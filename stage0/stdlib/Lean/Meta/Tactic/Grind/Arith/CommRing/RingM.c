// Lean compiler output
// Module: Lean.Meta.Tactic.Grind.Arith.CommRing.RingM
// Imports: public import Lean.Meta.Tactic.Grind.SynthInstance public import Lean.Meta.Tactic.Grind.Arith.CommRing.Types public import Lean.Meta.Sym.Arith.Functions public import Lean.Meta.Sym.Arith.MonadVar import Lean.Meta.Sym.Arith.Poly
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
lean_object* l_StateRefT_x27_lift___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_getConfig___redArg(lean_object*);
lean_object* l_Lean_Grind_CommRing_Poly_degree(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_Arith_CommRing_get_x27___redArg(lean_object*, lean_object*);
extern lean_object* l_Lean_Meta_Grind_Arith_CommRing_ringExt;
lean_object* l___private_Lean_Meta_Tactic_Grind_Types_0__Lean_Meta_Grind_SolverExtension_modifyStateImpl___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_stringToMessageData(lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* l_Lean_MessageData_ofFormat(lean_object*);
lean_object* l_Lean_Meta_Sym_getConfig___redArg(lean_object*);
lean_object* l_Lean_Meta_Sym_reportIssue(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
size_t lean_ptr_addr(lean_object*);
size_t lean_usize_shift_right(size_t, size_t);
uint64_t lean_usize_to_uint64(size_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_mul(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_usize_to_nat(size_t);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* l_Lean_PersistentHashMap_mkCollisionNode___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
size_t lean_usize_add(size_t, size_t);
uint8_t lean_is_scalar(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_le(size_t, size_t);
lean_object* l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
lean_object* l_Lean_Meta_Sym_canon(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Sym_shareCommon(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_instMonadExceptOfExceptionCoreM;
lean_object* l_StateRefT_x27_instMonadExceptOf___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateRefT_x27_instMonadExceptOf___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_find_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_PersistentArray_push___redArg(lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_SolverExtension_markTerm___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_indentExpr(lean_object*);
lean_object* l_Lean_Meta_Sym_instHashableExprPtr___lam__0___boxed(lean_object*);
lean_object* l_Lean_Meta_Grind_Arith_CommRing_State_getRing(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_minKey_x3f___redArg(lean_object*);
uint8_t l_Lean_Meta_Grind_Arith_CommRing_EqCnstr_compare(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_maxView___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_minView___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_Meta_Grind_Arith_CommRing_instInhabitedCommRingState_default;
lean_object* l_Array_rightpad___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Sym_Arith_getArithState___redArg(lean_object*, lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* l_Lean_Environment_setRecordingDeps(lean_object*, uint8_t);
lean_object* l_ReaderT_instMonadExceptOf___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instMonadExceptOf___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instMonadLift___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_Meta_instAddMessageContextMetaM;
lean_object* l_Lean_instAddMessageContextOfMonadLift___redArg___lam__0(lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_Core_instMonadQuotationCoreM;
lean_object* l_StateRefT_x27_instMonadFunctor___aux__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_instMonadQuotationOfMonadFunctorOfMonadLift___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instMonadFunctor___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_instInhabitedExpr;
lean_object* l_outOfBounds___redArg(lean_object*);
lean_object* l_Lean_PersistentArray_get_x21___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Core_instMonadCoreM___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_grind_internalize(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkRawNatLit(lean_object*);
lean_object* l_Lean_mkConst(lean_object*, lean_object*);
lean_object* l_Lean_mkApp3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
extern lean_object* l_Lean_Meta_Sym_Arith_arithExt;
lean_object* l___private_Lean_Meta_Sym_SymM_0__Lean_Meta_Sym_SymExtension_modifyStateImpl___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_alreadyInternalized___redArg(lean_object*, lean_object*);
lean_object* l_Lean_throwError___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Sym_instBEqExprPtr___lam__0___boxed(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Sym_synthInstance_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_instMonadEIO___redArg();
lean_object* l_StateRefT_x27_instMonad___redArg(lean_object*);
lean_object* l_Lean_Core_instMonadCoreM___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instFunctorOfMonad___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instFunctorOfMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instApplicativeOfMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instApplicativeOfMonad___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instApplicativeOfMonad___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_instMonadMetaM___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_instMonadMetaM___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instMonad___redArg(lean_object*);
lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadRingStateOfMonadOfMonadCommRingState___redArg___lam__1(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadRingStateOfMonadOfMonadCommRingState___redArg___lam__2(lean_object*, lean_object*);
lean_object* l_instMonadLiftT___redArg___lam__0___boxed(lean_object*, lean_object*);
lean_object* l_instMonadLiftTOfMonadLift___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_instAddErrorMessageContextOfAddMessageContextOfMonad___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_checkMaxSteps___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_checkMaxSteps___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_checkMaxSteps(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_checkMaxSteps___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_checkMaxDegree___redArg___lam__0(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_checkMaxDegree___redArg___lam__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_Grind_Arith_CommRing_checkMaxDegree___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "ring polynomial degree "};
static const lean_object* l_Lean_Meta_Grind_Arith_CommRing_checkMaxDegree___redArg___closed__0 = (const lean_object*)&l_Lean_Meta_Grind_Arith_CommRing_checkMaxDegree___redArg___closed__0_value;
static lean_once_cell_t l_Lean_Meta_Grind_Arith_CommRing_checkMaxDegree___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_CommRing_checkMaxDegree___redArg___closed__1;
static const lean_string_object l_Lean_Meta_Grind_Arith_CommRing_checkMaxDegree___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 39, .m_capacity = 39, .m_length = 38, .m_data = " exceeds threshold `(ringMaxDegree := "};
static const lean_object* l_Lean_Meta_Grind_Arith_CommRing_checkMaxDegree___redArg___closed__2 = (const lean_object*)&l_Lean_Meta_Grind_Arith_CommRing_checkMaxDegree___redArg___closed__2_value;
static lean_once_cell_t l_Lean_Meta_Grind_Arith_CommRing_checkMaxDegree___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_CommRing_checkMaxDegree___redArg___closed__3;
static const lean_string_object l_Lean_Meta_Grind_Arith_CommRing_checkMaxDegree___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ")`"};
static const lean_object* l_Lean_Meta_Grind_Arith_CommRing_checkMaxDegree___redArg___closed__4 = (const lean_object*)&l_Lean_Meta_Grind_Arith_CommRing_checkMaxDegree___redArg___closed__4_value;
static lean_once_cell_t l_Lean_Meta_Grind_Arith_CommRing_checkMaxDegree___redArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_CommRing_checkMaxDegree___redArg___closed__5;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_checkMaxDegree___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_checkMaxDegree___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_checkMaxDegree(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_checkMaxDegree___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_incSteps___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_incSteps___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_incSteps___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_incSteps___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_incSteps(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_incSteps___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_RingM_run___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_RingM_run___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_RingM_run(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_RingM_run___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_getRingId___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_getRingId___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_getRingId(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_getRingId___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadCanonRingM___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadCanonRingM___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadCanonRingM___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadCanonRingM___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Meta_Grind_Arith_CommRing_instMonadCanonRingM___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Grind_Arith_CommRing_instMonadCanonRingM___lam__0___boxed, .m_arity = 13, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadCanonRingM___closed__0 = (const lean_object*)&l_Lean_Meta_Grind_Arith_CommRing_instMonadCanonRingM___closed__0_value;
static const lean_closure_object l_Lean_Meta_Grind_Arith_CommRing_instMonadCanonRingM___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Grind_Arith_CommRing_instMonadCanonRingM___lam__1___boxed, .m_arity = 13, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadCanonRingM___closed__1 = (const lean_object*)&l_Lean_Meta_Grind_Arith_CommRing_instMonadCanonRingM___closed__1_value;
static const lean_ctor_object l_Lean_Meta_Grind_Arith_CommRing_instMonadCanonRingM___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_Arith_CommRing_instMonadCanonRingM___closed__0_value),((lean_object*)&l_Lean_Meta_Grind_Arith_CommRing_instMonadCanonRingM___closed__1_value)}};
static const lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadCanonRingM___closed__2 = (const lean_object*)&l_Lean_Meta_Grind_Arith_CommRing_instMonadCanonRingM___closed__2_value;
LEAN_EXPORT const lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadCanonRingM = (const lean_object*)&l_Lean_Meta_Grind_Arith_CommRing_instMonadCanonRingM___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_Meta_Grind_Arith_CommRing_RingM_getCommRing_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_Meta_Grind_Arith_CommRing_RingM_getCommRing_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_Grind_Arith_CommRing_RingM_getCommRing_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_Grind_Arith_CommRing_RingM_getCommRing_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_Grind_Arith_CommRing_RingM_getCommRing___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 39, .m_capacity = 39, .m_length = 38, .m_data = "`grind` internal error, invalid ringId"};
static const lean_object* l_Lean_Meta_Grind_Arith_CommRing_RingM_getCommRing___closed__0 = (const lean_object*)&l_Lean_Meta_Grind_Arith_CommRing_RingM_getCommRing___closed__0_value;
static lean_once_cell_t l_Lean_Meta_Grind_Arith_CommRing_RingM_getCommRing___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_CommRing_RingM_getCommRing___closed__1;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_RingM_getCommRing(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_RingM_getCommRing___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_Grind_Arith_CommRing_RingM_getCommRing_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_Grind_Arith_CommRing_RingM_getCommRing_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_RingM_modifyCommRing___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_RingM_modifyCommRing___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_RingM_modifyCommRing___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_RingM_modifyCommRing___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_RingM_modifyCommRing(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_RingM_modifyCommRing___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Meta_Grind_Arith_CommRing_instMonadCommRingRingM___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Grind_Arith_CommRing_RingM_modifyCommRing___boxed, .m_arity = 13, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadCommRingRingM___closed__0 = (const lean_object*)&l_Lean_Meta_Grind_Arith_CommRing_instMonadCommRingRingM___closed__0_value;
static lean_once_cell_t l_Lean_Meta_Grind_Arith_CommRing_instMonadCommRingRingM___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadCommRingRingM___closed__1;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadCommRingRingM;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_RingM_getCommRingState___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_RingM_getCommRingState___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_RingM_getCommRingState(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_RingM_getCommRingState___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_RingM_modifyCommRingState___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_RingM_modifyCommRingState___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_RingM_modifyCommRingState___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_RingM_modifyCommRingState___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_RingM_modifyCommRingState(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_RingM_modifyCommRingState___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Meta_Grind_Arith_CommRing_instMonadCommRingStateRingM___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Grind_Arith_CommRing_RingM_modifyCommRingState___boxed, .m_arity = 13, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadCommRingStateRingM___closed__0 = (const lean_object*)&l_Lean_Meta_Grind_Arith_CommRing_instMonadCommRingStateRingM___closed__0_value;
static lean_once_cell_t l_Lean_Meta_Grind_Arith_CommRing_instMonadCommRingStateRingM___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadCommRingStateRingM___closed__1;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadCommRingStateRingM;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadGetVarRingM___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadGetVarRingM___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Meta_Grind_Arith_CommRing_instMonadGetVarRingM___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadGetVarRingM___closed__0;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadGetVarRingM;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_withCheckCoeffDvd___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_withCheckCoeffDvd___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_withCheckCoeffDvd(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_withCheckCoeffDvd___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_checkCoeffDvd___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_checkCoeffDvd___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_checkCoeffDvd(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_checkCoeffDvd___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_CommRing_getTermRingId_x3f_spec__0_spec__0_spec__1___redArg___usize(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_CommRing_getTermRingId_x3f_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_CommRing_getTermRingId_x3f_spec__0_spec__0_spec__1___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_CommRing_getTermRingId_x3f_spec__0_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_CommRing_getTermRingId_x3f_spec__0_spec__0___redArg(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_CommRing_getTermRingId_x3f_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_CommRing_getTermRingId_x3f_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_CommRing_getTermRingId_x3f_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_getTermRingId_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_getTermRingId_x3f___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_getTermRingId_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_getTermRingId_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_CommRing_getTermRingId_x3f_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_CommRing_getTermRingId_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_CommRing_getTermRingId_x3f_spec__0_spec__0(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_CommRing_getTermRingId_x3f_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_CommRing_getTermRingId_x3f_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_CommRing_getTermRingId_x3f_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_nonzeroChar_x3f___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_nonzeroChar_x3f___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_nonzeroChar_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_nonzeroCharInst_x3f___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_nonzeroCharInst_x3f___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_nonzeroCharInst_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_charOneInst_x3f___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_charOneInst_x3f___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_charOneInst_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_noZeroDivisorsInst_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_noZeroDivisorsInst_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_noZeroDivisors(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_noZeroDivisors___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_hasChar(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_hasChar___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_Grind_Arith_CommRing_getCharInst___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 60, .m_capacity = 60, .m_length = 59, .m_data = "`grind` internal error, ring does not have a characteristic"};
static const lean_object* l_Lean_Meta_Grind_Arith_CommRing_getCharInst___closed__0 = (const lean_object*)&l_Lean_Meta_Grind_Arith_CommRing_getCharInst___closed__0_value;
static lean_once_cell_t l_Lean_Meta_Grind_Arith_CommRing_getCharInst___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_CommRing_getCharInst___closed__1;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_getCharInst(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_getCharInst___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_isField(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_isField___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_isQueueEmpty___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_isQueueEmpty___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_isQueueEmpty(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_isQueueEmpty___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_Meta_Grind_Arith_CommRing_getNext_x3f_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_Meta_Grind_Arith_CommRing_getNext_x3f_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_getNext_x3f___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_getNext_x3f___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_getNext_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_getNext_x3f___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_getNext_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_getNext_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_Meta_Grind_Arith_CommRing_getNext_x3f_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_Meta_Grind_Arith_CommRing_getNext_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_CommRing_setTermRingId_spec__0_spec__0_spec__1_spec__2___redArg___usize(lean_object*, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_CommRing_setTermRingId_spec__0_spec__0_spec__1_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_CommRing_setTermRingId_spec__0_spec__0_spec__1_spec__2___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_CommRing_setTermRingId_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_CommRing_setTermRingId_spec__0_spec__0___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_CommRing_setTermRingId_spec__0_spec__0___redArg___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_CommRing_setTermRingId_spec__0_spec__0_spec__2___redArg(size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_CommRing_setTermRingId_spec__0_spec__0___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_CommRing_setTermRingId_spec__0_spec__0_spec__2___redArg___usize(size_t, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_CommRing_setTermRingId_spec__0_spec__0_spec__2___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_CommRing_setTermRingId_spec__0_spec__0_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_CommRing_setTermRingId_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_CommRing_setTermRingId_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_setTermRingId___redArg___lam__0(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_Grind_Arith_CommRing_setTermRingId___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "expression in two different rings"};
static const lean_object* l_Lean_Meta_Grind_Arith_CommRing_setTermRingId___redArg___closed__0 = (const lean_object*)&l_Lean_Meta_Grind_Arith_CommRing_setTermRingId___redArg___closed__0_value;
static lean_once_cell_t l_Lean_Meta_Grind_Arith_CommRing_setTermRingId___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_CommRing_setTermRingId___redArg___closed__1;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_setTermRingId___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_setTermRingId___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_setTermRingId(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_setTermRingId___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_CommRing_setTermRingId_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_CommRing_setTermRingId_spec__0_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_CommRing_setTermRingId_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_CommRing_setTermRingId_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_CommRing_setTermRingId_spec__0_spec__0_spec__2(lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_CommRing_setTermRingId_spec__0_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_CommRing_setTermRingId_spec__0_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_mkVarCore___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_mkVarCore___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_mkVarCore___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_mkVarCore___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_mkVarCore___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Meta_Grind_Arith_CommRing_mkVarCore___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Sym_instBEqExprPtr___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Grind_Arith_CommRing_mkVarCore___redArg___closed__0 = (const lean_object*)&l_Lean_Meta_Grind_Arith_CommRing_mkVarCore___redArg___closed__0_value;
static const lean_closure_object l_Lean_Meta_Grind_Arith_CommRing_mkVarCore___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Sym_instHashableExprPtr___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Grind_Arith_CommRing_mkVarCore___redArg___closed__1 = (const lean_object*)&l_Lean_Meta_Grind_Arith_CommRing_mkVarCore___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_mkVarCore___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_mkVarCore(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadSetTermIdRingM___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadSetTermIdRingM___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Meta_Grind_Arith_CommRing_instMonadSetTermIdRingM___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Grind_Arith_CommRing_instMonadSetTermIdRingM___lam__0___boxed, .m_arity = 13, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadSetTermIdRingM___closed__0 = (const lean_object*)&l_Lean_Meta_Grind_Arith_CommRing_instMonadSetTermIdRingM___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadSetTermIdRingM = (const lean_object*)&l_Lean_Meta_Grind_Arith_CommRing_instMonadSetTermIdRingM___closed__0_value;
static const lean_string_object l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 60, .m_capacity = 60, .m_length = 59, .m_data = "`grind` internal error, ring term has not been internalized"};
static const lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___lam__0___closed__0 = (const lean_object*)&l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___lam__0___closed__0_value;
static lean_once_cell_t l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___lam__0___closed__1;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___lam__0___boxed(lean_object**);
static lean_once_cell_t l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__0;
static lean_once_cell_t l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__1;
static const lean_closure_object l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Core_instMonadCoreM___lam__0___boxed, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__2 = (const lean_object*)&l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__2_value;
static const lean_closure_object l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Core_instMonadCoreM___lam__1___boxed, .m_arity = 7, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__3 = (const lean_object*)&l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__3_value;
static const lean_closure_object l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_instMonadMetaM___lam__0___boxed, .m_arity = 7, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__4 = (const lean_object*)&l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__4_value;
static const lean_closure_object l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_instMonadMetaM___lam__1___boxed, .m_arity = 9, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__5 = (const lean_object*)&l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__5_value;
static const lean_closure_object l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_ReaderT_instMonadLift___redArg___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__6 = (const lean_object*)&l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__6_value;
static lean_once_cell_t l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__7;
static lean_once_cell_t l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__8;
static lean_once_cell_t l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__9;
static lean_once_cell_t l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__10;
static lean_once_cell_t l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__11;
static lean_once_cell_t l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__12;
static lean_once_cell_t l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__13;
static lean_once_cell_t l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__14;
static lean_once_cell_t l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__15;
static lean_once_cell_t l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__16;
static lean_once_cell_t l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__17;
static lean_once_cell_t l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__18;
static lean_once_cell_t l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__19;
static lean_once_cell_t l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__20_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__20;
static lean_once_cell_t l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__21;
static lean_once_cell_t l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__22_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__22;
static lean_once_cell_t l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__23_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__23;
static lean_once_cell_t l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__24_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__24;
static lean_once_cell_t l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__25_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__25;
static lean_once_cell_t l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__26_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__26;
static lean_once_cell_t l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__27_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__27;
static lean_once_cell_t l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__28_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__28;
static lean_once_cell_t l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__29_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__29;
static lean_once_cell_t l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__30_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__30;
static lean_once_cell_t l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__31_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__31;
static lean_once_cell_t l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__32_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__32;
static lean_once_cell_t l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__33_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__33;
static const lean_closure_object l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__34_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_ReaderT_instMonadFunctor___redArg___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__34 = (const lean_object*)&l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__34_value;
static const lean_closure_object l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__35_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*3, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_StateRefT_x27_instMonadFunctor___aux__1___boxed, .m_arity = 7, .m_num_fixed = 3, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__35 = (const lean_object*)&l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__35_value;
static const lean_closure_object l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__36_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*3, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_StateRefT_x27_lift___boxed, .m_arity = 6, .m_num_fixed = 3, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__36 = (const lean_object*)&l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__36_value;
static lean_once_cell_t l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__37_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__37;
static lean_once_cell_t l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__38_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__38;
static lean_once_cell_t l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__39_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__39;
static lean_once_cell_t l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__40_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__40;
static lean_once_cell_t l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__41_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__41;
static lean_once_cell_t l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__42_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__42;
static lean_once_cell_t l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__43_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__43;
static lean_once_cell_t l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__44_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__44;
static lean_once_cell_t l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__45_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__45;
static const lean_closure_object l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__46_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instMonadLiftT___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__46 = (const lean_object*)&l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__46_value;
static const lean_closure_object l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__47_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instMonadLiftTOfMonadLift___redArg___lam__0, .m_arity = 4, .m_num_fixed = 2, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__46_value),((lean_object*)&l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__6_value)} };
static const lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__47 = (const lean_object*)&l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__47_value;
static lean_once_cell_t l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__48_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__48;
static lean_once_cell_t l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__49_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__49;
static lean_once_cell_t l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__50_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__50;
static lean_once_cell_t l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__51_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__51;
static lean_once_cell_t l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__52_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__52;
static lean_once_cell_t l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__53_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__53;
static lean_once_cell_t l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__54_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__54;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Arith_CommRing_RingM_0__Lean_Meta_Grind_Arith_CommRing_mkOne___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_CommRing_RingM_0__Lean_Meta_Grind_Arith_CommRing_mkOne___redArg___closed__0;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Arith_CommRing_RingM_0__Lean_Meta_Grind_Arith_CommRing_mkOne___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_CommRing_RingM_0__Lean_Meta_Grind_Arith_CommRing_mkOne___redArg___closed__1 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_CommRing_RingM_0__Lean_Meta_Grind_Arith_CommRing_mkOne___redArg___closed__1_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Arith_CommRing_RingM_0__Lean_Meta_Grind_Arith_CommRing_mkOne___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "Grind"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_CommRing_RingM_0__Lean_Meta_Grind_Arith_CommRing_mkOne___redArg___closed__2 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_CommRing_RingM_0__Lean_Meta_Grind_Arith_CommRing_mkOne___redArg___closed__2_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Arith_CommRing_RingM_0__Lean_Meta_Grind_Arith_CommRing_mkOne___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "Semiring"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_CommRing_RingM_0__Lean_Meta_Grind_Arith_CommRing_mkOne___redArg___closed__3 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_CommRing_RingM_0__Lean_Meta_Grind_Arith_CommRing_mkOne___redArg___closed__3_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Arith_CommRing_RingM_0__Lean_Meta_Grind_Arith_CommRing_mkOne___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "ofNat"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_CommRing_RingM_0__Lean_Meta_Grind_Arith_CommRing_mkOne___redArg___closed__4 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_CommRing_RingM_0__Lean_Meta_Grind_Arith_CommRing_mkOne___redArg___closed__4_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_CommRing_RingM_0__Lean_Meta_Grind_Arith_CommRing_mkOne___redArg___closed__5_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_CommRing_RingM_0__Lean_Meta_Grind_Arith_CommRing_mkOne___redArg___closed__1_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_CommRing_RingM_0__Lean_Meta_Grind_Arith_CommRing_mkOne___redArg___closed__5_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_CommRing_RingM_0__Lean_Meta_Grind_Arith_CommRing_mkOne___redArg___closed__5_value_aux_0),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_CommRing_RingM_0__Lean_Meta_Grind_Arith_CommRing_mkOne___redArg___closed__2_value),LEAN_SCALAR_PTR_LITERAL(116, 4, 170, 185, 29, 24, 60, 188)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_CommRing_RingM_0__Lean_Meta_Grind_Arith_CommRing_mkOne___redArg___closed__5_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_CommRing_RingM_0__Lean_Meta_Grind_Arith_CommRing_mkOne___redArg___closed__5_value_aux_1),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_CommRing_RingM_0__Lean_Meta_Grind_Arith_CommRing_mkOne___redArg___closed__3_value),LEAN_SCALAR_PTR_LITERAL(246, 150, 10, 46, 185, 54, 59, 167)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_CommRing_RingM_0__Lean_Meta_Grind_Arith_CommRing_mkOne___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_CommRing_RingM_0__Lean_Meta_Grind_Arith_CommRing_mkOne___redArg___closed__5_value_aux_2),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_CommRing_RingM_0__Lean_Meta_Grind_Arith_CommRing_mkOne___redArg___closed__4_value),LEAN_SCALAR_PTR_LITERAL(103, 49, 23, 61, 125, 46, 165, 129)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_CommRing_RingM_0__Lean_Meta_Grind_Arith_CommRing_mkOne___redArg___closed__5 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_CommRing_RingM_0__Lean_Meta_Grind_Arith_CommRing_mkOne___redArg___closed__5_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Arith_CommRing_RingM_0__Lean_Meta_Grind_Arith_CommRing_mkOne___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "OfNat"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_CommRing_RingM_0__Lean_Meta_Grind_Arith_CommRing_mkOne___redArg___closed__6 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_CommRing_RingM_0__Lean_Meta_Grind_Arith_CommRing_mkOne___redArg___closed__6_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_CommRing_RingM_0__Lean_Meta_Grind_Arith_CommRing_mkOne___redArg___closed__7_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_CommRing_RingM_0__Lean_Meta_Grind_Arith_CommRing_mkOne___redArg___closed__6_value),LEAN_SCALAR_PTR_LITERAL(135, 241, 166, 108, 243, 216, 193, 244)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_CommRing_RingM_0__Lean_Meta_Grind_Arith_CommRing_mkOne___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_CommRing_RingM_0__Lean_Meta_Grind_Arith_CommRing_mkOne___redArg___closed__7_value_aux_0),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_CommRing_RingM_0__Lean_Meta_Grind_Arith_CommRing_mkOne___redArg___closed__4_value),LEAN_SCALAR_PTR_LITERAL(2, 108, 58, 34, 100, 49, 50, 216)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_CommRing_RingM_0__Lean_Meta_Grind_Arith_CommRing_mkOne___redArg___closed__7 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_CommRing_RingM_0__Lean_Meta_Grind_Arith_CommRing_mkOne___redArg___closed__7_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_CommRing_RingM_0__Lean_Meta_Grind_Arith_CommRing_mkOne___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_CommRing_RingM_0__Lean_Meta_Grind_Arith_CommRing_mkOne___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_CommRing_RingM_0__Lean_Meta_Grind_Arith_CommRing_mkOne(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_CommRing_RingM_0__Lean_Meta_Grind_Arith_CommRing_mkOne___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_getOne___lam__0(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Arith_CommRing_getOne_spec__0_spec__0_spec__1___redArg___usize(lean_object*, size_t, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Arith_CommRing_getOne_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Arith_CommRing_getOne_spec__0_spec__0_spec__1___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Arith_CommRing_getOne_spec__0_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Arith_CommRing_getOne_spec__0_spec__0___redArg(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Arith_CommRing_getOne_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Arith_CommRing_getOne_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Arith_CommRing_getOne_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_getOne(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_getOne___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Arith_CommRing_getOne_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Arith_CommRing_getOne_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Arith_CommRing_getOne_spec__0_spec__0(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Arith_CommRing_getOne_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Arith_CommRing_getOne_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Arith_CommRing_getOne_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_checkMaxSteps___redArg(lean_object* v_a_1_, lean_object* v_a_2_, lean_object* v_a_3_){
_start:
{
lean_object* v___x_5_; 
v___x_5_ = l_Lean_Meta_Grind_Arith_CommRing_get_x27___redArg(v_a_1_, v_a_3_);
if (lean_obj_tag(v___x_5_) == 0)
{
lean_object* v_a_6_; lean_object* v___x_7_; 
v_a_6_ = lean_ctor_get(v___x_5_, 0);
lean_inc(v_a_6_);
lean_dec_ref_known(v___x_5_, 1);
v___x_7_ = l_Lean_Meta_Grind_getConfig___redArg(v_a_2_);
if (lean_obj_tag(v___x_7_) == 0)
{
lean_object* v_a_8_; lean_object* v___x_10_; uint8_t v_isShared_11_; uint8_t v_isSharedCheck_19_; 
v_a_8_ = lean_ctor_get(v___x_7_, 0);
v_isSharedCheck_19_ = !lean_is_exclusive(v___x_7_);
if (v_isSharedCheck_19_ == 0)
{
v___x_10_ = v___x_7_;
v_isShared_11_ = v_isSharedCheck_19_;
goto v_resetjp_9_;
}
else
{
lean_inc(v_a_8_);
lean_dec(v___x_7_);
v___x_10_ = lean_box(0);
v_isShared_11_ = v_isSharedCheck_19_;
goto v_resetjp_9_;
}
v_resetjp_9_:
{
lean_object* v_ringSteps_12_; lean_object* v_steps_13_; uint8_t v___x_14_; lean_object* v___x_15_; lean_object* v___x_17_; 
v_ringSteps_12_ = lean_ctor_get(v_a_8_, 8);
lean_inc(v_ringSteps_12_);
lean_dec(v_a_8_);
v_steps_13_ = lean_ctor_get(v_a_6_, 8);
lean_inc(v_steps_13_);
lean_dec(v_a_6_);
v___x_14_ = lean_nat_dec_le(v_ringSteps_12_, v_steps_13_);
lean_dec(v_steps_13_);
lean_dec(v_ringSteps_12_);
v___x_15_ = lean_box(v___x_14_);
if (v_isShared_11_ == 0)
{
lean_ctor_set(v___x_10_, 0, v___x_15_);
v___x_17_ = v___x_10_;
goto v_reusejp_16_;
}
else
{
lean_object* v_reuseFailAlloc_18_; 
v_reuseFailAlloc_18_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_18_, 0, v___x_15_);
v___x_17_ = v_reuseFailAlloc_18_;
goto v_reusejp_16_;
}
v_reusejp_16_:
{
return v___x_17_;
}
}
}
else
{
lean_object* v_a_20_; lean_object* v___x_22_; uint8_t v_isShared_23_; uint8_t v_isSharedCheck_27_; 
lean_dec(v_a_6_);
v_a_20_ = lean_ctor_get(v___x_7_, 0);
v_isSharedCheck_27_ = !lean_is_exclusive(v___x_7_);
if (v_isSharedCheck_27_ == 0)
{
v___x_22_ = v___x_7_;
v_isShared_23_ = v_isSharedCheck_27_;
goto v_resetjp_21_;
}
else
{
lean_inc(v_a_20_);
lean_dec(v___x_7_);
v___x_22_ = lean_box(0);
v_isShared_23_ = v_isSharedCheck_27_;
goto v_resetjp_21_;
}
v_resetjp_21_:
{
lean_object* v___x_25_; 
if (v_isShared_23_ == 0)
{
v___x_25_ = v___x_22_;
goto v_reusejp_24_;
}
else
{
lean_object* v_reuseFailAlloc_26_; 
v_reuseFailAlloc_26_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_26_, 0, v_a_20_);
v___x_25_ = v_reuseFailAlloc_26_;
goto v_reusejp_24_;
}
v_reusejp_24_:
{
return v___x_25_;
}
}
}
}
else
{
lean_object* v_a_28_; lean_object* v___x_30_; uint8_t v_isShared_31_; uint8_t v_isSharedCheck_35_; 
v_a_28_ = lean_ctor_get(v___x_5_, 0);
v_isSharedCheck_35_ = !lean_is_exclusive(v___x_5_);
if (v_isSharedCheck_35_ == 0)
{
v___x_30_ = v___x_5_;
v_isShared_31_ = v_isSharedCheck_35_;
goto v_resetjp_29_;
}
else
{
lean_inc(v_a_28_);
lean_dec(v___x_5_);
v___x_30_ = lean_box(0);
v_isShared_31_ = v_isSharedCheck_35_;
goto v_resetjp_29_;
}
v_resetjp_29_:
{
lean_object* v___x_33_; 
if (v_isShared_31_ == 0)
{
v___x_33_ = v___x_30_;
goto v_reusejp_32_;
}
else
{
lean_object* v_reuseFailAlloc_34_; 
v_reuseFailAlloc_34_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_34_, 0, v_a_28_);
v___x_33_ = v_reuseFailAlloc_34_;
goto v_reusejp_32_;
}
v_reusejp_32_:
{
return v___x_33_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_checkMaxSteps___redArg___boxed(lean_object* v_a_36_, lean_object* v_a_37_, lean_object* v_a_38_, lean_object* v_a_39_){
_start:
{
lean_object* v_res_40_; 
v_res_40_ = l_Lean_Meta_Grind_Arith_CommRing_checkMaxSteps___redArg(v_a_36_, v_a_37_, v_a_38_);
lean_dec_ref(v_a_38_);
lean_dec_ref(v_a_37_);
lean_dec(v_a_36_);
return v_res_40_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_checkMaxSteps(lean_object* v_a_41_, lean_object* v_a_42_, lean_object* v_a_43_, lean_object* v_a_44_, lean_object* v_a_45_, lean_object* v_a_46_, lean_object* v_a_47_, lean_object* v_a_48_, lean_object* v_a_49_, lean_object* v_a_50_){
_start:
{
lean_object* v___x_52_; 
v___x_52_ = l_Lean_Meta_Grind_Arith_CommRing_checkMaxSteps___redArg(v_a_41_, v_a_43_, v_a_49_);
return v___x_52_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_checkMaxSteps___boxed(lean_object* v_a_53_, lean_object* v_a_54_, lean_object* v_a_55_, lean_object* v_a_56_, lean_object* v_a_57_, lean_object* v_a_58_, lean_object* v_a_59_, lean_object* v_a_60_, lean_object* v_a_61_, lean_object* v_a_62_, lean_object* v_a_63_){
_start:
{
lean_object* v_res_64_; 
v_res_64_ = l_Lean_Meta_Grind_Arith_CommRing_checkMaxSteps(v_a_53_, v_a_54_, v_a_55_, v_a_56_, v_a_57_, v_a_58_, v_a_59_, v_a_60_, v_a_61_, v_a_62_);
lean_dec(v_a_62_);
lean_dec_ref(v_a_61_);
lean_dec(v_a_60_);
lean_dec_ref(v_a_59_);
lean_dec(v_a_58_);
lean_dec_ref(v_a_57_);
lean_dec(v_a_56_);
lean_dec_ref(v_a_55_);
lean_dec(v_a_54_);
lean_dec(v_a_53_);
return v_res_64_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_checkMaxDegree___redArg___lam__0(uint8_t v___x_65_, lean_object* v_s_66_){
_start:
{
lean_object* v_rings_67_; lean_object* v_exprToRingId_68_; lean_object* v_semirings_69_; lean_object* v_exprToSemiringId_70_; lean_object* v_ncRings_71_; lean_object* v_exprToNCRingId_72_; lean_object* v_ncSemirings_73_; lean_object* v_exprToNCSemiringId_74_; lean_object* v_steps_75_; lean_object* v___x_77_; uint8_t v_isShared_78_; uint8_t v_isSharedCheck_82_; 
v_rings_67_ = lean_ctor_get(v_s_66_, 0);
v_exprToRingId_68_ = lean_ctor_get(v_s_66_, 1);
v_semirings_69_ = lean_ctor_get(v_s_66_, 2);
v_exprToSemiringId_70_ = lean_ctor_get(v_s_66_, 3);
v_ncRings_71_ = lean_ctor_get(v_s_66_, 4);
v_exprToNCRingId_72_ = lean_ctor_get(v_s_66_, 5);
v_ncSemirings_73_ = lean_ctor_get(v_s_66_, 6);
v_exprToNCSemiringId_74_ = lean_ctor_get(v_s_66_, 7);
v_steps_75_ = lean_ctor_get(v_s_66_, 8);
v_isSharedCheck_82_ = !lean_is_exclusive(v_s_66_);
if (v_isSharedCheck_82_ == 0)
{
v___x_77_ = v_s_66_;
v_isShared_78_ = v_isSharedCheck_82_;
goto v_resetjp_76_;
}
else
{
lean_inc(v_steps_75_);
lean_inc(v_exprToNCSemiringId_74_);
lean_inc(v_ncSemirings_73_);
lean_inc(v_exprToNCRingId_72_);
lean_inc(v_ncRings_71_);
lean_inc(v_exprToSemiringId_70_);
lean_inc(v_semirings_69_);
lean_inc(v_exprToRingId_68_);
lean_inc(v_rings_67_);
lean_dec(v_s_66_);
v___x_77_ = lean_box(0);
v_isShared_78_ = v_isSharedCheck_82_;
goto v_resetjp_76_;
}
v_resetjp_76_:
{
lean_object* v___x_80_; 
if (v_isShared_78_ == 0)
{
v___x_80_ = v___x_77_;
goto v_reusejp_79_;
}
else
{
lean_object* v_reuseFailAlloc_81_; 
v_reuseFailAlloc_81_ = lean_alloc_ctor(0, 9, 1);
lean_ctor_set(v_reuseFailAlloc_81_, 0, v_rings_67_);
lean_ctor_set(v_reuseFailAlloc_81_, 1, v_exprToRingId_68_);
lean_ctor_set(v_reuseFailAlloc_81_, 2, v_semirings_69_);
lean_ctor_set(v_reuseFailAlloc_81_, 3, v_exprToSemiringId_70_);
lean_ctor_set(v_reuseFailAlloc_81_, 4, v_ncRings_71_);
lean_ctor_set(v_reuseFailAlloc_81_, 5, v_exprToNCRingId_72_);
lean_ctor_set(v_reuseFailAlloc_81_, 6, v_ncSemirings_73_);
lean_ctor_set(v_reuseFailAlloc_81_, 7, v_exprToNCSemiringId_74_);
lean_ctor_set(v_reuseFailAlloc_81_, 8, v_steps_75_);
v___x_80_ = v_reuseFailAlloc_81_;
goto v_reusejp_79_;
}
v_reusejp_79_:
{
lean_ctor_set_uint8(v___x_80_, sizeof(void*)*9, v___x_65_);
return v___x_80_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_checkMaxDegree___redArg___lam__0___boxed(lean_object* v___x_83_, lean_object* v_s_84_){
_start:
{
uint8_t v___x_5932__boxed_85_; lean_object* v_res_86_; 
v___x_5932__boxed_85_ = lean_unbox(v___x_83_);
v_res_86_ = l_Lean_Meta_Grind_Arith_CommRing_checkMaxDegree___redArg___lam__0(v___x_5932__boxed_85_, v_s_84_);
return v_res_86_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_CommRing_checkMaxDegree___redArg___closed__1(void){
_start:
{
lean_object* v___x_88_; lean_object* v___x_89_; 
v___x_88_ = ((lean_object*)(l_Lean_Meta_Grind_Arith_CommRing_checkMaxDegree___redArg___closed__0));
v___x_89_ = l_Lean_stringToMessageData(v___x_88_);
return v___x_89_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_CommRing_checkMaxDegree___redArg___closed__3(void){
_start:
{
lean_object* v___x_91_; lean_object* v___x_92_; 
v___x_91_ = ((lean_object*)(l_Lean_Meta_Grind_Arith_CommRing_checkMaxDegree___redArg___closed__2));
v___x_92_ = l_Lean_stringToMessageData(v___x_91_);
return v___x_92_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_CommRing_checkMaxDegree___redArg___closed__5(void){
_start:
{
lean_object* v___x_94_; lean_object* v___x_95_; 
v___x_94_ = ((lean_object*)(l_Lean_Meta_Grind_Arith_CommRing_checkMaxDegree___redArg___closed__4));
v___x_95_ = l_Lean_stringToMessageData(v___x_94_);
return v___x_95_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_checkMaxDegree___redArg(lean_object* v_p_96_, lean_object* v_a_97_, lean_object* v_a_98_, lean_object* v_a_99_, lean_object* v_a_100_, lean_object* v_a_101_, lean_object* v_a_102_, lean_object* v_a_103_, lean_object* v_a_104_){
_start:
{
lean_object* v___x_106_; 
v___x_106_ = l_Lean_Meta_Grind_getConfig___redArg(v_a_98_);
if (lean_obj_tag(v___x_106_) == 0)
{
lean_object* v_a_107_; lean_object* v___x_109_; uint8_t v_isShared_110_; uint8_t v_isSharedCheck_196_; 
v_a_107_ = lean_ctor_get(v___x_106_, 0);
v_isSharedCheck_196_ = !lean_is_exclusive(v___x_106_);
if (v_isSharedCheck_196_ == 0)
{
v___x_109_ = v___x_106_;
v_isShared_110_ = v_isSharedCheck_196_;
goto v_resetjp_108_;
}
else
{
lean_inc(v_a_107_);
lean_dec(v___x_106_);
v___x_109_ = lean_box(0);
v_isShared_110_ = v_isSharedCheck_196_;
goto v_resetjp_108_;
}
v_resetjp_108_:
{
lean_object* v_ringMaxDegree_111_; lean_object* v___x_112_; uint8_t v___x_113_; 
v_ringMaxDegree_111_ = lean_ctor_get(v_a_107_, 9);
lean_inc(v_ringMaxDegree_111_);
lean_dec(v_a_107_);
v___x_112_ = l_Lean_Grind_CommRing_Poly_degree(v_p_96_);
v___x_113_ = lean_nat_dec_le(v_ringMaxDegree_111_, v___x_112_);
lean_dec(v_ringMaxDegree_111_);
if (v___x_113_ == 0)
{
lean_object* v___x_114_; lean_object* v___x_116_; 
lean_dec(v___x_112_);
v___x_114_ = lean_box(v___x_113_);
if (v_isShared_110_ == 0)
{
lean_ctor_set(v___x_109_, 0, v___x_114_);
v___x_116_ = v___x_109_;
goto v_reusejp_115_;
}
else
{
lean_object* v_reuseFailAlloc_117_; 
v_reuseFailAlloc_117_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_117_, 0, v___x_114_);
v___x_116_ = v_reuseFailAlloc_117_;
goto v_reusejp_115_;
}
v_reusejp_115_:
{
return v___x_116_;
}
}
else
{
lean_object* v___x_118_; lean_object* v___f_119_; lean_object* v___x_120_; 
lean_del_object(v___x_109_);
v___x_118_ = lean_box(v___x_113_);
v___f_119_ = lean_alloc_closure((void*)(l_Lean_Meta_Grind_Arith_CommRing_checkMaxDegree___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_119_, 0, v___x_118_);
v___x_120_ = l_Lean_Meta_Grind_Arith_CommRing_get_x27___redArg(v_a_97_, v_a_103_);
if (lean_obj_tag(v___x_120_) == 0)
{
lean_object* v_a_121_; lean_object* v___x_123_; uint8_t v_isShared_124_; uint8_t v_isSharedCheck_187_; 
v_a_121_ = lean_ctor_get(v___x_120_, 0);
v_isSharedCheck_187_ = !lean_is_exclusive(v___x_120_);
if (v_isSharedCheck_187_ == 0)
{
v___x_123_ = v___x_120_;
v_isShared_124_ = v_isSharedCheck_187_;
goto v_resetjp_122_;
}
else
{
lean_inc(v_a_121_);
lean_dec(v___x_120_);
v___x_123_ = lean_box(0);
v_isShared_124_ = v_isSharedCheck_187_;
goto v_resetjp_122_;
}
v_resetjp_122_:
{
uint8_t v_reportedMaxDegreeIssue_125_; 
v_reportedMaxDegreeIssue_125_ = lean_ctor_get_uint8(v_a_121_, sizeof(void*)*9);
lean_dec(v_a_121_);
if (v_reportedMaxDegreeIssue_125_ == 0)
{
lean_object* v___x_126_; lean_object* v___x_127_; 
lean_del_object(v___x_123_);
v___x_126_ = l_Lean_Meta_Grind_Arith_CommRing_ringExt;
v___x_127_ = l___private_Lean_Meta_Tactic_Grind_Types_0__Lean_Meta_Grind_SolverExtension_modifyStateImpl___redArg(v___x_126_, v___f_119_, v_a_97_);
if (lean_obj_tag(v___x_127_) == 0)
{
lean_object* v___x_128_; lean_object* v___x_129_; lean_object* v___x_130_; lean_object* v___x_131_; lean_object* v___x_132_; lean_object* v___x_133_; lean_object* v___x_134_; lean_object* v___x_135_; lean_object* v___x_136_; lean_object* v___x_137_; lean_object* v___x_138_; 
lean_dec_ref_known(v___x_127_, 1);
v___x_128_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_CommRing_checkMaxDegree___redArg___closed__1, &l_Lean_Meta_Grind_Arith_CommRing_checkMaxDegree___redArg___closed__1_once, _init_l_Lean_Meta_Grind_Arith_CommRing_checkMaxDegree___redArg___closed__1);
v___x_129_ = l_Nat_reprFast(v___x_112_);
v___x_130_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_130_, 0, v___x_129_);
v___x_131_ = l_Lean_MessageData_ofFormat(v___x_130_);
lean_inc_ref(v___x_131_);
v___x_132_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_132_, 0, v___x_128_);
lean_ctor_set(v___x_132_, 1, v___x_131_);
v___x_133_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_CommRing_checkMaxDegree___redArg___closed__3, &l_Lean_Meta_Grind_Arith_CommRing_checkMaxDegree___redArg___closed__3_once, _init_l_Lean_Meta_Grind_Arith_CommRing_checkMaxDegree___redArg___closed__3);
v___x_134_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_134_, 0, v___x_132_);
lean_ctor_set(v___x_134_, 1, v___x_133_);
v___x_135_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_135_, 0, v___x_134_);
lean_ctor_set(v___x_135_, 1, v___x_131_);
v___x_136_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_CommRing_checkMaxDegree___redArg___closed__5, &l_Lean_Meta_Grind_Arith_CommRing_checkMaxDegree___redArg___closed__5_once, _init_l_Lean_Meta_Grind_Arith_CommRing_checkMaxDegree___redArg___closed__5);
v___x_137_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_137_, 0, v___x_135_);
lean_ctor_set(v___x_137_, 1, v___x_136_);
v___x_138_ = l_Lean_Meta_Sym_getConfig___redArg(v_a_99_);
if (lean_obj_tag(v___x_138_) == 0)
{
lean_object* v_a_139_; lean_object* v___x_141_; uint8_t v_isShared_142_; uint8_t v_isSharedCheck_166_; 
v_a_139_ = lean_ctor_get(v___x_138_, 0);
v_isSharedCheck_166_ = !lean_is_exclusive(v___x_138_);
if (v_isSharedCheck_166_ == 0)
{
v___x_141_ = v___x_138_;
v_isShared_142_ = v_isSharedCheck_166_;
goto v_resetjp_140_;
}
else
{
lean_inc(v_a_139_);
lean_dec(v___x_138_);
v___x_141_ = lean_box(0);
v_isShared_142_ = v_isSharedCheck_166_;
goto v_resetjp_140_;
}
v_resetjp_140_:
{
uint8_t v_verbose_143_; 
v_verbose_143_ = lean_ctor_get_uint8(v_a_139_, 0);
lean_dec(v_a_139_);
if (v_verbose_143_ == 0)
{
lean_object* v___x_144_; lean_object* v___x_146_; 
lean_dec_ref_known(v___x_137_, 2);
v___x_144_ = lean_box(v___x_113_);
if (v_isShared_142_ == 0)
{
lean_ctor_set(v___x_141_, 0, v___x_144_);
v___x_146_ = v___x_141_;
goto v_reusejp_145_;
}
else
{
lean_object* v_reuseFailAlloc_147_; 
v_reuseFailAlloc_147_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_147_, 0, v___x_144_);
v___x_146_ = v_reuseFailAlloc_147_;
goto v_reusejp_145_;
}
v_reusejp_145_:
{
return v___x_146_;
}
}
else
{
lean_object* v___x_148_; 
lean_del_object(v___x_141_);
v___x_148_ = l_Lean_Meta_Sym_reportIssue(v___x_137_, v_a_99_, v_a_100_, v_a_101_, v_a_102_, v_a_103_, v_a_104_);
if (lean_obj_tag(v___x_148_) == 0)
{
lean_object* v___x_150_; uint8_t v_isShared_151_; uint8_t v_isSharedCheck_156_; 
v_isSharedCheck_156_ = !lean_is_exclusive(v___x_148_);
if (v_isSharedCheck_156_ == 0)
{
lean_object* v_unused_157_; 
v_unused_157_ = lean_ctor_get(v___x_148_, 0);
lean_dec(v_unused_157_);
v___x_150_ = v___x_148_;
v_isShared_151_ = v_isSharedCheck_156_;
goto v_resetjp_149_;
}
else
{
lean_dec(v___x_148_);
v___x_150_ = lean_box(0);
v_isShared_151_ = v_isSharedCheck_156_;
goto v_resetjp_149_;
}
v_resetjp_149_:
{
lean_object* v___x_152_; lean_object* v___x_154_; 
v___x_152_ = lean_box(v___x_113_);
if (v_isShared_151_ == 0)
{
lean_ctor_set(v___x_150_, 0, v___x_152_);
v___x_154_ = v___x_150_;
goto v_reusejp_153_;
}
else
{
lean_object* v_reuseFailAlloc_155_; 
v_reuseFailAlloc_155_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_155_, 0, v___x_152_);
v___x_154_ = v_reuseFailAlloc_155_;
goto v_reusejp_153_;
}
v_reusejp_153_:
{
return v___x_154_;
}
}
}
else
{
lean_object* v_a_158_; lean_object* v___x_160_; uint8_t v_isShared_161_; uint8_t v_isSharedCheck_165_; 
v_a_158_ = lean_ctor_get(v___x_148_, 0);
v_isSharedCheck_165_ = !lean_is_exclusive(v___x_148_);
if (v_isSharedCheck_165_ == 0)
{
v___x_160_ = v___x_148_;
v_isShared_161_ = v_isSharedCheck_165_;
goto v_resetjp_159_;
}
else
{
lean_inc(v_a_158_);
lean_dec(v___x_148_);
v___x_160_ = lean_box(0);
v_isShared_161_ = v_isSharedCheck_165_;
goto v_resetjp_159_;
}
v_resetjp_159_:
{
lean_object* v___x_163_; 
if (v_isShared_161_ == 0)
{
v___x_163_ = v___x_160_;
goto v_reusejp_162_;
}
else
{
lean_object* v_reuseFailAlloc_164_; 
v_reuseFailAlloc_164_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_164_, 0, v_a_158_);
v___x_163_ = v_reuseFailAlloc_164_;
goto v_reusejp_162_;
}
v_reusejp_162_:
{
return v___x_163_;
}
}
}
}
}
}
else
{
lean_object* v_a_167_; lean_object* v___x_169_; uint8_t v_isShared_170_; uint8_t v_isSharedCheck_174_; 
lean_dec_ref_known(v___x_137_, 2);
v_a_167_ = lean_ctor_get(v___x_138_, 0);
v_isSharedCheck_174_ = !lean_is_exclusive(v___x_138_);
if (v_isSharedCheck_174_ == 0)
{
v___x_169_ = v___x_138_;
v_isShared_170_ = v_isSharedCheck_174_;
goto v_resetjp_168_;
}
else
{
lean_inc(v_a_167_);
lean_dec(v___x_138_);
v___x_169_ = lean_box(0);
v_isShared_170_ = v_isSharedCheck_174_;
goto v_resetjp_168_;
}
v_resetjp_168_:
{
lean_object* v___x_172_; 
if (v_isShared_170_ == 0)
{
v___x_172_ = v___x_169_;
goto v_reusejp_171_;
}
else
{
lean_object* v_reuseFailAlloc_173_; 
v_reuseFailAlloc_173_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_173_, 0, v_a_167_);
v___x_172_ = v_reuseFailAlloc_173_;
goto v_reusejp_171_;
}
v_reusejp_171_:
{
return v___x_172_;
}
}
}
}
else
{
lean_object* v_a_175_; lean_object* v___x_177_; uint8_t v_isShared_178_; uint8_t v_isSharedCheck_182_; 
lean_dec(v___x_112_);
v_a_175_ = lean_ctor_get(v___x_127_, 0);
v_isSharedCheck_182_ = !lean_is_exclusive(v___x_127_);
if (v_isSharedCheck_182_ == 0)
{
v___x_177_ = v___x_127_;
v_isShared_178_ = v_isSharedCheck_182_;
goto v_resetjp_176_;
}
else
{
lean_inc(v_a_175_);
lean_dec(v___x_127_);
v___x_177_ = lean_box(0);
v_isShared_178_ = v_isSharedCheck_182_;
goto v_resetjp_176_;
}
v_resetjp_176_:
{
lean_object* v___x_180_; 
if (v_isShared_178_ == 0)
{
v___x_180_ = v___x_177_;
goto v_reusejp_179_;
}
else
{
lean_object* v_reuseFailAlloc_181_; 
v_reuseFailAlloc_181_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_181_, 0, v_a_175_);
v___x_180_ = v_reuseFailAlloc_181_;
goto v_reusejp_179_;
}
v_reusejp_179_:
{
return v___x_180_;
}
}
}
}
else
{
lean_object* v___x_183_; lean_object* v___x_185_; 
lean_dec_ref(v___f_119_);
lean_dec(v___x_112_);
v___x_183_ = lean_box(v___x_113_);
if (v_isShared_124_ == 0)
{
lean_ctor_set(v___x_123_, 0, v___x_183_);
v___x_185_ = v___x_123_;
goto v_reusejp_184_;
}
else
{
lean_object* v_reuseFailAlloc_186_; 
v_reuseFailAlloc_186_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_186_, 0, v___x_183_);
v___x_185_ = v_reuseFailAlloc_186_;
goto v_reusejp_184_;
}
v_reusejp_184_:
{
return v___x_185_;
}
}
}
}
else
{
lean_object* v_a_188_; lean_object* v___x_190_; uint8_t v_isShared_191_; uint8_t v_isSharedCheck_195_; 
lean_dec_ref(v___f_119_);
lean_dec(v___x_112_);
v_a_188_ = lean_ctor_get(v___x_120_, 0);
v_isSharedCheck_195_ = !lean_is_exclusive(v___x_120_);
if (v_isSharedCheck_195_ == 0)
{
v___x_190_ = v___x_120_;
v_isShared_191_ = v_isSharedCheck_195_;
goto v_resetjp_189_;
}
else
{
lean_inc(v_a_188_);
lean_dec(v___x_120_);
v___x_190_ = lean_box(0);
v_isShared_191_ = v_isSharedCheck_195_;
goto v_resetjp_189_;
}
v_resetjp_189_:
{
lean_object* v___x_193_; 
if (v_isShared_191_ == 0)
{
v___x_193_ = v___x_190_;
goto v_reusejp_192_;
}
else
{
lean_object* v_reuseFailAlloc_194_; 
v_reuseFailAlloc_194_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_194_, 0, v_a_188_);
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
}
}
else
{
lean_object* v_a_197_; lean_object* v___x_199_; uint8_t v_isShared_200_; uint8_t v_isSharedCheck_204_; 
v_a_197_ = lean_ctor_get(v___x_106_, 0);
v_isSharedCheck_204_ = !lean_is_exclusive(v___x_106_);
if (v_isSharedCheck_204_ == 0)
{
v___x_199_ = v___x_106_;
v_isShared_200_ = v_isSharedCheck_204_;
goto v_resetjp_198_;
}
else
{
lean_inc(v_a_197_);
lean_dec(v___x_106_);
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
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_checkMaxDegree___redArg___boxed(lean_object* v_p_205_, lean_object* v_a_206_, lean_object* v_a_207_, lean_object* v_a_208_, lean_object* v_a_209_, lean_object* v_a_210_, lean_object* v_a_211_, lean_object* v_a_212_, lean_object* v_a_213_, lean_object* v_a_214_){
_start:
{
lean_object* v_res_215_; 
v_res_215_ = l_Lean_Meta_Grind_Arith_CommRing_checkMaxDegree___redArg(v_p_205_, v_a_206_, v_a_207_, v_a_208_, v_a_209_, v_a_210_, v_a_211_, v_a_212_, v_a_213_);
lean_dec(v_a_213_);
lean_dec_ref(v_a_212_);
lean_dec(v_a_211_);
lean_dec_ref(v_a_210_);
lean_dec(v_a_209_);
lean_dec_ref(v_a_208_);
lean_dec_ref(v_a_207_);
lean_dec(v_a_206_);
lean_dec_ref(v_p_205_);
return v_res_215_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_checkMaxDegree(lean_object* v_p_216_, lean_object* v_a_217_, lean_object* v_a_218_, lean_object* v_a_219_, lean_object* v_a_220_, lean_object* v_a_221_, lean_object* v_a_222_, lean_object* v_a_223_, lean_object* v_a_224_, lean_object* v_a_225_, lean_object* v_a_226_){
_start:
{
lean_object* v___x_228_; 
v___x_228_ = l_Lean_Meta_Grind_Arith_CommRing_checkMaxDegree___redArg(v_p_216_, v_a_217_, v_a_219_, v_a_221_, v_a_222_, v_a_223_, v_a_224_, v_a_225_, v_a_226_);
return v___x_228_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_checkMaxDegree___boxed(lean_object* v_p_229_, lean_object* v_a_230_, lean_object* v_a_231_, lean_object* v_a_232_, lean_object* v_a_233_, lean_object* v_a_234_, lean_object* v_a_235_, lean_object* v_a_236_, lean_object* v_a_237_, lean_object* v_a_238_, lean_object* v_a_239_, lean_object* v_a_240_){
_start:
{
lean_object* v_res_241_; 
v_res_241_ = l_Lean_Meta_Grind_Arith_CommRing_checkMaxDegree(v_p_229_, v_a_230_, v_a_231_, v_a_232_, v_a_233_, v_a_234_, v_a_235_, v_a_236_, v_a_237_, v_a_238_, v_a_239_);
lean_dec(v_a_239_);
lean_dec_ref(v_a_238_);
lean_dec(v_a_237_);
lean_dec_ref(v_a_236_);
lean_dec(v_a_235_);
lean_dec_ref(v_a_234_);
lean_dec(v_a_233_);
lean_dec_ref(v_a_232_);
lean_dec(v_a_231_);
lean_dec(v_a_230_);
lean_dec_ref(v_p_229_);
return v_res_241_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_incSteps___redArg___lam__0(lean_object* v_n_242_, lean_object* v_s_243_){
_start:
{
lean_object* v_rings_244_; lean_object* v_exprToRingId_245_; lean_object* v_semirings_246_; lean_object* v_exprToSemiringId_247_; lean_object* v_ncRings_248_; lean_object* v_exprToNCRingId_249_; lean_object* v_ncSemirings_250_; lean_object* v_exprToNCSemiringId_251_; lean_object* v_steps_252_; uint8_t v_reportedMaxDegreeIssue_253_; lean_object* v___x_255_; uint8_t v_isShared_256_; uint8_t v_isSharedCheck_261_; 
v_rings_244_ = lean_ctor_get(v_s_243_, 0);
v_exprToRingId_245_ = lean_ctor_get(v_s_243_, 1);
v_semirings_246_ = lean_ctor_get(v_s_243_, 2);
v_exprToSemiringId_247_ = lean_ctor_get(v_s_243_, 3);
v_ncRings_248_ = lean_ctor_get(v_s_243_, 4);
v_exprToNCRingId_249_ = lean_ctor_get(v_s_243_, 5);
v_ncSemirings_250_ = lean_ctor_get(v_s_243_, 6);
v_exprToNCSemiringId_251_ = lean_ctor_get(v_s_243_, 7);
v_steps_252_ = lean_ctor_get(v_s_243_, 8);
v_reportedMaxDegreeIssue_253_ = lean_ctor_get_uint8(v_s_243_, sizeof(void*)*9);
v_isSharedCheck_261_ = !lean_is_exclusive(v_s_243_);
if (v_isSharedCheck_261_ == 0)
{
v___x_255_ = v_s_243_;
v_isShared_256_ = v_isSharedCheck_261_;
goto v_resetjp_254_;
}
else
{
lean_inc(v_steps_252_);
lean_inc(v_exprToNCSemiringId_251_);
lean_inc(v_ncSemirings_250_);
lean_inc(v_exprToNCRingId_249_);
lean_inc(v_ncRings_248_);
lean_inc(v_exprToSemiringId_247_);
lean_inc(v_semirings_246_);
lean_inc(v_exprToRingId_245_);
lean_inc(v_rings_244_);
lean_dec(v_s_243_);
v___x_255_ = lean_box(0);
v_isShared_256_ = v_isSharedCheck_261_;
goto v_resetjp_254_;
}
v_resetjp_254_:
{
lean_object* v___x_257_; lean_object* v___x_259_; 
v___x_257_ = lean_nat_add(v_steps_252_, v_n_242_);
lean_dec(v_steps_252_);
if (v_isShared_256_ == 0)
{
lean_ctor_set(v___x_255_, 8, v___x_257_);
v___x_259_ = v___x_255_;
goto v_reusejp_258_;
}
else
{
lean_object* v_reuseFailAlloc_260_; 
v_reuseFailAlloc_260_ = lean_alloc_ctor(0, 9, 1);
lean_ctor_set(v_reuseFailAlloc_260_, 0, v_rings_244_);
lean_ctor_set(v_reuseFailAlloc_260_, 1, v_exprToRingId_245_);
lean_ctor_set(v_reuseFailAlloc_260_, 2, v_semirings_246_);
lean_ctor_set(v_reuseFailAlloc_260_, 3, v_exprToSemiringId_247_);
lean_ctor_set(v_reuseFailAlloc_260_, 4, v_ncRings_248_);
lean_ctor_set(v_reuseFailAlloc_260_, 5, v_exprToNCRingId_249_);
lean_ctor_set(v_reuseFailAlloc_260_, 6, v_ncSemirings_250_);
lean_ctor_set(v_reuseFailAlloc_260_, 7, v_exprToNCSemiringId_251_);
lean_ctor_set(v_reuseFailAlloc_260_, 8, v___x_257_);
lean_ctor_set_uint8(v_reuseFailAlloc_260_, sizeof(void*)*9, v_reportedMaxDegreeIssue_253_);
v___x_259_ = v_reuseFailAlloc_260_;
goto v_reusejp_258_;
}
v_reusejp_258_:
{
return v___x_259_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_incSteps___redArg___lam__0___boxed(lean_object* v_n_262_, lean_object* v_s_263_){
_start:
{
lean_object* v_res_264_; 
v_res_264_ = l_Lean_Meta_Grind_Arith_CommRing_incSteps___redArg___lam__0(v_n_262_, v_s_263_);
lean_dec(v_n_262_);
return v_res_264_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_incSteps___redArg(lean_object* v_n_265_, lean_object* v_a_266_){
_start:
{
lean_object* v___f_268_; lean_object* v___x_269_; lean_object* v___x_270_; 
v___f_268_ = lean_alloc_closure((void*)(l_Lean_Meta_Grind_Arith_CommRing_incSteps___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_268_, 0, v_n_265_);
v___x_269_ = l_Lean_Meta_Grind_Arith_CommRing_ringExt;
v___x_270_ = l___private_Lean_Meta_Tactic_Grind_Types_0__Lean_Meta_Grind_SolverExtension_modifyStateImpl___redArg(v___x_269_, v___f_268_, v_a_266_);
return v___x_270_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_incSteps___redArg___boxed(lean_object* v_n_271_, lean_object* v_a_272_, lean_object* v_a_273_){
_start:
{
lean_object* v_res_274_; 
v_res_274_ = l_Lean_Meta_Grind_Arith_CommRing_incSteps___redArg(v_n_271_, v_a_272_);
lean_dec(v_a_272_);
return v_res_274_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_incSteps(lean_object* v_n_275_, lean_object* v_a_276_, lean_object* v_a_277_, lean_object* v_a_278_, lean_object* v_a_279_, lean_object* v_a_280_, lean_object* v_a_281_, lean_object* v_a_282_, lean_object* v_a_283_, lean_object* v_a_284_, lean_object* v_a_285_){
_start:
{
lean_object* v___x_287_; 
v___x_287_ = l_Lean_Meta_Grind_Arith_CommRing_incSteps___redArg(v_n_275_, v_a_276_);
return v___x_287_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_incSteps___boxed(lean_object* v_n_288_, lean_object* v_a_289_, lean_object* v_a_290_, lean_object* v_a_291_, lean_object* v_a_292_, lean_object* v_a_293_, lean_object* v_a_294_, lean_object* v_a_295_, lean_object* v_a_296_, lean_object* v_a_297_, lean_object* v_a_298_, lean_object* v_a_299_){
_start:
{
lean_object* v_res_300_; 
v_res_300_ = l_Lean_Meta_Grind_Arith_CommRing_incSteps(v_n_288_, v_a_289_, v_a_290_, v_a_291_, v_a_292_, v_a_293_, v_a_294_, v_a_295_, v_a_296_, v_a_297_, v_a_298_);
lean_dec(v_a_298_);
lean_dec_ref(v_a_297_);
lean_dec(v_a_296_);
lean_dec_ref(v_a_295_);
lean_dec(v_a_294_);
lean_dec_ref(v_a_293_);
lean_dec(v_a_292_);
lean_dec_ref(v_a_291_);
lean_dec(v_a_290_);
lean_dec(v_a_289_);
return v_res_300_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_RingM_run___redArg(lean_object* v_ringId_301_, lean_object* v_x_302_, lean_object* v_a_303_, lean_object* v_a_304_, lean_object* v_a_305_, lean_object* v_a_306_, lean_object* v_a_307_, lean_object* v_a_308_, lean_object* v_a_309_, lean_object* v_a_310_, lean_object* v_a_311_, lean_object* v_a_312_){
_start:
{
uint8_t v___x_314_; lean_object* v___x_315_; lean_object* v___x_316_; 
v___x_314_ = 0;
v___x_315_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_315_, 0, v_ringId_301_);
lean_ctor_set_uint8(v___x_315_, sizeof(void*)*1, v___x_314_);
lean_inc(v_a_312_);
lean_inc_ref(v_a_311_);
lean_inc(v_a_310_);
lean_inc_ref(v_a_309_);
lean_inc(v_a_308_);
lean_inc_ref(v_a_307_);
lean_inc(v_a_306_);
lean_inc_ref(v_a_305_);
lean_inc(v_a_304_);
lean_inc(v_a_303_);
v___x_316_ = lean_apply_12(v_x_302_, v___x_315_, v_a_303_, v_a_304_, v_a_305_, v_a_306_, v_a_307_, v_a_308_, v_a_309_, v_a_310_, v_a_311_, v_a_312_, lean_box(0));
return v___x_316_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_RingM_run___redArg___boxed(lean_object* v_ringId_317_, lean_object* v_x_318_, lean_object* v_a_319_, lean_object* v_a_320_, lean_object* v_a_321_, lean_object* v_a_322_, lean_object* v_a_323_, lean_object* v_a_324_, lean_object* v_a_325_, lean_object* v_a_326_, lean_object* v_a_327_, lean_object* v_a_328_, lean_object* v_a_329_){
_start:
{
lean_object* v_res_330_; 
v_res_330_ = l_Lean_Meta_Grind_Arith_CommRing_RingM_run___redArg(v_ringId_317_, v_x_318_, v_a_319_, v_a_320_, v_a_321_, v_a_322_, v_a_323_, v_a_324_, v_a_325_, v_a_326_, v_a_327_, v_a_328_);
lean_dec(v_a_328_);
lean_dec_ref(v_a_327_);
lean_dec(v_a_326_);
lean_dec_ref(v_a_325_);
lean_dec(v_a_324_);
lean_dec_ref(v_a_323_);
lean_dec(v_a_322_);
lean_dec_ref(v_a_321_);
lean_dec(v_a_320_);
lean_dec(v_a_319_);
return v_res_330_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_RingM_run(lean_object* v_00_u03b1_331_, lean_object* v_ringId_332_, lean_object* v_x_333_, lean_object* v_a_334_, lean_object* v_a_335_, lean_object* v_a_336_, lean_object* v_a_337_, lean_object* v_a_338_, lean_object* v_a_339_, lean_object* v_a_340_, lean_object* v_a_341_, lean_object* v_a_342_, lean_object* v_a_343_){
_start:
{
uint8_t v___x_345_; lean_object* v___x_346_; lean_object* v___x_347_; 
v___x_345_ = 0;
v___x_346_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_346_, 0, v_ringId_332_);
lean_ctor_set_uint8(v___x_346_, sizeof(void*)*1, v___x_345_);
lean_inc(v_a_343_);
lean_inc_ref(v_a_342_);
lean_inc(v_a_341_);
lean_inc_ref(v_a_340_);
lean_inc(v_a_339_);
lean_inc_ref(v_a_338_);
lean_inc(v_a_337_);
lean_inc_ref(v_a_336_);
lean_inc(v_a_335_);
lean_inc(v_a_334_);
v___x_347_ = lean_apply_12(v_x_333_, v___x_346_, v_a_334_, v_a_335_, v_a_336_, v_a_337_, v_a_338_, v_a_339_, v_a_340_, v_a_341_, v_a_342_, v_a_343_, lean_box(0));
return v___x_347_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_RingM_run___boxed(lean_object* v_00_u03b1_348_, lean_object* v_ringId_349_, lean_object* v_x_350_, lean_object* v_a_351_, lean_object* v_a_352_, lean_object* v_a_353_, lean_object* v_a_354_, lean_object* v_a_355_, lean_object* v_a_356_, lean_object* v_a_357_, lean_object* v_a_358_, lean_object* v_a_359_, lean_object* v_a_360_, lean_object* v_a_361_){
_start:
{
lean_object* v_res_362_; 
v_res_362_ = l_Lean_Meta_Grind_Arith_CommRing_RingM_run(v_00_u03b1_348_, v_ringId_349_, v_x_350_, v_a_351_, v_a_352_, v_a_353_, v_a_354_, v_a_355_, v_a_356_, v_a_357_, v_a_358_, v_a_359_, v_a_360_);
lean_dec(v_a_360_);
lean_dec_ref(v_a_359_);
lean_dec(v_a_358_);
lean_dec_ref(v_a_357_);
lean_dec(v_a_356_);
lean_dec_ref(v_a_355_);
lean_dec(v_a_354_);
lean_dec_ref(v_a_353_);
lean_dec(v_a_352_);
lean_dec(v_a_351_);
return v_res_362_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_getRingId___redArg(lean_object* v_a_363_){
_start:
{
lean_object* v_ringId_365_; lean_object* v___x_366_; 
v_ringId_365_ = lean_ctor_get(v_a_363_, 0);
lean_inc(v_ringId_365_);
v___x_366_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_366_, 0, v_ringId_365_);
return v___x_366_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_getRingId___redArg___boxed(lean_object* v_a_367_, lean_object* v_a_368_){
_start:
{
lean_object* v_res_369_; 
v_res_369_ = l_Lean_Meta_Grind_Arith_CommRing_getRingId___redArg(v_a_367_);
lean_dec_ref(v_a_367_);
return v_res_369_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_getRingId(lean_object* v_a_370_, lean_object* v_a_371_, lean_object* v_a_372_, lean_object* v_a_373_, lean_object* v_a_374_, lean_object* v_a_375_, lean_object* v_a_376_, lean_object* v_a_377_, lean_object* v_a_378_, lean_object* v_a_379_, lean_object* v_a_380_){
_start:
{
lean_object* v_ringId_382_; lean_object* v___x_383_; 
v_ringId_382_ = lean_ctor_get(v_a_370_, 0);
lean_inc(v_ringId_382_);
v___x_383_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_383_, 0, v_ringId_382_);
return v___x_383_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_getRingId___boxed(lean_object* v_a_384_, lean_object* v_a_385_, lean_object* v_a_386_, lean_object* v_a_387_, lean_object* v_a_388_, lean_object* v_a_389_, lean_object* v_a_390_, lean_object* v_a_391_, lean_object* v_a_392_, lean_object* v_a_393_, lean_object* v_a_394_, lean_object* v_a_395_){
_start:
{
lean_object* v_res_396_; 
v_res_396_ = l_Lean_Meta_Grind_Arith_CommRing_getRingId(v_a_384_, v_a_385_, v_a_386_, v_a_387_, v_a_388_, v_a_389_, v_a_390_, v_a_391_, v_a_392_, v_a_393_, v_a_394_);
lean_dec(v_a_394_);
lean_dec_ref(v_a_393_);
lean_dec(v_a_392_);
lean_dec_ref(v_a_391_);
lean_dec(v_a_390_);
lean_dec_ref(v_a_389_);
lean_dec(v_a_388_);
lean_dec_ref(v_a_387_);
lean_dec(v_a_386_);
lean_dec(v_a_385_);
lean_dec_ref(v_a_384_);
return v_res_396_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadCanonRingM___lam__0(lean_object* v_e_397_, lean_object* v___y_398_, lean_object* v___y_399_, lean_object* v___y_400_, lean_object* v___y_401_, lean_object* v___y_402_, lean_object* v___y_403_, lean_object* v___y_404_, lean_object* v___y_405_, lean_object* v___y_406_, lean_object* v___y_407_, lean_object* v___y_408_){
_start:
{
lean_object* v___x_410_; 
v___x_410_ = l_Lean_Meta_Sym_canon(v_e_397_, v___y_403_, v___y_404_, v___y_405_, v___y_406_, v___y_407_, v___y_408_);
if (lean_obj_tag(v___x_410_) == 0)
{
lean_object* v_a_411_; lean_object* v___x_412_; 
v_a_411_ = lean_ctor_get(v___x_410_, 0);
lean_inc(v_a_411_);
lean_dec_ref_known(v___x_410_, 1);
v___x_412_ = l_Lean_Meta_Sym_shareCommon(v_a_411_, v___y_403_, v___y_404_, v___y_405_, v___y_406_, v___y_407_, v___y_408_);
return v___x_412_;
}
else
{
return v___x_410_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadCanonRingM___lam__0___boxed(lean_object* v_e_413_, lean_object* v___y_414_, lean_object* v___y_415_, lean_object* v___y_416_, lean_object* v___y_417_, lean_object* v___y_418_, lean_object* v___y_419_, lean_object* v___y_420_, lean_object* v___y_421_, lean_object* v___y_422_, lean_object* v___y_423_, lean_object* v___y_424_, lean_object* v___y_425_){
_start:
{
lean_object* v_res_426_; 
v_res_426_ = l_Lean_Meta_Grind_Arith_CommRing_instMonadCanonRingM___lam__0(v_e_413_, v___y_414_, v___y_415_, v___y_416_, v___y_417_, v___y_418_, v___y_419_, v___y_420_, v___y_421_, v___y_422_, v___y_423_, v___y_424_);
lean_dec(v___y_424_);
lean_dec_ref(v___y_423_);
lean_dec(v___y_422_);
lean_dec_ref(v___y_421_);
lean_dec(v___y_420_);
lean_dec_ref(v___y_419_);
lean_dec(v___y_418_);
lean_dec_ref(v___y_417_);
lean_dec(v___y_416_);
lean_dec(v___y_415_);
lean_dec_ref(v___y_414_);
return v_res_426_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadCanonRingM___lam__1(lean_object* v_e_427_, lean_object* v___y_428_, lean_object* v___y_429_, lean_object* v___y_430_, lean_object* v___y_431_, lean_object* v___y_432_, lean_object* v___y_433_, lean_object* v___y_434_, lean_object* v___y_435_, lean_object* v___y_436_, lean_object* v___y_437_, lean_object* v___y_438_){
_start:
{
lean_object* v___x_440_; 
v___x_440_ = l_Lean_Meta_Sym_synthInstance_x3f___redArg(v_e_427_, v___y_434_, v___y_435_, v___y_436_, v___y_437_, v___y_438_);
return v___x_440_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadCanonRingM___lam__1___boxed(lean_object* v_e_441_, lean_object* v___y_442_, lean_object* v___y_443_, lean_object* v___y_444_, lean_object* v___y_445_, lean_object* v___y_446_, lean_object* v___y_447_, lean_object* v___y_448_, lean_object* v___y_449_, lean_object* v___y_450_, lean_object* v___y_451_, lean_object* v___y_452_, lean_object* v___y_453_){
_start:
{
lean_object* v_res_454_; 
v_res_454_ = l_Lean_Meta_Grind_Arith_CommRing_instMonadCanonRingM___lam__1(v_e_441_, v___y_442_, v___y_443_, v___y_444_, v___y_445_, v___y_446_, v___y_447_, v___y_448_, v___y_449_, v___y_450_, v___y_451_, v___y_452_);
lean_dec(v___y_452_);
lean_dec_ref(v___y_451_);
lean_dec(v___y_450_);
lean_dec_ref(v___y_449_);
lean_dec(v___y_448_);
lean_dec_ref(v___y_447_);
lean_dec(v___y_446_);
lean_dec_ref(v___y_445_);
lean_dec(v___y_444_);
lean_dec(v___y_443_);
lean_dec_ref(v___y_442_);
return v_res_454_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_Meta_Grind_Arith_CommRing_RingM_getCommRing_spec__0_spec__0(lean_object* v_msgData_461_, lean_object* v___y_462_, lean_object* v___y_463_, lean_object* v___y_464_, lean_object* v___y_465_){
_start:
{
lean_object* v___x_467_; lean_object* v_env_468_; uint8_t v___x_469_; lean_object* v_env_470_; lean_object* v___x_471_; lean_object* v_toCold_472_; lean_object* v_mctx_473_; lean_object* v_lctx_474_; lean_object* v_options_475_; lean_object* v___x_476_; lean_object* v___x_477_; lean_object* v___x_478_; 
v___x_467_ = lean_st_ref_get(v___y_465_);
v_env_468_ = lean_ctor_get(v___x_467_, 0);
lean_inc_ref(v_env_468_);
lean_dec(v___x_467_);
v___x_469_ = 0;
v_env_470_ = l_Lean_Environment_setRecordingDeps(v_env_468_, v___x_469_);
v___x_471_ = lean_st_ref_get(v___y_463_);
v_toCold_472_ = lean_ctor_get(v___y_464_, 0);
v_mctx_473_ = lean_ctor_get(v___x_471_, 0);
lean_inc_ref(v_mctx_473_);
lean_dec(v___x_471_);
v_lctx_474_ = lean_ctor_get(v___y_462_, 2);
v_options_475_ = lean_ctor_get(v_toCold_472_, 2);
lean_inc_ref(v_options_475_);
lean_inc_ref(v_lctx_474_);
v___x_476_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_476_, 0, v_env_470_);
lean_ctor_set(v___x_476_, 1, v_mctx_473_);
lean_ctor_set(v___x_476_, 2, v_lctx_474_);
lean_ctor_set(v___x_476_, 3, v_options_475_);
v___x_477_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_477_, 0, v___x_476_);
lean_ctor_set(v___x_477_, 1, v_msgData_461_);
v___x_478_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_478_, 0, v___x_477_);
return v___x_478_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_Meta_Grind_Arith_CommRing_RingM_getCommRing_spec__0_spec__0___boxed(lean_object* v_msgData_479_, lean_object* v___y_480_, lean_object* v___y_481_, lean_object* v___y_482_, lean_object* v___y_483_, lean_object* v___y_484_){
_start:
{
lean_object* v_res_485_; 
v_res_485_ = l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_Meta_Grind_Arith_CommRing_RingM_getCommRing_spec__0_spec__0(v_msgData_479_, v___y_480_, v___y_481_, v___y_482_, v___y_483_);
lean_dec(v___y_483_);
lean_dec_ref(v___y_482_);
lean_dec(v___y_481_);
lean_dec_ref(v___y_480_);
return v_res_485_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_Grind_Arith_CommRing_RingM_getCommRing_spec__0___redArg(lean_object* v_msg_486_, lean_object* v___y_487_, lean_object* v___y_488_, lean_object* v___y_489_, lean_object* v___y_490_){
_start:
{
lean_object* v_ref_492_; lean_object* v___x_493_; lean_object* v_a_494_; lean_object* v___x_496_; uint8_t v_isShared_497_; uint8_t v_isSharedCheck_502_; 
v_ref_492_ = lean_ctor_get(v___y_489_, 2);
v___x_493_ = l_Lean_addMessageContextFull___at___00Lean_throwError___at___00Lean_Meta_Grind_Arith_CommRing_RingM_getCommRing_spec__0_spec__0(v_msg_486_, v___y_487_, v___y_488_, v___y_489_, v___y_490_);
v_a_494_ = lean_ctor_get(v___x_493_, 0);
v_isSharedCheck_502_ = !lean_is_exclusive(v___x_493_);
if (v_isSharedCheck_502_ == 0)
{
v___x_496_ = v___x_493_;
v_isShared_497_ = v_isSharedCheck_502_;
goto v_resetjp_495_;
}
else
{
lean_inc(v_a_494_);
lean_dec(v___x_493_);
v___x_496_ = lean_box(0);
v_isShared_497_ = v_isSharedCheck_502_;
goto v_resetjp_495_;
}
v_resetjp_495_:
{
lean_object* v___x_498_; lean_object* v___x_500_; 
lean_inc(v_ref_492_);
v___x_498_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_498_, 0, v_ref_492_);
lean_ctor_set(v___x_498_, 1, v_a_494_);
if (v_isShared_497_ == 0)
{
lean_ctor_set_tag(v___x_496_, 1);
lean_ctor_set(v___x_496_, 0, v___x_498_);
v___x_500_ = v___x_496_;
goto v_reusejp_499_;
}
else
{
lean_object* v_reuseFailAlloc_501_; 
v_reuseFailAlloc_501_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_501_, 0, v___x_498_);
v___x_500_ = v_reuseFailAlloc_501_;
goto v_reusejp_499_;
}
v_reusejp_499_:
{
return v___x_500_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_Grind_Arith_CommRing_RingM_getCommRing_spec__0___redArg___boxed(lean_object* v_msg_503_, lean_object* v___y_504_, lean_object* v___y_505_, lean_object* v___y_506_, lean_object* v___y_507_, lean_object* v___y_508_){
_start:
{
lean_object* v_res_509_; 
v_res_509_ = l_Lean_throwError___at___00Lean_Meta_Grind_Arith_CommRing_RingM_getCommRing_spec__0___redArg(v_msg_503_, v___y_504_, v___y_505_, v___y_506_, v___y_507_);
lean_dec(v___y_507_);
lean_dec_ref(v___y_506_);
lean_dec(v___y_505_);
lean_dec_ref(v___y_504_);
return v_res_509_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_CommRing_RingM_getCommRing___closed__1(void){
_start:
{
lean_object* v___x_511_; lean_object* v___x_512_; 
v___x_511_ = ((lean_object*)(l_Lean_Meta_Grind_Arith_CommRing_RingM_getCommRing___closed__0));
v___x_512_ = l_Lean_stringToMessageData(v___x_511_);
return v___x_512_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_RingM_getCommRing(lean_object* v_a_513_, lean_object* v_a_514_, lean_object* v_a_515_, lean_object* v_a_516_, lean_object* v_a_517_, lean_object* v_a_518_, lean_object* v_a_519_, lean_object* v_a_520_, lean_object* v_a_521_, lean_object* v_a_522_, lean_object* v_a_523_){
_start:
{
lean_object* v___x_525_; 
v___x_525_ = l_Lean_Meta_Sym_Arith_getArithState___redArg(v_a_519_, v_a_522_);
if (lean_obj_tag(v___x_525_) == 0)
{
lean_object* v_a_526_; lean_object* v___x_528_; uint8_t v_isShared_529_; uint8_t v_isSharedCheck_540_; 
v_a_526_ = lean_ctor_get(v___x_525_, 0);
v_isSharedCheck_540_ = !lean_is_exclusive(v___x_525_);
if (v_isSharedCheck_540_ == 0)
{
v___x_528_ = v___x_525_;
v_isShared_529_ = v_isSharedCheck_540_;
goto v_resetjp_527_;
}
else
{
lean_inc(v_a_526_);
lean_dec(v___x_525_);
v___x_528_ = lean_box(0);
v_isShared_529_ = v_isSharedCheck_540_;
goto v_resetjp_527_;
}
v_resetjp_527_:
{
lean_object* v_ringId_530_; lean_object* v_rings_531_; lean_object* v___x_532_; uint8_t v___x_533_; 
v_ringId_530_ = lean_ctor_get(v_a_513_, 0);
v_rings_531_ = lean_ctor_get(v_a_526_, 1);
lean_inc_ref(v_rings_531_);
lean_dec(v_a_526_);
v___x_532_ = lean_array_get_size(v_rings_531_);
v___x_533_ = lean_nat_dec_lt(v_ringId_530_, v___x_532_);
if (v___x_533_ == 0)
{
lean_object* v___x_534_; lean_object* v___x_535_; 
lean_dec_ref(v_rings_531_);
lean_del_object(v___x_528_);
v___x_534_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_CommRing_RingM_getCommRing___closed__1, &l_Lean_Meta_Grind_Arith_CommRing_RingM_getCommRing___closed__1_once, _init_l_Lean_Meta_Grind_Arith_CommRing_RingM_getCommRing___closed__1);
v___x_535_ = l_Lean_throwError___at___00Lean_Meta_Grind_Arith_CommRing_RingM_getCommRing_spec__0___redArg(v___x_534_, v_a_520_, v_a_521_, v_a_522_, v_a_523_);
return v___x_535_;
}
else
{
lean_object* v___x_536_; lean_object* v___x_538_; 
v___x_536_ = lean_array_fget(v_rings_531_, v_ringId_530_);
lean_dec_ref(v_rings_531_);
if (v_isShared_529_ == 0)
{
lean_ctor_set(v___x_528_, 0, v___x_536_);
v___x_538_ = v___x_528_;
goto v_reusejp_537_;
}
else
{
lean_object* v_reuseFailAlloc_539_; 
v_reuseFailAlloc_539_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_539_, 0, v___x_536_);
v___x_538_ = v_reuseFailAlloc_539_;
goto v_reusejp_537_;
}
v_reusejp_537_:
{
return v___x_538_;
}
}
}
}
else
{
lean_object* v_a_541_; lean_object* v___x_543_; uint8_t v_isShared_544_; uint8_t v_isSharedCheck_548_; 
v_a_541_ = lean_ctor_get(v___x_525_, 0);
v_isSharedCheck_548_ = !lean_is_exclusive(v___x_525_);
if (v_isSharedCheck_548_ == 0)
{
v___x_543_ = v___x_525_;
v_isShared_544_ = v_isSharedCheck_548_;
goto v_resetjp_542_;
}
else
{
lean_inc(v_a_541_);
lean_dec(v___x_525_);
v___x_543_ = lean_box(0);
v_isShared_544_ = v_isSharedCheck_548_;
goto v_resetjp_542_;
}
v_resetjp_542_:
{
lean_object* v___x_546_; 
if (v_isShared_544_ == 0)
{
v___x_546_ = v___x_543_;
goto v_reusejp_545_;
}
else
{
lean_object* v_reuseFailAlloc_547_; 
v_reuseFailAlloc_547_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_547_, 0, v_a_541_);
v___x_546_ = v_reuseFailAlloc_547_;
goto v_reusejp_545_;
}
v_reusejp_545_:
{
return v___x_546_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_RingM_getCommRing___boxed(lean_object* v_a_549_, lean_object* v_a_550_, lean_object* v_a_551_, lean_object* v_a_552_, lean_object* v_a_553_, lean_object* v_a_554_, lean_object* v_a_555_, lean_object* v_a_556_, lean_object* v_a_557_, lean_object* v_a_558_, lean_object* v_a_559_, lean_object* v_a_560_){
_start:
{
lean_object* v_res_561_; 
v_res_561_ = l_Lean_Meta_Grind_Arith_CommRing_RingM_getCommRing(v_a_549_, v_a_550_, v_a_551_, v_a_552_, v_a_553_, v_a_554_, v_a_555_, v_a_556_, v_a_557_, v_a_558_, v_a_559_);
lean_dec(v_a_559_);
lean_dec_ref(v_a_558_);
lean_dec(v_a_557_);
lean_dec_ref(v_a_556_);
lean_dec(v_a_555_);
lean_dec_ref(v_a_554_);
lean_dec(v_a_553_);
lean_dec_ref(v_a_552_);
lean_dec(v_a_551_);
lean_dec(v_a_550_);
lean_dec_ref(v_a_549_);
return v_res_561_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_Grind_Arith_CommRing_RingM_getCommRing_spec__0(lean_object* v_00_u03b1_562_, lean_object* v_msg_563_, lean_object* v___y_564_, lean_object* v___y_565_, lean_object* v___y_566_, lean_object* v___y_567_, lean_object* v___y_568_, lean_object* v___y_569_, lean_object* v___y_570_, lean_object* v___y_571_, lean_object* v___y_572_, lean_object* v___y_573_, lean_object* v___y_574_){
_start:
{
lean_object* v___x_576_; 
v___x_576_ = l_Lean_throwError___at___00Lean_Meta_Grind_Arith_CommRing_RingM_getCommRing_spec__0___redArg(v_msg_563_, v___y_571_, v___y_572_, v___y_573_, v___y_574_);
return v___x_576_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_Meta_Grind_Arith_CommRing_RingM_getCommRing_spec__0___boxed(lean_object* v_00_u03b1_577_, lean_object* v_msg_578_, lean_object* v___y_579_, lean_object* v___y_580_, lean_object* v___y_581_, lean_object* v___y_582_, lean_object* v___y_583_, lean_object* v___y_584_, lean_object* v___y_585_, lean_object* v___y_586_, lean_object* v___y_587_, lean_object* v___y_588_, lean_object* v___y_589_, lean_object* v___y_590_){
_start:
{
lean_object* v_res_591_; 
v_res_591_ = l_Lean_throwError___at___00Lean_Meta_Grind_Arith_CommRing_RingM_getCommRing_spec__0(v_00_u03b1_577_, v_msg_578_, v___y_579_, v___y_580_, v___y_581_, v___y_582_, v___y_583_, v___y_584_, v___y_585_, v___y_586_, v___y_587_, v___y_588_, v___y_589_);
lean_dec(v___y_589_);
lean_dec_ref(v___y_588_);
lean_dec(v___y_587_);
lean_dec_ref(v___y_586_);
lean_dec(v___y_585_);
lean_dec_ref(v___y_584_);
lean_dec(v___y_583_);
lean_dec_ref(v___y_582_);
lean_dec(v___y_581_);
lean_dec(v___y_580_);
lean_dec_ref(v___y_579_);
return v_res_591_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_RingM_modifyCommRing___redArg___lam__0(lean_object* v_ringId_592_, lean_object* v_f_593_, lean_object* v_s_594_){
_start:
{
lean_object* v_exp_595_; lean_object* v_rings_596_; lean_object* v_semirings_597_; lean_object* v_ncRings_598_; lean_object* v_ncSemirings_599_; lean_object* v_typeClassify_600_; lean_object* v_orders_601_; lean_object* v_typeOrderClassify_602_; lean_object* v___x_603_; uint8_t v___x_604_; 
v_exp_595_ = lean_ctor_get(v_s_594_, 0);
v_rings_596_ = lean_ctor_get(v_s_594_, 1);
v_semirings_597_ = lean_ctor_get(v_s_594_, 2);
v_ncRings_598_ = lean_ctor_get(v_s_594_, 3);
v_ncSemirings_599_ = lean_ctor_get(v_s_594_, 4);
v_typeClassify_600_ = lean_ctor_get(v_s_594_, 5);
v_orders_601_ = lean_ctor_get(v_s_594_, 6);
v_typeOrderClassify_602_ = lean_ctor_get(v_s_594_, 7);
v___x_603_ = lean_array_get_size(v_rings_596_);
v___x_604_ = lean_nat_dec_lt(v_ringId_592_, v___x_603_);
if (v___x_604_ == 0)
{
lean_dec_ref(v_f_593_);
return v_s_594_;
}
else
{
lean_object* v___x_606_; uint8_t v_isShared_607_; uint8_t v_isSharedCheck_616_; 
lean_inc_ref(v_typeOrderClassify_602_);
lean_inc_ref(v_orders_601_);
lean_inc_ref(v_typeClassify_600_);
lean_inc_ref(v_ncSemirings_599_);
lean_inc_ref(v_ncRings_598_);
lean_inc_ref(v_semirings_597_);
lean_inc_ref(v_rings_596_);
lean_inc(v_exp_595_);
v_isSharedCheck_616_ = !lean_is_exclusive(v_s_594_);
if (v_isSharedCheck_616_ == 0)
{
lean_object* v_unused_617_; lean_object* v_unused_618_; lean_object* v_unused_619_; lean_object* v_unused_620_; lean_object* v_unused_621_; lean_object* v_unused_622_; lean_object* v_unused_623_; lean_object* v_unused_624_; 
v_unused_617_ = lean_ctor_get(v_s_594_, 7);
lean_dec(v_unused_617_);
v_unused_618_ = lean_ctor_get(v_s_594_, 6);
lean_dec(v_unused_618_);
v_unused_619_ = lean_ctor_get(v_s_594_, 5);
lean_dec(v_unused_619_);
v_unused_620_ = lean_ctor_get(v_s_594_, 4);
lean_dec(v_unused_620_);
v_unused_621_ = lean_ctor_get(v_s_594_, 3);
lean_dec(v_unused_621_);
v_unused_622_ = lean_ctor_get(v_s_594_, 2);
lean_dec(v_unused_622_);
v_unused_623_ = lean_ctor_get(v_s_594_, 1);
lean_dec(v_unused_623_);
v_unused_624_ = lean_ctor_get(v_s_594_, 0);
lean_dec(v_unused_624_);
v___x_606_ = v_s_594_;
v_isShared_607_ = v_isSharedCheck_616_;
goto v_resetjp_605_;
}
else
{
lean_dec(v_s_594_);
v___x_606_ = lean_box(0);
v_isShared_607_ = v_isSharedCheck_616_;
goto v_resetjp_605_;
}
v_resetjp_605_:
{
lean_object* v_v_608_; lean_object* v___x_609_; lean_object* v_xs_x27_610_; lean_object* v___x_611_; lean_object* v___x_612_; lean_object* v___x_614_; 
v_v_608_ = lean_array_fget(v_rings_596_, v_ringId_592_);
v___x_609_ = lean_box(0);
v_xs_x27_610_ = lean_array_fset(v_rings_596_, v_ringId_592_, v___x_609_);
v___x_611_ = lean_apply_1(v_f_593_, v_v_608_);
v___x_612_ = lean_array_fset(v_xs_x27_610_, v_ringId_592_, v___x_611_);
if (v_isShared_607_ == 0)
{
lean_ctor_set(v___x_606_, 1, v___x_612_);
v___x_614_ = v___x_606_;
goto v_reusejp_613_;
}
else
{
lean_object* v_reuseFailAlloc_615_; 
v_reuseFailAlloc_615_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v_reuseFailAlloc_615_, 0, v_exp_595_);
lean_ctor_set(v_reuseFailAlloc_615_, 1, v___x_612_);
lean_ctor_set(v_reuseFailAlloc_615_, 2, v_semirings_597_);
lean_ctor_set(v_reuseFailAlloc_615_, 3, v_ncRings_598_);
lean_ctor_set(v_reuseFailAlloc_615_, 4, v_ncSemirings_599_);
lean_ctor_set(v_reuseFailAlloc_615_, 5, v_typeClassify_600_);
lean_ctor_set(v_reuseFailAlloc_615_, 6, v_orders_601_);
lean_ctor_set(v_reuseFailAlloc_615_, 7, v_typeOrderClassify_602_);
v___x_614_ = v_reuseFailAlloc_615_;
goto v_reusejp_613_;
}
v_reusejp_613_:
{
return v___x_614_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_RingM_modifyCommRing___redArg___lam__0___boxed(lean_object* v_ringId_625_, lean_object* v_f_626_, lean_object* v_s_627_){
_start:
{
lean_object* v_res_628_; 
v_res_628_ = l_Lean_Meta_Grind_Arith_CommRing_RingM_modifyCommRing___redArg___lam__0(v_ringId_625_, v_f_626_, v_s_627_);
lean_dec(v_ringId_625_);
return v_res_628_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_RingM_modifyCommRing___redArg(lean_object* v_f_629_, lean_object* v_a_630_, lean_object* v_a_631_){
_start:
{
lean_object* v_ringId_633_; lean_object* v___f_634_; lean_object* v___x_635_; lean_object* v___x_636_; 
v_ringId_633_ = lean_ctor_get(v_a_630_, 0);
lean_inc(v_ringId_633_);
v___f_634_ = lean_alloc_closure((void*)(l_Lean_Meta_Grind_Arith_CommRing_RingM_modifyCommRing___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_634_, 0, v_ringId_633_);
lean_closure_set(v___f_634_, 1, v_f_629_);
v___x_635_ = l_Lean_Meta_Sym_Arith_arithExt;
v___x_636_ = l___private_Lean_Meta_Sym_SymM_0__Lean_Meta_Sym_SymExtension_modifyStateImpl___redArg(v___x_635_, v___f_634_, v_a_631_);
return v___x_636_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_RingM_modifyCommRing___redArg___boxed(lean_object* v_f_637_, lean_object* v_a_638_, lean_object* v_a_639_, lean_object* v_a_640_){
_start:
{
lean_object* v_res_641_; 
v_res_641_ = l_Lean_Meta_Grind_Arith_CommRing_RingM_modifyCommRing___redArg(v_f_637_, v_a_638_, v_a_639_);
lean_dec(v_a_639_);
lean_dec_ref(v_a_638_);
return v_res_641_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_RingM_modifyCommRing(lean_object* v_f_642_, lean_object* v_a_643_, lean_object* v_a_644_, lean_object* v_a_645_, lean_object* v_a_646_, lean_object* v_a_647_, lean_object* v_a_648_, lean_object* v_a_649_, lean_object* v_a_650_, lean_object* v_a_651_, lean_object* v_a_652_, lean_object* v_a_653_){
_start:
{
lean_object* v___x_655_; 
v___x_655_ = l_Lean_Meta_Grind_Arith_CommRing_RingM_modifyCommRing___redArg(v_f_642_, v_a_643_, v_a_649_);
return v___x_655_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_RingM_modifyCommRing___boxed(lean_object* v_f_656_, lean_object* v_a_657_, lean_object* v_a_658_, lean_object* v_a_659_, lean_object* v_a_660_, lean_object* v_a_661_, lean_object* v_a_662_, lean_object* v_a_663_, lean_object* v_a_664_, lean_object* v_a_665_, lean_object* v_a_666_, lean_object* v_a_667_, lean_object* v_a_668_){
_start:
{
lean_object* v_res_669_; 
v_res_669_ = l_Lean_Meta_Grind_Arith_CommRing_RingM_modifyCommRing(v_f_656_, v_a_657_, v_a_658_, v_a_659_, v_a_660_, v_a_661_, v_a_662_, v_a_663_, v_a_664_, v_a_665_, v_a_666_, v_a_667_);
lean_dec(v_a_667_);
lean_dec_ref(v_a_666_);
lean_dec(v_a_665_);
lean_dec_ref(v_a_664_);
lean_dec(v_a_663_);
lean_dec_ref(v_a_662_);
lean_dec(v_a_661_);
lean_dec_ref(v_a_660_);
lean_dec(v_a_659_);
lean_dec(v_a_658_);
lean_dec_ref(v_a_657_);
return v_res_669_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadCommRingRingM___closed__1(void){
_start:
{
lean_object* v___x_671_; lean_object* v___x_672_; lean_object* v___x_673_; 
v___x_671_ = ((lean_object*)(l_Lean_Meta_Grind_Arith_CommRing_instMonadCommRingRingM___closed__0));
v___x_672_ = lean_alloc_closure((void*)(l_Lean_Meta_Grind_Arith_CommRing_RingM_getCommRing___boxed), 12, 0);
v___x_673_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_673_, 0, v___x_672_);
lean_ctor_set(v___x_673_, 1, v___x_671_);
return v___x_673_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadCommRingRingM(void){
_start:
{
lean_object* v___x_674_; 
v___x_674_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_CommRing_instMonadCommRingRingM___closed__1, &l_Lean_Meta_Grind_Arith_CommRing_instMonadCommRingRingM___closed__1_once, _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadCommRingRingM___closed__1);
return v___x_674_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_RingM_getCommRingState___redArg(lean_object* v_a_675_, lean_object* v_a_676_, lean_object* v_a_677_){
_start:
{
lean_object* v___x_679_; 
v___x_679_ = l_Lean_Meta_Grind_Arith_CommRing_get_x27___redArg(v_a_676_, v_a_677_);
if (lean_obj_tag(v___x_679_) == 0)
{
lean_object* v_a_680_; lean_object* v___x_682_; uint8_t v_isShared_683_; uint8_t v_isSharedCheck_689_; 
v_a_680_ = lean_ctor_get(v___x_679_, 0);
v_isSharedCheck_689_ = !lean_is_exclusive(v___x_679_);
if (v_isSharedCheck_689_ == 0)
{
v___x_682_ = v___x_679_;
v_isShared_683_ = v_isSharedCheck_689_;
goto v_resetjp_681_;
}
else
{
lean_inc(v_a_680_);
lean_dec(v___x_679_);
v___x_682_ = lean_box(0);
v_isShared_683_ = v_isSharedCheck_689_;
goto v_resetjp_681_;
}
v_resetjp_681_:
{
lean_object* v_ringId_684_; lean_object* v___x_685_; lean_object* v___x_687_; 
v_ringId_684_ = lean_ctor_get(v_a_675_, 0);
v___x_685_ = l_Lean_Meta_Grind_Arith_CommRing_State_getRing(v_a_680_, v_ringId_684_);
lean_dec(v_a_680_);
if (v_isShared_683_ == 0)
{
lean_ctor_set(v___x_682_, 0, v___x_685_);
v___x_687_ = v___x_682_;
goto v_reusejp_686_;
}
else
{
lean_object* v_reuseFailAlloc_688_; 
v_reuseFailAlloc_688_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_688_, 0, v___x_685_);
v___x_687_ = v_reuseFailAlloc_688_;
goto v_reusejp_686_;
}
v_reusejp_686_:
{
return v___x_687_;
}
}
}
else
{
lean_object* v_a_690_; lean_object* v___x_692_; uint8_t v_isShared_693_; uint8_t v_isSharedCheck_697_; 
v_a_690_ = lean_ctor_get(v___x_679_, 0);
v_isSharedCheck_697_ = !lean_is_exclusive(v___x_679_);
if (v_isSharedCheck_697_ == 0)
{
v___x_692_ = v___x_679_;
v_isShared_693_ = v_isSharedCheck_697_;
goto v_resetjp_691_;
}
else
{
lean_inc(v_a_690_);
lean_dec(v___x_679_);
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
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_RingM_getCommRingState___redArg___boxed(lean_object* v_a_698_, lean_object* v_a_699_, lean_object* v_a_700_, lean_object* v_a_701_){
_start:
{
lean_object* v_res_702_; 
v_res_702_ = l_Lean_Meta_Grind_Arith_CommRing_RingM_getCommRingState___redArg(v_a_698_, v_a_699_, v_a_700_);
lean_dec_ref(v_a_700_);
lean_dec(v_a_699_);
lean_dec_ref(v_a_698_);
return v_res_702_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_RingM_getCommRingState(lean_object* v_a_703_, lean_object* v_a_704_, lean_object* v_a_705_, lean_object* v_a_706_, lean_object* v_a_707_, lean_object* v_a_708_, lean_object* v_a_709_, lean_object* v_a_710_, lean_object* v_a_711_, lean_object* v_a_712_, lean_object* v_a_713_){
_start:
{
lean_object* v___x_715_; 
v___x_715_ = l_Lean_Meta_Grind_Arith_CommRing_RingM_getCommRingState___redArg(v_a_703_, v_a_704_, v_a_712_);
return v___x_715_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_RingM_getCommRingState___boxed(lean_object* v_a_716_, lean_object* v_a_717_, lean_object* v_a_718_, lean_object* v_a_719_, lean_object* v_a_720_, lean_object* v_a_721_, lean_object* v_a_722_, lean_object* v_a_723_, lean_object* v_a_724_, lean_object* v_a_725_, lean_object* v_a_726_, lean_object* v_a_727_){
_start:
{
lean_object* v_res_728_; 
v_res_728_ = l_Lean_Meta_Grind_Arith_CommRing_RingM_getCommRingState(v_a_716_, v_a_717_, v_a_718_, v_a_719_, v_a_720_, v_a_721_, v_a_722_, v_a_723_, v_a_724_, v_a_725_, v_a_726_);
lean_dec(v_a_726_);
lean_dec_ref(v_a_725_);
lean_dec(v_a_724_);
lean_dec_ref(v_a_723_);
lean_dec(v_a_722_);
lean_dec_ref(v_a_721_);
lean_dec(v_a_720_);
lean_dec_ref(v_a_719_);
lean_dec(v_a_718_);
lean_dec(v_a_717_);
lean_dec_ref(v_a_716_);
return v_res_728_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_RingM_modifyCommRingState___redArg___lam__0(lean_object* v_ringId_729_, lean_object* v_f_730_, lean_object* v_s_731_){
_start:
{
lean_object* v_rings_732_; lean_object* v_exprToRingId_733_; lean_object* v_semirings_734_; lean_object* v_exprToSemiringId_735_; lean_object* v_ncRings_736_; lean_object* v_exprToNCRingId_737_; lean_object* v_ncSemirings_738_; lean_object* v_exprToNCSemiringId_739_; lean_object* v_steps_740_; uint8_t v_reportedMaxDegreeIssue_741_; lean_object* v___x_743_; uint8_t v_isShared_744_; uint8_t v_isSharedCheck_762_; 
v_rings_732_ = lean_ctor_get(v_s_731_, 0);
v_exprToRingId_733_ = lean_ctor_get(v_s_731_, 1);
v_semirings_734_ = lean_ctor_get(v_s_731_, 2);
v_exprToSemiringId_735_ = lean_ctor_get(v_s_731_, 3);
v_ncRings_736_ = lean_ctor_get(v_s_731_, 4);
v_exprToNCRingId_737_ = lean_ctor_get(v_s_731_, 5);
v_ncSemirings_738_ = lean_ctor_get(v_s_731_, 6);
v_exprToNCSemiringId_739_ = lean_ctor_get(v_s_731_, 7);
v_steps_740_ = lean_ctor_get(v_s_731_, 8);
v_reportedMaxDegreeIssue_741_ = lean_ctor_get_uint8(v_s_731_, sizeof(void*)*9);
v_isSharedCheck_762_ = !lean_is_exclusive(v_s_731_);
if (v_isSharedCheck_762_ == 0)
{
v___x_743_ = v_s_731_;
v_isShared_744_ = v_isSharedCheck_762_;
goto v_resetjp_742_;
}
else
{
lean_inc(v_steps_740_);
lean_inc(v_exprToNCSemiringId_739_);
lean_inc(v_ncSemirings_738_);
lean_inc(v_exprToNCRingId_737_);
lean_inc(v_ncRings_736_);
lean_inc(v_exprToSemiringId_735_);
lean_inc(v_semirings_734_);
lean_inc(v_exprToRingId_733_);
lean_inc(v_rings_732_);
lean_dec(v_s_731_);
v___x_743_ = lean_box(0);
v_isShared_744_ = v_isSharedCheck_762_;
goto v_resetjp_742_;
}
v_resetjp_742_:
{
lean_object* v___x_745_; lean_object* v___x_746_; lean_object* v___x_747_; lean_object* v___x_748_; lean_object* v___x_749_; uint8_t v___x_750_; 
v___x_745_ = lean_unsigned_to_nat(1u);
v___x_746_ = lean_nat_add(v_ringId_729_, v___x_745_);
v___x_747_ = l_Lean_Meta_Grind_Arith_CommRing_instInhabitedCommRingState_default;
v___x_748_ = l_Array_rightpad___redArg(v___x_746_, v___x_747_, v_rings_732_);
lean_dec(v___x_746_);
v___x_749_ = lean_array_get_size(v___x_748_);
v___x_750_ = lean_nat_dec_lt(v_ringId_729_, v___x_749_);
if (v___x_750_ == 0)
{
lean_object* v___x_752_; 
lean_dec_ref(v_f_730_);
if (v_isShared_744_ == 0)
{
lean_ctor_set(v___x_743_, 0, v___x_748_);
v___x_752_ = v___x_743_;
goto v_reusejp_751_;
}
else
{
lean_object* v_reuseFailAlloc_753_; 
v_reuseFailAlloc_753_ = lean_alloc_ctor(0, 9, 1);
lean_ctor_set(v_reuseFailAlloc_753_, 0, v___x_748_);
lean_ctor_set(v_reuseFailAlloc_753_, 1, v_exprToRingId_733_);
lean_ctor_set(v_reuseFailAlloc_753_, 2, v_semirings_734_);
lean_ctor_set(v_reuseFailAlloc_753_, 3, v_exprToSemiringId_735_);
lean_ctor_set(v_reuseFailAlloc_753_, 4, v_ncRings_736_);
lean_ctor_set(v_reuseFailAlloc_753_, 5, v_exprToNCRingId_737_);
lean_ctor_set(v_reuseFailAlloc_753_, 6, v_ncSemirings_738_);
lean_ctor_set(v_reuseFailAlloc_753_, 7, v_exprToNCSemiringId_739_);
lean_ctor_set(v_reuseFailAlloc_753_, 8, v_steps_740_);
lean_ctor_set_uint8(v_reuseFailAlloc_753_, sizeof(void*)*9, v_reportedMaxDegreeIssue_741_);
v___x_752_ = v_reuseFailAlloc_753_;
goto v_reusejp_751_;
}
v_reusejp_751_:
{
return v___x_752_;
}
}
else
{
lean_object* v_v_754_; lean_object* v___x_755_; lean_object* v_xs_x27_756_; lean_object* v___x_757_; lean_object* v___x_758_; lean_object* v___x_760_; 
v_v_754_ = lean_array_fget(v___x_748_, v_ringId_729_);
v___x_755_ = lean_box(0);
v_xs_x27_756_ = lean_array_fset(v___x_748_, v_ringId_729_, v___x_755_);
v___x_757_ = lean_apply_1(v_f_730_, v_v_754_);
v___x_758_ = lean_array_fset(v_xs_x27_756_, v_ringId_729_, v___x_757_);
if (v_isShared_744_ == 0)
{
lean_ctor_set(v___x_743_, 0, v___x_758_);
v___x_760_ = v___x_743_;
goto v_reusejp_759_;
}
else
{
lean_object* v_reuseFailAlloc_761_; 
v_reuseFailAlloc_761_ = lean_alloc_ctor(0, 9, 1);
lean_ctor_set(v_reuseFailAlloc_761_, 0, v___x_758_);
lean_ctor_set(v_reuseFailAlloc_761_, 1, v_exprToRingId_733_);
lean_ctor_set(v_reuseFailAlloc_761_, 2, v_semirings_734_);
lean_ctor_set(v_reuseFailAlloc_761_, 3, v_exprToSemiringId_735_);
lean_ctor_set(v_reuseFailAlloc_761_, 4, v_ncRings_736_);
lean_ctor_set(v_reuseFailAlloc_761_, 5, v_exprToNCRingId_737_);
lean_ctor_set(v_reuseFailAlloc_761_, 6, v_ncSemirings_738_);
lean_ctor_set(v_reuseFailAlloc_761_, 7, v_exprToNCSemiringId_739_);
lean_ctor_set(v_reuseFailAlloc_761_, 8, v_steps_740_);
lean_ctor_set_uint8(v_reuseFailAlloc_761_, sizeof(void*)*9, v_reportedMaxDegreeIssue_741_);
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
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_RingM_modifyCommRingState___redArg___lam__0___boxed(lean_object* v_ringId_763_, lean_object* v_f_764_, lean_object* v_s_765_){
_start:
{
lean_object* v_res_766_; 
v_res_766_ = l_Lean_Meta_Grind_Arith_CommRing_RingM_modifyCommRingState___redArg___lam__0(v_ringId_763_, v_f_764_, v_s_765_);
lean_dec(v_ringId_763_);
return v_res_766_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_RingM_modifyCommRingState___redArg(lean_object* v_f_767_, lean_object* v_a_768_, lean_object* v_a_769_){
_start:
{
lean_object* v_ringId_771_; lean_object* v___f_772_; lean_object* v___x_773_; lean_object* v___x_774_; 
v_ringId_771_ = lean_ctor_get(v_a_768_, 0);
lean_inc(v_ringId_771_);
v___f_772_ = lean_alloc_closure((void*)(l_Lean_Meta_Grind_Arith_CommRing_RingM_modifyCommRingState___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_772_, 0, v_ringId_771_);
lean_closure_set(v___f_772_, 1, v_f_767_);
v___x_773_ = l_Lean_Meta_Grind_Arith_CommRing_ringExt;
v___x_774_ = l___private_Lean_Meta_Tactic_Grind_Types_0__Lean_Meta_Grind_SolverExtension_modifyStateImpl___redArg(v___x_773_, v___f_772_, v_a_769_);
return v___x_774_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_RingM_modifyCommRingState___redArg___boxed(lean_object* v_f_775_, lean_object* v_a_776_, lean_object* v_a_777_, lean_object* v_a_778_){
_start:
{
lean_object* v_res_779_; 
v_res_779_ = l_Lean_Meta_Grind_Arith_CommRing_RingM_modifyCommRingState___redArg(v_f_775_, v_a_776_, v_a_777_);
lean_dec(v_a_777_);
lean_dec_ref(v_a_776_);
return v_res_779_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_RingM_modifyCommRingState(lean_object* v_f_780_, lean_object* v_a_781_, lean_object* v_a_782_, lean_object* v_a_783_, lean_object* v_a_784_, lean_object* v_a_785_, lean_object* v_a_786_, lean_object* v_a_787_, lean_object* v_a_788_, lean_object* v_a_789_, lean_object* v_a_790_, lean_object* v_a_791_){
_start:
{
lean_object* v___x_793_; 
v___x_793_ = l_Lean_Meta_Grind_Arith_CommRing_RingM_modifyCommRingState___redArg(v_f_780_, v_a_781_, v_a_782_);
return v___x_793_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_RingM_modifyCommRingState___boxed(lean_object* v_f_794_, lean_object* v_a_795_, lean_object* v_a_796_, lean_object* v_a_797_, lean_object* v_a_798_, lean_object* v_a_799_, lean_object* v_a_800_, lean_object* v_a_801_, lean_object* v_a_802_, lean_object* v_a_803_, lean_object* v_a_804_, lean_object* v_a_805_, lean_object* v_a_806_){
_start:
{
lean_object* v_res_807_; 
v_res_807_ = l_Lean_Meta_Grind_Arith_CommRing_RingM_modifyCommRingState(v_f_794_, v_a_795_, v_a_796_, v_a_797_, v_a_798_, v_a_799_, v_a_800_, v_a_801_, v_a_802_, v_a_803_, v_a_804_, v_a_805_);
lean_dec(v_a_805_);
lean_dec_ref(v_a_804_);
lean_dec(v_a_803_);
lean_dec_ref(v_a_802_);
lean_dec(v_a_801_);
lean_dec_ref(v_a_800_);
lean_dec(v_a_799_);
lean_dec_ref(v_a_798_);
lean_dec(v_a_797_);
lean_dec(v_a_796_);
lean_dec_ref(v_a_795_);
return v_res_807_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadCommRingStateRingM___closed__1(void){
_start:
{
lean_object* v___x_809_; lean_object* v___x_810_; lean_object* v___x_811_; 
v___x_809_ = ((lean_object*)(l_Lean_Meta_Grind_Arith_CommRing_instMonadCommRingStateRingM___closed__0));
v___x_810_ = lean_alloc_closure((void*)(l_Lean_Meta_Grind_Arith_CommRing_RingM_getCommRingState___boxed), 12, 0);
v___x_811_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_811_, 0, v___x_810_);
lean_ctor_set(v___x_811_, 1, v___x_809_);
return v___x_811_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadCommRingStateRingM(void){
_start:
{
lean_object* v___x_812_; 
v___x_812_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_CommRing_instMonadCommRingStateRingM___closed__1, &l_Lean_Meta_Grind_Arith_CommRing_instMonadCommRingStateRingM___closed__1_once, _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadCommRingStateRingM___closed__1);
return v___x_812_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadGetVarRingM___lam__0(lean_object* v___x_813_, lean_object* v_x_814_, lean_object* v___y_815_, lean_object* v___y_816_, lean_object* v___y_817_, lean_object* v___y_818_, lean_object* v___y_819_, lean_object* v___y_820_, lean_object* v___y_821_, lean_object* v___y_822_, lean_object* v___y_823_, lean_object* v___y_824_, lean_object* v___y_825_){
_start:
{
lean_object* v___x_827_; 
v___x_827_ = l_Lean_Meta_Grind_Arith_CommRing_RingM_getCommRingState___redArg(v___y_815_, v___y_816_, v___y_824_);
if (lean_obj_tag(v___x_827_) == 0)
{
lean_object* v_a_828_; lean_object* v___x_830_; uint8_t v_isShared_831_; uint8_t v_isSharedCheck_844_; 
v_a_828_ = lean_ctor_get(v___x_827_, 0);
v_isSharedCheck_844_ = !lean_is_exclusive(v___x_827_);
if (v_isSharedCheck_844_ == 0)
{
v___x_830_ = v___x_827_;
v_isShared_831_ = v_isSharedCheck_844_;
goto v_resetjp_829_;
}
else
{
lean_inc(v_a_828_);
lean_dec(v___x_827_);
v___x_830_ = lean_box(0);
v_isShared_831_ = v_isSharedCheck_844_;
goto v_resetjp_829_;
}
v_resetjp_829_:
{
lean_object* v_toRingState_832_; lean_object* v_vars_833_; lean_object* v_size_834_; uint8_t v___x_835_; 
v_toRingState_832_ = lean_ctor_get(v_a_828_, 0);
lean_inc_ref(v_toRingState_832_);
lean_dec(v_a_828_);
v_vars_833_ = lean_ctor_get(v_toRingState_832_, 0);
lean_inc_ref(v_vars_833_);
lean_dec_ref(v_toRingState_832_);
v_size_834_ = lean_ctor_get(v_vars_833_, 2);
v___x_835_ = lean_nat_dec_lt(v_x_814_, v_size_834_);
if (v___x_835_ == 0)
{
lean_object* v___x_836_; lean_object* v___x_838_; 
lean_dec_ref(v_vars_833_);
v___x_836_ = l_outOfBounds___redArg(v___x_813_);
if (v_isShared_831_ == 0)
{
lean_ctor_set(v___x_830_, 0, v___x_836_);
v___x_838_ = v___x_830_;
goto v_reusejp_837_;
}
else
{
lean_object* v_reuseFailAlloc_839_; 
v_reuseFailAlloc_839_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_839_, 0, v___x_836_);
v___x_838_ = v_reuseFailAlloc_839_;
goto v_reusejp_837_;
}
v_reusejp_837_:
{
return v___x_838_;
}
}
else
{
lean_object* v___x_840_; lean_object* v___x_842_; 
v___x_840_ = l_Lean_PersistentArray_get_x21___redArg(v___x_813_, v_vars_833_, v_x_814_);
lean_dec_ref(v_vars_833_);
if (v_isShared_831_ == 0)
{
lean_ctor_set(v___x_830_, 0, v___x_840_);
v___x_842_ = v___x_830_;
goto v_reusejp_841_;
}
else
{
lean_object* v_reuseFailAlloc_843_; 
v_reuseFailAlloc_843_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_843_, 0, v___x_840_);
v___x_842_ = v_reuseFailAlloc_843_;
goto v_reusejp_841_;
}
v_reusejp_841_:
{
return v___x_842_;
}
}
}
}
else
{
lean_object* v_a_845_; lean_object* v___x_847_; uint8_t v_isShared_848_; uint8_t v_isSharedCheck_852_; 
v_a_845_ = lean_ctor_get(v___x_827_, 0);
v_isSharedCheck_852_ = !lean_is_exclusive(v___x_827_);
if (v_isSharedCheck_852_ == 0)
{
v___x_847_ = v___x_827_;
v_isShared_848_ = v_isSharedCheck_852_;
goto v_resetjp_846_;
}
else
{
lean_inc(v_a_845_);
lean_dec(v___x_827_);
v___x_847_ = lean_box(0);
v_isShared_848_ = v_isSharedCheck_852_;
goto v_resetjp_846_;
}
v_resetjp_846_:
{
lean_object* v___x_850_; 
if (v_isShared_848_ == 0)
{
v___x_850_ = v___x_847_;
goto v_reusejp_849_;
}
else
{
lean_object* v_reuseFailAlloc_851_; 
v_reuseFailAlloc_851_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_851_, 0, v_a_845_);
v___x_850_ = v_reuseFailAlloc_851_;
goto v_reusejp_849_;
}
v_reusejp_849_:
{
return v___x_850_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadGetVarRingM___lam__0___boxed(lean_object* v___x_853_, lean_object* v_x_854_, lean_object* v___y_855_, lean_object* v___y_856_, lean_object* v___y_857_, lean_object* v___y_858_, lean_object* v___y_859_, lean_object* v___y_860_, lean_object* v___y_861_, lean_object* v___y_862_, lean_object* v___y_863_, lean_object* v___y_864_, lean_object* v___y_865_, lean_object* v___y_866_){
_start:
{
lean_object* v_res_867_; 
v_res_867_ = l_Lean_Meta_Grind_Arith_CommRing_instMonadGetVarRingM___lam__0(v___x_853_, v_x_854_, v___y_855_, v___y_856_, v___y_857_, v___y_858_, v___y_859_, v___y_860_, v___y_861_, v___y_862_, v___y_863_, v___y_864_, v___y_865_);
lean_dec(v___y_865_);
lean_dec_ref(v___y_864_);
lean_dec(v___y_863_);
lean_dec_ref(v___y_862_);
lean_dec(v___y_861_);
lean_dec_ref(v___y_860_);
lean_dec(v___y_859_);
lean_dec_ref(v___y_858_);
lean_dec(v___y_857_);
lean_dec(v___y_856_);
lean_dec_ref(v___y_855_);
lean_dec(v_x_854_);
lean_dec_ref(v___x_853_);
return v_res_867_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadGetVarRingM___closed__0(void){
_start:
{
lean_object* v___x_868_; lean_object* v___f_869_; 
v___x_868_ = l_Lean_instInhabitedExpr;
v___f_869_ = lean_alloc_closure((void*)(l_Lean_Meta_Grind_Arith_CommRing_instMonadGetVarRingM___lam__0___boxed), 14, 1);
lean_closure_set(v___f_869_, 0, v___x_868_);
return v___f_869_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadGetVarRingM(void){
_start:
{
lean_object* v___f_870_; 
v___f_870_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_CommRing_instMonadGetVarRingM___closed__0, &l_Lean_Meta_Grind_Arith_CommRing_instMonadGetVarRingM___closed__0_once, _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadGetVarRingM___closed__0);
return v___f_870_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_withCheckCoeffDvd___redArg(lean_object* v_x_871_, lean_object* v_a_872_, lean_object* v_a_873_, lean_object* v_a_874_, lean_object* v_a_875_, lean_object* v_a_876_, lean_object* v_a_877_, lean_object* v_a_878_, lean_object* v_a_879_, lean_object* v_a_880_, lean_object* v_a_881_, lean_object* v_a_882_){
_start:
{
lean_object* v_ringId_884_; uint8_t v___x_885_; lean_object* v___x_886_; lean_object* v___x_887_; 
v_ringId_884_ = lean_ctor_get(v_a_872_, 0);
v___x_885_ = 1;
lean_inc(v_ringId_884_);
v___x_886_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_886_, 0, v_ringId_884_);
lean_ctor_set_uint8(v___x_886_, sizeof(void*)*1, v___x_885_);
lean_inc(v_a_882_);
lean_inc_ref(v_a_881_);
lean_inc(v_a_880_);
lean_inc_ref(v_a_879_);
lean_inc(v_a_878_);
lean_inc_ref(v_a_877_);
lean_inc(v_a_876_);
lean_inc_ref(v_a_875_);
lean_inc(v_a_874_);
lean_inc(v_a_873_);
v___x_887_ = lean_apply_12(v_x_871_, v___x_886_, v_a_873_, v_a_874_, v_a_875_, v_a_876_, v_a_877_, v_a_878_, v_a_879_, v_a_880_, v_a_881_, v_a_882_, lean_box(0));
return v___x_887_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_withCheckCoeffDvd___redArg___boxed(lean_object* v_x_888_, lean_object* v_a_889_, lean_object* v_a_890_, lean_object* v_a_891_, lean_object* v_a_892_, lean_object* v_a_893_, lean_object* v_a_894_, lean_object* v_a_895_, lean_object* v_a_896_, lean_object* v_a_897_, lean_object* v_a_898_, lean_object* v_a_899_, lean_object* v_a_900_){
_start:
{
lean_object* v_res_901_; 
v_res_901_ = l_Lean_Meta_Grind_Arith_CommRing_withCheckCoeffDvd___redArg(v_x_888_, v_a_889_, v_a_890_, v_a_891_, v_a_892_, v_a_893_, v_a_894_, v_a_895_, v_a_896_, v_a_897_, v_a_898_, v_a_899_);
lean_dec(v_a_899_);
lean_dec_ref(v_a_898_);
lean_dec(v_a_897_);
lean_dec_ref(v_a_896_);
lean_dec(v_a_895_);
lean_dec_ref(v_a_894_);
lean_dec(v_a_893_);
lean_dec_ref(v_a_892_);
lean_dec(v_a_891_);
lean_dec(v_a_890_);
lean_dec_ref(v_a_889_);
return v_res_901_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_withCheckCoeffDvd(lean_object* v_00_u03b1_902_, lean_object* v_x_903_, lean_object* v_a_904_, lean_object* v_a_905_, lean_object* v_a_906_, lean_object* v_a_907_, lean_object* v_a_908_, lean_object* v_a_909_, lean_object* v_a_910_, lean_object* v_a_911_, lean_object* v_a_912_, lean_object* v_a_913_, lean_object* v_a_914_){
_start:
{
lean_object* v_ringId_916_; uint8_t v___x_917_; lean_object* v___x_918_; lean_object* v___x_919_; 
v_ringId_916_ = lean_ctor_get(v_a_904_, 0);
v___x_917_ = 1;
lean_inc(v_ringId_916_);
v___x_918_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_918_, 0, v_ringId_916_);
lean_ctor_set_uint8(v___x_918_, sizeof(void*)*1, v___x_917_);
lean_inc(v_a_914_);
lean_inc_ref(v_a_913_);
lean_inc(v_a_912_);
lean_inc_ref(v_a_911_);
lean_inc(v_a_910_);
lean_inc_ref(v_a_909_);
lean_inc(v_a_908_);
lean_inc_ref(v_a_907_);
lean_inc(v_a_906_);
lean_inc(v_a_905_);
v___x_919_ = lean_apply_12(v_x_903_, v___x_918_, v_a_905_, v_a_906_, v_a_907_, v_a_908_, v_a_909_, v_a_910_, v_a_911_, v_a_912_, v_a_913_, v_a_914_, lean_box(0));
return v___x_919_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_withCheckCoeffDvd___boxed(lean_object* v_00_u03b1_920_, lean_object* v_x_921_, lean_object* v_a_922_, lean_object* v_a_923_, lean_object* v_a_924_, lean_object* v_a_925_, lean_object* v_a_926_, lean_object* v_a_927_, lean_object* v_a_928_, lean_object* v_a_929_, lean_object* v_a_930_, lean_object* v_a_931_, lean_object* v_a_932_, lean_object* v_a_933_){
_start:
{
lean_object* v_res_934_; 
v_res_934_ = l_Lean_Meta_Grind_Arith_CommRing_withCheckCoeffDvd(v_00_u03b1_920_, v_x_921_, v_a_922_, v_a_923_, v_a_924_, v_a_925_, v_a_926_, v_a_927_, v_a_928_, v_a_929_, v_a_930_, v_a_931_, v_a_932_);
lean_dec(v_a_932_);
lean_dec_ref(v_a_931_);
lean_dec(v_a_930_);
lean_dec_ref(v_a_929_);
lean_dec(v_a_928_);
lean_dec_ref(v_a_927_);
lean_dec(v_a_926_);
lean_dec_ref(v_a_925_);
lean_dec(v_a_924_);
lean_dec(v_a_923_);
lean_dec_ref(v_a_922_);
return v_res_934_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_checkCoeffDvd___redArg(lean_object* v_a_935_){
_start:
{
uint8_t v_checkCoeffDvd_937_; lean_object* v___x_938_; lean_object* v___x_939_; 
v_checkCoeffDvd_937_ = lean_ctor_get_uint8(v_a_935_, sizeof(void*)*1);
v___x_938_ = lean_box(v_checkCoeffDvd_937_);
v___x_939_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_939_, 0, v___x_938_);
return v___x_939_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_checkCoeffDvd___redArg___boxed(lean_object* v_a_940_, lean_object* v_a_941_){
_start:
{
lean_object* v_res_942_; 
v_res_942_ = l_Lean_Meta_Grind_Arith_CommRing_checkCoeffDvd___redArg(v_a_940_);
lean_dec_ref(v_a_940_);
return v_res_942_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_checkCoeffDvd(lean_object* v_a_943_, lean_object* v_a_944_, lean_object* v_a_945_, lean_object* v_a_946_, lean_object* v_a_947_, lean_object* v_a_948_, lean_object* v_a_949_, lean_object* v_a_950_, lean_object* v_a_951_, lean_object* v_a_952_, lean_object* v_a_953_){
_start:
{
lean_object* v___x_955_; 
v___x_955_ = l_Lean_Meta_Grind_Arith_CommRing_checkCoeffDvd___redArg(v_a_943_);
return v___x_955_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_checkCoeffDvd___boxed(lean_object* v_a_956_, lean_object* v_a_957_, lean_object* v_a_958_, lean_object* v_a_959_, lean_object* v_a_960_, lean_object* v_a_961_, lean_object* v_a_962_, lean_object* v_a_963_, lean_object* v_a_964_, lean_object* v_a_965_, lean_object* v_a_966_, lean_object* v_a_967_){
_start:
{
lean_object* v_res_968_; 
v_res_968_ = l_Lean_Meta_Grind_Arith_CommRing_checkCoeffDvd(v_a_956_, v_a_957_, v_a_958_, v_a_959_, v_a_960_, v_a_961_, v_a_962_, v_a_963_, v_a_964_, v_a_965_, v_a_966_);
lean_dec(v_a_966_);
lean_dec_ref(v_a_965_);
lean_dec(v_a_964_);
lean_dec_ref(v_a_963_);
lean_dec(v_a_962_);
lean_dec_ref(v_a_961_);
lean_dec(v_a_960_);
lean_dec_ref(v_a_959_);
lean_dec(v_a_958_);
lean_dec(v_a_957_);
lean_dec_ref(v_a_956_);
return v_res_968_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_CommRing_getTermRingId_x3f_spec__0_spec__0_spec__1___redArg___usize(lean_object* v_keys_969_, lean_object* v_vals_970_, size_t v_i_971_, lean_object* v_k_972_){
_start:
{
size_t v___x_973_; uint8_t v___x_974_; 
v___x_973_ = lean_array_size(v_keys_969_);
v___x_974_ = lean_usize_dec_lt(v_i_971_, v___x_973_);
if (v___x_974_ == 0)
{
lean_object* v___x_975_; 
v___x_975_ = lean_box(0);
return v___x_975_;
}
else
{
lean_object* v_k_x27_976_; size_t v___x_977_; size_t v___x_978_; uint8_t v___x_979_; 
v_k_x27_976_ = lean_array_uget_borrowed(v_keys_969_, v_i_971_);
v___x_977_ = lean_ptr_addr(v_k_972_);
v___x_978_ = lean_ptr_addr(v_k_x27_976_);
v___x_979_ = lean_usize_dec_eq(v___x_977_, v___x_978_);
if (v___x_979_ == 0)
{
size_t v___x_980_; size_t v___x_981_; 
v___x_980_ = ((size_t)1ULL);
v___x_981_ = lean_usize_add(v_i_971_, v___x_980_);
v_i_971_ = v___x_981_;
goto _start;
}
else
{
lean_object* v___x_983_; lean_object* v___x_984_; 
v___x_983_ = lean_array_uget_borrowed(v_vals_970_, v_i_971_);
lean_inc(v___x_983_);
v___x_984_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_984_, 0, v___x_983_);
return v___x_984_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_CommRing_getTermRingId_x3f_spec__0_spec__0_spec__1___redArg(lean_object* v_keys_985_, lean_object* v_vals_986_, lean_object* v_i_987_, lean_object* v_k_988_){
_start:
{
uint8_t v___x_989_; 
v___x_989_ = lean_is_scalar(v_i_987_);
if (v___x_989_ == 0)
{
lean_object* v___x_990_; uint8_t v___x_991_; 
v___x_990_ = lean_array_get_size(v_keys_985_);
v___x_991_ = lean_nat_dec_lt(v_i_987_, v___x_990_);
if (v___x_991_ == 0)
{
lean_object* v___x_992_; 
lean_dec(v_i_987_);
v___x_992_ = lean_box(0);
return v___x_992_;
}
else
{
lean_object* v_k_x27_993_; size_t v___x_994_; size_t v___x_995_; uint8_t v___x_996_; 
v_k_x27_993_ = lean_array_fget_borrowed(v_keys_985_, v_i_987_);
v___x_994_ = lean_ptr_addr(v_k_988_);
v___x_995_ = lean_ptr_addr(v_k_x27_993_);
v___x_996_ = lean_usize_dec_eq(v___x_994_, v___x_995_);
if (v___x_996_ == 0)
{
lean_object* v___x_997_; lean_object* v___x_998_; 
v___x_997_ = lean_unsigned_to_nat(1u);
v___x_998_ = lean_nat_add(v_i_987_, v___x_997_);
lean_dec(v_i_987_);
v_i_987_ = v___x_998_;
goto _start;
}
else
{
lean_object* v___x_1000_; lean_object* v___x_1001_; 
v___x_1000_ = lean_array_fget_borrowed(v_vals_986_, v_i_987_);
lean_dec(v_i_987_);
lean_inc(v___x_1000_);
v___x_1001_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1001_, 0, v___x_1000_);
return v___x_1001_;
}
}
}
else
{
size_t v___x_1002_; lean_object* v___x_1003_; 
v___x_1002_ = lean_usize_of_nat(v_i_987_);
lean_dec(v_i_987_);
v___x_1003_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_CommRing_getTermRingId_x3f_spec__0_spec__0_spec__1___redArg___usize(v_keys_985_, v_vals_986_, v___x_1002_, v_k_988_);
return v___x_1003_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_CommRing_getTermRingId_x3f_spec__0_spec__0_spec__1___redArg___usize___boxed(lean_object* v_keys_1004_, lean_object* v_vals_1005_, lean_object* v_i_1006_, lean_object* v_k_1007_){
_start:
{
size_t v_i_boxed_1008_; lean_object* v_res_1009_; 
v_i_boxed_1008_ = lean_unbox_usize(v_i_1006_);
lean_dec(v_i_1006_);
v_res_1009_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_CommRing_getTermRingId_x3f_spec__0_spec__0_spec__1___redArg___usize(v_keys_1004_, v_vals_1005_, v_i_boxed_1008_, v_k_1007_);
lean_dec_ref(v_k_1007_);
lean_dec_ref(v_vals_1005_);
lean_dec_ref(v_keys_1004_);
return v_res_1009_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_CommRing_getTermRingId_x3f_spec__0_spec__0_spec__1___redArg___boxed(lean_object* v_keys_1010_, lean_object* v_vals_1011_, lean_object* v_i_1012_, lean_object* v_k_1013_){
_start:
{
lean_object* v_res_1014_; 
v_res_1014_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_CommRing_getTermRingId_x3f_spec__0_spec__0_spec__1___redArg(v_keys_1010_, v_vals_1011_, v_i_1012_, v_k_1013_);
lean_dec_ref(v_k_1013_);
lean_dec_ref(v_vals_1011_);
lean_dec_ref(v_keys_1010_);
return v_res_1014_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_CommRing_getTermRingId_x3f_spec__0_spec__0___redArg(lean_object* v_x_1015_, size_t v_x_1016_, lean_object* v_x_1017_){
_start:
{
if (lean_obj_tag(v_x_1015_) == 0)
{
lean_object* v_es_1018_; lean_object* v___x_1019_; size_t v___x_1020_; size_t v___x_1021_; lean_object* v_j_1022_; lean_object* v___x_1023_; 
v_es_1018_ = lean_ctor_get(v_x_1015_, 0);
v___x_1019_ = lean_box(2);
v___x_1020_ = ((size_t)31ULL);
v___x_1021_ = lean_usize_land(v_x_1016_, v___x_1020_);
v_j_1022_ = lean_usize_to_nat(v___x_1021_);
v___x_1023_ = lean_array_get_borrowed(v___x_1019_, v_es_1018_, v_j_1022_);
lean_dec(v_j_1022_);
switch(lean_obj_tag(v___x_1023_))
{
case 0:
{
lean_object* v_key_1024_; lean_object* v_val_1025_; size_t v___x_1026_; size_t v___x_1027_; uint8_t v___x_1028_; 
v_key_1024_ = lean_ctor_get(v___x_1023_, 0);
v_val_1025_ = lean_ctor_get(v___x_1023_, 1);
v___x_1026_ = lean_ptr_addr(v_x_1017_);
v___x_1027_ = lean_ptr_addr(v_key_1024_);
v___x_1028_ = lean_usize_dec_eq(v___x_1026_, v___x_1027_);
if (v___x_1028_ == 0)
{
lean_object* v___x_1029_; 
v___x_1029_ = lean_box(0);
return v___x_1029_;
}
else
{
lean_object* v___x_1030_; 
lean_inc(v_val_1025_);
v___x_1030_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1030_, 0, v_val_1025_);
return v___x_1030_;
}
}
case 1:
{
lean_object* v_node_1031_; size_t v___x_1032_; size_t v___x_1033_; 
v_node_1031_ = lean_ctor_get(v___x_1023_, 0);
v___x_1032_ = ((size_t)5ULL);
v___x_1033_ = lean_usize_shift_right(v_x_1016_, v___x_1032_);
v_x_1015_ = v_node_1031_;
v_x_1016_ = v___x_1033_;
goto _start;
}
default: 
{
lean_object* v___x_1035_; 
v___x_1035_ = lean_box(0);
return v___x_1035_;
}
}
}
else
{
lean_object* v_ks_1036_; lean_object* v_vs_1037_; lean_object* v___x_1038_; lean_object* v___x_1039_; 
v_ks_1036_ = lean_ctor_get(v_x_1015_, 0);
v_vs_1037_ = lean_ctor_get(v_x_1015_, 1);
v___x_1038_ = lean_unsigned_to_nat(0u);
v___x_1039_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_CommRing_getTermRingId_x3f_spec__0_spec__0_spec__1___redArg(v_ks_1036_, v_vs_1037_, v___x_1038_, v_x_1017_);
return v___x_1039_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_CommRing_getTermRingId_x3f_spec__0_spec__0___redArg___boxed(lean_object* v_x_1040_, lean_object* v_x_1041_, lean_object* v_x_1042_){
_start:
{
size_t v_x_962__boxed_1043_; lean_object* v_res_1044_; 
v_x_962__boxed_1043_ = lean_unbox_usize(v_x_1041_);
lean_dec(v_x_1041_);
v_res_1044_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_CommRing_getTermRingId_x3f_spec__0_spec__0___redArg(v_x_1040_, v_x_962__boxed_1043_, v_x_1042_);
lean_dec_ref(v_x_1042_);
lean_dec_ref(v_x_1040_);
return v_res_1044_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_CommRing_getTermRingId_x3f_spec__0___redArg(lean_object* v_x_1045_, lean_object* v_x_1046_){
_start:
{
size_t v___x_1047_; size_t v___x_1048_; size_t v___x_1049_; uint64_t v___x_1050_; size_t v___x_1051_; lean_object* v___x_1052_; 
v___x_1047_ = lean_ptr_addr(v_x_1046_);
v___x_1048_ = ((size_t)3ULL);
v___x_1049_ = lean_usize_shift_right(v___x_1047_, v___x_1048_);
v___x_1050_ = lean_usize_to_uint64(v___x_1049_);
v___x_1051_ = lean_uint64_to_usize(v___x_1050_);
v___x_1052_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_CommRing_getTermRingId_x3f_spec__0_spec__0___redArg(v_x_1045_, v___x_1051_, v_x_1046_);
return v___x_1052_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_CommRing_getTermRingId_x3f_spec__0___redArg___boxed(lean_object* v_x_1053_, lean_object* v_x_1054_){
_start:
{
lean_object* v_res_1055_; 
v_res_1055_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_CommRing_getTermRingId_x3f_spec__0___redArg(v_x_1053_, v_x_1054_);
lean_dec_ref(v_x_1054_);
lean_dec_ref(v_x_1053_);
return v_res_1055_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_getTermRingId_x3f___redArg(lean_object* v_e_1056_, lean_object* v_a_1057_, lean_object* v_a_1058_){
_start:
{
lean_object* v___x_1060_; 
v___x_1060_ = l_Lean_Meta_Grind_Arith_CommRing_get_x27___redArg(v_a_1057_, v_a_1058_);
if (lean_obj_tag(v___x_1060_) == 0)
{
lean_object* v_a_1061_; lean_object* v___x_1063_; uint8_t v_isShared_1064_; uint8_t v_isSharedCheck_1070_; 
v_a_1061_ = lean_ctor_get(v___x_1060_, 0);
v_isSharedCheck_1070_ = !lean_is_exclusive(v___x_1060_);
if (v_isSharedCheck_1070_ == 0)
{
v___x_1063_ = v___x_1060_;
v_isShared_1064_ = v_isSharedCheck_1070_;
goto v_resetjp_1062_;
}
else
{
lean_inc(v_a_1061_);
lean_dec(v___x_1060_);
v___x_1063_ = lean_box(0);
v_isShared_1064_ = v_isSharedCheck_1070_;
goto v_resetjp_1062_;
}
v_resetjp_1062_:
{
lean_object* v_exprToRingId_1065_; lean_object* v___x_1066_; lean_object* v___x_1068_; 
v_exprToRingId_1065_ = lean_ctor_get(v_a_1061_, 1);
lean_inc_ref(v_exprToRingId_1065_);
lean_dec(v_a_1061_);
v___x_1066_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_CommRing_getTermRingId_x3f_spec__0___redArg(v_exprToRingId_1065_, v_e_1056_);
lean_dec_ref(v_exprToRingId_1065_);
if (v_isShared_1064_ == 0)
{
lean_ctor_set(v___x_1063_, 0, v___x_1066_);
v___x_1068_ = v___x_1063_;
goto v_reusejp_1067_;
}
else
{
lean_object* v_reuseFailAlloc_1069_; 
v_reuseFailAlloc_1069_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1069_, 0, v___x_1066_);
v___x_1068_ = v_reuseFailAlloc_1069_;
goto v_reusejp_1067_;
}
v_reusejp_1067_:
{
return v___x_1068_;
}
}
}
else
{
lean_object* v_a_1071_; lean_object* v___x_1073_; uint8_t v_isShared_1074_; uint8_t v_isSharedCheck_1078_; 
v_a_1071_ = lean_ctor_get(v___x_1060_, 0);
v_isSharedCheck_1078_ = !lean_is_exclusive(v___x_1060_);
if (v_isSharedCheck_1078_ == 0)
{
v___x_1073_ = v___x_1060_;
v_isShared_1074_ = v_isSharedCheck_1078_;
goto v_resetjp_1072_;
}
else
{
lean_inc(v_a_1071_);
lean_dec(v___x_1060_);
v___x_1073_ = lean_box(0);
v_isShared_1074_ = v_isSharedCheck_1078_;
goto v_resetjp_1072_;
}
v_resetjp_1072_:
{
lean_object* v___x_1076_; 
if (v_isShared_1074_ == 0)
{
v___x_1076_ = v___x_1073_;
goto v_reusejp_1075_;
}
else
{
lean_object* v_reuseFailAlloc_1077_; 
v_reuseFailAlloc_1077_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1077_, 0, v_a_1071_);
v___x_1076_ = v_reuseFailAlloc_1077_;
goto v_reusejp_1075_;
}
v_reusejp_1075_:
{
return v___x_1076_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_getTermRingId_x3f___redArg___boxed(lean_object* v_e_1079_, lean_object* v_a_1080_, lean_object* v_a_1081_, lean_object* v_a_1082_){
_start:
{
lean_object* v_res_1083_; 
v_res_1083_ = l_Lean_Meta_Grind_Arith_CommRing_getTermRingId_x3f___redArg(v_e_1079_, v_a_1080_, v_a_1081_);
lean_dec_ref(v_a_1081_);
lean_dec(v_a_1080_);
lean_dec_ref(v_e_1079_);
return v_res_1083_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_getTermRingId_x3f(lean_object* v_e_1084_, lean_object* v_a_1085_, lean_object* v_a_1086_, lean_object* v_a_1087_, lean_object* v_a_1088_, lean_object* v_a_1089_, lean_object* v_a_1090_, lean_object* v_a_1091_, lean_object* v_a_1092_, lean_object* v_a_1093_, lean_object* v_a_1094_){
_start:
{
lean_object* v___x_1096_; 
v___x_1096_ = l_Lean_Meta_Grind_Arith_CommRing_getTermRingId_x3f___redArg(v_e_1084_, v_a_1085_, v_a_1093_);
return v___x_1096_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_getTermRingId_x3f___boxed(lean_object* v_e_1097_, lean_object* v_a_1098_, lean_object* v_a_1099_, lean_object* v_a_1100_, lean_object* v_a_1101_, lean_object* v_a_1102_, lean_object* v_a_1103_, lean_object* v_a_1104_, lean_object* v_a_1105_, lean_object* v_a_1106_, lean_object* v_a_1107_, lean_object* v_a_1108_){
_start:
{
lean_object* v_res_1109_; 
v_res_1109_ = l_Lean_Meta_Grind_Arith_CommRing_getTermRingId_x3f(v_e_1097_, v_a_1098_, v_a_1099_, v_a_1100_, v_a_1101_, v_a_1102_, v_a_1103_, v_a_1104_, v_a_1105_, v_a_1106_, v_a_1107_);
lean_dec(v_a_1107_);
lean_dec_ref(v_a_1106_);
lean_dec(v_a_1105_);
lean_dec_ref(v_a_1104_);
lean_dec(v_a_1103_);
lean_dec_ref(v_a_1102_);
lean_dec(v_a_1101_);
lean_dec_ref(v_a_1100_);
lean_dec(v_a_1099_);
lean_dec(v_a_1098_);
lean_dec_ref(v_e_1097_);
return v_res_1109_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_CommRing_getTermRingId_x3f_spec__0(lean_object* v_00_u03b2_1110_, lean_object* v_x_1111_, lean_object* v_x_1112_){
_start:
{
lean_object* v___x_1113_; 
v___x_1113_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_CommRing_getTermRingId_x3f_spec__0___redArg(v_x_1111_, v_x_1112_);
return v___x_1113_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_CommRing_getTermRingId_x3f_spec__0___boxed(lean_object* v_00_u03b2_1114_, lean_object* v_x_1115_, lean_object* v_x_1116_){
_start:
{
lean_object* v_res_1117_; 
v_res_1117_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_CommRing_getTermRingId_x3f_spec__0(v_00_u03b2_1114_, v_x_1115_, v_x_1116_);
lean_dec_ref(v_x_1116_);
lean_dec_ref(v_x_1115_);
return v_res_1117_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_CommRing_getTermRingId_x3f_spec__0_spec__0(lean_object* v_00_u03b2_1118_, lean_object* v_x_1119_, size_t v_x_1120_, lean_object* v_x_1121_){
_start:
{
lean_object* v___x_1122_; 
v___x_1122_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_CommRing_getTermRingId_x3f_spec__0_spec__0___redArg(v_x_1119_, v_x_1120_, v_x_1121_);
return v___x_1122_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_CommRing_getTermRingId_x3f_spec__0_spec__0___boxed(lean_object* v_00_u03b2_1123_, lean_object* v_x_1124_, lean_object* v_x_1125_, lean_object* v_x_1126_){
_start:
{
size_t v_x_1083__boxed_1127_; lean_object* v_res_1128_; 
v_x_1083__boxed_1127_ = lean_unbox_usize(v_x_1125_);
lean_dec(v_x_1125_);
v_res_1128_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_CommRing_getTermRingId_x3f_spec__0_spec__0(v_00_u03b2_1123_, v_x_1124_, v_x_1083__boxed_1127_, v_x_1126_);
lean_dec_ref(v_x_1126_);
lean_dec_ref(v_x_1124_);
return v_res_1128_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_CommRing_getTermRingId_x3f_spec__0_spec__0_spec__1(lean_object* v_00_u03b2_1129_, lean_object* v_keys_1130_, lean_object* v_vals_1131_, lean_object* v_heq_1132_, lean_object* v_i_1133_, lean_object* v_k_1134_){
_start:
{
lean_object* v___x_1135_; 
v___x_1135_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_CommRing_getTermRingId_x3f_spec__0_spec__0_spec__1___redArg(v_keys_1130_, v_vals_1131_, v_i_1133_, v_k_1134_);
return v___x_1135_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_CommRing_getTermRingId_x3f_spec__0_spec__0_spec__1___boxed(lean_object* v_00_u03b2_1136_, lean_object* v_keys_1137_, lean_object* v_vals_1138_, lean_object* v_heq_1139_, lean_object* v_i_1140_, lean_object* v_k_1141_){
_start:
{
lean_object* v_res_1142_; 
v_res_1142_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_CommRing_getTermRingId_x3f_spec__0_spec__0_spec__1(v_00_u03b2_1136_, v_keys_1137_, v_vals_1138_, v_heq_1139_, v_i_1140_, v_k_1141_);
lean_dec_ref(v_k_1141_);
lean_dec_ref(v_vals_1138_);
lean_dec_ref(v_keys_1137_);
return v_res_1142_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_nonzeroChar_x3f___redArg___lam__0(lean_object* v_toPure_1143_, lean_object* v_____do__lift_1144_){
_start:
{
lean_object* v_charInst_x3f_1145_; 
v_charInst_x3f_1145_ = lean_ctor_get(v_____do__lift_1144_, 5);
lean_inc(v_charInst_x3f_1145_);
lean_dec_ref(v_____do__lift_1144_);
if (lean_obj_tag(v_charInst_x3f_1145_) == 1)
{
lean_object* v_val_1149_; lean_object* v___x_1151_; uint8_t v_isShared_1152_; uint8_t v_isSharedCheck_1160_; 
v_val_1149_ = lean_ctor_get(v_charInst_x3f_1145_, 0);
v_isSharedCheck_1160_ = !lean_is_exclusive(v_charInst_x3f_1145_);
if (v_isSharedCheck_1160_ == 0)
{
v___x_1151_ = v_charInst_x3f_1145_;
v_isShared_1152_ = v_isSharedCheck_1160_;
goto v_resetjp_1150_;
}
else
{
lean_inc(v_val_1149_);
lean_dec(v_charInst_x3f_1145_);
v___x_1151_ = lean_box(0);
v_isShared_1152_ = v_isSharedCheck_1160_;
goto v_resetjp_1150_;
}
v_resetjp_1150_:
{
lean_object* v_snd_1153_; lean_object* v___x_1154_; uint8_t v___x_1155_; 
v_snd_1153_ = lean_ctor_get(v_val_1149_, 1);
lean_inc(v_snd_1153_);
lean_dec(v_val_1149_);
v___x_1154_ = lean_unsigned_to_nat(0u);
v___x_1155_ = lean_nat_dec_eq(v_snd_1153_, v___x_1154_);
if (v___x_1155_ == 0)
{
lean_object* v___x_1157_; 
if (v_isShared_1152_ == 0)
{
lean_ctor_set(v___x_1151_, 0, v_snd_1153_);
v___x_1157_ = v___x_1151_;
goto v_reusejp_1156_;
}
else
{
lean_object* v_reuseFailAlloc_1159_; 
v_reuseFailAlloc_1159_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1159_, 0, v_snd_1153_);
v___x_1157_ = v_reuseFailAlloc_1159_;
goto v_reusejp_1156_;
}
v_reusejp_1156_:
{
lean_object* v___x_1158_; 
v___x_1158_ = lean_apply_2(v_toPure_1143_, lean_box(0), v___x_1157_);
return v___x_1158_;
}
}
else
{
lean_dec(v_snd_1153_);
lean_del_object(v___x_1151_);
goto v___jp_1146_;
}
}
}
else
{
lean_dec(v_charInst_x3f_1145_);
goto v___jp_1146_;
}
v___jp_1146_:
{
lean_object* v___x_1147_; lean_object* v___x_1148_; 
v___x_1147_ = lean_box(0);
v___x_1148_ = lean_apply_2(v_toPure_1143_, lean_box(0), v___x_1147_);
return v___x_1148_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_nonzeroChar_x3f___redArg(lean_object* v_inst_1161_, lean_object* v_inst_1162_){
_start:
{
lean_object* v_toApplicative_1163_; lean_object* v_toBind_1164_; lean_object* v_getRing_1165_; lean_object* v_toPure_1166_; lean_object* v___f_1167_; lean_object* v___x_1168_; 
v_toApplicative_1163_ = lean_ctor_get(v_inst_1161_, 0);
lean_inc_ref(v_toApplicative_1163_);
v_toBind_1164_ = lean_ctor_get(v_inst_1161_, 1);
lean_inc(v_toBind_1164_);
lean_dec_ref(v_inst_1161_);
v_getRing_1165_ = lean_ctor_get(v_inst_1162_, 0);
lean_inc(v_getRing_1165_);
lean_dec_ref(v_inst_1162_);
v_toPure_1166_ = lean_ctor_get(v_toApplicative_1163_, 1);
lean_inc(v_toPure_1166_);
lean_dec_ref(v_toApplicative_1163_);
v___f_1167_ = lean_alloc_closure((void*)(l_Lean_Meta_Grind_Arith_CommRing_nonzeroChar_x3f___redArg___lam__0), 2, 1);
lean_closure_set(v___f_1167_, 0, v_toPure_1166_);
v___x_1168_ = lean_apply_4(v_toBind_1164_, lean_box(0), lean_box(0), v_getRing_1165_, v___f_1167_);
return v___x_1168_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_nonzeroChar_x3f(lean_object* v_m_1169_, lean_object* v_inst_1170_, lean_object* v_inst_1171_){
_start:
{
lean_object* v___x_1172_; 
v___x_1172_ = l_Lean_Meta_Grind_Arith_CommRing_nonzeroChar_x3f___redArg(v_inst_1170_, v_inst_1171_);
return v___x_1172_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_nonzeroCharInst_x3f___redArg___lam__0(lean_object* v_toPure_1173_, lean_object* v_____do__lift_1174_){
_start:
{
lean_object* v_charInst_x3f_1175_; 
v_charInst_x3f_1175_ = lean_ctor_get(v_____do__lift_1174_, 5);
lean_inc(v_charInst_x3f_1175_);
lean_dec_ref(v_____do__lift_1174_);
if (lean_obj_tag(v_charInst_x3f_1175_) == 1)
{
lean_object* v_val_1179_; lean_object* v_snd_1180_; lean_object* v___x_1181_; uint8_t v___x_1182_; 
v_val_1179_ = lean_ctor_get(v_charInst_x3f_1175_, 0);
v_snd_1180_ = lean_ctor_get(v_val_1179_, 1);
v___x_1181_ = lean_unsigned_to_nat(0u);
v___x_1182_ = lean_nat_dec_eq(v_snd_1180_, v___x_1181_);
if (v___x_1182_ == 0)
{
lean_object* v___x_1183_; 
v___x_1183_ = lean_apply_2(v_toPure_1173_, lean_box(0), v_charInst_x3f_1175_);
return v___x_1183_;
}
else
{
lean_dec_ref_known(v_charInst_x3f_1175_, 1);
goto v___jp_1176_;
}
}
else
{
lean_dec(v_charInst_x3f_1175_);
goto v___jp_1176_;
}
v___jp_1176_:
{
lean_object* v___x_1177_; lean_object* v___x_1178_; 
v___x_1177_ = lean_box(0);
v___x_1178_ = lean_apply_2(v_toPure_1173_, lean_box(0), v___x_1177_);
return v___x_1178_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_nonzeroCharInst_x3f___redArg(lean_object* v_inst_1184_, lean_object* v_inst_1185_){
_start:
{
lean_object* v_toApplicative_1186_; lean_object* v_toBind_1187_; lean_object* v_getRing_1188_; lean_object* v_toPure_1189_; lean_object* v___f_1190_; lean_object* v___x_1191_; 
v_toApplicative_1186_ = lean_ctor_get(v_inst_1184_, 0);
lean_inc_ref(v_toApplicative_1186_);
v_toBind_1187_ = lean_ctor_get(v_inst_1184_, 1);
lean_inc(v_toBind_1187_);
lean_dec_ref(v_inst_1184_);
v_getRing_1188_ = lean_ctor_get(v_inst_1185_, 0);
lean_inc(v_getRing_1188_);
lean_dec_ref(v_inst_1185_);
v_toPure_1189_ = lean_ctor_get(v_toApplicative_1186_, 1);
lean_inc(v_toPure_1189_);
lean_dec_ref(v_toApplicative_1186_);
v___f_1190_ = lean_alloc_closure((void*)(l_Lean_Meta_Grind_Arith_CommRing_nonzeroCharInst_x3f___redArg___lam__0), 2, 1);
lean_closure_set(v___f_1190_, 0, v_toPure_1189_);
v___x_1191_ = lean_apply_4(v_toBind_1187_, lean_box(0), lean_box(0), v_getRing_1188_, v___f_1190_);
return v___x_1191_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_nonzeroCharInst_x3f(lean_object* v_m_1192_, lean_object* v_inst_1193_, lean_object* v_inst_1194_){
_start:
{
lean_object* v___x_1195_; 
v___x_1195_ = l_Lean_Meta_Grind_Arith_CommRing_nonzeroCharInst_x3f___redArg(v_inst_1193_, v_inst_1194_);
return v___x_1195_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_charOneInst_x3f___redArg___lam__0(lean_object* v_toPure_1196_, lean_object* v_____do__lift_1197_){
_start:
{
lean_object* v_charInst_x3f_1198_; 
v_charInst_x3f_1198_ = lean_ctor_get(v_____do__lift_1197_, 5);
lean_inc(v_charInst_x3f_1198_);
lean_dec_ref(v_____do__lift_1197_);
if (lean_obj_tag(v_charInst_x3f_1198_) == 1)
{
lean_object* v_val_1202_; lean_object* v___x_1204_; uint8_t v_isShared_1205_; uint8_t v_isSharedCheck_1214_; 
v_val_1202_ = lean_ctor_get(v_charInst_x3f_1198_, 0);
v_isSharedCheck_1214_ = !lean_is_exclusive(v_charInst_x3f_1198_);
if (v_isSharedCheck_1214_ == 0)
{
v___x_1204_ = v_charInst_x3f_1198_;
v_isShared_1205_ = v_isSharedCheck_1214_;
goto v_resetjp_1203_;
}
else
{
lean_inc(v_val_1202_);
lean_dec(v_charInst_x3f_1198_);
v___x_1204_ = lean_box(0);
v_isShared_1205_ = v_isSharedCheck_1214_;
goto v_resetjp_1203_;
}
v_resetjp_1203_:
{
lean_object* v_fst_1206_; lean_object* v_snd_1207_; lean_object* v___x_1208_; uint8_t v___x_1209_; 
v_fst_1206_ = lean_ctor_get(v_val_1202_, 0);
lean_inc(v_fst_1206_);
v_snd_1207_ = lean_ctor_get(v_val_1202_, 1);
lean_inc(v_snd_1207_);
lean_dec(v_val_1202_);
v___x_1208_ = lean_unsigned_to_nat(1u);
v___x_1209_ = lean_nat_dec_eq(v_snd_1207_, v___x_1208_);
lean_dec(v_snd_1207_);
if (v___x_1209_ == 0)
{
lean_dec(v_fst_1206_);
lean_del_object(v___x_1204_);
goto v___jp_1199_;
}
else
{
lean_object* v___x_1211_; 
if (v_isShared_1205_ == 0)
{
lean_ctor_set(v___x_1204_, 0, v_fst_1206_);
v___x_1211_ = v___x_1204_;
goto v_reusejp_1210_;
}
else
{
lean_object* v_reuseFailAlloc_1213_; 
v_reuseFailAlloc_1213_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1213_, 0, v_fst_1206_);
v___x_1211_ = v_reuseFailAlloc_1213_;
goto v_reusejp_1210_;
}
v_reusejp_1210_:
{
lean_object* v___x_1212_; 
v___x_1212_ = lean_apply_2(v_toPure_1196_, lean_box(0), v___x_1211_);
return v___x_1212_;
}
}
}
}
else
{
lean_dec(v_charInst_x3f_1198_);
goto v___jp_1199_;
}
v___jp_1199_:
{
lean_object* v___x_1200_; lean_object* v___x_1201_; 
v___x_1200_ = lean_box(0);
v___x_1201_ = lean_apply_2(v_toPure_1196_, lean_box(0), v___x_1200_);
return v___x_1201_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_charOneInst_x3f___redArg(lean_object* v_inst_1215_, lean_object* v_inst_1216_){
_start:
{
lean_object* v_toApplicative_1217_; lean_object* v_toBind_1218_; lean_object* v_getRing_1219_; lean_object* v_toPure_1220_; lean_object* v___f_1221_; lean_object* v___x_1222_; 
v_toApplicative_1217_ = lean_ctor_get(v_inst_1215_, 0);
lean_inc_ref(v_toApplicative_1217_);
v_toBind_1218_ = lean_ctor_get(v_inst_1215_, 1);
lean_inc(v_toBind_1218_);
lean_dec_ref(v_inst_1215_);
v_getRing_1219_ = lean_ctor_get(v_inst_1216_, 0);
lean_inc(v_getRing_1219_);
lean_dec_ref(v_inst_1216_);
v_toPure_1220_ = lean_ctor_get(v_toApplicative_1217_, 1);
lean_inc(v_toPure_1220_);
lean_dec_ref(v_toApplicative_1217_);
v___f_1221_ = lean_alloc_closure((void*)(l_Lean_Meta_Grind_Arith_CommRing_charOneInst_x3f___redArg___lam__0), 2, 1);
lean_closure_set(v___f_1221_, 0, v_toPure_1220_);
v___x_1222_ = lean_apply_4(v_toBind_1218_, lean_box(0), lean_box(0), v_getRing_1219_, v___f_1221_);
return v___x_1222_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_charOneInst_x3f(lean_object* v_m_1223_, lean_object* v_inst_1224_, lean_object* v_inst_1225_){
_start:
{
lean_object* v___x_1226_; 
v___x_1226_ = l_Lean_Meta_Grind_Arith_CommRing_charOneInst_x3f___redArg(v_inst_1224_, v_inst_1225_);
return v___x_1226_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_noZeroDivisorsInst_x3f(lean_object* v_a_1227_, lean_object* v_a_1228_, lean_object* v_a_1229_, lean_object* v_a_1230_, lean_object* v_a_1231_, lean_object* v_a_1232_, lean_object* v_a_1233_, lean_object* v_a_1234_, lean_object* v_a_1235_, lean_object* v_a_1236_, lean_object* v_a_1237_){
_start:
{
lean_object* v___x_1239_; 
v___x_1239_ = l_Lean_Meta_Grind_Arith_CommRing_RingM_getCommRing(v_a_1227_, v_a_1228_, v_a_1229_, v_a_1230_, v_a_1231_, v_a_1232_, v_a_1233_, v_a_1234_, v_a_1235_, v_a_1236_, v_a_1237_);
if (lean_obj_tag(v___x_1239_) == 0)
{
lean_object* v_a_1240_; lean_object* v___x_1242_; uint8_t v_isShared_1243_; uint8_t v_isSharedCheck_1248_; 
v_a_1240_ = lean_ctor_get(v___x_1239_, 0);
v_isSharedCheck_1248_ = !lean_is_exclusive(v___x_1239_);
if (v_isSharedCheck_1248_ == 0)
{
v___x_1242_ = v___x_1239_;
v_isShared_1243_ = v_isSharedCheck_1248_;
goto v_resetjp_1241_;
}
else
{
lean_inc(v_a_1240_);
lean_dec(v___x_1239_);
v___x_1242_ = lean_box(0);
v_isShared_1243_ = v_isSharedCheck_1248_;
goto v_resetjp_1241_;
}
v_resetjp_1241_:
{
lean_object* v_noZeroDivInst_x3f_1244_; lean_object* v___x_1246_; 
v_noZeroDivInst_x3f_1244_ = lean_ctor_get(v_a_1240_, 7);
lean_inc(v_noZeroDivInst_x3f_1244_);
lean_dec(v_a_1240_);
if (v_isShared_1243_ == 0)
{
lean_ctor_set(v___x_1242_, 0, v_noZeroDivInst_x3f_1244_);
v___x_1246_ = v___x_1242_;
goto v_reusejp_1245_;
}
else
{
lean_object* v_reuseFailAlloc_1247_; 
v_reuseFailAlloc_1247_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1247_, 0, v_noZeroDivInst_x3f_1244_);
v___x_1246_ = v_reuseFailAlloc_1247_;
goto v_reusejp_1245_;
}
v_reusejp_1245_:
{
return v___x_1246_;
}
}
}
else
{
lean_object* v_a_1249_; lean_object* v___x_1251_; uint8_t v_isShared_1252_; uint8_t v_isSharedCheck_1256_; 
v_a_1249_ = lean_ctor_get(v___x_1239_, 0);
v_isSharedCheck_1256_ = !lean_is_exclusive(v___x_1239_);
if (v_isSharedCheck_1256_ == 0)
{
v___x_1251_ = v___x_1239_;
v_isShared_1252_ = v_isSharedCheck_1256_;
goto v_resetjp_1250_;
}
else
{
lean_inc(v_a_1249_);
lean_dec(v___x_1239_);
v___x_1251_ = lean_box(0);
v_isShared_1252_ = v_isSharedCheck_1256_;
goto v_resetjp_1250_;
}
v_resetjp_1250_:
{
lean_object* v___x_1254_; 
if (v_isShared_1252_ == 0)
{
v___x_1254_ = v___x_1251_;
goto v_reusejp_1253_;
}
else
{
lean_object* v_reuseFailAlloc_1255_; 
v_reuseFailAlloc_1255_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1255_, 0, v_a_1249_);
v___x_1254_ = v_reuseFailAlloc_1255_;
goto v_reusejp_1253_;
}
v_reusejp_1253_:
{
return v___x_1254_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_noZeroDivisorsInst_x3f___boxed(lean_object* v_a_1257_, lean_object* v_a_1258_, lean_object* v_a_1259_, lean_object* v_a_1260_, lean_object* v_a_1261_, lean_object* v_a_1262_, lean_object* v_a_1263_, lean_object* v_a_1264_, lean_object* v_a_1265_, lean_object* v_a_1266_, lean_object* v_a_1267_, lean_object* v_a_1268_){
_start:
{
lean_object* v_res_1269_; 
v_res_1269_ = l_Lean_Meta_Grind_Arith_CommRing_noZeroDivisorsInst_x3f(v_a_1257_, v_a_1258_, v_a_1259_, v_a_1260_, v_a_1261_, v_a_1262_, v_a_1263_, v_a_1264_, v_a_1265_, v_a_1266_, v_a_1267_);
lean_dec(v_a_1267_);
lean_dec_ref(v_a_1266_);
lean_dec(v_a_1265_);
lean_dec_ref(v_a_1264_);
lean_dec(v_a_1263_);
lean_dec_ref(v_a_1262_);
lean_dec(v_a_1261_);
lean_dec_ref(v_a_1260_);
lean_dec(v_a_1259_);
lean_dec(v_a_1258_);
lean_dec_ref(v_a_1257_);
return v_res_1269_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_noZeroDivisors(lean_object* v_a_1270_, lean_object* v_a_1271_, lean_object* v_a_1272_, lean_object* v_a_1273_, lean_object* v_a_1274_, lean_object* v_a_1275_, lean_object* v_a_1276_, lean_object* v_a_1277_, lean_object* v_a_1278_, lean_object* v_a_1279_, lean_object* v_a_1280_){
_start:
{
lean_object* v___x_1282_; 
v___x_1282_ = l_Lean_Meta_Grind_Arith_CommRing_RingM_getCommRing(v_a_1270_, v_a_1271_, v_a_1272_, v_a_1273_, v_a_1274_, v_a_1275_, v_a_1276_, v_a_1277_, v_a_1278_, v_a_1279_, v_a_1280_);
if (lean_obj_tag(v___x_1282_) == 0)
{
lean_object* v_a_1283_; lean_object* v___x_1285_; uint8_t v_isShared_1286_; uint8_t v_isSharedCheck_1298_; 
v_a_1283_ = lean_ctor_get(v___x_1282_, 0);
v_isSharedCheck_1298_ = !lean_is_exclusive(v___x_1282_);
if (v_isSharedCheck_1298_ == 0)
{
v___x_1285_ = v___x_1282_;
v_isShared_1286_ = v_isSharedCheck_1298_;
goto v_resetjp_1284_;
}
else
{
lean_inc(v_a_1283_);
lean_dec(v___x_1282_);
v___x_1285_ = lean_box(0);
v_isShared_1286_ = v_isSharedCheck_1298_;
goto v_resetjp_1284_;
}
v_resetjp_1284_:
{
lean_object* v_noZeroDivInst_x3f_1287_; 
v_noZeroDivInst_x3f_1287_ = lean_ctor_get(v_a_1283_, 7);
lean_inc(v_noZeroDivInst_x3f_1287_);
lean_dec(v_a_1283_);
if (lean_obj_tag(v_noZeroDivInst_x3f_1287_) == 0)
{
uint8_t v___x_1288_; lean_object* v___x_1289_; lean_object* v___x_1291_; 
v___x_1288_ = 0;
v___x_1289_ = lean_box(v___x_1288_);
if (v_isShared_1286_ == 0)
{
lean_ctor_set(v___x_1285_, 0, v___x_1289_);
v___x_1291_ = v___x_1285_;
goto v_reusejp_1290_;
}
else
{
lean_object* v_reuseFailAlloc_1292_; 
v_reuseFailAlloc_1292_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1292_, 0, v___x_1289_);
v___x_1291_ = v_reuseFailAlloc_1292_;
goto v_reusejp_1290_;
}
v_reusejp_1290_:
{
return v___x_1291_;
}
}
else
{
uint8_t v___x_1293_; lean_object* v___x_1294_; lean_object* v___x_1296_; 
lean_dec_ref_known(v_noZeroDivInst_x3f_1287_, 1);
v___x_1293_ = 1;
v___x_1294_ = lean_box(v___x_1293_);
if (v_isShared_1286_ == 0)
{
lean_ctor_set(v___x_1285_, 0, v___x_1294_);
v___x_1296_ = v___x_1285_;
goto v_reusejp_1295_;
}
else
{
lean_object* v_reuseFailAlloc_1297_; 
v_reuseFailAlloc_1297_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1297_, 0, v___x_1294_);
v___x_1296_ = v_reuseFailAlloc_1297_;
goto v_reusejp_1295_;
}
v_reusejp_1295_:
{
return v___x_1296_;
}
}
}
}
else
{
lean_object* v_a_1299_; lean_object* v___x_1301_; uint8_t v_isShared_1302_; uint8_t v_isSharedCheck_1306_; 
v_a_1299_ = lean_ctor_get(v___x_1282_, 0);
v_isSharedCheck_1306_ = !lean_is_exclusive(v___x_1282_);
if (v_isSharedCheck_1306_ == 0)
{
v___x_1301_ = v___x_1282_;
v_isShared_1302_ = v_isSharedCheck_1306_;
goto v_resetjp_1300_;
}
else
{
lean_inc(v_a_1299_);
lean_dec(v___x_1282_);
v___x_1301_ = lean_box(0);
v_isShared_1302_ = v_isSharedCheck_1306_;
goto v_resetjp_1300_;
}
v_resetjp_1300_:
{
lean_object* v___x_1304_; 
if (v_isShared_1302_ == 0)
{
v___x_1304_ = v___x_1301_;
goto v_reusejp_1303_;
}
else
{
lean_object* v_reuseFailAlloc_1305_; 
v_reuseFailAlloc_1305_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1305_, 0, v_a_1299_);
v___x_1304_ = v_reuseFailAlloc_1305_;
goto v_reusejp_1303_;
}
v_reusejp_1303_:
{
return v___x_1304_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_noZeroDivisors___boxed(lean_object* v_a_1307_, lean_object* v_a_1308_, lean_object* v_a_1309_, lean_object* v_a_1310_, lean_object* v_a_1311_, lean_object* v_a_1312_, lean_object* v_a_1313_, lean_object* v_a_1314_, lean_object* v_a_1315_, lean_object* v_a_1316_, lean_object* v_a_1317_, lean_object* v_a_1318_){
_start:
{
lean_object* v_res_1319_; 
v_res_1319_ = l_Lean_Meta_Grind_Arith_CommRing_noZeroDivisors(v_a_1307_, v_a_1308_, v_a_1309_, v_a_1310_, v_a_1311_, v_a_1312_, v_a_1313_, v_a_1314_, v_a_1315_, v_a_1316_, v_a_1317_);
lean_dec(v_a_1317_);
lean_dec_ref(v_a_1316_);
lean_dec(v_a_1315_);
lean_dec_ref(v_a_1314_);
lean_dec(v_a_1313_);
lean_dec_ref(v_a_1312_);
lean_dec(v_a_1311_);
lean_dec_ref(v_a_1310_);
lean_dec(v_a_1309_);
lean_dec(v_a_1308_);
lean_dec_ref(v_a_1307_);
return v_res_1319_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_hasChar(lean_object* v_a_1320_, lean_object* v_a_1321_, lean_object* v_a_1322_, lean_object* v_a_1323_, lean_object* v_a_1324_, lean_object* v_a_1325_, lean_object* v_a_1326_, lean_object* v_a_1327_, lean_object* v_a_1328_, lean_object* v_a_1329_, lean_object* v_a_1330_){
_start:
{
lean_object* v___x_1332_; 
v___x_1332_ = l_Lean_Meta_Grind_Arith_CommRing_RingM_getCommRing(v_a_1320_, v_a_1321_, v_a_1322_, v_a_1323_, v_a_1324_, v_a_1325_, v_a_1326_, v_a_1327_, v_a_1328_, v_a_1329_, v_a_1330_);
if (lean_obj_tag(v___x_1332_) == 0)
{
lean_object* v_a_1333_; lean_object* v___x_1335_; uint8_t v_isShared_1336_; uint8_t v_isSharedCheck_1349_; 
v_a_1333_ = lean_ctor_get(v___x_1332_, 0);
v_isSharedCheck_1349_ = !lean_is_exclusive(v___x_1332_);
if (v_isSharedCheck_1349_ == 0)
{
v___x_1335_ = v___x_1332_;
v_isShared_1336_ = v_isSharedCheck_1349_;
goto v_resetjp_1334_;
}
else
{
lean_inc(v_a_1333_);
lean_dec(v___x_1332_);
v___x_1335_ = lean_box(0);
v_isShared_1336_ = v_isSharedCheck_1349_;
goto v_resetjp_1334_;
}
v_resetjp_1334_:
{
lean_object* v_toRing_1337_; lean_object* v_charInst_x3f_1338_; 
v_toRing_1337_ = lean_ctor_get(v_a_1333_, 0);
lean_inc_ref(v_toRing_1337_);
lean_dec(v_a_1333_);
v_charInst_x3f_1338_ = lean_ctor_get(v_toRing_1337_, 5);
lean_inc(v_charInst_x3f_1338_);
lean_dec_ref(v_toRing_1337_);
if (lean_obj_tag(v_charInst_x3f_1338_) == 0)
{
uint8_t v___x_1339_; lean_object* v___x_1340_; lean_object* v___x_1342_; 
v___x_1339_ = 0;
v___x_1340_ = lean_box(v___x_1339_);
if (v_isShared_1336_ == 0)
{
lean_ctor_set(v___x_1335_, 0, v___x_1340_);
v___x_1342_ = v___x_1335_;
goto v_reusejp_1341_;
}
else
{
lean_object* v_reuseFailAlloc_1343_; 
v_reuseFailAlloc_1343_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1343_, 0, v___x_1340_);
v___x_1342_ = v_reuseFailAlloc_1343_;
goto v_reusejp_1341_;
}
v_reusejp_1341_:
{
return v___x_1342_;
}
}
else
{
uint8_t v___x_1344_; lean_object* v___x_1345_; lean_object* v___x_1347_; 
lean_dec_ref_known(v_charInst_x3f_1338_, 1);
v___x_1344_ = 1;
v___x_1345_ = lean_box(v___x_1344_);
if (v_isShared_1336_ == 0)
{
lean_ctor_set(v___x_1335_, 0, v___x_1345_);
v___x_1347_ = v___x_1335_;
goto v_reusejp_1346_;
}
else
{
lean_object* v_reuseFailAlloc_1348_; 
v_reuseFailAlloc_1348_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1348_, 0, v___x_1345_);
v___x_1347_ = v_reuseFailAlloc_1348_;
goto v_reusejp_1346_;
}
v_reusejp_1346_:
{
return v___x_1347_;
}
}
}
}
else
{
lean_object* v_a_1350_; lean_object* v___x_1352_; uint8_t v_isShared_1353_; uint8_t v_isSharedCheck_1357_; 
v_a_1350_ = lean_ctor_get(v___x_1332_, 0);
v_isSharedCheck_1357_ = !lean_is_exclusive(v___x_1332_);
if (v_isSharedCheck_1357_ == 0)
{
v___x_1352_ = v___x_1332_;
v_isShared_1353_ = v_isSharedCheck_1357_;
goto v_resetjp_1351_;
}
else
{
lean_inc(v_a_1350_);
lean_dec(v___x_1332_);
v___x_1352_ = lean_box(0);
v_isShared_1353_ = v_isSharedCheck_1357_;
goto v_resetjp_1351_;
}
v_resetjp_1351_:
{
lean_object* v___x_1355_; 
if (v_isShared_1353_ == 0)
{
v___x_1355_ = v___x_1352_;
goto v_reusejp_1354_;
}
else
{
lean_object* v_reuseFailAlloc_1356_; 
v_reuseFailAlloc_1356_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1356_, 0, v_a_1350_);
v___x_1355_ = v_reuseFailAlloc_1356_;
goto v_reusejp_1354_;
}
v_reusejp_1354_:
{
return v___x_1355_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_hasChar___boxed(lean_object* v_a_1358_, lean_object* v_a_1359_, lean_object* v_a_1360_, lean_object* v_a_1361_, lean_object* v_a_1362_, lean_object* v_a_1363_, lean_object* v_a_1364_, lean_object* v_a_1365_, lean_object* v_a_1366_, lean_object* v_a_1367_, lean_object* v_a_1368_, lean_object* v_a_1369_){
_start:
{
lean_object* v_res_1370_; 
v_res_1370_ = l_Lean_Meta_Grind_Arith_CommRing_hasChar(v_a_1358_, v_a_1359_, v_a_1360_, v_a_1361_, v_a_1362_, v_a_1363_, v_a_1364_, v_a_1365_, v_a_1366_, v_a_1367_, v_a_1368_);
lean_dec(v_a_1368_);
lean_dec_ref(v_a_1367_);
lean_dec(v_a_1366_);
lean_dec_ref(v_a_1365_);
lean_dec(v_a_1364_);
lean_dec_ref(v_a_1363_);
lean_dec(v_a_1362_);
lean_dec_ref(v_a_1361_);
lean_dec(v_a_1360_);
lean_dec(v_a_1359_);
lean_dec_ref(v_a_1358_);
return v_res_1370_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_CommRing_getCharInst___closed__1(void){
_start:
{
lean_object* v___x_1372_; lean_object* v___x_1373_; 
v___x_1372_ = ((lean_object*)(l_Lean_Meta_Grind_Arith_CommRing_getCharInst___closed__0));
v___x_1373_ = l_Lean_stringToMessageData(v___x_1372_);
return v___x_1373_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_getCharInst(lean_object* v_a_1374_, lean_object* v_a_1375_, lean_object* v_a_1376_, lean_object* v_a_1377_, lean_object* v_a_1378_, lean_object* v_a_1379_, lean_object* v_a_1380_, lean_object* v_a_1381_, lean_object* v_a_1382_, lean_object* v_a_1383_, lean_object* v_a_1384_){
_start:
{
lean_object* v___x_1386_; 
v___x_1386_ = l_Lean_Meta_Grind_Arith_CommRing_RingM_getCommRing(v_a_1374_, v_a_1375_, v_a_1376_, v_a_1377_, v_a_1378_, v_a_1379_, v_a_1380_, v_a_1381_, v_a_1382_, v_a_1383_, v_a_1384_);
if (lean_obj_tag(v___x_1386_) == 0)
{
lean_object* v_a_1387_; lean_object* v___x_1389_; uint8_t v_isShared_1390_; uint8_t v_isSharedCheck_1399_; 
v_a_1387_ = lean_ctor_get(v___x_1386_, 0);
v_isSharedCheck_1399_ = !lean_is_exclusive(v___x_1386_);
if (v_isSharedCheck_1399_ == 0)
{
v___x_1389_ = v___x_1386_;
v_isShared_1390_ = v_isSharedCheck_1399_;
goto v_resetjp_1388_;
}
else
{
lean_inc(v_a_1387_);
lean_dec(v___x_1386_);
v___x_1389_ = lean_box(0);
v_isShared_1390_ = v_isSharedCheck_1399_;
goto v_resetjp_1388_;
}
v_resetjp_1388_:
{
lean_object* v_toRing_1391_; lean_object* v_charInst_x3f_1392_; 
v_toRing_1391_ = lean_ctor_get(v_a_1387_, 0);
lean_inc_ref(v_toRing_1391_);
lean_dec(v_a_1387_);
v_charInst_x3f_1392_ = lean_ctor_get(v_toRing_1391_, 5);
lean_inc(v_charInst_x3f_1392_);
lean_dec_ref(v_toRing_1391_);
if (lean_obj_tag(v_charInst_x3f_1392_) == 1)
{
lean_object* v_val_1393_; lean_object* v___x_1395_; 
v_val_1393_ = lean_ctor_get(v_charInst_x3f_1392_, 0);
lean_inc(v_val_1393_);
lean_dec_ref_known(v_charInst_x3f_1392_, 1);
if (v_isShared_1390_ == 0)
{
lean_ctor_set(v___x_1389_, 0, v_val_1393_);
v___x_1395_ = v___x_1389_;
goto v_reusejp_1394_;
}
else
{
lean_object* v_reuseFailAlloc_1396_; 
v_reuseFailAlloc_1396_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1396_, 0, v_val_1393_);
v___x_1395_ = v_reuseFailAlloc_1396_;
goto v_reusejp_1394_;
}
v_reusejp_1394_:
{
return v___x_1395_;
}
}
else
{
lean_object* v___x_1397_; lean_object* v___x_1398_; 
lean_dec(v_charInst_x3f_1392_);
lean_del_object(v___x_1389_);
v___x_1397_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_CommRing_getCharInst___closed__1, &l_Lean_Meta_Grind_Arith_CommRing_getCharInst___closed__1_once, _init_l_Lean_Meta_Grind_Arith_CommRing_getCharInst___closed__1);
v___x_1398_ = l_Lean_throwError___at___00Lean_Meta_Grind_Arith_CommRing_RingM_getCommRing_spec__0___redArg(v___x_1397_, v_a_1381_, v_a_1382_, v_a_1383_, v_a_1384_);
return v___x_1398_;
}
}
}
else
{
lean_object* v_a_1400_; lean_object* v___x_1402_; uint8_t v_isShared_1403_; uint8_t v_isSharedCheck_1407_; 
v_a_1400_ = lean_ctor_get(v___x_1386_, 0);
v_isSharedCheck_1407_ = !lean_is_exclusive(v___x_1386_);
if (v_isSharedCheck_1407_ == 0)
{
v___x_1402_ = v___x_1386_;
v_isShared_1403_ = v_isSharedCheck_1407_;
goto v_resetjp_1401_;
}
else
{
lean_inc(v_a_1400_);
lean_dec(v___x_1386_);
v___x_1402_ = lean_box(0);
v_isShared_1403_ = v_isSharedCheck_1407_;
goto v_resetjp_1401_;
}
v_resetjp_1401_:
{
lean_object* v___x_1405_; 
if (v_isShared_1403_ == 0)
{
v___x_1405_ = v___x_1402_;
goto v_reusejp_1404_;
}
else
{
lean_object* v_reuseFailAlloc_1406_; 
v_reuseFailAlloc_1406_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1406_, 0, v_a_1400_);
v___x_1405_ = v_reuseFailAlloc_1406_;
goto v_reusejp_1404_;
}
v_reusejp_1404_:
{
return v___x_1405_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_getCharInst___boxed(lean_object* v_a_1408_, lean_object* v_a_1409_, lean_object* v_a_1410_, lean_object* v_a_1411_, lean_object* v_a_1412_, lean_object* v_a_1413_, lean_object* v_a_1414_, lean_object* v_a_1415_, lean_object* v_a_1416_, lean_object* v_a_1417_, lean_object* v_a_1418_, lean_object* v_a_1419_){
_start:
{
lean_object* v_res_1420_; 
v_res_1420_ = l_Lean_Meta_Grind_Arith_CommRing_getCharInst(v_a_1408_, v_a_1409_, v_a_1410_, v_a_1411_, v_a_1412_, v_a_1413_, v_a_1414_, v_a_1415_, v_a_1416_, v_a_1417_, v_a_1418_);
lean_dec(v_a_1418_);
lean_dec_ref(v_a_1417_);
lean_dec(v_a_1416_);
lean_dec_ref(v_a_1415_);
lean_dec(v_a_1414_);
lean_dec_ref(v_a_1413_);
lean_dec(v_a_1412_);
lean_dec_ref(v_a_1411_);
lean_dec(v_a_1410_);
lean_dec(v_a_1409_);
lean_dec_ref(v_a_1408_);
return v_res_1420_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_isField(lean_object* v_a_1421_, lean_object* v_a_1422_, lean_object* v_a_1423_, lean_object* v_a_1424_, lean_object* v_a_1425_, lean_object* v_a_1426_, lean_object* v_a_1427_, lean_object* v_a_1428_, lean_object* v_a_1429_, lean_object* v_a_1430_, lean_object* v_a_1431_){
_start:
{
lean_object* v___x_1433_; 
v___x_1433_ = l_Lean_Meta_Grind_Arith_CommRing_RingM_getCommRing(v_a_1421_, v_a_1422_, v_a_1423_, v_a_1424_, v_a_1425_, v_a_1426_, v_a_1427_, v_a_1428_, v_a_1429_, v_a_1430_, v_a_1431_);
if (lean_obj_tag(v___x_1433_) == 0)
{
lean_object* v_a_1434_; lean_object* v___x_1436_; uint8_t v_isShared_1437_; uint8_t v_isSharedCheck_1449_; 
v_a_1434_ = lean_ctor_get(v___x_1433_, 0);
v_isSharedCheck_1449_ = !lean_is_exclusive(v___x_1433_);
if (v_isSharedCheck_1449_ == 0)
{
v___x_1436_ = v___x_1433_;
v_isShared_1437_ = v_isSharedCheck_1449_;
goto v_resetjp_1435_;
}
else
{
lean_inc(v_a_1434_);
lean_dec(v___x_1433_);
v___x_1436_ = lean_box(0);
v_isShared_1437_ = v_isSharedCheck_1449_;
goto v_resetjp_1435_;
}
v_resetjp_1435_:
{
lean_object* v_fieldInst_x3f_1438_; 
v_fieldInst_x3f_1438_ = lean_ctor_get(v_a_1434_, 8);
lean_inc(v_fieldInst_x3f_1438_);
lean_dec(v_a_1434_);
if (lean_obj_tag(v_fieldInst_x3f_1438_) == 0)
{
uint8_t v___x_1439_; lean_object* v___x_1440_; lean_object* v___x_1442_; 
v___x_1439_ = 0;
v___x_1440_ = lean_box(v___x_1439_);
if (v_isShared_1437_ == 0)
{
lean_ctor_set(v___x_1436_, 0, v___x_1440_);
v___x_1442_ = v___x_1436_;
goto v_reusejp_1441_;
}
else
{
lean_object* v_reuseFailAlloc_1443_; 
v_reuseFailAlloc_1443_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1443_, 0, v___x_1440_);
v___x_1442_ = v_reuseFailAlloc_1443_;
goto v_reusejp_1441_;
}
v_reusejp_1441_:
{
return v___x_1442_;
}
}
else
{
uint8_t v___x_1444_; lean_object* v___x_1445_; lean_object* v___x_1447_; 
lean_dec_ref_known(v_fieldInst_x3f_1438_, 1);
v___x_1444_ = 1;
v___x_1445_ = lean_box(v___x_1444_);
if (v_isShared_1437_ == 0)
{
lean_ctor_set(v___x_1436_, 0, v___x_1445_);
v___x_1447_ = v___x_1436_;
goto v_reusejp_1446_;
}
else
{
lean_object* v_reuseFailAlloc_1448_; 
v_reuseFailAlloc_1448_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1448_, 0, v___x_1445_);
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
else
{
lean_object* v_a_1450_; lean_object* v___x_1452_; uint8_t v_isShared_1453_; uint8_t v_isSharedCheck_1457_; 
v_a_1450_ = lean_ctor_get(v___x_1433_, 0);
v_isSharedCheck_1457_ = !lean_is_exclusive(v___x_1433_);
if (v_isSharedCheck_1457_ == 0)
{
v___x_1452_ = v___x_1433_;
v_isShared_1453_ = v_isSharedCheck_1457_;
goto v_resetjp_1451_;
}
else
{
lean_inc(v_a_1450_);
lean_dec(v___x_1433_);
v___x_1452_ = lean_box(0);
v_isShared_1453_ = v_isSharedCheck_1457_;
goto v_resetjp_1451_;
}
v_resetjp_1451_:
{
lean_object* v___x_1455_; 
if (v_isShared_1453_ == 0)
{
v___x_1455_ = v___x_1452_;
goto v_reusejp_1454_;
}
else
{
lean_object* v_reuseFailAlloc_1456_; 
v_reuseFailAlloc_1456_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1456_, 0, v_a_1450_);
v___x_1455_ = v_reuseFailAlloc_1456_;
goto v_reusejp_1454_;
}
v_reusejp_1454_:
{
return v___x_1455_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_isField___boxed(lean_object* v_a_1458_, lean_object* v_a_1459_, lean_object* v_a_1460_, lean_object* v_a_1461_, lean_object* v_a_1462_, lean_object* v_a_1463_, lean_object* v_a_1464_, lean_object* v_a_1465_, lean_object* v_a_1466_, lean_object* v_a_1467_, lean_object* v_a_1468_, lean_object* v_a_1469_){
_start:
{
lean_object* v_res_1470_; 
v_res_1470_ = l_Lean_Meta_Grind_Arith_CommRing_isField(v_a_1458_, v_a_1459_, v_a_1460_, v_a_1461_, v_a_1462_, v_a_1463_, v_a_1464_, v_a_1465_, v_a_1466_, v_a_1467_, v_a_1468_);
lean_dec(v_a_1468_);
lean_dec_ref(v_a_1467_);
lean_dec(v_a_1466_);
lean_dec_ref(v_a_1465_);
lean_dec(v_a_1464_);
lean_dec_ref(v_a_1463_);
lean_dec(v_a_1462_);
lean_dec_ref(v_a_1461_);
lean_dec(v_a_1460_);
lean_dec(v_a_1459_);
lean_dec_ref(v_a_1458_);
return v_res_1470_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_isQueueEmpty___redArg(lean_object* v_a_1471_, lean_object* v_a_1472_, lean_object* v_a_1473_){
_start:
{
lean_object* v___x_1475_; 
v___x_1475_ = l_Lean_Meta_Grind_Arith_CommRing_RingM_getCommRingState___redArg(v_a_1471_, v_a_1472_, v_a_1473_);
if (lean_obj_tag(v___x_1475_) == 0)
{
lean_object* v_a_1476_; lean_object* v___x_1478_; uint8_t v_isShared_1479_; uint8_t v_isSharedCheck_1491_; 
v_a_1476_ = lean_ctor_get(v___x_1475_, 0);
v_isSharedCheck_1491_ = !lean_is_exclusive(v___x_1475_);
if (v_isSharedCheck_1491_ == 0)
{
v___x_1478_ = v___x_1475_;
v_isShared_1479_ = v_isSharedCheck_1491_;
goto v_resetjp_1477_;
}
else
{
lean_inc(v_a_1476_);
lean_dec(v___x_1475_);
v___x_1478_ = lean_box(0);
v_isShared_1479_ = v_isSharedCheck_1491_;
goto v_resetjp_1477_;
}
v_resetjp_1477_:
{
lean_object* v_queue_1480_; 
v_queue_1480_ = lean_ctor_get(v_a_1476_, 4);
lean_inc(v_queue_1480_);
lean_dec(v_a_1476_);
if (lean_obj_tag(v_queue_1480_) == 0)
{
uint8_t v___x_1481_; lean_object* v___x_1482_; lean_object* v___x_1484_; 
lean_dec_ref_known(v_queue_1480_, 5);
v___x_1481_ = 0;
v___x_1482_ = lean_box(v___x_1481_);
if (v_isShared_1479_ == 0)
{
lean_ctor_set(v___x_1478_, 0, v___x_1482_);
v___x_1484_ = v___x_1478_;
goto v_reusejp_1483_;
}
else
{
lean_object* v_reuseFailAlloc_1485_; 
v_reuseFailAlloc_1485_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1485_, 0, v___x_1482_);
v___x_1484_ = v_reuseFailAlloc_1485_;
goto v_reusejp_1483_;
}
v_reusejp_1483_:
{
return v___x_1484_;
}
}
else
{
uint8_t v___x_1486_; lean_object* v___x_1487_; lean_object* v___x_1489_; 
v___x_1486_ = 1;
v___x_1487_ = lean_box(v___x_1486_);
if (v_isShared_1479_ == 0)
{
lean_ctor_set(v___x_1478_, 0, v___x_1487_);
v___x_1489_ = v___x_1478_;
goto v_reusejp_1488_;
}
else
{
lean_object* v_reuseFailAlloc_1490_; 
v_reuseFailAlloc_1490_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1490_, 0, v___x_1487_);
v___x_1489_ = v_reuseFailAlloc_1490_;
goto v_reusejp_1488_;
}
v_reusejp_1488_:
{
return v___x_1489_;
}
}
}
}
else
{
lean_object* v_a_1492_; lean_object* v___x_1494_; uint8_t v_isShared_1495_; uint8_t v_isSharedCheck_1499_; 
v_a_1492_ = lean_ctor_get(v___x_1475_, 0);
v_isSharedCheck_1499_ = !lean_is_exclusive(v___x_1475_);
if (v_isSharedCheck_1499_ == 0)
{
v___x_1494_ = v___x_1475_;
v_isShared_1495_ = v_isSharedCheck_1499_;
goto v_resetjp_1493_;
}
else
{
lean_inc(v_a_1492_);
lean_dec(v___x_1475_);
v___x_1494_ = lean_box(0);
v_isShared_1495_ = v_isSharedCheck_1499_;
goto v_resetjp_1493_;
}
v_resetjp_1493_:
{
lean_object* v___x_1497_; 
if (v_isShared_1495_ == 0)
{
v___x_1497_ = v___x_1494_;
goto v_reusejp_1496_;
}
else
{
lean_object* v_reuseFailAlloc_1498_; 
v_reuseFailAlloc_1498_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1498_, 0, v_a_1492_);
v___x_1497_ = v_reuseFailAlloc_1498_;
goto v_reusejp_1496_;
}
v_reusejp_1496_:
{
return v___x_1497_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_isQueueEmpty___redArg___boxed(lean_object* v_a_1500_, lean_object* v_a_1501_, lean_object* v_a_1502_, lean_object* v_a_1503_){
_start:
{
lean_object* v_res_1504_; 
v_res_1504_ = l_Lean_Meta_Grind_Arith_CommRing_isQueueEmpty___redArg(v_a_1500_, v_a_1501_, v_a_1502_);
lean_dec_ref(v_a_1502_);
lean_dec(v_a_1501_);
lean_dec_ref(v_a_1500_);
return v_res_1504_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_isQueueEmpty(lean_object* v_a_1505_, lean_object* v_a_1506_, lean_object* v_a_1507_, lean_object* v_a_1508_, lean_object* v_a_1509_, lean_object* v_a_1510_, lean_object* v_a_1511_, lean_object* v_a_1512_, lean_object* v_a_1513_, lean_object* v_a_1514_, lean_object* v_a_1515_){
_start:
{
lean_object* v___x_1517_; 
v___x_1517_ = l_Lean_Meta_Grind_Arith_CommRing_isQueueEmpty___redArg(v_a_1505_, v_a_1506_, v_a_1514_);
return v___x_1517_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_isQueueEmpty___boxed(lean_object* v_a_1518_, lean_object* v_a_1519_, lean_object* v_a_1520_, lean_object* v_a_1521_, lean_object* v_a_1522_, lean_object* v_a_1523_, lean_object* v_a_1524_, lean_object* v_a_1525_, lean_object* v_a_1526_, lean_object* v_a_1527_, lean_object* v_a_1528_, lean_object* v_a_1529_){
_start:
{
lean_object* v_res_1530_; 
v_res_1530_ = l_Lean_Meta_Grind_Arith_CommRing_isQueueEmpty(v_a_1518_, v_a_1519_, v_a_1520_, v_a_1521_, v_a_1522_, v_a_1523_, v_a_1524_, v_a_1525_, v_a_1526_, v_a_1527_, v_a_1528_);
lean_dec(v_a_1528_);
lean_dec_ref(v_a_1527_);
lean_dec(v_a_1526_);
lean_dec_ref(v_a_1525_);
lean_dec(v_a_1524_);
lean_dec_ref(v_a_1523_);
lean_dec(v_a_1522_);
lean_dec_ref(v_a_1521_);
lean_dec(v_a_1520_);
lean_dec(v_a_1519_);
lean_dec_ref(v_a_1518_);
return v_res_1530_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_Meta_Grind_Arith_CommRing_getNext_x3f_spec__0___redArg(lean_object* v_k_1531_, lean_object* v_t_1532_){
_start:
{
if (lean_obj_tag(v_t_1532_) == 0)
{
lean_object* v_k_1533_; lean_object* v_v_1534_; lean_object* v_l_1535_; lean_object* v_r_1536_; lean_object* v___x_1538_; uint8_t v_isShared_1539_; uint8_t v_isSharedCheck_2190_; 
v_k_1533_ = lean_ctor_get(v_t_1532_, 1);
v_v_1534_ = lean_ctor_get(v_t_1532_, 2);
v_l_1535_ = lean_ctor_get(v_t_1532_, 3);
v_r_1536_ = lean_ctor_get(v_t_1532_, 4);
v_isSharedCheck_2190_ = !lean_is_exclusive(v_t_1532_);
if (v_isSharedCheck_2190_ == 0)
{
lean_object* v_unused_2191_; 
v_unused_2191_ = lean_ctor_get(v_t_1532_, 0);
lean_dec(v_unused_2191_);
v___x_1538_ = v_t_1532_;
v_isShared_1539_ = v_isSharedCheck_2190_;
goto v_resetjp_1537_;
}
else
{
lean_inc(v_r_1536_);
lean_inc(v_l_1535_);
lean_inc(v_v_1534_);
lean_inc(v_k_1533_);
lean_dec(v_t_1532_);
v___x_1538_ = lean_box(0);
v_isShared_1539_ = v_isSharedCheck_2190_;
goto v_resetjp_1537_;
}
v_resetjp_1537_:
{
uint8_t v___x_1540_; 
v___x_1540_ = l_Lean_Meta_Grind_Arith_CommRing_EqCnstr_compare(v_k_1531_, v_k_1533_);
switch(v___x_1540_)
{
case 0:
{
lean_object* v_impl_1541_; lean_object* v___x_1542_; 
v_impl_1541_ = l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_Meta_Grind_Arith_CommRing_getNext_x3f_spec__0___redArg(v_k_1531_, v_l_1535_);
v___x_1542_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_impl_1541_) == 0)
{
if (lean_obj_tag(v_r_1536_) == 0)
{
lean_object* v_size_1543_; lean_object* v_size_1544_; lean_object* v_k_1545_; lean_object* v_v_1546_; lean_object* v_l_1547_; lean_object* v_r_1548_; lean_object* v___x_1549_; lean_object* v___x_1550_; uint8_t v___x_1551_; 
v_size_1543_ = lean_ctor_get(v_impl_1541_, 0);
v_size_1544_ = lean_ctor_get(v_r_1536_, 0);
v_k_1545_ = lean_ctor_get(v_r_1536_, 1);
v_v_1546_ = lean_ctor_get(v_r_1536_, 2);
v_l_1547_ = lean_ctor_get(v_r_1536_, 3);
lean_inc(v_l_1547_);
v_r_1548_ = lean_ctor_get(v_r_1536_, 4);
v___x_1549_ = lean_unsigned_to_nat(3u);
v___x_1550_ = lean_nat_mul(v___x_1549_, v_size_1543_);
v___x_1551_ = lean_nat_dec_lt(v___x_1550_, v_size_1544_);
lean_dec(v___x_1550_);
if (v___x_1551_ == 0)
{
lean_object* v___x_1552_; lean_object* v___x_1553_; lean_object* v___x_1555_; 
lean_dec(v_l_1547_);
v___x_1552_ = lean_nat_add(v___x_1542_, v_size_1543_);
v___x_1553_ = lean_nat_add(v___x_1552_, v_size_1544_);
lean_dec(v___x_1552_);
if (v_isShared_1539_ == 0)
{
lean_ctor_set(v___x_1538_, 3, v_impl_1541_);
lean_ctor_set(v___x_1538_, 0, v___x_1553_);
v___x_1555_ = v___x_1538_;
goto v_reusejp_1554_;
}
else
{
lean_object* v_reuseFailAlloc_1556_; 
v_reuseFailAlloc_1556_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1556_, 0, v___x_1553_);
lean_ctor_set(v_reuseFailAlloc_1556_, 1, v_k_1533_);
lean_ctor_set(v_reuseFailAlloc_1556_, 2, v_v_1534_);
lean_ctor_set(v_reuseFailAlloc_1556_, 3, v_impl_1541_);
lean_ctor_set(v_reuseFailAlloc_1556_, 4, v_r_1536_);
v___x_1555_ = v_reuseFailAlloc_1556_;
goto v_reusejp_1554_;
}
v_reusejp_1554_:
{
return v___x_1555_;
}
}
else
{
lean_object* v___x_1558_; uint8_t v_isShared_1559_; uint8_t v_isSharedCheck_1620_; 
lean_inc(v_r_1548_);
lean_inc(v_v_1546_);
lean_inc(v_k_1545_);
lean_inc(v_size_1544_);
v_isSharedCheck_1620_ = !lean_is_exclusive(v_r_1536_);
if (v_isSharedCheck_1620_ == 0)
{
lean_object* v_unused_1621_; lean_object* v_unused_1622_; lean_object* v_unused_1623_; lean_object* v_unused_1624_; lean_object* v_unused_1625_; 
v_unused_1621_ = lean_ctor_get(v_r_1536_, 4);
lean_dec(v_unused_1621_);
v_unused_1622_ = lean_ctor_get(v_r_1536_, 3);
lean_dec(v_unused_1622_);
v_unused_1623_ = lean_ctor_get(v_r_1536_, 2);
lean_dec(v_unused_1623_);
v_unused_1624_ = lean_ctor_get(v_r_1536_, 1);
lean_dec(v_unused_1624_);
v_unused_1625_ = lean_ctor_get(v_r_1536_, 0);
lean_dec(v_unused_1625_);
v___x_1558_ = v_r_1536_;
v_isShared_1559_ = v_isSharedCheck_1620_;
goto v_resetjp_1557_;
}
else
{
lean_dec(v_r_1536_);
v___x_1558_ = lean_box(0);
v_isShared_1559_ = v_isSharedCheck_1620_;
goto v_resetjp_1557_;
}
v_resetjp_1557_:
{
lean_object* v_size_1560_; lean_object* v_k_1561_; lean_object* v_v_1562_; lean_object* v_l_1563_; lean_object* v_r_1564_; lean_object* v_size_1565_; lean_object* v___x_1566_; lean_object* v___x_1567_; uint8_t v___x_1568_; 
v_size_1560_ = lean_ctor_get(v_l_1547_, 0);
v_k_1561_ = lean_ctor_get(v_l_1547_, 1);
v_v_1562_ = lean_ctor_get(v_l_1547_, 2);
v_l_1563_ = lean_ctor_get(v_l_1547_, 3);
v_r_1564_ = lean_ctor_get(v_l_1547_, 4);
v_size_1565_ = lean_ctor_get(v_r_1548_, 0);
v___x_1566_ = lean_unsigned_to_nat(2u);
v___x_1567_ = lean_nat_mul(v___x_1566_, v_size_1565_);
v___x_1568_ = lean_nat_dec_lt(v_size_1560_, v___x_1567_);
lean_dec(v___x_1567_);
if (v___x_1568_ == 0)
{
lean_object* v___x_1570_; uint8_t v_isShared_1571_; uint8_t v_isSharedCheck_1596_; 
lean_inc(v_r_1564_);
lean_inc(v_l_1563_);
lean_inc(v_v_1562_);
lean_inc(v_k_1561_);
v_isSharedCheck_1596_ = !lean_is_exclusive(v_l_1547_);
if (v_isSharedCheck_1596_ == 0)
{
lean_object* v_unused_1597_; lean_object* v_unused_1598_; lean_object* v_unused_1599_; lean_object* v_unused_1600_; lean_object* v_unused_1601_; 
v_unused_1597_ = lean_ctor_get(v_l_1547_, 4);
lean_dec(v_unused_1597_);
v_unused_1598_ = lean_ctor_get(v_l_1547_, 3);
lean_dec(v_unused_1598_);
v_unused_1599_ = lean_ctor_get(v_l_1547_, 2);
lean_dec(v_unused_1599_);
v_unused_1600_ = lean_ctor_get(v_l_1547_, 1);
lean_dec(v_unused_1600_);
v_unused_1601_ = lean_ctor_get(v_l_1547_, 0);
lean_dec(v_unused_1601_);
v___x_1570_ = v_l_1547_;
v_isShared_1571_ = v_isSharedCheck_1596_;
goto v_resetjp_1569_;
}
else
{
lean_dec(v_l_1547_);
v___x_1570_ = lean_box(0);
v_isShared_1571_ = v_isSharedCheck_1596_;
goto v_resetjp_1569_;
}
v_resetjp_1569_:
{
lean_object* v___x_1572_; lean_object* v___x_1573_; lean_object* v___y_1575_; lean_object* v___y_1576_; lean_object* v___y_1577_; lean_object* v___y_1586_; 
v___x_1572_ = lean_nat_add(v___x_1542_, v_size_1543_);
v___x_1573_ = lean_nat_add(v___x_1572_, v_size_1544_);
lean_dec(v_size_1544_);
if (lean_obj_tag(v_l_1563_) == 0)
{
lean_object* v_size_1594_; 
v_size_1594_ = lean_ctor_get(v_l_1563_, 0);
lean_inc(v_size_1594_);
v___y_1586_ = v_size_1594_;
goto v___jp_1585_;
}
else
{
lean_object* v___x_1595_; 
v___x_1595_ = lean_unsigned_to_nat(0u);
v___y_1586_ = v___x_1595_;
goto v___jp_1585_;
}
v___jp_1574_:
{
lean_object* v___x_1578_; lean_object* v___x_1580_; 
v___x_1578_ = lean_nat_add(v___y_1576_, v___y_1577_);
lean_dec(v___y_1577_);
lean_dec(v___y_1576_);
if (v_isShared_1571_ == 0)
{
lean_ctor_set(v___x_1570_, 4, v_r_1548_);
lean_ctor_set(v___x_1570_, 3, v_r_1564_);
lean_ctor_set(v___x_1570_, 2, v_v_1546_);
lean_ctor_set(v___x_1570_, 1, v_k_1545_);
lean_ctor_set(v___x_1570_, 0, v___x_1578_);
v___x_1580_ = v___x_1570_;
goto v_reusejp_1579_;
}
else
{
lean_object* v_reuseFailAlloc_1584_; 
v_reuseFailAlloc_1584_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1584_, 0, v___x_1578_);
lean_ctor_set(v_reuseFailAlloc_1584_, 1, v_k_1545_);
lean_ctor_set(v_reuseFailAlloc_1584_, 2, v_v_1546_);
lean_ctor_set(v_reuseFailAlloc_1584_, 3, v_r_1564_);
lean_ctor_set(v_reuseFailAlloc_1584_, 4, v_r_1548_);
v___x_1580_ = v_reuseFailAlloc_1584_;
goto v_reusejp_1579_;
}
v_reusejp_1579_:
{
lean_object* v___x_1582_; 
if (v_isShared_1559_ == 0)
{
lean_ctor_set(v___x_1558_, 4, v___x_1580_);
lean_ctor_set(v___x_1558_, 3, v___y_1575_);
lean_ctor_set(v___x_1558_, 2, v_v_1562_);
lean_ctor_set(v___x_1558_, 1, v_k_1561_);
lean_ctor_set(v___x_1558_, 0, v___x_1573_);
v___x_1582_ = v___x_1558_;
goto v_reusejp_1581_;
}
else
{
lean_object* v_reuseFailAlloc_1583_; 
v_reuseFailAlloc_1583_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1583_, 0, v___x_1573_);
lean_ctor_set(v_reuseFailAlloc_1583_, 1, v_k_1561_);
lean_ctor_set(v_reuseFailAlloc_1583_, 2, v_v_1562_);
lean_ctor_set(v_reuseFailAlloc_1583_, 3, v___y_1575_);
lean_ctor_set(v_reuseFailAlloc_1583_, 4, v___x_1580_);
v___x_1582_ = v_reuseFailAlloc_1583_;
goto v_reusejp_1581_;
}
v_reusejp_1581_:
{
return v___x_1582_;
}
}
}
v___jp_1585_:
{
lean_object* v___x_1587_; lean_object* v___x_1589_; 
v___x_1587_ = lean_nat_add(v___x_1572_, v___y_1586_);
lean_dec(v___y_1586_);
lean_dec(v___x_1572_);
if (v_isShared_1539_ == 0)
{
lean_ctor_set(v___x_1538_, 4, v_l_1563_);
lean_ctor_set(v___x_1538_, 3, v_impl_1541_);
lean_ctor_set(v___x_1538_, 0, v___x_1587_);
v___x_1589_ = v___x_1538_;
goto v_reusejp_1588_;
}
else
{
lean_object* v_reuseFailAlloc_1593_; 
v_reuseFailAlloc_1593_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1593_, 0, v___x_1587_);
lean_ctor_set(v_reuseFailAlloc_1593_, 1, v_k_1533_);
lean_ctor_set(v_reuseFailAlloc_1593_, 2, v_v_1534_);
lean_ctor_set(v_reuseFailAlloc_1593_, 3, v_impl_1541_);
lean_ctor_set(v_reuseFailAlloc_1593_, 4, v_l_1563_);
v___x_1589_ = v_reuseFailAlloc_1593_;
goto v_reusejp_1588_;
}
v_reusejp_1588_:
{
lean_object* v___x_1590_; 
v___x_1590_ = lean_nat_add(v___x_1542_, v_size_1565_);
if (lean_obj_tag(v_r_1564_) == 0)
{
lean_object* v_size_1591_; 
v_size_1591_ = lean_ctor_get(v_r_1564_, 0);
lean_inc(v_size_1591_);
v___y_1575_ = v___x_1589_;
v___y_1576_ = v___x_1590_;
v___y_1577_ = v_size_1591_;
goto v___jp_1574_;
}
else
{
lean_object* v___x_1592_; 
v___x_1592_ = lean_unsigned_to_nat(0u);
v___y_1575_ = v___x_1589_;
v___y_1576_ = v___x_1590_;
v___y_1577_ = v___x_1592_;
goto v___jp_1574_;
}
}
}
}
}
else
{
lean_object* v___x_1602_; lean_object* v___x_1603_; lean_object* v___x_1604_; lean_object* v___x_1606_; 
lean_del_object(v___x_1538_);
v___x_1602_ = lean_nat_add(v___x_1542_, v_size_1543_);
v___x_1603_ = lean_nat_add(v___x_1602_, v_size_1544_);
lean_dec(v_size_1544_);
v___x_1604_ = lean_nat_add(v___x_1602_, v_size_1560_);
lean_dec(v___x_1602_);
lean_inc_ref(v_impl_1541_);
if (v_isShared_1559_ == 0)
{
lean_ctor_set(v___x_1558_, 4, v_l_1547_);
lean_ctor_set(v___x_1558_, 3, v_impl_1541_);
lean_ctor_set(v___x_1558_, 2, v_v_1534_);
lean_ctor_set(v___x_1558_, 1, v_k_1533_);
lean_ctor_set(v___x_1558_, 0, v___x_1604_);
v___x_1606_ = v___x_1558_;
goto v_reusejp_1605_;
}
else
{
lean_object* v_reuseFailAlloc_1619_; 
v_reuseFailAlloc_1619_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1619_, 0, v___x_1604_);
lean_ctor_set(v_reuseFailAlloc_1619_, 1, v_k_1533_);
lean_ctor_set(v_reuseFailAlloc_1619_, 2, v_v_1534_);
lean_ctor_set(v_reuseFailAlloc_1619_, 3, v_impl_1541_);
lean_ctor_set(v_reuseFailAlloc_1619_, 4, v_l_1547_);
v___x_1606_ = v_reuseFailAlloc_1619_;
goto v_reusejp_1605_;
}
v_reusejp_1605_:
{
lean_object* v___x_1608_; uint8_t v_isShared_1609_; uint8_t v_isSharedCheck_1613_; 
v_isSharedCheck_1613_ = !lean_is_exclusive(v_impl_1541_);
if (v_isSharedCheck_1613_ == 0)
{
lean_object* v_unused_1614_; lean_object* v_unused_1615_; lean_object* v_unused_1616_; lean_object* v_unused_1617_; lean_object* v_unused_1618_; 
v_unused_1614_ = lean_ctor_get(v_impl_1541_, 4);
lean_dec(v_unused_1614_);
v_unused_1615_ = lean_ctor_get(v_impl_1541_, 3);
lean_dec(v_unused_1615_);
v_unused_1616_ = lean_ctor_get(v_impl_1541_, 2);
lean_dec(v_unused_1616_);
v_unused_1617_ = lean_ctor_get(v_impl_1541_, 1);
lean_dec(v_unused_1617_);
v_unused_1618_ = lean_ctor_get(v_impl_1541_, 0);
lean_dec(v_unused_1618_);
v___x_1608_ = v_impl_1541_;
v_isShared_1609_ = v_isSharedCheck_1613_;
goto v_resetjp_1607_;
}
else
{
lean_dec(v_impl_1541_);
v___x_1608_ = lean_box(0);
v_isShared_1609_ = v_isSharedCheck_1613_;
goto v_resetjp_1607_;
}
v_resetjp_1607_:
{
lean_object* v___x_1611_; 
if (v_isShared_1609_ == 0)
{
lean_ctor_set(v___x_1608_, 4, v_r_1548_);
lean_ctor_set(v___x_1608_, 3, v___x_1606_);
lean_ctor_set(v___x_1608_, 2, v_v_1546_);
lean_ctor_set(v___x_1608_, 1, v_k_1545_);
lean_ctor_set(v___x_1608_, 0, v___x_1603_);
v___x_1611_ = v___x_1608_;
goto v_reusejp_1610_;
}
else
{
lean_object* v_reuseFailAlloc_1612_; 
v_reuseFailAlloc_1612_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1612_, 0, v___x_1603_);
lean_ctor_set(v_reuseFailAlloc_1612_, 1, v_k_1545_);
lean_ctor_set(v_reuseFailAlloc_1612_, 2, v_v_1546_);
lean_ctor_set(v_reuseFailAlloc_1612_, 3, v___x_1606_);
lean_ctor_set(v_reuseFailAlloc_1612_, 4, v_r_1548_);
v___x_1611_ = v_reuseFailAlloc_1612_;
goto v_reusejp_1610_;
}
v_reusejp_1610_:
{
return v___x_1611_;
}
}
}
}
}
}
}
else
{
lean_object* v_size_1626_; lean_object* v___x_1627_; lean_object* v___x_1629_; 
v_size_1626_ = lean_ctor_get(v_impl_1541_, 0);
v___x_1627_ = lean_nat_add(v___x_1542_, v_size_1626_);
if (v_isShared_1539_ == 0)
{
lean_ctor_set(v___x_1538_, 3, v_impl_1541_);
lean_ctor_set(v___x_1538_, 0, v___x_1627_);
v___x_1629_ = v___x_1538_;
goto v_reusejp_1628_;
}
else
{
lean_object* v_reuseFailAlloc_1630_; 
v_reuseFailAlloc_1630_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1630_, 0, v___x_1627_);
lean_ctor_set(v_reuseFailAlloc_1630_, 1, v_k_1533_);
lean_ctor_set(v_reuseFailAlloc_1630_, 2, v_v_1534_);
lean_ctor_set(v_reuseFailAlloc_1630_, 3, v_impl_1541_);
lean_ctor_set(v_reuseFailAlloc_1630_, 4, v_r_1536_);
v___x_1629_ = v_reuseFailAlloc_1630_;
goto v_reusejp_1628_;
}
v_reusejp_1628_:
{
return v___x_1629_;
}
}
}
else
{
if (lean_obj_tag(v_r_1536_) == 0)
{
lean_object* v_l_1631_; 
v_l_1631_ = lean_ctor_get(v_r_1536_, 3);
lean_inc(v_l_1631_);
if (lean_obj_tag(v_l_1631_) == 0)
{
lean_object* v_r_1632_; 
v_r_1632_ = lean_ctor_get(v_r_1536_, 4);
lean_inc(v_r_1632_);
if (lean_obj_tag(v_r_1632_) == 0)
{
lean_object* v_size_1633_; lean_object* v_k_1634_; lean_object* v_v_1635_; lean_object* v___x_1637_; uint8_t v_isShared_1638_; uint8_t v_isSharedCheck_1648_; 
v_size_1633_ = lean_ctor_get(v_r_1536_, 0);
v_k_1634_ = lean_ctor_get(v_r_1536_, 1);
v_v_1635_ = lean_ctor_get(v_r_1536_, 2);
v_isSharedCheck_1648_ = !lean_is_exclusive(v_r_1536_);
if (v_isSharedCheck_1648_ == 0)
{
lean_object* v_unused_1649_; lean_object* v_unused_1650_; 
v_unused_1649_ = lean_ctor_get(v_r_1536_, 4);
lean_dec(v_unused_1649_);
v_unused_1650_ = lean_ctor_get(v_r_1536_, 3);
lean_dec(v_unused_1650_);
v___x_1637_ = v_r_1536_;
v_isShared_1638_ = v_isSharedCheck_1648_;
goto v_resetjp_1636_;
}
else
{
lean_inc(v_v_1635_);
lean_inc(v_k_1634_);
lean_inc(v_size_1633_);
lean_dec(v_r_1536_);
v___x_1637_ = lean_box(0);
v_isShared_1638_ = v_isSharedCheck_1648_;
goto v_resetjp_1636_;
}
v_resetjp_1636_:
{
lean_object* v_size_1639_; lean_object* v___x_1640_; lean_object* v___x_1641_; lean_object* v___x_1643_; 
v_size_1639_ = lean_ctor_get(v_l_1631_, 0);
v___x_1640_ = lean_nat_add(v___x_1542_, v_size_1633_);
lean_dec(v_size_1633_);
v___x_1641_ = lean_nat_add(v___x_1542_, v_size_1639_);
if (v_isShared_1638_ == 0)
{
lean_ctor_set(v___x_1637_, 4, v_l_1631_);
lean_ctor_set(v___x_1637_, 3, v_impl_1541_);
lean_ctor_set(v___x_1637_, 2, v_v_1534_);
lean_ctor_set(v___x_1637_, 1, v_k_1533_);
lean_ctor_set(v___x_1637_, 0, v___x_1641_);
v___x_1643_ = v___x_1637_;
goto v_reusejp_1642_;
}
else
{
lean_object* v_reuseFailAlloc_1647_; 
v_reuseFailAlloc_1647_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1647_, 0, v___x_1641_);
lean_ctor_set(v_reuseFailAlloc_1647_, 1, v_k_1533_);
lean_ctor_set(v_reuseFailAlloc_1647_, 2, v_v_1534_);
lean_ctor_set(v_reuseFailAlloc_1647_, 3, v_impl_1541_);
lean_ctor_set(v_reuseFailAlloc_1647_, 4, v_l_1631_);
v___x_1643_ = v_reuseFailAlloc_1647_;
goto v_reusejp_1642_;
}
v_reusejp_1642_:
{
lean_object* v___x_1645_; 
if (v_isShared_1539_ == 0)
{
lean_ctor_set(v___x_1538_, 4, v_r_1632_);
lean_ctor_set(v___x_1538_, 3, v___x_1643_);
lean_ctor_set(v___x_1538_, 2, v_v_1635_);
lean_ctor_set(v___x_1538_, 1, v_k_1634_);
lean_ctor_set(v___x_1538_, 0, v___x_1640_);
v___x_1645_ = v___x_1538_;
goto v_reusejp_1644_;
}
else
{
lean_object* v_reuseFailAlloc_1646_; 
v_reuseFailAlloc_1646_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1646_, 0, v___x_1640_);
lean_ctor_set(v_reuseFailAlloc_1646_, 1, v_k_1634_);
lean_ctor_set(v_reuseFailAlloc_1646_, 2, v_v_1635_);
lean_ctor_set(v_reuseFailAlloc_1646_, 3, v___x_1643_);
lean_ctor_set(v_reuseFailAlloc_1646_, 4, v_r_1632_);
v___x_1645_ = v_reuseFailAlloc_1646_;
goto v_reusejp_1644_;
}
v_reusejp_1644_:
{
return v___x_1645_;
}
}
}
}
else
{
lean_object* v_k_1651_; lean_object* v_v_1652_; lean_object* v___x_1654_; uint8_t v_isShared_1655_; uint8_t v_isSharedCheck_1675_; 
v_k_1651_ = lean_ctor_get(v_r_1536_, 1);
v_v_1652_ = lean_ctor_get(v_r_1536_, 2);
v_isSharedCheck_1675_ = !lean_is_exclusive(v_r_1536_);
if (v_isSharedCheck_1675_ == 0)
{
lean_object* v_unused_1676_; lean_object* v_unused_1677_; lean_object* v_unused_1678_; 
v_unused_1676_ = lean_ctor_get(v_r_1536_, 4);
lean_dec(v_unused_1676_);
v_unused_1677_ = lean_ctor_get(v_r_1536_, 3);
lean_dec(v_unused_1677_);
v_unused_1678_ = lean_ctor_get(v_r_1536_, 0);
lean_dec(v_unused_1678_);
v___x_1654_ = v_r_1536_;
v_isShared_1655_ = v_isSharedCheck_1675_;
goto v_resetjp_1653_;
}
else
{
lean_inc(v_v_1652_);
lean_inc(v_k_1651_);
lean_dec(v_r_1536_);
v___x_1654_ = lean_box(0);
v_isShared_1655_ = v_isSharedCheck_1675_;
goto v_resetjp_1653_;
}
v_resetjp_1653_:
{
lean_object* v_k_1656_; lean_object* v_v_1657_; lean_object* v___x_1659_; uint8_t v_isShared_1660_; uint8_t v_isSharedCheck_1671_; 
v_k_1656_ = lean_ctor_get(v_l_1631_, 1);
v_v_1657_ = lean_ctor_get(v_l_1631_, 2);
v_isSharedCheck_1671_ = !lean_is_exclusive(v_l_1631_);
if (v_isSharedCheck_1671_ == 0)
{
lean_object* v_unused_1672_; lean_object* v_unused_1673_; lean_object* v_unused_1674_; 
v_unused_1672_ = lean_ctor_get(v_l_1631_, 4);
lean_dec(v_unused_1672_);
v_unused_1673_ = lean_ctor_get(v_l_1631_, 3);
lean_dec(v_unused_1673_);
v_unused_1674_ = lean_ctor_get(v_l_1631_, 0);
lean_dec(v_unused_1674_);
v___x_1659_ = v_l_1631_;
v_isShared_1660_ = v_isSharedCheck_1671_;
goto v_resetjp_1658_;
}
else
{
lean_inc(v_v_1657_);
lean_inc(v_k_1656_);
lean_dec(v_l_1631_);
v___x_1659_ = lean_box(0);
v_isShared_1660_ = v_isSharedCheck_1671_;
goto v_resetjp_1658_;
}
v_resetjp_1658_:
{
lean_object* v___x_1661_; lean_object* v___x_1663_; 
v___x_1661_ = lean_unsigned_to_nat(3u);
if (v_isShared_1660_ == 0)
{
lean_ctor_set(v___x_1659_, 4, v_r_1632_);
lean_ctor_set(v___x_1659_, 3, v_r_1632_);
lean_ctor_set(v___x_1659_, 2, v_v_1534_);
lean_ctor_set(v___x_1659_, 1, v_k_1533_);
lean_ctor_set(v___x_1659_, 0, v___x_1542_);
v___x_1663_ = v___x_1659_;
goto v_reusejp_1662_;
}
else
{
lean_object* v_reuseFailAlloc_1670_; 
v_reuseFailAlloc_1670_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1670_, 0, v___x_1542_);
lean_ctor_set(v_reuseFailAlloc_1670_, 1, v_k_1533_);
lean_ctor_set(v_reuseFailAlloc_1670_, 2, v_v_1534_);
lean_ctor_set(v_reuseFailAlloc_1670_, 3, v_r_1632_);
lean_ctor_set(v_reuseFailAlloc_1670_, 4, v_r_1632_);
v___x_1663_ = v_reuseFailAlloc_1670_;
goto v_reusejp_1662_;
}
v_reusejp_1662_:
{
lean_object* v___x_1665_; 
if (v_isShared_1655_ == 0)
{
lean_ctor_set(v___x_1654_, 3, v_r_1632_);
lean_ctor_set(v___x_1654_, 0, v___x_1542_);
v___x_1665_ = v___x_1654_;
goto v_reusejp_1664_;
}
else
{
lean_object* v_reuseFailAlloc_1669_; 
v_reuseFailAlloc_1669_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1669_, 0, v___x_1542_);
lean_ctor_set(v_reuseFailAlloc_1669_, 1, v_k_1651_);
lean_ctor_set(v_reuseFailAlloc_1669_, 2, v_v_1652_);
lean_ctor_set(v_reuseFailAlloc_1669_, 3, v_r_1632_);
lean_ctor_set(v_reuseFailAlloc_1669_, 4, v_r_1632_);
v___x_1665_ = v_reuseFailAlloc_1669_;
goto v_reusejp_1664_;
}
v_reusejp_1664_:
{
lean_object* v___x_1667_; 
if (v_isShared_1539_ == 0)
{
lean_ctor_set(v___x_1538_, 4, v___x_1665_);
lean_ctor_set(v___x_1538_, 3, v___x_1663_);
lean_ctor_set(v___x_1538_, 2, v_v_1657_);
lean_ctor_set(v___x_1538_, 1, v_k_1656_);
lean_ctor_set(v___x_1538_, 0, v___x_1661_);
v___x_1667_ = v___x_1538_;
goto v_reusejp_1666_;
}
else
{
lean_object* v_reuseFailAlloc_1668_; 
v_reuseFailAlloc_1668_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1668_, 0, v___x_1661_);
lean_ctor_set(v_reuseFailAlloc_1668_, 1, v_k_1656_);
lean_ctor_set(v_reuseFailAlloc_1668_, 2, v_v_1657_);
lean_ctor_set(v_reuseFailAlloc_1668_, 3, v___x_1663_);
lean_ctor_set(v_reuseFailAlloc_1668_, 4, v___x_1665_);
v___x_1667_ = v_reuseFailAlloc_1668_;
goto v_reusejp_1666_;
}
v_reusejp_1666_:
{
return v___x_1667_;
}
}
}
}
}
}
}
else
{
lean_object* v_r_1679_; 
v_r_1679_ = lean_ctor_get(v_r_1536_, 4);
lean_inc(v_r_1679_);
if (lean_obj_tag(v_r_1679_) == 0)
{
lean_object* v_k_1680_; lean_object* v_v_1681_; lean_object* v___x_1683_; uint8_t v_isShared_1684_; uint8_t v_isSharedCheck_1692_; 
v_k_1680_ = lean_ctor_get(v_r_1536_, 1);
v_v_1681_ = lean_ctor_get(v_r_1536_, 2);
v_isSharedCheck_1692_ = !lean_is_exclusive(v_r_1536_);
if (v_isSharedCheck_1692_ == 0)
{
lean_object* v_unused_1693_; lean_object* v_unused_1694_; lean_object* v_unused_1695_; 
v_unused_1693_ = lean_ctor_get(v_r_1536_, 4);
lean_dec(v_unused_1693_);
v_unused_1694_ = lean_ctor_get(v_r_1536_, 3);
lean_dec(v_unused_1694_);
v_unused_1695_ = lean_ctor_get(v_r_1536_, 0);
lean_dec(v_unused_1695_);
v___x_1683_ = v_r_1536_;
v_isShared_1684_ = v_isSharedCheck_1692_;
goto v_resetjp_1682_;
}
else
{
lean_inc(v_v_1681_);
lean_inc(v_k_1680_);
lean_dec(v_r_1536_);
v___x_1683_ = lean_box(0);
v_isShared_1684_ = v_isSharedCheck_1692_;
goto v_resetjp_1682_;
}
v_resetjp_1682_:
{
lean_object* v___x_1685_; lean_object* v___x_1687_; 
v___x_1685_ = lean_unsigned_to_nat(3u);
if (v_isShared_1684_ == 0)
{
lean_ctor_set(v___x_1683_, 4, v_l_1631_);
lean_ctor_set(v___x_1683_, 2, v_v_1534_);
lean_ctor_set(v___x_1683_, 1, v_k_1533_);
lean_ctor_set(v___x_1683_, 0, v___x_1542_);
v___x_1687_ = v___x_1683_;
goto v_reusejp_1686_;
}
else
{
lean_object* v_reuseFailAlloc_1691_; 
v_reuseFailAlloc_1691_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1691_, 0, v___x_1542_);
lean_ctor_set(v_reuseFailAlloc_1691_, 1, v_k_1533_);
lean_ctor_set(v_reuseFailAlloc_1691_, 2, v_v_1534_);
lean_ctor_set(v_reuseFailAlloc_1691_, 3, v_l_1631_);
lean_ctor_set(v_reuseFailAlloc_1691_, 4, v_l_1631_);
v___x_1687_ = v_reuseFailAlloc_1691_;
goto v_reusejp_1686_;
}
v_reusejp_1686_:
{
lean_object* v___x_1689_; 
if (v_isShared_1539_ == 0)
{
lean_ctor_set(v___x_1538_, 4, v_r_1679_);
lean_ctor_set(v___x_1538_, 3, v___x_1687_);
lean_ctor_set(v___x_1538_, 2, v_v_1681_);
lean_ctor_set(v___x_1538_, 1, v_k_1680_);
lean_ctor_set(v___x_1538_, 0, v___x_1685_);
v___x_1689_ = v___x_1538_;
goto v_reusejp_1688_;
}
else
{
lean_object* v_reuseFailAlloc_1690_; 
v_reuseFailAlloc_1690_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1690_, 0, v___x_1685_);
lean_ctor_set(v_reuseFailAlloc_1690_, 1, v_k_1680_);
lean_ctor_set(v_reuseFailAlloc_1690_, 2, v_v_1681_);
lean_ctor_set(v_reuseFailAlloc_1690_, 3, v___x_1687_);
lean_ctor_set(v_reuseFailAlloc_1690_, 4, v_r_1679_);
v___x_1689_ = v_reuseFailAlloc_1690_;
goto v_reusejp_1688_;
}
v_reusejp_1688_:
{
return v___x_1689_;
}
}
}
}
else
{
lean_object* v_size_1696_; lean_object* v_k_1697_; lean_object* v_v_1698_; lean_object* v___x_1700_; uint8_t v_isShared_1701_; uint8_t v_isSharedCheck_1709_; 
v_size_1696_ = lean_ctor_get(v_r_1536_, 0);
v_k_1697_ = lean_ctor_get(v_r_1536_, 1);
v_v_1698_ = lean_ctor_get(v_r_1536_, 2);
v_isSharedCheck_1709_ = !lean_is_exclusive(v_r_1536_);
if (v_isSharedCheck_1709_ == 0)
{
lean_object* v_unused_1710_; lean_object* v_unused_1711_; 
v_unused_1710_ = lean_ctor_get(v_r_1536_, 4);
lean_dec(v_unused_1710_);
v_unused_1711_ = lean_ctor_get(v_r_1536_, 3);
lean_dec(v_unused_1711_);
v___x_1700_ = v_r_1536_;
v_isShared_1701_ = v_isSharedCheck_1709_;
goto v_resetjp_1699_;
}
else
{
lean_inc(v_v_1698_);
lean_inc(v_k_1697_);
lean_inc(v_size_1696_);
lean_dec(v_r_1536_);
v___x_1700_ = lean_box(0);
v_isShared_1701_ = v_isSharedCheck_1709_;
goto v_resetjp_1699_;
}
v_resetjp_1699_:
{
lean_object* v___x_1703_; 
if (v_isShared_1701_ == 0)
{
lean_ctor_set(v___x_1700_, 3, v_r_1679_);
v___x_1703_ = v___x_1700_;
goto v_reusejp_1702_;
}
else
{
lean_object* v_reuseFailAlloc_1708_; 
v_reuseFailAlloc_1708_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1708_, 0, v_size_1696_);
lean_ctor_set(v_reuseFailAlloc_1708_, 1, v_k_1697_);
lean_ctor_set(v_reuseFailAlloc_1708_, 2, v_v_1698_);
lean_ctor_set(v_reuseFailAlloc_1708_, 3, v_r_1679_);
lean_ctor_set(v_reuseFailAlloc_1708_, 4, v_r_1679_);
v___x_1703_ = v_reuseFailAlloc_1708_;
goto v_reusejp_1702_;
}
v_reusejp_1702_:
{
lean_object* v___x_1704_; lean_object* v___x_1706_; 
v___x_1704_ = lean_unsigned_to_nat(2u);
if (v_isShared_1539_ == 0)
{
lean_ctor_set(v___x_1538_, 4, v___x_1703_);
lean_ctor_set(v___x_1538_, 3, v_r_1679_);
lean_ctor_set(v___x_1538_, 0, v___x_1704_);
v___x_1706_ = v___x_1538_;
goto v_reusejp_1705_;
}
else
{
lean_object* v_reuseFailAlloc_1707_; 
v_reuseFailAlloc_1707_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1707_, 0, v___x_1704_);
lean_ctor_set(v_reuseFailAlloc_1707_, 1, v_k_1533_);
lean_ctor_set(v_reuseFailAlloc_1707_, 2, v_v_1534_);
lean_ctor_set(v_reuseFailAlloc_1707_, 3, v_r_1679_);
lean_ctor_set(v_reuseFailAlloc_1707_, 4, v___x_1703_);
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
}
else
{
lean_object* v___x_1713_; 
if (v_isShared_1539_ == 0)
{
lean_ctor_set(v___x_1538_, 3, v_r_1536_);
lean_ctor_set(v___x_1538_, 0, v___x_1542_);
v___x_1713_ = v___x_1538_;
goto v_reusejp_1712_;
}
else
{
lean_object* v_reuseFailAlloc_1714_; 
v_reuseFailAlloc_1714_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1714_, 0, v___x_1542_);
lean_ctor_set(v_reuseFailAlloc_1714_, 1, v_k_1533_);
lean_ctor_set(v_reuseFailAlloc_1714_, 2, v_v_1534_);
lean_ctor_set(v_reuseFailAlloc_1714_, 3, v_r_1536_);
lean_ctor_set(v_reuseFailAlloc_1714_, 4, v_r_1536_);
v___x_1713_ = v_reuseFailAlloc_1714_;
goto v_reusejp_1712_;
}
v_reusejp_1712_:
{
return v___x_1713_;
}
}
}
}
case 1:
{
lean_del_object(v___x_1538_);
lean_dec(v_v_1534_);
lean_dec(v_k_1533_);
if (lean_obj_tag(v_l_1535_) == 0)
{
if (lean_obj_tag(v_r_1536_) == 0)
{
lean_object* v_size_1715_; lean_object* v_k_1716_; lean_object* v_v_1717_; lean_object* v_l_1718_; lean_object* v_r_1719_; lean_object* v_size_1720_; lean_object* v_k_1721_; lean_object* v_v_1722_; lean_object* v_l_1723_; lean_object* v_r_1724_; lean_object* v___x_1725_; uint8_t v___x_1726_; 
v_size_1715_ = lean_ctor_get(v_l_1535_, 0);
v_k_1716_ = lean_ctor_get(v_l_1535_, 1);
v_v_1717_ = lean_ctor_get(v_l_1535_, 2);
v_l_1718_ = lean_ctor_get(v_l_1535_, 3);
v_r_1719_ = lean_ctor_get(v_l_1535_, 4);
lean_inc(v_r_1719_);
v_size_1720_ = lean_ctor_get(v_r_1536_, 0);
v_k_1721_ = lean_ctor_get(v_r_1536_, 1);
v_v_1722_ = lean_ctor_get(v_r_1536_, 2);
v_l_1723_ = lean_ctor_get(v_r_1536_, 3);
lean_inc(v_l_1723_);
v_r_1724_ = lean_ctor_get(v_r_1536_, 4);
v___x_1725_ = lean_unsigned_to_nat(1u);
v___x_1726_ = lean_nat_dec_lt(v_size_1715_, v_size_1720_);
if (v___x_1726_ == 0)
{
lean_object* v___x_1728_; uint8_t v_isShared_1729_; uint8_t v_isSharedCheck_1862_; 
lean_inc(v_l_1718_);
lean_inc(v_v_1717_);
lean_inc(v_k_1716_);
v_isSharedCheck_1862_ = !lean_is_exclusive(v_l_1535_);
if (v_isSharedCheck_1862_ == 0)
{
lean_object* v_unused_1863_; lean_object* v_unused_1864_; lean_object* v_unused_1865_; lean_object* v_unused_1866_; lean_object* v_unused_1867_; 
v_unused_1863_ = lean_ctor_get(v_l_1535_, 4);
lean_dec(v_unused_1863_);
v_unused_1864_ = lean_ctor_get(v_l_1535_, 3);
lean_dec(v_unused_1864_);
v_unused_1865_ = lean_ctor_get(v_l_1535_, 2);
lean_dec(v_unused_1865_);
v_unused_1866_ = lean_ctor_get(v_l_1535_, 1);
lean_dec(v_unused_1866_);
v_unused_1867_ = lean_ctor_get(v_l_1535_, 0);
lean_dec(v_unused_1867_);
v___x_1728_ = v_l_1535_;
v_isShared_1729_ = v_isSharedCheck_1862_;
goto v_resetjp_1727_;
}
else
{
lean_dec(v_l_1535_);
v___x_1728_ = lean_box(0);
v_isShared_1729_ = v_isSharedCheck_1862_;
goto v_resetjp_1727_;
}
v_resetjp_1727_:
{
lean_object* v___x_1730_; lean_object* v_tree_1731_; 
v___x_1730_ = l_Std_DTreeMap_Internal_Impl_maxView___redArg(v_k_1716_, v_v_1717_, v_l_1718_, v_r_1719_);
v_tree_1731_ = lean_ctor_get(v___x_1730_, 2);
if (lean_obj_tag(v_tree_1731_) == 0)
{
lean_object* v_k_1732_; lean_object* v_v_1733_; lean_object* v_size_1734_; lean_object* v___x_1735_; lean_object* v___x_1736_; uint8_t v___x_1737_; 
lean_inc_ref(v_tree_1731_);
v_k_1732_ = lean_ctor_get(v___x_1730_, 0);
lean_inc(v_k_1732_);
v_v_1733_ = lean_ctor_get(v___x_1730_, 1);
lean_inc(v_v_1733_);
lean_dec_ref(v___x_1730_);
v_size_1734_ = lean_ctor_get(v_tree_1731_, 0);
v___x_1735_ = lean_unsigned_to_nat(3u);
v___x_1736_ = lean_nat_mul(v___x_1735_, v_size_1734_);
v___x_1737_ = lean_nat_dec_lt(v___x_1736_, v_size_1720_);
lean_dec(v___x_1736_);
if (v___x_1737_ == 0)
{
lean_object* v___x_1738_; lean_object* v___x_1739_; lean_object* v___x_1741_; 
lean_dec(v_l_1723_);
v___x_1738_ = lean_nat_add(v___x_1725_, v_size_1734_);
v___x_1739_ = lean_nat_add(v___x_1738_, v_size_1720_);
lean_dec(v___x_1738_);
if (v_isShared_1729_ == 0)
{
lean_ctor_set(v___x_1728_, 4, v_r_1536_);
lean_ctor_set(v___x_1728_, 3, v_tree_1731_);
lean_ctor_set(v___x_1728_, 2, v_v_1733_);
lean_ctor_set(v___x_1728_, 1, v_k_1732_);
lean_ctor_set(v___x_1728_, 0, v___x_1739_);
v___x_1741_ = v___x_1728_;
goto v_reusejp_1740_;
}
else
{
lean_object* v_reuseFailAlloc_1742_; 
v_reuseFailAlloc_1742_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1742_, 0, v___x_1739_);
lean_ctor_set(v_reuseFailAlloc_1742_, 1, v_k_1732_);
lean_ctor_set(v_reuseFailAlloc_1742_, 2, v_v_1733_);
lean_ctor_set(v_reuseFailAlloc_1742_, 3, v_tree_1731_);
lean_ctor_set(v_reuseFailAlloc_1742_, 4, v_r_1536_);
v___x_1741_ = v_reuseFailAlloc_1742_;
goto v_reusejp_1740_;
}
v_reusejp_1740_:
{
return v___x_1741_;
}
}
else
{
lean_object* v___x_1744_; uint8_t v_isShared_1745_; uint8_t v_isSharedCheck_1797_; 
lean_inc(v_r_1724_);
lean_inc(v_v_1722_);
lean_inc(v_k_1721_);
lean_inc(v_size_1720_);
v_isSharedCheck_1797_ = !lean_is_exclusive(v_r_1536_);
if (v_isSharedCheck_1797_ == 0)
{
lean_object* v_unused_1798_; lean_object* v_unused_1799_; lean_object* v_unused_1800_; lean_object* v_unused_1801_; lean_object* v_unused_1802_; 
v_unused_1798_ = lean_ctor_get(v_r_1536_, 4);
lean_dec(v_unused_1798_);
v_unused_1799_ = lean_ctor_get(v_r_1536_, 3);
lean_dec(v_unused_1799_);
v_unused_1800_ = lean_ctor_get(v_r_1536_, 2);
lean_dec(v_unused_1800_);
v_unused_1801_ = lean_ctor_get(v_r_1536_, 1);
lean_dec(v_unused_1801_);
v_unused_1802_ = lean_ctor_get(v_r_1536_, 0);
lean_dec(v_unused_1802_);
v___x_1744_ = v_r_1536_;
v_isShared_1745_ = v_isSharedCheck_1797_;
goto v_resetjp_1743_;
}
else
{
lean_dec(v_r_1536_);
v___x_1744_ = lean_box(0);
v_isShared_1745_ = v_isSharedCheck_1797_;
goto v_resetjp_1743_;
}
v_resetjp_1743_:
{
lean_object* v_size_1746_; lean_object* v_k_1747_; lean_object* v_v_1748_; lean_object* v_l_1749_; lean_object* v_r_1750_; lean_object* v_size_1751_; lean_object* v___x_1752_; lean_object* v___x_1753_; uint8_t v___x_1754_; 
v_size_1746_ = lean_ctor_get(v_l_1723_, 0);
v_k_1747_ = lean_ctor_get(v_l_1723_, 1);
v_v_1748_ = lean_ctor_get(v_l_1723_, 2);
v_l_1749_ = lean_ctor_get(v_l_1723_, 3);
v_r_1750_ = lean_ctor_get(v_l_1723_, 4);
v_size_1751_ = lean_ctor_get(v_r_1724_, 0);
v___x_1752_ = lean_unsigned_to_nat(2u);
v___x_1753_ = lean_nat_mul(v___x_1752_, v_size_1751_);
v___x_1754_ = lean_nat_dec_lt(v_size_1746_, v___x_1753_);
lean_dec(v___x_1753_);
if (v___x_1754_ == 0)
{
lean_object* v___x_1756_; uint8_t v_isShared_1757_; uint8_t v_isSharedCheck_1782_; 
lean_inc(v_r_1750_);
lean_inc(v_l_1749_);
lean_inc(v_v_1748_);
lean_inc(v_k_1747_);
v_isSharedCheck_1782_ = !lean_is_exclusive(v_l_1723_);
if (v_isSharedCheck_1782_ == 0)
{
lean_object* v_unused_1783_; lean_object* v_unused_1784_; lean_object* v_unused_1785_; lean_object* v_unused_1786_; lean_object* v_unused_1787_; 
v_unused_1783_ = lean_ctor_get(v_l_1723_, 4);
lean_dec(v_unused_1783_);
v_unused_1784_ = lean_ctor_get(v_l_1723_, 3);
lean_dec(v_unused_1784_);
v_unused_1785_ = lean_ctor_get(v_l_1723_, 2);
lean_dec(v_unused_1785_);
v_unused_1786_ = lean_ctor_get(v_l_1723_, 1);
lean_dec(v_unused_1786_);
v_unused_1787_ = lean_ctor_get(v_l_1723_, 0);
lean_dec(v_unused_1787_);
v___x_1756_ = v_l_1723_;
v_isShared_1757_ = v_isSharedCheck_1782_;
goto v_resetjp_1755_;
}
else
{
lean_dec(v_l_1723_);
v___x_1756_ = lean_box(0);
v_isShared_1757_ = v_isSharedCheck_1782_;
goto v_resetjp_1755_;
}
v_resetjp_1755_:
{
lean_object* v___x_1758_; lean_object* v___x_1759_; lean_object* v___y_1761_; lean_object* v___y_1762_; lean_object* v___y_1763_; lean_object* v___y_1772_; 
v___x_1758_ = lean_nat_add(v___x_1725_, v_size_1734_);
v___x_1759_ = lean_nat_add(v___x_1758_, v_size_1720_);
lean_dec(v_size_1720_);
if (lean_obj_tag(v_l_1749_) == 0)
{
lean_object* v_size_1780_; 
v_size_1780_ = lean_ctor_get(v_l_1749_, 0);
lean_inc(v_size_1780_);
v___y_1772_ = v_size_1780_;
goto v___jp_1771_;
}
else
{
lean_object* v___x_1781_; 
v___x_1781_ = lean_unsigned_to_nat(0u);
v___y_1772_ = v___x_1781_;
goto v___jp_1771_;
}
v___jp_1760_:
{
lean_object* v___x_1764_; lean_object* v___x_1766_; 
v___x_1764_ = lean_nat_add(v___y_1761_, v___y_1763_);
lean_dec(v___y_1763_);
lean_dec(v___y_1761_);
if (v_isShared_1757_ == 0)
{
lean_ctor_set(v___x_1756_, 4, v_r_1724_);
lean_ctor_set(v___x_1756_, 3, v_r_1750_);
lean_ctor_set(v___x_1756_, 2, v_v_1722_);
lean_ctor_set(v___x_1756_, 1, v_k_1721_);
lean_ctor_set(v___x_1756_, 0, v___x_1764_);
v___x_1766_ = v___x_1756_;
goto v_reusejp_1765_;
}
else
{
lean_object* v_reuseFailAlloc_1770_; 
v_reuseFailAlloc_1770_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1770_, 0, v___x_1764_);
lean_ctor_set(v_reuseFailAlloc_1770_, 1, v_k_1721_);
lean_ctor_set(v_reuseFailAlloc_1770_, 2, v_v_1722_);
lean_ctor_set(v_reuseFailAlloc_1770_, 3, v_r_1750_);
lean_ctor_set(v_reuseFailAlloc_1770_, 4, v_r_1724_);
v___x_1766_ = v_reuseFailAlloc_1770_;
goto v_reusejp_1765_;
}
v_reusejp_1765_:
{
lean_object* v___x_1768_; 
if (v_isShared_1745_ == 0)
{
lean_ctor_set(v___x_1744_, 4, v___x_1766_);
lean_ctor_set(v___x_1744_, 3, v___y_1762_);
lean_ctor_set(v___x_1744_, 2, v_v_1748_);
lean_ctor_set(v___x_1744_, 1, v_k_1747_);
lean_ctor_set(v___x_1744_, 0, v___x_1759_);
v___x_1768_ = v___x_1744_;
goto v_reusejp_1767_;
}
else
{
lean_object* v_reuseFailAlloc_1769_; 
v_reuseFailAlloc_1769_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1769_, 0, v___x_1759_);
lean_ctor_set(v_reuseFailAlloc_1769_, 1, v_k_1747_);
lean_ctor_set(v_reuseFailAlloc_1769_, 2, v_v_1748_);
lean_ctor_set(v_reuseFailAlloc_1769_, 3, v___y_1762_);
lean_ctor_set(v_reuseFailAlloc_1769_, 4, v___x_1766_);
v___x_1768_ = v_reuseFailAlloc_1769_;
goto v_reusejp_1767_;
}
v_reusejp_1767_:
{
return v___x_1768_;
}
}
}
v___jp_1771_:
{
lean_object* v___x_1773_; lean_object* v___x_1775_; 
v___x_1773_ = lean_nat_add(v___x_1758_, v___y_1772_);
lean_dec(v___y_1772_);
lean_dec(v___x_1758_);
if (v_isShared_1729_ == 0)
{
lean_ctor_set(v___x_1728_, 4, v_l_1749_);
lean_ctor_set(v___x_1728_, 3, v_tree_1731_);
lean_ctor_set(v___x_1728_, 2, v_v_1733_);
lean_ctor_set(v___x_1728_, 1, v_k_1732_);
lean_ctor_set(v___x_1728_, 0, v___x_1773_);
v___x_1775_ = v___x_1728_;
goto v_reusejp_1774_;
}
else
{
lean_object* v_reuseFailAlloc_1779_; 
v_reuseFailAlloc_1779_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1779_, 0, v___x_1773_);
lean_ctor_set(v_reuseFailAlloc_1779_, 1, v_k_1732_);
lean_ctor_set(v_reuseFailAlloc_1779_, 2, v_v_1733_);
lean_ctor_set(v_reuseFailAlloc_1779_, 3, v_tree_1731_);
lean_ctor_set(v_reuseFailAlloc_1779_, 4, v_l_1749_);
v___x_1775_ = v_reuseFailAlloc_1779_;
goto v_reusejp_1774_;
}
v_reusejp_1774_:
{
lean_object* v___x_1776_; 
v___x_1776_ = lean_nat_add(v___x_1725_, v_size_1751_);
if (lean_obj_tag(v_r_1750_) == 0)
{
lean_object* v_size_1777_; 
v_size_1777_ = lean_ctor_get(v_r_1750_, 0);
lean_inc(v_size_1777_);
v___y_1761_ = v___x_1776_;
v___y_1762_ = v___x_1775_;
v___y_1763_ = v_size_1777_;
goto v___jp_1760_;
}
else
{
lean_object* v___x_1778_; 
v___x_1778_ = lean_unsigned_to_nat(0u);
v___y_1761_ = v___x_1776_;
v___y_1762_ = v___x_1775_;
v___y_1763_ = v___x_1778_;
goto v___jp_1760_;
}
}
}
}
}
else
{
lean_object* v___x_1788_; lean_object* v___x_1789_; lean_object* v___x_1790_; lean_object* v___x_1792_; 
v___x_1788_ = lean_nat_add(v___x_1725_, v_size_1734_);
v___x_1789_ = lean_nat_add(v___x_1788_, v_size_1720_);
lean_dec(v_size_1720_);
v___x_1790_ = lean_nat_add(v___x_1788_, v_size_1746_);
lean_dec(v___x_1788_);
if (v_isShared_1745_ == 0)
{
lean_ctor_set(v___x_1744_, 4, v_l_1723_);
lean_ctor_set(v___x_1744_, 3, v_tree_1731_);
lean_ctor_set(v___x_1744_, 2, v_v_1733_);
lean_ctor_set(v___x_1744_, 1, v_k_1732_);
lean_ctor_set(v___x_1744_, 0, v___x_1790_);
v___x_1792_ = v___x_1744_;
goto v_reusejp_1791_;
}
else
{
lean_object* v_reuseFailAlloc_1796_; 
v_reuseFailAlloc_1796_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1796_, 0, v___x_1790_);
lean_ctor_set(v_reuseFailAlloc_1796_, 1, v_k_1732_);
lean_ctor_set(v_reuseFailAlloc_1796_, 2, v_v_1733_);
lean_ctor_set(v_reuseFailAlloc_1796_, 3, v_tree_1731_);
lean_ctor_set(v_reuseFailAlloc_1796_, 4, v_l_1723_);
v___x_1792_ = v_reuseFailAlloc_1796_;
goto v_reusejp_1791_;
}
v_reusejp_1791_:
{
lean_object* v___x_1794_; 
if (v_isShared_1729_ == 0)
{
lean_ctor_set(v___x_1728_, 4, v_r_1724_);
lean_ctor_set(v___x_1728_, 3, v___x_1792_);
lean_ctor_set(v___x_1728_, 2, v_v_1722_);
lean_ctor_set(v___x_1728_, 1, v_k_1721_);
lean_ctor_set(v___x_1728_, 0, v___x_1789_);
v___x_1794_ = v___x_1728_;
goto v_reusejp_1793_;
}
else
{
lean_object* v_reuseFailAlloc_1795_; 
v_reuseFailAlloc_1795_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1795_, 0, v___x_1789_);
lean_ctor_set(v_reuseFailAlloc_1795_, 1, v_k_1721_);
lean_ctor_set(v_reuseFailAlloc_1795_, 2, v_v_1722_);
lean_ctor_set(v_reuseFailAlloc_1795_, 3, v___x_1792_);
lean_ctor_set(v_reuseFailAlloc_1795_, 4, v_r_1724_);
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
}
else
{
lean_object* v___x_1804_; uint8_t v_isShared_1805_; uint8_t v_isSharedCheck_1856_; 
lean_inc(v_r_1724_);
lean_inc(v_v_1722_);
lean_inc(v_k_1721_);
lean_inc(v_size_1720_);
v_isSharedCheck_1856_ = !lean_is_exclusive(v_r_1536_);
if (v_isSharedCheck_1856_ == 0)
{
lean_object* v_unused_1857_; lean_object* v_unused_1858_; lean_object* v_unused_1859_; lean_object* v_unused_1860_; lean_object* v_unused_1861_; 
v_unused_1857_ = lean_ctor_get(v_r_1536_, 4);
lean_dec(v_unused_1857_);
v_unused_1858_ = lean_ctor_get(v_r_1536_, 3);
lean_dec(v_unused_1858_);
v_unused_1859_ = lean_ctor_get(v_r_1536_, 2);
lean_dec(v_unused_1859_);
v_unused_1860_ = lean_ctor_get(v_r_1536_, 1);
lean_dec(v_unused_1860_);
v_unused_1861_ = lean_ctor_get(v_r_1536_, 0);
lean_dec(v_unused_1861_);
v___x_1804_ = v_r_1536_;
v_isShared_1805_ = v_isSharedCheck_1856_;
goto v_resetjp_1803_;
}
else
{
lean_dec(v_r_1536_);
v___x_1804_ = lean_box(0);
v_isShared_1805_ = v_isSharedCheck_1856_;
goto v_resetjp_1803_;
}
v_resetjp_1803_:
{
if (lean_obj_tag(v_l_1723_) == 0)
{
if (lean_obj_tag(v_r_1724_) == 0)
{
lean_object* v_k_1806_; lean_object* v_v_1807_; lean_object* v_size_1808_; lean_object* v___x_1809_; lean_object* v___x_1810_; lean_object* v___x_1812_; 
lean_inc(v_tree_1731_);
v_k_1806_ = lean_ctor_get(v___x_1730_, 0);
lean_inc(v_k_1806_);
v_v_1807_ = lean_ctor_get(v___x_1730_, 1);
lean_inc(v_v_1807_);
lean_dec_ref(v___x_1730_);
v_size_1808_ = lean_ctor_get(v_l_1723_, 0);
v___x_1809_ = lean_nat_add(v___x_1725_, v_size_1720_);
lean_dec(v_size_1720_);
v___x_1810_ = lean_nat_add(v___x_1725_, v_size_1808_);
if (v_isShared_1805_ == 0)
{
lean_ctor_set(v___x_1804_, 4, v_l_1723_);
lean_ctor_set(v___x_1804_, 3, v_tree_1731_);
lean_ctor_set(v___x_1804_, 2, v_v_1807_);
lean_ctor_set(v___x_1804_, 1, v_k_1806_);
lean_ctor_set(v___x_1804_, 0, v___x_1810_);
v___x_1812_ = v___x_1804_;
goto v_reusejp_1811_;
}
else
{
lean_object* v_reuseFailAlloc_1816_; 
v_reuseFailAlloc_1816_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1816_, 0, v___x_1810_);
lean_ctor_set(v_reuseFailAlloc_1816_, 1, v_k_1806_);
lean_ctor_set(v_reuseFailAlloc_1816_, 2, v_v_1807_);
lean_ctor_set(v_reuseFailAlloc_1816_, 3, v_tree_1731_);
lean_ctor_set(v_reuseFailAlloc_1816_, 4, v_l_1723_);
v___x_1812_ = v_reuseFailAlloc_1816_;
goto v_reusejp_1811_;
}
v_reusejp_1811_:
{
lean_object* v___x_1814_; 
if (v_isShared_1729_ == 0)
{
lean_ctor_set(v___x_1728_, 4, v_r_1724_);
lean_ctor_set(v___x_1728_, 3, v___x_1812_);
lean_ctor_set(v___x_1728_, 2, v_v_1722_);
lean_ctor_set(v___x_1728_, 1, v_k_1721_);
lean_ctor_set(v___x_1728_, 0, v___x_1809_);
v___x_1814_ = v___x_1728_;
goto v_reusejp_1813_;
}
else
{
lean_object* v_reuseFailAlloc_1815_; 
v_reuseFailAlloc_1815_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1815_, 0, v___x_1809_);
lean_ctor_set(v_reuseFailAlloc_1815_, 1, v_k_1721_);
lean_ctor_set(v_reuseFailAlloc_1815_, 2, v_v_1722_);
lean_ctor_set(v_reuseFailAlloc_1815_, 3, v___x_1812_);
lean_ctor_set(v_reuseFailAlloc_1815_, 4, v_r_1724_);
v___x_1814_ = v_reuseFailAlloc_1815_;
goto v_reusejp_1813_;
}
v_reusejp_1813_:
{
return v___x_1814_;
}
}
}
else
{
lean_object* v_k_1817_; lean_object* v_v_1818_; lean_object* v_k_1819_; lean_object* v_v_1820_; lean_object* v___x_1822_; uint8_t v_isShared_1823_; uint8_t v_isSharedCheck_1834_; 
lean_dec(v_size_1720_);
v_k_1817_ = lean_ctor_get(v___x_1730_, 0);
lean_inc(v_k_1817_);
v_v_1818_ = lean_ctor_get(v___x_1730_, 1);
lean_inc(v_v_1818_);
lean_dec_ref(v___x_1730_);
v_k_1819_ = lean_ctor_get(v_l_1723_, 1);
v_v_1820_ = lean_ctor_get(v_l_1723_, 2);
v_isSharedCheck_1834_ = !lean_is_exclusive(v_l_1723_);
if (v_isSharedCheck_1834_ == 0)
{
lean_object* v_unused_1835_; lean_object* v_unused_1836_; lean_object* v_unused_1837_; 
v_unused_1835_ = lean_ctor_get(v_l_1723_, 4);
lean_dec(v_unused_1835_);
v_unused_1836_ = lean_ctor_get(v_l_1723_, 3);
lean_dec(v_unused_1836_);
v_unused_1837_ = lean_ctor_get(v_l_1723_, 0);
lean_dec(v_unused_1837_);
v___x_1822_ = v_l_1723_;
v_isShared_1823_ = v_isSharedCheck_1834_;
goto v_resetjp_1821_;
}
else
{
lean_inc(v_v_1820_);
lean_inc(v_k_1819_);
lean_dec(v_l_1723_);
v___x_1822_ = lean_box(0);
v_isShared_1823_ = v_isSharedCheck_1834_;
goto v_resetjp_1821_;
}
v_resetjp_1821_:
{
lean_object* v___x_1824_; lean_object* v___x_1826_; 
v___x_1824_ = lean_unsigned_to_nat(3u);
if (v_isShared_1823_ == 0)
{
lean_ctor_set(v___x_1822_, 4, v_r_1724_);
lean_ctor_set(v___x_1822_, 3, v_r_1724_);
lean_ctor_set(v___x_1822_, 2, v_v_1818_);
lean_ctor_set(v___x_1822_, 1, v_k_1817_);
lean_ctor_set(v___x_1822_, 0, v___x_1725_);
v___x_1826_ = v___x_1822_;
goto v_reusejp_1825_;
}
else
{
lean_object* v_reuseFailAlloc_1833_; 
v_reuseFailAlloc_1833_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1833_, 0, v___x_1725_);
lean_ctor_set(v_reuseFailAlloc_1833_, 1, v_k_1817_);
lean_ctor_set(v_reuseFailAlloc_1833_, 2, v_v_1818_);
lean_ctor_set(v_reuseFailAlloc_1833_, 3, v_r_1724_);
lean_ctor_set(v_reuseFailAlloc_1833_, 4, v_r_1724_);
v___x_1826_ = v_reuseFailAlloc_1833_;
goto v_reusejp_1825_;
}
v_reusejp_1825_:
{
lean_object* v___x_1828_; 
if (v_isShared_1805_ == 0)
{
lean_ctor_set(v___x_1804_, 3, v_r_1724_);
lean_ctor_set(v___x_1804_, 0, v___x_1725_);
v___x_1828_ = v___x_1804_;
goto v_reusejp_1827_;
}
else
{
lean_object* v_reuseFailAlloc_1832_; 
v_reuseFailAlloc_1832_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1832_, 0, v___x_1725_);
lean_ctor_set(v_reuseFailAlloc_1832_, 1, v_k_1721_);
lean_ctor_set(v_reuseFailAlloc_1832_, 2, v_v_1722_);
lean_ctor_set(v_reuseFailAlloc_1832_, 3, v_r_1724_);
lean_ctor_set(v_reuseFailAlloc_1832_, 4, v_r_1724_);
v___x_1828_ = v_reuseFailAlloc_1832_;
goto v_reusejp_1827_;
}
v_reusejp_1827_:
{
lean_object* v___x_1830_; 
if (v_isShared_1729_ == 0)
{
lean_ctor_set(v___x_1728_, 4, v___x_1828_);
lean_ctor_set(v___x_1728_, 3, v___x_1826_);
lean_ctor_set(v___x_1728_, 2, v_v_1820_);
lean_ctor_set(v___x_1728_, 1, v_k_1819_);
lean_ctor_set(v___x_1728_, 0, v___x_1824_);
v___x_1830_ = v___x_1728_;
goto v_reusejp_1829_;
}
else
{
lean_object* v_reuseFailAlloc_1831_; 
v_reuseFailAlloc_1831_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1831_, 0, v___x_1824_);
lean_ctor_set(v_reuseFailAlloc_1831_, 1, v_k_1819_);
lean_ctor_set(v_reuseFailAlloc_1831_, 2, v_v_1820_);
lean_ctor_set(v_reuseFailAlloc_1831_, 3, v___x_1826_);
lean_ctor_set(v_reuseFailAlloc_1831_, 4, v___x_1828_);
v___x_1830_ = v_reuseFailAlloc_1831_;
goto v_reusejp_1829_;
}
v_reusejp_1829_:
{
return v___x_1830_;
}
}
}
}
}
}
else
{
if (lean_obj_tag(v_r_1724_) == 0)
{
lean_object* v_k_1838_; lean_object* v_v_1839_; lean_object* v___x_1840_; lean_object* v___x_1842_; 
lean_dec(v_size_1720_);
v_k_1838_ = lean_ctor_get(v___x_1730_, 0);
lean_inc(v_k_1838_);
v_v_1839_ = lean_ctor_get(v___x_1730_, 1);
lean_inc(v_v_1839_);
lean_dec_ref(v___x_1730_);
v___x_1840_ = lean_unsigned_to_nat(3u);
if (v_isShared_1805_ == 0)
{
lean_ctor_set(v___x_1804_, 4, v_l_1723_);
lean_ctor_set(v___x_1804_, 2, v_v_1839_);
lean_ctor_set(v___x_1804_, 1, v_k_1838_);
lean_ctor_set(v___x_1804_, 0, v___x_1725_);
v___x_1842_ = v___x_1804_;
goto v_reusejp_1841_;
}
else
{
lean_object* v_reuseFailAlloc_1846_; 
v_reuseFailAlloc_1846_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1846_, 0, v___x_1725_);
lean_ctor_set(v_reuseFailAlloc_1846_, 1, v_k_1838_);
lean_ctor_set(v_reuseFailAlloc_1846_, 2, v_v_1839_);
lean_ctor_set(v_reuseFailAlloc_1846_, 3, v_l_1723_);
lean_ctor_set(v_reuseFailAlloc_1846_, 4, v_l_1723_);
v___x_1842_ = v_reuseFailAlloc_1846_;
goto v_reusejp_1841_;
}
v_reusejp_1841_:
{
lean_object* v___x_1844_; 
if (v_isShared_1729_ == 0)
{
lean_ctor_set(v___x_1728_, 4, v_r_1724_);
lean_ctor_set(v___x_1728_, 3, v___x_1842_);
lean_ctor_set(v___x_1728_, 2, v_v_1722_);
lean_ctor_set(v___x_1728_, 1, v_k_1721_);
lean_ctor_set(v___x_1728_, 0, v___x_1840_);
v___x_1844_ = v___x_1728_;
goto v_reusejp_1843_;
}
else
{
lean_object* v_reuseFailAlloc_1845_; 
v_reuseFailAlloc_1845_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1845_, 0, v___x_1840_);
lean_ctor_set(v_reuseFailAlloc_1845_, 1, v_k_1721_);
lean_ctor_set(v_reuseFailAlloc_1845_, 2, v_v_1722_);
lean_ctor_set(v_reuseFailAlloc_1845_, 3, v___x_1842_);
lean_ctor_set(v_reuseFailAlloc_1845_, 4, v_r_1724_);
v___x_1844_ = v_reuseFailAlloc_1845_;
goto v_reusejp_1843_;
}
v_reusejp_1843_:
{
return v___x_1844_;
}
}
}
else
{
lean_object* v_k_1847_; lean_object* v_v_1848_; lean_object* v___x_1850_; 
v_k_1847_ = lean_ctor_get(v___x_1730_, 0);
lean_inc(v_k_1847_);
v_v_1848_ = lean_ctor_get(v___x_1730_, 1);
lean_inc(v_v_1848_);
lean_dec_ref(v___x_1730_);
if (v_isShared_1805_ == 0)
{
lean_ctor_set(v___x_1804_, 3, v_r_1724_);
v___x_1850_ = v___x_1804_;
goto v_reusejp_1849_;
}
else
{
lean_object* v_reuseFailAlloc_1855_; 
v_reuseFailAlloc_1855_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1855_, 0, v_size_1720_);
lean_ctor_set(v_reuseFailAlloc_1855_, 1, v_k_1721_);
lean_ctor_set(v_reuseFailAlloc_1855_, 2, v_v_1722_);
lean_ctor_set(v_reuseFailAlloc_1855_, 3, v_r_1724_);
lean_ctor_set(v_reuseFailAlloc_1855_, 4, v_r_1724_);
v___x_1850_ = v_reuseFailAlloc_1855_;
goto v_reusejp_1849_;
}
v_reusejp_1849_:
{
lean_object* v___x_1851_; lean_object* v___x_1853_; 
v___x_1851_ = lean_unsigned_to_nat(2u);
if (v_isShared_1729_ == 0)
{
lean_ctor_set(v___x_1728_, 4, v___x_1850_);
lean_ctor_set(v___x_1728_, 3, v_r_1724_);
lean_ctor_set(v___x_1728_, 2, v_v_1848_);
lean_ctor_set(v___x_1728_, 1, v_k_1847_);
lean_ctor_set(v___x_1728_, 0, v___x_1851_);
v___x_1853_ = v___x_1728_;
goto v_reusejp_1852_;
}
else
{
lean_object* v_reuseFailAlloc_1854_; 
v_reuseFailAlloc_1854_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1854_, 0, v___x_1851_);
lean_ctor_set(v_reuseFailAlloc_1854_, 1, v_k_1847_);
lean_ctor_set(v_reuseFailAlloc_1854_, 2, v_v_1848_);
lean_ctor_set(v_reuseFailAlloc_1854_, 3, v_r_1724_);
lean_ctor_set(v_reuseFailAlloc_1854_, 4, v___x_1850_);
v___x_1853_ = v_reuseFailAlloc_1854_;
goto v_reusejp_1852_;
}
v_reusejp_1852_:
{
return v___x_1853_;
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
lean_object* v___x_1869_; uint8_t v_isShared_1870_; uint8_t v_isSharedCheck_2020_; 
lean_inc(v_r_1724_);
lean_inc(v_v_1722_);
lean_inc(v_k_1721_);
v_isSharedCheck_2020_ = !lean_is_exclusive(v_r_1536_);
if (v_isSharedCheck_2020_ == 0)
{
lean_object* v_unused_2021_; lean_object* v_unused_2022_; lean_object* v_unused_2023_; lean_object* v_unused_2024_; lean_object* v_unused_2025_; 
v_unused_2021_ = lean_ctor_get(v_r_1536_, 4);
lean_dec(v_unused_2021_);
v_unused_2022_ = lean_ctor_get(v_r_1536_, 3);
lean_dec(v_unused_2022_);
v_unused_2023_ = lean_ctor_get(v_r_1536_, 2);
lean_dec(v_unused_2023_);
v_unused_2024_ = lean_ctor_get(v_r_1536_, 1);
lean_dec(v_unused_2024_);
v_unused_2025_ = lean_ctor_get(v_r_1536_, 0);
lean_dec(v_unused_2025_);
v___x_1869_ = v_r_1536_;
v_isShared_1870_ = v_isSharedCheck_2020_;
goto v_resetjp_1868_;
}
else
{
lean_dec(v_r_1536_);
v___x_1869_ = lean_box(0);
v_isShared_1870_ = v_isSharedCheck_2020_;
goto v_resetjp_1868_;
}
v_resetjp_1868_:
{
lean_object* v___x_1871_; lean_object* v_tree_1872_; 
v___x_1871_ = l_Std_DTreeMap_Internal_Impl_minView___redArg(v_k_1721_, v_v_1722_, v_l_1723_, v_r_1724_);
v_tree_1872_ = lean_ctor_get(v___x_1871_, 2);
lean_inc(v_tree_1872_);
if (lean_obj_tag(v_tree_1872_) == 0)
{
lean_object* v_k_1873_; lean_object* v_v_1874_; lean_object* v_size_1875_; lean_object* v___x_1876_; lean_object* v___x_1877_; uint8_t v___x_1878_; 
v_k_1873_ = lean_ctor_get(v___x_1871_, 0);
lean_inc(v_k_1873_);
v_v_1874_ = lean_ctor_get(v___x_1871_, 1);
lean_inc(v_v_1874_);
lean_dec_ref(v___x_1871_);
v_size_1875_ = lean_ctor_get(v_tree_1872_, 0);
v___x_1876_ = lean_unsigned_to_nat(3u);
v___x_1877_ = lean_nat_mul(v___x_1876_, v_size_1875_);
v___x_1878_ = lean_nat_dec_lt(v___x_1877_, v_size_1715_);
lean_dec(v___x_1877_);
if (v___x_1878_ == 0)
{
lean_object* v___x_1879_; lean_object* v___x_1880_; lean_object* v___x_1882_; 
lean_dec(v_r_1719_);
v___x_1879_ = lean_nat_add(v___x_1725_, v_size_1715_);
v___x_1880_ = lean_nat_add(v___x_1879_, v_size_1875_);
lean_dec(v___x_1879_);
if (v_isShared_1870_ == 0)
{
lean_ctor_set(v___x_1869_, 4, v_tree_1872_);
lean_ctor_set(v___x_1869_, 3, v_l_1535_);
lean_ctor_set(v___x_1869_, 2, v_v_1874_);
lean_ctor_set(v___x_1869_, 1, v_k_1873_);
lean_ctor_set(v___x_1869_, 0, v___x_1880_);
v___x_1882_ = v___x_1869_;
goto v_reusejp_1881_;
}
else
{
lean_object* v_reuseFailAlloc_1883_; 
v_reuseFailAlloc_1883_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1883_, 0, v___x_1880_);
lean_ctor_set(v_reuseFailAlloc_1883_, 1, v_k_1873_);
lean_ctor_set(v_reuseFailAlloc_1883_, 2, v_v_1874_);
lean_ctor_set(v_reuseFailAlloc_1883_, 3, v_l_1535_);
lean_ctor_set(v_reuseFailAlloc_1883_, 4, v_tree_1872_);
v___x_1882_ = v_reuseFailAlloc_1883_;
goto v_reusejp_1881_;
}
v_reusejp_1881_:
{
return v___x_1882_;
}
}
else
{
lean_object* v___x_1885_; uint8_t v_isShared_1886_; uint8_t v_isSharedCheck_1949_; 
lean_inc(v_l_1718_);
lean_inc(v_v_1717_);
lean_inc(v_k_1716_);
lean_inc(v_size_1715_);
v_isSharedCheck_1949_ = !lean_is_exclusive(v_l_1535_);
if (v_isSharedCheck_1949_ == 0)
{
lean_object* v_unused_1950_; lean_object* v_unused_1951_; lean_object* v_unused_1952_; lean_object* v_unused_1953_; lean_object* v_unused_1954_; 
v_unused_1950_ = lean_ctor_get(v_l_1535_, 4);
lean_dec(v_unused_1950_);
v_unused_1951_ = lean_ctor_get(v_l_1535_, 3);
lean_dec(v_unused_1951_);
v_unused_1952_ = lean_ctor_get(v_l_1535_, 2);
lean_dec(v_unused_1952_);
v_unused_1953_ = lean_ctor_get(v_l_1535_, 1);
lean_dec(v_unused_1953_);
v_unused_1954_ = lean_ctor_get(v_l_1535_, 0);
lean_dec(v_unused_1954_);
v___x_1885_ = v_l_1535_;
v_isShared_1886_ = v_isSharedCheck_1949_;
goto v_resetjp_1884_;
}
else
{
lean_dec(v_l_1535_);
v___x_1885_ = lean_box(0);
v_isShared_1886_ = v_isSharedCheck_1949_;
goto v_resetjp_1884_;
}
v_resetjp_1884_:
{
lean_object* v_size_1887_; lean_object* v_size_1888_; lean_object* v_k_1889_; lean_object* v_v_1890_; lean_object* v_l_1891_; lean_object* v_r_1892_; lean_object* v___x_1893_; lean_object* v___x_1894_; uint8_t v___x_1895_; 
v_size_1887_ = lean_ctor_get(v_l_1718_, 0);
v_size_1888_ = lean_ctor_get(v_r_1719_, 0);
v_k_1889_ = lean_ctor_get(v_r_1719_, 1);
v_v_1890_ = lean_ctor_get(v_r_1719_, 2);
v_l_1891_ = lean_ctor_get(v_r_1719_, 3);
v_r_1892_ = lean_ctor_get(v_r_1719_, 4);
v___x_1893_ = lean_unsigned_to_nat(2u);
v___x_1894_ = lean_nat_mul(v___x_1893_, v_size_1887_);
v___x_1895_ = lean_nat_dec_lt(v_size_1888_, v___x_1894_);
lean_dec(v___x_1894_);
if (v___x_1895_ == 0)
{
lean_object* v___x_1897_; uint8_t v_isShared_1898_; uint8_t v_isSharedCheck_1933_; 
lean_inc(v_r_1892_);
lean_inc(v_l_1891_);
lean_inc(v_v_1890_);
lean_inc(v_k_1889_);
lean_del_object(v___x_1885_);
v_isSharedCheck_1933_ = !lean_is_exclusive(v_r_1719_);
if (v_isSharedCheck_1933_ == 0)
{
lean_object* v_unused_1934_; lean_object* v_unused_1935_; lean_object* v_unused_1936_; lean_object* v_unused_1937_; lean_object* v_unused_1938_; 
v_unused_1934_ = lean_ctor_get(v_r_1719_, 4);
lean_dec(v_unused_1934_);
v_unused_1935_ = lean_ctor_get(v_r_1719_, 3);
lean_dec(v_unused_1935_);
v_unused_1936_ = lean_ctor_get(v_r_1719_, 2);
lean_dec(v_unused_1936_);
v_unused_1937_ = lean_ctor_get(v_r_1719_, 1);
lean_dec(v_unused_1937_);
v_unused_1938_ = lean_ctor_get(v_r_1719_, 0);
lean_dec(v_unused_1938_);
v___x_1897_ = v_r_1719_;
v_isShared_1898_ = v_isSharedCheck_1933_;
goto v_resetjp_1896_;
}
else
{
lean_dec(v_r_1719_);
v___x_1897_ = lean_box(0);
v_isShared_1898_ = v_isSharedCheck_1933_;
goto v_resetjp_1896_;
}
v_resetjp_1896_:
{
lean_object* v___x_1899_; lean_object* v___x_1900_; lean_object* v___y_1902_; lean_object* v___y_1903_; lean_object* v___y_1904_; lean_object* v___x_1921_; lean_object* v___y_1923_; 
v___x_1899_ = lean_nat_add(v___x_1725_, v_size_1715_);
lean_dec(v_size_1715_);
v___x_1900_ = lean_nat_add(v___x_1899_, v_size_1875_);
lean_dec(v___x_1899_);
v___x_1921_ = lean_nat_add(v___x_1725_, v_size_1887_);
if (lean_obj_tag(v_l_1891_) == 0)
{
lean_object* v_size_1931_; 
v_size_1931_ = lean_ctor_get(v_l_1891_, 0);
lean_inc(v_size_1931_);
v___y_1923_ = v_size_1931_;
goto v___jp_1922_;
}
else
{
lean_object* v___x_1932_; 
v___x_1932_ = lean_unsigned_to_nat(0u);
v___y_1923_ = v___x_1932_;
goto v___jp_1922_;
}
v___jp_1901_:
{
lean_object* v___x_1905_; lean_object* v___x_1907_; 
v___x_1905_ = lean_nat_add(v___y_1902_, v___y_1904_);
lean_dec(v___y_1904_);
lean_dec(v___y_1902_);
lean_inc_ref(v_tree_1872_);
if (v_isShared_1898_ == 0)
{
lean_ctor_set(v___x_1897_, 4, v_tree_1872_);
lean_ctor_set(v___x_1897_, 3, v_r_1892_);
lean_ctor_set(v___x_1897_, 2, v_v_1874_);
lean_ctor_set(v___x_1897_, 1, v_k_1873_);
lean_ctor_set(v___x_1897_, 0, v___x_1905_);
v___x_1907_ = v___x_1897_;
goto v_reusejp_1906_;
}
else
{
lean_object* v_reuseFailAlloc_1920_; 
v_reuseFailAlloc_1920_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1920_, 0, v___x_1905_);
lean_ctor_set(v_reuseFailAlloc_1920_, 1, v_k_1873_);
lean_ctor_set(v_reuseFailAlloc_1920_, 2, v_v_1874_);
lean_ctor_set(v_reuseFailAlloc_1920_, 3, v_r_1892_);
lean_ctor_set(v_reuseFailAlloc_1920_, 4, v_tree_1872_);
v___x_1907_ = v_reuseFailAlloc_1920_;
goto v_reusejp_1906_;
}
v_reusejp_1906_:
{
lean_object* v___x_1909_; uint8_t v_isShared_1910_; uint8_t v_isSharedCheck_1914_; 
v_isSharedCheck_1914_ = !lean_is_exclusive(v_tree_1872_);
if (v_isSharedCheck_1914_ == 0)
{
lean_object* v_unused_1915_; lean_object* v_unused_1916_; lean_object* v_unused_1917_; lean_object* v_unused_1918_; lean_object* v_unused_1919_; 
v_unused_1915_ = lean_ctor_get(v_tree_1872_, 4);
lean_dec(v_unused_1915_);
v_unused_1916_ = lean_ctor_get(v_tree_1872_, 3);
lean_dec(v_unused_1916_);
v_unused_1917_ = lean_ctor_get(v_tree_1872_, 2);
lean_dec(v_unused_1917_);
v_unused_1918_ = lean_ctor_get(v_tree_1872_, 1);
lean_dec(v_unused_1918_);
v_unused_1919_ = lean_ctor_get(v_tree_1872_, 0);
lean_dec(v_unused_1919_);
v___x_1909_ = v_tree_1872_;
v_isShared_1910_ = v_isSharedCheck_1914_;
goto v_resetjp_1908_;
}
else
{
lean_dec(v_tree_1872_);
v___x_1909_ = lean_box(0);
v_isShared_1910_ = v_isSharedCheck_1914_;
goto v_resetjp_1908_;
}
v_resetjp_1908_:
{
lean_object* v___x_1912_; 
if (v_isShared_1910_ == 0)
{
lean_ctor_set(v___x_1909_, 4, v___x_1907_);
lean_ctor_set(v___x_1909_, 3, v___y_1903_);
lean_ctor_set(v___x_1909_, 2, v_v_1890_);
lean_ctor_set(v___x_1909_, 1, v_k_1889_);
lean_ctor_set(v___x_1909_, 0, v___x_1900_);
v___x_1912_ = v___x_1909_;
goto v_reusejp_1911_;
}
else
{
lean_object* v_reuseFailAlloc_1913_; 
v_reuseFailAlloc_1913_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1913_, 0, v___x_1900_);
lean_ctor_set(v_reuseFailAlloc_1913_, 1, v_k_1889_);
lean_ctor_set(v_reuseFailAlloc_1913_, 2, v_v_1890_);
lean_ctor_set(v_reuseFailAlloc_1913_, 3, v___y_1903_);
lean_ctor_set(v_reuseFailAlloc_1913_, 4, v___x_1907_);
v___x_1912_ = v_reuseFailAlloc_1913_;
goto v_reusejp_1911_;
}
v_reusejp_1911_:
{
return v___x_1912_;
}
}
}
}
v___jp_1922_:
{
lean_object* v___x_1924_; lean_object* v___x_1926_; 
v___x_1924_ = lean_nat_add(v___x_1921_, v___y_1923_);
lean_dec(v___y_1923_);
lean_dec(v___x_1921_);
if (v_isShared_1870_ == 0)
{
lean_ctor_set(v___x_1869_, 4, v_l_1891_);
lean_ctor_set(v___x_1869_, 3, v_l_1718_);
lean_ctor_set(v___x_1869_, 2, v_v_1717_);
lean_ctor_set(v___x_1869_, 1, v_k_1716_);
lean_ctor_set(v___x_1869_, 0, v___x_1924_);
v___x_1926_ = v___x_1869_;
goto v_reusejp_1925_;
}
else
{
lean_object* v_reuseFailAlloc_1930_; 
v_reuseFailAlloc_1930_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1930_, 0, v___x_1924_);
lean_ctor_set(v_reuseFailAlloc_1930_, 1, v_k_1716_);
lean_ctor_set(v_reuseFailAlloc_1930_, 2, v_v_1717_);
lean_ctor_set(v_reuseFailAlloc_1930_, 3, v_l_1718_);
lean_ctor_set(v_reuseFailAlloc_1930_, 4, v_l_1891_);
v___x_1926_ = v_reuseFailAlloc_1930_;
goto v_reusejp_1925_;
}
v_reusejp_1925_:
{
lean_object* v___x_1927_; 
v___x_1927_ = lean_nat_add(v___x_1725_, v_size_1875_);
if (lean_obj_tag(v_r_1892_) == 0)
{
lean_object* v_size_1928_; 
v_size_1928_ = lean_ctor_get(v_r_1892_, 0);
lean_inc(v_size_1928_);
v___y_1902_ = v___x_1927_;
v___y_1903_ = v___x_1926_;
v___y_1904_ = v_size_1928_;
goto v___jp_1901_;
}
else
{
lean_object* v___x_1929_; 
v___x_1929_ = lean_unsigned_to_nat(0u);
v___y_1902_ = v___x_1927_;
v___y_1903_ = v___x_1926_;
v___y_1904_ = v___x_1929_;
goto v___jp_1901_;
}
}
}
}
}
else
{
lean_object* v___x_1939_; lean_object* v___x_1940_; lean_object* v___x_1941_; lean_object* v___x_1942_; lean_object* v___x_1944_; 
v___x_1939_ = lean_nat_add(v___x_1725_, v_size_1715_);
lean_dec(v_size_1715_);
v___x_1940_ = lean_nat_add(v___x_1939_, v_size_1875_);
lean_dec(v___x_1939_);
v___x_1941_ = lean_nat_add(v___x_1725_, v_size_1875_);
v___x_1942_ = lean_nat_add(v___x_1941_, v_size_1888_);
lean_dec(v___x_1941_);
if (v_isShared_1870_ == 0)
{
lean_ctor_set(v___x_1869_, 4, v_tree_1872_);
lean_ctor_set(v___x_1869_, 3, v_r_1719_);
lean_ctor_set(v___x_1869_, 2, v_v_1874_);
lean_ctor_set(v___x_1869_, 1, v_k_1873_);
lean_ctor_set(v___x_1869_, 0, v___x_1942_);
v___x_1944_ = v___x_1869_;
goto v_reusejp_1943_;
}
else
{
lean_object* v_reuseFailAlloc_1948_; 
v_reuseFailAlloc_1948_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1948_, 0, v___x_1942_);
lean_ctor_set(v_reuseFailAlloc_1948_, 1, v_k_1873_);
lean_ctor_set(v_reuseFailAlloc_1948_, 2, v_v_1874_);
lean_ctor_set(v_reuseFailAlloc_1948_, 3, v_r_1719_);
lean_ctor_set(v_reuseFailAlloc_1948_, 4, v_tree_1872_);
v___x_1944_ = v_reuseFailAlloc_1948_;
goto v_reusejp_1943_;
}
v_reusejp_1943_:
{
lean_object* v___x_1946_; 
if (v_isShared_1886_ == 0)
{
lean_ctor_set(v___x_1885_, 4, v___x_1944_);
lean_ctor_set(v___x_1885_, 0, v___x_1940_);
v___x_1946_ = v___x_1885_;
goto v_reusejp_1945_;
}
else
{
lean_object* v_reuseFailAlloc_1947_; 
v_reuseFailAlloc_1947_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1947_, 0, v___x_1940_);
lean_ctor_set(v_reuseFailAlloc_1947_, 1, v_k_1716_);
lean_ctor_set(v_reuseFailAlloc_1947_, 2, v_v_1717_);
lean_ctor_set(v_reuseFailAlloc_1947_, 3, v_l_1718_);
lean_ctor_set(v_reuseFailAlloc_1947_, 4, v___x_1944_);
v___x_1946_ = v_reuseFailAlloc_1947_;
goto v_reusejp_1945_;
}
v_reusejp_1945_:
{
return v___x_1946_;
}
}
}
}
}
}
else
{
if (lean_obj_tag(v_l_1718_) == 0)
{
lean_object* v___x_1956_; uint8_t v_isShared_1957_; uint8_t v_isSharedCheck_1978_; 
lean_inc_ref(v_l_1718_);
lean_inc(v_v_1717_);
lean_inc(v_k_1716_);
lean_inc(v_size_1715_);
v_isSharedCheck_1978_ = !lean_is_exclusive(v_l_1535_);
if (v_isSharedCheck_1978_ == 0)
{
lean_object* v_unused_1979_; lean_object* v_unused_1980_; lean_object* v_unused_1981_; lean_object* v_unused_1982_; lean_object* v_unused_1983_; 
v_unused_1979_ = lean_ctor_get(v_l_1535_, 4);
lean_dec(v_unused_1979_);
v_unused_1980_ = lean_ctor_get(v_l_1535_, 3);
lean_dec(v_unused_1980_);
v_unused_1981_ = lean_ctor_get(v_l_1535_, 2);
lean_dec(v_unused_1981_);
v_unused_1982_ = lean_ctor_get(v_l_1535_, 1);
lean_dec(v_unused_1982_);
v_unused_1983_ = lean_ctor_get(v_l_1535_, 0);
lean_dec(v_unused_1983_);
v___x_1956_ = v_l_1535_;
v_isShared_1957_ = v_isSharedCheck_1978_;
goto v_resetjp_1955_;
}
else
{
lean_dec(v_l_1535_);
v___x_1956_ = lean_box(0);
v_isShared_1957_ = v_isSharedCheck_1978_;
goto v_resetjp_1955_;
}
v_resetjp_1955_:
{
if (lean_obj_tag(v_r_1719_) == 0)
{
lean_object* v_k_1958_; lean_object* v_v_1959_; lean_object* v_size_1960_; lean_object* v___x_1961_; lean_object* v___x_1962_; lean_object* v___x_1964_; 
v_k_1958_ = lean_ctor_get(v___x_1871_, 0);
lean_inc(v_k_1958_);
v_v_1959_ = lean_ctor_get(v___x_1871_, 1);
lean_inc(v_v_1959_);
lean_dec_ref(v___x_1871_);
v_size_1960_ = lean_ctor_get(v_r_1719_, 0);
v___x_1961_ = lean_nat_add(v___x_1725_, v_size_1715_);
lean_dec(v_size_1715_);
v___x_1962_ = lean_nat_add(v___x_1725_, v_size_1960_);
if (v_isShared_1870_ == 0)
{
lean_ctor_set(v___x_1869_, 4, v_tree_1872_);
lean_ctor_set(v___x_1869_, 3, v_r_1719_);
lean_ctor_set(v___x_1869_, 2, v_v_1959_);
lean_ctor_set(v___x_1869_, 1, v_k_1958_);
lean_ctor_set(v___x_1869_, 0, v___x_1962_);
v___x_1964_ = v___x_1869_;
goto v_reusejp_1963_;
}
else
{
lean_object* v_reuseFailAlloc_1968_; 
v_reuseFailAlloc_1968_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1968_, 0, v___x_1962_);
lean_ctor_set(v_reuseFailAlloc_1968_, 1, v_k_1958_);
lean_ctor_set(v_reuseFailAlloc_1968_, 2, v_v_1959_);
lean_ctor_set(v_reuseFailAlloc_1968_, 3, v_r_1719_);
lean_ctor_set(v_reuseFailAlloc_1968_, 4, v_tree_1872_);
v___x_1964_ = v_reuseFailAlloc_1968_;
goto v_reusejp_1963_;
}
v_reusejp_1963_:
{
lean_object* v___x_1966_; 
if (v_isShared_1957_ == 0)
{
lean_ctor_set(v___x_1956_, 4, v___x_1964_);
lean_ctor_set(v___x_1956_, 0, v___x_1961_);
v___x_1966_ = v___x_1956_;
goto v_reusejp_1965_;
}
else
{
lean_object* v_reuseFailAlloc_1967_; 
v_reuseFailAlloc_1967_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1967_, 0, v___x_1961_);
lean_ctor_set(v_reuseFailAlloc_1967_, 1, v_k_1716_);
lean_ctor_set(v_reuseFailAlloc_1967_, 2, v_v_1717_);
lean_ctor_set(v_reuseFailAlloc_1967_, 3, v_l_1718_);
lean_ctor_set(v_reuseFailAlloc_1967_, 4, v___x_1964_);
v___x_1966_ = v_reuseFailAlloc_1967_;
goto v_reusejp_1965_;
}
v_reusejp_1965_:
{
return v___x_1966_;
}
}
}
else
{
lean_object* v_k_1969_; lean_object* v_v_1970_; lean_object* v___x_1971_; lean_object* v___x_1973_; 
lean_dec(v_size_1715_);
v_k_1969_ = lean_ctor_get(v___x_1871_, 0);
lean_inc(v_k_1969_);
v_v_1970_ = lean_ctor_get(v___x_1871_, 1);
lean_inc(v_v_1970_);
lean_dec_ref(v___x_1871_);
v___x_1971_ = lean_unsigned_to_nat(3u);
if (v_isShared_1870_ == 0)
{
lean_ctor_set(v___x_1869_, 4, v_r_1719_);
lean_ctor_set(v___x_1869_, 3, v_r_1719_);
lean_ctor_set(v___x_1869_, 2, v_v_1970_);
lean_ctor_set(v___x_1869_, 1, v_k_1969_);
lean_ctor_set(v___x_1869_, 0, v___x_1725_);
v___x_1973_ = v___x_1869_;
goto v_reusejp_1972_;
}
else
{
lean_object* v_reuseFailAlloc_1977_; 
v_reuseFailAlloc_1977_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1977_, 0, v___x_1725_);
lean_ctor_set(v_reuseFailAlloc_1977_, 1, v_k_1969_);
lean_ctor_set(v_reuseFailAlloc_1977_, 2, v_v_1970_);
lean_ctor_set(v_reuseFailAlloc_1977_, 3, v_r_1719_);
lean_ctor_set(v_reuseFailAlloc_1977_, 4, v_r_1719_);
v___x_1973_ = v_reuseFailAlloc_1977_;
goto v_reusejp_1972_;
}
v_reusejp_1972_:
{
lean_object* v___x_1975_; 
if (v_isShared_1957_ == 0)
{
lean_ctor_set(v___x_1956_, 4, v___x_1973_);
lean_ctor_set(v___x_1956_, 0, v___x_1971_);
v___x_1975_ = v___x_1956_;
goto v_reusejp_1974_;
}
else
{
lean_object* v_reuseFailAlloc_1976_; 
v_reuseFailAlloc_1976_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1976_, 0, v___x_1971_);
lean_ctor_set(v_reuseFailAlloc_1976_, 1, v_k_1716_);
lean_ctor_set(v_reuseFailAlloc_1976_, 2, v_v_1717_);
lean_ctor_set(v_reuseFailAlloc_1976_, 3, v_l_1718_);
lean_ctor_set(v_reuseFailAlloc_1976_, 4, v___x_1973_);
v___x_1975_ = v_reuseFailAlloc_1976_;
goto v_reusejp_1974_;
}
v_reusejp_1974_:
{
return v___x_1975_;
}
}
}
}
}
else
{
if (lean_obj_tag(v_r_1719_) == 0)
{
lean_object* v___x_1985_; uint8_t v_isShared_1986_; uint8_t v_isSharedCheck_2008_; 
lean_inc(v_l_1718_);
lean_inc(v_v_1717_);
lean_inc(v_k_1716_);
v_isSharedCheck_2008_ = !lean_is_exclusive(v_l_1535_);
if (v_isSharedCheck_2008_ == 0)
{
lean_object* v_unused_2009_; lean_object* v_unused_2010_; lean_object* v_unused_2011_; lean_object* v_unused_2012_; lean_object* v_unused_2013_; 
v_unused_2009_ = lean_ctor_get(v_l_1535_, 4);
lean_dec(v_unused_2009_);
v_unused_2010_ = lean_ctor_get(v_l_1535_, 3);
lean_dec(v_unused_2010_);
v_unused_2011_ = lean_ctor_get(v_l_1535_, 2);
lean_dec(v_unused_2011_);
v_unused_2012_ = lean_ctor_get(v_l_1535_, 1);
lean_dec(v_unused_2012_);
v_unused_2013_ = lean_ctor_get(v_l_1535_, 0);
lean_dec(v_unused_2013_);
v___x_1985_ = v_l_1535_;
v_isShared_1986_ = v_isSharedCheck_2008_;
goto v_resetjp_1984_;
}
else
{
lean_dec(v_l_1535_);
v___x_1985_ = lean_box(0);
v_isShared_1986_ = v_isSharedCheck_2008_;
goto v_resetjp_1984_;
}
v_resetjp_1984_:
{
lean_object* v_k_1987_; lean_object* v_v_1988_; lean_object* v_k_1989_; lean_object* v_v_1990_; lean_object* v___x_1992_; uint8_t v_isShared_1993_; uint8_t v_isSharedCheck_2004_; 
v_k_1987_ = lean_ctor_get(v___x_1871_, 0);
lean_inc(v_k_1987_);
v_v_1988_ = lean_ctor_get(v___x_1871_, 1);
lean_inc(v_v_1988_);
lean_dec_ref(v___x_1871_);
v_k_1989_ = lean_ctor_get(v_r_1719_, 1);
v_v_1990_ = lean_ctor_get(v_r_1719_, 2);
v_isSharedCheck_2004_ = !lean_is_exclusive(v_r_1719_);
if (v_isSharedCheck_2004_ == 0)
{
lean_object* v_unused_2005_; lean_object* v_unused_2006_; lean_object* v_unused_2007_; 
v_unused_2005_ = lean_ctor_get(v_r_1719_, 4);
lean_dec(v_unused_2005_);
v_unused_2006_ = lean_ctor_get(v_r_1719_, 3);
lean_dec(v_unused_2006_);
v_unused_2007_ = lean_ctor_get(v_r_1719_, 0);
lean_dec(v_unused_2007_);
v___x_1992_ = v_r_1719_;
v_isShared_1993_ = v_isSharedCheck_2004_;
goto v_resetjp_1991_;
}
else
{
lean_inc(v_v_1990_);
lean_inc(v_k_1989_);
lean_dec(v_r_1719_);
v___x_1992_ = lean_box(0);
v_isShared_1993_ = v_isSharedCheck_2004_;
goto v_resetjp_1991_;
}
v_resetjp_1991_:
{
lean_object* v___x_1994_; lean_object* v___x_1996_; 
v___x_1994_ = lean_unsigned_to_nat(3u);
if (v_isShared_1993_ == 0)
{
lean_ctor_set(v___x_1992_, 4, v_l_1718_);
lean_ctor_set(v___x_1992_, 3, v_l_1718_);
lean_ctor_set(v___x_1992_, 2, v_v_1717_);
lean_ctor_set(v___x_1992_, 1, v_k_1716_);
lean_ctor_set(v___x_1992_, 0, v___x_1725_);
v___x_1996_ = v___x_1992_;
goto v_reusejp_1995_;
}
else
{
lean_object* v_reuseFailAlloc_2003_; 
v_reuseFailAlloc_2003_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2003_, 0, v___x_1725_);
lean_ctor_set(v_reuseFailAlloc_2003_, 1, v_k_1716_);
lean_ctor_set(v_reuseFailAlloc_2003_, 2, v_v_1717_);
lean_ctor_set(v_reuseFailAlloc_2003_, 3, v_l_1718_);
lean_ctor_set(v_reuseFailAlloc_2003_, 4, v_l_1718_);
v___x_1996_ = v_reuseFailAlloc_2003_;
goto v_reusejp_1995_;
}
v_reusejp_1995_:
{
lean_object* v___x_1998_; 
if (v_isShared_1870_ == 0)
{
lean_ctor_set(v___x_1869_, 4, v_l_1718_);
lean_ctor_set(v___x_1869_, 3, v_l_1718_);
lean_ctor_set(v___x_1869_, 2, v_v_1988_);
lean_ctor_set(v___x_1869_, 1, v_k_1987_);
lean_ctor_set(v___x_1869_, 0, v___x_1725_);
v___x_1998_ = v___x_1869_;
goto v_reusejp_1997_;
}
else
{
lean_object* v_reuseFailAlloc_2002_; 
v_reuseFailAlloc_2002_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2002_, 0, v___x_1725_);
lean_ctor_set(v_reuseFailAlloc_2002_, 1, v_k_1987_);
lean_ctor_set(v_reuseFailAlloc_2002_, 2, v_v_1988_);
lean_ctor_set(v_reuseFailAlloc_2002_, 3, v_l_1718_);
lean_ctor_set(v_reuseFailAlloc_2002_, 4, v_l_1718_);
v___x_1998_ = v_reuseFailAlloc_2002_;
goto v_reusejp_1997_;
}
v_reusejp_1997_:
{
lean_object* v___x_2000_; 
if (v_isShared_1986_ == 0)
{
lean_ctor_set(v___x_1985_, 4, v___x_1998_);
lean_ctor_set(v___x_1985_, 3, v___x_1996_);
lean_ctor_set(v___x_1985_, 2, v_v_1990_);
lean_ctor_set(v___x_1985_, 1, v_k_1989_);
lean_ctor_set(v___x_1985_, 0, v___x_1994_);
v___x_2000_ = v___x_1985_;
goto v_reusejp_1999_;
}
else
{
lean_object* v_reuseFailAlloc_2001_; 
v_reuseFailAlloc_2001_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2001_, 0, v___x_1994_);
lean_ctor_set(v_reuseFailAlloc_2001_, 1, v_k_1989_);
lean_ctor_set(v_reuseFailAlloc_2001_, 2, v_v_1990_);
lean_ctor_set(v_reuseFailAlloc_2001_, 3, v___x_1996_);
lean_ctor_set(v_reuseFailAlloc_2001_, 4, v___x_1998_);
v___x_2000_ = v_reuseFailAlloc_2001_;
goto v_reusejp_1999_;
}
v_reusejp_1999_:
{
return v___x_2000_;
}
}
}
}
}
}
else
{
lean_object* v_k_2014_; lean_object* v_v_2015_; lean_object* v___x_2016_; lean_object* v___x_2018_; 
v_k_2014_ = lean_ctor_get(v___x_1871_, 0);
lean_inc(v_k_2014_);
v_v_2015_ = lean_ctor_get(v___x_1871_, 1);
lean_inc(v_v_2015_);
lean_dec_ref(v___x_1871_);
v___x_2016_ = lean_unsigned_to_nat(2u);
if (v_isShared_1870_ == 0)
{
lean_ctor_set(v___x_1869_, 4, v_r_1719_);
lean_ctor_set(v___x_1869_, 3, v_l_1535_);
lean_ctor_set(v___x_1869_, 2, v_v_2015_);
lean_ctor_set(v___x_1869_, 1, v_k_2014_);
lean_ctor_set(v___x_1869_, 0, v___x_2016_);
v___x_2018_ = v___x_1869_;
goto v_reusejp_2017_;
}
else
{
lean_object* v_reuseFailAlloc_2019_; 
v_reuseFailAlloc_2019_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2019_, 0, v___x_2016_);
lean_ctor_set(v_reuseFailAlloc_2019_, 1, v_k_2014_);
lean_ctor_set(v_reuseFailAlloc_2019_, 2, v_v_2015_);
lean_ctor_set(v_reuseFailAlloc_2019_, 3, v_l_1535_);
lean_ctor_set(v_reuseFailAlloc_2019_, 4, v_r_1719_);
v___x_2018_ = v_reuseFailAlloc_2019_;
goto v_reusejp_2017_;
}
v_reusejp_2017_:
{
return v___x_2018_;
}
}
}
}
}
}
}
else
{
return v_l_1535_;
}
}
else
{
return v_r_1536_;
}
}
default: 
{
lean_object* v_impl_2026_; lean_object* v___x_2027_; 
v_impl_2026_ = l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_Meta_Grind_Arith_CommRing_getNext_x3f_spec__0___redArg(v_k_1531_, v_r_1536_);
v___x_2027_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_impl_2026_) == 0)
{
if (lean_obj_tag(v_l_1535_) == 0)
{
lean_object* v_size_2028_; lean_object* v_size_2029_; lean_object* v_k_2030_; lean_object* v_v_2031_; lean_object* v_l_2032_; lean_object* v_r_2033_; lean_object* v___x_2034_; lean_object* v___x_2035_; uint8_t v___x_2036_; 
v_size_2028_ = lean_ctor_get(v_impl_2026_, 0);
v_size_2029_ = lean_ctor_get(v_l_1535_, 0);
v_k_2030_ = lean_ctor_get(v_l_1535_, 1);
v_v_2031_ = lean_ctor_get(v_l_1535_, 2);
v_l_2032_ = lean_ctor_get(v_l_1535_, 3);
v_r_2033_ = lean_ctor_get(v_l_1535_, 4);
lean_inc(v_r_2033_);
v___x_2034_ = lean_unsigned_to_nat(3u);
v___x_2035_ = lean_nat_mul(v___x_2034_, v_size_2028_);
v___x_2036_ = lean_nat_dec_lt(v___x_2035_, v_size_2029_);
lean_dec(v___x_2035_);
if (v___x_2036_ == 0)
{
lean_object* v___x_2037_; lean_object* v___x_2038_; lean_object* v___x_2040_; 
lean_dec(v_r_2033_);
v___x_2037_ = lean_nat_add(v___x_2027_, v_size_2029_);
v___x_2038_ = lean_nat_add(v___x_2037_, v_size_2028_);
lean_dec(v___x_2037_);
if (v_isShared_1539_ == 0)
{
lean_ctor_set(v___x_1538_, 4, v_impl_2026_);
lean_ctor_set(v___x_1538_, 0, v___x_2038_);
v___x_2040_ = v___x_1538_;
goto v_reusejp_2039_;
}
else
{
lean_object* v_reuseFailAlloc_2041_; 
v_reuseFailAlloc_2041_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2041_, 0, v___x_2038_);
lean_ctor_set(v_reuseFailAlloc_2041_, 1, v_k_1533_);
lean_ctor_set(v_reuseFailAlloc_2041_, 2, v_v_1534_);
lean_ctor_set(v_reuseFailAlloc_2041_, 3, v_l_1535_);
lean_ctor_set(v_reuseFailAlloc_2041_, 4, v_impl_2026_);
v___x_2040_ = v_reuseFailAlloc_2041_;
goto v_reusejp_2039_;
}
v_reusejp_2039_:
{
return v___x_2040_;
}
}
else
{
lean_object* v___x_2043_; uint8_t v_isShared_2044_; uint8_t v_isSharedCheck_2107_; 
lean_inc(v_l_2032_);
lean_inc(v_v_2031_);
lean_inc(v_k_2030_);
lean_inc(v_size_2029_);
v_isSharedCheck_2107_ = !lean_is_exclusive(v_l_1535_);
if (v_isSharedCheck_2107_ == 0)
{
lean_object* v_unused_2108_; lean_object* v_unused_2109_; lean_object* v_unused_2110_; lean_object* v_unused_2111_; lean_object* v_unused_2112_; 
v_unused_2108_ = lean_ctor_get(v_l_1535_, 4);
lean_dec(v_unused_2108_);
v_unused_2109_ = lean_ctor_get(v_l_1535_, 3);
lean_dec(v_unused_2109_);
v_unused_2110_ = lean_ctor_get(v_l_1535_, 2);
lean_dec(v_unused_2110_);
v_unused_2111_ = lean_ctor_get(v_l_1535_, 1);
lean_dec(v_unused_2111_);
v_unused_2112_ = lean_ctor_get(v_l_1535_, 0);
lean_dec(v_unused_2112_);
v___x_2043_ = v_l_1535_;
v_isShared_2044_ = v_isSharedCheck_2107_;
goto v_resetjp_2042_;
}
else
{
lean_dec(v_l_1535_);
v___x_2043_ = lean_box(0);
v_isShared_2044_ = v_isSharedCheck_2107_;
goto v_resetjp_2042_;
}
v_resetjp_2042_:
{
lean_object* v_size_2045_; lean_object* v_size_2046_; lean_object* v_k_2047_; lean_object* v_v_2048_; lean_object* v_l_2049_; lean_object* v_r_2050_; lean_object* v___x_2051_; lean_object* v___x_2052_; uint8_t v___x_2053_; 
v_size_2045_ = lean_ctor_get(v_l_2032_, 0);
v_size_2046_ = lean_ctor_get(v_r_2033_, 0);
v_k_2047_ = lean_ctor_get(v_r_2033_, 1);
v_v_2048_ = lean_ctor_get(v_r_2033_, 2);
v_l_2049_ = lean_ctor_get(v_r_2033_, 3);
v_r_2050_ = lean_ctor_get(v_r_2033_, 4);
v___x_2051_ = lean_unsigned_to_nat(2u);
v___x_2052_ = lean_nat_mul(v___x_2051_, v_size_2045_);
v___x_2053_ = lean_nat_dec_lt(v_size_2046_, v___x_2052_);
lean_dec(v___x_2052_);
if (v___x_2053_ == 0)
{
lean_object* v___x_2055_; uint8_t v_isShared_2056_; uint8_t v_isSharedCheck_2082_; 
lean_inc(v_r_2050_);
lean_inc(v_l_2049_);
lean_inc(v_v_2048_);
lean_inc(v_k_2047_);
v_isSharedCheck_2082_ = !lean_is_exclusive(v_r_2033_);
if (v_isSharedCheck_2082_ == 0)
{
lean_object* v_unused_2083_; lean_object* v_unused_2084_; lean_object* v_unused_2085_; lean_object* v_unused_2086_; lean_object* v_unused_2087_; 
v_unused_2083_ = lean_ctor_get(v_r_2033_, 4);
lean_dec(v_unused_2083_);
v_unused_2084_ = lean_ctor_get(v_r_2033_, 3);
lean_dec(v_unused_2084_);
v_unused_2085_ = lean_ctor_get(v_r_2033_, 2);
lean_dec(v_unused_2085_);
v_unused_2086_ = lean_ctor_get(v_r_2033_, 1);
lean_dec(v_unused_2086_);
v_unused_2087_ = lean_ctor_get(v_r_2033_, 0);
lean_dec(v_unused_2087_);
v___x_2055_ = v_r_2033_;
v_isShared_2056_ = v_isSharedCheck_2082_;
goto v_resetjp_2054_;
}
else
{
lean_dec(v_r_2033_);
v___x_2055_ = lean_box(0);
v_isShared_2056_ = v_isSharedCheck_2082_;
goto v_resetjp_2054_;
}
v_resetjp_2054_:
{
lean_object* v___x_2057_; lean_object* v___x_2058_; lean_object* v___y_2060_; lean_object* v___y_2061_; lean_object* v___y_2062_; lean_object* v___x_2070_; lean_object* v___y_2072_; 
v___x_2057_ = lean_nat_add(v___x_2027_, v_size_2029_);
lean_dec(v_size_2029_);
v___x_2058_ = lean_nat_add(v___x_2057_, v_size_2028_);
lean_dec(v___x_2057_);
v___x_2070_ = lean_nat_add(v___x_2027_, v_size_2045_);
if (lean_obj_tag(v_l_2049_) == 0)
{
lean_object* v_size_2080_; 
v_size_2080_ = lean_ctor_get(v_l_2049_, 0);
lean_inc(v_size_2080_);
v___y_2072_ = v_size_2080_;
goto v___jp_2071_;
}
else
{
lean_object* v___x_2081_; 
v___x_2081_ = lean_unsigned_to_nat(0u);
v___y_2072_ = v___x_2081_;
goto v___jp_2071_;
}
v___jp_2059_:
{
lean_object* v___x_2063_; lean_object* v___x_2065_; 
v___x_2063_ = lean_nat_add(v___y_2061_, v___y_2062_);
lean_dec(v___y_2062_);
lean_dec(v___y_2061_);
if (v_isShared_2056_ == 0)
{
lean_ctor_set(v___x_2055_, 4, v_impl_2026_);
lean_ctor_set(v___x_2055_, 3, v_r_2050_);
lean_ctor_set(v___x_2055_, 2, v_v_1534_);
lean_ctor_set(v___x_2055_, 1, v_k_1533_);
lean_ctor_set(v___x_2055_, 0, v___x_2063_);
v___x_2065_ = v___x_2055_;
goto v_reusejp_2064_;
}
else
{
lean_object* v_reuseFailAlloc_2069_; 
v_reuseFailAlloc_2069_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2069_, 0, v___x_2063_);
lean_ctor_set(v_reuseFailAlloc_2069_, 1, v_k_1533_);
lean_ctor_set(v_reuseFailAlloc_2069_, 2, v_v_1534_);
lean_ctor_set(v_reuseFailAlloc_2069_, 3, v_r_2050_);
lean_ctor_set(v_reuseFailAlloc_2069_, 4, v_impl_2026_);
v___x_2065_ = v_reuseFailAlloc_2069_;
goto v_reusejp_2064_;
}
v_reusejp_2064_:
{
lean_object* v___x_2067_; 
if (v_isShared_2044_ == 0)
{
lean_ctor_set(v___x_2043_, 4, v___x_2065_);
lean_ctor_set(v___x_2043_, 3, v___y_2060_);
lean_ctor_set(v___x_2043_, 2, v_v_2048_);
lean_ctor_set(v___x_2043_, 1, v_k_2047_);
lean_ctor_set(v___x_2043_, 0, v___x_2058_);
v___x_2067_ = v___x_2043_;
goto v_reusejp_2066_;
}
else
{
lean_object* v_reuseFailAlloc_2068_; 
v_reuseFailAlloc_2068_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2068_, 0, v___x_2058_);
lean_ctor_set(v_reuseFailAlloc_2068_, 1, v_k_2047_);
lean_ctor_set(v_reuseFailAlloc_2068_, 2, v_v_2048_);
lean_ctor_set(v_reuseFailAlloc_2068_, 3, v___y_2060_);
lean_ctor_set(v_reuseFailAlloc_2068_, 4, v___x_2065_);
v___x_2067_ = v_reuseFailAlloc_2068_;
goto v_reusejp_2066_;
}
v_reusejp_2066_:
{
return v___x_2067_;
}
}
}
v___jp_2071_:
{
lean_object* v___x_2073_; lean_object* v___x_2075_; 
v___x_2073_ = lean_nat_add(v___x_2070_, v___y_2072_);
lean_dec(v___y_2072_);
lean_dec(v___x_2070_);
if (v_isShared_1539_ == 0)
{
lean_ctor_set(v___x_1538_, 4, v_l_2049_);
lean_ctor_set(v___x_1538_, 3, v_l_2032_);
lean_ctor_set(v___x_1538_, 2, v_v_2031_);
lean_ctor_set(v___x_1538_, 1, v_k_2030_);
lean_ctor_set(v___x_1538_, 0, v___x_2073_);
v___x_2075_ = v___x_1538_;
goto v_reusejp_2074_;
}
else
{
lean_object* v_reuseFailAlloc_2079_; 
v_reuseFailAlloc_2079_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2079_, 0, v___x_2073_);
lean_ctor_set(v_reuseFailAlloc_2079_, 1, v_k_2030_);
lean_ctor_set(v_reuseFailAlloc_2079_, 2, v_v_2031_);
lean_ctor_set(v_reuseFailAlloc_2079_, 3, v_l_2032_);
lean_ctor_set(v_reuseFailAlloc_2079_, 4, v_l_2049_);
v___x_2075_ = v_reuseFailAlloc_2079_;
goto v_reusejp_2074_;
}
v_reusejp_2074_:
{
lean_object* v___x_2076_; 
v___x_2076_ = lean_nat_add(v___x_2027_, v_size_2028_);
if (lean_obj_tag(v_r_2050_) == 0)
{
lean_object* v_size_2077_; 
v_size_2077_ = lean_ctor_get(v_r_2050_, 0);
lean_inc(v_size_2077_);
v___y_2060_ = v___x_2075_;
v___y_2061_ = v___x_2076_;
v___y_2062_ = v_size_2077_;
goto v___jp_2059_;
}
else
{
lean_object* v___x_2078_; 
v___x_2078_ = lean_unsigned_to_nat(0u);
v___y_2060_ = v___x_2075_;
v___y_2061_ = v___x_2076_;
v___y_2062_ = v___x_2078_;
goto v___jp_2059_;
}
}
}
}
}
else
{
lean_object* v___x_2088_; lean_object* v___x_2089_; lean_object* v___x_2090_; lean_object* v___x_2091_; lean_object* v___x_2093_; 
lean_del_object(v___x_1538_);
v___x_2088_ = lean_nat_add(v___x_2027_, v_size_2029_);
lean_dec(v_size_2029_);
v___x_2089_ = lean_nat_add(v___x_2088_, v_size_2028_);
lean_dec(v___x_2088_);
v___x_2090_ = lean_nat_add(v___x_2027_, v_size_2028_);
v___x_2091_ = lean_nat_add(v___x_2090_, v_size_2046_);
lean_dec(v___x_2090_);
lean_inc_ref(v_impl_2026_);
if (v_isShared_2044_ == 0)
{
lean_ctor_set(v___x_2043_, 4, v_impl_2026_);
lean_ctor_set(v___x_2043_, 3, v_r_2033_);
lean_ctor_set(v___x_2043_, 2, v_v_1534_);
lean_ctor_set(v___x_2043_, 1, v_k_1533_);
lean_ctor_set(v___x_2043_, 0, v___x_2091_);
v___x_2093_ = v___x_2043_;
goto v_reusejp_2092_;
}
else
{
lean_object* v_reuseFailAlloc_2106_; 
v_reuseFailAlloc_2106_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2106_, 0, v___x_2091_);
lean_ctor_set(v_reuseFailAlloc_2106_, 1, v_k_1533_);
lean_ctor_set(v_reuseFailAlloc_2106_, 2, v_v_1534_);
lean_ctor_set(v_reuseFailAlloc_2106_, 3, v_r_2033_);
lean_ctor_set(v_reuseFailAlloc_2106_, 4, v_impl_2026_);
v___x_2093_ = v_reuseFailAlloc_2106_;
goto v_reusejp_2092_;
}
v_reusejp_2092_:
{
lean_object* v___x_2095_; uint8_t v_isShared_2096_; uint8_t v_isSharedCheck_2100_; 
v_isSharedCheck_2100_ = !lean_is_exclusive(v_impl_2026_);
if (v_isSharedCheck_2100_ == 0)
{
lean_object* v_unused_2101_; lean_object* v_unused_2102_; lean_object* v_unused_2103_; lean_object* v_unused_2104_; lean_object* v_unused_2105_; 
v_unused_2101_ = lean_ctor_get(v_impl_2026_, 4);
lean_dec(v_unused_2101_);
v_unused_2102_ = lean_ctor_get(v_impl_2026_, 3);
lean_dec(v_unused_2102_);
v_unused_2103_ = lean_ctor_get(v_impl_2026_, 2);
lean_dec(v_unused_2103_);
v_unused_2104_ = lean_ctor_get(v_impl_2026_, 1);
lean_dec(v_unused_2104_);
v_unused_2105_ = lean_ctor_get(v_impl_2026_, 0);
lean_dec(v_unused_2105_);
v___x_2095_ = v_impl_2026_;
v_isShared_2096_ = v_isSharedCheck_2100_;
goto v_resetjp_2094_;
}
else
{
lean_dec(v_impl_2026_);
v___x_2095_ = lean_box(0);
v_isShared_2096_ = v_isSharedCheck_2100_;
goto v_resetjp_2094_;
}
v_resetjp_2094_:
{
lean_object* v___x_2098_; 
if (v_isShared_2096_ == 0)
{
lean_ctor_set(v___x_2095_, 4, v___x_2093_);
lean_ctor_set(v___x_2095_, 3, v_l_2032_);
lean_ctor_set(v___x_2095_, 2, v_v_2031_);
lean_ctor_set(v___x_2095_, 1, v_k_2030_);
lean_ctor_set(v___x_2095_, 0, v___x_2089_);
v___x_2098_ = v___x_2095_;
goto v_reusejp_2097_;
}
else
{
lean_object* v_reuseFailAlloc_2099_; 
v_reuseFailAlloc_2099_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2099_, 0, v___x_2089_);
lean_ctor_set(v_reuseFailAlloc_2099_, 1, v_k_2030_);
lean_ctor_set(v_reuseFailAlloc_2099_, 2, v_v_2031_);
lean_ctor_set(v_reuseFailAlloc_2099_, 3, v_l_2032_);
lean_ctor_set(v_reuseFailAlloc_2099_, 4, v___x_2093_);
v___x_2098_ = v_reuseFailAlloc_2099_;
goto v_reusejp_2097_;
}
v_reusejp_2097_:
{
return v___x_2098_;
}
}
}
}
}
}
}
else
{
lean_object* v_size_2113_; lean_object* v___x_2114_; lean_object* v___x_2116_; 
v_size_2113_ = lean_ctor_get(v_impl_2026_, 0);
v___x_2114_ = lean_nat_add(v___x_2027_, v_size_2113_);
if (v_isShared_1539_ == 0)
{
lean_ctor_set(v___x_1538_, 4, v_impl_2026_);
lean_ctor_set(v___x_1538_, 0, v___x_2114_);
v___x_2116_ = v___x_1538_;
goto v_reusejp_2115_;
}
else
{
lean_object* v_reuseFailAlloc_2117_; 
v_reuseFailAlloc_2117_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2117_, 0, v___x_2114_);
lean_ctor_set(v_reuseFailAlloc_2117_, 1, v_k_1533_);
lean_ctor_set(v_reuseFailAlloc_2117_, 2, v_v_1534_);
lean_ctor_set(v_reuseFailAlloc_2117_, 3, v_l_1535_);
lean_ctor_set(v_reuseFailAlloc_2117_, 4, v_impl_2026_);
v___x_2116_ = v_reuseFailAlloc_2117_;
goto v_reusejp_2115_;
}
v_reusejp_2115_:
{
return v___x_2116_;
}
}
}
else
{
if (lean_obj_tag(v_l_1535_) == 0)
{
lean_object* v_l_2118_; 
v_l_2118_ = lean_ctor_get(v_l_1535_, 3);
if (lean_obj_tag(v_l_2118_) == 0)
{
lean_object* v_r_2119_; 
lean_inc_ref(v_l_2118_);
v_r_2119_ = lean_ctor_get(v_l_1535_, 4);
lean_inc(v_r_2119_);
if (lean_obj_tag(v_r_2119_) == 0)
{
lean_object* v_size_2120_; lean_object* v_k_2121_; lean_object* v_v_2122_; lean_object* v___x_2124_; uint8_t v_isShared_2125_; uint8_t v_isSharedCheck_2135_; 
v_size_2120_ = lean_ctor_get(v_l_1535_, 0);
v_k_2121_ = lean_ctor_get(v_l_1535_, 1);
v_v_2122_ = lean_ctor_get(v_l_1535_, 2);
v_isSharedCheck_2135_ = !lean_is_exclusive(v_l_1535_);
if (v_isSharedCheck_2135_ == 0)
{
lean_object* v_unused_2136_; lean_object* v_unused_2137_; 
v_unused_2136_ = lean_ctor_get(v_l_1535_, 4);
lean_dec(v_unused_2136_);
v_unused_2137_ = lean_ctor_get(v_l_1535_, 3);
lean_dec(v_unused_2137_);
v___x_2124_ = v_l_1535_;
v_isShared_2125_ = v_isSharedCheck_2135_;
goto v_resetjp_2123_;
}
else
{
lean_inc(v_v_2122_);
lean_inc(v_k_2121_);
lean_inc(v_size_2120_);
lean_dec(v_l_1535_);
v___x_2124_ = lean_box(0);
v_isShared_2125_ = v_isSharedCheck_2135_;
goto v_resetjp_2123_;
}
v_resetjp_2123_:
{
lean_object* v_size_2126_; lean_object* v___x_2127_; lean_object* v___x_2128_; lean_object* v___x_2130_; 
v_size_2126_ = lean_ctor_get(v_r_2119_, 0);
v___x_2127_ = lean_nat_add(v___x_2027_, v_size_2120_);
lean_dec(v_size_2120_);
v___x_2128_ = lean_nat_add(v___x_2027_, v_size_2126_);
if (v_isShared_2125_ == 0)
{
lean_ctor_set(v___x_2124_, 4, v_impl_2026_);
lean_ctor_set(v___x_2124_, 3, v_r_2119_);
lean_ctor_set(v___x_2124_, 2, v_v_1534_);
lean_ctor_set(v___x_2124_, 1, v_k_1533_);
lean_ctor_set(v___x_2124_, 0, v___x_2128_);
v___x_2130_ = v___x_2124_;
goto v_reusejp_2129_;
}
else
{
lean_object* v_reuseFailAlloc_2134_; 
v_reuseFailAlloc_2134_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2134_, 0, v___x_2128_);
lean_ctor_set(v_reuseFailAlloc_2134_, 1, v_k_1533_);
lean_ctor_set(v_reuseFailAlloc_2134_, 2, v_v_1534_);
lean_ctor_set(v_reuseFailAlloc_2134_, 3, v_r_2119_);
lean_ctor_set(v_reuseFailAlloc_2134_, 4, v_impl_2026_);
v___x_2130_ = v_reuseFailAlloc_2134_;
goto v_reusejp_2129_;
}
v_reusejp_2129_:
{
lean_object* v___x_2132_; 
if (v_isShared_1539_ == 0)
{
lean_ctor_set(v___x_1538_, 4, v___x_2130_);
lean_ctor_set(v___x_1538_, 3, v_l_2118_);
lean_ctor_set(v___x_1538_, 2, v_v_2122_);
lean_ctor_set(v___x_1538_, 1, v_k_2121_);
lean_ctor_set(v___x_1538_, 0, v___x_2127_);
v___x_2132_ = v___x_1538_;
goto v_reusejp_2131_;
}
else
{
lean_object* v_reuseFailAlloc_2133_; 
v_reuseFailAlloc_2133_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2133_, 0, v___x_2127_);
lean_ctor_set(v_reuseFailAlloc_2133_, 1, v_k_2121_);
lean_ctor_set(v_reuseFailAlloc_2133_, 2, v_v_2122_);
lean_ctor_set(v_reuseFailAlloc_2133_, 3, v_l_2118_);
lean_ctor_set(v_reuseFailAlloc_2133_, 4, v___x_2130_);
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
else
{
lean_object* v_k_2138_; lean_object* v_v_2139_; lean_object* v___x_2141_; uint8_t v_isShared_2142_; uint8_t v_isSharedCheck_2150_; 
v_k_2138_ = lean_ctor_get(v_l_1535_, 1);
v_v_2139_ = lean_ctor_get(v_l_1535_, 2);
v_isSharedCheck_2150_ = !lean_is_exclusive(v_l_1535_);
if (v_isSharedCheck_2150_ == 0)
{
lean_object* v_unused_2151_; lean_object* v_unused_2152_; lean_object* v_unused_2153_; 
v_unused_2151_ = lean_ctor_get(v_l_1535_, 4);
lean_dec(v_unused_2151_);
v_unused_2152_ = lean_ctor_get(v_l_1535_, 3);
lean_dec(v_unused_2152_);
v_unused_2153_ = lean_ctor_get(v_l_1535_, 0);
lean_dec(v_unused_2153_);
v___x_2141_ = v_l_1535_;
v_isShared_2142_ = v_isSharedCheck_2150_;
goto v_resetjp_2140_;
}
else
{
lean_inc(v_v_2139_);
lean_inc(v_k_2138_);
lean_dec(v_l_1535_);
v___x_2141_ = lean_box(0);
v_isShared_2142_ = v_isSharedCheck_2150_;
goto v_resetjp_2140_;
}
v_resetjp_2140_:
{
lean_object* v___x_2143_; lean_object* v___x_2145_; 
v___x_2143_ = lean_unsigned_to_nat(3u);
if (v_isShared_2142_ == 0)
{
lean_ctor_set(v___x_2141_, 3, v_r_2119_);
lean_ctor_set(v___x_2141_, 2, v_v_1534_);
lean_ctor_set(v___x_2141_, 1, v_k_1533_);
lean_ctor_set(v___x_2141_, 0, v___x_2027_);
v___x_2145_ = v___x_2141_;
goto v_reusejp_2144_;
}
else
{
lean_object* v_reuseFailAlloc_2149_; 
v_reuseFailAlloc_2149_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2149_, 0, v___x_2027_);
lean_ctor_set(v_reuseFailAlloc_2149_, 1, v_k_1533_);
lean_ctor_set(v_reuseFailAlloc_2149_, 2, v_v_1534_);
lean_ctor_set(v_reuseFailAlloc_2149_, 3, v_r_2119_);
lean_ctor_set(v_reuseFailAlloc_2149_, 4, v_r_2119_);
v___x_2145_ = v_reuseFailAlloc_2149_;
goto v_reusejp_2144_;
}
v_reusejp_2144_:
{
lean_object* v___x_2147_; 
if (v_isShared_1539_ == 0)
{
lean_ctor_set(v___x_1538_, 4, v___x_2145_);
lean_ctor_set(v___x_1538_, 3, v_l_2118_);
lean_ctor_set(v___x_1538_, 2, v_v_2139_);
lean_ctor_set(v___x_1538_, 1, v_k_2138_);
lean_ctor_set(v___x_1538_, 0, v___x_2143_);
v___x_2147_ = v___x_1538_;
goto v_reusejp_2146_;
}
else
{
lean_object* v_reuseFailAlloc_2148_; 
v_reuseFailAlloc_2148_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2148_, 0, v___x_2143_);
lean_ctor_set(v_reuseFailAlloc_2148_, 1, v_k_2138_);
lean_ctor_set(v_reuseFailAlloc_2148_, 2, v_v_2139_);
lean_ctor_set(v_reuseFailAlloc_2148_, 3, v_l_2118_);
lean_ctor_set(v_reuseFailAlloc_2148_, 4, v___x_2145_);
v___x_2147_ = v_reuseFailAlloc_2148_;
goto v_reusejp_2146_;
}
v_reusejp_2146_:
{
return v___x_2147_;
}
}
}
}
}
else
{
lean_object* v_r_2154_; 
v_r_2154_ = lean_ctor_get(v_l_1535_, 4);
lean_inc(v_r_2154_);
if (lean_obj_tag(v_r_2154_) == 0)
{
lean_object* v_k_2155_; lean_object* v_v_2156_; lean_object* v___x_2158_; uint8_t v_isShared_2159_; uint8_t v_isSharedCheck_2179_; 
lean_inc(v_l_2118_);
v_k_2155_ = lean_ctor_get(v_l_1535_, 1);
v_v_2156_ = lean_ctor_get(v_l_1535_, 2);
v_isSharedCheck_2179_ = !lean_is_exclusive(v_l_1535_);
if (v_isSharedCheck_2179_ == 0)
{
lean_object* v_unused_2180_; lean_object* v_unused_2181_; lean_object* v_unused_2182_; 
v_unused_2180_ = lean_ctor_get(v_l_1535_, 4);
lean_dec(v_unused_2180_);
v_unused_2181_ = lean_ctor_get(v_l_1535_, 3);
lean_dec(v_unused_2181_);
v_unused_2182_ = lean_ctor_get(v_l_1535_, 0);
lean_dec(v_unused_2182_);
v___x_2158_ = v_l_1535_;
v_isShared_2159_ = v_isSharedCheck_2179_;
goto v_resetjp_2157_;
}
else
{
lean_inc(v_v_2156_);
lean_inc(v_k_2155_);
lean_dec(v_l_1535_);
v___x_2158_ = lean_box(0);
v_isShared_2159_ = v_isSharedCheck_2179_;
goto v_resetjp_2157_;
}
v_resetjp_2157_:
{
lean_object* v_k_2160_; lean_object* v_v_2161_; lean_object* v___x_2163_; uint8_t v_isShared_2164_; uint8_t v_isSharedCheck_2175_; 
v_k_2160_ = lean_ctor_get(v_r_2154_, 1);
v_v_2161_ = lean_ctor_get(v_r_2154_, 2);
v_isSharedCheck_2175_ = !lean_is_exclusive(v_r_2154_);
if (v_isSharedCheck_2175_ == 0)
{
lean_object* v_unused_2176_; lean_object* v_unused_2177_; lean_object* v_unused_2178_; 
v_unused_2176_ = lean_ctor_get(v_r_2154_, 4);
lean_dec(v_unused_2176_);
v_unused_2177_ = lean_ctor_get(v_r_2154_, 3);
lean_dec(v_unused_2177_);
v_unused_2178_ = lean_ctor_get(v_r_2154_, 0);
lean_dec(v_unused_2178_);
v___x_2163_ = v_r_2154_;
v_isShared_2164_ = v_isSharedCheck_2175_;
goto v_resetjp_2162_;
}
else
{
lean_inc(v_v_2161_);
lean_inc(v_k_2160_);
lean_dec(v_r_2154_);
v___x_2163_ = lean_box(0);
v_isShared_2164_ = v_isSharedCheck_2175_;
goto v_resetjp_2162_;
}
v_resetjp_2162_:
{
lean_object* v___x_2165_; lean_object* v___x_2167_; 
v___x_2165_ = lean_unsigned_to_nat(3u);
if (v_isShared_2164_ == 0)
{
lean_ctor_set(v___x_2163_, 4, v_l_2118_);
lean_ctor_set(v___x_2163_, 3, v_l_2118_);
lean_ctor_set(v___x_2163_, 2, v_v_2156_);
lean_ctor_set(v___x_2163_, 1, v_k_2155_);
lean_ctor_set(v___x_2163_, 0, v___x_2027_);
v___x_2167_ = v___x_2163_;
goto v_reusejp_2166_;
}
else
{
lean_object* v_reuseFailAlloc_2174_; 
v_reuseFailAlloc_2174_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2174_, 0, v___x_2027_);
lean_ctor_set(v_reuseFailAlloc_2174_, 1, v_k_2155_);
lean_ctor_set(v_reuseFailAlloc_2174_, 2, v_v_2156_);
lean_ctor_set(v_reuseFailAlloc_2174_, 3, v_l_2118_);
lean_ctor_set(v_reuseFailAlloc_2174_, 4, v_l_2118_);
v___x_2167_ = v_reuseFailAlloc_2174_;
goto v_reusejp_2166_;
}
v_reusejp_2166_:
{
lean_object* v___x_2169_; 
if (v_isShared_2159_ == 0)
{
lean_ctor_set(v___x_2158_, 4, v_l_2118_);
lean_ctor_set(v___x_2158_, 2, v_v_1534_);
lean_ctor_set(v___x_2158_, 1, v_k_1533_);
lean_ctor_set(v___x_2158_, 0, v___x_2027_);
v___x_2169_ = v___x_2158_;
goto v_reusejp_2168_;
}
else
{
lean_object* v_reuseFailAlloc_2173_; 
v_reuseFailAlloc_2173_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2173_, 0, v___x_2027_);
lean_ctor_set(v_reuseFailAlloc_2173_, 1, v_k_1533_);
lean_ctor_set(v_reuseFailAlloc_2173_, 2, v_v_1534_);
lean_ctor_set(v_reuseFailAlloc_2173_, 3, v_l_2118_);
lean_ctor_set(v_reuseFailAlloc_2173_, 4, v_l_2118_);
v___x_2169_ = v_reuseFailAlloc_2173_;
goto v_reusejp_2168_;
}
v_reusejp_2168_:
{
lean_object* v___x_2171_; 
if (v_isShared_1539_ == 0)
{
lean_ctor_set(v___x_1538_, 4, v___x_2169_);
lean_ctor_set(v___x_1538_, 3, v___x_2167_);
lean_ctor_set(v___x_1538_, 2, v_v_2161_);
lean_ctor_set(v___x_1538_, 1, v_k_2160_);
lean_ctor_set(v___x_1538_, 0, v___x_2165_);
v___x_2171_ = v___x_1538_;
goto v_reusejp_2170_;
}
else
{
lean_object* v_reuseFailAlloc_2172_; 
v_reuseFailAlloc_2172_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2172_, 0, v___x_2165_);
lean_ctor_set(v_reuseFailAlloc_2172_, 1, v_k_2160_);
lean_ctor_set(v_reuseFailAlloc_2172_, 2, v_v_2161_);
lean_ctor_set(v_reuseFailAlloc_2172_, 3, v___x_2167_);
lean_ctor_set(v_reuseFailAlloc_2172_, 4, v___x_2169_);
v___x_2171_ = v_reuseFailAlloc_2172_;
goto v_reusejp_2170_;
}
v_reusejp_2170_:
{
return v___x_2171_;
}
}
}
}
}
}
else
{
lean_object* v___x_2183_; lean_object* v___x_2185_; 
v___x_2183_ = lean_unsigned_to_nat(2u);
if (v_isShared_1539_ == 0)
{
lean_ctor_set(v___x_1538_, 4, v_r_2154_);
lean_ctor_set(v___x_1538_, 0, v___x_2183_);
v___x_2185_ = v___x_1538_;
goto v_reusejp_2184_;
}
else
{
lean_object* v_reuseFailAlloc_2186_; 
v_reuseFailAlloc_2186_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2186_, 0, v___x_2183_);
lean_ctor_set(v_reuseFailAlloc_2186_, 1, v_k_1533_);
lean_ctor_set(v_reuseFailAlloc_2186_, 2, v_v_1534_);
lean_ctor_set(v_reuseFailAlloc_2186_, 3, v_l_1535_);
lean_ctor_set(v_reuseFailAlloc_2186_, 4, v_r_2154_);
v___x_2185_ = v_reuseFailAlloc_2186_;
goto v_reusejp_2184_;
}
v_reusejp_2184_:
{
return v___x_2185_;
}
}
}
}
else
{
lean_object* v___x_2188_; 
if (v_isShared_1539_ == 0)
{
lean_ctor_set(v___x_1538_, 4, v_l_1535_);
lean_ctor_set(v___x_1538_, 0, v___x_2027_);
v___x_2188_ = v___x_1538_;
goto v_reusejp_2187_;
}
else
{
lean_object* v_reuseFailAlloc_2189_; 
v_reuseFailAlloc_2189_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2189_, 0, v___x_2027_);
lean_ctor_set(v_reuseFailAlloc_2189_, 1, v_k_1533_);
lean_ctor_set(v_reuseFailAlloc_2189_, 2, v_v_1534_);
lean_ctor_set(v_reuseFailAlloc_2189_, 3, v_l_1535_);
lean_ctor_set(v_reuseFailAlloc_2189_, 4, v_l_1535_);
v___x_2188_ = v_reuseFailAlloc_2189_;
goto v_reusejp_2187_;
}
v_reusejp_2187_:
{
return v___x_2188_;
}
}
}
}
}
}
}
else
{
return v_t_1532_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_Meta_Grind_Arith_CommRing_getNext_x3f_spec__0___redArg___boxed(lean_object* v_k_2192_, lean_object* v_t_2193_){
_start:
{
lean_object* v_res_2194_; 
v_res_2194_ = l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_Meta_Grind_Arith_CommRing_getNext_x3f_spec__0___redArg(v_k_2192_, v_t_2193_);
lean_dec_ref(v_k_2192_);
return v_res_2194_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_getNext_x3f___redArg___lam__0(lean_object* v_val_2195_, lean_object* v_s_2196_){
_start:
{
lean_object* v_toRingState_2197_; lean_object* v_denoteEntries_2198_; lean_object* v_nextId_2199_; lean_object* v_steps_2200_; lean_object* v_queue_2201_; lean_object* v_basis_2202_; lean_object* v_diseqs_2203_; uint8_t v_recheck_2204_; lean_object* v_invSet_2205_; lean_object* v_powIdentityVarCount_2206_; lean_object* v_numEq0_x3f_2207_; uint8_t v_numEq0Updated_2208_; lean_object* v___x_2210_; uint8_t v_isShared_2211_; uint8_t v_isSharedCheck_2216_; 
v_toRingState_2197_ = lean_ctor_get(v_s_2196_, 0);
v_denoteEntries_2198_ = lean_ctor_get(v_s_2196_, 1);
v_nextId_2199_ = lean_ctor_get(v_s_2196_, 2);
v_steps_2200_ = lean_ctor_get(v_s_2196_, 3);
v_queue_2201_ = lean_ctor_get(v_s_2196_, 4);
v_basis_2202_ = lean_ctor_get(v_s_2196_, 5);
v_diseqs_2203_ = lean_ctor_get(v_s_2196_, 6);
v_recheck_2204_ = lean_ctor_get_uint8(v_s_2196_, sizeof(void*)*10);
v_invSet_2205_ = lean_ctor_get(v_s_2196_, 7);
v_powIdentityVarCount_2206_ = lean_ctor_get(v_s_2196_, 8);
v_numEq0_x3f_2207_ = lean_ctor_get(v_s_2196_, 9);
v_numEq0Updated_2208_ = lean_ctor_get_uint8(v_s_2196_, sizeof(void*)*10 + 1);
v_isSharedCheck_2216_ = !lean_is_exclusive(v_s_2196_);
if (v_isSharedCheck_2216_ == 0)
{
v___x_2210_ = v_s_2196_;
v_isShared_2211_ = v_isSharedCheck_2216_;
goto v_resetjp_2209_;
}
else
{
lean_inc(v_numEq0_x3f_2207_);
lean_inc(v_powIdentityVarCount_2206_);
lean_inc(v_invSet_2205_);
lean_inc(v_diseqs_2203_);
lean_inc(v_basis_2202_);
lean_inc(v_queue_2201_);
lean_inc(v_steps_2200_);
lean_inc(v_nextId_2199_);
lean_inc(v_denoteEntries_2198_);
lean_inc(v_toRingState_2197_);
lean_dec(v_s_2196_);
v___x_2210_ = lean_box(0);
v_isShared_2211_ = v_isSharedCheck_2216_;
goto v_resetjp_2209_;
}
v_resetjp_2209_:
{
lean_object* v___x_2212_; lean_object* v___x_2214_; 
v___x_2212_ = l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_Meta_Grind_Arith_CommRing_getNext_x3f_spec__0___redArg(v_val_2195_, v_queue_2201_);
if (v_isShared_2211_ == 0)
{
lean_ctor_set(v___x_2210_, 4, v___x_2212_);
v___x_2214_ = v___x_2210_;
goto v_reusejp_2213_;
}
else
{
lean_object* v_reuseFailAlloc_2215_; 
v_reuseFailAlloc_2215_ = lean_alloc_ctor(0, 10, 2);
lean_ctor_set(v_reuseFailAlloc_2215_, 0, v_toRingState_2197_);
lean_ctor_set(v_reuseFailAlloc_2215_, 1, v_denoteEntries_2198_);
lean_ctor_set(v_reuseFailAlloc_2215_, 2, v_nextId_2199_);
lean_ctor_set(v_reuseFailAlloc_2215_, 3, v_steps_2200_);
lean_ctor_set(v_reuseFailAlloc_2215_, 4, v___x_2212_);
lean_ctor_set(v_reuseFailAlloc_2215_, 5, v_basis_2202_);
lean_ctor_set(v_reuseFailAlloc_2215_, 6, v_diseqs_2203_);
lean_ctor_set(v_reuseFailAlloc_2215_, 7, v_invSet_2205_);
lean_ctor_set(v_reuseFailAlloc_2215_, 8, v_powIdentityVarCount_2206_);
lean_ctor_set(v_reuseFailAlloc_2215_, 9, v_numEq0_x3f_2207_);
lean_ctor_set_uint8(v_reuseFailAlloc_2215_, sizeof(void*)*10, v_recheck_2204_);
lean_ctor_set_uint8(v_reuseFailAlloc_2215_, sizeof(void*)*10 + 1, v_numEq0Updated_2208_);
v___x_2214_ = v_reuseFailAlloc_2215_;
goto v_reusejp_2213_;
}
v_reusejp_2213_:
{
return v___x_2214_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_getNext_x3f___redArg___lam__0___boxed(lean_object* v_val_2217_, lean_object* v_s_2218_){
_start:
{
lean_object* v_res_2219_; 
v_res_2219_ = l_Lean_Meta_Grind_Arith_CommRing_getNext_x3f___redArg___lam__0(v_val_2217_, v_s_2218_);
lean_dec_ref(v_val_2217_);
return v_res_2219_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_getNext_x3f___redArg(lean_object* v_a_2220_, lean_object* v_a_2221_, lean_object* v_a_2222_){
_start:
{
lean_object* v___x_2224_; 
v___x_2224_ = l_Lean_Meta_Grind_Arith_CommRing_RingM_getCommRingState___redArg(v_a_2220_, v_a_2221_, v_a_2222_);
if (lean_obj_tag(v___x_2224_) == 0)
{
lean_object* v_a_2225_; lean_object* v___x_2227_; uint8_t v_isShared_2228_; uint8_t v_isSharedCheck_2264_; 
v_a_2225_ = lean_ctor_get(v___x_2224_, 0);
v_isSharedCheck_2264_ = !lean_is_exclusive(v___x_2224_);
if (v_isSharedCheck_2264_ == 0)
{
v___x_2227_ = v___x_2224_;
v_isShared_2228_ = v_isSharedCheck_2264_;
goto v_resetjp_2226_;
}
else
{
lean_inc(v_a_2225_);
lean_dec(v___x_2224_);
v___x_2227_ = lean_box(0);
v_isShared_2228_ = v_isSharedCheck_2264_;
goto v_resetjp_2226_;
}
v_resetjp_2226_:
{
lean_object* v_queue_2229_; lean_object* v___x_2230_; 
v_queue_2229_ = lean_ctor_get(v_a_2225_, 4);
lean_inc(v_queue_2229_);
lean_dec(v_a_2225_);
v___x_2230_ = l_Std_DTreeMap_Internal_Impl_minKey_x3f___redArg(v_queue_2229_);
lean_dec(v_queue_2229_);
if (lean_obj_tag(v___x_2230_) == 1)
{
lean_object* v_val_2231_; lean_object* v___f_2232_; lean_object* v___x_2233_; 
lean_del_object(v___x_2227_);
v_val_2231_ = lean_ctor_get(v___x_2230_, 0);
lean_inc(v_val_2231_);
v___f_2232_ = lean_alloc_closure((void*)(l_Lean_Meta_Grind_Arith_CommRing_getNext_x3f___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_2232_, 0, v_val_2231_);
v___x_2233_ = l_Lean_Meta_Grind_Arith_CommRing_RingM_modifyCommRingState___redArg(v___f_2232_, v_a_2220_, v_a_2221_);
if (lean_obj_tag(v___x_2233_) == 0)
{
lean_object* v___x_2234_; lean_object* v___x_2235_; 
lean_dec_ref_known(v___x_2233_, 1);
v___x_2234_ = lean_unsigned_to_nat(1u);
v___x_2235_ = l_Lean_Meta_Grind_Arith_CommRing_incSteps___redArg(v___x_2234_, v_a_2221_);
if (lean_obj_tag(v___x_2235_) == 0)
{
lean_object* v___x_2237_; uint8_t v_isShared_2238_; uint8_t v_isSharedCheck_2242_; 
v_isSharedCheck_2242_ = !lean_is_exclusive(v___x_2235_);
if (v_isSharedCheck_2242_ == 0)
{
lean_object* v_unused_2243_; 
v_unused_2243_ = lean_ctor_get(v___x_2235_, 0);
lean_dec(v_unused_2243_);
v___x_2237_ = v___x_2235_;
v_isShared_2238_ = v_isSharedCheck_2242_;
goto v_resetjp_2236_;
}
else
{
lean_dec(v___x_2235_);
v___x_2237_ = lean_box(0);
v_isShared_2238_ = v_isSharedCheck_2242_;
goto v_resetjp_2236_;
}
v_resetjp_2236_:
{
lean_object* v___x_2240_; 
if (v_isShared_2238_ == 0)
{
lean_ctor_set(v___x_2237_, 0, v___x_2230_);
v___x_2240_ = v___x_2237_;
goto v_reusejp_2239_;
}
else
{
lean_object* v_reuseFailAlloc_2241_; 
v_reuseFailAlloc_2241_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2241_, 0, v___x_2230_);
v___x_2240_ = v_reuseFailAlloc_2241_;
goto v_reusejp_2239_;
}
v_reusejp_2239_:
{
return v___x_2240_;
}
}
}
else
{
lean_object* v_a_2244_; lean_object* v___x_2246_; uint8_t v_isShared_2247_; uint8_t v_isSharedCheck_2251_; 
lean_dec_ref_known(v___x_2230_, 1);
v_a_2244_ = lean_ctor_get(v___x_2235_, 0);
v_isSharedCheck_2251_ = !lean_is_exclusive(v___x_2235_);
if (v_isSharedCheck_2251_ == 0)
{
v___x_2246_ = v___x_2235_;
v_isShared_2247_ = v_isSharedCheck_2251_;
goto v_resetjp_2245_;
}
else
{
lean_inc(v_a_2244_);
lean_dec(v___x_2235_);
v___x_2246_ = lean_box(0);
v_isShared_2247_ = v_isSharedCheck_2251_;
goto v_resetjp_2245_;
}
v_resetjp_2245_:
{
lean_object* v___x_2249_; 
if (v_isShared_2247_ == 0)
{
v___x_2249_ = v___x_2246_;
goto v_reusejp_2248_;
}
else
{
lean_object* v_reuseFailAlloc_2250_; 
v_reuseFailAlloc_2250_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2250_, 0, v_a_2244_);
v___x_2249_ = v_reuseFailAlloc_2250_;
goto v_reusejp_2248_;
}
v_reusejp_2248_:
{
return v___x_2249_;
}
}
}
}
else
{
lean_object* v_a_2252_; lean_object* v___x_2254_; uint8_t v_isShared_2255_; uint8_t v_isSharedCheck_2259_; 
lean_dec_ref_known(v___x_2230_, 1);
v_a_2252_ = lean_ctor_get(v___x_2233_, 0);
v_isSharedCheck_2259_ = !lean_is_exclusive(v___x_2233_);
if (v_isSharedCheck_2259_ == 0)
{
v___x_2254_ = v___x_2233_;
v_isShared_2255_ = v_isSharedCheck_2259_;
goto v_resetjp_2253_;
}
else
{
lean_inc(v_a_2252_);
lean_dec(v___x_2233_);
v___x_2254_ = lean_box(0);
v_isShared_2255_ = v_isSharedCheck_2259_;
goto v_resetjp_2253_;
}
v_resetjp_2253_:
{
lean_object* v___x_2257_; 
if (v_isShared_2255_ == 0)
{
v___x_2257_ = v___x_2254_;
goto v_reusejp_2256_;
}
else
{
lean_object* v_reuseFailAlloc_2258_; 
v_reuseFailAlloc_2258_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2258_, 0, v_a_2252_);
v___x_2257_ = v_reuseFailAlloc_2258_;
goto v_reusejp_2256_;
}
v_reusejp_2256_:
{
return v___x_2257_;
}
}
}
}
else
{
lean_object* v___x_2260_; lean_object* v___x_2262_; 
lean_dec(v___x_2230_);
v___x_2260_ = lean_box(0);
if (v_isShared_2228_ == 0)
{
lean_ctor_set(v___x_2227_, 0, v___x_2260_);
v___x_2262_ = v___x_2227_;
goto v_reusejp_2261_;
}
else
{
lean_object* v_reuseFailAlloc_2263_; 
v_reuseFailAlloc_2263_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2263_, 0, v___x_2260_);
v___x_2262_ = v_reuseFailAlloc_2263_;
goto v_reusejp_2261_;
}
v_reusejp_2261_:
{
return v___x_2262_;
}
}
}
}
else
{
lean_object* v_a_2265_; lean_object* v___x_2267_; uint8_t v_isShared_2268_; uint8_t v_isSharedCheck_2272_; 
v_a_2265_ = lean_ctor_get(v___x_2224_, 0);
v_isSharedCheck_2272_ = !lean_is_exclusive(v___x_2224_);
if (v_isSharedCheck_2272_ == 0)
{
v___x_2267_ = v___x_2224_;
v_isShared_2268_ = v_isSharedCheck_2272_;
goto v_resetjp_2266_;
}
else
{
lean_inc(v_a_2265_);
lean_dec(v___x_2224_);
v___x_2267_ = lean_box(0);
v_isShared_2268_ = v_isSharedCheck_2272_;
goto v_resetjp_2266_;
}
v_resetjp_2266_:
{
lean_object* v___x_2270_; 
if (v_isShared_2268_ == 0)
{
v___x_2270_ = v___x_2267_;
goto v_reusejp_2269_;
}
else
{
lean_object* v_reuseFailAlloc_2271_; 
v_reuseFailAlloc_2271_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2271_, 0, v_a_2265_);
v___x_2270_ = v_reuseFailAlloc_2271_;
goto v_reusejp_2269_;
}
v_reusejp_2269_:
{
return v___x_2270_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_getNext_x3f___redArg___boxed(lean_object* v_a_2273_, lean_object* v_a_2274_, lean_object* v_a_2275_, lean_object* v_a_2276_){
_start:
{
lean_object* v_res_2277_; 
v_res_2277_ = l_Lean_Meta_Grind_Arith_CommRing_getNext_x3f___redArg(v_a_2273_, v_a_2274_, v_a_2275_);
lean_dec_ref(v_a_2275_);
lean_dec(v_a_2274_);
lean_dec_ref(v_a_2273_);
return v_res_2277_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_getNext_x3f(lean_object* v_a_2278_, lean_object* v_a_2279_, lean_object* v_a_2280_, lean_object* v_a_2281_, lean_object* v_a_2282_, lean_object* v_a_2283_, lean_object* v_a_2284_, lean_object* v_a_2285_, lean_object* v_a_2286_, lean_object* v_a_2287_, lean_object* v_a_2288_){
_start:
{
lean_object* v___x_2290_; 
v___x_2290_ = l_Lean_Meta_Grind_Arith_CommRing_getNext_x3f___redArg(v_a_2278_, v_a_2279_, v_a_2287_);
return v___x_2290_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_getNext_x3f___boxed(lean_object* v_a_2291_, lean_object* v_a_2292_, lean_object* v_a_2293_, lean_object* v_a_2294_, lean_object* v_a_2295_, lean_object* v_a_2296_, lean_object* v_a_2297_, lean_object* v_a_2298_, lean_object* v_a_2299_, lean_object* v_a_2300_, lean_object* v_a_2301_, lean_object* v_a_2302_){
_start:
{
lean_object* v_res_2303_; 
v_res_2303_ = l_Lean_Meta_Grind_Arith_CommRing_getNext_x3f(v_a_2291_, v_a_2292_, v_a_2293_, v_a_2294_, v_a_2295_, v_a_2296_, v_a_2297_, v_a_2298_, v_a_2299_, v_a_2300_, v_a_2301_);
lean_dec(v_a_2301_);
lean_dec_ref(v_a_2300_);
lean_dec(v_a_2299_);
lean_dec_ref(v_a_2298_);
lean_dec(v_a_2297_);
lean_dec_ref(v_a_2296_);
lean_dec(v_a_2295_);
lean_dec_ref(v_a_2294_);
lean_dec(v_a_2293_);
lean_dec(v_a_2292_);
lean_dec_ref(v_a_2291_);
return v_res_2303_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_Meta_Grind_Arith_CommRing_getNext_x3f_spec__0(lean_object* v_00_u03b2_2304_, lean_object* v_k_2305_, lean_object* v_t_2306_, lean_object* v_h_2307_){
_start:
{
lean_object* v___x_2308_; 
v___x_2308_ = l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_Meta_Grind_Arith_CommRing_getNext_x3f_spec__0___redArg(v_k_2305_, v_t_2306_);
return v___x_2308_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_Meta_Grind_Arith_CommRing_getNext_x3f_spec__0___boxed(lean_object* v_00_u03b2_2309_, lean_object* v_k_2310_, lean_object* v_t_2311_, lean_object* v_h_2312_){
_start:
{
lean_object* v_res_2313_; 
v_res_2313_ = l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_Meta_Grind_Arith_CommRing_getNext_x3f_spec__0(v_00_u03b2_2309_, v_k_2310_, v_t_2311_, v_h_2312_);
lean_dec_ref(v_k_2310_);
return v_res_2313_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_CommRing_setTermRingId_spec__0_spec__0_spec__1_spec__2___redArg___usize(lean_object* v_x_2314_, size_t v_x_2315_, lean_object* v_x_2316_, lean_object* v_x_2317_){
_start:
{
lean_object* v_ks_2318_; lean_object* v_vs_2319_; lean_object* v___x_2321_; uint8_t v_isShared_2322_; uint8_t v_isSharedCheck_2345_; 
v_ks_2318_ = lean_ctor_get(v_x_2314_, 0);
v_vs_2319_ = lean_ctor_get(v_x_2314_, 1);
v_isSharedCheck_2345_ = !lean_is_exclusive(v_x_2314_);
if (v_isSharedCheck_2345_ == 0)
{
v___x_2321_ = v_x_2314_;
v_isShared_2322_ = v_isSharedCheck_2345_;
goto v_resetjp_2320_;
}
else
{
lean_inc(v_vs_2319_);
lean_inc(v_ks_2318_);
lean_dec(v_x_2314_);
v___x_2321_ = lean_box(0);
v_isShared_2322_ = v_isSharedCheck_2345_;
goto v_resetjp_2320_;
}
v_resetjp_2320_:
{
size_t v___x_2323_; uint8_t v___x_2324_; 
v___x_2323_ = lean_array_size(v_ks_2318_);
v___x_2324_ = lean_usize_dec_lt(v_x_2315_, v___x_2323_);
if (v___x_2324_ == 0)
{
lean_object* v___x_2325_; lean_object* v___x_2326_; lean_object* v___x_2328_; 
v___x_2325_ = lean_array_push(v_ks_2318_, v_x_2316_);
v___x_2326_ = lean_array_push(v_vs_2319_, v_x_2317_);
if (v_isShared_2322_ == 0)
{
lean_ctor_set(v___x_2321_, 1, v___x_2326_);
lean_ctor_set(v___x_2321_, 0, v___x_2325_);
v___x_2328_ = v___x_2321_;
goto v_reusejp_2327_;
}
else
{
lean_object* v_reuseFailAlloc_2329_; 
v_reuseFailAlloc_2329_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2329_, 0, v___x_2325_);
lean_ctor_set(v_reuseFailAlloc_2329_, 1, v___x_2326_);
v___x_2328_ = v_reuseFailAlloc_2329_;
goto v_reusejp_2327_;
}
v_reusejp_2327_:
{
return v___x_2328_;
}
}
else
{
lean_object* v_k_x27_2330_; size_t v___x_2331_; size_t v___x_2332_; uint8_t v___x_2333_; 
v_k_x27_2330_ = lean_array_uget_borrowed(v_ks_2318_, v_x_2315_);
v___x_2331_ = lean_ptr_addr(v_x_2316_);
v___x_2332_ = lean_ptr_addr(v_k_x27_2330_);
v___x_2333_ = lean_usize_dec_eq(v___x_2331_, v___x_2332_);
if (v___x_2333_ == 0)
{
lean_object* v___x_2335_; 
if (v_isShared_2322_ == 0)
{
v___x_2335_ = v___x_2321_;
goto v_reusejp_2334_;
}
else
{
lean_object* v_reuseFailAlloc_2339_; 
v_reuseFailAlloc_2339_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2339_, 0, v_ks_2318_);
lean_ctor_set(v_reuseFailAlloc_2339_, 1, v_vs_2319_);
v___x_2335_ = v_reuseFailAlloc_2339_;
goto v_reusejp_2334_;
}
v_reusejp_2334_:
{
size_t v___x_2336_; size_t v___x_2337_; 
v___x_2336_ = ((size_t)1ULL);
v___x_2337_ = lean_usize_add(v_x_2315_, v___x_2336_);
v_x_2314_ = v___x_2335_;
v_x_2315_ = v___x_2337_;
goto _start;
}
}
else
{
lean_object* v___x_2340_; lean_object* v___x_2341_; lean_object* v___x_2343_; 
v___x_2340_ = lean_array_uset(v_ks_2318_, v_x_2315_, v_x_2316_);
v___x_2341_ = lean_array_uset(v_vs_2319_, v_x_2315_, v_x_2317_);
if (v_isShared_2322_ == 0)
{
lean_ctor_set(v___x_2321_, 1, v___x_2341_);
lean_ctor_set(v___x_2321_, 0, v___x_2340_);
v___x_2343_ = v___x_2321_;
goto v_reusejp_2342_;
}
else
{
lean_object* v_reuseFailAlloc_2344_; 
v_reuseFailAlloc_2344_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2344_, 0, v___x_2340_);
lean_ctor_set(v_reuseFailAlloc_2344_, 1, v___x_2341_);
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
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_CommRing_setTermRingId_spec__0_spec__0_spec__1_spec__2___redArg(lean_object* v_x_2346_, lean_object* v_x_2347_, lean_object* v_x_2348_, lean_object* v_x_2349_){
_start:
{
uint8_t v___x_2350_; 
v___x_2350_ = lean_is_scalar(v_x_2347_);
if (v___x_2350_ == 0)
{
lean_object* v_ks_2351_; lean_object* v_vs_2352_; lean_object* v___x_2354_; uint8_t v_isShared_2355_; uint8_t v_isSharedCheck_2378_; 
v_ks_2351_ = lean_ctor_get(v_x_2346_, 0);
v_vs_2352_ = lean_ctor_get(v_x_2346_, 1);
v_isSharedCheck_2378_ = !lean_is_exclusive(v_x_2346_);
if (v_isSharedCheck_2378_ == 0)
{
v___x_2354_ = v_x_2346_;
v_isShared_2355_ = v_isSharedCheck_2378_;
goto v_resetjp_2353_;
}
else
{
lean_inc(v_vs_2352_);
lean_inc(v_ks_2351_);
lean_dec(v_x_2346_);
v___x_2354_ = lean_box(0);
v_isShared_2355_ = v_isSharedCheck_2378_;
goto v_resetjp_2353_;
}
v_resetjp_2353_:
{
lean_object* v___x_2356_; uint8_t v___x_2357_; 
v___x_2356_ = lean_array_get_size(v_ks_2351_);
v___x_2357_ = lean_nat_dec_lt(v_x_2347_, v___x_2356_);
if (v___x_2357_ == 0)
{
lean_object* v___x_2358_; lean_object* v___x_2359_; lean_object* v___x_2361_; 
lean_dec(v_x_2347_);
v___x_2358_ = lean_array_push(v_ks_2351_, v_x_2348_);
v___x_2359_ = lean_array_push(v_vs_2352_, v_x_2349_);
if (v_isShared_2355_ == 0)
{
lean_ctor_set(v___x_2354_, 1, v___x_2359_);
lean_ctor_set(v___x_2354_, 0, v___x_2358_);
v___x_2361_ = v___x_2354_;
goto v_reusejp_2360_;
}
else
{
lean_object* v_reuseFailAlloc_2362_; 
v_reuseFailAlloc_2362_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2362_, 0, v___x_2358_);
lean_ctor_set(v_reuseFailAlloc_2362_, 1, v___x_2359_);
v___x_2361_ = v_reuseFailAlloc_2362_;
goto v_reusejp_2360_;
}
v_reusejp_2360_:
{
return v___x_2361_;
}
}
else
{
lean_object* v_k_x27_2363_; size_t v___x_2364_; size_t v___x_2365_; uint8_t v___x_2366_; 
v_k_x27_2363_ = lean_array_fget_borrowed(v_ks_2351_, v_x_2347_);
v___x_2364_ = lean_ptr_addr(v_x_2348_);
v___x_2365_ = lean_ptr_addr(v_k_x27_2363_);
v___x_2366_ = lean_usize_dec_eq(v___x_2364_, v___x_2365_);
if (v___x_2366_ == 0)
{
lean_object* v___x_2368_; 
if (v_isShared_2355_ == 0)
{
v___x_2368_ = v___x_2354_;
goto v_reusejp_2367_;
}
else
{
lean_object* v_reuseFailAlloc_2372_; 
v_reuseFailAlloc_2372_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2372_, 0, v_ks_2351_);
lean_ctor_set(v_reuseFailAlloc_2372_, 1, v_vs_2352_);
v___x_2368_ = v_reuseFailAlloc_2372_;
goto v_reusejp_2367_;
}
v_reusejp_2367_:
{
lean_object* v___x_2369_; lean_object* v___x_2370_; 
v___x_2369_ = lean_unsigned_to_nat(1u);
v___x_2370_ = lean_nat_add(v_x_2347_, v___x_2369_);
lean_dec(v_x_2347_);
v_x_2346_ = v___x_2368_;
v_x_2347_ = v___x_2370_;
goto _start;
}
}
else
{
lean_object* v___x_2373_; lean_object* v___x_2374_; lean_object* v___x_2376_; 
v___x_2373_ = lean_array_fset(v_ks_2351_, v_x_2347_, v_x_2348_);
v___x_2374_ = lean_array_fset(v_vs_2352_, v_x_2347_, v_x_2349_);
lean_dec(v_x_2347_);
if (v_isShared_2355_ == 0)
{
lean_ctor_set(v___x_2354_, 1, v___x_2374_);
lean_ctor_set(v___x_2354_, 0, v___x_2373_);
v___x_2376_ = v___x_2354_;
goto v_reusejp_2375_;
}
else
{
lean_object* v_reuseFailAlloc_2377_; 
v_reuseFailAlloc_2377_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2377_, 0, v___x_2373_);
lean_ctor_set(v_reuseFailAlloc_2377_, 1, v___x_2374_);
v___x_2376_ = v_reuseFailAlloc_2377_;
goto v_reusejp_2375_;
}
v_reusejp_2375_:
{
return v___x_2376_;
}
}
}
}
}
else
{
size_t v___x_2379_; lean_object* v___x_2380_; 
v___x_2379_ = lean_usize_of_nat(v_x_2347_);
lean_dec(v_x_2347_);
v___x_2380_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_CommRing_setTermRingId_spec__0_spec__0_spec__1_spec__2___redArg___usize(v_x_2346_, v___x_2379_, v_x_2348_, v_x_2349_);
return v___x_2380_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_CommRing_setTermRingId_spec__0_spec__0_spec__1_spec__2___redArg___usize___boxed(lean_object* v_x_2381_, lean_object* v_x_2382_, lean_object* v_x_2383_, lean_object* v_x_2384_){
_start:
{
size_t v_x_6431__boxed_2385_; lean_object* v_res_2386_; 
v_x_6431__boxed_2385_ = lean_unbox_usize(v_x_2382_);
lean_dec(v_x_2382_);
v_res_2386_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_CommRing_setTermRingId_spec__0_spec__0_spec__1_spec__2___redArg___usize(v_x_2381_, v_x_6431__boxed_2385_, v_x_2383_, v_x_2384_);
return v_res_2386_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_CommRing_setTermRingId_spec__0_spec__0_spec__1___redArg(lean_object* v_n_2387_, lean_object* v_k_2388_, lean_object* v_v_2389_){
_start:
{
lean_object* v___x_2390_; lean_object* v___x_2391_; 
v___x_2390_ = lean_unsigned_to_nat(0u);
v___x_2391_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_CommRing_setTermRingId_spec__0_spec__0_spec__1_spec__2___redArg(v_n_2387_, v___x_2390_, v_k_2388_, v_v_2389_);
return v___x_2391_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_CommRing_setTermRingId_spec__0_spec__0___redArg___closed__0(void){
_start:
{
lean_object* v___x_2392_; 
v___x_2392_ = l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
return v___x_2392_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_CommRing_setTermRingId_spec__0_spec__0_spec__2___redArg(size_t v_depth_2393_, lean_object* v_keys_2394_, lean_object* v_vals_2395_, lean_object* v_i_2396_, lean_object* v_entries_2397_){
_start:
{
uint8_t v___x_2398_; 
v___x_2398_ = lean_is_scalar(v_i_2396_);
if (v___x_2398_ == 0)
{
lean_object* v___x_2399_; uint8_t v___x_2400_; 
v___x_2399_ = lean_array_get_size(v_keys_2394_);
v___x_2400_ = lean_nat_dec_lt(v_i_2396_, v___x_2399_);
if (v___x_2400_ == 0)
{
lean_dec(v_i_2396_);
return v_entries_2397_;
}
else
{
lean_object* v_k_2401_; lean_object* v_v_2402_; size_t v___x_2403_; size_t v___x_2404_; size_t v___x_2405_; uint64_t v___x_2406_; size_t v_h_2407_; size_t v___x_2408_; lean_object* v___x_2409_; size_t v___x_2410_; size_t v___x_2411_; size_t v___x_2412_; size_t v_h_2413_; lean_object* v___x_2414_; lean_object* v___x_2415_; 
v_k_2401_ = lean_array_fget_borrowed(v_keys_2394_, v_i_2396_);
v_v_2402_ = lean_array_fget_borrowed(v_vals_2395_, v_i_2396_);
v___x_2403_ = lean_ptr_addr(v_k_2401_);
v___x_2404_ = ((size_t)3ULL);
v___x_2405_ = lean_usize_shift_right(v___x_2403_, v___x_2404_);
v___x_2406_ = lean_usize_to_uint64(v___x_2405_);
v_h_2407_ = lean_uint64_to_usize(v___x_2406_);
v___x_2408_ = ((size_t)5ULL);
v___x_2409_ = lean_unsigned_to_nat(1u);
v___x_2410_ = ((size_t)1ULL);
v___x_2411_ = lean_usize_sub(v_depth_2393_, v___x_2410_);
v___x_2412_ = lean_usize_mul(v___x_2408_, v___x_2411_);
v_h_2413_ = lean_usize_shift_right(v_h_2407_, v___x_2412_);
v___x_2414_ = lean_nat_add(v_i_2396_, v___x_2409_);
lean_dec(v_i_2396_);
lean_inc(v_v_2402_);
lean_inc(v_k_2401_);
v___x_2415_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_CommRing_setTermRingId_spec__0_spec__0___redArg(v_entries_2397_, v_h_2413_, v_depth_2393_, v_k_2401_, v_v_2402_);
v_i_2396_ = v___x_2414_;
v_entries_2397_ = v___x_2415_;
goto _start;
}
}
else
{
size_t v___x_2417_; lean_object* v___x_2418_; 
v___x_2417_ = lean_usize_of_nat(v_i_2396_);
lean_dec(v_i_2396_);
v___x_2418_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_CommRing_setTermRingId_spec__0_spec__0_spec__2___redArg___usize(v_depth_2393_, v_keys_2394_, v_vals_2395_, v___x_2417_, v_entries_2397_);
return v___x_2418_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_CommRing_setTermRingId_spec__0_spec__0___redArg(lean_object* v_x_2419_, size_t v_x_2420_, size_t v_x_2421_, lean_object* v_x_2422_, lean_object* v_x_2423_){
_start:
{
if (lean_obj_tag(v_x_2419_) == 0)
{
lean_object* v_es_2424_; size_t v___x_2425_; size_t v___x_2426_; lean_object* v_j_2427_; lean_object* v___x_2428_; uint8_t v___x_2429_; 
v_es_2424_ = lean_ctor_get(v_x_2419_, 0);
v___x_2425_ = ((size_t)31ULL);
v___x_2426_ = lean_usize_land(v_x_2420_, v___x_2425_);
v_j_2427_ = lean_usize_to_nat(v___x_2426_);
v___x_2428_ = lean_array_get_size(v_es_2424_);
v___x_2429_ = lean_nat_dec_lt(v_j_2427_, v___x_2428_);
lean_dec(v_j_2427_);
if (v___x_2429_ == 0)
{
lean_dec(v_x_2423_);
lean_dec_ref(v_x_2422_);
return v_x_2419_;
}
else
{
lean_object* v___x_2431_; uint8_t v_isShared_2432_; uint8_t v_isSharedCheck_2470_; 
lean_inc_ref(v_es_2424_);
v_isSharedCheck_2470_ = !lean_is_exclusive(v_x_2419_);
if (v_isSharedCheck_2470_ == 0)
{
lean_object* v_unused_2471_; 
v_unused_2471_ = lean_ctor_get(v_x_2419_, 0);
lean_dec(v_unused_2471_);
v___x_2431_ = v_x_2419_;
v_isShared_2432_ = v_isSharedCheck_2470_;
goto v_resetjp_2430_;
}
else
{
lean_dec(v_x_2419_);
v___x_2431_ = lean_box(0);
v_isShared_2432_ = v_isSharedCheck_2470_;
goto v_resetjp_2430_;
}
v_resetjp_2430_:
{
lean_object* v_v_2433_; lean_object* v___x_2434_; lean_object* v_xs_x27_2435_; lean_object* v___y_2437_; 
v_v_2433_ = lean_array_uget(v_es_2424_, v___x_2426_);
v___x_2434_ = lean_box(0);
v_xs_x27_2435_ = lean_array_uset(v_es_2424_, v___x_2426_, v___x_2434_);
switch(lean_obj_tag(v_v_2433_))
{
case 0:
{
lean_object* v_key_2442_; lean_object* v_val_2443_; lean_object* v___x_2445_; uint8_t v_isShared_2446_; uint8_t v_isSharedCheck_2455_; 
v_key_2442_ = lean_ctor_get(v_v_2433_, 0);
v_val_2443_ = lean_ctor_get(v_v_2433_, 1);
v_isSharedCheck_2455_ = !lean_is_exclusive(v_v_2433_);
if (v_isSharedCheck_2455_ == 0)
{
v___x_2445_ = v_v_2433_;
v_isShared_2446_ = v_isSharedCheck_2455_;
goto v_resetjp_2444_;
}
else
{
lean_inc(v_val_2443_);
lean_inc(v_key_2442_);
lean_dec(v_v_2433_);
v___x_2445_ = lean_box(0);
v_isShared_2446_ = v_isSharedCheck_2455_;
goto v_resetjp_2444_;
}
v_resetjp_2444_:
{
size_t v___x_2447_; size_t v___x_2448_; uint8_t v___x_2449_; 
v___x_2447_ = lean_ptr_addr(v_x_2422_);
v___x_2448_ = lean_ptr_addr(v_key_2442_);
v___x_2449_ = lean_usize_dec_eq(v___x_2447_, v___x_2448_);
if (v___x_2449_ == 0)
{
lean_object* v___x_2450_; lean_object* v___x_2451_; 
lean_del_object(v___x_2445_);
v___x_2450_ = l_Lean_PersistentHashMap_mkCollisionNode___redArg(v_key_2442_, v_val_2443_, v_x_2422_, v_x_2423_);
v___x_2451_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2451_, 0, v___x_2450_);
v___y_2437_ = v___x_2451_;
goto v___jp_2436_;
}
else
{
lean_object* v___x_2453_; 
lean_dec(v_val_2443_);
lean_dec(v_key_2442_);
if (v_isShared_2446_ == 0)
{
lean_ctor_set(v___x_2445_, 1, v_x_2423_);
lean_ctor_set(v___x_2445_, 0, v_x_2422_);
v___x_2453_ = v___x_2445_;
goto v_reusejp_2452_;
}
else
{
lean_object* v_reuseFailAlloc_2454_; 
v_reuseFailAlloc_2454_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2454_, 0, v_x_2422_);
lean_ctor_set(v_reuseFailAlloc_2454_, 1, v_x_2423_);
v___x_2453_ = v_reuseFailAlloc_2454_;
goto v_reusejp_2452_;
}
v_reusejp_2452_:
{
v___y_2437_ = v___x_2453_;
goto v___jp_2436_;
}
}
}
}
case 1:
{
lean_object* v_node_2456_; lean_object* v___x_2458_; uint8_t v_isShared_2459_; uint8_t v_isSharedCheck_2468_; 
v_node_2456_ = lean_ctor_get(v_v_2433_, 0);
v_isSharedCheck_2468_ = !lean_is_exclusive(v_v_2433_);
if (v_isSharedCheck_2468_ == 0)
{
v___x_2458_ = v_v_2433_;
v_isShared_2459_ = v_isSharedCheck_2468_;
goto v_resetjp_2457_;
}
else
{
lean_inc(v_node_2456_);
lean_dec(v_v_2433_);
v___x_2458_ = lean_box(0);
v_isShared_2459_ = v_isSharedCheck_2468_;
goto v_resetjp_2457_;
}
v_resetjp_2457_:
{
size_t v___x_2460_; size_t v___x_2461_; size_t v___x_2462_; size_t v___x_2463_; lean_object* v___x_2464_; lean_object* v___x_2466_; 
v___x_2460_ = ((size_t)5ULL);
v___x_2461_ = lean_usize_shift_right(v_x_2420_, v___x_2460_);
v___x_2462_ = ((size_t)1ULL);
v___x_2463_ = lean_usize_add(v_x_2421_, v___x_2462_);
v___x_2464_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_CommRing_setTermRingId_spec__0_spec__0___redArg(v_node_2456_, v___x_2461_, v___x_2463_, v_x_2422_, v_x_2423_);
if (v_isShared_2459_ == 0)
{
lean_ctor_set(v___x_2458_, 0, v___x_2464_);
v___x_2466_ = v___x_2458_;
goto v_reusejp_2465_;
}
else
{
lean_object* v_reuseFailAlloc_2467_; 
v_reuseFailAlloc_2467_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2467_, 0, v___x_2464_);
v___x_2466_ = v_reuseFailAlloc_2467_;
goto v_reusejp_2465_;
}
v_reusejp_2465_:
{
v___y_2437_ = v___x_2466_;
goto v___jp_2436_;
}
}
}
default: 
{
lean_object* v___x_2469_; 
v___x_2469_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2469_, 0, v_x_2422_);
lean_ctor_set(v___x_2469_, 1, v_x_2423_);
v___y_2437_ = v___x_2469_;
goto v___jp_2436_;
}
}
v___jp_2436_:
{
lean_object* v___x_2438_; lean_object* v___x_2440_; 
v___x_2438_ = lean_array_uset(v_xs_x27_2435_, v___x_2426_, v___y_2437_);
if (v_isShared_2432_ == 0)
{
lean_ctor_set(v___x_2431_, 0, v___x_2438_);
v___x_2440_ = v___x_2431_;
goto v_reusejp_2439_;
}
else
{
lean_object* v_reuseFailAlloc_2441_; 
v_reuseFailAlloc_2441_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2441_, 0, v___x_2438_);
v___x_2440_ = v_reuseFailAlloc_2441_;
goto v_reusejp_2439_;
}
v_reusejp_2439_:
{
return v___x_2440_;
}
}
}
}
}
else
{
lean_object* v_ks_2472_; lean_object* v_vs_2473_; lean_object* v___x_2475_; uint8_t v_isShared_2476_; uint8_t v_isSharedCheck_2491_; 
v_ks_2472_ = lean_ctor_get(v_x_2419_, 0);
v_vs_2473_ = lean_ctor_get(v_x_2419_, 1);
v_isSharedCheck_2491_ = !lean_is_exclusive(v_x_2419_);
if (v_isSharedCheck_2491_ == 0)
{
v___x_2475_ = v_x_2419_;
v_isShared_2476_ = v_isSharedCheck_2491_;
goto v_resetjp_2474_;
}
else
{
lean_inc(v_vs_2473_);
lean_inc(v_ks_2472_);
lean_dec(v_x_2419_);
v___x_2475_ = lean_box(0);
v_isShared_2476_ = v_isSharedCheck_2491_;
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
lean_object* v_reuseFailAlloc_2490_; 
v_reuseFailAlloc_2490_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2490_, 0, v_ks_2472_);
lean_ctor_set(v_reuseFailAlloc_2490_, 1, v_vs_2473_);
v___x_2478_ = v_reuseFailAlloc_2490_;
goto v_reusejp_2477_;
}
v_reusejp_2477_:
{
lean_object* v_newNode_2479_; size_t v___x_2480_; uint8_t v___x_2481_; 
v_newNode_2479_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_CommRing_setTermRingId_spec__0_spec__0_spec__1___redArg(v___x_2478_, v_x_2422_, v_x_2423_);
v___x_2480_ = ((size_t)7ULL);
v___x_2481_ = lean_usize_dec_le(v___x_2480_, v_x_2421_);
if (v___x_2481_ == 0)
{
lean_object* v___x_2482_; lean_object* v___x_2483_; uint8_t v___x_2484_; 
v___x_2482_ = l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(v_newNode_2479_);
v___x_2483_ = lean_unsigned_to_nat(4u);
v___x_2484_ = lean_nat_dec_lt(v___x_2482_, v___x_2483_);
lean_dec(v___x_2482_);
if (v___x_2484_ == 0)
{
lean_object* v_ks_2485_; lean_object* v_vs_2486_; lean_object* v___x_2487_; lean_object* v___x_2488_; lean_object* v___x_2489_; 
v_ks_2485_ = lean_ctor_get(v_newNode_2479_, 0);
lean_inc_ref(v_ks_2485_);
v_vs_2486_ = lean_ctor_get(v_newNode_2479_, 1);
lean_inc_ref(v_vs_2486_);
lean_dec_ref(v_newNode_2479_);
v___x_2487_ = lean_unsigned_to_nat(0u);
v___x_2488_ = lean_obj_once(&l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_CommRing_setTermRingId_spec__0_spec__0___redArg___closed__0, &l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_CommRing_setTermRingId_spec__0_spec__0___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_CommRing_setTermRingId_spec__0_spec__0___redArg___closed__0);
v___x_2489_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_CommRing_setTermRingId_spec__0_spec__0_spec__2___redArg(v_x_2421_, v_ks_2485_, v_vs_2486_, v___x_2487_, v___x_2488_);
lean_dec_ref(v_vs_2486_);
lean_dec_ref(v_ks_2485_);
return v___x_2489_;
}
else
{
return v_newNode_2479_;
}
}
else
{
return v_newNode_2479_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_CommRing_setTermRingId_spec__0_spec__0_spec__2___redArg___usize(size_t v_depth_2492_, lean_object* v_keys_2493_, lean_object* v_vals_2494_, size_t v_i_2495_, lean_object* v_entries_2496_){
_start:
{
size_t v___x_2497_; uint8_t v___x_2498_; 
v___x_2497_ = lean_array_size(v_keys_2493_);
v___x_2498_ = lean_usize_dec_lt(v_i_2495_, v___x_2497_);
if (v___x_2498_ == 0)
{
return v_entries_2496_;
}
else
{
lean_object* v_k_2499_; lean_object* v_v_2500_; size_t v___x_2501_; size_t v___x_2502_; size_t v___x_2503_; uint64_t v___x_2504_; size_t v_h_2505_; size_t v___x_2506_; size_t v___x_2507_; size_t v___x_2508_; size_t v___x_2509_; size_t v_h_2510_; lean_object* v___x_2511_; size_t v___x_2512_; 
v_k_2499_ = lean_array_uget_borrowed(v_keys_2493_, v_i_2495_);
v_v_2500_ = lean_array_uget_borrowed(v_vals_2494_, v_i_2495_);
v___x_2501_ = lean_ptr_addr(v_k_2499_);
v___x_2502_ = ((size_t)3ULL);
v___x_2503_ = lean_usize_shift_right(v___x_2501_, v___x_2502_);
v___x_2504_ = lean_usize_to_uint64(v___x_2503_);
v_h_2505_ = lean_uint64_to_usize(v___x_2504_);
v___x_2506_ = ((size_t)5ULL);
v___x_2507_ = ((size_t)1ULL);
v___x_2508_ = lean_usize_sub(v_depth_2492_, v___x_2507_);
v___x_2509_ = lean_usize_mul(v___x_2506_, v___x_2508_);
v_h_2510_ = lean_usize_shift_right(v_h_2505_, v___x_2509_);
lean_inc(v_v_2500_);
lean_inc(v_k_2499_);
v___x_2511_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_CommRing_setTermRingId_spec__0_spec__0___redArg(v_entries_2496_, v_h_2510_, v_depth_2492_, v_k_2499_, v_v_2500_);
v___x_2512_ = lean_usize_add(v_i_2495_, v___x_2507_);
v_i_2495_ = v___x_2512_;
v_entries_2496_ = v___x_2511_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_CommRing_setTermRingId_spec__0_spec__0_spec__2___redArg___usize___boxed(lean_object* v_depth_2514_, lean_object* v_keys_2515_, lean_object* v_vals_2516_, lean_object* v_i_2517_, lean_object* v_entries_2518_){
_start:
{
size_t v_depth_boxed_2519_; size_t v_i_boxed_2520_; lean_object* v_res_2521_; 
v_depth_boxed_2519_ = lean_unbox_usize(v_depth_2514_);
lean_dec(v_depth_2514_);
v_i_boxed_2520_ = lean_unbox_usize(v_i_2517_);
lean_dec(v_i_2517_);
v_res_2521_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_CommRing_setTermRingId_spec__0_spec__0_spec__2___redArg___usize(v_depth_boxed_2519_, v_keys_2515_, v_vals_2516_, v_i_boxed_2520_, v_entries_2518_);
lean_dec_ref(v_vals_2516_);
lean_dec_ref(v_keys_2515_);
return v_res_2521_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_CommRing_setTermRingId_spec__0_spec__0_spec__2___redArg___boxed(lean_object* v_depth_2522_, lean_object* v_keys_2523_, lean_object* v_vals_2524_, lean_object* v_i_2525_, lean_object* v_entries_2526_){
_start:
{
size_t v_depth_boxed_2527_; lean_object* v_res_2528_; 
v_depth_boxed_2527_ = lean_unbox_usize(v_depth_2522_);
lean_dec(v_depth_2522_);
v_res_2528_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_CommRing_setTermRingId_spec__0_spec__0_spec__2___redArg(v_depth_boxed_2527_, v_keys_2523_, v_vals_2524_, v_i_2525_, v_entries_2526_);
lean_dec_ref(v_vals_2524_);
lean_dec_ref(v_keys_2523_);
return v_res_2528_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_CommRing_setTermRingId_spec__0_spec__0___redArg___boxed(lean_object* v_x_2529_, lean_object* v_x_2530_, lean_object* v_x_2531_, lean_object* v_x_2532_, lean_object* v_x_2533_){
_start:
{
size_t v_x_6638__boxed_2534_; size_t v_x_6639__boxed_2535_; lean_object* v_res_2536_; 
v_x_6638__boxed_2534_ = lean_unbox_usize(v_x_2530_);
lean_dec(v_x_2530_);
v_x_6639__boxed_2535_ = lean_unbox_usize(v_x_2531_);
lean_dec(v_x_2531_);
v_res_2536_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_CommRing_setTermRingId_spec__0_spec__0___redArg(v_x_2529_, v_x_6638__boxed_2534_, v_x_6639__boxed_2535_, v_x_2532_, v_x_2533_);
return v_res_2536_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_CommRing_setTermRingId_spec__0___redArg(lean_object* v_x_2537_, lean_object* v_x_2538_, lean_object* v_x_2539_){
_start:
{
size_t v___x_2540_; size_t v___x_2541_; size_t v___x_2542_; uint64_t v___x_2543_; size_t v___x_2544_; size_t v___x_2545_; lean_object* v___x_2546_; 
v___x_2540_ = lean_ptr_addr(v_x_2538_);
v___x_2541_ = ((size_t)3ULL);
v___x_2542_ = lean_usize_shift_right(v___x_2540_, v___x_2541_);
v___x_2543_ = lean_usize_to_uint64(v___x_2542_);
v___x_2544_ = lean_uint64_to_usize(v___x_2543_);
v___x_2545_ = ((size_t)1ULL);
v___x_2546_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_CommRing_setTermRingId_spec__0_spec__0___redArg(v_x_2537_, v___x_2544_, v___x_2545_, v_x_2538_, v_x_2539_);
return v___x_2546_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_setTermRingId___redArg___lam__0(lean_object* v_e_2547_, lean_object* v_ringId_2548_, lean_object* v_s_2549_){
_start:
{
lean_object* v_rings_2550_; lean_object* v_exprToRingId_2551_; lean_object* v_semirings_2552_; lean_object* v_exprToSemiringId_2553_; lean_object* v_ncRings_2554_; lean_object* v_exprToNCRingId_2555_; lean_object* v_ncSemirings_2556_; lean_object* v_exprToNCSemiringId_2557_; lean_object* v_steps_2558_; uint8_t v_reportedMaxDegreeIssue_2559_; lean_object* v___x_2561_; uint8_t v_isShared_2562_; uint8_t v_isSharedCheck_2567_; 
v_rings_2550_ = lean_ctor_get(v_s_2549_, 0);
v_exprToRingId_2551_ = lean_ctor_get(v_s_2549_, 1);
v_semirings_2552_ = lean_ctor_get(v_s_2549_, 2);
v_exprToSemiringId_2553_ = lean_ctor_get(v_s_2549_, 3);
v_ncRings_2554_ = lean_ctor_get(v_s_2549_, 4);
v_exprToNCRingId_2555_ = lean_ctor_get(v_s_2549_, 5);
v_ncSemirings_2556_ = lean_ctor_get(v_s_2549_, 6);
v_exprToNCSemiringId_2557_ = lean_ctor_get(v_s_2549_, 7);
v_steps_2558_ = lean_ctor_get(v_s_2549_, 8);
v_reportedMaxDegreeIssue_2559_ = lean_ctor_get_uint8(v_s_2549_, sizeof(void*)*9);
v_isSharedCheck_2567_ = !lean_is_exclusive(v_s_2549_);
if (v_isSharedCheck_2567_ == 0)
{
v___x_2561_ = v_s_2549_;
v_isShared_2562_ = v_isSharedCheck_2567_;
goto v_resetjp_2560_;
}
else
{
lean_inc(v_steps_2558_);
lean_inc(v_exprToNCSemiringId_2557_);
lean_inc(v_ncSemirings_2556_);
lean_inc(v_exprToNCRingId_2555_);
lean_inc(v_ncRings_2554_);
lean_inc(v_exprToSemiringId_2553_);
lean_inc(v_semirings_2552_);
lean_inc(v_exprToRingId_2551_);
lean_inc(v_rings_2550_);
lean_dec(v_s_2549_);
v___x_2561_ = lean_box(0);
v_isShared_2562_ = v_isSharedCheck_2567_;
goto v_resetjp_2560_;
}
v_resetjp_2560_:
{
lean_object* v___x_2563_; lean_object* v___x_2565_; 
v___x_2563_ = l_Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_CommRing_setTermRingId_spec__0___redArg(v_exprToRingId_2551_, v_e_2547_, v_ringId_2548_);
if (v_isShared_2562_ == 0)
{
lean_ctor_set(v___x_2561_, 1, v___x_2563_);
v___x_2565_ = v___x_2561_;
goto v_reusejp_2564_;
}
else
{
lean_object* v_reuseFailAlloc_2566_; 
v_reuseFailAlloc_2566_ = lean_alloc_ctor(0, 9, 1);
lean_ctor_set(v_reuseFailAlloc_2566_, 0, v_rings_2550_);
lean_ctor_set(v_reuseFailAlloc_2566_, 1, v___x_2563_);
lean_ctor_set(v_reuseFailAlloc_2566_, 2, v_semirings_2552_);
lean_ctor_set(v_reuseFailAlloc_2566_, 3, v_exprToSemiringId_2553_);
lean_ctor_set(v_reuseFailAlloc_2566_, 4, v_ncRings_2554_);
lean_ctor_set(v_reuseFailAlloc_2566_, 5, v_exprToNCRingId_2555_);
lean_ctor_set(v_reuseFailAlloc_2566_, 6, v_ncSemirings_2556_);
lean_ctor_set(v_reuseFailAlloc_2566_, 7, v_exprToNCSemiringId_2557_);
lean_ctor_set(v_reuseFailAlloc_2566_, 8, v_steps_2558_);
lean_ctor_set_uint8(v_reuseFailAlloc_2566_, sizeof(void*)*9, v_reportedMaxDegreeIssue_2559_);
v___x_2565_ = v_reuseFailAlloc_2566_;
goto v_reusejp_2564_;
}
v_reusejp_2564_:
{
return v___x_2565_;
}
}
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_CommRing_setTermRingId___redArg___closed__1(void){
_start:
{
lean_object* v___x_2569_; lean_object* v___x_2570_; 
v___x_2569_ = ((lean_object*)(l_Lean_Meta_Grind_Arith_CommRing_setTermRingId___redArg___closed__0));
v___x_2570_ = l_Lean_stringToMessageData(v___x_2569_);
return v___x_2570_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_setTermRingId___redArg(lean_object* v_e_2571_, lean_object* v_a_2572_, lean_object* v_a_2573_, lean_object* v_a_2574_, lean_object* v_a_2575_, lean_object* v_a_2576_, lean_object* v_a_2577_, lean_object* v_a_2578_, lean_object* v_a_2579_){
_start:
{
lean_object* v_ringId_2581_; lean_object* v___f_2585_; lean_object* v___x_2586_; 
v_ringId_2581_ = lean_ctor_get(v_a_2572_, 0);
lean_inc(v_ringId_2581_);
lean_inc_ref(v_e_2571_);
v___f_2585_ = lean_alloc_closure((void*)(l_Lean_Meta_Grind_Arith_CommRing_setTermRingId___redArg___lam__0), 3, 2);
lean_closure_set(v___f_2585_, 0, v_e_2571_);
lean_closure_set(v___f_2585_, 1, v_ringId_2581_);
v___x_2586_ = l_Lean_Meta_Grind_Arith_CommRing_getTermRingId_x3f___redArg(v_e_2571_, v_a_2573_, v_a_2578_);
if (lean_obj_tag(v___x_2586_) == 0)
{
lean_object* v_a_2587_; 
v_a_2587_ = lean_ctor_get(v___x_2586_, 0);
lean_inc(v_a_2587_);
lean_dec_ref_known(v___x_2586_, 1);
if (lean_obj_tag(v_a_2587_) == 1)
{
lean_object* v_val_2588_; uint8_t v___x_2589_; 
lean_dec_ref(v___f_2585_);
v_val_2588_ = lean_ctor_get(v_a_2587_, 0);
lean_inc(v_val_2588_);
lean_dec_ref_known(v_a_2587_, 1);
v___x_2589_ = lean_nat_dec_eq(v_val_2588_, v_ringId_2581_);
lean_dec(v_val_2588_);
if (v___x_2589_ == 0)
{
lean_object* v___x_2590_; lean_object* v___x_2591_; lean_object* v___x_2592_; lean_object* v___x_2593_; 
v___x_2590_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_CommRing_setTermRingId___redArg___closed__1, &l_Lean_Meta_Grind_Arith_CommRing_setTermRingId___redArg___closed__1_once, _init_l_Lean_Meta_Grind_Arith_CommRing_setTermRingId___redArg___closed__1);
v___x_2591_ = l_Lean_indentExpr(v_e_2571_);
v___x_2592_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2592_, 0, v___x_2590_);
lean_ctor_set(v___x_2592_, 1, v___x_2591_);
v___x_2593_ = l_Lean_Meta_Sym_getConfig___redArg(v_a_2574_);
if (lean_obj_tag(v___x_2593_) == 0)
{
lean_object* v_a_2594_; uint8_t v_verbose_2595_; 
v_a_2594_ = lean_ctor_get(v___x_2593_, 0);
lean_inc(v_a_2594_);
lean_dec_ref_known(v___x_2593_, 1);
v_verbose_2595_ = lean_ctor_get_uint8(v_a_2594_, 0);
lean_dec(v_a_2594_);
if (v_verbose_2595_ == 0)
{
lean_dec_ref_known(v___x_2592_, 2);
goto v___jp_2582_;
}
else
{
lean_object* v___x_2596_; 
v___x_2596_ = l_Lean_Meta_Sym_reportIssue(v___x_2592_, v_a_2574_, v_a_2575_, v_a_2576_, v_a_2577_, v_a_2578_, v_a_2579_);
if (lean_obj_tag(v___x_2596_) == 0)
{
lean_dec_ref_known(v___x_2596_, 1);
goto v___jp_2582_;
}
else
{
return v___x_2596_;
}
}
}
else
{
lean_object* v_a_2597_; lean_object* v___x_2599_; uint8_t v_isShared_2600_; uint8_t v_isSharedCheck_2604_; 
lean_dec_ref_known(v___x_2592_, 2);
v_a_2597_ = lean_ctor_get(v___x_2593_, 0);
v_isSharedCheck_2604_ = !lean_is_exclusive(v___x_2593_);
if (v_isSharedCheck_2604_ == 0)
{
v___x_2599_ = v___x_2593_;
v_isShared_2600_ = v_isSharedCheck_2604_;
goto v_resetjp_2598_;
}
else
{
lean_inc(v_a_2597_);
lean_dec(v___x_2593_);
v___x_2599_ = lean_box(0);
v_isShared_2600_ = v_isSharedCheck_2604_;
goto v_resetjp_2598_;
}
v_resetjp_2598_:
{
lean_object* v___x_2602_; 
if (v_isShared_2600_ == 0)
{
v___x_2602_ = v___x_2599_;
goto v_reusejp_2601_;
}
else
{
lean_object* v_reuseFailAlloc_2603_; 
v_reuseFailAlloc_2603_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2603_, 0, v_a_2597_);
v___x_2602_ = v_reuseFailAlloc_2603_;
goto v_reusejp_2601_;
}
v_reusejp_2601_:
{
return v___x_2602_;
}
}
}
}
else
{
lean_dec_ref(v_e_2571_);
goto v___jp_2582_;
}
}
else
{
lean_object* v___x_2605_; lean_object* v___x_2606_; 
lean_dec(v_a_2587_);
lean_dec_ref(v_e_2571_);
v___x_2605_ = l_Lean_Meta_Grind_Arith_CommRing_ringExt;
v___x_2606_ = l___private_Lean_Meta_Tactic_Grind_Types_0__Lean_Meta_Grind_SolverExtension_modifyStateImpl___redArg(v___x_2605_, v___f_2585_, v_a_2573_);
return v___x_2606_;
}
}
else
{
lean_object* v_a_2607_; lean_object* v___x_2609_; uint8_t v_isShared_2610_; uint8_t v_isSharedCheck_2614_; 
lean_dec_ref(v___f_2585_);
lean_dec_ref(v_e_2571_);
v_a_2607_ = lean_ctor_get(v___x_2586_, 0);
v_isSharedCheck_2614_ = !lean_is_exclusive(v___x_2586_);
if (v_isSharedCheck_2614_ == 0)
{
v___x_2609_ = v___x_2586_;
v_isShared_2610_ = v_isSharedCheck_2614_;
goto v_resetjp_2608_;
}
else
{
lean_inc(v_a_2607_);
lean_dec(v___x_2586_);
v___x_2609_ = lean_box(0);
v_isShared_2610_ = v_isSharedCheck_2614_;
goto v_resetjp_2608_;
}
v_resetjp_2608_:
{
lean_object* v___x_2612_; 
if (v_isShared_2610_ == 0)
{
v___x_2612_ = v___x_2609_;
goto v_reusejp_2611_;
}
else
{
lean_object* v_reuseFailAlloc_2613_; 
v_reuseFailAlloc_2613_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2613_, 0, v_a_2607_);
v___x_2612_ = v_reuseFailAlloc_2613_;
goto v_reusejp_2611_;
}
v_reusejp_2611_:
{
return v___x_2612_;
}
}
}
v___jp_2582_:
{
lean_object* v___x_2583_; lean_object* v___x_2584_; 
v___x_2583_ = lean_box(0);
v___x_2584_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2584_, 0, v___x_2583_);
return v___x_2584_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_setTermRingId___redArg___boxed(lean_object* v_e_2615_, lean_object* v_a_2616_, lean_object* v_a_2617_, lean_object* v_a_2618_, lean_object* v_a_2619_, lean_object* v_a_2620_, lean_object* v_a_2621_, lean_object* v_a_2622_, lean_object* v_a_2623_, lean_object* v_a_2624_){
_start:
{
lean_object* v_res_2625_; 
v_res_2625_ = l_Lean_Meta_Grind_Arith_CommRing_setTermRingId___redArg(v_e_2615_, v_a_2616_, v_a_2617_, v_a_2618_, v_a_2619_, v_a_2620_, v_a_2621_, v_a_2622_, v_a_2623_);
lean_dec(v_a_2623_);
lean_dec_ref(v_a_2622_);
lean_dec(v_a_2621_);
lean_dec_ref(v_a_2620_);
lean_dec(v_a_2619_);
lean_dec_ref(v_a_2618_);
lean_dec(v_a_2617_);
lean_dec_ref(v_a_2616_);
return v_res_2625_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_setTermRingId(lean_object* v_e_2626_, lean_object* v_a_2627_, lean_object* v_a_2628_, lean_object* v_a_2629_, lean_object* v_a_2630_, lean_object* v_a_2631_, lean_object* v_a_2632_, lean_object* v_a_2633_, lean_object* v_a_2634_, lean_object* v_a_2635_, lean_object* v_a_2636_, lean_object* v_a_2637_){
_start:
{
lean_object* v___x_2639_; 
v___x_2639_ = l_Lean_Meta_Grind_Arith_CommRing_setTermRingId___redArg(v_e_2626_, v_a_2627_, v_a_2628_, v_a_2632_, v_a_2633_, v_a_2634_, v_a_2635_, v_a_2636_, v_a_2637_);
return v___x_2639_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_setTermRingId___boxed(lean_object* v_e_2640_, lean_object* v_a_2641_, lean_object* v_a_2642_, lean_object* v_a_2643_, lean_object* v_a_2644_, lean_object* v_a_2645_, lean_object* v_a_2646_, lean_object* v_a_2647_, lean_object* v_a_2648_, lean_object* v_a_2649_, lean_object* v_a_2650_, lean_object* v_a_2651_, lean_object* v_a_2652_){
_start:
{
lean_object* v_res_2653_; 
v_res_2653_ = l_Lean_Meta_Grind_Arith_CommRing_setTermRingId(v_e_2640_, v_a_2641_, v_a_2642_, v_a_2643_, v_a_2644_, v_a_2645_, v_a_2646_, v_a_2647_, v_a_2648_, v_a_2649_, v_a_2650_, v_a_2651_);
lean_dec(v_a_2651_);
lean_dec_ref(v_a_2650_);
lean_dec(v_a_2649_);
lean_dec_ref(v_a_2648_);
lean_dec(v_a_2647_);
lean_dec_ref(v_a_2646_);
lean_dec(v_a_2645_);
lean_dec_ref(v_a_2644_);
lean_dec(v_a_2643_);
lean_dec(v_a_2642_);
lean_dec_ref(v_a_2641_);
return v_res_2653_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_CommRing_setTermRingId_spec__0(lean_object* v_00_u03b2_2654_, lean_object* v_x_2655_, lean_object* v_x_2656_, lean_object* v_x_2657_){
_start:
{
lean_object* v___x_2658_; 
v___x_2658_ = l_Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_CommRing_setTermRingId_spec__0___redArg(v_x_2655_, v_x_2656_, v_x_2657_);
return v___x_2658_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_CommRing_setTermRingId_spec__0_spec__0(lean_object* v_00_u03b2_2659_, lean_object* v_x_2660_, size_t v_x_2661_, size_t v_x_2662_, lean_object* v_x_2663_, lean_object* v_x_2664_){
_start:
{
lean_object* v___x_2665_; 
v___x_2665_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_CommRing_setTermRingId_spec__0_spec__0___redArg(v_x_2660_, v_x_2661_, v_x_2662_, v_x_2663_, v_x_2664_);
return v___x_2665_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_CommRing_setTermRingId_spec__0_spec__0___boxed(lean_object* v_00_u03b2_2666_, lean_object* v_x_2667_, lean_object* v_x_2668_, lean_object* v_x_2669_, lean_object* v_x_2670_, lean_object* v_x_2671_){
_start:
{
size_t v_x_6940__boxed_2672_; size_t v_x_6941__boxed_2673_; lean_object* v_res_2674_; 
v_x_6940__boxed_2672_ = lean_unbox_usize(v_x_2668_);
lean_dec(v_x_2668_);
v_x_6941__boxed_2673_ = lean_unbox_usize(v_x_2669_);
lean_dec(v_x_2669_);
v_res_2674_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_CommRing_setTermRingId_spec__0_spec__0(v_00_u03b2_2666_, v_x_2667_, v_x_6940__boxed_2672_, v_x_6941__boxed_2673_, v_x_2670_, v_x_2671_);
return v_res_2674_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_CommRing_setTermRingId_spec__0_spec__0_spec__1(lean_object* v_00_u03b2_2675_, lean_object* v_n_2676_, lean_object* v_k_2677_, lean_object* v_v_2678_){
_start:
{
lean_object* v___x_2679_; 
v___x_2679_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_CommRing_setTermRingId_spec__0_spec__0_spec__1___redArg(v_n_2676_, v_k_2677_, v_v_2678_);
return v___x_2679_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_CommRing_setTermRingId_spec__0_spec__0_spec__2(lean_object* v_00_u03b2_2680_, size_t v_depth_2681_, lean_object* v_keys_2682_, lean_object* v_vals_2683_, lean_object* v_heq_2684_, lean_object* v_i_2685_, lean_object* v_entries_2686_){
_start:
{
lean_object* v___x_2687_; 
v___x_2687_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_CommRing_setTermRingId_spec__0_spec__0_spec__2___redArg(v_depth_2681_, v_keys_2682_, v_vals_2683_, v_i_2685_, v_entries_2686_);
return v___x_2687_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_CommRing_setTermRingId_spec__0_spec__0_spec__2___boxed(lean_object* v_00_u03b2_2688_, lean_object* v_depth_2689_, lean_object* v_keys_2690_, lean_object* v_vals_2691_, lean_object* v_heq_2692_, lean_object* v_i_2693_, lean_object* v_entries_2694_){
_start:
{
size_t v_depth_boxed_2695_; lean_object* v_res_2696_; 
v_depth_boxed_2695_ = lean_unbox_usize(v_depth_2689_);
lean_dec(v_depth_2689_);
v_res_2696_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_CommRing_setTermRingId_spec__0_spec__0_spec__2(v_00_u03b2_2688_, v_depth_boxed_2695_, v_keys_2690_, v_vals_2691_, v_heq_2692_, v_i_2693_, v_entries_2694_);
lean_dec_ref(v_vals_2691_);
lean_dec_ref(v_keys_2690_);
return v_res_2696_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_CommRing_setTermRingId_spec__0_spec__0_spec__1_spec__2(lean_object* v_00_u03b2_2697_, lean_object* v_x_2698_, lean_object* v_x_2699_, lean_object* v_x_2700_, lean_object* v_x_2701_){
_start:
{
lean_object* v___x_2702_; 
v___x_2702_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_CommRing_setTermRingId_spec__0_spec__0_spec__1_spec__2___redArg(v_x_2698_, v_x_2699_, v_x_2700_, v_x_2701_);
return v___x_2702_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_mkVarCore___redArg___lam__0(lean_object* v_e_2703_, lean_object* v___f_2704_, lean_object* v___f_2705_, lean_object* v_size_2706_, lean_object* v_s_2707_){
_start:
{
lean_object* v_vars_2708_; lean_object* v_varMap_2709_; lean_object* v_denote_2710_; lean_object* v_natCastSet_2711_; lean_object* v_natCasts_2712_; uint8_t v_hasIntCast_2713_; lean_object* v___x_2715_; uint8_t v_isShared_2716_; uint8_t v_isSharedCheck_2722_; 
v_vars_2708_ = lean_ctor_get(v_s_2707_, 0);
v_varMap_2709_ = lean_ctor_get(v_s_2707_, 1);
v_denote_2710_ = lean_ctor_get(v_s_2707_, 2);
v_natCastSet_2711_ = lean_ctor_get(v_s_2707_, 3);
v_natCasts_2712_ = lean_ctor_get(v_s_2707_, 4);
v_hasIntCast_2713_ = lean_ctor_get_uint8(v_s_2707_, sizeof(void*)*5);
v_isSharedCheck_2722_ = !lean_is_exclusive(v_s_2707_);
if (v_isSharedCheck_2722_ == 0)
{
v___x_2715_ = v_s_2707_;
v_isShared_2716_ = v_isSharedCheck_2722_;
goto v_resetjp_2714_;
}
else
{
lean_inc(v_natCasts_2712_);
lean_inc(v_natCastSet_2711_);
lean_inc(v_denote_2710_);
lean_inc(v_varMap_2709_);
lean_inc(v_vars_2708_);
lean_dec(v_s_2707_);
v___x_2715_ = lean_box(0);
v_isShared_2716_ = v_isSharedCheck_2722_;
goto v_resetjp_2714_;
}
v_resetjp_2714_:
{
lean_object* v___x_2717_; lean_object* v___x_2718_; lean_object* v___x_2720_; 
lean_inc_ref(v_e_2703_);
v___x_2717_ = l_Lean_PersistentArray_push___redArg(v_vars_2708_, v_e_2703_);
v___x_2718_ = l_Lean_PersistentHashMap_insert___redArg(v___f_2704_, v___f_2705_, v_varMap_2709_, v_e_2703_, v_size_2706_);
if (v_isShared_2716_ == 0)
{
lean_ctor_set(v___x_2715_, 1, v___x_2718_);
lean_ctor_set(v___x_2715_, 0, v___x_2717_);
v___x_2720_ = v___x_2715_;
goto v_reusejp_2719_;
}
else
{
lean_object* v_reuseFailAlloc_2721_; 
v_reuseFailAlloc_2721_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v_reuseFailAlloc_2721_, 0, v___x_2717_);
lean_ctor_set(v_reuseFailAlloc_2721_, 1, v___x_2718_);
lean_ctor_set(v_reuseFailAlloc_2721_, 2, v_denote_2710_);
lean_ctor_set(v_reuseFailAlloc_2721_, 3, v_natCastSet_2711_);
lean_ctor_set(v_reuseFailAlloc_2721_, 4, v_natCasts_2712_);
lean_ctor_set_uint8(v_reuseFailAlloc_2721_, sizeof(void*)*5, v_hasIntCast_2713_);
v___x_2720_ = v_reuseFailAlloc_2721_;
goto v_reusejp_2719_;
}
v_reusejp_2719_:
{
return v___x_2720_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_mkVarCore___redArg___lam__1(lean_object* v_toPure_2723_, lean_object* v_size_2724_, lean_object* v_____r_2725_){
_start:
{
lean_object* v___x_2726_; 
v___x_2726_ = lean_apply_2(v_toPure_2723_, lean_box(0), v_size_2724_);
return v___x_2726_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_mkVarCore___redArg___lam__2(lean_object* v_e_2727_, lean_object* v_inst_2728_, lean_object* v_toBind_2729_, lean_object* v___f_2730_, lean_object* v_____r_2731_){
_start:
{
lean_object* v___x_2732_; lean_object* v___x_2733_; lean_object* v___x_2734_; lean_object* v___x_2735_; 
v___x_2732_ = l_Lean_Meta_Grind_Arith_CommRing_ringExt;
v___x_2733_ = lean_alloc_closure((void*)(l_Lean_Meta_Grind_SolverExtension_markTerm___boxed), 14, 3);
lean_closure_set(v___x_2733_, 0, lean_box(0));
lean_closure_set(v___x_2733_, 1, v___x_2732_);
lean_closure_set(v___x_2733_, 2, v_e_2727_);
v___x_2734_ = lean_apply_2(v_inst_2728_, lean_box(0), v___x_2733_);
v___x_2735_ = lean_apply_4(v_toBind_2729_, lean_box(0), lean_box(0), v___x_2734_, v___f_2730_);
return v___x_2735_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_mkVarCore___redArg___lam__3(lean_object* v_inst_2736_, lean_object* v_e_2737_, lean_object* v_toBind_2738_, lean_object* v___f_2739_, lean_object* v_____r_2740_){
_start:
{
lean_object* v___x_2741_; lean_object* v___x_2742_; 
v___x_2741_ = lean_apply_1(v_inst_2736_, v_e_2737_);
v___x_2742_ = lean_apply_4(v_toBind_2738_, lean_box(0), lean_box(0), v___x_2741_, v___f_2739_);
return v___x_2742_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_mkVarCore___redArg___lam__4(lean_object* v___f_2743_, lean_object* v___f_2744_, lean_object* v_e_2745_, lean_object* v_toPure_2746_, lean_object* v_inst_2747_, lean_object* v_toBind_2748_, lean_object* v_inst_2749_, lean_object* v_modifyRingState_2750_, lean_object* v_s_2751_){
_start:
{
lean_object* v_vars_2752_; lean_object* v_varMap_2753_; lean_object* v___x_2754_; 
v_vars_2752_ = lean_ctor_get(v_s_2751_, 0);
lean_inc_ref(v_vars_2752_);
v_varMap_2753_ = lean_ctor_get(v_s_2751_, 1);
lean_inc_ref(v_varMap_2753_);
lean_dec_ref(v_s_2751_);
lean_inc_ref(v_e_2745_);
lean_inc_ref(v___f_2744_);
lean_inc_ref(v___f_2743_);
v___x_2754_ = l_Lean_PersistentHashMap_find_x3f___redArg(v___f_2743_, v___f_2744_, v_varMap_2753_, v_e_2745_);
lean_dec_ref(v_varMap_2753_);
if (lean_obj_tag(v___x_2754_) == 1)
{
lean_object* v_val_2755_; lean_object* v___x_2756_; 
lean_dec_ref(v_vars_2752_);
lean_dec(v_modifyRingState_2750_);
lean_dec(v_inst_2749_);
lean_dec(v_toBind_2748_);
lean_dec(v_inst_2747_);
lean_dec_ref(v_e_2745_);
lean_dec_ref(v___f_2744_);
lean_dec_ref(v___f_2743_);
v_val_2755_ = lean_ctor_get(v___x_2754_, 0);
lean_inc(v_val_2755_);
lean_dec_ref_known(v___x_2754_, 1);
v___x_2756_ = lean_apply_2(v_toPure_2746_, lean_box(0), v_val_2755_);
return v___x_2756_;
}
else
{
lean_object* v_size_2757_; lean_object* v___f_2758_; lean_object* v___f_2759_; lean_object* v___f_2760_; lean_object* v___f_2761_; lean_object* v___x_2762_; lean_object* v___x_2763_; 
lean_dec(v___x_2754_);
v_size_2757_ = lean_ctor_get(v_vars_2752_, 2);
lean_inc_n(v_size_2757_, 2);
lean_dec_ref(v_vars_2752_);
lean_inc_ref_n(v_e_2745_, 2);
v___f_2758_ = lean_alloc_closure((void*)(l_Lean_Meta_Grind_Arith_CommRing_mkVarCore___redArg___lam__0), 5, 4);
lean_closure_set(v___f_2758_, 0, v_e_2745_);
lean_closure_set(v___f_2758_, 1, v___f_2743_);
lean_closure_set(v___f_2758_, 2, v___f_2744_);
lean_closure_set(v___f_2758_, 3, v_size_2757_);
v___f_2759_ = lean_alloc_closure((void*)(l_Lean_Meta_Grind_Arith_CommRing_mkVarCore___redArg___lam__1), 3, 2);
lean_closure_set(v___f_2759_, 0, v_toPure_2746_);
lean_closure_set(v___f_2759_, 1, v_size_2757_);
lean_inc_n(v_toBind_2748_, 2);
v___f_2760_ = lean_alloc_closure((void*)(l_Lean_Meta_Grind_Arith_CommRing_mkVarCore___redArg___lam__2), 5, 4);
lean_closure_set(v___f_2760_, 0, v_e_2745_);
lean_closure_set(v___f_2760_, 1, v_inst_2747_);
lean_closure_set(v___f_2760_, 2, v_toBind_2748_);
lean_closure_set(v___f_2760_, 3, v___f_2759_);
v___f_2761_ = lean_alloc_closure((void*)(l_Lean_Meta_Grind_Arith_CommRing_mkVarCore___redArg___lam__3), 5, 4);
lean_closure_set(v___f_2761_, 0, v_inst_2749_);
lean_closure_set(v___f_2761_, 1, v_e_2745_);
lean_closure_set(v___f_2761_, 2, v_toBind_2748_);
lean_closure_set(v___f_2761_, 3, v___f_2760_);
v___x_2762_ = lean_apply_1(v_modifyRingState_2750_, v___f_2758_);
v___x_2763_ = lean_apply_4(v_toBind_2748_, lean_box(0), lean_box(0), v___x_2762_, v___f_2761_);
return v___x_2763_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_mkVarCore___redArg(lean_object* v_inst_2766_, lean_object* v_inst_2767_, lean_object* v_inst_2768_, lean_object* v_inst_2769_, lean_object* v_e_2770_){
_start:
{
lean_object* v_toApplicative_2771_; lean_object* v_toBind_2772_; lean_object* v_getRingState_2773_; lean_object* v_modifyRingState_2774_; lean_object* v_toPure_2775_; lean_object* v___f_2776_; lean_object* v___f_2777_; lean_object* v___f_2778_; lean_object* v___x_2779_; 
v_toApplicative_2771_ = lean_ctor_get(v_inst_2767_, 0);
lean_inc_ref(v_toApplicative_2771_);
v_toBind_2772_ = lean_ctor_get(v_inst_2767_, 1);
lean_inc_n(v_toBind_2772_, 2);
lean_dec_ref(v_inst_2767_);
v_getRingState_2773_ = lean_ctor_get(v_inst_2768_, 0);
lean_inc(v_getRingState_2773_);
v_modifyRingState_2774_ = lean_ctor_get(v_inst_2768_, 1);
lean_inc(v_modifyRingState_2774_);
lean_dec_ref(v_inst_2768_);
v_toPure_2775_ = lean_ctor_get(v_toApplicative_2771_, 1);
lean_inc(v_toPure_2775_);
lean_dec_ref(v_toApplicative_2771_);
v___f_2776_ = ((lean_object*)(l_Lean_Meta_Grind_Arith_CommRing_mkVarCore___redArg___closed__0));
v___f_2777_ = ((lean_object*)(l_Lean_Meta_Grind_Arith_CommRing_mkVarCore___redArg___closed__1));
v___f_2778_ = lean_alloc_closure((void*)(l_Lean_Meta_Grind_Arith_CommRing_mkVarCore___redArg___lam__4), 9, 8);
lean_closure_set(v___f_2778_, 0, v___f_2776_);
lean_closure_set(v___f_2778_, 1, v___f_2777_);
lean_closure_set(v___f_2778_, 2, v_e_2770_);
lean_closure_set(v___f_2778_, 3, v_toPure_2775_);
lean_closure_set(v___f_2778_, 4, v_inst_2766_);
lean_closure_set(v___f_2778_, 5, v_toBind_2772_);
lean_closure_set(v___f_2778_, 6, v_inst_2769_);
lean_closure_set(v___f_2778_, 7, v_modifyRingState_2774_);
v___x_2779_ = lean_apply_4(v_toBind_2772_, lean_box(0), lean_box(0), v_getRingState_2773_, v___f_2778_);
return v___x_2779_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_mkVarCore(lean_object* v_m_2780_, lean_object* v_inst_2781_, lean_object* v_inst_2782_, lean_object* v_inst_2783_, lean_object* v_inst_2784_, lean_object* v_e_2785_){
_start:
{
lean_object* v___x_2786_; 
v___x_2786_ = l_Lean_Meta_Grind_Arith_CommRing_mkVarCore___redArg(v_inst_2781_, v_inst_2782_, v_inst_2783_, v_inst_2784_, v_e_2785_);
return v___x_2786_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadSetTermIdRingM___lam__0(lean_object* v_e_2787_, lean_object* v___y_2788_, lean_object* v___y_2789_, lean_object* v___y_2790_, lean_object* v___y_2791_, lean_object* v___y_2792_, lean_object* v___y_2793_, lean_object* v___y_2794_, lean_object* v___y_2795_, lean_object* v___y_2796_, lean_object* v___y_2797_, lean_object* v___y_2798_){
_start:
{
lean_object* v___x_2800_; 
v___x_2800_ = l_Lean_Meta_Grind_Arith_CommRing_setTermRingId___redArg(v_e_2787_, v___y_2788_, v___y_2789_, v___y_2793_, v___y_2794_, v___y_2795_, v___y_2796_, v___y_2797_, v___y_2798_);
return v___x_2800_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadSetTermIdRingM___lam__0___boxed(lean_object* v_e_2801_, lean_object* v___y_2802_, lean_object* v___y_2803_, lean_object* v___y_2804_, lean_object* v___y_2805_, lean_object* v___y_2806_, lean_object* v___y_2807_, lean_object* v___y_2808_, lean_object* v___y_2809_, lean_object* v___y_2810_, lean_object* v___y_2811_, lean_object* v___y_2812_, lean_object* v___y_2813_){
_start:
{
lean_object* v_res_2814_; 
v_res_2814_ = l_Lean_Meta_Grind_Arith_CommRing_instMonadSetTermIdRingM___lam__0(v_e_2801_, v___y_2802_, v___y_2803_, v___y_2804_, v___y_2805_, v___y_2806_, v___y_2807_, v___y_2808_, v___y_2809_, v___y_2810_, v___y_2811_, v___y_2812_);
lean_dec(v___y_2812_);
lean_dec_ref(v___y_2811_);
lean_dec(v___y_2810_);
lean_dec_ref(v___y_2809_);
lean_dec(v___y_2808_);
lean_dec_ref(v___y_2807_);
lean_dec(v___y_2806_);
lean_dec_ref(v___y_2805_);
lean_dec(v___y_2804_);
lean_dec(v___y_2803_);
lean_dec_ref(v___y_2802_);
return v_res_2814_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___lam__0___closed__1(void){
_start:
{
lean_object* v___x_2818_; lean_object* v___x_2819_; 
v___x_2818_ = ((lean_object*)(l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___lam__0___closed__0));
v___x_2819_ = l_Lean_stringToMessageData(v___x_2818_);
return v___x_2819_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___lam__0(lean_object* v___x_2820_, lean_object* v___x_2821_, lean_object* v___f_2822_, lean_object* v___x_2823_, lean_object* v___f_2824_, lean_object* v_e_2825_, lean_object* v___y_2826_, lean_object* v___y_2827_, lean_object* v___y_2828_, lean_object* v___y_2829_, lean_object* v___y_2830_, lean_object* v___y_2831_, lean_object* v___y_2832_, lean_object* v___y_2833_, lean_object* v___y_2834_, lean_object* v___y_2835_, lean_object* v___y_2836_){
_start:
{
lean_object* v___x_2838_; 
v___x_2838_ = l_Lean_Meta_Grind_alreadyInternalized___redArg(v_e_2825_, v___y_2827_);
if (lean_obj_tag(v___x_2838_) == 0)
{
lean_object* v_a_2839_; uint8_t v___x_2840_; 
v_a_2839_ = lean_ctor_get(v___x_2838_, 0);
lean_inc(v_a_2839_);
lean_dec_ref_known(v___x_2838_, 1);
v___x_2840_ = lean_unbox(v_a_2839_);
lean_dec(v_a_2839_);
if (v___x_2840_ == 0)
{
lean_object* v___x_2841_; lean_object* v___x_2842_; lean_object* v___x_2843_; lean_object* v___x_1454__overap_2844_; lean_object* v___x_2845_; 
v___x_2841_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___lam__0___closed__1, &l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___lam__0___closed__1_once, _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___lam__0___closed__1);
lean_inc_ref(v_e_2825_);
v___x_2842_ = l_Lean_indentExpr(v_e_2825_);
v___x_2843_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2843_, 0, v___x_2841_);
lean_ctor_set(v___x_2843_, 1, v___x_2842_);
lean_inc_ref(v___x_2820_);
v___x_1454__overap_2844_ = l_Lean_throwError___redArg(v___x_2820_, v___x_2821_, v___x_2843_);
lean_inc(v___y_2836_);
lean_inc_ref(v___y_2835_);
lean_inc(v___y_2834_);
lean_inc_ref(v___y_2833_);
lean_inc(v___y_2832_);
lean_inc_ref(v___y_2831_);
lean_inc(v___y_2830_);
lean_inc_ref(v___y_2829_);
lean_inc(v___y_2828_);
lean_inc(v___y_2827_);
lean_inc_ref(v___y_2826_);
v___x_2845_ = lean_apply_12(v___x_1454__overap_2844_, v___y_2826_, v___y_2827_, v___y_2828_, v___y_2829_, v___y_2830_, v___y_2831_, v___y_2832_, v___y_2833_, v___y_2834_, v___y_2835_, v___y_2836_, lean_box(0));
if (lean_obj_tag(v___x_2845_) == 0)
{
lean_object* v___x_1457__overap_2846_; lean_object* v___x_2847_; 
lean_dec_ref_known(v___x_2845_, 1);
v___x_1457__overap_2846_ = l_Lean_Meta_Grind_Arith_CommRing_mkVarCore___redArg(v___f_2822_, v___x_2820_, v___x_2823_, v___f_2824_, v_e_2825_);
lean_inc(v___y_2836_);
lean_inc_ref(v___y_2835_);
lean_inc(v___y_2834_);
lean_inc_ref(v___y_2833_);
lean_inc(v___y_2832_);
lean_inc_ref(v___y_2831_);
lean_inc(v___y_2830_);
lean_inc_ref(v___y_2829_);
lean_inc(v___y_2828_);
lean_inc(v___y_2827_);
lean_inc_ref(v___y_2826_);
v___x_2847_ = lean_apply_12(v___x_1457__overap_2846_, v___y_2826_, v___y_2827_, v___y_2828_, v___y_2829_, v___y_2830_, v___y_2831_, v___y_2832_, v___y_2833_, v___y_2834_, v___y_2835_, v___y_2836_, lean_box(0));
return v___x_2847_;
}
else
{
lean_object* v_a_2848_; lean_object* v___x_2850_; uint8_t v_isShared_2851_; uint8_t v_isSharedCheck_2855_; 
lean_dec_ref(v_e_2825_);
lean_dec_ref(v___f_2824_);
lean_dec_ref(v___x_2823_);
lean_dec(v___f_2822_);
lean_dec_ref(v___x_2820_);
v_a_2848_ = lean_ctor_get(v___x_2845_, 0);
v_isSharedCheck_2855_ = !lean_is_exclusive(v___x_2845_);
if (v_isSharedCheck_2855_ == 0)
{
v___x_2850_ = v___x_2845_;
v_isShared_2851_ = v_isSharedCheck_2855_;
goto v_resetjp_2849_;
}
else
{
lean_inc(v_a_2848_);
lean_dec(v___x_2845_);
v___x_2850_ = lean_box(0);
v_isShared_2851_ = v_isSharedCheck_2855_;
goto v_resetjp_2849_;
}
v_resetjp_2849_:
{
lean_object* v___x_2853_; 
if (v_isShared_2851_ == 0)
{
v___x_2853_ = v___x_2850_;
goto v_reusejp_2852_;
}
else
{
lean_object* v_reuseFailAlloc_2854_; 
v_reuseFailAlloc_2854_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2854_, 0, v_a_2848_);
v___x_2853_ = v_reuseFailAlloc_2854_;
goto v_reusejp_2852_;
}
v_reusejp_2852_:
{
return v___x_2853_;
}
}
}
}
else
{
lean_object* v___x_1461__overap_2856_; lean_object* v___x_2857_; 
lean_dec_ref(v___x_2821_);
v___x_1461__overap_2856_ = l_Lean_Meta_Grind_Arith_CommRing_mkVarCore___redArg(v___f_2822_, v___x_2820_, v___x_2823_, v___f_2824_, v_e_2825_);
lean_inc(v___y_2836_);
lean_inc_ref(v___y_2835_);
lean_inc(v___y_2834_);
lean_inc_ref(v___y_2833_);
lean_inc(v___y_2832_);
lean_inc_ref(v___y_2831_);
lean_inc(v___y_2830_);
lean_inc_ref(v___y_2829_);
lean_inc(v___y_2828_);
lean_inc(v___y_2827_);
lean_inc_ref(v___y_2826_);
v___x_2857_ = lean_apply_12(v___x_1461__overap_2856_, v___y_2826_, v___y_2827_, v___y_2828_, v___y_2829_, v___y_2830_, v___y_2831_, v___y_2832_, v___y_2833_, v___y_2834_, v___y_2835_, v___y_2836_, lean_box(0));
return v___x_2857_;
}
}
else
{
lean_object* v_a_2858_; lean_object* v___x_2860_; uint8_t v_isShared_2861_; uint8_t v_isSharedCheck_2865_; 
lean_dec_ref(v_e_2825_);
lean_dec_ref(v___f_2824_);
lean_dec_ref(v___x_2823_);
lean_dec(v___f_2822_);
lean_dec_ref(v___x_2821_);
lean_dec_ref(v___x_2820_);
v_a_2858_ = lean_ctor_get(v___x_2838_, 0);
v_isSharedCheck_2865_ = !lean_is_exclusive(v___x_2838_);
if (v_isSharedCheck_2865_ == 0)
{
v___x_2860_ = v___x_2838_;
v_isShared_2861_ = v_isSharedCheck_2865_;
goto v_resetjp_2859_;
}
else
{
lean_inc(v_a_2858_);
lean_dec(v___x_2838_);
v___x_2860_ = lean_box(0);
v_isShared_2861_ = v_isSharedCheck_2865_;
goto v_resetjp_2859_;
}
v_resetjp_2859_:
{
lean_object* v___x_2863_; 
if (v_isShared_2861_ == 0)
{
v___x_2863_ = v___x_2860_;
goto v_reusejp_2862_;
}
else
{
lean_object* v_reuseFailAlloc_2864_; 
v_reuseFailAlloc_2864_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2864_, 0, v_a_2858_);
v___x_2863_ = v_reuseFailAlloc_2864_;
goto v_reusejp_2862_;
}
v_reusejp_2862_:
{
return v___x_2863_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___lam__0___boxed(lean_object** _args){
lean_object* v___x_2866_ = _args[0];
lean_object* v___x_2867_ = _args[1];
lean_object* v___f_2868_ = _args[2];
lean_object* v___x_2869_ = _args[3];
lean_object* v___f_2870_ = _args[4];
lean_object* v_e_2871_ = _args[5];
lean_object* v___y_2872_ = _args[6];
lean_object* v___y_2873_ = _args[7];
lean_object* v___y_2874_ = _args[8];
lean_object* v___y_2875_ = _args[9];
lean_object* v___y_2876_ = _args[10];
lean_object* v___y_2877_ = _args[11];
lean_object* v___y_2878_ = _args[12];
lean_object* v___y_2879_ = _args[13];
lean_object* v___y_2880_ = _args[14];
lean_object* v___y_2881_ = _args[15];
lean_object* v___y_2882_ = _args[16];
lean_object* v___y_2883_ = _args[17];
_start:
{
lean_object* v_res_2884_; 
v_res_2884_ = l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___lam__0(v___x_2866_, v___x_2867_, v___f_2868_, v___x_2869_, v___f_2870_, v_e_2871_, v___y_2872_, v___y_2873_, v___y_2874_, v___y_2875_, v___y_2876_, v___y_2877_, v___y_2878_, v___y_2879_, v___y_2880_, v___y_2881_, v___y_2882_);
lean_dec(v___y_2882_);
lean_dec_ref(v___y_2881_);
lean_dec(v___y_2880_);
lean_dec_ref(v___y_2879_);
lean_dec(v___y_2878_);
lean_dec_ref(v___y_2877_);
lean_dec(v___y_2876_);
lean_dec_ref(v___y_2875_);
lean_dec(v___y_2874_);
lean_dec(v___y_2873_);
lean_dec_ref(v___y_2872_);
return v_res_2884_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__0(void){
_start:
{
lean_object* v___x_2885_; 
v___x_2885_ = l_instMonadEIO___redArg();
return v___x_2885_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__1(void){
_start:
{
lean_object* v___x_2886_; lean_object* v___x_2887_; 
v___x_2886_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__0, &l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__0_once, _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__0);
v___x_2887_ = l_StateRefT_x27_instMonad___redArg(v___x_2886_);
return v___x_2887_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__7(void){
_start:
{
lean_object* v___x_2893_; lean_object* v___f_2894_; 
v___x_2893_ = l_Lean_instMonadExceptOfExceptionCoreM;
v___f_2894_ = lean_alloc_closure((void*)(l_StateRefT_x27_instMonadExceptOf___redArg___lam__0___boxed), 4, 1);
lean_closure_set(v___f_2894_, 0, v___x_2893_);
return v___f_2894_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__8(void){
_start:
{
lean_object* v___x_2895_; lean_object* v___f_2896_; 
v___x_2895_ = l_Lean_instMonadExceptOfExceptionCoreM;
v___f_2896_ = lean_alloc_closure((void*)(l_StateRefT_x27_instMonadExceptOf___redArg___lam__2), 5, 1);
lean_closure_set(v___f_2896_, 0, v___x_2895_);
return v___f_2896_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__9(void){
_start:
{
lean_object* v___f_2897_; lean_object* v___f_2898_; lean_object* v___x_2899_; 
v___f_2897_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__8, &l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__8_once, _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__8);
v___f_2898_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__7, &l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__7_once, _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__7);
v___x_2899_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2899_, 0, v___f_2898_);
lean_ctor_set(v___x_2899_, 1, v___f_2897_);
return v___x_2899_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__10(void){
_start:
{
lean_object* v___x_2900_; lean_object* v___f_2901_; 
v___x_2900_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__9, &l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__9_once, _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__9);
v___f_2901_ = lean_alloc_closure((void*)(l_ReaderT_instMonadExceptOf___redArg___lam__0___boxed), 4, 1);
lean_closure_set(v___f_2901_, 0, v___x_2900_);
return v___f_2901_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__11(void){
_start:
{
lean_object* v___x_2902_; lean_object* v___f_2903_; 
v___x_2902_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__9, &l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__9_once, _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__9);
v___f_2903_ = lean_alloc_closure((void*)(l_ReaderT_instMonadExceptOf___redArg___lam__2), 5, 1);
lean_closure_set(v___f_2903_, 0, v___x_2902_);
return v___f_2903_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__12(void){
_start:
{
lean_object* v___f_2904_; lean_object* v___f_2905_; lean_object* v___x_2906_; 
v___f_2904_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__11, &l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__11_once, _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__11);
v___f_2905_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__10, &l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__10_once, _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__10);
v___x_2906_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2906_, 0, v___f_2905_);
lean_ctor_set(v___x_2906_, 1, v___f_2904_);
return v___x_2906_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__13(void){
_start:
{
lean_object* v___x_2907_; lean_object* v___f_2908_; 
v___x_2907_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__12, &l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__12_once, _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__12);
v___f_2908_ = lean_alloc_closure((void*)(l_StateRefT_x27_instMonadExceptOf___redArg___lam__0___boxed), 4, 1);
lean_closure_set(v___f_2908_, 0, v___x_2907_);
return v___f_2908_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__14(void){
_start:
{
lean_object* v___x_2909_; lean_object* v___f_2910_; 
v___x_2909_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__12, &l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__12_once, _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__12);
v___f_2910_ = lean_alloc_closure((void*)(l_StateRefT_x27_instMonadExceptOf___redArg___lam__2), 5, 1);
lean_closure_set(v___f_2910_, 0, v___x_2909_);
return v___f_2910_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__15(void){
_start:
{
lean_object* v___f_2911_; lean_object* v___f_2912_; lean_object* v___x_2913_; 
v___f_2911_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__14, &l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__14_once, _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__14);
v___f_2912_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__13, &l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__13_once, _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__13);
v___x_2913_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2913_, 0, v___f_2912_);
lean_ctor_set(v___x_2913_, 1, v___f_2911_);
return v___x_2913_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__16(void){
_start:
{
lean_object* v___x_2914_; lean_object* v___f_2915_; 
v___x_2914_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__15, &l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__15_once, _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__15);
v___f_2915_ = lean_alloc_closure((void*)(l_ReaderT_instMonadExceptOf___redArg___lam__0___boxed), 4, 1);
lean_closure_set(v___f_2915_, 0, v___x_2914_);
return v___f_2915_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__17(void){
_start:
{
lean_object* v___x_2916_; lean_object* v___f_2917_; 
v___x_2916_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__15, &l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__15_once, _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__15);
v___f_2917_ = lean_alloc_closure((void*)(l_ReaderT_instMonadExceptOf___redArg___lam__2), 5, 1);
lean_closure_set(v___f_2917_, 0, v___x_2916_);
return v___f_2917_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__18(void){
_start:
{
lean_object* v___f_2918_; lean_object* v___f_2919_; lean_object* v___x_2920_; 
v___f_2918_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__17, &l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__17_once, _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__17);
v___f_2919_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__16, &l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__16_once, _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__16);
v___x_2920_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2920_, 0, v___f_2919_);
lean_ctor_set(v___x_2920_, 1, v___f_2918_);
return v___x_2920_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__19(void){
_start:
{
lean_object* v___x_2921_; lean_object* v___f_2922_; 
v___x_2921_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__18, &l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__18_once, _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__18);
v___f_2922_ = lean_alloc_closure((void*)(l_StateRefT_x27_instMonadExceptOf___redArg___lam__0___boxed), 4, 1);
lean_closure_set(v___f_2922_, 0, v___x_2921_);
return v___f_2922_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__20(void){
_start:
{
lean_object* v___x_2923_; lean_object* v___f_2924_; 
v___x_2923_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__18, &l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__18_once, _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__18);
v___f_2924_ = lean_alloc_closure((void*)(l_StateRefT_x27_instMonadExceptOf___redArg___lam__2), 5, 1);
lean_closure_set(v___f_2924_, 0, v___x_2923_);
return v___f_2924_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__21(void){
_start:
{
lean_object* v___f_2925_; lean_object* v___f_2926_; lean_object* v___x_2927_; 
v___f_2925_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__20, &l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__20_once, _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__20);
v___f_2926_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__19, &l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__19_once, _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__19);
v___x_2927_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2927_, 0, v___f_2926_);
lean_ctor_set(v___x_2927_, 1, v___f_2925_);
return v___x_2927_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__22(void){
_start:
{
lean_object* v___x_2928_; lean_object* v___f_2929_; 
v___x_2928_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__21, &l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__21_once, _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__21);
v___f_2929_ = lean_alloc_closure((void*)(l_ReaderT_instMonadExceptOf___redArg___lam__0___boxed), 4, 1);
lean_closure_set(v___f_2929_, 0, v___x_2928_);
return v___f_2929_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__23(void){
_start:
{
lean_object* v___x_2930_; lean_object* v___f_2931_; 
v___x_2930_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__21, &l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__21_once, _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__21);
v___f_2931_ = lean_alloc_closure((void*)(l_ReaderT_instMonadExceptOf___redArg___lam__2), 5, 1);
lean_closure_set(v___f_2931_, 0, v___x_2930_);
return v___f_2931_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__24(void){
_start:
{
lean_object* v___f_2932_; lean_object* v___f_2933_; lean_object* v___x_2934_; 
v___f_2932_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__23, &l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__23_once, _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__23);
v___f_2933_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__22, &l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__22_once, _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__22);
v___x_2934_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2934_, 0, v___f_2933_);
lean_ctor_set(v___x_2934_, 1, v___f_2932_);
return v___x_2934_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__25(void){
_start:
{
lean_object* v___x_2935_; lean_object* v___f_2936_; 
v___x_2935_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__24, &l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__24_once, _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__24);
v___f_2936_ = lean_alloc_closure((void*)(l_ReaderT_instMonadExceptOf___redArg___lam__0___boxed), 4, 1);
lean_closure_set(v___f_2936_, 0, v___x_2935_);
return v___f_2936_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__26(void){
_start:
{
lean_object* v___x_2937_; lean_object* v___f_2938_; 
v___x_2937_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__24, &l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__24_once, _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__24);
v___f_2938_ = lean_alloc_closure((void*)(l_ReaderT_instMonadExceptOf___redArg___lam__2), 5, 1);
lean_closure_set(v___f_2938_, 0, v___x_2937_);
return v___f_2938_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__27(void){
_start:
{
lean_object* v___f_2939_; lean_object* v___f_2940_; lean_object* v___x_2941_; 
v___f_2939_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__26, &l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__26_once, _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__26);
v___f_2940_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__25, &l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__25_once, _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__25);
v___x_2941_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2941_, 0, v___f_2940_);
lean_ctor_set(v___x_2941_, 1, v___f_2939_);
return v___x_2941_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__28(void){
_start:
{
lean_object* v___x_2942_; lean_object* v___f_2943_; 
v___x_2942_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__27, &l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__27_once, _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__27);
v___f_2943_ = lean_alloc_closure((void*)(l_StateRefT_x27_instMonadExceptOf___redArg___lam__0___boxed), 4, 1);
lean_closure_set(v___f_2943_, 0, v___x_2942_);
return v___f_2943_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__29(void){
_start:
{
lean_object* v___x_2944_; lean_object* v___f_2945_; 
v___x_2944_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__27, &l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__27_once, _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__27);
v___f_2945_ = lean_alloc_closure((void*)(l_StateRefT_x27_instMonadExceptOf___redArg___lam__2), 5, 1);
lean_closure_set(v___f_2945_, 0, v___x_2944_);
return v___f_2945_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__30(void){
_start:
{
lean_object* v___f_2946_; lean_object* v___f_2947_; lean_object* v___x_2948_; 
v___f_2946_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__29, &l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__29_once, _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__29);
v___f_2947_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__28, &l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__28_once, _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__28);
v___x_2948_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2948_, 0, v___f_2947_);
lean_ctor_set(v___x_2948_, 1, v___f_2946_);
return v___x_2948_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__31(void){
_start:
{
lean_object* v___x_2949_; lean_object* v___f_2950_; 
v___x_2949_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__30, &l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__30_once, _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__30);
v___f_2950_ = lean_alloc_closure((void*)(l_ReaderT_instMonadExceptOf___redArg___lam__0___boxed), 4, 1);
lean_closure_set(v___f_2950_, 0, v___x_2949_);
return v___f_2950_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__32(void){
_start:
{
lean_object* v___x_2951_; lean_object* v___f_2952_; 
v___x_2951_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__30, &l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__30_once, _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__30);
v___f_2952_ = lean_alloc_closure((void*)(l_ReaderT_instMonadExceptOf___redArg___lam__2), 5, 1);
lean_closure_set(v___f_2952_, 0, v___x_2951_);
return v___f_2952_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__33(void){
_start:
{
lean_object* v___f_2953_; lean_object* v___f_2954_; lean_object* v___x_2955_; 
v___f_2953_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__32, &l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__32_once, _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__32);
v___f_2954_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__31, &l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__31_once, _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__31);
v___x_2955_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2955_, 0, v___f_2954_);
lean_ctor_set(v___x_2955_, 1, v___f_2953_);
return v___x_2955_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__37(void){
_start:
{
lean_object* v___x_2959_; lean_object* v___x_2960_; lean_object* v___x_2961_; lean_object* v___x_2962_; 
v___x_2959_ = l_Lean_Core_instMonadQuotationCoreM;
v___x_2960_ = ((lean_object*)(l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__36));
v___x_2961_ = ((lean_object*)(l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__35));
v___x_2962_ = l_Lean_instMonadQuotationOfMonadFunctorOfMonadLift___redArg(v___x_2961_, v___x_2960_, v___x_2959_);
return v___x_2962_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__38(void){
_start:
{
lean_object* v___x_2963_; lean_object* v___f_2964_; lean_object* v___f_2965_; lean_object* v___x_2966_; 
v___x_2963_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__37, &l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__37_once, _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__37);
v___f_2964_ = ((lean_object*)(l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__6));
v___f_2965_ = ((lean_object*)(l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__34));
v___x_2966_ = l_Lean_instMonadQuotationOfMonadFunctorOfMonadLift___redArg(v___f_2965_, v___f_2964_, v___x_2963_);
return v___x_2966_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__39(void){
_start:
{
lean_object* v___x_2967_; lean_object* v___x_2968_; lean_object* v___x_2969_; lean_object* v___x_2970_; 
v___x_2967_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__38, &l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__38_once, _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__38);
v___x_2968_ = ((lean_object*)(l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__36));
v___x_2969_ = ((lean_object*)(l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__35));
v___x_2970_ = l_Lean_instMonadQuotationOfMonadFunctorOfMonadLift___redArg(v___x_2969_, v___x_2968_, v___x_2967_);
return v___x_2970_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__40(void){
_start:
{
lean_object* v___x_2971_; lean_object* v___f_2972_; lean_object* v___f_2973_; lean_object* v___x_2974_; 
v___x_2971_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__39, &l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__39_once, _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__39);
v___f_2972_ = ((lean_object*)(l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__6));
v___f_2973_ = ((lean_object*)(l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__34));
v___x_2974_ = l_Lean_instMonadQuotationOfMonadFunctorOfMonadLift___redArg(v___f_2973_, v___f_2972_, v___x_2971_);
return v___x_2974_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__41(void){
_start:
{
lean_object* v___x_2975_; lean_object* v___x_2976_; lean_object* v___x_2977_; lean_object* v___x_2978_; 
v___x_2975_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__40, &l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__40_once, _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__40);
v___x_2976_ = ((lean_object*)(l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__36));
v___x_2977_ = ((lean_object*)(l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__35));
v___x_2978_ = l_Lean_instMonadQuotationOfMonadFunctorOfMonadLift___redArg(v___x_2977_, v___x_2976_, v___x_2975_);
return v___x_2978_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__42(void){
_start:
{
lean_object* v___x_2979_; lean_object* v___f_2980_; lean_object* v___f_2981_; lean_object* v___x_2982_; 
v___x_2979_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__41, &l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__41_once, _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__41);
v___f_2980_ = ((lean_object*)(l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__6));
v___f_2981_ = ((lean_object*)(l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__34));
v___x_2982_ = l_Lean_instMonadQuotationOfMonadFunctorOfMonadLift___redArg(v___f_2981_, v___f_2980_, v___x_2979_);
return v___x_2982_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__43(void){
_start:
{
lean_object* v___x_2983_; lean_object* v___f_2984_; lean_object* v___f_2985_; lean_object* v___x_2986_; 
v___x_2983_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__42, &l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__42_once, _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__42);
v___f_2984_ = ((lean_object*)(l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__6));
v___f_2985_ = ((lean_object*)(l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__34));
v___x_2986_ = l_Lean_instMonadQuotationOfMonadFunctorOfMonadLift___redArg(v___f_2985_, v___f_2984_, v___x_2983_);
return v___x_2986_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__44(void){
_start:
{
lean_object* v___x_2987_; lean_object* v___x_2988_; lean_object* v___x_2989_; lean_object* v___x_2990_; 
v___x_2987_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__43, &l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__43_once, _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__43);
v___x_2988_ = ((lean_object*)(l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__36));
v___x_2989_ = ((lean_object*)(l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__35));
v___x_2990_ = l_Lean_instMonadQuotationOfMonadFunctorOfMonadLift___redArg(v___x_2989_, v___x_2988_, v___x_2987_);
return v___x_2990_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__45(void){
_start:
{
lean_object* v___x_2991_; lean_object* v___f_2992_; lean_object* v___f_2993_; lean_object* v___x_2994_; 
v___x_2991_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__44, &l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__44_once, _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__44);
v___f_2992_ = ((lean_object*)(l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__6));
v___f_2993_ = ((lean_object*)(l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__34));
v___x_2994_ = l_Lean_instMonadQuotationOfMonadFunctorOfMonadLift___redArg(v___f_2993_, v___f_2992_, v___x_2991_);
return v___x_2994_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__48(void){
_start:
{
lean_object* v___x_2999_; lean_object* v___x_3000_; lean_object* v___f_3001_; 
v___x_2999_ = ((lean_object*)(l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__36));
v___x_3000_ = l_Lean_Meta_instAddMessageContextMetaM;
v___f_3001_ = lean_alloc_closure((void*)(l_Lean_instAddMessageContextOfMonadLift___redArg___lam__0), 3, 2);
lean_closure_set(v___f_3001_, 0, v___x_3000_);
lean_closure_set(v___f_3001_, 1, v___x_2999_);
return v___f_3001_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__49(void){
_start:
{
lean_object* v___f_3002_; lean_object* v___f_3003_; lean_object* v___f_3004_; 
v___f_3002_ = ((lean_object*)(l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__6));
v___f_3003_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__48, &l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__48_once, _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__48);
v___f_3004_ = lean_alloc_closure((void*)(l_Lean_instAddMessageContextOfMonadLift___redArg___lam__0), 3, 2);
lean_closure_set(v___f_3004_, 0, v___f_3003_);
lean_closure_set(v___f_3004_, 1, v___f_3002_);
return v___f_3004_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__50(void){
_start:
{
lean_object* v___x_3005_; lean_object* v___f_3006_; lean_object* v___f_3007_; 
v___x_3005_ = ((lean_object*)(l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__36));
v___f_3006_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__49, &l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__49_once, _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__49);
v___f_3007_ = lean_alloc_closure((void*)(l_Lean_instAddMessageContextOfMonadLift___redArg___lam__0), 3, 2);
lean_closure_set(v___f_3007_, 0, v___f_3006_);
lean_closure_set(v___f_3007_, 1, v___x_3005_);
return v___f_3007_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__51(void){
_start:
{
lean_object* v___f_3008_; lean_object* v___f_3009_; lean_object* v___f_3010_; 
v___f_3008_ = ((lean_object*)(l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__6));
v___f_3009_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__50, &l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__50_once, _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__50);
v___f_3010_ = lean_alloc_closure((void*)(l_Lean_instAddMessageContextOfMonadLift___redArg___lam__0), 3, 2);
lean_closure_set(v___f_3010_, 0, v___f_3009_);
lean_closure_set(v___f_3010_, 1, v___f_3008_);
return v___f_3010_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__52(void){
_start:
{
lean_object* v___f_3011_; lean_object* v___f_3012_; lean_object* v___f_3013_; 
v___f_3011_ = ((lean_object*)(l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__6));
v___f_3012_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__51, &l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__51_once, _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__51);
v___f_3013_ = lean_alloc_closure((void*)(l_Lean_instAddMessageContextOfMonadLift___redArg___lam__0), 3, 2);
lean_closure_set(v___f_3013_, 0, v___f_3012_);
lean_closure_set(v___f_3013_, 1, v___f_3011_);
return v___f_3013_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__53(void){
_start:
{
lean_object* v___x_3014_; lean_object* v___f_3015_; lean_object* v___f_3016_; 
v___x_3014_ = ((lean_object*)(l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__36));
v___f_3015_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__52, &l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__52_once, _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__52);
v___f_3016_ = lean_alloc_closure((void*)(l_Lean_instAddMessageContextOfMonadLift___redArg___lam__0), 3, 2);
lean_closure_set(v___f_3016_, 0, v___f_3015_);
lean_closure_set(v___f_3016_, 1, v___x_3014_);
return v___f_3016_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__54(void){
_start:
{
lean_object* v___f_3017_; lean_object* v___f_3018_; lean_object* v___f_3019_; 
v___f_3017_ = ((lean_object*)(l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__6));
v___f_3018_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__53, &l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__53_once, _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__53);
v___f_3019_ = lean_alloc_closure((void*)(l_Lean_instAddMessageContextOfMonadLift___redArg___lam__0), 3, 2);
lean_closure_set(v___f_3019_, 0, v___f_3018_);
lean_closure_set(v___f_3019_, 1, v___f_3017_);
return v___f_3019_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM(void){
_start:
{
lean_object* v___x_3020_; lean_object* v_toApplicative_3021_; lean_object* v_toFunctor_3022_; lean_object* v_toSeq_3023_; lean_object* v_toSeqLeft_3024_; lean_object* v_toSeqRight_3025_; lean_object* v___f_3026_; lean_object* v___f_3027_; lean_object* v___f_3028_; lean_object* v___f_3029_; lean_object* v___x_3030_; lean_object* v___f_3031_; lean_object* v___f_3032_; lean_object* v___f_3033_; lean_object* v___x_3034_; lean_object* v___x_3035_; lean_object* v___x_3036_; lean_object* v_toApplicative_3037_; lean_object* v___x_3039_; uint8_t v_isShared_3040_; uint8_t v_isSharedCheck_3090_; 
v___x_3020_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__1, &l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__1_once, _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__1);
v_toApplicative_3021_ = lean_ctor_get(v___x_3020_, 0);
v_toFunctor_3022_ = lean_ctor_get(v_toApplicative_3021_, 0);
v_toSeq_3023_ = lean_ctor_get(v_toApplicative_3021_, 2);
v_toSeqLeft_3024_ = lean_ctor_get(v_toApplicative_3021_, 3);
v_toSeqRight_3025_ = lean_ctor_get(v_toApplicative_3021_, 4);
v___f_3026_ = ((lean_object*)(l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__2));
v___f_3027_ = ((lean_object*)(l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__3));
lean_inc_ref_n(v_toFunctor_3022_, 2);
v___f_3028_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_3028_, 0, v_toFunctor_3022_);
v___f_3029_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_3029_, 0, v_toFunctor_3022_);
v___x_3030_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3030_, 0, v___f_3028_);
lean_ctor_set(v___x_3030_, 1, v___f_3029_);
lean_inc(v_toSeqRight_3025_);
v___f_3031_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_3031_, 0, v_toSeqRight_3025_);
lean_inc(v_toSeqLeft_3024_);
v___f_3032_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_3032_, 0, v_toSeqLeft_3024_);
lean_inc(v_toSeq_3023_);
v___f_3033_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_3033_, 0, v_toSeq_3023_);
v___x_3034_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_3034_, 0, v___x_3030_);
lean_ctor_set(v___x_3034_, 1, v___f_3026_);
lean_ctor_set(v___x_3034_, 2, v___f_3033_);
lean_ctor_set(v___x_3034_, 3, v___f_3032_);
lean_ctor_set(v___x_3034_, 4, v___f_3031_);
v___x_3035_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3035_, 0, v___x_3034_);
lean_ctor_set(v___x_3035_, 1, v___f_3027_);
v___x_3036_ = l_StateRefT_x27_instMonad___redArg(v___x_3035_);
v_toApplicative_3037_ = lean_ctor_get(v___x_3036_, 0);
v_isSharedCheck_3090_ = !lean_is_exclusive(v___x_3036_);
if (v_isSharedCheck_3090_ == 0)
{
lean_object* v_unused_3091_; 
v_unused_3091_ = lean_ctor_get(v___x_3036_, 1);
lean_dec(v_unused_3091_);
v___x_3039_ = v___x_3036_;
v_isShared_3040_ = v_isSharedCheck_3090_;
goto v_resetjp_3038_;
}
else
{
lean_inc(v_toApplicative_3037_);
lean_dec(v___x_3036_);
v___x_3039_ = lean_box(0);
v_isShared_3040_ = v_isSharedCheck_3090_;
goto v_resetjp_3038_;
}
v_resetjp_3038_:
{
lean_object* v_toFunctor_3041_; lean_object* v_toSeq_3042_; lean_object* v_toSeqLeft_3043_; lean_object* v_toSeqRight_3044_; lean_object* v___x_3046_; uint8_t v_isShared_3047_; uint8_t v_isSharedCheck_3088_; 
v_toFunctor_3041_ = lean_ctor_get(v_toApplicative_3037_, 0);
v_toSeq_3042_ = lean_ctor_get(v_toApplicative_3037_, 2);
v_toSeqLeft_3043_ = lean_ctor_get(v_toApplicative_3037_, 3);
v_toSeqRight_3044_ = lean_ctor_get(v_toApplicative_3037_, 4);
v_isSharedCheck_3088_ = !lean_is_exclusive(v_toApplicative_3037_);
if (v_isSharedCheck_3088_ == 0)
{
lean_object* v_unused_3089_; 
v_unused_3089_ = lean_ctor_get(v_toApplicative_3037_, 1);
lean_dec(v_unused_3089_);
v___x_3046_ = v_toApplicative_3037_;
v_isShared_3047_ = v_isSharedCheck_3088_;
goto v_resetjp_3045_;
}
else
{
lean_inc(v_toSeqRight_3044_);
lean_inc(v_toSeqLeft_3043_);
lean_inc(v_toSeq_3042_);
lean_inc(v_toFunctor_3041_);
lean_dec(v_toApplicative_3037_);
v___x_3046_ = lean_box(0);
v_isShared_3047_ = v_isSharedCheck_3088_;
goto v_resetjp_3045_;
}
v_resetjp_3045_:
{
lean_object* v___f_3048_; lean_object* v___f_3049_; lean_object* v___f_3050_; lean_object* v___f_3051_; lean_object* v___x_3052_; lean_object* v___f_3053_; lean_object* v___f_3054_; lean_object* v___f_3055_; lean_object* v___x_3057_; 
v___f_3048_ = ((lean_object*)(l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__4));
v___f_3049_ = ((lean_object*)(l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__5));
lean_inc_ref(v_toFunctor_3041_);
v___f_3050_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_3050_, 0, v_toFunctor_3041_);
v___f_3051_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_3051_, 0, v_toFunctor_3041_);
v___x_3052_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3052_, 0, v___f_3050_);
lean_ctor_set(v___x_3052_, 1, v___f_3051_);
v___f_3053_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_3053_, 0, v_toSeqRight_3044_);
v___f_3054_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_3054_, 0, v_toSeqLeft_3043_);
v___f_3055_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_3055_, 0, v_toSeq_3042_);
if (v_isShared_3047_ == 0)
{
lean_ctor_set(v___x_3046_, 4, v___f_3053_);
lean_ctor_set(v___x_3046_, 3, v___f_3054_);
lean_ctor_set(v___x_3046_, 2, v___f_3055_);
lean_ctor_set(v___x_3046_, 1, v___f_3048_);
lean_ctor_set(v___x_3046_, 0, v___x_3052_);
v___x_3057_ = v___x_3046_;
goto v_reusejp_3056_;
}
else
{
lean_object* v_reuseFailAlloc_3087_; 
v_reuseFailAlloc_3087_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3087_, 0, v___x_3052_);
lean_ctor_set(v_reuseFailAlloc_3087_, 1, v___f_3048_);
lean_ctor_set(v_reuseFailAlloc_3087_, 2, v___f_3055_);
lean_ctor_set(v_reuseFailAlloc_3087_, 3, v___f_3054_);
lean_ctor_set(v_reuseFailAlloc_3087_, 4, v___f_3053_);
v___x_3057_ = v_reuseFailAlloc_3087_;
goto v_reusejp_3056_;
}
v_reusejp_3056_:
{
lean_object* v___x_3059_; 
if (v_isShared_3040_ == 0)
{
lean_ctor_set(v___x_3039_, 1, v___f_3049_);
lean_ctor_set(v___x_3039_, 0, v___x_3057_);
v___x_3059_ = v___x_3039_;
goto v_reusejp_3058_;
}
else
{
lean_object* v_reuseFailAlloc_3086_; 
v_reuseFailAlloc_3086_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3086_, 0, v___x_3057_);
lean_ctor_set(v_reuseFailAlloc_3086_, 1, v___f_3049_);
v___x_3059_ = v_reuseFailAlloc_3086_;
goto v_reusejp_3058_;
}
v_reusejp_3058_:
{
lean_object* v___x_3060_; lean_object* v___x_3061_; lean_object* v___x_3062_; lean_object* v___x_3063_; lean_object* v___x_3064_; lean_object* v___x_3065_; lean_object* v___x_3066_; lean_object* v___x_3067_; lean_object* v_toApplicative_3068_; lean_object* v_toBind_3069_; lean_object* v_getCommRingState_3070_; lean_object* v_modifyCommRingState_3071_; lean_object* v_toPure_3072_; lean_object* v___f_3073_; lean_object* v___f_3074_; lean_object* v___x_3075_; lean_object* v___x_3076_; lean_object* v___x_3077_; lean_object* v___x_3078_; lean_object* v_toMonadRef_3079_; lean_object* v___f_3080_; lean_object* v___f_3081_; lean_object* v___f_3082_; lean_object* v___x_3083_; lean_object* v___x_3084_; lean_object* v___f_3085_; 
v___x_3060_ = l_StateRefT_x27_instMonad___redArg(v___x_3059_);
v___x_3061_ = l_ReaderT_instMonad___redArg(v___x_3060_);
v___x_3062_ = l_StateRefT_x27_instMonad___redArg(v___x_3061_);
v___x_3063_ = l_ReaderT_instMonad___redArg(v___x_3062_);
v___x_3064_ = l_ReaderT_instMonad___redArg(v___x_3063_);
v___x_3065_ = l_StateRefT_x27_instMonad___redArg(v___x_3064_);
v___x_3066_ = l_ReaderT_instMonad___redArg(v___x_3065_);
v___x_3067_ = l_Lean_Meta_Grind_Arith_CommRing_instMonadCommRingStateRingM;
v_toApplicative_3068_ = lean_ctor_get(v___x_3066_, 0);
v_toBind_3069_ = lean_ctor_get(v___x_3066_, 1);
v_getCommRingState_3070_ = lean_ctor_get(v___x_3067_, 0);
v_modifyCommRingState_3071_ = lean_ctor_get(v___x_3067_, 1);
v_toPure_3072_ = lean_ctor_get(v_toApplicative_3068_, 1);
lean_inc(v_modifyCommRingState_3071_);
v___f_3073_ = lean_alloc_closure((void*)(l_Lean_Meta_Grind_Arith_CommRing_instMonadRingStateOfMonadOfMonadCommRingState___redArg___lam__1), 2, 1);
lean_closure_set(v___f_3073_, 0, v_modifyCommRingState_3071_);
lean_inc(v_toPure_3072_);
v___f_3074_ = lean_alloc_closure((void*)(l_Lean_Meta_Grind_Arith_CommRing_instMonadRingStateOfMonadOfMonadCommRingState___redArg___lam__2), 2, 1);
lean_closure_set(v___f_3074_, 0, v_toPure_3072_);
lean_inc(v_toBind_3069_);
lean_inc(v_getCommRingState_3070_);
v___x_3075_ = lean_apply_4(v_toBind_3069_, lean_box(0), lean_box(0), v_getCommRingState_3070_, v___f_3074_);
v___x_3076_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3076_, 0, v___x_3075_);
lean_ctor_set(v___x_3076_, 1, v___f_3073_);
v___x_3077_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__33, &l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__33_once, _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__33);
v___x_3078_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__45, &l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__45_once, _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__45);
v_toMonadRef_3079_ = lean_ctor_get(v___x_3078_, 0);
v___f_3080_ = ((lean_object*)(l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__47));
v___f_3081_ = ((lean_object*)(l_Lean_Meta_Grind_Arith_CommRing_instMonadSetTermIdRingM___closed__0));
v___f_3082_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__54, &l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__54_once, _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___closed__54);
lean_inc_ref(v___x_3066_);
v___x_3083_ = l_Lean_instAddErrorMessageContextOfAddMessageContextOfMonad___redArg(v___f_3082_, v___x_3066_);
lean_inc_ref(v_toMonadRef_3079_);
v___x_3084_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3084_, 0, v___x_3077_);
lean_ctor_set(v___x_3084_, 1, v_toMonadRef_3079_);
lean_ctor_set(v___x_3084_, 2, v___x_3083_);
v___f_3085_ = lean_alloc_closure((void*)(l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM___lam__0___boxed), 18, 5);
lean_closure_set(v___f_3085_, 0, v___x_3066_);
lean_closure_set(v___f_3085_, 1, v___x_3084_);
lean_closure_set(v___f_3085_, 2, v___f_3080_);
lean_closure_set(v___f_3085_, 3, v___x_3076_);
lean_closure_set(v___f_3085_, 4, v___f_3081_);
return v___f_3085_;
}
}
}
}
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Arith_CommRing_RingM_0__Lean_Meta_Grind_Arith_CommRing_mkOne___redArg___closed__0(void){
_start:
{
lean_object* v___x_3092_; lean_object* v_n_3093_; 
v___x_3092_ = lean_unsigned_to_nat(1u);
v_n_3093_ = l_Lean_mkRawNatLit(v___x_3092_);
return v_n_3093_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_CommRing_RingM_0__Lean_Meta_Grind_Arith_CommRing_mkOne___redArg(lean_object* v_u_3107_, lean_object* v_type_3108_, lean_object* v_semiringInst_3109_, lean_object* v_a_3110_, lean_object* v_a_3111_, lean_object* v_a_3112_, lean_object* v_a_3113_, lean_object* v_a_3114_, lean_object* v_a_3115_){
_start:
{
lean_object* v_n_3117_; lean_object* v___x_3118_; lean_object* v___x_3119_; lean_object* v___x_3120_; lean_object* v___x_3121_; lean_object* v_ofNatInst_3122_; lean_object* v___x_3123_; lean_object* v___x_3124_; lean_object* v___x_3125_; lean_object* v___x_3126_; 
v_n_3117_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Arith_CommRing_RingM_0__Lean_Meta_Grind_Arith_CommRing_mkOne___redArg___closed__0, &l___private_Lean_Meta_Tactic_Grind_Arith_CommRing_RingM_0__Lean_Meta_Grind_Arith_CommRing_mkOne___redArg___closed__0_once, _init_l___private_Lean_Meta_Tactic_Grind_Arith_CommRing_RingM_0__Lean_Meta_Grind_Arith_CommRing_mkOne___redArg___closed__0);
v___x_3118_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_CommRing_RingM_0__Lean_Meta_Grind_Arith_CommRing_mkOne___redArg___closed__5));
v___x_3119_ = lean_box(0);
v___x_3120_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3120_, 0, v_u_3107_);
lean_ctor_set(v___x_3120_, 1, v___x_3119_);
lean_inc_ref(v___x_3120_);
v___x_3121_ = l_Lean_mkConst(v___x_3118_, v___x_3120_);
lean_inc_ref(v_type_3108_);
v_ofNatInst_3122_ = l_Lean_mkApp3(v___x_3121_, v_type_3108_, v_semiringInst_3109_, v_n_3117_);
v___x_3123_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_CommRing_RingM_0__Lean_Meta_Grind_Arith_CommRing_mkOne___redArg___closed__7));
v___x_3124_ = l_Lean_mkConst(v___x_3123_, v___x_3120_);
v___x_3125_ = l_Lean_mkApp3(v___x_3124_, v_type_3108_, v_n_3117_, v_ofNatInst_3122_);
v___x_3126_ = l_Lean_Meta_Sym_canon(v___x_3125_, v_a_3110_, v_a_3111_, v_a_3112_, v_a_3113_, v_a_3114_, v_a_3115_);
if (lean_obj_tag(v___x_3126_) == 0)
{
lean_object* v_a_3127_; lean_object* v___x_3128_; 
v_a_3127_ = lean_ctor_get(v___x_3126_, 0);
lean_inc(v_a_3127_);
lean_dec_ref_known(v___x_3126_, 1);
v___x_3128_ = l_Lean_Meta_Sym_shareCommon(v_a_3127_, v_a_3110_, v_a_3111_, v_a_3112_, v_a_3113_, v_a_3114_, v_a_3115_);
return v___x_3128_;
}
else
{
return v___x_3126_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_CommRing_RingM_0__Lean_Meta_Grind_Arith_CommRing_mkOne___redArg___boxed(lean_object* v_u_3129_, lean_object* v_type_3130_, lean_object* v_semiringInst_3131_, lean_object* v_a_3132_, lean_object* v_a_3133_, lean_object* v_a_3134_, lean_object* v_a_3135_, lean_object* v_a_3136_, lean_object* v_a_3137_, lean_object* v_a_3138_){
_start:
{
lean_object* v_res_3139_; 
v_res_3139_ = l___private_Lean_Meta_Tactic_Grind_Arith_CommRing_RingM_0__Lean_Meta_Grind_Arith_CommRing_mkOne___redArg(v_u_3129_, v_type_3130_, v_semiringInst_3131_, v_a_3132_, v_a_3133_, v_a_3134_, v_a_3135_, v_a_3136_, v_a_3137_);
lean_dec(v_a_3137_);
lean_dec_ref(v_a_3136_);
lean_dec(v_a_3135_);
lean_dec_ref(v_a_3134_);
lean_dec(v_a_3133_);
lean_dec_ref(v_a_3132_);
return v_res_3139_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_CommRing_RingM_0__Lean_Meta_Grind_Arith_CommRing_mkOne(lean_object* v_u_3140_, lean_object* v_type_3141_, lean_object* v_semiringInst_3142_, lean_object* v_a_3143_, lean_object* v_a_3144_, lean_object* v_a_3145_, lean_object* v_a_3146_, lean_object* v_a_3147_, lean_object* v_a_3148_, lean_object* v_a_3149_, lean_object* v_a_3150_, lean_object* v_a_3151_, lean_object* v_a_3152_, lean_object* v_a_3153_){
_start:
{
lean_object* v___x_3155_; 
v___x_3155_ = l___private_Lean_Meta_Tactic_Grind_Arith_CommRing_RingM_0__Lean_Meta_Grind_Arith_CommRing_mkOne___redArg(v_u_3140_, v_type_3141_, v_semiringInst_3142_, v_a_3148_, v_a_3149_, v_a_3150_, v_a_3151_, v_a_3152_, v_a_3153_);
return v___x_3155_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_CommRing_RingM_0__Lean_Meta_Grind_Arith_CommRing_mkOne___boxed(lean_object* v_u_3156_, lean_object* v_type_3157_, lean_object* v_semiringInst_3158_, lean_object* v_a_3159_, lean_object* v_a_3160_, lean_object* v_a_3161_, lean_object* v_a_3162_, lean_object* v_a_3163_, lean_object* v_a_3164_, lean_object* v_a_3165_, lean_object* v_a_3166_, lean_object* v_a_3167_, lean_object* v_a_3168_, lean_object* v_a_3169_, lean_object* v_a_3170_){
_start:
{
lean_object* v_res_3171_; 
v_res_3171_ = l___private_Lean_Meta_Tactic_Grind_Arith_CommRing_RingM_0__Lean_Meta_Grind_Arith_CommRing_mkOne(v_u_3156_, v_type_3157_, v_semiringInst_3158_, v_a_3159_, v_a_3160_, v_a_3161_, v_a_3162_, v_a_3163_, v_a_3164_, v_a_3165_, v_a_3166_, v_a_3167_, v_a_3168_, v_a_3169_);
lean_dec(v_a_3169_);
lean_dec_ref(v_a_3168_);
lean_dec(v_a_3167_);
lean_dec_ref(v_a_3166_);
lean_dec(v_a_3165_);
lean_dec_ref(v_a_3164_);
lean_dec(v_a_3163_);
lean_dec_ref(v_a_3162_);
lean_dec(v_a_3161_);
lean_dec(v_a_3160_);
lean_dec_ref(v_a_3159_);
return v_res_3171_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_getOne___lam__0(lean_object* v_a_3172_, lean_object* v_s_3173_){
_start:
{
lean_object* v_toRing_3174_; lean_object* v_invFn_x3f_3175_; lean_object* v_divFn_x3f_3176_; lean_object* v_zpowFn_x3f_3177_; lean_object* v_semiringId_x3f_3178_; lean_object* v_commSemiringInst_3179_; lean_object* v_commRingInst_3180_; lean_object* v_noZeroDivInst_x3f_3181_; lean_object* v_fieldInst_x3f_3182_; lean_object* v_powIdentityInst_x3f_3183_; lean_object* v___x_3185_; uint8_t v_isShared_3186_; uint8_t v_isSharedCheck_3215_; 
v_toRing_3174_ = lean_ctor_get(v_s_3173_, 0);
v_invFn_x3f_3175_ = lean_ctor_get(v_s_3173_, 1);
v_divFn_x3f_3176_ = lean_ctor_get(v_s_3173_, 2);
v_zpowFn_x3f_3177_ = lean_ctor_get(v_s_3173_, 3);
v_semiringId_x3f_3178_ = lean_ctor_get(v_s_3173_, 4);
v_commSemiringInst_3179_ = lean_ctor_get(v_s_3173_, 5);
v_commRingInst_3180_ = lean_ctor_get(v_s_3173_, 6);
v_noZeroDivInst_x3f_3181_ = lean_ctor_get(v_s_3173_, 7);
v_fieldInst_x3f_3182_ = lean_ctor_get(v_s_3173_, 8);
v_powIdentityInst_x3f_3183_ = lean_ctor_get(v_s_3173_, 9);
v_isSharedCheck_3215_ = !lean_is_exclusive(v_s_3173_);
if (v_isSharedCheck_3215_ == 0)
{
v___x_3185_ = v_s_3173_;
v_isShared_3186_ = v_isSharedCheck_3215_;
goto v_resetjp_3184_;
}
else
{
lean_inc(v_powIdentityInst_x3f_3183_);
lean_inc(v_fieldInst_x3f_3182_);
lean_inc(v_noZeroDivInst_x3f_3181_);
lean_inc(v_commRingInst_3180_);
lean_inc(v_commSemiringInst_3179_);
lean_inc(v_semiringId_x3f_3178_);
lean_inc(v_zpowFn_x3f_3177_);
lean_inc(v_divFn_x3f_3176_);
lean_inc(v_invFn_x3f_3175_);
lean_inc(v_toRing_3174_);
lean_dec(v_s_3173_);
v___x_3185_ = lean_box(0);
v_isShared_3186_ = v_isSharedCheck_3215_;
goto v_resetjp_3184_;
}
v_resetjp_3184_:
{
lean_object* v_id_3187_; lean_object* v_type_3188_; lean_object* v_u_3189_; lean_object* v_ringInst_3190_; lean_object* v_semiringInst_3191_; lean_object* v_charInst_x3f_3192_; uint8_t v_symbolicChar_3193_; lean_object* v_addFn_x3f_3194_; lean_object* v_mulFn_x3f_3195_; lean_object* v_subFn_x3f_3196_; lean_object* v_negFn_x3f_3197_; lean_object* v_powFn_x3f_3198_; lean_object* v_intCastFn_x3f_3199_; lean_object* v_natCastFn_x3f_3200_; lean_object* v_natSMulFn_x3f_3201_; lean_object* v_intSMulFn_x3f_3202_; lean_object* v___x_3204_; uint8_t v_isShared_3205_; uint8_t v_isSharedCheck_3213_; 
v_id_3187_ = lean_ctor_get(v_toRing_3174_, 0);
v_type_3188_ = lean_ctor_get(v_toRing_3174_, 1);
v_u_3189_ = lean_ctor_get(v_toRing_3174_, 2);
v_ringInst_3190_ = lean_ctor_get(v_toRing_3174_, 3);
v_semiringInst_3191_ = lean_ctor_get(v_toRing_3174_, 4);
v_charInst_x3f_3192_ = lean_ctor_get(v_toRing_3174_, 5);
v_symbolicChar_3193_ = lean_ctor_get_uint8(v_toRing_3174_, sizeof(void*)*16);
v_addFn_x3f_3194_ = lean_ctor_get(v_toRing_3174_, 6);
v_mulFn_x3f_3195_ = lean_ctor_get(v_toRing_3174_, 7);
v_subFn_x3f_3196_ = lean_ctor_get(v_toRing_3174_, 8);
v_negFn_x3f_3197_ = lean_ctor_get(v_toRing_3174_, 9);
v_powFn_x3f_3198_ = lean_ctor_get(v_toRing_3174_, 10);
v_intCastFn_x3f_3199_ = lean_ctor_get(v_toRing_3174_, 11);
v_natCastFn_x3f_3200_ = lean_ctor_get(v_toRing_3174_, 12);
v_natSMulFn_x3f_3201_ = lean_ctor_get(v_toRing_3174_, 13);
v_intSMulFn_x3f_3202_ = lean_ctor_get(v_toRing_3174_, 14);
v_isSharedCheck_3213_ = !lean_is_exclusive(v_toRing_3174_);
if (v_isSharedCheck_3213_ == 0)
{
lean_object* v_unused_3214_; 
v_unused_3214_ = lean_ctor_get(v_toRing_3174_, 15);
lean_dec(v_unused_3214_);
v___x_3204_ = v_toRing_3174_;
v_isShared_3205_ = v_isSharedCheck_3213_;
goto v_resetjp_3203_;
}
else
{
lean_inc(v_intSMulFn_x3f_3202_);
lean_inc(v_natSMulFn_x3f_3201_);
lean_inc(v_natCastFn_x3f_3200_);
lean_inc(v_intCastFn_x3f_3199_);
lean_inc(v_powFn_x3f_3198_);
lean_inc(v_negFn_x3f_3197_);
lean_inc(v_subFn_x3f_3196_);
lean_inc(v_mulFn_x3f_3195_);
lean_inc(v_addFn_x3f_3194_);
lean_inc(v_charInst_x3f_3192_);
lean_inc(v_semiringInst_3191_);
lean_inc(v_ringInst_3190_);
lean_inc(v_u_3189_);
lean_inc(v_type_3188_);
lean_inc(v_id_3187_);
lean_dec(v_toRing_3174_);
v___x_3204_ = lean_box(0);
v_isShared_3205_ = v_isSharedCheck_3213_;
goto v_resetjp_3203_;
}
v_resetjp_3203_:
{
lean_object* v___x_3206_; lean_object* v___x_3208_; 
v___x_3206_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3206_, 0, v_a_3172_);
if (v_isShared_3205_ == 0)
{
lean_ctor_set(v___x_3204_, 15, v___x_3206_);
v___x_3208_ = v___x_3204_;
goto v_reusejp_3207_;
}
else
{
lean_object* v_reuseFailAlloc_3212_; 
v_reuseFailAlloc_3212_ = lean_alloc_ctor(0, 16, 1);
lean_ctor_set(v_reuseFailAlloc_3212_, 0, v_id_3187_);
lean_ctor_set(v_reuseFailAlloc_3212_, 1, v_type_3188_);
lean_ctor_set(v_reuseFailAlloc_3212_, 2, v_u_3189_);
lean_ctor_set(v_reuseFailAlloc_3212_, 3, v_ringInst_3190_);
lean_ctor_set(v_reuseFailAlloc_3212_, 4, v_semiringInst_3191_);
lean_ctor_set(v_reuseFailAlloc_3212_, 5, v_charInst_x3f_3192_);
lean_ctor_set(v_reuseFailAlloc_3212_, 6, v_addFn_x3f_3194_);
lean_ctor_set(v_reuseFailAlloc_3212_, 7, v_mulFn_x3f_3195_);
lean_ctor_set(v_reuseFailAlloc_3212_, 8, v_subFn_x3f_3196_);
lean_ctor_set(v_reuseFailAlloc_3212_, 9, v_negFn_x3f_3197_);
lean_ctor_set(v_reuseFailAlloc_3212_, 10, v_powFn_x3f_3198_);
lean_ctor_set(v_reuseFailAlloc_3212_, 11, v_intCastFn_x3f_3199_);
lean_ctor_set(v_reuseFailAlloc_3212_, 12, v_natCastFn_x3f_3200_);
lean_ctor_set(v_reuseFailAlloc_3212_, 13, v_natSMulFn_x3f_3201_);
lean_ctor_set(v_reuseFailAlloc_3212_, 14, v_intSMulFn_x3f_3202_);
lean_ctor_set(v_reuseFailAlloc_3212_, 15, v___x_3206_);
lean_ctor_set_uint8(v_reuseFailAlloc_3212_, sizeof(void*)*16, v_symbolicChar_3193_);
v___x_3208_ = v_reuseFailAlloc_3212_;
goto v_reusejp_3207_;
}
v_reusejp_3207_:
{
lean_object* v___x_3210_; 
if (v_isShared_3186_ == 0)
{
lean_ctor_set(v___x_3185_, 0, v___x_3208_);
v___x_3210_ = v___x_3185_;
goto v_reusejp_3209_;
}
else
{
lean_object* v_reuseFailAlloc_3211_; 
v_reuseFailAlloc_3211_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_3211_, 0, v___x_3208_);
lean_ctor_set(v_reuseFailAlloc_3211_, 1, v_invFn_x3f_3175_);
lean_ctor_set(v_reuseFailAlloc_3211_, 2, v_divFn_x3f_3176_);
lean_ctor_set(v_reuseFailAlloc_3211_, 3, v_zpowFn_x3f_3177_);
lean_ctor_set(v_reuseFailAlloc_3211_, 4, v_semiringId_x3f_3178_);
lean_ctor_set(v_reuseFailAlloc_3211_, 5, v_commSemiringInst_3179_);
lean_ctor_set(v_reuseFailAlloc_3211_, 6, v_commRingInst_3180_);
lean_ctor_set(v_reuseFailAlloc_3211_, 7, v_noZeroDivInst_x3f_3181_);
lean_ctor_set(v_reuseFailAlloc_3211_, 8, v_fieldInst_x3f_3182_);
lean_ctor_set(v_reuseFailAlloc_3211_, 9, v_powIdentityInst_x3f_3183_);
v___x_3210_ = v_reuseFailAlloc_3211_;
goto v_reusejp_3209_;
}
v_reusejp_3209_:
{
return v___x_3210_;
}
}
}
}
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Arith_CommRing_getOne_spec__0_spec__0_spec__1___redArg___usize(lean_object* v_keys_3216_, size_t v_i_3217_, lean_object* v_k_3218_){
_start:
{
size_t v___x_3219_; uint8_t v___x_3220_; 
v___x_3219_ = lean_array_size(v_keys_3216_);
v___x_3220_ = lean_usize_dec_lt(v_i_3217_, v___x_3219_);
if (v___x_3220_ == 0)
{
return v___x_3220_;
}
else
{
lean_object* v_k_x27_3221_; size_t v___x_3222_; size_t v___x_3223_; uint8_t v___x_3224_; 
v_k_x27_3221_ = lean_array_uget_borrowed(v_keys_3216_, v_i_3217_);
v___x_3222_ = lean_ptr_addr(v_k_3218_);
v___x_3223_ = lean_ptr_addr(v_k_x27_3221_);
v___x_3224_ = lean_usize_dec_eq(v___x_3222_, v___x_3223_);
if (v___x_3224_ == 0)
{
size_t v___x_3225_; size_t v___x_3226_; 
v___x_3225_ = ((size_t)1ULL);
v___x_3226_ = lean_usize_add(v_i_3217_, v___x_3225_);
v_i_3217_ = v___x_3226_;
goto _start;
}
else
{
return v___x_3220_;
}
}
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Arith_CommRing_getOne_spec__0_spec__0_spec__1___redArg(lean_object* v_keys_3228_, lean_object* v_i_3229_, lean_object* v_k_3230_){
_start:
{
uint8_t v___x_3231_; 
v___x_3231_ = lean_is_scalar(v_i_3229_);
if (v___x_3231_ == 0)
{
lean_object* v___x_3232_; uint8_t v___x_3233_; 
v___x_3232_ = lean_array_get_size(v_keys_3228_);
v___x_3233_ = lean_nat_dec_lt(v_i_3229_, v___x_3232_);
if (v___x_3233_ == 0)
{
lean_dec(v_i_3229_);
return v___x_3233_;
}
else
{
lean_object* v_k_x27_3234_; size_t v___x_3235_; size_t v___x_3236_; uint8_t v___x_3237_; 
v_k_x27_3234_ = lean_array_fget_borrowed(v_keys_3228_, v_i_3229_);
v___x_3235_ = lean_ptr_addr(v_k_3230_);
v___x_3236_ = lean_ptr_addr(v_k_x27_3234_);
v___x_3237_ = lean_usize_dec_eq(v___x_3235_, v___x_3236_);
if (v___x_3237_ == 0)
{
lean_object* v___x_3238_; lean_object* v___x_3239_; 
v___x_3238_ = lean_unsigned_to_nat(1u);
v___x_3239_ = lean_nat_add(v_i_3229_, v___x_3238_);
lean_dec(v_i_3229_);
v_i_3229_ = v___x_3239_;
goto _start;
}
else
{
lean_dec(v_i_3229_);
return v___x_3233_;
}
}
}
else
{
size_t v___x_3241_; uint8_t v___x_3242_; 
v___x_3241_ = lean_usize_of_nat(v_i_3229_);
lean_dec(v_i_3229_);
v___x_3242_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Arith_CommRing_getOne_spec__0_spec__0_spec__1___redArg___usize(v_keys_3228_, v___x_3241_, v_k_3230_);
return v___x_3242_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Arith_CommRing_getOne_spec__0_spec__0_spec__1___redArg___usize___boxed(lean_object* v_keys_3243_, lean_object* v_i_3244_, lean_object* v_k_3245_){
_start:
{
size_t v_i_boxed_3246_; uint8_t v_res_3247_; lean_object* v_r_3248_; 
v_i_boxed_3246_ = lean_unbox_usize(v_i_3244_);
lean_dec(v_i_3244_);
v_res_3247_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Arith_CommRing_getOne_spec__0_spec__0_spec__1___redArg___usize(v_keys_3243_, v_i_boxed_3246_, v_k_3245_);
lean_dec_ref(v_k_3245_);
lean_dec_ref(v_keys_3243_);
v_r_3248_ = lean_box(v_res_3247_);
return v_r_3248_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Arith_CommRing_getOne_spec__0_spec__0_spec__1___redArg___boxed(lean_object* v_keys_3249_, lean_object* v_i_3250_, lean_object* v_k_3251_){
_start:
{
uint8_t v_res_3252_; lean_object* v_r_3253_; 
v_res_3252_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Arith_CommRing_getOne_spec__0_spec__0_spec__1___redArg(v_keys_3249_, v_i_3250_, v_k_3251_);
lean_dec_ref(v_k_3251_);
lean_dec_ref(v_keys_3249_);
v_r_3253_ = lean_box(v_res_3252_);
return v_r_3253_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Arith_CommRing_getOne_spec__0_spec__0___redArg(lean_object* v_x_3254_, size_t v_x_3255_, lean_object* v_x_3256_){
_start:
{
if (lean_obj_tag(v_x_3254_) == 0)
{
lean_object* v_es_3257_; lean_object* v___x_3258_; size_t v___x_3259_; size_t v___x_3260_; lean_object* v_j_3261_; lean_object* v___x_3262_; 
v_es_3257_ = lean_ctor_get(v_x_3254_, 0);
v___x_3258_ = lean_box(2);
v___x_3259_ = ((size_t)31ULL);
v___x_3260_ = lean_usize_land(v_x_3255_, v___x_3259_);
v_j_3261_ = lean_usize_to_nat(v___x_3260_);
v___x_3262_ = lean_array_get_borrowed(v___x_3258_, v_es_3257_, v_j_3261_);
lean_dec(v_j_3261_);
switch(lean_obj_tag(v___x_3262_))
{
case 0:
{
lean_object* v_key_3263_; size_t v___x_3264_; size_t v___x_3265_; uint8_t v___x_3266_; 
v_key_3263_ = lean_ctor_get(v___x_3262_, 0);
v___x_3264_ = lean_ptr_addr(v_x_3256_);
v___x_3265_ = lean_ptr_addr(v_key_3263_);
v___x_3266_ = lean_usize_dec_eq(v___x_3264_, v___x_3265_);
return v___x_3266_;
}
case 1:
{
lean_object* v_node_3267_; size_t v___x_3268_; size_t v___x_3269_; 
v_node_3267_ = lean_ctor_get(v___x_3262_, 0);
v___x_3268_ = ((size_t)5ULL);
v___x_3269_ = lean_usize_shift_right(v_x_3255_, v___x_3268_);
v_x_3254_ = v_node_3267_;
v_x_3255_ = v___x_3269_;
goto _start;
}
default: 
{
uint8_t v___x_3271_; 
v___x_3271_ = 0;
return v___x_3271_;
}
}
}
else
{
lean_object* v_ks_3272_; lean_object* v___x_3273_; uint8_t v___x_3274_; 
v_ks_3272_ = lean_ctor_get(v_x_3254_, 0);
v___x_3273_ = lean_unsigned_to_nat(0u);
v___x_3274_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Arith_CommRing_getOne_spec__0_spec__0_spec__1___redArg(v_ks_3272_, v___x_3273_, v_x_3256_);
return v___x_3274_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Arith_CommRing_getOne_spec__0_spec__0___redArg___boxed(lean_object* v_x_3275_, lean_object* v_x_3276_, lean_object* v_x_3277_){
_start:
{
size_t v_x_9820__boxed_3278_; uint8_t v_res_3279_; lean_object* v_r_3280_; 
v_x_9820__boxed_3278_ = lean_unbox_usize(v_x_3276_);
lean_dec(v_x_3276_);
v_res_3279_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Arith_CommRing_getOne_spec__0_spec__0___redArg(v_x_3275_, v_x_9820__boxed_3278_, v_x_3277_);
lean_dec_ref(v_x_3277_);
lean_dec_ref(v_x_3275_);
v_r_3280_ = lean_box(v_res_3279_);
return v_r_3280_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Arith_CommRing_getOne_spec__0___redArg(lean_object* v_x_3281_, lean_object* v_x_3282_){
_start:
{
size_t v___x_3283_; size_t v___x_3284_; size_t v___x_3285_; uint64_t v___x_3286_; size_t v___x_3287_; uint8_t v___x_3288_; 
v___x_3283_ = lean_ptr_addr(v_x_3282_);
v___x_3284_ = ((size_t)3ULL);
v___x_3285_ = lean_usize_shift_right(v___x_3283_, v___x_3284_);
v___x_3286_ = lean_usize_to_uint64(v___x_3285_);
v___x_3287_ = lean_uint64_to_usize(v___x_3286_);
v___x_3288_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Arith_CommRing_getOne_spec__0_spec__0___redArg(v_x_3281_, v___x_3287_, v_x_3282_);
return v___x_3288_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Arith_CommRing_getOne_spec__0___redArg___boxed(lean_object* v_x_3289_, lean_object* v_x_3290_){
_start:
{
uint8_t v_res_3291_; lean_object* v_r_3292_; 
v_res_3291_ = l_Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Arith_CommRing_getOne_spec__0___redArg(v_x_3289_, v_x_3290_);
lean_dec_ref(v_x_3290_);
lean_dec_ref(v_x_3289_);
v_r_3292_ = lean_box(v_res_3291_);
return v_r_3292_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_getOne(lean_object* v_a_3293_, lean_object* v_a_3294_, lean_object* v_a_3295_, lean_object* v_a_3296_, lean_object* v_a_3297_, lean_object* v_a_3298_, lean_object* v_a_3299_, lean_object* v_a_3300_, lean_object* v_a_3301_, lean_object* v_a_3302_, lean_object* v_a_3303_){
_start:
{
lean_object* v_one_3306_; lean_object* v___y_3307_; lean_object* v___y_3308_; lean_object* v___y_3309_; lean_object* v___y_3310_; lean_object* v___y_3311_; lean_object* v___y_3312_; lean_object* v___y_3313_; lean_object* v___y_3314_; lean_object* v___y_3315_; lean_object* v___y_3316_; lean_object* v___y_3317_; lean_object* v___x_3357_; 
v___x_3357_ = l_Lean_Meta_Grind_Arith_CommRing_RingM_getCommRing(v_a_3293_, v_a_3294_, v_a_3295_, v_a_3296_, v_a_3297_, v_a_3298_, v_a_3299_, v_a_3300_, v_a_3301_, v_a_3302_, v_a_3303_);
if (lean_obj_tag(v___x_3357_) == 0)
{
lean_object* v_a_3358_; lean_object* v_toRing_3359_; lean_object* v_one_x3f_3360_; 
v_a_3358_ = lean_ctor_get(v___x_3357_, 0);
lean_inc(v_a_3358_);
lean_dec_ref_known(v___x_3357_, 1);
v_toRing_3359_ = lean_ctor_get(v_a_3358_, 0);
lean_inc_ref(v_toRing_3359_);
lean_dec(v_a_3358_);
v_one_x3f_3360_ = lean_ctor_get(v_toRing_3359_, 15);
if (lean_obj_tag(v_one_x3f_3360_) == 1)
{
lean_object* v_val_3361_; 
lean_inc_ref(v_one_x3f_3360_);
lean_dec_ref(v_toRing_3359_);
v_val_3361_ = lean_ctor_get(v_one_x3f_3360_, 0);
lean_inc(v_val_3361_);
lean_dec_ref_known(v_one_x3f_3360_, 1);
v_one_3306_ = v_val_3361_;
v___y_3307_ = v_a_3293_;
v___y_3308_ = v_a_3294_;
v___y_3309_ = v_a_3295_;
v___y_3310_ = v_a_3296_;
v___y_3311_ = v_a_3297_;
v___y_3312_ = v_a_3298_;
v___y_3313_ = v_a_3299_;
v___y_3314_ = v_a_3300_;
v___y_3315_ = v_a_3301_;
v___y_3316_ = v_a_3302_;
v___y_3317_ = v_a_3303_;
goto v___jp_3305_;
}
else
{
lean_object* v_type_3362_; lean_object* v_u_3363_; lean_object* v_semiringInst_3364_; lean_object* v___x_3365_; 
v_type_3362_ = lean_ctor_get(v_toRing_3359_, 1);
lean_inc_ref(v_type_3362_);
v_u_3363_ = lean_ctor_get(v_toRing_3359_, 2);
lean_inc(v_u_3363_);
v_semiringInst_3364_ = lean_ctor_get(v_toRing_3359_, 4);
lean_inc_ref(v_semiringInst_3364_);
lean_dec_ref(v_toRing_3359_);
v___x_3365_ = l___private_Lean_Meta_Tactic_Grind_Arith_CommRing_RingM_0__Lean_Meta_Grind_Arith_CommRing_mkOne___redArg(v_u_3363_, v_type_3362_, v_semiringInst_3364_, v_a_3298_, v_a_3299_, v_a_3300_, v_a_3301_, v_a_3302_, v_a_3303_);
if (lean_obj_tag(v___x_3365_) == 0)
{
lean_object* v_a_3366_; lean_object* v___f_3367_; lean_object* v___x_3368_; 
v_a_3366_ = lean_ctor_get(v___x_3365_, 0);
lean_inc_n(v_a_3366_, 2);
lean_dec_ref_known(v___x_3365_, 1);
v___f_3367_ = lean_alloc_closure((void*)(l_Lean_Meta_Grind_Arith_CommRing_getOne___lam__0), 2, 1);
lean_closure_set(v___f_3367_, 0, v_a_3366_);
v___x_3368_ = l_Lean_Meta_Grind_Arith_CommRing_RingM_modifyCommRing___redArg(v___f_3367_, v_a_3293_, v_a_3299_);
if (lean_obj_tag(v___x_3368_) == 0)
{
lean_dec_ref_known(v___x_3368_, 1);
v_one_3306_ = v_a_3366_;
v___y_3307_ = v_a_3293_;
v___y_3308_ = v_a_3294_;
v___y_3309_ = v_a_3295_;
v___y_3310_ = v_a_3296_;
v___y_3311_ = v_a_3297_;
v___y_3312_ = v_a_3298_;
v___y_3313_ = v_a_3299_;
v___y_3314_ = v_a_3300_;
v___y_3315_ = v_a_3301_;
v___y_3316_ = v_a_3302_;
v___y_3317_ = v_a_3303_;
goto v___jp_3305_;
}
else
{
lean_object* v_a_3369_; lean_object* v___x_3371_; uint8_t v_isShared_3372_; uint8_t v_isSharedCheck_3376_; 
lean_dec(v_a_3366_);
v_a_3369_ = lean_ctor_get(v___x_3368_, 0);
v_isSharedCheck_3376_ = !lean_is_exclusive(v___x_3368_);
if (v_isSharedCheck_3376_ == 0)
{
v___x_3371_ = v___x_3368_;
v_isShared_3372_ = v_isSharedCheck_3376_;
goto v_resetjp_3370_;
}
else
{
lean_inc(v_a_3369_);
lean_dec(v___x_3368_);
v___x_3371_ = lean_box(0);
v_isShared_3372_ = v_isSharedCheck_3376_;
goto v_resetjp_3370_;
}
v_resetjp_3370_:
{
lean_object* v___x_3374_; 
if (v_isShared_3372_ == 0)
{
v___x_3374_ = v___x_3371_;
goto v_reusejp_3373_;
}
else
{
lean_object* v_reuseFailAlloc_3375_; 
v_reuseFailAlloc_3375_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3375_, 0, v_a_3369_);
v___x_3374_ = v_reuseFailAlloc_3375_;
goto v_reusejp_3373_;
}
v_reusejp_3373_:
{
return v___x_3374_;
}
}
}
}
else
{
return v___x_3365_;
}
}
}
else
{
lean_object* v_a_3377_; lean_object* v___x_3379_; uint8_t v_isShared_3380_; uint8_t v_isSharedCheck_3384_; 
v_a_3377_ = lean_ctor_get(v___x_3357_, 0);
v_isSharedCheck_3384_ = !lean_is_exclusive(v___x_3357_);
if (v_isSharedCheck_3384_ == 0)
{
v___x_3379_ = v___x_3357_;
v_isShared_3380_ = v_isSharedCheck_3384_;
goto v_resetjp_3378_;
}
else
{
lean_inc(v_a_3377_);
lean_dec(v___x_3357_);
v___x_3379_ = lean_box(0);
v_isShared_3380_ = v_isSharedCheck_3384_;
goto v_resetjp_3378_;
}
v_resetjp_3378_:
{
lean_object* v___x_3382_; 
if (v_isShared_3380_ == 0)
{
v___x_3382_ = v___x_3379_;
goto v_reusejp_3381_;
}
else
{
lean_object* v_reuseFailAlloc_3383_; 
v_reuseFailAlloc_3383_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3383_, 0, v_a_3377_);
v___x_3382_ = v_reuseFailAlloc_3383_;
goto v_reusejp_3381_;
}
v_reusejp_3381_:
{
return v___x_3382_;
}
}
}
v___jp_3305_:
{
lean_object* v___x_3318_; 
v___x_3318_ = l_Lean_Meta_Grind_Arith_CommRing_RingM_getCommRingState___redArg(v___y_3307_, v___y_3308_, v___y_3316_);
if (lean_obj_tag(v___x_3318_) == 0)
{
lean_object* v_a_3319_; lean_object* v___x_3321_; uint8_t v_isShared_3322_; uint8_t v_isSharedCheck_3348_; 
v_a_3319_ = lean_ctor_get(v___x_3318_, 0);
v_isSharedCheck_3348_ = !lean_is_exclusive(v___x_3318_);
if (v_isSharedCheck_3348_ == 0)
{
v___x_3321_ = v___x_3318_;
v_isShared_3322_ = v_isSharedCheck_3348_;
goto v_resetjp_3320_;
}
else
{
lean_inc(v_a_3319_);
lean_dec(v___x_3318_);
v___x_3321_ = lean_box(0);
v_isShared_3322_ = v_isSharedCheck_3348_;
goto v_resetjp_3320_;
}
v_resetjp_3320_:
{
lean_object* v_toRingState_3323_; lean_object* v_denote_3324_; uint8_t v___x_3325_; 
v_toRingState_3323_ = lean_ctor_get(v_a_3319_, 0);
lean_inc_ref(v_toRingState_3323_);
lean_dec(v_a_3319_);
v_denote_3324_ = lean_ctor_get(v_toRingState_3323_, 2);
lean_inc_ref(v_denote_3324_);
lean_dec_ref(v_toRingState_3323_);
v___x_3325_ = l_Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Arith_CommRing_getOne_spec__0___redArg(v_denote_3324_, v_one_3306_);
lean_dec_ref(v_denote_3324_);
if (v___x_3325_ == 0)
{
lean_object* v___x_3326_; lean_object* v___x_3327_; lean_object* v___x_3328_; 
lean_del_object(v___x_3321_);
v___x_3326_ = lean_unsigned_to_nat(0u);
v___x_3327_ = lean_box(0);
lean_inc(v___y_3317_);
lean_inc_ref(v___y_3316_);
lean_inc(v___y_3315_);
lean_inc_ref(v___y_3314_);
lean_inc(v___y_3313_);
lean_inc_ref(v___y_3312_);
lean_inc(v___y_3311_);
lean_inc_ref(v___y_3310_);
lean_inc(v___y_3309_);
lean_inc(v___y_3308_);
lean_inc_ref(v_one_3306_);
v___x_3328_ = lean_grind_internalize(v_one_3306_, v___x_3326_, v___x_3327_, v___y_3308_, v___y_3309_, v___y_3310_, v___y_3311_, v___y_3312_, v___y_3313_, v___y_3314_, v___y_3315_, v___y_3316_, v___y_3317_);
if (lean_obj_tag(v___x_3328_) == 0)
{
lean_object* v___x_3330_; uint8_t v_isShared_3331_; uint8_t v_isSharedCheck_3335_; 
v_isSharedCheck_3335_ = !lean_is_exclusive(v___x_3328_);
if (v_isSharedCheck_3335_ == 0)
{
lean_object* v_unused_3336_; 
v_unused_3336_ = lean_ctor_get(v___x_3328_, 0);
lean_dec(v_unused_3336_);
v___x_3330_ = v___x_3328_;
v_isShared_3331_ = v_isSharedCheck_3335_;
goto v_resetjp_3329_;
}
else
{
lean_dec(v___x_3328_);
v___x_3330_ = lean_box(0);
v_isShared_3331_ = v_isSharedCheck_3335_;
goto v_resetjp_3329_;
}
v_resetjp_3329_:
{
lean_object* v___x_3333_; 
if (v_isShared_3331_ == 0)
{
lean_ctor_set(v___x_3330_, 0, v_one_3306_);
v___x_3333_ = v___x_3330_;
goto v_reusejp_3332_;
}
else
{
lean_object* v_reuseFailAlloc_3334_; 
v_reuseFailAlloc_3334_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3334_, 0, v_one_3306_);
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
lean_object* v_a_3337_; lean_object* v___x_3339_; uint8_t v_isShared_3340_; uint8_t v_isSharedCheck_3344_; 
lean_dec_ref(v_one_3306_);
v_a_3337_ = lean_ctor_get(v___x_3328_, 0);
v_isSharedCheck_3344_ = !lean_is_exclusive(v___x_3328_);
if (v_isSharedCheck_3344_ == 0)
{
v___x_3339_ = v___x_3328_;
v_isShared_3340_ = v_isSharedCheck_3344_;
goto v_resetjp_3338_;
}
else
{
lean_inc(v_a_3337_);
lean_dec(v___x_3328_);
v___x_3339_ = lean_box(0);
v_isShared_3340_ = v_isSharedCheck_3344_;
goto v_resetjp_3338_;
}
v_resetjp_3338_:
{
lean_object* v___x_3342_; 
if (v_isShared_3340_ == 0)
{
v___x_3342_ = v___x_3339_;
goto v_reusejp_3341_;
}
else
{
lean_object* v_reuseFailAlloc_3343_; 
v_reuseFailAlloc_3343_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3343_, 0, v_a_3337_);
v___x_3342_ = v_reuseFailAlloc_3343_;
goto v_reusejp_3341_;
}
v_reusejp_3341_:
{
return v___x_3342_;
}
}
}
}
else
{
lean_object* v___x_3346_; 
if (v_isShared_3322_ == 0)
{
lean_ctor_set(v___x_3321_, 0, v_one_3306_);
v___x_3346_ = v___x_3321_;
goto v_reusejp_3345_;
}
else
{
lean_object* v_reuseFailAlloc_3347_; 
v_reuseFailAlloc_3347_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3347_, 0, v_one_3306_);
v___x_3346_ = v_reuseFailAlloc_3347_;
goto v_reusejp_3345_;
}
v_reusejp_3345_:
{
return v___x_3346_;
}
}
}
}
else
{
lean_object* v_a_3349_; lean_object* v___x_3351_; uint8_t v_isShared_3352_; uint8_t v_isSharedCheck_3356_; 
lean_dec_ref(v_one_3306_);
v_a_3349_ = lean_ctor_get(v___x_3318_, 0);
v_isSharedCheck_3356_ = !lean_is_exclusive(v___x_3318_);
if (v_isSharedCheck_3356_ == 0)
{
v___x_3351_ = v___x_3318_;
v_isShared_3352_ = v_isSharedCheck_3356_;
goto v_resetjp_3350_;
}
else
{
lean_inc(v_a_3349_);
lean_dec(v___x_3318_);
v___x_3351_ = lean_box(0);
v_isShared_3352_ = v_isSharedCheck_3356_;
goto v_resetjp_3350_;
}
v_resetjp_3350_:
{
lean_object* v___x_3354_; 
if (v_isShared_3352_ == 0)
{
v___x_3354_ = v___x_3351_;
goto v_reusejp_3353_;
}
else
{
lean_object* v_reuseFailAlloc_3355_; 
v_reuseFailAlloc_3355_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3355_, 0, v_a_3349_);
v___x_3354_ = v_reuseFailAlloc_3355_;
goto v_reusejp_3353_;
}
v_reusejp_3353_:
{
return v___x_3354_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_getOne___boxed(lean_object* v_a_3385_, lean_object* v_a_3386_, lean_object* v_a_3387_, lean_object* v_a_3388_, lean_object* v_a_3389_, lean_object* v_a_3390_, lean_object* v_a_3391_, lean_object* v_a_3392_, lean_object* v_a_3393_, lean_object* v_a_3394_, lean_object* v_a_3395_, lean_object* v_a_3396_){
_start:
{
lean_object* v_res_3397_; 
v_res_3397_ = l_Lean_Meta_Grind_Arith_CommRing_getOne(v_a_3385_, v_a_3386_, v_a_3387_, v_a_3388_, v_a_3389_, v_a_3390_, v_a_3391_, v_a_3392_, v_a_3393_, v_a_3394_, v_a_3395_);
lean_dec(v_a_3395_);
lean_dec_ref(v_a_3394_);
lean_dec(v_a_3393_);
lean_dec_ref(v_a_3392_);
lean_dec(v_a_3391_);
lean_dec_ref(v_a_3390_);
lean_dec(v_a_3389_);
lean_dec_ref(v_a_3388_);
lean_dec(v_a_3387_);
lean_dec(v_a_3386_);
lean_dec_ref(v_a_3385_);
return v_res_3397_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Arith_CommRing_getOne_spec__0(lean_object* v_00_u03b2_3398_, lean_object* v_x_3399_, lean_object* v_x_3400_){
_start:
{
uint8_t v___x_3401_; 
v___x_3401_ = l_Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Arith_CommRing_getOne_spec__0___redArg(v_x_3399_, v_x_3400_);
return v___x_3401_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Arith_CommRing_getOne_spec__0___boxed(lean_object* v_00_u03b2_3402_, lean_object* v_x_3403_, lean_object* v_x_3404_){
_start:
{
uint8_t v_res_3405_; lean_object* v_r_3406_; 
v_res_3405_ = l_Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Arith_CommRing_getOne_spec__0(v_00_u03b2_3402_, v_x_3403_, v_x_3404_);
lean_dec_ref(v_x_3404_);
lean_dec_ref(v_x_3403_);
v_r_3406_ = lean_box(v_res_3405_);
return v_r_3406_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Arith_CommRing_getOne_spec__0_spec__0(lean_object* v_00_u03b2_3407_, lean_object* v_x_3408_, size_t v_x_3409_, lean_object* v_x_3410_){
_start:
{
uint8_t v___x_3411_; 
v___x_3411_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Arith_CommRing_getOne_spec__0_spec__0___redArg(v_x_3408_, v_x_3409_, v_x_3410_);
return v___x_3411_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Arith_CommRing_getOne_spec__0_spec__0___boxed(lean_object* v_00_u03b2_3412_, lean_object* v_x_3413_, lean_object* v_x_3414_, lean_object* v_x_3415_){
_start:
{
size_t v_x_10041__boxed_3416_; uint8_t v_res_3417_; lean_object* v_r_3418_; 
v_x_10041__boxed_3416_ = lean_unbox_usize(v_x_3414_);
lean_dec(v_x_3414_);
v_res_3417_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Arith_CommRing_getOne_spec__0_spec__0(v_00_u03b2_3412_, v_x_3413_, v_x_10041__boxed_3416_, v_x_3415_);
lean_dec_ref(v_x_3415_);
lean_dec_ref(v_x_3413_);
v_r_3418_ = lean_box(v_res_3417_);
return v_r_3418_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Arith_CommRing_getOne_spec__0_spec__0_spec__1(lean_object* v_00_u03b2_3419_, lean_object* v_keys_3420_, lean_object* v_vals_3421_, lean_object* v_heq_3422_, lean_object* v_i_3423_, lean_object* v_k_3424_){
_start:
{
uint8_t v___x_3425_; 
v___x_3425_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Arith_CommRing_getOne_spec__0_spec__0_spec__1___redArg(v_keys_3420_, v_i_3423_, v_k_3424_);
return v___x_3425_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Arith_CommRing_getOne_spec__0_spec__0_spec__1___boxed(lean_object* v_00_u03b2_3426_, lean_object* v_keys_3427_, lean_object* v_vals_3428_, lean_object* v_heq_3429_, lean_object* v_i_3430_, lean_object* v_k_3431_){
_start:
{
uint8_t v_res_3432_; lean_object* v_r_3433_; 
v_res_3432_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Arith_CommRing_getOne_spec__0_spec__0_spec__1(v_00_u03b2_3426_, v_keys_3427_, v_vals_3428_, v_heq_3429_, v_i_3430_, v_k_3431_);
lean_dec_ref(v_k_3431_);
lean_dec_ref(v_vals_3428_);
lean_dec_ref(v_keys_3427_);
v_r_3433_ = lean_box(v_res_3432_);
return v_r_3433_;
}
}
lean_object* runtime_initialize_Lean_Meta_Tactic_Grind_SynthInstance(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Tactic_Grind_Arith_CommRing_Types(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Sym_Arith_Functions(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Sym_Arith_MonadVar(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Sym_Arith_Poly(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Meta_Tactic_Grind_Arith_CommRing_RingM(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Meta_Tactic_Grind_SynthInstance(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Grind_Arith_CommRing_Types(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Sym_Arith_Functions(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Sym_Arith_MonadVar(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Sym_Arith_Poly(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_Meta_Grind_Arith_CommRing_instMonadCommRingRingM = _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadCommRingRingM();
lean_mark_persistent(l_Lean_Meta_Grind_Arith_CommRing_instMonadCommRingRingM);
l_Lean_Meta_Grind_Arith_CommRing_instMonadCommRingStateRingM = _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadCommRingStateRingM();
lean_mark_persistent(l_Lean_Meta_Grind_Arith_CommRing_instMonadCommRingStateRingM);
l_Lean_Meta_Grind_Arith_CommRing_instMonadGetVarRingM = _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadGetVarRingM();
lean_mark_persistent(l_Lean_Meta_Grind_Arith_CommRing_instMonadGetVarRingM);
l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM = _init_l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM();
lean_mark_persistent(l_Lean_Meta_Grind_Arith_CommRing_instMonadMkVarRingM);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Meta_Tactic_Grind_Arith_CommRing_RingM(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Meta_Tactic_Grind_SynthInstance(uint8_t builtin);
lean_object* initialize_Lean_Meta_Tactic_Grind_Arith_CommRing_Types(uint8_t builtin);
lean_object* initialize_Lean_Meta_Sym_Arith_Functions(uint8_t builtin);
lean_object* initialize_Lean_Meta_Sym_Arith_MonadVar(uint8_t builtin);
lean_object* initialize_Lean_Meta_Sym_Arith_Poly(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Meta_Tactic_Grind_Arith_CommRing_RingM(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Meta_Tactic_Grind_SynthInstance(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Tactic_Grind_Arith_CommRing_Types(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Sym_Arith_Functions(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Sym_Arith_MonadVar(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Sym_Arith_Poly(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Grind_Arith_CommRing_RingM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Meta_Tactic_Grind_Arith_CommRing_RingM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Meta_Tactic_Grind_Arith_CommRing_RingM(builtin);
}
#ifdef __cplusplus
}
#endif
