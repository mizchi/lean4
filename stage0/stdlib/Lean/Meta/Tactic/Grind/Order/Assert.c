// Lean compiler output
// Module: Lean.Meta.Tactic.Grind.Order.Assert
// Imports: public import Lean.Meta.Tactic.Grind.Order.OrderM import Init.Grind.Propagator import Init.Grind.Order import Lean.Meta.Tactic.Grind.PropagatorAttr import Lean.Meta.Tactic.Grind.Order.Util import Lean.Meta.Tactic.Grind.Order.Proof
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
lean_object* l_Lean_Name_mkStr3(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_Name_append(lean_object*, lean_object*);
size_t lean_ptr_addr(lean_object*);
size_t lean_usize_shift_right(size_t, size_t);
uint64_t lean_usize_to_uint64(size_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_usize_to_nat(size_t);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
uint8_t lean_is_scalar(lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* l_Lean_Meta_Grind_Order_Weight_add(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_Order_getTableDist_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Meta_Grind_Order_Weight_compare(lean_object*, lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
size_t lean_usize_shift_left(size_t, size_t);
size_t lean_usize_sub(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
uint64_t lean_uint64_of_nat(lean_object*);
lean_object* l_Lean_PersistentHashMap_mkCollisionNode___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
uint8_t lean_usize_dec_le(size_t, size_t);
lean_object* l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
size_t lean_usize_mul(size_t, size_t);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_Order_modifyStruct___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_Order_getProof___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_Order_getStruct___redArg(lean_object*, lean_object*, lean_object*);
uint64_t lean_uint64_mix_hash(uint64_t, uint64_t);
lean_object* l_Lean_Meta_Grind_Order_get_x27___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_alreadyInternalized___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_isEqFalse___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_Order_Cnstr_getWeight___redArg(lean_object*);
uint8_t l_Lean_Meta_Grind_Order_Weight_isNeg(lean_object*);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_Order_ToPropagate_pp___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* l_Lean_Environment_setRecordingDeps(lean_object*, uint8_t);
lean_object* lean_st_ref_take(lean_object*);
double lean_float_of_nat(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_PersistentArray_push___redArg(lean_object*, lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_Order_getExpr___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_Order_Cnstr_pp___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_MessageData_ofFormat(lean_object*);
lean_object* l_Lean_stringToMessageData(lean_object*);
lean_object* l_Lean_MessageData_ofExpr(lean_object*);
lean_object* l_Int_repr(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_Order_isPartialOrder(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Meta_Grind_Order_Weight_isZero(lean_object*);
lean_object* l_Lean_Meta_Grind_Order_getDist_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_isEqv___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_isEqTrue___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Meta_Grind_Order_instDecidableLEWeight(lean_object*, lean_object*);
uint8_t lean_int_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
uint8_t lean_int_dec_lt(lean_object*, lean_object*);
lean_object* lean_nat_abs(lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* l_outOfBounds___redArg(lean_object*);
lean_object* l_Lean_PersistentArray_get_x21___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkConst(lean_object*, lean_object*);
lean_object* l_Lean_mkApp4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_pushEqTrue___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_indentExpr(lean_object*);
lean_object* l_Lean_Meta_Grind_Order_isPathViaZero___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_Order_mkTrans(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_instInhabitedGoalM___redArg();
lean_object* l_instInhabitedReaderT___redArg___lam__0___boxed(lean_object*, lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_Order_mkPropagateEqTrueProof(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_pushEqFalse___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_Order_mkPropagateEqFalseProof(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_Order_mkEqProofOfLeOfLe(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_infer_type(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_Int_mkType;
uint8_t lean_expr_eqv(lean_object*, lean_object*);
lean_object* l_Lean_mkApp7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_pushEqCore___redArg(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_Order_getCnstr_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_mkEqFalseProof(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_instInhabited___redArg();
lean_object* l_Lean_Meta_Grind_Order_mkUnsatProof(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_closeGoal(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_isInconsistent___redArg(lean_object*);
lean_object* l_Lean_Meta_Grind_Order_mkSelfUnsatProof(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkApp6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_Order_isInt(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_int_sub(lean_object*, lean_object*);
uint8_t lean_int_dec_le(lean_object*, lean_object*);
lean_object* l_Lean_Level_ofNat(lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
lean_object* l_Lean_Expr_const___override(lean_object*, lean_object*);
lean_object* lean_int_neg(lean_object*);
lean_object* l_Int_toNat(lean_object*);
lean_object* l_Lean_instToExprInt_mkNat(lean_object*);
lean_object* l_Lean_mkApp3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_Order_isLinearPreorder(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_eagerReflBoolTrue;
lean_object* l_Lean_Meta_Grind_Order_mkLinearOrdRingPrefix(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_Order_isRing(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_Order_mkLeLtLinearPrefix(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_Order_hasLt(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_Order_mkLeLinearPrefix(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkOfEqFalseCore(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_mkEqTrueProof(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_mkOfEqTrueCore(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_registerBuiltinDownwardPropagator(lean_object*, lean_object*);
lean_object* l_Lean_Meta_instMonadMetaM___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Core_instMonadCoreM___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_Order_getNodeId___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_Order_mkLePreorderPrefix(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_Order_mkOrdRingPrefix(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_instMonadEIO___redArg();
lean_object* lean_grind_mk_eq_proof(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_getDecLevel(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_app___override(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Sym_synthInstance(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkApp9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateRefT_x27_instMonad___redArg(lean_object*);
lean_object* l_Lean_Core_instMonadCoreM___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instFunctorOfMonad___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instFunctorOfMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instApplicativeOfMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instApplicativeOfMonad___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instApplicativeOfMonad___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_instMonadMetaM___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instMonad___redArg(lean_object*);
lean_object* l_UInt64_ofNat___boxed(lean_object*);
lean_object* l_instHashableProd___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
lean_object* l_instDecidableEqNat___boxed(lean_object*, lean_object*);
lean_object* l_instBEqOfDecidableEq___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
lean_object* l_instBEqProd___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_find_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_List_forM___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_Order_mkPropagateSelfEqTrueProof(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_Order_mkPropagateSelfEqFalseProof(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_mkProofForPath_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_mkProofForPath_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_panic___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_mkProofForPath_spec__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_panic___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_mkProofForPath_spec__0___closed__0;
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_mkProofForPath_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_mkProofForPath_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_mkProofForPath___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 36, .m_capacity = 36, .m_length = 35, .m_data = "Lean.Meta.Tactic.Grind.Order.Assert"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_mkProofForPath___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_mkProofForPath___closed__0_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_mkProofForPath___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 84, .m_capacity = 84, .m_length = 83, .m_data = "_private.Lean.Meta.Tactic.Grind.Order.Assert.0.Lean.Meta.Grind.Order.mkProofForPath"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_mkProofForPath___closed__1 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_mkProofForPath___closed__1_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_mkProofForPath___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "unreachable code has been reached"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_mkProofForPath___closed__2 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_mkProofForPath___closed__2_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_mkProofForPath___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_mkProofForPath___closed__3;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_mkProofForPath(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_mkProofForPath___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_getDist_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_getDist_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_getDist_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_getDist_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_getDist___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 62, .m_capacity = 62, .m_length = 61, .m_data = "internal `grind` error, order module failed to find path from"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_getDist___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_getDist___closed__0_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_getDist___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_getDist___closed__1;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_getDist___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "\nto"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_getDist___closed__2 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_getDist___closed__2_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_getDist___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_getDist___closed__3;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_getDist(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_getDist___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_getDist_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_getDist_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setUnsat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setUnsat___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist_spec__0_spec__0_spec__1_spec__3___redArg___usize(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist_spec__0_spec__0_spec__1_spec__3___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist_spec__0_spec__0_spec__1_spec__3___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist_spec__0_spec__0___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist_spec__0_spec__0___redArg___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist_spec__0_spec__0_spec__2___redArg(size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist_spec__0_spec__0___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist_spec__0_spec__0_spec__2___redArg___usize(size_t, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist_spec__0_spec__0_spec__2___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist_spec__0_spec__0_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_modifyAux___at___00Lean_PersistentArray_modify___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist_spec__1_spec__2(lean_object*, lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_modifyAux___at___00Lean_PersistentArray_modify___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_modify___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_modify___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist_spec__0_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist_spec__0_spec__0_spec__2(lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist_spec__0_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist_spec__0_spec__0_spec__1_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_modifyAux___at___00Lean_PersistentArray_modify___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setProof_spec__0_spec__0(lean_object*, lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_modifyAux___at___00Lean_PersistentArray_modify___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setProof_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_modify___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setProof_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_modify___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setProof_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setProof___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setProof___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setProof___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setProof___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setProof(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setProof___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_isShorter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_isShorter___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_isShorter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_isShorter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate___lam__0(lean_object*, lean_object*);
static lean_once_cell_t l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate_spec__0___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static double l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate_spec__0___redArg___closed__0;
static const lean_string_object l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate_spec__0___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate_spec__0___redArg___closed__1 = (const lean_object*)&l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate_spec__0___redArg___closed__1_value;
static const lean_array_object l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate_spec__0___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate_spec__0___redArg___closed__2 = (const lean_object*)&l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate_spec__0___redArg___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "grind"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate___closed__0_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "debug"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate___closed__1 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate___closed__1_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "order"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate___closed__2 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate___closed__2_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "propagate"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate___closed__3 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate___closed__3_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate___closed__0_value),LEAN_SCALAR_PTR_LITERAL(223, 115, 241, 203, 181, 236, 81, 221)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate___closed__4_value_aux_0),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate___closed__1_value),LEAN_SCALAR_PTR_LITERAL(92, 174, 15, 22, 76, 124, 59, 78)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate___closed__4_value_aux_1),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate___closed__2_value),LEAN_SCALAR_PTR_LITERAL(103, 118, 119, 155, 86, 132, 17, 202)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate___closed__4_value_aux_2),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate___closed__3_value),LEAN_SCALAR_PTR_LITERAL(142, 44, 102, 149, 148, 89, 41, 13)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate___closed__4 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate___closed__4_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "trace"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate___closed__5 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate___closed__5_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate___closed__5_value),LEAN_SCALAR_PTR_LITERAL(212, 145, 141, 177, 67, 149, 127, 197)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate___closed__6 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate___closed__6_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate___closed__7;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_propagateEqTrue_spec__0_spec__0_spec__1___redArg___usize(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_propagateEqTrue_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_propagateEqTrue_spec__0_spec__0_spec__1___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_propagateEqTrue_spec__0_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_propagateEqTrue_spec__0_spec__0___redArg(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_propagateEqTrue_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_propagateEqTrue_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_propagateEqTrue_spec__0___redArg___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_Grind_Order_propagateEqTrue___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l_Lean_Meta_Grind_Order_propagateEqTrue___closed__0 = (const lean_object*)&l_Lean_Meta_Grind_Order_propagateEqTrue___closed__0_value;
static const lean_string_object l_Lean_Meta_Grind_Order_propagateEqTrue___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "Grind"};
static const lean_object* l_Lean_Meta_Grind_Order_propagateEqTrue___closed__1 = (const lean_object*)&l_Lean_Meta_Grind_Order_propagateEqTrue___closed__1_value;
static const lean_string_object l_Lean_Meta_Grind_Order_propagateEqTrue___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "Order"};
static const lean_object* l_Lean_Meta_Grind_Order_propagateEqTrue___closed__2 = (const lean_object*)&l_Lean_Meta_Grind_Order_propagateEqTrue___closed__2_value;
static const lean_string_object l_Lean_Meta_Grind_Order_propagateEqTrue___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "eq_trans_true"};
static const lean_object* l_Lean_Meta_Grind_Order_propagateEqTrue___closed__3 = (const lean_object*)&l_Lean_Meta_Grind_Order_propagateEqTrue___closed__3_value;
static const lean_ctor_object l_Lean_Meta_Grind_Order_propagateEqTrue___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Grind_Order_propagateEqTrue___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Meta_Grind_Order_propagateEqTrue___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_Order_propagateEqTrue___closed__4_value_aux_0),((lean_object*)&l_Lean_Meta_Grind_Order_propagateEqTrue___closed__1_value),LEAN_SCALAR_PTR_LITERAL(116, 4, 170, 185, 29, 24, 60, 188)}};
static const lean_ctor_object l_Lean_Meta_Grind_Order_propagateEqTrue___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_Order_propagateEqTrue___closed__4_value_aux_1),((lean_object*)&l_Lean_Meta_Grind_Order_propagateEqTrue___closed__2_value),LEAN_SCALAR_PTR_LITERAL(21, 231, 162, 19, 121, 184, 103, 23)}};
static const lean_ctor_object l_Lean_Meta_Grind_Order_propagateEqTrue___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_Order_propagateEqTrue___closed__4_value_aux_2),((lean_object*)&l_Lean_Meta_Grind_Order_propagateEqTrue___closed__3_value),LEAN_SCALAR_PTR_LITERAL(124, 15, 222, 194, 99, 23, 253, 188)}};
static const lean_object* l_Lean_Meta_Grind_Order_propagateEqTrue___closed__4 = (const lean_object*)&l_Lean_Meta_Grind_Order_propagateEqTrue___closed__4_value;
static lean_once_cell_t l_Lean_Meta_Grind_Order_propagateEqTrue___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Order_propagateEqTrue___closed__5;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Order_propagateEqTrue(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Order_propagateEqTrue___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_propagateEqTrue_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_propagateEqTrue_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_propagateEqTrue_spec__0_spec__0(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_propagateEqTrue_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_propagateEqTrue_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_propagateEqTrue_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_Meta_Grind_Order_propagateSelfEqTrue_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_Meta_Grind_Order_propagateSelfEqTrue_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_Grind_Order_propagateSelfEqTrue___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 42, .m_capacity = 42, .m_length = 41, .m_data = "Lean.Meta.Grind.Order.propagateSelfEqTrue"};
static const lean_object* l_Lean_Meta_Grind_Order_propagateSelfEqTrue___closed__0 = (const lean_object*)&l_Lean_Meta_Grind_Order_propagateSelfEqTrue___closed__0_value;
static const lean_string_object l_Lean_Meta_Grind_Order_propagateSelfEqTrue___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "assertion violation: c.u == c.v\n  "};
static const lean_object* l_Lean_Meta_Grind_Order_propagateSelfEqTrue___closed__1 = (const lean_object*)&l_Lean_Meta_Grind_Order_propagateSelfEqTrue___closed__1_value;
static lean_once_cell_t l_Lean_Meta_Grind_Order_propagateSelfEqTrue___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Order_propagateSelfEqTrue___closed__2;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Order_propagateSelfEqTrue(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Order_propagateSelfEqTrue___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_Grind_Order_propagateEqFalse___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "eq_trans_false"};
static const lean_object* l_Lean_Meta_Grind_Order_propagateEqFalse___closed__0 = (const lean_object*)&l_Lean_Meta_Grind_Order_propagateEqFalse___closed__0_value;
static const lean_ctor_object l_Lean_Meta_Grind_Order_propagateEqFalse___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Grind_Order_propagateEqTrue___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Meta_Grind_Order_propagateEqFalse___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_Order_propagateEqFalse___closed__1_value_aux_0),((lean_object*)&l_Lean_Meta_Grind_Order_propagateEqTrue___closed__1_value),LEAN_SCALAR_PTR_LITERAL(116, 4, 170, 185, 29, 24, 60, 188)}};
static const lean_ctor_object l_Lean_Meta_Grind_Order_propagateEqFalse___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_Order_propagateEqFalse___closed__1_value_aux_1),((lean_object*)&l_Lean_Meta_Grind_Order_propagateEqTrue___closed__2_value),LEAN_SCALAR_PTR_LITERAL(21, 231, 162, 19, 121, 184, 103, 23)}};
static const lean_ctor_object l_Lean_Meta_Grind_Order_propagateEqFalse___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_Order_propagateEqFalse___closed__1_value_aux_2),((lean_object*)&l_Lean_Meta_Grind_Order_propagateEqFalse___closed__0_value),LEAN_SCALAR_PTR_LITERAL(127, 213, 247, 44, 34, 57, 174, 253)}};
static const lean_object* l_Lean_Meta_Grind_Order_propagateEqFalse___closed__1 = (const lean_object*)&l_Lean_Meta_Grind_Order_propagateEqFalse___closed__1_value;
static lean_once_cell_t l_Lean_Meta_Grind_Order_propagateEqFalse___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Order_propagateEqFalse___closed__2;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Order_propagateEqFalse(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Order_propagateEqFalse___boxed(lean_object**);
static const lean_string_object l_Lean_Meta_Grind_Order_propagateSelfEqFalse___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 43, .m_capacity = 43, .m_length = 42, .m_data = "Lean.Meta.Grind.Order.propagateSelfEqFalse"};
static const lean_object* l_Lean_Meta_Grind_Order_propagateSelfEqFalse___closed__0 = (const lean_object*)&l_Lean_Meta_Grind_Order_propagateSelfEqFalse___closed__0_value;
static lean_once_cell_t l_Lean_Meta_Grind_Order_propagateSelfEqFalse___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Order_propagateSelfEqFalse___closed__1;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Order_propagateSelfEqFalse(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Order_propagateSelfEqFalse___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagatePending_getOriginal_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagatePending_getOriginal_x3f___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagatePending_getOriginal_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagatePending_getOriginal_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagatePending___lam__0(lean_object*);
static const lean_string_object l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagatePending_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "nat_eq"};
static const lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagatePending_spec__0___redArg___closed__0 = (const lean_object*)&l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagatePending_spec__0___redArg___closed__0_value;
static const lean_ctor_object l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagatePending_spec__0___redArg___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Grind_Order_propagateEqTrue___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagatePending_spec__0___redArg___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagatePending_spec__0___redArg___closed__1_value_aux_0),((lean_object*)&l_Lean_Meta_Grind_Order_propagateEqTrue___closed__1_value),LEAN_SCALAR_PTR_LITERAL(116, 4, 170, 185, 29, 24, 60, 188)}};
static const lean_ctor_object l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagatePending_spec__0___redArg___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagatePending_spec__0___redArg___closed__1_value_aux_1),((lean_object*)&l_Lean_Meta_Grind_Order_propagateEqTrue___closed__2_value),LEAN_SCALAR_PTR_LITERAL(21, 231, 162, 19, 121, 184, 103, 23)}};
static const lean_ctor_object l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagatePending_spec__0___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagatePending_spec__0___redArg___closed__1_value_aux_2),((lean_object*)&l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagatePending_spec__0___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(82, 240, 39, 1, 35, 212, 161, 83)}};
static const lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagatePending_spec__0___redArg___closed__1 = (const lean_object*)&l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagatePending_spec__0___redArg___closed__1_value;
static lean_once_cell_t l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagatePending_spec__0___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagatePending_spec__0___redArg___closed__2;
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagatePending_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagatePending_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagatePending___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagatePending___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagatePending___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagatePending___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagatePending(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagatePending___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagatePending_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagatePending_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_isAlreadyTrue___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_isAlreadyTrue___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_isAlreadyTrue(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_isAlreadyTrue___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqTrue___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "check_eq_true"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqTrue___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqTrue___closed__0_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqTrue___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate___closed__0_value),LEAN_SCALAR_PTR_LITERAL(223, 115, 241, 203, 181, 236, 81, 221)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqTrue___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqTrue___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate___closed__1_value),LEAN_SCALAR_PTR_LITERAL(92, 174, 15, 22, 76, 124, 59, 78)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqTrue___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqTrue___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate___closed__2_value),LEAN_SCALAR_PTR_LITERAL(103, 118, 119, 155, 86, 132, 17, 202)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqTrue___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqTrue___closed__1_value_aux_2),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqTrue___closed__0_value),LEAN_SCALAR_PTR_LITERAL(234, 223, 60, 213, 11, 195, 227, 109)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqTrue___closed__1 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqTrue___closed__1_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqTrue___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqTrue___closed__2;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqTrue___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ", "};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqTrue___closed__3 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqTrue___closed__3_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqTrue___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqTrue___closed__4;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqTrue___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 2, .m_data = "-ε"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqTrue___closed__5 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqTrue___closed__5_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqTrue(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqTrue___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_isAlreadyFalse___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_isAlreadyFalse___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_isAlreadyFalse(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_isAlreadyFalse___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqFalse___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "check_eq_false"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqFalse___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqFalse___closed__0_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqFalse___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate___closed__0_value),LEAN_SCALAR_PTR_LITERAL(223, 115, 241, 203, 181, 236, 81, 221)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqFalse___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqFalse___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate___closed__1_value),LEAN_SCALAR_PTR_LITERAL(92, 174, 15, 22, 76, 124, 59, 78)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqFalse___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqFalse___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate___closed__2_value),LEAN_SCALAR_PTR_LITERAL(103, 118, 119, 155, 86, 132, 17, 202)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqFalse___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqFalse___closed__1_value_aux_2),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqFalse___closed__0_value),LEAN_SCALAR_PTR_LITERAL(60, 206, 15, 111, 12, 66, 29, 128)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqFalse___closed__1 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqFalse___closed__1_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqFalse___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqFalse___closed__2;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqFalse___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = " "};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqFalse___closed__3 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqFalse___closed__3_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqFalse___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqFalse___closed__4;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqFalse(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqFalse___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_forEachCnstrsOf___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_forEachCnstrsOf___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_forEachCnstrsOf___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_forEachCnstrsOf___closed__0;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_forEachCnstrsOf___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_forEachCnstrsOf___closed__1;
static const lean_closure_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_forEachCnstrsOf___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Core_instMonadCoreM___lam__0___boxed, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_forEachCnstrsOf___closed__2 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_forEachCnstrsOf___closed__2_value;
static const lean_closure_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_forEachCnstrsOf___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Core_instMonadCoreM___lam__1___boxed, .m_arity = 7, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_forEachCnstrsOf___closed__3 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_forEachCnstrsOf___closed__3_value;
static const lean_closure_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_forEachCnstrsOf___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_instMonadMetaM___lam__0___boxed, .m_arity = 7, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_forEachCnstrsOf___closed__4 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_forEachCnstrsOf___closed__4_value;
static const lean_closure_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_forEachCnstrsOf___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_instMonadMetaM___lam__1___boxed, .m_arity = 9, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_forEachCnstrsOf___closed__5 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_forEachCnstrsOf___closed__5_value;
static const lean_closure_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_forEachCnstrsOf___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_UInt64_ofNat___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_forEachCnstrsOf___closed__6 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_forEachCnstrsOf___closed__6_value;
static const lean_closure_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_forEachCnstrsOf___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instHashableProd___redArg___lam__0___boxed, .m_arity = 3, .m_num_fixed = 2, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_forEachCnstrsOf___closed__6_value),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_forEachCnstrsOf___closed__6_value)} };
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_forEachCnstrsOf___closed__7 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_forEachCnstrsOf___closed__7_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_forEachCnstrsOf___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_forEachCnstrsOf___closed__8;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_forEachCnstrsOf___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_forEachCnstrsOf___closed__9;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_forEachCnstrsOf(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_forEachCnstrsOf___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqCore_getOriginal_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqCore_getOriginal_x3f___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqCore_getOriginal_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqCore_getOriginal_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqCore(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqCore___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEq___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagate_spec__0_spec__0_spec__1___flat___redArg___usize(lean_object*, lean_object*, size_t, size_t, size_t);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagate_spec__0_spec__0_spec__1___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagate_spec__0_spec__0_spec__1___flat___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagate_spec__0_spec__0_spec__1___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagate_spec__0_spec__0___redArg(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagate_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagate_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagate_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forM___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagate_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forM___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagate_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forM___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagate_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forM___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagate_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagate(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagate___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagate_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagate_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagate_spec__0_spec__0(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagate_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagate_spec__0_spec__0_spec__1___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagate_spec__0_spec__0_spec__1___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagate_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagate_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0_spec__0_spec__1_spec__4___redArg___usize(lean_object*, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0_spec__0_spec__1_spec__4___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0_spec__0_spec__1_spec__4___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0_spec__0_spec__2___redArg___usize___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0_spec__0_spec__2___redArg___usize___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0_spec__0_spec__2___redArg(size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0_spec__0___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0_spec__0_spec__2___redArg___usize(size_t, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0_spec__0_spec__2___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0_spec__0_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__2_spec__3_spec__6___redArg___usize(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__2_spec__3_spec__6___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__2_spec__3_spec__6___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__2_spec__3_spec__6___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__2_spec__3___redArg(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__2_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__2___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forM___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forM___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__2_spec__3(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__2_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0_spec__0_spec__2(lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__2_spec__3_spec__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__2_spec__3_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0_spec__0_spec__1_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagateViaZero_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagateViaZero_spec__0___redArg___boxed(lean_object**);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagateViaZero_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagateViaZero_spec__1___redArg___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagateViaZero(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagateViaZero___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagateViaZero_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagateViaZero_spec__0___boxed(lean_object**);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagateViaZero_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagateViaZero_spec__1___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_updateIfShorter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_updateIfShorter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__0___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__1___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__3_spec__3_spec__4_spec__6___redArg___usize(lean_object*, lean_object*, lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__3_spec__3_spec__4_spec__6___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__3_spec__3_spec__4_spec__6___redArg___usize___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__3_spec__3_spec__4_spec__6___redArg___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__3_spec__3_spec__4_spec__5___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__3_spec__3_spec__4___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__3_spec__3_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__3_spec__3_spec__4_spec__5___redArg___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forIn___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__3___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forIn___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__3___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forIn___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__3___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forIn___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update___closed__0_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update___closed__1;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forIn___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forIn___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__3___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__3_spec__3___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__3_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__3_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__3_spec__3___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__3_spec__3_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__3_spec__3_spec__4___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__3_spec__3_spec__4_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__3_spec__3_spec__4_spec__5___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__3_spec__3_spec__4_spec__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__3_spec__3_spec__4_spec__6___boxed(lean_object**);
static const lean_string_object l_Lean_Meta_Grind_Order_addEdge___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "add_edge"};
static const lean_object* l_Lean_Meta_Grind_Order_addEdge___closed__0 = (const lean_object*)&l_Lean_Meta_Grind_Order_addEdge___closed__0_value;
static const lean_ctor_object l_Lean_Meta_Grind_Order_addEdge___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate___closed__0_value),LEAN_SCALAR_PTR_LITERAL(223, 115, 241, 203, 181, 236, 81, 221)}};
static const lean_ctor_object l_Lean_Meta_Grind_Order_addEdge___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_Order_addEdge___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate___closed__1_value),LEAN_SCALAR_PTR_LITERAL(92, 174, 15, 22, 76, 124, 59, 78)}};
static const lean_ctor_object l_Lean_Meta_Grind_Order_addEdge___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_Order_addEdge___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate___closed__2_value),LEAN_SCALAR_PTR_LITERAL(103, 118, 119, 155, 86, 132, 17, 202)}};
static const lean_ctor_object l_Lean_Meta_Grind_Order_addEdge___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_Order_addEdge___closed__1_value_aux_2),((lean_object*)&l_Lean_Meta_Grind_Order_addEdge___closed__0_value),LEAN_SCALAR_PTR_LITERAL(209, 172, 169, 19, 106, 199, 68, 136)}};
static const lean_object* l_Lean_Meta_Grind_Order_addEdge___closed__1 = (const lean_object*)&l_Lean_Meta_Grind_Order_addEdge___closed__1_value;
static lean_once_cell_t l_Lean_Meta_Grind_Order_addEdge___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Order_addEdge___closed__2;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Order_addEdge(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Order_addEdge___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqTrue___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "eq_mp"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqTrue___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqTrue___closed__0_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqTrue___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Grind_Order_propagateEqTrue___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqTrue___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqTrue___closed__1_value_aux_0),((lean_object*)&l_Lean_Meta_Grind_Order_propagateEqTrue___closed__1_value),LEAN_SCALAR_PTR_LITERAL(116, 4, 170, 185, 29, 24, 60, 188)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqTrue___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqTrue___closed__1_value_aux_1),((lean_object*)&l_Lean_Meta_Grind_Order_propagateEqTrue___closed__2_value),LEAN_SCALAR_PTR_LITERAL(21, 231, 162, 19, 121, 184, 103, 23)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqTrue___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqTrue___closed__1_value_aux_2),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqTrue___closed__0_value),LEAN_SCALAR_PTR_LITERAL(142, 160, 125, 46, 156, 174, 144, 143)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqTrue___closed__1 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqTrue___closed__1_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqTrue___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqTrue___closed__2;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqTrue___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "assert"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqTrue___closed__3 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqTrue___closed__3_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqTrue___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate___closed__0_value),LEAN_SCALAR_PTR_LITERAL(223, 115, 241, 203, 181, 236, 81, 221)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqTrue___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqTrue___closed__4_value_aux_0),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate___closed__2_value),LEAN_SCALAR_PTR_LITERAL(40, 139, 28, 5, 248, 187, 127, 111)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqTrue___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqTrue___closed__4_value_aux_1),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqTrue___closed__3_value),LEAN_SCALAR_PTR_LITERAL(118, 196, 12, 238, 101, 107, 106, 246)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqTrue___closed__4 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqTrue___closed__4_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqTrue___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqTrue___closed__5;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqTrue(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqTrue___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "int_lt"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__0_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Grind_Order_propagateEqTrue___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__1_value_aux_0),((lean_object*)&l_Lean_Meta_Grind_Order_propagateEqTrue___closed__1_value),LEAN_SCALAR_PTR_LITERAL(116, 4, 170, 185, 29, 24, 60, 188)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__1_value_aux_1),((lean_object*)&l_Lean_Meta_Grind_Order_propagateEqTrue___closed__2_value),LEAN_SCALAR_PTR_LITERAL(21, 231, 162, 19, 121, 184, 103, 23)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__1_value_aux_2),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__0_value),LEAN_SCALAR_PTR_LITERAL(159, 110, 8, 88, 103, 54, 255, 233)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__1 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__1_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__2;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__3;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Neg"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__4 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__4_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "neg"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__5 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__5_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__6_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__4_value),LEAN_SCALAR_PTR_LITERAL(94, 4, 109, 108, 64, 81, 153, 133)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__6_value_aux_0),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__5_value),LEAN_SCALAR_PTR_LITERAL(105, 26, 70, 221, 245, 238, 127, 238)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__6 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__6_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__7;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__8;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__9;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Int"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__10 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__10_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__10_value),LEAN_SCALAR_PTR_LITERAL(61, 25, 98, 154, 117, 127, 69, 97)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__11 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__11_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__12;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "instNegInt"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__13 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__13_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__14_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__10_value),LEAN_SCALAR_PTR_LITERAL(61, 25, 98, 154, 117, 127, 69, 97)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__14_value_aux_0),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__13_value),LEAN_SCALAR_PTR_LITERAL(217, 109, 233, 1, 211, 122, 77, 88)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__14 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__14_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__15;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "le_of_not_lt"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__16 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__16_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__17_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Grind_Order_propagateEqTrue___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__17_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__17_value_aux_0),((lean_object*)&l_Lean_Meta_Grind_Order_propagateEqTrue___closed__1_value),LEAN_SCALAR_PTR_LITERAL(116, 4, 170, 185, 29, 24, 60, 188)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__17_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__17_value_aux_1),((lean_object*)&l_Lean_Meta_Grind_Order_propagateEqTrue___closed__2_value),LEAN_SCALAR_PTR_LITERAL(21, 231, 162, 19, 121, 184, 103, 23)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__17_value_aux_2),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__16_value),LEAN_SCALAR_PTR_LITERAL(68, 55, 231, 12, 192, 19, 143, 220)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__17 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__17_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "le_of_not_le"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__18 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__18_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__19_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Grind_Order_propagateEqTrue___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__19_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__19_value_aux_0),((lean_object*)&l_Lean_Meta_Grind_Order_propagateEqTrue___closed__1_value),LEAN_SCALAR_PTR_LITERAL(116, 4, 170, 185, 29, 24, 60, 188)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__19_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__19_value_aux_1),((lean_object*)&l_Lean_Meta_Grind_Order_propagateEqTrue___closed__2_value),LEAN_SCALAR_PTR_LITERAL(21, 231, 162, 19, 121, 184, 103, 23)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__19_value_aux_2),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__18_value),LEAN_SCALAR_PTR_LITERAL(22, 234, 13, 233, 13, 1, 104, 14)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__19 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__19_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "lt_of_not_le"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__20 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__20_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__21_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Grind_Order_propagateEqTrue___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__21_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__21_value_aux_0),((lean_object*)&l_Lean_Meta_Grind_Order_propagateEqTrue___closed__1_value),LEAN_SCALAR_PTR_LITERAL(116, 4, 170, 185, 29, 24, 60, 188)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__21_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__21_value_aux_1),((lean_object*)&l_Lean_Meta_Grind_Order_propagateEqTrue___closed__2_value),LEAN_SCALAR_PTR_LITERAL(21, 231, 162, 19, 121, 184, 103, 23)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__21_value_aux_2),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__20_value),LEAN_SCALAR_PTR_LITERAL(12, 166, 193, 80, 9, 231, 149, 58)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__21 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__21_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "le_of_not_lt_k"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__22 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__22_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__23_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Grind_Order_propagateEqTrue___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__23_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__23_value_aux_0),((lean_object*)&l_Lean_Meta_Grind_Order_propagateEqTrue___closed__1_value),LEAN_SCALAR_PTR_LITERAL(116, 4, 170, 185, 29, 24, 60, 188)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__23_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__23_value_aux_1),((lean_object*)&l_Lean_Meta_Grind_Order_propagateEqTrue___closed__2_value),LEAN_SCALAR_PTR_LITERAL(21, 231, 162, 19, 121, 184, 103, 23)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__23_value_aux_2),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__22_value),LEAN_SCALAR_PTR_LITERAL(106, 102, 104, 31, 59, 68, 161, 180)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__23 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__23_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "lt_of_not_le_k"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__24 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__24_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__25_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Grind_Order_propagateEqTrue___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__25_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__25_value_aux_0),((lean_object*)&l_Lean_Meta_Grind_Order_propagateEqTrue___closed__1_value),LEAN_SCALAR_PTR_LITERAL(116, 4, 170, 185, 29, 24, 60, 188)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__25_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__25_value_aux_1),((lean_object*)&l_Lean_Meta_Grind_Order_propagateEqTrue___closed__2_value),LEAN_SCALAR_PTR_LITERAL(21, 231, 162, 19, 121, 184, 103, 23)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__25_value_aux_2),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__24_value),LEAN_SCALAR_PTR_LITERAL(103, 116, 151, 104, 206, 219, 96, 226)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__25 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__25_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "eq_mp_not"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__26 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__26_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__27_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Grind_Order_propagateEqTrue___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__27_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__27_value_aux_0),((lean_object*)&l_Lean_Meta_Grind_Order_propagateEqTrue___closed__1_value),LEAN_SCALAR_PTR_LITERAL(116, 4, 170, 185, 29, 24, 60, 188)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__27_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__27_value_aux_1),((lean_object*)&l_Lean_Meta_Grind_Order_propagateEqTrue___closed__2_value),LEAN_SCALAR_PTR_LITERAL(21, 231, 162, 19, 121, 184, 103, 23)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__27_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__27_value_aux_2),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__26_value),LEAN_SCALAR_PTR_LITERAL(251, 101, 191, 216, 104, 179, 193, 169)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__27 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__27_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__28_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__28;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__29_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 2, .m_data = "¬ "};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__29 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__29_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__30_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__30;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_getStructIdOf_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_getStructIdOf_x3f___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_getStructIdOf_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_getStructIdOf_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateIneq_go___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "eq_trans_false'"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateIneq_go___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateIneq_go___closed__0_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateIneq_go___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Grind_Order_propagateEqTrue___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateIneq_go___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateIneq_go___closed__1_value_aux_0),((lean_object*)&l_Lean_Meta_Grind_Order_propagateEqTrue___closed__1_value),LEAN_SCALAR_PTR_LITERAL(116, 4, 170, 185, 29, 24, 60, 188)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateIneq_go___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateIneq_go___closed__1_value_aux_1),((lean_object*)&l_Lean_Meta_Grind_Order_propagateEqTrue___closed__2_value),LEAN_SCALAR_PTR_LITERAL(21, 231, 162, 19, 121, 184, 103, 23)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateIneq_go___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateIneq_go___closed__1_value_aux_2),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateIneq_go___closed__0_value),LEAN_SCALAR_PTR_LITERAL(202, 158, 115, 194, 144, 122, 19, 107)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateIneq_go___closed__1 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateIneq_go___closed__1_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateIneq_go___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateIneq_go___closed__2;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateIneq_go___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "eq_trans_true'"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateIneq_go___closed__3 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateIneq_go___closed__3_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateIneq_go___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Grind_Order_propagateEqTrue___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateIneq_go___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateIneq_go___closed__4_value_aux_0),((lean_object*)&l_Lean_Meta_Grind_Order_propagateEqTrue___closed__1_value),LEAN_SCALAR_PTR_LITERAL(116, 4, 170, 185, 29, 24, 60, 188)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateIneq_go___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateIneq_go___closed__4_value_aux_1),((lean_object*)&l_Lean_Meta_Grind_Order_propagateEqTrue___closed__2_value),LEAN_SCALAR_PTR_LITERAL(21, 231, 162, 19, 121, 184, 103, 23)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateIneq_go___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateIneq_go___closed__4_value_aux_2),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateIneq_go___closed__3_value),LEAN_SCALAR_PTR_LITERAL(38, 24, 59, 247, 190, 28, 198, 137)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateIneq_go___closed__4 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateIneq_go___closed__4_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateIneq_go___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateIneq_go___closed__5;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateIneq_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateIneq_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateIneq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateIneq___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLE(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLE___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLE___regBuiltin___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLE_declare__1___closed__0_00___x40_Lean_Meta_Tactic_Grind_Order_Assert_4281489886____hygCtx___hyg_9__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateIneq___boxed, .m_arity = 12, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLE___regBuiltin___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLE_declare__1___closed__0_00___x40_Lean_Meta_Tactic_Grind_Order_Assert_4281489886____hygCtx___hyg_9_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLE___regBuiltin___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLE_declare__1___closed__0_00___x40_Lean_Meta_Tactic_Grind_Order_Assert_4281489886____hygCtx___hyg_9__value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLE___regBuiltin___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLE_declare__1___closed__1_00___x40_Lean_Meta_Tactic_Grind_Order_Assert_4281489886____hygCtx___hyg_9__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "LE"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLE___regBuiltin___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLE_declare__1___closed__1_00___x40_Lean_Meta_Tactic_Grind_Order_Assert_4281489886____hygCtx___hyg_9_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLE___regBuiltin___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLE_declare__1___closed__1_00___x40_Lean_Meta_Tactic_Grind_Order_Assert_4281489886____hygCtx___hyg_9__value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLE___regBuiltin___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLE_declare__1___closed__2_00___x40_Lean_Meta_Tactic_Grind_Order_Assert_4281489886____hygCtx___hyg_9__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "le"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLE___regBuiltin___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLE_declare__1___closed__2_00___x40_Lean_Meta_Tactic_Grind_Order_Assert_4281489886____hygCtx___hyg_9_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLE___regBuiltin___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLE_declare__1___closed__2_00___x40_Lean_Meta_Tactic_Grind_Order_Assert_4281489886____hygCtx___hyg_9__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLE___regBuiltin___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLE_declare__1___closed__3_00___x40_Lean_Meta_Tactic_Grind_Order_Assert_4281489886____hygCtx___hyg_9__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLE___regBuiltin___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLE_declare__1___closed__1_00___x40_Lean_Meta_Tactic_Grind_Order_Assert_4281489886____hygCtx___hyg_9__value),LEAN_SCALAR_PTR_LITERAL(216, 149, 183, 186, 191, 145, 216, 115)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLE___regBuiltin___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLE_declare__1___closed__3_00___x40_Lean_Meta_Tactic_Grind_Order_Assert_4281489886____hygCtx___hyg_9__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLE___regBuiltin___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLE_declare__1___closed__3_00___x40_Lean_Meta_Tactic_Grind_Order_Assert_4281489886____hygCtx___hyg_9__value_aux_0),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLE___regBuiltin___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLE_declare__1___closed__2_00___x40_Lean_Meta_Tactic_Grind_Order_Assert_4281489886____hygCtx___hyg_9__value),LEAN_SCALAR_PTR_LITERAL(109, 14, 90, 172, 72, 170, 136, 101)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLE___regBuiltin___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLE_declare__1___closed__3_00___x40_Lean_Meta_Tactic_Grind_Order_Assert_4281489886____hygCtx___hyg_9_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLE___regBuiltin___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLE_declare__1___closed__3_00___x40_Lean_Meta_Tactic_Grind_Order_Assert_4281489886____hygCtx___hyg_9__value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLE___regBuiltin___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLE_declare__1_00___x40_Lean_Meta_Tactic_Grind_Order_Assert_4281489886____hygCtx___hyg_9_();
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLE___regBuiltin___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLE_declare__1_00___x40_Lean_Meta_Tactic_Grind_Order_Assert_4281489886____hygCtx___hyg_9____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLT(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLT___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLT___regBuiltin___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLT_declare__1___closed__0_00___x40_Lean_Meta_Tactic_Grind_Order_Assert_1204040634____hygCtx___hyg_9__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "LT"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLT___regBuiltin___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLT_declare__1___closed__0_00___x40_Lean_Meta_Tactic_Grind_Order_Assert_1204040634____hygCtx___hyg_9_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLT___regBuiltin___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLT_declare__1___closed__0_00___x40_Lean_Meta_Tactic_Grind_Order_Assert_1204040634____hygCtx___hyg_9__value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLT___regBuiltin___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLT_declare__1___closed__1_00___x40_Lean_Meta_Tactic_Grind_Order_Assert_1204040634____hygCtx___hyg_9__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "lt"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLT___regBuiltin___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLT_declare__1___closed__1_00___x40_Lean_Meta_Tactic_Grind_Order_Assert_1204040634____hygCtx___hyg_9_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLT___regBuiltin___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLT_declare__1___closed__1_00___x40_Lean_Meta_Tactic_Grind_Order_Assert_1204040634____hygCtx___hyg_9__value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLT___regBuiltin___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLT_declare__1___closed__2_00___x40_Lean_Meta_Tactic_Grind_Order_Assert_1204040634____hygCtx___hyg_9__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLT___regBuiltin___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLT_declare__1___closed__0_00___x40_Lean_Meta_Tactic_Grind_Order_Assert_1204040634____hygCtx___hyg_9__value),LEAN_SCALAR_PTR_LITERAL(71, 235, 154, 184, 62, 135, 30, 248)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLT___regBuiltin___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLT_declare__1___closed__2_00___x40_Lean_Meta_Tactic_Grind_Order_Assert_1204040634____hygCtx___hyg_9__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLT___regBuiltin___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLT_declare__1___closed__2_00___x40_Lean_Meta_Tactic_Grind_Order_Assert_1204040634____hygCtx___hyg_9__value_aux_0),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLT___regBuiltin___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLT_declare__1___closed__1_00___x40_Lean_Meta_Tactic_Grind_Order_Assert_1204040634____hygCtx___hyg_9__value),LEAN_SCALAR_PTR_LITERAL(54, 235, 251, 9, 4, 74, 57, 164)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLT___regBuiltin___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLT_declare__1___closed__2_00___x40_Lean_Meta_Tactic_Grind_Order_Assert_1204040634____hygCtx___hyg_9_ = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLT___regBuiltin___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLT_declare__1___closed__2_00___x40_Lean_Meta_Tactic_Grind_Order_Assert_1204040634____hygCtx___hyg_9__value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLT___regBuiltin___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLT_declare__1_00___x40_Lean_Meta_Tactic_Grind_Order_Assert_1204040634____hygCtx___hyg_9_();
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLT___regBuiltin___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLT_declare__1_00___x40_Lean_Meta_Tactic_Grind_Order_Assert_1204040634____hygCtx___hyg_9____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_processNewEq_getAuxTerm_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_processNewEq_getAuxTerm_x3f___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_processNewEq_getAuxTerm_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_processNewEq_getAuxTerm_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_processNewEq_go___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "le_of_eq_1"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_processNewEq_go___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_processNewEq_go___closed__0_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_processNewEq_go___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Grind_Order_propagateEqTrue___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_processNewEq_go___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_processNewEq_go___closed__1_value_aux_0),((lean_object*)&l_Lean_Meta_Grind_Order_propagateEqTrue___closed__1_value),LEAN_SCALAR_PTR_LITERAL(116, 4, 170, 185, 29, 24, 60, 188)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_processNewEq_go___closed__1_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_processNewEq_go___closed__1_value_aux_1),((lean_object*)&l_Lean_Meta_Grind_Order_propagateEqTrue___closed__2_value),LEAN_SCALAR_PTR_LITERAL(21, 231, 162, 19, 121, 184, 103, 23)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_processNewEq_go___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_processNewEq_go___closed__1_value_aux_2),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_processNewEq_go___closed__0_value),LEAN_SCALAR_PTR_LITERAL(216, 70, 170, 29, 105, 211, 134, 38)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_processNewEq_go___closed__1 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_processNewEq_go___closed__1_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_processNewEq_go___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "le_of_eq_2"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_processNewEq_go___closed__2 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_processNewEq_go___closed__2_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_processNewEq_go___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Grind_Order_propagateEqTrue___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_processNewEq_go___closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_processNewEq_go___closed__3_value_aux_0),((lean_object*)&l_Lean_Meta_Grind_Order_propagateEqTrue___closed__1_value),LEAN_SCALAR_PTR_LITERAL(116, 4, 170, 185, 29, 24, 60, 188)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_processNewEq_go___closed__3_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_processNewEq_go___closed__3_value_aux_1),((lean_object*)&l_Lean_Meta_Grind_Order_propagateEqTrue___closed__2_value),LEAN_SCALAR_PTR_LITERAL(21, 231, 162, 19, 121, 184, 103, 23)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_processNewEq_go___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_processNewEq_go___closed__3_value_aux_2),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_processNewEq_go___closed__2_value),LEAN_SCALAR_PTR_LITERAL(99, 146, 15, 83, 168, 123, 84, 91)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_processNewEq_go___closed__3 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_processNewEq_go___closed__3_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_processNewEq_go___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "le_of_eq_1_k"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_processNewEq_go___closed__4 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_processNewEq_go___closed__4_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_processNewEq_go___closed__5_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Grind_Order_propagateEqTrue___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_processNewEq_go___closed__5_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_processNewEq_go___closed__5_value_aux_0),((lean_object*)&l_Lean_Meta_Grind_Order_propagateEqTrue___closed__1_value),LEAN_SCALAR_PTR_LITERAL(116, 4, 170, 185, 29, 24, 60, 188)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_processNewEq_go___closed__5_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_processNewEq_go___closed__5_value_aux_1),((lean_object*)&l_Lean_Meta_Grind_Order_propagateEqTrue___closed__2_value),LEAN_SCALAR_PTR_LITERAL(21, 231, 162, 19, 121, 184, 103, 23)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_processNewEq_go___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_processNewEq_go___closed__5_value_aux_2),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_processNewEq_go___closed__4_value),LEAN_SCALAR_PTR_LITERAL(202, 93, 209, 5, 159, 56, 200, 98)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_processNewEq_go___closed__5 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_processNewEq_go___closed__5_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_processNewEq_go___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "le_of_eq_2_k"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_processNewEq_go___closed__6 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_processNewEq_go___closed__6_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_processNewEq_go___closed__7_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Grind_Order_propagateEqTrue___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_processNewEq_go___closed__7_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_processNewEq_go___closed__7_value_aux_0),((lean_object*)&l_Lean_Meta_Grind_Order_propagateEqTrue___closed__1_value),LEAN_SCALAR_PTR_LITERAL(116, 4, 170, 185, 29, 24, 60, 188)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_processNewEq_go___closed__7_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_processNewEq_go___closed__7_value_aux_1),((lean_object*)&l_Lean_Meta_Grind_Order_propagateEqTrue___closed__2_value),LEAN_SCALAR_PTR_LITERAL(21, 231, 162, 19, 121, 184, 103, 23)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_processNewEq_go___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_processNewEq_go___closed__7_value_aux_2),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_processNewEq_go___closed__6_value),LEAN_SCALAR_PTR_LITERAL(82, 95, 72, 171, 241, 190, 67, 40)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_processNewEq_go___closed__7 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_processNewEq_go___closed__7_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_processNewEq_go___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_processNewEq_go___closed__8;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_processNewEq_go___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = " = "};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_processNewEq_go___closed__9 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_processNewEq_go___closed__9_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_processNewEq_go___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_processNewEq_go___closed__10;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_processNewEq_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_processNewEq_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_Grind_Order_processNewEq___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "NatCast"};
static const lean_object* l_Lean_Meta_Grind_Order_processNewEq___closed__0 = (const lean_object*)&l_Lean_Meta_Grind_Order_processNewEq___closed__0_value;
static const lean_ctor_object l_Lean_Meta_Grind_Order_processNewEq___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Grind_Order_processNewEq___closed__0_value),LEAN_SCALAR_PTR_LITERAL(65, 128, 63, 191, 243, 154, 52, 80)}};
static const lean_object* l_Lean_Meta_Grind_Order_processNewEq___closed__1 = (const lean_object*)&l_Lean_Meta_Grind_Order_processNewEq___closed__1_value;
static const lean_string_object l_Lean_Meta_Grind_Order_processNewEq___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "of_natCast_eq"};
static const lean_object* l_Lean_Meta_Grind_Order_processNewEq___closed__2 = (const lean_object*)&l_Lean_Meta_Grind_Order_processNewEq___closed__2_value;
static const lean_ctor_object l_Lean_Meta_Grind_Order_processNewEq___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Grind_Order_propagateEqTrue___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Meta_Grind_Order_processNewEq___closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_Order_processNewEq___closed__3_value_aux_0),((lean_object*)&l_Lean_Meta_Grind_Order_propagateEqTrue___closed__1_value),LEAN_SCALAR_PTR_LITERAL(116, 4, 170, 185, 29, 24, 60, 188)}};
static const lean_ctor_object l_Lean_Meta_Grind_Order_processNewEq___closed__3_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_Order_processNewEq___closed__3_value_aux_1),((lean_object*)&l_Lean_Meta_Grind_Order_propagateEqTrue___closed__2_value),LEAN_SCALAR_PTR_LITERAL(21, 231, 162, 19, 121, 184, 103, 23)}};
static const lean_ctor_object l_Lean_Meta_Grind_Order_processNewEq___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_Order_processNewEq___closed__3_value_aux_2),((lean_object*)&l_Lean_Meta_Grind_Order_processNewEq___closed__2_value),LEAN_SCALAR_PTR_LITERAL(169, 229, 71, 248, 88, 192, 235, 207)}};
static const lean_object* l_Lean_Meta_Grind_Order_processNewEq___closed__3 = (const lean_object*)&l_Lean_Meta_Grind_Order_processNewEq___closed__3_value;
static const lean_string_object l_Lean_Meta_Grind_Order_processNewEq___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "of_nat_eq"};
static const lean_object* l_Lean_Meta_Grind_Order_processNewEq___closed__4 = (const lean_object*)&l_Lean_Meta_Grind_Order_processNewEq___closed__4_value;
static const lean_ctor_object l_Lean_Meta_Grind_Order_processNewEq___closed__5_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Grind_Order_propagateEqTrue___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Meta_Grind_Order_processNewEq___closed__5_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_Order_processNewEq___closed__5_value_aux_0),((lean_object*)&l_Lean_Meta_Grind_Order_propagateEqTrue___closed__1_value),LEAN_SCALAR_PTR_LITERAL(116, 4, 170, 185, 29, 24, 60, 188)}};
static const lean_ctor_object l_Lean_Meta_Grind_Order_processNewEq___closed__5_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_Order_processNewEq___closed__5_value_aux_1),((lean_object*)&l_Lean_Meta_Grind_Order_propagateEqTrue___closed__2_value),LEAN_SCALAR_PTR_LITERAL(21, 231, 162, 19, 121, 184, 103, 23)}};
static const lean_ctor_object l_Lean_Meta_Grind_Order_processNewEq___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_Order_processNewEq___closed__5_value_aux_2),((lean_object*)&l_Lean_Meta_Grind_Order_processNewEq___closed__4_value),LEAN_SCALAR_PTR_LITERAL(190, 179, 250, 96, 74, 22, 134, 180)}};
static const lean_object* l_Lean_Meta_Grind_Order_processNewEq___closed__5 = (const lean_object*)&l_Lean_Meta_Grind_Order_processNewEq___closed__5_value;
static lean_once_cell_t l_Lean_Meta_Grind_Order_processNewEq___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Order_processNewEq___closed__6;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Order_processNewEq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Order_processNewEq___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_mkProofForPath_go(lean_object* v_u_1_, lean_object* v_v_2_, lean_object* v_p_3_, lean_object* v_a_4_, lean_object* v_a_5_, lean_object* v_a_6_, lean_object* v_a_7_, lean_object* v_a_8_, lean_object* v_a_9_, lean_object* v_a_10_, lean_object* v_a_11_, lean_object* v_a_12_, lean_object* v_a_13_, lean_object* v_a_14_){
_start:
{
lean_object* v_w_16_; uint8_t v___x_17_; 
v_w_16_ = lean_ctor_get(v_p_3_, 0);
v___x_17_ = lean_nat_dec_eq(v_u_1_, v_w_16_);
if (v___x_17_ == 0)
{
lean_object* v___x_18_; 
v___x_18_ = l_Lean_Meta_Grind_Order_getProof___redArg(v_u_1_, v_w_16_, v_a_4_, v_a_5_, v_a_11_, v_a_12_, v_a_13_, v_a_14_);
if (lean_obj_tag(v___x_18_) == 0)
{
lean_object* v_a_19_; lean_object* v___x_20_; 
v_a_19_ = lean_ctor_get(v___x_18_, 0);
lean_inc(v_a_19_);
lean_dec_ref_known(v___x_18_, 1);
v___x_20_ = l_Lean_Meta_Grind_Order_mkTrans(v_a_19_, v_p_3_, v_v_2_, v_a_4_, v_a_5_, v_a_6_, v_a_7_, v_a_8_, v_a_9_, v_a_10_, v_a_11_, v_a_12_, v_a_13_, v_a_14_);
if (lean_obj_tag(v___x_20_) == 0)
{
lean_object* v_a_21_; 
v_a_21_ = lean_ctor_get(v___x_20_, 0);
lean_inc(v_a_21_);
lean_dec_ref_known(v___x_20_, 1);
v_p_3_ = v_a_21_;
goto _start;
}
else
{
return v___x_20_;
}
}
else
{
lean_dec_ref(v_p_3_);
return v___x_18_;
}
}
else
{
lean_object* v___x_23_; 
v___x_23_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_23_, 0, v_p_3_);
return v___x_23_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_mkProofForPath_go___boxed(lean_object* v_u_24_, lean_object* v_v_25_, lean_object* v_p_26_, lean_object* v_a_27_, lean_object* v_a_28_, lean_object* v_a_29_, lean_object* v_a_30_, lean_object* v_a_31_, lean_object* v_a_32_, lean_object* v_a_33_, lean_object* v_a_34_, lean_object* v_a_35_, lean_object* v_a_36_, lean_object* v_a_37_, lean_object* v_a_38_){
_start:
{
lean_object* v_res_39_; 
v_res_39_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_mkProofForPath_go(v_u_24_, v_v_25_, v_p_26_, v_a_27_, v_a_28_, v_a_29_, v_a_30_, v_a_31_, v_a_32_, v_a_33_, v_a_34_, v_a_35_, v_a_36_, v_a_37_);
lean_dec(v_a_37_);
lean_dec_ref(v_a_36_);
lean_dec(v_a_35_);
lean_dec_ref(v_a_34_);
lean_dec(v_a_33_);
lean_dec_ref(v_a_32_);
lean_dec(v_a_31_);
lean_dec_ref(v_a_30_);
lean_dec(v_a_29_);
lean_dec(v_a_28_);
lean_dec(v_a_27_);
lean_dec(v_v_25_);
lean_dec(v_u_24_);
return v_res_39_;
}
}
static lean_object* _init_l_panic___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_mkProofForPath_spec__0___closed__0(void){
_start:
{
lean_object* v___x_40_; 
v___x_40_ = l_Lean_Meta_Grind_instInhabitedGoalM___redArg();
return v___x_40_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_mkProofForPath_spec__0(lean_object* v_msg_41_, lean_object* v___y_42_, lean_object* v___y_43_, lean_object* v___y_44_, lean_object* v___y_45_, lean_object* v___y_46_, lean_object* v___y_47_, lean_object* v___y_48_, lean_object* v___y_49_, lean_object* v___y_50_, lean_object* v___y_51_, lean_object* v___y_52_){
_start:
{
lean_object* v___x_54_; lean_object* v___f_55_; lean_object* v___x_10317__overap_56_; lean_object* v___x_57_; 
v___x_54_ = lean_obj_once(&l_panic___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_mkProofForPath_spec__0___closed__0, &l_panic___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_mkProofForPath_spec__0___closed__0_once, _init_l_panic___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_mkProofForPath_spec__0___closed__0);
v___f_55_ = lean_alloc_closure((void*)(l_instInhabitedReaderT___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_55_, 0, v___x_54_);
v___x_10317__overap_56_ = lean_panic_fn_borrowed(v___f_55_, v_msg_41_);
lean_dec_ref(v___f_55_);
lean_inc(v___y_52_);
lean_inc_ref(v___y_51_);
lean_inc(v___y_50_);
lean_inc_ref(v___y_49_);
lean_inc(v___y_48_);
lean_inc_ref(v___y_47_);
lean_inc(v___y_46_);
lean_inc_ref(v___y_45_);
lean_inc(v___y_44_);
lean_inc(v___y_43_);
lean_inc(v___y_42_);
v___x_57_ = lean_apply_12(v___x_10317__overap_56_, v___y_42_, v___y_43_, v___y_44_, v___y_45_, v___y_46_, v___y_47_, v___y_48_, v___y_49_, v___y_50_, v___y_51_, v___y_52_, lean_box(0));
return v___x_57_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_mkProofForPath_spec__0___boxed(lean_object* v_msg_58_, lean_object* v___y_59_, lean_object* v___y_60_, lean_object* v___y_61_, lean_object* v___y_62_, lean_object* v___y_63_, lean_object* v___y_64_, lean_object* v___y_65_, lean_object* v___y_66_, lean_object* v___y_67_, lean_object* v___y_68_, lean_object* v___y_69_, lean_object* v___y_70_){
_start:
{
lean_object* v_res_71_; 
v_res_71_ = l_panic___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_mkProofForPath_spec__0(v_msg_58_, v___y_59_, v___y_60_, v___y_61_, v___y_62_, v___y_63_, v___y_64_, v___y_65_, v___y_66_, v___y_67_, v___y_68_, v___y_69_);
lean_dec(v___y_69_);
lean_dec_ref(v___y_68_);
lean_dec(v___y_67_);
lean_dec_ref(v___y_66_);
lean_dec(v___y_65_);
lean_dec_ref(v___y_64_);
lean_dec(v___y_63_);
lean_dec_ref(v___y_62_);
lean_dec(v___y_61_);
lean_dec(v___y_60_);
lean_dec(v___y_59_);
return v_res_71_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_mkProofForPath___closed__3(void){
_start:
{
lean_object* v___x_75_; lean_object* v___x_76_; lean_object* v___x_77_; lean_object* v___x_78_; lean_object* v___x_79_; lean_object* v___x_80_; 
v___x_75_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_mkProofForPath___closed__2));
v___x_76_ = lean_unsigned_to_nat(40u);
v___x_77_ = lean_unsigned_to_nat(21u);
v___x_78_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_mkProofForPath___closed__1));
v___x_79_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_mkProofForPath___closed__0));
v___x_80_ = l_mkPanicMessageWithDecl(v___x_79_, v___x_78_, v___x_77_, v___x_76_, v___x_75_);
return v___x_80_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_mkProofForPath(lean_object* v_u_81_, lean_object* v_v_82_, lean_object* v_a_83_, lean_object* v_a_84_, lean_object* v_a_85_, lean_object* v_a_86_, lean_object* v_a_87_, lean_object* v_a_88_, lean_object* v_a_89_, lean_object* v_a_90_, lean_object* v_a_91_, lean_object* v_a_92_, lean_object* v_a_93_){
_start:
{
lean_object* v___x_95_; 
v___x_95_ = l_Lean_Meta_Grind_Order_isPathViaZero___redArg(v_u_81_, v_v_82_, v_a_83_, v_a_84_, v_a_92_);
if (lean_obj_tag(v___x_95_) == 0)
{
lean_object* v_a_96_; uint8_t v___x_97_; 
v_a_96_ = lean_ctor_get(v___x_95_, 0);
lean_inc(v_a_96_);
lean_dec_ref_known(v___x_95_, 1);
v___x_97_ = lean_unbox(v_a_96_);
lean_dec(v_a_96_);
if (v___x_97_ == 0)
{
lean_object* v___x_98_; 
v___x_98_ = l_Lean_Meta_Grind_Order_getProof___redArg(v_u_81_, v_v_82_, v_a_83_, v_a_84_, v_a_90_, v_a_91_, v_a_92_, v_a_93_);
if (lean_obj_tag(v___x_98_) == 0)
{
lean_object* v_a_99_; lean_object* v___x_100_; 
v_a_99_ = lean_ctor_get(v___x_98_, 0);
lean_inc(v_a_99_);
lean_dec_ref_known(v___x_98_, 1);
v___x_100_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_mkProofForPath_go(v_u_81_, v_v_82_, v_a_99_, v_a_83_, v_a_84_, v_a_85_, v_a_86_, v_a_87_, v_a_88_, v_a_89_, v_a_90_, v_a_91_, v_a_92_, v_a_93_);
if (lean_obj_tag(v___x_100_) == 0)
{
lean_object* v_a_101_; lean_object* v___x_103_; uint8_t v_isShared_104_; uint8_t v_isSharedCheck_109_; 
v_a_101_ = lean_ctor_get(v___x_100_, 0);
v_isSharedCheck_109_ = !lean_is_exclusive(v___x_100_);
if (v_isSharedCheck_109_ == 0)
{
v___x_103_ = v___x_100_;
v_isShared_104_ = v_isSharedCheck_109_;
goto v_resetjp_102_;
}
else
{
lean_inc(v_a_101_);
lean_dec(v___x_100_);
v___x_103_ = lean_box(0);
v_isShared_104_ = v_isSharedCheck_109_;
goto v_resetjp_102_;
}
v_resetjp_102_:
{
lean_object* v_proof_105_; lean_object* v___x_107_; 
v_proof_105_ = lean_ctor_get(v_a_101_, 2);
lean_inc_ref(v_proof_105_);
lean_dec(v_a_101_);
if (v_isShared_104_ == 0)
{
lean_ctor_set(v___x_103_, 0, v_proof_105_);
v___x_107_ = v___x_103_;
goto v_reusejp_106_;
}
else
{
lean_object* v_reuseFailAlloc_108_; 
v_reuseFailAlloc_108_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_108_, 0, v_proof_105_);
v___x_107_ = v_reuseFailAlloc_108_;
goto v_reusejp_106_;
}
v_reusejp_106_:
{
return v___x_107_;
}
}
}
else
{
lean_object* v_a_110_; lean_object* v___x_112_; uint8_t v_isShared_113_; uint8_t v_isSharedCheck_117_; 
v_a_110_ = lean_ctor_get(v___x_100_, 0);
v_isSharedCheck_117_ = !lean_is_exclusive(v___x_100_);
if (v_isSharedCheck_117_ == 0)
{
v___x_112_ = v___x_100_;
v_isShared_113_ = v_isSharedCheck_117_;
goto v_resetjp_111_;
}
else
{
lean_inc(v_a_110_);
lean_dec(v___x_100_);
v___x_112_ = lean_box(0);
v_isShared_113_ = v_isSharedCheck_117_;
goto v_resetjp_111_;
}
v_resetjp_111_:
{
lean_object* v___x_115_; 
if (v_isShared_113_ == 0)
{
v___x_115_ = v___x_112_;
goto v_reusejp_114_;
}
else
{
lean_object* v_reuseFailAlloc_116_; 
v_reuseFailAlloc_116_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_116_, 0, v_a_110_);
v___x_115_ = v_reuseFailAlloc_116_;
goto v_reusejp_114_;
}
v_reusejp_114_:
{
return v___x_115_;
}
}
}
}
else
{
lean_object* v_a_118_; lean_object* v___x_120_; uint8_t v_isShared_121_; uint8_t v_isSharedCheck_125_; 
v_a_118_ = lean_ctor_get(v___x_98_, 0);
v_isSharedCheck_125_ = !lean_is_exclusive(v___x_98_);
if (v_isSharedCheck_125_ == 0)
{
v___x_120_ = v___x_98_;
v_isShared_121_ = v_isSharedCheck_125_;
goto v_resetjp_119_;
}
else
{
lean_inc(v_a_118_);
lean_dec(v___x_98_);
v___x_120_ = lean_box(0);
v_isShared_121_ = v_isSharedCheck_125_;
goto v_resetjp_119_;
}
v_resetjp_119_:
{
lean_object* v___x_123_; 
if (v_isShared_121_ == 0)
{
v___x_123_ = v___x_120_;
goto v_reusejp_122_;
}
else
{
lean_object* v_reuseFailAlloc_124_; 
v_reuseFailAlloc_124_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_124_, 0, v_a_118_);
v___x_123_ = v_reuseFailAlloc_124_;
goto v_reusejp_122_;
}
v_reusejp_122_:
{
return v___x_123_;
}
}
}
}
else
{
lean_object* v___x_126_; 
v___x_126_ = l_Lean_Meta_Grind_Order_getStruct___redArg(v_a_83_, v_a_84_, v_a_92_);
if (lean_obj_tag(v___x_126_) == 0)
{
lean_object* v_a_127_; lean_object* v_zero_x3f_128_; 
v_a_127_ = lean_ctor_get(v___x_126_, 0);
lean_inc(v_a_127_);
lean_dec_ref_known(v___x_126_, 1);
v_zero_x3f_128_ = lean_ctor_get(v_a_127_, 6);
lean_inc(v_zero_x3f_128_);
lean_dec(v_a_127_);
if (lean_obj_tag(v_zero_x3f_128_) == 1)
{
lean_object* v_val_129_; lean_object* v___x_130_; 
v_val_129_ = lean_ctor_get(v_zero_x3f_128_, 0);
lean_inc(v_val_129_);
lean_dec_ref_known(v_zero_x3f_128_, 1);
v___x_130_ = l_Lean_Meta_Grind_Order_getProof___redArg(v_u_81_, v_val_129_, v_a_83_, v_a_84_, v_a_90_, v_a_91_, v_a_92_, v_a_93_);
if (lean_obj_tag(v___x_130_) == 0)
{
lean_object* v_a_131_; lean_object* v___x_132_; 
v_a_131_ = lean_ctor_get(v___x_130_, 0);
lean_inc(v_a_131_);
lean_dec_ref_known(v___x_130_, 1);
v___x_132_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_mkProofForPath_go(v_u_81_, v_val_129_, v_a_131_, v_a_83_, v_a_84_, v_a_85_, v_a_86_, v_a_87_, v_a_88_, v_a_89_, v_a_90_, v_a_91_, v_a_92_, v_a_93_);
if (lean_obj_tag(v___x_132_) == 0)
{
lean_object* v_a_133_; lean_object* v___x_134_; 
v_a_133_ = lean_ctor_get(v___x_132_, 0);
lean_inc(v_a_133_);
lean_dec_ref_known(v___x_132_, 1);
v___x_134_ = l_Lean_Meta_Grind_Order_getProof___redArg(v_val_129_, v_v_82_, v_a_83_, v_a_84_, v_a_90_, v_a_91_, v_a_92_, v_a_93_);
if (lean_obj_tag(v___x_134_) == 0)
{
lean_object* v_a_135_; lean_object* v___x_136_; 
v_a_135_ = lean_ctor_get(v___x_134_, 0);
lean_inc(v_a_135_);
lean_dec_ref_known(v___x_134_, 1);
v___x_136_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_mkProofForPath_go(v_val_129_, v_v_82_, v_a_135_, v_a_83_, v_a_84_, v_a_85_, v_a_86_, v_a_87_, v_a_88_, v_a_89_, v_a_90_, v_a_91_, v_a_92_, v_a_93_);
lean_dec(v_val_129_);
if (lean_obj_tag(v___x_136_) == 0)
{
lean_object* v_a_137_; lean_object* v___x_138_; 
v_a_137_ = lean_ctor_get(v___x_136_, 0);
lean_inc(v_a_137_);
lean_dec_ref_known(v___x_136_, 1);
v___x_138_ = l_Lean_Meta_Grind_Order_mkTrans(v_a_133_, v_a_137_, v_v_82_, v_a_83_, v_a_84_, v_a_85_, v_a_86_, v_a_87_, v_a_88_, v_a_89_, v_a_90_, v_a_91_, v_a_92_, v_a_93_);
if (lean_obj_tag(v___x_138_) == 0)
{
lean_object* v_a_139_; lean_object* v___x_141_; uint8_t v_isShared_142_; uint8_t v_isSharedCheck_147_; 
v_a_139_ = lean_ctor_get(v___x_138_, 0);
v_isSharedCheck_147_ = !lean_is_exclusive(v___x_138_);
if (v_isSharedCheck_147_ == 0)
{
v___x_141_ = v___x_138_;
v_isShared_142_ = v_isSharedCheck_147_;
goto v_resetjp_140_;
}
else
{
lean_inc(v_a_139_);
lean_dec(v___x_138_);
v___x_141_ = lean_box(0);
v_isShared_142_ = v_isSharedCheck_147_;
goto v_resetjp_140_;
}
v_resetjp_140_:
{
lean_object* v_proof_143_; lean_object* v___x_145_; 
v_proof_143_ = lean_ctor_get(v_a_139_, 2);
lean_inc_ref(v_proof_143_);
lean_dec(v_a_139_);
if (v_isShared_142_ == 0)
{
lean_ctor_set(v___x_141_, 0, v_proof_143_);
v___x_145_ = v___x_141_;
goto v_reusejp_144_;
}
else
{
lean_object* v_reuseFailAlloc_146_; 
v_reuseFailAlloc_146_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_146_, 0, v_proof_143_);
v___x_145_ = v_reuseFailAlloc_146_;
goto v_reusejp_144_;
}
v_reusejp_144_:
{
return v___x_145_;
}
}
}
else
{
lean_object* v_a_148_; lean_object* v___x_150_; uint8_t v_isShared_151_; uint8_t v_isSharedCheck_155_; 
v_a_148_ = lean_ctor_get(v___x_138_, 0);
v_isSharedCheck_155_ = !lean_is_exclusive(v___x_138_);
if (v_isSharedCheck_155_ == 0)
{
v___x_150_ = v___x_138_;
v_isShared_151_ = v_isSharedCheck_155_;
goto v_resetjp_149_;
}
else
{
lean_inc(v_a_148_);
lean_dec(v___x_138_);
v___x_150_ = lean_box(0);
v_isShared_151_ = v_isSharedCheck_155_;
goto v_resetjp_149_;
}
v_resetjp_149_:
{
lean_object* v___x_153_; 
if (v_isShared_151_ == 0)
{
v___x_153_ = v___x_150_;
goto v_reusejp_152_;
}
else
{
lean_object* v_reuseFailAlloc_154_; 
v_reuseFailAlloc_154_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_154_, 0, v_a_148_);
v___x_153_ = v_reuseFailAlloc_154_;
goto v_reusejp_152_;
}
v_reusejp_152_:
{
return v___x_153_;
}
}
}
}
else
{
lean_object* v_a_156_; lean_object* v___x_158_; uint8_t v_isShared_159_; uint8_t v_isSharedCheck_163_; 
lean_dec(v_a_133_);
v_a_156_ = lean_ctor_get(v___x_136_, 0);
v_isSharedCheck_163_ = !lean_is_exclusive(v___x_136_);
if (v_isSharedCheck_163_ == 0)
{
v___x_158_ = v___x_136_;
v_isShared_159_ = v_isSharedCheck_163_;
goto v_resetjp_157_;
}
else
{
lean_inc(v_a_156_);
lean_dec(v___x_136_);
v___x_158_ = lean_box(0);
v_isShared_159_ = v_isSharedCheck_163_;
goto v_resetjp_157_;
}
v_resetjp_157_:
{
lean_object* v___x_161_; 
if (v_isShared_159_ == 0)
{
v___x_161_ = v___x_158_;
goto v_reusejp_160_;
}
else
{
lean_object* v_reuseFailAlloc_162_; 
v_reuseFailAlloc_162_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_162_, 0, v_a_156_);
v___x_161_ = v_reuseFailAlloc_162_;
goto v_reusejp_160_;
}
v_reusejp_160_:
{
return v___x_161_;
}
}
}
}
else
{
lean_object* v_a_164_; lean_object* v___x_166_; uint8_t v_isShared_167_; uint8_t v_isSharedCheck_171_; 
lean_dec(v_a_133_);
lean_dec(v_val_129_);
v_a_164_ = lean_ctor_get(v___x_134_, 0);
v_isSharedCheck_171_ = !lean_is_exclusive(v___x_134_);
if (v_isSharedCheck_171_ == 0)
{
v___x_166_ = v___x_134_;
v_isShared_167_ = v_isSharedCheck_171_;
goto v_resetjp_165_;
}
else
{
lean_inc(v_a_164_);
lean_dec(v___x_134_);
v___x_166_ = lean_box(0);
v_isShared_167_ = v_isSharedCheck_171_;
goto v_resetjp_165_;
}
v_resetjp_165_:
{
lean_object* v___x_169_; 
if (v_isShared_167_ == 0)
{
v___x_169_ = v___x_166_;
goto v_reusejp_168_;
}
else
{
lean_object* v_reuseFailAlloc_170_; 
v_reuseFailAlloc_170_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_170_, 0, v_a_164_);
v___x_169_ = v_reuseFailAlloc_170_;
goto v_reusejp_168_;
}
v_reusejp_168_:
{
return v___x_169_;
}
}
}
}
else
{
lean_object* v_a_172_; lean_object* v___x_174_; uint8_t v_isShared_175_; uint8_t v_isSharedCheck_179_; 
lean_dec(v_val_129_);
v_a_172_ = lean_ctor_get(v___x_132_, 0);
v_isSharedCheck_179_ = !lean_is_exclusive(v___x_132_);
if (v_isSharedCheck_179_ == 0)
{
v___x_174_ = v___x_132_;
v_isShared_175_ = v_isSharedCheck_179_;
goto v_resetjp_173_;
}
else
{
lean_inc(v_a_172_);
lean_dec(v___x_132_);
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
else
{
lean_object* v_a_180_; lean_object* v___x_182_; uint8_t v_isShared_183_; uint8_t v_isSharedCheck_187_; 
lean_dec(v_val_129_);
v_a_180_ = lean_ctor_get(v___x_130_, 0);
v_isSharedCheck_187_ = !lean_is_exclusive(v___x_130_);
if (v_isSharedCheck_187_ == 0)
{
v___x_182_ = v___x_130_;
v_isShared_183_ = v_isSharedCheck_187_;
goto v_resetjp_181_;
}
else
{
lean_inc(v_a_180_);
lean_dec(v___x_130_);
v___x_182_ = lean_box(0);
v_isShared_183_ = v_isSharedCheck_187_;
goto v_resetjp_181_;
}
v_resetjp_181_:
{
lean_object* v___x_185_; 
if (v_isShared_183_ == 0)
{
v___x_185_ = v___x_182_;
goto v_reusejp_184_;
}
else
{
lean_object* v_reuseFailAlloc_186_; 
v_reuseFailAlloc_186_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_186_, 0, v_a_180_);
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
lean_object* v___x_188_; lean_object* v___x_189_; 
lean_dec(v_zero_x3f_128_);
v___x_188_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_mkProofForPath___closed__3, &l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_mkProofForPath___closed__3_once, _init_l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_mkProofForPath___closed__3);
v___x_189_ = l_panic___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_mkProofForPath_spec__0(v___x_188_, v_a_83_, v_a_84_, v_a_85_, v_a_86_, v_a_87_, v_a_88_, v_a_89_, v_a_90_, v_a_91_, v_a_92_, v_a_93_);
return v___x_189_;
}
}
else
{
lean_object* v_a_190_; lean_object* v___x_192_; uint8_t v_isShared_193_; uint8_t v_isSharedCheck_197_; 
v_a_190_ = lean_ctor_get(v___x_126_, 0);
v_isSharedCheck_197_ = !lean_is_exclusive(v___x_126_);
if (v_isSharedCheck_197_ == 0)
{
v___x_192_ = v___x_126_;
v_isShared_193_ = v_isSharedCheck_197_;
goto v_resetjp_191_;
}
else
{
lean_inc(v_a_190_);
lean_dec(v___x_126_);
v___x_192_ = lean_box(0);
v_isShared_193_ = v_isSharedCheck_197_;
goto v_resetjp_191_;
}
v_resetjp_191_:
{
lean_object* v___x_195_; 
if (v_isShared_193_ == 0)
{
v___x_195_ = v___x_192_;
goto v_reusejp_194_;
}
else
{
lean_object* v_reuseFailAlloc_196_; 
v_reuseFailAlloc_196_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_196_, 0, v_a_190_);
v___x_195_ = v_reuseFailAlloc_196_;
goto v_reusejp_194_;
}
v_reusejp_194_:
{
return v___x_195_;
}
}
}
}
}
else
{
lean_object* v_a_198_; lean_object* v___x_200_; uint8_t v_isShared_201_; uint8_t v_isSharedCheck_205_; 
v_a_198_ = lean_ctor_get(v___x_95_, 0);
v_isSharedCheck_205_ = !lean_is_exclusive(v___x_95_);
if (v_isSharedCheck_205_ == 0)
{
v___x_200_ = v___x_95_;
v_isShared_201_ = v_isSharedCheck_205_;
goto v_resetjp_199_;
}
else
{
lean_inc(v_a_198_);
lean_dec(v___x_95_);
v___x_200_ = lean_box(0);
v_isShared_201_ = v_isSharedCheck_205_;
goto v_resetjp_199_;
}
v_resetjp_199_:
{
lean_object* v___x_203_; 
if (v_isShared_201_ == 0)
{
v___x_203_ = v___x_200_;
goto v_reusejp_202_;
}
else
{
lean_object* v_reuseFailAlloc_204_; 
v_reuseFailAlloc_204_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_204_, 0, v_a_198_);
v___x_203_ = v_reuseFailAlloc_204_;
goto v_reusejp_202_;
}
v_reusejp_202_:
{
return v___x_203_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_mkProofForPath___boxed(lean_object* v_u_206_, lean_object* v_v_207_, lean_object* v_a_208_, lean_object* v_a_209_, lean_object* v_a_210_, lean_object* v_a_211_, lean_object* v_a_212_, lean_object* v_a_213_, lean_object* v_a_214_, lean_object* v_a_215_, lean_object* v_a_216_, lean_object* v_a_217_, lean_object* v_a_218_, lean_object* v_a_219_){
_start:
{
lean_object* v_res_220_; 
v_res_220_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_mkProofForPath(v_u_206_, v_v_207_, v_a_208_, v_a_209_, v_a_210_, v_a_211_, v_a_212_, v_a_213_, v_a_214_, v_a_215_, v_a_216_, v_a_217_, v_a_218_);
lean_dec(v_a_218_);
lean_dec_ref(v_a_217_);
lean_dec(v_a_216_);
lean_dec_ref(v_a_215_);
lean_dec(v_a_214_);
lean_dec_ref(v_a_213_);
lean_dec(v_a_212_);
lean_dec_ref(v_a_211_);
lean_dec(v_a_210_);
lean_dec(v_a_209_);
lean_dec(v_a_208_);
lean_dec(v_v_207_);
lean_dec(v_u_206_);
return v_res_220_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_getDist_spec__0_spec__0(lean_object* v_msgData_221_, lean_object* v___y_222_, lean_object* v___y_223_, lean_object* v___y_224_, lean_object* v___y_225_){
_start:
{
lean_object* v___x_227_; lean_object* v_env_228_; uint8_t v___x_229_; lean_object* v_env_230_; lean_object* v___x_231_; lean_object* v_toCold_232_; lean_object* v_mctx_233_; lean_object* v_lctx_234_; lean_object* v_options_235_; lean_object* v___x_236_; lean_object* v___x_237_; lean_object* v___x_238_; 
v___x_227_ = lean_st_ref_get(v___y_225_);
v_env_228_ = lean_ctor_get(v___x_227_, 0);
lean_inc_ref(v_env_228_);
lean_dec(v___x_227_);
v___x_229_ = 0;
v_env_230_ = l_Lean_Environment_setRecordingDeps(v_env_228_, v___x_229_);
v___x_231_ = lean_st_ref_get(v___y_223_);
v_toCold_232_ = lean_ctor_get(v___y_224_, 0);
v_mctx_233_ = lean_ctor_get(v___x_231_, 0);
lean_inc_ref(v_mctx_233_);
lean_dec(v___x_231_);
v_lctx_234_ = lean_ctor_get(v___y_222_, 2);
v_options_235_ = lean_ctor_get(v_toCold_232_, 2);
lean_inc_ref(v_options_235_);
lean_inc_ref(v_lctx_234_);
v___x_236_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_236_, 0, v_env_230_);
lean_ctor_set(v___x_236_, 1, v_mctx_233_);
lean_ctor_set(v___x_236_, 2, v_lctx_234_);
lean_ctor_set(v___x_236_, 3, v_options_235_);
v___x_237_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_237_, 0, v___x_236_);
lean_ctor_set(v___x_237_, 1, v_msgData_221_);
v___x_238_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_238_, 0, v___x_237_);
return v___x_238_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_throwError___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_getDist_spec__0_spec__0___boxed(lean_object* v_msgData_239_, lean_object* v___y_240_, lean_object* v___y_241_, lean_object* v___y_242_, lean_object* v___y_243_, lean_object* v___y_244_){
_start:
{
lean_object* v_res_245_; 
v_res_245_ = l_Lean_addMessageContextFull___at___00Lean_throwError___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_getDist_spec__0_spec__0(v_msgData_239_, v___y_240_, v___y_241_, v___y_242_, v___y_243_);
lean_dec(v___y_243_);
lean_dec_ref(v___y_242_);
lean_dec(v___y_241_);
lean_dec_ref(v___y_240_);
return v_res_245_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_getDist_spec__0___redArg(lean_object* v_msg_246_, lean_object* v___y_247_, lean_object* v___y_248_, lean_object* v___y_249_, lean_object* v___y_250_){
_start:
{
lean_object* v_ref_252_; lean_object* v___x_253_; lean_object* v_a_254_; lean_object* v___x_256_; uint8_t v_isShared_257_; uint8_t v_isSharedCheck_262_; 
v_ref_252_ = lean_ctor_get(v___y_249_, 2);
v___x_253_ = l_Lean_addMessageContextFull___at___00Lean_throwError___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_getDist_spec__0_spec__0(v_msg_246_, v___y_247_, v___y_248_, v___y_249_, v___y_250_);
v_a_254_ = lean_ctor_get(v___x_253_, 0);
v_isSharedCheck_262_ = !lean_is_exclusive(v___x_253_);
if (v_isSharedCheck_262_ == 0)
{
v___x_256_ = v___x_253_;
v_isShared_257_ = v_isSharedCheck_262_;
goto v_resetjp_255_;
}
else
{
lean_inc(v_a_254_);
lean_dec(v___x_253_);
v___x_256_ = lean_box(0);
v_isShared_257_ = v_isSharedCheck_262_;
goto v_resetjp_255_;
}
v_resetjp_255_:
{
lean_object* v___x_258_; lean_object* v___x_260_; 
lean_inc(v_ref_252_);
v___x_258_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_258_, 0, v_ref_252_);
lean_ctor_set(v___x_258_, 1, v_a_254_);
if (v_isShared_257_ == 0)
{
lean_ctor_set_tag(v___x_256_, 1);
lean_ctor_set(v___x_256_, 0, v___x_258_);
v___x_260_ = v___x_256_;
goto v_reusejp_259_;
}
else
{
lean_object* v_reuseFailAlloc_261_; 
v_reuseFailAlloc_261_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_261_, 0, v___x_258_);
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
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_getDist_spec__0___redArg___boxed(lean_object* v_msg_263_, lean_object* v___y_264_, lean_object* v___y_265_, lean_object* v___y_266_, lean_object* v___y_267_, lean_object* v___y_268_){
_start:
{
lean_object* v_res_269_; 
v_res_269_ = l_Lean_throwError___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_getDist_spec__0___redArg(v_msg_263_, v___y_264_, v___y_265_, v___y_266_, v___y_267_);
lean_dec(v___y_267_);
lean_dec_ref(v___y_266_);
lean_dec(v___y_265_);
lean_dec_ref(v___y_264_);
return v_res_269_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_getDist___closed__1(void){
_start:
{
lean_object* v___x_271_; lean_object* v___x_272_; 
v___x_271_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_getDist___closed__0));
v___x_272_ = l_Lean_stringToMessageData(v___x_271_);
return v___x_272_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_getDist___closed__3(void){
_start:
{
lean_object* v___x_274_; lean_object* v___x_275_; 
v___x_274_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_getDist___closed__2));
v___x_275_ = l_Lean_stringToMessageData(v___x_274_);
return v___x_275_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_getDist(lean_object* v_u_276_, lean_object* v_v_277_, lean_object* v_a_278_, lean_object* v_a_279_, lean_object* v_a_280_, lean_object* v_a_281_, lean_object* v_a_282_, lean_object* v_a_283_, lean_object* v_a_284_, lean_object* v_a_285_, lean_object* v_a_286_, lean_object* v_a_287_, lean_object* v_a_288_){
_start:
{
lean_object* v___x_290_; 
v___x_290_ = l_Lean_Meta_Grind_Order_getDist_x3f___redArg(v_u_276_, v_v_277_, v_a_278_, v_a_279_, v_a_287_);
if (lean_obj_tag(v___x_290_) == 0)
{
lean_object* v_a_291_; lean_object* v___x_293_; uint8_t v_isShared_294_; uint8_t v_isSharedCheck_327_; 
v_a_291_ = lean_ctor_get(v___x_290_, 0);
v_isSharedCheck_327_ = !lean_is_exclusive(v___x_290_);
if (v_isSharedCheck_327_ == 0)
{
v___x_293_ = v___x_290_;
v_isShared_294_ = v_isSharedCheck_327_;
goto v_resetjp_292_;
}
else
{
lean_inc(v_a_291_);
lean_dec(v___x_290_);
v___x_293_ = lean_box(0);
v_isShared_294_ = v_isSharedCheck_327_;
goto v_resetjp_292_;
}
v_resetjp_292_:
{
if (lean_obj_tag(v_a_291_) == 1)
{
lean_object* v_val_295_; lean_object* v___x_297_; 
v_val_295_ = lean_ctor_get(v_a_291_, 0);
lean_inc(v_val_295_);
lean_dec_ref_known(v_a_291_, 1);
if (v_isShared_294_ == 0)
{
lean_ctor_set(v___x_293_, 0, v_val_295_);
v___x_297_ = v___x_293_;
goto v_reusejp_296_;
}
else
{
lean_object* v_reuseFailAlloc_298_; 
v_reuseFailAlloc_298_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_298_, 0, v_val_295_);
v___x_297_ = v_reuseFailAlloc_298_;
goto v_reusejp_296_;
}
v_reusejp_296_:
{
return v___x_297_;
}
}
else
{
lean_object* v___x_299_; 
lean_del_object(v___x_293_);
lean_dec(v_a_291_);
v___x_299_ = l_Lean_Meta_Grind_Order_getExpr___redArg(v_u_276_, v_a_278_, v_a_279_, v_a_287_);
if (lean_obj_tag(v___x_299_) == 0)
{
lean_object* v_a_300_; lean_object* v___x_301_; 
v_a_300_ = lean_ctor_get(v___x_299_, 0);
lean_inc(v_a_300_);
lean_dec_ref_known(v___x_299_, 1);
v___x_301_ = l_Lean_Meta_Grind_Order_getExpr___redArg(v_v_277_, v_a_278_, v_a_279_, v_a_287_);
if (lean_obj_tag(v___x_301_) == 0)
{
lean_object* v_a_302_; lean_object* v___x_303_; lean_object* v___x_304_; lean_object* v___x_305_; lean_object* v___x_306_; lean_object* v___x_307_; lean_object* v___x_308_; lean_object* v___x_309_; lean_object* v___x_310_; 
v_a_302_ = lean_ctor_get(v___x_301_, 0);
lean_inc(v_a_302_);
lean_dec_ref_known(v___x_301_, 1);
v___x_303_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_getDist___closed__1, &l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_getDist___closed__1_once, _init_l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_getDist___closed__1);
v___x_304_ = l_Lean_indentExpr(v_a_300_);
v___x_305_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_305_, 0, v___x_303_);
lean_ctor_set(v___x_305_, 1, v___x_304_);
v___x_306_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_getDist___closed__3, &l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_getDist___closed__3_once, _init_l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_getDist___closed__3);
v___x_307_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_307_, 0, v___x_305_);
lean_ctor_set(v___x_307_, 1, v___x_306_);
v___x_308_ = l_Lean_indentExpr(v_a_302_);
v___x_309_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_309_, 0, v___x_307_);
lean_ctor_set(v___x_309_, 1, v___x_308_);
v___x_310_ = l_Lean_throwError___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_getDist_spec__0___redArg(v___x_309_, v_a_285_, v_a_286_, v_a_287_, v_a_288_);
return v___x_310_;
}
else
{
lean_object* v_a_311_; lean_object* v___x_313_; uint8_t v_isShared_314_; uint8_t v_isSharedCheck_318_; 
lean_dec(v_a_300_);
v_a_311_ = lean_ctor_get(v___x_301_, 0);
v_isSharedCheck_318_ = !lean_is_exclusive(v___x_301_);
if (v_isSharedCheck_318_ == 0)
{
v___x_313_ = v___x_301_;
v_isShared_314_ = v_isSharedCheck_318_;
goto v_resetjp_312_;
}
else
{
lean_inc(v_a_311_);
lean_dec(v___x_301_);
v___x_313_ = lean_box(0);
v_isShared_314_ = v_isSharedCheck_318_;
goto v_resetjp_312_;
}
v_resetjp_312_:
{
lean_object* v___x_316_; 
if (v_isShared_314_ == 0)
{
v___x_316_ = v___x_313_;
goto v_reusejp_315_;
}
else
{
lean_object* v_reuseFailAlloc_317_; 
v_reuseFailAlloc_317_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_317_, 0, v_a_311_);
v___x_316_ = v_reuseFailAlloc_317_;
goto v_reusejp_315_;
}
v_reusejp_315_:
{
return v___x_316_;
}
}
}
}
else
{
lean_object* v_a_319_; lean_object* v___x_321_; uint8_t v_isShared_322_; uint8_t v_isSharedCheck_326_; 
v_a_319_ = lean_ctor_get(v___x_299_, 0);
v_isSharedCheck_326_ = !lean_is_exclusive(v___x_299_);
if (v_isSharedCheck_326_ == 0)
{
v___x_321_ = v___x_299_;
v_isShared_322_ = v_isSharedCheck_326_;
goto v_resetjp_320_;
}
else
{
lean_inc(v_a_319_);
lean_dec(v___x_299_);
v___x_321_ = lean_box(0);
v_isShared_322_ = v_isSharedCheck_326_;
goto v_resetjp_320_;
}
v_resetjp_320_:
{
lean_object* v___x_324_; 
if (v_isShared_322_ == 0)
{
v___x_324_ = v___x_321_;
goto v_reusejp_323_;
}
else
{
lean_object* v_reuseFailAlloc_325_; 
v_reuseFailAlloc_325_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_325_, 0, v_a_319_);
v___x_324_ = v_reuseFailAlloc_325_;
goto v_reusejp_323_;
}
v_reusejp_323_:
{
return v___x_324_;
}
}
}
}
}
}
else
{
lean_object* v_a_328_; lean_object* v___x_330_; uint8_t v_isShared_331_; uint8_t v_isSharedCheck_335_; 
v_a_328_ = lean_ctor_get(v___x_290_, 0);
v_isSharedCheck_335_ = !lean_is_exclusive(v___x_290_);
if (v_isSharedCheck_335_ == 0)
{
v___x_330_ = v___x_290_;
v_isShared_331_ = v_isSharedCheck_335_;
goto v_resetjp_329_;
}
else
{
lean_inc(v_a_328_);
lean_dec(v___x_290_);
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
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_getDist___boxed(lean_object* v_u_336_, lean_object* v_v_337_, lean_object* v_a_338_, lean_object* v_a_339_, lean_object* v_a_340_, lean_object* v_a_341_, lean_object* v_a_342_, lean_object* v_a_343_, lean_object* v_a_344_, lean_object* v_a_345_, lean_object* v_a_346_, lean_object* v_a_347_, lean_object* v_a_348_, lean_object* v_a_349_){
_start:
{
lean_object* v_res_350_; 
v_res_350_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_getDist(v_u_336_, v_v_337_, v_a_338_, v_a_339_, v_a_340_, v_a_341_, v_a_342_, v_a_343_, v_a_344_, v_a_345_, v_a_346_, v_a_347_, v_a_348_);
lean_dec(v_a_348_);
lean_dec_ref(v_a_347_);
lean_dec(v_a_346_);
lean_dec_ref(v_a_345_);
lean_dec(v_a_344_);
lean_dec_ref(v_a_343_);
lean_dec(v_a_342_);
lean_dec_ref(v_a_341_);
lean_dec(v_a_340_);
lean_dec(v_a_339_);
lean_dec(v_a_338_);
lean_dec(v_v_337_);
lean_dec(v_u_336_);
return v_res_350_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_getDist_spec__0(lean_object* v_00_u03b1_351_, lean_object* v_msg_352_, lean_object* v___y_353_, lean_object* v___y_354_, lean_object* v___y_355_, lean_object* v___y_356_, lean_object* v___y_357_, lean_object* v___y_358_, lean_object* v___y_359_, lean_object* v___y_360_, lean_object* v___y_361_, lean_object* v___y_362_, lean_object* v___y_363_){
_start:
{
lean_object* v___x_365_; 
v___x_365_ = l_Lean_throwError___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_getDist_spec__0___redArg(v_msg_352_, v___y_360_, v___y_361_, v___y_362_, v___y_363_);
return v___x_365_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_getDist_spec__0___boxed(lean_object* v_00_u03b1_366_, lean_object* v_msg_367_, lean_object* v___y_368_, lean_object* v___y_369_, lean_object* v___y_370_, lean_object* v___y_371_, lean_object* v___y_372_, lean_object* v___y_373_, lean_object* v___y_374_, lean_object* v___y_375_, lean_object* v___y_376_, lean_object* v___y_377_, lean_object* v___y_378_, lean_object* v___y_379_){
_start:
{
lean_object* v_res_380_; 
v_res_380_ = l_Lean_throwError___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_getDist_spec__0(v_00_u03b1_366_, v_msg_367_, v___y_368_, v___y_369_, v___y_370_, v___y_371_, v___y_372_, v___y_373_, v___y_374_, v___y_375_, v___y_376_, v___y_377_, v___y_378_);
lean_dec(v___y_378_);
lean_dec_ref(v___y_377_);
lean_dec(v___y_376_);
lean_dec_ref(v___y_375_);
lean_dec(v___y_374_);
lean_dec_ref(v___y_373_);
lean_dec(v___y_372_);
lean_dec_ref(v___y_371_);
lean_dec(v___y_370_);
lean_dec(v___y_369_);
lean_dec(v___y_368_);
return v_res_380_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setUnsat(lean_object* v_u_381_, lean_object* v_v_382_, lean_object* v_kuv_383_, lean_object* v_huv_384_, lean_object* v_kvu_385_, lean_object* v_a_386_, lean_object* v_a_387_, lean_object* v_a_388_, lean_object* v_a_389_, lean_object* v_a_390_, lean_object* v_a_391_, lean_object* v_a_392_, lean_object* v_a_393_, lean_object* v_a_394_, lean_object* v_a_395_, lean_object* v_a_396_){
_start:
{
lean_object* v___x_398_; 
v___x_398_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_mkProofForPath(v_v_382_, v_u_381_, v_a_386_, v_a_387_, v_a_388_, v_a_389_, v_a_390_, v_a_391_, v_a_392_, v_a_393_, v_a_394_, v_a_395_, v_a_396_);
if (lean_obj_tag(v___x_398_) == 0)
{
lean_object* v_a_399_; lean_object* v___x_400_; 
v_a_399_ = lean_ctor_get(v___x_398_, 0);
lean_inc(v_a_399_);
lean_dec_ref_known(v___x_398_, 1);
v___x_400_ = l_Lean_Meta_Grind_Order_getExpr___redArg(v_u_381_, v_a_386_, v_a_387_, v_a_395_);
if (lean_obj_tag(v___x_400_) == 0)
{
lean_object* v_a_401_; lean_object* v___x_402_; 
v_a_401_ = lean_ctor_get(v___x_400_, 0);
lean_inc(v_a_401_);
lean_dec_ref_known(v___x_400_, 1);
v___x_402_ = l_Lean_Meta_Grind_Order_getExpr___redArg(v_v_382_, v_a_386_, v_a_387_, v_a_395_);
if (lean_obj_tag(v___x_402_) == 0)
{
lean_object* v_a_403_; lean_object* v___x_404_; 
v_a_403_ = lean_ctor_get(v___x_402_, 0);
lean_inc(v_a_403_);
lean_dec_ref_known(v___x_402_, 1);
v___x_404_ = l_Lean_Meta_Grind_Order_mkUnsatProof(v_a_401_, v_a_403_, v_kuv_383_, v_huv_384_, v_kvu_385_, v_a_399_, v_a_386_, v_a_387_, v_a_388_, v_a_389_, v_a_390_, v_a_391_, v_a_392_, v_a_393_, v_a_394_, v_a_395_, v_a_396_);
if (lean_obj_tag(v___x_404_) == 0)
{
lean_object* v_a_405_; lean_object* v___x_406_; 
v_a_405_ = lean_ctor_get(v___x_404_, 0);
lean_inc(v_a_405_);
lean_dec_ref_known(v___x_404_, 1);
v___x_406_ = l_Lean_Meta_Grind_closeGoal(v_a_405_, v_a_387_, v_a_388_, v_a_389_, v_a_390_, v_a_391_, v_a_392_, v_a_393_, v_a_394_, v_a_395_, v_a_396_);
return v___x_406_;
}
else
{
lean_object* v_a_407_; lean_object* v___x_409_; uint8_t v_isShared_410_; uint8_t v_isSharedCheck_414_; 
v_a_407_ = lean_ctor_get(v___x_404_, 0);
v_isSharedCheck_414_ = !lean_is_exclusive(v___x_404_);
if (v_isSharedCheck_414_ == 0)
{
v___x_409_ = v___x_404_;
v_isShared_410_ = v_isSharedCheck_414_;
goto v_resetjp_408_;
}
else
{
lean_inc(v_a_407_);
lean_dec(v___x_404_);
v___x_409_ = lean_box(0);
v_isShared_410_ = v_isSharedCheck_414_;
goto v_resetjp_408_;
}
v_resetjp_408_:
{
lean_object* v___x_412_; 
if (v_isShared_410_ == 0)
{
v___x_412_ = v___x_409_;
goto v_reusejp_411_;
}
else
{
lean_object* v_reuseFailAlloc_413_; 
v_reuseFailAlloc_413_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_413_, 0, v_a_407_);
v___x_412_ = v_reuseFailAlloc_413_;
goto v_reusejp_411_;
}
v_reusejp_411_:
{
return v___x_412_;
}
}
}
}
else
{
lean_object* v_a_415_; lean_object* v___x_417_; uint8_t v_isShared_418_; uint8_t v_isSharedCheck_422_; 
lean_dec(v_a_401_);
lean_dec(v_a_399_);
lean_dec_ref(v_huv_384_);
v_a_415_ = lean_ctor_get(v___x_402_, 0);
v_isSharedCheck_422_ = !lean_is_exclusive(v___x_402_);
if (v_isSharedCheck_422_ == 0)
{
v___x_417_ = v___x_402_;
v_isShared_418_ = v_isSharedCheck_422_;
goto v_resetjp_416_;
}
else
{
lean_inc(v_a_415_);
lean_dec(v___x_402_);
v___x_417_ = lean_box(0);
v_isShared_418_ = v_isSharedCheck_422_;
goto v_resetjp_416_;
}
v_resetjp_416_:
{
lean_object* v___x_420_; 
if (v_isShared_418_ == 0)
{
v___x_420_ = v___x_417_;
goto v_reusejp_419_;
}
else
{
lean_object* v_reuseFailAlloc_421_; 
v_reuseFailAlloc_421_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_421_, 0, v_a_415_);
v___x_420_ = v_reuseFailAlloc_421_;
goto v_reusejp_419_;
}
v_reusejp_419_:
{
return v___x_420_;
}
}
}
}
else
{
lean_object* v_a_423_; lean_object* v___x_425_; uint8_t v_isShared_426_; uint8_t v_isSharedCheck_430_; 
lean_dec(v_a_399_);
lean_dec_ref(v_huv_384_);
v_a_423_ = lean_ctor_get(v___x_400_, 0);
v_isSharedCheck_430_ = !lean_is_exclusive(v___x_400_);
if (v_isSharedCheck_430_ == 0)
{
v___x_425_ = v___x_400_;
v_isShared_426_ = v_isSharedCheck_430_;
goto v_resetjp_424_;
}
else
{
lean_inc(v_a_423_);
lean_dec(v___x_400_);
v___x_425_ = lean_box(0);
v_isShared_426_ = v_isSharedCheck_430_;
goto v_resetjp_424_;
}
v_resetjp_424_:
{
lean_object* v___x_428_; 
if (v_isShared_426_ == 0)
{
v___x_428_ = v___x_425_;
goto v_reusejp_427_;
}
else
{
lean_object* v_reuseFailAlloc_429_; 
v_reuseFailAlloc_429_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_429_, 0, v_a_423_);
v___x_428_ = v_reuseFailAlloc_429_;
goto v_reusejp_427_;
}
v_reusejp_427_:
{
return v___x_428_;
}
}
}
}
else
{
lean_object* v_a_431_; lean_object* v___x_433_; uint8_t v_isShared_434_; uint8_t v_isSharedCheck_438_; 
lean_dec_ref(v_huv_384_);
v_a_431_ = lean_ctor_get(v___x_398_, 0);
v_isSharedCheck_438_ = !lean_is_exclusive(v___x_398_);
if (v_isSharedCheck_438_ == 0)
{
v___x_433_ = v___x_398_;
v_isShared_434_ = v_isSharedCheck_438_;
goto v_resetjp_432_;
}
else
{
lean_inc(v_a_431_);
lean_dec(v___x_398_);
v___x_433_ = lean_box(0);
v_isShared_434_ = v_isSharedCheck_438_;
goto v_resetjp_432_;
}
v_resetjp_432_:
{
lean_object* v___x_436_; 
if (v_isShared_434_ == 0)
{
v___x_436_ = v___x_433_;
goto v_reusejp_435_;
}
else
{
lean_object* v_reuseFailAlloc_437_; 
v_reuseFailAlloc_437_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_437_, 0, v_a_431_);
v___x_436_ = v_reuseFailAlloc_437_;
goto v_reusejp_435_;
}
v_reusejp_435_:
{
return v___x_436_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setUnsat___boxed(lean_object** _args){
lean_object* v_u_439_ = _args[0];
lean_object* v_v_440_ = _args[1];
lean_object* v_kuv_441_ = _args[2];
lean_object* v_huv_442_ = _args[3];
lean_object* v_kvu_443_ = _args[4];
lean_object* v_a_444_ = _args[5];
lean_object* v_a_445_ = _args[6];
lean_object* v_a_446_ = _args[7];
lean_object* v_a_447_ = _args[8];
lean_object* v_a_448_ = _args[9];
lean_object* v_a_449_ = _args[10];
lean_object* v_a_450_ = _args[11];
lean_object* v_a_451_ = _args[12];
lean_object* v_a_452_ = _args[13];
lean_object* v_a_453_ = _args[14];
lean_object* v_a_454_ = _args[15];
lean_object* v_a_455_ = _args[16];
_start:
{
lean_object* v_res_456_; 
v_res_456_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setUnsat(v_u_439_, v_v_440_, v_kuv_441_, v_huv_442_, v_kvu_443_, v_a_444_, v_a_445_, v_a_446_, v_a_447_, v_a_448_, v_a_449_, v_a_450_, v_a_451_, v_a_452_, v_a_453_, v_a_454_);
lean_dec(v_a_454_);
lean_dec_ref(v_a_453_);
lean_dec(v_a_452_);
lean_dec_ref(v_a_451_);
lean_dec(v_a_450_);
lean_dec_ref(v_a_449_);
lean_dec(v_a_448_);
lean_dec_ref(v_a_447_);
lean_dec(v_a_446_);
lean_dec(v_a_445_);
lean_dec(v_a_444_);
lean_dec_ref(v_kvu_443_);
lean_dec_ref(v_kuv_441_);
lean_dec(v_v_440_);
lean_dec(v_u_439_);
return v_res_456_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist_spec__0_spec__0_spec__1_spec__3___redArg___usize(lean_object* v_x_457_, size_t v_x_458_, size_t v_x_459_, lean_object* v_x_460_){
_start:
{
lean_object* v_ks_461_; lean_object* v_vs_462_; lean_object* v___x_464_; uint8_t v_isShared_465_; uint8_t v_isSharedCheck_487_; 
v_ks_461_ = lean_ctor_get(v_x_457_, 0);
v_vs_462_ = lean_ctor_get(v_x_457_, 1);
v_isSharedCheck_487_ = !lean_is_exclusive(v_x_457_);
if (v_isSharedCheck_487_ == 0)
{
v___x_464_ = v_x_457_;
v_isShared_465_ = v_isSharedCheck_487_;
goto v_resetjp_463_;
}
else
{
lean_inc(v_vs_462_);
lean_inc(v_ks_461_);
lean_dec(v_x_457_);
v___x_464_ = lean_box(0);
v_isShared_465_ = v_isSharedCheck_487_;
goto v_resetjp_463_;
}
v_resetjp_463_:
{
lean_object* v_x_466_; size_t v___x_467_; uint8_t v___x_468_; 
v_x_466_ = lean_usize_to_nat(v_x_459_);
v___x_467_ = lean_array_size(v_ks_461_);
v___x_468_ = lean_usize_dec_lt(v_x_458_, v___x_467_);
if (v___x_468_ == 0)
{
lean_object* v___x_469_; lean_object* v___x_470_; lean_object* v___x_472_; 
v___x_469_ = lean_array_push(v_ks_461_, v_x_466_);
v___x_470_ = lean_array_push(v_vs_462_, v_x_460_);
if (v_isShared_465_ == 0)
{
lean_ctor_set(v___x_464_, 1, v___x_470_);
lean_ctor_set(v___x_464_, 0, v___x_469_);
v___x_472_ = v___x_464_;
goto v_reusejp_471_;
}
else
{
lean_object* v_reuseFailAlloc_473_; 
v_reuseFailAlloc_473_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_473_, 0, v___x_469_);
lean_ctor_set(v_reuseFailAlloc_473_, 1, v___x_470_);
v___x_472_ = v_reuseFailAlloc_473_;
goto v_reusejp_471_;
}
v_reusejp_471_:
{
return v___x_472_;
}
}
else
{
lean_object* v_k_x27_474_; uint8_t v___x_475_; 
v_k_x27_474_ = lean_array_uget_borrowed(v_ks_461_, v_x_458_);
v___x_475_ = lean_nat_dec_eq(v_x_466_, v_k_x27_474_);
if (v___x_475_ == 0)
{
lean_object* v___x_477_; 
lean_dec(v_x_466_);
if (v_isShared_465_ == 0)
{
v___x_477_ = v___x_464_;
goto v_reusejp_476_;
}
else
{
lean_object* v_reuseFailAlloc_481_; 
v_reuseFailAlloc_481_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_481_, 0, v_ks_461_);
lean_ctor_set(v_reuseFailAlloc_481_, 1, v_vs_462_);
v___x_477_ = v_reuseFailAlloc_481_;
goto v_reusejp_476_;
}
v_reusejp_476_:
{
size_t v___x_478_; size_t v___x_479_; 
v___x_478_ = ((size_t)1ULL);
v___x_479_ = lean_usize_add(v_x_458_, v___x_478_);
v_x_457_ = v___x_477_;
v_x_458_ = v___x_479_;
goto _start;
}
}
else
{
lean_object* v___x_482_; lean_object* v___x_483_; lean_object* v___x_485_; 
v___x_482_ = lean_array_uset(v_ks_461_, v_x_458_, v_x_466_);
v___x_483_ = lean_array_uset(v_vs_462_, v_x_458_, v_x_460_);
if (v_isShared_465_ == 0)
{
lean_ctor_set(v___x_464_, 1, v___x_483_);
lean_ctor_set(v___x_464_, 0, v___x_482_);
v___x_485_ = v___x_464_;
goto v_reusejp_484_;
}
else
{
lean_object* v_reuseFailAlloc_486_; 
v_reuseFailAlloc_486_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_486_, 0, v___x_482_);
lean_ctor_set(v_reuseFailAlloc_486_, 1, v___x_483_);
v___x_485_ = v_reuseFailAlloc_486_;
goto v_reusejp_484_;
}
v_reusejp_484_:
{
return v___x_485_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist_spec__0_spec__0_spec__1_spec__3___redArg(lean_object* v_x_488_, lean_object* v_x_489_, lean_object* v_x_490_, lean_object* v_x_491_){
_start:
{
uint8_t v___x_519_; 
v___x_519_ = lean_is_scalar(v_x_489_);
if (v___x_519_ == 0)
{
goto v___jp_492_;
}
else
{
uint8_t v___x_520_; 
v___x_520_ = lean_is_scalar(v_x_490_);
if (v___x_520_ == 0)
{
goto v___jp_492_;
}
else
{
size_t v___x_521_; size_t v___x_522_; lean_object* v___x_523_; 
v___x_521_ = lean_usize_of_nat(v_x_489_);
lean_dec(v_x_489_);
v___x_522_ = lean_usize_of_nat(v_x_490_);
lean_dec(v_x_490_);
v___x_523_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist_spec__0_spec__0_spec__1_spec__3___redArg___usize(v_x_488_, v___x_521_, v___x_522_, v_x_491_);
return v___x_523_;
}
}
v___jp_492_:
{
lean_object* v_ks_493_; lean_object* v_vs_494_; lean_object* v___x_496_; uint8_t v_isShared_497_; uint8_t v_isSharedCheck_518_; 
v_ks_493_ = lean_ctor_get(v_x_488_, 0);
v_vs_494_ = lean_ctor_get(v_x_488_, 1);
v_isSharedCheck_518_ = !lean_is_exclusive(v_x_488_);
if (v_isSharedCheck_518_ == 0)
{
v___x_496_ = v_x_488_;
v_isShared_497_ = v_isSharedCheck_518_;
goto v_resetjp_495_;
}
else
{
lean_inc(v_vs_494_);
lean_inc(v_ks_493_);
lean_dec(v_x_488_);
v___x_496_ = lean_box(0);
v_isShared_497_ = v_isSharedCheck_518_;
goto v_resetjp_495_;
}
v_resetjp_495_:
{
lean_object* v___x_498_; uint8_t v___x_499_; 
v___x_498_ = lean_array_get_size(v_ks_493_);
v___x_499_ = lean_nat_dec_lt(v_x_489_, v___x_498_);
if (v___x_499_ == 0)
{
lean_object* v___x_500_; lean_object* v___x_501_; lean_object* v___x_503_; 
lean_dec(v_x_489_);
v___x_500_ = lean_array_push(v_ks_493_, v_x_490_);
v___x_501_ = lean_array_push(v_vs_494_, v_x_491_);
if (v_isShared_497_ == 0)
{
lean_ctor_set(v___x_496_, 1, v___x_501_);
lean_ctor_set(v___x_496_, 0, v___x_500_);
v___x_503_ = v___x_496_;
goto v_reusejp_502_;
}
else
{
lean_object* v_reuseFailAlloc_504_; 
v_reuseFailAlloc_504_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_504_, 0, v___x_500_);
lean_ctor_set(v_reuseFailAlloc_504_, 1, v___x_501_);
v___x_503_ = v_reuseFailAlloc_504_;
goto v_reusejp_502_;
}
v_reusejp_502_:
{
return v___x_503_;
}
}
else
{
lean_object* v_k_x27_505_; uint8_t v___x_506_; 
v_k_x27_505_ = lean_array_fget_borrowed(v_ks_493_, v_x_489_);
v___x_506_ = lean_nat_dec_eq(v_x_490_, v_k_x27_505_);
if (v___x_506_ == 0)
{
lean_object* v___x_508_; 
if (v_isShared_497_ == 0)
{
v___x_508_ = v___x_496_;
goto v_reusejp_507_;
}
else
{
lean_object* v_reuseFailAlloc_512_; 
v_reuseFailAlloc_512_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_512_, 0, v_ks_493_);
lean_ctor_set(v_reuseFailAlloc_512_, 1, v_vs_494_);
v___x_508_ = v_reuseFailAlloc_512_;
goto v_reusejp_507_;
}
v_reusejp_507_:
{
lean_object* v___x_509_; lean_object* v___x_510_; 
v___x_509_ = lean_unsigned_to_nat(1u);
v___x_510_ = lean_nat_add(v_x_489_, v___x_509_);
lean_dec(v_x_489_);
v_x_488_ = v___x_508_;
v_x_489_ = v___x_510_;
goto _start;
}
}
else
{
lean_object* v___x_513_; lean_object* v___x_514_; lean_object* v___x_516_; 
v___x_513_ = lean_array_fset(v_ks_493_, v_x_489_, v_x_490_);
v___x_514_ = lean_array_fset(v_vs_494_, v_x_489_, v_x_491_);
lean_dec(v_x_489_);
if (v_isShared_497_ == 0)
{
lean_ctor_set(v___x_496_, 1, v___x_514_);
lean_ctor_set(v___x_496_, 0, v___x_513_);
v___x_516_ = v___x_496_;
goto v_reusejp_515_;
}
else
{
lean_object* v_reuseFailAlloc_517_; 
v_reuseFailAlloc_517_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_517_, 0, v___x_513_);
lean_ctor_set(v_reuseFailAlloc_517_, 1, v___x_514_);
v___x_516_ = v_reuseFailAlloc_517_;
goto v_reusejp_515_;
}
v_reusejp_515_:
{
return v___x_516_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist_spec__0_spec__0_spec__1_spec__3___redArg___usize___boxed(lean_object* v_x_524_, lean_object* v_x_525_, lean_object* v_x_526_, lean_object* v_x_527_){
_start:
{
size_t v_x_479__boxed_528_; size_t v_x_480__boxed_529_; lean_object* v_res_530_; 
v_x_479__boxed_528_ = lean_unbox_usize(v_x_525_);
lean_dec(v_x_525_);
v_x_480__boxed_529_ = lean_unbox_usize(v_x_526_);
lean_dec(v_x_526_);
v_res_530_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist_spec__0_spec__0_spec__1_spec__3___redArg___usize(v_x_524_, v_x_479__boxed_528_, v_x_480__boxed_529_, v_x_527_);
return v_res_530_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist_spec__0_spec__0_spec__1___redArg(lean_object* v_n_531_, lean_object* v_k_532_, lean_object* v_v_533_){
_start:
{
lean_object* v___x_534_; lean_object* v___x_535_; 
v___x_534_ = lean_unsigned_to_nat(0u);
v___x_535_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist_spec__0_spec__0_spec__1_spec__3___redArg(v_n_531_, v___x_534_, v_k_532_, v_v_533_);
return v___x_535_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist_spec__0_spec__0___redArg___closed__0(void){
_start:
{
lean_object* v___x_536_; 
v___x_536_ = l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
return v___x_536_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist_spec__0_spec__0_spec__2___redArg(size_t v_depth_537_, lean_object* v_keys_538_, lean_object* v_vals_539_, lean_object* v_i_540_, lean_object* v_entries_541_){
_start:
{
uint8_t v___x_542_; 
v___x_542_ = lean_is_scalar(v_i_540_);
if (v___x_542_ == 0)
{
lean_object* v___x_543_; uint8_t v___x_544_; 
v___x_543_ = lean_array_get_size(v_keys_538_);
v___x_544_ = lean_nat_dec_lt(v_i_540_, v___x_543_);
if (v___x_544_ == 0)
{
lean_dec(v_i_540_);
return v_entries_541_;
}
else
{
lean_object* v_k_545_; lean_object* v_v_546_; uint64_t v___x_547_; size_t v_h_548_; size_t v___x_549_; lean_object* v___x_550_; size_t v___x_551_; size_t v___x_552_; size_t v___x_553_; size_t v_h_554_; lean_object* v___x_555_; lean_object* v___x_556_; 
v_k_545_ = lean_array_fget_borrowed(v_keys_538_, v_i_540_);
v_v_546_ = lean_array_fget_borrowed(v_vals_539_, v_i_540_);
v___x_547_ = lean_uint64_of_nat(v_k_545_);
v_h_548_ = lean_uint64_to_usize(v___x_547_);
v___x_549_ = ((size_t)5ULL);
v___x_550_ = lean_unsigned_to_nat(1u);
v___x_551_ = ((size_t)1ULL);
v___x_552_ = lean_usize_sub(v_depth_537_, v___x_551_);
v___x_553_ = lean_usize_mul(v___x_549_, v___x_552_);
v_h_554_ = lean_usize_shift_right(v_h_548_, v___x_553_);
v___x_555_ = lean_nat_add(v_i_540_, v___x_550_);
lean_dec(v_i_540_);
lean_inc(v_v_546_);
lean_inc(v_k_545_);
v___x_556_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist_spec__0_spec__0___redArg(v_entries_541_, v_h_554_, v_depth_537_, v_k_545_, v_v_546_);
v_i_540_ = v___x_555_;
v_entries_541_ = v___x_556_;
goto _start;
}
}
else
{
size_t v___x_558_; lean_object* v___x_559_; 
v___x_558_ = lean_usize_of_nat(v_i_540_);
lean_dec(v_i_540_);
v___x_559_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist_spec__0_spec__0_spec__2___redArg___usize(v_depth_537_, v_keys_538_, v_vals_539_, v___x_558_, v_entries_541_);
return v___x_559_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist_spec__0_spec__0___redArg(lean_object* v_x_560_, size_t v_x_561_, size_t v_x_562_, lean_object* v_x_563_, lean_object* v_x_564_){
_start:
{
if (lean_obj_tag(v_x_560_) == 0)
{
lean_object* v_es_565_; size_t v___x_566_; size_t v___x_567_; lean_object* v_j_568_; lean_object* v___x_569_; uint8_t v___x_570_; 
v_es_565_ = lean_ctor_get(v_x_560_, 0);
v___x_566_ = ((size_t)31ULL);
v___x_567_ = lean_usize_land(v_x_561_, v___x_566_);
v_j_568_ = lean_usize_to_nat(v___x_567_);
v___x_569_ = lean_array_get_size(v_es_565_);
v___x_570_ = lean_nat_dec_lt(v_j_568_, v___x_569_);
lean_dec(v_j_568_);
if (v___x_570_ == 0)
{
lean_dec(v_x_564_);
lean_dec(v_x_563_);
return v_x_560_;
}
else
{
lean_object* v___x_572_; uint8_t v_isShared_573_; uint8_t v_isSharedCheck_609_; 
lean_inc_ref(v_es_565_);
v_isSharedCheck_609_ = !lean_is_exclusive(v_x_560_);
if (v_isSharedCheck_609_ == 0)
{
lean_object* v_unused_610_; 
v_unused_610_ = lean_ctor_get(v_x_560_, 0);
lean_dec(v_unused_610_);
v___x_572_ = v_x_560_;
v_isShared_573_ = v_isSharedCheck_609_;
goto v_resetjp_571_;
}
else
{
lean_dec(v_x_560_);
v___x_572_ = lean_box(0);
v_isShared_573_ = v_isSharedCheck_609_;
goto v_resetjp_571_;
}
v_resetjp_571_:
{
lean_object* v_v_574_; lean_object* v___x_575_; lean_object* v_xs_x27_576_; lean_object* v___y_578_; 
v_v_574_ = lean_array_uget(v_es_565_, v___x_567_);
v___x_575_ = lean_box(0);
v_xs_x27_576_ = lean_array_uset(v_es_565_, v___x_567_, v___x_575_);
switch(lean_obj_tag(v_v_574_))
{
case 0:
{
lean_object* v_key_583_; lean_object* v_val_584_; lean_object* v___x_586_; uint8_t v_isShared_587_; uint8_t v_isSharedCheck_594_; 
v_key_583_ = lean_ctor_get(v_v_574_, 0);
v_val_584_ = lean_ctor_get(v_v_574_, 1);
v_isSharedCheck_594_ = !lean_is_exclusive(v_v_574_);
if (v_isSharedCheck_594_ == 0)
{
v___x_586_ = v_v_574_;
v_isShared_587_ = v_isSharedCheck_594_;
goto v_resetjp_585_;
}
else
{
lean_inc(v_val_584_);
lean_inc(v_key_583_);
lean_dec(v_v_574_);
v___x_586_ = lean_box(0);
v_isShared_587_ = v_isSharedCheck_594_;
goto v_resetjp_585_;
}
v_resetjp_585_:
{
uint8_t v___x_588_; 
v___x_588_ = lean_nat_dec_eq(v_x_563_, v_key_583_);
if (v___x_588_ == 0)
{
lean_object* v___x_589_; lean_object* v___x_590_; 
lean_del_object(v___x_586_);
v___x_589_ = l_Lean_PersistentHashMap_mkCollisionNode___redArg(v_key_583_, v_val_584_, v_x_563_, v_x_564_);
v___x_590_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_590_, 0, v___x_589_);
v___y_578_ = v___x_590_;
goto v___jp_577_;
}
else
{
lean_object* v___x_592_; 
lean_dec(v_val_584_);
lean_dec(v_key_583_);
if (v_isShared_587_ == 0)
{
lean_ctor_set(v___x_586_, 1, v_x_564_);
lean_ctor_set(v___x_586_, 0, v_x_563_);
v___x_592_ = v___x_586_;
goto v_reusejp_591_;
}
else
{
lean_object* v_reuseFailAlloc_593_; 
v_reuseFailAlloc_593_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_593_, 0, v_x_563_);
lean_ctor_set(v_reuseFailAlloc_593_, 1, v_x_564_);
v___x_592_ = v_reuseFailAlloc_593_;
goto v_reusejp_591_;
}
v_reusejp_591_:
{
v___y_578_ = v___x_592_;
goto v___jp_577_;
}
}
}
}
case 1:
{
lean_object* v_node_595_; lean_object* v___x_597_; uint8_t v_isShared_598_; uint8_t v_isSharedCheck_607_; 
v_node_595_ = lean_ctor_get(v_v_574_, 0);
v_isSharedCheck_607_ = !lean_is_exclusive(v_v_574_);
if (v_isSharedCheck_607_ == 0)
{
v___x_597_ = v_v_574_;
v_isShared_598_ = v_isSharedCheck_607_;
goto v_resetjp_596_;
}
else
{
lean_inc(v_node_595_);
lean_dec(v_v_574_);
v___x_597_ = lean_box(0);
v_isShared_598_ = v_isSharedCheck_607_;
goto v_resetjp_596_;
}
v_resetjp_596_:
{
size_t v___x_599_; size_t v___x_600_; size_t v___x_601_; size_t v___x_602_; lean_object* v___x_603_; lean_object* v___x_605_; 
v___x_599_ = ((size_t)5ULL);
v___x_600_ = lean_usize_shift_right(v_x_561_, v___x_599_);
v___x_601_ = ((size_t)1ULL);
v___x_602_ = lean_usize_add(v_x_562_, v___x_601_);
v___x_603_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist_spec__0_spec__0___redArg(v_node_595_, v___x_600_, v___x_602_, v_x_563_, v_x_564_);
if (v_isShared_598_ == 0)
{
lean_ctor_set(v___x_597_, 0, v___x_603_);
v___x_605_ = v___x_597_;
goto v_reusejp_604_;
}
else
{
lean_object* v_reuseFailAlloc_606_; 
v_reuseFailAlloc_606_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_606_, 0, v___x_603_);
v___x_605_ = v_reuseFailAlloc_606_;
goto v_reusejp_604_;
}
v_reusejp_604_:
{
v___y_578_ = v___x_605_;
goto v___jp_577_;
}
}
}
default: 
{
lean_object* v___x_608_; 
v___x_608_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_608_, 0, v_x_563_);
lean_ctor_set(v___x_608_, 1, v_x_564_);
v___y_578_ = v___x_608_;
goto v___jp_577_;
}
}
v___jp_577_:
{
lean_object* v___x_579_; lean_object* v___x_581_; 
v___x_579_ = lean_array_uset(v_xs_x27_576_, v___x_567_, v___y_578_);
if (v_isShared_573_ == 0)
{
lean_ctor_set(v___x_572_, 0, v___x_579_);
v___x_581_ = v___x_572_;
goto v_reusejp_580_;
}
else
{
lean_object* v_reuseFailAlloc_582_; 
v_reuseFailAlloc_582_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_582_, 0, v___x_579_);
v___x_581_ = v_reuseFailAlloc_582_;
goto v_reusejp_580_;
}
v_reusejp_580_:
{
return v___x_581_;
}
}
}
}
}
else
{
lean_object* v_ks_611_; lean_object* v_vs_612_; lean_object* v___x_614_; uint8_t v_isShared_615_; uint8_t v_isSharedCheck_630_; 
v_ks_611_ = lean_ctor_get(v_x_560_, 0);
v_vs_612_ = lean_ctor_get(v_x_560_, 1);
v_isSharedCheck_630_ = !lean_is_exclusive(v_x_560_);
if (v_isSharedCheck_630_ == 0)
{
v___x_614_ = v_x_560_;
v_isShared_615_ = v_isSharedCheck_630_;
goto v_resetjp_613_;
}
else
{
lean_inc(v_vs_612_);
lean_inc(v_ks_611_);
lean_dec(v_x_560_);
v___x_614_ = lean_box(0);
v_isShared_615_ = v_isSharedCheck_630_;
goto v_resetjp_613_;
}
v_resetjp_613_:
{
lean_object* v___x_617_; 
if (v_isShared_615_ == 0)
{
v___x_617_ = v___x_614_;
goto v_reusejp_616_;
}
else
{
lean_object* v_reuseFailAlloc_629_; 
v_reuseFailAlloc_629_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_629_, 0, v_ks_611_);
lean_ctor_set(v_reuseFailAlloc_629_, 1, v_vs_612_);
v___x_617_ = v_reuseFailAlloc_629_;
goto v_reusejp_616_;
}
v_reusejp_616_:
{
lean_object* v_newNode_618_; size_t v___x_619_; uint8_t v___x_620_; 
v_newNode_618_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist_spec__0_spec__0_spec__1___redArg(v___x_617_, v_x_563_, v_x_564_);
v___x_619_ = ((size_t)7ULL);
v___x_620_ = lean_usize_dec_le(v___x_619_, v_x_562_);
if (v___x_620_ == 0)
{
lean_object* v___x_621_; lean_object* v___x_622_; uint8_t v___x_623_; 
v___x_621_ = l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(v_newNode_618_);
v___x_622_ = lean_unsigned_to_nat(4u);
v___x_623_ = lean_nat_dec_lt(v___x_621_, v___x_622_);
lean_dec(v___x_621_);
if (v___x_623_ == 0)
{
lean_object* v_ks_624_; lean_object* v_vs_625_; lean_object* v___x_626_; lean_object* v___x_627_; lean_object* v___x_628_; 
v_ks_624_ = lean_ctor_get(v_newNode_618_, 0);
lean_inc_ref(v_ks_624_);
v_vs_625_ = lean_ctor_get(v_newNode_618_, 1);
lean_inc_ref(v_vs_625_);
lean_dec_ref(v_newNode_618_);
v___x_626_ = lean_unsigned_to_nat(0u);
v___x_627_ = lean_obj_once(&l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist_spec__0_spec__0___redArg___closed__0, &l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist_spec__0_spec__0___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist_spec__0_spec__0___redArg___closed__0);
v___x_628_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist_spec__0_spec__0_spec__2___redArg(v_x_562_, v_ks_624_, v_vs_625_, v___x_626_, v___x_627_);
lean_dec_ref(v_vs_625_);
lean_dec_ref(v_ks_624_);
return v___x_628_;
}
else
{
return v_newNode_618_;
}
}
else
{
return v_newNode_618_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist_spec__0_spec__0_spec__2___redArg___usize(size_t v_depth_631_, lean_object* v_keys_632_, lean_object* v_vals_633_, size_t v_i_634_, lean_object* v_entries_635_){
_start:
{
size_t v___x_636_; uint8_t v___x_637_; 
v___x_636_ = lean_array_size(v_keys_632_);
v___x_637_ = lean_usize_dec_lt(v_i_634_, v___x_636_);
if (v___x_637_ == 0)
{
return v_entries_635_;
}
else
{
lean_object* v_k_638_; lean_object* v_v_639_; uint64_t v___x_640_; size_t v_h_641_; size_t v___x_642_; size_t v___x_643_; size_t v___x_644_; size_t v___x_645_; size_t v_h_646_; lean_object* v___x_647_; size_t v___x_648_; 
v_k_638_ = lean_array_uget_borrowed(v_keys_632_, v_i_634_);
v_v_639_ = lean_array_uget_borrowed(v_vals_633_, v_i_634_);
v___x_640_ = lean_uint64_of_nat(v_k_638_);
v_h_641_ = lean_uint64_to_usize(v___x_640_);
v___x_642_ = ((size_t)5ULL);
v___x_643_ = ((size_t)1ULL);
v___x_644_ = lean_usize_sub(v_depth_631_, v___x_643_);
v___x_645_ = lean_usize_mul(v___x_642_, v___x_644_);
v_h_646_ = lean_usize_shift_right(v_h_641_, v___x_645_);
lean_inc(v_v_639_);
lean_inc(v_k_638_);
v___x_647_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist_spec__0_spec__0___redArg(v_entries_635_, v_h_646_, v_depth_631_, v_k_638_, v_v_639_);
v___x_648_ = lean_usize_add(v_i_634_, v___x_643_);
v_i_634_ = v___x_648_;
v_entries_635_ = v___x_647_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist_spec__0_spec__0_spec__2___redArg___usize___boxed(lean_object* v_depth_650_, lean_object* v_keys_651_, lean_object* v_vals_652_, lean_object* v_i_653_, lean_object* v_entries_654_){
_start:
{
size_t v_depth_boxed_655_; size_t v_i_boxed_656_; lean_object* v_res_657_; 
v_depth_boxed_655_ = lean_unbox_usize(v_depth_650_);
lean_dec(v_depth_650_);
v_i_boxed_656_ = lean_unbox_usize(v_i_653_);
lean_dec(v_i_653_);
v_res_657_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist_spec__0_spec__0_spec__2___redArg___usize(v_depth_boxed_655_, v_keys_651_, v_vals_652_, v_i_boxed_656_, v_entries_654_);
lean_dec_ref(v_vals_652_);
lean_dec_ref(v_keys_651_);
return v_res_657_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist_spec__0_spec__0_spec__2___redArg___boxed(lean_object* v_depth_658_, lean_object* v_keys_659_, lean_object* v_vals_660_, lean_object* v_i_661_, lean_object* v_entries_662_){
_start:
{
size_t v_depth_boxed_663_; lean_object* v_res_664_; 
v_depth_boxed_663_ = lean_unbox_usize(v_depth_658_);
lean_dec(v_depth_658_);
v_res_664_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist_spec__0_spec__0_spec__2___redArg(v_depth_boxed_663_, v_keys_659_, v_vals_660_, v_i_661_, v_entries_662_);
lean_dec_ref(v_vals_660_);
lean_dec_ref(v_keys_659_);
return v_res_664_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist_spec__0_spec__0___redArg___boxed(lean_object* v_x_665_, lean_object* v_x_666_, lean_object* v_x_667_, lean_object* v_x_668_, lean_object* v_x_669_){
_start:
{
size_t v_x_674__boxed_670_; size_t v_x_675__boxed_671_; lean_object* v_res_672_; 
v_x_674__boxed_670_ = lean_unbox_usize(v_x_666_);
lean_dec(v_x_666_);
v_x_675__boxed_671_ = lean_unbox_usize(v_x_667_);
lean_dec(v_x_667_);
v_res_672_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist_spec__0_spec__0___redArg(v_x_665_, v_x_674__boxed_670_, v_x_675__boxed_671_, v_x_668_, v_x_669_);
return v_res_672_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist_spec__0___redArg(lean_object* v_x_673_, lean_object* v_x_674_, lean_object* v_x_675_){
_start:
{
uint64_t v___x_676_; size_t v___x_677_; size_t v___x_678_; lean_object* v___x_679_; 
v___x_676_ = lean_uint64_of_nat(v_x_674_);
v___x_677_ = lean_uint64_to_usize(v___x_676_);
v___x_678_ = ((size_t)1ULL);
v___x_679_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist_spec__0_spec__0___redArg(v_x_673_, v___x_677_, v___x_678_, v_x_674_, v_x_675_);
return v___x_679_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_modifyAux___at___00Lean_PersistentArray_modify___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist_spec__1_spec__2(lean_object* v_u_680_, lean_object* v_k_681_, lean_object* v_x_682_, size_t v_x_683_, size_t v_x_684_){
_start:
{
if (lean_obj_tag(v_x_682_) == 0)
{
lean_object* v_cs_685_; size_t v_j_686_; lean_object* v___x_687_; lean_object* v___x_688_; uint8_t v___x_689_; 
v_cs_685_ = lean_ctor_get(v_x_682_, 0);
v_j_686_ = lean_usize_shift_right(v_x_683_, v_x_684_);
v___x_687_ = lean_usize_to_nat(v_j_686_);
v___x_688_ = lean_array_get_size(v_cs_685_);
v___x_689_ = lean_nat_dec_lt(v___x_687_, v___x_688_);
lean_dec(v___x_687_);
if (v___x_689_ == 0)
{
lean_dec_ref(v_k_681_);
lean_dec(v_u_680_);
return v_x_682_;
}
else
{
lean_object* v___x_691_; uint8_t v_isShared_692_; uint8_t v_isSharedCheck_707_; 
lean_inc_ref(v_cs_685_);
v_isSharedCheck_707_ = !lean_is_exclusive(v_x_682_);
if (v_isSharedCheck_707_ == 0)
{
lean_object* v_unused_708_; 
v_unused_708_ = lean_ctor_get(v_x_682_, 0);
lean_dec(v_unused_708_);
v___x_691_ = v_x_682_;
v_isShared_692_ = v_isSharedCheck_707_;
goto v_resetjp_690_;
}
else
{
lean_dec(v_x_682_);
v___x_691_ = lean_box(0);
v_isShared_692_ = v_isSharedCheck_707_;
goto v_resetjp_690_;
}
v_resetjp_690_:
{
size_t v___x_693_; size_t v___x_694_; size_t v___x_695_; size_t v_i_696_; size_t v___x_697_; size_t v_shift_698_; lean_object* v_v_699_; lean_object* v___x_700_; lean_object* v_xs_x27_701_; lean_object* v___x_702_; lean_object* v___x_703_; lean_object* v___x_705_; 
v___x_693_ = ((size_t)1ULL);
v___x_694_ = lean_usize_shift_left(v___x_693_, v_x_684_);
v___x_695_ = lean_usize_sub(v___x_694_, v___x_693_);
v_i_696_ = lean_usize_land(v_x_683_, v___x_695_);
v___x_697_ = ((size_t)5ULL);
v_shift_698_ = lean_usize_sub(v_x_684_, v___x_697_);
v_v_699_ = lean_array_uget(v_cs_685_, v_j_686_);
v___x_700_ = lean_box(0);
v_xs_x27_701_ = lean_array_uset(v_cs_685_, v_j_686_, v___x_700_);
v___x_702_ = l_Lean_PersistentArray_modifyAux___at___00Lean_PersistentArray_modify___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist_spec__1_spec__2(v_u_680_, v_k_681_, v_v_699_, v_i_696_, v_shift_698_);
v___x_703_ = lean_array_uset(v_xs_x27_701_, v_j_686_, v___x_702_);
if (v_isShared_692_ == 0)
{
lean_ctor_set(v___x_691_, 0, v___x_703_);
v___x_705_ = v___x_691_;
goto v_reusejp_704_;
}
else
{
lean_object* v_reuseFailAlloc_706_; 
v_reuseFailAlloc_706_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_706_, 0, v___x_703_);
v___x_705_ = v_reuseFailAlloc_706_;
goto v_reusejp_704_;
}
v_reusejp_704_:
{
return v___x_705_;
}
}
}
}
else
{
lean_object* v_vs_709_; lean_object* v___x_710_; lean_object* v___x_711_; uint8_t v___x_712_; 
v_vs_709_ = lean_ctor_get(v_x_682_, 0);
v___x_710_ = lean_usize_to_nat(v_x_683_);
v___x_711_ = lean_array_get_size(v_vs_709_);
v___x_712_ = lean_nat_dec_lt(v___x_710_, v___x_711_);
lean_dec(v___x_710_);
if (v___x_712_ == 0)
{
lean_dec_ref(v_k_681_);
lean_dec(v_u_680_);
return v_x_682_;
}
else
{
lean_object* v___x_714_; uint8_t v_isShared_715_; uint8_t v_isSharedCheck_724_; 
lean_inc_ref(v_vs_709_);
v_isSharedCheck_724_ = !lean_is_exclusive(v_x_682_);
if (v_isSharedCheck_724_ == 0)
{
lean_object* v_unused_725_; 
v_unused_725_ = lean_ctor_get(v_x_682_, 0);
lean_dec(v_unused_725_);
v___x_714_ = v_x_682_;
v_isShared_715_ = v_isSharedCheck_724_;
goto v_resetjp_713_;
}
else
{
lean_dec(v_x_682_);
v___x_714_ = lean_box(0);
v_isShared_715_ = v_isSharedCheck_724_;
goto v_resetjp_713_;
}
v_resetjp_713_:
{
lean_object* v_v_716_; lean_object* v___x_717_; lean_object* v_xs_x27_718_; lean_object* v___x_719_; lean_object* v___x_720_; lean_object* v___x_722_; 
v_v_716_ = lean_array_uget(v_vs_709_, v_x_683_);
v___x_717_ = lean_box(0);
v_xs_x27_718_ = lean_array_uset(v_vs_709_, v_x_683_, v___x_717_);
v___x_719_ = l_Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist_spec__0___redArg(v_v_716_, v_u_680_, v_k_681_);
v___x_720_ = lean_array_uset(v_xs_x27_718_, v_x_683_, v___x_719_);
if (v_isShared_715_ == 0)
{
lean_ctor_set(v___x_714_, 0, v___x_720_);
v___x_722_ = v___x_714_;
goto v_reusejp_721_;
}
else
{
lean_object* v_reuseFailAlloc_723_; 
v_reuseFailAlloc_723_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_723_, 0, v___x_720_);
v___x_722_ = v_reuseFailAlloc_723_;
goto v_reusejp_721_;
}
v_reusejp_721_:
{
return v___x_722_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_modifyAux___at___00Lean_PersistentArray_modify___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist_spec__1_spec__2___boxed(lean_object* v_u_726_, lean_object* v_k_727_, lean_object* v_x_728_, lean_object* v_x_729_, lean_object* v_x_730_){
_start:
{
size_t v_x_853__boxed_731_; size_t v_x_854__boxed_732_; lean_object* v_res_733_; 
v_x_853__boxed_731_ = lean_unbox_usize(v_x_729_);
lean_dec(v_x_729_);
v_x_854__boxed_732_ = lean_unbox_usize(v_x_730_);
lean_dec(v_x_730_);
v_res_733_ = l_Lean_PersistentArray_modifyAux___at___00Lean_PersistentArray_modify___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist_spec__1_spec__2(v_u_726_, v_k_727_, v_x_728_, v_x_853__boxed_731_, v_x_854__boxed_732_);
return v_res_733_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_modify___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist_spec__1(lean_object* v_u_734_, lean_object* v_k_735_, lean_object* v_t_736_, lean_object* v_i_737_){
_start:
{
lean_object* v_root_738_; lean_object* v_tail_739_; lean_object* v_size_740_; size_t v_shift_741_; lean_object* v_tailOff_742_; lean_object* v___x_744_; uint8_t v_isShared_745_; uint8_t v_isSharedCheck_766_; 
v_root_738_ = lean_ctor_get(v_t_736_, 0);
v_tail_739_ = lean_ctor_get(v_t_736_, 1);
v_size_740_ = lean_ctor_get(v_t_736_, 2);
v_shift_741_ = lean_ctor_get_usize(v_t_736_, 4);
v_tailOff_742_ = lean_ctor_get(v_t_736_, 3);
v_isSharedCheck_766_ = !lean_is_exclusive(v_t_736_);
if (v_isSharedCheck_766_ == 0)
{
v___x_744_ = v_t_736_;
v_isShared_745_ = v_isSharedCheck_766_;
goto v_resetjp_743_;
}
else
{
lean_inc(v_tailOff_742_);
lean_inc(v_size_740_);
lean_inc(v_tail_739_);
lean_inc(v_root_738_);
lean_dec(v_t_736_);
v___x_744_ = lean_box(0);
v_isShared_745_ = v_isSharedCheck_766_;
goto v_resetjp_743_;
}
v_resetjp_743_:
{
uint8_t v___x_746_; 
v___x_746_ = lean_nat_dec_le(v_tailOff_742_, v_i_737_);
if (v___x_746_ == 0)
{
size_t v___x_747_; lean_object* v___x_748_; lean_object* v___x_750_; 
v___x_747_ = lean_usize_of_nat(v_i_737_);
v___x_748_ = l_Lean_PersistentArray_modifyAux___at___00Lean_PersistentArray_modify___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist_spec__1_spec__2(v_u_734_, v_k_735_, v_root_738_, v___x_747_, v_shift_741_);
if (v_isShared_745_ == 0)
{
lean_ctor_set(v___x_744_, 0, v___x_748_);
v___x_750_ = v___x_744_;
goto v_reusejp_749_;
}
else
{
lean_object* v_reuseFailAlloc_751_; 
v_reuseFailAlloc_751_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v_reuseFailAlloc_751_, 0, v___x_748_);
lean_ctor_set(v_reuseFailAlloc_751_, 1, v_tail_739_);
lean_ctor_set(v_reuseFailAlloc_751_, 2, v_size_740_);
lean_ctor_set(v_reuseFailAlloc_751_, 3, v_tailOff_742_);
lean_ctor_set_usize(v_reuseFailAlloc_751_, 4, v_shift_741_);
v___x_750_ = v_reuseFailAlloc_751_;
goto v_reusejp_749_;
}
v_reusejp_749_:
{
return v___x_750_;
}
}
else
{
lean_object* v___x_752_; lean_object* v___x_753_; uint8_t v___x_754_; 
v___x_752_ = lean_nat_sub(v_i_737_, v_tailOff_742_);
v___x_753_ = lean_array_get_size(v_tail_739_);
v___x_754_ = lean_nat_dec_lt(v___x_752_, v___x_753_);
if (v___x_754_ == 0)
{
lean_object* v___x_756_; 
lean_dec(v___x_752_);
lean_dec_ref(v_k_735_);
lean_dec(v_u_734_);
if (v_isShared_745_ == 0)
{
v___x_756_ = v___x_744_;
goto v_reusejp_755_;
}
else
{
lean_object* v_reuseFailAlloc_757_; 
v_reuseFailAlloc_757_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v_reuseFailAlloc_757_, 0, v_root_738_);
lean_ctor_set(v_reuseFailAlloc_757_, 1, v_tail_739_);
lean_ctor_set(v_reuseFailAlloc_757_, 2, v_size_740_);
lean_ctor_set(v_reuseFailAlloc_757_, 3, v_tailOff_742_);
lean_ctor_set_usize(v_reuseFailAlloc_757_, 4, v_shift_741_);
v___x_756_ = v_reuseFailAlloc_757_;
goto v_reusejp_755_;
}
v_reusejp_755_:
{
return v___x_756_;
}
}
else
{
lean_object* v_v_758_; lean_object* v___x_759_; lean_object* v_xs_x27_760_; lean_object* v___x_761_; lean_object* v___x_762_; lean_object* v___x_764_; 
v_v_758_ = lean_array_fget(v_tail_739_, v___x_752_);
v___x_759_ = lean_box(0);
v_xs_x27_760_ = lean_array_fset(v_tail_739_, v___x_752_, v___x_759_);
v___x_761_ = l_Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist_spec__0___redArg(v_v_758_, v_u_734_, v_k_735_);
v___x_762_ = lean_array_fset(v_xs_x27_760_, v___x_752_, v___x_761_);
lean_dec(v___x_752_);
if (v_isShared_745_ == 0)
{
lean_ctor_set(v___x_744_, 1, v___x_762_);
v___x_764_ = v___x_744_;
goto v_reusejp_763_;
}
else
{
lean_object* v_reuseFailAlloc_765_; 
v_reuseFailAlloc_765_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v_reuseFailAlloc_765_, 0, v_root_738_);
lean_ctor_set(v_reuseFailAlloc_765_, 1, v___x_762_);
lean_ctor_set(v_reuseFailAlloc_765_, 2, v_size_740_);
lean_ctor_set(v_reuseFailAlloc_765_, 3, v_tailOff_742_);
lean_ctor_set_usize(v_reuseFailAlloc_765_, 4, v_shift_741_);
v___x_764_ = v_reuseFailAlloc_765_;
goto v_reusejp_763_;
}
v_reusejp_763_:
{
return v___x_764_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_modify___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist_spec__1___boxed(lean_object* v_u_767_, lean_object* v_k_768_, lean_object* v_t_769_, lean_object* v_i_770_){
_start:
{
lean_object* v_res_771_; 
v_res_771_ = l_Lean_PersistentArray_modify___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist_spec__1(v_u_767_, v_k_768_, v_t_769_, v_i_770_);
lean_dec(v_i_770_);
return v_res_771_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist___redArg___lam__0(lean_object* v_u_772_, lean_object* v_k_773_, lean_object* v_v_774_, lean_object* v_s_775_){
_start:
{
lean_object* v_id_776_; lean_object* v_nodes_777_; lean_object* v_nodeMap_778_; lean_object* v_cnstrs_779_; lean_object* v_cnstrsOf_780_; lean_object* v_cnstrPeers_781_; lean_object* v_zero_x3f_782_; lean_object* v_fixed_783_; lean_object* v_sources_784_; lean_object* v_targets_785_; lean_object* v_proofs_786_; lean_object* v_propagate_787_; lean_object* v___x_789_; uint8_t v_isShared_790_; uint8_t v_isSharedCheck_796_; 
v_id_776_ = lean_ctor_get(v_s_775_, 0);
v_nodes_777_ = lean_ctor_get(v_s_775_, 1);
v_nodeMap_778_ = lean_ctor_get(v_s_775_, 2);
v_cnstrs_779_ = lean_ctor_get(v_s_775_, 3);
v_cnstrsOf_780_ = lean_ctor_get(v_s_775_, 4);
v_cnstrPeers_781_ = lean_ctor_get(v_s_775_, 5);
v_zero_x3f_782_ = lean_ctor_get(v_s_775_, 6);
v_fixed_783_ = lean_ctor_get(v_s_775_, 7);
v_sources_784_ = lean_ctor_get(v_s_775_, 8);
v_targets_785_ = lean_ctor_get(v_s_775_, 9);
v_proofs_786_ = lean_ctor_get(v_s_775_, 10);
v_propagate_787_ = lean_ctor_get(v_s_775_, 11);
v_isSharedCheck_796_ = !lean_is_exclusive(v_s_775_);
if (v_isSharedCheck_796_ == 0)
{
v___x_789_ = v_s_775_;
v_isShared_790_ = v_isSharedCheck_796_;
goto v_resetjp_788_;
}
else
{
lean_inc(v_propagate_787_);
lean_inc(v_proofs_786_);
lean_inc(v_targets_785_);
lean_inc(v_sources_784_);
lean_inc(v_fixed_783_);
lean_inc(v_zero_x3f_782_);
lean_inc(v_cnstrPeers_781_);
lean_inc(v_cnstrsOf_780_);
lean_inc(v_cnstrs_779_);
lean_inc(v_nodeMap_778_);
lean_inc(v_nodes_777_);
lean_inc(v_id_776_);
lean_dec(v_s_775_);
v___x_789_ = lean_box(0);
v_isShared_790_ = v_isSharedCheck_796_;
goto v_resetjp_788_;
}
v_resetjp_788_:
{
lean_object* v___x_791_; lean_object* v___x_792_; lean_object* v___x_794_; 
lean_inc_ref(v_k_773_);
lean_inc(v_u_772_);
v___x_791_ = l_Lean_PersistentArray_modify___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist_spec__1(v_u_772_, v_k_773_, v_sources_784_, v_v_774_);
v___x_792_ = l_Lean_PersistentArray_modify___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist_spec__1(v_v_774_, v_k_773_, v_targets_785_, v_u_772_);
lean_dec(v_u_772_);
if (v_isShared_790_ == 0)
{
lean_ctor_set(v___x_789_, 9, v___x_792_);
lean_ctor_set(v___x_789_, 8, v___x_791_);
v___x_794_ = v___x_789_;
goto v_reusejp_793_;
}
else
{
lean_object* v_reuseFailAlloc_795_; 
v_reuseFailAlloc_795_ = lean_alloc_ctor(0, 12, 0);
lean_ctor_set(v_reuseFailAlloc_795_, 0, v_id_776_);
lean_ctor_set(v_reuseFailAlloc_795_, 1, v_nodes_777_);
lean_ctor_set(v_reuseFailAlloc_795_, 2, v_nodeMap_778_);
lean_ctor_set(v_reuseFailAlloc_795_, 3, v_cnstrs_779_);
lean_ctor_set(v_reuseFailAlloc_795_, 4, v_cnstrsOf_780_);
lean_ctor_set(v_reuseFailAlloc_795_, 5, v_cnstrPeers_781_);
lean_ctor_set(v_reuseFailAlloc_795_, 6, v_zero_x3f_782_);
lean_ctor_set(v_reuseFailAlloc_795_, 7, v_fixed_783_);
lean_ctor_set(v_reuseFailAlloc_795_, 8, v___x_791_);
lean_ctor_set(v_reuseFailAlloc_795_, 9, v___x_792_);
lean_ctor_set(v_reuseFailAlloc_795_, 10, v_proofs_786_);
lean_ctor_set(v_reuseFailAlloc_795_, 11, v_propagate_787_);
v___x_794_ = v_reuseFailAlloc_795_;
goto v_reusejp_793_;
}
v_reusejp_793_:
{
return v___x_794_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist___redArg(lean_object* v_u_797_, lean_object* v_v_798_, lean_object* v_k_799_, lean_object* v_a_800_, lean_object* v_a_801_){
_start:
{
lean_object* v___f_803_; lean_object* v___x_804_; 
v___f_803_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist___redArg___lam__0), 4, 3);
lean_closure_set(v___f_803_, 0, v_u_797_);
lean_closure_set(v___f_803_, 1, v_k_799_);
lean_closure_set(v___f_803_, 2, v_v_798_);
v___x_804_ = l_Lean_Meta_Grind_Order_modifyStruct___redArg(v___f_803_, v_a_800_, v_a_801_);
return v___x_804_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist___redArg___boxed(lean_object* v_u_805_, lean_object* v_v_806_, lean_object* v_k_807_, lean_object* v_a_808_, lean_object* v_a_809_, lean_object* v_a_810_){
_start:
{
lean_object* v_res_811_; 
v_res_811_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist___redArg(v_u_805_, v_v_806_, v_k_807_, v_a_808_, v_a_809_);
lean_dec(v_a_809_);
lean_dec(v_a_808_);
return v_res_811_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist(lean_object* v_u_812_, lean_object* v_v_813_, lean_object* v_k_814_, lean_object* v_a_815_, lean_object* v_a_816_, lean_object* v_a_817_, lean_object* v_a_818_, lean_object* v_a_819_, lean_object* v_a_820_, lean_object* v_a_821_, lean_object* v_a_822_, lean_object* v_a_823_, lean_object* v_a_824_, lean_object* v_a_825_){
_start:
{
lean_object* v___x_827_; 
v___x_827_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist___redArg(v_u_812_, v_v_813_, v_k_814_, v_a_815_, v_a_816_);
return v___x_827_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist___boxed(lean_object* v_u_828_, lean_object* v_v_829_, lean_object* v_k_830_, lean_object* v_a_831_, lean_object* v_a_832_, lean_object* v_a_833_, lean_object* v_a_834_, lean_object* v_a_835_, lean_object* v_a_836_, lean_object* v_a_837_, lean_object* v_a_838_, lean_object* v_a_839_, lean_object* v_a_840_, lean_object* v_a_841_, lean_object* v_a_842_){
_start:
{
lean_object* v_res_843_; 
v_res_843_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist(v_u_828_, v_v_829_, v_k_830_, v_a_831_, v_a_832_, v_a_833_, v_a_834_, v_a_835_, v_a_836_, v_a_837_, v_a_838_, v_a_839_, v_a_840_, v_a_841_);
lean_dec(v_a_841_);
lean_dec_ref(v_a_840_);
lean_dec(v_a_839_);
lean_dec_ref(v_a_838_);
lean_dec(v_a_837_);
lean_dec_ref(v_a_836_);
lean_dec(v_a_835_);
lean_dec_ref(v_a_834_);
lean_dec(v_a_833_);
lean_dec(v_a_832_);
lean_dec(v_a_831_);
return v_res_843_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist_spec__0(lean_object* v_00_u03b2_844_, lean_object* v_x_845_, lean_object* v_x_846_, lean_object* v_x_847_){
_start:
{
lean_object* v___x_848_; 
v___x_848_ = l_Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist_spec__0___redArg(v_x_845_, v_x_846_, v_x_847_);
return v___x_848_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist_spec__0_spec__0(lean_object* v_00_u03b2_849_, lean_object* v_x_850_, size_t v_x_851_, size_t v_x_852_, lean_object* v_x_853_, lean_object* v_x_854_){
_start:
{
lean_object* v___x_855_; 
v___x_855_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist_spec__0_spec__0___redArg(v_x_850_, v_x_851_, v_x_852_, v_x_853_, v_x_854_);
return v___x_855_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist_spec__0_spec__0___boxed(lean_object* v_00_u03b2_856_, lean_object* v_x_857_, lean_object* v_x_858_, lean_object* v_x_859_, lean_object* v_x_860_, lean_object* v_x_861_){
_start:
{
size_t v_x_1012__boxed_862_; size_t v_x_1013__boxed_863_; lean_object* v_res_864_; 
v_x_1012__boxed_862_ = lean_unbox_usize(v_x_858_);
lean_dec(v_x_858_);
v_x_1013__boxed_863_ = lean_unbox_usize(v_x_859_);
lean_dec(v_x_859_);
v_res_864_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist_spec__0_spec__0(v_00_u03b2_856_, v_x_857_, v_x_1012__boxed_862_, v_x_1013__boxed_863_, v_x_860_, v_x_861_);
return v_res_864_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist_spec__0_spec__0_spec__1(lean_object* v_00_u03b2_865_, lean_object* v_n_866_, lean_object* v_k_867_, lean_object* v_v_868_){
_start:
{
lean_object* v___x_869_; 
v___x_869_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist_spec__0_spec__0_spec__1___redArg(v_n_866_, v_k_867_, v_v_868_);
return v___x_869_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist_spec__0_spec__0_spec__2(lean_object* v_00_u03b2_870_, size_t v_depth_871_, lean_object* v_keys_872_, lean_object* v_vals_873_, lean_object* v_heq_874_, lean_object* v_i_875_, lean_object* v_entries_876_){
_start:
{
lean_object* v___x_877_; 
v___x_877_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist_spec__0_spec__0_spec__2___redArg(v_depth_871_, v_keys_872_, v_vals_873_, v_i_875_, v_entries_876_);
return v___x_877_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist_spec__0_spec__0_spec__2___boxed(lean_object* v_00_u03b2_878_, lean_object* v_depth_879_, lean_object* v_keys_880_, lean_object* v_vals_881_, lean_object* v_heq_882_, lean_object* v_i_883_, lean_object* v_entries_884_){
_start:
{
size_t v_depth_boxed_885_; lean_object* v_res_886_; 
v_depth_boxed_885_ = lean_unbox_usize(v_depth_879_);
lean_dec(v_depth_879_);
v_res_886_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist_spec__0_spec__0_spec__2(v_00_u03b2_878_, v_depth_boxed_885_, v_keys_880_, v_vals_881_, v_heq_882_, v_i_883_, v_entries_884_);
lean_dec_ref(v_vals_881_);
lean_dec_ref(v_keys_880_);
return v_res_886_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist_spec__0_spec__0_spec__1_spec__3(lean_object* v_00_u03b2_887_, lean_object* v_x_888_, lean_object* v_x_889_, lean_object* v_x_890_, lean_object* v_x_891_){
_start:
{
lean_object* v___x_892_; 
v___x_892_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist_spec__0_spec__0_spec__1_spec__3___redArg(v_x_888_, v_x_889_, v_x_890_, v_x_891_);
return v___x_892_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_modifyAux___at___00Lean_PersistentArray_modify___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setProof_spec__0_spec__0(lean_object* v_v_893_, lean_object* v_p_894_, lean_object* v_x_895_, size_t v_x_896_, size_t v_x_897_){
_start:
{
if (lean_obj_tag(v_x_895_) == 0)
{
lean_object* v_cs_898_; size_t v_j_899_; lean_object* v___x_900_; lean_object* v___x_901_; uint8_t v___x_902_; 
v_cs_898_ = lean_ctor_get(v_x_895_, 0);
v_j_899_ = lean_usize_shift_right(v_x_896_, v_x_897_);
v___x_900_ = lean_usize_to_nat(v_j_899_);
v___x_901_ = lean_array_get_size(v_cs_898_);
v___x_902_ = lean_nat_dec_lt(v___x_900_, v___x_901_);
lean_dec(v___x_900_);
if (v___x_902_ == 0)
{
lean_dec_ref(v_p_894_);
lean_dec(v_v_893_);
return v_x_895_;
}
else
{
lean_object* v___x_904_; uint8_t v_isShared_905_; uint8_t v_isSharedCheck_920_; 
lean_inc_ref(v_cs_898_);
v_isSharedCheck_920_ = !lean_is_exclusive(v_x_895_);
if (v_isSharedCheck_920_ == 0)
{
lean_object* v_unused_921_; 
v_unused_921_ = lean_ctor_get(v_x_895_, 0);
lean_dec(v_unused_921_);
v___x_904_ = v_x_895_;
v_isShared_905_ = v_isSharedCheck_920_;
goto v_resetjp_903_;
}
else
{
lean_dec(v_x_895_);
v___x_904_ = lean_box(0);
v_isShared_905_ = v_isSharedCheck_920_;
goto v_resetjp_903_;
}
v_resetjp_903_:
{
size_t v___x_906_; size_t v___x_907_; size_t v___x_908_; size_t v_i_909_; size_t v___x_910_; size_t v_shift_911_; lean_object* v_v_912_; lean_object* v___x_913_; lean_object* v_xs_x27_914_; lean_object* v___x_915_; lean_object* v___x_916_; lean_object* v___x_918_; 
v___x_906_ = ((size_t)1ULL);
v___x_907_ = lean_usize_shift_left(v___x_906_, v_x_897_);
v___x_908_ = lean_usize_sub(v___x_907_, v___x_906_);
v_i_909_ = lean_usize_land(v_x_896_, v___x_908_);
v___x_910_ = ((size_t)5ULL);
v_shift_911_ = lean_usize_sub(v_x_897_, v___x_910_);
v_v_912_ = lean_array_uget(v_cs_898_, v_j_899_);
v___x_913_ = lean_box(0);
v_xs_x27_914_ = lean_array_uset(v_cs_898_, v_j_899_, v___x_913_);
v___x_915_ = l_Lean_PersistentArray_modifyAux___at___00Lean_PersistentArray_modify___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setProof_spec__0_spec__0(v_v_893_, v_p_894_, v_v_912_, v_i_909_, v_shift_911_);
v___x_916_ = lean_array_uset(v_xs_x27_914_, v_j_899_, v___x_915_);
if (v_isShared_905_ == 0)
{
lean_ctor_set(v___x_904_, 0, v___x_916_);
v___x_918_ = v___x_904_;
goto v_reusejp_917_;
}
else
{
lean_object* v_reuseFailAlloc_919_; 
v_reuseFailAlloc_919_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_919_, 0, v___x_916_);
v___x_918_ = v_reuseFailAlloc_919_;
goto v_reusejp_917_;
}
v_reusejp_917_:
{
return v___x_918_;
}
}
}
}
else
{
lean_object* v_vs_922_; lean_object* v___x_923_; lean_object* v___x_924_; uint8_t v___x_925_; 
v_vs_922_ = lean_ctor_get(v_x_895_, 0);
v___x_923_ = lean_usize_to_nat(v_x_896_);
v___x_924_ = lean_array_get_size(v_vs_922_);
v___x_925_ = lean_nat_dec_lt(v___x_923_, v___x_924_);
lean_dec(v___x_923_);
if (v___x_925_ == 0)
{
lean_dec_ref(v_p_894_);
lean_dec(v_v_893_);
return v_x_895_;
}
else
{
lean_object* v___x_927_; uint8_t v_isShared_928_; uint8_t v_isSharedCheck_937_; 
lean_inc_ref(v_vs_922_);
v_isSharedCheck_937_ = !lean_is_exclusive(v_x_895_);
if (v_isSharedCheck_937_ == 0)
{
lean_object* v_unused_938_; 
v_unused_938_ = lean_ctor_get(v_x_895_, 0);
lean_dec(v_unused_938_);
v___x_927_ = v_x_895_;
v_isShared_928_ = v_isSharedCheck_937_;
goto v_resetjp_926_;
}
else
{
lean_dec(v_x_895_);
v___x_927_ = lean_box(0);
v_isShared_928_ = v_isSharedCheck_937_;
goto v_resetjp_926_;
}
v_resetjp_926_:
{
lean_object* v_v_929_; lean_object* v___x_930_; lean_object* v_xs_x27_931_; lean_object* v___x_932_; lean_object* v___x_933_; lean_object* v___x_935_; 
v_v_929_ = lean_array_uget(v_vs_922_, v_x_896_);
v___x_930_ = lean_box(0);
v_xs_x27_931_ = lean_array_uset(v_vs_922_, v_x_896_, v___x_930_);
v___x_932_ = l_Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist_spec__0___redArg(v_v_929_, v_v_893_, v_p_894_);
v___x_933_ = lean_array_uset(v_xs_x27_931_, v_x_896_, v___x_932_);
if (v_isShared_928_ == 0)
{
lean_ctor_set(v___x_927_, 0, v___x_933_);
v___x_935_ = v___x_927_;
goto v_reusejp_934_;
}
else
{
lean_object* v_reuseFailAlloc_936_; 
v_reuseFailAlloc_936_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_936_, 0, v___x_933_);
v___x_935_ = v_reuseFailAlloc_936_;
goto v_reusejp_934_;
}
v_reusejp_934_:
{
return v___x_935_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_modifyAux___at___00Lean_PersistentArray_modify___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setProof_spec__0_spec__0___boxed(lean_object* v_v_939_, lean_object* v_p_940_, lean_object* v_x_941_, lean_object* v_x_942_, lean_object* v_x_943_){
_start:
{
size_t v_x_149__boxed_944_; size_t v_x_150__boxed_945_; lean_object* v_res_946_; 
v_x_149__boxed_944_ = lean_unbox_usize(v_x_942_);
lean_dec(v_x_942_);
v_x_150__boxed_945_ = lean_unbox_usize(v_x_943_);
lean_dec(v_x_943_);
v_res_946_ = l_Lean_PersistentArray_modifyAux___at___00Lean_PersistentArray_modify___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setProof_spec__0_spec__0(v_v_939_, v_p_940_, v_x_941_, v_x_149__boxed_944_, v_x_150__boxed_945_);
return v_res_946_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_modify___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setProof_spec__0(lean_object* v_v_947_, lean_object* v_p_948_, lean_object* v_t_949_, lean_object* v_i_950_){
_start:
{
lean_object* v_root_951_; lean_object* v_tail_952_; lean_object* v_size_953_; size_t v_shift_954_; lean_object* v_tailOff_955_; lean_object* v___x_957_; uint8_t v_isShared_958_; uint8_t v_isSharedCheck_979_; 
v_root_951_ = lean_ctor_get(v_t_949_, 0);
v_tail_952_ = lean_ctor_get(v_t_949_, 1);
v_size_953_ = lean_ctor_get(v_t_949_, 2);
v_shift_954_ = lean_ctor_get_usize(v_t_949_, 4);
v_tailOff_955_ = lean_ctor_get(v_t_949_, 3);
v_isSharedCheck_979_ = !lean_is_exclusive(v_t_949_);
if (v_isSharedCheck_979_ == 0)
{
v___x_957_ = v_t_949_;
v_isShared_958_ = v_isSharedCheck_979_;
goto v_resetjp_956_;
}
else
{
lean_inc(v_tailOff_955_);
lean_inc(v_size_953_);
lean_inc(v_tail_952_);
lean_inc(v_root_951_);
lean_dec(v_t_949_);
v___x_957_ = lean_box(0);
v_isShared_958_ = v_isSharedCheck_979_;
goto v_resetjp_956_;
}
v_resetjp_956_:
{
uint8_t v___x_959_; 
v___x_959_ = lean_nat_dec_le(v_tailOff_955_, v_i_950_);
if (v___x_959_ == 0)
{
size_t v___x_960_; lean_object* v___x_961_; lean_object* v___x_963_; 
v___x_960_ = lean_usize_of_nat(v_i_950_);
v___x_961_ = l_Lean_PersistentArray_modifyAux___at___00Lean_PersistentArray_modify___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setProof_spec__0_spec__0(v_v_947_, v_p_948_, v_root_951_, v___x_960_, v_shift_954_);
if (v_isShared_958_ == 0)
{
lean_ctor_set(v___x_957_, 0, v___x_961_);
v___x_963_ = v___x_957_;
goto v_reusejp_962_;
}
else
{
lean_object* v_reuseFailAlloc_964_; 
v_reuseFailAlloc_964_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v_reuseFailAlloc_964_, 0, v___x_961_);
lean_ctor_set(v_reuseFailAlloc_964_, 1, v_tail_952_);
lean_ctor_set(v_reuseFailAlloc_964_, 2, v_size_953_);
lean_ctor_set(v_reuseFailAlloc_964_, 3, v_tailOff_955_);
lean_ctor_set_usize(v_reuseFailAlloc_964_, 4, v_shift_954_);
v___x_963_ = v_reuseFailAlloc_964_;
goto v_reusejp_962_;
}
v_reusejp_962_:
{
return v___x_963_;
}
}
else
{
lean_object* v___x_965_; lean_object* v___x_966_; uint8_t v___x_967_; 
v___x_965_ = lean_nat_sub(v_i_950_, v_tailOff_955_);
v___x_966_ = lean_array_get_size(v_tail_952_);
v___x_967_ = lean_nat_dec_lt(v___x_965_, v___x_966_);
if (v___x_967_ == 0)
{
lean_object* v___x_969_; 
lean_dec(v___x_965_);
lean_dec_ref(v_p_948_);
lean_dec(v_v_947_);
if (v_isShared_958_ == 0)
{
v___x_969_ = v___x_957_;
goto v_reusejp_968_;
}
else
{
lean_object* v_reuseFailAlloc_970_; 
v_reuseFailAlloc_970_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v_reuseFailAlloc_970_, 0, v_root_951_);
lean_ctor_set(v_reuseFailAlloc_970_, 1, v_tail_952_);
lean_ctor_set(v_reuseFailAlloc_970_, 2, v_size_953_);
lean_ctor_set(v_reuseFailAlloc_970_, 3, v_tailOff_955_);
lean_ctor_set_usize(v_reuseFailAlloc_970_, 4, v_shift_954_);
v___x_969_ = v_reuseFailAlloc_970_;
goto v_reusejp_968_;
}
v_reusejp_968_:
{
return v___x_969_;
}
}
else
{
lean_object* v_v_971_; lean_object* v___x_972_; lean_object* v_xs_x27_973_; lean_object* v___x_974_; lean_object* v___x_975_; lean_object* v___x_977_; 
v_v_971_ = lean_array_fget(v_tail_952_, v___x_965_);
v___x_972_ = lean_box(0);
v_xs_x27_973_ = lean_array_fset(v_tail_952_, v___x_965_, v___x_972_);
v___x_974_ = l_Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist_spec__0___redArg(v_v_971_, v_v_947_, v_p_948_);
v___x_975_ = lean_array_fset(v_xs_x27_973_, v___x_965_, v___x_974_);
lean_dec(v___x_965_);
if (v_isShared_958_ == 0)
{
lean_ctor_set(v___x_957_, 1, v___x_975_);
v___x_977_ = v___x_957_;
goto v_reusejp_976_;
}
else
{
lean_object* v_reuseFailAlloc_978_; 
v_reuseFailAlloc_978_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v_reuseFailAlloc_978_, 0, v_root_951_);
lean_ctor_set(v_reuseFailAlloc_978_, 1, v___x_975_);
lean_ctor_set(v_reuseFailAlloc_978_, 2, v_size_953_);
lean_ctor_set(v_reuseFailAlloc_978_, 3, v_tailOff_955_);
lean_ctor_set_usize(v_reuseFailAlloc_978_, 4, v_shift_954_);
v___x_977_ = v_reuseFailAlloc_978_;
goto v_reusejp_976_;
}
v_reusejp_976_:
{
return v___x_977_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_modify___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setProof_spec__0___boxed(lean_object* v_v_980_, lean_object* v_p_981_, lean_object* v_t_982_, lean_object* v_i_983_){
_start:
{
lean_object* v_res_984_; 
v_res_984_ = l_Lean_PersistentArray_modify___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setProof_spec__0(v_v_980_, v_p_981_, v_t_982_, v_i_983_);
lean_dec(v_i_983_);
return v_res_984_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setProof___redArg___lam__0(lean_object* v_v_985_, lean_object* v_p_986_, lean_object* v_u_987_, lean_object* v_s_988_){
_start:
{
lean_object* v_id_989_; lean_object* v_nodes_990_; lean_object* v_nodeMap_991_; lean_object* v_cnstrs_992_; lean_object* v_cnstrsOf_993_; lean_object* v_cnstrPeers_994_; lean_object* v_zero_x3f_995_; lean_object* v_fixed_996_; lean_object* v_sources_997_; lean_object* v_targets_998_; lean_object* v_proofs_999_; lean_object* v_propagate_1000_; lean_object* v___x_1002_; uint8_t v_isShared_1003_; uint8_t v_isSharedCheck_1008_; 
v_id_989_ = lean_ctor_get(v_s_988_, 0);
v_nodes_990_ = lean_ctor_get(v_s_988_, 1);
v_nodeMap_991_ = lean_ctor_get(v_s_988_, 2);
v_cnstrs_992_ = lean_ctor_get(v_s_988_, 3);
v_cnstrsOf_993_ = lean_ctor_get(v_s_988_, 4);
v_cnstrPeers_994_ = lean_ctor_get(v_s_988_, 5);
v_zero_x3f_995_ = lean_ctor_get(v_s_988_, 6);
v_fixed_996_ = lean_ctor_get(v_s_988_, 7);
v_sources_997_ = lean_ctor_get(v_s_988_, 8);
v_targets_998_ = lean_ctor_get(v_s_988_, 9);
v_proofs_999_ = lean_ctor_get(v_s_988_, 10);
v_propagate_1000_ = lean_ctor_get(v_s_988_, 11);
v_isSharedCheck_1008_ = !lean_is_exclusive(v_s_988_);
if (v_isSharedCheck_1008_ == 0)
{
v___x_1002_ = v_s_988_;
v_isShared_1003_ = v_isSharedCheck_1008_;
goto v_resetjp_1001_;
}
else
{
lean_inc(v_propagate_1000_);
lean_inc(v_proofs_999_);
lean_inc(v_targets_998_);
lean_inc(v_sources_997_);
lean_inc(v_fixed_996_);
lean_inc(v_zero_x3f_995_);
lean_inc(v_cnstrPeers_994_);
lean_inc(v_cnstrsOf_993_);
lean_inc(v_cnstrs_992_);
lean_inc(v_nodeMap_991_);
lean_inc(v_nodes_990_);
lean_inc(v_id_989_);
lean_dec(v_s_988_);
v___x_1002_ = lean_box(0);
v_isShared_1003_ = v_isSharedCheck_1008_;
goto v_resetjp_1001_;
}
v_resetjp_1001_:
{
lean_object* v___x_1004_; lean_object* v___x_1006_; 
v___x_1004_ = l_Lean_PersistentArray_modify___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setProof_spec__0(v_v_985_, v_p_986_, v_proofs_999_, v_u_987_);
if (v_isShared_1003_ == 0)
{
lean_ctor_set(v___x_1002_, 10, v___x_1004_);
v___x_1006_ = v___x_1002_;
goto v_reusejp_1005_;
}
else
{
lean_object* v_reuseFailAlloc_1007_; 
v_reuseFailAlloc_1007_ = lean_alloc_ctor(0, 12, 0);
lean_ctor_set(v_reuseFailAlloc_1007_, 0, v_id_989_);
lean_ctor_set(v_reuseFailAlloc_1007_, 1, v_nodes_990_);
lean_ctor_set(v_reuseFailAlloc_1007_, 2, v_nodeMap_991_);
lean_ctor_set(v_reuseFailAlloc_1007_, 3, v_cnstrs_992_);
lean_ctor_set(v_reuseFailAlloc_1007_, 4, v_cnstrsOf_993_);
lean_ctor_set(v_reuseFailAlloc_1007_, 5, v_cnstrPeers_994_);
lean_ctor_set(v_reuseFailAlloc_1007_, 6, v_zero_x3f_995_);
lean_ctor_set(v_reuseFailAlloc_1007_, 7, v_fixed_996_);
lean_ctor_set(v_reuseFailAlloc_1007_, 8, v_sources_997_);
lean_ctor_set(v_reuseFailAlloc_1007_, 9, v_targets_998_);
lean_ctor_set(v_reuseFailAlloc_1007_, 10, v___x_1004_);
lean_ctor_set(v_reuseFailAlloc_1007_, 11, v_propagate_1000_);
v___x_1006_ = v_reuseFailAlloc_1007_;
goto v_reusejp_1005_;
}
v_reusejp_1005_:
{
return v___x_1006_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setProof___redArg___lam__0___boxed(lean_object* v_v_1009_, lean_object* v_p_1010_, lean_object* v_u_1011_, lean_object* v_s_1012_){
_start:
{
lean_object* v_res_1013_; 
v_res_1013_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setProof___redArg___lam__0(v_v_1009_, v_p_1010_, v_u_1011_, v_s_1012_);
lean_dec(v_u_1011_);
return v_res_1013_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setProof___redArg(lean_object* v_u_1014_, lean_object* v_v_1015_, lean_object* v_p_1016_, lean_object* v_a_1017_, lean_object* v_a_1018_){
_start:
{
lean_object* v___f_1020_; lean_object* v___x_1021_; 
v___f_1020_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setProof___redArg___lam__0___boxed), 4, 3);
lean_closure_set(v___f_1020_, 0, v_v_1015_);
lean_closure_set(v___f_1020_, 1, v_p_1016_);
lean_closure_set(v___f_1020_, 2, v_u_1014_);
v___x_1021_ = l_Lean_Meta_Grind_Order_modifyStruct___redArg(v___f_1020_, v_a_1017_, v_a_1018_);
return v___x_1021_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setProof___redArg___boxed(lean_object* v_u_1022_, lean_object* v_v_1023_, lean_object* v_p_1024_, lean_object* v_a_1025_, lean_object* v_a_1026_, lean_object* v_a_1027_){
_start:
{
lean_object* v_res_1028_; 
v_res_1028_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setProof___redArg(v_u_1022_, v_v_1023_, v_p_1024_, v_a_1025_, v_a_1026_);
lean_dec(v_a_1026_);
lean_dec(v_a_1025_);
return v_res_1028_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setProof(lean_object* v_u_1029_, lean_object* v_v_1030_, lean_object* v_p_1031_, lean_object* v_a_1032_, lean_object* v_a_1033_, lean_object* v_a_1034_, lean_object* v_a_1035_, lean_object* v_a_1036_, lean_object* v_a_1037_, lean_object* v_a_1038_, lean_object* v_a_1039_, lean_object* v_a_1040_, lean_object* v_a_1041_, lean_object* v_a_1042_){
_start:
{
lean_object* v___x_1044_; 
v___x_1044_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setProof___redArg(v_u_1029_, v_v_1030_, v_p_1031_, v_a_1032_, v_a_1033_);
return v___x_1044_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setProof___boxed(lean_object* v_u_1045_, lean_object* v_v_1046_, lean_object* v_p_1047_, lean_object* v_a_1048_, lean_object* v_a_1049_, lean_object* v_a_1050_, lean_object* v_a_1051_, lean_object* v_a_1052_, lean_object* v_a_1053_, lean_object* v_a_1054_, lean_object* v_a_1055_, lean_object* v_a_1056_, lean_object* v_a_1057_, lean_object* v_a_1058_, lean_object* v_a_1059_){
_start:
{
lean_object* v_res_1060_; 
v_res_1060_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setProof(v_u_1045_, v_v_1046_, v_p_1047_, v_a_1048_, v_a_1049_, v_a_1050_, v_a_1051_, v_a_1052_, v_a_1053_, v_a_1054_, v_a_1055_, v_a_1056_, v_a_1057_, v_a_1058_);
lean_dec(v_a_1058_);
lean_dec_ref(v_a_1057_);
lean_dec(v_a_1056_);
lean_dec_ref(v_a_1055_);
lean_dec(v_a_1054_);
lean_dec_ref(v_a_1053_);
lean_dec(v_a_1052_);
lean_dec_ref(v_a_1051_);
lean_dec(v_a_1050_);
lean_dec(v_a_1049_);
lean_dec(v_a_1048_);
return v_res_1060_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_isShorter___redArg(lean_object* v_u_1061_, lean_object* v_v_1062_, lean_object* v_k_1063_, lean_object* v_a_1064_, lean_object* v_a_1065_, lean_object* v_a_1066_){
_start:
{
lean_object* v___x_1068_; 
v___x_1068_ = l_Lean_Meta_Grind_Order_getTableDist_x3f___redArg(v_u_1061_, v_v_1062_, v_a_1064_, v_a_1065_, v_a_1066_);
if (lean_obj_tag(v___x_1068_) == 0)
{
lean_object* v_a_1069_; lean_object* v___x_1071_; uint8_t v_isShared_1072_; uint8_t v_isSharedCheck_1088_; 
v_a_1069_ = lean_ctor_get(v___x_1068_, 0);
v_isSharedCheck_1088_ = !lean_is_exclusive(v___x_1068_);
if (v_isSharedCheck_1088_ == 0)
{
v___x_1071_ = v___x_1068_;
v_isShared_1072_ = v_isSharedCheck_1088_;
goto v_resetjp_1070_;
}
else
{
lean_inc(v_a_1069_);
lean_dec(v___x_1068_);
v___x_1071_ = lean_box(0);
v_isShared_1072_ = v_isSharedCheck_1088_;
goto v_resetjp_1070_;
}
v_resetjp_1070_:
{
if (lean_obj_tag(v_a_1069_) == 1)
{
lean_object* v_val_1073_; uint8_t v___x_1074_; lean_object* v___x_1075_; lean_object* v___x_1076_; lean_object* v___x_1077_; uint8_t v___x_1078_; lean_object* v___x_1079_; lean_object* v___x_1081_; 
v_val_1073_ = lean_ctor_get(v_a_1069_, 0);
lean_inc(v_val_1073_);
lean_dec_ref_known(v_a_1069_, 1);
v___x_1074_ = l_Lean_Meta_Grind_Order_Weight_compare(v_k_1063_, v_val_1073_);
lean_dec(v_val_1073_);
v___x_1075_ = lean_box(v___x_1074_);
v___x_1076_ = lean_obj_tag_nat(v___x_1075_);
lean_dec(v___x_1075_);
v___x_1077_ = lean_unsigned_to_nat(0u);
v___x_1078_ = lean_nat_dec_eq(v___x_1076_, v___x_1077_);
v___x_1079_ = lean_box(v___x_1078_);
if (v_isShared_1072_ == 0)
{
lean_ctor_set(v___x_1071_, 0, v___x_1079_);
v___x_1081_ = v___x_1071_;
goto v_reusejp_1080_;
}
else
{
lean_object* v_reuseFailAlloc_1082_; 
v_reuseFailAlloc_1082_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1082_, 0, v___x_1079_);
v___x_1081_ = v_reuseFailAlloc_1082_;
goto v_reusejp_1080_;
}
v_reusejp_1080_:
{
return v___x_1081_;
}
}
else
{
uint8_t v___x_1083_; lean_object* v___x_1084_; lean_object* v___x_1086_; 
lean_dec(v_a_1069_);
v___x_1083_ = 1;
v___x_1084_ = lean_box(v___x_1083_);
if (v_isShared_1072_ == 0)
{
lean_ctor_set(v___x_1071_, 0, v___x_1084_);
v___x_1086_ = v___x_1071_;
goto v_reusejp_1085_;
}
else
{
lean_object* v_reuseFailAlloc_1087_; 
v_reuseFailAlloc_1087_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1087_, 0, v___x_1084_);
v___x_1086_ = v_reuseFailAlloc_1087_;
goto v_reusejp_1085_;
}
v_reusejp_1085_:
{
return v___x_1086_;
}
}
}
}
else
{
lean_object* v_a_1089_; lean_object* v___x_1091_; uint8_t v_isShared_1092_; uint8_t v_isSharedCheck_1096_; 
v_a_1089_ = lean_ctor_get(v___x_1068_, 0);
v_isSharedCheck_1096_ = !lean_is_exclusive(v___x_1068_);
if (v_isSharedCheck_1096_ == 0)
{
v___x_1091_ = v___x_1068_;
v_isShared_1092_ = v_isSharedCheck_1096_;
goto v_resetjp_1090_;
}
else
{
lean_inc(v_a_1089_);
lean_dec(v___x_1068_);
v___x_1091_ = lean_box(0);
v_isShared_1092_ = v_isSharedCheck_1096_;
goto v_resetjp_1090_;
}
v_resetjp_1090_:
{
lean_object* v___x_1094_; 
if (v_isShared_1092_ == 0)
{
v___x_1094_ = v___x_1091_;
goto v_reusejp_1093_;
}
else
{
lean_object* v_reuseFailAlloc_1095_; 
v_reuseFailAlloc_1095_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1095_, 0, v_a_1089_);
v___x_1094_ = v_reuseFailAlloc_1095_;
goto v_reusejp_1093_;
}
v_reusejp_1093_:
{
return v___x_1094_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_isShorter___redArg___boxed(lean_object* v_u_1097_, lean_object* v_v_1098_, lean_object* v_k_1099_, lean_object* v_a_1100_, lean_object* v_a_1101_, lean_object* v_a_1102_, lean_object* v_a_1103_){
_start:
{
lean_object* v_res_1104_; 
v_res_1104_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_isShorter___redArg(v_u_1097_, v_v_1098_, v_k_1099_, v_a_1100_, v_a_1101_, v_a_1102_);
lean_dec_ref(v_a_1102_);
lean_dec(v_a_1101_);
lean_dec(v_a_1100_);
lean_dec_ref(v_k_1099_);
lean_dec(v_v_1098_);
lean_dec(v_u_1097_);
return v_res_1104_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_isShorter(lean_object* v_u_1105_, lean_object* v_v_1106_, lean_object* v_k_1107_, lean_object* v_a_1108_, lean_object* v_a_1109_, lean_object* v_a_1110_, lean_object* v_a_1111_, lean_object* v_a_1112_, lean_object* v_a_1113_, lean_object* v_a_1114_, lean_object* v_a_1115_, lean_object* v_a_1116_, lean_object* v_a_1117_, lean_object* v_a_1118_){
_start:
{
lean_object* v___x_1120_; 
v___x_1120_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_isShorter___redArg(v_u_1105_, v_v_1106_, v_k_1107_, v_a_1108_, v_a_1109_, v_a_1117_);
return v___x_1120_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_isShorter___boxed(lean_object* v_u_1121_, lean_object* v_v_1122_, lean_object* v_k_1123_, lean_object* v_a_1124_, lean_object* v_a_1125_, lean_object* v_a_1126_, lean_object* v_a_1127_, lean_object* v_a_1128_, lean_object* v_a_1129_, lean_object* v_a_1130_, lean_object* v_a_1131_, lean_object* v_a_1132_, lean_object* v_a_1133_, lean_object* v_a_1134_, lean_object* v_a_1135_){
_start:
{
lean_object* v_res_1136_; 
v_res_1136_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_isShorter(v_u_1121_, v_v_1122_, v_k_1123_, v_a_1124_, v_a_1125_, v_a_1126_, v_a_1127_, v_a_1128_, v_a_1129_, v_a_1130_, v_a_1131_, v_a_1132_, v_a_1133_, v_a_1134_);
lean_dec(v_a_1134_);
lean_dec_ref(v_a_1133_);
lean_dec(v_a_1132_);
lean_dec_ref(v_a_1131_);
lean_dec(v_a_1130_);
lean_dec_ref(v_a_1129_);
lean_dec(v_a_1128_);
lean_dec_ref(v_a_1127_);
lean_dec(v_a_1126_);
lean_dec(v_a_1125_);
lean_dec(v_a_1124_);
lean_dec_ref(v_k_1123_);
lean_dec(v_v_1122_);
lean_dec(v_u_1121_);
return v_res_1136_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate___lam__0(lean_object* v_p_1137_, lean_object* v_s_1138_){
_start:
{
lean_object* v_id_1139_; lean_object* v_nodes_1140_; lean_object* v_nodeMap_1141_; lean_object* v_cnstrs_1142_; lean_object* v_cnstrsOf_1143_; lean_object* v_cnstrPeers_1144_; lean_object* v_zero_x3f_1145_; lean_object* v_fixed_1146_; lean_object* v_sources_1147_; lean_object* v_targets_1148_; lean_object* v_proofs_1149_; lean_object* v_propagate_1150_; lean_object* v___x_1152_; uint8_t v_isShared_1153_; uint8_t v_isSharedCheck_1158_; 
v_id_1139_ = lean_ctor_get(v_s_1138_, 0);
v_nodes_1140_ = lean_ctor_get(v_s_1138_, 1);
v_nodeMap_1141_ = lean_ctor_get(v_s_1138_, 2);
v_cnstrs_1142_ = lean_ctor_get(v_s_1138_, 3);
v_cnstrsOf_1143_ = lean_ctor_get(v_s_1138_, 4);
v_cnstrPeers_1144_ = lean_ctor_get(v_s_1138_, 5);
v_zero_x3f_1145_ = lean_ctor_get(v_s_1138_, 6);
v_fixed_1146_ = lean_ctor_get(v_s_1138_, 7);
v_sources_1147_ = lean_ctor_get(v_s_1138_, 8);
v_targets_1148_ = lean_ctor_get(v_s_1138_, 9);
v_proofs_1149_ = lean_ctor_get(v_s_1138_, 10);
v_propagate_1150_ = lean_ctor_get(v_s_1138_, 11);
v_isSharedCheck_1158_ = !lean_is_exclusive(v_s_1138_);
if (v_isSharedCheck_1158_ == 0)
{
v___x_1152_ = v_s_1138_;
v_isShared_1153_ = v_isSharedCheck_1158_;
goto v_resetjp_1151_;
}
else
{
lean_inc(v_propagate_1150_);
lean_inc(v_proofs_1149_);
lean_inc(v_targets_1148_);
lean_inc(v_sources_1147_);
lean_inc(v_fixed_1146_);
lean_inc(v_zero_x3f_1145_);
lean_inc(v_cnstrPeers_1144_);
lean_inc(v_cnstrsOf_1143_);
lean_inc(v_cnstrs_1142_);
lean_inc(v_nodeMap_1141_);
lean_inc(v_nodes_1140_);
lean_inc(v_id_1139_);
lean_dec(v_s_1138_);
v___x_1152_ = lean_box(0);
v_isShared_1153_ = v_isSharedCheck_1158_;
goto v_resetjp_1151_;
}
v_resetjp_1151_:
{
lean_object* v___x_1154_; lean_object* v___x_1156_; 
v___x_1154_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1154_, 0, v_p_1137_);
lean_ctor_set(v___x_1154_, 1, v_propagate_1150_);
if (v_isShared_1153_ == 0)
{
lean_ctor_set(v___x_1152_, 11, v___x_1154_);
v___x_1156_ = v___x_1152_;
goto v_reusejp_1155_;
}
else
{
lean_object* v_reuseFailAlloc_1157_; 
v_reuseFailAlloc_1157_ = lean_alloc_ctor(0, 12, 0);
lean_ctor_set(v_reuseFailAlloc_1157_, 0, v_id_1139_);
lean_ctor_set(v_reuseFailAlloc_1157_, 1, v_nodes_1140_);
lean_ctor_set(v_reuseFailAlloc_1157_, 2, v_nodeMap_1141_);
lean_ctor_set(v_reuseFailAlloc_1157_, 3, v_cnstrs_1142_);
lean_ctor_set(v_reuseFailAlloc_1157_, 4, v_cnstrsOf_1143_);
lean_ctor_set(v_reuseFailAlloc_1157_, 5, v_cnstrPeers_1144_);
lean_ctor_set(v_reuseFailAlloc_1157_, 6, v_zero_x3f_1145_);
lean_ctor_set(v_reuseFailAlloc_1157_, 7, v_fixed_1146_);
lean_ctor_set(v_reuseFailAlloc_1157_, 8, v_sources_1147_);
lean_ctor_set(v_reuseFailAlloc_1157_, 9, v_targets_1148_);
lean_ctor_set(v_reuseFailAlloc_1157_, 10, v_proofs_1149_);
lean_ctor_set(v_reuseFailAlloc_1157_, 11, v___x_1154_);
v___x_1156_ = v_reuseFailAlloc_1157_;
goto v_reusejp_1155_;
}
v_reusejp_1155_:
{
return v___x_1156_;
}
}
}
}
static double _init_l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate_spec__0___redArg___closed__0(void){
_start:
{
lean_object* v___x_1159_; double v___x_1160_; 
v___x_1159_ = lean_unsigned_to_nat(0u);
v___x_1160_ = lean_float_of_nat(v___x_1159_);
return v___x_1160_;
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate_spec__0___redArg(lean_object* v_cls_1164_, lean_object* v_msg_1165_, lean_object* v___y_1166_, lean_object* v___y_1167_, lean_object* v___y_1168_, lean_object* v___y_1169_){
_start:
{
lean_object* v_ref_1171_; lean_object* v___x_1172_; lean_object* v_a_1173_; lean_object* v___x_1175_; uint8_t v_isShared_1176_; uint8_t v_isSharedCheck_1218_; 
v_ref_1171_ = lean_ctor_get(v___y_1168_, 2);
v___x_1172_ = l_Lean_addMessageContextFull___at___00Lean_throwError___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_getDist_spec__0_spec__0(v_msg_1165_, v___y_1166_, v___y_1167_, v___y_1168_, v___y_1169_);
v_a_1173_ = lean_ctor_get(v___x_1172_, 0);
v_isSharedCheck_1218_ = !lean_is_exclusive(v___x_1172_);
if (v_isSharedCheck_1218_ == 0)
{
v___x_1175_ = v___x_1172_;
v_isShared_1176_ = v_isSharedCheck_1218_;
goto v_resetjp_1174_;
}
else
{
lean_inc(v_a_1173_);
lean_dec(v___x_1172_);
v___x_1175_ = lean_box(0);
v_isShared_1176_ = v_isSharedCheck_1218_;
goto v_resetjp_1174_;
}
v_resetjp_1174_:
{
lean_object* v___x_1177_; lean_object* v_traceState_1178_; lean_object* v_env_1179_; lean_object* v_nextMacroScope_1180_; lean_object* v_ngen_1181_; lean_object* v_auxDeclNGen_1182_; lean_object* v_cache_1183_; lean_object* v_recordedDeps_1184_; lean_object* v_messages_1185_; lean_object* v_infoState_1186_; lean_object* v_snapshotTasks_1187_; lean_object* v___x_1189_; uint8_t v_isShared_1190_; uint8_t v_isSharedCheck_1217_; 
v___x_1177_ = lean_st_ref_take(v___y_1169_);
v_traceState_1178_ = lean_ctor_get(v___x_1177_, 4);
v_env_1179_ = lean_ctor_get(v___x_1177_, 0);
v_nextMacroScope_1180_ = lean_ctor_get(v___x_1177_, 1);
v_ngen_1181_ = lean_ctor_get(v___x_1177_, 2);
v_auxDeclNGen_1182_ = lean_ctor_get(v___x_1177_, 3);
v_cache_1183_ = lean_ctor_get(v___x_1177_, 5);
v_recordedDeps_1184_ = lean_ctor_get(v___x_1177_, 6);
v_messages_1185_ = lean_ctor_get(v___x_1177_, 7);
v_infoState_1186_ = lean_ctor_get(v___x_1177_, 8);
v_snapshotTasks_1187_ = lean_ctor_get(v___x_1177_, 9);
v_isSharedCheck_1217_ = !lean_is_exclusive(v___x_1177_);
if (v_isSharedCheck_1217_ == 0)
{
v___x_1189_ = v___x_1177_;
v_isShared_1190_ = v_isSharedCheck_1217_;
goto v_resetjp_1188_;
}
else
{
lean_inc(v_snapshotTasks_1187_);
lean_inc(v_infoState_1186_);
lean_inc(v_messages_1185_);
lean_inc(v_recordedDeps_1184_);
lean_inc(v_cache_1183_);
lean_inc(v_traceState_1178_);
lean_inc(v_auxDeclNGen_1182_);
lean_inc(v_ngen_1181_);
lean_inc(v_nextMacroScope_1180_);
lean_inc(v_env_1179_);
lean_dec(v___x_1177_);
v___x_1189_ = lean_box(0);
v_isShared_1190_ = v_isSharedCheck_1217_;
goto v_resetjp_1188_;
}
v_resetjp_1188_:
{
uint64_t v_tid_1191_; lean_object* v_traces_1192_; lean_object* v___x_1194_; uint8_t v_isShared_1195_; uint8_t v_isSharedCheck_1216_; 
v_tid_1191_ = lean_ctor_get_uint64(v_traceState_1178_, sizeof(void*)*1);
v_traces_1192_ = lean_ctor_get(v_traceState_1178_, 0);
v_isSharedCheck_1216_ = !lean_is_exclusive(v_traceState_1178_);
if (v_isSharedCheck_1216_ == 0)
{
v___x_1194_ = v_traceState_1178_;
v_isShared_1195_ = v_isSharedCheck_1216_;
goto v_resetjp_1193_;
}
else
{
lean_inc(v_traces_1192_);
lean_dec(v_traceState_1178_);
v___x_1194_ = lean_box(0);
v_isShared_1195_ = v_isSharedCheck_1216_;
goto v_resetjp_1193_;
}
v_resetjp_1193_:
{
lean_object* v___x_1196_; lean_object* v___x_1197_; double v___x_1198_; uint8_t v___x_1199_; lean_object* v___x_1200_; lean_object* v___x_1201_; lean_object* v___x_1202_; lean_object* v___x_1203_; lean_object* v___x_1204_; lean_object* v___x_1205_; lean_object* v___x_1207_; 
v___x_1196_ = lean_box(0);
v___x_1197_ = lean_box(0);
v___x_1198_ = lean_float_once(&l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate_spec__0___redArg___closed__0, &l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate_spec__0___redArg___closed__0_once, _init_l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate_spec__0___redArg___closed__0);
v___x_1199_ = 0;
v___x_1200_ = ((lean_object*)(l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate_spec__0___redArg___closed__1));
v___x_1201_ = lean_alloc_ctor(0, 3, 17);
lean_ctor_set(v___x_1201_, 0, v_cls_1164_);
lean_ctor_set(v___x_1201_, 1, v___x_1197_);
lean_ctor_set(v___x_1201_, 2, v___x_1200_);
lean_ctor_set_float(v___x_1201_, sizeof(void*)*3, v___x_1198_);
lean_ctor_set_float(v___x_1201_, sizeof(void*)*3 + 8, v___x_1198_);
lean_ctor_set_uint8(v___x_1201_, sizeof(void*)*3 + 16, v___x_1199_);
v___x_1202_ = ((lean_object*)(l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate_spec__0___redArg___closed__2));
v___x_1203_ = lean_alloc_ctor(9, 3, 0);
lean_ctor_set(v___x_1203_, 0, v___x_1201_);
lean_ctor_set(v___x_1203_, 1, v_a_1173_);
lean_ctor_set(v___x_1203_, 2, v___x_1202_);
lean_inc(v_ref_1171_);
v___x_1204_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1204_, 0, v_ref_1171_);
lean_ctor_set(v___x_1204_, 1, v___x_1203_);
v___x_1205_ = l_Lean_PersistentArray_push___redArg(v_traces_1192_, v___x_1204_);
if (v_isShared_1195_ == 0)
{
lean_ctor_set(v___x_1194_, 0, v___x_1205_);
v___x_1207_ = v___x_1194_;
goto v_reusejp_1206_;
}
else
{
lean_object* v_reuseFailAlloc_1215_; 
v_reuseFailAlloc_1215_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v_reuseFailAlloc_1215_, 0, v___x_1205_);
lean_ctor_set_uint64(v_reuseFailAlloc_1215_, sizeof(void*)*1, v_tid_1191_);
v___x_1207_ = v_reuseFailAlloc_1215_;
goto v_reusejp_1206_;
}
v_reusejp_1206_:
{
lean_object* v___x_1209_; 
if (v_isShared_1190_ == 0)
{
lean_ctor_set(v___x_1189_, 4, v___x_1207_);
v___x_1209_ = v___x_1189_;
goto v_reusejp_1208_;
}
else
{
lean_object* v_reuseFailAlloc_1214_; 
v_reuseFailAlloc_1214_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_1214_, 0, v_env_1179_);
lean_ctor_set(v_reuseFailAlloc_1214_, 1, v_nextMacroScope_1180_);
lean_ctor_set(v_reuseFailAlloc_1214_, 2, v_ngen_1181_);
lean_ctor_set(v_reuseFailAlloc_1214_, 3, v_auxDeclNGen_1182_);
lean_ctor_set(v_reuseFailAlloc_1214_, 4, v___x_1207_);
lean_ctor_set(v_reuseFailAlloc_1214_, 5, v_cache_1183_);
lean_ctor_set(v_reuseFailAlloc_1214_, 6, v_recordedDeps_1184_);
lean_ctor_set(v_reuseFailAlloc_1214_, 7, v_messages_1185_);
lean_ctor_set(v_reuseFailAlloc_1214_, 8, v_infoState_1186_);
lean_ctor_set(v_reuseFailAlloc_1214_, 9, v_snapshotTasks_1187_);
v___x_1209_ = v_reuseFailAlloc_1214_;
goto v_reusejp_1208_;
}
v_reusejp_1208_:
{
lean_object* v___x_1210_; lean_object* v___x_1212_; 
v___x_1210_ = lean_st_ref_put(v___y_1169_, v___x_1209_);
if (v_isShared_1176_ == 0)
{
lean_ctor_set(v___x_1175_, 0, v___x_1196_);
v___x_1212_ = v___x_1175_;
goto v_reusejp_1211_;
}
else
{
lean_object* v_reuseFailAlloc_1213_; 
v_reuseFailAlloc_1213_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1213_, 0, v___x_1196_);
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
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate_spec__0___redArg___boxed(lean_object* v_cls_1219_, lean_object* v_msg_1220_, lean_object* v___y_1221_, lean_object* v___y_1222_, lean_object* v___y_1223_, lean_object* v___y_1224_, lean_object* v___y_1225_){
_start:
{
lean_object* v_res_1226_; 
v_res_1226_ = l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate_spec__0___redArg(v_cls_1219_, v_msg_1220_, v___y_1221_, v___y_1222_, v___y_1223_, v___y_1224_);
lean_dec(v___y_1224_);
lean_dec_ref(v___y_1223_);
lean_dec(v___y_1222_);
lean_dec_ref(v___y_1221_);
return v_res_1226_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate___closed__7(void){
_start:
{
lean_object* v_cls_1239_; lean_object* v___x_1240_; lean_object* v___x_1241_; 
v_cls_1239_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate___closed__4));
v___x_1240_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate___closed__6));
v___x_1241_ = l_Lean_Name_append(v___x_1240_, v_cls_1239_);
return v___x_1241_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate(lean_object* v_p_1242_, lean_object* v_a_1243_, lean_object* v_a_1244_, lean_object* v_a_1245_, lean_object* v_a_1246_, lean_object* v_a_1247_, lean_object* v_a_1248_, lean_object* v_a_1249_, lean_object* v_a_1250_, lean_object* v_a_1251_, lean_object* v_a_1252_, lean_object* v_a_1253_){
_start:
{
lean_object* v_toCold_1255_; lean_object* v_options_1256_; lean_object* v_inheritedTraceOptions_1257_; uint8_t v_hasTrace_1258_; lean_object* v___f_1259_; 
v_toCold_1255_ = lean_ctor_get(v_a_1252_, 0);
v_options_1256_ = lean_ctor_get(v_toCold_1255_, 2);
v_inheritedTraceOptions_1257_ = lean_ctor_get(v_toCold_1255_, 11);
v_hasTrace_1258_ = lean_ctor_get_uint8(v_options_1256_, sizeof(void*)*1);
lean_inc_ref(v_p_1242_);
v___f_1259_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate___lam__0), 2, 1);
lean_closure_set(v___f_1259_, 0, v_p_1242_);
if (v_hasTrace_1258_ == 0)
{
lean_object* v___x_1260_; 
lean_dec_ref(v_p_1242_);
v___x_1260_ = l_Lean_Meta_Grind_Order_modifyStruct___redArg(v___f_1259_, v_a_1243_, v_a_1244_);
return v___x_1260_;
}
else
{
lean_object* v_cls_1261_; lean_object* v___x_1262_; uint8_t v___x_1263_; 
v_cls_1261_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate___closed__4));
v___x_1262_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate___closed__7, &l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate___closed__7_once, _init_l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate___closed__7);
v___x_1263_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_1257_, v_options_1256_, v___x_1262_);
if (v___x_1263_ == 0)
{
lean_object* v___x_1264_; 
lean_dec_ref(v_p_1242_);
v___x_1264_ = l_Lean_Meta_Grind_Order_modifyStruct___redArg(v___f_1259_, v_a_1243_, v_a_1244_);
return v___x_1264_;
}
else
{
lean_object* v___x_1265_; 
v___x_1265_ = l_Lean_Meta_Grind_Order_ToPropagate_pp___redArg(v_p_1242_, v_a_1243_, v_a_1244_, v_a_1252_);
if (lean_obj_tag(v___x_1265_) == 0)
{
lean_object* v_a_1266_; lean_object* v___x_1267_; 
v_a_1266_ = lean_ctor_get(v___x_1265_, 0);
lean_inc(v_a_1266_);
lean_dec_ref_known(v___x_1265_, 1);
v___x_1267_ = l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate_spec__0___redArg(v_cls_1261_, v_a_1266_, v_a_1250_, v_a_1251_, v_a_1252_, v_a_1253_);
if (lean_obj_tag(v___x_1267_) == 0)
{
lean_object* v___x_1268_; 
lean_dec_ref_known(v___x_1267_, 1);
v___x_1268_ = l_Lean_Meta_Grind_Order_modifyStruct___redArg(v___f_1259_, v_a_1243_, v_a_1244_);
return v___x_1268_;
}
else
{
lean_dec_ref(v___f_1259_);
return v___x_1267_;
}
}
else
{
lean_object* v_a_1269_; lean_object* v___x_1271_; uint8_t v_isShared_1272_; uint8_t v_isSharedCheck_1276_; 
lean_dec_ref(v___f_1259_);
v_a_1269_ = lean_ctor_get(v___x_1265_, 0);
v_isSharedCheck_1276_ = !lean_is_exclusive(v___x_1265_);
if (v_isSharedCheck_1276_ == 0)
{
v___x_1271_ = v___x_1265_;
v_isShared_1272_ = v_isSharedCheck_1276_;
goto v_resetjp_1270_;
}
else
{
lean_inc(v_a_1269_);
lean_dec(v___x_1265_);
v___x_1271_ = lean_box(0);
v_isShared_1272_ = v_isSharedCheck_1276_;
goto v_resetjp_1270_;
}
v_resetjp_1270_:
{
lean_object* v___x_1274_; 
if (v_isShared_1272_ == 0)
{
v___x_1274_ = v___x_1271_;
goto v_reusejp_1273_;
}
else
{
lean_object* v_reuseFailAlloc_1275_; 
v_reuseFailAlloc_1275_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1275_, 0, v_a_1269_);
v___x_1274_ = v_reuseFailAlloc_1275_;
goto v_reusejp_1273_;
}
v_reusejp_1273_:
{
return v___x_1274_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate___boxed(lean_object* v_p_1277_, lean_object* v_a_1278_, lean_object* v_a_1279_, lean_object* v_a_1280_, lean_object* v_a_1281_, lean_object* v_a_1282_, lean_object* v_a_1283_, lean_object* v_a_1284_, lean_object* v_a_1285_, lean_object* v_a_1286_, lean_object* v_a_1287_, lean_object* v_a_1288_, lean_object* v_a_1289_){
_start:
{
lean_object* v_res_1290_; 
v_res_1290_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate(v_p_1277_, v_a_1278_, v_a_1279_, v_a_1280_, v_a_1281_, v_a_1282_, v_a_1283_, v_a_1284_, v_a_1285_, v_a_1286_, v_a_1287_, v_a_1288_);
lean_dec(v_a_1288_);
lean_dec_ref(v_a_1287_);
lean_dec(v_a_1286_);
lean_dec_ref(v_a_1285_);
lean_dec(v_a_1284_);
lean_dec_ref(v_a_1283_);
lean_dec(v_a_1282_);
lean_dec_ref(v_a_1281_);
lean_dec(v_a_1280_);
lean_dec(v_a_1279_);
lean_dec(v_a_1278_);
return v_res_1290_;
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate_spec__0(lean_object* v_cls_1291_, lean_object* v_msg_1292_, lean_object* v___y_1293_, lean_object* v___y_1294_, lean_object* v___y_1295_, lean_object* v___y_1296_, lean_object* v___y_1297_, lean_object* v___y_1298_, lean_object* v___y_1299_, lean_object* v___y_1300_, lean_object* v___y_1301_, lean_object* v___y_1302_, lean_object* v___y_1303_){
_start:
{
lean_object* v___x_1305_; 
v___x_1305_ = l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate_spec__0___redArg(v_cls_1291_, v_msg_1292_, v___y_1300_, v___y_1301_, v___y_1302_, v___y_1303_);
return v___x_1305_;
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate_spec__0___boxed(lean_object* v_cls_1306_, lean_object* v_msg_1307_, lean_object* v___y_1308_, lean_object* v___y_1309_, lean_object* v___y_1310_, lean_object* v___y_1311_, lean_object* v___y_1312_, lean_object* v___y_1313_, lean_object* v___y_1314_, lean_object* v___y_1315_, lean_object* v___y_1316_, lean_object* v___y_1317_, lean_object* v___y_1318_, lean_object* v___y_1319_){
_start:
{
lean_object* v_res_1320_; 
v_res_1320_ = l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate_spec__0(v_cls_1306_, v_msg_1307_, v___y_1308_, v___y_1309_, v___y_1310_, v___y_1311_, v___y_1312_, v___y_1313_, v___y_1314_, v___y_1315_, v___y_1316_, v___y_1317_, v___y_1318_);
lean_dec(v___y_1318_);
lean_dec_ref(v___y_1317_);
lean_dec(v___y_1316_);
lean_dec_ref(v___y_1315_);
lean_dec(v___y_1314_);
lean_dec_ref(v___y_1313_);
lean_dec(v___y_1312_);
lean_dec_ref(v___y_1311_);
lean_dec(v___y_1310_);
lean_dec(v___y_1309_);
lean_dec(v___y_1308_);
return v_res_1320_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_propagateEqTrue_spec__0_spec__0_spec__1___redArg___usize(lean_object* v_keys_1321_, lean_object* v_vals_1322_, size_t v_i_1323_, lean_object* v_k_1324_){
_start:
{
size_t v___x_1325_; uint8_t v___x_1326_; 
v___x_1325_ = lean_array_size(v_keys_1321_);
v___x_1326_ = lean_usize_dec_lt(v_i_1323_, v___x_1325_);
if (v___x_1326_ == 0)
{
lean_object* v___x_1327_; 
v___x_1327_ = lean_box(0);
return v___x_1327_;
}
else
{
lean_object* v_k_x27_1328_; size_t v___x_1329_; size_t v___x_1330_; uint8_t v___x_1331_; 
v_k_x27_1328_ = lean_array_uget_borrowed(v_keys_1321_, v_i_1323_);
v___x_1329_ = lean_ptr_addr(v_k_1324_);
v___x_1330_ = lean_ptr_addr(v_k_x27_1328_);
v___x_1331_ = lean_usize_dec_eq(v___x_1329_, v___x_1330_);
if (v___x_1331_ == 0)
{
size_t v___x_1332_; size_t v___x_1333_; 
v___x_1332_ = ((size_t)1ULL);
v___x_1333_ = lean_usize_add(v_i_1323_, v___x_1332_);
v_i_1323_ = v___x_1333_;
goto _start;
}
else
{
lean_object* v___x_1335_; lean_object* v___x_1336_; 
v___x_1335_ = lean_array_uget_borrowed(v_vals_1322_, v_i_1323_);
lean_inc(v___x_1335_);
v___x_1336_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1336_, 0, v___x_1335_);
return v___x_1336_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_propagateEqTrue_spec__0_spec__0_spec__1___redArg(lean_object* v_keys_1337_, lean_object* v_vals_1338_, lean_object* v_i_1339_, lean_object* v_k_1340_){
_start:
{
uint8_t v___x_1341_; 
v___x_1341_ = lean_is_scalar(v_i_1339_);
if (v___x_1341_ == 0)
{
lean_object* v___x_1342_; uint8_t v___x_1343_; 
v___x_1342_ = lean_array_get_size(v_keys_1337_);
v___x_1343_ = lean_nat_dec_lt(v_i_1339_, v___x_1342_);
if (v___x_1343_ == 0)
{
lean_object* v___x_1344_; 
lean_dec(v_i_1339_);
v___x_1344_ = lean_box(0);
return v___x_1344_;
}
else
{
lean_object* v_k_x27_1345_; size_t v___x_1346_; size_t v___x_1347_; uint8_t v___x_1348_; 
v_k_x27_1345_ = lean_array_fget_borrowed(v_keys_1337_, v_i_1339_);
v___x_1346_ = lean_ptr_addr(v_k_1340_);
v___x_1347_ = lean_ptr_addr(v_k_x27_1345_);
v___x_1348_ = lean_usize_dec_eq(v___x_1346_, v___x_1347_);
if (v___x_1348_ == 0)
{
lean_object* v___x_1349_; lean_object* v___x_1350_; 
v___x_1349_ = lean_unsigned_to_nat(1u);
v___x_1350_ = lean_nat_add(v_i_1339_, v___x_1349_);
lean_dec(v_i_1339_);
v_i_1339_ = v___x_1350_;
goto _start;
}
else
{
lean_object* v___x_1352_; lean_object* v___x_1353_; 
v___x_1352_ = lean_array_fget_borrowed(v_vals_1338_, v_i_1339_);
lean_dec(v_i_1339_);
lean_inc(v___x_1352_);
v___x_1353_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1353_, 0, v___x_1352_);
return v___x_1353_;
}
}
}
else
{
size_t v___x_1354_; lean_object* v___x_1355_; 
v___x_1354_ = lean_usize_of_nat(v_i_1339_);
lean_dec(v_i_1339_);
v___x_1355_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_propagateEqTrue_spec__0_spec__0_spec__1___redArg___usize(v_keys_1337_, v_vals_1338_, v___x_1354_, v_k_1340_);
return v___x_1355_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_propagateEqTrue_spec__0_spec__0_spec__1___redArg___usize___boxed(lean_object* v_keys_1356_, lean_object* v_vals_1357_, lean_object* v_i_1358_, lean_object* v_k_1359_){
_start:
{
size_t v_i_boxed_1360_; lean_object* v_res_1361_; 
v_i_boxed_1360_ = lean_unbox_usize(v_i_1358_);
lean_dec(v_i_1358_);
v_res_1361_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_propagateEqTrue_spec__0_spec__0_spec__1___redArg___usize(v_keys_1356_, v_vals_1357_, v_i_boxed_1360_, v_k_1359_);
lean_dec_ref(v_k_1359_);
lean_dec_ref(v_vals_1357_);
lean_dec_ref(v_keys_1356_);
return v_res_1361_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_propagateEqTrue_spec__0_spec__0_spec__1___redArg___boxed(lean_object* v_keys_1362_, lean_object* v_vals_1363_, lean_object* v_i_1364_, lean_object* v_k_1365_){
_start:
{
lean_object* v_res_1366_; 
v_res_1366_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_propagateEqTrue_spec__0_spec__0_spec__1___redArg(v_keys_1362_, v_vals_1363_, v_i_1364_, v_k_1365_);
lean_dec_ref(v_k_1365_);
lean_dec_ref(v_vals_1363_);
lean_dec_ref(v_keys_1362_);
return v_res_1366_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_propagateEqTrue_spec__0_spec__0___redArg(lean_object* v_x_1367_, size_t v_x_1368_, lean_object* v_x_1369_){
_start:
{
if (lean_obj_tag(v_x_1367_) == 0)
{
lean_object* v_es_1370_; lean_object* v___x_1371_; size_t v___x_1372_; size_t v___x_1373_; lean_object* v_j_1374_; lean_object* v___x_1375_; 
v_es_1370_ = lean_ctor_get(v_x_1367_, 0);
v___x_1371_ = lean_box(2);
v___x_1372_ = ((size_t)31ULL);
v___x_1373_ = lean_usize_land(v_x_1368_, v___x_1372_);
v_j_1374_ = lean_usize_to_nat(v___x_1373_);
v___x_1375_ = lean_array_get_borrowed(v___x_1371_, v_es_1370_, v_j_1374_);
lean_dec(v_j_1374_);
switch(lean_obj_tag(v___x_1375_))
{
case 0:
{
lean_object* v_key_1376_; lean_object* v_val_1377_; size_t v___x_1378_; size_t v___x_1379_; uint8_t v___x_1380_; 
v_key_1376_ = lean_ctor_get(v___x_1375_, 0);
v_val_1377_ = lean_ctor_get(v___x_1375_, 1);
v___x_1378_ = lean_ptr_addr(v_x_1369_);
v___x_1379_ = lean_ptr_addr(v_key_1376_);
v___x_1380_ = lean_usize_dec_eq(v___x_1378_, v___x_1379_);
if (v___x_1380_ == 0)
{
lean_object* v___x_1381_; 
v___x_1381_ = lean_box(0);
return v___x_1381_;
}
else
{
lean_object* v___x_1382_; 
lean_inc(v_val_1377_);
v___x_1382_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1382_, 0, v_val_1377_);
return v___x_1382_;
}
}
case 1:
{
lean_object* v_node_1383_; size_t v___x_1384_; size_t v___x_1385_; 
v_node_1383_ = lean_ctor_get(v___x_1375_, 0);
v___x_1384_ = ((size_t)5ULL);
v___x_1385_ = lean_usize_shift_right(v_x_1368_, v___x_1384_);
v_x_1367_ = v_node_1383_;
v_x_1368_ = v___x_1385_;
goto _start;
}
default: 
{
lean_object* v___x_1387_; 
v___x_1387_ = lean_box(0);
return v___x_1387_;
}
}
}
else
{
lean_object* v_ks_1388_; lean_object* v_vs_1389_; lean_object* v___x_1390_; lean_object* v___x_1391_; 
v_ks_1388_ = lean_ctor_get(v_x_1367_, 0);
v_vs_1389_ = lean_ctor_get(v_x_1367_, 1);
v___x_1390_ = lean_unsigned_to_nat(0u);
v___x_1391_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_propagateEqTrue_spec__0_spec__0_spec__1___redArg(v_ks_1388_, v_vs_1389_, v___x_1390_, v_x_1369_);
return v___x_1391_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_propagateEqTrue_spec__0_spec__0___redArg___boxed(lean_object* v_x_1392_, lean_object* v_x_1393_, lean_object* v_x_1394_){
_start:
{
size_t v_x_12535__boxed_1395_; lean_object* v_res_1396_; 
v_x_12535__boxed_1395_ = lean_unbox_usize(v_x_1393_);
lean_dec(v_x_1393_);
v_res_1396_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_propagateEqTrue_spec__0_spec__0___redArg(v_x_1392_, v_x_12535__boxed_1395_, v_x_1394_);
lean_dec_ref(v_x_1394_);
lean_dec_ref(v_x_1392_);
return v_res_1396_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_propagateEqTrue_spec__0___redArg(lean_object* v_x_1397_, lean_object* v_x_1398_){
_start:
{
size_t v___x_1399_; size_t v___x_1400_; size_t v___x_1401_; uint64_t v___x_1402_; size_t v___x_1403_; lean_object* v___x_1404_; 
v___x_1399_ = lean_ptr_addr(v_x_1398_);
v___x_1400_ = ((size_t)3ULL);
v___x_1401_ = lean_usize_shift_right(v___x_1399_, v___x_1400_);
v___x_1402_ = lean_usize_to_uint64(v___x_1401_);
v___x_1403_ = lean_uint64_to_usize(v___x_1402_);
v___x_1404_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_propagateEqTrue_spec__0_spec__0___redArg(v_x_1397_, v___x_1403_, v_x_1398_);
return v___x_1404_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_propagateEqTrue_spec__0___redArg___boxed(lean_object* v_x_1405_, lean_object* v_x_1406_){
_start:
{
lean_object* v_res_1407_; 
v_res_1407_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_propagateEqTrue_spec__0___redArg(v_x_1405_, v_x_1406_);
lean_dec_ref(v_x_1406_);
lean_dec_ref(v_x_1405_);
return v_res_1407_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Order_propagateEqTrue___closed__5(void){
_start:
{
lean_object* v___x_1417_; lean_object* v___x_1418_; lean_object* v___x_1419_; 
v___x_1417_ = lean_box(0);
v___x_1418_ = ((lean_object*)(l_Lean_Meta_Grind_Order_propagateEqTrue___closed__4));
v___x_1419_ = l_Lean_mkConst(v___x_1418_, v___x_1417_);
return v___x_1419_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Order_propagateEqTrue(lean_object* v_c_1420_, lean_object* v_e_1421_, lean_object* v_u_1422_, lean_object* v_v_1423_, lean_object* v_k_x27_1424_, lean_object* v_a_1425_, lean_object* v_a_1426_, lean_object* v_a_1427_, lean_object* v_a_1428_, lean_object* v_a_1429_, lean_object* v_a_1430_, lean_object* v_a_1431_, lean_object* v_a_1432_, lean_object* v_a_1433_, lean_object* v_a_1434_, lean_object* v_a_1435_){
_start:
{
lean_object* v_h_1438_; lean_object* v___y_1439_; lean_object* v___y_1440_; lean_object* v___y_1441_; lean_object* v___y_1442_; lean_object* v___y_1443_; lean_object* v___y_1444_; lean_object* v___y_1445_; lean_object* v___x_1465_; 
v___x_1465_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_getDist(v_u_1422_, v_v_1423_, v_a_1425_, v_a_1426_, v_a_1427_, v_a_1428_, v_a_1429_, v_a_1430_, v_a_1431_, v_a_1432_, v_a_1433_, v_a_1434_, v_a_1435_);
if (lean_obj_tag(v___x_1465_) == 0)
{
lean_object* v_a_1466_; lean_object* v___x_1467_; 
v_a_1466_ = lean_ctor_get(v___x_1465_, 0);
lean_inc(v_a_1466_);
lean_dec_ref_known(v___x_1465_, 1);
v___x_1467_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_mkProofForPath(v_u_1422_, v_v_1423_, v_a_1425_, v_a_1426_, v_a_1427_, v_a_1428_, v_a_1429_, v_a_1430_, v_a_1431_, v_a_1432_, v_a_1433_, v_a_1434_, v_a_1435_);
if (lean_obj_tag(v___x_1467_) == 0)
{
lean_object* v_a_1468_; lean_object* v___x_1469_; 
v_a_1468_ = lean_ctor_get(v___x_1467_, 0);
lean_inc(v_a_1468_);
lean_dec_ref_known(v___x_1467_, 1);
v___x_1469_ = l_Lean_Meta_Grind_Order_getExpr___redArg(v_u_1422_, v_a_1425_, v_a_1426_, v_a_1434_);
if (lean_obj_tag(v___x_1469_) == 0)
{
lean_object* v_a_1470_; lean_object* v___x_1471_; 
v_a_1470_ = lean_ctor_get(v___x_1469_, 0);
lean_inc(v_a_1470_);
lean_dec_ref_known(v___x_1469_, 1);
v___x_1471_ = l_Lean_Meta_Grind_Order_getExpr___redArg(v_v_1423_, v_a_1425_, v_a_1426_, v_a_1434_);
if (lean_obj_tag(v___x_1471_) == 0)
{
lean_object* v_a_1472_; lean_object* v___x_1473_; 
v_a_1472_ = lean_ctor_get(v___x_1471_, 0);
lean_inc(v_a_1472_);
lean_dec_ref_known(v___x_1471_, 1);
v___x_1473_ = l_Lean_Meta_Grind_Order_mkPropagateEqTrueProof(v_a_1470_, v_a_1472_, v_a_1466_, v_a_1468_, v_k_x27_1424_, v_a_1425_, v_a_1426_, v_a_1427_, v_a_1428_, v_a_1429_, v_a_1430_, v_a_1431_, v_a_1432_, v_a_1433_, v_a_1434_, v_a_1435_);
lean_dec(v_a_1466_);
if (lean_obj_tag(v___x_1473_) == 0)
{
lean_object* v_h_x3f_1474_; 
v_h_x3f_1474_ = lean_ctor_get(v_c_1420_, 4);
lean_inc(v_h_x3f_1474_);
if (lean_obj_tag(v_h_x3f_1474_) == 1)
{
lean_object* v_a_1475_; lean_object* v_e_1476_; lean_object* v_val_1477_; lean_object* v___x_1478_; lean_object* v___x_1479_; 
v_a_1475_ = lean_ctor_get(v___x_1473_, 0);
lean_inc(v_a_1475_);
lean_dec_ref_known(v___x_1473_, 1);
v_e_1476_ = lean_ctor_get(v_c_1420_, 3);
lean_inc_ref(v_e_1476_);
lean_dec_ref(v_c_1420_);
v_val_1477_ = lean_ctor_get(v_h_x3f_1474_, 0);
lean_inc(v_val_1477_);
lean_dec_ref_known(v_h_x3f_1474_, 1);
v___x_1478_ = lean_obj_once(&l_Lean_Meta_Grind_Order_propagateEqTrue___closed__5, &l_Lean_Meta_Grind_Order_propagateEqTrue___closed__5_once, _init_l_Lean_Meta_Grind_Order_propagateEqTrue___closed__5);
lean_inc_ref(v_e_1421_);
v___x_1479_ = l_Lean_mkApp4(v___x_1478_, v_e_1421_, v_e_1476_, v_val_1477_, v_a_1475_);
v_h_1438_ = v___x_1479_;
v___y_1439_ = v_a_1426_;
v___y_1440_ = v_a_1428_;
v___y_1441_ = v_a_1430_;
v___y_1442_ = v_a_1432_;
v___y_1443_ = v_a_1433_;
v___y_1444_ = v_a_1434_;
v___y_1445_ = v_a_1435_;
goto v___jp_1437_;
}
else
{
lean_object* v_a_1480_; 
lean_dec(v_h_x3f_1474_);
lean_dec_ref(v_c_1420_);
v_a_1480_ = lean_ctor_get(v___x_1473_, 0);
lean_inc(v_a_1480_);
lean_dec_ref_known(v___x_1473_, 1);
v_h_1438_ = v_a_1480_;
v___y_1439_ = v_a_1426_;
v___y_1440_ = v_a_1428_;
v___y_1441_ = v_a_1430_;
v___y_1442_ = v_a_1432_;
v___y_1443_ = v_a_1433_;
v___y_1444_ = v_a_1434_;
v___y_1445_ = v_a_1435_;
goto v___jp_1437_;
}
}
else
{
lean_object* v_a_1481_; lean_object* v___x_1483_; uint8_t v_isShared_1484_; uint8_t v_isSharedCheck_1488_; 
lean_dec_ref(v_e_1421_);
lean_dec_ref(v_c_1420_);
v_a_1481_ = lean_ctor_get(v___x_1473_, 0);
v_isSharedCheck_1488_ = !lean_is_exclusive(v___x_1473_);
if (v_isSharedCheck_1488_ == 0)
{
v___x_1483_ = v___x_1473_;
v_isShared_1484_ = v_isSharedCheck_1488_;
goto v_resetjp_1482_;
}
else
{
lean_inc(v_a_1481_);
lean_dec(v___x_1473_);
v___x_1483_ = lean_box(0);
v_isShared_1484_ = v_isSharedCheck_1488_;
goto v_resetjp_1482_;
}
v_resetjp_1482_:
{
lean_object* v___x_1486_; 
if (v_isShared_1484_ == 0)
{
v___x_1486_ = v___x_1483_;
goto v_reusejp_1485_;
}
else
{
lean_object* v_reuseFailAlloc_1487_; 
v_reuseFailAlloc_1487_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1487_, 0, v_a_1481_);
v___x_1486_ = v_reuseFailAlloc_1487_;
goto v_reusejp_1485_;
}
v_reusejp_1485_:
{
return v___x_1486_;
}
}
}
}
else
{
lean_object* v_a_1489_; lean_object* v___x_1491_; uint8_t v_isShared_1492_; uint8_t v_isSharedCheck_1496_; 
lean_dec(v_a_1470_);
lean_dec(v_a_1468_);
lean_dec(v_a_1466_);
lean_dec_ref(v_e_1421_);
lean_dec_ref(v_c_1420_);
v_a_1489_ = lean_ctor_get(v___x_1471_, 0);
v_isSharedCheck_1496_ = !lean_is_exclusive(v___x_1471_);
if (v_isSharedCheck_1496_ == 0)
{
v___x_1491_ = v___x_1471_;
v_isShared_1492_ = v_isSharedCheck_1496_;
goto v_resetjp_1490_;
}
else
{
lean_inc(v_a_1489_);
lean_dec(v___x_1471_);
v___x_1491_ = lean_box(0);
v_isShared_1492_ = v_isSharedCheck_1496_;
goto v_resetjp_1490_;
}
v_resetjp_1490_:
{
lean_object* v___x_1494_; 
if (v_isShared_1492_ == 0)
{
v___x_1494_ = v___x_1491_;
goto v_reusejp_1493_;
}
else
{
lean_object* v_reuseFailAlloc_1495_; 
v_reuseFailAlloc_1495_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1495_, 0, v_a_1489_);
v___x_1494_ = v_reuseFailAlloc_1495_;
goto v_reusejp_1493_;
}
v_reusejp_1493_:
{
return v___x_1494_;
}
}
}
}
else
{
lean_object* v_a_1497_; lean_object* v___x_1499_; uint8_t v_isShared_1500_; uint8_t v_isSharedCheck_1504_; 
lean_dec(v_a_1468_);
lean_dec(v_a_1466_);
lean_dec_ref(v_e_1421_);
lean_dec_ref(v_c_1420_);
v_a_1497_ = lean_ctor_get(v___x_1469_, 0);
v_isSharedCheck_1504_ = !lean_is_exclusive(v___x_1469_);
if (v_isSharedCheck_1504_ == 0)
{
v___x_1499_ = v___x_1469_;
v_isShared_1500_ = v_isSharedCheck_1504_;
goto v_resetjp_1498_;
}
else
{
lean_inc(v_a_1497_);
lean_dec(v___x_1469_);
v___x_1499_ = lean_box(0);
v_isShared_1500_ = v_isSharedCheck_1504_;
goto v_resetjp_1498_;
}
v_resetjp_1498_:
{
lean_object* v___x_1502_; 
if (v_isShared_1500_ == 0)
{
v___x_1502_ = v___x_1499_;
goto v_reusejp_1501_;
}
else
{
lean_object* v_reuseFailAlloc_1503_; 
v_reuseFailAlloc_1503_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1503_, 0, v_a_1497_);
v___x_1502_ = v_reuseFailAlloc_1503_;
goto v_reusejp_1501_;
}
v_reusejp_1501_:
{
return v___x_1502_;
}
}
}
}
else
{
lean_object* v_a_1505_; lean_object* v___x_1507_; uint8_t v_isShared_1508_; uint8_t v_isSharedCheck_1512_; 
lean_dec(v_a_1466_);
lean_dec_ref(v_e_1421_);
lean_dec_ref(v_c_1420_);
v_a_1505_ = lean_ctor_get(v___x_1467_, 0);
v_isSharedCheck_1512_ = !lean_is_exclusive(v___x_1467_);
if (v_isSharedCheck_1512_ == 0)
{
v___x_1507_ = v___x_1467_;
v_isShared_1508_ = v_isSharedCheck_1512_;
goto v_resetjp_1506_;
}
else
{
lean_inc(v_a_1505_);
lean_dec(v___x_1467_);
v___x_1507_ = lean_box(0);
v_isShared_1508_ = v_isSharedCheck_1512_;
goto v_resetjp_1506_;
}
v_resetjp_1506_:
{
lean_object* v___x_1510_; 
if (v_isShared_1508_ == 0)
{
v___x_1510_ = v___x_1507_;
goto v_reusejp_1509_;
}
else
{
lean_object* v_reuseFailAlloc_1511_; 
v_reuseFailAlloc_1511_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1511_, 0, v_a_1505_);
v___x_1510_ = v_reuseFailAlloc_1511_;
goto v_reusejp_1509_;
}
v_reusejp_1509_:
{
return v___x_1510_;
}
}
}
}
else
{
lean_object* v_a_1513_; lean_object* v___x_1515_; uint8_t v_isShared_1516_; uint8_t v_isSharedCheck_1520_; 
lean_dec_ref(v_e_1421_);
lean_dec_ref(v_c_1420_);
v_a_1513_ = lean_ctor_get(v___x_1465_, 0);
v_isSharedCheck_1520_ = !lean_is_exclusive(v___x_1465_);
if (v_isSharedCheck_1520_ == 0)
{
v___x_1515_ = v___x_1465_;
v_isShared_1516_ = v_isSharedCheck_1520_;
goto v_resetjp_1514_;
}
else
{
lean_inc(v_a_1513_);
lean_dec(v___x_1465_);
v___x_1515_ = lean_box(0);
v_isShared_1516_ = v_isSharedCheck_1520_;
goto v_resetjp_1514_;
}
v_resetjp_1514_:
{
lean_object* v___x_1518_; 
if (v_isShared_1516_ == 0)
{
v___x_1518_ = v___x_1515_;
goto v_reusejp_1517_;
}
else
{
lean_object* v_reuseFailAlloc_1519_; 
v_reuseFailAlloc_1519_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1519_, 0, v_a_1513_);
v___x_1518_ = v_reuseFailAlloc_1519_;
goto v_reusejp_1517_;
}
v_reusejp_1517_:
{
return v___x_1518_;
}
}
}
v___jp_1437_:
{
lean_object* v___x_1446_; 
v___x_1446_ = l_Lean_Meta_Grind_Order_get_x27___redArg(v___y_1439_, v___y_1444_);
if (lean_obj_tag(v___x_1446_) == 0)
{
lean_object* v_a_1447_; lean_object* v_termMapInv_1448_; lean_object* v___x_1449_; 
v_a_1447_ = lean_ctor_get(v___x_1446_, 0);
lean_inc(v_a_1447_);
lean_dec_ref_known(v___x_1446_, 1);
v_termMapInv_1448_ = lean_ctor_get(v_a_1447_, 4);
lean_inc_ref(v_termMapInv_1448_);
lean_dec(v_a_1447_);
v___x_1449_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_propagateEqTrue_spec__0___redArg(v_termMapInv_1448_, v_e_1421_);
lean_dec_ref(v_termMapInv_1448_);
if (lean_obj_tag(v___x_1449_) == 1)
{
lean_object* v_val_1450_; lean_object* v_fst_1451_; lean_object* v_snd_1452_; lean_object* v___x_1453_; lean_object* v___x_1454_; lean_object* v___x_1455_; 
v_val_1450_ = lean_ctor_get(v___x_1449_, 0);
lean_inc(v_val_1450_);
lean_dec_ref_known(v___x_1449_, 1);
v_fst_1451_ = lean_ctor_get(v_val_1450_, 0);
lean_inc_n(v_fst_1451_, 2);
v_snd_1452_ = lean_ctor_get(v_val_1450_, 1);
lean_inc(v_snd_1452_);
lean_dec(v_val_1450_);
v___x_1453_ = lean_obj_once(&l_Lean_Meta_Grind_Order_propagateEqTrue___closed__5, &l_Lean_Meta_Grind_Order_propagateEqTrue___closed__5_once, _init_l_Lean_Meta_Grind_Order_propagateEqTrue___closed__5);
v___x_1454_ = l_Lean_mkApp4(v___x_1453_, v_fst_1451_, v_e_1421_, v_snd_1452_, v_h_1438_);
v___x_1455_ = l_Lean_Meta_Grind_pushEqTrue___redArg(v_fst_1451_, v___x_1454_, v___y_1439_, v___y_1440_, v___y_1441_, v___y_1442_, v___y_1443_, v___y_1444_, v___y_1445_);
return v___x_1455_;
}
else
{
lean_object* v___x_1456_; 
lean_dec(v___x_1449_);
v___x_1456_ = l_Lean_Meta_Grind_pushEqTrue___redArg(v_e_1421_, v_h_1438_, v___y_1439_, v___y_1440_, v___y_1441_, v___y_1442_, v___y_1443_, v___y_1444_, v___y_1445_);
return v___x_1456_;
}
}
else
{
lean_object* v_a_1457_; lean_object* v___x_1459_; uint8_t v_isShared_1460_; uint8_t v_isSharedCheck_1464_; 
lean_dec_ref(v_h_1438_);
lean_dec_ref(v_e_1421_);
v_a_1457_ = lean_ctor_get(v___x_1446_, 0);
v_isSharedCheck_1464_ = !lean_is_exclusive(v___x_1446_);
if (v_isSharedCheck_1464_ == 0)
{
v___x_1459_ = v___x_1446_;
v_isShared_1460_ = v_isSharedCheck_1464_;
goto v_resetjp_1458_;
}
else
{
lean_inc(v_a_1457_);
lean_dec(v___x_1446_);
v___x_1459_ = lean_box(0);
v_isShared_1460_ = v_isSharedCheck_1464_;
goto v_resetjp_1458_;
}
v_resetjp_1458_:
{
lean_object* v___x_1462_; 
if (v_isShared_1460_ == 0)
{
v___x_1462_ = v___x_1459_;
goto v_reusejp_1461_;
}
else
{
lean_object* v_reuseFailAlloc_1463_; 
v_reuseFailAlloc_1463_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1463_, 0, v_a_1457_);
v___x_1462_ = v_reuseFailAlloc_1463_;
goto v_reusejp_1461_;
}
v_reusejp_1461_:
{
return v___x_1462_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Order_propagateEqTrue___boxed(lean_object** _args){
lean_object* v_c_1521_ = _args[0];
lean_object* v_e_1522_ = _args[1];
lean_object* v_u_1523_ = _args[2];
lean_object* v_v_1524_ = _args[3];
lean_object* v_k_x27_1525_ = _args[4];
lean_object* v_a_1526_ = _args[5];
lean_object* v_a_1527_ = _args[6];
lean_object* v_a_1528_ = _args[7];
lean_object* v_a_1529_ = _args[8];
lean_object* v_a_1530_ = _args[9];
lean_object* v_a_1531_ = _args[10];
lean_object* v_a_1532_ = _args[11];
lean_object* v_a_1533_ = _args[12];
lean_object* v_a_1534_ = _args[13];
lean_object* v_a_1535_ = _args[14];
lean_object* v_a_1536_ = _args[15];
lean_object* v_a_1537_ = _args[16];
_start:
{
lean_object* v_res_1538_; 
v_res_1538_ = l_Lean_Meta_Grind_Order_propagateEqTrue(v_c_1521_, v_e_1522_, v_u_1523_, v_v_1524_, v_k_x27_1525_, v_a_1526_, v_a_1527_, v_a_1528_, v_a_1529_, v_a_1530_, v_a_1531_, v_a_1532_, v_a_1533_, v_a_1534_, v_a_1535_, v_a_1536_);
lean_dec(v_a_1536_);
lean_dec_ref(v_a_1535_);
lean_dec(v_a_1534_);
lean_dec_ref(v_a_1533_);
lean_dec(v_a_1532_);
lean_dec_ref(v_a_1531_);
lean_dec(v_a_1530_);
lean_dec_ref(v_a_1529_);
lean_dec(v_a_1528_);
lean_dec(v_a_1527_);
lean_dec(v_a_1526_);
lean_dec_ref(v_k_x27_1525_);
lean_dec(v_v_1524_);
lean_dec(v_u_1523_);
return v_res_1538_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_propagateEqTrue_spec__0(lean_object* v_00_u03b2_1539_, lean_object* v_x_1540_, lean_object* v_x_1541_){
_start:
{
lean_object* v___x_1542_; 
v___x_1542_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_propagateEqTrue_spec__0___redArg(v_x_1540_, v_x_1541_);
return v___x_1542_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_propagateEqTrue_spec__0___boxed(lean_object* v_00_u03b2_1543_, lean_object* v_x_1544_, lean_object* v_x_1545_){
_start:
{
lean_object* v_res_1546_; 
v_res_1546_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_propagateEqTrue_spec__0(v_00_u03b2_1543_, v_x_1544_, v_x_1545_);
lean_dec_ref(v_x_1545_);
lean_dec_ref(v_x_1544_);
return v_res_1546_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_propagateEqTrue_spec__0_spec__0(lean_object* v_00_u03b2_1547_, lean_object* v_x_1548_, size_t v_x_1549_, lean_object* v_x_1550_){
_start:
{
lean_object* v___x_1551_; 
v___x_1551_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_propagateEqTrue_spec__0_spec__0___redArg(v_x_1548_, v_x_1549_, v_x_1550_);
return v___x_1551_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_propagateEqTrue_spec__0_spec__0___boxed(lean_object* v_00_u03b2_1552_, lean_object* v_x_1553_, lean_object* v_x_1554_, lean_object* v_x_1555_){
_start:
{
size_t v_x_12823__boxed_1556_; lean_object* v_res_1557_; 
v_x_12823__boxed_1556_ = lean_unbox_usize(v_x_1554_);
lean_dec(v_x_1554_);
v_res_1557_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_propagateEqTrue_spec__0_spec__0(v_00_u03b2_1552_, v_x_1553_, v_x_12823__boxed_1556_, v_x_1555_);
lean_dec_ref(v_x_1555_);
lean_dec_ref(v_x_1553_);
return v_res_1557_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_propagateEqTrue_spec__0_spec__0_spec__1(lean_object* v_00_u03b2_1558_, lean_object* v_keys_1559_, lean_object* v_vals_1560_, lean_object* v_heq_1561_, lean_object* v_i_1562_, lean_object* v_k_1563_){
_start:
{
lean_object* v___x_1564_; 
v___x_1564_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_propagateEqTrue_spec__0_spec__0_spec__1___redArg(v_keys_1559_, v_vals_1560_, v_i_1562_, v_k_1563_);
return v___x_1564_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_propagateEqTrue_spec__0_spec__0_spec__1___boxed(lean_object* v_00_u03b2_1565_, lean_object* v_keys_1566_, lean_object* v_vals_1567_, lean_object* v_heq_1568_, lean_object* v_i_1569_, lean_object* v_k_1570_){
_start:
{
lean_object* v_res_1571_; 
v_res_1571_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_propagateEqTrue_spec__0_spec__0_spec__1(v_00_u03b2_1565_, v_keys_1566_, v_vals_1567_, v_heq_1568_, v_i_1569_, v_k_1570_);
lean_dec_ref(v_k_1570_);
lean_dec_ref(v_vals_1567_);
lean_dec_ref(v_keys_1566_);
return v_res_1571_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Meta_Grind_Order_propagateSelfEqTrue_spec__0(lean_object* v_msg_1572_, lean_object* v___y_1573_, lean_object* v___y_1574_, lean_object* v___y_1575_, lean_object* v___y_1576_, lean_object* v___y_1577_, lean_object* v___y_1578_, lean_object* v___y_1579_, lean_object* v___y_1580_, lean_object* v___y_1581_, lean_object* v___y_1582_, lean_object* v___y_1583_){
_start:
{
lean_object* v___x_1585_; lean_object* v___f_1586_; lean_object* v___x_5398__overap_1587_; lean_object* v___x_1588_; 
v___x_1585_ = lean_obj_once(&l_panic___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_mkProofForPath_spec__0___closed__0, &l_panic___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_mkProofForPath_spec__0___closed__0_once, _init_l_panic___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_mkProofForPath_spec__0___closed__0);
v___f_1586_ = lean_alloc_closure((void*)(l_instInhabitedReaderT___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_1586_, 0, v___x_1585_);
v___x_5398__overap_1587_ = lean_panic_fn_borrowed(v___f_1586_, v_msg_1572_);
lean_dec_ref(v___f_1586_);
lean_inc(v___y_1583_);
lean_inc_ref(v___y_1582_);
lean_inc(v___y_1581_);
lean_inc_ref(v___y_1580_);
lean_inc(v___y_1579_);
lean_inc_ref(v___y_1578_);
lean_inc(v___y_1577_);
lean_inc_ref(v___y_1576_);
lean_inc(v___y_1575_);
lean_inc(v___y_1574_);
lean_inc(v___y_1573_);
v___x_1588_ = lean_apply_12(v___x_5398__overap_1587_, v___y_1573_, v___y_1574_, v___y_1575_, v___y_1576_, v___y_1577_, v___y_1578_, v___y_1579_, v___y_1580_, v___y_1581_, v___y_1582_, v___y_1583_, lean_box(0));
return v___x_1588_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Meta_Grind_Order_propagateSelfEqTrue_spec__0___boxed(lean_object* v_msg_1589_, lean_object* v___y_1590_, lean_object* v___y_1591_, lean_object* v___y_1592_, lean_object* v___y_1593_, lean_object* v___y_1594_, lean_object* v___y_1595_, lean_object* v___y_1596_, lean_object* v___y_1597_, lean_object* v___y_1598_, lean_object* v___y_1599_, lean_object* v___y_1600_, lean_object* v___y_1601_){
_start:
{
lean_object* v_res_1602_; 
v_res_1602_ = l_panic___at___00Lean_Meta_Grind_Order_propagateSelfEqTrue_spec__0(v_msg_1589_, v___y_1590_, v___y_1591_, v___y_1592_, v___y_1593_, v___y_1594_, v___y_1595_, v___y_1596_, v___y_1597_, v___y_1598_, v___y_1599_, v___y_1600_);
lean_dec(v___y_1600_);
lean_dec_ref(v___y_1599_);
lean_dec(v___y_1598_);
lean_dec_ref(v___y_1597_);
lean_dec(v___y_1596_);
lean_dec_ref(v___y_1595_);
lean_dec(v___y_1594_);
lean_dec_ref(v___y_1593_);
lean_dec(v___y_1592_);
lean_dec(v___y_1591_);
lean_dec(v___y_1590_);
return v_res_1602_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Order_propagateSelfEqTrue___closed__2(void){
_start:
{
lean_object* v___x_1605_; lean_object* v___x_1606_; lean_object* v___x_1607_; lean_object* v___x_1608_; lean_object* v___x_1609_; lean_object* v___x_1610_; 
v___x_1605_ = ((lean_object*)(l_Lean_Meta_Grind_Order_propagateSelfEqTrue___closed__1));
v___x_1606_ = lean_unsigned_to_nat(2u);
v___x_1607_ = lean_unsigned_to_nat(91u);
v___x_1608_ = ((lean_object*)(l_Lean_Meta_Grind_Order_propagateSelfEqTrue___closed__0));
v___x_1609_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_mkProofForPath___closed__0));
v___x_1610_ = l_mkPanicMessageWithDecl(v___x_1609_, v___x_1608_, v___x_1607_, v___x_1606_, v___x_1605_);
return v___x_1610_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Order_propagateSelfEqTrue(lean_object* v_c_1611_, lean_object* v_e_1612_, lean_object* v_a_1613_, lean_object* v_a_1614_, lean_object* v_a_1615_, lean_object* v_a_1616_, lean_object* v_a_1617_, lean_object* v_a_1618_, lean_object* v_a_1619_, lean_object* v_a_1620_, lean_object* v_a_1621_, lean_object* v_a_1622_, lean_object* v_a_1623_){
_start:
{
lean_object* v_u_1625_; lean_object* v_v_1626_; lean_object* v_e_1627_; lean_object* v_h_x3f_1628_; lean_object* v_h_1630_; lean_object* v___y_1631_; lean_object* v___y_1632_; lean_object* v___y_1633_; lean_object* v___y_1634_; lean_object* v___y_1635_; lean_object* v___y_1636_; lean_object* v___y_1637_; lean_object* v___x_1657_; 
v_u_1625_ = lean_ctor_get(v_c_1611_, 0);
v_v_1626_ = lean_ctor_get(v_c_1611_, 1);
v_e_1627_ = lean_ctor_get(v_c_1611_, 3);
lean_inc_ref(v_e_1627_);
v_h_x3f_1628_ = lean_ctor_get(v_c_1611_, 4);
lean_inc(v_h_x3f_1628_);
v___x_1657_ = l_Lean_Meta_Grind_Order_getExpr___redArg(v_u_1625_, v_a_1613_, v_a_1614_, v_a_1622_);
if (lean_obj_tag(v___x_1657_) == 0)
{
lean_object* v_a_1658_; uint8_t v___x_1659_; 
v_a_1658_ = lean_ctor_get(v___x_1657_, 0);
lean_inc(v_a_1658_);
lean_dec_ref_known(v___x_1657_, 1);
v___x_1659_ = lean_nat_dec_eq(v_u_1625_, v_v_1626_);
if (v___x_1659_ == 0)
{
lean_object* v___x_1660_; lean_object* v___x_1661_; 
lean_dec(v_a_1658_);
lean_dec(v_h_x3f_1628_);
lean_dec_ref(v_e_1627_);
lean_dec_ref(v_e_1612_);
lean_dec_ref(v_c_1611_);
v___x_1660_ = lean_obj_once(&l_Lean_Meta_Grind_Order_propagateSelfEqTrue___closed__2, &l_Lean_Meta_Grind_Order_propagateSelfEqTrue___closed__2_once, _init_l_Lean_Meta_Grind_Order_propagateSelfEqTrue___closed__2);
v___x_1661_ = l_panic___at___00Lean_Meta_Grind_Order_propagateSelfEqTrue_spec__0(v___x_1660_, v_a_1613_, v_a_1614_, v_a_1615_, v_a_1616_, v_a_1617_, v_a_1618_, v_a_1619_, v_a_1620_, v_a_1621_, v_a_1622_, v_a_1623_);
return v___x_1661_;
}
else
{
lean_object* v___x_1662_; lean_object* v___x_1663_; 
v___x_1662_ = l_Lean_Meta_Grind_Order_Cnstr_getWeight___redArg(v_c_1611_);
lean_dec_ref(v_c_1611_);
v___x_1663_ = l_Lean_Meta_Grind_Order_mkPropagateSelfEqTrueProof(v_a_1658_, v___x_1662_, v_a_1613_, v_a_1614_, v_a_1615_, v_a_1616_, v_a_1617_, v_a_1618_, v_a_1619_, v_a_1620_, v_a_1621_, v_a_1622_, v_a_1623_);
lean_dec_ref(v___x_1662_);
if (lean_obj_tag(v___x_1663_) == 0)
{
if (lean_obj_tag(v_h_x3f_1628_) == 1)
{
lean_object* v_a_1664_; lean_object* v_val_1665_; lean_object* v___x_1666_; lean_object* v___x_1667_; 
v_a_1664_ = lean_ctor_get(v___x_1663_, 0);
lean_inc(v_a_1664_);
lean_dec_ref_known(v___x_1663_, 1);
v_val_1665_ = lean_ctor_get(v_h_x3f_1628_, 0);
lean_inc(v_val_1665_);
lean_dec_ref_known(v_h_x3f_1628_, 1);
v___x_1666_ = lean_obj_once(&l_Lean_Meta_Grind_Order_propagateEqTrue___closed__5, &l_Lean_Meta_Grind_Order_propagateEqTrue___closed__5_once, _init_l_Lean_Meta_Grind_Order_propagateEqTrue___closed__5);
lean_inc_ref(v_e_1612_);
v___x_1667_ = l_Lean_mkApp4(v___x_1666_, v_e_1612_, v_e_1627_, v_val_1665_, v_a_1664_);
v_h_1630_ = v___x_1667_;
v___y_1631_ = v_a_1614_;
v___y_1632_ = v_a_1616_;
v___y_1633_ = v_a_1618_;
v___y_1634_ = v_a_1620_;
v___y_1635_ = v_a_1621_;
v___y_1636_ = v_a_1622_;
v___y_1637_ = v_a_1623_;
goto v___jp_1629_;
}
else
{
lean_object* v_a_1668_; 
lean_dec(v_h_x3f_1628_);
lean_dec_ref(v_e_1627_);
v_a_1668_ = lean_ctor_get(v___x_1663_, 0);
lean_inc(v_a_1668_);
lean_dec_ref_known(v___x_1663_, 1);
v_h_1630_ = v_a_1668_;
v___y_1631_ = v_a_1614_;
v___y_1632_ = v_a_1616_;
v___y_1633_ = v_a_1618_;
v___y_1634_ = v_a_1620_;
v___y_1635_ = v_a_1621_;
v___y_1636_ = v_a_1622_;
v___y_1637_ = v_a_1623_;
goto v___jp_1629_;
}
}
else
{
lean_object* v_a_1669_; lean_object* v___x_1671_; uint8_t v_isShared_1672_; uint8_t v_isSharedCheck_1676_; 
lean_dec(v_h_x3f_1628_);
lean_dec_ref(v_e_1627_);
lean_dec_ref(v_e_1612_);
v_a_1669_ = lean_ctor_get(v___x_1663_, 0);
v_isSharedCheck_1676_ = !lean_is_exclusive(v___x_1663_);
if (v_isSharedCheck_1676_ == 0)
{
v___x_1671_ = v___x_1663_;
v_isShared_1672_ = v_isSharedCheck_1676_;
goto v_resetjp_1670_;
}
else
{
lean_inc(v_a_1669_);
lean_dec(v___x_1663_);
v___x_1671_ = lean_box(0);
v_isShared_1672_ = v_isSharedCheck_1676_;
goto v_resetjp_1670_;
}
v_resetjp_1670_:
{
lean_object* v___x_1674_; 
if (v_isShared_1672_ == 0)
{
v___x_1674_ = v___x_1671_;
goto v_reusejp_1673_;
}
else
{
lean_object* v_reuseFailAlloc_1675_; 
v_reuseFailAlloc_1675_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1675_, 0, v_a_1669_);
v___x_1674_ = v_reuseFailAlloc_1675_;
goto v_reusejp_1673_;
}
v_reusejp_1673_:
{
return v___x_1674_;
}
}
}
}
}
else
{
lean_object* v_a_1677_; lean_object* v___x_1679_; uint8_t v_isShared_1680_; uint8_t v_isSharedCheck_1684_; 
lean_dec(v_h_x3f_1628_);
lean_dec_ref(v_e_1627_);
lean_dec_ref(v_e_1612_);
lean_dec_ref(v_c_1611_);
v_a_1677_ = lean_ctor_get(v___x_1657_, 0);
v_isSharedCheck_1684_ = !lean_is_exclusive(v___x_1657_);
if (v_isSharedCheck_1684_ == 0)
{
v___x_1679_ = v___x_1657_;
v_isShared_1680_ = v_isSharedCheck_1684_;
goto v_resetjp_1678_;
}
else
{
lean_inc(v_a_1677_);
lean_dec(v___x_1657_);
v___x_1679_ = lean_box(0);
v_isShared_1680_ = v_isSharedCheck_1684_;
goto v_resetjp_1678_;
}
v_resetjp_1678_:
{
lean_object* v___x_1682_; 
if (v_isShared_1680_ == 0)
{
v___x_1682_ = v___x_1679_;
goto v_reusejp_1681_;
}
else
{
lean_object* v_reuseFailAlloc_1683_; 
v_reuseFailAlloc_1683_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1683_, 0, v_a_1677_);
v___x_1682_ = v_reuseFailAlloc_1683_;
goto v_reusejp_1681_;
}
v_reusejp_1681_:
{
return v___x_1682_;
}
}
}
v___jp_1629_:
{
lean_object* v___x_1638_; 
v___x_1638_ = l_Lean_Meta_Grind_Order_get_x27___redArg(v___y_1631_, v___y_1636_);
if (lean_obj_tag(v___x_1638_) == 0)
{
lean_object* v_a_1639_; lean_object* v_termMapInv_1640_; lean_object* v___x_1641_; 
v_a_1639_ = lean_ctor_get(v___x_1638_, 0);
lean_inc(v_a_1639_);
lean_dec_ref_known(v___x_1638_, 1);
v_termMapInv_1640_ = lean_ctor_get(v_a_1639_, 4);
lean_inc_ref(v_termMapInv_1640_);
lean_dec(v_a_1639_);
v___x_1641_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_propagateEqTrue_spec__0___redArg(v_termMapInv_1640_, v_e_1612_);
lean_dec_ref(v_termMapInv_1640_);
if (lean_obj_tag(v___x_1641_) == 1)
{
lean_object* v_val_1642_; lean_object* v_fst_1643_; lean_object* v_snd_1644_; lean_object* v___x_1645_; lean_object* v___x_1646_; lean_object* v___x_1647_; 
v_val_1642_ = lean_ctor_get(v___x_1641_, 0);
lean_inc(v_val_1642_);
lean_dec_ref_known(v___x_1641_, 1);
v_fst_1643_ = lean_ctor_get(v_val_1642_, 0);
lean_inc_n(v_fst_1643_, 2);
v_snd_1644_ = lean_ctor_get(v_val_1642_, 1);
lean_inc(v_snd_1644_);
lean_dec(v_val_1642_);
v___x_1645_ = lean_obj_once(&l_Lean_Meta_Grind_Order_propagateEqTrue___closed__5, &l_Lean_Meta_Grind_Order_propagateEqTrue___closed__5_once, _init_l_Lean_Meta_Grind_Order_propagateEqTrue___closed__5);
v___x_1646_ = l_Lean_mkApp4(v___x_1645_, v_fst_1643_, v_e_1612_, v_snd_1644_, v_h_1630_);
v___x_1647_ = l_Lean_Meta_Grind_pushEqTrue___redArg(v_fst_1643_, v___x_1646_, v___y_1631_, v___y_1632_, v___y_1633_, v___y_1634_, v___y_1635_, v___y_1636_, v___y_1637_);
return v___x_1647_;
}
else
{
lean_object* v___x_1648_; 
lean_dec(v___x_1641_);
v___x_1648_ = l_Lean_Meta_Grind_pushEqTrue___redArg(v_e_1612_, v_h_1630_, v___y_1631_, v___y_1632_, v___y_1633_, v___y_1634_, v___y_1635_, v___y_1636_, v___y_1637_);
return v___x_1648_;
}
}
else
{
lean_object* v_a_1649_; lean_object* v___x_1651_; uint8_t v_isShared_1652_; uint8_t v_isSharedCheck_1656_; 
lean_dec_ref(v_h_1630_);
lean_dec_ref(v_e_1612_);
v_a_1649_ = lean_ctor_get(v___x_1638_, 0);
v_isSharedCheck_1656_ = !lean_is_exclusive(v___x_1638_);
if (v_isSharedCheck_1656_ == 0)
{
v___x_1651_ = v___x_1638_;
v_isShared_1652_ = v_isSharedCheck_1656_;
goto v_resetjp_1650_;
}
else
{
lean_inc(v_a_1649_);
lean_dec(v___x_1638_);
v___x_1651_ = lean_box(0);
v_isShared_1652_ = v_isSharedCheck_1656_;
goto v_resetjp_1650_;
}
v_resetjp_1650_:
{
lean_object* v___x_1654_; 
if (v_isShared_1652_ == 0)
{
v___x_1654_ = v___x_1651_;
goto v_reusejp_1653_;
}
else
{
lean_object* v_reuseFailAlloc_1655_; 
v_reuseFailAlloc_1655_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1655_, 0, v_a_1649_);
v___x_1654_ = v_reuseFailAlloc_1655_;
goto v_reusejp_1653_;
}
v_reusejp_1653_:
{
return v___x_1654_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Order_propagateSelfEqTrue___boxed(lean_object* v_c_1685_, lean_object* v_e_1686_, lean_object* v_a_1687_, lean_object* v_a_1688_, lean_object* v_a_1689_, lean_object* v_a_1690_, lean_object* v_a_1691_, lean_object* v_a_1692_, lean_object* v_a_1693_, lean_object* v_a_1694_, lean_object* v_a_1695_, lean_object* v_a_1696_, lean_object* v_a_1697_, lean_object* v_a_1698_){
_start:
{
lean_object* v_res_1699_; 
v_res_1699_ = l_Lean_Meta_Grind_Order_propagateSelfEqTrue(v_c_1685_, v_e_1686_, v_a_1687_, v_a_1688_, v_a_1689_, v_a_1690_, v_a_1691_, v_a_1692_, v_a_1693_, v_a_1694_, v_a_1695_, v_a_1696_, v_a_1697_);
lean_dec(v_a_1697_);
lean_dec_ref(v_a_1696_);
lean_dec(v_a_1695_);
lean_dec_ref(v_a_1694_);
lean_dec(v_a_1693_);
lean_dec_ref(v_a_1692_);
lean_dec(v_a_1691_);
lean_dec_ref(v_a_1690_);
lean_dec(v_a_1689_);
lean_dec(v_a_1688_);
lean_dec(v_a_1687_);
return v_res_1699_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Order_propagateEqFalse___closed__2(void){
_start:
{
lean_object* v___x_1706_; lean_object* v___x_1707_; lean_object* v___x_1708_; 
v___x_1706_ = lean_box(0);
v___x_1707_ = ((lean_object*)(l_Lean_Meta_Grind_Order_propagateEqFalse___closed__1));
v___x_1708_ = l_Lean_mkConst(v___x_1707_, v___x_1706_);
return v___x_1708_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Order_propagateEqFalse(lean_object* v_c_1709_, lean_object* v_e_1710_, lean_object* v_u_1711_, lean_object* v_v_1712_, lean_object* v_k_x27_1713_, lean_object* v_a_1714_, lean_object* v_a_1715_, lean_object* v_a_1716_, lean_object* v_a_1717_, lean_object* v_a_1718_, lean_object* v_a_1719_, lean_object* v_a_1720_, lean_object* v_a_1721_, lean_object* v_a_1722_, lean_object* v_a_1723_, lean_object* v_a_1724_){
_start:
{
lean_object* v_h_1727_; lean_object* v___y_1728_; lean_object* v___y_1729_; lean_object* v___y_1730_; lean_object* v___y_1731_; lean_object* v___y_1732_; lean_object* v___y_1733_; lean_object* v___y_1734_; lean_object* v___x_1754_; 
v___x_1754_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_getDist(v_u_1711_, v_v_1712_, v_a_1714_, v_a_1715_, v_a_1716_, v_a_1717_, v_a_1718_, v_a_1719_, v_a_1720_, v_a_1721_, v_a_1722_, v_a_1723_, v_a_1724_);
if (lean_obj_tag(v___x_1754_) == 0)
{
lean_object* v_a_1755_; lean_object* v___x_1756_; 
v_a_1755_ = lean_ctor_get(v___x_1754_, 0);
lean_inc(v_a_1755_);
lean_dec_ref_known(v___x_1754_, 1);
v___x_1756_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_mkProofForPath(v_u_1711_, v_v_1712_, v_a_1714_, v_a_1715_, v_a_1716_, v_a_1717_, v_a_1718_, v_a_1719_, v_a_1720_, v_a_1721_, v_a_1722_, v_a_1723_, v_a_1724_);
if (lean_obj_tag(v___x_1756_) == 0)
{
lean_object* v_a_1757_; lean_object* v___x_1758_; 
v_a_1757_ = lean_ctor_get(v___x_1756_, 0);
lean_inc(v_a_1757_);
lean_dec_ref_known(v___x_1756_, 1);
v___x_1758_ = l_Lean_Meta_Grind_Order_getExpr___redArg(v_u_1711_, v_a_1714_, v_a_1715_, v_a_1723_);
if (lean_obj_tag(v___x_1758_) == 0)
{
lean_object* v_a_1759_; lean_object* v___x_1760_; 
v_a_1759_ = lean_ctor_get(v___x_1758_, 0);
lean_inc(v_a_1759_);
lean_dec_ref_known(v___x_1758_, 1);
v___x_1760_ = l_Lean_Meta_Grind_Order_getExpr___redArg(v_v_1712_, v_a_1714_, v_a_1715_, v_a_1723_);
if (lean_obj_tag(v___x_1760_) == 0)
{
lean_object* v_a_1761_; lean_object* v___x_1762_; 
v_a_1761_ = lean_ctor_get(v___x_1760_, 0);
lean_inc(v_a_1761_);
lean_dec_ref_known(v___x_1760_, 1);
v___x_1762_ = l_Lean_Meta_Grind_Order_mkPropagateEqFalseProof(v_a_1759_, v_a_1761_, v_a_1755_, v_a_1757_, v_k_x27_1713_, v_a_1714_, v_a_1715_, v_a_1716_, v_a_1717_, v_a_1718_, v_a_1719_, v_a_1720_, v_a_1721_, v_a_1722_, v_a_1723_, v_a_1724_);
lean_dec(v_a_1755_);
if (lean_obj_tag(v___x_1762_) == 0)
{
lean_object* v_h_x3f_1763_; 
v_h_x3f_1763_ = lean_ctor_get(v_c_1709_, 4);
lean_inc(v_h_x3f_1763_);
if (lean_obj_tag(v_h_x3f_1763_) == 1)
{
lean_object* v_a_1764_; lean_object* v_e_1765_; lean_object* v_val_1766_; lean_object* v___x_1767_; lean_object* v___x_1768_; 
v_a_1764_ = lean_ctor_get(v___x_1762_, 0);
lean_inc(v_a_1764_);
lean_dec_ref_known(v___x_1762_, 1);
v_e_1765_ = lean_ctor_get(v_c_1709_, 3);
lean_inc_ref(v_e_1765_);
lean_dec_ref(v_c_1709_);
v_val_1766_ = lean_ctor_get(v_h_x3f_1763_, 0);
lean_inc(v_val_1766_);
lean_dec_ref_known(v_h_x3f_1763_, 1);
v___x_1767_ = lean_obj_once(&l_Lean_Meta_Grind_Order_propagateEqFalse___closed__2, &l_Lean_Meta_Grind_Order_propagateEqFalse___closed__2_once, _init_l_Lean_Meta_Grind_Order_propagateEqFalse___closed__2);
lean_inc_ref(v_e_1710_);
v___x_1768_ = l_Lean_mkApp4(v___x_1767_, v_e_1710_, v_e_1765_, v_val_1766_, v_a_1764_);
v_h_1727_ = v___x_1768_;
v___y_1728_ = v_a_1715_;
v___y_1729_ = v_a_1717_;
v___y_1730_ = v_a_1719_;
v___y_1731_ = v_a_1721_;
v___y_1732_ = v_a_1722_;
v___y_1733_ = v_a_1723_;
v___y_1734_ = v_a_1724_;
goto v___jp_1726_;
}
else
{
lean_object* v_a_1769_; 
lean_dec(v_h_x3f_1763_);
lean_dec_ref(v_c_1709_);
v_a_1769_ = lean_ctor_get(v___x_1762_, 0);
lean_inc(v_a_1769_);
lean_dec_ref_known(v___x_1762_, 1);
v_h_1727_ = v_a_1769_;
v___y_1728_ = v_a_1715_;
v___y_1729_ = v_a_1717_;
v___y_1730_ = v_a_1719_;
v___y_1731_ = v_a_1721_;
v___y_1732_ = v_a_1722_;
v___y_1733_ = v_a_1723_;
v___y_1734_ = v_a_1724_;
goto v___jp_1726_;
}
}
else
{
lean_object* v_a_1770_; lean_object* v___x_1772_; uint8_t v_isShared_1773_; uint8_t v_isSharedCheck_1777_; 
lean_dec_ref(v_e_1710_);
lean_dec_ref(v_c_1709_);
v_a_1770_ = lean_ctor_get(v___x_1762_, 0);
v_isSharedCheck_1777_ = !lean_is_exclusive(v___x_1762_);
if (v_isSharedCheck_1777_ == 0)
{
v___x_1772_ = v___x_1762_;
v_isShared_1773_ = v_isSharedCheck_1777_;
goto v_resetjp_1771_;
}
else
{
lean_inc(v_a_1770_);
lean_dec(v___x_1762_);
v___x_1772_ = lean_box(0);
v_isShared_1773_ = v_isSharedCheck_1777_;
goto v_resetjp_1771_;
}
v_resetjp_1771_:
{
lean_object* v___x_1775_; 
if (v_isShared_1773_ == 0)
{
v___x_1775_ = v___x_1772_;
goto v_reusejp_1774_;
}
else
{
lean_object* v_reuseFailAlloc_1776_; 
v_reuseFailAlloc_1776_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1776_, 0, v_a_1770_);
v___x_1775_ = v_reuseFailAlloc_1776_;
goto v_reusejp_1774_;
}
v_reusejp_1774_:
{
return v___x_1775_;
}
}
}
}
else
{
lean_object* v_a_1778_; lean_object* v___x_1780_; uint8_t v_isShared_1781_; uint8_t v_isSharedCheck_1785_; 
lean_dec(v_a_1759_);
lean_dec(v_a_1757_);
lean_dec(v_a_1755_);
lean_dec_ref(v_e_1710_);
lean_dec_ref(v_c_1709_);
v_a_1778_ = lean_ctor_get(v___x_1760_, 0);
v_isSharedCheck_1785_ = !lean_is_exclusive(v___x_1760_);
if (v_isSharedCheck_1785_ == 0)
{
v___x_1780_ = v___x_1760_;
v_isShared_1781_ = v_isSharedCheck_1785_;
goto v_resetjp_1779_;
}
else
{
lean_inc(v_a_1778_);
lean_dec(v___x_1760_);
v___x_1780_ = lean_box(0);
v_isShared_1781_ = v_isSharedCheck_1785_;
goto v_resetjp_1779_;
}
v_resetjp_1779_:
{
lean_object* v___x_1783_; 
if (v_isShared_1781_ == 0)
{
v___x_1783_ = v___x_1780_;
goto v_reusejp_1782_;
}
else
{
lean_object* v_reuseFailAlloc_1784_; 
v_reuseFailAlloc_1784_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1784_, 0, v_a_1778_);
v___x_1783_ = v_reuseFailAlloc_1784_;
goto v_reusejp_1782_;
}
v_reusejp_1782_:
{
return v___x_1783_;
}
}
}
}
else
{
lean_object* v_a_1786_; lean_object* v___x_1788_; uint8_t v_isShared_1789_; uint8_t v_isSharedCheck_1793_; 
lean_dec(v_a_1757_);
lean_dec(v_a_1755_);
lean_dec_ref(v_e_1710_);
lean_dec_ref(v_c_1709_);
v_a_1786_ = lean_ctor_get(v___x_1758_, 0);
v_isSharedCheck_1793_ = !lean_is_exclusive(v___x_1758_);
if (v_isSharedCheck_1793_ == 0)
{
v___x_1788_ = v___x_1758_;
v_isShared_1789_ = v_isSharedCheck_1793_;
goto v_resetjp_1787_;
}
else
{
lean_inc(v_a_1786_);
lean_dec(v___x_1758_);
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
else
{
lean_object* v_a_1794_; lean_object* v___x_1796_; uint8_t v_isShared_1797_; uint8_t v_isSharedCheck_1801_; 
lean_dec(v_a_1755_);
lean_dec_ref(v_e_1710_);
lean_dec_ref(v_c_1709_);
v_a_1794_ = lean_ctor_get(v___x_1756_, 0);
v_isSharedCheck_1801_ = !lean_is_exclusive(v___x_1756_);
if (v_isSharedCheck_1801_ == 0)
{
v___x_1796_ = v___x_1756_;
v_isShared_1797_ = v_isSharedCheck_1801_;
goto v_resetjp_1795_;
}
else
{
lean_inc(v_a_1794_);
lean_dec(v___x_1756_);
v___x_1796_ = lean_box(0);
v_isShared_1797_ = v_isSharedCheck_1801_;
goto v_resetjp_1795_;
}
v_resetjp_1795_:
{
lean_object* v___x_1799_; 
if (v_isShared_1797_ == 0)
{
v___x_1799_ = v___x_1796_;
goto v_reusejp_1798_;
}
else
{
lean_object* v_reuseFailAlloc_1800_; 
v_reuseFailAlloc_1800_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1800_, 0, v_a_1794_);
v___x_1799_ = v_reuseFailAlloc_1800_;
goto v_reusejp_1798_;
}
v_reusejp_1798_:
{
return v___x_1799_;
}
}
}
}
else
{
lean_object* v_a_1802_; lean_object* v___x_1804_; uint8_t v_isShared_1805_; uint8_t v_isSharedCheck_1809_; 
lean_dec_ref(v_e_1710_);
lean_dec_ref(v_c_1709_);
v_a_1802_ = lean_ctor_get(v___x_1754_, 0);
v_isSharedCheck_1809_ = !lean_is_exclusive(v___x_1754_);
if (v_isSharedCheck_1809_ == 0)
{
v___x_1804_ = v___x_1754_;
v_isShared_1805_ = v_isSharedCheck_1809_;
goto v_resetjp_1803_;
}
else
{
lean_inc(v_a_1802_);
lean_dec(v___x_1754_);
v___x_1804_ = lean_box(0);
v_isShared_1805_ = v_isSharedCheck_1809_;
goto v_resetjp_1803_;
}
v_resetjp_1803_:
{
lean_object* v___x_1807_; 
if (v_isShared_1805_ == 0)
{
v___x_1807_ = v___x_1804_;
goto v_reusejp_1806_;
}
else
{
lean_object* v_reuseFailAlloc_1808_; 
v_reuseFailAlloc_1808_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1808_, 0, v_a_1802_);
v___x_1807_ = v_reuseFailAlloc_1808_;
goto v_reusejp_1806_;
}
v_reusejp_1806_:
{
return v___x_1807_;
}
}
}
v___jp_1726_:
{
lean_object* v___x_1735_; 
v___x_1735_ = l_Lean_Meta_Grind_Order_get_x27___redArg(v___y_1728_, v___y_1733_);
if (lean_obj_tag(v___x_1735_) == 0)
{
lean_object* v_a_1736_; lean_object* v_termMapInv_1737_; lean_object* v___x_1738_; 
v_a_1736_ = lean_ctor_get(v___x_1735_, 0);
lean_inc(v_a_1736_);
lean_dec_ref_known(v___x_1735_, 1);
v_termMapInv_1737_ = lean_ctor_get(v_a_1736_, 4);
lean_inc_ref(v_termMapInv_1737_);
lean_dec(v_a_1736_);
v___x_1738_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_propagateEqTrue_spec__0___redArg(v_termMapInv_1737_, v_e_1710_);
lean_dec_ref(v_termMapInv_1737_);
if (lean_obj_tag(v___x_1738_) == 1)
{
lean_object* v_val_1739_; lean_object* v_fst_1740_; lean_object* v_snd_1741_; lean_object* v___x_1742_; lean_object* v___x_1743_; lean_object* v___x_1744_; 
v_val_1739_ = lean_ctor_get(v___x_1738_, 0);
lean_inc(v_val_1739_);
lean_dec_ref_known(v___x_1738_, 1);
v_fst_1740_ = lean_ctor_get(v_val_1739_, 0);
lean_inc_n(v_fst_1740_, 2);
v_snd_1741_ = lean_ctor_get(v_val_1739_, 1);
lean_inc(v_snd_1741_);
lean_dec(v_val_1739_);
v___x_1742_ = lean_obj_once(&l_Lean_Meta_Grind_Order_propagateEqFalse___closed__2, &l_Lean_Meta_Grind_Order_propagateEqFalse___closed__2_once, _init_l_Lean_Meta_Grind_Order_propagateEqFalse___closed__2);
v___x_1743_ = l_Lean_mkApp4(v___x_1742_, v_fst_1740_, v_e_1710_, v_snd_1741_, v_h_1727_);
v___x_1744_ = l_Lean_Meta_Grind_pushEqFalse___redArg(v_fst_1740_, v___x_1743_, v___y_1728_, v___y_1729_, v___y_1730_, v___y_1731_, v___y_1732_, v___y_1733_, v___y_1734_);
return v___x_1744_;
}
else
{
lean_object* v___x_1745_; 
lean_dec(v___x_1738_);
v___x_1745_ = l_Lean_Meta_Grind_pushEqFalse___redArg(v_e_1710_, v_h_1727_, v___y_1728_, v___y_1729_, v___y_1730_, v___y_1731_, v___y_1732_, v___y_1733_, v___y_1734_);
return v___x_1745_;
}
}
else
{
lean_object* v_a_1746_; lean_object* v___x_1748_; uint8_t v_isShared_1749_; uint8_t v_isSharedCheck_1753_; 
lean_dec_ref(v_h_1727_);
lean_dec_ref(v_e_1710_);
v_a_1746_ = lean_ctor_get(v___x_1735_, 0);
v_isSharedCheck_1753_ = !lean_is_exclusive(v___x_1735_);
if (v_isSharedCheck_1753_ == 0)
{
v___x_1748_ = v___x_1735_;
v_isShared_1749_ = v_isSharedCheck_1753_;
goto v_resetjp_1747_;
}
else
{
lean_inc(v_a_1746_);
lean_dec(v___x_1735_);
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
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Order_propagateEqFalse___boxed(lean_object** _args){
lean_object* v_c_1810_ = _args[0];
lean_object* v_e_1811_ = _args[1];
lean_object* v_u_1812_ = _args[2];
lean_object* v_v_1813_ = _args[3];
lean_object* v_k_x27_1814_ = _args[4];
lean_object* v_a_1815_ = _args[5];
lean_object* v_a_1816_ = _args[6];
lean_object* v_a_1817_ = _args[7];
lean_object* v_a_1818_ = _args[8];
lean_object* v_a_1819_ = _args[9];
lean_object* v_a_1820_ = _args[10];
lean_object* v_a_1821_ = _args[11];
lean_object* v_a_1822_ = _args[12];
lean_object* v_a_1823_ = _args[13];
lean_object* v_a_1824_ = _args[14];
lean_object* v_a_1825_ = _args[15];
lean_object* v_a_1826_ = _args[16];
_start:
{
lean_object* v_res_1827_; 
v_res_1827_ = l_Lean_Meta_Grind_Order_propagateEqFalse(v_c_1810_, v_e_1811_, v_u_1812_, v_v_1813_, v_k_x27_1814_, v_a_1815_, v_a_1816_, v_a_1817_, v_a_1818_, v_a_1819_, v_a_1820_, v_a_1821_, v_a_1822_, v_a_1823_, v_a_1824_, v_a_1825_);
lean_dec(v_a_1825_);
lean_dec_ref(v_a_1824_);
lean_dec(v_a_1823_);
lean_dec_ref(v_a_1822_);
lean_dec(v_a_1821_);
lean_dec_ref(v_a_1820_);
lean_dec(v_a_1819_);
lean_dec_ref(v_a_1818_);
lean_dec(v_a_1817_);
lean_dec(v_a_1816_);
lean_dec(v_a_1815_);
lean_dec_ref(v_k_x27_1814_);
lean_dec(v_v_1813_);
lean_dec(v_u_1812_);
return v_res_1827_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Order_propagateSelfEqFalse___closed__1(void){
_start:
{
lean_object* v___x_1829_; lean_object* v___x_1830_; lean_object* v___x_1831_; lean_object* v___x_1832_; lean_object* v___x_1833_; lean_object* v___x_1834_; 
v___x_1829_ = ((lean_object*)(l_Lean_Meta_Grind_Order_propagateSelfEqTrue___closed__1));
v___x_1830_ = lean_unsigned_to_nat(2u);
v___x_1831_ = lean_unsigned_to_nat(117u);
v___x_1832_ = ((lean_object*)(l_Lean_Meta_Grind_Order_propagateSelfEqFalse___closed__0));
v___x_1833_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_mkProofForPath___closed__0));
v___x_1834_ = l_mkPanicMessageWithDecl(v___x_1833_, v___x_1832_, v___x_1831_, v___x_1830_, v___x_1829_);
return v___x_1834_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Order_propagateSelfEqFalse(lean_object* v_c_1835_, lean_object* v_e_1836_, lean_object* v_a_1837_, lean_object* v_a_1838_, lean_object* v_a_1839_, lean_object* v_a_1840_, lean_object* v_a_1841_, lean_object* v_a_1842_, lean_object* v_a_1843_, lean_object* v_a_1844_, lean_object* v_a_1845_, lean_object* v_a_1846_, lean_object* v_a_1847_){
_start:
{
lean_object* v_u_1849_; lean_object* v_v_1850_; lean_object* v_e_1851_; lean_object* v_h_x3f_1852_; lean_object* v_h_1854_; lean_object* v___y_1855_; lean_object* v___y_1856_; lean_object* v___y_1857_; lean_object* v___y_1858_; lean_object* v___y_1859_; lean_object* v___y_1860_; lean_object* v___y_1861_; lean_object* v___x_1881_; 
v_u_1849_ = lean_ctor_get(v_c_1835_, 0);
v_v_1850_ = lean_ctor_get(v_c_1835_, 1);
v_e_1851_ = lean_ctor_get(v_c_1835_, 3);
lean_inc_ref(v_e_1851_);
v_h_x3f_1852_ = lean_ctor_get(v_c_1835_, 4);
lean_inc(v_h_x3f_1852_);
v___x_1881_ = l_Lean_Meta_Grind_Order_getExpr___redArg(v_u_1849_, v_a_1837_, v_a_1838_, v_a_1846_);
if (lean_obj_tag(v___x_1881_) == 0)
{
lean_object* v_a_1882_; uint8_t v___x_1883_; 
v_a_1882_ = lean_ctor_get(v___x_1881_, 0);
lean_inc(v_a_1882_);
lean_dec_ref_known(v___x_1881_, 1);
v___x_1883_ = lean_nat_dec_eq(v_u_1849_, v_v_1850_);
if (v___x_1883_ == 0)
{
lean_object* v___x_1884_; lean_object* v___x_1885_; 
lean_dec(v_a_1882_);
lean_dec(v_h_x3f_1852_);
lean_dec_ref(v_e_1851_);
lean_dec_ref(v_e_1836_);
lean_dec_ref(v_c_1835_);
v___x_1884_ = lean_obj_once(&l_Lean_Meta_Grind_Order_propagateSelfEqFalse___closed__1, &l_Lean_Meta_Grind_Order_propagateSelfEqFalse___closed__1_once, _init_l_Lean_Meta_Grind_Order_propagateSelfEqFalse___closed__1);
v___x_1885_ = l_panic___at___00Lean_Meta_Grind_Order_propagateSelfEqTrue_spec__0(v___x_1884_, v_a_1837_, v_a_1838_, v_a_1839_, v_a_1840_, v_a_1841_, v_a_1842_, v_a_1843_, v_a_1844_, v_a_1845_, v_a_1846_, v_a_1847_);
return v___x_1885_;
}
else
{
lean_object* v___x_1886_; lean_object* v___x_1887_; 
v___x_1886_ = l_Lean_Meta_Grind_Order_Cnstr_getWeight___redArg(v_c_1835_);
lean_dec_ref(v_c_1835_);
v___x_1887_ = l_Lean_Meta_Grind_Order_mkPropagateSelfEqFalseProof(v_a_1882_, v___x_1886_, v_a_1837_, v_a_1838_, v_a_1839_, v_a_1840_, v_a_1841_, v_a_1842_, v_a_1843_, v_a_1844_, v_a_1845_, v_a_1846_, v_a_1847_);
lean_dec_ref(v___x_1886_);
if (lean_obj_tag(v___x_1887_) == 0)
{
if (lean_obj_tag(v_h_x3f_1852_) == 1)
{
lean_object* v_a_1888_; lean_object* v_val_1889_; lean_object* v___x_1890_; lean_object* v___x_1891_; 
v_a_1888_ = lean_ctor_get(v___x_1887_, 0);
lean_inc(v_a_1888_);
lean_dec_ref_known(v___x_1887_, 1);
v_val_1889_ = lean_ctor_get(v_h_x3f_1852_, 0);
lean_inc(v_val_1889_);
lean_dec_ref_known(v_h_x3f_1852_, 1);
v___x_1890_ = lean_obj_once(&l_Lean_Meta_Grind_Order_propagateEqFalse___closed__2, &l_Lean_Meta_Grind_Order_propagateEqFalse___closed__2_once, _init_l_Lean_Meta_Grind_Order_propagateEqFalse___closed__2);
lean_inc_ref(v_e_1836_);
v___x_1891_ = l_Lean_mkApp4(v___x_1890_, v_e_1836_, v_e_1851_, v_val_1889_, v_a_1888_);
v_h_1854_ = v___x_1891_;
v___y_1855_ = v_a_1838_;
v___y_1856_ = v_a_1840_;
v___y_1857_ = v_a_1842_;
v___y_1858_ = v_a_1844_;
v___y_1859_ = v_a_1845_;
v___y_1860_ = v_a_1846_;
v___y_1861_ = v_a_1847_;
goto v___jp_1853_;
}
else
{
lean_object* v_a_1892_; 
lean_dec(v_h_x3f_1852_);
lean_dec_ref(v_e_1851_);
v_a_1892_ = lean_ctor_get(v___x_1887_, 0);
lean_inc(v_a_1892_);
lean_dec_ref_known(v___x_1887_, 1);
v_h_1854_ = v_a_1892_;
v___y_1855_ = v_a_1838_;
v___y_1856_ = v_a_1840_;
v___y_1857_ = v_a_1842_;
v___y_1858_ = v_a_1844_;
v___y_1859_ = v_a_1845_;
v___y_1860_ = v_a_1846_;
v___y_1861_ = v_a_1847_;
goto v___jp_1853_;
}
}
else
{
lean_object* v_a_1893_; lean_object* v___x_1895_; uint8_t v_isShared_1896_; uint8_t v_isSharedCheck_1900_; 
lean_dec(v_h_x3f_1852_);
lean_dec_ref(v_e_1851_);
lean_dec_ref(v_e_1836_);
v_a_1893_ = lean_ctor_get(v___x_1887_, 0);
v_isSharedCheck_1900_ = !lean_is_exclusive(v___x_1887_);
if (v_isSharedCheck_1900_ == 0)
{
v___x_1895_ = v___x_1887_;
v_isShared_1896_ = v_isSharedCheck_1900_;
goto v_resetjp_1894_;
}
else
{
lean_inc(v_a_1893_);
lean_dec(v___x_1887_);
v___x_1895_ = lean_box(0);
v_isShared_1896_ = v_isSharedCheck_1900_;
goto v_resetjp_1894_;
}
v_resetjp_1894_:
{
lean_object* v___x_1898_; 
if (v_isShared_1896_ == 0)
{
v___x_1898_ = v___x_1895_;
goto v_reusejp_1897_;
}
else
{
lean_object* v_reuseFailAlloc_1899_; 
v_reuseFailAlloc_1899_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1899_, 0, v_a_1893_);
v___x_1898_ = v_reuseFailAlloc_1899_;
goto v_reusejp_1897_;
}
v_reusejp_1897_:
{
return v___x_1898_;
}
}
}
}
}
else
{
lean_object* v_a_1901_; lean_object* v___x_1903_; uint8_t v_isShared_1904_; uint8_t v_isSharedCheck_1908_; 
lean_dec(v_h_x3f_1852_);
lean_dec_ref(v_e_1851_);
lean_dec_ref(v_e_1836_);
lean_dec_ref(v_c_1835_);
v_a_1901_ = lean_ctor_get(v___x_1881_, 0);
v_isSharedCheck_1908_ = !lean_is_exclusive(v___x_1881_);
if (v_isSharedCheck_1908_ == 0)
{
v___x_1903_ = v___x_1881_;
v_isShared_1904_ = v_isSharedCheck_1908_;
goto v_resetjp_1902_;
}
else
{
lean_inc(v_a_1901_);
lean_dec(v___x_1881_);
v___x_1903_ = lean_box(0);
v_isShared_1904_ = v_isSharedCheck_1908_;
goto v_resetjp_1902_;
}
v_resetjp_1902_:
{
lean_object* v___x_1906_; 
if (v_isShared_1904_ == 0)
{
v___x_1906_ = v___x_1903_;
goto v_reusejp_1905_;
}
else
{
lean_object* v_reuseFailAlloc_1907_; 
v_reuseFailAlloc_1907_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1907_, 0, v_a_1901_);
v___x_1906_ = v_reuseFailAlloc_1907_;
goto v_reusejp_1905_;
}
v_reusejp_1905_:
{
return v___x_1906_;
}
}
}
v___jp_1853_:
{
lean_object* v___x_1862_; 
v___x_1862_ = l_Lean_Meta_Grind_Order_get_x27___redArg(v___y_1855_, v___y_1860_);
if (lean_obj_tag(v___x_1862_) == 0)
{
lean_object* v_a_1863_; lean_object* v_termMapInv_1864_; lean_object* v___x_1865_; 
v_a_1863_ = lean_ctor_get(v___x_1862_, 0);
lean_inc(v_a_1863_);
lean_dec_ref_known(v___x_1862_, 1);
v_termMapInv_1864_ = lean_ctor_get(v_a_1863_, 4);
lean_inc_ref(v_termMapInv_1864_);
lean_dec(v_a_1863_);
v___x_1865_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_propagateEqTrue_spec__0___redArg(v_termMapInv_1864_, v_e_1836_);
lean_dec_ref(v_termMapInv_1864_);
if (lean_obj_tag(v___x_1865_) == 1)
{
lean_object* v_val_1866_; lean_object* v_fst_1867_; lean_object* v_snd_1868_; lean_object* v___x_1869_; lean_object* v___x_1870_; lean_object* v___x_1871_; 
v_val_1866_ = lean_ctor_get(v___x_1865_, 0);
lean_inc(v_val_1866_);
lean_dec_ref_known(v___x_1865_, 1);
v_fst_1867_ = lean_ctor_get(v_val_1866_, 0);
lean_inc_n(v_fst_1867_, 2);
v_snd_1868_ = lean_ctor_get(v_val_1866_, 1);
lean_inc(v_snd_1868_);
lean_dec(v_val_1866_);
v___x_1869_ = lean_obj_once(&l_Lean_Meta_Grind_Order_propagateEqFalse___closed__2, &l_Lean_Meta_Grind_Order_propagateEqFalse___closed__2_once, _init_l_Lean_Meta_Grind_Order_propagateEqFalse___closed__2);
v___x_1870_ = l_Lean_mkApp4(v___x_1869_, v_fst_1867_, v_e_1836_, v_snd_1868_, v_h_1854_);
v___x_1871_ = l_Lean_Meta_Grind_pushEqFalse___redArg(v_fst_1867_, v___x_1870_, v___y_1855_, v___y_1856_, v___y_1857_, v___y_1858_, v___y_1859_, v___y_1860_, v___y_1861_);
return v___x_1871_;
}
else
{
lean_object* v___x_1872_; 
lean_dec(v___x_1865_);
v___x_1872_ = l_Lean_Meta_Grind_pushEqFalse___redArg(v_e_1836_, v_h_1854_, v___y_1855_, v___y_1856_, v___y_1857_, v___y_1858_, v___y_1859_, v___y_1860_, v___y_1861_);
return v___x_1872_;
}
}
else
{
lean_object* v_a_1873_; lean_object* v___x_1875_; uint8_t v_isShared_1876_; uint8_t v_isSharedCheck_1880_; 
lean_dec_ref(v_h_1854_);
lean_dec_ref(v_e_1836_);
v_a_1873_ = lean_ctor_get(v___x_1862_, 0);
v_isSharedCheck_1880_ = !lean_is_exclusive(v___x_1862_);
if (v_isSharedCheck_1880_ == 0)
{
v___x_1875_ = v___x_1862_;
v_isShared_1876_ = v_isSharedCheck_1880_;
goto v_resetjp_1874_;
}
else
{
lean_inc(v_a_1873_);
lean_dec(v___x_1862_);
v___x_1875_ = lean_box(0);
v_isShared_1876_ = v_isSharedCheck_1880_;
goto v_resetjp_1874_;
}
v_resetjp_1874_:
{
lean_object* v___x_1878_; 
if (v_isShared_1876_ == 0)
{
v___x_1878_ = v___x_1875_;
goto v_reusejp_1877_;
}
else
{
lean_object* v_reuseFailAlloc_1879_; 
v_reuseFailAlloc_1879_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1879_, 0, v_a_1873_);
v___x_1878_ = v_reuseFailAlloc_1879_;
goto v_reusejp_1877_;
}
v_reusejp_1877_:
{
return v___x_1878_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Order_propagateSelfEqFalse___boxed(lean_object* v_c_1909_, lean_object* v_e_1910_, lean_object* v_a_1911_, lean_object* v_a_1912_, lean_object* v_a_1913_, lean_object* v_a_1914_, lean_object* v_a_1915_, lean_object* v_a_1916_, lean_object* v_a_1917_, lean_object* v_a_1918_, lean_object* v_a_1919_, lean_object* v_a_1920_, lean_object* v_a_1921_, lean_object* v_a_1922_){
_start:
{
lean_object* v_res_1923_; 
v_res_1923_ = l_Lean_Meta_Grind_Order_propagateSelfEqFalse(v_c_1909_, v_e_1910_, v_a_1911_, v_a_1912_, v_a_1913_, v_a_1914_, v_a_1915_, v_a_1916_, v_a_1917_, v_a_1918_, v_a_1919_, v_a_1920_, v_a_1921_);
lean_dec(v_a_1921_);
lean_dec_ref(v_a_1920_);
lean_dec(v_a_1919_);
lean_dec_ref(v_a_1918_);
lean_dec(v_a_1917_);
lean_dec_ref(v_a_1916_);
lean_dec(v_a_1915_);
lean_dec_ref(v_a_1914_);
lean_dec(v_a_1913_);
lean_dec(v_a_1912_);
lean_dec(v_a_1911_);
return v_res_1923_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagatePending_getOriginal_x3f___redArg(lean_object* v_e_1924_, lean_object* v_a_1925_, lean_object* v_a_1926_){
_start:
{
lean_object* v___x_1928_; 
v___x_1928_ = l_Lean_Meta_Grind_Order_get_x27___redArg(v_a_1925_, v_a_1926_);
if (lean_obj_tag(v___x_1928_) == 0)
{
lean_object* v_a_1929_; lean_object* v___x_1931_; uint8_t v_isShared_1932_; uint8_t v_isSharedCheck_1938_; 
v_a_1929_ = lean_ctor_get(v___x_1928_, 0);
v_isSharedCheck_1938_ = !lean_is_exclusive(v___x_1928_);
if (v_isSharedCheck_1938_ == 0)
{
v___x_1931_ = v___x_1928_;
v_isShared_1932_ = v_isSharedCheck_1938_;
goto v_resetjp_1930_;
}
else
{
lean_inc(v_a_1929_);
lean_dec(v___x_1928_);
v___x_1931_ = lean_box(0);
v_isShared_1932_ = v_isSharedCheck_1938_;
goto v_resetjp_1930_;
}
v_resetjp_1930_:
{
lean_object* v_termMapInv_1933_; lean_object* v___x_1934_; lean_object* v___x_1936_; 
v_termMapInv_1933_ = lean_ctor_get(v_a_1929_, 4);
lean_inc_ref(v_termMapInv_1933_);
lean_dec(v_a_1929_);
v___x_1934_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_propagateEqTrue_spec__0___redArg(v_termMapInv_1933_, v_e_1924_);
lean_dec_ref(v_termMapInv_1933_);
if (v_isShared_1932_ == 0)
{
lean_ctor_set(v___x_1931_, 0, v___x_1934_);
v___x_1936_ = v___x_1931_;
goto v_reusejp_1935_;
}
else
{
lean_object* v_reuseFailAlloc_1937_; 
v_reuseFailAlloc_1937_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1937_, 0, v___x_1934_);
v___x_1936_ = v_reuseFailAlloc_1937_;
goto v_reusejp_1935_;
}
v_reusejp_1935_:
{
return v___x_1936_;
}
}
}
else
{
lean_object* v_a_1939_; lean_object* v___x_1941_; uint8_t v_isShared_1942_; uint8_t v_isSharedCheck_1946_; 
v_a_1939_ = lean_ctor_get(v___x_1928_, 0);
v_isSharedCheck_1946_ = !lean_is_exclusive(v___x_1928_);
if (v_isSharedCheck_1946_ == 0)
{
v___x_1941_ = v___x_1928_;
v_isShared_1942_ = v_isSharedCheck_1946_;
goto v_resetjp_1940_;
}
else
{
lean_inc(v_a_1939_);
lean_dec(v___x_1928_);
v___x_1941_ = lean_box(0);
v_isShared_1942_ = v_isSharedCheck_1946_;
goto v_resetjp_1940_;
}
v_resetjp_1940_:
{
lean_object* v___x_1944_; 
if (v_isShared_1942_ == 0)
{
v___x_1944_ = v___x_1941_;
goto v_reusejp_1943_;
}
else
{
lean_object* v_reuseFailAlloc_1945_; 
v_reuseFailAlloc_1945_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1945_, 0, v_a_1939_);
v___x_1944_ = v_reuseFailAlloc_1945_;
goto v_reusejp_1943_;
}
v_reusejp_1943_:
{
return v___x_1944_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagatePending_getOriginal_x3f___redArg___boxed(lean_object* v_e_1947_, lean_object* v_a_1948_, lean_object* v_a_1949_, lean_object* v_a_1950_){
_start:
{
lean_object* v_res_1951_; 
v_res_1951_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagatePending_getOriginal_x3f___redArg(v_e_1947_, v_a_1948_, v_a_1949_);
lean_dec_ref(v_a_1949_);
lean_dec(v_a_1948_);
lean_dec_ref(v_e_1947_);
return v_res_1951_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagatePending_getOriginal_x3f(lean_object* v_e_1952_, lean_object* v_a_1953_, lean_object* v_a_1954_, lean_object* v_a_1955_, lean_object* v_a_1956_, lean_object* v_a_1957_, lean_object* v_a_1958_, lean_object* v_a_1959_, lean_object* v_a_1960_, lean_object* v_a_1961_, lean_object* v_a_1962_){
_start:
{
lean_object* v___x_1964_; 
v___x_1964_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagatePending_getOriginal_x3f___redArg(v_e_1952_, v_a_1953_, v_a_1961_);
return v___x_1964_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagatePending_getOriginal_x3f___boxed(lean_object* v_e_1965_, lean_object* v_a_1966_, lean_object* v_a_1967_, lean_object* v_a_1968_, lean_object* v_a_1969_, lean_object* v_a_1970_, lean_object* v_a_1971_, lean_object* v_a_1972_, lean_object* v_a_1973_, lean_object* v_a_1974_, lean_object* v_a_1975_, lean_object* v_a_1976_){
_start:
{
lean_object* v_res_1977_; 
v_res_1977_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagatePending_getOriginal_x3f(v_e_1965_, v_a_1966_, v_a_1967_, v_a_1968_, v_a_1969_, v_a_1970_, v_a_1971_, v_a_1972_, v_a_1973_, v_a_1974_, v_a_1975_);
lean_dec(v_a_1975_);
lean_dec_ref(v_a_1974_);
lean_dec(v_a_1973_);
lean_dec_ref(v_a_1972_);
lean_dec(v_a_1971_);
lean_dec_ref(v_a_1970_);
lean_dec(v_a_1969_);
lean_dec_ref(v_a_1968_);
lean_dec(v_a_1967_);
lean_dec(v_a_1966_);
lean_dec_ref(v_e_1965_);
return v_res_1977_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagatePending___lam__0(lean_object* v_s_1978_){
_start:
{
lean_object* v_id_1979_; lean_object* v_nodes_1980_; lean_object* v_nodeMap_1981_; lean_object* v_cnstrs_1982_; lean_object* v_cnstrsOf_1983_; lean_object* v_cnstrPeers_1984_; lean_object* v_zero_x3f_1985_; lean_object* v_fixed_1986_; lean_object* v_sources_1987_; lean_object* v_targets_1988_; lean_object* v_proofs_1989_; lean_object* v___x_1991_; uint8_t v_isShared_1992_; uint8_t v_isSharedCheck_1997_; 
v_id_1979_ = lean_ctor_get(v_s_1978_, 0);
v_nodes_1980_ = lean_ctor_get(v_s_1978_, 1);
v_nodeMap_1981_ = lean_ctor_get(v_s_1978_, 2);
v_cnstrs_1982_ = lean_ctor_get(v_s_1978_, 3);
v_cnstrsOf_1983_ = lean_ctor_get(v_s_1978_, 4);
v_cnstrPeers_1984_ = lean_ctor_get(v_s_1978_, 5);
v_zero_x3f_1985_ = lean_ctor_get(v_s_1978_, 6);
v_fixed_1986_ = lean_ctor_get(v_s_1978_, 7);
v_sources_1987_ = lean_ctor_get(v_s_1978_, 8);
v_targets_1988_ = lean_ctor_get(v_s_1978_, 9);
v_proofs_1989_ = lean_ctor_get(v_s_1978_, 10);
v_isSharedCheck_1997_ = !lean_is_exclusive(v_s_1978_);
if (v_isSharedCheck_1997_ == 0)
{
lean_object* v_unused_1998_; 
v_unused_1998_ = lean_ctor_get(v_s_1978_, 11);
lean_dec(v_unused_1998_);
v___x_1991_ = v_s_1978_;
v_isShared_1992_ = v_isSharedCheck_1997_;
goto v_resetjp_1990_;
}
else
{
lean_inc(v_proofs_1989_);
lean_inc(v_targets_1988_);
lean_inc(v_sources_1987_);
lean_inc(v_fixed_1986_);
lean_inc(v_zero_x3f_1985_);
lean_inc(v_cnstrPeers_1984_);
lean_inc(v_cnstrsOf_1983_);
lean_inc(v_cnstrs_1982_);
lean_inc(v_nodeMap_1981_);
lean_inc(v_nodes_1980_);
lean_inc(v_id_1979_);
lean_dec(v_s_1978_);
v___x_1991_ = lean_box(0);
v_isShared_1992_ = v_isSharedCheck_1997_;
goto v_resetjp_1990_;
}
v_resetjp_1990_:
{
lean_object* v___x_1993_; lean_object* v___x_1995_; 
v___x_1993_ = lean_box(0);
if (v_isShared_1992_ == 0)
{
lean_ctor_set(v___x_1991_, 11, v___x_1993_);
v___x_1995_ = v___x_1991_;
goto v_reusejp_1994_;
}
else
{
lean_object* v_reuseFailAlloc_1996_; 
v_reuseFailAlloc_1996_ = lean_alloc_ctor(0, 12, 0);
lean_ctor_set(v_reuseFailAlloc_1996_, 0, v_id_1979_);
lean_ctor_set(v_reuseFailAlloc_1996_, 1, v_nodes_1980_);
lean_ctor_set(v_reuseFailAlloc_1996_, 2, v_nodeMap_1981_);
lean_ctor_set(v_reuseFailAlloc_1996_, 3, v_cnstrs_1982_);
lean_ctor_set(v_reuseFailAlloc_1996_, 4, v_cnstrsOf_1983_);
lean_ctor_set(v_reuseFailAlloc_1996_, 5, v_cnstrPeers_1984_);
lean_ctor_set(v_reuseFailAlloc_1996_, 6, v_zero_x3f_1985_);
lean_ctor_set(v_reuseFailAlloc_1996_, 7, v_fixed_1986_);
lean_ctor_set(v_reuseFailAlloc_1996_, 8, v_sources_1987_);
lean_ctor_set(v_reuseFailAlloc_1996_, 9, v_targets_1988_);
lean_ctor_set(v_reuseFailAlloc_1996_, 10, v_proofs_1989_);
lean_ctor_set(v_reuseFailAlloc_1996_, 11, v___x_1993_);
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
static lean_object* _init_l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagatePending_spec__0___redArg___closed__2(void){
_start:
{
lean_object* v___x_2005_; lean_object* v___x_2006_; lean_object* v___x_2007_; 
v___x_2005_ = lean_box(0);
v___x_2006_ = ((lean_object*)(l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagatePending_spec__0___redArg___closed__1));
v___x_2007_ = l_Lean_mkConst(v___x_2006_, v___x_2005_);
return v___x_2007_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagatePending_spec__0___redArg(lean_object* v_as_x27_2008_, lean_object* v_b_2009_, lean_object* v___y_2010_, lean_object* v___y_2011_, lean_object* v___y_2012_, lean_object* v___y_2013_, lean_object* v___y_2014_, lean_object* v___y_2015_, lean_object* v___y_2016_, lean_object* v___y_2017_, lean_object* v___y_2018_, lean_object* v___y_2019_, lean_object* v___y_2020_){
_start:
{
if (lean_obj_tag(v_as_x27_2008_) == 0)
{
lean_object* v___x_2022_; 
v___x_2022_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2022_, 0, v_b_2009_);
return v___x_2022_;
}
else
{
lean_object* v_head_2023_; lean_object* v_tail_2024_; lean_object* v___x_2025_; 
v_head_2023_ = lean_ctor_get(v_as_x27_2008_, 0);
v_tail_2024_ = lean_ctor_get(v_as_x27_2008_, 1);
v___x_2025_ = lean_box(0);
switch(lean_obj_tag(v_head_2023_))
{
case 0:
{
lean_object* v_c_2026_; lean_object* v_e_2027_; lean_object* v_u_2028_; lean_object* v_v_2029_; lean_object* v_k_x27_2030_; lean_object* v___x_2031_; 
v_c_2026_ = lean_ctor_get(v_head_2023_, 0);
v_e_2027_ = lean_ctor_get(v_head_2023_, 1);
v_u_2028_ = lean_ctor_get(v_head_2023_, 2);
v_v_2029_ = lean_ctor_get(v_head_2023_, 3);
v_k_x27_2030_ = lean_ctor_get(v_head_2023_, 4);
lean_inc_ref(v_e_2027_);
lean_inc_ref(v_c_2026_);
v___x_2031_ = l_Lean_Meta_Grind_Order_propagateEqTrue(v_c_2026_, v_e_2027_, v_u_2028_, v_v_2029_, v_k_x27_2030_, v___y_2010_, v___y_2011_, v___y_2012_, v___y_2013_, v___y_2014_, v___y_2015_, v___y_2016_, v___y_2017_, v___y_2018_, v___y_2019_, v___y_2020_);
if (lean_obj_tag(v___x_2031_) == 0)
{
lean_dec_ref_known(v___x_2031_, 1);
v_as_x27_2008_ = v_tail_2024_;
v_b_2009_ = v___x_2025_;
goto _start;
}
else
{
return v___x_2031_;
}
}
case 1:
{
lean_object* v_c_2033_; lean_object* v_e_2034_; lean_object* v_u_2035_; lean_object* v_v_2036_; lean_object* v_k_x27_2037_; lean_object* v___x_2038_; 
v_c_2033_ = lean_ctor_get(v_head_2023_, 0);
v_e_2034_ = lean_ctor_get(v_head_2023_, 1);
v_u_2035_ = lean_ctor_get(v_head_2023_, 2);
v_v_2036_ = lean_ctor_get(v_head_2023_, 3);
v_k_x27_2037_ = lean_ctor_get(v_head_2023_, 4);
lean_inc_ref(v_e_2034_);
lean_inc_ref(v_c_2033_);
v___x_2038_ = l_Lean_Meta_Grind_Order_propagateEqFalse(v_c_2033_, v_e_2034_, v_u_2035_, v_v_2036_, v_k_x27_2037_, v___y_2010_, v___y_2011_, v___y_2012_, v___y_2013_, v___y_2014_, v___y_2015_, v___y_2016_, v___y_2017_, v___y_2018_, v___y_2019_, v___y_2020_);
if (lean_obj_tag(v___x_2038_) == 0)
{
lean_dec_ref_known(v___x_2038_, 1);
v_as_x27_2008_ = v_tail_2024_;
v_b_2009_ = v___x_2025_;
goto _start;
}
else
{
return v___x_2038_;
}
}
default: 
{
lean_object* v_u_2040_; lean_object* v_v_2041_; lean_object* v___x_2042_; 
v_u_2040_ = lean_ctor_get(v_head_2023_, 0);
v_v_2041_ = lean_ctor_get(v_head_2023_, 1);
v___x_2042_ = l_Lean_Meta_Grind_Order_getExpr___redArg(v_u_2040_, v___y_2010_, v___y_2011_, v___y_2019_);
if (lean_obj_tag(v___x_2042_) == 0)
{
lean_object* v_a_2043_; lean_object* v___x_2044_; 
v_a_2043_ = lean_ctor_get(v___x_2042_, 0);
lean_inc(v_a_2043_);
lean_dec_ref_known(v___x_2042_, 1);
v___x_2044_ = l_Lean_Meta_Grind_Order_getExpr___redArg(v_v_2041_, v___y_2010_, v___y_2011_, v___y_2019_);
if (lean_obj_tag(v___x_2044_) == 0)
{
lean_object* v_a_2045_; lean_object* v___y_2047_; lean_object* v___y_2048_; lean_object* v___y_2049_; lean_object* v___y_2050_; lean_object* v___y_2051_; lean_object* v___y_2052_; lean_object* v___y_2053_; lean_object* v___y_2054_; lean_object* v___y_2055_; lean_object* v___y_2056_; lean_object* v___y_2057_; lean_object* v___x_2170_; 
v_a_2045_ = lean_ctor_get(v___x_2044_, 0);
lean_inc(v_a_2045_);
lean_dec_ref_known(v___x_2044_, 1);
v___x_2170_ = l_Lean_Meta_Grind_alreadyInternalized___redArg(v_a_2043_, v___y_2011_);
if (lean_obj_tag(v___x_2170_) == 0)
{
lean_object* v_a_2171_; uint8_t v___x_2172_; 
v_a_2171_ = lean_ctor_get(v___x_2170_, 0);
lean_inc(v_a_2171_);
lean_dec_ref_known(v___x_2170_, 1);
v___x_2172_ = lean_unbox(v_a_2171_);
lean_dec(v_a_2171_);
if (v___x_2172_ == 0)
{
v___y_2047_ = v___y_2010_;
v___y_2048_ = v___y_2011_;
v___y_2049_ = v___y_2012_;
v___y_2050_ = v___y_2013_;
v___y_2051_ = v___y_2014_;
v___y_2052_ = v___y_2015_;
v___y_2053_ = v___y_2016_;
v___y_2054_ = v___y_2017_;
v___y_2055_ = v___y_2018_;
v___y_2056_ = v___y_2019_;
v___y_2057_ = v___y_2020_;
goto v___jp_2046_;
}
else
{
lean_object* v___x_2173_; 
v___x_2173_ = l_Lean_Meta_Grind_alreadyInternalized___redArg(v_a_2045_, v___y_2011_);
if (lean_obj_tag(v___x_2173_) == 0)
{
lean_object* v_a_2174_; uint8_t v___x_2175_; 
v_a_2174_ = lean_ctor_get(v___x_2173_, 0);
lean_inc(v_a_2174_);
lean_dec_ref_known(v___x_2173_, 1);
v___x_2175_ = lean_unbox(v_a_2174_);
lean_dec(v_a_2174_);
if (v___x_2175_ == 0)
{
v___y_2047_ = v___y_2010_;
v___y_2048_ = v___y_2011_;
v___y_2049_ = v___y_2012_;
v___y_2050_ = v___y_2013_;
v___y_2051_ = v___y_2014_;
v___y_2052_ = v___y_2015_;
v___y_2053_ = v___y_2016_;
v___y_2054_ = v___y_2017_;
v___y_2055_ = v___y_2018_;
v___y_2056_ = v___y_2019_;
v___y_2057_ = v___y_2020_;
goto v___jp_2046_;
}
else
{
lean_object* v___x_2176_; 
v___x_2176_ = l_Lean_Meta_Grind_isEqv___redArg(v_a_2043_, v_a_2045_, v___y_2011_);
if (lean_obj_tag(v___x_2176_) == 0)
{
lean_object* v_a_2177_; uint8_t v___x_2178_; 
v_a_2177_ = lean_ctor_get(v___x_2176_, 0);
lean_inc(v_a_2177_);
lean_dec_ref_known(v___x_2176_, 1);
v___x_2178_ = lean_unbox(v_a_2177_);
if (v___x_2178_ == 0)
{
lean_object* v___x_2179_; 
v___x_2179_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_mkProofForPath(v_u_2040_, v_v_2041_, v___y_2010_, v___y_2011_, v___y_2012_, v___y_2013_, v___y_2014_, v___y_2015_, v___y_2016_, v___y_2017_, v___y_2018_, v___y_2019_, v___y_2020_);
if (lean_obj_tag(v___x_2179_) == 0)
{
lean_object* v_a_2180_; lean_object* v___x_2181_; 
v_a_2180_ = lean_ctor_get(v___x_2179_, 0);
lean_inc(v_a_2180_);
lean_dec_ref_known(v___x_2179_, 1);
v___x_2181_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_mkProofForPath(v_v_2041_, v_u_2040_, v___y_2010_, v___y_2011_, v___y_2012_, v___y_2013_, v___y_2014_, v___y_2015_, v___y_2016_, v___y_2017_, v___y_2018_, v___y_2019_, v___y_2020_);
if (lean_obj_tag(v___x_2181_) == 0)
{
lean_object* v_a_2182_; lean_object* v___x_2183_; 
v_a_2182_ = lean_ctor_get(v___x_2181_, 0);
lean_inc(v_a_2182_);
lean_dec_ref_known(v___x_2181_, 1);
lean_inc(v_a_2045_);
lean_inc(v_a_2043_);
v___x_2183_ = l_Lean_Meta_Grind_Order_mkEqProofOfLeOfLe(v_a_2043_, v_a_2045_, v_a_2180_, v_a_2182_, v___y_2010_, v___y_2011_, v___y_2012_, v___y_2013_, v___y_2014_, v___y_2015_, v___y_2016_, v___y_2017_, v___y_2018_, v___y_2019_, v___y_2020_);
if (lean_obj_tag(v___x_2183_) == 0)
{
lean_object* v_a_2184_; uint8_t v___x_2185_; lean_object* v___x_2186_; 
v_a_2184_ = lean_ctor_get(v___x_2183_, 0);
lean_inc(v_a_2184_);
lean_dec_ref_known(v___x_2183_, 1);
v___x_2185_ = lean_unbox(v_a_2177_);
lean_dec(v_a_2177_);
lean_inc(v_a_2045_);
lean_inc(v_a_2043_);
v___x_2186_ = l_Lean_Meta_Grind_pushEqCore___redArg(v_a_2043_, v_a_2045_, v_a_2184_, v___x_2185_, v___y_2011_, v___y_2013_, v___y_2017_, v___y_2018_, v___y_2019_, v___y_2020_);
if (lean_obj_tag(v___x_2186_) == 0)
{
lean_dec_ref_known(v___x_2186_, 1);
v___y_2047_ = v___y_2010_;
v___y_2048_ = v___y_2011_;
v___y_2049_ = v___y_2012_;
v___y_2050_ = v___y_2013_;
v___y_2051_ = v___y_2014_;
v___y_2052_ = v___y_2015_;
v___y_2053_ = v___y_2016_;
v___y_2054_ = v___y_2017_;
v___y_2055_ = v___y_2018_;
v___y_2056_ = v___y_2019_;
v___y_2057_ = v___y_2020_;
goto v___jp_2046_;
}
else
{
lean_dec(v_a_2045_);
lean_dec(v_a_2043_);
return v___x_2186_;
}
}
else
{
lean_object* v_a_2187_; lean_object* v___x_2189_; uint8_t v_isShared_2190_; uint8_t v_isSharedCheck_2194_; 
lean_dec(v_a_2177_);
lean_dec(v_a_2045_);
lean_dec(v_a_2043_);
v_a_2187_ = lean_ctor_get(v___x_2183_, 0);
v_isSharedCheck_2194_ = !lean_is_exclusive(v___x_2183_);
if (v_isSharedCheck_2194_ == 0)
{
v___x_2189_ = v___x_2183_;
v_isShared_2190_ = v_isSharedCheck_2194_;
goto v_resetjp_2188_;
}
else
{
lean_inc(v_a_2187_);
lean_dec(v___x_2183_);
v___x_2189_ = lean_box(0);
v_isShared_2190_ = v_isSharedCheck_2194_;
goto v_resetjp_2188_;
}
v_resetjp_2188_:
{
lean_object* v___x_2192_; 
if (v_isShared_2190_ == 0)
{
v___x_2192_ = v___x_2189_;
goto v_reusejp_2191_;
}
else
{
lean_object* v_reuseFailAlloc_2193_; 
v_reuseFailAlloc_2193_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2193_, 0, v_a_2187_);
v___x_2192_ = v_reuseFailAlloc_2193_;
goto v_reusejp_2191_;
}
v_reusejp_2191_:
{
return v___x_2192_;
}
}
}
}
else
{
lean_object* v_a_2195_; lean_object* v___x_2197_; uint8_t v_isShared_2198_; uint8_t v_isSharedCheck_2202_; 
lean_dec(v_a_2180_);
lean_dec(v_a_2177_);
lean_dec(v_a_2045_);
lean_dec(v_a_2043_);
v_a_2195_ = lean_ctor_get(v___x_2181_, 0);
v_isSharedCheck_2202_ = !lean_is_exclusive(v___x_2181_);
if (v_isSharedCheck_2202_ == 0)
{
v___x_2197_ = v___x_2181_;
v_isShared_2198_ = v_isSharedCheck_2202_;
goto v_resetjp_2196_;
}
else
{
lean_inc(v_a_2195_);
lean_dec(v___x_2181_);
v___x_2197_ = lean_box(0);
v_isShared_2198_ = v_isSharedCheck_2202_;
goto v_resetjp_2196_;
}
v_resetjp_2196_:
{
lean_object* v___x_2200_; 
if (v_isShared_2198_ == 0)
{
v___x_2200_ = v___x_2197_;
goto v_reusejp_2199_;
}
else
{
lean_object* v_reuseFailAlloc_2201_; 
v_reuseFailAlloc_2201_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2201_, 0, v_a_2195_);
v___x_2200_ = v_reuseFailAlloc_2201_;
goto v_reusejp_2199_;
}
v_reusejp_2199_:
{
return v___x_2200_;
}
}
}
}
else
{
lean_object* v_a_2203_; lean_object* v___x_2205_; uint8_t v_isShared_2206_; uint8_t v_isSharedCheck_2210_; 
lean_dec(v_a_2177_);
lean_dec(v_a_2045_);
lean_dec(v_a_2043_);
v_a_2203_ = lean_ctor_get(v___x_2179_, 0);
v_isSharedCheck_2210_ = !lean_is_exclusive(v___x_2179_);
if (v_isSharedCheck_2210_ == 0)
{
v___x_2205_ = v___x_2179_;
v_isShared_2206_ = v_isSharedCheck_2210_;
goto v_resetjp_2204_;
}
else
{
lean_inc(v_a_2203_);
lean_dec(v___x_2179_);
v___x_2205_ = lean_box(0);
v_isShared_2206_ = v_isSharedCheck_2210_;
goto v_resetjp_2204_;
}
v_resetjp_2204_:
{
lean_object* v___x_2208_; 
if (v_isShared_2206_ == 0)
{
v___x_2208_ = v___x_2205_;
goto v_reusejp_2207_;
}
else
{
lean_object* v_reuseFailAlloc_2209_; 
v_reuseFailAlloc_2209_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2209_, 0, v_a_2203_);
v___x_2208_ = v_reuseFailAlloc_2209_;
goto v_reusejp_2207_;
}
v_reusejp_2207_:
{
return v___x_2208_;
}
}
}
}
else
{
lean_dec(v_a_2177_);
v___y_2047_ = v___y_2010_;
v___y_2048_ = v___y_2011_;
v___y_2049_ = v___y_2012_;
v___y_2050_ = v___y_2013_;
v___y_2051_ = v___y_2014_;
v___y_2052_ = v___y_2015_;
v___y_2053_ = v___y_2016_;
v___y_2054_ = v___y_2017_;
v___y_2055_ = v___y_2018_;
v___y_2056_ = v___y_2019_;
v___y_2057_ = v___y_2020_;
goto v___jp_2046_;
}
}
else
{
lean_object* v_a_2211_; lean_object* v___x_2213_; uint8_t v_isShared_2214_; uint8_t v_isSharedCheck_2218_; 
lean_dec(v_a_2045_);
lean_dec(v_a_2043_);
v_a_2211_ = lean_ctor_get(v___x_2176_, 0);
v_isSharedCheck_2218_ = !lean_is_exclusive(v___x_2176_);
if (v_isSharedCheck_2218_ == 0)
{
v___x_2213_ = v___x_2176_;
v_isShared_2214_ = v_isSharedCheck_2218_;
goto v_resetjp_2212_;
}
else
{
lean_inc(v_a_2211_);
lean_dec(v___x_2176_);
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
}
else
{
lean_object* v_a_2219_; lean_object* v___x_2221_; uint8_t v_isShared_2222_; uint8_t v_isSharedCheck_2226_; 
lean_dec(v_a_2045_);
lean_dec(v_a_2043_);
v_a_2219_ = lean_ctor_get(v___x_2173_, 0);
v_isSharedCheck_2226_ = !lean_is_exclusive(v___x_2173_);
if (v_isSharedCheck_2226_ == 0)
{
v___x_2221_ = v___x_2173_;
v_isShared_2222_ = v_isSharedCheck_2226_;
goto v_resetjp_2220_;
}
else
{
lean_inc(v_a_2219_);
lean_dec(v___x_2173_);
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
}
else
{
lean_object* v_a_2227_; lean_object* v___x_2229_; uint8_t v_isShared_2230_; uint8_t v_isSharedCheck_2234_; 
lean_dec(v_a_2045_);
lean_dec(v_a_2043_);
v_a_2227_ = lean_ctor_get(v___x_2170_, 0);
v_isSharedCheck_2234_ = !lean_is_exclusive(v___x_2170_);
if (v_isSharedCheck_2234_ == 0)
{
v___x_2229_ = v___x_2170_;
v_isShared_2230_ = v_isSharedCheck_2234_;
goto v_resetjp_2228_;
}
else
{
lean_inc(v_a_2227_);
lean_dec(v___x_2170_);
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
v___jp_2046_:
{
lean_object* v___x_2058_; 
v___x_2058_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagatePending_getOriginal_x3f___redArg(v_a_2043_, v___y_2048_, v___y_2056_);
if (lean_obj_tag(v___x_2058_) == 0)
{
lean_object* v_a_2059_; 
v_a_2059_ = lean_ctor_get(v___x_2058_, 0);
lean_inc(v_a_2059_);
lean_dec_ref_known(v___x_2058_, 1);
if (lean_obj_tag(v_a_2059_) == 1)
{
lean_object* v_val_2060_; lean_object* v_fst_2061_; lean_object* v_snd_2062_; lean_object* v___x_2063_; 
v_val_2060_ = lean_ctor_get(v_a_2059_, 0);
lean_inc(v_val_2060_);
lean_dec_ref_known(v_a_2059_, 1);
v_fst_2061_ = lean_ctor_get(v_val_2060_, 0);
lean_inc(v_fst_2061_);
v_snd_2062_ = lean_ctor_get(v_val_2060_, 1);
lean_inc(v_snd_2062_);
lean_dec(v_val_2060_);
v___x_2063_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagatePending_getOriginal_x3f___redArg(v_a_2045_, v___y_2048_, v___y_2056_);
if (lean_obj_tag(v___x_2063_) == 0)
{
lean_object* v_a_2064_; 
v_a_2064_ = lean_ctor_get(v___x_2063_, 0);
lean_inc(v_a_2064_);
lean_dec_ref_known(v___x_2063_, 1);
if (lean_obj_tag(v_a_2064_) == 1)
{
lean_object* v_val_2065_; lean_object* v_fst_2066_; lean_object* v_snd_2067_; lean_object* v___x_2068_; 
v_val_2065_ = lean_ctor_get(v_a_2064_, 0);
lean_inc(v_val_2065_);
lean_dec_ref_known(v_a_2064_, 1);
v_fst_2066_ = lean_ctor_get(v_val_2065_, 0);
lean_inc(v_fst_2066_);
v_snd_2067_ = lean_ctor_get(v_val_2065_, 1);
lean_inc(v_snd_2067_);
lean_dec(v_val_2065_);
v___x_2068_ = l_Lean_Meta_Grind_alreadyInternalized___redArg(v_fst_2061_, v___y_2048_);
if (lean_obj_tag(v___x_2068_) == 0)
{
lean_object* v_a_2069_; uint8_t v___x_2070_; 
v_a_2069_ = lean_ctor_get(v___x_2068_, 0);
lean_inc(v_a_2069_);
lean_dec_ref_known(v___x_2068_, 1);
v___x_2070_ = lean_unbox(v_a_2069_);
lean_dec(v_a_2069_);
if (v___x_2070_ == 0)
{
lean_dec(v_snd_2067_);
lean_dec(v_fst_2066_);
lean_dec(v_snd_2062_);
lean_dec(v_fst_2061_);
lean_dec(v_a_2045_);
lean_dec(v_a_2043_);
v_as_x27_2008_ = v_tail_2024_;
v_b_2009_ = v___x_2025_;
goto _start;
}
else
{
lean_object* v___x_2072_; 
v___x_2072_ = l_Lean_Meta_Grind_alreadyInternalized___redArg(v_fst_2066_, v___y_2048_);
if (lean_obj_tag(v___x_2072_) == 0)
{
lean_object* v_a_2073_; uint8_t v___x_2074_; 
v_a_2073_ = lean_ctor_get(v___x_2072_, 0);
lean_inc(v_a_2073_);
lean_dec_ref_known(v___x_2072_, 1);
v___x_2074_ = lean_unbox(v_a_2073_);
lean_dec(v_a_2073_);
if (v___x_2074_ == 0)
{
lean_dec(v_snd_2067_);
lean_dec(v_fst_2066_);
lean_dec(v_snd_2062_);
lean_dec(v_fst_2061_);
lean_dec(v_a_2045_);
lean_dec(v_a_2043_);
v_as_x27_2008_ = v_tail_2024_;
v_b_2009_ = v___x_2025_;
goto _start;
}
else
{
lean_object* v___x_2076_; 
v___x_2076_ = l_Lean_Meta_Grind_isEqv___redArg(v_fst_2061_, v_fst_2066_, v___y_2048_);
if (lean_obj_tag(v___x_2076_) == 0)
{
lean_object* v_a_2077_; uint8_t v___x_2078_; 
v_a_2077_ = lean_ctor_get(v___x_2076_, 0);
lean_inc(v_a_2077_);
lean_dec_ref_known(v___x_2076_, 1);
v___x_2078_ = lean_unbox(v_a_2077_);
if (v___x_2078_ == 0)
{
lean_object* v___x_2079_; 
v___x_2079_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_mkProofForPath(v_u_2040_, v_v_2041_, v___y_2047_, v___y_2048_, v___y_2049_, v___y_2050_, v___y_2051_, v___y_2052_, v___y_2053_, v___y_2054_, v___y_2055_, v___y_2056_, v___y_2057_);
if (lean_obj_tag(v___x_2079_) == 0)
{
lean_object* v_a_2080_; lean_object* v___x_2081_; 
v_a_2080_ = lean_ctor_get(v___x_2079_, 0);
lean_inc(v_a_2080_);
lean_dec_ref_known(v___x_2079_, 1);
v___x_2081_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_mkProofForPath(v_v_2041_, v_u_2040_, v___y_2047_, v___y_2048_, v___y_2049_, v___y_2050_, v___y_2051_, v___y_2052_, v___y_2053_, v___y_2054_, v___y_2055_, v___y_2056_, v___y_2057_);
if (lean_obj_tag(v___x_2081_) == 0)
{
lean_object* v_a_2082_; lean_object* v___x_2083_; 
v_a_2082_ = lean_ctor_get(v___x_2081_, 0);
lean_inc(v_a_2082_);
lean_dec_ref_known(v___x_2081_, 1);
lean_inc(v_a_2045_);
lean_inc(v_a_2043_);
v___x_2083_ = l_Lean_Meta_Grind_Order_mkEqProofOfLeOfLe(v_a_2043_, v_a_2045_, v_a_2080_, v_a_2082_, v___y_2047_, v___y_2048_, v___y_2049_, v___y_2050_, v___y_2051_, v___y_2052_, v___y_2053_, v___y_2054_, v___y_2055_, v___y_2056_, v___y_2057_);
if (lean_obj_tag(v___x_2083_) == 0)
{
lean_object* v_a_2084_; lean_object* v___x_2085_; 
v_a_2084_ = lean_ctor_get(v___x_2083_, 0);
lean_inc(v_a_2084_);
lean_dec_ref_known(v___x_2083_, 1);
lean_inc(v___y_2057_);
lean_inc_ref(v___y_2056_);
lean_inc(v___y_2055_);
lean_inc_ref(v___y_2054_);
lean_inc(v_a_2043_);
v___x_2085_ = lean_infer_type(v_a_2043_, v___y_2054_, v___y_2055_, v___y_2056_, v___y_2057_);
if (lean_obj_tag(v___x_2085_) == 0)
{
lean_object* v_a_2086_; lean_object* v___x_2087_; uint8_t v___x_2088_; 
v_a_2086_ = lean_ctor_get(v___x_2085_, 0);
lean_inc(v_a_2086_);
lean_dec_ref_known(v___x_2085_, 1);
v___x_2087_ = l_Lean_Int_mkType;
v___x_2088_ = lean_expr_eqv(v_a_2086_, v___x_2087_);
lean_dec(v_a_2086_);
if (v___x_2088_ == 0)
{
lean_dec(v_a_2084_);
lean_dec(v_a_2077_);
lean_dec(v_snd_2067_);
lean_dec(v_fst_2066_);
lean_dec(v_snd_2062_);
lean_dec(v_fst_2061_);
lean_dec(v_a_2045_);
lean_dec(v_a_2043_);
v_as_x27_2008_ = v_tail_2024_;
v_b_2009_ = v___x_2025_;
goto _start;
}
else
{
lean_object* v___x_2090_; lean_object* v___x_2091_; uint8_t v___x_2092_; lean_object* v___x_2093_; 
v___x_2090_ = lean_obj_once(&l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagatePending_spec__0___redArg___closed__2, &l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagatePending_spec__0___redArg___closed__2_once, _init_l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagatePending_spec__0___redArg___closed__2);
lean_inc(v_fst_2066_);
lean_inc(v_fst_2061_);
v___x_2091_ = l_Lean_mkApp7(v___x_2090_, v_fst_2061_, v_fst_2066_, v_a_2043_, v_a_2045_, v_snd_2062_, v_snd_2067_, v_a_2084_);
v___x_2092_ = lean_unbox(v_a_2077_);
lean_dec(v_a_2077_);
v___x_2093_ = l_Lean_Meta_Grind_pushEqCore___redArg(v_fst_2061_, v_fst_2066_, v___x_2091_, v___x_2092_, v___y_2048_, v___y_2050_, v___y_2054_, v___y_2055_, v___y_2056_, v___y_2057_);
if (lean_obj_tag(v___x_2093_) == 0)
{
lean_dec_ref_known(v___x_2093_, 1);
v_as_x27_2008_ = v_tail_2024_;
v_b_2009_ = v___x_2025_;
goto _start;
}
else
{
return v___x_2093_;
}
}
}
else
{
lean_object* v_a_2095_; lean_object* v___x_2097_; uint8_t v_isShared_2098_; uint8_t v_isSharedCheck_2102_; 
lean_dec(v_a_2084_);
lean_dec(v_a_2077_);
lean_dec(v_snd_2067_);
lean_dec(v_fst_2066_);
lean_dec(v_snd_2062_);
lean_dec(v_fst_2061_);
lean_dec(v_a_2045_);
lean_dec(v_a_2043_);
v_a_2095_ = lean_ctor_get(v___x_2085_, 0);
v_isSharedCheck_2102_ = !lean_is_exclusive(v___x_2085_);
if (v_isSharedCheck_2102_ == 0)
{
v___x_2097_ = v___x_2085_;
v_isShared_2098_ = v_isSharedCheck_2102_;
goto v_resetjp_2096_;
}
else
{
lean_inc(v_a_2095_);
lean_dec(v___x_2085_);
v___x_2097_ = lean_box(0);
v_isShared_2098_ = v_isSharedCheck_2102_;
goto v_resetjp_2096_;
}
v_resetjp_2096_:
{
lean_object* v___x_2100_; 
if (v_isShared_2098_ == 0)
{
v___x_2100_ = v___x_2097_;
goto v_reusejp_2099_;
}
else
{
lean_object* v_reuseFailAlloc_2101_; 
v_reuseFailAlloc_2101_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2101_, 0, v_a_2095_);
v___x_2100_ = v_reuseFailAlloc_2101_;
goto v_reusejp_2099_;
}
v_reusejp_2099_:
{
return v___x_2100_;
}
}
}
}
else
{
lean_object* v_a_2103_; lean_object* v___x_2105_; uint8_t v_isShared_2106_; uint8_t v_isSharedCheck_2110_; 
lean_dec(v_a_2077_);
lean_dec(v_snd_2067_);
lean_dec(v_fst_2066_);
lean_dec(v_snd_2062_);
lean_dec(v_fst_2061_);
lean_dec(v_a_2045_);
lean_dec(v_a_2043_);
v_a_2103_ = lean_ctor_get(v___x_2083_, 0);
v_isSharedCheck_2110_ = !lean_is_exclusive(v___x_2083_);
if (v_isSharedCheck_2110_ == 0)
{
v___x_2105_ = v___x_2083_;
v_isShared_2106_ = v_isSharedCheck_2110_;
goto v_resetjp_2104_;
}
else
{
lean_inc(v_a_2103_);
lean_dec(v___x_2083_);
v___x_2105_ = lean_box(0);
v_isShared_2106_ = v_isSharedCheck_2110_;
goto v_resetjp_2104_;
}
v_resetjp_2104_:
{
lean_object* v___x_2108_; 
if (v_isShared_2106_ == 0)
{
v___x_2108_ = v___x_2105_;
goto v_reusejp_2107_;
}
else
{
lean_object* v_reuseFailAlloc_2109_; 
v_reuseFailAlloc_2109_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2109_, 0, v_a_2103_);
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
lean_dec(v_a_2080_);
lean_dec(v_a_2077_);
lean_dec(v_snd_2067_);
lean_dec(v_fst_2066_);
lean_dec(v_snd_2062_);
lean_dec(v_fst_2061_);
lean_dec(v_a_2045_);
lean_dec(v_a_2043_);
v_a_2111_ = lean_ctor_get(v___x_2081_, 0);
v_isSharedCheck_2118_ = !lean_is_exclusive(v___x_2081_);
if (v_isSharedCheck_2118_ == 0)
{
v___x_2113_ = v___x_2081_;
v_isShared_2114_ = v_isSharedCheck_2118_;
goto v_resetjp_2112_;
}
else
{
lean_inc(v_a_2111_);
lean_dec(v___x_2081_);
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
lean_dec(v_a_2077_);
lean_dec(v_snd_2067_);
lean_dec(v_fst_2066_);
lean_dec(v_snd_2062_);
lean_dec(v_fst_2061_);
lean_dec(v_a_2045_);
lean_dec(v_a_2043_);
v_a_2119_ = lean_ctor_get(v___x_2079_, 0);
v_isSharedCheck_2126_ = !lean_is_exclusive(v___x_2079_);
if (v_isSharedCheck_2126_ == 0)
{
v___x_2121_ = v___x_2079_;
v_isShared_2122_ = v_isSharedCheck_2126_;
goto v_resetjp_2120_;
}
else
{
lean_inc(v_a_2119_);
lean_dec(v___x_2079_);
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
lean_dec(v_a_2077_);
lean_dec(v_snd_2067_);
lean_dec(v_fst_2066_);
lean_dec(v_snd_2062_);
lean_dec(v_fst_2061_);
lean_dec(v_a_2045_);
lean_dec(v_a_2043_);
v_as_x27_2008_ = v_tail_2024_;
v_b_2009_ = v___x_2025_;
goto _start;
}
}
else
{
lean_object* v_a_2128_; lean_object* v___x_2130_; uint8_t v_isShared_2131_; uint8_t v_isSharedCheck_2135_; 
lean_dec(v_snd_2067_);
lean_dec(v_fst_2066_);
lean_dec(v_snd_2062_);
lean_dec(v_fst_2061_);
lean_dec(v_a_2045_);
lean_dec(v_a_2043_);
v_a_2128_ = lean_ctor_get(v___x_2076_, 0);
v_isSharedCheck_2135_ = !lean_is_exclusive(v___x_2076_);
if (v_isSharedCheck_2135_ == 0)
{
v___x_2130_ = v___x_2076_;
v_isShared_2131_ = v_isSharedCheck_2135_;
goto v_resetjp_2129_;
}
else
{
lean_inc(v_a_2128_);
lean_dec(v___x_2076_);
v___x_2130_ = lean_box(0);
v_isShared_2131_ = v_isSharedCheck_2135_;
goto v_resetjp_2129_;
}
v_resetjp_2129_:
{
lean_object* v___x_2133_; 
if (v_isShared_2131_ == 0)
{
v___x_2133_ = v___x_2130_;
goto v_reusejp_2132_;
}
else
{
lean_object* v_reuseFailAlloc_2134_; 
v_reuseFailAlloc_2134_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2134_, 0, v_a_2128_);
v___x_2133_ = v_reuseFailAlloc_2134_;
goto v_reusejp_2132_;
}
v_reusejp_2132_:
{
return v___x_2133_;
}
}
}
}
}
else
{
lean_object* v_a_2136_; lean_object* v___x_2138_; uint8_t v_isShared_2139_; uint8_t v_isSharedCheck_2143_; 
lean_dec(v_snd_2067_);
lean_dec(v_fst_2066_);
lean_dec(v_snd_2062_);
lean_dec(v_fst_2061_);
lean_dec(v_a_2045_);
lean_dec(v_a_2043_);
v_a_2136_ = lean_ctor_get(v___x_2072_, 0);
v_isSharedCheck_2143_ = !lean_is_exclusive(v___x_2072_);
if (v_isSharedCheck_2143_ == 0)
{
v___x_2138_ = v___x_2072_;
v_isShared_2139_ = v_isSharedCheck_2143_;
goto v_resetjp_2137_;
}
else
{
lean_inc(v_a_2136_);
lean_dec(v___x_2072_);
v___x_2138_ = lean_box(0);
v_isShared_2139_ = v_isSharedCheck_2143_;
goto v_resetjp_2137_;
}
v_resetjp_2137_:
{
lean_object* v___x_2141_; 
if (v_isShared_2139_ == 0)
{
v___x_2141_ = v___x_2138_;
goto v_reusejp_2140_;
}
else
{
lean_object* v_reuseFailAlloc_2142_; 
v_reuseFailAlloc_2142_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2142_, 0, v_a_2136_);
v___x_2141_ = v_reuseFailAlloc_2142_;
goto v_reusejp_2140_;
}
v_reusejp_2140_:
{
return v___x_2141_;
}
}
}
}
}
else
{
lean_object* v_a_2144_; lean_object* v___x_2146_; uint8_t v_isShared_2147_; uint8_t v_isSharedCheck_2151_; 
lean_dec(v_snd_2067_);
lean_dec(v_fst_2066_);
lean_dec(v_snd_2062_);
lean_dec(v_fst_2061_);
lean_dec(v_a_2045_);
lean_dec(v_a_2043_);
v_a_2144_ = lean_ctor_get(v___x_2068_, 0);
v_isSharedCheck_2151_ = !lean_is_exclusive(v___x_2068_);
if (v_isSharedCheck_2151_ == 0)
{
v___x_2146_ = v___x_2068_;
v_isShared_2147_ = v_isSharedCheck_2151_;
goto v_resetjp_2145_;
}
else
{
lean_inc(v_a_2144_);
lean_dec(v___x_2068_);
v___x_2146_ = lean_box(0);
v_isShared_2147_ = v_isSharedCheck_2151_;
goto v_resetjp_2145_;
}
v_resetjp_2145_:
{
lean_object* v___x_2149_; 
if (v_isShared_2147_ == 0)
{
v___x_2149_ = v___x_2146_;
goto v_reusejp_2148_;
}
else
{
lean_object* v_reuseFailAlloc_2150_; 
v_reuseFailAlloc_2150_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2150_, 0, v_a_2144_);
v___x_2149_ = v_reuseFailAlloc_2150_;
goto v_reusejp_2148_;
}
v_reusejp_2148_:
{
return v___x_2149_;
}
}
}
}
else
{
lean_dec(v_a_2064_);
lean_dec(v_snd_2062_);
lean_dec(v_fst_2061_);
lean_dec(v_a_2045_);
lean_dec(v_a_2043_);
v_as_x27_2008_ = v_tail_2024_;
v_b_2009_ = v___x_2025_;
goto _start;
}
}
else
{
lean_object* v_a_2153_; lean_object* v___x_2155_; uint8_t v_isShared_2156_; uint8_t v_isSharedCheck_2160_; 
lean_dec(v_snd_2062_);
lean_dec(v_fst_2061_);
lean_dec(v_a_2045_);
lean_dec(v_a_2043_);
v_a_2153_ = lean_ctor_get(v___x_2063_, 0);
v_isSharedCheck_2160_ = !lean_is_exclusive(v___x_2063_);
if (v_isSharedCheck_2160_ == 0)
{
v___x_2155_ = v___x_2063_;
v_isShared_2156_ = v_isSharedCheck_2160_;
goto v_resetjp_2154_;
}
else
{
lean_inc(v_a_2153_);
lean_dec(v___x_2063_);
v___x_2155_ = lean_box(0);
v_isShared_2156_ = v_isSharedCheck_2160_;
goto v_resetjp_2154_;
}
v_resetjp_2154_:
{
lean_object* v___x_2158_; 
if (v_isShared_2156_ == 0)
{
v___x_2158_ = v___x_2155_;
goto v_reusejp_2157_;
}
else
{
lean_object* v_reuseFailAlloc_2159_; 
v_reuseFailAlloc_2159_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2159_, 0, v_a_2153_);
v___x_2158_ = v_reuseFailAlloc_2159_;
goto v_reusejp_2157_;
}
v_reusejp_2157_:
{
return v___x_2158_;
}
}
}
}
else
{
lean_dec(v_a_2059_);
lean_dec(v_a_2045_);
lean_dec(v_a_2043_);
v_as_x27_2008_ = v_tail_2024_;
v_b_2009_ = v___x_2025_;
goto _start;
}
}
else
{
lean_object* v_a_2162_; lean_object* v___x_2164_; uint8_t v_isShared_2165_; uint8_t v_isSharedCheck_2169_; 
lean_dec(v_a_2045_);
lean_dec(v_a_2043_);
v_a_2162_ = lean_ctor_get(v___x_2058_, 0);
v_isSharedCheck_2169_ = !lean_is_exclusive(v___x_2058_);
if (v_isSharedCheck_2169_ == 0)
{
v___x_2164_ = v___x_2058_;
v_isShared_2165_ = v_isSharedCheck_2169_;
goto v_resetjp_2163_;
}
else
{
lean_inc(v_a_2162_);
lean_dec(v___x_2058_);
v___x_2164_ = lean_box(0);
v_isShared_2165_ = v_isSharedCheck_2169_;
goto v_resetjp_2163_;
}
v_resetjp_2163_:
{
lean_object* v___x_2167_; 
if (v_isShared_2165_ == 0)
{
v___x_2167_ = v___x_2164_;
goto v_reusejp_2166_;
}
else
{
lean_object* v_reuseFailAlloc_2168_; 
v_reuseFailAlloc_2168_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2168_, 0, v_a_2162_);
v___x_2167_ = v_reuseFailAlloc_2168_;
goto v_reusejp_2166_;
}
v_reusejp_2166_:
{
return v___x_2167_;
}
}
}
}
}
else
{
lean_object* v_a_2235_; lean_object* v___x_2237_; uint8_t v_isShared_2238_; uint8_t v_isSharedCheck_2242_; 
lean_dec(v_a_2043_);
v_a_2235_ = lean_ctor_get(v___x_2044_, 0);
v_isSharedCheck_2242_ = !lean_is_exclusive(v___x_2044_);
if (v_isSharedCheck_2242_ == 0)
{
v___x_2237_ = v___x_2044_;
v_isShared_2238_ = v_isSharedCheck_2242_;
goto v_resetjp_2236_;
}
else
{
lean_inc(v_a_2235_);
lean_dec(v___x_2044_);
v___x_2237_ = lean_box(0);
v_isShared_2238_ = v_isSharedCheck_2242_;
goto v_resetjp_2236_;
}
v_resetjp_2236_:
{
lean_object* v___x_2240_; 
if (v_isShared_2238_ == 0)
{
v___x_2240_ = v___x_2237_;
goto v_reusejp_2239_;
}
else
{
lean_object* v_reuseFailAlloc_2241_; 
v_reuseFailAlloc_2241_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2241_, 0, v_a_2235_);
v___x_2240_ = v_reuseFailAlloc_2241_;
goto v_reusejp_2239_;
}
v_reusejp_2239_:
{
return v___x_2240_;
}
}
}
}
else
{
lean_object* v_a_2243_; lean_object* v___x_2245_; uint8_t v_isShared_2246_; uint8_t v_isSharedCheck_2250_; 
v_a_2243_ = lean_ctor_get(v___x_2042_, 0);
v_isSharedCheck_2250_ = !lean_is_exclusive(v___x_2042_);
if (v_isSharedCheck_2250_ == 0)
{
v___x_2245_ = v___x_2042_;
v_isShared_2246_ = v_isSharedCheck_2250_;
goto v_resetjp_2244_;
}
else
{
lean_inc(v_a_2243_);
lean_dec(v___x_2042_);
v___x_2245_ = lean_box(0);
v_isShared_2246_ = v_isSharedCheck_2250_;
goto v_resetjp_2244_;
}
v_resetjp_2244_:
{
lean_object* v___x_2248_; 
if (v_isShared_2246_ == 0)
{
v___x_2248_ = v___x_2245_;
goto v_reusejp_2247_;
}
else
{
lean_object* v_reuseFailAlloc_2249_; 
v_reuseFailAlloc_2249_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2249_, 0, v_a_2243_);
v___x_2248_ = v_reuseFailAlloc_2249_;
goto v_reusejp_2247_;
}
v_reusejp_2247_:
{
return v___x_2248_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagatePending_spec__0___redArg___boxed(lean_object* v_as_x27_2251_, lean_object* v_b_2252_, lean_object* v___y_2253_, lean_object* v___y_2254_, lean_object* v___y_2255_, lean_object* v___y_2256_, lean_object* v___y_2257_, lean_object* v___y_2258_, lean_object* v___y_2259_, lean_object* v___y_2260_, lean_object* v___y_2261_, lean_object* v___y_2262_, lean_object* v___y_2263_, lean_object* v___y_2264_){
_start:
{
lean_object* v_res_2265_; 
v_res_2265_ = l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagatePending_spec__0___redArg(v_as_x27_2251_, v_b_2252_, v___y_2253_, v___y_2254_, v___y_2255_, v___y_2256_, v___y_2257_, v___y_2258_, v___y_2259_, v___y_2260_, v___y_2261_, v___y_2262_, v___y_2263_);
lean_dec(v___y_2263_);
lean_dec_ref(v___y_2262_);
lean_dec(v___y_2261_);
lean_dec_ref(v___y_2260_);
lean_dec(v___y_2259_);
lean_dec_ref(v___y_2258_);
lean_dec(v___y_2257_);
lean_dec_ref(v___y_2256_);
lean_dec(v___y_2255_);
lean_dec(v___y_2254_);
lean_dec(v___y_2253_);
lean_dec(v_as_x27_2251_);
return v_res_2265_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagatePending(lean_object* v_a_2267_, lean_object* v_a_2268_, lean_object* v_a_2269_, lean_object* v_a_2270_, lean_object* v_a_2271_, lean_object* v_a_2272_, lean_object* v_a_2273_, lean_object* v_a_2274_, lean_object* v_a_2275_, lean_object* v_a_2276_, lean_object* v_a_2277_){
_start:
{
lean_object* v___f_2279_; lean_object* v___x_2280_; 
v___f_2279_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagatePending___closed__0));
v___x_2280_ = l_Lean_Meta_Grind_Order_getStruct___redArg(v_a_2267_, v_a_2268_, v_a_2276_);
if (lean_obj_tag(v___x_2280_) == 0)
{
lean_object* v_a_2281_; lean_object* v_propagate_2282_; lean_object* v___x_2283_; 
v_a_2281_ = lean_ctor_get(v___x_2280_, 0);
lean_inc(v_a_2281_);
lean_dec_ref_known(v___x_2280_, 1);
v_propagate_2282_ = lean_ctor_get(v_a_2281_, 11);
lean_inc(v_propagate_2282_);
lean_dec(v_a_2281_);
v___x_2283_ = l_Lean_Meta_Grind_Order_modifyStruct___redArg(v___f_2279_, v_a_2267_, v_a_2268_);
if (lean_obj_tag(v___x_2283_) == 0)
{
lean_object* v___x_2284_; lean_object* v___x_2285_; 
lean_dec_ref_known(v___x_2283_, 1);
v___x_2284_ = lean_box(0);
v___x_2285_ = l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagatePending_spec__0___redArg(v_propagate_2282_, v___x_2284_, v_a_2267_, v_a_2268_, v_a_2269_, v_a_2270_, v_a_2271_, v_a_2272_, v_a_2273_, v_a_2274_, v_a_2275_, v_a_2276_, v_a_2277_);
lean_dec(v_propagate_2282_);
if (lean_obj_tag(v___x_2285_) == 0)
{
lean_object* v___x_2287_; uint8_t v_isShared_2288_; uint8_t v_isSharedCheck_2292_; 
v_isSharedCheck_2292_ = !lean_is_exclusive(v___x_2285_);
if (v_isSharedCheck_2292_ == 0)
{
lean_object* v_unused_2293_; 
v_unused_2293_ = lean_ctor_get(v___x_2285_, 0);
lean_dec(v_unused_2293_);
v___x_2287_ = v___x_2285_;
v_isShared_2288_ = v_isSharedCheck_2292_;
goto v_resetjp_2286_;
}
else
{
lean_dec(v___x_2285_);
v___x_2287_ = lean_box(0);
v_isShared_2288_ = v_isSharedCheck_2292_;
goto v_resetjp_2286_;
}
v_resetjp_2286_:
{
lean_object* v___x_2290_; 
if (v_isShared_2288_ == 0)
{
lean_ctor_set(v___x_2287_, 0, v___x_2284_);
v___x_2290_ = v___x_2287_;
goto v_reusejp_2289_;
}
else
{
lean_object* v_reuseFailAlloc_2291_; 
v_reuseFailAlloc_2291_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2291_, 0, v___x_2284_);
v___x_2290_ = v_reuseFailAlloc_2291_;
goto v_reusejp_2289_;
}
v_reusejp_2289_:
{
return v___x_2290_;
}
}
}
else
{
return v___x_2285_;
}
}
else
{
lean_dec(v_propagate_2282_);
return v___x_2283_;
}
}
else
{
lean_object* v_a_2294_; lean_object* v___x_2296_; uint8_t v_isShared_2297_; uint8_t v_isSharedCheck_2301_; 
v_a_2294_ = lean_ctor_get(v___x_2280_, 0);
v_isSharedCheck_2301_ = !lean_is_exclusive(v___x_2280_);
if (v_isSharedCheck_2301_ == 0)
{
v___x_2296_ = v___x_2280_;
v_isShared_2297_ = v_isSharedCheck_2301_;
goto v_resetjp_2295_;
}
else
{
lean_inc(v_a_2294_);
lean_dec(v___x_2280_);
v___x_2296_ = lean_box(0);
v_isShared_2297_ = v_isSharedCheck_2301_;
goto v_resetjp_2295_;
}
v_resetjp_2295_:
{
lean_object* v___x_2299_; 
if (v_isShared_2297_ == 0)
{
v___x_2299_ = v___x_2296_;
goto v_reusejp_2298_;
}
else
{
lean_object* v_reuseFailAlloc_2300_; 
v_reuseFailAlloc_2300_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2300_, 0, v_a_2294_);
v___x_2299_ = v_reuseFailAlloc_2300_;
goto v_reusejp_2298_;
}
v_reusejp_2298_:
{
return v___x_2299_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagatePending___boxed(lean_object* v_a_2302_, lean_object* v_a_2303_, lean_object* v_a_2304_, lean_object* v_a_2305_, lean_object* v_a_2306_, lean_object* v_a_2307_, lean_object* v_a_2308_, lean_object* v_a_2309_, lean_object* v_a_2310_, lean_object* v_a_2311_, lean_object* v_a_2312_, lean_object* v_a_2313_){
_start:
{
lean_object* v_res_2314_; 
v_res_2314_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagatePending(v_a_2302_, v_a_2303_, v_a_2304_, v_a_2305_, v_a_2306_, v_a_2307_, v_a_2308_, v_a_2309_, v_a_2310_, v_a_2311_, v_a_2312_);
lean_dec(v_a_2312_);
lean_dec_ref(v_a_2311_);
lean_dec(v_a_2310_);
lean_dec_ref(v_a_2309_);
lean_dec(v_a_2308_);
lean_dec_ref(v_a_2307_);
lean_dec(v_a_2306_);
lean_dec_ref(v_a_2305_);
lean_dec(v_a_2304_);
lean_dec(v_a_2303_);
lean_dec(v_a_2302_);
return v_res_2314_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagatePending_spec__0(lean_object* v_as_2315_, lean_object* v_as_x27_2316_, lean_object* v_b_2317_, lean_object* v_a_2318_, lean_object* v___y_2319_, lean_object* v___y_2320_, lean_object* v___y_2321_, lean_object* v___y_2322_, lean_object* v___y_2323_, lean_object* v___y_2324_, lean_object* v___y_2325_, lean_object* v___y_2326_, lean_object* v___y_2327_, lean_object* v___y_2328_, lean_object* v___y_2329_){
_start:
{
lean_object* v___x_2331_; 
v___x_2331_ = l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagatePending_spec__0___redArg(v_as_x27_2316_, v_b_2317_, v___y_2319_, v___y_2320_, v___y_2321_, v___y_2322_, v___y_2323_, v___y_2324_, v___y_2325_, v___y_2326_, v___y_2327_, v___y_2328_, v___y_2329_);
return v___x_2331_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagatePending_spec__0___boxed(lean_object* v_as_2332_, lean_object* v_as_x27_2333_, lean_object* v_b_2334_, lean_object* v_a_2335_, lean_object* v___y_2336_, lean_object* v___y_2337_, lean_object* v___y_2338_, lean_object* v___y_2339_, lean_object* v___y_2340_, lean_object* v___y_2341_, lean_object* v___y_2342_, lean_object* v___y_2343_, lean_object* v___y_2344_, lean_object* v___y_2345_, lean_object* v___y_2346_, lean_object* v___y_2347_){
_start:
{
lean_object* v_res_2348_; 
v_res_2348_ = l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagatePending_spec__0(v_as_2332_, v_as_x27_2333_, v_b_2334_, v_a_2335_, v___y_2336_, v___y_2337_, v___y_2338_, v___y_2339_, v___y_2340_, v___y_2341_, v___y_2342_, v___y_2343_, v___y_2344_, v___y_2345_, v___y_2346_);
lean_dec(v___y_2346_);
lean_dec_ref(v___y_2345_);
lean_dec(v___y_2344_);
lean_dec_ref(v___y_2343_);
lean_dec(v___y_2342_);
lean_dec_ref(v___y_2341_);
lean_dec(v___y_2340_);
lean_dec_ref(v___y_2339_);
lean_dec(v___y_2338_);
lean_dec(v___y_2337_);
lean_dec(v___y_2336_);
lean_dec(v_as_x27_2333_);
lean_dec(v_as_2332_);
return v_res_2348_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_isAlreadyTrue___redArg(lean_object* v_e_2349_, lean_object* v_a_2350_, lean_object* v_a_2351_, lean_object* v_a_2352_, lean_object* v_a_2353_, lean_object* v_a_2354_, lean_object* v_a_2355_){
_start:
{
lean_object* v___x_2357_; 
v___x_2357_ = l_Lean_Meta_Grind_Order_get_x27___redArg(v_a_2350_, v_a_2354_);
if (lean_obj_tag(v___x_2357_) == 0)
{
lean_object* v_a_2358_; lean_object* v_termMapInv_2359_; lean_object* v___x_2360_; 
v_a_2358_ = lean_ctor_get(v___x_2357_, 0);
lean_inc(v_a_2358_);
lean_dec_ref_known(v___x_2357_, 1);
v_termMapInv_2359_ = lean_ctor_get(v_a_2358_, 4);
lean_inc_ref(v_termMapInv_2359_);
lean_dec(v_a_2358_);
v___x_2360_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_propagateEqTrue_spec__0___redArg(v_termMapInv_2359_, v_e_2349_);
lean_dec_ref(v_termMapInv_2359_);
if (lean_obj_tag(v___x_2360_) == 1)
{
lean_object* v_val_2361_; lean_object* v_fst_2362_; lean_object* v___x_2363_; 
lean_dec_ref(v_e_2349_);
v_val_2361_ = lean_ctor_get(v___x_2360_, 0);
lean_inc(v_val_2361_);
lean_dec_ref_known(v___x_2360_, 1);
v_fst_2362_ = lean_ctor_get(v_val_2361_, 0);
lean_inc(v_fst_2362_);
lean_dec(v_val_2361_);
v___x_2363_ = l_Lean_Meta_Grind_alreadyInternalized___redArg(v_fst_2362_, v_a_2350_);
if (lean_obj_tag(v___x_2363_) == 0)
{
lean_object* v_a_2364_; uint8_t v___x_2365_; 
v_a_2364_ = lean_ctor_get(v___x_2363_, 0);
v___x_2365_ = lean_unbox(v_a_2364_);
if (v___x_2365_ == 0)
{
lean_dec(v_fst_2362_);
return v___x_2363_;
}
else
{
lean_object* v___x_2366_; 
lean_dec_ref_known(v___x_2363_, 1);
v___x_2366_ = l_Lean_Meta_Grind_isEqTrue___redArg(v_fst_2362_, v_a_2350_, v_a_2351_, v_a_2352_, v_a_2353_, v_a_2354_, v_a_2355_);
return v___x_2366_;
}
}
else
{
lean_dec(v_fst_2362_);
return v___x_2363_;
}
}
else
{
lean_object* v___x_2367_; 
lean_dec(v___x_2360_);
v___x_2367_ = l_Lean_Meta_Grind_alreadyInternalized___redArg(v_e_2349_, v_a_2350_);
if (lean_obj_tag(v___x_2367_) == 0)
{
lean_object* v_a_2368_; uint8_t v___x_2369_; 
v_a_2368_ = lean_ctor_get(v___x_2367_, 0);
v___x_2369_ = lean_unbox(v_a_2368_);
if (v___x_2369_ == 0)
{
lean_dec_ref(v_e_2349_);
return v___x_2367_;
}
else
{
lean_object* v___x_2370_; 
lean_dec_ref_known(v___x_2367_, 1);
v___x_2370_ = l_Lean_Meta_Grind_isEqTrue___redArg(v_e_2349_, v_a_2350_, v_a_2351_, v_a_2352_, v_a_2353_, v_a_2354_, v_a_2355_);
return v___x_2370_;
}
}
else
{
lean_dec_ref(v_e_2349_);
return v___x_2367_;
}
}
}
else
{
lean_object* v_a_2371_; lean_object* v___x_2373_; uint8_t v_isShared_2374_; uint8_t v_isSharedCheck_2378_; 
lean_dec_ref(v_e_2349_);
v_a_2371_ = lean_ctor_get(v___x_2357_, 0);
v_isSharedCheck_2378_ = !lean_is_exclusive(v___x_2357_);
if (v_isSharedCheck_2378_ == 0)
{
v___x_2373_ = v___x_2357_;
v_isShared_2374_ = v_isSharedCheck_2378_;
goto v_resetjp_2372_;
}
else
{
lean_inc(v_a_2371_);
lean_dec(v___x_2357_);
v___x_2373_ = lean_box(0);
v_isShared_2374_ = v_isSharedCheck_2378_;
goto v_resetjp_2372_;
}
v_resetjp_2372_:
{
lean_object* v___x_2376_; 
if (v_isShared_2374_ == 0)
{
v___x_2376_ = v___x_2373_;
goto v_reusejp_2375_;
}
else
{
lean_object* v_reuseFailAlloc_2377_; 
v_reuseFailAlloc_2377_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2377_, 0, v_a_2371_);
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
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_isAlreadyTrue___redArg___boxed(lean_object* v_e_2379_, lean_object* v_a_2380_, lean_object* v_a_2381_, lean_object* v_a_2382_, lean_object* v_a_2383_, lean_object* v_a_2384_, lean_object* v_a_2385_, lean_object* v_a_2386_){
_start:
{
lean_object* v_res_2387_; 
v_res_2387_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_isAlreadyTrue___redArg(v_e_2379_, v_a_2380_, v_a_2381_, v_a_2382_, v_a_2383_, v_a_2384_, v_a_2385_);
lean_dec(v_a_2385_);
lean_dec_ref(v_a_2384_);
lean_dec(v_a_2383_);
lean_dec_ref(v_a_2382_);
lean_dec_ref(v_a_2381_);
lean_dec(v_a_2380_);
return v_res_2387_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_isAlreadyTrue(lean_object* v_e_2388_, lean_object* v_a_2389_, lean_object* v_a_2390_, lean_object* v_a_2391_, lean_object* v_a_2392_, lean_object* v_a_2393_, lean_object* v_a_2394_, lean_object* v_a_2395_, lean_object* v_a_2396_, lean_object* v_a_2397_, lean_object* v_a_2398_, lean_object* v_a_2399_){
_start:
{
lean_object* v___x_2401_; 
v___x_2401_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_isAlreadyTrue___redArg(v_e_2388_, v_a_2390_, v_a_2394_, v_a_2396_, v_a_2397_, v_a_2398_, v_a_2399_);
return v___x_2401_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_isAlreadyTrue___boxed(lean_object* v_e_2402_, lean_object* v_a_2403_, lean_object* v_a_2404_, lean_object* v_a_2405_, lean_object* v_a_2406_, lean_object* v_a_2407_, lean_object* v_a_2408_, lean_object* v_a_2409_, lean_object* v_a_2410_, lean_object* v_a_2411_, lean_object* v_a_2412_, lean_object* v_a_2413_, lean_object* v_a_2414_){
_start:
{
lean_object* v_res_2415_; 
v_res_2415_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_isAlreadyTrue(v_e_2402_, v_a_2403_, v_a_2404_, v_a_2405_, v_a_2406_, v_a_2407_, v_a_2408_, v_a_2409_, v_a_2410_, v_a_2411_, v_a_2412_, v_a_2413_);
lean_dec(v_a_2413_);
lean_dec_ref(v_a_2412_);
lean_dec(v_a_2411_);
lean_dec_ref(v_a_2410_);
lean_dec(v_a_2409_);
lean_dec_ref(v_a_2408_);
lean_dec(v_a_2407_);
lean_dec_ref(v_a_2406_);
lean_dec(v_a_2405_);
lean_dec(v_a_2404_);
lean_dec(v_a_2403_);
return v_res_2415_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqTrue___closed__2(void){
_start:
{
lean_object* v___x_2422_; lean_object* v___x_2423_; lean_object* v___x_2424_; 
v___x_2422_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqTrue___closed__1));
v___x_2423_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate___closed__6));
v___x_2424_ = l_Lean_Name_append(v___x_2423_, v___x_2422_);
return v___x_2424_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqTrue___closed__4(void){
_start:
{
lean_object* v___x_2426_; lean_object* v___x_2427_; 
v___x_2426_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqTrue___closed__3));
v___x_2427_ = l_Lean_stringToMessageData(v___x_2426_);
return v___x_2427_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqTrue(lean_object* v_u_2429_, lean_object* v_v_2430_, lean_object* v_k_2431_, lean_object* v_c_2432_, lean_object* v_e_2433_, lean_object* v_a_2434_, lean_object* v_a_2435_, lean_object* v_a_2436_, lean_object* v_a_2437_, lean_object* v_a_2438_, lean_object* v_a_2439_, lean_object* v_a_2440_, lean_object* v_a_2441_, lean_object* v_a_2442_, lean_object* v_a_2443_, lean_object* v_a_2444_){
_start:
{
lean_object* v___x_2446_; 
lean_inc_ref(v_e_2433_);
v___x_2446_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_isAlreadyTrue___redArg(v_e_2433_, v_a_2435_, v_a_2439_, v_a_2441_, v_a_2442_, v_a_2443_, v_a_2444_);
if (lean_obj_tag(v___x_2446_) == 0)
{
lean_object* v_a_2447_; lean_object* v___x_2449_; uint8_t v_isShared_2450_; uint8_t v_isSharedCheck_2546_; 
v_a_2447_ = lean_ctor_get(v___x_2446_, 0);
v_isSharedCheck_2546_ = !lean_is_exclusive(v___x_2446_);
if (v_isSharedCheck_2546_ == 0)
{
v___x_2449_ = v___x_2446_;
v_isShared_2450_ = v_isSharedCheck_2546_;
goto v_resetjp_2448_;
}
else
{
lean_inc(v_a_2447_);
lean_dec(v___x_2446_);
v___x_2449_ = lean_box(0);
v_isShared_2450_ = v_isSharedCheck_2546_;
goto v_resetjp_2448_;
}
v_resetjp_2448_:
{
uint8_t v___x_2451_; 
v___x_2451_ = lean_unbox(v_a_2447_);
lean_dec(v_a_2447_);
if (v___x_2451_ == 0)
{
lean_object* v_toCold_2452_; lean_object* v_options_2453_; lean_object* v_inheritedTraceOptions_2454_; uint8_t v_hasTrace_2455_; lean_object* v___x_2456_; lean_object* v___y_2458_; lean_object* v___y_2459_; lean_object* v___y_2460_; lean_object* v___y_2461_; lean_object* v___y_2462_; lean_object* v___y_2463_; lean_object* v___y_2464_; lean_object* v___y_2465_; lean_object* v___y_2466_; lean_object* v___y_2467_; lean_object* v___y_2468_; 
v_toCold_2452_ = lean_ctor_get(v_a_2443_, 0);
v_options_2453_ = lean_ctor_get(v_toCold_2452_, 2);
v_inheritedTraceOptions_2454_ = lean_ctor_get(v_toCold_2452_, 11);
v_hasTrace_2455_ = lean_ctor_get_uint8(v_options_2453_, sizeof(void*)*1);
v___x_2456_ = l_Lean_Meta_Grind_Order_Cnstr_getWeight___redArg(v_c_2432_);
if (v_hasTrace_2455_ == 0)
{
v___y_2458_ = v_a_2434_;
v___y_2459_ = v_a_2435_;
v___y_2460_ = v_a_2436_;
v___y_2461_ = v_a_2437_;
v___y_2462_ = v_a_2438_;
v___y_2463_ = v_a_2439_;
v___y_2464_ = v_a_2440_;
v___y_2465_ = v_a_2441_;
v___y_2466_ = v_a_2442_;
v___y_2467_ = v_a_2443_;
v___y_2468_ = v_a_2444_;
goto v___jp_2457_;
}
else
{
lean_object* v___x_2476_; lean_object* v___x_2477_; uint8_t v___x_2478_; 
v___x_2476_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqTrue___closed__1));
v___x_2477_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqTrue___closed__2, &l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqTrue___closed__2_once, _init_l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqTrue___closed__2);
v___x_2478_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_2454_, v_options_2453_, v___x_2477_);
if (v___x_2478_ == 0)
{
v___y_2458_ = v_a_2434_;
v___y_2459_ = v_a_2435_;
v___y_2460_ = v_a_2436_;
v___y_2461_ = v_a_2437_;
v___y_2462_ = v_a_2438_;
v___y_2463_ = v_a_2439_;
v___y_2464_ = v_a_2440_;
v___y_2465_ = v_a_2441_;
v___y_2466_ = v_a_2442_;
v___y_2467_ = v_a_2443_;
v___y_2468_ = v_a_2444_;
goto v___jp_2457_;
}
else
{
lean_object* v___x_2479_; 
v___x_2479_ = l_Lean_Meta_Grind_Order_getExpr___redArg(v_u_2429_, v_a_2434_, v_a_2435_, v_a_2443_);
if (lean_obj_tag(v___x_2479_) == 0)
{
lean_object* v_a_2480_; lean_object* v___x_2481_; 
v_a_2480_ = lean_ctor_get(v___x_2479_, 0);
lean_inc(v_a_2480_);
lean_dec_ref_known(v___x_2479_, 1);
v___x_2481_ = l_Lean_Meta_Grind_Order_getExpr___redArg(v_v_2430_, v_a_2434_, v_a_2435_, v_a_2443_);
if (lean_obj_tag(v___x_2481_) == 0)
{
lean_object* v_a_2482_; lean_object* v___x_2483_; 
v_a_2482_ = lean_ctor_get(v___x_2481_, 0);
lean_inc(v_a_2482_);
lean_dec_ref_known(v___x_2481_, 1);
v___x_2483_ = l_Lean_Meta_Grind_Order_Cnstr_pp___redArg(v_c_2432_, v_a_2434_, v_a_2435_, v_a_2443_);
if (lean_obj_tag(v___x_2483_) == 0)
{
lean_object* v_a_2484_; lean_object* v_k_2485_; uint8_t v_strict_2486_; lean_object* v___x_2487_; lean_object* v___x_2488_; lean_object* v___y_2490_; lean_object* v___y_2491_; lean_object* v___x_2498_; lean_object* v___x_2499_; lean_object* v___x_2500_; lean_object* v___x_2501_; lean_object* v___y_2503_; 
v_a_2484_ = lean_ctor_get(v___x_2483_, 0);
lean_inc(v_a_2484_);
lean_dec_ref_known(v___x_2483_, 1);
v_k_2485_ = lean_ctor_get(v_k_2431_, 0);
v_strict_2486_ = lean_ctor_get_uint8(v_k_2431_, sizeof(void*)*1);
v___x_2487_ = l_Lean_MessageData_ofExpr(v_a_2480_);
v___x_2488_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqTrue___closed__4, &l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqTrue___closed__4_once, _init_l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqTrue___closed__4);
v___x_2498_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2498_, 0, v___x_2487_);
lean_ctor_set(v___x_2498_, 1, v___x_2488_);
v___x_2499_ = l_Lean_MessageData_ofExpr(v_a_2482_);
v___x_2500_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2500_, 0, v___x_2498_);
lean_ctor_set(v___x_2500_, 1, v___x_2499_);
v___x_2501_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2501_, 0, v___x_2500_);
lean_ctor_set(v___x_2501_, 1, v___x_2488_);
if (v_strict_2486_ == 0)
{
lean_object* v___x_2514_; 
v___x_2514_ = l_Int_repr(v_k_2485_);
v___y_2503_ = v___x_2514_;
goto v___jp_2502_;
}
else
{
lean_object* v___x_2515_; lean_object* v___x_2516_; lean_object* v___x_2517_; 
v___x_2515_ = l_Int_repr(v_k_2485_);
v___x_2516_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqTrue___closed__5));
v___x_2517_ = lean_string_append(v___x_2515_, v___x_2516_);
v___y_2503_ = v___x_2517_;
goto v___jp_2502_;
}
v___jp_2489_:
{
lean_object* v___x_2492_; lean_object* v___x_2493_; lean_object* v___x_2494_; lean_object* v___x_2495_; lean_object* v___x_2496_; lean_object* v___x_2497_; 
v___x_2492_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2492_, 0, v___y_2491_);
v___x_2493_ = l_Lean_MessageData_ofFormat(v___x_2492_);
v___x_2494_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2494_, 0, v___y_2490_);
lean_ctor_set(v___x_2494_, 1, v___x_2493_);
v___x_2495_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2495_, 0, v___x_2494_);
lean_ctor_set(v___x_2495_, 1, v___x_2488_);
v___x_2496_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2496_, 0, v___x_2495_);
lean_ctor_set(v___x_2496_, 1, v_a_2484_);
v___x_2497_ = l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate_spec__0___redArg(v___x_2476_, v___x_2496_, v_a_2441_, v_a_2442_, v_a_2443_, v_a_2444_);
if (lean_obj_tag(v___x_2497_) == 0)
{
lean_dec_ref_known(v___x_2497_, 1);
v___y_2458_ = v_a_2434_;
v___y_2459_ = v_a_2435_;
v___y_2460_ = v_a_2436_;
v___y_2461_ = v_a_2437_;
v___y_2462_ = v_a_2438_;
v___y_2463_ = v_a_2439_;
v___y_2464_ = v_a_2440_;
v___y_2465_ = v_a_2441_;
v___y_2466_ = v_a_2442_;
v___y_2467_ = v_a_2443_;
v___y_2468_ = v_a_2444_;
goto v___jp_2457_;
}
else
{
lean_dec_ref(v___x_2456_);
lean_del_object(v___x_2449_);
lean_dec_ref(v_e_2433_);
lean_dec_ref(v_c_2432_);
lean_dec(v_v_2430_);
lean_dec(v_u_2429_);
return v___x_2497_;
}
}
v___jp_2502_:
{
lean_object* v_k_2504_; uint8_t v_strict_2505_; lean_object* v___x_2506_; lean_object* v___x_2507_; lean_object* v___x_2508_; lean_object* v___x_2509_; 
v_k_2504_ = lean_ctor_get(v___x_2456_, 0);
v_strict_2505_ = lean_ctor_get_uint8(v___x_2456_, sizeof(void*)*1);
v___x_2506_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2506_, 0, v___y_2503_);
v___x_2507_ = l_Lean_MessageData_ofFormat(v___x_2506_);
v___x_2508_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2508_, 0, v___x_2501_);
lean_ctor_set(v___x_2508_, 1, v___x_2507_);
v___x_2509_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2509_, 0, v___x_2508_);
lean_ctor_set(v___x_2509_, 1, v___x_2488_);
if (v_strict_2505_ == 0)
{
lean_object* v___x_2510_; 
v___x_2510_ = l_Int_repr(v_k_2504_);
v___y_2490_ = v___x_2509_;
v___y_2491_ = v___x_2510_;
goto v___jp_2489_;
}
else
{
lean_object* v___x_2511_; lean_object* v___x_2512_; lean_object* v___x_2513_; 
v___x_2511_ = l_Int_repr(v_k_2504_);
v___x_2512_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqTrue___closed__5));
v___x_2513_ = lean_string_append(v___x_2511_, v___x_2512_);
v___y_2490_ = v___x_2509_;
v___y_2491_ = v___x_2513_;
goto v___jp_2489_;
}
}
}
else
{
lean_object* v_a_2518_; lean_object* v___x_2520_; uint8_t v_isShared_2521_; uint8_t v_isSharedCheck_2525_; 
lean_dec(v_a_2482_);
lean_dec(v_a_2480_);
lean_dec_ref(v___x_2456_);
lean_del_object(v___x_2449_);
lean_dec_ref(v_e_2433_);
lean_dec_ref(v_c_2432_);
lean_dec(v_v_2430_);
lean_dec(v_u_2429_);
v_a_2518_ = lean_ctor_get(v___x_2483_, 0);
v_isSharedCheck_2525_ = !lean_is_exclusive(v___x_2483_);
if (v_isSharedCheck_2525_ == 0)
{
v___x_2520_ = v___x_2483_;
v_isShared_2521_ = v_isSharedCheck_2525_;
goto v_resetjp_2519_;
}
else
{
lean_inc(v_a_2518_);
lean_dec(v___x_2483_);
v___x_2520_ = lean_box(0);
v_isShared_2521_ = v_isSharedCheck_2525_;
goto v_resetjp_2519_;
}
v_resetjp_2519_:
{
lean_object* v___x_2523_; 
if (v_isShared_2521_ == 0)
{
v___x_2523_ = v___x_2520_;
goto v_reusejp_2522_;
}
else
{
lean_object* v_reuseFailAlloc_2524_; 
v_reuseFailAlloc_2524_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2524_, 0, v_a_2518_);
v___x_2523_ = v_reuseFailAlloc_2524_;
goto v_reusejp_2522_;
}
v_reusejp_2522_:
{
return v___x_2523_;
}
}
}
}
else
{
lean_object* v_a_2526_; lean_object* v___x_2528_; uint8_t v_isShared_2529_; uint8_t v_isSharedCheck_2533_; 
lean_dec(v_a_2480_);
lean_dec_ref(v___x_2456_);
lean_del_object(v___x_2449_);
lean_dec_ref(v_e_2433_);
lean_dec_ref(v_c_2432_);
lean_dec(v_v_2430_);
lean_dec(v_u_2429_);
v_a_2526_ = lean_ctor_get(v___x_2481_, 0);
v_isSharedCheck_2533_ = !lean_is_exclusive(v___x_2481_);
if (v_isSharedCheck_2533_ == 0)
{
v___x_2528_ = v___x_2481_;
v_isShared_2529_ = v_isSharedCheck_2533_;
goto v_resetjp_2527_;
}
else
{
lean_inc(v_a_2526_);
lean_dec(v___x_2481_);
v___x_2528_ = lean_box(0);
v_isShared_2529_ = v_isSharedCheck_2533_;
goto v_resetjp_2527_;
}
v_resetjp_2527_:
{
lean_object* v___x_2531_; 
if (v_isShared_2529_ == 0)
{
v___x_2531_ = v___x_2528_;
goto v_reusejp_2530_;
}
else
{
lean_object* v_reuseFailAlloc_2532_; 
v_reuseFailAlloc_2532_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2532_, 0, v_a_2526_);
v___x_2531_ = v_reuseFailAlloc_2532_;
goto v_reusejp_2530_;
}
v_reusejp_2530_:
{
return v___x_2531_;
}
}
}
}
else
{
lean_object* v_a_2534_; lean_object* v___x_2536_; uint8_t v_isShared_2537_; uint8_t v_isSharedCheck_2541_; 
lean_dec_ref(v___x_2456_);
lean_del_object(v___x_2449_);
lean_dec_ref(v_e_2433_);
lean_dec_ref(v_c_2432_);
lean_dec(v_v_2430_);
lean_dec(v_u_2429_);
v_a_2534_ = lean_ctor_get(v___x_2479_, 0);
v_isSharedCheck_2541_ = !lean_is_exclusive(v___x_2479_);
if (v_isSharedCheck_2541_ == 0)
{
v___x_2536_ = v___x_2479_;
v_isShared_2537_ = v_isSharedCheck_2541_;
goto v_resetjp_2535_;
}
else
{
lean_inc(v_a_2534_);
lean_dec(v___x_2479_);
v___x_2536_ = lean_box(0);
v_isShared_2537_ = v_isSharedCheck_2541_;
goto v_resetjp_2535_;
}
v_resetjp_2535_:
{
lean_object* v___x_2539_; 
if (v_isShared_2537_ == 0)
{
v___x_2539_ = v___x_2536_;
goto v_reusejp_2538_;
}
else
{
lean_object* v_reuseFailAlloc_2540_; 
v_reuseFailAlloc_2540_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2540_, 0, v_a_2534_);
v___x_2539_ = v_reuseFailAlloc_2540_;
goto v_reusejp_2538_;
}
v_reusejp_2538_:
{
return v___x_2539_;
}
}
}
}
}
v___jp_2457_:
{
uint8_t v___x_2469_; 
v___x_2469_ = l_Lean_Meta_Grind_Order_instDecidableLEWeight(v_k_2431_, v___x_2456_);
if (v___x_2469_ == 0)
{
lean_object* v___x_2470_; lean_object* v___x_2472_; 
lean_dec_ref(v___x_2456_);
lean_dec_ref(v_e_2433_);
lean_dec_ref(v_c_2432_);
lean_dec(v_v_2430_);
lean_dec(v_u_2429_);
v___x_2470_ = lean_box(0);
if (v_isShared_2450_ == 0)
{
lean_ctor_set(v___x_2449_, 0, v___x_2470_);
v___x_2472_ = v___x_2449_;
goto v_reusejp_2471_;
}
else
{
lean_object* v_reuseFailAlloc_2473_; 
v_reuseFailAlloc_2473_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2473_, 0, v___x_2470_);
v___x_2472_ = v_reuseFailAlloc_2473_;
goto v_reusejp_2471_;
}
v_reusejp_2471_:
{
return v___x_2472_;
}
}
else
{
lean_object* v___x_2474_; lean_object* v___x_2475_; 
lean_del_object(v___x_2449_);
v___x_2474_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2474_, 0, v_c_2432_);
lean_ctor_set(v___x_2474_, 1, v_e_2433_);
lean_ctor_set(v___x_2474_, 2, v_u_2429_);
lean_ctor_set(v___x_2474_, 3, v_v_2430_);
lean_ctor_set(v___x_2474_, 4, v___x_2456_);
v___x_2475_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate(v___x_2474_, v___y_2458_, v___y_2459_, v___y_2460_, v___y_2461_, v___y_2462_, v___y_2463_, v___y_2464_, v___y_2465_, v___y_2466_, v___y_2467_, v___y_2468_);
return v___x_2475_;
}
}
}
else
{
lean_object* v___x_2542_; lean_object* v___x_2544_; 
lean_dec_ref(v_e_2433_);
lean_dec_ref(v_c_2432_);
lean_dec(v_v_2430_);
lean_dec(v_u_2429_);
v___x_2542_ = lean_box(0);
if (v_isShared_2450_ == 0)
{
lean_ctor_set(v___x_2449_, 0, v___x_2542_);
v___x_2544_ = v___x_2449_;
goto v_reusejp_2543_;
}
else
{
lean_object* v_reuseFailAlloc_2545_; 
v_reuseFailAlloc_2545_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2545_, 0, v___x_2542_);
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
lean_dec_ref(v_e_2433_);
lean_dec_ref(v_c_2432_);
lean_dec(v_v_2430_);
lean_dec(v_u_2429_);
v_a_2547_ = lean_ctor_get(v___x_2446_, 0);
v_isSharedCheck_2554_ = !lean_is_exclusive(v___x_2446_);
if (v_isSharedCheck_2554_ == 0)
{
v___x_2549_ = v___x_2446_;
v_isShared_2550_ = v_isSharedCheck_2554_;
goto v_resetjp_2548_;
}
else
{
lean_inc(v_a_2547_);
lean_dec(v___x_2446_);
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
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqTrue___boxed(lean_object** _args){
lean_object* v_u_2555_ = _args[0];
lean_object* v_v_2556_ = _args[1];
lean_object* v_k_2557_ = _args[2];
lean_object* v_c_2558_ = _args[3];
lean_object* v_e_2559_ = _args[4];
lean_object* v_a_2560_ = _args[5];
lean_object* v_a_2561_ = _args[6];
lean_object* v_a_2562_ = _args[7];
lean_object* v_a_2563_ = _args[8];
lean_object* v_a_2564_ = _args[9];
lean_object* v_a_2565_ = _args[10];
lean_object* v_a_2566_ = _args[11];
lean_object* v_a_2567_ = _args[12];
lean_object* v_a_2568_ = _args[13];
lean_object* v_a_2569_ = _args[14];
lean_object* v_a_2570_ = _args[15];
lean_object* v_a_2571_ = _args[16];
_start:
{
lean_object* v_res_2572_; 
v_res_2572_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqTrue(v_u_2555_, v_v_2556_, v_k_2557_, v_c_2558_, v_e_2559_, v_a_2560_, v_a_2561_, v_a_2562_, v_a_2563_, v_a_2564_, v_a_2565_, v_a_2566_, v_a_2567_, v_a_2568_, v_a_2569_, v_a_2570_);
lean_dec(v_a_2570_);
lean_dec_ref(v_a_2569_);
lean_dec(v_a_2568_);
lean_dec_ref(v_a_2567_);
lean_dec(v_a_2566_);
lean_dec_ref(v_a_2565_);
lean_dec(v_a_2564_);
lean_dec_ref(v_a_2563_);
lean_dec(v_a_2562_);
lean_dec(v_a_2561_);
lean_dec(v_a_2560_);
lean_dec_ref(v_k_2557_);
return v_res_2572_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_isAlreadyFalse___redArg(lean_object* v_e_2573_, lean_object* v_a_2574_, lean_object* v_a_2575_, lean_object* v_a_2576_, lean_object* v_a_2577_, lean_object* v_a_2578_, lean_object* v_a_2579_){
_start:
{
lean_object* v___x_2581_; 
v___x_2581_ = l_Lean_Meta_Grind_Order_get_x27___redArg(v_a_2574_, v_a_2578_);
if (lean_obj_tag(v___x_2581_) == 0)
{
lean_object* v_a_2582_; lean_object* v_termMapInv_2583_; lean_object* v___x_2584_; 
v_a_2582_ = lean_ctor_get(v___x_2581_, 0);
lean_inc(v_a_2582_);
lean_dec_ref_known(v___x_2581_, 1);
v_termMapInv_2583_ = lean_ctor_get(v_a_2582_, 4);
lean_inc_ref(v_termMapInv_2583_);
lean_dec(v_a_2582_);
v___x_2584_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_propagateEqTrue_spec__0___redArg(v_termMapInv_2583_, v_e_2573_);
lean_dec_ref(v_termMapInv_2583_);
if (lean_obj_tag(v___x_2584_) == 1)
{
lean_object* v_val_2585_; lean_object* v_fst_2586_; lean_object* v___x_2587_; 
lean_dec_ref(v_e_2573_);
v_val_2585_ = lean_ctor_get(v___x_2584_, 0);
lean_inc(v_val_2585_);
lean_dec_ref_known(v___x_2584_, 1);
v_fst_2586_ = lean_ctor_get(v_val_2585_, 0);
lean_inc(v_fst_2586_);
lean_dec(v_val_2585_);
v___x_2587_ = l_Lean_Meta_Grind_alreadyInternalized___redArg(v_fst_2586_, v_a_2574_);
if (lean_obj_tag(v___x_2587_) == 0)
{
lean_object* v_a_2588_; uint8_t v___x_2589_; 
v_a_2588_ = lean_ctor_get(v___x_2587_, 0);
v___x_2589_ = lean_unbox(v_a_2588_);
if (v___x_2589_ == 0)
{
lean_dec(v_fst_2586_);
return v___x_2587_;
}
else
{
lean_object* v___x_2590_; 
lean_dec_ref_known(v___x_2587_, 1);
v___x_2590_ = l_Lean_Meta_Grind_isEqFalse___redArg(v_fst_2586_, v_a_2574_, v_a_2575_, v_a_2576_, v_a_2577_, v_a_2578_, v_a_2579_);
return v___x_2590_;
}
}
else
{
lean_dec(v_fst_2586_);
return v___x_2587_;
}
}
else
{
lean_object* v___x_2591_; 
lean_dec(v___x_2584_);
v___x_2591_ = l_Lean_Meta_Grind_alreadyInternalized___redArg(v_e_2573_, v_a_2574_);
if (lean_obj_tag(v___x_2591_) == 0)
{
lean_object* v_a_2592_; uint8_t v___x_2593_; 
v_a_2592_ = lean_ctor_get(v___x_2591_, 0);
v___x_2593_ = lean_unbox(v_a_2592_);
if (v___x_2593_ == 0)
{
lean_dec_ref(v_e_2573_);
return v___x_2591_;
}
else
{
lean_object* v___x_2594_; 
lean_dec_ref_known(v___x_2591_, 1);
v___x_2594_ = l_Lean_Meta_Grind_isEqFalse___redArg(v_e_2573_, v_a_2574_, v_a_2575_, v_a_2576_, v_a_2577_, v_a_2578_, v_a_2579_);
return v___x_2594_;
}
}
else
{
lean_dec_ref(v_e_2573_);
return v___x_2591_;
}
}
}
else
{
lean_object* v_a_2595_; lean_object* v___x_2597_; uint8_t v_isShared_2598_; uint8_t v_isSharedCheck_2602_; 
lean_dec_ref(v_e_2573_);
v_a_2595_ = lean_ctor_get(v___x_2581_, 0);
v_isSharedCheck_2602_ = !lean_is_exclusive(v___x_2581_);
if (v_isSharedCheck_2602_ == 0)
{
v___x_2597_ = v___x_2581_;
v_isShared_2598_ = v_isSharedCheck_2602_;
goto v_resetjp_2596_;
}
else
{
lean_inc(v_a_2595_);
lean_dec(v___x_2581_);
v___x_2597_ = lean_box(0);
v_isShared_2598_ = v_isSharedCheck_2602_;
goto v_resetjp_2596_;
}
v_resetjp_2596_:
{
lean_object* v___x_2600_; 
if (v_isShared_2598_ == 0)
{
v___x_2600_ = v___x_2597_;
goto v_reusejp_2599_;
}
else
{
lean_object* v_reuseFailAlloc_2601_; 
v_reuseFailAlloc_2601_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2601_, 0, v_a_2595_);
v___x_2600_ = v_reuseFailAlloc_2601_;
goto v_reusejp_2599_;
}
v_reusejp_2599_:
{
return v___x_2600_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_isAlreadyFalse___redArg___boxed(lean_object* v_e_2603_, lean_object* v_a_2604_, lean_object* v_a_2605_, lean_object* v_a_2606_, lean_object* v_a_2607_, lean_object* v_a_2608_, lean_object* v_a_2609_, lean_object* v_a_2610_){
_start:
{
lean_object* v_res_2611_; 
v_res_2611_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_isAlreadyFalse___redArg(v_e_2603_, v_a_2604_, v_a_2605_, v_a_2606_, v_a_2607_, v_a_2608_, v_a_2609_);
lean_dec(v_a_2609_);
lean_dec_ref(v_a_2608_);
lean_dec(v_a_2607_);
lean_dec_ref(v_a_2606_);
lean_dec_ref(v_a_2605_);
lean_dec(v_a_2604_);
return v_res_2611_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_isAlreadyFalse(lean_object* v_e_2612_, lean_object* v_a_2613_, lean_object* v_a_2614_, lean_object* v_a_2615_, lean_object* v_a_2616_, lean_object* v_a_2617_, lean_object* v_a_2618_, lean_object* v_a_2619_, lean_object* v_a_2620_, lean_object* v_a_2621_, lean_object* v_a_2622_, lean_object* v_a_2623_){
_start:
{
lean_object* v___x_2625_; 
v___x_2625_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_isAlreadyFalse___redArg(v_e_2612_, v_a_2614_, v_a_2618_, v_a_2620_, v_a_2621_, v_a_2622_, v_a_2623_);
return v___x_2625_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_isAlreadyFalse___boxed(lean_object* v_e_2626_, lean_object* v_a_2627_, lean_object* v_a_2628_, lean_object* v_a_2629_, lean_object* v_a_2630_, lean_object* v_a_2631_, lean_object* v_a_2632_, lean_object* v_a_2633_, lean_object* v_a_2634_, lean_object* v_a_2635_, lean_object* v_a_2636_, lean_object* v_a_2637_, lean_object* v_a_2638_){
_start:
{
lean_object* v_res_2639_; 
v_res_2639_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_isAlreadyFalse(v_e_2626_, v_a_2627_, v_a_2628_, v_a_2629_, v_a_2630_, v_a_2631_, v_a_2632_, v_a_2633_, v_a_2634_, v_a_2635_, v_a_2636_, v_a_2637_);
lean_dec(v_a_2637_);
lean_dec_ref(v_a_2636_);
lean_dec(v_a_2635_);
lean_dec_ref(v_a_2634_);
lean_dec(v_a_2633_);
lean_dec_ref(v_a_2632_);
lean_dec(v_a_2631_);
lean_dec_ref(v_a_2630_);
lean_dec(v_a_2629_);
lean_dec(v_a_2628_);
lean_dec(v_a_2627_);
return v_res_2639_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqFalse___closed__2(void){
_start:
{
lean_object* v___x_2646_; lean_object* v___x_2647_; lean_object* v___x_2648_; 
v___x_2646_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqFalse___closed__1));
v___x_2647_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate___closed__6));
v___x_2648_ = l_Lean_Name_append(v___x_2647_, v___x_2646_);
return v___x_2648_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqFalse___closed__4(void){
_start:
{
lean_object* v___x_2650_; lean_object* v___x_2651_; 
v___x_2650_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqFalse___closed__3));
v___x_2651_ = l_Lean_stringToMessageData(v___x_2650_);
return v___x_2651_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqFalse(lean_object* v_u_2652_, lean_object* v_v_2653_, lean_object* v_k_2654_, lean_object* v_c_2655_, lean_object* v_e_2656_, lean_object* v_a_2657_, lean_object* v_a_2658_, lean_object* v_a_2659_, lean_object* v_a_2660_, lean_object* v_a_2661_, lean_object* v_a_2662_, lean_object* v_a_2663_, lean_object* v_a_2664_, lean_object* v_a_2665_, lean_object* v_a_2666_, lean_object* v_a_2667_){
_start:
{
lean_object* v___x_2669_; 
lean_inc_ref(v_e_2656_);
v___x_2669_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_isAlreadyFalse___redArg(v_e_2656_, v_a_2658_, v_a_2662_, v_a_2664_, v_a_2665_, v_a_2666_, v_a_2667_);
if (lean_obj_tag(v___x_2669_) == 0)
{
lean_object* v_a_2670_; lean_object* v___x_2672_; uint8_t v_isShared_2673_; uint8_t v_isSharedCheck_2771_; 
v_a_2670_ = lean_ctor_get(v___x_2669_, 0);
v_isSharedCheck_2771_ = !lean_is_exclusive(v___x_2669_);
if (v_isSharedCheck_2771_ == 0)
{
v___x_2672_ = v___x_2669_;
v_isShared_2673_ = v_isSharedCheck_2771_;
goto v_resetjp_2671_;
}
else
{
lean_inc(v_a_2670_);
lean_dec(v___x_2669_);
v___x_2672_ = lean_box(0);
v_isShared_2673_ = v_isSharedCheck_2771_;
goto v_resetjp_2671_;
}
v_resetjp_2671_:
{
uint8_t v___x_2674_; 
v___x_2674_ = lean_unbox(v_a_2670_);
lean_dec(v_a_2670_);
if (v___x_2674_ == 0)
{
lean_object* v_toCold_2675_; lean_object* v_options_2676_; lean_object* v_inheritedTraceOptions_2677_; uint8_t v_hasTrace_2678_; lean_object* v___x_2679_; lean_object* v___y_2681_; lean_object* v___y_2682_; lean_object* v___y_2683_; lean_object* v___y_2684_; lean_object* v___y_2685_; lean_object* v___y_2686_; lean_object* v___y_2687_; lean_object* v___y_2688_; lean_object* v___y_2689_; lean_object* v___y_2690_; lean_object* v___y_2691_; 
v_toCold_2675_ = lean_ctor_get(v_a_2666_, 0);
v_options_2676_ = lean_ctor_get(v_toCold_2675_, 2);
v_inheritedTraceOptions_2677_ = lean_ctor_get(v_toCold_2675_, 11);
v_hasTrace_2678_ = lean_ctor_get_uint8(v_options_2676_, sizeof(void*)*1);
v___x_2679_ = l_Lean_Meta_Grind_Order_Cnstr_getWeight___redArg(v_c_2655_);
if (v_hasTrace_2678_ == 0)
{
v___y_2681_ = v_a_2657_;
v___y_2682_ = v_a_2658_;
v___y_2683_ = v_a_2659_;
v___y_2684_ = v_a_2660_;
v___y_2685_ = v_a_2661_;
v___y_2686_ = v_a_2662_;
v___y_2687_ = v_a_2663_;
v___y_2688_ = v_a_2664_;
v___y_2689_ = v_a_2665_;
v___y_2690_ = v_a_2666_;
v___y_2691_ = v_a_2667_;
goto v___jp_2680_;
}
else
{
lean_object* v___x_2700_; lean_object* v___x_2701_; uint8_t v___x_2702_; 
v___x_2700_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqFalse___closed__1));
v___x_2701_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqFalse___closed__2, &l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqFalse___closed__2_once, _init_l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqFalse___closed__2);
v___x_2702_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_2677_, v_options_2676_, v___x_2701_);
if (v___x_2702_ == 0)
{
v___y_2681_ = v_a_2657_;
v___y_2682_ = v_a_2658_;
v___y_2683_ = v_a_2659_;
v___y_2684_ = v_a_2660_;
v___y_2685_ = v_a_2661_;
v___y_2686_ = v_a_2662_;
v___y_2687_ = v_a_2663_;
v___y_2688_ = v_a_2664_;
v___y_2689_ = v_a_2665_;
v___y_2690_ = v_a_2666_;
v___y_2691_ = v_a_2667_;
goto v___jp_2680_;
}
else
{
lean_object* v___x_2703_; 
v___x_2703_ = l_Lean_Meta_Grind_Order_getExpr___redArg(v_u_2652_, v_a_2657_, v_a_2658_, v_a_2666_);
if (lean_obj_tag(v___x_2703_) == 0)
{
lean_object* v_a_2704_; lean_object* v___x_2705_; 
v_a_2704_ = lean_ctor_get(v___x_2703_, 0);
lean_inc(v_a_2704_);
lean_dec_ref_known(v___x_2703_, 1);
v___x_2705_ = l_Lean_Meta_Grind_Order_getExpr___redArg(v_v_2653_, v_a_2657_, v_a_2658_, v_a_2666_);
if (lean_obj_tag(v___x_2705_) == 0)
{
lean_object* v_a_2706_; lean_object* v___x_2707_; 
v_a_2706_ = lean_ctor_get(v___x_2705_, 0);
lean_inc(v_a_2706_);
lean_dec_ref_known(v___x_2705_, 1);
v___x_2707_ = l_Lean_Meta_Grind_Order_Cnstr_pp___redArg(v_c_2655_, v_a_2657_, v_a_2658_, v_a_2666_);
if (lean_obj_tag(v___x_2707_) == 0)
{
lean_object* v_a_2708_; lean_object* v_k_2709_; uint8_t v_strict_2710_; lean_object* v___y_2712_; lean_object* v___y_2713_; lean_object* v___x_2721_; lean_object* v___x_2722_; lean_object* v___x_2723_; lean_object* v___x_2724_; lean_object* v___x_2725_; lean_object* v___x_2726_; lean_object* v___y_2728_; 
v_a_2708_ = lean_ctor_get(v___x_2707_, 0);
lean_inc(v_a_2708_);
lean_dec_ref_known(v___x_2707_, 1);
v_k_2709_ = lean_ctor_get(v_k_2654_, 0);
v_strict_2710_ = lean_ctor_get_uint8(v_k_2654_, sizeof(void*)*1);
v___x_2721_ = l_Lean_MessageData_ofExpr(v_a_2704_);
v___x_2722_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqTrue___closed__4, &l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqTrue___closed__4_once, _init_l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqTrue___closed__4);
v___x_2723_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2723_, 0, v___x_2721_);
lean_ctor_set(v___x_2723_, 1, v___x_2722_);
v___x_2724_ = l_Lean_MessageData_ofExpr(v_a_2706_);
v___x_2725_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2725_, 0, v___x_2723_);
lean_ctor_set(v___x_2725_, 1, v___x_2724_);
v___x_2726_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2726_, 0, v___x_2725_);
lean_ctor_set(v___x_2726_, 1, v___x_2722_);
if (v_strict_2710_ == 0)
{
lean_object* v___x_2739_; 
v___x_2739_ = l_Int_repr(v_k_2709_);
v___y_2728_ = v___x_2739_;
goto v___jp_2727_;
}
else
{
lean_object* v___x_2740_; lean_object* v___x_2741_; lean_object* v___x_2742_; 
v___x_2740_ = l_Int_repr(v_k_2709_);
v___x_2741_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqTrue___closed__5));
v___x_2742_ = lean_string_append(v___x_2740_, v___x_2741_);
v___y_2728_ = v___x_2742_;
goto v___jp_2727_;
}
v___jp_2711_:
{
lean_object* v___x_2714_; lean_object* v___x_2715_; lean_object* v___x_2716_; lean_object* v___x_2717_; lean_object* v___x_2718_; lean_object* v___x_2719_; lean_object* v___x_2720_; 
v___x_2714_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2714_, 0, v___y_2713_);
v___x_2715_ = l_Lean_MessageData_ofFormat(v___x_2714_);
v___x_2716_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2716_, 0, v___y_2712_);
lean_ctor_set(v___x_2716_, 1, v___x_2715_);
v___x_2717_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqFalse___closed__4, &l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqFalse___closed__4_once, _init_l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqFalse___closed__4);
v___x_2718_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2718_, 0, v___x_2716_);
lean_ctor_set(v___x_2718_, 1, v___x_2717_);
v___x_2719_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2719_, 0, v___x_2718_);
lean_ctor_set(v___x_2719_, 1, v_a_2708_);
v___x_2720_ = l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate_spec__0___redArg(v___x_2700_, v___x_2719_, v_a_2664_, v_a_2665_, v_a_2666_, v_a_2667_);
if (lean_obj_tag(v___x_2720_) == 0)
{
lean_dec_ref_known(v___x_2720_, 1);
v___y_2681_ = v_a_2657_;
v___y_2682_ = v_a_2658_;
v___y_2683_ = v_a_2659_;
v___y_2684_ = v_a_2660_;
v___y_2685_ = v_a_2661_;
v___y_2686_ = v_a_2662_;
v___y_2687_ = v_a_2663_;
v___y_2688_ = v_a_2664_;
v___y_2689_ = v_a_2665_;
v___y_2690_ = v_a_2666_;
v___y_2691_ = v_a_2667_;
goto v___jp_2680_;
}
else
{
lean_dec_ref(v___x_2679_);
lean_del_object(v___x_2672_);
lean_dec_ref(v_e_2656_);
lean_dec_ref(v_c_2655_);
lean_dec(v_v_2653_);
lean_dec(v_u_2652_);
return v___x_2720_;
}
}
v___jp_2727_:
{
lean_object* v_k_2729_; uint8_t v_strict_2730_; lean_object* v___x_2731_; lean_object* v___x_2732_; lean_object* v___x_2733_; lean_object* v___x_2734_; 
v_k_2729_ = lean_ctor_get(v___x_2679_, 0);
v_strict_2730_ = lean_ctor_get_uint8(v___x_2679_, sizeof(void*)*1);
v___x_2731_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2731_, 0, v___y_2728_);
v___x_2732_ = l_Lean_MessageData_ofFormat(v___x_2731_);
v___x_2733_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2733_, 0, v___x_2726_);
lean_ctor_set(v___x_2733_, 1, v___x_2732_);
v___x_2734_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2734_, 0, v___x_2733_);
lean_ctor_set(v___x_2734_, 1, v___x_2722_);
if (v_strict_2730_ == 0)
{
lean_object* v___x_2735_; 
v___x_2735_ = l_Int_repr(v_k_2729_);
v___y_2712_ = v___x_2734_;
v___y_2713_ = v___x_2735_;
goto v___jp_2711_;
}
else
{
lean_object* v___x_2736_; lean_object* v___x_2737_; lean_object* v___x_2738_; 
v___x_2736_ = l_Int_repr(v_k_2729_);
v___x_2737_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqTrue___closed__5));
v___x_2738_ = lean_string_append(v___x_2736_, v___x_2737_);
v___y_2712_ = v___x_2734_;
v___y_2713_ = v___x_2738_;
goto v___jp_2711_;
}
}
}
else
{
lean_object* v_a_2743_; lean_object* v___x_2745_; uint8_t v_isShared_2746_; uint8_t v_isSharedCheck_2750_; 
lean_dec(v_a_2706_);
lean_dec(v_a_2704_);
lean_dec_ref(v___x_2679_);
lean_del_object(v___x_2672_);
lean_dec_ref(v_e_2656_);
lean_dec_ref(v_c_2655_);
lean_dec(v_v_2653_);
lean_dec(v_u_2652_);
v_a_2743_ = lean_ctor_get(v___x_2707_, 0);
v_isSharedCheck_2750_ = !lean_is_exclusive(v___x_2707_);
if (v_isSharedCheck_2750_ == 0)
{
v___x_2745_ = v___x_2707_;
v_isShared_2746_ = v_isSharedCheck_2750_;
goto v_resetjp_2744_;
}
else
{
lean_inc(v_a_2743_);
lean_dec(v___x_2707_);
v___x_2745_ = lean_box(0);
v_isShared_2746_ = v_isSharedCheck_2750_;
goto v_resetjp_2744_;
}
v_resetjp_2744_:
{
lean_object* v___x_2748_; 
if (v_isShared_2746_ == 0)
{
v___x_2748_ = v___x_2745_;
goto v_reusejp_2747_;
}
else
{
lean_object* v_reuseFailAlloc_2749_; 
v_reuseFailAlloc_2749_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2749_, 0, v_a_2743_);
v___x_2748_ = v_reuseFailAlloc_2749_;
goto v_reusejp_2747_;
}
v_reusejp_2747_:
{
return v___x_2748_;
}
}
}
}
else
{
lean_object* v_a_2751_; lean_object* v___x_2753_; uint8_t v_isShared_2754_; uint8_t v_isSharedCheck_2758_; 
lean_dec(v_a_2704_);
lean_dec_ref(v___x_2679_);
lean_del_object(v___x_2672_);
lean_dec_ref(v_e_2656_);
lean_dec_ref(v_c_2655_);
lean_dec(v_v_2653_);
lean_dec(v_u_2652_);
v_a_2751_ = lean_ctor_get(v___x_2705_, 0);
v_isSharedCheck_2758_ = !lean_is_exclusive(v___x_2705_);
if (v_isSharedCheck_2758_ == 0)
{
v___x_2753_ = v___x_2705_;
v_isShared_2754_ = v_isSharedCheck_2758_;
goto v_resetjp_2752_;
}
else
{
lean_inc(v_a_2751_);
lean_dec(v___x_2705_);
v___x_2753_ = lean_box(0);
v_isShared_2754_ = v_isSharedCheck_2758_;
goto v_resetjp_2752_;
}
v_resetjp_2752_:
{
lean_object* v___x_2756_; 
if (v_isShared_2754_ == 0)
{
v___x_2756_ = v___x_2753_;
goto v_reusejp_2755_;
}
else
{
lean_object* v_reuseFailAlloc_2757_; 
v_reuseFailAlloc_2757_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2757_, 0, v_a_2751_);
v___x_2756_ = v_reuseFailAlloc_2757_;
goto v_reusejp_2755_;
}
v_reusejp_2755_:
{
return v___x_2756_;
}
}
}
}
else
{
lean_object* v_a_2759_; lean_object* v___x_2761_; uint8_t v_isShared_2762_; uint8_t v_isSharedCheck_2766_; 
lean_dec_ref(v___x_2679_);
lean_del_object(v___x_2672_);
lean_dec_ref(v_e_2656_);
lean_dec_ref(v_c_2655_);
lean_dec(v_v_2653_);
lean_dec(v_u_2652_);
v_a_2759_ = lean_ctor_get(v___x_2703_, 0);
v_isSharedCheck_2766_ = !lean_is_exclusive(v___x_2703_);
if (v_isSharedCheck_2766_ == 0)
{
v___x_2761_ = v___x_2703_;
v_isShared_2762_ = v_isSharedCheck_2766_;
goto v_resetjp_2760_;
}
else
{
lean_inc(v_a_2759_);
lean_dec(v___x_2703_);
v___x_2761_ = lean_box(0);
v_isShared_2762_ = v_isSharedCheck_2766_;
goto v_resetjp_2760_;
}
v_resetjp_2760_:
{
lean_object* v___x_2764_; 
if (v_isShared_2762_ == 0)
{
v___x_2764_ = v___x_2761_;
goto v_reusejp_2763_;
}
else
{
lean_object* v_reuseFailAlloc_2765_; 
v_reuseFailAlloc_2765_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2765_, 0, v_a_2759_);
v___x_2764_ = v_reuseFailAlloc_2765_;
goto v_reusejp_2763_;
}
v_reusejp_2763_:
{
return v___x_2764_;
}
}
}
}
}
v___jp_2680_:
{
lean_object* v___x_2692_; uint8_t v___x_2693_; 
lean_inc_ref(v___x_2679_);
v___x_2692_ = l_Lean_Meta_Grind_Order_Weight_add(v_k_2654_, v___x_2679_);
v___x_2693_ = l_Lean_Meta_Grind_Order_Weight_isNeg(v___x_2692_);
lean_dec_ref(v___x_2692_);
if (v___x_2693_ == 0)
{
lean_object* v___x_2694_; lean_object* v___x_2696_; 
lean_dec_ref(v___x_2679_);
lean_dec_ref(v_e_2656_);
lean_dec_ref(v_c_2655_);
lean_dec(v_v_2653_);
lean_dec(v_u_2652_);
v___x_2694_ = lean_box(0);
if (v_isShared_2673_ == 0)
{
lean_ctor_set(v___x_2672_, 0, v___x_2694_);
v___x_2696_ = v___x_2672_;
goto v_reusejp_2695_;
}
else
{
lean_object* v_reuseFailAlloc_2697_; 
v_reuseFailAlloc_2697_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2697_, 0, v___x_2694_);
v___x_2696_ = v_reuseFailAlloc_2697_;
goto v_reusejp_2695_;
}
v_reusejp_2695_:
{
return v___x_2696_;
}
}
else
{
lean_object* v___x_2698_; lean_object* v___x_2699_; 
lean_del_object(v___x_2672_);
v___x_2698_ = lean_alloc_ctor(1, 5, 0);
lean_ctor_set(v___x_2698_, 0, v_c_2655_);
lean_ctor_set(v___x_2698_, 1, v_e_2656_);
lean_ctor_set(v___x_2698_, 2, v_u_2652_);
lean_ctor_set(v___x_2698_, 3, v_v_2653_);
lean_ctor_set(v___x_2698_, 4, v___x_2679_);
v___x_2699_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate(v___x_2698_, v___y_2681_, v___y_2682_, v___y_2683_, v___y_2684_, v___y_2685_, v___y_2686_, v___y_2687_, v___y_2688_, v___y_2689_, v___y_2690_, v___y_2691_);
return v___x_2699_;
}
}
}
else
{
lean_object* v___x_2767_; lean_object* v___x_2769_; 
lean_dec_ref(v_e_2656_);
lean_dec_ref(v_c_2655_);
lean_dec(v_v_2653_);
lean_dec(v_u_2652_);
v___x_2767_ = lean_box(0);
if (v_isShared_2673_ == 0)
{
lean_ctor_set(v___x_2672_, 0, v___x_2767_);
v___x_2769_ = v___x_2672_;
goto v_reusejp_2768_;
}
else
{
lean_object* v_reuseFailAlloc_2770_; 
v_reuseFailAlloc_2770_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2770_, 0, v___x_2767_);
v___x_2769_ = v_reuseFailAlloc_2770_;
goto v_reusejp_2768_;
}
v_reusejp_2768_:
{
return v___x_2769_;
}
}
}
}
else
{
lean_object* v_a_2772_; lean_object* v___x_2774_; uint8_t v_isShared_2775_; uint8_t v_isSharedCheck_2779_; 
lean_dec_ref(v_e_2656_);
lean_dec_ref(v_c_2655_);
lean_dec(v_v_2653_);
lean_dec(v_u_2652_);
v_a_2772_ = lean_ctor_get(v___x_2669_, 0);
v_isSharedCheck_2779_ = !lean_is_exclusive(v___x_2669_);
if (v_isSharedCheck_2779_ == 0)
{
v___x_2774_ = v___x_2669_;
v_isShared_2775_ = v_isSharedCheck_2779_;
goto v_resetjp_2773_;
}
else
{
lean_inc(v_a_2772_);
lean_dec(v___x_2669_);
v___x_2774_ = lean_box(0);
v_isShared_2775_ = v_isSharedCheck_2779_;
goto v_resetjp_2773_;
}
v_resetjp_2773_:
{
lean_object* v___x_2777_; 
if (v_isShared_2775_ == 0)
{
v___x_2777_ = v___x_2774_;
goto v_reusejp_2776_;
}
else
{
lean_object* v_reuseFailAlloc_2778_; 
v_reuseFailAlloc_2778_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2778_, 0, v_a_2772_);
v___x_2777_ = v_reuseFailAlloc_2778_;
goto v_reusejp_2776_;
}
v_reusejp_2776_:
{
return v___x_2777_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqFalse___boxed(lean_object** _args){
lean_object* v_u_2780_ = _args[0];
lean_object* v_v_2781_ = _args[1];
lean_object* v_k_2782_ = _args[2];
lean_object* v_c_2783_ = _args[3];
lean_object* v_e_2784_ = _args[4];
lean_object* v_a_2785_ = _args[5];
lean_object* v_a_2786_ = _args[6];
lean_object* v_a_2787_ = _args[7];
lean_object* v_a_2788_ = _args[8];
lean_object* v_a_2789_ = _args[9];
lean_object* v_a_2790_ = _args[10];
lean_object* v_a_2791_ = _args[11];
lean_object* v_a_2792_ = _args[12];
lean_object* v_a_2793_ = _args[13];
lean_object* v_a_2794_ = _args[14];
lean_object* v_a_2795_ = _args[15];
lean_object* v_a_2796_ = _args[16];
_start:
{
lean_object* v_res_2797_; 
v_res_2797_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqFalse(v_u_2780_, v_v_2781_, v_k_2782_, v_c_2783_, v_e_2784_, v_a_2785_, v_a_2786_, v_a_2787_, v_a_2788_, v_a_2789_, v_a_2790_, v_a_2791_, v_a_2792_, v_a_2793_, v_a_2794_, v_a_2795_);
lean_dec(v_a_2795_);
lean_dec_ref(v_a_2794_);
lean_dec(v_a_2793_);
lean_dec_ref(v_a_2792_);
lean_dec(v_a_2791_);
lean_dec_ref(v_a_2790_);
lean_dec(v_a_2789_);
lean_dec_ref(v_a_2788_);
lean_dec(v_a_2787_);
lean_dec(v_a_2786_);
lean_dec(v_a_2785_);
lean_dec_ref(v_k_2782_);
return v_res_2797_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_forEachCnstrsOf___lam__0(lean_object* v_f_2798_, lean_object* v_x_2799_, lean_object* v___y_2800_, lean_object* v___y_2801_, lean_object* v___y_2802_, lean_object* v___y_2803_, lean_object* v___y_2804_, lean_object* v___y_2805_, lean_object* v___y_2806_, lean_object* v___y_2807_, lean_object* v___y_2808_, lean_object* v___y_2809_, lean_object* v___y_2810_){
_start:
{
lean_object* v_fst_2812_; lean_object* v_snd_2813_; lean_object* v___x_2814_; 
v_fst_2812_ = lean_ctor_get(v_x_2799_, 0);
lean_inc(v_fst_2812_);
v_snd_2813_ = lean_ctor_get(v_x_2799_, 1);
lean_inc(v_snd_2813_);
lean_dec_ref(v_x_2799_);
lean_inc(v___y_2810_);
lean_inc_ref(v___y_2809_);
lean_inc(v___y_2808_);
lean_inc_ref(v___y_2807_);
lean_inc(v___y_2806_);
lean_inc_ref(v___y_2805_);
lean_inc(v___y_2804_);
lean_inc_ref(v___y_2803_);
lean_inc(v___y_2802_);
lean_inc(v___y_2801_);
lean_inc(v___y_2800_);
v___x_2814_ = lean_apply_14(v_f_2798_, v_fst_2812_, v_snd_2813_, v___y_2800_, v___y_2801_, v___y_2802_, v___y_2803_, v___y_2804_, v___y_2805_, v___y_2806_, v___y_2807_, v___y_2808_, v___y_2809_, v___y_2810_, lean_box(0));
return v___x_2814_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_forEachCnstrsOf___lam__0___boxed(lean_object* v_f_2815_, lean_object* v_x_2816_, lean_object* v___y_2817_, lean_object* v___y_2818_, lean_object* v___y_2819_, lean_object* v___y_2820_, lean_object* v___y_2821_, lean_object* v___y_2822_, lean_object* v___y_2823_, lean_object* v___y_2824_, lean_object* v___y_2825_, lean_object* v___y_2826_, lean_object* v___y_2827_, lean_object* v___y_2828_){
_start:
{
lean_object* v_res_2829_; 
v_res_2829_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_forEachCnstrsOf___lam__0(v_f_2815_, v_x_2816_, v___y_2817_, v___y_2818_, v___y_2819_, v___y_2820_, v___y_2821_, v___y_2822_, v___y_2823_, v___y_2824_, v___y_2825_, v___y_2826_, v___y_2827_);
lean_dec(v___y_2827_);
lean_dec_ref(v___y_2826_);
lean_dec(v___y_2825_);
lean_dec_ref(v___y_2824_);
lean_dec(v___y_2823_);
lean_dec_ref(v___y_2822_);
lean_dec(v___y_2821_);
lean_dec_ref(v___y_2820_);
lean_dec(v___y_2819_);
lean_dec(v___y_2818_);
lean_dec(v___y_2817_);
return v_res_2829_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_forEachCnstrsOf___closed__0(void){
_start:
{
lean_object* v___x_2830_; 
v___x_2830_ = l_instMonadEIO___redArg();
return v___x_2830_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_forEachCnstrsOf___closed__1(void){
_start:
{
lean_object* v___x_2831_; lean_object* v___x_2832_; 
v___x_2831_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_forEachCnstrsOf___closed__0, &l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_forEachCnstrsOf___closed__0_once, _init_l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_forEachCnstrsOf___closed__0);
v___x_2832_ = l_StateRefT_x27_instMonad___redArg(v___x_2831_);
return v___x_2832_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_forEachCnstrsOf___closed__8(void){
_start:
{
lean_object* v___x_2840_; lean_object* v___f_2841_; 
v___x_2840_ = lean_alloc_closure((void*)(l_instDecidableEqNat___boxed), 2, 0);
v___f_2841_ = lean_alloc_closure((void*)(l_instBEqOfDecidableEq___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_2841_, 0, v___x_2840_);
return v___f_2841_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_forEachCnstrsOf___closed__9(void){
_start:
{
lean_object* v___f_2842_; lean_object* v___f_2843_; 
v___f_2842_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_forEachCnstrsOf___closed__8, &l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_forEachCnstrsOf___closed__8_once, _init_l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_forEachCnstrsOf___closed__8);
v___f_2843_ = lean_alloc_closure((void*)(l_instBEqProd___redArg___lam__0___boxed), 4, 2);
lean_closure_set(v___f_2843_, 0, v___f_2842_);
lean_closure_set(v___f_2843_, 1, v___f_2842_);
return v___f_2843_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_forEachCnstrsOf(lean_object* v_u_2844_, lean_object* v_v_2845_, lean_object* v_f_2846_, lean_object* v_a_2847_, lean_object* v_a_2848_, lean_object* v_a_2849_, lean_object* v_a_2850_, lean_object* v_a_2851_, lean_object* v_a_2852_, lean_object* v_a_2853_, lean_object* v_a_2854_, lean_object* v_a_2855_, lean_object* v_a_2856_, lean_object* v_a_2857_){
_start:
{
lean_object* v___x_2859_; lean_object* v_toApplicative_2860_; lean_object* v_toFunctor_2861_; lean_object* v_toSeq_2862_; lean_object* v_toSeqLeft_2863_; lean_object* v_toSeqRight_2864_; lean_object* v___f_2865_; lean_object* v___f_2866_; lean_object* v___f_2867_; lean_object* v___f_2868_; lean_object* v___x_2869_; lean_object* v___f_2870_; lean_object* v___f_2871_; lean_object* v___f_2872_; lean_object* v___x_2873_; lean_object* v___x_2874_; lean_object* v___x_2875_; lean_object* v_toApplicative_2876_; lean_object* v___x_2878_; uint8_t v_isShared_2879_; uint8_t v_isSharedCheck_2944_; 
v___x_2859_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_forEachCnstrsOf___closed__1, &l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_forEachCnstrsOf___closed__1_once, _init_l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_forEachCnstrsOf___closed__1);
v_toApplicative_2860_ = lean_ctor_get(v___x_2859_, 0);
v_toFunctor_2861_ = lean_ctor_get(v_toApplicative_2860_, 0);
v_toSeq_2862_ = lean_ctor_get(v_toApplicative_2860_, 2);
v_toSeqLeft_2863_ = lean_ctor_get(v_toApplicative_2860_, 3);
v_toSeqRight_2864_ = lean_ctor_get(v_toApplicative_2860_, 4);
v___f_2865_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_forEachCnstrsOf___closed__2));
v___f_2866_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_forEachCnstrsOf___closed__3));
lean_inc_ref_n(v_toFunctor_2861_, 2);
v___f_2867_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_2867_, 0, v_toFunctor_2861_);
v___f_2868_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_2868_, 0, v_toFunctor_2861_);
v___x_2869_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2869_, 0, v___f_2867_);
lean_ctor_set(v___x_2869_, 1, v___f_2868_);
lean_inc(v_toSeqRight_2864_);
v___f_2870_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_2870_, 0, v_toSeqRight_2864_);
lean_inc(v_toSeqLeft_2863_);
v___f_2871_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_2871_, 0, v_toSeqLeft_2863_);
lean_inc(v_toSeq_2862_);
v___f_2872_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_2872_, 0, v_toSeq_2862_);
v___x_2873_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2873_, 0, v___x_2869_);
lean_ctor_set(v___x_2873_, 1, v___f_2865_);
lean_ctor_set(v___x_2873_, 2, v___f_2872_);
lean_ctor_set(v___x_2873_, 3, v___f_2871_);
lean_ctor_set(v___x_2873_, 4, v___f_2870_);
v___x_2874_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2874_, 0, v___x_2873_);
lean_ctor_set(v___x_2874_, 1, v___f_2866_);
v___x_2875_ = l_StateRefT_x27_instMonad___redArg(v___x_2874_);
v_toApplicative_2876_ = lean_ctor_get(v___x_2875_, 0);
v_isSharedCheck_2944_ = !lean_is_exclusive(v___x_2875_);
if (v_isSharedCheck_2944_ == 0)
{
lean_object* v_unused_2945_; 
v_unused_2945_ = lean_ctor_get(v___x_2875_, 1);
lean_dec(v_unused_2945_);
v___x_2878_ = v___x_2875_;
v_isShared_2879_ = v_isSharedCheck_2944_;
goto v_resetjp_2877_;
}
else
{
lean_inc(v_toApplicative_2876_);
lean_dec(v___x_2875_);
v___x_2878_ = lean_box(0);
v_isShared_2879_ = v_isSharedCheck_2944_;
goto v_resetjp_2877_;
}
v_resetjp_2877_:
{
lean_object* v_toFunctor_2880_; lean_object* v_toSeq_2881_; lean_object* v_toSeqLeft_2882_; lean_object* v_toSeqRight_2883_; lean_object* v___x_2885_; uint8_t v_isShared_2886_; uint8_t v_isSharedCheck_2942_; 
v_toFunctor_2880_ = lean_ctor_get(v_toApplicative_2876_, 0);
v_toSeq_2881_ = lean_ctor_get(v_toApplicative_2876_, 2);
v_toSeqLeft_2882_ = lean_ctor_get(v_toApplicative_2876_, 3);
v_toSeqRight_2883_ = lean_ctor_get(v_toApplicative_2876_, 4);
v_isSharedCheck_2942_ = !lean_is_exclusive(v_toApplicative_2876_);
if (v_isSharedCheck_2942_ == 0)
{
lean_object* v_unused_2943_; 
v_unused_2943_ = lean_ctor_get(v_toApplicative_2876_, 1);
lean_dec(v_unused_2943_);
v___x_2885_ = v_toApplicative_2876_;
v_isShared_2886_ = v_isSharedCheck_2942_;
goto v_resetjp_2884_;
}
else
{
lean_inc(v_toSeqRight_2883_);
lean_inc(v_toSeqLeft_2882_);
lean_inc(v_toSeq_2881_);
lean_inc(v_toFunctor_2880_);
lean_dec(v_toApplicative_2876_);
v___x_2885_ = lean_box(0);
v_isShared_2886_ = v_isSharedCheck_2942_;
goto v_resetjp_2884_;
}
v_resetjp_2884_:
{
lean_object* v___f_2887_; lean_object* v___f_2888_; lean_object* v___f_2889_; lean_object* v___f_2890_; lean_object* v___f_2891_; lean_object* v___x_2892_; lean_object* v___f_2893_; lean_object* v___f_2894_; lean_object* v___f_2895_; lean_object* v___x_2897_; 
v___f_2887_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_forEachCnstrsOf___lam__0___boxed), 14, 1);
lean_closure_set(v___f_2887_, 0, v_f_2846_);
v___f_2888_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_forEachCnstrsOf___closed__4));
v___f_2889_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_forEachCnstrsOf___closed__5));
lean_inc_ref(v_toFunctor_2880_);
v___f_2890_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_2890_, 0, v_toFunctor_2880_);
v___f_2891_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_2891_, 0, v_toFunctor_2880_);
v___x_2892_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2892_, 0, v___f_2890_);
lean_ctor_set(v___x_2892_, 1, v___f_2891_);
v___f_2893_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_2893_, 0, v_toSeqRight_2883_);
v___f_2894_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_2894_, 0, v_toSeqLeft_2882_);
v___f_2895_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_2895_, 0, v_toSeq_2881_);
if (v_isShared_2886_ == 0)
{
lean_ctor_set(v___x_2885_, 4, v___f_2893_);
lean_ctor_set(v___x_2885_, 3, v___f_2894_);
lean_ctor_set(v___x_2885_, 2, v___f_2895_);
lean_ctor_set(v___x_2885_, 1, v___f_2888_);
lean_ctor_set(v___x_2885_, 0, v___x_2892_);
v___x_2897_ = v___x_2885_;
goto v_reusejp_2896_;
}
else
{
lean_object* v_reuseFailAlloc_2941_; 
v_reuseFailAlloc_2941_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2941_, 0, v___x_2892_);
lean_ctor_set(v_reuseFailAlloc_2941_, 1, v___f_2888_);
lean_ctor_set(v_reuseFailAlloc_2941_, 2, v___f_2895_);
lean_ctor_set(v_reuseFailAlloc_2941_, 3, v___f_2894_);
lean_ctor_set(v_reuseFailAlloc_2941_, 4, v___f_2893_);
v___x_2897_ = v_reuseFailAlloc_2941_;
goto v_reusejp_2896_;
}
v_reusejp_2896_:
{
lean_object* v___x_2899_; 
if (v_isShared_2879_ == 0)
{
lean_ctor_set(v___x_2878_, 1, v___f_2889_);
lean_ctor_set(v___x_2878_, 0, v___x_2897_);
v___x_2899_ = v___x_2878_;
goto v_reusejp_2898_;
}
else
{
lean_object* v_reuseFailAlloc_2940_; 
v_reuseFailAlloc_2940_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2940_, 0, v___x_2897_);
lean_ctor_set(v_reuseFailAlloc_2940_, 1, v___f_2889_);
v___x_2899_ = v_reuseFailAlloc_2940_;
goto v_reusejp_2898_;
}
v_reusejp_2898_:
{
lean_object* v___x_2900_; lean_object* v___x_2901_; lean_object* v___x_2902_; lean_object* v___x_2903_; lean_object* v___x_2904_; lean_object* v___x_2905_; lean_object* v___x_2906_; lean_object* v___f_2907_; lean_object* v___x_2908_; 
v___x_2900_ = l_StateRefT_x27_instMonad___redArg(v___x_2899_);
v___x_2901_ = l_ReaderT_instMonad___redArg(v___x_2900_);
v___x_2902_ = l_StateRefT_x27_instMonad___redArg(v___x_2901_);
v___x_2903_ = l_ReaderT_instMonad___redArg(v___x_2902_);
v___x_2904_ = l_ReaderT_instMonad___redArg(v___x_2903_);
v___x_2905_ = l_StateRefT_x27_instMonad___redArg(v___x_2904_);
v___x_2906_ = l_ReaderT_instMonad___redArg(v___x_2905_);
v___f_2907_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_forEachCnstrsOf___closed__7));
v___x_2908_ = l_Lean_Meta_Grind_Order_getStruct___redArg(v_a_2847_, v_a_2848_, v_a_2856_);
if (lean_obj_tag(v___x_2908_) == 0)
{
lean_object* v_a_2909_; lean_object* v___x_2911_; uint8_t v_isShared_2912_; uint8_t v_isSharedCheck_2931_; 
v_a_2909_ = lean_ctor_get(v___x_2908_, 0);
v_isSharedCheck_2931_ = !lean_is_exclusive(v___x_2908_);
if (v_isSharedCheck_2931_ == 0)
{
v___x_2911_ = v___x_2908_;
v_isShared_2912_ = v_isSharedCheck_2931_;
goto v_resetjp_2910_;
}
else
{
lean_inc(v_a_2909_);
lean_dec(v___x_2908_);
v___x_2911_ = lean_box(0);
v_isShared_2912_ = v_isSharedCheck_2931_;
goto v_resetjp_2910_;
}
v_resetjp_2910_:
{
lean_object* v___f_2913_; lean_object* v_cnstrsOf_2914_; lean_object* v___x_2915_; lean_object* v___x_2916_; 
v___f_2913_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_forEachCnstrsOf___closed__9, &l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_forEachCnstrsOf___closed__9_once, _init_l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_forEachCnstrsOf___closed__9);
v_cnstrsOf_2914_ = lean_ctor_get(v_a_2909_, 4);
lean_inc_ref(v_cnstrsOf_2914_);
lean_dec(v_a_2909_);
v___x_2915_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2915_, 0, v_u_2844_);
lean_ctor_set(v___x_2915_, 1, v_v_2845_);
v___x_2916_ = l_Lean_PersistentHashMap_find_x3f___redArg(v___f_2913_, v___f_2907_, v_cnstrsOf_2914_, v___x_2915_);
lean_dec_ref(v_cnstrsOf_2914_);
if (lean_obj_tag(v___x_2916_) == 1)
{
lean_object* v___f_2917_; lean_object* v_val_2918_; lean_object* v___f_2919_; lean_object* v___f_2920_; lean_object* v___f_2921_; lean_object* v___f_2922_; lean_object* v___f_2923_; lean_object* v___f_2924_; lean_object* v___x_1500__overap_2925_; lean_object* v___x_2926_; 
lean_del_object(v___x_2911_);
v___f_2917_ = lean_ctor_get(v___x_2906_, 0);
lean_inc_ref(v___f_2917_);
v_val_2918_ = lean_ctor_get(v___x_2916_, 0);
lean_inc(v_val_2918_);
lean_dec_ref_known(v___x_2916_, 1);
v___f_2919_ = lean_ctor_get(v___x_2906_, 1);
lean_inc(v___f_2919_);
lean_dec_ref(v___x_2906_);
v___f_2920_ = lean_ctor_get(v___f_2917_, 0);
lean_inc_ref(v___f_2920_);
v___f_2921_ = lean_ctor_get(v___f_2917_, 1);
lean_inc(v___f_2921_);
v___f_2922_ = lean_ctor_get(v___f_2917_, 2);
lean_inc(v___f_2922_);
v___f_2923_ = lean_ctor_get(v___f_2917_, 3);
lean_inc(v___f_2923_);
v___f_2924_ = lean_ctor_get(v___f_2917_, 4);
lean_inc(v___f_2924_);
lean_dec_ref(v___f_2917_);
v___x_1500__overap_2925_ = l_List_forM___flat___redArg(v___f_2920_, v___f_2921_, v___f_2922_, v___f_2923_, v___f_2924_, v___f_2919_, v_val_2918_, v___f_2887_);
lean_inc(v_a_2857_);
lean_inc_ref(v_a_2856_);
lean_inc(v_a_2855_);
lean_inc_ref(v_a_2854_);
lean_inc(v_a_2853_);
lean_inc_ref(v_a_2852_);
lean_inc(v_a_2851_);
lean_inc_ref(v_a_2850_);
lean_inc(v_a_2849_);
lean_inc(v_a_2848_);
lean_inc(v_a_2847_);
v___x_2926_ = lean_apply_12(v___x_1500__overap_2925_, v_a_2847_, v_a_2848_, v_a_2849_, v_a_2850_, v_a_2851_, v_a_2852_, v_a_2853_, v_a_2854_, v_a_2855_, v_a_2856_, v_a_2857_, lean_box(0));
return v___x_2926_;
}
else
{
lean_object* v___x_2927_; lean_object* v___x_2929_; 
lean_dec(v___x_2916_);
lean_dec_ref(v___x_2906_);
lean_dec_ref(v___f_2887_);
v___x_2927_ = lean_box(0);
if (v_isShared_2912_ == 0)
{
lean_ctor_set(v___x_2911_, 0, v___x_2927_);
v___x_2929_ = v___x_2911_;
goto v_reusejp_2928_;
}
else
{
lean_object* v_reuseFailAlloc_2930_; 
v_reuseFailAlloc_2930_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2930_, 0, v___x_2927_);
v___x_2929_ = v_reuseFailAlloc_2930_;
goto v_reusejp_2928_;
}
v_reusejp_2928_:
{
return v___x_2929_;
}
}
}
}
else
{
lean_object* v_a_2932_; lean_object* v___x_2934_; uint8_t v_isShared_2935_; uint8_t v_isSharedCheck_2939_; 
lean_dec_ref(v___x_2906_);
lean_dec_ref(v___f_2887_);
lean_dec(v_v_2845_);
lean_dec(v_u_2844_);
v_a_2932_ = lean_ctor_get(v___x_2908_, 0);
v_isSharedCheck_2939_ = !lean_is_exclusive(v___x_2908_);
if (v_isSharedCheck_2939_ == 0)
{
v___x_2934_ = v___x_2908_;
v_isShared_2935_ = v_isSharedCheck_2939_;
goto v_resetjp_2933_;
}
else
{
lean_inc(v_a_2932_);
lean_dec(v___x_2908_);
v___x_2934_ = lean_box(0);
v_isShared_2935_ = v_isSharedCheck_2939_;
goto v_resetjp_2933_;
}
v_resetjp_2933_:
{
lean_object* v___x_2937_; 
if (v_isShared_2935_ == 0)
{
v___x_2937_ = v___x_2934_;
goto v_reusejp_2936_;
}
else
{
lean_object* v_reuseFailAlloc_2938_; 
v_reuseFailAlloc_2938_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2938_, 0, v_a_2932_);
v___x_2937_ = v_reuseFailAlloc_2938_;
goto v_reusejp_2936_;
}
v_reusejp_2936_:
{
return v___x_2937_;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_forEachCnstrsOf___boxed(lean_object* v_u_2946_, lean_object* v_v_2947_, lean_object* v_f_2948_, lean_object* v_a_2949_, lean_object* v_a_2950_, lean_object* v_a_2951_, lean_object* v_a_2952_, lean_object* v_a_2953_, lean_object* v_a_2954_, lean_object* v_a_2955_, lean_object* v_a_2956_, lean_object* v_a_2957_, lean_object* v_a_2958_, lean_object* v_a_2959_, lean_object* v_a_2960_){
_start:
{
lean_object* v_res_2961_; 
v_res_2961_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_forEachCnstrsOf(v_u_2946_, v_v_2947_, v_f_2948_, v_a_2949_, v_a_2950_, v_a_2951_, v_a_2952_, v_a_2953_, v_a_2954_, v_a_2955_, v_a_2956_, v_a_2957_, v_a_2958_, v_a_2959_);
lean_dec(v_a_2959_);
lean_dec_ref(v_a_2958_);
lean_dec(v_a_2957_);
lean_dec_ref(v_a_2956_);
lean_dec(v_a_2955_);
lean_dec_ref(v_a_2954_);
lean_dec(v_a_2953_);
lean_dec_ref(v_a_2952_);
lean_dec(v_a_2951_);
lean_dec(v_a_2950_);
lean_dec(v_a_2949_);
return v_res_2961_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqCore_getOriginal_x3f___redArg(lean_object* v_e_2962_, lean_object* v_a_2963_, lean_object* v_a_2964_){
_start:
{
lean_object* v___x_2966_; 
v___x_2966_ = l_Lean_Meta_Grind_Order_get_x27___redArg(v_a_2963_, v_a_2964_);
if (lean_obj_tag(v___x_2966_) == 0)
{
lean_object* v_a_2967_; lean_object* v___x_2969_; uint8_t v_isShared_2970_; uint8_t v_isSharedCheck_2989_; 
v_a_2967_ = lean_ctor_get(v___x_2966_, 0);
v_isSharedCheck_2989_ = !lean_is_exclusive(v___x_2966_);
if (v_isSharedCheck_2989_ == 0)
{
v___x_2969_ = v___x_2966_;
v_isShared_2970_ = v_isSharedCheck_2989_;
goto v_resetjp_2968_;
}
else
{
lean_inc(v_a_2967_);
lean_dec(v___x_2966_);
v___x_2969_ = lean_box(0);
v_isShared_2970_ = v_isSharedCheck_2989_;
goto v_resetjp_2968_;
}
v_resetjp_2968_:
{
lean_object* v_termMapInv_2971_; lean_object* v___x_2972_; 
v_termMapInv_2971_ = lean_ctor_get(v_a_2967_, 4);
lean_inc_ref(v_termMapInv_2971_);
lean_dec(v_a_2967_);
v___x_2972_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_propagateEqTrue_spec__0___redArg(v_termMapInv_2971_, v_e_2962_);
lean_dec_ref(v_termMapInv_2971_);
if (lean_obj_tag(v___x_2972_) == 1)
{
lean_object* v_val_2973_; lean_object* v___x_2975_; uint8_t v_isShared_2976_; uint8_t v_isSharedCheck_2984_; 
v_val_2973_ = lean_ctor_get(v___x_2972_, 0);
v_isSharedCheck_2984_ = !lean_is_exclusive(v___x_2972_);
if (v_isSharedCheck_2984_ == 0)
{
v___x_2975_ = v___x_2972_;
v_isShared_2976_ = v_isSharedCheck_2984_;
goto v_resetjp_2974_;
}
else
{
lean_inc(v_val_2973_);
lean_dec(v___x_2972_);
v___x_2975_ = lean_box(0);
v_isShared_2976_ = v_isSharedCheck_2984_;
goto v_resetjp_2974_;
}
v_resetjp_2974_:
{
lean_object* v_fst_2977_; lean_object* v___x_2979_; 
v_fst_2977_ = lean_ctor_get(v_val_2973_, 0);
lean_inc(v_fst_2977_);
lean_dec(v_val_2973_);
if (v_isShared_2976_ == 0)
{
lean_ctor_set(v___x_2975_, 0, v_fst_2977_);
v___x_2979_ = v___x_2975_;
goto v_reusejp_2978_;
}
else
{
lean_object* v_reuseFailAlloc_2983_; 
v_reuseFailAlloc_2983_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2983_, 0, v_fst_2977_);
v___x_2979_ = v_reuseFailAlloc_2983_;
goto v_reusejp_2978_;
}
v_reusejp_2978_:
{
lean_object* v___x_2981_; 
if (v_isShared_2970_ == 0)
{
lean_ctor_set(v___x_2969_, 0, v___x_2979_);
v___x_2981_ = v___x_2969_;
goto v_reusejp_2980_;
}
else
{
lean_object* v_reuseFailAlloc_2982_; 
v_reuseFailAlloc_2982_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2982_, 0, v___x_2979_);
v___x_2981_ = v_reuseFailAlloc_2982_;
goto v_reusejp_2980_;
}
v_reusejp_2980_:
{
return v___x_2981_;
}
}
}
}
else
{
lean_object* v___x_2985_; lean_object* v___x_2987_; 
lean_dec(v___x_2972_);
v___x_2985_ = lean_box(0);
if (v_isShared_2970_ == 0)
{
lean_ctor_set(v___x_2969_, 0, v___x_2985_);
v___x_2987_ = v___x_2969_;
goto v_reusejp_2986_;
}
else
{
lean_object* v_reuseFailAlloc_2988_; 
v_reuseFailAlloc_2988_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2988_, 0, v___x_2985_);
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
v_a_2990_ = lean_ctor_get(v___x_2966_, 0);
v_isSharedCheck_2997_ = !lean_is_exclusive(v___x_2966_);
if (v_isSharedCheck_2997_ == 0)
{
v___x_2992_ = v___x_2966_;
v_isShared_2993_ = v_isSharedCheck_2997_;
goto v_resetjp_2991_;
}
else
{
lean_inc(v_a_2990_);
lean_dec(v___x_2966_);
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
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqCore_getOriginal_x3f___redArg___boxed(lean_object* v_e_2998_, lean_object* v_a_2999_, lean_object* v_a_3000_, lean_object* v_a_3001_){
_start:
{
lean_object* v_res_3002_; 
v_res_3002_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqCore_getOriginal_x3f___redArg(v_e_2998_, v_a_2999_, v_a_3000_);
lean_dec_ref(v_a_3000_);
lean_dec(v_a_2999_);
lean_dec_ref(v_e_2998_);
return v_res_3002_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqCore_getOriginal_x3f(lean_object* v_e_3003_, lean_object* v_a_3004_, lean_object* v_a_3005_, lean_object* v_a_3006_, lean_object* v_a_3007_, lean_object* v_a_3008_, lean_object* v_a_3009_, lean_object* v_a_3010_, lean_object* v_a_3011_, lean_object* v_a_3012_, lean_object* v_a_3013_){
_start:
{
lean_object* v___x_3015_; 
v___x_3015_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqCore_getOriginal_x3f___redArg(v_e_3003_, v_a_3004_, v_a_3012_);
return v___x_3015_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqCore_getOriginal_x3f___boxed(lean_object* v_e_3016_, lean_object* v_a_3017_, lean_object* v_a_3018_, lean_object* v_a_3019_, lean_object* v_a_3020_, lean_object* v_a_3021_, lean_object* v_a_3022_, lean_object* v_a_3023_, lean_object* v_a_3024_, lean_object* v_a_3025_, lean_object* v_a_3026_, lean_object* v_a_3027_){
_start:
{
lean_object* v_res_3028_; 
v_res_3028_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqCore_getOriginal_x3f(v_e_3016_, v_a_3017_, v_a_3018_, v_a_3019_, v_a_3020_, v_a_3021_, v_a_3022_, v_a_3023_, v_a_3024_, v_a_3025_, v_a_3026_);
lean_dec(v_a_3026_);
lean_dec_ref(v_a_3025_);
lean_dec(v_a_3024_);
lean_dec_ref(v_a_3023_);
lean_dec(v_a_3022_);
lean_dec_ref(v_a_3021_);
lean_dec(v_a_3020_);
lean_dec_ref(v_a_3019_);
lean_dec(v_a_3018_);
lean_dec(v_a_3017_);
lean_dec_ref(v_e_3016_);
return v_res_3028_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqCore(lean_object* v_u_3029_, lean_object* v_v_3030_, lean_object* v_a_3031_, lean_object* v_a_3032_, lean_object* v_a_3033_, lean_object* v_a_3034_, lean_object* v_a_3035_, lean_object* v_a_3036_, lean_object* v_a_3037_, lean_object* v_a_3038_, lean_object* v_a_3039_, lean_object* v_a_3040_, lean_object* v_a_3041_){
_start:
{
lean_object* v___x_3046_; 
v___x_3046_ = l_Lean_Meta_Grind_Order_getExpr___redArg(v_u_3029_, v_a_3031_, v_a_3032_, v_a_3040_);
if (lean_obj_tag(v___x_3046_) == 0)
{
lean_object* v_a_3047_; lean_object* v___x_3048_; 
v_a_3047_ = lean_ctor_get(v___x_3046_, 0);
lean_inc(v_a_3047_);
lean_dec_ref_known(v___x_3046_, 1);
v___x_3048_ = l_Lean_Meta_Grind_Order_getExpr___redArg(v_v_3030_, v_a_3031_, v_a_3032_, v_a_3040_);
if (lean_obj_tag(v___x_3048_) == 0)
{
lean_object* v_a_3049_; lean_object* v___x_3132_; 
v_a_3049_ = lean_ctor_get(v___x_3048_, 0);
lean_inc(v_a_3049_);
lean_dec_ref_known(v___x_3048_, 1);
v___x_3132_ = l_Lean_Meta_Grind_alreadyInternalized___redArg(v_a_3047_, v_a_3032_);
if (lean_obj_tag(v___x_3132_) == 0)
{
lean_object* v_a_3133_; uint8_t v___x_3134_; 
v_a_3133_ = lean_ctor_get(v___x_3132_, 0);
lean_inc(v_a_3133_);
lean_dec_ref_known(v___x_3132_, 1);
v___x_3134_ = lean_unbox(v_a_3133_);
lean_dec(v_a_3133_);
if (v___x_3134_ == 0)
{
goto v___jp_3050_;
}
else
{
lean_object* v___x_3135_; 
v___x_3135_ = l_Lean_Meta_Grind_alreadyInternalized___redArg(v_a_3049_, v_a_3032_);
if (lean_obj_tag(v___x_3135_) == 0)
{
lean_object* v_a_3136_; uint8_t v___x_3137_; 
v_a_3136_ = lean_ctor_get(v___x_3135_, 0);
lean_inc(v_a_3136_);
lean_dec_ref_known(v___x_3135_, 1);
v___x_3137_ = lean_unbox(v_a_3136_);
lean_dec(v_a_3136_);
if (v___x_3137_ == 0)
{
goto v___jp_3050_;
}
else
{
lean_object* v___x_3138_; 
v___x_3138_ = l_Lean_Meta_Grind_isEqv___redArg(v_a_3047_, v_a_3049_, v_a_3032_);
lean_dec(v_a_3049_);
lean_dec(v_a_3047_);
if (lean_obj_tag(v___x_3138_) == 0)
{
lean_object* v_a_3139_; lean_object* v___x_3141_; uint8_t v_isShared_3142_; uint8_t v_isSharedCheck_3150_; 
v_a_3139_ = lean_ctor_get(v___x_3138_, 0);
v_isSharedCheck_3150_ = !lean_is_exclusive(v___x_3138_);
if (v_isSharedCheck_3150_ == 0)
{
v___x_3141_ = v___x_3138_;
v_isShared_3142_ = v_isSharedCheck_3150_;
goto v_resetjp_3140_;
}
else
{
lean_inc(v_a_3139_);
lean_dec(v___x_3138_);
v___x_3141_ = lean_box(0);
v_isShared_3142_ = v_isSharedCheck_3150_;
goto v_resetjp_3140_;
}
v_resetjp_3140_:
{
uint8_t v___x_3143_; 
v___x_3143_ = lean_unbox(v_a_3139_);
lean_dec(v_a_3139_);
if (v___x_3143_ == 0)
{
lean_object* v___x_3144_; lean_object* v___x_3145_; 
lean_del_object(v___x_3141_);
v___x_3144_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_3144_, 0, v_u_3029_);
lean_ctor_set(v___x_3144_, 1, v_v_3030_);
v___x_3145_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate(v___x_3144_, v_a_3031_, v_a_3032_, v_a_3033_, v_a_3034_, v_a_3035_, v_a_3036_, v_a_3037_, v_a_3038_, v_a_3039_, v_a_3040_, v_a_3041_);
return v___x_3145_;
}
else
{
lean_object* v___x_3146_; lean_object* v___x_3148_; 
lean_dec(v_v_3030_);
lean_dec(v_u_3029_);
v___x_3146_ = lean_box(0);
if (v_isShared_3142_ == 0)
{
lean_ctor_set(v___x_3141_, 0, v___x_3146_);
v___x_3148_ = v___x_3141_;
goto v_reusejp_3147_;
}
else
{
lean_object* v_reuseFailAlloc_3149_; 
v_reuseFailAlloc_3149_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3149_, 0, v___x_3146_);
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
lean_dec(v_v_3030_);
lean_dec(v_u_3029_);
v_a_3151_ = lean_ctor_get(v___x_3138_, 0);
v_isSharedCheck_3158_ = !lean_is_exclusive(v___x_3138_);
if (v_isSharedCheck_3158_ == 0)
{
v___x_3153_ = v___x_3138_;
v_isShared_3154_ = v_isSharedCheck_3158_;
goto v_resetjp_3152_;
}
else
{
lean_inc(v_a_3151_);
lean_dec(v___x_3138_);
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
}
else
{
lean_object* v_a_3159_; lean_object* v___x_3161_; uint8_t v_isShared_3162_; uint8_t v_isSharedCheck_3166_; 
lean_dec(v_a_3049_);
lean_dec(v_a_3047_);
lean_dec(v_v_3030_);
lean_dec(v_u_3029_);
v_a_3159_ = lean_ctor_get(v___x_3135_, 0);
v_isSharedCheck_3166_ = !lean_is_exclusive(v___x_3135_);
if (v_isSharedCheck_3166_ == 0)
{
v___x_3161_ = v___x_3135_;
v_isShared_3162_ = v_isSharedCheck_3166_;
goto v_resetjp_3160_;
}
else
{
lean_inc(v_a_3159_);
lean_dec(v___x_3135_);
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
}
else
{
lean_object* v_a_3167_; lean_object* v___x_3169_; uint8_t v_isShared_3170_; uint8_t v_isSharedCheck_3174_; 
lean_dec(v_a_3049_);
lean_dec(v_a_3047_);
lean_dec(v_v_3030_);
lean_dec(v_u_3029_);
v_a_3167_ = lean_ctor_get(v___x_3132_, 0);
v_isSharedCheck_3174_ = !lean_is_exclusive(v___x_3132_);
if (v_isSharedCheck_3174_ == 0)
{
v___x_3169_ = v___x_3132_;
v_isShared_3170_ = v_isSharedCheck_3174_;
goto v_resetjp_3168_;
}
else
{
lean_inc(v_a_3167_);
lean_dec(v___x_3132_);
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
v___jp_3050_:
{
lean_object* v___x_3051_; 
v___x_3051_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqCore_getOriginal_x3f___redArg(v_a_3047_, v_a_3032_, v_a_3040_);
lean_dec(v_a_3047_);
if (lean_obj_tag(v___x_3051_) == 0)
{
lean_object* v_a_3052_; lean_object* v___x_3054_; uint8_t v_isShared_3055_; uint8_t v_isSharedCheck_3123_; 
v_a_3052_ = lean_ctor_get(v___x_3051_, 0);
v_isSharedCheck_3123_ = !lean_is_exclusive(v___x_3051_);
if (v_isSharedCheck_3123_ == 0)
{
v___x_3054_ = v___x_3051_;
v_isShared_3055_ = v_isSharedCheck_3123_;
goto v_resetjp_3053_;
}
else
{
lean_inc(v_a_3052_);
lean_dec(v___x_3051_);
v___x_3054_ = lean_box(0);
v_isShared_3055_ = v_isSharedCheck_3123_;
goto v_resetjp_3053_;
}
v_resetjp_3053_:
{
if (lean_obj_tag(v_a_3052_) == 1)
{
lean_object* v_val_3056_; lean_object* v___x_3057_; 
lean_del_object(v___x_3054_);
v_val_3056_ = lean_ctor_get(v_a_3052_, 0);
lean_inc(v_val_3056_);
lean_dec_ref_known(v_a_3052_, 1);
v___x_3057_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqCore_getOriginal_x3f___redArg(v_a_3049_, v_a_3032_, v_a_3040_);
lean_dec(v_a_3049_);
if (lean_obj_tag(v___x_3057_) == 0)
{
lean_object* v_a_3058_; lean_object* v___x_3060_; uint8_t v_isShared_3061_; uint8_t v_isSharedCheck_3110_; 
v_a_3058_ = lean_ctor_get(v___x_3057_, 0);
v_isSharedCheck_3110_ = !lean_is_exclusive(v___x_3057_);
if (v_isSharedCheck_3110_ == 0)
{
v___x_3060_ = v___x_3057_;
v_isShared_3061_ = v_isSharedCheck_3110_;
goto v_resetjp_3059_;
}
else
{
lean_inc(v_a_3058_);
lean_dec(v___x_3057_);
v___x_3060_ = lean_box(0);
v_isShared_3061_ = v_isSharedCheck_3110_;
goto v_resetjp_3059_;
}
v_resetjp_3059_:
{
if (lean_obj_tag(v_a_3058_) == 1)
{
lean_object* v_val_3062_; lean_object* v___x_3063_; 
lean_del_object(v___x_3060_);
v_val_3062_ = lean_ctor_get(v_a_3058_, 0);
lean_inc(v_val_3062_);
lean_dec_ref_known(v_a_3058_, 1);
v___x_3063_ = l_Lean_Meta_Grind_alreadyInternalized___redArg(v_val_3056_, v_a_3032_);
if (lean_obj_tag(v___x_3063_) == 0)
{
lean_object* v_a_3064_; uint8_t v___x_3065_; 
v_a_3064_ = lean_ctor_get(v___x_3063_, 0);
lean_inc(v_a_3064_);
lean_dec_ref_known(v___x_3063_, 1);
v___x_3065_ = lean_unbox(v_a_3064_);
lean_dec(v_a_3064_);
if (v___x_3065_ == 0)
{
lean_dec(v_val_3062_);
lean_dec(v_val_3056_);
lean_dec(v_v_3030_);
lean_dec(v_u_3029_);
goto v___jp_3043_;
}
else
{
lean_object* v___x_3066_; 
v___x_3066_ = l_Lean_Meta_Grind_alreadyInternalized___redArg(v_val_3062_, v_a_3032_);
if (lean_obj_tag(v___x_3066_) == 0)
{
lean_object* v_a_3067_; uint8_t v___x_3068_; 
v_a_3067_ = lean_ctor_get(v___x_3066_, 0);
lean_inc(v_a_3067_);
lean_dec_ref_known(v___x_3066_, 1);
v___x_3068_ = lean_unbox(v_a_3067_);
lean_dec(v_a_3067_);
if (v___x_3068_ == 0)
{
lean_dec(v_val_3062_);
lean_dec(v_val_3056_);
lean_dec(v_v_3030_);
lean_dec(v_u_3029_);
goto v___jp_3043_;
}
else
{
lean_object* v___x_3069_; 
v___x_3069_ = l_Lean_Meta_Grind_isEqv___redArg(v_val_3056_, v_val_3062_, v_a_3032_);
lean_dec(v_val_3062_);
lean_dec(v_val_3056_);
if (lean_obj_tag(v___x_3069_) == 0)
{
lean_object* v_a_3070_; lean_object* v___x_3072_; uint8_t v_isShared_3073_; uint8_t v_isSharedCheck_3081_; 
v_a_3070_ = lean_ctor_get(v___x_3069_, 0);
v_isSharedCheck_3081_ = !lean_is_exclusive(v___x_3069_);
if (v_isSharedCheck_3081_ == 0)
{
v___x_3072_ = v___x_3069_;
v_isShared_3073_ = v_isSharedCheck_3081_;
goto v_resetjp_3071_;
}
else
{
lean_inc(v_a_3070_);
lean_dec(v___x_3069_);
v___x_3072_ = lean_box(0);
v_isShared_3073_ = v_isSharedCheck_3081_;
goto v_resetjp_3071_;
}
v_resetjp_3071_:
{
uint8_t v___x_3074_; 
v___x_3074_ = lean_unbox(v_a_3070_);
lean_dec(v_a_3070_);
if (v___x_3074_ == 0)
{
lean_object* v___x_3075_; lean_object* v___x_3076_; 
lean_del_object(v___x_3072_);
v___x_3075_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_3075_, 0, v_u_3029_);
lean_ctor_set(v___x_3075_, 1, v_v_3030_);
v___x_3076_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate(v___x_3075_, v_a_3031_, v_a_3032_, v_a_3033_, v_a_3034_, v_a_3035_, v_a_3036_, v_a_3037_, v_a_3038_, v_a_3039_, v_a_3040_, v_a_3041_);
return v___x_3076_;
}
else
{
lean_object* v___x_3077_; lean_object* v___x_3079_; 
lean_dec(v_v_3030_);
lean_dec(v_u_3029_);
v___x_3077_ = lean_box(0);
if (v_isShared_3073_ == 0)
{
lean_ctor_set(v___x_3072_, 0, v___x_3077_);
v___x_3079_ = v___x_3072_;
goto v_reusejp_3078_;
}
else
{
lean_object* v_reuseFailAlloc_3080_; 
v_reuseFailAlloc_3080_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3080_, 0, v___x_3077_);
v___x_3079_ = v_reuseFailAlloc_3080_;
goto v_reusejp_3078_;
}
v_reusejp_3078_:
{
return v___x_3079_;
}
}
}
}
else
{
lean_object* v_a_3082_; lean_object* v___x_3084_; uint8_t v_isShared_3085_; uint8_t v_isSharedCheck_3089_; 
lean_dec(v_v_3030_);
lean_dec(v_u_3029_);
v_a_3082_ = lean_ctor_get(v___x_3069_, 0);
v_isSharedCheck_3089_ = !lean_is_exclusive(v___x_3069_);
if (v_isSharedCheck_3089_ == 0)
{
v___x_3084_ = v___x_3069_;
v_isShared_3085_ = v_isSharedCheck_3089_;
goto v_resetjp_3083_;
}
else
{
lean_inc(v_a_3082_);
lean_dec(v___x_3069_);
v___x_3084_ = lean_box(0);
v_isShared_3085_ = v_isSharedCheck_3089_;
goto v_resetjp_3083_;
}
v_resetjp_3083_:
{
lean_object* v___x_3087_; 
if (v_isShared_3085_ == 0)
{
v___x_3087_ = v___x_3084_;
goto v_reusejp_3086_;
}
else
{
lean_object* v_reuseFailAlloc_3088_; 
v_reuseFailAlloc_3088_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3088_, 0, v_a_3082_);
v___x_3087_ = v_reuseFailAlloc_3088_;
goto v_reusejp_3086_;
}
v_reusejp_3086_:
{
return v___x_3087_;
}
}
}
}
}
else
{
lean_object* v_a_3090_; lean_object* v___x_3092_; uint8_t v_isShared_3093_; uint8_t v_isSharedCheck_3097_; 
lean_dec(v_val_3062_);
lean_dec(v_val_3056_);
lean_dec(v_v_3030_);
lean_dec(v_u_3029_);
v_a_3090_ = lean_ctor_get(v___x_3066_, 0);
v_isSharedCheck_3097_ = !lean_is_exclusive(v___x_3066_);
if (v_isSharedCheck_3097_ == 0)
{
v___x_3092_ = v___x_3066_;
v_isShared_3093_ = v_isSharedCheck_3097_;
goto v_resetjp_3091_;
}
else
{
lean_inc(v_a_3090_);
lean_dec(v___x_3066_);
v___x_3092_ = lean_box(0);
v_isShared_3093_ = v_isSharedCheck_3097_;
goto v_resetjp_3091_;
}
v_resetjp_3091_:
{
lean_object* v___x_3095_; 
if (v_isShared_3093_ == 0)
{
v___x_3095_ = v___x_3092_;
goto v_reusejp_3094_;
}
else
{
lean_object* v_reuseFailAlloc_3096_; 
v_reuseFailAlloc_3096_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3096_, 0, v_a_3090_);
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
else
{
lean_object* v_a_3098_; lean_object* v___x_3100_; uint8_t v_isShared_3101_; uint8_t v_isSharedCheck_3105_; 
lean_dec(v_val_3062_);
lean_dec(v_val_3056_);
lean_dec(v_v_3030_);
lean_dec(v_u_3029_);
v_a_3098_ = lean_ctor_get(v___x_3063_, 0);
v_isSharedCheck_3105_ = !lean_is_exclusive(v___x_3063_);
if (v_isSharedCheck_3105_ == 0)
{
v___x_3100_ = v___x_3063_;
v_isShared_3101_ = v_isSharedCheck_3105_;
goto v_resetjp_3099_;
}
else
{
lean_inc(v_a_3098_);
lean_dec(v___x_3063_);
v___x_3100_ = lean_box(0);
v_isShared_3101_ = v_isSharedCheck_3105_;
goto v_resetjp_3099_;
}
v_resetjp_3099_:
{
lean_object* v___x_3103_; 
if (v_isShared_3101_ == 0)
{
v___x_3103_ = v___x_3100_;
goto v_reusejp_3102_;
}
else
{
lean_object* v_reuseFailAlloc_3104_; 
v_reuseFailAlloc_3104_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3104_, 0, v_a_3098_);
v___x_3103_ = v_reuseFailAlloc_3104_;
goto v_reusejp_3102_;
}
v_reusejp_3102_:
{
return v___x_3103_;
}
}
}
}
else
{
lean_object* v___x_3106_; lean_object* v___x_3108_; 
lean_dec(v_a_3058_);
lean_dec(v_val_3056_);
lean_dec(v_v_3030_);
lean_dec(v_u_3029_);
v___x_3106_ = lean_box(0);
if (v_isShared_3061_ == 0)
{
lean_ctor_set(v___x_3060_, 0, v___x_3106_);
v___x_3108_ = v___x_3060_;
goto v_reusejp_3107_;
}
else
{
lean_object* v_reuseFailAlloc_3109_; 
v_reuseFailAlloc_3109_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3109_, 0, v___x_3106_);
v___x_3108_ = v_reuseFailAlloc_3109_;
goto v_reusejp_3107_;
}
v_reusejp_3107_:
{
return v___x_3108_;
}
}
}
}
else
{
lean_object* v_a_3111_; lean_object* v___x_3113_; uint8_t v_isShared_3114_; uint8_t v_isSharedCheck_3118_; 
lean_dec(v_val_3056_);
lean_dec(v_v_3030_);
lean_dec(v_u_3029_);
v_a_3111_ = lean_ctor_get(v___x_3057_, 0);
v_isSharedCheck_3118_ = !lean_is_exclusive(v___x_3057_);
if (v_isSharedCheck_3118_ == 0)
{
v___x_3113_ = v___x_3057_;
v_isShared_3114_ = v_isSharedCheck_3118_;
goto v_resetjp_3112_;
}
else
{
lean_inc(v_a_3111_);
lean_dec(v___x_3057_);
v___x_3113_ = lean_box(0);
v_isShared_3114_ = v_isSharedCheck_3118_;
goto v_resetjp_3112_;
}
v_resetjp_3112_:
{
lean_object* v___x_3116_; 
if (v_isShared_3114_ == 0)
{
v___x_3116_ = v___x_3113_;
goto v_reusejp_3115_;
}
else
{
lean_object* v_reuseFailAlloc_3117_; 
v_reuseFailAlloc_3117_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3117_, 0, v_a_3111_);
v___x_3116_ = v_reuseFailAlloc_3117_;
goto v_reusejp_3115_;
}
v_reusejp_3115_:
{
return v___x_3116_;
}
}
}
}
else
{
lean_object* v___x_3119_; lean_object* v___x_3121_; 
lean_dec(v_a_3052_);
lean_dec(v_a_3049_);
lean_dec(v_v_3030_);
lean_dec(v_u_3029_);
v___x_3119_ = lean_box(0);
if (v_isShared_3055_ == 0)
{
lean_ctor_set(v___x_3054_, 0, v___x_3119_);
v___x_3121_ = v___x_3054_;
goto v_reusejp_3120_;
}
else
{
lean_object* v_reuseFailAlloc_3122_; 
v_reuseFailAlloc_3122_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3122_, 0, v___x_3119_);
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
lean_dec(v_a_3049_);
lean_dec(v_v_3030_);
lean_dec(v_u_3029_);
v_a_3124_ = lean_ctor_get(v___x_3051_, 0);
v_isSharedCheck_3131_ = !lean_is_exclusive(v___x_3051_);
if (v_isSharedCheck_3131_ == 0)
{
v___x_3126_ = v___x_3051_;
v_isShared_3127_ = v_isSharedCheck_3131_;
goto v_resetjp_3125_;
}
else
{
lean_inc(v_a_3124_);
lean_dec(v___x_3051_);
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
}
else
{
lean_object* v_a_3175_; lean_object* v___x_3177_; uint8_t v_isShared_3178_; uint8_t v_isSharedCheck_3182_; 
lean_dec(v_a_3047_);
lean_dec(v_v_3030_);
lean_dec(v_u_3029_);
v_a_3175_ = lean_ctor_get(v___x_3048_, 0);
v_isSharedCheck_3182_ = !lean_is_exclusive(v___x_3048_);
if (v_isSharedCheck_3182_ == 0)
{
v___x_3177_ = v___x_3048_;
v_isShared_3178_ = v_isSharedCheck_3182_;
goto v_resetjp_3176_;
}
else
{
lean_inc(v_a_3175_);
lean_dec(v___x_3048_);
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
lean_object* v_a_3183_; lean_object* v___x_3185_; uint8_t v_isShared_3186_; uint8_t v_isSharedCheck_3190_; 
lean_dec(v_v_3030_);
lean_dec(v_u_3029_);
v_a_3183_ = lean_ctor_get(v___x_3046_, 0);
v_isSharedCheck_3190_ = !lean_is_exclusive(v___x_3046_);
if (v_isSharedCheck_3190_ == 0)
{
v___x_3185_ = v___x_3046_;
v_isShared_3186_ = v_isSharedCheck_3190_;
goto v_resetjp_3184_;
}
else
{
lean_inc(v_a_3183_);
lean_dec(v___x_3046_);
v___x_3185_ = lean_box(0);
v_isShared_3186_ = v_isSharedCheck_3190_;
goto v_resetjp_3184_;
}
v_resetjp_3184_:
{
lean_object* v___x_3188_; 
if (v_isShared_3186_ == 0)
{
v___x_3188_ = v___x_3185_;
goto v_reusejp_3187_;
}
else
{
lean_object* v_reuseFailAlloc_3189_; 
v_reuseFailAlloc_3189_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3189_, 0, v_a_3183_);
v___x_3188_ = v_reuseFailAlloc_3189_;
goto v_reusejp_3187_;
}
v_reusejp_3187_:
{
return v___x_3188_;
}
}
}
v___jp_3043_:
{
lean_object* v___x_3044_; lean_object* v___x_3045_; 
v___x_3044_ = lean_box(0);
v___x_3045_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3045_, 0, v___x_3044_);
return v___x_3045_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqCore___boxed(lean_object* v_u_3191_, lean_object* v_v_3192_, lean_object* v_a_3193_, lean_object* v_a_3194_, lean_object* v_a_3195_, lean_object* v_a_3196_, lean_object* v_a_3197_, lean_object* v_a_3198_, lean_object* v_a_3199_, lean_object* v_a_3200_, lean_object* v_a_3201_, lean_object* v_a_3202_, lean_object* v_a_3203_, lean_object* v_a_3204_){
_start:
{
lean_object* v_res_3205_; 
v_res_3205_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqCore(v_u_3191_, v_v_3192_, v_a_3193_, v_a_3194_, v_a_3195_, v_a_3196_, v_a_3197_, v_a_3198_, v_a_3199_, v_a_3200_, v_a_3201_, v_a_3202_, v_a_3203_);
lean_dec(v_a_3203_);
lean_dec_ref(v_a_3202_);
lean_dec(v_a_3201_);
lean_dec_ref(v_a_3200_);
lean_dec(v_a_3199_);
lean_dec_ref(v_a_3198_);
lean_dec(v_a_3197_);
lean_dec_ref(v_a_3196_);
lean_dec(v_a_3195_);
lean_dec(v_a_3194_);
lean_dec(v_a_3193_);
return v_res_3205_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEq(lean_object* v_u_3206_, lean_object* v_v_3207_, lean_object* v_k_3208_, lean_object* v_a_3209_, lean_object* v_a_3210_, lean_object* v_a_3211_, lean_object* v_a_3212_, lean_object* v_a_3213_, lean_object* v_a_3214_, lean_object* v_a_3215_, lean_object* v_a_3216_, lean_object* v_a_3217_, lean_object* v_a_3218_, lean_object* v_a_3219_){
_start:
{
uint8_t v___x_3221_; 
v___x_3221_ = lean_nat_dec_eq(v_u_3206_, v_v_3207_);
if (v___x_3221_ == 0)
{
lean_object* v___x_3222_; 
v___x_3222_ = l_Lean_Meta_Grind_Order_isPartialOrder(v_a_3209_, v_a_3210_, v_a_3211_, v_a_3212_, v_a_3213_, v_a_3214_, v_a_3215_, v_a_3216_, v_a_3217_, v_a_3218_, v_a_3219_);
if (lean_obj_tag(v___x_3222_) == 0)
{
lean_object* v_a_3223_; lean_object* v___x_3225_; uint8_t v_isShared_3226_; uint8_t v_isSharedCheck_3262_; 
v_a_3223_ = lean_ctor_get(v___x_3222_, 0);
v_isSharedCheck_3262_ = !lean_is_exclusive(v___x_3222_);
if (v_isSharedCheck_3262_ == 0)
{
v___x_3225_ = v___x_3222_;
v_isShared_3226_ = v_isSharedCheck_3262_;
goto v_resetjp_3224_;
}
else
{
lean_inc(v_a_3223_);
lean_dec(v___x_3222_);
v___x_3225_ = lean_box(0);
v_isShared_3226_ = v_isSharedCheck_3262_;
goto v_resetjp_3224_;
}
v_resetjp_3224_:
{
uint8_t v___x_3227_; 
v___x_3227_ = lean_unbox(v_a_3223_);
lean_dec(v_a_3223_);
if (v___x_3227_ == 0)
{
lean_object* v___x_3228_; lean_object* v___x_3230_; 
lean_dec(v_v_3207_);
lean_dec(v_u_3206_);
v___x_3228_ = lean_box(0);
if (v_isShared_3226_ == 0)
{
lean_ctor_set(v___x_3225_, 0, v___x_3228_);
v___x_3230_ = v___x_3225_;
goto v_reusejp_3229_;
}
else
{
lean_object* v_reuseFailAlloc_3231_; 
v_reuseFailAlloc_3231_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3231_, 0, v___x_3228_);
v___x_3230_ = v_reuseFailAlloc_3231_;
goto v_reusejp_3229_;
}
v_reusejp_3229_:
{
return v___x_3230_;
}
}
else
{
uint8_t v___x_3232_; 
v___x_3232_ = l_Lean_Meta_Grind_Order_Weight_isZero(v_k_3208_);
if (v___x_3232_ == 0)
{
lean_object* v___x_3233_; lean_object* v___x_3235_; 
lean_dec(v_v_3207_);
lean_dec(v_u_3206_);
v___x_3233_ = lean_box(0);
if (v_isShared_3226_ == 0)
{
lean_ctor_set(v___x_3225_, 0, v___x_3233_);
v___x_3235_ = v___x_3225_;
goto v_reusejp_3234_;
}
else
{
lean_object* v_reuseFailAlloc_3236_; 
v_reuseFailAlloc_3236_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3236_, 0, v___x_3233_);
v___x_3235_ = v_reuseFailAlloc_3236_;
goto v_reusejp_3234_;
}
v_reusejp_3234_:
{
return v___x_3235_;
}
}
else
{
lean_object* v___x_3237_; 
lean_del_object(v___x_3225_);
v___x_3237_ = l_Lean_Meta_Grind_Order_getDist_x3f___redArg(v_v_3207_, v_u_3206_, v_a_3209_, v_a_3210_, v_a_3218_);
if (lean_obj_tag(v___x_3237_) == 0)
{
lean_object* v_a_3238_; lean_object* v___x_3240_; uint8_t v_isShared_3241_; uint8_t v_isSharedCheck_3253_; 
v_a_3238_ = lean_ctor_get(v___x_3237_, 0);
v_isSharedCheck_3253_ = !lean_is_exclusive(v___x_3237_);
if (v_isSharedCheck_3253_ == 0)
{
v___x_3240_ = v___x_3237_;
v_isShared_3241_ = v_isSharedCheck_3253_;
goto v_resetjp_3239_;
}
else
{
lean_inc(v_a_3238_);
lean_dec(v___x_3237_);
v___x_3240_ = lean_box(0);
v_isShared_3241_ = v_isSharedCheck_3253_;
goto v_resetjp_3239_;
}
v_resetjp_3239_:
{
if (lean_obj_tag(v_a_3238_) == 1)
{
lean_object* v_val_3242_; uint8_t v___x_3243_; 
v_val_3242_ = lean_ctor_get(v_a_3238_, 0);
lean_inc(v_val_3242_);
lean_dec_ref_known(v_a_3238_, 1);
v___x_3243_ = l_Lean_Meta_Grind_Order_Weight_isZero(v_val_3242_);
lean_dec(v_val_3242_);
if (v___x_3243_ == 0)
{
lean_object* v___x_3244_; lean_object* v___x_3246_; 
lean_dec(v_v_3207_);
lean_dec(v_u_3206_);
v___x_3244_ = lean_box(0);
if (v_isShared_3241_ == 0)
{
lean_ctor_set(v___x_3240_, 0, v___x_3244_);
v___x_3246_ = v___x_3240_;
goto v_reusejp_3245_;
}
else
{
lean_object* v_reuseFailAlloc_3247_; 
v_reuseFailAlloc_3247_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3247_, 0, v___x_3244_);
v___x_3246_ = v_reuseFailAlloc_3247_;
goto v_reusejp_3245_;
}
v_reusejp_3245_:
{
return v___x_3246_;
}
}
else
{
lean_object* v___x_3248_; 
lean_del_object(v___x_3240_);
v___x_3248_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqCore(v_u_3206_, v_v_3207_, v_a_3209_, v_a_3210_, v_a_3211_, v_a_3212_, v_a_3213_, v_a_3214_, v_a_3215_, v_a_3216_, v_a_3217_, v_a_3218_, v_a_3219_);
return v___x_3248_;
}
}
else
{
lean_object* v___x_3249_; lean_object* v___x_3251_; 
lean_dec(v_a_3238_);
lean_dec(v_v_3207_);
lean_dec(v_u_3206_);
v___x_3249_ = lean_box(0);
if (v_isShared_3241_ == 0)
{
lean_ctor_set(v___x_3240_, 0, v___x_3249_);
v___x_3251_ = v___x_3240_;
goto v_reusejp_3250_;
}
else
{
lean_object* v_reuseFailAlloc_3252_; 
v_reuseFailAlloc_3252_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3252_, 0, v___x_3249_);
v___x_3251_ = v_reuseFailAlloc_3252_;
goto v_reusejp_3250_;
}
v_reusejp_3250_:
{
return v___x_3251_;
}
}
}
}
else
{
lean_object* v_a_3254_; lean_object* v___x_3256_; uint8_t v_isShared_3257_; uint8_t v_isSharedCheck_3261_; 
lean_dec(v_v_3207_);
lean_dec(v_u_3206_);
v_a_3254_ = lean_ctor_get(v___x_3237_, 0);
v_isSharedCheck_3261_ = !lean_is_exclusive(v___x_3237_);
if (v_isSharedCheck_3261_ == 0)
{
v___x_3256_ = v___x_3237_;
v_isShared_3257_ = v_isSharedCheck_3261_;
goto v_resetjp_3255_;
}
else
{
lean_inc(v_a_3254_);
lean_dec(v___x_3237_);
v___x_3256_ = lean_box(0);
v_isShared_3257_ = v_isSharedCheck_3261_;
goto v_resetjp_3255_;
}
v_resetjp_3255_:
{
lean_object* v___x_3259_; 
if (v_isShared_3257_ == 0)
{
v___x_3259_ = v___x_3256_;
goto v_reusejp_3258_;
}
else
{
lean_object* v_reuseFailAlloc_3260_; 
v_reuseFailAlloc_3260_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3260_, 0, v_a_3254_);
v___x_3259_ = v_reuseFailAlloc_3260_;
goto v_reusejp_3258_;
}
v_reusejp_3258_:
{
return v___x_3259_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_3263_; lean_object* v___x_3265_; uint8_t v_isShared_3266_; uint8_t v_isSharedCheck_3270_; 
lean_dec(v_v_3207_);
lean_dec(v_u_3206_);
v_a_3263_ = lean_ctor_get(v___x_3222_, 0);
v_isSharedCheck_3270_ = !lean_is_exclusive(v___x_3222_);
if (v_isSharedCheck_3270_ == 0)
{
v___x_3265_ = v___x_3222_;
v_isShared_3266_ = v_isSharedCheck_3270_;
goto v_resetjp_3264_;
}
else
{
lean_inc(v_a_3263_);
lean_dec(v___x_3222_);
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
else
{
lean_object* v___x_3271_; lean_object* v___x_3272_; 
lean_dec(v_v_3207_);
lean_dec(v_u_3206_);
v___x_3271_ = lean_box(0);
v___x_3272_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3272_, 0, v___x_3271_);
return v___x_3272_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEq___boxed(lean_object* v_u_3273_, lean_object* v_v_3274_, lean_object* v_k_3275_, lean_object* v_a_3276_, lean_object* v_a_3277_, lean_object* v_a_3278_, lean_object* v_a_3279_, lean_object* v_a_3280_, lean_object* v_a_3281_, lean_object* v_a_3282_, lean_object* v_a_3283_, lean_object* v_a_3284_, lean_object* v_a_3285_, lean_object* v_a_3286_, lean_object* v_a_3287_){
_start:
{
lean_object* v_res_3288_; 
v_res_3288_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEq(v_u_3273_, v_v_3274_, v_k_3275_, v_a_3276_, v_a_3277_, v_a_3278_, v_a_3279_, v_a_3280_, v_a_3281_, v_a_3282_, v_a_3283_, v_a_3284_, v_a_3285_, v_a_3286_);
lean_dec(v_a_3286_);
lean_dec_ref(v_a_3285_);
lean_dec(v_a_3284_);
lean_dec_ref(v_a_3283_);
lean_dec(v_a_3282_);
lean_dec_ref(v_a_3281_);
lean_dec(v_a_3280_);
lean_dec_ref(v_a_3279_);
lean_dec(v_a_3278_);
lean_dec(v_a_3277_);
lean_dec(v_a_3276_);
lean_dec_ref(v_k_3275_);
return v_res_3288_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagate_spec__0_spec__0_spec__1___flat___redArg___usize(lean_object* v_keys_3289_, lean_object* v_vals_3290_, size_t v_i_3291_, size_t v_fst_3292_, size_t v_snd_3293_){
_start:
{
size_t v___x_3294_; uint8_t v___x_3295_; 
v___x_3294_ = lean_array_size(v_keys_3289_);
v___x_3295_ = lean_usize_dec_lt(v_i_3291_, v___x_3294_);
if (v___x_3295_ == 0)
{
lean_object* v___x_3296_; 
v___x_3296_ = lean_box(0);
return v___x_3296_;
}
else
{
lean_object* v_k_x27_3297_; lean_object* v_fst_3298_; lean_object* v_snd_3299_; lean_object* v_fst_3300_; uint8_t v___x_3305_; 
v_k_x27_3297_ = lean_array_uget_borrowed(v_keys_3289_, v_i_3291_);
v_fst_3298_ = lean_ctor_get(v_k_x27_3297_, 0);
v_snd_3299_ = lean_ctor_get(v_k_x27_3297_, 1);
v_fst_3300_ = lean_usize_to_nat(v_fst_3292_);
v___x_3305_ = lean_nat_dec_eq(v_fst_3300_, v_fst_3298_);
lean_dec(v_fst_3300_);
if (v___x_3305_ == 0)
{
goto v___jp_3301_;
}
else
{
lean_object* v_snd_3306_; uint8_t v___x_3307_; 
v_snd_3306_ = lean_usize_to_nat(v_snd_3293_);
v___x_3307_ = lean_nat_dec_eq(v_snd_3306_, v_snd_3299_);
lean_dec(v_snd_3306_);
if (v___x_3307_ == 0)
{
goto v___jp_3301_;
}
else
{
lean_object* v___x_3308_; lean_object* v___x_3309_; 
v___x_3308_ = lean_array_uget_borrowed(v_vals_3290_, v_i_3291_);
lean_inc(v___x_3308_);
v___x_3309_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3309_, 0, v___x_3308_);
return v___x_3309_;
}
}
v___jp_3301_:
{
size_t v___x_3302_; size_t v___x_3303_; 
v___x_3302_ = ((size_t)1ULL);
v___x_3303_ = lean_usize_add(v_i_3291_, v___x_3302_);
v_i_3291_ = v___x_3303_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagate_spec__0_spec__0_spec__1___flat___redArg(lean_object* v_keys_3310_, lean_object* v_vals_3311_, lean_object* v_i_3312_, lean_object* v_fst_3313_, lean_object* v_snd_3314_){
_start:
{
uint8_t v___x_3330_; 
v___x_3330_ = lean_is_scalar(v_i_3312_);
if (v___x_3330_ == 0)
{
goto v___jp_3315_;
}
else
{
uint8_t v___x_3331_; 
v___x_3331_ = lean_is_scalar(v_fst_3313_);
if (v___x_3331_ == 0)
{
goto v___jp_3315_;
}
else
{
uint8_t v___x_3332_; 
v___x_3332_ = lean_is_scalar(v_snd_3314_);
if (v___x_3332_ == 0)
{
goto v___jp_3315_;
}
else
{
size_t v___x_3333_; size_t v___x_3334_; size_t v___x_3335_; lean_object* v___x_3336_; 
v___x_3333_ = lean_usize_of_nat(v_i_3312_);
lean_dec(v_i_3312_);
v___x_3334_ = lean_usize_of_nat(v_fst_3313_);
v___x_3335_ = lean_usize_of_nat(v_snd_3314_);
v___x_3336_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagate_spec__0_spec__0_spec__1___flat___redArg___usize(v_keys_3310_, v_vals_3311_, v___x_3333_, v___x_3334_, v___x_3335_);
return v___x_3336_;
}
}
}
v___jp_3315_:
{
lean_object* v___x_3316_; uint8_t v___x_3317_; 
v___x_3316_ = lean_array_get_size(v_keys_3310_);
v___x_3317_ = lean_nat_dec_lt(v_i_3312_, v___x_3316_);
if (v___x_3317_ == 0)
{
lean_object* v___x_3318_; 
lean_dec(v_i_3312_);
v___x_3318_ = lean_box(0);
return v___x_3318_;
}
else
{
lean_object* v_k_x27_3319_; lean_object* v_fst_3320_; lean_object* v_snd_3321_; uint8_t v___x_3326_; 
v_k_x27_3319_ = lean_array_fget_borrowed(v_keys_3310_, v_i_3312_);
v_fst_3320_ = lean_ctor_get(v_k_x27_3319_, 0);
v_snd_3321_ = lean_ctor_get(v_k_x27_3319_, 1);
v___x_3326_ = lean_nat_dec_eq(v_fst_3313_, v_fst_3320_);
if (v___x_3326_ == 0)
{
goto v___jp_3322_;
}
else
{
uint8_t v___x_3327_; 
v___x_3327_ = lean_nat_dec_eq(v_snd_3314_, v_snd_3321_);
if (v___x_3327_ == 0)
{
goto v___jp_3322_;
}
else
{
lean_object* v___x_3328_; lean_object* v___x_3329_; 
v___x_3328_ = lean_array_fget_borrowed(v_vals_3311_, v_i_3312_);
lean_dec(v_i_3312_);
lean_inc(v___x_3328_);
v___x_3329_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3329_, 0, v___x_3328_);
return v___x_3329_;
}
}
v___jp_3322_:
{
lean_object* v___x_3323_; lean_object* v___x_3324_; 
v___x_3323_ = lean_unsigned_to_nat(1u);
v___x_3324_ = lean_nat_add(v_i_3312_, v___x_3323_);
lean_dec(v_i_3312_);
v_i_3312_ = v___x_3324_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagate_spec__0_spec__0_spec__1___flat___redArg___usize___boxed(lean_object* v_keys_3337_, lean_object* v_vals_3338_, lean_object* v_i_3339_, lean_object* v_fst_3340_, lean_object* v_snd_3341_){
_start:
{
size_t v_i_boxed_3342_; size_t v_fst_3991__boxed_3343_; size_t v_snd_3992__boxed_3344_; lean_object* v_res_3345_; 
v_i_boxed_3342_ = lean_unbox_usize(v_i_3339_);
lean_dec(v_i_3339_);
v_fst_3991__boxed_3343_ = lean_unbox_usize(v_fst_3340_);
lean_dec(v_fst_3340_);
v_snd_3992__boxed_3344_ = lean_unbox_usize(v_snd_3341_);
lean_dec(v_snd_3341_);
v_res_3345_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagate_spec__0_spec__0_spec__1___flat___redArg___usize(v_keys_3337_, v_vals_3338_, v_i_boxed_3342_, v_fst_3991__boxed_3343_, v_snd_3992__boxed_3344_);
lean_dec_ref(v_vals_3338_);
lean_dec_ref(v_keys_3337_);
return v_res_3345_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagate_spec__0_spec__0_spec__1___flat___redArg___boxed(lean_object* v_keys_3346_, lean_object* v_vals_3347_, lean_object* v_i_3348_, lean_object* v_fst_3349_, lean_object* v_snd_3350_){
_start:
{
lean_object* v_res_3351_; 
v_res_3351_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagate_spec__0_spec__0_spec__1___flat___redArg(v_keys_3346_, v_vals_3347_, v_i_3348_, v_fst_3349_, v_snd_3350_);
lean_dec(v_snd_3350_);
lean_dec(v_fst_3349_);
lean_dec_ref(v_vals_3347_);
lean_dec_ref(v_keys_3346_);
return v_res_3351_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagate_spec__0_spec__0___redArg(lean_object* v_x_3352_, size_t v_x_3353_, lean_object* v_x_3354_){
_start:
{
if (lean_obj_tag(v_x_3352_) == 0)
{
lean_object* v_es_3355_; lean_object* v___x_3356_; size_t v___x_3357_; size_t v___x_3358_; lean_object* v_j_3359_; lean_object* v___x_3360_; 
v_es_3355_ = lean_ctor_get(v_x_3352_, 0);
v___x_3356_ = lean_box(2);
v___x_3357_ = ((size_t)31ULL);
v___x_3358_ = lean_usize_land(v_x_3353_, v___x_3357_);
v_j_3359_ = lean_usize_to_nat(v___x_3358_);
v___x_3360_ = lean_array_get_borrowed(v___x_3356_, v_es_3355_, v_j_3359_);
lean_dec(v_j_3359_);
switch(lean_obj_tag(v___x_3360_))
{
case 0:
{
lean_object* v_key_3361_; lean_object* v_val_3362_; lean_object* v_fst_3363_; lean_object* v_snd_3364_; lean_object* v_fst_3365_; lean_object* v_snd_3366_; uint8_t v___x_3367_; 
v_key_3361_ = lean_ctor_get(v___x_3360_, 0);
v_val_3362_ = lean_ctor_get(v___x_3360_, 1);
v_fst_3363_ = lean_ctor_get(v_x_3354_, 0);
v_snd_3364_ = lean_ctor_get(v_x_3354_, 1);
v_fst_3365_ = lean_ctor_get(v_key_3361_, 0);
v_snd_3366_ = lean_ctor_get(v_key_3361_, 1);
v___x_3367_ = lean_nat_dec_eq(v_fst_3363_, v_fst_3365_);
if (v___x_3367_ == 0)
{
lean_object* v___x_3368_; 
v___x_3368_ = lean_box(0);
return v___x_3368_;
}
else
{
uint8_t v___x_3369_; 
v___x_3369_ = lean_nat_dec_eq(v_snd_3364_, v_snd_3366_);
if (v___x_3369_ == 0)
{
lean_object* v___x_3370_; 
v___x_3370_ = lean_box(0);
return v___x_3370_;
}
else
{
lean_object* v___x_3371_; 
lean_inc(v_val_3362_);
v___x_3371_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3371_, 0, v_val_3362_);
return v___x_3371_;
}
}
}
case 1:
{
lean_object* v_node_3372_; size_t v___x_3373_; size_t v___x_3374_; 
v_node_3372_ = lean_ctor_get(v___x_3360_, 0);
v___x_3373_ = ((size_t)5ULL);
v___x_3374_ = lean_usize_shift_right(v_x_3353_, v___x_3373_);
v_x_3352_ = v_node_3372_;
v_x_3353_ = v___x_3374_;
goto _start;
}
default: 
{
lean_object* v___x_3376_; 
v___x_3376_ = lean_box(0);
return v___x_3376_;
}
}
}
else
{
lean_object* v_ks_3377_; lean_object* v_vs_3378_; lean_object* v___f_3379_; lean_object* v___f_3380_; lean_object* v___x_3381_; lean_object* v___x_3382_; 
v_ks_3377_ = lean_ctor_get(v_x_3352_, 0);
v_vs_3378_ = lean_ctor_get(v_x_3352_, 1);
v___f_3379_ = lean_ctor_get(v_x_3354_, 0);
v___f_3380_ = lean_ctor_get(v_x_3354_, 1);
v___x_3381_ = lean_unsigned_to_nat(0u);
v___x_3382_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagate_spec__0_spec__0_spec__1___flat___redArg(v_ks_3377_, v_vs_3378_, v___x_3381_, v___f_3379_, v___f_3380_);
return v___x_3382_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagate_spec__0_spec__0___redArg___boxed(lean_object* v_x_3383_, lean_object* v_x_3384_, lean_object* v_x_3385_){
_start:
{
size_t v_x_4076__boxed_3386_; lean_object* v_res_3387_; 
v_x_4076__boxed_3386_ = lean_unbox_usize(v_x_3384_);
lean_dec(v_x_3384_);
v_res_3387_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagate_spec__0_spec__0___redArg(v_x_3383_, v_x_4076__boxed_3386_, v_x_3385_);
lean_dec_ref(v_x_3385_);
lean_dec_ref(v_x_3383_);
return v_res_3387_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagate_spec__0___redArg(lean_object* v_x_3388_, lean_object* v_x_3389_){
_start:
{
lean_object* v_fst_3390_; lean_object* v_snd_3391_; uint64_t v___x_3392_; uint64_t v___x_3393_; uint64_t v___x_3394_; size_t v___x_3395_; lean_object* v___x_3396_; 
v_fst_3390_ = lean_ctor_get(v_x_3389_, 0);
v_snd_3391_ = lean_ctor_get(v_x_3389_, 1);
v___x_3392_ = lean_uint64_of_nat(v_fst_3390_);
v___x_3393_ = lean_uint64_of_nat(v_snd_3391_);
v___x_3394_ = lean_uint64_mix_hash(v___x_3392_, v___x_3393_);
v___x_3395_ = lean_uint64_to_usize(v___x_3394_);
v___x_3396_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagate_spec__0_spec__0___redArg(v_x_3388_, v___x_3395_, v_x_3389_);
return v___x_3396_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagate_spec__0___redArg___boxed(lean_object* v_x_3397_, lean_object* v_x_3398_){
_start:
{
lean_object* v_res_3399_; 
v_res_3399_ = l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagate_spec__0___redArg(v_x_3397_, v_x_3398_);
lean_dec_ref(v_x_3398_);
lean_dec_ref(v_x_3397_);
return v_res_3399_;
}
}
LEAN_EXPORT lean_object* l_List_forM___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagate_spec__1(lean_object* v_u_3400_, lean_object* v_v_3401_, lean_object* v_k_3402_, lean_object* v_as_3403_, lean_object* v___y_3404_, lean_object* v___y_3405_, lean_object* v___y_3406_, lean_object* v___y_3407_, lean_object* v___y_3408_, lean_object* v___y_3409_, lean_object* v___y_3410_, lean_object* v___y_3411_, lean_object* v___y_3412_, lean_object* v___y_3413_, lean_object* v___y_3414_){
_start:
{
if (lean_obj_tag(v_as_3403_) == 0)
{
lean_object* v___x_3416_; lean_object* v___x_3417_; 
lean_dec(v_v_3401_);
lean_dec(v_u_3400_);
v___x_3416_ = lean_box(0);
v___x_3417_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3417_, 0, v___x_3416_);
return v___x_3417_;
}
else
{
lean_object* v_head_3418_; lean_object* v_tail_3419_; lean_object* v_fst_3420_; lean_object* v_snd_3421_; lean_object* v___x_3422_; 
v_head_3418_ = lean_ctor_get(v_as_3403_, 0);
lean_inc(v_head_3418_);
v_tail_3419_ = lean_ctor_get(v_as_3403_, 1);
lean_inc(v_tail_3419_);
lean_dec_ref_known(v_as_3403_, 2);
v_fst_3420_ = lean_ctor_get(v_head_3418_, 0);
lean_inc(v_fst_3420_);
v_snd_3421_ = lean_ctor_get(v_head_3418_, 1);
lean_inc(v_snd_3421_);
lean_dec(v_head_3418_);
lean_inc(v_v_3401_);
lean_inc(v_u_3400_);
v___x_3422_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqFalse(v_u_3400_, v_v_3401_, v_k_3402_, v_fst_3420_, v_snd_3421_, v___y_3404_, v___y_3405_, v___y_3406_, v___y_3407_, v___y_3408_, v___y_3409_, v___y_3410_, v___y_3411_, v___y_3412_, v___y_3413_, v___y_3414_);
if (lean_obj_tag(v___x_3422_) == 0)
{
lean_dec_ref_known(v___x_3422_, 1);
v_as_3403_ = v_tail_3419_;
goto _start;
}
else
{
lean_dec(v_tail_3419_);
lean_dec(v_v_3401_);
lean_dec(v_u_3400_);
return v___x_3422_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_forM___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagate_spec__1___boxed(lean_object* v_u_3424_, lean_object* v_v_3425_, lean_object* v_k_3426_, lean_object* v_as_3427_, lean_object* v___y_3428_, lean_object* v___y_3429_, lean_object* v___y_3430_, lean_object* v___y_3431_, lean_object* v___y_3432_, lean_object* v___y_3433_, lean_object* v___y_3434_, lean_object* v___y_3435_, lean_object* v___y_3436_, lean_object* v___y_3437_, lean_object* v___y_3438_, lean_object* v___y_3439_){
_start:
{
lean_object* v_res_3440_; 
v_res_3440_ = l_List_forM___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagate_spec__1(v_u_3424_, v_v_3425_, v_k_3426_, v_as_3427_, v___y_3428_, v___y_3429_, v___y_3430_, v___y_3431_, v___y_3432_, v___y_3433_, v___y_3434_, v___y_3435_, v___y_3436_, v___y_3437_, v___y_3438_);
lean_dec(v___y_3438_);
lean_dec_ref(v___y_3437_);
lean_dec(v___y_3436_);
lean_dec_ref(v___y_3435_);
lean_dec(v___y_3434_);
lean_dec_ref(v___y_3433_);
lean_dec(v___y_3432_);
lean_dec_ref(v___y_3431_);
lean_dec(v___y_3430_);
lean_dec(v___y_3429_);
lean_dec(v___y_3428_);
lean_dec_ref(v_k_3426_);
return v_res_3440_;
}
}
LEAN_EXPORT lean_object* l_List_forM___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagate_spec__2(lean_object* v_u_3441_, lean_object* v_v_3442_, lean_object* v_k_3443_, lean_object* v_as_3444_, lean_object* v___y_3445_, lean_object* v___y_3446_, lean_object* v___y_3447_, lean_object* v___y_3448_, lean_object* v___y_3449_, lean_object* v___y_3450_, lean_object* v___y_3451_, lean_object* v___y_3452_, lean_object* v___y_3453_, lean_object* v___y_3454_, lean_object* v___y_3455_){
_start:
{
if (lean_obj_tag(v_as_3444_) == 0)
{
lean_object* v___x_3457_; lean_object* v___x_3458_; 
lean_dec(v_v_3442_);
lean_dec(v_u_3441_);
v___x_3457_ = lean_box(0);
v___x_3458_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3458_, 0, v___x_3457_);
return v___x_3458_;
}
else
{
lean_object* v_head_3459_; lean_object* v_tail_3460_; lean_object* v_fst_3461_; lean_object* v_snd_3462_; lean_object* v___x_3463_; 
v_head_3459_ = lean_ctor_get(v_as_3444_, 0);
lean_inc(v_head_3459_);
v_tail_3460_ = lean_ctor_get(v_as_3444_, 1);
lean_inc(v_tail_3460_);
lean_dec_ref_known(v_as_3444_, 2);
v_fst_3461_ = lean_ctor_get(v_head_3459_, 0);
lean_inc(v_fst_3461_);
v_snd_3462_ = lean_ctor_get(v_head_3459_, 1);
lean_inc(v_snd_3462_);
lean_dec(v_head_3459_);
lean_inc(v_v_3442_);
lean_inc(v_u_3441_);
v___x_3463_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqTrue(v_u_3441_, v_v_3442_, v_k_3443_, v_fst_3461_, v_snd_3462_, v___y_3445_, v___y_3446_, v___y_3447_, v___y_3448_, v___y_3449_, v___y_3450_, v___y_3451_, v___y_3452_, v___y_3453_, v___y_3454_, v___y_3455_);
if (lean_obj_tag(v___x_3463_) == 0)
{
lean_dec_ref_known(v___x_3463_, 1);
v_as_3444_ = v_tail_3460_;
goto _start;
}
else
{
lean_dec(v_tail_3460_);
lean_dec(v_v_3442_);
lean_dec(v_u_3441_);
return v___x_3463_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_forM___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagate_spec__2___boxed(lean_object* v_u_3465_, lean_object* v_v_3466_, lean_object* v_k_3467_, lean_object* v_as_3468_, lean_object* v___y_3469_, lean_object* v___y_3470_, lean_object* v___y_3471_, lean_object* v___y_3472_, lean_object* v___y_3473_, lean_object* v___y_3474_, lean_object* v___y_3475_, lean_object* v___y_3476_, lean_object* v___y_3477_, lean_object* v___y_3478_, lean_object* v___y_3479_, lean_object* v___y_3480_){
_start:
{
lean_object* v_res_3481_; 
v_res_3481_ = l_List_forM___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagate_spec__2(v_u_3465_, v_v_3466_, v_k_3467_, v_as_3468_, v___y_3469_, v___y_3470_, v___y_3471_, v___y_3472_, v___y_3473_, v___y_3474_, v___y_3475_, v___y_3476_, v___y_3477_, v___y_3478_, v___y_3479_);
lean_dec(v___y_3479_);
lean_dec_ref(v___y_3478_);
lean_dec(v___y_3477_);
lean_dec_ref(v___y_3476_);
lean_dec(v___y_3475_);
lean_dec_ref(v___y_3474_);
lean_dec(v___y_3473_);
lean_dec_ref(v___y_3472_);
lean_dec(v___y_3471_);
lean_dec(v___y_3470_);
lean_dec(v___y_3469_);
lean_dec_ref(v_k_3467_);
return v_res_3481_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagate(lean_object* v_u_3482_, lean_object* v_v_3483_, lean_object* v_k_3484_, lean_object* v_a_3485_, lean_object* v_a_3486_, lean_object* v_a_3487_, lean_object* v_a_3488_, lean_object* v_a_3489_, lean_object* v_a_3490_, lean_object* v_a_3491_, lean_object* v_a_3492_, lean_object* v_a_3493_, lean_object* v_a_3494_, lean_object* v_a_3495_){
_start:
{
lean_object* v___x_3515_; 
v___x_3515_ = l_Lean_Meta_Grind_Order_getStruct___redArg(v_a_3485_, v_a_3486_, v_a_3494_);
if (lean_obj_tag(v___x_3515_) == 0)
{
lean_object* v_a_3516_; lean_object* v_cnstrsOf_3517_; lean_object* v___x_3518_; lean_object* v___x_3519_; 
v_a_3516_ = lean_ctor_get(v___x_3515_, 0);
lean_inc(v_a_3516_);
lean_dec_ref_known(v___x_3515_, 1);
v_cnstrsOf_3517_ = lean_ctor_get(v_a_3516_, 4);
lean_inc_ref(v_cnstrsOf_3517_);
lean_dec(v_a_3516_);
lean_inc(v_v_3483_);
lean_inc(v_u_3482_);
v___x_3518_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3518_, 0, v_u_3482_);
lean_ctor_set(v___x_3518_, 1, v_v_3483_);
v___x_3519_ = l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagate_spec__0___redArg(v_cnstrsOf_3517_, v___x_3518_);
lean_dec_ref_known(v___x_3518_, 2);
lean_dec_ref(v_cnstrsOf_3517_);
if (lean_obj_tag(v___x_3519_) == 1)
{
lean_object* v_val_3520_; lean_object* v___x_3521_; 
v_val_3520_ = lean_ctor_get(v___x_3519_, 0);
lean_inc(v_val_3520_);
lean_dec_ref_known(v___x_3519_, 1);
lean_inc(v_v_3483_);
lean_inc(v_u_3482_);
v___x_3521_ = l_List_forM___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagate_spec__2(v_u_3482_, v_v_3483_, v_k_3484_, v_val_3520_, v_a_3485_, v_a_3486_, v_a_3487_, v_a_3488_, v_a_3489_, v_a_3490_, v_a_3491_, v_a_3492_, v_a_3493_, v_a_3494_, v_a_3495_);
if (lean_obj_tag(v___x_3521_) == 0)
{
lean_dec_ref_known(v___x_3521_, 1);
goto v___jp_3497_;
}
else
{
lean_dec(v_v_3483_);
lean_dec(v_u_3482_);
return v___x_3521_;
}
}
else
{
lean_dec(v___x_3519_);
goto v___jp_3497_;
}
}
else
{
lean_object* v_a_3522_; lean_object* v___x_3524_; uint8_t v_isShared_3525_; uint8_t v_isSharedCheck_3529_; 
lean_dec(v_v_3483_);
lean_dec(v_u_3482_);
v_a_3522_ = lean_ctor_get(v___x_3515_, 0);
v_isSharedCheck_3529_ = !lean_is_exclusive(v___x_3515_);
if (v_isSharedCheck_3529_ == 0)
{
v___x_3524_ = v___x_3515_;
v_isShared_3525_ = v_isSharedCheck_3529_;
goto v_resetjp_3523_;
}
else
{
lean_inc(v_a_3522_);
lean_dec(v___x_3515_);
v___x_3524_ = lean_box(0);
v_isShared_3525_ = v_isSharedCheck_3529_;
goto v_resetjp_3523_;
}
v_resetjp_3523_:
{
lean_object* v___x_3527_; 
if (v_isShared_3525_ == 0)
{
v___x_3527_ = v___x_3524_;
goto v_reusejp_3526_;
}
else
{
lean_object* v_reuseFailAlloc_3528_; 
v_reuseFailAlloc_3528_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3528_, 0, v_a_3522_);
v___x_3527_ = v_reuseFailAlloc_3528_;
goto v_reusejp_3526_;
}
v_reusejp_3526_:
{
return v___x_3527_;
}
}
}
v___jp_3497_:
{
lean_object* v___x_3498_; 
v___x_3498_ = l_Lean_Meta_Grind_Order_getStruct___redArg(v_a_3485_, v_a_3486_, v_a_3494_);
if (lean_obj_tag(v___x_3498_) == 0)
{
lean_object* v_a_3499_; lean_object* v_cnstrsOf_3500_; lean_object* v___x_3501_; lean_object* v___x_3502_; 
v_a_3499_ = lean_ctor_get(v___x_3498_, 0);
lean_inc(v_a_3499_);
lean_dec_ref_known(v___x_3498_, 1);
v_cnstrsOf_3500_ = lean_ctor_get(v_a_3499_, 4);
lean_inc_ref(v_cnstrsOf_3500_);
lean_dec(v_a_3499_);
lean_inc(v_u_3482_);
lean_inc(v_v_3483_);
v___x_3501_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3501_, 0, v_v_3483_);
lean_ctor_set(v___x_3501_, 1, v_u_3482_);
v___x_3502_ = l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagate_spec__0___redArg(v_cnstrsOf_3500_, v___x_3501_);
lean_dec_ref_known(v___x_3501_, 2);
lean_dec_ref(v_cnstrsOf_3500_);
if (lean_obj_tag(v___x_3502_) == 1)
{
lean_object* v_val_3503_; lean_object* v___x_3504_; 
v_val_3503_ = lean_ctor_get(v___x_3502_, 0);
lean_inc(v_val_3503_);
lean_dec_ref_known(v___x_3502_, 1);
lean_inc(v_v_3483_);
lean_inc(v_u_3482_);
v___x_3504_ = l_List_forM___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagate_spec__1(v_u_3482_, v_v_3483_, v_k_3484_, v_val_3503_, v_a_3485_, v_a_3486_, v_a_3487_, v_a_3488_, v_a_3489_, v_a_3490_, v_a_3491_, v_a_3492_, v_a_3493_, v_a_3494_, v_a_3495_);
if (lean_obj_tag(v___x_3504_) == 0)
{
lean_object* v___x_3505_; 
lean_dec_ref_known(v___x_3504_, 1);
v___x_3505_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEq(v_u_3482_, v_v_3483_, v_k_3484_, v_a_3485_, v_a_3486_, v_a_3487_, v_a_3488_, v_a_3489_, v_a_3490_, v_a_3491_, v_a_3492_, v_a_3493_, v_a_3494_, v_a_3495_);
return v___x_3505_;
}
else
{
lean_dec(v_v_3483_);
lean_dec(v_u_3482_);
return v___x_3504_;
}
}
else
{
lean_object* v___x_3506_; 
lean_dec(v___x_3502_);
v___x_3506_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEq(v_u_3482_, v_v_3483_, v_k_3484_, v_a_3485_, v_a_3486_, v_a_3487_, v_a_3488_, v_a_3489_, v_a_3490_, v_a_3491_, v_a_3492_, v_a_3493_, v_a_3494_, v_a_3495_);
return v___x_3506_;
}
}
else
{
lean_object* v_a_3507_; lean_object* v___x_3509_; uint8_t v_isShared_3510_; uint8_t v_isSharedCheck_3514_; 
lean_dec(v_v_3483_);
lean_dec(v_u_3482_);
v_a_3507_ = lean_ctor_get(v___x_3498_, 0);
v_isSharedCheck_3514_ = !lean_is_exclusive(v___x_3498_);
if (v_isSharedCheck_3514_ == 0)
{
v___x_3509_ = v___x_3498_;
v_isShared_3510_ = v_isSharedCheck_3514_;
goto v_resetjp_3508_;
}
else
{
lean_inc(v_a_3507_);
lean_dec(v___x_3498_);
v___x_3509_ = lean_box(0);
v_isShared_3510_ = v_isSharedCheck_3514_;
goto v_resetjp_3508_;
}
v_resetjp_3508_:
{
lean_object* v___x_3512_; 
if (v_isShared_3510_ == 0)
{
v___x_3512_ = v___x_3509_;
goto v_reusejp_3511_;
}
else
{
lean_object* v_reuseFailAlloc_3513_; 
v_reuseFailAlloc_3513_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3513_, 0, v_a_3507_);
v___x_3512_ = v_reuseFailAlloc_3513_;
goto v_reusejp_3511_;
}
v_reusejp_3511_:
{
return v___x_3512_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagate___boxed(lean_object* v_u_3530_, lean_object* v_v_3531_, lean_object* v_k_3532_, lean_object* v_a_3533_, lean_object* v_a_3534_, lean_object* v_a_3535_, lean_object* v_a_3536_, lean_object* v_a_3537_, lean_object* v_a_3538_, lean_object* v_a_3539_, lean_object* v_a_3540_, lean_object* v_a_3541_, lean_object* v_a_3542_, lean_object* v_a_3543_, lean_object* v_a_3544_){
_start:
{
lean_object* v_res_3545_; 
v_res_3545_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagate(v_u_3530_, v_v_3531_, v_k_3532_, v_a_3533_, v_a_3534_, v_a_3535_, v_a_3536_, v_a_3537_, v_a_3538_, v_a_3539_, v_a_3540_, v_a_3541_, v_a_3542_, v_a_3543_);
lean_dec(v_a_3543_);
lean_dec_ref(v_a_3542_);
lean_dec(v_a_3541_);
lean_dec_ref(v_a_3540_);
lean_dec(v_a_3539_);
lean_dec_ref(v_a_3538_);
lean_dec(v_a_3537_);
lean_dec_ref(v_a_3536_);
lean_dec(v_a_3535_);
lean_dec(v_a_3534_);
lean_dec(v_a_3533_);
lean_dec_ref(v_k_3532_);
return v_res_3545_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagate_spec__0(lean_object* v_00_u03b2_3546_, lean_object* v_x_3547_, lean_object* v_x_3548_){
_start:
{
lean_object* v___x_3549_; 
v___x_3549_ = l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagate_spec__0___redArg(v_x_3547_, v_x_3548_);
return v___x_3549_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagate_spec__0___boxed(lean_object* v_00_u03b2_3550_, lean_object* v_x_3551_, lean_object* v_x_3552_){
_start:
{
lean_object* v_res_3553_; 
v_res_3553_ = l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagate_spec__0(v_00_u03b2_3550_, v_x_3551_, v_x_3552_);
lean_dec_ref(v_x_3552_);
lean_dec_ref(v_x_3551_);
return v_res_3553_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagate_spec__0_spec__0(lean_object* v_00_u03b2_3554_, lean_object* v_x_3555_, size_t v_x_3556_, lean_object* v_x_3557_){
_start:
{
lean_object* v___x_3558_; 
v___x_3558_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagate_spec__0_spec__0___redArg(v_x_3555_, v_x_3556_, v_x_3557_);
return v___x_3558_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagate_spec__0_spec__0___boxed(lean_object* v_00_u03b2_3559_, lean_object* v_x_3560_, lean_object* v_x_3561_, lean_object* v_x_3562_){
_start:
{
size_t v_x_4340__boxed_3563_; lean_object* v_res_3564_; 
v_x_4340__boxed_3563_ = lean_unbox_usize(v_x_3561_);
lean_dec(v_x_3561_);
v_res_3564_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagate_spec__0_spec__0(v_00_u03b2_3559_, v_x_3560_, v_x_4340__boxed_3563_, v_x_3562_);
lean_dec_ref(v_x_3562_);
lean_dec_ref(v_x_3560_);
return v_res_3564_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagate_spec__0_spec__0_spec__1___flat(lean_object* v_00_u03b2_3565_, lean_object* v_keys_3566_, lean_object* v_vals_3567_, lean_object* v_heq_3568_, lean_object* v_i_3569_, lean_object* v_fst_3570_, lean_object* v_snd_3571_){
_start:
{
lean_object* v___x_3572_; 
v___x_3572_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagate_spec__0_spec__0_spec__1___flat___redArg(v_keys_3566_, v_vals_3567_, v_i_3569_, v_fst_3570_, v_snd_3571_);
return v___x_3572_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagate_spec__0_spec__0_spec__1___flat___boxed(lean_object* v_00_u03b2_3573_, lean_object* v_keys_3574_, lean_object* v_vals_3575_, lean_object* v_heq_3576_, lean_object* v_i_3577_, lean_object* v_fst_3578_, lean_object* v_snd_3579_){
_start:
{
lean_object* v_res_3580_; 
v_res_3580_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagate_spec__0_spec__0_spec__1___flat(v_00_u03b2_3573_, v_keys_3574_, v_vals_3575_, v_heq_3576_, v_i_3577_, v_fst_3578_, v_snd_3579_);
lean_dec(v_snd_3579_);
lean_dec(v_fst_3578_);
lean_dec_ref(v_vals_3575_);
lean_dec_ref(v_keys_3574_);
return v_res_3580_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagate_spec__0_spec__0_spec__1(lean_object* v_00_u03b2_3581_, lean_object* v_keys_3582_, lean_object* v_vals_3583_, lean_object* v_heq_3584_, lean_object* v_i_3585_, lean_object* v_k_3586_){
_start:
{
lean_object* v___f_3587_; lean_object* v___f_3588_; lean_object* v___x_3589_; 
v___f_3587_ = lean_ctor_get(v_k_3586_, 0);
v___f_3588_ = lean_ctor_get(v_k_3586_, 1);
v___x_3589_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagate_spec__0_spec__0_spec__1___flat___redArg(v_keys_3582_, v_vals_3583_, v_i_3585_, v___f_3587_, v___f_3588_);
return v___x_3589_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagate_spec__0_spec__0_spec__1___boxed(lean_object* v_00_u03b2_3590_, lean_object* v_keys_3591_, lean_object* v_vals_3592_, lean_object* v_heq_3593_, lean_object* v_i_3594_, lean_object* v_k_3595_){
_start:
{
lean_object* v_res_3596_; 
v_res_3596_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagate_spec__0_spec__0_spec__1(v_00_u03b2_3590_, v_keys_3591_, v_vals_3592_, v_heq_3593_, v_i_3594_, v_k_3595_);
lean_dec_ref(v_k_3595_);
lean_dec_ref(v_vals_3592_);
lean_dec_ref(v_keys_3591_);
return v_res_3596_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0_spec__0_spec__1_spec__4___redArg___usize(lean_object* v_x_3597_, size_t v_x_3598_, lean_object* v_x_3599_, lean_object* v_x_3600_){
_start:
{
lean_object* v_ks_3601_; lean_object* v_vs_3602_; lean_object* v___x_3604_; uint8_t v_isShared_3605_; uint8_t v_isSharedCheck_3626_; 
v_ks_3601_ = lean_ctor_get(v_x_3597_, 0);
v_vs_3602_ = lean_ctor_get(v_x_3597_, 1);
v_isSharedCheck_3626_ = !lean_is_exclusive(v_x_3597_);
if (v_isSharedCheck_3626_ == 0)
{
v___x_3604_ = v_x_3597_;
v_isShared_3605_ = v_isSharedCheck_3626_;
goto v_resetjp_3603_;
}
else
{
lean_inc(v_vs_3602_);
lean_inc(v_ks_3601_);
lean_dec(v_x_3597_);
v___x_3604_ = lean_box(0);
v_isShared_3605_ = v_isSharedCheck_3626_;
goto v_resetjp_3603_;
}
v_resetjp_3603_:
{
size_t v___x_3606_; uint8_t v___x_3607_; 
v___x_3606_ = lean_array_size(v_ks_3601_);
v___x_3607_ = lean_usize_dec_lt(v_x_3598_, v___x_3606_);
if (v___x_3607_ == 0)
{
lean_object* v___x_3608_; lean_object* v___x_3609_; lean_object* v___x_3611_; 
v___x_3608_ = lean_array_push(v_ks_3601_, v_x_3599_);
v___x_3609_ = lean_array_push(v_vs_3602_, v_x_3600_);
if (v_isShared_3605_ == 0)
{
lean_ctor_set(v___x_3604_, 1, v___x_3609_);
lean_ctor_set(v___x_3604_, 0, v___x_3608_);
v___x_3611_ = v___x_3604_;
goto v_reusejp_3610_;
}
else
{
lean_object* v_reuseFailAlloc_3612_; 
v_reuseFailAlloc_3612_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3612_, 0, v___x_3608_);
lean_ctor_set(v_reuseFailAlloc_3612_, 1, v___x_3609_);
v___x_3611_ = v_reuseFailAlloc_3612_;
goto v_reusejp_3610_;
}
v_reusejp_3610_:
{
return v___x_3611_;
}
}
else
{
lean_object* v_k_x27_3613_; uint8_t v___x_3614_; 
v_k_x27_3613_ = lean_array_uget_borrowed(v_ks_3601_, v_x_3598_);
v___x_3614_ = lean_int_dec_eq(v_x_3599_, v_k_x27_3613_);
if (v___x_3614_ == 0)
{
lean_object* v___x_3616_; 
if (v_isShared_3605_ == 0)
{
v___x_3616_ = v___x_3604_;
goto v_reusejp_3615_;
}
else
{
lean_object* v_reuseFailAlloc_3620_; 
v_reuseFailAlloc_3620_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3620_, 0, v_ks_3601_);
lean_ctor_set(v_reuseFailAlloc_3620_, 1, v_vs_3602_);
v___x_3616_ = v_reuseFailAlloc_3620_;
goto v_reusejp_3615_;
}
v_reusejp_3615_:
{
size_t v___x_3617_; size_t v___x_3618_; 
v___x_3617_ = ((size_t)1ULL);
v___x_3618_ = lean_usize_add(v_x_3598_, v___x_3617_);
v_x_3597_ = v___x_3616_;
v_x_3598_ = v___x_3618_;
goto _start;
}
}
else
{
lean_object* v___x_3621_; lean_object* v___x_3622_; lean_object* v___x_3624_; 
v___x_3621_ = lean_array_uset(v_ks_3601_, v_x_3598_, v_x_3599_);
v___x_3622_ = lean_array_uset(v_vs_3602_, v_x_3598_, v_x_3600_);
if (v_isShared_3605_ == 0)
{
lean_ctor_set(v___x_3604_, 1, v___x_3622_);
lean_ctor_set(v___x_3604_, 0, v___x_3621_);
v___x_3624_ = v___x_3604_;
goto v_reusejp_3623_;
}
else
{
lean_object* v_reuseFailAlloc_3625_; 
v_reuseFailAlloc_3625_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3625_, 0, v___x_3621_);
lean_ctor_set(v_reuseFailAlloc_3625_, 1, v___x_3622_);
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
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0_spec__0_spec__1_spec__4___redArg(lean_object* v_x_3627_, lean_object* v_x_3628_, lean_object* v_x_3629_, lean_object* v_x_3630_){
_start:
{
uint8_t v___x_3631_; 
v___x_3631_ = lean_is_scalar(v_x_3628_);
if (v___x_3631_ == 0)
{
lean_object* v_ks_3632_; lean_object* v_vs_3633_; lean_object* v___x_3635_; uint8_t v_isShared_3636_; uint8_t v_isSharedCheck_3657_; 
v_ks_3632_ = lean_ctor_get(v_x_3627_, 0);
v_vs_3633_ = lean_ctor_get(v_x_3627_, 1);
v_isSharedCheck_3657_ = !lean_is_exclusive(v_x_3627_);
if (v_isSharedCheck_3657_ == 0)
{
v___x_3635_ = v_x_3627_;
v_isShared_3636_ = v_isSharedCheck_3657_;
goto v_resetjp_3634_;
}
else
{
lean_inc(v_vs_3633_);
lean_inc(v_ks_3632_);
lean_dec(v_x_3627_);
v___x_3635_ = lean_box(0);
v_isShared_3636_ = v_isSharedCheck_3657_;
goto v_resetjp_3634_;
}
v_resetjp_3634_:
{
lean_object* v___x_3637_; uint8_t v___x_3638_; 
v___x_3637_ = lean_array_get_size(v_ks_3632_);
v___x_3638_ = lean_nat_dec_lt(v_x_3628_, v___x_3637_);
if (v___x_3638_ == 0)
{
lean_object* v___x_3639_; lean_object* v___x_3640_; lean_object* v___x_3642_; 
lean_dec(v_x_3628_);
v___x_3639_ = lean_array_push(v_ks_3632_, v_x_3629_);
v___x_3640_ = lean_array_push(v_vs_3633_, v_x_3630_);
if (v_isShared_3636_ == 0)
{
lean_ctor_set(v___x_3635_, 1, v___x_3640_);
lean_ctor_set(v___x_3635_, 0, v___x_3639_);
v___x_3642_ = v___x_3635_;
goto v_reusejp_3641_;
}
else
{
lean_object* v_reuseFailAlloc_3643_; 
v_reuseFailAlloc_3643_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3643_, 0, v___x_3639_);
lean_ctor_set(v_reuseFailAlloc_3643_, 1, v___x_3640_);
v___x_3642_ = v_reuseFailAlloc_3643_;
goto v_reusejp_3641_;
}
v_reusejp_3641_:
{
return v___x_3642_;
}
}
else
{
lean_object* v_k_x27_3644_; uint8_t v___x_3645_; 
v_k_x27_3644_ = lean_array_fget_borrowed(v_ks_3632_, v_x_3628_);
v___x_3645_ = lean_int_dec_eq(v_x_3629_, v_k_x27_3644_);
if (v___x_3645_ == 0)
{
lean_object* v___x_3647_; 
if (v_isShared_3636_ == 0)
{
v___x_3647_ = v___x_3635_;
goto v_reusejp_3646_;
}
else
{
lean_object* v_reuseFailAlloc_3651_; 
v_reuseFailAlloc_3651_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3651_, 0, v_ks_3632_);
lean_ctor_set(v_reuseFailAlloc_3651_, 1, v_vs_3633_);
v___x_3647_ = v_reuseFailAlloc_3651_;
goto v_reusejp_3646_;
}
v_reusejp_3646_:
{
lean_object* v___x_3648_; lean_object* v___x_3649_; 
v___x_3648_ = lean_unsigned_to_nat(1u);
v___x_3649_ = lean_nat_add(v_x_3628_, v___x_3648_);
lean_dec(v_x_3628_);
v_x_3627_ = v___x_3647_;
v_x_3628_ = v___x_3649_;
goto _start;
}
}
else
{
lean_object* v___x_3652_; lean_object* v___x_3653_; lean_object* v___x_3655_; 
v___x_3652_ = lean_array_fset(v_ks_3632_, v_x_3628_, v_x_3629_);
v___x_3653_ = lean_array_fset(v_vs_3633_, v_x_3628_, v_x_3630_);
lean_dec(v_x_3628_);
if (v_isShared_3636_ == 0)
{
lean_ctor_set(v___x_3635_, 1, v___x_3653_);
lean_ctor_set(v___x_3635_, 0, v___x_3652_);
v___x_3655_ = v___x_3635_;
goto v_reusejp_3654_;
}
else
{
lean_object* v_reuseFailAlloc_3656_; 
v_reuseFailAlloc_3656_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3656_, 0, v___x_3652_);
lean_ctor_set(v_reuseFailAlloc_3656_, 1, v___x_3653_);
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
}
else
{
size_t v___x_3658_; lean_object* v___x_3659_; 
v___x_3658_ = lean_usize_of_nat(v_x_3628_);
lean_dec(v_x_3628_);
v___x_3659_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0_spec__0_spec__1_spec__4___redArg___usize(v_x_3627_, v___x_3658_, v_x_3629_, v_x_3630_);
return v___x_3659_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0_spec__0_spec__1_spec__4___redArg___usize___boxed(lean_object* v_x_3660_, lean_object* v_x_3661_, lean_object* v_x_3662_, lean_object* v_x_3663_){
_start:
{
size_t v_x_13342__boxed_3664_; lean_object* v_res_3665_; 
v_x_13342__boxed_3664_ = lean_unbox_usize(v_x_3661_);
lean_dec(v_x_3661_);
v_res_3665_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0_spec__0_spec__1_spec__4___redArg___usize(v_x_3660_, v_x_13342__boxed_3664_, v_x_3662_, v_x_3663_);
return v_res_3665_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0_spec__0_spec__1___redArg(lean_object* v_n_3666_, lean_object* v_k_3667_, lean_object* v_v_3668_){
_start:
{
lean_object* v___x_3669_; lean_object* v___x_3670_; 
v___x_3669_ = lean_unsigned_to_nat(0u);
v___x_3670_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0_spec__0_spec__1_spec__4___redArg(v_n_3666_, v___x_3669_, v_k_3667_, v_v_3668_);
return v___x_3670_;
}
}
static lean_object* _init_l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0_spec__0_spec__2___redArg___usize___closed__0(void){
_start:
{
lean_object* v_natZero_3671_; lean_object* v_intZero_3672_; 
v_natZero_3671_ = lean_unsigned_to_nat(0u);
v_intZero_3672_ = lean_nat_to_int(v_natZero_3671_);
return v_intZero_3672_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0_spec__0_spec__2___redArg(size_t v_depth_3673_, lean_object* v_keys_3674_, lean_object* v_vals_3675_, lean_object* v_i_3676_, lean_object* v_entries_3677_){
_start:
{
uint8_t v___x_3678_; 
v___x_3678_ = lean_is_scalar(v_i_3676_);
if (v___x_3678_ == 0)
{
lean_object* v___x_3679_; uint8_t v___x_3680_; 
v___x_3679_ = lean_array_get_size(v_keys_3674_);
v___x_3680_ = lean_nat_dec_lt(v_i_3676_, v___x_3679_);
if (v___x_3680_ == 0)
{
lean_dec(v_i_3676_);
return v_entries_3677_;
}
else
{
lean_object* v_k_3681_; lean_object* v_v_3682_; uint64_t v___y_3684_; lean_object* v_intZero_3695_; uint8_t v_isNeg_3696_; 
v_k_3681_ = lean_array_fget_borrowed(v_keys_3674_, v_i_3676_);
v_v_3682_ = lean_array_fget_borrowed(v_vals_3675_, v_i_3676_);
v_intZero_3695_ = lean_obj_once(&l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0_spec__0_spec__2___redArg___usize___closed__0, &l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0_spec__0_spec__2___redArg___usize___closed__0_once, _init_l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0_spec__0_spec__2___redArg___usize___closed__0);
v_isNeg_3696_ = lean_int_dec_lt(v_k_3681_, v_intZero_3695_);
if (v_isNeg_3696_ == 0)
{
lean_object* v_a_3697_; lean_object* v___x_3698_; lean_object* v___x_3699_; uint64_t v___x_3700_; 
v_a_3697_ = lean_nat_abs(v_k_3681_);
v___x_3698_ = lean_unsigned_to_nat(2u);
v___x_3699_ = lean_nat_mul(v___x_3698_, v_a_3697_);
lean_dec(v_a_3697_);
v___x_3700_ = lean_uint64_of_nat(v___x_3699_);
lean_dec(v___x_3699_);
v___y_3684_ = v___x_3700_;
goto v___jp_3683_;
}
else
{
lean_object* v_abs_3701_; lean_object* v_one_3702_; lean_object* v_a_3703_; lean_object* v___x_3704_; lean_object* v___x_3705_; lean_object* v___x_3706_; uint64_t v___x_3707_; 
v_abs_3701_ = lean_nat_abs(v_k_3681_);
v_one_3702_ = lean_unsigned_to_nat(1u);
v_a_3703_ = lean_nat_sub(v_abs_3701_, v_one_3702_);
lean_dec(v_abs_3701_);
v___x_3704_ = lean_unsigned_to_nat(2u);
v___x_3705_ = lean_nat_mul(v___x_3704_, v_a_3703_);
lean_dec(v_a_3703_);
v___x_3706_ = lean_nat_add(v___x_3705_, v_one_3702_);
lean_dec(v___x_3705_);
v___x_3707_ = lean_uint64_of_nat(v___x_3706_);
lean_dec(v___x_3706_);
v___y_3684_ = v___x_3707_;
goto v___jp_3683_;
}
v___jp_3683_:
{
size_t v_h_3685_; size_t v___x_3686_; lean_object* v___x_3687_; size_t v___x_3688_; size_t v___x_3689_; size_t v___x_3690_; size_t v_h_3691_; lean_object* v___x_3692_; lean_object* v___x_3693_; 
v_h_3685_ = lean_uint64_to_usize(v___y_3684_);
v___x_3686_ = ((size_t)5ULL);
v___x_3687_ = lean_unsigned_to_nat(1u);
v___x_3688_ = ((size_t)1ULL);
v___x_3689_ = lean_usize_sub(v_depth_3673_, v___x_3688_);
v___x_3690_ = lean_usize_mul(v___x_3686_, v___x_3689_);
v_h_3691_ = lean_usize_shift_right(v_h_3685_, v___x_3690_);
v___x_3692_ = lean_nat_add(v_i_3676_, v___x_3687_);
lean_dec(v_i_3676_);
lean_inc(v_v_3682_);
lean_inc(v_k_3681_);
v___x_3693_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0_spec__0___redArg(v_entries_3677_, v_h_3691_, v_depth_3673_, v_k_3681_, v_v_3682_);
v_i_3676_ = v___x_3692_;
v_entries_3677_ = v___x_3693_;
goto _start;
}
}
}
else
{
size_t v___x_3708_; lean_object* v___x_3709_; 
v___x_3708_ = lean_usize_of_nat(v_i_3676_);
lean_dec(v_i_3676_);
v___x_3709_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0_spec__0_spec__2___redArg___usize(v_depth_3673_, v_keys_3674_, v_vals_3675_, v___x_3708_, v_entries_3677_);
return v___x_3709_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0_spec__0___redArg(lean_object* v_x_3710_, size_t v_x_3711_, size_t v_x_3712_, lean_object* v_x_3713_, lean_object* v_x_3714_){
_start:
{
if (lean_obj_tag(v_x_3710_) == 0)
{
lean_object* v_es_3715_; size_t v___x_3716_; size_t v___x_3717_; lean_object* v_j_3718_; lean_object* v___x_3719_; uint8_t v___x_3720_; 
v_es_3715_ = lean_ctor_get(v_x_3710_, 0);
v___x_3716_ = ((size_t)31ULL);
v___x_3717_ = lean_usize_land(v_x_3711_, v___x_3716_);
v_j_3718_ = lean_usize_to_nat(v___x_3717_);
v___x_3719_ = lean_array_get_size(v_es_3715_);
v___x_3720_ = lean_nat_dec_lt(v_j_3718_, v___x_3719_);
lean_dec(v_j_3718_);
if (v___x_3720_ == 0)
{
lean_dec(v_x_3714_);
lean_dec(v_x_3713_);
return v_x_3710_;
}
else
{
lean_object* v___x_3722_; uint8_t v_isShared_3723_; uint8_t v_isSharedCheck_3759_; 
lean_inc_ref(v_es_3715_);
v_isSharedCheck_3759_ = !lean_is_exclusive(v_x_3710_);
if (v_isSharedCheck_3759_ == 0)
{
lean_object* v_unused_3760_; 
v_unused_3760_ = lean_ctor_get(v_x_3710_, 0);
lean_dec(v_unused_3760_);
v___x_3722_ = v_x_3710_;
v_isShared_3723_ = v_isSharedCheck_3759_;
goto v_resetjp_3721_;
}
else
{
lean_dec(v_x_3710_);
v___x_3722_ = lean_box(0);
v_isShared_3723_ = v_isSharedCheck_3759_;
goto v_resetjp_3721_;
}
v_resetjp_3721_:
{
lean_object* v_v_3724_; lean_object* v___x_3725_; lean_object* v_xs_x27_3726_; lean_object* v___y_3728_; 
v_v_3724_ = lean_array_uget(v_es_3715_, v___x_3717_);
v___x_3725_ = lean_box(0);
v_xs_x27_3726_ = lean_array_uset(v_es_3715_, v___x_3717_, v___x_3725_);
switch(lean_obj_tag(v_v_3724_))
{
case 0:
{
lean_object* v_key_3733_; lean_object* v_val_3734_; lean_object* v___x_3736_; uint8_t v_isShared_3737_; uint8_t v_isSharedCheck_3744_; 
v_key_3733_ = lean_ctor_get(v_v_3724_, 0);
v_val_3734_ = lean_ctor_get(v_v_3724_, 1);
v_isSharedCheck_3744_ = !lean_is_exclusive(v_v_3724_);
if (v_isSharedCheck_3744_ == 0)
{
v___x_3736_ = v_v_3724_;
v_isShared_3737_ = v_isSharedCheck_3744_;
goto v_resetjp_3735_;
}
else
{
lean_inc(v_val_3734_);
lean_inc(v_key_3733_);
lean_dec(v_v_3724_);
v___x_3736_ = lean_box(0);
v_isShared_3737_ = v_isSharedCheck_3744_;
goto v_resetjp_3735_;
}
v_resetjp_3735_:
{
uint8_t v___x_3738_; 
v___x_3738_ = lean_int_dec_eq(v_x_3713_, v_key_3733_);
if (v___x_3738_ == 0)
{
lean_object* v___x_3739_; lean_object* v___x_3740_; 
lean_del_object(v___x_3736_);
v___x_3739_ = l_Lean_PersistentHashMap_mkCollisionNode___redArg(v_key_3733_, v_val_3734_, v_x_3713_, v_x_3714_);
v___x_3740_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3740_, 0, v___x_3739_);
v___y_3728_ = v___x_3740_;
goto v___jp_3727_;
}
else
{
lean_object* v___x_3742_; 
lean_dec(v_val_3734_);
lean_dec(v_key_3733_);
if (v_isShared_3737_ == 0)
{
lean_ctor_set(v___x_3736_, 1, v_x_3714_);
lean_ctor_set(v___x_3736_, 0, v_x_3713_);
v___x_3742_ = v___x_3736_;
goto v_reusejp_3741_;
}
else
{
lean_object* v_reuseFailAlloc_3743_; 
v_reuseFailAlloc_3743_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3743_, 0, v_x_3713_);
lean_ctor_set(v_reuseFailAlloc_3743_, 1, v_x_3714_);
v___x_3742_ = v_reuseFailAlloc_3743_;
goto v_reusejp_3741_;
}
v_reusejp_3741_:
{
v___y_3728_ = v___x_3742_;
goto v___jp_3727_;
}
}
}
}
case 1:
{
lean_object* v_node_3745_; lean_object* v___x_3747_; uint8_t v_isShared_3748_; uint8_t v_isSharedCheck_3757_; 
v_node_3745_ = lean_ctor_get(v_v_3724_, 0);
v_isSharedCheck_3757_ = !lean_is_exclusive(v_v_3724_);
if (v_isSharedCheck_3757_ == 0)
{
v___x_3747_ = v_v_3724_;
v_isShared_3748_ = v_isSharedCheck_3757_;
goto v_resetjp_3746_;
}
else
{
lean_inc(v_node_3745_);
lean_dec(v_v_3724_);
v___x_3747_ = lean_box(0);
v_isShared_3748_ = v_isSharedCheck_3757_;
goto v_resetjp_3746_;
}
v_resetjp_3746_:
{
size_t v___x_3749_; size_t v___x_3750_; size_t v___x_3751_; size_t v___x_3752_; lean_object* v___x_3753_; lean_object* v___x_3755_; 
v___x_3749_ = ((size_t)5ULL);
v___x_3750_ = lean_usize_shift_right(v_x_3711_, v___x_3749_);
v___x_3751_ = ((size_t)1ULL);
v___x_3752_ = lean_usize_add(v_x_3712_, v___x_3751_);
v___x_3753_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0_spec__0___redArg(v_node_3745_, v___x_3750_, v___x_3752_, v_x_3713_, v_x_3714_);
if (v_isShared_3748_ == 0)
{
lean_ctor_set(v___x_3747_, 0, v___x_3753_);
v___x_3755_ = v___x_3747_;
goto v_reusejp_3754_;
}
else
{
lean_object* v_reuseFailAlloc_3756_; 
v_reuseFailAlloc_3756_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3756_, 0, v___x_3753_);
v___x_3755_ = v_reuseFailAlloc_3756_;
goto v_reusejp_3754_;
}
v_reusejp_3754_:
{
v___y_3728_ = v___x_3755_;
goto v___jp_3727_;
}
}
}
default: 
{
lean_object* v___x_3758_; 
v___x_3758_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3758_, 0, v_x_3713_);
lean_ctor_set(v___x_3758_, 1, v_x_3714_);
v___y_3728_ = v___x_3758_;
goto v___jp_3727_;
}
}
v___jp_3727_:
{
lean_object* v___x_3729_; lean_object* v___x_3731_; 
v___x_3729_ = lean_array_uset(v_xs_x27_3726_, v___x_3717_, v___y_3728_);
if (v_isShared_3723_ == 0)
{
lean_ctor_set(v___x_3722_, 0, v___x_3729_);
v___x_3731_ = v___x_3722_;
goto v_reusejp_3730_;
}
else
{
lean_object* v_reuseFailAlloc_3732_; 
v_reuseFailAlloc_3732_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3732_, 0, v___x_3729_);
v___x_3731_ = v_reuseFailAlloc_3732_;
goto v_reusejp_3730_;
}
v_reusejp_3730_:
{
return v___x_3731_;
}
}
}
}
}
else
{
lean_object* v_ks_3761_; lean_object* v_vs_3762_; lean_object* v___x_3764_; uint8_t v_isShared_3765_; uint8_t v_isSharedCheck_3780_; 
v_ks_3761_ = lean_ctor_get(v_x_3710_, 0);
v_vs_3762_ = lean_ctor_get(v_x_3710_, 1);
v_isSharedCheck_3780_ = !lean_is_exclusive(v_x_3710_);
if (v_isSharedCheck_3780_ == 0)
{
v___x_3764_ = v_x_3710_;
v_isShared_3765_ = v_isSharedCheck_3780_;
goto v_resetjp_3763_;
}
else
{
lean_inc(v_vs_3762_);
lean_inc(v_ks_3761_);
lean_dec(v_x_3710_);
v___x_3764_ = lean_box(0);
v_isShared_3765_ = v_isSharedCheck_3780_;
goto v_resetjp_3763_;
}
v_resetjp_3763_:
{
lean_object* v___x_3767_; 
if (v_isShared_3765_ == 0)
{
v___x_3767_ = v___x_3764_;
goto v_reusejp_3766_;
}
else
{
lean_object* v_reuseFailAlloc_3779_; 
v_reuseFailAlloc_3779_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3779_, 0, v_ks_3761_);
lean_ctor_set(v_reuseFailAlloc_3779_, 1, v_vs_3762_);
v___x_3767_ = v_reuseFailAlloc_3779_;
goto v_reusejp_3766_;
}
v_reusejp_3766_:
{
lean_object* v_newNode_3768_; size_t v___x_3769_; uint8_t v___x_3770_; 
v_newNode_3768_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0_spec__0_spec__1___redArg(v___x_3767_, v_x_3713_, v_x_3714_);
v___x_3769_ = ((size_t)7ULL);
v___x_3770_ = lean_usize_dec_le(v___x_3769_, v_x_3712_);
if (v___x_3770_ == 0)
{
lean_object* v___x_3771_; lean_object* v___x_3772_; uint8_t v___x_3773_; 
v___x_3771_ = l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(v_newNode_3768_);
v___x_3772_ = lean_unsigned_to_nat(4u);
v___x_3773_ = lean_nat_dec_lt(v___x_3771_, v___x_3772_);
lean_dec(v___x_3771_);
if (v___x_3773_ == 0)
{
lean_object* v_ks_3774_; lean_object* v_vs_3775_; lean_object* v___x_3776_; lean_object* v___x_3777_; lean_object* v___x_3778_; 
v_ks_3774_ = lean_ctor_get(v_newNode_3768_, 0);
lean_inc_ref(v_ks_3774_);
v_vs_3775_ = lean_ctor_get(v_newNode_3768_, 1);
lean_inc_ref(v_vs_3775_);
lean_dec_ref(v_newNode_3768_);
v___x_3776_ = lean_unsigned_to_nat(0u);
v___x_3777_ = lean_obj_once(&l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist_spec__0_spec__0___redArg___closed__0, &l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist_spec__0_spec__0___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist_spec__0_spec__0___redArg___closed__0);
v___x_3778_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0_spec__0_spec__2___redArg(v_x_3712_, v_ks_3774_, v_vs_3775_, v___x_3776_, v___x_3777_);
lean_dec_ref(v_vs_3775_);
lean_dec_ref(v_ks_3774_);
return v___x_3778_;
}
else
{
return v_newNode_3768_;
}
}
else
{
return v_newNode_3768_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0_spec__0_spec__2___redArg___usize(size_t v_depth_3781_, lean_object* v_keys_3782_, lean_object* v_vals_3783_, size_t v_i_3784_, lean_object* v_entries_3785_){
_start:
{
size_t v___x_3786_; uint8_t v___x_3787_; 
v___x_3786_ = lean_array_size(v_keys_3782_);
v___x_3787_ = lean_usize_dec_lt(v_i_3784_, v___x_3786_);
if (v___x_3787_ == 0)
{
return v_entries_3785_;
}
else
{
lean_object* v_k_3788_; lean_object* v_v_3789_; uint64_t v___y_3791_; lean_object* v_intZero_3801_; uint8_t v_isNeg_3802_; 
v_k_3788_ = lean_array_uget_borrowed(v_keys_3782_, v_i_3784_);
v_v_3789_ = lean_array_uget_borrowed(v_vals_3783_, v_i_3784_);
v_intZero_3801_ = lean_obj_once(&l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0_spec__0_spec__2___redArg___usize___closed__0, &l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0_spec__0_spec__2___redArg___usize___closed__0_once, _init_l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0_spec__0_spec__2___redArg___usize___closed__0);
v_isNeg_3802_ = lean_int_dec_lt(v_k_3788_, v_intZero_3801_);
if (v_isNeg_3802_ == 0)
{
lean_object* v_a_3803_; lean_object* v___x_3804_; lean_object* v___x_3805_; uint64_t v___x_3806_; 
v_a_3803_ = lean_nat_abs(v_k_3788_);
v___x_3804_ = lean_unsigned_to_nat(2u);
v___x_3805_ = lean_nat_mul(v___x_3804_, v_a_3803_);
lean_dec(v_a_3803_);
v___x_3806_ = lean_uint64_of_nat(v___x_3805_);
lean_dec(v___x_3805_);
v___y_3791_ = v___x_3806_;
goto v___jp_3790_;
}
else
{
lean_object* v_abs_3807_; lean_object* v_one_3808_; lean_object* v_a_3809_; lean_object* v___x_3810_; lean_object* v___x_3811_; lean_object* v___x_3812_; uint64_t v___x_3813_; 
v_abs_3807_ = lean_nat_abs(v_k_3788_);
v_one_3808_ = lean_unsigned_to_nat(1u);
v_a_3809_ = lean_nat_sub(v_abs_3807_, v_one_3808_);
lean_dec(v_abs_3807_);
v___x_3810_ = lean_unsigned_to_nat(2u);
v___x_3811_ = lean_nat_mul(v___x_3810_, v_a_3809_);
lean_dec(v_a_3809_);
v___x_3812_ = lean_nat_add(v___x_3811_, v_one_3808_);
lean_dec(v___x_3811_);
v___x_3813_ = lean_uint64_of_nat(v___x_3812_);
lean_dec(v___x_3812_);
v___y_3791_ = v___x_3813_;
goto v___jp_3790_;
}
v___jp_3790_:
{
size_t v_h_3792_; size_t v___x_3793_; size_t v___x_3794_; size_t v___x_3795_; size_t v___x_3796_; size_t v_h_3797_; lean_object* v___x_3798_; size_t v___x_3799_; 
v_h_3792_ = lean_uint64_to_usize(v___y_3791_);
v___x_3793_ = ((size_t)5ULL);
v___x_3794_ = ((size_t)1ULL);
v___x_3795_ = lean_usize_sub(v_depth_3781_, v___x_3794_);
v___x_3796_ = lean_usize_mul(v___x_3793_, v___x_3795_);
v_h_3797_ = lean_usize_shift_right(v_h_3792_, v___x_3796_);
lean_inc(v_v_3789_);
lean_inc(v_k_3788_);
v___x_3798_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0_spec__0___redArg(v_entries_3785_, v_h_3797_, v_depth_3781_, v_k_3788_, v_v_3789_);
v___x_3799_ = lean_usize_add(v_i_3784_, v___x_3794_);
v_i_3784_ = v___x_3799_;
v_entries_3785_ = v___x_3798_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0_spec__0_spec__2___redArg___usize___boxed(lean_object* v_depth_3814_, lean_object* v_keys_3815_, lean_object* v_vals_3816_, lean_object* v_i_3817_, lean_object* v_entries_3818_){
_start:
{
size_t v_depth_boxed_3819_; size_t v_i_boxed_3820_; lean_object* v_res_3821_; 
v_depth_boxed_3819_ = lean_unbox_usize(v_depth_3814_);
lean_dec(v_depth_3814_);
v_i_boxed_3820_ = lean_unbox_usize(v_i_3817_);
lean_dec(v_i_3817_);
v_res_3821_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0_spec__0_spec__2___redArg___usize(v_depth_boxed_3819_, v_keys_3815_, v_vals_3816_, v_i_boxed_3820_, v_entries_3818_);
lean_dec_ref(v_vals_3816_);
lean_dec_ref(v_keys_3815_);
return v_res_3821_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0_spec__0_spec__2___redArg___boxed(lean_object* v_depth_3822_, lean_object* v_keys_3823_, lean_object* v_vals_3824_, lean_object* v_i_3825_, lean_object* v_entries_3826_){
_start:
{
size_t v_depth_boxed_3827_; lean_object* v_res_3828_; 
v_depth_boxed_3827_ = lean_unbox_usize(v_depth_3822_);
lean_dec(v_depth_3822_);
v_res_3828_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0_spec__0_spec__2___redArg(v_depth_boxed_3827_, v_keys_3823_, v_vals_3824_, v_i_3825_, v_entries_3826_);
lean_dec_ref(v_vals_3824_);
lean_dec_ref(v_keys_3823_);
return v_res_3828_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0_spec__0___redArg___boxed(lean_object* v_x_3829_, lean_object* v_x_3830_, lean_object* v_x_3831_, lean_object* v_x_3832_, lean_object* v_x_3833_){
_start:
{
size_t v_x_13570__boxed_3834_; size_t v_x_13571__boxed_3835_; lean_object* v_res_3836_; 
v_x_13570__boxed_3834_ = lean_unbox_usize(v_x_3830_);
lean_dec(v_x_3830_);
v_x_13571__boxed_3835_ = lean_unbox_usize(v_x_3831_);
lean_dec(v_x_3831_);
v_res_3836_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0_spec__0___redArg(v_x_3829_, v_x_13570__boxed_3834_, v_x_13571__boxed_3835_, v_x_3832_, v_x_3833_);
return v_res_3836_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0___redArg(lean_object* v_x_3837_, lean_object* v_x_3838_, lean_object* v_x_3839_){
_start:
{
uint64_t v___y_3841_; lean_object* v_intZero_3845_; uint8_t v_isNeg_3846_; 
v_intZero_3845_ = lean_obj_once(&l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0_spec__0_spec__2___redArg___usize___closed__0, &l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0_spec__0_spec__2___redArg___usize___closed__0_once, _init_l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0_spec__0_spec__2___redArg___usize___closed__0);
v_isNeg_3846_ = lean_int_dec_lt(v_x_3838_, v_intZero_3845_);
if (v_isNeg_3846_ == 0)
{
lean_object* v_a_3847_; lean_object* v___x_3848_; lean_object* v___x_3849_; uint64_t v___x_3850_; 
v_a_3847_ = lean_nat_abs(v_x_3838_);
v___x_3848_ = lean_unsigned_to_nat(2u);
v___x_3849_ = lean_nat_mul(v___x_3848_, v_a_3847_);
lean_dec(v_a_3847_);
v___x_3850_ = lean_uint64_of_nat(v___x_3849_);
lean_dec(v___x_3849_);
v___y_3841_ = v___x_3850_;
goto v___jp_3840_;
}
else
{
lean_object* v_abs_3851_; lean_object* v_one_3852_; lean_object* v_a_3853_; lean_object* v___x_3854_; lean_object* v___x_3855_; lean_object* v___x_3856_; uint64_t v___x_3857_; 
v_abs_3851_ = lean_nat_abs(v_x_3838_);
v_one_3852_ = lean_unsigned_to_nat(1u);
v_a_3853_ = lean_nat_sub(v_abs_3851_, v_one_3852_);
lean_dec(v_abs_3851_);
v___x_3854_ = lean_unsigned_to_nat(2u);
v___x_3855_ = lean_nat_mul(v___x_3854_, v_a_3853_);
lean_dec(v_a_3853_);
v___x_3856_ = lean_nat_add(v___x_3855_, v_one_3852_);
lean_dec(v___x_3855_);
v___x_3857_ = lean_uint64_of_nat(v___x_3856_);
lean_dec(v___x_3856_);
v___y_3841_ = v___x_3857_;
goto v___jp_3840_;
}
v___jp_3840_:
{
size_t v___x_3842_; size_t v___x_3843_; lean_object* v___x_3844_; 
v___x_3842_ = lean_uint64_to_usize(v___y_3841_);
v___x_3843_ = ((size_t)1ULL);
v___x_3844_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0_spec__0___redArg(v_x_3837_, v___x_3842_, v___x_3843_, v_x_3838_, v_x_3839_);
return v___x_3844_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed___lam__0(lean_object* v_u_3858_, lean_object* v___y_3859_, lean_object* v_k_3860_, lean_object* v_s_3861_){
_start:
{
lean_object* v_id_3862_; lean_object* v_nodes_3863_; lean_object* v_nodeMap_3864_; lean_object* v_cnstrs_3865_; lean_object* v_cnstrsOf_3866_; lean_object* v_cnstrPeers_3867_; lean_object* v_zero_x3f_3868_; lean_object* v_fixed_3869_; lean_object* v_sources_3870_; lean_object* v_targets_3871_; lean_object* v_proofs_3872_; lean_object* v_propagate_3873_; lean_object* v___x_3875_; uint8_t v_isShared_3876_; uint8_t v_isSharedCheck_3882_; 
v_id_3862_ = lean_ctor_get(v_s_3861_, 0);
v_nodes_3863_ = lean_ctor_get(v_s_3861_, 1);
v_nodeMap_3864_ = lean_ctor_get(v_s_3861_, 2);
v_cnstrs_3865_ = lean_ctor_get(v_s_3861_, 3);
v_cnstrsOf_3866_ = lean_ctor_get(v_s_3861_, 4);
v_cnstrPeers_3867_ = lean_ctor_get(v_s_3861_, 5);
v_zero_x3f_3868_ = lean_ctor_get(v_s_3861_, 6);
v_fixed_3869_ = lean_ctor_get(v_s_3861_, 7);
v_sources_3870_ = lean_ctor_get(v_s_3861_, 8);
v_targets_3871_ = lean_ctor_get(v_s_3861_, 9);
v_proofs_3872_ = lean_ctor_get(v_s_3861_, 10);
v_propagate_3873_ = lean_ctor_get(v_s_3861_, 11);
v_isSharedCheck_3882_ = !lean_is_exclusive(v_s_3861_);
if (v_isSharedCheck_3882_ == 0)
{
v___x_3875_ = v_s_3861_;
v_isShared_3876_ = v_isSharedCheck_3882_;
goto v_resetjp_3874_;
}
else
{
lean_inc(v_propagate_3873_);
lean_inc(v_proofs_3872_);
lean_inc(v_targets_3871_);
lean_inc(v_sources_3870_);
lean_inc(v_fixed_3869_);
lean_inc(v_zero_x3f_3868_);
lean_inc(v_cnstrPeers_3867_);
lean_inc(v_cnstrsOf_3866_);
lean_inc(v_cnstrs_3865_);
lean_inc(v_nodeMap_3864_);
lean_inc(v_nodes_3863_);
lean_inc(v_id_3862_);
lean_dec(v_s_3861_);
v___x_3875_ = lean_box(0);
v_isShared_3876_ = v_isSharedCheck_3882_;
goto v_resetjp_3874_;
}
v_resetjp_3874_:
{
lean_object* v___x_3877_; lean_object* v___x_3878_; lean_object* v___x_3880_; 
v___x_3877_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3877_, 0, v_u_3858_);
lean_ctor_set(v___x_3877_, 1, v___y_3859_);
v___x_3878_ = l_Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0___redArg(v_fixed_3869_, v_k_3860_, v___x_3877_);
if (v_isShared_3876_ == 0)
{
lean_ctor_set(v___x_3875_, 7, v___x_3878_);
v___x_3880_ = v___x_3875_;
goto v_reusejp_3879_;
}
else
{
lean_object* v_reuseFailAlloc_3881_; 
v_reuseFailAlloc_3881_ = lean_alloc_ctor(0, 12, 0);
lean_ctor_set(v_reuseFailAlloc_3881_, 0, v_id_3862_);
lean_ctor_set(v_reuseFailAlloc_3881_, 1, v_nodes_3863_);
lean_ctor_set(v_reuseFailAlloc_3881_, 2, v_nodeMap_3864_);
lean_ctor_set(v_reuseFailAlloc_3881_, 3, v_cnstrs_3865_);
lean_ctor_set(v_reuseFailAlloc_3881_, 4, v_cnstrsOf_3866_);
lean_ctor_set(v_reuseFailAlloc_3881_, 5, v_cnstrPeers_3867_);
lean_ctor_set(v_reuseFailAlloc_3881_, 6, v_zero_x3f_3868_);
lean_ctor_set(v_reuseFailAlloc_3881_, 7, v___x_3878_);
lean_ctor_set(v_reuseFailAlloc_3881_, 8, v_sources_3870_);
lean_ctor_set(v_reuseFailAlloc_3881_, 9, v_targets_3871_);
lean_ctor_set(v_reuseFailAlloc_3881_, 10, v_proofs_3872_);
lean_ctor_set(v_reuseFailAlloc_3881_, 11, v_propagate_3873_);
v___x_3880_ = v_reuseFailAlloc_3881_;
goto v_reusejp_3879_;
}
v_reusejp_3879_:
{
return v___x_3880_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__2_spec__3_spec__6___redArg___usize(lean_object* v_keys_3883_, lean_object* v_vals_3884_, size_t v_i_3885_, lean_object* v_k_3886_){
_start:
{
size_t v___x_3887_; uint8_t v___x_3888_; 
v___x_3887_ = lean_array_size(v_keys_3883_);
v___x_3888_ = lean_usize_dec_lt(v_i_3885_, v___x_3887_);
if (v___x_3888_ == 0)
{
lean_object* v___x_3889_; 
v___x_3889_ = lean_box(0);
return v___x_3889_;
}
else
{
lean_object* v_k_x27_3890_; uint8_t v___x_3891_; 
v_k_x27_3890_ = lean_array_uget_borrowed(v_keys_3883_, v_i_3885_);
v___x_3891_ = lean_int_dec_eq(v_k_3886_, v_k_x27_3890_);
if (v___x_3891_ == 0)
{
size_t v___x_3892_; size_t v___x_3893_; 
v___x_3892_ = ((size_t)1ULL);
v___x_3893_ = lean_usize_add(v_i_3885_, v___x_3892_);
v_i_3885_ = v___x_3893_;
goto _start;
}
else
{
lean_object* v___x_3895_; lean_object* v___x_3896_; 
v___x_3895_ = lean_array_uget_borrowed(v_vals_3884_, v_i_3885_);
lean_inc(v___x_3895_);
v___x_3896_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3896_, 0, v___x_3895_);
return v___x_3896_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__2_spec__3_spec__6___redArg(lean_object* v_keys_3897_, lean_object* v_vals_3898_, lean_object* v_i_3899_, lean_object* v_k_3900_){
_start:
{
uint8_t v___x_3901_; 
v___x_3901_ = lean_is_scalar(v_i_3899_);
if (v___x_3901_ == 0)
{
lean_object* v___x_3902_; uint8_t v___x_3903_; 
v___x_3902_ = lean_array_get_size(v_keys_3897_);
v___x_3903_ = lean_nat_dec_lt(v_i_3899_, v___x_3902_);
if (v___x_3903_ == 0)
{
lean_object* v___x_3904_; 
lean_dec(v_i_3899_);
v___x_3904_ = lean_box(0);
return v___x_3904_;
}
else
{
lean_object* v_k_x27_3905_; uint8_t v___x_3906_; 
v_k_x27_3905_ = lean_array_fget_borrowed(v_keys_3897_, v_i_3899_);
v___x_3906_ = lean_int_dec_eq(v_k_3900_, v_k_x27_3905_);
if (v___x_3906_ == 0)
{
lean_object* v___x_3907_; lean_object* v___x_3908_; 
v___x_3907_ = lean_unsigned_to_nat(1u);
v___x_3908_ = lean_nat_add(v_i_3899_, v___x_3907_);
lean_dec(v_i_3899_);
v_i_3899_ = v___x_3908_;
goto _start;
}
else
{
lean_object* v___x_3910_; lean_object* v___x_3911_; 
v___x_3910_ = lean_array_fget_borrowed(v_vals_3898_, v_i_3899_);
lean_dec(v_i_3899_);
lean_inc(v___x_3910_);
v___x_3911_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3911_, 0, v___x_3910_);
return v___x_3911_;
}
}
}
else
{
size_t v___x_3912_; lean_object* v___x_3913_; 
v___x_3912_ = lean_usize_of_nat(v_i_3899_);
lean_dec(v_i_3899_);
v___x_3913_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__2_spec__3_spec__6___redArg___usize(v_keys_3897_, v_vals_3898_, v___x_3912_, v_k_3900_);
return v___x_3913_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__2_spec__3_spec__6___redArg___usize___boxed(lean_object* v_keys_3914_, lean_object* v_vals_3915_, lean_object* v_i_3916_, lean_object* v_k_3917_){
_start:
{
size_t v_i_boxed_3918_; lean_object* v_res_3919_; 
v_i_boxed_3918_ = lean_unbox_usize(v_i_3916_);
lean_dec(v_i_3916_);
v_res_3919_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__2_spec__3_spec__6___redArg___usize(v_keys_3914_, v_vals_3915_, v_i_boxed_3918_, v_k_3917_);
lean_dec(v_k_3917_);
lean_dec_ref(v_vals_3915_);
lean_dec_ref(v_keys_3914_);
return v_res_3919_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__2_spec__3_spec__6___redArg___boxed(lean_object* v_keys_3920_, lean_object* v_vals_3921_, lean_object* v_i_3922_, lean_object* v_k_3923_){
_start:
{
lean_object* v_res_3924_; 
v_res_3924_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__2_spec__3_spec__6___redArg(v_keys_3920_, v_vals_3921_, v_i_3922_, v_k_3923_);
lean_dec(v_k_3923_);
lean_dec_ref(v_vals_3921_);
lean_dec_ref(v_keys_3920_);
return v_res_3924_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__2_spec__3___redArg(lean_object* v_x_3925_, size_t v_x_3926_, lean_object* v_x_3927_){
_start:
{
if (lean_obj_tag(v_x_3925_) == 0)
{
lean_object* v_es_3928_; lean_object* v___x_3929_; size_t v___x_3930_; size_t v___x_3931_; lean_object* v_j_3932_; lean_object* v___x_3933_; 
v_es_3928_ = lean_ctor_get(v_x_3925_, 0);
v___x_3929_ = lean_box(2);
v___x_3930_ = ((size_t)31ULL);
v___x_3931_ = lean_usize_land(v_x_3926_, v___x_3930_);
v_j_3932_ = lean_usize_to_nat(v___x_3931_);
v___x_3933_ = lean_array_get_borrowed(v___x_3929_, v_es_3928_, v_j_3932_);
lean_dec(v_j_3932_);
switch(lean_obj_tag(v___x_3933_))
{
case 0:
{
lean_object* v_key_3934_; lean_object* v_val_3935_; uint8_t v___x_3936_; 
v_key_3934_ = lean_ctor_get(v___x_3933_, 0);
v_val_3935_ = lean_ctor_get(v___x_3933_, 1);
v___x_3936_ = lean_int_dec_eq(v_x_3927_, v_key_3934_);
if (v___x_3936_ == 0)
{
lean_object* v___x_3937_; 
v___x_3937_ = lean_box(0);
return v___x_3937_;
}
else
{
lean_object* v___x_3938_; 
lean_inc(v_val_3935_);
v___x_3938_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3938_, 0, v_val_3935_);
return v___x_3938_;
}
}
case 1:
{
lean_object* v_node_3939_; size_t v___x_3940_; size_t v___x_3941_; 
v_node_3939_ = lean_ctor_get(v___x_3933_, 0);
v___x_3940_ = ((size_t)5ULL);
v___x_3941_ = lean_usize_shift_right(v_x_3926_, v___x_3940_);
v_x_3925_ = v_node_3939_;
v_x_3926_ = v___x_3941_;
goto _start;
}
default: 
{
lean_object* v___x_3943_; 
v___x_3943_ = lean_box(0);
return v___x_3943_;
}
}
}
else
{
lean_object* v_ks_3944_; lean_object* v_vs_3945_; lean_object* v___x_3946_; lean_object* v___x_3947_; 
v_ks_3944_ = lean_ctor_get(v_x_3925_, 0);
v_vs_3945_ = lean_ctor_get(v_x_3925_, 1);
v___x_3946_ = lean_unsigned_to_nat(0u);
v___x_3947_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__2_spec__3_spec__6___redArg(v_ks_3944_, v_vs_3945_, v___x_3946_, v_x_3927_);
return v___x_3947_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__2_spec__3___redArg___boxed(lean_object* v_x_3948_, lean_object* v_x_3949_, lean_object* v_x_3950_){
_start:
{
size_t v_x_13875__boxed_3951_; lean_object* v_res_3952_; 
v_x_13875__boxed_3951_ = lean_unbox_usize(v_x_3949_);
lean_dec(v_x_3949_);
v_res_3952_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__2_spec__3___redArg(v_x_3948_, v_x_13875__boxed_3951_, v_x_3950_);
lean_dec(v_x_3950_);
lean_dec_ref(v_x_3948_);
return v_res_3952_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__2___redArg(lean_object* v_x_3953_, lean_object* v_x_3954_){
_start:
{
uint64_t v___y_3956_; lean_object* v_intZero_3959_; uint8_t v_isNeg_3960_; 
v_intZero_3959_ = lean_obj_once(&l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0_spec__0_spec__2___redArg___usize___closed__0, &l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0_spec__0_spec__2___redArg___usize___closed__0_once, _init_l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0_spec__0_spec__2___redArg___usize___closed__0);
v_isNeg_3960_ = lean_int_dec_lt(v_x_3954_, v_intZero_3959_);
if (v_isNeg_3960_ == 0)
{
lean_object* v_a_3961_; lean_object* v___x_3962_; lean_object* v___x_3963_; uint64_t v___x_3964_; 
v_a_3961_ = lean_nat_abs(v_x_3954_);
v___x_3962_ = lean_unsigned_to_nat(2u);
v___x_3963_ = lean_nat_mul(v___x_3962_, v_a_3961_);
lean_dec(v_a_3961_);
v___x_3964_ = lean_uint64_of_nat(v___x_3963_);
lean_dec(v___x_3963_);
v___y_3956_ = v___x_3964_;
goto v___jp_3955_;
}
else
{
lean_object* v_abs_3965_; lean_object* v_one_3966_; lean_object* v_a_3967_; lean_object* v___x_3968_; lean_object* v___x_3969_; lean_object* v___x_3970_; uint64_t v___x_3971_; 
v_abs_3965_ = lean_nat_abs(v_x_3954_);
v_one_3966_ = lean_unsigned_to_nat(1u);
v_a_3967_ = lean_nat_sub(v_abs_3965_, v_one_3966_);
lean_dec(v_abs_3965_);
v___x_3968_ = lean_unsigned_to_nat(2u);
v___x_3969_ = lean_nat_mul(v___x_3968_, v_a_3967_);
lean_dec(v_a_3967_);
v___x_3970_ = lean_nat_add(v___x_3969_, v_one_3966_);
lean_dec(v___x_3969_);
v___x_3971_ = lean_uint64_of_nat(v___x_3970_);
lean_dec(v___x_3970_);
v___y_3956_ = v___x_3971_;
goto v___jp_3955_;
}
v___jp_3955_:
{
size_t v___x_3957_; lean_object* v___x_3958_; 
v___x_3957_ = lean_uint64_to_usize(v___y_3956_);
v___x_3958_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__2_spec__3___redArg(v_x_3953_, v___x_3957_, v_x_3954_);
return v___x_3958_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__2___redArg___boxed(lean_object* v_x_3972_, lean_object* v_x_3973_){
_start:
{
lean_object* v_res_3974_; 
v_res_3974_ = l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__2___redArg(v_x_3972_, v_x_3973_);
lean_dec(v_x_3973_);
lean_dec_ref(v_x_3972_);
return v_res_3974_;
}
}
LEAN_EXPORT lean_object* l_List_forM___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__1(lean_object* v_u_3975_, lean_object* v_as_3976_, lean_object* v___y_3977_, lean_object* v___y_3978_, lean_object* v___y_3979_, lean_object* v___y_3980_, lean_object* v___y_3981_, lean_object* v___y_3982_, lean_object* v___y_3983_, lean_object* v___y_3984_, lean_object* v___y_3985_, lean_object* v___y_3986_, lean_object* v___y_3987_){
_start:
{
if (lean_obj_tag(v_as_3976_) == 0)
{
lean_object* v___x_3989_; lean_object* v___x_3990_; 
lean_dec(v_u_3975_);
v___x_3989_ = lean_box(0);
v___x_3990_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3990_, 0, v___x_3989_);
return v___x_3990_;
}
else
{
lean_object* v_head_3991_; lean_object* v_tail_3992_; lean_object* v___x_3993_; 
v_head_3991_ = lean_ctor_get(v_as_3976_, 0);
lean_inc(v_head_3991_);
v_tail_3992_ = lean_ctor_get(v_as_3976_, 1);
lean_inc(v_tail_3992_);
lean_dec_ref_known(v_as_3976_, 2);
lean_inc(v_u_3975_);
v___x_3993_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqCore(v_u_3975_, v_head_3991_, v___y_3977_, v___y_3978_, v___y_3979_, v___y_3980_, v___y_3981_, v___y_3982_, v___y_3983_, v___y_3984_, v___y_3985_, v___y_3986_, v___y_3987_);
if (lean_obj_tag(v___x_3993_) == 0)
{
lean_dec_ref_known(v___x_3993_, 1);
v_as_3976_ = v_tail_3992_;
goto _start;
}
else
{
lean_dec(v_tail_3992_);
lean_dec(v_u_3975_);
return v___x_3993_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_forM___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__1___boxed(lean_object* v_u_3995_, lean_object* v_as_3996_, lean_object* v___y_3997_, lean_object* v___y_3998_, lean_object* v___y_3999_, lean_object* v___y_4000_, lean_object* v___y_4001_, lean_object* v___y_4002_, lean_object* v___y_4003_, lean_object* v___y_4004_, lean_object* v___y_4005_, lean_object* v___y_4006_, lean_object* v___y_4007_, lean_object* v___y_4008_){
_start:
{
lean_object* v_res_4009_; 
v_res_4009_ = l_List_forM___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__1(v_u_3995_, v_as_3996_, v___y_3997_, v___y_3998_, v___y_3999_, v___y_4000_, v___y_4001_, v___y_4002_, v___y_4003_, v___y_4004_, v___y_4005_, v___y_4006_, v___y_4007_);
lean_dec(v___y_4007_);
lean_dec_ref(v___y_4006_);
lean_dec(v___y_4005_);
lean_dec_ref(v___y_4004_);
lean_dec(v___y_4003_);
lean_dec_ref(v___y_4002_);
lean_dec(v___y_4001_);
lean_dec_ref(v___y_4000_);
lean_dec(v___y_3999_);
lean_dec(v___y_3998_);
lean_dec(v___y_3997_);
return v_res_4009_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed(lean_object* v_u_4010_, lean_object* v_z_4011_, lean_object* v_a_4012_, lean_object* v_a_4013_, lean_object* v_a_4014_, lean_object* v_a_4015_, lean_object* v_a_4016_, lean_object* v_a_4017_, lean_object* v_a_4018_, lean_object* v_a_4019_, lean_object* v_a_4020_, lean_object* v_a_4021_, lean_object* v_a_4022_){
_start:
{
lean_object* v___x_4024_; 
v___x_4024_ = l_Lean_Meta_Grind_Order_isPartialOrder(v_a_4012_, v_a_4013_, v_a_4014_, v_a_4015_, v_a_4016_, v_a_4017_, v_a_4018_, v_a_4019_, v_a_4020_, v_a_4021_, v_a_4022_);
if (lean_obj_tag(v___x_4024_) == 0)
{
lean_object* v_a_4025_; lean_object* v___x_4027_; uint8_t v_isShared_4028_; uint8_t v_isSharedCheck_4098_; 
v_a_4025_ = lean_ctor_get(v___x_4024_, 0);
v_isSharedCheck_4098_ = !lean_is_exclusive(v___x_4024_);
if (v_isSharedCheck_4098_ == 0)
{
v___x_4027_ = v___x_4024_;
v_isShared_4028_ = v_isSharedCheck_4098_;
goto v_resetjp_4026_;
}
else
{
lean_inc(v_a_4025_);
lean_dec(v___x_4024_);
v___x_4027_ = lean_box(0);
v_isShared_4028_ = v_isSharedCheck_4098_;
goto v_resetjp_4026_;
}
v_resetjp_4026_:
{
uint8_t v___x_4029_; 
v___x_4029_ = lean_unbox(v_a_4025_);
lean_dec(v_a_4025_);
if (v___x_4029_ == 0)
{
lean_object* v___x_4030_; lean_object* v___x_4032_; 
lean_dec(v_u_4010_);
v___x_4030_ = lean_box(0);
if (v_isShared_4028_ == 0)
{
lean_ctor_set(v___x_4027_, 0, v___x_4030_);
v___x_4032_ = v___x_4027_;
goto v_reusejp_4031_;
}
else
{
lean_object* v_reuseFailAlloc_4033_; 
v_reuseFailAlloc_4033_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4033_, 0, v___x_4030_);
v___x_4032_ = v_reuseFailAlloc_4033_;
goto v_reusejp_4031_;
}
v_reusejp_4031_:
{
return v___x_4032_;
}
}
else
{
lean_object* v___x_4034_; 
lean_del_object(v___x_4027_);
v___x_4034_ = l_Lean_Meta_Grind_Order_getTableDist_x3f___redArg(v_u_4010_, v_z_4011_, v_a_4012_, v_a_4013_, v_a_4021_);
if (lean_obj_tag(v___x_4034_) == 0)
{
lean_object* v_a_4035_; lean_object* v___x_4037_; uint8_t v_isShared_4038_; uint8_t v_isSharedCheck_4089_; 
v_a_4035_ = lean_ctor_get(v___x_4034_, 0);
v_isSharedCheck_4089_ = !lean_is_exclusive(v___x_4034_);
if (v_isSharedCheck_4089_ == 0)
{
v___x_4037_ = v___x_4034_;
v_isShared_4038_ = v_isSharedCheck_4089_;
goto v_resetjp_4036_;
}
else
{
lean_inc(v_a_4035_);
lean_dec(v___x_4034_);
v___x_4037_ = lean_box(0);
v_isShared_4038_ = v_isSharedCheck_4089_;
goto v_resetjp_4036_;
}
v_resetjp_4036_:
{
if (lean_obj_tag(v_a_4035_) == 1)
{
lean_object* v_val_4039_; lean_object* v___x_4040_; 
lean_del_object(v___x_4037_);
v_val_4039_ = lean_ctor_get(v_a_4035_, 0);
lean_inc(v_val_4039_);
lean_dec_ref_known(v_a_4035_, 1);
v___x_4040_ = l_Lean_Meta_Grind_Order_getTableDist_x3f___redArg(v_z_4011_, v_u_4010_, v_a_4012_, v_a_4013_, v_a_4021_);
if (lean_obj_tag(v___x_4040_) == 0)
{
lean_object* v_a_4041_; lean_object* v___x_4043_; uint8_t v_isShared_4044_; uint8_t v_isSharedCheck_4076_; 
v_a_4041_ = lean_ctor_get(v___x_4040_, 0);
v_isSharedCheck_4076_ = !lean_is_exclusive(v___x_4040_);
if (v_isSharedCheck_4076_ == 0)
{
v___x_4043_ = v___x_4040_;
v_isShared_4044_ = v_isSharedCheck_4076_;
goto v_resetjp_4042_;
}
else
{
lean_inc(v_a_4041_);
lean_dec(v___x_4040_);
v___x_4043_ = lean_box(0);
v_isShared_4044_ = v_isSharedCheck_4076_;
goto v_resetjp_4042_;
}
v_resetjp_4042_:
{
if (lean_obj_tag(v_a_4041_) == 1)
{
lean_object* v_val_4045_; lean_object* v___x_4046_; uint8_t v___x_4047_; 
v_val_4045_ = lean_ctor_get(v_a_4041_, 0);
lean_inc(v_val_4045_);
lean_dec_ref_known(v_a_4041_, 1);
v___x_4046_ = l_Lean_Meta_Grind_Order_Weight_add(v_val_4039_, v_val_4045_);
v___x_4047_ = l_Lean_Meta_Grind_Order_Weight_isZero(v___x_4046_);
lean_dec_ref(v___x_4046_);
if (v___x_4047_ == 0)
{
lean_object* v___x_4048_; lean_object* v___x_4050_; 
lean_dec(v_val_4039_);
lean_dec(v_u_4010_);
v___x_4048_ = lean_box(0);
if (v_isShared_4044_ == 0)
{
lean_ctor_set(v___x_4043_, 0, v___x_4048_);
v___x_4050_ = v___x_4043_;
goto v_reusejp_4049_;
}
else
{
lean_object* v_reuseFailAlloc_4051_; 
v_reuseFailAlloc_4051_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4051_, 0, v___x_4048_);
v___x_4050_ = v_reuseFailAlloc_4051_;
goto v_reusejp_4049_;
}
v_reusejp_4049_:
{
return v___x_4050_;
}
}
else
{
lean_object* v___x_4052_; 
lean_del_object(v___x_4043_);
v___x_4052_ = l_Lean_Meta_Grind_Order_getStruct___redArg(v_a_4012_, v_a_4013_, v_a_4021_);
if (lean_obj_tag(v___x_4052_) == 0)
{
lean_object* v_a_4053_; lean_object* v_fixed_4054_; lean_object* v_k_4055_; lean_object* v___y_4057_; lean_object* v___x_4061_; 
v_a_4053_ = lean_ctor_get(v___x_4052_, 0);
lean_inc(v_a_4053_);
lean_dec_ref_known(v___x_4052_, 1);
v_fixed_4054_ = lean_ctor_get(v_a_4053_, 7);
lean_inc_ref(v_fixed_4054_);
lean_dec(v_a_4053_);
v_k_4055_ = lean_ctor_get(v_val_4039_, 0);
lean_inc(v_k_4055_);
lean_dec(v_val_4039_);
v___x_4061_ = l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__2___redArg(v_fixed_4054_, v_k_4055_);
lean_dec_ref(v_fixed_4054_);
if (lean_obj_tag(v___x_4061_) == 0)
{
lean_object* v___x_4062_; 
v___x_4062_ = lean_box(0);
v___y_4057_ = v___x_4062_;
goto v___jp_4056_;
}
else
{
lean_object* v_val_4063_; 
v_val_4063_ = lean_ctor_get(v___x_4061_, 0);
lean_inc(v_val_4063_);
lean_dec_ref_known(v___x_4061_, 1);
v___y_4057_ = v_val_4063_;
goto v___jp_4056_;
}
v___jp_4056_:
{
lean_object* v___f_4058_; lean_object* v___x_4059_; 
lean_inc(v___y_4057_);
lean_inc(v_u_4010_);
v___f_4058_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed___lam__0), 4, 3);
lean_closure_set(v___f_4058_, 0, v_u_4010_);
lean_closure_set(v___f_4058_, 1, v___y_4057_);
lean_closure_set(v___f_4058_, 2, v_k_4055_);
v___x_4059_ = l_List_forM___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__1(v_u_4010_, v___y_4057_, v_a_4012_, v_a_4013_, v_a_4014_, v_a_4015_, v_a_4016_, v_a_4017_, v_a_4018_, v_a_4019_, v_a_4020_, v_a_4021_, v_a_4022_);
if (lean_obj_tag(v___x_4059_) == 0)
{
lean_object* v___x_4060_; 
lean_dec_ref_known(v___x_4059_, 1);
v___x_4060_ = l_Lean_Meta_Grind_Order_modifyStruct___redArg(v___f_4058_, v_a_4012_, v_a_4013_);
return v___x_4060_;
}
else
{
lean_dec_ref(v___f_4058_);
return v___x_4059_;
}
}
}
else
{
lean_object* v_a_4064_; lean_object* v___x_4066_; uint8_t v_isShared_4067_; uint8_t v_isSharedCheck_4071_; 
lean_dec(v_val_4039_);
lean_dec(v_u_4010_);
v_a_4064_ = lean_ctor_get(v___x_4052_, 0);
v_isSharedCheck_4071_ = !lean_is_exclusive(v___x_4052_);
if (v_isSharedCheck_4071_ == 0)
{
v___x_4066_ = v___x_4052_;
v_isShared_4067_ = v_isSharedCheck_4071_;
goto v_resetjp_4065_;
}
else
{
lean_inc(v_a_4064_);
lean_dec(v___x_4052_);
v___x_4066_ = lean_box(0);
v_isShared_4067_ = v_isSharedCheck_4071_;
goto v_resetjp_4065_;
}
v_resetjp_4065_:
{
lean_object* v___x_4069_; 
if (v_isShared_4067_ == 0)
{
v___x_4069_ = v___x_4066_;
goto v_reusejp_4068_;
}
else
{
lean_object* v_reuseFailAlloc_4070_; 
v_reuseFailAlloc_4070_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4070_, 0, v_a_4064_);
v___x_4069_ = v_reuseFailAlloc_4070_;
goto v_reusejp_4068_;
}
v_reusejp_4068_:
{
return v___x_4069_;
}
}
}
}
}
else
{
lean_object* v___x_4072_; lean_object* v___x_4074_; 
lean_dec(v_a_4041_);
lean_dec(v_val_4039_);
lean_dec(v_u_4010_);
v___x_4072_ = lean_box(0);
if (v_isShared_4044_ == 0)
{
lean_ctor_set(v___x_4043_, 0, v___x_4072_);
v___x_4074_ = v___x_4043_;
goto v_reusejp_4073_;
}
else
{
lean_object* v_reuseFailAlloc_4075_; 
v_reuseFailAlloc_4075_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4075_, 0, v___x_4072_);
v___x_4074_ = v_reuseFailAlloc_4075_;
goto v_reusejp_4073_;
}
v_reusejp_4073_:
{
return v___x_4074_;
}
}
}
}
else
{
lean_object* v_a_4077_; lean_object* v___x_4079_; uint8_t v_isShared_4080_; uint8_t v_isSharedCheck_4084_; 
lean_dec(v_val_4039_);
lean_dec(v_u_4010_);
v_a_4077_ = lean_ctor_get(v___x_4040_, 0);
v_isSharedCheck_4084_ = !lean_is_exclusive(v___x_4040_);
if (v_isSharedCheck_4084_ == 0)
{
v___x_4079_ = v___x_4040_;
v_isShared_4080_ = v_isSharedCheck_4084_;
goto v_resetjp_4078_;
}
else
{
lean_inc(v_a_4077_);
lean_dec(v___x_4040_);
v___x_4079_ = lean_box(0);
v_isShared_4080_ = v_isSharedCheck_4084_;
goto v_resetjp_4078_;
}
v_resetjp_4078_:
{
lean_object* v___x_4082_; 
if (v_isShared_4080_ == 0)
{
v___x_4082_ = v___x_4079_;
goto v_reusejp_4081_;
}
else
{
lean_object* v_reuseFailAlloc_4083_; 
v_reuseFailAlloc_4083_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4083_, 0, v_a_4077_);
v___x_4082_ = v_reuseFailAlloc_4083_;
goto v_reusejp_4081_;
}
v_reusejp_4081_:
{
return v___x_4082_;
}
}
}
}
else
{
lean_object* v___x_4085_; lean_object* v___x_4087_; 
lean_dec(v_a_4035_);
lean_dec(v_u_4010_);
v___x_4085_ = lean_box(0);
if (v_isShared_4038_ == 0)
{
lean_ctor_set(v___x_4037_, 0, v___x_4085_);
v___x_4087_ = v___x_4037_;
goto v_reusejp_4086_;
}
else
{
lean_object* v_reuseFailAlloc_4088_; 
v_reuseFailAlloc_4088_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4088_, 0, v___x_4085_);
v___x_4087_ = v_reuseFailAlloc_4088_;
goto v_reusejp_4086_;
}
v_reusejp_4086_:
{
return v___x_4087_;
}
}
}
}
else
{
lean_object* v_a_4090_; lean_object* v___x_4092_; uint8_t v_isShared_4093_; uint8_t v_isSharedCheck_4097_; 
lean_dec(v_u_4010_);
v_a_4090_ = lean_ctor_get(v___x_4034_, 0);
v_isSharedCheck_4097_ = !lean_is_exclusive(v___x_4034_);
if (v_isSharedCheck_4097_ == 0)
{
v___x_4092_ = v___x_4034_;
v_isShared_4093_ = v_isSharedCheck_4097_;
goto v_resetjp_4091_;
}
else
{
lean_inc(v_a_4090_);
lean_dec(v___x_4034_);
v___x_4092_ = lean_box(0);
v_isShared_4093_ = v_isSharedCheck_4097_;
goto v_resetjp_4091_;
}
v_resetjp_4091_:
{
lean_object* v___x_4095_; 
if (v_isShared_4093_ == 0)
{
v___x_4095_ = v___x_4092_;
goto v_reusejp_4094_;
}
else
{
lean_object* v_reuseFailAlloc_4096_; 
v_reuseFailAlloc_4096_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4096_, 0, v_a_4090_);
v___x_4095_ = v_reuseFailAlloc_4096_;
goto v_reusejp_4094_;
}
v_reusejp_4094_:
{
return v___x_4095_;
}
}
}
}
}
}
else
{
lean_object* v_a_4099_; lean_object* v___x_4101_; uint8_t v_isShared_4102_; uint8_t v_isSharedCheck_4106_; 
lean_dec(v_u_4010_);
v_a_4099_ = lean_ctor_get(v___x_4024_, 0);
v_isSharedCheck_4106_ = !lean_is_exclusive(v___x_4024_);
if (v_isSharedCheck_4106_ == 0)
{
v___x_4101_ = v___x_4024_;
v_isShared_4102_ = v_isSharedCheck_4106_;
goto v_resetjp_4100_;
}
else
{
lean_inc(v_a_4099_);
lean_dec(v___x_4024_);
v___x_4101_ = lean_box(0);
v_isShared_4102_ = v_isSharedCheck_4106_;
goto v_resetjp_4100_;
}
v_resetjp_4100_:
{
lean_object* v___x_4104_; 
if (v_isShared_4102_ == 0)
{
v___x_4104_ = v___x_4101_;
goto v_reusejp_4103_;
}
else
{
lean_object* v_reuseFailAlloc_4105_; 
v_reuseFailAlloc_4105_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4105_, 0, v_a_4099_);
v___x_4104_ = v_reuseFailAlloc_4105_;
goto v_reusejp_4103_;
}
v_reusejp_4103_:
{
return v___x_4104_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed___boxed(lean_object* v_u_4107_, lean_object* v_z_4108_, lean_object* v_a_4109_, lean_object* v_a_4110_, lean_object* v_a_4111_, lean_object* v_a_4112_, lean_object* v_a_4113_, lean_object* v_a_4114_, lean_object* v_a_4115_, lean_object* v_a_4116_, lean_object* v_a_4117_, lean_object* v_a_4118_, lean_object* v_a_4119_, lean_object* v_a_4120_){
_start:
{
lean_object* v_res_4121_; 
v_res_4121_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed(v_u_4107_, v_z_4108_, v_a_4109_, v_a_4110_, v_a_4111_, v_a_4112_, v_a_4113_, v_a_4114_, v_a_4115_, v_a_4116_, v_a_4117_, v_a_4118_, v_a_4119_);
lean_dec(v_a_4119_);
lean_dec_ref(v_a_4118_);
lean_dec(v_a_4117_);
lean_dec_ref(v_a_4116_);
lean_dec(v_a_4115_);
lean_dec_ref(v_a_4114_);
lean_dec(v_a_4113_);
lean_dec_ref(v_a_4112_);
lean_dec(v_a_4111_);
lean_dec(v_a_4110_);
lean_dec(v_a_4109_);
lean_dec(v_z_4108_);
return v_res_4121_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0(lean_object* v_00_u03b2_4122_, lean_object* v_x_4123_, lean_object* v_x_4124_, lean_object* v_x_4125_){
_start:
{
lean_object* v___x_4126_; 
v___x_4126_ = l_Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0___redArg(v_x_4123_, v_x_4124_, v_x_4125_);
return v___x_4126_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__2(lean_object* v_00_u03b2_4127_, lean_object* v_x_4128_, lean_object* v_x_4129_){
_start:
{
lean_object* v___x_4130_; 
v___x_4130_ = l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__2___redArg(v_x_4128_, v_x_4129_);
return v___x_4130_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__2___boxed(lean_object* v_00_u03b2_4131_, lean_object* v_x_4132_, lean_object* v_x_4133_){
_start:
{
lean_object* v_res_4134_; 
v_res_4134_ = l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__2(v_00_u03b2_4131_, v_x_4132_, v_x_4133_);
lean_dec(v_x_4133_);
lean_dec_ref(v_x_4132_);
return v_res_4134_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0_spec__0(lean_object* v_00_u03b2_4135_, lean_object* v_x_4136_, size_t v_x_4137_, size_t v_x_4138_, lean_object* v_x_4139_, lean_object* v_x_4140_){
_start:
{
lean_object* v___x_4141_; 
v___x_4141_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0_spec__0___redArg(v_x_4136_, v_x_4137_, v_x_4138_, v_x_4139_, v_x_4140_);
return v___x_4141_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0_spec__0___boxed(lean_object* v_00_u03b2_4142_, lean_object* v_x_4143_, lean_object* v_x_4144_, lean_object* v_x_4145_, lean_object* v_x_4146_, lean_object* v_x_4147_){
_start:
{
size_t v_x_14187__boxed_4148_; size_t v_x_14188__boxed_4149_; lean_object* v_res_4150_; 
v_x_14187__boxed_4148_ = lean_unbox_usize(v_x_4144_);
lean_dec(v_x_4144_);
v_x_14188__boxed_4149_ = lean_unbox_usize(v_x_4145_);
lean_dec(v_x_4145_);
v_res_4150_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0_spec__0(v_00_u03b2_4142_, v_x_4143_, v_x_14187__boxed_4148_, v_x_14188__boxed_4149_, v_x_4146_, v_x_4147_);
return v_res_4150_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__2_spec__3(lean_object* v_00_u03b2_4151_, lean_object* v_x_4152_, size_t v_x_4153_, lean_object* v_x_4154_){
_start:
{
lean_object* v___x_4155_; 
v___x_4155_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__2_spec__3___redArg(v_x_4152_, v_x_4153_, v_x_4154_);
return v___x_4155_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__2_spec__3___boxed(lean_object* v_00_u03b2_4156_, lean_object* v_x_4157_, lean_object* v_x_4158_, lean_object* v_x_4159_){
_start:
{
size_t v_x_14204__boxed_4160_; lean_object* v_res_4161_; 
v_x_14204__boxed_4160_ = lean_unbox_usize(v_x_4158_);
lean_dec(v_x_4158_);
v_res_4161_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__2_spec__3(v_00_u03b2_4156_, v_x_4157_, v_x_14204__boxed_4160_, v_x_4159_);
lean_dec(v_x_4159_);
lean_dec_ref(v_x_4157_);
return v_res_4161_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0_spec__0_spec__1(lean_object* v_00_u03b2_4162_, lean_object* v_n_4163_, lean_object* v_k_4164_, lean_object* v_v_4165_){
_start:
{
lean_object* v___x_4166_; 
v___x_4166_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0_spec__0_spec__1___redArg(v_n_4163_, v_k_4164_, v_v_4165_);
return v___x_4166_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0_spec__0_spec__2(lean_object* v_00_u03b2_4167_, size_t v_depth_4168_, lean_object* v_keys_4169_, lean_object* v_vals_4170_, lean_object* v_heq_4171_, lean_object* v_i_4172_, lean_object* v_entries_4173_){
_start:
{
lean_object* v___x_4174_; 
v___x_4174_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0_spec__0_spec__2___redArg(v_depth_4168_, v_keys_4169_, v_vals_4170_, v_i_4172_, v_entries_4173_);
return v___x_4174_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0_spec__0_spec__2___boxed(lean_object* v_00_u03b2_4175_, lean_object* v_depth_4176_, lean_object* v_keys_4177_, lean_object* v_vals_4178_, lean_object* v_heq_4179_, lean_object* v_i_4180_, lean_object* v_entries_4181_){
_start:
{
size_t v_depth_boxed_4182_; lean_object* v_res_4183_; 
v_depth_boxed_4182_ = lean_unbox_usize(v_depth_4176_);
lean_dec(v_depth_4176_);
v_res_4183_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0_spec__0_spec__2(v_00_u03b2_4175_, v_depth_boxed_4182_, v_keys_4177_, v_vals_4178_, v_heq_4179_, v_i_4180_, v_entries_4181_);
lean_dec_ref(v_vals_4178_);
lean_dec_ref(v_keys_4177_);
return v_res_4183_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__2_spec__3_spec__6(lean_object* v_00_u03b2_4184_, lean_object* v_keys_4185_, lean_object* v_vals_4186_, lean_object* v_heq_4187_, lean_object* v_i_4188_, lean_object* v_k_4189_){
_start:
{
lean_object* v___x_4190_; 
v___x_4190_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__2_spec__3_spec__6___redArg(v_keys_4185_, v_vals_4186_, v_i_4188_, v_k_4189_);
return v___x_4190_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__2_spec__3_spec__6___boxed(lean_object* v_00_u03b2_4191_, lean_object* v_keys_4192_, lean_object* v_vals_4193_, lean_object* v_heq_4194_, lean_object* v_i_4195_, lean_object* v_k_4196_){
_start:
{
lean_object* v_res_4197_; 
v_res_4197_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__2_spec__3_spec__6(v_00_u03b2_4191_, v_keys_4192_, v_vals_4193_, v_heq_4194_, v_i_4195_, v_k_4196_);
lean_dec(v_k_4196_);
lean_dec_ref(v_vals_4193_);
lean_dec_ref(v_keys_4192_);
return v_res_4197_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0_spec__0_spec__1_spec__4(lean_object* v_00_u03b2_4198_, lean_object* v_x_4199_, lean_object* v_x_4200_, lean_object* v_x_4201_, lean_object* v_x_4202_){
_start:
{
lean_object* v___x_4203_; 
v___x_4203_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0_spec__0_spec__1_spec__4___redArg(v_x_4199_, v_x_4200_, v_x_4201_, v_x_4202_);
return v___x_4203_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagateViaZero_spec__0___redArg(lean_object* v_val_4204_, lean_object* v_k_4205_, lean_object* v_u_4206_, lean_object* v_as_x27_4207_, lean_object* v_b_4208_, lean_object* v___y_4209_, lean_object* v___y_4210_, lean_object* v___y_4211_, lean_object* v___y_4212_, lean_object* v___y_4213_, lean_object* v___y_4214_, lean_object* v___y_4215_, lean_object* v___y_4216_, lean_object* v___y_4217_, lean_object* v___y_4218_, lean_object* v___y_4219_){
_start:
{
if (lean_obj_tag(v_as_x27_4207_) == 0)
{
lean_object* v___x_4221_; 
lean_dec(v_u_4206_);
v___x_4221_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4221_, 0, v_b_4208_);
return v___x_4221_;
}
else
{
lean_object* v_head_4222_; lean_object* v_tail_4223_; lean_object* v___x_4224_; uint8_t v___x_4225_; 
v_head_4222_ = lean_ctor_get(v_as_x27_4207_, 0);
v_tail_4223_ = lean_ctor_get(v_as_x27_4207_, 1);
v___x_4224_ = lean_box(0);
v___x_4225_ = lean_nat_dec_eq(v_head_4222_, v_val_4204_);
if (v___x_4225_ == 0)
{
lean_object* v___x_4226_; 
v___x_4226_ = l_Lean_Meta_Grind_Order_getTableDist_x3f___redArg(v_val_4204_, v_head_4222_, v___y_4209_, v___y_4210_, v___y_4218_);
if (lean_obj_tag(v___x_4226_) == 0)
{
lean_object* v_a_4227_; 
v_a_4227_ = lean_ctor_get(v___x_4226_, 0);
lean_inc(v_a_4227_);
lean_dec_ref_known(v___x_4226_, 1);
if (lean_obj_tag(v_a_4227_) == 1)
{
lean_object* v_val_4228_; lean_object* v___x_4229_; lean_object* v___x_4230_; 
v_val_4228_ = lean_ctor_get(v_a_4227_, 0);
lean_inc(v_val_4228_);
lean_dec_ref_known(v_a_4227_, 1);
v___x_4229_ = l_Lean_Meta_Grind_Order_Weight_add(v_k_4205_, v_val_4228_);
lean_inc(v_head_4222_);
lean_inc(v_u_4206_);
v___x_4230_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagate(v_u_4206_, v_head_4222_, v___x_4229_, v___y_4209_, v___y_4210_, v___y_4211_, v___y_4212_, v___y_4213_, v___y_4214_, v___y_4215_, v___y_4216_, v___y_4217_, v___y_4218_, v___y_4219_);
lean_dec_ref(v___x_4229_);
if (lean_obj_tag(v___x_4230_) == 0)
{
lean_dec_ref_known(v___x_4230_, 1);
v_as_x27_4207_ = v_tail_4223_;
v_b_4208_ = v___x_4224_;
goto _start;
}
else
{
lean_dec(v_u_4206_);
return v___x_4230_;
}
}
else
{
lean_dec(v_a_4227_);
v_as_x27_4207_ = v_tail_4223_;
v_b_4208_ = v___x_4224_;
goto _start;
}
}
else
{
lean_object* v_a_4233_; lean_object* v___x_4235_; uint8_t v_isShared_4236_; uint8_t v_isSharedCheck_4240_; 
lean_dec(v_u_4206_);
v_a_4233_ = lean_ctor_get(v___x_4226_, 0);
v_isSharedCheck_4240_ = !lean_is_exclusive(v___x_4226_);
if (v_isSharedCheck_4240_ == 0)
{
v___x_4235_ = v___x_4226_;
v_isShared_4236_ = v_isSharedCheck_4240_;
goto v_resetjp_4234_;
}
else
{
lean_inc(v_a_4233_);
lean_dec(v___x_4226_);
v___x_4235_ = lean_box(0);
v_isShared_4236_ = v_isSharedCheck_4240_;
goto v_resetjp_4234_;
}
v_resetjp_4234_:
{
lean_object* v___x_4238_; 
if (v_isShared_4236_ == 0)
{
v___x_4238_ = v___x_4235_;
goto v_reusejp_4237_;
}
else
{
lean_object* v_reuseFailAlloc_4239_; 
v_reuseFailAlloc_4239_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4239_, 0, v_a_4233_);
v___x_4238_ = v_reuseFailAlloc_4239_;
goto v_reusejp_4237_;
}
v_reusejp_4237_:
{
return v___x_4238_;
}
}
}
}
else
{
v_as_x27_4207_ = v_tail_4223_;
v_b_4208_ = v___x_4224_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagateViaZero_spec__0___redArg___boxed(lean_object** _args){
lean_object* v_val_4242_ = _args[0];
lean_object* v_k_4243_ = _args[1];
lean_object* v_u_4244_ = _args[2];
lean_object* v_as_x27_4245_ = _args[3];
lean_object* v_b_4246_ = _args[4];
lean_object* v___y_4247_ = _args[5];
lean_object* v___y_4248_ = _args[6];
lean_object* v___y_4249_ = _args[7];
lean_object* v___y_4250_ = _args[8];
lean_object* v___y_4251_ = _args[9];
lean_object* v___y_4252_ = _args[10];
lean_object* v___y_4253_ = _args[11];
lean_object* v___y_4254_ = _args[12];
lean_object* v___y_4255_ = _args[13];
lean_object* v___y_4256_ = _args[14];
lean_object* v___y_4257_ = _args[15];
lean_object* v___y_4258_ = _args[16];
_start:
{
lean_object* v_res_4259_; 
v_res_4259_ = l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagateViaZero_spec__0___redArg(v_val_4242_, v_k_4243_, v_u_4244_, v_as_x27_4245_, v_b_4246_, v___y_4247_, v___y_4248_, v___y_4249_, v___y_4250_, v___y_4251_, v___y_4252_, v___y_4253_, v___y_4254_, v___y_4255_, v___y_4256_, v___y_4257_);
lean_dec(v___y_4257_);
lean_dec_ref(v___y_4256_);
lean_dec(v___y_4255_);
lean_dec_ref(v___y_4254_);
lean_dec(v___y_4253_);
lean_dec_ref(v___y_4252_);
lean_dec(v___y_4251_);
lean_dec_ref(v___y_4250_);
lean_dec(v___y_4249_);
lean_dec(v___y_4248_);
lean_dec(v___y_4247_);
lean_dec(v_as_x27_4245_);
lean_dec_ref(v_k_4243_);
lean_dec(v_val_4242_);
return v_res_4259_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagateViaZero_spec__1___redArg(lean_object* v_val_4260_, lean_object* v_k_4261_, lean_object* v_v_4262_, lean_object* v_as_x27_4263_, lean_object* v_b_4264_, lean_object* v___y_4265_, lean_object* v___y_4266_, lean_object* v___y_4267_, lean_object* v___y_4268_, lean_object* v___y_4269_, lean_object* v___y_4270_, lean_object* v___y_4271_, lean_object* v___y_4272_, lean_object* v___y_4273_, lean_object* v___y_4274_, lean_object* v___y_4275_){
_start:
{
if (lean_obj_tag(v_as_x27_4263_) == 0)
{
lean_object* v___x_4277_; 
lean_dec(v_v_4262_);
lean_dec_ref(v_k_4261_);
v___x_4277_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4277_, 0, v_b_4264_);
return v___x_4277_;
}
else
{
lean_object* v_head_4278_; lean_object* v_tail_4279_; lean_object* v___x_4280_; uint8_t v___x_4281_; 
v_head_4278_ = lean_ctor_get(v_as_x27_4263_, 0);
v_tail_4279_ = lean_ctor_get(v_as_x27_4263_, 1);
v___x_4280_ = lean_box(0);
v___x_4281_ = lean_nat_dec_eq(v_head_4278_, v_val_4260_);
if (v___x_4281_ == 0)
{
lean_object* v___x_4282_; 
v___x_4282_ = l_Lean_Meta_Grind_Order_getTableDist_x3f___redArg(v_head_4278_, v_val_4260_, v___y_4265_, v___y_4266_, v___y_4274_);
if (lean_obj_tag(v___x_4282_) == 0)
{
lean_object* v_a_4283_; 
v_a_4283_ = lean_ctor_get(v___x_4282_, 0);
lean_inc(v_a_4283_);
lean_dec_ref_known(v___x_4282_, 1);
if (lean_obj_tag(v_a_4283_) == 1)
{
lean_object* v_val_4284_; lean_object* v___x_4285_; lean_object* v___x_4286_; 
v_val_4284_ = lean_ctor_get(v_a_4283_, 0);
lean_inc(v_val_4284_);
lean_dec_ref_known(v_a_4283_, 1);
lean_inc_ref(v_k_4261_);
v___x_4285_ = l_Lean_Meta_Grind_Order_Weight_add(v_val_4284_, v_k_4261_);
lean_dec(v_val_4284_);
lean_inc(v_v_4262_);
lean_inc(v_head_4278_);
v___x_4286_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagate(v_head_4278_, v_v_4262_, v___x_4285_, v___y_4265_, v___y_4266_, v___y_4267_, v___y_4268_, v___y_4269_, v___y_4270_, v___y_4271_, v___y_4272_, v___y_4273_, v___y_4274_, v___y_4275_);
lean_dec_ref(v___x_4285_);
if (lean_obj_tag(v___x_4286_) == 0)
{
lean_dec_ref_known(v___x_4286_, 1);
v_as_x27_4263_ = v_tail_4279_;
v_b_4264_ = v___x_4280_;
goto _start;
}
else
{
lean_dec(v_v_4262_);
lean_dec_ref(v_k_4261_);
return v___x_4286_;
}
}
else
{
lean_dec(v_a_4283_);
v_as_x27_4263_ = v_tail_4279_;
v_b_4264_ = v___x_4280_;
goto _start;
}
}
else
{
lean_object* v_a_4289_; lean_object* v___x_4291_; uint8_t v_isShared_4292_; uint8_t v_isSharedCheck_4296_; 
lean_dec(v_v_4262_);
lean_dec_ref(v_k_4261_);
v_a_4289_ = lean_ctor_get(v___x_4282_, 0);
v_isSharedCheck_4296_ = !lean_is_exclusive(v___x_4282_);
if (v_isSharedCheck_4296_ == 0)
{
v___x_4291_ = v___x_4282_;
v_isShared_4292_ = v_isSharedCheck_4296_;
goto v_resetjp_4290_;
}
else
{
lean_inc(v_a_4289_);
lean_dec(v___x_4282_);
v___x_4291_ = lean_box(0);
v_isShared_4292_ = v_isSharedCheck_4296_;
goto v_resetjp_4290_;
}
v_resetjp_4290_:
{
lean_object* v___x_4294_; 
if (v_isShared_4292_ == 0)
{
v___x_4294_ = v___x_4291_;
goto v_reusejp_4293_;
}
else
{
lean_object* v_reuseFailAlloc_4295_; 
v_reuseFailAlloc_4295_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4295_, 0, v_a_4289_);
v___x_4294_ = v_reuseFailAlloc_4295_;
goto v_reusejp_4293_;
}
v_reusejp_4293_:
{
return v___x_4294_;
}
}
}
}
else
{
v_as_x27_4263_ = v_tail_4279_;
v_b_4264_ = v___x_4280_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagateViaZero_spec__1___redArg___boxed(lean_object** _args){
lean_object* v_val_4298_ = _args[0];
lean_object* v_k_4299_ = _args[1];
lean_object* v_v_4300_ = _args[2];
lean_object* v_as_x27_4301_ = _args[3];
lean_object* v_b_4302_ = _args[4];
lean_object* v___y_4303_ = _args[5];
lean_object* v___y_4304_ = _args[6];
lean_object* v___y_4305_ = _args[7];
lean_object* v___y_4306_ = _args[8];
lean_object* v___y_4307_ = _args[9];
lean_object* v___y_4308_ = _args[10];
lean_object* v___y_4309_ = _args[11];
lean_object* v___y_4310_ = _args[12];
lean_object* v___y_4311_ = _args[13];
lean_object* v___y_4312_ = _args[14];
lean_object* v___y_4313_ = _args[15];
lean_object* v___y_4314_ = _args[16];
_start:
{
lean_object* v_res_4315_; 
v_res_4315_ = l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagateViaZero_spec__1___redArg(v_val_4298_, v_k_4299_, v_v_4300_, v_as_x27_4301_, v_b_4302_, v___y_4303_, v___y_4304_, v___y_4305_, v___y_4306_, v___y_4307_, v___y_4308_, v___y_4309_, v___y_4310_, v___y_4311_, v___y_4312_, v___y_4313_);
lean_dec(v___y_4313_);
lean_dec_ref(v___y_4312_);
lean_dec(v___y_4311_);
lean_dec_ref(v___y_4310_);
lean_dec(v___y_4309_);
lean_dec_ref(v___y_4308_);
lean_dec(v___y_4307_);
lean_dec_ref(v___y_4306_);
lean_dec(v___y_4305_);
lean_dec(v___y_4304_);
lean_dec(v___y_4303_);
lean_dec(v_as_x27_4301_);
lean_dec(v_val_4298_);
return v_res_4315_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagateViaZero(lean_object* v_u_4316_, lean_object* v_v_4317_, lean_object* v_k_4318_, lean_object* v_a_4319_, lean_object* v_a_4320_, lean_object* v_a_4321_, lean_object* v_a_4322_, lean_object* v_a_4323_, lean_object* v_a_4324_, lean_object* v_a_4325_, lean_object* v_a_4326_, lean_object* v_a_4327_, lean_object* v_a_4328_, lean_object* v_a_4329_){
_start:
{
lean_object* v___x_4331_; lean_object* v___x_4332_; 
v___x_4331_ = lean_box(0);
v___x_4332_ = l_Lean_Meta_Grind_Order_getStruct___redArg(v_a_4319_, v_a_4320_, v_a_4328_);
if (lean_obj_tag(v___x_4332_) == 0)
{
lean_object* v_a_4333_; lean_object* v___x_4335_; uint8_t v_isShared_4336_; uint8_t v_isSharedCheck_4373_; 
v_a_4333_ = lean_ctor_get(v___x_4332_, 0);
v_isSharedCheck_4373_ = !lean_is_exclusive(v___x_4332_);
if (v_isSharedCheck_4373_ == 0)
{
v___x_4335_ = v___x_4332_;
v_isShared_4336_ = v_isSharedCheck_4373_;
goto v_resetjp_4334_;
}
else
{
lean_inc(v_a_4333_);
lean_dec(v___x_4332_);
v___x_4335_ = lean_box(0);
v_isShared_4336_ = v_isSharedCheck_4373_;
goto v_resetjp_4334_;
}
v_resetjp_4334_:
{
lean_object* v_zero_x3f_4337_; 
v_zero_x3f_4337_ = lean_ctor_get(v_a_4333_, 6);
lean_inc(v_zero_x3f_4337_);
if (lean_obj_tag(v_zero_x3f_4337_) == 1)
{
lean_object* v_cnstrPeers_4338_; lean_object* v_val_4339_; uint8_t v___x_4340_; 
v_cnstrPeers_4338_ = lean_ctor_get(v_a_4333_, 5);
lean_inc_ref(v_cnstrPeers_4338_);
lean_dec(v_a_4333_);
v_val_4339_ = lean_ctor_get(v_zero_x3f_4337_, 0);
lean_inc(v_val_4339_);
lean_dec_ref_known(v_zero_x3f_4337_, 1);
v___x_4340_ = lean_nat_dec_eq(v_u_4316_, v_v_4317_);
if (v___x_4340_ == 0)
{
uint8_t v___x_4341_; 
v___x_4341_ = lean_nat_dec_eq(v_v_4317_, v_val_4339_);
if (v___x_4341_ == 0)
{
uint8_t v___x_4342_; 
v___x_4342_ = lean_nat_dec_eq(v_u_4316_, v_val_4339_);
lean_dec(v_u_4316_);
if (v___x_4342_ == 0)
{
lean_object* v___x_4343_; lean_object* v___x_4345_; 
lean_dec(v_val_4339_);
lean_dec_ref(v_cnstrPeers_4338_);
lean_dec_ref(v_k_4318_);
lean_dec(v_v_4317_);
v___x_4343_ = lean_box(0);
if (v_isShared_4336_ == 0)
{
lean_ctor_set(v___x_4335_, 0, v___x_4343_);
v___x_4345_ = v___x_4335_;
goto v_reusejp_4344_;
}
else
{
lean_object* v_reuseFailAlloc_4346_; 
v_reuseFailAlloc_4346_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4346_, 0, v___x_4343_);
v___x_4345_ = v_reuseFailAlloc_4346_;
goto v_reusejp_4344_;
}
v_reusejp_4344_:
{
return v___x_4345_;
}
}
else
{
lean_object* v_size_4347_; lean_object* v___y_4349_; uint8_t v___x_4353_; 
lean_del_object(v___x_4335_);
v_size_4347_ = lean_ctor_get(v_cnstrPeers_4338_, 2);
v___x_4353_ = lean_nat_dec_lt(v_v_4317_, v_size_4347_);
if (v___x_4353_ == 0)
{
lean_object* v___x_4354_; 
lean_dec_ref(v_cnstrPeers_4338_);
v___x_4354_ = l_outOfBounds___redArg(v___x_4331_);
v___y_4349_ = v___x_4354_;
goto v___jp_4348_;
}
else
{
lean_object* v___x_4355_; 
v___x_4355_ = l_Lean_PersistentArray_get_x21___redArg(v___x_4331_, v_cnstrPeers_4338_, v_v_4317_);
lean_dec_ref(v_cnstrPeers_4338_);
v___y_4349_ = v___x_4355_;
goto v___jp_4348_;
}
v___jp_4348_:
{
lean_object* v___x_4350_; lean_object* v___x_4351_; 
v___x_4350_ = lean_box(0);
lean_inc(v_v_4317_);
v___x_4351_ = l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagateViaZero_spec__1___redArg(v_val_4339_, v_k_4318_, v_v_4317_, v___y_4349_, v___x_4350_, v_a_4319_, v_a_4320_, v_a_4321_, v_a_4322_, v_a_4323_, v_a_4324_, v_a_4325_, v_a_4326_, v_a_4327_, v_a_4328_, v_a_4329_);
lean_dec(v___y_4349_);
if (lean_obj_tag(v___x_4351_) == 0)
{
lean_object* v___x_4352_; 
lean_dec_ref_known(v___x_4351_, 1);
v___x_4352_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed(v_v_4317_, v_val_4339_, v_a_4319_, v_a_4320_, v_a_4321_, v_a_4322_, v_a_4323_, v_a_4324_, v_a_4325_, v_a_4326_, v_a_4327_, v_a_4328_, v_a_4329_);
lean_dec(v_val_4339_);
return v___x_4352_;
}
else
{
lean_dec(v_val_4339_);
lean_dec(v_v_4317_);
return v___x_4351_;
}
}
}
}
else
{
lean_object* v_size_4356_; lean_object* v___y_4358_; uint8_t v___x_4362_; 
lean_del_object(v___x_4335_);
lean_dec(v_v_4317_);
v_size_4356_ = lean_ctor_get(v_cnstrPeers_4338_, 2);
v___x_4362_ = lean_nat_dec_lt(v_u_4316_, v_size_4356_);
if (v___x_4362_ == 0)
{
lean_object* v___x_4363_; 
lean_dec_ref(v_cnstrPeers_4338_);
v___x_4363_ = l_outOfBounds___redArg(v___x_4331_);
v___y_4358_ = v___x_4363_;
goto v___jp_4357_;
}
else
{
lean_object* v___x_4364_; 
v___x_4364_ = l_Lean_PersistentArray_get_x21___redArg(v___x_4331_, v_cnstrPeers_4338_, v_u_4316_);
lean_dec_ref(v_cnstrPeers_4338_);
v___y_4358_ = v___x_4364_;
goto v___jp_4357_;
}
v___jp_4357_:
{
lean_object* v___x_4359_; lean_object* v___x_4360_; 
v___x_4359_ = lean_box(0);
lean_inc(v_u_4316_);
v___x_4360_ = l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagateViaZero_spec__0___redArg(v_val_4339_, v_k_4318_, v_u_4316_, v___y_4358_, v___x_4359_, v_a_4319_, v_a_4320_, v_a_4321_, v_a_4322_, v_a_4323_, v_a_4324_, v_a_4325_, v_a_4326_, v_a_4327_, v_a_4328_, v_a_4329_);
lean_dec(v___y_4358_);
lean_dec_ref(v_k_4318_);
if (lean_obj_tag(v___x_4360_) == 0)
{
lean_object* v___x_4361_; 
lean_dec_ref_known(v___x_4360_, 1);
v___x_4361_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed(v_u_4316_, v_val_4339_, v_a_4319_, v_a_4320_, v_a_4321_, v_a_4322_, v_a_4323_, v_a_4324_, v_a_4325_, v_a_4326_, v_a_4327_, v_a_4328_, v_a_4329_);
lean_dec(v_val_4339_);
return v___x_4361_;
}
else
{
lean_dec(v_val_4339_);
lean_dec(v_u_4316_);
return v___x_4360_;
}
}
}
}
else
{
lean_object* v___x_4365_; lean_object* v___x_4367_; 
lean_dec(v_val_4339_);
lean_dec_ref(v_cnstrPeers_4338_);
lean_dec_ref(v_k_4318_);
lean_dec(v_v_4317_);
lean_dec(v_u_4316_);
v___x_4365_ = lean_box(0);
if (v_isShared_4336_ == 0)
{
lean_ctor_set(v___x_4335_, 0, v___x_4365_);
v___x_4367_ = v___x_4335_;
goto v_reusejp_4366_;
}
else
{
lean_object* v_reuseFailAlloc_4368_; 
v_reuseFailAlloc_4368_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4368_, 0, v___x_4365_);
v___x_4367_ = v_reuseFailAlloc_4368_;
goto v_reusejp_4366_;
}
v_reusejp_4366_:
{
return v___x_4367_;
}
}
}
else
{
lean_object* v___x_4369_; lean_object* v___x_4371_; 
lean_dec(v_zero_x3f_4337_);
lean_dec(v_a_4333_);
lean_dec_ref(v_k_4318_);
lean_dec(v_v_4317_);
lean_dec(v_u_4316_);
v___x_4369_ = lean_box(0);
if (v_isShared_4336_ == 0)
{
lean_ctor_set(v___x_4335_, 0, v___x_4369_);
v___x_4371_ = v___x_4335_;
goto v_reusejp_4370_;
}
else
{
lean_object* v_reuseFailAlloc_4372_; 
v_reuseFailAlloc_4372_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4372_, 0, v___x_4369_);
v___x_4371_ = v_reuseFailAlloc_4372_;
goto v_reusejp_4370_;
}
v_reusejp_4370_:
{
return v___x_4371_;
}
}
}
}
else
{
lean_object* v_a_4374_; lean_object* v___x_4376_; uint8_t v_isShared_4377_; uint8_t v_isSharedCheck_4381_; 
lean_dec_ref(v_k_4318_);
lean_dec(v_v_4317_);
lean_dec(v_u_4316_);
v_a_4374_ = lean_ctor_get(v___x_4332_, 0);
v_isSharedCheck_4381_ = !lean_is_exclusive(v___x_4332_);
if (v_isSharedCheck_4381_ == 0)
{
v___x_4376_ = v___x_4332_;
v_isShared_4377_ = v_isSharedCheck_4381_;
goto v_resetjp_4375_;
}
else
{
lean_inc(v_a_4374_);
lean_dec(v___x_4332_);
v___x_4376_ = lean_box(0);
v_isShared_4377_ = v_isSharedCheck_4381_;
goto v_resetjp_4375_;
}
v_resetjp_4375_:
{
lean_object* v___x_4379_; 
if (v_isShared_4377_ == 0)
{
v___x_4379_ = v___x_4376_;
goto v_reusejp_4378_;
}
else
{
lean_object* v_reuseFailAlloc_4380_; 
v_reuseFailAlloc_4380_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4380_, 0, v_a_4374_);
v___x_4379_ = v_reuseFailAlloc_4380_;
goto v_reusejp_4378_;
}
v_reusejp_4378_:
{
return v___x_4379_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagateViaZero___boxed(lean_object* v_u_4382_, lean_object* v_v_4383_, lean_object* v_k_4384_, lean_object* v_a_4385_, lean_object* v_a_4386_, lean_object* v_a_4387_, lean_object* v_a_4388_, lean_object* v_a_4389_, lean_object* v_a_4390_, lean_object* v_a_4391_, lean_object* v_a_4392_, lean_object* v_a_4393_, lean_object* v_a_4394_, lean_object* v_a_4395_, lean_object* v_a_4396_){
_start:
{
lean_object* v_res_4397_; 
v_res_4397_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagateViaZero(v_u_4382_, v_v_4383_, v_k_4384_, v_a_4385_, v_a_4386_, v_a_4387_, v_a_4388_, v_a_4389_, v_a_4390_, v_a_4391_, v_a_4392_, v_a_4393_, v_a_4394_, v_a_4395_);
lean_dec(v_a_4395_);
lean_dec_ref(v_a_4394_);
lean_dec(v_a_4393_);
lean_dec_ref(v_a_4392_);
lean_dec(v_a_4391_);
lean_dec_ref(v_a_4390_);
lean_dec(v_a_4389_);
lean_dec_ref(v_a_4388_);
lean_dec(v_a_4387_);
lean_dec(v_a_4386_);
lean_dec(v_a_4385_);
return v_res_4397_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagateViaZero_spec__0(lean_object* v_val_4398_, lean_object* v_k_4399_, lean_object* v_u_4400_, lean_object* v_as_4401_, lean_object* v_as_x27_4402_, lean_object* v_b_4403_, lean_object* v_a_4404_, lean_object* v___y_4405_, lean_object* v___y_4406_, lean_object* v___y_4407_, lean_object* v___y_4408_, lean_object* v___y_4409_, lean_object* v___y_4410_, lean_object* v___y_4411_, lean_object* v___y_4412_, lean_object* v___y_4413_, lean_object* v___y_4414_, lean_object* v___y_4415_){
_start:
{
lean_object* v___x_4417_; 
v___x_4417_ = l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagateViaZero_spec__0___redArg(v_val_4398_, v_k_4399_, v_u_4400_, v_as_x27_4402_, v_b_4403_, v___y_4405_, v___y_4406_, v___y_4407_, v___y_4408_, v___y_4409_, v___y_4410_, v___y_4411_, v___y_4412_, v___y_4413_, v___y_4414_, v___y_4415_);
return v___x_4417_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagateViaZero_spec__0___boxed(lean_object** _args){
lean_object* v_val_4418_ = _args[0];
lean_object* v_k_4419_ = _args[1];
lean_object* v_u_4420_ = _args[2];
lean_object* v_as_4421_ = _args[3];
lean_object* v_as_x27_4422_ = _args[4];
lean_object* v_b_4423_ = _args[5];
lean_object* v_a_4424_ = _args[6];
lean_object* v___y_4425_ = _args[7];
lean_object* v___y_4426_ = _args[8];
lean_object* v___y_4427_ = _args[9];
lean_object* v___y_4428_ = _args[10];
lean_object* v___y_4429_ = _args[11];
lean_object* v___y_4430_ = _args[12];
lean_object* v___y_4431_ = _args[13];
lean_object* v___y_4432_ = _args[14];
lean_object* v___y_4433_ = _args[15];
lean_object* v___y_4434_ = _args[16];
lean_object* v___y_4435_ = _args[17];
lean_object* v___y_4436_ = _args[18];
_start:
{
lean_object* v_res_4437_; 
v_res_4437_ = l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagateViaZero_spec__0(v_val_4418_, v_k_4419_, v_u_4420_, v_as_4421_, v_as_x27_4422_, v_b_4423_, v_a_4424_, v___y_4425_, v___y_4426_, v___y_4427_, v___y_4428_, v___y_4429_, v___y_4430_, v___y_4431_, v___y_4432_, v___y_4433_, v___y_4434_, v___y_4435_);
lean_dec(v___y_4435_);
lean_dec_ref(v___y_4434_);
lean_dec(v___y_4433_);
lean_dec_ref(v___y_4432_);
lean_dec(v___y_4431_);
lean_dec_ref(v___y_4430_);
lean_dec(v___y_4429_);
lean_dec_ref(v___y_4428_);
lean_dec(v___y_4427_);
lean_dec(v___y_4426_);
lean_dec(v___y_4425_);
lean_dec(v_as_x27_4422_);
lean_dec(v_as_4421_);
lean_dec_ref(v_k_4419_);
lean_dec(v_val_4418_);
return v_res_4437_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagateViaZero_spec__1(lean_object* v_val_4438_, lean_object* v_k_4439_, lean_object* v_v_4440_, lean_object* v_as_4441_, lean_object* v_as_x27_4442_, lean_object* v_b_4443_, lean_object* v_a_4444_, lean_object* v___y_4445_, lean_object* v___y_4446_, lean_object* v___y_4447_, lean_object* v___y_4448_, lean_object* v___y_4449_, lean_object* v___y_4450_, lean_object* v___y_4451_, lean_object* v___y_4452_, lean_object* v___y_4453_, lean_object* v___y_4454_, lean_object* v___y_4455_){
_start:
{
lean_object* v___x_4457_; 
v___x_4457_ = l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagateViaZero_spec__1___redArg(v_val_4438_, v_k_4439_, v_v_4440_, v_as_x27_4442_, v_b_4443_, v___y_4445_, v___y_4446_, v___y_4447_, v___y_4448_, v___y_4449_, v___y_4450_, v___y_4451_, v___y_4452_, v___y_4453_, v___y_4454_, v___y_4455_);
return v___x_4457_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagateViaZero_spec__1___boxed(lean_object** _args){
lean_object* v_val_4458_ = _args[0];
lean_object* v_k_4459_ = _args[1];
lean_object* v_v_4460_ = _args[2];
lean_object* v_as_4461_ = _args[3];
lean_object* v_as_x27_4462_ = _args[4];
lean_object* v_b_4463_ = _args[5];
lean_object* v_a_4464_ = _args[6];
lean_object* v___y_4465_ = _args[7];
lean_object* v___y_4466_ = _args[8];
lean_object* v___y_4467_ = _args[9];
lean_object* v___y_4468_ = _args[10];
lean_object* v___y_4469_ = _args[11];
lean_object* v___y_4470_ = _args[12];
lean_object* v___y_4471_ = _args[13];
lean_object* v___y_4472_ = _args[14];
lean_object* v___y_4473_ = _args[15];
lean_object* v___y_4474_ = _args[16];
lean_object* v___y_4475_ = _args[17];
lean_object* v___y_4476_ = _args[18];
_start:
{
lean_object* v_res_4477_; 
v_res_4477_ = l_List_forIn_x27_loop___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagateViaZero_spec__1(v_val_4458_, v_k_4459_, v_v_4460_, v_as_4461_, v_as_x27_4462_, v_b_4463_, v_a_4464_, v___y_4465_, v___y_4466_, v___y_4467_, v___y_4468_, v___y_4469_, v___y_4470_, v___y_4471_, v___y_4472_, v___y_4473_, v___y_4474_, v___y_4475_);
lean_dec(v___y_4475_);
lean_dec_ref(v___y_4474_);
lean_dec(v___y_4473_);
lean_dec_ref(v___y_4472_);
lean_dec(v___y_4471_);
lean_dec_ref(v___y_4470_);
lean_dec(v___y_4469_);
lean_dec_ref(v___y_4468_);
lean_dec(v___y_4467_);
lean_dec(v___y_4466_);
lean_dec(v___y_4465_);
lean_dec(v_as_x27_4462_);
lean_dec(v_as_4461_);
lean_dec(v_val_4458_);
return v_res_4477_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_updateIfShorter(lean_object* v_u_4478_, lean_object* v_v_4479_, lean_object* v_k_4480_, lean_object* v_w_4481_, lean_object* v_a_4482_, lean_object* v_a_4483_, lean_object* v_a_4484_, lean_object* v_a_4485_, lean_object* v_a_4486_, lean_object* v_a_4487_, lean_object* v_a_4488_, lean_object* v_a_4489_, lean_object* v_a_4490_, lean_object* v_a_4491_, lean_object* v_a_4492_){
_start:
{
lean_object* v___x_4494_; 
v___x_4494_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_isShorter___redArg(v_u_4478_, v_v_4479_, v_k_4480_, v_a_4482_, v_a_4483_, v_a_4491_);
if (lean_obj_tag(v___x_4494_) == 0)
{
lean_object* v_a_4495_; lean_object* v___x_4497_; uint8_t v_isShared_4498_; uint8_t v_isSharedCheck_4518_; 
v_a_4495_ = lean_ctor_get(v___x_4494_, 0);
v_isSharedCheck_4518_ = !lean_is_exclusive(v___x_4494_);
if (v_isSharedCheck_4518_ == 0)
{
v___x_4497_ = v___x_4494_;
v_isShared_4498_ = v_isSharedCheck_4518_;
goto v_resetjp_4496_;
}
else
{
lean_inc(v_a_4495_);
lean_dec(v___x_4494_);
v___x_4497_ = lean_box(0);
v_isShared_4498_ = v_isSharedCheck_4518_;
goto v_resetjp_4496_;
}
v_resetjp_4496_:
{
uint8_t v___x_4499_; 
v___x_4499_ = lean_unbox(v_a_4495_);
lean_dec(v_a_4495_);
if (v___x_4499_ == 0)
{
lean_object* v___x_4500_; lean_object* v___x_4502_; 
lean_dec_ref(v_k_4480_);
lean_dec(v_v_4479_);
lean_dec(v_u_4478_);
v___x_4500_ = lean_box(0);
if (v_isShared_4498_ == 0)
{
lean_ctor_set(v___x_4497_, 0, v___x_4500_);
v___x_4502_ = v___x_4497_;
goto v_reusejp_4501_;
}
else
{
lean_object* v_reuseFailAlloc_4503_; 
v_reuseFailAlloc_4503_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4503_, 0, v___x_4500_);
v___x_4502_ = v_reuseFailAlloc_4503_;
goto v_reusejp_4501_;
}
v_reusejp_4501_:
{
return v___x_4502_;
}
}
else
{
lean_object* v___x_4504_; 
lean_del_object(v___x_4497_);
lean_inc_ref(v_k_4480_);
lean_inc(v_v_4479_);
lean_inc(v_u_4478_);
v___x_4504_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist___redArg(v_u_4478_, v_v_4479_, v_k_4480_, v_a_4482_, v_a_4483_);
if (lean_obj_tag(v___x_4504_) == 0)
{
lean_object* v___x_4505_; 
lean_dec_ref_known(v___x_4504_, 1);
v___x_4505_ = l_Lean_Meta_Grind_Order_getProof___redArg(v_w_4481_, v_v_4479_, v_a_4482_, v_a_4483_, v_a_4489_, v_a_4490_, v_a_4491_, v_a_4492_);
if (lean_obj_tag(v___x_4505_) == 0)
{
lean_object* v_a_4506_; lean_object* v___x_4507_; 
v_a_4506_ = lean_ctor_get(v___x_4505_, 0);
lean_inc(v_a_4506_);
lean_dec_ref_known(v___x_4505_, 1);
lean_inc(v_v_4479_);
lean_inc(v_u_4478_);
v___x_4507_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setProof___redArg(v_u_4478_, v_v_4479_, v_a_4506_, v_a_4482_, v_a_4483_);
if (lean_obj_tag(v___x_4507_) == 0)
{
lean_object* v___x_4508_; 
lean_dec_ref_known(v___x_4507_, 1);
lean_inc(v_v_4479_);
lean_inc(v_u_4478_);
v___x_4508_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagate(v_u_4478_, v_v_4479_, v_k_4480_, v_a_4482_, v_a_4483_, v_a_4484_, v_a_4485_, v_a_4486_, v_a_4487_, v_a_4488_, v_a_4489_, v_a_4490_, v_a_4491_, v_a_4492_);
if (lean_obj_tag(v___x_4508_) == 0)
{
lean_object* v___x_4509_; 
lean_dec_ref_known(v___x_4508_, 1);
v___x_4509_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagateViaZero(v_u_4478_, v_v_4479_, v_k_4480_, v_a_4482_, v_a_4483_, v_a_4484_, v_a_4485_, v_a_4486_, v_a_4487_, v_a_4488_, v_a_4489_, v_a_4490_, v_a_4491_, v_a_4492_);
return v___x_4509_;
}
else
{
lean_dec_ref(v_k_4480_);
lean_dec(v_v_4479_);
lean_dec(v_u_4478_);
return v___x_4508_;
}
}
else
{
lean_dec_ref(v_k_4480_);
lean_dec(v_v_4479_);
lean_dec(v_u_4478_);
return v___x_4507_;
}
}
else
{
lean_object* v_a_4510_; lean_object* v___x_4512_; uint8_t v_isShared_4513_; uint8_t v_isSharedCheck_4517_; 
lean_dec_ref(v_k_4480_);
lean_dec(v_v_4479_);
lean_dec(v_u_4478_);
v_a_4510_ = lean_ctor_get(v___x_4505_, 0);
v_isSharedCheck_4517_ = !lean_is_exclusive(v___x_4505_);
if (v_isSharedCheck_4517_ == 0)
{
v___x_4512_ = v___x_4505_;
v_isShared_4513_ = v_isSharedCheck_4517_;
goto v_resetjp_4511_;
}
else
{
lean_inc(v_a_4510_);
lean_dec(v___x_4505_);
v___x_4512_ = lean_box(0);
v_isShared_4513_ = v_isSharedCheck_4517_;
goto v_resetjp_4511_;
}
v_resetjp_4511_:
{
lean_object* v___x_4515_; 
if (v_isShared_4513_ == 0)
{
v___x_4515_ = v___x_4512_;
goto v_reusejp_4514_;
}
else
{
lean_object* v_reuseFailAlloc_4516_; 
v_reuseFailAlloc_4516_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4516_, 0, v_a_4510_);
v___x_4515_ = v_reuseFailAlloc_4516_;
goto v_reusejp_4514_;
}
v_reusejp_4514_:
{
return v___x_4515_;
}
}
}
}
else
{
lean_dec_ref(v_k_4480_);
lean_dec(v_v_4479_);
lean_dec(v_u_4478_);
return v___x_4504_;
}
}
}
}
else
{
lean_object* v_a_4519_; lean_object* v___x_4521_; uint8_t v_isShared_4522_; uint8_t v_isSharedCheck_4526_; 
lean_dec_ref(v_k_4480_);
lean_dec(v_v_4479_);
lean_dec(v_u_4478_);
v_a_4519_ = lean_ctor_get(v___x_4494_, 0);
v_isSharedCheck_4526_ = !lean_is_exclusive(v___x_4494_);
if (v_isSharedCheck_4526_ == 0)
{
v___x_4521_ = v___x_4494_;
v_isShared_4522_ = v_isSharedCheck_4526_;
goto v_resetjp_4520_;
}
else
{
lean_inc(v_a_4519_);
lean_dec(v___x_4494_);
v___x_4521_ = lean_box(0);
v_isShared_4522_ = v_isSharedCheck_4526_;
goto v_resetjp_4520_;
}
v_resetjp_4520_:
{
lean_object* v___x_4524_; 
if (v_isShared_4522_ == 0)
{
v___x_4524_ = v___x_4521_;
goto v_reusejp_4523_;
}
else
{
lean_object* v_reuseFailAlloc_4525_; 
v_reuseFailAlloc_4525_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4525_, 0, v_a_4519_);
v___x_4524_ = v_reuseFailAlloc_4525_;
goto v_reusejp_4523_;
}
v_reusejp_4523_:
{
return v___x_4524_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_updateIfShorter___boxed(lean_object* v_u_4527_, lean_object* v_v_4528_, lean_object* v_k_4529_, lean_object* v_w_4530_, lean_object* v_a_4531_, lean_object* v_a_4532_, lean_object* v_a_4533_, lean_object* v_a_4534_, lean_object* v_a_4535_, lean_object* v_a_4536_, lean_object* v_a_4537_, lean_object* v_a_4538_, lean_object* v_a_4539_, lean_object* v_a_4540_, lean_object* v_a_4541_, lean_object* v_a_4542_){
_start:
{
lean_object* v_res_4543_; 
v_res_4543_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_updateIfShorter(v_u_4527_, v_v_4528_, v_k_4529_, v_w_4530_, v_a_4531_, v_a_4532_, v_a_4533_, v_a_4534_, v_a_4535_, v_a_4536_, v_a_4537_, v_a_4538_, v_a_4539_, v_a_4540_, v_a_4541_);
lean_dec(v_a_4541_);
lean_dec_ref(v_a_4540_);
lean_dec(v_a_4539_);
lean_dec_ref(v_a_4538_);
lean_dec(v_a_4537_);
lean_dec_ref(v_a_4536_);
lean_dec(v_a_4535_);
lean_dec_ref(v_a_4534_);
lean_dec(v_a_4533_);
lean_dec(v_a_4532_);
lean_dec(v_a_4531_);
lean_dec(v_w_4530_);
return v_res_4543_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__2(lean_object* v_x_4544_, lean_object* v_x_4545_){
_start:
{
if (lean_obj_tag(v_x_4544_) == 0)
{
if (lean_obj_tag(v_x_4545_) == 0)
{
uint8_t v___x_4546_; 
v___x_4546_ = 1;
return v___x_4546_;
}
else
{
uint8_t v___x_4547_; 
v___x_4547_ = 0;
return v___x_4547_;
}
}
else
{
if (lean_obj_tag(v_x_4545_) == 0)
{
uint8_t v___x_4548_; 
v___x_4548_ = 0;
return v___x_4548_;
}
else
{
lean_object* v_val_4549_; lean_object* v_val_4550_; uint8_t v___x_4551_; 
v_val_4549_ = lean_ctor_get(v_x_4544_, 0);
v_val_4550_ = lean_ctor_get(v_x_4545_, 0);
v___x_4551_ = lean_nat_dec_eq(v_val_4549_, v_val_4550_);
return v___x_4551_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__2___boxed(lean_object* v_x_4552_, lean_object* v_x_4553_){
_start:
{
uint8_t v_res_4554_; lean_object* v_r_4555_; 
v_res_4554_ = l_instBEqOption_beq___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__2(v_x_4552_, v_x_4553_);
lean_dec(v_x_4553_);
lean_dec(v_x_4552_);
v_r_4555_ = lean_box(v_res_4554_);
return v_r_4555_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update___lam__0(lean_object* v_k_4556_, lean_object* v_v_4557_, lean_object* v_x_4558_, lean_object* v_____s_4559_, lean_object* v___y_4560_, lean_object* v___y_4561_, lean_object* v___y_4562_, lean_object* v___y_4563_, lean_object* v___y_4564_, lean_object* v___y_4565_, lean_object* v___y_4566_, lean_object* v___y_4567_, lean_object* v___y_4568_, lean_object* v___y_4569_, lean_object* v___y_4570_){
_start:
{
lean_object* v_fst_4572_; lean_object* v_snd_4573_; lean_object* v___x_4574_; lean_object* v___x_4575_; 
v_fst_4572_ = lean_ctor_get(v_x_4558_, 0);
v_snd_4573_ = lean_ctor_get(v_x_4558_, 1);
v___x_4574_ = l_Lean_Meta_Grind_Order_Weight_add(v_snd_4573_, v_k_4556_);
v___x_4575_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_isShorter___redArg(v_fst_4572_, v_v_4557_, v___x_4574_, v___y_4560_, v___y_4561_, v___y_4569_);
lean_dec_ref(v___x_4574_);
if (lean_obj_tag(v___x_4575_) == 0)
{
lean_object* v_a_4576_; lean_object* v___x_4578_; uint8_t v_isShared_4579_; uint8_t v_isSharedCheck_4590_; 
v_a_4576_ = lean_ctor_get(v___x_4575_, 0);
v_isSharedCheck_4590_ = !lean_is_exclusive(v___x_4575_);
if (v_isSharedCheck_4590_ == 0)
{
v___x_4578_ = v___x_4575_;
v_isShared_4579_ = v_isSharedCheck_4590_;
goto v_resetjp_4577_;
}
else
{
lean_inc(v_a_4576_);
lean_dec(v___x_4575_);
v___x_4578_ = lean_box(0);
v_isShared_4579_ = v_isSharedCheck_4590_;
goto v_resetjp_4577_;
}
v_resetjp_4577_:
{
uint8_t v___x_4580_; 
v___x_4580_ = lean_unbox(v_a_4576_);
lean_dec(v_a_4576_);
if (v___x_4580_ == 0)
{
lean_object* v___x_4581_; lean_object* v___x_4583_; 
lean_dec_ref(v_x_4558_);
v___x_4581_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4581_, 0, v_____s_4559_);
if (v_isShared_4579_ == 0)
{
lean_ctor_set(v___x_4578_, 0, v___x_4581_);
v___x_4583_ = v___x_4578_;
goto v_reusejp_4582_;
}
else
{
lean_object* v_reuseFailAlloc_4584_; 
v_reuseFailAlloc_4584_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4584_, 0, v___x_4581_);
v___x_4583_ = v_reuseFailAlloc_4584_;
goto v_reusejp_4582_;
}
v_reusejp_4582_:
{
return v___x_4583_;
}
}
else
{
lean_object* v___x_4585_; lean_object* v___x_4586_; lean_object* v___x_4588_; 
v___x_4585_ = lean_array_push(v_____s_4559_, v_x_4558_);
v___x_4586_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4586_, 0, v___x_4585_);
if (v_isShared_4579_ == 0)
{
lean_ctor_set(v___x_4578_, 0, v___x_4586_);
v___x_4588_ = v___x_4578_;
goto v_reusejp_4587_;
}
else
{
lean_object* v_reuseFailAlloc_4589_; 
v_reuseFailAlloc_4589_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4589_, 0, v___x_4586_);
v___x_4588_ = v_reuseFailAlloc_4589_;
goto v_reusejp_4587_;
}
v_reusejp_4587_:
{
return v___x_4588_;
}
}
}
}
else
{
lean_object* v_a_4591_; lean_object* v___x_4593_; uint8_t v_isShared_4594_; uint8_t v_isSharedCheck_4598_; 
lean_dec_ref(v_____s_4559_);
lean_dec_ref(v_x_4558_);
v_a_4591_ = lean_ctor_get(v___x_4575_, 0);
v_isSharedCheck_4598_ = !lean_is_exclusive(v___x_4575_);
if (v_isSharedCheck_4598_ == 0)
{
v___x_4593_ = v___x_4575_;
v_isShared_4594_ = v_isSharedCheck_4598_;
goto v_resetjp_4592_;
}
else
{
lean_inc(v_a_4591_);
lean_dec(v___x_4575_);
v___x_4593_ = lean_box(0);
v_isShared_4594_ = v_isSharedCheck_4598_;
goto v_resetjp_4592_;
}
v_resetjp_4592_:
{
lean_object* v___x_4596_; 
if (v_isShared_4594_ == 0)
{
v___x_4596_ = v___x_4593_;
goto v_reusejp_4595_;
}
else
{
lean_object* v_reuseFailAlloc_4597_; 
v_reuseFailAlloc_4597_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4597_, 0, v_a_4591_);
v___x_4596_ = v_reuseFailAlloc_4597_;
goto v_reusejp_4595_;
}
v_reusejp_4595_:
{
return v___x_4596_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update___lam__0___boxed(lean_object* v_k_4599_, lean_object* v_v_4600_, lean_object* v_x_4601_, lean_object* v_____s_4602_, lean_object* v___y_4603_, lean_object* v___y_4604_, lean_object* v___y_4605_, lean_object* v___y_4606_, lean_object* v___y_4607_, lean_object* v___y_4608_, lean_object* v___y_4609_, lean_object* v___y_4610_, lean_object* v___y_4611_, lean_object* v___y_4612_, lean_object* v___y_4613_, lean_object* v___y_4614_){
_start:
{
lean_object* v_res_4615_; 
v_res_4615_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update___lam__0(v_k_4599_, v_v_4600_, v_x_4601_, v_____s_4602_, v___y_4603_, v___y_4604_, v___y_4605_, v___y_4606_, v___y_4607_, v___y_4608_, v___y_4609_, v___y_4610_, v___y_4611_, v___y_4612_, v___y_4613_);
lean_dec(v___y_4613_);
lean_dec_ref(v___y_4612_);
lean_dec(v___y_4611_);
lean_dec_ref(v___y_4610_);
lean_dec(v___y_4609_);
lean_dec_ref(v___y_4608_);
lean_dec(v___y_4607_);
lean_dec_ref(v___y_4606_);
lean_dec(v___y_4605_);
lean_dec(v___y_4604_);
lean_dec(v___y_4603_);
lean_dec(v_v_4600_);
return v_res_4615_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update___lam__1(lean_object* v_k_4616_, lean_object* v_u_4617_, lean_object* v_x_4618_, lean_object* v_____s_4619_, lean_object* v___y_4620_, lean_object* v___y_4621_, lean_object* v___y_4622_, lean_object* v___y_4623_, lean_object* v___y_4624_, lean_object* v___y_4625_, lean_object* v___y_4626_, lean_object* v___y_4627_, lean_object* v___y_4628_, lean_object* v___y_4629_, lean_object* v___y_4630_){
_start:
{
lean_object* v_fst_4632_; lean_object* v_snd_4633_; lean_object* v___x_4634_; lean_object* v___x_4635_; 
v_fst_4632_ = lean_ctor_get(v_x_4618_, 0);
v_snd_4633_ = lean_ctor_get(v_x_4618_, 1);
lean_inc(v_snd_4633_);
v___x_4634_ = l_Lean_Meta_Grind_Order_Weight_add(v_k_4616_, v_snd_4633_);
v___x_4635_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_isShorter___redArg(v_u_4617_, v_fst_4632_, v___x_4634_, v___y_4620_, v___y_4621_, v___y_4629_);
lean_dec_ref(v___x_4634_);
if (lean_obj_tag(v___x_4635_) == 0)
{
lean_object* v_a_4636_; lean_object* v___x_4638_; uint8_t v_isShared_4639_; uint8_t v_isSharedCheck_4650_; 
v_a_4636_ = lean_ctor_get(v___x_4635_, 0);
v_isSharedCheck_4650_ = !lean_is_exclusive(v___x_4635_);
if (v_isSharedCheck_4650_ == 0)
{
v___x_4638_ = v___x_4635_;
v_isShared_4639_ = v_isSharedCheck_4650_;
goto v_resetjp_4637_;
}
else
{
lean_inc(v_a_4636_);
lean_dec(v___x_4635_);
v___x_4638_ = lean_box(0);
v_isShared_4639_ = v_isSharedCheck_4650_;
goto v_resetjp_4637_;
}
v_resetjp_4637_:
{
uint8_t v___x_4640_; 
v___x_4640_ = lean_unbox(v_a_4636_);
lean_dec(v_a_4636_);
if (v___x_4640_ == 0)
{
lean_object* v___x_4641_; lean_object* v___x_4643_; 
lean_dec_ref(v_x_4618_);
v___x_4641_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4641_, 0, v_____s_4619_);
if (v_isShared_4639_ == 0)
{
lean_ctor_set(v___x_4638_, 0, v___x_4641_);
v___x_4643_ = v___x_4638_;
goto v_reusejp_4642_;
}
else
{
lean_object* v_reuseFailAlloc_4644_; 
v_reuseFailAlloc_4644_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4644_, 0, v___x_4641_);
v___x_4643_ = v_reuseFailAlloc_4644_;
goto v_reusejp_4642_;
}
v_reusejp_4642_:
{
return v___x_4643_;
}
}
else
{
lean_object* v___x_4645_; lean_object* v___x_4646_; lean_object* v___x_4648_; 
v___x_4645_ = lean_array_push(v_____s_4619_, v_x_4618_);
v___x_4646_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4646_, 0, v___x_4645_);
if (v_isShared_4639_ == 0)
{
lean_ctor_set(v___x_4638_, 0, v___x_4646_);
v___x_4648_ = v___x_4638_;
goto v_reusejp_4647_;
}
else
{
lean_object* v_reuseFailAlloc_4649_; 
v_reuseFailAlloc_4649_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4649_, 0, v___x_4646_);
v___x_4648_ = v_reuseFailAlloc_4649_;
goto v_reusejp_4647_;
}
v_reusejp_4647_:
{
return v___x_4648_;
}
}
}
}
else
{
lean_object* v_a_4651_; lean_object* v___x_4653_; uint8_t v_isShared_4654_; uint8_t v_isSharedCheck_4658_; 
lean_dec_ref(v_____s_4619_);
lean_dec_ref(v_x_4618_);
v_a_4651_ = lean_ctor_get(v___x_4635_, 0);
v_isSharedCheck_4658_ = !lean_is_exclusive(v___x_4635_);
if (v_isSharedCheck_4658_ == 0)
{
v___x_4653_ = v___x_4635_;
v_isShared_4654_ = v_isSharedCheck_4658_;
goto v_resetjp_4652_;
}
else
{
lean_inc(v_a_4651_);
lean_dec(v___x_4635_);
v___x_4653_ = lean_box(0);
v_isShared_4654_ = v_isSharedCheck_4658_;
goto v_resetjp_4652_;
}
v_resetjp_4652_:
{
lean_object* v___x_4656_; 
if (v_isShared_4654_ == 0)
{
v___x_4656_ = v___x_4653_;
goto v_reusejp_4655_;
}
else
{
lean_object* v_reuseFailAlloc_4657_; 
v_reuseFailAlloc_4657_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4657_, 0, v_a_4651_);
v___x_4656_ = v_reuseFailAlloc_4657_;
goto v_reusejp_4655_;
}
v_reusejp_4655_:
{
return v___x_4656_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update___lam__1___boxed(lean_object* v_k_4659_, lean_object* v_u_4660_, lean_object* v_x_4661_, lean_object* v_____s_4662_, lean_object* v___y_4663_, lean_object* v___y_4664_, lean_object* v___y_4665_, lean_object* v___y_4666_, lean_object* v___y_4667_, lean_object* v___y_4668_, lean_object* v___y_4669_, lean_object* v___y_4670_, lean_object* v___y_4671_, lean_object* v___y_4672_, lean_object* v___y_4673_, lean_object* v___y_4674_){
_start:
{
lean_object* v_res_4675_; 
v_res_4675_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update___lam__1(v_k_4659_, v_u_4660_, v_x_4661_, v_____s_4662_, v___y_4663_, v___y_4664_, v___y_4665_, v___y_4666_, v___y_4667_, v___y_4668_, v___y_4669_, v___y_4670_, v___y_4671_, v___y_4672_, v___y_4673_);
lean_dec(v___y_4673_);
lean_dec_ref(v___y_4672_);
lean_dec(v___y_4671_);
lean_dec_ref(v___y_4670_);
lean_dec(v___y_4669_);
lean_dec_ref(v___y_4668_);
lean_dec(v___y_4667_);
lean_dec_ref(v___y_4666_);
lean_dec(v___y_4665_);
lean_dec(v___y_4664_);
lean_dec(v___y_4663_);
lean_dec(v_u_4660_);
lean_dec_ref(v_k_4659_);
return v_res_4675_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__0(lean_object* v___x_4676_, lean_object* v_fst_4677_, lean_object* v_v_4678_, lean_object* v_as_4679_, size_t v_sz_4680_, size_t v_i_4681_, lean_object* v_b_4682_, lean_object* v___y_4683_, lean_object* v___y_4684_, lean_object* v___y_4685_, lean_object* v___y_4686_, lean_object* v___y_4687_, lean_object* v___y_4688_, lean_object* v___y_4689_, lean_object* v___y_4690_, lean_object* v___y_4691_, lean_object* v___y_4692_, lean_object* v___y_4693_){
_start:
{
uint8_t v___x_4695_; 
v___x_4695_ = lean_usize_dec_lt(v_i_4681_, v_sz_4680_);
if (v___x_4695_ == 0)
{
lean_object* v___x_4696_; 
lean_dec(v_fst_4677_);
v___x_4696_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4696_, 0, v_b_4682_);
return v___x_4696_;
}
else
{
lean_object* v_a_4697_; lean_object* v_fst_4698_; lean_object* v_snd_4699_; lean_object* v___x_4700_; lean_object* v___x_4701_; lean_object* v___x_4702_; 
v_a_4697_ = lean_array_uget_borrowed(v_as_4679_, v_i_4681_);
v_fst_4698_ = lean_ctor_get(v_a_4697_, 0);
v_snd_4699_ = lean_ctor_get(v_a_4697_, 1);
v___x_4700_ = lean_box(0);
lean_inc(v_snd_4699_);
v___x_4701_ = l_Lean_Meta_Grind_Order_Weight_add(v___x_4676_, v_snd_4699_);
lean_inc(v_fst_4698_);
lean_inc(v_fst_4677_);
v___x_4702_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_updateIfShorter(v_fst_4677_, v_fst_4698_, v___x_4701_, v_v_4678_, v___y_4683_, v___y_4684_, v___y_4685_, v___y_4686_, v___y_4687_, v___y_4688_, v___y_4689_, v___y_4690_, v___y_4691_, v___y_4692_, v___y_4693_);
if (lean_obj_tag(v___x_4702_) == 0)
{
size_t v___x_4703_; size_t v___x_4704_; 
lean_dec_ref_known(v___x_4702_, 1);
v___x_4703_ = ((size_t)1ULL);
v___x_4704_ = lean_usize_add(v_i_4681_, v___x_4703_);
v_i_4681_ = v___x_4704_;
v_b_4682_ = v___x_4700_;
goto _start;
}
else
{
lean_dec(v_fst_4677_);
return v___x_4702_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__0___boxed(lean_object** _args){
lean_object* v___x_4706_ = _args[0];
lean_object* v_fst_4707_ = _args[1];
lean_object* v_v_4708_ = _args[2];
lean_object* v_as_4709_ = _args[3];
lean_object* v_sz_4710_ = _args[4];
lean_object* v_i_4711_ = _args[5];
lean_object* v_b_4712_ = _args[6];
lean_object* v___y_4713_ = _args[7];
lean_object* v___y_4714_ = _args[8];
lean_object* v___y_4715_ = _args[9];
lean_object* v___y_4716_ = _args[10];
lean_object* v___y_4717_ = _args[11];
lean_object* v___y_4718_ = _args[12];
lean_object* v___y_4719_ = _args[13];
lean_object* v___y_4720_ = _args[14];
lean_object* v___y_4721_ = _args[15];
lean_object* v___y_4722_ = _args[16];
lean_object* v___y_4723_ = _args[17];
lean_object* v___y_4724_ = _args[18];
_start:
{
size_t v_sz_boxed_4725_; size_t v_i_boxed_4726_; lean_object* v_res_4727_; 
v_sz_boxed_4725_ = lean_unbox_usize(v_sz_4710_);
lean_dec(v_sz_4710_);
v_i_boxed_4726_ = lean_unbox_usize(v_i_4711_);
lean_dec(v_i_4711_);
v_res_4727_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__0(v___x_4706_, v_fst_4707_, v_v_4708_, v_as_4709_, v_sz_boxed_4725_, v_i_boxed_4726_, v_b_4712_, v___y_4713_, v___y_4714_, v___y_4715_, v___y_4716_, v___y_4717_, v___y_4718_, v___y_4719_, v___y_4720_, v___y_4721_, v___y_4722_, v___y_4723_);
lean_dec(v___y_4723_);
lean_dec_ref(v___y_4722_);
lean_dec(v___y_4721_);
lean_dec_ref(v___y_4720_);
lean_dec(v___y_4719_);
lean_dec_ref(v___y_4718_);
lean_dec(v___y_4717_);
lean_dec_ref(v___y_4716_);
lean_dec(v___y_4715_);
lean_dec(v___y_4714_);
lean_dec(v___y_4713_);
lean_dec_ref(v_as_4709_);
lean_dec(v_v_4708_);
lean_dec_ref(v___x_4706_);
return v_res_4727_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__1(lean_object* v_k_4728_, lean_object* v_v_4729_, lean_object* v_u_4730_, lean_object* v_ts_4731_, lean_object* v_as_4732_, size_t v_sz_4733_, size_t v_i_4734_, lean_object* v_b_4735_, lean_object* v___y_4736_, lean_object* v___y_4737_, lean_object* v___y_4738_, lean_object* v___y_4739_, lean_object* v___y_4740_, lean_object* v___y_4741_, lean_object* v___y_4742_, lean_object* v___y_4743_, lean_object* v___y_4744_, lean_object* v___y_4745_, lean_object* v___y_4746_){
_start:
{
uint8_t v___x_4748_; 
v___x_4748_ = lean_usize_dec_lt(v_i_4734_, v_sz_4733_);
if (v___x_4748_ == 0)
{
lean_object* v___x_4749_; 
lean_dec(v_v_4729_);
lean_dec_ref(v_k_4728_);
v___x_4749_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4749_, 0, v_b_4735_);
return v___x_4749_;
}
else
{
lean_object* v_a_4750_; lean_object* v_fst_4751_; lean_object* v_snd_4752_; lean_object* v___x_4753_; lean_object* v___x_4754_; lean_object* v___x_4755_; 
v_a_4750_ = lean_array_uget_borrowed(v_as_4732_, v_i_4734_);
v_fst_4751_ = lean_ctor_get(v_a_4750_, 0);
v_snd_4752_ = lean_ctor_get(v_a_4750_, 1);
v___x_4753_ = lean_box(0);
lean_inc_ref(v_k_4728_);
v___x_4754_ = l_Lean_Meta_Grind_Order_Weight_add(v_snd_4752_, v_k_4728_);
lean_inc_ref(v___x_4754_);
lean_inc(v_v_4729_);
lean_inc(v_fst_4751_);
v___x_4755_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_updateIfShorter(v_fst_4751_, v_v_4729_, v___x_4754_, v_u_4730_, v___y_4736_, v___y_4737_, v___y_4738_, v___y_4739_, v___y_4740_, v___y_4741_, v___y_4742_, v___y_4743_, v___y_4744_, v___y_4745_, v___y_4746_);
if (lean_obj_tag(v___x_4755_) == 0)
{
size_t v_sz_4756_; size_t v___x_4757_; lean_object* v___x_4758_; 
lean_dec_ref_known(v___x_4755_, 1);
v_sz_4756_ = lean_array_size(v_ts_4731_);
v___x_4757_ = ((size_t)0ULL);
lean_inc(v_fst_4751_);
v___x_4758_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__0(v___x_4754_, v_fst_4751_, v_v_4729_, v_ts_4731_, v_sz_4756_, v___x_4757_, v___x_4753_, v___y_4736_, v___y_4737_, v___y_4738_, v___y_4739_, v___y_4740_, v___y_4741_, v___y_4742_, v___y_4743_, v___y_4744_, v___y_4745_, v___y_4746_);
lean_dec_ref(v___x_4754_);
if (lean_obj_tag(v___x_4758_) == 0)
{
size_t v___x_4759_; size_t v___x_4760_; 
lean_dec_ref_known(v___x_4758_, 1);
v___x_4759_ = ((size_t)1ULL);
v___x_4760_ = lean_usize_add(v_i_4734_, v___x_4759_);
v_i_4734_ = v___x_4760_;
v_b_4735_ = v___x_4753_;
goto _start;
}
else
{
lean_dec(v_v_4729_);
lean_dec_ref(v_k_4728_);
return v___x_4758_;
}
}
else
{
lean_dec_ref(v___x_4754_);
lean_dec(v_v_4729_);
lean_dec_ref(v_k_4728_);
return v___x_4755_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__1___boxed(lean_object** _args){
lean_object* v_k_4762_ = _args[0];
lean_object* v_v_4763_ = _args[1];
lean_object* v_u_4764_ = _args[2];
lean_object* v_ts_4765_ = _args[3];
lean_object* v_as_4766_ = _args[4];
lean_object* v_sz_4767_ = _args[5];
lean_object* v_i_4768_ = _args[6];
lean_object* v_b_4769_ = _args[7];
lean_object* v___y_4770_ = _args[8];
lean_object* v___y_4771_ = _args[9];
lean_object* v___y_4772_ = _args[10];
lean_object* v___y_4773_ = _args[11];
lean_object* v___y_4774_ = _args[12];
lean_object* v___y_4775_ = _args[13];
lean_object* v___y_4776_ = _args[14];
lean_object* v___y_4777_ = _args[15];
lean_object* v___y_4778_ = _args[16];
lean_object* v___y_4779_ = _args[17];
lean_object* v___y_4780_ = _args[18];
lean_object* v___y_4781_ = _args[19];
_start:
{
size_t v_sz_boxed_4782_; size_t v_i_boxed_4783_; lean_object* v_res_4784_; 
v_sz_boxed_4782_ = lean_unbox_usize(v_sz_4767_);
lean_dec(v_sz_4767_);
v_i_boxed_4783_ = lean_unbox_usize(v_i_4768_);
lean_dec(v_i_4768_);
v_res_4784_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__1(v_k_4762_, v_v_4763_, v_u_4764_, v_ts_4765_, v_as_4766_, v_sz_boxed_4782_, v_i_boxed_4783_, v_b_4769_, v___y_4770_, v___y_4771_, v___y_4772_, v___y_4773_, v___y_4774_, v___y_4775_, v___y_4776_, v___y_4777_, v___y_4778_, v___y_4779_, v___y_4780_);
lean_dec(v___y_4780_);
lean_dec_ref(v___y_4779_);
lean_dec(v___y_4778_);
lean_dec_ref(v___y_4777_);
lean_dec(v___y_4776_);
lean_dec_ref(v___y_4775_);
lean_dec(v___y_4774_);
lean_dec_ref(v___y_4773_);
lean_dec(v___y_4772_);
lean_dec(v___y_4771_);
lean_dec(v___y_4770_);
lean_dec_ref(v_as_4766_);
lean_dec_ref(v_ts_4765_);
lean_dec(v_u_4764_);
return v_res_4784_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__3_spec__3_spec__4_spec__6___redArg___usize(lean_object* v_f_4785_, lean_object* v_keys_4786_, lean_object* v_vals_4787_, size_t v_i_4788_, lean_object* v_acc_4789_, lean_object* v___y_4790_, lean_object* v___y_4791_, lean_object* v___y_4792_, lean_object* v___y_4793_, lean_object* v___y_4794_, lean_object* v___y_4795_, lean_object* v___y_4796_, lean_object* v___y_4797_, lean_object* v___y_4798_, lean_object* v___y_4799_, lean_object* v___y_4800_){
_start:
{
size_t v___x_4802_; uint8_t v___x_4803_; 
v___x_4802_ = lean_array_size(v_keys_4786_);
v___x_4803_ = lean_usize_dec_lt(v_i_4788_, v___x_4802_);
if (v___x_4803_ == 0)
{
lean_object* v___x_4804_; lean_object* v___x_4805_; 
lean_dec_ref(v_f_4785_);
v___x_4804_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4804_, 0, v_acc_4789_);
v___x_4805_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4805_, 0, v___x_4804_);
return v___x_4805_;
}
else
{
lean_object* v_k_4806_; lean_object* v_v_4807_; lean_object* v___x_4808_; 
v_k_4806_ = lean_array_uget_borrowed(v_keys_4786_, v_i_4788_);
v_v_4807_ = lean_array_uget_borrowed(v_vals_4787_, v_i_4788_);
lean_inc_ref(v_f_4785_);
lean_inc(v___y_4800_);
lean_inc_ref(v___y_4799_);
lean_inc(v___y_4798_);
lean_inc_ref(v___y_4797_);
lean_inc(v___y_4796_);
lean_inc_ref(v___y_4795_);
lean_inc(v___y_4794_);
lean_inc_ref(v___y_4793_);
lean_inc(v___y_4792_);
lean_inc(v___y_4791_);
lean_inc(v___y_4790_);
lean_inc(v_v_4807_);
lean_inc(v_k_4806_);
v___x_4808_ = lean_apply_15(v_f_4785_, v_acc_4789_, v_k_4806_, v_v_4807_, v___y_4790_, v___y_4791_, v___y_4792_, v___y_4793_, v___y_4794_, v___y_4795_, v___y_4796_, v___y_4797_, v___y_4798_, v___y_4799_, v___y_4800_, lean_box(0));
if (lean_obj_tag(v___x_4808_) == 0)
{
lean_object* v_a_4809_; 
v_a_4809_ = lean_ctor_get(v___x_4808_, 0);
lean_inc(v_a_4809_);
if (lean_obj_tag(v_a_4809_) == 0)
{
lean_dec_ref_known(v_a_4809_, 1);
lean_dec_ref(v_f_4785_);
return v___x_4808_;
}
else
{
lean_object* v_a_4810_; size_t v___x_4811_; size_t v___x_4812_; 
lean_dec_ref_known(v___x_4808_, 1);
v_a_4810_ = lean_ctor_get(v_a_4809_, 0);
lean_inc(v_a_4810_);
lean_dec_ref_known(v_a_4809_, 1);
v___x_4811_ = ((size_t)1ULL);
v___x_4812_ = lean_usize_add(v_i_4788_, v___x_4811_);
v_i_4788_ = v___x_4812_;
v_acc_4789_ = v_a_4810_;
goto _start;
}
}
else
{
lean_dec_ref(v_f_4785_);
return v___x_4808_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__3_spec__3_spec__4_spec__6___redArg(lean_object* v_f_4814_, lean_object* v_keys_4815_, lean_object* v_vals_4816_, lean_object* v_i_4817_, lean_object* v_acc_4818_, lean_object* v___y_4819_, lean_object* v___y_4820_, lean_object* v___y_4821_, lean_object* v___y_4822_, lean_object* v___y_4823_, lean_object* v___y_4824_, lean_object* v___y_4825_, lean_object* v___y_4826_, lean_object* v___y_4827_, lean_object* v___y_4828_, lean_object* v___y_4829_){
_start:
{
uint8_t v___x_4831_; 
v___x_4831_ = lean_is_scalar(v_i_4817_);
if (v___x_4831_ == 0)
{
lean_object* v___x_4832_; uint8_t v___x_4833_; 
v___x_4832_ = lean_array_get_size(v_keys_4815_);
v___x_4833_ = lean_nat_dec_lt(v_i_4817_, v___x_4832_);
if (v___x_4833_ == 0)
{
lean_object* v___x_4834_; lean_object* v___x_4835_; 
lean_dec(v_i_4817_);
lean_dec_ref(v_f_4814_);
v___x_4834_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4834_, 0, v_acc_4818_);
v___x_4835_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4835_, 0, v___x_4834_);
return v___x_4835_;
}
else
{
lean_object* v_k_4836_; lean_object* v_v_4837_; lean_object* v___x_4838_; 
v_k_4836_ = lean_array_fget_borrowed(v_keys_4815_, v_i_4817_);
v_v_4837_ = lean_array_fget_borrowed(v_vals_4816_, v_i_4817_);
lean_inc_ref(v_f_4814_);
lean_inc(v___y_4829_);
lean_inc_ref(v___y_4828_);
lean_inc(v___y_4827_);
lean_inc_ref(v___y_4826_);
lean_inc(v___y_4825_);
lean_inc_ref(v___y_4824_);
lean_inc(v___y_4823_);
lean_inc_ref(v___y_4822_);
lean_inc(v___y_4821_);
lean_inc(v___y_4820_);
lean_inc(v___y_4819_);
lean_inc(v_v_4837_);
lean_inc(v_k_4836_);
v___x_4838_ = lean_apply_15(v_f_4814_, v_acc_4818_, v_k_4836_, v_v_4837_, v___y_4819_, v___y_4820_, v___y_4821_, v___y_4822_, v___y_4823_, v___y_4824_, v___y_4825_, v___y_4826_, v___y_4827_, v___y_4828_, v___y_4829_, lean_box(0));
if (lean_obj_tag(v___x_4838_) == 0)
{
lean_object* v_a_4839_; 
v_a_4839_ = lean_ctor_get(v___x_4838_, 0);
lean_inc(v_a_4839_);
if (lean_obj_tag(v_a_4839_) == 0)
{
lean_dec_ref_known(v_a_4839_, 1);
lean_dec(v_i_4817_);
lean_dec_ref(v_f_4814_);
return v___x_4838_;
}
else
{
lean_object* v_a_4840_; lean_object* v___x_4841_; lean_object* v___x_4842_; 
lean_dec_ref_known(v___x_4838_, 1);
v_a_4840_ = lean_ctor_get(v_a_4839_, 0);
lean_inc(v_a_4840_);
lean_dec_ref_known(v_a_4839_, 1);
v___x_4841_ = lean_unsigned_to_nat(1u);
v___x_4842_ = lean_nat_add(v_i_4817_, v___x_4841_);
lean_dec(v_i_4817_);
v_i_4817_ = v___x_4842_;
v_acc_4818_ = v_a_4840_;
goto _start;
}
}
else
{
lean_dec(v_i_4817_);
lean_dec_ref(v_f_4814_);
return v___x_4838_;
}
}
}
else
{
size_t v___x_4844_; lean_object* v___x_4845_; 
v___x_4844_ = lean_usize_of_nat(v_i_4817_);
lean_dec(v_i_4817_);
v___x_4845_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__3_spec__3_spec__4_spec__6___redArg___usize(v_f_4814_, v_keys_4815_, v_vals_4816_, v___x_4844_, v_acc_4818_, v___y_4819_, v___y_4820_, v___y_4821_, v___y_4822_, v___y_4823_, v___y_4824_, v___y_4825_, v___y_4826_, v___y_4827_, v___y_4828_, v___y_4829_);
return v___x_4845_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__3_spec__3_spec__4_spec__6___redArg___usize___boxed(lean_object** _args){
lean_object* v_f_4846_ = _args[0];
lean_object* v_keys_4847_ = _args[1];
lean_object* v_vals_4848_ = _args[2];
lean_object* v_i_4849_ = _args[3];
lean_object* v_acc_4850_ = _args[4];
lean_object* v___y_4851_ = _args[5];
lean_object* v___y_4852_ = _args[6];
lean_object* v___y_4853_ = _args[7];
lean_object* v___y_4854_ = _args[8];
lean_object* v___y_4855_ = _args[9];
lean_object* v___y_4856_ = _args[10];
lean_object* v___y_4857_ = _args[11];
lean_object* v___y_4858_ = _args[12];
lean_object* v___y_4859_ = _args[13];
lean_object* v___y_4860_ = _args[14];
lean_object* v___y_4861_ = _args[15];
lean_object* v___y_4862_ = _args[16];
_start:
{
size_t v_i_boxed_4863_; lean_object* v_res_4864_; 
v_i_boxed_4863_ = lean_unbox_usize(v_i_4849_);
lean_dec(v_i_4849_);
v_res_4864_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__3_spec__3_spec__4_spec__6___redArg___usize(v_f_4846_, v_keys_4847_, v_vals_4848_, v_i_boxed_4863_, v_acc_4850_, v___y_4851_, v___y_4852_, v___y_4853_, v___y_4854_, v___y_4855_, v___y_4856_, v___y_4857_, v___y_4858_, v___y_4859_, v___y_4860_, v___y_4861_);
lean_dec(v___y_4861_);
lean_dec_ref(v___y_4860_);
lean_dec(v___y_4859_);
lean_dec_ref(v___y_4858_);
lean_dec(v___y_4857_);
lean_dec_ref(v___y_4856_);
lean_dec(v___y_4855_);
lean_dec_ref(v___y_4854_);
lean_dec(v___y_4853_);
lean_dec(v___y_4852_);
lean_dec(v___y_4851_);
lean_dec_ref(v_vals_4848_);
lean_dec_ref(v_keys_4847_);
return v_res_4864_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__3_spec__3_spec__4_spec__6___redArg___boxed(lean_object** _args){
lean_object* v_f_4865_ = _args[0];
lean_object* v_keys_4866_ = _args[1];
lean_object* v_vals_4867_ = _args[2];
lean_object* v_i_4868_ = _args[3];
lean_object* v_acc_4869_ = _args[4];
lean_object* v___y_4870_ = _args[5];
lean_object* v___y_4871_ = _args[6];
lean_object* v___y_4872_ = _args[7];
lean_object* v___y_4873_ = _args[8];
lean_object* v___y_4874_ = _args[9];
lean_object* v___y_4875_ = _args[10];
lean_object* v___y_4876_ = _args[11];
lean_object* v___y_4877_ = _args[12];
lean_object* v___y_4878_ = _args[13];
lean_object* v___y_4879_ = _args[14];
lean_object* v___y_4880_ = _args[15];
lean_object* v___y_4881_ = _args[16];
_start:
{
lean_object* v_res_4882_; 
v_res_4882_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__3_spec__3_spec__4_spec__6___redArg(v_f_4865_, v_keys_4866_, v_vals_4867_, v_i_4868_, v_acc_4869_, v___y_4870_, v___y_4871_, v___y_4872_, v___y_4873_, v___y_4874_, v___y_4875_, v___y_4876_, v___y_4877_, v___y_4878_, v___y_4879_, v___y_4880_);
lean_dec(v___y_4880_);
lean_dec_ref(v___y_4879_);
lean_dec(v___y_4878_);
lean_dec_ref(v___y_4877_);
lean_dec(v___y_4876_);
lean_dec_ref(v___y_4875_);
lean_dec(v___y_4874_);
lean_dec_ref(v___y_4873_);
lean_dec(v___y_4872_);
lean_dec(v___y_4871_);
lean_dec(v___y_4870_);
lean_dec_ref(v_vals_4867_);
lean_dec_ref(v_keys_4866_);
return v_res_4882_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__3_spec__3_spec__4_spec__5___redArg(lean_object* v_f_4883_, lean_object* v_as_4884_, size_t v_i_4885_, size_t v_stop_4886_, lean_object* v_b_4887_, lean_object* v___y_4888_, lean_object* v___y_4889_, lean_object* v___y_4890_, lean_object* v___y_4891_, lean_object* v___y_4892_, lean_object* v___y_4893_, lean_object* v___y_4894_, lean_object* v___y_4895_, lean_object* v___y_4896_, lean_object* v___y_4897_, lean_object* v___y_4898_){
_start:
{
uint8_t v___x_4900_; 
v___x_4900_ = lean_usize_dec_eq(v_i_4885_, v_stop_4886_);
if (v___x_4900_ == 0)
{
lean_object* v_a_4902_; lean_object* v___y_4907_; lean_object* v___x_4910_; 
v___x_4910_ = lean_array_uget_borrowed(v_as_4884_, v_i_4885_);
switch(lean_obj_tag(v___x_4910_))
{
case 0:
{
lean_object* v_key_4911_; lean_object* v_val_4912_; lean_object* v___x_4913_; 
v_key_4911_ = lean_ctor_get(v___x_4910_, 0);
v_val_4912_ = lean_ctor_get(v___x_4910_, 1);
lean_inc_ref(v_f_4883_);
lean_inc(v___y_4898_);
lean_inc_ref(v___y_4897_);
lean_inc(v___y_4896_);
lean_inc_ref(v___y_4895_);
lean_inc(v___y_4894_);
lean_inc_ref(v___y_4893_);
lean_inc(v___y_4892_);
lean_inc_ref(v___y_4891_);
lean_inc(v___y_4890_);
lean_inc(v___y_4889_);
lean_inc(v___y_4888_);
lean_inc(v_val_4912_);
lean_inc(v_key_4911_);
v___x_4913_ = lean_apply_15(v_f_4883_, v_b_4887_, v_key_4911_, v_val_4912_, v___y_4888_, v___y_4889_, v___y_4890_, v___y_4891_, v___y_4892_, v___y_4893_, v___y_4894_, v___y_4895_, v___y_4896_, v___y_4897_, v___y_4898_, lean_box(0));
v___y_4907_ = v___x_4913_;
goto v___jp_4906_;
}
case 1:
{
lean_object* v_node_4914_; lean_object* v___x_4915_; 
v_node_4914_ = lean_ctor_get(v___x_4910_, 0);
lean_inc(v_node_4914_);
lean_inc_ref(v_f_4883_);
v___x_4915_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__3_spec__3_spec__4___redArg(v_f_4883_, v_node_4914_, v_b_4887_, v___y_4888_, v___y_4889_, v___y_4890_, v___y_4891_, v___y_4892_, v___y_4893_, v___y_4894_, v___y_4895_, v___y_4896_, v___y_4897_, v___y_4898_);
v___y_4907_ = v___x_4915_;
goto v___jp_4906_;
}
default: 
{
v_a_4902_ = v_b_4887_;
goto v___jp_4901_;
}
}
v___jp_4901_:
{
size_t v___x_4903_; size_t v___x_4904_; 
v___x_4903_ = ((size_t)1ULL);
v___x_4904_ = lean_usize_add(v_i_4885_, v___x_4903_);
v_i_4885_ = v___x_4904_;
v_b_4887_ = v_a_4902_;
goto _start;
}
v___jp_4906_:
{
if (lean_obj_tag(v___y_4907_) == 0)
{
lean_object* v_a_4908_; 
v_a_4908_ = lean_ctor_get(v___y_4907_, 0);
if (lean_obj_tag(v_a_4908_) == 0)
{
lean_dec_ref(v_f_4883_);
return v___y_4907_;
}
else
{
lean_object* v_a_4909_; 
lean_inc_ref(v_a_4908_);
lean_dec_ref_known(v___y_4907_, 1);
v_a_4909_ = lean_ctor_get(v_a_4908_, 0);
lean_inc(v_a_4909_);
lean_dec_ref_known(v_a_4908_, 1);
v_a_4902_ = v_a_4909_;
goto v___jp_4901_;
}
}
else
{
lean_dec_ref(v_f_4883_);
return v___y_4907_;
}
}
}
else
{
lean_object* v___x_4916_; lean_object* v___x_4917_; 
lean_dec_ref(v_f_4883_);
v___x_4916_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4916_, 0, v_b_4887_);
v___x_4917_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4917_, 0, v___x_4916_);
return v___x_4917_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__3_spec__3_spec__4___redArg(lean_object* v_f_4918_, lean_object* v_x_4919_, lean_object* v_x_4920_, lean_object* v___y_4921_, lean_object* v___y_4922_, lean_object* v___y_4923_, lean_object* v___y_4924_, lean_object* v___y_4925_, lean_object* v___y_4926_, lean_object* v___y_4927_, lean_object* v___y_4928_, lean_object* v___y_4929_, lean_object* v___y_4930_, lean_object* v___y_4931_){
_start:
{
if (lean_obj_tag(v_x_4919_) == 0)
{
lean_object* v_es_4933_; lean_object* v___x_4935_; uint8_t v_isShared_4936_; uint8_t v_isSharedCheck_4947_; 
v_es_4933_ = lean_ctor_get(v_x_4919_, 0);
v_isSharedCheck_4947_ = !lean_is_exclusive(v_x_4919_);
if (v_isSharedCheck_4947_ == 0)
{
v___x_4935_ = v_x_4919_;
v_isShared_4936_ = v_isSharedCheck_4947_;
goto v_resetjp_4934_;
}
else
{
lean_inc(v_es_4933_);
lean_dec(v_x_4919_);
v___x_4935_ = lean_box(0);
v_isShared_4936_ = v_isSharedCheck_4947_;
goto v_resetjp_4934_;
}
v_resetjp_4934_:
{
lean_object* v___x_4937_; lean_object* v___x_4938_; uint8_t v___x_4939_; 
v___x_4937_ = lean_unsigned_to_nat(0u);
v___x_4938_ = lean_array_get_size(v_es_4933_);
v___x_4939_ = lean_nat_dec_lt(v___x_4937_, v___x_4938_);
if (v___x_4939_ == 0)
{
lean_object* v___x_4941_; 
lean_dec_ref(v_es_4933_);
lean_dec_ref(v_f_4918_);
if (v_isShared_4936_ == 0)
{
lean_ctor_set_tag(v___x_4935_, 1);
lean_ctor_set(v___x_4935_, 0, v_x_4920_);
v___x_4941_ = v___x_4935_;
goto v_reusejp_4940_;
}
else
{
lean_object* v_reuseFailAlloc_4943_; 
v_reuseFailAlloc_4943_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4943_, 0, v_x_4920_);
v___x_4941_ = v_reuseFailAlloc_4943_;
goto v_reusejp_4940_;
}
v_reusejp_4940_:
{
lean_object* v___x_4942_; 
v___x_4942_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4942_, 0, v___x_4941_);
return v___x_4942_;
}
}
else
{
size_t v___x_4944_; size_t v___x_4945_; lean_object* v___x_4946_; 
lean_del_object(v___x_4935_);
v___x_4944_ = ((size_t)0ULL);
v___x_4945_ = lean_usize_of_nat(v___x_4938_);
v___x_4946_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__3_spec__3_spec__4_spec__5___redArg(v_f_4918_, v_es_4933_, v___x_4944_, v___x_4945_, v_x_4920_, v___y_4921_, v___y_4922_, v___y_4923_, v___y_4924_, v___y_4925_, v___y_4926_, v___y_4927_, v___y_4928_, v___y_4929_, v___y_4930_, v___y_4931_);
lean_dec_ref(v_es_4933_);
return v___x_4946_;
}
}
}
else
{
lean_object* v_ks_4948_; lean_object* v_vs_4949_; lean_object* v___x_4950_; lean_object* v___x_4951_; 
v_ks_4948_ = lean_ctor_get(v_x_4919_, 0);
lean_inc_ref(v_ks_4948_);
v_vs_4949_ = lean_ctor_get(v_x_4919_, 1);
lean_inc_ref(v_vs_4949_);
lean_dec_ref_known(v_x_4919_, 2);
v___x_4950_ = lean_unsigned_to_nat(0u);
v___x_4951_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__3_spec__3_spec__4_spec__6___redArg(v_f_4918_, v_ks_4948_, v_vs_4949_, v___x_4950_, v_x_4920_, v___y_4921_, v___y_4922_, v___y_4923_, v___y_4924_, v___y_4925_, v___y_4926_, v___y_4927_, v___y_4928_, v___y_4929_, v___y_4930_, v___y_4931_);
lean_dec_ref(v_vs_4949_);
lean_dec_ref(v_ks_4948_);
return v___x_4951_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__3_spec__3_spec__4___redArg___boxed(lean_object* v_f_4952_, lean_object* v_x_4953_, lean_object* v_x_4954_, lean_object* v___y_4955_, lean_object* v___y_4956_, lean_object* v___y_4957_, lean_object* v___y_4958_, lean_object* v___y_4959_, lean_object* v___y_4960_, lean_object* v___y_4961_, lean_object* v___y_4962_, lean_object* v___y_4963_, lean_object* v___y_4964_, lean_object* v___y_4965_, lean_object* v___y_4966_){
_start:
{
lean_object* v_res_4967_; 
v_res_4967_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__3_spec__3_spec__4___redArg(v_f_4952_, v_x_4953_, v_x_4954_, v___y_4955_, v___y_4956_, v___y_4957_, v___y_4958_, v___y_4959_, v___y_4960_, v___y_4961_, v___y_4962_, v___y_4963_, v___y_4964_, v___y_4965_);
lean_dec(v___y_4965_);
lean_dec_ref(v___y_4964_);
lean_dec(v___y_4963_);
lean_dec_ref(v___y_4962_);
lean_dec(v___y_4961_);
lean_dec_ref(v___y_4960_);
lean_dec(v___y_4959_);
lean_dec_ref(v___y_4958_);
lean_dec(v___y_4957_);
lean_dec(v___y_4956_);
lean_dec(v___y_4955_);
return v_res_4967_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__3_spec__3_spec__4_spec__5___redArg___boxed(lean_object** _args){
lean_object* v_f_4968_ = _args[0];
lean_object* v_as_4969_ = _args[1];
lean_object* v_i_4970_ = _args[2];
lean_object* v_stop_4971_ = _args[3];
lean_object* v_b_4972_ = _args[4];
lean_object* v___y_4973_ = _args[5];
lean_object* v___y_4974_ = _args[6];
lean_object* v___y_4975_ = _args[7];
lean_object* v___y_4976_ = _args[8];
lean_object* v___y_4977_ = _args[9];
lean_object* v___y_4978_ = _args[10];
lean_object* v___y_4979_ = _args[11];
lean_object* v___y_4980_ = _args[12];
lean_object* v___y_4981_ = _args[13];
lean_object* v___y_4982_ = _args[14];
lean_object* v___y_4983_ = _args[15];
lean_object* v___y_4984_ = _args[16];
_start:
{
size_t v_i_boxed_4985_; size_t v_stop_boxed_4986_; lean_object* v_res_4987_; 
v_i_boxed_4985_ = lean_unbox_usize(v_i_4970_);
lean_dec(v_i_4970_);
v_stop_boxed_4986_ = lean_unbox_usize(v_stop_4971_);
lean_dec(v_stop_4971_);
v_res_4987_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__3_spec__3_spec__4_spec__5___redArg(v_f_4968_, v_as_4969_, v_i_boxed_4985_, v_stop_boxed_4986_, v_b_4972_, v___y_4973_, v___y_4974_, v___y_4975_, v___y_4976_, v___y_4977_, v___y_4978_, v___y_4979_, v___y_4980_, v___y_4981_, v___y_4982_, v___y_4983_);
lean_dec(v___y_4983_);
lean_dec_ref(v___y_4982_);
lean_dec(v___y_4981_);
lean_dec_ref(v___y_4980_);
lean_dec(v___y_4979_);
lean_dec_ref(v___y_4978_);
lean_dec(v___y_4977_);
lean_dec_ref(v___y_4976_);
lean_dec(v___y_4975_);
lean_dec(v___y_4974_);
lean_dec(v___y_4973_);
lean_dec_ref(v_as_4969_);
return v_res_4987_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forIn___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__3___redArg___lam__0(lean_object* v_f_4988_, lean_object* v_s_4989_, lean_object* v_a_4990_, lean_object* v_b_4991_, lean_object* v___y_4992_, lean_object* v___y_4993_, lean_object* v___y_4994_, lean_object* v___y_4995_, lean_object* v___y_4996_, lean_object* v___y_4997_, lean_object* v___y_4998_, lean_object* v___y_4999_, lean_object* v___y_5000_, lean_object* v___y_5001_, lean_object* v___y_5002_){
_start:
{
lean_object* v___x_5004_; lean_object* v___x_5005_; 
v___x_5004_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5004_, 0, v_a_4990_);
lean_ctor_set(v___x_5004_, 1, v_b_4991_);
lean_inc(v___y_5002_);
lean_inc_ref(v___y_5001_);
lean_inc(v___y_5000_);
lean_inc_ref(v___y_4999_);
lean_inc(v___y_4998_);
lean_inc_ref(v___y_4997_);
lean_inc(v___y_4996_);
lean_inc_ref(v___y_4995_);
lean_inc(v___y_4994_);
lean_inc(v___y_4993_);
lean_inc(v___y_4992_);
v___x_5005_ = lean_apply_14(v_f_4988_, v___x_5004_, v_s_4989_, v___y_4992_, v___y_4993_, v___y_4994_, v___y_4995_, v___y_4996_, v___y_4997_, v___y_4998_, v___y_4999_, v___y_5000_, v___y_5001_, v___y_5002_, lean_box(0));
if (lean_obj_tag(v___x_5005_) == 0)
{
lean_object* v_a_5006_; lean_object* v___x_5008_; uint8_t v_isShared_5009_; uint8_t v_isSharedCheck_5032_; 
v_a_5006_ = lean_ctor_get(v___x_5005_, 0);
v_isSharedCheck_5032_ = !lean_is_exclusive(v___x_5005_);
if (v_isSharedCheck_5032_ == 0)
{
v___x_5008_ = v___x_5005_;
v_isShared_5009_ = v_isSharedCheck_5032_;
goto v_resetjp_5007_;
}
else
{
lean_inc(v_a_5006_);
lean_dec(v___x_5005_);
v___x_5008_ = lean_box(0);
v_isShared_5009_ = v_isSharedCheck_5032_;
goto v_resetjp_5007_;
}
v_resetjp_5007_:
{
if (lean_obj_tag(v_a_5006_) == 0)
{
lean_object* v_a_5010_; lean_object* v___x_5012_; uint8_t v_isShared_5013_; uint8_t v_isSharedCheck_5020_; 
v_a_5010_ = lean_ctor_get(v_a_5006_, 0);
v_isSharedCheck_5020_ = !lean_is_exclusive(v_a_5006_);
if (v_isSharedCheck_5020_ == 0)
{
v___x_5012_ = v_a_5006_;
v_isShared_5013_ = v_isSharedCheck_5020_;
goto v_resetjp_5011_;
}
else
{
lean_inc(v_a_5010_);
lean_dec(v_a_5006_);
v___x_5012_ = lean_box(0);
v_isShared_5013_ = v_isSharedCheck_5020_;
goto v_resetjp_5011_;
}
v_resetjp_5011_:
{
lean_object* v___x_5015_; 
if (v_isShared_5013_ == 0)
{
v___x_5015_ = v___x_5012_;
goto v_reusejp_5014_;
}
else
{
lean_object* v_reuseFailAlloc_5019_; 
v_reuseFailAlloc_5019_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5019_, 0, v_a_5010_);
v___x_5015_ = v_reuseFailAlloc_5019_;
goto v_reusejp_5014_;
}
v_reusejp_5014_:
{
lean_object* v___x_5017_; 
if (v_isShared_5009_ == 0)
{
lean_ctor_set(v___x_5008_, 0, v___x_5015_);
v___x_5017_ = v___x_5008_;
goto v_reusejp_5016_;
}
else
{
lean_object* v_reuseFailAlloc_5018_; 
v_reuseFailAlloc_5018_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5018_, 0, v___x_5015_);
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
lean_object* v_a_5021_; lean_object* v___x_5023_; uint8_t v_isShared_5024_; uint8_t v_isSharedCheck_5031_; 
v_a_5021_ = lean_ctor_get(v_a_5006_, 0);
v_isSharedCheck_5031_ = !lean_is_exclusive(v_a_5006_);
if (v_isSharedCheck_5031_ == 0)
{
v___x_5023_ = v_a_5006_;
v_isShared_5024_ = v_isSharedCheck_5031_;
goto v_resetjp_5022_;
}
else
{
lean_inc(v_a_5021_);
lean_dec(v_a_5006_);
v___x_5023_ = lean_box(0);
v_isShared_5024_ = v_isSharedCheck_5031_;
goto v_resetjp_5022_;
}
v_resetjp_5022_:
{
lean_object* v___x_5026_; 
if (v_isShared_5024_ == 0)
{
v___x_5026_ = v___x_5023_;
goto v_reusejp_5025_;
}
else
{
lean_object* v_reuseFailAlloc_5030_; 
v_reuseFailAlloc_5030_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5030_, 0, v_a_5021_);
v___x_5026_ = v_reuseFailAlloc_5030_;
goto v_reusejp_5025_;
}
v_reusejp_5025_:
{
lean_object* v___x_5028_; 
if (v_isShared_5009_ == 0)
{
lean_ctor_set(v___x_5008_, 0, v___x_5026_);
v___x_5028_ = v___x_5008_;
goto v_reusejp_5027_;
}
else
{
lean_object* v_reuseFailAlloc_5029_; 
v_reuseFailAlloc_5029_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5029_, 0, v___x_5026_);
v___x_5028_ = v_reuseFailAlloc_5029_;
goto v_reusejp_5027_;
}
v_reusejp_5027_:
{
return v___x_5028_;
}
}
}
}
}
}
else
{
lean_object* v_a_5033_; lean_object* v___x_5035_; uint8_t v_isShared_5036_; uint8_t v_isSharedCheck_5040_; 
v_a_5033_ = lean_ctor_get(v___x_5005_, 0);
v_isSharedCheck_5040_ = !lean_is_exclusive(v___x_5005_);
if (v_isSharedCheck_5040_ == 0)
{
v___x_5035_ = v___x_5005_;
v_isShared_5036_ = v_isSharedCheck_5040_;
goto v_resetjp_5034_;
}
else
{
lean_inc(v_a_5033_);
lean_dec(v___x_5005_);
v___x_5035_ = lean_box(0);
v_isShared_5036_ = v_isSharedCheck_5040_;
goto v_resetjp_5034_;
}
v_resetjp_5034_:
{
lean_object* v___x_5038_; 
if (v_isShared_5036_ == 0)
{
v___x_5038_ = v___x_5035_;
goto v_reusejp_5037_;
}
else
{
lean_object* v_reuseFailAlloc_5039_; 
v_reuseFailAlloc_5039_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5039_, 0, v_a_5033_);
v___x_5038_ = v_reuseFailAlloc_5039_;
goto v_reusejp_5037_;
}
v_reusejp_5037_:
{
return v___x_5038_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forIn___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__3___redArg___lam__0___boxed(lean_object* v_f_5041_, lean_object* v_s_5042_, lean_object* v_a_5043_, lean_object* v_b_5044_, lean_object* v___y_5045_, lean_object* v___y_5046_, lean_object* v___y_5047_, lean_object* v___y_5048_, lean_object* v___y_5049_, lean_object* v___y_5050_, lean_object* v___y_5051_, lean_object* v___y_5052_, lean_object* v___y_5053_, lean_object* v___y_5054_, lean_object* v___y_5055_, lean_object* v___y_5056_){
_start:
{
lean_object* v_res_5057_; 
v_res_5057_ = l_Lean_PersistentHashMap_forIn___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__3___redArg___lam__0(v_f_5041_, v_s_5042_, v_a_5043_, v_b_5044_, v___y_5045_, v___y_5046_, v___y_5047_, v___y_5048_, v___y_5049_, v___y_5050_, v___y_5051_, v___y_5052_, v___y_5053_, v___y_5054_, v___y_5055_);
lean_dec(v___y_5055_);
lean_dec_ref(v___y_5054_);
lean_dec(v___y_5053_);
lean_dec_ref(v___y_5052_);
lean_dec(v___y_5051_);
lean_dec_ref(v___y_5050_);
lean_dec(v___y_5049_);
lean_dec_ref(v___y_5048_);
lean_dec(v___y_5047_);
lean_dec(v___y_5046_);
lean_dec(v___y_5045_);
return v_res_5057_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forIn___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__3___redArg(lean_object* v_map_5058_, lean_object* v_init_5059_, lean_object* v_f_5060_, lean_object* v___y_5061_, lean_object* v___y_5062_, lean_object* v___y_5063_, lean_object* v___y_5064_, lean_object* v___y_5065_, lean_object* v___y_5066_, lean_object* v___y_5067_, lean_object* v___y_5068_, lean_object* v___y_5069_, lean_object* v___y_5070_, lean_object* v___y_5071_){
_start:
{
lean_object* v___f_5073_; lean_object* v___x_5074_; 
v___f_5073_ = lean_alloc_closure((void*)(l_Lean_PersistentHashMap_forIn___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__3___redArg___lam__0___boxed), 16, 1);
lean_closure_set(v___f_5073_, 0, v_f_5060_);
lean_inc_ref(v_map_5058_);
v___x_5074_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__3_spec__3_spec__4___redArg(v___f_5073_, v_map_5058_, v_init_5059_, v___y_5061_, v___y_5062_, v___y_5063_, v___y_5064_, v___y_5065_, v___y_5066_, v___y_5067_, v___y_5068_, v___y_5069_, v___y_5070_, v___y_5071_);
if (lean_obj_tag(v___x_5074_) == 0)
{
lean_object* v_a_5075_; lean_object* v___x_5077_; uint8_t v_isShared_5078_; uint8_t v_isSharedCheck_5083_; 
v_a_5075_ = lean_ctor_get(v___x_5074_, 0);
v_isSharedCheck_5083_ = !lean_is_exclusive(v___x_5074_);
if (v_isSharedCheck_5083_ == 0)
{
v___x_5077_ = v___x_5074_;
v_isShared_5078_ = v_isSharedCheck_5083_;
goto v_resetjp_5076_;
}
else
{
lean_inc(v_a_5075_);
lean_dec(v___x_5074_);
v___x_5077_ = lean_box(0);
v_isShared_5078_ = v_isSharedCheck_5083_;
goto v_resetjp_5076_;
}
v_resetjp_5076_:
{
lean_object* v_a_5079_; lean_object* v___x_5081_; 
v_a_5079_ = lean_ctor_get(v_a_5075_, 0);
lean_inc(v_a_5079_);
lean_dec(v_a_5075_);
if (v_isShared_5078_ == 0)
{
lean_ctor_set(v___x_5077_, 0, v_a_5079_);
v___x_5081_ = v___x_5077_;
goto v_reusejp_5080_;
}
else
{
lean_object* v_reuseFailAlloc_5082_; 
v_reuseFailAlloc_5082_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5082_, 0, v_a_5079_);
v___x_5081_ = v_reuseFailAlloc_5082_;
goto v_reusejp_5080_;
}
v_reusejp_5080_:
{
return v___x_5081_;
}
}
}
else
{
lean_object* v_a_5084_; lean_object* v___x_5086_; uint8_t v_isShared_5087_; uint8_t v_isSharedCheck_5091_; 
v_a_5084_ = lean_ctor_get(v___x_5074_, 0);
v_isSharedCheck_5091_ = !lean_is_exclusive(v___x_5074_);
if (v_isSharedCheck_5091_ == 0)
{
v___x_5086_ = v___x_5074_;
v_isShared_5087_ = v_isSharedCheck_5091_;
goto v_resetjp_5085_;
}
else
{
lean_inc(v_a_5084_);
lean_dec(v___x_5074_);
v___x_5086_ = lean_box(0);
v_isShared_5087_ = v_isSharedCheck_5091_;
goto v_resetjp_5085_;
}
v_resetjp_5085_:
{
lean_object* v___x_5089_; 
if (v_isShared_5087_ == 0)
{
v___x_5089_ = v___x_5086_;
goto v_reusejp_5088_;
}
else
{
lean_object* v_reuseFailAlloc_5090_; 
v_reuseFailAlloc_5090_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5090_, 0, v_a_5084_);
v___x_5089_ = v_reuseFailAlloc_5090_;
goto v_reusejp_5088_;
}
v_reusejp_5088_:
{
return v___x_5089_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forIn___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__3___redArg___boxed(lean_object* v_map_5092_, lean_object* v_init_5093_, lean_object* v_f_5094_, lean_object* v___y_5095_, lean_object* v___y_5096_, lean_object* v___y_5097_, lean_object* v___y_5098_, lean_object* v___y_5099_, lean_object* v___y_5100_, lean_object* v___y_5101_, lean_object* v___y_5102_, lean_object* v___y_5103_, lean_object* v___y_5104_, lean_object* v___y_5105_, lean_object* v___y_5106_){
_start:
{
lean_object* v_res_5107_; 
v_res_5107_ = l_Lean_PersistentHashMap_forIn___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__3___redArg(v_map_5092_, v_init_5093_, v_f_5094_, v___y_5095_, v___y_5096_, v___y_5097_, v___y_5098_, v___y_5099_, v___y_5100_, v___y_5101_, v___y_5102_, v___y_5103_, v___y_5104_, v___y_5105_);
lean_dec(v___y_5105_);
lean_dec_ref(v___y_5104_);
lean_dec(v___y_5103_);
lean_dec_ref(v___y_5102_);
lean_dec(v___y_5101_);
lean_dec_ref(v___y_5100_);
lean_dec(v___y_5099_);
lean_dec_ref(v___y_5098_);
lean_dec(v___y_5097_);
lean_dec(v___y_5096_);
lean_dec(v___y_5095_);
lean_dec_ref(v_map_5092_);
return v_res_5107_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update___closed__1(void){
_start:
{
lean_object* v___x_5110_; 
v___x_5110_ = l_Lean_PersistentHashMap_instInhabited___redArg();
return v___x_5110_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update(lean_object* v_u_5111_, lean_object* v_v_5112_, lean_object* v_k_5113_, lean_object* v_a_5114_, lean_object* v_a_5115_, lean_object* v_a_5116_, lean_object* v_a_5117_, lean_object* v_a_5118_, lean_object* v_a_5119_, lean_object* v_a_5120_, lean_object* v_a_5121_, lean_object* v_a_5122_, lean_object* v_a_5123_, lean_object* v_a_5124_){
_start:
{
lean_object* v___y_5127_; lean_object* v_ss_5128_; lean_object* v___y_5129_; lean_object* v___y_5130_; lean_object* v___y_5131_; lean_object* v___y_5132_; lean_object* v___y_5133_; lean_object* v___y_5134_; lean_object* v___y_5135_; lean_object* v___y_5136_; lean_object* v___y_5137_; lean_object* v___y_5138_; lean_object* v___y_5139_; lean_object* v___f_5154_; lean_object* v___f_5155_; lean_object* v___x_5156_; 
lean_inc(v_v_5112_);
lean_inc_ref_n(v_k_5113_, 2);
v___f_5154_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update___lam__0___boxed), 16, 2);
lean_closure_set(v___f_5154_, 0, v_k_5113_);
lean_closure_set(v___f_5154_, 1, v_v_5112_);
lean_inc(v_u_5111_);
v___f_5155_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update___lam__1___boxed), 16, 2);
lean_closure_set(v___f_5155_, 0, v_k_5113_);
lean_closure_set(v___f_5155_, 1, v_u_5111_);
v___x_5156_ = l_Lean_Meta_Grind_Order_getStruct___redArg(v_a_5114_, v_a_5115_, v_a_5123_);
if (lean_obj_tag(v___x_5156_) == 0)
{
lean_object* v_a_5157_; lean_object* v_zero_x3f_5158_; lean_object* v___x_5159_; lean_object* v___y_5161_; lean_object* v___y_5162_; lean_object* v___y_5163_; lean_object* v___y_5164_; lean_object* v___y_5165_; lean_object* v___y_5166_; lean_object* v___y_5167_; lean_object* v___y_5168_; lean_object* v___y_5169_; lean_object* v___y_5170_; lean_object* v___y_5171_; lean_object* v___y_5172_; lean_object* v___y_5173_; lean_object* v_ts_5185_; lean_object* v___y_5186_; lean_object* v___y_5187_; lean_object* v___y_5188_; lean_object* v___y_5189_; lean_object* v___y_5190_; lean_object* v___y_5191_; lean_object* v___y_5192_; lean_object* v___y_5193_; lean_object* v___y_5194_; lean_object* v___y_5195_; lean_object* v___y_5196_; lean_object* v___x_5215_; uint8_t v___x_5216_; 
v_a_5157_ = lean_ctor_get(v___x_5156_, 0);
lean_inc(v_a_5157_);
lean_dec_ref_known(v___x_5156_, 1);
v_zero_x3f_5158_ = lean_ctor_get(v_a_5157_, 6);
lean_inc(v_zero_x3f_5158_);
lean_dec(v_a_5157_);
v___x_5159_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update___closed__0));
lean_inc(v_v_5112_);
v___x_5215_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5215_, 0, v_v_5112_);
v___x_5216_ = l_instBEqOption_beq___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__2(v_zero_x3f_5158_, v___x_5215_);
lean_dec_ref_known(v___x_5215_, 1);
if (v___x_5216_ == 0)
{
lean_object* v___x_5217_; lean_object* v___x_5218_; 
v___x_5217_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update___closed__1, &l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update___closed__1_once, _init_l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update___closed__1);
v___x_5218_ = l_Lean_Meta_Grind_Order_getStruct___redArg(v_a_5114_, v_a_5115_, v_a_5123_);
if (lean_obj_tag(v___x_5218_) == 0)
{
lean_object* v_a_5219_; lean_object* v_targets_5220_; lean_object* v_size_5221_; lean_object* v___y_5223_; uint8_t v___x_5234_; 
v_a_5219_ = lean_ctor_get(v___x_5218_, 0);
lean_inc(v_a_5219_);
lean_dec_ref_known(v___x_5218_, 1);
v_targets_5220_ = lean_ctor_get(v_a_5219_, 9);
lean_inc_ref(v_targets_5220_);
lean_dec(v_a_5219_);
v_size_5221_ = lean_ctor_get(v_targets_5220_, 2);
v___x_5234_ = lean_nat_dec_lt(v_v_5112_, v_size_5221_);
if (v___x_5234_ == 0)
{
lean_object* v___x_5235_; 
lean_dec_ref(v_targets_5220_);
v___x_5235_ = l_outOfBounds___redArg(v___x_5217_);
v___y_5223_ = v___x_5235_;
goto v___jp_5222_;
}
else
{
lean_object* v___x_5236_; 
v___x_5236_ = l_Lean_PersistentArray_get_x21___redArg(v___x_5217_, v_targets_5220_, v_v_5112_);
lean_dec_ref(v_targets_5220_);
v___y_5223_ = v___x_5236_;
goto v___jp_5222_;
}
v___jp_5222_:
{
lean_object* v___x_5224_; 
v___x_5224_ = l_Lean_PersistentHashMap_forIn___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__3___redArg(v___y_5223_, v___x_5159_, v___f_5155_, v_a_5114_, v_a_5115_, v_a_5116_, v_a_5117_, v_a_5118_, v_a_5119_, v_a_5120_, v_a_5121_, v_a_5122_, v_a_5123_, v_a_5124_);
lean_dec_ref(v___y_5223_);
if (lean_obj_tag(v___x_5224_) == 0)
{
lean_object* v_a_5225_; 
v_a_5225_ = lean_ctor_get(v___x_5224_, 0);
lean_inc(v_a_5225_);
lean_dec_ref_known(v___x_5224_, 1);
v_ts_5185_ = v_a_5225_;
v___y_5186_ = v_a_5114_;
v___y_5187_ = v_a_5115_;
v___y_5188_ = v_a_5116_;
v___y_5189_ = v_a_5117_;
v___y_5190_ = v_a_5118_;
v___y_5191_ = v_a_5119_;
v___y_5192_ = v_a_5120_;
v___y_5193_ = v_a_5121_;
v___y_5194_ = v_a_5122_;
v___y_5195_ = v_a_5123_;
v___y_5196_ = v_a_5124_;
goto v___jp_5184_;
}
else
{
lean_object* v_a_5226_; lean_object* v___x_5228_; uint8_t v_isShared_5229_; uint8_t v_isSharedCheck_5233_; 
lean_dec(v_zero_x3f_5158_);
lean_dec_ref(v___f_5154_);
lean_dec_ref(v_k_5113_);
lean_dec(v_v_5112_);
lean_dec(v_u_5111_);
v_a_5226_ = lean_ctor_get(v___x_5224_, 0);
v_isSharedCheck_5233_ = !lean_is_exclusive(v___x_5224_);
if (v_isSharedCheck_5233_ == 0)
{
v___x_5228_ = v___x_5224_;
v_isShared_5229_ = v_isSharedCheck_5233_;
goto v_resetjp_5227_;
}
else
{
lean_inc(v_a_5226_);
lean_dec(v___x_5224_);
v___x_5228_ = lean_box(0);
v_isShared_5229_ = v_isSharedCheck_5233_;
goto v_resetjp_5227_;
}
v_resetjp_5227_:
{
lean_object* v___x_5231_; 
if (v_isShared_5229_ == 0)
{
v___x_5231_ = v___x_5228_;
goto v_reusejp_5230_;
}
else
{
lean_object* v_reuseFailAlloc_5232_; 
v_reuseFailAlloc_5232_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5232_, 0, v_a_5226_);
v___x_5231_ = v_reuseFailAlloc_5232_;
goto v_reusejp_5230_;
}
v_reusejp_5230_:
{
return v___x_5231_;
}
}
}
}
}
else
{
lean_object* v_a_5237_; lean_object* v___x_5239_; uint8_t v_isShared_5240_; uint8_t v_isSharedCheck_5244_; 
lean_dec(v_zero_x3f_5158_);
lean_dec_ref(v___f_5155_);
lean_dec_ref(v___f_5154_);
lean_dec_ref(v_k_5113_);
lean_dec(v_v_5112_);
lean_dec(v_u_5111_);
v_a_5237_ = lean_ctor_get(v___x_5218_, 0);
v_isSharedCheck_5244_ = !lean_is_exclusive(v___x_5218_);
if (v_isSharedCheck_5244_ == 0)
{
v___x_5239_ = v___x_5218_;
v_isShared_5240_ = v_isSharedCheck_5244_;
goto v_resetjp_5238_;
}
else
{
lean_inc(v_a_5237_);
lean_dec(v___x_5218_);
v___x_5239_ = lean_box(0);
v_isShared_5240_ = v_isSharedCheck_5244_;
goto v_resetjp_5238_;
}
v_resetjp_5238_:
{
lean_object* v___x_5242_; 
if (v_isShared_5240_ == 0)
{
v___x_5242_ = v___x_5239_;
goto v_reusejp_5241_;
}
else
{
lean_object* v_reuseFailAlloc_5243_; 
v_reuseFailAlloc_5243_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5243_, 0, v_a_5237_);
v___x_5242_ = v_reuseFailAlloc_5243_;
goto v_reusejp_5241_;
}
v_reusejp_5241_:
{
return v___x_5242_;
}
}
}
}
else
{
lean_dec_ref(v___f_5155_);
v_ts_5185_ = v___x_5159_;
v___y_5186_ = v_a_5114_;
v___y_5187_ = v_a_5115_;
v___y_5188_ = v_a_5116_;
v___y_5189_ = v_a_5117_;
v___y_5190_ = v_a_5118_;
v___y_5191_ = v_a_5119_;
v___y_5192_ = v_a_5120_;
v___y_5193_ = v_a_5121_;
v___y_5194_ = v_a_5122_;
v___y_5195_ = v_a_5123_;
v___y_5196_ = v_a_5124_;
goto v___jp_5184_;
}
v___jp_5160_:
{
lean_object* v___x_5174_; 
v___x_5174_ = l_Lean_PersistentHashMap_forIn___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__3___redArg(v___y_5173_, v___x_5159_, v___f_5154_, v___y_5162_, v___y_5165_, v___y_5170_, v___y_5166_, v___y_5169_, v___y_5161_, v___y_5163_, v___y_5167_, v___y_5164_, v___y_5171_, v___y_5172_);
lean_dec_ref(v___y_5173_);
if (lean_obj_tag(v___x_5174_) == 0)
{
lean_object* v_a_5175_; 
v_a_5175_ = lean_ctor_get(v___x_5174_, 0);
lean_inc(v_a_5175_);
lean_dec_ref_known(v___x_5174_, 1);
v___y_5127_ = v___y_5168_;
v_ss_5128_ = v_a_5175_;
v___y_5129_ = v___y_5162_;
v___y_5130_ = v___y_5165_;
v___y_5131_ = v___y_5170_;
v___y_5132_ = v___y_5166_;
v___y_5133_ = v___y_5169_;
v___y_5134_ = v___y_5161_;
v___y_5135_ = v___y_5163_;
v___y_5136_ = v___y_5167_;
v___y_5137_ = v___y_5164_;
v___y_5138_ = v___y_5171_;
v___y_5139_ = v___y_5172_;
goto v___jp_5126_;
}
else
{
lean_object* v_a_5176_; lean_object* v___x_5178_; uint8_t v_isShared_5179_; uint8_t v_isSharedCheck_5183_; 
lean_dec_ref(v___y_5168_);
lean_dec_ref(v_k_5113_);
lean_dec(v_v_5112_);
lean_dec(v_u_5111_);
v_a_5176_ = lean_ctor_get(v___x_5174_, 0);
v_isSharedCheck_5183_ = !lean_is_exclusive(v___x_5174_);
if (v_isSharedCheck_5183_ == 0)
{
v___x_5178_ = v___x_5174_;
v_isShared_5179_ = v_isSharedCheck_5183_;
goto v_resetjp_5177_;
}
else
{
lean_inc(v_a_5176_);
lean_dec(v___x_5174_);
v___x_5178_ = lean_box(0);
v_isShared_5179_ = v_isSharedCheck_5183_;
goto v_resetjp_5177_;
}
v_resetjp_5177_:
{
lean_object* v___x_5181_; 
if (v_isShared_5179_ == 0)
{
v___x_5181_ = v___x_5178_;
goto v_reusejp_5180_;
}
else
{
lean_object* v_reuseFailAlloc_5182_; 
v_reuseFailAlloc_5182_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5182_, 0, v_a_5176_);
v___x_5181_ = v_reuseFailAlloc_5182_;
goto v_reusejp_5180_;
}
v_reusejp_5180_:
{
return v___x_5181_;
}
}
}
}
v___jp_5184_:
{
lean_object* v___x_5197_; uint8_t v___x_5198_; 
lean_inc(v_u_5111_);
v___x_5197_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5197_, 0, v_u_5111_);
v___x_5198_ = l_instBEqOption_beq___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__2(v_zero_x3f_5158_, v___x_5197_);
lean_dec_ref_known(v___x_5197_, 1);
lean_dec(v_zero_x3f_5158_);
if (v___x_5198_ == 0)
{
lean_object* v___x_5199_; lean_object* v___x_5200_; 
v___x_5199_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update___closed__1, &l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update___closed__1_once, _init_l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update___closed__1);
v___x_5200_ = l_Lean_Meta_Grind_Order_getStruct___redArg(v___y_5186_, v___y_5187_, v___y_5195_);
if (lean_obj_tag(v___x_5200_) == 0)
{
lean_object* v_a_5201_; lean_object* v_sources_5202_; lean_object* v_size_5203_; uint8_t v___x_5204_; 
v_a_5201_ = lean_ctor_get(v___x_5200_, 0);
lean_inc(v_a_5201_);
lean_dec_ref_known(v___x_5200_, 1);
v_sources_5202_ = lean_ctor_get(v_a_5201_, 8);
lean_inc_ref(v_sources_5202_);
lean_dec(v_a_5201_);
v_size_5203_ = lean_ctor_get(v_sources_5202_, 2);
v___x_5204_ = lean_nat_dec_lt(v_u_5111_, v_size_5203_);
if (v___x_5204_ == 0)
{
lean_object* v___x_5205_; 
lean_dec_ref(v_sources_5202_);
v___x_5205_ = l_outOfBounds___redArg(v___x_5199_);
v___y_5161_ = v___y_5191_;
v___y_5162_ = v___y_5186_;
v___y_5163_ = v___y_5192_;
v___y_5164_ = v___y_5194_;
v___y_5165_ = v___y_5187_;
v___y_5166_ = v___y_5189_;
v___y_5167_ = v___y_5193_;
v___y_5168_ = v_ts_5185_;
v___y_5169_ = v___y_5190_;
v___y_5170_ = v___y_5188_;
v___y_5171_ = v___y_5195_;
v___y_5172_ = v___y_5196_;
v___y_5173_ = v___x_5205_;
goto v___jp_5160_;
}
else
{
lean_object* v___x_5206_; 
v___x_5206_ = l_Lean_PersistentArray_get_x21___redArg(v___x_5199_, v_sources_5202_, v_u_5111_);
lean_dec_ref(v_sources_5202_);
v___y_5161_ = v___y_5191_;
v___y_5162_ = v___y_5186_;
v___y_5163_ = v___y_5192_;
v___y_5164_ = v___y_5194_;
v___y_5165_ = v___y_5187_;
v___y_5166_ = v___y_5189_;
v___y_5167_ = v___y_5193_;
v___y_5168_ = v_ts_5185_;
v___y_5169_ = v___y_5190_;
v___y_5170_ = v___y_5188_;
v___y_5171_ = v___y_5195_;
v___y_5172_ = v___y_5196_;
v___y_5173_ = v___x_5206_;
goto v___jp_5160_;
}
}
else
{
lean_object* v_a_5207_; lean_object* v___x_5209_; uint8_t v_isShared_5210_; uint8_t v_isSharedCheck_5214_; 
lean_dec_ref(v_ts_5185_);
lean_dec_ref(v___f_5154_);
lean_dec_ref(v_k_5113_);
lean_dec(v_v_5112_);
lean_dec(v_u_5111_);
v_a_5207_ = lean_ctor_get(v___x_5200_, 0);
v_isSharedCheck_5214_ = !lean_is_exclusive(v___x_5200_);
if (v_isSharedCheck_5214_ == 0)
{
v___x_5209_ = v___x_5200_;
v_isShared_5210_ = v_isSharedCheck_5214_;
goto v_resetjp_5208_;
}
else
{
lean_inc(v_a_5207_);
lean_dec(v___x_5200_);
v___x_5209_ = lean_box(0);
v_isShared_5210_ = v_isSharedCheck_5214_;
goto v_resetjp_5208_;
}
v_resetjp_5208_:
{
lean_object* v___x_5212_; 
if (v_isShared_5210_ == 0)
{
v___x_5212_ = v___x_5209_;
goto v_reusejp_5211_;
}
else
{
lean_object* v_reuseFailAlloc_5213_; 
v_reuseFailAlloc_5213_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5213_, 0, v_a_5207_);
v___x_5212_ = v_reuseFailAlloc_5213_;
goto v_reusejp_5211_;
}
v_reusejp_5211_:
{
return v___x_5212_;
}
}
}
}
else
{
lean_dec_ref(v___f_5154_);
v___y_5127_ = v_ts_5185_;
v_ss_5128_ = v___x_5159_;
v___y_5129_ = v___y_5186_;
v___y_5130_ = v___y_5187_;
v___y_5131_ = v___y_5188_;
v___y_5132_ = v___y_5189_;
v___y_5133_ = v___y_5190_;
v___y_5134_ = v___y_5191_;
v___y_5135_ = v___y_5192_;
v___y_5136_ = v___y_5193_;
v___y_5137_ = v___y_5194_;
v___y_5138_ = v___y_5195_;
v___y_5139_ = v___y_5196_;
goto v___jp_5126_;
}
}
}
else
{
lean_object* v_a_5245_; lean_object* v___x_5247_; uint8_t v_isShared_5248_; uint8_t v_isSharedCheck_5252_; 
lean_dec_ref(v___f_5155_);
lean_dec_ref(v___f_5154_);
lean_dec_ref(v_k_5113_);
lean_dec(v_v_5112_);
lean_dec(v_u_5111_);
v_a_5245_ = lean_ctor_get(v___x_5156_, 0);
v_isSharedCheck_5252_ = !lean_is_exclusive(v___x_5156_);
if (v_isSharedCheck_5252_ == 0)
{
v___x_5247_ = v___x_5156_;
v_isShared_5248_ = v_isSharedCheck_5252_;
goto v_resetjp_5246_;
}
else
{
lean_inc(v_a_5245_);
lean_dec(v___x_5156_);
v___x_5247_ = lean_box(0);
v_isShared_5248_ = v_isSharedCheck_5252_;
goto v_resetjp_5246_;
}
v_resetjp_5246_:
{
lean_object* v___x_5250_; 
if (v_isShared_5248_ == 0)
{
v___x_5250_ = v___x_5247_;
goto v_reusejp_5249_;
}
else
{
lean_object* v_reuseFailAlloc_5251_; 
v_reuseFailAlloc_5251_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5251_, 0, v_a_5245_);
v___x_5250_ = v_reuseFailAlloc_5251_;
goto v_reusejp_5249_;
}
v_reusejp_5249_:
{
return v___x_5250_;
}
}
}
v___jp_5126_:
{
lean_object* v___x_5140_; size_t v_sz_5141_; size_t v___x_5142_; lean_object* v___x_5143_; 
v___x_5140_ = lean_box(0);
v_sz_5141_ = lean_array_size(v___y_5127_);
v___x_5142_ = ((size_t)0ULL);
lean_inc(v_u_5111_);
v___x_5143_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__0(v_k_5113_, v_u_5111_, v_v_5112_, v___y_5127_, v_sz_5141_, v___x_5142_, v___x_5140_, v___y_5129_, v___y_5130_, v___y_5131_, v___y_5132_, v___y_5133_, v___y_5134_, v___y_5135_, v___y_5136_, v___y_5137_, v___y_5138_, v___y_5139_);
if (lean_obj_tag(v___x_5143_) == 0)
{
size_t v_sz_5144_; lean_object* v___x_5145_; 
lean_dec_ref_known(v___x_5143_, 1);
v_sz_5144_ = lean_array_size(v_ss_5128_);
v___x_5145_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__1(v_k_5113_, v_v_5112_, v_u_5111_, v___y_5127_, v_ss_5128_, v_sz_5144_, v___x_5142_, v___x_5140_, v___y_5129_, v___y_5130_, v___y_5131_, v___y_5132_, v___y_5133_, v___y_5134_, v___y_5135_, v___y_5136_, v___y_5137_, v___y_5138_, v___y_5139_);
lean_dec_ref(v_ss_5128_);
lean_dec_ref(v___y_5127_);
lean_dec(v_u_5111_);
if (lean_obj_tag(v___x_5145_) == 0)
{
lean_object* v___x_5147_; uint8_t v_isShared_5148_; uint8_t v_isSharedCheck_5152_; 
v_isSharedCheck_5152_ = !lean_is_exclusive(v___x_5145_);
if (v_isSharedCheck_5152_ == 0)
{
lean_object* v_unused_5153_; 
v_unused_5153_ = lean_ctor_get(v___x_5145_, 0);
lean_dec(v_unused_5153_);
v___x_5147_ = v___x_5145_;
v_isShared_5148_ = v_isSharedCheck_5152_;
goto v_resetjp_5146_;
}
else
{
lean_dec(v___x_5145_);
v___x_5147_ = lean_box(0);
v_isShared_5148_ = v_isSharedCheck_5152_;
goto v_resetjp_5146_;
}
v_resetjp_5146_:
{
lean_object* v___x_5150_; 
if (v_isShared_5148_ == 0)
{
lean_ctor_set(v___x_5147_, 0, v___x_5140_);
v___x_5150_ = v___x_5147_;
goto v_reusejp_5149_;
}
else
{
lean_object* v_reuseFailAlloc_5151_; 
v_reuseFailAlloc_5151_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5151_, 0, v___x_5140_);
v___x_5150_ = v_reuseFailAlloc_5151_;
goto v_reusejp_5149_;
}
v_reusejp_5149_:
{
return v___x_5150_;
}
}
}
else
{
return v___x_5145_;
}
}
else
{
lean_dec_ref(v_ss_5128_);
lean_dec_ref(v___y_5127_);
lean_dec_ref(v_k_5113_);
lean_dec(v_v_5112_);
lean_dec(v_u_5111_);
return v___x_5143_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update___boxed(lean_object* v_u_5253_, lean_object* v_v_5254_, lean_object* v_k_5255_, lean_object* v_a_5256_, lean_object* v_a_5257_, lean_object* v_a_5258_, lean_object* v_a_5259_, lean_object* v_a_5260_, lean_object* v_a_5261_, lean_object* v_a_5262_, lean_object* v_a_5263_, lean_object* v_a_5264_, lean_object* v_a_5265_, lean_object* v_a_5266_, lean_object* v_a_5267_){
_start:
{
lean_object* v_res_5268_; 
v_res_5268_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update(v_u_5253_, v_v_5254_, v_k_5255_, v_a_5256_, v_a_5257_, v_a_5258_, v_a_5259_, v_a_5260_, v_a_5261_, v_a_5262_, v_a_5263_, v_a_5264_, v_a_5265_, v_a_5266_);
lean_dec(v_a_5266_);
lean_dec_ref(v_a_5265_);
lean_dec(v_a_5264_);
lean_dec_ref(v_a_5263_);
lean_dec(v_a_5262_);
lean_dec_ref(v_a_5261_);
lean_dec(v_a_5260_);
lean_dec_ref(v_a_5259_);
lean_dec(v_a_5258_);
lean_dec(v_a_5257_);
lean_dec(v_a_5256_);
return v_res_5268_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forIn___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__3(lean_object* v_00_u03c3_5269_, lean_object* v_00_u03b2_5270_, lean_object* v_map_5271_, lean_object* v_init_5272_, lean_object* v_f_5273_, lean_object* v___y_5274_, lean_object* v___y_5275_, lean_object* v___y_5276_, lean_object* v___y_5277_, lean_object* v___y_5278_, lean_object* v___y_5279_, lean_object* v___y_5280_, lean_object* v___y_5281_, lean_object* v___y_5282_, lean_object* v___y_5283_, lean_object* v___y_5284_){
_start:
{
lean_object* v___x_5286_; 
v___x_5286_ = l_Lean_PersistentHashMap_forIn___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__3___redArg(v_map_5271_, v_init_5272_, v_f_5273_, v___y_5274_, v___y_5275_, v___y_5276_, v___y_5277_, v___y_5278_, v___y_5279_, v___y_5280_, v___y_5281_, v___y_5282_, v___y_5283_, v___y_5284_);
return v___x_5286_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_forIn___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__3___boxed(lean_object** _args){
lean_object* v_00_u03c3_5287_ = _args[0];
lean_object* v_00_u03b2_5288_ = _args[1];
lean_object* v_map_5289_ = _args[2];
lean_object* v_init_5290_ = _args[3];
lean_object* v_f_5291_ = _args[4];
lean_object* v___y_5292_ = _args[5];
lean_object* v___y_5293_ = _args[6];
lean_object* v___y_5294_ = _args[7];
lean_object* v___y_5295_ = _args[8];
lean_object* v___y_5296_ = _args[9];
lean_object* v___y_5297_ = _args[10];
lean_object* v___y_5298_ = _args[11];
lean_object* v___y_5299_ = _args[12];
lean_object* v___y_5300_ = _args[13];
lean_object* v___y_5301_ = _args[14];
lean_object* v___y_5302_ = _args[15];
lean_object* v___y_5303_ = _args[16];
_start:
{
lean_object* v_res_5304_; 
v_res_5304_ = l_Lean_PersistentHashMap_forIn___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__3(v_00_u03c3_5287_, v_00_u03b2_5288_, v_map_5289_, v_init_5290_, v_f_5291_, v___y_5292_, v___y_5293_, v___y_5294_, v___y_5295_, v___y_5296_, v___y_5297_, v___y_5298_, v___y_5299_, v___y_5300_, v___y_5301_, v___y_5302_);
lean_dec(v___y_5302_);
lean_dec_ref(v___y_5301_);
lean_dec(v___y_5300_);
lean_dec_ref(v___y_5299_);
lean_dec(v___y_5298_);
lean_dec_ref(v___y_5297_);
lean_dec(v___y_5296_);
lean_dec_ref(v___y_5295_);
lean_dec(v___y_5294_);
lean_dec(v___y_5293_);
lean_dec(v___y_5292_);
lean_dec_ref(v_map_5289_);
return v_res_5304_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__3_spec__3___redArg(lean_object* v_map_5305_, lean_object* v_f_5306_, lean_object* v_init_5307_, lean_object* v___y_5308_, lean_object* v___y_5309_, lean_object* v___y_5310_, lean_object* v___y_5311_, lean_object* v___y_5312_, lean_object* v___y_5313_, lean_object* v___y_5314_, lean_object* v___y_5315_, lean_object* v___y_5316_, lean_object* v___y_5317_, lean_object* v___y_5318_){
_start:
{
lean_object* v___x_5320_; 
v___x_5320_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__3_spec__3_spec__4___redArg(v_f_5306_, v_map_5305_, v_init_5307_, v___y_5308_, v___y_5309_, v___y_5310_, v___y_5311_, v___y_5312_, v___y_5313_, v___y_5314_, v___y_5315_, v___y_5316_, v___y_5317_, v___y_5318_);
return v___x_5320_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__3_spec__3___redArg___boxed(lean_object* v_map_5321_, lean_object* v_f_5322_, lean_object* v_init_5323_, lean_object* v___y_5324_, lean_object* v___y_5325_, lean_object* v___y_5326_, lean_object* v___y_5327_, lean_object* v___y_5328_, lean_object* v___y_5329_, lean_object* v___y_5330_, lean_object* v___y_5331_, lean_object* v___y_5332_, lean_object* v___y_5333_, lean_object* v___y_5334_, lean_object* v___y_5335_){
_start:
{
lean_object* v_res_5336_; 
v_res_5336_ = l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__3_spec__3___redArg(v_map_5321_, v_f_5322_, v_init_5323_, v___y_5324_, v___y_5325_, v___y_5326_, v___y_5327_, v___y_5328_, v___y_5329_, v___y_5330_, v___y_5331_, v___y_5332_, v___y_5333_, v___y_5334_);
lean_dec(v___y_5334_);
lean_dec_ref(v___y_5333_);
lean_dec(v___y_5332_);
lean_dec_ref(v___y_5331_);
lean_dec(v___y_5330_);
lean_dec_ref(v___y_5329_);
lean_dec(v___y_5328_);
lean_dec_ref(v___y_5327_);
lean_dec(v___y_5326_);
lean_dec(v___y_5325_);
lean_dec(v___y_5324_);
return v_res_5336_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__3_spec__3(lean_object* v_00_u03c3_5337_, lean_object* v_00_u03c3_5338_, lean_object* v_00_u03b2_5339_, lean_object* v_map_5340_, lean_object* v_f_5341_, lean_object* v_init_5342_, lean_object* v___y_5343_, lean_object* v___y_5344_, lean_object* v___y_5345_, lean_object* v___y_5346_, lean_object* v___y_5347_, lean_object* v___y_5348_, lean_object* v___y_5349_, lean_object* v___y_5350_, lean_object* v___y_5351_, lean_object* v___y_5352_, lean_object* v___y_5353_){
_start:
{
lean_object* v___x_5355_; 
v___x_5355_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__3_spec__3_spec__4___redArg(v_f_5341_, v_map_5340_, v_init_5342_, v___y_5343_, v___y_5344_, v___y_5345_, v___y_5346_, v___y_5347_, v___y_5348_, v___y_5349_, v___y_5350_, v___y_5351_, v___y_5352_, v___y_5353_);
return v___x_5355_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__3_spec__3___boxed(lean_object** _args){
lean_object* v_00_u03c3_5356_ = _args[0];
lean_object* v_00_u03c3_5357_ = _args[1];
lean_object* v_00_u03b2_5358_ = _args[2];
lean_object* v_map_5359_ = _args[3];
lean_object* v_f_5360_ = _args[4];
lean_object* v_init_5361_ = _args[5];
lean_object* v___y_5362_ = _args[6];
lean_object* v___y_5363_ = _args[7];
lean_object* v___y_5364_ = _args[8];
lean_object* v___y_5365_ = _args[9];
lean_object* v___y_5366_ = _args[10];
lean_object* v___y_5367_ = _args[11];
lean_object* v___y_5368_ = _args[12];
lean_object* v___y_5369_ = _args[13];
lean_object* v___y_5370_ = _args[14];
lean_object* v___y_5371_ = _args[15];
lean_object* v___y_5372_ = _args[16];
lean_object* v___y_5373_ = _args[17];
_start:
{
lean_object* v_res_5374_; 
v_res_5374_ = l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__3_spec__3(v_00_u03c3_5356_, v_00_u03c3_5357_, v_00_u03b2_5358_, v_map_5359_, v_f_5360_, v_init_5361_, v___y_5362_, v___y_5363_, v___y_5364_, v___y_5365_, v___y_5366_, v___y_5367_, v___y_5368_, v___y_5369_, v___y_5370_, v___y_5371_, v___y_5372_);
lean_dec(v___y_5372_);
lean_dec_ref(v___y_5371_);
lean_dec(v___y_5370_);
lean_dec_ref(v___y_5369_);
lean_dec(v___y_5368_);
lean_dec_ref(v___y_5367_);
lean_dec(v___y_5366_);
lean_dec_ref(v___y_5365_);
lean_dec(v___y_5364_);
lean_dec(v___y_5363_);
lean_dec(v___y_5362_);
return v_res_5374_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__3_spec__3_spec__4(lean_object* v_00_u03c3_5375_, lean_object* v_00_u03c3_5376_, lean_object* v_00_u03b1_5377_, lean_object* v_00_u03b2_5378_, lean_object* v_f_5379_, lean_object* v_x_5380_, lean_object* v_x_5381_, lean_object* v___y_5382_, lean_object* v___y_5383_, lean_object* v___y_5384_, lean_object* v___y_5385_, lean_object* v___y_5386_, lean_object* v___y_5387_, lean_object* v___y_5388_, lean_object* v___y_5389_, lean_object* v___y_5390_, lean_object* v___y_5391_, lean_object* v___y_5392_){
_start:
{
lean_object* v___x_5394_; 
v___x_5394_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__3_spec__3_spec__4___redArg(v_f_5379_, v_x_5380_, v_x_5381_, v___y_5382_, v___y_5383_, v___y_5384_, v___y_5385_, v___y_5386_, v___y_5387_, v___y_5388_, v___y_5389_, v___y_5390_, v___y_5391_, v___y_5392_);
return v___x_5394_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__3_spec__3_spec__4___boxed(lean_object** _args){
lean_object* v_00_u03c3_5395_ = _args[0];
lean_object* v_00_u03c3_5396_ = _args[1];
lean_object* v_00_u03b1_5397_ = _args[2];
lean_object* v_00_u03b2_5398_ = _args[3];
lean_object* v_f_5399_ = _args[4];
lean_object* v_x_5400_ = _args[5];
lean_object* v_x_5401_ = _args[6];
lean_object* v___y_5402_ = _args[7];
lean_object* v___y_5403_ = _args[8];
lean_object* v___y_5404_ = _args[9];
lean_object* v___y_5405_ = _args[10];
lean_object* v___y_5406_ = _args[11];
lean_object* v___y_5407_ = _args[12];
lean_object* v___y_5408_ = _args[13];
lean_object* v___y_5409_ = _args[14];
lean_object* v___y_5410_ = _args[15];
lean_object* v___y_5411_ = _args[16];
lean_object* v___y_5412_ = _args[17];
lean_object* v___y_5413_ = _args[18];
_start:
{
lean_object* v_res_5414_; 
v_res_5414_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__3_spec__3_spec__4(v_00_u03c3_5395_, v_00_u03c3_5396_, v_00_u03b1_5397_, v_00_u03b2_5398_, v_f_5399_, v_x_5400_, v_x_5401_, v___y_5402_, v___y_5403_, v___y_5404_, v___y_5405_, v___y_5406_, v___y_5407_, v___y_5408_, v___y_5409_, v___y_5410_, v___y_5411_, v___y_5412_);
lean_dec(v___y_5412_);
lean_dec_ref(v___y_5411_);
lean_dec(v___y_5410_);
lean_dec_ref(v___y_5409_);
lean_dec(v___y_5408_);
lean_dec_ref(v___y_5407_);
lean_dec(v___y_5406_);
lean_dec_ref(v___y_5405_);
lean_dec(v___y_5404_);
lean_dec(v___y_5403_);
lean_dec(v___y_5402_);
return v_res_5414_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__3_spec__3_spec__4_spec__5(lean_object* v_00_u03b1_5415_, lean_object* v_00_u03b2_5416_, lean_object* v_00_u03c3_5417_, lean_object* v_00_u03c3_5418_, lean_object* v_f_5419_, lean_object* v_as_5420_, size_t v_i_5421_, size_t v_stop_5422_, lean_object* v_b_5423_, lean_object* v___y_5424_, lean_object* v___y_5425_, lean_object* v___y_5426_, lean_object* v___y_5427_, lean_object* v___y_5428_, lean_object* v___y_5429_, lean_object* v___y_5430_, lean_object* v___y_5431_, lean_object* v___y_5432_, lean_object* v___y_5433_, lean_object* v___y_5434_){
_start:
{
lean_object* v___x_5436_; 
v___x_5436_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__3_spec__3_spec__4_spec__5___redArg(v_f_5419_, v_as_5420_, v_i_5421_, v_stop_5422_, v_b_5423_, v___y_5424_, v___y_5425_, v___y_5426_, v___y_5427_, v___y_5428_, v___y_5429_, v___y_5430_, v___y_5431_, v___y_5432_, v___y_5433_, v___y_5434_);
return v___x_5436_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__3_spec__3_spec__4_spec__5___boxed(lean_object** _args){
lean_object* v_00_u03b1_5437_ = _args[0];
lean_object* v_00_u03b2_5438_ = _args[1];
lean_object* v_00_u03c3_5439_ = _args[2];
lean_object* v_00_u03c3_5440_ = _args[3];
lean_object* v_f_5441_ = _args[4];
lean_object* v_as_5442_ = _args[5];
lean_object* v_i_5443_ = _args[6];
lean_object* v_stop_5444_ = _args[7];
lean_object* v_b_5445_ = _args[8];
lean_object* v___y_5446_ = _args[9];
lean_object* v___y_5447_ = _args[10];
lean_object* v___y_5448_ = _args[11];
lean_object* v___y_5449_ = _args[12];
lean_object* v___y_5450_ = _args[13];
lean_object* v___y_5451_ = _args[14];
lean_object* v___y_5452_ = _args[15];
lean_object* v___y_5453_ = _args[16];
lean_object* v___y_5454_ = _args[17];
lean_object* v___y_5455_ = _args[18];
lean_object* v___y_5456_ = _args[19];
lean_object* v___y_5457_ = _args[20];
_start:
{
size_t v_i_boxed_5458_; size_t v_stop_boxed_5459_; lean_object* v_res_5460_; 
v_i_boxed_5458_ = lean_unbox_usize(v_i_5443_);
lean_dec(v_i_5443_);
v_stop_boxed_5459_ = lean_unbox_usize(v_stop_5444_);
lean_dec(v_stop_5444_);
v_res_5460_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__3_spec__3_spec__4_spec__5(v_00_u03b1_5437_, v_00_u03b2_5438_, v_00_u03c3_5439_, v_00_u03c3_5440_, v_f_5441_, v_as_5442_, v_i_boxed_5458_, v_stop_boxed_5459_, v_b_5445_, v___y_5446_, v___y_5447_, v___y_5448_, v___y_5449_, v___y_5450_, v___y_5451_, v___y_5452_, v___y_5453_, v___y_5454_, v___y_5455_, v___y_5456_);
lean_dec(v___y_5456_);
lean_dec_ref(v___y_5455_);
lean_dec(v___y_5454_);
lean_dec_ref(v___y_5453_);
lean_dec(v___y_5452_);
lean_dec_ref(v___y_5451_);
lean_dec(v___y_5450_);
lean_dec_ref(v___y_5449_);
lean_dec(v___y_5448_);
lean_dec(v___y_5447_);
lean_dec(v___y_5446_);
lean_dec_ref(v_as_5442_);
return v_res_5460_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__3_spec__3_spec__4_spec__6(lean_object* v_00_u03c3_5461_, lean_object* v_00_u03c3_5462_, lean_object* v_00_u03b1_5463_, lean_object* v_00_u03b2_5464_, lean_object* v_f_5465_, lean_object* v_keys_5466_, lean_object* v_vals_5467_, lean_object* v_heq_5468_, lean_object* v_i_5469_, lean_object* v_acc_5470_, lean_object* v___y_5471_, lean_object* v___y_5472_, lean_object* v___y_5473_, lean_object* v___y_5474_, lean_object* v___y_5475_, lean_object* v___y_5476_, lean_object* v___y_5477_, lean_object* v___y_5478_, lean_object* v___y_5479_, lean_object* v___y_5480_, lean_object* v___y_5481_){
_start:
{
lean_object* v___x_5483_; 
v___x_5483_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__3_spec__3_spec__4_spec__6___redArg(v_f_5465_, v_keys_5466_, v_vals_5467_, v_i_5469_, v_acc_5470_, v___y_5471_, v___y_5472_, v___y_5473_, v___y_5474_, v___y_5475_, v___y_5476_, v___y_5477_, v___y_5478_, v___y_5479_, v___y_5480_, v___y_5481_);
return v___x_5483_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__3_spec__3_spec__4_spec__6___boxed(lean_object** _args){
lean_object* v_00_u03c3_5484_ = _args[0];
lean_object* v_00_u03c3_5485_ = _args[1];
lean_object* v_00_u03b1_5486_ = _args[2];
lean_object* v_00_u03b2_5487_ = _args[3];
lean_object* v_f_5488_ = _args[4];
lean_object* v_keys_5489_ = _args[5];
lean_object* v_vals_5490_ = _args[6];
lean_object* v_heq_5491_ = _args[7];
lean_object* v_i_5492_ = _args[8];
lean_object* v_acc_5493_ = _args[9];
lean_object* v___y_5494_ = _args[10];
lean_object* v___y_5495_ = _args[11];
lean_object* v___y_5496_ = _args[12];
lean_object* v___y_5497_ = _args[13];
lean_object* v___y_5498_ = _args[14];
lean_object* v___y_5499_ = _args[15];
lean_object* v___y_5500_ = _args[16];
lean_object* v___y_5501_ = _args[17];
lean_object* v___y_5502_ = _args[18];
lean_object* v___y_5503_ = _args[19];
lean_object* v___y_5504_ = _args[20];
lean_object* v___y_5505_ = _args[21];
_start:
{
lean_object* v_res_5506_; 
v_res_5506_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_forIn___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update_spec__3_spec__3_spec__4_spec__6(v_00_u03c3_5484_, v_00_u03c3_5485_, v_00_u03b1_5486_, v_00_u03b2_5487_, v_f_5488_, v_keys_5489_, v_vals_5490_, v_heq_5491_, v_i_5492_, v_acc_5493_, v___y_5494_, v___y_5495_, v___y_5496_, v___y_5497_, v___y_5498_, v___y_5499_, v___y_5500_, v___y_5501_, v___y_5502_, v___y_5503_, v___y_5504_);
lean_dec(v___y_5504_);
lean_dec_ref(v___y_5503_);
lean_dec(v___y_5502_);
lean_dec_ref(v___y_5501_);
lean_dec(v___y_5500_);
lean_dec_ref(v___y_5499_);
lean_dec(v___y_5498_);
lean_dec_ref(v___y_5497_);
lean_dec(v___y_5496_);
lean_dec(v___y_5495_);
lean_dec(v___y_5494_);
lean_dec_ref(v_vals_5490_);
lean_dec_ref(v_keys_5489_);
return v_res_5506_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Order_addEdge___closed__2(void){
_start:
{
lean_object* v___x_5513_; lean_object* v___x_5514_; lean_object* v___x_5515_; 
v___x_5513_ = ((lean_object*)(l_Lean_Meta_Grind_Order_addEdge___closed__1));
v___x_5514_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate___closed__6));
v___x_5515_ = l_Lean_Name_append(v___x_5514_, v___x_5513_);
return v___x_5515_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Order_addEdge(lean_object* v_u_5516_, lean_object* v_v_5517_, lean_object* v_k_5518_, lean_object* v_h_5519_, lean_object* v_a_5520_, lean_object* v_a_5521_, lean_object* v_a_5522_, lean_object* v_a_5523_, lean_object* v_a_5524_, lean_object* v_a_5525_, lean_object* v_a_5526_, lean_object* v_a_5527_, lean_object* v_a_5528_, lean_object* v_a_5529_, lean_object* v_a_5530_){
_start:
{
lean_object* v___y_5533_; lean_object* v___y_5534_; lean_object* v___y_5535_; lean_object* v___y_5536_; lean_object* v___y_5537_; lean_object* v___y_5538_; lean_object* v___y_5539_; lean_object* v___y_5540_; lean_object* v___y_5541_; lean_object* v___y_5542_; lean_object* v___y_5543_; lean_object* v___y_5571_; lean_object* v___y_5572_; lean_object* v___y_5573_; lean_object* v___y_5574_; lean_object* v___y_5575_; lean_object* v___y_5576_; lean_object* v___y_5577_; lean_object* v___y_5578_; lean_object* v___y_5579_; lean_object* v___y_5580_; lean_object* v___y_5581_; lean_object* v___x_5608_; 
v___x_5608_ = l_Lean_Meta_Grind_isInconsistent___redArg(v_a_5521_);
if (lean_obj_tag(v___x_5608_) == 0)
{
lean_object* v_a_5609_; lean_object* v___x_5611_; uint8_t v_isShared_5612_; uint8_t v_isSharedCheck_5686_; 
v_a_5609_ = lean_ctor_get(v___x_5608_, 0);
v_isSharedCheck_5686_ = !lean_is_exclusive(v___x_5608_);
if (v_isSharedCheck_5686_ == 0)
{
v___x_5611_ = v___x_5608_;
v_isShared_5612_ = v_isSharedCheck_5686_;
goto v_resetjp_5610_;
}
else
{
lean_inc(v_a_5609_);
lean_dec(v___x_5608_);
v___x_5611_ = lean_box(0);
v_isShared_5612_ = v_isSharedCheck_5686_;
goto v_resetjp_5610_;
}
v_resetjp_5610_:
{
uint8_t v___x_5613_; 
v___x_5613_ = lean_unbox(v_a_5609_);
lean_dec(v_a_5609_);
if (v___x_5613_ == 0)
{
uint8_t v___x_5614_; 
lean_del_object(v___x_5611_);
v___x_5614_ = lean_nat_dec_eq(v_u_5516_, v_v_5517_);
if (v___x_5614_ == 0)
{
lean_object* v_toCold_5615_; lean_object* v_options_5616_; uint8_t v_hasTrace_5617_; 
v_toCold_5615_ = lean_ctor_get(v_a_5529_, 0);
v_options_5616_ = lean_ctor_get(v_toCold_5615_, 2);
v_hasTrace_5617_ = lean_ctor_get_uint8(v_options_5616_, sizeof(void*)*1);
if (v_hasTrace_5617_ == 0)
{
v___y_5571_ = v_a_5520_;
v___y_5572_ = v_a_5521_;
v___y_5573_ = v_a_5522_;
v___y_5574_ = v_a_5523_;
v___y_5575_ = v_a_5524_;
v___y_5576_ = v_a_5525_;
v___y_5577_ = v_a_5526_;
v___y_5578_ = v_a_5527_;
v___y_5579_ = v_a_5528_;
v___y_5580_ = v_a_5529_;
v___y_5581_ = v_a_5530_;
goto v___jp_5570_;
}
else
{
lean_object* v_inheritedTraceOptions_5618_; lean_object* v___x_5619_; lean_object* v___x_5620_; uint8_t v___x_5621_; 
v_inheritedTraceOptions_5618_ = lean_ctor_get(v_toCold_5615_, 11);
v___x_5619_ = ((lean_object*)(l_Lean_Meta_Grind_Order_addEdge___closed__1));
v___x_5620_ = lean_obj_once(&l_Lean_Meta_Grind_Order_addEdge___closed__2, &l_Lean_Meta_Grind_Order_addEdge___closed__2_once, _init_l_Lean_Meta_Grind_Order_addEdge___closed__2);
v___x_5621_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_5618_, v_options_5616_, v___x_5620_);
if (v___x_5621_ == 0)
{
v___y_5571_ = v_a_5520_;
v___y_5572_ = v_a_5521_;
v___y_5573_ = v_a_5522_;
v___y_5574_ = v_a_5523_;
v___y_5575_ = v_a_5524_;
v___y_5576_ = v_a_5525_;
v___y_5577_ = v_a_5526_;
v___y_5578_ = v_a_5527_;
v___y_5579_ = v_a_5528_;
v___y_5580_ = v_a_5529_;
v___y_5581_ = v_a_5530_;
goto v___jp_5570_;
}
else
{
lean_object* v___x_5622_; 
v___x_5622_ = l_Lean_Meta_Grind_Order_getExpr___redArg(v_u_5516_, v_a_5520_, v_a_5521_, v_a_5529_);
if (lean_obj_tag(v___x_5622_) == 0)
{
lean_object* v_a_5623_; lean_object* v___x_5624_; 
v_a_5623_ = lean_ctor_get(v___x_5622_, 0);
lean_inc(v_a_5623_);
lean_dec_ref_known(v___x_5622_, 1);
v___x_5624_ = l_Lean_Meta_Grind_Order_getExpr___redArg(v_v_5517_, v_a_5520_, v_a_5521_, v_a_5529_);
if (lean_obj_tag(v___x_5624_) == 0)
{
lean_object* v_a_5625_; lean_object* v_k_5626_; uint8_t v_strict_5627_; lean_object* v___x_5628_; lean_object* v___x_5629_; lean_object* v___x_5630_; lean_object* v___x_5631_; lean_object* v___x_5632_; lean_object* v___x_5633_; lean_object* v___y_5635_; 
v_a_5625_ = lean_ctor_get(v___x_5624_, 0);
lean_inc(v_a_5625_);
lean_dec_ref_known(v___x_5624_, 1);
v_k_5626_ = lean_ctor_get(v_k_5518_, 0);
v_strict_5627_ = lean_ctor_get_uint8(v_k_5518_, sizeof(void*)*1);
v___x_5628_ = l_Lean_MessageData_ofExpr(v_a_5623_);
v___x_5629_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqTrue___closed__4, &l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqTrue___closed__4_once, _init_l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqTrue___closed__4);
v___x_5630_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_5630_, 0, v___x_5628_);
lean_ctor_set(v___x_5630_, 1, v___x_5629_);
v___x_5631_ = l_Lean_MessageData_ofExpr(v_a_5625_);
v___x_5632_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_5632_, 0, v___x_5630_);
lean_ctor_set(v___x_5632_, 1, v___x_5631_);
v___x_5633_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_5633_, 0, v___x_5632_);
lean_ctor_set(v___x_5633_, 1, v___x_5629_);
if (v_strict_5627_ == 0)
{
lean_object* v___x_5640_; 
v___x_5640_ = l_Int_repr(v_k_5626_);
v___y_5635_ = v___x_5640_;
goto v___jp_5634_;
}
else
{
lean_object* v___x_5641_; lean_object* v___x_5642_; lean_object* v___x_5643_; 
v___x_5641_ = l_Int_repr(v_k_5626_);
v___x_5642_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkEqTrue___closed__5));
v___x_5643_ = lean_string_append(v___x_5641_, v___x_5642_);
v___y_5635_ = v___x_5643_;
goto v___jp_5634_;
}
v___jp_5634_:
{
lean_object* v___x_5636_; lean_object* v___x_5637_; lean_object* v___x_5638_; lean_object* v___x_5639_; 
v___x_5636_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_5636_, 0, v___y_5635_);
v___x_5637_ = l_Lean_MessageData_ofFormat(v___x_5636_);
v___x_5638_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_5638_, 0, v___x_5633_);
lean_ctor_set(v___x_5638_, 1, v___x_5637_);
v___x_5639_ = l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate_spec__0___redArg(v___x_5619_, v___x_5638_, v_a_5527_, v_a_5528_, v_a_5529_, v_a_5530_);
if (lean_obj_tag(v___x_5639_) == 0)
{
lean_dec_ref_known(v___x_5639_, 1);
v___y_5571_ = v_a_5520_;
v___y_5572_ = v_a_5521_;
v___y_5573_ = v_a_5522_;
v___y_5574_ = v_a_5523_;
v___y_5575_ = v_a_5524_;
v___y_5576_ = v_a_5525_;
v___y_5577_ = v_a_5526_;
v___y_5578_ = v_a_5527_;
v___y_5579_ = v_a_5528_;
v___y_5580_ = v_a_5529_;
v___y_5581_ = v_a_5530_;
goto v___jp_5570_;
}
else
{
lean_dec_ref(v_h_5519_);
lean_dec_ref(v_k_5518_);
lean_dec(v_v_5517_);
lean_dec(v_u_5516_);
return v___x_5639_;
}
}
}
else
{
lean_object* v_a_5644_; lean_object* v___x_5646_; uint8_t v_isShared_5647_; uint8_t v_isSharedCheck_5651_; 
lean_dec(v_a_5623_);
lean_dec_ref(v_h_5519_);
lean_dec_ref(v_k_5518_);
lean_dec(v_v_5517_);
lean_dec(v_u_5516_);
v_a_5644_ = lean_ctor_get(v___x_5624_, 0);
v_isSharedCheck_5651_ = !lean_is_exclusive(v___x_5624_);
if (v_isSharedCheck_5651_ == 0)
{
v___x_5646_ = v___x_5624_;
v_isShared_5647_ = v_isSharedCheck_5651_;
goto v_resetjp_5645_;
}
else
{
lean_inc(v_a_5644_);
lean_dec(v___x_5624_);
v___x_5646_ = lean_box(0);
v_isShared_5647_ = v_isSharedCheck_5651_;
goto v_resetjp_5645_;
}
v_resetjp_5645_:
{
lean_object* v___x_5649_; 
if (v_isShared_5647_ == 0)
{
v___x_5649_ = v___x_5646_;
goto v_reusejp_5648_;
}
else
{
lean_object* v_reuseFailAlloc_5650_; 
v_reuseFailAlloc_5650_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5650_, 0, v_a_5644_);
v___x_5649_ = v_reuseFailAlloc_5650_;
goto v_reusejp_5648_;
}
v_reusejp_5648_:
{
return v___x_5649_;
}
}
}
}
else
{
lean_object* v_a_5652_; lean_object* v___x_5654_; uint8_t v_isShared_5655_; uint8_t v_isSharedCheck_5659_; 
lean_dec_ref(v_h_5519_);
lean_dec_ref(v_k_5518_);
lean_dec(v_v_5517_);
lean_dec(v_u_5516_);
v_a_5652_ = lean_ctor_get(v___x_5622_, 0);
v_isSharedCheck_5659_ = !lean_is_exclusive(v___x_5622_);
if (v_isSharedCheck_5659_ == 0)
{
v___x_5654_ = v___x_5622_;
v_isShared_5655_ = v_isSharedCheck_5659_;
goto v_resetjp_5653_;
}
else
{
lean_inc(v_a_5652_);
lean_dec(v___x_5622_);
v___x_5654_ = lean_box(0);
v_isShared_5655_ = v_isSharedCheck_5659_;
goto v_resetjp_5653_;
}
v_resetjp_5653_:
{
lean_object* v___x_5657_; 
if (v_isShared_5655_ == 0)
{
v___x_5657_ = v___x_5654_;
goto v_reusejp_5656_;
}
else
{
lean_object* v_reuseFailAlloc_5658_; 
v_reuseFailAlloc_5658_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5658_, 0, v_a_5652_);
v___x_5657_ = v_reuseFailAlloc_5658_;
goto v_reusejp_5656_;
}
v_reusejp_5656_:
{
return v___x_5657_;
}
}
}
}
}
}
else
{
uint8_t v___x_5660_; 
lean_dec(v_v_5517_);
v___x_5660_ = l_Lean_Meta_Grind_Order_Weight_isNeg(v_k_5518_);
if (v___x_5660_ == 0)
{
lean_dec_ref(v_h_5519_);
lean_dec_ref(v_k_5518_);
lean_dec(v_u_5516_);
goto v___jp_5605_;
}
else
{
lean_object* v___x_5661_; 
v___x_5661_ = l_Lean_Meta_Grind_Order_getExpr___redArg(v_u_5516_, v_a_5520_, v_a_5521_, v_a_5529_);
lean_dec(v_u_5516_);
if (lean_obj_tag(v___x_5661_) == 0)
{
lean_object* v_a_5662_; lean_object* v___x_5663_; 
v_a_5662_ = lean_ctor_get(v___x_5661_, 0);
lean_inc(v_a_5662_);
lean_dec_ref_known(v___x_5661_, 1);
v___x_5663_ = l_Lean_Meta_Grind_Order_mkSelfUnsatProof(v_a_5662_, v_k_5518_, v_h_5519_, v_a_5520_, v_a_5521_, v_a_5522_, v_a_5523_, v_a_5524_, v_a_5525_, v_a_5526_, v_a_5527_, v_a_5528_, v_a_5529_, v_a_5530_);
lean_dec_ref(v_k_5518_);
if (lean_obj_tag(v___x_5663_) == 0)
{
lean_object* v_a_5664_; lean_object* v___x_5665_; 
v_a_5664_ = lean_ctor_get(v___x_5663_, 0);
lean_inc(v_a_5664_);
lean_dec_ref_known(v___x_5663_, 1);
v___x_5665_ = l_Lean_Meta_Grind_closeGoal(v_a_5664_, v_a_5521_, v_a_5522_, v_a_5523_, v_a_5524_, v_a_5525_, v_a_5526_, v_a_5527_, v_a_5528_, v_a_5529_, v_a_5530_);
if (lean_obj_tag(v___x_5665_) == 0)
{
lean_dec_ref_known(v___x_5665_, 1);
goto v___jp_5605_;
}
else
{
return v___x_5665_;
}
}
else
{
lean_object* v_a_5666_; lean_object* v___x_5668_; uint8_t v_isShared_5669_; uint8_t v_isSharedCheck_5673_; 
v_a_5666_ = lean_ctor_get(v___x_5663_, 0);
v_isSharedCheck_5673_ = !lean_is_exclusive(v___x_5663_);
if (v_isSharedCheck_5673_ == 0)
{
v___x_5668_ = v___x_5663_;
v_isShared_5669_ = v_isSharedCheck_5673_;
goto v_resetjp_5667_;
}
else
{
lean_inc(v_a_5666_);
lean_dec(v___x_5663_);
v___x_5668_ = lean_box(0);
v_isShared_5669_ = v_isSharedCheck_5673_;
goto v_resetjp_5667_;
}
v_resetjp_5667_:
{
lean_object* v___x_5671_; 
if (v_isShared_5669_ == 0)
{
v___x_5671_ = v___x_5668_;
goto v_reusejp_5670_;
}
else
{
lean_object* v_reuseFailAlloc_5672_; 
v_reuseFailAlloc_5672_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5672_, 0, v_a_5666_);
v___x_5671_ = v_reuseFailAlloc_5672_;
goto v_reusejp_5670_;
}
v_reusejp_5670_:
{
return v___x_5671_;
}
}
}
}
else
{
lean_object* v_a_5674_; lean_object* v___x_5676_; uint8_t v_isShared_5677_; uint8_t v_isSharedCheck_5681_; 
lean_dec_ref(v_h_5519_);
lean_dec_ref(v_k_5518_);
v_a_5674_ = lean_ctor_get(v___x_5661_, 0);
v_isSharedCheck_5681_ = !lean_is_exclusive(v___x_5661_);
if (v_isSharedCheck_5681_ == 0)
{
v___x_5676_ = v___x_5661_;
v_isShared_5677_ = v_isSharedCheck_5681_;
goto v_resetjp_5675_;
}
else
{
lean_inc(v_a_5674_);
lean_dec(v___x_5661_);
v___x_5676_ = lean_box(0);
v_isShared_5677_ = v_isSharedCheck_5681_;
goto v_resetjp_5675_;
}
v_resetjp_5675_:
{
lean_object* v___x_5679_; 
if (v_isShared_5677_ == 0)
{
v___x_5679_ = v___x_5676_;
goto v_reusejp_5678_;
}
else
{
lean_object* v_reuseFailAlloc_5680_; 
v_reuseFailAlloc_5680_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5680_, 0, v_a_5674_);
v___x_5679_ = v_reuseFailAlloc_5680_;
goto v_reusejp_5678_;
}
v_reusejp_5678_:
{
return v___x_5679_;
}
}
}
}
}
}
else
{
lean_object* v___x_5682_; lean_object* v___x_5684_; 
lean_dec_ref(v_h_5519_);
lean_dec_ref(v_k_5518_);
lean_dec(v_v_5517_);
lean_dec(v_u_5516_);
v___x_5682_ = lean_box(0);
if (v_isShared_5612_ == 0)
{
lean_ctor_set(v___x_5611_, 0, v___x_5682_);
v___x_5684_ = v___x_5611_;
goto v_reusejp_5683_;
}
else
{
lean_object* v_reuseFailAlloc_5685_; 
v_reuseFailAlloc_5685_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5685_, 0, v___x_5682_);
v___x_5684_ = v_reuseFailAlloc_5685_;
goto v_reusejp_5683_;
}
v_reusejp_5683_:
{
return v___x_5684_;
}
}
}
}
else
{
lean_object* v_a_5687_; lean_object* v___x_5689_; uint8_t v_isShared_5690_; uint8_t v_isSharedCheck_5694_; 
lean_dec_ref(v_h_5519_);
lean_dec_ref(v_k_5518_);
lean_dec(v_v_5517_);
lean_dec(v_u_5516_);
v_a_5687_ = lean_ctor_get(v___x_5608_, 0);
v_isSharedCheck_5694_ = !lean_is_exclusive(v___x_5608_);
if (v_isSharedCheck_5694_ == 0)
{
v___x_5689_ = v___x_5608_;
v_isShared_5690_ = v_isSharedCheck_5694_;
goto v_resetjp_5688_;
}
else
{
lean_inc(v_a_5687_);
lean_dec(v___x_5608_);
v___x_5689_ = lean_box(0);
v_isShared_5690_ = v_isSharedCheck_5694_;
goto v_resetjp_5688_;
}
v_resetjp_5688_:
{
lean_object* v___x_5692_; 
if (v_isShared_5690_ == 0)
{
v___x_5692_ = v___x_5689_;
goto v_reusejp_5691_;
}
else
{
lean_object* v_reuseFailAlloc_5693_; 
v_reuseFailAlloc_5693_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5693_, 0, v_a_5687_);
v___x_5692_ = v_reuseFailAlloc_5693_;
goto v_reusejp_5691_;
}
v_reusejp_5691_:
{
return v___x_5692_;
}
}
}
v___jp_5532_:
{
lean_object* v___x_5544_; 
v___x_5544_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_isShorter___redArg(v_u_5516_, v_v_5517_, v_k_5518_, v___y_5533_, v___y_5534_, v___y_5542_);
if (lean_obj_tag(v___x_5544_) == 0)
{
lean_object* v_a_5545_; lean_object* v___x_5547_; uint8_t v_isShared_5548_; uint8_t v_isSharedCheck_5561_; 
v_a_5545_ = lean_ctor_get(v___x_5544_, 0);
v_isSharedCheck_5561_ = !lean_is_exclusive(v___x_5544_);
if (v_isSharedCheck_5561_ == 0)
{
v___x_5547_ = v___x_5544_;
v_isShared_5548_ = v_isSharedCheck_5561_;
goto v_resetjp_5546_;
}
else
{
lean_inc(v_a_5545_);
lean_dec(v___x_5544_);
v___x_5547_ = lean_box(0);
v_isShared_5548_ = v_isSharedCheck_5561_;
goto v_resetjp_5546_;
}
v_resetjp_5546_:
{
uint8_t v___x_5549_; 
v___x_5549_ = lean_unbox(v_a_5545_);
lean_dec(v_a_5545_);
if (v___x_5549_ == 0)
{
lean_object* v___x_5550_; lean_object* v___x_5552_; 
lean_dec_ref(v_h_5519_);
lean_dec_ref(v_k_5518_);
lean_dec(v_v_5517_);
lean_dec(v_u_5516_);
v___x_5550_ = lean_box(0);
if (v_isShared_5548_ == 0)
{
lean_ctor_set(v___x_5547_, 0, v___x_5550_);
v___x_5552_ = v___x_5547_;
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
else
{
lean_object* v___x_5554_; 
lean_del_object(v___x_5547_);
lean_inc_ref(v_k_5518_);
lean_inc(v_v_5517_);
lean_inc(v_u_5516_);
v___x_5554_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setDist___redArg(v_u_5516_, v_v_5517_, v_k_5518_, v___y_5533_, v___y_5534_);
if (lean_obj_tag(v___x_5554_) == 0)
{
lean_object* v___x_5555_; lean_object* v___x_5556_; 
lean_dec_ref_known(v___x_5554_, 1);
lean_inc_ref(v_k_5518_);
lean_inc_n(v_u_5516_, 2);
v___x_5555_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_5555_, 0, v_u_5516_);
lean_ctor_set(v___x_5555_, 1, v_k_5518_);
lean_ctor_set(v___x_5555_, 2, v_h_5519_);
lean_inc(v_v_5517_);
v___x_5556_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setProof___redArg(v_u_5516_, v_v_5517_, v___x_5555_, v___y_5533_, v___y_5534_);
if (lean_obj_tag(v___x_5556_) == 0)
{
lean_object* v___x_5557_; 
lean_dec_ref_known(v___x_5556_, 1);
lean_inc(v_v_5517_);
lean_inc(v_u_5516_);
v___x_5557_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagate(v_u_5516_, v_v_5517_, v_k_5518_, v___y_5533_, v___y_5534_, v___y_5535_, v___y_5536_, v___y_5537_, v___y_5538_, v___y_5539_, v___y_5540_, v___y_5541_, v___y_5542_, v___y_5543_);
if (lean_obj_tag(v___x_5557_) == 0)
{
lean_object* v___x_5558_; 
lean_dec_ref_known(v___x_5557_, 1);
lean_inc_ref(v_k_5518_);
lean_inc(v_v_5517_);
lean_inc(v_u_5516_);
v___x_5558_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkToPropagateViaZero(v_u_5516_, v_v_5517_, v_k_5518_, v___y_5533_, v___y_5534_, v___y_5535_, v___y_5536_, v___y_5537_, v___y_5538_, v___y_5539_, v___y_5540_, v___y_5541_, v___y_5542_, v___y_5543_);
if (lean_obj_tag(v___x_5558_) == 0)
{
lean_object* v___x_5559_; 
lean_dec_ref_known(v___x_5558_, 1);
v___x_5559_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_addEdge_update(v_u_5516_, v_v_5517_, v_k_5518_, v___y_5533_, v___y_5534_, v___y_5535_, v___y_5536_, v___y_5537_, v___y_5538_, v___y_5539_, v___y_5540_, v___y_5541_, v___y_5542_, v___y_5543_);
if (lean_obj_tag(v___x_5559_) == 0)
{
lean_object* v___x_5560_; 
lean_dec_ref_known(v___x_5559_, 1);
v___x_5560_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagatePending(v___y_5533_, v___y_5534_, v___y_5535_, v___y_5536_, v___y_5537_, v___y_5538_, v___y_5539_, v___y_5540_, v___y_5541_, v___y_5542_, v___y_5543_);
return v___x_5560_;
}
else
{
return v___x_5559_;
}
}
else
{
lean_dec_ref(v_k_5518_);
lean_dec(v_v_5517_);
lean_dec(v_u_5516_);
return v___x_5558_;
}
}
else
{
lean_dec_ref(v_k_5518_);
lean_dec(v_v_5517_);
lean_dec(v_u_5516_);
return v___x_5557_;
}
}
else
{
lean_dec_ref(v_k_5518_);
lean_dec(v_v_5517_);
lean_dec(v_u_5516_);
return v___x_5556_;
}
}
else
{
lean_dec_ref(v_h_5519_);
lean_dec_ref(v_k_5518_);
lean_dec(v_v_5517_);
lean_dec(v_u_5516_);
return v___x_5554_;
}
}
}
}
else
{
lean_object* v_a_5562_; lean_object* v___x_5564_; uint8_t v_isShared_5565_; uint8_t v_isSharedCheck_5569_; 
lean_dec_ref(v_h_5519_);
lean_dec_ref(v_k_5518_);
lean_dec(v_v_5517_);
lean_dec(v_u_5516_);
v_a_5562_ = lean_ctor_get(v___x_5544_, 0);
v_isSharedCheck_5569_ = !lean_is_exclusive(v___x_5544_);
if (v_isSharedCheck_5569_ == 0)
{
v___x_5564_ = v___x_5544_;
v_isShared_5565_ = v_isSharedCheck_5569_;
goto v_resetjp_5563_;
}
else
{
lean_inc(v_a_5562_);
lean_dec(v___x_5544_);
v___x_5564_ = lean_box(0);
v_isShared_5565_ = v_isSharedCheck_5569_;
goto v_resetjp_5563_;
}
v_resetjp_5563_:
{
lean_object* v___x_5567_; 
if (v_isShared_5565_ == 0)
{
v___x_5567_ = v___x_5564_;
goto v_reusejp_5566_;
}
else
{
lean_object* v_reuseFailAlloc_5568_; 
v_reuseFailAlloc_5568_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5568_, 0, v_a_5562_);
v___x_5567_ = v_reuseFailAlloc_5568_;
goto v_reusejp_5566_;
}
v_reusejp_5566_:
{
return v___x_5567_;
}
}
}
}
v___jp_5570_:
{
lean_object* v___x_5582_; 
v___x_5582_ = l_Lean_Meta_Grind_Order_getDist_x3f___redArg(v_v_5517_, v_u_5516_, v___y_5571_, v___y_5572_, v___y_5580_);
if (lean_obj_tag(v___x_5582_) == 0)
{
lean_object* v_a_5583_; 
v_a_5583_ = lean_ctor_get(v___x_5582_, 0);
lean_inc(v_a_5583_);
lean_dec_ref_known(v___x_5582_, 1);
if (lean_obj_tag(v_a_5583_) == 1)
{
lean_object* v_val_5584_; lean_object* v___x_5585_; uint8_t v___x_5586_; 
v_val_5584_ = lean_ctor_get(v_a_5583_, 0);
lean_inc_n(v_val_5584_, 2);
lean_dec_ref_known(v_a_5583_, 1);
v___x_5585_ = l_Lean_Meta_Grind_Order_Weight_add(v_k_5518_, v_val_5584_);
v___x_5586_ = l_Lean_Meta_Grind_Order_Weight_isNeg(v___x_5585_);
lean_dec_ref(v___x_5585_);
if (v___x_5586_ == 0)
{
lean_dec(v_val_5584_);
v___y_5533_ = v___y_5571_;
v___y_5534_ = v___y_5572_;
v___y_5535_ = v___y_5573_;
v___y_5536_ = v___y_5574_;
v___y_5537_ = v___y_5575_;
v___y_5538_ = v___y_5576_;
v___y_5539_ = v___y_5577_;
v___y_5540_ = v___y_5578_;
v___y_5541_ = v___y_5579_;
v___y_5542_ = v___y_5580_;
v___y_5543_ = v___y_5581_;
goto v___jp_5532_;
}
else
{
lean_object* v___x_5587_; 
v___x_5587_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_setUnsat(v_u_5516_, v_v_5517_, v_k_5518_, v_h_5519_, v_val_5584_, v___y_5571_, v___y_5572_, v___y_5573_, v___y_5574_, v___y_5575_, v___y_5576_, v___y_5577_, v___y_5578_, v___y_5579_, v___y_5580_, v___y_5581_);
lean_dec(v_val_5584_);
lean_dec_ref(v_k_5518_);
lean_dec(v_v_5517_);
lean_dec(v_u_5516_);
if (lean_obj_tag(v___x_5587_) == 0)
{
lean_object* v___x_5589_; uint8_t v_isShared_5590_; uint8_t v_isSharedCheck_5595_; 
v_isSharedCheck_5595_ = !lean_is_exclusive(v___x_5587_);
if (v_isSharedCheck_5595_ == 0)
{
lean_object* v_unused_5596_; 
v_unused_5596_ = lean_ctor_get(v___x_5587_, 0);
lean_dec(v_unused_5596_);
v___x_5589_ = v___x_5587_;
v_isShared_5590_ = v_isSharedCheck_5595_;
goto v_resetjp_5588_;
}
else
{
lean_dec(v___x_5587_);
v___x_5589_ = lean_box(0);
v_isShared_5590_ = v_isSharedCheck_5595_;
goto v_resetjp_5588_;
}
v_resetjp_5588_:
{
lean_object* v___x_5591_; lean_object* v___x_5593_; 
v___x_5591_ = lean_box(0);
if (v_isShared_5590_ == 0)
{
lean_ctor_set(v___x_5589_, 0, v___x_5591_);
v___x_5593_ = v___x_5589_;
goto v_reusejp_5592_;
}
else
{
lean_object* v_reuseFailAlloc_5594_; 
v_reuseFailAlloc_5594_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5594_, 0, v___x_5591_);
v___x_5593_ = v_reuseFailAlloc_5594_;
goto v_reusejp_5592_;
}
v_reusejp_5592_:
{
return v___x_5593_;
}
}
}
else
{
return v___x_5587_;
}
}
}
else
{
lean_dec(v_a_5583_);
v___y_5533_ = v___y_5571_;
v___y_5534_ = v___y_5572_;
v___y_5535_ = v___y_5573_;
v___y_5536_ = v___y_5574_;
v___y_5537_ = v___y_5575_;
v___y_5538_ = v___y_5576_;
v___y_5539_ = v___y_5577_;
v___y_5540_ = v___y_5578_;
v___y_5541_ = v___y_5579_;
v___y_5542_ = v___y_5580_;
v___y_5543_ = v___y_5581_;
goto v___jp_5532_;
}
}
else
{
lean_object* v_a_5597_; lean_object* v___x_5599_; uint8_t v_isShared_5600_; uint8_t v_isSharedCheck_5604_; 
lean_dec_ref(v_h_5519_);
lean_dec_ref(v_k_5518_);
lean_dec(v_v_5517_);
lean_dec(v_u_5516_);
v_a_5597_ = lean_ctor_get(v___x_5582_, 0);
v_isSharedCheck_5604_ = !lean_is_exclusive(v___x_5582_);
if (v_isSharedCheck_5604_ == 0)
{
v___x_5599_ = v___x_5582_;
v_isShared_5600_ = v_isSharedCheck_5604_;
goto v_resetjp_5598_;
}
else
{
lean_inc(v_a_5597_);
lean_dec(v___x_5582_);
v___x_5599_ = lean_box(0);
v_isShared_5600_ = v_isSharedCheck_5604_;
goto v_resetjp_5598_;
}
v_resetjp_5598_:
{
lean_object* v___x_5602_; 
if (v_isShared_5600_ == 0)
{
v___x_5602_ = v___x_5599_;
goto v_reusejp_5601_;
}
else
{
lean_object* v_reuseFailAlloc_5603_; 
v_reuseFailAlloc_5603_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5603_, 0, v_a_5597_);
v___x_5602_ = v_reuseFailAlloc_5603_;
goto v_reusejp_5601_;
}
v_reusejp_5601_:
{
return v___x_5602_;
}
}
}
}
v___jp_5605_:
{
lean_object* v___x_5606_; lean_object* v___x_5607_; 
v___x_5606_ = lean_box(0);
v___x_5607_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5607_, 0, v___x_5606_);
return v___x_5607_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Order_addEdge___boxed(lean_object* v_u_5695_, lean_object* v_v_5696_, lean_object* v_k_5697_, lean_object* v_h_5698_, lean_object* v_a_5699_, lean_object* v_a_5700_, lean_object* v_a_5701_, lean_object* v_a_5702_, lean_object* v_a_5703_, lean_object* v_a_5704_, lean_object* v_a_5705_, lean_object* v_a_5706_, lean_object* v_a_5707_, lean_object* v_a_5708_, lean_object* v_a_5709_, lean_object* v_a_5710_){
_start:
{
lean_object* v_res_5711_; 
v_res_5711_ = l_Lean_Meta_Grind_Order_addEdge(v_u_5695_, v_v_5696_, v_k_5697_, v_h_5698_, v_a_5699_, v_a_5700_, v_a_5701_, v_a_5702_, v_a_5703_, v_a_5704_, v_a_5705_, v_a_5706_, v_a_5707_, v_a_5708_, v_a_5709_);
lean_dec(v_a_5709_);
lean_dec_ref(v_a_5708_);
lean_dec(v_a_5707_);
lean_dec_ref(v_a_5706_);
lean_dec(v_a_5705_);
lean_dec_ref(v_a_5704_);
lean_dec(v_a_5703_);
lean_dec_ref(v_a_5702_);
lean_dec(v_a_5701_);
lean_dec(v_a_5700_);
lean_dec(v_a_5699_);
return v_res_5711_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqTrue___closed__2(void){
_start:
{
lean_object* v___x_5718_; lean_object* v___x_5719_; lean_object* v___x_5720_; 
v___x_5718_ = lean_box(0);
v___x_5719_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqTrue___closed__1));
v___x_5720_ = l_Lean_mkConst(v___x_5719_, v___x_5718_);
return v___x_5720_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqTrue___closed__5(void){
_start:
{
lean_object* v_cls_5726_; lean_object* v___x_5727_; lean_object* v___x_5728_; 
v_cls_5726_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqTrue___closed__4));
v___x_5727_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate___closed__6));
v___x_5728_ = l_Lean_Name_append(v___x_5727_, v_cls_5726_);
return v___x_5728_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqTrue(lean_object* v_c_5729_, lean_object* v_e_5730_, lean_object* v_he_5731_, lean_object* v_a_5732_, lean_object* v_a_5733_, lean_object* v_a_5734_, lean_object* v_a_5735_, lean_object* v_a_5736_, lean_object* v_a_5737_, lean_object* v_a_5738_, lean_object* v_a_5739_, lean_object* v_a_5740_, lean_object* v_a_5741_, lean_object* v_a_5742_){
_start:
{
lean_object* v_toCold_5744_; lean_object* v_options_5745_; lean_object* v_inheritedTraceOptions_5746_; uint8_t v_hasTrace_5747_; lean_object* v___y_5749_; lean_object* v___y_5750_; lean_object* v___y_5751_; lean_object* v___y_5752_; lean_object* v___y_5753_; lean_object* v___y_5754_; lean_object* v___y_5755_; lean_object* v___y_5756_; lean_object* v___y_5757_; lean_object* v___y_5758_; lean_object* v___y_5759_; lean_object* v___y_5760_; lean_object* v___y_5761_; lean_object* v___y_5762_; lean_object* v___y_5763_; uint8_t v___y_5764_; lean_object* v_h_5768_; lean_object* v___y_5769_; lean_object* v___y_5770_; lean_object* v___y_5771_; lean_object* v___y_5772_; lean_object* v___y_5773_; lean_object* v___y_5774_; lean_object* v___y_5775_; lean_object* v___y_5776_; lean_object* v___y_5777_; lean_object* v___y_5778_; lean_object* v___y_5779_; lean_object* v___y_5790_; lean_object* v___y_5791_; lean_object* v___y_5792_; lean_object* v___y_5793_; lean_object* v___y_5794_; lean_object* v___y_5795_; lean_object* v___y_5796_; lean_object* v___y_5797_; lean_object* v___y_5798_; lean_object* v___y_5799_; lean_object* v___y_5800_; 
v_toCold_5744_ = lean_ctor_get(v_a_5741_, 0);
v_options_5745_ = lean_ctor_get(v_toCold_5744_, 2);
v_inheritedTraceOptions_5746_ = lean_ctor_get(v_toCold_5744_, 11);
v_hasTrace_5747_ = lean_ctor_get_uint8(v_options_5745_, sizeof(void*)*1);
if (v_hasTrace_5747_ == 0)
{
v___y_5790_ = v_a_5732_;
v___y_5791_ = v_a_5733_;
v___y_5792_ = v_a_5734_;
v___y_5793_ = v_a_5735_;
v___y_5794_ = v_a_5736_;
v___y_5795_ = v_a_5737_;
v___y_5796_ = v_a_5738_;
v___y_5797_ = v_a_5739_;
v___y_5798_ = v_a_5740_;
v___y_5799_ = v_a_5741_;
v___y_5800_ = v_a_5742_;
goto v___jp_5789_;
}
else
{
lean_object* v_cls_5808_; lean_object* v___x_5809_; uint8_t v___x_5810_; 
v_cls_5808_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqTrue___closed__4));
v___x_5809_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqTrue___closed__5, &l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqTrue___closed__5_once, _init_l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqTrue___closed__5);
v___x_5810_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_5746_, v_options_5745_, v___x_5809_);
if (v___x_5810_ == 0)
{
v___y_5790_ = v_a_5732_;
v___y_5791_ = v_a_5733_;
v___y_5792_ = v_a_5734_;
v___y_5793_ = v_a_5735_;
v___y_5794_ = v_a_5736_;
v___y_5795_ = v_a_5737_;
v___y_5796_ = v_a_5738_;
v___y_5797_ = v_a_5739_;
v___y_5798_ = v_a_5740_;
v___y_5799_ = v_a_5741_;
v___y_5800_ = v_a_5742_;
goto v___jp_5789_;
}
else
{
lean_object* v___x_5811_; 
v___x_5811_ = l_Lean_Meta_Grind_Order_Cnstr_pp___redArg(v_c_5729_, v_a_5732_, v_a_5733_, v_a_5741_);
if (lean_obj_tag(v___x_5811_) == 0)
{
lean_object* v_a_5812_; lean_object* v___x_5813_; 
v_a_5812_ = lean_ctor_get(v___x_5811_, 0);
lean_inc(v_a_5812_);
lean_dec_ref_known(v___x_5811_, 1);
v___x_5813_ = l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate_spec__0___redArg(v_cls_5808_, v_a_5812_, v_a_5739_, v_a_5740_, v_a_5741_, v_a_5742_);
if (lean_obj_tag(v___x_5813_) == 0)
{
lean_dec_ref_known(v___x_5813_, 1);
v___y_5790_ = v_a_5732_;
v___y_5791_ = v_a_5733_;
v___y_5792_ = v_a_5734_;
v___y_5793_ = v_a_5735_;
v___y_5794_ = v_a_5736_;
v___y_5795_ = v_a_5737_;
v___y_5796_ = v_a_5738_;
v___y_5797_ = v_a_5739_;
v___y_5798_ = v_a_5740_;
v___y_5799_ = v_a_5741_;
v___y_5800_ = v_a_5742_;
goto v___jp_5789_;
}
else
{
lean_dec_ref(v_he_5731_);
lean_dec_ref(v_e_5730_);
lean_dec_ref(v_c_5729_);
return v___x_5813_;
}
}
else
{
lean_object* v_a_5814_; lean_object* v___x_5816_; uint8_t v_isShared_5817_; uint8_t v_isSharedCheck_5821_; 
lean_dec_ref(v_he_5731_);
lean_dec_ref(v_e_5730_);
lean_dec_ref(v_c_5729_);
v_a_5814_ = lean_ctor_get(v___x_5811_, 0);
v_isSharedCheck_5821_ = !lean_is_exclusive(v___x_5811_);
if (v_isSharedCheck_5821_ == 0)
{
v___x_5816_ = v___x_5811_;
v_isShared_5817_ = v_isSharedCheck_5821_;
goto v_resetjp_5815_;
}
else
{
lean_inc(v_a_5814_);
lean_dec(v___x_5811_);
v___x_5816_ = lean_box(0);
v_isShared_5817_ = v_isSharedCheck_5821_;
goto v_resetjp_5815_;
}
v_resetjp_5815_:
{
lean_object* v___x_5819_; 
if (v_isShared_5817_ == 0)
{
v___x_5819_ = v___x_5816_;
goto v_reusejp_5818_;
}
else
{
lean_object* v_reuseFailAlloc_5820_; 
v_reuseFailAlloc_5820_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5820_, 0, v_a_5814_);
v___x_5819_ = v_reuseFailAlloc_5820_;
goto v_reusejp_5818_;
}
v_reusejp_5818_:
{
return v___x_5819_;
}
}
}
}
}
v___jp_5748_:
{
lean_object* v___x_5765_; lean_object* v___x_5766_; 
v___x_5765_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_5765_, 0, v___y_5755_);
lean_ctor_set_uint8(v___x_5765_, sizeof(void*)*1, v___y_5764_);
v___x_5766_ = l_Lean_Meta_Grind_Order_addEdge(v___y_5759_, v___y_5762_, v___x_5765_, v___y_5763_, v___y_5750_, v___y_5752_, v___y_5757_, v___y_5760_, v___y_5761_, v___y_5756_, v___y_5758_, v___y_5754_, v___y_5749_, v___y_5753_, v___y_5751_);
return v___x_5766_;
}
v___jp_5767_:
{
uint8_t v_kind_5780_; 
v_kind_5780_ = lean_ctor_get_uint8(v_c_5729_, sizeof(void*)*5);
if (v_kind_5780_ == 1)
{
lean_object* v_u_5781_; lean_object* v_v_5782_; lean_object* v_k_5783_; uint8_t v___x_5784_; 
v_u_5781_ = lean_ctor_get(v_c_5729_, 0);
lean_inc(v_u_5781_);
v_v_5782_ = lean_ctor_get(v_c_5729_, 1);
lean_inc(v_v_5782_);
v_k_5783_ = lean_ctor_get(v_c_5729_, 2);
lean_inc(v_k_5783_);
lean_dec_ref(v_c_5729_);
v___x_5784_ = 1;
v___y_5749_ = v___y_5777_;
v___y_5750_ = v___y_5769_;
v___y_5751_ = v___y_5779_;
v___y_5752_ = v___y_5770_;
v___y_5753_ = v___y_5778_;
v___y_5754_ = v___y_5776_;
v___y_5755_ = v_k_5783_;
v___y_5756_ = v___y_5774_;
v___y_5757_ = v___y_5771_;
v___y_5758_ = v___y_5775_;
v___y_5759_ = v_u_5781_;
v___y_5760_ = v___y_5772_;
v___y_5761_ = v___y_5773_;
v___y_5762_ = v_v_5782_;
v___y_5763_ = v_h_5768_;
v___y_5764_ = v___x_5784_;
goto v___jp_5748_;
}
else
{
lean_object* v_u_5785_; lean_object* v_v_5786_; lean_object* v_k_5787_; uint8_t v___x_5788_; 
v_u_5785_ = lean_ctor_get(v_c_5729_, 0);
lean_inc(v_u_5785_);
v_v_5786_ = lean_ctor_get(v_c_5729_, 1);
lean_inc(v_v_5786_);
v_k_5787_ = lean_ctor_get(v_c_5729_, 2);
lean_inc(v_k_5787_);
lean_dec_ref(v_c_5729_);
v___x_5788_ = 0;
v___y_5749_ = v___y_5777_;
v___y_5750_ = v___y_5769_;
v___y_5751_ = v___y_5779_;
v___y_5752_ = v___y_5770_;
v___y_5753_ = v___y_5778_;
v___y_5754_ = v___y_5776_;
v___y_5755_ = v_k_5787_;
v___y_5756_ = v___y_5774_;
v___y_5757_ = v___y_5771_;
v___y_5758_ = v___y_5775_;
v___y_5759_ = v_u_5785_;
v___y_5760_ = v___y_5772_;
v___y_5761_ = v___y_5773_;
v___y_5762_ = v_v_5786_;
v___y_5763_ = v_h_5768_;
v___y_5764_ = v___x_5788_;
goto v___jp_5748_;
}
}
v___jp_5789_:
{
lean_object* v_h_x3f_5801_; 
v_h_x3f_5801_ = lean_ctor_get(v_c_5729_, 4);
if (lean_obj_tag(v_h_x3f_5801_) == 1)
{
lean_object* v_e_5802_; lean_object* v_val_5803_; lean_object* v___x_5804_; lean_object* v___x_5805_; lean_object* v___x_5806_; 
v_e_5802_ = lean_ctor_get(v_c_5729_, 3);
v_val_5803_ = lean_ctor_get(v_h_x3f_5801_, 0);
v___x_5804_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqTrue___closed__2, &l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqTrue___closed__2_once, _init_l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqTrue___closed__2);
lean_inc_ref(v_e_5730_);
v___x_5805_ = l_Lean_Meta_mkOfEqTrueCore(v_e_5730_, v_he_5731_);
lean_inc(v_val_5803_);
lean_inc_ref(v_e_5802_);
v___x_5806_ = l_Lean_mkApp4(v___x_5804_, v_e_5730_, v_e_5802_, v_val_5803_, v___x_5805_);
v_h_5768_ = v___x_5806_;
v___y_5769_ = v___y_5790_;
v___y_5770_ = v___y_5791_;
v___y_5771_ = v___y_5792_;
v___y_5772_ = v___y_5793_;
v___y_5773_ = v___y_5794_;
v___y_5774_ = v___y_5795_;
v___y_5775_ = v___y_5796_;
v___y_5776_ = v___y_5797_;
v___y_5777_ = v___y_5798_;
v___y_5778_ = v___y_5799_;
v___y_5779_ = v___y_5800_;
goto v___jp_5767_;
}
else
{
lean_object* v___x_5807_; 
v___x_5807_ = l_Lean_Meta_mkOfEqTrueCore(v_e_5730_, v_he_5731_);
v_h_5768_ = v___x_5807_;
v___y_5769_ = v___y_5790_;
v___y_5770_ = v___y_5791_;
v___y_5771_ = v___y_5792_;
v___y_5772_ = v___y_5793_;
v___y_5773_ = v___y_5794_;
v___y_5774_ = v___y_5795_;
v___y_5775_ = v___y_5796_;
v___y_5776_ = v___y_5797_;
v___y_5777_ = v___y_5798_;
v___y_5778_ = v___y_5799_;
v___y_5779_ = v___y_5800_;
goto v___jp_5767_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqTrue___boxed(lean_object* v_c_5822_, lean_object* v_e_5823_, lean_object* v_he_5824_, lean_object* v_a_5825_, lean_object* v_a_5826_, lean_object* v_a_5827_, lean_object* v_a_5828_, lean_object* v_a_5829_, lean_object* v_a_5830_, lean_object* v_a_5831_, lean_object* v_a_5832_, lean_object* v_a_5833_, lean_object* v_a_5834_, lean_object* v_a_5835_, lean_object* v_a_5836_){
_start:
{
lean_object* v_res_5837_; 
v_res_5837_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqTrue(v_c_5822_, v_e_5823_, v_he_5824_, v_a_5825_, v_a_5826_, v_a_5827_, v_a_5828_, v_a_5829_, v_a_5830_, v_a_5831_, v_a_5832_, v_a_5833_, v_a_5834_, v_a_5835_);
lean_dec(v_a_5835_);
lean_dec_ref(v_a_5834_);
lean_dec(v_a_5833_);
lean_dec_ref(v_a_5832_);
lean_dec(v_a_5831_);
lean_dec_ref(v_a_5830_);
lean_dec(v_a_5829_);
lean_dec_ref(v_a_5828_);
lean_dec(v_a_5827_);
lean_dec(v_a_5826_);
lean_dec(v_a_5825_);
return v_res_5837_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__2(void){
_start:
{
lean_object* v___x_5844_; lean_object* v___x_5845_; lean_object* v___x_5846_; 
v___x_5844_ = lean_box(0);
v___x_5845_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__1));
v___x_5846_ = l_Lean_mkConst(v___x_5845_, v___x_5844_);
return v___x_5846_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__3(void){
_start:
{
lean_object* v___x_5847_; lean_object* v___x_5848_; 
v___x_5847_ = lean_unsigned_to_nat(1u);
v___x_5848_ = lean_nat_to_int(v___x_5847_);
return v___x_5848_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__7(void){
_start:
{
lean_object* v___x_5854_; lean_object* v___x_5855_; 
v___x_5854_ = lean_unsigned_to_nat(0u);
v___x_5855_ = l_Lean_Level_ofNat(v___x_5854_);
return v___x_5855_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__8(void){
_start:
{
lean_object* v___x_5856_; lean_object* v___x_5857_; lean_object* v___x_5858_; 
v___x_5856_ = lean_box(0);
v___x_5857_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__7, &l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__7_once, _init_l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__7);
v___x_5858_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5858_, 0, v___x_5857_);
lean_ctor_set(v___x_5858_, 1, v___x_5856_);
return v___x_5858_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__9(void){
_start:
{
lean_object* v___x_5859_; lean_object* v___x_5860_; lean_object* v___x_5861_; 
v___x_5859_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__8, &l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__8_once, _init_l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__8);
v___x_5860_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__6));
v___x_5861_ = l_Lean_Expr_const___override(v___x_5860_, v___x_5859_);
return v___x_5861_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__12(void){
_start:
{
lean_object* v___x_5865_; lean_object* v___x_5866_; lean_object* v___x_5867_; 
v___x_5865_ = lean_box(0);
v___x_5866_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__11));
v___x_5867_ = l_Lean_Expr_const___override(v___x_5866_, v___x_5865_);
return v___x_5867_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__15(void){
_start:
{
lean_object* v___x_5872_; lean_object* v___x_5873_; lean_object* v___x_5874_; 
v___x_5872_ = lean_box(0);
v___x_5873_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__14));
v___x_5874_ = l_Lean_Expr_const___override(v___x_5873_, v___x_5872_);
return v___x_5874_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__28(void){
_start:
{
lean_object* v___x_5911_; lean_object* v___x_5912_; lean_object* v___x_5913_; 
v___x_5911_ = lean_box(0);
v___x_5912_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__27));
v___x_5913_ = l_Lean_mkConst(v___x_5912_, v___x_5911_);
return v___x_5913_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__30(void){
_start:
{
lean_object* v___x_5915_; lean_object* v___x_5916_; 
v___x_5915_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__29));
v___x_5916_ = l_Lean_stringToMessageData(v___x_5915_);
return v___x_5916_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse(lean_object* v_c_5917_, lean_object* v_e_5918_, lean_object* v_he_5919_, lean_object* v_a_5920_, lean_object* v_a_5921_, lean_object* v_a_5922_, lean_object* v_a_5923_, lean_object* v_a_5924_, lean_object* v_a_5925_, lean_object* v_a_5926_, lean_object* v_a_5927_, lean_object* v_a_5928_, lean_object* v_a_5929_, lean_object* v_a_5930_){
_start:
{
lean_object* v___y_5933_; lean_object* v___y_5934_; lean_object* v_k_x27_5935_; lean_object* v_h_5936_; uint8_t v_strict_5937_; lean_object* v___y_5938_; lean_object* v___y_5939_; lean_object* v___y_5940_; lean_object* v___y_5941_; lean_object* v___y_5942_; lean_object* v___y_5943_; lean_object* v___y_5944_; lean_object* v___y_5945_; lean_object* v___y_5946_; lean_object* v___y_5947_; lean_object* v___y_5948_; lean_object* v___y_5952_; lean_object* v___y_5953_; lean_object* v___y_5954_; lean_object* v___y_5955_; lean_object* v___y_5956_; lean_object* v___y_5957_; lean_object* v___y_5958_; lean_object* v___y_5959_; lean_object* v___y_5960_; lean_object* v___y_5961_; lean_object* v___y_5962_; lean_object* v___y_5963_; lean_object* v___y_5964_; lean_object* v___y_5965_; lean_object* v___y_5966_; lean_object* v___y_5967_; lean_object* v___y_5968_; lean_object* v___y_5969_; lean_object* v___y_5970_; lean_object* v___y_5971_; lean_object* v___y_5972_; lean_object* v___y_5976_; lean_object* v___y_5977_; lean_object* v___y_5978_; lean_object* v___y_5979_; lean_object* v___y_5980_; lean_object* v___y_5981_; lean_object* v___y_5982_; lean_object* v___y_5983_; lean_object* v___y_5984_; lean_object* v___y_5985_; lean_object* v___y_5986_; lean_object* v___y_5987_; lean_object* v___y_5988_; lean_object* v___y_5989_; lean_object* v___y_5990_; lean_object* v___y_5991_; lean_object* v___y_5992_; uint8_t v___y_5993_; lean_object* v___x_6039_; 
v___x_6039_ = l_Lean_Meta_Grind_Order_isLinearPreorder(v_a_5920_, v_a_5921_, v_a_5922_, v_a_5923_, v_a_5924_, v_a_5925_, v_a_5926_, v_a_5927_, v_a_5928_, v_a_5929_, v_a_5930_);
if (lean_obj_tag(v___x_6039_) == 0)
{
lean_object* v_a_6040_; lean_object* v___x_6042_; uint8_t v_isShared_6043_; uint8_t v_isSharedCheck_6362_; 
v_a_6040_ = lean_ctor_get(v___x_6039_, 0);
v_isSharedCheck_6362_ = !lean_is_exclusive(v___x_6039_);
if (v_isSharedCheck_6362_ == 0)
{
v___x_6042_ = v___x_6039_;
v_isShared_6043_ = v_isSharedCheck_6362_;
goto v_resetjp_6041_;
}
else
{
lean_inc(v_a_6040_);
lean_dec(v___x_6039_);
v___x_6042_ = lean_box(0);
v_isShared_6043_ = v_isSharedCheck_6362_;
goto v_resetjp_6041_;
}
v_resetjp_6041_:
{
uint8_t v___x_6044_; 
v___x_6044_ = lean_unbox(v_a_6040_);
if (v___x_6044_ == 0)
{
lean_object* v___x_6045_; lean_object* v___x_6047_; 
lean_dec(v_a_6040_);
lean_dec_ref(v_he_5919_);
lean_dec_ref(v_e_5918_);
lean_dec_ref(v_c_5917_);
v___x_6045_ = lean_box(0);
if (v_isShared_6043_ == 0)
{
lean_ctor_set(v___x_6042_, 0, v___x_6045_);
v___x_6047_ = v___x_6042_;
goto v_reusejp_6046_;
}
else
{
lean_object* v_reuseFailAlloc_6048_; 
v_reuseFailAlloc_6048_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6048_, 0, v___x_6045_);
v___x_6047_ = v_reuseFailAlloc_6048_;
goto v_reusejp_6046_;
}
v_reusejp_6046_:
{
return v___x_6047_;
}
}
else
{
lean_object* v_toCold_6049_; lean_object* v_options_6050_; lean_object* v_inheritedTraceOptions_6051_; uint8_t v_hasTrace_6052_; lean_object* v___y_6054_; lean_object* v___y_6055_; lean_object* v___y_6056_; lean_object* v___y_6057_; lean_object* v___y_6058_; lean_object* v___y_6059_; lean_object* v___y_6060_; lean_object* v___y_6061_; lean_object* v___y_6062_; lean_object* v___y_6063_; lean_object* v___y_6064_; lean_object* v___y_6065_; lean_object* v___y_6066_; lean_object* v___y_6067_; lean_object* v___y_6068_; lean_object* v___y_6069_; uint8_t v___y_6070_; lean_object* v___y_6071_; lean_object* v___y_6072_; lean_object* v___y_6073_; lean_object* v___y_6074_; lean_object* v___y_6080_; lean_object* v___y_6081_; lean_object* v___y_6082_; lean_object* v___y_6083_; lean_object* v___y_6084_; lean_object* v___y_6085_; lean_object* v___y_6086_; lean_object* v___y_6087_; lean_object* v___y_6088_; lean_object* v___y_6089_; lean_object* v___y_6090_; lean_object* v___y_6091_; lean_object* v___y_6092_; lean_object* v___y_6093_; lean_object* v___y_6094_; uint8_t v___y_6095_; lean_object* v___y_6096_; lean_object* v___y_6097_; lean_object* v___y_6098_; lean_object* v___y_6099_; lean_object* v___y_6112_; lean_object* v___y_6113_; lean_object* v___y_6114_; lean_object* v___y_6115_; lean_object* v___y_6116_; lean_object* v___y_6117_; lean_object* v___y_6118_; lean_object* v___y_6119_; lean_object* v___y_6120_; lean_object* v___y_6121_; lean_object* v___y_6122_; lean_object* v___y_6123_; lean_object* v___y_6124_; uint8_t v___y_6125_; lean_object* v___y_6126_; lean_object* v___y_6127_; lean_object* v___y_6128_; lean_object* v_h_6171_; lean_object* v___y_6172_; lean_object* v___y_6173_; lean_object* v___y_6174_; lean_object* v___y_6175_; lean_object* v___y_6176_; lean_object* v___y_6177_; lean_object* v___y_6178_; lean_object* v___y_6179_; lean_object* v___y_6180_; lean_object* v___y_6181_; lean_object* v___y_6182_; lean_object* v___y_6328_; lean_object* v___y_6329_; lean_object* v___y_6330_; lean_object* v___y_6331_; lean_object* v___y_6332_; lean_object* v___y_6333_; lean_object* v___y_6334_; lean_object* v___y_6335_; lean_object* v___y_6336_; lean_object* v___y_6337_; lean_object* v___y_6338_; 
lean_del_object(v___x_6042_);
v_toCold_6049_ = lean_ctor_get(v_a_5929_, 0);
v_options_6050_ = lean_ctor_get(v_toCold_6049_, 2);
v_inheritedTraceOptions_6051_ = lean_ctor_get(v_toCold_6049_, 11);
v_hasTrace_6052_ = lean_ctor_get_uint8(v_options_6050_, sizeof(void*)*1);
if (v_hasTrace_6052_ == 0)
{
v___y_6328_ = v_a_5920_;
v___y_6329_ = v_a_5921_;
v___y_6330_ = v_a_5922_;
v___y_6331_ = v_a_5923_;
v___y_6332_ = v_a_5924_;
v___y_6333_ = v_a_5925_;
v___y_6334_ = v_a_5926_;
v___y_6335_ = v_a_5927_;
v___y_6336_ = v_a_5928_;
v___y_6337_ = v_a_5929_;
v___y_6338_ = v_a_5930_;
goto v___jp_6327_;
}
else
{
lean_object* v___x_6346_; lean_object* v___x_6347_; uint8_t v___x_6348_; 
v___x_6346_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqTrue___closed__4));
v___x_6347_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqTrue___closed__5, &l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqTrue___closed__5_once, _init_l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqTrue___closed__5);
v___x_6348_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_6051_, v_options_6050_, v___x_6347_);
if (v___x_6348_ == 0)
{
v___y_6328_ = v_a_5920_;
v___y_6329_ = v_a_5921_;
v___y_6330_ = v_a_5922_;
v___y_6331_ = v_a_5923_;
v___y_6332_ = v_a_5924_;
v___y_6333_ = v_a_5925_;
v___y_6334_ = v_a_5926_;
v___y_6335_ = v_a_5927_;
v___y_6336_ = v_a_5928_;
v___y_6337_ = v_a_5929_;
v___y_6338_ = v_a_5930_;
goto v___jp_6327_;
}
else
{
lean_object* v___x_6349_; 
v___x_6349_ = l_Lean_Meta_Grind_Order_Cnstr_pp___redArg(v_c_5917_, v_a_5920_, v_a_5921_, v_a_5929_);
if (lean_obj_tag(v___x_6349_) == 0)
{
lean_object* v_a_6350_; lean_object* v___x_6351_; lean_object* v___x_6352_; lean_object* v___x_6353_; 
v_a_6350_ = lean_ctor_get(v___x_6349_, 0);
lean_inc(v_a_6350_);
lean_dec_ref_known(v___x_6349_, 1);
v___x_6351_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__30, &l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__30_once, _init_l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__30);
v___x_6352_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_6352_, 0, v___x_6351_);
lean_ctor_set(v___x_6352_, 1, v_a_6350_);
v___x_6353_ = l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate_spec__0___redArg(v___x_6346_, v___x_6352_, v_a_5927_, v_a_5928_, v_a_5929_, v_a_5930_);
if (lean_obj_tag(v___x_6353_) == 0)
{
lean_dec_ref_known(v___x_6353_, 1);
v___y_6328_ = v_a_5920_;
v___y_6329_ = v_a_5921_;
v___y_6330_ = v_a_5922_;
v___y_6331_ = v_a_5923_;
v___y_6332_ = v_a_5924_;
v___y_6333_ = v_a_5925_;
v___y_6334_ = v_a_5926_;
v___y_6335_ = v_a_5927_;
v___y_6336_ = v_a_5928_;
v___y_6337_ = v_a_5929_;
v___y_6338_ = v_a_5930_;
goto v___jp_6327_;
}
else
{
lean_dec(v_a_6040_);
lean_dec_ref(v_he_5919_);
lean_dec_ref(v_e_5918_);
lean_dec_ref(v_c_5917_);
return v___x_6353_;
}
}
else
{
lean_object* v_a_6354_; lean_object* v___x_6356_; uint8_t v_isShared_6357_; uint8_t v_isSharedCheck_6361_; 
lean_dec(v_a_6040_);
lean_dec_ref(v_he_5919_);
lean_dec_ref(v_e_5918_);
lean_dec_ref(v_c_5917_);
v_a_6354_ = lean_ctor_get(v___x_6349_, 0);
v_isSharedCheck_6361_ = !lean_is_exclusive(v___x_6349_);
if (v_isSharedCheck_6361_ == 0)
{
v___x_6356_ = v___x_6349_;
v_isShared_6357_ = v_isSharedCheck_6361_;
goto v_resetjp_6355_;
}
else
{
lean_inc(v_a_6354_);
lean_dec(v___x_6349_);
v___x_6356_ = lean_box(0);
v_isShared_6357_ = v_isSharedCheck_6361_;
goto v_resetjp_6355_;
}
v_resetjp_6355_:
{
lean_object* v___x_6359_; 
if (v_isShared_6357_ == 0)
{
v___x_6359_ = v___x_6356_;
goto v_reusejp_6358_;
}
else
{
lean_object* v_reuseFailAlloc_6360_; 
v_reuseFailAlloc_6360_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6360_, 0, v_a_6354_);
v___x_6359_ = v_reuseFailAlloc_6360_;
goto v_reusejp_6358_;
}
v_reusejp_6358_:
{
return v___x_6359_;
}
}
}
}
}
v___jp_6053_:
{
lean_object* v___x_6075_; lean_object* v___x_6076_; 
v___x_6075_ = l_Lean_eagerReflBoolTrue;
lean_inc_ref(v___y_6074_);
v___x_6076_ = l_Lean_mkApp6(v___y_6066_, v___y_6073_, v___y_6056_, v___y_6058_, v___y_6074_, v___x_6075_, v___y_6069_);
if (v___y_6070_ == 0)
{
uint8_t v___x_6077_; 
v___x_6077_ = lean_unbox(v_a_6040_);
lean_dec(v_a_6040_);
v___y_5976_ = v___y_6054_;
v___y_5977_ = v___y_6055_;
v___y_5978_ = v___y_6057_;
v___y_5979_ = v___y_6059_;
v___y_5980_ = v___y_6074_;
v___y_5981_ = v___y_6060_;
v___y_5982_ = v___y_6061_;
v___y_5983_ = v___y_6062_;
v___y_5984_ = v___y_6063_;
v___y_5985_ = v___y_6064_;
v___y_5986_ = v___y_6065_;
v___y_5987_ = v___x_6075_;
v___y_5988_ = v___y_6067_;
v___y_5989_ = v___y_6068_;
v___y_5990_ = v___y_6072_;
v___y_5991_ = v___x_6076_;
v___y_5992_ = v___y_6071_;
v___y_5993_ = v___x_6077_;
goto v___jp_5975_;
}
else
{
uint8_t v___x_6078_; 
lean_dec(v_a_6040_);
v___x_6078_ = 0;
v___y_5976_ = v___y_6054_;
v___y_5977_ = v___y_6055_;
v___y_5978_ = v___y_6057_;
v___y_5979_ = v___y_6059_;
v___y_5980_ = v___y_6074_;
v___y_5981_ = v___y_6060_;
v___y_5982_ = v___y_6061_;
v___y_5983_ = v___y_6062_;
v___y_5984_ = v___y_6063_;
v___y_5985_ = v___y_6064_;
v___y_5986_ = v___y_6065_;
v___y_5987_ = v___x_6075_;
v___y_5988_ = v___y_6067_;
v___y_5989_ = v___y_6068_;
v___y_5990_ = v___y_6072_;
v___y_5991_ = v___x_6076_;
v___y_5992_ = v___y_6071_;
v___y_5993_ = v___x_6078_;
goto v___jp_5975_;
}
}
v___jp_6079_:
{
lean_object* v___x_6100_; uint8_t v___x_6101_; 
v___x_6100_ = lean_obj_once(&l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0_spec__0_spec__2___redArg___usize___closed__0, &l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0_spec__0_spec__2___redArg___usize___closed__0_once, _init_l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0_spec__0_spec__2___redArg___usize___closed__0);
v___x_6101_ = lean_int_dec_le(v___x_6100_, v___y_6088_);
if (v___x_6101_ == 0)
{
lean_object* v___x_6102_; lean_object* v___x_6103_; lean_object* v___x_6104_; lean_object* v___x_6105_; lean_object* v___x_6106_; lean_object* v___x_6107_; lean_object* v___x_6108_; 
v___x_6102_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__9, &l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__9_once, _init_l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__9);
v___x_6103_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__12, &l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__12_once, _init_l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__12);
v___x_6104_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__15, &l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__15_once, _init_l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__15);
v___x_6105_ = lean_int_neg(v___y_6088_);
v___x_6106_ = l_Int_toNat(v___x_6105_);
lean_dec(v___x_6105_);
v___x_6107_ = l_Lean_instToExprInt_mkNat(v___x_6106_);
v___x_6108_ = l_Lean_mkApp3(v___x_6102_, v___x_6103_, v___x_6104_, v___x_6107_);
v___y_6054_ = v___y_6080_;
v___y_6055_ = v___y_6081_;
v___y_6056_ = v___y_6082_;
v___y_6057_ = v___y_6083_;
v___y_6058_ = v___y_6099_;
v___y_6059_ = v___y_6084_;
v___y_6060_ = v___y_6085_;
v___y_6061_ = v___y_6086_;
v___y_6062_ = v___y_6087_;
v___y_6063_ = v___y_6088_;
v___y_6064_ = v___y_6089_;
v___y_6065_ = v___y_6090_;
v___y_6066_ = v___y_6091_;
v___y_6067_ = v___y_6092_;
v___y_6068_ = v___y_6093_;
v___y_6069_ = v___y_6094_;
v___y_6070_ = v___y_6095_;
v___y_6071_ = v___y_6097_;
v___y_6072_ = v___y_6096_;
v___y_6073_ = v___y_6098_;
v___y_6074_ = v___x_6108_;
goto v___jp_6053_;
}
else
{
lean_object* v___x_6109_; lean_object* v___x_6110_; 
v___x_6109_ = l_Int_toNat(v___y_6088_);
v___x_6110_ = l_Lean_instToExprInt_mkNat(v___x_6109_);
v___y_6054_ = v___y_6080_;
v___y_6055_ = v___y_6081_;
v___y_6056_ = v___y_6082_;
v___y_6057_ = v___y_6083_;
v___y_6058_ = v___y_6099_;
v___y_6059_ = v___y_6084_;
v___y_6060_ = v___y_6085_;
v___y_6061_ = v___y_6086_;
v___y_6062_ = v___y_6087_;
v___y_6063_ = v___y_6088_;
v___y_6064_ = v___y_6089_;
v___y_6065_ = v___y_6090_;
v___y_6066_ = v___y_6091_;
v___y_6067_ = v___y_6092_;
v___y_6068_ = v___y_6093_;
v___y_6069_ = v___y_6094_;
v___y_6070_ = v___y_6095_;
v___y_6071_ = v___y_6097_;
v___y_6072_ = v___y_6096_;
v___y_6073_ = v___y_6098_;
v___y_6074_ = v___x_6110_;
goto v___jp_6053_;
}
}
v___jp_6111_:
{
lean_object* v___x_6129_; 
lean_inc(v___y_6128_);
v___x_6129_ = l_Lean_Meta_Grind_Order_mkLinearOrdRingPrefix(v___y_6128_, v___y_6116_, v___y_6112_, v___y_6114_, v___y_6115_, v___y_6117_, v___y_6127_, v___y_6113_, v___y_6122_, v___y_6123_, v___y_6118_, v___y_6120_);
if (lean_obj_tag(v___x_6129_) == 0)
{
lean_object* v_a_6130_; lean_object* v___x_6131_; lean_object* v___x_6132_; 
v_a_6130_ = lean_ctor_get(v___x_6129_, 0);
lean_inc(v_a_6130_);
lean_dec_ref_known(v___x_6129_, 1);
v___x_6131_ = lean_int_neg(v___y_6121_);
v___x_6132_ = l_Lean_Meta_Grind_Order_getExpr___redArg(v___y_6119_, v___y_6116_, v___y_6112_, v___y_6118_);
if (lean_obj_tag(v___x_6132_) == 0)
{
lean_object* v_a_6133_; lean_object* v___x_6134_; 
v_a_6133_ = lean_ctor_get(v___x_6132_, 0);
lean_inc(v_a_6133_);
lean_dec_ref_known(v___x_6132_, 1);
v___x_6134_ = l_Lean_Meta_Grind_Order_getExpr___redArg(v___y_6126_, v___y_6116_, v___y_6112_, v___y_6118_);
if (lean_obj_tag(v___x_6134_) == 0)
{
lean_object* v_a_6135_; lean_object* v___x_6136_; uint8_t v___x_6137_; 
v_a_6135_ = lean_ctor_get(v___x_6134_, 0);
lean_inc(v_a_6135_);
lean_dec_ref_known(v___x_6134_, 1);
v___x_6136_ = lean_obj_once(&l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0_spec__0_spec__2___redArg___usize___closed__0, &l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0_spec__0_spec__2___redArg___usize___closed__0_once, _init_l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0_spec__0_spec__2___redArg___usize___closed__0);
v___x_6137_ = lean_int_dec_le(v___x_6136_, v___y_6121_);
if (v___x_6137_ == 0)
{
lean_object* v___x_6138_; lean_object* v___x_6139_; lean_object* v___x_6140_; lean_object* v___x_6141_; lean_object* v___x_6142_; lean_object* v___x_6143_; 
lean_dec(v___y_6121_);
v___x_6138_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__9, &l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__9_once, _init_l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__9);
v___x_6139_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__12, &l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__12_once, _init_l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__12);
v___x_6140_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__15, &l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__15_once, _init_l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__15);
v___x_6141_ = l_Int_toNat(v___x_6131_);
v___x_6142_ = l_Lean_instToExprInt_mkNat(v___x_6141_);
v___x_6143_ = l_Lean_mkApp3(v___x_6138_, v___x_6139_, v___x_6140_, v___x_6142_);
v___y_6080_ = v___y_6112_;
v___y_6081_ = v___y_6113_;
v___y_6082_ = v_a_6135_;
v___y_6083_ = v___y_6114_;
v___y_6084_ = v___y_6115_;
v___y_6085_ = v___y_6116_;
v___y_6086_ = v___y_6117_;
v___y_6087_ = v___y_6118_;
v___y_6088_ = v___x_6131_;
v___y_6089_ = v___y_6119_;
v___y_6090_ = v___y_6120_;
v___y_6091_ = v_a_6130_;
v___y_6092_ = v___y_6122_;
v___y_6093_ = v___y_6123_;
v___y_6094_ = v___y_6124_;
v___y_6095_ = v___y_6125_;
v___y_6096_ = v___y_6126_;
v___y_6097_ = v___y_6127_;
v___y_6098_ = v_a_6133_;
v___y_6099_ = v___x_6143_;
goto v___jp_6079_;
}
else
{
lean_object* v___x_6144_; lean_object* v___x_6145_; 
v___x_6144_ = l_Int_toNat(v___y_6121_);
lean_dec(v___y_6121_);
v___x_6145_ = l_Lean_instToExprInt_mkNat(v___x_6144_);
v___y_6080_ = v___y_6112_;
v___y_6081_ = v___y_6113_;
v___y_6082_ = v_a_6135_;
v___y_6083_ = v___y_6114_;
v___y_6084_ = v___y_6115_;
v___y_6085_ = v___y_6116_;
v___y_6086_ = v___y_6117_;
v___y_6087_ = v___y_6118_;
v___y_6088_ = v___x_6131_;
v___y_6089_ = v___y_6119_;
v___y_6090_ = v___y_6120_;
v___y_6091_ = v_a_6130_;
v___y_6092_ = v___y_6122_;
v___y_6093_ = v___y_6123_;
v___y_6094_ = v___y_6124_;
v___y_6095_ = v___y_6125_;
v___y_6096_ = v___y_6126_;
v___y_6097_ = v___y_6127_;
v___y_6098_ = v_a_6133_;
v___y_6099_ = v___x_6145_;
goto v___jp_6079_;
}
}
else
{
lean_object* v_a_6146_; lean_object* v___x_6148_; uint8_t v_isShared_6149_; uint8_t v_isSharedCheck_6153_; 
lean_dec(v_a_6133_);
lean_dec(v___x_6131_);
lean_dec(v_a_6130_);
lean_dec(v___y_6126_);
lean_dec_ref(v___y_6124_);
lean_dec(v___y_6121_);
lean_dec(v___y_6119_);
lean_dec(v_a_6040_);
v_a_6146_ = lean_ctor_get(v___x_6134_, 0);
v_isSharedCheck_6153_ = !lean_is_exclusive(v___x_6134_);
if (v_isSharedCheck_6153_ == 0)
{
v___x_6148_ = v___x_6134_;
v_isShared_6149_ = v_isSharedCheck_6153_;
goto v_resetjp_6147_;
}
else
{
lean_inc(v_a_6146_);
lean_dec(v___x_6134_);
v___x_6148_ = lean_box(0);
v_isShared_6149_ = v_isSharedCheck_6153_;
goto v_resetjp_6147_;
}
v_resetjp_6147_:
{
lean_object* v___x_6151_; 
if (v_isShared_6149_ == 0)
{
v___x_6151_ = v___x_6148_;
goto v_reusejp_6150_;
}
else
{
lean_object* v_reuseFailAlloc_6152_; 
v_reuseFailAlloc_6152_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6152_, 0, v_a_6146_);
v___x_6151_ = v_reuseFailAlloc_6152_;
goto v_reusejp_6150_;
}
v_reusejp_6150_:
{
return v___x_6151_;
}
}
}
}
else
{
lean_object* v_a_6154_; lean_object* v___x_6156_; uint8_t v_isShared_6157_; uint8_t v_isSharedCheck_6161_; 
lean_dec(v___x_6131_);
lean_dec(v_a_6130_);
lean_dec(v___y_6126_);
lean_dec_ref(v___y_6124_);
lean_dec(v___y_6121_);
lean_dec(v___y_6119_);
lean_dec(v_a_6040_);
v_a_6154_ = lean_ctor_get(v___x_6132_, 0);
v_isSharedCheck_6161_ = !lean_is_exclusive(v___x_6132_);
if (v_isSharedCheck_6161_ == 0)
{
v___x_6156_ = v___x_6132_;
v_isShared_6157_ = v_isSharedCheck_6161_;
goto v_resetjp_6155_;
}
else
{
lean_inc(v_a_6154_);
lean_dec(v___x_6132_);
v___x_6156_ = lean_box(0);
v_isShared_6157_ = v_isSharedCheck_6161_;
goto v_resetjp_6155_;
}
v_resetjp_6155_:
{
lean_object* v___x_6159_; 
if (v_isShared_6157_ == 0)
{
v___x_6159_ = v___x_6156_;
goto v_reusejp_6158_;
}
else
{
lean_object* v_reuseFailAlloc_6160_; 
v_reuseFailAlloc_6160_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6160_, 0, v_a_6154_);
v___x_6159_ = v_reuseFailAlloc_6160_;
goto v_reusejp_6158_;
}
v_reusejp_6158_:
{
return v___x_6159_;
}
}
}
}
else
{
lean_object* v_a_6162_; lean_object* v___x_6164_; uint8_t v_isShared_6165_; uint8_t v_isSharedCheck_6169_; 
lean_dec(v___y_6126_);
lean_dec_ref(v___y_6124_);
lean_dec(v___y_6121_);
lean_dec(v___y_6119_);
lean_dec(v_a_6040_);
v_a_6162_ = lean_ctor_get(v___x_6129_, 0);
v_isSharedCheck_6169_ = !lean_is_exclusive(v___x_6129_);
if (v_isSharedCheck_6169_ == 0)
{
v___x_6164_ = v___x_6129_;
v_isShared_6165_ = v_isSharedCheck_6169_;
goto v_resetjp_6163_;
}
else
{
lean_inc(v_a_6162_);
lean_dec(v___x_6129_);
v___x_6164_ = lean_box(0);
v_isShared_6165_ = v_isSharedCheck_6169_;
goto v_resetjp_6163_;
}
v_resetjp_6163_:
{
lean_object* v___x_6167_; 
if (v_isShared_6165_ == 0)
{
v___x_6167_ = v___x_6164_;
goto v_reusejp_6166_;
}
else
{
lean_object* v_reuseFailAlloc_6168_; 
v_reuseFailAlloc_6168_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6168_, 0, v_a_6162_);
v___x_6167_ = v_reuseFailAlloc_6168_;
goto v_reusejp_6166_;
}
v_reusejp_6166_:
{
return v___x_6167_;
}
}
}
}
v___jp_6170_:
{
lean_object* v___x_6183_; 
v___x_6183_ = l_Lean_Meta_Grind_Order_isRing(v___y_6172_, v___y_6173_, v___y_6174_, v___y_6175_, v___y_6176_, v___y_6177_, v___y_6178_, v___y_6179_, v___y_6180_, v___y_6181_, v___y_6182_);
if (lean_obj_tag(v___x_6183_) == 0)
{
lean_object* v_a_6184_; uint8_t v___x_6185_; 
v_a_6184_ = lean_ctor_get(v___x_6183_, 0);
lean_inc(v_a_6184_);
lean_dec_ref_known(v___x_6183_, 1);
v___x_6185_ = lean_unbox(v_a_6184_);
if (v___x_6185_ == 0)
{
uint8_t v_kind_6186_; 
v_kind_6186_ = lean_ctor_get_uint8(v_c_5917_, sizeof(void*)*5);
if (v_kind_6186_ == 1)
{
lean_object* v_u_6187_; lean_object* v_v_6188_; lean_object* v___x_6189_; lean_object* v___x_6190_; 
lean_dec(v_a_6040_);
v_u_6187_ = lean_ctor_get(v_c_5917_, 0);
lean_inc(v_u_6187_);
v_v_6188_ = lean_ctor_get(v_c_5917_, 1);
lean_inc(v_v_6188_);
lean_dec_ref(v_c_5917_);
v___x_6189_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__17));
v___x_6190_ = l_Lean_Meta_Grind_Order_mkLeLtLinearPrefix(v___x_6189_, v___y_6172_, v___y_6173_, v___y_6174_, v___y_6175_, v___y_6176_, v___y_6177_, v___y_6178_, v___y_6179_, v___y_6180_, v___y_6181_, v___y_6182_);
if (lean_obj_tag(v___x_6190_) == 0)
{
lean_object* v_a_6191_; lean_object* v___x_6192_; 
v_a_6191_ = lean_ctor_get(v___x_6190_, 0);
lean_inc(v_a_6191_);
lean_dec_ref_known(v___x_6190_, 1);
v___x_6192_ = l_Lean_Meta_Grind_Order_getExpr___redArg(v_u_6187_, v___y_6172_, v___y_6173_, v___y_6181_);
if (lean_obj_tag(v___x_6192_) == 0)
{
lean_object* v_a_6193_; lean_object* v___x_6194_; 
v_a_6193_ = lean_ctor_get(v___x_6192_, 0);
lean_inc(v_a_6193_);
lean_dec_ref_known(v___x_6192_, 1);
v___x_6194_ = l_Lean_Meta_Grind_Order_getExpr___redArg(v_v_6188_, v___y_6172_, v___y_6173_, v___y_6181_);
if (lean_obj_tag(v___x_6194_) == 0)
{
lean_object* v_a_6195_; lean_object* v___x_6196_; lean_object* v___x_6197_; lean_object* v___x_6198_; uint8_t v___x_6199_; lean_object* v___x_6200_; 
v_a_6195_ = lean_ctor_get(v___x_6194_, 0);
lean_inc(v_a_6195_);
lean_dec_ref_known(v___x_6194_, 1);
v___x_6196_ = l_Lean_mkApp3(v_a_6191_, v_a_6193_, v_a_6195_, v_h_6171_);
v___x_6197_ = lean_obj_once(&l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0_spec__0_spec__2___redArg___usize___closed__0, &l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0_spec__0_spec__2___redArg___usize___closed__0_once, _init_l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0_spec__0_spec__2___redArg___usize___closed__0);
v___x_6198_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_6198_, 0, v___x_6197_);
v___x_6199_ = lean_unbox(v_a_6184_);
lean_dec(v_a_6184_);
lean_ctor_set_uint8(v___x_6198_, sizeof(void*)*1, v___x_6199_);
v___x_6200_ = l_Lean_Meta_Grind_Order_addEdge(v_v_6188_, v_u_6187_, v___x_6198_, v___x_6196_, v___y_6172_, v___y_6173_, v___y_6174_, v___y_6175_, v___y_6176_, v___y_6177_, v___y_6178_, v___y_6179_, v___y_6180_, v___y_6181_, v___y_6182_);
return v___x_6200_;
}
else
{
lean_object* v_a_6201_; lean_object* v___x_6203_; uint8_t v_isShared_6204_; uint8_t v_isSharedCheck_6208_; 
lean_dec(v_a_6193_);
lean_dec(v_a_6191_);
lean_dec(v_v_6188_);
lean_dec(v_u_6187_);
lean_dec(v_a_6184_);
lean_dec_ref(v_h_6171_);
v_a_6201_ = lean_ctor_get(v___x_6194_, 0);
v_isSharedCheck_6208_ = !lean_is_exclusive(v___x_6194_);
if (v_isSharedCheck_6208_ == 0)
{
v___x_6203_ = v___x_6194_;
v_isShared_6204_ = v_isSharedCheck_6208_;
goto v_resetjp_6202_;
}
else
{
lean_inc(v_a_6201_);
lean_dec(v___x_6194_);
v___x_6203_ = lean_box(0);
v_isShared_6204_ = v_isSharedCheck_6208_;
goto v_resetjp_6202_;
}
v_resetjp_6202_:
{
lean_object* v___x_6206_; 
if (v_isShared_6204_ == 0)
{
v___x_6206_ = v___x_6203_;
goto v_reusejp_6205_;
}
else
{
lean_object* v_reuseFailAlloc_6207_; 
v_reuseFailAlloc_6207_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6207_, 0, v_a_6201_);
v___x_6206_ = v_reuseFailAlloc_6207_;
goto v_reusejp_6205_;
}
v_reusejp_6205_:
{
return v___x_6206_;
}
}
}
}
else
{
lean_object* v_a_6209_; lean_object* v___x_6211_; uint8_t v_isShared_6212_; uint8_t v_isSharedCheck_6216_; 
lean_dec(v_a_6191_);
lean_dec(v_v_6188_);
lean_dec(v_u_6187_);
lean_dec(v_a_6184_);
lean_dec_ref(v_h_6171_);
v_a_6209_ = lean_ctor_get(v___x_6192_, 0);
v_isSharedCheck_6216_ = !lean_is_exclusive(v___x_6192_);
if (v_isSharedCheck_6216_ == 0)
{
v___x_6211_ = v___x_6192_;
v_isShared_6212_ = v_isSharedCheck_6216_;
goto v_resetjp_6210_;
}
else
{
lean_inc(v_a_6209_);
lean_dec(v___x_6192_);
v___x_6211_ = lean_box(0);
v_isShared_6212_ = v_isSharedCheck_6216_;
goto v_resetjp_6210_;
}
v_resetjp_6210_:
{
lean_object* v___x_6214_; 
if (v_isShared_6212_ == 0)
{
v___x_6214_ = v___x_6211_;
goto v_reusejp_6213_;
}
else
{
lean_object* v_reuseFailAlloc_6215_; 
v_reuseFailAlloc_6215_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6215_, 0, v_a_6209_);
v___x_6214_ = v_reuseFailAlloc_6215_;
goto v_reusejp_6213_;
}
v_reusejp_6213_:
{
return v___x_6214_;
}
}
}
}
else
{
lean_object* v_a_6217_; lean_object* v___x_6219_; uint8_t v_isShared_6220_; uint8_t v_isSharedCheck_6224_; 
lean_dec(v_v_6188_);
lean_dec(v_u_6187_);
lean_dec(v_a_6184_);
lean_dec_ref(v_h_6171_);
v_a_6217_ = lean_ctor_get(v___x_6190_, 0);
v_isSharedCheck_6224_ = !lean_is_exclusive(v___x_6190_);
if (v_isSharedCheck_6224_ == 0)
{
v___x_6219_ = v___x_6190_;
v_isShared_6220_ = v_isSharedCheck_6224_;
goto v_resetjp_6218_;
}
else
{
lean_inc(v_a_6217_);
lean_dec(v___x_6190_);
v___x_6219_ = lean_box(0);
v_isShared_6220_ = v_isSharedCheck_6224_;
goto v_resetjp_6218_;
}
v_resetjp_6218_:
{
lean_object* v___x_6222_; 
if (v_isShared_6220_ == 0)
{
v___x_6222_ = v___x_6219_;
goto v_reusejp_6221_;
}
else
{
lean_object* v_reuseFailAlloc_6223_; 
v_reuseFailAlloc_6223_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6223_, 0, v_a_6217_);
v___x_6222_ = v_reuseFailAlloc_6223_;
goto v_reusejp_6221_;
}
v_reusejp_6221_:
{
return v___x_6222_;
}
}
}
}
else
{
lean_object* v_u_6225_; lean_object* v_v_6226_; lean_object* v___x_6227_; 
lean_dec(v_a_6184_);
v_u_6225_ = lean_ctor_get(v_c_5917_, 0);
lean_inc(v_u_6225_);
v_v_6226_ = lean_ctor_get(v_c_5917_, 1);
lean_inc(v_v_6226_);
lean_dec_ref(v_c_5917_);
v___x_6227_ = l_Lean_Meta_Grind_Order_hasLt(v___y_6172_, v___y_6173_, v___y_6174_, v___y_6175_, v___y_6176_, v___y_6177_, v___y_6178_, v___y_6179_, v___y_6180_, v___y_6181_, v___y_6182_);
if (lean_obj_tag(v___x_6227_) == 0)
{
lean_object* v_a_6228_; uint8_t v___x_6229_; 
v_a_6228_ = lean_ctor_get(v___x_6227_, 0);
lean_inc(v_a_6228_);
lean_dec_ref_known(v___x_6227_, 1);
v___x_6229_ = lean_unbox(v_a_6228_);
if (v___x_6229_ == 0)
{
lean_object* v___x_6230_; lean_object* v___x_6231_; 
lean_dec(v_a_6040_);
v___x_6230_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__19));
v___x_6231_ = l_Lean_Meta_Grind_Order_mkLeLinearPrefix(v___x_6230_, v___y_6172_, v___y_6173_, v___y_6174_, v___y_6175_, v___y_6176_, v___y_6177_, v___y_6178_, v___y_6179_, v___y_6180_, v___y_6181_, v___y_6182_);
if (lean_obj_tag(v___x_6231_) == 0)
{
lean_object* v_a_6232_; lean_object* v___x_6233_; 
v_a_6232_ = lean_ctor_get(v___x_6231_, 0);
lean_inc(v_a_6232_);
lean_dec_ref_known(v___x_6231_, 1);
v___x_6233_ = l_Lean_Meta_Grind_Order_getExpr___redArg(v_u_6225_, v___y_6172_, v___y_6173_, v___y_6181_);
if (lean_obj_tag(v___x_6233_) == 0)
{
lean_object* v_a_6234_; lean_object* v___x_6235_; 
v_a_6234_ = lean_ctor_get(v___x_6233_, 0);
lean_inc(v_a_6234_);
lean_dec_ref_known(v___x_6233_, 1);
v___x_6235_ = l_Lean_Meta_Grind_Order_getExpr___redArg(v_v_6226_, v___y_6172_, v___y_6173_, v___y_6181_);
if (lean_obj_tag(v___x_6235_) == 0)
{
lean_object* v_a_6236_; lean_object* v___x_6237_; lean_object* v___x_6238_; lean_object* v___x_6239_; uint8_t v___x_6240_; lean_object* v___x_6241_; 
v_a_6236_ = lean_ctor_get(v___x_6235_, 0);
lean_inc(v_a_6236_);
lean_dec_ref_known(v___x_6235_, 1);
v___x_6237_ = l_Lean_mkApp3(v_a_6232_, v_a_6234_, v_a_6236_, v_h_6171_);
v___x_6238_ = lean_obj_once(&l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0_spec__0_spec__2___redArg___usize___closed__0, &l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0_spec__0_spec__2___redArg___usize___closed__0_once, _init_l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0_spec__0_spec__2___redArg___usize___closed__0);
v___x_6239_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_6239_, 0, v___x_6238_);
v___x_6240_ = lean_unbox(v_a_6228_);
lean_dec(v_a_6228_);
lean_ctor_set_uint8(v___x_6239_, sizeof(void*)*1, v___x_6240_);
v___x_6241_ = l_Lean_Meta_Grind_Order_addEdge(v_v_6226_, v_u_6225_, v___x_6239_, v___x_6237_, v___y_6172_, v___y_6173_, v___y_6174_, v___y_6175_, v___y_6176_, v___y_6177_, v___y_6178_, v___y_6179_, v___y_6180_, v___y_6181_, v___y_6182_);
return v___x_6241_;
}
else
{
lean_object* v_a_6242_; lean_object* v___x_6244_; uint8_t v_isShared_6245_; uint8_t v_isSharedCheck_6249_; 
lean_dec(v_a_6234_);
lean_dec(v_a_6232_);
lean_dec(v_a_6228_);
lean_dec(v_v_6226_);
lean_dec(v_u_6225_);
lean_dec_ref(v_h_6171_);
v_a_6242_ = lean_ctor_get(v___x_6235_, 0);
v_isSharedCheck_6249_ = !lean_is_exclusive(v___x_6235_);
if (v_isSharedCheck_6249_ == 0)
{
v___x_6244_ = v___x_6235_;
v_isShared_6245_ = v_isSharedCheck_6249_;
goto v_resetjp_6243_;
}
else
{
lean_inc(v_a_6242_);
lean_dec(v___x_6235_);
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
lean_dec(v_a_6232_);
lean_dec(v_a_6228_);
lean_dec(v_v_6226_);
lean_dec(v_u_6225_);
lean_dec_ref(v_h_6171_);
v_a_6250_ = lean_ctor_get(v___x_6233_, 0);
v_isSharedCheck_6257_ = !lean_is_exclusive(v___x_6233_);
if (v_isSharedCheck_6257_ == 0)
{
v___x_6252_ = v___x_6233_;
v_isShared_6253_ = v_isSharedCheck_6257_;
goto v_resetjp_6251_;
}
else
{
lean_inc(v_a_6250_);
lean_dec(v___x_6233_);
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
}
else
{
lean_object* v_a_6258_; lean_object* v___x_6260_; uint8_t v_isShared_6261_; uint8_t v_isSharedCheck_6265_; 
lean_dec(v_a_6228_);
lean_dec(v_v_6226_);
lean_dec(v_u_6225_);
lean_dec_ref(v_h_6171_);
v_a_6258_ = lean_ctor_get(v___x_6231_, 0);
v_isSharedCheck_6265_ = !lean_is_exclusive(v___x_6231_);
if (v_isSharedCheck_6265_ == 0)
{
v___x_6260_ = v___x_6231_;
v_isShared_6261_ = v_isSharedCheck_6265_;
goto v_resetjp_6259_;
}
else
{
lean_inc(v_a_6258_);
lean_dec(v___x_6231_);
v___x_6260_ = lean_box(0);
v_isShared_6261_ = v_isSharedCheck_6265_;
goto v_resetjp_6259_;
}
v_resetjp_6259_:
{
lean_object* v___x_6263_; 
if (v_isShared_6261_ == 0)
{
v___x_6263_ = v___x_6260_;
goto v_reusejp_6262_;
}
else
{
lean_object* v_reuseFailAlloc_6264_; 
v_reuseFailAlloc_6264_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6264_, 0, v_a_6258_);
v___x_6263_ = v_reuseFailAlloc_6264_;
goto v_reusejp_6262_;
}
v_reusejp_6262_:
{
return v___x_6263_;
}
}
}
}
else
{
lean_object* v___x_6266_; lean_object* v___x_6267_; 
lean_dec(v_a_6228_);
v___x_6266_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__21));
v___x_6267_ = l_Lean_Meta_Grind_Order_mkLeLtLinearPrefix(v___x_6266_, v___y_6172_, v___y_6173_, v___y_6174_, v___y_6175_, v___y_6176_, v___y_6177_, v___y_6178_, v___y_6179_, v___y_6180_, v___y_6181_, v___y_6182_);
if (lean_obj_tag(v___x_6267_) == 0)
{
lean_object* v_a_6268_; lean_object* v___x_6269_; 
v_a_6268_ = lean_ctor_get(v___x_6267_, 0);
lean_inc(v_a_6268_);
lean_dec_ref_known(v___x_6267_, 1);
v___x_6269_ = l_Lean_Meta_Grind_Order_getExpr___redArg(v_u_6225_, v___y_6172_, v___y_6173_, v___y_6181_);
if (lean_obj_tag(v___x_6269_) == 0)
{
lean_object* v_a_6270_; lean_object* v___x_6271_; 
v_a_6270_ = lean_ctor_get(v___x_6269_, 0);
lean_inc(v_a_6270_);
lean_dec_ref_known(v___x_6269_, 1);
v___x_6271_ = l_Lean_Meta_Grind_Order_getExpr___redArg(v_v_6226_, v___y_6172_, v___y_6173_, v___y_6181_);
if (lean_obj_tag(v___x_6271_) == 0)
{
lean_object* v_a_6272_; lean_object* v___x_6273_; lean_object* v___x_6274_; lean_object* v___x_6275_; uint8_t v___x_6276_; lean_object* v___x_6277_; 
v_a_6272_ = lean_ctor_get(v___x_6271_, 0);
lean_inc(v_a_6272_);
lean_dec_ref_known(v___x_6271_, 1);
v___x_6273_ = l_Lean_mkApp3(v_a_6268_, v_a_6270_, v_a_6272_, v_h_6171_);
v___x_6274_ = lean_obj_once(&l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0_spec__0_spec__2___redArg___usize___closed__0, &l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0_spec__0_spec__2___redArg___usize___closed__0_once, _init_l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0_spec__0_spec__2___redArg___usize___closed__0);
v___x_6275_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_6275_, 0, v___x_6274_);
v___x_6276_ = lean_unbox(v_a_6040_);
lean_dec(v_a_6040_);
lean_ctor_set_uint8(v___x_6275_, sizeof(void*)*1, v___x_6276_);
v___x_6277_ = l_Lean_Meta_Grind_Order_addEdge(v_v_6226_, v_u_6225_, v___x_6275_, v___x_6273_, v___y_6172_, v___y_6173_, v___y_6174_, v___y_6175_, v___y_6176_, v___y_6177_, v___y_6178_, v___y_6179_, v___y_6180_, v___y_6181_, v___y_6182_);
return v___x_6277_;
}
else
{
lean_object* v_a_6278_; lean_object* v___x_6280_; uint8_t v_isShared_6281_; uint8_t v_isSharedCheck_6285_; 
lean_dec(v_a_6270_);
lean_dec(v_a_6268_);
lean_dec(v_v_6226_);
lean_dec(v_u_6225_);
lean_dec_ref(v_h_6171_);
lean_dec(v_a_6040_);
v_a_6278_ = lean_ctor_get(v___x_6271_, 0);
v_isSharedCheck_6285_ = !lean_is_exclusive(v___x_6271_);
if (v_isSharedCheck_6285_ == 0)
{
v___x_6280_ = v___x_6271_;
v_isShared_6281_ = v_isSharedCheck_6285_;
goto v_resetjp_6279_;
}
else
{
lean_inc(v_a_6278_);
lean_dec(v___x_6271_);
v___x_6280_ = lean_box(0);
v_isShared_6281_ = v_isSharedCheck_6285_;
goto v_resetjp_6279_;
}
v_resetjp_6279_:
{
lean_object* v___x_6283_; 
if (v_isShared_6281_ == 0)
{
v___x_6283_ = v___x_6280_;
goto v_reusejp_6282_;
}
else
{
lean_object* v_reuseFailAlloc_6284_; 
v_reuseFailAlloc_6284_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6284_, 0, v_a_6278_);
v___x_6283_ = v_reuseFailAlloc_6284_;
goto v_reusejp_6282_;
}
v_reusejp_6282_:
{
return v___x_6283_;
}
}
}
}
else
{
lean_object* v_a_6286_; lean_object* v___x_6288_; uint8_t v_isShared_6289_; uint8_t v_isSharedCheck_6293_; 
lean_dec(v_a_6268_);
lean_dec(v_v_6226_);
lean_dec(v_u_6225_);
lean_dec_ref(v_h_6171_);
lean_dec(v_a_6040_);
v_a_6286_ = lean_ctor_get(v___x_6269_, 0);
v_isSharedCheck_6293_ = !lean_is_exclusive(v___x_6269_);
if (v_isSharedCheck_6293_ == 0)
{
v___x_6288_ = v___x_6269_;
v_isShared_6289_ = v_isSharedCheck_6293_;
goto v_resetjp_6287_;
}
else
{
lean_inc(v_a_6286_);
lean_dec(v___x_6269_);
v___x_6288_ = lean_box(0);
v_isShared_6289_ = v_isSharedCheck_6293_;
goto v_resetjp_6287_;
}
v_resetjp_6287_:
{
lean_object* v___x_6291_; 
if (v_isShared_6289_ == 0)
{
v___x_6291_ = v___x_6288_;
goto v_reusejp_6290_;
}
else
{
lean_object* v_reuseFailAlloc_6292_; 
v_reuseFailAlloc_6292_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6292_, 0, v_a_6286_);
v___x_6291_ = v_reuseFailAlloc_6292_;
goto v_reusejp_6290_;
}
v_reusejp_6290_:
{
return v___x_6291_;
}
}
}
}
else
{
lean_object* v_a_6294_; lean_object* v___x_6296_; uint8_t v_isShared_6297_; uint8_t v_isSharedCheck_6301_; 
lean_dec(v_v_6226_);
lean_dec(v_u_6225_);
lean_dec_ref(v_h_6171_);
lean_dec(v_a_6040_);
v_a_6294_ = lean_ctor_get(v___x_6267_, 0);
v_isSharedCheck_6301_ = !lean_is_exclusive(v___x_6267_);
if (v_isSharedCheck_6301_ == 0)
{
v___x_6296_ = v___x_6267_;
v_isShared_6297_ = v_isSharedCheck_6301_;
goto v_resetjp_6295_;
}
else
{
lean_inc(v_a_6294_);
lean_dec(v___x_6267_);
v___x_6296_ = lean_box(0);
v_isShared_6297_ = v_isSharedCheck_6301_;
goto v_resetjp_6295_;
}
v_resetjp_6295_:
{
lean_object* v___x_6299_; 
if (v_isShared_6297_ == 0)
{
v___x_6299_ = v___x_6296_;
goto v_reusejp_6298_;
}
else
{
lean_object* v_reuseFailAlloc_6300_; 
v_reuseFailAlloc_6300_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6300_, 0, v_a_6294_);
v___x_6299_ = v_reuseFailAlloc_6300_;
goto v_reusejp_6298_;
}
v_reusejp_6298_:
{
return v___x_6299_;
}
}
}
}
}
else
{
lean_object* v_a_6302_; lean_object* v___x_6304_; uint8_t v_isShared_6305_; uint8_t v_isSharedCheck_6309_; 
lean_dec(v_v_6226_);
lean_dec(v_u_6225_);
lean_dec_ref(v_h_6171_);
lean_dec(v_a_6040_);
v_a_6302_ = lean_ctor_get(v___x_6227_, 0);
v_isSharedCheck_6309_ = !lean_is_exclusive(v___x_6227_);
if (v_isSharedCheck_6309_ == 0)
{
v___x_6304_ = v___x_6227_;
v_isShared_6305_ = v_isSharedCheck_6309_;
goto v_resetjp_6303_;
}
else
{
lean_inc(v_a_6302_);
lean_dec(v___x_6227_);
v___x_6304_ = lean_box(0);
v_isShared_6305_ = v_isSharedCheck_6309_;
goto v_resetjp_6303_;
}
v_resetjp_6303_:
{
lean_object* v___x_6307_; 
if (v_isShared_6305_ == 0)
{
v___x_6307_ = v___x_6304_;
goto v_reusejp_6306_;
}
else
{
lean_object* v_reuseFailAlloc_6308_; 
v_reuseFailAlloc_6308_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6308_, 0, v_a_6302_);
v___x_6307_ = v_reuseFailAlloc_6308_;
goto v_reusejp_6306_;
}
v_reusejp_6306_:
{
return v___x_6307_;
}
}
}
}
}
else
{
uint8_t v_kind_6310_; 
lean_dec(v_a_6184_);
v_kind_6310_ = lean_ctor_get_uint8(v_c_5917_, sizeof(void*)*5);
if (v_kind_6310_ == 1)
{
lean_object* v_u_6311_; lean_object* v_v_6312_; lean_object* v_k_6313_; lean_object* v___x_6314_; 
v_u_6311_ = lean_ctor_get(v_c_5917_, 0);
lean_inc(v_u_6311_);
v_v_6312_ = lean_ctor_get(v_c_5917_, 1);
lean_inc(v_v_6312_);
v_k_6313_ = lean_ctor_get(v_c_5917_, 2);
lean_inc(v_k_6313_);
lean_dec_ref(v_c_5917_);
v___x_6314_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__23));
v___y_6112_ = v___y_6173_;
v___y_6113_ = v___y_6178_;
v___y_6114_ = v___y_6174_;
v___y_6115_ = v___y_6175_;
v___y_6116_ = v___y_6172_;
v___y_6117_ = v___y_6176_;
v___y_6118_ = v___y_6181_;
v___y_6119_ = v_u_6311_;
v___y_6120_ = v___y_6182_;
v___y_6121_ = v_k_6313_;
v___y_6122_ = v___y_6179_;
v___y_6123_ = v___y_6180_;
v___y_6124_ = v_h_6171_;
v___y_6125_ = v_kind_6310_;
v___y_6126_ = v_v_6312_;
v___y_6127_ = v___y_6177_;
v___y_6128_ = v___x_6314_;
goto v___jp_6111_;
}
else
{
lean_object* v_u_6315_; lean_object* v_v_6316_; lean_object* v_k_6317_; lean_object* v___x_6318_; 
v_u_6315_ = lean_ctor_get(v_c_5917_, 0);
lean_inc(v_u_6315_);
v_v_6316_ = lean_ctor_get(v_c_5917_, 1);
lean_inc(v_v_6316_);
v_k_6317_ = lean_ctor_get(v_c_5917_, 2);
lean_inc(v_k_6317_);
lean_dec_ref(v_c_5917_);
v___x_6318_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__25));
v___y_6112_ = v___y_6173_;
v___y_6113_ = v___y_6178_;
v___y_6114_ = v___y_6174_;
v___y_6115_ = v___y_6175_;
v___y_6116_ = v___y_6172_;
v___y_6117_ = v___y_6176_;
v___y_6118_ = v___y_6181_;
v___y_6119_ = v_u_6315_;
v___y_6120_ = v___y_6182_;
v___y_6121_ = v_k_6317_;
v___y_6122_ = v___y_6179_;
v___y_6123_ = v___y_6180_;
v___y_6124_ = v_h_6171_;
v___y_6125_ = v_kind_6310_;
v___y_6126_ = v_v_6316_;
v___y_6127_ = v___y_6177_;
v___y_6128_ = v___x_6318_;
goto v___jp_6111_;
}
}
}
else
{
lean_object* v_a_6319_; lean_object* v___x_6321_; uint8_t v_isShared_6322_; uint8_t v_isSharedCheck_6326_; 
lean_dec_ref(v_h_6171_);
lean_dec(v_a_6040_);
lean_dec_ref(v_c_5917_);
v_a_6319_ = lean_ctor_get(v___x_6183_, 0);
v_isSharedCheck_6326_ = !lean_is_exclusive(v___x_6183_);
if (v_isSharedCheck_6326_ == 0)
{
v___x_6321_ = v___x_6183_;
v_isShared_6322_ = v_isSharedCheck_6326_;
goto v_resetjp_6320_;
}
else
{
lean_inc(v_a_6319_);
lean_dec(v___x_6183_);
v___x_6321_ = lean_box(0);
v_isShared_6322_ = v_isSharedCheck_6326_;
goto v_resetjp_6320_;
}
v_resetjp_6320_:
{
lean_object* v___x_6324_; 
if (v_isShared_6322_ == 0)
{
v___x_6324_ = v___x_6321_;
goto v_reusejp_6323_;
}
else
{
lean_object* v_reuseFailAlloc_6325_; 
v_reuseFailAlloc_6325_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6325_, 0, v_a_6319_);
v___x_6324_ = v_reuseFailAlloc_6325_;
goto v_reusejp_6323_;
}
v_reusejp_6323_:
{
return v___x_6324_;
}
}
}
}
v___jp_6327_:
{
lean_object* v_h_x3f_6339_; 
v_h_x3f_6339_ = lean_ctor_get(v_c_5917_, 4);
if (lean_obj_tag(v_h_x3f_6339_) == 1)
{
lean_object* v_e_6340_; lean_object* v_val_6341_; lean_object* v___x_6342_; lean_object* v___x_6343_; lean_object* v___x_6344_; 
v_e_6340_ = lean_ctor_get(v_c_5917_, 3);
v_val_6341_ = lean_ctor_get(v_h_x3f_6339_, 0);
v___x_6342_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__28, &l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__28_once, _init_l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__28);
lean_inc_ref(v_e_5918_);
v___x_6343_ = l_Lean_Meta_mkOfEqFalseCore(v_e_5918_, v_he_5919_);
lean_inc(v_val_6341_);
lean_inc_ref(v_e_6340_);
v___x_6344_ = l_Lean_mkApp4(v___x_6342_, v_e_5918_, v_e_6340_, v_val_6341_, v___x_6343_);
v_h_6171_ = v___x_6344_;
v___y_6172_ = v___y_6328_;
v___y_6173_ = v___y_6329_;
v___y_6174_ = v___y_6330_;
v___y_6175_ = v___y_6331_;
v___y_6176_ = v___y_6332_;
v___y_6177_ = v___y_6333_;
v___y_6178_ = v___y_6334_;
v___y_6179_ = v___y_6335_;
v___y_6180_ = v___y_6336_;
v___y_6181_ = v___y_6337_;
v___y_6182_ = v___y_6338_;
goto v___jp_6170_;
}
else
{
lean_object* v___x_6345_; 
v___x_6345_ = l_Lean_Meta_mkOfEqFalseCore(v_e_5918_, v_he_5919_);
v_h_6171_ = v___x_6345_;
v___y_6172_ = v___y_6328_;
v___y_6173_ = v___y_6329_;
v___y_6174_ = v___y_6330_;
v___y_6175_ = v___y_6331_;
v___y_6176_ = v___y_6332_;
v___y_6177_ = v___y_6333_;
v___y_6178_ = v___y_6334_;
v___y_6179_ = v___y_6335_;
v___y_6180_ = v___y_6336_;
v___y_6181_ = v___y_6337_;
v___y_6182_ = v___y_6338_;
goto v___jp_6170_;
}
}
}
}
}
else
{
lean_object* v_a_6363_; lean_object* v___x_6365_; uint8_t v_isShared_6366_; uint8_t v_isSharedCheck_6370_; 
lean_dec_ref(v_he_5919_);
lean_dec_ref(v_e_5918_);
lean_dec_ref(v_c_5917_);
v_a_6363_ = lean_ctor_get(v___x_6039_, 0);
v_isSharedCheck_6370_ = !lean_is_exclusive(v___x_6039_);
if (v_isSharedCheck_6370_ == 0)
{
v___x_6365_ = v___x_6039_;
v_isShared_6366_ = v_isSharedCheck_6370_;
goto v_resetjp_6364_;
}
else
{
lean_inc(v_a_6363_);
lean_dec(v___x_6039_);
v___x_6365_ = lean_box(0);
v_isShared_6366_ = v_isSharedCheck_6370_;
goto v_resetjp_6364_;
}
v_resetjp_6364_:
{
lean_object* v___x_6368_; 
if (v_isShared_6366_ == 0)
{
v___x_6368_ = v___x_6365_;
goto v_reusejp_6367_;
}
else
{
lean_object* v_reuseFailAlloc_6369_; 
v_reuseFailAlloc_6369_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6369_, 0, v_a_6363_);
v___x_6368_ = v_reuseFailAlloc_6369_;
goto v_reusejp_6367_;
}
v_reusejp_6367_:
{
return v___x_6368_;
}
}
}
v___jp_5932_:
{
lean_object* v___x_5949_; lean_object* v___x_5950_; 
v___x_5949_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_5949_, 0, v_k_x27_5935_);
lean_ctor_set_uint8(v___x_5949_, sizeof(void*)*1, v_strict_5937_);
v___x_5950_ = l_Lean_Meta_Grind_Order_addEdge(v___y_5934_, v___y_5933_, v___x_5949_, v_h_5936_, v___y_5938_, v___y_5939_, v___y_5940_, v___y_5941_, v___y_5942_, v___y_5943_, v___y_5944_, v___y_5945_, v___y_5946_, v___y_5947_, v___y_5948_);
return v___x_5950_;
}
v___jp_5951_:
{
lean_object* v___x_5973_; uint8_t v___x_5974_; 
lean_inc_ref(v___y_5968_);
v___x_5973_ = l_Lean_mkApp6(v___y_5968_, v___y_5962_, v___y_5956_, v___y_5958_, v___y_5972_, v___y_5965_, v___y_5970_);
v___x_5974_ = 0;
v___y_5933_ = v___y_5961_;
v___y_5934_ = v___y_5969_;
v_k_x27_5935_ = v___y_5964_;
v_h_5936_ = v___x_5973_;
v_strict_5937_ = v___x_5974_;
v___y_5938_ = v___y_5959_;
v___y_5939_ = v___y_5953_;
v___y_5940_ = v___y_5954_;
v___y_5941_ = v___y_5955_;
v___y_5942_ = v___y_5960_;
v___y_5943_ = v___y_5971_;
v___y_5944_ = v___y_5952_;
v___y_5945_ = v___y_5966_;
v___y_5946_ = v___y_5967_;
v___y_5947_ = v___y_5957_;
v___y_5948_ = v___y_5963_;
goto v___jp_5932_;
}
v___jp_5975_:
{
lean_object* v___x_5994_; 
v___x_5994_ = l_Lean_Meta_Grind_Order_isInt(v___y_5981_, v___y_5976_, v___y_5978_, v___y_5979_, v___y_5982_, v___y_5992_, v___y_5977_, v___y_5988_, v___y_5989_, v___y_5983_, v___y_5986_);
if (lean_obj_tag(v___x_5994_) == 0)
{
lean_object* v_a_5995_; uint8_t v___x_5996_; 
v_a_5995_ = lean_ctor_get(v___x_5994_, 0);
lean_inc(v_a_5995_);
lean_dec_ref_known(v___x_5994_, 1);
v___x_5996_ = lean_unbox(v_a_5995_);
lean_dec(v_a_5995_);
if (v___x_5996_ == 0)
{
lean_dec_ref(v___y_5987_);
lean_dec_ref(v___y_5980_);
v___y_5933_ = v___y_5985_;
v___y_5934_ = v___y_5990_;
v_k_x27_5935_ = v___y_5984_;
v_h_5936_ = v___y_5991_;
v_strict_5937_ = v___y_5993_;
v___y_5938_ = v___y_5981_;
v___y_5939_ = v___y_5976_;
v___y_5940_ = v___y_5978_;
v___y_5941_ = v___y_5979_;
v___y_5942_ = v___y_5982_;
v___y_5943_ = v___y_5992_;
v___y_5944_ = v___y_5977_;
v___y_5945_ = v___y_5988_;
v___y_5946_ = v___y_5989_;
v___y_5947_ = v___y_5983_;
v___y_5948_ = v___y_5986_;
goto v___jp_5932_;
}
else
{
if (v___y_5993_ == 0)
{
lean_dec_ref(v___y_5987_);
lean_dec_ref(v___y_5980_);
v___y_5933_ = v___y_5985_;
v___y_5934_ = v___y_5990_;
v_k_x27_5935_ = v___y_5984_;
v_h_5936_ = v___y_5991_;
v_strict_5937_ = v___y_5993_;
v___y_5938_ = v___y_5981_;
v___y_5939_ = v___y_5976_;
v___y_5940_ = v___y_5978_;
v___y_5941_ = v___y_5979_;
v___y_5942_ = v___y_5982_;
v___y_5943_ = v___y_5992_;
v___y_5944_ = v___y_5977_;
v___y_5945_ = v___y_5988_;
v___y_5946_ = v___y_5989_;
v___y_5947_ = v___y_5983_;
v___y_5948_ = v___y_5986_;
goto v___jp_5932_;
}
else
{
lean_object* v___x_5997_; 
v___x_5997_ = l_Lean_Meta_Grind_Order_getExpr___redArg(v___y_5990_, v___y_5981_, v___y_5976_, v___y_5983_);
if (lean_obj_tag(v___x_5997_) == 0)
{
lean_object* v_a_5998_; lean_object* v___x_5999_; 
v_a_5998_ = lean_ctor_get(v___x_5997_, 0);
lean_inc(v_a_5998_);
lean_dec_ref_known(v___x_5997_, 1);
v___x_5999_ = l_Lean_Meta_Grind_Order_getExpr___redArg(v___y_5985_, v___y_5981_, v___y_5976_, v___y_5983_);
if (lean_obj_tag(v___x_5999_) == 0)
{
lean_object* v_a_6000_; lean_object* v___x_6001_; lean_object* v___x_6002_; lean_object* v___x_6003_; lean_object* v___x_6004_; uint8_t v___x_6005_; 
v_a_6000_ = lean_ctor_get(v___x_5999_, 0);
lean_inc(v_a_6000_);
lean_dec_ref_known(v___x_5999_, 1);
v___x_6001_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__2, &l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__2_once, _init_l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__2);
v___x_6002_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__3, &l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__3_once, _init_l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__3);
v___x_6003_ = lean_int_sub(v___y_5984_, v___x_6002_);
lean_dec(v___y_5984_);
v___x_6004_ = lean_obj_once(&l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0_spec__0_spec__2___redArg___usize___closed__0, &l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0_spec__0_spec__2___redArg___usize___closed__0_once, _init_l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0_spec__0_spec__2___redArg___usize___closed__0);
v___x_6005_ = lean_int_dec_le(v___x_6004_, v___x_6003_);
if (v___x_6005_ == 0)
{
lean_object* v___x_6006_; lean_object* v___x_6007_; lean_object* v___x_6008_; lean_object* v___x_6009_; lean_object* v___x_6010_; lean_object* v___x_6011_; lean_object* v___x_6012_; 
v___x_6006_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__9, &l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__9_once, _init_l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__9);
v___x_6007_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__12, &l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__12_once, _init_l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__12);
v___x_6008_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__15, &l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__15_once, _init_l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___closed__15);
v___x_6009_ = lean_int_neg(v___x_6003_);
v___x_6010_ = l_Int_toNat(v___x_6009_);
lean_dec(v___x_6009_);
v___x_6011_ = l_Lean_instToExprInt_mkNat(v___x_6010_);
v___x_6012_ = l_Lean_mkApp3(v___x_6006_, v___x_6007_, v___x_6008_, v___x_6011_);
v___y_5952_ = v___y_5977_;
v___y_5953_ = v___y_5976_;
v___y_5954_ = v___y_5978_;
v___y_5955_ = v___y_5979_;
v___y_5956_ = v_a_6000_;
v___y_5957_ = v___y_5983_;
v___y_5958_ = v___y_5980_;
v___y_5959_ = v___y_5981_;
v___y_5960_ = v___y_5982_;
v___y_5961_ = v___y_5985_;
v___y_5962_ = v_a_5998_;
v___y_5963_ = v___y_5986_;
v___y_5964_ = v___x_6003_;
v___y_5965_ = v___y_5987_;
v___y_5966_ = v___y_5988_;
v___y_5967_ = v___y_5989_;
v___y_5968_ = v___x_6001_;
v___y_5969_ = v___y_5990_;
v___y_5970_ = v___y_5991_;
v___y_5971_ = v___y_5992_;
v___y_5972_ = v___x_6012_;
goto v___jp_5951_;
}
else
{
lean_object* v___x_6013_; lean_object* v___x_6014_; 
v___x_6013_ = l_Int_toNat(v___x_6003_);
v___x_6014_ = l_Lean_instToExprInt_mkNat(v___x_6013_);
v___y_5952_ = v___y_5977_;
v___y_5953_ = v___y_5976_;
v___y_5954_ = v___y_5978_;
v___y_5955_ = v___y_5979_;
v___y_5956_ = v_a_6000_;
v___y_5957_ = v___y_5983_;
v___y_5958_ = v___y_5980_;
v___y_5959_ = v___y_5981_;
v___y_5960_ = v___y_5982_;
v___y_5961_ = v___y_5985_;
v___y_5962_ = v_a_5998_;
v___y_5963_ = v___y_5986_;
v___y_5964_ = v___x_6003_;
v___y_5965_ = v___y_5987_;
v___y_5966_ = v___y_5988_;
v___y_5967_ = v___y_5989_;
v___y_5968_ = v___x_6001_;
v___y_5969_ = v___y_5990_;
v___y_5970_ = v___y_5991_;
v___y_5971_ = v___y_5992_;
v___y_5972_ = v___x_6014_;
goto v___jp_5951_;
}
}
else
{
lean_object* v_a_6015_; lean_object* v___x_6017_; uint8_t v_isShared_6018_; uint8_t v_isSharedCheck_6022_; 
lean_dec(v_a_5998_);
lean_dec_ref(v___y_5991_);
lean_dec(v___y_5990_);
lean_dec_ref(v___y_5987_);
lean_dec(v___y_5985_);
lean_dec(v___y_5984_);
lean_dec_ref(v___y_5980_);
v_a_6015_ = lean_ctor_get(v___x_5999_, 0);
v_isSharedCheck_6022_ = !lean_is_exclusive(v___x_5999_);
if (v_isSharedCheck_6022_ == 0)
{
v___x_6017_ = v___x_5999_;
v_isShared_6018_ = v_isSharedCheck_6022_;
goto v_resetjp_6016_;
}
else
{
lean_inc(v_a_6015_);
lean_dec(v___x_5999_);
v___x_6017_ = lean_box(0);
v_isShared_6018_ = v_isSharedCheck_6022_;
goto v_resetjp_6016_;
}
v_resetjp_6016_:
{
lean_object* v___x_6020_; 
if (v_isShared_6018_ == 0)
{
v___x_6020_ = v___x_6017_;
goto v_reusejp_6019_;
}
else
{
lean_object* v_reuseFailAlloc_6021_; 
v_reuseFailAlloc_6021_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6021_, 0, v_a_6015_);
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
lean_dec_ref(v___y_5991_);
lean_dec(v___y_5990_);
lean_dec_ref(v___y_5987_);
lean_dec(v___y_5985_);
lean_dec(v___y_5984_);
lean_dec_ref(v___y_5980_);
v_a_6023_ = lean_ctor_get(v___x_5997_, 0);
v_isSharedCheck_6030_ = !lean_is_exclusive(v___x_5997_);
if (v_isSharedCheck_6030_ == 0)
{
v___x_6025_ = v___x_5997_;
v_isShared_6026_ = v_isSharedCheck_6030_;
goto v_resetjp_6024_;
}
else
{
lean_inc(v_a_6023_);
lean_dec(v___x_5997_);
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
}
}
else
{
lean_object* v_a_6031_; lean_object* v___x_6033_; uint8_t v_isShared_6034_; uint8_t v_isSharedCheck_6038_; 
lean_dec_ref(v___y_5991_);
lean_dec(v___y_5990_);
lean_dec_ref(v___y_5987_);
lean_dec(v___y_5985_);
lean_dec(v___y_5984_);
lean_dec_ref(v___y_5980_);
v_a_6031_ = lean_ctor_get(v___x_5994_, 0);
v_isSharedCheck_6038_ = !lean_is_exclusive(v___x_5994_);
if (v_isSharedCheck_6038_ == 0)
{
v___x_6033_ = v___x_5994_;
v_isShared_6034_ = v_isSharedCheck_6038_;
goto v_resetjp_6032_;
}
else
{
lean_inc(v_a_6031_);
lean_dec(v___x_5994_);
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
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse___boxed(lean_object* v_c_6371_, lean_object* v_e_6372_, lean_object* v_he_6373_, lean_object* v_a_6374_, lean_object* v_a_6375_, lean_object* v_a_6376_, lean_object* v_a_6377_, lean_object* v_a_6378_, lean_object* v_a_6379_, lean_object* v_a_6380_, lean_object* v_a_6381_, lean_object* v_a_6382_, lean_object* v_a_6383_, lean_object* v_a_6384_, lean_object* v_a_6385_){
_start:
{
lean_object* v_res_6386_; 
v_res_6386_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse(v_c_6371_, v_e_6372_, v_he_6373_, v_a_6374_, v_a_6375_, v_a_6376_, v_a_6377_, v_a_6378_, v_a_6379_, v_a_6380_, v_a_6381_, v_a_6382_, v_a_6383_, v_a_6384_);
lean_dec(v_a_6384_);
lean_dec_ref(v_a_6383_);
lean_dec(v_a_6382_);
lean_dec_ref(v_a_6381_);
lean_dec(v_a_6380_);
lean_dec_ref(v_a_6379_);
lean_dec(v_a_6378_);
lean_dec_ref(v_a_6377_);
lean_dec(v_a_6376_);
lean_dec(v_a_6375_);
lean_dec(v_a_6374_);
return v_res_6386_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_getStructIdOf_x3f___redArg(lean_object* v_e_6387_, lean_object* v_a_6388_, lean_object* v_a_6389_){
_start:
{
lean_object* v___x_6391_; 
v___x_6391_ = l_Lean_Meta_Grind_Order_get_x27___redArg(v_a_6388_, v_a_6389_);
if (lean_obj_tag(v___x_6391_) == 0)
{
lean_object* v_a_6392_; lean_object* v___x_6394_; uint8_t v_isShared_6395_; uint8_t v_isSharedCheck_6401_; 
v_a_6392_ = lean_ctor_get(v___x_6391_, 0);
v_isSharedCheck_6401_ = !lean_is_exclusive(v___x_6391_);
if (v_isSharedCheck_6401_ == 0)
{
v___x_6394_ = v___x_6391_;
v_isShared_6395_ = v_isSharedCheck_6401_;
goto v_resetjp_6393_;
}
else
{
lean_inc(v_a_6392_);
lean_dec(v___x_6391_);
v___x_6394_ = lean_box(0);
v_isShared_6395_ = v_isSharedCheck_6401_;
goto v_resetjp_6393_;
}
v_resetjp_6393_:
{
lean_object* v_exprToStructId_6396_; lean_object* v___x_6397_; lean_object* v___x_6399_; 
v_exprToStructId_6396_ = lean_ctor_get(v_a_6392_, 2);
lean_inc_ref(v_exprToStructId_6396_);
lean_dec(v_a_6392_);
v___x_6397_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_propagateEqTrue_spec__0___redArg(v_exprToStructId_6396_, v_e_6387_);
lean_dec_ref(v_exprToStructId_6396_);
if (v_isShared_6395_ == 0)
{
lean_ctor_set(v___x_6394_, 0, v___x_6397_);
v___x_6399_ = v___x_6394_;
goto v_reusejp_6398_;
}
else
{
lean_object* v_reuseFailAlloc_6400_; 
v_reuseFailAlloc_6400_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6400_, 0, v___x_6397_);
v___x_6399_ = v_reuseFailAlloc_6400_;
goto v_reusejp_6398_;
}
v_reusejp_6398_:
{
return v___x_6399_;
}
}
}
else
{
lean_object* v_a_6402_; lean_object* v___x_6404_; uint8_t v_isShared_6405_; uint8_t v_isSharedCheck_6409_; 
v_a_6402_ = lean_ctor_get(v___x_6391_, 0);
v_isSharedCheck_6409_ = !lean_is_exclusive(v___x_6391_);
if (v_isSharedCheck_6409_ == 0)
{
v___x_6404_ = v___x_6391_;
v_isShared_6405_ = v_isSharedCheck_6409_;
goto v_resetjp_6403_;
}
else
{
lean_inc(v_a_6402_);
lean_dec(v___x_6391_);
v___x_6404_ = lean_box(0);
v_isShared_6405_ = v_isSharedCheck_6409_;
goto v_resetjp_6403_;
}
v_resetjp_6403_:
{
lean_object* v___x_6407_; 
if (v_isShared_6405_ == 0)
{
v___x_6407_ = v___x_6404_;
goto v_reusejp_6406_;
}
else
{
lean_object* v_reuseFailAlloc_6408_; 
v_reuseFailAlloc_6408_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6408_, 0, v_a_6402_);
v___x_6407_ = v_reuseFailAlloc_6408_;
goto v_reusejp_6406_;
}
v_reusejp_6406_:
{
return v___x_6407_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_getStructIdOf_x3f___redArg___boxed(lean_object* v_e_6410_, lean_object* v_a_6411_, lean_object* v_a_6412_, lean_object* v_a_6413_){
_start:
{
lean_object* v_res_6414_; 
v_res_6414_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_getStructIdOf_x3f___redArg(v_e_6410_, v_a_6411_, v_a_6412_);
lean_dec_ref(v_a_6412_);
lean_dec(v_a_6411_);
lean_dec_ref(v_e_6410_);
return v_res_6414_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_getStructIdOf_x3f(lean_object* v_e_6415_, lean_object* v_a_6416_, lean_object* v_a_6417_, lean_object* v_a_6418_, lean_object* v_a_6419_, lean_object* v_a_6420_, lean_object* v_a_6421_, lean_object* v_a_6422_, lean_object* v_a_6423_, lean_object* v_a_6424_, lean_object* v_a_6425_){
_start:
{
lean_object* v___x_6427_; 
v___x_6427_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_getStructIdOf_x3f___redArg(v_e_6415_, v_a_6416_, v_a_6424_);
return v___x_6427_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_getStructIdOf_x3f___boxed(lean_object* v_e_6428_, lean_object* v_a_6429_, lean_object* v_a_6430_, lean_object* v_a_6431_, lean_object* v_a_6432_, lean_object* v_a_6433_, lean_object* v_a_6434_, lean_object* v_a_6435_, lean_object* v_a_6436_, lean_object* v_a_6437_, lean_object* v_a_6438_, lean_object* v_a_6439_){
_start:
{
lean_object* v_res_6440_; 
v_res_6440_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_getStructIdOf_x3f(v_e_6428_, v_a_6429_, v_a_6430_, v_a_6431_, v_a_6432_, v_a_6433_, v_a_6434_, v_a_6435_, v_a_6436_, v_a_6437_, v_a_6438_);
lean_dec(v_a_6438_);
lean_dec_ref(v_a_6437_);
lean_dec(v_a_6436_);
lean_dec_ref(v_a_6435_);
lean_dec(v_a_6434_);
lean_dec_ref(v_a_6433_);
lean_dec(v_a_6432_);
lean_dec_ref(v_a_6431_);
lean_dec(v_a_6430_);
lean_dec(v_a_6429_);
lean_dec_ref(v_e_6428_);
return v_res_6440_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateIneq_go___closed__2(void){
_start:
{
lean_object* v___x_6447_; lean_object* v___x_6448_; lean_object* v___x_6449_; 
v___x_6447_ = lean_box(0);
v___x_6448_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateIneq_go___closed__1));
v___x_6449_ = l_Lean_mkConst(v___x_6448_, v___x_6447_);
return v___x_6449_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateIneq_go___closed__5(void){
_start:
{
lean_object* v___x_6456_; lean_object* v___x_6457_; lean_object* v___x_6458_; 
v___x_6456_ = lean_box(0);
v___x_6457_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateIneq_go___closed__4));
v___x_6458_ = l_Lean_mkConst(v___x_6457_, v___x_6456_);
return v___x_6458_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateIneq_go(lean_object* v_e_6459_, lean_object* v_e_x27_6460_, lean_object* v_he_x3f_6461_, lean_object* v_a_6462_, lean_object* v_a_6463_, lean_object* v_a_6464_, lean_object* v_a_6465_, lean_object* v_a_6466_, lean_object* v_a_6467_, lean_object* v_a_6468_, lean_object* v_a_6469_, lean_object* v_a_6470_, lean_object* v_a_6471_){
_start:
{
lean_object* v___x_6473_; 
v___x_6473_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_getStructIdOf_x3f___redArg(v_e_x27_6460_, v_a_6462_, v_a_6470_);
if (lean_obj_tag(v___x_6473_) == 0)
{
lean_object* v_a_6474_; lean_object* v___x_6476_; uint8_t v_isShared_6477_; uint8_t v_isSharedCheck_6564_; 
v_a_6474_ = lean_ctor_get(v___x_6473_, 0);
v_isSharedCheck_6564_ = !lean_is_exclusive(v___x_6473_);
if (v_isSharedCheck_6564_ == 0)
{
v___x_6476_ = v___x_6473_;
v_isShared_6477_ = v_isSharedCheck_6564_;
goto v_resetjp_6475_;
}
else
{
lean_inc(v_a_6474_);
lean_dec(v___x_6473_);
v___x_6476_ = lean_box(0);
v_isShared_6477_ = v_isSharedCheck_6564_;
goto v_resetjp_6475_;
}
v_resetjp_6475_:
{
if (lean_obj_tag(v_a_6474_) == 1)
{
lean_object* v_val_6478_; lean_object* v___x_6479_; 
lean_del_object(v___x_6476_);
v_val_6478_ = lean_ctor_get(v_a_6474_, 0);
lean_inc(v_val_6478_);
lean_dec_ref_known(v_a_6474_, 1);
v___x_6479_ = l_Lean_Meta_Grind_Order_getCnstr_x3f___redArg(v_e_x27_6460_, v_val_6478_, v_a_6462_, v_a_6470_);
if (lean_obj_tag(v___x_6479_) == 0)
{
lean_object* v_a_6480_; lean_object* v___x_6482_; uint8_t v_isShared_6483_; uint8_t v_isSharedCheck_6551_; 
v_a_6480_ = lean_ctor_get(v___x_6479_, 0);
v_isSharedCheck_6551_ = !lean_is_exclusive(v___x_6479_);
if (v_isSharedCheck_6551_ == 0)
{
v___x_6482_ = v___x_6479_;
v_isShared_6483_ = v_isSharedCheck_6551_;
goto v_resetjp_6481_;
}
else
{
lean_inc(v_a_6480_);
lean_dec(v___x_6479_);
v___x_6482_ = lean_box(0);
v_isShared_6483_ = v_isSharedCheck_6551_;
goto v_resetjp_6481_;
}
v_resetjp_6481_:
{
if (lean_obj_tag(v_a_6480_) == 1)
{
lean_object* v_val_6484_; lean_object* v___x_6485_; 
lean_del_object(v___x_6482_);
v_val_6484_ = lean_ctor_get(v_a_6480_, 0);
lean_inc(v_val_6484_);
lean_dec_ref_known(v_a_6480_, 1);
lean_inc_ref(v_e_6459_);
v___x_6485_ = l_Lean_Meta_Grind_isEqTrue___redArg(v_e_6459_, v_a_6462_, v_a_6466_, v_a_6468_, v_a_6469_, v_a_6470_, v_a_6471_);
if (lean_obj_tag(v___x_6485_) == 0)
{
lean_object* v_a_6486_; uint8_t v___x_6487_; 
v_a_6486_ = lean_ctor_get(v___x_6485_, 0);
lean_inc(v_a_6486_);
lean_dec_ref_known(v___x_6485_, 1);
v___x_6487_ = lean_unbox(v_a_6486_);
lean_dec(v_a_6486_);
if (v___x_6487_ == 0)
{
lean_object* v___x_6488_; 
lean_inc_ref(v_e_6459_);
v___x_6488_ = l_Lean_Meta_Grind_isEqFalse___redArg(v_e_6459_, v_a_6462_, v_a_6466_, v_a_6468_, v_a_6469_, v_a_6470_, v_a_6471_);
if (lean_obj_tag(v___x_6488_) == 0)
{
lean_object* v_a_6489_; lean_object* v___x_6491_; uint8_t v_isShared_6492_; uint8_t v_isSharedCheck_6514_; 
v_a_6489_ = lean_ctor_get(v___x_6488_, 0);
v_isSharedCheck_6514_ = !lean_is_exclusive(v___x_6488_);
if (v_isSharedCheck_6514_ == 0)
{
v___x_6491_ = v___x_6488_;
v_isShared_6492_ = v_isSharedCheck_6514_;
goto v_resetjp_6490_;
}
else
{
lean_inc(v_a_6489_);
lean_dec(v___x_6488_);
v___x_6491_ = lean_box(0);
v_isShared_6492_ = v_isSharedCheck_6514_;
goto v_resetjp_6490_;
}
v_resetjp_6490_:
{
uint8_t v___x_6493_; 
v___x_6493_ = lean_unbox(v_a_6489_);
lean_dec(v_a_6489_);
if (v___x_6493_ == 0)
{
lean_object* v___x_6494_; lean_object* v___x_6496_; 
lean_dec(v_val_6484_);
lean_dec(v_val_6478_);
lean_dec(v_he_x3f_6461_);
lean_dec_ref(v_e_x27_6460_);
lean_dec_ref(v_e_6459_);
v___x_6494_ = lean_box(0);
if (v_isShared_6492_ == 0)
{
lean_ctor_set(v___x_6491_, 0, v___x_6494_);
v___x_6496_ = v___x_6491_;
goto v_reusejp_6495_;
}
else
{
lean_object* v_reuseFailAlloc_6497_; 
v_reuseFailAlloc_6497_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6497_, 0, v___x_6494_);
v___x_6496_ = v_reuseFailAlloc_6497_;
goto v_reusejp_6495_;
}
v_reusejp_6495_:
{
return v___x_6496_;
}
}
else
{
lean_object* v___x_6498_; 
lean_del_object(v___x_6491_);
lean_inc_ref(v_e_6459_);
v___x_6498_ = l_Lean_Meta_Grind_mkEqFalseProof(v_e_6459_, v_a_6462_, v_a_6463_, v_a_6464_, v_a_6465_, v_a_6466_, v_a_6467_, v_a_6468_, v_a_6469_, v_a_6470_, v_a_6471_);
if (lean_obj_tag(v___x_6498_) == 0)
{
if (lean_obj_tag(v_he_x3f_6461_) == 1)
{
lean_object* v_a_6499_; lean_object* v_val_6500_; lean_object* v___x_6501_; lean_object* v___x_6502_; lean_object* v___x_6503_; 
v_a_6499_ = lean_ctor_get(v___x_6498_, 0);
lean_inc(v_a_6499_);
lean_dec_ref_known(v___x_6498_, 1);
v_val_6500_ = lean_ctor_get(v_he_x3f_6461_, 0);
lean_inc(v_val_6500_);
lean_dec_ref_known(v_he_x3f_6461_, 1);
v___x_6501_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateIneq_go___closed__2, &l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateIneq_go___closed__2_once, _init_l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateIneq_go___closed__2);
lean_inc_ref(v_e_x27_6460_);
v___x_6502_ = l_Lean_mkApp4(v___x_6501_, v_e_6459_, v_e_x27_6460_, v_val_6500_, v_a_6499_);
v___x_6503_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse(v_val_6484_, v_e_x27_6460_, v___x_6502_, v_val_6478_, v_a_6462_, v_a_6463_, v_a_6464_, v_a_6465_, v_a_6466_, v_a_6467_, v_a_6468_, v_a_6469_, v_a_6470_, v_a_6471_);
lean_dec(v_val_6478_);
return v___x_6503_;
}
else
{
lean_object* v_a_6504_; lean_object* v___x_6505_; 
lean_dec(v_he_x3f_6461_);
lean_dec_ref(v_e_6459_);
v_a_6504_ = lean_ctor_get(v___x_6498_, 0);
lean_inc(v_a_6504_);
lean_dec_ref_known(v___x_6498_, 1);
v___x_6505_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqFalse(v_val_6484_, v_e_x27_6460_, v_a_6504_, v_val_6478_, v_a_6462_, v_a_6463_, v_a_6464_, v_a_6465_, v_a_6466_, v_a_6467_, v_a_6468_, v_a_6469_, v_a_6470_, v_a_6471_);
lean_dec(v_val_6478_);
return v___x_6505_;
}
}
else
{
lean_object* v_a_6506_; lean_object* v___x_6508_; uint8_t v_isShared_6509_; uint8_t v_isSharedCheck_6513_; 
lean_dec(v_val_6484_);
lean_dec(v_val_6478_);
lean_dec(v_he_x3f_6461_);
lean_dec_ref(v_e_x27_6460_);
lean_dec_ref(v_e_6459_);
v_a_6506_ = lean_ctor_get(v___x_6498_, 0);
v_isSharedCheck_6513_ = !lean_is_exclusive(v___x_6498_);
if (v_isSharedCheck_6513_ == 0)
{
v___x_6508_ = v___x_6498_;
v_isShared_6509_ = v_isSharedCheck_6513_;
goto v_resetjp_6507_;
}
else
{
lean_inc(v_a_6506_);
lean_dec(v___x_6498_);
v___x_6508_ = lean_box(0);
v_isShared_6509_ = v_isSharedCheck_6513_;
goto v_resetjp_6507_;
}
v_resetjp_6507_:
{
lean_object* v___x_6511_; 
if (v_isShared_6509_ == 0)
{
v___x_6511_ = v___x_6508_;
goto v_reusejp_6510_;
}
else
{
lean_object* v_reuseFailAlloc_6512_; 
v_reuseFailAlloc_6512_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6512_, 0, v_a_6506_);
v___x_6511_ = v_reuseFailAlloc_6512_;
goto v_reusejp_6510_;
}
v_reusejp_6510_:
{
return v___x_6511_;
}
}
}
}
}
}
else
{
lean_object* v_a_6515_; lean_object* v___x_6517_; uint8_t v_isShared_6518_; uint8_t v_isSharedCheck_6522_; 
lean_dec(v_val_6484_);
lean_dec(v_val_6478_);
lean_dec(v_he_x3f_6461_);
lean_dec_ref(v_e_x27_6460_);
lean_dec_ref(v_e_6459_);
v_a_6515_ = lean_ctor_get(v___x_6488_, 0);
v_isSharedCheck_6522_ = !lean_is_exclusive(v___x_6488_);
if (v_isSharedCheck_6522_ == 0)
{
v___x_6517_ = v___x_6488_;
v_isShared_6518_ = v_isSharedCheck_6522_;
goto v_resetjp_6516_;
}
else
{
lean_inc(v_a_6515_);
lean_dec(v___x_6488_);
v___x_6517_ = lean_box(0);
v_isShared_6518_ = v_isSharedCheck_6522_;
goto v_resetjp_6516_;
}
v_resetjp_6516_:
{
lean_object* v___x_6520_; 
if (v_isShared_6518_ == 0)
{
v___x_6520_ = v___x_6517_;
goto v_reusejp_6519_;
}
else
{
lean_object* v_reuseFailAlloc_6521_; 
v_reuseFailAlloc_6521_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6521_, 0, v_a_6515_);
v___x_6520_ = v_reuseFailAlloc_6521_;
goto v_reusejp_6519_;
}
v_reusejp_6519_:
{
return v___x_6520_;
}
}
}
}
else
{
lean_object* v___x_6523_; 
lean_inc_ref(v_e_6459_);
v___x_6523_ = l_Lean_Meta_Grind_mkEqTrueProof(v_e_6459_, v_a_6462_, v_a_6463_, v_a_6464_, v_a_6465_, v_a_6466_, v_a_6467_, v_a_6468_, v_a_6469_, v_a_6470_, v_a_6471_);
if (lean_obj_tag(v___x_6523_) == 0)
{
if (lean_obj_tag(v_he_x3f_6461_) == 1)
{
lean_object* v_a_6524_; lean_object* v_val_6525_; lean_object* v___x_6526_; lean_object* v___x_6527_; lean_object* v___x_6528_; 
v_a_6524_ = lean_ctor_get(v___x_6523_, 0);
lean_inc(v_a_6524_);
lean_dec_ref_known(v___x_6523_, 1);
v_val_6525_ = lean_ctor_get(v_he_x3f_6461_, 0);
lean_inc(v_val_6525_);
lean_dec_ref_known(v_he_x3f_6461_, 1);
v___x_6526_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateIneq_go___closed__5, &l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateIneq_go___closed__5_once, _init_l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateIneq_go___closed__5);
lean_inc_ref(v_e_x27_6460_);
v___x_6527_ = l_Lean_mkApp4(v___x_6526_, v_e_6459_, v_e_x27_6460_, v_val_6525_, v_a_6524_);
v___x_6528_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqTrue(v_val_6484_, v_e_x27_6460_, v___x_6527_, v_val_6478_, v_a_6462_, v_a_6463_, v_a_6464_, v_a_6465_, v_a_6466_, v_a_6467_, v_a_6468_, v_a_6469_, v_a_6470_, v_a_6471_);
lean_dec(v_val_6478_);
return v___x_6528_;
}
else
{
lean_object* v_a_6529_; lean_object* v___x_6530_; 
lean_dec(v_he_x3f_6461_);
lean_dec_ref(v_e_6459_);
v_a_6529_ = lean_ctor_get(v___x_6523_, 0);
lean_inc(v_a_6529_);
lean_dec_ref_known(v___x_6523_, 1);
v___x_6530_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqTrue(v_val_6484_, v_e_x27_6460_, v_a_6529_, v_val_6478_, v_a_6462_, v_a_6463_, v_a_6464_, v_a_6465_, v_a_6466_, v_a_6467_, v_a_6468_, v_a_6469_, v_a_6470_, v_a_6471_);
lean_dec(v_val_6478_);
return v___x_6530_;
}
}
else
{
lean_object* v_a_6531_; lean_object* v___x_6533_; uint8_t v_isShared_6534_; uint8_t v_isSharedCheck_6538_; 
lean_dec(v_val_6484_);
lean_dec(v_val_6478_);
lean_dec(v_he_x3f_6461_);
lean_dec_ref(v_e_x27_6460_);
lean_dec_ref(v_e_6459_);
v_a_6531_ = lean_ctor_get(v___x_6523_, 0);
v_isSharedCheck_6538_ = !lean_is_exclusive(v___x_6523_);
if (v_isSharedCheck_6538_ == 0)
{
v___x_6533_ = v___x_6523_;
v_isShared_6534_ = v_isSharedCheck_6538_;
goto v_resetjp_6532_;
}
else
{
lean_inc(v_a_6531_);
lean_dec(v___x_6523_);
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
else
{
lean_object* v_a_6539_; lean_object* v___x_6541_; uint8_t v_isShared_6542_; uint8_t v_isSharedCheck_6546_; 
lean_dec(v_val_6484_);
lean_dec(v_val_6478_);
lean_dec(v_he_x3f_6461_);
lean_dec_ref(v_e_x27_6460_);
lean_dec_ref(v_e_6459_);
v_a_6539_ = lean_ctor_get(v___x_6485_, 0);
v_isSharedCheck_6546_ = !lean_is_exclusive(v___x_6485_);
if (v_isSharedCheck_6546_ == 0)
{
v___x_6541_ = v___x_6485_;
v_isShared_6542_ = v_isSharedCheck_6546_;
goto v_resetjp_6540_;
}
else
{
lean_inc(v_a_6539_);
lean_dec(v___x_6485_);
v___x_6541_ = lean_box(0);
v_isShared_6542_ = v_isSharedCheck_6546_;
goto v_resetjp_6540_;
}
v_resetjp_6540_:
{
lean_object* v___x_6544_; 
if (v_isShared_6542_ == 0)
{
v___x_6544_ = v___x_6541_;
goto v_reusejp_6543_;
}
else
{
lean_object* v_reuseFailAlloc_6545_; 
v_reuseFailAlloc_6545_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6545_, 0, v_a_6539_);
v___x_6544_ = v_reuseFailAlloc_6545_;
goto v_reusejp_6543_;
}
v_reusejp_6543_:
{
return v___x_6544_;
}
}
}
}
else
{
lean_object* v___x_6547_; lean_object* v___x_6549_; 
lean_dec(v_a_6480_);
lean_dec(v_val_6478_);
lean_dec(v_he_x3f_6461_);
lean_dec_ref(v_e_x27_6460_);
lean_dec_ref(v_e_6459_);
v___x_6547_ = lean_box(0);
if (v_isShared_6483_ == 0)
{
lean_ctor_set(v___x_6482_, 0, v___x_6547_);
v___x_6549_ = v___x_6482_;
goto v_reusejp_6548_;
}
else
{
lean_object* v_reuseFailAlloc_6550_; 
v_reuseFailAlloc_6550_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6550_, 0, v___x_6547_);
v___x_6549_ = v_reuseFailAlloc_6550_;
goto v_reusejp_6548_;
}
v_reusejp_6548_:
{
return v___x_6549_;
}
}
}
}
else
{
lean_object* v_a_6552_; lean_object* v___x_6554_; uint8_t v_isShared_6555_; uint8_t v_isSharedCheck_6559_; 
lean_dec(v_val_6478_);
lean_dec(v_he_x3f_6461_);
lean_dec_ref(v_e_x27_6460_);
lean_dec_ref(v_e_6459_);
v_a_6552_ = lean_ctor_get(v___x_6479_, 0);
v_isSharedCheck_6559_ = !lean_is_exclusive(v___x_6479_);
if (v_isSharedCheck_6559_ == 0)
{
v___x_6554_ = v___x_6479_;
v_isShared_6555_ = v_isSharedCheck_6559_;
goto v_resetjp_6553_;
}
else
{
lean_inc(v_a_6552_);
lean_dec(v___x_6479_);
v___x_6554_ = lean_box(0);
v_isShared_6555_ = v_isSharedCheck_6559_;
goto v_resetjp_6553_;
}
v_resetjp_6553_:
{
lean_object* v___x_6557_; 
if (v_isShared_6555_ == 0)
{
v___x_6557_ = v___x_6554_;
goto v_reusejp_6556_;
}
else
{
lean_object* v_reuseFailAlloc_6558_; 
v_reuseFailAlloc_6558_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6558_, 0, v_a_6552_);
v___x_6557_ = v_reuseFailAlloc_6558_;
goto v_reusejp_6556_;
}
v_reusejp_6556_:
{
return v___x_6557_;
}
}
}
}
else
{
lean_object* v___x_6560_; lean_object* v___x_6562_; 
lean_dec(v_a_6474_);
lean_dec(v_he_x3f_6461_);
lean_dec_ref(v_e_x27_6460_);
lean_dec_ref(v_e_6459_);
v___x_6560_ = lean_box(0);
if (v_isShared_6477_ == 0)
{
lean_ctor_set(v___x_6476_, 0, v___x_6560_);
v___x_6562_ = v___x_6476_;
goto v_reusejp_6561_;
}
else
{
lean_object* v_reuseFailAlloc_6563_; 
v_reuseFailAlloc_6563_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6563_, 0, v___x_6560_);
v___x_6562_ = v_reuseFailAlloc_6563_;
goto v_reusejp_6561_;
}
v_reusejp_6561_:
{
return v___x_6562_;
}
}
}
}
else
{
lean_object* v_a_6565_; lean_object* v___x_6567_; uint8_t v_isShared_6568_; uint8_t v_isSharedCheck_6572_; 
lean_dec(v_he_x3f_6461_);
lean_dec_ref(v_e_x27_6460_);
lean_dec_ref(v_e_6459_);
v_a_6565_ = lean_ctor_get(v___x_6473_, 0);
v_isSharedCheck_6572_ = !lean_is_exclusive(v___x_6473_);
if (v_isSharedCheck_6572_ == 0)
{
v___x_6567_ = v___x_6473_;
v_isShared_6568_ = v_isSharedCheck_6572_;
goto v_resetjp_6566_;
}
else
{
lean_inc(v_a_6565_);
lean_dec(v___x_6473_);
v___x_6567_ = lean_box(0);
v_isShared_6568_ = v_isSharedCheck_6572_;
goto v_resetjp_6566_;
}
v_resetjp_6566_:
{
lean_object* v___x_6570_; 
if (v_isShared_6568_ == 0)
{
v___x_6570_ = v___x_6567_;
goto v_reusejp_6569_;
}
else
{
lean_object* v_reuseFailAlloc_6571_; 
v_reuseFailAlloc_6571_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6571_, 0, v_a_6565_);
v___x_6570_ = v_reuseFailAlloc_6571_;
goto v_reusejp_6569_;
}
v_reusejp_6569_:
{
return v___x_6570_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateIneq_go___boxed(lean_object* v_e_6573_, lean_object* v_e_x27_6574_, lean_object* v_he_x3f_6575_, lean_object* v_a_6576_, lean_object* v_a_6577_, lean_object* v_a_6578_, lean_object* v_a_6579_, lean_object* v_a_6580_, lean_object* v_a_6581_, lean_object* v_a_6582_, lean_object* v_a_6583_, lean_object* v_a_6584_, lean_object* v_a_6585_, lean_object* v_a_6586_){
_start:
{
lean_object* v_res_6587_; 
v_res_6587_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateIneq_go(v_e_6573_, v_e_x27_6574_, v_he_x3f_6575_, v_a_6576_, v_a_6577_, v_a_6578_, v_a_6579_, v_a_6580_, v_a_6581_, v_a_6582_, v_a_6583_, v_a_6584_, v_a_6585_);
lean_dec(v_a_6585_);
lean_dec_ref(v_a_6584_);
lean_dec(v_a_6583_);
lean_dec_ref(v_a_6582_);
lean_dec(v_a_6581_);
lean_dec_ref(v_a_6580_);
lean_dec(v_a_6579_);
lean_dec_ref(v_a_6578_);
lean_dec(v_a_6577_);
lean_dec(v_a_6576_);
return v_res_6587_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateIneq(lean_object* v_e_6588_, lean_object* v_a_6589_, lean_object* v_a_6590_, lean_object* v_a_6591_, lean_object* v_a_6592_, lean_object* v_a_6593_, lean_object* v_a_6594_, lean_object* v_a_6595_, lean_object* v_a_6596_, lean_object* v_a_6597_, lean_object* v_a_6598_){
_start:
{
lean_object* v___x_6600_; 
v___x_6600_ = l_Lean_Meta_Grind_Order_get_x27___redArg(v_a_6589_, v_a_6597_);
if (lean_obj_tag(v___x_6600_) == 0)
{
lean_object* v_a_6601_; lean_object* v_termMap_6602_; lean_object* v___x_6603_; 
v_a_6601_ = lean_ctor_get(v___x_6600_, 0);
lean_inc(v_a_6601_);
lean_dec_ref_known(v___x_6600_, 1);
v_termMap_6602_ = lean_ctor_get(v_a_6601_, 3);
lean_inc_ref(v_termMap_6602_);
lean_dec(v_a_6601_);
v___x_6603_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_propagateEqTrue_spec__0___redArg(v_termMap_6602_, v_e_6588_);
lean_dec_ref(v_termMap_6602_);
if (lean_obj_tag(v___x_6603_) == 1)
{
lean_object* v_val_6604_; lean_object* v___x_6606_; uint8_t v_isShared_6607_; uint8_t v_isSharedCheck_6614_; 
v_val_6604_ = lean_ctor_get(v___x_6603_, 0);
v_isSharedCheck_6614_ = !lean_is_exclusive(v___x_6603_);
if (v_isSharedCheck_6614_ == 0)
{
v___x_6606_ = v___x_6603_;
v_isShared_6607_ = v_isSharedCheck_6614_;
goto v_resetjp_6605_;
}
else
{
lean_inc(v_val_6604_);
lean_dec(v___x_6603_);
v___x_6606_ = lean_box(0);
v_isShared_6607_ = v_isSharedCheck_6614_;
goto v_resetjp_6605_;
}
v_resetjp_6605_:
{
lean_object* v_e_6608_; lean_object* v_h_6609_; lean_object* v___x_6611_; 
v_e_6608_ = lean_ctor_get(v_val_6604_, 0);
lean_inc_ref(v_e_6608_);
v_h_6609_ = lean_ctor_get(v_val_6604_, 1);
lean_inc_ref(v_h_6609_);
lean_dec(v_val_6604_);
if (v_isShared_6607_ == 0)
{
lean_ctor_set(v___x_6606_, 0, v_h_6609_);
v___x_6611_ = v___x_6606_;
goto v_reusejp_6610_;
}
else
{
lean_object* v_reuseFailAlloc_6613_; 
v_reuseFailAlloc_6613_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6613_, 0, v_h_6609_);
v___x_6611_ = v_reuseFailAlloc_6613_;
goto v_reusejp_6610_;
}
v_reusejp_6610_:
{
lean_object* v___x_6612_; 
v___x_6612_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateIneq_go(v_e_6588_, v_e_6608_, v___x_6611_, v_a_6589_, v_a_6590_, v_a_6591_, v_a_6592_, v_a_6593_, v_a_6594_, v_a_6595_, v_a_6596_, v_a_6597_, v_a_6598_);
return v___x_6612_;
}
}
}
else
{
lean_object* v___x_6615_; lean_object* v___x_6616_; 
lean_dec(v___x_6603_);
v___x_6615_ = lean_box(0);
lean_inc_ref(v_e_6588_);
v___x_6616_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateIneq_go(v_e_6588_, v_e_6588_, v___x_6615_, v_a_6589_, v_a_6590_, v_a_6591_, v_a_6592_, v_a_6593_, v_a_6594_, v_a_6595_, v_a_6596_, v_a_6597_, v_a_6598_);
return v___x_6616_;
}
}
else
{
lean_object* v_a_6617_; lean_object* v___x_6619_; uint8_t v_isShared_6620_; uint8_t v_isSharedCheck_6624_; 
lean_dec_ref(v_e_6588_);
v_a_6617_ = lean_ctor_get(v___x_6600_, 0);
v_isSharedCheck_6624_ = !lean_is_exclusive(v___x_6600_);
if (v_isSharedCheck_6624_ == 0)
{
v___x_6619_ = v___x_6600_;
v_isShared_6620_ = v_isSharedCheck_6624_;
goto v_resetjp_6618_;
}
else
{
lean_inc(v_a_6617_);
lean_dec(v___x_6600_);
v___x_6619_ = lean_box(0);
v_isShared_6620_ = v_isSharedCheck_6624_;
goto v_resetjp_6618_;
}
v_resetjp_6618_:
{
lean_object* v___x_6622_; 
if (v_isShared_6620_ == 0)
{
v___x_6622_ = v___x_6619_;
goto v_reusejp_6621_;
}
else
{
lean_object* v_reuseFailAlloc_6623_; 
v_reuseFailAlloc_6623_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6623_, 0, v_a_6617_);
v___x_6622_ = v_reuseFailAlloc_6623_;
goto v_reusejp_6621_;
}
v_reusejp_6621_:
{
return v___x_6622_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateIneq___boxed(lean_object* v_e_6625_, lean_object* v_a_6626_, lean_object* v_a_6627_, lean_object* v_a_6628_, lean_object* v_a_6629_, lean_object* v_a_6630_, lean_object* v_a_6631_, lean_object* v_a_6632_, lean_object* v_a_6633_, lean_object* v_a_6634_, lean_object* v_a_6635_, lean_object* v_a_6636_){
_start:
{
lean_object* v_res_6637_; 
v_res_6637_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateIneq(v_e_6625_, v_a_6626_, v_a_6627_, v_a_6628_, v_a_6629_, v_a_6630_, v_a_6631_, v_a_6632_, v_a_6633_, v_a_6634_, v_a_6635_);
lean_dec(v_a_6635_);
lean_dec_ref(v_a_6634_);
lean_dec(v_a_6633_);
lean_dec_ref(v_a_6632_);
lean_dec(v_a_6631_);
lean_dec_ref(v_a_6630_);
lean_dec(v_a_6629_);
lean_dec_ref(v_a_6628_);
lean_dec(v_a_6627_);
lean_dec(v_a_6626_);
return v_res_6637_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLE(lean_object* v_e_6638_, lean_object* v_a_6639_, lean_object* v_a_6640_, lean_object* v_a_6641_, lean_object* v_a_6642_, lean_object* v_a_6643_, lean_object* v_a_6644_, lean_object* v_a_6645_, lean_object* v_a_6646_, lean_object* v_a_6647_, lean_object* v_a_6648_){
_start:
{
lean_object* v___x_6650_; 
v___x_6650_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateIneq(v_e_6638_, v_a_6639_, v_a_6640_, v_a_6641_, v_a_6642_, v_a_6643_, v_a_6644_, v_a_6645_, v_a_6646_, v_a_6647_, v_a_6648_);
return v___x_6650_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLE___boxed(lean_object* v_e_6651_, lean_object* v_a_6652_, lean_object* v_a_6653_, lean_object* v_a_6654_, lean_object* v_a_6655_, lean_object* v_a_6656_, lean_object* v_a_6657_, lean_object* v_a_6658_, lean_object* v_a_6659_, lean_object* v_a_6660_, lean_object* v_a_6661_, lean_object* v_a_6662_){
_start:
{
lean_object* v_res_6663_; 
v_res_6663_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLE(v_e_6651_, v_a_6652_, v_a_6653_, v_a_6654_, v_a_6655_, v_a_6656_, v_a_6657_, v_a_6658_, v_a_6659_, v_a_6660_, v_a_6661_);
lean_dec(v_a_6661_);
lean_dec_ref(v_a_6660_);
lean_dec(v_a_6659_);
lean_dec_ref(v_a_6658_);
lean_dec(v_a_6657_);
lean_dec_ref(v_a_6656_);
lean_dec(v_a_6655_);
lean_dec_ref(v_a_6654_);
lean_dec(v_a_6653_);
lean_dec(v_a_6652_);
return v_res_6663_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLE___regBuiltin___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLE_declare__1_00___x40_Lean_Meta_Tactic_Grind_Order_Assert_4281489886____hygCtx___hyg_9_(){
_start:
{
lean_object* v___f_6671_; lean_object* v___x_6672_; lean_object* v___x_6673_; 
v___f_6671_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLE___regBuiltin___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLE_declare__1___closed__0_00___x40_Lean_Meta_Tactic_Grind_Order_Assert_4281489886____hygCtx___hyg_9_));
v___x_6672_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLE___regBuiltin___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLE_declare__1___closed__3_00___x40_Lean_Meta_Tactic_Grind_Order_Assert_4281489886____hygCtx___hyg_9_));
v___x_6673_ = l_Lean_Meta_Grind_registerBuiltinDownwardPropagator(v___x_6672_, v___f_6671_);
return v___x_6673_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLE___regBuiltin___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLE_declare__1_00___x40_Lean_Meta_Tactic_Grind_Order_Assert_4281489886____hygCtx___hyg_9____boxed(lean_object* v_a_6674_){
_start:
{
lean_object* v_res_6675_; 
v_res_6675_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLE___regBuiltin___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLE_declare__1_00___x40_Lean_Meta_Tactic_Grind_Order_Assert_4281489886____hygCtx___hyg_9_();
return v_res_6675_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLT(lean_object* v_e_6676_, lean_object* v_a_6677_, lean_object* v_a_6678_, lean_object* v_a_6679_, lean_object* v_a_6680_, lean_object* v_a_6681_, lean_object* v_a_6682_, lean_object* v_a_6683_, lean_object* v_a_6684_, lean_object* v_a_6685_, lean_object* v_a_6686_){
_start:
{
lean_object* v___x_6688_; 
v___x_6688_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateIneq(v_e_6676_, v_a_6677_, v_a_6678_, v_a_6679_, v_a_6680_, v_a_6681_, v_a_6682_, v_a_6683_, v_a_6684_, v_a_6685_, v_a_6686_);
return v___x_6688_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLT___boxed(lean_object* v_e_6689_, lean_object* v_a_6690_, lean_object* v_a_6691_, lean_object* v_a_6692_, lean_object* v_a_6693_, lean_object* v_a_6694_, lean_object* v_a_6695_, lean_object* v_a_6696_, lean_object* v_a_6697_, lean_object* v_a_6698_, lean_object* v_a_6699_, lean_object* v_a_6700_){
_start:
{
lean_object* v_res_6701_; 
v_res_6701_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLT(v_e_6689_, v_a_6690_, v_a_6691_, v_a_6692_, v_a_6693_, v_a_6694_, v_a_6695_, v_a_6696_, v_a_6697_, v_a_6698_, v_a_6699_);
lean_dec(v_a_6699_);
lean_dec_ref(v_a_6698_);
lean_dec(v_a_6697_);
lean_dec_ref(v_a_6696_);
lean_dec(v_a_6695_);
lean_dec_ref(v_a_6694_);
lean_dec(v_a_6693_);
lean_dec_ref(v_a_6692_);
lean_dec(v_a_6691_);
lean_dec(v_a_6690_);
return v_res_6701_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLT___regBuiltin___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLT_declare__1_00___x40_Lean_Meta_Tactic_Grind_Order_Assert_1204040634____hygCtx___hyg_9_(){
_start:
{
lean_object* v___f_6708_; lean_object* v___x_6709_; lean_object* v___x_6710_; 
v___f_6708_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLE___regBuiltin___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLE_declare__1___closed__0_00___x40_Lean_Meta_Tactic_Grind_Order_Assert_4281489886____hygCtx___hyg_9_));
v___x_6709_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLT___regBuiltin___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLT_declare__1___closed__2_00___x40_Lean_Meta_Tactic_Grind_Order_Assert_1204040634____hygCtx___hyg_9_));
v___x_6710_ = l_Lean_Meta_Grind_registerBuiltinDownwardPropagator(v___x_6709_, v___f_6708_);
return v___x_6710_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLT___regBuiltin___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLT_declare__1_00___x40_Lean_Meta_Tactic_Grind_Order_Assert_1204040634____hygCtx___hyg_9____boxed(lean_object* v_a_6711_){
_start:
{
lean_object* v_res_6712_; 
v_res_6712_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLT___regBuiltin___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLT_declare__1_00___x40_Lean_Meta_Tactic_Grind_Order_Assert_1204040634____hygCtx___hyg_9_();
return v_res_6712_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_processNewEq_getAuxTerm_x3f___redArg(lean_object* v_e_6713_, lean_object* v_a_6714_, lean_object* v_a_6715_){
_start:
{
lean_object* v___x_6717_; 
v___x_6717_ = l_Lean_Meta_Grind_Order_get_x27___redArg(v_a_6714_, v_a_6715_);
if (lean_obj_tag(v___x_6717_) == 0)
{
lean_object* v_a_6718_; lean_object* v___x_6720_; uint8_t v_isShared_6721_; uint8_t v_isSharedCheck_6727_; 
v_a_6718_ = lean_ctor_get(v___x_6717_, 0);
v_isSharedCheck_6727_ = !lean_is_exclusive(v___x_6717_);
if (v_isSharedCheck_6727_ == 0)
{
v___x_6720_ = v___x_6717_;
v_isShared_6721_ = v_isSharedCheck_6727_;
goto v_resetjp_6719_;
}
else
{
lean_inc(v_a_6718_);
lean_dec(v___x_6717_);
v___x_6720_ = lean_box(0);
v_isShared_6721_ = v_isSharedCheck_6727_;
goto v_resetjp_6719_;
}
v_resetjp_6719_:
{
lean_object* v_termMap_6722_; lean_object* v___x_6723_; lean_object* v___x_6725_; 
v_termMap_6722_ = lean_ctor_get(v_a_6718_, 3);
lean_inc_ref(v_termMap_6722_);
lean_dec(v_a_6718_);
v___x_6723_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Order_propagateEqTrue_spec__0___redArg(v_termMap_6722_, v_e_6713_);
lean_dec_ref(v_termMap_6722_);
if (v_isShared_6721_ == 0)
{
lean_ctor_set(v___x_6720_, 0, v___x_6723_);
v___x_6725_ = v___x_6720_;
goto v_reusejp_6724_;
}
else
{
lean_object* v_reuseFailAlloc_6726_; 
v_reuseFailAlloc_6726_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6726_, 0, v___x_6723_);
v___x_6725_ = v_reuseFailAlloc_6726_;
goto v_reusejp_6724_;
}
v_reusejp_6724_:
{
return v___x_6725_;
}
}
}
else
{
lean_object* v_a_6728_; lean_object* v___x_6730_; uint8_t v_isShared_6731_; uint8_t v_isSharedCheck_6735_; 
v_a_6728_ = lean_ctor_get(v___x_6717_, 0);
v_isSharedCheck_6735_ = !lean_is_exclusive(v___x_6717_);
if (v_isSharedCheck_6735_ == 0)
{
v___x_6730_ = v___x_6717_;
v_isShared_6731_ = v_isSharedCheck_6735_;
goto v_resetjp_6729_;
}
else
{
lean_inc(v_a_6728_);
lean_dec(v___x_6717_);
v___x_6730_ = lean_box(0);
v_isShared_6731_ = v_isSharedCheck_6735_;
goto v_resetjp_6729_;
}
v_resetjp_6729_:
{
lean_object* v___x_6733_; 
if (v_isShared_6731_ == 0)
{
v___x_6733_ = v___x_6730_;
goto v_reusejp_6732_;
}
else
{
lean_object* v_reuseFailAlloc_6734_; 
v_reuseFailAlloc_6734_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6734_, 0, v_a_6728_);
v___x_6733_ = v_reuseFailAlloc_6734_;
goto v_reusejp_6732_;
}
v_reusejp_6732_:
{
return v___x_6733_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_processNewEq_getAuxTerm_x3f___redArg___boxed(lean_object* v_e_6736_, lean_object* v_a_6737_, lean_object* v_a_6738_, lean_object* v_a_6739_){
_start:
{
lean_object* v_res_6740_; 
v_res_6740_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_processNewEq_getAuxTerm_x3f___redArg(v_e_6736_, v_a_6737_, v_a_6738_);
lean_dec_ref(v_a_6738_);
lean_dec(v_a_6737_);
lean_dec_ref(v_e_6736_);
return v_res_6740_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_processNewEq_getAuxTerm_x3f(lean_object* v_e_6741_, lean_object* v_a_6742_, lean_object* v_a_6743_, lean_object* v_a_6744_, lean_object* v_a_6745_, lean_object* v_a_6746_, lean_object* v_a_6747_, lean_object* v_a_6748_, lean_object* v_a_6749_, lean_object* v_a_6750_, lean_object* v_a_6751_){
_start:
{
lean_object* v___x_6753_; 
v___x_6753_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_processNewEq_getAuxTerm_x3f___redArg(v_e_6741_, v_a_6742_, v_a_6750_);
return v___x_6753_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_processNewEq_getAuxTerm_x3f___boxed(lean_object* v_e_6754_, lean_object* v_a_6755_, lean_object* v_a_6756_, lean_object* v_a_6757_, lean_object* v_a_6758_, lean_object* v_a_6759_, lean_object* v_a_6760_, lean_object* v_a_6761_, lean_object* v_a_6762_, lean_object* v_a_6763_, lean_object* v_a_6764_, lean_object* v_a_6765_){
_start:
{
lean_object* v_res_6766_; 
v_res_6766_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_processNewEq_getAuxTerm_x3f(v_e_6754_, v_a_6755_, v_a_6756_, v_a_6757_, v_a_6758_, v_a_6759_, v_a_6760_, v_a_6761_, v_a_6762_, v_a_6763_, v_a_6764_);
lean_dec(v_a_6764_);
lean_dec_ref(v_a_6763_);
lean_dec(v_a_6762_);
lean_dec_ref(v_a_6761_);
lean_dec(v_a_6760_);
lean_dec_ref(v_a_6759_);
lean_dec(v_a_6758_);
lean_dec_ref(v_a_6757_);
lean_dec(v_a_6756_);
lean_dec(v_a_6755_);
lean_dec_ref(v_e_6754_);
return v_res_6766_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_processNewEq_go___closed__8(void){
_start:
{
uint8_t v___x_6791_; lean_object* v___x_6792_; lean_object* v___x_6793_; 
v___x_6791_ = 0;
v___x_6792_ = lean_obj_once(&l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0_spec__0_spec__2___redArg___usize___closed__0, &l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0_spec__0_spec__2___redArg___usize___closed__0_once, _init_l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0_spec__0_spec__2___redArg___usize___closed__0);
v___x_6793_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_6793_, 0, v___x_6792_);
lean_ctor_set_uint8(v___x_6793_, sizeof(void*)*1, v___x_6791_);
return v___x_6793_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_processNewEq_go___closed__10(void){
_start:
{
lean_object* v___x_6795_; lean_object* v___x_6796_; 
v___x_6795_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_processNewEq_go___closed__9));
v___x_6796_ = l_Lean_stringToMessageData(v___x_6795_);
return v___x_6796_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_processNewEq_go(lean_object* v_a_6797_, lean_object* v_b_6798_, lean_object* v_h_6799_, lean_object* v_a_6800_, lean_object* v_a_6801_, lean_object* v_a_6802_, lean_object* v_a_6803_, lean_object* v_a_6804_, lean_object* v_a_6805_, lean_object* v_a_6806_, lean_object* v_a_6807_, lean_object* v_a_6808_, lean_object* v_a_6809_){
_start:
{
lean_object* v___y_6812_; lean_object* v___y_6813_; lean_object* v___y_6814_; lean_object* v___y_6815_; lean_object* v___y_6816_; lean_object* v___y_6817_; lean_object* v___y_6818_; lean_object* v___y_6819_; lean_object* v___y_6820_; lean_object* v___y_6821_; lean_object* v___y_6822_; lean_object* v___x_6910_; 
v___x_6910_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_getStructIdOf_x3f___redArg(v_a_6797_, v_a_6800_, v_a_6808_);
if (lean_obj_tag(v___x_6910_) == 0)
{
lean_object* v_a_6911_; lean_object* v___x_6913_; uint8_t v_isShared_6914_; uint8_t v_isSharedCheck_6957_; 
v_a_6911_ = lean_ctor_get(v___x_6910_, 0);
v_isSharedCheck_6957_ = !lean_is_exclusive(v___x_6910_);
if (v_isSharedCheck_6957_ == 0)
{
v___x_6913_ = v___x_6910_;
v_isShared_6914_ = v_isSharedCheck_6957_;
goto v_resetjp_6912_;
}
else
{
lean_inc(v_a_6911_);
lean_dec(v___x_6910_);
v___x_6913_ = lean_box(0);
v_isShared_6914_ = v_isSharedCheck_6957_;
goto v_resetjp_6912_;
}
v_resetjp_6912_:
{
if (lean_obj_tag(v_a_6911_) == 1)
{
lean_object* v_val_6915_; lean_object* v___x_6916_; 
lean_del_object(v___x_6913_);
v_val_6915_ = lean_ctor_get(v_a_6911_, 0);
lean_inc(v_val_6915_);
lean_dec_ref_known(v_a_6911_, 1);
v___x_6916_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_getStructIdOf_x3f___redArg(v_b_6798_, v_a_6800_, v_a_6808_);
if (lean_obj_tag(v___x_6916_) == 0)
{
lean_object* v_a_6917_; lean_object* v___x_6919_; uint8_t v_isShared_6920_; uint8_t v_isSharedCheck_6944_; 
v_a_6917_ = lean_ctor_get(v___x_6916_, 0);
v_isSharedCheck_6944_ = !lean_is_exclusive(v___x_6916_);
if (v_isSharedCheck_6944_ == 0)
{
v___x_6919_ = v___x_6916_;
v_isShared_6920_ = v_isSharedCheck_6944_;
goto v_resetjp_6918_;
}
else
{
lean_inc(v_a_6917_);
lean_dec(v___x_6916_);
v___x_6919_ = lean_box(0);
v_isShared_6920_ = v_isSharedCheck_6944_;
goto v_resetjp_6918_;
}
v_resetjp_6918_:
{
if (lean_obj_tag(v_a_6917_) == 1)
{
lean_object* v_val_6921_; uint8_t v___x_6922_; 
v_val_6921_ = lean_ctor_get(v_a_6917_, 0);
lean_inc(v_val_6921_);
lean_dec_ref_known(v_a_6917_, 1);
v___x_6922_ = lean_nat_dec_eq(v_val_6915_, v_val_6921_);
lean_dec(v_val_6921_);
if (v___x_6922_ == 0)
{
lean_object* v___x_6923_; lean_object* v___x_6925_; 
lean_dec(v_val_6915_);
lean_dec_ref(v_h_6799_);
lean_dec_ref(v_b_6798_);
lean_dec_ref(v_a_6797_);
v___x_6923_ = lean_box(0);
if (v_isShared_6920_ == 0)
{
lean_ctor_set(v___x_6919_, 0, v___x_6923_);
v___x_6925_ = v___x_6919_;
goto v_reusejp_6924_;
}
else
{
lean_object* v_reuseFailAlloc_6926_; 
v_reuseFailAlloc_6926_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6926_, 0, v___x_6923_);
v___x_6925_ = v_reuseFailAlloc_6926_;
goto v_reusejp_6924_;
}
v_reusejp_6924_:
{
return v___x_6925_;
}
}
else
{
lean_object* v_toCold_6927_; lean_object* v_options_6928_; uint8_t v_hasTrace_6929_; 
lean_del_object(v___x_6919_);
v_toCold_6927_ = lean_ctor_get(v_a_6808_, 0);
v_options_6928_ = lean_ctor_get(v_toCold_6927_, 2);
v_hasTrace_6929_ = lean_ctor_get_uint8(v_options_6928_, sizeof(void*)*1);
if (v_hasTrace_6929_ == 0)
{
v___y_6812_ = v_val_6915_;
v___y_6813_ = v_a_6800_;
v___y_6814_ = v_a_6801_;
v___y_6815_ = v_a_6802_;
v___y_6816_ = v_a_6803_;
v___y_6817_ = v_a_6804_;
v___y_6818_ = v_a_6805_;
v___y_6819_ = v_a_6806_;
v___y_6820_ = v_a_6807_;
v___y_6821_ = v_a_6808_;
v___y_6822_ = v_a_6809_;
goto v___jp_6811_;
}
else
{
lean_object* v_inheritedTraceOptions_6930_; lean_object* v___x_6931_; lean_object* v___x_6932_; uint8_t v___x_6933_; 
v_inheritedTraceOptions_6930_ = lean_ctor_get(v_toCold_6927_, 11);
v___x_6931_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqTrue___closed__4));
v___x_6932_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqTrue___closed__5, &l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqTrue___closed__5_once, _init_l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_assertIneqTrue___closed__5);
v___x_6933_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_6930_, v_options_6928_, v___x_6932_);
if (v___x_6933_ == 0)
{
v___y_6812_ = v_val_6915_;
v___y_6813_ = v_a_6800_;
v___y_6814_ = v_a_6801_;
v___y_6815_ = v_a_6802_;
v___y_6816_ = v_a_6803_;
v___y_6817_ = v_a_6804_;
v___y_6818_ = v_a_6805_;
v___y_6819_ = v_a_6806_;
v___y_6820_ = v_a_6807_;
v___y_6821_ = v_a_6808_;
v___y_6822_ = v_a_6809_;
goto v___jp_6811_;
}
else
{
lean_object* v___x_6934_; lean_object* v___x_6935_; lean_object* v___x_6936_; lean_object* v___x_6937_; lean_object* v___x_6938_; lean_object* v___x_6939_; 
lean_inc_ref(v_a_6797_);
v___x_6934_ = l_Lean_MessageData_ofExpr(v_a_6797_);
v___x_6935_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_processNewEq_go___closed__10, &l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_processNewEq_go___closed__10_once, _init_l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_processNewEq_go___closed__10);
v___x_6936_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_6936_, 0, v___x_6934_);
lean_ctor_set(v___x_6936_, 1, v___x_6935_);
lean_inc_ref(v_b_6798_);
v___x_6937_ = l_Lean_MessageData_ofExpr(v_b_6798_);
v___x_6938_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_6938_, 0, v___x_6936_);
lean_ctor_set(v___x_6938_, 1, v___x_6937_);
v___x_6939_ = l_Lean_addTrace___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_pushToPropagate_spec__0___redArg(v___x_6931_, v___x_6938_, v_a_6806_, v_a_6807_, v_a_6808_, v_a_6809_);
if (lean_obj_tag(v___x_6939_) == 0)
{
lean_dec_ref_known(v___x_6939_, 1);
v___y_6812_ = v_val_6915_;
v___y_6813_ = v_a_6800_;
v___y_6814_ = v_a_6801_;
v___y_6815_ = v_a_6802_;
v___y_6816_ = v_a_6803_;
v___y_6817_ = v_a_6804_;
v___y_6818_ = v_a_6805_;
v___y_6819_ = v_a_6806_;
v___y_6820_ = v_a_6807_;
v___y_6821_ = v_a_6808_;
v___y_6822_ = v_a_6809_;
goto v___jp_6811_;
}
else
{
lean_dec(v_val_6915_);
lean_dec_ref(v_h_6799_);
lean_dec_ref(v_b_6798_);
lean_dec_ref(v_a_6797_);
return v___x_6939_;
}
}
}
}
}
else
{
lean_object* v___x_6940_; lean_object* v___x_6942_; 
lean_dec(v_a_6917_);
lean_dec(v_val_6915_);
lean_dec_ref(v_h_6799_);
lean_dec_ref(v_b_6798_);
lean_dec_ref(v_a_6797_);
v___x_6940_ = lean_box(0);
if (v_isShared_6920_ == 0)
{
lean_ctor_set(v___x_6919_, 0, v___x_6940_);
v___x_6942_ = v___x_6919_;
goto v_reusejp_6941_;
}
else
{
lean_object* v_reuseFailAlloc_6943_; 
v_reuseFailAlloc_6943_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6943_, 0, v___x_6940_);
v___x_6942_ = v_reuseFailAlloc_6943_;
goto v_reusejp_6941_;
}
v_reusejp_6941_:
{
return v___x_6942_;
}
}
}
}
else
{
lean_object* v_a_6945_; lean_object* v___x_6947_; uint8_t v_isShared_6948_; uint8_t v_isSharedCheck_6952_; 
lean_dec(v_val_6915_);
lean_dec_ref(v_h_6799_);
lean_dec_ref(v_b_6798_);
lean_dec_ref(v_a_6797_);
v_a_6945_ = lean_ctor_get(v___x_6916_, 0);
v_isSharedCheck_6952_ = !lean_is_exclusive(v___x_6916_);
if (v_isSharedCheck_6952_ == 0)
{
v___x_6947_ = v___x_6916_;
v_isShared_6948_ = v_isSharedCheck_6952_;
goto v_resetjp_6946_;
}
else
{
lean_inc(v_a_6945_);
lean_dec(v___x_6916_);
v___x_6947_ = lean_box(0);
v_isShared_6948_ = v_isSharedCheck_6952_;
goto v_resetjp_6946_;
}
v_resetjp_6946_:
{
lean_object* v___x_6950_; 
if (v_isShared_6948_ == 0)
{
v___x_6950_ = v___x_6947_;
goto v_reusejp_6949_;
}
else
{
lean_object* v_reuseFailAlloc_6951_; 
v_reuseFailAlloc_6951_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6951_, 0, v_a_6945_);
v___x_6950_ = v_reuseFailAlloc_6951_;
goto v_reusejp_6949_;
}
v_reusejp_6949_:
{
return v___x_6950_;
}
}
}
}
else
{
lean_object* v___x_6953_; lean_object* v___x_6955_; 
lean_dec(v_a_6911_);
lean_dec_ref(v_h_6799_);
lean_dec_ref(v_b_6798_);
lean_dec_ref(v_a_6797_);
v___x_6953_ = lean_box(0);
if (v_isShared_6914_ == 0)
{
lean_ctor_set(v___x_6913_, 0, v___x_6953_);
v___x_6955_ = v___x_6913_;
goto v_reusejp_6954_;
}
else
{
lean_object* v_reuseFailAlloc_6956_; 
v_reuseFailAlloc_6956_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6956_, 0, v___x_6953_);
v___x_6955_ = v_reuseFailAlloc_6956_;
goto v_reusejp_6954_;
}
v_reusejp_6954_:
{
return v___x_6955_;
}
}
}
}
else
{
lean_object* v_a_6958_; lean_object* v___x_6960_; uint8_t v_isShared_6961_; uint8_t v_isSharedCheck_6965_; 
lean_dec_ref(v_h_6799_);
lean_dec_ref(v_b_6798_);
lean_dec_ref(v_a_6797_);
v_a_6958_ = lean_ctor_get(v___x_6910_, 0);
v_isSharedCheck_6965_ = !lean_is_exclusive(v___x_6910_);
if (v_isSharedCheck_6965_ == 0)
{
v___x_6960_ = v___x_6910_;
v_isShared_6961_ = v_isSharedCheck_6965_;
goto v_resetjp_6959_;
}
else
{
lean_inc(v_a_6958_);
lean_dec(v___x_6910_);
v___x_6960_ = lean_box(0);
v_isShared_6961_ = v_isSharedCheck_6965_;
goto v_resetjp_6959_;
}
v_resetjp_6959_:
{
lean_object* v___x_6963_; 
if (v_isShared_6961_ == 0)
{
v___x_6963_ = v___x_6960_;
goto v_reusejp_6962_;
}
else
{
lean_object* v_reuseFailAlloc_6964_; 
v_reuseFailAlloc_6964_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6964_, 0, v_a_6958_);
v___x_6963_ = v_reuseFailAlloc_6964_;
goto v_reusejp_6962_;
}
v_reusejp_6962_:
{
return v___x_6963_;
}
}
}
v___jp_6811_:
{
lean_object* v___x_6823_; 
lean_inc_ref(v_a_6797_);
v___x_6823_ = l_Lean_Meta_Grind_Order_getNodeId___redArg(v_a_6797_, v___y_6812_, v___y_6813_, v___y_6819_, v___y_6820_, v___y_6821_, v___y_6822_);
if (lean_obj_tag(v___x_6823_) == 0)
{
lean_object* v_a_6824_; lean_object* v___x_6825_; 
v_a_6824_ = lean_ctor_get(v___x_6823_, 0);
lean_inc(v_a_6824_);
lean_dec_ref_known(v___x_6823_, 1);
lean_inc_ref(v_b_6798_);
v___x_6825_ = l_Lean_Meta_Grind_Order_getNodeId___redArg(v_b_6798_, v___y_6812_, v___y_6813_, v___y_6819_, v___y_6820_, v___y_6821_, v___y_6822_);
if (lean_obj_tag(v___x_6825_) == 0)
{
lean_object* v_a_6826_; lean_object* v___x_6827_; 
v_a_6826_ = lean_ctor_get(v___x_6825_, 0);
lean_inc(v_a_6826_);
lean_dec_ref_known(v___x_6825_, 1);
v___x_6827_ = l_Lean_Meta_Grind_Order_isRing(v___y_6812_, v___y_6813_, v___y_6814_, v___y_6815_, v___y_6816_, v___y_6817_, v___y_6818_, v___y_6819_, v___y_6820_, v___y_6821_, v___y_6822_);
if (lean_obj_tag(v___x_6827_) == 0)
{
lean_object* v_a_6828_; uint8_t v___x_6829_; 
v_a_6828_ = lean_ctor_get(v___x_6827_, 0);
lean_inc(v_a_6828_);
lean_dec_ref_known(v___x_6827_, 1);
v___x_6829_ = lean_unbox(v_a_6828_);
if (v___x_6829_ == 0)
{
lean_object* v___x_6830_; lean_object* v___x_6831_; 
v___x_6830_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_processNewEq_go___closed__1));
v___x_6831_ = l_Lean_Meta_Grind_Order_mkLePreorderPrefix(v___x_6830_, v___y_6812_, v___y_6813_, v___y_6814_, v___y_6815_, v___y_6816_, v___y_6817_, v___y_6818_, v___y_6819_, v___y_6820_, v___y_6821_, v___y_6822_);
if (lean_obj_tag(v___x_6831_) == 0)
{
lean_object* v_a_6832_; lean_object* v___x_6833_; lean_object* v___x_6834_; lean_object* v___x_6835_; 
v_a_6832_ = lean_ctor_get(v___x_6831_, 0);
lean_inc(v_a_6832_);
lean_dec_ref_known(v___x_6831_, 1);
lean_inc_ref(v_h_6799_);
lean_inc_ref(v_b_6798_);
lean_inc_ref(v_a_6797_);
v___x_6833_ = l_Lean_mkApp3(v_a_6832_, v_a_6797_, v_b_6798_, v_h_6799_);
v___x_6834_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_processNewEq_go___closed__3));
v___x_6835_ = l_Lean_Meta_Grind_Order_mkLePreorderPrefix(v___x_6834_, v___y_6812_, v___y_6813_, v___y_6814_, v___y_6815_, v___y_6816_, v___y_6817_, v___y_6818_, v___y_6819_, v___y_6820_, v___y_6821_, v___y_6822_);
if (lean_obj_tag(v___x_6835_) == 0)
{
lean_object* v_a_6836_; lean_object* v___x_6837_; lean_object* v___x_6838_; lean_object* v___x_6839_; uint8_t v___x_6840_; lean_object* v___x_6841_; 
v_a_6836_ = lean_ctor_get(v___x_6835_, 0);
lean_inc(v_a_6836_);
lean_dec_ref_known(v___x_6835_, 1);
v___x_6837_ = l_Lean_mkApp3(v_a_6836_, v_a_6797_, v_b_6798_, v_h_6799_);
v___x_6838_ = lean_obj_once(&l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0_spec__0_spec__2___redArg___usize___closed__0, &l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0_spec__0_spec__2___redArg___usize___closed__0_once, _init_l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_checkFixed_spec__0_spec__0_spec__2___redArg___usize___closed__0);
v___x_6839_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_6839_, 0, v___x_6838_);
v___x_6840_ = lean_unbox(v_a_6828_);
lean_dec(v_a_6828_);
lean_ctor_set_uint8(v___x_6839_, sizeof(void*)*1, v___x_6840_);
lean_inc_ref(v___x_6839_);
lean_inc(v_a_6826_);
lean_inc(v_a_6824_);
v___x_6841_ = l_Lean_Meta_Grind_Order_addEdge(v_a_6824_, v_a_6826_, v___x_6839_, v___x_6833_, v___y_6812_, v___y_6813_, v___y_6814_, v___y_6815_, v___y_6816_, v___y_6817_, v___y_6818_, v___y_6819_, v___y_6820_, v___y_6821_, v___y_6822_);
if (lean_obj_tag(v___x_6841_) == 0)
{
lean_object* v___x_6842_; 
lean_dec_ref_known(v___x_6841_, 1);
v___x_6842_ = l_Lean_Meta_Grind_Order_addEdge(v_a_6826_, v_a_6824_, v___x_6839_, v___x_6837_, v___y_6812_, v___y_6813_, v___y_6814_, v___y_6815_, v___y_6816_, v___y_6817_, v___y_6818_, v___y_6819_, v___y_6820_, v___y_6821_, v___y_6822_);
lean_dec(v___y_6812_);
return v___x_6842_;
}
else
{
lean_dec_ref_known(v___x_6839_, 1);
lean_dec_ref(v___x_6837_);
lean_dec(v_a_6826_);
lean_dec(v_a_6824_);
lean_dec(v___y_6812_);
return v___x_6841_;
}
}
else
{
lean_object* v_a_6843_; lean_object* v___x_6845_; uint8_t v_isShared_6846_; uint8_t v_isSharedCheck_6850_; 
lean_dec_ref(v___x_6833_);
lean_dec(v_a_6828_);
lean_dec(v_a_6826_);
lean_dec(v_a_6824_);
lean_dec(v___y_6812_);
lean_dec_ref(v_h_6799_);
lean_dec_ref(v_b_6798_);
lean_dec_ref(v_a_6797_);
v_a_6843_ = lean_ctor_get(v___x_6835_, 0);
v_isSharedCheck_6850_ = !lean_is_exclusive(v___x_6835_);
if (v_isSharedCheck_6850_ == 0)
{
v___x_6845_ = v___x_6835_;
v_isShared_6846_ = v_isSharedCheck_6850_;
goto v_resetjp_6844_;
}
else
{
lean_inc(v_a_6843_);
lean_dec(v___x_6835_);
v___x_6845_ = lean_box(0);
v_isShared_6846_ = v_isSharedCheck_6850_;
goto v_resetjp_6844_;
}
v_resetjp_6844_:
{
lean_object* v___x_6848_; 
if (v_isShared_6846_ == 0)
{
v___x_6848_ = v___x_6845_;
goto v_reusejp_6847_;
}
else
{
lean_object* v_reuseFailAlloc_6849_; 
v_reuseFailAlloc_6849_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6849_, 0, v_a_6843_);
v___x_6848_ = v_reuseFailAlloc_6849_;
goto v_reusejp_6847_;
}
v_reusejp_6847_:
{
return v___x_6848_;
}
}
}
}
else
{
lean_object* v_a_6851_; lean_object* v___x_6853_; uint8_t v_isShared_6854_; uint8_t v_isSharedCheck_6858_; 
lean_dec(v_a_6828_);
lean_dec(v_a_6826_);
lean_dec(v_a_6824_);
lean_dec(v___y_6812_);
lean_dec_ref(v_h_6799_);
lean_dec_ref(v_b_6798_);
lean_dec_ref(v_a_6797_);
v_a_6851_ = lean_ctor_get(v___x_6831_, 0);
v_isSharedCheck_6858_ = !lean_is_exclusive(v___x_6831_);
if (v_isSharedCheck_6858_ == 0)
{
v___x_6853_ = v___x_6831_;
v_isShared_6854_ = v_isSharedCheck_6858_;
goto v_resetjp_6852_;
}
else
{
lean_inc(v_a_6851_);
lean_dec(v___x_6831_);
v___x_6853_ = lean_box(0);
v_isShared_6854_ = v_isSharedCheck_6858_;
goto v_resetjp_6852_;
}
v_resetjp_6852_:
{
lean_object* v___x_6856_; 
if (v_isShared_6854_ == 0)
{
v___x_6856_ = v___x_6853_;
goto v_reusejp_6855_;
}
else
{
lean_object* v_reuseFailAlloc_6857_; 
v_reuseFailAlloc_6857_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6857_, 0, v_a_6851_);
v___x_6856_ = v_reuseFailAlloc_6857_;
goto v_reusejp_6855_;
}
v_reusejp_6855_:
{
return v___x_6856_;
}
}
}
}
else
{
lean_object* v___x_6859_; lean_object* v___x_6860_; 
lean_dec(v_a_6828_);
v___x_6859_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_processNewEq_go___closed__5));
v___x_6860_ = l_Lean_Meta_Grind_Order_mkOrdRingPrefix(v___x_6859_, v___y_6812_, v___y_6813_, v___y_6814_, v___y_6815_, v___y_6816_, v___y_6817_, v___y_6818_, v___y_6819_, v___y_6820_, v___y_6821_, v___y_6822_);
if (lean_obj_tag(v___x_6860_) == 0)
{
lean_object* v_a_6861_; lean_object* v___x_6862_; lean_object* v___x_6863_; lean_object* v___x_6864_; 
v_a_6861_ = lean_ctor_get(v___x_6860_, 0);
lean_inc(v_a_6861_);
lean_dec_ref_known(v___x_6860_, 1);
lean_inc_ref(v_h_6799_);
lean_inc_ref(v_b_6798_);
lean_inc_ref(v_a_6797_);
v___x_6862_ = l_Lean_mkApp3(v_a_6861_, v_a_6797_, v_b_6798_, v_h_6799_);
v___x_6863_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_processNewEq_go___closed__7));
v___x_6864_ = l_Lean_Meta_Grind_Order_mkOrdRingPrefix(v___x_6863_, v___y_6812_, v___y_6813_, v___y_6814_, v___y_6815_, v___y_6816_, v___y_6817_, v___y_6818_, v___y_6819_, v___y_6820_, v___y_6821_, v___y_6822_);
if (lean_obj_tag(v___x_6864_) == 0)
{
lean_object* v_a_6865_; lean_object* v___x_6866_; lean_object* v___x_6867_; lean_object* v___x_6868_; 
v_a_6865_ = lean_ctor_get(v___x_6864_, 0);
lean_inc(v_a_6865_);
lean_dec_ref_known(v___x_6864_, 1);
v___x_6866_ = l_Lean_mkApp3(v_a_6865_, v_a_6797_, v_b_6798_, v_h_6799_);
v___x_6867_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_processNewEq_go___closed__8, &l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_processNewEq_go___closed__8_once, _init_l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_processNewEq_go___closed__8);
lean_inc(v_a_6826_);
lean_inc(v_a_6824_);
v___x_6868_ = l_Lean_Meta_Grind_Order_addEdge(v_a_6824_, v_a_6826_, v___x_6867_, v___x_6862_, v___y_6812_, v___y_6813_, v___y_6814_, v___y_6815_, v___y_6816_, v___y_6817_, v___y_6818_, v___y_6819_, v___y_6820_, v___y_6821_, v___y_6822_);
if (lean_obj_tag(v___x_6868_) == 0)
{
lean_object* v___x_6869_; 
lean_dec_ref_known(v___x_6868_, 1);
v___x_6869_ = l_Lean_Meta_Grind_Order_addEdge(v_a_6826_, v_a_6824_, v___x_6867_, v___x_6866_, v___y_6812_, v___y_6813_, v___y_6814_, v___y_6815_, v___y_6816_, v___y_6817_, v___y_6818_, v___y_6819_, v___y_6820_, v___y_6821_, v___y_6822_);
lean_dec(v___y_6812_);
return v___x_6869_;
}
else
{
lean_dec_ref(v___x_6866_);
lean_dec(v_a_6826_);
lean_dec(v_a_6824_);
lean_dec(v___y_6812_);
return v___x_6868_;
}
}
else
{
lean_object* v_a_6870_; lean_object* v___x_6872_; uint8_t v_isShared_6873_; uint8_t v_isSharedCheck_6877_; 
lean_dec_ref(v___x_6862_);
lean_dec(v_a_6826_);
lean_dec(v_a_6824_);
lean_dec(v___y_6812_);
lean_dec_ref(v_h_6799_);
lean_dec_ref(v_b_6798_);
lean_dec_ref(v_a_6797_);
v_a_6870_ = lean_ctor_get(v___x_6864_, 0);
v_isSharedCheck_6877_ = !lean_is_exclusive(v___x_6864_);
if (v_isSharedCheck_6877_ == 0)
{
v___x_6872_ = v___x_6864_;
v_isShared_6873_ = v_isSharedCheck_6877_;
goto v_resetjp_6871_;
}
else
{
lean_inc(v_a_6870_);
lean_dec(v___x_6864_);
v___x_6872_ = lean_box(0);
v_isShared_6873_ = v_isSharedCheck_6877_;
goto v_resetjp_6871_;
}
v_resetjp_6871_:
{
lean_object* v___x_6875_; 
if (v_isShared_6873_ == 0)
{
v___x_6875_ = v___x_6872_;
goto v_reusejp_6874_;
}
else
{
lean_object* v_reuseFailAlloc_6876_; 
v_reuseFailAlloc_6876_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6876_, 0, v_a_6870_);
v___x_6875_ = v_reuseFailAlloc_6876_;
goto v_reusejp_6874_;
}
v_reusejp_6874_:
{
return v___x_6875_;
}
}
}
}
else
{
lean_object* v_a_6878_; lean_object* v___x_6880_; uint8_t v_isShared_6881_; uint8_t v_isSharedCheck_6885_; 
lean_dec(v_a_6826_);
lean_dec(v_a_6824_);
lean_dec(v___y_6812_);
lean_dec_ref(v_h_6799_);
lean_dec_ref(v_b_6798_);
lean_dec_ref(v_a_6797_);
v_a_6878_ = lean_ctor_get(v___x_6860_, 0);
v_isSharedCheck_6885_ = !lean_is_exclusive(v___x_6860_);
if (v_isSharedCheck_6885_ == 0)
{
v___x_6880_ = v___x_6860_;
v_isShared_6881_ = v_isSharedCheck_6885_;
goto v_resetjp_6879_;
}
else
{
lean_inc(v_a_6878_);
lean_dec(v___x_6860_);
v___x_6880_ = lean_box(0);
v_isShared_6881_ = v_isSharedCheck_6885_;
goto v_resetjp_6879_;
}
v_resetjp_6879_:
{
lean_object* v___x_6883_; 
if (v_isShared_6881_ == 0)
{
v___x_6883_ = v___x_6880_;
goto v_reusejp_6882_;
}
else
{
lean_object* v_reuseFailAlloc_6884_; 
v_reuseFailAlloc_6884_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6884_, 0, v_a_6878_);
v___x_6883_ = v_reuseFailAlloc_6884_;
goto v_reusejp_6882_;
}
v_reusejp_6882_:
{
return v___x_6883_;
}
}
}
}
}
else
{
lean_object* v_a_6886_; lean_object* v___x_6888_; uint8_t v_isShared_6889_; uint8_t v_isSharedCheck_6893_; 
lean_dec(v_a_6826_);
lean_dec(v_a_6824_);
lean_dec(v___y_6812_);
lean_dec_ref(v_h_6799_);
lean_dec_ref(v_b_6798_);
lean_dec_ref(v_a_6797_);
v_a_6886_ = lean_ctor_get(v___x_6827_, 0);
v_isSharedCheck_6893_ = !lean_is_exclusive(v___x_6827_);
if (v_isSharedCheck_6893_ == 0)
{
v___x_6888_ = v___x_6827_;
v_isShared_6889_ = v_isSharedCheck_6893_;
goto v_resetjp_6887_;
}
else
{
lean_inc(v_a_6886_);
lean_dec(v___x_6827_);
v___x_6888_ = lean_box(0);
v_isShared_6889_ = v_isSharedCheck_6893_;
goto v_resetjp_6887_;
}
v_resetjp_6887_:
{
lean_object* v___x_6891_; 
if (v_isShared_6889_ == 0)
{
v___x_6891_ = v___x_6888_;
goto v_reusejp_6890_;
}
else
{
lean_object* v_reuseFailAlloc_6892_; 
v_reuseFailAlloc_6892_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6892_, 0, v_a_6886_);
v___x_6891_ = v_reuseFailAlloc_6892_;
goto v_reusejp_6890_;
}
v_reusejp_6890_:
{
return v___x_6891_;
}
}
}
}
else
{
lean_object* v_a_6894_; lean_object* v___x_6896_; uint8_t v_isShared_6897_; uint8_t v_isSharedCheck_6901_; 
lean_dec(v_a_6824_);
lean_dec(v___y_6812_);
lean_dec_ref(v_h_6799_);
lean_dec_ref(v_b_6798_);
lean_dec_ref(v_a_6797_);
v_a_6894_ = lean_ctor_get(v___x_6825_, 0);
v_isSharedCheck_6901_ = !lean_is_exclusive(v___x_6825_);
if (v_isSharedCheck_6901_ == 0)
{
v___x_6896_ = v___x_6825_;
v_isShared_6897_ = v_isSharedCheck_6901_;
goto v_resetjp_6895_;
}
else
{
lean_inc(v_a_6894_);
lean_dec(v___x_6825_);
v___x_6896_ = lean_box(0);
v_isShared_6897_ = v_isSharedCheck_6901_;
goto v_resetjp_6895_;
}
v_resetjp_6895_:
{
lean_object* v___x_6899_; 
if (v_isShared_6897_ == 0)
{
v___x_6899_ = v___x_6896_;
goto v_reusejp_6898_;
}
else
{
lean_object* v_reuseFailAlloc_6900_; 
v_reuseFailAlloc_6900_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6900_, 0, v_a_6894_);
v___x_6899_ = v_reuseFailAlloc_6900_;
goto v_reusejp_6898_;
}
v_reusejp_6898_:
{
return v___x_6899_;
}
}
}
}
else
{
lean_object* v_a_6902_; lean_object* v___x_6904_; uint8_t v_isShared_6905_; uint8_t v_isSharedCheck_6909_; 
lean_dec(v___y_6812_);
lean_dec_ref(v_h_6799_);
lean_dec_ref(v_b_6798_);
lean_dec_ref(v_a_6797_);
v_a_6902_ = lean_ctor_get(v___x_6823_, 0);
v_isSharedCheck_6909_ = !lean_is_exclusive(v___x_6823_);
if (v_isSharedCheck_6909_ == 0)
{
v___x_6904_ = v___x_6823_;
v_isShared_6905_ = v_isSharedCheck_6909_;
goto v_resetjp_6903_;
}
else
{
lean_inc(v_a_6902_);
lean_dec(v___x_6823_);
v___x_6904_ = lean_box(0);
v_isShared_6905_ = v_isSharedCheck_6909_;
goto v_resetjp_6903_;
}
v_resetjp_6903_:
{
lean_object* v___x_6907_; 
if (v_isShared_6905_ == 0)
{
v___x_6907_ = v___x_6904_;
goto v_reusejp_6906_;
}
else
{
lean_object* v_reuseFailAlloc_6908_; 
v_reuseFailAlloc_6908_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_6908_, 0, v_a_6902_);
v___x_6907_ = v_reuseFailAlloc_6908_;
goto v_reusejp_6906_;
}
v_reusejp_6906_:
{
return v___x_6907_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_processNewEq_go___boxed(lean_object* v_a_6966_, lean_object* v_b_6967_, lean_object* v_h_6968_, lean_object* v_a_6969_, lean_object* v_a_6970_, lean_object* v_a_6971_, lean_object* v_a_6972_, lean_object* v_a_6973_, lean_object* v_a_6974_, lean_object* v_a_6975_, lean_object* v_a_6976_, lean_object* v_a_6977_, lean_object* v_a_6978_, lean_object* v_a_6979_){
_start:
{
lean_object* v_res_6980_; 
v_res_6980_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_processNewEq_go(v_a_6966_, v_b_6967_, v_h_6968_, v_a_6969_, v_a_6970_, v_a_6971_, v_a_6972_, v_a_6973_, v_a_6974_, v_a_6975_, v_a_6976_, v_a_6977_, v_a_6978_);
lean_dec(v_a_6978_);
lean_dec_ref(v_a_6977_);
lean_dec(v_a_6976_);
lean_dec_ref(v_a_6975_);
lean_dec(v_a_6974_);
lean_dec_ref(v_a_6973_);
lean_dec(v_a_6972_);
lean_dec_ref(v_a_6971_);
lean_dec(v_a_6970_);
lean_dec(v_a_6969_);
return v_res_6980_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Order_processNewEq___closed__6(void){
_start:
{
lean_object* v___x_6996_; lean_object* v___x_6997_; lean_object* v___x_6998_; 
v___x_6996_ = lean_box(0);
v___x_6997_ = ((lean_object*)(l_Lean_Meta_Grind_Order_processNewEq___closed__5));
v___x_6998_ = l_Lean_mkConst(v___x_6997_, v___x_6996_);
return v___x_6998_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Order_processNewEq(lean_object* v_a_6999_, lean_object* v_b_7000_, lean_object* v_a_7001_, lean_object* v_a_7002_, lean_object* v_a_7003_, lean_object* v_a_7004_, lean_object* v_a_7005_, lean_object* v_a_7006_, lean_object* v_a_7007_, lean_object* v_a_7008_, lean_object* v_a_7009_, lean_object* v_a_7010_){
_start:
{
size_t v___x_7012_; size_t v___x_7013_; uint8_t v___x_7014_; 
v___x_7012_ = lean_ptr_addr(v_a_6999_);
v___x_7013_ = lean_ptr_addr(v_b_7000_);
v___x_7014_ = lean_usize_dec_eq(v___x_7012_, v___x_7013_);
if (v___x_7014_ == 0)
{
lean_object* v___x_7015_; 
lean_inc(v_a_7010_);
lean_inc_ref(v_a_7009_);
lean_inc(v_a_7008_);
lean_inc_ref(v_a_7007_);
lean_inc(v_a_7006_);
lean_inc_ref(v_a_7005_);
lean_inc(v_a_7004_);
lean_inc_ref(v_a_7003_);
lean_inc(v_a_7002_);
lean_inc(v_a_7001_);
lean_inc_ref(v_b_7000_);
lean_inc_ref(v_a_6999_);
v___x_7015_ = lean_grind_mk_eq_proof(v_a_6999_, v_b_7000_, v_a_7001_, v_a_7002_, v_a_7003_, v_a_7004_, v_a_7005_, v_a_7006_, v_a_7007_, v_a_7008_, v_a_7009_, v_a_7010_);
if (lean_obj_tag(v___x_7015_) == 0)
{
lean_object* v_a_7016_; lean_object* v___x_7017_; 
v_a_7016_ = lean_ctor_get(v___x_7015_, 0);
lean_inc(v_a_7016_);
lean_dec_ref_known(v___x_7015_, 1);
v___x_7017_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_processNewEq_getAuxTerm_x3f___redArg(v_a_6999_, v_a_7001_, v_a_7009_);
if (lean_obj_tag(v___x_7017_) == 0)
{
lean_object* v_a_7018_; 
v_a_7018_ = lean_ctor_get(v___x_7017_, 0);
lean_inc(v_a_7018_);
lean_dec_ref_known(v___x_7017_, 1);
if (lean_obj_tag(v_a_7018_) == 1)
{
lean_object* v_val_7019_; lean_object* v_e_7020_; lean_object* v_h_7021_; lean_object* v_00_u03b1_7022_; lean_object* v___x_7023_; 
v_val_7019_ = lean_ctor_get(v_a_7018_, 0);
lean_inc(v_val_7019_);
lean_dec_ref_known(v_a_7018_, 1);
v_e_7020_ = lean_ctor_get(v_val_7019_, 0);
lean_inc_ref(v_e_7020_);
v_h_7021_ = lean_ctor_get(v_val_7019_, 1);
lean_inc_ref(v_h_7021_);
v_00_u03b1_7022_ = lean_ctor_get(v_val_7019_, 2);
lean_inc_ref(v_00_u03b1_7022_);
lean_dec(v_val_7019_);
v___x_7023_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_processNewEq_getAuxTerm_x3f___redArg(v_b_7000_, v_a_7001_, v_a_7009_);
if (lean_obj_tag(v___x_7023_) == 0)
{
lean_object* v_a_7024_; lean_object* v___x_7026_; uint8_t v_isShared_7027_; uint8_t v_isSharedCheck_7069_; 
v_a_7024_ = lean_ctor_get(v___x_7023_, 0);
v_isSharedCheck_7069_ = !lean_is_exclusive(v___x_7023_);
if (v_isSharedCheck_7069_ == 0)
{
v___x_7026_ = v___x_7023_;
v_isShared_7027_ = v_isSharedCheck_7069_;
goto v_resetjp_7025_;
}
else
{
lean_inc(v_a_7024_);
lean_dec(v___x_7023_);
v___x_7026_ = lean_box(0);
v_isShared_7027_ = v_isSharedCheck_7069_;
goto v_resetjp_7025_;
}
v_resetjp_7025_:
{
if (lean_obj_tag(v_a_7024_) == 1)
{
lean_object* v_val_7028_; lean_object* v_e_7029_; lean_object* v_h_7030_; lean_object* v___x_7031_; uint8_t v___x_7032_; 
lean_del_object(v___x_7026_);
v_val_7028_ = lean_ctor_get(v_a_7024_, 0);
lean_inc(v_val_7028_);
lean_dec_ref_known(v_a_7024_, 1);
v_e_7029_ = lean_ctor_get(v_val_7028_, 0);
lean_inc_ref(v_e_7029_);
v_h_7030_ = lean_ctor_get(v_val_7028_, 1);
lean_inc_ref(v_h_7030_);
lean_dec(v_val_7028_);
v___x_7031_ = l_Lean_Int_mkType;
v___x_7032_ = lean_expr_eqv(v_00_u03b1_7022_, v___x_7031_);
if (v___x_7032_ == 0)
{
lean_object* v___x_7033_; 
lean_inc_ref(v_00_u03b1_7022_);
v___x_7033_ = l_Lean_Meta_getDecLevel(v_00_u03b1_7022_, v_a_7007_, v_a_7008_, v_a_7009_, v_a_7010_);
if (lean_obj_tag(v___x_7033_) == 0)
{
lean_object* v_a_7034_; lean_object* v___x_7035_; lean_object* v___x_7036_; lean_object* v___x_7037_; lean_object* v___x_7038_; lean_object* v___x_7039_; lean_object* v___x_7040_; 
v_a_7034_ = lean_ctor_get(v___x_7033_, 0);
lean_inc(v_a_7034_);
lean_dec_ref_known(v___x_7033_, 1);
v___x_7035_ = ((lean_object*)(l_Lean_Meta_Grind_Order_processNewEq___closed__1));
v___x_7036_ = lean_box(0);
v___x_7037_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_7037_, 0, v_a_7034_);
lean_ctor_set(v___x_7037_, 1, v___x_7036_);
lean_inc_ref(v___x_7037_);
v___x_7038_ = l_Lean_mkConst(v___x_7035_, v___x_7037_);
lean_inc_ref(v_00_u03b1_7022_);
v___x_7039_ = l_Lean_Expr_app___override(v___x_7038_, v_00_u03b1_7022_);
v___x_7040_ = l_Lean_Meta_Sym_synthInstance(v___x_7039_, v_a_7005_, v_a_7006_, v_a_7007_, v_a_7008_, v_a_7009_, v_a_7010_);
if (lean_obj_tag(v___x_7040_) == 0)
{
lean_object* v_a_7041_; lean_object* v___x_7042_; lean_object* v___x_7043_; lean_object* v___x_7044_; lean_object* v___x_7045_; 
v_a_7041_ = lean_ctor_get(v___x_7040_, 0);
lean_inc(v_a_7041_);
lean_dec_ref_known(v___x_7040_, 1);
v___x_7042_ = ((lean_object*)(l_Lean_Meta_Grind_Order_processNewEq___closed__3));
v___x_7043_ = l_Lean_mkConst(v___x_7042_, v___x_7037_);
lean_inc_ref(v_e_7029_);
lean_inc_ref(v_e_7020_);
v___x_7044_ = l_Lean_mkApp9(v___x_7043_, v_00_u03b1_7022_, v_a_7041_, v_a_6999_, v_b_7000_, v_e_7020_, v_e_7029_, v_h_7021_, v_h_7030_, v_a_7016_);
v___x_7045_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_processNewEq_go(v_e_7020_, v_e_7029_, v___x_7044_, v_a_7001_, v_a_7002_, v_a_7003_, v_a_7004_, v_a_7005_, v_a_7006_, v_a_7007_, v_a_7008_, v_a_7009_, v_a_7010_);
return v___x_7045_;
}
else
{
lean_object* v_a_7046_; lean_object* v___x_7048_; uint8_t v_isShared_7049_; uint8_t v_isSharedCheck_7053_; 
lean_dec_ref_known(v___x_7037_, 2);
lean_dec_ref(v_h_7030_);
lean_dec_ref(v_e_7029_);
lean_dec_ref(v_00_u03b1_7022_);
lean_dec_ref(v_h_7021_);
lean_dec_ref(v_e_7020_);
lean_dec(v_a_7016_);
lean_dec_ref(v_b_7000_);
lean_dec_ref(v_a_6999_);
v_a_7046_ = lean_ctor_get(v___x_7040_, 0);
v_isSharedCheck_7053_ = !lean_is_exclusive(v___x_7040_);
if (v_isSharedCheck_7053_ == 0)
{
v___x_7048_ = v___x_7040_;
v_isShared_7049_ = v_isSharedCheck_7053_;
goto v_resetjp_7047_;
}
else
{
lean_inc(v_a_7046_);
lean_dec(v___x_7040_);
v___x_7048_ = lean_box(0);
v_isShared_7049_ = v_isSharedCheck_7053_;
goto v_resetjp_7047_;
}
v_resetjp_7047_:
{
lean_object* v___x_7051_; 
if (v_isShared_7049_ == 0)
{
v___x_7051_ = v___x_7048_;
goto v_reusejp_7050_;
}
else
{
lean_object* v_reuseFailAlloc_7052_; 
v_reuseFailAlloc_7052_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_7052_, 0, v_a_7046_);
v___x_7051_ = v_reuseFailAlloc_7052_;
goto v_reusejp_7050_;
}
v_reusejp_7050_:
{
return v___x_7051_;
}
}
}
}
else
{
lean_object* v_a_7054_; lean_object* v___x_7056_; uint8_t v_isShared_7057_; uint8_t v_isSharedCheck_7061_; 
lean_dec_ref(v_h_7030_);
lean_dec_ref(v_e_7029_);
lean_dec_ref(v_00_u03b1_7022_);
lean_dec_ref(v_h_7021_);
lean_dec_ref(v_e_7020_);
lean_dec(v_a_7016_);
lean_dec_ref(v_b_7000_);
lean_dec_ref(v_a_6999_);
v_a_7054_ = lean_ctor_get(v___x_7033_, 0);
v_isSharedCheck_7061_ = !lean_is_exclusive(v___x_7033_);
if (v_isSharedCheck_7061_ == 0)
{
v___x_7056_ = v___x_7033_;
v_isShared_7057_ = v_isSharedCheck_7061_;
goto v_resetjp_7055_;
}
else
{
lean_inc(v_a_7054_);
lean_dec(v___x_7033_);
v___x_7056_ = lean_box(0);
v_isShared_7057_ = v_isSharedCheck_7061_;
goto v_resetjp_7055_;
}
v_resetjp_7055_:
{
lean_object* v___x_7059_; 
if (v_isShared_7057_ == 0)
{
v___x_7059_ = v___x_7056_;
goto v_reusejp_7058_;
}
else
{
lean_object* v_reuseFailAlloc_7060_; 
v_reuseFailAlloc_7060_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_7060_, 0, v_a_7054_);
v___x_7059_ = v_reuseFailAlloc_7060_;
goto v_reusejp_7058_;
}
v_reusejp_7058_:
{
return v___x_7059_;
}
}
}
}
else
{
lean_object* v___x_7062_; lean_object* v___x_7063_; lean_object* v___x_7064_; 
lean_dec_ref(v_00_u03b1_7022_);
v___x_7062_ = lean_obj_once(&l_Lean_Meta_Grind_Order_processNewEq___closed__6, &l_Lean_Meta_Grind_Order_processNewEq___closed__6_once, _init_l_Lean_Meta_Grind_Order_processNewEq___closed__6);
lean_inc_ref(v_e_7029_);
lean_inc_ref(v_e_7020_);
v___x_7063_ = l_Lean_mkApp7(v___x_7062_, v_a_6999_, v_b_7000_, v_e_7020_, v_e_7029_, v_h_7021_, v_h_7030_, v_a_7016_);
v___x_7064_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_processNewEq_go(v_e_7020_, v_e_7029_, v___x_7063_, v_a_7001_, v_a_7002_, v_a_7003_, v_a_7004_, v_a_7005_, v_a_7006_, v_a_7007_, v_a_7008_, v_a_7009_, v_a_7010_);
return v___x_7064_;
}
}
else
{
lean_object* v___x_7065_; lean_object* v___x_7067_; 
lean_dec(v_a_7024_);
lean_dec_ref(v_00_u03b1_7022_);
lean_dec_ref(v_h_7021_);
lean_dec_ref(v_e_7020_);
lean_dec(v_a_7016_);
lean_dec_ref(v_b_7000_);
lean_dec_ref(v_a_6999_);
v___x_7065_ = lean_box(0);
if (v_isShared_7027_ == 0)
{
lean_ctor_set(v___x_7026_, 0, v___x_7065_);
v___x_7067_ = v___x_7026_;
goto v_reusejp_7066_;
}
else
{
lean_object* v_reuseFailAlloc_7068_; 
v_reuseFailAlloc_7068_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_7068_, 0, v___x_7065_);
v___x_7067_ = v_reuseFailAlloc_7068_;
goto v_reusejp_7066_;
}
v_reusejp_7066_:
{
return v___x_7067_;
}
}
}
}
else
{
lean_object* v_a_7070_; lean_object* v___x_7072_; uint8_t v_isShared_7073_; uint8_t v_isSharedCheck_7077_; 
lean_dec_ref(v_00_u03b1_7022_);
lean_dec_ref(v_h_7021_);
lean_dec_ref(v_e_7020_);
lean_dec(v_a_7016_);
lean_dec_ref(v_b_7000_);
lean_dec_ref(v_a_6999_);
v_a_7070_ = lean_ctor_get(v___x_7023_, 0);
v_isSharedCheck_7077_ = !lean_is_exclusive(v___x_7023_);
if (v_isSharedCheck_7077_ == 0)
{
v___x_7072_ = v___x_7023_;
v_isShared_7073_ = v_isSharedCheck_7077_;
goto v_resetjp_7071_;
}
else
{
lean_inc(v_a_7070_);
lean_dec(v___x_7023_);
v___x_7072_ = lean_box(0);
v_isShared_7073_ = v_isSharedCheck_7077_;
goto v_resetjp_7071_;
}
v_resetjp_7071_:
{
lean_object* v___x_7075_; 
if (v_isShared_7073_ == 0)
{
v___x_7075_ = v___x_7072_;
goto v_reusejp_7074_;
}
else
{
lean_object* v_reuseFailAlloc_7076_; 
v_reuseFailAlloc_7076_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_7076_, 0, v_a_7070_);
v___x_7075_ = v_reuseFailAlloc_7076_;
goto v_reusejp_7074_;
}
v_reusejp_7074_:
{
return v___x_7075_;
}
}
}
}
else
{
lean_object* v___x_7078_; 
lean_dec(v_a_7018_);
v___x_7078_ = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_processNewEq_go(v_a_6999_, v_b_7000_, v_a_7016_, v_a_7001_, v_a_7002_, v_a_7003_, v_a_7004_, v_a_7005_, v_a_7006_, v_a_7007_, v_a_7008_, v_a_7009_, v_a_7010_);
return v___x_7078_;
}
}
else
{
lean_object* v_a_7079_; lean_object* v___x_7081_; uint8_t v_isShared_7082_; uint8_t v_isSharedCheck_7086_; 
lean_dec(v_a_7016_);
lean_dec_ref(v_b_7000_);
lean_dec_ref(v_a_6999_);
v_a_7079_ = lean_ctor_get(v___x_7017_, 0);
v_isSharedCheck_7086_ = !lean_is_exclusive(v___x_7017_);
if (v_isSharedCheck_7086_ == 0)
{
v___x_7081_ = v___x_7017_;
v_isShared_7082_ = v_isSharedCheck_7086_;
goto v_resetjp_7080_;
}
else
{
lean_inc(v_a_7079_);
lean_dec(v___x_7017_);
v___x_7081_ = lean_box(0);
v_isShared_7082_ = v_isSharedCheck_7086_;
goto v_resetjp_7080_;
}
v_resetjp_7080_:
{
lean_object* v___x_7084_; 
if (v_isShared_7082_ == 0)
{
v___x_7084_ = v___x_7081_;
goto v_reusejp_7083_;
}
else
{
lean_object* v_reuseFailAlloc_7085_; 
v_reuseFailAlloc_7085_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_7085_, 0, v_a_7079_);
v___x_7084_ = v_reuseFailAlloc_7085_;
goto v_reusejp_7083_;
}
v_reusejp_7083_:
{
return v___x_7084_;
}
}
}
}
else
{
lean_object* v_a_7087_; lean_object* v___x_7089_; uint8_t v_isShared_7090_; uint8_t v_isSharedCheck_7094_; 
lean_dec_ref(v_b_7000_);
lean_dec_ref(v_a_6999_);
v_a_7087_ = lean_ctor_get(v___x_7015_, 0);
v_isSharedCheck_7094_ = !lean_is_exclusive(v___x_7015_);
if (v_isSharedCheck_7094_ == 0)
{
v___x_7089_ = v___x_7015_;
v_isShared_7090_ = v_isSharedCheck_7094_;
goto v_resetjp_7088_;
}
else
{
lean_inc(v_a_7087_);
lean_dec(v___x_7015_);
v___x_7089_ = lean_box(0);
v_isShared_7090_ = v_isSharedCheck_7094_;
goto v_resetjp_7088_;
}
v_resetjp_7088_:
{
lean_object* v___x_7092_; 
if (v_isShared_7090_ == 0)
{
v___x_7092_ = v___x_7089_;
goto v_reusejp_7091_;
}
else
{
lean_object* v_reuseFailAlloc_7093_; 
v_reuseFailAlloc_7093_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_7093_, 0, v_a_7087_);
v___x_7092_ = v_reuseFailAlloc_7093_;
goto v_reusejp_7091_;
}
v_reusejp_7091_:
{
return v___x_7092_;
}
}
}
}
else
{
lean_object* v___x_7095_; lean_object* v___x_7096_; 
lean_dec_ref(v_b_7000_);
lean_dec_ref(v_a_6999_);
v___x_7095_ = lean_box(0);
v___x_7096_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_7096_, 0, v___x_7095_);
return v___x_7096_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Order_processNewEq___boxed(lean_object* v_a_7097_, lean_object* v_b_7098_, lean_object* v_a_7099_, lean_object* v_a_7100_, lean_object* v_a_7101_, lean_object* v_a_7102_, lean_object* v_a_7103_, lean_object* v_a_7104_, lean_object* v_a_7105_, lean_object* v_a_7106_, lean_object* v_a_7107_, lean_object* v_a_7108_, lean_object* v_a_7109_){
_start:
{
lean_object* v_res_7110_; 
v_res_7110_ = l_Lean_Meta_Grind_Order_processNewEq(v_a_7097_, v_b_7098_, v_a_7099_, v_a_7100_, v_a_7101_, v_a_7102_, v_a_7103_, v_a_7104_, v_a_7105_, v_a_7106_, v_a_7107_, v_a_7108_);
lean_dec(v_a_7108_);
lean_dec_ref(v_a_7107_);
lean_dec(v_a_7106_);
lean_dec_ref(v_a_7105_);
lean_dec(v_a_7104_);
lean_dec_ref(v_a_7103_);
lean_dec(v_a_7102_);
lean_dec_ref(v_a_7101_);
lean_dec(v_a_7100_);
lean_dec(v_a_7099_);
return v_res_7110_;
}
}
lean_object* runtime_initialize_Lean_Meta_Tactic_Grind_Order_OrderM(uint8_t builtin);
lean_object* runtime_initialize_Init_Grind_Propagator(uint8_t builtin);
lean_object* runtime_initialize_Init_Grind_Order(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Tactic_Grind_PropagatorAttr(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Tactic_Grind_Order_Util(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Tactic_Grind_Order_Proof(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Meta_Tactic_Grind_Order_Assert(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Meta_Tactic_Grind_Order_OrderM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Grind_Propagator(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Grind_Order(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Grind_PropagatorAttr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Grind_Order_Util(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Grind_Order_Proof(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLE___regBuiltin___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLE_declare__1_00___x40_Lean_Meta_Tactic_Grind_Order_Assert_4281489886____hygCtx___hyg_9_();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLT___regBuiltin___private_Lean_Meta_Tactic_Grind_Order_Assert_0__Lean_Meta_Grind_Order_propagateLT_declare__1_00___x40_Lean_Meta_Tactic_Grind_Order_Assert_1204040634____hygCtx___hyg_9_();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Meta_Tactic_Grind_Order_Assert(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Meta_Tactic_Grind_Order_OrderM(uint8_t builtin);
lean_object* initialize_Init_Grind_Propagator(uint8_t builtin);
lean_object* initialize_Init_Grind_Order(uint8_t builtin);
lean_object* initialize_Lean_Meta_Tactic_Grind_PropagatorAttr(uint8_t builtin);
lean_object* initialize_Lean_Meta_Tactic_Grind_Order_Util(uint8_t builtin);
lean_object* initialize_Lean_Meta_Tactic_Grind_Order_Proof(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Meta_Tactic_Grind_Order_Assert(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Meta_Tactic_Grind_Order_OrderM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Grind_Propagator(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Grind_Order(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Tactic_Grind_PropagatorAttr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Tactic_Grind_Order_Util(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Tactic_Grind_Order_Proof(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Grind_Order_Assert(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Meta_Tactic_Grind_Order_Assert(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Meta_Tactic_Grind_Order_Assert(builtin);
}
#ifdef __cplusplus
}
#endif
