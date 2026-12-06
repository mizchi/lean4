// Lean compiler output
// Module: Lean.Meta.Tactic.Grind.Arith.Cutsat.OrHull
// Imports: public import Lean.Meta.Tactic.Grind.Arith.Cutsat.Types import Init.Data.Int.OfNat import Std.Data.TreeMap.Basic import Std.Data.TreeSet.Basic import Lean.Meta.Tactic.Grind.Formula import Lean.Util.MonadCache import Lean.Meta.NatInstTesters import Lean.Meta.IntInstTesters import Lean.Meta.Tactic.Grind.Arith.Cutsat.Util import Lean.Meta.Tactic.Grind.Arith.Cutsat.Nat import Lean.Meta.Tactic.Grind.Arith.Cutsat.Norm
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
typedef struct lean_struct_u8_u8 { uint8_t f0; uint8_t f1; } lean_struct_u8_u8;
size_t lean_ptr_addr(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
uint8_t l_Lean_ExprStructEq_beq(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
uint8_t lean_int_dec_lt(lean_object*, lean_object*);
uint8_t lean_int_dec_eq(lean_object*, lean_object*);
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
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* l_Lean_Expr_cleanupAnnotations(lean_object*);
uint8_t l_Lean_Expr_isApp(lean_object*);
lean_object* l_Lean_Expr_appFnCleanup___redArg(lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
uint8_t l_Lean_Expr_isConstOf(lean_object*, lean_object*);
uint32_t l_Lean_Expr_approxDepth(lean_object*);
uint8_t lean_uint32_dec_le(uint32_t, uint32_t);
uint8_t l_Lean_Bool_toLBool(uint8_t);
size_t lean_usize_shift_right(size_t, size_t);
uint64_t lean_usize_to_uint64(size_t);
lean_object* l_Std_DTreeMap_Internal_Impl_maxView___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_minView___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_instInhabitedAdmission;
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
uint64_t l_Lean_Meta_Grind_Arith_Cutsat_instHashablePoly__lean_hash(lean_object*);
lean_object* lean_usize_to_nat(size_t);
uint8_t l_Int_Internal_Linear_instBEqPoly_beq(lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_mkCollisionNode___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
uint8_t lean_usize_dec_le(size_t, size_t);
lean_object* l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
size_t lean_usize_mul(size_t, size_t);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Sym_shareCommon(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_getConfig___redArg(lean_object*);
lean_object* l_Lean_Meta_Grind_Arith_Cutsat_inconsistent___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_getGeneration___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Meta_instantiateMVarsIfMVarApp___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Structural_isInstLEInt___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Structural_isInstLENat___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_Arith_Cutsat_toLinearExpr(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Int_Internal_Linear_Expr_norm(lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
lean_object* l_Int_Internal_Linear_Poly_getConst(lean_object*);
lean_object* lean_int_neg(lean_object*);
lean_object* l_Int_Internal_Linear_Poly_addConst(lean_object*, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
lean_object* l_Int_Internal_Linear_Poly_mul(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_Arith_Cutsat_natToInt(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkConst(lean_object*, lean_object*);
lean_object* l_Lean_mkApp6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr3(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_minKeyD___redArg(lean_object*, lean_object*);
lean_object* lean_int_sub(lean_object*, lean_object*);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_maxKeyD___redArg(lean_object*, lean_object*);
lean_object* lean_int_add(lean_object*, lean_object*);
uint8_t lean_int_dec_le(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Structural_isInstHAddInt___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Structural_isInstHSubInt___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Structural_isInstHMulInt___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Meta_getIntValue_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Structural_isInstNegInt___redArg(lean_object*, lean_object*);
uint8_t l_Lean_Expr_hasExprMVar(lean_object*);
lean_object* l_Lean_Meta_Grind_Arith_Cutsat_natToIntExpr(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_st_mk_ref(lean_object*);
uint8_t l_Lean_instBEqLBool_beq(uint8_t, uint8_t);
lean_object* l_Lean_Meta_Grind_Formula_Summary_find_x3f___redArg(lean_object*, lean_object*);
lean_object* lean_grind_cutsat_assert_le(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Meta_Grind_Arith_Cutsat_instInhabitedBounds_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_Cutsat_instInhabitedBounds_default___closed__0;
static lean_once_cell_t l_Lean_Meta_Grind_Arith_Cutsat_instInhabitedBounds_default___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_Cutsat_instInhabitedBounds_default___closed__1;
static lean_once_cell_t l_Lean_Meta_Grind_Arith_Cutsat_instInhabitedBounds_default___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_Cutsat_instInhabitedBounds_default___closed__2;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Cutsat_instInhabitedBounds_default;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_instInhabitedBounds;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_insertAt_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_insertAt_spec__1_spec__1_spec__2_spec__3___redArg___usize(lean_object*, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_insertAt_spec__1_spec__1_spec__2_spec__3___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_insertAt_spec__1_spec__1_spec__2_spec__3___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_insertAt_spec__1_spec__1_spec__2___redArg(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_insertAt_spec__1_spec__1___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_insertAt_spec__1_spec__1___redArg___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_insertAt_spec__1_spec__1_spec__3___redArg(size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_insertAt_spec__1_spec__1___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_insertAt_spec__1_spec__1_spec__3___redArg___usize(size_t, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_insertAt_spec__1_spec__1_spec__3___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_insertAt_spec__1_spec__1_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_insertAt_spec__1_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_insertAt_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_insertAt(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_insertAt_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_insertAt_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_insertAt_spec__1_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_insertAt_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_insertAt_spec__1_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_insertAt_spec__1_spec__1_spec__3(lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_insertAt_spec__1_spec__1_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_insertAt_spec__1_spec__1_spec__2_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_find_x3f_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_find_x3f_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_find_x3f_spec__0_spec__0_spec__1___redArg___usize(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_find_x3f_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_find_x3f_spec__0_spec__0_spec__1___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_find_x3f_spec__0_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_find_x3f_spec__0_spec__0___redArg(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_find_x3f_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_find_x3f_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_find_x3f_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_find_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_find_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_find_x3f_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_find_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_find_x3f_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_find_x3f_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_find_x3f_spec__0_spec__0(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_find_x3f_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_find_x3f_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_find_x3f_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_isNatOrInt___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Nat"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_isNatOrInt___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_isNatOrInt___closed__0_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_isNatOrInt___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_isNatOrInt___closed__0_value),LEAN_SCALAR_PTR_LITERAL(155, 221, 223, 104, 58, 13, 204, 158)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_isNatOrInt___closed__1 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_isNatOrInt___closed__1_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_isNatOrInt___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Int"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_isNatOrInt___closed__2 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_isNatOrInt___closed__2_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_isNatOrInt___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_isNatOrInt___closed__2_value),LEAN_SCALAR_PTR_LITERAL(61, 25, 98, 154, 117, 127, 69, 97)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_isNatOrInt___closed__3 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_isNatOrInt___closed__3_value;
LEAN_EXPORT uint8_t l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_isNatOrInt(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_isNatOrInt___boxed(lean_object*);
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_isArithAtom___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "Eq"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_isArithAtom___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_isArithAtom___closed__0_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_isArithAtom___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_isArithAtom___closed__0_value),LEAN_SCALAR_PTR_LITERAL(143, 37, 101, 248, 9, 246, 191, 223)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_isArithAtom___closed__1 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_isArithAtom___closed__1_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_isArithAtom___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "LE"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_isArithAtom___closed__2 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_isArithAtom___closed__2_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_isArithAtom___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "le"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_isArithAtom___closed__3 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_isArithAtom___closed__3_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_isArithAtom___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_isArithAtom___closed__2_value),LEAN_SCALAR_PTR_LITERAL(216, 149, 183, 186, 191, 145, 216, 115)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_isArithAtom___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_isArithAtom___closed__4_value_aux_0),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_isArithAtom___closed__3_value),LEAN_SCALAR_PTR_LITERAL(109, 14, 90, 172, 72, 170, 136, 101)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_isArithAtom___closed__4 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_isArithAtom___closed__4_value;
LEAN_EXPORT uint8_t l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_isArithAtom(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_isArithAtom___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_getAtom_x3f___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_getAtom_x3f___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_getAtom_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_getAtom_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_cast___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_mkEntry_spec__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_mkEntry(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_atomEntries___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_atomEntries___closed__0;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_atomEntries___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_atomEntries___closed__1;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_atomEntries___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "ToInt"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_atomEntries___closed__2 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_atomEntries___closed__2_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_atomEntries___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "of_le"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_atomEntries___closed__3 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_atomEntries___closed__3_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_atomEntries___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_isNatOrInt___closed__0_value),LEAN_SCALAR_PTR_LITERAL(155, 221, 223, 104, 58, 13, 204, 158)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_atomEntries___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_atomEntries___closed__4_value_aux_0),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_atomEntries___closed__2_value),LEAN_SCALAR_PTR_LITERAL(4, 173, 245, 176, 99, 227, 18, 222)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_atomEntries___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_atomEntries___closed__4_value_aux_1),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_atomEntries___closed__3_value),LEAN_SCALAR_PTR_LITERAL(105, 164, 65, 191, 194, 192, 188, 236)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_atomEntries___closed__4 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_atomEntries___closed__4_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_atomEntries___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "of_eq"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_atomEntries___closed__5 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_atomEntries___closed__5_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_atomEntries___closed__6_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_isNatOrInt___closed__0_value),LEAN_SCALAR_PTR_LITERAL(155, 221, 223, 104, 58, 13, 204, 158)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_atomEntries___closed__6_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_atomEntries___closed__6_value_aux_0),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_atomEntries___closed__2_value),LEAN_SCALAR_PTR_LITERAL(4, 173, 245, 176, 99, 227, 18, 222)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_atomEntries___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_atomEntries___closed__6_value_aux_1),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_atomEntries___closed__5_value),LEAN_SCALAR_PTR_LITERAL(212, 9, 233, 146, 238, 75, 109, 244)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_atomEntries___closed__6 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_atomEntries___closed__6_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_atomEntries(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_atomEntries___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_modify___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_andBounds_spec__1(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_andBounds_spec__3_spec__3___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_andBounds_spec__3_spec__3___closed__0;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_andBounds_spec__3_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_andBounds_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_andBounds_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldrM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_andBounds_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_andBounds(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_andBounds_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_andBounds_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_andBounds_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_orBounds_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_orBounds_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_orBounds(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_orBounds_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_orBounds_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewVar_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewVar_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewVar_spec__1_spec__1_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewVar_spec__1_spec__1___redArg___usize(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewVar_spec__1_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewVar_spec__1_spec__1___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewVar_spec__1___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewVar___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewVar___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewVar(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewVar___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewVar_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewVar_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewVar_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewVar_spec__1_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewVar_spec__1_spec__1_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewDirection_spec__1_spec__1_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewDirection_spec__1_spec__1___redArg___usize(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewDirection_spec__1_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewDirection_spec__1_spec__1___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewDirection_spec__1___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewDirection_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewDirection_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewDirection___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewDirection___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewDirection(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewDirection___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewDirection_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewDirection_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewDirection_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewDirection_spec__1_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewDirection_spec__1_spec__1_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__1___redArg___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Neg"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__0___redArg___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__0___redArg___closed__0_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__0___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "neg"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__0___redArg___closed__1 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__0___redArg___closed__1_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__0___redArg___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__0___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(94, 4, 109, 108, 64, 81, 153, 133)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__0___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__0___redArg___closed__2_value_aux_0),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__0___redArg___closed__1_value),LEAN_SCALAR_PTR_LITERAL(105, 26, 70, 221, 245, 238, 127, 238)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__0___redArg___closed__2 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__0___redArg___closed__2_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__0___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "OfNat"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__0___redArg___closed__3 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__0___redArg___closed__3_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__0___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "ofNat"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__0___redArg___closed__4 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__0___redArg___closed__4_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__0___redArg___closed__5_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__0___redArg___closed__3_value),LEAN_SCALAR_PTR_LITERAL(135, 241, 166, 108, 243, 216, 193, 244)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__0___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__0___redArg___closed__5_value_aux_0),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__0___redArg___closed__4_value),LEAN_SCALAR_PTR_LITERAL(2, 108, 58, 34, 100, 49, 50, 216)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__0___redArg___closed__5 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__0___redArg___closed__5_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__0___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "HMul"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__0___redArg___closed__6 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__0___redArg___closed__6_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__0___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "hMul"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__0___redArg___closed__7 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__0___redArg___closed__7_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__0___redArg___closed__8_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__0___redArg___closed__6_value),LEAN_SCALAR_PTR_LITERAL(254, 113, 255, 140, 142, 9, 169, 40)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__0___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__0___redArg___closed__8_value_aux_0),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__0___redArg___closed__7_value),LEAN_SCALAR_PTR_LITERAL(248, 227, 200, 215, 229, 255, 92, 22)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__0___redArg___closed__8 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__0___redArg___closed__8_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__0___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "HSub"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__0___redArg___closed__9 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__0___redArg___closed__9_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__0___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "hSub"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__0___redArg___closed__10 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__0___redArg___closed__10_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__0___redArg___closed__11_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__0___redArg___closed__9_value),LEAN_SCALAR_PTR_LITERAL(121, 130, 45, 212, 110, 237, 236, 233)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__0___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__0___redArg___closed__11_value_aux_0),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__0___redArg___closed__10_value),LEAN_SCALAR_PTR_LITERAL(231, 253, 204, 163, 168, 77, 27, 58)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__0___redArg___closed__11 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__0___redArg___closed__11_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__0___redArg___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "HAdd"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__0___redArg___closed__12 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__0___redArg___closed__12_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__0___redArg___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "hAdd"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__0___redArg___closed__13 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__0___redArg___closed__13_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__0___redArg___closed__14_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__0___redArg___closed__12_value),LEAN_SCALAR_PTR_LITERAL(221, 239, 47, 196, 170, 166, 59, 144)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__0___redArg___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__0___redArg___closed__14_value_aux_0),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__0___redArg___closed__13_value),LEAN_SCALAR_PTR_LITERAL(134, 172, 115, 219, 189, 252, 56, 148)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__0___redArg___closed__14 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__0___redArg___closed__14_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct___lam__3(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct___lam__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct___lam__2___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct___lam__2___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0___redArg___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0_spec__2_spec__6___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0_spec__2_spec__6___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0_spec__2___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0_spec__1_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0_spec__1_spec__2___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0_spec__1_spec__3_spec__4_spec__6___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0_spec__1_spec__3_spec__4___redArg___usize(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0_spec__1_spec__3_spec__4___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0_spec__1_spec__3_spec__4___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0_spec__1_spec__3___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0_spec__1_spec__4___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "Or"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0___redArg___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0___redArg___closed__0_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(34, 237, 162, 225, 217, 98, 205, 196)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0___redArg___closed__1 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0___redArg___closed__1_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "And"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0___redArg___closed__2 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0___redArg___closed__2_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0___redArg___closed__2_value),LEAN_SCALAR_PTR_LITERAL(49, 220, 212, 156, 122, 214, 55, 135)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0___redArg___closed__3 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0___redArg___closed__3_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0___redArg___lam__0___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0___redArg___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0___redArg___lam__1(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0___redArg___lam__1___boxed(lean_object*);
static const lean_closure_object l_Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0___redArg___closed__0 = (const lean_object*)&l_Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0___redArg___closed__0_value;
static const lean_closure_object l_Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0___redArg___lam__1___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0___redArg___closed__1 = (const lean_object*)&l_Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0___redArg___boxed(lean_object**);
static const lean_closure_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct___closed__0_value;
static const lean_closure_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct___lam__1, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct___closed__0_value)} };
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct___closed__1 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct___closed__1_value;
static const lean_closure_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct___lam__3, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct___closed__0_value)} };
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct___closed__2 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct___closed__2_value;
static const lean_closure_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom___boxed, .m_arity = 13, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct___closed__3 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct___closed__3_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0_spec__1_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0_spec__1_spec__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0_spec__2_spec__6(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0_spec__2_spec__6___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0_spec__1_spec__3_spec__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0_spec__1_spec__3_spec__4_spec__6(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Meta_Grind_Arith_Cutsat_assertOrHull___lam__0(uint8_t, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Cutsat_assertOrHull___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Cutsat_assertOrHull___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Cutsat_assertOrHull___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_struct_u8_u8 l_panic___at___00Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__1_spec__2_spec__5___unboxed(lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__1_spec__2_spec__5(lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__1_spec__2_spec__5___unboxed___boxed(lean_object*);
static const lean_string_object l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__1_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 43, .m_capacity = 43, .m_length = 42, .m_data = "Std.Data.DHashMap.Internal.AssocList.Basic"};
static const lean_object* l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__1_spec__2___closed__0 = (const lean_object*)&l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__1_spec__2___closed__0_value;
static const lean_string_object l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__1_spec__2___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "Std.DHashMap.Internal.AssocList.get!"};
static const lean_object* l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__1_spec__2___closed__1 = (const lean_object*)&l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__1_spec__2___closed__1_value;
static const lean_string_object l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__1_spec__2___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "key is not present in hash table"};
static const lean_object* l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__1_spec__2___closed__2 = (const lean_object*)&l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__1_spec__2___closed__2_value;
static lean_once_cell_t l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__1_spec__2___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__1_spec__2___closed__3;
LEAN_EXPORT lean_struct_u8_u8 l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__1_spec__2___unboxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__1_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__1_spec__2___unboxed___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__1_spec__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_struct_u8_u8 l_Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__1___unboxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__1___unboxed___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0___redArg___lam__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__0___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__0___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__0___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__0___lam__1___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__0___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__2___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__2___redArg___lam__0___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__2___redArg___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__2___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0___redArg___lam__0(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_runFold___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__3___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_runFold___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__3___redArg___closed__0;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_runFold___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__3___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_runFold___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__3___redArg___closed__1;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_runFold___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__3___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_runFold___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0___redArg___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__1___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__1___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__1___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__1___closed__0_value;
static const lean_ctor_object l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__1___closed__1 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__1___closed__1_value;
static const lean_ctor_object l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__1___closed__1_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__1___closed__2 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__1___closed__2_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Meta_Grind_Arith_Cutsat_assertOrHull___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_isArithAtom___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Grind_Arith_Cutsat_assertOrHull___closed__0 = (const lean_object*)&l_Lean_Meta_Grind_Arith_Cutsat_assertOrHull___closed__0_value;
static const lean_closure_object l_Lean_Meta_Grind_Arith_Cutsat_assertOrHull___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_andBounds, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Grind_Arith_Cutsat_assertOrHull___closed__1 = (const lean_object*)&l_Lean_Meta_Grind_Arith_Cutsat_assertOrHull___closed__1_value;
static const lean_closure_object l_Lean_Meta_Grind_Arith_Cutsat_assertOrHull___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_orBounds, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Grind_Arith_Cutsat_assertOrHull___closed__2 = (const lean_object*)&l_Lean_Meta_Grind_Arith_Cutsat_assertOrHull___closed__2_value;
static const lean_closure_object l_Lean_Meta_Grind_Arith_Cutsat_assertOrHull___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct___boxed, .m_arity = 15, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Meta_Grind_Arith_Cutsat_assertOrHull___closed__3 = (const lean_object*)&l_Lean_Meta_Grind_Arith_Cutsat_assertOrHull___closed__3_value;
static lean_once_cell_t l_Lean_Meta_Grind_Arith_Cutsat_assertOrHull___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_Cutsat_assertOrHull___closed__4;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Cutsat_assertOrHull(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Cutsat_assertOrHull___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_runFold___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_runFold___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0___boxed(lean_object**);
static lean_object* _init_l_Lean_Meta_Grind_Arith_Cutsat_instInhabitedBounds_default___closed__0(void){
_start:
{
lean_object* v___x_1_; 
v___x_1_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_1_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_Cutsat_instInhabitedBounds_default___closed__1(void){
_start:
{
lean_object* v___x_2_; lean_object* v___x_3_; 
v___x_2_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_Cutsat_instInhabitedBounds_default___closed__0, &l_Lean_Meta_Grind_Arith_Cutsat_instInhabitedBounds_default___closed__0_once, _init_l_Lean_Meta_Grind_Arith_Cutsat_instInhabitedBounds_default___closed__0);
v___x_3_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3_, 0, v___x_2_);
return v___x_3_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_Cutsat_instInhabitedBounds_default___closed__2(void){
_start:
{
lean_object* v___x_4_; lean_object* v___x_5_; lean_object* v___x_6_; 
v___x_4_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_Cutsat_instInhabitedBounds_default___closed__1, &l_Lean_Meta_Grind_Arith_Cutsat_instInhabitedBounds_default___closed__1_once, _init_l_Lean_Meta_Grind_Arith_Cutsat_instInhabitedBounds_default___closed__1);
v___x_5_ = lean_box(1);
v___x_6_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6_, 0, v___x_5_);
lean_ctor_set(v___x_6_, 1, v___x_4_);
return v___x_6_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_Cutsat_instInhabitedBounds_default(void){
_start:
{
lean_object* v___x_7_; 
v___x_7_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_Cutsat_instInhabitedBounds_default___closed__2, &l_Lean_Meta_Grind_Arith_Cutsat_instInhabitedBounds_default___closed__2_once, _init_l_Lean_Meta_Grind_Arith_Cutsat_instInhabitedBounds_default___closed__2);
return v___x_7_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_instInhabitedBounds(void){
_start:
{
lean_object* v___x_8_; 
v___x_8_ = l_Lean_Meta_Grind_Arith_Cutsat_instInhabitedBounds_default;
return v___x_8_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_insertAt_spec__0___redArg(lean_object* v_k_9_, lean_object* v_v_10_, lean_object* v_t_11_){
_start:
{
if (lean_obj_tag(v_t_11_) == 0)
{
lean_object* v_size_12_; lean_object* v_k_13_; lean_object* v_v_14_; lean_object* v_l_15_; lean_object* v_r_16_; lean_object* v___x_18_; uint8_t v_isShared_19_; uint8_t v_isSharedCheck_297_; 
v_size_12_ = lean_ctor_get(v_t_11_, 0);
v_k_13_ = lean_ctor_get(v_t_11_, 1);
v_v_14_ = lean_ctor_get(v_t_11_, 2);
v_l_15_ = lean_ctor_get(v_t_11_, 3);
v_r_16_ = lean_ctor_get(v_t_11_, 4);
v_isSharedCheck_297_ = !lean_is_exclusive(v_t_11_);
if (v_isSharedCheck_297_ == 0)
{
v___x_18_ = v_t_11_;
v_isShared_19_ = v_isSharedCheck_297_;
goto v_resetjp_17_;
}
else
{
lean_inc(v_r_16_);
lean_inc(v_l_15_);
lean_inc(v_v_14_);
lean_inc(v_k_13_);
lean_inc(v_size_12_);
lean_dec(v_t_11_);
v___x_18_ = lean_box(0);
v_isShared_19_ = v_isSharedCheck_297_;
goto v_resetjp_17_;
}
v_resetjp_17_:
{
uint8_t v___x_20_; 
v___x_20_ = lean_int_dec_lt(v_k_9_, v_k_13_);
if (v___x_20_ == 0)
{
uint8_t v___x_21_; 
v___x_21_ = lean_int_dec_eq(v_k_9_, v_k_13_);
if (v___x_21_ == 0)
{
lean_object* v_impl_22_; lean_object* v___x_23_; 
lean_dec(v_size_12_);
v_impl_22_ = l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_insertAt_spec__0___redArg(v_k_9_, v_v_10_, v_r_16_);
v___x_23_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_l_15_) == 0)
{
lean_object* v_size_24_; lean_object* v_size_25_; lean_object* v_k_26_; lean_object* v_v_27_; lean_object* v_l_28_; lean_object* v_r_29_; lean_object* v___x_30_; lean_object* v___x_31_; uint8_t v___x_32_; 
v_size_24_ = lean_ctor_get(v_l_15_, 0);
v_size_25_ = lean_ctor_get(v_impl_22_, 0);
v_k_26_ = lean_ctor_get(v_impl_22_, 1);
v_v_27_ = lean_ctor_get(v_impl_22_, 2);
v_l_28_ = lean_ctor_get(v_impl_22_, 3);
lean_inc(v_l_28_);
v_r_29_ = lean_ctor_get(v_impl_22_, 4);
v___x_30_ = lean_unsigned_to_nat(3u);
v___x_31_ = lean_nat_mul(v___x_30_, v_size_24_);
v___x_32_ = lean_nat_dec_lt(v___x_31_, v_size_25_);
lean_dec(v___x_31_);
if (v___x_32_ == 0)
{
lean_object* v___x_33_; lean_object* v___x_34_; lean_object* v___x_36_; 
lean_dec(v_l_28_);
v___x_33_ = lean_nat_add(v___x_23_, v_size_24_);
v___x_34_ = lean_nat_add(v___x_33_, v_size_25_);
lean_dec(v___x_33_);
if (v_isShared_19_ == 0)
{
lean_ctor_set(v___x_18_, 4, v_impl_22_);
lean_ctor_set(v___x_18_, 0, v___x_34_);
v___x_36_ = v___x_18_;
goto v_reusejp_35_;
}
else
{
lean_object* v_reuseFailAlloc_37_; 
v_reuseFailAlloc_37_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_37_, 0, v___x_34_);
lean_ctor_set(v_reuseFailAlloc_37_, 1, v_k_13_);
lean_ctor_set(v_reuseFailAlloc_37_, 2, v_v_14_);
lean_ctor_set(v_reuseFailAlloc_37_, 3, v_l_15_);
lean_ctor_set(v_reuseFailAlloc_37_, 4, v_impl_22_);
v___x_36_ = v_reuseFailAlloc_37_;
goto v_reusejp_35_;
}
v_reusejp_35_:
{
return v___x_36_;
}
}
else
{
lean_object* v___x_39_; uint8_t v_isShared_40_; uint8_t v_isSharedCheck_101_; 
lean_inc(v_r_29_);
lean_inc(v_v_27_);
lean_inc(v_k_26_);
lean_inc(v_size_25_);
v_isSharedCheck_101_ = !lean_is_exclusive(v_impl_22_);
if (v_isSharedCheck_101_ == 0)
{
lean_object* v_unused_102_; lean_object* v_unused_103_; lean_object* v_unused_104_; lean_object* v_unused_105_; lean_object* v_unused_106_; 
v_unused_102_ = lean_ctor_get(v_impl_22_, 4);
lean_dec(v_unused_102_);
v_unused_103_ = lean_ctor_get(v_impl_22_, 3);
lean_dec(v_unused_103_);
v_unused_104_ = lean_ctor_get(v_impl_22_, 2);
lean_dec(v_unused_104_);
v_unused_105_ = lean_ctor_get(v_impl_22_, 1);
lean_dec(v_unused_105_);
v_unused_106_ = lean_ctor_get(v_impl_22_, 0);
lean_dec(v_unused_106_);
v___x_39_ = v_impl_22_;
v_isShared_40_ = v_isSharedCheck_101_;
goto v_resetjp_38_;
}
else
{
lean_dec(v_impl_22_);
v___x_39_ = lean_box(0);
v_isShared_40_ = v_isSharedCheck_101_;
goto v_resetjp_38_;
}
v_resetjp_38_:
{
lean_object* v_size_41_; lean_object* v_k_42_; lean_object* v_v_43_; lean_object* v_l_44_; lean_object* v_r_45_; lean_object* v_size_46_; lean_object* v___x_47_; lean_object* v___x_48_; uint8_t v___x_49_; 
v_size_41_ = lean_ctor_get(v_l_28_, 0);
v_k_42_ = lean_ctor_get(v_l_28_, 1);
v_v_43_ = lean_ctor_get(v_l_28_, 2);
v_l_44_ = lean_ctor_get(v_l_28_, 3);
v_r_45_ = lean_ctor_get(v_l_28_, 4);
v_size_46_ = lean_ctor_get(v_r_29_, 0);
v___x_47_ = lean_unsigned_to_nat(2u);
v___x_48_ = lean_nat_mul(v___x_47_, v_size_46_);
v___x_49_ = lean_nat_dec_lt(v_size_41_, v___x_48_);
lean_dec(v___x_48_);
if (v___x_49_ == 0)
{
lean_object* v___x_51_; uint8_t v_isShared_52_; uint8_t v_isSharedCheck_77_; 
lean_inc(v_r_45_);
lean_inc(v_l_44_);
lean_inc(v_v_43_);
lean_inc(v_k_42_);
v_isSharedCheck_77_ = !lean_is_exclusive(v_l_28_);
if (v_isSharedCheck_77_ == 0)
{
lean_object* v_unused_78_; lean_object* v_unused_79_; lean_object* v_unused_80_; lean_object* v_unused_81_; lean_object* v_unused_82_; 
v_unused_78_ = lean_ctor_get(v_l_28_, 4);
lean_dec(v_unused_78_);
v_unused_79_ = lean_ctor_get(v_l_28_, 3);
lean_dec(v_unused_79_);
v_unused_80_ = lean_ctor_get(v_l_28_, 2);
lean_dec(v_unused_80_);
v_unused_81_ = lean_ctor_get(v_l_28_, 1);
lean_dec(v_unused_81_);
v_unused_82_ = lean_ctor_get(v_l_28_, 0);
lean_dec(v_unused_82_);
v___x_51_ = v_l_28_;
v_isShared_52_ = v_isSharedCheck_77_;
goto v_resetjp_50_;
}
else
{
lean_dec(v_l_28_);
v___x_51_ = lean_box(0);
v_isShared_52_ = v_isSharedCheck_77_;
goto v_resetjp_50_;
}
v_resetjp_50_:
{
lean_object* v___x_53_; lean_object* v___x_54_; lean_object* v___y_56_; lean_object* v___y_57_; lean_object* v___y_58_; lean_object* v___y_67_; 
v___x_53_ = lean_nat_add(v___x_23_, v_size_24_);
v___x_54_ = lean_nat_add(v___x_53_, v_size_25_);
lean_dec(v_size_25_);
if (lean_obj_tag(v_l_44_) == 0)
{
lean_object* v_size_75_; 
v_size_75_ = lean_ctor_get(v_l_44_, 0);
lean_inc(v_size_75_);
v___y_67_ = v_size_75_;
goto v___jp_66_;
}
else
{
lean_object* v___x_76_; 
v___x_76_ = lean_unsigned_to_nat(0u);
v___y_67_ = v___x_76_;
goto v___jp_66_;
}
v___jp_55_:
{
lean_object* v___x_59_; lean_object* v___x_61_; 
v___x_59_ = lean_nat_add(v___y_57_, v___y_58_);
lean_dec(v___y_58_);
lean_dec(v___y_57_);
if (v_isShared_52_ == 0)
{
lean_ctor_set(v___x_51_, 4, v_r_29_);
lean_ctor_set(v___x_51_, 3, v_r_45_);
lean_ctor_set(v___x_51_, 2, v_v_27_);
lean_ctor_set(v___x_51_, 1, v_k_26_);
lean_ctor_set(v___x_51_, 0, v___x_59_);
v___x_61_ = v___x_51_;
goto v_reusejp_60_;
}
else
{
lean_object* v_reuseFailAlloc_65_; 
v_reuseFailAlloc_65_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_65_, 0, v___x_59_);
lean_ctor_set(v_reuseFailAlloc_65_, 1, v_k_26_);
lean_ctor_set(v_reuseFailAlloc_65_, 2, v_v_27_);
lean_ctor_set(v_reuseFailAlloc_65_, 3, v_r_45_);
lean_ctor_set(v_reuseFailAlloc_65_, 4, v_r_29_);
v___x_61_ = v_reuseFailAlloc_65_;
goto v_reusejp_60_;
}
v_reusejp_60_:
{
lean_object* v___x_63_; 
if (v_isShared_40_ == 0)
{
lean_ctor_set(v___x_39_, 4, v___x_61_);
lean_ctor_set(v___x_39_, 3, v___y_56_);
lean_ctor_set(v___x_39_, 2, v_v_43_);
lean_ctor_set(v___x_39_, 1, v_k_42_);
lean_ctor_set(v___x_39_, 0, v___x_54_);
v___x_63_ = v___x_39_;
goto v_reusejp_62_;
}
else
{
lean_object* v_reuseFailAlloc_64_; 
v_reuseFailAlloc_64_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_64_, 0, v___x_54_);
lean_ctor_set(v_reuseFailAlloc_64_, 1, v_k_42_);
lean_ctor_set(v_reuseFailAlloc_64_, 2, v_v_43_);
lean_ctor_set(v_reuseFailAlloc_64_, 3, v___y_56_);
lean_ctor_set(v_reuseFailAlloc_64_, 4, v___x_61_);
v___x_63_ = v_reuseFailAlloc_64_;
goto v_reusejp_62_;
}
v_reusejp_62_:
{
return v___x_63_;
}
}
}
v___jp_66_:
{
lean_object* v___x_68_; lean_object* v___x_70_; 
v___x_68_ = lean_nat_add(v___x_53_, v___y_67_);
lean_dec(v___y_67_);
lean_dec(v___x_53_);
if (v_isShared_19_ == 0)
{
lean_ctor_set(v___x_18_, 4, v_l_44_);
lean_ctor_set(v___x_18_, 0, v___x_68_);
v___x_70_ = v___x_18_;
goto v_reusejp_69_;
}
else
{
lean_object* v_reuseFailAlloc_74_; 
v_reuseFailAlloc_74_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_74_, 0, v___x_68_);
lean_ctor_set(v_reuseFailAlloc_74_, 1, v_k_13_);
lean_ctor_set(v_reuseFailAlloc_74_, 2, v_v_14_);
lean_ctor_set(v_reuseFailAlloc_74_, 3, v_l_15_);
lean_ctor_set(v_reuseFailAlloc_74_, 4, v_l_44_);
v___x_70_ = v_reuseFailAlloc_74_;
goto v_reusejp_69_;
}
v_reusejp_69_:
{
lean_object* v___x_71_; 
v___x_71_ = lean_nat_add(v___x_23_, v_size_46_);
if (lean_obj_tag(v_r_45_) == 0)
{
lean_object* v_size_72_; 
v_size_72_ = lean_ctor_get(v_r_45_, 0);
lean_inc(v_size_72_);
v___y_56_ = v___x_70_;
v___y_57_ = v___x_71_;
v___y_58_ = v_size_72_;
goto v___jp_55_;
}
else
{
lean_object* v___x_73_; 
v___x_73_ = lean_unsigned_to_nat(0u);
v___y_56_ = v___x_70_;
v___y_57_ = v___x_71_;
v___y_58_ = v___x_73_;
goto v___jp_55_;
}
}
}
}
}
else
{
lean_object* v___x_83_; lean_object* v___x_84_; lean_object* v___x_85_; lean_object* v___x_87_; 
lean_del_object(v___x_18_);
v___x_83_ = lean_nat_add(v___x_23_, v_size_24_);
v___x_84_ = lean_nat_add(v___x_83_, v_size_25_);
lean_dec(v_size_25_);
v___x_85_ = lean_nat_add(v___x_83_, v_size_41_);
lean_dec(v___x_83_);
lean_inc_ref(v_l_15_);
if (v_isShared_40_ == 0)
{
lean_ctor_set(v___x_39_, 4, v_l_28_);
lean_ctor_set(v___x_39_, 3, v_l_15_);
lean_ctor_set(v___x_39_, 2, v_v_14_);
lean_ctor_set(v___x_39_, 1, v_k_13_);
lean_ctor_set(v___x_39_, 0, v___x_85_);
v___x_87_ = v___x_39_;
goto v_reusejp_86_;
}
else
{
lean_object* v_reuseFailAlloc_100_; 
v_reuseFailAlloc_100_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_100_, 0, v___x_85_);
lean_ctor_set(v_reuseFailAlloc_100_, 1, v_k_13_);
lean_ctor_set(v_reuseFailAlloc_100_, 2, v_v_14_);
lean_ctor_set(v_reuseFailAlloc_100_, 3, v_l_15_);
lean_ctor_set(v_reuseFailAlloc_100_, 4, v_l_28_);
v___x_87_ = v_reuseFailAlloc_100_;
goto v_reusejp_86_;
}
v_reusejp_86_:
{
lean_object* v___x_89_; uint8_t v_isShared_90_; uint8_t v_isSharedCheck_94_; 
v_isSharedCheck_94_ = !lean_is_exclusive(v_l_15_);
if (v_isSharedCheck_94_ == 0)
{
lean_object* v_unused_95_; lean_object* v_unused_96_; lean_object* v_unused_97_; lean_object* v_unused_98_; lean_object* v_unused_99_; 
v_unused_95_ = lean_ctor_get(v_l_15_, 4);
lean_dec(v_unused_95_);
v_unused_96_ = lean_ctor_get(v_l_15_, 3);
lean_dec(v_unused_96_);
v_unused_97_ = lean_ctor_get(v_l_15_, 2);
lean_dec(v_unused_97_);
v_unused_98_ = lean_ctor_get(v_l_15_, 1);
lean_dec(v_unused_98_);
v_unused_99_ = lean_ctor_get(v_l_15_, 0);
lean_dec(v_unused_99_);
v___x_89_ = v_l_15_;
v_isShared_90_ = v_isSharedCheck_94_;
goto v_resetjp_88_;
}
else
{
lean_dec(v_l_15_);
v___x_89_ = lean_box(0);
v_isShared_90_ = v_isSharedCheck_94_;
goto v_resetjp_88_;
}
v_resetjp_88_:
{
lean_object* v___x_92_; 
if (v_isShared_90_ == 0)
{
lean_ctor_set(v___x_89_, 4, v_r_29_);
lean_ctor_set(v___x_89_, 3, v___x_87_);
lean_ctor_set(v___x_89_, 2, v_v_27_);
lean_ctor_set(v___x_89_, 1, v_k_26_);
lean_ctor_set(v___x_89_, 0, v___x_84_);
v___x_92_ = v___x_89_;
goto v_reusejp_91_;
}
else
{
lean_object* v_reuseFailAlloc_93_; 
v_reuseFailAlloc_93_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_93_, 0, v___x_84_);
lean_ctor_set(v_reuseFailAlloc_93_, 1, v_k_26_);
lean_ctor_set(v_reuseFailAlloc_93_, 2, v_v_27_);
lean_ctor_set(v_reuseFailAlloc_93_, 3, v___x_87_);
lean_ctor_set(v_reuseFailAlloc_93_, 4, v_r_29_);
v___x_92_ = v_reuseFailAlloc_93_;
goto v_reusejp_91_;
}
v_reusejp_91_:
{
return v___x_92_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_107_; 
v_l_107_ = lean_ctor_get(v_impl_22_, 3);
lean_inc(v_l_107_);
if (lean_obj_tag(v_l_107_) == 0)
{
lean_object* v_r_108_; lean_object* v_k_109_; lean_object* v_v_110_; lean_object* v___x_112_; uint8_t v_isShared_113_; uint8_t v_isSharedCheck_133_; 
v_r_108_ = lean_ctor_get(v_impl_22_, 4);
v_k_109_ = lean_ctor_get(v_impl_22_, 1);
v_v_110_ = lean_ctor_get(v_impl_22_, 2);
v_isSharedCheck_133_ = !lean_is_exclusive(v_impl_22_);
if (v_isSharedCheck_133_ == 0)
{
lean_object* v_unused_134_; lean_object* v_unused_135_; 
v_unused_134_ = lean_ctor_get(v_impl_22_, 3);
lean_dec(v_unused_134_);
v_unused_135_ = lean_ctor_get(v_impl_22_, 0);
lean_dec(v_unused_135_);
v___x_112_ = v_impl_22_;
v_isShared_113_ = v_isSharedCheck_133_;
goto v_resetjp_111_;
}
else
{
lean_inc(v_r_108_);
lean_inc(v_v_110_);
lean_inc(v_k_109_);
lean_dec(v_impl_22_);
v___x_112_ = lean_box(0);
v_isShared_113_ = v_isSharedCheck_133_;
goto v_resetjp_111_;
}
v_resetjp_111_:
{
lean_object* v_k_114_; lean_object* v_v_115_; lean_object* v___x_117_; uint8_t v_isShared_118_; uint8_t v_isSharedCheck_129_; 
v_k_114_ = lean_ctor_get(v_l_107_, 1);
v_v_115_ = lean_ctor_get(v_l_107_, 2);
v_isSharedCheck_129_ = !lean_is_exclusive(v_l_107_);
if (v_isSharedCheck_129_ == 0)
{
lean_object* v_unused_130_; lean_object* v_unused_131_; lean_object* v_unused_132_; 
v_unused_130_ = lean_ctor_get(v_l_107_, 4);
lean_dec(v_unused_130_);
v_unused_131_ = lean_ctor_get(v_l_107_, 3);
lean_dec(v_unused_131_);
v_unused_132_ = lean_ctor_get(v_l_107_, 0);
lean_dec(v_unused_132_);
v___x_117_ = v_l_107_;
v_isShared_118_ = v_isSharedCheck_129_;
goto v_resetjp_116_;
}
else
{
lean_inc(v_v_115_);
lean_inc(v_k_114_);
lean_dec(v_l_107_);
v___x_117_ = lean_box(0);
v_isShared_118_ = v_isSharedCheck_129_;
goto v_resetjp_116_;
}
v_resetjp_116_:
{
lean_object* v___x_119_; lean_object* v___x_121_; 
v___x_119_ = lean_unsigned_to_nat(3u);
lean_inc_n(v_r_108_, 2);
if (v_isShared_118_ == 0)
{
lean_ctor_set(v___x_117_, 4, v_r_108_);
lean_ctor_set(v___x_117_, 3, v_r_108_);
lean_ctor_set(v___x_117_, 2, v_v_14_);
lean_ctor_set(v___x_117_, 1, v_k_13_);
lean_ctor_set(v___x_117_, 0, v___x_23_);
v___x_121_ = v___x_117_;
goto v_reusejp_120_;
}
else
{
lean_object* v_reuseFailAlloc_128_; 
v_reuseFailAlloc_128_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_128_, 0, v___x_23_);
lean_ctor_set(v_reuseFailAlloc_128_, 1, v_k_13_);
lean_ctor_set(v_reuseFailAlloc_128_, 2, v_v_14_);
lean_ctor_set(v_reuseFailAlloc_128_, 3, v_r_108_);
lean_ctor_set(v_reuseFailAlloc_128_, 4, v_r_108_);
v___x_121_ = v_reuseFailAlloc_128_;
goto v_reusejp_120_;
}
v_reusejp_120_:
{
lean_object* v___x_123_; 
lean_inc(v_r_108_);
if (v_isShared_113_ == 0)
{
lean_ctor_set(v___x_112_, 3, v_r_108_);
lean_ctor_set(v___x_112_, 0, v___x_23_);
v___x_123_ = v___x_112_;
goto v_reusejp_122_;
}
else
{
lean_object* v_reuseFailAlloc_127_; 
v_reuseFailAlloc_127_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_127_, 0, v___x_23_);
lean_ctor_set(v_reuseFailAlloc_127_, 1, v_k_109_);
lean_ctor_set(v_reuseFailAlloc_127_, 2, v_v_110_);
lean_ctor_set(v_reuseFailAlloc_127_, 3, v_r_108_);
lean_ctor_set(v_reuseFailAlloc_127_, 4, v_r_108_);
v___x_123_ = v_reuseFailAlloc_127_;
goto v_reusejp_122_;
}
v_reusejp_122_:
{
lean_object* v___x_125_; 
if (v_isShared_19_ == 0)
{
lean_ctor_set(v___x_18_, 4, v___x_123_);
lean_ctor_set(v___x_18_, 3, v___x_121_);
lean_ctor_set(v___x_18_, 2, v_v_115_);
lean_ctor_set(v___x_18_, 1, v_k_114_);
lean_ctor_set(v___x_18_, 0, v___x_119_);
v___x_125_ = v___x_18_;
goto v_reusejp_124_;
}
else
{
lean_object* v_reuseFailAlloc_126_; 
v_reuseFailAlloc_126_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_126_, 0, v___x_119_);
lean_ctor_set(v_reuseFailAlloc_126_, 1, v_k_114_);
lean_ctor_set(v_reuseFailAlloc_126_, 2, v_v_115_);
lean_ctor_set(v_reuseFailAlloc_126_, 3, v___x_121_);
lean_ctor_set(v_reuseFailAlloc_126_, 4, v___x_123_);
v___x_125_ = v_reuseFailAlloc_126_;
goto v_reusejp_124_;
}
v_reusejp_124_:
{
return v___x_125_;
}
}
}
}
}
}
else
{
lean_object* v_r_136_; 
v_r_136_ = lean_ctor_get(v_impl_22_, 4);
lean_inc(v_r_136_);
if (lean_obj_tag(v_r_136_) == 0)
{
lean_object* v_k_137_; lean_object* v_v_138_; lean_object* v___x_140_; uint8_t v_isShared_141_; uint8_t v_isSharedCheck_149_; 
v_k_137_ = lean_ctor_get(v_impl_22_, 1);
v_v_138_ = lean_ctor_get(v_impl_22_, 2);
v_isSharedCheck_149_ = !lean_is_exclusive(v_impl_22_);
if (v_isSharedCheck_149_ == 0)
{
lean_object* v_unused_150_; lean_object* v_unused_151_; lean_object* v_unused_152_; 
v_unused_150_ = lean_ctor_get(v_impl_22_, 4);
lean_dec(v_unused_150_);
v_unused_151_ = lean_ctor_get(v_impl_22_, 3);
lean_dec(v_unused_151_);
v_unused_152_ = lean_ctor_get(v_impl_22_, 0);
lean_dec(v_unused_152_);
v___x_140_ = v_impl_22_;
v_isShared_141_ = v_isSharedCheck_149_;
goto v_resetjp_139_;
}
else
{
lean_inc(v_v_138_);
lean_inc(v_k_137_);
lean_dec(v_impl_22_);
v___x_140_ = lean_box(0);
v_isShared_141_ = v_isSharedCheck_149_;
goto v_resetjp_139_;
}
v_resetjp_139_:
{
lean_object* v___x_142_; lean_object* v___x_144_; 
v___x_142_ = lean_unsigned_to_nat(3u);
if (v_isShared_141_ == 0)
{
lean_ctor_set(v___x_140_, 4, v_l_107_);
lean_ctor_set(v___x_140_, 2, v_v_14_);
lean_ctor_set(v___x_140_, 1, v_k_13_);
lean_ctor_set(v___x_140_, 0, v___x_23_);
v___x_144_ = v___x_140_;
goto v_reusejp_143_;
}
else
{
lean_object* v_reuseFailAlloc_148_; 
v_reuseFailAlloc_148_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_148_, 0, v___x_23_);
lean_ctor_set(v_reuseFailAlloc_148_, 1, v_k_13_);
lean_ctor_set(v_reuseFailAlloc_148_, 2, v_v_14_);
lean_ctor_set(v_reuseFailAlloc_148_, 3, v_l_107_);
lean_ctor_set(v_reuseFailAlloc_148_, 4, v_l_107_);
v___x_144_ = v_reuseFailAlloc_148_;
goto v_reusejp_143_;
}
v_reusejp_143_:
{
lean_object* v___x_146_; 
if (v_isShared_19_ == 0)
{
lean_ctor_set(v___x_18_, 4, v_r_136_);
lean_ctor_set(v___x_18_, 3, v___x_144_);
lean_ctor_set(v___x_18_, 2, v_v_138_);
lean_ctor_set(v___x_18_, 1, v_k_137_);
lean_ctor_set(v___x_18_, 0, v___x_142_);
v___x_146_ = v___x_18_;
goto v_reusejp_145_;
}
else
{
lean_object* v_reuseFailAlloc_147_; 
v_reuseFailAlloc_147_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_147_, 0, v___x_142_);
lean_ctor_set(v_reuseFailAlloc_147_, 1, v_k_137_);
lean_ctor_set(v_reuseFailAlloc_147_, 2, v_v_138_);
lean_ctor_set(v_reuseFailAlloc_147_, 3, v___x_144_);
lean_ctor_set(v_reuseFailAlloc_147_, 4, v_r_136_);
v___x_146_ = v_reuseFailAlloc_147_;
goto v_reusejp_145_;
}
v_reusejp_145_:
{
return v___x_146_;
}
}
}
}
else
{
lean_object* v___x_153_; lean_object* v___x_155_; 
v___x_153_ = lean_unsigned_to_nat(2u);
if (v_isShared_19_ == 0)
{
lean_ctor_set(v___x_18_, 4, v_impl_22_);
lean_ctor_set(v___x_18_, 3, v_r_136_);
lean_ctor_set(v___x_18_, 0, v___x_153_);
v___x_155_ = v___x_18_;
goto v_reusejp_154_;
}
else
{
lean_object* v_reuseFailAlloc_156_; 
v_reuseFailAlloc_156_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_156_, 0, v___x_153_);
lean_ctor_set(v_reuseFailAlloc_156_, 1, v_k_13_);
lean_ctor_set(v_reuseFailAlloc_156_, 2, v_v_14_);
lean_ctor_set(v_reuseFailAlloc_156_, 3, v_r_136_);
lean_ctor_set(v_reuseFailAlloc_156_, 4, v_impl_22_);
v___x_155_ = v_reuseFailAlloc_156_;
goto v_reusejp_154_;
}
v_reusejp_154_:
{
return v___x_155_;
}
}
}
}
}
else
{
lean_object* v___x_158_; 
lean_dec(v_v_14_);
lean_dec(v_k_13_);
if (v_isShared_19_ == 0)
{
lean_ctor_set(v___x_18_, 2, v_v_10_);
lean_ctor_set(v___x_18_, 1, v_k_9_);
v___x_158_ = v___x_18_;
goto v_reusejp_157_;
}
else
{
lean_object* v_reuseFailAlloc_159_; 
v_reuseFailAlloc_159_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_159_, 0, v_size_12_);
lean_ctor_set(v_reuseFailAlloc_159_, 1, v_k_9_);
lean_ctor_set(v_reuseFailAlloc_159_, 2, v_v_10_);
lean_ctor_set(v_reuseFailAlloc_159_, 3, v_l_15_);
lean_ctor_set(v_reuseFailAlloc_159_, 4, v_r_16_);
v___x_158_ = v_reuseFailAlloc_159_;
goto v_reusejp_157_;
}
v_reusejp_157_:
{
return v___x_158_;
}
}
}
else
{
lean_object* v_impl_160_; lean_object* v___x_161_; 
lean_dec(v_size_12_);
v_impl_160_ = l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_insertAt_spec__0___redArg(v_k_9_, v_v_10_, v_l_15_);
v___x_161_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_r_16_) == 0)
{
lean_object* v_size_162_; lean_object* v_size_163_; lean_object* v_k_164_; lean_object* v_v_165_; lean_object* v_l_166_; lean_object* v_r_167_; lean_object* v___x_168_; lean_object* v___x_169_; uint8_t v___x_170_; 
v_size_162_ = lean_ctor_get(v_r_16_, 0);
v_size_163_ = lean_ctor_get(v_impl_160_, 0);
v_k_164_ = lean_ctor_get(v_impl_160_, 1);
v_v_165_ = lean_ctor_get(v_impl_160_, 2);
v_l_166_ = lean_ctor_get(v_impl_160_, 3);
v_r_167_ = lean_ctor_get(v_impl_160_, 4);
lean_inc(v_r_167_);
v___x_168_ = lean_unsigned_to_nat(3u);
v___x_169_ = lean_nat_mul(v___x_168_, v_size_162_);
v___x_170_ = lean_nat_dec_lt(v___x_169_, v_size_163_);
lean_dec(v___x_169_);
if (v___x_170_ == 0)
{
lean_object* v___x_171_; lean_object* v___x_172_; lean_object* v___x_174_; 
lean_dec(v_r_167_);
v___x_171_ = lean_nat_add(v___x_161_, v_size_163_);
v___x_172_ = lean_nat_add(v___x_171_, v_size_162_);
lean_dec(v___x_171_);
if (v_isShared_19_ == 0)
{
lean_ctor_set(v___x_18_, 3, v_impl_160_);
lean_ctor_set(v___x_18_, 0, v___x_172_);
v___x_174_ = v___x_18_;
goto v_reusejp_173_;
}
else
{
lean_object* v_reuseFailAlloc_175_; 
v_reuseFailAlloc_175_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_175_, 0, v___x_172_);
lean_ctor_set(v_reuseFailAlloc_175_, 1, v_k_13_);
lean_ctor_set(v_reuseFailAlloc_175_, 2, v_v_14_);
lean_ctor_set(v_reuseFailAlloc_175_, 3, v_impl_160_);
lean_ctor_set(v_reuseFailAlloc_175_, 4, v_r_16_);
v___x_174_ = v_reuseFailAlloc_175_;
goto v_reusejp_173_;
}
v_reusejp_173_:
{
return v___x_174_;
}
}
else
{
lean_object* v___x_177_; uint8_t v_isShared_178_; uint8_t v_isSharedCheck_241_; 
lean_inc(v_l_166_);
lean_inc(v_v_165_);
lean_inc(v_k_164_);
lean_inc(v_size_163_);
v_isSharedCheck_241_ = !lean_is_exclusive(v_impl_160_);
if (v_isSharedCheck_241_ == 0)
{
lean_object* v_unused_242_; lean_object* v_unused_243_; lean_object* v_unused_244_; lean_object* v_unused_245_; lean_object* v_unused_246_; 
v_unused_242_ = lean_ctor_get(v_impl_160_, 4);
lean_dec(v_unused_242_);
v_unused_243_ = lean_ctor_get(v_impl_160_, 3);
lean_dec(v_unused_243_);
v_unused_244_ = lean_ctor_get(v_impl_160_, 2);
lean_dec(v_unused_244_);
v_unused_245_ = lean_ctor_get(v_impl_160_, 1);
lean_dec(v_unused_245_);
v_unused_246_ = lean_ctor_get(v_impl_160_, 0);
lean_dec(v_unused_246_);
v___x_177_ = v_impl_160_;
v_isShared_178_ = v_isSharedCheck_241_;
goto v_resetjp_176_;
}
else
{
lean_dec(v_impl_160_);
v___x_177_ = lean_box(0);
v_isShared_178_ = v_isSharedCheck_241_;
goto v_resetjp_176_;
}
v_resetjp_176_:
{
lean_object* v_size_179_; lean_object* v_size_180_; lean_object* v_k_181_; lean_object* v_v_182_; lean_object* v_l_183_; lean_object* v_r_184_; lean_object* v___x_185_; lean_object* v___x_186_; uint8_t v___x_187_; 
v_size_179_ = lean_ctor_get(v_l_166_, 0);
v_size_180_ = lean_ctor_get(v_r_167_, 0);
v_k_181_ = lean_ctor_get(v_r_167_, 1);
v_v_182_ = lean_ctor_get(v_r_167_, 2);
v_l_183_ = lean_ctor_get(v_r_167_, 3);
v_r_184_ = lean_ctor_get(v_r_167_, 4);
v___x_185_ = lean_unsigned_to_nat(2u);
v___x_186_ = lean_nat_mul(v___x_185_, v_size_179_);
v___x_187_ = lean_nat_dec_lt(v_size_180_, v___x_186_);
lean_dec(v___x_186_);
if (v___x_187_ == 0)
{
lean_object* v___x_189_; uint8_t v_isShared_190_; uint8_t v_isSharedCheck_216_; 
lean_inc(v_r_184_);
lean_inc(v_l_183_);
lean_inc(v_v_182_);
lean_inc(v_k_181_);
v_isSharedCheck_216_ = !lean_is_exclusive(v_r_167_);
if (v_isSharedCheck_216_ == 0)
{
lean_object* v_unused_217_; lean_object* v_unused_218_; lean_object* v_unused_219_; lean_object* v_unused_220_; lean_object* v_unused_221_; 
v_unused_217_ = lean_ctor_get(v_r_167_, 4);
lean_dec(v_unused_217_);
v_unused_218_ = lean_ctor_get(v_r_167_, 3);
lean_dec(v_unused_218_);
v_unused_219_ = lean_ctor_get(v_r_167_, 2);
lean_dec(v_unused_219_);
v_unused_220_ = lean_ctor_get(v_r_167_, 1);
lean_dec(v_unused_220_);
v_unused_221_ = lean_ctor_get(v_r_167_, 0);
lean_dec(v_unused_221_);
v___x_189_ = v_r_167_;
v_isShared_190_ = v_isSharedCheck_216_;
goto v_resetjp_188_;
}
else
{
lean_dec(v_r_167_);
v___x_189_ = lean_box(0);
v_isShared_190_ = v_isSharedCheck_216_;
goto v_resetjp_188_;
}
v_resetjp_188_:
{
lean_object* v___x_191_; lean_object* v___x_192_; lean_object* v___y_194_; lean_object* v___y_195_; lean_object* v___y_196_; lean_object* v___x_204_; lean_object* v___y_206_; 
v___x_191_ = lean_nat_add(v___x_161_, v_size_163_);
lean_dec(v_size_163_);
v___x_192_ = lean_nat_add(v___x_191_, v_size_162_);
lean_dec(v___x_191_);
v___x_204_ = lean_nat_add(v___x_161_, v_size_179_);
if (lean_obj_tag(v_l_183_) == 0)
{
lean_object* v_size_214_; 
v_size_214_ = lean_ctor_get(v_l_183_, 0);
lean_inc(v_size_214_);
v___y_206_ = v_size_214_;
goto v___jp_205_;
}
else
{
lean_object* v___x_215_; 
v___x_215_ = lean_unsigned_to_nat(0u);
v___y_206_ = v___x_215_;
goto v___jp_205_;
}
v___jp_193_:
{
lean_object* v___x_197_; lean_object* v___x_199_; 
v___x_197_ = lean_nat_add(v___y_195_, v___y_196_);
lean_dec(v___y_196_);
lean_dec(v___y_195_);
if (v_isShared_190_ == 0)
{
lean_ctor_set(v___x_189_, 4, v_r_16_);
lean_ctor_set(v___x_189_, 3, v_r_184_);
lean_ctor_set(v___x_189_, 2, v_v_14_);
lean_ctor_set(v___x_189_, 1, v_k_13_);
lean_ctor_set(v___x_189_, 0, v___x_197_);
v___x_199_ = v___x_189_;
goto v_reusejp_198_;
}
else
{
lean_object* v_reuseFailAlloc_203_; 
v_reuseFailAlloc_203_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_203_, 0, v___x_197_);
lean_ctor_set(v_reuseFailAlloc_203_, 1, v_k_13_);
lean_ctor_set(v_reuseFailAlloc_203_, 2, v_v_14_);
lean_ctor_set(v_reuseFailAlloc_203_, 3, v_r_184_);
lean_ctor_set(v_reuseFailAlloc_203_, 4, v_r_16_);
v___x_199_ = v_reuseFailAlloc_203_;
goto v_reusejp_198_;
}
v_reusejp_198_:
{
lean_object* v___x_201_; 
if (v_isShared_178_ == 0)
{
lean_ctor_set(v___x_177_, 4, v___x_199_);
lean_ctor_set(v___x_177_, 3, v___y_194_);
lean_ctor_set(v___x_177_, 2, v_v_182_);
lean_ctor_set(v___x_177_, 1, v_k_181_);
lean_ctor_set(v___x_177_, 0, v___x_192_);
v___x_201_ = v___x_177_;
goto v_reusejp_200_;
}
else
{
lean_object* v_reuseFailAlloc_202_; 
v_reuseFailAlloc_202_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_202_, 0, v___x_192_);
lean_ctor_set(v_reuseFailAlloc_202_, 1, v_k_181_);
lean_ctor_set(v_reuseFailAlloc_202_, 2, v_v_182_);
lean_ctor_set(v_reuseFailAlloc_202_, 3, v___y_194_);
lean_ctor_set(v_reuseFailAlloc_202_, 4, v___x_199_);
v___x_201_ = v_reuseFailAlloc_202_;
goto v_reusejp_200_;
}
v_reusejp_200_:
{
return v___x_201_;
}
}
}
v___jp_205_:
{
lean_object* v___x_207_; lean_object* v___x_209_; 
v___x_207_ = lean_nat_add(v___x_204_, v___y_206_);
lean_dec(v___y_206_);
lean_dec(v___x_204_);
if (v_isShared_19_ == 0)
{
lean_ctor_set(v___x_18_, 4, v_l_183_);
lean_ctor_set(v___x_18_, 3, v_l_166_);
lean_ctor_set(v___x_18_, 2, v_v_165_);
lean_ctor_set(v___x_18_, 1, v_k_164_);
lean_ctor_set(v___x_18_, 0, v___x_207_);
v___x_209_ = v___x_18_;
goto v_reusejp_208_;
}
else
{
lean_object* v_reuseFailAlloc_213_; 
v_reuseFailAlloc_213_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_213_, 0, v___x_207_);
lean_ctor_set(v_reuseFailAlloc_213_, 1, v_k_164_);
lean_ctor_set(v_reuseFailAlloc_213_, 2, v_v_165_);
lean_ctor_set(v_reuseFailAlloc_213_, 3, v_l_166_);
lean_ctor_set(v_reuseFailAlloc_213_, 4, v_l_183_);
v___x_209_ = v_reuseFailAlloc_213_;
goto v_reusejp_208_;
}
v_reusejp_208_:
{
lean_object* v___x_210_; 
v___x_210_ = lean_nat_add(v___x_161_, v_size_162_);
if (lean_obj_tag(v_r_184_) == 0)
{
lean_object* v_size_211_; 
v_size_211_ = lean_ctor_get(v_r_184_, 0);
lean_inc(v_size_211_);
v___y_194_ = v___x_209_;
v___y_195_ = v___x_210_;
v___y_196_ = v_size_211_;
goto v___jp_193_;
}
else
{
lean_object* v___x_212_; 
v___x_212_ = lean_unsigned_to_nat(0u);
v___y_194_ = v___x_209_;
v___y_195_ = v___x_210_;
v___y_196_ = v___x_212_;
goto v___jp_193_;
}
}
}
}
}
else
{
lean_object* v___x_222_; lean_object* v___x_223_; lean_object* v___x_224_; lean_object* v___x_225_; lean_object* v___x_227_; 
lean_del_object(v___x_18_);
v___x_222_ = lean_nat_add(v___x_161_, v_size_163_);
lean_dec(v_size_163_);
v___x_223_ = lean_nat_add(v___x_222_, v_size_162_);
lean_dec(v___x_222_);
v___x_224_ = lean_nat_add(v___x_161_, v_size_162_);
v___x_225_ = lean_nat_add(v___x_224_, v_size_180_);
lean_dec(v___x_224_);
lean_inc_ref(v_r_16_);
if (v_isShared_178_ == 0)
{
lean_ctor_set(v___x_177_, 4, v_r_16_);
lean_ctor_set(v___x_177_, 3, v_r_167_);
lean_ctor_set(v___x_177_, 2, v_v_14_);
lean_ctor_set(v___x_177_, 1, v_k_13_);
lean_ctor_set(v___x_177_, 0, v___x_225_);
v___x_227_ = v___x_177_;
goto v_reusejp_226_;
}
else
{
lean_object* v_reuseFailAlloc_240_; 
v_reuseFailAlloc_240_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_240_, 0, v___x_225_);
lean_ctor_set(v_reuseFailAlloc_240_, 1, v_k_13_);
lean_ctor_set(v_reuseFailAlloc_240_, 2, v_v_14_);
lean_ctor_set(v_reuseFailAlloc_240_, 3, v_r_167_);
lean_ctor_set(v_reuseFailAlloc_240_, 4, v_r_16_);
v___x_227_ = v_reuseFailAlloc_240_;
goto v_reusejp_226_;
}
v_reusejp_226_:
{
lean_object* v___x_229_; uint8_t v_isShared_230_; uint8_t v_isSharedCheck_234_; 
v_isSharedCheck_234_ = !lean_is_exclusive(v_r_16_);
if (v_isSharedCheck_234_ == 0)
{
lean_object* v_unused_235_; lean_object* v_unused_236_; lean_object* v_unused_237_; lean_object* v_unused_238_; lean_object* v_unused_239_; 
v_unused_235_ = lean_ctor_get(v_r_16_, 4);
lean_dec(v_unused_235_);
v_unused_236_ = lean_ctor_get(v_r_16_, 3);
lean_dec(v_unused_236_);
v_unused_237_ = lean_ctor_get(v_r_16_, 2);
lean_dec(v_unused_237_);
v_unused_238_ = lean_ctor_get(v_r_16_, 1);
lean_dec(v_unused_238_);
v_unused_239_ = lean_ctor_get(v_r_16_, 0);
lean_dec(v_unused_239_);
v___x_229_ = v_r_16_;
v_isShared_230_ = v_isSharedCheck_234_;
goto v_resetjp_228_;
}
else
{
lean_dec(v_r_16_);
v___x_229_ = lean_box(0);
v_isShared_230_ = v_isSharedCheck_234_;
goto v_resetjp_228_;
}
v_resetjp_228_:
{
lean_object* v___x_232_; 
if (v_isShared_230_ == 0)
{
lean_ctor_set(v___x_229_, 4, v___x_227_);
lean_ctor_set(v___x_229_, 3, v_l_166_);
lean_ctor_set(v___x_229_, 2, v_v_165_);
lean_ctor_set(v___x_229_, 1, v_k_164_);
lean_ctor_set(v___x_229_, 0, v___x_223_);
v___x_232_ = v___x_229_;
goto v_reusejp_231_;
}
else
{
lean_object* v_reuseFailAlloc_233_; 
v_reuseFailAlloc_233_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_233_, 0, v___x_223_);
lean_ctor_set(v_reuseFailAlloc_233_, 1, v_k_164_);
lean_ctor_set(v_reuseFailAlloc_233_, 2, v_v_165_);
lean_ctor_set(v_reuseFailAlloc_233_, 3, v_l_166_);
lean_ctor_set(v_reuseFailAlloc_233_, 4, v___x_227_);
v___x_232_ = v_reuseFailAlloc_233_;
goto v_reusejp_231_;
}
v_reusejp_231_:
{
return v___x_232_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_247_; 
v_l_247_ = lean_ctor_get(v_impl_160_, 3);
if (lean_obj_tag(v_l_247_) == 0)
{
lean_object* v_r_248_; lean_object* v_k_249_; lean_object* v_v_250_; lean_object* v___x_252_; uint8_t v_isShared_253_; uint8_t v_isSharedCheck_261_; 
lean_inc_ref(v_l_247_);
v_r_248_ = lean_ctor_get(v_impl_160_, 4);
v_k_249_ = lean_ctor_get(v_impl_160_, 1);
v_v_250_ = lean_ctor_get(v_impl_160_, 2);
v_isSharedCheck_261_ = !lean_is_exclusive(v_impl_160_);
if (v_isSharedCheck_261_ == 0)
{
lean_object* v_unused_262_; lean_object* v_unused_263_; 
v_unused_262_ = lean_ctor_get(v_impl_160_, 3);
lean_dec(v_unused_262_);
v_unused_263_ = lean_ctor_get(v_impl_160_, 0);
lean_dec(v_unused_263_);
v___x_252_ = v_impl_160_;
v_isShared_253_ = v_isSharedCheck_261_;
goto v_resetjp_251_;
}
else
{
lean_inc(v_r_248_);
lean_inc(v_v_250_);
lean_inc(v_k_249_);
lean_dec(v_impl_160_);
v___x_252_ = lean_box(0);
v_isShared_253_ = v_isSharedCheck_261_;
goto v_resetjp_251_;
}
v_resetjp_251_:
{
lean_object* v___x_254_; lean_object* v___x_256_; 
v___x_254_ = lean_unsigned_to_nat(3u);
lean_inc(v_r_248_);
if (v_isShared_253_ == 0)
{
lean_ctor_set(v___x_252_, 3, v_r_248_);
lean_ctor_set(v___x_252_, 2, v_v_14_);
lean_ctor_set(v___x_252_, 1, v_k_13_);
lean_ctor_set(v___x_252_, 0, v___x_161_);
v___x_256_ = v___x_252_;
goto v_reusejp_255_;
}
else
{
lean_object* v_reuseFailAlloc_260_; 
v_reuseFailAlloc_260_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_260_, 0, v___x_161_);
lean_ctor_set(v_reuseFailAlloc_260_, 1, v_k_13_);
lean_ctor_set(v_reuseFailAlloc_260_, 2, v_v_14_);
lean_ctor_set(v_reuseFailAlloc_260_, 3, v_r_248_);
lean_ctor_set(v_reuseFailAlloc_260_, 4, v_r_248_);
v___x_256_ = v_reuseFailAlloc_260_;
goto v_reusejp_255_;
}
v_reusejp_255_:
{
lean_object* v___x_258_; 
if (v_isShared_19_ == 0)
{
lean_ctor_set(v___x_18_, 4, v___x_256_);
lean_ctor_set(v___x_18_, 3, v_l_247_);
lean_ctor_set(v___x_18_, 2, v_v_250_);
lean_ctor_set(v___x_18_, 1, v_k_249_);
lean_ctor_set(v___x_18_, 0, v___x_254_);
v___x_258_ = v___x_18_;
goto v_reusejp_257_;
}
else
{
lean_object* v_reuseFailAlloc_259_; 
v_reuseFailAlloc_259_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_259_, 0, v___x_254_);
lean_ctor_set(v_reuseFailAlloc_259_, 1, v_k_249_);
lean_ctor_set(v_reuseFailAlloc_259_, 2, v_v_250_);
lean_ctor_set(v_reuseFailAlloc_259_, 3, v_l_247_);
lean_ctor_set(v_reuseFailAlloc_259_, 4, v___x_256_);
v___x_258_ = v_reuseFailAlloc_259_;
goto v_reusejp_257_;
}
v_reusejp_257_:
{
return v___x_258_;
}
}
}
}
else
{
lean_object* v_r_264_; 
v_r_264_ = lean_ctor_get(v_impl_160_, 4);
lean_inc(v_r_264_);
if (lean_obj_tag(v_r_264_) == 0)
{
lean_object* v_k_265_; lean_object* v_v_266_; lean_object* v___x_268_; uint8_t v_isShared_269_; uint8_t v_isSharedCheck_289_; 
lean_inc(v_l_247_);
v_k_265_ = lean_ctor_get(v_impl_160_, 1);
v_v_266_ = lean_ctor_get(v_impl_160_, 2);
v_isSharedCheck_289_ = !lean_is_exclusive(v_impl_160_);
if (v_isSharedCheck_289_ == 0)
{
lean_object* v_unused_290_; lean_object* v_unused_291_; lean_object* v_unused_292_; 
v_unused_290_ = lean_ctor_get(v_impl_160_, 4);
lean_dec(v_unused_290_);
v_unused_291_ = lean_ctor_get(v_impl_160_, 3);
lean_dec(v_unused_291_);
v_unused_292_ = lean_ctor_get(v_impl_160_, 0);
lean_dec(v_unused_292_);
v___x_268_ = v_impl_160_;
v_isShared_269_ = v_isSharedCheck_289_;
goto v_resetjp_267_;
}
else
{
lean_inc(v_v_266_);
lean_inc(v_k_265_);
lean_dec(v_impl_160_);
v___x_268_ = lean_box(0);
v_isShared_269_ = v_isSharedCheck_289_;
goto v_resetjp_267_;
}
v_resetjp_267_:
{
lean_object* v_k_270_; lean_object* v_v_271_; lean_object* v___x_273_; uint8_t v_isShared_274_; uint8_t v_isSharedCheck_285_; 
v_k_270_ = lean_ctor_get(v_r_264_, 1);
v_v_271_ = lean_ctor_get(v_r_264_, 2);
v_isSharedCheck_285_ = !lean_is_exclusive(v_r_264_);
if (v_isSharedCheck_285_ == 0)
{
lean_object* v_unused_286_; lean_object* v_unused_287_; lean_object* v_unused_288_; 
v_unused_286_ = lean_ctor_get(v_r_264_, 4);
lean_dec(v_unused_286_);
v_unused_287_ = lean_ctor_get(v_r_264_, 3);
lean_dec(v_unused_287_);
v_unused_288_ = lean_ctor_get(v_r_264_, 0);
lean_dec(v_unused_288_);
v___x_273_ = v_r_264_;
v_isShared_274_ = v_isSharedCheck_285_;
goto v_resetjp_272_;
}
else
{
lean_inc(v_v_271_);
lean_inc(v_k_270_);
lean_dec(v_r_264_);
v___x_273_ = lean_box(0);
v_isShared_274_ = v_isSharedCheck_285_;
goto v_resetjp_272_;
}
v_resetjp_272_:
{
lean_object* v___x_275_; lean_object* v___x_277_; 
v___x_275_ = lean_unsigned_to_nat(3u);
if (v_isShared_274_ == 0)
{
lean_ctor_set(v___x_273_, 4, v_l_247_);
lean_ctor_set(v___x_273_, 3, v_l_247_);
lean_ctor_set(v___x_273_, 2, v_v_266_);
lean_ctor_set(v___x_273_, 1, v_k_265_);
lean_ctor_set(v___x_273_, 0, v___x_161_);
v___x_277_ = v___x_273_;
goto v_reusejp_276_;
}
else
{
lean_object* v_reuseFailAlloc_284_; 
v_reuseFailAlloc_284_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_284_, 0, v___x_161_);
lean_ctor_set(v_reuseFailAlloc_284_, 1, v_k_265_);
lean_ctor_set(v_reuseFailAlloc_284_, 2, v_v_266_);
lean_ctor_set(v_reuseFailAlloc_284_, 3, v_l_247_);
lean_ctor_set(v_reuseFailAlloc_284_, 4, v_l_247_);
v___x_277_ = v_reuseFailAlloc_284_;
goto v_reusejp_276_;
}
v_reusejp_276_:
{
lean_object* v___x_279_; 
if (v_isShared_269_ == 0)
{
lean_ctor_set(v___x_268_, 4, v_l_247_);
lean_ctor_set(v___x_268_, 2, v_v_14_);
lean_ctor_set(v___x_268_, 1, v_k_13_);
lean_ctor_set(v___x_268_, 0, v___x_161_);
v___x_279_ = v___x_268_;
goto v_reusejp_278_;
}
else
{
lean_object* v_reuseFailAlloc_283_; 
v_reuseFailAlloc_283_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_283_, 0, v___x_161_);
lean_ctor_set(v_reuseFailAlloc_283_, 1, v_k_13_);
lean_ctor_set(v_reuseFailAlloc_283_, 2, v_v_14_);
lean_ctor_set(v_reuseFailAlloc_283_, 3, v_l_247_);
lean_ctor_set(v_reuseFailAlloc_283_, 4, v_l_247_);
v___x_279_ = v_reuseFailAlloc_283_;
goto v_reusejp_278_;
}
v_reusejp_278_:
{
lean_object* v___x_281_; 
if (v_isShared_19_ == 0)
{
lean_ctor_set(v___x_18_, 4, v___x_279_);
lean_ctor_set(v___x_18_, 3, v___x_277_);
lean_ctor_set(v___x_18_, 2, v_v_271_);
lean_ctor_set(v___x_18_, 1, v_k_270_);
lean_ctor_set(v___x_18_, 0, v___x_275_);
v___x_281_ = v___x_18_;
goto v_reusejp_280_;
}
else
{
lean_object* v_reuseFailAlloc_282_; 
v_reuseFailAlloc_282_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_282_, 0, v___x_275_);
lean_ctor_set(v_reuseFailAlloc_282_, 1, v_k_270_);
lean_ctor_set(v_reuseFailAlloc_282_, 2, v_v_271_);
lean_ctor_set(v_reuseFailAlloc_282_, 3, v___x_277_);
lean_ctor_set(v_reuseFailAlloc_282_, 4, v___x_279_);
v___x_281_ = v_reuseFailAlloc_282_;
goto v_reusejp_280_;
}
v_reusejp_280_:
{
return v___x_281_;
}
}
}
}
}
}
else
{
lean_object* v___x_293_; lean_object* v___x_295_; 
v___x_293_ = lean_unsigned_to_nat(2u);
if (v_isShared_19_ == 0)
{
lean_ctor_set(v___x_18_, 4, v_r_264_);
lean_ctor_set(v___x_18_, 3, v_impl_160_);
lean_ctor_set(v___x_18_, 0, v___x_293_);
v___x_295_ = v___x_18_;
goto v_reusejp_294_;
}
else
{
lean_object* v_reuseFailAlloc_296_; 
v_reuseFailAlloc_296_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_296_, 0, v___x_293_);
lean_ctor_set(v_reuseFailAlloc_296_, 1, v_k_13_);
lean_ctor_set(v_reuseFailAlloc_296_, 2, v_v_14_);
lean_ctor_set(v_reuseFailAlloc_296_, 3, v_impl_160_);
lean_ctor_set(v_reuseFailAlloc_296_, 4, v_r_264_);
v___x_295_ = v_reuseFailAlloc_296_;
goto v_reusejp_294_;
}
v_reusejp_294_:
{
return v___x_295_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_298_; lean_object* v___x_299_; 
v___x_298_ = lean_unsigned_to_nat(1u);
v___x_299_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_299_, 0, v___x_298_);
lean_ctor_set(v___x_299_, 1, v_k_9_);
lean_ctor_set(v___x_299_, 2, v_v_10_);
lean_ctor_set(v___x_299_, 3, v_t_11_);
lean_ctor_set(v___x_299_, 4, v_t_11_);
return v___x_299_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_insertAt_spec__1_spec__1_spec__2_spec__3___redArg___usize(lean_object* v_x_300_, size_t v_x_301_, lean_object* v_x_302_, lean_object* v_x_303_){
_start:
{
lean_object* v_ks_304_; lean_object* v_vs_305_; lean_object* v___x_307_; uint8_t v_isShared_308_; uint8_t v_isSharedCheck_329_; 
v_ks_304_ = lean_ctor_get(v_x_300_, 0);
v_vs_305_ = lean_ctor_get(v_x_300_, 1);
v_isSharedCheck_329_ = !lean_is_exclusive(v_x_300_);
if (v_isSharedCheck_329_ == 0)
{
v___x_307_ = v_x_300_;
v_isShared_308_ = v_isSharedCheck_329_;
goto v_resetjp_306_;
}
else
{
lean_inc(v_vs_305_);
lean_inc(v_ks_304_);
lean_dec(v_x_300_);
v___x_307_ = lean_box(0);
v_isShared_308_ = v_isSharedCheck_329_;
goto v_resetjp_306_;
}
v_resetjp_306_:
{
size_t v___x_309_; uint8_t v___x_310_; 
v___x_309_ = lean_array_size(v_ks_304_);
v___x_310_ = lean_usize_dec_lt(v_x_301_, v___x_309_);
if (v___x_310_ == 0)
{
lean_object* v___x_311_; lean_object* v___x_312_; lean_object* v___x_314_; 
v___x_311_ = lean_array_push(v_ks_304_, v_x_302_);
v___x_312_ = lean_array_push(v_vs_305_, v_x_303_);
if (v_isShared_308_ == 0)
{
lean_ctor_set(v___x_307_, 1, v___x_312_);
lean_ctor_set(v___x_307_, 0, v___x_311_);
v___x_314_ = v___x_307_;
goto v_reusejp_313_;
}
else
{
lean_object* v_reuseFailAlloc_315_; 
v_reuseFailAlloc_315_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_315_, 0, v___x_311_);
lean_ctor_set(v_reuseFailAlloc_315_, 1, v___x_312_);
v___x_314_ = v_reuseFailAlloc_315_;
goto v_reusejp_313_;
}
v_reusejp_313_:
{
return v___x_314_;
}
}
else
{
lean_object* v_k_x27_316_; uint8_t v___x_317_; 
v_k_x27_316_ = lean_array_uget_borrowed(v_ks_304_, v_x_301_);
v___x_317_ = l_Int_Internal_Linear_instBEqPoly_beq(v_x_302_, v_k_x27_316_);
if (v___x_317_ == 0)
{
lean_object* v___x_319_; 
if (v_isShared_308_ == 0)
{
v___x_319_ = v___x_307_;
goto v_reusejp_318_;
}
else
{
lean_object* v_reuseFailAlloc_323_; 
v_reuseFailAlloc_323_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_323_, 0, v_ks_304_);
lean_ctor_set(v_reuseFailAlloc_323_, 1, v_vs_305_);
v___x_319_ = v_reuseFailAlloc_323_;
goto v_reusejp_318_;
}
v_reusejp_318_:
{
size_t v___x_320_; size_t v___x_321_; 
v___x_320_ = ((size_t)1ULL);
v___x_321_ = lean_usize_add(v_x_301_, v___x_320_);
v_x_300_ = v___x_319_;
v_x_301_ = v___x_321_;
goto _start;
}
}
else
{
lean_object* v___x_324_; lean_object* v___x_325_; lean_object* v___x_327_; 
v___x_324_ = lean_array_uset(v_ks_304_, v_x_301_, v_x_302_);
v___x_325_ = lean_array_uset(v_vs_305_, v_x_301_, v_x_303_);
if (v_isShared_308_ == 0)
{
lean_ctor_set(v___x_307_, 1, v___x_325_);
lean_ctor_set(v___x_307_, 0, v___x_324_);
v___x_327_ = v___x_307_;
goto v_reusejp_326_;
}
else
{
lean_object* v_reuseFailAlloc_328_; 
v_reuseFailAlloc_328_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_328_, 0, v___x_324_);
lean_ctor_set(v_reuseFailAlloc_328_, 1, v___x_325_);
v___x_327_ = v_reuseFailAlloc_328_;
goto v_reusejp_326_;
}
v_reusejp_326_:
{
return v___x_327_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_insertAt_spec__1_spec__1_spec__2_spec__3___redArg(lean_object* v_x_330_, lean_object* v_x_331_, lean_object* v_x_332_, lean_object* v_x_333_){
_start:
{
uint8_t v___x_334_; 
v___x_334_ = lean_is_scalar(v_x_331_);
if (v___x_334_ == 0)
{
lean_object* v_ks_335_; lean_object* v_vs_336_; lean_object* v___x_338_; uint8_t v_isShared_339_; uint8_t v_isSharedCheck_360_; 
v_ks_335_ = lean_ctor_get(v_x_330_, 0);
v_vs_336_ = lean_ctor_get(v_x_330_, 1);
v_isSharedCheck_360_ = !lean_is_exclusive(v_x_330_);
if (v_isSharedCheck_360_ == 0)
{
v___x_338_ = v_x_330_;
v_isShared_339_ = v_isSharedCheck_360_;
goto v_resetjp_337_;
}
else
{
lean_inc(v_vs_336_);
lean_inc(v_ks_335_);
lean_dec(v_x_330_);
v___x_338_ = lean_box(0);
v_isShared_339_ = v_isSharedCheck_360_;
goto v_resetjp_337_;
}
v_resetjp_337_:
{
lean_object* v___x_340_; uint8_t v___x_341_; 
v___x_340_ = lean_array_get_size(v_ks_335_);
v___x_341_ = lean_nat_dec_lt(v_x_331_, v___x_340_);
if (v___x_341_ == 0)
{
lean_object* v___x_342_; lean_object* v___x_343_; lean_object* v___x_345_; 
lean_dec(v_x_331_);
v___x_342_ = lean_array_push(v_ks_335_, v_x_332_);
v___x_343_ = lean_array_push(v_vs_336_, v_x_333_);
if (v_isShared_339_ == 0)
{
lean_ctor_set(v___x_338_, 1, v___x_343_);
lean_ctor_set(v___x_338_, 0, v___x_342_);
v___x_345_ = v___x_338_;
goto v_reusejp_344_;
}
else
{
lean_object* v_reuseFailAlloc_346_; 
v_reuseFailAlloc_346_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_346_, 0, v___x_342_);
lean_ctor_set(v_reuseFailAlloc_346_, 1, v___x_343_);
v___x_345_ = v_reuseFailAlloc_346_;
goto v_reusejp_344_;
}
v_reusejp_344_:
{
return v___x_345_;
}
}
else
{
lean_object* v_k_x27_347_; uint8_t v___x_348_; 
v_k_x27_347_ = lean_array_fget_borrowed(v_ks_335_, v_x_331_);
v___x_348_ = l_Int_Internal_Linear_instBEqPoly_beq(v_x_332_, v_k_x27_347_);
if (v___x_348_ == 0)
{
lean_object* v___x_350_; 
if (v_isShared_339_ == 0)
{
v___x_350_ = v___x_338_;
goto v_reusejp_349_;
}
else
{
lean_object* v_reuseFailAlloc_354_; 
v_reuseFailAlloc_354_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_354_, 0, v_ks_335_);
lean_ctor_set(v_reuseFailAlloc_354_, 1, v_vs_336_);
v___x_350_ = v_reuseFailAlloc_354_;
goto v_reusejp_349_;
}
v_reusejp_349_:
{
lean_object* v___x_351_; lean_object* v___x_352_; 
v___x_351_ = lean_unsigned_to_nat(1u);
v___x_352_ = lean_nat_add(v_x_331_, v___x_351_);
lean_dec(v_x_331_);
v_x_330_ = v___x_350_;
v_x_331_ = v___x_352_;
goto _start;
}
}
else
{
lean_object* v___x_355_; lean_object* v___x_356_; lean_object* v___x_358_; 
v___x_355_ = lean_array_fset(v_ks_335_, v_x_331_, v_x_332_);
v___x_356_ = lean_array_fset(v_vs_336_, v_x_331_, v_x_333_);
lean_dec(v_x_331_);
if (v_isShared_339_ == 0)
{
lean_ctor_set(v___x_338_, 1, v___x_356_);
lean_ctor_set(v___x_338_, 0, v___x_355_);
v___x_358_ = v___x_338_;
goto v_reusejp_357_;
}
else
{
lean_object* v_reuseFailAlloc_359_; 
v_reuseFailAlloc_359_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_359_, 0, v___x_355_);
lean_ctor_set(v_reuseFailAlloc_359_, 1, v___x_356_);
v___x_358_ = v_reuseFailAlloc_359_;
goto v_reusejp_357_;
}
v_reusejp_357_:
{
return v___x_358_;
}
}
}
}
}
else
{
size_t v___x_361_; lean_object* v___x_362_; 
v___x_361_ = lean_usize_of_nat(v_x_331_);
lean_dec(v_x_331_);
v___x_362_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_insertAt_spec__1_spec__1_spec__2_spec__3___redArg___usize(v_x_330_, v___x_361_, v_x_332_, v_x_333_);
return v___x_362_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_insertAt_spec__1_spec__1_spec__2_spec__3___redArg___usize___boxed(lean_object* v_x_363_, lean_object* v_x_364_, lean_object* v_x_365_, lean_object* v_x_366_){
_start:
{
size_t v_x_1900__boxed_367_; lean_object* v_res_368_; 
v_x_1900__boxed_367_ = lean_unbox_usize(v_x_364_);
lean_dec(v_x_364_);
v_res_368_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_insertAt_spec__1_spec__1_spec__2_spec__3___redArg___usize(v_x_363_, v_x_1900__boxed_367_, v_x_365_, v_x_366_);
return v_res_368_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_insertAt_spec__1_spec__1_spec__2___redArg(lean_object* v_n_369_, lean_object* v_k_370_, lean_object* v_v_371_){
_start:
{
lean_object* v___x_372_; lean_object* v___x_373_; 
v___x_372_ = lean_unsigned_to_nat(0u);
v___x_373_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_insertAt_spec__1_spec__1_spec__2_spec__3___redArg(v_n_369_, v___x_372_, v_k_370_, v_v_371_);
return v___x_373_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_insertAt_spec__1_spec__1___redArg___closed__0(void){
_start:
{
lean_object* v___x_374_; 
v___x_374_ = l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
return v___x_374_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_insertAt_spec__1_spec__1_spec__3___redArg(size_t v_depth_375_, lean_object* v_keys_376_, lean_object* v_vals_377_, lean_object* v_i_378_, lean_object* v_entries_379_){
_start:
{
uint8_t v___x_380_; 
v___x_380_ = lean_is_scalar(v_i_378_);
if (v___x_380_ == 0)
{
lean_object* v___x_381_; uint8_t v___x_382_; 
v___x_381_ = lean_array_get_size(v_keys_376_);
v___x_382_ = lean_nat_dec_lt(v_i_378_, v___x_381_);
if (v___x_382_ == 0)
{
lean_dec(v_i_378_);
return v_entries_379_;
}
else
{
lean_object* v_k_383_; lean_object* v_v_384_; uint64_t v___x_385_; size_t v_h_386_; size_t v___x_387_; lean_object* v___x_388_; size_t v___x_389_; size_t v___x_390_; size_t v___x_391_; size_t v_h_392_; lean_object* v___x_393_; lean_object* v___x_394_; 
v_k_383_ = lean_array_fget_borrowed(v_keys_376_, v_i_378_);
v_v_384_ = lean_array_fget_borrowed(v_vals_377_, v_i_378_);
v___x_385_ = l_Lean_Meta_Grind_Arith_Cutsat_instHashablePoly__lean_hash(v_k_383_);
v_h_386_ = lean_uint64_to_usize(v___x_385_);
v___x_387_ = ((size_t)5ULL);
v___x_388_ = lean_unsigned_to_nat(1u);
v___x_389_ = ((size_t)1ULL);
v___x_390_ = lean_usize_sub(v_depth_375_, v___x_389_);
v___x_391_ = lean_usize_mul(v___x_387_, v___x_390_);
v_h_392_ = lean_usize_shift_right(v_h_386_, v___x_391_);
v___x_393_ = lean_nat_add(v_i_378_, v___x_388_);
lean_dec(v_i_378_);
lean_inc(v_v_384_);
lean_inc(v_k_383_);
v___x_394_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_insertAt_spec__1_spec__1___redArg(v_entries_379_, v_h_392_, v_depth_375_, v_k_383_, v_v_384_);
v_i_378_ = v___x_393_;
v_entries_379_ = v___x_394_;
goto _start;
}
}
else
{
size_t v___x_396_; lean_object* v___x_397_; 
v___x_396_ = lean_usize_of_nat(v_i_378_);
lean_dec(v_i_378_);
v___x_397_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_insertAt_spec__1_spec__1_spec__3___redArg___usize(v_depth_375_, v_keys_376_, v_vals_377_, v___x_396_, v_entries_379_);
return v___x_397_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_insertAt_spec__1_spec__1___redArg(lean_object* v_x_398_, size_t v_x_399_, size_t v_x_400_, lean_object* v_x_401_, lean_object* v_x_402_){
_start:
{
if (lean_obj_tag(v_x_398_) == 0)
{
lean_object* v_es_403_; size_t v___x_404_; size_t v___x_405_; lean_object* v_j_406_; lean_object* v___x_407_; uint8_t v___x_408_; 
v_es_403_ = lean_ctor_get(v_x_398_, 0);
v___x_404_ = ((size_t)31ULL);
v___x_405_ = lean_usize_land(v_x_399_, v___x_404_);
v_j_406_ = lean_usize_to_nat(v___x_405_);
v___x_407_ = lean_array_get_size(v_es_403_);
v___x_408_ = lean_nat_dec_lt(v_j_406_, v___x_407_);
lean_dec(v_j_406_);
if (v___x_408_ == 0)
{
lean_dec(v_x_402_);
lean_dec_ref(v_x_401_);
return v_x_398_;
}
else
{
lean_object* v___x_410_; uint8_t v_isShared_411_; uint8_t v_isSharedCheck_447_; 
lean_inc_ref(v_es_403_);
v_isSharedCheck_447_ = !lean_is_exclusive(v_x_398_);
if (v_isSharedCheck_447_ == 0)
{
lean_object* v_unused_448_; 
v_unused_448_ = lean_ctor_get(v_x_398_, 0);
lean_dec(v_unused_448_);
v___x_410_ = v_x_398_;
v_isShared_411_ = v_isSharedCheck_447_;
goto v_resetjp_409_;
}
else
{
lean_dec(v_x_398_);
v___x_410_ = lean_box(0);
v_isShared_411_ = v_isSharedCheck_447_;
goto v_resetjp_409_;
}
v_resetjp_409_:
{
lean_object* v_v_412_; lean_object* v___x_413_; lean_object* v_xs_x27_414_; lean_object* v___y_416_; 
v_v_412_ = lean_array_uget(v_es_403_, v___x_405_);
v___x_413_ = lean_box(0);
v_xs_x27_414_ = lean_array_uset(v_es_403_, v___x_405_, v___x_413_);
switch(lean_obj_tag(v_v_412_))
{
case 0:
{
lean_object* v_key_421_; lean_object* v_val_422_; lean_object* v___x_424_; uint8_t v_isShared_425_; uint8_t v_isSharedCheck_432_; 
v_key_421_ = lean_ctor_get(v_v_412_, 0);
v_val_422_ = lean_ctor_get(v_v_412_, 1);
v_isSharedCheck_432_ = !lean_is_exclusive(v_v_412_);
if (v_isSharedCheck_432_ == 0)
{
v___x_424_ = v_v_412_;
v_isShared_425_ = v_isSharedCheck_432_;
goto v_resetjp_423_;
}
else
{
lean_inc(v_val_422_);
lean_inc(v_key_421_);
lean_dec(v_v_412_);
v___x_424_ = lean_box(0);
v_isShared_425_ = v_isSharedCheck_432_;
goto v_resetjp_423_;
}
v_resetjp_423_:
{
uint8_t v___x_426_; 
v___x_426_ = l_Int_Internal_Linear_instBEqPoly_beq(v_x_401_, v_key_421_);
if (v___x_426_ == 0)
{
lean_object* v___x_427_; lean_object* v___x_428_; 
lean_del_object(v___x_424_);
v___x_427_ = l_Lean_PersistentHashMap_mkCollisionNode___redArg(v_key_421_, v_val_422_, v_x_401_, v_x_402_);
v___x_428_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_428_, 0, v___x_427_);
v___y_416_ = v___x_428_;
goto v___jp_415_;
}
else
{
lean_object* v___x_430_; 
lean_dec(v_val_422_);
lean_dec(v_key_421_);
if (v_isShared_425_ == 0)
{
lean_ctor_set(v___x_424_, 1, v_x_402_);
lean_ctor_set(v___x_424_, 0, v_x_401_);
v___x_430_ = v___x_424_;
goto v_reusejp_429_;
}
else
{
lean_object* v_reuseFailAlloc_431_; 
v_reuseFailAlloc_431_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_431_, 0, v_x_401_);
lean_ctor_set(v_reuseFailAlloc_431_, 1, v_x_402_);
v___x_430_ = v_reuseFailAlloc_431_;
goto v_reusejp_429_;
}
v_reusejp_429_:
{
v___y_416_ = v___x_430_;
goto v___jp_415_;
}
}
}
}
case 1:
{
lean_object* v_node_433_; lean_object* v___x_435_; uint8_t v_isShared_436_; uint8_t v_isSharedCheck_445_; 
v_node_433_ = lean_ctor_get(v_v_412_, 0);
v_isSharedCheck_445_ = !lean_is_exclusive(v_v_412_);
if (v_isSharedCheck_445_ == 0)
{
v___x_435_ = v_v_412_;
v_isShared_436_ = v_isSharedCheck_445_;
goto v_resetjp_434_;
}
else
{
lean_inc(v_node_433_);
lean_dec(v_v_412_);
v___x_435_ = lean_box(0);
v_isShared_436_ = v_isSharedCheck_445_;
goto v_resetjp_434_;
}
v_resetjp_434_:
{
size_t v___x_437_; size_t v___x_438_; size_t v___x_439_; size_t v___x_440_; lean_object* v___x_441_; lean_object* v___x_443_; 
v___x_437_ = ((size_t)5ULL);
v___x_438_ = lean_usize_shift_right(v_x_399_, v___x_437_);
v___x_439_ = ((size_t)1ULL);
v___x_440_ = lean_usize_add(v_x_400_, v___x_439_);
v___x_441_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_insertAt_spec__1_spec__1___redArg(v_node_433_, v___x_438_, v___x_440_, v_x_401_, v_x_402_);
if (v_isShared_436_ == 0)
{
lean_ctor_set(v___x_435_, 0, v___x_441_);
v___x_443_ = v___x_435_;
goto v_reusejp_442_;
}
else
{
lean_object* v_reuseFailAlloc_444_; 
v_reuseFailAlloc_444_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_444_, 0, v___x_441_);
v___x_443_ = v_reuseFailAlloc_444_;
goto v_reusejp_442_;
}
v_reusejp_442_:
{
v___y_416_ = v___x_443_;
goto v___jp_415_;
}
}
}
default: 
{
lean_object* v___x_446_; 
v___x_446_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_446_, 0, v_x_401_);
lean_ctor_set(v___x_446_, 1, v_x_402_);
v___y_416_ = v___x_446_;
goto v___jp_415_;
}
}
v___jp_415_:
{
lean_object* v___x_417_; lean_object* v___x_419_; 
v___x_417_ = lean_array_uset(v_xs_x27_414_, v___x_405_, v___y_416_);
if (v_isShared_411_ == 0)
{
lean_ctor_set(v___x_410_, 0, v___x_417_);
v___x_419_ = v___x_410_;
goto v_reusejp_418_;
}
else
{
lean_object* v_reuseFailAlloc_420_; 
v_reuseFailAlloc_420_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_420_, 0, v___x_417_);
v___x_419_ = v_reuseFailAlloc_420_;
goto v_reusejp_418_;
}
v_reusejp_418_:
{
return v___x_419_;
}
}
}
}
}
else
{
lean_object* v_ks_449_; lean_object* v_vs_450_; lean_object* v___x_452_; uint8_t v_isShared_453_; uint8_t v_isSharedCheck_468_; 
v_ks_449_ = lean_ctor_get(v_x_398_, 0);
v_vs_450_ = lean_ctor_get(v_x_398_, 1);
v_isSharedCheck_468_ = !lean_is_exclusive(v_x_398_);
if (v_isSharedCheck_468_ == 0)
{
v___x_452_ = v_x_398_;
v_isShared_453_ = v_isSharedCheck_468_;
goto v_resetjp_451_;
}
else
{
lean_inc(v_vs_450_);
lean_inc(v_ks_449_);
lean_dec(v_x_398_);
v___x_452_ = lean_box(0);
v_isShared_453_ = v_isSharedCheck_468_;
goto v_resetjp_451_;
}
v_resetjp_451_:
{
lean_object* v___x_455_; 
if (v_isShared_453_ == 0)
{
v___x_455_ = v___x_452_;
goto v_reusejp_454_;
}
else
{
lean_object* v_reuseFailAlloc_467_; 
v_reuseFailAlloc_467_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_467_, 0, v_ks_449_);
lean_ctor_set(v_reuseFailAlloc_467_, 1, v_vs_450_);
v___x_455_ = v_reuseFailAlloc_467_;
goto v_reusejp_454_;
}
v_reusejp_454_:
{
lean_object* v_newNode_456_; size_t v___x_457_; uint8_t v___x_458_; 
v_newNode_456_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_insertAt_spec__1_spec__1_spec__2___redArg(v___x_455_, v_x_401_, v_x_402_);
v___x_457_ = ((size_t)7ULL);
v___x_458_ = lean_usize_dec_le(v___x_457_, v_x_400_);
if (v___x_458_ == 0)
{
lean_object* v___x_459_; lean_object* v___x_460_; uint8_t v___x_461_; 
v___x_459_ = l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(v_newNode_456_);
v___x_460_ = lean_unsigned_to_nat(4u);
v___x_461_ = lean_nat_dec_lt(v___x_459_, v___x_460_);
lean_dec(v___x_459_);
if (v___x_461_ == 0)
{
lean_object* v_ks_462_; lean_object* v_vs_463_; lean_object* v___x_464_; lean_object* v___x_465_; lean_object* v___x_466_; 
v_ks_462_ = lean_ctor_get(v_newNode_456_, 0);
lean_inc_ref(v_ks_462_);
v_vs_463_ = lean_ctor_get(v_newNode_456_, 1);
lean_inc_ref(v_vs_463_);
lean_dec_ref(v_newNode_456_);
v___x_464_ = lean_unsigned_to_nat(0u);
v___x_465_ = lean_obj_once(&l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_insertAt_spec__1_spec__1___redArg___closed__0, &l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_insertAt_spec__1_spec__1___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_insertAt_spec__1_spec__1___redArg___closed__0);
v___x_466_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_insertAt_spec__1_spec__1_spec__3___redArg(v_x_400_, v_ks_462_, v_vs_463_, v___x_464_, v___x_465_);
lean_dec_ref(v_vs_463_);
lean_dec_ref(v_ks_462_);
return v___x_466_;
}
else
{
return v_newNode_456_;
}
}
else
{
return v_newNode_456_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_insertAt_spec__1_spec__1_spec__3___redArg___usize(size_t v_depth_469_, lean_object* v_keys_470_, lean_object* v_vals_471_, size_t v_i_472_, lean_object* v_entries_473_){
_start:
{
size_t v___x_474_; uint8_t v___x_475_; 
v___x_474_ = lean_array_size(v_keys_470_);
v___x_475_ = lean_usize_dec_lt(v_i_472_, v___x_474_);
if (v___x_475_ == 0)
{
return v_entries_473_;
}
else
{
lean_object* v_k_476_; lean_object* v_v_477_; uint64_t v___x_478_; size_t v_h_479_; size_t v___x_480_; size_t v___x_481_; size_t v___x_482_; size_t v___x_483_; size_t v_h_484_; lean_object* v___x_485_; size_t v___x_486_; 
v_k_476_ = lean_array_uget_borrowed(v_keys_470_, v_i_472_);
v_v_477_ = lean_array_uget_borrowed(v_vals_471_, v_i_472_);
v___x_478_ = l_Lean_Meta_Grind_Arith_Cutsat_instHashablePoly__lean_hash(v_k_476_);
v_h_479_ = lean_uint64_to_usize(v___x_478_);
v___x_480_ = ((size_t)5ULL);
v___x_481_ = ((size_t)1ULL);
v___x_482_ = lean_usize_sub(v_depth_469_, v___x_481_);
v___x_483_ = lean_usize_mul(v___x_480_, v___x_482_);
v_h_484_ = lean_usize_shift_right(v_h_479_, v___x_483_);
lean_inc(v_v_477_);
lean_inc(v_k_476_);
v___x_485_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_insertAt_spec__1_spec__1___redArg(v_entries_473_, v_h_484_, v_depth_469_, v_k_476_, v_v_477_);
v___x_486_ = lean_usize_add(v_i_472_, v___x_481_);
v_i_472_ = v___x_486_;
v_entries_473_ = v___x_485_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_insertAt_spec__1_spec__1_spec__3___redArg___usize___boxed(lean_object* v_depth_488_, lean_object* v_keys_489_, lean_object* v_vals_490_, lean_object* v_i_491_, lean_object* v_entries_492_){
_start:
{
size_t v_depth_boxed_493_; size_t v_i_boxed_494_; lean_object* v_res_495_; 
v_depth_boxed_493_ = lean_unbox_usize(v_depth_488_);
lean_dec(v_depth_488_);
v_i_boxed_494_ = lean_unbox_usize(v_i_491_);
lean_dec(v_i_491_);
v_res_495_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_insertAt_spec__1_spec__1_spec__3___redArg___usize(v_depth_boxed_493_, v_keys_489_, v_vals_490_, v_i_boxed_494_, v_entries_492_);
lean_dec_ref(v_vals_490_);
lean_dec_ref(v_keys_489_);
return v_res_495_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_insertAt_spec__1_spec__1_spec__3___redArg___boxed(lean_object* v_depth_496_, lean_object* v_keys_497_, lean_object* v_vals_498_, lean_object* v_i_499_, lean_object* v_entries_500_){
_start:
{
size_t v_depth_boxed_501_; lean_object* v_res_502_; 
v_depth_boxed_501_ = lean_unbox_usize(v_depth_496_);
lean_dec(v_depth_496_);
v_res_502_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_insertAt_spec__1_spec__1_spec__3___redArg(v_depth_boxed_501_, v_keys_497_, v_vals_498_, v_i_499_, v_entries_500_);
lean_dec_ref(v_vals_498_);
lean_dec_ref(v_keys_497_);
return v_res_502_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_insertAt_spec__1_spec__1___redArg___boxed(lean_object* v_x_503_, lean_object* v_x_504_, lean_object* v_x_505_, lean_object* v_x_506_, lean_object* v_x_507_){
_start:
{
size_t v_x_2087__boxed_508_; size_t v_x_2088__boxed_509_; lean_object* v_res_510_; 
v_x_2087__boxed_508_ = lean_unbox_usize(v_x_504_);
lean_dec(v_x_504_);
v_x_2088__boxed_509_ = lean_unbox_usize(v_x_505_);
lean_dec(v_x_505_);
v_res_510_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_insertAt_spec__1_spec__1___redArg(v_x_503_, v_x_2087__boxed_508_, v_x_2088__boxed_509_, v_x_506_, v_x_507_);
return v_res_510_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_insertAt_spec__1___redArg(lean_object* v_x_511_, lean_object* v_x_512_, lean_object* v_x_513_){
_start:
{
uint64_t v___x_514_; size_t v___x_515_; size_t v___x_516_; lean_object* v___x_517_; 
v___x_514_ = l_Lean_Meta_Grind_Arith_Cutsat_instHashablePoly__lean_hash(v_x_512_);
v___x_515_ = lean_uint64_to_usize(v___x_514_);
v___x_516_ = ((size_t)1ULL);
v___x_517_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_insertAt_spec__1_spec__1___redArg(v_x_511_, v___x_515_, v___x_516_, v_x_512_, v_x_513_);
return v___x_517_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_insertAt(lean_object* v_s_518_, lean_object* v_i_519_, lean_object* v_b_520_){
_start:
{
lean_object* v_ordered_521_; lean_object* v_index_522_; lean_object* v___x_524_; uint8_t v_isShared_525_; uint8_t v_isSharedCheck_532_; 
v_ordered_521_ = lean_ctor_get(v_s_518_, 0);
v_index_522_ = lean_ctor_get(v_s_518_, 1);
v_isSharedCheck_532_ = !lean_is_exclusive(v_s_518_);
if (v_isSharedCheck_532_ == 0)
{
v___x_524_ = v_s_518_;
v_isShared_525_ = v_isSharedCheck_532_;
goto v_resetjp_523_;
}
else
{
lean_inc(v_index_522_);
lean_inc(v_ordered_521_);
lean_dec(v_s_518_);
v___x_524_ = lean_box(0);
v_isShared_525_ = v_isSharedCheck_532_;
goto v_resetjp_523_;
}
v_resetjp_523_:
{
lean_object* v_lin_526_; lean_object* v___x_527_; lean_object* v___x_528_; lean_object* v___x_530_; 
v_lin_526_ = lean_ctor_get(v_b_520_, 0);
lean_inc_ref(v_lin_526_);
lean_inc(v_i_519_);
v___x_527_ = l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_insertAt_spec__0___redArg(v_i_519_, v_b_520_, v_ordered_521_);
v___x_528_ = l_Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_insertAt_spec__1___redArg(v_index_522_, v_lin_526_, v_i_519_);
if (v_isShared_525_ == 0)
{
lean_ctor_set(v___x_524_, 1, v___x_528_);
lean_ctor_set(v___x_524_, 0, v___x_527_);
v___x_530_ = v___x_524_;
goto v_reusejp_529_;
}
else
{
lean_object* v_reuseFailAlloc_531_; 
v_reuseFailAlloc_531_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_531_, 0, v___x_527_);
lean_ctor_set(v_reuseFailAlloc_531_, 1, v___x_528_);
v___x_530_ = v_reuseFailAlloc_531_;
goto v_reusejp_529_;
}
v_reusejp_529_:
{
return v___x_530_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_insertAt_spec__0(lean_object* v_00_u03b2_533_, lean_object* v_k_534_, lean_object* v_v_535_, lean_object* v_t_536_, lean_object* v_hl_537_){
_start:
{
lean_object* v___x_538_; 
v___x_538_ = l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_insertAt_spec__0___redArg(v_k_534_, v_v_535_, v_t_536_);
return v___x_538_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_insertAt_spec__1(lean_object* v_00_u03b2_539_, lean_object* v_x_540_, lean_object* v_x_541_, lean_object* v_x_542_){
_start:
{
lean_object* v___x_543_; 
v___x_543_ = l_Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_insertAt_spec__1___redArg(v_x_540_, v_x_541_, v_x_542_);
return v___x_543_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_insertAt_spec__1_spec__1(lean_object* v_00_u03b2_544_, lean_object* v_x_545_, size_t v_x_546_, size_t v_x_547_, lean_object* v_x_548_, lean_object* v_x_549_){
_start:
{
lean_object* v___x_550_; 
v___x_550_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_insertAt_spec__1_spec__1___redArg(v_x_545_, v_x_546_, v_x_547_, v_x_548_, v_x_549_);
return v___x_550_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_insertAt_spec__1_spec__1___boxed(lean_object* v_00_u03b2_551_, lean_object* v_x_552_, lean_object* v_x_553_, lean_object* v_x_554_, lean_object* v_x_555_, lean_object* v_x_556_){
_start:
{
size_t v_x_2294__boxed_557_; size_t v_x_2295__boxed_558_; lean_object* v_res_559_; 
v_x_2294__boxed_557_ = lean_unbox_usize(v_x_553_);
lean_dec(v_x_553_);
v_x_2295__boxed_558_ = lean_unbox_usize(v_x_554_);
lean_dec(v_x_554_);
v_res_559_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_insertAt_spec__1_spec__1(v_00_u03b2_551_, v_x_552_, v_x_2294__boxed_557_, v_x_2295__boxed_558_, v_x_555_, v_x_556_);
return v_res_559_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_insertAt_spec__1_spec__1_spec__2(lean_object* v_00_u03b2_560_, lean_object* v_n_561_, lean_object* v_k_562_, lean_object* v_v_563_){
_start:
{
lean_object* v___x_564_; 
v___x_564_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_insertAt_spec__1_spec__1_spec__2___redArg(v_n_561_, v_k_562_, v_v_563_);
return v___x_564_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_insertAt_spec__1_spec__1_spec__3(lean_object* v_00_u03b2_565_, size_t v_depth_566_, lean_object* v_keys_567_, lean_object* v_vals_568_, lean_object* v_heq_569_, lean_object* v_i_570_, lean_object* v_entries_571_){
_start:
{
lean_object* v___x_572_; 
v___x_572_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_insertAt_spec__1_spec__1_spec__3___redArg(v_depth_566_, v_keys_567_, v_vals_568_, v_i_570_, v_entries_571_);
return v___x_572_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_insertAt_spec__1_spec__1_spec__3___boxed(lean_object* v_00_u03b2_573_, lean_object* v_depth_574_, lean_object* v_keys_575_, lean_object* v_vals_576_, lean_object* v_heq_577_, lean_object* v_i_578_, lean_object* v_entries_579_){
_start:
{
size_t v_depth_boxed_580_; lean_object* v_res_581_; 
v_depth_boxed_580_ = lean_unbox_usize(v_depth_574_);
lean_dec(v_depth_574_);
v_res_581_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_insertAt_spec__1_spec__1_spec__3(v_00_u03b2_573_, v_depth_boxed_580_, v_keys_575_, v_vals_576_, v_heq_577_, v_i_578_, v_entries_579_);
lean_dec_ref(v_vals_576_);
lean_dec_ref(v_keys_575_);
return v_res_581_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_insertAt_spec__1_spec__1_spec__2_spec__3(lean_object* v_00_u03b2_582_, lean_object* v_x_583_, lean_object* v_x_584_, lean_object* v_x_585_, lean_object* v_x_586_){
_start:
{
lean_object* v___x_587_; 
v___x_587_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_insertAt_spec__1_spec__1_spec__2_spec__3___redArg(v_x_583_, v_x_584_, v_x_585_, v_x_586_);
return v___x_587_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_find_x3f_spec__1___redArg(lean_object* v_t_588_, lean_object* v_k_589_){
_start:
{
if (lean_obj_tag(v_t_588_) == 0)
{
lean_object* v_k_590_; lean_object* v_v_591_; lean_object* v_l_592_; lean_object* v_r_593_; uint8_t v___x_594_; 
v_k_590_ = lean_ctor_get(v_t_588_, 1);
v_v_591_ = lean_ctor_get(v_t_588_, 2);
v_l_592_ = lean_ctor_get(v_t_588_, 3);
v_r_593_ = lean_ctor_get(v_t_588_, 4);
v___x_594_ = lean_int_dec_lt(v_k_589_, v_k_590_);
if (v___x_594_ == 0)
{
uint8_t v___x_595_; 
v___x_595_ = lean_int_dec_eq(v_k_589_, v_k_590_);
if (v___x_595_ == 0)
{
v_t_588_ = v_r_593_;
goto _start;
}
else
{
lean_object* v___x_597_; 
lean_inc(v_v_591_);
v___x_597_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_597_, 0, v_v_591_);
return v___x_597_;
}
}
else
{
v_t_588_ = v_l_592_;
goto _start;
}
}
else
{
lean_object* v___x_599_; 
v___x_599_ = lean_box(0);
return v___x_599_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_find_x3f_spec__1___redArg___boxed(lean_object* v_t_600_, lean_object* v_k_601_){
_start:
{
lean_object* v_res_602_; 
v_res_602_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_find_x3f_spec__1___redArg(v_t_600_, v_k_601_);
lean_dec(v_k_601_);
lean_dec(v_t_600_);
return v_res_602_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_find_x3f_spec__0_spec__0_spec__1___redArg___usize(lean_object* v_keys_603_, lean_object* v_vals_604_, size_t v_i_605_, lean_object* v_k_606_){
_start:
{
size_t v___x_607_; uint8_t v___x_608_; 
v___x_607_ = lean_array_size(v_keys_603_);
v___x_608_ = lean_usize_dec_lt(v_i_605_, v___x_607_);
if (v___x_608_ == 0)
{
lean_object* v___x_609_; 
v___x_609_ = lean_box(0);
return v___x_609_;
}
else
{
lean_object* v_k_x27_610_; uint8_t v___x_611_; 
v_k_x27_610_ = lean_array_uget_borrowed(v_keys_603_, v_i_605_);
v___x_611_ = l_Int_Internal_Linear_instBEqPoly_beq(v_k_606_, v_k_x27_610_);
if (v___x_611_ == 0)
{
size_t v___x_612_; size_t v___x_613_; 
v___x_612_ = ((size_t)1ULL);
v___x_613_ = lean_usize_add(v_i_605_, v___x_612_);
v_i_605_ = v___x_613_;
goto _start;
}
else
{
lean_object* v___x_615_; lean_object* v___x_616_; 
v___x_615_ = lean_array_uget_borrowed(v_vals_604_, v_i_605_);
lean_inc(v___x_615_);
v___x_616_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_616_, 0, v___x_615_);
return v___x_616_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_find_x3f_spec__0_spec__0_spec__1___redArg(lean_object* v_keys_617_, lean_object* v_vals_618_, lean_object* v_i_619_, lean_object* v_k_620_){
_start:
{
uint8_t v___x_621_; 
v___x_621_ = lean_is_scalar(v_i_619_);
if (v___x_621_ == 0)
{
lean_object* v___x_622_; uint8_t v___x_623_; 
v___x_622_ = lean_array_get_size(v_keys_617_);
v___x_623_ = lean_nat_dec_lt(v_i_619_, v___x_622_);
if (v___x_623_ == 0)
{
lean_object* v___x_624_; 
lean_dec(v_i_619_);
v___x_624_ = lean_box(0);
return v___x_624_;
}
else
{
lean_object* v_k_x27_625_; uint8_t v___x_626_; 
v_k_x27_625_ = lean_array_fget_borrowed(v_keys_617_, v_i_619_);
v___x_626_ = l_Int_Internal_Linear_instBEqPoly_beq(v_k_620_, v_k_x27_625_);
if (v___x_626_ == 0)
{
lean_object* v___x_627_; lean_object* v___x_628_; 
v___x_627_ = lean_unsigned_to_nat(1u);
v___x_628_ = lean_nat_add(v_i_619_, v___x_627_);
lean_dec(v_i_619_);
v_i_619_ = v___x_628_;
goto _start;
}
else
{
lean_object* v___x_630_; lean_object* v___x_631_; 
v___x_630_ = lean_array_fget_borrowed(v_vals_618_, v_i_619_);
lean_dec(v_i_619_);
lean_inc(v___x_630_);
v___x_631_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_631_, 0, v___x_630_);
return v___x_631_;
}
}
}
else
{
size_t v___x_632_; lean_object* v___x_633_; 
v___x_632_ = lean_usize_of_nat(v_i_619_);
lean_dec(v_i_619_);
v___x_633_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_find_x3f_spec__0_spec__0_spec__1___redArg___usize(v_keys_617_, v_vals_618_, v___x_632_, v_k_620_);
return v___x_633_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_find_x3f_spec__0_spec__0_spec__1___redArg___usize___boxed(lean_object* v_keys_634_, lean_object* v_vals_635_, lean_object* v_i_636_, lean_object* v_k_637_){
_start:
{
size_t v_i_boxed_638_; lean_object* v_res_639_; 
v_i_boxed_638_ = lean_unbox_usize(v_i_636_);
lean_dec(v_i_636_);
v_res_639_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_find_x3f_spec__0_spec__0_spec__1___redArg___usize(v_keys_634_, v_vals_635_, v_i_boxed_638_, v_k_637_);
lean_dec_ref(v_k_637_);
lean_dec_ref(v_vals_635_);
lean_dec_ref(v_keys_634_);
return v_res_639_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_find_x3f_spec__0_spec__0_spec__1___redArg___boxed(lean_object* v_keys_640_, lean_object* v_vals_641_, lean_object* v_i_642_, lean_object* v_k_643_){
_start:
{
lean_object* v_res_644_; 
v_res_644_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_find_x3f_spec__0_spec__0_spec__1___redArg(v_keys_640_, v_vals_641_, v_i_642_, v_k_643_);
lean_dec_ref(v_k_643_);
lean_dec_ref(v_vals_641_);
lean_dec_ref(v_keys_640_);
return v_res_644_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_find_x3f_spec__0_spec__0___redArg(lean_object* v_x_645_, size_t v_x_646_, lean_object* v_x_647_){
_start:
{
if (lean_obj_tag(v_x_645_) == 0)
{
lean_object* v_es_648_; lean_object* v___x_649_; size_t v___x_650_; size_t v___x_651_; lean_object* v_j_652_; lean_object* v___x_653_; 
v_es_648_ = lean_ctor_get(v_x_645_, 0);
v___x_649_ = lean_box(2);
v___x_650_ = ((size_t)31ULL);
v___x_651_ = lean_usize_land(v_x_646_, v___x_650_);
v_j_652_ = lean_usize_to_nat(v___x_651_);
v___x_653_ = lean_array_get_borrowed(v___x_649_, v_es_648_, v_j_652_);
lean_dec(v_j_652_);
switch(lean_obj_tag(v___x_653_))
{
case 0:
{
lean_object* v_key_654_; lean_object* v_val_655_; uint8_t v___x_656_; 
v_key_654_ = lean_ctor_get(v___x_653_, 0);
v_val_655_ = lean_ctor_get(v___x_653_, 1);
v___x_656_ = l_Int_Internal_Linear_instBEqPoly_beq(v_x_647_, v_key_654_);
if (v___x_656_ == 0)
{
lean_object* v___x_657_; 
v___x_657_ = lean_box(0);
return v___x_657_;
}
else
{
lean_object* v___x_658_; 
lean_inc(v_val_655_);
v___x_658_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_658_, 0, v_val_655_);
return v___x_658_;
}
}
case 1:
{
lean_object* v_node_659_; size_t v___x_660_; size_t v___x_661_; 
v_node_659_ = lean_ctor_get(v___x_653_, 0);
v___x_660_ = ((size_t)5ULL);
v___x_661_ = lean_usize_shift_right(v_x_646_, v___x_660_);
v_x_645_ = v_node_659_;
v_x_646_ = v___x_661_;
goto _start;
}
default: 
{
lean_object* v___x_663_; 
v___x_663_ = lean_box(0);
return v___x_663_;
}
}
}
else
{
lean_object* v_ks_664_; lean_object* v_vs_665_; lean_object* v___x_666_; lean_object* v___x_667_; 
v_ks_664_ = lean_ctor_get(v_x_645_, 0);
v_vs_665_ = lean_ctor_get(v_x_645_, 1);
v___x_666_ = lean_unsigned_to_nat(0u);
v___x_667_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_find_x3f_spec__0_spec__0_spec__1___redArg(v_ks_664_, v_vs_665_, v___x_666_, v_x_647_);
return v___x_667_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_find_x3f_spec__0_spec__0___redArg___boxed(lean_object* v_x_668_, lean_object* v_x_669_, lean_object* v_x_670_){
_start:
{
size_t v_x_440__boxed_671_; lean_object* v_res_672_; 
v_x_440__boxed_671_ = lean_unbox_usize(v_x_669_);
lean_dec(v_x_669_);
v_res_672_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_find_x3f_spec__0_spec__0___redArg(v_x_668_, v_x_440__boxed_671_, v_x_670_);
lean_dec_ref(v_x_670_);
lean_dec_ref(v_x_668_);
return v_res_672_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_find_x3f_spec__0___redArg(lean_object* v_x_673_, lean_object* v_x_674_){
_start:
{
uint64_t v___x_675_; size_t v___x_676_; lean_object* v___x_677_; 
v___x_675_ = l_Lean_Meta_Grind_Arith_Cutsat_instHashablePoly__lean_hash(v_x_674_);
v___x_676_ = lean_uint64_to_usize(v___x_675_);
v___x_677_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_find_x3f_spec__0_spec__0___redArg(v_x_673_, v___x_676_, v_x_674_);
return v___x_677_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_find_x3f_spec__0___redArg___boxed(lean_object* v_x_678_, lean_object* v_x_679_){
_start:
{
lean_object* v_res_680_; 
v_res_680_ = l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_find_x3f_spec__0___redArg(v_x_678_, v_x_679_);
lean_dec_ref(v_x_679_);
lean_dec_ref(v_x_678_);
return v_res_680_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_find_x3f(lean_object* v_s_681_, lean_object* v_lin_682_){
_start:
{
lean_object* v_ordered_683_; lean_object* v_index_684_; lean_object* v___x_686_; uint8_t v_isShared_687_; uint8_t v_isSharedCheck_704_; 
v_ordered_683_ = lean_ctor_get(v_s_681_, 0);
v_index_684_ = lean_ctor_get(v_s_681_, 1);
v_isSharedCheck_704_ = !lean_is_exclusive(v_s_681_);
if (v_isSharedCheck_704_ == 0)
{
v___x_686_ = v_s_681_;
v_isShared_687_ = v_isSharedCheck_704_;
goto v_resetjp_685_;
}
else
{
lean_inc(v_index_684_);
lean_inc(v_ordered_683_);
lean_dec(v_s_681_);
v___x_686_ = lean_box(0);
v_isShared_687_ = v_isSharedCheck_704_;
goto v_resetjp_685_;
}
v_resetjp_685_:
{
lean_object* v___x_688_; 
v___x_688_ = l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_find_x3f_spec__0___redArg(v_index_684_, v_lin_682_);
lean_dec_ref(v_index_684_);
if (lean_obj_tag(v___x_688_) == 0)
{
lean_object* v___x_689_; 
lean_del_object(v___x_686_);
lean_dec(v_ordered_683_);
v___x_689_ = lean_box(0);
return v___x_689_;
}
else
{
lean_object* v_val_690_; lean_object* v___x_691_; 
v_val_690_ = lean_ctor_get(v___x_688_, 0);
lean_inc(v_val_690_);
lean_dec_ref_known(v___x_688_, 1);
v___x_691_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_find_x3f_spec__1___redArg(v_ordered_683_, v_val_690_);
lean_dec(v_ordered_683_);
if (lean_obj_tag(v___x_691_) == 0)
{
lean_object* v___x_692_; 
lean_dec(v_val_690_);
lean_del_object(v___x_686_);
v___x_692_ = lean_box(0);
return v___x_692_;
}
else
{
lean_object* v_val_693_; lean_object* v___x_695_; uint8_t v_isShared_696_; uint8_t v_isSharedCheck_703_; 
v_val_693_ = lean_ctor_get(v___x_691_, 0);
v_isSharedCheck_703_ = !lean_is_exclusive(v___x_691_);
if (v_isSharedCheck_703_ == 0)
{
v___x_695_ = v___x_691_;
v_isShared_696_ = v_isSharedCheck_703_;
goto v_resetjp_694_;
}
else
{
lean_inc(v_val_693_);
lean_dec(v___x_691_);
v___x_695_ = lean_box(0);
v_isShared_696_ = v_isSharedCheck_703_;
goto v_resetjp_694_;
}
v_resetjp_694_:
{
lean_object* v___x_698_; 
if (v_isShared_687_ == 0)
{
lean_ctor_set(v___x_686_, 1, v_val_693_);
lean_ctor_set(v___x_686_, 0, v_val_690_);
v___x_698_ = v___x_686_;
goto v_reusejp_697_;
}
else
{
lean_object* v_reuseFailAlloc_702_; 
v_reuseFailAlloc_702_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_702_, 0, v_val_690_);
lean_ctor_set(v_reuseFailAlloc_702_, 1, v_val_693_);
v___x_698_ = v_reuseFailAlloc_702_;
goto v_reusejp_697_;
}
v_reusejp_697_:
{
lean_object* v___x_700_; 
if (v_isShared_696_ == 0)
{
lean_ctor_set(v___x_695_, 0, v___x_698_);
v___x_700_ = v___x_695_;
goto v_reusejp_699_;
}
else
{
lean_object* v_reuseFailAlloc_701_; 
v_reuseFailAlloc_701_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_701_, 0, v___x_698_);
v___x_700_ = v_reuseFailAlloc_701_;
goto v_reusejp_699_;
}
v_reusejp_699_:
{
return v___x_700_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_find_x3f___boxed(lean_object* v_s_705_, lean_object* v_lin_706_){
_start:
{
lean_object* v_res_707_; 
v_res_707_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_find_x3f(v_s_705_, v_lin_706_);
lean_dec_ref(v_lin_706_);
return v_res_707_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_find_x3f_spec__0(lean_object* v_00_u03b2_708_, lean_object* v_x_709_, lean_object* v_x_710_){
_start:
{
lean_object* v___x_711_; 
v___x_711_ = l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_find_x3f_spec__0___redArg(v_x_709_, v_x_710_);
return v___x_711_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_find_x3f_spec__0___boxed(lean_object* v_00_u03b2_712_, lean_object* v_x_713_, lean_object* v_x_714_){
_start:
{
lean_object* v_res_715_; 
v_res_715_ = l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_find_x3f_spec__0(v_00_u03b2_712_, v_x_713_, v_x_714_);
lean_dec_ref(v_x_714_);
lean_dec_ref(v_x_713_);
return v_res_715_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_find_x3f_spec__1(lean_object* v_00_u03b4_716_, lean_object* v_t_717_, lean_object* v_k_718_){
_start:
{
lean_object* v___x_719_; 
v___x_719_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_find_x3f_spec__1___redArg(v_t_717_, v_k_718_);
return v___x_719_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_find_x3f_spec__1___boxed(lean_object* v_00_u03b4_720_, lean_object* v_t_721_, lean_object* v_k_722_){
_start:
{
lean_object* v_res_723_; 
v_res_723_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_find_x3f_spec__1(v_00_u03b4_720_, v_t_721_, v_k_722_);
lean_dec(v_k_722_);
lean_dec(v_t_721_);
return v_res_723_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_find_x3f_spec__0_spec__0(lean_object* v_00_u03b2_724_, lean_object* v_x_725_, size_t v_x_726_, lean_object* v_x_727_){
_start:
{
lean_object* v___x_728_; 
v___x_728_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_find_x3f_spec__0_spec__0___redArg(v_x_725_, v_x_726_, v_x_727_);
return v___x_728_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_find_x3f_spec__0_spec__0___boxed(lean_object* v_00_u03b2_729_, lean_object* v_x_730_, lean_object* v_x_731_, lean_object* v_x_732_){
_start:
{
size_t v_x_549__boxed_733_; lean_object* v_res_734_; 
v_x_549__boxed_733_ = lean_unbox_usize(v_x_731_);
lean_dec(v_x_731_);
v_res_734_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_find_x3f_spec__0_spec__0(v_00_u03b2_729_, v_x_730_, v_x_549__boxed_733_, v_x_732_);
lean_dec_ref(v_x_732_);
lean_dec_ref(v_x_730_);
return v_res_734_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_find_x3f_spec__0_spec__0_spec__1(lean_object* v_00_u03b2_735_, lean_object* v_keys_736_, lean_object* v_vals_737_, lean_object* v_heq_738_, lean_object* v_i_739_, lean_object* v_k_740_){
_start:
{
lean_object* v___x_741_; 
v___x_741_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_find_x3f_spec__0_spec__0_spec__1___redArg(v_keys_736_, v_vals_737_, v_i_739_, v_k_740_);
return v___x_741_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_find_x3f_spec__0_spec__0_spec__1___boxed(lean_object* v_00_u03b2_742_, lean_object* v_keys_743_, lean_object* v_vals_744_, lean_object* v_heq_745_, lean_object* v_i_746_, lean_object* v_k_747_){
_start:
{
lean_object* v_res_748_; 
v_res_748_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_find_x3f_spec__0_spec__0_spec__1(v_00_u03b2_742_, v_keys_743_, v_vals_744_, v_heq_745_, v_i_746_, v_k_747_);
lean_dec_ref(v_k_747_);
lean_dec_ref(v_vals_744_);
lean_dec_ref(v_keys_743_);
return v_res_748_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_isNatOrInt(lean_object* v_00_u03b1_755_){
_start:
{
lean_object* v___x_756_; uint8_t v___x_757_; 
v___x_756_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_isNatOrInt___closed__1));
v___x_757_ = l_Lean_Expr_isConstOf(v_00_u03b1_755_, v___x_756_);
if (v___x_757_ == 0)
{
lean_object* v___x_758_; uint8_t v___x_759_; 
v___x_758_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_isNatOrInt___closed__3));
v___x_759_ = l_Lean_Expr_isConstOf(v_00_u03b1_755_, v___x_758_);
return v___x_759_;
}
else
{
return v___x_757_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_isNatOrInt___boxed(lean_object* v_00_u03b1_760_){
_start:
{
uint8_t v_res_761_; lean_object* v_r_762_; 
v_res_761_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_isNatOrInt(v_00_u03b1_760_);
lean_dec_ref(v_00_u03b1_760_);
v_r_762_ = lean_box(v_res_761_);
return v_r_762_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_isArithAtom(lean_object* v_e_771_){
_start:
{
lean_object* v___x_772_; uint8_t v___x_773_; 
v___x_772_ = l_Lean_Expr_cleanupAnnotations(v_e_771_);
v___x_773_ = l_Lean_Expr_isApp(v___x_772_);
if (v___x_773_ == 0)
{
lean_dec_ref(v___x_772_);
return v___x_773_;
}
else
{
lean_object* v___x_774_; uint8_t v___x_775_; 
v___x_774_ = l_Lean_Expr_appFnCleanup___redArg(v___x_772_);
lean_dec_ref(v___x_772_);
v___x_775_ = l_Lean_Expr_isApp(v___x_774_);
if (v___x_775_ == 0)
{
lean_dec_ref(v___x_774_);
return v___x_775_;
}
else
{
lean_object* v___x_776_; uint8_t v___x_777_; 
v___x_776_ = l_Lean_Expr_appFnCleanup___redArg(v___x_774_);
lean_dec_ref(v___x_774_);
v___x_777_ = l_Lean_Expr_isApp(v___x_776_);
if (v___x_777_ == 0)
{
lean_dec_ref(v___x_776_);
return v___x_777_;
}
else
{
lean_object* v___x_778_; lean_object* v___x_779_; uint8_t v___x_780_; 
v___x_778_ = l_Lean_Expr_appFnCleanup___redArg(v___x_776_);
v___x_779_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_isArithAtom___closed__1));
v___x_780_ = l_Lean_Expr_isConstOf(v___x_778_, v___x_779_);
if (v___x_780_ == 0)
{
uint8_t v___x_781_; 
lean_dec_ref(v___x_776_);
v___x_781_ = l_Lean_Expr_isApp(v___x_778_);
if (v___x_781_ == 0)
{
lean_dec_ref(v___x_778_);
return v___x_781_;
}
else
{
lean_object* v___x_782_; lean_object* v___x_783_; uint8_t v___x_784_; 
v___x_782_ = l_Lean_Expr_appFnCleanup___redArg(v___x_778_);
v___x_783_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_isArithAtom___closed__4));
v___x_784_ = l_Lean_Expr_isConstOf(v___x_782_, v___x_783_);
lean_dec_ref(v___x_782_);
if (v___x_784_ == 0)
{
lean_dec_ref(v___x_778_);
return v___x_784_;
}
else
{
lean_object* v_arg_785_; uint8_t v___x_786_; 
v_arg_785_ = lean_ctor_get(v___x_778_, 1);
lean_inc_ref(v_arg_785_);
lean_dec_ref(v___x_778_);
v___x_786_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_isNatOrInt(v_arg_785_);
lean_dec_ref(v_arg_785_);
return v___x_786_;
}
}
}
else
{
lean_object* v_arg_787_; uint8_t v___x_788_; 
lean_dec_ref(v___x_778_);
v_arg_787_ = lean_ctor_get(v___x_776_, 1);
lean_inc_ref(v_arg_787_);
lean_dec_ref(v___x_776_);
v___x_788_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_isNatOrInt(v_arg_787_);
lean_dec_ref(v_arg_787_);
return v___x_788_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_isArithAtom___boxed(lean_object* v_e_789_){
_start:
{
uint8_t v_res_790_; lean_object* v_r_791_; 
v_res_790_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_isArithAtom(v_e_789_);
lean_dec_ref(v_e_789_);
v_r_791_ = lean_box(v_res_790_);
return v_r_791_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_getAtom_x3f___redArg(lean_object* v_e_792_, lean_object* v_a_793_){
_start:
{
lean_object* v___x_798_; 
v___x_798_ = l_Lean_Meta_instantiateMVarsIfMVarApp___redArg(v_e_792_, v_a_793_);
if (lean_obj_tag(v___x_798_) == 0)
{
lean_object* v_a_799_; lean_object* v___x_801_; uint8_t v_isShared_802_; uint8_t v_isSharedCheck_872_; 
v_a_799_ = lean_ctor_get(v___x_798_, 0);
v_isSharedCheck_872_ = !lean_is_exclusive(v___x_798_);
if (v_isSharedCheck_872_ == 0)
{
v___x_801_ = v___x_798_;
v_isShared_802_ = v_isSharedCheck_872_;
goto v_resetjp_800_;
}
else
{
lean_inc(v_a_799_);
lean_dec(v___x_798_);
v___x_801_ = lean_box(0);
v_isShared_802_ = v_isSharedCheck_872_;
goto v_resetjp_800_;
}
v_resetjp_800_:
{
lean_object* v___x_803_; uint8_t v___x_804_; 
v___x_803_ = l_Lean_Expr_cleanupAnnotations(v_a_799_);
lean_dec(v_a_799_);
v___x_804_ = l_Lean_Expr_isApp(v___x_803_);
if (v___x_804_ == 0)
{
lean_dec_ref(v___x_803_);
lean_del_object(v___x_801_);
goto v___jp_795_;
}
else
{
lean_object* v___x_805_; uint8_t v___x_806_; 
v___x_805_ = l_Lean_Expr_appFnCleanup___redArg(v___x_803_);
v___x_806_ = l_Lean_Expr_isApp(v___x_805_);
if (v___x_806_ == 0)
{
lean_dec_ref(v___x_805_);
lean_dec_ref(v___x_803_);
lean_del_object(v___x_801_);
goto v___jp_795_;
}
else
{
lean_object* v___x_807_; uint8_t v___x_808_; 
v___x_807_ = l_Lean_Expr_appFnCleanup___redArg(v___x_805_);
v___x_808_ = l_Lean_Expr_isApp(v___x_807_);
if (v___x_808_ == 0)
{
lean_dec_ref(v___x_807_);
lean_dec_ref(v___x_805_);
lean_dec_ref(v___x_803_);
lean_del_object(v___x_801_);
goto v___jp_795_;
}
else
{
lean_object* v_arg_809_; lean_object* v_arg_810_; lean_object* v_arg_811_; lean_object* v___x_812_; lean_object* v___x_813_; uint8_t v___x_814_; 
v_arg_809_ = lean_ctor_get(v___x_803_, 1);
lean_inc_ref(v_arg_809_);
lean_dec_ref(v___x_803_);
v_arg_810_ = lean_ctor_get(v___x_805_, 1);
lean_inc_ref(v_arg_810_);
lean_dec_ref(v___x_805_);
v_arg_811_ = lean_ctor_get(v___x_807_, 1);
lean_inc_ref(v_arg_811_);
v___x_812_ = l_Lean_Expr_appFnCleanup___redArg(v___x_807_);
lean_dec_ref(v___x_807_);
v___x_813_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_isArithAtom___closed__1));
v___x_814_ = l_Lean_Expr_isConstOf(v___x_812_, v___x_813_);
if (v___x_814_ == 0)
{
uint8_t v___x_815_; 
v___x_815_ = l_Lean_Expr_isApp(v___x_812_);
if (v___x_815_ == 0)
{
lean_dec_ref(v___x_812_);
lean_dec_ref(v_arg_811_);
lean_dec_ref(v_arg_810_);
lean_dec_ref(v_arg_809_);
lean_del_object(v___x_801_);
goto v___jp_795_;
}
else
{
lean_object* v___x_816_; lean_object* v___x_817_; uint8_t v___x_818_; 
v___x_816_ = l_Lean_Expr_appFnCleanup___redArg(v___x_812_);
v___x_817_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_isArithAtom___closed__4));
v___x_818_ = l_Lean_Expr_isConstOf(v___x_816_, v___x_817_);
lean_dec_ref(v___x_816_);
if (v___x_818_ == 0)
{
lean_dec_ref(v___x_812_);
lean_dec_ref(v_arg_811_);
lean_dec_ref(v_arg_810_);
lean_dec_ref(v_arg_809_);
lean_del_object(v___x_801_);
goto v___jp_795_;
}
else
{
lean_object* v_arg_819_; uint8_t v___x_820_; 
v_arg_819_ = lean_ctor_get(v___x_812_, 1);
lean_inc_ref(v_arg_819_);
lean_dec_ref(v___x_812_);
v___x_820_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_isNatOrInt(v_arg_819_);
if (v___x_820_ == 0)
{
lean_object* v___x_821_; lean_object* v___x_823_; 
lean_dec_ref(v_arg_819_);
lean_dec_ref(v_arg_811_);
lean_dec_ref(v_arg_810_);
lean_dec_ref(v_arg_809_);
v___x_821_ = lean_box(0);
if (v_isShared_802_ == 0)
{
lean_ctor_set(v___x_801_, 0, v___x_821_);
v___x_823_ = v___x_801_;
goto v_reusejp_822_;
}
else
{
lean_object* v_reuseFailAlloc_824_; 
v_reuseFailAlloc_824_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_824_, 0, v___x_821_);
v___x_823_ = v_reuseFailAlloc_824_;
goto v_reusejp_822_;
}
v_reusejp_822_:
{
return v___x_823_;
}
}
else
{
lean_object* v___x_825_; uint8_t v___x_826_; uint8_t v_____do__lift_828_; 
v___x_825_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_isNatOrInt___closed__1));
v___x_826_ = l_Lean_Expr_isConstOf(v_arg_819_, v___x_825_);
lean_dec_ref(v_arg_819_);
if (v___x_826_ == 0)
{
lean_object* v___x_838_; 
v___x_838_ = l_Lean_Meta_Structural_isInstLEInt___redArg(v_arg_811_, v_a_793_);
if (lean_obj_tag(v___x_838_) == 0)
{
lean_object* v_a_839_; uint8_t v___x_840_; 
v_a_839_ = lean_ctor_get(v___x_838_, 0);
lean_inc(v_a_839_);
lean_dec_ref_known(v___x_838_, 1);
v___x_840_ = lean_unbox(v_a_839_);
lean_dec(v_a_839_);
v_____do__lift_828_ = v___x_840_;
goto v___jp_827_;
}
else
{
lean_object* v_a_841_; lean_object* v___x_843_; uint8_t v_isShared_844_; uint8_t v_isSharedCheck_848_; 
lean_dec_ref(v_arg_810_);
lean_dec_ref(v_arg_809_);
lean_del_object(v___x_801_);
v_a_841_ = lean_ctor_get(v___x_838_, 0);
v_isSharedCheck_848_ = !lean_is_exclusive(v___x_838_);
if (v_isSharedCheck_848_ == 0)
{
v___x_843_ = v___x_838_;
v_isShared_844_ = v_isSharedCheck_848_;
goto v_resetjp_842_;
}
else
{
lean_inc(v_a_841_);
lean_dec(v___x_838_);
v___x_843_ = lean_box(0);
v_isShared_844_ = v_isSharedCheck_848_;
goto v_resetjp_842_;
}
v_resetjp_842_:
{
lean_object* v___x_846_; 
if (v_isShared_844_ == 0)
{
v___x_846_ = v___x_843_;
goto v_reusejp_845_;
}
else
{
lean_object* v_reuseFailAlloc_847_; 
v_reuseFailAlloc_847_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_847_, 0, v_a_841_);
v___x_846_ = v_reuseFailAlloc_847_;
goto v_reusejp_845_;
}
v_reusejp_845_:
{
return v___x_846_;
}
}
}
}
else
{
lean_object* v___x_849_; 
v___x_849_ = l_Lean_Meta_Structural_isInstLENat___redArg(v_arg_811_, v_a_793_);
if (lean_obj_tag(v___x_849_) == 0)
{
lean_object* v_a_850_; uint8_t v___x_851_; 
v_a_850_ = lean_ctor_get(v___x_849_, 0);
lean_inc(v_a_850_);
lean_dec_ref_known(v___x_849_, 1);
v___x_851_ = lean_unbox(v_a_850_);
lean_dec(v_a_850_);
v_____do__lift_828_ = v___x_851_;
goto v___jp_827_;
}
else
{
lean_object* v_a_852_; lean_object* v___x_854_; uint8_t v_isShared_855_; uint8_t v_isSharedCheck_859_; 
lean_dec_ref(v_arg_810_);
lean_dec_ref(v_arg_809_);
lean_del_object(v___x_801_);
v_a_852_ = lean_ctor_get(v___x_849_, 0);
v_isSharedCheck_859_ = !lean_is_exclusive(v___x_849_);
if (v_isSharedCheck_859_ == 0)
{
v___x_854_ = v___x_849_;
v_isShared_855_ = v_isSharedCheck_859_;
goto v_resetjp_853_;
}
else
{
lean_inc(v_a_852_);
lean_dec(v___x_849_);
v___x_854_ = lean_box(0);
v_isShared_855_ = v_isSharedCheck_859_;
goto v_resetjp_853_;
}
v_resetjp_853_:
{
lean_object* v___x_857_; 
if (v_isShared_855_ == 0)
{
v___x_857_ = v___x_854_;
goto v_reusejp_856_;
}
else
{
lean_object* v_reuseFailAlloc_858_; 
v_reuseFailAlloc_858_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_858_, 0, v_a_852_);
v___x_857_ = v_reuseFailAlloc_858_;
goto v_reusejp_856_;
}
v_reusejp_856_:
{
return v___x_857_;
}
}
}
}
v___jp_827_:
{
if (v_____do__lift_828_ == 0)
{
lean_object* v___x_829_; lean_object* v___x_831_; 
lean_dec_ref(v_arg_810_);
lean_dec_ref(v_arg_809_);
v___x_829_ = lean_box(0);
if (v_isShared_802_ == 0)
{
lean_ctor_set(v___x_801_, 0, v___x_829_);
v___x_831_ = v___x_801_;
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
else
{
lean_object* v___x_833_; lean_object* v___x_834_; lean_object* v___x_836_; 
v___x_833_ = lean_alloc_ctor(0, 2, 2);
lean_ctor_set(v___x_833_, 0, v_arg_810_);
lean_ctor_set(v___x_833_, 1, v_arg_809_);
lean_ctor_set_uint8(v___x_833_, sizeof(void*)*2, v___x_814_);
lean_ctor_set_uint8(v___x_833_, sizeof(void*)*2 + 1, v___x_826_);
v___x_834_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_834_, 0, v___x_833_);
if (v_isShared_802_ == 0)
{
lean_ctor_set(v___x_801_, 0, v___x_834_);
v___x_836_ = v___x_801_;
goto v_reusejp_835_;
}
else
{
lean_object* v_reuseFailAlloc_837_; 
v_reuseFailAlloc_837_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_837_, 0, v___x_834_);
v___x_836_ = v_reuseFailAlloc_837_;
goto v_reusejp_835_;
}
v_reusejp_835_:
{
return v___x_836_;
}
}
}
}
}
}
}
else
{
uint8_t v___x_860_; 
lean_dec_ref(v___x_812_);
v___x_860_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_isNatOrInt(v_arg_811_);
if (v___x_860_ == 0)
{
lean_object* v___x_861_; lean_object* v___x_863_; 
lean_dec_ref(v_arg_811_);
lean_dec_ref(v_arg_810_);
lean_dec_ref(v_arg_809_);
v___x_861_ = lean_box(0);
if (v_isShared_802_ == 0)
{
lean_ctor_set(v___x_801_, 0, v___x_861_);
v___x_863_ = v___x_801_;
goto v_reusejp_862_;
}
else
{
lean_object* v_reuseFailAlloc_864_; 
v_reuseFailAlloc_864_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_864_, 0, v___x_861_);
v___x_863_ = v_reuseFailAlloc_864_;
goto v_reusejp_862_;
}
v_reusejp_862_:
{
return v___x_863_;
}
}
else
{
lean_object* v___x_865_; uint8_t v___x_866_; lean_object* v___x_867_; lean_object* v___x_868_; lean_object* v___x_870_; 
v___x_865_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_isNatOrInt___closed__1));
v___x_866_ = l_Lean_Expr_isConstOf(v_arg_811_, v___x_865_);
lean_dec_ref(v_arg_811_);
v___x_867_ = lean_alloc_ctor(0, 2, 2);
lean_ctor_set(v___x_867_, 0, v_arg_810_);
lean_ctor_set(v___x_867_, 1, v_arg_809_);
lean_ctor_set_uint8(v___x_867_, sizeof(void*)*2, v___x_814_);
lean_ctor_set_uint8(v___x_867_, sizeof(void*)*2 + 1, v___x_866_);
v___x_868_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_868_, 0, v___x_867_);
if (v_isShared_802_ == 0)
{
lean_ctor_set(v___x_801_, 0, v___x_868_);
v___x_870_ = v___x_801_;
goto v_reusejp_869_;
}
else
{
lean_object* v_reuseFailAlloc_871_; 
v_reuseFailAlloc_871_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_871_, 0, v___x_868_);
v___x_870_ = v_reuseFailAlloc_871_;
goto v_reusejp_869_;
}
v_reusejp_869_:
{
return v___x_870_;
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
lean_object* v_a_873_; lean_object* v___x_875_; uint8_t v_isShared_876_; uint8_t v_isSharedCheck_880_; 
v_a_873_ = lean_ctor_get(v___x_798_, 0);
v_isSharedCheck_880_ = !lean_is_exclusive(v___x_798_);
if (v_isSharedCheck_880_ == 0)
{
v___x_875_ = v___x_798_;
v_isShared_876_ = v_isSharedCheck_880_;
goto v_resetjp_874_;
}
else
{
lean_inc(v_a_873_);
lean_dec(v___x_798_);
v___x_875_ = lean_box(0);
v_isShared_876_ = v_isSharedCheck_880_;
goto v_resetjp_874_;
}
v_resetjp_874_:
{
lean_object* v___x_878_; 
if (v_isShared_876_ == 0)
{
v___x_878_ = v___x_875_;
goto v_reusejp_877_;
}
else
{
lean_object* v_reuseFailAlloc_879_; 
v_reuseFailAlloc_879_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_879_, 0, v_a_873_);
v___x_878_ = v_reuseFailAlloc_879_;
goto v_reusejp_877_;
}
v_reusejp_877_:
{
return v___x_878_;
}
}
}
v___jp_795_:
{
lean_object* v___x_796_; lean_object* v___x_797_; 
v___x_796_ = lean_box(0);
v___x_797_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_797_, 0, v___x_796_);
return v___x_797_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_getAtom_x3f___redArg___boxed(lean_object* v_e_881_, lean_object* v_a_882_, lean_object* v_a_883_){
_start:
{
lean_object* v_res_884_; 
v_res_884_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_getAtom_x3f___redArg(v_e_881_, v_a_882_);
lean_dec(v_a_882_);
return v_res_884_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_getAtom_x3f(lean_object* v_e_885_, lean_object* v_a_886_, lean_object* v_a_887_, lean_object* v_a_888_, lean_object* v_a_889_){
_start:
{
lean_object* v___x_891_; 
v___x_891_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_getAtom_x3f___redArg(v_e_885_, v_a_887_);
return v___x_891_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_getAtom_x3f___boxed(lean_object* v_e_892_, lean_object* v_a_893_, lean_object* v_a_894_, lean_object* v_a_895_, lean_object* v_a_896_, lean_object* v_a_897_){
_start:
{
lean_object* v_res_898_; 
v_res_898_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_getAtom_x3f(v_e_892_, v_a_893_, v_a_894_, v_a_895_, v_a_896_);
lean_dec(v_a_896_);
lean_dec_ref(v_a_895_);
lean_dec(v_a_894_);
lean_dec_ref(v_a_893_);
return v_res_898_;
}
}
LEAN_EXPORT lean_object* l_Nat_cast___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_mkEntry_spec__0(lean_object* v_a_899_){
_start:
{
lean_object* v___x_900_; 
v___x_900_ = lean_nat_to_int(v_a_899_);
return v___x_900_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_mkEntry(lean_object* v_p_901_, lean_object* v_atom_902_, lean_object* v_entries_903_){
_start:
{
lean_object* v_k_904_; lean_object* v___x_905_; lean_object* v_lin_906_; 
v_k_904_ = l_Int_Internal_Linear_Poly_getConst(v_p_901_);
v___x_905_ = lean_int_neg(v_k_904_);
v_lin_906_ = l_Int_Internal_Linear_Poly_addConst(v_p_901_, v___x_905_);
lean_dec(v___x_905_);
if (lean_obj_tag(v_lin_906_) == 0)
{
lean_dec_ref_known(v_lin_906_, 1);
lean_dec(v_k_904_);
lean_dec_ref(v_atom_902_);
return v_entries_903_;
}
else
{
lean_object* v_ordered_907_; lean_object* v___y_909_; 
v_ordered_907_ = lean_ctor_get(v_entries_903_, 0);
if (lean_obj_tag(v_ordered_907_) == 0)
{
lean_object* v_size_913_; 
v_size_913_ = lean_ctor_get(v_ordered_907_, 0);
lean_inc(v_size_913_);
v___y_909_ = v_size_913_;
goto v___jp_908_;
}
else
{
lean_object* v___x_914_; 
v___x_914_ = lean_unsigned_to_nat(0u);
v___y_909_ = v___x_914_;
goto v___jp_908_;
}
v___jp_908_:
{
lean_object* v___x_910_; lean_object* v___x_911_; lean_object* v___x_912_; 
v___x_910_ = lean_nat_to_int(v___y_909_);
v___x_911_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_911_, 0, v_lin_906_);
lean_ctor_set(v___x_911_, 1, v_k_904_);
lean_ctor_set(v___x_911_, 2, v_atom_902_);
v___x_912_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_insertAt(v_entries_903_, v___x_910_, v___x_911_);
return v___x_912_;
}
}
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_atomEntries___closed__0(void){
_start:
{
lean_object* v___x_915_; lean_object* v___x_916_; 
v___x_915_ = lean_unsigned_to_nat(1u);
v___x_916_ = lean_nat_to_int(v___x_915_);
return v___x_916_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_atomEntries___closed__1(void){
_start:
{
lean_object* v___x_917_; lean_object* v___x_918_; 
v___x_917_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_atomEntries___closed__0, &l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_atomEntries___closed__0_once, _init_l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_atomEntries___closed__0);
v___x_918_ = lean_int_neg(v___x_917_);
return v___x_918_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_atomEntries(lean_object* v_gen_930_, lean_object* v_c_931_, lean_object* v_a_932_, lean_object* v_a_933_, lean_object* v_a_934_, lean_object* v_a_935_, lean_object* v_a_936_, lean_object* v_a_937_, lean_object* v_a_938_, lean_object* v_a_939_, lean_object* v_a_940_, lean_object* v_a_941_){
_start:
{
lean_object* v___x_943_; 
v___x_943_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_getAtom_x3f___redArg(v_c_931_, v_a_939_);
if (lean_obj_tag(v___x_943_) == 0)
{
lean_object* v_a_944_; lean_object* v___x_946_; uint8_t v_isShared_947_; uint8_t v_isSharedCheck_1055_; 
v_a_944_ = lean_ctor_get(v___x_943_, 0);
v_isSharedCheck_1055_ = !lean_is_exclusive(v___x_943_);
if (v_isSharedCheck_1055_ == 0)
{
v___x_946_ = v___x_943_;
v_isShared_947_ = v_isSharedCheck_1055_;
goto v_resetjp_945_;
}
else
{
lean_inc(v_a_944_);
lean_dec(v___x_943_);
v___x_946_ = lean_box(0);
v_isShared_947_ = v_isSharedCheck_1055_;
goto v_resetjp_945_;
}
v_resetjp_945_:
{
if (lean_obj_tag(v_a_944_) == 1)
{
lean_object* v_val_948_; lean_object* v___x_950_; uint8_t v_isShared_951_; uint8_t v_isSharedCheck_1050_; 
lean_del_object(v___x_946_);
v_val_948_ = lean_ctor_get(v_a_944_, 0);
v_isSharedCheck_1050_ = !lean_is_exclusive(v_a_944_);
if (v_isSharedCheck_1050_ == 0)
{
v___x_950_ = v_a_944_;
v_isShared_951_ = v_isSharedCheck_1050_;
goto v_resetjp_949_;
}
else
{
lean_inc(v_val_948_);
lean_dec(v_a_944_);
v___x_950_ = lean_box(0);
v_isShared_951_ = v_isSharedCheck_1050_;
goto v_resetjp_949_;
}
v_resetjp_949_:
{
lean_object* v_a_952_; lean_object* v_b_953_; uint8_t v_isEq_954_; uint8_t v_isNat_955_; lean_object* v_fst_957_; lean_object* v_fst_958_; lean_object* v_snd_959_; lean_object* v___y_960_; lean_object* v___y_961_; lean_object* v___y_962_; lean_object* v___y_963_; lean_object* v___y_964_; lean_object* v___y_965_; lean_object* v___y_966_; lean_object* v___y_967_; lean_object* v___y_968_; lean_object* v___y_969_; 
v_a_952_ = lean_ctor_get(v_val_948_, 0);
lean_inc_ref(v_a_952_);
v_b_953_ = lean_ctor_get(v_val_948_, 1);
lean_inc_ref(v_b_953_);
v_isEq_954_ = lean_ctor_get_uint8(v_val_948_, sizeof(void*)*2);
v_isNat_955_ = lean_ctor_get_uint8(v_val_948_, sizeof(void*)*2 + 1);
lean_dec(v_val_948_);
if (v_isNat_955_ == 0)
{
lean_object* v___x_1015_; 
lean_del_object(v___x_950_);
v___x_1015_ = lean_box(0);
v_fst_957_ = v_a_952_;
v_fst_958_ = v_b_953_;
v_snd_959_ = v___x_1015_;
v___y_960_ = v_a_932_;
v___y_961_ = v_a_933_;
v___y_962_ = v_a_934_;
v___y_963_ = v_a_935_;
v___y_964_ = v_a_936_;
v___y_965_ = v_a_937_;
v___y_966_ = v_a_938_;
v___y_967_ = v_a_939_;
v___y_968_ = v_a_940_;
v___y_969_ = v_a_941_;
goto v___jp_956_;
}
else
{
lean_object* v___x_1016_; 
lean_inc_ref(v_a_952_);
v___x_1016_ = l_Lean_Meta_Grind_Arith_Cutsat_natToInt(v_a_952_, v_a_932_, v_a_933_, v_a_934_, v_a_935_, v_a_936_, v_a_937_, v_a_938_, v_a_939_, v_a_940_, v_a_941_);
if (lean_obj_tag(v___x_1016_) == 0)
{
lean_object* v_a_1017_; lean_object* v_fst_1018_; lean_object* v_snd_1019_; lean_object* v___x_1020_; 
v_a_1017_ = lean_ctor_get(v___x_1016_, 0);
lean_inc(v_a_1017_);
lean_dec_ref_known(v___x_1016_, 1);
v_fst_1018_ = lean_ctor_get(v_a_1017_, 0);
lean_inc(v_fst_1018_);
v_snd_1019_ = lean_ctor_get(v_a_1017_, 1);
lean_inc(v_snd_1019_);
lean_dec(v_a_1017_);
lean_inc_ref(v_b_953_);
v___x_1020_ = l_Lean_Meta_Grind_Arith_Cutsat_natToInt(v_b_953_, v_a_932_, v_a_933_, v_a_934_, v_a_935_, v_a_936_, v_a_937_, v_a_938_, v_a_939_, v_a_940_, v_a_941_);
if (lean_obj_tag(v___x_1020_) == 0)
{
lean_object* v_a_1021_; lean_object* v_fst_1022_; lean_object* v_snd_1023_; lean_object* v___y_1025_; 
v_a_1021_ = lean_ctor_get(v___x_1020_, 0);
lean_inc(v_a_1021_);
lean_dec_ref_known(v___x_1020_, 1);
v_fst_1022_ = lean_ctor_get(v_a_1021_, 0);
lean_inc(v_fst_1022_);
v_snd_1023_ = lean_ctor_get(v_a_1021_, 1);
lean_inc(v_snd_1023_);
lean_dec(v_a_1021_);
if (v_isEq_954_ == 0)
{
lean_object* v___x_1032_; 
v___x_1032_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_atomEntries___closed__4));
v___y_1025_ = v___x_1032_;
goto v___jp_1024_;
}
else
{
lean_object* v___x_1033_; 
v___x_1033_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_atomEntries___closed__6));
v___y_1025_ = v___x_1033_;
goto v___jp_1024_;
}
v___jp_1024_:
{
lean_object* v___x_1026_; lean_object* v___x_1027_; lean_object* v___x_1028_; lean_object* v___x_1030_; 
v___x_1026_ = lean_box(0);
lean_inc(v___y_1025_);
v___x_1027_ = l_Lean_mkConst(v___y_1025_, v___x_1026_);
lean_inc(v_fst_1022_);
lean_inc(v_fst_1018_);
v___x_1028_ = l_Lean_mkApp6(v___x_1027_, v_a_952_, v_b_953_, v_fst_1018_, v_fst_1022_, v_snd_1019_, v_snd_1023_);
if (v_isShared_951_ == 0)
{
lean_ctor_set(v___x_950_, 0, v___x_1028_);
v___x_1030_ = v___x_950_;
goto v_reusejp_1029_;
}
else
{
lean_object* v_reuseFailAlloc_1031_; 
v_reuseFailAlloc_1031_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1031_, 0, v___x_1028_);
v___x_1030_ = v_reuseFailAlloc_1031_;
goto v_reusejp_1029_;
}
v_reusejp_1029_:
{
v_fst_957_ = v_fst_1018_;
v_fst_958_ = v_fst_1022_;
v_snd_959_ = v___x_1030_;
v___y_960_ = v_a_932_;
v___y_961_ = v_a_933_;
v___y_962_ = v_a_934_;
v___y_963_ = v_a_935_;
v___y_964_ = v_a_936_;
v___y_965_ = v_a_937_;
v___y_966_ = v_a_938_;
v___y_967_ = v_a_939_;
v___y_968_ = v_a_940_;
v___y_969_ = v_a_941_;
goto v___jp_956_;
}
}
}
else
{
lean_object* v_a_1034_; lean_object* v___x_1036_; uint8_t v_isShared_1037_; uint8_t v_isSharedCheck_1041_; 
lean_dec(v_snd_1019_);
lean_dec(v_fst_1018_);
lean_dec_ref(v_b_953_);
lean_dec_ref(v_a_952_);
lean_del_object(v___x_950_);
lean_dec(v_gen_930_);
v_a_1034_ = lean_ctor_get(v___x_1020_, 0);
v_isSharedCheck_1041_ = !lean_is_exclusive(v___x_1020_);
if (v_isSharedCheck_1041_ == 0)
{
v___x_1036_ = v___x_1020_;
v_isShared_1037_ = v_isSharedCheck_1041_;
goto v_resetjp_1035_;
}
else
{
lean_inc(v_a_1034_);
lean_dec(v___x_1020_);
v___x_1036_ = lean_box(0);
v_isShared_1037_ = v_isSharedCheck_1041_;
goto v_resetjp_1035_;
}
v_resetjp_1035_:
{
lean_object* v___x_1039_; 
if (v_isShared_1037_ == 0)
{
v___x_1039_ = v___x_1036_;
goto v_reusejp_1038_;
}
else
{
lean_object* v_reuseFailAlloc_1040_; 
v_reuseFailAlloc_1040_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1040_, 0, v_a_1034_);
v___x_1039_ = v_reuseFailAlloc_1040_;
goto v_reusejp_1038_;
}
v_reusejp_1038_:
{
return v___x_1039_;
}
}
}
}
else
{
lean_object* v_a_1042_; lean_object* v___x_1044_; uint8_t v_isShared_1045_; uint8_t v_isSharedCheck_1049_; 
lean_dec_ref(v_b_953_);
lean_dec_ref(v_a_952_);
lean_del_object(v___x_950_);
lean_dec(v_gen_930_);
v_a_1042_ = lean_ctor_get(v___x_1016_, 0);
v_isSharedCheck_1049_ = !lean_is_exclusive(v___x_1016_);
if (v_isSharedCheck_1049_ == 0)
{
v___x_1044_ = v___x_1016_;
v_isShared_1045_ = v_isSharedCheck_1049_;
goto v_resetjp_1043_;
}
else
{
lean_inc(v_a_1042_);
lean_dec(v___x_1016_);
v___x_1044_ = lean_box(0);
v_isShared_1045_ = v_isSharedCheck_1049_;
goto v_resetjp_1043_;
}
v_resetjp_1043_:
{
lean_object* v___x_1047_; 
if (v_isShared_1045_ == 0)
{
v___x_1047_ = v___x_1044_;
goto v_reusejp_1046_;
}
else
{
lean_object* v_reuseFailAlloc_1048_; 
v_reuseFailAlloc_1048_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1048_, 0, v_a_1042_);
v___x_1047_ = v_reuseFailAlloc_1048_;
goto v_reusejp_1046_;
}
v_reusejp_1046_:
{
return v___x_1047_;
}
}
}
}
v___jp_956_:
{
lean_object* v___x_970_; 
lean_inc(v_gen_930_);
v___x_970_ = l_Lean_Meta_Grind_Arith_Cutsat_toLinearExpr(v_fst_957_, v_gen_930_, v___y_960_, v___y_961_, v___y_962_, v___y_963_, v___y_964_, v___y_965_, v___y_966_, v___y_967_, v___y_968_, v___y_969_);
if (lean_obj_tag(v___x_970_) == 0)
{
lean_object* v_a_971_; lean_object* v___x_972_; 
v_a_971_ = lean_ctor_get(v___x_970_, 0);
lean_inc(v_a_971_);
lean_dec_ref_known(v___x_970_, 1);
v___x_972_ = l_Lean_Meta_Grind_Arith_Cutsat_toLinearExpr(v_fst_958_, v_gen_930_, v___y_960_, v___y_961_, v___y_962_, v___y_963_, v___y_964_, v___y_965_, v___y_966_, v___y_967_, v___y_968_, v___y_969_);
if (lean_obj_tag(v___x_972_) == 0)
{
lean_object* v_a_973_; lean_object* v___x_975_; uint8_t v_isShared_976_; uint8_t v_isSharedCheck_998_; 
v_a_973_ = lean_ctor_get(v___x_972_, 0);
v_isSharedCheck_998_ = !lean_is_exclusive(v___x_972_);
if (v_isSharedCheck_998_ == 0)
{
v___x_975_ = v___x_972_;
v_isShared_976_ = v_isSharedCheck_998_;
goto v_resetjp_974_;
}
else
{
lean_inc(v_a_973_);
lean_dec(v___x_972_);
v___x_975_ = lean_box(0);
v_isShared_976_ = v_isSharedCheck_998_;
goto v_resetjp_974_;
}
v_resetjp_974_:
{
lean_object* v___x_977_; lean_object* v___x_978_; 
lean_inc(v_a_973_);
lean_inc(v_a_971_);
v___x_977_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_977_, 0, v_a_971_);
lean_ctor_set(v___x_977_, 1, v_a_973_);
v___x_978_ = l_Int_Internal_Linear_Expr_norm(v___x_977_);
lean_dec_ref_known(v___x_977_, 2);
if (v_isEq_954_ == 0)
{
uint8_t v___x_979_; lean_object* v___x_980_; lean_object* v___x_981_; lean_object* v___x_982_; lean_object* v___x_984_; 
v___x_979_ = 0;
v___x_980_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_980_, 0, v_snd_959_);
lean_ctor_set(v___x_980_, 1, v_a_971_);
lean_ctor_set(v___x_980_, 2, v_a_973_);
lean_ctor_set_uint8(v___x_980_, sizeof(void*)*3, v___x_979_);
v___x_981_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_Cutsat_instInhabitedBounds_default___closed__2, &l_Lean_Meta_Grind_Arith_Cutsat_instInhabitedBounds_default___closed__2_once, _init_l_Lean_Meta_Grind_Arith_Cutsat_instInhabitedBounds_default___closed__2);
v___x_982_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_mkEntry(v___x_978_, v___x_980_, v___x_981_);
if (v_isShared_976_ == 0)
{
lean_ctor_set(v___x_975_, 0, v___x_982_);
v___x_984_ = v___x_975_;
goto v_reusejp_983_;
}
else
{
lean_object* v_reuseFailAlloc_985_; 
v_reuseFailAlloc_985_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_985_, 0, v___x_982_);
v___x_984_ = v_reuseFailAlloc_985_;
goto v_reusejp_983_;
}
v_reusejp_983_:
{
return v___x_984_;
}
}
else
{
lean_object* v___x_986_; lean_object* v___x_987_; uint8_t v___x_988_; lean_object* v___x_989_; uint8_t v___x_990_; lean_object* v___x_991_; lean_object* v___x_992_; lean_object* v___x_993_; lean_object* v___x_994_; lean_object* v___x_996_; 
v___x_986_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_atomEntries___closed__1, &l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_atomEntries___closed__1_once, _init_l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_atomEntries___closed__1);
lean_inc_ref(v___x_978_);
v___x_987_ = l_Int_Internal_Linear_Poly_mul(v___x_978_, v___x_986_);
v___x_988_ = 2;
lean_inc(v_a_973_);
lean_inc(v_a_971_);
lean_inc(v_snd_959_);
v___x_989_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_989_, 0, v_snd_959_);
lean_ctor_set(v___x_989_, 1, v_a_971_);
lean_ctor_set(v___x_989_, 2, v_a_973_);
lean_ctor_set_uint8(v___x_989_, sizeof(void*)*3, v___x_988_);
v___x_990_ = 1;
v___x_991_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_991_, 0, v_snd_959_);
lean_ctor_set(v___x_991_, 1, v_a_971_);
lean_ctor_set(v___x_991_, 2, v_a_973_);
lean_ctor_set_uint8(v___x_991_, sizeof(void*)*3, v___x_990_);
v___x_992_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_Cutsat_instInhabitedBounds_default___closed__2, &l_Lean_Meta_Grind_Arith_Cutsat_instInhabitedBounds_default___closed__2_once, _init_l_Lean_Meta_Grind_Arith_Cutsat_instInhabitedBounds_default___closed__2);
v___x_993_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_mkEntry(v___x_978_, v___x_991_, v___x_992_);
v___x_994_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_mkEntry(v___x_987_, v___x_989_, v___x_993_);
if (v_isShared_976_ == 0)
{
lean_ctor_set(v___x_975_, 0, v___x_994_);
v___x_996_ = v___x_975_;
goto v_reusejp_995_;
}
else
{
lean_object* v_reuseFailAlloc_997_; 
v_reuseFailAlloc_997_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_997_, 0, v___x_994_);
v___x_996_ = v_reuseFailAlloc_997_;
goto v_reusejp_995_;
}
v_reusejp_995_:
{
return v___x_996_;
}
}
}
}
else
{
lean_object* v_a_999_; lean_object* v___x_1001_; uint8_t v_isShared_1002_; uint8_t v_isSharedCheck_1006_; 
lean_dec(v_a_971_);
lean_dec(v_snd_959_);
v_a_999_ = lean_ctor_get(v___x_972_, 0);
v_isSharedCheck_1006_ = !lean_is_exclusive(v___x_972_);
if (v_isSharedCheck_1006_ == 0)
{
v___x_1001_ = v___x_972_;
v_isShared_1002_ = v_isSharedCheck_1006_;
goto v_resetjp_1000_;
}
else
{
lean_inc(v_a_999_);
lean_dec(v___x_972_);
v___x_1001_ = lean_box(0);
v_isShared_1002_ = v_isSharedCheck_1006_;
goto v_resetjp_1000_;
}
v_resetjp_1000_:
{
lean_object* v___x_1004_; 
if (v_isShared_1002_ == 0)
{
v___x_1004_ = v___x_1001_;
goto v_reusejp_1003_;
}
else
{
lean_object* v_reuseFailAlloc_1005_; 
v_reuseFailAlloc_1005_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1005_, 0, v_a_999_);
v___x_1004_ = v_reuseFailAlloc_1005_;
goto v_reusejp_1003_;
}
v_reusejp_1003_:
{
return v___x_1004_;
}
}
}
}
else
{
lean_object* v_a_1007_; lean_object* v___x_1009_; uint8_t v_isShared_1010_; uint8_t v_isSharedCheck_1014_; 
lean_dec(v_snd_959_);
lean_dec_ref(v_fst_958_);
lean_dec(v_gen_930_);
v_a_1007_ = lean_ctor_get(v___x_970_, 0);
v_isSharedCheck_1014_ = !lean_is_exclusive(v___x_970_);
if (v_isSharedCheck_1014_ == 0)
{
v___x_1009_ = v___x_970_;
v_isShared_1010_ = v_isSharedCheck_1014_;
goto v_resetjp_1008_;
}
else
{
lean_inc(v_a_1007_);
lean_dec(v___x_970_);
v___x_1009_ = lean_box(0);
v_isShared_1010_ = v_isSharedCheck_1014_;
goto v_resetjp_1008_;
}
v_resetjp_1008_:
{
lean_object* v___x_1012_; 
if (v_isShared_1010_ == 0)
{
v___x_1012_ = v___x_1009_;
goto v_reusejp_1011_;
}
else
{
lean_object* v_reuseFailAlloc_1013_; 
v_reuseFailAlloc_1013_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1013_, 0, v_a_1007_);
v___x_1012_ = v_reuseFailAlloc_1013_;
goto v_reusejp_1011_;
}
v_reusejp_1011_:
{
return v___x_1012_;
}
}
}
}
}
}
else
{
lean_object* v___x_1051_; lean_object* v___x_1053_; 
lean_dec(v_a_944_);
lean_dec(v_gen_930_);
v___x_1051_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_Cutsat_instInhabitedBounds_default___closed__2, &l_Lean_Meta_Grind_Arith_Cutsat_instInhabitedBounds_default___closed__2_once, _init_l_Lean_Meta_Grind_Arith_Cutsat_instInhabitedBounds_default___closed__2);
if (v_isShared_947_ == 0)
{
lean_ctor_set(v___x_946_, 0, v___x_1051_);
v___x_1053_ = v___x_946_;
goto v_reusejp_1052_;
}
else
{
lean_object* v_reuseFailAlloc_1054_; 
v_reuseFailAlloc_1054_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1054_, 0, v___x_1051_);
v___x_1053_ = v_reuseFailAlloc_1054_;
goto v_reusejp_1052_;
}
v_reusejp_1052_:
{
return v___x_1053_;
}
}
}
}
else
{
lean_object* v_a_1056_; lean_object* v___x_1058_; uint8_t v_isShared_1059_; uint8_t v_isSharedCheck_1063_; 
lean_dec(v_gen_930_);
v_a_1056_ = lean_ctor_get(v___x_943_, 0);
v_isSharedCheck_1063_ = !lean_is_exclusive(v___x_943_);
if (v_isSharedCheck_1063_ == 0)
{
v___x_1058_ = v___x_943_;
v_isShared_1059_ = v_isSharedCheck_1063_;
goto v_resetjp_1057_;
}
else
{
lean_inc(v_a_1056_);
lean_dec(v___x_943_);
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
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_atomEntries___boxed(lean_object* v_gen_1064_, lean_object* v_c_1065_, lean_object* v_a_1066_, lean_object* v_a_1067_, lean_object* v_a_1068_, lean_object* v_a_1069_, lean_object* v_a_1070_, lean_object* v_a_1071_, lean_object* v_a_1072_, lean_object* v_a_1073_, lean_object* v_a_1074_, lean_object* v_a_1075_, lean_object* v_a_1076_){
_start:
{
lean_object* v_res_1077_; 
v_res_1077_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_atomEntries(v_gen_1064_, v_c_1065_, v_a_1066_, v_a_1067_, v_a_1068_, v_a_1069_, v_a_1070_, v_a_1071_, v_a_1072_, v_a_1073_, v_a_1074_, v_a_1075_);
lean_dec(v_a_1075_);
lean_dec_ref(v_a_1074_);
lean_dec(v_a_1073_);
lean_dec_ref(v_a_1072_);
lean_dec(v_a_1071_);
lean_dec_ref(v_a_1070_);
lean_dec(v_a_1069_);
lean_dec_ref(v_a_1068_);
lean_dec(v_a_1067_);
lean_dec(v_a_1066_);
return v_res_1077_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_modify___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_andBounds_spec__1(lean_object* v_b_1078_, lean_object* v_k_1079_, lean_object* v_t_1080_){
_start:
{
if (lean_obj_tag(v_t_1080_) == 0)
{
lean_object* v_size_1081_; lean_object* v_k_1082_; lean_object* v_v_1083_; lean_object* v_l_1084_; lean_object* v_r_1085_; lean_object* v___x_1087_; uint8_t v_isShared_1088_; uint8_t v_isSharedCheck_1108_; 
v_size_1081_ = lean_ctor_get(v_t_1080_, 0);
v_k_1082_ = lean_ctor_get(v_t_1080_, 1);
v_v_1083_ = lean_ctor_get(v_t_1080_, 2);
v_l_1084_ = lean_ctor_get(v_t_1080_, 3);
v_r_1085_ = lean_ctor_get(v_t_1080_, 4);
v_isSharedCheck_1108_ = !lean_is_exclusive(v_t_1080_);
if (v_isSharedCheck_1108_ == 0)
{
v___x_1087_ = v_t_1080_;
v_isShared_1088_ = v_isSharedCheck_1108_;
goto v_resetjp_1086_;
}
else
{
lean_inc(v_r_1085_);
lean_inc(v_l_1084_);
lean_inc(v_v_1083_);
lean_inc(v_k_1082_);
lean_inc(v_size_1081_);
lean_dec(v_t_1080_);
v___x_1087_ = lean_box(0);
v_isShared_1088_ = v_isSharedCheck_1108_;
goto v_resetjp_1086_;
}
v_resetjp_1086_:
{
uint8_t v___x_1089_; 
v___x_1089_ = lean_int_dec_lt(v_k_1079_, v_k_1082_);
if (v___x_1089_ == 0)
{
uint8_t v___x_1090_; 
v___x_1090_ = lean_int_dec_eq(v_k_1079_, v_k_1082_);
if (v___x_1090_ == 0)
{
lean_object* v___x_1091_; lean_object* v___x_1093_; 
v___x_1091_ = l_Std_DTreeMap_Internal_Impl_Const_modify___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_andBounds_spec__1(v_b_1078_, v_k_1079_, v_r_1085_);
if (v_isShared_1088_ == 0)
{
lean_ctor_set(v___x_1087_, 4, v___x_1091_);
v___x_1093_ = v___x_1087_;
goto v_reusejp_1092_;
}
else
{
lean_object* v_reuseFailAlloc_1094_; 
v_reuseFailAlloc_1094_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1094_, 0, v_size_1081_);
lean_ctor_set(v_reuseFailAlloc_1094_, 1, v_k_1082_);
lean_ctor_set(v_reuseFailAlloc_1094_, 2, v_v_1083_);
lean_ctor_set(v_reuseFailAlloc_1094_, 3, v_l_1084_);
lean_ctor_set(v_reuseFailAlloc_1094_, 4, v___x_1091_);
v___x_1093_ = v_reuseFailAlloc_1094_;
goto v_reusejp_1092_;
}
v_reusejp_1092_:
{
return v___x_1093_;
}
}
else
{
lean_object* v_k_1095_; lean_object* v_k_1096_; uint8_t v___x_1097_; 
lean_dec(v_k_1082_);
v_k_1095_ = lean_ctor_get(v_v_1083_, 1);
v_k_1096_ = lean_ctor_get(v_b_1078_, 1);
v___x_1097_ = lean_int_dec_lt(v_k_1095_, v_k_1096_);
if (v___x_1097_ == 0)
{
lean_object* v___x_1099_; 
lean_dec_ref(v_b_1078_);
if (v_isShared_1088_ == 0)
{
lean_ctor_set(v___x_1087_, 1, v_k_1079_);
v___x_1099_ = v___x_1087_;
goto v_reusejp_1098_;
}
else
{
lean_object* v_reuseFailAlloc_1100_; 
v_reuseFailAlloc_1100_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1100_, 0, v_size_1081_);
lean_ctor_set(v_reuseFailAlloc_1100_, 1, v_k_1079_);
lean_ctor_set(v_reuseFailAlloc_1100_, 2, v_v_1083_);
lean_ctor_set(v_reuseFailAlloc_1100_, 3, v_l_1084_);
lean_ctor_set(v_reuseFailAlloc_1100_, 4, v_r_1085_);
v___x_1099_ = v_reuseFailAlloc_1100_;
goto v_reusejp_1098_;
}
v_reusejp_1098_:
{
return v___x_1099_;
}
}
else
{
lean_object* v___x_1102_; 
lean_dec(v_v_1083_);
if (v_isShared_1088_ == 0)
{
lean_ctor_set(v___x_1087_, 2, v_b_1078_);
lean_ctor_set(v___x_1087_, 1, v_k_1079_);
v___x_1102_ = v___x_1087_;
goto v_reusejp_1101_;
}
else
{
lean_object* v_reuseFailAlloc_1103_; 
v_reuseFailAlloc_1103_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1103_, 0, v_size_1081_);
lean_ctor_set(v_reuseFailAlloc_1103_, 1, v_k_1079_);
lean_ctor_set(v_reuseFailAlloc_1103_, 2, v_b_1078_);
lean_ctor_set(v_reuseFailAlloc_1103_, 3, v_l_1084_);
lean_ctor_set(v_reuseFailAlloc_1103_, 4, v_r_1085_);
v___x_1102_ = v_reuseFailAlloc_1103_;
goto v_reusejp_1101_;
}
v_reusejp_1101_:
{
return v___x_1102_;
}
}
}
}
else
{
lean_object* v___x_1104_; lean_object* v___x_1106_; 
v___x_1104_ = l_Std_DTreeMap_Internal_Impl_Const_modify___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_andBounds_spec__1(v_b_1078_, v_k_1079_, v_l_1084_);
if (v_isShared_1088_ == 0)
{
lean_ctor_set(v___x_1087_, 3, v___x_1104_);
v___x_1106_ = v___x_1087_;
goto v_reusejp_1105_;
}
else
{
lean_object* v_reuseFailAlloc_1107_; 
v_reuseFailAlloc_1107_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1107_, 0, v_size_1081_);
lean_ctor_set(v_reuseFailAlloc_1107_, 1, v_k_1082_);
lean_ctor_set(v_reuseFailAlloc_1107_, 2, v_v_1083_);
lean_ctor_set(v_reuseFailAlloc_1107_, 3, v___x_1104_);
lean_ctor_set(v_reuseFailAlloc_1107_, 4, v_r_1085_);
v___x_1106_ = v_reuseFailAlloc_1107_;
goto v_reusejp_1105_;
}
v_reusejp_1105_:
{
return v___x_1106_;
}
}
}
}
else
{
lean_dec(v_k_1079_);
lean_dec_ref(v_b_1078_);
return v_t_1080_;
}
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_andBounds_spec__3_spec__3___closed__0(void){
_start:
{
lean_object* v___x_1109_; lean_object* v___x_1110_; 
v___x_1109_ = lean_unsigned_to_nat(0u);
v___x_1110_ = lean_nat_to_int(v___x_1109_);
return v___x_1110_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_andBounds_spec__3_spec__3(lean_object* v_init_1111_, lean_object* v_x_1112_){
_start:
{
if (lean_obj_tag(v_x_1112_) == 0)
{
lean_object* v_v_1113_; lean_object* v_l_1114_; lean_object* v_r_1115_; lean_object* v___x_1116_; lean_object* v_ordered_1117_; lean_object* v_index_1118_; lean_object* v_lin_1119_; lean_object* v___x_1120_; 
v_v_1113_ = lean_ctor_get(v_x_1112_, 2);
lean_inc(v_v_1113_);
v_l_1114_ = lean_ctor_get(v_x_1112_, 3);
lean_inc(v_l_1114_);
v_r_1115_ = lean_ctor_get(v_x_1112_, 4);
lean_inc(v_r_1115_);
lean_dec_ref_known(v_x_1112_, 5);
v___x_1116_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_andBounds_spec__3_spec__3(v_init_1111_, v_l_1114_);
v_ordered_1117_ = lean_ctor_get(v___x_1116_, 0);
v_index_1118_ = lean_ctor_get(v___x_1116_, 1);
v_lin_1119_ = lean_ctor_get(v_v_1113_, 0);
v___x_1120_ = l_Lean_PersistentHashMap_find_x3f___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_find_x3f_spec__0___redArg(v_index_1118_, v_lin_1119_);
if (lean_obj_tag(v___x_1120_) == 1)
{
lean_object* v___x_1122_; uint8_t v_isShared_1123_; uint8_t v_isSharedCheck_1130_; 
lean_inc_ref(v_index_1118_);
lean_inc(v_ordered_1117_);
v_isSharedCheck_1130_ = !lean_is_exclusive(v___x_1116_);
if (v_isSharedCheck_1130_ == 0)
{
lean_object* v_unused_1131_; lean_object* v_unused_1132_; 
v_unused_1131_ = lean_ctor_get(v___x_1116_, 1);
lean_dec(v_unused_1131_);
v_unused_1132_ = lean_ctor_get(v___x_1116_, 0);
lean_dec(v_unused_1132_);
v___x_1122_ = v___x_1116_;
v_isShared_1123_ = v_isSharedCheck_1130_;
goto v_resetjp_1121_;
}
else
{
lean_dec(v___x_1116_);
v___x_1122_ = lean_box(0);
v_isShared_1123_ = v_isSharedCheck_1130_;
goto v_resetjp_1121_;
}
v_resetjp_1121_:
{
lean_object* v_val_1124_; lean_object* v___x_1125_; lean_object* v___x_1127_; 
v_val_1124_ = lean_ctor_get(v___x_1120_, 0);
lean_inc(v_val_1124_);
lean_dec_ref_known(v___x_1120_, 1);
v___x_1125_ = l_Std_DTreeMap_Internal_Impl_Const_modify___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_andBounds_spec__1(v_v_1113_, v_val_1124_, v_ordered_1117_);
if (v_isShared_1123_ == 0)
{
lean_ctor_set(v___x_1122_, 0, v___x_1125_);
v___x_1127_ = v___x_1122_;
goto v_reusejp_1126_;
}
else
{
lean_object* v_reuseFailAlloc_1129_; 
v_reuseFailAlloc_1129_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1129_, 0, v___x_1125_);
lean_ctor_set(v_reuseFailAlloc_1129_, 1, v_index_1118_);
v___x_1127_ = v_reuseFailAlloc_1129_;
goto v_reusejp_1126_;
}
v_reusejp_1126_:
{
v_init_1111_ = v___x_1127_;
v_x_1112_ = v_r_1115_;
goto _start;
}
}
}
else
{
lean_object* v___x_1133_; lean_object* v___x_1134_; lean_object* v___x_1135_; lean_object* v___x_1136_; lean_object* v___x_1137_; 
lean_dec(v___x_1120_);
v___x_1133_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_andBounds_spec__3_spec__3___closed__0, &l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_andBounds_spec__3_spec__3___closed__0_once, _init_l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_andBounds_spec__3_spec__3___closed__0);
v___x_1134_ = l_Std_DTreeMap_Internal_Impl_maxKeyD___redArg(v_ordered_1117_, v___x_1133_);
v___x_1135_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_atomEntries___closed__0, &l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_atomEntries___closed__0_once, _init_l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_atomEntries___closed__0);
v___x_1136_ = lean_int_add(v___x_1134_, v___x_1135_);
lean_dec(v___x_1134_);
v___x_1137_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_insertAt(v___x_1116_, v___x_1136_, v_v_1113_);
v_init_1111_ = v___x_1137_;
v_x_1112_ = v_r_1115_;
goto _start;
}
}
else
{
return v_init_1111_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_andBounds_spec__0___redArg(lean_object* v_k_1139_, lean_object* v_t_1140_){
_start:
{
if (lean_obj_tag(v_t_1140_) == 0)
{
lean_object* v_k_1141_; lean_object* v_v_1142_; lean_object* v_l_1143_; lean_object* v_r_1144_; lean_object* v___x_1146_; uint8_t v_isShared_1147_; uint8_t v_isSharedCheck_1799_; 
v_k_1141_ = lean_ctor_get(v_t_1140_, 1);
v_v_1142_ = lean_ctor_get(v_t_1140_, 2);
v_l_1143_ = lean_ctor_get(v_t_1140_, 3);
v_r_1144_ = lean_ctor_get(v_t_1140_, 4);
v_isSharedCheck_1799_ = !lean_is_exclusive(v_t_1140_);
if (v_isSharedCheck_1799_ == 0)
{
lean_object* v_unused_1800_; 
v_unused_1800_ = lean_ctor_get(v_t_1140_, 0);
lean_dec(v_unused_1800_);
v___x_1146_ = v_t_1140_;
v_isShared_1147_ = v_isSharedCheck_1799_;
goto v_resetjp_1145_;
}
else
{
lean_inc(v_r_1144_);
lean_inc(v_l_1143_);
lean_inc(v_v_1142_);
lean_inc(v_k_1141_);
lean_dec(v_t_1140_);
v___x_1146_ = lean_box(0);
v_isShared_1147_ = v_isSharedCheck_1799_;
goto v_resetjp_1145_;
}
v_resetjp_1145_:
{
uint8_t v___x_1148_; 
v___x_1148_ = lean_int_dec_lt(v_k_1139_, v_k_1141_);
if (v___x_1148_ == 0)
{
uint8_t v___x_1149_; 
v___x_1149_ = lean_int_dec_eq(v_k_1139_, v_k_1141_);
if (v___x_1149_ == 0)
{
lean_object* v_impl_1150_; lean_object* v___x_1151_; 
v_impl_1150_ = l_Std_DTreeMap_Internal_Impl_erase___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_andBounds_spec__0___redArg(v_k_1139_, v_r_1144_);
v___x_1151_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_impl_1150_) == 0)
{
if (lean_obj_tag(v_l_1143_) == 0)
{
lean_object* v_size_1152_; lean_object* v_size_1153_; lean_object* v_k_1154_; lean_object* v_v_1155_; lean_object* v_l_1156_; lean_object* v_r_1157_; lean_object* v___x_1158_; lean_object* v___x_1159_; uint8_t v___x_1160_; 
v_size_1152_ = lean_ctor_get(v_impl_1150_, 0);
v_size_1153_ = lean_ctor_get(v_l_1143_, 0);
v_k_1154_ = lean_ctor_get(v_l_1143_, 1);
v_v_1155_ = lean_ctor_get(v_l_1143_, 2);
v_l_1156_ = lean_ctor_get(v_l_1143_, 3);
v_r_1157_ = lean_ctor_get(v_l_1143_, 4);
lean_inc(v_r_1157_);
v___x_1158_ = lean_unsigned_to_nat(3u);
v___x_1159_ = lean_nat_mul(v___x_1158_, v_size_1152_);
v___x_1160_ = lean_nat_dec_lt(v___x_1159_, v_size_1153_);
lean_dec(v___x_1159_);
if (v___x_1160_ == 0)
{
lean_object* v___x_1161_; lean_object* v___x_1162_; lean_object* v___x_1164_; 
lean_dec(v_r_1157_);
v___x_1161_ = lean_nat_add(v___x_1151_, v_size_1153_);
v___x_1162_ = lean_nat_add(v___x_1161_, v_size_1152_);
lean_dec(v___x_1161_);
if (v_isShared_1147_ == 0)
{
lean_ctor_set(v___x_1146_, 4, v_impl_1150_);
lean_ctor_set(v___x_1146_, 0, v___x_1162_);
v___x_1164_ = v___x_1146_;
goto v_reusejp_1163_;
}
else
{
lean_object* v_reuseFailAlloc_1165_; 
v_reuseFailAlloc_1165_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1165_, 0, v___x_1162_);
lean_ctor_set(v_reuseFailAlloc_1165_, 1, v_k_1141_);
lean_ctor_set(v_reuseFailAlloc_1165_, 2, v_v_1142_);
lean_ctor_set(v_reuseFailAlloc_1165_, 3, v_l_1143_);
lean_ctor_set(v_reuseFailAlloc_1165_, 4, v_impl_1150_);
v___x_1164_ = v_reuseFailAlloc_1165_;
goto v_reusejp_1163_;
}
v_reusejp_1163_:
{
return v___x_1164_;
}
}
else
{
lean_object* v___x_1167_; uint8_t v_isShared_1168_; uint8_t v_isSharedCheck_1231_; 
lean_inc(v_l_1156_);
lean_inc(v_v_1155_);
lean_inc(v_k_1154_);
lean_inc(v_size_1153_);
v_isSharedCheck_1231_ = !lean_is_exclusive(v_l_1143_);
if (v_isSharedCheck_1231_ == 0)
{
lean_object* v_unused_1232_; lean_object* v_unused_1233_; lean_object* v_unused_1234_; lean_object* v_unused_1235_; lean_object* v_unused_1236_; 
v_unused_1232_ = lean_ctor_get(v_l_1143_, 4);
lean_dec(v_unused_1232_);
v_unused_1233_ = lean_ctor_get(v_l_1143_, 3);
lean_dec(v_unused_1233_);
v_unused_1234_ = lean_ctor_get(v_l_1143_, 2);
lean_dec(v_unused_1234_);
v_unused_1235_ = lean_ctor_get(v_l_1143_, 1);
lean_dec(v_unused_1235_);
v_unused_1236_ = lean_ctor_get(v_l_1143_, 0);
lean_dec(v_unused_1236_);
v___x_1167_ = v_l_1143_;
v_isShared_1168_ = v_isSharedCheck_1231_;
goto v_resetjp_1166_;
}
else
{
lean_dec(v_l_1143_);
v___x_1167_ = lean_box(0);
v_isShared_1168_ = v_isSharedCheck_1231_;
goto v_resetjp_1166_;
}
v_resetjp_1166_:
{
lean_object* v_size_1169_; lean_object* v_size_1170_; lean_object* v_k_1171_; lean_object* v_v_1172_; lean_object* v_l_1173_; lean_object* v_r_1174_; lean_object* v___x_1175_; lean_object* v___x_1176_; uint8_t v___x_1177_; 
v_size_1169_ = lean_ctor_get(v_l_1156_, 0);
v_size_1170_ = lean_ctor_get(v_r_1157_, 0);
v_k_1171_ = lean_ctor_get(v_r_1157_, 1);
v_v_1172_ = lean_ctor_get(v_r_1157_, 2);
v_l_1173_ = lean_ctor_get(v_r_1157_, 3);
v_r_1174_ = lean_ctor_get(v_r_1157_, 4);
v___x_1175_ = lean_unsigned_to_nat(2u);
v___x_1176_ = lean_nat_mul(v___x_1175_, v_size_1169_);
v___x_1177_ = lean_nat_dec_lt(v_size_1170_, v___x_1176_);
lean_dec(v___x_1176_);
if (v___x_1177_ == 0)
{
lean_object* v___x_1179_; uint8_t v_isShared_1180_; uint8_t v_isSharedCheck_1206_; 
lean_inc(v_r_1174_);
lean_inc(v_l_1173_);
lean_inc(v_v_1172_);
lean_inc(v_k_1171_);
v_isSharedCheck_1206_ = !lean_is_exclusive(v_r_1157_);
if (v_isSharedCheck_1206_ == 0)
{
lean_object* v_unused_1207_; lean_object* v_unused_1208_; lean_object* v_unused_1209_; lean_object* v_unused_1210_; lean_object* v_unused_1211_; 
v_unused_1207_ = lean_ctor_get(v_r_1157_, 4);
lean_dec(v_unused_1207_);
v_unused_1208_ = lean_ctor_get(v_r_1157_, 3);
lean_dec(v_unused_1208_);
v_unused_1209_ = lean_ctor_get(v_r_1157_, 2);
lean_dec(v_unused_1209_);
v_unused_1210_ = lean_ctor_get(v_r_1157_, 1);
lean_dec(v_unused_1210_);
v_unused_1211_ = lean_ctor_get(v_r_1157_, 0);
lean_dec(v_unused_1211_);
v___x_1179_ = v_r_1157_;
v_isShared_1180_ = v_isSharedCheck_1206_;
goto v_resetjp_1178_;
}
else
{
lean_dec(v_r_1157_);
v___x_1179_ = lean_box(0);
v_isShared_1180_ = v_isSharedCheck_1206_;
goto v_resetjp_1178_;
}
v_resetjp_1178_:
{
lean_object* v___x_1181_; lean_object* v___x_1182_; lean_object* v___y_1184_; lean_object* v___y_1185_; lean_object* v___y_1186_; lean_object* v___x_1194_; lean_object* v___y_1196_; 
v___x_1181_ = lean_nat_add(v___x_1151_, v_size_1153_);
lean_dec(v_size_1153_);
v___x_1182_ = lean_nat_add(v___x_1181_, v_size_1152_);
lean_dec(v___x_1181_);
v___x_1194_ = lean_nat_add(v___x_1151_, v_size_1169_);
if (lean_obj_tag(v_l_1173_) == 0)
{
lean_object* v_size_1204_; 
v_size_1204_ = lean_ctor_get(v_l_1173_, 0);
lean_inc(v_size_1204_);
v___y_1196_ = v_size_1204_;
goto v___jp_1195_;
}
else
{
lean_object* v___x_1205_; 
v___x_1205_ = lean_unsigned_to_nat(0u);
v___y_1196_ = v___x_1205_;
goto v___jp_1195_;
}
v___jp_1183_:
{
lean_object* v___x_1187_; lean_object* v___x_1189_; 
v___x_1187_ = lean_nat_add(v___y_1184_, v___y_1186_);
lean_dec(v___y_1186_);
lean_dec(v___y_1184_);
if (v_isShared_1180_ == 0)
{
lean_ctor_set(v___x_1179_, 4, v_impl_1150_);
lean_ctor_set(v___x_1179_, 3, v_r_1174_);
lean_ctor_set(v___x_1179_, 2, v_v_1142_);
lean_ctor_set(v___x_1179_, 1, v_k_1141_);
lean_ctor_set(v___x_1179_, 0, v___x_1187_);
v___x_1189_ = v___x_1179_;
goto v_reusejp_1188_;
}
else
{
lean_object* v_reuseFailAlloc_1193_; 
v_reuseFailAlloc_1193_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1193_, 0, v___x_1187_);
lean_ctor_set(v_reuseFailAlloc_1193_, 1, v_k_1141_);
lean_ctor_set(v_reuseFailAlloc_1193_, 2, v_v_1142_);
lean_ctor_set(v_reuseFailAlloc_1193_, 3, v_r_1174_);
lean_ctor_set(v_reuseFailAlloc_1193_, 4, v_impl_1150_);
v___x_1189_ = v_reuseFailAlloc_1193_;
goto v_reusejp_1188_;
}
v_reusejp_1188_:
{
lean_object* v___x_1191_; 
if (v_isShared_1168_ == 0)
{
lean_ctor_set(v___x_1167_, 4, v___x_1189_);
lean_ctor_set(v___x_1167_, 3, v___y_1185_);
lean_ctor_set(v___x_1167_, 2, v_v_1172_);
lean_ctor_set(v___x_1167_, 1, v_k_1171_);
lean_ctor_set(v___x_1167_, 0, v___x_1182_);
v___x_1191_ = v___x_1167_;
goto v_reusejp_1190_;
}
else
{
lean_object* v_reuseFailAlloc_1192_; 
v_reuseFailAlloc_1192_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1192_, 0, v___x_1182_);
lean_ctor_set(v_reuseFailAlloc_1192_, 1, v_k_1171_);
lean_ctor_set(v_reuseFailAlloc_1192_, 2, v_v_1172_);
lean_ctor_set(v_reuseFailAlloc_1192_, 3, v___y_1185_);
lean_ctor_set(v_reuseFailAlloc_1192_, 4, v___x_1189_);
v___x_1191_ = v_reuseFailAlloc_1192_;
goto v_reusejp_1190_;
}
v_reusejp_1190_:
{
return v___x_1191_;
}
}
}
v___jp_1195_:
{
lean_object* v___x_1197_; lean_object* v___x_1199_; 
v___x_1197_ = lean_nat_add(v___x_1194_, v___y_1196_);
lean_dec(v___y_1196_);
lean_dec(v___x_1194_);
if (v_isShared_1147_ == 0)
{
lean_ctor_set(v___x_1146_, 4, v_l_1173_);
lean_ctor_set(v___x_1146_, 3, v_l_1156_);
lean_ctor_set(v___x_1146_, 2, v_v_1155_);
lean_ctor_set(v___x_1146_, 1, v_k_1154_);
lean_ctor_set(v___x_1146_, 0, v___x_1197_);
v___x_1199_ = v___x_1146_;
goto v_reusejp_1198_;
}
else
{
lean_object* v_reuseFailAlloc_1203_; 
v_reuseFailAlloc_1203_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1203_, 0, v___x_1197_);
lean_ctor_set(v_reuseFailAlloc_1203_, 1, v_k_1154_);
lean_ctor_set(v_reuseFailAlloc_1203_, 2, v_v_1155_);
lean_ctor_set(v_reuseFailAlloc_1203_, 3, v_l_1156_);
lean_ctor_set(v_reuseFailAlloc_1203_, 4, v_l_1173_);
v___x_1199_ = v_reuseFailAlloc_1203_;
goto v_reusejp_1198_;
}
v_reusejp_1198_:
{
lean_object* v___x_1200_; 
v___x_1200_ = lean_nat_add(v___x_1151_, v_size_1152_);
if (lean_obj_tag(v_r_1174_) == 0)
{
lean_object* v_size_1201_; 
v_size_1201_ = lean_ctor_get(v_r_1174_, 0);
lean_inc(v_size_1201_);
v___y_1184_ = v___x_1200_;
v___y_1185_ = v___x_1199_;
v___y_1186_ = v_size_1201_;
goto v___jp_1183_;
}
else
{
lean_object* v___x_1202_; 
v___x_1202_ = lean_unsigned_to_nat(0u);
v___y_1184_ = v___x_1200_;
v___y_1185_ = v___x_1199_;
v___y_1186_ = v___x_1202_;
goto v___jp_1183_;
}
}
}
}
}
else
{
lean_object* v___x_1212_; lean_object* v___x_1213_; lean_object* v___x_1214_; lean_object* v___x_1215_; lean_object* v___x_1217_; 
lean_del_object(v___x_1146_);
v___x_1212_ = lean_nat_add(v___x_1151_, v_size_1153_);
lean_dec(v_size_1153_);
v___x_1213_ = lean_nat_add(v___x_1212_, v_size_1152_);
lean_dec(v___x_1212_);
v___x_1214_ = lean_nat_add(v___x_1151_, v_size_1152_);
v___x_1215_ = lean_nat_add(v___x_1214_, v_size_1170_);
lean_dec(v___x_1214_);
lean_inc_ref(v_impl_1150_);
if (v_isShared_1168_ == 0)
{
lean_ctor_set(v___x_1167_, 4, v_impl_1150_);
lean_ctor_set(v___x_1167_, 3, v_r_1157_);
lean_ctor_set(v___x_1167_, 2, v_v_1142_);
lean_ctor_set(v___x_1167_, 1, v_k_1141_);
lean_ctor_set(v___x_1167_, 0, v___x_1215_);
v___x_1217_ = v___x_1167_;
goto v_reusejp_1216_;
}
else
{
lean_object* v_reuseFailAlloc_1230_; 
v_reuseFailAlloc_1230_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1230_, 0, v___x_1215_);
lean_ctor_set(v_reuseFailAlloc_1230_, 1, v_k_1141_);
lean_ctor_set(v_reuseFailAlloc_1230_, 2, v_v_1142_);
lean_ctor_set(v_reuseFailAlloc_1230_, 3, v_r_1157_);
lean_ctor_set(v_reuseFailAlloc_1230_, 4, v_impl_1150_);
v___x_1217_ = v_reuseFailAlloc_1230_;
goto v_reusejp_1216_;
}
v_reusejp_1216_:
{
lean_object* v___x_1219_; uint8_t v_isShared_1220_; uint8_t v_isSharedCheck_1224_; 
v_isSharedCheck_1224_ = !lean_is_exclusive(v_impl_1150_);
if (v_isSharedCheck_1224_ == 0)
{
lean_object* v_unused_1225_; lean_object* v_unused_1226_; lean_object* v_unused_1227_; lean_object* v_unused_1228_; lean_object* v_unused_1229_; 
v_unused_1225_ = lean_ctor_get(v_impl_1150_, 4);
lean_dec(v_unused_1225_);
v_unused_1226_ = lean_ctor_get(v_impl_1150_, 3);
lean_dec(v_unused_1226_);
v_unused_1227_ = lean_ctor_get(v_impl_1150_, 2);
lean_dec(v_unused_1227_);
v_unused_1228_ = lean_ctor_get(v_impl_1150_, 1);
lean_dec(v_unused_1228_);
v_unused_1229_ = lean_ctor_get(v_impl_1150_, 0);
lean_dec(v_unused_1229_);
v___x_1219_ = v_impl_1150_;
v_isShared_1220_ = v_isSharedCheck_1224_;
goto v_resetjp_1218_;
}
else
{
lean_dec(v_impl_1150_);
v___x_1219_ = lean_box(0);
v_isShared_1220_ = v_isSharedCheck_1224_;
goto v_resetjp_1218_;
}
v_resetjp_1218_:
{
lean_object* v___x_1222_; 
if (v_isShared_1220_ == 0)
{
lean_ctor_set(v___x_1219_, 4, v___x_1217_);
lean_ctor_set(v___x_1219_, 3, v_l_1156_);
lean_ctor_set(v___x_1219_, 2, v_v_1155_);
lean_ctor_set(v___x_1219_, 1, v_k_1154_);
lean_ctor_set(v___x_1219_, 0, v___x_1213_);
v___x_1222_ = v___x_1219_;
goto v_reusejp_1221_;
}
else
{
lean_object* v_reuseFailAlloc_1223_; 
v_reuseFailAlloc_1223_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1223_, 0, v___x_1213_);
lean_ctor_set(v_reuseFailAlloc_1223_, 1, v_k_1154_);
lean_ctor_set(v_reuseFailAlloc_1223_, 2, v_v_1155_);
lean_ctor_set(v_reuseFailAlloc_1223_, 3, v_l_1156_);
lean_ctor_set(v_reuseFailAlloc_1223_, 4, v___x_1217_);
v___x_1222_ = v_reuseFailAlloc_1223_;
goto v_reusejp_1221_;
}
v_reusejp_1221_:
{
return v___x_1222_;
}
}
}
}
}
}
}
else
{
lean_object* v_size_1237_; lean_object* v___x_1238_; lean_object* v___x_1240_; 
v_size_1237_ = lean_ctor_get(v_impl_1150_, 0);
v___x_1238_ = lean_nat_add(v___x_1151_, v_size_1237_);
if (v_isShared_1147_ == 0)
{
lean_ctor_set(v___x_1146_, 4, v_impl_1150_);
lean_ctor_set(v___x_1146_, 0, v___x_1238_);
v___x_1240_ = v___x_1146_;
goto v_reusejp_1239_;
}
else
{
lean_object* v_reuseFailAlloc_1241_; 
v_reuseFailAlloc_1241_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1241_, 0, v___x_1238_);
lean_ctor_set(v_reuseFailAlloc_1241_, 1, v_k_1141_);
lean_ctor_set(v_reuseFailAlloc_1241_, 2, v_v_1142_);
lean_ctor_set(v_reuseFailAlloc_1241_, 3, v_l_1143_);
lean_ctor_set(v_reuseFailAlloc_1241_, 4, v_impl_1150_);
v___x_1240_ = v_reuseFailAlloc_1241_;
goto v_reusejp_1239_;
}
v_reusejp_1239_:
{
return v___x_1240_;
}
}
}
else
{
if (lean_obj_tag(v_l_1143_) == 0)
{
lean_object* v_l_1242_; 
v_l_1242_ = lean_ctor_get(v_l_1143_, 3);
if (lean_obj_tag(v_l_1242_) == 0)
{
lean_object* v_r_1243_; 
lean_inc_ref(v_l_1242_);
v_r_1243_ = lean_ctor_get(v_l_1143_, 4);
lean_inc(v_r_1243_);
if (lean_obj_tag(v_r_1243_) == 0)
{
lean_object* v_size_1244_; lean_object* v_k_1245_; lean_object* v_v_1246_; lean_object* v___x_1248_; uint8_t v_isShared_1249_; uint8_t v_isSharedCheck_1259_; 
v_size_1244_ = lean_ctor_get(v_l_1143_, 0);
v_k_1245_ = lean_ctor_get(v_l_1143_, 1);
v_v_1246_ = lean_ctor_get(v_l_1143_, 2);
v_isSharedCheck_1259_ = !lean_is_exclusive(v_l_1143_);
if (v_isSharedCheck_1259_ == 0)
{
lean_object* v_unused_1260_; lean_object* v_unused_1261_; 
v_unused_1260_ = lean_ctor_get(v_l_1143_, 4);
lean_dec(v_unused_1260_);
v_unused_1261_ = lean_ctor_get(v_l_1143_, 3);
lean_dec(v_unused_1261_);
v___x_1248_ = v_l_1143_;
v_isShared_1249_ = v_isSharedCheck_1259_;
goto v_resetjp_1247_;
}
else
{
lean_inc(v_v_1246_);
lean_inc(v_k_1245_);
lean_inc(v_size_1244_);
lean_dec(v_l_1143_);
v___x_1248_ = lean_box(0);
v_isShared_1249_ = v_isSharedCheck_1259_;
goto v_resetjp_1247_;
}
v_resetjp_1247_:
{
lean_object* v_size_1250_; lean_object* v___x_1251_; lean_object* v___x_1252_; lean_object* v___x_1254_; 
v_size_1250_ = lean_ctor_get(v_r_1243_, 0);
v___x_1251_ = lean_nat_add(v___x_1151_, v_size_1244_);
lean_dec(v_size_1244_);
v___x_1252_ = lean_nat_add(v___x_1151_, v_size_1250_);
if (v_isShared_1249_ == 0)
{
lean_ctor_set(v___x_1248_, 4, v_impl_1150_);
lean_ctor_set(v___x_1248_, 3, v_r_1243_);
lean_ctor_set(v___x_1248_, 2, v_v_1142_);
lean_ctor_set(v___x_1248_, 1, v_k_1141_);
lean_ctor_set(v___x_1248_, 0, v___x_1252_);
v___x_1254_ = v___x_1248_;
goto v_reusejp_1253_;
}
else
{
lean_object* v_reuseFailAlloc_1258_; 
v_reuseFailAlloc_1258_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1258_, 0, v___x_1252_);
lean_ctor_set(v_reuseFailAlloc_1258_, 1, v_k_1141_);
lean_ctor_set(v_reuseFailAlloc_1258_, 2, v_v_1142_);
lean_ctor_set(v_reuseFailAlloc_1258_, 3, v_r_1243_);
lean_ctor_set(v_reuseFailAlloc_1258_, 4, v_impl_1150_);
v___x_1254_ = v_reuseFailAlloc_1258_;
goto v_reusejp_1253_;
}
v_reusejp_1253_:
{
lean_object* v___x_1256_; 
if (v_isShared_1147_ == 0)
{
lean_ctor_set(v___x_1146_, 4, v___x_1254_);
lean_ctor_set(v___x_1146_, 3, v_l_1242_);
lean_ctor_set(v___x_1146_, 2, v_v_1246_);
lean_ctor_set(v___x_1146_, 1, v_k_1245_);
lean_ctor_set(v___x_1146_, 0, v___x_1251_);
v___x_1256_ = v___x_1146_;
goto v_reusejp_1255_;
}
else
{
lean_object* v_reuseFailAlloc_1257_; 
v_reuseFailAlloc_1257_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1257_, 0, v___x_1251_);
lean_ctor_set(v_reuseFailAlloc_1257_, 1, v_k_1245_);
lean_ctor_set(v_reuseFailAlloc_1257_, 2, v_v_1246_);
lean_ctor_set(v_reuseFailAlloc_1257_, 3, v_l_1242_);
lean_ctor_set(v_reuseFailAlloc_1257_, 4, v___x_1254_);
v___x_1256_ = v_reuseFailAlloc_1257_;
goto v_reusejp_1255_;
}
v_reusejp_1255_:
{
return v___x_1256_;
}
}
}
}
else
{
lean_object* v_k_1262_; lean_object* v_v_1263_; lean_object* v___x_1265_; uint8_t v_isShared_1266_; uint8_t v_isSharedCheck_1274_; 
v_k_1262_ = lean_ctor_get(v_l_1143_, 1);
v_v_1263_ = lean_ctor_get(v_l_1143_, 2);
v_isSharedCheck_1274_ = !lean_is_exclusive(v_l_1143_);
if (v_isSharedCheck_1274_ == 0)
{
lean_object* v_unused_1275_; lean_object* v_unused_1276_; lean_object* v_unused_1277_; 
v_unused_1275_ = lean_ctor_get(v_l_1143_, 4);
lean_dec(v_unused_1275_);
v_unused_1276_ = lean_ctor_get(v_l_1143_, 3);
lean_dec(v_unused_1276_);
v_unused_1277_ = lean_ctor_get(v_l_1143_, 0);
lean_dec(v_unused_1277_);
v___x_1265_ = v_l_1143_;
v_isShared_1266_ = v_isSharedCheck_1274_;
goto v_resetjp_1264_;
}
else
{
lean_inc(v_v_1263_);
lean_inc(v_k_1262_);
lean_dec(v_l_1143_);
v___x_1265_ = lean_box(0);
v_isShared_1266_ = v_isSharedCheck_1274_;
goto v_resetjp_1264_;
}
v_resetjp_1264_:
{
lean_object* v___x_1267_; lean_object* v___x_1269_; 
v___x_1267_ = lean_unsigned_to_nat(3u);
if (v_isShared_1266_ == 0)
{
lean_ctor_set(v___x_1265_, 3, v_r_1243_);
lean_ctor_set(v___x_1265_, 2, v_v_1142_);
lean_ctor_set(v___x_1265_, 1, v_k_1141_);
lean_ctor_set(v___x_1265_, 0, v___x_1151_);
v___x_1269_ = v___x_1265_;
goto v_reusejp_1268_;
}
else
{
lean_object* v_reuseFailAlloc_1273_; 
v_reuseFailAlloc_1273_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1273_, 0, v___x_1151_);
lean_ctor_set(v_reuseFailAlloc_1273_, 1, v_k_1141_);
lean_ctor_set(v_reuseFailAlloc_1273_, 2, v_v_1142_);
lean_ctor_set(v_reuseFailAlloc_1273_, 3, v_r_1243_);
lean_ctor_set(v_reuseFailAlloc_1273_, 4, v_r_1243_);
v___x_1269_ = v_reuseFailAlloc_1273_;
goto v_reusejp_1268_;
}
v_reusejp_1268_:
{
lean_object* v___x_1271_; 
if (v_isShared_1147_ == 0)
{
lean_ctor_set(v___x_1146_, 4, v___x_1269_);
lean_ctor_set(v___x_1146_, 3, v_l_1242_);
lean_ctor_set(v___x_1146_, 2, v_v_1263_);
lean_ctor_set(v___x_1146_, 1, v_k_1262_);
lean_ctor_set(v___x_1146_, 0, v___x_1267_);
v___x_1271_ = v___x_1146_;
goto v_reusejp_1270_;
}
else
{
lean_object* v_reuseFailAlloc_1272_; 
v_reuseFailAlloc_1272_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1272_, 0, v___x_1267_);
lean_ctor_set(v_reuseFailAlloc_1272_, 1, v_k_1262_);
lean_ctor_set(v_reuseFailAlloc_1272_, 2, v_v_1263_);
lean_ctor_set(v_reuseFailAlloc_1272_, 3, v_l_1242_);
lean_ctor_set(v_reuseFailAlloc_1272_, 4, v___x_1269_);
v___x_1271_ = v_reuseFailAlloc_1272_;
goto v_reusejp_1270_;
}
v_reusejp_1270_:
{
return v___x_1271_;
}
}
}
}
}
else
{
lean_object* v_r_1278_; 
v_r_1278_ = lean_ctor_get(v_l_1143_, 4);
lean_inc(v_r_1278_);
if (lean_obj_tag(v_r_1278_) == 0)
{
lean_object* v_k_1279_; lean_object* v_v_1280_; lean_object* v___x_1282_; uint8_t v_isShared_1283_; uint8_t v_isSharedCheck_1303_; 
lean_inc(v_l_1242_);
v_k_1279_ = lean_ctor_get(v_l_1143_, 1);
v_v_1280_ = lean_ctor_get(v_l_1143_, 2);
v_isSharedCheck_1303_ = !lean_is_exclusive(v_l_1143_);
if (v_isSharedCheck_1303_ == 0)
{
lean_object* v_unused_1304_; lean_object* v_unused_1305_; lean_object* v_unused_1306_; 
v_unused_1304_ = lean_ctor_get(v_l_1143_, 4);
lean_dec(v_unused_1304_);
v_unused_1305_ = lean_ctor_get(v_l_1143_, 3);
lean_dec(v_unused_1305_);
v_unused_1306_ = lean_ctor_get(v_l_1143_, 0);
lean_dec(v_unused_1306_);
v___x_1282_ = v_l_1143_;
v_isShared_1283_ = v_isSharedCheck_1303_;
goto v_resetjp_1281_;
}
else
{
lean_inc(v_v_1280_);
lean_inc(v_k_1279_);
lean_dec(v_l_1143_);
v___x_1282_ = lean_box(0);
v_isShared_1283_ = v_isSharedCheck_1303_;
goto v_resetjp_1281_;
}
v_resetjp_1281_:
{
lean_object* v_k_1284_; lean_object* v_v_1285_; lean_object* v___x_1287_; uint8_t v_isShared_1288_; uint8_t v_isSharedCheck_1299_; 
v_k_1284_ = lean_ctor_get(v_r_1278_, 1);
v_v_1285_ = lean_ctor_get(v_r_1278_, 2);
v_isSharedCheck_1299_ = !lean_is_exclusive(v_r_1278_);
if (v_isSharedCheck_1299_ == 0)
{
lean_object* v_unused_1300_; lean_object* v_unused_1301_; lean_object* v_unused_1302_; 
v_unused_1300_ = lean_ctor_get(v_r_1278_, 4);
lean_dec(v_unused_1300_);
v_unused_1301_ = lean_ctor_get(v_r_1278_, 3);
lean_dec(v_unused_1301_);
v_unused_1302_ = lean_ctor_get(v_r_1278_, 0);
lean_dec(v_unused_1302_);
v___x_1287_ = v_r_1278_;
v_isShared_1288_ = v_isSharedCheck_1299_;
goto v_resetjp_1286_;
}
else
{
lean_inc(v_v_1285_);
lean_inc(v_k_1284_);
lean_dec(v_r_1278_);
v___x_1287_ = lean_box(0);
v_isShared_1288_ = v_isSharedCheck_1299_;
goto v_resetjp_1286_;
}
v_resetjp_1286_:
{
lean_object* v___x_1289_; lean_object* v___x_1291_; 
v___x_1289_ = lean_unsigned_to_nat(3u);
if (v_isShared_1288_ == 0)
{
lean_ctor_set(v___x_1287_, 4, v_l_1242_);
lean_ctor_set(v___x_1287_, 3, v_l_1242_);
lean_ctor_set(v___x_1287_, 2, v_v_1280_);
lean_ctor_set(v___x_1287_, 1, v_k_1279_);
lean_ctor_set(v___x_1287_, 0, v___x_1151_);
v___x_1291_ = v___x_1287_;
goto v_reusejp_1290_;
}
else
{
lean_object* v_reuseFailAlloc_1298_; 
v_reuseFailAlloc_1298_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1298_, 0, v___x_1151_);
lean_ctor_set(v_reuseFailAlloc_1298_, 1, v_k_1279_);
lean_ctor_set(v_reuseFailAlloc_1298_, 2, v_v_1280_);
lean_ctor_set(v_reuseFailAlloc_1298_, 3, v_l_1242_);
lean_ctor_set(v_reuseFailAlloc_1298_, 4, v_l_1242_);
v___x_1291_ = v_reuseFailAlloc_1298_;
goto v_reusejp_1290_;
}
v_reusejp_1290_:
{
lean_object* v___x_1293_; 
if (v_isShared_1283_ == 0)
{
lean_ctor_set(v___x_1282_, 4, v_l_1242_);
lean_ctor_set(v___x_1282_, 2, v_v_1142_);
lean_ctor_set(v___x_1282_, 1, v_k_1141_);
lean_ctor_set(v___x_1282_, 0, v___x_1151_);
v___x_1293_ = v___x_1282_;
goto v_reusejp_1292_;
}
else
{
lean_object* v_reuseFailAlloc_1297_; 
v_reuseFailAlloc_1297_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1297_, 0, v___x_1151_);
lean_ctor_set(v_reuseFailAlloc_1297_, 1, v_k_1141_);
lean_ctor_set(v_reuseFailAlloc_1297_, 2, v_v_1142_);
lean_ctor_set(v_reuseFailAlloc_1297_, 3, v_l_1242_);
lean_ctor_set(v_reuseFailAlloc_1297_, 4, v_l_1242_);
v___x_1293_ = v_reuseFailAlloc_1297_;
goto v_reusejp_1292_;
}
v_reusejp_1292_:
{
lean_object* v___x_1295_; 
if (v_isShared_1147_ == 0)
{
lean_ctor_set(v___x_1146_, 4, v___x_1293_);
lean_ctor_set(v___x_1146_, 3, v___x_1291_);
lean_ctor_set(v___x_1146_, 2, v_v_1285_);
lean_ctor_set(v___x_1146_, 1, v_k_1284_);
lean_ctor_set(v___x_1146_, 0, v___x_1289_);
v___x_1295_ = v___x_1146_;
goto v_reusejp_1294_;
}
else
{
lean_object* v_reuseFailAlloc_1296_; 
v_reuseFailAlloc_1296_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1296_, 0, v___x_1289_);
lean_ctor_set(v_reuseFailAlloc_1296_, 1, v_k_1284_);
lean_ctor_set(v_reuseFailAlloc_1296_, 2, v_v_1285_);
lean_ctor_set(v_reuseFailAlloc_1296_, 3, v___x_1291_);
lean_ctor_set(v_reuseFailAlloc_1296_, 4, v___x_1293_);
v___x_1295_ = v_reuseFailAlloc_1296_;
goto v_reusejp_1294_;
}
v_reusejp_1294_:
{
return v___x_1295_;
}
}
}
}
}
}
else
{
lean_object* v___x_1307_; lean_object* v___x_1309_; 
v___x_1307_ = lean_unsigned_to_nat(2u);
if (v_isShared_1147_ == 0)
{
lean_ctor_set(v___x_1146_, 4, v_r_1278_);
lean_ctor_set(v___x_1146_, 0, v___x_1307_);
v___x_1309_ = v___x_1146_;
goto v_reusejp_1308_;
}
else
{
lean_object* v_reuseFailAlloc_1310_; 
v_reuseFailAlloc_1310_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1310_, 0, v___x_1307_);
lean_ctor_set(v_reuseFailAlloc_1310_, 1, v_k_1141_);
lean_ctor_set(v_reuseFailAlloc_1310_, 2, v_v_1142_);
lean_ctor_set(v_reuseFailAlloc_1310_, 3, v_l_1143_);
lean_ctor_set(v_reuseFailAlloc_1310_, 4, v_r_1278_);
v___x_1309_ = v_reuseFailAlloc_1310_;
goto v_reusejp_1308_;
}
v_reusejp_1308_:
{
return v___x_1309_;
}
}
}
}
else
{
lean_object* v___x_1312_; 
if (v_isShared_1147_ == 0)
{
lean_ctor_set(v___x_1146_, 4, v_l_1143_);
lean_ctor_set(v___x_1146_, 0, v___x_1151_);
v___x_1312_ = v___x_1146_;
goto v_reusejp_1311_;
}
else
{
lean_object* v_reuseFailAlloc_1313_; 
v_reuseFailAlloc_1313_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1313_, 0, v___x_1151_);
lean_ctor_set(v_reuseFailAlloc_1313_, 1, v_k_1141_);
lean_ctor_set(v_reuseFailAlloc_1313_, 2, v_v_1142_);
lean_ctor_set(v_reuseFailAlloc_1313_, 3, v_l_1143_);
lean_ctor_set(v_reuseFailAlloc_1313_, 4, v_l_1143_);
v___x_1312_ = v_reuseFailAlloc_1313_;
goto v_reusejp_1311_;
}
v_reusejp_1311_:
{
return v___x_1312_;
}
}
}
}
else
{
lean_del_object(v___x_1146_);
lean_dec(v_v_1142_);
lean_dec(v_k_1141_);
if (lean_obj_tag(v_l_1143_) == 0)
{
if (lean_obj_tag(v_r_1144_) == 0)
{
lean_object* v_size_1314_; lean_object* v_k_1315_; lean_object* v_v_1316_; lean_object* v_l_1317_; lean_object* v_r_1318_; lean_object* v_size_1319_; lean_object* v_k_1320_; lean_object* v_v_1321_; lean_object* v_l_1322_; lean_object* v_r_1323_; lean_object* v___x_1324_; uint8_t v___x_1325_; 
v_size_1314_ = lean_ctor_get(v_l_1143_, 0);
v_k_1315_ = lean_ctor_get(v_l_1143_, 1);
v_v_1316_ = lean_ctor_get(v_l_1143_, 2);
v_l_1317_ = lean_ctor_get(v_l_1143_, 3);
v_r_1318_ = lean_ctor_get(v_l_1143_, 4);
lean_inc(v_r_1318_);
v_size_1319_ = lean_ctor_get(v_r_1144_, 0);
v_k_1320_ = lean_ctor_get(v_r_1144_, 1);
v_v_1321_ = lean_ctor_get(v_r_1144_, 2);
v_l_1322_ = lean_ctor_get(v_r_1144_, 3);
lean_inc(v_l_1322_);
v_r_1323_ = lean_ctor_get(v_r_1144_, 4);
v___x_1324_ = lean_unsigned_to_nat(1u);
v___x_1325_ = lean_nat_dec_lt(v_size_1314_, v_size_1319_);
if (v___x_1325_ == 0)
{
lean_object* v___x_1327_; uint8_t v_isShared_1328_; uint8_t v_isSharedCheck_1461_; 
lean_inc(v_l_1317_);
lean_inc(v_v_1316_);
lean_inc(v_k_1315_);
v_isSharedCheck_1461_ = !lean_is_exclusive(v_l_1143_);
if (v_isSharedCheck_1461_ == 0)
{
lean_object* v_unused_1462_; lean_object* v_unused_1463_; lean_object* v_unused_1464_; lean_object* v_unused_1465_; lean_object* v_unused_1466_; 
v_unused_1462_ = lean_ctor_get(v_l_1143_, 4);
lean_dec(v_unused_1462_);
v_unused_1463_ = lean_ctor_get(v_l_1143_, 3);
lean_dec(v_unused_1463_);
v_unused_1464_ = lean_ctor_get(v_l_1143_, 2);
lean_dec(v_unused_1464_);
v_unused_1465_ = lean_ctor_get(v_l_1143_, 1);
lean_dec(v_unused_1465_);
v_unused_1466_ = lean_ctor_get(v_l_1143_, 0);
lean_dec(v_unused_1466_);
v___x_1327_ = v_l_1143_;
v_isShared_1328_ = v_isSharedCheck_1461_;
goto v_resetjp_1326_;
}
else
{
lean_dec(v_l_1143_);
v___x_1327_ = lean_box(0);
v_isShared_1328_ = v_isSharedCheck_1461_;
goto v_resetjp_1326_;
}
v_resetjp_1326_:
{
lean_object* v___x_1329_; lean_object* v_tree_1330_; 
v___x_1329_ = l_Std_DTreeMap_Internal_Impl_maxView___redArg(v_k_1315_, v_v_1316_, v_l_1317_, v_r_1318_);
v_tree_1330_ = lean_ctor_get(v___x_1329_, 2);
if (lean_obj_tag(v_tree_1330_) == 0)
{
lean_object* v_k_1331_; lean_object* v_v_1332_; lean_object* v_size_1333_; lean_object* v___x_1334_; lean_object* v___x_1335_; uint8_t v___x_1336_; 
lean_inc_ref(v_tree_1330_);
v_k_1331_ = lean_ctor_get(v___x_1329_, 0);
lean_inc(v_k_1331_);
v_v_1332_ = lean_ctor_get(v___x_1329_, 1);
lean_inc(v_v_1332_);
lean_dec_ref(v___x_1329_);
v_size_1333_ = lean_ctor_get(v_tree_1330_, 0);
v___x_1334_ = lean_unsigned_to_nat(3u);
v___x_1335_ = lean_nat_mul(v___x_1334_, v_size_1333_);
v___x_1336_ = lean_nat_dec_lt(v___x_1335_, v_size_1319_);
lean_dec(v___x_1335_);
if (v___x_1336_ == 0)
{
lean_object* v___x_1337_; lean_object* v___x_1338_; lean_object* v___x_1340_; 
lean_dec(v_l_1322_);
v___x_1337_ = lean_nat_add(v___x_1324_, v_size_1333_);
v___x_1338_ = lean_nat_add(v___x_1337_, v_size_1319_);
lean_dec(v___x_1337_);
if (v_isShared_1328_ == 0)
{
lean_ctor_set(v___x_1327_, 4, v_r_1144_);
lean_ctor_set(v___x_1327_, 3, v_tree_1330_);
lean_ctor_set(v___x_1327_, 2, v_v_1332_);
lean_ctor_set(v___x_1327_, 1, v_k_1331_);
lean_ctor_set(v___x_1327_, 0, v___x_1338_);
v___x_1340_ = v___x_1327_;
goto v_reusejp_1339_;
}
else
{
lean_object* v_reuseFailAlloc_1341_; 
v_reuseFailAlloc_1341_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1341_, 0, v___x_1338_);
lean_ctor_set(v_reuseFailAlloc_1341_, 1, v_k_1331_);
lean_ctor_set(v_reuseFailAlloc_1341_, 2, v_v_1332_);
lean_ctor_set(v_reuseFailAlloc_1341_, 3, v_tree_1330_);
lean_ctor_set(v_reuseFailAlloc_1341_, 4, v_r_1144_);
v___x_1340_ = v_reuseFailAlloc_1341_;
goto v_reusejp_1339_;
}
v_reusejp_1339_:
{
return v___x_1340_;
}
}
else
{
lean_object* v___x_1343_; uint8_t v_isShared_1344_; uint8_t v_isSharedCheck_1396_; 
lean_inc(v_r_1323_);
lean_inc(v_v_1321_);
lean_inc(v_k_1320_);
lean_inc(v_size_1319_);
v_isSharedCheck_1396_ = !lean_is_exclusive(v_r_1144_);
if (v_isSharedCheck_1396_ == 0)
{
lean_object* v_unused_1397_; lean_object* v_unused_1398_; lean_object* v_unused_1399_; lean_object* v_unused_1400_; lean_object* v_unused_1401_; 
v_unused_1397_ = lean_ctor_get(v_r_1144_, 4);
lean_dec(v_unused_1397_);
v_unused_1398_ = lean_ctor_get(v_r_1144_, 3);
lean_dec(v_unused_1398_);
v_unused_1399_ = lean_ctor_get(v_r_1144_, 2);
lean_dec(v_unused_1399_);
v_unused_1400_ = lean_ctor_get(v_r_1144_, 1);
lean_dec(v_unused_1400_);
v_unused_1401_ = lean_ctor_get(v_r_1144_, 0);
lean_dec(v_unused_1401_);
v___x_1343_ = v_r_1144_;
v_isShared_1344_ = v_isSharedCheck_1396_;
goto v_resetjp_1342_;
}
else
{
lean_dec(v_r_1144_);
v___x_1343_ = lean_box(0);
v_isShared_1344_ = v_isSharedCheck_1396_;
goto v_resetjp_1342_;
}
v_resetjp_1342_:
{
lean_object* v_size_1345_; lean_object* v_k_1346_; lean_object* v_v_1347_; lean_object* v_l_1348_; lean_object* v_r_1349_; lean_object* v_size_1350_; lean_object* v___x_1351_; lean_object* v___x_1352_; uint8_t v___x_1353_; 
v_size_1345_ = lean_ctor_get(v_l_1322_, 0);
v_k_1346_ = lean_ctor_get(v_l_1322_, 1);
v_v_1347_ = lean_ctor_get(v_l_1322_, 2);
v_l_1348_ = lean_ctor_get(v_l_1322_, 3);
v_r_1349_ = lean_ctor_get(v_l_1322_, 4);
v_size_1350_ = lean_ctor_get(v_r_1323_, 0);
v___x_1351_ = lean_unsigned_to_nat(2u);
v___x_1352_ = lean_nat_mul(v___x_1351_, v_size_1350_);
v___x_1353_ = lean_nat_dec_lt(v_size_1345_, v___x_1352_);
lean_dec(v___x_1352_);
if (v___x_1353_ == 0)
{
lean_object* v___x_1355_; uint8_t v_isShared_1356_; uint8_t v_isSharedCheck_1381_; 
lean_inc(v_r_1349_);
lean_inc(v_l_1348_);
lean_inc(v_v_1347_);
lean_inc(v_k_1346_);
v_isSharedCheck_1381_ = !lean_is_exclusive(v_l_1322_);
if (v_isSharedCheck_1381_ == 0)
{
lean_object* v_unused_1382_; lean_object* v_unused_1383_; lean_object* v_unused_1384_; lean_object* v_unused_1385_; lean_object* v_unused_1386_; 
v_unused_1382_ = lean_ctor_get(v_l_1322_, 4);
lean_dec(v_unused_1382_);
v_unused_1383_ = lean_ctor_get(v_l_1322_, 3);
lean_dec(v_unused_1383_);
v_unused_1384_ = lean_ctor_get(v_l_1322_, 2);
lean_dec(v_unused_1384_);
v_unused_1385_ = lean_ctor_get(v_l_1322_, 1);
lean_dec(v_unused_1385_);
v_unused_1386_ = lean_ctor_get(v_l_1322_, 0);
lean_dec(v_unused_1386_);
v___x_1355_ = v_l_1322_;
v_isShared_1356_ = v_isSharedCheck_1381_;
goto v_resetjp_1354_;
}
else
{
lean_dec(v_l_1322_);
v___x_1355_ = lean_box(0);
v_isShared_1356_ = v_isSharedCheck_1381_;
goto v_resetjp_1354_;
}
v_resetjp_1354_:
{
lean_object* v___x_1357_; lean_object* v___x_1358_; lean_object* v___y_1360_; lean_object* v___y_1361_; lean_object* v___y_1362_; lean_object* v___y_1371_; 
v___x_1357_ = lean_nat_add(v___x_1324_, v_size_1333_);
v___x_1358_ = lean_nat_add(v___x_1357_, v_size_1319_);
lean_dec(v_size_1319_);
if (lean_obj_tag(v_l_1348_) == 0)
{
lean_object* v_size_1379_; 
v_size_1379_ = lean_ctor_get(v_l_1348_, 0);
lean_inc(v_size_1379_);
v___y_1371_ = v_size_1379_;
goto v___jp_1370_;
}
else
{
lean_object* v___x_1380_; 
v___x_1380_ = lean_unsigned_to_nat(0u);
v___y_1371_ = v___x_1380_;
goto v___jp_1370_;
}
v___jp_1359_:
{
lean_object* v___x_1363_; lean_object* v___x_1365_; 
v___x_1363_ = lean_nat_add(v___y_1361_, v___y_1362_);
lean_dec(v___y_1362_);
lean_dec(v___y_1361_);
if (v_isShared_1356_ == 0)
{
lean_ctor_set(v___x_1355_, 4, v_r_1323_);
lean_ctor_set(v___x_1355_, 3, v_r_1349_);
lean_ctor_set(v___x_1355_, 2, v_v_1321_);
lean_ctor_set(v___x_1355_, 1, v_k_1320_);
lean_ctor_set(v___x_1355_, 0, v___x_1363_);
v___x_1365_ = v___x_1355_;
goto v_reusejp_1364_;
}
else
{
lean_object* v_reuseFailAlloc_1369_; 
v_reuseFailAlloc_1369_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1369_, 0, v___x_1363_);
lean_ctor_set(v_reuseFailAlloc_1369_, 1, v_k_1320_);
lean_ctor_set(v_reuseFailAlloc_1369_, 2, v_v_1321_);
lean_ctor_set(v_reuseFailAlloc_1369_, 3, v_r_1349_);
lean_ctor_set(v_reuseFailAlloc_1369_, 4, v_r_1323_);
v___x_1365_ = v_reuseFailAlloc_1369_;
goto v_reusejp_1364_;
}
v_reusejp_1364_:
{
lean_object* v___x_1367_; 
if (v_isShared_1344_ == 0)
{
lean_ctor_set(v___x_1343_, 4, v___x_1365_);
lean_ctor_set(v___x_1343_, 3, v___y_1360_);
lean_ctor_set(v___x_1343_, 2, v_v_1347_);
lean_ctor_set(v___x_1343_, 1, v_k_1346_);
lean_ctor_set(v___x_1343_, 0, v___x_1358_);
v___x_1367_ = v___x_1343_;
goto v_reusejp_1366_;
}
else
{
lean_object* v_reuseFailAlloc_1368_; 
v_reuseFailAlloc_1368_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1368_, 0, v___x_1358_);
lean_ctor_set(v_reuseFailAlloc_1368_, 1, v_k_1346_);
lean_ctor_set(v_reuseFailAlloc_1368_, 2, v_v_1347_);
lean_ctor_set(v_reuseFailAlloc_1368_, 3, v___y_1360_);
lean_ctor_set(v_reuseFailAlloc_1368_, 4, v___x_1365_);
v___x_1367_ = v_reuseFailAlloc_1368_;
goto v_reusejp_1366_;
}
v_reusejp_1366_:
{
return v___x_1367_;
}
}
}
v___jp_1370_:
{
lean_object* v___x_1372_; lean_object* v___x_1374_; 
v___x_1372_ = lean_nat_add(v___x_1357_, v___y_1371_);
lean_dec(v___y_1371_);
lean_dec(v___x_1357_);
if (v_isShared_1328_ == 0)
{
lean_ctor_set(v___x_1327_, 4, v_l_1348_);
lean_ctor_set(v___x_1327_, 3, v_tree_1330_);
lean_ctor_set(v___x_1327_, 2, v_v_1332_);
lean_ctor_set(v___x_1327_, 1, v_k_1331_);
lean_ctor_set(v___x_1327_, 0, v___x_1372_);
v___x_1374_ = v___x_1327_;
goto v_reusejp_1373_;
}
else
{
lean_object* v_reuseFailAlloc_1378_; 
v_reuseFailAlloc_1378_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1378_, 0, v___x_1372_);
lean_ctor_set(v_reuseFailAlloc_1378_, 1, v_k_1331_);
lean_ctor_set(v_reuseFailAlloc_1378_, 2, v_v_1332_);
lean_ctor_set(v_reuseFailAlloc_1378_, 3, v_tree_1330_);
lean_ctor_set(v_reuseFailAlloc_1378_, 4, v_l_1348_);
v___x_1374_ = v_reuseFailAlloc_1378_;
goto v_reusejp_1373_;
}
v_reusejp_1373_:
{
lean_object* v___x_1375_; 
v___x_1375_ = lean_nat_add(v___x_1324_, v_size_1350_);
if (lean_obj_tag(v_r_1349_) == 0)
{
lean_object* v_size_1376_; 
v_size_1376_ = lean_ctor_get(v_r_1349_, 0);
lean_inc(v_size_1376_);
v___y_1360_ = v___x_1374_;
v___y_1361_ = v___x_1375_;
v___y_1362_ = v_size_1376_;
goto v___jp_1359_;
}
else
{
lean_object* v___x_1377_; 
v___x_1377_ = lean_unsigned_to_nat(0u);
v___y_1360_ = v___x_1374_;
v___y_1361_ = v___x_1375_;
v___y_1362_ = v___x_1377_;
goto v___jp_1359_;
}
}
}
}
}
else
{
lean_object* v___x_1387_; lean_object* v___x_1388_; lean_object* v___x_1389_; lean_object* v___x_1391_; 
v___x_1387_ = lean_nat_add(v___x_1324_, v_size_1333_);
v___x_1388_ = lean_nat_add(v___x_1387_, v_size_1319_);
lean_dec(v_size_1319_);
v___x_1389_ = lean_nat_add(v___x_1387_, v_size_1345_);
lean_dec(v___x_1387_);
if (v_isShared_1344_ == 0)
{
lean_ctor_set(v___x_1343_, 4, v_l_1322_);
lean_ctor_set(v___x_1343_, 3, v_tree_1330_);
lean_ctor_set(v___x_1343_, 2, v_v_1332_);
lean_ctor_set(v___x_1343_, 1, v_k_1331_);
lean_ctor_set(v___x_1343_, 0, v___x_1389_);
v___x_1391_ = v___x_1343_;
goto v_reusejp_1390_;
}
else
{
lean_object* v_reuseFailAlloc_1395_; 
v_reuseFailAlloc_1395_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1395_, 0, v___x_1389_);
lean_ctor_set(v_reuseFailAlloc_1395_, 1, v_k_1331_);
lean_ctor_set(v_reuseFailAlloc_1395_, 2, v_v_1332_);
lean_ctor_set(v_reuseFailAlloc_1395_, 3, v_tree_1330_);
lean_ctor_set(v_reuseFailAlloc_1395_, 4, v_l_1322_);
v___x_1391_ = v_reuseFailAlloc_1395_;
goto v_reusejp_1390_;
}
v_reusejp_1390_:
{
lean_object* v___x_1393_; 
if (v_isShared_1328_ == 0)
{
lean_ctor_set(v___x_1327_, 4, v_r_1323_);
lean_ctor_set(v___x_1327_, 3, v___x_1391_);
lean_ctor_set(v___x_1327_, 2, v_v_1321_);
lean_ctor_set(v___x_1327_, 1, v_k_1320_);
lean_ctor_set(v___x_1327_, 0, v___x_1388_);
v___x_1393_ = v___x_1327_;
goto v_reusejp_1392_;
}
else
{
lean_object* v_reuseFailAlloc_1394_; 
v_reuseFailAlloc_1394_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1394_, 0, v___x_1388_);
lean_ctor_set(v_reuseFailAlloc_1394_, 1, v_k_1320_);
lean_ctor_set(v_reuseFailAlloc_1394_, 2, v_v_1321_);
lean_ctor_set(v_reuseFailAlloc_1394_, 3, v___x_1391_);
lean_ctor_set(v_reuseFailAlloc_1394_, 4, v_r_1323_);
v___x_1393_ = v_reuseFailAlloc_1394_;
goto v_reusejp_1392_;
}
v_reusejp_1392_:
{
return v___x_1393_;
}
}
}
}
}
}
else
{
lean_object* v___x_1403_; uint8_t v_isShared_1404_; uint8_t v_isSharedCheck_1455_; 
lean_inc(v_r_1323_);
lean_inc(v_v_1321_);
lean_inc(v_k_1320_);
lean_inc(v_size_1319_);
v_isSharedCheck_1455_ = !lean_is_exclusive(v_r_1144_);
if (v_isSharedCheck_1455_ == 0)
{
lean_object* v_unused_1456_; lean_object* v_unused_1457_; lean_object* v_unused_1458_; lean_object* v_unused_1459_; lean_object* v_unused_1460_; 
v_unused_1456_ = lean_ctor_get(v_r_1144_, 4);
lean_dec(v_unused_1456_);
v_unused_1457_ = lean_ctor_get(v_r_1144_, 3);
lean_dec(v_unused_1457_);
v_unused_1458_ = lean_ctor_get(v_r_1144_, 2);
lean_dec(v_unused_1458_);
v_unused_1459_ = lean_ctor_get(v_r_1144_, 1);
lean_dec(v_unused_1459_);
v_unused_1460_ = lean_ctor_get(v_r_1144_, 0);
lean_dec(v_unused_1460_);
v___x_1403_ = v_r_1144_;
v_isShared_1404_ = v_isSharedCheck_1455_;
goto v_resetjp_1402_;
}
else
{
lean_dec(v_r_1144_);
v___x_1403_ = lean_box(0);
v_isShared_1404_ = v_isSharedCheck_1455_;
goto v_resetjp_1402_;
}
v_resetjp_1402_:
{
if (lean_obj_tag(v_l_1322_) == 0)
{
if (lean_obj_tag(v_r_1323_) == 0)
{
lean_object* v_k_1405_; lean_object* v_v_1406_; lean_object* v_size_1407_; lean_object* v___x_1408_; lean_object* v___x_1409_; lean_object* v___x_1411_; 
lean_inc(v_tree_1330_);
v_k_1405_ = lean_ctor_get(v___x_1329_, 0);
lean_inc(v_k_1405_);
v_v_1406_ = lean_ctor_get(v___x_1329_, 1);
lean_inc(v_v_1406_);
lean_dec_ref(v___x_1329_);
v_size_1407_ = lean_ctor_get(v_l_1322_, 0);
v___x_1408_ = lean_nat_add(v___x_1324_, v_size_1319_);
lean_dec(v_size_1319_);
v___x_1409_ = lean_nat_add(v___x_1324_, v_size_1407_);
if (v_isShared_1404_ == 0)
{
lean_ctor_set(v___x_1403_, 4, v_l_1322_);
lean_ctor_set(v___x_1403_, 3, v_tree_1330_);
lean_ctor_set(v___x_1403_, 2, v_v_1406_);
lean_ctor_set(v___x_1403_, 1, v_k_1405_);
lean_ctor_set(v___x_1403_, 0, v___x_1409_);
v___x_1411_ = v___x_1403_;
goto v_reusejp_1410_;
}
else
{
lean_object* v_reuseFailAlloc_1415_; 
v_reuseFailAlloc_1415_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1415_, 0, v___x_1409_);
lean_ctor_set(v_reuseFailAlloc_1415_, 1, v_k_1405_);
lean_ctor_set(v_reuseFailAlloc_1415_, 2, v_v_1406_);
lean_ctor_set(v_reuseFailAlloc_1415_, 3, v_tree_1330_);
lean_ctor_set(v_reuseFailAlloc_1415_, 4, v_l_1322_);
v___x_1411_ = v_reuseFailAlloc_1415_;
goto v_reusejp_1410_;
}
v_reusejp_1410_:
{
lean_object* v___x_1413_; 
if (v_isShared_1328_ == 0)
{
lean_ctor_set(v___x_1327_, 4, v_r_1323_);
lean_ctor_set(v___x_1327_, 3, v___x_1411_);
lean_ctor_set(v___x_1327_, 2, v_v_1321_);
lean_ctor_set(v___x_1327_, 1, v_k_1320_);
lean_ctor_set(v___x_1327_, 0, v___x_1408_);
v___x_1413_ = v___x_1327_;
goto v_reusejp_1412_;
}
else
{
lean_object* v_reuseFailAlloc_1414_; 
v_reuseFailAlloc_1414_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1414_, 0, v___x_1408_);
lean_ctor_set(v_reuseFailAlloc_1414_, 1, v_k_1320_);
lean_ctor_set(v_reuseFailAlloc_1414_, 2, v_v_1321_);
lean_ctor_set(v_reuseFailAlloc_1414_, 3, v___x_1411_);
lean_ctor_set(v_reuseFailAlloc_1414_, 4, v_r_1323_);
v___x_1413_ = v_reuseFailAlloc_1414_;
goto v_reusejp_1412_;
}
v_reusejp_1412_:
{
return v___x_1413_;
}
}
}
else
{
lean_object* v_k_1416_; lean_object* v_v_1417_; lean_object* v_k_1418_; lean_object* v_v_1419_; lean_object* v___x_1421_; uint8_t v_isShared_1422_; uint8_t v_isSharedCheck_1433_; 
lean_dec(v_size_1319_);
v_k_1416_ = lean_ctor_get(v___x_1329_, 0);
lean_inc(v_k_1416_);
v_v_1417_ = lean_ctor_get(v___x_1329_, 1);
lean_inc(v_v_1417_);
lean_dec_ref(v___x_1329_);
v_k_1418_ = lean_ctor_get(v_l_1322_, 1);
v_v_1419_ = lean_ctor_get(v_l_1322_, 2);
v_isSharedCheck_1433_ = !lean_is_exclusive(v_l_1322_);
if (v_isSharedCheck_1433_ == 0)
{
lean_object* v_unused_1434_; lean_object* v_unused_1435_; lean_object* v_unused_1436_; 
v_unused_1434_ = lean_ctor_get(v_l_1322_, 4);
lean_dec(v_unused_1434_);
v_unused_1435_ = lean_ctor_get(v_l_1322_, 3);
lean_dec(v_unused_1435_);
v_unused_1436_ = lean_ctor_get(v_l_1322_, 0);
lean_dec(v_unused_1436_);
v___x_1421_ = v_l_1322_;
v_isShared_1422_ = v_isSharedCheck_1433_;
goto v_resetjp_1420_;
}
else
{
lean_inc(v_v_1419_);
lean_inc(v_k_1418_);
lean_dec(v_l_1322_);
v___x_1421_ = lean_box(0);
v_isShared_1422_ = v_isSharedCheck_1433_;
goto v_resetjp_1420_;
}
v_resetjp_1420_:
{
lean_object* v___x_1423_; lean_object* v___x_1425_; 
v___x_1423_ = lean_unsigned_to_nat(3u);
if (v_isShared_1422_ == 0)
{
lean_ctor_set(v___x_1421_, 4, v_r_1323_);
lean_ctor_set(v___x_1421_, 3, v_r_1323_);
lean_ctor_set(v___x_1421_, 2, v_v_1417_);
lean_ctor_set(v___x_1421_, 1, v_k_1416_);
lean_ctor_set(v___x_1421_, 0, v___x_1324_);
v___x_1425_ = v___x_1421_;
goto v_reusejp_1424_;
}
else
{
lean_object* v_reuseFailAlloc_1432_; 
v_reuseFailAlloc_1432_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1432_, 0, v___x_1324_);
lean_ctor_set(v_reuseFailAlloc_1432_, 1, v_k_1416_);
lean_ctor_set(v_reuseFailAlloc_1432_, 2, v_v_1417_);
lean_ctor_set(v_reuseFailAlloc_1432_, 3, v_r_1323_);
lean_ctor_set(v_reuseFailAlloc_1432_, 4, v_r_1323_);
v___x_1425_ = v_reuseFailAlloc_1432_;
goto v_reusejp_1424_;
}
v_reusejp_1424_:
{
lean_object* v___x_1427_; 
if (v_isShared_1404_ == 0)
{
lean_ctor_set(v___x_1403_, 3, v_r_1323_);
lean_ctor_set(v___x_1403_, 0, v___x_1324_);
v___x_1427_ = v___x_1403_;
goto v_reusejp_1426_;
}
else
{
lean_object* v_reuseFailAlloc_1431_; 
v_reuseFailAlloc_1431_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1431_, 0, v___x_1324_);
lean_ctor_set(v_reuseFailAlloc_1431_, 1, v_k_1320_);
lean_ctor_set(v_reuseFailAlloc_1431_, 2, v_v_1321_);
lean_ctor_set(v_reuseFailAlloc_1431_, 3, v_r_1323_);
lean_ctor_set(v_reuseFailAlloc_1431_, 4, v_r_1323_);
v___x_1427_ = v_reuseFailAlloc_1431_;
goto v_reusejp_1426_;
}
v_reusejp_1426_:
{
lean_object* v___x_1429_; 
if (v_isShared_1328_ == 0)
{
lean_ctor_set(v___x_1327_, 4, v___x_1427_);
lean_ctor_set(v___x_1327_, 3, v___x_1425_);
lean_ctor_set(v___x_1327_, 2, v_v_1419_);
lean_ctor_set(v___x_1327_, 1, v_k_1418_);
lean_ctor_set(v___x_1327_, 0, v___x_1423_);
v___x_1429_ = v___x_1327_;
goto v_reusejp_1428_;
}
else
{
lean_object* v_reuseFailAlloc_1430_; 
v_reuseFailAlloc_1430_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1430_, 0, v___x_1423_);
lean_ctor_set(v_reuseFailAlloc_1430_, 1, v_k_1418_);
lean_ctor_set(v_reuseFailAlloc_1430_, 2, v_v_1419_);
lean_ctor_set(v_reuseFailAlloc_1430_, 3, v___x_1425_);
lean_ctor_set(v_reuseFailAlloc_1430_, 4, v___x_1427_);
v___x_1429_ = v_reuseFailAlloc_1430_;
goto v_reusejp_1428_;
}
v_reusejp_1428_:
{
return v___x_1429_;
}
}
}
}
}
}
else
{
if (lean_obj_tag(v_r_1323_) == 0)
{
lean_object* v_k_1437_; lean_object* v_v_1438_; lean_object* v___x_1439_; lean_object* v___x_1441_; 
lean_dec(v_size_1319_);
v_k_1437_ = lean_ctor_get(v___x_1329_, 0);
lean_inc(v_k_1437_);
v_v_1438_ = lean_ctor_get(v___x_1329_, 1);
lean_inc(v_v_1438_);
lean_dec_ref(v___x_1329_);
v___x_1439_ = lean_unsigned_to_nat(3u);
if (v_isShared_1404_ == 0)
{
lean_ctor_set(v___x_1403_, 4, v_l_1322_);
lean_ctor_set(v___x_1403_, 2, v_v_1438_);
lean_ctor_set(v___x_1403_, 1, v_k_1437_);
lean_ctor_set(v___x_1403_, 0, v___x_1324_);
v___x_1441_ = v___x_1403_;
goto v_reusejp_1440_;
}
else
{
lean_object* v_reuseFailAlloc_1445_; 
v_reuseFailAlloc_1445_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1445_, 0, v___x_1324_);
lean_ctor_set(v_reuseFailAlloc_1445_, 1, v_k_1437_);
lean_ctor_set(v_reuseFailAlloc_1445_, 2, v_v_1438_);
lean_ctor_set(v_reuseFailAlloc_1445_, 3, v_l_1322_);
lean_ctor_set(v_reuseFailAlloc_1445_, 4, v_l_1322_);
v___x_1441_ = v_reuseFailAlloc_1445_;
goto v_reusejp_1440_;
}
v_reusejp_1440_:
{
lean_object* v___x_1443_; 
if (v_isShared_1328_ == 0)
{
lean_ctor_set(v___x_1327_, 4, v_r_1323_);
lean_ctor_set(v___x_1327_, 3, v___x_1441_);
lean_ctor_set(v___x_1327_, 2, v_v_1321_);
lean_ctor_set(v___x_1327_, 1, v_k_1320_);
lean_ctor_set(v___x_1327_, 0, v___x_1439_);
v___x_1443_ = v___x_1327_;
goto v_reusejp_1442_;
}
else
{
lean_object* v_reuseFailAlloc_1444_; 
v_reuseFailAlloc_1444_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1444_, 0, v___x_1439_);
lean_ctor_set(v_reuseFailAlloc_1444_, 1, v_k_1320_);
lean_ctor_set(v_reuseFailAlloc_1444_, 2, v_v_1321_);
lean_ctor_set(v_reuseFailAlloc_1444_, 3, v___x_1441_);
lean_ctor_set(v_reuseFailAlloc_1444_, 4, v_r_1323_);
v___x_1443_ = v_reuseFailAlloc_1444_;
goto v_reusejp_1442_;
}
v_reusejp_1442_:
{
return v___x_1443_;
}
}
}
else
{
lean_object* v_k_1446_; lean_object* v_v_1447_; lean_object* v___x_1449_; 
v_k_1446_ = lean_ctor_get(v___x_1329_, 0);
lean_inc(v_k_1446_);
v_v_1447_ = lean_ctor_get(v___x_1329_, 1);
lean_inc(v_v_1447_);
lean_dec_ref(v___x_1329_);
if (v_isShared_1404_ == 0)
{
lean_ctor_set(v___x_1403_, 3, v_r_1323_);
v___x_1449_ = v___x_1403_;
goto v_reusejp_1448_;
}
else
{
lean_object* v_reuseFailAlloc_1454_; 
v_reuseFailAlloc_1454_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1454_, 0, v_size_1319_);
lean_ctor_set(v_reuseFailAlloc_1454_, 1, v_k_1320_);
lean_ctor_set(v_reuseFailAlloc_1454_, 2, v_v_1321_);
lean_ctor_set(v_reuseFailAlloc_1454_, 3, v_r_1323_);
lean_ctor_set(v_reuseFailAlloc_1454_, 4, v_r_1323_);
v___x_1449_ = v_reuseFailAlloc_1454_;
goto v_reusejp_1448_;
}
v_reusejp_1448_:
{
lean_object* v___x_1450_; lean_object* v___x_1452_; 
v___x_1450_ = lean_unsigned_to_nat(2u);
if (v_isShared_1328_ == 0)
{
lean_ctor_set(v___x_1327_, 4, v___x_1449_);
lean_ctor_set(v___x_1327_, 3, v_r_1323_);
lean_ctor_set(v___x_1327_, 2, v_v_1447_);
lean_ctor_set(v___x_1327_, 1, v_k_1446_);
lean_ctor_set(v___x_1327_, 0, v___x_1450_);
v___x_1452_ = v___x_1327_;
goto v_reusejp_1451_;
}
else
{
lean_object* v_reuseFailAlloc_1453_; 
v_reuseFailAlloc_1453_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1453_, 0, v___x_1450_);
lean_ctor_set(v_reuseFailAlloc_1453_, 1, v_k_1446_);
lean_ctor_set(v_reuseFailAlloc_1453_, 2, v_v_1447_);
lean_ctor_set(v_reuseFailAlloc_1453_, 3, v_r_1323_);
lean_ctor_set(v_reuseFailAlloc_1453_, 4, v___x_1449_);
v___x_1452_ = v_reuseFailAlloc_1453_;
goto v_reusejp_1451_;
}
v_reusejp_1451_:
{
return v___x_1452_;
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
lean_object* v___x_1468_; uint8_t v_isShared_1469_; uint8_t v_isSharedCheck_1619_; 
lean_inc(v_r_1323_);
lean_inc(v_v_1321_);
lean_inc(v_k_1320_);
v_isSharedCheck_1619_ = !lean_is_exclusive(v_r_1144_);
if (v_isSharedCheck_1619_ == 0)
{
lean_object* v_unused_1620_; lean_object* v_unused_1621_; lean_object* v_unused_1622_; lean_object* v_unused_1623_; lean_object* v_unused_1624_; 
v_unused_1620_ = lean_ctor_get(v_r_1144_, 4);
lean_dec(v_unused_1620_);
v_unused_1621_ = lean_ctor_get(v_r_1144_, 3);
lean_dec(v_unused_1621_);
v_unused_1622_ = lean_ctor_get(v_r_1144_, 2);
lean_dec(v_unused_1622_);
v_unused_1623_ = lean_ctor_get(v_r_1144_, 1);
lean_dec(v_unused_1623_);
v_unused_1624_ = lean_ctor_get(v_r_1144_, 0);
lean_dec(v_unused_1624_);
v___x_1468_ = v_r_1144_;
v_isShared_1469_ = v_isSharedCheck_1619_;
goto v_resetjp_1467_;
}
else
{
lean_dec(v_r_1144_);
v___x_1468_ = lean_box(0);
v_isShared_1469_ = v_isSharedCheck_1619_;
goto v_resetjp_1467_;
}
v_resetjp_1467_:
{
lean_object* v___x_1470_; lean_object* v_tree_1471_; 
v___x_1470_ = l_Std_DTreeMap_Internal_Impl_minView___redArg(v_k_1320_, v_v_1321_, v_l_1322_, v_r_1323_);
v_tree_1471_ = lean_ctor_get(v___x_1470_, 2);
lean_inc(v_tree_1471_);
if (lean_obj_tag(v_tree_1471_) == 0)
{
lean_object* v_k_1472_; lean_object* v_v_1473_; lean_object* v_size_1474_; lean_object* v___x_1475_; lean_object* v___x_1476_; uint8_t v___x_1477_; 
v_k_1472_ = lean_ctor_get(v___x_1470_, 0);
lean_inc(v_k_1472_);
v_v_1473_ = lean_ctor_get(v___x_1470_, 1);
lean_inc(v_v_1473_);
lean_dec_ref(v___x_1470_);
v_size_1474_ = lean_ctor_get(v_tree_1471_, 0);
v___x_1475_ = lean_unsigned_to_nat(3u);
v___x_1476_ = lean_nat_mul(v___x_1475_, v_size_1474_);
v___x_1477_ = lean_nat_dec_lt(v___x_1476_, v_size_1314_);
lean_dec(v___x_1476_);
if (v___x_1477_ == 0)
{
lean_object* v___x_1478_; lean_object* v___x_1479_; lean_object* v___x_1481_; 
lean_dec(v_r_1318_);
v___x_1478_ = lean_nat_add(v___x_1324_, v_size_1314_);
v___x_1479_ = lean_nat_add(v___x_1478_, v_size_1474_);
lean_dec(v___x_1478_);
if (v_isShared_1469_ == 0)
{
lean_ctor_set(v___x_1468_, 4, v_tree_1471_);
lean_ctor_set(v___x_1468_, 3, v_l_1143_);
lean_ctor_set(v___x_1468_, 2, v_v_1473_);
lean_ctor_set(v___x_1468_, 1, v_k_1472_);
lean_ctor_set(v___x_1468_, 0, v___x_1479_);
v___x_1481_ = v___x_1468_;
goto v_reusejp_1480_;
}
else
{
lean_object* v_reuseFailAlloc_1482_; 
v_reuseFailAlloc_1482_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1482_, 0, v___x_1479_);
lean_ctor_set(v_reuseFailAlloc_1482_, 1, v_k_1472_);
lean_ctor_set(v_reuseFailAlloc_1482_, 2, v_v_1473_);
lean_ctor_set(v_reuseFailAlloc_1482_, 3, v_l_1143_);
lean_ctor_set(v_reuseFailAlloc_1482_, 4, v_tree_1471_);
v___x_1481_ = v_reuseFailAlloc_1482_;
goto v_reusejp_1480_;
}
v_reusejp_1480_:
{
return v___x_1481_;
}
}
else
{
lean_object* v___x_1484_; uint8_t v_isShared_1485_; uint8_t v_isSharedCheck_1548_; 
lean_inc(v_l_1317_);
lean_inc(v_v_1316_);
lean_inc(v_k_1315_);
lean_inc(v_size_1314_);
v_isSharedCheck_1548_ = !lean_is_exclusive(v_l_1143_);
if (v_isSharedCheck_1548_ == 0)
{
lean_object* v_unused_1549_; lean_object* v_unused_1550_; lean_object* v_unused_1551_; lean_object* v_unused_1552_; lean_object* v_unused_1553_; 
v_unused_1549_ = lean_ctor_get(v_l_1143_, 4);
lean_dec(v_unused_1549_);
v_unused_1550_ = lean_ctor_get(v_l_1143_, 3);
lean_dec(v_unused_1550_);
v_unused_1551_ = lean_ctor_get(v_l_1143_, 2);
lean_dec(v_unused_1551_);
v_unused_1552_ = lean_ctor_get(v_l_1143_, 1);
lean_dec(v_unused_1552_);
v_unused_1553_ = lean_ctor_get(v_l_1143_, 0);
lean_dec(v_unused_1553_);
v___x_1484_ = v_l_1143_;
v_isShared_1485_ = v_isSharedCheck_1548_;
goto v_resetjp_1483_;
}
else
{
lean_dec(v_l_1143_);
v___x_1484_ = lean_box(0);
v_isShared_1485_ = v_isSharedCheck_1548_;
goto v_resetjp_1483_;
}
v_resetjp_1483_:
{
lean_object* v_size_1486_; lean_object* v_size_1487_; lean_object* v_k_1488_; lean_object* v_v_1489_; lean_object* v_l_1490_; lean_object* v_r_1491_; lean_object* v___x_1492_; lean_object* v___x_1493_; uint8_t v___x_1494_; 
v_size_1486_ = lean_ctor_get(v_l_1317_, 0);
v_size_1487_ = lean_ctor_get(v_r_1318_, 0);
v_k_1488_ = lean_ctor_get(v_r_1318_, 1);
v_v_1489_ = lean_ctor_get(v_r_1318_, 2);
v_l_1490_ = lean_ctor_get(v_r_1318_, 3);
v_r_1491_ = lean_ctor_get(v_r_1318_, 4);
v___x_1492_ = lean_unsigned_to_nat(2u);
v___x_1493_ = lean_nat_mul(v___x_1492_, v_size_1486_);
v___x_1494_ = lean_nat_dec_lt(v_size_1487_, v___x_1493_);
lean_dec(v___x_1493_);
if (v___x_1494_ == 0)
{
lean_object* v___x_1496_; uint8_t v_isShared_1497_; uint8_t v_isSharedCheck_1532_; 
lean_inc(v_r_1491_);
lean_inc(v_l_1490_);
lean_inc(v_v_1489_);
lean_inc(v_k_1488_);
lean_del_object(v___x_1484_);
v_isSharedCheck_1532_ = !lean_is_exclusive(v_r_1318_);
if (v_isSharedCheck_1532_ == 0)
{
lean_object* v_unused_1533_; lean_object* v_unused_1534_; lean_object* v_unused_1535_; lean_object* v_unused_1536_; lean_object* v_unused_1537_; 
v_unused_1533_ = lean_ctor_get(v_r_1318_, 4);
lean_dec(v_unused_1533_);
v_unused_1534_ = lean_ctor_get(v_r_1318_, 3);
lean_dec(v_unused_1534_);
v_unused_1535_ = lean_ctor_get(v_r_1318_, 2);
lean_dec(v_unused_1535_);
v_unused_1536_ = lean_ctor_get(v_r_1318_, 1);
lean_dec(v_unused_1536_);
v_unused_1537_ = lean_ctor_get(v_r_1318_, 0);
lean_dec(v_unused_1537_);
v___x_1496_ = v_r_1318_;
v_isShared_1497_ = v_isSharedCheck_1532_;
goto v_resetjp_1495_;
}
else
{
lean_dec(v_r_1318_);
v___x_1496_ = lean_box(0);
v_isShared_1497_ = v_isSharedCheck_1532_;
goto v_resetjp_1495_;
}
v_resetjp_1495_:
{
lean_object* v___x_1498_; lean_object* v___x_1499_; lean_object* v___y_1501_; lean_object* v___y_1502_; lean_object* v___y_1503_; lean_object* v___x_1520_; lean_object* v___y_1522_; 
v___x_1498_ = lean_nat_add(v___x_1324_, v_size_1314_);
lean_dec(v_size_1314_);
v___x_1499_ = lean_nat_add(v___x_1498_, v_size_1474_);
lean_dec(v___x_1498_);
v___x_1520_ = lean_nat_add(v___x_1324_, v_size_1486_);
if (lean_obj_tag(v_l_1490_) == 0)
{
lean_object* v_size_1530_; 
v_size_1530_ = lean_ctor_get(v_l_1490_, 0);
lean_inc(v_size_1530_);
v___y_1522_ = v_size_1530_;
goto v___jp_1521_;
}
else
{
lean_object* v___x_1531_; 
v___x_1531_ = lean_unsigned_to_nat(0u);
v___y_1522_ = v___x_1531_;
goto v___jp_1521_;
}
v___jp_1500_:
{
lean_object* v___x_1504_; lean_object* v___x_1506_; 
v___x_1504_ = lean_nat_add(v___y_1501_, v___y_1503_);
lean_dec(v___y_1503_);
lean_dec(v___y_1501_);
lean_inc_ref(v_tree_1471_);
if (v_isShared_1497_ == 0)
{
lean_ctor_set(v___x_1496_, 4, v_tree_1471_);
lean_ctor_set(v___x_1496_, 3, v_r_1491_);
lean_ctor_set(v___x_1496_, 2, v_v_1473_);
lean_ctor_set(v___x_1496_, 1, v_k_1472_);
lean_ctor_set(v___x_1496_, 0, v___x_1504_);
v___x_1506_ = v___x_1496_;
goto v_reusejp_1505_;
}
else
{
lean_object* v_reuseFailAlloc_1519_; 
v_reuseFailAlloc_1519_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1519_, 0, v___x_1504_);
lean_ctor_set(v_reuseFailAlloc_1519_, 1, v_k_1472_);
lean_ctor_set(v_reuseFailAlloc_1519_, 2, v_v_1473_);
lean_ctor_set(v_reuseFailAlloc_1519_, 3, v_r_1491_);
lean_ctor_set(v_reuseFailAlloc_1519_, 4, v_tree_1471_);
v___x_1506_ = v_reuseFailAlloc_1519_;
goto v_reusejp_1505_;
}
v_reusejp_1505_:
{
lean_object* v___x_1508_; uint8_t v_isShared_1509_; uint8_t v_isSharedCheck_1513_; 
v_isSharedCheck_1513_ = !lean_is_exclusive(v_tree_1471_);
if (v_isSharedCheck_1513_ == 0)
{
lean_object* v_unused_1514_; lean_object* v_unused_1515_; lean_object* v_unused_1516_; lean_object* v_unused_1517_; lean_object* v_unused_1518_; 
v_unused_1514_ = lean_ctor_get(v_tree_1471_, 4);
lean_dec(v_unused_1514_);
v_unused_1515_ = lean_ctor_get(v_tree_1471_, 3);
lean_dec(v_unused_1515_);
v_unused_1516_ = lean_ctor_get(v_tree_1471_, 2);
lean_dec(v_unused_1516_);
v_unused_1517_ = lean_ctor_get(v_tree_1471_, 1);
lean_dec(v_unused_1517_);
v_unused_1518_ = lean_ctor_get(v_tree_1471_, 0);
lean_dec(v_unused_1518_);
v___x_1508_ = v_tree_1471_;
v_isShared_1509_ = v_isSharedCheck_1513_;
goto v_resetjp_1507_;
}
else
{
lean_dec(v_tree_1471_);
v___x_1508_ = lean_box(0);
v_isShared_1509_ = v_isSharedCheck_1513_;
goto v_resetjp_1507_;
}
v_resetjp_1507_:
{
lean_object* v___x_1511_; 
if (v_isShared_1509_ == 0)
{
lean_ctor_set(v___x_1508_, 4, v___x_1506_);
lean_ctor_set(v___x_1508_, 3, v___y_1502_);
lean_ctor_set(v___x_1508_, 2, v_v_1489_);
lean_ctor_set(v___x_1508_, 1, v_k_1488_);
lean_ctor_set(v___x_1508_, 0, v___x_1499_);
v___x_1511_ = v___x_1508_;
goto v_reusejp_1510_;
}
else
{
lean_object* v_reuseFailAlloc_1512_; 
v_reuseFailAlloc_1512_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1512_, 0, v___x_1499_);
lean_ctor_set(v_reuseFailAlloc_1512_, 1, v_k_1488_);
lean_ctor_set(v_reuseFailAlloc_1512_, 2, v_v_1489_);
lean_ctor_set(v_reuseFailAlloc_1512_, 3, v___y_1502_);
lean_ctor_set(v_reuseFailAlloc_1512_, 4, v___x_1506_);
v___x_1511_ = v_reuseFailAlloc_1512_;
goto v_reusejp_1510_;
}
v_reusejp_1510_:
{
return v___x_1511_;
}
}
}
}
v___jp_1521_:
{
lean_object* v___x_1523_; lean_object* v___x_1525_; 
v___x_1523_ = lean_nat_add(v___x_1520_, v___y_1522_);
lean_dec(v___y_1522_);
lean_dec(v___x_1520_);
if (v_isShared_1469_ == 0)
{
lean_ctor_set(v___x_1468_, 4, v_l_1490_);
lean_ctor_set(v___x_1468_, 3, v_l_1317_);
lean_ctor_set(v___x_1468_, 2, v_v_1316_);
lean_ctor_set(v___x_1468_, 1, v_k_1315_);
lean_ctor_set(v___x_1468_, 0, v___x_1523_);
v___x_1525_ = v___x_1468_;
goto v_reusejp_1524_;
}
else
{
lean_object* v_reuseFailAlloc_1529_; 
v_reuseFailAlloc_1529_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1529_, 0, v___x_1523_);
lean_ctor_set(v_reuseFailAlloc_1529_, 1, v_k_1315_);
lean_ctor_set(v_reuseFailAlloc_1529_, 2, v_v_1316_);
lean_ctor_set(v_reuseFailAlloc_1529_, 3, v_l_1317_);
lean_ctor_set(v_reuseFailAlloc_1529_, 4, v_l_1490_);
v___x_1525_ = v_reuseFailAlloc_1529_;
goto v_reusejp_1524_;
}
v_reusejp_1524_:
{
lean_object* v___x_1526_; 
v___x_1526_ = lean_nat_add(v___x_1324_, v_size_1474_);
if (lean_obj_tag(v_r_1491_) == 0)
{
lean_object* v_size_1527_; 
v_size_1527_ = lean_ctor_get(v_r_1491_, 0);
lean_inc(v_size_1527_);
v___y_1501_ = v___x_1526_;
v___y_1502_ = v___x_1525_;
v___y_1503_ = v_size_1527_;
goto v___jp_1500_;
}
else
{
lean_object* v___x_1528_; 
v___x_1528_ = lean_unsigned_to_nat(0u);
v___y_1501_ = v___x_1526_;
v___y_1502_ = v___x_1525_;
v___y_1503_ = v___x_1528_;
goto v___jp_1500_;
}
}
}
}
}
else
{
lean_object* v___x_1538_; lean_object* v___x_1539_; lean_object* v___x_1540_; lean_object* v___x_1541_; lean_object* v___x_1543_; 
v___x_1538_ = lean_nat_add(v___x_1324_, v_size_1314_);
lean_dec(v_size_1314_);
v___x_1539_ = lean_nat_add(v___x_1538_, v_size_1474_);
lean_dec(v___x_1538_);
v___x_1540_ = lean_nat_add(v___x_1324_, v_size_1474_);
v___x_1541_ = lean_nat_add(v___x_1540_, v_size_1487_);
lean_dec(v___x_1540_);
if (v_isShared_1469_ == 0)
{
lean_ctor_set(v___x_1468_, 4, v_tree_1471_);
lean_ctor_set(v___x_1468_, 3, v_r_1318_);
lean_ctor_set(v___x_1468_, 2, v_v_1473_);
lean_ctor_set(v___x_1468_, 1, v_k_1472_);
lean_ctor_set(v___x_1468_, 0, v___x_1541_);
v___x_1543_ = v___x_1468_;
goto v_reusejp_1542_;
}
else
{
lean_object* v_reuseFailAlloc_1547_; 
v_reuseFailAlloc_1547_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1547_, 0, v___x_1541_);
lean_ctor_set(v_reuseFailAlloc_1547_, 1, v_k_1472_);
lean_ctor_set(v_reuseFailAlloc_1547_, 2, v_v_1473_);
lean_ctor_set(v_reuseFailAlloc_1547_, 3, v_r_1318_);
lean_ctor_set(v_reuseFailAlloc_1547_, 4, v_tree_1471_);
v___x_1543_ = v_reuseFailAlloc_1547_;
goto v_reusejp_1542_;
}
v_reusejp_1542_:
{
lean_object* v___x_1545_; 
if (v_isShared_1485_ == 0)
{
lean_ctor_set(v___x_1484_, 4, v___x_1543_);
lean_ctor_set(v___x_1484_, 0, v___x_1539_);
v___x_1545_ = v___x_1484_;
goto v_reusejp_1544_;
}
else
{
lean_object* v_reuseFailAlloc_1546_; 
v_reuseFailAlloc_1546_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1546_, 0, v___x_1539_);
lean_ctor_set(v_reuseFailAlloc_1546_, 1, v_k_1315_);
lean_ctor_set(v_reuseFailAlloc_1546_, 2, v_v_1316_);
lean_ctor_set(v_reuseFailAlloc_1546_, 3, v_l_1317_);
lean_ctor_set(v_reuseFailAlloc_1546_, 4, v___x_1543_);
v___x_1545_ = v_reuseFailAlloc_1546_;
goto v_reusejp_1544_;
}
v_reusejp_1544_:
{
return v___x_1545_;
}
}
}
}
}
}
else
{
if (lean_obj_tag(v_l_1317_) == 0)
{
lean_object* v___x_1555_; uint8_t v_isShared_1556_; uint8_t v_isSharedCheck_1577_; 
lean_inc_ref(v_l_1317_);
lean_inc(v_v_1316_);
lean_inc(v_k_1315_);
lean_inc(v_size_1314_);
v_isSharedCheck_1577_ = !lean_is_exclusive(v_l_1143_);
if (v_isSharedCheck_1577_ == 0)
{
lean_object* v_unused_1578_; lean_object* v_unused_1579_; lean_object* v_unused_1580_; lean_object* v_unused_1581_; lean_object* v_unused_1582_; 
v_unused_1578_ = lean_ctor_get(v_l_1143_, 4);
lean_dec(v_unused_1578_);
v_unused_1579_ = lean_ctor_get(v_l_1143_, 3);
lean_dec(v_unused_1579_);
v_unused_1580_ = lean_ctor_get(v_l_1143_, 2);
lean_dec(v_unused_1580_);
v_unused_1581_ = lean_ctor_get(v_l_1143_, 1);
lean_dec(v_unused_1581_);
v_unused_1582_ = lean_ctor_get(v_l_1143_, 0);
lean_dec(v_unused_1582_);
v___x_1555_ = v_l_1143_;
v_isShared_1556_ = v_isSharedCheck_1577_;
goto v_resetjp_1554_;
}
else
{
lean_dec(v_l_1143_);
v___x_1555_ = lean_box(0);
v_isShared_1556_ = v_isSharedCheck_1577_;
goto v_resetjp_1554_;
}
v_resetjp_1554_:
{
if (lean_obj_tag(v_r_1318_) == 0)
{
lean_object* v_k_1557_; lean_object* v_v_1558_; lean_object* v_size_1559_; lean_object* v___x_1560_; lean_object* v___x_1561_; lean_object* v___x_1563_; 
v_k_1557_ = lean_ctor_get(v___x_1470_, 0);
lean_inc(v_k_1557_);
v_v_1558_ = lean_ctor_get(v___x_1470_, 1);
lean_inc(v_v_1558_);
lean_dec_ref(v___x_1470_);
v_size_1559_ = lean_ctor_get(v_r_1318_, 0);
v___x_1560_ = lean_nat_add(v___x_1324_, v_size_1314_);
lean_dec(v_size_1314_);
v___x_1561_ = lean_nat_add(v___x_1324_, v_size_1559_);
if (v_isShared_1469_ == 0)
{
lean_ctor_set(v___x_1468_, 4, v_tree_1471_);
lean_ctor_set(v___x_1468_, 3, v_r_1318_);
lean_ctor_set(v___x_1468_, 2, v_v_1558_);
lean_ctor_set(v___x_1468_, 1, v_k_1557_);
lean_ctor_set(v___x_1468_, 0, v___x_1561_);
v___x_1563_ = v___x_1468_;
goto v_reusejp_1562_;
}
else
{
lean_object* v_reuseFailAlloc_1567_; 
v_reuseFailAlloc_1567_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1567_, 0, v___x_1561_);
lean_ctor_set(v_reuseFailAlloc_1567_, 1, v_k_1557_);
lean_ctor_set(v_reuseFailAlloc_1567_, 2, v_v_1558_);
lean_ctor_set(v_reuseFailAlloc_1567_, 3, v_r_1318_);
lean_ctor_set(v_reuseFailAlloc_1567_, 4, v_tree_1471_);
v___x_1563_ = v_reuseFailAlloc_1567_;
goto v_reusejp_1562_;
}
v_reusejp_1562_:
{
lean_object* v___x_1565_; 
if (v_isShared_1556_ == 0)
{
lean_ctor_set(v___x_1555_, 4, v___x_1563_);
lean_ctor_set(v___x_1555_, 0, v___x_1560_);
v___x_1565_ = v___x_1555_;
goto v_reusejp_1564_;
}
else
{
lean_object* v_reuseFailAlloc_1566_; 
v_reuseFailAlloc_1566_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1566_, 0, v___x_1560_);
lean_ctor_set(v_reuseFailAlloc_1566_, 1, v_k_1315_);
lean_ctor_set(v_reuseFailAlloc_1566_, 2, v_v_1316_);
lean_ctor_set(v_reuseFailAlloc_1566_, 3, v_l_1317_);
lean_ctor_set(v_reuseFailAlloc_1566_, 4, v___x_1563_);
v___x_1565_ = v_reuseFailAlloc_1566_;
goto v_reusejp_1564_;
}
v_reusejp_1564_:
{
return v___x_1565_;
}
}
}
else
{
lean_object* v_k_1568_; lean_object* v_v_1569_; lean_object* v___x_1570_; lean_object* v___x_1572_; 
lean_dec(v_size_1314_);
v_k_1568_ = lean_ctor_get(v___x_1470_, 0);
lean_inc(v_k_1568_);
v_v_1569_ = lean_ctor_get(v___x_1470_, 1);
lean_inc(v_v_1569_);
lean_dec_ref(v___x_1470_);
v___x_1570_ = lean_unsigned_to_nat(3u);
if (v_isShared_1469_ == 0)
{
lean_ctor_set(v___x_1468_, 4, v_r_1318_);
lean_ctor_set(v___x_1468_, 3, v_r_1318_);
lean_ctor_set(v___x_1468_, 2, v_v_1569_);
lean_ctor_set(v___x_1468_, 1, v_k_1568_);
lean_ctor_set(v___x_1468_, 0, v___x_1324_);
v___x_1572_ = v___x_1468_;
goto v_reusejp_1571_;
}
else
{
lean_object* v_reuseFailAlloc_1576_; 
v_reuseFailAlloc_1576_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1576_, 0, v___x_1324_);
lean_ctor_set(v_reuseFailAlloc_1576_, 1, v_k_1568_);
lean_ctor_set(v_reuseFailAlloc_1576_, 2, v_v_1569_);
lean_ctor_set(v_reuseFailAlloc_1576_, 3, v_r_1318_);
lean_ctor_set(v_reuseFailAlloc_1576_, 4, v_r_1318_);
v___x_1572_ = v_reuseFailAlloc_1576_;
goto v_reusejp_1571_;
}
v_reusejp_1571_:
{
lean_object* v___x_1574_; 
if (v_isShared_1556_ == 0)
{
lean_ctor_set(v___x_1555_, 4, v___x_1572_);
lean_ctor_set(v___x_1555_, 0, v___x_1570_);
v___x_1574_ = v___x_1555_;
goto v_reusejp_1573_;
}
else
{
lean_object* v_reuseFailAlloc_1575_; 
v_reuseFailAlloc_1575_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1575_, 0, v___x_1570_);
lean_ctor_set(v_reuseFailAlloc_1575_, 1, v_k_1315_);
lean_ctor_set(v_reuseFailAlloc_1575_, 2, v_v_1316_);
lean_ctor_set(v_reuseFailAlloc_1575_, 3, v_l_1317_);
lean_ctor_set(v_reuseFailAlloc_1575_, 4, v___x_1572_);
v___x_1574_ = v_reuseFailAlloc_1575_;
goto v_reusejp_1573_;
}
v_reusejp_1573_:
{
return v___x_1574_;
}
}
}
}
}
else
{
if (lean_obj_tag(v_r_1318_) == 0)
{
lean_object* v___x_1584_; uint8_t v_isShared_1585_; uint8_t v_isSharedCheck_1607_; 
lean_inc(v_l_1317_);
lean_inc(v_v_1316_);
lean_inc(v_k_1315_);
v_isSharedCheck_1607_ = !lean_is_exclusive(v_l_1143_);
if (v_isSharedCheck_1607_ == 0)
{
lean_object* v_unused_1608_; lean_object* v_unused_1609_; lean_object* v_unused_1610_; lean_object* v_unused_1611_; lean_object* v_unused_1612_; 
v_unused_1608_ = lean_ctor_get(v_l_1143_, 4);
lean_dec(v_unused_1608_);
v_unused_1609_ = lean_ctor_get(v_l_1143_, 3);
lean_dec(v_unused_1609_);
v_unused_1610_ = lean_ctor_get(v_l_1143_, 2);
lean_dec(v_unused_1610_);
v_unused_1611_ = lean_ctor_get(v_l_1143_, 1);
lean_dec(v_unused_1611_);
v_unused_1612_ = lean_ctor_get(v_l_1143_, 0);
lean_dec(v_unused_1612_);
v___x_1584_ = v_l_1143_;
v_isShared_1585_ = v_isSharedCheck_1607_;
goto v_resetjp_1583_;
}
else
{
lean_dec(v_l_1143_);
v___x_1584_ = lean_box(0);
v_isShared_1585_ = v_isSharedCheck_1607_;
goto v_resetjp_1583_;
}
v_resetjp_1583_:
{
lean_object* v_k_1586_; lean_object* v_v_1587_; lean_object* v_k_1588_; lean_object* v_v_1589_; lean_object* v___x_1591_; uint8_t v_isShared_1592_; uint8_t v_isSharedCheck_1603_; 
v_k_1586_ = lean_ctor_get(v___x_1470_, 0);
lean_inc(v_k_1586_);
v_v_1587_ = lean_ctor_get(v___x_1470_, 1);
lean_inc(v_v_1587_);
lean_dec_ref(v___x_1470_);
v_k_1588_ = lean_ctor_get(v_r_1318_, 1);
v_v_1589_ = lean_ctor_get(v_r_1318_, 2);
v_isSharedCheck_1603_ = !lean_is_exclusive(v_r_1318_);
if (v_isSharedCheck_1603_ == 0)
{
lean_object* v_unused_1604_; lean_object* v_unused_1605_; lean_object* v_unused_1606_; 
v_unused_1604_ = lean_ctor_get(v_r_1318_, 4);
lean_dec(v_unused_1604_);
v_unused_1605_ = lean_ctor_get(v_r_1318_, 3);
lean_dec(v_unused_1605_);
v_unused_1606_ = lean_ctor_get(v_r_1318_, 0);
lean_dec(v_unused_1606_);
v___x_1591_ = v_r_1318_;
v_isShared_1592_ = v_isSharedCheck_1603_;
goto v_resetjp_1590_;
}
else
{
lean_inc(v_v_1589_);
lean_inc(v_k_1588_);
lean_dec(v_r_1318_);
v___x_1591_ = lean_box(0);
v_isShared_1592_ = v_isSharedCheck_1603_;
goto v_resetjp_1590_;
}
v_resetjp_1590_:
{
lean_object* v___x_1593_; lean_object* v___x_1595_; 
v___x_1593_ = lean_unsigned_to_nat(3u);
if (v_isShared_1592_ == 0)
{
lean_ctor_set(v___x_1591_, 4, v_l_1317_);
lean_ctor_set(v___x_1591_, 3, v_l_1317_);
lean_ctor_set(v___x_1591_, 2, v_v_1316_);
lean_ctor_set(v___x_1591_, 1, v_k_1315_);
lean_ctor_set(v___x_1591_, 0, v___x_1324_);
v___x_1595_ = v___x_1591_;
goto v_reusejp_1594_;
}
else
{
lean_object* v_reuseFailAlloc_1602_; 
v_reuseFailAlloc_1602_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1602_, 0, v___x_1324_);
lean_ctor_set(v_reuseFailAlloc_1602_, 1, v_k_1315_);
lean_ctor_set(v_reuseFailAlloc_1602_, 2, v_v_1316_);
lean_ctor_set(v_reuseFailAlloc_1602_, 3, v_l_1317_);
lean_ctor_set(v_reuseFailAlloc_1602_, 4, v_l_1317_);
v___x_1595_ = v_reuseFailAlloc_1602_;
goto v_reusejp_1594_;
}
v_reusejp_1594_:
{
lean_object* v___x_1597_; 
if (v_isShared_1469_ == 0)
{
lean_ctor_set(v___x_1468_, 4, v_l_1317_);
lean_ctor_set(v___x_1468_, 3, v_l_1317_);
lean_ctor_set(v___x_1468_, 2, v_v_1587_);
lean_ctor_set(v___x_1468_, 1, v_k_1586_);
lean_ctor_set(v___x_1468_, 0, v___x_1324_);
v___x_1597_ = v___x_1468_;
goto v_reusejp_1596_;
}
else
{
lean_object* v_reuseFailAlloc_1601_; 
v_reuseFailAlloc_1601_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1601_, 0, v___x_1324_);
lean_ctor_set(v_reuseFailAlloc_1601_, 1, v_k_1586_);
lean_ctor_set(v_reuseFailAlloc_1601_, 2, v_v_1587_);
lean_ctor_set(v_reuseFailAlloc_1601_, 3, v_l_1317_);
lean_ctor_set(v_reuseFailAlloc_1601_, 4, v_l_1317_);
v___x_1597_ = v_reuseFailAlloc_1601_;
goto v_reusejp_1596_;
}
v_reusejp_1596_:
{
lean_object* v___x_1599_; 
if (v_isShared_1585_ == 0)
{
lean_ctor_set(v___x_1584_, 4, v___x_1597_);
lean_ctor_set(v___x_1584_, 3, v___x_1595_);
lean_ctor_set(v___x_1584_, 2, v_v_1589_);
lean_ctor_set(v___x_1584_, 1, v_k_1588_);
lean_ctor_set(v___x_1584_, 0, v___x_1593_);
v___x_1599_ = v___x_1584_;
goto v_reusejp_1598_;
}
else
{
lean_object* v_reuseFailAlloc_1600_; 
v_reuseFailAlloc_1600_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1600_, 0, v___x_1593_);
lean_ctor_set(v_reuseFailAlloc_1600_, 1, v_k_1588_);
lean_ctor_set(v_reuseFailAlloc_1600_, 2, v_v_1589_);
lean_ctor_set(v_reuseFailAlloc_1600_, 3, v___x_1595_);
lean_ctor_set(v_reuseFailAlloc_1600_, 4, v___x_1597_);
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
}
}
else
{
lean_object* v_k_1613_; lean_object* v_v_1614_; lean_object* v___x_1615_; lean_object* v___x_1617_; 
v_k_1613_ = lean_ctor_get(v___x_1470_, 0);
lean_inc(v_k_1613_);
v_v_1614_ = lean_ctor_get(v___x_1470_, 1);
lean_inc(v_v_1614_);
lean_dec_ref(v___x_1470_);
v___x_1615_ = lean_unsigned_to_nat(2u);
if (v_isShared_1469_ == 0)
{
lean_ctor_set(v___x_1468_, 4, v_r_1318_);
lean_ctor_set(v___x_1468_, 3, v_l_1143_);
lean_ctor_set(v___x_1468_, 2, v_v_1614_);
lean_ctor_set(v___x_1468_, 1, v_k_1613_);
lean_ctor_set(v___x_1468_, 0, v___x_1615_);
v___x_1617_ = v___x_1468_;
goto v_reusejp_1616_;
}
else
{
lean_object* v_reuseFailAlloc_1618_; 
v_reuseFailAlloc_1618_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1618_, 0, v___x_1615_);
lean_ctor_set(v_reuseFailAlloc_1618_, 1, v_k_1613_);
lean_ctor_set(v_reuseFailAlloc_1618_, 2, v_v_1614_);
lean_ctor_set(v_reuseFailAlloc_1618_, 3, v_l_1143_);
lean_ctor_set(v_reuseFailAlloc_1618_, 4, v_r_1318_);
v___x_1617_ = v_reuseFailAlloc_1618_;
goto v_reusejp_1616_;
}
v_reusejp_1616_:
{
return v___x_1617_;
}
}
}
}
}
}
}
else
{
return v_l_1143_;
}
}
else
{
return v_r_1144_;
}
}
}
else
{
lean_object* v_impl_1625_; lean_object* v___x_1626_; 
v_impl_1625_ = l_Std_DTreeMap_Internal_Impl_erase___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_andBounds_spec__0___redArg(v_k_1139_, v_l_1143_);
v___x_1626_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_impl_1625_) == 0)
{
if (lean_obj_tag(v_r_1144_) == 0)
{
lean_object* v_size_1627_; lean_object* v_size_1628_; lean_object* v_k_1629_; lean_object* v_v_1630_; lean_object* v_l_1631_; lean_object* v_r_1632_; lean_object* v___x_1633_; lean_object* v___x_1634_; uint8_t v___x_1635_; 
v_size_1627_ = lean_ctor_get(v_impl_1625_, 0);
v_size_1628_ = lean_ctor_get(v_r_1144_, 0);
v_k_1629_ = lean_ctor_get(v_r_1144_, 1);
v_v_1630_ = lean_ctor_get(v_r_1144_, 2);
v_l_1631_ = lean_ctor_get(v_r_1144_, 3);
lean_inc(v_l_1631_);
v_r_1632_ = lean_ctor_get(v_r_1144_, 4);
v___x_1633_ = lean_unsigned_to_nat(3u);
v___x_1634_ = lean_nat_mul(v___x_1633_, v_size_1627_);
v___x_1635_ = lean_nat_dec_lt(v___x_1634_, v_size_1628_);
lean_dec(v___x_1634_);
if (v___x_1635_ == 0)
{
lean_object* v___x_1636_; lean_object* v___x_1637_; lean_object* v___x_1639_; 
lean_dec(v_l_1631_);
v___x_1636_ = lean_nat_add(v___x_1626_, v_size_1627_);
v___x_1637_ = lean_nat_add(v___x_1636_, v_size_1628_);
lean_dec(v___x_1636_);
if (v_isShared_1147_ == 0)
{
lean_ctor_set(v___x_1146_, 3, v_impl_1625_);
lean_ctor_set(v___x_1146_, 0, v___x_1637_);
v___x_1639_ = v___x_1146_;
goto v_reusejp_1638_;
}
else
{
lean_object* v_reuseFailAlloc_1640_; 
v_reuseFailAlloc_1640_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1640_, 0, v___x_1637_);
lean_ctor_set(v_reuseFailAlloc_1640_, 1, v_k_1141_);
lean_ctor_set(v_reuseFailAlloc_1640_, 2, v_v_1142_);
lean_ctor_set(v_reuseFailAlloc_1640_, 3, v_impl_1625_);
lean_ctor_set(v_reuseFailAlloc_1640_, 4, v_r_1144_);
v___x_1639_ = v_reuseFailAlloc_1640_;
goto v_reusejp_1638_;
}
v_reusejp_1638_:
{
return v___x_1639_;
}
}
else
{
lean_object* v___x_1642_; uint8_t v_isShared_1643_; uint8_t v_isSharedCheck_1704_; 
lean_inc(v_r_1632_);
lean_inc(v_v_1630_);
lean_inc(v_k_1629_);
lean_inc(v_size_1628_);
v_isSharedCheck_1704_ = !lean_is_exclusive(v_r_1144_);
if (v_isSharedCheck_1704_ == 0)
{
lean_object* v_unused_1705_; lean_object* v_unused_1706_; lean_object* v_unused_1707_; lean_object* v_unused_1708_; lean_object* v_unused_1709_; 
v_unused_1705_ = lean_ctor_get(v_r_1144_, 4);
lean_dec(v_unused_1705_);
v_unused_1706_ = lean_ctor_get(v_r_1144_, 3);
lean_dec(v_unused_1706_);
v_unused_1707_ = lean_ctor_get(v_r_1144_, 2);
lean_dec(v_unused_1707_);
v_unused_1708_ = lean_ctor_get(v_r_1144_, 1);
lean_dec(v_unused_1708_);
v_unused_1709_ = lean_ctor_get(v_r_1144_, 0);
lean_dec(v_unused_1709_);
v___x_1642_ = v_r_1144_;
v_isShared_1643_ = v_isSharedCheck_1704_;
goto v_resetjp_1641_;
}
else
{
lean_dec(v_r_1144_);
v___x_1642_ = lean_box(0);
v_isShared_1643_ = v_isSharedCheck_1704_;
goto v_resetjp_1641_;
}
v_resetjp_1641_:
{
lean_object* v_size_1644_; lean_object* v_k_1645_; lean_object* v_v_1646_; lean_object* v_l_1647_; lean_object* v_r_1648_; lean_object* v_size_1649_; lean_object* v___x_1650_; lean_object* v___x_1651_; uint8_t v___x_1652_; 
v_size_1644_ = lean_ctor_get(v_l_1631_, 0);
v_k_1645_ = lean_ctor_get(v_l_1631_, 1);
v_v_1646_ = lean_ctor_get(v_l_1631_, 2);
v_l_1647_ = lean_ctor_get(v_l_1631_, 3);
v_r_1648_ = lean_ctor_get(v_l_1631_, 4);
v_size_1649_ = lean_ctor_get(v_r_1632_, 0);
v___x_1650_ = lean_unsigned_to_nat(2u);
v___x_1651_ = lean_nat_mul(v___x_1650_, v_size_1649_);
v___x_1652_ = lean_nat_dec_lt(v_size_1644_, v___x_1651_);
lean_dec(v___x_1651_);
if (v___x_1652_ == 0)
{
lean_object* v___x_1654_; uint8_t v_isShared_1655_; uint8_t v_isSharedCheck_1680_; 
lean_inc(v_r_1648_);
lean_inc(v_l_1647_);
lean_inc(v_v_1646_);
lean_inc(v_k_1645_);
v_isSharedCheck_1680_ = !lean_is_exclusive(v_l_1631_);
if (v_isSharedCheck_1680_ == 0)
{
lean_object* v_unused_1681_; lean_object* v_unused_1682_; lean_object* v_unused_1683_; lean_object* v_unused_1684_; lean_object* v_unused_1685_; 
v_unused_1681_ = lean_ctor_get(v_l_1631_, 4);
lean_dec(v_unused_1681_);
v_unused_1682_ = lean_ctor_get(v_l_1631_, 3);
lean_dec(v_unused_1682_);
v_unused_1683_ = lean_ctor_get(v_l_1631_, 2);
lean_dec(v_unused_1683_);
v_unused_1684_ = lean_ctor_get(v_l_1631_, 1);
lean_dec(v_unused_1684_);
v_unused_1685_ = lean_ctor_get(v_l_1631_, 0);
lean_dec(v_unused_1685_);
v___x_1654_ = v_l_1631_;
v_isShared_1655_ = v_isSharedCheck_1680_;
goto v_resetjp_1653_;
}
else
{
lean_dec(v_l_1631_);
v___x_1654_ = lean_box(0);
v_isShared_1655_ = v_isSharedCheck_1680_;
goto v_resetjp_1653_;
}
v_resetjp_1653_:
{
lean_object* v___x_1656_; lean_object* v___x_1657_; lean_object* v___y_1659_; lean_object* v___y_1660_; lean_object* v___y_1661_; lean_object* v___y_1670_; 
v___x_1656_ = lean_nat_add(v___x_1626_, v_size_1627_);
v___x_1657_ = lean_nat_add(v___x_1656_, v_size_1628_);
lean_dec(v_size_1628_);
if (lean_obj_tag(v_l_1647_) == 0)
{
lean_object* v_size_1678_; 
v_size_1678_ = lean_ctor_get(v_l_1647_, 0);
lean_inc(v_size_1678_);
v___y_1670_ = v_size_1678_;
goto v___jp_1669_;
}
else
{
lean_object* v___x_1679_; 
v___x_1679_ = lean_unsigned_to_nat(0u);
v___y_1670_ = v___x_1679_;
goto v___jp_1669_;
}
v___jp_1658_:
{
lean_object* v___x_1662_; lean_object* v___x_1664_; 
v___x_1662_ = lean_nat_add(v___y_1660_, v___y_1661_);
lean_dec(v___y_1661_);
lean_dec(v___y_1660_);
if (v_isShared_1655_ == 0)
{
lean_ctor_set(v___x_1654_, 4, v_r_1632_);
lean_ctor_set(v___x_1654_, 3, v_r_1648_);
lean_ctor_set(v___x_1654_, 2, v_v_1630_);
lean_ctor_set(v___x_1654_, 1, v_k_1629_);
lean_ctor_set(v___x_1654_, 0, v___x_1662_);
v___x_1664_ = v___x_1654_;
goto v_reusejp_1663_;
}
else
{
lean_object* v_reuseFailAlloc_1668_; 
v_reuseFailAlloc_1668_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1668_, 0, v___x_1662_);
lean_ctor_set(v_reuseFailAlloc_1668_, 1, v_k_1629_);
lean_ctor_set(v_reuseFailAlloc_1668_, 2, v_v_1630_);
lean_ctor_set(v_reuseFailAlloc_1668_, 3, v_r_1648_);
lean_ctor_set(v_reuseFailAlloc_1668_, 4, v_r_1632_);
v___x_1664_ = v_reuseFailAlloc_1668_;
goto v_reusejp_1663_;
}
v_reusejp_1663_:
{
lean_object* v___x_1666_; 
if (v_isShared_1643_ == 0)
{
lean_ctor_set(v___x_1642_, 4, v___x_1664_);
lean_ctor_set(v___x_1642_, 3, v___y_1659_);
lean_ctor_set(v___x_1642_, 2, v_v_1646_);
lean_ctor_set(v___x_1642_, 1, v_k_1645_);
lean_ctor_set(v___x_1642_, 0, v___x_1657_);
v___x_1666_ = v___x_1642_;
goto v_reusejp_1665_;
}
else
{
lean_object* v_reuseFailAlloc_1667_; 
v_reuseFailAlloc_1667_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1667_, 0, v___x_1657_);
lean_ctor_set(v_reuseFailAlloc_1667_, 1, v_k_1645_);
lean_ctor_set(v_reuseFailAlloc_1667_, 2, v_v_1646_);
lean_ctor_set(v_reuseFailAlloc_1667_, 3, v___y_1659_);
lean_ctor_set(v_reuseFailAlloc_1667_, 4, v___x_1664_);
v___x_1666_ = v_reuseFailAlloc_1667_;
goto v_reusejp_1665_;
}
v_reusejp_1665_:
{
return v___x_1666_;
}
}
}
v___jp_1669_:
{
lean_object* v___x_1671_; lean_object* v___x_1673_; 
v___x_1671_ = lean_nat_add(v___x_1656_, v___y_1670_);
lean_dec(v___y_1670_);
lean_dec(v___x_1656_);
if (v_isShared_1147_ == 0)
{
lean_ctor_set(v___x_1146_, 4, v_l_1647_);
lean_ctor_set(v___x_1146_, 3, v_impl_1625_);
lean_ctor_set(v___x_1146_, 0, v___x_1671_);
v___x_1673_ = v___x_1146_;
goto v_reusejp_1672_;
}
else
{
lean_object* v_reuseFailAlloc_1677_; 
v_reuseFailAlloc_1677_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1677_, 0, v___x_1671_);
lean_ctor_set(v_reuseFailAlloc_1677_, 1, v_k_1141_);
lean_ctor_set(v_reuseFailAlloc_1677_, 2, v_v_1142_);
lean_ctor_set(v_reuseFailAlloc_1677_, 3, v_impl_1625_);
lean_ctor_set(v_reuseFailAlloc_1677_, 4, v_l_1647_);
v___x_1673_ = v_reuseFailAlloc_1677_;
goto v_reusejp_1672_;
}
v_reusejp_1672_:
{
lean_object* v___x_1674_; 
v___x_1674_ = lean_nat_add(v___x_1626_, v_size_1649_);
if (lean_obj_tag(v_r_1648_) == 0)
{
lean_object* v_size_1675_; 
v_size_1675_ = lean_ctor_get(v_r_1648_, 0);
lean_inc(v_size_1675_);
v___y_1659_ = v___x_1673_;
v___y_1660_ = v___x_1674_;
v___y_1661_ = v_size_1675_;
goto v___jp_1658_;
}
else
{
lean_object* v___x_1676_; 
v___x_1676_ = lean_unsigned_to_nat(0u);
v___y_1659_ = v___x_1673_;
v___y_1660_ = v___x_1674_;
v___y_1661_ = v___x_1676_;
goto v___jp_1658_;
}
}
}
}
}
else
{
lean_object* v___x_1686_; lean_object* v___x_1687_; lean_object* v___x_1688_; lean_object* v___x_1690_; 
lean_del_object(v___x_1146_);
v___x_1686_ = lean_nat_add(v___x_1626_, v_size_1627_);
v___x_1687_ = lean_nat_add(v___x_1686_, v_size_1628_);
lean_dec(v_size_1628_);
v___x_1688_ = lean_nat_add(v___x_1686_, v_size_1644_);
lean_dec(v___x_1686_);
lean_inc_ref(v_impl_1625_);
if (v_isShared_1643_ == 0)
{
lean_ctor_set(v___x_1642_, 4, v_l_1631_);
lean_ctor_set(v___x_1642_, 3, v_impl_1625_);
lean_ctor_set(v___x_1642_, 2, v_v_1142_);
lean_ctor_set(v___x_1642_, 1, v_k_1141_);
lean_ctor_set(v___x_1642_, 0, v___x_1688_);
v___x_1690_ = v___x_1642_;
goto v_reusejp_1689_;
}
else
{
lean_object* v_reuseFailAlloc_1703_; 
v_reuseFailAlloc_1703_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1703_, 0, v___x_1688_);
lean_ctor_set(v_reuseFailAlloc_1703_, 1, v_k_1141_);
lean_ctor_set(v_reuseFailAlloc_1703_, 2, v_v_1142_);
lean_ctor_set(v_reuseFailAlloc_1703_, 3, v_impl_1625_);
lean_ctor_set(v_reuseFailAlloc_1703_, 4, v_l_1631_);
v___x_1690_ = v_reuseFailAlloc_1703_;
goto v_reusejp_1689_;
}
v_reusejp_1689_:
{
lean_object* v___x_1692_; uint8_t v_isShared_1693_; uint8_t v_isSharedCheck_1697_; 
v_isSharedCheck_1697_ = !lean_is_exclusive(v_impl_1625_);
if (v_isSharedCheck_1697_ == 0)
{
lean_object* v_unused_1698_; lean_object* v_unused_1699_; lean_object* v_unused_1700_; lean_object* v_unused_1701_; lean_object* v_unused_1702_; 
v_unused_1698_ = lean_ctor_get(v_impl_1625_, 4);
lean_dec(v_unused_1698_);
v_unused_1699_ = lean_ctor_get(v_impl_1625_, 3);
lean_dec(v_unused_1699_);
v_unused_1700_ = lean_ctor_get(v_impl_1625_, 2);
lean_dec(v_unused_1700_);
v_unused_1701_ = lean_ctor_get(v_impl_1625_, 1);
lean_dec(v_unused_1701_);
v_unused_1702_ = lean_ctor_get(v_impl_1625_, 0);
lean_dec(v_unused_1702_);
v___x_1692_ = v_impl_1625_;
v_isShared_1693_ = v_isSharedCheck_1697_;
goto v_resetjp_1691_;
}
else
{
lean_dec(v_impl_1625_);
v___x_1692_ = lean_box(0);
v_isShared_1693_ = v_isSharedCheck_1697_;
goto v_resetjp_1691_;
}
v_resetjp_1691_:
{
lean_object* v___x_1695_; 
if (v_isShared_1693_ == 0)
{
lean_ctor_set(v___x_1692_, 4, v_r_1632_);
lean_ctor_set(v___x_1692_, 3, v___x_1690_);
lean_ctor_set(v___x_1692_, 2, v_v_1630_);
lean_ctor_set(v___x_1692_, 1, v_k_1629_);
lean_ctor_set(v___x_1692_, 0, v___x_1687_);
v___x_1695_ = v___x_1692_;
goto v_reusejp_1694_;
}
else
{
lean_object* v_reuseFailAlloc_1696_; 
v_reuseFailAlloc_1696_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1696_, 0, v___x_1687_);
lean_ctor_set(v_reuseFailAlloc_1696_, 1, v_k_1629_);
lean_ctor_set(v_reuseFailAlloc_1696_, 2, v_v_1630_);
lean_ctor_set(v_reuseFailAlloc_1696_, 3, v___x_1690_);
lean_ctor_set(v_reuseFailAlloc_1696_, 4, v_r_1632_);
v___x_1695_ = v_reuseFailAlloc_1696_;
goto v_reusejp_1694_;
}
v_reusejp_1694_:
{
return v___x_1695_;
}
}
}
}
}
}
}
else
{
lean_object* v_size_1710_; lean_object* v___x_1711_; lean_object* v___x_1713_; 
v_size_1710_ = lean_ctor_get(v_impl_1625_, 0);
v___x_1711_ = lean_nat_add(v___x_1626_, v_size_1710_);
if (v_isShared_1147_ == 0)
{
lean_ctor_set(v___x_1146_, 3, v_impl_1625_);
lean_ctor_set(v___x_1146_, 0, v___x_1711_);
v___x_1713_ = v___x_1146_;
goto v_reusejp_1712_;
}
else
{
lean_object* v_reuseFailAlloc_1714_; 
v_reuseFailAlloc_1714_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1714_, 0, v___x_1711_);
lean_ctor_set(v_reuseFailAlloc_1714_, 1, v_k_1141_);
lean_ctor_set(v_reuseFailAlloc_1714_, 2, v_v_1142_);
lean_ctor_set(v_reuseFailAlloc_1714_, 3, v_impl_1625_);
lean_ctor_set(v_reuseFailAlloc_1714_, 4, v_r_1144_);
v___x_1713_ = v_reuseFailAlloc_1714_;
goto v_reusejp_1712_;
}
v_reusejp_1712_:
{
return v___x_1713_;
}
}
}
else
{
if (lean_obj_tag(v_r_1144_) == 0)
{
lean_object* v_l_1715_; 
v_l_1715_ = lean_ctor_get(v_r_1144_, 3);
lean_inc(v_l_1715_);
if (lean_obj_tag(v_l_1715_) == 0)
{
lean_object* v_r_1716_; 
v_r_1716_ = lean_ctor_get(v_r_1144_, 4);
lean_inc(v_r_1716_);
if (lean_obj_tag(v_r_1716_) == 0)
{
lean_object* v_size_1717_; lean_object* v_k_1718_; lean_object* v_v_1719_; lean_object* v___x_1721_; uint8_t v_isShared_1722_; uint8_t v_isSharedCheck_1732_; 
v_size_1717_ = lean_ctor_get(v_r_1144_, 0);
v_k_1718_ = lean_ctor_get(v_r_1144_, 1);
v_v_1719_ = lean_ctor_get(v_r_1144_, 2);
v_isSharedCheck_1732_ = !lean_is_exclusive(v_r_1144_);
if (v_isSharedCheck_1732_ == 0)
{
lean_object* v_unused_1733_; lean_object* v_unused_1734_; 
v_unused_1733_ = lean_ctor_get(v_r_1144_, 4);
lean_dec(v_unused_1733_);
v_unused_1734_ = lean_ctor_get(v_r_1144_, 3);
lean_dec(v_unused_1734_);
v___x_1721_ = v_r_1144_;
v_isShared_1722_ = v_isSharedCheck_1732_;
goto v_resetjp_1720_;
}
else
{
lean_inc(v_v_1719_);
lean_inc(v_k_1718_);
lean_inc(v_size_1717_);
lean_dec(v_r_1144_);
v___x_1721_ = lean_box(0);
v_isShared_1722_ = v_isSharedCheck_1732_;
goto v_resetjp_1720_;
}
v_resetjp_1720_:
{
lean_object* v_size_1723_; lean_object* v___x_1724_; lean_object* v___x_1725_; lean_object* v___x_1727_; 
v_size_1723_ = lean_ctor_get(v_l_1715_, 0);
v___x_1724_ = lean_nat_add(v___x_1626_, v_size_1717_);
lean_dec(v_size_1717_);
v___x_1725_ = lean_nat_add(v___x_1626_, v_size_1723_);
if (v_isShared_1722_ == 0)
{
lean_ctor_set(v___x_1721_, 4, v_l_1715_);
lean_ctor_set(v___x_1721_, 3, v_impl_1625_);
lean_ctor_set(v___x_1721_, 2, v_v_1142_);
lean_ctor_set(v___x_1721_, 1, v_k_1141_);
lean_ctor_set(v___x_1721_, 0, v___x_1725_);
v___x_1727_ = v___x_1721_;
goto v_reusejp_1726_;
}
else
{
lean_object* v_reuseFailAlloc_1731_; 
v_reuseFailAlloc_1731_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1731_, 0, v___x_1725_);
lean_ctor_set(v_reuseFailAlloc_1731_, 1, v_k_1141_);
lean_ctor_set(v_reuseFailAlloc_1731_, 2, v_v_1142_);
lean_ctor_set(v_reuseFailAlloc_1731_, 3, v_impl_1625_);
lean_ctor_set(v_reuseFailAlloc_1731_, 4, v_l_1715_);
v___x_1727_ = v_reuseFailAlloc_1731_;
goto v_reusejp_1726_;
}
v_reusejp_1726_:
{
lean_object* v___x_1729_; 
if (v_isShared_1147_ == 0)
{
lean_ctor_set(v___x_1146_, 4, v_r_1716_);
lean_ctor_set(v___x_1146_, 3, v___x_1727_);
lean_ctor_set(v___x_1146_, 2, v_v_1719_);
lean_ctor_set(v___x_1146_, 1, v_k_1718_);
lean_ctor_set(v___x_1146_, 0, v___x_1724_);
v___x_1729_ = v___x_1146_;
goto v_reusejp_1728_;
}
else
{
lean_object* v_reuseFailAlloc_1730_; 
v_reuseFailAlloc_1730_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1730_, 0, v___x_1724_);
lean_ctor_set(v_reuseFailAlloc_1730_, 1, v_k_1718_);
lean_ctor_set(v_reuseFailAlloc_1730_, 2, v_v_1719_);
lean_ctor_set(v_reuseFailAlloc_1730_, 3, v___x_1727_);
lean_ctor_set(v_reuseFailAlloc_1730_, 4, v_r_1716_);
v___x_1729_ = v_reuseFailAlloc_1730_;
goto v_reusejp_1728_;
}
v_reusejp_1728_:
{
return v___x_1729_;
}
}
}
}
else
{
lean_object* v_k_1735_; lean_object* v_v_1736_; lean_object* v___x_1738_; uint8_t v_isShared_1739_; uint8_t v_isSharedCheck_1759_; 
v_k_1735_ = lean_ctor_get(v_r_1144_, 1);
v_v_1736_ = lean_ctor_get(v_r_1144_, 2);
v_isSharedCheck_1759_ = !lean_is_exclusive(v_r_1144_);
if (v_isSharedCheck_1759_ == 0)
{
lean_object* v_unused_1760_; lean_object* v_unused_1761_; lean_object* v_unused_1762_; 
v_unused_1760_ = lean_ctor_get(v_r_1144_, 4);
lean_dec(v_unused_1760_);
v_unused_1761_ = lean_ctor_get(v_r_1144_, 3);
lean_dec(v_unused_1761_);
v_unused_1762_ = lean_ctor_get(v_r_1144_, 0);
lean_dec(v_unused_1762_);
v___x_1738_ = v_r_1144_;
v_isShared_1739_ = v_isSharedCheck_1759_;
goto v_resetjp_1737_;
}
else
{
lean_inc(v_v_1736_);
lean_inc(v_k_1735_);
lean_dec(v_r_1144_);
v___x_1738_ = lean_box(0);
v_isShared_1739_ = v_isSharedCheck_1759_;
goto v_resetjp_1737_;
}
v_resetjp_1737_:
{
lean_object* v_k_1740_; lean_object* v_v_1741_; lean_object* v___x_1743_; uint8_t v_isShared_1744_; uint8_t v_isSharedCheck_1755_; 
v_k_1740_ = lean_ctor_get(v_l_1715_, 1);
v_v_1741_ = lean_ctor_get(v_l_1715_, 2);
v_isSharedCheck_1755_ = !lean_is_exclusive(v_l_1715_);
if (v_isSharedCheck_1755_ == 0)
{
lean_object* v_unused_1756_; lean_object* v_unused_1757_; lean_object* v_unused_1758_; 
v_unused_1756_ = lean_ctor_get(v_l_1715_, 4);
lean_dec(v_unused_1756_);
v_unused_1757_ = lean_ctor_get(v_l_1715_, 3);
lean_dec(v_unused_1757_);
v_unused_1758_ = lean_ctor_get(v_l_1715_, 0);
lean_dec(v_unused_1758_);
v___x_1743_ = v_l_1715_;
v_isShared_1744_ = v_isSharedCheck_1755_;
goto v_resetjp_1742_;
}
else
{
lean_inc(v_v_1741_);
lean_inc(v_k_1740_);
lean_dec(v_l_1715_);
v___x_1743_ = lean_box(0);
v_isShared_1744_ = v_isSharedCheck_1755_;
goto v_resetjp_1742_;
}
v_resetjp_1742_:
{
lean_object* v___x_1745_; lean_object* v___x_1747_; 
v___x_1745_ = lean_unsigned_to_nat(3u);
if (v_isShared_1744_ == 0)
{
lean_ctor_set(v___x_1743_, 4, v_r_1716_);
lean_ctor_set(v___x_1743_, 3, v_r_1716_);
lean_ctor_set(v___x_1743_, 2, v_v_1142_);
lean_ctor_set(v___x_1743_, 1, v_k_1141_);
lean_ctor_set(v___x_1743_, 0, v___x_1626_);
v___x_1747_ = v___x_1743_;
goto v_reusejp_1746_;
}
else
{
lean_object* v_reuseFailAlloc_1754_; 
v_reuseFailAlloc_1754_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1754_, 0, v___x_1626_);
lean_ctor_set(v_reuseFailAlloc_1754_, 1, v_k_1141_);
lean_ctor_set(v_reuseFailAlloc_1754_, 2, v_v_1142_);
lean_ctor_set(v_reuseFailAlloc_1754_, 3, v_r_1716_);
lean_ctor_set(v_reuseFailAlloc_1754_, 4, v_r_1716_);
v___x_1747_ = v_reuseFailAlloc_1754_;
goto v_reusejp_1746_;
}
v_reusejp_1746_:
{
lean_object* v___x_1749_; 
if (v_isShared_1739_ == 0)
{
lean_ctor_set(v___x_1738_, 3, v_r_1716_);
lean_ctor_set(v___x_1738_, 0, v___x_1626_);
v___x_1749_ = v___x_1738_;
goto v_reusejp_1748_;
}
else
{
lean_object* v_reuseFailAlloc_1753_; 
v_reuseFailAlloc_1753_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1753_, 0, v___x_1626_);
lean_ctor_set(v_reuseFailAlloc_1753_, 1, v_k_1735_);
lean_ctor_set(v_reuseFailAlloc_1753_, 2, v_v_1736_);
lean_ctor_set(v_reuseFailAlloc_1753_, 3, v_r_1716_);
lean_ctor_set(v_reuseFailAlloc_1753_, 4, v_r_1716_);
v___x_1749_ = v_reuseFailAlloc_1753_;
goto v_reusejp_1748_;
}
v_reusejp_1748_:
{
lean_object* v___x_1751_; 
if (v_isShared_1147_ == 0)
{
lean_ctor_set(v___x_1146_, 4, v___x_1749_);
lean_ctor_set(v___x_1146_, 3, v___x_1747_);
lean_ctor_set(v___x_1146_, 2, v_v_1741_);
lean_ctor_set(v___x_1146_, 1, v_k_1740_);
lean_ctor_set(v___x_1146_, 0, v___x_1745_);
v___x_1751_ = v___x_1146_;
goto v_reusejp_1750_;
}
else
{
lean_object* v_reuseFailAlloc_1752_; 
v_reuseFailAlloc_1752_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1752_, 0, v___x_1745_);
lean_ctor_set(v_reuseFailAlloc_1752_, 1, v_k_1740_);
lean_ctor_set(v_reuseFailAlloc_1752_, 2, v_v_1741_);
lean_ctor_set(v_reuseFailAlloc_1752_, 3, v___x_1747_);
lean_ctor_set(v_reuseFailAlloc_1752_, 4, v___x_1749_);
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
}
else
{
lean_object* v_r_1763_; 
v_r_1763_ = lean_ctor_get(v_r_1144_, 4);
lean_inc(v_r_1763_);
if (lean_obj_tag(v_r_1763_) == 0)
{
lean_object* v_k_1764_; lean_object* v_v_1765_; lean_object* v___x_1767_; uint8_t v_isShared_1768_; uint8_t v_isSharedCheck_1776_; 
v_k_1764_ = lean_ctor_get(v_r_1144_, 1);
v_v_1765_ = lean_ctor_get(v_r_1144_, 2);
v_isSharedCheck_1776_ = !lean_is_exclusive(v_r_1144_);
if (v_isSharedCheck_1776_ == 0)
{
lean_object* v_unused_1777_; lean_object* v_unused_1778_; lean_object* v_unused_1779_; 
v_unused_1777_ = lean_ctor_get(v_r_1144_, 4);
lean_dec(v_unused_1777_);
v_unused_1778_ = lean_ctor_get(v_r_1144_, 3);
lean_dec(v_unused_1778_);
v_unused_1779_ = lean_ctor_get(v_r_1144_, 0);
lean_dec(v_unused_1779_);
v___x_1767_ = v_r_1144_;
v_isShared_1768_ = v_isSharedCheck_1776_;
goto v_resetjp_1766_;
}
else
{
lean_inc(v_v_1765_);
lean_inc(v_k_1764_);
lean_dec(v_r_1144_);
v___x_1767_ = lean_box(0);
v_isShared_1768_ = v_isSharedCheck_1776_;
goto v_resetjp_1766_;
}
v_resetjp_1766_:
{
lean_object* v___x_1769_; lean_object* v___x_1771_; 
v___x_1769_ = lean_unsigned_to_nat(3u);
if (v_isShared_1768_ == 0)
{
lean_ctor_set(v___x_1767_, 4, v_l_1715_);
lean_ctor_set(v___x_1767_, 2, v_v_1142_);
lean_ctor_set(v___x_1767_, 1, v_k_1141_);
lean_ctor_set(v___x_1767_, 0, v___x_1626_);
v___x_1771_ = v___x_1767_;
goto v_reusejp_1770_;
}
else
{
lean_object* v_reuseFailAlloc_1775_; 
v_reuseFailAlloc_1775_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1775_, 0, v___x_1626_);
lean_ctor_set(v_reuseFailAlloc_1775_, 1, v_k_1141_);
lean_ctor_set(v_reuseFailAlloc_1775_, 2, v_v_1142_);
lean_ctor_set(v_reuseFailAlloc_1775_, 3, v_l_1715_);
lean_ctor_set(v_reuseFailAlloc_1775_, 4, v_l_1715_);
v___x_1771_ = v_reuseFailAlloc_1775_;
goto v_reusejp_1770_;
}
v_reusejp_1770_:
{
lean_object* v___x_1773_; 
if (v_isShared_1147_ == 0)
{
lean_ctor_set(v___x_1146_, 4, v_r_1763_);
lean_ctor_set(v___x_1146_, 3, v___x_1771_);
lean_ctor_set(v___x_1146_, 2, v_v_1765_);
lean_ctor_set(v___x_1146_, 1, v_k_1764_);
lean_ctor_set(v___x_1146_, 0, v___x_1769_);
v___x_1773_ = v___x_1146_;
goto v_reusejp_1772_;
}
else
{
lean_object* v_reuseFailAlloc_1774_; 
v_reuseFailAlloc_1774_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1774_, 0, v___x_1769_);
lean_ctor_set(v_reuseFailAlloc_1774_, 1, v_k_1764_);
lean_ctor_set(v_reuseFailAlloc_1774_, 2, v_v_1765_);
lean_ctor_set(v_reuseFailAlloc_1774_, 3, v___x_1771_);
lean_ctor_set(v_reuseFailAlloc_1774_, 4, v_r_1763_);
v___x_1773_ = v_reuseFailAlloc_1774_;
goto v_reusejp_1772_;
}
v_reusejp_1772_:
{
return v___x_1773_;
}
}
}
}
else
{
lean_object* v_size_1780_; lean_object* v_k_1781_; lean_object* v_v_1782_; lean_object* v___x_1784_; uint8_t v_isShared_1785_; uint8_t v_isSharedCheck_1793_; 
v_size_1780_ = lean_ctor_get(v_r_1144_, 0);
v_k_1781_ = lean_ctor_get(v_r_1144_, 1);
v_v_1782_ = lean_ctor_get(v_r_1144_, 2);
v_isSharedCheck_1793_ = !lean_is_exclusive(v_r_1144_);
if (v_isSharedCheck_1793_ == 0)
{
lean_object* v_unused_1794_; lean_object* v_unused_1795_; 
v_unused_1794_ = lean_ctor_get(v_r_1144_, 4);
lean_dec(v_unused_1794_);
v_unused_1795_ = lean_ctor_get(v_r_1144_, 3);
lean_dec(v_unused_1795_);
v___x_1784_ = v_r_1144_;
v_isShared_1785_ = v_isSharedCheck_1793_;
goto v_resetjp_1783_;
}
else
{
lean_inc(v_v_1782_);
lean_inc(v_k_1781_);
lean_inc(v_size_1780_);
lean_dec(v_r_1144_);
v___x_1784_ = lean_box(0);
v_isShared_1785_ = v_isSharedCheck_1793_;
goto v_resetjp_1783_;
}
v_resetjp_1783_:
{
lean_object* v___x_1787_; 
if (v_isShared_1785_ == 0)
{
lean_ctor_set(v___x_1784_, 3, v_r_1763_);
v___x_1787_ = v___x_1784_;
goto v_reusejp_1786_;
}
else
{
lean_object* v_reuseFailAlloc_1792_; 
v_reuseFailAlloc_1792_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1792_, 0, v_size_1780_);
lean_ctor_set(v_reuseFailAlloc_1792_, 1, v_k_1781_);
lean_ctor_set(v_reuseFailAlloc_1792_, 2, v_v_1782_);
lean_ctor_set(v_reuseFailAlloc_1792_, 3, v_r_1763_);
lean_ctor_set(v_reuseFailAlloc_1792_, 4, v_r_1763_);
v___x_1787_ = v_reuseFailAlloc_1792_;
goto v_reusejp_1786_;
}
v_reusejp_1786_:
{
lean_object* v___x_1788_; lean_object* v___x_1790_; 
v___x_1788_ = lean_unsigned_to_nat(2u);
if (v_isShared_1147_ == 0)
{
lean_ctor_set(v___x_1146_, 4, v___x_1787_);
lean_ctor_set(v___x_1146_, 3, v_r_1763_);
lean_ctor_set(v___x_1146_, 0, v___x_1788_);
v___x_1790_ = v___x_1146_;
goto v_reusejp_1789_;
}
else
{
lean_object* v_reuseFailAlloc_1791_; 
v_reuseFailAlloc_1791_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1791_, 0, v___x_1788_);
lean_ctor_set(v_reuseFailAlloc_1791_, 1, v_k_1141_);
lean_ctor_set(v_reuseFailAlloc_1791_, 2, v_v_1142_);
lean_ctor_set(v_reuseFailAlloc_1791_, 3, v_r_1763_);
lean_ctor_set(v_reuseFailAlloc_1791_, 4, v___x_1787_);
v___x_1790_ = v_reuseFailAlloc_1791_;
goto v_reusejp_1789_;
}
v_reusejp_1789_:
{
return v___x_1790_;
}
}
}
}
}
}
else
{
lean_object* v___x_1797_; 
if (v_isShared_1147_ == 0)
{
lean_ctor_set(v___x_1146_, 3, v_r_1144_);
lean_ctor_set(v___x_1146_, 0, v___x_1626_);
v___x_1797_ = v___x_1146_;
goto v_reusejp_1796_;
}
else
{
lean_object* v_reuseFailAlloc_1798_; 
v_reuseFailAlloc_1798_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1798_, 0, v___x_1626_);
lean_ctor_set(v_reuseFailAlloc_1798_, 1, v_k_1141_);
lean_ctor_set(v_reuseFailAlloc_1798_, 2, v_v_1142_);
lean_ctor_set(v_reuseFailAlloc_1798_, 3, v_r_1144_);
lean_ctor_set(v_reuseFailAlloc_1798_, 4, v_r_1144_);
v___x_1797_ = v_reuseFailAlloc_1798_;
goto v_reusejp_1796_;
}
v_reusejp_1796_:
{
return v___x_1797_;
}
}
}
}
}
}
else
{
return v_t_1140_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_andBounds_spec__0___redArg___boxed(lean_object* v_k_1801_, lean_object* v_t_1802_){
_start:
{
lean_object* v_res_1803_; 
v_res_1803_ = l_Std_DTreeMap_Internal_Impl_erase___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_andBounds_spec__0___redArg(v_k_1801_, v_t_1802_);
lean_dec(v_k_1801_);
return v_res_1803_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldrM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_andBounds_spec__2(lean_object* v_init_1804_, lean_object* v_x_1805_){
_start:
{
if (lean_obj_tag(v_x_1805_) == 0)
{
lean_object* v_v_1806_; lean_object* v_l_1807_; lean_object* v_r_1808_; lean_object* v___x_1809_; lean_object* v_ordered_1810_; lean_object* v_index_1811_; lean_object* v_lin_1812_; lean_object* v_k_1813_; lean_object* v___x_1814_; lean_object* v___x_1815_; lean_object* v___x_1816_; lean_object* v_i_1817_; lean_object* v___x_1818_; 
v_v_1806_ = lean_ctor_get(v_x_1805_, 2);
lean_inc(v_v_1806_);
v_l_1807_ = lean_ctor_get(v_x_1805_, 3);
lean_inc(v_l_1807_);
v_r_1808_ = lean_ctor_get(v_x_1805_, 4);
lean_inc(v_r_1808_);
lean_dec_ref_known(v_x_1805_, 5);
v___x_1809_ = l_Std_DTreeMap_Internal_Impl_foldrM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_andBounds_spec__2(v_init_1804_, v_r_1808_);
v_ordered_1810_ = lean_ctor_get(v___x_1809_, 0);
v_index_1811_ = lean_ctor_get(v___x_1809_, 1);
v_lin_1812_ = lean_ctor_get(v_v_1806_, 0);
v_k_1813_ = lean_ctor_get(v_v_1806_, 1);
v___x_1814_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_andBounds_spec__3_spec__3___closed__0, &l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_andBounds_spec__3_spec__3___closed__0_once, _init_l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_andBounds_spec__3_spec__3___closed__0);
v___x_1815_ = l_Std_DTreeMap_Internal_Impl_minKeyD___redArg(v_ordered_1810_, v___x_1814_);
v___x_1816_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_atomEntries___closed__0, &l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_atomEntries___closed__0_once, _init_l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_atomEntries___closed__0);
v_i_1817_ = lean_int_sub(v___x_1815_, v___x_1816_);
lean_dec(v___x_1815_);
lean_inc_ref(v___x_1809_);
v___x_1818_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_find_x3f(v___x_1809_, v_lin_1812_);
if (lean_obj_tag(v___x_1818_) == 1)
{
lean_object* v___x_1820_; uint8_t v_isShared_1821_; uint8_t v_isSharedCheck_1835_; 
lean_inc_ref(v_index_1811_);
lean_inc(v_ordered_1810_);
v_isSharedCheck_1835_ = !lean_is_exclusive(v___x_1809_);
if (v_isSharedCheck_1835_ == 0)
{
lean_object* v_unused_1836_; lean_object* v_unused_1837_; 
v_unused_1836_ = lean_ctor_get(v___x_1809_, 1);
lean_dec(v_unused_1836_);
v_unused_1837_ = lean_ctor_get(v___x_1809_, 0);
lean_dec(v_unused_1837_);
v___x_1820_ = v___x_1809_;
v_isShared_1821_ = v_isSharedCheck_1835_;
goto v_resetjp_1819_;
}
else
{
lean_dec(v___x_1809_);
v___x_1820_ = lean_box(0);
v_isShared_1821_ = v_isSharedCheck_1835_;
goto v_resetjp_1819_;
}
v_resetjp_1819_:
{
lean_object* v_val_1822_; lean_object* v_snd_1823_; lean_object* v_fst_1824_; lean_object* v_k_1825_; lean_object* v___x_1826_; lean_object* v___x_1828_; 
v_val_1822_ = lean_ctor_get(v___x_1818_, 0);
lean_inc(v_val_1822_);
lean_dec_ref_known(v___x_1818_, 1);
v_snd_1823_ = lean_ctor_get(v_val_1822_, 1);
lean_inc(v_snd_1823_);
v_fst_1824_ = lean_ctor_get(v_val_1822_, 0);
lean_inc(v_fst_1824_);
lean_dec(v_val_1822_);
v_k_1825_ = lean_ctor_get(v_snd_1823_, 1);
v___x_1826_ = l_Std_DTreeMap_Internal_Impl_erase___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_andBounds_spec__0___redArg(v_fst_1824_, v_ordered_1810_);
lean_dec(v_fst_1824_);
if (v_isShared_1821_ == 0)
{
lean_ctor_set(v___x_1820_, 0, v___x_1826_);
v___x_1828_ = v___x_1820_;
goto v_reusejp_1827_;
}
else
{
lean_object* v_reuseFailAlloc_1834_; 
v_reuseFailAlloc_1834_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1834_, 0, v___x_1826_);
lean_ctor_set(v_reuseFailAlloc_1834_, 1, v_index_1811_);
v___x_1828_ = v_reuseFailAlloc_1834_;
goto v_reusejp_1827_;
}
v_reusejp_1827_:
{
uint8_t v___x_1829_; 
v___x_1829_ = lean_int_dec_lt(v_k_1813_, v_k_1825_);
if (v___x_1829_ == 0)
{
lean_object* v___x_1830_; 
lean_dec(v_snd_1823_);
v___x_1830_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_insertAt(v___x_1828_, v_i_1817_, v_v_1806_);
v_init_1804_ = v___x_1830_;
v_x_1805_ = v_l_1807_;
goto _start;
}
else
{
lean_object* v___x_1832_; 
lean_dec(v_v_1806_);
v___x_1832_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_insertAt(v___x_1828_, v_i_1817_, v_snd_1823_);
v_init_1804_ = v___x_1832_;
v_x_1805_ = v_l_1807_;
goto _start;
}
}
}
}
else
{
lean_object* v___x_1838_; 
lean_dec(v___x_1818_);
v___x_1838_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_insertAt(v___x_1809_, v_i_1817_, v_v_1806_);
v_init_1804_ = v___x_1838_;
v_x_1805_ = v_l_1807_;
goto _start;
}
}
else
{
return v_init_1804_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_andBounds(lean_object* v_as_1840_, lean_object* v_bs_1841_){
_start:
{
lean_object* v_ordered_1842_; 
v_ordered_1842_ = lean_ctor_get(v_as_1840_, 0);
if (lean_obj_tag(v_ordered_1842_) == 0)
{
lean_object* v_ordered_1843_; 
v_ordered_1843_ = lean_ctor_get(v_bs_1841_, 0);
if (lean_obj_tag(v_ordered_1843_) == 0)
{
lean_object* v_size_1844_; lean_object* v_size_1845_; uint8_t v___x_1846_; 
v_size_1844_ = lean_ctor_get(v_ordered_1842_, 0);
v_size_1845_ = lean_ctor_get(v_ordered_1843_, 0);
v___x_1846_ = lean_nat_dec_le(v_size_1845_, v_size_1844_);
if (v___x_1846_ == 0)
{
lean_object* v___x_1847_; 
lean_inc_ref(v_ordered_1842_);
lean_dec_ref(v_as_1840_);
v___x_1847_ = l_Std_DTreeMap_Internal_Impl_foldrM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_andBounds_spec__2(v_bs_1841_, v_ordered_1842_);
return v___x_1847_;
}
else
{
lean_object* v___x_1848_; 
lean_inc_ref(v_ordered_1843_);
lean_dec_ref(v_bs_1841_);
v___x_1848_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_andBounds_spec__3_spec__3(v_as_1840_, v_ordered_1843_);
return v___x_1848_;
}
}
else
{
lean_dec_ref(v_bs_1841_);
return v_as_1840_;
}
}
else
{
lean_dec_ref(v_as_1840_);
return v_bs_1841_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_andBounds_spec__0(lean_object* v_00_u03b2_1849_, lean_object* v_k_1850_, lean_object* v_t_1851_, lean_object* v_h_1852_){
_start:
{
lean_object* v___x_1853_; 
v___x_1853_ = l_Std_DTreeMap_Internal_Impl_erase___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_andBounds_spec__0___redArg(v_k_1850_, v_t_1851_);
return v___x_1853_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_andBounds_spec__0___boxed(lean_object* v_00_u03b2_1854_, lean_object* v_k_1855_, lean_object* v_t_1856_, lean_object* v_h_1857_){
_start:
{
lean_object* v_res_1858_; 
v_res_1858_ = l_Std_DTreeMap_Internal_Impl_erase___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_andBounds_spec__0(v_00_u03b2_1854_, v_k_1855_, v_t_1856_, v_h_1857_);
lean_dec(v_k_1855_);
return v_res_1858_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_andBounds_spec__3(lean_object* v_init_1859_, lean_object* v_t_1860_){
_start:
{
lean_object* v___x_1861_; 
v___x_1861_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_andBounds_spec__3_spec__3(v_init_1859_, v_t_1860_);
return v___x_1861_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_orBounds_spec__0___flat(lean_object* v_snd_1862_, lean_object* v_ordered_1863_, lean_object* v_index_1864_, lean_object* v_ordered_1865_, lean_object* v_index_1866_, lean_object* v_init_1867_, lean_object* v_x_1868_){
_start:
{
if (lean_obj_tag(v_x_1868_) == 0)
{
lean_object* v_k_1869_; lean_object* v_v_1870_; lean_object* v_l_1871_; lean_object* v_r_1872_; lean_object* v___x_1873_; lean_object* v_a_1874_; lean_object* v_lin_1875_; lean_object* v_k_1876_; lean_object* v___x_1877_; 
v_k_1869_ = lean_ctor_get(v_x_1868_, 1);
lean_inc(v_k_1869_);
v_v_1870_ = lean_ctor_get(v_x_1868_, 2);
lean_inc(v_v_1870_);
v_l_1871_ = lean_ctor_get(v_x_1868_, 3);
lean_inc(v_l_1871_);
v_r_1872_ = lean_ctor_get(v_x_1868_, 4);
lean_inc(v_r_1872_);
lean_dec_ref_known(v_x_1868_, 5);
lean_inc_ref_n(v_snd_1862_, 2);
v___x_1873_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_orBounds_spec__0___flat(v_snd_1862_, v_ordered_1863_, v_index_1864_, v_ordered_1865_, v_index_1866_, v_init_1867_, v_l_1871_);
v_a_1874_ = lean_ctor_get(v___x_1873_, 0);
lean_inc(v_a_1874_);
lean_dec_ref(v___x_1873_);
v_lin_1875_ = lean_ctor_get(v_v_1870_, 0);
v_k_1876_ = lean_ctor_get(v_v_1870_, 1);
v___x_1877_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_find_x3f(v_snd_1862_, v_lin_1875_);
if (lean_obj_tag(v___x_1877_) == 1)
{
lean_object* v_val_1878_; lean_object* v_fst_1879_; lean_object* v_snd_1880_; lean_object* v___y_1882_; lean_object* v___y_1883_; lean_object* v___y_1887_; lean_object* v___y_1891_; lean_object* v___y_1892_; lean_object* v___y_1895_; 
v_val_1878_ = lean_ctor_get(v___x_1877_, 0);
lean_inc(v_val_1878_);
lean_dec_ref_known(v___x_1877_, 1);
v_fst_1879_ = lean_ctor_get(v_val_1878_, 0);
lean_inc(v_fst_1879_);
v_snd_1880_ = lean_ctor_get(v_val_1878_, 1);
lean_inc(v_snd_1880_);
lean_dec(v_val_1878_);
if (lean_obj_tag(v_ordered_1865_) == 0)
{
lean_object* v_size_1898_; 
v_size_1898_ = lean_ctor_get(v_ordered_1865_, 0);
v___y_1895_ = v_size_1898_;
goto v___jp_1894_;
}
else
{
lean_object* v___x_1899_; 
v___x_1899_ = lean_unsigned_to_nat(0u);
v___y_1895_ = v___x_1899_;
goto v___jp_1894_;
}
v___jp_1881_:
{
lean_object* v___x_1884_; 
v___x_1884_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_insertAt(v_a_1874_, v___y_1882_, v___y_1883_);
v_init_1867_ = v___x_1884_;
v_x_1868_ = v_r_1872_;
goto _start;
}
v___jp_1886_:
{
lean_object* v_k_1888_; uint8_t v___x_1889_; 
v_k_1888_ = lean_ctor_get(v_snd_1880_, 1);
v___x_1889_ = lean_int_dec_le(v_k_1876_, v_k_1888_);
if (v___x_1889_ == 0)
{
lean_dec(v_v_1870_);
v___y_1882_ = v___y_1887_;
v___y_1883_ = v_snd_1880_;
goto v___jp_1881_;
}
else
{
lean_dec(v_snd_1880_);
v___y_1882_ = v___y_1887_;
v___y_1883_ = v_v_1870_;
goto v___jp_1881_;
}
}
v___jp_1890_:
{
uint8_t v___x_1893_; 
v___x_1893_ = lean_nat_dec_le(v___y_1891_, v___y_1892_);
if (v___x_1893_ == 0)
{
lean_dec(v_k_1869_);
v___y_1887_ = v_fst_1879_;
goto v___jp_1886_;
}
else
{
lean_dec(v_fst_1879_);
v___y_1887_ = v_k_1869_;
goto v___jp_1886_;
}
}
v___jp_1894_:
{
if (lean_obj_tag(v_ordered_1863_) == 0)
{
lean_object* v_size_1896_; 
v_size_1896_ = lean_ctor_get(v_ordered_1863_, 0);
v___y_1891_ = v___y_1895_;
v___y_1892_ = v_size_1896_;
goto v___jp_1890_;
}
else
{
lean_object* v___x_1897_; 
v___x_1897_ = lean_unsigned_to_nat(0u);
v___y_1891_ = v___y_1895_;
v___y_1892_ = v___x_1897_;
goto v___jp_1890_;
}
}
}
else
{
lean_dec(v___x_1877_);
lean_dec(v_v_1870_);
lean_dec(v_k_1869_);
v_init_1867_ = v_a_1874_;
v_x_1868_ = v_r_1872_;
goto _start;
}
}
else
{
lean_object* v___x_1901_; 
lean_dec_ref(v_snd_1862_);
v___x_1901_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1901_, 0, v_init_1867_);
return v___x_1901_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_orBounds_spec__0___flat___boxed(lean_object* v_snd_1902_, lean_object* v_ordered_1903_, lean_object* v_index_1904_, lean_object* v_ordered_1905_, lean_object* v_index_1906_, lean_object* v_init_1907_, lean_object* v_x_1908_){
_start:
{
lean_object* v_res_1909_; 
v_res_1909_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_orBounds_spec__0___flat(v_snd_1902_, v_ordered_1903_, v_index_1904_, v_ordered_1905_, v_index_1906_, v_init_1907_, v_x_1908_);
lean_dec_ref(v_index_1906_);
lean_dec(v_ordered_1905_);
lean_dec_ref(v_index_1904_);
lean_dec(v_ordered_1903_);
return v_res_1909_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_orBounds(lean_object* v_as_1910_, lean_object* v_bs_1911_){
_start:
{
lean_object* v_ordered_1912_; lean_object* v_index_1913_; lean_object* v_ordered_1915_; lean_object* v_snd_1916_; lean_object* v___y_1923_; lean_object* v___y_1924_; lean_object* v___y_1928_; 
v_ordered_1912_ = lean_ctor_get(v_as_1910_, 0);
lean_inc(v_ordered_1912_);
v_index_1913_ = lean_ctor_get(v_as_1910_, 1);
lean_inc_ref(v_index_1913_);
if (lean_obj_tag(v_ordered_1912_) == 0)
{
lean_object* v_size_1932_; 
v_size_1932_ = lean_ctor_get(v_ordered_1912_, 0);
lean_inc(v_size_1932_);
v___y_1928_ = v_size_1932_;
goto v___jp_1927_;
}
else
{
lean_object* v___x_1933_; 
v___x_1933_ = lean_unsigned_to_nat(0u);
v___y_1928_ = v___x_1933_;
goto v___jp_1927_;
}
v___jp_1914_:
{
lean_object* v___f_1917_; lean_object* v___f_1918_; lean_object* v_result_1919_; lean_object* v___x_1920_; lean_object* v_a_1921_; 
v___f_1917_ = lean_ctor_get(v_bs_1911_, 0);
lean_inc(v___f_1917_);
v___f_1918_ = lean_ctor_get(v_bs_1911_, 1);
lean_inc_ref(v___f_1918_);
lean_dec_ref(v_bs_1911_);
v_result_1919_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_Cutsat_instInhabitedBounds_default___closed__2, &l_Lean_Meta_Grind_Arith_Cutsat_instInhabitedBounds_default___closed__2_once, _init_l_Lean_Meta_Grind_Arith_Cutsat_instInhabitedBounds_default___closed__2);
v___x_1920_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_orBounds_spec__0___flat(v_snd_1916_, v___f_1917_, v___f_1918_, v_ordered_1912_, v_index_1913_, v_result_1919_, v_ordered_1915_);
lean_dec_ref(v_index_1913_);
lean_dec(v_ordered_1912_);
lean_dec_ref(v___f_1918_);
lean_dec(v___f_1917_);
v_a_1921_ = lean_ctor_get(v___x_1920_, 0);
lean_inc(v_a_1921_);
lean_dec_ref(v___x_1920_);
return v_a_1921_;
}
v___jp_1922_:
{
uint8_t v___x_1925_; 
v___x_1925_ = lean_nat_dec_le(v___y_1923_, v___y_1924_);
lean_dec(v___y_1924_);
lean_dec(v___y_1923_);
if (v___x_1925_ == 0)
{
lean_object* v_ordered_1926_; 
v_ordered_1926_ = lean_ctor_get(v_bs_1911_, 0);
lean_inc(v_ordered_1926_);
v_ordered_1915_ = v_ordered_1926_;
v_snd_1916_ = v_as_1910_;
goto v___jp_1914_;
}
else
{
lean_dec_ref(v_as_1910_);
lean_inc_ref(v_bs_1911_);
lean_inc(v_ordered_1912_);
v_ordered_1915_ = v_ordered_1912_;
v_snd_1916_ = v_bs_1911_;
goto v___jp_1914_;
}
}
v___jp_1927_:
{
lean_object* v_ordered_1929_; 
v_ordered_1929_ = lean_ctor_get(v_bs_1911_, 0);
if (lean_obj_tag(v_ordered_1929_) == 0)
{
lean_object* v_size_1930_; 
v_size_1930_ = lean_ctor_get(v_ordered_1929_, 0);
lean_inc(v_size_1930_);
v___y_1923_ = v___y_1928_;
v___y_1924_ = v_size_1930_;
goto v___jp_1922_;
}
else
{
lean_object* v___x_1931_; 
v___x_1931_ = lean_unsigned_to_nat(0u);
v___y_1923_ = v___y_1928_;
v___y_1924_ = v___x_1931_;
goto v___jp_1922_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_orBounds_spec__0(lean_object* v_snd_1934_, lean_object* v_bs_1935_, lean_object* v_as_1936_, lean_object* v_init_1937_, lean_object* v_x_1938_){
_start:
{
lean_object* v___f_1939_; lean_object* v___f_1940_; lean_object* v___f_1941_; lean_object* v___f_1942_; lean_object* v___x_1943_; 
v___f_1939_ = lean_ctor_get(v_bs_1935_, 0);
v___f_1940_ = lean_ctor_get(v_bs_1935_, 1);
v___f_1941_ = lean_ctor_get(v_as_1936_, 0);
v___f_1942_ = lean_ctor_get(v_as_1936_, 1);
v___x_1943_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_orBounds_spec__0___flat(v_snd_1934_, v___f_1939_, v___f_1940_, v___f_1941_, v___f_1942_, v_init_1937_, v_x_1938_);
return v___x_1943_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_orBounds_spec__0___boxed(lean_object* v_snd_1944_, lean_object* v_bs_1945_, lean_object* v_as_1946_, lean_object* v_init_1947_, lean_object* v_x_1948_){
_start:
{
lean_object* v_res_1949_; 
v_res_1949_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_orBounds_spec__0(v_snd_1944_, v_bs_1945_, v_as_1946_, v_init_1947_, v_x_1948_);
lean_dec_ref(v_as_1946_);
lean_dec_ref(v_bs_1945_);
return v_res_1949_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewVar_spec__0___redArg(lean_object* v_a_1950_, lean_object* v_x_1951_){
_start:
{
if (lean_obj_tag(v_x_1951_) == 0)
{
lean_object* v___x_1952_; 
v___x_1952_ = lean_box(0);
return v___x_1952_;
}
else
{
lean_object* v_key_1953_; lean_object* v_value_1954_; lean_object* v_tail_1955_; size_t v___x_1956_; size_t v___x_1957_; uint8_t v___x_1958_; 
v_key_1953_ = lean_ctor_get(v_x_1951_, 0);
v_value_1954_ = lean_ctor_get(v_x_1951_, 1);
v_tail_1955_ = lean_ctor_get(v_x_1951_, 2);
v___x_1956_ = lean_ptr_addr(v_key_1953_);
v___x_1957_ = lean_ptr_addr(v_a_1950_);
v___x_1958_ = lean_usize_dec_eq(v___x_1956_, v___x_1957_);
if (v___x_1958_ == 0)
{
v_x_1951_ = v_tail_1955_;
goto _start;
}
else
{
lean_object* v___x_1960_; 
lean_inc(v_value_1954_);
v___x_1960_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1960_, 0, v_value_1954_);
return v___x_1960_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewVar_spec__0___redArg___boxed(lean_object* v_a_1961_, lean_object* v_x_1962_){
_start:
{
lean_object* v_res_1963_; 
v_res_1963_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewVar_spec__0___redArg(v_a_1961_, v_x_1962_);
lean_dec(v_x_1962_);
lean_dec_ref(v_a_1961_);
return v_res_1963_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewVar_spec__1_spec__1_spec__2___redArg(lean_object* v_x_1964_, lean_object* v_x_1965_){
_start:
{
if (lean_obj_tag(v_x_1965_) == 0)
{
return v_x_1964_;
}
else
{
lean_object* v_key_1966_; lean_object* v_value_1967_; lean_object* v_tail_1968_; lean_object* v___x_1970_; uint8_t v_isShared_1971_; uint8_t v_isSharedCheck_1994_; 
v_key_1966_ = lean_ctor_get(v_x_1965_, 0);
v_value_1967_ = lean_ctor_get(v_x_1965_, 1);
v_tail_1968_ = lean_ctor_get(v_x_1965_, 2);
v_isSharedCheck_1994_ = !lean_is_exclusive(v_x_1965_);
if (v_isSharedCheck_1994_ == 0)
{
v___x_1970_ = v_x_1965_;
v_isShared_1971_ = v_isSharedCheck_1994_;
goto v_resetjp_1969_;
}
else
{
lean_inc(v_tail_1968_);
lean_inc(v_value_1967_);
lean_inc(v_key_1966_);
lean_dec(v_x_1965_);
v___x_1970_ = lean_box(0);
v_isShared_1971_ = v_isSharedCheck_1994_;
goto v_resetjp_1969_;
}
v_resetjp_1969_:
{
lean_object* v___x_1972_; size_t v___x_1973_; size_t v___x_1974_; size_t v___x_1975_; uint64_t v___x_1976_; uint64_t v___x_1977_; uint64_t v___x_1978_; uint64_t v_fold_1979_; uint64_t v___x_1980_; uint64_t v___x_1981_; uint64_t v___x_1982_; size_t v___x_1983_; size_t v___x_1984_; size_t v___x_1985_; size_t v___x_1986_; size_t v___x_1987_; lean_object* v___x_1988_; lean_object* v___x_1990_; 
v___x_1972_ = lean_array_get_size(v_x_1964_);
v___x_1973_ = lean_ptr_addr(v_key_1966_);
v___x_1974_ = ((size_t)3ULL);
v___x_1975_ = lean_usize_shift_right(v___x_1973_, v___x_1974_);
v___x_1976_ = lean_usize_to_uint64(v___x_1975_);
v___x_1977_ = 32ULL;
v___x_1978_ = lean_uint64_shift_right(v___x_1976_, v___x_1977_);
v_fold_1979_ = lean_uint64_xor(v___x_1976_, v___x_1978_);
v___x_1980_ = 16ULL;
v___x_1981_ = lean_uint64_shift_right(v_fold_1979_, v___x_1980_);
v___x_1982_ = lean_uint64_xor(v_fold_1979_, v___x_1981_);
v___x_1983_ = lean_uint64_to_usize(v___x_1982_);
v___x_1984_ = lean_usize_of_nat(v___x_1972_);
v___x_1985_ = ((size_t)1ULL);
v___x_1986_ = lean_usize_sub(v___x_1984_, v___x_1985_);
v___x_1987_ = lean_usize_land(v___x_1983_, v___x_1986_);
v___x_1988_ = lean_array_uget_borrowed(v_x_1964_, v___x_1987_);
lean_inc(v___x_1988_);
if (v_isShared_1971_ == 0)
{
lean_ctor_set(v___x_1970_, 2, v___x_1988_);
v___x_1990_ = v___x_1970_;
goto v_reusejp_1989_;
}
else
{
lean_object* v_reuseFailAlloc_1993_; 
v_reuseFailAlloc_1993_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1993_, 0, v_key_1966_);
lean_ctor_set(v_reuseFailAlloc_1993_, 1, v_value_1967_);
lean_ctor_set(v_reuseFailAlloc_1993_, 2, v___x_1988_);
v___x_1990_ = v_reuseFailAlloc_1993_;
goto v_reusejp_1989_;
}
v_reusejp_1989_:
{
lean_object* v___x_1991_; 
v___x_1991_ = lean_array_uset(v_x_1964_, v___x_1987_, v___x_1990_);
v_x_1964_ = v___x_1991_;
v_x_1965_ = v_tail_1968_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewVar_spec__1_spec__1___redArg___usize(size_t v_i_1995_, lean_object* v_source_1996_, lean_object* v_target_1997_){
_start:
{
size_t v___x_1998_; uint8_t v___x_1999_; 
v___x_1998_ = lean_array_size(v_source_1996_);
v___x_1999_ = lean_usize_dec_lt(v_i_1995_, v___x_1998_);
if (v___x_1999_ == 0)
{
lean_dec_ref(v_source_1996_);
return v_target_1997_;
}
else
{
lean_object* v_es_2000_; lean_object* v___x_2001_; lean_object* v_source_2002_; lean_object* v_target_2003_; size_t v___x_2004_; size_t v___x_2005_; 
v_es_2000_ = lean_array_uget(v_source_1996_, v_i_1995_);
v___x_2001_ = lean_box(0);
v_source_2002_ = lean_array_uset(v_source_1996_, v_i_1995_, v___x_2001_);
v_target_2003_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewVar_spec__1_spec__1_spec__2___redArg(v_target_1997_, v_es_2000_);
v___x_2004_ = ((size_t)1ULL);
v___x_2005_ = lean_usize_add(v_i_1995_, v___x_2004_);
v_i_1995_ = v___x_2005_;
v_source_1996_ = v_source_2002_;
v_target_1997_ = v_target_2003_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewVar_spec__1_spec__1___redArg(lean_object* v_i_2007_, lean_object* v_source_2008_, lean_object* v_target_2009_){
_start:
{
uint8_t v___x_2010_; 
v___x_2010_ = lean_is_scalar(v_i_2007_);
if (v___x_2010_ == 0)
{
lean_object* v___x_2011_; uint8_t v___x_2012_; 
v___x_2011_ = lean_array_get_size(v_source_2008_);
v___x_2012_ = lean_nat_dec_lt(v_i_2007_, v___x_2011_);
if (v___x_2012_ == 0)
{
lean_dec_ref(v_source_2008_);
lean_dec(v_i_2007_);
return v_target_2009_;
}
else
{
lean_object* v_es_2013_; lean_object* v___x_2014_; lean_object* v_source_2015_; lean_object* v_target_2016_; lean_object* v___x_2017_; lean_object* v___x_2018_; 
v_es_2013_ = lean_array_fget(v_source_2008_, v_i_2007_);
v___x_2014_ = lean_box(0);
v_source_2015_ = lean_array_fset(v_source_2008_, v_i_2007_, v___x_2014_);
v_target_2016_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewVar_spec__1_spec__1_spec__2___redArg(v_target_2009_, v_es_2013_);
v___x_2017_ = lean_unsigned_to_nat(1u);
v___x_2018_ = lean_nat_add(v_i_2007_, v___x_2017_);
lean_dec(v_i_2007_);
v_i_2007_ = v___x_2018_;
v_source_2008_ = v_source_2015_;
v_target_2009_ = v_target_2016_;
goto _start;
}
}
else
{
size_t v___x_2020_; lean_object* v___x_2021_; 
v___x_2020_ = lean_usize_of_nat(v_i_2007_);
lean_dec(v_i_2007_);
v___x_2021_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewVar_spec__1_spec__1___redArg___usize(v___x_2020_, v_source_2008_, v_target_2009_);
return v___x_2021_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewVar_spec__1_spec__1___redArg___usize___boxed(lean_object* v_i_2022_, lean_object* v_source_2023_, lean_object* v_target_2024_){
_start:
{
size_t v_i_boxed_2025_; lean_object* v_res_2026_; 
v_i_boxed_2025_ = lean_unbox_usize(v_i_2022_);
lean_dec(v_i_2022_);
v_res_2026_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewVar_spec__1_spec__1___redArg___usize(v_i_boxed_2025_, v_source_2023_, v_target_2024_);
return v_res_2026_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewVar_spec__1___redArg(lean_object* v_data_2027_){
_start:
{
lean_object* v___x_2028_; lean_object* v___x_2029_; lean_object* v_nbuckets_2030_; lean_object* v___x_2031_; lean_object* v___x_2032_; lean_object* v___x_2033_; lean_object* v___x_2034_; lean_object* v___x_2035_; 
v___x_2028_ = lean_array_get_size(v_data_2027_);
v___x_2029_ = lean_unsigned_to_nat(2u);
v_nbuckets_2030_ = lean_nat_mul(v___x_2028_, v___x_2029_);
v___x_2031_ = lean_unsigned_to_nat(0u);
v___x_2032_ = lean_box(0);
v___x_2033_ = lean_mk_array(v_nbuckets_2030_, v___x_2032_);
v___x_2034_ = lean_array_propagate_mark(v_data_2027_, v___x_2033_);
v___x_2035_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewVar_spec__1_spec__1___redArg(v___x_2031_, v_data_2027_, v___x_2034_);
return v___x_2035_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewVar___redArg(lean_object* v_e_2036_, lean_object* v_a_2037_, lean_object* v_a_2038_, lean_object* v_a_2039_, lean_object* v_a_2040_, lean_object* v_a_2041_, lean_object* v_a_2042_, lean_object* v_a_2043_){
_start:
{
lean_object* v___x_2045_; 
v___x_2045_ = l_Lean_Meta_Sym_shareCommon(v_e_2036_, v_a_2038_, v_a_2039_, v_a_2040_, v_a_2041_, v_a_2042_, v_a_2043_);
if (lean_obj_tag(v___x_2045_) == 0)
{
lean_object* v_a_2046_; lean_object* v___x_2048_; uint8_t v_isShared_2049_; uint8_t v_isSharedCheck_2111_; 
v_a_2046_ = lean_ctor_get(v___x_2045_, 0);
v_isSharedCheck_2111_ = !lean_is_exclusive(v___x_2045_);
if (v_isSharedCheck_2111_ == 0)
{
v___x_2048_ = v___x_2045_;
v_isShared_2049_ = v_isSharedCheck_2111_;
goto v_resetjp_2047_;
}
else
{
lean_inc(v_a_2046_);
lean_dec(v___x_2045_);
v___x_2048_ = lean_box(0);
v_isShared_2049_ = v_isSharedCheck_2111_;
goto v_resetjp_2047_;
}
v_resetjp_2047_:
{
lean_object* v___x_2050_; lean_object* v_vars_2051_; lean_object* v_directions_2052_; lean_object* v___x_2054_; uint8_t v_isShared_2055_; uint8_t v_isSharedCheck_2110_; 
v___x_2050_ = lean_st_ref_take(v_a_2037_);
v_vars_2051_ = lean_ctor_get(v___x_2050_, 0);
v_directions_2052_ = lean_ctor_get(v___x_2050_, 1);
v_isSharedCheck_2110_ = !lean_is_exclusive(v___x_2050_);
if (v_isSharedCheck_2110_ == 0)
{
v___x_2054_ = v___x_2050_;
v_isShared_2055_ = v_isSharedCheck_2110_;
goto v_resetjp_2053_;
}
else
{
lean_inc(v_directions_2052_);
lean_inc(v_vars_2051_);
lean_dec(v___x_2050_);
v___x_2054_ = lean_box(0);
v_isShared_2055_ = v_isSharedCheck_2110_;
goto v_resetjp_2053_;
}
v_resetjp_2053_:
{
lean_object* v_size_2056_; lean_object* v_buckets_2057_; lean_object* v___y_2059_; lean_object* v___y_2060_; lean_object* v___x_2068_; size_t v___x_2069_; size_t v___x_2070_; size_t v___x_2071_; uint64_t v___x_2072_; uint64_t v___x_2073_; uint64_t v___x_2074_; uint64_t v_fold_2075_; uint64_t v___x_2076_; uint64_t v___x_2077_; uint64_t v___x_2078_; size_t v___x_2079_; size_t v___x_2080_; size_t v___x_2081_; size_t v___x_2082_; size_t v___x_2083_; lean_object* v_bkt_2084_; lean_object* v___x_2085_; 
v_size_2056_ = lean_ctor_get(v_vars_2051_, 0);
v_buckets_2057_ = lean_ctor_get(v_vars_2051_, 1);
v___x_2068_ = lean_array_get_size(v_buckets_2057_);
v___x_2069_ = lean_ptr_addr(v_a_2046_);
v___x_2070_ = ((size_t)3ULL);
v___x_2071_ = lean_usize_shift_right(v___x_2069_, v___x_2070_);
v___x_2072_ = lean_usize_to_uint64(v___x_2071_);
v___x_2073_ = 32ULL;
v___x_2074_ = lean_uint64_shift_right(v___x_2072_, v___x_2073_);
v_fold_2075_ = lean_uint64_xor(v___x_2072_, v___x_2074_);
v___x_2076_ = 16ULL;
v___x_2077_ = lean_uint64_shift_right(v_fold_2075_, v___x_2076_);
v___x_2078_ = lean_uint64_xor(v_fold_2075_, v___x_2077_);
v___x_2079_ = lean_uint64_to_usize(v___x_2078_);
v___x_2080_ = lean_usize_of_nat(v___x_2068_);
v___x_2081_ = ((size_t)1ULL);
v___x_2082_ = lean_usize_sub(v___x_2080_, v___x_2081_);
v___x_2083_ = lean_usize_land(v___x_2079_, v___x_2082_);
v_bkt_2084_ = lean_array_uget_borrowed(v_buckets_2057_, v___x_2083_);
v___x_2085_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewVar_spec__0___redArg(v_a_2046_, v_bkt_2084_);
if (lean_obj_tag(v___x_2085_) == 0)
{
lean_object* v___x_2087_; uint8_t v_isShared_2088_; uint8_t v_isSharedCheck_2106_; 
lean_inc_ref(v_buckets_2057_);
lean_inc(v_size_2056_);
v_isSharedCheck_2106_ = !lean_is_exclusive(v_vars_2051_);
if (v_isSharedCheck_2106_ == 0)
{
lean_object* v_unused_2107_; lean_object* v_unused_2108_; 
v_unused_2107_ = lean_ctor_get(v_vars_2051_, 1);
lean_dec(v_unused_2107_);
v_unused_2108_ = lean_ctor_get(v_vars_2051_, 0);
lean_dec(v_unused_2108_);
v___x_2087_ = v_vars_2051_;
v_isShared_2088_ = v_isSharedCheck_2106_;
goto v_resetjp_2086_;
}
else
{
lean_dec(v_vars_2051_);
v___x_2087_ = lean_box(0);
v_isShared_2088_ = v_isSharedCheck_2106_;
goto v_resetjp_2086_;
}
v_resetjp_2086_:
{
lean_object* v___x_2089_; lean_object* v_size_x27_2090_; lean_object* v___x_2091_; lean_object* v_buckets_x27_2092_; lean_object* v___x_2093_; lean_object* v___x_2094_; lean_object* v___x_2095_; lean_object* v___x_2096_; lean_object* v___x_2097_; uint8_t v___x_2098_; 
v___x_2089_ = lean_unsigned_to_nat(1u);
v_size_x27_2090_ = lean_nat_add(v_size_2056_, v___x_2089_);
lean_inc(v_bkt_2084_);
lean_inc(v_size_2056_);
v___x_2091_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2091_, 0, v_a_2046_);
lean_ctor_set(v___x_2091_, 1, v_size_2056_);
lean_ctor_set(v___x_2091_, 2, v_bkt_2084_);
v_buckets_x27_2092_ = lean_array_uset(v_buckets_2057_, v___x_2083_, v___x_2091_);
v___x_2093_ = lean_unsigned_to_nat(4u);
v___x_2094_ = lean_nat_mul(v_size_x27_2090_, v___x_2093_);
v___x_2095_ = lean_unsigned_to_nat(3u);
v___x_2096_ = lean_nat_div(v___x_2094_, v___x_2095_);
lean_dec(v___x_2094_);
v___x_2097_ = lean_array_get_size(v_buckets_x27_2092_);
v___x_2098_ = lean_nat_dec_le(v___x_2096_, v___x_2097_);
lean_dec(v___x_2096_);
if (v___x_2098_ == 0)
{
lean_object* v_val_2099_; lean_object* v___x_2101_; 
v_val_2099_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewVar_spec__1___redArg(v_buckets_x27_2092_);
if (v_isShared_2088_ == 0)
{
lean_ctor_set(v___x_2087_, 1, v_val_2099_);
lean_ctor_set(v___x_2087_, 0, v_size_x27_2090_);
v___x_2101_ = v___x_2087_;
goto v_reusejp_2100_;
}
else
{
lean_object* v_reuseFailAlloc_2102_; 
v_reuseFailAlloc_2102_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2102_, 0, v_size_x27_2090_);
lean_ctor_set(v_reuseFailAlloc_2102_, 1, v_val_2099_);
v___x_2101_ = v_reuseFailAlloc_2102_;
goto v_reusejp_2100_;
}
v_reusejp_2100_:
{
v___y_2059_ = v___x_2101_;
v___y_2060_ = v_size_2056_;
goto v___jp_2058_;
}
}
else
{
lean_object* v___x_2104_; 
if (v_isShared_2088_ == 0)
{
lean_ctor_set(v___x_2087_, 1, v_buckets_x27_2092_);
lean_ctor_set(v___x_2087_, 0, v_size_x27_2090_);
v___x_2104_ = v___x_2087_;
goto v_reusejp_2103_;
}
else
{
lean_object* v_reuseFailAlloc_2105_; 
v_reuseFailAlloc_2105_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2105_, 0, v_size_x27_2090_);
lean_ctor_set(v_reuseFailAlloc_2105_, 1, v_buckets_x27_2092_);
v___x_2104_ = v_reuseFailAlloc_2105_;
goto v_reusejp_2103_;
}
v_reusejp_2103_:
{
v___y_2059_ = v___x_2104_;
v___y_2060_ = v_size_2056_;
goto v___jp_2058_;
}
}
}
}
else
{
lean_object* v_val_2109_; 
lean_dec(v_a_2046_);
v_val_2109_ = lean_ctor_get(v___x_2085_, 0);
lean_inc(v_val_2109_);
lean_dec_ref_known(v___x_2085_, 1);
v___y_2059_ = v_vars_2051_;
v___y_2060_ = v_val_2109_;
goto v___jp_2058_;
}
v___jp_2058_:
{
lean_object* v___x_2062_; 
if (v_isShared_2055_ == 0)
{
lean_ctor_set(v___x_2054_, 0, v___y_2059_);
v___x_2062_ = v___x_2054_;
goto v_reusejp_2061_;
}
else
{
lean_object* v_reuseFailAlloc_2067_; 
v_reuseFailAlloc_2067_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2067_, 0, v___y_2059_);
lean_ctor_set(v_reuseFailAlloc_2067_, 1, v_directions_2052_);
v___x_2062_ = v_reuseFailAlloc_2067_;
goto v_reusejp_2061_;
}
v_reusejp_2061_:
{
lean_object* v___x_2063_; lean_object* v___x_2065_; 
v___x_2063_ = lean_st_ref_put(v_a_2037_, v___x_2062_);
if (v_isShared_2049_ == 0)
{
lean_ctor_set(v___x_2048_, 0, v___y_2060_);
v___x_2065_ = v___x_2048_;
goto v_reusejp_2064_;
}
else
{
lean_object* v_reuseFailAlloc_2066_; 
v_reuseFailAlloc_2066_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2066_, 0, v___y_2060_);
v___x_2065_ = v_reuseFailAlloc_2066_;
goto v_reusejp_2064_;
}
v_reusejp_2064_:
{
return v___x_2065_;
}
}
}
}
}
}
else
{
lean_object* v_a_2112_; lean_object* v___x_2114_; uint8_t v_isShared_2115_; uint8_t v_isSharedCheck_2119_; 
v_a_2112_ = lean_ctor_get(v___x_2045_, 0);
v_isSharedCheck_2119_ = !lean_is_exclusive(v___x_2045_);
if (v_isSharedCheck_2119_ == 0)
{
v___x_2114_ = v___x_2045_;
v_isShared_2115_ = v_isSharedCheck_2119_;
goto v_resetjp_2113_;
}
else
{
lean_inc(v_a_2112_);
lean_dec(v___x_2045_);
v___x_2114_ = lean_box(0);
v_isShared_2115_ = v_isSharedCheck_2119_;
goto v_resetjp_2113_;
}
v_resetjp_2113_:
{
lean_object* v___x_2117_; 
if (v_isShared_2115_ == 0)
{
v___x_2117_ = v___x_2114_;
goto v_reusejp_2116_;
}
else
{
lean_object* v_reuseFailAlloc_2118_; 
v_reuseFailAlloc_2118_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2118_, 0, v_a_2112_);
v___x_2117_ = v_reuseFailAlloc_2118_;
goto v_reusejp_2116_;
}
v_reusejp_2116_:
{
return v___x_2117_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewVar___redArg___boxed(lean_object* v_e_2120_, lean_object* v_a_2121_, lean_object* v_a_2122_, lean_object* v_a_2123_, lean_object* v_a_2124_, lean_object* v_a_2125_, lean_object* v_a_2126_, lean_object* v_a_2127_, lean_object* v_a_2128_){
_start:
{
lean_object* v_res_2129_; 
v_res_2129_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewVar___redArg(v_e_2120_, v_a_2121_, v_a_2122_, v_a_2123_, v_a_2124_, v_a_2125_, v_a_2126_, v_a_2127_);
lean_dec(v_a_2127_);
lean_dec_ref(v_a_2126_);
lean_dec(v_a_2125_);
lean_dec_ref(v_a_2124_);
lean_dec(v_a_2123_);
lean_dec_ref(v_a_2122_);
lean_dec(v_a_2121_);
return v_res_2129_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewVar(lean_object* v_e_2130_, lean_object* v_a_2131_, lean_object* v_a_2132_, lean_object* v_a_2133_, lean_object* v_a_2134_, lean_object* v_a_2135_, lean_object* v_a_2136_, lean_object* v_a_2137_, lean_object* v_a_2138_, lean_object* v_a_2139_, lean_object* v_a_2140_, lean_object* v_a_2141_){
_start:
{
lean_object* v___x_2143_; 
v___x_2143_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewVar___redArg(v_e_2130_, v_a_2131_, v_a_2136_, v_a_2137_, v_a_2138_, v_a_2139_, v_a_2140_, v_a_2141_);
return v___x_2143_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewVar___boxed(lean_object* v_e_2144_, lean_object* v_a_2145_, lean_object* v_a_2146_, lean_object* v_a_2147_, lean_object* v_a_2148_, lean_object* v_a_2149_, lean_object* v_a_2150_, lean_object* v_a_2151_, lean_object* v_a_2152_, lean_object* v_a_2153_, lean_object* v_a_2154_, lean_object* v_a_2155_, lean_object* v_a_2156_){
_start:
{
lean_object* v_res_2157_; 
v_res_2157_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewVar(v_e_2144_, v_a_2145_, v_a_2146_, v_a_2147_, v_a_2148_, v_a_2149_, v_a_2150_, v_a_2151_, v_a_2152_, v_a_2153_, v_a_2154_, v_a_2155_);
lean_dec(v_a_2155_);
lean_dec_ref(v_a_2154_);
lean_dec(v_a_2153_);
lean_dec_ref(v_a_2152_);
lean_dec(v_a_2151_);
lean_dec_ref(v_a_2150_);
lean_dec(v_a_2149_);
lean_dec_ref(v_a_2148_);
lean_dec(v_a_2147_);
lean_dec(v_a_2146_);
lean_dec(v_a_2145_);
return v_res_2157_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewVar_spec__0(lean_object* v_00_u03b2_2158_, lean_object* v_a_2159_, lean_object* v_x_2160_){
_start:
{
lean_object* v___x_2161_; 
v___x_2161_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewVar_spec__0___redArg(v_a_2159_, v_x_2160_);
return v___x_2161_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewVar_spec__0___boxed(lean_object* v_00_u03b2_2162_, lean_object* v_a_2163_, lean_object* v_x_2164_){
_start:
{
lean_object* v_res_2165_; 
v_res_2165_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewVar_spec__0(v_00_u03b2_2162_, v_a_2163_, v_x_2164_);
lean_dec(v_x_2164_);
lean_dec_ref(v_a_2163_);
return v_res_2165_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewVar_spec__1(lean_object* v_00_u03b2_2166_, lean_object* v_data_2167_){
_start:
{
lean_object* v___x_2168_; 
v___x_2168_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewVar_spec__1___redArg(v_data_2167_);
return v___x_2168_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewVar_spec__1_spec__1(lean_object* v_00_u03b2_2169_, lean_object* v_i_2170_, lean_object* v_source_2171_, lean_object* v_target_2172_){
_start:
{
lean_object* v___x_2173_; 
v___x_2173_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewVar_spec__1_spec__1___redArg(v_i_2170_, v_source_2171_, v_target_2172_);
return v___x_2173_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewVar_spec__1_spec__1_spec__2(lean_object* v_00_u03b2_2174_, lean_object* v_x_2175_, lean_object* v_x_2176_){
_start:
{
lean_object* v___x_2177_; 
v___x_2177_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewVar_spec__1_spec__1_spec__2___redArg(v_x_2175_, v_x_2176_);
return v___x_2177_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewDirection_spec__1_spec__1_spec__2___redArg(lean_object* v_x_2178_, lean_object* v_x_2179_){
_start:
{
if (lean_obj_tag(v_x_2179_) == 0)
{
return v_x_2178_;
}
else
{
lean_object* v_key_2180_; lean_object* v_value_2181_; lean_object* v_tail_2182_; lean_object* v___x_2184_; uint8_t v_isShared_2185_; uint8_t v_isSharedCheck_2205_; 
v_key_2180_ = lean_ctor_get(v_x_2179_, 0);
v_value_2181_ = lean_ctor_get(v_x_2179_, 1);
v_tail_2182_ = lean_ctor_get(v_x_2179_, 2);
v_isSharedCheck_2205_ = !lean_is_exclusive(v_x_2179_);
if (v_isSharedCheck_2205_ == 0)
{
v___x_2184_ = v_x_2179_;
v_isShared_2185_ = v_isSharedCheck_2205_;
goto v_resetjp_2183_;
}
else
{
lean_inc(v_tail_2182_);
lean_inc(v_value_2181_);
lean_inc(v_key_2180_);
lean_dec(v_x_2179_);
v___x_2184_ = lean_box(0);
v_isShared_2185_ = v_isSharedCheck_2205_;
goto v_resetjp_2183_;
}
v_resetjp_2183_:
{
lean_object* v___x_2186_; uint64_t v___x_2187_; uint64_t v___x_2188_; uint64_t v___x_2189_; uint64_t v_fold_2190_; uint64_t v___x_2191_; uint64_t v___x_2192_; uint64_t v___x_2193_; size_t v___x_2194_; size_t v___x_2195_; size_t v___x_2196_; size_t v___x_2197_; size_t v___x_2198_; lean_object* v___x_2199_; lean_object* v___x_2201_; 
v___x_2186_ = lean_array_get_size(v_x_2178_);
v___x_2187_ = l_Lean_Meta_Grind_Arith_Cutsat_instHashablePoly__lean_hash(v_key_2180_);
v___x_2188_ = 32ULL;
v___x_2189_ = lean_uint64_shift_right(v___x_2187_, v___x_2188_);
v_fold_2190_ = lean_uint64_xor(v___x_2187_, v___x_2189_);
v___x_2191_ = 16ULL;
v___x_2192_ = lean_uint64_shift_right(v_fold_2190_, v___x_2191_);
v___x_2193_ = lean_uint64_xor(v_fold_2190_, v___x_2192_);
v___x_2194_ = lean_uint64_to_usize(v___x_2193_);
v___x_2195_ = lean_usize_of_nat(v___x_2186_);
v___x_2196_ = ((size_t)1ULL);
v___x_2197_ = lean_usize_sub(v___x_2195_, v___x_2196_);
v___x_2198_ = lean_usize_land(v___x_2194_, v___x_2197_);
v___x_2199_ = lean_array_uget_borrowed(v_x_2178_, v___x_2198_);
lean_inc(v___x_2199_);
if (v_isShared_2185_ == 0)
{
lean_ctor_set(v___x_2184_, 2, v___x_2199_);
v___x_2201_ = v___x_2184_;
goto v_reusejp_2200_;
}
else
{
lean_object* v_reuseFailAlloc_2204_; 
v_reuseFailAlloc_2204_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2204_, 0, v_key_2180_);
lean_ctor_set(v_reuseFailAlloc_2204_, 1, v_value_2181_);
lean_ctor_set(v_reuseFailAlloc_2204_, 2, v___x_2199_);
v___x_2201_ = v_reuseFailAlloc_2204_;
goto v_reusejp_2200_;
}
v_reusejp_2200_:
{
lean_object* v___x_2202_; 
v___x_2202_ = lean_array_uset(v_x_2178_, v___x_2198_, v___x_2201_);
v_x_2178_ = v___x_2202_;
v_x_2179_ = v_tail_2182_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewDirection_spec__1_spec__1___redArg___usize(size_t v_i_2206_, lean_object* v_source_2207_, lean_object* v_target_2208_){
_start:
{
size_t v___x_2209_; uint8_t v___x_2210_; 
v___x_2209_ = lean_array_size(v_source_2207_);
v___x_2210_ = lean_usize_dec_lt(v_i_2206_, v___x_2209_);
if (v___x_2210_ == 0)
{
lean_dec_ref(v_source_2207_);
return v_target_2208_;
}
else
{
lean_object* v_es_2211_; lean_object* v___x_2212_; lean_object* v_source_2213_; lean_object* v_target_2214_; size_t v___x_2215_; size_t v___x_2216_; 
v_es_2211_ = lean_array_uget(v_source_2207_, v_i_2206_);
v___x_2212_ = lean_box(0);
v_source_2213_ = lean_array_uset(v_source_2207_, v_i_2206_, v___x_2212_);
v_target_2214_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewDirection_spec__1_spec__1_spec__2___redArg(v_target_2208_, v_es_2211_);
v___x_2215_ = ((size_t)1ULL);
v___x_2216_ = lean_usize_add(v_i_2206_, v___x_2215_);
v_i_2206_ = v___x_2216_;
v_source_2207_ = v_source_2213_;
v_target_2208_ = v_target_2214_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewDirection_spec__1_spec__1___redArg(lean_object* v_i_2218_, lean_object* v_source_2219_, lean_object* v_target_2220_){
_start:
{
uint8_t v___x_2221_; 
v___x_2221_ = lean_is_scalar(v_i_2218_);
if (v___x_2221_ == 0)
{
lean_object* v___x_2222_; uint8_t v___x_2223_; 
v___x_2222_ = lean_array_get_size(v_source_2219_);
v___x_2223_ = lean_nat_dec_lt(v_i_2218_, v___x_2222_);
if (v___x_2223_ == 0)
{
lean_dec_ref(v_source_2219_);
lean_dec(v_i_2218_);
return v_target_2220_;
}
else
{
lean_object* v_es_2224_; lean_object* v___x_2225_; lean_object* v_source_2226_; lean_object* v_target_2227_; lean_object* v___x_2228_; lean_object* v___x_2229_; 
v_es_2224_ = lean_array_fget(v_source_2219_, v_i_2218_);
v___x_2225_ = lean_box(0);
v_source_2226_ = lean_array_fset(v_source_2219_, v_i_2218_, v___x_2225_);
v_target_2227_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewDirection_spec__1_spec__1_spec__2___redArg(v_target_2220_, v_es_2224_);
v___x_2228_ = lean_unsigned_to_nat(1u);
v___x_2229_ = lean_nat_add(v_i_2218_, v___x_2228_);
lean_dec(v_i_2218_);
v_i_2218_ = v___x_2229_;
v_source_2219_ = v_source_2226_;
v_target_2220_ = v_target_2227_;
goto _start;
}
}
else
{
size_t v___x_2231_; lean_object* v___x_2232_; 
v___x_2231_ = lean_usize_of_nat(v_i_2218_);
lean_dec(v_i_2218_);
v___x_2232_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewDirection_spec__1_spec__1___redArg___usize(v___x_2231_, v_source_2219_, v_target_2220_);
return v___x_2232_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewDirection_spec__1_spec__1___redArg___usize___boxed(lean_object* v_i_2233_, lean_object* v_source_2234_, lean_object* v_target_2235_){
_start:
{
size_t v_i_boxed_2236_; lean_object* v_res_2237_; 
v_i_boxed_2236_ = lean_unbox_usize(v_i_2233_);
lean_dec(v_i_2233_);
v_res_2237_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewDirection_spec__1_spec__1___redArg___usize(v_i_boxed_2236_, v_source_2234_, v_target_2235_);
return v_res_2237_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewDirection_spec__1___redArg(lean_object* v_data_2238_){
_start:
{
lean_object* v___x_2239_; lean_object* v___x_2240_; lean_object* v_nbuckets_2241_; lean_object* v___x_2242_; lean_object* v___x_2243_; lean_object* v___x_2244_; lean_object* v___x_2245_; lean_object* v___x_2246_; 
v___x_2239_ = lean_array_get_size(v_data_2238_);
v___x_2240_ = lean_unsigned_to_nat(2u);
v_nbuckets_2241_ = lean_nat_mul(v___x_2239_, v___x_2240_);
v___x_2242_ = lean_unsigned_to_nat(0u);
v___x_2243_ = lean_box(0);
v___x_2244_ = lean_mk_array(v_nbuckets_2241_, v___x_2243_);
v___x_2245_ = lean_array_propagate_mark(v_data_2238_, v___x_2244_);
v___x_2246_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewDirection_spec__1_spec__1___redArg(v___x_2242_, v_data_2238_, v___x_2245_);
return v___x_2246_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewDirection_spec__0___redArg(lean_object* v_a_2247_, lean_object* v_x_2248_){
_start:
{
if (lean_obj_tag(v_x_2248_) == 0)
{
lean_object* v___x_2249_; 
v___x_2249_ = lean_box(0);
return v___x_2249_;
}
else
{
lean_object* v_key_2250_; lean_object* v_value_2251_; lean_object* v_tail_2252_; uint8_t v___x_2253_; 
v_key_2250_ = lean_ctor_get(v_x_2248_, 0);
v_value_2251_ = lean_ctor_get(v_x_2248_, 1);
v_tail_2252_ = lean_ctor_get(v_x_2248_, 2);
v___x_2253_ = l_Int_Internal_Linear_instBEqPoly_beq(v_key_2250_, v_a_2247_);
if (v___x_2253_ == 0)
{
v_x_2248_ = v_tail_2252_;
goto _start;
}
else
{
lean_object* v___x_2255_; 
lean_inc(v_value_2251_);
v___x_2255_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2255_, 0, v_value_2251_);
return v___x_2255_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewDirection_spec__0___redArg___boxed(lean_object* v_a_2256_, lean_object* v_x_2257_){
_start:
{
lean_object* v_res_2258_; 
v_res_2258_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewDirection_spec__0___redArg(v_a_2256_, v_x_2257_);
lean_dec(v_x_2257_);
lean_dec_ref(v_a_2256_);
return v_res_2258_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewDirection___redArg(lean_object* v_lin_2259_, lean_object* v_a_2260_){
_start:
{
lean_object* v___x_2262_; lean_object* v_directions_2263_; lean_object* v_vars_2264_; lean_object* v___x_2266_; uint8_t v_isShared_2267_; uint8_t v_isSharedCheck_2317_; 
v___x_2262_ = lean_st_ref_take(v_a_2260_);
v_directions_2263_ = lean_ctor_get(v___x_2262_, 1);
v_vars_2264_ = lean_ctor_get(v___x_2262_, 0);
v_isSharedCheck_2317_ = !lean_is_exclusive(v___x_2262_);
if (v_isSharedCheck_2317_ == 0)
{
v___x_2266_ = v___x_2262_;
v_isShared_2267_ = v_isSharedCheck_2317_;
goto v_resetjp_2265_;
}
else
{
lean_inc(v_directions_2263_);
lean_inc(v_vars_2264_);
lean_dec(v___x_2262_);
v___x_2266_ = lean_box(0);
v_isShared_2267_ = v_isSharedCheck_2317_;
goto v_resetjp_2265_;
}
v_resetjp_2265_:
{
lean_object* v_size_2268_; lean_object* v_buckets_2269_; lean_object* v___y_2271_; lean_object* v___y_2272_; lean_object* v___x_2278_; uint64_t v___x_2279_; uint64_t v___x_2280_; uint64_t v___x_2281_; uint64_t v_fold_2282_; uint64_t v___x_2283_; uint64_t v___x_2284_; uint64_t v___x_2285_; size_t v___x_2286_; size_t v___x_2287_; size_t v___x_2288_; size_t v___x_2289_; size_t v___x_2290_; lean_object* v_bkt_2291_; lean_object* v___x_2292_; 
v_size_2268_ = lean_ctor_get(v_directions_2263_, 0);
v_buckets_2269_ = lean_ctor_get(v_directions_2263_, 1);
v___x_2278_ = lean_array_get_size(v_buckets_2269_);
v___x_2279_ = l_Lean_Meta_Grind_Arith_Cutsat_instHashablePoly__lean_hash(v_lin_2259_);
v___x_2280_ = 32ULL;
v___x_2281_ = lean_uint64_shift_right(v___x_2279_, v___x_2280_);
v_fold_2282_ = lean_uint64_xor(v___x_2279_, v___x_2281_);
v___x_2283_ = 16ULL;
v___x_2284_ = lean_uint64_shift_right(v_fold_2282_, v___x_2283_);
v___x_2285_ = lean_uint64_xor(v_fold_2282_, v___x_2284_);
v___x_2286_ = lean_uint64_to_usize(v___x_2285_);
v___x_2287_ = lean_usize_of_nat(v___x_2278_);
v___x_2288_ = ((size_t)1ULL);
v___x_2289_ = lean_usize_sub(v___x_2287_, v___x_2288_);
v___x_2290_ = lean_usize_land(v___x_2286_, v___x_2289_);
v_bkt_2291_ = lean_array_uget_borrowed(v_buckets_2269_, v___x_2290_);
v___x_2292_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewDirection_spec__0___redArg(v_lin_2259_, v_bkt_2291_);
if (lean_obj_tag(v___x_2292_) == 0)
{
lean_object* v___x_2294_; uint8_t v_isShared_2295_; uint8_t v_isSharedCheck_2313_; 
lean_inc_ref(v_buckets_2269_);
lean_inc(v_size_2268_);
v_isSharedCheck_2313_ = !lean_is_exclusive(v_directions_2263_);
if (v_isSharedCheck_2313_ == 0)
{
lean_object* v_unused_2314_; lean_object* v_unused_2315_; 
v_unused_2314_ = lean_ctor_get(v_directions_2263_, 1);
lean_dec(v_unused_2314_);
v_unused_2315_ = lean_ctor_get(v_directions_2263_, 0);
lean_dec(v_unused_2315_);
v___x_2294_ = v_directions_2263_;
v_isShared_2295_ = v_isSharedCheck_2313_;
goto v_resetjp_2293_;
}
else
{
lean_dec(v_directions_2263_);
v___x_2294_ = lean_box(0);
v_isShared_2295_ = v_isSharedCheck_2313_;
goto v_resetjp_2293_;
}
v_resetjp_2293_:
{
lean_object* v___x_2296_; lean_object* v_size_x27_2297_; lean_object* v___x_2298_; lean_object* v_buckets_x27_2299_; lean_object* v___x_2300_; lean_object* v___x_2301_; lean_object* v___x_2302_; lean_object* v___x_2303_; lean_object* v___x_2304_; uint8_t v___x_2305_; 
v___x_2296_ = lean_unsigned_to_nat(1u);
v_size_x27_2297_ = lean_nat_add(v_size_2268_, v___x_2296_);
lean_inc(v_bkt_2291_);
lean_inc(v_size_2268_);
v___x_2298_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2298_, 0, v_lin_2259_);
lean_ctor_set(v___x_2298_, 1, v_size_2268_);
lean_ctor_set(v___x_2298_, 2, v_bkt_2291_);
v_buckets_x27_2299_ = lean_array_uset(v_buckets_2269_, v___x_2290_, v___x_2298_);
v___x_2300_ = lean_unsigned_to_nat(4u);
v___x_2301_ = lean_nat_mul(v_size_x27_2297_, v___x_2300_);
v___x_2302_ = lean_unsigned_to_nat(3u);
v___x_2303_ = lean_nat_div(v___x_2301_, v___x_2302_);
lean_dec(v___x_2301_);
v___x_2304_ = lean_array_get_size(v_buckets_x27_2299_);
v___x_2305_ = lean_nat_dec_le(v___x_2303_, v___x_2304_);
lean_dec(v___x_2303_);
if (v___x_2305_ == 0)
{
lean_object* v_val_2306_; lean_object* v___x_2308_; 
v_val_2306_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewDirection_spec__1___redArg(v_buckets_x27_2299_);
if (v_isShared_2295_ == 0)
{
lean_ctor_set(v___x_2294_, 1, v_val_2306_);
lean_ctor_set(v___x_2294_, 0, v_size_x27_2297_);
v___x_2308_ = v___x_2294_;
goto v_reusejp_2307_;
}
else
{
lean_object* v_reuseFailAlloc_2309_; 
v_reuseFailAlloc_2309_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2309_, 0, v_size_x27_2297_);
lean_ctor_set(v_reuseFailAlloc_2309_, 1, v_val_2306_);
v___x_2308_ = v_reuseFailAlloc_2309_;
goto v_reusejp_2307_;
}
v_reusejp_2307_:
{
v___y_2271_ = v___x_2308_;
v___y_2272_ = v_size_2268_;
goto v___jp_2270_;
}
}
else
{
lean_object* v___x_2311_; 
if (v_isShared_2295_ == 0)
{
lean_ctor_set(v___x_2294_, 1, v_buckets_x27_2299_);
lean_ctor_set(v___x_2294_, 0, v_size_x27_2297_);
v___x_2311_ = v___x_2294_;
goto v_reusejp_2310_;
}
else
{
lean_object* v_reuseFailAlloc_2312_; 
v_reuseFailAlloc_2312_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2312_, 0, v_size_x27_2297_);
lean_ctor_set(v_reuseFailAlloc_2312_, 1, v_buckets_x27_2299_);
v___x_2311_ = v_reuseFailAlloc_2312_;
goto v_reusejp_2310_;
}
v_reusejp_2310_:
{
v___y_2271_ = v___x_2311_;
v___y_2272_ = v_size_2268_;
goto v___jp_2270_;
}
}
}
}
else
{
lean_object* v_val_2316_; 
lean_dec_ref(v_lin_2259_);
v_val_2316_ = lean_ctor_get(v___x_2292_, 0);
lean_inc(v_val_2316_);
lean_dec_ref_known(v___x_2292_, 1);
v___y_2271_ = v_directions_2263_;
v___y_2272_ = v_val_2316_;
goto v___jp_2270_;
}
v___jp_2270_:
{
lean_object* v___x_2274_; 
if (v_isShared_2267_ == 0)
{
lean_ctor_set(v___x_2266_, 1, v___y_2271_);
v___x_2274_ = v___x_2266_;
goto v_reusejp_2273_;
}
else
{
lean_object* v_reuseFailAlloc_2277_; 
v_reuseFailAlloc_2277_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2277_, 0, v_vars_2264_);
lean_ctor_set(v_reuseFailAlloc_2277_, 1, v___y_2271_);
v___x_2274_ = v_reuseFailAlloc_2277_;
goto v_reusejp_2273_;
}
v_reusejp_2273_:
{
lean_object* v___x_2275_; lean_object* v___x_2276_; 
v___x_2275_ = lean_st_ref_put(v_a_2260_, v___x_2274_);
v___x_2276_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2276_, 0, v___y_2272_);
return v___x_2276_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewDirection___redArg___boxed(lean_object* v_lin_2318_, lean_object* v_a_2319_, lean_object* v_a_2320_){
_start:
{
lean_object* v_res_2321_; 
v_res_2321_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewDirection___redArg(v_lin_2318_, v_a_2319_);
lean_dec(v_a_2319_);
return v_res_2321_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewDirection(lean_object* v_lin_2322_, lean_object* v_a_2323_, lean_object* v_a_2324_, lean_object* v_a_2325_, lean_object* v_a_2326_, lean_object* v_a_2327_, lean_object* v_a_2328_, lean_object* v_a_2329_, lean_object* v_a_2330_, lean_object* v_a_2331_, lean_object* v_a_2332_, lean_object* v_a_2333_){
_start:
{
lean_object* v___x_2335_; 
v___x_2335_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewDirection___redArg(v_lin_2322_, v_a_2323_);
return v___x_2335_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewDirection___boxed(lean_object* v_lin_2336_, lean_object* v_a_2337_, lean_object* v_a_2338_, lean_object* v_a_2339_, lean_object* v_a_2340_, lean_object* v_a_2341_, lean_object* v_a_2342_, lean_object* v_a_2343_, lean_object* v_a_2344_, lean_object* v_a_2345_, lean_object* v_a_2346_, lean_object* v_a_2347_, lean_object* v_a_2348_){
_start:
{
lean_object* v_res_2349_; 
v_res_2349_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewDirection(v_lin_2336_, v_a_2337_, v_a_2338_, v_a_2339_, v_a_2340_, v_a_2341_, v_a_2342_, v_a_2343_, v_a_2344_, v_a_2345_, v_a_2346_, v_a_2347_);
lean_dec(v_a_2347_);
lean_dec_ref(v_a_2346_);
lean_dec(v_a_2345_);
lean_dec_ref(v_a_2344_);
lean_dec(v_a_2343_);
lean_dec_ref(v_a_2342_);
lean_dec(v_a_2341_);
lean_dec_ref(v_a_2340_);
lean_dec(v_a_2339_);
lean_dec(v_a_2338_);
lean_dec(v_a_2337_);
return v_res_2349_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewDirection_spec__0(lean_object* v_00_u03b2_2350_, lean_object* v_a_2351_, lean_object* v_x_2352_){
_start:
{
lean_object* v___x_2353_; 
v___x_2353_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewDirection_spec__0___redArg(v_a_2351_, v_x_2352_);
return v___x_2353_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewDirection_spec__0___boxed(lean_object* v_00_u03b2_2354_, lean_object* v_a_2355_, lean_object* v_x_2356_){
_start:
{
lean_object* v_res_2357_; 
v_res_2357_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewDirection_spec__0(v_00_u03b2_2354_, v_a_2355_, v_x_2356_);
lean_dec(v_x_2356_);
lean_dec_ref(v_a_2355_);
return v_res_2357_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewDirection_spec__1(lean_object* v_00_u03b2_2358_, lean_object* v_data_2359_){
_start:
{
lean_object* v___x_2360_; 
v___x_2360_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewDirection_spec__1___redArg(v_data_2359_);
return v___x_2360_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewDirection_spec__1_spec__1(lean_object* v_00_u03b2_2361_, lean_object* v_i_2362_, lean_object* v_source_2363_, lean_object* v_target_2364_){
_start:
{
lean_object* v___x_2365_; 
v___x_2365_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewDirection_spec__1_spec__1___redArg(v_i_2362_, v_source_2363_, v_target_2364_);
return v___x_2365_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewDirection_spec__1_spec__1_spec__2(lean_object* v_00_u03b2_2366_, lean_object* v_x_2367_, lean_object* v_x_2368_){
_start:
{
lean_object* v___x_2369_; 
v___x_2369_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewDirection_spec__1_spec__1_spec__2___redArg(v_x_2367_, v_x_2368_);
return v___x_2369_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__1___redArg(lean_object* v_k_2370_, lean_object* v_t_2371_){
_start:
{
if (lean_obj_tag(v_t_2371_) == 0)
{
lean_object* v_k_2372_; lean_object* v_l_2373_; lean_object* v_r_2374_; uint8_t v___x_2375_; 
v_k_2372_ = lean_ctor_get(v_t_2371_, 1);
v_l_2373_ = lean_ctor_get(v_t_2371_, 3);
v_r_2374_ = lean_ctor_get(v_t_2371_, 4);
v___x_2375_ = lean_nat_dec_lt(v_k_2370_, v_k_2372_);
if (v___x_2375_ == 0)
{
uint8_t v___x_2376_; 
v___x_2376_ = lean_nat_dec_eq(v_k_2370_, v_k_2372_);
if (v___x_2376_ == 0)
{
v_t_2371_ = v_r_2374_;
goto _start;
}
else
{
return v___x_2376_;
}
}
else
{
v_t_2371_ = v_l_2373_;
goto _start;
}
}
else
{
uint8_t v___x_2379_; 
v___x_2379_ = 0;
return v___x_2379_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__1___redArg___boxed(lean_object* v_k_2380_, lean_object* v_t_2381_){
_start:
{
uint8_t v_res_2382_; lean_object* v_r_2383_; 
v_res_2382_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__1___redArg(v_k_2380_, v_t_2381_);
lean_dec(v_t_2381_);
lean_dec(v_k_2380_);
v_r_2383_ = lean_box(v_res_2382_);
return v_r_2383_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__0___redArg(lean_object* v_e_2409_, lean_object* v___y_2410_, lean_object* v___y_2411_, lean_object* v___y_2412_, lean_object* v___y_2413_, lean_object* v___y_2414_, lean_object* v___y_2415_, lean_object* v___y_2416_, lean_object* v___y_2417_, lean_object* v___y_2418_, lean_object* v___y_2419_, lean_object* v___y_2420_){
_start:
{
lean_object* v_e_2423_; lean_object* v___y_2424_; lean_object* v___y_2425_; lean_object* v___y_2426_; lean_object* v___y_2427_; lean_object* v___y_2428_; lean_object* v___y_2429_; lean_object* v___y_2430_; lean_object* v_t_2450_; lean_object* v___y_2451_; lean_object* v___y_2452_; lean_object* v___y_2453_; lean_object* v___y_2454_; lean_object* v___y_2455_; lean_object* v___y_2456_; lean_object* v___y_2457_; lean_object* v___y_2458_; lean_object* v___y_2459_; lean_object* v___y_2460_; lean_object* v___y_2461_; uint8_t v___x_2633_; 
v___x_2633_ = l_Lean_Expr_hasExprMVar(v_e_2409_);
if (v___x_2633_ == 0)
{
lean_inc_ref(v_e_2409_);
v_t_2450_ = v_e_2409_;
v___y_2451_ = v___y_2410_;
v___y_2452_ = v___y_2411_;
v___y_2453_ = v___y_2412_;
v___y_2454_ = v___y_2413_;
v___y_2455_ = v___y_2414_;
v___y_2456_ = v___y_2415_;
v___y_2457_ = v___y_2416_;
v___y_2458_ = v___y_2417_;
v___y_2459_ = v___y_2418_;
v___y_2460_ = v___y_2419_;
v___y_2461_ = v___y_2420_;
goto v___jp_2449_;
}
else
{
lean_object* v___x_2634_; 
lean_inc_ref(v_e_2409_);
v___x_2634_ = l_Lean_Meta_instantiateMVarsIfMVarApp___redArg(v_e_2409_, v___y_2418_);
if (lean_obj_tag(v___x_2634_) == 0)
{
lean_object* v_a_2635_; 
v_a_2635_ = lean_ctor_get(v___x_2634_, 0);
lean_inc(v_a_2635_);
lean_dec_ref_known(v___x_2634_, 1);
v_t_2450_ = v_a_2635_;
v___y_2451_ = v___y_2410_;
v___y_2452_ = v___y_2411_;
v___y_2453_ = v___y_2412_;
v___y_2454_ = v___y_2413_;
v___y_2455_ = v___y_2414_;
v___y_2456_ = v___y_2415_;
v___y_2457_ = v___y_2416_;
v___y_2458_ = v___y_2417_;
v___y_2459_ = v___y_2418_;
v___y_2460_ = v___y_2419_;
v___y_2461_ = v___y_2420_;
goto v___jp_2449_;
}
else
{
lean_object* v_a_2636_; lean_object* v___x_2638_; uint8_t v_isShared_2639_; uint8_t v_isSharedCheck_2643_; 
lean_dec_ref(v_e_2409_);
v_a_2636_ = lean_ctor_get(v___x_2634_, 0);
v_isSharedCheck_2643_ = !lean_is_exclusive(v___x_2634_);
if (v_isSharedCheck_2643_ == 0)
{
v___x_2638_ = v___x_2634_;
v_isShared_2639_ = v_isSharedCheck_2643_;
goto v_resetjp_2637_;
}
else
{
lean_inc(v_a_2636_);
lean_dec(v___x_2634_);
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
}
v___jp_2422_:
{
lean_object* v___x_2431_; 
v___x_2431_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewVar___redArg(v_e_2423_, v___y_2424_, v___y_2425_, v___y_2426_, v___y_2427_, v___y_2428_, v___y_2429_, v___y_2430_);
if (lean_obj_tag(v___x_2431_) == 0)
{
lean_object* v_a_2432_; lean_object* v___x_2434_; uint8_t v_isShared_2435_; uint8_t v_isSharedCheck_2440_; 
v_a_2432_ = lean_ctor_get(v___x_2431_, 0);
v_isSharedCheck_2440_ = !lean_is_exclusive(v___x_2431_);
if (v_isSharedCheck_2440_ == 0)
{
v___x_2434_ = v___x_2431_;
v_isShared_2435_ = v_isSharedCheck_2440_;
goto v_resetjp_2433_;
}
else
{
lean_inc(v_a_2432_);
lean_dec(v___x_2431_);
v___x_2434_ = lean_box(0);
v_isShared_2435_ = v_isSharedCheck_2440_;
goto v_resetjp_2433_;
}
v_resetjp_2433_:
{
lean_object* v___x_2436_; lean_object* v___x_2438_; 
v___x_2436_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2436_, 0, v_a_2432_);
if (v_isShared_2435_ == 0)
{
lean_ctor_set(v___x_2434_, 0, v___x_2436_);
v___x_2438_ = v___x_2434_;
goto v_reusejp_2437_;
}
else
{
lean_object* v_reuseFailAlloc_2439_; 
v_reuseFailAlloc_2439_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2439_, 0, v___x_2436_);
v___x_2438_ = v_reuseFailAlloc_2439_;
goto v_reusejp_2437_;
}
v_reusejp_2437_:
{
return v___x_2438_;
}
}
}
else
{
lean_object* v_a_2441_; lean_object* v___x_2443_; uint8_t v_isShared_2444_; uint8_t v_isSharedCheck_2448_; 
v_a_2441_ = lean_ctor_get(v___x_2431_, 0);
v_isSharedCheck_2448_ = !lean_is_exclusive(v___x_2431_);
if (v_isSharedCheck_2448_ == 0)
{
v___x_2443_ = v___x_2431_;
v_isShared_2444_ = v_isSharedCheck_2448_;
goto v_resetjp_2442_;
}
else
{
lean_inc(v_a_2441_);
lean_dec(v___x_2431_);
v___x_2443_ = lean_box(0);
v_isShared_2444_ = v_isSharedCheck_2448_;
goto v_resetjp_2442_;
}
v_resetjp_2442_:
{
lean_object* v___x_2446_; 
if (v_isShared_2444_ == 0)
{
v___x_2446_ = v___x_2443_;
goto v_reusejp_2445_;
}
else
{
lean_object* v_reuseFailAlloc_2447_; 
v_reuseFailAlloc_2447_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2447_, 0, v_a_2441_);
v___x_2446_ = v_reuseFailAlloc_2447_;
goto v_reusejp_2445_;
}
v_reusejp_2445_:
{
return v___x_2446_;
}
}
}
}
v___jp_2449_:
{
lean_object* v___x_2462_; uint8_t v___x_2463_; 
v___x_2462_ = l_Lean_Expr_cleanupAnnotations(v_t_2450_);
lean_dec_ref(v_t_2450_);
v___x_2463_ = l_Lean_Expr_isApp(v___x_2462_);
if (v___x_2463_ == 0)
{
lean_dec_ref(v___x_2462_);
v_e_2423_ = v_e_2409_;
v___y_2424_ = v___y_2451_;
v___y_2425_ = v___y_2456_;
v___y_2426_ = v___y_2457_;
v___y_2427_ = v___y_2458_;
v___y_2428_ = v___y_2459_;
v___y_2429_ = v___y_2460_;
v___y_2430_ = v___y_2461_;
goto v___jp_2422_;
}
else
{
lean_object* v___x_2464_; uint8_t v___x_2465_; 
v___x_2464_ = l_Lean_Expr_appFnCleanup___redArg(v___x_2462_);
v___x_2465_ = l_Lean_Expr_isApp(v___x_2464_);
if (v___x_2465_ == 0)
{
lean_dec_ref(v___x_2464_);
lean_dec_ref(v___x_2462_);
v_e_2423_ = v_e_2409_;
v___y_2424_ = v___y_2451_;
v___y_2425_ = v___y_2456_;
v___y_2426_ = v___y_2457_;
v___y_2427_ = v___y_2458_;
v___y_2428_ = v___y_2459_;
v___y_2429_ = v___y_2460_;
v___y_2430_ = v___y_2461_;
goto v___jp_2422_;
}
else
{
lean_object* v___x_2466_; uint8_t v___x_2467_; 
v___x_2466_ = l_Lean_Expr_appFnCleanup___redArg(v___x_2464_);
v___x_2467_ = l_Lean_Expr_isApp(v___x_2466_);
if (v___x_2467_ == 0)
{
lean_dec_ref(v___x_2466_);
lean_dec_ref(v___x_2464_);
lean_dec_ref(v___x_2462_);
v_e_2423_ = v_e_2409_;
v___y_2424_ = v___y_2451_;
v___y_2425_ = v___y_2456_;
v___y_2426_ = v___y_2457_;
v___y_2427_ = v___y_2458_;
v___y_2428_ = v___y_2459_;
v___y_2429_ = v___y_2460_;
v___y_2430_ = v___y_2461_;
goto v___jp_2422_;
}
else
{
lean_object* v_arg_2468_; lean_object* v_arg_2469_; lean_object* v___x_2470_; lean_object* v___x_2471_; uint8_t v___x_2472_; 
v_arg_2468_ = lean_ctor_get(v___x_2462_, 1);
lean_inc_ref(v_arg_2468_);
lean_dec_ref(v___x_2462_);
v_arg_2469_ = lean_ctor_get(v___x_2464_, 1);
lean_inc_ref(v_arg_2469_);
lean_dec_ref(v___x_2464_);
v___x_2470_ = l_Lean_Expr_appFnCleanup___redArg(v___x_2466_);
v___x_2471_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__0___redArg___closed__2));
v___x_2472_ = l_Lean_Expr_isConstOf(v___x_2470_, v___x_2471_);
if (v___x_2472_ == 0)
{
lean_object* v___x_2473_; uint8_t v___x_2474_; 
v___x_2473_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__0___redArg___closed__5));
v___x_2474_ = l_Lean_Expr_isConstOf(v___x_2470_, v___x_2473_);
if (v___x_2474_ == 0)
{
uint8_t v___x_2475_; 
v___x_2475_ = l_Lean_Expr_isApp(v___x_2470_);
if (v___x_2475_ == 0)
{
lean_dec_ref(v___x_2470_);
lean_dec_ref(v_arg_2469_);
lean_dec_ref(v_arg_2468_);
lean_dec_ref(v___x_2466_);
v_e_2423_ = v_e_2409_;
v___y_2424_ = v___y_2451_;
v___y_2425_ = v___y_2456_;
v___y_2426_ = v___y_2457_;
v___y_2427_ = v___y_2458_;
v___y_2428_ = v___y_2459_;
v___y_2429_ = v___y_2460_;
v___y_2430_ = v___y_2461_;
goto v___jp_2422_;
}
else
{
lean_object* v___x_2476_; uint8_t v___x_2477_; 
v___x_2476_ = l_Lean_Expr_appFnCleanup___redArg(v___x_2470_);
lean_dec_ref(v___x_2470_);
v___x_2477_ = l_Lean_Expr_isApp(v___x_2476_);
if (v___x_2477_ == 0)
{
lean_dec_ref(v___x_2476_);
lean_dec_ref(v_arg_2469_);
lean_dec_ref(v_arg_2468_);
lean_dec_ref(v___x_2466_);
v_e_2423_ = v_e_2409_;
v___y_2424_ = v___y_2451_;
v___y_2425_ = v___y_2456_;
v___y_2426_ = v___y_2457_;
v___y_2427_ = v___y_2458_;
v___y_2428_ = v___y_2459_;
v___y_2429_ = v___y_2460_;
v___y_2430_ = v___y_2461_;
goto v___jp_2422_;
}
else
{
lean_object* v___x_2478_; uint8_t v___x_2479_; 
v___x_2478_ = l_Lean_Expr_appFnCleanup___redArg(v___x_2476_);
lean_dec_ref(v___x_2476_);
v___x_2479_ = l_Lean_Expr_isApp(v___x_2478_);
if (v___x_2479_ == 0)
{
lean_dec_ref(v___x_2478_);
lean_dec_ref(v_arg_2469_);
lean_dec_ref(v_arg_2468_);
lean_dec_ref(v___x_2466_);
v_e_2423_ = v_e_2409_;
v___y_2424_ = v___y_2451_;
v___y_2425_ = v___y_2456_;
v___y_2426_ = v___y_2457_;
v___y_2427_ = v___y_2458_;
v___y_2428_ = v___y_2459_;
v___y_2429_ = v___y_2460_;
v___y_2430_ = v___y_2461_;
goto v___jp_2422_;
}
else
{
lean_object* v_arg_2480_; lean_object* v___x_2481_; lean_object* v___x_2482_; uint8_t v___x_2483_; 
v_arg_2480_ = lean_ctor_get(v___x_2466_, 1);
lean_inc_ref(v_arg_2480_);
lean_dec_ref(v___x_2466_);
v___x_2481_ = l_Lean_Expr_appFnCleanup___redArg(v___x_2478_);
lean_dec_ref(v___x_2478_);
v___x_2482_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__0___redArg___closed__8));
v___x_2483_ = l_Lean_Expr_isConstOf(v___x_2481_, v___x_2482_);
if (v___x_2483_ == 0)
{
lean_object* v___x_2484_; uint8_t v___x_2485_; 
v___x_2484_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__0___redArg___closed__11));
v___x_2485_ = l_Lean_Expr_isConstOf(v___x_2481_, v___x_2484_);
if (v___x_2485_ == 0)
{
lean_object* v___x_2486_; uint8_t v___x_2487_; 
v___x_2486_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__0___redArg___closed__14));
v___x_2487_ = l_Lean_Expr_isConstOf(v___x_2481_, v___x_2486_);
lean_dec_ref(v___x_2481_);
if (v___x_2487_ == 0)
{
lean_dec_ref(v_arg_2480_);
lean_dec_ref(v_arg_2469_);
lean_dec_ref(v_arg_2468_);
v_e_2423_ = v_e_2409_;
v___y_2424_ = v___y_2451_;
v___y_2425_ = v___y_2456_;
v___y_2426_ = v___y_2457_;
v___y_2427_ = v___y_2458_;
v___y_2428_ = v___y_2459_;
v___y_2429_ = v___y_2460_;
v___y_2430_ = v___y_2461_;
goto v___jp_2422_;
}
else
{
lean_object* v___x_2488_; 
v___x_2488_ = l_Lean_Meta_Structural_isInstHAddInt___redArg(v_arg_2480_, v___y_2459_);
if (lean_obj_tag(v___x_2488_) == 0)
{
lean_object* v_a_2489_; uint8_t v___x_2490_; 
v_a_2489_ = lean_ctor_get(v___x_2488_, 0);
lean_inc(v_a_2489_);
lean_dec_ref_known(v___x_2488_, 1);
v___x_2490_ = lean_unbox(v_a_2489_);
lean_dec(v_a_2489_);
if (v___x_2490_ == 0)
{
lean_dec_ref(v_arg_2469_);
lean_dec_ref(v_arg_2468_);
v_e_2423_ = v_e_2409_;
v___y_2424_ = v___y_2451_;
v___y_2425_ = v___y_2456_;
v___y_2426_ = v___y_2457_;
v___y_2427_ = v___y_2458_;
v___y_2428_ = v___y_2459_;
v___y_2429_ = v___y_2460_;
v___y_2430_ = v___y_2461_;
goto v___jp_2422_;
}
else
{
lean_object* v___x_2491_; 
lean_dec_ref(v_e_2409_);
v___x_2491_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__0___redArg(v_arg_2469_, v___y_2451_, v___y_2452_, v___y_2453_, v___y_2454_, v___y_2455_, v___y_2456_, v___y_2457_, v___y_2458_, v___y_2459_, v___y_2460_, v___y_2461_);
if (lean_obj_tag(v___x_2491_) == 0)
{
lean_object* v_a_2492_; lean_object* v___x_2493_; 
v_a_2492_ = lean_ctor_get(v___x_2491_, 0);
lean_inc(v_a_2492_);
lean_dec_ref_known(v___x_2491_, 1);
v___x_2493_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__0___redArg(v_arg_2468_, v___y_2451_, v___y_2452_, v___y_2453_, v___y_2454_, v___y_2455_, v___y_2456_, v___y_2457_, v___y_2458_, v___y_2459_, v___y_2460_, v___y_2461_);
if (lean_obj_tag(v___x_2493_) == 0)
{
lean_object* v_a_2494_; lean_object* v___x_2496_; uint8_t v_isShared_2497_; uint8_t v_isSharedCheck_2502_; 
v_a_2494_ = lean_ctor_get(v___x_2493_, 0);
v_isSharedCheck_2502_ = !lean_is_exclusive(v___x_2493_);
if (v_isSharedCheck_2502_ == 0)
{
v___x_2496_ = v___x_2493_;
v_isShared_2497_ = v_isSharedCheck_2502_;
goto v_resetjp_2495_;
}
else
{
lean_inc(v_a_2494_);
lean_dec(v___x_2493_);
v___x_2496_ = lean_box(0);
v_isShared_2497_ = v_isSharedCheck_2502_;
goto v_resetjp_2495_;
}
v_resetjp_2495_:
{
lean_object* v___x_2498_; lean_object* v___x_2500_; 
v___x_2498_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2498_, 0, v_a_2492_);
lean_ctor_set(v___x_2498_, 1, v_a_2494_);
if (v_isShared_2497_ == 0)
{
lean_ctor_set(v___x_2496_, 0, v___x_2498_);
v___x_2500_ = v___x_2496_;
goto v_reusejp_2499_;
}
else
{
lean_object* v_reuseFailAlloc_2501_; 
v_reuseFailAlloc_2501_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2501_, 0, v___x_2498_);
v___x_2500_ = v_reuseFailAlloc_2501_;
goto v_reusejp_2499_;
}
v_reusejp_2499_:
{
return v___x_2500_;
}
}
}
else
{
lean_dec(v_a_2492_);
return v___x_2493_;
}
}
else
{
lean_dec_ref(v_arg_2468_);
return v___x_2491_;
}
}
}
else
{
lean_object* v_a_2503_; lean_object* v___x_2505_; uint8_t v_isShared_2506_; uint8_t v_isSharedCheck_2510_; 
lean_dec_ref(v_arg_2469_);
lean_dec_ref(v_arg_2468_);
lean_dec_ref(v_e_2409_);
v_a_2503_ = lean_ctor_get(v___x_2488_, 0);
v_isSharedCheck_2510_ = !lean_is_exclusive(v___x_2488_);
if (v_isSharedCheck_2510_ == 0)
{
v___x_2505_ = v___x_2488_;
v_isShared_2506_ = v_isSharedCheck_2510_;
goto v_resetjp_2504_;
}
else
{
lean_inc(v_a_2503_);
lean_dec(v___x_2488_);
v___x_2505_ = lean_box(0);
v_isShared_2506_ = v_isSharedCheck_2510_;
goto v_resetjp_2504_;
}
v_resetjp_2504_:
{
lean_object* v___x_2508_; 
if (v_isShared_2506_ == 0)
{
v___x_2508_ = v___x_2505_;
goto v_reusejp_2507_;
}
else
{
lean_object* v_reuseFailAlloc_2509_; 
v_reuseFailAlloc_2509_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2509_, 0, v_a_2503_);
v___x_2508_ = v_reuseFailAlloc_2509_;
goto v_reusejp_2507_;
}
v_reusejp_2507_:
{
return v___x_2508_;
}
}
}
}
}
else
{
lean_object* v___x_2511_; 
lean_dec_ref(v___x_2481_);
v___x_2511_ = l_Lean_Meta_Structural_isInstHSubInt___redArg(v_arg_2480_, v___y_2459_);
if (lean_obj_tag(v___x_2511_) == 0)
{
lean_object* v_a_2512_; uint8_t v___x_2513_; 
v_a_2512_ = lean_ctor_get(v___x_2511_, 0);
lean_inc(v_a_2512_);
lean_dec_ref_known(v___x_2511_, 1);
v___x_2513_ = lean_unbox(v_a_2512_);
lean_dec(v_a_2512_);
if (v___x_2513_ == 0)
{
lean_dec_ref(v_arg_2469_);
lean_dec_ref(v_arg_2468_);
v_e_2423_ = v_e_2409_;
v___y_2424_ = v___y_2451_;
v___y_2425_ = v___y_2456_;
v___y_2426_ = v___y_2457_;
v___y_2427_ = v___y_2458_;
v___y_2428_ = v___y_2459_;
v___y_2429_ = v___y_2460_;
v___y_2430_ = v___y_2461_;
goto v___jp_2422_;
}
else
{
lean_object* v___x_2514_; 
lean_dec_ref(v_e_2409_);
v___x_2514_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__0___redArg(v_arg_2469_, v___y_2451_, v___y_2452_, v___y_2453_, v___y_2454_, v___y_2455_, v___y_2456_, v___y_2457_, v___y_2458_, v___y_2459_, v___y_2460_, v___y_2461_);
if (lean_obj_tag(v___x_2514_) == 0)
{
lean_object* v_a_2515_; lean_object* v___x_2516_; 
v_a_2515_ = lean_ctor_get(v___x_2514_, 0);
lean_inc(v_a_2515_);
lean_dec_ref_known(v___x_2514_, 1);
v___x_2516_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__0___redArg(v_arg_2468_, v___y_2451_, v___y_2452_, v___y_2453_, v___y_2454_, v___y_2455_, v___y_2456_, v___y_2457_, v___y_2458_, v___y_2459_, v___y_2460_, v___y_2461_);
if (lean_obj_tag(v___x_2516_) == 0)
{
lean_object* v_a_2517_; lean_object* v___x_2519_; uint8_t v_isShared_2520_; uint8_t v_isSharedCheck_2525_; 
v_a_2517_ = lean_ctor_get(v___x_2516_, 0);
v_isSharedCheck_2525_ = !lean_is_exclusive(v___x_2516_);
if (v_isSharedCheck_2525_ == 0)
{
v___x_2519_ = v___x_2516_;
v_isShared_2520_ = v_isSharedCheck_2525_;
goto v_resetjp_2518_;
}
else
{
lean_inc(v_a_2517_);
lean_dec(v___x_2516_);
v___x_2519_ = lean_box(0);
v_isShared_2520_ = v_isSharedCheck_2525_;
goto v_resetjp_2518_;
}
v_resetjp_2518_:
{
lean_object* v___x_2521_; lean_object* v___x_2523_; 
v___x_2521_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_2521_, 0, v_a_2515_);
lean_ctor_set(v___x_2521_, 1, v_a_2517_);
if (v_isShared_2520_ == 0)
{
lean_ctor_set(v___x_2519_, 0, v___x_2521_);
v___x_2523_ = v___x_2519_;
goto v_reusejp_2522_;
}
else
{
lean_object* v_reuseFailAlloc_2524_; 
v_reuseFailAlloc_2524_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2524_, 0, v___x_2521_);
v___x_2523_ = v_reuseFailAlloc_2524_;
goto v_reusejp_2522_;
}
v_reusejp_2522_:
{
return v___x_2523_;
}
}
}
else
{
lean_dec(v_a_2515_);
return v___x_2516_;
}
}
else
{
lean_dec_ref(v_arg_2468_);
return v___x_2514_;
}
}
}
else
{
lean_object* v_a_2526_; lean_object* v___x_2528_; uint8_t v_isShared_2529_; uint8_t v_isSharedCheck_2533_; 
lean_dec_ref(v_arg_2469_);
lean_dec_ref(v_arg_2468_);
lean_dec_ref(v_e_2409_);
v_a_2526_ = lean_ctor_get(v___x_2511_, 0);
v_isSharedCheck_2533_ = !lean_is_exclusive(v___x_2511_);
if (v_isSharedCheck_2533_ == 0)
{
v___x_2528_ = v___x_2511_;
v_isShared_2529_ = v_isSharedCheck_2533_;
goto v_resetjp_2527_;
}
else
{
lean_inc(v_a_2526_);
lean_dec(v___x_2511_);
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
}
else
{
lean_object* v___x_2534_; 
lean_dec_ref(v___x_2481_);
v___x_2534_ = l_Lean_Meta_Structural_isInstHMulInt___redArg(v_arg_2480_, v___y_2459_);
if (lean_obj_tag(v___x_2534_) == 0)
{
lean_object* v_a_2535_; uint8_t v___x_2536_; 
v_a_2535_ = lean_ctor_get(v___x_2534_, 0);
lean_inc(v_a_2535_);
lean_dec_ref_known(v___x_2534_, 1);
v___x_2536_ = lean_unbox(v_a_2535_);
lean_dec(v_a_2535_);
if (v___x_2536_ == 0)
{
lean_dec_ref(v_arg_2469_);
lean_dec_ref(v_arg_2468_);
v_e_2423_ = v_e_2409_;
v___y_2424_ = v___y_2451_;
v___y_2425_ = v___y_2456_;
v___y_2426_ = v___y_2457_;
v___y_2427_ = v___y_2458_;
v___y_2428_ = v___y_2459_;
v___y_2429_ = v___y_2460_;
v___y_2430_ = v___y_2461_;
goto v___jp_2422_;
}
else
{
lean_object* v___x_2537_; 
lean_inc_ref(v_arg_2469_);
v___x_2537_ = l_Lean_Meta_getIntValue_x3f(v_arg_2469_, v___y_2458_, v___y_2459_, v___y_2460_, v___y_2461_);
if (lean_obj_tag(v___x_2537_) == 0)
{
lean_object* v_a_2538_; 
v_a_2538_ = lean_ctor_get(v___x_2537_, 0);
lean_inc(v_a_2538_);
lean_dec_ref_known(v___x_2537_, 1);
if (lean_obj_tag(v_a_2538_) == 0)
{
lean_object* v___x_2539_; 
v___x_2539_ = l_Lean_Meta_getIntValue_x3f(v_arg_2468_, v___y_2458_, v___y_2459_, v___y_2460_, v___y_2461_);
if (lean_obj_tag(v___x_2539_) == 0)
{
lean_object* v_a_2540_; 
v_a_2540_ = lean_ctor_get(v___x_2539_, 0);
lean_inc(v_a_2540_);
lean_dec_ref_known(v___x_2539_, 1);
if (lean_obj_tag(v_a_2540_) == 0)
{
lean_dec_ref(v_arg_2469_);
v_e_2423_ = v_e_2409_;
v___y_2424_ = v___y_2451_;
v___y_2425_ = v___y_2456_;
v___y_2426_ = v___y_2457_;
v___y_2427_ = v___y_2458_;
v___y_2428_ = v___y_2459_;
v___y_2429_ = v___y_2460_;
v___y_2430_ = v___y_2461_;
goto v___jp_2422_;
}
else
{
lean_object* v_val_2541_; lean_object* v___x_2542_; 
lean_dec_ref(v_e_2409_);
v_val_2541_ = lean_ctor_get(v_a_2540_, 0);
lean_inc(v_val_2541_);
lean_dec_ref_known(v_a_2540_, 1);
v___x_2542_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__0___redArg(v_arg_2469_, v___y_2451_, v___y_2452_, v___y_2453_, v___y_2454_, v___y_2455_, v___y_2456_, v___y_2457_, v___y_2458_, v___y_2459_, v___y_2460_, v___y_2461_);
if (lean_obj_tag(v___x_2542_) == 0)
{
lean_object* v_a_2543_; lean_object* v___x_2545_; uint8_t v_isShared_2546_; uint8_t v_isSharedCheck_2551_; 
v_a_2543_ = lean_ctor_get(v___x_2542_, 0);
v_isSharedCheck_2551_ = !lean_is_exclusive(v___x_2542_);
if (v_isSharedCheck_2551_ == 0)
{
v___x_2545_ = v___x_2542_;
v_isShared_2546_ = v_isSharedCheck_2551_;
goto v_resetjp_2544_;
}
else
{
lean_inc(v_a_2543_);
lean_dec(v___x_2542_);
v___x_2545_ = lean_box(0);
v_isShared_2546_ = v_isSharedCheck_2551_;
goto v_resetjp_2544_;
}
v_resetjp_2544_:
{
lean_object* v___x_2547_; lean_object* v___x_2549_; 
v___x_2547_ = lean_alloc_ctor(6, 2, 0);
lean_ctor_set(v___x_2547_, 0, v_a_2543_);
lean_ctor_set(v___x_2547_, 1, v_val_2541_);
if (v_isShared_2546_ == 0)
{
lean_ctor_set(v___x_2545_, 0, v___x_2547_);
v___x_2549_ = v___x_2545_;
goto v_reusejp_2548_;
}
else
{
lean_object* v_reuseFailAlloc_2550_; 
v_reuseFailAlloc_2550_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2550_, 0, v___x_2547_);
v___x_2549_ = v_reuseFailAlloc_2550_;
goto v_reusejp_2548_;
}
v_reusejp_2548_:
{
return v___x_2549_;
}
}
}
else
{
lean_dec(v_val_2541_);
return v___x_2542_;
}
}
}
else
{
lean_object* v_a_2552_; lean_object* v___x_2554_; uint8_t v_isShared_2555_; uint8_t v_isSharedCheck_2559_; 
lean_dec_ref(v_arg_2469_);
lean_dec_ref(v_e_2409_);
v_a_2552_ = lean_ctor_get(v___x_2539_, 0);
v_isSharedCheck_2559_ = !lean_is_exclusive(v___x_2539_);
if (v_isSharedCheck_2559_ == 0)
{
v___x_2554_ = v___x_2539_;
v_isShared_2555_ = v_isSharedCheck_2559_;
goto v_resetjp_2553_;
}
else
{
lean_inc(v_a_2552_);
lean_dec(v___x_2539_);
v___x_2554_ = lean_box(0);
v_isShared_2555_ = v_isSharedCheck_2559_;
goto v_resetjp_2553_;
}
v_resetjp_2553_:
{
lean_object* v___x_2557_; 
if (v_isShared_2555_ == 0)
{
v___x_2557_ = v___x_2554_;
goto v_reusejp_2556_;
}
else
{
lean_object* v_reuseFailAlloc_2558_; 
v_reuseFailAlloc_2558_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2558_, 0, v_a_2552_);
v___x_2557_ = v_reuseFailAlloc_2558_;
goto v_reusejp_2556_;
}
v_reusejp_2556_:
{
return v___x_2557_;
}
}
}
}
else
{
lean_object* v_val_2560_; lean_object* v___x_2561_; 
lean_dec_ref(v_arg_2469_);
lean_dec_ref(v_e_2409_);
v_val_2560_ = lean_ctor_get(v_a_2538_, 0);
lean_inc(v_val_2560_);
lean_dec_ref_known(v_a_2538_, 1);
v___x_2561_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__0___redArg(v_arg_2468_, v___y_2451_, v___y_2452_, v___y_2453_, v___y_2454_, v___y_2455_, v___y_2456_, v___y_2457_, v___y_2458_, v___y_2459_, v___y_2460_, v___y_2461_);
if (lean_obj_tag(v___x_2561_) == 0)
{
lean_object* v_a_2562_; lean_object* v___x_2564_; uint8_t v_isShared_2565_; uint8_t v_isSharedCheck_2570_; 
v_a_2562_ = lean_ctor_get(v___x_2561_, 0);
v_isSharedCheck_2570_ = !lean_is_exclusive(v___x_2561_);
if (v_isSharedCheck_2570_ == 0)
{
v___x_2564_ = v___x_2561_;
v_isShared_2565_ = v_isSharedCheck_2570_;
goto v_resetjp_2563_;
}
else
{
lean_inc(v_a_2562_);
lean_dec(v___x_2561_);
v___x_2564_ = lean_box(0);
v_isShared_2565_ = v_isSharedCheck_2570_;
goto v_resetjp_2563_;
}
v_resetjp_2563_:
{
lean_object* v___x_2566_; lean_object* v___x_2568_; 
v___x_2566_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_2566_, 0, v_val_2560_);
lean_ctor_set(v___x_2566_, 1, v_a_2562_);
if (v_isShared_2565_ == 0)
{
lean_ctor_set(v___x_2564_, 0, v___x_2566_);
v___x_2568_ = v___x_2564_;
goto v_reusejp_2567_;
}
else
{
lean_object* v_reuseFailAlloc_2569_; 
v_reuseFailAlloc_2569_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2569_, 0, v___x_2566_);
v___x_2568_ = v_reuseFailAlloc_2569_;
goto v_reusejp_2567_;
}
v_reusejp_2567_:
{
return v___x_2568_;
}
}
}
else
{
lean_dec(v_val_2560_);
return v___x_2561_;
}
}
}
else
{
lean_object* v_a_2571_; lean_object* v___x_2573_; uint8_t v_isShared_2574_; uint8_t v_isSharedCheck_2578_; 
lean_dec_ref(v_arg_2469_);
lean_dec_ref(v_arg_2468_);
lean_dec_ref(v_e_2409_);
v_a_2571_ = lean_ctor_get(v___x_2537_, 0);
v_isSharedCheck_2578_ = !lean_is_exclusive(v___x_2537_);
if (v_isSharedCheck_2578_ == 0)
{
v___x_2573_ = v___x_2537_;
v_isShared_2574_ = v_isSharedCheck_2578_;
goto v_resetjp_2572_;
}
else
{
lean_inc(v_a_2571_);
lean_dec(v___x_2537_);
v___x_2573_ = lean_box(0);
v_isShared_2574_ = v_isSharedCheck_2578_;
goto v_resetjp_2572_;
}
v_resetjp_2572_:
{
lean_object* v___x_2576_; 
if (v_isShared_2574_ == 0)
{
v___x_2576_ = v___x_2573_;
goto v_reusejp_2575_;
}
else
{
lean_object* v_reuseFailAlloc_2577_; 
v_reuseFailAlloc_2577_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2577_, 0, v_a_2571_);
v___x_2576_ = v_reuseFailAlloc_2577_;
goto v_reusejp_2575_;
}
v_reusejp_2575_:
{
return v___x_2576_;
}
}
}
}
}
else
{
lean_object* v_a_2579_; lean_object* v___x_2581_; uint8_t v_isShared_2582_; uint8_t v_isSharedCheck_2586_; 
lean_dec_ref(v_arg_2469_);
lean_dec_ref(v_arg_2468_);
lean_dec_ref(v_e_2409_);
v_a_2579_ = lean_ctor_get(v___x_2534_, 0);
v_isSharedCheck_2586_ = !lean_is_exclusive(v___x_2534_);
if (v_isSharedCheck_2586_ == 0)
{
v___x_2581_ = v___x_2534_;
v_isShared_2582_ = v_isSharedCheck_2586_;
goto v_resetjp_2580_;
}
else
{
lean_inc(v_a_2579_);
lean_dec(v___x_2534_);
v___x_2581_ = lean_box(0);
v_isShared_2582_ = v_isSharedCheck_2586_;
goto v_resetjp_2580_;
}
v_resetjp_2580_:
{
lean_object* v___x_2584_; 
if (v_isShared_2582_ == 0)
{
v___x_2584_ = v___x_2581_;
goto v_reusejp_2583_;
}
else
{
lean_object* v_reuseFailAlloc_2585_; 
v_reuseFailAlloc_2585_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2585_, 0, v_a_2579_);
v___x_2584_ = v_reuseFailAlloc_2585_;
goto v_reusejp_2583_;
}
v_reusejp_2583_:
{
return v___x_2584_;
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
lean_object* v___x_2587_; 
lean_dec_ref(v___x_2470_);
lean_dec_ref(v_arg_2469_);
lean_dec_ref(v_arg_2468_);
lean_dec_ref(v___x_2466_);
lean_inc_ref(v_e_2409_);
v___x_2587_ = l_Lean_Meta_getIntValue_x3f(v_e_2409_, v___y_2458_, v___y_2459_, v___y_2460_, v___y_2461_);
if (lean_obj_tag(v___x_2587_) == 0)
{
lean_object* v_a_2588_; lean_object* v___x_2590_; uint8_t v_isShared_2591_; uint8_t v_isSharedCheck_2603_; 
v_a_2588_ = lean_ctor_get(v___x_2587_, 0);
v_isSharedCheck_2603_ = !lean_is_exclusive(v___x_2587_);
if (v_isSharedCheck_2603_ == 0)
{
v___x_2590_ = v___x_2587_;
v_isShared_2591_ = v_isSharedCheck_2603_;
goto v_resetjp_2589_;
}
else
{
lean_inc(v_a_2588_);
lean_dec(v___x_2587_);
v___x_2590_ = lean_box(0);
v_isShared_2591_ = v_isSharedCheck_2603_;
goto v_resetjp_2589_;
}
v_resetjp_2589_:
{
if (lean_obj_tag(v_a_2588_) == 1)
{
lean_object* v_val_2592_; lean_object* v___x_2594_; uint8_t v_isShared_2595_; uint8_t v_isSharedCheck_2602_; 
lean_dec_ref(v_e_2409_);
v_val_2592_ = lean_ctor_get(v_a_2588_, 0);
v_isSharedCheck_2602_ = !lean_is_exclusive(v_a_2588_);
if (v_isSharedCheck_2602_ == 0)
{
v___x_2594_ = v_a_2588_;
v_isShared_2595_ = v_isSharedCheck_2602_;
goto v_resetjp_2593_;
}
else
{
lean_inc(v_val_2592_);
lean_dec(v_a_2588_);
v___x_2594_ = lean_box(0);
v_isShared_2595_ = v_isSharedCheck_2602_;
goto v_resetjp_2593_;
}
v_resetjp_2593_:
{
lean_object* v___x_2597_; 
if (v_isShared_2595_ == 0)
{
lean_ctor_set_tag(v___x_2594_, 0);
v___x_2597_ = v___x_2594_;
goto v_reusejp_2596_;
}
else
{
lean_object* v_reuseFailAlloc_2601_; 
v_reuseFailAlloc_2601_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2601_, 0, v_val_2592_);
v___x_2597_ = v_reuseFailAlloc_2601_;
goto v_reusejp_2596_;
}
v_reusejp_2596_:
{
lean_object* v___x_2599_; 
if (v_isShared_2591_ == 0)
{
lean_ctor_set(v___x_2590_, 0, v___x_2597_);
v___x_2599_ = v___x_2590_;
goto v_reusejp_2598_;
}
else
{
lean_object* v_reuseFailAlloc_2600_; 
v_reuseFailAlloc_2600_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2600_, 0, v___x_2597_);
v___x_2599_ = v_reuseFailAlloc_2600_;
goto v_reusejp_2598_;
}
v_reusejp_2598_:
{
return v___x_2599_;
}
}
}
}
else
{
lean_del_object(v___x_2590_);
lean_dec(v_a_2588_);
v_e_2423_ = v_e_2409_;
v___y_2424_ = v___y_2451_;
v___y_2425_ = v___y_2456_;
v___y_2426_ = v___y_2457_;
v___y_2427_ = v___y_2458_;
v___y_2428_ = v___y_2459_;
v___y_2429_ = v___y_2460_;
v___y_2430_ = v___y_2461_;
goto v___jp_2422_;
}
}
}
else
{
lean_object* v_a_2604_; lean_object* v___x_2606_; uint8_t v_isShared_2607_; uint8_t v_isSharedCheck_2611_; 
lean_dec_ref(v_e_2409_);
v_a_2604_ = lean_ctor_get(v___x_2587_, 0);
v_isSharedCheck_2611_ = !lean_is_exclusive(v___x_2587_);
if (v_isSharedCheck_2611_ == 0)
{
v___x_2606_ = v___x_2587_;
v_isShared_2607_ = v_isSharedCheck_2611_;
goto v_resetjp_2605_;
}
else
{
lean_inc(v_a_2604_);
lean_dec(v___x_2587_);
v___x_2606_ = lean_box(0);
v_isShared_2607_ = v_isSharedCheck_2611_;
goto v_resetjp_2605_;
}
v_resetjp_2605_:
{
lean_object* v___x_2609_; 
if (v_isShared_2607_ == 0)
{
v___x_2609_ = v___x_2606_;
goto v_reusejp_2608_;
}
else
{
lean_object* v_reuseFailAlloc_2610_; 
v_reuseFailAlloc_2610_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2610_, 0, v_a_2604_);
v___x_2609_ = v_reuseFailAlloc_2610_;
goto v_reusejp_2608_;
}
v_reusejp_2608_:
{
return v___x_2609_;
}
}
}
}
}
else
{
lean_object* v___x_2612_; 
lean_dec_ref(v___x_2470_);
lean_dec_ref(v___x_2466_);
v___x_2612_ = l_Lean_Meta_Structural_isInstNegInt___redArg(v_arg_2469_, v___y_2459_);
if (lean_obj_tag(v___x_2612_) == 0)
{
lean_object* v_a_2613_; uint8_t v___x_2614_; 
v_a_2613_ = lean_ctor_get(v___x_2612_, 0);
lean_inc(v_a_2613_);
lean_dec_ref_known(v___x_2612_, 1);
v___x_2614_ = lean_unbox(v_a_2613_);
lean_dec(v_a_2613_);
if (v___x_2614_ == 0)
{
lean_dec_ref(v_arg_2468_);
v_e_2423_ = v_e_2409_;
v___y_2424_ = v___y_2451_;
v___y_2425_ = v___y_2456_;
v___y_2426_ = v___y_2457_;
v___y_2427_ = v___y_2458_;
v___y_2428_ = v___y_2459_;
v___y_2429_ = v___y_2460_;
v___y_2430_ = v___y_2461_;
goto v___jp_2422_;
}
else
{
lean_object* v___x_2615_; 
lean_dec_ref(v_e_2409_);
v___x_2615_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__0___redArg(v_arg_2468_, v___y_2451_, v___y_2452_, v___y_2453_, v___y_2454_, v___y_2455_, v___y_2456_, v___y_2457_, v___y_2458_, v___y_2459_, v___y_2460_, v___y_2461_);
if (lean_obj_tag(v___x_2615_) == 0)
{
lean_object* v_a_2616_; lean_object* v___x_2618_; uint8_t v_isShared_2619_; uint8_t v_isSharedCheck_2624_; 
v_a_2616_ = lean_ctor_get(v___x_2615_, 0);
v_isSharedCheck_2624_ = !lean_is_exclusive(v___x_2615_);
if (v_isSharedCheck_2624_ == 0)
{
v___x_2618_ = v___x_2615_;
v_isShared_2619_ = v_isSharedCheck_2624_;
goto v_resetjp_2617_;
}
else
{
lean_inc(v_a_2616_);
lean_dec(v___x_2615_);
v___x_2618_ = lean_box(0);
v_isShared_2619_ = v_isSharedCheck_2624_;
goto v_resetjp_2617_;
}
v_resetjp_2617_:
{
lean_object* v___x_2620_; lean_object* v___x_2622_; 
v___x_2620_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_2620_, 0, v_a_2616_);
if (v_isShared_2619_ == 0)
{
lean_ctor_set(v___x_2618_, 0, v___x_2620_);
v___x_2622_ = v___x_2618_;
goto v_reusejp_2621_;
}
else
{
lean_object* v_reuseFailAlloc_2623_; 
v_reuseFailAlloc_2623_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2623_, 0, v___x_2620_);
v___x_2622_ = v_reuseFailAlloc_2623_;
goto v_reusejp_2621_;
}
v_reusejp_2621_:
{
return v___x_2622_;
}
}
}
else
{
return v___x_2615_;
}
}
}
else
{
lean_object* v_a_2625_; lean_object* v___x_2627_; uint8_t v_isShared_2628_; uint8_t v_isSharedCheck_2632_; 
lean_dec_ref(v_arg_2468_);
lean_dec_ref(v_e_2409_);
v_a_2625_ = lean_ctor_get(v___x_2612_, 0);
v_isSharedCheck_2632_ = !lean_is_exclusive(v___x_2612_);
if (v_isSharedCheck_2632_ == 0)
{
v___x_2627_ = v___x_2612_;
v_isShared_2628_ = v_isSharedCheck_2632_;
goto v_resetjp_2626_;
}
else
{
lean_inc(v_a_2625_);
lean_dec(v___x_2612_);
v___x_2627_ = lean_box(0);
v_isShared_2628_ = v_isSharedCheck_2632_;
goto v_resetjp_2626_;
}
v_resetjp_2626_:
{
lean_object* v___x_2630_; 
if (v_isShared_2628_ == 0)
{
v___x_2630_ = v___x_2627_;
goto v_reusejp_2629_;
}
else
{
lean_object* v_reuseFailAlloc_2631_; 
v_reuseFailAlloc_2631_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2631_, 0, v_a_2625_);
v___x_2630_ = v_reuseFailAlloc_2631_;
goto v_reusejp_2629_;
}
v_reusejp_2629_:
{
return v___x_2630_;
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
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__0___redArg___boxed(lean_object* v_e_2644_, lean_object* v___y_2645_, lean_object* v___y_2646_, lean_object* v___y_2647_, lean_object* v___y_2648_, lean_object* v___y_2649_, lean_object* v___y_2650_, lean_object* v___y_2651_, lean_object* v___y_2652_, lean_object* v___y_2653_, lean_object* v___y_2654_, lean_object* v___y_2655_, lean_object* v___y_2656_){
_start:
{
lean_object* v_res_2657_; 
v_res_2657_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__0___redArg(v_e_2644_, v___y_2645_, v___y_2646_, v___y_2647_, v___y_2648_, v___y_2649_, v___y_2650_, v___y_2651_, v___y_2652_, v___y_2653_, v___y_2654_, v___y_2655_);
lean_dec(v___y_2655_);
lean_dec_ref(v___y_2654_);
lean_dec(v___y_2653_);
lean_dec_ref(v___y_2652_);
lean_dec(v___y_2651_);
lean_dec_ref(v___y_2650_);
lean_dec(v___y_2649_);
lean_dec_ref(v___y_2648_);
lean_dec(v___y_2647_);
lean_dec(v___y_2646_);
lean_dec(v___y_2645_);
return v_res_2657_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__2___redArg(lean_object* v_k_2658_, lean_object* v_v_2659_, lean_object* v_t_2660_){
_start:
{
if (lean_obj_tag(v_t_2660_) == 0)
{
lean_object* v_size_2661_; lean_object* v_k_2662_; lean_object* v_v_2663_; lean_object* v_l_2664_; lean_object* v_r_2665_; lean_object* v___x_2667_; uint8_t v_isShared_2668_; uint8_t v_isSharedCheck_2946_; 
v_size_2661_ = lean_ctor_get(v_t_2660_, 0);
v_k_2662_ = lean_ctor_get(v_t_2660_, 1);
v_v_2663_ = lean_ctor_get(v_t_2660_, 2);
v_l_2664_ = lean_ctor_get(v_t_2660_, 3);
v_r_2665_ = lean_ctor_get(v_t_2660_, 4);
v_isSharedCheck_2946_ = !lean_is_exclusive(v_t_2660_);
if (v_isSharedCheck_2946_ == 0)
{
v___x_2667_ = v_t_2660_;
v_isShared_2668_ = v_isSharedCheck_2946_;
goto v_resetjp_2666_;
}
else
{
lean_inc(v_r_2665_);
lean_inc(v_l_2664_);
lean_inc(v_v_2663_);
lean_inc(v_k_2662_);
lean_inc(v_size_2661_);
lean_dec(v_t_2660_);
v___x_2667_ = lean_box(0);
v_isShared_2668_ = v_isSharedCheck_2946_;
goto v_resetjp_2666_;
}
v_resetjp_2666_:
{
uint8_t v___x_2669_; 
v___x_2669_ = lean_nat_dec_lt(v_k_2658_, v_k_2662_);
if (v___x_2669_ == 0)
{
uint8_t v___x_2670_; 
v___x_2670_ = lean_nat_dec_eq(v_k_2658_, v_k_2662_);
if (v___x_2670_ == 0)
{
lean_object* v_impl_2671_; lean_object* v___x_2672_; 
lean_dec(v_size_2661_);
v_impl_2671_ = l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__2___redArg(v_k_2658_, v_v_2659_, v_r_2665_);
v___x_2672_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_l_2664_) == 0)
{
lean_object* v_size_2673_; lean_object* v_size_2674_; lean_object* v_k_2675_; lean_object* v_v_2676_; lean_object* v_l_2677_; lean_object* v_r_2678_; lean_object* v___x_2679_; lean_object* v___x_2680_; uint8_t v___x_2681_; 
v_size_2673_ = lean_ctor_get(v_l_2664_, 0);
v_size_2674_ = lean_ctor_get(v_impl_2671_, 0);
v_k_2675_ = lean_ctor_get(v_impl_2671_, 1);
v_v_2676_ = lean_ctor_get(v_impl_2671_, 2);
v_l_2677_ = lean_ctor_get(v_impl_2671_, 3);
lean_inc(v_l_2677_);
v_r_2678_ = lean_ctor_get(v_impl_2671_, 4);
v___x_2679_ = lean_unsigned_to_nat(3u);
v___x_2680_ = lean_nat_mul(v___x_2679_, v_size_2673_);
v___x_2681_ = lean_nat_dec_lt(v___x_2680_, v_size_2674_);
lean_dec(v___x_2680_);
if (v___x_2681_ == 0)
{
lean_object* v___x_2682_; lean_object* v___x_2683_; lean_object* v___x_2685_; 
lean_dec(v_l_2677_);
v___x_2682_ = lean_nat_add(v___x_2672_, v_size_2673_);
v___x_2683_ = lean_nat_add(v___x_2682_, v_size_2674_);
lean_dec(v___x_2682_);
if (v_isShared_2668_ == 0)
{
lean_ctor_set(v___x_2667_, 4, v_impl_2671_);
lean_ctor_set(v___x_2667_, 0, v___x_2683_);
v___x_2685_ = v___x_2667_;
goto v_reusejp_2684_;
}
else
{
lean_object* v_reuseFailAlloc_2686_; 
v_reuseFailAlloc_2686_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2686_, 0, v___x_2683_);
lean_ctor_set(v_reuseFailAlloc_2686_, 1, v_k_2662_);
lean_ctor_set(v_reuseFailAlloc_2686_, 2, v_v_2663_);
lean_ctor_set(v_reuseFailAlloc_2686_, 3, v_l_2664_);
lean_ctor_set(v_reuseFailAlloc_2686_, 4, v_impl_2671_);
v___x_2685_ = v_reuseFailAlloc_2686_;
goto v_reusejp_2684_;
}
v_reusejp_2684_:
{
return v___x_2685_;
}
}
else
{
lean_object* v___x_2688_; uint8_t v_isShared_2689_; uint8_t v_isSharedCheck_2750_; 
lean_inc(v_r_2678_);
lean_inc(v_v_2676_);
lean_inc(v_k_2675_);
lean_inc(v_size_2674_);
v_isSharedCheck_2750_ = !lean_is_exclusive(v_impl_2671_);
if (v_isSharedCheck_2750_ == 0)
{
lean_object* v_unused_2751_; lean_object* v_unused_2752_; lean_object* v_unused_2753_; lean_object* v_unused_2754_; lean_object* v_unused_2755_; 
v_unused_2751_ = lean_ctor_get(v_impl_2671_, 4);
lean_dec(v_unused_2751_);
v_unused_2752_ = lean_ctor_get(v_impl_2671_, 3);
lean_dec(v_unused_2752_);
v_unused_2753_ = lean_ctor_get(v_impl_2671_, 2);
lean_dec(v_unused_2753_);
v_unused_2754_ = lean_ctor_get(v_impl_2671_, 1);
lean_dec(v_unused_2754_);
v_unused_2755_ = lean_ctor_get(v_impl_2671_, 0);
lean_dec(v_unused_2755_);
v___x_2688_ = v_impl_2671_;
v_isShared_2689_ = v_isSharedCheck_2750_;
goto v_resetjp_2687_;
}
else
{
lean_dec(v_impl_2671_);
v___x_2688_ = lean_box(0);
v_isShared_2689_ = v_isSharedCheck_2750_;
goto v_resetjp_2687_;
}
v_resetjp_2687_:
{
lean_object* v_size_2690_; lean_object* v_k_2691_; lean_object* v_v_2692_; lean_object* v_l_2693_; lean_object* v_r_2694_; lean_object* v_size_2695_; lean_object* v___x_2696_; lean_object* v___x_2697_; uint8_t v___x_2698_; 
v_size_2690_ = lean_ctor_get(v_l_2677_, 0);
v_k_2691_ = lean_ctor_get(v_l_2677_, 1);
v_v_2692_ = lean_ctor_get(v_l_2677_, 2);
v_l_2693_ = lean_ctor_get(v_l_2677_, 3);
v_r_2694_ = lean_ctor_get(v_l_2677_, 4);
v_size_2695_ = lean_ctor_get(v_r_2678_, 0);
v___x_2696_ = lean_unsigned_to_nat(2u);
v___x_2697_ = lean_nat_mul(v___x_2696_, v_size_2695_);
v___x_2698_ = lean_nat_dec_lt(v_size_2690_, v___x_2697_);
lean_dec(v___x_2697_);
if (v___x_2698_ == 0)
{
lean_object* v___x_2700_; uint8_t v_isShared_2701_; uint8_t v_isSharedCheck_2726_; 
lean_inc(v_r_2694_);
lean_inc(v_l_2693_);
lean_inc(v_v_2692_);
lean_inc(v_k_2691_);
v_isSharedCheck_2726_ = !lean_is_exclusive(v_l_2677_);
if (v_isSharedCheck_2726_ == 0)
{
lean_object* v_unused_2727_; lean_object* v_unused_2728_; lean_object* v_unused_2729_; lean_object* v_unused_2730_; lean_object* v_unused_2731_; 
v_unused_2727_ = lean_ctor_get(v_l_2677_, 4);
lean_dec(v_unused_2727_);
v_unused_2728_ = lean_ctor_get(v_l_2677_, 3);
lean_dec(v_unused_2728_);
v_unused_2729_ = lean_ctor_get(v_l_2677_, 2);
lean_dec(v_unused_2729_);
v_unused_2730_ = lean_ctor_get(v_l_2677_, 1);
lean_dec(v_unused_2730_);
v_unused_2731_ = lean_ctor_get(v_l_2677_, 0);
lean_dec(v_unused_2731_);
v___x_2700_ = v_l_2677_;
v_isShared_2701_ = v_isSharedCheck_2726_;
goto v_resetjp_2699_;
}
else
{
lean_dec(v_l_2677_);
v___x_2700_ = lean_box(0);
v_isShared_2701_ = v_isSharedCheck_2726_;
goto v_resetjp_2699_;
}
v_resetjp_2699_:
{
lean_object* v___x_2702_; lean_object* v___x_2703_; lean_object* v___y_2705_; lean_object* v___y_2706_; lean_object* v___y_2707_; lean_object* v___y_2716_; 
v___x_2702_ = lean_nat_add(v___x_2672_, v_size_2673_);
v___x_2703_ = lean_nat_add(v___x_2702_, v_size_2674_);
lean_dec(v_size_2674_);
if (lean_obj_tag(v_l_2693_) == 0)
{
lean_object* v_size_2724_; 
v_size_2724_ = lean_ctor_get(v_l_2693_, 0);
lean_inc(v_size_2724_);
v___y_2716_ = v_size_2724_;
goto v___jp_2715_;
}
else
{
lean_object* v___x_2725_; 
v___x_2725_ = lean_unsigned_to_nat(0u);
v___y_2716_ = v___x_2725_;
goto v___jp_2715_;
}
v___jp_2704_:
{
lean_object* v___x_2708_; lean_object* v___x_2710_; 
v___x_2708_ = lean_nat_add(v___y_2705_, v___y_2707_);
lean_dec(v___y_2707_);
lean_dec(v___y_2705_);
if (v_isShared_2701_ == 0)
{
lean_ctor_set(v___x_2700_, 4, v_r_2678_);
lean_ctor_set(v___x_2700_, 3, v_r_2694_);
lean_ctor_set(v___x_2700_, 2, v_v_2676_);
lean_ctor_set(v___x_2700_, 1, v_k_2675_);
lean_ctor_set(v___x_2700_, 0, v___x_2708_);
v___x_2710_ = v___x_2700_;
goto v_reusejp_2709_;
}
else
{
lean_object* v_reuseFailAlloc_2714_; 
v_reuseFailAlloc_2714_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2714_, 0, v___x_2708_);
lean_ctor_set(v_reuseFailAlloc_2714_, 1, v_k_2675_);
lean_ctor_set(v_reuseFailAlloc_2714_, 2, v_v_2676_);
lean_ctor_set(v_reuseFailAlloc_2714_, 3, v_r_2694_);
lean_ctor_set(v_reuseFailAlloc_2714_, 4, v_r_2678_);
v___x_2710_ = v_reuseFailAlloc_2714_;
goto v_reusejp_2709_;
}
v_reusejp_2709_:
{
lean_object* v___x_2712_; 
if (v_isShared_2689_ == 0)
{
lean_ctor_set(v___x_2688_, 4, v___x_2710_);
lean_ctor_set(v___x_2688_, 3, v___y_2706_);
lean_ctor_set(v___x_2688_, 2, v_v_2692_);
lean_ctor_set(v___x_2688_, 1, v_k_2691_);
lean_ctor_set(v___x_2688_, 0, v___x_2703_);
v___x_2712_ = v___x_2688_;
goto v_reusejp_2711_;
}
else
{
lean_object* v_reuseFailAlloc_2713_; 
v_reuseFailAlloc_2713_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2713_, 0, v___x_2703_);
lean_ctor_set(v_reuseFailAlloc_2713_, 1, v_k_2691_);
lean_ctor_set(v_reuseFailAlloc_2713_, 2, v_v_2692_);
lean_ctor_set(v_reuseFailAlloc_2713_, 3, v___y_2706_);
lean_ctor_set(v_reuseFailAlloc_2713_, 4, v___x_2710_);
v___x_2712_ = v_reuseFailAlloc_2713_;
goto v_reusejp_2711_;
}
v_reusejp_2711_:
{
return v___x_2712_;
}
}
}
v___jp_2715_:
{
lean_object* v___x_2717_; lean_object* v___x_2719_; 
v___x_2717_ = lean_nat_add(v___x_2702_, v___y_2716_);
lean_dec(v___y_2716_);
lean_dec(v___x_2702_);
if (v_isShared_2668_ == 0)
{
lean_ctor_set(v___x_2667_, 4, v_l_2693_);
lean_ctor_set(v___x_2667_, 0, v___x_2717_);
v___x_2719_ = v___x_2667_;
goto v_reusejp_2718_;
}
else
{
lean_object* v_reuseFailAlloc_2723_; 
v_reuseFailAlloc_2723_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2723_, 0, v___x_2717_);
lean_ctor_set(v_reuseFailAlloc_2723_, 1, v_k_2662_);
lean_ctor_set(v_reuseFailAlloc_2723_, 2, v_v_2663_);
lean_ctor_set(v_reuseFailAlloc_2723_, 3, v_l_2664_);
lean_ctor_set(v_reuseFailAlloc_2723_, 4, v_l_2693_);
v___x_2719_ = v_reuseFailAlloc_2723_;
goto v_reusejp_2718_;
}
v_reusejp_2718_:
{
lean_object* v___x_2720_; 
v___x_2720_ = lean_nat_add(v___x_2672_, v_size_2695_);
if (lean_obj_tag(v_r_2694_) == 0)
{
lean_object* v_size_2721_; 
v_size_2721_ = lean_ctor_get(v_r_2694_, 0);
lean_inc(v_size_2721_);
v___y_2705_ = v___x_2720_;
v___y_2706_ = v___x_2719_;
v___y_2707_ = v_size_2721_;
goto v___jp_2704_;
}
else
{
lean_object* v___x_2722_; 
v___x_2722_ = lean_unsigned_to_nat(0u);
v___y_2705_ = v___x_2720_;
v___y_2706_ = v___x_2719_;
v___y_2707_ = v___x_2722_;
goto v___jp_2704_;
}
}
}
}
}
else
{
lean_object* v___x_2732_; lean_object* v___x_2733_; lean_object* v___x_2734_; lean_object* v___x_2736_; 
lean_del_object(v___x_2667_);
v___x_2732_ = lean_nat_add(v___x_2672_, v_size_2673_);
v___x_2733_ = lean_nat_add(v___x_2732_, v_size_2674_);
lean_dec(v_size_2674_);
v___x_2734_ = lean_nat_add(v___x_2732_, v_size_2690_);
lean_dec(v___x_2732_);
lean_inc_ref(v_l_2664_);
if (v_isShared_2689_ == 0)
{
lean_ctor_set(v___x_2688_, 4, v_l_2677_);
lean_ctor_set(v___x_2688_, 3, v_l_2664_);
lean_ctor_set(v___x_2688_, 2, v_v_2663_);
lean_ctor_set(v___x_2688_, 1, v_k_2662_);
lean_ctor_set(v___x_2688_, 0, v___x_2734_);
v___x_2736_ = v___x_2688_;
goto v_reusejp_2735_;
}
else
{
lean_object* v_reuseFailAlloc_2749_; 
v_reuseFailAlloc_2749_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2749_, 0, v___x_2734_);
lean_ctor_set(v_reuseFailAlloc_2749_, 1, v_k_2662_);
lean_ctor_set(v_reuseFailAlloc_2749_, 2, v_v_2663_);
lean_ctor_set(v_reuseFailAlloc_2749_, 3, v_l_2664_);
lean_ctor_set(v_reuseFailAlloc_2749_, 4, v_l_2677_);
v___x_2736_ = v_reuseFailAlloc_2749_;
goto v_reusejp_2735_;
}
v_reusejp_2735_:
{
lean_object* v___x_2738_; uint8_t v_isShared_2739_; uint8_t v_isSharedCheck_2743_; 
v_isSharedCheck_2743_ = !lean_is_exclusive(v_l_2664_);
if (v_isSharedCheck_2743_ == 0)
{
lean_object* v_unused_2744_; lean_object* v_unused_2745_; lean_object* v_unused_2746_; lean_object* v_unused_2747_; lean_object* v_unused_2748_; 
v_unused_2744_ = lean_ctor_get(v_l_2664_, 4);
lean_dec(v_unused_2744_);
v_unused_2745_ = lean_ctor_get(v_l_2664_, 3);
lean_dec(v_unused_2745_);
v_unused_2746_ = lean_ctor_get(v_l_2664_, 2);
lean_dec(v_unused_2746_);
v_unused_2747_ = lean_ctor_get(v_l_2664_, 1);
lean_dec(v_unused_2747_);
v_unused_2748_ = lean_ctor_get(v_l_2664_, 0);
lean_dec(v_unused_2748_);
v___x_2738_ = v_l_2664_;
v_isShared_2739_ = v_isSharedCheck_2743_;
goto v_resetjp_2737_;
}
else
{
lean_dec(v_l_2664_);
v___x_2738_ = lean_box(0);
v_isShared_2739_ = v_isSharedCheck_2743_;
goto v_resetjp_2737_;
}
v_resetjp_2737_:
{
lean_object* v___x_2741_; 
if (v_isShared_2739_ == 0)
{
lean_ctor_set(v___x_2738_, 4, v_r_2678_);
lean_ctor_set(v___x_2738_, 3, v___x_2736_);
lean_ctor_set(v___x_2738_, 2, v_v_2676_);
lean_ctor_set(v___x_2738_, 1, v_k_2675_);
lean_ctor_set(v___x_2738_, 0, v___x_2733_);
v___x_2741_ = v___x_2738_;
goto v_reusejp_2740_;
}
else
{
lean_object* v_reuseFailAlloc_2742_; 
v_reuseFailAlloc_2742_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2742_, 0, v___x_2733_);
lean_ctor_set(v_reuseFailAlloc_2742_, 1, v_k_2675_);
lean_ctor_set(v_reuseFailAlloc_2742_, 2, v_v_2676_);
lean_ctor_set(v_reuseFailAlloc_2742_, 3, v___x_2736_);
lean_ctor_set(v_reuseFailAlloc_2742_, 4, v_r_2678_);
v___x_2741_ = v_reuseFailAlloc_2742_;
goto v_reusejp_2740_;
}
v_reusejp_2740_:
{
return v___x_2741_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_2756_; 
v_l_2756_ = lean_ctor_get(v_impl_2671_, 3);
lean_inc(v_l_2756_);
if (lean_obj_tag(v_l_2756_) == 0)
{
lean_object* v_r_2757_; lean_object* v_k_2758_; lean_object* v_v_2759_; lean_object* v___x_2761_; uint8_t v_isShared_2762_; uint8_t v_isSharedCheck_2782_; 
v_r_2757_ = lean_ctor_get(v_impl_2671_, 4);
v_k_2758_ = lean_ctor_get(v_impl_2671_, 1);
v_v_2759_ = lean_ctor_get(v_impl_2671_, 2);
v_isSharedCheck_2782_ = !lean_is_exclusive(v_impl_2671_);
if (v_isSharedCheck_2782_ == 0)
{
lean_object* v_unused_2783_; lean_object* v_unused_2784_; 
v_unused_2783_ = lean_ctor_get(v_impl_2671_, 3);
lean_dec(v_unused_2783_);
v_unused_2784_ = lean_ctor_get(v_impl_2671_, 0);
lean_dec(v_unused_2784_);
v___x_2761_ = v_impl_2671_;
v_isShared_2762_ = v_isSharedCheck_2782_;
goto v_resetjp_2760_;
}
else
{
lean_inc(v_r_2757_);
lean_inc(v_v_2759_);
lean_inc(v_k_2758_);
lean_dec(v_impl_2671_);
v___x_2761_ = lean_box(0);
v_isShared_2762_ = v_isSharedCheck_2782_;
goto v_resetjp_2760_;
}
v_resetjp_2760_:
{
lean_object* v_k_2763_; lean_object* v_v_2764_; lean_object* v___x_2766_; uint8_t v_isShared_2767_; uint8_t v_isSharedCheck_2778_; 
v_k_2763_ = lean_ctor_get(v_l_2756_, 1);
v_v_2764_ = lean_ctor_get(v_l_2756_, 2);
v_isSharedCheck_2778_ = !lean_is_exclusive(v_l_2756_);
if (v_isSharedCheck_2778_ == 0)
{
lean_object* v_unused_2779_; lean_object* v_unused_2780_; lean_object* v_unused_2781_; 
v_unused_2779_ = lean_ctor_get(v_l_2756_, 4);
lean_dec(v_unused_2779_);
v_unused_2780_ = lean_ctor_get(v_l_2756_, 3);
lean_dec(v_unused_2780_);
v_unused_2781_ = lean_ctor_get(v_l_2756_, 0);
lean_dec(v_unused_2781_);
v___x_2766_ = v_l_2756_;
v_isShared_2767_ = v_isSharedCheck_2778_;
goto v_resetjp_2765_;
}
else
{
lean_inc(v_v_2764_);
lean_inc(v_k_2763_);
lean_dec(v_l_2756_);
v___x_2766_ = lean_box(0);
v_isShared_2767_ = v_isSharedCheck_2778_;
goto v_resetjp_2765_;
}
v_resetjp_2765_:
{
lean_object* v___x_2768_; lean_object* v___x_2770_; 
v___x_2768_ = lean_unsigned_to_nat(3u);
lean_inc_n(v_r_2757_, 2);
if (v_isShared_2767_ == 0)
{
lean_ctor_set(v___x_2766_, 4, v_r_2757_);
lean_ctor_set(v___x_2766_, 3, v_r_2757_);
lean_ctor_set(v___x_2766_, 2, v_v_2663_);
lean_ctor_set(v___x_2766_, 1, v_k_2662_);
lean_ctor_set(v___x_2766_, 0, v___x_2672_);
v___x_2770_ = v___x_2766_;
goto v_reusejp_2769_;
}
else
{
lean_object* v_reuseFailAlloc_2777_; 
v_reuseFailAlloc_2777_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2777_, 0, v___x_2672_);
lean_ctor_set(v_reuseFailAlloc_2777_, 1, v_k_2662_);
lean_ctor_set(v_reuseFailAlloc_2777_, 2, v_v_2663_);
lean_ctor_set(v_reuseFailAlloc_2777_, 3, v_r_2757_);
lean_ctor_set(v_reuseFailAlloc_2777_, 4, v_r_2757_);
v___x_2770_ = v_reuseFailAlloc_2777_;
goto v_reusejp_2769_;
}
v_reusejp_2769_:
{
lean_object* v___x_2772_; 
lean_inc(v_r_2757_);
if (v_isShared_2762_ == 0)
{
lean_ctor_set(v___x_2761_, 3, v_r_2757_);
lean_ctor_set(v___x_2761_, 0, v___x_2672_);
v___x_2772_ = v___x_2761_;
goto v_reusejp_2771_;
}
else
{
lean_object* v_reuseFailAlloc_2776_; 
v_reuseFailAlloc_2776_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2776_, 0, v___x_2672_);
lean_ctor_set(v_reuseFailAlloc_2776_, 1, v_k_2758_);
lean_ctor_set(v_reuseFailAlloc_2776_, 2, v_v_2759_);
lean_ctor_set(v_reuseFailAlloc_2776_, 3, v_r_2757_);
lean_ctor_set(v_reuseFailAlloc_2776_, 4, v_r_2757_);
v___x_2772_ = v_reuseFailAlloc_2776_;
goto v_reusejp_2771_;
}
v_reusejp_2771_:
{
lean_object* v___x_2774_; 
if (v_isShared_2668_ == 0)
{
lean_ctor_set(v___x_2667_, 4, v___x_2772_);
lean_ctor_set(v___x_2667_, 3, v___x_2770_);
lean_ctor_set(v___x_2667_, 2, v_v_2764_);
lean_ctor_set(v___x_2667_, 1, v_k_2763_);
lean_ctor_set(v___x_2667_, 0, v___x_2768_);
v___x_2774_ = v___x_2667_;
goto v_reusejp_2773_;
}
else
{
lean_object* v_reuseFailAlloc_2775_; 
v_reuseFailAlloc_2775_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2775_, 0, v___x_2768_);
lean_ctor_set(v_reuseFailAlloc_2775_, 1, v_k_2763_);
lean_ctor_set(v_reuseFailAlloc_2775_, 2, v_v_2764_);
lean_ctor_set(v_reuseFailAlloc_2775_, 3, v___x_2770_);
lean_ctor_set(v_reuseFailAlloc_2775_, 4, v___x_2772_);
v___x_2774_ = v_reuseFailAlloc_2775_;
goto v_reusejp_2773_;
}
v_reusejp_2773_:
{
return v___x_2774_;
}
}
}
}
}
}
else
{
lean_object* v_r_2785_; 
v_r_2785_ = lean_ctor_get(v_impl_2671_, 4);
lean_inc(v_r_2785_);
if (lean_obj_tag(v_r_2785_) == 0)
{
lean_object* v_k_2786_; lean_object* v_v_2787_; lean_object* v___x_2789_; uint8_t v_isShared_2790_; uint8_t v_isSharedCheck_2798_; 
v_k_2786_ = lean_ctor_get(v_impl_2671_, 1);
v_v_2787_ = lean_ctor_get(v_impl_2671_, 2);
v_isSharedCheck_2798_ = !lean_is_exclusive(v_impl_2671_);
if (v_isSharedCheck_2798_ == 0)
{
lean_object* v_unused_2799_; lean_object* v_unused_2800_; lean_object* v_unused_2801_; 
v_unused_2799_ = lean_ctor_get(v_impl_2671_, 4);
lean_dec(v_unused_2799_);
v_unused_2800_ = lean_ctor_get(v_impl_2671_, 3);
lean_dec(v_unused_2800_);
v_unused_2801_ = lean_ctor_get(v_impl_2671_, 0);
lean_dec(v_unused_2801_);
v___x_2789_ = v_impl_2671_;
v_isShared_2790_ = v_isSharedCheck_2798_;
goto v_resetjp_2788_;
}
else
{
lean_inc(v_v_2787_);
lean_inc(v_k_2786_);
lean_dec(v_impl_2671_);
v___x_2789_ = lean_box(0);
v_isShared_2790_ = v_isSharedCheck_2798_;
goto v_resetjp_2788_;
}
v_resetjp_2788_:
{
lean_object* v___x_2791_; lean_object* v___x_2793_; 
v___x_2791_ = lean_unsigned_to_nat(3u);
if (v_isShared_2790_ == 0)
{
lean_ctor_set(v___x_2789_, 4, v_l_2756_);
lean_ctor_set(v___x_2789_, 2, v_v_2663_);
lean_ctor_set(v___x_2789_, 1, v_k_2662_);
lean_ctor_set(v___x_2789_, 0, v___x_2672_);
v___x_2793_ = v___x_2789_;
goto v_reusejp_2792_;
}
else
{
lean_object* v_reuseFailAlloc_2797_; 
v_reuseFailAlloc_2797_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2797_, 0, v___x_2672_);
lean_ctor_set(v_reuseFailAlloc_2797_, 1, v_k_2662_);
lean_ctor_set(v_reuseFailAlloc_2797_, 2, v_v_2663_);
lean_ctor_set(v_reuseFailAlloc_2797_, 3, v_l_2756_);
lean_ctor_set(v_reuseFailAlloc_2797_, 4, v_l_2756_);
v___x_2793_ = v_reuseFailAlloc_2797_;
goto v_reusejp_2792_;
}
v_reusejp_2792_:
{
lean_object* v___x_2795_; 
if (v_isShared_2668_ == 0)
{
lean_ctor_set(v___x_2667_, 4, v_r_2785_);
lean_ctor_set(v___x_2667_, 3, v___x_2793_);
lean_ctor_set(v___x_2667_, 2, v_v_2787_);
lean_ctor_set(v___x_2667_, 1, v_k_2786_);
lean_ctor_set(v___x_2667_, 0, v___x_2791_);
v___x_2795_ = v___x_2667_;
goto v_reusejp_2794_;
}
else
{
lean_object* v_reuseFailAlloc_2796_; 
v_reuseFailAlloc_2796_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2796_, 0, v___x_2791_);
lean_ctor_set(v_reuseFailAlloc_2796_, 1, v_k_2786_);
lean_ctor_set(v_reuseFailAlloc_2796_, 2, v_v_2787_);
lean_ctor_set(v_reuseFailAlloc_2796_, 3, v___x_2793_);
lean_ctor_set(v_reuseFailAlloc_2796_, 4, v_r_2785_);
v___x_2795_ = v_reuseFailAlloc_2796_;
goto v_reusejp_2794_;
}
v_reusejp_2794_:
{
return v___x_2795_;
}
}
}
}
else
{
lean_object* v___x_2802_; lean_object* v___x_2804_; 
v___x_2802_ = lean_unsigned_to_nat(2u);
if (v_isShared_2668_ == 0)
{
lean_ctor_set(v___x_2667_, 4, v_impl_2671_);
lean_ctor_set(v___x_2667_, 3, v_r_2785_);
lean_ctor_set(v___x_2667_, 0, v___x_2802_);
v___x_2804_ = v___x_2667_;
goto v_reusejp_2803_;
}
else
{
lean_object* v_reuseFailAlloc_2805_; 
v_reuseFailAlloc_2805_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2805_, 0, v___x_2802_);
lean_ctor_set(v_reuseFailAlloc_2805_, 1, v_k_2662_);
lean_ctor_set(v_reuseFailAlloc_2805_, 2, v_v_2663_);
lean_ctor_set(v_reuseFailAlloc_2805_, 3, v_r_2785_);
lean_ctor_set(v_reuseFailAlloc_2805_, 4, v_impl_2671_);
v___x_2804_ = v_reuseFailAlloc_2805_;
goto v_reusejp_2803_;
}
v_reusejp_2803_:
{
return v___x_2804_;
}
}
}
}
}
else
{
lean_object* v___x_2807_; 
lean_dec(v_v_2663_);
lean_dec(v_k_2662_);
if (v_isShared_2668_ == 0)
{
lean_ctor_set(v___x_2667_, 2, v_v_2659_);
lean_ctor_set(v___x_2667_, 1, v_k_2658_);
v___x_2807_ = v___x_2667_;
goto v_reusejp_2806_;
}
else
{
lean_object* v_reuseFailAlloc_2808_; 
v_reuseFailAlloc_2808_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2808_, 0, v_size_2661_);
lean_ctor_set(v_reuseFailAlloc_2808_, 1, v_k_2658_);
lean_ctor_set(v_reuseFailAlloc_2808_, 2, v_v_2659_);
lean_ctor_set(v_reuseFailAlloc_2808_, 3, v_l_2664_);
lean_ctor_set(v_reuseFailAlloc_2808_, 4, v_r_2665_);
v___x_2807_ = v_reuseFailAlloc_2808_;
goto v_reusejp_2806_;
}
v_reusejp_2806_:
{
return v___x_2807_;
}
}
}
else
{
lean_object* v_impl_2809_; lean_object* v___x_2810_; 
lean_dec(v_size_2661_);
v_impl_2809_ = l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__2___redArg(v_k_2658_, v_v_2659_, v_l_2664_);
v___x_2810_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_r_2665_) == 0)
{
lean_object* v_size_2811_; lean_object* v_size_2812_; lean_object* v_k_2813_; lean_object* v_v_2814_; lean_object* v_l_2815_; lean_object* v_r_2816_; lean_object* v___x_2817_; lean_object* v___x_2818_; uint8_t v___x_2819_; 
v_size_2811_ = lean_ctor_get(v_r_2665_, 0);
v_size_2812_ = lean_ctor_get(v_impl_2809_, 0);
v_k_2813_ = lean_ctor_get(v_impl_2809_, 1);
v_v_2814_ = lean_ctor_get(v_impl_2809_, 2);
v_l_2815_ = lean_ctor_get(v_impl_2809_, 3);
v_r_2816_ = lean_ctor_get(v_impl_2809_, 4);
lean_inc(v_r_2816_);
v___x_2817_ = lean_unsigned_to_nat(3u);
v___x_2818_ = lean_nat_mul(v___x_2817_, v_size_2811_);
v___x_2819_ = lean_nat_dec_lt(v___x_2818_, v_size_2812_);
lean_dec(v___x_2818_);
if (v___x_2819_ == 0)
{
lean_object* v___x_2820_; lean_object* v___x_2821_; lean_object* v___x_2823_; 
lean_dec(v_r_2816_);
v___x_2820_ = lean_nat_add(v___x_2810_, v_size_2812_);
v___x_2821_ = lean_nat_add(v___x_2820_, v_size_2811_);
lean_dec(v___x_2820_);
if (v_isShared_2668_ == 0)
{
lean_ctor_set(v___x_2667_, 3, v_impl_2809_);
lean_ctor_set(v___x_2667_, 0, v___x_2821_);
v___x_2823_ = v___x_2667_;
goto v_reusejp_2822_;
}
else
{
lean_object* v_reuseFailAlloc_2824_; 
v_reuseFailAlloc_2824_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2824_, 0, v___x_2821_);
lean_ctor_set(v_reuseFailAlloc_2824_, 1, v_k_2662_);
lean_ctor_set(v_reuseFailAlloc_2824_, 2, v_v_2663_);
lean_ctor_set(v_reuseFailAlloc_2824_, 3, v_impl_2809_);
lean_ctor_set(v_reuseFailAlloc_2824_, 4, v_r_2665_);
v___x_2823_ = v_reuseFailAlloc_2824_;
goto v_reusejp_2822_;
}
v_reusejp_2822_:
{
return v___x_2823_;
}
}
else
{
lean_object* v___x_2826_; uint8_t v_isShared_2827_; uint8_t v_isSharedCheck_2890_; 
lean_inc(v_l_2815_);
lean_inc(v_v_2814_);
lean_inc(v_k_2813_);
lean_inc(v_size_2812_);
v_isSharedCheck_2890_ = !lean_is_exclusive(v_impl_2809_);
if (v_isSharedCheck_2890_ == 0)
{
lean_object* v_unused_2891_; lean_object* v_unused_2892_; lean_object* v_unused_2893_; lean_object* v_unused_2894_; lean_object* v_unused_2895_; 
v_unused_2891_ = lean_ctor_get(v_impl_2809_, 4);
lean_dec(v_unused_2891_);
v_unused_2892_ = lean_ctor_get(v_impl_2809_, 3);
lean_dec(v_unused_2892_);
v_unused_2893_ = lean_ctor_get(v_impl_2809_, 2);
lean_dec(v_unused_2893_);
v_unused_2894_ = lean_ctor_get(v_impl_2809_, 1);
lean_dec(v_unused_2894_);
v_unused_2895_ = lean_ctor_get(v_impl_2809_, 0);
lean_dec(v_unused_2895_);
v___x_2826_ = v_impl_2809_;
v_isShared_2827_ = v_isSharedCheck_2890_;
goto v_resetjp_2825_;
}
else
{
lean_dec(v_impl_2809_);
v___x_2826_ = lean_box(0);
v_isShared_2827_ = v_isSharedCheck_2890_;
goto v_resetjp_2825_;
}
v_resetjp_2825_:
{
lean_object* v_size_2828_; lean_object* v_size_2829_; lean_object* v_k_2830_; lean_object* v_v_2831_; lean_object* v_l_2832_; lean_object* v_r_2833_; lean_object* v___x_2834_; lean_object* v___x_2835_; uint8_t v___x_2836_; 
v_size_2828_ = lean_ctor_get(v_l_2815_, 0);
v_size_2829_ = lean_ctor_get(v_r_2816_, 0);
v_k_2830_ = lean_ctor_get(v_r_2816_, 1);
v_v_2831_ = lean_ctor_get(v_r_2816_, 2);
v_l_2832_ = lean_ctor_get(v_r_2816_, 3);
v_r_2833_ = lean_ctor_get(v_r_2816_, 4);
v___x_2834_ = lean_unsigned_to_nat(2u);
v___x_2835_ = lean_nat_mul(v___x_2834_, v_size_2828_);
v___x_2836_ = lean_nat_dec_lt(v_size_2829_, v___x_2835_);
lean_dec(v___x_2835_);
if (v___x_2836_ == 0)
{
lean_object* v___x_2838_; uint8_t v_isShared_2839_; uint8_t v_isSharedCheck_2865_; 
lean_inc(v_r_2833_);
lean_inc(v_l_2832_);
lean_inc(v_v_2831_);
lean_inc(v_k_2830_);
v_isSharedCheck_2865_ = !lean_is_exclusive(v_r_2816_);
if (v_isSharedCheck_2865_ == 0)
{
lean_object* v_unused_2866_; lean_object* v_unused_2867_; lean_object* v_unused_2868_; lean_object* v_unused_2869_; lean_object* v_unused_2870_; 
v_unused_2866_ = lean_ctor_get(v_r_2816_, 4);
lean_dec(v_unused_2866_);
v_unused_2867_ = lean_ctor_get(v_r_2816_, 3);
lean_dec(v_unused_2867_);
v_unused_2868_ = lean_ctor_get(v_r_2816_, 2);
lean_dec(v_unused_2868_);
v_unused_2869_ = lean_ctor_get(v_r_2816_, 1);
lean_dec(v_unused_2869_);
v_unused_2870_ = lean_ctor_get(v_r_2816_, 0);
lean_dec(v_unused_2870_);
v___x_2838_ = v_r_2816_;
v_isShared_2839_ = v_isSharedCheck_2865_;
goto v_resetjp_2837_;
}
else
{
lean_dec(v_r_2816_);
v___x_2838_ = lean_box(0);
v_isShared_2839_ = v_isSharedCheck_2865_;
goto v_resetjp_2837_;
}
v_resetjp_2837_:
{
lean_object* v___x_2840_; lean_object* v___x_2841_; lean_object* v___y_2843_; lean_object* v___y_2844_; lean_object* v___y_2845_; lean_object* v___x_2853_; lean_object* v___y_2855_; 
v___x_2840_ = lean_nat_add(v___x_2810_, v_size_2812_);
lean_dec(v_size_2812_);
v___x_2841_ = lean_nat_add(v___x_2840_, v_size_2811_);
lean_dec(v___x_2840_);
v___x_2853_ = lean_nat_add(v___x_2810_, v_size_2828_);
if (lean_obj_tag(v_l_2832_) == 0)
{
lean_object* v_size_2863_; 
v_size_2863_ = lean_ctor_get(v_l_2832_, 0);
lean_inc(v_size_2863_);
v___y_2855_ = v_size_2863_;
goto v___jp_2854_;
}
else
{
lean_object* v___x_2864_; 
v___x_2864_ = lean_unsigned_to_nat(0u);
v___y_2855_ = v___x_2864_;
goto v___jp_2854_;
}
v___jp_2842_:
{
lean_object* v___x_2846_; lean_object* v___x_2848_; 
v___x_2846_ = lean_nat_add(v___y_2843_, v___y_2845_);
lean_dec(v___y_2845_);
lean_dec(v___y_2843_);
if (v_isShared_2839_ == 0)
{
lean_ctor_set(v___x_2838_, 4, v_r_2665_);
lean_ctor_set(v___x_2838_, 3, v_r_2833_);
lean_ctor_set(v___x_2838_, 2, v_v_2663_);
lean_ctor_set(v___x_2838_, 1, v_k_2662_);
lean_ctor_set(v___x_2838_, 0, v___x_2846_);
v___x_2848_ = v___x_2838_;
goto v_reusejp_2847_;
}
else
{
lean_object* v_reuseFailAlloc_2852_; 
v_reuseFailAlloc_2852_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2852_, 0, v___x_2846_);
lean_ctor_set(v_reuseFailAlloc_2852_, 1, v_k_2662_);
lean_ctor_set(v_reuseFailAlloc_2852_, 2, v_v_2663_);
lean_ctor_set(v_reuseFailAlloc_2852_, 3, v_r_2833_);
lean_ctor_set(v_reuseFailAlloc_2852_, 4, v_r_2665_);
v___x_2848_ = v_reuseFailAlloc_2852_;
goto v_reusejp_2847_;
}
v_reusejp_2847_:
{
lean_object* v___x_2850_; 
if (v_isShared_2827_ == 0)
{
lean_ctor_set(v___x_2826_, 4, v___x_2848_);
lean_ctor_set(v___x_2826_, 3, v___y_2844_);
lean_ctor_set(v___x_2826_, 2, v_v_2831_);
lean_ctor_set(v___x_2826_, 1, v_k_2830_);
lean_ctor_set(v___x_2826_, 0, v___x_2841_);
v___x_2850_ = v___x_2826_;
goto v_reusejp_2849_;
}
else
{
lean_object* v_reuseFailAlloc_2851_; 
v_reuseFailAlloc_2851_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2851_, 0, v___x_2841_);
lean_ctor_set(v_reuseFailAlloc_2851_, 1, v_k_2830_);
lean_ctor_set(v_reuseFailAlloc_2851_, 2, v_v_2831_);
lean_ctor_set(v_reuseFailAlloc_2851_, 3, v___y_2844_);
lean_ctor_set(v_reuseFailAlloc_2851_, 4, v___x_2848_);
v___x_2850_ = v_reuseFailAlloc_2851_;
goto v_reusejp_2849_;
}
v_reusejp_2849_:
{
return v___x_2850_;
}
}
}
v___jp_2854_:
{
lean_object* v___x_2856_; lean_object* v___x_2858_; 
v___x_2856_ = lean_nat_add(v___x_2853_, v___y_2855_);
lean_dec(v___y_2855_);
lean_dec(v___x_2853_);
if (v_isShared_2668_ == 0)
{
lean_ctor_set(v___x_2667_, 4, v_l_2832_);
lean_ctor_set(v___x_2667_, 3, v_l_2815_);
lean_ctor_set(v___x_2667_, 2, v_v_2814_);
lean_ctor_set(v___x_2667_, 1, v_k_2813_);
lean_ctor_set(v___x_2667_, 0, v___x_2856_);
v___x_2858_ = v___x_2667_;
goto v_reusejp_2857_;
}
else
{
lean_object* v_reuseFailAlloc_2862_; 
v_reuseFailAlloc_2862_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2862_, 0, v___x_2856_);
lean_ctor_set(v_reuseFailAlloc_2862_, 1, v_k_2813_);
lean_ctor_set(v_reuseFailAlloc_2862_, 2, v_v_2814_);
lean_ctor_set(v_reuseFailAlloc_2862_, 3, v_l_2815_);
lean_ctor_set(v_reuseFailAlloc_2862_, 4, v_l_2832_);
v___x_2858_ = v_reuseFailAlloc_2862_;
goto v_reusejp_2857_;
}
v_reusejp_2857_:
{
lean_object* v___x_2859_; 
v___x_2859_ = lean_nat_add(v___x_2810_, v_size_2811_);
if (lean_obj_tag(v_r_2833_) == 0)
{
lean_object* v_size_2860_; 
v_size_2860_ = lean_ctor_get(v_r_2833_, 0);
lean_inc(v_size_2860_);
v___y_2843_ = v___x_2859_;
v___y_2844_ = v___x_2858_;
v___y_2845_ = v_size_2860_;
goto v___jp_2842_;
}
else
{
lean_object* v___x_2861_; 
v___x_2861_ = lean_unsigned_to_nat(0u);
v___y_2843_ = v___x_2859_;
v___y_2844_ = v___x_2858_;
v___y_2845_ = v___x_2861_;
goto v___jp_2842_;
}
}
}
}
}
else
{
lean_object* v___x_2871_; lean_object* v___x_2872_; lean_object* v___x_2873_; lean_object* v___x_2874_; lean_object* v___x_2876_; 
lean_del_object(v___x_2667_);
v___x_2871_ = lean_nat_add(v___x_2810_, v_size_2812_);
lean_dec(v_size_2812_);
v___x_2872_ = lean_nat_add(v___x_2871_, v_size_2811_);
lean_dec(v___x_2871_);
v___x_2873_ = lean_nat_add(v___x_2810_, v_size_2811_);
v___x_2874_ = lean_nat_add(v___x_2873_, v_size_2829_);
lean_dec(v___x_2873_);
lean_inc_ref(v_r_2665_);
if (v_isShared_2827_ == 0)
{
lean_ctor_set(v___x_2826_, 4, v_r_2665_);
lean_ctor_set(v___x_2826_, 3, v_r_2816_);
lean_ctor_set(v___x_2826_, 2, v_v_2663_);
lean_ctor_set(v___x_2826_, 1, v_k_2662_);
lean_ctor_set(v___x_2826_, 0, v___x_2874_);
v___x_2876_ = v___x_2826_;
goto v_reusejp_2875_;
}
else
{
lean_object* v_reuseFailAlloc_2889_; 
v_reuseFailAlloc_2889_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2889_, 0, v___x_2874_);
lean_ctor_set(v_reuseFailAlloc_2889_, 1, v_k_2662_);
lean_ctor_set(v_reuseFailAlloc_2889_, 2, v_v_2663_);
lean_ctor_set(v_reuseFailAlloc_2889_, 3, v_r_2816_);
lean_ctor_set(v_reuseFailAlloc_2889_, 4, v_r_2665_);
v___x_2876_ = v_reuseFailAlloc_2889_;
goto v_reusejp_2875_;
}
v_reusejp_2875_:
{
lean_object* v___x_2878_; uint8_t v_isShared_2879_; uint8_t v_isSharedCheck_2883_; 
v_isSharedCheck_2883_ = !lean_is_exclusive(v_r_2665_);
if (v_isSharedCheck_2883_ == 0)
{
lean_object* v_unused_2884_; lean_object* v_unused_2885_; lean_object* v_unused_2886_; lean_object* v_unused_2887_; lean_object* v_unused_2888_; 
v_unused_2884_ = lean_ctor_get(v_r_2665_, 4);
lean_dec(v_unused_2884_);
v_unused_2885_ = lean_ctor_get(v_r_2665_, 3);
lean_dec(v_unused_2885_);
v_unused_2886_ = lean_ctor_get(v_r_2665_, 2);
lean_dec(v_unused_2886_);
v_unused_2887_ = lean_ctor_get(v_r_2665_, 1);
lean_dec(v_unused_2887_);
v_unused_2888_ = lean_ctor_get(v_r_2665_, 0);
lean_dec(v_unused_2888_);
v___x_2878_ = v_r_2665_;
v_isShared_2879_ = v_isSharedCheck_2883_;
goto v_resetjp_2877_;
}
else
{
lean_dec(v_r_2665_);
v___x_2878_ = lean_box(0);
v_isShared_2879_ = v_isSharedCheck_2883_;
goto v_resetjp_2877_;
}
v_resetjp_2877_:
{
lean_object* v___x_2881_; 
if (v_isShared_2879_ == 0)
{
lean_ctor_set(v___x_2878_, 4, v___x_2876_);
lean_ctor_set(v___x_2878_, 3, v_l_2815_);
lean_ctor_set(v___x_2878_, 2, v_v_2814_);
lean_ctor_set(v___x_2878_, 1, v_k_2813_);
lean_ctor_set(v___x_2878_, 0, v___x_2872_);
v___x_2881_ = v___x_2878_;
goto v_reusejp_2880_;
}
else
{
lean_object* v_reuseFailAlloc_2882_; 
v_reuseFailAlloc_2882_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2882_, 0, v___x_2872_);
lean_ctor_set(v_reuseFailAlloc_2882_, 1, v_k_2813_);
lean_ctor_set(v_reuseFailAlloc_2882_, 2, v_v_2814_);
lean_ctor_set(v_reuseFailAlloc_2882_, 3, v_l_2815_);
lean_ctor_set(v_reuseFailAlloc_2882_, 4, v___x_2876_);
v___x_2881_ = v_reuseFailAlloc_2882_;
goto v_reusejp_2880_;
}
v_reusejp_2880_:
{
return v___x_2881_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_2896_; 
v_l_2896_ = lean_ctor_get(v_impl_2809_, 3);
if (lean_obj_tag(v_l_2896_) == 0)
{
lean_object* v_r_2897_; lean_object* v_k_2898_; lean_object* v_v_2899_; lean_object* v___x_2901_; uint8_t v_isShared_2902_; uint8_t v_isSharedCheck_2910_; 
lean_inc_ref(v_l_2896_);
v_r_2897_ = lean_ctor_get(v_impl_2809_, 4);
v_k_2898_ = lean_ctor_get(v_impl_2809_, 1);
v_v_2899_ = lean_ctor_get(v_impl_2809_, 2);
v_isSharedCheck_2910_ = !lean_is_exclusive(v_impl_2809_);
if (v_isSharedCheck_2910_ == 0)
{
lean_object* v_unused_2911_; lean_object* v_unused_2912_; 
v_unused_2911_ = lean_ctor_get(v_impl_2809_, 3);
lean_dec(v_unused_2911_);
v_unused_2912_ = lean_ctor_get(v_impl_2809_, 0);
lean_dec(v_unused_2912_);
v___x_2901_ = v_impl_2809_;
v_isShared_2902_ = v_isSharedCheck_2910_;
goto v_resetjp_2900_;
}
else
{
lean_inc(v_r_2897_);
lean_inc(v_v_2899_);
lean_inc(v_k_2898_);
lean_dec(v_impl_2809_);
v___x_2901_ = lean_box(0);
v_isShared_2902_ = v_isSharedCheck_2910_;
goto v_resetjp_2900_;
}
v_resetjp_2900_:
{
lean_object* v___x_2903_; lean_object* v___x_2905_; 
v___x_2903_ = lean_unsigned_to_nat(3u);
lean_inc(v_r_2897_);
if (v_isShared_2902_ == 0)
{
lean_ctor_set(v___x_2901_, 3, v_r_2897_);
lean_ctor_set(v___x_2901_, 2, v_v_2663_);
lean_ctor_set(v___x_2901_, 1, v_k_2662_);
lean_ctor_set(v___x_2901_, 0, v___x_2810_);
v___x_2905_ = v___x_2901_;
goto v_reusejp_2904_;
}
else
{
lean_object* v_reuseFailAlloc_2909_; 
v_reuseFailAlloc_2909_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2909_, 0, v___x_2810_);
lean_ctor_set(v_reuseFailAlloc_2909_, 1, v_k_2662_);
lean_ctor_set(v_reuseFailAlloc_2909_, 2, v_v_2663_);
lean_ctor_set(v_reuseFailAlloc_2909_, 3, v_r_2897_);
lean_ctor_set(v_reuseFailAlloc_2909_, 4, v_r_2897_);
v___x_2905_ = v_reuseFailAlloc_2909_;
goto v_reusejp_2904_;
}
v_reusejp_2904_:
{
lean_object* v___x_2907_; 
if (v_isShared_2668_ == 0)
{
lean_ctor_set(v___x_2667_, 4, v___x_2905_);
lean_ctor_set(v___x_2667_, 3, v_l_2896_);
lean_ctor_set(v___x_2667_, 2, v_v_2899_);
lean_ctor_set(v___x_2667_, 1, v_k_2898_);
lean_ctor_set(v___x_2667_, 0, v___x_2903_);
v___x_2907_ = v___x_2667_;
goto v_reusejp_2906_;
}
else
{
lean_object* v_reuseFailAlloc_2908_; 
v_reuseFailAlloc_2908_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2908_, 0, v___x_2903_);
lean_ctor_set(v_reuseFailAlloc_2908_, 1, v_k_2898_);
lean_ctor_set(v_reuseFailAlloc_2908_, 2, v_v_2899_);
lean_ctor_set(v_reuseFailAlloc_2908_, 3, v_l_2896_);
lean_ctor_set(v_reuseFailAlloc_2908_, 4, v___x_2905_);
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
lean_object* v_r_2913_; 
v_r_2913_ = lean_ctor_get(v_impl_2809_, 4);
lean_inc(v_r_2913_);
if (lean_obj_tag(v_r_2913_) == 0)
{
lean_object* v_k_2914_; lean_object* v_v_2915_; lean_object* v___x_2917_; uint8_t v_isShared_2918_; uint8_t v_isSharedCheck_2938_; 
lean_inc(v_l_2896_);
v_k_2914_ = lean_ctor_get(v_impl_2809_, 1);
v_v_2915_ = lean_ctor_get(v_impl_2809_, 2);
v_isSharedCheck_2938_ = !lean_is_exclusive(v_impl_2809_);
if (v_isSharedCheck_2938_ == 0)
{
lean_object* v_unused_2939_; lean_object* v_unused_2940_; lean_object* v_unused_2941_; 
v_unused_2939_ = lean_ctor_get(v_impl_2809_, 4);
lean_dec(v_unused_2939_);
v_unused_2940_ = lean_ctor_get(v_impl_2809_, 3);
lean_dec(v_unused_2940_);
v_unused_2941_ = lean_ctor_get(v_impl_2809_, 0);
lean_dec(v_unused_2941_);
v___x_2917_ = v_impl_2809_;
v_isShared_2918_ = v_isSharedCheck_2938_;
goto v_resetjp_2916_;
}
else
{
lean_inc(v_v_2915_);
lean_inc(v_k_2914_);
lean_dec(v_impl_2809_);
v___x_2917_ = lean_box(0);
v_isShared_2918_ = v_isSharedCheck_2938_;
goto v_resetjp_2916_;
}
v_resetjp_2916_:
{
lean_object* v_k_2919_; lean_object* v_v_2920_; lean_object* v___x_2922_; uint8_t v_isShared_2923_; uint8_t v_isSharedCheck_2934_; 
v_k_2919_ = lean_ctor_get(v_r_2913_, 1);
v_v_2920_ = lean_ctor_get(v_r_2913_, 2);
v_isSharedCheck_2934_ = !lean_is_exclusive(v_r_2913_);
if (v_isSharedCheck_2934_ == 0)
{
lean_object* v_unused_2935_; lean_object* v_unused_2936_; lean_object* v_unused_2937_; 
v_unused_2935_ = lean_ctor_get(v_r_2913_, 4);
lean_dec(v_unused_2935_);
v_unused_2936_ = lean_ctor_get(v_r_2913_, 3);
lean_dec(v_unused_2936_);
v_unused_2937_ = lean_ctor_get(v_r_2913_, 0);
lean_dec(v_unused_2937_);
v___x_2922_ = v_r_2913_;
v_isShared_2923_ = v_isSharedCheck_2934_;
goto v_resetjp_2921_;
}
else
{
lean_inc(v_v_2920_);
lean_inc(v_k_2919_);
lean_dec(v_r_2913_);
v___x_2922_ = lean_box(0);
v_isShared_2923_ = v_isSharedCheck_2934_;
goto v_resetjp_2921_;
}
v_resetjp_2921_:
{
lean_object* v___x_2924_; lean_object* v___x_2926_; 
v___x_2924_ = lean_unsigned_to_nat(3u);
if (v_isShared_2923_ == 0)
{
lean_ctor_set(v___x_2922_, 4, v_l_2896_);
lean_ctor_set(v___x_2922_, 3, v_l_2896_);
lean_ctor_set(v___x_2922_, 2, v_v_2915_);
lean_ctor_set(v___x_2922_, 1, v_k_2914_);
lean_ctor_set(v___x_2922_, 0, v___x_2810_);
v___x_2926_ = v___x_2922_;
goto v_reusejp_2925_;
}
else
{
lean_object* v_reuseFailAlloc_2933_; 
v_reuseFailAlloc_2933_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2933_, 0, v___x_2810_);
lean_ctor_set(v_reuseFailAlloc_2933_, 1, v_k_2914_);
lean_ctor_set(v_reuseFailAlloc_2933_, 2, v_v_2915_);
lean_ctor_set(v_reuseFailAlloc_2933_, 3, v_l_2896_);
lean_ctor_set(v_reuseFailAlloc_2933_, 4, v_l_2896_);
v___x_2926_ = v_reuseFailAlloc_2933_;
goto v_reusejp_2925_;
}
v_reusejp_2925_:
{
lean_object* v___x_2928_; 
if (v_isShared_2918_ == 0)
{
lean_ctor_set(v___x_2917_, 4, v_l_2896_);
lean_ctor_set(v___x_2917_, 2, v_v_2663_);
lean_ctor_set(v___x_2917_, 1, v_k_2662_);
lean_ctor_set(v___x_2917_, 0, v___x_2810_);
v___x_2928_ = v___x_2917_;
goto v_reusejp_2927_;
}
else
{
lean_object* v_reuseFailAlloc_2932_; 
v_reuseFailAlloc_2932_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2932_, 0, v___x_2810_);
lean_ctor_set(v_reuseFailAlloc_2932_, 1, v_k_2662_);
lean_ctor_set(v_reuseFailAlloc_2932_, 2, v_v_2663_);
lean_ctor_set(v_reuseFailAlloc_2932_, 3, v_l_2896_);
lean_ctor_set(v_reuseFailAlloc_2932_, 4, v_l_2896_);
v___x_2928_ = v_reuseFailAlloc_2932_;
goto v_reusejp_2927_;
}
v_reusejp_2927_:
{
lean_object* v___x_2930_; 
if (v_isShared_2668_ == 0)
{
lean_ctor_set(v___x_2667_, 4, v___x_2928_);
lean_ctor_set(v___x_2667_, 3, v___x_2926_);
lean_ctor_set(v___x_2667_, 2, v_v_2920_);
lean_ctor_set(v___x_2667_, 1, v_k_2919_);
lean_ctor_set(v___x_2667_, 0, v___x_2924_);
v___x_2930_ = v___x_2667_;
goto v_reusejp_2929_;
}
else
{
lean_object* v_reuseFailAlloc_2931_; 
v_reuseFailAlloc_2931_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2931_, 0, v___x_2924_);
lean_ctor_set(v_reuseFailAlloc_2931_, 1, v_k_2919_);
lean_ctor_set(v_reuseFailAlloc_2931_, 2, v_v_2920_);
lean_ctor_set(v_reuseFailAlloc_2931_, 3, v___x_2926_);
lean_ctor_set(v_reuseFailAlloc_2931_, 4, v___x_2928_);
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
else
{
lean_object* v___x_2942_; lean_object* v___x_2944_; 
v___x_2942_ = lean_unsigned_to_nat(2u);
if (v_isShared_2668_ == 0)
{
lean_ctor_set(v___x_2667_, 4, v_r_2913_);
lean_ctor_set(v___x_2667_, 3, v_impl_2809_);
lean_ctor_set(v___x_2667_, 0, v___x_2942_);
v___x_2944_ = v___x_2667_;
goto v_reusejp_2943_;
}
else
{
lean_object* v_reuseFailAlloc_2945_; 
v_reuseFailAlloc_2945_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2945_, 0, v___x_2942_);
lean_ctor_set(v_reuseFailAlloc_2945_, 1, v_k_2662_);
lean_ctor_set(v_reuseFailAlloc_2945_, 2, v_v_2663_);
lean_ctor_set(v_reuseFailAlloc_2945_, 3, v_impl_2809_);
lean_ctor_set(v_reuseFailAlloc_2945_, 4, v_r_2913_);
v___x_2944_ = v_reuseFailAlloc_2945_;
goto v_reusejp_2943_;
}
v_reusejp_2943_:
{
return v___x_2944_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_2947_; lean_object* v___x_2948_; 
v___x_2947_ = lean_unsigned_to_nat(1u);
v___x_2948_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2948_, 0, v___x_2947_);
lean_ctor_set(v___x_2948_, 1, v_k_2658_);
lean_ctor_set(v___x_2948_, 2, v_v_2659_);
lean_ctor_set(v___x_2948_, 3, v_t_2660_);
lean_ctor_set(v___x_2948_, 4, v_t_2660_);
return v___x_2948_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom(lean_object* v_e_2949_, lean_object* v_a_2950_, lean_object* v_a_2951_, lean_object* v_a_2952_, lean_object* v_a_2953_, lean_object* v_a_2954_, lean_object* v_a_2955_, lean_object* v_a_2956_, lean_object* v_a_2957_, lean_object* v_a_2958_, lean_object* v_a_2959_, lean_object* v_a_2960_){
_start:
{
lean_object* v___x_2962_; 
v___x_2962_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_getAtom_x3f___redArg(v_e_2949_, v_a_2958_);
if (lean_obj_tag(v___x_2962_) == 0)
{
lean_object* v_a_2963_; lean_object* v___x_2965_; uint8_t v_isShared_2966_; uint8_t v_isSharedCheck_3093_; 
v_a_2963_ = lean_ctor_get(v___x_2962_, 0);
v_isSharedCheck_3093_ = !lean_is_exclusive(v___x_2962_);
if (v_isSharedCheck_3093_ == 0)
{
v___x_2965_ = v___x_2962_;
v_isShared_2966_ = v_isSharedCheck_3093_;
goto v_resetjp_2964_;
}
else
{
lean_inc(v_a_2963_);
lean_dec(v___x_2962_);
v___x_2965_ = lean_box(0);
v_isShared_2966_ = v_isSharedCheck_3093_;
goto v_resetjp_2964_;
}
v_resetjp_2964_:
{
if (lean_obj_tag(v_a_2963_) == 1)
{
lean_object* v_val_2967_; lean_object* v_a_2968_; lean_object* v_b_2969_; uint8_t v_isEq_2970_; uint8_t v_isNat_2971_; lean_object* v___y_2973_; lean_object* v___y_2974_; lean_object* v___y_2975_; lean_object* v_fst_2997_; lean_object* v_snd_2998_; lean_object* v___y_2999_; lean_object* v___y_3000_; lean_object* v___y_3001_; lean_object* v___y_3002_; lean_object* v___y_3003_; lean_object* v___y_3004_; lean_object* v___y_3005_; lean_object* v___y_3006_; lean_object* v___y_3007_; lean_object* v___y_3008_; lean_object* v___y_3009_; 
v_val_2967_ = lean_ctor_get(v_a_2963_, 0);
lean_inc(v_val_2967_);
lean_dec_ref_known(v_a_2963_, 1);
v_a_2968_ = lean_ctor_get(v_val_2967_, 0);
lean_inc_ref(v_a_2968_);
v_b_2969_ = lean_ctor_get(v_val_2967_, 1);
lean_inc_ref(v_b_2969_);
v_isEq_2970_ = lean_ctor_get_uint8(v_val_2967_, sizeof(void*)*2);
v_isNat_2971_ = lean_ctor_get_uint8(v_val_2967_, sizeof(void*)*2 + 1);
lean_dec(v_val_2967_);
if (v_isNat_2971_ == 0)
{
v_fst_2997_ = v_a_2968_;
v_snd_2998_ = v_b_2969_;
v___y_2999_ = v_a_2950_;
v___y_3000_ = v_a_2951_;
v___y_3001_ = v_a_2952_;
v___y_3002_ = v_a_2953_;
v___y_3003_ = v_a_2954_;
v___y_3004_ = v_a_2955_;
v___y_3005_ = v_a_2956_;
v___y_3006_ = v_a_2957_;
v___y_3007_ = v_a_2958_;
v___y_3008_ = v_a_2959_;
v___y_3009_ = v_a_2960_;
goto v___jp_2996_;
}
else
{
lean_object* v___x_3049_; 
v___x_3049_ = l_Lean_Meta_Grind_Arith_Cutsat_natToIntExpr(v_a_2968_, v_a_2957_, v_a_2958_, v_a_2959_, v_a_2960_);
if (lean_obj_tag(v___x_3049_) == 0)
{
lean_object* v_a_3050_; lean_object* v___x_3051_; 
v_a_3050_ = lean_ctor_get(v___x_3049_, 0);
lean_inc(v_a_3050_);
lean_dec_ref_known(v___x_3049_, 1);
v___x_3051_ = l_Lean_Meta_Sym_shareCommon(v_a_3050_, v_a_2955_, v_a_2956_, v_a_2957_, v_a_2958_, v_a_2959_, v_a_2960_);
if (lean_obj_tag(v___x_3051_) == 0)
{
lean_object* v_a_3052_; lean_object* v___x_3053_; 
v_a_3052_ = lean_ctor_get(v___x_3051_, 0);
lean_inc(v_a_3052_);
lean_dec_ref_known(v___x_3051_, 1);
v___x_3053_ = l_Lean_Meta_Grind_Arith_Cutsat_natToIntExpr(v_b_2969_, v_a_2957_, v_a_2958_, v_a_2959_, v_a_2960_);
if (lean_obj_tag(v___x_3053_) == 0)
{
lean_object* v_a_3054_; lean_object* v___x_3055_; 
v_a_3054_ = lean_ctor_get(v___x_3053_, 0);
lean_inc(v_a_3054_);
lean_dec_ref_known(v___x_3053_, 1);
v___x_3055_ = l_Lean_Meta_Sym_shareCommon(v_a_3054_, v_a_2955_, v_a_2956_, v_a_2957_, v_a_2958_, v_a_2959_, v_a_2960_);
if (lean_obj_tag(v___x_3055_) == 0)
{
lean_object* v_a_3056_; 
v_a_3056_ = lean_ctor_get(v___x_3055_, 0);
lean_inc(v_a_3056_);
lean_dec_ref_known(v___x_3055_, 1);
v_fst_2997_ = v_a_3052_;
v_snd_2998_ = v_a_3056_;
v___y_2999_ = v_a_2950_;
v___y_3000_ = v_a_2951_;
v___y_3001_ = v_a_2952_;
v___y_3002_ = v_a_2953_;
v___y_3003_ = v_a_2954_;
v___y_3004_ = v_a_2955_;
v___y_3005_ = v_a_2956_;
v___y_3006_ = v_a_2957_;
v___y_3007_ = v_a_2958_;
v___y_3008_ = v_a_2959_;
v___y_3009_ = v_a_2960_;
goto v___jp_2996_;
}
else
{
lean_object* v_a_3057_; lean_object* v___x_3059_; uint8_t v_isShared_3060_; uint8_t v_isSharedCheck_3064_; 
lean_dec(v_a_3052_);
lean_del_object(v___x_2965_);
v_a_3057_ = lean_ctor_get(v___x_3055_, 0);
v_isSharedCheck_3064_ = !lean_is_exclusive(v___x_3055_);
if (v_isSharedCheck_3064_ == 0)
{
v___x_3059_ = v___x_3055_;
v_isShared_3060_ = v_isSharedCheck_3064_;
goto v_resetjp_3058_;
}
else
{
lean_inc(v_a_3057_);
lean_dec(v___x_3055_);
v___x_3059_ = lean_box(0);
v_isShared_3060_ = v_isSharedCheck_3064_;
goto v_resetjp_3058_;
}
v_resetjp_3058_:
{
lean_object* v___x_3062_; 
if (v_isShared_3060_ == 0)
{
v___x_3062_ = v___x_3059_;
goto v_reusejp_3061_;
}
else
{
lean_object* v_reuseFailAlloc_3063_; 
v_reuseFailAlloc_3063_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3063_, 0, v_a_3057_);
v___x_3062_ = v_reuseFailAlloc_3063_;
goto v_reusejp_3061_;
}
v_reusejp_3061_:
{
return v___x_3062_;
}
}
}
}
else
{
lean_object* v_a_3065_; lean_object* v___x_3067_; uint8_t v_isShared_3068_; uint8_t v_isSharedCheck_3072_; 
lean_dec(v_a_3052_);
lean_del_object(v___x_2965_);
v_a_3065_ = lean_ctor_get(v___x_3053_, 0);
v_isSharedCheck_3072_ = !lean_is_exclusive(v___x_3053_);
if (v_isSharedCheck_3072_ == 0)
{
v___x_3067_ = v___x_3053_;
v_isShared_3068_ = v_isSharedCheck_3072_;
goto v_resetjp_3066_;
}
else
{
lean_inc(v_a_3065_);
lean_dec(v___x_3053_);
v___x_3067_ = lean_box(0);
v_isShared_3068_ = v_isSharedCheck_3072_;
goto v_resetjp_3066_;
}
v_resetjp_3066_:
{
lean_object* v___x_3070_; 
if (v_isShared_3068_ == 0)
{
v___x_3070_ = v___x_3067_;
goto v_reusejp_3069_;
}
else
{
lean_object* v_reuseFailAlloc_3071_; 
v_reuseFailAlloc_3071_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3071_, 0, v_a_3065_);
v___x_3070_ = v_reuseFailAlloc_3071_;
goto v_reusejp_3069_;
}
v_reusejp_3069_:
{
return v___x_3070_;
}
}
}
}
else
{
lean_object* v_a_3073_; lean_object* v___x_3075_; uint8_t v_isShared_3076_; uint8_t v_isSharedCheck_3080_; 
lean_dec_ref(v_b_2969_);
lean_del_object(v___x_2965_);
v_a_3073_ = lean_ctor_get(v___x_3051_, 0);
v_isSharedCheck_3080_ = !lean_is_exclusive(v___x_3051_);
if (v_isSharedCheck_3080_ == 0)
{
v___x_3075_ = v___x_3051_;
v_isShared_3076_ = v_isSharedCheck_3080_;
goto v_resetjp_3074_;
}
else
{
lean_inc(v_a_3073_);
lean_dec(v___x_3051_);
v___x_3075_ = lean_box(0);
v_isShared_3076_ = v_isSharedCheck_3080_;
goto v_resetjp_3074_;
}
v_resetjp_3074_:
{
lean_object* v___x_3078_; 
if (v_isShared_3076_ == 0)
{
v___x_3078_ = v___x_3075_;
goto v_reusejp_3077_;
}
else
{
lean_object* v_reuseFailAlloc_3079_; 
v_reuseFailAlloc_3079_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3079_, 0, v_a_3073_);
v___x_3078_ = v_reuseFailAlloc_3079_;
goto v_reusejp_3077_;
}
v_reusejp_3077_:
{
return v___x_3078_;
}
}
}
}
else
{
lean_object* v_a_3081_; lean_object* v___x_3083_; uint8_t v_isShared_3084_; uint8_t v_isSharedCheck_3088_; 
lean_dec_ref(v_b_2969_);
lean_del_object(v___x_2965_);
v_a_3081_ = lean_ctor_get(v___x_3049_, 0);
v_isSharedCheck_3088_ = !lean_is_exclusive(v___x_3049_);
if (v_isSharedCheck_3088_ == 0)
{
v___x_3083_ = v___x_3049_;
v_isShared_3084_ = v_isSharedCheck_3088_;
goto v_resetjp_3082_;
}
else
{
lean_inc(v_a_3081_);
lean_dec(v___x_3049_);
v___x_3083_ = lean_box(0);
v_isShared_3084_ = v_isSharedCheck_3088_;
goto v_resetjp_3082_;
}
v_resetjp_3082_:
{
lean_object* v___x_3086_; 
if (v_isShared_3084_ == 0)
{
v___x_3086_ = v___x_3083_;
goto v_reusejp_3085_;
}
else
{
lean_object* v_reuseFailAlloc_3087_; 
v_reuseFailAlloc_3087_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3087_, 0, v_a_3081_);
v___x_3086_ = v_reuseFailAlloc_3087_;
goto v_reusejp_3085_;
}
v_reusejp_3085_:
{
return v___x_3086_;
}
}
}
}
v___jp_2972_:
{
if (v_isEq_2970_ == 0)
{
lean_object* v___x_2977_; 
lean_dec_ref(v___y_2974_);
if (v_isShared_2966_ == 0)
{
lean_ctor_set(v___x_2965_, 0, v___y_2975_);
v___x_2977_ = v___x_2965_;
goto v_reusejp_2976_;
}
else
{
lean_object* v_reuseFailAlloc_2978_; 
v_reuseFailAlloc_2978_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2978_, 0, v___y_2975_);
v___x_2977_ = v_reuseFailAlloc_2978_;
goto v_reusejp_2976_;
}
v_reusejp_2976_:
{
return v___x_2977_;
}
}
else
{
lean_object* v___x_2979_; lean_object* v___x_2980_; lean_object* v___x_2981_; lean_object* v_a_2982_; lean_object* v___x_2984_; uint8_t v_isShared_2985_; uint8_t v_isSharedCheck_2995_; 
lean_del_object(v___x_2965_);
v___x_2979_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_atomEntries___closed__1, &l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_atomEntries___closed__1_once, _init_l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_atomEntries___closed__1);
v___x_2980_ = l_Int_Internal_Linear_Poly_mul(v___y_2974_, v___x_2979_);
v___x_2981_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewDirection___redArg(v___x_2980_, v___y_2973_);
v_a_2982_ = lean_ctor_get(v___x_2981_, 0);
v_isSharedCheck_2995_ = !lean_is_exclusive(v___x_2981_);
if (v_isSharedCheck_2995_ == 0)
{
v___x_2984_ = v___x_2981_;
v_isShared_2985_ = v_isSharedCheck_2995_;
goto v_resetjp_2983_;
}
else
{
lean_inc(v_a_2982_);
lean_dec(v___x_2981_);
v___x_2984_ = lean_box(0);
v_isShared_2985_ = v_isSharedCheck_2995_;
goto v_resetjp_2983_;
}
v_resetjp_2983_:
{
uint8_t v___x_2986_; 
v___x_2986_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__1___redArg(v_a_2982_, v___y_2975_);
if (v___x_2986_ == 0)
{
lean_object* v___x_2987_; lean_object* v___x_2988_; lean_object* v___x_2990_; 
v___x_2987_ = lean_box(0);
v___x_2988_ = l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__2___redArg(v_a_2982_, v___x_2987_, v___y_2975_);
if (v_isShared_2985_ == 0)
{
lean_ctor_set(v___x_2984_, 0, v___x_2988_);
v___x_2990_ = v___x_2984_;
goto v_reusejp_2989_;
}
else
{
lean_object* v_reuseFailAlloc_2991_; 
v_reuseFailAlloc_2991_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2991_, 0, v___x_2988_);
v___x_2990_ = v_reuseFailAlloc_2991_;
goto v_reusejp_2989_;
}
v_reusejp_2989_:
{
return v___x_2990_;
}
}
else
{
lean_object* v___x_2993_; 
lean_dec(v_a_2982_);
if (v_isShared_2985_ == 0)
{
lean_ctor_set(v___x_2984_, 0, v___y_2975_);
v___x_2993_ = v___x_2984_;
goto v_reusejp_2992_;
}
else
{
lean_object* v_reuseFailAlloc_2994_; 
v_reuseFailAlloc_2994_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2994_, 0, v___y_2975_);
v___x_2993_ = v_reuseFailAlloc_2994_;
goto v_reusejp_2992_;
}
v_reusejp_2992_:
{
return v___x_2993_;
}
}
}
}
}
v___jp_2996_:
{
lean_object* v___x_3010_; 
v___x_3010_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__0___redArg(v_fst_2997_, v___y_2999_, v___y_3000_, v___y_3001_, v___y_3002_, v___y_3003_, v___y_3004_, v___y_3005_, v___y_3006_, v___y_3007_, v___y_3008_, v___y_3009_);
if (lean_obj_tag(v___x_3010_) == 0)
{
lean_object* v_a_3011_; lean_object* v___x_3012_; 
v_a_3011_ = lean_ctor_get(v___x_3010_, 0);
lean_inc(v_a_3011_);
lean_dec_ref_known(v___x_3010_, 1);
v___x_3012_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__0___redArg(v_snd_2998_, v___y_2999_, v___y_3000_, v___y_3001_, v___y_3002_, v___y_3003_, v___y_3004_, v___y_3005_, v___y_3006_, v___y_3007_, v___y_3008_, v___y_3009_);
if (lean_obj_tag(v___x_3012_) == 0)
{
lean_object* v_a_3013_; lean_object* v___x_3015_; uint8_t v_isShared_3016_; uint8_t v_isSharedCheck_3032_; 
v_a_3013_ = lean_ctor_get(v___x_3012_, 0);
v_isSharedCheck_3032_ = !lean_is_exclusive(v___x_3012_);
if (v_isSharedCheck_3032_ == 0)
{
v___x_3015_ = v___x_3012_;
v_isShared_3016_ = v_isSharedCheck_3032_;
goto v_resetjp_3014_;
}
else
{
lean_inc(v_a_3013_);
lean_dec(v___x_3012_);
v___x_3015_ = lean_box(0);
v_isShared_3016_ = v_isSharedCheck_3032_;
goto v_resetjp_3014_;
}
v_resetjp_3014_:
{
lean_object* v___x_3017_; lean_object* v___x_3018_; lean_object* v___x_3019_; lean_object* v___x_3020_; lean_object* v___x_3021_; 
v___x_3017_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_3017_, 0, v_a_3011_);
lean_ctor_set(v___x_3017_, 1, v_a_3013_);
v___x_3018_ = l_Int_Internal_Linear_Expr_norm(v___x_3017_);
lean_dec_ref_known(v___x_3017_, 2);
v___x_3019_ = l_Int_Internal_Linear_Poly_getConst(v___x_3018_);
v___x_3020_ = lean_int_neg(v___x_3019_);
lean_dec(v___x_3019_);
v___x_3021_ = l_Int_Internal_Linear_Poly_addConst(v___x_3018_, v___x_3020_);
lean_dec(v___x_3020_);
if (lean_obj_tag(v___x_3021_) == 0)
{
lean_object* v___x_3022_; lean_object* v___x_3024_; 
lean_dec_ref_known(v___x_3021_, 1);
lean_del_object(v___x_2965_);
v___x_3022_ = lean_box(1);
if (v_isShared_3016_ == 0)
{
lean_ctor_set(v___x_3015_, 0, v___x_3022_);
v___x_3024_ = v___x_3015_;
goto v_reusejp_3023_;
}
else
{
lean_object* v_reuseFailAlloc_3025_; 
v_reuseFailAlloc_3025_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3025_, 0, v___x_3022_);
v___x_3024_ = v_reuseFailAlloc_3025_;
goto v_reusejp_3023_;
}
v_reusejp_3023_:
{
return v___x_3024_;
}
}
else
{
lean_object* v___x_3026_; lean_object* v_a_3027_; lean_object* v___x_3028_; uint8_t v___x_3029_; 
lean_del_object(v___x_3015_);
lean_inc_ref(v___x_3021_);
v___x_3026_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewDirection___redArg(v___x_3021_, v___y_2999_);
v_a_3027_ = lean_ctor_get(v___x_3026_, 0);
lean_inc(v_a_3027_);
lean_dec_ref(v___x_3026_);
v___x_3028_ = lean_box(1);
v___x_3029_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__1___redArg(v_a_3027_, v___x_3028_);
if (v___x_3029_ == 0)
{
lean_object* v___x_3030_; lean_object* v___x_3031_; 
v___x_3030_ = lean_box(0);
v___x_3031_ = l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__2___redArg(v_a_3027_, v___x_3030_, v___x_3028_);
v___y_2973_ = v___y_2999_;
v___y_2974_ = v___x_3021_;
v___y_2975_ = v___x_3031_;
goto v___jp_2972_;
}
else
{
lean_dec(v_a_3027_);
v___y_2973_ = v___y_2999_;
v___y_2974_ = v___x_3021_;
v___y_2975_ = v___x_3028_;
goto v___jp_2972_;
}
}
}
}
else
{
lean_object* v_a_3033_; lean_object* v___x_3035_; uint8_t v_isShared_3036_; uint8_t v_isSharedCheck_3040_; 
lean_dec(v_a_3011_);
lean_del_object(v___x_2965_);
v_a_3033_ = lean_ctor_get(v___x_3012_, 0);
v_isSharedCheck_3040_ = !lean_is_exclusive(v___x_3012_);
if (v_isSharedCheck_3040_ == 0)
{
v___x_3035_ = v___x_3012_;
v_isShared_3036_ = v_isSharedCheck_3040_;
goto v_resetjp_3034_;
}
else
{
lean_inc(v_a_3033_);
lean_dec(v___x_3012_);
v___x_3035_ = lean_box(0);
v_isShared_3036_ = v_isSharedCheck_3040_;
goto v_resetjp_3034_;
}
v_resetjp_3034_:
{
lean_object* v___x_3038_; 
if (v_isShared_3036_ == 0)
{
v___x_3038_ = v___x_3035_;
goto v_reusejp_3037_;
}
else
{
lean_object* v_reuseFailAlloc_3039_; 
v_reuseFailAlloc_3039_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3039_, 0, v_a_3033_);
v___x_3038_ = v_reuseFailAlloc_3039_;
goto v_reusejp_3037_;
}
v_reusejp_3037_:
{
return v___x_3038_;
}
}
}
}
else
{
lean_object* v_a_3041_; lean_object* v___x_3043_; uint8_t v_isShared_3044_; uint8_t v_isSharedCheck_3048_; 
lean_dec_ref(v_snd_2998_);
lean_del_object(v___x_2965_);
v_a_3041_ = lean_ctor_get(v___x_3010_, 0);
v_isSharedCheck_3048_ = !lean_is_exclusive(v___x_3010_);
if (v_isSharedCheck_3048_ == 0)
{
v___x_3043_ = v___x_3010_;
v_isShared_3044_ = v_isSharedCheck_3048_;
goto v_resetjp_3042_;
}
else
{
lean_inc(v_a_3041_);
lean_dec(v___x_3010_);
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
}
else
{
lean_object* v___x_3089_; lean_object* v___x_3091_; 
lean_dec(v_a_2963_);
v___x_3089_ = lean_box(1);
if (v_isShared_2966_ == 0)
{
lean_ctor_set(v___x_2965_, 0, v___x_3089_);
v___x_3091_ = v___x_2965_;
goto v_reusejp_3090_;
}
else
{
lean_object* v_reuseFailAlloc_3092_; 
v_reuseFailAlloc_3092_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3092_, 0, v___x_3089_);
v___x_3091_ = v_reuseFailAlloc_3092_;
goto v_reusejp_3090_;
}
v_reusejp_3090_:
{
return v___x_3091_;
}
}
}
}
else
{
lean_object* v_a_3094_; lean_object* v___x_3096_; uint8_t v_isShared_3097_; uint8_t v_isSharedCheck_3101_; 
v_a_3094_ = lean_ctor_get(v___x_2962_, 0);
v_isSharedCheck_3101_ = !lean_is_exclusive(v___x_2962_);
if (v_isSharedCheck_3101_ == 0)
{
v___x_3096_ = v___x_2962_;
v_isShared_3097_ = v_isSharedCheck_3101_;
goto v_resetjp_3095_;
}
else
{
lean_inc(v_a_3094_);
lean_dec(v___x_2962_);
v___x_3096_ = lean_box(0);
v_isShared_3097_ = v_isSharedCheck_3101_;
goto v_resetjp_3095_;
}
v_resetjp_3095_:
{
lean_object* v___x_3099_; 
if (v_isShared_3097_ == 0)
{
v___x_3099_ = v___x_3096_;
goto v_reusejp_3098_;
}
else
{
lean_object* v_reuseFailAlloc_3100_; 
v_reuseFailAlloc_3100_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3100_, 0, v_a_3094_);
v___x_3099_ = v_reuseFailAlloc_3100_;
goto v_reusejp_3098_;
}
v_reusejp_3098_:
{
return v___x_3099_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom___boxed(lean_object* v_e_3102_, lean_object* v_a_3103_, lean_object* v_a_3104_, lean_object* v_a_3105_, lean_object* v_a_3106_, lean_object* v_a_3107_, lean_object* v_a_3108_, lean_object* v_a_3109_, lean_object* v_a_3110_, lean_object* v_a_3111_, lean_object* v_a_3112_, lean_object* v_a_3113_, lean_object* v_a_3114_){
_start:
{
lean_object* v_res_3115_; 
v_res_3115_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom(v_e_3102_, v_a_3103_, v_a_3104_, v_a_3105_, v_a_3106_, v_a_3107_, v_a_3108_, v_a_3109_, v_a_3110_, v_a_3111_, v_a_3112_, v_a_3113_);
lean_dec(v_a_3113_);
lean_dec_ref(v_a_3112_);
lean_dec(v_a_3111_);
lean_dec_ref(v_a_3110_);
lean_dec(v_a_3109_);
lean_dec_ref(v_a_3108_);
lean_dec(v_a_3107_);
lean_dec_ref(v_a_3106_);
lean_dec(v_a_3105_);
lean_dec(v_a_3104_);
lean_dec(v_a_3103_);
return v_res_3115_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__0(lean_object* v_e_3116_, lean_object* v_generation_3117_, lean_object* v___y_3118_, lean_object* v___y_3119_, lean_object* v___y_3120_, lean_object* v___y_3121_, lean_object* v___y_3122_, lean_object* v___y_3123_, lean_object* v___y_3124_, lean_object* v___y_3125_, lean_object* v___y_3126_, lean_object* v___y_3127_, lean_object* v___y_3128_){
_start:
{
lean_object* v___x_3130_; 
v___x_3130_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__0___redArg(v_e_3116_, v___y_3118_, v___y_3119_, v___y_3120_, v___y_3121_, v___y_3122_, v___y_3123_, v___y_3124_, v___y_3125_, v___y_3126_, v___y_3127_, v___y_3128_);
return v___x_3130_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__0___boxed(lean_object* v_e_3131_, lean_object* v_generation_3132_, lean_object* v___y_3133_, lean_object* v___y_3134_, lean_object* v___y_3135_, lean_object* v___y_3136_, lean_object* v___y_3137_, lean_object* v___y_3138_, lean_object* v___y_3139_, lean_object* v___y_3140_, lean_object* v___y_3141_, lean_object* v___y_3142_, lean_object* v___y_3143_, lean_object* v___y_3144_){
_start:
{
lean_object* v_res_3145_; 
v_res_3145_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm_0__Lean_Meta_Grind_Arith_Cutsat_toLinearExprAux___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__0(v_e_3131_, v_generation_3132_, v___y_3133_, v___y_3134_, v___y_3135_, v___y_3136_, v___y_3137_, v___y_3138_, v___y_3139_, v___y_3140_, v___y_3141_, v___y_3142_, v___y_3143_);
lean_dec(v___y_3143_);
lean_dec_ref(v___y_3142_);
lean_dec(v___y_3141_);
lean_dec_ref(v___y_3140_);
lean_dec(v___y_3139_);
lean_dec_ref(v___y_3138_);
lean_dec(v___y_3137_);
lean_dec_ref(v___y_3136_);
lean_dec(v___y_3135_);
lean_dec(v___y_3134_);
lean_dec(v___y_3133_);
lean_dec(v_generation_3132_);
return v_res_3145_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__1(lean_object* v_00_u03b2_3146_, lean_object* v_k_3147_, lean_object* v_t_3148_){
_start:
{
uint8_t v___x_3149_; 
v___x_3149_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__1___redArg(v_k_3147_, v_t_3148_);
return v___x_3149_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__1___boxed(lean_object* v_00_u03b2_3150_, lean_object* v_k_3151_, lean_object* v_t_3152_){
_start:
{
uint8_t v_res_3153_; lean_object* v_r_3154_; 
v_res_3153_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__1(v_00_u03b2_3150_, v_k_3151_, v_t_3152_);
lean_dec(v_t_3152_);
lean_dec(v_k_3151_);
v_r_3154_ = lean_box(v_res_3153_);
return v_r_3154_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__2(lean_object* v_00_u03b2_3155_, lean_object* v_k_3156_, lean_object* v_v_3157_, lean_object* v_t_3158_, lean_object* v_hl_3159_){
_start:
{
lean_object* v___x_3160_; 
v___x_3160_ = l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_previewAtom_spec__2___redArg(v_k_3156_, v_v_3157_, v_t_3158_);
return v___x_3160_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct___lam__0(lean_object* v_x_3161_, lean_object* v_y_3162_){
_start:
{
uint8_t v___x_3163_; 
v___x_3163_ = lean_nat_dec_lt(v_x_3161_, v_y_3162_);
if (v___x_3163_ == 0)
{
uint8_t v___x_3164_; 
v___x_3164_ = lean_nat_dec_eq(v_x_3161_, v_y_3162_);
if (v___x_3164_ == 0)
{
uint8_t v___x_3165_; 
v___x_3165_ = 2;
return v___x_3165_;
}
else
{
uint8_t v___x_3166_; 
v___x_3166_ = 1;
return v___x_3166_;
}
}
else
{
uint8_t v___x_3167_; 
v___x_3167_ = 0;
return v___x_3167_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct___lam__0___boxed(lean_object* v_x_3168_, lean_object* v_y_3169_){
_start:
{
uint8_t v_res_3170_; lean_object* v_r_3171_; 
v_res_3170_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct___lam__0(v_x_3168_, v_y_3169_);
lean_dec(v_y_3169_);
lean_dec(v_x_3168_);
v_r_3171_ = lean_box(v_res_3170_);
return v_r_3171_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct___lam__1(lean_object* v___f_3172_, lean_object* v_x1_3173_, lean_object* v_x2_3174_){
_start:
{
lean_object* v___x_3175_; 
v___x_3175_ = l_Std_DTreeMap_Internal_Impl_union___at___00Std_DTreeMap_union_spec__0___redArg(v___f_3172_, v_x1_3173_, v_x2_3174_);
return v___x_3175_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct___lam__3(lean_object* v___f_3176_, lean_object* v_x1_3177_, lean_object* v_x2_3178_){
_start:
{
lean_object* v___x_3179_; 
v___x_3179_ = l_Std_DTreeMap_Internal_Impl_inter___at___00Std_DTreeMap_inter_spec__0___redArg(v___f_3176_, v_x1_3177_, v_x2_3178_);
return v___x_3179_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct___lam__2(lean_object* v_supported_3182_, lean_object* v_sub_3183_){
_start:
{
lean_object* v___x_3184_; uint8_t v___x_3185_; 
v___x_3184_ = lean_apply_1(v_supported_3182_, v_sub_3183_);
v___x_3185_ = lean_unbox(v___x_3184_);
if (v___x_3185_ == 0)
{
lean_object* v___x_3186_; 
v___x_3186_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct___lam__2___closed__0));
return v___x_3186_;
}
else
{
lean_object* v___x_3187_; 
v___x_3187_ = lean_box(0);
return v___x_3187_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0___redArg___lam__0(lean_object* v_x_3188_){
_start:
{
lean_object* v___x_3189_; 
v___x_3189_ = lean_box(0);
return v___x_3189_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0___redArg___lam__0___boxed(lean_object* v_x_3190_){
_start:
{
lean_object* v_res_3191_; 
v_res_3191_ = l_Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0___redArg___lam__0(v_x_3190_);
lean_dec_ref(v_x_3190_);
return v_res_3191_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0_spec__2_spec__6___redArg(lean_object* v_a_3192_, lean_object* v_x_3193_){
_start:
{
if (lean_obj_tag(v_x_3193_) == 0)
{
lean_object* v___x_3194_; 
v___x_3194_ = lean_box(0);
return v___x_3194_;
}
else
{
lean_object* v_key_3195_; lean_object* v_value_3196_; lean_object* v_tail_3197_; uint8_t v___x_3198_; 
v_key_3195_ = lean_ctor_get(v_x_3193_, 0);
v_value_3196_ = lean_ctor_get(v_x_3193_, 1);
v_tail_3197_ = lean_ctor_get(v_x_3193_, 2);
v___x_3198_ = l_Lean_ExprStructEq_beq(v_key_3195_, v_a_3192_);
if (v___x_3198_ == 0)
{
v_x_3193_ = v_tail_3197_;
goto _start;
}
else
{
lean_object* v___x_3200_; 
lean_inc(v_value_3196_);
v___x_3200_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3200_, 0, v_value_3196_);
return v___x_3200_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0_spec__2_spec__6___redArg___boxed(lean_object* v_a_3201_, lean_object* v_x_3202_){
_start:
{
lean_object* v_res_3203_; 
v_res_3203_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0_spec__2_spec__6___redArg(v_a_3201_, v_x_3202_);
lean_dec(v_x_3202_);
lean_dec_ref(v_a_3201_);
return v_res_3203_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0_spec__2___redArg(lean_object* v_m_3204_, lean_object* v_a_3205_){
_start:
{
lean_object* v_buckets_3206_; lean_object* v___x_3207_; uint64_t v___x_3208_; uint64_t v___x_3209_; uint64_t v___x_3210_; uint64_t v_fold_3211_; uint64_t v___x_3212_; uint64_t v___x_3213_; uint64_t v___x_3214_; size_t v___x_3215_; size_t v___x_3216_; size_t v___x_3217_; size_t v___x_3218_; size_t v___x_3219_; lean_object* v___x_3220_; lean_object* v___x_3221_; 
v_buckets_3206_ = lean_ctor_get(v_m_3204_, 1);
v___x_3207_ = lean_array_get_size(v_buckets_3206_);
v___x_3208_ = l_Lean_ExprStructEq_hash(v_a_3205_);
v___x_3209_ = 32ULL;
v___x_3210_ = lean_uint64_shift_right(v___x_3208_, v___x_3209_);
v_fold_3211_ = lean_uint64_xor(v___x_3208_, v___x_3210_);
v___x_3212_ = 16ULL;
v___x_3213_ = lean_uint64_shift_right(v_fold_3211_, v___x_3212_);
v___x_3214_ = lean_uint64_xor(v_fold_3211_, v___x_3213_);
v___x_3215_ = lean_uint64_to_usize(v___x_3214_);
v___x_3216_ = lean_usize_of_nat(v___x_3207_);
v___x_3217_ = ((size_t)1ULL);
v___x_3218_ = lean_usize_sub(v___x_3216_, v___x_3217_);
v___x_3219_ = lean_usize_land(v___x_3215_, v___x_3218_);
v___x_3220_ = lean_array_uget_borrowed(v_buckets_3206_, v___x_3219_);
v___x_3221_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0_spec__2_spec__6___redArg(v_a_3205_, v___x_3220_);
return v___x_3221_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0_spec__2___redArg___boxed(lean_object* v_m_3222_, lean_object* v_a_3223_){
_start:
{
lean_object* v_res_3224_; 
v_res_3224_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0_spec__2___redArg(v_m_3222_, v_a_3223_);
lean_dec_ref(v_a_3223_);
lean_dec_ref(v_m_3222_);
return v_res_3224_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0_spec__1_spec__2___redArg(lean_object* v_a_3225_, lean_object* v_x_3226_){
_start:
{
if (lean_obj_tag(v_x_3226_) == 0)
{
uint8_t v___x_3227_; 
v___x_3227_ = 0;
return v___x_3227_;
}
else
{
lean_object* v_key_3228_; lean_object* v_tail_3229_; uint8_t v___x_3230_; 
v_key_3228_ = lean_ctor_get(v_x_3226_, 0);
v_tail_3229_ = lean_ctor_get(v_x_3226_, 2);
v___x_3230_ = l_Lean_ExprStructEq_beq(v_key_3228_, v_a_3225_);
if (v___x_3230_ == 0)
{
v_x_3226_ = v_tail_3229_;
goto _start;
}
else
{
return v___x_3230_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0_spec__1_spec__2___redArg___boxed(lean_object* v_a_3232_, lean_object* v_x_3233_){
_start:
{
uint8_t v_res_3234_; lean_object* v_r_3235_; 
v_res_3234_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0_spec__1_spec__2___redArg(v_a_3232_, v_x_3233_);
lean_dec(v_x_3233_);
lean_dec_ref(v_a_3232_);
v_r_3235_ = lean_box(v_res_3234_);
return v_r_3235_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0_spec__1_spec__3_spec__4_spec__6___redArg(lean_object* v_x_3236_, lean_object* v_x_3237_){
_start:
{
if (lean_obj_tag(v_x_3237_) == 0)
{
return v_x_3236_;
}
else
{
lean_object* v_key_3238_; lean_object* v_value_3239_; lean_object* v_tail_3240_; lean_object* v___x_3242_; uint8_t v_isShared_3243_; uint8_t v_isSharedCheck_3263_; 
v_key_3238_ = lean_ctor_get(v_x_3237_, 0);
v_value_3239_ = lean_ctor_get(v_x_3237_, 1);
v_tail_3240_ = lean_ctor_get(v_x_3237_, 2);
v_isSharedCheck_3263_ = !lean_is_exclusive(v_x_3237_);
if (v_isSharedCheck_3263_ == 0)
{
v___x_3242_ = v_x_3237_;
v_isShared_3243_ = v_isSharedCheck_3263_;
goto v_resetjp_3241_;
}
else
{
lean_inc(v_tail_3240_);
lean_inc(v_value_3239_);
lean_inc(v_key_3238_);
lean_dec(v_x_3237_);
v___x_3242_ = lean_box(0);
v_isShared_3243_ = v_isSharedCheck_3263_;
goto v_resetjp_3241_;
}
v_resetjp_3241_:
{
lean_object* v___x_3244_; uint64_t v___x_3245_; uint64_t v___x_3246_; uint64_t v___x_3247_; uint64_t v_fold_3248_; uint64_t v___x_3249_; uint64_t v___x_3250_; uint64_t v___x_3251_; size_t v___x_3252_; size_t v___x_3253_; size_t v___x_3254_; size_t v___x_3255_; size_t v___x_3256_; lean_object* v___x_3257_; lean_object* v___x_3259_; 
v___x_3244_ = lean_array_get_size(v_x_3236_);
v___x_3245_ = l_Lean_ExprStructEq_hash(v_key_3238_);
v___x_3246_ = 32ULL;
v___x_3247_ = lean_uint64_shift_right(v___x_3245_, v___x_3246_);
v_fold_3248_ = lean_uint64_xor(v___x_3245_, v___x_3247_);
v___x_3249_ = 16ULL;
v___x_3250_ = lean_uint64_shift_right(v_fold_3248_, v___x_3249_);
v___x_3251_ = lean_uint64_xor(v_fold_3248_, v___x_3250_);
v___x_3252_ = lean_uint64_to_usize(v___x_3251_);
v___x_3253_ = lean_usize_of_nat(v___x_3244_);
v___x_3254_ = ((size_t)1ULL);
v___x_3255_ = lean_usize_sub(v___x_3253_, v___x_3254_);
v___x_3256_ = lean_usize_land(v___x_3252_, v___x_3255_);
v___x_3257_ = lean_array_uget_borrowed(v_x_3236_, v___x_3256_);
lean_inc(v___x_3257_);
if (v_isShared_3243_ == 0)
{
lean_ctor_set(v___x_3242_, 2, v___x_3257_);
v___x_3259_ = v___x_3242_;
goto v_reusejp_3258_;
}
else
{
lean_object* v_reuseFailAlloc_3262_; 
v_reuseFailAlloc_3262_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3262_, 0, v_key_3238_);
lean_ctor_set(v_reuseFailAlloc_3262_, 1, v_value_3239_);
lean_ctor_set(v_reuseFailAlloc_3262_, 2, v___x_3257_);
v___x_3259_ = v_reuseFailAlloc_3262_;
goto v_reusejp_3258_;
}
v_reusejp_3258_:
{
lean_object* v___x_3260_; 
v___x_3260_ = lean_array_uset(v_x_3236_, v___x_3256_, v___x_3259_);
v_x_3236_ = v___x_3260_;
v_x_3237_ = v_tail_3240_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0_spec__1_spec__3_spec__4___redArg___usize(size_t v_i_3264_, lean_object* v_source_3265_, lean_object* v_target_3266_){
_start:
{
size_t v___x_3267_; uint8_t v___x_3268_; 
v___x_3267_ = lean_array_size(v_source_3265_);
v___x_3268_ = lean_usize_dec_lt(v_i_3264_, v___x_3267_);
if (v___x_3268_ == 0)
{
lean_dec_ref(v_source_3265_);
return v_target_3266_;
}
else
{
lean_object* v_es_3269_; lean_object* v___x_3270_; lean_object* v_source_3271_; lean_object* v_target_3272_; size_t v___x_3273_; size_t v___x_3274_; 
v_es_3269_ = lean_array_uget(v_source_3265_, v_i_3264_);
v___x_3270_ = lean_box(0);
v_source_3271_ = lean_array_uset(v_source_3265_, v_i_3264_, v___x_3270_);
v_target_3272_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0_spec__1_spec__3_spec__4_spec__6___redArg(v_target_3266_, v_es_3269_);
v___x_3273_ = ((size_t)1ULL);
v___x_3274_ = lean_usize_add(v_i_3264_, v___x_3273_);
v_i_3264_ = v___x_3274_;
v_source_3265_ = v_source_3271_;
v_target_3266_ = v_target_3272_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0_spec__1_spec__3_spec__4___redArg(lean_object* v_i_3276_, lean_object* v_source_3277_, lean_object* v_target_3278_){
_start:
{
uint8_t v___x_3279_; 
v___x_3279_ = lean_is_scalar(v_i_3276_);
if (v___x_3279_ == 0)
{
lean_object* v___x_3280_; uint8_t v___x_3281_; 
v___x_3280_ = lean_array_get_size(v_source_3277_);
v___x_3281_ = lean_nat_dec_lt(v_i_3276_, v___x_3280_);
if (v___x_3281_ == 0)
{
lean_dec_ref(v_source_3277_);
lean_dec(v_i_3276_);
return v_target_3278_;
}
else
{
lean_object* v_es_3282_; lean_object* v___x_3283_; lean_object* v_source_3284_; lean_object* v_target_3285_; lean_object* v___x_3286_; lean_object* v___x_3287_; 
v_es_3282_ = lean_array_fget(v_source_3277_, v_i_3276_);
v___x_3283_ = lean_box(0);
v_source_3284_ = lean_array_fset(v_source_3277_, v_i_3276_, v___x_3283_);
v_target_3285_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0_spec__1_spec__3_spec__4_spec__6___redArg(v_target_3278_, v_es_3282_);
v___x_3286_ = lean_unsigned_to_nat(1u);
v___x_3287_ = lean_nat_add(v_i_3276_, v___x_3286_);
lean_dec(v_i_3276_);
v_i_3276_ = v___x_3287_;
v_source_3277_ = v_source_3284_;
v_target_3278_ = v_target_3285_;
goto _start;
}
}
else
{
size_t v___x_3289_; lean_object* v___x_3290_; 
v___x_3289_ = lean_usize_of_nat(v_i_3276_);
lean_dec(v_i_3276_);
v___x_3290_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0_spec__1_spec__3_spec__4___redArg___usize(v___x_3289_, v_source_3277_, v_target_3278_);
return v___x_3290_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0_spec__1_spec__3_spec__4___redArg___usize___boxed(lean_object* v_i_3291_, lean_object* v_source_3292_, lean_object* v_target_3293_){
_start:
{
size_t v_i_boxed_3294_; lean_object* v_res_3295_; 
v_i_boxed_3294_ = lean_unbox_usize(v_i_3291_);
lean_dec(v_i_3291_);
v_res_3295_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0_spec__1_spec__3_spec__4___redArg___usize(v_i_boxed_3294_, v_source_3292_, v_target_3293_);
return v_res_3295_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0_spec__1_spec__3___redArg(lean_object* v_data_3296_){
_start:
{
lean_object* v___x_3297_; lean_object* v___x_3298_; lean_object* v_nbuckets_3299_; lean_object* v___x_3300_; lean_object* v___x_3301_; lean_object* v___x_3302_; lean_object* v___x_3303_; lean_object* v___x_3304_; 
v___x_3297_ = lean_array_get_size(v_data_3296_);
v___x_3298_ = lean_unsigned_to_nat(2u);
v_nbuckets_3299_ = lean_nat_mul(v___x_3297_, v___x_3298_);
v___x_3300_ = lean_unsigned_to_nat(0u);
v___x_3301_ = lean_box(0);
v___x_3302_ = lean_mk_array(v_nbuckets_3299_, v___x_3301_);
v___x_3303_ = lean_array_propagate_mark(v_data_3296_, v___x_3302_);
v___x_3304_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0_spec__1_spec__3_spec__4___redArg(v___x_3300_, v_data_3296_, v___x_3303_);
return v___x_3304_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0_spec__1_spec__4___redArg(lean_object* v_a_3305_, lean_object* v_b_3306_, lean_object* v_x_3307_){
_start:
{
if (lean_obj_tag(v_x_3307_) == 0)
{
lean_dec(v_b_3306_);
lean_dec_ref(v_a_3305_);
return v_x_3307_;
}
else
{
lean_object* v_key_3308_; lean_object* v_value_3309_; lean_object* v_tail_3310_; lean_object* v___x_3312_; uint8_t v_isShared_3313_; uint8_t v_isSharedCheck_3322_; 
v_key_3308_ = lean_ctor_get(v_x_3307_, 0);
v_value_3309_ = lean_ctor_get(v_x_3307_, 1);
v_tail_3310_ = lean_ctor_get(v_x_3307_, 2);
v_isSharedCheck_3322_ = !lean_is_exclusive(v_x_3307_);
if (v_isSharedCheck_3322_ == 0)
{
v___x_3312_ = v_x_3307_;
v_isShared_3313_ = v_isSharedCheck_3322_;
goto v_resetjp_3311_;
}
else
{
lean_inc(v_tail_3310_);
lean_inc(v_value_3309_);
lean_inc(v_key_3308_);
lean_dec(v_x_3307_);
v___x_3312_ = lean_box(0);
v_isShared_3313_ = v_isSharedCheck_3322_;
goto v_resetjp_3311_;
}
v_resetjp_3311_:
{
uint8_t v___x_3314_; 
v___x_3314_ = l_Lean_ExprStructEq_beq(v_key_3308_, v_a_3305_);
if (v___x_3314_ == 0)
{
lean_object* v___x_3315_; lean_object* v___x_3317_; 
v___x_3315_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0_spec__1_spec__4___redArg(v_a_3305_, v_b_3306_, v_tail_3310_);
if (v_isShared_3313_ == 0)
{
lean_ctor_set(v___x_3312_, 2, v___x_3315_);
v___x_3317_ = v___x_3312_;
goto v_reusejp_3316_;
}
else
{
lean_object* v_reuseFailAlloc_3318_; 
v_reuseFailAlloc_3318_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3318_, 0, v_key_3308_);
lean_ctor_set(v_reuseFailAlloc_3318_, 1, v_value_3309_);
lean_ctor_set(v_reuseFailAlloc_3318_, 2, v___x_3315_);
v___x_3317_ = v_reuseFailAlloc_3318_;
goto v_reusejp_3316_;
}
v_reusejp_3316_:
{
return v___x_3317_;
}
}
else
{
lean_object* v___x_3320_; 
lean_dec(v_value_3309_);
lean_dec(v_key_3308_);
if (v_isShared_3313_ == 0)
{
lean_ctor_set(v___x_3312_, 1, v_b_3306_);
lean_ctor_set(v___x_3312_, 0, v_a_3305_);
v___x_3320_ = v___x_3312_;
goto v_reusejp_3319_;
}
else
{
lean_object* v_reuseFailAlloc_3321_; 
v_reuseFailAlloc_3321_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3321_, 0, v_a_3305_);
lean_ctor_set(v_reuseFailAlloc_3321_, 1, v_b_3306_);
lean_ctor_set(v_reuseFailAlloc_3321_, 2, v_tail_3310_);
v___x_3320_ = v_reuseFailAlloc_3321_;
goto v_reusejp_3319_;
}
v_reusejp_3319_:
{
return v___x_3320_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0_spec__1___redArg(lean_object* v_m_3323_, lean_object* v_a_3324_, lean_object* v_b_3325_){
_start:
{
lean_object* v_size_3326_; lean_object* v_buckets_3327_; lean_object* v___x_3329_; uint8_t v_isShared_3330_; uint8_t v_isSharedCheck_3370_; 
v_size_3326_ = lean_ctor_get(v_m_3323_, 0);
v_buckets_3327_ = lean_ctor_get(v_m_3323_, 1);
v_isSharedCheck_3370_ = !lean_is_exclusive(v_m_3323_);
if (v_isSharedCheck_3370_ == 0)
{
v___x_3329_ = v_m_3323_;
v_isShared_3330_ = v_isSharedCheck_3370_;
goto v_resetjp_3328_;
}
else
{
lean_inc(v_buckets_3327_);
lean_inc(v_size_3326_);
lean_dec(v_m_3323_);
v___x_3329_ = lean_box(0);
v_isShared_3330_ = v_isSharedCheck_3370_;
goto v_resetjp_3328_;
}
v_resetjp_3328_:
{
lean_object* v___x_3331_; uint64_t v___x_3332_; uint64_t v___x_3333_; uint64_t v___x_3334_; uint64_t v_fold_3335_; uint64_t v___x_3336_; uint64_t v___x_3337_; uint64_t v___x_3338_; size_t v___x_3339_; size_t v___x_3340_; size_t v___x_3341_; size_t v___x_3342_; size_t v___x_3343_; lean_object* v_bkt_3344_; uint8_t v___x_3345_; 
v___x_3331_ = lean_array_get_size(v_buckets_3327_);
v___x_3332_ = l_Lean_ExprStructEq_hash(v_a_3324_);
v___x_3333_ = 32ULL;
v___x_3334_ = lean_uint64_shift_right(v___x_3332_, v___x_3333_);
v_fold_3335_ = lean_uint64_xor(v___x_3332_, v___x_3334_);
v___x_3336_ = 16ULL;
v___x_3337_ = lean_uint64_shift_right(v_fold_3335_, v___x_3336_);
v___x_3338_ = lean_uint64_xor(v_fold_3335_, v___x_3337_);
v___x_3339_ = lean_uint64_to_usize(v___x_3338_);
v___x_3340_ = lean_usize_of_nat(v___x_3331_);
v___x_3341_ = ((size_t)1ULL);
v___x_3342_ = lean_usize_sub(v___x_3340_, v___x_3341_);
v___x_3343_ = lean_usize_land(v___x_3339_, v___x_3342_);
v_bkt_3344_ = lean_array_uget_borrowed(v_buckets_3327_, v___x_3343_);
v___x_3345_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0_spec__1_spec__2___redArg(v_a_3324_, v_bkt_3344_);
if (v___x_3345_ == 0)
{
lean_object* v___x_3346_; lean_object* v_size_x27_3347_; lean_object* v___x_3348_; lean_object* v_buckets_x27_3349_; lean_object* v___x_3350_; lean_object* v___x_3351_; lean_object* v___x_3352_; lean_object* v___x_3353_; lean_object* v___x_3354_; uint8_t v___x_3355_; 
v___x_3346_ = lean_unsigned_to_nat(1u);
v_size_x27_3347_ = lean_nat_add(v_size_3326_, v___x_3346_);
lean_dec(v_size_3326_);
lean_inc(v_bkt_3344_);
v___x_3348_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_3348_, 0, v_a_3324_);
lean_ctor_set(v___x_3348_, 1, v_b_3325_);
lean_ctor_set(v___x_3348_, 2, v_bkt_3344_);
v_buckets_x27_3349_ = lean_array_uset(v_buckets_3327_, v___x_3343_, v___x_3348_);
v___x_3350_ = lean_unsigned_to_nat(4u);
v___x_3351_ = lean_nat_mul(v_size_x27_3347_, v___x_3350_);
v___x_3352_ = lean_unsigned_to_nat(3u);
v___x_3353_ = lean_nat_div(v___x_3351_, v___x_3352_);
lean_dec(v___x_3351_);
v___x_3354_ = lean_array_get_size(v_buckets_x27_3349_);
v___x_3355_ = lean_nat_dec_le(v___x_3353_, v___x_3354_);
lean_dec(v___x_3353_);
if (v___x_3355_ == 0)
{
lean_object* v_val_3356_; lean_object* v___x_3358_; 
v_val_3356_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0_spec__1_spec__3___redArg(v_buckets_x27_3349_);
if (v_isShared_3330_ == 0)
{
lean_ctor_set(v___x_3329_, 1, v_val_3356_);
lean_ctor_set(v___x_3329_, 0, v_size_x27_3347_);
v___x_3358_ = v___x_3329_;
goto v_reusejp_3357_;
}
else
{
lean_object* v_reuseFailAlloc_3359_; 
v_reuseFailAlloc_3359_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3359_, 0, v_size_x27_3347_);
lean_ctor_set(v_reuseFailAlloc_3359_, 1, v_val_3356_);
v___x_3358_ = v_reuseFailAlloc_3359_;
goto v_reusejp_3357_;
}
v_reusejp_3357_:
{
return v___x_3358_;
}
}
else
{
lean_object* v___x_3361_; 
if (v_isShared_3330_ == 0)
{
lean_ctor_set(v___x_3329_, 1, v_buckets_x27_3349_);
lean_ctor_set(v___x_3329_, 0, v_size_x27_3347_);
v___x_3361_ = v___x_3329_;
goto v_reusejp_3360_;
}
else
{
lean_object* v_reuseFailAlloc_3362_; 
v_reuseFailAlloc_3362_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3362_, 0, v_size_x27_3347_);
lean_ctor_set(v_reuseFailAlloc_3362_, 1, v_buckets_x27_3349_);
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
lean_object* v___x_3363_; lean_object* v_buckets_x27_3364_; lean_object* v___x_3365_; lean_object* v___x_3366_; lean_object* v___x_3368_; 
lean_inc(v_bkt_3344_);
v___x_3363_ = lean_box(0);
v_buckets_x27_3364_ = lean_array_uset(v_buckets_3327_, v___x_3343_, v___x_3363_);
v___x_3365_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0_spec__1_spec__4___redArg(v_a_3324_, v_b_3325_, v_bkt_3344_);
v___x_3366_ = lean_array_uset(v_buckets_x27_3364_, v___x_3343_, v___x_3365_);
if (v_isShared_3330_ == 0)
{
lean_ctor_set(v___x_3329_, 1, v___x_3366_);
v___x_3368_ = v___x_3329_;
goto v_reusejp_3367_;
}
else
{
lean_object* v_reuseFailAlloc_3369_; 
v_reuseFailAlloc_3369_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3369_, 0, v_size_3326_);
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
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0___redArg(lean_object* v_atom_3377_, lean_object* v_and_3378_, lean_object* v_or_3379_, lean_object* v_skip_x3f_3380_, lean_object* v_skipConjunct_x3f_3381_, lean_object* v_finishOr_x3f_3382_, lean_object* v_e_3383_, lean_object* v_a_3384_, lean_object* v___y_3385_, lean_object* v___y_3386_, lean_object* v___y_3387_, lean_object* v___y_3388_, lean_object* v___y_3389_, lean_object* v___y_3390_, lean_object* v___y_3391_, lean_object* v___y_3392_, lean_object* v___y_3393_, lean_object* v___y_3394_, lean_object* v___y_3395_){
_start:
{
lean_object* v_a_3398_; lean_object* v___x_3403_; lean_object* v___x_3404_; 
v___x_3403_ = lean_st_ref_get(v_a_3384_);
v___x_3404_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0_spec__2___redArg(v___x_3403_, v_e_3383_);
lean_dec(v___x_3403_);
if (lean_obj_tag(v___x_3404_) == 0)
{
lean_object* v___x_3405_; 
lean_inc_ref(v_skip_x3f_3380_);
lean_inc_ref(v_e_3383_);
v___x_3405_ = lean_apply_1(v_skip_x3f_3380_, v_e_3383_);
if (lean_obj_tag(v___x_3405_) == 1)
{
lean_object* v_val_3406_; lean_object* v___x_3408_; uint8_t v_isShared_3409_; uint8_t v_isSharedCheck_3416_; 
lean_dec_ref(v_finishOr_x3f_3382_);
lean_dec_ref(v_skipConjunct_x3f_3381_);
lean_dec_ref(v_skip_x3f_3380_);
lean_dec(v_or_3379_);
lean_dec(v_and_3378_);
lean_dec_ref(v_atom_3377_);
v_val_3406_ = lean_ctor_get(v___x_3405_, 0);
v_isSharedCheck_3416_ = !lean_is_exclusive(v___x_3405_);
if (v_isSharedCheck_3416_ == 0)
{
v___x_3408_ = v___x_3405_;
v_isShared_3409_ = v_isSharedCheck_3416_;
goto v_resetjp_3407_;
}
else
{
lean_inc(v_val_3406_);
lean_dec(v___x_3405_);
v___x_3408_ = lean_box(0);
v_isShared_3409_ = v_isSharedCheck_3416_;
goto v_resetjp_3407_;
}
v_resetjp_3407_:
{
lean_object* v___x_3410_; lean_object* v___x_3411_; lean_object* v___x_3412_; lean_object* v___x_3414_; 
v___x_3410_ = lean_st_ref_take(v_a_3384_);
lean_inc(v_val_3406_);
v___x_3411_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0_spec__1___redArg(v___x_3410_, v_e_3383_, v_val_3406_);
v___x_3412_ = lean_st_ref_put(v_a_3384_, v___x_3411_);
if (v_isShared_3409_ == 0)
{
lean_ctor_set_tag(v___x_3408_, 0);
v___x_3414_ = v___x_3408_;
goto v_reusejp_3413_;
}
else
{
lean_object* v_reuseFailAlloc_3415_; 
v_reuseFailAlloc_3415_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3415_, 0, v_val_3406_);
v___x_3414_ = v_reuseFailAlloc_3415_;
goto v_reusejp_3413_;
}
v_reusejp_3413_:
{
return v___x_3414_;
}
}
}
else
{
lean_object* v___x_3417_; uint8_t v___x_3418_; 
lean_dec(v___x_3405_);
v___x_3417_ = l_Lean_Expr_cleanupAnnotations(v_e_3383_);
v___x_3418_ = l_Lean_Expr_isApp(v___x_3417_);
if (v___x_3418_ == 0)
{
lean_object* v___x_3419_; 
lean_dec_ref(v___x_3417_);
lean_dec_ref(v_finishOr_x3f_3382_);
lean_dec_ref(v_skipConjunct_x3f_3381_);
lean_dec_ref(v_skip_x3f_3380_);
lean_dec(v_or_3379_);
lean_dec(v_and_3378_);
lean_inc(v___y_3395_);
lean_inc_ref(v___y_3394_);
lean_inc(v___y_3393_);
lean_inc_ref(v___y_3392_);
lean_inc(v___y_3391_);
lean_inc_ref(v___y_3390_);
lean_inc(v___y_3389_);
lean_inc_ref(v___y_3388_);
lean_inc(v___y_3387_);
lean_inc(v___y_3386_);
lean_inc(v___y_3385_);
lean_inc_ref(v_e_3383_);
v___x_3419_ = lean_apply_13(v_atom_3377_, v_e_3383_, v___y_3385_, v___y_3386_, v___y_3387_, v___y_3388_, v___y_3389_, v___y_3390_, v___y_3391_, v___y_3392_, v___y_3393_, v___y_3394_, v___y_3395_, lean_box(0));
if (lean_obj_tag(v___x_3419_) == 0)
{
lean_object* v_a_3420_; 
v_a_3420_ = lean_ctor_get(v___x_3419_, 0);
lean_inc(v_a_3420_);
lean_dec_ref_known(v___x_3419_, 1);
v_a_3398_ = v_a_3420_;
goto v___jp_3397_;
}
else
{
lean_dec_ref(v_e_3383_);
return v___x_3419_;
}
}
else
{
lean_object* v___x_3421_; uint8_t v___x_3422_; 
v___x_3421_ = l_Lean_Expr_appFnCleanup___redArg(v___x_3417_);
v___x_3422_ = l_Lean_Expr_isApp(v___x_3421_);
if (v___x_3422_ == 0)
{
lean_object* v___x_3423_; 
lean_dec_ref(v___x_3421_);
lean_dec_ref(v___x_3417_);
lean_dec_ref(v_finishOr_x3f_3382_);
lean_dec_ref(v_skipConjunct_x3f_3381_);
lean_dec_ref(v_skip_x3f_3380_);
lean_dec(v_or_3379_);
lean_dec(v_and_3378_);
lean_inc(v___y_3395_);
lean_inc_ref(v___y_3394_);
lean_inc(v___y_3393_);
lean_inc_ref(v___y_3392_);
lean_inc(v___y_3391_);
lean_inc_ref(v___y_3390_);
lean_inc(v___y_3389_);
lean_inc_ref(v___y_3388_);
lean_inc(v___y_3387_);
lean_inc(v___y_3386_);
lean_inc(v___y_3385_);
lean_inc_ref(v_e_3383_);
v___x_3423_ = lean_apply_13(v_atom_3377_, v_e_3383_, v___y_3385_, v___y_3386_, v___y_3387_, v___y_3388_, v___y_3389_, v___y_3390_, v___y_3391_, v___y_3392_, v___y_3393_, v___y_3394_, v___y_3395_, lean_box(0));
if (lean_obj_tag(v___x_3423_) == 0)
{
lean_object* v_a_3424_; 
v_a_3424_ = lean_ctor_get(v___x_3423_, 0);
lean_inc(v_a_3424_);
lean_dec_ref_known(v___x_3423_, 1);
v_a_3398_ = v_a_3424_;
goto v___jp_3397_;
}
else
{
lean_dec_ref(v_e_3383_);
return v___x_3423_;
}
}
else
{
lean_object* v_arg_3425_; lean_object* v_arg_3426_; lean_object* v___x_3427_; lean_object* v___x_3428_; uint8_t v___x_3429_; 
v_arg_3425_ = lean_ctor_get(v___x_3417_, 1);
lean_inc_ref(v_arg_3425_);
lean_dec_ref(v___x_3417_);
v_arg_3426_ = lean_ctor_get(v___x_3421_, 1);
lean_inc_ref(v_arg_3426_);
v___x_3427_ = l_Lean_Expr_appFnCleanup___redArg(v___x_3421_);
lean_dec_ref(v___x_3421_);
v___x_3428_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0___redArg___closed__1));
v___x_3429_ = l_Lean_Expr_isConstOf(v___x_3427_, v___x_3428_);
if (v___x_3429_ == 0)
{
lean_object* v___x_3430_; uint8_t v___x_3431_; 
v___x_3430_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0___redArg___closed__3));
v___x_3431_ = l_Lean_Expr_isConstOf(v___x_3427_, v___x_3430_);
lean_dec_ref(v___x_3427_);
if (v___x_3431_ == 0)
{
lean_object* v___x_3432_; 
lean_dec_ref(v_arg_3426_);
lean_dec_ref(v_arg_3425_);
lean_dec_ref(v_finishOr_x3f_3382_);
lean_dec_ref(v_skipConjunct_x3f_3381_);
lean_dec_ref(v_skip_x3f_3380_);
lean_dec(v_or_3379_);
lean_dec(v_and_3378_);
lean_inc(v___y_3395_);
lean_inc_ref(v___y_3394_);
lean_inc(v___y_3393_);
lean_inc_ref(v___y_3392_);
lean_inc(v___y_3391_);
lean_inc_ref(v___y_3390_);
lean_inc(v___y_3389_);
lean_inc_ref(v___y_3388_);
lean_inc(v___y_3387_);
lean_inc(v___y_3386_);
lean_inc(v___y_3385_);
lean_inc_ref(v_e_3383_);
v___x_3432_ = lean_apply_13(v_atom_3377_, v_e_3383_, v___y_3385_, v___y_3386_, v___y_3387_, v___y_3388_, v___y_3389_, v___y_3390_, v___y_3391_, v___y_3392_, v___y_3393_, v___y_3394_, v___y_3395_, lean_box(0));
if (lean_obj_tag(v___x_3432_) == 0)
{
lean_object* v_a_3433_; 
v_a_3433_ = lean_ctor_get(v___x_3432_, 0);
lean_inc(v_a_3433_);
lean_dec_ref_known(v___x_3432_, 1);
v_a_3398_ = v_a_3433_;
goto v___jp_3397_;
}
else
{
lean_dec_ref(v_e_3383_);
return v___x_3432_;
}
}
else
{
lean_object* v___x_3434_; 
lean_inc_ref(v_finishOr_x3f_3382_);
lean_inc_ref(v_skip_x3f_3380_);
lean_inc(v_or_3379_);
lean_inc(v_and_3378_);
lean_inc_ref(v_atom_3377_);
lean_inc_ref(v_skipConjunct_x3f_3381_);
v___x_3434_ = l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0___redArg___lam__0(v_skipConjunct_x3f_3381_, v_atom_3377_, v_and_3378_, v_or_3379_, v_skip_x3f_3380_, v_finishOr_x3f_3382_, v_arg_3426_, v_a_3384_, v___y_3385_, v___y_3386_, v___y_3387_, v___y_3388_, v___y_3389_, v___y_3390_, v___y_3391_, v___y_3392_, v___y_3393_, v___y_3394_, v___y_3395_);
if (lean_obj_tag(v___x_3434_) == 0)
{
lean_object* v_a_3435_; lean_object* v___x_3436_; 
v_a_3435_ = lean_ctor_get(v___x_3434_, 0);
lean_inc(v_a_3435_);
lean_dec_ref_known(v___x_3434_, 1);
lean_inc(v_and_3378_);
v___x_3436_ = l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0___redArg___lam__0(v_skipConjunct_x3f_3381_, v_atom_3377_, v_and_3378_, v_or_3379_, v_skip_x3f_3380_, v_finishOr_x3f_3382_, v_arg_3425_, v_a_3384_, v___y_3385_, v___y_3386_, v___y_3387_, v___y_3388_, v___y_3389_, v___y_3390_, v___y_3391_, v___y_3392_, v___y_3393_, v___y_3394_, v___y_3395_);
if (lean_obj_tag(v___x_3436_) == 0)
{
lean_object* v_a_3437_; lean_object* v___x_3438_; 
v_a_3437_ = lean_ctor_get(v___x_3436_, 0);
lean_inc(v_a_3437_);
lean_dec_ref_known(v___x_3436_, 1);
v___x_3438_ = lean_apply_2(v_and_3378_, v_a_3435_, v_a_3437_);
v_a_3398_ = v___x_3438_;
goto v___jp_3397_;
}
else
{
lean_dec(v_a_3435_);
lean_dec_ref(v_e_3383_);
lean_dec(v_and_3378_);
return v___x_3436_;
}
}
else
{
lean_dec_ref(v_arg_3425_);
lean_dec_ref(v_e_3383_);
lean_dec_ref(v_finishOr_x3f_3382_);
lean_dec_ref(v_skipConjunct_x3f_3381_);
lean_dec_ref(v_skip_x3f_3380_);
lean_dec(v_or_3379_);
lean_dec(v_and_3378_);
lean_dec_ref(v_atom_3377_);
return v___x_3434_;
}
}
}
else
{
lean_object* v___x_3439_; 
lean_dec_ref(v___x_3427_);
lean_inc_ref(v_finishOr_x3f_3382_);
lean_inc_ref(v_skipConjunct_x3f_3381_);
lean_inc_ref(v_skip_x3f_3380_);
lean_inc(v_or_3379_);
lean_inc(v_and_3378_);
lean_inc_ref(v_atom_3377_);
v___x_3439_ = l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0___redArg(v_atom_3377_, v_and_3378_, v_or_3379_, v_skip_x3f_3380_, v_skipConjunct_x3f_3381_, v_finishOr_x3f_3382_, v_arg_3426_, v_a_3384_, v___y_3385_, v___y_3386_, v___y_3387_, v___y_3388_, v___y_3389_, v___y_3390_, v___y_3391_, v___y_3392_, v___y_3393_, v___y_3394_, v___y_3395_);
if (lean_obj_tag(v___x_3439_) == 0)
{
lean_object* v_a_3440_; lean_object* v___x_3441_; 
v_a_3440_ = lean_ctor_get(v___x_3439_, 0);
lean_inc_n(v_a_3440_, 2);
lean_dec_ref_known(v___x_3439_, 1);
lean_inc_ref(v_finishOr_x3f_3382_);
v___x_3441_ = lean_apply_1(v_finishOr_x3f_3382_, v_a_3440_);
if (lean_obj_tag(v___x_3441_) == 1)
{
lean_object* v_val_3442_; 
lean_dec(v_a_3440_);
lean_dec_ref(v_arg_3425_);
lean_dec_ref(v_finishOr_x3f_3382_);
lean_dec_ref(v_skipConjunct_x3f_3381_);
lean_dec_ref(v_skip_x3f_3380_);
lean_dec(v_or_3379_);
lean_dec(v_and_3378_);
lean_dec_ref(v_atom_3377_);
v_val_3442_ = lean_ctor_get(v___x_3441_, 0);
lean_inc(v_val_3442_);
lean_dec_ref_known(v___x_3441_, 1);
v_a_3398_ = v_val_3442_;
goto v___jp_3397_;
}
else
{
lean_object* v___x_3443_; 
lean_dec(v___x_3441_);
lean_inc(v_or_3379_);
v___x_3443_ = l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0___redArg(v_atom_3377_, v_and_3378_, v_or_3379_, v_skip_x3f_3380_, v_skipConjunct_x3f_3381_, v_finishOr_x3f_3382_, v_arg_3425_, v_a_3384_, v___y_3385_, v___y_3386_, v___y_3387_, v___y_3388_, v___y_3389_, v___y_3390_, v___y_3391_, v___y_3392_, v___y_3393_, v___y_3394_, v___y_3395_);
if (lean_obj_tag(v___x_3443_) == 0)
{
lean_object* v_a_3444_; lean_object* v___x_3445_; 
v_a_3444_ = lean_ctor_get(v___x_3443_, 0);
lean_inc(v_a_3444_);
lean_dec_ref_known(v___x_3443_, 1);
v___x_3445_ = lean_apply_2(v_or_3379_, v_a_3440_, v_a_3444_);
v_a_3398_ = v___x_3445_;
goto v___jp_3397_;
}
else
{
lean_dec(v_a_3440_);
lean_dec_ref(v_e_3383_);
lean_dec(v_or_3379_);
return v___x_3443_;
}
}
}
else
{
lean_dec_ref(v_arg_3425_);
lean_dec_ref(v_e_3383_);
lean_dec_ref(v_finishOr_x3f_3382_);
lean_dec_ref(v_skipConjunct_x3f_3381_);
lean_dec_ref(v_skip_x3f_3380_);
lean_dec(v_or_3379_);
lean_dec(v_and_3378_);
lean_dec_ref(v_atom_3377_);
return v___x_3439_;
}
}
}
}
}
}
else
{
lean_object* v_val_3446_; lean_object* v___x_3448_; uint8_t v_isShared_3449_; uint8_t v_isSharedCheck_3453_; 
lean_dec_ref(v_e_3383_);
lean_dec_ref(v_finishOr_x3f_3382_);
lean_dec_ref(v_skipConjunct_x3f_3381_);
lean_dec_ref(v_skip_x3f_3380_);
lean_dec(v_or_3379_);
lean_dec(v_and_3378_);
lean_dec_ref(v_atom_3377_);
v_val_3446_ = lean_ctor_get(v___x_3404_, 0);
v_isSharedCheck_3453_ = !lean_is_exclusive(v___x_3404_);
if (v_isSharedCheck_3453_ == 0)
{
v___x_3448_ = v___x_3404_;
v_isShared_3449_ = v_isSharedCheck_3453_;
goto v_resetjp_3447_;
}
else
{
lean_inc(v_val_3446_);
lean_dec(v___x_3404_);
v___x_3448_ = lean_box(0);
v_isShared_3449_ = v_isSharedCheck_3453_;
goto v_resetjp_3447_;
}
v_resetjp_3447_:
{
lean_object* v___x_3451_; 
if (v_isShared_3449_ == 0)
{
lean_ctor_set_tag(v___x_3448_, 0);
v___x_3451_ = v___x_3448_;
goto v_reusejp_3450_;
}
else
{
lean_object* v_reuseFailAlloc_3452_; 
v_reuseFailAlloc_3452_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3452_, 0, v_val_3446_);
v___x_3451_ = v_reuseFailAlloc_3452_;
goto v_reusejp_3450_;
}
v_reusejp_3450_:
{
return v___x_3451_;
}
}
}
v___jp_3397_:
{
lean_object* v___x_3399_; lean_object* v___x_3400_; lean_object* v___x_3401_; lean_object* v___x_3402_; 
v___x_3399_ = lean_st_ref_take(v_a_3384_);
lean_inc(v_a_3398_);
v___x_3400_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0_spec__1___redArg(v___x_3399_, v_e_3383_, v_a_3398_);
v___x_3401_ = lean_st_ref_put(v_a_3384_, v___x_3400_);
v___x_3402_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3402_, 0, v_a_3398_);
return v___x_3402_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0___redArg___lam__0(lean_object* v_skipConjunct_x3f_3454_, lean_object* v_atom_3455_, lean_object* v_and_3456_, lean_object* v_or_3457_, lean_object* v_skip_x3f_3458_, lean_object* v_finishOr_x3f_3459_, lean_object* v_e_3460_, lean_object* v___y_3461_, lean_object* v___y_3462_, lean_object* v___y_3463_, lean_object* v___y_3464_, lean_object* v___y_3465_, lean_object* v___y_3466_, lean_object* v___y_3467_, lean_object* v___y_3468_, lean_object* v___y_3469_, lean_object* v___y_3470_, lean_object* v___y_3471_, lean_object* v___y_3472_){
_start:
{
lean_object* v___x_3474_; 
lean_inc_ref(v_skipConjunct_x3f_3454_);
lean_inc_ref(v_e_3460_);
v___x_3474_ = lean_apply_1(v_skipConjunct_x3f_3454_, v_e_3460_);
if (lean_obj_tag(v___x_3474_) == 1)
{
lean_object* v_val_3475_; lean_object* v___x_3477_; uint8_t v_isShared_3478_; uint8_t v_isSharedCheck_3482_; 
lean_dec_ref(v_e_3460_);
lean_dec_ref(v_finishOr_x3f_3459_);
lean_dec_ref(v_skip_x3f_3458_);
lean_dec(v_or_3457_);
lean_dec(v_and_3456_);
lean_dec_ref(v_atom_3455_);
lean_dec_ref(v_skipConjunct_x3f_3454_);
v_val_3475_ = lean_ctor_get(v___x_3474_, 0);
v_isSharedCheck_3482_ = !lean_is_exclusive(v___x_3474_);
if (v_isSharedCheck_3482_ == 0)
{
v___x_3477_ = v___x_3474_;
v_isShared_3478_ = v_isSharedCheck_3482_;
goto v_resetjp_3476_;
}
else
{
lean_inc(v_val_3475_);
lean_dec(v___x_3474_);
v___x_3477_ = lean_box(0);
v_isShared_3478_ = v_isSharedCheck_3482_;
goto v_resetjp_3476_;
}
v_resetjp_3476_:
{
lean_object* v___x_3480_; 
if (v_isShared_3478_ == 0)
{
lean_ctor_set_tag(v___x_3477_, 0);
v___x_3480_ = v___x_3477_;
goto v_reusejp_3479_;
}
else
{
lean_object* v_reuseFailAlloc_3481_; 
v_reuseFailAlloc_3481_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3481_, 0, v_val_3475_);
v___x_3480_ = v_reuseFailAlloc_3481_;
goto v_reusejp_3479_;
}
v_reusejp_3479_:
{
return v___x_3480_;
}
}
}
else
{
lean_object* v___x_3483_; 
lean_dec(v___x_3474_);
v___x_3483_ = l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0___redArg(v_atom_3455_, v_and_3456_, v_or_3457_, v_skip_x3f_3458_, v_skipConjunct_x3f_3454_, v_finishOr_x3f_3459_, v_e_3460_, v___y_3461_, v___y_3462_, v___y_3463_, v___y_3464_, v___y_3465_, v___y_3466_, v___y_3467_, v___y_3468_, v___y_3469_, v___y_3470_, v___y_3471_, v___y_3472_);
return v___x_3483_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0___redArg___lam__0___boxed(lean_object** _args){
lean_object* v_skipConjunct_x3f_3484_ = _args[0];
lean_object* v_atom_3485_ = _args[1];
lean_object* v_and_3486_ = _args[2];
lean_object* v_or_3487_ = _args[3];
lean_object* v_skip_x3f_3488_ = _args[4];
lean_object* v_finishOr_x3f_3489_ = _args[5];
lean_object* v_e_3490_ = _args[6];
lean_object* v___y_3491_ = _args[7];
lean_object* v___y_3492_ = _args[8];
lean_object* v___y_3493_ = _args[9];
lean_object* v___y_3494_ = _args[10];
lean_object* v___y_3495_ = _args[11];
lean_object* v___y_3496_ = _args[12];
lean_object* v___y_3497_ = _args[13];
lean_object* v___y_3498_ = _args[14];
lean_object* v___y_3499_ = _args[15];
lean_object* v___y_3500_ = _args[16];
lean_object* v___y_3501_ = _args[17];
lean_object* v___y_3502_ = _args[18];
lean_object* v___y_3503_ = _args[19];
_start:
{
lean_object* v_res_3504_; 
v_res_3504_ = l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0___redArg___lam__0(v_skipConjunct_x3f_3484_, v_atom_3485_, v_and_3486_, v_or_3487_, v_skip_x3f_3488_, v_finishOr_x3f_3489_, v_e_3490_, v___y_3491_, v___y_3492_, v___y_3493_, v___y_3494_, v___y_3495_, v___y_3496_, v___y_3497_, v___y_3498_, v___y_3499_, v___y_3500_, v___y_3501_, v___y_3502_);
lean_dec(v___y_3502_);
lean_dec_ref(v___y_3501_);
lean_dec(v___y_3500_);
lean_dec_ref(v___y_3499_);
lean_dec(v___y_3498_);
lean_dec_ref(v___y_3497_);
lean_dec(v___y_3496_);
lean_dec_ref(v___y_3495_);
lean_dec(v___y_3494_);
lean_dec(v___y_3493_);
lean_dec(v___y_3492_);
lean_dec(v___y_3491_);
return v_res_3504_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0___redArg___boxed(lean_object** _args){
lean_object* v_atom_3505_ = _args[0];
lean_object* v_and_3506_ = _args[1];
lean_object* v_or_3507_ = _args[2];
lean_object* v_skip_x3f_3508_ = _args[3];
lean_object* v_skipConjunct_x3f_3509_ = _args[4];
lean_object* v_finishOr_x3f_3510_ = _args[5];
lean_object* v_e_3511_ = _args[6];
lean_object* v_a_3512_ = _args[7];
lean_object* v___y_3513_ = _args[8];
lean_object* v___y_3514_ = _args[9];
lean_object* v___y_3515_ = _args[10];
lean_object* v___y_3516_ = _args[11];
lean_object* v___y_3517_ = _args[12];
lean_object* v___y_3518_ = _args[13];
lean_object* v___y_3519_ = _args[14];
lean_object* v___y_3520_ = _args[15];
lean_object* v___y_3521_ = _args[16];
lean_object* v___y_3522_ = _args[17];
lean_object* v___y_3523_ = _args[18];
lean_object* v___y_3524_ = _args[19];
_start:
{
lean_object* v_res_3525_; 
v_res_3525_ = l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0___redArg(v_atom_3505_, v_and_3506_, v_or_3507_, v_skip_x3f_3508_, v_skipConjunct_x3f_3509_, v_finishOr_x3f_3510_, v_e_3511_, v_a_3512_, v___y_3513_, v___y_3514_, v___y_3515_, v___y_3516_, v___y_3517_, v___y_3518_, v___y_3519_, v___y_3520_, v___y_3521_, v___y_3522_, v___y_3523_);
lean_dec(v___y_3523_);
lean_dec_ref(v___y_3522_);
lean_dec(v___y_3521_);
lean_dec_ref(v___y_3520_);
lean_dec(v___y_3519_);
lean_dec_ref(v___y_3518_);
lean_dec(v___y_3517_);
lean_dec_ref(v___y_3516_);
lean_dec(v___y_3515_);
lean_dec(v___y_3514_);
lean_dec(v___y_3513_);
lean_dec(v_a_3512_);
return v_res_3525_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0___redArg___lam__1(lean_object* v_x_3526_){
_start:
{
lean_object* v___x_3527_; 
v___x_3527_ = lean_box(0);
return v___x_3527_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0___redArg___lam__1___boxed(lean_object* v_x_3528_){
_start:
{
lean_object* v_res_3529_; 
v_res_3529_ = l_Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0___redArg___lam__1(v_x_3528_);
lean_dec(v_x_3528_);
return v_res_3529_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0___redArg(lean_object* v_atom_3532_, lean_object* v_and_3533_, lean_object* v_or_3534_, lean_object* v_e_3535_, lean_object* v_known_x3f_3536_, lean_object* v_a_3537_, lean_object* v___y_3538_, lean_object* v___y_3539_, lean_object* v___y_3540_, lean_object* v___y_3541_, lean_object* v___y_3542_, lean_object* v___y_3543_, lean_object* v___y_3544_, lean_object* v___y_3545_, lean_object* v___y_3546_, lean_object* v___y_3547_, lean_object* v___y_3548_){
_start:
{
lean_object* v___f_3550_; lean_object* v___f_3551_; lean_object* v___x_3552_; 
v___f_3550_ = ((lean_object*)(l_Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0___redArg___closed__0));
v___f_3551_ = ((lean_object*)(l_Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0___redArg___closed__1));
v___x_3552_ = l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0___redArg(v_atom_3532_, v_and_3533_, v_or_3534_, v_known_x3f_3536_, v___f_3550_, v___f_3551_, v_e_3535_, v_a_3537_, v___y_3538_, v___y_3539_, v___y_3540_, v___y_3541_, v___y_3542_, v___y_3543_, v___y_3544_, v___y_3545_, v___y_3546_, v___y_3547_, v___y_3548_);
return v___x_3552_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0___redArg___boxed(lean_object** _args){
lean_object* v_atom_3553_ = _args[0];
lean_object* v_and_3554_ = _args[1];
lean_object* v_or_3555_ = _args[2];
lean_object* v_e_3556_ = _args[3];
lean_object* v_known_x3f_3557_ = _args[4];
lean_object* v_a_3558_ = _args[5];
lean_object* v___y_3559_ = _args[6];
lean_object* v___y_3560_ = _args[7];
lean_object* v___y_3561_ = _args[8];
lean_object* v___y_3562_ = _args[9];
lean_object* v___y_3563_ = _args[10];
lean_object* v___y_3564_ = _args[11];
lean_object* v___y_3565_ = _args[12];
lean_object* v___y_3566_ = _args[13];
lean_object* v___y_3567_ = _args[14];
lean_object* v___y_3568_ = _args[15];
lean_object* v___y_3569_ = _args[16];
lean_object* v___y_3570_ = _args[17];
_start:
{
lean_object* v_res_3571_; 
v_res_3571_ = l_Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0___redArg(v_atom_3553_, v_and_3554_, v_or_3555_, v_e_3556_, v_known_x3f_3557_, v_a_3558_, v___y_3559_, v___y_3560_, v___y_3561_, v___y_3562_, v___y_3563_, v___y_3564_, v___y_3565_, v___y_3566_, v___y_3567_, v___y_3568_, v___y_3569_);
lean_dec(v___y_3569_);
lean_dec_ref(v___y_3568_);
lean_dec(v___y_3567_);
lean_dec_ref(v___y_3566_);
lean_dec(v___y_3565_);
lean_dec_ref(v___y_3564_);
lean_dec(v___y_3563_);
lean_dec_ref(v___y_3562_);
lean_dec(v___y_3561_);
lean_dec(v___y_3560_);
lean_dec(v___y_3559_);
lean_dec(v_a_3558_);
return v_res_3571_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct(lean_object* v_e_3578_, lean_object* v_supported_3579_, lean_object* v_a_3580_, lean_object* v_a_3581_, lean_object* v_a_3582_, lean_object* v_a_3583_, lean_object* v_a_3584_, lean_object* v_a_3585_, lean_object* v_a_3586_, lean_object* v_a_3587_, lean_object* v_a_3588_, lean_object* v_a_3589_, lean_object* v_a_3590_, lean_object* v_a_3591_){
_start:
{
lean_object* v___x_3597_; uint8_t v___x_3598_; 
v___x_3597_ = l_Lean_Expr_cleanupAnnotations(v_e_3578_);
v___x_3598_ = l_Lean_Expr_isApp(v___x_3597_);
if (v___x_3598_ == 0)
{
lean_dec_ref(v___x_3597_);
lean_dec_ref(v_supported_3579_);
lean_dec_ref(v_e_3578_);
goto v___jp_3593_;
}
else
{
lean_object* v___x_3599_; uint8_t v___x_3600_; 
v___x_3599_ = l_Lean_Expr_appFnCleanup___redArg(v___x_3597_);
lean_dec_ref(v___x_3597_);
v___x_3600_ = l_Lean_Expr_isApp(v___x_3599_);
if (v___x_3600_ == 0)
{
lean_dec_ref(v___x_3599_);
lean_dec_ref(v_supported_3579_);
lean_dec_ref(v_e_3578_);
goto v___jp_3593_;
}
else
{
lean_object* v___x_3601_; lean_object* v___x_3602_; uint8_t v___x_3603_; 
v___x_3601_ = l_Lean_Expr_appFnCleanup___redArg(v___x_3599_);
lean_dec_ref(v___x_3599_);
v___x_3602_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0___redArg___closed__1));
v___x_3603_ = l_Lean_Expr_isConstOf(v___x_3601_, v___x_3602_);
lean_dec_ref(v___x_3601_);
if (v___x_3603_ == 0)
{
lean_dec_ref(v_supported_3579_);
lean_dec_ref(v_e_3578_);
goto v___jp_3593_;
}
else
{
lean_object* v___f_3604_; lean_object* v___f_3605_; lean_object* v___f_3606_; lean_object* v___x_3607_; lean_object* v___x_3608_; 
v___f_3604_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct___closed__1));
v___f_3605_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct___closed__2));
v___f_3606_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct___lam__2), 2, 1);
lean_closure_set(v___f_3606_, 0, v_supported_3579_);
v___x_3607_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct___closed__3));
v___x_3608_ = l_Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0___redArg(v___x_3607_, v___f_3604_, v___f_3605_, v_e_3578_, v___f_3606_, v_a_3580_, v_a_3581_, v_a_3582_, v_a_3583_, v_a_3584_, v_a_3585_, v_a_3586_, v_a_3587_, v_a_3588_, v_a_3589_, v_a_3590_, v_a_3591_);
if (lean_obj_tag(v___x_3608_) == 0)
{
lean_object* v_a_3609_; lean_object* v___x_3611_; uint8_t v_isShared_3612_; uint8_t v_isSharedCheck_3622_; 
v_a_3609_ = lean_ctor_get(v___x_3608_, 0);
v_isSharedCheck_3622_ = !lean_is_exclusive(v___x_3608_);
if (v_isSharedCheck_3622_ == 0)
{
v___x_3611_ = v___x_3608_;
v_isShared_3612_ = v_isSharedCheck_3622_;
goto v_resetjp_3610_;
}
else
{
lean_inc(v_a_3609_);
lean_dec(v___x_3608_);
v___x_3611_ = lean_box(0);
v_isShared_3612_ = v_isSharedCheck_3622_;
goto v_resetjp_3610_;
}
v_resetjp_3610_:
{
if (lean_obj_tag(v_a_3609_) == 0)
{
lean_object* v___x_3613_; lean_object* v___x_3615_; 
lean_dec_ref_known(v_a_3609_, 5);
v___x_3613_ = lean_box(v___x_3603_);
if (v_isShared_3612_ == 0)
{
lean_ctor_set(v___x_3611_, 0, v___x_3613_);
v___x_3615_ = v___x_3611_;
goto v_reusejp_3614_;
}
else
{
lean_object* v_reuseFailAlloc_3616_; 
v_reuseFailAlloc_3616_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3616_, 0, v___x_3613_);
v___x_3615_ = v_reuseFailAlloc_3616_;
goto v_reusejp_3614_;
}
v_reusejp_3614_:
{
return v___x_3615_;
}
}
else
{
uint8_t v___x_3617_; lean_object* v___x_3618_; lean_object* v___x_3620_; 
v___x_3617_ = 0;
v___x_3618_ = lean_box(v___x_3617_);
if (v_isShared_3612_ == 0)
{
lean_ctor_set(v___x_3611_, 0, v___x_3618_);
v___x_3620_ = v___x_3611_;
goto v_reusejp_3619_;
}
else
{
lean_object* v_reuseFailAlloc_3621_; 
v_reuseFailAlloc_3621_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3621_, 0, v___x_3618_);
v___x_3620_ = v_reuseFailAlloc_3621_;
goto v_reusejp_3619_;
}
v_reusejp_3619_:
{
return v___x_3620_;
}
}
}
}
else
{
lean_object* v_a_3623_; lean_object* v___x_3625_; uint8_t v_isShared_3626_; uint8_t v_isSharedCheck_3630_; 
v_a_3623_ = lean_ctor_get(v___x_3608_, 0);
v_isSharedCheck_3630_ = !lean_is_exclusive(v___x_3608_);
if (v_isSharedCheck_3630_ == 0)
{
v___x_3625_ = v___x_3608_;
v_isShared_3626_ = v_isSharedCheck_3630_;
goto v_resetjp_3624_;
}
else
{
lean_inc(v_a_3623_);
lean_dec(v___x_3608_);
v___x_3625_ = lean_box(0);
v_isShared_3626_ = v_isSharedCheck_3630_;
goto v_resetjp_3624_;
}
v_resetjp_3624_:
{
lean_object* v___x_3628_; 
if (v_isShared_3626_ == 0)
{
v___x_3628_ = v___x_3625_;
goto v_reusejp_3627_;
}
else
{
lean_object* v_reuseFailAlloc_3629_; 
v_reuseFailAlloc_3629_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3629_, 0, v_a_3623_);
v___x_3628_ = v_reuseFailAlloc_3629_;
goto v_reusejp_3627_;
}
v_reusejp_3627_:
{
return v___x_3628_;
}
}
}
}
}
}
v___jp_3593_:
{
uint8_t v___x_3594_; lean_object* v___x_3595_; lean_object* v___x_3596_; 
v___x_3594_ = 1;
v___x_3595_ = lean_box(v___x_3594_);
v___x_3596_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3596_, 0, v___x_3595_);
return v___x_3596_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct___boxed(lean_object* v_e_3631_, lean_object* v_supported_3632_, lean_object* v_a_3633_, lean_object* v_a_3634_, lean_object* v_a_3635_, lean_object* v_a_3636_, lean_object* v_a_3637_, lean_object* v_a_3638_, lean_object* v_a_3639_, lean_object* v_a_3640_, lean_object* v_a_3641_, lean_object* v_a_3642_, lean_object* v_a_3643_, lean_object* v_a_3644_, lean_object* v_a_3645_){
_start:
{
lean_object* v_res_3646_; 
v_res_3646_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct(v_e_3631_, v_supported_3632_, v_a_3633_, v_a_3634_, v_a_3635_, v_a_3636_, v_a_3637_, v_a_3638_, v_a_3639_, v_a_3640_, v_a_3641_, v_a_3642_, v_a_3643_, v_a_3644_);
lean_dec(v_a_3644_);
lean_dec_ref(v_a_3643_);
lean_dec(v_a_3642_);
lean_dec_ref(v_a_3641_);
lean_dec(v_a_3640_);
lean_dec_ref(v_a_3639_);
lean_dec(v_a_3638_);
lean_dec_ref(v_a_3637_);
lean_dec(v_a_3636_);
lean_dec(v_a_3635_);
lean_dec(v_a_3634_);
lean_dec(v_a_3633_);
return v_res_3646_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0(lean_object* v_00_u03c3_3647_, lean_object* v_inst_3648_, lean_object* v_atom_3649_, lean_object* v_and_3650_, lean_object* v_or_3651_, lean_object* v_e_3652_, lean_object* v_known_x3f_3653_, lean_object* v_a_3654_, lean_object* v___y_3655_, lean_object* v___y_3656_, lean_object* v___y_3657_, lean_object* v___y_3658_, lean_object* v___y_3659_, lean_object* v___y_3660_, lean_object* v___y_3661_, lean_object* v___y_3662_, lean_object* v___y_3663_, lean_object* v___y_3664_, lean_object* v___y_3665_){
_start:
{
lean_object* v___x_3667_; 
v___x_3667_ = l_Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0___redArg(v_atom_3649_, v_and_3650_, v_or_3651_, v_e_3652_, v_known_x3f_3653_, v_a_3654_, v___y_3655_, v___y_3656_, v___y_3657_, v___y_3658_, v___y_3659_, v___y_3660_, v___y_3661_, v___y_3662_, v___y_3663_, v___y_3664_, v___y_3665_);
return v___x_3667_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0___boxed(lean_object** _args){
lean_object* v_00_u03c3_3668_ = _args[0];
lean_object* v_inst_3669_ = _args[1];
lean_object* v_atom_3670_ = _args[2];
lean_object* v_and_3671_ = _args[3];
lean_object* v_or_3672_ = _args[4];
lean_object* v_e_3673_ = _args[5];
lean_object* v_known_x3f_3674_ = _args[6];
lean_object* v_a_3675_ = _args[7];
lean_object* v___y_3676_ = _args[8];
lean_object* v___y_3677_ = _args[9];
lean_object* v___y_3678_ = _args[10];
lean_object* v___y_3679_ = _args[11];
lean_object* v___y_3680_ = _args[12];
lean_object* v___y_3681_ = _args[13];
lean_object* v___y_3682_ = _args[14];
lean_object* v___y_3683_ = _args[15];
lean_object* v___y_3684_ = _args[16];
lean_object* v___y_3685_ = _args[17];
lean_object* v___y_3686_ = _args[18];
lean_object* v___y_3687_ = _args[19];
_start:
{
lean_object* v_res_3688_; 
v_res_3688_ = l_Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0(v_00_u03c3_3668_, v_inst_3669_, v_atom_3670_, v_and_3671_, v_or_3672_, v_e_3673_, v_known_x3f_3674_, v_a_3675_, v___y_3676_, v___y_3677_, v___y_3678_, v___y_3679_, v___y_3680_, v___y_3681_, v___y_3682_, v___y_3683_, v___y_3684_, v___y_3685_, v___y_3686_);
lean_dec(v___y_3686_);
lean_dec_ref(v___y_3685_);
lean_dec(v___y_3684_);
lean_dec_ref(v___y_3683_);
lean_dec(v___y_3682_);
lean_dec_ref(v___y_3681_);
lean_dec(v___y_3680_);
lean_dec_ref(v___y_3679_);
lean_dec(v___y_3678_);
lean_dec(v___y_3677_);
lean_dec(v___y_3676_);
lean_dec(v_a_3675_);
return v_res_3688_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0(lean_object* v_00_u03c3_3689_, lean_object* v_inst_3690_, lean_object* v_atom_3691_, lean_object* v_and_3692_, lean_object* v_or_3693_, lean_object* v_skip_x3f_3694_, lean_object* v_skipConjunct_x3f_3695_, lean_object* v_finishOr_x3f_3696_, lean_object* v_e_3697_, lean_object* v_a_3698_, lean_object* v___y_3699_, lean_object* v___y_3700_, lean_object* v___y_3701_, lean_object* v___y_3702_, lean_object* v___y_3703_, lean_object* v___y_3704_, lean_object* v___y_3705_, lean_object* v___y_3706_, lean_object* v___y_3707_, lean_object* v___y_3708_, lean_object* v___y_3709_){
_start:
{
lean_object* v___x_3711_; 
v___x_3711_ = l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0___redArg(v_atom_3691_, v_and_3692_, v_or_3693_, v_skip_x3f_3694_, v_skipConjunct_x3f_3695_, v_finishOr_x3f_3696_, v_e_3697_, v_a_3698_, v___y_3699_, v___y_3700_, v___y_3701_, v___y_3702_, v___y_3703_, v___y_3704_, v___y_3705_, v___y_3706_, v___y_3707_, v___y_3708_, v___y_3709_);
return v___x_3711_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0___boxed(lean_object** _args){
lean_object* v_00_u03c3_3712_ = _args[0];
lean_object* v_inst_3713_ = _args[1];
lean_object* v_atom_3714_ = _args[2];
lean_object* v_and_3715_ = _args[3];
lean_object* v_or_3716_ = _args[4];
lean_object* v_skip_x3f_3717_ = _args[5];
lean_object* v_skipConjunct_x3f_3718_ = _args[6];
lean_object* v_finishOr_x3f_3719_ = _args[7];
lean_object* v_e_3720_ = _args[8];
lean_object* v_a_3721_ = _args[9];
lean_object* v___y_3722_ = _args[10];
lean_object* v___y_3723_ = _args[11];
lean_object* v___y_3724_ = _args[12];
lean_object* v___y_3725_ = _args[13];
lean_object* v___y_3726_ = _args[14];
lean_object* v___y_3727_ = _args[15];
lean_object* v___y_3728_ = _args[16];
lean_object* v___y_3729_ = _args[17];
lean_object* v___y_3730_ = _args[18];
lean_object* v___y_3731_ = _args[19];
lean_object* v___y_3732_ = _args[20];
lean_object* v___y_3733_ = _args[21];
_start:
{
lean_object* v_res_3734_; 
v_res_3734_ = l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0(v_00_u03c3_3712_, v_inst_3713_, v_atom_3714_, v_and_3715_, v_or_3716_, v_skip_x3f_3717_, v_skipConjunct_x3f_3718_, v_finishOr_x3f_3719_, v_e_3720_, v_a_3721_, v___y_3722_, v___y_3723_, v___y_3724_, v___y_3725_, v___y_3726_, v___y_3727_, v___y_3728_, v___y_3729_, v___y_3730_, v___y_3731_, v___y_3732_);
lean_dec(v___y_3732_);
lean_dec_ref(v___y_3731_);
lean_dec(v___y_3730_);
lean_dec_ref(v___y_3729_);
lean_dec(v___y_3728_);
lean_dec_ref(v___y_3727_);
lean_dec(v___y_3726_);
lean_dec_ref(v___y_3725_);
lean_dec(v___y_3724_);
lean_dec(v___y_3723_);
lean_dec(v___y_3722_);
lean_dec(v_a_3721_);
return v_res_3734_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0_spec__1(lean_object* v_00_u03b2_3735_, lean_object* v_m_3736_, lean_object* v_a_3737_, lean_object* v_b_3738_){
_start:
{
lean_object* v___x_3739_; 
v___x_3739_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0_spec__1___redArg(v_m_3736_, v_a_3737_, v_b_3738_);
return v___x_3739_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0_spec__2(lean_object* v_00_u03b2_3740_, lean_object* v_m_3741_, lean_object* v_a_3742_){
_start:
{
lean_object* v___x_3743_; 
v___x_3743_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0_spec__2___redArg(v_m_3741_, v_a_3742_);
return v___x_3743_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0_spec__2___boxed(lean_object* v_00_u03b2_3744_, lean_object* v_m_3745_, lean_object* v_a_3746_){
_start:
{
lean_object* v_res_3747_; 
v_res_3747_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0_spec__2(v_00_u03b2_3744_, v_m_3745_, v_a_3746_);
lean_dec_ref(v_a_3746_);
lean_dec_ref(v_m_3745_);
return v_res_3747_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0_spec__1_spec__2(lean_object* v_00_u03b2_3748_, lean_object* v_a_3749_, lean_object* v_x_3750_){
_start:
{
uint8_t v___x_3751_; 
v___x_3751_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0_spec__1_spec__2___redArg(v_a_3749_, v_x_3750_);
return v___x_3751_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0_spec__1_spec__2___boxed(lean_object* v_00_u03b2_3752_, lean_object* v_a_3753_, lean_object* v_x_3754_){
_start:
{
uint8_t v_res_3755_; lean_object* v_r_3756_; 
v_res_3755_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0_spec__1_spec__2(v_00_u03b2_3752_, v_a_3753_, v_x_3754_);
lean_dec(v_x_3754_);
lean_dec_ref(v_a_3753_);
v_r_3756_ = lean_box(v_res_3755_);
return v_r_3756_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0_spec__1_spec__3(lean_object* v_00_u03b2_3757_, lean_object* v_data_3758_){
_start:
{
lean_object* v___x_3759_; 
v___x_3759_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0_spec__1_spec__3___redArg(v_data_3758_);
return v___x_3759_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0_spec__1_spec__4(lean_object* v_00_u03b2_3760_, lean_object* v_a_3761_, lean_object* v_b_3762_, lean_object* v_x_3763_){
_start:
{
lean_object* v___x_3764_; 
v___x_3764_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0_spec__1_spec__4___redArg(v_a_3761_, v_b_3762_, v_x_3763_);
return v___x_3764_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0_spec__2_spec__6(lean_object* v_00_u03b2_3765_, lean_object* v_a_3766_, lean_object* v_x_3767_){
_start:
{
lean_object* v___x_3768_; 
v___x_3768_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0_spec__2_spec__6___redArg(v_a_3766_, v_x_3767_);
return v___x_3768_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0_spec__2_spec__6___boxed(lean_object* v_00_u03b2_3769_, lean_object* v_a_3770_, lean_object* v_x_3771_){
_start:
{
lean_object* v_res_3772_; 
v_res_3772_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0_spec__2_spec__6(v_00_u03b2_3769_, v_a_3770_, v_x_3771_);
lean_dec(v_x_3771_);
lean_dec_ref(v_a_3770_);
return v_res_3772_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0_spec__1_spec__3_spec__4(lean_object* v_00_u03b2_3773_, lean_object* v_i_3774_, lean_object* v_source_3775_, lean_object* v_target_3776_){
_start:
{
lean_object* v___x_3777_; 
v___x_3777_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0_spec__1_spec__3_spec__4___redArg(v_i_3774_, v_source_3775_, v_target_3776_);
return v___x_3777_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0_spec__1_spec__3_spec__4_spec__6(lean_object* v_00_u03b2_3778_, lean_object* v_x_3779_, lean_object* v_x_3780_){
_start:
{
lean_object* v___x_3781_; 
v___x_3781_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0_spec__1_spec__3_spec__4_spec__6___redArg(v_x_3779_, v_x_3780_);
return v___x_3781_;
}
}
LEAN_EXPORT uint8_t l_Lean_Meta_Grind_Arith_Cutsat_assertOrHull___lam__0(uint8_t v_a_3782_, uint8_t v_lia_3783_, lean_object* v_x_3784_){
_start:
{
lean_object* v_ordered_3785_; 
v_ordered_3785_ = lean_ctor_get(v_x_3784_, 0);
if (lean_obj_tag(v_ordered_3785_) == 0)
{
return v_a_3782_;
}
else
{
return v_lia_3783_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Cutsat_assertOrHull___lam__0___boxed(lean_object* v_a_3786_, lean_object* v_lia_3787_, lean_object* v_x_3788_){
_start:
{
uint8_t v_a_81414__boxed_3789_; uint8_t v_lia_boxed_3790_; uint8_t v_res_3791_; lean_object* v_r_3792_; 
v_a_81414__boxed_3789_ = lean_unbox(v_a_3786_);
v_lia_boxed_3790_ = lean_unbox(v_lia_3787_);
v_res_3791_ = l_Lean_Meta_Grind_Arith_Cutsat_assertOrHull___lam__0(v_a_81414__boxed_3789_, v_lia_boxed_3790_, v_x_3788_);
lean_dec_ref(v_x_3788_);
v_r_3792_ = lean_box(v_res_3791_);
return v_r_3792_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Cutsat_assertOrHull___lam__1(lean_object* v_a_3793_, lean_object* v_e_3794_, lean_object* v___y_3795_, lean_object* v___y_3796_, lean_object* v___y_3797_, lean_object* v___y_3798_, lean_object* v___y_3799_, lean_object* v___y_3800_, lean_object* v___y_3801_, lean_object* v___y_3802_, lean_object* v___y_3803_, lean_object* v___y_3804_, lean_object* v___y_3805_, lean_object* v___y_3806_){
_start:
{
lean_object* v___x_3808_; 
v___x_3808_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_atomEntries(v_a_3793_, v_e_3794_, v___y_3797_, v___y_3798_, v___y_3799_, v___y_3800_, v___y_3801_, v___y_3802_, v___y_3803_, v___y_3804_, v___y_3805_, v___y_3806_);
return v___x_3808_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Cutsat_assertOrHull___lam__1___boxed(lean_object* v_a_3809_, lean_object* v_e_3810_, lean_object* v___y_3811_, lean_object* v___y_3812_, lean_object* v___y_3813_, lean_object* v___y_3814_, lean_object* v___y_3815_, lean_object* v___y_3816_, lean_object* v___y_3817_, lean_object* v___y_3818_, lean_object* v___y_3819_, lean_object* v___y_3820_, lean_object* v___y_3821_, lean_object* v___y_3822_, lean_object* v___y_3823_){
_start:
{
lean_object* v_res_3824_; 
v_res_3824_ = l_Lean_Meta_Grind_Arith_Cutsat_assertOrHull___lam__1(v_a_3809_, v_e_3810_, v___y_3811_, v___y_3812_, v___y_3813_, v___y_3814_, v___y_3815_, v___y_3816_, v___y_3817_, v___y_3818_, v___y_3819_, v___y_3820_, v___y_3821_, v___y_3822_);
lean_dec(v___y_3822_);
lean_dec_ref(v___y_3821_);
lean_dec(v___y_3820_);
lean_dec_ref(v___y_3819_);
lean_dec(v___y_3818_);
lean_dec_ref(v___y_3817_);
lean_dec(v___y_3816_);
lean_dec_ref(v___y_3815_);
lean_dec(v___y_3814_);
lean_dec(v___y_3813_);
lean_dec(v___y_3812_);
lean_dec(v___y_3811_);
return v_res_3824_;
}
}
LEAN_EXPORT lean_struct_u8_u8 l_panic___at___00Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__1_spec__2_spec__5___unboxed(lean_object* v_msg_3825_){
_start:
{
lean_object* v___x_3826_; lean_object* v___x_3827_; uint8_t v___f_3828_; uint8_t v___f_3829_; lean_struct_u8_u8 v___s_3830_; 
v___x_3826_ = l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_instInhabitedAdmission;
v___x_3827_ = lean_panic_fn_borrowed(v___x_3826_, v_msg_3825_);
v___f_3828_ = lean_ctor_get_uint8(v___x_3827_, 0);
v___f_3829_ = lean_ctor_get_uint8(v___x_3827_, 1);
lean_dec(v___x_3827_);
v___s_3830_.f0 = v___f_3828_;
v___s_3830_.f1 = v___f_3829_;
return v___s_3830_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__1_spec__2_spec__5(lean_object* v_msg_3831_){
_start:
{
lean_struct_u8_u8 v___r_3832_; uint8_t v___f_3833_; uint8_t v___f_3834_; lean_object* v___y_3835_; 
v___r_3832_ = l_panic___at___00Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__1_spec__2_spec__5___unboxed(v_msg_3831_);
v___f_3833_ = v___r_3832_.f0;
v___f_3834_ = v___r_3832_.f1;
v___y_3835_ = lean_alloc_ctor(0, 0, 2);
lean_ctor_set_uint8(v___y_3835_, 0, v___f_3833_);
lean_ctor_set_uint8(v___y_3835_, 1, v___f_3834_);
return v___y_3835_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__1_spec__2_spec__5___unboxed___boxed(lean_object* v_msg_3836_){
_start:
{
lean_struct_u8_u8 v_res_3837_; lean_object* v_r_3838_; 
v_res_3837_ = l_panic___at___00Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__1_spec__2_spec__5___unboxed(v_msg_3836_);
v_r_3838_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_r_3838_, 0, lean_box(v_res_3837_.f0));
lean_ctor_set(v_r_3838_, 1, lean_box(v_res_3837_.f1));
return v_r_3838_;
}
}
static lean_object* _init_l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__1_spec__2___closed__3(void){
_start:
{
lean_object* v___x_3842_; lean_object* v___x_3843_; lean_object* v___x_3844_; lean_object* v___x_3845_; lean_object* v___x_3846_; lean_object* v___x_3847_; 
v___x_3842_ = ((lean_object*)(l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__1_spec__2___closed__2));
v___x_3843_ = lean_unsigned_to_nat(11u);
v___x_3844_ = lean_unsigned_to_nat(163u);
v___x_3845_ = ((lean_object*)(l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__1_spec__2___closed__1));
v___x_3846_ = ((lean_object*)(l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__1_spec__2___closed__0));
v___x_3847_ = l_mkPanicMessageWithDecl(v___x_3846_, v___x_3845_, v___x_3844_, v___x_3843_, v___x_3842_);
return v___x_3847_;
}
}
LEAN_EXPORT lean_struct_u8_u8 l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__1_spec__2___unboxed(lean_object* v_a_3848_, lean_object* v_x_3849_){
_start:
{
if (lean_obj_tag(v_x_3849_) == 0)
{
lean_object* v___x_3850_; lean_struct_u8_u8 v___x_3851_; 
v___x_3850_ = lean_obj_once(&l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__1_spec__2___closed__3, &l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__1_spec__2___closed__3_once, _init_l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__1_spec__2___closed__3);
v___x_3851_ = l_panic___at___00Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__1_spec__2_spec__5___unboxed(v___x_3850_);
return v___x_3851_;
}
else
{
lean_object* v_key_3852_; lean_object* v_value_3853_; lean_object* v_tail_3854_; uint8_t v___x_3855_; 
v_key_3852_ = lean_ctor_get(v_x_3849_, 0);
v_value_3853_ = lean_ctor_get(v_x_3849_, 1);
v_tail_3854_ = lean_ctor_get(v_x_3849_, 2);
v___x_3855_ = l_Lean_ExprStructEq_beq(v_key_3852_, v_a_3848_);
if (v___x_3855_ == 0)
{
v_x_3849_ = v_tail_3854_;
goto _start;
}
else
{
uint8_t v___f_3857_; uint8_t v___f_3858_; lean_struct_u8_u8 v___s_3859_; 
v___f_3857_ = lean_ctor_get_uint8(v_value_3853_, 0);
v___f_3858_ = lean_ctor_get_uint8(v_value_3853_, 1);
v___s_3859_.f0 = v___f_3857_;
v___s_3859_.f1 = v___f_3858_;
return v___s_3859_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__1_spec__2(lean_object* v_a_3860_, lean_object* v_x_3861_){
_start:
{
lean_struct_u8_u8 v___r_3862_; uint8_t v___f_3863_; uint8_t v___f_3864_; lean_object* v___y_3865_; 
v___r_3862_ = l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__1_spec__2___unboxed(v_a_3860_, v_x_3861_);
v___f_3863_ = v___r_3862_.f0;
v___f_3864_ = v___r_3862_.f1;
v___y_3865_ = lean_alloc_ctor(0, 0, 2);
lean_ctor_set_uint8(v___y_3865_, 0, v___f_3863_);
lean_ctor_set_uint8(v___y_3865_, 1, v___f_3864_);
return v___y_3865_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__1_spec__2___unboxed___boxed(lean_object* v_a_3866_, lean_object* v_x_3867_){
_start:
{
lean_struct_u8_u8 v_res_3868_; lean_object* v_r_3869_; 
v_res_3868_ = l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__1_spec__2___unboxed(v_a_3866_, v_x_3867_);
lean_dec(v_x_3867_);
lean_dec_ref(v_a_3866_);
v_r_3869_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_r_3869_, 0, lean_box(v_res_3868_.f0));
lean_ctor_set(v_r_3869_, 1, lean_box(v_res_3868_.f1));
return v_r_3869_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__1_spec__2___boxed(lean_object* v_a_3870_, lean_object* v_x_3871_){
_start:
{
lean_object* v_res_3872_; 
v_res_3872_ = l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__1_spec__2(v_a_3870_, v_x_3871_);
lean_dec(v_x_3871_);
lean_dec_ref(v_a_3870_);
return v_res_3872_;
}
}
LEAN_EXPORT lean_struct_u8_u8 l_Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__1___unboxed(lean_object* v_m_3873_, lean_object* v_a_3874_){
_start:
{
lean_object* v_buckets_3875_; lean_object* v___x_3876_; uint64_t v___x_3877_; uint64_t v___x_3878_; uint64_t v___x_3879_; uint64_t v_fold_3880_; uint64_t v___x_3881_; uint64_t v___x_3882_; uint64_t v___x_3883_; size_t v___x_3884_; size_t v___x_3885_; size_t v___x_3886_; size_t v___x_3887_; size_t v___x_3888_; lean_object* v___x_3889_; lean_struct_u8_u8 v___x_3890_; 
v_buckets_3875_ = lean_ctor_get(v_m_3873_, 1);
v___x_3876_ = lean_array_get_size(v_buckets_3875_);
v___x_3877_ = l_Lean_ExprStructEq_hash(v_a_3874_);
v___x_3878_ = 32ULL;
v___x_3879_ = lean_uint64_shift_right(v___x_3877_, v___x_3878_);
v_fold_3880_ = lean_uint64_xor(v___x_3877_, v___x_3879_);
v___x_3881_ = 16ULL;
v___x_3882_ = lean_uint64_shift_right(v_fold_3880_, v___x_3881_);
v___x_3883_ = lean_uint64_xor(v_fold_3880_, v___x_3882_);
v___x_3884_ = lean_uint64_to_usize(v___x_3883_);
v___x_3885_ = lean_usize_of_nat(v___x_3876_);
v___x_3886_ = ((size_t)1ULL);
v___x_3887_ = lean_usize_sub(v___x_3885_, v___x_3886_);
v___x_3888_ = lean_usize_land(v___x_3884_, v___x_3887_);
v___x_3889_ = lean_array_uget_borrowed(v_buckets_3875_, v___x_3888_);
v___x_3890_ = l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__1_spec__2___unboxed(v_a_3874_, v___x_3889_);
return v___x_3890_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__1(lean_object* v_m_3891_, lean_object* v_a_3892_){
_start:
{
lean_struct_u8_u8 v___r_3893_; uint8_t v___f_3894_; uint8_t v___f_3895_; lean_object* v___y_3896_; 
v___r_3893_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__1___unboxed(v_m_3891_, v_a_3892_);
v___f_3894_ = v___r_3893_.f0;
v___f_3895_ = v___r_3893_.f1;
v___y_3896_ = lean_alloc_ctor(0, 0, 2);
lean_ctor_set_uint8(v___y_3896_, 0, v___f_3894_);
lean_ctor_set_uint8(v___y_3896_, 1, v___f_3895_);
return v___y_3896_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__1___unboxed___boxed(lean_object* v_m_3897_, lean_object* v_a_3898_){
_start:
{
lean_struct_u8_u8 v_res_3899_; lean_object* v_r_3900_; 
v_res_3899_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__1___unboxed(v_m_3897_, v_a_3898_);
lean_dec_ref(v_a_3898_);
lean_dec_ref(v_m_3897_);
v_r_3900_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_r_3900_, 0, lean_box(v_res_3899_.f0));
lean_ctor_set(v_r_3900_, 1, lean_box(v_res_3899_.f1));
return v_r_3900_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__1___boxed(lean_object* v_m_3901_, lean_object* v_a_3902_){
_start:
{
lean_object* v_res_3903_; 
v_res_3903_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__1(v_m_3901_, v_a_3902_);
lean_dec_ref(v_a_3902_);
lean_dec_ref(v_m_3901_);
return v_res_3903_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0___redArg___lam__2(lean_object* v_val_3904_, lean_object* v_empty_3905_, lean_object* v_c_3906_){
_start:
{
lean_struct_u8_u8 v___x_3907_; uint8_t v_conjunct_3908_; uint8_t v___x_3909_; uint8_t v___x_3910_; 
v___x_3907_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__1___unboxed(v_val_3904_, v_c_3906_);
v_conjunct_3908_ = v___x_3907_.f1;
v___x_3909_ = 0;
v___x_3910_ = l_Lean_instBEqLBool_beq(v_conjunct_3908_, v___x_3909_);
if (v___x_3910_ == 0)
{
lean_object* v___x_3911_; 
lean_dec(v_empty_3905_);
v___x_3911_ = lean_box(0);
return v___x_3911_;
}
else
{
lean_object* v___x_3912_; 
v___x_3912_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3912_, 0, v_empty_3905_);
return v___x_3912_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0___redArg___lam__2___boxed(lean_object* v_val_3913_, lean_object* v_empty_3914_, lean_object* v_c_3915_){
_start:
{
lean_object* v_res_3916_; 
v_res_3916_ = l_Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0___redArg___lam__2(v_val_3913_, v_empty_3914_, v_c_3915_);
lean_dec_ref(v_c_3915_);
lean_dec_ref(v_val_3913_);
return v_res_3916_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__0___lam__0(lean_object* v_val_3917_, lean_object* v_sub_3918_){
_start:
{
lean_object* v___x_3919_; 
v___x_3919_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0_spec__2___redArg(v_val_3917_, v_sub_3918_);
if (lean_obj_tag(v___x_3919_) == 0)
{
uint8_t v___x_3920_; 
v___x_3920_ = 0;
return v___x_3920_;
}
else
{
lean_object* v_val_3921_; uint8_t v_supported_3922_; 
v_val_3921_ = lean_ctor_get(v___x_3919_, 0);
lean_inc(v_val_3921_);
lean_dec_ref_known(v___x_3919_, 1);
v_supported_3922_ = lean_ctor_get_uint8(v_val_3921_, 0);
lean_dec(v_val_3921_);
return v_supported_3922_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__0___lam__0___boxed(lean_object* v_val_3923_, lean_object* v_sub_3924_){
_start:
{
uint8_t v_res_3925_; lean_object* v_r_3926_; 
v_res_3925_ = l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__0___lam__0(v_val_3923_, v_sub_3924_);
lean_dec_ref(v_sub_3924_);
lean_dec_ref(v_val_3923_);
v_r_3926_ = lean_box(v_res_3925_);
return v_r_3926_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__0(lean_object* v_canContribute_3927_, lean_object* v_admitConjunct_3928_, lean_object* v_e_3929_, lean_object* v_a_3930_, lean_object* v___y_3931_, lean_object* v___y_3932_, lean_object* v___y_3933_, lean_object* v___y_3934_, lean_object* v___y_3935_, lean_object* v___y_3936_, lean_object* v___y_3937_, lean_object* v___y_3938_, lean_object* v___y_3939_, lean_object* v___y_3940_, lean_object* v___y_3941_, lean_object* v___y_3942_){
_start:
{
uint8_t v_supported_3945_; lean_object* v___y_3946_; lean_object* v___x_3953_; lean_object* v___x_3954_; 
v___x_3953_ = lean_st_ref_get(v_a_3930_);
v___x_3954_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0_spec__2___redArg(v___x_3953_, v_e_3929_);
lean_dec(v___x_3953_);
if (lean_obj_tag(v___x_3954_) == 1)
{
lean_object* v_val_3955_; lean_object* v___x_3957_; uint8_t v_isShared_3958_; uint8_t v_isSharedCheck_3962_; 
lean_dec_ref(v_e_3929_);
lean_dec_ref(v_admitConjunct_3928_);
lean_dec_ref(v_canContribute_3927_);
v_val_3955_ = lean_ctor_get(v___x_3954_, 0);
v_isSharedCheck_3962_ = !lean_is_exclusive(v___x_3954_);
if (v_isSharedCheck_3962_ == 0)
{
v___x_3957_ = v___x_3954_;
v_isShared_3958_ = v_isSharedCheck_3962_;
goto v_resetjp_3956_;
}
else
{
lean_inc(v_val_3955_);
lean_dec(v___x_3954_);
v___x_3957_ = lean_box(0);
v_isShared_3958_ = v_isSharedCheck_3962_;
goto v_resetjp_3956_;
}
v_resetjp_3956_:
{
lean_object* v___x_3960_; 
if (v_isShared_3958_ == 0)
{
lean_ctor_set_tag(v___x_3957_, 0);
v___x_3960_ = v___x_3957_;
goto v_reusejp_3959_;
}
else
{
lean_object* v_reuseFailAlloc_3961_; 
v_reuseFailAlloc_3961_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3961_, 0, v_val_3955_);
v___x_3960_ = v_reuseFailAlloc_3961_;
goto v_reusejp_3959_;
}
v_reusejp_3959_:
{
return v___x_3960_;
}
}
}
else
{
lean_object* v___y_3964_; lean_object* v___x_3967_; uint8_t v___x_3968_; 
lean_dec(v___x_3954_);
v___x_3967_ = l_Lean_Expr_cleanupAnnotations(v_e_3929_);
v___x_3968_ = l_Lean_Expr_isApp(v___x_3967_);
if (v___x_3968_ == 0)
{
lean_dec_ref(v___x_3967_);
lean_dec_ref(v_admitConjunct_3928_);
v___y_3964_ = v_a_3930_;
goto v___jp_3963_;
}
else
{
lean_object* v___x_3969_; uint8_t v___x_3970_; 
v___x_3969_ = l_Lean_Expr_appFnCleanup___redArg(v___x_3967_);
v___x_3970_ = l_Lean_Expr_isApp(v___x_3969_);
if (v___x_3970_ == 0)
{
lean_dec_ref(v___x_3969_);
lean_dec_ref(v___x_3967_);
lean_dec_ref(v_admitConjunct_3928_);
v___y_3964_ = v_a_3930_;
goto v___jp_3963_;
}
else
{
lean_object* v_arg_3971_; lean_object* v_arg_3972_; lean_object* v___x_3973_; lean_object* v___x_3974_; uint8_t v___x_3975_; 
v_arg_3971_ = lean_ctor_get(v___x_3967_, 1);
lean_inc_ref(v_arg_3971_);
lean_dec_ref(v___x_3967_);
v_arg_3972_ = lean_ctor_get(v___x_3969_, 1);
lean_inc_ref(v_arg_3972_);
v___x_3973_ = l_Lean_Expr_appFnCleanup___redArg(v___x_3969_);
lean_dec_ref(v___x_3969_);
v___x_3974_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0___redArg___closed__1));
v___x_3975_ = l_Lean_Expr_isConstOf(v___x_3973_, v___x_3974_);
if (v___x_3975_ == 0)
{
lean_object* v___x_3976_; uint8_t v___x_3977_; 
v___x_3976_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0___redArg___closed__3));
v___x_3977_ = l_Lean_Expr_isConstOf(v___x_3973_, v___x_3976_);
lean_dec_ref(v___x_3973_);
if (v___x_3977_ == 0)
{
lean_dec_ref(v_arg_3972_);
lean_dec_ref(v_arg_3971_);
lean_dec_ref(v_admitConjunct_3928_);
v___y_3964_ = v_a_3930_;
goto v___jp_3963_;
}
else
{
lean_object* v___x_3978_; 
lean_inc_ref(v_admitConjunct_3928_);
lean_inc_ref(v_canContribute_3927_);
v___x_3978_ = l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__0___lam__1(v_canContribute_3927_, v_admitConjunct_3928_, v_arg_3972_, v_a_3930_, v___y_3931_, v___y_3932_, v___y_3933_, v___y_3934_, v___y_3935_, v___y_3936_, v___y_3937_, v___y_3938_, v___y_3939_, v___y_3940_, v___y_3941_, v___y_3942_);
if (lean_obj_tag(v___x_3978_) == 0)
{
lean_object* v_a_3979_; lean_object* v___x_3980_; 
v_a_3979_ = lean_ctor_get(v___x_3978_, 0);
lean_inc(v_a_3979_);
lean_dec_ref_known(v___x_3978_, 1);
v___x_3980_ = l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__0___lam__1(v_canContribute_3927_, v_admitConjunct_3928_, v_arg_3971_, v_a_3930_, v___y_3931_, v___y_3932_, v___y_3933_, v___y_3934_, v___y_3935_, v___y_3936_, v___y_3937_, v___y_3938_, v___y_3939_, v___y_3940_, v___y_3941_, v___y_3942_);
if (lean_obj_tag(v___x_3980_) == 0)
{
uint8_t v___x_3981_; 
v___x_3981_ = lean_unbox(v_a_3979_);
if (v___x_3981_ == 0)
{
lean_object* v_a_3982_; uint8_t v___x_3983_; 
lean_dec(v_a_3979_);
v_a_3982_ = lean_ctor_get(v___x_3980_, 0);
lean_inc(v_a_3982_);
lean_dec_ref_known(v___x_3980_, 1);
v___x_3983_ = lean_unbox(v_a_3982_);
lean_dec(v_a_3982_);
v_supported_3945_ = v___x_3983_;
v___y_3946_ = v_a_3930_;
goto v___jp_3944_;
}
else
{
uint8_t v___x_3984_; 
lean_dec_ref_known(v___x_3980_, 1);
v___x_3984_ = lean_unbox(v_a_3979_);
lean_dec(v_a_3979_);
v_supported_3945_ = v___x_3984_;
v___y_3946_ = v_a_3930_;
goto v___jp_3944_;
}
}
else
{
lean_object* v_a_3985_; lean_object* v___x_3987_; uint8_t v_isShared_3988_; uint8_t v_isSharedCheck_3992_; 
lean_dec(v_a_3979_);
lean_dec_ref(v_e_3929_);
v_a_3985_ = lean_ctor_get(v___x_3980_, 0);
v_isSharedCheck_3992_ = !lean_is_exclusive(v___x_3980_);
if (v_isSharedCheck_3992_ == 0)
{
v___x_3987_ = v___x_3980_;
v_isShared_3988_ = v_isSharedCheck_3992_;
goto v_resetjp_3986_;
}
else
{
lean_inc(v_a_3985_);
lean_dec(v___x_3980_);
v___x_3987_ = lean_box(0);
v_isShared_3988_ = v_isSharedCheck_3992_;
goto v_resetjp_3986_;
}
v_resetjp_3986_:
{
lean_object* v___x_3990_; 
if (v_isShared_3988_ == 0)
{
v___x_3990_ = v___x_3987_;
goto v_reusejp_3989_;
}
else
{
lean_object* v_reuseFailAlloc_3991_; 
v_reuseFailAlloc_3991_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3991_, 0, v_a_3985_);
v___x_3990_ = v_reuseFailAlloc_3991_;
goto v_reusejp_3989_;
}
v_reusejp_3989_:
{
return v___x_3990_;
}
}
}
}
else
{
lean_object* v_a_3993_; lean_object* v___x_3995_; uint8_t v_isShared_3996_; uint8_t v_isSharedCheck_4000_; 
lean_dec_ref(v_arg_3971_);
lean_dec_ref(v_e_3929_);
lean_dec_ref(v_admitConjunct_3928_);
lean_dec_ref(v_canContribute_3927_);
v_a_3993_ = lean_ctor_get(v___x_3978_, 0);
v_isSharedCheck_4000_ = !lean_is_exclusive(v___x_3978_);
if (v_isSharedCheck_4000_ == 0)
{
v___x_3995_ = v___x_3978_;
v_isShared_3996_ = v_isSharedCheck_4000_;
goto v_resetjp_3994_;
}
else
{
lean_inc(v_a_3993_);
lean_dec(v___x_3978_);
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
}
else
{
lean_object* v_fst_4002_; lean_object* v_snd_4003_; uint32_t v___x_4010_; uint32_t v___x_4011_; uint8_t v___x_4012_; 
lean_dec_ref(v___x_3973_);
v___x_4010_ = l_Lean_Expr_approxDepth(v_arg_3972_);
v___x_4011_ = l_Lean_Expr_approxDepth(v_arg_3971_);
v___x_4012_ = lean_uint32_dec_le(v___x_4010_, v___x_4011_);
if (v___x_4012_ == 0)
{
v_fst_4002_ = v_arg_3971_;
v_snd_4003_ = v_arg_3972_;
goto v___jp_4001_;
}
else
{
v_fst_4002_ = v_arg_3972_;
v_snd_4003_ = v_arg_3971_;
goto v___jp_4001_;
}
v___jp_4001_:
{
lean_object* v___x_4004_; 
lean_inc_ref(v_admitConjunct_3928_);
lean_inc_ref(v_canContribute_3927_);
v___x_4004_ = l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__0(v_canContribute_3927_, v_admitConjunct_3928_, v_fst_4002_, v_a_3930_, v___y_3931_, v___y_3932_, v___y_3933_, v___y_3934_, v___y_3935_, v___y_3936_, v___y_3937_, v___y_3938_, v___y_3939_, v___y_3940_, v___y_3941_, v___y_3942_);
if (lean_obj_tag(v___x_4004_) == 0)
{
lean_object* v_a_4005_; uint8_t v_supported_4006_; 
v_a_4005_ = lean_ctor_get(v___x_4004_, 0);
lean_inc(v_a_4005_);
lean_dec_ref_known(v___x_4004_, 1);
v_supported_4006_ = lean_ctor_get_uint8(v_a_4005_, 0);
lean_dec(v_a_4005_);
if (v_supported_4006_ == 0)
{
lean_dec_ref(v_snd_4003_);
lean_dec_ref(v_admitConjunct_3928_);
lean_dec_ref(v_canContribute_3927_);
v_supported_3945_ = v_supported_4006_;
v___y_3946_ = v_a_3930_;
goto v___jp_3944_;
}
else
{
lean_object* v___x_4007_; 
v___x_4007_ = l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__0(v_canContribute_3927_, v_admitConjunct_3928_, v_snd_4003_, v_a_3930_, v___y_3931_, v___y_3932_, v___y_3933_, v___y_3934_, v___y_3935_, v___y_3936_, v___y_3937_, v___y_3938_, v___y_3939_, v___y_3940_, v___y_3941_, v___y_3942_);
if (lean_obj_tag(v___x_4007_) == 0)
{
lean_object* v_a_4008_; uint8_t v_supported_4009_; 
v_a_4008_ = lean_ctor_get(v___x_4007_, 0);
lean_inc(v_a_4008_);
lean_dec_ref_known(v___x_4007_, 1);
v_supported_4009_ = lean_ctor_get_uint8(v_a_4008_, 0);
lean_dec(v_a_4008_);
v_supported_3945_ = v_supported_4009_;
v___y_3946_ = v_a_3930_;
goto v___jp_3944_;
}
else
{
lean_dec_ref(v_e_3929_);
return v___x_4007_;
}
}
}
else
{
lean_dec_ref(v_snd_4003_);
lean_dec_ref(v_e_3929_);
lean_dec_ref(v_admitConjunct_3928_);
lean_dec_ref(v_canContribute_3927_);
return v___x_4004_;
}
}
}
}
}
v___jp_3963_:
{
lean_object* v___x_3965_; uint8_t v___x_3966_; 
lean_inc_ref(v_e_3929_);
v___x_3965_ = lean_apply_1(v_canContribute_3927_, v_e_3929_);
v___x_3966_ = lean_unbox(v___x_3965_);
v_supported_3945_ = v___x_3966_;
v___y_3946_ = v___y_3964_;
goto v___jp_3944_;
}
}
v___jp_3944_:
{
uint8_t v___x_3947_; lean_object* v___x_3948_; lean_object* v___x_3949_; lean_object* v___x_3950_; lean_object* v___x_3951_; lean_object* v___x_3952_; 
v___x_3947_ = 2;
v___x_3948_ = lean_alloc_ctor(0, 0, 2);
lean_ctor_set_uint8(v___x_3948_, 0, v_supported_3945_);
lean_ctor_set_uint8(v___x_3948_, 1, v___x_3947_);
v___x_3949_ = lean_st_ref_take(v___y_3946_);
lean_inc_ref(v___x_3948_);
v___x_3950_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0_spec__1___redArg(v___x_3949_, v_e_3929_, v___x_3948_);
v___x_3951_ = lean_st_ref_put(v___y_3946_, v___x_3950_);
v___x_3952_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3952_, 0, v___x_3948_);
return v___x_3952_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__0___lam__1(lean_object* v_canContribute_4013_, lean_object* v_admitConjunct_4014_, lean_object* v_c_4015_, lean_object* v___y_4016_, lean_object* v___y_4017_, lean_object* v___y_4018_, lean_object* v___y_4019_, lean_object* v___y_4020_, lean_object* v___y_4021_, lean_object* v___y_4022_, lean_object* v___y_4023_, lean_object* v___y_4024_, lean_object* v___y_4025_, lean_object* v___y_4026_, lean_object* v___y_4027_, lean_object* v___y_4028_){
_start:
{
lean_object* v___x_4030_; 
lean_inc_ref(v_c_4015_);
lean_inc_ref(v_admitConjunct_4014_);
v___x_4030_ = l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__0(v_canContribute_4013_, v_admitConjunct_4014_, v_c_4015_, v___y_4016_, v___y_4017_, v___y_4018_, v___y_4019_, v___y_4020_, v___y_4021_, v___y_4022_, v___y_4023_, v___y_4024_, v___y_4025_, v___y_4026_, v___y_4027_, v___y_4028_);
if (lean_obj_tag(v___x_4030_) == 0)
{
lean_object* v_a_4031_; lean_object* v___x_4033_; uint8_t v_isShared_4034_; uint8_t v_isSharedCheck_4073_; 
v_a_4031_ = lean_ctor_get(v___x_4030_, 0);
v_isSharedCheck_4073_ = !lean_is_exclusive(v___x_4030_);
if (v_isSharedCheck_4073_ == 0)
{
v___x_4033_ = v___x_4030_;
v_isShared_4034_ = v_isSharedCheck_4073_;
goto v_resetjp_4032_;
}
else
{
lean_inc(v_a_4031_);
lean_dec(v___x_4030_);
v___x_4033_ = lean_box(0);
v_isShared_4034_ = v_isSharedCheck_4073_;
goto v_resetjp_4032_;
}
v_resetjp_4032_:
{
uint8_t v_supported_4035_; 
v_supported_4035_ = lean_ctor_get_uint8(v_a_4031_, 0);
if (v_supported_4035_ == 0)
{
lean_object* v___x_4036_; lean_object* v___x_4038_; 
lean_dec(v_a_4031_);
lean_dec_ref(v_c_4015_);
lean_dec_ref(v_admitConjunct_4014_);
v___x_4036_ = lean_box(v_supported_4035_);
if (v_isShared_4034_ == 0)
{
lean_ctor_set(v___x_4033_, 0, v___x_4036_);
v___x_4038_ = v___x_4033_;
goto v_reusejp_4037_;
}
else
{
lean_object* v_reuseFailAlloc_4039_; 
v_reuseFailAlloc_4039_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4039_, 0, v___x_4036_);
v___x_4038_ = v_reuseFailAlloc_4039_;
goto v_reusejp_4037_;
}
v_reusejp_4037_:
{
return v___x_4038_;
}
}
else
{
uint8_t v_conjunct_4040_; lean_object* v___x_4042_; uint8_t v_isShared_4043_; uint8_t v_isSharedCheck_4072_; 
v_conjunct_4040_ = lean_ctor_get_uint8(v_a_4031_, 1);
v_isSharedCheck_4072_ = !lean_is_exclusive(v_a_4031_);
if (v_isSharedCheck_4072_ == 0)
{
v___x_4042_ = v_a_4031_;
v_isShared_4043_ = v_isSharedCheck_4072_;
goto v_resetjp_4041_;
}
else
{
lean_dec(v_a_4031_);
v___x_4042_ = lean_box(0);
v_isShared_4043_ = v_isSharedCheck_4072_;
goto v_resetjp_4041_;
}
v_resetjp_4041_:
{
switch(v_conjunct_4040_)
{
case 0:
{
uint8_t v___x_4044_; lean_object* v___x_4045_; lean_object* v___x_4047_; 
lean_del_object(v___x_4042_);
lean_dec_ref(v_c_4015_);
lean_dec_ref(v_admitConjunct_4014_);
v___x_4044_ = 0;
v___x_4045_ = lean_box(v___x_4044_);
if (v_isShared_4034_ == 0)
{
lean_ctor_set(v___x_4033_, 0, v___x_4045_);
v___x_4047_ = v___x_4033_;
goto v_reusejp_4046_;
}
else
{
lean_object* v_reuseFailAlloc_4048_; 
v_reuseFailAlloc_4048_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4048_, 0, v___x_4045_);
v___x_4047_ = v_reuseFailAlloc_4048_;
goto v_reusejp_4046_;
}
v_reusejp_4046_:
{
return v___x_4047_;
}
}
case 1:
{
lean_object* v___x_4049_; lean_object* v___x_4051_; 
lean_del_object(v___x_4042_);
lean_dec_ref(v_c_4015_);
lean_dec_ref(v_admitConjunct_4014_);
v___x_4049_ = lean_box(v_supported_4035_);
if (v_isShared_4034_ == 0)
{
lean_ctor_set(v___x_4033_, 0, v___x_4049_);
v___x_4051_ = v___x_4033_;
goto v_reusejp_4050_;
}
else
{
lean_object* v_reuseFailAlloc_4052_; 
v_reuseFailAlloc_4052_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4052_, 0, v___x_4049_);
v___x_4051_ = v_reuseFailAlloc_4052_;
goto v_reusejp_4050_;
}
v_reusejp_4050_:
{
return v___x_4051_;
}
}
default: 
{
lean_object* v___x_4053_; lean_object* v___f_4054_; lean_object* v___x_4055_; 
lean_del_object(v___x_4033_);
v___x_4053_ = lean_st_ref_get(v___y_4016_);
v___f_4054_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__0___lam__0___boxed), 2, 1);
lean_closure_set(v___f_4054_, 0, v___x_4053_);
lean_inc(v___y_4028_);
lean_inc_ref(v___y_4027_);
lean_inc(v___y_4026_);
lean_inc_ref(v___y_4025_);
lean_inc(v___y_4024_);
lean_inc_ref(v___y_4023_);
lean_inc(v___y_4022_);
lean_inc_ref(v___y_4021_);
lean_inc(v___y_4020_);
lean_inc(v___y_4019_);
lean_inc(v___y_4018_);
lean_inc(v___y_4017_);
lean_inc_ref(v_c_4015_);
v___x_4055_ = lean_apply_15(v_admitConjunct_4014_, v_c_4015_, v___f_4054_, v___y_4017_, v___y_4018_, v___y_4019_, v___y_4020_, v___y_4021_, v___y_4022_, v___y_4023_, v___y_4024_, v___y_4025_, v___y_4026_, v___y_4027_, v___y_4028_, lean_box(0));
if (lean_obj_tag(v___x_4055_) == 0)
{
lean_object* v_a_4056_; lean_object* v___x_4058_; uint8_t v_isShared_4059_; uint8_t v_isSharedCheck_4071_; 
v_a_4056_ = lean_ctor_get(v___x_4055_, 0);
v_isSharedCheck_4071_ = !lean_is_exclusive(v___x_4055_);
if (v_isSharedCheck_4071_ == 0)
{
v___x_4058_ = v___x_4055_;
v_isShared_4059_ = v_isSharedCheck_4071_;
goto v_resetjp_4057_;
}
else
{
lean_inc(v_a_4056_);
lean_dec(v___x_4055_);
v___x_4058_ = lean_box(0);
v_isShared_4059_ = v_isSharedCheck_4071_;
goto v_resetjp_4057_;
}
v_resetjp_4057_:
{
lean_object* v___x_4060_; uint8_t v___x_4061_; uint8_t v___x_4062_; lean_object* v___x_4064_; 
v___x_4060_ = lean_st_ref_take(v___y_4016_);
v___x_4061_ = lean_unbox(v_a_4056_);
v___x_4062_ = l_Lean_Bool_toLBool(v___x_4061_);
if (v_isShared_4043_ == 0)
{
v___x_4064_ = v___x_4042_;
goto v_reusejp_4063_;
}
else
{
lean_object* v_reuseFailAlloc_4070_; 
v_reuseFailAlloc_4070_ = lean_alloc_ctor(0, 0, 2);
lean_ctor_set_uint8(v_reuseFailAlloc_4070_, 0, v_supported_4035_);
v___x_4064_ = v_reuseFailAlloc_4070_;
goto v_reusejp_4063_;
}
v_reusejp_4063_:
{
lean_object* v___x_4065_; lean_object* v___x_4066_; lean_object* v___x_4068_; 
lean_ctor_set_uint8(v___x_4064_, 1, v___x_4062_);
v___x_4065_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0_spec__1___redArg(v___x_4060_, v_c_4015_, v___x_4064_);
v___x_4066_ = lean_st_ref_put(v___y_4016_, v___x_4065_);
if (v_isShared_4059_ == 0)
{
v___x_4068_ = v___x_4058_;
goto v_reusejp_4067_;
}
else
{
lean_object* v_reuseFailAlloc_4069_; 
v_reuseFailAlloc_4069_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4069_, 0, v_a_4056_);
v___x_4068_ = v_reuseFailAlloc_4069_;
goto v_reusejp_4067_;
}
v_reusejp_4067_:
{
return v___x_4068_;
}
}
}
}
else
{
lean_del_object(v___x_4042_);
lean_dec_ref(v_c_4015_);
return v___x_4055_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_4074_; lean_object* v___x_4076_; uint8_t v_isShared_4077_; uint8_t v_isSharedCheck_4081_; 
lean_dec_ref(v_c_4015_);
lean_dec_ref(v_admitConjunct_4014_);
v_a_4074_ = lean_ctor_get(v___x_4030_, 0);
v_isSharedCheck_4081_ = !lean_is_exclusive(v___x_4030_);
if (v_isSharedCheck_4081_ == 0)
{
v___x_4076_ = v___x_4030_;
v_isShared_4077_ = v_isSharedCheck_4081_;
goto v_resetjp_4075_;
}
else
{
lean_inc(v_a_4074_);
lean_dec(v___x_4030_);
v___x_4076_ = lean_box(0);
v_isShared_4077_ = v_isSharedCheck_4081_;
goto v_resetjp_4075_;
}
v_resetjp_4075_:
{
lean_object* v___x_4079_; 
if (v_isShared_4077_ == 0)
{
v___x_4079_ = v___x_4076_;
goto v_reusejp_4078_;
}
else
{
lean_object* v_reuseFailAlloc_4080_; 
v_reuseFailAlloc_4080_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4080_, 0, v_a_4074_);
v___x_4079_ = v_reuseFailAlloc_4080_;
goto v_reusejp_4078_;
}
v_reusejp_4078_:
{
return v___x_4079_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__0___lam__1___boxed(lean_object** _args){
lean_object* v_canContribute_4082_ = _args[0];
lean_object* v_admitConjunct_4083_ = _args[1];
lean_object* v_c_4084_ = _args[2];
lean_object* v___y_4085_ = _args[3];
lean_object* v___y_4086_ = _args[4];
lean_object* v___y_4087_ = _args[5];
lean_object* v___y_4088_ = _args[6];
lean_object* v___y_4089_ = _args[7];
lean_object* v___y_4090_ = _args[8];
lean_object* v___y_4091_ = _args[9];
lean_object* v___y_4092_ = _args[10];
lean_object* v___y_4093_ = _args[11];
lean_object* v___y_4094_ = _args[12];
lean_object* v___y_4095_ = _args[13];
lean_object* v___y_4096_ = _args[14];
lean_object* v___y_4097_ = _args[15];
lean_object* v___y_4098_ = _args[16];
_start:
{
lean_object* v_res_4099_; 
v_res_4099_ = l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__0___lam__1(v_canContribute_4082_, v_admitConjunct_4083_, v_c_4084_, v___y_4085_, v___y_4086_, v___y_4087_, v___y_4088_, v___y_4089_, v___y_4090_, v___y_4091_, v___y_4092_, v___y_4093_, v___y_4094_, v___y_4095_, v___y_4096_, v___y_4097_);
lean_dec(v___y_4097_);
lean_dec_ref(v___y_4096_);
lean_dec(v___y_4095_);
lean_dec_ref(v___y_4094_);
lean_dec(v___y_4093_);
lean_dec_ref(v___y_4092_);
lean_dec(v___y_4091_);
lean_dec_ref(v___y_4090_);
lean_dec(v___y_4089_);
lean_dec(v___y_4088_);
lean_dec(v___y_4087_);
lean_dec(v___y_4086_);
lean_dec(v___y_4085_);
return v_res_4099_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__0___boxed(lean_object** _args){
lean_object* v_canContribute_4100_ = _args[0];
lean_object* v_admitConjunct_4101_ = _args[1];
lean_object* v_e_4102_ = _args[2];
lean_object* v_a_4103_ = _args[3];
lean_object* v___y_4104_ = _args[4];
lean_object* v___y_4105_ = _args[5];
lean_object* v___y_4106_ = _args[6];
lean_object* v___y_4107_ = _args[7];
lean_object* v___y_4108_ = _args[8];
lean_object* v___y_4109_ = _args[9];
lean_object* v___y_4110_ = _args[10];
lean_object* v___y_4111_ = _args[11];
lean_object* v___y_4112_ = _args[12];
lean_object* v___y_4113_ = _args[13];
lean_object* v___y_4114_ = _args[14];
lean_object* v___y_4115_ = _args[15];
lean_object* v___y_4116_ = _args[16];
_start:
{
lean_object* v_res_4117_; 
v_res_4117_ = l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__0(v_canContribute_4100_, v_admitConjunct_4101_, v_e_4102_, v_a_4103_, v___y_4104_, v___y_4105_, v___y_4106_, v___y_4107_, v___y_4108_, v___y_4109_, v___y_4110_, v___y_4111_, v___y_4112_, v___y_4113_, v___y_4114_, v___y_4115_);
lean_dec(v___y_4115_);
lean_dec_ref(v___y_4114_);
lean_dec(v___y_4113_);
lean_dec_ref(v___y_4112_);
lean_dec(v___y_4111_);
lean_dec_ref(v___y_4110_);
lean_dec(v___y_4109_);
lean_dec_ref(v___y_4108_);
lean_dec(v___y_4107_);
lean_dec(v___y_4106_);
lean_dec(v___y_4105_);
lean_dec(v___y_4104_);
lean_dec(v_a_4103_);
return v_res_4117_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0___redArg___lam__1(lean_object* v_val_4118_, lean_object* v_empty_4119_, lean_object* v_c_4120_){
_start:
{
lean_struct_u8_u8 v___x_4121_; uint8_t v_supported_4122_; 
v___x_4121_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__1___unboxed(v_val_4118_, v_c_4120_);
v_supported_4122_ = v___x_4121_.f0;
if (v_supported_4122_ == 0)
{
lean_object* v___x_4123_; 
v___x_4123_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4123_, 0, v_empty_4119_);
return v___x_4123_;
}
else
{
lean_object* v___x_4124_; 
lean_dec(v_empty_4119_);
v___x_4124_ = lean_box(0);
return v___x_4124_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0___redArg___lam__1___boxed(lean_object* v_val_4125_, lean_object* v_empty_4126_, lean_object* v_c_4127_){
_start:
{
lean_object* v_res_4128_; 
v_res_4128_ = l_Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0___redArg___lam__1(v_val_4125_, v_empty_4126_, v_c_4127_);
lean_dec_ref(v_c_4127_);
lean_dec_ref(v_val_4125_);
return v_res_4128_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__2___redArg(lean_object* v_atom_4129_, lean_object* v_and_4130_, lean_object* v_or_4131_, lean_object* v_skip_x3f_4132_, lean_object* v_skipConjunct_x3f_4133_, lean_object* v_finishOr_x3f_4134_, lean_object* v_e_4135_, lean_object* v_a_4136_, lean_object* v___y_4137_, lean_object* v___y_4138_, lean_object* v___y_4139_, lean_object* v___y_4140_, lean_object* v___y_4141_, lean_object* v___y_4142_, lean_object* v___y_4143_, lean_object* v___y_4144_, lean_object* v___y_4145_, lean_object* v___y_4146_, lean_object* v___y_4147_, lean_object* v___y_4148_){
_start:
{
lean_object* v_a_4151_; lean_object* v___x_4156_; lean_object* v___x_4157_; 
v___x_4156_ = lean_st_ref_get(v_a_4136_);
v___x_4157_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0_spec__2___redArg(v___x_4156_, v_e_4135_);
lean_dec(v___x_4156_);
if (lean_obj_tag(v___x_4157_) == 0)
{
lean_object* v___x_4158_; 
lean_inc_ref(v_skip_x3f_4132_);
lean_inc_ref(v_e_4135_);
v___x_4158_ = lean_apply_1(v_skip_x3f_4132_, v_e_4135_);
if (lean_obj_tag(v___x_4158_) == 1)
{
lean_object* v_val_4159_; lean_object* v___x_4161_; uint8_t v_isShared_4162_; uint8_t v_isSharedCheck_4169_; 
lean_dec_ref(v_finishOr_x3f_4134_);
lean_dec_ref(v_skipConjunct_x3f_4133_);
lean_dec_ref(v_skip_x3f_4132_);
lean_dec(v_or_4131_);
lean_dec(v_and_4130_);
lean_dec_ref(v_atom_4129_);
v_val_4159_ = lean_ctor_get(v___x_4158_, 0);
v_isSharedCheck_4169_ = !lean_is_exclusive(v___x_4158_);
if (v_isSharedCheck_4169_ == 0)
{
v___x_4161_ = v___x_4158_;
v_isShared_4162_ = v_isSharedCheck_4169_;
goto v_resetjp_4160_;
}
else
{
lean_inc(v_val_4159_);
lean_dec(v___x_4158_);
v___x_4161_ = lean_box(0);
v_isShared_4162_ = v_isSharedCheck_4169_;
goto v_resetjp_4160_;
}
v_resetjp_4160_:
{
lean_object* v___x_4163_; lean_object* v___x_4164_; lean_object* v___x_4165_; lean_object* v___x_4167_; 
v___x_4163_ = lean_st_ref_take(v_a_4136_);
lean_inc(v_val_4159_);
v___x_4164_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0_spec__1___redArg(v___x_4163_, v_e_4135_, v_val_4159_);
v___x_4165_ = lean_st_ref_put(v_a_4136_, v___x_4164_);
if (v_isShared_4162_ == 0)
{
lean_ctor_set_tag(v___x_4161_, 0);
v___x_4167_ = v___x_4161_;
goto v_reusejp_4166_;
}
else
{
lean_object* v_reuseFailAlloc_4168_; 
v_reuseFailAlloc_4168_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4168_, 0, v_val_4159_);
v___x_4167_ = v_reuseFailAlloc_4168_;
goto v_reusejp_4166_;
}
v_reusejp_4166_:
{
return v___x_4167_;
}
}
}
else
{
lean_object* v___x_4170_; uint8_t v___x_4171_; 
lean_dec(v___x_4158_);
v___x_4170_ = l_Lean_Expr_cleanupAnnotations(v_e_4135_);
v___x_4171_ = l_Lean_Expr_isApp(v___x_4170_);
if (v___x_4171_ == 0)
{
lean_object* v___x_4172_; 
lean_dec_ref(v___x_4170_);
lean_dec_ref(v_finishOr_x3f_4134_);
lean_dec_ref(v_skipConjunct_x3f_4133_);
lean_dec_ref(v_skip_x3f_4132_);
lean_dec(v_or_4131_);
lean_dec(v_and_4130_);
lean_inc(v___y_4148_);
lean_inc_ref(v___y_4147_);
lean_inc(v___y_4146_);
lean_inc_ref(v___y_4145_);
lean_inc(v___y_4144_);
lean_inc_ref(v___y_4143_);
lean_inc(v___y_4142_);
lean_inc_ref(v___y_4141_);
lean_inc(v___y_4140_);
lean_inc(v___y_4139_);
lean_inc(v___y_4138_);
lean_inc(v___y_4137_);
lean_inc_ref(v_e_4135_);
v___x_4172_ = lean_apply_14(v_atom_4129_, v_e_4135_, v___y_4137_, v___y_4138_, v___y_4139_, v___y_4140_, v___y_4141_, v___y_4142_, v___y_4143_, v___y_4144_, v___y_4145_, v___y_4146_, v___y_4147_, v___y_4148_, lean_box(0));
if (lean_obj_tag(v___x_4172_) == 0)
{
lean_object* v_a_4173_; 
v_a_4173_ = lean_ctor_get(v___x_4172_, 0);
lean_inc(v_a_4173_);
lean_dec_ref_known(v___x_4172_, 1);
v_a_4151_ = v_a_4173_;
goto v___jp_4150_;
}
else
{
lean_dec_ref(v_e_4135_);
return v___x_4172_;
}
}
else
{
lean_object* v___x_4174_; uint8_t v___x_4175_; 
v___x_4174_ = l_Lean_Expr_appFnCleanup___redArg(v___x_4170_);
v___x_4175_ = l_Lean_Expr_isApp(v___x_4174_);
if (v___x_4175_ == 0)
{
lean_object* v___x_4176_; 
lean_dec_ref(v___x_4174_);
lean_dec_ref(v___x_4170_);
lean_dec_ref(v_finishOr_x3f_4134_);
lean_dec_ref(v_skipConjunct_x3f_4133_);
lean_dec_ref(v_skip_x3f_4132_);
lean_dec(v_or_4131_);
lean_dec(v_and_4130_);
lean_inc(v___y_4148_);
lean_inc_ref(v___y_4147_);
lean_inc(v___y_4146_);
lean_inc_ref(v___y_4145_);
lean_inc(v___y_4144_);
lean_inc_ref(v___y_4143_);
lean_inc(v___y_4142_);
lean_inc_ref(v___y_4141_);
lean_inc(v___y_4140_);
lean_inc(v___y_4139_);
lean_inc(v___y_4138_);
lean_inc(v___y_4137_);
lean_inc_ref(v_e_4135_);
v___x_4176_ = lean_apply_14(v_atom_4129_, v_e_4135_, v___y_4137_, v___y_4138_, v___y_4139_, v___y_4140_, v___y_4141_, v___y_4142_, v___y_4143_, v___y_4144_, v___y_4145_, v___y_4146_, v___y_4147_, v___y_4148_, lean_box(0));
if (lean_obj_tag(v___x_4176_) == 0)
{
lean_object* v_a_4177_; 
v_a_4177_ = lean_ctor_get(v___x_4176_, 0);
lean_inc(v_a_4177_);
lean_dec_ref_known(v___x_4176_, 1);
v_a_4151_ = v_a_4177_;
goto v___jp_4150_;
}
else
{
lean_dec_ref(v_e_4135_);
return v___x_4176_;
}
}
else
{
lean_object* v_arg_4178_; lean_object* v_arg_4179_; lean_object* v___x_4180_; lean_object* v___x_4181_; uint8_t v___x_4182_; 
v_arg_4178_ = lean_ctor_get(v___x_4170_, 1);
lean_inc_ref(v_arg_4178_);
lean_dec_ref(v___x_4170_);
v_arg_4179_ = lean_ctor_get(v___x_4174_, 1);
lean_inc_ref(v_arg_4179_);
v___x_4180_ = l_Lean_Expr_appFnCleanup___redArg(v___x_4174_);
lean_dec_ref(v___x_4174_);
v___x_4181_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0___redArg___closed__1));
v___x_4182_ = l_Lean_Expr_isConstOf(v___x_4180_, v___x_4181_);
if (v___x_4182_ == 0)
{
lean_object* v___x_4183_; uint8_t v___x_4184_; 
v___x_4183_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0___redArg___closed__3));
v___x_4184_ = l_Lean_Expr_isConstOf(v___x_4180_, v___x_4183_);
lean_dec_ref(v___x_4180_);
if (v___x_4184_ == 0)
{
lean_object* v___x_4185_; 
lean_dec_ref(v_arg_4179_);
lean_dec_ref(v_arg_4178_);
lean_dec_ref(v_finishOr_x3f_4134_);
lean_dec_ref(v_skipConjunct_x3f_4133_);
lean_dec_ref(v_skip_x3f_4132_);
lean_dec(v_or_4131_);
lean_dec(v_and_4130_);
lean_inc(v___y_4148_);
lean_inc_ref(v___y_4147_);
lean_inc(v___y_4146_);
lean_inc_ref(v___y_4145_);
lean_inc(v___y_4144_);
lean_inc_ref(v___y_4143_);
lean_inc(v___y_4142_);
lean_inc_ref(v___y_4141_);
lean_inc(v___y_4140_);
lean_inc(v___y_4139_);
lean_inc(v___y_4138_);
lean_inc(v___y_4137_);
lean_inc_ref(v_e_4135_);
v___x_4185_ = lean_apply_14(v_atom_4129_, v_e_4135_, v___y_4137_, v___y_4138_, v___y_4139_, v___y_4140_, v___y_4141_, v___y_4142_, v___y_4143_, v___y_4144_, v___y_4145_, v___y_4146_, v___y_4147_, v___y_4148_, lean_box(0));
if (lean_obj_tag(v___x_4185_) == 0)
{
lean_object* v_a_4186_; 
v_a_4186_ = lean_ctor_get(v___x_4185_, 0);
lean_inc(v_a_4186_);
lean_dec_ref_known(v___x_4185_, 1);
v_a_4151_ = v_a_4186_;
goto v___jp_4150_;
}
else
{
lean_dec_ref(v_e_4135_);
return v___x_4185_;
}
}
else
{
lean_object* v___x_4187_; 
lean_inc_ref(v_finishOr_x3f_4134_);
lean_inc_ref(v_skip_x3f_4132_);
lean_inc(v_or_4131_);
lean_inc(v_and_4130_);
lean_inc_ref(v_atom_4129_);
lean_inc_ref(v_skipConjunct_x3f_4133_);
v___x_4187_ = l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__2___redArg___lam__0(v_skipConjunct_x3f_4133_, v_atom_4129_, v_and_4130_, v_or_4131_, v_skip_x3f_4132_, v_finishOr_x3f_4134_, v_arg_4179_, v_a_4136_, v___y_4137_, v___y_4138_, v___y_4139_, v___y_4140_, v___y_4141_, v___y_4142_, v___y_4143_, v___y_4144_, v___y_4145_, v___y_4146_, v___y_4147_, v___y_4148_);
if (lean_obj_tag(v___x_4187_) == 0)
{
lean_object* v_a_4188_; lean_object* v___x_4189_; 
v_a_4188_ = lean_ctor_get(v___x_4187_, 0);
lean_inc(v_a_4188_);
lean_dec_ref_known(v___x_4187_, 1);
lean_inc(v_and_4130_);
v___x_4189_ = l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__2___redArg___lam__0(v_skipConjunct_x3f_4133_, v_atom_4129_, v_and_4130_, v_or_4131_, v_skip_x3f_4132_, v_finishOr_x3f_4134_, v_arg_4178_, v_a_4136_, v___y_4137_, v___y_4138_, v___y_4139_, v___y_4140_, v___y_4141_, v___y_4142_, v___y_4143_, v___y_4144_, v___y_4145_, v___y_4146_, v___y_4147_, v___y_4148_);
if (lean_obj_tag(v___x_4189_) == 0)
{
lean_object* v_a_4190_; lean_object* v___x_4191_; 
v_a_4190_ = lean_ctor_get(v___x_4189_, 0);
lean_inc(v_a_4190_);
lean_dec_ref_known(v___x_4189_, 1);
v___x_4191_ = lean_apply_2(v_and_4130_, v_a_4188_, v_a_4190_);
v_a_4151_ = v___x_4191_;
goto v___jp_4150_;
}
else
{
lean_dec(v_a_4188_);
lean_dec_ref(v_e_4135_);
lean_dec(v_and_4130_);
return v___x_4189_;
}
}
else
{
lean_dec_ref(v_arg_4178_);
lean_dec_ref(v_e_4135_);
lean_dec_ref(v_finishOr_x3f_4134_);
lean_dec_ref(v_skipConjunct_x3f_4133_);
lean_dec_ref(v_skip_x3f_4132_);
lean_dec(v_or_4131_);
lean_dec(v_and_4130_);
lean_dec_ref(v_atom_4129_);
return v___x_4187_;
}
}
}
else
{
lean_object* v___x_4192_; 
lean_dec_ref(v___x_4180_);
lean_inc_ref(v_finishOr_x3f_4134_);
lean_inc_ref(v_skipConjunct_x3f_4133_);
lean_inc_ref(v_skip_x3f_4132_);
lean_inc(v_or_4131_);
lean_inc(v_and_4130_);
lean_inc_ref(v_atom_4129_);
v___x_4192_ = l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__2___redArg(v_atom_4129_, v_and_4130_, v_or_4131_, v_skip_x3f_4132_, v_skipConjunct_x3f_4133_, v_finishOr_x3f_4134_, v_arg_4179_, v_a_4136_, v___y_4137_, v___y_4138_, v___y_4139_, v___y_4140_, v___y_4141_, v___y_4142_, v___y_4143_, v___y_4144_, v___y_4145_, v___y_4146_, v___y_4147_, v___y_4148_);
if (lean_obj_tag(v___x_4192_) == 0)
{
lean_object* v_a_4193_; lean_object* v___x_4194_; 
v_a_4193_ = lean_ctor_get(v___x_4192_, 0);
lean_inc_n(v_a_4193_, 2);
lean_dec_ref_known(v___x_4192_, 1);
lean_inc_ref(v_finishOr_x3f_4134_);
v___x_4194_ = lean_apply_1(v_finishOr_x3f_4134_, v_a_4193_);
if (lean_obj_tag(v___x_4194_) == 1)
{
lean_object* v_val_4195_; 
lean_dec(v_a_4193_);
lean_dec_ref(v_arg_4178_);
lean_dec_ref(v_finishOr_x3f_4134_);
lean_dec_ref(v_skipConjunct_x3f_4133_);
lean_dec_ref(v_skip_x3f_4132_);
lean_dec(v_or_4131_);
lean_dec(v_and_4130_);
lean_dec_ref(v_atom_4129_);
v_val_4195_ = lean_ctor_get(v___x_4194_, 0);
lean_inc(v_val_4195_);
lean_dec_ref_known(v___x_4194_, 1);
v_a_4151_ = v_val_4195_;
goto v___jp_4150_;
}
else
{
lean_object* v___x_4196_; 
lean_dec(v___x_4194_);
lean_inc(v_or_4131_);
v___x_4196_ = l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__2___redArg(v_atom_4129_, v_and_4130_, v_or_4131_, v_skip_x3f_4132_, v_skipConjunct_x3f_4133_, v_finishOr_x3f_4134_, v_arg_4178_, v_a_4136_, v___y_4137_, v___y_4138_, v___y_4139_, v___y_4140_, v___y_4141_, v___y_4142_, v___y_4143_, v___y_4144_, v___y_4145_, v___y_4146_, v___y_4147_, v___y_4148_);
if (lean_obj_tag(v___x_4196_) == 0)
{
lean_object* v_a_4197_; lean_object* v___x_4198_; 
v_a_4197_ = lean_ctor_get(v___x_4196_, 0);
lean_inc(v_a_4197_);
lean_dec_ref_known(v___x_4196_, 1);
v___x_4198_ = lean_apply_2(v_or_4131_, v_a_4193_, v_a_4197_);
v_a_4151_ = v___x_4198_;
goto v___jp_4150_;
}
else
{
lean_dec(v_a_4193_);
lean_dec_ref(v_e_4135_);
lean_dec(v_or_4131_);
return v___x_4196_;
}
}
}
else
{
lean_dec_ref(v_arg_4178_);
lean_dec_ref(v_e_4135_);
lean_dec_ref(v_finishOr_x3f_4134_);
lean_dec_ref(v_skipConjunct_x3f_4133_);
lean_dec_ref(v_skip_x3f_4132_);
lean_dec(v_or_4131_);
lean_dec(v_and_4130_);
lean_dec_ref(v_atom_4129_);
return v___x_4192_;
}
}
}
}
}
}
else
{
lean_object* v_val_4199_; lean_object* v___x_4201_; uint8_t v_isShared_4202_; uint8_t v_isSharedCheck_4206_; 
lean_dec_ref(v_e_4135_);
lean_dec_ref(v_finishOr_x3f_4134_);
lean_dec_ref(v_skipConjunct_x3f_4133_);
lean_dec_ref(v_skip_x3f_4132_);
lean_dec(v_or_4131_);
lean_dec(v_and_4130_);
lean_dec_ref(v_atom_4129_);
v_val_4199_ = lean_ctor_get(v___x_4157_, 0);
v_isSharedCheck_4206_ = !lean_is_exclusive(v___x_4157_);
if (v_isSharedCheck_4206_ == 0)
{
v___x_4201_ = v___x_4157_;
v_isShared_4202_ = v_isSharedCheck_4206_;
goto v_resetjp_4200_;
}
else
{
lean_inc(v_val_4199_);
lean_dec(v___x_4157_);
v___x_4201_ = lean_box(0);
v_isShared_4202_ = v_isSharedCheck_4206_;
goto v_resetjp_4200_;
}
v_resetjp_4200_:
{
lean_object* v___x_4204_; 
if (v_isShared_4202_ == 0)
{
lean_ctor_set_tag(v___x_4201_, 0);
v___x_4204_ = v___x_4201_;
goto v_reusejp_4203_;
}
else
{
lean_object* v_reuseFailAlloc_4205_; 
v_reuseFailAlloc_4205_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4205_, 0, v_val_4199_);
v___x_4204_ = v_reuseFailAlloc_4205_;
goto v_reusejp_4203_;
}
v_reusejp_4203_:
{
return v___x_4204_;
}
}
}
v___jp_4150_:
{
lean_object* v___x_4152_; lean_object* v___x_4153_; lean_object* v___x_4154_; lean_object* v___x_4155_; 
v___x_4152_ = lean_st_ref_take(v_a_4136_);
lean_inc(v_a_4151_);
v___x_4153_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0_spec__1___redArg(v___x_4152_, v_e_4135_, v_a_4151_);
v___x_4154_ = lean_st_ref_put(v_a_4136_, v___x_4153_);
v___x_4155_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4155_, 0, v_a_4151_);
return v___x_4155_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__2___redArg___lam__0(lean_object* v_skipConjunct_x3f_4207_, lean_object* v_atom_4208_, lean_object* v_and_4209_, lean_object* v_or_4210_, lean_object* v_skip_x3f_4211_, lean_object* v_finishOr_x3f_4212_, lean_object* v_e_4213_, lean_object* v___y_4214_, lean_object* v___y_4215_, lean_object* v___y_4216_, lean_object* v___y_4217_, lean_object* v___y_4218_, lean_object* v___y_4219_, lean_object* v___y_4220_, lean_object* v___y_4221_, lean_object* v___y_4222_, lean_object* v___y_4223_, lean_object* v___y_4224_, lean_object* v___y_4225_, lean_object* v___y_4226_){
_start:
{
lean_object* v___x_4228_; 
lean_inc_ref(v_skipConjunct_x3f_4207_);
lean_inc_ref(v_e_4213_);
v___x_4228_ = lean_apply_1(v_skipConjunct_x3f_4207_, v_e_4213_);
if (lean_obj_tag(v___x_4228_) == 1)
{
lean_object* v_val_4229_; lean_object* v___x_4231_; uint8_t v_isShared_4232_; uint8_t v_isSharedCheck_4236_; 
lean_dec_ref(v_e_4213_);
lean_dec_ref(v_finishOr_x3f_4212_);
lean_dec_ref(v_skip_x3f_4211_);
lean_dec(v_or_4210_);
lean_dec(v_and_4209_);
lean_dec_ref(v_atom_4208_);
lean_dec_ref(v_skipConjunct_x3f_4207_);
v_val_4229_ = lean_ctor_get(v___x_4228_, 0);
v_isSharedCheck_4236_ = !lean_is_exclusive(v___x_4228_);
if (v_isSharedCheck_4236_ == 0)
{
v___x_4231_ = v___x_4228_;
v_isShared_4232_ = v_isSharedCheck_4236_;
goto v_resetjp_4230_;
}
else
{
lean_inc(v_val_4229_);
lean_dec(v___x_4228_);
v___x_4231_ = lean_box(0);
v_isShared_4232_ = v_isSharedCheck_4236_;
goto v_resetjp_4230_;
}
v_resetjp_4230_:
{
lean_object* v___x_4234_; 
if (v_isShared_4232_ == 0)
{
lean_ctor_set_tag(v___x_4231_, 0);
v___x_4234_ = v___x_4231_;
goto v_reusejp_4233_;
}
else
{
lean_object* v_reuseFailAlloc_4235_; 
v_reuseFailAlloc_4235_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4235_, 0, v_val_4229_);
v___x_4234_ = v_reuseFailAlloc_4235_;
goto v_reusejp_4233_;
}
v_reusejp_4233_:
{
return v___x_4234_;
}
}
}
else
{
lean_object* v___x_4237_; 
lean_dec(v___x_4228_);
v___x_4237_ = l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__2___redArg(v_atom_4208_, v_and_4209_, v_or_4210_, v_skip_x3f_4211_, v_skipConjunct_x3f_4207_, v_finishOr_x3f_4212_, v_e_4213_, v___y_4214_, v___y_4215_, v___y_4216_, v___y_4217_, v___y_4218_, v___y_4219_, v___y_4220_, v___y_4221_, v___y_4222_, v___y_4223_, v___y_4224_, v___y_4225_, v___y_4226_);
return v___x_4237_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__2___redArg___lam__0___boxed(lean_object** _args){
lean_object* v_skipConjunct_x3f_4238_ = _args[0];
lean_object* v_atom_4239_ = _args[1];
lean_object* v_and_4240_ = _args[2];
lean_object* v_or_4241_ = _args[3];
lean_object* v_skip_x3f_4242_ = _args[4];
lean_object* v_finishOr_x3f_4243_ = _args[5];
lean_object* v_e_4244_ = _args[6];
lean_object* v___y_4245_ = _args[7];
lean_object* v___y_4246_ = _args[8];
lean_object* v___y_4247_ = _args[9];
lean_object* v___y_4248_ = _args[10];
lean_object* v___y_4249_ = _args[11];
lean_object* v___y_4250_ = _args[12];
lean_object* v___y_4251_ = _args[13];
lean_object* v___y_4252_ = _args[14];
lean_object* v___y_4253_ = _args[15];
lean_object* v___y_4254_ = _args[16];
lean_object* v___y_4255_ = _args[17];
lean_object* v___y_4256_ = _args[18];
lean_object* v___y_4257_ = _args[19];
lean_object* v___y_4258_ = _args[20];
_start:
{
lean_object* v_res_4259_; 
v_res_4259_ = l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__2___redArg___lam__0(v_skipConjunct_x3f_4238_, v_atom_4239_, v_and_4240_, v_or_4241_, v_skip_x3f_4242_, v_finishOr_x3f_4243_, v_e_4244_, v___y_4245_, v___y_4246_, v___y_4247_, v___y_4248_, v___y_4249_, v___y_4250_, v___y_4251_, v___y_4252_, v___y_4253_, v___y_4254_, v___y_4255_, v___y_4256_, v___y_4257_);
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
lean_dec(v___y_4246_);
lean_dec(v___y_4245_);
return v_res_4259_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__2___redArg___boxed(lean_object** _args){
lean_object* v_atom_4260_ = _args[0];
lean_object* v_and_4261_ = _args[1];
lean_object* v_or_4262_ = _args[2];
lean_object* v_skip_x3f_4263_ = _args[3];
lean_object* v_skipConjunct_x3f_4264_ = _args[4];
lean_object* v_finishOr_x3f_4265_ = _args[5];
lean_object* v_e_4266_ = _args[6];
lean_object* v_a_4267_ = _args[7];
lean_object* v___y_4268_ = _args[8];
lean_object* v___y_4269_ = _args[9];
lean_object* v___y_4270_ = _args[10];
lean_object* v___y_4271_ = _args[11];
lean_object* v___y_4272_ = _args[12];
lean_object* v___y_4273_ = _args[13];
lean_object* v___y_4274_ = _args[14];
lean_object* v___y_4275_ = _args[15];
lean_object* v___y_4276_ = _args[16];
lean_object* v___y_4277_ = _args[17];
lean_object* v___y_4278_ = _args[18];
lean_object* v___y_4279_ = _args[19];
lean_object* v___y_4280_ = _args[20];
_start:
{
lean_object* v_res_4281_; 
v_res_4281_ = l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__2___redArg(v_atom_4260_, v_and_4261_, v_or_4262_, v_skip_x3f_4263_, v_skipConjunct_x3f_4264_, v_finishOr_x3f_4265_, v_e_4266_, v_a_4267_, v___y_4268_, v___y_4269_, v___y_4270_, v___y_4271_, v___y_4272_, v___y_4273_, v___y_4274_, v___y_4275_, v___y_4276_, v___y_4277_, v___y_4278_, v___y_4279_);
lean_dec(v___y_4279_);
lean_dec_ref(v___y_4278_);
lean_dec(v___y_4277_);
lean_dec_ref(v___y_4276_);
lean_dec(v___y_4275_);
lean_dec_ref(v___y_4274_);
lean_dec(v___y_4273_);
lean_dec_ref(v___y_4272_);
lean_dec(v___y_4271_);
lean_dec(v___y_4270_);
lean_dec(v___y_4269_);
lean_dec(v___y_4268_);
lean_dec(v_a_4267_);
return v_res_4281_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__2(lean_object* v_00_u03c3_4282_, lean_object* v_inst_4283_, lean_object* v_atom_4284_, lean_object* v_and_4285_, lean_object* v_or_4286_, lean_object* v_skip_x3f_4287_, lean_object* v_skipConjunct_x3f_4288_, lean_object* v_finishOr_x3f_4289_, lean_object* v_e_4290_, lean_object* v_a_4291_, lean_object* v___y_4292_, lean_object* v___y_4293_, lean_object* v___y_4294_, lean_object* v___y_4295_, lean_object* v___y_4296_, lean_object* v___y_4297_, lean_object* v___y_4298_, lean_object* v___y_4299_, lean_object* v___y_4300_, lean_object* v___y_4301_, lean_object* v___y_4302_, lean_object* v___y_4303_){
_start:
{
lean_object* v___x_4305_; 
v___x_4305_ = l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__2___redArg(v_atom_4284_, v_and_4285_, v_or_4286_, v_skip_x3f_4287_, v_skipConjunct_x3f_4288_, v_finishOr_x3f_4289_, v_e_4290_, v_a_4291_, v___y_4292_, v___y_4293_, v___y_4294_, v___y_4295_, v___y_4296_, v___y_4297_, v___y_4298_, v___y_4299_, v___y_4300_, v___y_4301_, v___y_4302_, v___y_4303_);
return v___x_4305_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__2___boxed(lean_object** _args){
lean_object* v_00_u03c3_4306_ = _args[0];
lean_object* v_inst_4307_ = _args[1];
lean_object* v_atom_4308_ = _args[2];
lean_object* v_and_4309_ = _args[3];
lean_object* v_or_4310_ = _args[4];
lean_object* v_skip_x3f_4311_ = _args[5];
lean_object* v_skipConjunct_x3f_4312_ = _args[6];
lean_object* v_finishOr_x3f_4313_ = _args[7];
lean_object* v_e_4314_ = _args[8];
lean_object* v_a_4315_ = _args[9];
lean_object* v___y_4316_ = _args[10];
lean_object* v___y_4317_ = _args[11];
lean_object* v___y_4318_ = _args[12];
lean_object* v___y_4319_ = _args[13];
lean_object* v___y_4320_ = _args[14];
lean_object* v___y_4321_ = _args[15];
lean_object* v___y_4322_ = _args[16];
lean_object* v___y_4323_ = _args[17];
lean_object* v___y_4324_ = _args[18];
lean_object* v___y_4325_ = _args[19];
lean_object* v___y_4326_ = _args[20];
lean_object* v___y_4327_ = _args[21];
lean_object* v___y_4328_ = _args[22];
_start:
{
lean_object* v_res_4329_; 
v_res_4329_ = l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__2(v_00_u03c3_4306_, v_inst_4307_, v_atom_4308_, v_and_4309_, v_or_4310_, v_skip_x3f_4311_, v_skipConjunct_x3f_4312_, v_finishOr_x3f_4313_, v_e_4314_, v_a_4315_, v___y_4316_, v___y_4317_, v___y_4318_, v___y_4319_, v___y_4320_, v___y_4321_, v___y_4322_, v___y_4323_, v___y_4324_, v___y_4325_, v___y_4326_, v___y_4327_);
lean_dec(v___y_4327_);
lean_dec_ref(v___y_4326_);
lean_dec(v___y_4325_);
lean_dec_ref(v___y_4324_);
lean_dec(v___y_4323_);
lean_dec_ref(v___y_4322_);
lean_dec(v___y_4321_);
lean_dec_ref(v___y_4320_);
lean_dec(v___y_4319_);
lean_dec(v___y_4318_);
lean_dec(v___y_4317_);
lean_dec(v___y_4316_);
lean_dec(v_a_4315_);
return v_res_4329_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0___redArg___lam__0(lean_object* v_isEmpty_4330_, lean_object* v_empty_4331_, lean_object* v_x_4332_){
_start:
{
lean_object* v___x_4333_; uint8_t v___x_4334_; 
v___x_4333_ = lean_apply_1(v_isEmpty_4330_, v_x_4332_);
v___x_4334_ = lean_unbox(v___x_4333_);
if (v___x_4334_ == 0)
{
lean_object* v___x_4335_; 
lean_dec(v_empty_4331_);
v___x_4335_ = lean_box(0);
return v___x_4335_;
}
else
{
lean_object* v___x_4336_; 
v___x_4336_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4336_, 0, v_empty_4331_);
return v___x_4336_;
}
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_runFold___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__3___redArg___closed__0(void){
_start:
{
lean_object* v___x_4337_; lean_object* v___x_4338_; lean_object* v___x_4339_; 
v___x_4337_ = lean_box(0);
v___x_4338_ = lean_unsigned_to_nat(16u);
v___x_4339_ = lean_mk_array(v___x_4338_, v___x_4337_);
return v___x_4339_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_runFold___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__3___redArg___closed__1(void){
_start:
{
lean_object* v___x_4340_; lean_object* v___x_4341_; lean_object* v___x_4342_; 
v___x_4340_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_runFold___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__3___redArg___closed__0, &l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_runFold___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__3___redArg___closed__0_once, _init_l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_runFold___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__3___redArg___closed__0);
v___x_4341_ = lean_unsigned_to_nat(0u);
v___x_4342_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4342_, 0, v___x_4341_);
lean_ctor_set(v___x_4342_, 1, v___x_4340_);
return v___x_4342_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_runFold___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__3___redArg(lean_object* v_x_4343_, lean_object* v___y_4344_, lean_object* v___y_4345_, lean_object* v___y_4346_, lean_object* v___y_4347_, lean_object* v___y_4348_, lean_object* v___y_4349_, lean_object* v___y_4350_, lean_object* v___y_4351_, lean_object* v___y_4352_, lean_object* v___y_4353_, lean_object* v___y_4354_, lean_object* v___y_4355_){
_start:
{
lean_object* v___x_4357_; lean_object* v___x_4358_; lean_object* v___x_4359_; 
v___x_4357_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_runFold___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__3___redArg___closed__1, &l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_runFold___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__3___redArg___closed__1_once, _init_l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_runFold___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__3___redArg___closed__1);
v___x_4358_ = lean_st_mk_ref(v___x_4357_);
lean_inc(v___y_4355_);
lean_inc_ref(v___y_4354_);
lean_inc(v___y_4353_);
lean_inc_ref(v___y_4352_);
lean_inc(v___y_4351_);
lean_inc_ref(v___y_4350_);
lean_inc(v___y_4349_);
lean_inc_ref(v___y_4348_);
lean_inc(v___y_4347_);
lean_inc(v___y_4346_);
lean_inc(v___y_4345_);
lean_inc(v___y_4344_);
lean_inc(v___x_4358_);
v___x_4359_ = lean_apply_14(v_x_4343_, v___x_4358_, v___y_4344_, v___y_4345_, v___y_4346_, v___y_4347_, v___y_4348_, v___y_4349_, v___y_4350_, v___y_4351_, v___y_4352_, v___y_4353_, v___y_4354_, v___y_4355_, lean_box(0));
if (lean_obj_tag(v___x_4359_) == 0)
{
lean_object* v_a_4360_; lean_object* v___x_4362_; uint8_t v_isShared_4363_; uint8_t v_isSharedCheck_4369_; 
v_a_4360_ = lean_ctor_get(v___x_4359_, 0);
v_isSharedCheck_4369_ = !lean_is_exclusive(v___x_4359_);
if (v_isSharedCheck_4369_ == 0)
{
v___x_4362_ = v___x_4359_;
v_isShared_4363_ = v_isSharedCheck_4369_;
goto v_resetjp_4361_;
}
else
{
lean_inc(v_a_4360_);
lean_dec(v___x_4359_);
v___x_4362_ = lean_box(0);
v_isShared_4363_ = v_isSharedCheck_4369_;
goto v_resetjp_4361_;
}
v_resetjp_4361_:
{
lean_object* v___x_4364_; lean_object* v___x_4365_; lean_object* v___x_4367_; 
v___x_4364_ = lean_st_ref_get(v___x_4358_);
lean_dec(v___x_4358_);
v___x_4365_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4365_, 0, v_a_4360_);
lean_ctor_set(v___x_4365_, 1, v___x_4364_);
if (v_isShared_4363_ == 0)
{
lean_ctor_set(v___x_4362_, 0, v___x_4365_);
v___x_4367_ = v___x_4362_;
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
lean_object* v_a_4370_; lean_object* v___x_4372_; uint8_t v_isShared_4373_; uint8_t v_isSharedCheck_4377_; 
lean_dec(v___x_4358_);
v_a_4370_ = lean_ctor_get(v___x_4359_, 0);
v_isSharedCheck_4377_ = !lean_is_exclusive(v___x_4359_);
if (v_isSharedCheck_4377_ == 0)
{
v___x_4372_ = v___x_4359_;
v_isShared_4373_ = v_isSharedCheck_4377_;
goto v_resetjp_4371_;
}
else
{
lean_inc(v_a_4370_);
lean_dec(v___x_4359_);
v___x_4372_ = lean_box(0);
v_isShared_4373_ = v_isSharedCheck_4377_;
goto v_resetjp_4371_;
}
v_resetjp_4371_:
{
lean_object* v___x_4375_; 
if (v_isShared_4373_ == 0)
{
v___x_4375_ = v___x_4372_;
goto v_reusejp_4374_;
}
else
{
lean_object* v_reuseFailAlloc_4376_; 
v_reuseFailAlloc_4376_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4376_, 0, v_a_4370_);
v___x_4375_ = v_reuseFailAlloc_4376_;
goto v_reusejp_4374_;
}
v_reusejp_4374_:
{
return v___x_4375_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_runFold___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__3___redArg___boxed(lean_object* v_x_4378_, lean_object* v___y_4379_, lean_object* v___y_4380_, lean_object* v___y_4381_, lean_object* v___y_4382_, lean_object* v___y_4383_, lean_object* v___y_4384_, lean_object* v___y_4385_, lean_object* v___y_4386_, lean_object* v___y_4387_, lean_object* v___y_4388_, lean_object* v___y_4389_, lean_object* v___y_4390_, lean_object* v___y_4391_){
_start:
{
lean_object* v_res_4392_; 
v_res_4392_ = l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_runFold___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__3___redArg(v_x_4378_, v___y_4379_, v___y_4380_, v___y_4381_, v___y_4382_, v___y_4383_, v___y_4384_, v___y_4385_, v___y_4386_, v___y_4387_, v___y_4388_, v___y_4389_, v___y_4390_);
lean_dec(v___y_4390_);
lean_dec_ref(v___y_4389_);
lean_dec(v___y_4388_);
lean_dec_ref(v___y_4387_);
lean_dec(v___y_4386_);
lean_dec_ref(v___y_4385_);
lean_dec(v___y_4384_);
lean_dec_ref(v___y_4383_);
lean_dec(v___y_4382_);
lean_dec(v___y_4381_);
lean_dec(v___y_4380_);
lean_dec(v___y_4379_);
return v_res_4392_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0___redArg(lean_object* v_canContribute_4393_, lean_object* v_empty_4394_, lean_object* v_isEmpty_4395_, lean_object* v_atom_4396_, lean_object* v_and_4397_, lean_object* v_or_4398_, lean_object* v_e_4399_, lean_object* v_admitConjunct_4400_, lean_object* v___y_4401_, lean_object* v___y_4402_, lean_object* v___y_4403_, lean_object* v___y_4404_, lean_object* v___y_4405_, lean_object* v___y_4406_, lean_object* v___y_4407_, lean_object* v___y_4408_, lean_object* v___y_4409_, lean_object* v___y_4410_, lean_object* v___y_4411_, lean_object* v___y_4412_){
_start:
{
lean_object* v_finishOr_x3f_4414_; lean_object* v___x_4415_; lean_object* v___x_4416_; lean_object* v___x_4417_; 
lean_inc(v_empty_4394_);
v_finishOr_x3f_4414_ = lean_alloc_closure((void*)(l_Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0___redArg___lam__0), 3, 2);
lean_closure_set(v_finishOr_x3f_4414_, 0, v_isEmpty_4395_);
lean_closure_set(v_finishOr_x3f_4414_, 1, v_empty_4394_);
v___x_4415_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_runFold___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__3___redArg___closed__1, &l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_runFold___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__3___redArg___closed__1_once, _init_l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_runFold___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__3___redArg___closed__1);
v___x_4416_ = lean_st_mk_ref(v___x_4415_);
lean_inc_ref(v_e_4399_);
v___x_4417_ = l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_inspect___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__0(v_canContribute_4393_, v_admitConjunct_4400_, v_e_4399_, v___x_4416_, v___y_4401_, v___y_4402_, v___y_4403_, v___y_4404_, v___y_4405_, v___y_4406_, v___y_4407_, v___y_4408_, v___y_4409_, v___y_4410_, v___y_4411_, v___y_4412_);
if (lean_obj_tag(v___x_4417_) == 0)
{
lean_object* v_a_4418_; lean_object* v___x_4420_; uint8_t v_isShared_4421_; uint8_t v_isSharedCheck_4433_; 
v_a_4418_ = lean_ctor_get(v___x_4417_, 0);
v_isSharedCheck_4433_ = !lean_is_exclusive(v___x_4417_);
if (v_isSharedCheck_4433_ == 0)
{
v___x_4420_ = v___x_4417_;
v_isShared_4421_ = v_isSharedCheck_4433_;
goto v_resetjp_4419_;
}
else
{
lean_inc(v_a_4418_);
lean_dec(v___x_4417_);
v___x_4420_ = lean_box(0);
v_isShared_4421_ = v_isSharedCheck_4433_;
goto v_resetjp_4419_;
}
v_resetjp_4419_:
{
lean_object* v___x_4422_; uint8_t v_supported_4423_; 
v___x_4422_ = lean_st_ref_get(v___x_4416_);
lean_dec(v___x_4416_);
v_supported_4423_ = lean_ctor_get_uint8(v_a_4418_, 0);
lean_dec(v_a_4418_);
if (v_supported_4423_ == 0)
{
lean_object* v___x_4424_; lean_object* v___x_4425_; lean_object* v___x_4427_; 
lean_dec(v___x_4422_);
lean_dec_ref(v_finishOr_x3f_4414_);
lean_dec(v_or_4398_);
lean_dec(v_and_4397_);
lean_dec_ref(v_atom_4396_);
lean_inc(v_empty_4394_);
v___x_4424_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldCachedM___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_admitConjunct_spec__0_spec__0_spec__1___redArg(v___x_4415_, v_e_4399_, v_empty_4394_);
v___x_4425_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4425_, 0, v_empty_4394_);
lean_ctor_set(v___x_4425_, 1, v___x_4424_);
if (v_isShared_4421_ == 0)
{
lean_ctor_set(v___x_4420_, 0, v___x_4425_);
v___x_4427_ = v___x_4420_;
goto v_reusejp_4426_;
}
else
{
lean_object* v_reuseFailAlloc_4428_; 
v_reuseFailAlloc_4428_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4428_, 0, v___x_4425_);
v___x_4427_ = v_reuseFailAlloc_4428_;
goto v_reusejp_4426_;
}
v_reusejp_4426_:
{
return v___x_4427_;
}
}
else
{
lean_object* v_skip_x3f_4429_; lean_object* v_skipConjunct_x3f_4430_; lean_object* v___x_4431_; lean_object* v___x_4432_; 
lean_del_object(v___x_4420_);
lean_inc(v_empty_4394_);
lean_inc(v___x_4422_);
v_skip_x3f_4429_ = lean_alloc_closure((void*)(l_Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0___redArg___lam__1___boxed), 3, 2);
lean_closure_set(v_skip_x3f_4429_, 0, v___x_4422_);
lean_closure_set(v_skip_x3f_4429_, 1, v_empty_4394_);
v_skipConjunct_x3f_4430_ = lean_alloc_closure((void*)(l_Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0___redArg___lam__2___boxed), 3, 2);
lean_closure_set(v_skipConjunct_x3f_4430_, 0, v___x_4422_);
lean_closure_set(v_skipConjunct_x3f_4430_, 1, v_empty_4394_);
v___x_4431_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_visit___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__2___boxed), 23, 9);
lean_closure_set(v___x_4431_, 0, lean_box(0));
lean_closure_set(v___x_4431_, 1, lean_box(0));
lean_closure_set(v___x_4431_, 2, v_atom_4396_);
lean_closure_set(v___x_4431_, 3, v_and_4397_);
lean_closure_set(v___x_4431_, 4, v_or_4398_);
lean_closure_set(v___x_4431_, 5, v_skip_x3f_4429_);
lean_closure_set(v___x_4431_, 6, v_skipConjunct_x3f_4430_);
lean_closure_set(v___x_4431_, 7, v_finishOr_x3f_4414_);
lean_closure_set(v___x_4431_, 8, v_e_4399_);
v___x_4432_ = l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_runFold___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__3___redArg(v___x_4431_, v___y_4401_, v___y_4402_, v___y_4403_, v___y_4404_, v___y_4405_, v___y_4406_, v___y_4407_, v___y_4408_, v___y_4409_, v___y_4410_, v___y_4411_, v___y_4412_);
return v___x_4432_;
}
}
}
else
{
lean_object* v_a_4434_; lean_object* v___x_4436_; uint8_t v_isShared_4437_; uint8_t v_isSharedCheck_4441_; 
lean_dec(v___x_4416_);
lean_dec_ref(v_finishOr_x3f_4414_);
lean_dec_ref(v_e_4399_);
lean_dec(v_or_4398_);
lean_dec(v_and_4397_);
lean_dec_ref(v_atom_4396_);
lean_dec(v_empty_4394_);
v_a_4434_ = lean_ctor_get(v___x_4417_, 0);
v_isSharedCheck_4441_ = !lean_is_exclusive(v___x_4417_);
if (v_isSharedCheck_4441_ == 0)
{
v___x_4436_ = v___x_4417_;
v_isShared_4437_ = v_isSharedCheck_4441_;
goto v_resetjp_4435_;
}
else
{
lean_inc(v_a_4434_);
lean_dec(v___x_4417_);
v___x_4436_ = lean_box(0);
v_isShared_4437_ = v_isSharedCheck_4441_;
goto v_resetjp_4435_;
}
v_resetjp_4435_:
{
lean_object* v___x_4439_; 
if (v_isShared_4437_ == 0)
{
v___x_4439_ = v___x_4436_;
goto v_reusejp_4438_;
}
else
{
lean_object* v_reuseFailAlloc_4440_; 
v_reuseFailAlloc_4440_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4440_, 0, v_a_4434_);
v___x_4439_ = v_reuseFailAlloc_4440_;
goto v_reusejp_4438_;
}
v_reusejp_4438_:
{
return v___x_4439_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0___redArg___boxed(lean_object** _args){
lean_object* v_canContribute_4442_ = _args[0];
lean_object* v_empty_4443_ = _args[1];
lean_object* v_isEmpty_4444_ = _args[2];
lean_object* v_atom_4445_ = _args[3];
lean_object* v_and_4446_ = _args[4];
lean_object* v_or_4447_ = _args[5];
lean_object* v_e_4448_ = _args[6];
lean_object* v_admitConjunct_4449_ = _args[7];
lean_object* v___y_4450_ = _args[8];
lean_object* v___y_4451_ = _args[9];
lean_object* v___y_4452_ = _args[10];
lean_object* v___y_4453_ = _args[11];
lean_object* v___y_4454_ = _args[12];
lean_object* v___y_4455_ = _args[13];
lean_object* v___y_4456_ = _args[14];
lean_object* v___y_4457_ = _args[15];
lean_object* v___y_4458_ = _args[16];
lean_object* v___y_4459_ = _args[17];
lean_object* v___y_4460_ = _args[18];
lean_object* v___y_4461_ = _args[19];
lean_object* v___y_4462_ = _args[20];
_start:
{
lean_object* v_res_4463_; 
v_res_4463_ = l_Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0___redArg(v_canContribute_4442_, v_empty_4443_, v_isEmpty_4444_, v_atom_4445_, v_and_4446_, v_or_4447_, v_e_4448_, v_admitConjunct_4449_, v___y_4450_, v___y_4451_, v___y_4452_, v___y_4453_, v___y_4454_, v___y_4455_, v___y_4456_, v___y_4457_, v___y_4458_, v___y_4459_, v___y_4460_, v___y_4461_);
lean_dec(v___y_4461_);
lean_dec_ref(v___y_4460_);
lean_dec(v___y_4459_);
lean_dec_ref(v___y_4458_);
lean_dec(v___y_4457_);
lean_dec_ref(v___y_4456_);
lean_dec(v___y_4455_);
lean_dec_ref(v___y_4454_);
lean_dec(v___y_4453_);
lean_dec(v___y_4452_);
lean_dec(v___y_4451_);
lean_dec(v___y_4450_);
return v_res_4463_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__1___lam__0(lean_object* v_a_4464_, lean_object* v_v_4465_, lean_object* v_sub_4466_){
_start:
{
lean_object* v___x_4467_; 
v___x_4467_ = l_Lean_Meta_Grind_Formula_Summary_find_x3f___redArg(v_a_4464_, v_sub_4466_);
if (lean_obj_tag(v___x_4467_) == 0)
{
lean_object* v___x_4468_; 
v___x_4468_ = lean_box(0);
return v___x_4468_;
}
else
{
lean_object* v_val_4469_; lean_object* v_lin_4470_; lean_object* v_k_4471_; lean_object* v___x_4472_; 
v_val_4469_ = lean_ctor_get(v___x_4467_, 0);
lean_inc(v_val_4469_);
lean_dec_ref_known(v___x_4467_, 1);
v_lin_4470_ = lean_ctor_get(v_v_4465_, 0);
v_k_4471_ = lean_ctor_get(v_v_4465_, 1);
v___x_4472_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_Bounds_find_x3f(v_val_4469_, v_lin_4470_);
if (lean_obj_tag(v___x_4472_) == 0)
{
lean_object* v___x_4473_; 
v___x_4473_ = lean_box(0);
return v___x_4473_;
}
else
{
lean_object* v_val_4474_; lean_object* v___x_4476_; uint8_t v_isShared_4477_; uint8_t v_isSharedCheck_4486_; 
v_val_4474_ = lean_ctor_get(v___x_4472_, 0);
v_isSharedCheck_4486_ = !lean_is_exclusive(v___x_4472_);
if (v_isSharedCheck_4486_ == 0)
{
v___x_4476_ = v___x_4472_;
v_isShared_4477_ = v_isSharedCheck_4486_;
goto v_resetjp_4475_;
}
else
{
lean_inc(v_val_4474_);
lean_dec(v___x_4472_);
v___x_4476_ = lean_box(0);
v_isShared_4477_ = v_isSharedCheck_4486_;
goto v_resetjp_4475_;
}
v_resetjp_4475_:
{
lean_object* v_snd_4478_; lean_object* v_k_4479_; lean_object* v_atom_4480_; uint8_t v___x_4481_; 
v_snd_4478_ = lean_ctor_get(v_val_4474_, 1);
lean_inc(v_snd_4478_);
lean_dec(v_val_4474_);
v_k_4479_ = lean_ctor_get(v_snd_4478_, 1);
lean_inc(v_k_4479_);
v_atom_4480_ = lean_ctor_get(v_snd_4478_, 2);
lean_inc_ref(v_atom_4480_);
lean_dec(v_snd_4478_);
v___x_4481_ = lean_int_dec_le(v_k_4471_, v_k_4479_);
lean_dec(v_k_4479_);
if (v___x_4481_ == 0)
{
lean_object* v___x_4482_; 
lean_dec_ref(v_atom_4480_);
lean_del_object(v___x_4476_);
v___x_4482_ = lean_box(0);
return v___x_4482_;
}
else
{
lean_object* v___x_4484_; 
if (v_isShared_4477_ == 0)
{
lean_ctor_set(v___x_4476_, 0, v_atom_4480_);
v___x_4484_ = v___x_4476_;
goto v_reusejp_4483_;
}
else
{
lean_object* v_reuseFailAlloc_4485_; 
v_reuseFailAlloc_4485_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4485_, 0, v_atom_4480_);
v___x_4484_ = v_reuseFailAlloc_4485_;
goto v_reusejp_4483_;
}
v_reusejp_4483_:
{
return v___x_4484_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__1___lam__0___boxed(lean_object* v_a_4487_, lean_object* v_v_4488_, lean_object* v_sub_4489_){
_start:
{
lean_object* v_res_4490_; 
v_res_4490_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__1___lam__0(v_a_4487_, v_v_4488_, v_sub_4489_);
lean_dec_ref(v_sub_4489_);
lean_dec_ref(v_v_4488_);
lean_dec_ref(v_a_4487_);
return v_res_4490_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__1(lean_object* v_a_4499_, lean_object* v_e_4500_, lean_object* v_init_4501_, lean_object* v_x_4502_, lean_object* v___y_4503_, lean_object* v___y_4504_, lean_object* v___y_4505_, lean_object* v___y_4506_, lean_object* v___y_4507_, lean_object* v___y_4508_, lean_object* v___y_4509_, lean_object* v___y_4510_, lean_object* v___y_4511_, lean_object* v___y_4512_){
_start:
{
if (lean_obj_tag(v_x_4502_) == 0)
{
lean_object* v_v_4514_; lean_object* v_l_4515_; lean_object* v_r_4516_; lean_object* v_d_4518_; lean_object* v___x_4521_; lean_object* v___x_4522_; lean_object* v___f_4523_; lean_object* v___x_4524_; 
v_v_4514_ = lean_ctor_get(v_x_4502_, 2);
lean_inc_n(v_v_4514_, 2);
v_l_4515_ = lean_ctor_get(v_x_4502_, 3);
lean_inc(v_l_4515_);
v_r_4516_ = lean_ctor_get(v_x_4502_, 4);
lean_inc(v_r_4516_);
lean_dec_ref_known(v_x_4502_, 5);
v___x_4521_ = lean_box(0);
v___x_4522_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__1___closed__0));
lean_inc_ref_n(v_a_4499_, 2);
v___f_4523_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__1___lam__0___boxed), 3, 2);
lean_closure_set(v___f_4523_, 0, v_a_4499_);
lean_closure_set(v___f_4523_, 1, v_v_4514_);
lean_inc_ref(v_e_4500_);
v___x_4524_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__1(v_a_4499_, v_e_4500_, v_init_4501_, v_l_4515_, v___y_4503_, v___y_4504_, v___y_4505_, v___y_4506_, v___y_4507_, v___y_4508_, v___y_4509_, v___y_4510_, v___y_4511_, v___y_4512_);
if (lean_obj_tag(v___x_4524_) == 0)
{
lean_object* v_a_4525_; 
v_a_4525_ = lean_ctor_get(v___x_4524_, 0);
lean_inc(v_a_4525_);
lean_dec_ref_known(v___x_4524_, 1);
if (lean_obj_tag(v_a_4525_) == 0)
{
lean_object* v_a_4526_; 
lean_dec_ref(v___f_4523_);
lean_dec(v_r_4516_);
lean_dec(v_v_4514_);
lean_dec_ref(v_e_4500_);
lean_dec_ref(v_a_4499_);
v_a_4526_ = lean_ctor_get(v_a_4525_, 0);
lean_inc(v_a_4526_);
lean_dec_ref_known(v_a_4525_, 1);
v_d_4518_ = v_a_4526_;
goto v___jp_4517_;
}
else
{
lean_object* v_lin_4527_; lean_object* v_k_4528_; lean_object* v___x_4530_; uint8_t v_isShared_4531_; uint8_t v_isSharedCheck_4559_; 
lean_dec_ref_known(v_a_4525_, 1);
v_lin_4527_ = lean_ctor_get(v_v_4514_, 0);
v_k_4528_ = lean_ctor_get(v_v_4514_, 1);
v_isSharedCheck_4559_ = !lean_is_exclusive(v_v_4514_);
if (v_isSharedCheck_4559_ == 0)
{
lean_object* v_unused_4560_; 
v_unused_4560_ = lean_ctor_get(v_v_4514_, 2);
lean_dec(v_unused_4560_);
v___x_4530_ = v_v_4514_;
v_isShared_4531_ = v_isSharedCheck_4559_;
goto v_resetjp_4529_;
}
else
{
lean_inc(v_k_4528_);
lean_inc(v_lin_4527_);
lean_dec(v_v_4514_);
v___x_4530_ = lean_box(0);
v_isShared_4531_ = v_isSharedCheck_4559_;
goto v_resetjp_4529_;
}
v_resetjp_4529_:
{
lean_object* v___x_4532_; lean_object* v___x_4533_; lean_object* v___x_4535_; 
v___x_4532_ = l_Int_Internal_Linear_Poly_addConst(v_lin_4527_, v_k_4528_);
lean_dec(v_k_4528_);
lean_inc_ref(v_e_4500_);
v___x_4533_ = lean_alloc_ctor(17, 2, 0);
lean_ctor_set(v___x_4533_, 0, v_e_4500_);
lean_ctor_set(v___x_4533_, 1, v___f_4523_);
if (v_isShared_4531_ == 0)
{
lean_ctor_set(v___x_4530_, 2, v___x_4521_);
lean_ctor_set(v___x_4530_, 1, v___x_4533_);
lean_ctor_set(v___x_4530_, 0, v___x_4532_);
v___x_4535_ = v___x_4530_;
goto v_reusejp_4534_;
}
else
{
lean_object* v_reuseFailAlloc_4558_; 
v_reuseFailAlloc_4558_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_4558_, 0, v___x_4532_);
lean_ctor_set(v_reuseFailAlloc_4558_, 1, v___x_4533_);
lean_ctor_set(v_reuseFailAlloc_4558_, 2, v___x_4521_);
v___x_4535_ = v_reuseFailAlloc_4558_;
goto v_reusejp_4534_;
}
v_reusejp_4534_:
{
lean_object* v___x_4536_; 
lean_inc(v___y_4512_);
lean_inc_ref(v___y_4511_);
lean_inc(v___y_4510_);
lean_inc_ref(v___y_4509_);
lean_inc(v___y_4508_);
lean_inc_ref(v___y_4507_);
lean_inc(v___y_4506_);
lean_inc_ref(v___y_4505_);
lean_inc(v___y_4504_);
lean_inc(v___y_4503_);
v___x_4536_ = lean_grind_cutsat_assert_le(v___x_4535_, v___y_4503_, v___y_4504_, v___y_4505_, v___y_4506_, v___y_4507_, v___y_4508_, v___y_4509_, v___y_4510_, v___y_4511_, v___y_4512_);
if (lean_obj_tag(v___x_4536_) == 0)
{
lean_object* v___x_4537_; 
lean_dec_ref_known(v___x_4536_, 1);
v___x_4537_ = l_Lean_Meta_Grind_Arith_Cutsat_inconsistent___redArg(v___y_4503_, v___y_4511_);
if (lean_obj_tag(v___x_4537_) == 0)
{
lean_object* v_a_4538_; uint8_t v___x_4539_; 
v_a_4538_ = lean_ctor_get(v___x_4537_, 0);
lean_inc(v_a_4538_);
lean_dec_ref_known(v___x_4537_, 1);
v___x_4539_ = lean_unbox(v_a_4538_);
lean_dec(v_a_4538_);
if (v___x_4539_ == 0)
{
v_init_4501_ = v___x_4522_;
v_x_4502_ = v_r_4516_;
goto _start;
}
else
{
lean_object* v___x_4541_; 
lean_dec(v_r_4516_);
lean_dec_ref(v_e_4500_);
lean_dec_ref(v_a_4499_);
v___x_4541_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__1___closed__2));
v_d_4518_ = v___x_4541_;
goto v___jp_4517_;
}
}
else
{
lean_object* v_a_4542_; lean_object* v___x_4544_; uint8_t v_isShared_4545_; uint8_t v_isSharedCheck_4549_; 
lean_dec(v_r_4516_);
lean_dec_ref(v_e_4500_);
lean_dec_ref(v_a_4499_);
v_a_4542_ = lean_ctor_get(v___x_4537_, 0);
v_isSharedCheck_4549_ = !lean_is_exclusive(v___x_4537_);
if (v_isSharedCheck_4549_ == 0)
{
v___x_4544_ = v___x_4537_;
v_isShared_4545_ = v_isSharedCheck_4549_;
goto v_resetjp_4543_;
}
else
{
lean_inc(v_a_4542_);
lean_dec(v___x_4537_);
v___x_4544_ = lean_box(0);
v_isShared_4545_ = v_isSharedCheck_4549_;
goto v_resetjp_4543_;
}
v_resetjp_4543_:
{
lean_object* v___x_4547_; 
if (v_isShared_4545_ == 0)
{
v___x_4547_ = v___x_4544_;
goto v_reusejp_4546_;
}
else
{
lean_object* v_reuseFailAlloc_4548_; 
v_reuseFailAlloc_4548_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4548_, 0, v_a_4542_);
v___x_4547_ = v_reuseFailAlloc_4548_;
goto v_reusejp_4546_;
}
v_reusejp_4546_:
{
return v___x_4547_;
}
}
}
}
else
{
lean_object* v_a_4550_; lean_object* v___x_4552_; uint8_t v_isShared_4553_; uint8_t v_isSharedCheck_4557_; 
lean_dec(v_r_4516_);
lean_dec_ref(v_e_4500_);
lean_dec_ref(v_a_4499_);
v_a_4550_ = lean_ctor_get(v___x_4536_, 0);
v_isSharedCheck_4557_ = !lean_is_exclusive(v___x_4536_);
if (v_isSharedCheck_4557_ == 0)
{
v___x_4552_ = v___x_4536_;
v_isShared_4553_ = v_isSharedCheck_4557_;
goto v_resetjp_4551_;
}
else
{
lean_inc(v_a_4550_);
lean_dec(v___x_4536_);
v___x_4552_ = lean_box(0);
v_isShared_4553_ = v_isSharedCheck_4557_;
goto v_resetjp_4551_;
}
v_resetjp_4551_:
{
lean_object* v___x_4555_; 
if (v_isShared_4553_ == 0)
{
v___x_4555_ = v___x_4552_;
goto v_reusejp_4554_;
}
else
{
lean_object* v_reuseFailAlloc_4556_; 
v_reuseFailAlloc_4556_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4556_, 0, v_a_4550_);
v___x_4555_ = v_reuseFailAlloc_4556_;
goto v_reusejp_4554_;
}
v_reusejp_4554_:
{
return v___x_4555_;
}
}
}
}
}
}
}
else
{
lean_dec_ref(v___f_4523_);
lean_dec(v_r_4516_);
lean_dec(v_v_4514_);
lean_dec_ref(v_e_4500_);
lean_dec_ref(v_a_4499_);
return v___x_4524_;
}
v___jp_4517_:
{
lean_object* v___x_4519_; lean_object* v___x_4520_; 
v___x_4519_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4519_, 0, v_d_4518_);
v___x_4520_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4520_, 0, v___x_4519_);
return v___x_4520_;
}
}
else
{
lean_object* v___x_4561_; lean_object* v___x_4562_; 
lean_dec_ref(v_e_4500_);
lean_dec_ref(v_a_4499_);
v___x_4561_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4561_, 0, v_init_4501_);
v___x_4562_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4562_, 0, v___x_4561_);
return v___x_4562_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__1___boxed(lean_object* v_a_4563_, lean_object* v_e_4564_, lean_object* v_init_4565_, lean_object* v_x_4566_, lean_object* v___y_4567_, lean_object* v___y_4568_, lean_object* v___y_4569_, lean_object* v___y_4570_, lean_object* v___y_4571_, lean_object* v___y_4572_, lean_object* v___y_4573_, lean_object* v___y_4574_, lean_object* v___y_4575_, lean_object* v___y_4576_, lean_object* v___y_4577_){
_start:
{
lean_object* v_res_4578_; 
v_res_4578_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__1(v_a_4563_, v_e_4564_, v_init_4565_, v_x_4566_, v___y_4567_, v___y_4568_, v___y_4569_, v___y_4570_, v___y_4571_, v___y_4572_, v___y_4573_, v___y_4574_, v___y_4575_, v___y_4576_);
lean_dec(v___y_4576_);
lean_dec_ref(v___y_4575_);
lean_dec(v___y_4574_);
lean_dec_ref(v___y_4573_);
lean_dec(v___y_4572_);
lean_dec_ref(v___y_4571_);
lean_dec(v___y_4570_);
lean_dec_ref(v___y_4569_);
lean_dec(v___y_4568_);
lean_dec(v___y_4567_);
return v_res_4578_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_Cutsat_assertOrHull___closed__4(void){
_start:
{
lean_object* v___x_4583_; lean_object* v___x_4584_; 
v___x_4583_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_runFold___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__3___redArg___closed__1, &l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_runFold___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__3___redArg___closed__1_once, _init_l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_runFold___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__3___redArg___closed__1);
v___x_4584_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4584_, 0, v___x_4583_);
lean_ctor_set(v___x_4584_, 1, v___x_4583_);
return v___x_4584_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Cutsat_assertOrHull(lean_object* v_e_4585_, lean_object* v_a_4586_, lean_object* v_a_4587_, lean_object* v_a_4588_, lean_object* v_a_4589_, lean_object* v_a_4590_, lean_object* v_a_4591_, lean_object* v_a_4592_, lean_object* v_a_4593_, lean_object* v_a_4594_, lean_object* v_a_4595_){
_start:
{
lean_object* v___x_4597_; 
v___x_4597_ = l_Lean_Meta_Grind_getConfig___redArg(v_a_4588_);
if (lean_obj_tag(v___x_4597_) == 0)
{
lean_object* v_a_4598_; lean_object* v___x_4600_; uint8_t v_isShared_4601_; uint8_t v_isSharedCheck_4704_; 
v_a_4598_ = lean_ctor_get(v___x_4597_, 0);
v_isSharedCheck_4704_ = !lean_is_exclusive(v___x_4597_);
if (v_isSharedCheck_4704_ == 0)
{
v___x_4600_ = v___x_4597_;
v_isShared_4601_ = v_isSharedCheck_4704_;
goto v_resetjp_4599_;
}
else
{
lean_inc(v_a_4598_);
lean_dec(v___x_4597_);
v___x_4600_ = lean_box(0);
v_isShared_4601_ = v_isSharedCheck_4704_;
goto v_resetjp_4599_;
}
v_resetjp_4599_:
{
uint8_t v_lia_4602_; 
v_lia_4602_ = lean_ctor_get_uint8(v_a_4598_, sizeof(void*)*18 + 25);
lean_dec(v_a_4598_);
if (v_lia_4602_ == 0)
{
lean_object* v___x_4603_; lean_object* v___x_4605_; 
lean_dec_ref(v_e_4585_);
v___x_4603_ = lean_box(0);
if (v_isShared_4601_ == 0)
{
lean_ctor_set(v___x_4600_, 0, v___x_4603_);
v___x_4605_ = v___x_4600_;
goto v_reusejp_4604_;
}
else
{
lean_object* v_reuseFailAlloc_4606_; 
v_reuseFailAlloc_4606_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4606_, 0, v___x_4603_);
v___x_4605_ = v_reuseFailAlloc_4606_;
goto v_reusejp_4604_;
}
v_reusejp_4604_:
{
return v___x_4605_;
}
}
else
{
lean_object* v___x_4607_; 
lean_del_object(v___x_4600_);
v___x_4607_ = l_Lean_Meta_Grind_Arith_Cutsat_inconsistent___redArg(v_a_4586_, v_a_4594_);
if (lean_obj_tag(v___x_4607_) == 0)
{
lean_object* v_a_4608_; lean_object* v___x_4610_; uint8_t v_isShared_4611_; uint8_t v_isSharedCheck_4695_; 
v_a_4608_ = lean_ctor_get(v___x_4607_, 0);
v_isSharedCheck_4695_ = !lean_is_exclusive(v___x_4607_);
if (v_isSharedCheck_4695_ == 0)
{
v___x_4610_ = v___x_4607_;
v_isShared_4611_ = v_isSharedCheck_4695_;
goto v_resetjp_4609_;
}
else
{
lean_inc(v_a_4608_);
lean_dec(v___x_4607_);
v___x_4610_ = lean_box(0);
v_isShared_4611_ = v_isSharedCheck_4695_;
goto v_resetjp_4609_;
}
v_resetjp_4609_:
{
uint8_t v___x_4612_; 
v___x_4612_ = lean_unbox(v_a_4608_);
if (v___x_4612_ == 0)
{
lean_object* v___x_4613_; lean_object* v___f_4614_; lean_object* v___x_4615_; 
lean_del_object(v___x_4610_);
v___x_4613_ = lean_box(v_lia_4602_);
v___f_4614_ = lean_alloc_closure((void*)(l_Lean_Meta_Grind_Arith_Cutsat_assertOrHull___lam__0___boxed), 3, 2);
lean_closure_set(v___f_4614_, 0, v_a_4608_);
lean_closure_set(v___f_4614_, 1, v___x_4613_);
v___x_4615_ = l_Lean_Meta_Grind_getGeneration___redArg(v_e_4585_, v_a_4586_);
if (lean_obj_tag(v___x_4615_) == 0)
{
lean_object* v_a_4616_; lean_object* v___f_4617_; lean_object* v___x_4618_; lean_object* v___x_4619_; lean_object* v___x_4620_; lean_object* v___x_4621_; lean_object* v___x_4622_; lean_object* v___x_4623_; lean_object* v___x_4624_; lean_object* v___x_4625_; lean_object* v___x_4626_; lean_object* v___x_4627_; 
v_a_4616_ = lean_ctor_get(v___x_4615_, 0);
lean_inc(v_a_4616_);
lean_dec_ref_known(v___x_4615_, 1);
v___f_4617_ = lean_alloc_closure((void*)(l_Lean_Meta_Grind_Arith_Cutsat_assertOrHull___lam__1___boxed), 15, 1);
lean_closure_set(v___f_4617_, 0, v_a_4616_);
v___x_4618_ = ((lean_object*)(l_Lean_Meta_Grind_Arith_Cutsat_assertOrHull___closed__0));
v___x_4619_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_Cutsat_instInhabitedBounds_default___closed__2, &l_Lean_Meta_Grind_Arith_Cutsat_instInhabitedBounds_default___closed__2_once, _init_l_Lean_Meta_Grind_Arith_Cutsat_instInhabitedBounds_default___closed__2);
v___x_4620_ = ((lean_object*)(l_Lean_Meta_Grind_Arith_Cutsat_assertOrHull___closed__1));
v___x_4621_ = ((lean_object*)(l_Lean_Meta_Grind_Arith_Cutsat_assertOrHull___closed__2));
v___x_4622_ = ((lean_object*)(l_Lean_Meta_Grind_Arith_Cutsat_assertOrHull___closed__3));
v___x_4623_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_runFold___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__3___redArg___closed__1, &l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_runFold___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__3___redArg___closed__1_once, _init_l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_runFold___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__3___redArg___closed__1);
v___x_4624_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_Cutsat_assertOrHull___closed__4, &l_Lean_Meta_Grind_Arith_Cutsat_assertOrHull___closed__4_once, _init_l_Lean_Meta_Grind_Arith_Cutsat_assertOrHull___closed__4);
v___x_4625_ = lean_st_mk_ref(v___x_4624_);
v___x_4626_ = lean_st_mk_ref(v___x_4623_);
lean_inc_ref(v_e_4585_);
v___x_4627_ = l_Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0___redArg(v___x_4618_, v___x_4619_, v___f_4614_, v___f_4617_, v___x_4620_, v___x_4621_, v_e_4585_, v___x_4622_, v___x_4626_, v___x_4625_, v_a_4586_, v_a_4587_, v_a_4588_, v_a_4589_, v_a_4590_, v_a_4591_, v_a_4592_, v_a_4593_, v_a_4594_, v_a_4595_);
if (lean_obj_tag(v___x_4627_) == 0)
{
lean_object* v_a_4628_; lean_object* v___x_4629_; lean_object* v___x_4630_; lean_object* v___x_4631_; 
v_a_4628_ = lean_ctor_get(v___x_4627_, 0);
lean_inc(v_a_4628_);
lean_dec_ref_known(v___x_4627_, 1);
v___x_4629_ = lean_st_ref_get(v___x_4626_);
lean_dec(v___x_4626_);
lean_dec(v___x_4629_);
v___x_4630_ = lean_st_ref_get(v___x_4625_);
lean_dec(v___x_4625_);
lean_dec(v___x_4630_);
v___x_4631_ = l_Lean_Meta_Grind_Arith_Cutsat_inconsistent___redArg(v_a_4586_, v_a_4594_);
if (lean_obj_tag(v___x_4631_) == 0)
{
lean_object* v_a_4632_; lean_object* v___x_4634_; uint8_t v_isShared_4635_; uint8_t v_isSharedCheck_4666_; 
v_a_4632_ = lean_ctor_get(v___x_4631_, 0);
v_isSharedCheck_4666_ = !lean_is_exclusive(v___x_4631_);
if (v_isSharedCheck_4666_ == 0)
{
v___x_4634_ = v___x_4631_;
v_isShared_4635_ = v_isSharedCheck_4666_;
goto v_resetjp_4633_;
}
else
{
lean_inc(v_a_4632_);
lean_dec(v___x_4631_);
v___x_4634_ = lean_box(0);
v_isShared_4635_ = v_isSharedCheck_4666_;
goto v_resetjp_4633_;
}
v_resetjp_4633_:
{
uint8_t v___x_4636_; 
v___x_4636_ = lean_unbox(v_a_4632_);
lean_dec(v_a_4632_);
if (v___x_4636_ == 0)
{
lean_object* v_root_4637_; lean_object* v_ordered_4638_; lean_object* v___x_4639_; lean_object* v_a_4641_; lean_object* v___x_4650_; lean_object* v___x_4651_; 
v_root_4637_ = lean_ctor_get(v_a_4628_, 0);
v_ordered_4638_ = lean_ctor_get(v_root_4637_, 0);
lean_inc(v_ordered_4638_);
v___x_4639_ = lean_box(0);
v___x_4650_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__1___closed__0));
v___x_4651_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__1(v_a_4628_, v_e_4585_, v___x_4650_, v_ordered_4638_, v_a_4586_, v_a_4587_, v_a_4588_, v_a_4589_, v_a_4590_, v_a_4591_, v_a_4592_, v_a_4593_, v_a_4594_, v_a_4595_);
if (lean_obj_tag(v___x_4651_) == 0)
{
lean_object* v_a_4652_; lean_object* v_a_4653_; 
v_a_4652_ = lean_ctor_get(v___x_4651_, 0);
lean_inc(v_a_4652_);
lean_dec_ref_known(v___x_4651_, 1);
v_a_4653_ = lean_ctor_get(v_a_4652_, 0);
lean_inc(v_a_4653_);
lean_dec(v_a_4652_);
v_a_4641_ = v_a_4653_;
goto v___jp_4640_;
}
else
{
lean_object* v_a_4654_; lean_object* v___x_4656_; uint8_t v_isShared_4657_; uint8_t v_isSharedCheck_4661_; 
lean_del_object(v___x_4634_);
v_a_4654_ = lean_ctor_get(v___x_4651_, 0);
v_isSharedCheck_4661_ = !lean_is_exclusive(v___x_4651_);
if (v_isSharedCheck_4661_ == 0)
{
v___x_4656_ = v___x_4651_;
v_isShared_4657_ = v_isSharedCheck_4661_;
goto v_resetjp_4655_;
}
else
{
lean_inc(v_a_4654_);
lean_dec(v___x_4651_);
v___x_4656_ = lean_box(0);
v_isShared_4657_ = v_isSharedCheck_4661_;
goto v_resetjp_4655_;
}
v_resetjp_4655_:
{
lean_object* v___x_4659_; 
if (v_isShared_4657_ == 0)
{
v___x_4659_ = v___x_4656_;
goto v_reusejp_4658_;
}
else
{
lean_object* v_reuseFailAlloc_4660_; 
v_reuseFailAlloc_4660_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4660_, 0, v_a_4654_);
v___x_4659_ = v_reuseFailAlloc_4660_;
goto v_reusejp_4658_;
}
v_reusejp_4658_:
{
return v___x_4659_;
}
}
}
v___jp_4640_:
{
lean_object* v_fst_4642_; 
v_fst_4642_ = lean_ctor_get(v_a_4641_, 0);
lean_inc(v_fst_4642_);
lean_dec_ref(v_a_4641_);
if (lean_obj_tag(v_fst_4642_) == 0)
{
lean_object* v___x_4644_; 
if (v_isShared_4635_ == 0)
{
lean_ctor_set(v___x_4634_, 0, v___x_4639_);
v___x_4644_ = v___x_4634_;
goto v_reusejp_4643_;
}
else
{
lean_object* v_reuseFailAlloc_4645_; 
v_reuseFailAlloc_4645_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4645_, 0, v___x_4639_);
v___x_4644_ = v_reuseFailAlloc_4645_;
goto v_reusejp_4643_;
}
v_reusejp_4643_:
{
return v___x_4644_;
}
}
else
{
lean_object* v_val_4646_; lean_object* v___x_4648_; 
v_val_4646_ = lean_ctor_get(v_fst_4642_, 0);
lean_inc(v_val_4646_);
lean_dec_ref_known(v_fst_4642_, 1);
if (v_isShared_4635_ == 0)
{
lean_ctor_set(v___x_4634_, 0, v_val_4646_);
v___x_4648_ = v___x_4634_;
goto v_reusejp_4647_;
}
else
{
lean_object* v_reuseFailAlloc_4649_; 
v_reuseFailAlloc_4649_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4649_, 0, v_val_4646_);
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
lean_object* v___x_4662_; lean_object* v___x_4664_; 
lean_dec(v_a_4628_);
lean_dec_ref(v_e_4585_);
v___x_4662_ = lean_box(0);
if (v_isShared_4635_ == 0)
{
lean_ctor_set(v___x_4634_, 0, v___x_4662_);
v___x_4664_ = v___x_4634_;
goto v_reusejp_4663_;
}
else
{
lean_object* v_reuseFailAlloc_4665_; 
v_reuseFailAlloc_4665_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4665_, 0, v___x_4662_);
v___x_4664_ = v_reuseFailAlloc_4665_;
goto v_reusejp_4663_;
}
v_reusejp_4663_:
{
return v___x_4664_;
}
}
}
}
else
{
lean_object* v_a_4667_; lean_object* v___x_4669_; uint8_t v_isShared_4670_; uint8_t v_isSharedCheck_4674_; 
lean_dec(v_a_4628_);
lean_dec_ref(v_e_4585_);
v_a_4667_ = lean_ctor_get(v___x_4631_, 0);
v_isSharedCheck_4674_ = !lean_is_exclusive(v___x_4631_);
if (v_isSharedCheck_4674_ == 0)
{
v___x_4669_ = v___x_4631_;
v_isShared_4670_ = v_isSharedCheck_4674_;
goto v_resetjp_4668_;
}
else
{
lean_inc(v_a_4667_);
lean_dec(v___x_4631_);
v___x_4669_ = lean_box(0);
v_isShared_4670_ = v_isSharedCheck_4674_;
goto v_resetjp_4668_;
}
v_resetjp_4668_:
{
lean_object* v___x_4672_; 
if (v_isShared_4670_ == 0)
{
v___x_4672_ = v___x_4669_;
goto v_reusejp_4671_;
}
else
{
lean_object* v_reuseFailAlloc_4673_; 
v_reuseFailAlloc_4673_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4673_, 0, v_a_4667_);
v___x_4672_ = v_reuseFailAlloc_4673_;
goto v_reusejp_4671_;
}
v_reusejp_4671_:
{
return v___x_4672_;
}
}
}
}
else
{
lean_object* v_a_4675_; lean_object* v___x_4677_; uint8_t v_isShared_4678_; uint8_t v_isSharedCheck_4682_; 
lean_dec(v___x_4626_);
lean_dec(v___x_4625_);
lean_dec_ref(v_e_4585_);
v_a_4675_ = lean_ctor_get(v___x_4627_, 0);
v_isSharedCheck_4682_ = !lean_is_exclusive(v___x_4627_);
if (v_isSharedCheck_4682_ == 0)
{
v___x_4677_ = v___x_4627_;
v_isShared_4678_ = v_isSharedCheck_4682_;
goto v_resetjp_4676_;
}
else
{
lean_inc(v_a_4675_);
lean_dec(v___x_4627_);
v___x_4677_ = lean_box(0);
v_isShared_4678_ = v_isSharedCheck_4682_;
goto v_resetjp_4676_;
}
v_resetjp_4676_:
{
lean_object* v___x_4680_; 
if (v_isShared_4678_ == 0)
{
v___x_4680_ = v___x_4677_;
goto v_reusejp_4679_;
}
else
{
lean_object* v_reuseFailAlloc_4681_; 
v_reuseFailAlloc_4681_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4681_, 0, v_a_4675_);
v___x_4680_ = v_reuseFailAlloc_4681_;
goto v_reusejp_4679_;
}
v_reusejp_4679_:
{
return v___x_4680_;
}
}
}
}
else
{
lean_object* v_a_4683_; lean_object* v___x_4685_; uint8_t v_isShared_4686_; uint8_t v_isSharedCheck_4690_; 
lean_dec_ref(v___f_4614_);
lean_dec_ref(v_e_4585_);
v_a_4683_ = lean_ctor_get(v___x_4615_, 0);
v_isSharedCheck_4690_ = !lean_is_exclusive(v___x_4615_);
if (v_isSharedCheck_4690_ == 0)
{
v___x_4685_ = v___x_4615_;
v_isShared_4686_ = v_isSharedCheck_4690_;
goto v_resetjp_4684_;
}
else
{
lean_inc(v_a_4683_);
lean_dec(v___x_4615_);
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
lean_object* v___x_4691_; lean_object* v___x_4693_; 
lean_dec(v_a_4608_);
lean_dec_ref(v_e_4585_);
v___x_4691_ = lean_box(0);
if (v_isShared_4611_ == 0)
{
lean_ctor_set(v___x_4610_, 0, v___x_4691_);
v___x_4693_ = v___x_4610_;
goto v_reusejp_4692_;
}
else
{
lean_object* v_reuseFailAlloc_4694_; 
v_reuseFailAlloc_4694_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4694_, 0, v___x_4691_);
v___x_4693_ = v_reuseFailAlloc_4694_;
goto v_reusejp_4692_;
}
v_reusejp_4692_:
{
return v___x_4693_;
}
}
}
}
else
{
lean_object* v_a_4696_; lean_object* v___x_4698_; uint8_t v_isShared_4699_; uint8_t v_isSharedCheck_4703_; 
lean_dec_ref(v_e_4585_);
v_a_4696_ = lean_ctor_get(v___x_4607_, 0);
v_isSharedCheck_4703_ = !lean_is_exclusive(v___x_4607_);
if (v_isSharedCheck_4703_ == 0)
{
v___x_4698_ = v___x_4607_;
v_isShared_4699_ = v_isSharedCheck_4703_;
goto v_resetjp_4697_;
}
else
{
lean_inc(v_a_4696_);
lean_dec(v___x_4607_);
v___x_4698_ = lean_box(0);
v_isShared_4699_ = v_isSharedCheck_4703_;
goto v_resetjp_4697_;
}
v_resetjp_4697_:
{
lean_object* v___x_4701_; 
if (v_isShared_4699_ == 0)
{
v___x_4701_ = v___x_4698_;
goto v_reusejp_4700_;
}
else
{
lean_object* v_reuseFailAlloc_4702_; 
v_reuseFailAlloc_4702_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4702_, 0, v_a_4696_);
v___x_4701_ = v_reuseFailAlloc_4702_;
goto v_reusejp_4700_;
}
v_reusejp_4700_:
{
return v___x_4701_;
}
}
}
}
}
}
else
{
lean_object* v_a_4705_; lean_object* v___x_4707_; uint8_t v_isShared_4708_; uint8_t v_isSharedCheck_4712_; 
lean_dec_ref(v_e_4585_);
v_a_4705_ = lean_ctor_get(v___x_4597_, 0);
v_isSharedCheck_4712_ = !lean_is_exclusive(v___x_4597_);
if (v_isSharedCheck_4712_ == 0)
{
v___x_4707_ = v___x_4597_;
v_isShared_4708_ = v_isSharedCheck_4712_;
goto v_resetjp_4706_;
}
else
{
lean_inc(v_a_4705_);
lean_dec(v___x_4597_);
v___x_4707_ = lean_box(0);
v_isShared_4708_ = v_isSharedCheck_4712_;
goto v_resetjp_4706_;
}
v_resetjp_4706_:
{
lean_object* v___x_4710_; 
if (v_isShared_4708_ == 0)
{
v___x_4710_ = v___x_4707_;
goto v_reusejp_4709_;
}
else
{
lean_object* v_reuseFailAlloc_4711_; 
v_reuseFailAlloc_4711_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4711_, 0, v_a_4705_);
v___x_4710_ = v_reuseFailAlloc_4711_;
goto v_reusejp_4709_;
}
v_reusejp_4709_:
{
return v___x_4710_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Cutsat_assertOrHull___boxed(lean_object* v_e_4713_, lean_object* v_a_4714_, lean_object* v_a_4715_, lean_object* v_a_4716_, lean_object* v_a_4717_, lean_object* v_a_4718_, lean_object* v_a_4719_, lean_object* v_a_4720_, lean_object* v_a_4721_, lean_object* v_a_4722_, lean_object* v_a_4723_, lean_object* v_a_4724_){
_start:
{
lean_object* v_res_4725_; 
v_res_4725_ = l_Lean_Meta_Grind_Arith_Cutsat_assertOrHull(v_e_4713_, v_a_4714_, v_a_4715_, v_a_4716_, v_a_4717_, v_a_4718_, v_a_4719_, v_a_4720_, v_a_4721_, v_a_4722_, v_a_4723_);
lean_dec(v_a_4723_);
lean_dec_ref(v_a_4722_);
lean_dec(v_a_4721_);
lean_dec_ref(v_a_4720_);
lean_dec(v_a_4719_);
lean_dec_ref(v_a_4718_);
lean_dec(v_a_4717_);
lean_dec_ref(v_a_4716_);
lean_dec(v_a_4715_);
lean_dec(v_a_4714_);
return v_res_4725_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_runFold___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__3(lean_object* v_00_u03c3_4726_, lean_object* v_x_4727_, lean_object* v___y_4728_, lean_object* v___y_4729_, lean_object* v___y_4730_, lean_object* v___y_4731_, lean_object* v___y_4732_, lean_object* v___y_4733_, lean_object* v___y_4734_, lean_object* v___y_4735_, lean_object* v___y_4736_, lean_object* v___y_4737_, lean_object* v___y_4738_, lean_object* v___y_4739_){
_start:
{
lean_object* v___x_4741_; 
v___x_4741_ = l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_runFold___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__3___redArg(v_x_4727_, v___y_4728_, v___y_4729_, v___y_4730_, v___y_4731_, v___y_4732_, v___y_4733_, v___y_4734_, v___y_4735_, v___y_4736_, v___y_4737_, v___y_4738_, v___y_4739_);
return v___x_4741_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_runFold___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__3___boxed(lean_object* v_00_u03c3_4742_, lean_object* v_x_4743_, lean_object* v___y_4744_, lean_object* v___y_4745_, lean_object* v___y_4746_, lean_object* v___y_4747_, lean_object* v___y_4748_, lean_object* v___y_4749_, lean_object* v___y_4750_, lean_object* v___y_4751_, lean_object* v___y_4752_, lean_object* v___y_4753_, lean_object* v___y_4754_, lean_object* v___y_4755_, lean_object* v___y_4756_){
_start:
{
lean_object* v_res_4757_; 
v_res_4757_ = l___private_Lean_Meta_Tactic_Grind_Formula_0__Lean_Meta_Grind_Formula_runFold___at___00Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0_spec__3(v_00_u03c3_4742_, v_x_4743_, v___y_4744_, v___y_4745_, v___y_4746_, v___y_4747_, v___y_4748_, v___y_4749_, v___y_4750_, v___y_4751_, v___y_4752_, v___y_4753_, v___y_4754_, v___y_4755_);
lean_dec(v___y_4755_);
lean_dec_ref(v___y_4754_);
lean_dec(v___y_4753_);
lean_dec_ref(v___y_4752_);
lean_dec(v___y_4751_);
lean_dec_ref(v___y_4750_);
lean_dec(v___y_4749_);
lean_dec_ref(v___y_4748_);
lean_dec(v___y_4747_);
lean_dec(v___y_4746_);
lean_dec(v___y_4745_);
lean_dec(v___y_4744_);
return v_res_4757_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0(lean_object* v_00_u03c3_4758_, lean_object* v_canContribute_4759_, lean_object* v_empty_4760_, lean_object* v_isEmpty_4761_, lean_object* v_atom_4762_, lean_object* v_and_4763_, lean_object* v_or_4764_, lean_object* v_e_4765_, lean_object* v_admitConjunct_4766_, lean_object* v___y_4767_, lean_object* v___y_4768_, lean_object* v___y_4769_, lean_object* v___y_4770_, lean_object* v___y_4771_, lean_object* v___y_4772_, lean_object* v___y_4773_, lean_object* v___y_4774_, lean_object* v___y_4775_, lean_object* v___y_4776_, lean_object* v___y_4777_, lean_object* v___y_4778_){
_start:
{
lean_object* v___x_4780_; 
v___x_4780_ = l_Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0___redArg(v_canContribute_4759_, v_empty_4760_, v_isEmpty_4761_, v_atom_4762_, v_and_4763_, v_or_4764_, v_e_4765_, v_admitConjunct_4766_, v___y_4767_, v___y_4768_, v___y_4769_, v___y_4770_, v___y_4771_, v___y_4772_, v___y_4773_, v___y_4774_, v___y_4775_, v___y_4776_, v___y_4777_, v___y_4778_);
return v___x_4780_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0___boxed(lean_object** _args){
lean_object* v_00_u03c3_4781_ = _args[0];
lean_object* v_canContribute_4782_ = _args[1];
lean_object* v_empty_4783_ = _args[2];
lean_object* v_isEmpty_4784_ = _args[3];
lean_object* v_atom_4785_ = _args[4];
lean_object* v_and_4786_ = _args[5];
lean_object* v_or_4787_ = _args[6];
lean_object* v_e_4788_ = _args[7];
lean_object* v_admitConjunct_4789_ = _args[8];
lean_object* v___y_4790_ = _args[9];
lean_object* v___y_4791_ = _args[10];
lean_object* v___y_4792_ = _args[11];
lean_object* v___y_4793_ = _args[12];
lean_object* v___y_4794_ = _args[13];
lean_object* v___y_4795_ = _args[14];
lean_object* v___y_4796_ = _args[15];
lean_object* v___y_4797_ = _args[16];
lean_object* v___y_4798_ = _args[17];
lean_object* v___y_4799_ = _args[18];
lean_object* v___y_4800_ = _args[19];
lean_object* v___y_4801_ = _args[20];
lean_object* v___y_4802_ = _args[21];
_start:
{
lean_object* v_res_4803_; 
v_res_4803_ = l_Lean_Meta_Grind_Formula_foldRelevantM___at___00Lean_Meta_Grind_Arith_Cutsat_assertOrHull_spec__0(v_00_u03c3_4781_, v_canContribute_4782_, v_empty_4783_, v_isEmpty_4784_, v_atom_4785_, v_and_4786_, v_or_4787_, v_e_4788_, v_admitConjunct_4789_, v___y_4790_, v___y_4791_, v___y_4792_, v___y_4793_, v___y_4794_, v___y_4795_, v___y_4796_, v___y_4797_, v___y_4798_, v___y_4799_, v___y_4800_, v___y_4801_);
lean_dec(v___y_4801_);
lean_dec_ref(v___y_4800_);
lean_dec(v___y_4799_);
lean_dec_ref(v___y_4798_);
lean_dec(v___y_4797_);
lean_dec_ref(v___y_4796_);
lean_dec(v___y_4795_);
lean_dec_ref(v___y_4794_);
lean_dec(v___y_4793_);
lean_dec(v___y_4792_);
lean_dec(v___y_4791_);
lean_dec(v___y_4790_);
return v_res_4803_;
}
}
lean_object* runtime_initialize_Lean_Meta_Tactic_Grind_Arith_Cutsat_Types(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Int_OfNat(uint8_t builtin);
lean_object* runtime_initialize_Std_Data_TreeMap_Basic(uint8_t builtin);
lean_object* runtime_initialize_Std_Data_TreeSet_Basic(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Tactic_Grind_Formula(uint8_t builtin);
lean_object* runtime_initialize_Lean_Util_MonadCache(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_NatInstTesters(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_IntInstTesters(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Tactic_Grind_Arith_Cutsat_Util(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Meta_Tactic_Grind_Arith_Cutsat_Types(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Int_OfNat(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Data_TreeMap_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Data_TreeSet_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Grind_Formula(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_MonadCache(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_NatInstTesters(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_IntInstTesters(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Grind_Arith_Cutsat_Util(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_Meta_Grind_Arith_Cutsat_instInhabitedBounds_default = _init_l_Lean_Meta_Grind_Arith_Cutsat_instInhabitedBounds_default();
lean_mark_persistent(l_Lean_Meta_Grind_Arith_Cutsat_instInhabitedBounds_default);
l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_instInhabitedBounds = _init_l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_instInhabitedBounds();
lean_mark_persistent(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull_0__Lean_Meta_Grind_Arith_Cutsat_instInhabitedBounds);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Meta_Tactic_Grind_Arith_Cutsat_Types(uint8_t builtin);
lean_object* initialize_Init_Data_Int_OfNat(uint8_t builtin);
lean_object* initialize_Std_Data_TreeMap_Basic(uint8_t builtin);
lean_object* initialize_Std_Data_TreeSet_Basic(uint8_t builtin);
lean_object* initialize_Lean_Meta_Tactic_Grind_Formula(uint8_t builtin);
lean_object* initialize_Lean_Util_MonadCache(uint8_t builtin);
lean_object* initialize_Lean_Meta_NatInstTesters(uint8_t builtin);
lean_object* initialize_Lean_Meta_IntInstTesters(uint8_t builtin);
lean_object* initialize_Lean_Meta_Tactic_Grind_Arith_Cutsat_Util(uint8_t builtin);
lean_object* initialize_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat(uint8_t builtin);
lean_object* initialize_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Meta_Tactic_Grind_Arith_Cutsat_Types(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Int_OfNat(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Data_TreeMap_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Data_TreeSet_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Tactic_Grind_Formula(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Util_MonadCache(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_NatInstTesters(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_IntInstTesters(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Tactic_Grind_Arith_Cutsat_Util(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Tactic_Grind_Arith_Cutsat_Norm(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Meta_Tactic_Grind_Arith_Cutsat_OrHull(builtin);
}
#ifdef __cplusplus
}
#endif
