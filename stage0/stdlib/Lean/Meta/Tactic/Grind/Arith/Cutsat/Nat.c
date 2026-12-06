// Lean compiler output
// Module: Lean.Meta.Tactic.Grind.Arith.Cutsat.Nat
// Imports: public import Lean.Meta.Tactic.Grind.Arith.Cutsat.Util import Init.Data.Int.OfNat import Lean.Meta.Tactic.Grind.Simp import Lean.Meta.NatInstTesters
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
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
lean_object* l_Lean_Meta_instantiateMVarsIfMVarApp___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Expr_cleanupAnnotations(lean_object*);
uint8_t l_Lean_Expr_isApp(lean_object*);
lean_object* l_Lean_Expr_appFnCleanup___redArg(lean_object*);
uint8_t l_Lean_Expr_isConstOf(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_Meta_Structural_isInstHAddInt___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Structural_isInstHMulInt___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Structural_isInstHDivInt___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Structural_isInstHModInt___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Structural_isInstHPowInt___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Meta_getIntValue_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_int_dec_le(lean_object*, lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_instInhabitedMetaM___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr3(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkConst(lean_object*, lean_object*);
lean_object* l_Lean_Expr_app___override(lean_object*, lean_object*);
lean_object* l_Lean_mkApp4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkApp3(lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_eagerReflBoolTrue;
lean_object* l_Lean_mkAppB(lean_object*, lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
size_t lean_ptr_addr(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_nat_add(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* l_Lean_Level_ofNat(lean_object*);
lean_object* l_Lean_mkIntPowNat(lean_object*, lean_object*);
lean_object* l_Lean_mkApp6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkIntAdd(lean_object*, lean_object*);
lean_object* l_Lean_Meta_instantiateMVarsIfMVarApp___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkIntLit(lean_object*);
lean_object* l_Lean_Meta_Structural_isInstHAddNat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkIntMul(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Structural_isInstHMulNat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkIntDiv(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Structural_isInstHDivNat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkIntMod(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Structural_isInstHModNat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Structural_isInstHPowNat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_getNatValue_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
size_t lean_usize_shift_right(size_t, size_t);
uint64_t lean_usize_to_uint64(size_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_usize_to_nat(size_t);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* l_Lean_Meta_Grind_Arith_Cutsat_get_x27___redArg(lean_object*, lean_object*);
extern lean_object* l_Lean_Int_mkType;
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* l_Lean_PersistentHashMap_mkCollisionNode___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_usize_dec_le(size_t, size_t);
lean_object* l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_mul(size_t, size_t);
lean_object* l_Lean_mkIntNatCast(lean_object*);
lean_object* l_Lean_Meta_Structural_isInstHAddNat___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Structural_isInstHMulNat___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Structural_isInstHDivNat___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Structural_isInstHModNat___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Meta_Structural_isInstHPowNat___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Meta_getNatValue_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Sym_shareCommon(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_getGeneration___redArg(lean_object*, lean_object*);
lean_object* lean_grind_internalize(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_Meta_Grind_Arith_Cutsat_cutsatExt;
lean_object* l___private_Lean_Meta_Tactic_Grind_Types_0__Lean_Meta_Grind_SolverExtension_modifyStateImpl___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_SolverExtension_markTerm___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_pushNewFact(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Expr_hasExprMVar(lean_object*);
uint8_t l_Lean_Expr_isAppOf(lean_object*, lean_object*);
lean_object* lean_int_neg(lean_object*);
lean_object* lean_grind_cutsat_assert_le(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natCastRefl___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "Eq"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natCastRefl___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natCastRefl___closed__0_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natCastRefl___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "refl"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natCastRefl___closed__1 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natCastRefl___closed__1_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natCastRefl___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natCastRefl___closed__0_value),LEAN_SCALAR_PTR_LITERAL(143, 37, 101, 248, 9, 246, 191, 223)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natCastRefl___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natCastRefl___closed__2_value_aux_0),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natCastRefl___closed__1_value),LEAN_SCALAR_PTR_LITERAL(72, 6, 107, 181, 0, 125, 21, 187)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natCastRefl___closed__2 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natCastRefl___closed__2_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natCastRefl___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natCastRefl___closed__3;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natCastRefl___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natCastRefl___closed__4;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natCastRefl___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natCastRefl___closed__5;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natCastRefl(lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__1_spec__2_spec__4_spec__5___redArg___usize(lean_object*, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__1_spec__2_spec__4_spec__5___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__1_spec__2_spec__4_spec__5___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__1_spec__2_spec__4___redArg(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__1_spec__2___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__1_spec__2___redArg___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__1_spec__2_spec__5___redArg(size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__1_spec__2___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__1_spec__2_spec__5___redArg___usize(size_t, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__1_spec__2_spec__5___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__1_spec__2_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__1_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Cutsat_mkNatVar___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__0_spec__0_spec__1___redArg___usize(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__0_spec__0_spec__1___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__0_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__0_spec__0___redArg(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Cutsat_mkNatVar(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Cutsat_mkNatVar___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__0_spec__0(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__1_spec__2(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__1_spec__2_spec__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__1_spec__2_spec__5(lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__1_spec__2_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__1_spec__2_spec__4_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_intIte___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "ite"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_intIte___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_intIte___closed__0_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_intIte___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_intIte___closed__0_value),LEAN_SCALAR_PTR_LITERAL(15, 2, 151, 246, 61, 29, 192, 254)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_intIte___closed__1 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_intIte___closed__1_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_intIte___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_intIte___closed__2;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_intIte___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_intIte___closed__3;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_intIte;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natImage(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natImage___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Nat"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__0___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__0___closed__0_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "ToInt"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__0___closed__1 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__0___closed__1_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "natCast_ofNat"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__0___closed__2 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__0___closed__2_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__0___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(155, 221, 223, 104, 58, 13, 204, 158)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__0___closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__0___closed__3_value_aux_0),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__0___closed__1_value),LEAN_SCALAR_PTR_LITERAL(4, 173, 245, 176, 99, 227, 18, 222)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__0___closed__3_value_aux_1),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__0___closed__2_value),LEAN_SCALAR_PTR_LITERAL(238, 161, 137, 195, 161, 239, 200, 79)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__0___closed__3 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__0___closed__3_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__0___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__0___closed__4;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "add_congr"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__1___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__1___closed__0_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__1___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(155, 221, 223, 104, 58, 13, 204, 158)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__1___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__1___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__0___closed__1_value),LEAN_SCALAR_PTR_LITERAL(4, 173, 245, 176, 99, 227, 18, 222)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__1___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(34, 126, 174, 185, 27, 56, 123, 61)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__1___closed__1 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__1___closed__1_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__1___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__1___closed__2;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__4___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "mul_congr"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__4___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__4___closed__0_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__4___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(155, 221, 223, 104, 58, 13, 204, 158)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__4___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__4___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__0___closed__1_value),LEAN_SCALAR_PTR_LITERAL(4, 173, 245, 176, 99, 227, 18, 222)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__4___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__4___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__4___closed__0_value),LEAN_SCALAR_PTR_LITERAL(246, 119, 195, 92, 68, 86, 209, 219)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__4___closed__1 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__4___closed__1_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__4___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__4___closed__2;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__7(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__6___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "div_congr"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__6___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__6___closed__0_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__6___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(155, 221, 223, 104, 58, 13, 204, 158)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__6___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__6___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__0___closed__1_value),LEAN_SCALAR_PTR_LITERAL(4, 173, 245, 176, 99, 227, 18, 222)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__6___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__6___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__6___closed__0_value),LEAN_SCALAR_PTR_LITERAL(34, 168, 146, 132, 240, 126, 147, 62)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__6___closed__1 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__6___closed__1_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__6___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__6___closed__2;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__13___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "pow_congr"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__13___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__13___closed__0_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__13___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(155, 221, 223, 104, 58, 13, 204, 158)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__13___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__13___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__0___closed__1_value),LEAN_SCALAR_PTR_LITERAL(4, 173, 245, 176, 99, 227, 18, 222)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__13___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__13___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__13___closed__0_value),LEAN_SCALAR_PTR_LITERAL(252, 58, 93, 228, 192, 253, 115, 4)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__13___closed__1 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__13___closed__1_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__13___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__13___closed__2;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__13(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__11___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "mod_congr"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__11___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__11___closed__0_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__11___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(155, 221, 223, 104, 58, 13, 204, 158)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__11___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__11___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__0___closed__1_value),LEAN_SCALAR_PTR_LITERAL(4, 173, 245, 176, 99, 227, 18, 222)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__11___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__11___closed__1_value_aux_1),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__11___closed__0_value),LEAN_SCALAR_PTR_LITERAL(88, 250, 102, 19, 8, 50, 252, 167)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__11___closed__1 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__11___closed__1_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__11___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__11___closed__2;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__11(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "ofNat"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__1 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__1_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "OfNat"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__0_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__0_value),LEAN_SCALAR_PTR_LITERAL(135, 241, 166, 108, 243, 216, 193, 244)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__2_value_aux_0),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__1_value),LEAN_SCALAR_PTR_LITERAL(2, 108, 58, 34, 100, 49, 50, 216)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__2 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__2_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "hPow"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__4 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__4_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "HPow"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__3 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__3_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__5_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__3_value),LEAN_SCALAR_PTR_LITERAL(155, 188, 136, 200, 106, 253, 76, 178)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__5_value_aux_0),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__4_value),LEAN_SCALAR_PTR_LITERAL(32, 63, 208, 57, 56, 184, 164, 144)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__5 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__5_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "hMod"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__7 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__7_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "HMod"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__6 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__6_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__8_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__6_value),LEAN_SCALAR_PTR_LITERAL(93, 4, 3, 35, 188, 254, 191, 190)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__8_value_aux_0),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__7_value),LEAN_SCALAR_PTR_LITERAL(120, 199, 142, 238, 9, 44, 94, 134)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__8 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__8_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "hDiv"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__10 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__10_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "HDiv"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__9 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__9_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__11_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__9_value),LEAN_SCALAR_PTR_LITERAL(74, 223, 78, 88, 255, 236, 144, 164)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__11_value_aux_0),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__10_value),LEAN_SCALAR_PTR_LITERAL(26, 183, 188, 240, 156, 118, 170, 84)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__11 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__11_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "hMul"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__13 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__13_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "HMul"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__12 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__12_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__14_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__12_value),LEAN_SCALAR_PTR_LITERAL(254, 113, 255, 140, 142, 9, 169, 40)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__14_value_aux_0),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__13_value),LEAN_SCALAR_PTR_LITERAL(248, 227, 200, 215, 229, 255, 92, 22)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__14 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__14_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "hAdd"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__16 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__16_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "HAdd"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__15 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__15_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__17_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__15_value),LEAN_SCALAR_PTR_LITERAL(221, 239, 47, 196, 170, 166, 59, 144)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__17_value_aux_0),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__16_value),LEAN_SCALAR_PTR_LITERAL(134, 172, 115, 219, 189, 252, 56, 148)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__17 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__17_value;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__8(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Arith_Cutsat_natToInt_spec__0_spec__0_spec__1___redArg___usize(lean_object*, size_t, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Arith_Cutsat_natToInt_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Arith_Cutsat_natToInt_spec__0_spec__0_spec__1___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Arith_Cutsat_natToInt_spec__0_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Arith_Cutsat_natToInt_spec__0_spec__0___redArg(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Arith_Cutsat_natToInt_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Arith_Cutsat_natToInt_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Arith_Cutsat_natToInt_spec__0___redArg___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___at___00Lean_Meta_Grind_Arith_Cutsat_natToInt_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Fin"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___at___00Lean_Meta_Grind_Arith_Cutsat_natToInt_spec__1___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___at___00Lean_Meta_Grind_Arith_Cutsat_natToInt_spec__1___closed__0_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___at___00Lean_Meta_Grind_Arith_Cutsat_natToInt_spec__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "val"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___at___00Lean_Meta_Grind_Arith_Cutsat_natToInt_spec__1___closed__1 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___at___00Lean_Meta_Grind_Arith_Cutsat_natToInt_spec__1___closed__1_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___at___00Lean_Meta_Grind_Arith_Cutsat_natToInt_spec__1___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___at___00Lean_Meta_Grind_Arith_Cutsat_natToInt_spec__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(62, 91, 162, 2, 110, 238, 123, 219)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___at___00Lean_Meta_Grind_Arith_Cutsat_natToInt_spec__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___at___00Lean_Meta_Grind_Arith_Cutsat_natToInt_spec__1___closed__2_value_aux_0),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___at___00Lean_Meta_Grind_Arith_Cutsat_natToInt_spec__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(165, 91, 87, 132, 175, 103, 206, 109)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___at___00Lean_Meta_Grind_Arith_Cutsat_natToInt_spec__1___closed__2 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___at___00Lean_Meta_Grind_Arith_Cutsat_natToInt_spec__1___closed__2_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___at___00Lean_Meta_Grind_Arith_Cutsat_natToInt_spec__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "isLt"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___at___00Lean_Meta_Grind_Arith_Cutsat_natToInt_spec__1___closed__3 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___at___00Lean_Meta_Grind_Arith_Cutsat_natToInt_spec__1___closed__3_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___at___00Lean_Meta_Grind_Arith_Cutsat_natToInt_spec__1___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___at___00Lean_Meta_Grind_Arith_Cutsat_natToInt_spec__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(62, 91, 162, 2, 110, 238, 123, 219)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___at___00Lean_Meta_Grind_Arith_Cutsat_natToInt_spec__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___at___00Lean_Meta_Grind_Arith_Cutsat_natToInt_spec__1___closed__4_value_aux_0),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___at___00Lean_Meta_Grind_Arith_Cutsat_natToInt_spec__1___closed__3_value),LEAN_SCALAR_PTR_LITERAL(222, 150, 50, 101, 25, 222, 136, 68)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___at___00Lean_Meta_Grind_Arith_Cutsat_natToInt_spec__1___closed__4 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___at___00Lean_Meta_Grind_Arith_Cutsat_natToInt_spec__1___closed__4_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___at___00Lean_Meta_Grind_Arith_Cutsat_natToInt_spec__1___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___at___00Lean_Meta_Grind_Arith_Cutsat_natToInt_spec__1___closed__5;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___at___00Lean_Meta_Grind_Arith_Cutsat_natToInt_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___at___00Lean_Meta_Grind_Arith_Cutsat_natToInt_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Cutsat_natToInt(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Cutsat_natToInt___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Arith_Cutsat_natToInt_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Arith_Cutsat_natToInt_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_cast___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___at___00Lean_Meta_Grind_Arith_Cutsat_natToInt_spec__1_spec__2(lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Arith_Cutsat_natToInt_spec__0_spec__0(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Arith_Cutsat_natToInt_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Arith_Cutsat_natToInt_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Arith_Cutsat_natToInt_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___at___00Lean_Meta_Grind_Arith_Cutsat_natToIntExpr_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___at___00Lean_Meta_Grind_Arith_Cutsat_natToIntExpr_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Cutsat_natToIntExpr(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Cutsat_natToIntExpr___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_Grind_Arith_Cutsat_assertNatCast___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "NatCast"};
static const lean_object* l_Lean_Meta_Grind_Arith_Cutsat_assertNatCast___closed__0 = (const lean_object*)&l_Lean_Meta_Grind_Arith_Cutsat_assertNatCast___closed__0_value;
static const lean_string_object l_Lean_Meta_Grind_Arith_Cutsat_assertNatCast___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "natCast"};
static const lean_object* l_Lean_Meta_Grind_Arith_Cutsat_assertNatCast___closed__1 = (const lean_object*)&l_Lean_Meta_Grind_Arith_Cutsat_assertNatCast___closed__1_value;
static const lean_ctor_object l_Lean_Meta_Grind_Arith_Cutsat_assertNatCast___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Grind_Arith_Cutsat_assertNatCast___closed__0_value),LEAN_SCALAR_PTR_LITERAL(65, 128, 63, 191, 243, 154, 52, 80)}};
static const lean_ctor_object l_Lean_Meta_Grind_Arith_Cutsat_assertNatCast___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_Arith_Cutsat_assertNatCast___closed__2_value_aux_0),((lean_object*)&l_Lean_Meta_Grind_Arith_Cutsat_assertNatCast___closed__1_value),LEAN_SCALAR_PTR_LITERAL(47, 224, 192, 179, 253, 143, 7, 98)}};
static const lean_object* l_Lean_Meta_Grind_Arith_Cutsat_assertNatCast___closed__2 = (const lean_object*)&l_Lean_Meta_Grind_Arith_Cutsat_assertNatCast___closed__2_value;
static const lean_string_object l_Lean_Meta_Grind_Arith_Cutsat_assertNatCast___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "instNatCastInt"};
static const lean_object* l_Lean_Meta_Grind_Arith_Cutsat_assertNatCast___closed__3 = (const lean_object*)&l_Lean_Meta_Grind_Arith_Cutsat_assertNatCast___closed__3_value;
static const lean_ctor_object l_Lean_Meta_Grind_Arith_Cutsat_assertNatCast___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Grind_Arith_Cutsat_assertNatCast___closed__3_value),LEAN_SCALAR_PTR_LITERAL(116, 224, 75, 57, 255, 108, 159, 197)}};
static const lean_object* l_Lean_Meta_Grind_Arith_Cutsat_assertNatCast___closed__4 = (const lean_object*)&l_Lean_Meta_Grind_Arith_Cutsat_assertNatCast___closed__4_value;
static lean_once_cell_t l_Lean_Meta_Grind_Arith_Cutsat_assertNatCast___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_Cutsat_assertNatCast___closed__5;
static lean_once_cell_t l_Lean_Meta_Grind_Arith_Cutsat_assertNatCast___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_Cutsat_assertNatCast___closed__6;
static lean_once_cell_t l_Lean_Meta_Grind_Arith_Cutsat_assertNatCast___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_Cutsat_assertNatCast___closed__7;
static lean_once_cell_t l_Lean_Meta_Grind_Arith_Cutsat_assertNatCast___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_Cutsat_assertNatCast___closed__8;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Cutsat_assertNatCast(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Cutsat_assertNatCast___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Cutsat_isNatTerm___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Cutsat_isNatTerm___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Cutsat_isNatTerm(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Cutsat_isNatTerm___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_isNonneg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_isNonneg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_panic___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Meta_instInhabitedMetaM___redArg___lam__0___boxed, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go_spec__0___closed__0 = (const lean_object*)&l_panic___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 40, .m_capacity = 40, .m_length = 39, .m_data = "Lean.Meta.Tactic.Grind.Arith.Cutsat.Nat"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__0 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__0_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 96, .m_capacity = 96, .m_length = 95, .m_data = "_private.Lean.Meta.Tactic.Grind.Arith.Cutsat.Nat.0.Lean.Meta.Grind.Arith.Cutsat.mkNonnegThm\?.go"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__1 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__1_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "unreachable code has been reached"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__2 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__2_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__3;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Int"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__4 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__4_value;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Nonneg"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__5 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__5_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__6_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__4_value),LEAN_SCALAR_PTR_LITERAL(61, 25, 98, 154, 117, 127, 69, 97)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__6_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__6_value_aux_0),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__5_value),LEAN_SCALAR_PTR_LITERAL(219, 60, 236, 27, 19, 252, 65, 16)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__6_value_aux_1),((lean_object*)&l_Lean_Meta_Grind_Arith_Cutsat_assertNatCast___closed__1_value),LEAN_SCALAR_PTR_LITERAL(221, 113, 7, 185, 57, 18, 171, 207)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__6 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__6_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__7;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "add"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__8 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__8_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__9_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__4_value),LEAN_SCALAR_PTR_LITERAL(61, 25, 98, 154, 117, 127, 69, 97)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__9_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__9_value_aux_0),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__5_value),LEAN_SCALAR_PTR_LITERAL(219, 60, 236, 27, 19, 252, 65, 16)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__9_value_aux_1),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__8_value),LEAN_SCALAR_PTR_LITERAL(18, 216, 199, 74, 39, 140, 254, 20)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__9 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__9_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__10;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "mul"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__11 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__11_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__12_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__4_value),LEAN_SCALAR_PTR_LITERAL(61, 25, 98, 154, 117, 127, 69, 97)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__12_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__12_value_aux_0),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__5_value),LEAN_SCALAR_PTR_LITERAL(219, 60, 236, 27, 19, 252, 65, 16)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__12_value_aux_1),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__11_value),LEAN_SCALAR_PTR_LITERAL(188, 150, 118, 217, 197, 2, 106, 60)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__12 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__12_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__13;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "div"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__14 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__14_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__15_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__4_value),LEAN_SCALAR_PTR_LITERAL(61, 25, 98, 154, 117, 127, 69, 97)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__15_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__15_value_aux_0),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__5_value),LEAN_SCALAR_PTR_LITERAL(219, 60, 236, 27, 19, 252, 65, 16)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__15_value_aux_1),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__14_value),LEAN_SCALAR_PTR_LITERAL(3, 105, 42, 253, 30, 168, 164, 158)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__15 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__15_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__16;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "mod"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__17 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__17_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__18_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__4_value),LEAN_SCALAR_PTR_LITERAL(61, 25, 98, 154, 117, 127, 69, 97)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__18_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__18_value_aux_0),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__5_value),LEAN_SCALAR_PTR_LITERAL(219, 60, 236, 27, 19, 252, 65, 16)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__18_value_aux_1),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__17_value),LEAN_SCALAR_PTR_LITERAL(52, 118, 58, 105, 21, 29, 158, 121)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__18 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__18_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__19;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "pow"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__20 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__20_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__21_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__4_value),LEAN_SCALAR_PTR_LITERAL(61, 25, 98, 154, 117, 127, 69, 97)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__21_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__21_value_aux_0),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__5_value),LEAN_SCALAR_PTR_LITERAL(219, 60, 236, 27, 19, 252, 65, 16)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__21_value_aux_1),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__20_value),LEAN_SCALAR_PTR_LITERAL(91, 38, 36, 71, 236, 90, 216, 150)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__21 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__21_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__22_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__22;
static const lean_string_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "num"};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__23 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__23_value;
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__24_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__4_value),LEAN_SCALAR_PTR_LITERAL(61, 25, 98, 154, 117, 127, 69, 97)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__24_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__24_value_aux_0),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__5_value),LEAN_SCALAR_PTR_LITERAL(219, 60, 236, 27, 19, 252, 65, 16)}};
static const lean_ctor_object l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__24_value_aux_1),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__23_value),LEAN_SCALAR_PTR_LITERAL(195, 74, 119, 167, 0, 49, 135, 237)}};
static const lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__24 = (const lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__24_value;
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__25_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__25;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_Grind_Arith_Cutsat_assertNonneg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "toPoly"};
static const lean_object* l_Lean_Meta_Grind_Arith_Cutsat_assertNonneg___closed__0 = (const lean_object*)&l_Lean_Meta_Grind_Arith_Cutsat_assertNonneg___closed__0_value;
static const lean_ctor_object l_Lean_Meta_Grind_Arith_Cutsat_assertNonneg___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__4_value),LEAN_SCALAR_PTR_LITERAL(61, 25, 98, 154, 117, 127, 69, 97)}};
static const lean_ctor_object l_Lean_Meta_Grind_Arith_Cutsat_assertNonneg___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_Arith_Cutsat_assertNonneg___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__5_value),LEAN_SCALAR_PTR_LITERAL(219, 60, 236, 27, 19, 252, 65, 16)}};
static const lean_ctor_object l_Lean_Meta_Grind_Arith_Cutsat_assertNonneg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Meta_Grind_Arith_Cutsat_assertNonneg___closed__1_value_aux_1),((lean_object*)&l_Lean_Meta_Grind_Arith_Cutsat_assertNonneg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(200, 134, 248, 74, 100, 20, 67, 14)}};
static const lean_object* l_Lean_Meta_Grind_Arith_Cutsat_assertNonneg___closed__1 = (const lean_object*)&l_Lean_Meta_Grind_Arith_Cutsat_assertNonneg___closed__1_value;
static lean_once_cell_t l_Lean_Meta_Grind_Arith_Cutsat_assertNonneg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_Cutsat_assertNonneg___closed__2;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Cutsat_assertNonneg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Cutsat_assertNonneg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natCastRefl___closed__3(void){
_start:
{
lean_object* v___x_6_; lean_object* v___x_7_; 
v___x_6_ = lean_unsigned_to_nat(1u);
v___x_7_ = l_Lean_Level_ofNat(v___x_6_);
return v___x_7_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natCastRefl___closed__4(void){
_start:
{
lean_object* v___x_8_; lean_object* v___x_9_; lean_object* v___x_10_; 
v___x_8_ = lean_box(0);
v___x_9_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natCastRefl___closed__3, &l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natCastRefl___closed__3_once, _init_l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natCastRefl___closed__3);
v___x_10_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_10_, 0, v___x_9_);
lean_ctor_set(v___x_10_, 1, v___x_8_);
return v___x_10_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natCastRefl___closed__5(void){
_start:
{
lean_object* v___x_11_; lean_object* v___x_12_; lean_object* v___x_13_; 
v___x_11_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natCastRefl___closed__4, &l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natCastRefl___closed__4_once, _init_l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natCastRefl___closed__4);
v___x_12_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natCastRefl___closed__2));
v___x_13_ = l_Lean_mkConst(v___x_12_, v___x_11_);
return v___x_13_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natCastRefl(lean_object* v_e_14_){
_start:
{
lean_object* v___x_15_; lean_object* v___x_16_; lean_object* v___x_17_; lean_object* v___x_18_; 
v___x_15_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natCastRefl___closed__5, &l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natCastRefl___closed__5_once, _init_l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natCastRefl___closed__5);
v___x_16_ = l_Lean_Int_mkType;
lean_inc_ref(v_e_14_);
v___x_17_ = l_Lean_mkAppB(v___x_15_, v___x_16_, v_e_14_);
v___x_18_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_18_, 0, v_e_14_);
lean_ctor_set(v___x_18_, 1, v___x_17_);
return v___x_18_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__1_spec__2_spec__4_spec__5___redArg___usize(lean_object* v_x_19_, size_t v_x_20_, lean_object* v_x_21_, lean_object* v_x_22_){
_start:
{
lean_object* v_ks_23_; lean_object* v_vs_24_; lean_object* v___x_26_; uint8_t v_isShared_27_; uint8_t v_isSharedCheck_50_; 
v_ks_23_ = lean_ctor_get(v_x_19_, 0);
v_vs_24_ = lean_ctor_get(v_x_19_, 1);
v_isSharedCheck_50_ = !lean_is_exclusive(v_x_19_);
if (v_isSharedCheck_50_ == 0)
{
v___x_26_ = v_x_19_;
v_isShared_27_ = v_isSharedCheck_50_;
goto v_resetjp_25_;
}
else
{
lean_inc(v_vs_24_);
lean_inc(v_ks_23_);
lean_dec(v_x_19_);
v___x_26_ = lean_box(0);
v_isShared_27_ = v_isSharedCheck_50_;
goto v_resetjp_25_;
}
v_resetjp_25_:
{
size_t v___x_28_; uint8_t v___x_29_; 
v___x_28_ = lean_array_size(v_ks_23_);
v___x_29_ = lean_usize_dec_lt(v_x_20_, v___x_28_);
if (v___x_29_ == 0)
{
lean_object* v___x_30_; lean_object* v___x_31_; lean_object* v___x_33_; 
v___x_30_ = lean_array_push(v_ks_23_, v_x_21_);
v___x_31_ = lean_array_push(v_vs_24_, v_x_22_);
if (v_isShared_27_ == 0)
{
lean_ctor_set(v___x_26_, 1, v___x_31_);
lean_ctor_set(v___x_26_, 0, v___x_30_);
v___x_33_ = v___x_26_;
goto v_reusejp_32_;
}
else
{
lean_object* v_reuseFailAlloc_34_; 
v_reuseFailAlloc_34_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_34_, 0, v___x_30_);
lean_ctor_set(v_reuseFailAlloc_34_, 1, v___x_31_);
v___x_33_ = v_reuseFailAlloc_34_;
goto v_reusejp_32_;
}
v_reusejp_32_:
{
return v___x_33_;
}
}
else
{
lean_object* v_k_x27_35_; size_t v___x_36_; size_t v___x_37_; uint8_t v___x_38_; 
v_k_x27_35_ = lean_array_uget_borrowed(v_ks_23_, v_x_20_);
v___x_36_ = lean_ptr_addr(v_x_21_);
v___x_37_ = lean_ptr_addr(v_k_x27_35_);
v___x_38_ = lean_usize_dec_eq(v___x_36_, v___x_37_);
if (v___x_38_ == 0)
{
lean_object* v___x_40_; 
if (v_isShared_27_ == 0)
{
v___x_40_ = v___x_26_;
goto v_reusejp_39_;
}
else
{
lean_object* v_reuseFailAlloc_44_; 
v_reuseFailAlloc_44_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_44_, 0, v_ks_23_);
lean_ctor_set(v_reuseFailAlloc_44_, 1, v_vs_24_);
v___x_40_ = v_reuseFailAlloc_44_;
goto v_reusejp_39_;
}
v_reusejp_39_:
{
size_t v___x_41_; size_t v___x_42_; 
v___x_41_ = ((size_t)1ULL);
v___x_42_ = lean_usize_add(v_x_20_, v___x_41_);
v_x_19_ = v___x_40_;
v_x_20_ = v___x_42_;
goto _start;
}
}
else
{
lean_object* v___x_45_; lean_object* v___x_46_; lean_object* v___x_48_; 
v___x_45_ = lean_array_uset(v_ks_23_, v_x_20_, v_x_21_);
v___x_46_ = lean_array_uset(v_vs_24_, v_x_20_, v_x_22_);
if (v_isShared_27_ == 0)
{
lean_ctor_set(v___x_26_, 1, v___x_46_);
lean_ctor_set(v___x_26_, 0, v___x_45_);
v___x_48_ = v___x_26_;
goto v_reusejp_47_;
}
else
{
lean_object* v_reuseFailAlloc_49_; 
v_reuseFailAlloc_49_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_49_, 0, v___x_45_);
lean_ctor_set(v_reuseFailAlloc_49_, 1, v___x_46_);
v___x_48_ = v_reuseFailAlloc_49_;
goto v_reusejp_47_;
}
v_reusejp_47_:
{
return v___x_48_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__1_spec__2_spec__4_spec__5___redArg(lean_object* v_x_51_, lean_object* v_x_52_, lean_object* v_x_53_, lean_object* v_x_54_){
_start:
{
uint8_t v___x_55_; 
v___x_55_ = lean_is_scalar(v_x_52_);
if (v___x_55_ == 0)
{
lean_object* v_ks_56_; lean_object* v_vs_57_; lean_object* v___x_59_; uint8_t v_isShared_60_; uint8_t v_isSharedCheck_83_; 
v_ks_56_ = lean_ctor_get(v_x_51_, 0);
v_vs_57_ = lean_ctor_get(v_x_51_, 1);
v_isSharedCheck_83_ = !lean_is_exclusive(v_x_51_);
if (v_isSharedCheck_83_ == 0)
{
v___x_59_ = v_x_51_;
v_isShared_60_ = v_isSharedCheck_83_;
goto v_resetjp_58_;
}
else
{
lean_inc(v_vs_57_);
lean_inc(v_ks_56_);
lean_dec(v_x_51_);
v___x_59_ = lean_box(0);
v_isShared_60_ = v_isSharedCheck_83_;
goto v_resetjp_58_;
}
v_resetjp_58_:
{
lean_object* v___x_61_; uint8_t v___x_62_; 
v___x_61_ = lean_array_get_size(v_ks_56_);
v___x_62_ = lean_nat_dec_lt(v_x_52_, v___x_61_);
if (v___x_62_ == 0)
{
lean_object* v___x_63_; lean_object* v___x_64_; lean_object* v___x_66_; 
lean_dec(v_x_52_);
v___x_63_ = lean_array_push(v_ks_56_, v_x_53_);
v___x_64_ = lean_array_push(v_vs_57_, v_x_54_);
if (v_isShared_60_ == 0)
{
lean_ctor_set(v___x_59_, 1, v___x_64_);
lean_ctor_set(v___x_59_, 0, v___x_63_);
v___x_66_ = v___x_59_;
goto v_reusejp_65_;
}
else
{
lean_object* v_reuseFailAlloc_67_; 
v_reuseFailAlloc_67_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_67_, 0, v___x_63_);
lean_ctor_set(v_reuseFailAlloc_67_, 1, v___x_64_);
v___x_66_ = v_reuseFailAlloc_67_;
goto v_reusejp_65_;
}
v_reusejp_65_:
{
return v___x_66_;
}
}
else
{
lean_object* v_k_x27_68_; size_t v___x_69_; size_t v___x_70_; uint8_t v___x_71_; 
v_k_x27_68_ = lean_array_fget_borrowed(v_ks_56_, v_x_52_);
v___x_69_ = lean_ptr_addr(v_x_53_);
v___x_70_ = lean_ptr_addr(v_k_x27_68_);
v___x_71_ = lean_usize_dec_eq(v___x_69_, v___x_70_);
if (v___x_71_ == 0)
{
lean_object* v___x_73_; 
if (v_isShared_60_ == 0)
{
v___x_73_ = v___x_59_;
goto v_reusejp_72_;
}
else
{
lean_object* v_reuseFailAlloc_77_; 
v_reuseFailAlloc_77_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_77_, 0, v_ks_56_);
lean_ctor_set(v_reuseFailAlloc_77_, 1, v_vs_57_);
v___x_73_ = v_reuseFailAlloc_77_;
goto v_reusejp_72_;
}
v_reusejp_72_:
{
lean_object* v___x_74_; lean_object* v___x_75_; 
v___x_74_ = lean_unsigned_to_nat(1u);
v___x_75_ = lean_nat_add(v_x_52_, v___x_74_);
lean_dec(v_x_52_);
v_x_51_ = v___x_73_;
v_x_52_ = v___x_75_;
goto _start;
}
}
else
{
lean_object* v___x_78_; lean_object* v___x_79_; lean_object* v___x_81_; 
v___x_78_ = lean_array_fset(v_ks_56_, v_x_52_, v_x_53_);
v___x_79_ = lean_array_fset(v_vs_57_, v_x_52_, v_x_54_);
lean_dec(v_x_52_);
if (v_isShared_60_ == 0)
{
lean_ctor_set(v___x_59_, 1, v___x_79_);
lean_ctor_set(v___x_59_, 0, v___x_78_);
v___x_81_ = v___x_59_;
goto v_reusejp_80_;
}
else
{
lean_object* v_reuseFailAlloc_82_; 
v_reuseFailAlloc_82_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_82_, 0, v___x_78_);
lean_ctor_set(v_reuseFailAlloc_82_, 1, v___x_79_);
v___x_81_ = v_reuseFailAlloc_82_;
goto v_reusejp_80_;
}
v_reusejp_80_:
{
return v___x_81_;
}
}
}
}
}
else
{
size_t v___x_84_; lean_object* v___x_85_; 
v___x_84_ = lean_usize_of_nat(v_x_52_);
lean_dec(v_x_52_);
v___x_85_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__1_spec__2_spec__4_spec__5___redArg___usize(v_x_51_, v___x_84_, v_x_53_, v_x_54_);
return v___x_85_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__1_spec__2_spec__4_spec__5___redArg___usize___boxed(lean_object* v_x_86_, lean_object* v_x_87_, lean_object* v_x_88_, lean_object* v_x_89_){
_start:
{
size_t v_x_8095__boxed_90_; lean_object* v_res_91_; 
v_x_8095__boxed_90_ = lean_unbox_usize(v_x_87_);
lean_dec(v_x_87_);
v_res_91_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__1_spec__2_spec__4_spec__5___redArg___usize(v_x_86_, v_x_8095__boxed_90_, v_x_88_, v_x_89_);
return v_res_91_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__1_spec__2_spec__4___redArg(lean_object* v_n_92_, lean_object* v_k_93_, lean_object* v_v_94_){
_start:
{
lean_object* v___x_95_; lean_object* v___x_96_; 
v___x_95_ = lean_unsigned_to_nat(0u);
v___x_96_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__1_spec__2_spec__4_spec__5___redArg(v_n_92_, v___x_95_, v_k_93_, v_v_94_);
return v___x_96_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__1_spec__2___redArg___closed__0(void){
_start:
{
lean_object* v___x_97_; 
v___x_97_ = l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
return v___x_97_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__1_spec__2_spec__5___redArg(size_t v_depth_98_, lean_object* v_keys_99_, lean_object* v_vals_100_, lean_object* v_i_101_, lean_object* v_entries_102_){
_start:
{
uint8_t v___x_103_; 
v___x_103_ = lean_is_scalar(v_i_101_);
if (v___x_103_ == 0)
{
lean_object* v___x_104_; uint8_t v___x_105_; 
v___x_104_ = lean_array_get_size(v_keys_99_);
v___x_105_ = lean_nat_dec_lt(v_i_101_, v___x_104_);
if (v___x_105_ == 0)
{
lean_dec(v_i_101_);
return v_entries_102_;
}
else
{
lean_object* v_k_106_; lean_object* v_v_107_; size_t v___x_108_; size_t v___x_109_; size_t v___x_110_; uint64_t v___x_111_; size_t v_h_112_; size_t v___x_113_; lean_object* v___x_114_; size_t v___x_115_; size_t v___x_116_; size_t v___x_117_; size_t v_h_118_; lean_object* v___x_119_; lean_object* v___x_120_; 
v_k_106_ = lean_array_fget_borrowed(v_keys_99_, v_i_101_);
v_v_107_ = lean_array_fget_borrowed(v_vals_100_, v_i_101_);
v___x_108_ = lean_ptr_addr(v_k_106_);
v___x_109_ = ((size_t)3ULL);
v___x_110_ = lean_usize_shift_right(v___x_108_, v___x_109_);
v___x_111_ = lean_usize_to_uint64(v___x_110_);
v_h_112_ = lean_uint64_to_usize(v___x_111_);
v___x_113_ = ((size_t)5ULL);
v___x_114_ = lean_unsigned_to_nat(1u);
v___x_115_ = ((size_t)1ULL);
v___x_116_ = lean_usize_sub(v_depth_98_, v___x_115_);
v___x_117_ = lean_usize_mul(v___x_113_, v___x_116_);
v_h_118_ = lean_usize_shift_right(v_h_112_, v___x_117_);
v___x_119_ = lean_nat_add(v_i_101_, v___x_114_);
lean_dec(v_i_101_);
lean_inc(v_v_107_);
lean_inc(v_k_106_);
v___x_120_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__1_spec__2___redArg(v_entries_102_, v_h_118_, v_depth_98_, v_k_106_, v_v_107_);
v_i_101_ = v___x_119_;
v_entries_102_ = v___x_120_;
goto _start;
}
}
else
{
size_t v___x_122_; lean_object* v___x_123_; 
v___x_122_ = lean_usize_of_nat(v_i_101_);
lean_dec(v_i_101_);
v___x_123_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__1_spec__2_spec__5___redArg___usize(v_depth_98_, v_keys_99_, v_vals_100_, v___x_122_, v_entries_102_);
return v___x_123_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__1_spec__2___redArg(lean_object* v_x_124_, size_t v_x_125_, size_t v_x_126_, lean_object* v_x_127_, lean_object* v_x_128_){
_start:
{
if (lean_obj_tag(v_x_124_) == 0)
{
lean_object* v_es_129_; size_t v___x_130_; size_t v___x_131_; lean_object* v_j_132_; lean_object* v___x_133_; uint8_t v___x_134_; 
v_es_129_ = lean_ctor_get(v_x_124_, 0);
v___x_130_ = ((size_t)31ULL);
v___x_131_ = lean_usize_land(v_x_125_, v___x_130_);
v_j_132_ = lean_usize_to_nat(v___x_131_);
v___x_133_ = lean_array_get_size(v_es_129_);
v___x_134_ = lean_nat_dec_lt(v_j_132_, v___x_133_);
lean_dec(v_j_132_);
if (v___x_134_ == 0)
{
lean_dec(v_x_128_);
lean_dec_ref(v_x_127_);
return v_x_124_;
}
else
{
lean_object* v___x_136_; uint8_t v_isShared_137_; uint8_t v_isSharedCheck_175_; 
lean_inc_ref(v_es_129_);
v_isSharedCheck_175_ = !lean_is_exclusive(v_x_124_);
if (v_isSharedCheck_175_ == 0)
{
lean_object* v_unused_176_; 
v_unused_176_ = lean_ctor_get(v_x_124_, 0);
lean_dec(v_unused_176_);
v___x_136_ = v_x_124_;
v_isShared_137_ = v_isSharedCheck_175_;
goto v_resetjp_135_;
}
else
{
lean_dec(v_x_124_);
v___x_136_ = lean_box(0);
v_isShared_137_ = v_isSharedCheck_175_;
goto v_resetjp_135_;
}
v_resetjp_135_:
{
lean_object* v_v_138_; lean_object* v___x_139_; lean_object* v_xs_x27_140_; lean_object* v___y_142_; 
v_v_138_ = lean_array_uget(v_es_129_, v___x_131_);
v___x_139_ = lean_box(0);
v_xs_x27_140_ = lean_array_uset(v_es_129_, v___x_131_, v___x_139_);
switch(lean_obj_tag(v_v_138_))
{
case 0:
{
lean_object* v_key_147_; lean_object* v_val_148_; lean_object* v___x_150_; uint8_t v_isShared_151_; uint8_t v_isSharedCheck_160_; 
v_key_147_ = lean_ctor_get(v_v_138_, 0);
v_val_148_ = lean_ctor_get(v_v_138_, 1);
v_isSharedCheck_160_ = !lean_is_exclusive(v_v_138_);
if (v_isSharedCheck_160_ == 0)
{
v___x_150_ = v_v_138_;
v_isShared_151_ = v_isSharedCheck_160_;
goto v_resetjp_149_;
}
else
{
lean_inc(v_val_148_);
lean_inc(v_key_147_);
lean_dec(v_v_138_);
v___x_150_ = lean_box(0);
v_isShared_151_ = v_isSharedCheck_160_;
goto v_resetjp_149_;
}
v_resetjp_149_:
{
size_t v___x_152_; size_t v___x_153_; uint8_t v___x_154_; 
v___x_152_ = lean_ptr_addr(v_x_127_);
v___x_153_ = lean_ptr_addr(v_key_147_);
v___x_154_ = lean_usize_dec_eq(v___x_152_, v___x_153_);
if (v___x_154_ == 0)
{
lean_object* v___x_155_; lean_object* v___x_156_; 
lean_del_object(v___x_150_);
v___x_155_ = l_Lean_PersistentHashMap_mkCollisionNode___redArg(v_key_147_, v_val_148_, v_x_127_, v_x_128_);
v___x_156_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_156_, 0, v___x_155_);
v___y_142_ = v___x_156_;
goto v___jp_141_;
}
else
{
lean_object* v___x_158_; 
lean_dec(v_val_148_);
lean_dec(v_key_147_);
if (v_isShared_151_ == 0)
{
lean_ctor_set(v___x_150_, 1, v_x_128_);
lean_ctor_set(v___x_150_, 0, v_x_127_);
v___x_158_ = v___x_150_;
goto v_reusejp_157_;
}
else
{
lean_object* v_reuseFailAlloc_159_; 
v_reuseFailAlloc_159_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_159_, 0, v_x_127_);
lean_ctor_set(v_reuseFailAlloc_159_, 1, v_x_128_);
v___x_158_ = v_reuseFailAlloc_159_;
goto v_reusejp_157_;
}
v_reusejp_157_:
{
v___y_142_ = v___x_158_;
goto v___jp_141_;
}
}
}
}
case 1:
{
lean_object* v_node_161_; lean_object* v___x_163_; uint8_t v_isShared_164_; uint8_t v_isSharedCheck_173_; 
v_node_161_ = lean_ctor_get(v_v_138_, 0);
v_isSharedCheck_173_ = !lean_is_exclusive(v_v_138_);
if (v_isSharedCheck_173_ == 0)
{
v___x_163_ = v_v_138_;
v_isShared_164_ = v_isSharedCheck_173_;
goto v_resetjp_162_;
}
else
{
lean_inc(v_node_161_);
lean_dec(v_v_138_);
v___x_163_ = lean_box(0);
v_isShared_164_ = v_isSharedCheck_173_;
goto v_resetjp_162_;
}
v_resetjp_162_:
{
size_t v___x_165_; size_t v___x_166_; size_t v___x_167_; size_t v___x_168_; lean_object* v___x_169_; lean_object* v___x_171_; 
v___x_165_ = ((size_t)5ULL);
v___x_166_ = lean_usize_shift_right(v_x_125_, v___x_165_);
v___x_167_ = ((size_t)1ULL);
v___x_168_ = lean_usize_add(v_x_126_, v___x_167_);
v___x_169_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__1_spec__2___redArg(v_node_161_, v___x_166_, v___x_168_, v_x_127_, v_x_128_);
if (v_isShared_164_ == 0)
{
lean_ctor_set(v___x_163_, 0, v___x_169_);
v___x_171_ = v___x_163_;
goto v_reusejp_170_;
}
else
{
lean_object* v_reuseFailAlloc_172_; 
v_reuseFailAlloc_172_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_172_, 0, v___x_169_);
v___x_171_ = v_reuseFailAlloc_172_;
goto v_reusejp_170_;
}
v_reusejp_170_:
{
v___y_142_ = v___x_171_;
goto v___jp_141_;
}
}
}
default: 
{
lean_object* v___x_174_; 
v___x_174_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_174_, 0, v_x_127_);
lean_ctor_set(v___x_174_, 1, v_x_128_);
v___y_142_ = v___x_174_;
goto v___jp_141_;
}
}
v___jp_141_:
{
lean_object* v___x_143_; lean_object* v___x_145_; 
v___x_143_ = lean_array_uset(v_xs_x27_140_, v___x_131_, v___y_142_);
if (v_isShared_137_ == 0)
{
lean_ctor_set(v___x_136_, 0, v___x_143_);
v___x_145_ = v___x_136_;
goto v_reusejp_144_;
}
else
{
lean_object* v_reuseFailAlloc_146_; 
v_reuseFailAlloc_146_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_146_, 0, v___x_143_);
v___x_145_ = v_reuseFailAlloc_146_;
goto v_reusejp_144_;
}
v_reusejp_144_:
{
return v___x_145_;
}
}
}
}
}
else
{
lean_object* v_ks_177_; lean_object* v_vs_178_; lean_object* v___x_180_; uint8_t v_isShared_181_; uint8_t v_isSharedCheck_196_; 
v_ks_177_ = lean_ctor_get(v_x_124_, 0);
v_vs_178_ = lean_ctor_get(v_x_124_, 1);
v_isSharedCheck_196_ = !lean_is_exclusive(v_x_124_);
if (v_isSharedCheck_196_ == 0)
{
v___x_180_ = v_x_124_;
v_isShared_181_ = v_isSharedCheck_196_;
goto v_resetjp_179_;
}
else
{
lean_inc(v_vs_178_);
lean_inc(v_ks_177_);
lean_dec(v_x_124_);
v___x_180_ = lean_box(0);
v_isShared_181_ = v_isSharedCheck_196_;
goto v_resetjp_179_;
}
v_resetjp_179_:
{
lean_object* v___x_183_; 
if (v_isShared_181_ == 0)
{
v___x_183_ = v___x_180_;
goto v_reusejp_182_;
}
else
{
lean_object* v_reuseFailAlloc_195_; 
v_reuseFailAlloc_195_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_195_, 0, v_ks_177_);
lean_ctor_set(v_reuseFailAlloc_195_, 1, v_vs_178_);
v___x_183_ = v_reuseFailAlloc_195_;
goto v_reusejp_182_;
}
v_reusejp_182_:
{
lean_object* v_newNode_184_; size_t v___x_185_; uint8_t v___x_186_; 
v_newNode_184_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__1_spec__2_spec__4___redArg(v___x_183_, v_x_127_, v_x_128_);
v___x_185_ = ((size_t)7ULL);
v___x_186_ = lean_usize_dec_le(v___x_185_, v_x_126_);
if (v___x_186_ == 0)
{
lean_object* v___x_187_; lean_object* v___x_188_; uint8_t v___x_189_; 
v___x_187_ = l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(v_newNode_184_);
v___x_188_ = lean_unsigned_to_nat(4u);
v___x_189_ = lean_nat_dec_lt(v___x_187_, v___x_188_);
lean_dec(v___x_187_);
if (v___x_189_ == 0)
{
lean_object* v_ks_190_; lean_object* v_vs_191_; lean_object* v___x_192_; lean_object* v___x_193_; lean_object* v___x_194_; 
v_ks_190_ = lean_ctor_get(v_newNode_184_, 0);
lean_inc_ref(v_ks_190_);
v_vs_191_ = lean_ctor_get(v_newNode_184_, 1);
lean_inc_ref(v_vs_191_);
lean_dec_ref(v_newNode_184_);
v___x_192_ = lean_unsigned_to_nat(0u);
v___x_193_ = lean_obj_once(&l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__1_spec__2___redArg___closed__0, &l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__1_spec__2___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__1_spec__2___redArg___closed__0);
v___x_194_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__1_spec__2_spec__5___redArg(v_x_126_, v_ks_190_, v_vs_191_, v___x_192_, v___x_193_);
lean_dec_ref(v_vs_191_);
lean_dec_ref(v_ks_190_);
return v___x_194_;
}
else
{
return v_newNode_184_;
}
}
else
{
return v_newNode_184_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__1_spec__2_spec__5___redArg___usize(size_t v_depth_197_, lean_object* v_keys_198_, lean_object* v_vals_199_, size_t v_i_200_, lean_object* v_entries_201_){
_start:
{
size_t v___x_202_; uint8_t v___x_203_; 
v___x_202_ = lean_array_size(v_keys_198_);
v___x_203_ = lean_usize_dec_lt(v_i_200_, v___x_202_);
if (v___x_203_ == 0)
{
return v_entries_201_;
}
else
{
lean_object* v_k_204_; lean_object* v_v_205_; size_t v___x_206_; size_t v___x_207_; size_t v___x_208_; uint64_t v___x_209_; size_t v_h_210_; size_t v___x_211_; size_t v___x_212_; size_t v___x_213_; size_t v___x_214_; size_t v_h_215_; lean_object* v___x_216_; size_t v___x_217_; 
v_k_204_ = lean_array_uget_borrowed(v_keys_198_, v_i_200_);
v_v_205_ = lean_array_uget_borrowed(v_vals_199_, v_i_200_);
v___x_206_ = lean_ptr_addr(v_k_204_);
v___x_207_ = ((size_t)3ULL);
v___x_208_ = lean_usize_shift_right(v___x_206_, v___x_207_);
v___x_209_ = lean_usize_to_uint64(v___x_208_);
v_h_210_ = lean_uint64_to_usize(v___x_209_);
v___x_211_ = ((size_t)5ULL);
v___x_212_ = ((size_t)1ULL);
v___x_213_ = lean_usize_sub(v_depth_197_, v___x_212_);
v___x_214_ = lean_usize_mul(v___x_211_, v___x_213_);
v_h_215_ = lean_usize_shift_right(v_h_210_, v___x_214_);
lean_inc(v_v_205_);
lean_inc(v_k_204_);
v___x_216_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__1_spec__2___redArg(v_entries_201_, v_h_215_, v_depth_197_, v_k_204_, v_v_205_);
v___x_217_ = lean_usize_add(v_i_200_, v___x_212_);
v_i_200_ = v___x_217_;
v_entries_201_ = v___x_216_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__1_spec__2_spec__5___redArg___usize___boxed(lean_object* v_depth_219_, lean_object* v_keys_220_, lean_object* v_vals_221_, lean_object* v_i_222_, lean_object* v_entries_223_){
_start:
{
size_t v_depth_boxed_224_; size_t v_i_boxed_225_; lean_object* v_res_226_; 
v_depth_boxed_224_ = lean_unbox_usize(v_depth_219_);
lean_dec(v_depth_219_);
v_i_boxed_225_ = lean_unbox_usize(v_i_222_);
lean_dec(v_i_222_);
v_res_226_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__1_spec__2_spec__5___redArg___usize(v_depth_boxed_224_, v_keys_220_, v_vals_221_, v_i_boxed_225_, v_entries_223_);
lean_dec_ref(v_vals_221_);
lean_dec_ref(v_keys_220_);
return v_res_226_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__1_spec__2_spec__5___redArg___boxed(lean_object* v_depth_227_, lean_object* v_keys_228_, lean_object* v_vals_229_, lean_object* v_i_230_, lean_object* v_entries_231_){
_start:
{
size_t v_depth_boxed_232_; lean_object* v_res_233_; 
v_depth_boxed_232_ = lean_unbox_usize(v_depth_227_);
lean_dec(v_depth_227_);
v_res_233_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__1_spec__2_spec__5___redArg(v_depth_boxed_232_, v_keys_228_, v_vals_229_, v_i_230_, v_entries_231_);
lean_dec_ref(v_vals_229_);
lean_dec_ref(v_keys_228_);
return v_res_233_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__1_spec__2___redArg___boxed(lean_object* v_x_234_, lean_object* v_x_235_, lean_object* v_x_236_, lean_object* v_x_237_, lean_object* v_x_238_){
_start:
{
size_t v_x_8302__boxed_239_; size_t v_x_8303__boxed_240_; lean_object* v_res_241_; 
v_x_8302__boxed_239_ = lean_unbox_usize(v_x_235_);
lean_dec(v_x_235_);
v_x_8303__boxed_240_ = lean_unbox_usize(v_x_236_);
lean_dec(v_x_236_);
v_res_241_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__1_spec__2___redArg(v_x_234_, v_x_8302__boxed_239_, v_x_8303__boxed_240_, v_x_237_, v_x_238_);
return v_res_241_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__1___redArg(lean_object* v_x_242_, lean_object* v_x_243_, lean_object* v_x_244_){
_start:
{
size_t v___x_245_; size_t v___x_246_; size_t v___x_247_; uint64_t v___x_248_; size_t v___x_249_; size_t v___x_250_; lean_object* v___x_251_; 
v___x_245_ = lean_ptr_addr(v_x_243_);
v___x_246_ = ((size_t)3ULL);
v___x_247_ = lean_usize_shift_right(v___x_245_, v___x_246_);
v___x_248_ = lean_usize_to_uint64(v___x_247_);
v___x_249_ = lean_uint64_to_usize(v___x_248_);
v___x_250_ = ((size_t)1ULL);
v___x_251_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__1_spec__2___redArg(v_x_242_, v___x_249_, v___x_250_, v_x_243_, v_x_244_);
return v___x_251_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Cutsat_mkNatVar___lam__0(lean_object* v_e_252_, lean_object* v___x_253_, lean_object* v_s_254_){
_start:
{
lean_object* v_vars_255_; lean_object* v_varMap_256_; lean_object* v_varsHistory_257_; lean_object* v_natToIntMap_258_; lean_object* v_natDef_259_; lean_object* v_dvds_260_; lean_object* v_lowers_261_; lean_object* v_uppers_262_; lean_object* v_diseqs_263_; lean_object* v_elimEqs_264_; lean_object* v_active_265_; lean_object* v_elimStack_266_; lean_object* v_occurs_267_; lean_object* v_assignment_268_; lean_object* v_nextCnstrId_269_; uint8_t v_caseSplits_270_; lean_object* v_steps_271_; lean_object* v_penalties_272_; lean_object* v_numReorderRequests_273_; lean_object* v_conflict_x3f_274_; lean_object* v_diseqSplits_275_; lean_object* v_divMod_276_; uint8_t v_usedCommRing_277_; lean_object* v_nonlinearOccs_278_; lean_object* v___x_280_; uint8_t v_isShared_281_; uint8_t v_isSharedCheck_286_; 
v_vars_255_ = lean_ctor_get(v_s_254_, 0);
v_varMap_256_ = lean_ctor_get(v_s_254_, 1);
v_varsHistory_257_ = lean_ctor_get(v_s_254_, 2);
v_natToIntMap_258_ = lean_ctor_get(v_s_254_, 3);
v_natDef_259_ = lean_ctor_get(v_s_254_, 4);
v_dvds_260_ = lean_ctor_get(v_s_254_, 5);
v_lowers_261_ = lean_ctor_get(v_s_254_, 6);
v_uppers_262_ = lean_ctor_get(v_s_254_, 7);
v_diseqs_263_ = lean_ctor_get(v_s_254_, 8);
v_elimEqs_264_ = lean_ctor_get(v_s_254_, 9);
v_active_265_ = lean_ctor_get(v_s_254_, 10);
v_elimStack_266_ = lean_ctor_get(v_s_254_, 11);
v_occurs_267_ = lean_ctor_get(v_s_254_, 12);
v_assignment_268_ = lean_ctor_get(v_s_254_, 13);
v_nextCnstrId_269_ = lean_ctor_get(v_s_254_, 14);
v_caseSplits_270_ = lean_ctor_get_uint8(v_s_254_, sizeof(void*)*22);
v_steps_271_ = lean_ctor_get(v_s_254_, 15);
v_penalties_272_ = lean_ctor_get(v_s_254_, 16);
v_numReorderRequests_273_ = lean_ctor_get(v_s_254_, 17);
v_conflict_x3f_274_ = lean_ctor_get(v_s_254_, 18);
v_diseqSplits_275_ = lean_ctor_get(v_s_254_, 19);
v_divMod_276_ = lean_ctor_get(v_s_254_, 20);
v_usedCommRing_277_ = lean_ctor_get_uint8(v_s_254_, sizeof(void*)*22 + 1);
v_nonlinearOccs_278_ = lean_ctor_get(v_s_254_, 21);
v_isSharedCheck_286_ = !lean_is_exclusive(v_s_254_);
if (v_isSharedCheck_286_ == 0)
{
v___x_280_ = v_s_254_;
v_isShared_281_ = v_isSharedCheck_286_;
goto v_resetjp_279_;
}
else
{
lean_inc(v_nonlinearOccs_278_);
lean_inc(v_divMod_276_);
lean_inc(v_diseqSplits_275_);
lean_inc(v_conflict_x3f_274_);
lean_inc(v_numReorderRequests_273_);
lean_inc(v_penalties_272_);
lean_inc(v_steps_271_);
lean_inc(v_nextCnstrId_269_);
lean_inc(v_assignment_268_);
lean_inc(v_occurs_267_);
lean_inc(v_elimStack_266_);
lean_inc(v_active_265_);
lean_inc(v_elimEqs_264_);
lean_inc(v_diseqs_263_);
lean_inc(v_uppers_262_);
lean_inc(v_lowers_261_);
lean_inc(v_dvds_260_);
lean_inc(v_natDef_259_);
lean_inc(v_natToIntMap_258_);
lean_inc(v_varsHistory_257_);
lean_inc(v_varMap_256_);
lean_inc(v_vars_255_);
lean_dec(v_s_254_);
v___x_280_ = lean_box(0);
v_isShared_281_ = v_isSharedCheck_286_;
goto v_resetjp_279_;
}
v_resetjp_279_:
{
lean_object* v___x_282_; lean_object* v___x_284_; 
v___x_282_ = l_Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__1___redArg(v_natToIntMap_258_, v_e_252_, v___x_253_);
if (v_isShared_281_ == 0)
{
lean_ctor_set(v___x_280_, 3, v___x_282_);
v___x_284_ = v___x_280_;
goto v_reusejp_283_;
}
else
{
lean_object* v_reuseFailAlloc_285_; 
v_reuseFailAlloc_285_ = lean_alloc_ctor(0, 22, 2);
lean_ctor_set(v_reuseFailAlloc_285_, 0, v_vars_255_);
lean_ctor_set(v_reuseFailAlloc_285_, 1, v_varMap_256_);
lean_ctor_set(v_reuseFailAlloc_285_, 2, v_varsHistory_257_);
lean_ctor_set(v_reuseFailAlloc_285_, 3, v___x_282_);
lean_ctor_set(v_reuseFailAlloc_285_, 4, v_natDef_259_);
lean_ctor_set(v_reuseFailAlloc_285_, 5, v_dvds_260_);
lean_ctor_set(v_reuseFailAlloc_285_, 6, v_lowers_261_);
lean_ctor_set(v_reuseFailAlloc_285_, 7, v_uppers_262_);
lean_ctor_set(v_reuseFailAlloc_285_, 8, v_diseqs_263_);
lean_ctor_set(v_reuseFailAlloc_285_, 9, v_elimEqs_264_);
lean_ctor_set(v_reuseFailAlloc_285_, 10, v_active_265_);
lean_ctor_set(v_reuseFailAlloc_285_, 11, v_elimStack_266_);
lean_ctor_set(v_reuseFailAlloc_285_, 12, v_occurs_267_);
lean_ctor_set(v_reuseFailAlloc_285_, 13, v_assignment_268_);
lean_ctor_set(v_reuseFailAlloc_285_, 14, v_nextCnstrId_269_);
lean_ctor_set(v_reuseFailAlloc_285_, 15, v_steps_271_);
lean_ctor_set(v_reuseFailAlloc_285_, 16, v_penalties_272_);
lean_ctor_set(v_reuseFailAlloc_285_, 17, v_numReorderRequests_273_);
lean_ctor_set(v_reuseFailAlloc_285_, 18, v_conflict_x3f_274_);
lean_ctor_set(v_reuseFailAlloc_285_, 19, v_diseqSplits_275_);
lean_ctor_set(v_reuseFailAlloc_285_, 20, v_divMod_276_);
lean_ctor_set(v_reuseFailAlloc_285_, 21, v_nonlinearOccs_278_);
lean_ctor_set_uint8(v_reuseFailAlloc_285_, sizeof(void*)*22, v_caseSplits_270_);
lean_ctor_set_uint8(v_reuseFailAlloc_285_, sizeof(void*)*22 + 1, v_usedCommRing_277_);
v___x_284_ = v_reuseFailAlloc_285_;
goto v_reusejp_283_;
}
v_reusejp_283_:
{
return v___x_284_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__0_spec__0_spec__1___redArg___usize(lean_object* v_keys_287_, lean_object* v_vals_288_, size_t v_i_289_, lean_object* v_k_290_){
_start:
{
size_t v___x_291_; uint8_t v___x_292_; 
v___x_291_ = lean_array_size(v_keys_287_);
v___x_292_ = lean_usize_dec_lt(v_i_289_, v___x_291_);
if (v___x_292_ == 0)
{
lean_object* v___x_293_; 
v___x_293_ = lean_box(0);
return v___x_293_;
}
else
{
lean_object* v_k_x27_294_; size_t v___x_295_; size_t v___x_296_; uint8_t v___x_297_; 
v_k_x27_294_ = lean_array_uget_borrowed(v_keys_287_, v_i_289_);
v___x_295_ = lean_ptr_addr(v_k_290_);
v___x_296_ = lean_ptr_addr(v_k_x27_294_);
v___x_297_ = lean_usize_dec_eq(v___x_295_, v___x_296_);
if (v___x_297_ == 0)
{
size_t v___x_298_; size_t v___x_299_; 
v___x_298_ = ((size_t)1ULL);
v___x_299_ = lean_usize_add(v_i_289_, v___x_298_);
v_i_289_ = v___x_299_;
goto _start;
}
else
{
lean_object* v___x_301_; lean_object* v___x_302_; 
v___x_301_ = lean_array_uget_borrowed(v_vals_288_, v_i_289_);
lean_inc(v___x_301_);
v___x_302_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_302_, 0, v___x_301_);
return v___x_302_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__0_spec__0_spec__1___redArg(lean_object* v_keys_303_, lean_object* v_vals_304_, lean_object* v_i_305_, lean_object* v_k_306_){
_start:
{
uint8_t v___x_307_; 
v___x_307_ = lean_is_scalar(v_i_305_);
if (v___x_307_ == 0)
{
lean_object* v___x_308_; uint8_t v___x_309_; 
v___x_308_ = lean_array_get_size(v_keys_303_);
v___x_309_ = lean_nat_dec_lt(v_i_305_, v___x_308_);
if (v___x_309_ == 0)
{
lean_object* v___x_310_; 
lean_dec(v_i_305_);
v___x_310_ = lean_box(0);
return v___x_310_;
}
else
{
lean_object* v_k_x27_311_; size_t v___x_312_; size_t v___x_313_; uint8_t v___x_314_; 
v_k_x27_311_ = lean_array_fget_borrowed(v_keys_303_, v_i_305_);
v___x_312_ = lean_ptr_addr(v_k_306_);
v___x_313_ = lean_ptr_addr(v_k_x27_311_);
v___x_314_ = lean_usize_dec_eq(v___x_312_, v___x_313_);
if (v___x_314_ == 0)
{
lean_object* v___x_315_; lean_object* v___x_316_; 
v___x_315_ = lean_unsigned_to_nat(1u);
v___x_316_ = lean_nat_add(v_i_305_, v___x_315_);
lean_dec(v_i_305_);
v_i_305_ = v___x_316_;
goto _start;
}
else
{
lean_object* v___x_318_; lean_object* v___x_319_; 
v___x_318_ = lean_array_fget_borrowed(v_vals_304_, v_i_305_);
lean_dec(v_i_305_);
lean_inc(v___x_318_);
v___x_319_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_319_, 0, v___x_318_);
return v___x_319_;
}
}
}
else
{
size_t v___x_320_; lean_object* v___x_321_; 
v___x_320_ = lean_usize_of_nat(v_i_305_);
lean_dec(v_i_305_);
v___x_321_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__0_spec__0_spec__1___redArg___usize(v_keys_303_, v_vals_304_, v___x_320_, v_k_306_);
return v___x_321_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__0_spec__0_spec__1___redArg___usize___boxed(lean_object* v_keys_322_, lean_object* v_vals_323_, lean_object* v_i_324_, lean_object* v_k_325_){
_start:
{
size_t v_i_boxed_326_; lean_object* v_res_327_; 
v_i_boxed_326_ = lean_unbox_usize(v_i_324_);
lean_dec(v_i_324_);
v_res_327_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__0_spec__0_spec__1___redArg___usize(v_keys_322_, v_vals_323_, v_i_boxed_326_, v_k_325_);
lean_dec_ref(v_k_325_);
lean_dec_ref(v_vals_323_);
lean_dec_ref(v_keys_322_);
return v_res_327_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__0_spec__0_spec__1___redArg___boxed(lean_object* v_keys_328_, lean_object* v_vals_329_, lean_object* v_i_330_, lean_object* v_k_331_){
_start:
{
lean_object* v_res_332_; 
v_res_332_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__0_spec__0_spec__1___redArg(v_keys_328_, v_vals_329_, v_i_330_, v_k_331_);
lean_dec_ref(v_k_331_);
lean_dec_ref(v_vals_329_);
lean_dec_ref(v_keys_328_);
return v_res_332_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__0_spec__0___redArg(lean_object* v_x_333_, size_t v_x_334_, lean_object* v_x_335_){
_start:
{
if (lean_obj_tag(v_x_333_) == 0)
{
lean_object* v_es_336_; lean_object* v___x_337_; size_t v___x_338_; size_t v___x_339_; lean_object* v_j_340_; lean_object* v___x_341_; 
v_es_336_ = lean_ctor_get(v_x_333_, 0);
v___x_337_ = lean_box(2);
v___x_338_ = ((size_t)31ULL);
v___x_339_ = lean_usize_land(v_x_334_, v___x_338_);
v_j_340_ = lean_usize_to_nat(v___x_339_);
v___x_341_ = lean_array_get_borrowed(v___x_337_, v_es_336_, v_j_340_);
lean_dec(v_j_340_);
switch(lean_obj_tag(v___x_341_))
{
case 0:
{
lean_object* v_key_342_; lean_object* v_val_343_; size_t v___x_344_; size_t v___x_345_; uint8_t v___x_346_; 
v_key_342_ = lean_ctor_get(v___x_341_, 0);
v_val_343_ = lean_ctor_get(v___x_341_, 1);
v___x_344_ = lean_ptr_addr(v_x_335_);
v___x_345_ = lean_ptr_addr(v_key_342_);
v___x_346_ = lean_usize_dec_eq(v___x_344_, v___x_345_);
if (v___x_346_ == 0)
{
lean_object* v___x_347_; 
v___x_347_ = lean_box(0);
return v___x_347_;
}
else
{
lean_object* v___x_348_; 
lean_inc(v_val_343_);
v___x_348_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_348_, 0, v_val_343_);
return v___x_348_;
}
}
case 1:
{
lean_object* v_node_349_; size_t v___x_350_; size_t v___x_351_; 
v_node_349_ = lean_ctor_get(v___x_341_, 0);
v___x_350_ = ((size_t)5ULL);
v___x_351_ = lean_usize_shift_right(v_x_334_, v___x_350_);
v_x_333_ = v_node_349_;
v_x_334_ = v___x_351_;
goto _start;
}
default: 
{
lean_object* v___x_353_; 
v___x_353_ = lean_box(0);
return v___x_353_;
}
}
}
else
{
lean_object* v_ks_354_; lean_object* v_vs_355_; lean_object* v___x_356_; lean_object* v___x_357_; 
v_ks_354_ = lean_ctor_get(v_x_333_, 0);
v_vs_355_ = lean_ctor_get(v_x_333_, 1);
v___x_356_ = lean_unsigned_to_nat(0u);
v___x_357_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__0_spec__0_spec__1___redArg(v_ks_354_, v_vs_355_, v___x_356_, v_x_335_);
return v___x_357_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__0_spec__0___redArg___boxed(lean_object* v_x_358_, lean_object* v_x_359_, lean_object* v_x_360_){
_start:
{
size_t v_x_8594__boxed_361_; lean_object* v_res_362_; 
v_x_8594__boxed_361_ = lean_unbox_usize(v_x_359_);
lean_dec(v_x_359_);
v_res_362_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__0_spec__0___redArg(v_x_358_, v_x_8594__boxed_361_, v_x_360_);
lean_dec_ref(v_x_360_);
lean_dec_ref(v_x_358_);
return v_res_362_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__0___redArg(lean_object* v_x_363_, lean_object* v_x_364_){
_start:
{
size_t v___x_365_; size_t v___x_366_; size_t v___x_367_; uint64_t v___x_368_; size_t v___x_369_; lean_object* v___x_370_; 
v___x_365_ = lean_ptr_addr(v_x_364_);
v___x_366_ = ((size_t)3ULL);
v___x_367_ = lean_usize_shift_right(v___x_365_, v___x_366_);
v___x_368_ = lean_usize_to_uint64(v___x_367_);
v___x_369_ = lean_uint64_to_usize(v___x_368_);
v___x_370_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__0_spec__0___redArg(v_x_363_, v___x_369_, v_x_364_);
return v___x_370_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__0___redArg___boxed(lean_object* v_x_371_, lean_object* v_x_372_){
_start:
{
lean_object* v_res_373_; 
v_res_373_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__0___redArg(v_x_371_, v_x_372_);
lean_dec_ref(v_x_372_);
lean_dec_ref(v_x_371_);
return v_res_373_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Cutsat_mkNatVar(lean_object* v_e_374_, lean_object* v_a_375_, lean_object* v_a_376_, lean_object* v_a_377_, lean_object* v_a_378_, lean_object* v_a_379_, lean_object* v_a_380_, lean_object* v_a_381_, lean_object* v_a_382_, lean_object* v_a_383_, lean_object* v_a_384_){
_start:
{
lean_object* v___x_386_; 
v___x_386_ = l_Lean_Meta_Grind_Arith_Cutsat_get_x27___redArg(v_a_375_, v_a_383_);
if (lean_obj_tag(v___x_386_) == 0)
{
lean_object* v_a_387_; lean_object* v___x_389_; uint8_t v_isShared_390_; uint8_t v_isSharedCheck_457_; 
v_a_387_ = lean_ctor_get(v___x_386_, 0);
v_isSharedCheck_457_ = !lean_is_exclusive(v___x_386_);
if (v_isSharedCheck_457_ == 0)
{
v___x_389_ = v___x_386_;
v_isShared_390_ = v_isSharedCheck_457_;
goto v_resetjp_388_;
}
else
{
lean_inc(v_a_387_);
lean_dec(v___x_386_);
v___x_389_ = lean_box(0);
v_isShared_390_ = v_isSharedCheck_457_;
goto v_resetjp_388_;
}
v_resetjp_388_:
{
lean_object* v_natToIntMap_391_; lean_object* v___x_392_; 
v_natToIntMap_391_ = lean_ctor_get(v_a_387_, 3);
lean_inc_ref(v_natToIntMap_391_);
lean_dec(v_a_387_);
v___x_392_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__0___redArg(v_natToIntMap_391_, v_e_374_);
lean_dec_ref(v_natToIntMap_391_);
if (lean_obj_tag(v___x_392_) == 1)
{
lean_object* v_val_393_; lean_object* v___x_395_; 
lean_dec_ref(v_e_374_);
v_val_393_ = lean_ctor_get(v___x_392_, 0);
lean_inc(v_val_393_);
lean_dec_ref_known(v___x_392_, 1);
if (v_isShared_390_ == 0)
{
lean_ctor_set(v___x_389_, 0, v_val_393_);
v___x_395_ = v___x_389_;
goto v_reusejp_394_;
}
else
{
lean_object* v_reuseFailAlloc_396_; 
v_reuseFailAlloc_396_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_396_, 0, v_val_393_);
v___x_395_ = v_reuseFailAlloc_396_;
goto v_reusejp_394_;
}
v_reusejp_394_:
{
return v___x_395_;
}
}
else
{
lean_object* v___x_397_; lean_object* v___x_398_; 
lean_dec(v___x_392_);
lean_del_object(v___x_389_);
lean_inc_ref(v_e_374_);
v___x_397_ = l_Lean_mkIntNatCast(v_e_374_);
v___x_398_ = l_Lean_Meta_Sym_shareCommon(v___x_397_, v_a_379_, v_a_380_, v_a_381_, v_a_382_, v_a_383_, v_a_384_);
if (lean_obj_tag(v___x_398_) == 0)
{
lean_object* v_a_399_; lean_object* v___x_400_; lean_object* v___f_401_; lean_object* v___x_402_; lean_object* v___x_403_; 
v_a_399_ = lean_ctor_get(v___x_398_, 0);
lean_inc_n(v_a_399_, 2);
lean_dec_ref_known(v___x_398_, 1);
v___x_400_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natCastRefl(v_a_399_);
lean_inc_ref(v___x_400_);
lean_inc_ref(v_e_374_);
v___f_401_ = lean_alloc_closure((void*)(l_Lean_Meta_Grind_Arith_Cutsat_mkNatVar___lam__0), 3, 2);
lean_closure_set(v___f_401_, 0, v_e_374_);
lean_closure_set(v___f_401_, 1, v___x_400_);
v___x_402_ = l_Lean_Meta_Grind_Arith_Cutsat_cutsatExt;
v___x_403_ = l___private_Lean_Meta_Tactic_Grind_Types_0__Lean_Meta_Grind_SolverExtension_modifyStateImpl___redArg(v___x_402_, v___f_401_, v_a_375_);
if (lean_obj_tag(v___x_403_) == 0)
{
lean_object* v___x_404_; 
lean_dec_ref_known(v___x_403_, 1);
v___x_404_ = l_Lean_Meta_Grind_getGeneration___redArg(v_e_374_, v_a_375_);
if (lean_obj_tag(v___x_404_) == 0)
{
lean_object* v_a_405_; lean_object* v___x_406_; lean_object* v___x_407_; 
v_a_405_ = lean_ctor_get(v___x_404_, 0);
lean_inc(v_a_405_);
lean_dec_ref_known(v___x_404_, 1);
v___x_406_ = lean_box(0);
lean_inc(v_a_384_);
lean_inc_ref(v_a_383_);
lean_inc(v_a_382_);
lean_inc_ref(v_a_381_);
lean_inc(v_a_380_);
lean_inc_ref(v_a_379_);
lean_inc(v_a_378_);
lean_inc_ref(v_a_377_);
lean_inc(v_a_376_);
lean_inc(v_a_375_);
v___x_407_ = lean_grind_internalize(v_a_399_, v_a_405_, v___x_406_, v_a_375_, v_a_376_, v_a_377_, v_a_378_, v_a_379_, v_a_380_, v_a_381_, v_a_382_, v_a_383_, v_a_384_);
if (lean_obj_tag(v___x_407_) == 0)
{
lean_object* v___x_408_; 
lean_dec_ref_known(v___x_407_, 1);
v___x_408_ = l_Lean_Meta_Grind_SolverExtension_markTerm___redArg(v___x_402_, v_e_374_, v_a_375_, v_a_376_, v_a_377_, v_a_378_, v_a_379_, v_a_380_, v_a_381_, v_a_382_, v_a_383_, v_a_384_);
if (lean_obj_tag(v___x_408_) == 0)
{
lean_object* v___x_410_; uint8_t v_isShared_411_; uint8_t v_isSharedCheck_415_; 
v_isSharedCheck_415_ = !lean_is_exclusive(v___x_408_);
if (v_isSharedCheck_415_ == 0)
{
lean_object* v_unused_416_; 
v_unused_416_ = lean_ctor_get(v___x_408_, 0);
lean_dec(v_unused_416_);
v___x_410_ = v___x_408_;
v_isShared_411_ = v_isSharedCheck_415_;
goto v_resetjp_409_;
}
else
{
lean_dec(v___x_408_);
v___x_410_ = lean_box(0);
v_isShared_411_ = v_isSharedCheck_415_;
goto v_resetjp_409_;
}
v_resetjp_409_:
{
lean_object* v___x_413_; 
if (v_isShared_411_ == 0)
{
lean_ctor_set(v___x_410_, 0, v___x_400_);
v___x_413_ = v___x_410_;
goto v_reusejp_412_;
}
else
{
lean_object* v_reuseFailAlloc_414_; 
v_reuseFailAlloc_414_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_414_, 0, v___x_400_);
v___x_413_ = v_reuseFailAlloc_414_;
goto v_reusejp_412_;
}
v_reusejp_412_:
{
return v___x_413_;
}
}
}
else
{
lean_object* v_a_417_; lean_object* v___x_419_; uint8_t v_isShared_420_; uint8_t v_isSharedCheck_424_; 
lean_dec_ref(v___x_400_);
v_a_417_ = lean_ctor_get(v___x_408_, 0);
v_isSharedCheck_424_ = !lean_is_exclusive(v___x_408_);
if (v_isSharedCheck_424_ == 0)
{
v___x_419_ = v___x_408_;
v_isShared_420_ = v_isSharedCheck_424_;
goto v_resetjp_418_;
}
else
{
lean_inc(v_a_417_);
lean_dec(v___x_408_);
v___x_419_ = lean_box(0);
v_isShared_420_ = v_isSharedCheck_424_;
goto v_resetjp_418_;
}
v_resetjp_418_:
{
lean_object* v___x_422_; 
if (v_isShared_420_ == 0)
{
v___x_422_ = v___x_419_;
goto v_reusejp_421_;
}
else
{
lean_object* v_reuseFailAlloc_423_; 
v_reuseFailAlloc_423_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_423_, 0, v_a_417_);
v___x_422_ = v_reuseFailAlloc_423_;
goto v_reusejp_421_;
}
v_reusejp_421_:
{
return v___x_422_;
}
}
}
}
else
{
lean_object* v_a_425_; lean_object* v___x_427_; uint8_t v_isShared_428_; uint8_t v_isSharedCheck_432_; 
lean_dec_ref(v___x_400_);
lean_dec_ref(v_e_374_);
v_a_425_ = lean_ctor_get(v___x_407_, 0);
v_isSharedCheck_432_ = !lean_is_exclusive(v___x_407_);
if (v_isSharedCheck_432_ == 0)
{
v___x_427_ = v___x_407_;
v_isShared_428_ = v_isSharedCheck_432_;
goto v_resetjp_426_;
}
else
{
lean_inc(v_a_425_);
lean_dec(v___x_407_);
v___x_427_ = lean_box(0);
v_isShared_428_ = v_isSharedCheck_432_;
goto v_resetjp_426_;
}
v_resetjp_426_:
{
lean_object* v___x_430_; 
if (v_isShared_428_ == 0)
{
v___x_430_ = v___x_427_;
goto v_reusejp_429_;
}
else
{
lean_object* v_reuseFailAlloc_431_; 
v_reuseFailAlloc_431_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_431_, 0, v_a_425_);
v___x_430_ = v_reuseFailAlloc_431_;
goto v_reusejp_429_;
}
v_reusejp_429_:
{
return v___x_430_;
}
}
}
}
else
{
lean_object* v_a_433_; lean_object* v___x_435_; uint8_t v_isShared_436_; uint8_t v_isSharedCheck_440_; 
lean_dec_ref(v___x_400_);
lean_dec(v_a_399_);
lean_dec_ref(v_e_374_);
v_a_433_ = lean_ctor_get(v___x_404_, 0);
v_isSharedCheck_440_ = !lean_is_exclusive(v___x_404_);
if (v_isSharedCheck_440_ == 0)
{
v___x_435_ = v___x_404_;
v_isShared_436_ = v_isSharedCheck_440_;
goto v_resetjp_434_;
}
else
{
lean_inc(v_a_433_);
lean_dec(v___x_404_);
v___x_435_ = lean_box(0);
v_isShared_436_ = v_isSharedCheck_440_;
goto v_resetjp_434_;
}
v_resetjp_434_:
{
lean_object* v___x_438_; 
if (v_isShared_436_ == 0)
{
v___x_438_ = v___x_435_;
goto v_reusejp_437_;
}
else
{
lean_object* v_reuseFailAlloc_439_; 
v_reuseFailAlloc_439_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_439_, 0, v_a_433_);
v___x_438_ = v_reuseFailAlloc_439_;
goto v_reusejp_437_;
}
v_reusejp_437_:
{
return v___x_438_;
}
}
}
}
else
{
lean_object* v_a_441_; lean_object* v___x_443_; uint8_t v_isShared_444_; uint8_t v_isSharedCheck_448_; 
lean_dec_ref(v___x_400_);
lean_dec(v_a_399_);
lean_dec_ref(v_e_374_);
v_a_441_ = lean_ctor_get(v___x_403_, 0);
v_isSharedCheck_448_ = !lean_is_exclusive(v___x_403_);
if (v_isSharedCheck_448_ == 0)
{
v___x_443_ = v___x_403_;
v_isShared_444_ = v_isSharedCheck_448_;
goto v_resetjp_442_;
}
else
{
lean_inc(v_a_441_);
lean_dec(v___x_403_);
v___x_443_ = lean_box(0);
v_isShared_444_ = v_isSharedCheck_448_;
goto v_resetjp_442_;
}
v_resetjp_442_:
{
lean_object* v___x_446_; 
if (v_isShared_444_ == 0)
{
v___x_446_ = v___x_443_;
goto v_reusejp_445_;
}
else
{
lean_object* v_reuseFailAlloc_447_; 
v_reuseFailAlloc_447_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_447_, 0, v_a_441_);
v___x_446_ = v_reuseFailAlloc_447_;
goto v_reusejp_445_;
}
v_reusejp_445_:
{
return v___x_446_;
}
}
}
}
else
{
lean_object* v_a_449_; lean_object* v___x_451_; uint8_t v_isShared_452_; uint8_t v_isSharedCheck_456_; 
lean_dec_ref(v_e_374_);
v_a_449_ = lean_ctor_get(v___x_398_, 0);
v_isSharedCheck_456_ = !lean_is_exclusive(v___x_398_);
if (v_isSharedCheck_456_ == 0)
{
v___x_451_ = v___x_398_;
v_isShared_452_ = v_isSharedCheck_456_;
goto v_resetjp_450_;
}
else
{
lean_inc(v_a_449_);
lean_dec(v___x_398_);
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
}
}
else
{
lean_object* v_a_458_; lean_object* v___x_460_; uint8_t v_isShared_461_; uint8_t v_isSharedCheck_465_; 
lean_dec_ref(v_e_374_);
v_a_458_ = lean_ctor_get(v___x_386_, 0);
v_isSharedCheck_465_ = !lean_is_exclusive(v___x_386_);
if (v_isSharedCheck_465_ == 0)
{
v___x_460_ = v___x_386_;
v_isShared_461_ = v_isSharedCheck_465_;
goto v_resetjp_459_;
}
else
{
lean_inc(v_a_458_);
lean_dec(v___x_386_);
v___x_460_ = lean_box(0);
v_isShared_461_ = v_isSharedCheck_465_;
goto v_resetjp_459_;
}
v_resetjp_459_:
{
lean_object* v___x_463_; 
if (v_isShared_461_ == 0)
{
v___x_463_ = v___x_460_;
goto v_reusejp_462_;
}
else
{
lean_object* v_reuseFailAlloc_464_; 
v_reuseFailAlloc_464_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_464_, 0, v_a_458_);
v___x_463_ = v_reuseFailAlloc_464_;
goto v_reusejp_462_;
}
v_reusejp_462_:
{
return v___x_463_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Cutsat_mkNatVar___boxed(lean_object* v_e_466_, lean_object* v_a_467_, lean_object* v_a_468_, lean_object* v_a_469_, lean_object* v_a_470_, lean_object* v_a_471_, lean_object* v_a_472_, lean_object* v_a_473_, lean_object* v_a_474_, lean_object* v_a_475_, lean_object* v_a_476_, lean_object* v_a_477_){
_start:
{
lean_object* v_res_478_; 
v_res_478_ = l_Lean_Meta_Grind_Arith_Cutsat_mkNatVar(v_e_466_, v_a_467_, v_a_468_, v_a_469_, v_a_470_, v_a_471_, v_a_472_, v_a_473_, v_a_474_, v_a_475_, v_a_476_);
lean_dec(v_a_476_);
lean_dec_ref(v_a_475_);
lean_dec(v_a_474_);
lean_dec_ref(v_a_473_);
lean_dec(v_a_472_);
lean_dec_ref(v_a_471_);
lean_dec(v_a_470_);
lean_dec_ref(v_a_469_);
lean_dec(v_a_468_);
lean_dec(v_a_467_);
return v_res_478_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__0(lean_object* v_00_u03b2_479_, lean_object* v_x_480_, lean_object* v_x_481_){
_start:
{
lean_object* v___x_482_; 
v___x_482_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__0___redArg(v_x_480_, v_x_481_);
return v___x_482_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__0___boxed(lean_object* v_00_u03b2_483_, lean_object* v_x_484_, lean_object* v_x_485_){
_start:
{
lean_object* v_res_486_; 
v_res_486_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__0(v_00_u03b2_483_, v_x_484_, v_x_485_);
lean_dec_ref(v_x_485_);
lean_dec_ref(v_x_484_);
return v_res_486_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__1(lean_object* v_00_u03b2_487_, lean_object* v_x_488_, lean_object* v_x_489_, lean_object* v_x_490_){
_start:
{
lean_object* v___x_491_; 
v___x_491_ = l_Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__1___redArg(v_x_488_, v_x_489_, v_x_490_);
return v___x_491_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__0_spec__0(lean_object* v_00_u03b2_492_, lean_object* v_x_493_, size_t v_x_494_, lean_object* v_x_495_){
_start:
{
lean_object* v___x_496_; 
v___x_496_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__0_spec__0___redArg(v_x_493_, v_x_494_, v_x_495_);
return v___x_496_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__0_spec__0___boxed(lean_object* v_00_u03b2_497_, lean_object* v_x_498_, lean_object* v_x_499_, lean_object* v_x_500_){
_start:
{
size_t v_x_8843__boxed_501_; lean_object* v_res_502_; 
v_x_8843__boxed_501_ = lean_unbox_usize(v_x_499_);
lean_dec(v_x_499_);
v_res_502_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__0_spec__0(v_00_u03b2_497_, v_x_498_, v_x_8843__boxed_501_, v_x_500_);
lean_dec_ref(v_x_500_);
lean_dec_ref(v_x_498_);
return v_res_502_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__1_spec__2(lean_object* v_00_u03b2_503_, lean_object* v_x_504_, size_t v_x_505_, size_t v_x_506_, lean_object* v_x_507_, lean_object* v_x_508_){
_start:
{
lean_object* v___x_509_; 
v___x_509_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__1_spec__2___redArg(v_x_504_, v_x_505_, v_x_506_, v_x_507_, v_x_508_);
return v___x_509_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__1_spec__2___boxed(lean_object* v_00_u03b2_510_, lean_object* v_x_511_, lean_object* v_x_512_, lean_object* v_x_513_, lean_object* v_x_514_, lean_object* v_x_515_){
_start:
{
size_t v_x_8854__boxed_516_; size_t v_x_8855__boxed_517_; lean_object* v_res_518_; 
v_x_8854__boxed_516_ = lean_unbox_usize(v_x_512_);
lean_dec(v_x_512_);
v_x_8855__boxed_517_ = lean_unbox_usize(v_x_513_);
lean_dec(v_x_513_);
v_res_518_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__1_spec__2(v_00_u03b2_510_, v_x_511_, v_x_8854__boxed_516_, v_x_8855__boxed_517_, v_x_514_, v_x_515_);
return v_res_518_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__0_spec__0_spec__1(lean_object* v_00_u03b2_519_, lean_object* v_keys_520_, lean_object* v_vals_521_, lean_object* v_heq_522_, lean_object* v_i_523_, lean_object* v_k_524_){
_start:
{
lean_object* v___x_525_; 
v___x_525_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__0_spec__0_spec__1___redArg(v_keys_520_, v_vals_521_, v_i_523_, v_k_524_);
return v___x_525_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__0_spec__0_spec__1___boxed(lean_object* v_00_u03b2_526_, lean_object* v_keys_527_, lean_object* v_vals_528_, lean_object* v_heq_529_, lean_object* v_i_530_, lean_object* v_k_531_){
_start:
{
lean_object* v_res_532_; 
v_res_532_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__0_spec__0_spec__1(v_00_u03b2_526_, v_keys_527_, v_vals_528_, v_heq_529_, v_i_530_, v_k_531_);
lean_dec_ref(v_k_531_);
lean_dec_ref(v_vals_528_);
lean_dec_ref(v_keys_527_);
return v_res_532_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__1_spec__2_spec__4(lean_object* v_00_u03b2_533_, lean_object* v_n_534_, lean_object* v_k_535_, lean_object* v_v_536_){
_start:
{
lean_object* v___x_537_; 
v___x_537_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__1_spec__2_spec__4___redArg(v_n_534_, v_k_535_, v_v_536_);
return v___x_537_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__1_spec__2_spec__5(lean_object* v_00_u03b2_538_, size_t v_depth_539_, lean_object* v_keys_540_, lean_object* v_vals_541_, lean_object* v_heq_542_, lean_object* v_i_543_, lean_object* v_entries_544_){
_start:
{
lean_object* v___x_545_; 
v___x_545_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__1_spec__2_spec__5___redArg(v_depth_539_, v_keys_540_, v_vals_541_, v_i_543_, v_entries_544_);
return v___x_545_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__1_spec__2_spec__5___boxed(lean_object* v_00_u03b2_546_, lean_object* v_depth_547_, lean_object* v_keys_548_, lean_object* v_vals_549_, lean_object* v_heq_550_, lean_object* v_i_551_, lean_object* v_entries_552_){
_start:
{
size_t v_depth_boxed_553_; lean_object* v_res_554_; 
v_depth_boxed_553_ = lean_unbox_usize(v_depth_547_);
lean_dec(v_depth_547_);
v_res_554_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__1_spec__2_spec__5(v_00_u03b2_546_, v_depth_boxed_553_, v_keys_548_, v_vals_549_, v_heq_550_, v_i_551_, v_entries_552_);
lean_dec_ref(v_vals_549_);
lean_dec_ref(v_keys_548_);
return v_res_554_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__1_spec__2_spec__4_spec__5(lean_object* v_00_u03b2_555_, lean_object* v_x_556_, lean_object* v_x_557_, lean_object* v_x_558_, lean_object* v_x_559_){
_start:
{
lean_object* v___x_560_; 
v___x_560_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_Meta_Grind_Arith_Cutsat_mkNatVar_spec__1_spec__2_spec__4_spec__5___redArg(v_x_556_, v_x_557_, v_x_558_, v_x_559_);
return v___x_560_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_intIte___closed__2(void){
_start:
{
lean_object* v___x_564_; lean_object* v___x_565_; lean_object* v___x_566_; 
v___x_564_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natCastRefl___closed__4, &l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natCastRefl___closed__4_once, _init_l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natCastRefl___closed__4);
v___x_565_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_intIte___closed__1));
v___x_566_ = l_Lean_mkConst(v___x_565_, v___x_564_);
return v___x_566_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_intIte___closed__3(void){
_start:
{
lean_object* v___x_567_; lean_object* v___x_568_; lean_object* v___x_569_; 
v___x_567_ = l_Lean_Int_mkType;
v___x_568_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_intIte___closed__2, &l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_intIte___closed__2_once, _init_l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_intIte___closed__2);
v___x_569_ = l_Lean_Expr_app___override(v___x_568_, v___x_567_);
return v___x_569_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_intIte(void){
_start:
{
lean_object* v___x_570_; 
v___x_570_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_intIte___closed__3, &l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_intIte___closed__3_once, _init_l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_intIte___closed__3);
return v___x_570_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natImage(lean_object* v_e_571_, lean_object* v_e_x27_572_, lean_object* v_a_573_, lean_object* v_a_574_, lean_object* v_a_575_, lean_object* v_a_576_, lean_object* v_a_577_, lean_object* v_a_578_, lean_object* v_a_579_, lean_object* v_a_580_, lean_object* v_a_581_, lean_object* v_a_582_){
_start:
{
lean_object* v___x_584_; 
v___x_584_ = l_Lean_Meta_Sym_shareCommon(v_e_x27_572_, v_a_577_, v_a_578_, v_a_579_, v_a_580_, v_a_581_, v_a_582_);
if (lean_obj_tag(v___x_584_) == 0)
{
lean_object* v_a_585_; lean_object* v___x_586_; 
v_a_585_ = lean_ctor_get(v___x_584_, 0);
lean_inc(v_a_585_);
lean_dec_ref_known(v___x_584_, 1);
v___x_586_ = l_Lean_Meta_Grind_getGeneration___redArg(v_e_571_, v_a_573_);
if (lean_obj_tag(v___x_586_) == 0)
{
lean_object* v_a_587_; lean_object* v___x_588_; lean_object* v___x_589_; 
v_a_587_ = lean_ctor_get(v___x_586_, 0);
lean_inc(v_a_587_);
lean_dec_ref_known(v___x_586_, 1);
v___x_588_ = lean_box(0);
lean_inc(v_a_582_);
lean_inc_ref(v_a_581_);
lean_inc(v_a_580_);
lean_inc_ref(v_a_579_);
lean_inc(v_a_578_);
lean_inc_ref(v_a_577_);
lean_inc(v_a_576_);
lean_inc_ref(v_a_575_);
lean_inc(v_a_574_);
lean_inc(v_a_573_);
lean_inc(v_a_585_);
v___x_589_ = lean_grind_internalize(v_a_585_, v_a_587_, v___x_588_, v_a_573_, v_a_574_, v_a_575_, v_a_576_, v_a_577_, v_a_578_, v_a_579_, v_a_580_, v_a_581_, v_a_582_);
if (lean_obj_tag(v___x_589_) == 0)
{
lean_object* v___x_591_; uint8_t v_isShared_592_; uint8_t v_isSharedCheck_596_; 
v_isSharedCheck_596_ = !lean_is_exclusive(v___x_589_);
if (v_isSharedCheck_596_ == 0)
{
lean_object* v_unused_597_; 
v_unused_597_ = lean_ctor_get(v___x_589_, 0);
lean_dec(v_unused_597_);
v___x_591_ = v___x_589_;
v_isShared_592_ = v_isSharedCheck_596_;
goto v_resetjp_590_;
}
else
{
lean_dec(v___x_589_);
v___x_591_ = lean_box(0);
v_isShared_592_ = v_isSharedCheck_596_;
goto v_resetjp_590_;
}
v_resetjp_590_:
{
lean_object* v___x_594_; 
if (v_isShared_592_ == 0)
{
lean_ctor_set(v___x_591_, 0, v_a_585_);
v___x_594_ = v___x_591_;
goto v_reusejp_593_;
}
else
{
lean_object* v_reuseFailAlloc_595_; 
v_reuseFailAlloc_595_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_595_, 0, v_a_585_);
v___x_594_ = v_reuseFailAlloc_595_;
goto v_reusejp_593_;
}
v_reusejp_593_:
{
return v___x_594_;
}
}
}
else
{
lean_object* v_a_598_; lean_object* v___x_600_; uint8_t v_isShared_601_; uint8_t v_isSharedCheck_605_; 
lean_dec(v_a_585_);
v_a_598_ = lean_ctor_get(v___x_589_, 0);
v_isSharedCheck_605_ = !lean_is_exclusive(v___x_589_);
if (v_isSharedCheck_605_ == 0)
{
v___x_600_ = v___x_589_;
v_isShared_601_ = v_isSharedCheck_605_;
goto v_resetjp_599_;
}
else
{
lean_inc(v_a_598_);
lean_dec(v___x_589_);
v___x_600_ = lean_box(0);
v_isShared_601_ = v_isSharedCheck_605_;
goto v_resetjp_599_;
}
v_resetjp_599_:
{
lean_object* v___x_603_; 
if (v_isShared_601_ == 0)
{
v___x_603_ = v___x_600_;
goto v_reusejp_602_;
}
else
{
lean_object* v_reuseFailAlloc_604_; 
v_reuseFailAlloc_604_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_604_, 0, v_a_598_);
v___x_603_ = v_reuseFailAlloc_604_;
goto v_reusejp_602_;
}
v_reusejp_602_:
{
return v___x_603_;
}
}
}
}
else
{
lean_object* v_a_606_; lean_object* v___x_608_; uint8_t v_isShared_609_; uint8_t v_isSharedCheck_613_; 
lean_dec(v_a_585_);
v_a_606_ = lean_ctor_get(v___x_586_, 0);
v_isSharedCheck_613_ = !lean_is_exclusive(v___x_586_);
if (v_isSharedCheck_613_ == 0)
{
v___x_608_ = v___x_586_;
v_isShared_609_ = v_isSharedCheck_613_;
goto v_resetjp_607_;
}
else
{
lean_inc(v_a_606_);
lean_dec(v___x_586_);
v___x_608_ = lean_box(0);
v_isShared_609_ = v_isSharedCheck_613_;
goto v_resetjp_607_;
}
v_resetjp_607_:
{
lean_object* v___x_611_; 
if (v_isShared_609_ == 0)
{
v___x_611_ = v___x_608_;
goto v_reusejp_610_;
}
else
{
lean_object* v_reuseFailAlloc_612_; 
v_reuseFailAlloc_612_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_612_, 0, v_a_606_);
v___x_611_ = v_reuseFailAlloc_612_;
goto v_reusejp_610_;
}
v_reusejp_610_:
{
return v___x_611_;
}
}
}
}
else
{
return v___x_584_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natImage___boxed(lean_object* v_e_614_, lean_object* v_e_x27_615_, lean_object* v_a_616_, lean_object* v_a_617_, lean_object* v_a_618_, lean_object* v_a_619_, lean_object* v_a_620_, lean_object* v_a_621_, lean_object* v_a_622_, lean_object* v_a_623_, lean_object* v_a_624_, lean_object* v_a_625_, lean_object* v_a_626_){
_start:
{
lean_object* v_res_627_; 
v_res_627_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natImage(v_e_614_, v_e_x27_615_, v_a_616_, v_a_617_, v_a_618_, v_a_619_, v_a_620_, v_a_621_, v_a_622_, v_a_623_, v_a_624_, v_a_625_);
lean_dec(v_a_625_);
lean_dec_ref(v_a_624_);
lean_dec(v_a_623_);
lean_dec_ref(v_a_622_);
lean_dec(v_a_621_);
lean_dec_ref(v_a_620_);
lean_dec(v_a_619_);
lean_dec_ref(v_a_618_);
lean_dec(v_a_617_);
lean_dec(v_a_616_);
lean_dec_ref(v_e_614_);
return v_res_627_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__0___closed__4(void){
_start:
{
lean_object* v___x_635_; lean_object* v___x_636_; lean_object* v___x_637_; 
v___x_635_ = lean_box(0);
v___x_636_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__0___closed__3));
v___x_637_ = l_Lean_mkConst(v___x_636_, v___x_635_);
return v___x_637_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__0(lean_object* v_e_638_, lean_object* v_toPure_639_, lean_object* v_toVar_640_, lean_object* v_____do__lift_641_){
_start:
{
if (lean_obj_tag(v_____do__lift_641_) == 1)
{
lean_object* v_val_642_; lean_object* v___x_643_; lean_object* v_h_644_; lean_object* v___x_645_; lean_object* v___x_646_; lean_object* v___x_647_; lean_object* v___x_648_; 
lean_dec(v_toVar_640_);
v_val_642_ = lean_ctor_get(v_____do__lift_641_, 0);
lean_inc(v_val_642_);
lean_dec_ref_known(v_____do__lift_641_, 1);
v___x_643_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__0___closed__4, &l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__0___closed__4_once, _init_l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__0___closed__4);
v_h_644_ = l_Lean_Expr_app___override(v___x_643_, v_e_638_);
v___x_645_ = lean_nat_to_int(v_val_642_);
v___x_646_ = l_Lean_mkIntLit(v___x_645_);
lean_dec(v___x_645_);
v___x_647_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_647_, 0, v___x_646_);
lean_ctor_set(v___x_647_, 1, v_h_644_);
v___x_648_ = lean_apply_2(v_toPure_639_, lean_box(0), v___x_647_);
return v___x_648_;
}
else
{
lean_object* v___x_649_; 
lean_dec(v_____do__lift_641_);
lean_dec(v_toPure_639_);
v___x_649_ = lean_apply_1(v_toVar_640_, v_e_638_);
return v___x_649_;
}
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__1___closed__2(void){
_start:
{
lean_object* v___x_655_; lean_object* v___x_656_; lean_object* v___x_657_; 
v___x_655_ = lean_box(0);
v___x_656_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__1___closed__1));
v___x_657_ = l_Lean_mkConst(v___x_656_, v___x_655_);
return v___x_657_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__1(lean_object* v_arg_658_, lean_object* v_arg_659_, lean_object* v_fst_660_, lean_object* v_snd_661_, lean_object* v_toPure_662_, lean_object* v_____x_663_){
_start:
{
lean_object* v_fst_664_; lean_object* v_snd_665_; lean_object* v___x_667_; uint8_t v_isShared_668_; uint8_t v_isSharedCheck_676_; 
v_fst_664_ = lean_ctor_get(v_____x_663_, 0);
v_snd_665_ = lean_ctor_get(v_____x_663_, 1);
v_isSharedCheck_676_ = !lean_is_exclusive(v_____x_663_);
if (v_isSharedCheck_676_ == 0)
{
v___x_667_ = v_____x_663_;
v_isShared_668_ = v_isSharedCheck_676_;
goto v_resetjp_666_;
}
else
{
lean_inc(v_snd_665_);
lean_inc(v_fst_664_);
lean_dec(v_____x_663_);
v___x_667_ = lean_box(0);
v_isShared_668_ = v_isSharedCheck_676_;
goto v_resetjp_666_;
}
v_resetjp_666_:
{
lean_object* v___x_669_; lean_object* v_h_670_; lean_object* v___x_671_; lean_object* v___x_673_; 
v___x_669_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__1___closed__2, &l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__1___closed__2_once, _init_l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__1___closed__2);
lean_inc(v_fst_664_);
lean_inc_ref(v_fst_660_);
v_h_670_ = l_Lean_mkApp6(v___x_669_, v_arg_658_, v_arg_659_, v_fst_660_, v_fst_664_, v_snd_661_, v_snd_665_);
v___x_671_ = l_Lean_mkIntAdd(v_fst_660_, v_fst_664_);
if (v_isShared_668_ == 0)
{
lean_ctor_set(v___x_667_, 1, v_h_670_);
lean_ctor_set(v___x_667_, 0, v___x_671_);
v___x_673_ = v___x_667_;
goto v_reusejp_672_;
}
else
{
lean_object* v_reuseFailAlloc_675_; 
v_reuseFailAlloc_675_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_675_, 0, v___x_671_);
lean_ctor_set(v_reuseFailAlloc_675_, 1, v_h_670_);
v___x_673_ = v_reuseFailAlloc_675_;
goto v_reusejp_672_;
}
v_reusejp_672_:
{
lean_object* v___x_674_; 
v___x_674_ = lean_apply_2(v_toPure_662_, lean_box(0), v___x_673_);
return v___x_674_;
}
}
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__4___closed__2(void){
_start:
{
lean_object* v___x_682_; lean_object* v___x_683_; lean_object* v___x_684_; 
v___x_682_ = lean_box(0);
v___x_683_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__4___closed__1));
v___x_684_ = l_Lean_mkConst(v___x_683_, v___x_682_);
return v___x_684_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__4(lean_object* v_arg_685_, lean_object* v_arg_686_, lean_object* v_fst_687_, lean_object* v_snd_688_, lean_object* v_toPure_689_, lean_object* v_____x_690_){
_start:
{
lean_object* v_fst_691_; lean_object* v_snd_692_; lean_object* v___x_694_; uint8_t v_isShared_695_; uint8_t v_isSharedCheck_703_; 
v_fst_691_ = lean_ctor_get(v_____x_690_, 0);
v_snd_692_ = lean_ctor_get(v_____x_690_, 1);
v_isSharedCheck_703_ = !lean_is_exclusive(v_____x_690_);
if (v_isSharedCheck_703_ == 0)
{
v___x_694_ = v_____x_690_;
v_isShared_695_ = v_isSharedCheck_703_;
goto v_resetjp_693_;
}
else
{
lean_inc(v_snd_692_);
lean_inc(v_fst_691_);
lean_dec(v_____x_690_);
v___x_694_ = lean_box(0);
v_isShared_695_ = v_isSharedCheck_703_;
goto v_resetjp_693_;
}
v_resetjp_693_:
{
lean_object* v___x_696_; lean_object* v_h_697_; lean_object* v___x_698_; lean_object* v___x_700_; 
v___x_696_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__4___closed__2, &l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__4___closed__2_once, _init_l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__4___closed__2);
lean_inc(v_fst_691_);
lean_inc_ref(v_fst_687_);
v_h_697_ = l_Lean_mkApp6(v___x_696_, v_arg_685_, v_arg_686_, v_fst_687_, v_fst_691_, v_snd_688_, v_snd_692_);
v___x_698_ = l_Lean_mkIntMul(v_fst_687_, v_fst_691_);
if (v_isShared_695_ == 0)
{
lean_ctor_set(v___x_694_, 1, v_h_697_);
lean_ctor_set(v___x_694_, 0, v___x_698_);
v___x_700_ = v___x_694_;
goto v_reusejp_699_;
}
else
{
lean_object* v_reuseFailAlloc_702_; 
v_reuseFailAlloc_702_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_702_, 0, v___x_698_);
lean_ctor_set(v_reuseFailAlloc_702_, 1, v_h_697_);
v___x_700_ = v_reuseFailAlloc_702_;
goto v_reusejp_699_;
}
v_reusejp_699_:
{
lean_object* v___x_701_; 
v___x_701_ = lean_apply_2(v_toPure_689_, lean_box(0), v___x_700_);
return v___x_701_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__7(lean_object* v_h_704_, lean_object* v_toPure_705_, lean_object* v_____do__lift_706_){
_start:
{
lean_object* v___x_707_; lean_object* v___x_708_; 
v___x_707_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_707_, 0, v_____do__lift_706_);
lean_ctor_set(v___x_707_, 1, v_h_704_);
v___x_708_ = lean_apply_2(v_toPure_705_, lean_box(0), v___x_707_);
return v___x_708_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__6___closed__2(void){
_start:
{
lean_object* v___x_714_; lean_object* v___x_715_; lean_object* v___x_716_; 
v___x_714_ = lean_box(0);
v___x_715_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__6___closed__1));
v___x_716_ = l_Lean_mkConst(v___x_715_, v___x_714_);
return v___x_716_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__6(lean_object* v_arg_717_, lean_object* v_arg_718_, lean_object* v_fst_719_, lean_object* v_snd_720_, lean_object* v_toPure_721_, lean_object* v_image_722_, lean_object* v_e_723_, lean_object* v_toBind_724_, lean_object* v_____x_725_){
_start:
{
lean_object* v_fst_726_; lean_object* v_snd_727_; lean_object* v___x_728_; lean_object* v_h_729_; lean_object* v___f_730_; lean_object* v___x_731_; lean_object* v___x_732_; lean_object* v___x_733_; 
v_fst_726_ = lean_ctor_get(v_____x_725_, 0);
lean_inc_n(v_fst_726_, 2);
v_snd_727_ = lean_ctor_get(v_____x_725_, 1);
lean_inc(v_snd_727_);
lean_dec_ref(v_____x_725_);
v___x_728_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__6___closed__2, &l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__6___closed__2_once, _init_l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__6___closed__2);
lean_inc_ref(v_fst_719_);
v_h_729_ = l_Lean_mkApp6(v___x_728_, v_arg_717_, v_arg_718_, v_fst_719_, v_fst_726_, v_snd_720_, v_snd_727_);
v___f_730_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__7), 3, 2);
lean_closure_set(v___f_730_, 0, v_h_729_);
lean_closure_set(v___f_730_, 1, v_toPure_721_);
v___x_731_ = l_Lean_mkIntDiv(v_fst_719_, v_fst_726_);
v___x_732_ = lean_apply_2(v_image_722_, v_e_723_, v___x_731_);
v___x_733_ = lean_apply_4(v_toBind_724_, lean_box(0), lean_box(0), v___x_732_, v___f_730_);
return v___x_733_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__13___closed__2(void){
_start:
{
lean_object* v___x_739_; lean_object* v___x_740_; lean_object* v___x_741_; 
v___x_739_ = lean_box(0);
v___x_740_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__13___closed__1));
v___x_741_ = l_Lean_mkConst(v___x_740_, v___x_739_);
return v___x_741_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__13(lean_object* v_arg_742_, lean_object* v_arg_743_, lean_object* v_toPure_744_, lean_object* v_image_745_, lean_object* v_e_746_, lean_object* v_toBind_747_, lean_object* v_____x_748_){
_start:
{
lean_object* v_fst_749_; lean_object* v_snd_750_; lean_object* v___x_751_; lean_object* v_h_752_; lean_object* v___f_753_; lean_object* v___x_754_; lean_object* v___x_755_; lean_object* v___x_756_; 
v_fst_749_ = lean_ctor_get(v_____x_748_, 0);
lean_inc_n(v_fst_749_, 2);
v_snd_750_ = lean_ctor_get(v_____x_748_, 1);
lean_inc(v_snd_750_);
lean_dec_ref(v_____x_748_);
v___x_751_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__13___closed__2, &l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__13___closed__2_once, _init_l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__13___closed__2);
lean_inc_ref(v_arg_743_);
v_h_752_ = l_Lean_mkApp4(v___x_751_, v_arg_742_, v_arg_743_, v_fst_749_, v_snd_750_);
v___f_753_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__7), 3, 2);
lean_closure_set(v___f_753_, 0, v_h_752_);
lean_closure_set(v___f_753_, 1, v_toPure_744_);
v___x_754_ = l_Lean_mkIntPowNat(v_fst_749_, v_arg_743_);
v___x_755_ = lean_apply_2(v_image_745_, v_e_746_, v___x_754_);
v___x_756_ = lean_apply_4(v_toBind_747_, lean_box(0), lean_box(0), v___x_755_, v___f_753_);
return v___x_756_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__11___closed__2(void){
_start:
{
lean_object* v___x_762_; lean_object* v___x_763_; lean_object* v___x_764_; 
v___x_762_ = lean_box(0);
v___x_763_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__11___closed__1));
v___x_764_ = l_Lean_mkConst(v___x_763_, v___x_762_);
return v___x_764_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__11(lean_object* v_arg_765_, lean_object* v_arg_766_, lean_object* v_fst_767_, lean_object* v_snd_768_, lean_object* v_toPure_769_, lean_object* v_image_770_, lean_object* v_e_771_, lean_object* v_toBind_772_, lean_object* v_____x_773_){
_start:
{
lean_object* v_fst_774_; lean_object* v_snd_775_; lean_object* v___x_776_; lean_object* v_h_777_; lean_object* v___f_778_; lean_object* v___x_779_; lean_object* v___x_780_; lean_object* v___x_781_; 
v_fst_774_ = lean_ctor_get(v_____x_773_, 0);
lean_inc_n(v_fst_774_, 2);
v_snd_775_ = lean_ctor_get(v_____x_773_, 1);
lean_inc(v_snd_775_);
lean_dec_ref(v_____x_773_);
v___x_776_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__11___closed__2, &l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__11___closed__2_once, _init_l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__11___closed__2);
lean_inc_ref(v_fst_767_);
v_h_777_ = l_Lean_mkApp6(v___x_776_, v_arg_765_, v_arg_766_, v_fst_767_, v_fst_774_, v_snd_768_, v_snd_775_);
v___f_778_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__7), 3, 2);
lean_closure_set(v___f_778_, 0, v_h_777_);
lean_closure_set(v___f_778_, 1, v_toPure_769_);
v___x_779_ = l_Lean_mkIntMod(v_fst_767_, v_fst_774_);
v___x_780_ = lean_apply_2(v_image_770_, v_e_771_, v___x_779_);
v___x_781_ = lean_apply_4(v_toBind_772_, lean_box(0), lean_box(0), v___x_780_, v___f_778_);
return v___x_781_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__2(lean_object* v_arg_812_, lean_object* v_arg_813_, lean_object* v_toPure_814_, lean_object* v_toFunctor_815_, lean_object* v_toSeq_816_, lean_object* v_toSeqLeft_817_, lean_object* v_toSeqRight_818_, lean_object* v_toBind_819_, lean_object* v_inst_820_, lean_object* v_toVar_821_, lean_object* v_image_822_, lean_object* v_____x_823_){
_start:
{
lean_object* v_fst_824_; lean_object* v_snd_825_; lean_object* v___f_826_; lean_object* v___x_827_; lean_object* v___x_828_; 
v_fst_824_ = lean_ctor_get(v_____x_823_, 0);
lean_inc(v_fst_824_);
v_snd_825_ = lean_ctor_get(v_____x_823_, 1);
lean_inc(v_snd_825_);
lean_dec_ref(v_____x_823_);
lean_inc(v_toPure_814_);
lean_inc_ref(v_arg_813_);
v___f_826_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__1), 6, 5);
lean_closure_set(v___f_826_, 0, v_arg_812_);
lean_closure_set(v___f_826_, 1, v_arg_813_);
lean_closure_set(v___f_826_, 2, v_fst_824_);
lean_closure_set(v___f_826_, 3, v_snd_825_);
lean_closure_set(v___f_826_, 4, v_toPure_814_);
lean_inc(v_toBind_819_);
v___x_827_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg(v_toFunctor_815_, v_toPure_814_, v_toSeq_816_, v_toSeqLeft_817_, v_toSeqRight_818_, v_toBind_819_, v_inst_820_, v_toVar_821_, v_image_822_, v_arg_813_);
v___x_828_ = lean_apply_4(v_toBind_819_, lean_box(0), lean_box(0), v___x_827_, v___f_826_);
return v___x_828_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__3(lean_object* v_toVar_829_, lean_object* v_e_830_, lean_object* v_toFunctor_831_, lean_object* v_toPure_832_, lean_object* v_toSeq_833_, lean_object* v_toSeqLeft_834_, lean_object* v_toSeqRight_835_, lean_object* v_toBind_836_, lean_object* v_inst_837_, lean_object* v_image_838_, lean_object* v_arg_839_, lean_object* v___f_840_, uint8_t v_____do__lift_841_){
_start:
{
if (v_____do__lift_841_ == 0)
{
lean_object* v___x_842_; 
lean_dec(v___f_840_);
lean_dec_ref(v_arg_839_);
lean_dec(v_image_838_);
lean_dec(v_inst_837_);
lean_dec(v_toBind_836_);
lean_dec(v_toSeqRight_835_);
lean_dec(v_toSeqLeft_834_);
lean_dec(v_toSeq_833_);
lean_dec(v_toPure_832_);
lean_dec_ref(v_toFunctor_831_);
v___x_842_ = lean_apply_1(v_toVar_829_, v_e_830_);
return v___x_842_;
}
else
{
lean_object* v___x_843_; lean_object* v___x_844_; 
lean_dec_ref(v_e_830_);
lean_inc(v_toBind_836_);
v___x_843_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg(v_toFunctor_831_, v_toPure_832_, v_toSeq_833_, v_toSeqLeft_834_, v_toSeqRight_835_, v_toBind_836_, v_inst_837_, v_toVar_829_, v_image_838_, v_arg_839_);
v___x_844_ = lean_apply_4(v_toBind_836_, lean_box(0), lean_box(0), v___x_843_, v___f_840_);
return v___x_844_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__3___boxed(lean_object* v_toVar_845_, lean_object* v_e_846_, lean_object* v_toFunctor_847_, lean_object* v_toPure_848_, lean_object* v_toSeq_849_, lean_object* v_toSeqLeft_850_, lean_object* v_toSeqRight_851_, lean_object* v_toBind_852_, lean_object* v_inst_853_, lean_object* v_image_854_, lean_object* v_arg_855_, lean_object* v___f_856_, lean_object* v_____do__lift_857_){
_start:
{
uint8_t v_____do__lift_1900__boxed_858_; lean_object* v_res_859_; 
v_____do__lift_1900__boxed_858_ = lean_unbox(v_____do__lift_857_);
v_res_859_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__3(v_toVar_845_, v_e_846_, v_toFunctor_847_, v_toPure_848_, v_toSeq_849_, v_toSeqLeft_850_, v_toSeqRight_851_, v_toBind_852_, v_inst_853_, v_image_854_, v_arg_855_, v___f_856_, v_____do__lift_1900__boxed_858_);
return v_res_859_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__5(lean_object* v_arg_860_, lean_object* v_arg_861_, lean_object* v_toPure_862_, lean_object* v_toFunctor_863_, lean_object* v_toSeq_864_, lean_object* v_toSeqLeft_865_, lean_object* v_toSeqRight_866_, lean_object* v_toBind_867_, lean_object* v_inst_868_, lean_object* v_toVar_869_, lean_object* v_image_870_, lean_object* v_____x_871_){
_start:
{
lean_object* v_fst_872_; lean_object* v_snd_873_; lean_object* v___f_874_; lean_object* v___x_875_; lean_object* v___x_876_; 
v_fst_872_ = lean_ctor_get(v_____x_871_, 0);
lean_inc(v_fst_872_);
v_snd_873_ = lean_ctor_get(v_____x_871_, 1);
lean_inc(v_snd_873_);
lean_dec_ref(v_____x_871_);
lean_inc(v_toPure_862_);
lean_inc_ref(v_arg_861_);
v___f_874_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__4), 6, 5);
lean_closure_set(v___f_874_, 0, v_arg_860_);
lean_closure_set(v___f_874_, 1, v_arg_861_);
lean_closure_set(v___f_874_, 2, v_fst_872_);
lean_closure_set(v___f_874_, 3, v_snd_873_);
lean_closure_set(v___f_874_, 4, v_toPure_862_);
lean_inc(v_toBind_867_);
v___x_875_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg(v_toFunctor_863_, v_toPure_862_, v_toSeq_864_, v_toSeqLeft_865_, v_toSeqRight_866_, v_toBind_867_, v_inst_868_, v_toVar_869_, v_image_870_, v_arg_861_);
v___x_876_ = lean_apply_4(v_toBind_867_, lean_box(0), lean_box(0), v___x_875_, v___f_874_);
return v___x_876_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__8(lean_object* v_arg_877_, lean_object* v_arg_878_, lean_object* v_toPure_879_, lean_object* v_image_880_, lean_object* v_e_881_, lean_object* v_toBind_882_, lean_object* v_toFunctor_883_, lean_object* v_toSeq_884_, lean_object* v_toSeqLeft_885_, lean_object* v_toSeqRight_886_, lean_object* v_inst_887_, lean_object* v_toVar_888_, lean_object* v_____x_889_){
_start:
{
lean_object* v_fst_890_; lean_object* v_snd_891_; lean_object* v___f_892_; lean_object* v___x_893_; lean_object* v___x_894_; 
v_fst_890_ = lean_ctor_get(v_____x_889_, 0);
lean_inc(v_fst_890_);
v_snd_891_ = lean_ctor_get(v_____x_889_, 1);
lean_inc(v_snd_891_);
lean_dec_ref(v_____x_889_);
lean_inc_n(v_toBind_882_, 2);
lean_inc(v_image_880_);
lean_inc(v_toPure_879_);
lean_inc_ref(v_arg_878_);
v___f_892_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__6), 9, 8);
lean_closure_set(v___f_892_, 0, v_arg_877_);
lean_closure_set(v___f_892_, 1, v_arg_878_);
lean_closure_set(v___f_892_, 2, v_fst_890_);
lean_closure_set(v___f_892_, 3, v_snd_891_);
lean_closure_set(v___f_892_, 4, v_toPure_879_);
lean_closure_set(v___f_892_, 5, v_image_880_);
lean_closure_set(v___f_892_, 6, v_e_881_);
lean_closure_set(v___f_892_, 7, v_toBind_882_);
v___x_893_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg(v_toFunctor_883_, v_toPure_879_, v_toSeq_884_, v_toSeqLeft_885_, v_toSeqRight_886_, v_toBind_882_, v_inst_887_, v_toVar_888_, v_image_880_, v_arg_878_);
v___x_894_ = lean_apply_4(v_toBind_882_, lean_box(0), lean_box(0), v___x_893_, v___f_892_);
return v___x_894_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__9(lean_object* v_arg_895_, lean_object* v_arg_896_, lean_object* v_toPure_897_, lean_object* v_image_898_, lean_object* v_e_899_, lean_object* v_toBind_900_, lean_object* v_toFunctor_901_, lean_object* v_toSeq_902_, lean_object* v_toSeqLeft_903_, lean_object* v_toSeqRight_904_, lean_object* v_inst_905_, lean_object* v_toVar_906_, lean_object* v_____x_907_){
_start:
{
lean_object* v_fst_908_; lean_object* v_snd_909_; lean_object* v___f_910_; lean_object* v___x_911_; lean_object* v___x_912_; 
v_fst_908_ = lean_ctor_get(v_____x_907_, 0);
lean_inc(v_fst_908_);
v_snd_909_ = lean_ctor_get(v_____x_907_, 1);
lean_inc(v_snd_909_);
lean_dec_ref(v_____x_907_);
lean_inc_n(v_toBind_900_, 2);
lean_inc(v_image_898_);
lean_inc(v_toPure_897_);
lean_inc_ref(v_arg_896_);
v___f_910_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__11), 9, 8);
lean_closure_set(v___f_910_, 0, v_arg_895_);
lean_closure_set(v___f_910_, 1, v_arg_896_);
lean_closure_set(v___f_910_, 2, v_fst_908_);
lean_closure_set(v___f_910_, 3, v_snd_909_);
lean_closure_set(v___f_910_, 4, v_toPure_897_);
lean_closure_set(v___f_910_, 5, v_image_898_);
lean_closure_set(v___f_910_, 6, v_e_899_);
lean_closure_set(v___f_910_, 7, v_toBind_900_);
v___x_911_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg(v_toFunctor_901_, v_toPure_897_, v_toSeq_902_, v_toSeqLeft_903_, v_toSeqRight_904_, v_toBind_900_, v_inst_905_, v_toVar_906_, v_image_898_, v_arg_896_);
v___x_912_ = lean_apply_4(v_toBind_900_, lean_box(0), lean_box(0), v___x_911_, v___f_910_);
return v___x_912_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12(lean_object* v_toVar_913_, lean_object* v_e_914_, lean_object* v_toPure_915_, lean_object* v_toFunctor_916_, lean_object* v_toSeq_917_, lean_object* v_toSeqLeft_918_, lean_object* v_toSeqRight_919_, lean_object* v_toBind_920_, lean_object* v_inst_921_, lean_object* v_image_922_, lean_object* v___f_923_, lean_object* v_____x_924_){
_start:
{
lean_object* v___x_925_; uint8_t v___x_926_; 
v___x_925_ = l_Lean_Expr_cleanupAnnotations(v_____x_924_);
v___x_926_ = l_Lean_Expr_isApp(v___x_925_);
if (v___x_926_ == 0)
{
lean_object* v___x_927_; 
lean_dec_ref(v___x_925_);
lean_dec(v___f_923_);
lean_dec(v_image_922_);
lean_dec(v_inst_921_);
lean_dec(v_toBind_920_);
lean_dec(v_toSeqRight_919_);
lean_dec(v_toSeqLeft_918_);
lean_dec(v_toSeq_917_);
lean_dec_ref(v_toFunctor_916_);
lean_dec(v_toPure_915_);
v___x_927_ = lean_apply_1(v_toVar_913_, v_e_914_);
return v___x_927_;
}
else
{
lean_object* v___x_928_; uint8_t v___x_929_; 
v___x_928_ = l_Lean_Expr_appFnCleanup___redArg(v___x_925_);
v___x_929_ = l_Lean_Expr_isApp(v___x_928_);
if (v___x_929_ == 0)
{
lean_object* v___x_930_; 
lean_dec_ref(v___x_928_);
lean_dec_ref(v___x_925_);
lean_dec(v___f_923_);
lean_dec(v_image_922_);
lean_dec(v_inst_921_);
lean_dec(v_toBind_920_);
lean_dec(v_toSeqRight_919_);
lean_dec(v_toSeqLeft_918_);
lean_dec(v_toSeq_917_);
lean_dec_ref(v_toFunctor_916_);
lean_dec(v_toPure_915_);
v___x_930_ = lean_apply_1(v_toVar_913_, v_e_914_);
return v___x_930_;
}
else
{
lean_object* v___x_931_; uint8_t v___x_932_; 
v___x_931_ = l_Lean_Expr_appFnCleanup___redArg(v___x_928_);
v___x_932_ = l_Lean_Expr_isApp(v___x_931_);
if (v___x_932_ == 0)
{
lean_object* v___x_933_; 
lean_dec_ref(v___x_931_);
lean_dec_ref(v___x_928_);
lean_dec_ref(v___x_925_);
lean_dec(v___f_923_);
lean_dec(v_image_922_);
lean_dec(v_inst_921_);
lean_dec(v_toBind_920_);
lean_dec(v_toSeqRight_919_);
lean_dec(v_toSeqLeft_918_);
lean_dec(v_toSeq_917_);
lean_dec_ref(v_toFunctor_916_);
lean_dec(v_toPure_915_);
v___x_933_ = lean_apply_1(v_toVar_913_, v_e_914_);
return v___x_933_;
}
else
{
lean_object* v___x_934_; lean_object* v___x_935_; uint8_t v___x_936_; 
v___x_934_ = l_Lean_Expr_appFnCleanup___redArg(v___x_931_);
v___x_935_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__2));
v___x_936_ = l_Lean_Expr_isConstOf(v___x_934_, v___x_935_);
if (v___x_936_ == 0)
{
uint8_t v___x_937_; 
lean_dec(v___f_923_);
v___x_937_ = l_Lean_Expr_isApp(v___x_934_);
if (v___x_937_ == 0)
{
lean_object* v___x_938_; 
lean_dec_ref(v___x_934_);
lean_dec_ref(v___x_931_);
lean_dec_ref(v___x_928_);
lean_dec_ref(v___x_925_);
lean_dec(v_image_922_);
lean_dec(v_inst_921_);
lean_dec(v_toBind_920_);
lean_dec(v_toSeqRight_919_);
lean_dec(v_toSeqLeft_918_);
lean_dec(v_toSeq_917_);
lean_dec_ref(v_toFunctor_916_);
lean_dec(v_toPure_915_);
v___x_938_ = lean_apply_1(v_toVar_913_, v_e_914_);
return v___x_938_;
}
else
{
lean_object* v___x_939_; uint8_t v___x_940_; 
v___x_939_ = l_Lean_Expr_appFnCleanup___redArg(v___x_934_);
lean_dec_ref(v___x_934_);
v___x_940_ = l_Lean_Expr_isApp(v___x_939_);
if (v___x_940_ == 0)
{
lean_object* v___x_941_; 
lean_dec_ref(v___x_939_);
lean_dec_ref(v___x_931_);
lean_dec_ref(v___x_928_);
lean_dec_ref(v___x_925_);
lean_dec(v_image_922_);
lean_dec(v_inst_921_);
lean_dec(v_toBind_920_);
lean_dec(v_toSeqRight_919_);
lean_dec(v_toSeqLeft_918_);
lean_dec(v_toSeq_917_);
lean_dec_ref(v_toFunctor_916_);
lean_dec(v_toPure_915_);
v___x_941_ = lean_apply_1(v_toVar_913_, v_e_914_);
return v___x_941_;
}
else
{
lean_object* v___x_942_; uint8_t v___x_943_; 
v___x_942_ = l_Lean_Expr_appFnCleanup___redArg(v___x_939_);
lean_dec_ref(v___x_939_);
v___x_943_ = l_Lean_Expr_isApp(v___x_942_);
if (v___x_943_ == 0)
{
lean_object* v___x_944_; 
lean_dec_ref(v___x_942_);
lean_dec_ref(v___x_931_);
lean_dec_ref(v___x_928_);
lean_dec_ref(v___x_925_);
lean_dec(v_image_922_);
lean_dec(v_inst_921_);
lean_dec(v_toBind_920_);
lean_dec(v_toSeqRight_919_);
lean_dec(v_toSeqLeft_918_);
lean_dec(v_toSeq_917_);
lean_dec_ref(v_toFunctor_916_);
lean_dec(v_toPure_915_);
v___x_944_ = lean_apply_1(v_toVar_913_, v_e_914_);
return v___x_944_;
}
else
{
lean_object* v_arg_945_; lean_object* v_arg_946_; lean_object* v_arg_947_; lean_object* v___x_948_; lean_object* v___x_949_; uint8_t v___x_950_; 
v_arg_945_ = lean_ctor_get(v___x_925_, 1);
lean_inc_ref(v_arg_945_);
lean_dec_ref(v___x_925_);
v_arg_946_ = lean_ctor_get(v___x_928_, 1);
lean_inc_ref(v_arg_946_);
lean_dec_ref(v___x_928_);
v_arg_947_ = lean_ctor_get(v___x_931_, 1);
lean_inc_ref(v_arg_947_);
lean_dec_ref(v___x_931_);
v___x_948_ = l_Lean_Expr_appFnCleanup___redArg(v___x_942_);
lean_dec_ref(v___x_942_);
v___x_949_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__5));
v___x_950_ = l_Lean_Expr_isConstOf(v___x_948_, v___x_949_);
if (v___x_950_ == 0)
{
lean_object* v___x_951_; uint8_t v___x_952_; 
v___x_951_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__8));
v___x_952_ = l_Lean_Expr_isConstOf(v___x_948_, v___x_951_);
if (v___x_952_ == 0)
{
lean_object* v___x_953_; uint8_t v___x_954_; 
v___x_953_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__11));
v___x_954_ = l_Lean_Expr_isConstOf(v___x_948_, v___x_953_);
if (v___x_954_ == 0)
{
lean_object* v___x_955_; uint8_t v___x_956_; 
v___x_955_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__14));
v___x_956_ = l_Lean_Expr_isConstOf(v___x_948_, v___x_955_);
if (v___x_956_ == 0)
{
lean_object* v___x_957_; uint8_t v___x_958_; 
v___x_957_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__17));
v___x_958_ = l_Lean_Expr_isConstOf(v___x_948_, v___x_957_);
lean_dec_ref(v___x_948_);
if (v___x_958_ == 0)
{
lean_object* v___x_959_; 
lean_dec_ref(v_arg_947_);
lean_dec_ref(v_arg_946_);
lean_dec_ref(v_arg_945_);
lean_dec(v_image_922_);
lean_dec(v_inst_921_);
lean_dec(v_toBind_920_);
lean_dec(v_toSeqRight_919_);
lean_dec(v_toSeqLeft_918_);
lean_dec(v_toSeq_917_);
lean_dec_ref(v_toFunctor_916_);
lean_dec(v_toPure_915_);
v___x_959_ = lean_apply_1(v_toVar_913_, v_e_914_);
return v___x_959_;
}
else
{
lean_object* v___f_960_; lean_object* v___f_961_; lean_object* v___x_962_; lean_object* v___x_963_; lean_object* v___x_964_; 
lean_inc(v_image_922_);
lean_inc(v_toVar_913_);
lean_inc_n(v_inst_921_, 2);
lean_inc_n(v_toBind_920_, 2);
lean_inc(v_toSeqRight_919_);
lean_inc(v_toSeqLeft_918_);
lean_inc(v_toSeq_917_);
lean_inc_ref(v_toFunctor_916_);
lean_inc(v_toPure_915_);
lean_inc_ref(v_arg_946_);
v___f_960_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__2), 12, 11);
lean_closure_set(v___f_960_, 0, v_arg_946_);
lean_closure_set(v___f_960_, 1, v_arg_945_);
lean_closure_set(v___f_960_, 2, v_toPure_915_);
lean_closure_set(v___f_960_, 3, v_toFunctor_916_);
lean_closure_set(v___f_960_, 4, v_toSeq_917_);
lean_closure_set(v___f_960_, 5, v_toSeqLeft_918_);
lean_closure_set(v___f_960_, 6, v_toSeqRight_919_);
lean_closure_set(v___f_960_, 7, v_toBind_920_);
lean_closure_set(v___f_960_, 8, v_inst_921_);
lean_closure_set(v___f_960_, 9, v_toVar_913_);
lean_closure_set(v___f_960_, 10, v_image_922_);
v___f_961_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__3___boxed), 13, 12);
lean_closure_set(v___f_961_, 0, v_toVar_913_);
lean_closure_set(v___f_961_, 1, v_e_914_);
lean_closure_set(v___f_961_, 2, v_toFunctor_916_);
lean_closure_set(v___f_961_, 3, v_toPure_915_);
lean_closure_set(v___f_961_, 4, v_toSeq_917_);
lean_closure_set(v___f_961_, 5, v_toSeqLeft_918_);
lean_closure_set(v___f_961_, 6, v_toSeqRight_919_);
lean_closure_set(v___f_961_, 7, v_toBind_920_);
lean_closure_set(v___f_961_, 8, v_inst_921_);
lean_closure_set(v___f_961_, 9, v_image_922_);
lean_closure_set(v___f_961_, 10, v_arg_946_);
lean_closure_set(v___f_961_, 11, v___f_960_);
v___x_962_ = lean_alloc_closure((void*)(l_Lean_Meta_Structural_isInstHAddNat___boxed), 6, 1);
lean_closure_set(v___x_962_, 0, v_arg_947_);
v___x_963_ = lean_apply_2(v_inst_921_, lean_box(0), v___x_962_);
v___x_964_ = lean_apply_4(v_toBind_920_, lean_box(0), lean_box(0), v___x_963_, v___f_961_);
return v___x_964_;
}
}
else
{
lean_object* v___f_965_; lean_object* v___f_966_; lean_object* v___x_967_; lean_object* v___x_968_; lean_object* v___x_969_; 
lean_dec_ref(v___x_948_);
lean_inc(v_image_922_);
lean_inc(v_toVar_913_);
lean_inc_n(v_inst_921_, 2);
lean_inc_n(v_toBind_920_, 2);
lean_inc(v_toSeqRight_919_);
lean_inc(v_toSeqLeft_918_);
lean_inc(v_toSeq_917_);
lean_inc_ref(v_toFunctor_916_);
lean_inc(v_toPure_915_);
lean_inc_ref(v_arg_946_);
v___f_965_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__5), 12, 11);
lean_closure_set(v___f_965_, 0, v_arg_946_);
lean_closure_set(v___f_965_, 1, v_arg_945_);
lean_closure_set(v___f_965_, 2, v_toPure_915_);
lean_closure_set(v___f_965_, 3, v_toFunctor_916_);
lean_closure_set(v___f_965_, 4, v_toSeq_917_);
lean_closure_set(v___f_965_, 5, v_toSeqLeft_918_);
lean_closure_set(v___f_965_, 6, v_toSeqRight_919_);
lean_closure_set(v___f_965_, 7, v_toBind_920_);
lean_closure_set(v___f_965_, 8, v_inst_921_);
lean_closure_set(v___f_965_, 9, v_toVar_913_);
lean_closure_set(v___f_965_, 10, v_image_922_);
v___f_966_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__3___boxed), 13, 12);
lean_closure_set(v___f_966_, 0, v_toVar_913_);
lean_closure_set(v___f_966_, 1, v_e_914_);
lean_closure_set(v___f_966_, 2, v_toFunctor_916_);
lean_closure_set(v___f_966_, 3, v_toPure_915_);
lean_closure_set(v___f_966_, 4, v_toSeq_917_);
lean_closure_set(v___f_966_, 5, v_toSeqLeft_918_);
lean_closure_set(v___f_966_, 6, v_toSeqRight_919_);
lean_closure_set(v___f_966_, 7, v_toBind_920_);
lean_closure_set(v___f_966_, 8, v_inst_921_);
lean_closure_set(v___f_966_, 9, v_image_922_);
lean_closure_set(v___f_966_, 10, v_arg_946_);
lean_closure_set(v___f_966_, 11, v___f_965_);
v___x_967_ = lean_alloc_closure((void*)(l_Lean_Meta_Structural_isInstHMulNat___boxed), 6, 1);
lean_closure_set(v___x_967_, 0, v_arg_947_);
v___x_968_ = lean_apply_2(v_inst_921_, lean_box(0), v___x_967_);
v___x_969_ = lean_apply_4(v_toBind_920_, lean_box(0), lean_box(0), v___x_968_, v___f_966_);
return v___x_969_;
}
}
else
{
lean_object* v___f_970_; lean_object* v___f_971_; lean_object* v___x_972_; lean_object* v___x_973_; lean_object* v___x_974_; 
lean_dec_ref(v___x_948_);
lean_inc(v_toVar_913_);
lean_inc_n(v_inst_921_, 2);
lean_inc(v_toSeqRight_919_);
lean_inc(v_toSeqLeft_918_);
lean_inc(v_toSeq_917_);
lean_inc_ref(v_toFunctor_916_);
lean_inc_n(v_toBind_920_, 2);
lean_inc_ref(v_e_914_);
lean_inc(v_image_922_);
lean_inc(v_toPure_915_);
lean_inc_ref(v_arg_946_);
v___f_970_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__8), 13, 12);
lean_closure_set(v___f_970_, 0, v_arg_946_);
lean_closure_set(v___f_970_, 1, v_arg_945_);
lean_closure_set(v___f_970_, 2, v_toPure_915_);
lean_closure_set(v___f_970_, 3, v_image_922_);
lean_closure_set(v___f_970_, 4, v_e_914_);
lean_closure_set(v___f_970_, 5, v_toBind_920_);
lean_closure_set(v___f_970_, 6, v_toFunctor_916_);
lean_closure_set(v___f_970_, 7, v_toSeq_917_);
lean_closure_set(v___f_970_, 8, v_toSeqLeft_918_);
lean_closure_set(v___f_970_, 9, v_toSeqRight_919_);
lean_closure_set(v___f_970_, 10, v_inst_921_);
lean_closure_set(v___f_970_, 11, v_toVar_913_);
v___f_971_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__3___boxed), 13, 12);
lean_closure_set(v___f_971_, 0, v_toVar_913_);
lean_closure_set(v___f_971_, 1, v_e_914_);
lean_closure_set(v___f_971_, 2, v_toFunctor_916_);
lean_closure_set(v___f_971_, 3, v_toPure_915_);
lean_closure_set(v___f_971_, 4, v_toSeq_917_);
lean_closure_set(v___f_971_, 5, v_toSeqLeft_918_);
lean_closure_set(v___f_971_, 6, v_toSeqRight_919_);
lean_closure_set(v___f_971_, 7, v_toBind_920_);
lean_closure_set(v___f_971_, 8, v_inst_921_);
lean_closure_set(v___f_971_, 9, v_image_922_);
lean_closure_set(v___f_971_, 10, v_arg_946_);
lean_closure_set(v___f_971_, 11, v___f_970_);
v___x_972_ = lean_alloc_closure((void*)(l_Lean_Meta_Structural_isInstHDivNat___boxed), 6, 1);
lean_closure_set(v___x_972_, 0, v_arg_947_);
v___x_973_ = lean_apply_2(v_inst_921_, lean_box(0), v___x_972_);
v___x_974_ = lean_apply_4(v_toBind_920_, lean_box(0), lean_box(0), v___x_973_, v___f_971_);
return v___x_974_;
}
}
else
{
lean_object* v___f_975_; lean_object* v___f_976_; lean_object* v___x_977_; lean_object* v___x_978_; lean_object* v___x_979_; 
lean_dec_ref(v___x_948_);
lean_inc(v_toVar_913_);
lean_inc_n(v_inst_921_, 2);
lean_inc(v_toSeqRight_919_);
lean_inc(v_toSeqLeft_918_);
lean_inc(v_toSeq_917_);
lean_inc_ref(v_toFunctor_916_);
lean_inc_n(v_toBind_920_, 2);
lean_inc_ref(v_e_914_);
lean_inc(v_image_922_);
lean_inc(v_toPure_915_);
lean_inc_ref(v_arg_946_);
v___f_975_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__9), 13, 12);
lean_closure_set(v___f_975_, 0, v_arg_946_);
lean_closure_set(v___f_975_, 1, v_arg_945_);
lean_closure_set(v___f_975_, 2, v_toPure_915_);
lean_closure_set(v___f_975_, 3, v_image_922_);
lean_closure_set(v___f_975_, 4, v_e_914_);
lean_closure_set(v___f_975_, 5, v_toBind_920_);
lean_closure_set(v___f_975_, 6, v_toFunctor_916_);
lean_closure_set(v___f_975_, 7, v_toSeq_917_);
lean_closure_set(v___f_975_, 8, v_toSeqLeft_918_);
lean_closure_set(v___f_975_, 9, v_toSeqRight_919_);
lean_closure_set(v___f_975_, 10, v_inst_921_);
lean_closure_set(v___f_975_, 11, v_toVar_913_);
v___f_976_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__3___boxed), 13, 12);
lean_closure_set(v___f_976_, 0, v_toVar_913_);
lean_closure_set(v___f_976_, 1, v_e_914_);
lean_closure_set(v___f_976_, 2, v_toFunctor_916_);
lean_closure_set(v___f_976_, 3, v_toPure_915_);
lean_closure_set(v___f_976_, 4, v_toSeq_917_);
lean_closure_set(v___f_976_, 5, v_toSeqLeft_918_);
lean_closure_set(v___f_976_, 6, v_toSeqRight_919_);
lean_closure_set(v___f_976_, 7, v_toBind_920_);
lean_closure_set(v___f_976_, 8, v_inst_921_);
lean_closure_set(v___f_976_, 9, v_image_922_);
lean_closure_set(v___f_976_, 10, v_arg_946_);
lean_closure_set(v___f_976_, 11, v___f_975_);
v___x_977_ = lean_alloc_closure((void*)(l_Lean_Meta_Structural_isInstHModNat___boxed), 6, 1);
lean_closure_set(v___x_977_, 0, v_arg_947_);
v___x_978_ = lean_apply_2(v_inst_921_, lean_box(0), v___x_977_);
v___x_979_ = lean_apply_4(v_toBind_920_, lean_box(0), lean_box(0), v___x_978_, v___f_976_);
return v___x_979_;
}
}
else
{
lean_object* v___f_980_; lean_object* v___f_981_; lean_object* v___x_982_; lean_object* v___x_983_; lean_object* v___x_984_; 
lean_dec_ref(v___x_948_);
lean_inc_n(v_toBind_920_, 2);
lean_inc_ref(v_e_914_);
lean_inc(v_image_922_);
lean_inc(v_toPure_915_);
lean_inc_ref(v_arg_946_);
v___f_980_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__13), 7, 6);
lean_closure_set(v___f_980_, 0, v_arg_946_);
lean_closure_set(v___f_980_, 1, v_arg_945_);
lean_closure_set(v___f_980_, 2, v_toPure_915_);
lean_closure_set(v___f_980_, 3, v_image_922_);
lean_closure_set(v___f_980_, 4, v_e_914_);
lean_closure_set(v___f_980_, 5, v_toBind_920_);
lean_inc(v_inst_921_);
v___f_981_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__3___boxed), 13, 12);
lean_closure_set(v___f_981_, 0, v_toVar_913_);
lean_closure_set(v___f_981_, 1, v_e_914_);
lean_closure_set(v___f_981_, 2, v_toFunctor_916_);
lean_closure_set(v___f_981_, 3, v_toPure_915_);
lean_closure_set(v___f_981_, 4, v_toSeq_917_);
lean_closure_set(v___f_981_, 5, v_toSeqLeft_918_);
lean_closure_set(v___f_981_, 6, v_toSeqRight_919_);
lean_closure_set(v___f_981_, 7, v_toBind_920_);
lean_closure_set(v___f_981_, 8, v_inst_921_);
lean_closure_set(v___f_981_, 9, v_image_922_);
lean_closure_set(v___f_981_, 10, v_arg_946_);
lean_closure_set(v___f_981_, 11, v___f_980_);
v___x_982_ = lean_alloc_closure((void*)(l_Lean_Meta_Structural_isInstHPowNat___boxed), 6, 1);
lean_closure_set(v___x_982_, 0, v_arg_947_);
v___x_983_ = lean_apply_2(v_inst_921_, lean_box(0), v___x_982_);
v___x_984_ = lean_apply_4(v_toBind_920_, lean_box(0), lean_box(0), v___x_983_, v___f_981_);
return v___x_984_;
}
}
}
}
}
else
{
lean_object* v___x_985_; lean_object* v___x_986_; lean_object* v___x_987_; 
lean_dec_ref(v___x_934_);
lean_dec_ref(v___x_931_);
lean_dec_ref(v___x_928_);
lean_dec_ref(v___x_925_);
lean_dec(v_image_922_);
lean_dec(v_toSeqRight_919_);
lean_dec(v_toSeqLeft_918_);
lean_dec(v_toSeq_917_);
lean_dec_ref(v_toFunctor_916_);
lean_dec(v_toPure_915_);
lean_dec(v_toVar_913_);
v___x_985_ = lean_alloc_closure((void*)(l_Lean_Meta_getNatValue_x3f___boxed), 6, 1);
lean_closure_set(v___x_985_, 0, v_e_914_);
v___x_986_ = lean_apply_2(v_inst_921_, lean_box(0), v___x_985_);
v___x_987_ = lean_apply_4(v_toBind_920_, lean_box(0), lean_box(0), v___x_986_, v___f_923_);
return v___x_987_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___boxed(lean_object* v_toVar_988_, lean_object* v_e_989_, lean_object* v_toPure_990_, lean_object* v_toFunctor_991_, lean_object* v_toSeq_992_, lean_object* v_toSeqLeft_993_, lean_object* v_toSeqRight_994_, lean_object* v_toBind_995_, lean_object* v_inst_996_, lean_object* v_image_997_, lean_object* v___f_998_, lean_object* v_____x_999_){
_start:
{
lean_object* v_res_1000_; 
v_res_1000_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12(v_toVar_988_, v_e_989_, v_toPure_990_, v_toFunctor_991_, v_toSeq_992_, v_toSeqLeft_993_, v_toSeqRight_994_, v_toBind_995_, v_inst_996_, v_image_997_, v___f_998_, v_____x_999_);
lean_dec_ref(v_____x_999_);
return v_res_1000_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg(lean_object* v_toFunctor_1001_, lean_object* v_toPure_1002_, lean_object* v_toSeq_1003_, lean_object* v_toSeqLeft_1004_, lean_object* v_toSeqRight_1005_, lean_object* v_toBind_1006_, lean_object* v_inst_1007_, lean_object* v_toVar_1008_, lean_object* v_image_1009_, lean_object* v_e_1010_){
_start:
{
lean_object* v___x_1011_; lean_object* v___x_1012_; lean_object* v___f_1013_; lean_object* v___f_1014_; lean_object* v___x_1015_; 
lean_inc_ref_n(v_e_1010_, 2);
v___x_1011_ = lean_alloc_closure((void*)(l_Lean_Meta_instantiateMVarsIfMVarApp___boxed), 6, 1);
lean_closure_set(v___x_1011_, 0, v_e_1010_);
lean_inc(v_inst_1007_);
v___x_1012_ = lean_apply_2(v_inst_1007_, lean_box(0), v___x_1011_);
lean_inc(v_toVar_1008_);
lean_inc(v_toPure_1002_);
v___f_1013_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__0), 4, 3);
lean_closure_set(v___f_1013_, 0, v_e_1010_);
lean_closure_set(v___f_1013_, 1, v_toPure_1002_);
lean_closure_set(v___f_1013_, 2, v_toVar_1008_);
lean_inc(v_toBind_1006_);
v___f_1014_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___boxed), 12, 11);
lean_closure_set(v___f_1014_, 0, v_toVar_1008_);
lean_closure_set(v___f_1014_, 1, v_e_1010_);
lean_closure_set(v___f_1014_, 2, v_toPure_1002_);
lean_closure_set(v___f_1014_, 3, v_toFunctor_1001_);
lean_closure_set(v___f_1014_, 4, v_toSeq_1003_);
lean_closure_set(v___f_1014_, 5, v_toSeqLeft_1004_);
lean_closure_set(v___f_1014_, 6, v_toSeqRight_1005_);
lean_closure_set(v___f_1014_, 7, v_toBind_1006_);
lean_closure_set(v___f_1014_, 8, v_inst_1007_);
lean_closure_set(v___f_1014_, 9, v_image_1009_);
lean_closure_set(v___f_1014_, 10, v___f_1013_);
v___x_1015_ = lean_apply_4(v_toBind_1006_, lean_box(0), lean_box(0), v___x_1012_, v___f_1014_);
return v___x_1015_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat(lean_object* v_m_1016_, lean_object* v_toFunctor_1017_, lean_object* v_toPure_1018_, lean_object* v_toSeq_1019_, lean_object* v_toSeqLeft_1020_, lean_object* v_toSeqRight_1021_, lean_object* v_toBind_1022_, lean_object* v_inst_1023_, lean_object* v_toVar_1024_, lean_object* v_image_1025_, lean_object* v_e_1026_){
_start:
{
lean_object* v___x_1027_; 
v___x_1027_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg(v_toFunctor_1017_, v_toPure_1018_, v_toSeq_1019_, v_toSeqLeft_1020_, v_toSeqRight_1021_, v_toBind_1022_, v_inst_1023_, v_toVar_1024_, v_image_1025_, v_e_1026_);
return v___x_1027_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux(lean_object* v_m_1028_, lean_object* v_inst_1029_, lean_object* v_inst_1030_, lean_object* v_toVar_1031_, lean_object* v_image_1032_, lean_object* v_e_1033_){
_start:
{
lean_object* v___f_1034_; lean_object* v___f_1035_; lean_object* v___f_1036_; lean_object* v___f_1037_; lean_object* v___f_1038_; lean_object* v___f_1039_; lean_object* v___f_1040_; lean_object* v___x_1041_; 
v___f_1034_ = lean_ctor_get(v_inst_1029_, 0);
lean_inc_ref(v___f_1034_);
v___f_1035_ = lean_ctor_get(v_inst_1029_, 1);
lean_inc(v___f_1035_);
lean_dec_ref(v_inst_1029_);
v___f_1036_ = lean_ctor_get(v___f_1034_, 0);
lean_inc_ref(v___f_1036_);
v___f_1037_ = lean_ctor_get(v___f_1034_, 1);
lean_inc(v___f_1037_);
v___f_1038_ = lean_ctor_get(v___f_1034_, 2);
lean_inc(v___f_1038_);
v___f_1039_ = lean_ctor_get(v___f_1034_, 3);
lean_inc(v___f_1039_);
v___f_1040_ = lean_ctor_get(v___f_1034_, 4);
lean_inc(v___f_1040_);
lean_dec_ref(v___f_1034_);
v___x_1041_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg(v___f_1036_, v___f_1037_, v___f_1038_, v___f_1039_, v___f_1040_, v___f_1035_, v_inst_1030_, v_toVar_1031_, v_image_1032_, v_e_1033_);
return v___x_1041_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Arith_Cutsat_natToInt_spec__0_spec__0_spec__1___redArg___usize(lean_object* v_keys_1042_, size_t v_i_1043_, lean_object* v_k_1044_){
_start:
{
size_t v___x_1045_; uint8_t v___x_1046_; 
v___x_1045_ = lean_array_size(v_keys_1042_);
v___x_1046_ = lean_usize_dec_lt(v_i_1043_, v___x_1045_);
if (v___x_1046_ == 0)
{
return v___x_1046_;
}
else
{
lean_object* v_k_x27_1047_; size_t v___x_1048_; size_t v___x_1049_; uint8_t v___x_1050_; 
v_k_x27_1047_ = lean_array_uget_borrowed(v_keys_1042_, v_i_1043_);
v___x_1048_ = lean_ptr_addr(v_k_1044_);
v___x_1049_ = lean_ptr_addr(v_k_x27_1047_);
v___x_1050_ = lean_usize_dec_eq(v___x_1048_, v___x_1049_);
if (v___x_1050_ == 0)
{
size_t v___x_1051_; size_t v___x_1052_; 
v___x_1051_ = ((size_t)1ULL);
v___x_1052_ = lean_usize_add(v_i_1043_, v___x_1051_);
v_i_1043_ = v___x_1052_;
goto _start;
}
else
{
return v___x_1046_;
}
}
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Arith_Cutsat_natToInt_spec__0_spec__0_spec__1___redArg(lean_object* v_keys_1054_, lean_object* v_i_1055_, lean_object* v_k_1056_){
_start:
{
uint8_t v___x_1057_; 
v___x_1057_ = lean_is_scalar(v_i_1055_);
if (v___x_1057_ == 0)
{
lean_object* v___x_1058_; uint8_t v___x_1059_; 
v___x_1058_ = lean_array_get_size(v_keys_1054_);
v___x_1059_ = lean_nat_dec_lt(v_i_1055_, v___x_1058_);
if (v___x_1059_ == 0)
{
lean_dec(v_i_1055_);
return v___x_1059_;
}
else
{
lean_object* v_k_x27_1060_; size_t v___x_1061_; size_t v___x_1062_; uint8_t v___x_1063_; 
v_k_x27_1060_ = lean_array_fget_borrowed(v_keys_1054_, v_i_1055_);
v___x_1061_ = lean_ptr_addr(v_k_1056_);
v___x_1062_ = lean_ptr_addr(v_k_x27_1060_);
v___x_1063_ = lean_usize_dec_eq(v___x_1061_, v___x_1062_);
if (v___x_1063_ == 0)
{
lean_object* v___x_1064_; lean_object* v___x_1065_; 
v___x_1064_ = lean_unsigned_to_nat(1u);
v___x_1065_ = lean_nat_add(v_i_1055_, v___x_1064_);
lean_dec(v_i_1055_);
v_i_1055_ = v___x_1065_;
goto _start;
}
else
{
lean_dec(v_i_1055_);
return v___x_1059_;
}
}
}
else
{
size_t v___x_1067_; uint8_t v___x_1068_; 
v___x_1067_ = lean_usize_of_nat(v_i_1055_);
lean_dec(v_i_1055_);
v___x_1068_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Arith_Cutsat_natToInt_spec__0_spec__0_spec__1___redArg___usize(v_keys_1054_, v___x_1067_, v_k_1056_);
return v___x_1068_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Arith_Cutsat_natToInt_spec__0_spec__0_spec__1___redArg___usize___boxed(lean_object* v_keys_1069_, lean_object* v_i_1070_, lean_object* v_k_1071_){
_start:
{
size_t v_i_boxed_1072_; uint8_t v_res_1073_; lean_object* v_r_1074_; 
v_i_boxed_1072_ = lean_unbox_usize(v_i_1070_);
lean_dec(v_i_1070_);
v_res_1073_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Arith_Cutsat_natToInt_spec__0_spec__0_spec__1___redArg___usize(v_keys_1069_, v_i_boxed_1072_, v_k_1071_);
lean_dec_ref(v_k_1071_);
lean_dec_ref(v_keys_1069_);
v_r_1074_ = lean_box(v_res_1073_);
return v_r_1074_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Arith_Cutsat_natToInt_spec__0_spec__0_spec__1___redArg___boxed(lean_object* v_keys_1075_, lean_object* v_i_1076_, lean_object* v_k_1077_){
_start:
{
uint8_t v_res_1078_; lean_object* v_r_1079_; 
v_res_1078_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Arith_Cutsat_natToInt_spec__0_spec__0_spec__1___redArg(v_keys_1075_, v_i_1076_, v_k_1077_);
lean_dec_ref(v_k_1077_);
lean_dec_ref(v_keys_1075_);
v_r_1079_ = lean_box(v_res_1078_);
return v_r_1079_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Arith_Cutsat_natToInt_spec__0_spec__0___redArg(lean_object* v_x_1080_, size_t v_x_1081_, lean_object* v_x_1082_){
_start:
{
if (lean_obj_tag(v_x_1080_) == 0)
{
lean_object* v_es_1083_; lean_object* v___x_1084_; size_t v___x_1085_; size_t v___x_1086_; lean_object* v_j_1087_; lean_object* v___x_1088_; 
v_es_1083_ = lean_ctor_get(v_x_1080_, 0);
v___x_1084_ = lean_box(2);
v___x_1085_ = ((size_t)31ULL);
v___x_1086_ = lean_usize_land(v_x_1081_, v___x_1085_);
v_j_1087_ = lean_usize_to_nat(v___x_1086_);
v___x_1088_ = lean_array_get_borrowed(v___x_1084_, v_es_1083_, v_j_1087_);
lean_dec(v_j_1087_);
switch(lean_obj_tag(v___x_1088_))
{
case 0:
{
lean_object* v_key_1089_; size_t v___x_1090_; size_t v___x_1091_; uint8_t v___x_1092_; 
v_key_1089_ = lean_ctor_get(v___x_1088_, 0);
v___x_1090_ = lean_ptr_addr(v_x_1082_);
v___x_1091_ = lean_ptr_addr(v_key_1089_);
v___x_1092_ = lean_usize_dec_eq(v___x_1090_, v___x_1091_);
return v___x_1092_;
}
case 1:
{
lean_object* v_node_1093_; size_t v___x_1094_; size_t v___x_1095_; 
v_node_1093_ = lean_ctor_get(v___x_1088_, 0);
v___x_1094_ = ((size_t)5ULL);
v___x_1095_ = lean_usize_shift_right(v_x_1081_, v___x_1094_);
v_x_1080_ = v_node_1093_;
v_x_1081_ = v___x_1095_;
goto _start;
}
default: 
{
uint8_t v___x_1097_; 
v___x_1097_ = 0;
return v___x_1097_;
}
}
}
else
{
lean_object* v_ks_1098_; lean_object* v___x_1099_; uint8_t v___x_1100_; 
v_ks_1098_ = lean_ctor_get(v_x_1080_, 0);
v___x_1099_ = lean_unsigned_to_nat(0u);
v___x_1100_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Arith_Cutsat_natToInt_spec__0_spec__0_spec__1___redArg(v_ks_1098_, v___x_1099_, v_x_1082_);
return v___x_1100_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Arith_Cutsat_natToInt_spec__0_spec__0___redArg___boxed(lean_object* v_x_1101_, lean_object* v_x_1102_, lean_object* v_x_1103_){
_start:
{
size_t v_x_29603__boxed_1104_; uint8_t v_res_1105_; lean_object* v_r_1106_; 
v_x_29603__boxed_1104_ = lean_unbox_usize(v_x_1102_);
lean_dec(v_x_1102_);
v_res_1105_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Arith_Cutsat_natToInt_spec__0_spec__0___redArg(v_x_1101_, v_x_29603__boxed_1104_, v_x_1103_);
lean_dec_ref(v_x_1103_);
lean_dec_ref(v_x_1101_);
v_r_1106_ = lean_box(v_res_1105_);
return v_r_1106_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Arith_Cutsat_natToInt_spec__0___redArg(lean_object* v_x_1107_, lean_object* v_x_1108_){
_start:
{
size_t v___x_1109_; size_t v___x_1110_; size_t v___x_1111_; uint64_t v___x_1112_; size_t v___x_1113_; uint8_t v___x_1114_; 
v___x_1109_ = lean_ptr_addr(v_x_1108_);
v___x_1110_ = ((size_t)3ULL);
v___x_1111_ = lean_usize_shift_right(v___x_1109_, v___x_1110_);
v___x_1112_ = lean_usize_to_uint64(v___x_1111_);
v___x_1113_ = lean_uint64_to_usize(v___x_1112_);
v___x_1114_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Arith_Cutsat_natToInt_spec__0_spec__0___redArg(v_x_1107_, v___x_1113_, v_x_1108_);
return v___x_1114_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Arith_Cutsat_natToInt_spec__0___redArg___boxed(lean_object* v_x_1115_, lean_object* v_x_1116_){
_start:
{
uint8_t v_res_1117_; lean_object* v_r_1118_; 
v_res_1117_ = l_Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Arith_Cutsat_natToInt_spec__0___redArg(v_x_1115_, v_x_1116_);
lean_dec_ref(v_x_1116_);
lean_dec_ref(v_x_1115_);
v_r_1118_ = lean_box(v_res_1117_);
return v_r_1118_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___at___00Lean_Meta_Grind_Arith_Cutsat_natToInt_spec__1___closed__5(void){
_start:
{
lean_object* v___x_1128_; lean_object* v___x_1129_; lean_object* v___x_1130_; 
v___x_1128_ = lean_box(0);
v___x_1129_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___at___00Lean_Meta_Grind_Arith_Cutsat_natToInt_spec__1___closed__4));
v___x_1130_ = l_Lean_mkConst(v___x_1129_, v___x_1128_);
return v___x_1130_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___at___00Lean_Meta_Grind_Arith_Cutsat_natToInt_spec__1(lean_object* v_e_1131_, lean_object* v___y_1132_, lean_object* v___y_1133_, lean_object* v___y_1134_, lean_object* v___y_1135_, lean_object* v___y_1136_, lean_object* v___y_1137_, lean_object* v___y_1138_, lean_object* v___y_1139_, lean_object* v___y_1140_, lean_object* v___y_1141_){
_start:
{
lean_object* v___y_1144_; lean_object* v_t_1145_; lean_object* v___y_1146_; lean_object* v___y_1147_; lean_object* v___y_1148_; lean_object* v___y_1149_; lean_object* v___y_1150_; lean_object* v___y_1151_; lean_object* v___y_1152_; lean_object* v___y_1153_; lean_object* v___y_1154_; lean_object* v___y_1155_; lean_object* v_e_1203_; lean_object* v___y_1204_; lean_object* v___y_1205_; lean_object* v___y_1206_; lean_object* v___y_1207_; lean_object* v___y_1208_; lean_object* v___y_1209_; lean_object* v___y_1210_; lean_object* v___y_1211_; lean_object* v___y_1212_; lean_object* v___y_1213_; lean_object* v___x_1225_; 
lean_inc_ref(v_e_1131_);
v___x_1225_ = l_Lean_Meta_instantiateMVarsIfMVarApp___redArg(v_e_1131_, v___y_1139_);
if (lean_obj_tag(v___x_1225_) == 0)
{
lean_object* v_a_1226_; lean_object* v___x_1227_; uint8_t v___x_1228_; 
v_a_1226_ = lean_ctor_get(v___x_1225_, 0);
lean_inc(v_a_1226_);
lean_dec_ref_known(v___x_1225_, 1);
v___x_1227_ = l_Lean_Expr_cleanupAnnotations(v_a_1226_);
lean_dec(v_a_1226_);
v___x_1228_ = l_Lean_Expr_isApp(v___x_1227_);
if (v___x_1228_ == 0)
{
lean_dec_ref(v___x_1227_);
v_e_1203_ = v_e_1131_;
v___y_1204_ = v___y_1132_;
v___y_1205_ = v___y_1133_;
v___y_1206_ = v___y_1134_;
v___y_1207_ = v___y_1135_;
v___y_1208_ = v___y_1136_;
v___y_1209_ = v___y_1137_;
v___y_1210_ = v___y_1138_;
v___y_1211_ = v___y_1139_;
v___y_1212_ = v___y_1140_;
v___y_1213_ = v___y_1141_;
goto v___jp_1202_;
}
else
{
lean_object* v___x_1229_; uint8_t v___x_1230_; 
v___x_1229_ = l_Lean_Expr_appFnCleanup___redArg(v___x_1227_);
v___x_1230_ = l_Lean_Expr_isApp(v___x_1229_);
if (v___x_1230_ == 0)
{
lean_dec_ref(v___x_1229_);
lean_dec_ref(v___x_1227_);
v_e_1203_ = v_e_1131_;
v___y_1204_ = v___y_1132_;
v___y_1205_ = v___y_1133_;
v___y_1206_ = v___y_1134_;
v___y_1207_ = v___y_1135_;
v___y_1208_ = v___y_1136_;
v___y_1209_ = v___y_1137_;
v___y_1210_ = v___y_1138_;
v___y_1211_ = v___y_1139_;
v___y_1212_ = v___y_1140_;
v___y_1213_ = v___y_1141_;
goto v___jp_1202_;
}
else
{
lean_object* v___x_1231_; uint8_t v___x_1232_; 
v___x_1231_ = l_Lean_Expr_appFnCleanup___redArg(v___x_1229_);
v___x_1232_ = l_Lean_Expr_isApp(v___x_1231_);
if (v___x_1232_ == 0)
{
lean_dec_ref(v___x_1231_);
lean_dec_ref(v___x_1229_);
lean_dec_ref(v___x_1227_);
v_e_1203_ = v_e_1131_;
v___y_1204_ = v___y_1132_;
v___y_1205_ = v___y_1133_;
v___y_1206_ = v___y_1134_;
v___y_1207_ = v___y_1135_;
v___y_1208_ = v___y_1136_;
v___y_1209_ = v___y_1137_;
v___y_1210_ = v___y_1138_;
v___y_1211_ = v___y_1139_;
v___y_1212_ = v___y_1140_;
v___y_1213_ = v___y_1141_;
goto v___jp_1202_;
}
else
{
lean_object* v___x_1233_; lean_object* v___x_1234_; uint8_t v___x_1235_; 
v___x_1233_ = l_Lean_Expr_appFnCleanup___redArg(v___x_1231_);
v___x_1234_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__2));
v___x_1235_ = l_Lean_Expr_isConstOf(v___x_1233_, v___x_1234_);
if (v___x_1235_ == 0)
{
uint8_t v___x_1236_; 
v___x_1236_ = l_Lean_Expr_isApp(v___x_1233_);
if (v___x_1236_ == 0)
{
lean_dec_ref(v___x_1233_);
lean_dec_ref(v___x_1231_);
lean_dec_ref(v___x_1229_);
lean_dec_ref(v___x_1227_);
v_e_1203_ = v_e_1131_;
v___y_1204_ = v___y_1132_;
v___y_1205_ = v___y_1133_;
v___y_1206_ = v___y_1134_;
v___y_1207_ = v___y_1135_;
v___y_1208_ = v___y_1136_;
v___y_1209_ = v___y_1137_;
v___y_1210_ = v___y_1138_;
v___y_1211_ = v___y_1139_;
v___y_1212_ = v___y_1140_;
v___y_1213_ = v___y_1141_;
goto v___jp_1202_;
}
else
{
lean_object* v___x_1237_; uint8_t v___x_1238_; 
v___x_1237_ = l_Lean_Expr_appFnCleanup___redArg(v___x_1233_);
lean_dec_ref(v___x_1233_);
v___x_1238_ = l_Lean_Expr_isApp(v___x_1237_);
if (v___x_1238_ == 0)
{
lean_dec_ref(v___x_1237_);
lean_dec_ref(v___x_1231_);
lean_dec_ref(v___x_1229_);
lean_dec_ref(v___x_1227_);
v_e_1203_ = v_e_1131_;
v___y_1204_ = v___y_1132_;
v___y_1205_ = v___y_1133_;
v___y_1206_ = v___y_1134_;
v___y_1207_ = v___y_1135_;
v___y_1208_ = v___y_1136_;
v___y_1209_ = v___y_1137_;
v___y_1210_ = v___y_1138_;
v___y_1211_ = v___y_1139_;
v___y_1212_ = v___y_1140_;
v___y_1213_ = v___y_1141_;
goto v___jp_1202_;
}
else
{
lean_object* v___x_1239_; uint8_t v___x_1240_; 
v___x_1239_ = l_Lean_Expr_appFnCleanup___redArg(v___x_1237_);
lean_dec_ref(v___x_1237_);
v___x_1240_ = l_Lean_Expr_isApp(v___x_1239_);
if (v___x_1240_ == 0)
{
lean_dec_ref(v___x_1239_);
lean_dec_ref(v___x_1231_);
lean_dec_ref(v___x_1229_);
lean_dec_ref(v___x_1227_);
v_e_1203_ = v_e_1131_;
v___y_1204_ = v___y_1132_;
v___y_1205_ = v___y_1133_;
v___y_1206_ = v___y_1134_;
v___y_1207_ = v___y_1135_;
v___y_1208_ = v___y_1136_;
v___y_1209_ = v___y_1137_;
v___y_1210_ = v___y_1138_;
v___y_1211_ = v___y_1139_;
v___y_1212_ = v___y_1140_;
v___y_1213_ = v___y_1141_;
goto v___jp_1202_;
}
else
{
lean_object* v_arg_1241_; lean_object* v_arg_1242_; lean_object* v_arg_1243_; lean_object* v___x_1244_; lean_object* v___x_1245_; uint8_t v___x_1246_; 
v_arg_1241_ = lean_ctor_get(v___x_1227_, 1);
lean_inc_ref(v_arg_1241_);
lean_dec_ref(v___x_1227_);
v_arg_1242_ = lean_ctor_get(v___x_1229_, 1);
lean_inc_ref(v_arg_1242_);
lean_dec_ref(v___x_1229_);
v_arg_1243_ = lean_ctor_get(v___x_1231_, 1);
lean_inc_ref(v_arg_1243_);
lean_dec_ref(v___x_1231_);
v___x_1244_ = l_Lean_Expr_appFnCleanup___redArg(v___x_1239_);
lean_dec_ref(v___x_1239_);
v___x_1245_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__5));
v___x_1246_ = l_Lean_Expr_isConstOf(v___x_1244_, v___x_1245_);
if (v___x_1246_ == 0)
{
lean_object* v___x_1247_; uint8_t v___x_1248_; 
v___x_1247_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__8));
v___x_1248_ = l_Lean_Expr_isConstOf(v___x_1244_, v___x_1247_);
if (v___x_1248_ == 0)
{
lean_object* v___x_1249_; uint8_t v___x_1250_; 
v___x_1249_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__11));
v___x_1250_ = l_Lean_Expr_isConstOf(v___x_1244_, v___x_1249_);
if (v___x_1250_ == 0)
{
lean_object* v___x_1251_; uint8_t v___x_1252_; 
v___x_1251_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__14));
v___x_1252_ = l_Lean_Expr_isConstOf(v___x_1244_, v___x_1251_);
if (v___x_1252_ == 0)
{
lean_object* v___x_1253_; uint8_t v___x_1254_; 
v___x_1253_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__17));
v___x_1254_ = l_Lean_Expr_isConstOf(v___x_1244_, v___x_1253_);
lean_dec_ref(v___x_1244_);
if (v___x_1254_ == 0)
{
lean_dec_ref(v_arg_1243_);
lean_dec_ref(v_arg_1242_);
lean_dec_ref(v_arg_1241_);
v_e_1203_ = v_e_1131_;
v___y_1204_ = v___y_1132_;
v___y_1205_ = v___y_1133_;
v___y_1206_ = v___y_1134_;
v___y_1207_ = v___y_1135_;
v___y_1208_ = v___y_1136_;
v___y_1209_ = v___y_1137_;
v___y_1210_ = v___y_1138_;
v___y_1211_ = v___y_1139_;
v___y_1212_ = v___y_1140_;
v___y_1213_ = v___y_1141_;
goto v___jp_1202_;
}
else
{
lean_object* v___x_1255_; 
v___x_1255_ = l_Lean_Meta_Structural_isInstHAddNat___redArg(v_arg_1243_, v___y_1139_);
if (lean_obj_tag(v___x_1255_) == 0)
{
lean_object* v_a_1256_; uint8_t v___x_1257_; 
v_a_1256_ = lean_ctor_get(v___x_1255_, 0);
lean_inc(v_a_1256_);
lean_dec_ref_known(v___x_1255_, 1);
v___x_1257_ = lean_unbox(v_a_1256_);
lean_dec(v_a_1256_);
if (v___x_1257_ == 0)
{
lean_dec_ref(v_arg_1242_);
lean_dec_ref(v_arg_1241_);
v_e_1203_ = v_e_1131_;
v___y_1204_ = v___y_1132_;
v___y_1205_ = v___y_1133_;
v___y_1206_ = v___y_1134_;
v___y_1207_ = v___y_1135_;
v___y_1208_ = v___y_1136_;
v___y_1209_ = v___y_1137_;
v___y_1210_ = v___y_1138_;
v___y_1211_ = v___y_1139_;
v___y_1212_ = v___y_1140_;
v___y_1213_ = v___y_1141_;
goto v___jp_1202_;
}
else
{
lean_object* v___x_1258_; 
lean_dec_ref(v_e_1131_);
lean_inc_ref(v_arg_1242_);
v___x_1258_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___at___00Lean_Meta_Grind_Arith_Cutsat_natToInt_spec__1(v_arg_1242_, v___y_1132_, v___y_1133_, v___y_1134_, v___y_1135_, v___y_1136_, v___y_1137_, v___y_1138_, v___y_1139_, v___y_1140_, v___y_1141_);
if (lean_obj_tag(v___x_1258_) == 0)
{
lean_object* v_a_1259_; lean_object* v_fst_1260_; lean_object* v_snd_1261_; lean_object* v___x_1262_; 
v_a_1259_ = lean_ctor_get(v___x_1258_, 0);
lean_inc(v_a_1259_);
lean_dec_ref_known(v___x_1258_, 1);
v_fst_1260_ = lean_ctor_get(v_a_1259_, 0);
lean_inc(v_fst_1260_);
v_snd_1261_ = lean_ctor_get(v_a_1259_, 1);
lean_inc(v_snd_1261_);
lean_dec(v_a_1259_);
lean_inc_ref(v_arg_1241_);
v___x_1262_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___at___00Lean_Meta_Grind_Arith_Cutsat_natToInt_spec__1(v_arg_1241_, v___y_1132_, v___y_1133_, v___y_1134_, v___y_1135_, v___y_1136_, v___y_1137_, v___y_1138_, v___y_1139_, v___y_1140_, v___y_1141_);
if (lean_obj_tag(v___x_1262_) == 0)
{
lean_object* v_a_1263_; lean_object* v___x_1265_; uint8_t v_isShared_1266_; uint8_t v_isSharedCheck_1282_; 
v_a_1263_ = lean_ctor_get(v___x_1262_, 0);
v_isSharedCheck_1282_ = !lean_is_exclusive(v___x_1262_);
if (v_isSharedCheck_1282_ == 0)
{
v___x_1265_ = v___x_1262_;
v_isShared_1266_ = v_isSharedCheck_1282_;
goto v_resetjp_1264_;
}
else
{
lean_inc(v_a_1263_);
lean_dec(v___x_1262_);
v___x_1265_ = lean_box(0);
v_isShared_1266_ = v_isSharedCheck_1282_;
goto v_resetjp_1264_;
}
v_resetjp_1264_:
{
lean_object* v_fst_1267_; lean_object* v_snd_1268_; lean_object* v___x_1270_; uint8_t v_isShared_1271_; uint8_t v_isSharedCheck_1281_; 
v_fst_1267_ = lean_ctor_get(v_a_1263_, 0);
v_snd_1268_ = lean_ctor_get(v_a_1263_, 1);
v_isSharedCheck_1281_ = !lean_is_exclusive(v_a_1263_);
if (v_isSharedCheck_1281_ == 0)
{
v___x_1270_ = v_a_1263_;
v_isShared_1271_ = v_isSharedCheck_1281_;
goto v_resetjp_1269_;
}
else
{
lean_inc(v_snd_1268_);
lean_inc(v_fst_1267_);
lean_dec(v_a_1263_);
v___x_1270_ = lean_box(0);
v_isShared_1271_ = v_isSharedCheck_1281_;
goto v_resetjp_1269_;
}
v_resetjp_1269_:
{
lean_object* v___x_1272_; lean_object* v_h_1273_; lean_object* v___x_1274_; lean_object* v___x_1276_; 
v___x_1272_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__1___closed__2, &l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__1___closed__2_once, _init_l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__1___closed__2);
lean_inc(v_fst_1267_);
lean_inc(v_fst_1260_);
v_h_1273_ = l_Lean_mkApp6(v___x_1272_, v_arg_1242_, v_arg_1241_, v_fst_1260_, v_fst_1267_, v_snd_1261_, v_snd_1268_);
v___x_1274_ = l_Lean_mkIntAdd(v_fst_1260_, v_fst_1267_);
if (v_isShared_1271_ == 0)
{
lean_ctor_set(v___x_1270_, 1, v_h_1273_);
lean_ctor_set(v___x_1270_, 0, v___x_1274_);
v___x_1276_ = v___x_1270_;
goto v_reusejp_1275_;
}
else
{
lean_object* v_reuseFailAlloc_1280_; 
v_reuseFailAlloc_1280_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1280_, 0, v___x_1274_);
lean_ctor_set(v_reuseFailAlloc_1280_, 1, v_h_1273_);
v___x_1276_ = v_reuseFailAlloc_1280_;
goto v_reusejp_1275_;
}
v_reusejp_1275_:
{
lean_object* v___x_1278_; 
if (v_isShared_1266_ == 0)
{
lean_ctor_set(v___x_1265_, 0, v___x_1276_);
v___x_1278_ = v___x_1265_;
goto v_reusejp_1277_;
}
else
{
lean_object* v_reuseFailAlloc_1279_; 
v_reuseFailAlloc_1279_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1279_, 0, v___x_1276_);
v___x_1278_ = v_reuseFailAlloc_1279_;
goto v_reusejp_1277_;
}
v_reusejp_1277_:
{
return v___x_1278_;
}
}
}
}
}
else
{
lean_dec(v_snd_1261_);
lean_dec(v_fst_1260_);
lean_dec_ref(v_arg_1242_);
lean_dec_ref(v_arg_1241_);
return v___x_1262_;
}
}
else
{
lean_dec_ref(v_arg_1242_);
lean_dec_ref(v_arg_1241_);
return v___x_1258_;
}
}
}
else
{
lean_object* v_a_1283_; lean_object* v___x_1285_; uint8_t v_isShared_1286_; uint8_t v_isSharedCheck_1290_; 
lean_dec_ref(v_arg_1242_);
lean_dec_ref(v_arg_1241_);
lean_dec_ref(v_e_1131_);
v_a_1283_ = lean_ctor_get(v___x_1255_, 0);
v_isSharedCheck_1290_ = !lean_is_exclusive(v___x_1255_);
if (v_isSharedCheck_1290_ == 0)
{
v___x_1285_ = v___x_1255_;
v_isShared_1286_ = v_isSharedCheck_1290_;
goto v_resetjp_1284_;
}
else
{
lean_inc(v_a_1283_);
lean_dec(v___x_1255_);
v___x_1285_ = lean_box(0);
v_isShared_1286_ = v_isSharedCheck_1290_;
goto v_resetjp_1284_;
}
v_resetjp_1284_:
{
lean_object* v___x_1288_; 
if (v_isShared_1286_ == 0)
{
v___x_1288_ = v___x_1285_;
goto v_reusejp_1287_;
}
else
{
lean_object* v_reuseFailAlloc_1289_; 
v_reuseFailAlloc_1289_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1289_, 0, v_a_1283_);
v___x_1288_ = v_reuseFailAlloc_1289_;
goto v_reusejp_1287_;
}
v_reusejp_1287_:
{
return v___x_1288_;
}
}
}
}
}
else
{
lean_object* v___x_1291_; 
lean_dec_ref(v___x_1244_);
v___x_1291_ = l_Lean_Meta_Structural_isInstHMulNat___redArg(v_arg_1243_, v___y_1139_);
if (lean_obj_tag(v___x_1291_) == 0)
{
lean_object* v_a_1292_; uint8_t v___x_1293_; 
v_a_1292_ = lean_ctor_get(v___x_1291_, 0);
lean_inc(v_a_1292_);
lean_dec_ref_known(v___x_1291_, 1);
v___x_1293_ = lean_unbox(v_a_1292_);
lean_dec(v_a_1292_);
if (v___x_1293_ == 0)
{
lean_dec_ref(v_arg_1242_);
lean_dec_ref(v_arg_1241_);
v_e_1203_ = v_e_1131_;
v___y_1204_ = v___y_1132_;
v___y_1205_ = v___y_1133_;
v___y_1206_ = v___y_1134_;
v___y_1207_ = v___y_1135_;
v___y_1208_ = v___y_1136_;
v___y_1209_ = v___y_1137_;
v___y_1210_ = v___y_1138_;
v___y_1211_ = v___y_1139_;
v___y_1212_ = v___y_1140_;
v___y_1213_ = v___y_1141_;
goto v___jp_1202_;
}
else
{
lean_object* v___x_1294_; 
lean_dec_ref(v_e_1131_);
lean_inc_ref(v_arg_1242_);
v___x_1294_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___at___00Lean_Meta_Grind_Arith_Cutsat_natToInt_spec__1(v_arg_1242_, v___y_1132_, v___y_1133_, v___y_1134_, v___y_1135_, v___y_1136_, v___y_1137_, v___y_1138_, v___y_1139_, v___y_1140_, v___y_1141_);
if (lean_obj_tag(v___x_1294_) == 0)
{
lean_object* v_a_1295_; lean_object* v_fst_1296_; lean_object* v_snd_1297_; lean_object* v___x_1298_; 
v_a_1295_ = lean_ctor_get(v___x_1294_, 0);
lean_inc(v_a_1295_);
lean_dec_ref_known(v___x_1294_, 1);
v_fst_1296_ = lean_ctor_get(v_a_1295_, 0);
lean_inc(v_fst_1296_);
v_snd_1297_ = lean_ctor_get(v_a_1295_, 1);
lean_inc(v_snd_1297_);
lean_dec(v_a_1295_);
lean_inc_ref(v_arg_1241_);
v___x_1298_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___at___00Lean_Meta_Grind_Arith_Cutsat_natToInt_spec__1(v_arg_1241_, v___y_1132_, v___y_1133_, v___y_1134_, v___y_1135_, v___y_1136_, v___y_1137_, v___y_1138_, v___y_1139_, v___y_1140_, v___y_1141_);
if (lean_obj_tag(v___x_1298_) == 0)
{
lean_object* v_a_1299_; lean_object* v___x_1301_; uint8_t v_isShared_1302_; uint8_t v_isSharedCheck_1318_; 
v_a_1299_ = lean_ctor_get(v___x_1298_, 0);
v_isSharedCheck_1318_ = !lean_is_exclusive(v___x_1298_);
if (v_isSharedCheck_1318_ == 0)
{
v___x_1301_ = v___x_1298_;
v_isShared_1302_ = v_isSharedCheck_1318_;
goto v_resetjp_1300_;
}
else
{
lean_inc(v_a_1299_);
lean_dec(v___x_1298_);
v___x_1301_ = lean_box(0);
v_isShared_1302_ = v_isSharedCheck_1318_;
goto v_resetjp_1300_;
}
v_resetjp_1300_:
{
lean_object* v_fst_1303_; lean_object* v_snd_1304_; lean_object* v___x_1306_; uint8_t v_isShared_1307_; uint8_t v_isSharedCheck_1317_; 
v_fst_1303_ = lean_ctor_get(v_a_1299_, 0);
v_snd_1304_ = lean_ctor_get(v_a_1299_, 1);
v_isSharedCheck_1317_ = !lean_is_exclusive(v_a_1299_);
if (v_isSharedCheck_1317_ == 0)
{
v___x_1306_ = v_a_1299_;
v_isShared_1307_ = v_isSharedCheck_1317_;
goto v_resetjp_1305_;
}
else
{
lean_inc(v_snd_1304_);
lean_inc(v_fst_1303_);
lean_dec(v_a_1299_);
v___x_1306_ = lean_box(0);
v_isShared_1307_ = v_isSharedCheck_1317_;
goto v_resetjp_1305_;
}
v_resetjp_1305_:
{
lean_object* v___x_1308_; lean_object* v_h_1309_; lean_object* v___x_1310_; lean_object* v___x_1312_; 
v___x_1308_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__4___closed__2, &l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__4___closed__2_once, _init_l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__4___closed__2);
lean_inc(v_fst_1303_);
lean_inc(v_fst_1296_);
v_h_1309_ = l_Lean_mkApp6(v___x_1308_, v_arg_1242_, v_arg_1241_, v_fst_1296_, v_fst_1303_, v_snd_1297_, v_snd_1304_);
v___x_1310_ = l_Lean_mkIntMul(v_fst_1296_, v_fst_1303_);
if (v_isShared_1307_ == 0)
{
lean_ctor_set(v___x_1306_, 1, v_h_1309_);
lean_ctor_set(v___x_1306_, 0, v___x_1310_);
v___x_1312_ = v___x_1306_;
goto v_reusejp_1311_;
}
else
{
lean_object* v_reuseFailAlloc_1316_; 
v_reuseFailAlloc_1316_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1316_, 0, v___x_1310_);
lean_ctor_set(v_reuseFailAlloc_1316_, 1, v_h_1309_);
v___x_1312_ = v_reuseFailAlloc_1316_;
goto v_reusejp_1311_;
}
v_reusejp_1311_:
{
lean_object* v___x_1314_; 
if (v_isShared_1302_ == 0)
{
lean_ctor_set(v___x_1301_, 0, v___x_1312_);
v___x_1314_ = v___x_1301_;
goto v_reusejp_1313_;
}
else
{
lean_object* v_reuseFailAlloc_1315_; 
v_reuseFailAlloc_1315_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1315_, 0, v___x_1312_);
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
}
else
{
lean_dec(v_snd_1297_);
lean_dec(v_fst_1296_);
lean_dec_ref(v_arg_1242_);
lean_dec_ref(v_arg_1241_);
return v___x_1298_;
}
}
else
{
lean_dec_ref(v_arg_1242_);
lean_dec_ref(v_arg_1241_);
return v___x_1294_;
}
}
}
else
{
lean_object* v_a_1319_; lean_object* v___x_1321_; uint8_t v_isShared_1322_; uint8_t v_isSharedCheck_1326_; 
lean_dec_ref(v_arg_1242_);
lean_dec_ref(v_arg_1241_);
lean_dec_ref(v_e_1131_);
v_a_1319_ = lean_ctor_get(v___x_1291_, 0);
v_isSharedCheck_1326_ = !lean_is_exclusive(v___x_1291_);
if (v_isSharedCheck_1326_ == 0)
{
v___x_1321_ = v___x_1291_;
v_isShared_1322_ = v_isSharedCheck_1326_;
goto v_resetjp_1320_;
}
else
{
lean_inc(v_a_1319_);
lean_dec(v___x_1291_);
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
else
{
lean_object* v___x_1327_; 
lean_dec_ref(v___x_1244_);
v___x_1327_ = l_Lean_Meta_Structural_isInstHDivNat___redArg(v_arg_1243_, v___y_1139_);
if (lean_obj_tag(v___x_1327_) == 0)
{
lean_object* v_a_1328_; uint8_t v___x_1329_; 
v_a_1328_ = lean_ctor_get(v___x_1327_, 0);
lean_inc(v_a_1328_);
lean_dec_ref_known(v___x_1327_, 1);
v___x_1329_ = lean_unbox(v_a_1328_);
lean_dec(v_a_1328_);
if (v___x_1329_ == 0)
{
lean_dec_ref(v_arg_1242_);
lean_dec_ref(v_arg_1241_);
v_e_1203_ = v_e_1131_;
v___y_1204_ = v___y_1132_;
v___y_1205_ = v___y_1133_;
v___y_1206_ = v___y_1134_;
v___y_1207_ = v___y_1135_;
v___y_1208_ = v___y_1136_;
v___y_1209_ = v___y_1137_;
v___y_1210_ = v___y_1138_;
v___y_1211_ = v___y_1139_;
v___y_1212_ = v___y_1140_;
v___y_1213_ = v___y_1141_;
goto v___jp_1202_;
}
else
{
lean_object* v___x_1330_; 
lean_inc_ref(v_arg_1242_);
v___x_1330_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___at___00Lean_Meta_Grind_Arith_Cutsat_natToInt_spec__1(v_arg_1242_, v___y_1132_, v___y_1133_, v___y_1134_, v___y_1135_, v___y_1136_, v___y_1137_, v___y_1138_, v___y_1139_, v___y_1140_, v___y_1141_);
if (lean_obj_tag(v___x_1330_) == 0)
{
lean_object* v_a_1331_; lean_object* v_fst_1332_; lean_object* v_snd_1333_; lean_object* v___x_1334_; 
v_a_1331_ = lean_ctor_get(v___x_1330_, 0);
lean_inc(v_a_1331_);
lean_dec_ref_known(v___x_1330_, 1);
v_fst_1332_ = lean_ctor_get(v_a_1331_, 0);
lean_inc(v_fst_1332_);
v_snd_1333_ = lean_ctor_get(v_a_1331_, 1);
lean_inc(v_snd_1333_);
lean_dec(v_a_1331_);
lean_inc_ref(v_arg_1241_);
v___x_1334_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___at___00Lean_Meta_Grind_Arith_Cutsat_natToInt_spec__1(v_arg_1241_, v___y_1132_, v___y_1133_, v___y_1134_, v___y_1135_, v___y_1136_, v___y_1137_, v___y_1138_, v___y_1139_, v___y_1140_, v___y_1141_);
if (lean_obj_tag(v___x_1334_) == 0)
{
lean_object* v_a_1335_; lean_object* v_fst_1336_; lean_object* v_snd_1337_; lean_object* v___x_1339_; uint8_t v_isShared_1340_; uint8_t v_isSharedCheck_1364_; 
v_a_1335_ = lean_ctor_get(v___x_1334_, 0);
lean_inc(v_a_1335_);
lean_dec_ref_known(v___x_1334_, 1);
v_fst_1336_ = lean_ctor_get(v_a_1335_, 0);
v_snd_1337_ = lean_ctor_get(v_a_1335_, 1);
v_isSharedCheck_1364_ = !lean_is_exclusive(v_a_1335_);
if (v_isSharedCheck_1364_ == 0)
{
v___x_1339_ = v_a_1335_;
v_isShared_1340_ = v_isSharedCheck_1364_;
goto v_resetjp_1338_;
}
else
{
lean_inc(v_snd_1337_);
lean_inc(v_fst_1336_);
lean_dec(v_a_1335_);
v___x_1339_ = lean_box(0);
v_isShared_1340_ = v_isSharedCheck_1364_;
goto v_resetjp_1338_;
}
v_resetjp_1338_:
{
lean_object* v___x_1341_; lean_object* v_h_1342_; lean_object* v___x_1343_; lean_object* v___x_1344_; 
v___x_1341_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__6___closed__2, &l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__6___closed__2_once, _init_l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__6___closed__2);
lean_inc(v_fst_1336_);
lean_inc(v_fst_1332_);
v_h_1342_ = l_Lean_mkApp6(v___x_1341_, v_arg_1242_, v_arg_1241_, v_fst_1332_, v_fst_1336_, v_snd_1333_, v_snd_1337_);
v___x_1343_ = l_Lean_mkIntDiv(v_fst_1332_, v_fst_1336_);
v___x_1344_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natImage(v_e_1131_, v___x_1343_, v___y_1132_, v___y_1133_, v___y_1134_, v___y_1135_, v___y_1136_, v___y_1137_, v___y_1138_, v___y_1139_, v___y_1140_, v___y_1141_);
lean_dec_ref(v_e_1131_);
if (lean_obj_tag(v___x_1344_) == 0)
{
lean_object* v_a_1345_; lean_object* v___x_1347_; uint8_t v_isShared_1348_; uint8_t v_isSharedCheck_1355_; 
v_a_1345_ = lean_ctor_get(v___x_1344_, 0);
v_isSharedCheck_1355_ = !lean_is_exclusive(v___x_1344_);
if (v_isSharedCheck_1355_ == 0)
{
v___x_1347_ = v___x_1344_;
v_isShared_1348_ = v_isSharedCheck_1355_;
goto v_resetjp_1346_;
}
else
{
lean_inc(v_a_1345_);
lean_dec(v___x_1344_);
v___x_1347_ = lean_box(0);
v_isShared_1348_ = v_isSharedCheck_1355_;
goto v_resetjp_1346_;
}
v_resetjp_1346_:
{
lean_object* v___x_1350_; 
if (v_isShared_1340_ == 0)
{
lean_ctor_set(v___x_1339_, 1, v_h_1342_);
lean_ctor_set(v___x_1339_, 0, v_a_1345_);
v___x_1350_ = v___x_1339_;
goto v_reusejp_1349_;
}
else
{
lean_object* v_reuseFailAlloc_1354_; 
v_reuseFailAlloc_1354_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1354_, 0, v_a_1345_);
lean_ctor_set(v_reuseFailAlloc_1354_, 1, v_h_1342_);
v___x_1350_ = v_reuseFailAlloc_1354_;
goto v_reusejp_1349_;
}
v_reusejp_1349_:
{
lean_object* v___x_1352_; 
if (v_isShared_1348_ == 0)
{
lean_ctor_set(v___x_1347_, 0, v___x_1350_);
v___x_1352_ = v___x_1347_;
goto v_reusejp_1351_;
}
else
{
lean_object* v_reuseFailAlloc_1353_; 
v_reuseFailAlloc_1353_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1353_, 0, v___x_1350_);
v___x_1352_ = v_reuseFailAlloc_1353_;
goto v_reusejp_1351_;
}
v_reusejp_1351_:
{
return v___x_1352_;
}
}
}
}
else
{
lean_object* v_a_1356_; lean_object* v___x_1358_; uint8_t v_isShared_1359_; uint8_t v_isSharedCheck_1363_; 
lean_dec_ref(v_h_1342_);
lean_del_object(v___x_1339_);
v_a_1356_ = lean_ctor_get(v___x_1344_, 0);
v_isSharedCheck_1363_ = !lean_is_exclusive(v___x_1344_);
if (v_isSharedCheck_1363_ == 0)
{
v___x_1358_ = v___x_1344_;
v_isShared_1359_ = v_isSharedCheck_1363_;
goto v_resetjp_1357_;
}
else
{
lean_inc(v_a_1356_);
lean_dec(v___x_1344_);
v___x_1358_ = lean_box(0);
v_isShared_1359_ = v_isSharedCheck_1363_;
goto v_resetjp_1357_;
}
v_resetjp_1357_:
{
lean_object* v___x_1361_; 
if (v_isShared_1359_ == 0)
{
v___x_1361_ = v___x_1358_;
goto v_reusejp_1360_;
}
else
{
lean_object* v_reuseFailAlloc_1362_; 
v_reuseFailAlloc_1362_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1362_, 0, v_a_1356_);
v___x_1361_ = v_reuseFailAlloc_1362_;
goto v_reusejp_1360_;
}
v_reusejp_1360_:
{
return v___x_1361_;
}
}
}
}
}
else
{
lean_dec(v_snd_1333_);
lean_dec(v_fst_1332_);
lean_dec_ref(v_arg_1242_);
lean_dec_ref(v_arg_1241_);
lean_dec_ref(v_e_1131_);
return v___x_1334_;
}
}
else
{
lean_dec_ref(v_arg_1242_);
lean_dec_ref(v_arg_1241_);
lean_dec_ref(v_e_1131_);
return v___x_1330_;
}
}
}
else
{
lean_object* v_a_1365_; lean_object* v___x_1367_; uint8_t v_isShared_1368_; uint8_t v_isSharedCheck_1372_; 
lean_dec_ref(v_arg_1242_);
lean_dec_ref(v_arg_1241_);
lean_dec_ref(v_e_1131_);
v_a_1365_ = lean_ctor_get(v___x_1327_, 0);
v_isSharedCheck_1372_ = !lean_is_exclusive(v___x_1327_);
if (v_isSharedCheck_1372_ == 0)
{
v___x_1367_ = v___x_1327_;
v_isShared_1368_ = v_isSharedCheck_1372_;
goto v_resetjp_1366_;
}
else
{
lean_inc(v_a_1365_);
lean_dec(v___x_1327_);
v___x_1367_ = lean_box(0);
v_isShared_1368_ = v_isSharedCheck_1372_;
goto v_resetjp_1366_;
}
v_resetjp_1366_:
{
lean_object* v___x_1370_; 
if (v_isShared_1368_ == 0)
{
v___x_1370_ = v___x_1367_;
goto v_reusejp_1369_;
}
else
{
lean_object* v_reuseFailAlloc_1371_; 
v_reuseFailAlloc_1371_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1371_, 0, v_a_1365_);
v___x_1370_ = v_reuseFailAlloc_1371_;
goto v_reusejp_1369_;
}
v_reusejp_1369_:
{
return v___x_1370_;
}
}
}
}
}
else
{
lean_object* v___x_1373_; 
lean_dec_ref(v___x_1244_);
v___x_1373_ = l_Lean_Meta_Structural_isInstHModNat___redArg(v_arg_1243_, v___y_1139_);
if (lean_obj_tag(v___x_1373_) == 0)
{
lean_object* v_a_1374_; uint8_t v___x_1375_; 
v_a_1374_ = lean_ctor_get(v___x_1373_, 0);
lean_inc(v_a_1374_);
lean_dec_ref_known(v___x_1373_, 1);
v___x_1375_ = lean_unbox(v_a_1374_);
lean_dec(v_a_1374_);
if (v___x_1375_ == 0)
{
lean_dec_ref(v_arg_1242_);
lean_dec_ref(v_arg_1241_);
v_e_1203_ = v_e_1131_;
v___y_1204_ = v___y_1132_;
v___y_1205_ = v___y_1133_;
v___y_1206_ = v___y_1134_;
v___y_1207_ = v___y_1135_;
v___y_1208_ = v___y_1136_;
v___y_1209_ = v___y_1137_;
v___y_1210_ = v___y_1138_;
v___y_1211_ = v___y_1139_;
v___y_1212_ = v___y_1140_;
v___y_1213_ = v___y_1141_;
goto v___jp_1202_;
}
else
{
lean_object* v___x_1376_; 
lean_inc_ref(v_arg_1242_);
v___x_1376_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___at___00Lean_Meta_Grind_Arith_Cutsat_natToInt_spec__1(v_arg_1242_, v___y_1132_, v___y_1133_, v___y_1134_, v___y_1135_, v___y_1136_, v___y_1137_, v___y_1138_, v___y_1139_, v___y_1140_, v___y_1141_);
if (lean_obj_tag(v___x_1376_) == 0)
{
lean_object* v_a_1377_; lean_object* v_fst_1378_; lean_object* v_snd_1379_; lean_object* v___x_1380_; 
v_a_1377_ = lean_ctor_get(v___x_1376_, 0);
lean_inc(v_a_1377_);
lean_dec_ref_known(v___x_1376_, 1);
v_fst_1378_ = lean_ctor_get(v_a_1377_, 0);
lean_inc(v_fst_1378_);
v_snd_1379_ = lean_ctor_get(v_a_1377_, 1);
lean_inc(v_snd_1379_);
lean_dec(v_a_1377_);
lean_inc_ref(v_arg_1241_);
v___x_1380_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___at___00Lean_Meta_Grind_Arith_Cutsat_natToInt_spec__1(v_arg_1241_, v___y_1132_, v___y_1133_, v___y_1134_, v___y_1135_, v___y_1136_, v___y_1137_, v___y_1138_, v___y_1139_, v___y_1140_, v___y_1141_);
if (lean_obj_tag(v___x_1380_) == 0)
{
lean_object* v_a_1381_; lean_object* v_fst_1382_; lean_object* v_snd_1383_; lean_object* v___x_1385_; uint8_t v_isShared_1386_; uint8_t v_isSharedCheck_1410_; 
v_a_1381_ = lean_ctor_get(v___x_1380_, 0);
lean_inc(v_a_1381_);
lean_dec_ref_known(v___x_1380_, 1);
v_fst_1382_ = lean_ctor_get(v_a_1381_, 0);
v_snd_1383_ = lean_ctor_get(v_a_1381_, 1);
v_isSharedCheck_1410_ = !lean_is_exclusive(v_a_1381_);
if (v_isSharedCheck_1410_ == 0)
{
v___x_1385_ = v_a_1381_;
v_isShared_1386_ = v_isSharedCheck_1410_;
goto v_resetjp_1384_;
}
else
{
lean_inc(v_snd_1383_);
lean_inc(v_fst_1382_);
lean_dec(v_a_1381_);
v___x_1385_ = lean_box(0);
v_isShared_1386_ = v_isSharedCheck_1410_;
goto v_resetjp_1384_;
}
v_resetjp_1384_:
{
lean_object* v___x_1387_; lean_object* v_h_1388_; lean_object* v___x_1389_; lean_object* v___x_1390_; 
v___x_1387_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__11___closed__2, &l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__11___closed__2_once, _init_l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__11___closed__2);
lean_inc(v_fst_1382_);
lean_inc(v_fst_1378_);
v_h_1388_ = l_Lean_mkApp6(v___x_1387_, v_arg_1242_, v_arg_1241_, v_fst_1378_, v_fst_1382_, v_snd_1379_, v_snd_1383_);
v___x_1389_ = l_Lean_mkIntMod(v_fst_1378_, v_fst_1382_);
v___x_1390_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natImage(v_e_1131_, v___x_1389_, v___y_1132_, v___y_1133_, v___y_1134_, v___y_1135_, v___y_1136_, v___y_1137_, v___y_1138_, v___y_1139_, v___y_1140_, v___y_1141_);
lean_dec_ref(v_e_1131_);
if (lean_obj_tag(v___x_1390_) == 0)
{
lean_object* v_a_1391_; lean_object* v___x_1393_; uint8_t v_isShared_1394_; uint8_t v_isSharedCheck_1401_; 
v_a_1391_ = lean_ctor_get(v___x_1390_, 0);
v_isSharedCheck_1401_ = !lean_is_exclusive(v___x_1390_);
if (v_isSharedCheck_1401_ == 0)
{
v___x_1393_ = v___x_1390_;
v_isShared_1394_ = v_isSharedCheck_1401_;
goto v_resetjp_1392_;
}
else
{
lean_inc(v_a_1391_);
lean_dec(v___x_1390_);
v___x_1393_ = lean_box(0);
v_isShared_1394_ = v_isSharedCheck_1401_;
goto v_resetjp_1392_;
}
v_resetjp_1392_:
{
lean_object* v___x_1396_; 
if (v_isShared_1386_ == 0)
{
lean_ctor_set(v___x_1385_, 1, v_h_1388_);
lean_ctor_set(v___x_1385_, 0, v_a_1391_);
v___x_1396_ = v___x_1385_;
goto v_reusejp_1395_;
}
else
{
lean_object* v_reuseFailAlloc_1400_; 
v_reuseFailAlloc_1400_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1400_, 0, v_a_1391_);
lean_ctor_set(v_reuseFailAlloc_1400_, 1, v_h_1388_);
v___x_1396_ = v_reuseFailAlloc_1400_;
goto v_reusejp_1395_;
}
v_reusejp_1395_:
{
lean_object* v___x_1398_; 
if (v_isShared_1394_ == 0)
{
lean_ctor_set(v___x_1393_, 0, v___x_1396_);
v___x_1398_ = v___x_1393_;
goto v_reusejp_1397_;
}
else
{
lean_object* v_reuseFailAlloc_1399_; 
v_reuseFailAlloc_1399_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1399_, 0, v___x_1396_);
v___x_1398_ = v_reuseFailAlloc_1399_;
goto v_reusejp_1397_;
}
v_reusejp_1397_:
{
return v___x_1398_;
}
}
}
}
else
{
lean_object* v_a_1402_; lean_object* v___x_1404_; uint8_t v_isShared_1405_; uint8_t v_isSharedCheck_1409_; 
lean_dec_ref(v_h_1388_);
lean_del_object(v___x_1385_);
v_a_1402_ = lean_ctor_get(v___x_1390_, 0);
v_isSharedCheck_1409_ = !lean_is_exclusive(v___x_1390_);
if (v_isSharedCheck_1409_ == 0)
{
v___x_1404_ = v___x_1390_;
v_isShared_1405_ = v_isSharedCheck_1409_;
goto v_resetjp_1403_;
}
else
{
lean_inc(v_a_1402_);
lean_dec(v___x_1390_);
v___x_1404_ = lean_box(0);
v_isShared_1405_ = v_isSharedCheck_1409_;
goto v_resetjp_1403_;
}
v_resetjp_1403_:
{
lean_object* v___x_1407_; 
if (v_isShared_1405_ == 0)
{
v___x_1407_ = v___x_1404_;
goto v_reusejp_1406_;
}
else
{
lean_object* v_reuseFailAlloc_1408_; 
v_reuseFailAlloc_1408_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1408_, 0, v_a_1402_);
v___x_1407_ = v_reuseFailAlloc_1408_;
goto v_reusejp_1406_;
}
v_reusejp_1406_:
{
return v___x_1407_;
}
}
}
}
}
else
{
lean_dec(v_snd_1379_);
lean_dec(v_fst_1378_);
lean_dec_ref(v_arg_1242_);
lean_dec_ref(v_arg_1241_);
lean_dec_ref(v_e_1131_);
return v___x_1380_;
}
}
else
{
lean_dec_ref(v_arg_1242_);
lean_dec_ref(v_arg_1241_);
lean_dec_ref(v_e_1131_);
return v___x_1376_;
}
}
}
else
{
lean_object* v_a_1411_; lean_object* v___x_1413_; uint8_t v_isShared_1414_; uint8_t v_isSharedCheck_1418_; 
lean_dec_ref(v_arg_1242_);
lean_dec_ref(v_arg_1241_);
lean_dec_ref(v_e_1131_);
v_a_1411_ = lean_ctor_get(v___x_1373_, 0);
v_isSharedCheck_1418_ = !lean_is_exclusive(v___x_1373_);
if (v_isSharedCheck_1418_ == 0)
{
v___x_1413_ = v___x_1373_;
v_isShared_1414_ = v_isSharedCheck_1418_;
goto v_resetjp_1412_;
}
else
{
lean_inc(v_a_1411_);
lean_dec(v___x_1373_);
v___x_1413_ = lean_box(0);
v_isShared_1414_ = v_isSharedCheck_1418_;
goto v_resetjp_1412_;
}
v_resetjp_1412_:
{
lean_object* v___x_1416_; 
if (v_isShared_1414_ == 0)
{
v___x_1416_ = v___x_1413_;
goto v_reusejp_1415_;
}
else
{
lean_object* v_reuseFailAlloc_1417_; 
v_reuseFailAlloc_1417_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1417_, 0, v_a_1411_);
v___x_1416_ = v_reuseFailAlloc_1417_;
goto v_reusejp_1415_;
}
v_reusejp_1415_:
{
return v___x_1416_;
}
}
}
}
}
else
{
lean_object* v___x_1419_; 
lean_dec_ref(v___x_1244_);
v___x_1419_ = l_Lean_Meta_Structural_isInstHPowNat___redArg(v_arg_1243_, v___y_1139_);
if (lean_obj_tag(v___x_1419_) == 0)
{
lean_object* v_a_1420_; uint8_t v___x_1421_; 
v_a_1420_ = lean_ctor_get(v___x_1419_, 0);
lean_inc(v_a_1420_);
lean_dec_ref_known(v___x_1419_, 1);
v___x_1421_ = lean_unbox(v_a_1420_);
lean_dec(v_a_1420_);
if (v___x_1421_ == 0)
{
lean_dec_ref(v_arg_1242_);
lean_dec_ref(v_arg_1241_);
v_e_1203_ = v_e_1131_;
v___y_1204_ = v___y_1132_;
v___y_1205_ = v___y_1133_;
v___y_1206_ = v___y_1134_;
v___y_1207_ = v___y_1135_;
v___y_1208_ = v___y_1136_;
v___y_1209_ = v___y_1137_;
v___y_1210_ = v___y_1138_;
v___y_1211_ = v___y_1139_;
v___y_1212_ = v___y_1140_;
v___y_1213_ = v___y_1141_;
goto v___jp_1202_;
}
else
{
lean_object* v___x_1422_; 
lean_inc_ref(v_arg_1242_);
v___x_1422_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___at___00Lean_Meta_Grind_Arith_Cutsat_natToInt_spec__1(v_arg_1242_, v___y_1132_, v___y_1133_, v___y_1134_, v___y_1135_, v___y_1136_, v___y_1137_, v___y_1138_, v___y_1139_, v___y_1140_, v___y_1141_);
if (lean_obj_tag(v___x_1422_) == 0)
{
lean_object* v_a_1423_; lean_object* v_fst_1424_; lean_object* v_snd_1425_; lean_object* v___x_1427_; uint8_t v_isShared_1428_; uint8_t v_isSharedCheck_1452_; 
v_a_1423_ = lean_ctor_get(v___x_1422_, 0);
lean_inc(v_a_1423_);
lean_dec_ref_known(v___x_1422_, 1);
v_fst_1424_ = lean_ctor_get(v_a_1423_, 0);
v_snd_1425_ = lean_ctor_get(v_a_1423_, 1);
v_isSharedCheck_1452_ = !lean_is_exclusive(v_a_1423_);
if (v_isSharedCheck_1452_ == 0)
{
v___x_1427_ = v_a_1423_;
v_isShared_1428_ = v_isSharedCheck_1452_;
goto v_resetjp_1426_;
}
else
{
lean_inc(v_snd_1425_);
lean_inc(v_fst_1424_);
lean_dec(v_a_1423_);
v___x_1427_ = lean_box(0);
v_isShared_1428_ = v_isSharedCheck_1452_;
goto v_resetjp_1426_;
}
v_resetjp_1426_:
{
lean_object* v___x_1429_; lean_object* v_h_1430_; lean_object* v___x_1431_; lean_object* v___x_1432_; 
v___x_1429_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__13___closed__2, &l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__13___closed__2_once, _init_l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__13___closed__2);
lean_inc(v_fst_1424_);
lean_inc_ref(v_arg_1241_);
v_h_1430_ = l_Lean_mkApp4(v___x_1429_, v_arg_1242_, v_arg_1241_, v_fst_1424_, v_snd_1425_);
v___x_1431_ = l_Lean_mkIntPowNat(v_fst_1424_, v_arg_1241_);
v___x_1432_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natImage(v_e_1131_, v___x_1431_, v___y_1132_, v___y_1133_, v___y_1134_, v___y_1135_, v___y_1136_, v___y_1137_, v___y_1138_, v___y_1139_, v___y_1140_, v___y_1141_);
lean_dec_ref(v_e_1131_);
if (lean_obj_tag(v___x_1432_) == 0)
{
lean_object* v_a_1433_; lean_object* v___x_1435_; uint8_t v_isShared_1436_; uint8_t v_isSharedCheck_1443_; 
v_a_1433_ = lean_ctor_get(v___x_1432_, 0);
v_isSharedCheck_1443_ = !lean_is_exclusive(v___x_1432_);
if (v_isSharedCheck_1443_ == 0)
{
v___x_1435_ = v___x_1432_;
v_isShared_1436_ = v_isSharedCheck_1443_;
goto v_resetjp_1434_;
}
else
{
lean_inc(v_a_1433_);
lean_dec(v___x_1432_);
v___x_1435_ = lean_box(0);
v_isShared_1436_ = v_isSharedCheck_1443_;
goto v_resetjp_1434_;
}
v_resetjp_1434_:
{
lean_object* v___x_1438_; 
if (v_isShared_1428_ == 0)
{
lean_ctor_set(v___x_1427_, 1, v_h_1430_);
lean_ctor_set(v___x_1427_, 0, v_a_1433_);
v___x_1438_ = v___x_1427_;
goto v_reusejp_1437_;
}
else
{
lean_object* v_reuseFailAlloc_1442_; 
v_reuseFailAlloc_1442_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1442_, 0, v_a_1433_);
lean_ctor_set(v_reuseFailAlloc_1442_, 1, v_h_1430_);
v___x_1438_ = v_reuseFailAlloc_1442_;
goto v_reusejp_1437_;
}
v_reusejp_1437_:
{
lean_object* v___x_1440_; 
if (v_isShared_1436_ == 0)
{
lean_ctor_set(v___x_1435_, 0, v___x_1438_);
v___x_1440_ = v___x_1435_;
goto v_reusejp_1439_;
}
else
{
lean_object* v_reuseFailAlloc_1441_; 
v_reuseFailAlloc_1441_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1441_, 0, v___x_1438_);
v___x_1440_ = v_reuseFailAlloc_1441_;
goto v_reusejp_1439_;
}
v_reusejp_1439_:
{
return v___x_1440_;
}
}
}
}
else
{
lean_object* v_a_1444_; lean_object* v___x_1446_; uint8_t v_isShared_1447_; uint8_t v_isSharedCheck_1451_; 
lean_dec_ref(v_h_1430_);
lean_del_object(v___x_1427_);
v_a_1444_ = lean_ctor_get(v___x_1432_, 0);
v_isSharedCheck_1451_ = !lean_is_exclusive(v___x_1432_);
if (v_isSharedCheck_1451_ == 0)
{
v___x_1446_ = v___x_1432_;
v_isShared_1447_ = v_isSharedCheck_1451_;
goto v_resetjp_1445_;
}
else
{
lean_inc(v_a_1444_);
lean_dec(v___x_1432_);
v___x_1446_ = lean_box(0);
v_isShared_1447_ = v_isSharedCheck_1451_;
goto v_resetjp_1445_;
}
v_resetjp_1445_:
{
lean_object* v___x_1449_; 
if (v_isShared_1447_ == 0)
{
v___x_1449_ = v___x_1446_;
goto v_reusejp_1448_;
}
else
{
lean_object* v_reuseFailAlloc_1450_; 
v_reuseFailAlloc_1450_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1450_, 0, v_a_1444_);
v___x_1449_ = v_reuseFailAlloc_1450_;
goto v_reusejp_1448_;
}
v_reusejp_1448_:
{
return v___x_1449_;
}
}
}
}
}
else
{
lean_dec_ref(v_arg_1242_);
lean_dec_ref(v_arg_1241_);
lean_dec_ref(v_e_1131_);
return v___x_1422_;
}
}
}
else
{
lean_object* v_a_1453_; lean_object* v___x_1455_; uint8_t v_isShared_1456_; uint8_t v_isSharedCheck_1460_; 
lean_dec_ref(v_arg_1242_);
lean_dec_ref(v_arg_1241_);
lean_dec_ref(v_e_1131_);
v_a_1453_ = lean_ctor_get(v___x_1419_, 0);
v_isSharedCheck_1460_ = !lean_is_exclusive(v___x_1419_);
if (v_isSharedCheck_1460_ == 0)
{
v___x_1455_ = v___x_1419_;
v_isShared_1456_ = v_isSharedCheck_1460_;
goto v_resetjp_1454_;
}
else
{
lean_inc(v_a_1453_);
lean_dec(v___x_1419_);
v___x_1455_ = lean_box(0);
v_isShared_1456_ = v_isSharedCheck_1460_;
goto v_resetjp_1454_;
}
v_resetjp_1454_:
{
lean_object* v___x_1458_; 
if (v_isShared_1456_ == 0)
{
v___x_1458_ = v___x_1455_;
goto v_reusejp_1457_;
}
else
{
lean_object* v_reuseFailAlloc_1459_; 
v_reuseFailAlloc_1459_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1459_, 0, v_a_1453_);
v___x_1458_ = v_reuseFailAlloc_1459_;
goto v_reusejp_1457_;
}
v_reusejp_1457_:
{
return v___x_1458_;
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
lean_object* v___x_1461_; 
lean_dec_ref(v___x_1233_);
lean_dec_ref(v___x_1231_);
lean_dec_ref(v___x_1229_);
lean_dec_ref(v___x_1227_);
v___x_1461_ = l_Lean_Meta_getNatValue_x3f(v_e_1131_, v___y_1138_, v___y_1139_, v___y_1140_, v___y_1141_);
if (lean_obj_tag(v___x_1461_) == 0)
{
lean_object* v_a_1462_; lean_object* v___x_1464_; uint8_t v_isShared_1465_; uint8_t v_isSharedCheck_1475_; 
v_a_1462_ = lean_ctor_get(v___x_1461_, 0);
v_isSharedCheck_1475_ = !lean_is_exclusive(v___x_1461_);
if (v_isSharedCheck_1475_ == 0)
{
v___x_1464_ = v___x_1461_;
v_isShared_1465_ = v_isSharedCheck_1475_;
goto v_resetjp_1463_;
}
else
{
lean_inc(v_a_1462_);
lean_dec(v___x_1461_);
v___x_1464_ = lean_box(0);
v_isShared_1465_ = v_isSharedCheck_1475_;
goto v_resetjp_1463_;
}
v_resetjp_1463_:
{
if (lean_obj_tag(v_a_1462_) == 1)
{
lean_object* v_val_1466_; lean_object* v___x_1467_; lean_object* v_h_1468_; lean_object* v___x_1469_; lean_object* v___x_1470_; lean_object* v___x_1471_; lean_object* v___x_1473_; 
v_val_1466_ = lean_ctor_get(v_a_1462_, 0);
lean_inc(v_val_1466_);
lean_dec_ref_known(v_a_1462_, 1);
v___x_1467_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__0___closed__4, &l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__0___closed__4_once, _init_l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__0___closed__4);
v_h_1468_ = l_Lean_Expr_app___override(v___x_1467_, v_e_1131_);
v___x_1469_ = lean_nat_to_int(v_val_1466_);
v___x_1470_ = l_Lean_mkIntLit(v___x_1469_);
lean_dec(v___x_1469_);
v___x_1471_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1471_, 0, v___x_1470_);
lean_ctor_set(v___x_1471_, 1, v_h_1468_);
if (v_isShared_1465_ == 0)
{
lean_ctor_set(v___x_1464_, 0, v___x_1471_);
v___x_1473_ = v___x_1464_;
goto v_reusejp_1472_;
}
else
{
lean_object* v_reuseFailAlloc_1474_; 
v_reuseFailAlloc_1474_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1474_, 0, v___x_1471_);
v___x_1473_ = v_reuseFailAlloc_1474_;
goto v_reusejp_1472_;
}
v_reusejp_1472_:
{
return v___x_1473_;
}
}
else
{
lean_del_object(v___x_1464_);
lean_dec(v_a_1462_);
v_e_1203_ = v_e_1131_;
v___y_1204_ = v___y_1132_;
v___y_1205_ = v___y_1133_;
v___y_1206_ = v___y_1134_;
v___y_1207_ = v___y_1135_;
v___y_1208_ = v___y_1136_;
v___y_1209_ = v___y_1137_;
v___y_1210_ = v___y_1138_;
v___y_1211_ = v___y_1139_;
v___y_1212_ = v___y_1140_;
v___y_1213_ = v___y_1141_;
goto v___jp_1202_;
}
}
}
else
{
lean_object* v_a_1476_; lean_object* v___x_1478_; uint8_t v_isShared_1479_; uint8_t v_isSharedCheck_1483_; 
lean_dec_ref(v_e_1131_);
v_a_1476_ = lean_ctor_get(v___x_1461_, 0);
v_isSharedCheck_1483_ = !lean_is_exclusive(v___x_1461_);
if (v_isSharedCheck_1483_ == 0)
{
v___x_1478_ = v___x_1461_;
v_isShared_1479_ = v_isSharedCheck_1483_;
goto v_resetjp_1477_;
}
else
{
lean_inc(v_a_1476_);
lean_dec(v___x_1461_);
v___x_1478_ = lean_box(0);
v_isShared_1479_ = v_isSharedCheck_1483_;
goto v_resetjp_1477_;
}
v_resetjp_1477_:
{
lean_object* v___x_1481_; 
if (v_isShared_1479_ == 0)
{
v___x_1481_ = v___x_1478_;
goto v_reusejp_1480_;
}
else
{
lean_object* v_reuseFailAlloc_1482_; 
v_reuseFailAlloc_1482_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1482_, 0, v_a_1476_);
v___x_1481_ = v_reuseFailAlloc_1482_;
goto v_reusejp_1480_;
}
v_reusejp_1480_:
{
return v___x_1481_;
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
lean_object* v_a_1484_; lean_object* v___x_1486_; uint8_t v_isShared_1487_; uint8_t v_isSharedCheck_1491_; 
lean_dec_ref(v_e_1131_);
v_a_1484_ = lean_ctor_get(v___x_1225_, 0);
v_isSharedCheck_1491_ = !lean_is_exclusive(v___x_1225_);
if (v_isSharedCheck_1491_ == 0)
{
v___x_1486_ = v___x_1225_;
v_isShared_1487_ = v_isSharedCheck_1491_;
goto v_resetjp_1485_;
}
else
{
lean_inc(v_a_1484_);
lean_dec(v___x_1225_);
v___x_1486_ = lean_box(0);
v_isShared_1487_ = v_isSharedCheck_1491_;
goto v_resetjp_1485_;
}
v_resetjp_1485_:
{
lean_object* v___x_1489_; 
if (v_isShared_1487_ == 0)
{
v___x_1489_ = v___x_1486_;
goto v_reusejp_1488_;
}
else
{
lean_object* v_reuseFailAlloc_1490_; 
v_reuseFailAlloc_1490_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1490_, 0, v_a_1484_);
v___x_1489_ = v_reuseFailAlloc_1490_;
goto v_reusejp_1488_;
}
v_reusejp_1488_:
{
return v___x_1489_;
}
}
}
v___jp_1143_:
{
lean_object* v___x_1156_; uint8_t v___x_1157_; 
v___x_1156_ = l_Lean_Expr_cleanupAnnotations(v_t_1145_);
lean_dec_ref(v_t_1145_);
v___x_1157_ = l_Lean_Expr_isApp(v___x_1156_);
if (v___x_1157_ == 0)
{
lean_object* v___x_1158_; 
lean_dec_ref(v___x_1156_);
v___x_1158_ = l_Lean_Meta_Grind_Arith_Cutsat_mkNatVar(v___y_1144_, v___y_1146_, v___y_1147_, v___y_1148_, v___y_1149_, v___y_1150_, v___y_1151_, v___y_1152_, v___y_1153_, v___y_1154_, v___y_1155_);
return v___x_1158_;
}
else
{
lean_object* v___x_1159_; uint8_t v___x_1160_; 
v___x_1159_ = l_Lean_Expr_appFnCleanup___redArg(v___x_1156_);
v___x_1160_ = l_Lean_Expr_isApp(v___x_1159_);
if (v___x_1160_ == 0)
{
lean_object* v___x_1161_; 
lean_dec_ref(v___x_1159_);
lean_dec_ref(v___x_1156_);
v___x_1161_ = l_Lean_Meta_Grind_Arith_Cutsat_mkNatVar(v___y_1144_, v___y_1146_, v___y_1147_, v___y_1148_, v___y_1149_, v___y_1150_, v___y_1151_, v___y_1152_, v___y_1153_, v___y_1154_, v___y_1155_);
return v___x_1161_;
}
else
{
lean_object* v___x_1162_; lean_object* v___x_1163_; uint8_t v___x_1164_; 
v___x_1162_ = l_Lean_Expr_appFnCleanup___redArg(v___x_1159_);
v___x_1163_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___at___00Lean_Meta_Grind_Arith_Cutsat_natToInt_spec__1___closed__2));
v___x_1164_ = l_Lean_Expr_isConstOf(v___x_1162_, v___x_1163_);
lean_dec_ref(v___x_1162_);
if (v___x_1164_ == 0)
{
lean_object* v___x_1165_; 
lean_dec_ref(v___x_1159_);
lean_dec_ref(v___x_1156_);
v___x_1165_ = l_Lean_Meta_Grind_Arith_Cutsat_mkNatVar(v___y_1144_, v___y_1146_, v___y_1147_, v___y_1148_, v___y_1149_, v___y_1150_, v___y_1151_, v___y_1152_, v___y_1153_, v___y_1154_, v___y_1155_);
return v___x_1165_;
}
else
{
lean_object* v_arg_1166_; lean_object* v_arg_1167_; lean_object* v___x_1168_; 
v_arg_1166_ = lean_ctor_get(v___x_1156_, 1);
lean_inc_ref(v_arg_1166_);
lean_dec_ref(v___x_1156_);
v_arg_1167_ = lean_ctor_get(v___x_1159_, 1);
lean_inc_ref(v_arg_1167_);
lean_dec_ref(v___x_1159_);
v___x_1168_ = l_Lean_Meta_Grind_Arith_Cutsat_get_x27___redArg(v___y_1146_, v___y_1154_);
if (lean_obj_tag(v___x_1168_) == 0)
{
lean_object* v_a_1169_; lean_object* v_natToIntMap_1170_; uint8_t v___x_1171_; lean_object* v___x_1172_; 
v_a_1169_ = lean_ctor_get(v___x_1168_, 0);
lean_inc(v_a_1169_);
lean_dec_ref_known(v___x_1168_, 1);
v_natToIntMap_1170_ = lean_ctor_get(v_a_1169_, 3);
lean_inc_ref(v_natToIntMap_1170_);
lean_dec(v_a_1169_);
v___x_1171_ = l_Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Arith_Cutsat_natToInt_spec__0___redArg(v_natToIntMap_1170_, v___y_1144_);
lean_dec_ref(v_natToIntMap_1170_);
v___x_1172_ = l_Lean_Meta_Grind_Arith_Cutsat_mkNatVar(v___y_1144_, v___y_1146_, v___y_1147_, v___y_1148_, v___y_1149_, v___y_1150_, v___y_1151_, v___y_1152_, v___y_1153_, v___y_1154_, v___y_1155_);
if (lean_obj_tag(v___x_1172_) == 0)
{
if (v___x_1171_ == 0)
{
lean_object* v_a_1173_; lean_object* v___x_1174_; lean_object* v___x_1175_; lean_object* v___x_1176_; lean_object* v___x_1177_; 
v_a_1173_ = lean_ctor_get(v___x_1172_, 0);
lean_inc(v_a_1173_);
lean_dec_ref_known(v___x_1172_, 1);
v___x_1174_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___at___00Lean_Meta_Grind_Arith_Cutsat_natToInt_spec__1___closed__5, &l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___at___00Lean_Meta_Grind_Arith_Cutsat_natToInt_spec__1___closed__5_once, _init_l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___at___00Lean_Meta_Grind_Arith_Cutsat_natToInt_spec__1___closed__5);
v___x_1175_ = l_Lean_mkAppB(v___x_1174_, v_arg_1167_, v_arg_1166_);
v___x_1176_ = lean_unsigned_to_nat(0u);
v___x_1177_ = l_Lean_Meta_Grind_pushNewFact(v___x_1175_, v___x_1176_, v___y_1146_, v___y_1147_, v___y_1148_, v___y_1149_, v___y_1150_, v___y_1151_, v___y_1152_, v___y_1153_, v___y_1154_, v___y_1155_);
if (lean_obj_tag(v___x_1177_) == 0)
{
lean_object* v___x_1179_; uint8_t v_isShared_1180_; uint8_t v_isSharedCheck_1184_; 
v_isSharedCheck_1184_ = !lean_is_exclusive(v___x_1177_);
if (v_isSharedCheck_1184_ == 0)
{
lean_object* v_unused_1185_; 
v_unused_1185_ = lean_ctor_get(v___x_1177_, 0);
lean_dec(v_unused_1185_);
v___x_1179_ = v___x_1177_;
v_isShared_1180_ = v_isSharedCheck_1184_;
goto v_resetjp_1178_;
}
else
{
lean_dec(v___x_1177_);
v___x_1179_ = lean_box(0);
v_isShared_1180_ = v_isSharedCheck_1184_;
goto v_resetjp_1178_;
}
v_resetjp_1178_:
{
lean_object* v___x_1182_; 
if (v_isShared_1180_ == 0)
{
lean_ctor_set(v___x_1179_, 0, v_a_1173_);
v___x_1182_ = v___x_1179_;
goto v_reusejp_1181_;
}
else
{
lean_object* v_reuseFailAlloc_1183_; 
v_reuseFailAlloc_1183_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1183_, 0, v_a_1173_);
v___x_1182_ = v_reuseFailAlloc_1183_;
goto v_reusejp_1181_;
}
v_reusejp_1181_:
{
return v___x_1182_;
}
}
}
else
{
lean_object* v_a_1186_; lean_object* v___x_1188_; uint8_t v_isShared_1189_; uint8_t v_isSharedCheck_1193_; 
lean_dec(v_a_1173_);
v_a_1186_ = lean_ctor_get(v___x_1177_, 0);
v_isSharedCheck_1193_ = !lean_is_exclusive(v___x_1177_);
if (v_isSharedCheck_1193_ == 0)
{
v___x_1188_ = v___x_1177_;
v_isShared_1189_ = v_isSharedCheck_1193_;
goto v_resetjp_1187_;
}
else
{
lean_inc(v_a_1186_);
lean_dec(v___x_1177_);
v___x_1188_ = lean_box(0);
v_isShared_1189_ = v_isSharedCheck_1193_;
goto v_resetjp_1187_;
}
v_resetjp_1187_:
{
lean_object* v___x_1191_; 
if (v_isShared_1189_ == 0)
{
v___x_1191_ = v___x_1188_;
goto v_reusejp_1190_;
}
else
{
lean_object* v_reuseFailAlloc_1192_; 
v_reuseFailAlloc_1192_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1192_, 0, v_a_1186_);
v___x_1191_ = v_reuseFailAlloc_1192_;
goto v_reusejp_1190_;
}
v_reusejp_1190_:
{
return v___x_1191_;
}
}
}
}
else
{
lean_dec_ref(v_arg_1167_);
lean_dec_ref(v_arg_1166_);
return v___x_1172_;
}
}
else
{
lean_dec_ref(v_arg_1167_);
lean_dec_ref(v_arg_1166_);
return v___x_1172_;
}
}
else
{
lean_object* v_a_1194_; lean_object* v___x_1196_; uint8_t v_isShared_1197_; uint8_t v_isSharedCheck_1201_; 
lean_dec_ref(v_arg_1167_);
lean_dec_ref(v_arg_1166_);
lean_dec_ref(v___y_1144_);
v_a_1194_ = lean_ctor_get(v___x_1168_, 0);
v_isSharedCheck_1201_ = !lean_is_exclusive(v___x_1168_);
if (v_isSharedCheck_1201_ == 0)
{
v___x_1196_ = v___x_1168_;
v_isShared_1197_ = v_isSharedCheck_1201_;
goto v_resetjp_1195_;
}
else
{
lean_inc(v_a_1194_);
lean_dec(v___x_1168_);
v___x_1196_ = lean_box(0);
v_isShared_1197_ = v_isSharedCheck_1201_;
goto v_resetjp_1195_;
}
v_resetjp_1195_:
{
lean_object* v___x_1199_; 
if (v_isShared_1197_ == 0)
{
v___x_1199_ = v___x_1196_;
goto v_reusejp_1198_;
}
else
{
lean_object* v_reuseFailAlloc_1200_; 
v_reuseFailAlloc_1200_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1200_, 0, v_a_1194_);
v___x_1199_ = v_reuseFailAlloc_1200_;
goto v_reusejp_1198_;
}
v_reusejp_1198_:
{
return v___x_1199_;
}
}
}
}
}
}
}
v___jp_1202_:
{
uint8_t v___x_1214_; 
v___x_1214_ = l_Lean_Expr_hasExprMVar(v_e_1203_);
if (v___x_1214_ == 0)
{
lean_inc_ref(v_e_1203_);
v___y_1144_ = v_e_1203_;
v_t_1145_ = v_e_1203_;
v___y_1146_ = v___y_1204_;
v___y_1147_ = v___y_1205_;
v___y_1148_ = v___y_1206_;
v___y_1149_ = v___y_1207_;
v___y_1150_ = v___y_1208_;
v___y_1151_ = v___y_1209_;
v___y_1152_ = v___y_1210_;
v___y_1153_ = v___y_1211_;
v___y_1154_ = v___y_1212_;
v___y_1155_ = v___y_1213_;
goto v___jp_1143_;
}
else
{
lean_object* v___x_1215_; 
lean_inc_ref(v_e_1203_);
v___x_1215_ = l_Lean_Meta_instantiateMVarsIfMVarApp___redArg(v_e_1203_, v___y_1211_);
if (lean_obj_tag(v___x_1215_) == 0)
{
lean_object* v_a_1216_; 
v_a_1216_ = lean_ctor_get(v___x_1215_, 0);
lean_inc(v_a_1216_);
lean_dec_ref_known(v___x_1215_, 1);
v___y_1144_ = v_e_1203_;
v_t_1145_ = v_a_1216_;
v___y_1146_ = v___y_1204_;
v___y_1147_ = v___y_1205_;
v___y_1148_ = v___y_1206_;
v___y_1149_ = v___y_1207_;
v___y_1150_ = v___y_1208_;
v___y_1151_ = v___y_1209_;
v___y_1152_ = v___y_1210_;
v___y_1153_ = v___y_1211_;
v___y_1154_ = v___y_1212_;
v___y_1155_ = v___y_1213_;
goto v___jp_1143_;
}
else
{
lean_object* v_a_1217_; lean_object* v___x_1219_; uint8_t v_isShared_1220_; uint8_t v_isSharedCheck_1224_; 
lean_dec_ref(v_e_1203_);
v_a_1217_ = lean_ctor_get(v___x_1215_, 0);
v_isSharedCheck_1224_ = !lean_is_exclusive(v___x_1215_);
if (v_isSharedCheck_1224_ == 0)
{
v___x_1219_ = v___x_1215_;
v_isShared_1220_ = v_isSharedCheck_1224_;
goto v_resetjp_1218_;
}
else
{
lean_inc(v_a_1217_);
lean_dec(v___x_1215_);
v___x_1219_ = lean_box(0);
v_isShared_1220_ = v_isSharedCheck_1224_;
goto v_resetjp_1218_;
}
v_resetjp_1218_:
{
lean_object* v___x_1222_; 
if (v_isShared_1220_ == 0)
{
v___x_1222_ = v___x_1219_;
goto v_reusejp_1221_;
}
else
{
lean_object* v_reuseFailAlloc_1223_; 
v_reuseFailAlloc_1223_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1223_, 0, v_a_1217_);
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
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___at___00Lean_Meta_Grind_Arith_Cutsat_natToInt_spec__1___boxed(lean_object* v_e_1492_, lean_object* v___y_1493_, lean_object* v___y_1494_, lean_object* v___y_1495_, lean_object* v___y_1496_, lean_object* v___y_1497_, lean_object* v___y_1498_, lean_object* v___y_1499_, lean_object* v___y_1500_, lean_object* v___y_1501_, lean_object* v___y_1502_, lean_object* v___y_1503_){
_start:
{
lean_object* v_res_1504_; 
v_res_1504_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___at___00Lean_Meta_Grind_Arith_Cutsat_natToInt_spec__1(v_e_1492_, v___y_1493_, v___y_1494_, v___y_1495_, v___y_1496_, v___y_1497_, v___y_1498_, v___y_1499_, v___y_1500_, v___y_1501_, v___y_1502_);
lean_dec(v___y_1502_);
lean_dec_ref(v___y_1501_);
lean_dec(v___y_1500_);
lean_dec_ref(v___y_1499_);
lean_dec(v___y_1498_);
lean_dec_ref(v___y_1497_);
lean_dec(v___y_1496_);
lean_dec_ref(v___y_1495_);
lean_dec(v___y_1494_);
lean_dec(v___y_1493_);
return v_res_1504_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Cutsat_natToInt(lean_object* v_a_1505_, lean_object* v_a_1506_, lean_object* v_a_1507_, lean_object* v_a_1508_, lean_object* v_a_1509_, lean_object* v_a_1510_, lean_object* v_a_1511_, lean_object* v_a_1512_, lean_object* v_a_1513_, lean_object* v_a_1514_, lean_object* v_a_1515_){
_start:
{
lean_object* v___x_1517_; 
v___x_1517_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___at___00Lean_Meta_Grind_Arith_Cutsat_natToInt_spec__1(v_a_1505_, v_a_1506_, v_a_1507_, v_a_1508_, v_a_1509_, v_a_1510_, v_a_1511_, v_a_1512_, v_a_1513_, v_a_1514_, v_a_1515_);
if (lean_obj_tag(v___x_1517_) == 0)
{
lean_object* v_a_1518_; lean_object* v_fst_1519_; lean_object* v_snd_1520_; lean_object* v___x_1522_; uint8_t v_isShared_1523_; uint8_t v_isSharedCheck_1544_; 
v_a_1518_ = lean_ctor_get(v___x_1517_, 0);
lean_inc(v_a_1518_);
lean_dec_ref_known(v___x_1517_, 1);
v_fst_1519_ = lean_ctor_get(v_a_1518_, 0);
v_snd_1520_ = lean_ctor_get(v_a_1518_, 1);
v_isSharedCheck_1544_ = !lean_is_exclusive(v_a_1518_);
if (v_isSharedCheck_1544_ == 0)
{
v___x_1522_ = v_a_1518_;
v_isShared_1523_ = v_isSharedCheck_1544_;
goto v_resetjp_1521_;
}
else
{
lean_inc(v_snd_1520_);
lean_inc(v_fst_1519_);
lean_dec(v_a_1518_);
v___x_1522_ = lean_box(0);
v_isShared_1523_ = v_isSharedCheck_1544_;
goto v_resetjp_1521_;
}
v_resetjp_1521_:
{
lean_object* v___x_1524_; 
v___x_1524_ = l_Lean_Meta_Sym_shareCommon(v_fst_1519_, v_a_1510_, v_a_1511_, v_a_1512_, v_a_1513_, v_a_1514_, v_a_1515_);
if (lean_obj_tag(v___x_1524_) == 0)
{
lean_object* v_a_1525_; lean_object* v___x_1527_; uint8_t v_isShared_1528_; uint8_t v_isSharedCheck_1535_; 
v_a_1525_ = lean_ctor_get(v___x_1524_, 0);
v_isSharedCheck_1535_ = !lean_is_exclusive(v___x_1524_);
if (v_isSharedCheck_1535_ == 0)
{
v___x_1527_ = v___x_1524_;
v_isShared_1528_ = v_isSharedCheck_1535_;
goto v_resetjp_1526_;
}
else
{
lean_inc(v_a_1525_);
lean_dec(v___x_1524_);
v___x_1527_ = lean_box(0);
v_isShared_1528_ = v_isSharedCheck_1535_;
goto v_resetjp_1526_;
}
v_resetjp_1526_:
{
lean_object* v___x_1530_; 
if (v_isShared_1523_ == 0)
{
lean_ctor_set(v___x_1522_, 0, v_a_1525_);
v___x_1530_ = v___x_1522_;
goto v_reusejp_1529_;
}
else
{
lean_object* v_reuseFailAlloc_1534_; 
v_reuseFailAlloc_1534_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1534_, 0, v_a_1525_);
lean_ctor_set(v_reuseFailAlloc_1534_, 1, v_snd_1520_);
v___x_1530_ = v_reuseFailAlloc_1534_;
goto v_reusejp_1529_;
}
v_reusejp_1529_:
{
lean_object* v___x_1532_; 
if (v_isShared_1528_ == 0)
{
lean_ctor_set(v___x_1527_, 0, v___x_1530_);
v___x_1532_ = v___x_1527_;
goto v_reusejp_1531_;
}
else
{
lean_object* v_reuseFailAlloc_1533_; 
v_reuseFailAlloc_1533_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1533_, 0, v___x_1530_);
v___x_1532_ = v_reuseFailAlloc_1533_;
goto v_reusejp_1531_;
}
v_reusejp_1531_:
{
return v___x_1532_;
}
}
}
}
else
{
lean_object* v_a_1536_; lean_object* v___x_1538_; uint8_t v_isShared_1539_; uint8_t v_isSharedCheck_1543_; 
lean_del_object(v___x_1522_);
lean_dec(v_snd_1520_);
v_a_1536_ = lean_ctor_get(v___x_1524_, 0);
v_isSharedCheck_1543_ = !lean_is_exclusive(v___x_1524_);
if (v_isSharedCheck_1543_ == 0)
{
v___x_1538_ = v___x_1524_;
v_isShared_1539_ = v_isSharedCheck_1543_;
goto v_resetjp_1537_;
}
else
{
lean_inc(v_a_1536_);
lean_dec(v___x_1524_);
v___x_1538_ = lean_box(0);
v_isShared_1539_ = v_isSharedCheck_1543_;
goto v_resetjp_1537_;
}
v_resetjp_1537_:
{
lean_object* v___x_1541_; 
if (v_isShared_1539_ == 0)
{
v___x_1541_ = v___x_1538_;
goto v_reusejp_1540_;
}
else
{
lean_object* v_reuseFailAlloc_1542_; 
v_reuseFailAlloc_1542_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1542_, 0, v_a_1536_);
v___x_1541_ = v_reuseFailAlloc_1542_;
goto v_reusejp_1540_;
}
v_reusejp_1540_:
{
return v___x_1541_;
}
}
}
}
}
else
{
return v___x_1517_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Cutsat_natToInt___boxed(lean_object* v_a_1545_, lean_object* v_a_1546_, lean_object* v_a_1547_, lean_object* v_a_1548_, lean_object* v_a_1549_, lean_object* v_a_1550_, lean_object* v_a_1551_, lean_object* v_a_1552_, lean_object* v_a_1553_, lean_object* v_a_1554_, lean_object* v_a_1555_, lean_object* v_a_1556_){
_start:
{
lean_object* v_res_1557_; 
v_res_1557_ = l_Lean_Meta_Grind_Arith_Cutsat_natToInt(v_a_1545_, v_a_1546_, v_a_1547_, v_a_1548_, v_a_1549_, v_a_1550_, v_a_1551_, v_a_1552_, v_a_1553_, v_a_1554_, v_a_1555_);
lean_dec(v_a_1555_);
lean_dec_ref(v_a_1554_);
lean_dec(v_a_1553_);
lean_dec_ref(v_a_1552_);
lean_dec(v_a_1551_);
lean_dec_ref(v_a_1550_);
lean_dec(v_a_1549_);
lean_dec_ref(v_a_1548_);
lean_dec(v_a_1547_);
lean_dec(v_a_1546_);
return v_res_1557_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Arith_Cutsat_natToInt_spec__0(lean_object* v_00_u03b2_1558_, lean_object* v_x_1559_, lean_object* v_x_1560_){
_start:
{
uint8_t v___x_1561_; 
v___x_1561_ = l_Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Arith_Cutsat_natToInt_spec__0___redArg(v_x_1559_, v_x_1560_);
return v___x_1561_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Arith_Cutsat_natToInt_spec__0___boxed(lean_object* v_00_u03b2_1562_, lean_object* v_x_1563_, lean_object* v_x_1564_){
_start:
{
uint8_t v_res_1565_; lean_object* v_r_1566_; 
v_res_1565_ = l_Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Arith_Cutsat_natToInt_spec__0(v_00_u03b2_1562_, v_x_1563_, v_x_1564_);
lean_dec_ref(v_x_1564_);
lean_dec_ref(v_x_1563_);
v_r_1566_ = lean_box(v_res_1565_);
return v_r_1566_;
}
}
LEAN_EXPORT lean_object* l_Nat_cast___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___at___00Lean_Meta_Grind_Arith_Cutsat_natToInt_spec__1_spec__2(lean_object* v_a_1567_){
_start:
{
lean_object* v___x_1568_; 
v___x_1568_ = lean_nat_to_int(v_a_1567_);
return v___x_1568_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Arith_Cutsat_natToInt_spec__0_spec__0(lean_object* v_00_u03b2_1569_, lean_object* v_x_1570_, size_t v_x_1571_, lean_object* v_x_1572_){
_start:
{
uint8_t v___x_1573_; 
v___x_1573_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Arith_Cutsat_natToInt_spec__0_spec__0___redArg(v_x_1570_, v_x_1571_, v_x_1572_);
return v___x_1573_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Arith_Cutsat_natToInt_spec__0_spec__0___boxed(lean_object* v_00_u03b2_1574_, lean_object* v_x_1575_, lean_object* v_x_1576_, lean_object* v_x_1577_){
_start:
{
size_t v_x_30590__boxed_1578_; uint8_t v_res_1579_; lean_object* v_r_1580_; 
v_x_30590__boxed_1578_ = lean_unbox_usize(v_x_1576_);
lean_dec(v_x_1576_);
v_res_1579_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Arith_Cutsat_natToInt_spec__0_spec__0(v_00_u03b2_1574_, v_x_1575_, v_x_30590__boxed_1578_, v_x_1577_);
lean_dec_ref(v_x_1577_);
lean_dec_ref(v_x_1575_);
v_r_1580_ = lean_box(v_res_1579_);
return v_r_1580_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Arith_Cutsat_natToInt_spec__0_spec__0_spec__1(lean_object* v_00_u03b2_1581_, lean_object* v_keys_1582_, lean_object* v_vals_1583_, lean_object* v_heq_1584_, lean_object* v_i_1585_, lean_object* v_k_1586_){
_start:
{
uint8_t v___x_1587_; 
v___x_1587_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Arith_Cutsat_natToInt_spec__0_spec__0_spec__1___redArg(v_keys_1582_, v_i_1585_, v_k_1586_);
return v___x_1587_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Arith_Cutsat_natToInt_spec__0_spec__0_spec__1___boxed(lean_object* v_00_u03b2_1588_, lean_object* v_keys_1589_, lean_object* v_vals_1590_, lean_object* v_heq_1591_, lean_object* v_i_1592_, lean_object* v_k_1593_){
_start:
{
uint8_t v_res_1594_; lean_object* v_r_1595_; 
v_res_1594_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Arith_Cutsat_natToInt_spec__0_spec__0_spec__1(v_00_u03b2_1588_, v_keys_1589_, v_vals_1590_, v_heq_1591_, v_i_1592_, v_k_1593_);
lean_dec_ref(v_k_1593_);
lean_dec_ref(v_vals_1590_);
lean_dec_ref(v_keys_1589_);
v_r_1595_ = lean_box(v_res_1594_);
return v_r_1595_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___at___00Lean_Meta_Grind_Arith_Cutsat_natToIntExpr_spec__0(lean_object* v_e_1596_, lean_object* v___y_1597_, lean_object* v___y_1598_, lean_object* v___y_1599_, lean_object* v___y_1600_){
_start:
{
lean_object* v_e_1603_; lean_object* v___x_1607_; 
lean_inc_ref(v_e_1596_);
v___x_1607_ = l_Lean_Meta_instantiateMVarsIfMVarApp___redArg(v_e_1596_, v___y_1598_);
if (lean_obj_tag(v___x_1607_) == 0)
{
lean_object* v_a_1608_; lean_object* v___x_1609_; uint8_t v___x_1610_; 
v_a_1608_ = lean_ctor_get(v___x_1607_, 0);
lean_inc(v_a_1608_);
lean_dec_ref_known(v___x_1607_, 1);
v___x_1609_ = l_Lean_Expr_cleanupAnnotations(v_a_1608_);
lean_dec(v_a_1608_);
v___x_1610_ = l_Lean_Expr_isApp(v___x_1609_);
if (v___x_1610_ == 0)
{
lean_dec_ref(v___x_1609_);
v_e_1603_ = v_e_1596_;
goto v___jp_1602_;
}
else
{
lean_object* v___x_1611_; uint8_t v___x_1612_; 
v___x_1611_ = l_Lean_Expr_appFnCleanup___redArg(v___x_1609_);
v___x_1612_ = l_Lean_Expr_isApp(v___x_1611_);
if (v___x_1612_ == 0)
{
lean_dec_ref(v___x_1611_);
lean_dec_ref(v___x_1609_);
v_e_1603_ = v_e_1596_;
goto v___jp_1602_;
}
else
{
lean_object* v___x_1613_; uint8_t v___x_1614_; 
v___x_1613_ = l_Lean_Expr_appFnCleanup___redArg(v___x_1611_);
v___x_1614_ = l_Lean_Expr_isApp(v___x_1613_);
if (v___x_1614_ == 0)
{
lean_dec_ref(v___x_1613_);
lean_dec_ref(v___x_1611_);
lean_dec_ref(v___x_1609_);
v_e_1603_ = v_e_1596_;
goto v___jp_1602_;
}
else
{
lean_object* v___x_1615_; lean_object* v___x_1616_; uint8_t v___x_1617_; 
v___x_1615_ = l_Lean_Expr_appFnCleanup___redArg(v___x_1613_);
v___x_1616_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__2));
v___x_1617_ = l_Lean_Expr_isConstOf(v___x_1615_, v___x_1616_);
if (v___x_1617_ == 0)
{
uint8_t v___x_1618_; 
v___x_1618_ = l_Lean_Expr_isApp(v___x_1615_);
if (v___x_1618_ == 0)
{
lean_dec_ref(v___x_1615_);
lean_dec_ref(v___x_1613_);
lean_dec_ref(v___x_1611_);
lean_dec_ref(v___x_1609_);
v_e_1603_ = v_e_1596_;
goto v___jp_1602_;
}
else
{
lean_object* v___x_1619_; uint8_t v___x_1620_; 
v___x_1619_ = l_Lean_Expr_appFnCleanup___redArg(v___x_1615_);
lean_dec_ref(v___x_1615_);
v___x_1620_ = l_Lean_Expr_isApp(v___x_1619_);
if (v___x_1620_ == 0)
{
lean_dec_ref(v___x_1619_);
lean_dec_ref(v___x_1613_);
lean_dec_ref(v___x_1611_);
lean_dec_ref(v___x_1609_);
v_e_1603_ = v_e_1596_;
goto v___jp_1602_;
}
else
{
lean_object* v___x_1621_; uint8_t v___x_1622_; 
v___x_1621_ = l_Lean_Expr_appFnCleanup___redArg(v___x_1619_);
lean_dec_ref(v___x_1619_);
v___x_1622_ = l_Lean_Expr_isApp(v___x_1621_);
if (v___x_1622_ == 0)
{
lean_dec_ref(v___x_1621_);
lean_dec_ref(v___x_1613_);
lean_dec_ref(v___x_1611_);
lean_dec_ref(v___x_1609_);
v_e_1603_ = v_e_1596_;
goto v___jp_1602_;
}
else
{
lean_object* v_arg_1623_; lean_object* v_arg_1624_; lean_object* v_arg_1625_; lean_object* v___x_1626_; lean_object* v___x_1627_; uint8_t v___x_1628_; 
v_arg_1623_ = lean_ctor_get(v___x_1609_, 1);
lean_inc_ref(v_arg_1623_);
lean_dec_ref(v___x_1609_);
v_arg_1624_ = lean_ctor_get(v___x_1611_, 1);
lean_inc_ref(v_arg_1624_);
lean_dec_ref(v___x_1611_);
v_arg_1625_ = lean_ctor_get(v___x_1613_, 1);
lean_inc_ref(v_arg_1625_);
lean_dec_ref(v___x_1613_);
v___x_1626_ = l_Lean_Expr_appFnCleanup___redArg(v___x_1621_);
lean_dec_ref(v___x_1621_);
v___x_1627_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__5));
v___x_1628_ = l_Lean_Expr_isConstOf(v___x_1626_, v___x_1627_);
if (v___x_1628_ == 0)
{
lean_object* v___x_1629_; uint8_t v___x_1630_; 
v___x_1629_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__8));
v___x_1630_ = l_Lean_Expr_isConstOf(v___x_1626_, v___x_1629_);
if (v___x_1630_ == 0)
{
lean_object* v___x_1631_; uint8_t v___x_1632_; 
v___x_1631_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__11));
v___x_1632_ = l_Lean_Expr_isConstOf(v___x_1626_, v___x_1631_);
if (v___x_1632_ == 0)
{
lean_object* v___x_1633_; uint8_t v___x_1634_; 
v___x_1633_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__14));
v___x_1634_ = l_Lean_Expr_isConstOf(v___x_1626_, v___x_1633_);
if (v___x_1634_ == 0)
{
lean_object* v___x_1635_; uint8_t v___x_1636_; 
v___x_1635_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__17));
v___x_1636_ = l_Lean_Expr_isConstOf(v___x_1626_, v___x_1635_);
lean_dec_ref(v___x_1626_);
if (v___x_1636_ == 0)
{
lean_dec_ref(v_arg_1625_);
lean_dec_ref(v_arg_1624_);
lean_dec_ref(v_arg_1623_);
v_e_1603_ = v_e_1596_;
goto v___jp_1602_;
}
else
{
lean_object* v___x_1637_; 
v___x_1637_ = l_Lean_Meta_Structural_isInstHAddNat___redArg(v_arg_1625_, v___y_1598_);
if (lean_obj_tag(v___x_1637_) == 0)
{
lean_object* v_a_1638_; uint8_t v___x_1639_; 
v_a_1638_ = lean_ctor_get(v___x_1637_, 0);
lean_inc(v_a_1638_);
lean_dec_ref_known(v___x_1637_, 1);
v___x_1639_ = lean_unbox(v_a_1638_);
lean_dec(v_a_1638_);
if (v___x_1639_ == 0)
{
lean_dec_ref(v_arg_1624_);
lean_dec_ref(v_arg_1623_);
v_e_1603_ = v_e_1596_;
goto v___jp_1602_;
}
else
{
lean_object* v___x_1640_; 
lean_dec_ref(v_e_1596_);
lean_inc_ref(v_arg_1624_);
v___x_1640_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___at___00Lean_Meta_Grind_Arith_Cutsat_natToIntExpr_spec__0(v_arg_1624_, v___y_1597_, v___y_1598_, v___y_1599_, v___y_1600_);
if (lean_obj_tag(v___x_1640_) == 0)
{
lean_object* v_a_1641_; lean_object* v_fst_1642_; lean_object* v_snd_1643_; lean_object* v___x_1644_; 
v_a_1641_ = lean_ctor_get(v___x_1640_, 0);
lean_inc(v_a_1641_);
lean_dec_ref_known(v___x_1640_, 1);
v_fst_1642_ = lean_ctor_get(v_a_1641_, 0);
lean_inc(v_fst_1642_);
v_snd_1643_ = lean_ctor_get(v_a_1641_, 1);
lean_inc(v_snd_1643_);
lean_dec(v_a_1641_);
lean_inc_ref(v_arg_1623_);
v___x_1644_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___at___00Lean_Meta_Grind_Arith_Cutsat_natToIntExpr_spec__0(v_arg_1623_, v___y_1597_, v___y_1598_, v___y_1599_, v___y_1600_);
if (lean_obj_tag(v___x_1644_) == 0)
{
lean_object* v_a_1645_; lean_object* v___x_1647_; uint8_t v_isShared_1648_; uint8_t v_isSharedCheck_1664_; 
v_a_1645_ = lean_ctor_get(v___x_1644_, 0);
v_isSharedCheck_1664_ = !lean_is_exclusive(v___x_1644_);
if (v_isSharedCheck_1664_ == 0)
{
v___x_1647_ = v___x_1644_;
v_isShared_1648_ = v_isSharedCheck_1664_;
goto v_resetjp_1646_;
}
else
{
lean_inc(v_a_1645_);
lean_dec(v___x_1644_);
v___x_1647_ = lean_box(0);
v_isShared_1648_ = v_isSharedCheck_1664_;
goto v_resetjp_1646_;
}
v_resetjp_1646_:
{
lean_object* v_fst_1649_; lean_object* v_snd_1650_; lean_object* v___x_1652_; uint8_t v_isShared_1653_; uint8_t v_isSharedCheck_1663_; 
v_fst_1649_ = lean_ctor_get(v_a_1645_, 0);
v_snd_1650_ = lean_ctor_get(v_a_1645_, 1);
v_isSharedCheck_1663_ = !lean_is_exclusive(v_a_1645_);
if (v_isSharedCheck_1663_ == 0)
{
v___x_1652_ = v_a_1645_;
v_isShared_1653_ = v_isSharedCheck_1663_;
goto v_resetjp_1651_;
}
else
{
lean_inc(v_snd_1650_);
lean_inc(v_fst_1649_);
lean_dec(v_a_1645_);
v___x_1652_ = lean_box(0);
v_isShared_1653_ = v_isSharedCheck_1663_;
goto v_resetjp_1651_;
}
v_resetjp_1651_:
{
lean_object* v___x_1654_; lean_object* v_h_1655_; lean_object* v___x_1656_; lean_object* v___x_1658_; 
v___x_1654_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__1___closed__2, &l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__1___closed__2_once, _init_l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__1___closed__2);
lean_inc(v_fst_1649_);
lean_inc(v_fst_1642_);
v_h_1655_ = l_Lean_mkApp6(v___x_1654_, v_arg_1624_, v_arg_1623_, v_fst_1642_, v_fst_1649_, v_snd_1643_, v_snd_1650_);
v___x_1656_ = l_Lean_mkIntAdd(v_fst_1642_, v_fst_1649_);
if (v_isShared_1653_ == 0)
{
lean_ctor_set(v___x_1652_, 1, v_h_1655_);
lean_ctor_set(v___x_1652_, 0, v___x_1656_);
v___x_1658_ = v___x_1652_;
goto v_reusejp_1657_;
}
else
{
lean_object* v_reuseFailAlloc_1662_; 
v_reuseFailAlloc_1662_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1662_, 0, v___x_1656_);
lean_ctor_set(v_reuseFailAlloc_1662_, 1, v_h_1655_);
v___x_1658_ = v_reuseFailAlloc_1662_;
goto v_reusejp_1657_;
}
v_reusejp_1657_:
{
lean_object* v___x_1660_; 
if (v_isShared_1648_ == 0)
{
lean_ctor_set(v___x_1647_, 0, v___x_1658_);
v___x_1660_ = v___x_1647_;
goto v_reusejp_1659_;
}
else
{
lean_object* v_reuseFailAlloc_1661_; 
v_reuseFailAlloc_1661_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1661_, 0, v___x_1658_);
v___x_1660_ = v_reuseFailAlloc_1661_;
goto v_reusejp_1659_;
}
v_reusejp_1659_:
{
return v___x_1660_;
}
}
}
}
}
else
{
lean_dec(v_snd_1643_);
lean_dec(v_fst_1642_);
lean_dec_ref(v_arg_1624_);
lean_dec_ref(v_arg_1623_);
return v___x_1644_;
}
}
else
{
lean_dec_ref(v_arg_1624_);
lean_dec_ref(v_arg_1623_);
return v___x_1640_;
}
}
}
else
{
lean_object* v_a_1665_; lean_object* v___x_1667_; uint8_t v_isShared_1668_; uint8_t v_isSharedCheck_1672_; 
lean_dec_ref(v_arg_1624_);
lean_dec_ref(v_arg_1623_);
lean_dec_ref(v_e_1596_);
v_a_1665_ = lean_ctor_get(v___x_1637_, 0);
v_isSharedCheck_1672_ = !lean_is_exclusive(v___x_1637_);
if (v_isSharedCheck_1672_ == 0)
{
v___x_1667_ = v___x_1637_;
v_isShared_1668_ = v_isSharedCheck_1672_;
goto v_resetjp_1666_;
}
else
{
lean_inc(v_a_1665_);
lean_dec(v___x_1637_);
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
lean_object* v___x_1673_; 
lean_dec_ref(v___x_1626_);
v___x_1673_ = l_Lean_Meta_Structural_isInstHMulNat___redArg(v_arg_1625_, v___y_1598_);
if (lean_obj_tag(v___x_1673_) == 0)
{
lean_object* v_a_1674_; uint8_t v___x_1675_; 
v_a_1674_ = lean_ctor_get(v___x_1673_, 0);
lean_inc(v_a_1674_);
lean_dec_ref_known(v___x_1673_, 1);
v___x_1675_ = lean_unbox(v_a_1674_);
lean_dec(v_a_1674_);
if (v___x_1675_ == 0)
{
lean_dec_ref(v_arg_1624_);
lean_dec_ref(v_arg_1623_);
v_e_1603_ = v_e_1596_;
goto v___jp_1602_;
}
else
{
lean_object* v___x_1676_; 
lean_dec_ref(v_e_1596_);
lean_inc_ref(v_arg_1624_);
v___x_1676_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___at___00Lean_Meta_Grind_Arith_Cutsat_natToIntExpr_spec__0(v_arg_1624_, v___y_1597_, v___y_1598_, v___y_1599_, v___y_1600_);
if (lean_obj_tag(v___x_1676_) == 0)
{
lean_object* v_a_1677_; lean_object* v_fst_1678_; lean_object* v_snd_1679_; lean_object* v___x_1680_; 
v_a_1677_ = lean_ctor_get(v___x_1676_, 0);
lean_inc(v_a_1677_);
lean_dec_ref_known(v___x_1676_, 1);
v_fst_1678_ = lean_ctor_get(v_a_1677_, 0);
lean_inc(v_fst_1678_);
v_snd_1679_ = lean_ctor_get(v_a_1677_, 1);
lean_inc(v_snd_1679_);
lean_dec(v_a_1677_);
lean_inc_ref(v_arg_1623_);
v___x_1680_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___at___00Lean_Meta_Grind_Arith_Cutsat_natToIntExpr_spec__0(v_arg_1623_, v___y_1597_, v___y_1598_, v___y_1599_, v___y_1600_);
if (lean_obj_tag(v___x_1680_) == 0)
{
lean_object* v_a_1681_; lean_object* v___x_1683_; uint8_t v_isShared_1684_; uint8_t v_isSharedCheck_1700_; 
v_a_1681_ = lean_ctor_get(v___x_1680_, 0);
v_isSharedCheck_1700_ = !lean_is_exclusive(v___x_1680_);
if (v_isSharedCheck_1700_ == 0)
{
v___x_1683_ = v___x_1680_;
v_isShared_1684_ = v_isSharedCheck_1700_;
goto v_resetjp_1682_;
}
else
{
lean_inc(v_a_1681_);
lean_dec(v___x_1680_);
v___x_1683_ = lean_box(0);
v_isShared_1684_ = v_isSharedCheck_1700_;
goto v_resetjp_1682_;
}
v_resetjp_1682_:
{
lean_object* v_fst_1685_; lean_object* v_snd_1686_; lean_object* v___x_1688_; uint8_t v_isShared_1689_; uint8_t v_isSharedCheck_1699_; 
v_fst_1685_ = lean_ctor_get(v_a_1681_, 0);
v_snd_1686_ = lean_ctor_get(v_a_1681_, 1);
v_isSharedCheck_1699_ = !lean_is_exclusive(v_a_1681_);
if (v_isSharedCheck_1699_ == 0)
{
v___x_1688_ = v_a_1681_;
v_isShared_1689_ = v_isSharedCheck_1699_;
goto v_resetjp_1687_;
}
else
{
lean_inc(v_snd_1686_);
lean_inc(v_fst_1685_);
lean_dec(v_a_1681_);
v___x_1688_ = lean_box(0);
v_isShared_1689_ = v_isSharedCheck_1699_;
goto v_resetjp_1687_;
}
v_resetjp_1687_:
{
lean_object* v___x_1690_; lean_object* v_h_1691_; lean_object* v___x_1692_; lean_object* v___x_1694_; 
v___x_1690_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__4___closed__2, &l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__4___closed__2_once, _init_l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__4___closed__2);
lean_inc(v_fst_1685_);
lean_inc(v_fst_1678_);
v_h_1691_ = l_Lean_mkApp6(v___x_1690_, v_arg_1624_, v_arg_1623_, v_fst_1678_, v_fst_1685_, v_snd_1679_, v_snd_1686_);
v___x_1692_ = l_Lean_mkIntMul(v_fst_1678_, v_fst_1685_);
if (v_isShared_1689_ == 0)
{
lean_ctor_set(v___x_1688_, 1, v_h_1691_);
lean_ctor_set(v___x_1688_, 0, v___x_1692_);
v___x_1694_ = v___x_1688_;
goto v_reusejp_1693_;
}
else
{
lean_object* v_reuseFailAlloc_1698_; 
v_reuseFailAlloc_1698_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1698_, 0, v___x_1692_);
lean_ctor_set(v_reuseFailAlloc_1698_, 1, v_h_1691_);
v___x_1694_ = v_reuseFailAlloc_1698_;
goto v_reusejp_1693_;
}
v_reusejp_1693_:
{
lean_object* v___x_1696_; 
if (v_isShared_1684_ == 0)
{
lean_ctor_set(v___x_1683_, 0, v___x_1694_);
v___x_1696_ = v___x_1683_;
goto v_reusejp_1695_;
}
else
{
lean_object* v_reuseFailAlloc_1697_; 
v_reuseFailAlloc_1697_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1697_, 0, v___x_1694_);
v___x_1696_ = v_reuseFailAlloc_1697_;
goto v_reusejp_1695_;
}
v_reusejp_1695_:
{
return v___x_1696_;
}
}
}
}
}
else
{
lean_dec(v_snd_1679_);
lean_dec(v_fst_1678_);
lean_dec_ref(v_arg_1624_);
lean_dec_ref(v_arg_1623_);
return v___x_1680_;
}
}
else
{
lean_dec_ref(v_arg_1624_);
lean_dec_ref(v_arg_1623_);
return v___x_1676_;
}
}
}
else
{
lean_object* v_a_1701_; lean_object* v___x_1703_; uint8_t v_isShared_1704_; uint8_t v_isSharedCheck_1708_; 
lean_dec_ref(v_arg_1624_);
lean_dec_ref(v_arg_1623_);
lean_dec_ref(v_e_1596_);
v_a_1701_ = lean_ctor_get(v___x_1673_, 0);
v_isSharedCheck_1708_ = !lean_is_exclusive(v___x_1673_);
if (v_isSharedCheck_1708_ == 0)
{
v___x_1703_ = v___x_1673_;
v_isShared_1704_ = v_isSharedCheck_1708_;
goto v_resetjp_1702_;
}
else
{
lean_inc(v_a_1701_);
lean_dec(v___x_1673_);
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
lean_object* v___x_1709_; 
lean_dec_ref(v___x_1626_);
v___x_1709_ = l_Lean_Meta_Structural_isInstHDivNat___redArg(v_arg_1625_, v___y_1598_);
if (lean_obj_tag(v___x_1709_) == 0)
{
lean_object* v_a_1710_; uint8_t v___x_1711_; 
v_a_1710_ = lean_ctor_get(v___x_1709_, 0);
lean_inc(v_a_1710_);
lean_dec_ref_known(v___x_1709_, 1);
v___x_1711_ = lean_unbox(v_a_1710_);
lean_dec(v_a_1710_);
if (v___x_1711_ == 0)
{
lean_dec_ref(v_arg_1624_);
lean_dec_ref(v_arg_1623_);
v_e_1603_ = v_e_1596_;
goto v___jp_1602_;
}
else
{
lean_object* v___x_1712_; 
lean_dec_ref(v_e_1596_);
lean_inc_ref(v_arg_1624_);
v___x_1712_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___at___00Lean_Meta_Grind_Arith_Cutsat_natToIntExpr_spec__0(v_arg_1624_, v___y_1597_, v___y_1598_, v___y_1599_, v___y_1600_);
if (lean_obj_tag(v___x_1712_) == 0)
{
lean_object* v_a_1713_; lean_object* v_fst_1714_; lean_object* v_snd_1715_; lean_object* v___x_1716_; 
v_a_1713_ = lean_ctor_get(v___x_1712_, 0);
lean_inc(v_a_1713_);
lean_dec_ref_known(v___x_1712_, 1);
v_fst_1714_ = lean_ctor_get(v_a_1713_, 0);
lean_inc(v_fst_1714_);
v_snd_1715_ = lean_ctor_get(v_a_1713_, 1);
lean_inc(v_snd_1715_);
lean_dec(v_a_1713_);
lean_inc_ref(v_arg_1623_);
v___x_1716_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___at___00Lean_Meta_Grind_Arith_Cutsat_natToIntExpr_spec__0(v_arg_1623_, v___y_1597_, v___y_1598_, v___y_1599_, v___y_1600_);
if (lean_obj_tag(v___x_1716_) == 0)
{
lean_object* v_a_1717_; lean_object* v___x_1719_; uint8_t v_isShared_1720_; uint8_t v_isSharedCheck_1736_; 
v_a_1717_ = lean_ctor_get(v___x_1716_, 0);
v_isSharedCheck_1736_ = !lean_is_exclusive(v___x_1716_);
if (v_isSharedCheck_1736_ == 0)
{
v___x_1719_ = v___x_1716_;
v_isShared_1720_ = v_isSharedCheck_1736_;
goto v_resetjp_1718_;
}
else
{
lean_inc(v_a_1717_);
lean_dec(v___x_1716_);
v___x_1719_ = lean_box(0);
v_isShared_1720_ = v_isSharedCheck_1736_;
goto v_resetjp_1718_;
}
v_resetjp_1718_:
{
lean_object* v_fst_1721_; lean_object* v_snd_1722_; lean_object* v___x_1724_; uint8_t v_isShared_1725_; uint8_t v_isSharedCheck_1735_; 
v_fst_1721_ = lean_ctor_get(v_a_1717_, 0);
v_snd_1722_ = lean_ctor_get(v_a_1717_, 1);
v_isSharedCheck_1735_ = !lean_is_exclusive(v_a_1717_);
if (v_isSharedCheck_1735_ == 0)
{
v___x_1724_ = v_a_1717_;
v_isShared_1725_ = v_isSharedCheck_1735_;
goto v_resetjp_1723_;
}
else
{
lean_inc(v_snd_1722_);
lean_inc(v_fst_1721_);
lean_dec(v_a_1717_);
v___x_1724_ = lean_box(0);
v_isShared_1725_ = v_isSharedCheck_1735_;
goto v_resetjp_1723_;
}
v_resetjp_1723_:
{
lean_object* v___x_1726_; lean_object* v_h_1727_; lean_object* v___x_1728_; lean_object* v___x_1730_; 
v___x_1726_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__6___closed__2, &l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__6___closed__2_once, _init_l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__6___closed__2);
lean_inc(v_fst_1721_);
lean_inc(v_fst_1714_);
v_h_1727_ = l_Lean_mkApp6(v___x_1726_, v_arg_1624_, v_arg_1623_, v_fst_1714_, v_fst_1721_, v_snd_1715_, v_snd_1722_);
v___x_1728_ = l_Lean_mkIntDiv(v_fst_1714_, v_fst_1721_);
if (v_isShared_1725_ == 0)
{
lean_ctor_set(v___x_1724_, 1, v_h_1727_);
lean_ctor_set(v___x_1724_, 0, v___x_1728_);
v___x_1730_ = v___x_1724_;
goto v_reusejp_1729_;
}
else
{
lean_object* v_reuseFailAlloc_1734_; 
v_reuseFailAlloc_1734_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1734_, 0, v___x_1728_);
lean_ctor_set(v_reuseFailAlloc_1734_, 1, v_h_1727_);
v___x_1730_ = v_reuseFailAlloc_1734_;
goto v_reusejp_1729_;
}
v_reusejp_1729_:
{
lean_object* v___x_1732_; 
if (v_isShared_1720_ == 0)
{
lean_ctor_set(v___x_1719_, 0, v___x_1730_);
v___x_1732_ = v___x_1719_;
goto v_reusejp_1731_;
}
else
{
lean_object* v_reuseFailAlloc_1733_; 
v_reuseFailAlloc_1733_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1733_, 0, v___x_1730_);
v___x_1732_ = v_reuseFailAlloc_1733_;
goto v_reusejp_1731_;
}
v_reusejp_1731_:
{
return v___x_1732_;
}
}
}
}
}
else
{
lean_dec(v_snd_1715_);
lean_dec(v_fst_1714_);
lean_dec_ref(v_arg_1624_);
lean_dec_ref(v_arg_1623_);
return v___x_1716_;
}
}
else
{
lean_dec_ref(v_arg_1624_);
lean_dec_ref(v_arg_1623_);
return v___x_1712_;
}
}
}
else
{
lean_object* v_a_1737_; lean_object* v___x_1739_; uint8_t v_isShared_1740_; uint8_t v_isSharedCheck_1744_; 
lean_dec_ref(v_arg_1624_);
lean_dec_ref(v_arg_1623_);
lean_dec_ref(v_e_1596_);
v_a_1737_ = lean_ctor_get(v___x_1709_, 0);
v_isSharedCheck_1744_ = !lean_is_exclusive(v___x_1709_);
if (v_isSharedCheck_1744_ == 0)
{
v___x_1739_ = v___x_1709_;
v_isShared_1740_ = v_isSharedCheck_1744_;
goto v_resetjp_1738_;
}
else
{
lean_inc(v_a_1737_);
lean_dec(v___x_1709_);
v___x_1739_ = lean_box(0);
v_isShared_1740_ = v_isSharedCheck_1744_;
goto v_resetjp_1738_;
}
v_resetjp_1738_:
{
lean_object* v___x_1742_; 
if (v_isShared_1740_ == 0)
{
v___x_1742_ = v___x_1739_;
goto v_reusejp_1741_;
}
else
{
lean_object* v_reuseFailAlloc_1743_; 
v_reuseFailAlloc_1743_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1743_, 0, v_a_1737_);
v___x_1742_ = v_reuseFailAlloc_1743_;
goto v_reusejp_1741_;
}
v_reusejp_1741_:
{
return v___x_1742_;
}
}
}
}
}
else
{
lean_object* v___x_1745_; 
lean_dec_ref(v___x_1626_);
v___x_1745_ = l_Lean_Meta_Structural_isInstHModNat___redArg(v_arg_1625_, v___y_1598_);
if (lean_obj_tag(v___x_1745_) == 0)
{
lean_object* v_a_1746_; uint8_t v___x_1747_; 
v_a_1746_ = lean_ctor_get(v___x_1745_, 0);
lean_inc(v_a_1746_);
lean_dec_ref_known(v___x_1745_, 1);
v___x_1747_ = lean_unbox(v_a_1746_);
lean_dec(v_a_1746_);
if (v___x_1747_ == 0)
{
lean_dec_ref(v_arg_1624_);
lean_dec_ref(v_arg_1623_);
v_e_1603_ = v_e_1596_;
goto v___jp_1602_;
}
else
{
lean_object* v___x_1748_; 
lean_dec_ref(v_e_1596_);
lean_inc_ref(v_arg_1624_);
v___x_1748_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___at___00Lean_Meta_Grind_Arith_Cutsat_natToIntExpr_spec__0(v_arg_1624_, v___y_1597_, v___y_1598_, v___y_1599_, v___y_1600_);
if (lean_obj_tag(v___x_1748_) == 0)
{
lean_object* v_a_1749_; lean_object* v_fst_1750_; lean_object* v_snd_1751_; lean_object* v___x_1752_; 
v_a_1749_ = lean_ctor_get(v___x_1748_, 0);
lean_inc(v_a_1749_);
lean_dec_ref_known(v___x_1748_, 1);
v_fst_1750_ = lean_ctor_get(v_a_1749_, 0);
lean_inc(v_fst_1750_);
v_snd_1751_ = lean_ctor_get(v_a_1749_, 1);
lean_inc(v_snd_1751_);
lean_dec(v_a_1749_);
lean_inc_ref(v_arg_1623_);
v___x_1752_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___at___00Lean_Meta_Grind_Arith_Cutsat_natToIntExpr_spec__0(v_arg_1623_, v___y_1597_, v___y_1598_, v___y_1599_, v___y_1600_);
if (lean_obj_tag(v___x_1752_) == 0)
{
lean_object* v_a_1753_; lean_object* v___x_1755_; uint8_t v_isShared_1756_; uint8_t v_isSharedCheck_1772_; 
v_a_1753_ = lean_ctor_get(v___x_1752_, 0);
v_isSharedCheck_1772_ = !lean_is_exclusive(v___x_1752_);
if (v_isSharedCheck_1772_ == 0)
{
v___x_1755_ = v___x_1752_;
v_isShared_1756_ = v_isSharedCheck_1772_;
goto v_resetjp_1754_;
}
else
{
lean_inc(v_a_1753_);
lean_dec(v___x_1752_);
v___x_1755_ = lean_box(0);
v_isShared_1756_ = v_isSharedCheck_1772_;
goto v_resetjp_1754_;
}
v_resetjp_1754_:
{
lean_object* v_fst_1757_; lean_object* v_snd_1758_; lean_object* v___x_1760_; uint8_t v_isShared_1761_; uint8_t v_isSharedCheck_1771_; 
v_fst_1757_ = lean_ctor_get(v_a_1753_, 0);
v_snd_1758_ = lean_ctor_get(v_a_1753_, 1);
v_isSharedCheck_1771_ = !lean_is_exclusive(v_a_1753_);
if (v_isSharedCheck_1771_ == 0)
{
v___x_1760_ = v_a_1753_;
v_isShared_1761_ = v_isSharedCheck_1771_;
goto v_resetjp_1759_;
}
else
{
lean_inc(v_snd_1758_);
lean_inc(v_fst_1757_);
lean_dec(v_a_1753_);
v___x_1760_ = lean_box(0);
v_isShared_1761_ = v_isSharedCheck_1771_;
goto v_resetjp_1759_;
}
v_resetjp_1759_:
{
lean_object* v___x_1762_; lean_object* v_h_1763_; lean_object* v___x_1764_; lean_object* v___x_1766_; 
v___x_1762_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__11___closed__2, &l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__11___closed__2_once, _init_l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__11___closed__2);
lean_inc(v_fst_1757_);
lean_inc(v_fst_1750_);
v_h_1763_ = l_Lean_mkApp6(v___x_1762_, v_arg_1624_, v_arg_1623_, v_fst_1750_, v_fst_1757_, v_snd_1751_, v_snd_1758_);
v___x_1764_ = l_Lean_mkIntMod(v_fst_1750_, v_fst_1757_);
if (v_isShared_1761_ == 0)
{
lean_ctor_set(v___x_1760_, 1, v_h_1763_);
lean_ctor_set(v___x_1760_, 0, v___x_1764_);
v___x_1766_ = v___x_1760_;
goto v_reusejp_1765_;
}
else
{
lean_object* v_reuseFailAlloc_1770_; 
v_reuseFailAlloc_1770_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1770_, 0, v___x_1764_);
lean_ctor_set(v_reuseFailAlloc_1770_, 1, v_h_1763_);
v___x_1766_ = v_reuseFailAlloc_1770_;
goto v_reusejp_1765_;
}
v_reusejp_1765_:
{
lean_object* v___x_1768_; 
if (v_isShared_1756_ == 0)
{
lean_ctor_set(v___x_1755_, 0, v___x_1766_);
v___x_1768_ = v___x_1755_;
goto v_reusejp_1767_;
}
else
{
lean_object* v_reuseFailAlloc_1769_; 
v_reuseFailAlloc_1769_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1769_, 0, v___x_1766_);
v___x_1768_ = v_reuseFailAlloc_1769_;
goto v_reusejp_1767_;
}
v_reusejp_1767_:
{
return v___x_1768_;
}
}
}
}
}
else
{
lean_dec(v_snd_1751_);
lean_dec(v_fst_1750_);
lean_dec_ref(v_arg_1624_);
lean_dec_ref(v_arg_1623_);
return v___x_1752_;
}
}
else
{
lean_dec_ref(v_arg_1624_);
lean_dec_ref(v_arg_1623_);
return v___x_1748_;
}
}
}
else
{
lean_object* v_a_1773_; lean_object* v___x_1775_; uint8_t v_isShared_1776_; uint8_t v_isSharedCheck_1780_; 
lean_dec_ref(v_arg_1624_);
lean_dec_ref(v_arg_1623_);
lean_dec_ref(v_e_1596_);
v_a_1773_ = lean_ctor_get(v___x_1745_, 0);
v_isSharedCheck_1780_ = !lean_is_exclusive(v___x_1745_);
if (v_isSharedCheck_1780_ == 0)
{
v___x_1775_ = v___x_1745_;
v_isShared_1776_ = v_isSharedCheck_1780_;
goto v_resetjp_1774_;
}
else
{
lean_inc(v_a_1773_);
lean_dec(v___x_1745_);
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
}
else
{
lean_object* v___x_1781_; 
lean_dec_ref(v___x_1626_);
v___x_1781_ = l_Lean_Meta_Structural_isInstHPowNat___redArg(v_arg_1625_, v___y_1598_);
if (lean_obj_tag(v___x_1781_) == 0)
{
lean_object* v_a_1782_; uint8_t v___x_1783_; 
v_a_1782_ = lean_ctor_get(v___x_1781_, 0);
lean_inc(v_a_1782_);
lean_dec_ref_known(v___x_1781_, 1);
v___x_1783_ = lean_unbox(v_a_1782_);
lean_dec(v_a_1782_);
if (v___x_1783_ == 0)
{
lean_dec_ref(v_arg_1624_);
lean_dec_ref(v_arg_1623_);
v_e_1603_ = v_e_1596_;
goto v___jp_1602_;
}
else
{
lean_object* v___x_1784_; 
lean_dec_ref(v_e_1596_);
lean_inc_ref(v_arg_1624_);
v___x_1784_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___at___00Lean_Meta_Grind_Arith_Cutsat_natToIntExpr_spec__0(v_arg_1624_, v___y_1597_, v___y_1598_, v___y_1599_, v___y_1600_);
if (lean_obj_tag(v___x_1784_) == 0)
{
lean_object* v_a_1785_; lean_object* v___x_1787_; uint8_t v_isShared_1788_; uint8_t v_isSharedCheck_1804_; 
v_a_1785_ = lean_ctor_get(v___x_1784_, 0);
v_isSharedCheck_1804_ = !lean_is_exclusive(v___x_1784_);
if (v_isSharedCheck_1804_ == 0)
{
v___x_1787_ = v___x_1784_;
v_isShared_1788_ = v_isSharedCheck_1804_;
goto v_resetjp_1786_;
}
else
{
lean_inc(v_a_1785_);
lean_dec(v___x_1784_);
v___x_1787_ = lean_box(0);
v_isShared_1788_ = v_isSharedCheck_1804_;
goto v_resetjp_1786_;
}
v_resetjp_1786_:
{
lean_object* v_fst_1789_; lean_object* v_snd_1790_; lean_object* v___x_1792_; uint8_t v_isShared_1793_; uint8_t v_isSharedCheck_1803_; 
v_fst_1789_ = lean_ctor_get(v_a_1785_, 0);
v_snd_1790_ = lean_ctor_get(v_a_1785_, 1);
v_isSharedCheck_1803_ = !lean_is_exclusive(v_a_1785_);
if (v_isSharedCheck_1803_ == 0)
{
v___x_1792_ = v_a_1785_;
v_isShared_1793_ = v_isSharedCheck_1803_;
goto v_resetjp_1791_;
}
else
{
lean_inc(v_snd_1790_);
lean_inc(v_fst_1789_);
lean_dec(v_a_1785_);
v___x_1792_ = lean_box(0);
v_isShared_1793_ = v_isSharedCheck_1803_;
goto v_resetjp_1791_;
}
v_resetjp_1791_:
{
lean_object* v___x_1794_; lean_object* v_h_1795_; lean_object* v___x_1796_; lean_object* v___x_1798_; 
v___x_1794_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__13___closed__2, &l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__13___closed__2_once, _init_l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__13___closed__2);
lean_inc(v_fst_1789_);
lean_inc_ref(v_arg_1623_);
v_h_1795_ = l_Lean_mkApp4(v___x_1794_, v_arg_1624_, v_arg_1623_, v_fst_1789_, v_snd_1790_);
v___x_1796_ = l_Lean_mkIntPowNat(v_fst_1789_, v_arg_1623_);
if (v_isShared_1793_ == 0)
{
lean_ctor_set(v___x_1792_, 1, v_h_1795_);
lean_ctor_set(v___x_1792_, 0, v___x_1796_);
v___x_1798_ = v___x_1792_;
goto v_reusejp_1797_;
}
else
{
lean_object* v_reuseFailAlloc_1802_; 
v_reuseFailAlloc_1802_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1802_, 0, v___x_1796_);
lean_ctor_set(v_reuseFailAlloc_1802_, 1, v_h_1795_);
v___x_1798_ = v_reuseFailAlloc_1802_;
goto v_reusejp_1797_;
}
v_reusejp_1797_:
{
lean_object* v___x_1800_; 
if (v_isShared_1788_ == 0)
{
lean_ctor_set(v___x_1787_, 0, v___x_1798_);
v___x_1800_ = v___x_1787_;
goto v_reusejp_1799_;
}
else
{
lean_object* v_reuseFailAlloc_1801_; 
v_reuseFailAlloc_1801_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1801_, 0, v___x_1798_);
v___x_1800_ = v_reuseFailAlloc_1801_;
goto v_reusejp_1799_;
}
v_reusejp_1799_:
{
return v___x_1800_;
}
}
}
}
}
else
{
lean_dec_ref(v_arg_1624_);
lean_dec_ref(v_arg_1623_);
return v___x_1784_;
}
}
}
else
{
lean_object* v_a_1805_; lean_object* v___x_1807_; uint8_t v_isShared_1808_; uint8_t v_isSharedCheck_1812_; 
lean_dec_ref(v_arg_1624_);
lean_dec_ref(v_arg_1623_);
lean_dec_ref(v_e_1596_);
v_a_1805_ = lean_ctor_get(v___x_1781_, 0);
v_isSharedCheck_1812_ = !lean_is_exclusive(v___x_1781_);
if (v_isSharedCheck_1812_ == 0)
{
v___x_1807_ = v___x_1781_;
v_isShared_1808_ = v_isSharedCheck_1812_;
goto v_resetjp_1806_;
}
else
{
lean_inc(v_a_1805_);
lean_dec(v___x_1781_);
v___x_1807_ = lean_box(0);
v_isShared_1808_ = v_isSharedCheck_1812_;
goto v_resetjp_1806_;
}
v_resetjp_1806_:
{
lean_object* v___x_1810_; 
if (v_isShared_1808_ == 0)
{
v___x_1810_ = v___x_1807_;
goto v_reusejp_1809_;
}
else
{
lean_object* v_reuseFailAlloc_1811_; 
v_reuseFailAlloc_1811_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1811_, 0, v_a_1805_);
v___x_1810_ = v_reuseFailAlloc_1811_;
goto v_reusejp_1809_;
}
v_reusejp_1809_:
{
return v___x_1810_;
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
lean_object* v___x_1813_; 
lean_dec_ref(v___x_1615_);
lean_dec_ref(v___x_1613_);
lean_dec_ref(v___x_1611_);
lean_dec_ref(v___x_1609_);
v___x_1813_ = l_Lean_Meta_getNatValue_x3f(v_e_1596_, v___y_1597_, v___y_1598_, v___y_1599_, v___y_1600_);
if (lean_obj_tag(v___x_1813_) == 0)
{
lean_object* v_a_1814_; lean_object* v___x_1816_; uint8_t v_isShared_1817_; uint8_t v_isSharedCheck_1827_; 
v_a_1814_ = lean_ctor_get(v___x_1813_, 0);
v_isSharedCheck_1827_ = !lean_is_exclusive(v___x_1813_);
if (v_isSharedCheck_1827_ == 0)
{
v___x_1816_ = v___x_1813_;
v_isShared_1817_ = v_isSharedCheck_1827_;
goto v_resetjp_1815_;
}
else
{
lean_inc(v_a_1814_);
lean_dec(v___x_1813_);
v___x_1816_ = lean_box(0);
v_isShared_1817_ = v_isSharedCheck_1827_;
goto v_resetjp_1815_;
}
v_resetjp_1815_:
{
if (lean_obj_tag(v_a_1814_) == 1)
{
lean_object* v_val_1818_; lean_object* v___x_1819_; lean_object* v_h_1820_; lean_object* v___x_1821_; lean_object* v___x_1822_; lean_object* v___x_1823_; lean_object* v___x_1825_; 
v_val_1818_ = lean_ctor_get(v_a_1814_, 0);
lean_inc(v_val_1818_);
lean_dec_ref_known(v_a_1814_, 1);
v___x_1819_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__0___closed__4, &l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__0___closed__4_once, _init_l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__0___closed__4);
v_h_1820_ = l_Lean_Expr_app___override(v___x_1819_, v_e_1596_);
v___x_1821_ = lean_nat_to_int(v_val_1818_);
v___x_1822_ = l_Lean_mkIntLit(v___x_1821_);
lean_dec(v___x_1821_);
v___x_1823_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1823_, 0, v___x_1822_);
lean_ctor_set(v___x_1823_, 1, v_h_1820_);
if (v_isShared_1817_ == 0)
{
lean_ctor_set(v___x_1816_, 0, v___x_1823_);
v___x_1825_ = v___x_1816_;
goto v_reusejp_1824_;
}
else
{
lean_object* v_reuseFailAlloc_1826_; 
v_reuseFailAlloc_1826_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1826_, 0, v___x_1823_);
v___x_1825_ = v_reuseFailAlloc_1826_;
goto v_reusejp_1824_;
}
v_reusejp_1824_:
{
return v___x_1825_;
}
}
else
{
lean_del_object(v___x_1816_);
lean_dec(v_a_1814_);
v_e_1603_ = v_e_1596_;
goto v___jp_1602_;
}
}
}
else
{
lean_object* v_a_1828_; lean_object* v___x_1830_; uint8_t v_isShared_1831_; uint8_t v_isSharedCheck_1835_; 
lean_dec_ref(v_e_1596_);
v_a_1828_ = lean_ctor_get(v___x_1813_, 0);
v_isSharedCheck_1835_ = !lean_is_exclusive(v___x_1813_);
if (v_isSharedCheck_1835_ == 0)
{
v___x_1830_ = v___x_1813_;
v_isShared_1831_ = v_isSharedCheck_1835_;
goto v_resetjp_1829_;
}
else
{
lean_inc(v_a_1828_);
lean_dec(v___x_1813_);
v___x_1830_ = lean_box(0);
v_isShared_1831_ = v_isSharedCheck_1835_;
goto v_resetjp_1829_;
}
v_resetjp_1829_:
{
lean_object* v___x_1833_; 
if (v_isShared_1831_ == 0)
{
v___x_1833_ = v___x_1830_;
goto v_reusejp_1832_;
}
else
{
lean_object* v_reuseFailAlloc_1834_; 
v_reuseFailAlloc_1834_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1834_, 0, v_a_1828_);
v___x_1833_ = v_reuseFailAlloc_1834_;
goto v_reusejp_1832_;
}
v_reusejp_1832_:
{
return v___x_1833_;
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
lean_object* v_a_1836_; lean_object* v___x_1838_; uint8_t v_isShared_1839_; uint8_t v_isSharedCheck_1843_; 
lean_dec_ref(v_e_1596_);
v_a_1836_ = lean_ctor_get(v___x_1607_, 0);
v_isSharedCheck_1843_ = !lean_is_exclusive(v___x_1607_);
if (v_isSharedCheck_1843_ == 0)
{
v___x_1838_ = v___x_1607_;
v_isShared_1839_ = v_isSharedCheck_1843_;
goto v_resetjp_1837_;
}
else
{
lean_inc(v_a_1836_);
lean_dec(v___x_1607_);
v___x_1838_ = lean_box(0);
v_isShared_1839_ = v_isSharedCheck_1843_;
goto v_resetjp_1837_;
}
v_resetjp_1837_:
{
lean_object* v___x_1841_; 
if (v_isShared_1839_ == 0)
{
v___x_1841_ = v___x_1838_;
goto v_reusejp_1840_;
}
else
{
lean_object* v_reuseFailAlloc_1842_; 
v_reuseFailAlloc_1842_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1842_, 0, v_a_1836_);
v___x_1841_ = v_reuseFailAlloc_1842_;
goto v_reusejp_1840_;
}
v_reusejp_1840_:
{
return v___x_1841_;
}
}
}
v___jp_1602_:
{
lean_object* v___x_1604_; lean_object* v___x_1605_; lean_object* v___x_1606_; 
v___x_1604_ = l_Lean_mkIntNatCast(v_e_1603_);
v___x_1605_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natCastRefl(v___x_1604_);
v___x_1606_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1606_, 0, v___x_1605_);
return v___x_1606_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___at___00Lean_Meta_Grind_Arith_Cutsat_natToIntExpr_spec__0___boxed(lean_object* v_e_1844_, lean_object* v___y_1845_, lean_object* v___y_1846_, lean_object* v___y_1847_, lean_object* v___y_1848_, lean_object* v___y_1849_){
_start:
{
lean_object* v_res_1850_; 
v_res_1850_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___at___00Lean_Meta_Grind_Arith_Cutsat_natToIntExpr_spec__0(v_e_1844_, v___y_1845_, v___y_1846_, v___y_1847_, v___y_1848_);
lean_dec(v___y_1848_);
lean_dec_ref(v___y_1847_);
lean_dec(v___y_1846_);
lean_dec_ref(v___y_1845_);
return v_res_1850_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Cutsat_natToIntExpr(lean_object* v_e_1851_, lean_object* v_a_1852_, lean_object* v_a_1853_, lean_object* v_a_1854_, lean_object* v_a_1855_){
_start:
{
lean_object* v___x_1857_; 
v___x_1857_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___at___00Lean_Meta_Grind_Arith_Cutsat_natToIntExpr_spec__0(v_e_1851_, v_a_1852_, v_a_1853_, v_a_1854_, v_a_1855_);
if (lean_obj_tag(v___x_1857_) == 0)
{
lean_object* v_a_1858_; lean_object* v___x_1860_; uint8_t v_isShared_1861_; uint8_t v_isSharedCheck_1866_; 
v_a_1858_ = lean_ctor_get(v___x_1857_, 0);
v_isSharedCheck_1866_ = !lean_is_exclusive(v___x_1857_);
if (v_isSharedCheck_1866_ == 0)
{
v___x_1860_ = v___x_1857_;
v_isShared_1861_ = v_isSharedCheck_1866_;
goto v_resetjp_1859_;
}
else
{
lean_inc(v_a_1858_);
lean_dec(v___x_1857_);
v___x_1860_ = lean_box(0);
v_isShared_1861_ = v_isSharedCheck_1866_;
goto v_resetjp_1859_;
}
v_resetjp_1859_:
{
lean_object* v_fst_1862_; lean_object* v___x_1864_; 
v_fst_1862_ = lean_ctor_get(v_a_1858_, 0);
lean_inc(v_fst_1862_);
lean_dec(v_a_1858_);
if (v_isShared_1861_ == 0)
{
lean_ctor_set(v___x_1860_, 0, v_fst_1862_);
v___x_1864_ = v___x_1860_;
goto v_reusejp_1863_;
}
else
{
lean_object* v_reuseFailAlloc_1865_; 
v_reuseFailAlloc_1865_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1865_, 0, v_fst_1862_);
v___x_1864_ = v_reuseFailAlloc_1865_;
goto v_reusejp_1863_;
}
v_reusejp_1863_:
{
return v___x_1864_;
}
}
}
else
{
lean_object* v_a_1867_; lean_object* v___x_1869_; uint8_t v_isShared_1870_; uint8_t v_isSharedCheck_1874_; 
v_a_1867_ = lean_ctor_get(v___x_1857_, 0);
v_isSharedCheck_1874_ = !lean_is_exclusive(v___x_1857_);
if (v_isSharedCheck_1874_ == 0)
{
v___x_1869_ = v___x_1857_;
v_isShared_1870_ = v_isSharedCheck_1874_;
goto v_resetjp_1868_;
}
else
{
lean_inc(v_a_1867_);
lean_dec(v___x_1857_);
v___x_1869_ = lean_box(0);
v_isShared_1870_ = v_isSharedCheck_1874_;
goto v_resetjp_1868_;
}
v_resetjp_1868_:
{
lean_object* v___x_1872_; 
if (v_isShared_1870_ == 0)
{
v___x_1872_ = v___x_1869_;
goto v_reusejp_1871_;
}
else
{
lean_object* v_reuseFailAlloc_1873_; 
v_reuseFailAlloc_1873_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1873_, 0, v_a_1867_);
v___x_1872_ = v_reuseFailAlloc_1873_;
goto v_reusejp_1871_;
}
v_reusejp_1871_:
{
return v___x_1872_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Cutsat_natToIntExpr___boxed(lean_object* v_e_1875_, lean_object* v_a_1876_, lean_object* v_a_1877_, lean_object* v_a_1878_, lean_object* v_a_1879_, lean_object* v_a_1880_){
_start:
{
lean_object* v_res_1881_; 
v_res_1881_ = l_Lean_Meta_Grind_Arith_Cutsat_natToIntExpr(v_e_1875_, v_a_1876_, v_a_1877_, v_a_1878_, v_a_1879_);
lean_dec(v_a_1879_);
lean_dec_ref(v_a_1878_);
lean_dec(v_a_1877_);
lean_dec_ref(v_a_1876_);
return v_res_1881_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_Cutsat_assertNatCast___closed__5(void){
_start:
{
lean_object* v___x_1890_; lean_object* v___x_1891_; 
v___x_1890_ = lean_unsigned_to_nat(1u);
v___x_1891_ = lean_nat_to_int(v___x_1890_);
return v___x_1891_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_Cutsat_assertNatCast___closed__6(void){
_start:
{
lean_object* v___x_1892_; lean_object* v___x_1893_; 
v___x_1892_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_Cutsat_assertNatCast___closed__5, &l_Lean_Meta_Grind_Arith_Cutsat_assertNatCast___closed__5_once, _init_l_Lean_Meta_Grind_Arith_Cutsat_assertNatCast___closed__5);
v___x_1893_ = lean_int_neg(v___x_1892_);
return v___x_1893_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_Cutsat_assertNatCast___closed__7(void){
_start:
{
lean_object* v___x_1894_; lean_object* v___x_1895_; 
v___x_1894_ = lean_unsigned_to_nat(0u);
v___x_1895_ = lean_nat_to_int(v___x_1894_);
return v___x_1895_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_Cutsat_assertNatCast___closed__8(void){
_start:
{
lean_object* v___x_1896_; lean_object* v___x_1897_; 
v___x_1896_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_Cutsat_assertNatCast___closed__7, &l_Lean_Meta_Grind_Arith_Cutsat_assertNatCast___closed__7_once, _init_l_Lean_Meta_Grind_Arith_Cutsat_assertNatCast___closed__7);
v___x_1897_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1897_, 0, v___x_1896_);
return v___x_1897_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Cutsat_assertNatCast(lean_object* v_e_1898_, lean_object* v_x_1899_, lean_object* v_a_1900_, lean_object* v_a_1901_, lean_object* v_a_1902_, lean_object* v_a_1903_, lean_object* v_a_1904_, lean_object* v_a_1905_, lean_object* v_a_1906_, lean_object* v_a_1907_, lean_object* v_a_1908_, lean_object* v_a_1909_){
_start:
{
lean_object* v___x_1914_; uint8_t v___x_1915_; 
v___x_1914_ = l_Lean_Expr_cleanupAnnotations(v_e_1898_);
v___x_1915_ = l_Lean_Expr_isApp(v___x_1914_);
if (v___x_1915_ == 0)
{
lean_dec_ref(v___x_1914_);
lean_dec(v_x_1899_);
goto v___jp_1911_;
}
else
{
lean_object* v___x_1916_; uint8_t v___x_1917_; 
v___x_1916_ = l_Lean_Expr_appFnCleanup___redArg(v___x_1914_);
v___x_1917_ = l_Lean_Expr_isApp(v___x_1916_);
if (v___x_1917_ == 0)
{
lean_dec_ref(v___x_1916_);
lean_dec_ref(v___x_1914_);
lean_dec(v_x_1899_);
goto v___jp_1911_;
}
else
{
lean_object* v___x_1918_; uint8_t v___x_1919_; 
v___x_1918_ = l_Lean_Expr_appFnCleanup___redArg(v___x_1916_);
v___x_1919_ = l_Lean_Expr_isApp(v___x_1918_);
if (v___x_1919_ == 0)
{
lean_dec_ref(v___x_1918_);
lean_dec_ref(v___x_1916_);
lean_dec_ref(v___x_1914_);
lean_dec(v_x_1899_);
goto v___jp_1911_;
}
else
{
lean_object* v___x_1920_; lean_object* v___x_1921_; uint8_t v___x_1922_; 
v___x_1920_ = l_Lean_Expr_appFnCleanup___redArg(v___x_1918_);
lean_dec_ref(v___x_1918_);
v___x_1921_ = ((lean_object*)(l_Lean_Meta_Grind_Arith_Cutsat_assertNatCast___closed__2));
v___x_1922_ = l_Lean_Expr_isConstOf(v___x_1920_, v___x_1921_);
lean_dec_ref(v___x_1920_);
if (v___x_1922_ == 0)
{
lean_dec_ref(v___x_1916_);
lean_dec_ref(v___x_1914_);
lean_dec(v_x_1899_);
goto v___jp_1911_;
}
else
{
lean_object* v_arg_1923_; lean_object* v___x_1924_; lean_object* v___x_1925_; uint8_t v___x_1926_; 
v_arg_1923_ = lean_ctor_get(v___x_1916_, 1);
lean_inc_ref(v_arg_1923_);
lean_dec_ref(v___x_1916_);
v___x_1924_ = l_Lean_Expr_cleanupAnnotations(v_arg_1923_);
lean_dec_ref(v_arg_1923_);
v___x_1925_ = ((lean_object*)(l_Lean_Meta_Grind_Arith_Cutsat_assertNatCast___closed__4));
v___x_1926_ = l_Lean_Expr_isConstOf(v___x_1924_, v___x_1925_);
lean_dec_ref(v___x_1924_);
if (v___x_1926_ == 0)
{
lean_object* v___x_1927_; lean_object* v___x_1928_; 
lean_dec_ref(v___x_1914_);
lean_dec(v_x_1899_);
v___x_1927_ = lean_box(0);
v___x_1928_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1928_, 0, v___x_1927_);
return v___x_1928_;
}
else
{
lean_object* v_arg_1929_; lean_object* v___x_1930_; uint8_t v___x_1931_; 
v_arg_1929_ = lean_ctor_get(v___x_1914_, 1);
lean_inc_ref(v_arg_1929_);
lean_dec_ref(v___x_1914_);
v___x_1930_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__2));
v___x_1931_ = l_Lean_Expr_isAppOf(v_arg_1929_, v___x_1930_);
if (v___x_1931_ == 0)
{
lean_object* v___x_1932_; 
v___x_1932_ = l_Lean_Meta_Grind_Arith_Cutsat_get_x27___redArg(v_a_1900_, v_a_1908_);
if (lean_obj_tag(v___x_1932_) == 0)
{
lean_object* v_a_1933_; lean_object* v___x_1935_; uint8_t v_isShared_1936_; uint8_t v_isSharedCheck_1959_; 
v_a_1933_ = lean_ctor_get(v___x_1932_, 0);
v_isSharedCheck_1959_ = !lean_is_exclusive(v___x_1932_);
if (v_isSharedCheck_1959_ == 0)
{
v___x_1935_ = v___x_1932_;
v_isShared_1936_ = v_isSharedCheck_1959_;
goto v_resetjp_1934_;
}
else
{
lean_inc(v_a_1933_);
lean_dec(v___x_1932_);
v___x_1935_ = lean_box(0);
v_isShared_1936_ = v_isSharedCheck_1959_;
goto v_resetjp_1934_;
}
v_resetjp_1934_:
{
lean_object* v_natDef_1937_; uint8_t v___x_1938_; 
v_natDef_1937_ = lean_ctor_get(v_a_1933_, 4);
lean_inc_ref(v_natDef_1937_);
lean_dec(v_a_1933_);
v___x_1938_ = l_Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Arith_Cutsat_natToInt_spec__0___redArg(v_natDef_1937_, v_arg_1929_);
lean_dec_ref(v_natDef_1937_);
if (v___x_1938_ == 0)
{
lean_object* v___x_1939_; 
lean_del_object(v___x_1935_);
lean_inc_ref(v_arg_1929_);
v___x_1939_ = l_Lean_Meta_Grind_Arith_Cutsat_mkNatVar(v_arg_1929_, v_a_1900_, v_a_1901_, v_a_1902_, v_a_1903_, v_a_1904_, v_a_1905_, v_a_1906_, v_a_1907_, v_a_1908_, v_a_1909_);
if (lean_obj_tag(v___x_1939_) == 0)
{
lean_object* v___x_1940_; lean_object* v___x_1941_; lean_object* v___x_1942_; lean_object* v___x_1943_; lean_object* v___x_1944_; lean_object* v___x_1945_; lean_object* v___x_1946_; 
lean_dec_ref_known(v___x_1939_, 1);
v___x_1940_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_Cutsat_assertNatCast___closed__6, &l_Lean_Meta_Grind_Arith_Cutsat_assertNatCast___closed__6_once, _init_l_Lean_Meta_Grind_Arith_Cutsat_assertNatCast___closed__6);
v___x_1941_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_Cutsat_assertNatCast___closed__8, &l_Lean_Meta_Grind_Arith_Cutsat_assertNatCast___closed__8_once, _init_l_Lean_Meta_Grind_Arith_Cutsat_assertNatCast___closed__8);
v___x_1942_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1942_, 0, v___x_1940_);
lean_ctor_set(v___x_1942_, 1, v_x_1899_);
lean_ctor_set(v___x_1942_, 2, v___x_1941_);
v___x_1943_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_1943_, 0, v_arg_1929_);
v___x_1944_ = lean_box(0);
v___x_1945_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1945_, 0, v___x_1942_);
lean_ctor_set(v___x_1945_, 1, v___x_1943_);
lean_ctor_set(v___x_1945_, 2, v___x_1944_);
lean_inc(v_a_1909_);
lean_inc_ref(v_a_1908_);
lean_inc(v_a_1907_);
lean_inc_ref(v_a_1906_);
lean_inc(v_a_1905_);
lean_inc_ref(v_a_1904_);
lean_inc(v_a_1903_);
lean_inc_ref(v_a_1902_);
lean_inc(v_a_1901_);
lean_inc(v_a_1900_);
v___x_1946_ = lean_grind_cutsat_assert_le(v___x_1945_, v_a_1900_, v_a_1901_, v_a_1902_, v_a_1903_, v_a_1904_, v_a_1905_, v_a_1906_, v_a_1907_, v_a_1908_, v_a_1909_);
return v___x_1946_;
}
else
{
lean_object* v_a_1947_; lean_object* v___x_1949_; uint8_t v_isShared_1950_; uint8_t v_isSharedCheck_1954_; 
lean_dec_ref(v_arg_1929_);
lean_dec(v_x_1899_);
v_a_1947_ = lean_ctor_get(v___x_1939_, 0);
v_isSharedCheck_1954_ = !lean_is_exclusive(v___x_1939_);
if (v_isSharedCheck_1954_ == 0)
{
v___x_1949_ = v___x_1939_;
v_isShared_1950_ = v_isSharedCheck_1954_;
goto v_resetjp_1948_;
}
else
{
lean_inc(v_a_1947_);
lean_dec(v___x_1939_);
v___x_1949_ = lean_box(0);
v_isShared_1950_ = v_isSharedCheck_1954_;
goto v_resetjp_1948_;
}
v_resetjp_1948_:
{
lean_object* v___x_1952_; 
if (v_isShared_1950_ == 0)
{
v___x_1952_ = v___x_1949_;
goto v_reusejp_1951_;
}
else
{
lean_object* v_reuseFailAlloc_1953_; 
v_reuseFailAlloc_1953_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1953_, 0, v_a_1947_);
v___x_1952_ = v_reuseFailAlloc_1953_;
goto v_reusejp_1951_;
}
v_reusejp_1951_:
{
return v___x_1952_;
}
}
}
}
else
{
lean_object* v___x_1955_; lean_object* v___x_1957_; 
lean_dec_ref(v_arg_1929_);
lean_dec(v_x_1899_);
v___x_1955_ = lean_box(0);
if (v_isShared_1936_ == 0)
{
lean_ctor_set(v___x_1935_, 0, v___x_1955_);
v___x_1957_ = v___x_1935_;
goto v_reusejp_1956_;
}
else
{
lean_object* v_reuseFailAlloc_1958_; 
v_reuseFailAlloc_1958_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1958_, 0, v___x_1955_);
v___x_1957_ = v_reuseFailAlloc_1958_;
goto v_reusejp_1956_;
}
v_reusejp_1956_:
{
return v___x_1957_;
}
}
}
}
else
{
lean_object* v_a_1960_; lean_object* v___x_1962_; uint8_t v_isShared_1963_; uint8_t v_isSharedCheck_1967_; 
lean_dec_ref(v_arg_1929_);
lean_dec(v_x_1899_);
v_a_1960_ = lean_ctor_get(v___x_1932_, 0);
v_isSharedCheck_1967_ = !lean_is_exclusive(v___x_1932_);
if (v_isSharedCheck_1967_ == 0)
{
v___x_1962_ = v___x_1932_;
v_isShared_1963_ = v_isSharedCheck_1967_;
goto v_resetjp_1961_;
}
else
{
lean_inc(v_a_1960_);
lean_dec(v___x_1932_);
v___x_1962_ = lean_box(0);
v_isShared_1963_ = v_isSharedCheck_1967_;
goto v_resetjp_1961_;
}
v_resetjp_1961_:
{
lean_object* v___x_1965_; 
if (v_isShared_1963_ == 0)
{
v___x_1965_ = v___x_1962_;
goto v_reusejp_1964_;
}
else
{
lean_object* v_reuseFailAlloc_1966_; 
v_reuseFailAlloc_1966_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1966_, 0, v_a_1960_);
v___x_1965_ = v_reuseFailAlloc_1966_;
goto v_reusejp_1964_;
}
v_reusejp_1964_:
{
return v___x_1965_;
}
}
}
}
else
{
lean_object* v___x_1968_; lean_object* v___x_1969_; 
lean_dec_ref(v_arg_1929_);
lean_dec(v_x_1899_);
v___x_1968_ = lean_box(0);
v___x_1969_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1969_, 0, v___x_1968_);
return v___x_1969_;
}
}
}
}
}
}
v___jp_1911_:
{
lean_object* v___x_1912_; lean_object* v___x_1913_; 
v___x_1912_ = lean_box(0);
v___x_1913_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1913_, 0, v___x_1912_);
return v___x_1913_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Cutsat_assertNatCast___boxed(lean_object* v_e_1970_, lean_object* v_x_1971_, lean_object* v_a_1972_, lean_object* v_a_1973_, lean_object* v_a_1974_, lean_object* v_a_1975_, lean_object* v_a_1976_, lean_object* v_a_1977_, lean_object* v_a_1978_, lean_object* v_a_1979_, lean_object* v_a_1980_, lean_object* v_a_1981_, lean_object* v_a_1982_){
_start:
{
lean_object* v_res_1983_; 
v_res_1983_ = l_Lean_Meta_Grind_Arith_Cutsat_assertNatCast(v_e_1970_, v_x_1971_, v_a_1972_, v_a_1973_, v_a_1974_, v_a_1975_, v_a_1976_, v_a_1977_, v_a_1978_, v_a_1979_, v_a_1980_, v_a_1981_);
lean_dec(v_a_1981_);
lean_dec_ref(v_a_1980_);
lean_dec(v_a_1979_);
lean_dec_ref(v_a_1978_);
lean_dec(v_a_1977_);
lean_dec_ref(v_a_1976_);
lean_dec(v_a_1975_);
lean_dec_ref(v_a_1974_);
lean_dec(v_a_1973_);
lean_dec(v_a_1972_);
lean_dec_ref(v_e_1970_);
return v_res_1983_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Cutsat_isNatTerm___redArg(lean_object* v_e_1984_, lean_object* v_a_1985_, lean_object* v_a_1986_){
_start:
{
lean_object* v___x_1988_; 
v___x_1988_ = l_Lean_Meta_Grind_Arith_Cutsat_get_x27___redArg(v_a_1985_, v_a_1986_);
if (lean_obj_tag(v___x_1988_) == 0)
{
lean_object* v_a_1989_; lean_object* v___x_1991_; uint8_t v_isShared_1992_; uint8_t v_isSharedCheck_1999_; 
v_a_1989_ = lean_ctor_get(v___x_1988_, 0);
v_isSharedCheck_1999_ = !lean_is_exclusive(v___x_1988_);
if (v_isSharedCheck_1999_ == 0)
{
v___x_1991_ = v___x_1988_;
v_isShared_1992_ = v_isSharedCheck_1999_;
goto v_resetjp_1990_;
}
else
{
lean_inc(v_a_1989_);
lean_dec(v___x_1988_);
v___x_1991_ = lean_box(0);
v_isShared_1992_ = v_isSharedCheck_1999_;
goto v_resetjp_1990_;
}
v_resetjp_1990_:
{
lean_object* v_natToIntMap_1993_; uint8_t v___x_1994_; lean_object* v___x_1995_; lean_object* v___x_1997_; 
v_natToIntMap_1993_ = lean_ctor_get(v_a_1989_, 3);
lean_inc_ref(v_natToIntMap_1993_);
lean_dec(v_a_1989_);
v___x_1994_ = l_Lean_PersistentHashMap_contains___at___00Lean_Meta_Grind_Arith_Cutsat_natToInt_spec__0___redArg(v_natToIntMap_1993_, v_e_1984_);
lean_dec_ref(v_natToIntMap_1993_);
v___x_1995_ = lean_box(v___x_1994_);
if (v_isShared_1992_ == 0)
{
lean_ctor_set(v___x_1991_, 0, v___x_1995_);
v___x_1997_ = v___x_1991_;
goto v_reusejp_1996_;
}
else
{
lean_object* v_reuseFailAlloc_1998_; 
v_reuseFailAlloc_1998_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1998_, 0, v___x_1995_);
v___x_1997_ = v_reuseFailAlloc_1998_;
goto v_reusejp_1996_;
}
v_reusejp_1996_:
{
return v___x_1997_;
}
}
}
else
{
lean_object* v_a_2000_; lean_object* v___x_2002_; uint8_t v_isShared_2003_; uint8_t v_isSharedCheck_2007_; 
v_a_2000_ = lean_ctor_get(v___x_1988_, 0);
v_isSharedCheck_2007_ = !lean_is_exclusive(v___x_1988_);
if (v_isSharedCheck_2007_ == 0)
{
v___x_2002_ = v___x_1988_;
v_isShared_2003_ = v_isSharedCheck_2007_;
goto v_resetjp_2001_;
}
else
{
lean_inc(v_a_2000_);
lean_dec(v___x_1988_);
v___x_2002_ = lean_box(0);
v_isShared_2003_ = v_isSharedCheck_2007_;
goto v_resetjp_2001_;
}
v_resetjp_2001_:
{
lean_object* v___x_2005_; 
if (v_isShared_2003_ == 0)
{
v___x_2005_ = v___x_2002_;
goto v_reusejp_2004_;
}
else
{
lean_object* v_reuseFailAlloc_2006_; 
v_reuseFailAlloc_2006_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2006_, 0, v_a_2000_);
v___x_2005_ = v_reuseFailAlloc_2006_;
goto v_reusejp_2004_;
}
v_reusejp_2004_:
{
return v___x_2005_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Cutsat_isNatTerm___redArg___boxed(lean_object* v_e_2008_, lean_object* v_a_2009_, lean_object* v_a_2010_, lean_object* v_a_2011_){
_start:
{
lean_object* v_res_2012_; 
v_res_2012_ = l_Lean_Meta_Grind_Arith_Cutsat_isNatTerm___redArg(v_e_2008_, v_a_2009_, v_a_2010_);
lean_dec_ref(v_a_2010_);
lean_dec(v_a_2009_);
lean_dec_ref(v_e_2008_);
return v_res_2012_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Cutsat_isNatTerm(lean_object* v_e_2013_, lean_object* v_a_2014_, lean_object* v_a_2015_, lean_object* v_a_2016_, lean_object* v_a_2017_, lean_object* v_a_2018_, lean_object* v_a_2019_, lean_object* v_a_2020_, lean_object* v_a_2021_, lean_object* v_a_2022_, lean_object* v_a_2023_){
_start:
{
lean_object* v___x_2025_; 
v___x_2025_ = l_Lean_Meta_Grind_Arith_Cutsat_isNatTerm___redArg(v_e_2013_, v_a_2014_, v_a_2022_);
return v___x_2025_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Cutsat_isNatTerm___boxed(lean_object* v_e_2026_, lean_object* v_a_2027_, lean_object* v_a_2028_, lean_object* v_a_2029_, lean_object* v_a_2030_, lean_object* v_a_2031_, lean_object* v_a_2032_, lean_object* v_a_2033_, lean_object* v_a_2034_, lean_object* v_a_2035_, lean_object* v_a_2036_, lean_object* v_a_2037_){
_start:
{
lean_object* v_res_2038_; 
v_res_2038_ = l_Lean_Meta_Grind_Arith_Cutsat_isNatTerm(v_e_2026_, v_a_2027_, v_a_2028_, v_a_2029_, v_a_2030_, v_a_2031_, v_a_2032_, v_a_2033_, v_a_2034_, v_a_2035_, v_a_2036_);
lean_dec(v_a_2036_);
lean_dec_ref(v_a_2035_);
lean_dec(v_a_2034_);
lean_dec_ref(v_a_2033_);
lean_dec(v_a_2032_);
lean_dec_ref(v_a_2031_);
lean_dec(v_a_2030_);
lean_dec_ref(v_a_2029_);
lean_dec(v_a_2028_);
lean_dec(v_a_2027_);
lean_dec_ref(v_e_2026_);
return v_res_2038_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_isNonneg(lean_object* v_e_2039_, lean_object* v_a_2040_, lean_object* v_a_2041_, lean_object* v_a_2042_, lean_object* v_a_2043_){
_start:
{
lean_object* v___y_2050_; lean_object* v___x_2082_; 
lean_inc_ref(v_e_2039_);
v___x_2082_ = l_Lean_Meta_instantiateMVarsIfMVarApp___redArg(v_e_2039_, v_a_2041_);
if (lean_obj_tag(v___x_2082_) == 0)
{
lean_object* v_a_2083_; lean_object* v___x_2084_; uint8_t v___x_2085_; 
v_a_2083_ = lean_ctor_get(v___x_2082_, 0);
lean_inc(v_a_2083_);
lean_dec_ref_known(v___x_2082_, 1);
v___x_2084_ = l_Lean_Expr_cleanupAnnotations(v_a_2083_);
lean_dec(v_a_2083_);
v___x_2085_ = l_Lean_Expr_isApp(v___x_2084_);
if (v___x_2085_ == 0)
{
lean_dec_ref(v___x_2084_);
v___y_2050_ = v_a_2041_;
goto v___jp_2049_;
}
else
{
lean_object* v___x_2086_; uint8_t v___x_2087_; 
v___x_2086_ = l_Lean_Expr_appFnCleanup___redArg(v___x_2084_);
v___x_2087_ = l_Lean_Expr_isApp(v___x_2086_);
if (v___x_2087_ == 0)
{
lean_dec_ref(v___x_2086_);
lean_dec_ref(v___x_2084_);
v___y_2050_ = v_a_2041_;
goto v___jp_2049_;
}
else
{
lean_object* v___x_2088_; uint8_t v___x_2089_; 
v___x_2088_ = l_Lean_Expr_appFnCleanup___redArg(v___x_2086_);
v___x_2089_ = l_Lean_Expr_isApp(v___x_2088_);
if (v___x_2089_ == 0)
{
lean_dec_ref(v___x_2088_);
lean_dec_ref(v___x_2086_);
lean_dec_ref(v___x_2084_);
v___y_2050_ = v_a_2041_;
goto v___jp_2049_;
}
else
{
lean_object* v___x_2090_; lean_object* v___x_2091_; uint8_t v___x_2092_; 
v___x_2090_ = l_Lean_Expr_appFnCleanup___redArg(v___x_2088_);
v___x_2091_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__2));
v___x_2092_ = l_Lean_Expr_isConstOf(v___x_2090_, v___x_2091_);
if (v___x_2092_ == 0)
{
uint8_t v___x_2093_; 
v___x_2093_ = l_Lean_Expr_isApp(v___x_2090_);
if (v___x_2093_ == 0)
{
lean_dec_ref(v___x_2090_);
lean_dec_ref(v___x_2088_);
lean_dec_ref(v___x_2086_);
lean_dec_ref(v___x_2084_);
v___y_2050_ = v_a_2041_;
goto v___jp_2049_;
}
else
{
lean_object* v___x_2094_; uint8_t v___x_2095_; 
v___x_2094_ = l_Lean_Expr_appFnCleanup___redArg(v___x_2090_);
lean_dec_ref(v___x_2090_);
v___x_2095_ = l_Lean_Expr_isApp(v___x_2094_);
if (v___x_2095_ == 0)
{
lean_dec_ref(v___x_2094_);
lean_dec_ref(v___x_2088_);
lean_dec_ref(v___x_2086_);
lean_dec_ref(v___x_2084_);
v___y_2050_ = v_a_2041_;
goto v___jp_2049_;
}
else
{
lean_object* v___x_2096_; uint8_t v___x_2097_; 
v___x_2096_ = l_Lean_Expr_appFnCleanup___redArg(v___x_2094_);
lean_dec_ref(v___x_2094_);
v___x_2097_ = l_Lean_Expr_isApp(v___x_2096_);
if (v___x_2097_ == 0)
{
lean_dec_ref(v___x_2096_);
lean_dec_ref(v___x_2088_);
lean_dec_ref(v___x_2086_);
lean_dec_ref(v___x_2084_);
v___y_2050_ = v_a_2041_;
goto v___jp_2049_;
}
else
{
lean_object* v_arg_2098_; lean_object* v_arg_2099_; lean_object* v___x_2100_; lean_object* v___x_2101_; uint8_t v___x_2102_; 
v_arg_2098_ = lean_ctor_get(v___x_2086_, 1);
lean_inc_ref(v_arg_2098_);
lean_dec_ref(v___x_2086_);
v_arg_2099_ = lean_ctor_get(v___x_2088_, 1);
lean_inc_ref(v_arg_2099_);
lean_dec_ref(v___x_2088_);
v___x_2100_ = l_Lean_Expr_appFnCleanup___redArg(v___x_2096_);
lean_dec_ref(v___x_2096_);
v___x_2101_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__5));
v___x_2102_ = l_Lean_Expr_isConstOf(v___x_2100_, v___x_2101_);
if (v___x_2102_ == 0)
{
lean_object* v___x_2103_; uint8_t v___x_2104_; 
v___x_2103_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__8));
v___x_2104_ = l_Lean_Expr_isConstOf(v___x_2100_, v___x_2103_);
if (v___x_2104_ == 0)
{
lean_object* v_arg_2105_; lean_object* v___x_2106_; uint8_t v___x_2107_; 
v_arg_2105_ = lean_ctor_get(v___x_2084_, 1);
lean_inc_ref(v_arg_2105_);
lean_dec_ref(v___x_2084_);
v___x_2106_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__11));
v___x_2107_ = l_Lean_Expr_isConstOf(v___x_2100_, v___x_2106_);
if (v___x_2107_ == 0)
{
lean_object* v___x_2108_; uint8_t v___x_2109_; 
v___x_2108_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__14));
v___x_2109_ = l_Lean_Expr_isConstOf(v___x_2100_, v___x_2108_);
if (v___x_2109_ == 0)
{
lean_object* v___x_2110_; uint8_t v___x_2111_; 
v___x_2110_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__17));
v___x_2111_ = l_Lean_Expr_isConstOf(v___x_2100_, v___x_2110_);
lean_dec_ref(v___x_2100_);
if (v___x_2111_ == 0)
{
lean_dec_ref(v_arg_2105_);
lean_dec_ref(v_arg_2099_);
lean_dec_ref(v_arg_2098_);
v___y_2050_ = v_a_2041_;
goto v___jp_2049_;
}
else
{
lean_object* v___x_2112_; 
lean_dec_ref(v_e_2039_);
v___x_2112_ = l_Lean_Meta_Structural_isInstHAddInt___redArg(v_arg_2099_, v_a_2041_);
if (lean_obj_tag(v___x_2112_) == 0)
{
lean_object* v_a_2113_; uint8_t v___x_2114_; 
v_a_2113_ = lean_ctor_get(v___x_2112_, 0);
v___x_2114_ = lean_unbox(v_a_2113_);
if (v___x_2114_ == 0)
{
lean_dec_ref(v_arg_2105_);
lean_dec_ref(v_arg_2098_);
return v___x_2112_;
}
else
{
lean_object* v___x_2115_; 
lean_dec_ref_known(v___x_2112_, 1);
v___x_2115_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_isNonneg(v_arg_2098_, v_a_2040_, v_a_2041_, v_a_2042_, v_a_2043_);
if (lean_obj_tag(v___x_2115_) == 0)
{
lean_object* v_a_2116_; uint8_t v___x_2117_; 
v_a_2116_ = lean_ctor_get(v___x_2115_, 0);
v___x_2117_ = lean_unbox(v_a_2116_);
if (v___x_2117_ == 0)
{
lean_dec_ref(v_arg_2105_);
return v___x_2115_;
}
else
{
lean_dec_ref_known(v___x_2115_, 1);
v_e_2039_ = v_arg_2105_;
goto _start;
}
}
else
{
lean_dec_ref(v_arg_2105_);
return v___x_2115_;
}
}
}
else
{
lean_dec_ref(v_arg_2105_);
lean_dec_ref(v_arg_2098_);
return v___x_2112_;
}
}
}
else
{
lean_object* v___x_2119_; 
lean_dec_ref(v___x_2100_);
lean_dec_ref(v_e_2039_);
v___x_2119_ = l_Lean_Meta_Structural_isInstHMulInt___redArg(v_arg_2099_, v_a_2041_);
if (lean_obj_tag(v___x_2119_) == 0)
{
lean_object* v_a_2120_; uint8_t v___x_2121_; 
v_a_2120_ = lean_ctor_get(v___x_2119_, 0);
v___x_2121_ = lean_unbox(v_a_2120_);
if (v___x_2121_ == 0)
{
lean_dec_ref(v_arg_2105_);
lean_dec_ref(v_arg_2098_);
return v___x_2119_;
}
else
{
lean_object* v___x_2122_; 
lean_dec_ref_known(v___x_2119_, 1);
v___x_2122_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_isNonneg(v_arg_2098_, v_a_2040_, v_a_2041_, v_a_2042_, v_a_2043_);
if (lean_obj_tag(v___x_2122_) == 0)
{
lean_object* v_a_2123_; uint8_t v___x_2124_; 
v_a_2123_ = lean_ctor_get(v___x_2122_, 0);
v___x_2124_ = lean_unbox(v_a_2123_);
if (v___x_2124_ == 0)
{
lean_dec_ref(v_arg_2105_);
return v___x_2122_;
}
else
{
lean_dec_ref_known(v___x_2122_, 1);
v_e_2039_ = v_arg_2105_;
goto _start;
}
}
else
{
lean_dec_ref(v_arg_2105_);
return v___x_2122_;
}
}
}
else
{
lean_dec_ref(v_arg_2105_);
lean_dec_ref(v_arg_2098_);
return v___x_2119_;
}
}
}
else
{
lean_object* v___x_2126_; 
lean_dec_ref(v___x_2100_);
lean_dec_ref(v_e_2039_);
v___x_2126_ = l_Lean_Meta_Structural_isInstHDivInt___redArg(v_arg_2099_, v_a_2041_);
if (lean_obj_tag(v___x_2126_) == 0)
{
lean_object* v_a_2127_; uint8_t v___x_2128_; 
v_a_2127_ = lean_ctor_get(v___x_2126_, 0);
v___x_2128_ = lean_unbox(v_a_2127_);
if (v___x_2128_ == 0)
{
lean_dec_ref(v_arg_2105_);
lean_dec_ref(v_arg_2098_);
return v___x_2126_;
}
else
{
lean_object* v___x_2129_; 
lean_dec_ref_known(v___x_2126_, 1);
v___x_2129_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_isNonneg(v_arg_2098_, v_a_2040_, v_a_2041_, v_a_2042_, v_a_2043_);
if (lean_obj_tag(v___x_2129_) == 0)
{
lean_object* v_a_2130_; uint8_t v___x_2131_; 
v_a_2130_ = lean_ctor_get(v___x_2129_, 0);
v___x_2131_ = lean_unbox(v_a_2130_);
if (v___x_2131_ == 0)
{
lean_dec_ref(v_arg_2105_);
return v___x_2129_;
}
else
{
lean_dec_ref_known(v___x_2129_, 1);
v_e_2039_ = v_arg_2105_;
goto _start;
}
}
else
{
lean_dec_ref(v_arg_2105_);
return v___x_2129_;
}
}
}
else
{
lean_dec_ref(v_arg_2105_);
lean_dec_ref(v_arg_2098_);
return v___x_2126_;
}
}
}
else
{
lean_object* v___x_2133_; 
lean_dec_ref(v___x_2100_);
lean_dec_ref(v___x_2084_);
lean_dec_ref(v_e_2039_);
v___x_2133_ = l_Lean_Meta_Structural_isInstHModInt___redArg(v_arg_2099_, v_a_2041_);
if (lean_obj_tag(v___x_2133_) == 0)
{
lean_object* v_a_2134_; uint8_t v___x_2135_; 
v_a_2134_ = lean_ctor_get(v___x_2133_, 0);
v___x_2135_ = lean_unbox(v_a_2134_);
if (v___x_2135_ == 0)
{
lean_dec_ref(v_arg_2098_);
return v___x_2133_;
}
else
{
lean_dec_ref_known(v___x_2133_, 1);
v_e_2039_ = v_arg_2098_;
goto _start;
}
}
else
{
lean_dec_ref(v_arg_2098_);
return v___x_2133_;
}
}
}
else
{
lean_object* v___x_2137_; 
lean_dec_ref(v___x_2100_);
lean_dec_ref(v___x_2084_);
lean_dec_ref(v_e_2039_);
v___x_2137_ = l_Lean_Meta_Structural_isInstHPowInt___redArg(v_arg_2099_, v_a_2041_);
if (lean_obj_tag(v___x_2137_) == 0)
{
lean_object* v_a_2138_; uint8_t v___x_2139_; 
v_a_2138_ = lean_ctor_get(v___x_2137_, 0);
v___x_2139_ = lean_unbox(v_a_2138_);
if (v___x_2139_ == 0)
{
lean_dec_ref(v_arg_2098_);
return v___x_2137_;
}
else
{
lean_dec_ref_known(v___x_2137_, 1);
v_e_2039_ = v_arg_2098_;
goto _start;
}
}
else
{
lean_dec_ref(v_arg_2098_);
return v___x_2137_;
}
}
}
}
}
}
else
{
lean_object* v___x_2141_; 
lean_dec_ref(v___x_2090_);
lean_dec_ref(v___x_2088_);
lean_dec_ref(v___x_2086_);
lean_dec_ref(v___x_2084_);
v___x_2141_ = l_Lean_Meta_getIntValue_x3f(v_e_2039_, v_a_2040_, v_a_2041_, v_a_2042_, v_a_2043_);
if (lean_obj_tag(v___x_2141_) == 0)
{
lean_object* v_a_2142_; lean_object* v___x_2144_; uint8_t v_isShared_2145_; uint8_t v_isSharedCheck_2158_; 
v_a_2142_ = lean_ctor_get(v___x_2141_, 0);
v_isSharedCheck_2158_ = !lean_is_exclusive(v___x_2141_);
if (v_isSharedCheck_2158_ == 0)
{
v___x_2144_ = v___x_2141_;
v_isShared_2145_ = v_isSharedCheck_2158_;
goto v_resetjp_2143_;
}
else
{
lean_inc(v_a_2142_);
lean_dec(v___x_2141_);
v___x_2144_ = lean_box(0);
v_isShared_2145_ = v_isSharedCheck_2158_;
goto v_resetjp_2143_;
}
v_resetjp_2143_:
{
if (lean_obj_tag(v_a_2142_) == 1)
{
lean_object* v_val_2146_; lean_object* v___x_2147_; uint8_t v___x_2148_; lean_object* v___x_2149_; lean_object* v___x_2151_; 
v_val_2146_ = lean_ctor_get(v_a_2142_, 0);
lean_inc(v_val_2146_);
lean_dec_ref_known(v_a_2142_, 1);
v___x_2147_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_Cutsat_assertNatCast___closed__7, &l_Lean_Meta_Grind_Arith_Cutsat_assertNatCast___closed__7_once, _init_l_Lean_Meta_Grind_Arith_Cutsat_assertNatCast___closed__7);
v___x_2148_ = lean_int_dec_le(v___x_2147_, v_val_2146_);
lean_dec(v_val_2146_);
v___x_2149_ = lean_box(v___x_2148_);
if (v_isShared_2145_ == 0)
{
lean_ctor_set(v___x_2144_, 0, v___x_2149_);
v___x_2151_ = v___x_2144_;
goto v_reusejp_2150_;
}
else
{
lean_object* v_reuseFailAlloc_2152_; 
v_reuseFailAlloc_2152_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2152_, 0, v___x_2149_);
v___x_2151_ = v_reuseFailAlloc_2152_;
goto v_reusejp_2150_;
}
v_reusejp_2150_:
{
return v___x_2151_;
}
}
else
{
uint8_t v___x_2153_; lean_object* v___x_2154_; lean_object* v___x_2156_; 
lean_dec(v_a_2142_);
v___x_2153_ = 0;
v___x_2154_ = lean_box(v___x_2153_);
if (v_isShared_2145_ == 0)
{
lean_ctor_set(v___x_2144_, 0, v___x_2154_);
v___x_2156_ = v___x_2144_;
goto v_reusejp_2155_;
}
else
{
lean_object* v_reuseFailAlloc_2157_; 
v_reuseFailAlloc_2157_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2157_, 0, v___x_2154_);
v___x_2156_ = v_reuseFailAlloc_2157_;
goto v_reusejp_2155_;
}
v_reusejp_2155_:
{
return v___x_2156_;
}
}
}
}
else
{
lean_object* v_a_2159_; lean_object* v___x_2161_; uint8_t v_isShared_2162_; uint8_t v_isSharedCheck_2166_; 
v_a_2159_ = lean_ctor_get(v___x_2141_, 0);
v_isSharedCheck_2166_ = !lean_is_exclusive(v___x_2141_);
if (v_isSharedCheck_2166_ == 0)
{
v___x_2161_ = v___x_2141_;
v_isShared_2162_ = v_isSharedCheck_2166_;
goto v_resetjp_2160_;
}
else
{
lean_inc(v_a_2159_);
lean_dec(v___x_2141_);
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
}
}
}
else
{
lean_object* v_a_2167_; lean_object* v___x_2169_; uint8_t v_isShared_2170_; uint8_t v_isSharedCheck_2174_; 
lean_dec_ref(v_e_2039_);
v_a_2167_ = lean_ctor_get(v___x_2082_, 0);
v_isSharedCheck_2174_ = !lean_is_exclusive(v___x_2082_);
if (v_isSharedCheck_2174_ == 0)
{
v___x_2169_ = v___x_2082_;
v_isShared_2170_ = v_isSharedCheck_2174_;
goto v_resetjp_2168_;
}
else
{
lean_inc(v_a_2167_);
lean_dec(v___x_2082_);
v___x_2169_ = lean_box(0);
v_isShared_2170_ = v_isSharedCheck_2174_;
goto v_resetjp_2168_;
}
v_resetjp_2168_:
{
lean_object* v___x_2172_; 
if (v_isShared_2170_ == 0)
{
v___x_2172_ = v___x_2169_;
goto v_reusejp_2171_;
}
else
{
lean_object* v_reuseFailAlloc_2173_; 
v_reuseFailAlloc_2173_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2173_, 0, v_a_2167_);
v___x_2172_ = v_reuseFailAlloc_2173_;
goto v_reusejp_2171_;
}
v_reusejp_2171_:
{
return v___x_2172_;
}
}
}
v___jp_2045_:
{
uint8_t v___x_2046_; lean_object* v___x_2047_; lean_object* v___x_2048_; 
v___x_2046_ = 0;
v___x_2047_ = lean_box(v___x_2046_);
v___x_2048_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2048_, 0, v___x_2047_);
return v___x_2048_;
}
v___jp_2049_:
{
lean_object* v___x_2051_; 
v___x_2051_ = l_Lean_Meta_instantiateMVarsIfMVarApp___redArg(v_e_2039_, v___y_2050_);
if (lean_obj_tag(v___x_2051_) == 0)
{
lean_object* v_a_2052_; lean_object* v___x_2054_; uint8_t v_isShared_2055_; uint8_t v_isSharedCheck_2073_; 
v_a_2052_ = lean_ctor_get(v___x_2051_, 0);
v_isSharedCheck_2073_ = !lean_is_exclusive(v___x_2051_);
if (v_isSharedCheck_2073_ == 0)
{
v___x_2054_ = v___x_2051_;
v_isShared_2055_ = v_isSharedCheck_2073_;
goto v_resetjp_2053_;
}
else
{
lean_inc(v_a_2052_);
lean_dec(v___x_2051_);
v___x_2054_ = lean_box(0);
v_isShared_2055_ = v_isSharedCheck_2073_;
goto v_resetjp_2053_;
}
v_resetjp_2053_:
{
lean_object* v___x_2056_; uint8_t v___x_2057_; 
v___x_2056_ = l_Lean_Expr_cleanupAnnotations(v_a_2052_);
lean_dec(v_a_2052_);
v___x_2057_ = l_Lean_Expr_isApp(v___x_2056_);
if (v___x_2057_ == 0)
{
lean_dec_ref(v___x_2056_);
lean_del_object(v___x_2054_);
goto v___jp_2045_;
}
else
{
lean_object* v___x_2058_; uint8_t v___x_2059_; 
v___x_2058_ = l_Lean_Expr_appFnCleanup___redArg(v___x_2056_);
lean_dec_ref(v___x_2056_);
v___x_2059_ = l_Lean_Expr_isApp(v___x_2058_);
if (v___x_2059_ == 0)
{
lean_dec_ref(v___x_2058_);
lean_del_object(v___x_2054_);
goto v___jp_2045_;
}
else
{
lean_object* v___x_2060_; uint8_t v___x_2061_; 
v___x_2060_ = l_Lean_Expr_appFnCleanup___redArg(v___x_2058_);
v___x_2061_ = l_Lean_Expr_isApp(v___x_2060_);
if (v___x_2061_ == 0)
{
lean_dec_ref(v___x_2060_);
lean_dec_ref(v___x_2058_);
lean_del_object(v___x_2054_);
goto v___jp_2045_;
}
else
{
lean_object* v___x_2062_; lean_object* v___x_2063_; uint8_t v___x_2064_; 
v___x_2062_ = l_Lean_Expr_appFnCleanup___redArg(v___x_2060_);
lean_dec_ref(v___x_2060_);
v___x_2063_ = ((lean_object*)(l_Lean_Meta_Grind_Arith_Cutsat_assertNatCast___closed__2));
v___x_2064_ = l_Lean_Expr_isConstOf(v___x_2062_, v___x_2063_);
lean_dec_ref(v___x_2062_);
if (v___x_2064_ == 0)
{
lean_dec_ref(v___x_2058_);
lean_del_object(v___x_2054_);
goto v___jp_2045_;
}
else
{
lean_object* v_arg_2065_; lean_object* v___x_2066_; lean_object* v___x_2067_; uint8_t v___x_2068_; lean_object* v___x_2069_; lean_object* v___x_2071_; 
v_arg_2065_ = lean_ctor_get(v___x_2058_, 1);
lean_inc_ref(v_arg_2065_);
lean_dec_ref(v___x_2058_);
v___x_2066_ = l_Lean_Expr_cleanupAnnotations(v_arg_2065_);
lean_dec_ref(v_arg_2065_);
v___x_2067_ = ((lean_object*)(l_Lean_Meta_Grind_Arith_Cutsat_assertNatCast___closed__4));
v___x_2068_ = l_Lean_Expr_isConstOf(v___x_2066_, v___x_2067_);
lean_dec_ref(v___x_2066_);
v___x_2069_ = lean_box(v___x_2068_);
if (v_isShared_2055_ == 0)
{
lean_ctor_set(v___x_2054_, 0, v___x_2069_);
v___x_2071_ = v___x_2054_;
goto v_reusejp_2070_;
}
else
{
lean_object* v_reuseFailAlloc_2072_; 
v_reuseFailAlloc_2072_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2072_, 0, v___x_2069_);
v___x_2071_ = v_reuseFailAlloc_2072_;
goto v_reusejp_2070_;
}
v_reusejp_2070_:
{
return v___x_2071_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_2074_; lean_object* v___x_2076_; uint8_t v_isShared_2077_; uint8_t v_isSharedCheck_2081_; 
v_a_2074_ = lean_ctor_get(v___x_2051_, 0);
v_isSharedCheck_2081_ = !lean_is_exclusive(v___x_2051_);
if (v_isSharedCheck_2081_ == 0)
{
v___x_2076_ = v___x_2051_;
v_isShared_2077_ = v_isSharedCheck_2081_;
goto v_resetjp_2075_;
}
else
{
lean_inc(v_a_2074_);
lean_dec(v___x_2051_);
v___x_2076_ = lean_box(0);
v_isShared_2077_ = v_isSharedCheck_2081_;
goto v_resetjp_2075_;
}
v_resetjp_2075_:
{
lean_object* v___x_2079_; 
if (v_isShared_2077_ == 0)
{
v___x_2079_ = v___x_2076_;
goto v_reusejp_2078_;
}
else
{
lean_object* v_reuseFailAlloc_2080_; 
v_reuseFailAlloc_2080_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2080_, 0, v_a_2074_);
v___x_2079_ = v_reuseFailAlloc_2080_;
goto v_reusejp_2078_;
}
v_reusejp_2078_:
{
return v___x_2079_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_isNonneg___boxed(lean_object* v_e_2175_, lean_object* v_a_2176_, lean_object* v_a_2177_, lean_object* v_a_2178_, lean_object* v_a_2179_, lean_object* v_a_2180_){
_start:
{
lean_object* v_res_2181_; 
v_res_2181_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_isNonneg(v_e_2175_, v_a_2176_, v_a_2177_, v_a_2178_, v_a_2179_);
lean_dec(v_a_2179_);
lean_dec_ref(v_a_2178_);
lean_dec(v_a_2177_);
lean_dec_ref(v_a_2176_);
return v_res_2181_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go_spec__0(lean_object* v_msg_2183_, lean_object* v___y_2184_, lean_object* v___y_2185_, lean_object* v___y_2186_, lean_object* v___y_2187_){
_start:
{
lean_object* v___f_2189_; lean_object* v___x_2233__overap_2190_; lean_object* v___x_2191_; 
v___f_2189_ = ((lean_object*)(l_panic___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go_spec__0___closed__0));
v___x_2233__overap_2190_ = lean_panic_fn_borrowed(v___f_2189_, v_msg_2183_);
lean_inc(v___y_2187_);
lean_inc_ref(v___y_2186_);
lean_inc(v___y_2185_);
lean_inc_ref(v___y_2184_);
v___x_2191_ = lean_apply_5(v___x_2233__overap_2190_, v___y_2184_, v___y_2185_, v___y_2186_, v___y_2187_, lean_box(0));
return v___x_2191_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go_spec__0___boxed(lean_object* v_msg_2192_, lean_object* v___y_2193_, lean_object* v___y_2194_, lean_object* v___y_2195_, lean_object* v___y_2196_, lean_object* v___y_2197_){
_start:
{
lean_object* v_res_2198_; 
v_res_2198_ = l_panic___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go_spec__0(v_msg_2192_, v___y_2193_, v___y_2194_, v___y_2195_, v___y_2196_);
lean_dec(v___y_2196_);
lean_dec_ref(v___y_2195_);
lean_dec(v___y_2194_);
lean_dec_ref(v___y_2193_);
return v_res_2198_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__3(void){
_start:
{
lean_object* v___x_2202_; lean_object* v___x_2203_; lean_object* v___x_2204_; lean_object* v___x_2205_; lean_object* v___x_2206_; lean_object* v___x_2207_; 
v___x_2202_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__2));
v___x_2203_ = lean_unsigned_to_nat(43u);
v___x_2204_ = lean_unsigned_to_nat(169u);
v___x_2205_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__1));
v___x_2206_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__0));
v___x_2207_ = l_mkPanicMessageWithDecl(v___x_2206_, v___x_2205_, v___x_2204_, v___x_2203_, v___x_2202_);
return v___x_2207_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__7(void){
_start:
{
lean_object* v___x_2214_; lean_object* v___x_2215_; lean_object* v___x_2216_; 
v___x_2214_ = lean_box(0);
v___x_2215_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__6));
v___x_2216_ = l_Lean_mkConst(v___x_2215_, v___x_2214_);
return v___x_2216_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__10(void){
_start:
{
lean_object* v___x_2222_; lean_object* v___x_2223_; lean_object* v___x_2224_; 
v___x_2222_ = lean_box(0);
v___x_2223_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__9));
v___x_2224_ = l_Lean_mkConst(v___x_2223_, v___x_2222_);
return v___x_2224_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__13(void){
_start:
{
lean_object* v___x_2230_; lean_object* v___x_2231_; lean_object* v___x_2232_; 
v___x_2230_ = lean_box(0);
v___x_2231_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__12));
v___x_2232_ = l_Lean_mkConst(v___x_2231_, v___x_2230_);
return v___x_2232_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__16(void){
_start:
{
lean_object* v___x_2238_; lean_object* v___x_2239_; lean_object* v___x_2240_; 
v___x_2238_ = lean_box(0);
v___x_2239_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__15));
v___x_2240_ = l_Lean_mkConst(v___x_2239_, v___x_2238_);
return v___x_2240_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__19(void){
_start:
{
lean_object* v___x_2246_; lean_object* v___x_2247_; lean_object* v___x_2248_; 
v___x_2246_ = lean_box(0);
v___x_2247_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__18));
v___x_2248_ = l_Lean_mkConst(v___x_2247_, v___x_2246_);
return v___x_2248_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__22(void){
_start:
{
lean_object* v___x_2254_; lean_object* v___x_2255_; lean_object* v___x_2256_; 
v___x_2254_ = lean_box(0);
v___x_2255_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__21));
v___x_2256_ = l_Lean_mkConst(v___x_2255_, v___x_2254_);
return v___x_2256_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__25(void){
_start:
{
lean_object* v___x_2262_; lean_object* v___x_2263_; lean_object* v___x_2264_; 
v___x_2262_ = lean_box(0);
v___x_2263_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__24));
v___x_2264_ = l_Lean_mkConst(v___x_2263_, v___x_2262_);
return v___x_2264_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go(lean_object* v_e_2265_, lean_object* v_a_2266_, lean_object* v_a_2267_, lean_object* v_a_2268_, lean_object* v_a_2269_){
_start:
{
lean_object* v___y_2272_; lean_object* v___y_2273_; lean_object* v___y_2274_; lean_object* v___y_2275_; lean_object* v___y_2279_; lean_object* v___y_2280_; lean_object* v___y_2281_; lean_object* v___y_2282_; lean_object* v___x_2304_; 
lean_inc_ref(v_e_2265_);
v___x_2304_ = l_Lean_Meta_instantiateMVarsIfMVarApp___redArg(v_e_2265_, v_a_2267_);
if (lean_obj_tag(v___x_2304_) == 0)
{
lean_object* v_a_2305_; lean_object* v___x_2307_; uint8_t v_isShared_2308_; uint8_t v_isSharedCheck_2403_; 
v_a_2305_ = lean_ctor_get(v___x_2304_, 0);
v_isSharedCheck_2403_ = !lean_is_exclusive(v___x_2304_);
if (v_isSharedCheck_2403_ == 0)
{
v___x_2307_ = v___x_2304_;
v_isShared_2308_ = v_isSharedCheck_2403_;
goto v_resetjp_2306_;
}
else
{
lean_inc(v_a_2305_);
lean_dec(v___x_2304_);
v___x_2307_ = lean_box(0);
v_isShared_2308_ = v_isSharedCheck_2403_;
goto v_resetjp_2306_;
}
v_resetjp_2306_:
{
lean_object* v___x_2309_; uint8_t v___x_2310_; 
v___x_2309_ = l_Lean_Expr_cleanupAnnotations(v_a_2305_);
lean_dec(v_a_2305_);
v___x_2310_ = l_Lean_Expr_isApp(v___x_2309_);
if (v___x_2310_ == 0)
{
lean_dec_ref(v___x_2309_);
lean_del_object(v___x_2307_);
v___y_2279_ = v_a_2266_;
v___y_2280_ = v_a_2267_;
v___y_2281_ = v_a_2268_;
v___y_2282_ = v_a_2269_;
goto v___jp_2278_;
}
else
{
lean_object* v___x_2311_; uint8_t v___x_2312_; 
v___x_2311_ = l_Lean_Expr_appFnCleanup___redArg(v___x_2309_);
v___x_2312_ = l_Lean_Expr_isApp(v___x_2311_);
if (v___x_2312_ == 0)
{
lean_dec_ref(v___x_2311_);
lean_dec_ref(v___x_2309_);
lean_del_object(v___x_2307_);
v___y_2279_ = v_a_2266_;
v___y_2280_ = v_a_2267_;
v___y_2281_ = v_a_2268_;
v___y_2282_ = v_a_2269_;
goto v___jp_2278_;
}
else
{
lean_object* v___x_2313_; uint8_t v___x_2314_; 
v___x_2313_ = l_Lean_Expr_appFnCleanup___redArg(v___x_2311_);
v___x_2314_ = l_Lean_Expr_isApp(v___x_2313_);
if (v___x_2314_ == 0)
{
lean_dec_ref(v___x_2313_);
lean_dec_ref(v___x_2311_);
lean_dec_ref(v___x_2309_);
lean_del_object(v___x_2307_);
v___y_2279_ = v_a_2266_;
v___y_2280_ = v_a_2267_;
v___y_2281_ = v_a_2268_;
v___y_2282_ = v_a_2269_;
goto v___jp_2278_;
}
else
{
lean_object* v___x_2315_; lean_object* v___x_2316_; uint8_t v___x_2317_; 
v___x_2315_ = l_Lean_Expr_appFnCleanup___redArg(v___x_2313_);
lean_dec_ref(v___x_2313_);
v___x_2316_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__2));
v___x_2317_ = l_Lean_Expr_isConstOf(v___x_2315_, v___x_2316_);
if (v___x_2317_ == 0)
{
uint8_t v___x_2318_; 
lean_del_object(v___x_2307_);
v___x_2318_ = l_Lean_Expr_isApp(v___x_2315_);
if (v___x_2318_ == 0)
{
lean_dec_ref(v___x_2315_);
lean_dec_ref(v___x_2311_);
lean_dec_ref(v___x_2309_);
v___y_2279_ = v_a_2266_;
v___y_2280_ = v_a_2267_;
v___y_2281_ = v_a_2268_;
v___y_2282_ = v_a_2269_;
goto v___jp_2278_;
}
else
{
lean_object* v___x_2319_; uint8_t v___x_2320_; 
v___x_2319_ = l_Lean_Expr_appFnCleanup___redArg(v___x_2315_);
lean_dec_ref(v___x_2315_);
v___x_2320_ = l_Lean_Expr_isApp(v___x_2319_);
if (v___x_2320_ == 0)
{
lean_dec_ref(v___x_2319_);
lean_dec_ref(v___x_2311_);
lean_dec_ref(v___x_2309_);
v___y_2279_ = v_a_2266_;
v___y_2280_ = v_a_2267_;
v___y_2281_ = v_a_2268_;
v___y_2282_ = v_a_2269_;
goto v___jp_2278_;
}
else
{
lean_object* v___x_2321_; uint8_t v___x_2322_; 
v___x_2321_ = l_Lean_Expr_appFnCleanup___redArg(v___x_2319_);
lean_dec_ref(v___x_2319_);
v___x_2322_ = l_Lean_Expr_isApp(v___x_2321_);
if (v___x_2322_ == 0)
{
lean_dec_ref(v___x_2321_);
lean_dec_ref(v___x_2311_);
lean_dec_ref(v___x_2309_);
v___y_2279_ = v_a_2266_;
v___y_2280_ = v_a_2267_;
v___y_2281_ = v_a_2268_;
v___y_2282_ = v_a_2269_;
goto v___jp_2278_;
}
else
{
lean_object* v_arg_2323_; lean_object* v_arg_2324_; lean_object* v___x_2325_; lean_object* v___x_2326_; uint8_t v___x_2327_; 
v_arg_2323_ = lean_ctor_get(v___x_2309_, 1);
lean_inc_ref(v_arg_2323_);
lean_dec_ref(v___x_2309_);
v_arg_2324_ = lean_ctor_get(v___x_2311_, 1);
lean_inc_ref(v_arg_2324_);
lean_dec_ref(v___x_2311_);
v___x_2325_ = l_Lean_Expr_appFnCleanup___redArg(v___x_2321_);
lean_dec_ref(v___x_2321_);
v___x_2326_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__5));
v___x_2327_ = l_Lean_Expr_isConstOf(v___x_2325_, v___x_2326_);
if (v___x_2327_ == 0)
{
lean_object* v___x_2328_; uint8_t v___x_2329_; 
v___x_2328_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__8));
v___x_2329_ = l_Lean_Expr_isConstOf(v___x_2325_, v___x_2328_);
if (v___x_2329_ == 0)
{
lean_object* v___x_2330_; uint8_t v___x_2331_; 
v___x_2330_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__11));
v___x_2331_ = l_Lean_Expr_isConstOf(v___x_2325_, v___x_2330_);
if (v___x_2331_ == 0)
{
lean_object* v___x_2332_; uint8_t v___x_2333_; 
v___x_2332_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__14));
v___x_2333_ = l_Lean_Expr_isConstOf(v___x_2325_, v___x_2332_);
if (v___x_2333_ == 0)
{
lean_object* v___x_2334_; uint8_t v___x_2335_; 
v___x_2334_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__17));
v___x_2335_ = l_Lean_Expr_isConstOf(v___x_2325_, v___x_2334_);
lean_dec_ref(v___x_2325_);
if (v___x_2335_ == 0)
{
lean_dec_ref(v_arg_2324_);
lean_dec_ref(v_arg_2323_);
v___y_2279_ = v_a_2266_;
v___y_2280_ = v_a_2267_;
v___y_2281_ = v_a_2268_;
v___y_2282_ = v_a_2269_;
goto v___jp_2278_;
}
else
{
lean_object* v___x_2336_; 
lean_dec_ref(v_e_2265_);
lean_inc_ref(v_arg_2324_);
v___x_2336_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go(v_arg_2324_, v_a_2266_, v_a_2267_, v_a_2268_, v_a_2269_);
if (lean_obj_tag(v___x_2336_) == 0)
{
lean_object* v_a_2337_; lean_object* v___x_2338_; 
v_a_2337_ = lean_ctor_get(v___x_2336_, 0);
lean_inc(v_a_2337_);
lean_dec_ref_known(v___x_2336_, 1);
lean_inc_ref(v_arg_2323_);
v___x_2338_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go(v_arg_2323_, v_a_2266_, v_a_2267_, v_a_2268_, v_a_2269_);
if (lean_obj_tag(v___x_2338_) == 0)
{
lean_object* v_a_2339_; lean_object* v___x_2341_; uint8_t v_isShared_2342_; uint8_t v_isSharedCheck_2348_; 
v_a_2339_ = lean_ctor_get(v___x_2338_, 0);
v_isSharedCheck_2348_ = !lean_is_exclusive(v___x_2338_);
if (v_isSharedCheck_2348_ == 0)
{
v___x_2341_ = v___x_2338_;
v_isShared_2342_ = v_isSharedCheck_2348_;
goto v_resetjp_2340_;
}
else
{
lean_inc(v_a_2339_);
lean_dec(v___x_2338_);
v___x_2341_ = lean_box(0);
v_isShared_2342_ = v_isSharedCheck_2348_;
goto v_resetjp_2340_;
}
v_resetjp_2340_:
{
lean_object* v___x_2343_; lean_object* v___x_2344_; lean_object* v___x_2346_; 
v___x_2343_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__10, &l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__10_once, _init_l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__10);
v___x_2344_ = l_Lean_mkApp4(v___x_2343_, v_arg_2324_, v_arg_2323_, v_a_2337_, v_a_2339_);
if (v_isShared_2342_ == 0)
{
lean_ctor_set(v___x_2341_, 0, v___x_2344_);
v___x_2346_ = v___x_2341_;
goto v_reusejp_2345_;
}
else
{
lean_object* v_reuseFailAlloc_2347_; 
v_reuseFailAlloc_2347_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2347_, 0, v___x_2344_);
v___x_2346_ = v_reuseFailAlloc_2347_;
goto v_reusejp_2345_;
}
v_reusejp_2345_:
{
return v___x_2346_;
}
}
}
else
{
lean_dec(v_a_2337_);
lean_dec_ref(v_arg_2324_);
lean_dec_ref(v_arg_2323_);
return v___x_2338_;
}
}
else
{
lean_dec_ref(v_arg_2324_);
lean_dec_ref(v_arg_2323_);
return v___x_2336_;
}
}
}
else
{
lean_object* v___x_2349_; 
lean_dec_ref(v___x_2325_);
lean_dec_ref(v_e_2265_);
lean_inc_ref(v_arg_2324_);
v___x_2349_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go(v_arg_2324_, v_a_2266_, v_a_2267_, v_a_2268_, v_a_2269_);
if (lean_obj_tag(v___x_2349_) == 0)
{
lean_object* v_a_2350_; lean_object* v___x_2351_; 
v_a_2350_ = lean_ctor_get(v___x_2349_, 0);
lean_inc(v_a_2350_);
lean_dec_ref_known(v___x_2349_, 1);
lean_inc_ref(v_arg_2323_);
v___x_2351_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go(v_arg_2323_, v_a_2266_, v_a_2267_, v_a_2268_, v_a_2269_);
if (lean_obj_tag(v___x_2351_) == 0)
{
lean_object* v_a_2352_; lean_object* v___x_2354_; uint8_t v_isShared_2355_; uint8_t v_isSharedCheck_2361_; 
v_a_2352_ = lean_ctor_get(v___x_2351_, 0);
v_isSharedCheck_2361_ = !lean_is_exclusive(v___x_2351_);
if (v_isSharedCheck_2361_ == 0)
{
v___x_2354_ = v___x_2351_;
v_isShared_2355_ = v_isSharedCheck_2361_;
goto v_resetjp_2353_;
}
else
{
lean_inc(v_a_2352_);
lean_dec(v___x_2351_);
v___x_2354_ = lean_box(0);
v_isShared_2355_ = v_isSharedCheck_2361_;
goto v_resetjp_2353_;
}
v_resetjp_2353_:
{
lean_object* v___x_2356_; lean_object* v___x_2357_; lean_object* v___x_2359_; 
v___x_2356_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__13, &l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__13_once, _init_l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__13);
v___x_2357_ = l_Lean_mkApp4(v___x_2356_, v_arg_2324_, v_arg_2323_, v_a_2350_, v_a_2352_);
if (v_isShared_2355_ == 0)
{
lean_ctor_set(v___x_2354_, 0, v___x_2357_);
v___x_2359_ = v___x_2354_;
goto v_reusejp_2358_;
}
else
{
lean_object* v_reuseFailAlloc_2360_; 
v_reuseFailAlloc_2360_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2360_, 0, v___x_2357_);
v___x_2359_ = v_reuseFailAlloc_2360_;
goto v_reusejp_2358_;
}
v_reusejp_2358_:
{
return v___x_2359_;
}
}
}
else
{
lean_dec(v_a_2350_);
lean_dec_ref(v_arg_2324_);
lean_dec_ref(v_arg_2323_);
return v___x_2351_;
}
}
else
{
lean_dec_ref(v_arg_2324_);
lean_dec_ref(v_arg_2323_);
return v___x_2349_;
}
}
}
else
{
lean_object* v___x_2362_; 
lean_dec_ref(v___x_2325_);
lean_dec_ref(v_e_2265_);
lean_inc_ref(v_arg_2324_);
v___x_2362_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go(v_arg_2324_, v_a_2266_, v_a_2267_, v_a_2268_, v_a_2269_);
if (lean_obj_tag(v___x_2362_) == 0)
{
lean_object* v_a_2363_; lean_object* v___x_2364_; 
v_a_2363_ = lean_ctor_get(v___x_2362_, 0);
lean_inc(v_a_2363_);
lean_dec_ref_known(v___x_2362_, 1);
lean_inc_ref(v_arg_2323_);
v___x_2364_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go(v_arg_2323_, v_a_2266_, v_a_2267_, v_a_2268_, v_a_2269_);
if (lean_obj_tag(v___x_2364_) == 0)
{
lean_object* v_a_2365_; lean_object* v___x_2367_; uint8_t v_isShared_2368_; uint8_t v_isSharedCheck_2374_; 
v_a_2365_ = lean_ctor_get(v___x_2364_, 0);
v_isSharedCheck_2374_ = !lean_is_exclusive(v___x_2364_);
if (v_isSharedCheck_2374_ == 0)
{
v___x_2367_ = v___x_2364_;
v_isShared_2368_ = v_isSharedCheck_2374_;
goto v_resetjp_2366_;
}
else
{
lean_inc(v_a_2365_);
lean_dec(v___x_2364_);
v___x_2367_ = lean_box(0);
v_isShared_2368_ = v_isSharedCheck_2374_;
goto v_resetjp_2366_;
}
v_resetjp_2366_:
{
lean_object* v___x_2369_; lean_object* v___x_2370_; lean_object* v___x_2372_; 
v___x_2369_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__16, &l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__16_once, _init_l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__16);
v___x_2370_ = l_Lean_mkApp4(v___x_2369_, v_arg_2324_, v_arg_2323_, v_a_2363_, v_a_2365_);
if (v_isShared_2368_ == 0)
{
lean_ctor_set(v___x_2367_, 0, v___x_2370_);
v___x_2372_ = v___x_2367_;
goto v_reusejp_2371_;
}
else
{
lean_object* v_reuseFailAlloc_2373_; 
v_reuseFailAlloc_2373_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2373_, 0, v___x_2370_);
v___x_2372_ = v_reuseFailAlloc_2373_;
goto v_reusejp_2371_;
}
v_reusejp_2371_:
{
return v___x_2372_;
}
}
}
else
{
lean_dec(v_a_2363_);
lean_dec_ref(v_arg_2324_);
lean_dec_ref(v_arg_2323_);
return v___x_2364_;
}
}
else
{
lean_dec_ref(v_arg_2324_);
lean_dec_ref(v_arg_2323_);
return v___x_2362_;
}
}
}
else
{
lean_object* v___x_2375_; 
lean_dec_ref(v___x_2325_);
lean_dec_ref(v_e_2265_);
lean_inc_ref(v_arg_2324_);
v___x_2375_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go(v_arg_2324_, v_a_2266_, v_a_2267_, v_a_2268_, v_a_2269_);
if (lean_obj_tag(v___x_2375_) == 0)
{
lean_object* v_a_2376_; lean_object* v___x_2378_; uint8_t v_isShared_2379_; uint8_t v_isSharedCheck_2385_; 
v_a_2376_ = lean_ctor_get(v___x_2375_, 0);
v_isSharedCheck_2385_ = !lean_is_exclusive(v___x_2375_);
if (v_isSharedCheck_2385_ == 0)
{
v___x_2378_ = v___x_2375_;
v_isShared_2379_ = v_isSharedCheck_2385_;
goto v_resetjp_2377_;
}
else
{
lean_inc(v_a_2376_);
lean_dec(v___x_2375_);
v___x_2378_ = lean_box(0);
v_isShared_2379_ = v_isSharedCheck_2385_;
goto v_resetjp_2377_;
}
v_resetjp_2377_:
{
lean_object* v___x_2380_; lean_object* v___x_2381_; lean_object* v___x_2383_; 
v___x_2380_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__19, &l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__19_once, _init_l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__19);
v___x_2381_ = l_Lean_mkApp3(v___x_2380_, v_arg_2324_, v_arg_2323_, v_a_2376_);
if (v_isShared_2379_ == 0)
{
lean_ctor_set(v___x_2378_, 0, v___x_2381_);
v___x_2383_ = v___x_2378_;
goto v_reusejp_2382_;
}
else
{
lean_object* v_reuseFailAlloc_2384_; 
v_reuseFailAlloc_2384_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2384_, 0, v___x_2381_);
v___x_2383_ = v_reuseFailAlloc_2384_;
goto v_reusejp_2382_;
}
v_reusejp_2382_:
{
return v___x_2383_;
}
}
}
else
{
lean_dec_ref(v_arg_2324_);
lean_dec_ref(v_arg_2323_);
return v___x_2375_;
}
}
}
else
{
lean_object* v___x_2386_; 
lean_dec_ref(v___x_2325_);
lean_dec_ref(v_e_2265_);
lean_inc_ref(v_arg_2324_);
v___x_2386_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go(v_arg_2324_, v_a_2266_, v_a_2267_, v_a_2268_, v_a_2269_);
if (lean_obj_tag(v___x_2386_) == 0)
{
lean_object* v_a_2387_; lean_object* v___x_2389_; uint8_t v_isShared_2390_; uint8_t v_isSharedCheck_2396_; 
v_a_2387_ = lean_ctor_get(v___x_2386_, 0);
v_isSharedCheck_2396_ = !lean_is_exclusive(v___x_2386_);
if (v_isSharedCheck_2396_ == 0)
{
v___x_2389_ = v___x_2386_;
v_isShared_2390_ = v_isSharedCheck_2396_;
goto v_resetjp_2388_;
}
else
{
lean_inc(v_a_2387_);
lean_dec(v___x_2386_);
v___x_2389_ = lean_box(0);
v_isShared_2390_ = v_isSharedCheck_2396_;
goto v_resetjp_2388_;
}
v_resetjp_2388_:
{
lean_object* v___x_2391_; lean_object* v___x_2392_; lean_object* v___x_2394_; 
v___x_2391_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__22, &l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__22_once, _init_l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__22);
v___x_2392_ = l_Lean_mkApp3(v___x_2391_, v_arg_2324_, v_arg_2323_, v_a_2387_);
if (v_isShared_2390_ == 0)
{
lean_ctor_set(v___x_2389_, 0, v___x_2392_);
v___x_2394_ = v___x_2389_;
goto v_reusejp_2393_;
}
else
{
lean_object* v_reuseFailAlloc_2395_; 
v_reuseFailAlloc_2395_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2395_, 0, v___x_2392_);
v___x_2394_ = v_reuseFailAlloc_2395_;
goto v_reusejp_2393_;
}
v_reusejp_2393_:
{
return v___x_2394_;
}
}
}
else
{
lean_dec_ref(v_arg_2324_);
lean_dec_ref(v_arg_2323_);
return v___x_2386_;
}
}
}
}
}
}
else
{
lean_object* v___x_2397_; lean_object* v___x_2398_; lean_object* v___x_2399_; lean_object* v___x_2401_; 
lean_dec_ref(v___x_2315_);
lean_dec_ref(v___x_2311_);
lean_dec_ref(v___x_2309_);
v___x_2397_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__25, &l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__25_once, _init_l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__25);
v___x_2398_ = l_Lean_eagerReflBoolTrue;
v___x_2399_ = l_Lean_mkAppB(v___x_2397_, v_e_2265_, v___x_2398_);
if (v_isShared_2308_ == 0)
{
lean_ctor_set(v___x_2307_, 0, v___x_2399_);
v___x_2401_ = v___x_2307_;
goto v_reusejp_2400_;
}
else
{
lean_object* v_reuseFailAlloc_2402_; 
v_reuseFailAlloc_2402_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2402_, 0, v___x_2399_);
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
}
}
}
else
{
lean_dec_ref(v_e_2265_);
return v___x_2304_;
}
v___jp_2271_:
{
lean_object* v___x_2276_; lean_object* v___x_2277_; 
v___x_2276_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__3, &l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__3_once, _init_l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__3);
v___x_2277_ = l_panic___at___00__private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go_spec__0(v___x_2276_, v___y_2272_, v___y_2273_, v___y_2274_, v___y_2275_);
return v___x_2277_;
}
v___jp_2278_:
{
lean_object* v___x_2283_; 
v___x_2283_ = l_Lean_Meta_instantiateMVarsIfMVarApp___redArg(v_e_2265_, v___y_2280_);
if (lean_obj_tag(v___x_2283_) == 0)
{
lean_object* v_a_2284_; lean_object* v___x_2286_; uint8_t v_isShared_2287_; uint8_t v_isSharedCheck_2303_; 
v_a_2284_ = lean_ctor_get(v___x_2283_, 0);
v_isSharedCheck_2303_ = !lean_is_exclusive(v___x_2283_);
if (v_isSharedCheck_2303_ == 0)
{
v___x_2286_ = v___x_2283_;
v_isShared_2287_ = v_isSharedCheck_2303_;
goto v_resetjp_2285_;
}
else
{
lean_inc(v_a_2284_);
lean_dec(v___x_2283_);
v___x_2286_ = lean_box(0);
v_isShared_2287_ = v_isSharedCheck_2303_;
goto v_resetjp_2285_;
}
v_resetjp_2285_:
{
lean_object* v___x_2288_; uint8_t v___x_2289_; 
v___x_2288_ = l_Lean_Expr_cleanupAnnotations(v_a_2284_);
lean_dec(v_a_2284_);
v___x_2289_ = l_Lean_Expr_isApp(v___x_2288_);
if (v___x_2289_ == 0)
{
lean_dec_ref(v___x_2288_);
lean_del_object(v___x_2286_);
v___y_2272_ = v___y_2279_;
v___y_2273_ = v___y_2280_;
v___y_2274_ = v___y_2281_;
v___y_2275_ = v___y_2282_;
goto v___jp_2271_;
}
else
{
lean_object* v___x_2290_; uint8_t v___x_2291_; 
v___x_2290_ = l_Lean_Expr_appFnCleanup___redArg(v___x_2288_);
v___x_2291_ = l_Lean_Expr_isApp(v___x_2290_);
if (v___x_2291_ == 0)
{
lean_dec_ref(v___x_2290_);
lean_dec_ref(v___x_2288_);
lean_del_object(v___x_2286_);
v___y_2272_ = v___y_2279_;
v___y_2273_ = v___y_2280_;
v___y_2274_ = v___y_2281_;
v___y_2275_ = v___y_2282_;
goto v___jp_2271_;
}
else
{
lean_object* v___x_2292_; uint8_t v___x_2293_; 
v___x_2292_ = l_Lean_Expr_appFnCleanup___redArg(v___x_2290_);
lean_dec_ref(v___x_2290_);
v___x_2293_ = l_Lean_Expr_isApp(v___x_2292_);
if (v___x_2293_ == 0)
{
lean_dec_ref(v___x_2292_);
lean_dec_ref(v___x_2288_);
lean_del_object(v___x_2286_);
v___y_2272_ = v___y_2279_;
v___y_2273_ = v___y_2280_;
v___y_2274_ = v___y_2281_;
v___y_2275_ = v___y_2282_;
goto v___jp_2271_;
}
else
{
lean_object* v___x_2294_; lean_object* v___x_2295_; uint8_t v___x_2296_; 
v___x_2294_ = l_Lean_Expr_appFnCleanup___redArg(v___x_2292_);
lean_dec_ref(v___x_2292_);
v___x_2295_ = ((lean_object*)(l_Lean_Meta_Grind_Arith_Cutsat_assertNatCast___closed__2));
v___x_2296_ = l_Lean_Expr_isConstOf(v___x_2294_, v___x_2295_);
lean_dec_ref(v___x_2294_);
if (v___x_2296_ == 0)
{
lean_dec_ref(v___x_2288_);
lean_del_object(v___x_2286_);
v___y_2272_ = v___y_2279_;
v___y_2273_ = v___y_2280_;
v___y_2274_ = v___y_2281_;
v___y_2275_ = v___y_2282_;
goto v___jp_2271_;
}
else
{
lean_object* v_arg_2297_; lean_object* v___x_2298_; lean_object* v___x_2299_; lean_object* v___x_2301_; 
v_arg_2297_ = lean_ctor_get(v___x_2288_, 1);
lean_inc_ref(v_arg_2297_);
lean_dec_ref(v___x_2288_);
v___x_2298_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__7, &l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__7_once, _init_l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___closed__7);
v___x_2299_ = l_Lean_Expr_app___override(v___x_2298_, v_arg_2297_);
if (v_isShared_2287_ == 0)
{
lean_ctor_set(v___x_2286_, 0, v___x_2299_);
v___x_2301_ = v___x_2286_;
goto v_reusejp_2300_;
}
else
{
lean_object* v_reuseFailAlloc_2302_; 
v_reuseFailAlloc_2302_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2302_, 0, v___x_2299_);
v___x_2301_ = v_reuseFailAlloc_2302_;
goto v_reusejp_2300_;
}
v_reusejp_2300_:
{
return v___x_2301_;
}
}
}
}
}
}
}
else
{
return v___x_2283_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go___boxed(lean_object* v_e_2404_, lean_object* v_a_2405_, lean_object* v_a_2406_, lean_object* v_a_2407_, lean_object* v_a_2408_, lean_object* v_a_2409_){
_start:
{
lean_object* v_res_2410_; 
v_res_2410_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go(v_e_2404_, v_a_2405_, v_a_2406_, v_a_2407_, v_a_2408_);
lean_dec(v_a_2408_);
lean_dec_ref(v_a_2407_);
lean_dec(v_a_2406_);
lean_dec_ref(v_a_2405_);
return v_res_2410_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f___redArg(lean_object* v_e_2411_, lean_object* v_a_2412_, lean_object* v_a_2413_, lean_object* v_a_2414_, lean_object* v_a_2415_){
_start:
{
lean_object* v___x_2417_; 
lean_inc_ref(v_e_2411_);
v___x_2417_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_isNonneg(v_e_2411_, v_a_2412_, v_a_2413_, v_a_2414_, v_a_2415_);
if (lean_obj_tag(v___x_2417_) == 0)
{
lean_object* v_a_2418_; lean_object* v___x_2420_; uint8_t v_isShared_2421_; uint8_t v_isSharedCheck_2445_; 
v_a_2418_ = lean_ctor_get(v___x_2417_, 0);
v_isSharedCheck_2445_ = !lean_is_exclusive(v___x_2417_);
if (v_isSharedCheck_2445_ == 0)
{
v___x_2420_ = v___x_2417_;
v_isShared_2421_ = v_isSharedCheck_2445_;
goto v_resetjp_2419_;
}
else
{
lean_inc(v_a_2418_);
lean_dec(v___x_2417_);
v___x_2420_ = lean_box(0);
v_isShared_2421_ = v_isSharedCheck_2445_;
goto v_resetjp_2419_;
}
v_resetjp_2419_:
{
uint8_t v___x_2422_; 
v___x_2422_ = lean_unbox(v_a_2418_);
lean_dec(v_a_2418_);
if (v___x_2422_ == 0)
{
lean_object* v___x_2423_; lean_object* v___x_2425_; 
lean_dec_ref(v_e_2411_);
v___x_2423_ = lean_box(0);
if (v_isShared_2421_ == 0)
{
lean_ctor_set(v___x_2420_, 0, v___x_2423_);
v___x_2425_ = v___x_2420_;
goto v_reusejp_2424_;
}
else
{
lean_object* v_reuseFailAlloc_2426_; 
v_reuseFailAlloc_2426_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2426_, 0, v___x_2423_);
v___x_2425_ = v_reuseFailAlloc_2426_;
goto v_reusejp_2424_;
}
v_reusejp_2424_:
{
return v___x_2425_;
}
}
else
{
lean_object* v___x_2427_; 
lean_del_object(v___x_2420_);
v___x_2427_ = l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f_go(v_e_2411_, v_a_2412_, v_a_2413_, v_a_2414_, v_a_2415_);
if (lean_obj_tag(v___x_2427_) == 0)
{
lean_object* v_a_2428_; lean_object* v___x_2430_; uint8_t v_isShared_2431_; uint8_t v_isSharedCheck_2436_; 
v_a_2428_ = lean_ctor_get(v___x_2427_, 0);
v_isSharedCheck_2436_ = !lean_is_exclusive(v___x_2427_);
if (v_isSharedCheck_2436_ == 0)
{
v___x_2430_ = v___x_2427_;
v_isShared_2431_ = v_isSharedCheck_2436_;
goto v_resetjp_2429_;
}
else
{
lean_inc(v_a_2428_);
lean_dec(v___x_2427_);
v___x_2430_ = lean_box(0);
v_isShared_2431_ = v_isSharedCheck_2436_;
goto v_resetjp_2429_;
}
v_resetjp_2429_:
{
lean_object* v___x_2432_; lean_object* v___x_2434_; 
v___x_2432_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2432_, 0, v_a_2428_);
if (v_isShared_2431_ == 0)
{
lean_ctor_set(v___x_2430_, 0, v___x_2432_);
v___x_2434_ = v___x_2430_;
goto v_reusejp_2433_;
}
else
{
lean_object* v_reuseFailAlloc_2435_; 
v_reuseFailAlloc_2435_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2435_, 0, v___x_2432_);
v___x_2434_ = v_reuseFailAlloc_2435_;
goto v_reusejp_2433_;
}
v_reusejp_2433_:
{
return v___x_2434_;
}
}
}
else
{
lean_object* v_a_2437_; lean_object* v___x_2439_; uint8_t v_isShared_2440_; uint8_t v_isSharedCheck_2444_; 
v_a_2437_ = lean_ctor_get(v___x_2427_, 0);
v_isSharedCheck_2444_ = !lean_is_exclusive(v___x_2427_);
if (v_isSharedCheck_2444_ == 0)
{
v___x_2439_ = v___x_2427_;
v_isShared_2440_ = v_isSharedCheck_2444_;
goto v_resetjp_2438_;
}
else
{
lean_inc(v_a_2437_);
lean_dec(v___x_2427_);
v___x_2439_ = lean_box(0);
v_isShared_2440_ = v_isSharedCheck_2444_;
goto v_resetjp_2438_;
}
v_resetjp_2438_:
{
lean_object* v___x_2442_; 
if (v_isShared_2440_ == 0)
{
v___x_2442_ = v___x_2439_;
goto v_reusejp_2441_;
}
else
{
lean_object* v_reuseFailAlloc_2443_; 
v_reuseFailAlloc_2443_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2443_, 0, v_a_2437_);
v___x_2442_ = v_reuseFailAlloc_2443_;
goto v_reusejp_2441_;
}
v_reusejp_2441_:
{
return v___x_2442_;
}
}
}
}
}
}
else
{
lean_object* v_a_2446_; lean_object* v___x_2448_; uint8_t v_isShared_2449_; uint8_t v_isSharedCheck_2453_; 
lean_dec_ref(v_e_2411_);
v_a_2446_ = lean_ctor_get(v___x_2417_, 0);
v_isSharedCheck_2453_ = !lean_is_exclusive(v___x_2417_);
if (v_isSharedCheck_2453_ == 0)
{
v___x_2448_ = v___x_2417_;
v_isShared_2449_ = v_isSharedCheck_2453_;
goto v_resetjp_2447_;
}
else
{
lean_inc(v_a_2446_);
lean_dec(v___x_2417_);
v___x_2448_ = lean_box(0);
v_isShared_2449_ = v_isSharedCheck_2453_;
goto v_resetjp_2447_;
}
v_resetjp_2447_:
{
lean_object* v___x_2451_; 
if (v_isShared_2449_ == 0)
{
v___x_2451_ = v___x_2448_;
goto v_reusejp_2450_;
}
else
{
lean_object* v_reuseFailAlloc_2452_; 
v_reuseFailAlloc_2452_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2452_, 0, v_a_2446_);
v___x_2451_ = v_reuseFailAlloc_2452_;
goto v_reusejp_2450_;
}
v_reusejp_2450_:
{
return v___x_2451_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f___redArg___boxed(lean_object* v_e_2454_, lean_object* v_a_2455_, lean_object* v_a_2456_, lean_object* v_a_2457_, lean_object* v_a_2458_, lean_object* v_a_2459_){
_start:
{
lean_object* v_res_2460_; 
v_res_2460_ = l_Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f___redArg(v_e_2454_, v_a_2455_, v_a_2456_, v_a_2457_, v_a_2458_);
lean_dec(v_a_2458_);
lean_dec_ref(v_a_2457_);
lean_dec(v_a_2456_);
lean_dec_ref(v_a_2455_);
return v_res_2460_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f(lean_object* v_e_2461_, lean_object* v_a_2462_, lean_object* v_a_2463_, lean_object* v_a_2464_, lean_object* v_a_2465_, lean_object* v_a_2466_, lean_object* v_a_2467_, lean_object* v_a_2468_, lean_object* v_a_2469_, lean_object* v_a_2470_, lean_object* v_a_2471_){
_start:
{
lean_object* v___x_2473_; 
v___x_2473_ = l_Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f___redArg(v_e_2461_, v_a_2468_, v_a_2469_, v_a_2470_, v_a_2471_);
return v___x_2473_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f___boxed(lean_object* v_e_2474_, lean_object* v_a_2475_, lean_object* v_a_2476_, lean_object* v_a_2477_, lean_object* v_a_2478_, lean_object* v_a_2479_, lean_object* v_a_2480_, lean_object* v_a_2481_, lean_object* v_a_2482_, lean_object* v_a_2483_, lean_object* v_a_2484_, lean_object* v_a_2485_){
_start:
{
lean_object* v_res_2486_; 
v_res_2486_ = l_Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f(v_e_2474_, v_a_2475_, v_a_2476_, v_a_2477_, v_a_2478_, v_a_2479_, v_a_2480_, v_a_2481_, v_a_2482_, v_a_2483_, v_a_2484_);
lean_dec(v_a_2484_);
lean_dec_ref(v_a_2483_);
lean_dec(v_a_2482_);
lean_dec_ref(v_a_2481_);
lean_dec(v_a_2480_);
lean_dec_ref(v_a_2479_);
lean_dec(v_a_2478_);
lean_dec_ref(v_a_2477_);
lean_dec(v_a_2476_);
lean_dec(v_a_2475_);
return v_res_2486_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_Cutsat_assertNonneg___closed__2(void){
_start:
{
lean_object* v___x_2492_; lean_object* v___x_2493_; lean_object* v___x_2494_; 
v___x_2492_ = lean_box(0);
v___x_2493_ = ((lean_object*)(l_Lean_Meta_Grind_Arith_Cutsat_assertNonneg___closed__1));
v___x_2494_ = l_Lean_mkConst(v___x_2493_, v___x_2492_);
return v___x_2494_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Cutsat_assertNonneg(lean_object* v_e_2495_, lean_object* v_x_2496_, lean_object* v_a_2497_, lean_object* v_a_2498_, lean_object* v_a_2499_, lean_object* v_a_2500_, lean_object* v_a_2501_, lean_object* v_a_2502_, lean_object* v_a_2503_, lean_object* v_a_2504_, lean_object* v_a_2505_, lean_object* v_a_2506_){
_start:
{
lean_object* v___x_2508_; uint8_t v___x_2509_; 
v___x_2508_ = ((lean_object*)(l_Lean_Meta_Grind_Arith_Cutsat_assertNatCast___closed__2));
v___x_2509_ = l_Lean_Expr_isAppOf(v_e_2495_, v___x_2508_);
if (v___x_2509_ == 0)
{
lean_object* v___x_2510_; uint8_t v___x_2511_; 
v___x_2510_ = ((lean_object*)(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_natToIntAux___flat___redArg___lam__12___closed__2));
v___x_2511_ = l_Lean_Expr_isAppOf(v_e_2495_, v___x_2510_);
if (v___x_2511_ == 0)
{
lean_object* v___x_2512_; 
lean_inc_ref(v_e_2495_);
v___x_2512_ = l_Lean_Meta_Grind_Arith_Cutsat_mkNonnegThm_x3f___redArg(v_e_2495_, v_a_2503_, v_a_2504_, v_a_2505_, v_a_2506_);
if (lean_obj_tag(v___x_2512_) == 0)
{
lean_object* v_a_2513_; lean_object* v___x_2515_; uint8_t v_isShared_2516_; uint8_t v_isSharedCheck_2537_; 
v_a_2513_ = lean_ctor_get(v___x_2512_, 0);
v_isSharedCheck_2537_ = !lean_is_exclusive(v___x_2512_);
if (v_isSharedCheck_2537_ == 0)
{
v___x_2515_ = v___x_2512_;
v_isShared_2516_ = v_isSharedCheck_2537_;
goto v_resetjp_2514_;
}
else
{
lean_inc(v_a_2513_);
lean_dec(v___x_2512_);
v___x_2515_ = lean_box(0);
v_isShared_2516_ = v_isSharedCheck_2537_;
goto v_resetjp_2514_;
}
v_resetjp_2514_:
{
if (lean_obj_tag(v_a_2513_) == 1)
{
lean_object* v_val_2517_; lean_object* v___x_2519_; uint8_t v_isShared_2520_; uint8_t v_isSharedCheck_2532_; 
lean_del_object(v___x_2515_);
v_val_2517_ = lean_ctor_get(v_a_2513_, 0);
v_isSharedCheck_2532_ = !lean_is_exclusive(v_a_2513_);
if (v_isSharedCheck_2532_ == 0)
{
v___x_2519_ = v_a_2513_;
v_isShared_2520_ = v_isSharedCheck_2532_;
goto v_resetjp_2518_;
}
else
{
lean_inc(v_val_2517_);
lean_dec(v_a_2513_);
v___x_2519_ = lean_box(0);
v_isShared_2520_ = v_isSharedCheck_2532_;
goto v_resetjp_2518_;
}
v_resetjp_2518_:
{
lean_object* v___x_2521_; lean_object* v___x_2522_; lean_object* v___x_2523_; lean_object* v___x_2524_; lean_object* v___x_2525_; lean_object* v___x_2527_; 
v___x_2521_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_Cutsat_assertNonneg___closed__2, &l_Lean_Meta_Grind_Arith_Cutsat_assertNonneg___closed__2_once, _init_l_Lean_Meta_Grind_Arith_Cutsat_assertNonneg___closed__2);
v___x_2522_ = l_Lean_mkAppB(v___x_2521_, v_e_2495_, v_val_2517_);
v___x_2523_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_Cutsat_assertNatCast___closed__6, &l_Lean_Meta_Grind_Arith_Cutsat_assertNatCast___closed__6_once, _init_l_Lean_Meta_Grind_Arith_Cutsat_assertNatCast___closed__6);
v___x_2524_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_Cutsat_assertNatCast___closed__8, &l_Lean_Meta_Grind_Arith_Cutsat_assertNatCast___closed__8_once, _init_l_Lean_Meta_Grind_Arith_Cutsat_assertNatCast___closed__8);
v___x_2525_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2525_, 0, v___x_2523_);
lean_ctor_set(v___x_2525_, 1, v_x_2496_);
lean_ctor_set(v___x_2525_, 2, v___x_2524_);
if (v_isShared_2520_ == 0)
{
lean_ctor_set_tag(v___x_2519_, 6);
lean_ctor_set(v___x_2519_, 0, v___x_2522_);
v___x_2527_ = v___x_2519_;
goto v_reusejp_2526_;
}
else
{
lean_object* v_reuseFailAlloc_2531_; 
v_reuseFailAlloc_2531_ = lean_alloc_ctor(6, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2531_, 0, v___x_2522_);
v___x_2527_ = v_reuseFailAlloc_2531_;
goto v_reusejp_2526_;
}
v_reusejp_2526_:
{
lean_object* v___x_2528_; lean_object* v___x_2529_; lean_object* v___x_2530_; 
v___x_2528_ = lean_box(0);
v___x_2529_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2529_, 0, v___x_2525_);
lean_ctor_set(v___x_2529_, 1, v___x_2527_);
lean_ctor_set(v___x_2529_, 2, v___x_2528_);
lean_inc(v_a_2506_);
lean_inc_ref(v_a_2505_);
lean_inc(v_a_2504_);
lean_inc_ref(v_a_2503_);
lean_inc(v_a_2502_);
lean_inc_ref(v_a_2501_);
lean_inc(v_a_2500_);
lean_inc_ref(v_a_2499_);
lean_inc(v_a_2498_);
lean_inc(v_a_2497_);
v___x_2530_ = lean_grind_cutsat_assert_le(v___x_2529_, v_a_2497_, v_a_2498_, v_a_2499_, v_a_2500_, v_a_2501_, v_a_2502_, v_a_2503_, v_a_2504_, v_a_2505_, v_a_2506_);
return v___x_2530_;
}
}
}
else
{
lean_object* v___x_2533_; lean_object* v___x_2535_; 
lean_dec(v_a_2513_);
lean_dec(v_x_2496_);
lean_dec_ref(v_e_2495_);
v___x_2533_ = lean_box(0);
if (v_isShared_2516_ == 0)
{
lean_ctor_set(v___x_2515_, 0, v___x_2533_);
v___x_2535_ = v___x_2515_;
goto v_reusejp_2534_;
}
else
{
lean_object* v_reuseFailAlloc_2536_; 
v_reuseFailAlloc_2536_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2536_, 0, v___x_2533_);
v___x_2535_ = v_reuseFailAlloc_2536_;
goto v_reusejp_2534_;
}
v_reusejp_2534_:
{
return v___x_2535_;
}
}
}
}
else
{
lean_object* v_a_2538_; lean_object* v___x_2540_; uint8_t v_isShared_2541_; uint8_t v_isSharedCheck_2545_; 
lean_dec(v_x_2496_);
lean_dec_ref(v_e_2495_);
v_a_2538_ = lean_ctor_get(v___x_2512_, 0);
v_isSharedCheck_2545_ = !lean_is_exclusive(v___x_2512_);
if (v_isSharedCheck_2545_ == 0)
{
v___x_2540_ = v___x_2512_;
v_isShared_2541_ = v_isSharedCheck_2545_;
goto v_resetjp_2539_;
}
else
{
lean_inc(v_a_2538_);
lean_dec(v___x_2512_);
v___x_2540_ = lean_box(0);
v_isShared_2541_ = v_isSharedCheck_2545_;
goto v_resetjp_2539_;
}
v_resetjp_2539_:
{
lean_object* v___x_2543_; 
if (v_isShared_2541_ == 0)
{
v___x_2543_ = v___x_2540_;
goto v_reusejp_2542_;
}
else
{
lean_object* v_reuseFailAlloc_2544_; 
v_reuseFailAlloc_2544_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2544_, 0, v_a_2538_);
v___x_2543_ = v_reuseFailAlloc_2544_;
goto v_reusejp_2542_;
}
v_reusejp_2542_:
{
return v___x_2543_;
}
}
}
}
else
{
lean_object* v___x_2546_; lean_object* v___x_2547_; 
lean_dec(v_x_2496_);
lean_dec_ref(v_e_2495_);
v___x_2546_ = lean_box(0);
v___x_2547_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2547_, 0, v___x_2546_);
return v___x_2547_;
}
}
else
{
lean_object* v___x_2548_; lean_object* v___x_2549_; 
lean_dec(v_x_2496_);
lean_dec_ref(v_e_2495_);
v___x_2548_ = lean_box(0);
v___x_2549_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2549_, 0, v___x_2548_);
return v___x_2549_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_Cutsat_assertNonneg___boxed(lean_object* v_e_2550_, lean_object* v_x_2551_, lean_object* v_a_2552_, lean_object* v_a_2553_, lean_object* v_a_2554_, lean_object* v_a_2555_, lean_object* v_a_2556_, lean_object* v_a_2557_, lean_object* v_a_2558_, lean_object* v_a_2559_, lean_object* v_a_2560_, lean_object* v_a_2561_, lean_object* v_a_2562_){
_start:
{
lean_object* v_res_2563_; 
v_res_2563_ = l_Lean_Meta_Grind_Arith_Cutsat_assertNonneg(v_e_2550_, v_x_2551_, v_a_2552_, v_a_2553_, v_a_2554_, v_a_2555_, v_a_2556_, v_a_2557_, v_a_2558_, v_a_2559_, v_a_2560_, v_a_2561_);
lean_dec(v_a_2561_);
lean_dec_ref(v_a_2560_);
lean_dec(v_a_2559_);
lean_dec_ref(v_a_2558_);
lean_dec(v_a_2557_);
lean_dec_ref(v_a_2556_);
lean_dec(v_a_2555_);
lean_dec_ref(v_a_2554_);
lean_dec(v_a_2553_);
lean_dec(v_a_2552_);
return v_res_2563_;
}
}
lean_object* runtime_initialize_Lean_Meta_Tactic_Grind_Arith_Cutsat_Util(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Int_OfNat(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Tactic_Grind_Simp(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_NatInstTesters(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Meta_Tactic_Grind_Arith_Cutsat_Util(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Int_OfNat(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Grind_Simp(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_NatInstTesters(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_intIte = _init_l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_intIte();
lean_mark_persistent(l___private_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat_0__Lean_Meta_Grind_Arith_Cutsat_intIte);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Meta_Tactic_Grind_Arith_Cutsat_Util(uint8_t builtin);
lean_object* initialize_Init_Data_Int_OfNat(uint8_t builtin);
lean_object* initialize_Lean_Meta_Tactic_Grind_Simp(uint8_t builtin);
lean_object* initialize_Lean_Meta_NatInstTesters(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Meta_Tactic_Grind_Arith_Cutsat_Util(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Int_OfNat(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Tactic_Grind_Simp(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_NatInstTesters(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Meta_Tactic_Grind_Arith_Cutsat_Nat(builtin);
}
#ifdef __cplusplus
}
#endif
