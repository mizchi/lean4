// Lean compiler output
// Module: Lean.Meta.Tactic.Grind.Arith.CommRing.Types
// Imports: public import Init.Grind.Ring.CommSemiringAdapter public import Lean.Meta.Tactic.Grind.Types public import Lean.Meta.Sym.Arith.Types import Lean.Meta.Sym.Arith.Poly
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
typedef struct lean_struct_o_o_o_o_usize_o_o { lean_object* f0; lean_object* f1; lean_object* f2; lean_object* f3; size_t f4; lean_object* f5; lean_object* f6; } lean_struct_o_o_o_o_usize_o_o;
typedef struct lean_struct_o_o_o_o_o_u8 { lean_object* f0; lean_object* f1; lean_object* f2; lean_object* f3; lean_object* f4; uint8_t f5; } lean_struct_o_o_o_o_o_u8;
lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l_Array_rightpad___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Meta_Grind_registerSolverExtension___redArg(lean_object*);
lean_object* l_Lean_Meta_Grind_SolverExtension_getState___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
extern lean_object* l_Lean_Grind_CommRing_instInhabitedExpr_default;
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_Expr_const___override(lean_object*, lean_object*);
lean_object* l___private_Lean_Meta_Tactic_Grind_Types_0__Lean_Meta_Grind_SolverExtension_modifyStateImpl___redArg(lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_Grind_CommRing_instInhabitedPoly_default;
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_Grind_CommRing_Poly_degree(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_EqCnstrProof_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_EqCnstrProof_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_EqCnstrProof_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_EqCnstrProof_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_EqCnstrProof_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_EqCnstrProof_core_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_EqCnstrProof_core_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_EqCnstrProof_coreS_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_EqCnstrProof_coreS_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_EqCnstrProof_superpose_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_EqCnstrProof_superpose_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_EqCnstrProof_simp_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_EqCnstrProof_simp_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_EqCnstrProof_mul_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_EqCnstrProof_mul_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_EqCnstrProof_div_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_EqCnstrProof_div_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_EqCnstrProof_gcd_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_EqCnstrProof_gcd_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_EqCnstrProof_numEq0_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_EqCnstrProof_numEq0_elim(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Meta_Grind_Arith_CommRing_instInhabitedEqCnstrProof___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "_inhabitedExprDummy"};
static const lean_object* l_Lean_Meta_Grind_Arith_CommRing_instInhabitedEqCnstrProof___closed__0 = (const lean_object*)&l_Lean_Meta_Grind_Arith_CommRing_instInhabitedEqCnstrProof___closed__0_value;
static const lean_ctor_object l_Lean_Meta_Grind_Arith_CommRing_instInhabitedEqCnstrProof___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Meta_Grind_Arith_CommRing_instInhabitedEqCnstrProof___closed__0_value),LEAN_SCALAR_PTR_LITERAL(37, 247, 56, 151, 29, 116, 116, 243)}};
static const lean_object* l_Lean_Meta_Grind_Arith_CommRing_instInhabitedEqCnstrProof___closed__1 = (const lean_object*)&l_Lean_Meta_Grind_Arith_CommRing_instInhabitedEqCnstrProof___closed__1_value;
static lean_once_cell_t l_Lean_Meta_Grind_Arith_CommRing_instInhabitedEqCnstrProof___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_CommRing_instInhabitedEqCnstrProof___closed__2;
static lean_once_cell_t l_Lean_Meta_Grind_Arith_CommRing_instInhabitedEqCnstrProof___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_CommRing_instInhabitedEqCnstrProof___closed__3;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_instInhabitedEqCnstrProof;
static lean_once_cell_t l_Lean_Meta_Grind_Arith_CommRing_instInhabitedEqCnstr___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_CommRing_instInhabitedEqCnstr___closed__0;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_instInhabitedEqCnstr;
LEAN_EXPORT uint8_t l_Lean_Meta_Grind_Arith_CommRing_EqCnstr_compare(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_EqCnstr_compare___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_PolyDerivation_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_PolyDerivation_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_PolyDerivation_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_PolyDerivation_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_PolyDerivation_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_PolyDerivation_input_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_PolyDerivation_input_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_PolyDerivation_step_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_PolyDerivation_step_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_PolyDerivation_normEq0_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_PolyDerivation_normEq0_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_PolyDerivation_p(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_PolyDerivation_p___boxed(lean_object*);
static lean_once_cell_t l_Lean_Meta_Grind_Arith_CommRing_instInhabitedSemiringState_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_CommRing_instInhabitedSemiringState_default___closed__0;
static lean_once_cell_t l_Lean_Meta_Grind_Arith_CommRing_instInhabitedSemiringState_default___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_CommRing_instInhabitedSemiringState_default___closed__1;
static lean_once_cell_t l_Lean_Meta_Grind_Arith_CommRing_instInhabitedSemiringState_default___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_CommRing_instInhabitedSemiringState_default___closed__2;
static lean_once_cell_t l_Lean_Meta_Grind_Arith_CommRing_instInhabitedSemiringState_default___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_CommRing_instInhabitedSemiringState_default___closed__3;
static lean_once_cell_t l_Lean_Meta_Grind_Arith_CommRing_instInhabitedSemiringState_default___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_CommRing_instInhabitedSemiringState_default___closed__4;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_instInhabitedSemiringState_default;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_instInhabitedSemiringState;
static lean_once_cell_t l_Lean_PersistentHashMap_empty___at___00Lean_Meta_Grind_Arith_CommRing_instInhabitedRingState_default_spec__0___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_Meta_Grind_Arith_CommRing_instInhabitedRingState_default_spec__0___redArg___closed__0;
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_Meta_Grind_Arith_CommRing_instInhabitedRingState_default_spec__0___redArg();
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_Meta_Grind_Arith_CommRing_instInhabitedRingState_default_spec__0___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lean_PersistentHashMap_empty___at___00Lean_Meta_Grind_Arith_CommRing_instInhabitedRingState_default_spec__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_Meta_Grind_Arith_CommRing_instInhabitedRingState_default_spec__0___closed__0;
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_Meta_Grind_Arith_CommRing_instInhabitedRingState_default_spec__0(lean_object*);
static lean_once_cell_t l_Lean_Meta_Grind_Arith_CommRing_instInhabitedRingState_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_CommRing_instInhabitedRingState_default___closed__0;
static lean_once_cell_t l_Lean_Meta_Grind_Arith_CommRing_instInhabitedRingState_default___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_CommRing_instInhabitedRingState_default___closed__1;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_instInhabitedRingState_default;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_instInhabitedRingState;
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_Meta_Grind_Arith_CommRing_instInhabitedCommRingState_default_spec__0___redArg();
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_Meta_Grind_Arith_CommRing_instInhabitedCommRingState_default_spec__0___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lean_PersistentHashMap_empty___at___00Lean_Meta_Grind_Arith_CommRing_instInhabitedCommRingState_default_spec__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_Meta_Grind_Arith_CommRing_instInhabitedCommRingState_default_spec__0___closed__0;
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_Meta_Grind_Arith_CommRing_instInhabitedCommRingState_default_spec__0(lean_object*);
static lean_once_cell_t l_Lean_Meta_Grind_Arith_CommRing_instInhabitedCommRingState_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_CommRing_instInhabitedCommRingState_default___closed__0;
static lean_once_cell_t l_Lean_Meta_Grind_Arith_CommRing_instInhabitedCommRingState_default___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_CommRing_instInhabitedCommRingState_default___closed__1;
static lean_once_cell_t l_Lean_Meta_Grind_Arith_CommRing_instInhabitedCommRingState_default___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_CommRing_instInhabitedCommRingState_default___closed__2;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_instInhabitedCommRingState_default;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_instInhabitedCommRingState;
static const lean_array_object l_Lean_Meta_Grind_Arith_CommRing_instInhabitedState_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Meta_Grind_Arith_CommRing_instInhabitedState_default___closed__0 = (const lean_object*)&l_Lean_Meta_Grind_Arith_CommRing_instInhabitedState_default___closed__0_value;
static lean_once_cell_t l_Lean_Meta_Grind_Arith_CommRing_instInhabitedState_default___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_CommRing_instInhabitedState_default___closed__1;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_instInhabitedState_default;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_instInhabitedState;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_CommRing_Types_0__Lean_Meta_Grind_Arith_CommRing_initFn___lam__0_00___x40_Lean_Meta_Tactic_Grind_Arith_CommRing_Types_2273073757____hygCtx___hyg_2_(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_CommRing_Types_0__Lean_Meta_Grind_Arith_CommRing_initFn___lam__0_00___x40_Lean_Meta_Tactic_Grind_Arith_CommRing_Types_2273073757____hygCtx___hyg_2____boxed(lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Meta_Tactic_Grind_Arith_CommRing_Types_0__Lean_Meta_Grind_Arith_CommRing_initFn___closed__0_00___x40_Lean_Meta_Tactic_Grind_Arith_CommRing_Types_2273073757____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_CommRing_Types_0__Lean_Meta_Grind_Arith_CommRing_initFn___closed__0_00___x40_Lean_Meta_Tactic_Grind_Arith_CommRing_Types_2273073757____hygCtx___hyg_2_;
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_CommRing_Types_0__Lean_Meta_Grind_Arith_CommRing_initFn_00___x40_Lean_Meta_Tactic_Grind_Arith_CommRing_Types_2273073757____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_CommRing_Types_0__Lean_Meta_Grind_Arith_CommRing_initFn_00___x40_Lean_Meta_Tactic_Grind_Arith_CommRing_Types_2273073757____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_ringExt;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_get_x27___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_get_x27___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_get_x27(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_get_x27___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_modify_x27___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_modify_x27___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_modify_x27(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_modify_x27___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_CommRing_Types_0__Lean_Meta_Grind_Arith_CommRing_padAndModify___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_CommRing_Types_0__Lean_Meta_Grind_Arith_CommRing_padAndModify___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_CommRing_Types_0__Lean_Meta_Grind_Arith_CommRing_padAndModify(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_CommRing_Types_0__Lean_Meta_Grind_Arith_CommRing_padAndModify___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Meta_Grind_Arith_CommRing_State_getRing___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_Grind_Arith_CommRing_State_getRing___closed__0;
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_State_getRing(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_State_getRing___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_State_modifyRing(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_State_modifyRing___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_struct_o_o_o_o_usize_o_o l_Lean_Meta_Grind_Arith_CommRing_State_getSemiring___unboxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_State_getSemiring(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_State_getSemiring___unboxed___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_State_getSemiring___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_State_modifySemiring(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_State_modifySemiring___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_struct_o_o_o_o_o_u8 l_Lean_Meta_Grind_Arith_CommRing_State_getNCRing___unboxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_State_getNCRing(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_State_getNCRing___unboxed___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_State_getNCRing___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_State_modifyNCRing(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_State_modifyNCRing___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_struct_o_o_o_o_usize_o_o l_Lean_Meta_Grind_Arith_CommRing_State_getNCSemiring___unboxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_State_getNCSemiring(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_State_getNCSemiring___unboxed___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_State_getNCSemiring___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_State_modifyNCSemiring(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_State_modifyNCSemiring___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadRingStateOfMonadLift___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadRingStateOfMonadLift___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadRingStateOfMonadLift(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadCommRingStateOfMonadLift___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadCommRingStateOfMonadLift___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadCommRingStateOfMonadLift(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadRingStateOfMonadOfMonadCommRingState___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadRingStateOfMonadOfMonadCommRingState___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadRingStateOfMonadOfMonadCommRingState___redArg___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadRingStateOfMonadOfMonadCommRingState___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadRingStateOfMonadOfMonadCommRingState(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadSemiringStateOfMonadLift___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadSemiringStateOfMonadLift___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadSemiringStateOfMonadLift(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_EqCnstrProof_ctorIdx___impl(lean_object* v_x_1_){
_start:
{
lean_object* v___x_2_; 
v___x_2_ = lean_obj_tag_nat(v_x_1_);
return v___x_2_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_EqCnstrProof_ctorIdx___impl___boxed(lean_object* v_x_3_){
_start:
{
lean_object* v_res_4_; 
v_res_4_ = l_Lean_Meta_Grind_Arith_CommRing_EqCnstrProof_ctorIdx___impl(v_x_3_);
lean_dec_ref(v_x_3_);
return v_res_4_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_EqCnstrProof_ctorElim___redArg(lean_object* v_t_5_, lean_object* v_k_6_){
_start:
{
switch(lean_obj_tag(v_t_5_))
{
case 0:
{
lean_object* v_a_7_; lean_object* v_b_8_; lean_object* v_ra_9_; lean_object* v_rb_10_; lean_object* v___x_11_; 
v_a_7_ = lean_ctor_get(v_t_5_, 0);
lean_inc_ref(v_a_7_);
v_b_8_ = lean_ctor_get(v_t_5_, 1);
lean_inc_ref(v_b_8_);
v_ra_9_ = lean_ctor_get(v_t_5_, 2);
lean_inc_ref(v_ra_9_);
v_rb_10_ = lean_ctor_get(v_t_5_, 3);
lean_inc_ref(v_rb_10_);
lean_dec_ref_known(v_t_5_, 4);
v___x_11_ = lean_apply_4(v_k_6_, v_a_7_, v_b_8_, v_ra_9_, v_rb_10_);
return v___x_11_;
}
case 1:
{
lean_object* v_a_12_; lean_object* v_b_13_; lean_object* v_sa_14_; lean_object* v_sb_15_; lean_object* v_ra_16_; lean_object* v_rb_17_; lean_object* v___x_18_; 
v_a_12_ = lean_ctor_get(v_t_5_, 0);
lean_inc_ref(v_a_12_);
v_b_13_ = lean_ctor_get(v_t_5_, 1);
lean_inc_ref(v_b_13_);
v_sa_14_ = lean_ctor_get(v_t_5_, 2);
lean_inc_ref(v_sa_14_);
v_sb_15_ = lean_ctor_get(v_t_5_, 3);
lean_inc_ref(v_sb_15_);
v_ra_16_ = lean_ctor_get(v_t_5_, 4);
lean_inc_ref(v_ra_16_);
v_rb_17_ = lean_ctor_get(v_t_5_, 5);
lean_inc_ref(v_rb_17_);
lean_dec_ref_known(v_t_5_, 6);
v___x_18_ = lean_apply_6(v_k_6_, v_a_12_, v_b_13_, v_sa_14_, v_sb_15_, v_ra_16_, v_rb_17_);
return v___x_18_;
}
case 2:
{
lean_object* v_k_u2081_19_; lean_object* v_m_u2081_20_; lean_object* v_c_u2081_21_; lean_object* v_k_u2082_22_; lean_object* v_m_u2082_23_; lean_object* v_c_u2082_24_; lean_object* v___x_25_; 
v_k_u2081_19_ = lean_ctor_get(v_t_5_, 0);
lean_inc(v_k_u2081_19_);
v_m_u2081_20_ = lean_ctor_get(v_t_5_, 1);
lean_inc(v_m_u2081_20_);
v_c_u2081_21_ = lean_ctor_get(v_t_5_, 2);
lean_inc_ref(v_c_u2081_21_);
v_k_u2082_22_ = lean_ctor_get(v_t_5_, 3);
lean_inc(v_k_u2082_22_);
v_m_u2082_23_ = lean_ctor_get(v_t_5_, 4);
lean_inc(v_m_u2082_23_);
v_c_u2082_24_ = lean_ctor_get(v_t_5_, 5);
lean_inc_ref(v_c_u2082_24_);
lean_dec_ref_known(v_t_5_, 6);
v___x_25_ = lean_apply_6(v_k_6_, v_k_u2081_19_, v_m_u2081_20_, v_c_u2081_21_, v_k_u2082_22_, v_m_u2082_23_, v_c_u2082_24_);
return v___x_25_;
}
case 3:
{
lean_object* v_k_u2081_26_; lean_object* v_c_u2081_27_; lean_object* v_k_u2082_28_; lean_object* v_m_u2082_29_; lean_object* v_c_u2082_30_; lean_object* v___x_31_; 
v_k_u2081_26_ = lean_ctor_get(v_t_5_, 0);
lean_inc(v_k_u2081_26_);
v_c_u2081_27_ = lean_ctor_get(v_t_5_, 1);
lean_inc_ref(v_c_u2081_27_);
v_k_u2082_28_ = lean_ctor_get(v_t_5_, 2);
lean_inc(v_k_u2082_28_);
v_m_u2082_29_ = lean_ctor_get(v_t_5_, 3);
lean_inc(v_m_u2082_29_);
v_c_u2082_30_ = lean_ctor_get(v_t_5_, 4);
lean_inc_ref(v_c_u2082_30_);
lean_dec_ref_known(v_t_5_, 5);
v___x_31_ = lean_apply_5(v_k_6_, v_k_u2081_26_, v_c_u2081_27_, v_k_u2082_28_, v_m_u2082_29_, v_c_u2082_30_);
return v___x_31_;
}
case 6:
{
lean_object* v_a_32_; lean_object* v_b_33_; lean_object* v_c_u2081_34_; lean_object* v_c_u2082_35_; lean_object* v___x_36_; 
v_a_32_ = lean_ctor_get(v_t_5_, 0);
lean_inc(v_a_32_);
v_b_33_ = lean_ctor_get(v_t_5_, 1);
lean_inc(v_b_33_);
v_c_u2081_34_ = lean_ctor_get(v_t_5_, 2);
lean_inc_ref(v_c_u2081_34_);
v_c_u2082_35_ = lean_ctor_get(v_t_5_, 3);
lean_inc_ref(v_c_u2082_35_);
lean_dec_ref_known(v_t_5_, 4);
v___x_36_ = lean_apply_4(v_k_6_, v_a_32_, v_b_33_, v_c_u2081_34_, v_c_u2082_35_);
return v___x_36_;
}
case 7:
{
lean_object* v_k_37_; lean_object* v_c_u2081_38_; lean_object* v_c_u2082_39_; lean_object* v___x_40_; 
v_k_37_ = lean_ctor_get(v_t_5_, 0);
lean_inc(v_k_37_);
v_c_u2081_38_ = lean_ctor_get(v_t_5_, 1);
lean_inc_ref(v_c_u2081_38_);
v_c_u2082_39_ = lean_ctor_get(v_t_5_, 2);
lean_inc_ref(v_c_u2082_39_);
lean_dec_ref_known(v_t_5_, 3);
v___x_40_ = lean_apply_3(v_k_6_, v_k_37_, v_c_u2081_38_, v_c_u2082_39_);
return v___x_40_;
}
default: 
{
lean_object* v_k_41_; lean_object* v_e_42_; lean_object* v___x_43_; 
v_k_41_ = lean_ctor_get(v_t_5_, 0);
lean_inc(v_k_41_);
v_e_42_ = lean_ctor_get(v_t_5_, 1);
lean_inc_ref(v_e_42_);
lean_dec_ref(v_t_5_);
v___x_43_ = lean_apply_2(v_k_6_, v_k_41_, v_e_42_);
return v___x_43_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_EqCnstrProof_ctorElim(lean_object* v_motive__2_44_, lean_object* v_ctorIdx_45_, lean_object* v_t_46_, lean_object* v_h_47_, lean_object* v_k_48_){
_start:
{
lean_object* v___x_49_; 
v___x_49_ = l_Lean_Meta_Grind_Arith_CommRing_EqCnstrProof_ctorElim___redArg(v_t_46_, v_k_48_);
return v___x_49_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_EqCnstrProof_ctorElim___boxed(lean_object* v_motive__2_50_, lean_object* v_ctorIdx_51_, lean_object* v_t_52_, lean_object* v_h_53_, lean_object* v_k_54_){
_start:
{
lean_object* v_res_55_; 
v_res_55_ = l_Lean_Meta_Grind_Arith_CommRing_EqCnstrProof_ctorElim(v_motive__2_50_, v_ctorIdx_51_, v_t_52_, v_h_53_, v_k_54_);
lean_dec(v_ctorIdx_51_);
return v_res_55_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_EqCnstrProof_core_elim___redArg(lean_object* v_t_56_, lean_object* v_core_57_){
_start:
{
lean_object* v___x_58_; 
v___x_58_ = l_Lean_Meta_Grind_Arith_CommRing_EqCnstrProof_ctorElim___redArg(v_t_56_, v_core_57_);
return v___x_58_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_EqCnstrProof_core_elim(lean_object* v_motive__2_59_, lean_object* v_t_60_, lean_object* v_h_61_, lean_object* v_core_62_){
_start:
{
lean_object* v___x_63_; 
v___x_63_ = l_Lean_Meta_Grind_Arith_CommRing_EqCnstrProof_ctorElim___redArg(v_t_60_, v_core_62_);
return v___x_63_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_EqCnstrProof_coreS_elim___redArg(lean_object* v_t_64_, lean_object* v_coreS_65_){
_start:
{
lean_object* v___x_66_; 
v___x_66_ = l_Lean_Meta_Grind_Arith_CommRing_EqCnstrProof_ctorElim___redArg(v_t_64_, v_coreS_65_);
return v___x_66_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_EqCnstrProof_coreS_elim(lean_object* v_motive__2_67_, lean_object* v_t_68_, lean_object* v_h_69_, lean_object* v_coreS_70_){
_start:
{
lean_object* v___x_71_; 
v___x_71_ = l_Lean_Meta_Grind_Arith_CommRing_EqCnstrProof_ctorElim___redArg(v_t_68_, v_coreS_70_);
return v___x_71_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_EqCnstrProof_superpose_elim___redArg(lean_object* v_t_72_, lean_object* v_superpose_73_){
_start:
{
lean_object* v___x_74_; 
v___x_74_ = l_Lean_Meta_Grind_Arith_CommRing_EqCnstrProof_ctorElim___redArg(v_t_72_, v_superpose_73_);
return v___x_74_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_EqCnstrProof_superpose_elim(lean_object* v_motive__2_75_, lean_object* v_t_76_, lean_object* v_h_77_, lean_object* v_superpose_78_){
_start:
{
lean_object* v___x_79_; 
v___x_79_ = l_Lean_Meta_Grind_Arith_CommRing_EqCnstrProof_ctorElim___redArg(v_t_76_, v_superpose_78_);
return v___x_79_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_EqCnstrProof_simp_elim___redArg(lean_object* v_t_80_, lean_object* v_simp_81_){
_start:
{
lean_object* v___x_82_; 
v___x_82_ = l_Lean_Meta_Grind_Arith_CommRing_EqCnstrProof_ctorElim___redArg(v_t_80_, v_simp_81_);
return v___x_82_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_EqCnstrProof_simp_elim(lean_object* v_motive__2_83_, lean_object* v_t_84_, lean_object* v_h_85_, lean_object* v_simp_86_){
_start:
{
lean_object* v___x_87_; 
v___x_87_ = l_Lean_Meta_Grind_Arith_CommRing_EqCnstrProof_ctorElim___redArg(v_t_84_, v_simp_86_);
return v___x_87_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_EqCnstrProof_mul_elim___redArg(lean_object* v_t_88_, lean_object* v_mul_89_){
_start:
{
lean_object* v___x_90_; 
v___x_90_ = l_Lean_Meta_Grind_Arith_CommRing_EqCnstrProof_ctorElim___redArg(v_t_88_, v_mul_89_);
return v___x_90_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_EqCnstrProof_mul_elim(lean_object* v_motive__2_91_, lean_object* v_t_92_, lean_object* v_h_93_, lean_object* v_mul_94_){
_start:
{
lean_object* v___x_95_; 
v___x_95_ = l_Lean_Meta_Grind_Arith_CommRing_EqCnstrProof_ctorElim___redArg(v_t_92_, v_mul_94_);
return v___x_95_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_EqCnstrProof_div_elim___redArg(lean_object* v_t_96_, lean_object* v_div_97_){
_start:
{
lean_object* v___x_98_; 
v___x_98_ = l_Lean_Meta_Grind_Arith_CommRing_EqCnstrProof_ctorElim___redArg(v_t_96_, v_div_97_);
return v___x_98_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_EqCnstrProof_div_elim(lean_object* v_motive__2_99_, lean_object* v_t_100_, lean_object* v_h_101_, lean_object* v_div_102_){
_start:
{
lean_object* v___x_103_; 
v___x_103_ = l_Lean_Meta_Grind_Arith_CommRing_EqCnstrProof_ctorElim___redArg(v_t_100_, v_div_102_);
return v___x_103_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_EqCnstrProof_gcd_elim___redArg(lean_object* v_t_104_, lean_object* v_gcd_105_){
_start:
{
lean_object* v___x_106_; 
v___x_106_ = l_Lean_Meta_Grind_Arith_CommRing_EqCnstrProof_ctorElim___redArg(v_t_104_, v_gcd_105_);
return v___x_106_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_EqCnstrProof_gcd_elim(lean_object* v_motive__2_107_, lean_object* v_t_108_, lean_object* v_h_109_, lean_object* v_gcd_110_){
_start:
{
lean_object* v___x_111_; 
v___x_111_ = l_Lean_Meta_Grind_Arith_CommRing_EqCnstrProof_ctorElim___redArg(v_t_108_, v_gcd_110_);
return v___x_111_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_EqCnstrProof_numEq0_elim___redArg(lean_object* v_t_112_, lean_object* v_numEq0_113_){
_start:
{
lean_object* v___x_114_; 
v___x_114_ = l_Lean_Meta_Grind_Arith_CommRing_EqCnstrProof_ctorElim___redArg(v_t_112_, v_numEq0_113_);
return v___x_114_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_EqCnstrProof_numEq0_elim(lean_object* v_motive__2_115_, lean_object* v_t_116_, lean_object* v_h_117_, lean_object* v_numEq0_118_){
_start:
{
lean_object* v___x_119_; 
v___x_119_ = l_Lean_Meta_Grind_Arith_CommRing_EqCnstrProof_ctorElim___redArg(v_t_116_, v_numEq0_118_);
return v___x_119_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_CommRing_instInhabitedEqCnstrProof___closed__2(void){
_start:
{
lean_object* v___x_123_; lean_object* v___x_124_; lean_object* v___x_125_; 
v___x_123_ = lean_box(0);
v___x_124_ = ((lean_object*)(l_Lean_Meta_Grind_Arith_CommRing_instInhabitedEqCnstrProof___closed__1));
v___x_125_ = l_Lean_Expr_const___override(v___x_124_, v___x_123_);
return v___x_125_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_CommRing_instInhabitedEqCnstrProof___closed__3(void){
_start:
{
lean_object* v___x_126_; lean_object* v___x_127_; lean_object* v___x_128_; 
v___x_126_ = l_Lean_Grind_CommRing_instInhabitedExpr_default;
v___x_127_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_CommRing_instInhabitedEqCnstrProof___closed__2, &l_Lean_Meta_Grind_Arith_CommRing_instInhabitedEqCnstrProof___closed__2_once, _init_l_Lean_Meta_Grind_Arith_CommRing_instInhabitedEqCnstrProof___closed__2);
v___x_128_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_128_, 0, v___x_127_);
lean_ctor_set(v___x_128_, 1, v___x_127_);
lean_ctor_set(v___x_128_, 2, v___x_126_);
lean_ctor_set(v___x_128_, 3, v___x_126_);
return v___x_128_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_CommRing_instInhabitedEqCnstrProof(void){
_start:
{
lean_object* v___x_129_; 
v___x_129_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_CommRing_instInhabitedEqCnstrProof___closed__3, &l_Lean_Meta_Grind_Arith_CommRing_instInhabitedEqCnstrProof___closed__3_once, _init_l_Lean_Meta_Grind_Arith_CommRing_instInhabitedEqCnstrProof___closed__3);
return v___x_129_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_CommRing_instInhabitedEqCnstr___closed__0(void){
_start:
{
lean_object* v___x_130_; lean_object* v___x_131_; lean_object* v___x_132_; lean_object* v___x_133_; 
v___x_130_ = lean_unsigned_to_nat(0u);
v___x_131_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_CommRing_instInhabitedEqCnstrProof___closed__3, &l_Lean_Meta_Grind_Arith_CommRing_instInhabitedEqCnstrProof___closed__3_once, _init_l_Lean_Meta_Grind_Arith_CommRing_instInhabitedEqCnstrProof___closed__3);
v___x_132_ = l_Lean_Grind_CommRing_instInhabitedPoly_default;
v___x_133_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_133_, 0, v___x_132_);
lean_ctor_set(v___x_133_, 1, v___x_131_);
lean_ctor_set(v___x_133_, 2, v___x_130_);
lean_ctor_set(v___x_133_, 3, v___x_130_);
return v___x_133_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_CommRing_instInhabitedEqCnstr(void){
_start:
{
lean_object* v___x_134_; 
v___x_134_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_CommRing_instInhabitedEqCnstr___closed__0, &l_Lean_Meta_Grind_Arith_CommRing_instInhabitedEqCnstr___closed__0_once, _init_l_Lean_Meta_Grind_Arith_CommRing_instInhabitedEqCnstr___closed__0);
return v___x_134_;
}
}
LEAN_EXPORT uint8_t l_Lean_Meta_Grind_Arith_CommRing_EqCnstr_compare(lean_object* v_c_u2081_135_, lean_object* v_c_u2082_136_){
_start:
{
lean_object* v_p_137_; lean_object* v_sugar_138_; lean_object* v_id_139_; lean_object* v_p_140_; lean_object* v_sugar_141_; lean_object* v_id_142_; uint8_t v___x_143_; 
v_p_137_ = lean_ctor_get(v_c_u2081_135_, 0);
v_sugar_138_ = lean_ctor_get(v_c_u2081_135_, 2);
v_id_139_ = lean_ctor_get(v_c_u2081_135_, 3);
v_p_140_ = lean_ctor_get(v_c_u2082_136_, 0);
v_sugar_141_ = lean_ctor_get(v_c_u2082_136_, 2);
v_id_142_ = lean_ctor_get(v_c_u2082_136_, 3);
v___x_143_ = lean_nat_dec_lt(v_sugar_138_, v_sugar_141_);
if (v___x_143_ == 0)
{
uint8_t v___x_144_; 
v___x_144_ = lean_nat_dec_eq(v_sugar_138_, v_sugar_141_);
if (v___x_144_ == 0)
{
uint8_t v___x_145_; 
v___x_145_ = 2;
return v___x_145_;
}
else
{
lean_object* v___x_146_; lean_object* v___x_147_; uint8_t v___x_148_; 
v___x_146_ = l_Lean_Grind_CommRing_Poly_degree(v_p_137_);
v___x_147_ = l_Lean_Grind_CommRing_Poly_degree(v_p_140_);
v___x_148_ = lean_nat_dec_lt(v___x_146_, v___x_147_);
if (v___x_148_ == 0)
{
uint8_t v___x_149_; 
v___x_149_ = lean_nat_dec_eq(v___x_146_, v___x_147_);
lean_dec(v___x_147_);
lean_dec(v___x_146_);
if (v___x_149_ == 0)
{
uint8_t v___x_150_; 
v___x_150_ = 2;
return v___x_150_;
}
else
{
uint8_t v___x_151_; 
v___x_151_ = lean_nat_dec_lt(v_id_139_, v_id_142_);
if (v___x_151_ == 0)
{
uint8_t v___x_152_; 
v___x_152_ = lean_nat_dec_eq(v_id_139_, v_id_142_);
if (v___x_152_ == 0)
{
uint8_t v___x_153_; 
v___x_153_ = 2;
return v___x_153_;
}
else
{
uint8_t v___x_154_; 
v___x_154_ = 1;
return v___x_154_;
}
}
else
{
uint8_t v___x_155_; 
v___x_155_ = 0;
return v___x_155_;
}
}
}
else
{
uint8_t v___x_156_; 
lean_dec(v___x_147_);
lean_dec(v___x_146_);
v___x_156_ = 0;
return v___x_156_;
}
}
}
else
{
uint8_t v___x_157_; 
v___x_157_ = 0;
return v___x_157_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_EqCnstr_compare___boxed(lean_object* v_c_u2081_158_, lean_object* v_c_u2082_159_){
_start:
{
uint8_t v_res_160_; lean_object* v_r_161_; 
v_res_160_ = l_Lean_Meta_Grind_Arith_CommRing_EqCnstr_compare(v_c_u2081_158_, v_c_u2082_159_);
lean_dec_ref(v_c_u2082_159_);
lean_dec_ref(v_c_u2081_158_);
v_r_161_ = lean_box(v_res_160_);
return v_r_161_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_PolyDerivation_ctorIdx___impl(lean_object* v_x_162_){
_start:
{
lean_object* v___x_163_; 
v___x_163_ = lean_obj_tag_nat(v_x_162_);
return v___x_163_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_PolyDerivation_ctorIdx___impl___boxed(lean_object* v_x_164_){
_start:
{
lean_object* v_res_165_; 
v_res_165_ = l_Lean_Meta_Grind_Arith_CommRing_PolyDerivation_ctorIdx___impl(v_x_164_);
lean_dec_ref(v_x_164_);
return v_res_165_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_PolyDerivation_ctorElim___redArg(lean_object* v_t_166_, lean_object* v_k_167_){
_start:
{
switch(lean_obj_tag(v_t_166_))
{
case 0:
{
lean_object* v_p_168_; lean_object* v___x_169_; 
v_p_168_ = lean_ctor_get(v_t_166_, 0);
lean_inc_ref(v_p_168_);
lean_dec_ref_known(v_t_166_, 1);
v___x_169_ = lean_apply_1(v_k_167_, v_p_168_);
return v___x_169_;
}
case 1:
{
lean_object* v_p_170_; lean_object* v_k_u2081_171_; lean_object* v_d_172_; lean_object* v_k_u2082_173_; lean_object* v_m_u2082_174_; lean_object* v_c_175_; lean_object* v___x_176_; 
v_p_170_ = lean_ctor_get(v_t_166_, 0);
lean_inc_ref(v_p_170_);
v_k_u2081_171_ = lean_ctor_get(v_t_166_, 1);
lean_inc(v_k_u2081_171_);
v_d_172_ = lean_ctor_get(v_t_166_, 2);
lean_inc_ref(v_d_172_);
v_k_u2082_173_ = lean_ctor_get(v_t_166_, 3);
lean_inc(v_k_u2082_173_);
v_m_u2082_174_ = lean_ctor_get(v_t_166_, 4);
lean_inc(v_m_u2082_174_);
v_c_175_ = lean_ctor_get(v_t_166_, 5);
lean_inc_ref(v_c_175_);
lean_dec_ref_known(v_t_166_, 6);
v___x_176_ = lean_apply_6(v_k_167_, v_p_170_, v_k_u2081_171_, v_d_172_, v_k_u2082_173_, v_m_u2082_174_, v_c_175_);
return v___x_176_;
}
default: 
{
lean_object* v_p_177_; lean_object* v_d_178_; lean_object* v_c_179_; lean_object* v___x_180_; 
v_p_177_ = lean_ctor_get(v_t_166_, 0);
lean_inc_ref(v_p_177_);
v_d_178_ = lean_ctor_get(v_t_166_, 1);
lean_inc_ref(v_d_178_);
v_c_179_ = lean_ctor_get(v_t_166_, 2);
lean_inc_ref(v_c_179_);
lean_dec_ref_known(v_t_166_, 3);
v___x_180_ = lean_apply_3(v_k_167_, v_p_177_, v_d_178_, v_c_179_);
return v___x_180_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_PolyDerivation_ctorElim(lean_object* v_motive_181_, lean_object* v_ctorIdx_182_, lean_object* v_t_183_, lean_object* v_h_184_, lean_object* v_k_185_){
_start:
{
lean_object* v___x_186_; 
v___x_186_ = l_Lean_Meta_Grind_Arith_CommRing_PolyDerivation_ctorElim___redArg(v_t_183_, v_k_185_);
return v___x_186_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_PolyDerivation_ctorElim___boxed(lean_object* v_motive_187_, lean_object* v_ctorIdx_188_, lean_object* v_t_189_, lean_object* v_h_190_, lean_object* v_k_191_){
_start:
{
lean_object* v_res_192_; 
v_res_192_ = l_Lean_Meta_Grind_Arith_CommRing_PolyDerivation_ctorElim(v_motive_187_, v_ctorIdx_188_, v_t_189_, v_h_190_, v_k_191_);
lean_dec(v_ctorIdx_188_);
return v_res_192_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_PolyDerivation_input_elim___redArg(lean_object* v_t_193_, lean_object* v_input_194_){
_start:
{
lean_object* v___x_195_; 
v___x_195_ = l_Lean_Meta_Grind_Arith_CommRing_PolyDerivation_ctorElim___redArg(v_t_193_, v_input_194_);
return v___x_195_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_PolyDerivation_input_elim(lean_object* v_motive_196_, lean_object* v_t_197_, lean_object* v_h_198_, lean_object* v_input_199_){
_start:
{
lean_object* v___x_200_; 
v___x_200_ = l_Lean_Meta_Grind_Arith_CommRing_PolyDerivation_ctorElim___redArg(v_t_197_, v_input_199_);
return v___x_200_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_PolyDerivation_step_elim___redArg(lean_object* v_t_201_, lean_object* v_step_202_){
_start:
{
lean_object* v___x_203_; 
v___x_203_ = l_Lean_Meta_Grind_Arith_CommRing_PolyDerivation_ctorElim___redArg(v_t_201_, v_step_202_);
return v___x_203_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_PolyDerivation_step_elim(lean_object* v_motive_204_, lean_object* v_t_205_, lean_object* v_h_206_, lean_object* v_step_207_){
_start:
{
lean_object* v___x_208_; 
v___x_208_ = l_Lean_Meta_Grind_Arith_CommRing_PolyDerivation_ctorElim___redArg(v_t_205_, v_step_207_);
return v___x_208_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_PolyDerivation_normEq0_elim___redArg(lean_object* v_t_209_, lean_object* v_normEq0_210_){
_start:
{
lean_object* v___x_211_; 
v___x_211_ = l_Lean_Meta_Grind_Arith_CommRing_PolyDerivation_ctorElim___redArg(v_t_209_, v_normEq0_210_);
return v___x_211_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_PolyDerivation_normEq0_elim(lean_object* v_motive_212_, lean_object* v_t_213_, lean_object* v_h_214_, lean_object* v_normEq0_215_){
_start:
{
lean_object* v___x_216_; 
v___x_216_ = l_Lean_Meta_Grind_Arith_CommRing_PolyDerivation_ctorElim___redArg(v_t_213_, v_normEq0_215_);
return v___x_216_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_PolyDerivation_p(lean_object* v_x_217_){
_start:
{
lean_object* v_p_218_; 
v_p_218_ = lean_ctor_get(v_x_217_, 0);
lean_inc_ref(v_p_218_);
return v_p_218_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_PolyDerivation_p___boxed(lean_object* v_x_219_){
_start:
{
lean_object* v_res_220_; 
v_res_220_ = l_Lean_Meta_Grind_Arith_CommRing_PolyDerivation_p(v_x_219_);
lean_dec_ref(v_x_219_);
return v_res_220_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_CommRing_instInhabitedSemiringState_default___closed__0(void){
_start:
{
lean_object* v___x_221_; 
v___x_221_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_221_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_CommRing_instInhabitedSemiringState_default___closed__1(void){
_start:
{
lean_object* v___x_222_; lean_object* v___x_223_; 
v___x_222_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_CommRing_instInhabitedSemiringState_default___closed__0, &l_Lean_Meta_Grind_Arith_CommRing_instInhabitedSemiringState_default___closed__0_once, _init_l_Lean_Meta_Grind_Arith_CommRing_instInhabitedSemiringState_default___closed__0);
v___x_223_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_223_, 0, v___x_222_);
return v___x_223_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_CommRing_instInhabitedSemiringState_default___closed__2(void){
_start:
{
lean_object* v___x_224_; lean_object* v___x_225_; lean_object* v___x_226_; 
v___x_224_ = lean_unsigned_to_nat(32u);
v___x_225_ = lean_mk_empty_array_with_capacity(v___x_224_);
v___x_226_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_226_, 0, v___x_225_);
return v___x_226_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_CommRing_instInhabitedSemiringState_default___closed__3(void){
_start:
{
size_t v___x_227_; lean_object* v___x_228_; lean_object* v___x_229_; lean_object* v___x_230_; lean_object* v___x_231_; lean_object* v___x_232_; 
v___x_227_ = ((size_t)5ULL);
v___x_228_ = lean_unsigned_to_nat(0u);
v___x_229_ = lean_unsigned_to_nat(32u);
v___x_230_ = lean_mk_empty_array_with_capacity(v___x_229_);
v___x_231_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_CommRing_instInhabitedSemiringState_default___closed__2, &l_Lean_Meta_Grind_Arith_CommRing_instInhabitedSemiringState_default___closed__2_once, _init_l_Lean_Meta_Grind_Arith_CommRing_instInhabitedSemiringState_default___closed__2);
v___x_232_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_232_, 0, v___x_231_);
lean_ctor_set(v___x_232_, 1, v___x_230_);
lean_ctor_set(v___x_232_, 2, v___x_228_);
lean_ctor_set(v___x_232_, 3, v___x_228_);
lean_ctor_set_usize(v___x_232_, 4, v___x_227_);
return v___x_232_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_CommRing_instInhabitedSemiringState_default___closed__4(void){
_start:
{
lean_object* v___x_233_; lean_object* v___x_234_; lean_object* v___x_235_; 
v___x_233_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_CommRing_instInhabitedSemiringState_default___closed__3, &l_Lean_Meta_Grind_Arith_CommRing_instInhabitedSemiringState_default___closed__3_once, _init_l_Lean_Meta_Grind_Arith_CommRing_instInhabitedSemiringState_default___closed__3);
v___x_234_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_CommRing_instInhabitedSemiringState_default___closed__1, &l_Lean_Meta_Grind_Arith_CommRing_instInhabitedSemiringState_default___closed__1_once, _init_l_Lean_Meta_Grind_Arith_CommRing_instInhabitedSemiringState_default___closed__1);
v___x_235_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_235_, 0, v___x_234_);
lean_ctor_set(v___x_235_, 1, v___x_233_);
lean_ctor_set(v___x_235_, 2, v___x_234_);
return v___x_235_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_CommRing_instInhabitedSemiringState_default(void){
_start:
{
lean_object* v___x_236_; 
v___x_236_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_CommRing_instInhabitedSemiringState_default___closed__4, &l_Lean_Meta_Grind_Arith_CommRing_instInhabitedSemiringState_default___closed__4_once, _init_l_Lean_Meta_Grind_Arith_CommRing_instInhabitedSemiringState_default___closed__4);
return v___x_236_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_CommRing_instInhabitedSemiringState(void){
_start:
{
lean_object* v___x_237_; 
v___x_237_ = l_Lean_Meta_Grind_Arith_CommRing_instInhabitedSemiringState_default;
return v___x_237_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_empty___at___00Lean_Meta_Grind_Arith_CommRing_instInhabitedRingState_default_spec__0___redArg___closed__0(void){
_start:
{
lean_object* v___x_238_; lean_object* v___x_239_; 
v___x_238_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_CommRing_instInhabitedSemiringState_default___closed__0, &l_Lean_Meta_Grind_Arith_CommRing_instInhabitedSemiringState_default___closed__0_once, _init_l_Lean_Meta_Grind_Arith_CommRing_instInhabitedSemiringState_default___closed__0);
v___x_239_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_239_, 0, v___x_238_);
return v___x_239_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_Meta_Grind_Arith_CommRing_instInhabitedRingState_default_spec__0___redArg(){
_start:
{
lean_object* v___x_241_; 
v___x_241_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00Lean_Meta_Grind_Arith_CommRing_instInhabitedRingState_default_spec__0___redArg___closed__0, &l_Lean_PersistentHashMap_empty___at___00Lean_Meta_Grind_Arith_CommRing_instInhabitedRingState_default_spec__0___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_empty___at___00Lean_Meta_Grind_Arith_CommRing_instInhabitedRingState_default_spec__0___redArg___closed__0);
return v___x_241_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_Meta_Grind_Arith_CommRing_instInhabitedRingState_default_spec__0___redArg___boxed(lean_object* v___dummy_242_){
_start:
{
lean_object* v_res_243_; 
v_res_243_ = l_Lean_PersistentHashMap_empty___at___00Lean_Meta_Grind_Arith_CommRing_instInhabitedRingState_default_spec__0___redArg();
return v_res_243_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_empty___at___00Lean_Meta_Grind_Arith_CommRing_instInhabitedRingState_default_spec__0___closed__0(void){
_start:
{
lean_object* v___x_244_; 
v___x_244_ = l_Lean_PersistentHashMap_empty___at___00Lean_Meta_Grind_Arith_CommRing_instInhabitedRingState_default_spec__0___redArg();
return v___x_244_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_Meta_Grind_Arith_CommRing_instInhabitedRingState_default_spec__0(lean_object* v_00_u03b2_245_){
_start:
{
lean_object* v___x_246_; 
v___x_246_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00Lean_Meta_Grind_Arith_CommRing_instInhabitedRingState_default_spec__0___closed__0, &l_Lean_PersistentHashMap_empty___at___00Lean_Meta_Grind_Arith_CommRing_instInhabitedRingState_default_spec__0___closed__0_once, _init_l_Lean_PersistentHashMap_empty___at___00Lean_Meta_Grind_Arith_CommRing_instInhabitedRingState_default_spec__0___closed__0);
return v___x_246_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_CommRing_instInhabitedRingState_default___closed__0(void){
_start:
{
lean_object* v___x_247_; lean_object* v___x_248_; 
v___x_247_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_CommRing_instInhabitedSemiringState_default___closed__0, &l_Lean_Meta_Grind_Arith_CommRing_instInhabitedSemiringState_default___closed__0_once, _init_l_Lean_Meta_Grind_Arith_CommRing_instInhabitedSemiringState_default___closed__0);
v___x_248_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_248_, 0, v___x_247_);
return v___x_248_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_CommRing_instInhabitedRingState_default___closed__1(void){
_start:
{
uint8_t v___x_249_; lean_object* v___x_250_; lean_object* v___x_251_; lean_object* v___x_252_; lean_object* v___x_253_; 
v___x_249_ = 0;
v___x_250_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00Lean_Meta_Grind_Arith_CommRing_instInhabitedRingState_default_spec__0___closed__0, &l_Lean_PersistentHashMap_empty___at___00Lean_Meta_Grind_Arith_CommRing_instInhabitedRingState_default_spec__0___closed__0_once, _init_l_Lean_PersistentHashMap_empty___at___00Lean_Meta_Grind_Arith_CommRing_instInhabitedRingState_default_spec__0___closed__0);
v___x_251_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_CommRing_instInhabitedRingState_default___closed__0, &l_Lean_Meta_Grind_Arith_CommRing_instInhabitedRingState_default___closed__0_once, _init_l_Lean_Meta_Grind_Arith_CommRing_instInhabitedRingState_default___closed__0);
v___x_252_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_CommRing_instInhabitedSemiringState_default___closed__3, &l_Lean_Meta_Grind_Arith_CommRing_instInhabitedSemiringState_default___closed__3_once, _init_l_Lean_Meta_Grind_Arith_CommRing_instInhabitedSemiringState_default___closed__3);
v___x_253_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v___x_253_, 0, v___x_252_);
lean_ctor_set(v___x_253_, 1, v___x_251_);
lean_ctor_set(v___x_253_, 2, v___x_251_);
lean_ctor_set(v___x_253_, 3, v___x_250_);
lean_ctor_set(v___x_253_, 4, v___x_252_);
lean_ctor_set_uint8(v___x_253_, sizeof(void*)*5, v___x_249_);
return v___x_253_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_CommRing_instInhabitedRingState_default(void){
_start:
{
lean_object* v___x_254_; 
v___x_254_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_CommRing_instInhabitedRingState_default___closed__1, &l_Lean_Meta_Grind_Arith_CommRing_instInhabitedRingState_default___closed__1_once, _init_l_Lean_Meta_Grind_Arith_CommRing_instInhabitedRingState_default___closed__1);
return v___x_254_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_CommRing_instInhabitedRingState(void){
_start:
{
lean_object* v___x_255_; 
v___x_255_ = l_Lean_Meta_Grind_Arith_CommRing_instInhabitedRingState_default;
return v___x_255_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_Meta_Grind_Arith_CommRing_instInhabitedCommRingState_default_spec__0___redArg(){
_start:
{
lean_object* v___x_257_; 
v___x_257_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00Lean_Meta_Grind_Arith_CommRing_instInhabitedRingState_default_spec__0___redArg___closed__0, &l_Lean_PersistentHashMap_empty___at___00Lean_Meta_Grind_Arith_CommRing_instInhabitedRingState_default_spec__0___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_empty___at___00Lean_Meta_Grind_Arith_CommRing_instInhabitedRingState_default_spec__0___redArg___closed__0);
return v___x_257_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_Meta_Grind_Arith_CommRing_instInhabitedCommRingState_default_spec__0___redArg___boxed(lean_object* v___dummy_258_){
_start:
{
lean_object* v_res_259_; 
v_res_259_ = l_Lean_PersistentHashMap_empty___at___00Lean_Meta_Grind_Arith_CommRing_instInhabitedCommRingState_default_spec__0___redArg();
return v_res_259_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_empty___at___00Lean_Meta_Grind_Arith_CommRing_instInhabitedCommRingState_default_spec__0___closed__0(void){
_start:
{
lean_object* v___x_260_; 
v___x_260_ = l_Lean_PersistentHashMap_empty___at___00Lean_Meta_Grind_Arith_CommRing_instInhabitedCommRingState_default_spec__0___redArg();
return v___x_260_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_Meta_Grind_Arith_CommRing_instInhabitedCommRingState_default_spec__0(lean_object* v_00_u03b2_261_){
_start:
{
lean_object* v___x_262_; 
v___x_262_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00Lean_Meta_Grind_Arith_CommRing_instInhabitedCommRingState_default_spec__0___closed__0, &l_Lean_PersistentHashMap_empty___at___00Lean_Meta_Grind_Arith_CommRing_instInhabitedCommRingState_default_spec__0___closed__0_once, _init_l_Lean_PersistentHashMap_empty___at___00Lean_Meta_Grind_Arith_CommRing_instInhabitedCommRingState_default_spec__0___closed__0);
return v___x_262_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_CommRing_instInhabitedCommRingState_default___closed__0(void){
_start:
{
lean_object* v___x_263_; lean_object* v___x_264_; lean_object* v___x_265_; 
v___x_263_ = lean_unsigned_to_nat(32u);
v___x_264_ = lean_mk_empty_array_with_capacity(v___x_263_);
v___x_265_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_265_, 0, v___x_264_);
return v___x_265_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_CommRing_instInhabitedCommRingState_default___closed__1(void){
_start:
{
size_t v___x_266_; lean_object* v___x_267_; lean_object* v___x_268_; lean_object* v___x_269_; lean_object* v___x_270_; lean_object* v___x_271_; 
v___x_266_ = ((size_t)5ULL);
v___x_267_ = lean_unsigned_to_nat(0u);
v___x_268_ = lean_unsigned_to_nat(32u);
v___x_269_ = lean_mk_empty_array_with_capacity(v___x_268_);
v___x_270_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_CommRing_instInhabitedCommRingState_default___closed__0, &l_Lean_Meta_Grind_Arith_CommRing_instInhabitedCommRingState_default___closed__0_once, _init_l_Lean_Meta_Grind_Arith_CommRing_instInhabitedCommRingState_default___closed__0);
v___x_271_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_271_, 0, v___x_270_);
lean_ctor_set(v___x_271_, 1, v___x_269_);
lean_ctor_set(v___x_271_, 2, v___x_267_);
lean_ctor_set(v___x_271_, 3, v___x_267_);
lean_ctor_set_usize(v___x_271_, 4, v___x_266_);
return v___x_271_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_CommRing_instInhabitedCommRingState_default___closed__2(void){
_start:
{
lean_object* v___x_272_; lean_object* v___x_273_; uint8_t v___x_274_; lean_object* v___x_275_; lean_object* v___x_276_; lean_object* v___x_277_; lean_object* v___x_278_; lean_object* v___x_279_; lean_object* v___x_280_; 
v___x_272_ = lean_box(0);
v___x_273_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00Lean_Meta_Grind_Arith_CommRing_instInhabitedCommRingState_default_spec__0___closed__0, &l_Lean_PersistentHashMap_empty___at___00Lean_Meta_Grind_Arith_CommRing_instInhabitedCommRingState_default_spec__0___closed__0_once, _init_l_Lean_PersistentHashMap_empty___at___00Lean_Meta_Grind_Arith_CommRing_instInhabitedCommRingState_default_spec__0___closed__0);
v___x_274_ = 0;
v___x_275_ = lean_box(0);
v___x_276_ = lean_box(1);
v___x_277_ = lean_unsigned_to_nat(0u);
v___x_278_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_CommRing_instInhabitedCommRingState_default___closed__1, &l_Lean_Meta_Grind_Arith_CommRing_instInhabitedCommRingState_default___closed__1_once, _init_l_Lean_Meta_Grind_Arith_CommRing_instInhabitedCommRingState_default___closed__1);
v___x_279_ = l_Lean_Meta_Grind_Arith_CommRing_instInhabitedRingState_default;
v___x_280_ = lean_alloc_ctor(0, 10, 2);
lean_ctor_set(v___x_280_, 0, v___x_279_);
lean_ctor_set(v___x_280_, 1, v___x_278_);
lean_ctor_set(v___x_280_, 2, v___x_277_);
lean_ctor_set(v___x_280_, 3, v___x_277_);
lean_ctor_set(v___x_280_, 4, v___x_276_);
lean_ctor_set(v___x_280_, 5, v___x_275_);
lean_ctor_set(v___x_280_, 6, v___x_278_);
lean_ctor_set(v___x_280_, 7, v___x_273_);
lean_ctor_set(v___x_280_, 8, v___x_277_);
lean_ctor_set(v___x_280_, 9, v___x_272_);
lean_ctor_set_uint8(v___x_280_, sizeof(void*)*10, v___x_274_);
lean_ctor_set_uint8(v___x_280_, sizeof(void*)*10 + 1, v___x_274_);
return v___x_280_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_CommRing_instInhabitedCommRingState_default(void){
_start:
{
lean_object* v___x_281_; 
v___x_281_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_CommRing_instInhabitedCommRingState_default___closed__2, &l_Lean_Meta_Grind_Arith_CommRing_instInhabitedCommRingState_default___closed__2_once, _init_l_Lean_Meta_Grind_Arith_CommRing_instInhabitedCommRingState_default___closed__2);
return v___x_281_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_CommRing_instInhabitedCommRingState(void){
_start:
{
lean_object* v___x_282_; 
v___x_282_ = l_Lean_Meta_Grind_Arith_CommRing_instInhabitedCommRingState_default;
return v___x_282_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_CommRing_instInhabitedState_default___closed__1(void){
_start:
{
uint8_t v___x_285_; lean_object* v___x_286_; lean_object* v___x_287_; lean_object* v___x_288_; lean_object* v___x_289_; 
v___x_285_ = 0;
v___x_286_ = lean_unsigned_to_nat(0u);
v___x_287_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_CommRing_instInhabitedRingState_default___closed__0, &l_Lean_Meta_Grind_Arith_CommRing_instInhabitedRingState_default___closed__0_once, _init_l_Lean_Meta_Grind_Arith_CommRing_instInhabitedRingState_default___closed__0);
v___x_288_ = ((lean_object*)(l_Lean_Meta_Grind_Arith_CommRing_instInhabitedState_default___closed__0));
v___x_289_ = lean_alloc_ctor(0, 9, 1);
lean_ctor_set(v___x_289_, 0, v___x_288_);
lean_ctor_set(v___x_289_, 1, v___x_287_);
lean_ctor_set(v___x_289_, 2, v___x_288_);
lean_ctor_set(v___x_289_, 3, v___x_287_);
lean_ctor_set(v___x_289_, 4, v___x_288_);
lean_ctor_set(v___x_289_, 5, v___x_287_);
lean_ctor_set(v___x_289_, 6, v___x_288_);
lean_ctor_set(v___x_289_, 7, v___x_287_);
lean_ctor_set(v___x_289_, 8, v___x_286_);
lean_ctor_set_uint8(v___x_289_, sizeof(void*)*9, v___x_285_);
return v___x_289_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_CommRing_instInhabitedState_default(void){
_start:
{
lean_object* v___x_290_; 
v___x_290_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_CommRing_instInhabitedState_default___closed__1, &l_Lean_Meta_Grind_Arith_CommRing_instInhabitedState_default___closed__1_once, _init_l_Lean_Meta_Grind_Arith_CommRing_instInhabitedState_default___closed__1);
return v___x_290_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_CommRing_instInhabitedState(void){
_start:
{
lean_object* v___x_291_; 
v___x_291_ = l_Lean_Meta_Grind_Arith_CommRing_instInhabitedState_default;
return v___x_291_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_CommRing_Types_0__Lean_Meta_Grind_Arith_CommRing_initFn___lam__0_00___x40_Lean_Meta_Tactic_Grind_Arith_CommRing_Types_2273073757____hygCtx___hyg_2_(lean_object* v___x_292_){
_start:
{
lean_object* v___x_294_; 
v___x_294_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_294_, 0, v___x_292_);
return v___x_294_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_CommRing_Types_0__Lean_Meta_Grind_Arith_CommRing_initFn___lam__0_00___x40_Lean_Meta_Tactic_Grind_Arith_CommRing_Types_2273073757____hygCtx___hyg_2____boxed(lean_object* v___x_295_, lean_object* v___y_296_){
_start:
{
lean_object* v_res_297_; 
v_res_297_ = l___private_Lean_Meta_Tactic_Grind_Arith_CommRing_Types_0__Lean_Meta_Grind_Arith_CommRing_initFn___lam__0_00___x40_Lean_Meta_Tactic_Grind_Arith_CommRing_Types_2273073757____hygCtx___hyg_2_(v___x_295_);
return v_res_297_;
}
}
static lean_object* _init_l___private_Lean_Meta_Tactic_Grind_Arith_CommRing_Types_0__Lean_Meta_Grind_Arith_CommRing_initFn___closed__0_00___x40_Lean_Meta_Tactic_Grind_Arith_CommRing_Types_2273073757____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_298_; lean_object* v___f_299_; 
v___x_298_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_CommRing_instInhabitedState_default___closed__1, &l_Lean_Meta_Grind_Arith_CommRing_instInhabitedState_default___closed__1_once, _init_l_Lean_Meta_Grind_Arith_CommRing_instInhabitedState_default___closed__1);
v___f_299_ = lean_alloc_closure((void*)(l___private_Lean_Meta_Tactic_Grind_Arith_CommRing_Types_0__Lean_Meta_Grind_Arith_CommRing_initFn___lam__0_00___x40_Lean_Meta_Tactic_Grind_Arith_CommRing_Types_2273073757____hygCtx___hyg_2____boxed), 2, 1);
lean_closure_set(v___f_299_, 0, v___x_298_);
return v___f_299_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_CommRing_Types_0__Lean_Meta_Grind_Arith_CommRing_initFn_00___x40_Lean_Meta_Tactic_Grind_Arith_CommRing_Types_2273073757____hygCtx___hyg_2_(){
_start:
{
lean_object* v___f_301_; lean_object* v___x_302_; 
v___f_301_ = lean_obj_once(&l___private_Lean_Meta_Tactic_Grind_Arith_CommRing_Types_0__Lean_Meta_Grind_Arith_CommRing_initFn___closed__0_00___x40_Lean_Meta_Tactic_Grind_Arith_CommRing_Types_2273073757____hygCtx___hyg_2_, &l___private_Lean_Meta_Tactic_Grind_Arith_CommRing_Types_0__Lean_Meta_Grind_Arith_CommRing_initFn___closed__0_00___x40_Lean_Meta_Tactic_Grind_Arith_CommRing_Types_2273073757____hygCtx___hyg_2__once, _init_l___private_Lean_Meta_Tactic_Grind_Arith_CommRing_Types_0__Lean_Meta_Grind_Arith_CommRing_initFn___closed__0_00___x40_Lean_Meta_Tactic_Grind_Arith_CommRing_Types_2273073757____hygCtx___hyg_2_);
v___x_302_ = l_Lean_Meta_Grind_registerSolverExtension___redArg(v___f_301_);
return v___x_302_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_CommRing_Types_0__Lean_Meta_Grind_Arith_CommRing_initFn_00___x40_Lean_Meta_Tactic_Grind_Arith_CommRing_Types_2273073757____hygCtx___hyg_2____boxed(lean_object* v_a_303_){
_start:
{
lean_object* v_res_304_; 
v_res_304_ = l___private_Lean_Meta_Tactic_Grind_Arith_CommRing_Types_0__Lean_Meta_Grind_Arith_CommRing_initFn_00___x40_Lean_Meta_Tactic_Grind_Arith_CommRing_Types_2273073757____hygCtx___hyg_2_();
return v_res_304_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_get_x27___redArg(lean_object* v_a_305_, lean_object* v_a_306_){
_start:
{
lean_object* v___x_308_; lean_object* v___x_309_; 
v___x_308_ = l_Lean_Meta_Grind_Arith_CommRing_ringExt;
v___x_309_ = l_Lean_Meta_Grind_SolverExtension_getState___redArg(v___x_308_, v_a_305_, v_a_306_);
return v___x_309_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_get_x27___redArg___boxed(lean_object* v_a_310_, lean_object* v_a_311_, lean_object* v_a_312_){
_start:
{
lean_object* v_res_313_; 
v_res_313_ = l_Lean_Meta_Grind_Arith_CommRing_get_x27___redArg(v_a_310_, v_a_311_);
lean_dec_ref(v_a_311_);
lean_dec(v_a_310_);
return v_res_313_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_get_x27(lean_object* v_a_314_, lean_object* v_a_315_, lean_object* v_a_316_, lean_object* v_a_317_, lean_object* v_a_318_, lean_object* v_a_319_, lean_object* v_a_320_, lean_object* v_a_321_, lean_object* v_a_322_, lean_object* v_a_323_){
_start:
{
lean_object* v___x_325_; 
v___x_325_ = l_Lean_Meta_Grind_Arith_CommRing_get_x27___redArg(v_a_314_, v_a_322_);
return v___x_325_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_get_x27___boxed(lean_object* v_a_326_, lean_object* v_a_327_, lean_object* v_a_328_, lean_object* v_a_329_, lean_object* v_a_330_, lean_object* v_a_331_, lean_object* v_a_332_, lean_object* v_a_333_, lean_object* v_a_334_, lean_object* v_a_335_, lean_object* v_a_336_){
_start:
{
lean_object* v_res_337_; 
v_res_337_ = l_Lean_Meta_Grind_Arith_CommRing_get_x27(v_a_326_, v_a_327_, v_a_328_, v_a_329_, v_a_330_, v_a_331_, v_a_332_, v_a_333_, v_a_334_, v_a_335_);
lean_dec(v_a_335_);
lean_dec_ref(v_a_334_);
lean_dec(v_a_333_);
lean_dec_ref(v_a_332_);
lean_dec(v_a_331_);
lean_dec_ref(v_a_330_);
lean_dec(v_a_329_);
lean_dec_ref(v_a_328_);
lean_dec(v_a_327_);
lean_dec(v_a_326_);
return v_res_337_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_modify_x27___redArg(lean_object* v_f_338_, lean_object* v_a_339_){
_start:
{
lean_object* v___x_341_; lean_object* v___x_342_; 
v___x_341_ = l_Lean_Meta_Grind_Arith_CommRing_ringExt;
v___x_342_ = l___private_Lean_Meta_Tactic_Grind_Types_0__Lean_Meta_Grind_SolverExtension_modifyStateImpl___redArg(v___x_341_, v_f_338_, v_a_339_);
return v___x_342_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_modify_x27___redArg___boxed(lean_object* v_f_343_, lean_object* v_a_344_, lean_object* v_a_345_){
_start:
{
lean_object* v_res_346_; 
v_res_346_ = l_Lean_Meta_Grind_Arith_CommRing_modify_x27___redArg(v_f_343_, v_a_344_);
lean_dec(v_a_344_);
return v_res_346_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_modify_x27(lean_object* v_f_347_, lean_object* v_a_348_, lean_object* v_a_349_, lean_object* v_a_350_, lean_object* v_a_351_, lean_object* v_a_352_, lean_object* v_a_353_, lean_object* v_a_354_, lean_object* v_a_355_, lean_object* v_a_356_, lean_object* v_a_357_){
_start:
{
lean_object* v___x_359_; lean_object* v___x_360_; 
v___x_359_ = l_Lean_Meta_Grind_Arith_CommRing_ringExt;
v___x_360_ = l___private_Lean_Meta_Tactic_Grind_Types_0__Lean_Meta_Grind_SolverExtension_modifyStateImpl___redArg(v___x_359_, v_f_347_, v_a_348_);
return v___x_360_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_modify_x27___boxed(lean_object* v_f_361_, lean_object* v_a_362_, lean_object* v_a_363_, lean_object* v_a_364_, lean_object* v_a_365_, lean_object* v_a_366_, lean_object* v_a_367_, lean_object* v_a_368_, lean_object* v_a_369_, lean_object* v_a_370_, lean_object* v_a_371_, lean_object* v_a_372_){
_start:
{
lean_object* v_res_373_; 
v_res_373_ = l_Lean_Meta_Grind_Arith_CommRing_modify_x27(v_f_361_, v_a_362_, v_a_363_, v_a_364_, v_a_365_, v_a_366_, v_a_367_, v_a_368_, v_a_369_, v_a_370_, v_a_371_);
lean_dec(v_a_371_);
lean_dec_ref(v_a_370_);
lean_dec(v_a_369_);
lean_dec_ref(v_a_368_);
lean_dec(v_a_367_);
lean_dec_ref(v_a_366_);
lean_dec(v_a_365_);
lean_dec_ref(v_a_364_);
lean_dec(v_a_363_);
lean_dec(v_a_362_);
return v_res_373_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_CommRing_Types_0__Lean_Meta_Grind_Arith_CommRing_padAndModify___redArg(lean_object* v_inst_374_, lean_object* v_a_375_, lean_object* v_i_376_, lean_object* v_f_377_){
_start:
{
lean_object* v___x_378_; lean_object* v___x_379_; lean_object* v___x_380_; lean_object* v___x_381_; uint8_t v___x_382_; 
v___x_378_ = lean_unsigned_to_nat(1u);
v___x_379_ = lean_nat_add(v_i_376_, v___x_378_);
v___x_380_ = l_Array_rightpad___redArg(v___x_379_, v_inst_374_, v_a_375_);
lean_dec(v___x_379_);
v___x_381_ = lean_array_get_size(v___x_380_);
v___x_382_ = lean_nat_dec_lt(v_i_376_, v___x_381_);
if (v___x_382_ == 0)
{
lean_dec(v_f_377_);
return v___x_380_;
}
else
{
lean_object* v_v_383_; lean_object* v___x_384_; lean_object* v_xs_x27_385_; lean_object* v___x_386_; lean_object* v___x_387_; 
v_v_383_ = lean_array_fget(v___x_380_, v_i_376_);
v___x_384_ = lean_box(0);
v_xs_x27_385_ = lean_array_fset(v___x_380_, v_i_376_, v___x_384_);
v___x_386_ = lean_apply_1(v_f_377_, v_v_383_);
v___x_387_ = lean_array_fset(v_xs_x27_385_, v_i_376_, v___x_386_);
return v___x_387_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_CommRing_Types_0__Lean_Meta_Grind_Arith_CommRing_padAndModify___redArg___boxed(lean_object* v_inst_388_, lean_object* v_a_389_, lean_object* v_i_390_, lean_object* v_f_391_){
_start:
{
lean_object* v_res_392_; 
v_res_392_ = l___private_Lean_Meta_Tactic_Grind_Arith_CommRing_Types_0__Lean_Meta_Grind_Arith_CommRing_padAndModify___redArg(v_inst_388_, v_a_389_, v_i_390_, v_f_391_);
lean_dec(v_i_390_);
return v_res_392_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_CommRing_Types_0__Lean_Meta_Grind_Arith_CommRing_padAndModify(lean_object* v_00_u03b1_393_, lean_object* v_inst_394_, lean_object* v_a_395_, lean_object* v_i_396_, lean_object* v_f_397_){
_start:
{
lean_object* v___x_398_; lean_object* v___x_399_; lean_object* v___x_400_; lean_object* v___x_401_; uint8_t v___x_402_; 
v___x_398_ = lean_unsigned_to_nat(1u);
v___x_399_ = lean_nat_add(v_i_396_, v___x_398_);
v___x_400_ = l_Array_rightpad___redArg(v___x_399_, v_inst_394_, v_a_395_);
lean_dec(v___x_399_);
v___x_401_ = lean_array_get_size(v___x_400_);
v___x_402_ = lean_nat_dec_lt(v_i_396_, v___x_401_);
if (v___x_402_ == 0)
{
lean_dec(v_f_397_);
return v___x_400_;
}
else
{
lean_object* v_v_403_; lean_object* v___x_404_; lean_object* v_xs_x27_405_; lean_object* v___x_406_; lean_object* v___x_407_; 
v_v_403_ = lean_array_fget(v___x_400_, v_i_396_);
v___x_404_ = lean_box(0);
v_xs_x27_405_ = lean_array_fset(v___x_400_, v_i_396_, v___x_404_);
v___x_406_ = lean_apply_1(v_f_397_, v_v_403_);
v___x_407_ = lean_array_fset(v_xs_x27_405_, v_i_396_, v___x_406_);
return v___x_407_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_Tactic_Grind_Arith_CommRing_Types_0__Lean_Meta_Grind_Arith_CommRing_padAndModify___boxed(lean_object* v_00_u03b1_408_, lean_object* v_inst_409_, lean_object* v_a_410_, lean_object* v_i_411_, lean_object* v_f_412_){
_start:
{
lean_object* v_res_413_; 
v_res_413_ = l___private_Lean_Meta_Tactic_Grind_Arith_CommRing_Types_0__Lean_Meta_Grind_Arith_CommRing_padAndModify(v_00_u03b1_408_, v_inst_409_, v_a_410_, v_i_411_, v_f_412_);
lean_dec(v_i_411_);
return v_res_413_;
}
}
static lean_object* _init_l_Lean_Meta_Grind_Arith_CommRing_State_getRing___closed__0(void){
_start:
{
lean_object* v___x_414_; lean_object* v___x_415_; uint8_t v___x_416_; lean_object* v___x_417_; lean_object* v___x_418_; lean_object* v___x_419_; lean_object* v___x_420_; lean_object* v___x_421_; lean_object* v___x_422_; 
v___x_414_ = lean_box(0);
v___x_415_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00Lean_Meta_Grind_Arith_CommRing_instInhabitedCommRingState_default_spec__0___closed__0, &l_Lean_PersistentHashMap_empty___at___00Lean_Meta_Grind_Arith_CommRing_instInhabitedCommRingState_default_spec__0___closed__0_once, _init_l_Lean_PersistentHashMap_empty___at___00Lean_Meta_Grind_Arith_CommRing_instInhabitedCommRingState_default_spec__0___closed__0);
v___x_416_ = 0;
v___x_417_ = lean_box(0);
v___x_418_ = lean_box(1);
v___x_419_ = lean_unsigned_to_nat(0u);
v___x_420_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_CommRing_instInhabitedSemiringState_default___closed__3, &l_Lean_Meta_Grind_Arith_CommRing_instInhabitedSemiringState_default___closed__3_once, _init_l_Lean_Meta_Grind_Arith_CommRing_instInhabitedSemiringState_default___closed__3);
v___x_421_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_CommRing_instInhabitedRingState_default___closed__1, &l_Lean_Meta_Grind_Arith_CommRing_instInhabitedRingState_default___closed__1_once, _init_l_Lean_Meta_Grind_Arith_CommRing_instInhabitedRingState_default___closed__1);
v___x_422_ = lean_alloc_ctor(0, 10, 2);
lean_ctor_set(v___x_422_, 0, v___x_421_);
lean_ctor_set(v___x_422_, 1, v___x_420_);
lean_ctor_set(v___x_422_, 2, v___x_419_);
lean_ctor_set(v___x_422_, 3, v___x_419_);
lean_ctor_set(v___x_422_, 4, v___x_418_);
lean_ctor_set(v___x_422_, 5, v___x_417_);
lean_ctor_set(v___x_422_, 6, v___x_420_);
lean_ctor_set(v___x_422_, 7, v___x_415_);
lean_ctor_set(v___x_422_, 8, v___x_419_);
lean_ctor_set(v___x_422_, 9, v___x_414_);
lean_ctor_set_uint8(v___x_422_, sizeof(void*)*10, v___x_416_);
lean_ctor_set_uint8(v___x_422_, sizeof(void*)*10 + 1, v___x_416_);
return v___x_422_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_State_getRing(lean_object* v_s_423_, lean_object* v_ringId_424_){
_start:
{
lean_object* v_rings_425_; lean_object* v___x_426_; lean_object* v___x_427_; uint8_t v___x_428_; 
v_rings_425_ = lean_ctor_get(v_s_423_, 0);
v___x_426_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_CommRing_State_getRing___closed__0, &l_Lean_Meta_Grind_Arith_CommRing_State_getRing___closed__0_once, _init_l_Lean_Meta_Grind_Arith_CommRing_State_getRing___closed__0);
v___x_427_ = lean_array_get_size(v_rings_425_);
v___x_428_ = lean_nat_dec_lt(v_ringId_424_, v___x_427_);
if (v___x_428_ == 0)
{
return v___x_426_;
}
else
{
lean_object* v___x_429_; 
v___x_429_ = lean_array_fget_borrowed(v_rings_425_, v_ringId_424_);
lean_inc(v___x_429_);
return v___x_429_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_State_getRing___boxed(lean_object* v_s_430_, lean_object* v_ringId_431_){
_start:
{
lean_object* v_res_432_; 
v_res_432_ = l_Lean_Meta_Grind_Arith_CommRing_State_getRing(v_s_430_, v_ringId_431_);
lean_dec(v_ringId_431_);
lean_dec_ref(v_s_430_);
return v_res_432_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_State_modifyRing(lean_object* v_s_433_, lean_object* v_ringId_434_, lean_object* v_f_435_){
_start:
{
lean_object* v_rings_436_; lean_object* v_exprToRingId_437_; lean_object* v_semirings_438_; lean_object* v_exprToSemiringId_439_; lean_object* v_ncRings_440_; lean_object* v_exprToNCRingId_441_; lean_object* v_ncSemirings_442_; lean_object* v_exprToNCSemiringId_443_; lean_object* v_steps_444_; uint8_t v_reportedMaxDegreeIssue_445_; lean_object* v___x_447_; uint8_t v_isShared_448_; uint8_t v_isSharedCheck_466_; 
v_rings_436_ = lean_ctor_get(v_s_433_, 0);
v_exprToRingId_437_ = lean_ctor_get(v_s_433_, 1);
v_semirings_438_ = lean_ctor_get(v_s_433_, 2);
v_exprToSemiringId_439_ = lean_ctor_get(v_s_433_, 3);
v_ncRings_440_ = lean_ctor_get(v_s_433_, 4);
v_exprToNCRingId_441_ = lean_ctor_get(v_s_433_, 5);
v_ncSemirings_442_ = lean_ctor_get(v_s_433_, 6);
v_exprToNCSemiringId_443_ = lean_ctor_get(v_s_433_, 7);
v_steps_444_ = lean_ctor_get(v_s_433_, 8);
v_reportedMaxDegreeIssue_445_ = lean_ctor_get_uint8(v_s_433_, sizeof(void*)*9);
v_isSharedCheck_466_ = !lean_is_exclusive(v_s_433_);
if (v_isSharedCheck_466_ == 0)
{
v___x_447_ = v_s_433_;
v_isShared_448_ = v_isSharedCheck_466_;
goto v_resetjp_446_;
}
else
{
lean_inc(v_steps_444_);
lean_inc(v_exprToNCSemiringId_443_);
lean_inc(v_ncSemirings_442_);
lean_inc(v_exprToNCRingId_441_);
lean_inc(v_ncRings_440_);
lean_inc(v_exprToSemiringId_439_);
lean_inc(v_semirings_438_);
lean_inc(v_exprToRingId_437_);
lean_inc(v_rings_436_);
lean_dec(v_s_433_);
v___x_447_ = lean_box(0);
v_isShared_448_ = v_isSharedCheck_466_;
goto v_resetjp_446_;
}
v_resetjp_446_:
{
lean_object* v___x_449_; lean_object* v___x_450_; lean_object* v___x_451_; lean_object* v___x_452_; lean_object* v___x_453_; uint8_t v___x_454_; 
v___x_449_ = lean_unsigned_to_nat(1u);
v___x_450_ = lean_nat_add(v_ringId_434_, v___x_449_);
v___x_451_ = l_Lean_Meta_Grind_Arith_CommRing_instInhabitedCommRingState_default;
v___x_452_ = l_Array_rightpad___redArg(v___x_450_, v___x_451_, v_rings_436_);
lean_dec(v___x_450_);
v___x_453_ = lean_array_get_size(v___x_452_);
v___x_454_ = lean_nat_dec_lt(v_ringId_434_, v___x_453_);
if (v___x_454_ == 0)
{
lean_object* v___x_456_; 
lean_dec_ref(v_f_435_);
if (v_isShared_448_ == 0)
{
lean_ctor_set(v___x_447_, 0, v___x_452_);
v___x_456_ = v___x_447_;
goto v_reusejp_455_;
}
else
{
lean_object* v_reuseFailAlloc_457_; 
v_reuseFailAlloc_457_ = lean_alloc_ctor(0, 9, 1);
lean_ctor_set(v_reuseFailAlloc_457_, 0, v___x_452_);
lean_ctor_set(v_reuseFailAlloc_457_, 1, v_exprToRingId_437_);
lean_ctor_set(v_reuseFailAlloc_457_, 2, v_semirings_438_);
lean_ctor_set(v_reuseFailAlloc_457_, 3, v_exprToSemiringId_439_);
lean_ctor_set(v_reuseFailAlloc_457_, 4, v_ncRings_440_);
lean_ctor_set(v_reuseFailAlloc_457_, 5, v_exprToNCRingId_441_);
lean_ctor_set(v_reuseFailAlloc_457_, 6, v_ncSemirings_442_);
lean_ctor_set(v_reuseFailAlloc_457_, 7, v_exprToNCSemiringId_443_);
lean_ctor_set(v_reuseFailAlloc_457_, 8, v_steps_444_);
lean_ctor_set_uint8(v_reuseFailAlloc_457_, sizeof(void*)*9, v_reportedMaxDegreeIssue_445_);
v___x_456_ = v_reuseFailAlloc_457_;
goto v_reusejp_455_;
}
v_reusejp_455_:
{
return v___x_456_;
}
}
else
{
lean_object* v_v_458_; lean_object* v___x_459_; lean_object* v_xs_x27_460_; lean_object* v___x_461_; lean_object* v___x_462_; lean_object* v___x_464_; 
v_v_458_ = lean_array_fget(v___x_452_, v_ringId_434_);
v___x_459_ = lean_box(0);
v_xs_x27_460_ = lean_array_fset(v___x_452_, v_ringId_434_, v___x_459_);
v___x_461_ = lean_apply_1(v_f_435_, v_v_458_);
v___x_462_ = lean_array_fset(v_xs_x27_460_, v_ringId_434_, v___x_461_);
if (v_isShared_448_ == 0)
{
lean_ctor_set(v___x_447_, 0, v___x_462_);
v___x_464_ = v___x_447_;
goto v_reusejp_463_;
}
else
{
lean_object* v_reuseFailAlloc_465_; 
v_reuseFailAlloc_465_ = lean_alloc_ctor(0, 9, 1);
lean_ctor_set(v_reuseFailAlloc_465_, 0, v___x_462_);
lean_ctor_set(v_reuseFailAlloc_465_, 1, v_exprToRingId_437_);
lean_ctor_set(v_reuseFailAlloc_465_, 2, v_semirings_438_);
lean_ctor_set(v_reuseFailAlloc_465_, 3, v_exprToSemiringId_439_);
lean_ctor_set(v_reuseFailAlloc_465_, 4, v_ncRings_440_);
lean_ctor_set(v_reuseFailAlloc_465_, 5, v_exprToNCRingId_441_);
lean_ctor_set(v_reuseFailAlloc_465_, 6, v_ncSemirings_442_);
lean_ctor_set(v_reuseFailAlloc_465_, 7, v_exprToNCSemiringId_443_);
lean_ctor_set(v_reuseFailAlloc_465_, 8, v_steps_444_);
lean_ctor_set_uint8(v_reuseFailAlloc_465_, sizeof(void*)*9, v_reportedMaxDegreeIssue_445_);
v___x_464_ = v_reuseFailAlloc_465_;
goto v_reusejp_463_;
}
v_reusejp_463_:
{
return v___x_464_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_State_modifyRing___boxed(lean_object* v_s_467_, lean_object* v_ringId_468_, lean_object* v_f_469_){
_start:
{
lean_object* v_res_470_; 
v_res_470_ = l_Lean_Meta_Grind_Arith_CommRing_State_modifyRing(v_s_467_, v_ringId_468_, v_f_469_);
lean_dec(v_ringId_468_);
return v_res_470_;
}
}
LEAN_EXPORT lean_struct_o_o_o_o_usize_o_o l_Lean_Meta_Grind_Arith_CommRing_State_getSemiring___unboxed(lean_object* v_s_471_, lean_object* v_semiringId_472_){
_start:
{
lean_object* v_semirings_473_; lean_object* v___x_474_; lean_object* v___x_475_; lean_object* v___x_476_; uint8_t v___x_477_; 
v_semirings_473_ = lean_ctor_get(v_s_471_, 2);
v___x_474_ = lean_unsigned_to_nat(32u);
v___x_475_ = lean_mk_empty_array_with_capacity(v___x_474_);
lean_dec_ref(v___x_475_);
v___x_476_ = lean_array_get_size(v_semirings_473_);
v___x_477_ = lean_nat_dec_lt(v_semiringId_472_, v___x_476_);
if (v___x_477_ == 0)
{
lean_object* v___x_478_; lean_object* v___f_479_; lean_object* v___n_480_; lean_object* v___f_481_; lean_object* v___f_482_; lean_object* v___f_483_; size_t v___f_484_; lean_object* v___f_485_; lean_object* v___f_486_; lean_struct_o_o_o_o_usize_o_o v___s_487_; 
v___x_478_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_CommRing_instInhabitedSemiringState_default___closed__4, &l_Lean_Meta_Grind_Arith_CommRing_instInhabitedSemiringState_default___closed__4_once, _init_l_Lean_Meta_Grind_Arith_CommRing_instInhabitedSemiringState_default___closed__4);
v___f_479_ = lean_ctor_get(v___x_478_, 0);
v___n_480_ = lean_ctor_get(v___x_478_, 1);
v___f_481_ = lean_ctor_get(v___n_480_, 0);
v___f_482_ = lean_ctor_get(v___n_480_, 1);
v___f_483_ = lean_ctor_get(v___n_480_, 2);
v___f_484_ = lean_ctor_get_usize(v___n_480_, 4);
v___f_485_ = lean_ctor_get(v___n_480_, 3);
v___f_486_ = lean_ctor_get(v___x_478_, 2);
lean_inc_ref(v___f_486_);
lean_inc(v___f_485_);
lean_inc(v___f_483_);
lean_inc_ref(v___f_482_);
lean_inc_ref(v___f_481_);
lean_inc_ref(v___f_479_);
v___s_487_.f0 = v___f_479_;
v___s_487_.f1 = v___f_481_;
v___s_487_.f2 = v___f_482_;
v___s_487_.f3 = v___f_483_;
v___s_487_.f4 = v___f_484_;
v___s_487_.f5 = v___f_485_;
v___s_487_.f6 = v___f_486_;
return v___s_487_;
}
else
{
lean_object* v___x_488_; lean_object* v___f_489_; lean_object* v___n_490_; lean_object* v___f_491_; lean_object* v___f_492_; lean_object* v___f_493_; size_t v___f_494_; lean_object* v___f_495_; lean_object* v___f_496_; lean_struct_o_o_o_o_usize_o_o v___s_497_; 
v___x_488_ = lean_array_fget_borrowed(v_semirings_473_, v_semiringId_472_);
v___f_489_ = lean_ctor_get(v___x_488_, 0);
v___n_490_ = lean_ctor_get(v___x_488_, 1);
v___f_491_ = lean_ctor_get(v___n_490_, 0);
v___f_492_ = lean_ctor_get(v___n_490_, 1);
v___f_493_ = lean_ctor_get(v___n_490_, 2);
v___f_494_ = lean_ctor_get_usize(v___n_490_, 4);
v___f_495_ = lean_ctor_get(v___n_490_, 3);
v___f_496_ = lean_ctor_get(v___x_488_, 2);
lean_inc_ref(v___f_496_);
lean_inc(v___f_495_);
lean_inc(v___f_493_);
lean_inc_ref(v___f_492_);
lean_inc_ref(v___f_491_);
lean_inc_ref(v___f_489_);
v___s_497_.f0 = v___f_489_;
v___s_497_.f1 = v___f_491_;
v___s_497_.f2 = v___f_492_;
v___s_497_.f3 = v___f_493_;
v___s_497_.f4 = v___f_494_;
v___s_497_.f5 = v___f_495_;
v___s_497_.f6 = v___f_496_;
return v___s_497_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_State_getSemiring(lean_object* v_s_498_, lean_object* v_semiringId_499_){
_start:
{
lean_struct_o_o_o_o_usize_o_o v___r_500_; lean_object* v___f_501_; lean_object* v___f_502_; lean_object* v___f_503_; lean_object* v___f_504_; lean_object* v___f_505_; size_t v___f_506_; lean_object* v___f_507_; lean_object* v___y_508_; lean_object* v___y_509_; 
v___r_500_ = l_Lean_Meta_Grind_Arith_CommRing_State_getSemiring___unboxed(v_s_498_, v_semiringId_499_);
v___f_501_ = v___r_500_.f0;
v___f_502_ = v___r_500_.f6;
v___f_503_ = v___r_500_.f1;
v___f_504_ = v___r_500_.f2;
v___f_505_ = v___r_500_.f3;
v___f_506_ = v___r_500_.f4;
v___f_507_ = v___r_500_.f5;
v___y_508_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___y_508_, 0, v___f_503_);
lean_ctor_set(v___y_508_, 1, v___f_504_);
lean_ctor_set(v___y_508_, 2, v___f_505_);
lean_ctor_set(v___y_508_, 3, v___f_507_);
lean_ctor_set_usize(v___y_508_, 4, v___f_506_);
v___y_509_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___y_509_, 0, v___f_501_);
lean_ctor_set(v___y_509_, 1, v___y_508_);
lean_ctor_set(v___y_509_, 2, v___f_502_);
return v___y_509_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_State_getSemiring___unboxed___boxed(lean_object* v_s_510_, lean_object* v_semiringId_511_){
_start:
{
lean_struct_o_o_o_o_usize_o_o v_res_512_; lean_object* v_r_513_; 
v_res_512_ = l_Lean_Meta_Grind_Arith_CommRing_State_getSemiring___unboxed(v_s_510_, v_semiringId_511_);
lean_dec(v_semiringId_511_);
lean_dec_ref(v_s_510_);
v_r_513_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_r_513_, 0, v_res_512_.f0);
lean_ctor_set(v_r_513_, 1, v_res_512_.f1);
lean_ctor_set(v_r_513_, 2, v_res_512_.f2);
lean_ctor_set(v_r_513_, 3, v_res_512_.f3);
lean_ctor_set(v_r_513_, 4, lean_box_usize(v_res_512_.f4));
lean_ctor_set(v_r_513_, 5, v_res_512_.f5);
lean_ctor_set(v_r_513_, 6, v_res_512_.f6);
return v_r_513_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_State_getSemiring___boxed(lean_object* v_s_514_, lean_object* v_semiringId_515_){
_start:
{
lean_object* v_res_516_; 
v_res_516_ = l_Lean_Meta_Grind_Arith_CommRing_State_getSemiring(v_s_514_, v_semiringId_515_);
lean_dec(v_semiringId_515_);
lean_dec_ref(v_s_514_);
return v_res_516_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_State_modifySemiring(lean_object* v_s_517_, lean_object* v_semiringId_518_, lean_object* v_f_519_){
_start:
{
lean_object* v_rings_520_; lean_object* v_exprToRingId_521_; lean_object* v_semirings_522_; lean_object* v_exprToSemiringId_523_; lean_object* v_ncRings_524_; lean_object* v_exprToNCRingId_525_; lean_object* v_ncSemirings_526_; lean_object* v_exprToNCSemiringId_527_; lean_object* v_steps_528_; uint8_t v_reportedMaxDegreeIssue_529_; lean_object* v___x_531_; uint8_t v_isShared_532_; uint8_t v_isSharedCheck_550_; 
v_rings_520_ = lean_ctor_get(v_s_517_, 0);
v_exprToRingId_521_ = lean_ctor_get(v_s_517_, 1);
v_semirings_522_ = lean_ctor_get(v_s_517_, 2);
v_exprToSemiringId_523_ = lean_ctor_get(v_s_517_, 3);
v_ncRings_524_ = lean_ctor_get(v_s_517_, 4);
v_exprToNCRingId_525_ = lean_ctor_get(v_s_517_, 5);
v_ncSemirings_526_ = lean_ctor_get(v_s_517_, 6);
v_exprToNCSemiringId_527_ = lean_ctor_get(v_s_517_, 7);
v_steps_528_ = lean_ctor_get(v_s_517_, 8);
v_reportedMaxDegreeIssue_529_ = lean_ctor_get_uint8(v_s_517_, sizeof(void*)*9);
v_isSharedCheck_550_ = !lean_is_exclusive(v_s_517_);
if (v_isSharedCheck_550_ == 0)
{
v___x_531_ = v_s_517_;
v_isShared_532_ = v_isSharedCheck_550_;
goto v_resetjp_530_;
}
else
{
lean_inc(v_steps_528_);
lean_inc(v_exprToNCSemiringId_527_);
lean_inc(v_ncSemirings_526_);
lean_inc(v_exprToNCRingId_525_);
lean_inc(v_ncRings_524_);
lean_inc(v_exprToSemiringId_523_);
lean_inc(v_semirings_522_);
lean_inc(v_exprToRingId_521_);
lean_inc(v_rings_520_);
lean_dec(v_s_517_);
v___x_531_ = lean_box(0);
v_isShared_532_ = v_isSharedCheck_550_;
goto v_resetjp_530_;
}
v_resetjp_530_:
{
lean_object* v___x_533_; lean_object* v___x_534_; lean_object* v___x_535_; lean_object* v___x_536_; lean_object* v___x_537_; uint8_t v___x_538_; 
v___x_533_ = lean_unsigned_to_nat(1u);
v___x_534_ = lean_nat_add(v_semiringId_518_, v___x_533_);
v___x_535_ = l_Lean_Meta_Grind_Arith_CommRing_instInhabitedSemiringState_default;
v___x_536_ = l_Array_rightpad___redArg(v___x_534_, v___x_535_, v_semirings_522_);
lean_dec(v___x_534_);
v___x_537_ = lean_array_get_size(v___x_536_);
v___x_538_ = lean_nat_dec_lt(v_semiringId_518_, v___x_537_);
if (v___x_538_ == 0)
{
lean_object* v___x_540_; 
lean_dec_ref(v_f_519_);
if (v_isShared_532_ == 0)
{
lean_ctor_set(v___x_531_, 2, v___x_536_);
v___x_540_ = v___x_531_;
goto v_reusejp_539_;
}
else
{
lean_object* v_reuseFailAlloc_541_; 
v_reuseFailAlloc_541_ = lean_alloc_ctor(0, 9, 1);
lean_ctor_set(v_reuseFailAlloc_541_, 0, v_rings_520_);
lean_ctor_set(v_reuseFailAlloc_541_, 1, v_exprToRingId_521_);
lean_ctor_set(v_reuseFailAlloc_541_, 2, v___x_536_);
lean_ctor_set(v_reuseFailAlloc_541_, 3, v_exprToSemiringId_523_);
lean_ctor_set(v_reuseFailAlloc_541_, 4, v_ncRings_524_);
lean_ctor_set(v_reuseFailAlloc_541_, 5, v_exprToNCRingId_525_);
lean_ctor_set(v_reuseFailAlloc_541_, 6, v_ncSemirings_526_);
lean_ctor_set(v_reuseFailAlloc_541_, 7, v_exprToNCSemiringId_527_);
lean_ctor_set(v_reuseFailAlloc_541_, 8, v_steps_528_);
lean_ctor_set_uint8(v_reuseFailAlloc_541_, sizeof(void*)*9, v_reportedMaxDegreeIssue_529_);
v___x_540_ = v_reuseFailAlloc_541_;
goto v_reusejp_539_;
}
v_reusejp_539_:
{
return v___x_540_;
}
}
else
{
lean_object* v_v_542_; lean_object* v___x_543_; lean_object* v_xs_x27_544_; lean_object* v___x_545_; lean_object* v___x_546_; lean_object* v___x_548_; 
v_v_542_ = lean_array_fget(v___x_536_, v_semiringId_518_);
v___x_543_ = lean_box(0);
v_xs_x27_544_ = lean_array_fset(v___x_536_, v_semiringId_518_, v___x_543_);
v___x_545_ = lean_apply_1(v_f_519_, v_v_542_);
v___x_546_ = lean_array_fset(v_xs_x27_544_, v_semiringId_518_, v___x_545_);
if (v_isShared_532_ == 0)
{
lean_ctor_set(v___x_531_, 2, v___x_546_);
v___x_548_ = v___x_531_;
goto v_reusejp_547_;
}
else
{
lean_object* v_reuseFailAlloc_549_; 
v_reuseFailAlloc_549_ = lean_alloc_ctor(0, 9, 1);
lean_ctor_set(v_reuseFailAlloc_549_, 0, v_rings_520_);
lean_ctor_set(v_reuseFailAlloc_549_, 1, v_exprToRingId_521_);
lean_ctor_set(v_reuseFailAlloc_549_, 2, v___x_546_);
lean_ctor_set(v_reuseFailAlloc_549_, 3, v_exprToSemiringId_523_);
lean_ctor_set(v_reuseFailAlloc_549_, 4, v_ncRings_524_);
lean_ctor_set(v_reuseFailAlloc_549_, 5, v_exprToNCRingId_525_);
lean_ctor_set(v_reuseFailAlloc_549_, 6, v_ncSemirings_526_);
lean_ctor_set(v_reuseFailAlloc_549_, 7, v_exprToNCSemiringId_527_);
lean_ctor_set(v_reuseFailAlloc_549_, 8, v_steps_528_);
lean_ctor_set_uint8(v_reuseFailAlloc_549_, sizeof(void*)*9, v_reportedMaxDegreeIssue_529_);
v___x_548_ = v_reuseFailAlloc_549_;
goto v_reusejp_547_;
}
v_reusejp_547_:
{
return v___x_548_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_State_modifySemiring___boxed(lean_object* v_s_551_, lean_object* v_semiringId_552_, lean_object* v_f_553_){
_start:
{
lean_object* v_res_554_; 
v_res_554_ = l_Lean_Meta_Grind_Arith_CommRing_State_modifySemiring(v_s_551_, v_semiringId_552_, v_f_553_);
lean_dec(v_semiringId_552_);
return v_res_554_;
}
}
LEAN_EXPORT lean_struct_o_o_o_o_o_u8 l_Lean_Meta_Grind_Arith_CommRing_State_getNCRing___unboxed(lean_object* v_s_555_, lean_object* v_ringId_556_){
_start:
{
lean_object* v_ncRings_557_; lean_object* v___x_558_; lean_object* v___x_559_; lean_object* v___x_560_; lean_object* v___x_561_; uint8_t v___x_562_; 
v_ncRings_557_ = lean_ctor_get(v_s_555_, 4);
v___x_558_ = lean_unsigned_to_nat(32u);
v___x_559_ = lean_mk_empty_array_with_capacity(v___x_558_);
lean_dec_ref(v___x_559_);
v___x_560_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_CommRing_instInhabitedRingState_default___closed__1, &l_Lean_Meta_Grind_Arith_CommRing_instInhabitedRingState_default___closed__1_once, _init_l_Lean_Meta_Grind_Arith_CommRing_instInhabitedRingState_default___closed__1);
v___x_561_ = lean_array_get_size(v_ncRings_557_);
v___x_562_ = lean_nat_dec_lt(v_ringId_556_, v___x_561_);
if (v___x_562_ == 0)
{
lean_object* v___f_563_; lean_object* v___f_564_; lean_object* v___f_565_; lean_object* v___f_566_; lean_object* v___f_567_; uint8_t v___f_568_; lean_struct_o_o_o_o_o_u8 v___s_569_; 
v___f_563_ = lean_ctor_get(v___x_560_, 0);
v___f_564_ = lean_ctor_get(v___x_560_, 1);
v___f_565_ = lean_ctor_get(v___x_560_, 2);
v___f_566_ = lean_ctor_get(v___x_560_, 3);
v___f_567_ = lean_ctor_get(v___x_560_, 4);
v___f_568_ = lean_ctor_get_uint8(v___x_560_, sizeof(void*)*5);
lean_inc_ref(v___f_567_);
lean_inc_ref(v___f_566_);
lean_inc_ref(v___f_565_);
lean_inc_ref(v___f_564_);
lean_inc_ref(v___f_563_);
v___s_569_.f0 = v___f_563_;
v___s_569_.f1 = v___f_564_;
v___s_569_.f2 = v___f_565_;
v___s_569_.f3 = v___f_566_;
v___s_569_.f4 = v___f_567_;
v___s_569_.f5 = v___f_568_;
return v___s_569_;
}
else
{
lean_object* v___x_570_; lean_object* v___f_571_; lean_object* v___f_572_; lean_object* v___f_573_; lean_object* v___f_574_; lean_object* v___f_575_; uint8_t v___f_576_; lean_struct_o_o_o_o_o_u8 v___s_577_; 
v___x_570_ = lean_array_fget_borrowed(v_ncRings_557_, v_ringId_556_);
v___f_571_ = lean_ctor_get(v___x_570_, 0);
v___f_572_ = lean_ctor_get(v___x_570_, 1);
v___f_573_ = lean_ctor_get(v___x_570_, 2);
v___f_574_ = lean_ctor_get(v___x_570_, 3);
v___f_575_ = lean_ctor_get(v___x_570_, 4);
v___f_576_ = lean_ctor_get_uint8(v___x_570_, sizeof(void*)*5);
lean_inc_ref(v___f_575_);
lean_inc_ref(v___f_574_);
lean_inc_ref(v___f_573_);
lean_inc_ref(v___f_572_);
lean_inc_ref(v___f_571_);
v___s_577_.f0 = v___f_571_;
v___s_577_.f1 = v___f_572_;
v___s_577_.f2 = v___f_573_;
v___s_577_.f3 = v___f_574_;
v___s_577_.f4 = v___f_575_;
v___s_577_.f5 = v___f_576_;
return v___s_577_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_State_getNCRing(lean_object* v_s_578_, lean_object* v_ringId_579_){
_start:
{
lean_struct_o_o_o_o_o_u8 v___r_580_; lean_object* v___f_581_; lean_object* v___f_582_; lean_object* v___f_583_; lean_object* v___f_584_; lean_object* v___f_585_; uint8_t v___f_586_; lean_object* v___y_587_; 
v___r_580_ = l_Lean_Meta_Grind_Arith_CommRing_State_getNCRing___unboxed(v_s_578_, v_ringId_579_);
v___f_581_ = v___r_580_.f0;
v___f_582_ = v___r_580_.f1;
v___f_583_ = v___r_580_.f2;
v___f_584_ = v___r_580_.f3;
v___f_585_ = v___r_580_.f4;
v___f_586_ = v___r_580_.f5;
v___y_587_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v___y_587_, 0, v___f_581_);
lean_ctor_set(v___y_587_, 1, v___f_582_);
lean_ctor_set(v___y_587_, 2, v___f_583_);
lean_ctor_set(v___y_587_, 3, v___f_584_);
lean_ctor_set(v___y_587_, 4, v___f_585_);
lean_ctor_set_uint8(v___y_587_, sizeof(void*)*5, v___f_586_);
return v___y_587_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_State_getNCRing___unboxed___boxed(lean_object* v_s_588_, lean_object* v_ringId_589_){
_start:
{
lean_struct_o_o_o_o_o_u8 v_res_590_; lean_object* v_r_591_; 
v_res_590_ = l_Lean_Meta_Grind_Arith_CommRing_State_getNCRing___unboxed(v_s_588_, v_ringId_589_);
lean_dec(v_ringId_589_);
lean_dec_ref(v_s_588_);
v_r_591_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_r_591_, 0, v_res_590_.f0);
lean_ctor_set(v_r_591_, 1, v_res_590_.f1);
lean_ctor_set(v_r_591_, 2, v_res_590_.f2);
lean_ctor_set(v_r_591_, 3, v_res_590_.f3);
lean_ctor_set(v_r_591_, 4, v_res_590_.f4);
lean_ctor_set(v_r_591_, 5, lean_box(v_res_590_.f5));
return v_r_591_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_State_getNCRing___boxed(lean_object* v_s_592_, lean_object* v_ringId_593_){
_start:
{
lean_object* v_res_594_; 
v_res_594_ = l_Lean_Meta_Grind_Arith_CommRing_State_getNCRing(v_s_592_, v_ringId_593_);
lean_dec(v_ringId_593_);
lean_dec_ref(v_s_592_);
return v_res_594_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_State_modifyNCRing(lean_object* v_s_595_, lean_object* v_ringId_596_, lean_object* v_f_597_){
_start:
{
lean_object* v_rings_598_; lean_object* v_exprToRingId_599_; lean_object* v_semirings_600_; lean_object* v_exprToSemiringId_601_; lean_object* v_ncRings_602_; lean_object* v_exprToNCRingId_603_; lean_object* v_ncSemirings_604_; lean_object* v_exprToNCSemiringId_605_; lean_object* v_steps_606_; uint8_t v_reportedMaxDegreeIssue_607_; lean_object* v___x_609_; uint8_t v_isShared_610_; uint8_t v_isSharedCheck_628_; 
v_rings_598_ = lean_ctor_get(v_s_595_, 0);
v_exprToRingId_599_ = lean_ctor_get(v_s_595_, 1);
v_semirings_600_ = lean_ctor_get(v_s_595_, 2);
v_exprToSemiringId_601_ = lean_ctor_get(v_s_595_, 3);
v_ncRings_602_ = lean_ctor_get(v_s_595_, 4);
v_exprToNCRingId_603_ = lean_ctor_get(v_s_595_, 5);
v_ncSemirings_604_ = lean_ctor_get(v_s_595_, 6);
v_exprToNCSemiringId_605_ = lean_ctor_get(v_s_595_, 7);
v_steps_606_ = lean_ctor_get(v_s_595_, 8);
v_reportedMaxDegreeIssue_607_ = lean_ctor_get_uint8(v_s_595_, sizeof(void*)*9);
v_isSharedCheck_628_ = !lean_is_exclusive(v_s_595_);
if (v_isSharedCheck_628_ == 0)
{
v___x_609_ = v_s_595_;
v_isShared_610_ = v_isSharedCheck_628_;
goto v_resetjp_608_;
}
else
{
lean_inc(v_steps_606_);
lean_inc(v_exprToNCSemiringId_605_);
lean_inc(v_ncSemirings_604_);
lean_inc(v_exprToNCRingId_603_);
lean_inc(v_ncRings_602_);
lean_inc(v_exprToSemiringId_601_);
lean_inc(v_semirings_600_);
lean_inc(v_exprToRingId_599_);
lean_inc(v_rings_598_);
lean_dec(v_s_595_);
v___x_609_ = lean_box(0);
v_isShared_610_ = v_isSharedCheck_628_;
goto v_resetjp_608_;
}
v_resetjp_608_:
{
lean_object* v___x_611_; lean_object* v___x_612_; lean_object* v___x_613_; lean_object* v___x_614_; lean_object* v___x_615_; uint8_t v___x_616_; 
v___x_611_ = lean_unsigned_to_nat(1u);
v___x_612_ = lean_nat_add(v_ringId_596_, v___x_611_);
v___x_613_ = l_Lean_Meta_Grind_Arith_CommRing_instInhabitedRingState_default;
v___x_614_ = l_Array_rightpad___redArg(v___x_612_, v___x_613_, v_ncRings_602_);
lean_dec(v___x_612_);
v___x_615_ = lean_array_get_size(v___x_614_);
v___x_616_ = lean_nat_dec_lt(v_ringId_596_, v___x_615_);
if (v___x_616_ == 0)
{
lean_object* v___x_618_; 
lean_dec_ref(v_f_597_);
if (v_isShared_610_ == 0)
{
lean_ctor_set(v___x_609_, 4, v___x_614_);
v___x_618_ = v___x_609_;
goto v_reusejp_617_;
}
else
{
lean_object* v_reuseFailAlloc_619_; 
v_reuseFailAlloc_619_ = lean_alloc_ctor(0, 9, 1);
lean_ctor_set(v_reuseFailAlloc_619_, 0, v_rings_598_);
lean_ctor_set(v_reuseFailAlloc_619_, 1, v_exprToRingId_599_);
lean_ctor_set(v_reuseFailAlloc_619_, 2, v_semirings_600_);
lean_ctor_set(v_reuseFailAlloc_619_, 3, v_exprToSemiringId_601_);
lean_ctor_set(v_reuseFailAlloc_619_, 4, v___x_614_);
lean_ctor_set(v_reuseFailAlloc_619_, 5, v_exprToNCRingId_603_);
lean_ctor_set(v_reuseFailAlloc_619_, 6, v_ncSemirings_604_);
lean_ctor_set(v_reuseFailAlloc_619_, 7, v_exprToNCSemiringId_605_);
lean_ctor_set(v_reuseFailAlloc_619_, 8, v_steps_606_);
lean_ctor_set_uint8(v_reuseFailAlloc_619_, sizeof(void*)*9, v_reportedMaxDegreeIssue_607_);
v___x_618_ = v_reuseFailAlloc_619_;
goto v_reusejp_617_;
}
v_reusejp_617_:
{
return v___x_618_;
}
}
else
{
lean_object* v_v_620_; lean_object* v___x_621_; lean_object* v_xs_x27_622_; lean_object* v___x_623_; lean_object* v___x_624_; lean_object* v___x_626_; 
v_v_620_ = lean_array_fget(v___x_614_, v_ringId_596_);
v___x_621_ = lean_box(0);
v_xs_x27_622_ = lean_array_fset(v___x_614_, v_ringId_596_, v___x_621_);
v___x_623_ = lean_apply_1(v_f_597_, v_v_620_);
v___x_624_ = lean_array_fset(v_xs_x27_622_, v_ringId_596_, v___x_623_);
if (v_isShared_610_ == 0)
{
lean_ctor_set(v___x_609_, 4, v___x_624_);
v___x_626_ = v___x_609_;
goto v_reusejp_625_;
}
else
{
lean_object* v_reuseFailAlloc_627_; 
v_reuseFailAlloc_627_ = lean_alloc_ctor(0, 9, 1);
lean_ctor_set(v_reuseFailAlloc_627_, 0, v_rings_598_);
lean_ctor_set(v_reuseFailAlloc_627_, 1, v_exprToRingId_599_);
lean_ctor_set(v_reuseFailAlloc_627_, 2, v_semirings_600_);
lean_ctor_set(v_reuseFailAlloc_627_, 3, v_exprToSemiringId_601_);
lean_ctor_set(v_reuseFailAlloc_627_, 4, v___x_624_);
lean_ctor_set(v_reuseFailAlloc_627_, 5, v_exprToNCRingId_603_);
lean_ctor_set(v_reuseFailAlloc_627_, 6, v_ncSemirings_604_);
lean_ctor_set(v_reuseFailAlloc_627_, 7, v_exprToNCSemiringId_605_);
lean_ctor_set(v_reuseFailAlloc_627_, 8, v_steps_606_);
lean_ctor_set_uint8(v_reuseFailAlloc_627_, sizeof(void*)*9, v_reportedMaxDegreeIssue_607_);
v___x_626_ = v_reuseFailAlloc_627_;
goto v_reusejp_625_;
}
v_reusejp_625_:
{
return v___x_626_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_State_modifyNCRing___boxed(lean_object* v_s_629_, lean_object* v_ringId_630_, lean_object* v_f_631_){
_start:
{
lean_object* v_res_632_; 
v_res_632_ = l_Lean_Meta_Grind_Arith_CommRing_State_modifyNCRing(v_s_629_, v_ringId_630_, v_f_631_);
lean_dec(v_ringId_630_);
return v_res_632_;
}
}
LEAN_EXPORT lean_struct_o_o_o_o_usize_o_o l_Lean_Meta_Grind_Arith_CommRing_State_getNCSemiring___unboxed(lean_object* v_s_633_, lean_object* v_semiringId_634_){
_start:
{
lean_object* v_ncSemirings_635_; lean_object* v___x_636_; lean_object* v___x_637_; lean_object* v___x_638_; uint8_t v___x_639_; 
v_ncSemirings_635_ = lean_ctor_get(v_s_633_, 6);
v___x_636_ = lean_unsigned_to_nat(32u);
v___x_637_ = lean_mk_empty_array_with_capacity(v___x_636_);
lean_dec_ref(v___x_637_);
v___x_638_ = lean_array_get_size(v_ncSemirings_635_);
v___x_639_ = lean_nat_dec_lt(v_semiringId_634_, v___x_638_);
if (v___x_639_ == 0)
{
lean_object* v___x_640_; lean_object* v___f_641_; lean_object* v___n_642_; lean_object* v___f_643_; lean_object* v___f_644_; lean_object* v___f_645_; size_t v___f_646_; lean_object* v___f_647_; lean_object* v___f_648_; lean_struct_o_o_o_o_usize_o_o v___s_649_; 
v___x_640_ = lean_obj_once(&l_Lean_Meta_Grind_Arith_CommRing_instInhabitedSemiringState_default___closed__4, &l_Lean_Meta_Grind_Arith_CommRing_instInhabitedSemiringState_default___closed__4_once, _init_l_Lean_Meta_Grind_Arith_CommRing_instInhabitedSemiringState_default___closed__4);
v___f_641_ = lean_ctor_get(v___x_640_, 0);
v___n_642_ = lean_ctor_get(v___x_640_, 1);
v___f_643_ = lean_ctor_get(v___n_642_, 0);
v___f_644_ = lean_ctor_get(v___n_642_, 1);
v___f_645_ = lean_ctor_get(v___n_642_, 2);
v___f_646_ = lean_ctor_get_usize(v___n_642_, 4);
v___f_647_ = lean_ctor_get(v___n_642_, 3);
v___f_648_ = lean_ctor_get(v___x_640_, 2);
lean_inc_ref(v___f_648_);
lean_inc(v___f_647_);
lean_inc(v___f_645_);
lean_inc_ref(v___f_644_);
lean_inc_ref(v___f_643_);
lean_inc_ref(v___f_641_);
v___s_649_.f0 = v___f_641_;
v___s_649_.f1 = v___f_643_;
v___s_649_.f2 = v___f_644_;
v___s_649_.f3 = v___f_645_;
v___s_649_.f4 = v___f_646_;
v___s_649_.f5 = v___f_647_;
v___s_649_.f6 = v___f_648_;
return v___s_649_;
}
else
{
lean_object* v___x_650_; lean_object* v___f_651_; lean_object* v___n_652_; lean_object* v___f_653_; lean_object* v___f_654_; lean_object* v___f_655_; size_t v___f_656_; lean_object* v___f_657_; lean_object* v___f_658_; lean_struct_o_o_o_o_usize_o_o v___s_659_; 
v___x_650_ = lean_array_fget_borrowed(v_ncSemirings_635_, v_semiringId_634_);
v___f_651_ = lean_ctor_get(v___x_650_, 0);
v___n_652_ = lean_ctor_get(v___x_650_, 1);
v___f_653_ = lean_ctor_get(v___n_652_, 0);
v___f_654_ = lean_ctor_get(v___n_652_, 1);
v___f_655_ = lean_ctor_get(v___n_652_, 2);
v___f_656_ = lean_ctor_get_usize(v___n_652_, 4);
v___f_657_ = lean_ctor_get(v___n_652_, 3);
v___f_658_ = lean_ctor_get(v___x_650_, 2);
lean_inc_ref(v___f_658_);
lean_inc(v___f_657_);
lean_inc(v___f_655_);
lean_inc_ref(v___f_654_);
lean_inc_ref(v___f_653_);
lean_inc_ref(v___f_651_);
v___s_659_.f0 = v___f_651_;
v___s_659_.f1 = v___f_653_;
v___s_659_.f2 = v___f_654_;
v___s_659_.f3 = v___f_655_;
v___s_659_.f4 = v___f_656_;
v___s_659_.f5 = v___f_657_;
v___s_659_.f6 = v___f_658_;
return v___s_659_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_State_getNCSemiring(lean_object* v_s_660_, lean_object* v_semiringId_661_){
_start:
{
lean_struct_o_o_o_o_usize_o_o v___r_662_; lean_object* v___f_663_; lean_object* v___f_664_; lean_object* v___f_665_; lean_object* v___f_666_; lean_object* v___f_667_; size_t v___f_668_; lean_object* v___f_669_; lean_object* v___y_670_; lean_object* v___y_671_; 
v___r_662_ = l_Lean_Meta_Grind_Arith_CommRing_State_getNCSemiring___unboxed(v_s_660_, v_semiringId_661_);
v___f_663_ = v___r_662_.f0;
v___f_664_ = v___r_662_.f6;
v___f_665_ = v___r_662_.f1;
v___f_666_ = v___r_662_.f2;
v___f_667_ = v___r_662_.f3;
v___f_668_ = v___r_662_.f4;
v___f_669_ = v___r_662_.f5;
v___y_670_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___y_670_, 0, v___f_665_);
lean_ctor_set(v___y_670_, 1, v___f_666_);
lean_ctor_set(v___y_670_, 2, v___f_667_);
lean_ctor_set(v___y_670_, 3, v___f_669_);
lean_ctor_set_usize(v___y_670_, 4, v___f_668_);
v___y_671_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___y_671_, 0, v___f_663_);
lean_ctor_set(v___y_671_, 1, v___y_670_);
lean_ctor_set(v___y_671_, 2, v___f_664_);
return v___y_671_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_State_getNCSemiring___unboxed___boxed(lean_object* v_s_672_, lean_object* v_semiringId_673_){
_start:
{
lean_struct_o_o_o_o_usize_o_o v_res_674_; lean_object* v_r_675_; 
v_res_674_ = l_Lean_Meta_Grind_Arith_CommRing_State_getNCSemiring___unboxed(v_s_672_, v_semiringId_673_);
lean_dec(v_semiringId_673_);
lean_dec_ref(v_s_672_);
v_r_675_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_r_675_, 0, v_res_674_.f0);
lean_ctor_set(v_r_675_, 1, v_res_674_.f1);
lean_ctor_set(v_r_675_, 2, v_res_674_.f2);
lean_ctor_set(v_r_675_, 3, v_res_674_.f3);
lean_ctor_set(v_r_675_, 4, lean_box_usize(v_res_674_.f4));
lean_ctor_set(v_r_675_, 5, v_res_674_.f5);
lean_ctor_set(v_r_675_, 6, v_res_674_.f6);
return v_r_675_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_State_getNCSemiring___boxed(lean_object* v_s_676_, lean_object* v_semiringId_677_){
_start:
{
lean_object* v_res_678_; 
v_res_678_ = l_Lean_Meta_Grind_Arith_CommRing_State_getNCSemiring(v_s_676_, v_semiringId_677_);
lean_dec(v_semiringId_677_);
lean_dec_ref(v_s_676_);
return v_res_678_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_State_modifyNCSemiring(lean_object* v_s_679_, lean_object* v_semiringId_680_, lean_object* v_f_681_){
_start:
{
lean_object* v_rings_682_; lean_object* v_exprToRingId_683_; lean_object* v_semirings_684_; lean_object* v_exprToSemiringId_685_; lean_object* v_ncRings_686_; lean_object* v_exprToNCRingId_687_; lean_object* v_ncSemirings_688_; lean_object* v_exprToNCSemiringId_689_; lean_object* v_steps_690_; uint8_t v_reportedMaxDegreeIssue_691_; lean_object* v___x_693_; uint8_t v_isShared_694_; uint8_t v_isSharedCheck_712_; 
v_rings_682_ = lean_ctor_get(v_s_679_, 0);
v_exprToRingId_683_ = lean_ctor_get(v_s_679_, 1);
v_semirings_684_ = lean_ctor_get(v_s_679_, 2);
v_exprToSemiringId_685_ = lean_ctor_get(v_s_679_, 3);
v_ncRings_686_ = lean_ctor_get(v_s_679_, 4);
v_exprToNCRingId_687_ = lean_ctor_get(v_s_679_, 5);
v_ncSemirings_688_ = lean_ctor_get(v_s_679_, 6);
v_exprToNCSemiringId_689_ = lean_ctor_get(v_s_679_, 7);
v_steps_690_ = lean_ctor_get(v_s_679_, 8);
v_reportedMaxDegreeIssue_691_ = lean_ctor_get_uint8(v_s_679_, sizeof(void*)*9);
v_isSharedCheck_712_ = !lean_is_exclusive(v_s_679_);
if (v_isSharedCheck_712_ == 0)
{
v___x_693_ = v_s_679_;
v_isShared_694_ = v_isSharedCheck_712_;
goto v_resetjp_692_;
}
else
{
lean_inc(v_steps_690_);
lean_inc(v_exprToNCSemiringId_689_);
lean_inc(v_ncSemirings_688_);
lean_inc(v_exprToNCRingId_687_);
lean_inc(v_ncRings_686_);
lean_inc(v_exprToSemiringId_685_);
lean_inc(v_semirings_684_);
lean_inc(v_exprToRingId_683_);
lean_inc(v_rings_682_);
lean_dec(v_s_679_);
v___x_693_ = lean_box(0);
v_isShared_694_ = v_isSharedCheck_712_;
goto v_resetjp_692_;
}
v_resetjp_692_:
{
lean_object* v___x_695_; lean_object* v___x_696_; lean_object* v___x_697_; lean_object* v___x_698_; lean_object* v___x_699_; uint8_t v___x_700_; 
v___x_695_ = lean_unsigned_to_nat(1u);
v___x_696_ = lean_nat_add(v_semiringId_680_, v___x_695_);
v___x_697_ = l_Lean_Meta_Grind_Arith_CommRing_instInhabitedSemiringState_default;
v___x_698_ = l_Array_rightpad___redArg(v___x_696_, v___x_697_, v_ncSemirings_688_);
lean_dec(v___x_696_);
v___x_699_ = lean_array_get_size(v___x_698_);
v___x_700_ = lean_nat_dec_lt(v_semiringId_680_, v___x_699_);
if (v___x_700_ == 0)
{
lean_object* v___x_702_; 
lean_dec_ref(v_f_681_);
if (v_isShared_694_ == 0)
{
lean_ctor_set(v___x_693_, 6, v___x_698_);
v___x_702_ = v___x_693_;
goto v_reusejp_701_;
}
else
{
lean_object* v_reuseFailAlloc_703_; 
v_reuseFailAlloc_703_ = lean_alloc_ctor(0, 9, 1);
lean_ctor_set(v_reuseFailAlloc_703_, 0, v_rings_682_);
lean_ctor_set(v_reuseFailAlloc_703_, 1, v_exprToRingId_683_);
lean_ctor_set(v_reuseFailAlloc_703_, 2, v_semirings_684_);
lean_ctor_set(v_reuseFailAlloc_703_, 3, v_exprToSemiringId_685_);
lean_ctor_set(v_reuseFailAlloc_703_, 4, v_ncRings_686_);
lean_ctor_set(v_reuseFailAlloc_703_, 5, v_exprToNCRingId_687_);
lean_ctor_set(v_reuseFailAlloc_703_, 6, v___x_698_);
lean_ctor_set(v_reuseFailAlloc_703_, 7, v_exprToNCSemiringId_689_);
lean_ctor_set(v_reuseFailAlloc_703_, 8, v_steps_690_);
lean_ctor_set_uint8(v_reuseFailAlloc_703_, sizeof(void*)*9, v_reportedMaxDegreeIssue_691_);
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
lean_object* v_v_704_; lean_object* v___x_705_; lean_object* v_xs_x27_706_; lean_object* v___x_707_; lean_object* v___x_708_; lean_object* v___x_710_; 
v_v_704_ = lean_array_fget(v___x_698_, v_semiringId_680_);
v___x_705_ = lean_box(0);
v_xs_x27_706_ = lean_array_fset(v___x_698_, v_semiringId_680_, v___x_705_);
v___x_707_ = lean_apply_1(v_f_681_, v_v_704_);
v___x_708_ = lean_array_fset(v_xs_x27_706_, v_semiringId_680_, v___x_707_);
if (v_isShared_694_ == 0)
{
lean_ctor_set(v___x_693_, 6, v___x_708_);
v___x_710_ = v___x_693_;
goto v_reusejp_709_;
}
else
{
lean_object* v_reuseFailAlloc_711_; 
v_reuseFailAlloc_711_ = lean_alloc_ctor(0, 9, 1);
lean_ctor_set(v_reuseFailAlloc_711_, 0, v_rings_682_);
lean_ctor_set(v_reuseFailAlloc_711_, 1, v_exprToRingId_683_);
lean_ctor_set(v_reuseFailAlloc_711_, 2, v_semirings_684_);
lean_ctor_set(v_reuseFailAlloc_711_, 3, v_exprToSemiringId_685_);
lean_ctor_set(v_reuseFailAlloc_711_, 4, v_ncRings_686_);
lean_ctor_set(v_reuseFailAlloc_711_, 5, v_exprToNCRingId_687_);
lean_ctor_set(v_reuseFailAlloc_711_, 6, v___x_708_);
lean_ctor_set(v_reuseFailAlloc_711_, 7, v_exprToNCSemiringId_689_);
lean_ctor_set(v_reuseFailAlloc_711_, 8, v_steps_690_);
lean_ctor_set_uint8(v_reuseFailAlloc_711_, sizeof(void*)*9, v_reportedMaxDegreeIssue_691_);
v___x_710_ = v_reuseFailAlloc_711_;
goto v_reusejp_709_;
}
v_reusejp_709_:
{
return v___x_710_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_State_modifyNCSemiring___boxed(lean_object* v_s_713_, lean_object* v_semiringId_714_, lean_object* v_f_715_){
_start:
{
lean_object* v_res_716_; 
v_res_716_ = l_Lean_Meta_Grind_Arith_CommRing_State_modifyNCSemiring(v_s_713_, v_semiringId_714_, v_f_715_);
lean_dec(v_semiringId_714_);
return v_res_716_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadRingStateOfMonadLift___redArg___lam__0(lean_object* v_modifyRingState_717_, lean_object* v_inst_718_, lean_object* v_f_719_){
_start:
{
lean_object* v___x_720_; lean_object* v___x_721_; 
v___x_720_ = lean_apply_1(v_modifyRingState_717_, v_f_719_);
v___x_721_ = lean_apply_2(v_inst_718_, lean_box(0), v___x_720_);
return v___x_721_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadRingStateOfMonadLift___redArg(lean_object* v_inst_722_, lean_object* v_inst_723_){
_start:
{
lean_object* v_getRingState_724_; lean_object* v_modifyRingState_725_; lean_object* v___x_727_; uint8_t v_isShared_728_; uint8_t v_isSharedCheck_734_; 
v_getRingState_724_ = lean_ctor_get(v_inst_723_, 0);
v_modifyRingState_725_ = lean_ctor_get(v_inst_723_, 1);
v_isSharedCheck_734_ = !lean_is_exclusive(v_inst_723_);
if (v_isSharedCheck_734_ == 0)
{
v___x_727_ = v_inst_723_;
v_isShared_728_ = v_isSharedCheck_734_;
goto v_resetjp_726_;
}
else
{
lean_inc(v_modifyRingState_725_);
lean_inc(v_getRingState_724_);
lean_dec(v_inst_723_);
v___x_727_ = lean_box(0);
v_isShared_728_ = v_isSharedCheck_734_;
goto v_resetjp_726_;
}
v_resetjp_726_:
{
lean_object* v___f_729_; lean_object* v___x_730_; lean_object* v___x_732_; 
lean_inc(v_inst_722_);
v___f_729_ = lean_alloc_closure((void*)(l_Lean_Meta_Grind_Arith_CommRing_instMonadRingStateOfMonadLift___redArg___lam__0), 3, 2);
lean_closure_set(v___f_729_, 0, v_modifyRingState_725_);
lean_closure_set(v___f_729_, 1, v_inst_722_);
v___x_730_ = lean_apply_2(v_inst_722_, lean_box(0), v_getRingState_724_);
if (v_isShared_728_ == 0)
{
lean_ctor_set(v___x_727_, 1, v___f_729_);
lean_ctor_set(v___x_727_, 0, v___x_730_);
v___x_732_ = v___x_727_;
goto v_reusejp_731_;
}
else
{
lean_object* v_reuseFailAlloc_733_; 
v_reuseFailAlloc_733_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_733_, 0, v___x_730_);
lean_ctor_set(v_reuseFailAlloc_733_, 1, v___f_729_);
v___x_732_ = v_reuseFailAlloc_733_;
goto v_reusejp_731_;
}
v_reusejp_731_:
{
return v___x_732_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadRingStateOfMonadLift(lean_object* v_m_735_, lean_object* v_n_736_, lean_object* v_inst_737_, lean_object* v_inst_738_){
_start:
{
lean_object* v_getRingState_739_; lean_object* v_modifyRingState_740_; lean_object* v___x_742_; uint8_t v_isShared_743_; uint8_t v_isSharedCheck_749_; 
v_getRingState_739_ = lean_ctor_get(v_inst_738_, 0);
v_modifyRingState_740_ = lean_ctor_get(v_inst_738_, 1);
v_isSharedCheck_749_ = !lean_is_exclusive(v_inst_738_);
if (v_isSharedCheck_749_ == 0)
{
v___x_742_ = v_inst_738_;
v_isShared_743_ = v_isSharedCheck_749_;
goto v_resetjp_741_;
}
else
{
lean_inc(v_modifyRingState_740_);
lean_inc(v_getRingState_739_);
lean_dec(v_inst_738_);
v___x_742_ = lean_box(0);
v_isShared_743_ = v_isSharedCheck_749_;
goto v_resetjp_741_;
}
v_resetjp_741_:
{
lean_object* v___f_744_; lean_object* v___x_745_; lean_object* v___x_747_; 
lean_inc(v_inst_737_);
v___f_744_ = lean_alloc_closure((void*)(l_Lean_Meta_Grind_Arith_CommRing_instMonadRingStateOfMonadLift___redArg___lam__0), 3, 2);
lean_closure_set(v___f_744_, 0, v_modifyRingState_740_);
lean_closure_set(v___f_744_, 1, v_inst_737_);
v___x_745_ = lean_apply_2(v_inst_737_, lean_box(0), v_getRingState_739_);
if (v_isShared_743_ == 0)
{
lean_ctor_set(v___x_742_, 1, v___f_744_);
lean_ctor_set(v___x_742_, 0, v___x_745_);
v___x_747_ = v___x_742_;
goto v_reusejp_746_;
}
else
{
lean_object* v_reuseFailAlloc_748_; 
v_reuseFailAlloc_748_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_748_, 0, v___x_745_);
lean_ctor_set(v_reuseFailAlloc_748_, 1, v___f_744_);
v___x_747_ = v_reuseFailAlloc_748_;
goto v_reusejp_746_;
}
v_reusejp_746_:
{
return v___x_747_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadCommRingStateOfMonadLift___redArg___lam__0(lean_object* v_modifyCommRingState_750_, lean_object* v_inst_751_, lean_object* v_f_752_){
_start:
{
lean_object* v___x_753_; lean_object* v___x_754_; 
v___x_753_ = lean_apply_1(v_modifyCommRingState_750_, v_f_752_);
v___x_754_ = lean_apply_2(v_inst_751_, lean_box(0), v___x_753_);
return v___x_754_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadCommRingStateOfMonadLift___redArg(lean_object* v_inst_755_, lean_object* v_inst_756_){
_start:
{
lean_object* v_getCommRingState_757_; lean_object* v_modifyCommRingState_758_; lean_object* v___x_760_; uint8_t v_isShared_761_; uint8_t v_isSharedCheck_767_; 
v_getCommRingState_757_ = lean_ctor_get(v_inst_756_, 0);
v_modifyCommRingState_758_ = lean_ctor_get(v_inst_756_, 1);
v_isSharedCheck_767_ = !lean_is_exclusive(v_inst_756_);
if (v_isSharedCheck_767_ == 0)
{
v___x_760_ = v_inst_756_;
v_isShared_761_ = v_isSharedCheck_767_;
goto v_resetjp_759_;
}
else
{
lean_inc(v_modifyCommRingState_758_);
lean_inc(v_getCommRingState_757_);
lean_dec(v_inst_756_);
v___x_760_ = lean_box(0);
v_isShared_761_ = v_isSharedCheck_767_;
goto v_resetjp_759_;
}
v_resetjp_759_:
{
lean_object* v___f_762_; lean_object* v___x_763_; lean_object* v___x_765_; 
lean_inc(v_inst_755_);
v___f_762_ = lean_alloc_closure((void*)(l_Lean_Meta_Grind_Arith_CommRing_instMonadCommRingStateOfMonadLift___redArg___lam__0), 3, 2);
lean_closure_set(v___f_762_, 0, v_modifyCommRingState_758_);
lean_closure_set(v___f_762_, 1, v_inst_755_);
v___x_763_ = lean_apply_2(v_inst_755_, lean_box(0), v_getCommRingState_757_);
if (v_isShared_761_ == 0)
{
lean_ctor_set(v___x_760_, 1, v___f_762_);
lean_ctor_set(v___x_760_, 0, v___x_763_);
v___x_765_ = v___x_760_;
goto v_reusejp_764_;
}
else
{
lean_object* v_reuseFailAlloc_766_; 
v_reuseFailAlloc_766_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_766_, 0, v___x_763_);
lean_ctor_set(v_reuseFailAlloc_766_, 1, v___f_762_);
v___x_765_ = v_reuseFailAlloc_766_;
goto v_reusejp_764_;
}
v_reusejp_764_:
{
return v___x_765_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadCommRingStateOfMonadLift(lean_object* v_m_768_, lean_object* v_n_769_, lean_object* v_inst_770_, lean_object* v_inst_771_){
_start:
{
lean_object* v_getCommRingState_772_; lean_object* v_modifyCommRingState_773_; lean_object* v___x_775_; uint8_t v_isShared_776_; uint8_t v_isSharedCheck_782_; 
v_getCommRingState_772_ = lean_ctor_get(v_inst_771_, 0);
v_modifyCommRingState_773_ = lean_ctor_get(v_inst_771_, 1);
v_isSharedCheck_782_ = !lean_is_exclusive(v_inst_771_);
if (v_isSharedCheck_782_ == 0)
{
v___x_775_ = v_inst_771_;
v_isShared_776_ = v_isSharedCheck_782_;
goto v_resetjp_774_;
}
else
{
lean_inc(v_modifyCommRingState_773_);
lean_inc(v_getCommRingState_772_);
lean_dec(v_inst_771_);
v___x_775_ = lean_box(0);
v_isShared_776_ = v_isSharedCheck_782_;
goto v_resetjp_774_;
}
v_resetjp_774_:
{
lean_object* v___f_777_; lean_object* v___x_778_; lean_object* v___x_780_; 
lean_inc(v_inst_770_);
v___f_777_ = lean_alloc_closure((void*)(l_Lean_Meta_Grind_Arith_CommRing_instMonadCommRingStateOfMonadLift___redArg___lam__0), 3, 2);
lean_closure_set(v___f_777_, 0, v_modifyCommRingState_773_);
lean_closure_set(v___f_777_, 1, v_inst_770_);
v___x_778_ = lean_apply_2(v_inst_770_, lean_box(0), v_getCommRingState_772_);
if (v_isShared_776_ == 0)
{
lean_ctor_set(v___x_775_, 1, v___f_777_);
lean_ctor_set(v___x_775_, 0, v___x_778_);
v___x_780_ = v___x_775_;
goto v_reusejp_779_;
}
else
{
lean_object* v_reuseFailAlloc_781_; 
v_reuseFailAlloc_781_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_781_, 0, v___x_778_);
lean_ctor_set(v_reuseFailAlloc_781_, 1, v___f_777_);
v___x_780_ = v_reuseFailAlloc_781_;
goto v_reusejp_779_;
}
v_reusejp_779_:
{
return v___x_780_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadRingStateOfMonadOfMonadCommRingState___redArg___lam__0(lean_object* v_f_783_, lean_object* v_s_784_){
_start:
{
lean_object* v_toRingState_785_; lean_object* v_denoteEntries_786_; lean_object* v_nextId_787_; lean_object* v_steps_788_; lean_object* v_queue_789_; lean_object* v_basis_790_; lean_object* v_diseqs_791_; uint8_t v_recheck_792_; lean_object* v_invSet_793_; lean_object* v_powIdentityVarCount_794_; lean_object* v_numEq0_x3f_795_; uint8_t v_numEq0Updated_796_; lean_object* v___x_798_; uint8_t v_isShared_799_; uint8_t v_isSharedCheck_804_; 
v_toRingState_785_ = lean_ctor_get(v_s_784_, 0);
v_denoteEntries_786_ = lean_ctor_get(v_s_784_, 1);
v_nextId_787_ = lean_ctor_get(v_s_784_, 2);
v_steps_788_ = lean_ctor_get(v_s_784_, 3);
v_queue_789_ = lean_ctor_get(v_s_784_, 4);
v_basis_790_ = lean_ctor_get(v_s_784_, 5);
v_diseqs_791_ = lean_ctor_get(v_s_784_, 6);
v_recheck_792_ = lean_ctor_get_uint8(v_s_784_, sizeof(void*)*10);
v_invSet_793_ = lean_ctor_get(v_s_784_, 7);
v_powIdentityVarCount_794_ = lean_ctor_get(v_s_784_, 8);
v_numEq0_x3f_795_ = lean_ctor_get(v_s_784_, 9);
v_numEq0Updated_796_ = lean_ctor_get_uint8(v_s_784_, sizeof(void*)*10 + 1);
v_isSharedCheck_804_ = !lean_is_exclusive(v_s_784_);
if (v_isSharedCheck_804_ == 0)
{
v___x_798_ = v_s_784_;
v_isShared_799_ = v_isSharedCheck_804_;
goto v_resetjp_797_;
}
else
{
lean_inc(v_numEq0_x3f_795_);
lean_inc(v_powIdentityVarCount_794_);
lean_inc(v_invSet_793_);
lean_inc(v_diseqs_791_);
lean_inc(v_basis_790_);
lean_inc(v_queue_789_);
lean_inc(v_steps_788_);
lean_inc(v_nextId_787_);
lean_inc(v_denoteEntries_786_);
lean_inc(v_toRingState_785_);
lean_dec(v_s_784_);
v___x_798_ = lean_box(0);
v_isShared_799_ = v_isSharedCheck_804_;
goto v_resetjp_797_;
}
v_resetjp_797_:
{
lean_object* v___x_800_; lean_object* v___x_802_; 
v___x_800_ = lean_apply_1(v_f_783_, v_toRingState_785_);
if (v_isShared_799_ == 0)
{
lean_ctor_set(v___x_798_, 0, v___x_800_);
v___x_802_ = v___x_798_;
goto v_reusejp_801_;
}
else
{
lean_object* v_reuseFailAlloc_803_; 
v_reuseFailAlloc_803_ = lean_alloc_ctor(0, 10, 2);
lean_ctor_set(v_reuseFailAlloc_803_, 0, v___x_800_);
lean_ctor_set(v_reuseFailAlloc_803_, 1, v_denoteEntries_786_);
lean_ctor_set(v_reuseFailAlloc_803_, 2, v_nextId_787_);
lean_ctor_set(v_reuseFailAlloc_803_, 3, v_steps_788_);
lean_ctor_set(v_reuseFailAlloc_803_, 4, v_queue_789_);
lean_ctor_set(v_reuseFailAlloc_803_, 5, v_basis_790_);
lean_ctor_set(v_reuseFailAlloc_803_, 6, v_diseqs_791_);
lean_ctor_set(v_reuseFailAlloc_803_, 7, v_invSet_793_);
lean_ctor_set(v_reuseFailAlloc_803_, 8, v_powIdentityVarCount_794_);
lean_ctor_set(v_reuseFailAlloc_803_, 9, v_numEq0_x3f_795_);
lean_ctor_set_uint8(v_reuseFailAlloc_803_, sizeof(void*)*10, v_recheck_792_);
lean_ctor_set_uint8(v_reuseFailAlloc_803_, sizeof(void*)*10 + 1, v_numEq0Updated_796_);
v___x_802_ = v_reuseFailAlloc_803_;
goto v_reusejp_801_;
}
v_reusejp_801_:
{
return v___x_802_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadRingStateOfMonadOfMonadCommRingState___redArg___lam__1(lean_object* v_modifyCommRingState_805_, lean_object* v_f_806_){
_start:
{
lean_object* v___f_807_; lean_object* v___x_808_; 
v___f_807_ = lean_alloc_closure((void*)(l_Lean_Meta_Grind_Arith_CommRing_instMonadRingStateOfMonadOfMonadCommRingState___redArg___lam__0), 2, 1);
lean_closure_set(v___f_807_, 0, v_f_806_);
v___x_808_ = lean_apply_1(v_modifyCommRingState_805_, v___f_807_);
return v___x_808_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadRingStateOfMonadOfMonadCommRingState___redArg___lam__2(lean_object* v_toPure_809_, lean_object* v_____do__lift_810_){
_start:
{
lean_object* v_toRingState_811_; lean_object* v___x_812_; 
v_toRingState_811_ = lean_ctor_get(v_____do__lift_810_, 0);
lean_inc_ref(v_toRingState_811_);
lean_dec_ref(v_____do__lift_810_);
v___x_812_ = lean_apply_2(v_toPure_809_, lean_box(0), v_toRingState_811_);
return v___x_812_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadRingStateOfMonadOfMonadCommRingState___redArg(lean_object* v_inst_813_, lean_object* v_inst_814_){
_start:
{
lean_object* v_toApplicative_815_; lean_object* v_toBind_816_; lean_object* v_getCommRingState_817_; lean_object* v_modifyCommRingState_818_; lean_object* v___x_820_; uint8_t v_isShared_821_; uint8_t v_isSharedCheck_829_; 
v_toApplicative_815_ = lean_ctor_get(v_inst_813_, 0);
lean_inc_ref(v_toApplicative_815_);
v_toBind_816_ = lean_ctor_get(v_inst_813_, 1);
lean_inc(v_toBind_816_);
lean_dec_ref(v_inst_813_);
v_getCommRingState_817_ = lean_ctor_get(v_inst_814_, 0);
v_modifyCommRingState_818_ = lean_ctor_get(v_inst_814_, 1);
v_isSharedCheck_829_ = !lean_is_exclusive(v_inst_814_);
if (v_isSharedCheck_829_ == 0)
{
v___x_820_ = v_inst_814_;
v_isShared_821_ = v_isSharedCheck_829_;
goto v_resetjp_819_;
}
else
{
lean_inc(v_modifyCommRingState_818_);
lean_inc(v_getCommRingState_817_);
lean_dec(v_inst_814_);
v___x_820_ = lean_box(0);
v_isShared_821_ = v_isSharedCheck_829_;
goto v_resetjp_819_;
}
v_resetjp_819_:
{
lean_object* v_toPure_822_; lean_object* v___f_823_; lean_object* v___f_824_; lean_object* v___x_825_; lean_object* v___x_827_; 
v_toPure_822_ = lean_ctor_get(v_toApplicative_815_, 1);
lean_inc(v_toPure_822_);
lean_dec_ref(v_toApplicative_815_);
v___f_823_ = lean_alloc_closure((void*)(l_Lean_Meta_Grind_Arith_CommRing_instMonadRingStateOfMonadOfMonadCommRingState___redArg___lam__1), 2, 1);
lean_closure_set(v___f_823_, 0, v_modifyCommRingState_818_);
v___f_824_ = lean_alloc_closure((void*)(l_Lean_Meta_Grind_Arith_CommRing_instMonadRingStateOfMonadOfMonadCommRingState___redArg___lam__2), 2, 1);
lean_closure_set(v___f_824_, 0, v_toPure_822_);
v___x_825_ = lean_apply_4(v_toBind_816_, lean_box(0), lean_box(0), v_getCommRingState_817_, v___f_824_);
if (v_isShared_821_ == 0)
{
lean_ctor_set(v___x_820_, 1, v___f_823_);
lean_ctor_set(v___x_820_, 0, v___x_825_);
v___x_827_ = v___x_820_;
goto v_reusejp_826_;
}
else
{
lean_object* v_reuseFailAlloc_828_; 
v_reuseFailAlloc_828_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_828_, 0, v___x_825_);
lean_ctor_set(v_reuseFailAlloc_828_, 1, v___f_823_);
v___x_827_ = v_reuseFailAlloc_828_;
goto v_reusejp_826_;
}
v_reusejp_826_:
{
return v___x_827_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadRingStateOfMonadOfMonadCommRingState(lean_object* v_m_830_, lean_object* v_inst_831_, lean_object* v_inst_832_){
_start:
{
lean_object* v_toApplicative_833_; lean_object* v_toBind_834_; lean_object* v_getCommRingState_835_; lean_object* v_modifyCommRingState_836_; lean_object* v___x_838_; uint8_t v_isShared_839_; uint8_t v_isSharedCheck_847_; 
v_toApplicative_833_ = lean_ctor_get(v_inst_831_, 0);
lean_inc_ref(v_toApplicative_833_);
v_toBind_834_ = lean_ctor_get(v_inst_831_, 1);
lean_inc(v_toBind_834_);
lean_dec_ref(v_inst_831_);
v_getCommRingState_835_ = lean_ctor_get(v_inst_832_, 0);
v_modifyCommRingState_836_ = lean_ctor_get(v_inst_832_, 1);
v_isSharedCheck_847_ = !lean_is_exclusive(v_inst_832_);
if (v_isSharedCheck_847_ == 0)
{
v___x_838_ = v_inst_832_;
v_isShared_839_ = v_isSharedCheck_847_;
goto v_resetjp_837_;
}
else
{
lean_inc(v_modifyCommRingState_836_);
lean_inc(v_getCommRingState_835_);
lean_dec(v_inst_832_);
v___x_838_ = lean_box(0);
v_isShared_839_ = v_isSharedCheck_847_;
goto v_resetjp_837_;
}
v_resetjp_837_:
{
lean_object* v_toPure_840_; lean_object* v___f_841_; lean_object* v___f_842_; lean_object* v___x_843_; lean_object* v___x_845_; 
v_toPure_840_ = lean_ctor_get(v_toApplicative_833_, 1);
lean_inc(v_toPure_840_);
lean_dec_ref(v_toApplicative_833_);
v___f_841_ = lean_alloc_closure((void*)(l_Lean_Meta_Grind_Arith_CommRing_instMonadRingStateOfMonadOfMonadCommRingState___redArg___lam__1), 2, 1);
lean_closure_set(v___f_841_, 0, v_modifyCommRingState_836_);
v___f_842_ = lean_alloc_closure((void*)(l_Lean_Meta_Grind_Arith_CommRing_instMonadRingStateOfMonadOfMonadCommRingState___redArg___lam__2), 2, 1);
lean_closure_set(v___f_842_, 0, v_toPure_840_);
v___x_843_ = lean_apply_4(v_toBind_834_, lean_box(0), lean_box(0), v_getCommRingState_835_, v___f_842_);
if (v_isShared_839_ == 0)
{
lean_ctor_set(v___x_838_, 1, v___f_841_);
lean_ctor_set(v___x_838_, 0, v___x_843_);
v___x_845_ = v___x_838_;
goto v_reusejp_844_;
}
else
{
lean_object* v_reuseFailAlloc_846_; 
v_reuseFailAlloc_846_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_846_, 0, v___x_843_);
lean_ctor_set(v_reuseFailAlloc_846_, 1, v___f_841_);
v___x_845_ = v_reuseFailAlloc_846_;
goto v_reusejp_844_;
}
v_reusejp_844_:
{
return v___x_845_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadSemiringStateOfMonadLift___redArg___lam__0(lean_object* v_modifySemiringState_848_, lean_object* v_inst_849_, lean_object* v_f_850_){
_start:
{
lean_object* v___x_851_; lean_object* v___x_852_; 
v___x_851_ = lean_apply_1(v_modifySemiringState_848_, v_f_850_);
v___x_852_ = lean_apply_2(v_inst_849_, lean_box(0), v___x_851_);
return v___x_852_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadSemiringStateOfMonadLift___redArg(lean_object* v_inst_853_, lean_object* v_inst_854_){
_start:
{
lean_object* v_getSemiringState_855_; lean_object* v_modifySemiringState_856_; lean_object* v___x_858_; uint8_t v_isShared_859_; uint8_t v_isSharedCheck_865_; 
v_getSemiringState_855_ = lean_ctor_get(v_inst_854_, 0);
v_modifySemiringState_856_ = lean_ctor_get(v_inst_854_, 1);
v_isSharedCheck_865_ = !lean_is_exclusive(v_inst_854_);
if (v_isSharedCheck_865_ == 0)
{
v___x_858_ = v_inst_854_;
v_isShared_859_ = v_isSharedCheck_865_;
goto v_resetjp_857_;
}
else
{
lean_inc(v_modifySemiringState_856_);
lean_inc(v_getSemiringState_855_);
lean_dec(v_inst_854_);
v___x_858_ = lean_box(0);
v_isShared_859_ = v_isSharedCheck_865_;
goto v_resetjp_857_;
}
v_resetjp_857_:
{
lean_object* v___f_860_; lean_object* v___x_861_; lean_object* v___x_863_; 
lean_inc(v_inst_853_);
v___f_860_ = lean_alloc_closure((void*)(l_Lean_Meta_Grind_Arith_CommRing_instMonadSemiringStateOfMonadLift___redArg___lam__0), 3, 2);
lean_closure_set(v___f_860_, 0, v_modifySemiringState_856_);
lean_closure_set(v___f_860_, 1, v_inst_853_);
v___x_861_ = lean_apply_2(v_inst_853_, lean_box(0), v_getSemiringState_855_);
if (v_isShared_859_ == 0)
{
lean_ctor_set(v___x_858_, 1, v___f_860_);
lean_ctor_set(v___x_858_, 0, v___x_861_);
v___x_863_ = v___x_858_;
goto v_reusejp_862_;
}
else
{
lean_object* v_reuseFailAlloc_864_; 
v_reuseFailAlloc_864_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_864_, 0, v___x_861_);
lean_ctor_set(v_reuseFailAlloc_864_, 1, v___f_860_);
v___x_863_ = v_reuseFailAlloc_864_;
goto v_reusejp_862_;
}
v_reusejp_862_:
{
return v___x_863_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_Grind_Arith_CommRing_instMonadSemiringStateOfMonadLift(lean_object* v_m_866_, lean_object* v_n_867_, lean_object* v_inst_868_, lean_object* v_inst_869_){
_start:
{
lean_object* v_getSemiringState_870_; lean_object* v_modifySemiringState_871_; lean_object* v___x_873_; uint8_t v_isShared_874_; uint8_t v_isSharedCheck_880_; 
v_getSemiringState_870_ = lean_ctor_get(v_inst_869_, 0);
v_modifySemiringState_871_ = lean_ctor_get(v_inst_869_, 1);
v_isSharedCheck_880_ = !lean_is_exclusive(v_inst_869_);
if (v_isSharedCheck_880_ == 0)
{
v___x_873_ = v_inst_869_;
v_isShared_874_ = v_isSharedCheck_880_;
goto v_resetjp_872_;
}
else
{
lean_inc(v_modifySemiringState_871_);
lean_inc(v_getSemiringState_870_);
lean_dec(v_inst_869_);
v___x_873_ = lean_box(0);
v_isShared_874_ = v_isSharedCheck_880_;
goto v_resetjp_872_;
}
v_resetjp_872_:
{
lean_object* v___f_875_; lean_object* v___x_876_; lean_object* v___x_878_; 
lean_inc(v_inst_868_);
v___f_875_ = lean_alloc_closure((void*)(l_Lean_Meta_Grind_Arith_CommRing_instMonadSemiringStateOfMonadLift___redArg___lam__0), 3, 2);
lean_closure_set(v___f_875_, 0, v_modifySemiringState_871_);
lean_closure_set(v___f_875_, 1, v_inst_868_);
v___x_876_ = lean_apply_2(v_inst_868_, lean_box(0), v_getSemiringState_870_);
if (v_isShared_874_ == 0)
{
lean_ctor_set(v___x_873_, 1, v___f_875_);
lean_ctor_set(v___x_873_, 0, v___x_876_);
v___x_878_ = v___x_873_;
goto v_reusejp_877_;
}
else
{
lean_object* v_reuseFailAlloc_879_; 
v_reuseFailAlloc_879_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_879_, 0, v___x_876_);
lean_ctor_set(v_reuseFailAlloc_879_, 1, v___f_875_);
v___x_878_ = v_reuseFailAlloc_879_;
goto v_reusejp_877_;
}
v_reusejp_877_:
{
return v___x_878_;
}
}
}
}
lean_object* runtime_initialize_Init_Grind_Ring_CommSemiringAdapter(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Tactic_Grind_Types(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Sym_Arith_Types(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Sym_Arith_Poly(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Meta_Tactic_Grind_Arith_CommRing_Types(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Grind_Ring_CommSemiringAdapter(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Grind_Types(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Sym_Arith_Types(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Sym_Arith_Poly(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_Meta_Grind_Arith_CommRing_instInhabitedEqCnstrProof = _init_l_Lean_Meta_Grind_Arith_CommRing_instInhabitedEqCnstrProof();
lean_mark_persistent(l_Lean_Meta_Grind_Arith_CommRing_instInhabitedEqCnstrProof);
l_Lean_Meta_Grind_Arith_CommRing_instInhabitedEqCnstr = _init_l_Lean_Meta_Grind_Arith_CommRing_instInhabitedEqCnstr();
lean_mark_persistent(l_Lean_Meta_Grind_Arith_CommRing_instInhabitedEqCnstr);
l_Lean_Meta_Grind_Arith_CommRing_instInhabitedSemiringState_default = _init_l_Lean_Meta_Grind_Arith_CommRing_instInhabitedSemiringState_default();
lean_mark_persistent(l_Lean_Meta_Grind_Arith_CommRing_instInhabitedSemiringState_default);
l_Lean_Meta_Grind_Arith_CommRing_instInhabitedSemiringState = _init_l_Lean_Meta_Grind_Arith_CommRing_instInhabitedSemiringState();
lean_mark_persistent(l_Lean_Meta_Grind_Arith_CommRing_instInhabitedSemiringState);
l_Lean_Meta_Grind_Arith_CommRing_instInhabitedRingState_default = _init_l_Lean_Meta_Grind_Arith_CommRing_instInhabitedRingState_default();
lean_mark_persistent(l_Lean_Meta_Grind_Arith_CommRing_instInhabitedRingState_default);
l_Lean_Meta_Grind_Arith_CommRing_instInhabitedRingState = _init_l_Lean_Meta_Grind_Arith_CommRing_instInhabitedRingState();
lean_mark_persistent(l_Lean_Meta_Grind_Arith_CommRing_instInhabitedRingState);
l_Lean_Meta_Grind_Arith_CommRing_instInhabitedCommRingState_default = _init_l_Lean_Meta_Grind_Arith_CommRing_instInhabitedCommRingState_default();
lean_mark_persistent(l_Lean_Meta_Grind_Arith_CommRing_instInhabitedCommRingState_default);
l_Lean_Meta_Grind_Arith_CommRing_instInhabitedCommRingState = _init_l_Lean_Meta_Grind_Arith_CommRing_instInhabitedCommRingState();
lean_mark_persistent(l_Lean_Meta_Grind_Arith_CommRing_instInhabitedCommRingState);
l_Lean_Meta_Grind_Arith_CommRing_instInhabitedState_default = _init_l_Lean_Meta_Grind_Arith_CommRing_instInhabitedState_default();
lean_mark_persistent(l_Lean_Meta_Grind_Arith_CommRing_instInhabitedState_default);
l_Lean_Meta_Grind_Arith_CommRing_instInhabitedState = _init_l_Lean_Meta_Grind_Arith_CommRing_instInhabitedState();
lean_mark_persistent(l_Lean_Meta_Grind_Arith_CommRing_instInhabitedState);
res = l___private_Lean_Meta_Tactic_Grind_Arith_CommRing_Types_0__Lean_Meta_Grind_Arith_CommRing_initFn_00___x40_Lean_Meta_Tactic_Grind_Arith_CommRing_Types_2273073757____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l_Lean_Meta_Grind_Arith_CommRing_ringExt = lean_io_result_get_value(res);
lean_mark_persistent(l_Lean_Meta_Grind_Arith_CommRing_ringExt);
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Meta_Tactic_Grind_Arith_CommRing_Types(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Grind_Ring_CommSemiringAdapter(uint8_t builtin);
lean_object* initialize_Lean_Meta_Tactic_Grind_Types(uint8_t builtin);
lean_object* initialize_Lean_Meta_Sym_Arith_Types(uint8_t builtin);
lean_object* initialize_Lean_Meta_Sym_Arith_Poly(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Meta_Tactic_Grind_Arith_CommRing_Types(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Grind_Ring_CommSemiringAdapter(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Tactic_Grind_Types(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Sym_Arith_Types(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Sym_Arith_Poly(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Tactic_Grind_Arith_CommRing_Types(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Meta_Tactic_Grind_Arith_CommRing_Types(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Meta_Tactic_Grind_Arith_CommRing_Types(builtin);
}
#ifdef __cplusplus
}
#endif
