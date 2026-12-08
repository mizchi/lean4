// Lean compiler output
// Module: Init.Grind.Ordered.Linarith
// Imports: public import Init.Grind.Ordered.Ring public import Init.Grind.Ring.Field public import Init.Data.Int.Kernel import all Init.Data.Ord.Basic import all Init.Data.AC import Init.LawfulBEqTactics public import Init.Data.Bool public import Init.Data.RArray import Init.Data.Int.DivMod.Lemmas import Init.Data.Nat.Lemmas import Init.Grind.Ordered.Order import Init.Omega import Init.WFTactics import Init.Data.Int.Repr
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
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
uint8_t lean_int_dec_eq(lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
uint8_t lean_int_dec_lt(lean_object*, lean_object*);
lean_object* l_Int_repr(lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* lean_usize_to_nat(size_t);
uint8_t lean_usize_dec_le(size_t, size_t);
lean_object* lean_obj_tag_nat(lean_object*);
lean_object* l_Lean_Grind_IntModule_toNatModule___redArg(lean_object*);
lean_object* l_Lean_RArray_getImpl___redArg(lean_object*, lean_object*);
lean_object* lean_int_mul(lean_object*, lean_object*);
lean_object* lean_int_neg(lean_object*);
uint8_t l_Nat_blt(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_int_add(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Expr_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Expr_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Expr_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Expr_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Expr_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Expr_zero_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Expr_zero_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Expr_var_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Expr_var_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Expr_add_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Expr_add_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Expr_sub_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Expr_sub_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Expr_neg_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Expr_neg_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Expr_natMul_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Expr_natMul_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Expr_intMul_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Expr_intMul_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_instInhabitedExpr_default;
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_instInhabitedExpr;
LEAN_EXPORT uint8_t l_Lean_Grind_Linarith_instBEqExpr_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_instBEqExpr_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Grind_Linarith_instBEqExpr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Grind_Linarith_instBEqExpr_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Grind_Linarith_instBEqExpr___closed__0 = (const lean_object*)&l_Lean_Grind_Linarith_instBEqExpr___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Grind_Linarith_instBEqExpr = (const lean_object*)&l_Lean_Grind_Linarith_instBEqExpr___closed__0_value;
static const lean_string_object l_Lean_Grind_Linarith_instReprExpr_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 30, .m_capacity = 30, .m_length = 29, .m_data = "Lean.Grind.Linarith.Expr.zero"};
static const lean_object* l_Lean_Grind_Linarith_instReprExpr_repr___closed__0 = (const lean_object*)&l_Lean_Grind_Linarith_instReprExpr_repr___closed__0_value;
static const lean_ctor_object l_Lean_Grind_Linarith_instReprExpr_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Grind_Linarith_instReprExpr_repr___closed__0_value)}};
static const lean_object* l_Lean_Grind_Linarith_instReprExpr_repr___closed__1 = (const lean_object*)&l_Lean_Grind_Linarith_instReprExpr_repr___closed__1_value;
static lean_once_cell_t l_Lean_Grind_Linarith_instReprExpr_repr___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Grind_Linarith_instReprExpr_repr___closed__2;
static lean_once_cell_t l_Lean_Grind_Linarith_instReprExpr_repr___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Grind_Linarith_instReprExpr_repr___closed__3;
static const lean_string_object l_Lean_Grind_Linarith_instReprExpr_repr___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "Lean.Grind.Linarith.Expr.var"};
static const lean_object* l_Lean_Grind_Linarith_instReprExpr_repr___closed__4 = (const lean_object*)&l_Lean_Grind_Linarith_instReprExpr_repr___closed__4_value;
static const lean_ctor_object l_Lean_Grind_Linarith_instReprExpr_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Grind_Linarith_instReprExpr_repr___closed__4_value)}};
static const lean_object* l_Lean_Grind_Linarith_instReprExpr_repr___closed__5 = (const lean_object*)&l_Lean_Grind_Linarith_instReprExpr_repr___closed__5_value;
static const lean_ctor_object l_Lean_Grind_Linarith_instReprExpr_repr___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Grind_Linarith_instReprExpr_repr___closed__5_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Grind_Linarith_instReprExpr_repr___closed__6 = (const lean_object*)&l_Lean_Grind_Linarith_instReprExpr_repr___closed__6_value;
static const lean_string_object l_Lean_Grind_Linarith_instReprExpr_repr___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "Lean.Grind.Linarith.Expr.add"};
static const lean_object* l_Lean_Grind_Linarith_instReprExpr_repr___closed__7 = (const lean_object*)&l_Lean_Grind_Linarith_instReprExpr_repr___closed__7_value;
static const lean_ctor_object l_Lean_Grind_Linarith_instReprExpr_repr___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Grind_Linarith_instReprExpr_repr___closed__7_value)}};
static const lean_object* l_Lean_Grind_Linarith_instReprExpr_repr___closed__8 = (const lean_object*)&l_Lean_Grind_Linarith_instReprExpr_repr___closed__8_value;
static const lean_ctor_object l_Lean_Grind_Linarith_instReprExpr_repr___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Grind_Linarith_instReprExpr_repr___closed__8_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Grind_Linarith_instReprExpr_repr___closed__9 = (const lean_object*)&l_Lean_Grind_Linarith_instReprExpr_repr___closed__9_value;
static const lean_string_object l_Lean_Grind_Linarith_instReprExpr_repr___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "Lean.Grind.Linarith.Expr.sub"};
static const lean_object* l_Lean_Grind_Linarith_instReprExpr_repr___closed__10 = (const lean_object*)&l_Lean_Grind_Linarith_instReprExpr_repr___closed__10_value;
static const lean_ctor_object l_Lean_Grind_Linarith_instReprExpr_repr___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Grind_Linarith_instReprExpr_repr___closed__10_value)}};
static const lean_object* l_Lean_Grind_Linarith_instReprExpr_repr___closed__11 = (const lean_object*)&l_Lean_Grind_Linarith_instReprExpr_repr___closed__11_value;
static const lean_ctor_object l_Lean_Grind_Linarith_instReprExpr_repr___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Grind_Linarith_instReprExpr_repr___closed__11_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Grind_Linarith_instReprExpr_repr___closed__12 = (const lean_object*)&l_Lean_Grind_Linarith_instReprExpr_repr___closed__12_value;
static const lean_string_object l_Lean_Grind_Linarith_instReprExpr_repr___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "Lean.Grind.Linarith.Expr.neg"};
static const lean_object* l_Lean_Grind_Linarith_instReprExpr_repr___closed__13 = (const lean_object*)&l_Lean_Grind_Linarith_instReprExpr_repr___closed__13_value;
static const lean_ctor_object l_Lean_Grind_Linarith_instReprExpr_repr___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Grind_Linarith_instReprExpr_repr___closed__13_value)}};
static const lean_object* l_Lean_Grind_Linarith_instReprExpr_repr___closed__14 = (const lean_object*)&l_Lean_Grind_Linarith_instReprExpr_repr___closed__14_value;
static const lean_ctor_object l_Lean_Grind_Linarith_instReprExpr_repr___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Grind_Linarith_instReprExpr_repr___closed__14_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Grind_Linarith_instReprExpr_repr___closed__15 = (const lean_object*)&l_Lean_Grind_Linarith_instReprExpr_repr___closed__15_value;
static const lean_string_object l_Lean_Grind_Linarith_instReprExpr_repr___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "Lean.Grind.Linarith.Expr.natMul"};
static const lean_object* l_Lean_Grind_Linarith_instReprExpr_repr___closed__16 = (const lean_object*)&l_Lean_Grind_Linarith_instReprExpr_repr___closed__16_value;
static const lean_ctor_object l_Lean_Grind_Linarith_instReprExpr_repr___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Grind_Linarith_instReprExpr_repr___closed__16_value)}};
static const lean_object* l_Lean_Grind_Linarith_instReprExpr_repr___closed__17 = (const lean_object*)&l_Lean_Grind_Linarith_instReprExpr_repr___closed__17_value;
static const lean_ctor_object l_Lean_Grind_Linarith_instReprExpr_repr___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Grind_Linarith_instReprExpr_repr___closed__17_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Grind_Linarith_instReprExpr_repr___closed__18 = (const lean_object*)&l_Lean_Grind_Linarith_instReprExpr_repr___closed__18_value;
static const lean_string_object l_Lean_Grind_Linarith_instReprExpr_repr___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "Lean.Grind.Linarith.Expr.intMul"};
static const lean_object* l_Lean_Grind_Linarith_instReprExpr_repr___closed__19 = (const lean_object*)&l_Lean_Grind_Linarith_instReprExpr_repr___closed__19_value;
static const lean_ctor_object l_Lean_Grind_Linarith_instReprExpr_repr___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Grind_Linarith_instReprExpr_repr___closed__19_value)}};
static const lean_object* l_Lean_Grind_Linarith_instReprExpr_repr___closed__20 = (const lean_object*)&l_Lean_Grind_Linarith_instReprExpr_repr___closed__20_value;
static const lean_ctor_object l_Lean_Grind_Linarith_instReprExpr_repr___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Grind_Linarith_instReprExpr_repr___closed__20_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Grind_Linarith_instReprExpr_repr___closed__21 = (const lean_object*)&l_Lean_Grind_Linarith_instReprExpr_repr___closed__21_value;
static lean_once_cell_t l_Lean_Grind_Linarith_instReprExpr_repr___closed__22_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Grind_Linarith_instReprExpr_repr___closed__22;
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_instReprExpr_repr___usize(lean_object*, size_t);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_instReprExpr_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_instReprExpr_repr___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_instReprExpr_repr___usize___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Grind_Linarith_instReprExpr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Grind_Linarith_instReprExpr_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Grind_Linarith_instReprExpr___closed__0 = (const lean_object*)&l_Lean_Grind_Linarith_instReprExpr___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Grind_Linarith_instReprExpr = (const lean_object*)&l_Lean_Grind_Linarith_instReprExpr___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Var_denote___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Var_denote___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Var_denote(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Var_denote___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Expr_denote___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Expr_denote___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Expr_denote(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Expr_denote___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_nil_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_nil_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_add_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_add_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Grind_Linarith_instBEqPoly_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_instBEqPoly_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Grind_Linarith_instBEqPoly___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Grind_Linarith_instBEqPoly_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Grind_Linarith_instBEqPoly___closed__0 = (const lean_object*)&l_Lean_Grind_Linarith_instBEqPoly___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Grind_Linarith_instBEqPoly = (const lean_object*)&l_Lean_Grind_Linarith_instBEqPoly___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Grind_Ordered_Linarith_0__Lean_Grind_Linarith_instBEqPoly_beq_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_Ordered_Linarith_0__Lean_Grind_Linarith_instBEqPoly_beq_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Grind_Linarith_instReprPoly_repr___usize___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "Lean.Grind.Linarith.Poly.nil"};
static const lean_object* l_Lean_Grind_Linarith_instReprPoly_repr___usize___closed__0 = (const lean_object*)&l_Lean_Grind_Linarith_instReprPoly_repr___usize___closed__0_value;
static const lean_ctor_object l_Lean_Grind_Linarith_instReprPoly_repr___usize___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Grind_Linarith_instReprPoly_repr___usize___closed__0_value)}};
static const lean_object* l_Lean_Grind_Linarith_instReprPoly_repr___usize___closed__1 = (const lean_object*)&l_Lean_Grind_Linarith_instReprPoly_repr___usize___closed__1_value;
static const lean_string_object l_Lean_Grind_Linarith_instReprPoly_repr___usize___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "Lean.Grind.Linarith.Poly.add"};
static const lean_object* l_Lean_Grind_Linarith_instReprPoly_repr___usize___closed__2 = (const lean_object*)&l_Lean_Grind_Linarith_instReprPoly_repr___usize___closed__2_value;
static const lean_ctor_object l_Lean_Grind_Linarith_instReprPoly_repr___usize___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Grind_Linarith_instReprPoly_repr___usize___closed__2_value)}};
static const lean_object* l_Lean_Grind_Linarith_instReprPoly_repr___usize___closed__3 = (const lean_object*)&l_Lean_Grind_Linarith_instReprPoly_repr___usize___closed__3_value;
static const lean_ctor_object l_Lean_Grind_Linarith_instReprPoly_repr___usize___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Grind_Linarith_instReprPoly_repr___usize___closed__3_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Grind_Linarith_instReprPoly_repr___usize___closed__4 = (const lean_object*)&l_Lean_Grind_Linarith_instReprPoly_repr___usize___closed__4_value;
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_instReprPoly_repr___usize(lean_object*, size_t);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_instReprPoly_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_instReprPoly_repr___usize___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_instReprPoly_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Grind_Linarith_instReprPoly___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Grind_Linarith_instReprPoly_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Grind_Linarith_instReprPoly___closed__0 = (const lean_object*)&l_Lean_Grind_Linarith_instReprPoly___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Grind_Linarith_instReprPoly = (const lean_object*)&l_Lean_Grind_Linarith_instReprPoly___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_denote___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_denote___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_denote(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_denote___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_denote_x27_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_denote_x27_go___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_denote_x27_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_denote_x27_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_denote_x27___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_denote_x27___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_denote_x27(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_denote_x27___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_Ordered_Linarith_0__Lean_Grind_Linarith_Poly_denote_x27_go_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_Ordered_Linarith_0__Lean_Grind_Linarith_Poly_denote_x27_go_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_coeff(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_coeff___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_insert(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_norm(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_append(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_append___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_combine(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_Ordered_Linarith_0__Lean_Grind_Linarith_Poly_combine_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_Ordered_Linarith_0__Lean_Grind_Linarith_Poly_combine_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_cast___at___00Lean_Grind_Linarith_Expr_toPoly_x27_go_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Expr_toPoly_x27_go(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Expr_toPoly_x27(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Expr_norm(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_mul_x27(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_mul_x27___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_mul(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_mul___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_Ordered_Linarith_0__Lean_Grind_Linarith_Poly_denote_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_Ordered_Linarith_0__Lean_Grind_Linarith_Poly_denote_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_Ordered_Linarith_0__Lean_Grind_Linarith_Expr_denote_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_Ordered_Linarith_0__Lean_Grind_Linarith_Expr_denote_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_leadCoeff(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_leadCoeff___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Expr_ctorIdx___impl(lean_object* v_x_1_){
_start:
{
lean_object* v___x_2_; 
v___x_2_ = lean_obj_tag_nat(v_x_1_);
return v___x_2_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Expr_ctorIdx___impl___boxed(lean_object* v_x_3_){
_start:
{
lean_object* v_res_4_; 
v_res_4_ = l_Lean_Grind_Linarith_Expr_ctorIdx___impl(v_x_3_);
lean_dec(v_x_3_);
return v_res_4_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Expr_ctorElim___redArg(lean_object* v_t_5_, lean_object* v_k_6_){
_start:
{
switch(lean_obj_tag(v_t_5_))
{
case 0:
{
return v_k_6_;
}
case 1:
{
lean_object* v_i_7_; lean_object* v___x_8_; 
v_i_7_ = lean_ctor_get(v_t_5_, 0);
lean_inc(v_i_7_);
lean_dec_ref_known(v_t_5_, 1);
v___x_8_ = lean_apply_1(v_k_6_, v_i_7_);
return v___x_8_;
}
case 4:
{
lean_object* v_a_9_; lean_object* v___x_10_; 
v_a_9_ = lean_ctor_get(v_t_5_, 0);
lean_inc(v_a_9_);
lean_dec_ref_known(v_t_5_, 1);
v___x_10_ = lean_apply_1(v_k_6_, v_a_9_);
return v___x_10_;
}
default: 
{
lean_object* v_a_11_; lean_object* v_b_12_; lean_object* v___x_13_; 
v_a_11_ = lean_ctor_get(v_t_5_, 0);
lean_inc(v_a_11_);
v_b_12_ = lean_ctor_get(v_t_5_, 1);
lean_inc(v_b_12_);
lean_dec(v_t_5_);
v___x_13_ = lean_apply_2(v_k_6_, v_a_11_, v_b_12_);
return v___x_13_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Expr_ctorElim(lean_object* v_motive_14_, lean_object* v_ctorIdx_15_, lean_object* v_t_16_, lean_object* v_h_17_, lean_object* v_k_18_){
_start:
{
lean_object* v___x_19_; 
v___x_19_ = l_Lean_Grind_Linarith_Expr_ctorElim___redArg(v_t_16_, v_k_18_);
return v___x_19_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Expr_ctorElim___boxed(lean_object* v_motive_20_, lean_object* v_ctorIdx_21_, lean_object* v_t_22_, lean_object* v_h_23_, lean_object* v_k_24_){
_start:
{
lean_object* v_res_25_; 
v_res_25_ = l_Lean_Grind_Linarith_Expr_ctorElim(v_motive_20_, v_ctorIdx_21_, v_t_22_, v_h_23_, v_k_24_);
lean_dec(v_ctorIdx_21_);
return v_res_25_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Expr_zero_elim___redArg(lean_object* v_t_26_, lean_object* v_zero_27_){
_start:
{
lean_object* v___x_28_; 
v___x_28_ = l_Lean_Grind_Linarith_Expr_ctorElim___redArg(v_t_26_, v_zero_27_);
return v___x_28_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Expr_zero_elim(lean_object* v_motive_29_, lean_object* v_t_30_, lean_object* v_h_31_, lean_object* v_zero_32_){
_start:
{
lean_object* v___x_33_; 
v___x_33_ = l_Lean_Grind_Linarith_Expr_ctorElim___redArg(v_t_30_, v_zero_32_);
return v___x_33_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Expr_var_elim___redArg(lean_object* v_t_34_, lean_object* v_var_35_){
_start:
{
lean_object* v___x_36_; 
v___x_36_ = l_Lean_Grind_Linarith_Expr_ctorElim___redArg(v_t_34_, v_var_35_);
return v___x_36_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Expr_var_elim(lean_object* v_motive_37_, lean_object* v_t_38_, lean_object* v_h_39_, lean_object* v_var_40_){
_start:
{
lean_object* v___x_41_; 
v___x_41_ = l_Lean_Grind_Linarith_Expr_ctorElim___redArg(v_t_38_, v_var_40_);
return v___x_41_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Expr_add_elim___redArg(lean_object* v_t_42_, lean_object* v_add_43_){
_start:
{
lean_object* v___x_44_; 
v___x_44_ = l_Lean_Grind_Linarith_Expr_ctorElim___redArg(v_t_42_, v_add_43_);
return v___x_44_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Expr_add_elim(lean_object* v_motive_45_, lean_object* v_t_46_, lean_object* v_h_47_, lean_object* v_add_48_){
_start:
{
lean_object* v___x_49_; 
v___x_49_ = l_Lean_Grind_Linarith_Expr_ctorElim___redArg(v_t_46_, v_add_48_);
return v___x_49_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Expr_sub_elim___redArg(lean_object* v_t_50_, lean_object* v_sub_51_){
_start:
{
lean_object* v___x_52_; 
v___x_52_ = l_Lean_Grind_Linarith_Expr_ctorElim___redArg(v_t_50_, v_sub_51_);
return v___x_52_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Expr_sub_elim(lean_object* v_motive_53_, lean_object* v_t_54_, lean_object* v_h_55_, lean_object* v_sub_56_){
_start:
{
lean_object* v___x_57_; 
v___x_57_ = l_Lean_Grind_Linarith_Expr_ctorElim___redArg(v_t_54_, v_sub_56_);
return v___x_57_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Expr_neg_elim___redArg(lean_object* v_t_58_, lean_object* v_neg_59_){
_start:
{
lean_object* v___x_60_; 
v___x_60_ = l_Lean_Grind_Linarith_Expr_ctorElim___redArg(v_t_58_, v_neg_59_);
return v___x_60_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Expr_neg_elim(lean_object* v_motive_61_, lean_object* v_t_62_, lean_object* v_h_63_, lean_object* v_neg_64_){
_start:
{
lean_object* v___x_65_; 
v___x_65_ = l_Lean_Grind_Linarith_Expr_ctorElim___redArg(v_t_62_, v_neg_64_);
return v___x_65_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Expr_natMul_elim___redArg(lean_object* v_t_66_, lean_object* v_natMul_67_){
_start:
{
lean_object* v___x_68_; 
v___x_68_ = l_Lean_Grind_Linarith_Expr_ctorElim___redArg(v_t_66_, v_natMul_67_);
return v___x_68_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Expr_natMul_elim(lean_object* v_motive_69_, lean_object* v_t_70_, lean_object* v_h_71_, lean_object* v_natMul_72_){
_start:
{
lean_object* v___x_73_; 
v___x_73_ = l_Lean_Grind_Linarith_Expr_ctorElim___redArg(v_t_70_, v_natMul_72_);
return v___x_73_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Expr_intMul_elim___redArg(lean_object* v_t_74_, lean_object* v_intMul_75_){
_start:
{
lean_object* v___x_76_; 
v___x_76_ = l_Lean_Grind_Linarith_Expr_ctorElim___redArg(v_t_74_, v_intMul_75_);
return v___x_76_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Expr_intMul_elim(lean_object* v_motive_77_, lean_object* v_t_78_, lean_object* v_h_79_, lean_object* v_intMul_80_){
_start:
{
lean_object* v___x_81_; 
v___x_81_ = l_Lean_Grind_Linarith_Expr_ctorElim___redArg(v_t_78_, v_intMul_80_);
return v___x_81_;
}
}
static lean_object* _init_l_Lean_Grind_Linarith_instInhabitedExpr_default(void){
_start:
{
lean_object* v___x_82_; 
v___x_82_ = lean_box(0);
return v___x_82_;
}
}
static lean_object* _init_l_Lean_Grind_Linarith_instInhabitedExpr(void){
_start:
{
lean_object* v___x_83_; 
v___x_83_ = lean_box(0);
return v___x_83_;
}
}
LEAN_EXPORT uint8_t l_Lean_Grind_Linarith_instBEqExpr_beq(lean_object* v_x_84_, lean_object* v_x_85_){
_start:
{
lean_object* v_a_87_; lean_object* v_a_88_; lean_object* v_b_89_; lean_object* v_b_90_; 
switch(lean_obj_tag(v_x_84_))
{
case 0:
{
if (lean_obj_tag(v_x_85_) == 0)
{
uint8_t v___x_93_; 
v___x_93_ = 1;
return v___x_93_;
}
else
{
uint8_t v___x_94_; 
v___x_94_ = 0;
return v___x_94_;
}
}
case 1:
{
if (lean_obj_tag(v_x_85_) == 1)
{
lean_object* v_i_95_; lean_object* v_i_96_; uint8_t v___x_97_; 
v_i_95_ = lean_ctor_get(v_x_84_, 0);
v_i_96_ = lean_ctor_get(v_x_85_, 0);
v___x_97_ = lean_nat_dec_eq(v_i_95_, v_i_96_);
return v___x_97_;
}
else
{
uint8_t v___x_98_; 
v___x_98_ = 0;
return v___x_98_;
}
}
case 2:
{
if (lean_obj_tag(v_x_85_) == 2)
{
lean_object* v_a_99_; lean_object* v_b_100_; lean_object* v_a_101_; lean_object* v_b_102_; 
v_a_99_ = lean_ctor_get(v_x_84_, 0);
v_b_100_ = lean_ctor_get(v_x_84_, 1);
v_a_101_ = lean_ctor_get(v_x_85_, 0);
v_b_102_ = lean_ctor_get(v_x_85_, 1);
v_a_87_ = v_a_99_;
v_a_88_ = v_b_100_;
v_b_89_ = v_a_101_;
v_b_90_ = v_b_102_;
goto v___jp_86_;
}
else
{
uint8_t v___x_103_; 
v___x_103_ = 0;
return v___x_103_;
}
}
case 3:
{
if (lean_obj_tag(v_x_85_) == 3)
{
lean_object* v_a_104_; lean_object* v_b_105_; lean_object* v_a_106_; lean_object* v_b_107_; 
v_a_104_ = lean_ctor_get(v_x_84_, 0);
v_b_105_ = lean_ctor_get(v_x_84_, 1);
v_a_106_ = lean_ctor_get(v_x_85_, 0);
v_b_107_ = lean_ctor_get(v_x_85_, 1);
v_a_87_ = v_a_104_;
v_a_88_ = v_b_105_;
v_b_89_ = v_a_106_;
v_b_90_ = v_b_107_;
goto v___jp_86_;
}
else
{
uint8_t v___x_108_; 
v___x_108_ = 0;
return v___x_108_;
}
}
case 4:
{
if (lean_obj_tag(v_x_85_) == 4)
{
lean_object* v_a_109_; lean_object* v_a_110_; 
v_a_109_ = lean_ctor_get(v_x_84_, 0);
v_a_110_ = lean_ctor_get(v_x_85_, 0);
v_x_84_ = v_a_109_;
v_x_85_ = v_a_110_;
goto _start;
}
else
{
uint8_t v___x_112_; 
v___x_112_ = 0;
return v___x_112_;
}
}
case 5:
{
if (lean_obj_tag(v_x_85_) == 5)
{
lean_object* v_k_113_; lean_object* v_a_114_; lean_object* v_k_115_; lean_object* v_a_116_; uint8_t v___x_117_; 
v_k_113_ = lean_ctor_get(v_x_84_, 0);
v_a_114_ = lean_ctor_get(v_x_84_, 1);
v_k_115_ = lean_ctor_get(v_x_85_, 0);
v_a_116_ = lean_ctor_get(v_x_85_, 1);
v___x_117_ = lean_nat_dec_eq(v_k_113_, v_k_115_);
if (v___x_117_ == 0)
{
return v___x_117_;
}
else
{
v_x_84_ = v_a_114_;
v_x_85_ = v_a_116_;
goto _start;
}
}
else
{
uint8_t v___x_119_; 
v___x_119_ = 0;
return v___x_119_;
}
}
default: 
{
if (lean_obj_tag(v_x_85_) == 6)
{
lean_object* v_k_120_; lean_object* v_a_121_; lean_object* v_k_122_; lean_object* v_a_123_; uint8_t v___x_124_; 
v_k_120_ = lean_ctor_get(v_x_84_, 0);
v_a_121_ = lean_ctor_get(v_x_84_, 1);
v_k_122_ = lean_ctor_get(v_x_85_, 0);
v_a_123_ = lean_ctor_get(v_x_85_, 1);
v___x_124_ = lean_int_dec_eq(v_k_120_, v_k_122_);
if (v___x_124_ == 0)
{
return v___x_124_;
}
else
{
v_x_84_ = v_a_121_;
v_x_85_ = v_a_123_;
goto _start;
}
}
else
{
uint8_t v___x_126_; 
v___x_126_ = 0;
return v___x_126_;
}
}
}
v___jp_86_:
{
uint8_t v___x_91_; 
v___x_91_ = l_Lean_Grind_Linarith_instBEqExpr_beq(v_a_87_, v_b_89_);
if (v___x_91_ == 0)
{
return v___x_91_;
}
else
{
v_x_84_ = v_a_88_;
v_x_85_ = v_b_90_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_instBEqExpr_beq___boxed(lean_object* v_x_127_, lean_object* v_x_128_){
_start:
{
uint8_t v_res_129_; lean_object* v_r_130_; 
v_res_129_ = l_Lean_Grind_Linarith_instBEqExpr_beq(v_x_127_, v_x_128_);
lean_dec(v_x_128_);
lean_dec(v_x_127_);
v_r_130_ = lean_box(v_res_129_);
return v_r_130_;
}
}
static lean_object* _init_l_Lean_Grind_Linarith_instReprExpr_repr___closed__2(void){
_start:
{
lean_object* v___x_136_; lean_object* v___x_137_; 
v___x_136_ = lean_unsigned_to_nat(2u);
v___x_137_ = lean_nat_to_int(v___x_136_);
return v___x_137_;
}
}
static lean_object* _init_l_Lean_Grind_Linarith_instReprExpr_repr___closed__3(void){
_start:
{
lean_object* v___x_138_; lean_object* v___x_139_; 
v___x_138_ = lean_unsigned_to_nat(1u);
v___x_139_ = lean_nat_to_int(v___x_138_);
return v___x_139_;
}
}
static lean_object* _init_l_Lean_Grind_Linarith_instReprExpr_repr___closed__22(void){
_start:
{
lean_object* v___x_176_; lean_object* v___x_177_; 
v___x_176_ = lean_unsigned_to_nat(0u);
v___x_177_ = lean_nat_to_int(v___x_176_);
return v___x_177_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_instReprExpr_repr___usize(lean_object* v_x_178_, size_t v_prec_179_){
_start:
{
lean_object* v_prec_180_; 
v_prec_180_ = lean_usize_to_nat(v_prec_179_);
switch(lean_obj_tag(v_x_178_))
{
case 0:
{
lean_object* v___y_182_; size_t v___x_188_; uint8_t v___x_189_; 
v___x_188_ = ((size_t)1024ULL);
v___x_189_ = lean_usize_dec_le(v___x_188_, v_prec_179_);
if (v___x_189_ == 0)
{
lean_object* v___x_190_; 
v___x_190_ = lean_obj_once(&l_Lean_Grind_Linarith_instReprExpr_repr___closed__2, &l_Lean_Grind_Linarith_instReprExpr_repr___closed__2_once, _init_l_Lean_Grind_Linarith_instReprExpr_repr___closed__2);
v___y_182_ = v___x_190_;
goto v___jp_181_;
}
else
{
lean_object* v___x_191_; 
v___x_191_ = lean_obj_once(&l_Lean_Grind_Linarith_instReprExpr_repr___closed__3, &l_Lean_Grind_Linarith_instReprExpr_repr___closed__3_once, _init_l_Lean_Grind_Linarith_instReprExpr_repr___closed__3);
v___y_182_ = v___x_191_;
goto v___jp_181_;
}
v___jp_181_:
{
lean_object* v___x_183_; lean_object* v___x_184_; uint8_t v___x_185_; lean_object* v___x_186_; lean_object* v___x_187_; 
v___x_183_ = ((lean_object*)(l_Lean_Grind_Linarith_instReprExpr_repr___closed__1));
lean_inc(v___y_182_);
v___x_184_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_184_, 0, v___y_182_);
lean_ctor_set(v___x_184_, 1, v___x_183_);
v___x_185_ = 0;
v___x_186_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_186_, 0, v___x_184_);
lean_ctor_set_uint8(v___x_186_, sizeof(void*)*1, v___x_185_);
v___x_187_ = l_Repr_addAppParen(v___x_186_, v_prec_180_);
lean_dec(v_prec_180_);
return v___x_187_;
}
}
case 1:
{
lean_object* v_i_192_; lean_object* v___x_194_; uint8_t v_isShared_195_; uint8_t v_isSharedCheck_212_; 
v_i_192_ = lean_ctor_get(v_x_178_, 0);
v_isSharedCheck_212_ = !lean_is_exclusive(v_x_178_);
if (v_isSharedCheck_212_ == 0)
{
v___x_194_ = v_x_178_;
v_isShared_195_ = v_isSharedCheck_212_;
goto v_resetjp_193_;
}
else
{
lean_inc(v_i_192_);
lean_dec(v_x_178_);
v___x_194_ = lean_box(0);
v_isShared_195_ = v_isSharedCheck_212_;
goto v_resetjp_193_;
}
v_resetjp_193_:
{
lean_object* v___y_197_; size_t v___x_208_; uint8_t v___x_209_; 
v___x_208_ = ((size_t)1024ULL);
v___x_209_ = lean_usize_dec_le(v___x_208_, v_prec_179_);
if (v___x_209_ == 0)
{
lean_object* v___x_210_; 
v___x_210_ = lean_obj_once(&l_Lean_Grind_Linarith_instReprExpr_repr___closed__2, &l_Lean_Grind_Linarith_instReprExpr_repr___closed__2_once, _init_l_Lean_Grind_Linarith_instReprExpr_repr___closed__2);
v___y_197_ = v___x_210_;
goto v___jp_196_;
}
else
{
lean_object* v___x_211_; 
v___x_211_ = lean_obj_once(&l_Lean_Grind_Linarith_instReprExpr_repr___closed__3, &l_Lean_Grind_Linarith_instReprExpr_repr___closed__3_once, _init_l_Lean_Grind_Linarith_instReprExpr_repr___closed__3);
v___y_197_ = v___x_211_;
goto v___jp_196_;
}
v___jp_196_:
{
lean_object* v___x_198_; lean_object* v___x_199_; lean_object* v___x_201_; 
v___x_198_ = ((lean_object*)(l_Lean_Grind_Linarith_instReprExpr_repr___closed__6));
v___x_199_ = l_Nat_reprFast(v_i_192_);
if (v_isShared_195_ == 0)
{
lean_ctor_set_tag(v___x_194_, 3);
lean_ctor_set(v___x_194_, 0, v___x_199_);
v___x_201_ = v___x_194_;
goto v_reusejp_200_;
}
else
{
lean_object* v_reuseFailAlloc_207_; 
v_reuseFailAlloc_207_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_207_, 0, v___x_199_);
v___x_201_ = v_reuseFailAlloc_207_;
goto v_reusejp_200_;
}
v_reusejp_200_:
{
lean_object* v___x_202_; lean_object* v___x_203_; uint8_t v___x_204_; lean_object* v___x_205_; lean_object* v___x_206_; 
v___x_202_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_202_, 0, v___x_198_);
lean_ctor_set(v___x_202_, 1, v___x_201_);
lean_inc(v___y_197_);
v___x_203_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_203_, 0, v___y_197_);
lean_ctor_set(v___x_203_, 1, v___x_202_);
v___x_204_ = 0;
v___x_205_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_205_, 0, v___x_203_);
lean_ctor_set_uint8(v___x_205_, sizeof(void*)*1, v___x_204_);
v___x_206_ = l_Repr_addAppParen(v___x_205_, v_prec_180_);
lean_dec(v_prec_180_);
return v___x_206_;
}
}
}
}
case 2:
{
lean_object* v_a_213_; lean_object* v_b_214_; lean_object* v___x_216_; uint8_t v_isShared_217_; uint8_t v_isSharedCheck_238_; 
v_a_213_ = lean_ctor_get(v_x_178_, 0);
v_b_214_ = lean_ctor_get(v_x_178_, 1);
v_isSharedCheck_238_ = !lean_is_exclusive(v_x_178_);
if (v_isSharedCheck_238_ == 0)
{
v___x_216_ = v_x_178_;
v_isShared_217_ = v_isSharedCheck_238_;
goto v_resetjp_215_;
}
else
{
lean_inc(v_b_214_);
lean_inc(v_a_213_);
lean_dec(v_x_178_);
v___x_216_ = lean_box(0);
v_isShared_217_ = v_isSharedCheck_238_;
goto v_resetjp_215_;
}
v_resetjp_215_:
{
lean_object* v___y_219_; size_t v___x_234_; uint8_t v___x_235_; 
v___x_234_ = ((size_t)1024ULL);
v___x_235_ = lean_usize_dec_le(v___x_234_, v_prec_179_);
if (v___x_235_ == 0)
{
lean_object* v___x_236_; 
v___x_236_ = lean_obj_once(&l_Lean_Grind_Linarith_instReprExpr_repr___closed__2, &l_Lean_Grind_Linarith_instReprExpr_repr___closed__2_once, _init_l_Lean_Grind_Linarith_instReprExpr_repr___closed__2);
v___y_219_ = v___x_236_;
goto v___jp_218_;
}
else
{
lean_object* v___x_237_; 
v___x_237_ = lean_obj_once(&l_Lean_Grind_Linarith_instReprExpr_repr___closed__3, &l_Lean_Grind_Linarith_instReprExpr_repr___closed__3_once, _init_l_Lean_Grind_Linarith_instReprExpr_repr___closed__3);
v___y_219_ = v___x_237_;
goto v___jp_218_;
}
v___jp_218_:
{
lean_object* v___x_220_; lean_object* v___x_221_; size_t v___x_222_; lean_object* v___x_223_; lean_object* v___x_225_; 
v___x_220_ = lean_box(1);
v___x_221_ = ((lean_object*)(l_Lean_Grind_Linarith_instReprExpr_repr___closed__9));
v___x_222_ = ((size_t)1024ULL);
v___x_223_ = l_Lean_Grind_Linarith_instReprExpr_repr___usize(v_a_213_, v___x_222_);
if (v_isShared_217_ == 0)
{
lean_ctor_set_tag(v___x_216_, 5);
lean_ctor_set(v___x_216_, 1, v___x_223_);
lean_ctor_set(v___x_216_, 0, v___x_221_);
v___x_225_ = v___x_216_;
goto v_reusejp_224_;
}
else
{
lean_object* v_reuseFailAlloc_233_; 
v_reuseFailAlloc_233_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_233_, 0, v___x_221_);
lean_ctor_set(v_reuseFailAlloc_233_, 1, v___x_223_);
v___x_225_ = v_reuseFailAlloc_233_;
goto v_reusejp_224_;
}
v_reusejp_224_:
{
lean_object* v___x_226_; lean_object* v___x_227_; lean_object* v___x_228_; lean_object* v___x_229_; uint8_t v___x_230_; lean_object* v___x_231_; lean_object* v___x_232_; 
v___x_226_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_226_, 0, v___x_225_);
lean_ctor_set(v___x_226_, 1, v___x_220_);
v___x_227_ = l_Lean_Grind_Linarith_instReprExpr_repr___usize(v_b_214_, v___x_222_);
v___x_228_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_228_, 0, v___x_226_);
lean_ctor_set(v___x_228_, 1, v___x_227_);
lean_inc(v___y_219_);
v___x_229_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_229_, 0, v___y_219_);
lean_ctor_set(v___x_229_, 1, v___x_228_);
v___x_230_ = 0;
v___x_231_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_231_, 0, v___x_229_);
lean_ctor_set_uint8(v___x_231_, sizeof(void*)*1, v___x_230_);
v___x_232_ = l_Repr_addAppParen(v___x_231_, v_prec_180_);
lean_dec(v_prec_180_);
return v___x_232_;
}
}
}
}
case 3:
{
lean_object* v_a_239_; lean_object* v_b_240_; lean_object* v___x_242_; uint8_t v_isShared_243_; uint8_t v_isSharedCheck_264_; 
v_a_239_ = lean_ctor_get(v_x_178_, 0);
v_b_240_ = lean_ctor_get(v_x_178_, 1);
v_isSharedCheck_264_ = !lean_is_exclusive(v_x_178_);
if (v_isSharedCheck_264_ == 0)
{
v___x_242_ = v_x_178_;
v_isShared_243_ = v_isSharedCheck_264_;
goto v_resetjp_241_;
}
else
{
lean_inc(v_b_240_);
lean_inc(v_a_239_);
lean_dec(v_x_178_);
v___x_242_ = lean_box(0);
v_isShared_243_ = v_isSharedCheck_264_;
goto v_resetjp_241_;
}
v_resetjp_241_:
{
lean_object* v___y_245_; size_t v___x_260_; uint8_t v___x_261_; 
v___x_260_ = ((size_t)1024ULL);
v___x_261_ = lean_usize_dec_le(v___x_260_, v_prec_179_);
if (v___x_261_ == 0)
{
lean_object* v___x_262_; 
v___x_262_ = lean_obj_once(&l_Lean_Grind_Linarith_instReprExpr_repr___closed__2, &l_Lean_Grind_Linarith_instReprExpr_repr___closed__2_once, _init_l_Lean_Grind_Linarith_instReprExpr_repr___closed__2);
v___y_245_ = v___x_262_;
goto v___jp_244_;
}
else
{
lean_object* v___x_263_; 
v___x_263_ = lean_obj_once(&l_Lean_Grind_Linarith_instReprExpr_repr___closed__3, &l_Lean_Grind_Linarith_instReprExpr_repr___closed__3_once, _init_l_Lean_Grind_Linarith_instReprExpr_repr___closed__3);
v___y_245_ = v___x_263_;
goto v___jp_244_;
}
v___jp_244_:
{
lean_object* v___x_246_; lean_object* v___x_247_; size_t v___x_248_; lean_object* v___x_249_; lean_object* v___x_251_; 
v___x_246_ = lean_box(1);
v___x_247_ = ((lean_object*)(l_Lean_Grind_Linarith_instReprExpr_repr___closed__12));
v___x_248_ = ((size_t)1024ULL);
v___x_249_ = l_Lean_Grind_Linarith_instReprExpr_repr___usize(v_a_239_, v___x_248_);
if (v_isShared_243_ == 0)
{
lean_ctor_set_tag(v___x_242_, 5);
lean_ctor_set(v___x_242_, 1, v___x_249_);
lean_ctor_set(v___x_242_, 0, v___x_247_);
v___x_251_ = v___x_242_;
goto v_reusejp_250_;
}
else
{
lean_object* v_reuseFailAlloc_259_; 
v_reuseFailAlloc_259_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_259_, 0, v___x_247_);
lean_ctor_set(v_reuseFailAlloc_259_, 1, v___x_249_);
v___x_251_ = v_reuseFailAlloc_259_;
goto v_reusejp_250_;
}
v_reusejp_250_:
{
lean_object* v___x_252_; lean_object* v___x_253_; lean_object* v___x_254_; lean_object* v___x_255_; uint8_t v___x_256_; lean_object* v___x_257_; lean_object* v___x_258_; 
v___x_252_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_252_, 0, v___x_251_);
lean_ctor_set(v___x_252_, 1, v___x_246_);
v___x_253_ = l_Lean_Grind_Linarith_instReprExpr_repr___usize(v_b_240_, v___x_248_);
v___x_254_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_254_, 0, v___x_252_);
lean_ctor_set(v___x_254_, 1, v___x_253_);
lean_inc(v___y_245_);
v___x_255_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_255_, 0, v___y_245_);
lean_ctor_set(v___x_255_, 1, v___x_254_);
v___x_256_ = 0;
v___x_257_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_257_, 0, v___x_255_);
lean_ctor_set_uint8(v___x_257_, sizeof(void*)*1, v___x_256_);
v___x_258_ = l_Repr_addAppParen(v___x_257_, v_prec_180_);
lean_dec(v_prec_180_);
return v___x_258_;
}
}
}
}
case 4:
{
lean_object* v_a_265_; lean_object* v___y_267_; size_t v___x_276_; uint8_t v___x_277_; 
v_a_265_ = lean_ctor_get(v_x_178_, 0);
lean_inc(v_a_265_);
lean_dec_ref_known(v_x_178_, 1);
v___x_276_ = ((size_t)1024ULL);
v___x_277_ = lean_usize_dec_le(v___x_276_, v_prec_179_);
if (v___x_277_ == 0)
{
lean_object* v___x_278_; 
v___x_278_ = lean_obj_once(&l_Lean_Grind_Linarith_instReprExpr_repr___closed__2, &l_Lean_Grind_Linarith_instReprExpr_repr___closed__2_once, _init_l_Lean_Grind_Linarith_instReprExpr_repr___closed__2);
v___y_267_ = v___x_278_;
goto v___jp_266_;
}
else
{
lean_object* v___x_279_; 
v___x_279_ = lean_obj_once(&l_Lean_Grind_Linarith_instReprExpr_repr___closed__3, &l_Lean_Grind_Linarith_instReprExpr_repr___closed__3_once, _init_l_Lean_Grind_Linarith_instReprExpr_repr___closed__3);
v___y_267_ = v___x_279_;
goto v___jp_266_;
}
v___jp_266_:
{
lean_object* v___x_268_; size_t v___x_269_; lean_object* v___x_270_; lean_object* v___x_271_; lean_object* v___x_272_; uint8_t v___x_273_; lean_object* v___x_274_; lean_object* v___x_275_; 
v___x_268_ = ((lean_object*)(l_Lean_Grind_Linarith_instReprExpr_repr___closed__15));
v___x_269_ = ((size_t)1024ULL);
v___x_270_ = l_Lean_Grind_Linarith_instReprExpr_repr___usize(v_a_265_, v___x_269_);
v___x_271_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_271_, 0, v___x_268_);
lean_ctor_set(v___x_271_, 1, v___x_270_);
lean_inc(v___y_267_);
v___x_272_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_272_, 0, v___y_267_);
lean_ctor_set(v___x_272_, 1, v___x_271_);
v___x_273_ = 0;
v___x_274_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_274_, 0, v___x_272_);
lean_ctor_set_uint8(v___x_274_, sizeof(void*)*1, v___x_273_);
v___x_275_ = l_Repr_addAppParen(v___x_274_, v_prec_180_);
lean_dec(v_prec_180_);
return v___x_275_;
}
}
case 5:
{
lean_object* v_k_280_; lean_object* v_a_281_; lean_object* v___x_283_; uint8_t v_isShared_284_; uint8_t v_isSharedCheck_306_; 
v_k_280_ = lean_ctor_get(v_x_178_, 0);
v_a_281_ = lean_ctor_get(v_x_178_, 1);
v_isSharedCheck_306_ = !lean_is_exclusive(v_x_178_);
if (v_isSharedCheck_306_ == 0)
{
v___x_283_ = v_x_178_;
v_isShared_284_ = v_isSharedCheck_306_;
goto v_resetjp_282_;
}
else
{
lean_inc(v_a_281_);
lean_inc(v_k_280_);
lean_dec(v_x_178_);
v___x_283_ = lean_box(0);
v_isShared_284_ = v_isSharedCheck_306_;
goto v_resetjp_282_;
}
v_resetjp_282_:
{
lean_object* v___y_286_; size_t v___x_302_; uint8_t v___x_303_; 
v___x_302_ = ((size_t)1024ULL);
v___x_303_ = lean_usize_dec_le(v___x_302_, v_prec_179_);
if (v___x_303_ == 0)
{
lean_object* v___x_304_; 
v___x_304_ = lean_obj_once(&l_Lean_Grind_Linarith_instReprExpr_repr___closed__2, &l_Lean_Grind_Linarith_instReprExpr_repr___closed__2_once, _init_l_Lean_Grind_Linarith_instReprExpr_repr___closed__2);
v___y_286_ = v___x_304_;
goto v___jp_285_;
}
else
{
lean_object* v___x_305_; 
v___x_305_ = lean_obj_once(&l_Lean_Grind_Linarith_instReprExpr_repr___closed__3, &l_Lean_Grind_Linarith_instReprExpr_repr___closed__3_once, _init_l_Lean_Grind_Linarith_instReprExpr_repr___closed__3);
v___y_286_ = v___x_305_;
goto v___jp_285_;
}
v___jp_285_:
{
lean_object* v___x_287_; lean_object* v___x_288_; lean_object* v___x_289_; lean_object* v___x_290_; lean_object* v___x_292_; 
v___x_287_ = lean_box(1);
v___x_288_ = ((lean_object*)(l_Lean_Grind_Linarith_instReprExpr_repr___closed__18));
v___x_289_ = l_Nat_reprFast(v_k_280_);
v___x_290_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_290_, 0, v___x_289_);
if (v_isShared_284_ == 0)
{
lean_ctor_set(v___x_283_, 1, v___x_290_);
lean_ctor_set(v___x_283_, 0, v___x_288_);
v___x_292_ = v___x_283_;
goto v_reusejp_291_;
}
else
{
lean_object* v_reuseFailAlloc_301_; 
v_reuseFailAlloc_301_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_301_, 0, v___x_288_);
lean_ctor_set(v_reuseFailAlloc_301_, 1, v___x_290_);
v___x_292_ = v_reuseFailAlloc_301_;
goto v_reusejp_291_;
}
v_reusejp_291_:
{
lean_object* v___x_293_; size_t v___x_294_; lean_object* v___x_295_; lean_object* v___x_296_; lean_object* v___x_297_; uint8_t v___x_298_; lean_object* v___x_299_; lean_object* v___x_300_; 
v___x_293_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_293_, 0, v___x_292_);
lean_ctor_set(v___x_293_, 1, v___x_287_);
v___x_294_ = ((size_t)1024ULL);
v___x_295_ = l_Lean_Grind_Linarith_instReprExpr_repr___usize(v_a_281_, v___x_294_);
v___x_296_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_296_, 0, v___x_293_);
lean_ctor_set(v___x_296_, 1, v___x_295_);
lean_inc(v___y_286_);
v___x_297_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_297_, 0, v___y_286_);
lean_ctor_set(v___x_297_, 1, v___x_296_);
v___x_298_ = 0;
v___x_299_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_299_, 0, v___x_297_);
lean_ctor_set_uint8(v___x_299_, sizeof(void*)*1, v___x_298_);
v___x_300_ = l_Repr_addAppParen(v___x_299_, v_prec_180_);
lean_dec(v_prec_180_);
return v___x_300_;
}
}
}
}
default: 
{
lean_object* v_k_307_; lean_object* v_a_308_; lean_object* v___x_310_; uint8_t v_isShared_311_; uint8_t v_isSharedCheck_344_; 
v_k_307_ = lean_ctor_get(v_x_178_, 0);
v_a_308_ = lean_ctor_get(v_x_178_, 1);
v_isSharedCheck_344_ = !lean_is_exclusive(v_x_178_);
if (v_isSharedCheck_344_ == 0)
{
v___x_310_ = v_x_178_;
v_isShared_311_ = v_isSharedCheck_344_;
goto v_resetjp_309_;
}
else
{
lean_inc(v_a_308_);
lean_inc(v_k_307_);
lean_dec(v_x_178_);
v___x_310_ = lean_box(0);
v_isShared_311_ = v_isSharedCheck_344_;
goto v_resetjp_309_;
}
v_resetjp_309_:
{
lean_object* v___x_312_; lean_object* v___y_314_; lean_object* v___y_315_; lean_object* v___y_316_; lean_object* v___y_317_; lean_object* v___y_330_; size_t v___x_340_; uint8_t v___x_341_; 
v___x_312_ = lean_unsigned_to_nat(1024u);
v___x_340_ = ((size_t)1024ULL);
v___x_341_ = lean_usize_dec_le(v___x_340_, v_prec_179_);
if (v___x_341_ == 0)
{
lean_object* v___x_342_; 
v___x_342_ = lean_obj_once(&l_Lean_Grind_Linarith_instReprExpr_repr___closed__2, &l_Lean_Grind_Linarith_instReprExpr_repr___closed__2_once, _init_l_Lean_Grind_Linarith_instReprExpr_repr___closed__2);
v___y_330_ = v___x_342_;
goto v___jp_329_;
}
else
{
lean_object* v___x_343_; 
v___x_343_ = lean_obj_once(&l_Lean_Grind_Linarith_instReprExpr_repr___closed__3, &l_Lean_Grind_Linarith_instReprExpr_repr___closed__3_once, _init_l_Lean_Grind_Linarith_instReprExpr_repr___closed__3);
v___y_330_ = v___x_343_;
goto v___jp_329_;
}
v___jp_313_:
{
lean_object* v___x_319_; 
lean_inc(v___y_315_);
if (v_isShared_311_ == 0)
{
lean_ctor_set_tag(v___x_310_, 5);
lean_ctor_set(v___x_310_, 1, v___y_317_);
lean_ctor_set(v___x_310_, 0, v___y_315_);
v___x_319_ = v___x_310_;
goto v_reusejp_318_;
}
else
{
lean_object* v_reuseFailAlloc_328_; 
v_reuseFailAlloc_328_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_328_, 0, v___y_315_);
lean_ctor_set(v_reuseFailAlloc_328_, 1, v___y_317_);
v___x_319_ = v_reuseFailAlloc_328_;
goto v_reusejp_318_;
}
v_reusejp_318_:
{
lean_object* v___x_320_; size_t v___x_321_; lean_object* v___x_322_; lean_object* v___x_323_; lean_object* v___x_324_; uint8_t v___x_325_; lean_object* v___x_326_; lean_object* v___x_327_; 
lean_inc(v___y_314_);
v___x_320_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_320_, 0, v___x_319_);
lean_ctor_set(v___x_320_, 1, v___y_314_);
v___x_321_ = ((size_t)1024ULL);
v___x_322_ = l_Lean_Grind_Linarith_instReprExpr_repr___usize(v_a_308_, v___x_321_);
v___x_323_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_323_, 0, v___x_320_);
lean_ctor_set(v___x_323_, 1, v___x_322_);
lean_inc(v___y_316_);
v___x_324_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_324_, 0, v___y_316_);
lean_ctor_set(v___x_324_, 1, v___x_323_);
v___x_325_ = 0;
v___x_326_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_326_, 0, v___x_324_);
lean_ctor_set_uint8(v___x_326_, sizeof(void*)*1, v___x_325_);
v___x_327_ = l_Repr_addAppParen(v___x_326_, v_prec_180_);
lean_dec(v_prec_180_);
return v___x_327_;
}
}
v___jp_329_:
{
lean_object* v___x_331_; lean_object* v___x_332_; lean_object* v___x_333_; uint8_t v___x_334_; 
v___x_331_ = lean_box(1);
v___x_332_ = ((lean_object*)(l_Lean_Grind_Linarith_instReprExpr_repr___closed__21));
v___x_333_ = lean_obj_once(&l_Lean_Grind_Linarith_instReprExpr_repr___closed__22, &l_Lean_Grind_Linarith_instReprExpr_repr___closed__22_once, _init_l_Lean_Grind_Linarith_instReprExpr_repr___closed__22);
v___x_334_ = lean_int_dec_lt(v_k_307_, v___x_333_);
if (v___x_334_ == 0)
{
lean_object* v___x_335_; lean_object* v___x_336_; 
v___x_335_ = l_Int_repr(v_k_307_);
lean_dec(v_k_307_);
v___x_336_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_336_, 0, v___x_335_);
v___y_314_ = v___x_331_;
v___y_315_ = v___x_332_;
v___y_316_ = v___y_330_;
v___y_317_ = v___x_336_;
goto v___jp_313_;
}
else
{
lean_object* v___x_337_; lean_object* v___x_338_; lean_object* v___x_339_; 
v___x_337_ = l_Int_repr(v_k_307_);
lean_dec(v_k_307_);
v___x_338_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_338_, 0, v___x_337_);
v___x_339_ = l_Repr_addAppParen(v___x_338_, v___x_312_);
v___y_314_ = v___x_331_;
v___y_315_ = v___x_332_;
v___y_316_ = v___y_330_;
v___y_317_ = v___x_339_;
goto v___jp_313_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_instReprExpr_repr(lean_object* v_x_345_, lean_object* v_prec_346_){
_start:
{
uint8_t v___x_347_; 
v___x_347_ = lean_is_scalar(v_prec_346_);
if (v___x_347_ == 0)
{
switch(lean_obj_tag(v_x_345_))
{
case 0:
{
lean_object* v___y_349_; lean_object* v___x_355_; uint8_t v___x_356_; 
v___x_355_ = lean_unsigned_to_nat(1024u);
v___x_356_ = lean_nat_dec_le(v___x_355_, v_prec_346_);
if (v___x_356_ == 0)
{
lean_object* v___x_357_; 
v___x_357_ = lean_obj_once(&l_Lean_Grind_Linarith_instReprExpr_repr___closed__2, &l_Lean_Grind_Linarith_instReprExpr_repr___closed__2_once, _init_l_Lean_Grind_Linarith_instReprExpr_repr___closed__2);
v___y_349_ = v___x_357_;
goto v___jp_348_;
}
else
{
lean_object* v___x_358_; 
v___x_358_ = lean_obj_once(&l_Lean_Grind_Linarith_instReprExpr_repr___closed__3, &l_Lean_Grind_Linarith_instReprExpr_repr___closed__3_once, _init_l_Lean_Grind_Linarith_instReprExpr_repr___closed__3);
v___y_349_ = v___x_358_;
goto v___jp_348_;
}
v___jp_348_:
{
lean_object* v___x_350_; lean_object* v___x_351_; uint8_t v___x_352_; lean_object* v___x_353_; lean_object* v___x_354_; 
v___x_350_ = ((lean_object*)(l_Lean_Grind_Linarith_instReprExpr_repr___closed__1));
lean_inc(v___y_349_);
v___x_351_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_351_, 0, v___y_349_);
lean_ctor_set(v___x_351_, 1, v___x_350_);
v___x_352_ = 0;
v___x_353_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_353_, 0, v___x_351_);
lean_ctor_set_uint8(v___x_353_, sizeof(void*)*1, v___x_352_);
v___x_354_ = l_Repr_addAppParen(v___x_353_, v_prec_346_);
return v___x_354_;
}
}
case 1:
{
lean_object* v_i_359_; lean_object* v___x_361_; uint8_t v_isShared_362_; uint8_t v_isSharedCheck_379_; 
v_i_359_ = lean_ctor_get(v_x_345_, 0);
v_isSharedCheck_379_ = !lean_is_exclusive(v_x_345_);
if (v_isSharedCheck_379_ == 0)
{
v___x_361_ = v_x_345_;
v_isShared_362_ = v_isSharedCheck_379_;
goto v_resetjp_360_;
}
else
{
lean_inc(v_i_359_);
lean_dec(v_x_345_);
v___x_361_ = lean_box(0);
v_isShared_362_ = v_isSharedCheck_379_;
goto v_resetjp_360_;
}
v_resetjp_360_:
{
lean_object* v___y_364_; lean_object* v___x_375_; uint8_t v___x_376_; 
v___x_375_ = lean_unsigned_to_nat(1024u);
v___x_376_ = lean_nat_dec_le(v___x_375_, v_prec_346_);
if (v___x_376_ == 0)
{
lean_object* v___x_377_; 
v___x_377_ = lean_obj_once(&l_Lean_Grind_Linarith_instReprExpr_repr___closed__2, &l_Lean_Grind_Linarith_instReprExpr_repr___closed__2_once, _init_l_Lean_Grind_Linarith_instReprExpr_repr___closed__2);
v___y_364_ = v___x_377_;
goto v___jp_363_;
}
else
{
lean_object* v___x_378_; 
v___x_378_ = lean_obj_once(&l_Lean_Grind_Linarith_instReprExpr_repr___closed__3, &l_Lean_Grind_Linarith_instReprExpr_repr___closed__3_once, _init_l_Lean_Grind_Linarith_instReprExpr_repr___closed__3);
v___y_364_ = v___x_378_;
goto v___jp_363_;
}
v___jp_363_:
{
lean_object* v___x_365_; lean_object* v___x_366_; lean_object* v___x_368_; 
v___x_365_ = ((lean_object*)(l_Lean_Grind_Linarith_instReprExpr_repr___closed__6));
v___x_366_ = l_Nat_reprFast(v_i_359_);
if (v_isShared_362_ == 0)
{
lean_ctor_set_tag(v___x_361_, 3);
lean_ctor_set(v___x_361_, 0, v___x_366_);
v___x_368_ = v___x_361_;
goto v_reusejp_367_;
}
else
{
lean_object* v_reuseFailAlloc_374_; 
v_reuseFailAlloc_374_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_374_, 0, v___x_366_);
v___x_368_ = v_reuseFailAlloc_374_;
goto v_reusejp_367_;
}
v_reusejp_367_:
{
lean_object* v___x_369_; lean_object* v___x_370_; uint8_t v___x_371_; lean_object* v___x_372_; lean_object* v___x_373_; 
v___x_369_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_369_, 0, v___x_365_);
lean_ctor_set(v___x_369_, 1, v___x_368_);
lean_inc(v___y_364_);
v___x_370_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_370_, 0, v___y_364_);
lean_ctor_set(v___x_370_, 1, v___x_369_);
v___x_371_ = 0;
v___x_372_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_372_, 0, v___x_370_);
lean_ctor_set_uint8(v___x_372_, sizeof(void*)*1, v___x_371_);
v___x_373_ = l_Repr_addAppParen(v___x_372_, v_prec_346_);
return v___x_373_;
}
}
}
}
case 2:
{
lean_object* v_a_380_; lean_object* v_b_381_; lean_object* v___x_383_; uint8_t v_isShared_384_; uint8_t v_isSharedCheck_404_; 
v_a_380_ = lean_ctor_get(v_x_345_, 0);
v_b_381_ = lean_ctor_get(v_x_345_, 1);
v_isSharedCheck_404_ = !lean_is_exclusive(v_x_345_);
if (v_isSharedCheck_404_ == 0)
{
v___x_383_ = v_x_345_;
v_isShared_384_ = v_isSharedCheck_404_;
goto v_resetjp_382_;
}
else
{
lean_inc(v_b_381_);
lean_inc(v_a_380_);
lean_dec(v_x_345_);
v___x_383_ = lean_box(0);
v_isShared_384_ = v_isSharedCheck_404_;
goto v_resetjp_382_;
}
v_resetjp_382_:
{
lean_object* v___x_385_; lean_object* v___y_387_; uint8_t v___x_401_; 
v___x_385_ = lean_unsigned_to_nat(1024u);
v___x_401_ = lean_nat_dec_le(v___x_385_, v_prec_346_);
if (v___x_401_ == 0)
{
lean_object* v___x_402_; 
v___x_402_ = lean_obj_once(&l_Lean_Grind_Linarith_instReprExpr_repr___closed__2, &l_Lean_Grind_Linarith_instReprExpr_repr___closed__2_once, _init_l_Lean_Grind_Linarith_instReprExpr_repr___closed__2);
v___y_387_ = v___x_402_;
goto v___jp_386_;
}
else
{
lean_object* v___x_403_; 
v___x_403_ = lean_obj_once(&l_Lean_Grind_Linarith_instReprExpr_repr___closed__3, &l_Lean_Grind_Linarith_instReprExpr_repr___closed__3_once, _init_l_Lean_Grind_Linarith_instReprExpr_repr___closed__3);
v___y_387_ = v___x_403_;
goto v___jp_386_;
}
v___jp_386_:
{
lean_object* v___x_388_; lean_object* v___x_389_; lean_object* v___x_390_; lean_object* v___x_392_; 
v___x_388_ = lean_box(1);
v___x_389_ = ((lean_object*)(l_Lean_Grind_Linarith_instReprExpr_repr___closed__9));
v___x_390_ = l_Lean_Grind_Linarith_instReprExpr_repr(v_a_380_, v___x_385_);
if (v_isShared_384_ == 0)
{
lean_ctor_set_tag(v___x_383_, 5);
lean_ctor_set(v___x_383_, 1, v___x_390_);
lean_ctor_set(v___x_383_, 0, v___x_389_);
v___x_392_ = v___x_383_;
goto v_reusejp_391_;
}
else
{
lean_object* v_reuseFailAlloc_400_; 
v_reuseFailAlloc_400_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_400_, 0, v___x_389_);
lean_ctor_set(v_reuseFailAlloc_400_, 1, v___x_390_);
v___x_392_ = v_reuseFailAlloc_400_;
goto v_reusejp_391_;
}
v_reusejp_391_:
{
lean_object* v___x_393_; lean_object* v___x_394_; lean_object* v___x_395_; lean_object* v___x_396_; uint8_t v___x_397_; lean_object* v___x_398_; lean_object* v___x_399_; 
v___x_393_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_393_, 0, v___x_392_);
lean_ctor_set(v___x_393_, 1, v___x_388_);
v___x_394_ = l_Lean_Grind_Linarith_instReprExpr_repr(v_b_381_, v___x_385_);
v___x_395_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_395_, 0, v___x_393_);
lean_ctor_set(v___x_395_, 1, v___x_394_);
lean_inc(v___y_387_);
v___x_396_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_396_, 0, v___y_387_);
lean_ctor_set(v___x_396_, 1, v___x_395_);
v___x_397_ = 0;
v___x_398_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_398_, 0, v___x_396_);
lean_ctor_set_uint8(v___x_398_, sizeof(void*)*1, v___x_397_);
v___x_399_ = l_Repr_addAppParen(v___x_398_, v_prec_346_);
return v___x_399_;
}
}
}
}
case 3:
{
lean_object* v_a_405_; lean_object* v_b_406_; lean_object* v___x_408_; uint8_t v_isShared_409_; uint8_t v_isSharedCheck_429_; 
v_a_405_ = lean_ctor_get(v_x_345_, 0);
v_b_406_ = lean_ctor_get(v_x_345_, 1);
v_isSharedCheck_429_ = !lean_is_exclusive(v_x_345_);
if (v_isSharedCheck_429_ == 0)
{
v___x_408_ = v_x_345_;
v_isShared_409_ = v_isSharedCheck_429_;
goto v_resetjp_407_;
}
else
{
lean_inc(v_b_406_);
lean_inc(v_a_405_);
lean_dec(v_x_345_);
v___x_408_ = lean_box(0);
v_isShared_409_ = v_isSharedCheck_429_;
goto v_resetjp_407_;
}
v_resetjp_407_:
{
lean_object* v___x_410_; lean_object* v___y_412_; uint8_t v___x_426_; 
v___x_410_ = lean_unsigned_to_nat(1024u);
v___x_426_ = lean_nat_dec_le(v___x_410_, v_prec_346_);
if (v___x_426_ == 0)
{
lean_object* v___x_427_; 
v___x_427_ = lean_obj_once(&l_Lean_Grind_Linarith_instReprExpr_repr___closed__2, &l_Lean_Grind_Linarith_instReprExpr_repr___closed__2_once, _init_l_Lean_Grind_Linarith_instReprExpr_repr___closed__2);
v___y_412_ = v___x_427_;
goto v___jp_411_;
}
else
{
lean_object* v___x_428_; 
v___x_428_ = lean_obj_once(&l_Lean_Grind_Linarith_instReprExpr_repr___closed__3, &l_Lean_Grind_Linarith_instReprExpr_repr___closed__3_once, _init_l_Lean_Grind_Linarith_instReprExpr_repr___closed__3);
v___y_412_ = v___x_428_;
goto v___jp_411_;
}
v___jp_411_:
{
lean_object* v___x_413_; lean_object* v___x_414_; lean_object* v___x_415_; lean_object* v___x_417_; 
v___x_413_ = lean_box(1);
v___x_414_ = ((lean_object*)(l_Lean_Grind_Linarith_instReprExpr_repr___closed__12));
v___x_415_ = l_Lean_Grind_Linarith_instReprExpr_repr(v_a_405_, v___x_410_);
if (v_isShared_409_ == 0)
{
lean_ctor_set_tag(v___x_408_, 5);
lean_ctor_set(v___x_408_, 1, v___x_415_);
lean_ctor_set(v___x_408_, 0, v___x_414_);
v___x_417_ = v___x_408_;
goto v_reusejp_416_;
}
else
{
lean_object* v_reuseFailAlloc_425_; 
v_reuseFailAlloc_425_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_425_, 0, v___x_414_);
lean_ctor_set(v_reuseFailAlloc_425_, 1, v___x_415_);
v___x_417_ = v_reuseFailAlloc_425_;
goto v_reusejp_416_;
}
v_reusejp_416_:
{
lean_object* v___x_418_; lean_object* v___x_419_; lean_object* v___x_420_; lean_object* v___x_421_; uint8_t v___x_422_; lean_object* v___x_423_; lean_object* v___x_424_; 
v___x_418_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_418_, 0, v___x_417_);
lean_ctor_set(v___x_418_, 1, v___x_413_);
v___x_419_ = l_Lean_Grind_Linarith_instReprExpr_repr(v_b_406_, v___x_410_);
v___x_420_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_420_, 0, v___x_418_);
lean_ctor_set(v___x_420_, 1, v___x_419_);
lean_inc(v___y_412_);
v___x_421_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_421_, 0, v___y_412_);
lean_ctor_set(v___x_421_, 1, v___x_420_);
v___x_422_ = 0;
v___x_423_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_423_, 0, v___x_421_);
lean_ctor_set_uint8(v___x_423_, sizeof(void*)*1, v___x_422_);
v___x_424_ = l_Repr_addAppParen(v___x_423_, v_prec_346_);
return v___x_424_;
}
}
}
}
case 4:
{
lean_object* v_a_430_; lean_object* v___x_431_; lean_object* v___y_433_; uint8_t v___x_441_; 
v_a_430_ = lean_ctor_get(v_x_345_, 0);
lean_inc(v_a_430_);
lean_dec_ref_known(v_x_345_, 1);
v___x_431_ = lean_unsigned_to_nat(1024u);
v___x_441_ = lean_nat_dec_le(v___x_431_, v_prec_346_);
if (v___x_441_ == 0)
{
lean_object* v___x_442_; 
v___x_442_ = lean_obj_once(&l_Lean_Grind_Linarith_instReprExpr_repr___closed__2, &l_Lean_Grind_Linarith_instReprExpr_repr___closed__2_once, _init_l_Lean_Grind_Linarith_instReprExpr_repr___closed__2);
v___y_433_ = v___x_442_;
goto v___jp_432_;
}
else
{
lean_object* v___x_443_; 
v___x_443_ = lean_obj_once(&l_Lean_Grind_Linarith_instReprExpr_repr___closed__3, &l_Lean_Grind_Linarith_instReprExpr_repr___closed__3_once, _init_l_Lean_Grind_Linarith_instReprExpr_repr___closed__3);
v___y_433_ = v___x_443_;
goto v___jp_432_;
}
v___jp_432_:
{
lean_object* v___x_434_; lean_object* v___x_435_; lean_object* v___x_436_; lean_object* v___x_437_; uint8_t v___x_438_; lean_object* v___x_439_; lean_object* v___x_440_; 
v___x_434_ = ((lean_object*)(l_Lean_Grind_Linarith_instReprExpr_repr___closed__15));
v___x_435_ = l_Lean_Grind_Linarith_instReprExpr_repr(v_a_430_, v___x_431_);
v___x_436_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_436_, 0, v___x_434_);
lean_ctor_set(v___x_436_, 1, v___x_435_);
lean_inc(v___y_433_);
v___x_437_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_437_, 0, v___y_433_);
lean_ctor_set(v___x_437_, 1, v___x_436_);
v___x_438_ = 0;
v___x_439_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_439_, 0, v___x_437_);
lean_ctor_set_uint8(v___x_439_, sizeof(void*)*1, v___x_438_);
v___x_440_ = l_Repr_addAppParen(v___x_439_, v_prec_346_);
return v___x_440_;
}
}
case 5:
{
lean_object* v_k_444_; lean_object* v_a_445_; lean_object* v___x_447_; uint8_t v_isShared_448_; uint8_t v_isSharedCheck_469_; 
v_k_444_ = lean_ctor_get(v_x_345_, 0);
v_a_445_ = lean_ctor_get(v_x_345_, 1);
v_isSharedCheck_469_ = !lean_is_exclusive(v_x_345_);
if (v_isSharedCheck_469_ == 0)
{
v___x_447_ = v_x_345_;
v_isShared_448_ = v_isSharedCheck_469_;
goto v_resetjp_446_;
}
else
{
lean_inc(v_a_445_);
lean_inc(v_k_444_);
lean_dec(v_x_345_);
v___x_447_ = lean_box(0);
v_isShared_448_ = v_isSharedCheck_469_;
goto v_resetjp_446_;
}
v_resetjp_446_:
{
lean_object* v___x_449_; lean_object* v___y_451_; uint8_t v___x_466_; 
v___x_449_ = lean_unsigned_to_nat(1024u);
v___x_466_ = lean_nat_dec_le(v___x_449_, v_prec_346_);
if (v___x_466_ == 0)
{
lean_object* v___x_467_; 
v___x_467_ = lean_obj_once(&l_Lean_Grind_Linarith_instReprExpr_repr___closed__2, &l_Lean_Grind_Linarith_instReprExpr_repr___closed__2_once, _init_l_Lean_Grind_Linarith_instReprExpr_repr___closed__2);
v___y_451_ = v___x_467_;
goto v___jp_450_;
}
else
{
lean_object* v___x_468_; 
v___x_468_ = lean_obj_once(&l_Lean_Grind_Linarith_instReprExpr_repr___closed__3, &l_Lean_Grind_Linarith_instReprExpr_repr___closed__3_once, _init_l_Lean_Grind_Linarith_instReprExpr_repr___closed__3);
v___y_451_ = v___x_468_;
goto v___jp_450_;
}
v___jp_450_:
{
lean_object* v___x_452_; lean_object* v___x_453_; lean_object* v___x_454_; lean_object* v___x_455_; lean_object* v___x_457_; 
v___x_452_ = lean_box(1);
v___x_453_ = ((lean_object*)(l_Lean_Grind_Linarith_instReprExpr_repr___closed__18));
v___x_454_ = l_Nat_reprFast(v_k_444_);
v___x_455_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_455_, 0, v___x_454_);
if (v_isShared_448_ == 0)
{
lean_ctor_set(v___x_447_, 1, v___x_455_);
lean_ctor_set(v___x_447_, 0, v___x_453_);
v___x_457_ = v___x_447_;
goto v_reusejp_456_;
}
else
{
lean_object* v_reuseFailAlloc_465_; 
v_reuseFailAlloc_465_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_465_, 0, v___x_453_);
lean_ctor_set(v_reuseFailAlloc_465_, 1, v___x_455_);
v___x_457_ = v_reuseFailAlloc_465_;
goto v_reusejp_456_;
}
v_reusejp_456_:
{
lean_object* v___x_458_; lean_object* v___x_459_; lean_object* v___x_460_; lean_object* v___x_461_; uint8_t v___x_462_; lean_object* v___x_463_; lean_object* v___x_464_; 
v___x_458_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_458_, 0, v___x_457_);
lean_ctor_set(v___x_458_, 1, v___x_452_);
v___x_459_ = l_Lean_Grind_Linarith_instReprExpr_repr(v_a_445_, v___x_449_);
v___x_460_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_460_, 0, v___x_458_);
lean_ctor_set(v___x_460_, 1, v___x_459_);
lean_inc(v___y_451_);
v___x_461_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_461_, 0, v___y_451_);
lean_ctor_set(v___x_461_, 1, v___x_460_);
v___x_462_ = 0;
v___x_463_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_463_, 0, v___x_461_);
lean_ctor_set_uint8(v___x_463_, sizeof(void*)*1, v___x_462_);
v___x_464_ = l_Repr_addAppParen(v___x_463_, v_prec_346_);
return v___x_464_;
}
}
}
}
default: 
{
lean_object* v_k_470_; lean_object* v_a_471_; lean_object* v___x_473_; uint8_t v_isShared_474_; uint8_t v_isSharedCheck_505_; 
v_k_470_ = lean_ctor_get(v_x_345_, 0);
v_a_471_ = lean_ctor_get(v_x_345_, 1);
v_isSharedCheck_505_ = !lean_is_exclusive(v_x_345_);
if (v_isSharedCheck_505_ == 0)
{
v___x_473_ = v_x_345_;
v_isShared_474_ = v_isSharedCheck_505_;
goto v_resetjp_472_;
}
else
{
lean_inc(v_a_471_);
lean_inc(v_k_470_);
lean_dec(v_x_345_);
v___x_473_ = lean_box(0);
v_isShared_474_ = v_isSharedCheck_505_;
goto v_resetjp_472_;
}
v_resetjp_472_:
{
lean_object* v___x_475_; lean_object* v___y_477_; lean_object* v___y_478_; lean_object* v___y_479_; lean_object* v___y_480_; lean_object* v___y_492_; uint8_t v___x_502_; 
v___x_475_ = lean_unsigned_to_nat(1024u);
v___x_502_ = lean_nat_dec_le(v___x_475_, v_prec_346_);
if (v___x_502_ == 0)
{
lean_object* v___x_503_; 
v___x_503_ = lean_obj_once(&l_Lean_Grind_Linarith_instReprExpr_repr___closed__2, &l_Lean_Grind_Linarith_instReprExpr_repr___closed__2_once, _init_l_Lean_Grind_Linarith_instReprExpr_repr___closed__2);
v___y_492_ = v___x_503_;
goto v___jp_491_;
}
else
{
lean_object* v___x_504_; 
v___x_504_ = lean_obj_once(&l_Lean_Grind_Linarith_instReprExpr_repr___closed__3, &l_Lean_Grind_Linarith_instReprExpr_repr___closed__3_once, _init_l_Lean_Grind_Linarith_instReprExpr_repr___closed__3);
v___y_492_ = v___x_504_;
goto v___jp_491_;
}
v___jp_476_:
{
lean_object* v___x_482_; 
lean_inc(v___y_478_);
if (v_isShared_474_ == 0)
{
lean_ctor_set_tag(v___x_473_, 5);
lean_ctor_set(v___x_473_, 1, v___y_480_);
lean_ctor_set(v___x_473_, 0, v___y_478_);
v___x_482_ = v___x_473_;
goto v_reusejp_481_;
}
else
{
lean_object* v_reuseFailAlloc_490_; 
v_reuseFailAlloc_490_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_490_, 0, v___y_478_);
lean_ctor_set(v_reuseFailAlloc_490_, 1, v___y_480_);
v___x_482_ = v_reuseFailAlloc_490_;
goto v_reusejp_481_;
}
v_reusejp_481_:
{
lean_object* v___x_483_; lean_object* v___x_484_; lean_object* v___x_485_; lean_object* v___x_486_; uint8_t v___x_487_; lean_object* v___x_488_; lean_object* v___x_489_; 
lean_inc(v___y_477_);
v___x_483_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_483_, 0, v___x_482_);
lean_ctor_set(v___x_483_, 1, v___y_477_);
v___x_484_ = l_Lean_Grind_Linarith_instReprExpr_repr(v_a_471_, v___x_475_);
v___x_485_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_485_, 0, v___x_483_);
lean_ctor_set(v___x_485_, 1, v___x_484_);
lean_inc(v___y_479_);
v___x_486_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_486_, 0, v___y_479_);
lean_ctor_set(v___x_486_, 1, v___x_485_);
v___x_487_ = 0;
v___x_488_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_488_, 0, v___x_486_);
lean_ctor_set_uint8(v___x_488_, sizeof(void*)*1, v___x_487_);
v___x_489_ = l_Repr_addAppParen(v___x_488_, v_prec_346_);
return v___x_489_;
}
}
v___jp_491_:
{
lean_object* v___x_493_; lean_object* v___x_494_; lean_object* v___x_495_; uint8_t v___x_496_; 
v___x_493_ = lean_box(1);
v___x_494_ = ((lean_object*)(l_Lean_Grind_Linarith_instReprExpr_repr___closed__21));
v___x_495_ = lean_obj_once(&l_Lean_Grind_Linarith_instReprExpr_repr___closed__22, &l_Lean_Grind_Linarith_instReprExpr_repr___closed__22_once, _init_l_Lean_Grind_Linarith_instReprExpr_repr___closed__22);
v___x_496_ = lean_int_dec_lt(v_k_470_, v___x_495_);
if (v___x_496_ == 0)
{
lean_object* v___x_497_; lean_object* v___x_498_; 
v___x_497_ = l_Int_repr(v_k_470_);
lean_dec(v_k_470_);
v___x_498_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_498_, 0, v___x_497_);
v___y_477_ = v___x_493_;
v___y_478_ = v___x_494_;
v___y_479_ = v___y_492_;
v___y_480_ = v___x_498_;
goto v___jp_476_;
}
else
{
lean_object* v___x_499_; lean_object* v___x_500_; lean_object* v___x_501_; 
v___x_499_ = l_Int_repr(v_k_470_);
lean_dec(v_k_470_);
v___x_500_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_500_, 0, v___x_499_);
v___x_501_ = l_Repr_addAppParen(v___x_500_, v___x_475_);
v___y_477_ = v___x_493_;
v___y_478_ = v___x_494_;
v___y_479_ = v___y_492_;
v___y_480_ = v___x_501_;
goto v___jp_476_;
}
}
}
}
}
}
else
{
size_t v___x_506_; lean_object* v___x_507_; 
v___x_506_ = lean_usize_of_nat(v_prec_346_);
v___x_507_ = l_Lean_Grind_Linarith_instReprExpr_repr___usize(v_x_345_, v___x_506_);
return v___x_507_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_instReprExpr_repr___boxed(lean_object* v_x_508_, lean_object* v_prec_509_){
_start:
{
lean_object* v_res_510_; 
v_res_510_ = l_Lean_Grind_Linarith_instReprExpr_repr(v_x_508_, v_prec_509_);
lean_dec(v_prec_509_);
return v_res_510_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_instReprExpr_repr___usize___boxed(lean_object* v_x_511_, lean_object* v_prec_512_){
_start:
{
size_t v_prec_1312__boxed_513_; lean_object* v_res_514_; 
v_prec_1312__boxed_513_ = lean_unbox_usize(v_prec_512_);
lean_dec(v_prec_512_);
v_res_514_ = l_Lean_Grind_Linarith_instReprExpr_repr___usize(v_x_511_, v_prec_1312__boxed_513_);
return v_res_514_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Var_denote___redArg(lean_object* v_ctx_517_, lean_object* v_v_518_){
_start:
{
lean_object* v___x_519_; 
v___x_519_ = l_Lean_RArray_getImpl___redArg(v_ctx_517_, v_v_518_);
return v___x_519_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Var_denote___redArg___boxed(lean_object* v_ctx_520_, lean_object* v_v_521_){
_start:
{
lean_object* v_res_522_; 
v_res_522_ = l_Lean_Grind_Linarith_Var_denote___redArg(v_ctx_520_, v_v_521_);
lean_dec(v_v_521_);
lean_dec_ref(v_ctx_520_);
return v_res_522_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Var_denote(lean_object* v_00_u03b1_523_, lean_object* v_ctx_524_, lean_object* v_v_525_){
_start:
{
lean_object* v___x_526_; 
v___x_526_ = l_Lean_RArray_getImpl___redArg(v_ctx_524_, v_v_525_);
return v___x_526_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Var_denote___boxed(lean_object* v_00_u03b1_527_, lean_object* v_ctx_528_, lean_object* v_v_529_){
_start:
{
lean_object* v_res_530_; 
v_res_530_ = l_Lean_Grind_Linarith_Var_denote(v_00_u03b1_527_, v_ctx_528_, v_v_529_);
lean_dec(v_v_529_);
lean_dec_ref(v_ctx_528_);
return v_res_530_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Expr_denote___redArg(lean_object* v_inst_531_, lean_object* v_ctx_532_, lean_object* v_x_533_){
_start:
{
lean_object* v___x_534_; 
v___x_534_ = l_Lean_Grind_IntModule_toNatModule___redArg(v_inst_531_);
switch(lean_obj_tag(v_x_533_))
{
case 0:
{
lean_object* v_toAddCommMonoid_535_; lean_object* v_toZero_536_; 
v_toAddCommMonoid_535_ = lean_ctor_get(v___x_534_, 0);
lean_inc_ref(v_toAddCommMonoid_535_);
lean_dec_ref(v___x_534_);
lean_dec_ref(v_inst_531_);
v_toZero_536_ = lean_ctor_get(v_toAddCommMonoid_535_, 0);
lean_inc(v_toZero_536_);
lean_dec_ref(v_toAddCommMonoid_535_);
return v_toZero_536_;
}
case 1:
{
lean_object* v_i_537_; lean_object* v___x_538_; 
lean_dec_ref(v___x_534_);
lean_dec_ref(v_inst_531_);
v_i_537_ = lean_ctor_get(v_x_533_, 0);
lean_inc(v_i_537_);
lean_dec_ref_known(v_x_533_, 1);
v___x_538_ = l_Lean_RArray_getImpl___redArg(v_ctx_532_, v_i_537_);
lean_dec(v_i_537_);
return v___x_538_;
}
case 2:
{
lean_object* v_toAddCommMonoid_539_; lean_object* v_toAdd_540_; lean_object* v_a_541_; lean_object* v_b_542_; lean_object* v___x_543_; lean_object* v___x_544_; lean_object* v___x_545_; 
v_toAddCommMonoid_539_ = lean_ctor_get(v___x_534_, 0);
lean_inc_ref(v_toAddCommMonoid_539_);
lean_dec_ref(v___x_534_);
v_toAdd_540_ = lean_ctor_get(v_toAddCommMonoid_539_, 1);
lean_inc(v_toAdd_540_);
lean_dec_ref(v_toAddCommMonoid_539_);
v_a_541_ = lean_ctor_get(v_x_533_, 0);
lean_inc(v_a_541_);
v_b_542_ = lean_ctor_get(v_x_533_, 1);
lean_inc(v_b_542_);
lean_dec_ref_known(v_x_533_, 2);
lean_inc_ref(v_inst_531_);
v___x_543_ = l_Lean_Grind_Linarith_Expr_denote___redArg(v_inst_531_, v_ctx_532_, v_a_541_);
v___x_544_ = l_Lean_Grind_Linarith_Expr_denote___redArg(v_inst_531_, v_ctx_532_, v_b_542_);
v___x_545_ = lean_apply_2(v_toAdd_540_, v___x_543_, v___x_544_);
return v___x_545_;
}
case 3:
{
lean_object* v_toAddCommGroup_546_; lean_object* v_toSub_547_; lean_object* v_a_548_; lean_object* v_b_549_; lean_object* v___x_550_; lean_object* v___x_551_; lean_object* v___x_552_; 
v_toAddCommGroup_546_ = lean_ctor_get(v_inst_531_, 0);
lean_dec_ref(v___x_534_);
v_toSub_547_ = lean_ctor_get(v_toAddCommGroup_546_, 2);
lean_inc(v_toSub_547_);
v_a_548_ = lean_ctor_get(v_x_533_, 0);
lean_inc(v_a_548_);
v_b_549_ = lean_ctor_get(v_x_533_, 1);
lean_inc(v_b_549_);
lean_dec_ref_known(v_x_533_, 2);
lean_inc_ref(v_inst_531_);
v___x_550_ = l_Lean_Grind_Linarith_Expr_denote___redArg(v_inst_531_, v_ctx_532_, v_a_548_);
v___x_551_ = l_Lean_Grind_Linarith_Expr_denote___redArg(v_inst_531_, v_ctx_532_, v_b_549_);
v___x_552_ = lean_apply_2(v_toSub_547_, v___x_550_, v___x_551_);
return v___x_552_;
}
case 4:
{
lean_object* v_toAddCommGroup_553_; lean_object* v_toNeg_554_; lean_object* v_a_555_; lean_object* v___x_556_; lean_object* v___x_557_; 
v_toAddCommGroup_553_ = lean_ctor_get(v_inst_531_, 0);
lean_dec_ref(v___x_534_);
v_toNeg_554_ = lean_ctor_get(v_toAddCommGroup_553_, 1);
lean_inc(v_toNeg_554_);
v_a_555_ = lean_ctor_get(v_x_533_, 0);
lean_inc(v_a_555_);
lean_dec_ref_known(v_x_533_, 1);
v___x_556_ = l_Lean_Grind_Linarith_Expr_denote___redArg(v_inst_531_, v_ctx_532_, v_a_555_);
v___x_557_ = lean_apply_1(v_toNeg_554_, v___x_556_);
return v___x_557_;
}
case 5:
{
lean_object* v_nsmul_558_; lean_object* v_k_559_; lean_object* v_a_560_; lean_object* v___x_561_; lean_object* v___x_562_; 
v_nsmul_558_ = lean_ctor_get(v___x_534_, 1);
lean_inc(v_nsmul_558_);
lean_dec_ref(v___x_534_);
v_k_559_ = lean_ctor_get(v_x_533_, 0);
lean_inc(v_k_559_);
v_a_560_ = lean_ctor_get(v_x_533_, 1);
lean_inc(v_a_560_);
lean_dec_ref_known(v_x_533_, 2);
v___x_561_ = l_Lean_Grind_Linarith_Expr_denote___redArg(v_inst_531_, v_ctx_532_, v_a_560_);
v___x_562_ = lean_apply_2(v_nsmul_558_, v_k_559_, v___x_561_);
return v___x_562_;
}
default: 
{
lean_object* v_zsmul_563_; lean_object* v_k_564_; lean_object* v_a_565_; lean_object* v___x_566_; lean_object* v___x_567_; 
lean_dec_ref(v___x_534_);
v_zsmul_563_ = lean_ctor_get(v_inst_531_, 2);
lean_inc(v_zsmul_563_);
v_k_564_ = lean_ctor_get(v_x_533_, 0);
lean_inc(v_k_564_);
v_a_565_ = lean_ctor_get(v_x_533_, 1);
lean_inc(v_a_565_);
lean_dec_ref_known(v_x_533_, 2);
v___x_566_ = l_Lean_Grind_Linarith_Expr_denote___redArg(v_inst_531_, v_ctx_532_, v_a_565_);
v___x_567_ = lean_apply_2(v_zsmul_563_, v_k_564_, v___x_566_);
return v___x_567_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Expr_denote___redArg___boxed(lean_object* v_inst_568_, lean_object* v_ctx_569_, lean_object* v_x_570_){
_start:
{
lean_object* v_res_571_; 
v_res_571_ = l_Lean_Grind_Linarith_Expr_denote___redArg(v_inst_568_, v_ctx_569_, v_x_570_);
lean_dec_ref(v_ctx_569_);
return v_res_571_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Expr_denote(lean_object* v_00_u03b1_572_, lean_object* v_inst_573_, lean_object* v_ctx_574_, lean_object* v_x_575_){
_start:
{
lean_object* v___x_576_; 
v___x_576_ = l_Lean_Grind_Linarith_Expr_denote___redArg(v_inst_573_, v_ctx_574_, v_x_575_);
return v___x_576_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Expr_denote___boxed(lean_object* v_00_u03b1_577_, lean_object* v_inst_578_, lean_object* v_ctx_579_, lean_object* v_x_580_){
_start:
{
lean_object* v_res_581_; 
v_res_581_ = l_Lean_Grind_Linarith_Expr_denote(v_00_u03b1_577_, v_inst_578_, v_ctx_579_, v_x_580_);
lean_dec_ref(v_ctx_579_);
return v_res_581_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_ctorIdx___impl(lean_object* v_x_582_){
_start:
{
lean_object* v___x_583_; 
v___x_583_ = lean_obj_tag_nat(v_x_582_);
return v___x_583_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_ctorIdx___impl___boxed(lean_object* v_x_584_){
_start:
{
lean_object* v_res_585_; 
v_res_585_ = l_Lean_Grind_Linarith_Poly_ctorIdx___impl(v_x_584_);
lean_dec(v_x_584_);
return v_res_585_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_ctorElim___redArg(lean_object* v_t_586_, lean_object* v_k_587_){
_start:
{
if (lean_obj_tag(v_t_586_) == 0)
{
return v_k_587_;
}
else
{
lean_object* v_k_588_; lean_object* v_v_589_; lean_object* v_p_590_; lean_object* v___x_591_; 
v_k_588_ = lean_ctor_get(v_t_586_, 0);
lean_inc(v_k_588_);
v_v_589_ = lean_ctor_get(v_t_586_, 1);
lean_inc(v_v_589_);
v_p_590_ = lean_ctor_get(v_t_586_, 2);
lean_inc(v_p_590_);
lean_dec_ref_known(v_t_586_, 3);
v___x_591_ = lean_apply_3(v_k_587_, v_k_588_, v_v_589_, v_p_590_);
return v___x_591_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_ctorElim(lean_object* v_motive_592_, lean_object* v_ctorIdx_593_, lean_object* v_t_594_, lean_object* v_h_595_, lean_object* v_k_596_){
_start:
{
lean_object* v___x_597_; 
v___x_597_ = l_Lean_Grind_Linarith_Poly_ctorElim___redArg(v_t_594_, v_k_596_);
return v___x_597_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_ctorElim___boxed(lean_object* v_motive_598_, lean_object* v_ctorIdx_599_, lean_object* v_t_600_, lean_object* v_h_601_, lean_object* v_k_602_){
_start:
{
lean_object* v_res_603_; 
v_res_603_ = l_Lean_Grind_Linarith_Poly_ctorElim(v_motive_598_, v_ctorIdx_599_, v_t_600_, v_h_601_, v_k_602_);
lean_dec(v_ctorIdx_599_);
return v_res_603_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_nil_elim___redArg(lean_object* v_t_604_, lean_object* v_nil_605_){
_start:
{
lean_object* v___x_606_; 
v___x_606_ = l_Lean_Grind_Linarith_Poly_ctorElim___redArg(v_t_604_, v_nil_605_);
return v___x_606_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_nil_elim(lean_object* v_motive_607_, lean_object* v_t_608_, lean_object* v_h_609_, lean_object* v_nil_610_){
_start:
{
lean_object* v___x_611_; 
v___x_611_ = l_Lean_Grind_Linarith_Poly_ctorElim___redArg(v_t_608_, v_nil_610_);
return v___x_611_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_add_elim___redArg(lean_object* v_t_612_, lean_object* v_add_613_){
_start:
{
lean_object* v___x_614_; 
v___x_614_ = l_Lean_Grind_Linarith_Poly_ctorElim___redArg(v_t_612_, v_add_613_);
return v___x_614_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_add_elim(lean_object* v_motive_615_, lean_object* v_t_616_, lean_object* v_h_617_, lean_object* v_add_618_){
_start:
{
lean_object* v___x_619_; 
v___x_619_ = l_Lean_Grind_Linarith_Poly_ctorElim___redArg(v_t_616_, v_add_618_);
return v___x_619_;
}
}
LEAN_EXPORT uint8_t l_Lean_Grind_Linarith_instBEqPoly_beq(lean_object* v_x_620_, lean_object* v_x_621_){
_start:
{
if (lean_obj_tag(v_x_620_) == 0)
{
if (lean_obj_tag(v_x_621_) == 0)
{
uint8_t v___x_622_; 
v___x_622_ = 1;
return v___x_622_;
}
else
{
uint8_t v___x_623_; 
v___x_623_ = 0;
return v___x_623_;
}
}
else
{
if (lean_obj_tag(v_x_621_) == 1)
{
lean_object* v_k_624_; lean_object* v_v_625_; lean_object* v_p_626_; lean_object* v_k_627_; lean_object* v_v_628_; lean_object* v_p_629_; uint8_t v___x_630_; 
v_k_624_ = lean_ctor_get(v_x_620_, 0);
v_v_625_ = lean_ctor_get(v_x_620_, 1);
v_p_626_ = lean_ctor_get(v_x_620_, 2);
v_k_627_ = lean_ctor_get(v_x_621_, 0);
v_v_628_ = lean_ctor_get(v_x_621_, 1);
v_p_629_ = lean_ctor_get(v_x_621_, 2);
v___x_630_ = lean_int_dec_eq(v_k_624_, v_k_627_);
if (v___x_630_ == 0)
{
return v___x_630_;
}
else
{
uint8_t v___x_631_; 
v___x_631_ = lean_nat_dec_eq(v_v_625_, v_v_628_);
if (v___x_631_ == 0)
{
return v___x_631_;
}
else
{
v_x_620_ = v_p_626_;
v_x_621_ = v_p_629_;
goto _start;
}
}
}
else
{
uint8_t v___x_633_; 
v___x_633_ = 0;
return v___x_633_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_instBEqPoly_beq___boxed(lean_object* v_x_634_, lean_object* v_x_635_){
_start:
{
uint8_t v_res_636_; lean_object* v_r_637_; 
v_res_636_ = l_Lean_Grind_Linarith_instBEqPoly_beq(v_x_634_, v_x_635_);
lean_dec(v_x_635_);
lean_dec(v_x_634_);
v_r_637_ = lean_box(v_res_636_);
return v_r_637_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_Ordered_Linarith_0__Lean_Grind_Linarith_instBEqPoly_beq_match__1_splitter___redArg(lean_object* v_x_640_, lean_object* v_x_641_, lean_object* v_h__1_642_, lean_object* v_h__2_643_, lean_object* v_h__3_644_){
_start:
{
if (lean_obj_tag(v_x_640_) == 0)
{
lean_dec(v_h__2_643_);
if (lean_obj_tag(v_x_641_) == 0)
{
lean_object* v___x_645_; lean_object* v___x_646_; 
lean_dec(v_h__3_644_);
v___x_645_ = lean_box(0);
v___x_646_ = lean_apply_1(v_h__1_642_, v___x_645_);
return v___x_646_;
}
else
{
lean_object* v___x_647_; 
lean_dec(v_h__1_642_);
v___x_647_ = lean_apply_4(v_h__3_644_, v_x_640_, v_x_641_, lean_box(0), lean_box(0));
return v___x_647_;
}
}
else
{
lean_dec(v_h__1_642_);
if (lean_obj_tag(v_x_641_) == 1)
{
lean_object* v_k_648_; lean_object* v_v_649_; lean_object* v_p_650_; lean_object* v_k_651_; lean_object* v_v_652_; lean_object* v_p_653_; lean_object* v___x_654_; 
lean_dec(v_h__3_644_);
v_k_648_ = lean_ctor_get(v_x_640_, 0);
lean_inc(v_k_648_);
v_v_649_ = lean_ctor_get(v_x_640_, 1);
lean_inc(v_v_649_);
v_p_650_ = lean_ctor_get(v_x_640_, 2);
lean_inc(v_p_650_);
lean_dec_ref_known(v_x_640_, 3);
v_k_651_ = lean_ctor_get(v_x_641_, 0);
lean_inc(v_k_651_);
v_v_652_ = lean_ctor_get(v_x_641_, 1);
lean_inc(v_v_652_);
v_p_653_ = lean_ctor_get(v_x_641_, 2);
lean_inc(v_p_653_);
lean_dec_ref_known(v_x_641_, 3);
v___x_654_ = lean_apply_6(v_h__2_643_, v_k_648_, v_v_649_, v_p_650_, v_k_651_, v_v_652_, v_p_653_);
return v___x_654_;
}
else
{
lean_object* v___x_655_; 
lean_dec(v_h__2_643_);
v___x_655_ = lean_apply_4(v_h__3_644_, v_x_640_, v_x_641_, lean_box(0), lean_box(0));
return v___x_655_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_Ordered_Linarith_0__Lean_Grind_Linarith_instBEqPoly_beq_match__1_splitter(lean_object* v_motive_656_, lean_object* v_x_657_, lean_object* v_x_658_, lean_object* v_h__1_659_, lean_object* v_h__2_660_, lean_object* v_h__3_661_){
_start:
{
if (lean_obj_tag(v_x_657_) == 0)
{
lean_dec(v_h__2_660_);
if (lean_obj_tag(v_x_658_) == 0)
{
lean_object* v___x_662_; lean_object* v___x_663_; 
lean_dec(v_h__3_661_);
v___x_662_ = lean_box(0);
v___x_663_ = lean_apply_1(v_h__1_659_, v___x_662_);
return v___x_663_;
}
else
{
lean_object* v___x_664_; 
lean_dec(v_h__1_659_);
v___x_664_ = lean_apply_4(v_h__3_661_, v_x_657_, v_x_658_, lean_box(0), lean_box(0));
return v___x_664_;
}
}
else
{
lean_dec(v_h__1_659_);
if (lean_obj_tag(v_x_658_) == 1)
{
lean_object* v_k_665_; lean_object* v_v_666_; lean_object* v_p_667_; lean_object* v_k_668_; lean_object* v_v_669_; lean_object* v_p_670_; lean_object* v___x_671_; 
lean_dec(v_h__3_661_);
v_k_665_ = lean_ctor_get(v_x_657_, 0);
lean_inc(v_k_665_);
v_v_666_ = lean_ctor_get(v_x_657_, 1);
lean_inc(v_v_666_);
v_p_667_ = lean_ctor_get(v_x_657_, 2);
lean_inc(v_p_667_);
lean_dec_ref_known(v_x_657_, 3);
v_k_668_ = lean_ctor_get(v_x_658_, 0);
lean_inc(v_k_668_);
v_v_669_ = lean_ctor_get(v_x_658_, 1);
lean_inc(v_v_669_);
v_p_670_ = lean_ctor_get(v_x_658_, 2);
lean_inc(v_p_670_);
lean_dec_ref_known(v_x_658_, 3);
v___x_671_ = lean_apply_6(v_h__2_660_, v_k_665_, v_v_666_, v_p_667_, v_k_668_, v_v_669_, v_p_670_);
return v___x_671_;
}
else
{
lean_object* v___x_672_; 
lean_dec(v_h__2_660_);
v___x_672_ = lean_apply_4(v_h__3_661_, v_x_657_, v_x_658_, lean_box(0), lean_box(0));
return v___x_672_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_instReprPoly_repr___usize(lean_object* v_x_682_, size_t v_prec_683_){
_start:
{
lean_object* v_prec_684_; 
v_prec_684_ = lean_usize_to_nat(v_prec_683_);
if (lean_obj_tag(v_x_682_) == 0)
{
lean_object* v___y_686_; size_t v___x_692_; uint8_t v___x_693_; 
v___x_692_ = ((size_t)1024ULL);
v___x_693_ = lean_usize_dec_le(v___x_692_, v_prec_683_);
if (v___x_693_ == 0)
{
lean_object* v___x_694_; 
v___x_694_ = lean_obj_once(&l_Lean_Grind_Linarith_instReprExpr_repr___closed__2, &l_Lean_Grind_Linarith_instReprExpr_repr___closed__2_once, _init_l_Lean_Grind_Linarith_instReprExpr_repr___closed__2);
v___y_686_ = v___x_694_;
goto v___jp_685_;
}
else
{
lean_object* v___x_695_; 
v___x_695_ = lean_obj_once(&l_Lean_Grind_Linarith_instReprExpr_repr___closed__3, &l_Lean_Grind_Linarith_instReprExpr_repr___closed__3_once, _init_l_Lean_Grind_Linarith_instReprExpr_repr___closed__3);
v___y_686_ = v___x_695_;
goto v___jp_685_;
}
v___jp_685_:
{
lean_object* v___x_687_; lean_object* v___x_688_; uint8_t v___x_689_; lean_object* v___x_690_; lean_object* v___x_691_; 
v___x_687_ = ((lean_object*)(l_Lean_Grind_Linarith_instReprPoly_repr___usize___closed__1));
lean_inc(v___y_686_);
v___x_688_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_688_, 0, v___y_686_);
lean_ctor_set(v___x_688_, 1, v___x_687_);
v___x_689_ = 0;
v___x_690_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_690_, 0, v___x_688_);
lean_ctor_set_uint8(v___x_690_, sizeof(void*)*1, v___x_689_);
v___x_691_ = l_Repr_addAppParen(v___x_690_, v_prec_684_);
lean_dec(v_prec_684_);
return v___x_691_;
}
}
else
{
lean_object* v_k_696_; lean_object* v_v_697_; lean_object* v_p_698_; lean_object* v___x_699_; lean_object* v___y_701_; lean_object* v___y_702_; lean_object* v___y_703_; lean_object* v___y_704_; lean_object* v___y_719_; size_t v___x_729_; uint8_t v___x_730_; 
v_k_696_ = lean_ctor_get(v_x_682_, 0);
lean_inc(v_k_696_);
v_v_697_ = lean_ctor_get(v_x_682_, 1);
lean_inc(v_v_697_);
v_p_698_ = lean_ctor_get(v_x_682_, 2);
lean_inc(v_p_698_);
lean_dec_ref_known(v_x_682_, 3);
v___x_699_ = lean_unsigned_to_nat(1024u);
v___x_729_ = ((size_t)1024ULL);
v___x_730_ = lean_usize_dec_le(v___x_729_, v_prec_683_);
if (v___x_730_ == 0)
{
lean_object* v___x_731_; 
v___x_731_ = lean_obj_once(&l_Lean_Grind_Linarith_instReprExpr_repr___closed__2, &l_Lean_Grind_Linarith_instReprExpr_repr___closed__2_once, _init_l_Lean_Grind_Linarith_instReprExpr_repr___closed__2);
v___y_719_ = v___x_731_;
goto v___jp_718_;
}
else
{
lean_object* v___x_732_; 
v___x_732_ = lean_obj_once(&l_Lean_Grind_Linarith_instReprExpr_repr___closed__3, &l_Lean_Grind_Linarith_instReprExpr_repr___closed__3_once, _init_l_Lean_Grind_Linarith_instReprExpr_repr___closed__3);
v___y_719_ = v___x_732_;
goto v___jp_718_;
}
v___jp_700_:
{
lean_object* v___x_705_; lean_object* v___x_706_; lean_object* v___x_707_; lean_object* v___x_708_; lean_object* v___x_709_; lean_object* v___x_710_; size_t v___x_711_; lean_object* v___x_712_; lean_object* v___x_713_; lean_object* v___x_714_; uint8_t v___x_715_; lean_object* v___x_716_; lean_object* v___x_717_; 
lean_inc(v___y_701_);
v___x_705_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_705_, 0, v___y_701_);
lean_ctor_set(v___x_705_, 1, v___y_704_);
lean_inc_n(v___y_702_, 2);
v___x_706_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_706_, 0, v___x_705_);
lean_ctor_set(v___x_706_, 1, v___y_702_);
v___x_707_ = l_Nat_reprFast(v_v_697_);
v___x_708_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_708_, 0, v___x_707_);
v___x_709_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_709_, 0, v___x_706_);
lean_ctor_set(v___x_709_, 1, v___x_708_);
v___x_710_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_710_, 0, v___x_709_);
lean_ctor_set(v___x_710_, 1, v___y_702_);
v___x_711_ = ((size_t)1024ULL);
v___x_712_ = l_Lean_Grind_Linarith_instReprPoly_repr___usize(v_p_698_, v___x_711_);
v___x_713_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_713_, 0, v___x_710_);
lean_ctor_set(v___x_713_, 1, v___x_712_);
lean_inc(v___y_703_);
v___x_714_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_714_, 0, v___y_703_);
lean_ctor_set(v___x_714_, 1, v___x_713_);
v___x_715_ = 0;
v___x_716_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_716_, 0, v___x_714_);
lean_ctor_set_uint8(v___x_716_, sizeof(void*)*1, v___x_715_);
v___x_717_ = l_Repr_addAppParen(v___x_716_, v_prec_684_);
lean_dec(v_prec_684_);
return v___x_717_;
}
v___jp_718_:
{
lean_object* v___x_720_; lean_object* v___x_721_; lean_object* v___x_722_; uint8_t v___x_723_; 
v___x_720_ = lean_box(1);
v___x_721_ = ((lean_object*)(l_Lean_Grind_Linarith_instReprPoly_repr___usize___closed__4));
v___x_722_ = lean_obj_once(&l_Lean_Grind_Linarith_instReprExpr_repr___closed__22, &l_Lean_Grind_Linarith_instReprExpr_repr___closed__22_once, _init_l_Lean_Grind_Linarith_instReprExpr_repr___closed__22);
v___x_723_ = lean_int_dec_lt(v_k_696_, v___x_722_);
if (v___x_723_ == 0)
{
lean_object* v___x_724_; lean_object* v___x_725_; 
v___x_724_ = l_Int_repr(v_k_696_);
lean_dec(v_k_696_);
v___x_725_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_725_, 0, v___x_724_);
v___y_701_ = v___x_721_;
v___y_702_ = v___x_720_;
v___y_703_ = v___y_719_;
v___y_704_ = v___x_725_;
goto v___jp_700_;
}
else
{
lean_object* v___x_726_; lean_object* v___x_727_; lean_object* v___x_728_; 
v___x_726_ = l_Int_repr(v_k_696_);
lean_dec(v_k_696_);
v___x_727_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_727_, 0, v___x_726_);
v___x_728_ = l_Repr_addAppParen(v___x_727_, v___x_699_);
v___y_701_ = v___x_721_;
v___y_702_ = v___x_720_;
v___y_703_ = v___y_719_;
v___y_704_ = v___x_728_;
goto v___jp_700_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_instReprPoly_repr(lean_object* v_x_733_, lean_object* v_prec_734_){
_start:
{
uint8_t v___x_735_; 
v___x_735_ = lean_is_scalar(v_prec_734_);
if (v___x_735_ == 0)
{
if (lean_obj_tag(v_x_733_) == 0)
{
lean_object* v___y_737_; lean_object* v___x_743_; uint8_t v___x_744_; 
v___x_743_ = lean_unsigned_to_nat(1024u);
v___x_744_ = lean_nat_dec_le(v___x_743_, v_prec_734_);
if (v___x_744_ == 0)
{
lean_object* v___x_745_; 
v___x_745_ = lean_obj_once(&l_Lean_Grind_Linarith_instReprExpr_repr___closed__2, &l_Lean_Grind_Linarith_instReprExpr_repr___closed__2_once, _init_l_Lean_Grind_Linarith_instReprExpr_repr___closed__2);
v___y_737_ = v___x_745_;
goto v___jp_736_;
}
else
{
lean_object* v___x_746_; 
v___x_746_ = lean_obj_once(&l_Lean_Grind_Linarith_instReprExpr_repr___closed__3, &l_Lean_Grind_Linarith_instReprExpr_repr___closed__3_once, _init_l_Lean_Grind_Linarith_instReprExpr_repr___closed__3);
v___y_737_ = v___x_746_;
goto v___jp_736_;
}
v___jp_736_:
{
lean_object* v___x_738_; lean_object* v___x_739_; uint8_t v___x_740_; lean_object* v___x_741_; lean_object* v___x_742_; 
v___x_738_ = ((lean_object*)(l_Lean_Grind_Linarith_instReprPoly_repr___usize___closed__1));
lean_inc(v___y_737_);
v___x_739_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_739_, 0, v___y_737_);
lean_ctor_set(v___x_739_, 1, v___x_738_);
v___x_740_ = 0;
v___x_741_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_741_, 0, v___x_739_);
lean_ctor_set_uint8(v___x_741_, sizeof(void*)*1, v___x_740_);
v___x_742_ = l_Repr_addAppParen(v___x_741_, v_prec_734_);
return v___x_742_;
}
}
else
{
lean_object* v_k_747_; lean_object* v_v_748_; lean_object* v_p_749_; lean_object* v___x_750_; lean_object* v___y_752_; lean_object* v___y_753_; lean_object* v___y_754_; lean_object* v___y_755_; lean_object* v___y_769_; uint8_t v___x_779_; 
v_k_747_ = lean_ctor_get(v_x_733_, 0);
lean_inc(v_k_747_);
v_v_748_ = lean_ctor_get(v_x_733_, 1);
lean_inc(v_v_748_);
v_p_749_ = lean_ctor_get(v_x_733_, 2);
lean_inc(v_p_749_);
lean_dec_ref_known(v_x_733_, 3);
v___x_750_ = lean_unsigned_to_nat(1024u);
v___x_779_ = lean_nat_dec_le(v___x_750_, v_prec_734_);
if (v___x_779_ == 0)
{
lean_object* v___x_780_; 
v___x_780_ = lean_obj_once(&l_Lean_Grind_Linarith_instReprExpr_repr___closed__2, &l_Lean_Grind_Linarith_instReprExpr_repr___closed__2_once, _init_l_Lean_Grind_Linarith_instReprExpr_repr___closed__2);
v___y_769_ = v___x_780_;
goto v___jp_768_;
}
else
{
lean_object* v___x_781_; 
v___x_781_ = lean_obj_once(&l_Lean_Grind_Linarith_instReprExpr_repr___closed__3, &l_Lean_Grind_Linarith_instReprExpr_repr___closed__3_once, _init_l_Lean_Grind_Linarith_instReprExpr_repr___closed__3);
v___y_769_ = v___x_781_;
goto v___jp_768_;
}
v___jp_751_:
{
lean_object* v___x_756_; lean_object* v___x_757_; lean_object* v___x_758_; lean_object* v___x_759_; lean_object* v___x_760_; lean_object* v___x_761_; lean_object* v___x_762_; lean_object* v___x_763_; lean_object* v___x_764_; uint8_t v___x_765_; lean_object* v___x_766_; lean_object* v___x_767_; 
lean_inc(v___y_752_);
v___x_756_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_756_, 0, v___y_752_);
lean_ctor_set(v___x_756_, 1, v___y_755_);
lean_inc_n(v___y_753_, 2);
v___x_757_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_757_, 0, v___x_756_);
lean_ctor_set(v___x_757_, 1, v___y_753_);
v___x_758_ = l_Nat_reprFast(v_v_748_);
v___x_759_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_759_, 0, v___x_758_);
v___x_760_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_760_, 0, v___x_757_);
lean_ctor_set(v___x_760_, 1, v___x_759_);
v___x_761_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_761_, 0, v___x_760_);
lean_ctor_set(v___x_761_, 1, v___y_753_);
v___x_762_ = l_Lean_Grind_Linarith_instReprPoly_repr(v_p_749_, v___x_750_);
v___x_763_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_763_, 0, v___x_761_);
lean_ctor_set(v___x_763_, 1, v___x_762_);
lean_inc(v___y_754_);
v___x_764_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_764_, 0, v___y_754_);
lean_ctor_set(v___x_764_, 1, v___x_763_);
v___x_765_ = 0;
v___x_766_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_766_, 0, v___x_764_);
lean_ctor_set_uint8(v___x_766_, sizeof(void*)*1, v___x_765_);
v___x_767_ = l_Repr_addAppParen(v___x_766_, v_prec_734_);
return v___x_767_;
}
v___jp_768_:
{
lean_object* v___x_770_; lean_object* v___x_771_; lean_object* v___x_772_; uint8_t v___x_773_; 
v___x_770_ = lean_box(1);
v___x_771_ = ((lean_object*)(l_Lean_Grind_Linarith_instReprPoly_repr___usize___closed__4));
v___x_772_ = lean_obj_once(&l_Lean_Grind_Linarith_instReprExpr_repr___closed__22, &l_Lean_Grind_Linarith_instReprExpr_repr___closed__22_once, _init_l_Lean_Grind_Linarith_instReprExpr_repr___closed__22);
v___x_773_ = lean_int_dec_lt(v_k_747_, v___x_772_);
if (v___x_773_ == 0)
{
lean_object* v___x_774_; lean_object* v___x_775_; 
v___x_774_ = l_Int_repr(v_k_747_);
lean_dec(v_k_747_);
v___x_775_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_775_, 0, v___x_774_);
v___y_752_ = v___x_771_;
v___y_753_ = v___x_770_;
v___y_754_ = v___y_769_;
v___y_755_ = v___x_775_;
goto v___jp_751_;
}
else
{
lean_object* v___x_776_; lean_object* v___x_777_; lean_object* v___x_778_; 
v___x_776_ = l_Int_repr(v_k_747_);
lean_dec(v_k_747_);
v___x_777_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_777_, 0, v___x_776_);
v___x_778_ = l_Repr_addAppParen(v___x_777_, v___x_750_);
v___y_752_ = v___x_771_;
v___y_753_ = v___x_770_;
v___y_754_ = v___y_769_;
v___y_755_ = v___x_778_;
goto v___jp_751_;
}
}
}
}
else
{
size_t v___x_782_; lean_object* v___x_783_; 
v___x_782_ = lean_usize_of_nat(v_prec_734_);
v___x_783_ = l_Lean_Grind_Linarith_instReprPoly_repr___usize(v_x_733_, v___x_782_);
return v___x_783_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_instReprPoly_repr___usize___boxed(lean_object* v_x_784_, lean_object* v_prec_785_){
_start:
{
size_t v_prec_389__boxed_786_; lean_object* v_res_787_; 
v_prec_389__boxed_786_ = lean_unbox_usize(v_prec_785_);
lean_dec(v_prec_785_);
v_res_787_ = l_Lean_Grind_Linarith_instReprPoly_repr___usize(v_x_784_, v_prec_389__boxed_786_);
return v_res_787_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_instReprPoly_repr___boxed(lean_object* v_x_788_, lean_object* v_prec_789_){
_start:
{
lean_object* v_res_790_; 
v_res_790_ = l_Lean_Grind_Linarith_instReprPoly_repr(v_x_788_, v_prec_789_);
lean_dec(v_prec_789_);
return v_res_790_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_denote___redArg(lean_object* v_inst_793_, lean_object* v_ctx_794_, lean_object* v_p_795_){
_start:
{
lean_object* v___x_796_; lean_object* v_toAddCommMonoid_797_; 
v___x_796_ = l_Lean_Grind_IntModule_toNatModule___redArg(v_inst_793_);
v_toAddCommMonoid_797_ = lean_ctor_get(v___x_796_, 0);
lean_inc_ref(v_toAddCommMonoid_797_);
lean_dec_ref(v___x_796_);
if (lean_obj_tag(v_p_795_) == 0)
{
lean_object* v_toZero_798_; 
lean_dec_ref(v_inst_793_);
v_toZero_798_ = lean_ctor_get(v_toAddCommMonoid_797_, 0);
lean_inc(v_toZero_798_);
lean_dec_ref(v_toAddCommMonoid_797_);
return v_toZero_798_;
}
else
{
lean_object* v_toAdd_799_; lean_object* v_zsmul_800_; lean_object* v_k_801_; lean_object* v_v_802_; lean_object* v_p_803_; lean_object* v___x_804_; lean_object* v___x_805_; lean_object* v___x_806_; lean_object* v___x_807_; 
v_toAdd_799_ = lean_ctor_get(v_toAddCommMonoid_797_, 1);
lean_inc(v_toAdd_799_);
lean_dec_ref(v_toAddCommMonoid_797_);
v_zsmul_800_ = lean_ctor_get(v_inst_793_, 2);
v_k_801_ = lean_ctor_get(v_p_795_, 0);
lean_inc(v_k_801_);
v_v_802_ = lean_ctor_get(v_p_795_, 1);
lean_inc(v_v_802_);
v_p_803_ = lean_ctor_get(v_p_795_, 2);
lean_inc(v_p_803_);
lean_dec_ref_known(v_p_795_, 3);
v___x_804_ = l_Lean_RArray_getImpl___redArg(v_ctx_794_, v_v_802_);
lean_dec(v_v_802_);
lean_inc(v_zsmul_800_);
v___x_805_ = lean_apply_2(v_zsmul_800_, v_k_801_, v___x_804_);
v___x_806_ = l_Lean_Grind_Linarith_Poly_denote___redArg(v_inst_793_, v_ctx_794_, v_p_803_);
v___x_807_ = lean_apply_2(v_toAdd_799_, v___x_805_, v___x_806_);
return v___x_807_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_denote___redArg___boxed(lean_object* v_inst_808_, lean_object* v_ctx_809_, lean_object* v_p_810_){
_start:
{
lean_object* v_res_811_; 
v_res_811_ = l_Lean_Grind_Linarith_Poly_denote___redArg(v_inst_808_, v_ctx_809_, v_p_810_);
lean_dec_ref(v_ctx_809_);
return v_res_811_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_denote(lean_object* v_00_u03b1_812_, lean_object* v_inst_813_, lean_object* v_ctx_814_, lean_object* v_p_815_){
_start:
{
lean_object* v___x_816_; 
v___x_816_ = l_Lean_Grind_Linarith_Poly_denote___redArg(v_inst_813_, v_ctx_814_, v_p_815_);
return v___x_816_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_denote___boxed(lean_object* v_00_u03b1_817_, lean_object* v_inst_818_, lean_object* v_ctx_819_, lean_object* v_p_820_){
_start:
{
lean_object* v_res_821_; 
v_res_821_ = l_Lean_Grind_Linarith_Poly_denote(v_00_u03b1_817_, v_inst_818_, v_ctx_819_, v_p_820_);
lean_dec_ref(v_ctx_819_);
return v_res_821_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_denote_x27_go___redArg(lean_object* v_inst_822_, lean_object* v_ctx_823_, lean_object* v_r_824_, lean_object* v_p_825_){
_start:
{
lean_object* v___x_826_; lean_object* v_toAddCommMonoid_827_; 
v___x_826_ = l_Lean_Grind_IntModule_toNatModule___redArg(v_inst_822_);
v_toAddCommMonoid_827_ = lean_ctor_get(v___x_826_, 0);
lean_inc_ref(v_toAddCommMonoid_827_);
lean_dec_ref(v___x_826_);
if (lean_obj_tag(v_p_825_) == 0)
{
lean_dec_ref(v_toAddCommMonoid_827_);
lean_dec_ref(v_inst_822_);
return v_r_824_;
}
else
{
lean_object* v_toAdd_828_; lean_object* v_zsmul_829_; lean_object* v_k_830_; lean_object* v_v_831_; lean_object* v_p_832_; lean_object* v___x_833_; uint8_t v___x_834_; 
v_toAdd_828_ = lean_ctor_get(v_toAddCommMonoid_827_, 1);
lean_inc(v_toAdd_828_);
lean_dec_ref(v_toAddCommMonoid_827_);
v_zsmul_829_ = lean_ctor_get(v_inst_822_, 2);
v_k_830_ = lean_ctor_get(v_p_825_, 0);
lean_inc(v_k_830_);
v_v_831_ = lean_ctor_get(v_p_825_, 1);
lean_inc(v_v_831_);
v_p_832_ = lean_ctor_get(v_p_825_, 2);
lean_inc(v_p_832_);
lean_dec_ref_known(v_p_825_, 3);
v___x_833_ = lean_obj_once(&l_Lean_Grind_Linarith_instReprExpr_repr___closed__3, &l_Lean_Grind_Linarith_instReprExpr_repr___closed__3_once, _init_l_Lean_Grind_Linarith_instReprExpr_repr___closed__3);
v___x_834_ = lean_int_dec_eq(v_k_830_, v___x_833_);
if (v___x_834_ == 0)
{
lean_object* v___x_835_; lean_object* v___x_836_; lean_object* v___x_837_; 
v___x_835_ = l_Lean_RArray_getImpl___redArg(v_ctx_823_, v_v_831_);
lean_dec(v_v_831_);
lean_inc(v_zsmul_829_);
v___x_836_ = lean_apply_2(v_zsmul_829_, v_k_830_, v___x_835_);
v___x_837_ = lean_apply_2(v_toAdd_828_, v_r_824_, v___x_836_);
v_r_824_ = v___x_837_;
v_p_825_ = v_p_832_;
goto _start;
}
else
{
lean_object* v___x_839_; lean_object* v___x_840_; 
lean_dec(v_k_830_);
v___x_839_ = l_Lean_RArray_getImpl___redArg(v_ctx_823_, v_v_831_);
lean_dec(v_v_831_);
v___x_840_ = lean_apply_2(v_toAdd_828_, v_r_824_, v___x_839_);
v_r_824_ = v___x_840_;
v_p_825_ = v_p_832_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_denote_x27_go___redArg___boxed(lean_object* v_inst_842_, lean_object* v_ctx_843_, lean_object* v_r_844_, lean_object* v_p_845_){
_start:
{
lean_object* v_res_846_; 
v_res_846_ = l_Lean_Grind_Linarith_Poly_denote_x27_go___redArg(v_inst_842_, v_ctx_843_, v_r_844_, v_p_845_);
lean_dec_ref(v_ctx_843_);
return v_res_846_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_denote_x27_go(lean_object* v_00_u03b1_847_, lean_object* v_inst_848_, lean_object* v_ctx_849_, lean_object* v_r_850_, lean_object* v_p_851_){
_start:
{
lean_object* v___x_852_; 
v___x_852_ = l_Lean_Grind_Linarith_Poly_denote_x27_go___redArg(v_inst_848_, v_ctx_849_, v_r_850_, v_p_851_);
return v___x_852_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_denote_x27_go___boxed(lean_object* v_00_u03b1_853_, lean_object* v_inst_854_, lean_object* v_ctx_855_, lean_object* v_r_856_, lean_object* v_p_857_){
_start:
{
lean_object* v_res_858_; 
v_res_858_ = l_Lean_Grind_Linarith_Poly_denote_x27_go(v_00_u03b1_853_, v_inst_854_, v_ctx_855_, v_r_856_, v_p_857_);
lean_dec_ref(v_ctx_855_);
return v_res_858_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_denote_x27___redArg(lean_object* v_inst_859_, lean_object* v_ctx_860_, lean_object* v_p_861_){
_start:
{
lean_object* v___x_862_; lean_object* v_toAddCommMonoid_863_; 
v___x_862_ = l_Lean_Grind_IntModule_toNatModule___redArg(v_inst_859_);
v_toAddCommMonoid_863_ = lean_ctor_get(v___x_862_, 0);
lean_inc_ref(v_toAddCommMonoid_863_);
lean_dec_ref(v___x_862_);
if (lean_obj_tag(v_p_861_) == 0)
{
lean_object* v_toZero_864_; 
lean_dec_ref(v_inst_859_);
v_toZero_864_ = lean_ctor_get(v_toAddCommMonoid_863_, 0);
lean_inc(v_toZero_864_);
lean_dec_ref(v_toAddCommMonoid_863_);
return v_toZero_864_;
}
else
{
lean_object* v_zsmul_865_; lean_object* v_k_866_; lean_object* v_v_867_; lean_object* v_p_868_; lean_object* v___x_869_; uint8_t v___x_870_; 
lean_dec_ref(v_toAddCommMonoid_863_);
v_zsmul_865_ = lean_ctor_get(v_inst_859_, 2);
v_k_866_ = lean_ctor_get(v_p_861_, 0);
lean_inc(v_k_866_);
v_v_867_ = lean_ctor_get(v_p_861_, 1);
lean_inc(v_v_867_);
v_p_868_ = lean_ctor_get(v_p_861_, 2);
lean_inc(v_p_868_);
lean_dec_ref_known(v_p_861_, 3);
v___x_869_ = lean_obj_once(&l_Lean_Grind_Linarith_instReprExpr_repr___closed__3, &l_Lean_Grind_Linarith_instReprExpr_repr___closed__3_once, _init_l_Lean_Grind_Linarith_instReprExpr_repr___closed__3);
v___x_870_ = lean_int_dec_eq(v_k_866_, v___x_869_);
if (v___x_870_ == 0)
{
lean_object* v___x_871_; lean_object* v___x_872_; lean_object* v___x_873_; 
v___x_871_ = l_Lean_RArray_getImpl___redArg(v_ctx_860_, v_v_867_);
lean_dec(v_v_867_);
lean_inc(v_zsmul_865_);
v___x_872_ = lean_apply_2(v_zsmul_865_, v_k_866_, v___x_871_);
v___x_873_ = l_Lean_Grind_Linarith_Poly_denote_x27_go___redArg(v_inst_859_, v_ctx_860_, v___x_872_, v_p_868_);
return v___x_873_;
}
else
{
lean_object* v___x_874_; lean_object* v___x_875_; 
lean_dec(v_k_866_);
v___x_874_ = l_Lean_RArray_getImpl___redArg(v_ctx_860_, v_v_867_);
lean_dec(v_v_867_);
v___x_875_ = l_Lean_Grind_Linarith_Poly_denote_x27_go___redArg(v_inst_859_, v_ctx_860_, v___x_874_, v_p_868_);
return v___x_875_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_denote_x27___redArg___boxed(lean_object* v_inst_876_, lean_object* v_ctx_877_, lean_object* v_p_878_){
_start:
{
lean_object* v_res_879_; 
v_res_879_ = l_Lean_Grind_Linarith_Poly_denote_x27___redArg(v_inst_876_, v_ctx_877_, v_p_878_);
lean_dec_ref(v_ctx_877_);
return v_res_879_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_denote_x27(lean_object* v_00_u03b1_880_, lean_object* v_inst_881_, lean_object* v_ctx_882_, lean_object* v_p_883_){
_start:
{
lean_object* v___x_884_; lean_object* v_toAddCommMonoid_885_; 
v___x_884_ = l_Lean_Grind_IntModule_toNatModule___redArg(v_inst_881_);
v_toAddCommMonoid_885_ = lean_ctor_get(v___x_884_, 0);
lean_inc_ref(v_toAddCommMonoid_885_);
lean_dec_ref(v___x_884_);
if (lean_obj_tag(v_p_883_) == 0)
{
lean_object* v_toZero_886_; 
lean_dec_ref(v_inst_881_);
v_toZero_886_ = lean_ctor_get(v_toAddCommMonoid_885_, 0);
lean_inc(v_toZero_886_);
lean_dec_ref(v_toAddCommMonoid_885_);
return v_toZero_886_;
}
else
{
lean_object* v_zsmul_887_; lean_object* v_k_888_; lean_object* v_v_889_; lean_object* v_p_890_; lean_object* v___x_891_; uint8_t v___x_892_; 
lean_dec_ref(v_toAddCommMonoid_885_);
v_zsmul_887_ = lean_ctor_get(v_inst_881_, 2);
v_k_888_ = lean_ctor_get(v_p_883_, 0);
lean_inc(v_k_888_);
v_v_889_ = lean_ctor_get(v_p_883_, 1);
lean_inc(v_v_889_);
v_p_890_ = lean_ctor_get(v_p_883_, 2);
lean_inc(v_p_890_);
lean_dec_ref_known(v_p_883_, 3);
v___x_891_ = lean_obj_once(&l_Lean_Grind_Linarith_instReprExpr_repr___closed__3, &l_Lean_Grind_Linarith_instReprExpr_repr___closed__3_once, _init_l_Lean_Grind_Linarith_instReprExpr_repr___closed__3);
v___x_892_ = lean_int_dec_eq(v_k_888_, v___x_891_);
if (v___x_892_ == 0)
{
lean_object* v___x_893_; lean_object* v___x_894_; lean_object* v___x_895_; 
v___x_893_ = l_Lean_RArray_getImpl___redArg(v_ctx_882_, v_v_889_);
lean_dec(v_v_889_);
lean_inc(v_zsmul_887_);
v___x_894_ = lean_apply_2(v_zsmul_887_, v_k_888_, v___x_893_);
v___x_895_ = l_Lean_Grind_Linarith_Poly_denote_x27_go___redArg(v_inst_881_, v_ctx_882_, v___x_894_, v_p_890_);
return v___x_895_;
}
else
{
lean_object* v___x_896_; lean_object* v___x_897_; 
lean_dec(v_k_888_);
v___x_896_ = l_Lean_RArray_getImpl___redArg(v_ctx_882_, v_v_889_);
lean_dec(v_v_889_);
v___x_897_ = l_Lean_Grind_Linarith_Poly_denote_x27_go___redArg(v_inst_881_, v_ctx_882_, v___x_896_, v_p_890_);
return v___x_897_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_denote_x27___boxed(lean_object* v_00_u03b1_898_, lean_object* v_inst_899_, lean_object* v_ctx_900_, lean_object* v_p_901_){
_start:
{
lean_object* v_res_902_; 
v_res_902_ = l_Lean_Grind_Linarith_Poly_denote_x27(v_00_u03b1_898_, v_inst_899_, v_ctx_900_, v_p_901_);
lean_dec_ref(v_ctx_900_);
return v_res_902_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_Ordered_Linarith_0__Lean_Grind_Linarith_Poly_denote_x27_go_match__1_splitter___redArg(lean_object* v_p_903_, lean_object* v_h__1_904_, lean_object* v_h__2_905_, lean_object* v_h__3_906_){
_start:
{
if (lean_obj_tag(v_p_903_) == 0)
{
lean_object* v___x_907_; lean_object* v___x_908_; 
lean_dec(v_h__3_906_);
lean_dec(v_h__2_905_);
v___x_907_ = lean_box(0);
v___x_908_ = lean_apply_1(v_h__1_904_, v___x_907_);
return v___x_908_;
}
else
{
lean_object* v_k_909_; lean_object* v_v_910_; lean_object* v_p_911_; lean_object* v___x_912_; uint8_t v___x_913_; 
lean_dec(v_h__1_904_);
v_k_909_ = lean_ctor_get(v_p_903_, 0);
lean_inc(v_k_909_);
v_v_910_ = lean_ctor_get(v_p_903_, 1);
lean_inc(v_v_910_);
v_p_911_ = lean_ctor_get(v_p_903_, 2);
lean_inc(v_p_911_);
lean_dec_ref_known(v_p_903_, 3);
v___x_912_ = lean_obj_once(&l_Lean_Grind_Linarith_instReprExpr_repr___closed__3, &l_Lean_Grind_Linarith_instReprExpr_repr___closed__3_once, _init_l_Lean_Grind_Linarith_instReprExpr_repr___closed__3);
v___x_913_ = lean_int_dec_eq(v_k_909_, v___x_912_);
if (v___x_913_ == 0)
{
lean_object* v___x_914_; 
lean_dec(v_h__2_905_);
v___x_914_ = lean_apply_4(v_h__3_906_, v_k_909_, v_v_910_, v_p_911_, lean_box(0));
return v___x_914_;
}
else
{
lean_object* v___x_915_; 
lean_dec(v_k_909_);
lean_dec(v_h__3_906_);
v___x_915_ = lean_apply_2(v_h__2_905_, v_v_910_, v_p_911_);
return v___x_915_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_Ordered_Linarith_0__Lean_Grind_Linarith_Poly_denote_x27_go_match__1_splitter(lean_object* v_motive_916_, lean_object* v_p_917_, lean_object* v_h__1_918_, lean_object* v_h__2_919_, lean_object* v_h__3_920_){
_start:
{
if (lean_obj_tag(v_p_917_) == 0)
{
lean_object* v___x_921_; lean_object* v___x_922_; 
lean_dec(v_h__3_920_);
lean_dec(v_h__2_919_);
v___x_921_ = lean_box(0);
v___x_922_ = lean_apply_1(v_h__1_918_, v___x_921_);
return v___x_922_;
}
else
{
lean_object* v_k_923_; lean_object* v_v_924_; lean_object* v_p_925_; lean_object* v___x_926_; uint8_t v___x_927_; 
lean_dec(v_h__1_918_);
v_k_923_ = lean_ctor_get(v_p_917_, 0);
lean_inc(v_k_923_);
v_v_924_ = lean_ctor_get(v_p_917_, 1);
lean_inc(v_v_924_);
v_p_925_ = lean_ctor_get(v_p_917_, 2);
lean_inc(v_p_925_);
lean_dec_ref_known(v_p_917_, 3);
v___x_926_ = lean_obj_once(&l_Lean_Grind_Linarith_instReprExpr_repr___closed__3, &l_Lean_Grind_Linarith_instReprExpr_repr___closed__3_once, _init_l_Lean_Grind_Linarith_instReprExpr_repr___closed__3);
v___x_927_ = lean_int_dec_eq(v_k_923_, v___x_926_);
if (v___x_927_ == 0)
{
lean_object* v___x_928_; 
lean_dec(v_h__2_919_);
v___x_928_ = lean_apply_4(v_h__3_920_, v_k_923_, v_v_924_, v_p_925_, lean_box(0));
return v___x_928_;
}
else
{
lean_object* v___x_929_; 
lean_dec(v_k_923_);
lean_dec(v_h__3_920_);
v___x_929_ = lean_apply_2(v_h__2_919_, v_v_924_, v_p_925_);
return v___x_929_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_coeff(lean_object* v_p_930_, lean_object* v_x_931_){
_start:
{
if (lean_obj_tag(v_p_930_) == 0)
{
lean_object* v___x_932_; 
v___x_932_ = lean_obj_once(&l_Lean_Grind_Linarith_instReprExpr_repr___closed__22, &l_Lean_Grind_Linarith_instReprExpr_repr___closed__22_once, _init_l_Lean_Grind_Linarith_instReprExpr_repr___closed__22);
return v___x_932_;
}
else
{
lean_object* v_k_933_; lean_object* v_v_934_; lean_object* v_p_935_; uint8_t v___x_936_; 
v_k_933_ = lean_ctor_get(v_p_930_, 0);
v_v_934_ = lean_ctor_get(v_p_930_, 1);
v_p_935_ = lean_ctor_get(v_p_930_, 2);
v___x_936_ = lean_nat_dec_eq(v_x_931_, v_v_934_);
if (v___x_936_ == 0)
{
v_p_930_ = v_p_935_;
goto _start;
}
else
{
lean_inc(v_k_933_);
return v_k_933_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_coeff___boxed(lean_object* v_p_938_, lean_object* v_x_939_){
_start:
{
lean_object* v_res_940_; 
v_res_940_ = l_Lean_Grind_Linarith_Poly_coeff(v_p_938_, v_x_939_);
lean_dec(v_x_939_);
lean_dec(v_p_938_);
return v_res_940_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_insert(lean_object* v_k_941_, lean_object* v_v_942_, lean_object* v_p_943_){
_start:
{
if (lean_obj_tag(v_p_943_) == 0)
{
lean_object* v___x_944_; 
v___x_944_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_944_, 0, v_k_941_);
lean_ctor_set(v___x_944_, 1, v_v_942_);
lean_ctor_set(v___x_944_, 2, v_p_943_);
return v___x_944_;
}
else
{
lean_object* v_k_945_; lean_object* v_v_946_; lean_object* v_p_947_; uint8_t v___x_948_; 
v_k_945_ = lean_ctor_get(v_p_943_, 0);
v_v_946_ = lean_ctor_get(v_p_943_, 1);
v_p_947_ = lean_ctor_get(v_p_943_, 2);
v___x_948_ = l_Nat_blt(v_v_946_, v_v_942_);
if (v___x_948_ == 0)
{
lean_object* v___x_950_; uint8_t v_isShared_951_; uint8_t v_isSharedCheck_963_; 
lean_inc(v_p_947_);
lean_inc(v_v_946_);
lean_inc(v_k_945_);
v_isSharedCheck_963_ = !lean_is_exclusive(v_p_943_);
if (v_isSharedCheck_963_ == 0)
{
lean_object* v_unused_964_; lean_object* v_unused_965_; lean_object* v_unused_966_; 
v_unused_964_ = lean_ctor_get(v_p_943_, 2);
lean_dec(v_unused_964_);
v_unused_965_ = lean_ctor_get(v_p_943_, 1);
lean_dec(v_unused_965_);
v_unused_966_ = lean_ctor_get(v_p_943_, 0);
lean_dec(v_unused_966_);
v___x_950_ = v_p_943_;
v_isShared_951_ = v_isSharedCheck_963_;
goto v_resetjp_949_;
}
else
{
lean_dec(v_p_943_);
v___x_950_ = lean_box(0);
v_isShared_951_ = v_isSharedCheck_963_;
goto v_resetjp_949_;
}
v_resetjp_949_:
{
uint8_t v___x_952_; 
v___x_952_ = lean_nat_dec_eq(v_v_942_, v_v_946_);
if (v___x_952_ == 0)
{
lean_object* v___x_953_; lean_object* v___x_955_; 
v___x_953_ = l_Lean_Grind_Linarith_Poly_insert(v_k_941_, v_v_942_, v_p_947_);
if (v_isShared_951_ == 0)
{
lean_ctor_set(v___x_950_, 2, v___x_953_);
v___x_955_ = v___x_950_;
goto v_reusejp_954_;
}
else
{
lean_object* v_reuseFailAlloc_956_; 
v_reuseFailAlloc_956_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_956_, 0, v_k_945_);
lean_ctor_set(v_reuseFailAlloc_956_, 1, v_v_946_);
lean_ctor_set(v_reuseFailAlloc_956_, 2, v___x_953_);
v___x_955_ = v_reuseFailAlloc_956_;
goto v_reusejp_954_;
}
v_reusejp_954_:
{
return v___x_955_;
}
}
else
{
lean_object* v___x_957_; lean_object* v___x_958_; uint8_t v___x_959_; 
lean_dec(v_v_942_);
v___x_957_ = lean_int_add(v_k_941_, v_k_945_);
lean_dec(v_k_945_);
lean_dec(v_k_941_);
v___x_958_ = lean_obj_once(&l_Lean_Grind_Linarith_instReprExpr_repr___closed__22, &l_Lean_Grind_Linarith_instReprExpr_repr___closed__22_once, _init_l_Lean_Grind_Linarith_instReprExpr_repr___closed__22);
v___x_959_ = lean_int_dec_eq(v___x_957_, v___x_958_);
if (v___x_959_ == 0)
{
lean_object* v___x_961_; 
if (v_isShared_951_ == 0)
{
lean_ctor_set(v___x_950_, 0, v___x_957_);
v___x_961_ = v___x_950_;
goto v_reusejp_960_;
}
else
{
lean_object* v_reuseFailAlloc_962_; 
v_reuseFailAlloc_962_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_962_, 0, v___x_957_);
lean_ctor_set(v_reuseFailAlloc_962_, 1, v_v_946_);
lean_ctor_set(v_reuseFailAlloc_962_, 2, v_p_947_);
v___x_961_ = v_reuseFailAlloc_962_;
goto v_reusejp_960_;
}
v_reusejp_960_:
{
return v___x_961_;
}
}
else
{
lean_dec(v___x_957_);
lean_del_object(v___x_950_);
lean_dec(v_v_946_);
return v_p_947_;
}
}
}
}
else
{
lean_object* v___x_967_; 
v___x_967_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_967_, 0, v_k_941_);
lean_ctor_set(v___x_967_, 1, v_v_942_);
lean_ctor_set(v___x_967_, 2, v_p_943_);
return v___x_967_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_norm(lean_object* v_p_968_){
_start:
{
if (lean_obj_tag(v_p_968_) == 0)
{
return v_p_968_;
}
else
{
lean_object* v_k_969_; lean_object* v_v_970_; lean_object* v_p_971_; lean_object* v___x_972_; lean_object* v___x_973_; 
v_k_969_ = lean_ctor_get(v_p_968_, 0);
lean_inc(v_k_969_);
v_v_970_ = lean_ctor_get(v_p_968_, 1);
lean_inc(v_v_970_);
v_p_971_ = lean_ctor_get(v_p_968_, 2);
lean_inc(v_p_971_);
lean_dec_ref_known(v_p_968_, 3);
v___x_972_ = l_Lean_Grind_Linarith_Poly_norm(v_p_971_);
v___x_973_ = l_Lean_Grind_Linarith_Poly_insert(v_k_969_, v_v_970_, v___x_972_);
return v___x_973_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_append(lean_object* v_p_u2081_974_, lean_object* v_p_u2082_975_){
_start:
{
if (lean_obj_tag(v_p_u2081_974_) == 0)
{
lean_inc(v_p_u2082_975_);
return v_p_u2082_975_;
}
else
{
lean_object* v_k_976_; lean_object* v_v_977_; lean_object* v_p_978_; lean_object* v___x_980_; uint8_t v_isShared_981_; uint8_t v_isSharedCheck_986_; 
v_k_976_ = lean_ctor_get(v_p_u2081_974_, 0);
v_v_977_ = lean_ctor_get(v_p_u2081_974_, 1);
v_p_978_ = lean_ctor_get(v_p_u2081_974_, 2);
v_isSharedCheck_986_ = !lean_is_exclusive(v_p_u2081_974_);
if (v_isSharedCheck_986_ == 0)
{
v___x_980_ = v_p_u2081_974_;
v_isShared_981_ = v_isSharedCheck_986_;
goto v_resetjp_979_;
}
else
{
lean_inc(v_p_978_);
lean_inc(v_v_977_);
lean_inc(v_k_976_);
lean_dec(v_p_u2081_974_);
v___x_980_ = lean_box(0);
v_isShared_981_ = v_isSharedCheck_986_;
goto v_resetjp_979_;
}
v_resetjp_979_:
{
lean_object* v___x_982_; lean_object* v___x_984_; 
v___x_982_ = l_Lean_Grind_Linarith_Poly_append(v_p_978_, v_p_u2082_975_);
if (v_isShared_981_ == 0)
{
lean_ctor_set(v___x_980_, 2, v___x_982_);
v___x_984_ = v___x_980_;
goto v_reusejp_983_;
}
else
{
lean_object* v_reuseFailAlloc_985_; 
v_reuseFailAlloc_985_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_985_, 0, v_k_976_);
lean_ctor_set(v_reuseFailAlloc_985_, 1, v_v_977_);
lean_ctor_set(v_reuseFailAlloc_985_, 2, v___x_982_);
v___x_984_ = v_reuseFailAlloc_985_;
goto v_reusejp_983_;
}
v_reusejp_983_:
{
return v___x_984_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_append___boxed(lean_object* v_p_u2081_987_, lean_object* v_p_u2082_988_){
_start:
{
lean_object* v_res_989_; 
v_res_989_ = l_Lean_Grind_Linarith_Poly_append(v_p_u2081_987_, v_p_u2082_988_);
lean_dec(v_p_u2082_988_);
return v_res_989_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_combine(lean_object* v_p_u2081_990_, lean_object* v_p_u2082_991_){
_start:
{
if (lean_obj_tag(v_p_u2081_990_) == 0)
{
return v_p_u2082_991_;
}
else
{
if (lean_obj_tag(v_p_u2082_991_) == 0)
{
return v_p_u2081_990_;
}
else
{
lean_object* v_k_992_; lean_object* v_v_993_; lean_object* v_p_994_; lean_object* v_k_995_; lean_object* v_v_996_; lean_object* v_p_997_; uint8_t v___x_998_; 
v_k_992_ = lean_ctor_get(v_p_u2081_990_, 0);
v_v_993_ = lean_ctor_get(v_p_u2081_990_, 1);
v_p_994_ = lean_ctor_get(v_p_u2081_990_, 2);
v_k_995_ = lean_ctor_get(v_p_u2082_991_, 0);
v_v_996_ = lean_ctor_get(v_p_u2082_991_, 1);
v_p_997_ = lean_ctor_get(v_p_u2082_991_, 2);
v___x_998_ = lean_nat_dec_eq(v_v_993_, v_v_996_);
if (v___x_998_ == 0)
{
uint8_t v___x_999_; 
v___x_999_ = l_Nat_blt(v_v_996_, v_v_993_);
if (v___x_999_ == 0)
{
lean_object* v___x_1001_; uint8_t v_isShared_1002_; uint8_t v_isSharedCheck_1007_; 
lean_inc(v_p_997_);
lean_inc(v_v_996_);
lean_inc(v_k_995_);
v_isSharedCheck_1007_ = !lean_is_exclusive(v_p_u2082_991_);
if (v_isSharedCheck_1007_ == 0)
{
lean_object* v_unused_1008_; lean_object* v_unused_1009_; lean_object* v_unused_1010_; 
v_unused_1008_ = lean_ctor_get(v_p_u2082_991_, 2);
lean_dec(v_unused_1008_);
v_unused_1009_ = lean_ctor_get(v_p_u2082_991_, 1);
lean_dec(v_unused_1009_);
v_unused_1010_ = lean_ctor_get(v_p_u2082_991_, 0);
lean_dec(v_unused_1010_);
v___x_1001_ = v_p_u2082_991_;
v_isShared_1002_ = v_isSharedCheck_1007_;
goto v_resetjp_1000_;
}
else
{
lean_dec(v_p_u2082_991_);
v___x_1001_ = lean_box(0);
v_isShared_1002_ = v_isSharedCheck_1007_;
goto v_resetjp_1000_;
}
v_resetjp_1000_:
{
lean_object* v___x_1003_; lean_object* v___x_1005_; 
v___x_1003_ = l_Lean_Grind_Linarith_Poly_combine(v_p_u2081_990_, v_p_997_);
if (v_isShared_1002_ == 0)
{
lean_ctor_set(v___x_1001_, 2, v___x_1003_);
v___x_1005_ = v___x_1001_;
goto v_reusejp_1004_;
}
else
{
lean_object* v_reuseFailAlloc_1006_; 
v_reuseFailAlloc_1006_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1006_, 0, v_k_995_);
lean_ctor_set(v_reuseFailAlloc_1006_, 1, v_v_996_);
lean_ctor_set(v_reuseFailAlloc_1006_, 2, v___x_1003_);
v___x_1005_ = v_reuseFailAlloc_1006_;
goto v_reusejp_1004_;
}
v_reusejp_1004_:
{
return v___x_1005_;
}
}
}
else
{
lean_object* v___x_1012_; uint8_t v_isShared_1013_; uint8_t v_isSharedCheck_1018_; 
lean_inc(v_p_994_);
lean_inc(v_v_993_);
lean_inc(v_k_992_);
v_isSharedCheck_1018_ = !lean_is_exclusive(v_p_u2081_990_);
if (v_isSharedCheck_1018_ == 0)
{
lean_object* v_unused_1019_; lean_object* v_unused_1020_; lean_object* v_unused_1021_; 
v_unused_1019_ = lean_ctor_get(v_p_u2081_990_, 2);
lean_dec(v_unused_1019_);
v_unused_1020_ = lean_ctor_get(v_p_u2081_990_, 1);
lean_dec(v_unused_1020_);
v_unused_1021_ = lean_ctor_get(v_p_u2081_990_, 0);
lean_dec(v_unused_1021_);
v___x_1012_ = v_p_u2081_990_;
v_isShared_1013_ = v_isSharedCheck_1018_;
goto v_resetjp_1011_;
}
else
{
lean_dec(v_p_u2081_990_);
v___x_1012_ = lean_box(0);
v_isShared_1013_ = v_isSharedCheck_1018_;
goto v_resetjp_1011_;
}
v_resetjp_1011_:
{
lean_object* v___x_1014_; lean_object* v___x_1016_; 
v___x_1014_ = l_Lean_Grind_Linarith_Poly_combine(v_p_994_, v_p_u2082_991_);
if (v_isShared_1013_ == 0)
{
lean_ctor_set(v___x_1012_, 2, v___x_1014_);
v___x_1016_ = v___x_1012_;
goto v_reusejp_1015_;
}
else
{
lean_object* v_reuseFailAlloc_1017_; 
v_reuseFailAlloc_1017_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1017_, 0, v_k_992_);
lean_ctor_set(v_reuseFailAlloc_1017_, 1, v_v_993_);
lean_ctor_set(v_reuseFailAlloc_1017_, 2, v___x_1014_);
v___x_1016_ = v_reuseFailAlloc_1017_;
goto v_reusejp_1015_;
}
v_reusejp_1015_:
{
return v___x_1016_;
}
}
}
}
else
{
lean_object* v___x_1023_; uint8_t v_isShared_1024_; uint8_t v_isSharedCheck_1033_; 
lean_inc(v_p_997_);
lean_inc(v_k_995_);
lean_inc(v_p_994_);
lean_inc(v_v_993_);
lean_inc(v_k_992_);
lean_dec_ref_known(v_p_u2081_990_, 3);
v_isSharedCheck_1033_ = !lean_is_exclusive(v_p_u2082_991_);
if (v_isSharedCheck_1033_ == 0)
{
lean_object* v_unused_1034_; lean_object* v_unused_1035_; lean_object* v_unused_1036_; 
v_unused_1034_ = lean_ctor_get(v_p_u2082_991_, 2);
lean_dec(v_unused_1034_);
v_unused_1035_ = lean_ctor_get(v_p_u2082_991_, 1);
lean_dec(v_unused_1035_);
v_unused_1036_ = lean_ctor_get(v_p_u2082_991_, 0);
lean_dec(v_unused_1036_);
v___x_1023_ = v_p_u2082_991_;
v_isShared_1024_ = v_isSharedCheck_1033_;
goto v_resetjp_1022_;
}
else
{
lean_dec(v_p_u2082_991_);
v___x_1023_ = lean_box(0);
v_isShared_1024_ = v_isSharedCheck_1033_;
goto v_resetjp_1022_;
}
v_resetjp_1022_:
{
lean_object* v_a_1025_; lean_object* v___x_1026_; uint8_t v___x_1027_; 
v_a_1025_ = lean_int_add(v_k_992_, v_k_995_);
lean_dec(v_k_995_);
lean_dec(v_k_992_);
v___x_1026_ = lean_obj_once(&l_Lean_Grind_Linarith_instReprExpr_repr___closed__22, &l_Lean_Grind_Linarith_instReprExpr_repr___closed__22_once, _init_l_Lean_Grind_Linarith_instReprExpr_repr___closed__22);
v___x_1027_ = lean_int_dec_eq(v_a_1025_, v___x_1026_);
if (v___x_1027_ == 0)
{
lean_object* v___x_1028_; lean_object* v___x_1030_; 
v___x_1028_ = l_Lean_Grind_Linarith_Poly_combine(v_p_994_, v_p_997_);
if (v_isShared_1024_ == 0)
{
lean_ctor_set(v___x_1023_, 2, v___x_1028_);
lean_ctor_set(v___x_1023_, 1, v_v_993_);
lean_ctor_set(v___x_1023_, 0, v_a_1025_);
v___x_1030_ = v___x_1023_;
goto v_reusejp_1029_;
}
else
{
lean_object* v_reuseFailAlloc_1031_; 
v_reuseFailAlloc_1031_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1031_, 0, v_a_1025_);
lean_ctor_set(v_reuseFailAlloc_1031_, 1, v_v_993_);
lean_ctor_set(v_reuseFailAlloc_1031_, 2, v___x_1028_);
v___x_1030_ = v_reuseFailAlloc_1031_;
goto v_reusejp_1029_;
}
v_reusejp_1029_:
{
return v___x_1030_;
}
}
else
{
lean_dec(v_a_1025_);
lean_del_object(v___x_1023_);
lean_dec(v_v_993_);
v_p_u2081_990_ = v_p_994_;
v_p_u2082_991_ = v_p_997_;
goto _start;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_Ordered_Linarith_0__Lean_Grind_Linarith_Poly_combine_match__1_splitter___redArg(lean_object* v_p_u2081_1037_, lean_object* v_p_u2082_1038_, lean_object* v_h__1_1039_, lean_object* v_h__2_1040_, lean_object* v_h__3_1041_){
_start:
{
if (lean_obj_tag(v_p_u2081_1037_) == 0)
{
lean_object* v___x_1042_; 
lean_dec(v_h__3_1041_);
lean_dec(v_h__2_1040_);
v___x_1042_ = lean_apply_1(v_h__1_1039_, v_p_u2082_1038_);
return v___x_1042_;
}
else
{
lean_dec(v_h__1_1039_);
if (lean_obj_tag(v_p_u2082_1038_) == 0)
{
lean_object* v___x_1043_; 
lean_dec(v_h__3_1041_);
v___x_1043_ = lean_apply_2(v_h__2_1040_, v_p_u2081_1037_, lean_box(0));
return v___x_1043_;
}
else
{
lean_object* v_k_1044_; lean_object* v_v_1045_; lean_object* v_p_1046_; lean_object* v_k_1047_; lean_object* v_v_1048_; lean_object* v_p_1049_; lean_object* v___x_1050_; 
lean_dec(v_h__2_1040_);
v_k_1044_ = lean_ctor_get(v_p_u2081_1037_, 0);
lean_inc(v_k_1044_);
v_v_1045_ = lean_ctor_get(v_p_u2081_1037_, 1);
lean_inc(v_v_1045_);
v_p_1046_ = lean_ctor_get(v_p_u2081_1037_, 2);
lean_inc(v_p_1046_);
lean_dec_ref_known(v_p_u2081_1037_, 3);
v_k_1047_ = lean_ctor_get(v_p_u2082_1038_, 0);
lean_inc(v_k_1047_);
v_v_1048_ = lean_ctor_get(v_p_u2082_1038_, 1);
lean_inc(v_v_1048_);
v_p_1049_ = lean_ctor_get(v_p_u2082_1038_, 2);
lean_inc(v_p_1049_);
lean_dec_ref_known(v_p_u2082_1038_, 3);
v___x_1050_ = lean_apply_6(v_h__3_1041_, v_k_1044_, v_v_1045_, v_p_1046_, v_k_1047_, v_v_1048_, v_p_1049_);
return v___x_1050_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_Ordered_Linarith_0__Lean_Grind_Linarith_Poly_combine_match__1_splitter(lean_object* v_motive_1051_, lean_object* v_p_u2081_1052_, lean_object* v_p_u2082_1053_, lean_object* v_h__1_1054_, lean_object* v_h__2_1055_, lean_object* v_h__3_1056_){
_start:
{
if (lean_obj_tag(v_p_u2081_1052_) == 0)
{
lean_object* v___x_1057_; 
lean_dec(v_h__3_1056_);
lean_dec(v_h__2_1055_);
v___x_1057_ = lean_apply_1(v_h__1_1054_, v_p_u2082_1053_);
return v___x_1057_;
}
else
{
lean_dec(v_h__1_1054_);
if (lean_obj_tag(v_p_u2082_1053_) == 0)
{
lean_object* v___x_1058_; 
lean_dec(v_h__3_1056_);
v___x_1058_ = lean_apply_2(v_h__2_1055_, v_p_u2081_1052_, lean_box(0));
return v___x_1058_;
}
else
{
lean_object* v_k_1059_; lean_object* v_v_1060_; lean_object* v_p_1061_; lean_object* v_k_1062_; lean_object* v_v_1063_; lean_object* v_p_1064_; lean_object* v___x_1065_; 
lean_dec(v_h__2_1055_);
v_k_1059_ = lean_ctor_get(v_p_u2081_1052_, 0);
lean_inc(v_k_1059_);
v_v_1060_ = lean_ctor_get(v_p_u2081_1052_, 1);
lean_inc(v_v_1060_);
v_p_1061_ = lean_ctor_get(v_p_u2081_1052_, 2);
lean_inc(v_p_1061_);
lean_dec_ref_known(v_p_u2081_1052_, 3);
v_k_1062_ = lean_ctor_get(v_p_u2082_1053_, 0);
lean_inc(v_k_1062_);
v_v_1063_ = lean_ctor_get(v_p_u2082_1053_, 1);
lean_inc(v_v_1063_);
v_p_1064_ = lean_ctor_get(v_p_u2082_1053_, 2);
lean_inc(v_p_1064_);
lean_dec_ref_known(v_p_u2082_1053_, 3);
v___x_1065_ = lean_apply_6(v_h__3_1056_, v_k_1059_, v_v_1060_, v_p_1061_, v_k_1062_, v_v_1063_, v_p_1064_);
return v___x_1065_;
}
}
}
}
LEAN_EXPORT lean_object* l_Nat_cast___at___00Lean_Grind_Linarith_Expr_toPoly_x27_go_spec__0(lean_object* v_a_1066_){
_start:
{
lean_object* v___x_1067_; 
v___x_1067_ = lean_nat_to_int(v_a_1066_);
return v___x_1067_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Expr_toPoly_x27_go(lean_object* v_coeff_1068_, lean_object* v_a_1069_, lean_object* v_a_1070_){
_start:
{
switch(lean_obj_tag(v_a_1069_))
{
case 0:
{
lean_dec(v_coeff_1068_);
return v_a_1070_;
}
case 1:
{
lean_object* v_i_1071_; lean_object* v___x_1072_; 
v_i_1071_ = lean_ctor_get(v_a_1069_, 0);
lean_inc(v_i_1071_);
lean_dec_ref_known(v_a_1069_, 1);
v___x_1072_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1072_, 0, v_coeff_1068_);
lean_ctor_set(v___x_1072_, 1, v_i_1071_);
lean_ctor_set(v___x_1072_, 2, v_a_1070_);
return v___x_1072_;
}
case 2:
{
lean_object* v_a_1073_; lean_object* v_b_1074_; lean_object* v___x_1075_; 
v_a_1073_ = lean_ctor_get(v_a_1069_, 0);
lean_inc(v_a_1073_);
v_b_1074_ = lean_ctor_get(v_a_1069_, 1);
lean_inc(v_b_1074_);
lean_dec_ref_known(v_a_1069_, 2);
lean_inc(v_coeff_1068_);
v___x_1075_ = l_Lean_Grind_Linarith_Expr_toPoly_x27_go(v_coeff_1068_, v_b_1074_, v_a_1070_);
v_a_1069_ = v_a_1073_;
v_a_1070_ = v___x_1075_;
goto _start;
}
case 3:
{
lean_object* v_a_1077_; lean_object* v_b_1078_; lean_object* v___x_1079_; lean_object* v___x_1080_; 
v_a_1077_ = lean_ctor_get(v_a_1069_, 0);
lean_inc(v_a_1077_);
v_b_1078_ = lean_ctor_get(v_a_1069_, 1);
lean_inc(v_b_1078_);
lean_dec_ref_known(v_a_1069_, 2);
v___x_1079_ = lean_int_neg(v_coeff_1068_);
v___x_1080_ = l_Lean_Grind_Linarith_Expr_toPoly_x27_go(v___x_1079_, v_b_1078_, v_a_1070_);
v_a_1069_ = v_a_1077_;
v_a_1070_ = v___x_1080_;
goto _start;
}
case 4:
{
lean_object* v_a_1082_; lean_object* v___x_1083_; 
v_a_1082_ = lean_ctor_get(v_a_1069_, 0);
lean_inc(v_a_1082_);
lean_dec_ref_known(v_a_1069_, 1);
v___x_1083_ = lean_int_neg(v_coeff_1068_);
lean_dec(v_coeff_1068_);
v_coeff_1068_ = v___x_1083_;
v_a_1069_ = v_a_1082_;
goto _start;
}
case 5:
{
lean_object* v_k_1085_; lean_object* v_a_1086_; lean_object* v___x_1087_; uint8_t v___x_1088_; 
v_k_1085_ = lean_ctor_get(v_a_1069_, 0);
lean_inc(v_k_1085_);
v_a_1086_ = lean_ctor_get(v_a_1069_, 1);
lean_inc(v_a_1086_);
lean_dec_ref_known(v_a_1069_, 2);
v___x_1087_ = lean_unsigned_to_nat(0u);
v___x_1088_ = lean_nat_dec_eq(v_k_1085_, v___x_1087_);
if (v___x_1088_ == 0)
{
lean_object* v___x_1089_; lean_object* v___x_1090_; 
v___x_1089_ = lean_nat_to_int(v_k_1085_);
v___x_1090_ = lean_int_mul(v_coeff_1068_, v___x_1089_);
lean_dec(v___x_1089_);
lean_dec(v_coeff_1068_);
v_coeff_1068_ = v___x_1090_;
v_a_1069_ = v_a_1086_;
goto _start;
}
else
{
lean_dec(v_a_1086_);
lean_dec(v_k_1085_);
lean_dec(v_coeff_1068_);
return v_a_1070_;
}
}
default: 
{
lean_object* v_k_1092_; lean_object* v_a_1093_; lean_object* v___x_1094_; uint8_t v___x_1095_; 
v_k_1092_ = lean_ctor_get(v_a_1069_, 0);
lean_inc(v_k_1092_);
v_a_1093_ = lean_ctor_get(v_a_1069_, 1);
lean_inc(v_a_1093_);
lean_dec_ref_known(v_a_1069_, 2);
v___x_1094_ = lean_obj_once(&l_Lean_Grind_Linarith_instReprExpr_repr___closed__22, &l_Lean_Grind_Linarith_instReprExpr_repr___closed__22_once, _init_l_Lean_Grind_Linarith_instReprExpr_repr___closed__22);
v___x_1095_ = lean_int_dec_eq(v_k_1092_, v___x_1094_);
if (v___x_1095_ == 0)
{
lean_object* v___x_1096_; 
v___x_1096_ = lean_int_mul(v_coeff_1068_, v_k_1092_);
lean_dec(v_k_1092_);
lean_dec(v_coeff_1068_);
v_coeff_1068_ = v___x_1096_;
v_a_1069_ = v_a_1093_;
goto _start;
}
else
{
lean_dec(v_a_1093_);
lean_dec(v_k_1092_);
lean_dec(v_coeff_1068_);
return v_a_1070_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Expr_toPoly_x27(lean_object* v_e_1098_){
_start:
{
lean_object* v___x_1099_; lean_object* v___x_1100_; lean_object* v___x_1101_; 
v___x_1099_ = lean_obj_once(&l_Lean_Grind_Linarith_instReprExpr_repr___closed__3, &l_Lean_Grind_Linarith_instReprExpr_repr___closed__3_once, _init_l_Lean_Grind_Linarith_instReprExpr_repr___closed__3);
v___x_1100_ = lean_box(0);
v___x_1101_ = l_Lean_Grind_Linarith_Expr_toPoly_x27_go(v___x_1099_, v_e_1098_, v___x_1100_);
return v___x_1101_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Expr_norm(lean_object* v_e_1102_){
_start:
{
lean_object* v___x_1103_; lean_object* v___x_1104_; 
v___x_1103_ = l_Lean_Grind_Linarith_Expr_toPoly_x27(v_e_1102_);
v___x_1104_ = l_Lean_Grind_Linarith_Poly_norm(v___x_1103_);
return v___x_1104_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_mul_x27(lean_object* v_p_1105_, lean_object* v_k_1106_){
_start:
{
if (lean_obj_tag(v_p_1105_) == 0)
{
return v_p_1105_;
}
else
{
lean_object* v_k_1107_; lean_object* v_v_1108_; lean_object* v_p_1109_; lean_object* v___x_1111_; uint8_t v_isShared_1112_; uint8_t v_isSharedCheck_1118_; 
v_k_1107_ = lean_ctor_get(v_p_1105_, 0);
v_v_1108_ = lean_ctor_get(v_p_1105_, 1);
v_p_1109_ = lean_ctor_get(v_p_1105_, 2);
v_isSharedCheck_1118_ = !lean_is_exclusive(v_p_1105_);
if (v_isSharedCheck_1118_ == 0)
{
v___x_1111_ = v_p_1105_;
v_isShared_1112_ = v_isSharedCheck_1118_;
goto v_resetjp_1110_;
}
else
{
lean_inc(v_p_1109_);
lean_inc(v_v_1108_);
lean_inc(v_k_1107_);
lean_dec(v_p_1105_);
v___x_1111_ = lean_box(0);
v_isShared_1112_ = v_isSharedCheck_1118_;
goto v_resetjp_1110_;
}
v_resetjp_1110_:
{
lean_object* v___x_1113_; lean_object* v___x_1114_; lean_object* v___x_1116_; 
v___x_1113_ = lean_int_mul(v_k_1106_, v_k_1107_);
lean_dec(v_k_1107_);
v___x_1114_ = l_Lean_Grind_Linarith_Poly_mul_x27(v_p_1109_, v_k_1106_);
if (v_isShared_1112_ == 0)
{
lean_ctor_set(v___x_1111_, 2, v___x_1114_);
lean_ctor_set(v___x_1111_, 0, v___x_1113_);
v___x_1116_ = v___x_1111_;
goto v_reusejp_1115_;
}
else
{
lean_object* v_reuseFailAlloc_1117_; 
v_reuseFailAlloc_1117_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1117_, 0, v___x_1113_);
lean_ctor_set(v_reuseFailAlloc_1117_, 1, v_v_1108_);
lean_ctor_set(v_reuseFailAlloc_1117_, 2, v___x_1114_);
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
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_mul_x27___boxed(lean_object* v_p_1119_, lean_object* v_k_1120_){
_start:
{
lean_object* v_res_1121_; 
v_res_1121_ = l_Lean_Grind_Linarith_Poly_mul_x27(v_p_1119_, v_k_1120_);
lean_dec(v_k_1120_);
return v_res_1121_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_mul(lean_object* v_p_1122_, lean_object* v_k_1123_){
_start:
{
lean_object* v___x_1124_; uint8_t v___x_1125_; 
v___x_1124_ = lean_obj_once(&l_Lean_Grind_Linarith_instReprExpr_repr___closed__22, &l_Lean_Grind_Linarith_instReprExpr_repr___closed__22_once, _init_l_Lean_Grind_Linarith_instReprExpr_repr___closed__22);
v___x_1125_ = lean_int_dec_eq(v_k_1123_, v___x_1124_);
if (v___x_1125_ == 0)
{
lean_object* v___x_1126_; 
v___x_1126_ = l_Lean_Grind_Linarith_Poly_mul_x27(v_p_1122_, v_k_1123_);
return v___x_1126_;
}
else
{
lean_object* v___x_1127_; 
lean_dec(v_p_1122_);
v___x_1127_ = lean_box(0);
return v___x_1127_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_mul___boxed(lean_object* v_p_1128_, lean_object* v_k_1129_){
_start:
{
lean_object* v_res_1130_; 
v_res_1130_ = l_Lean_Grind_Linarith_Poly_mul(v_p_1128_, v_k_1129_);
lean_dec(v_k_1129_);
return v_res_1130_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_Ordered_Linarith_0__Lean_Grind_Linarith_Poly_denote_match__1_splitter___redArg(lean_object* v_p_1131_, lean_object* v_h__1_1132_, lean_object* v_h__2_1133_){
_start:
{
if (lean_obj_tag(v_p_1131_) == 0)
{
lean_object* v___x_1134_; lean_object* v___x_1135_; 
lean_dec(v_h__2_1133_);
v___x_1134_ = lean_box(0);
v___x_1135_ = lean_apply_1(v_h__1_1132_, v___x_1134_);
return v___x_1135_;
}
else
{
lean_object* v_k_1136_; lean_object* v_v_1137_; lean_object* v_p_1138_; lean_object* v___x_1139_; 
lean_dec(v_h__1_1132_);
v_k_1136_ = lean_ctor_get(v_p_1131_, 0);
lean_inc(v_k_1136_);
v_v_1137_ = lean_ctor_get(v_p_1131_, 1);
lean_inc(v_v_1137_);
v_p_1138_ = lean_ctor_get(v_p_1131_, 2);
lean_inc(v_p_1138_);
lean_dec_ref_known(v_p_1131_, 3);
v___x_1139_ = lean_apply_3(v_h__2_1133_, v_k_1136_, v_v_1137_, v_p_1138_);
return v___x_1139_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_Ordered_Linarith_0__Lean_Grind_Linarith_Poly_denote_match__1_splitter(lean_object* v_motive_1140_, lean_object* v_p_1141_, lean_object* v_h__1_1142_, lean_object* v_h__2_1143_){
_start:
{
if (lean_obj_tag(v_p_1141_) == 0)
{
lean_object* v___x_1144_; lean_object* v___x_1145_; 
lean_dec(v_h__2_1143_);
v___x_1144_ = lean_box(0);
v___x_1145_ = lean_apply_1(v_h__1_1142_, v___x_1144_);
return v___x_1145_;
}
else
{
lean_object* v_k_1146_; lean_object* v_v_1147_; lean_object* v_p_1148_; lean_object* v___x_1149_; 
lean_dec(v_h__1_1142_);
v_k_1146_ = lean_ctor_get(v_p_1141_, 0);
lean_inc(v_k_1146_);
v_v_1147_ = lean_ctor_get(v_p_1141_, 1);
lean_inc(v_v_1147_);
v_p_1148_ = lean_ctor_get(v_p_1141_, 2);
lean_inc(v_p_1148_);
lean_dec_ref_known(v_p_1141_, 3);
v___x_1149_ = lean_apply_3(v_h__2_1143_, v_k_1146_, v_v_1147_, v_p_1148_);
return v___x_1149_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_Ordered_Linarith_0__Lean_Grind_Linarith_Expr_denote_match__1_splitter___redArg(lean_object* v_x_1150_, lean_object* v_h__1_1151_, lean_object* v_h__2_1152_, lean_object* v_h__3_1153_, lean_object* v_h__4_1154_, lean_object* v_h__5_1155_, lean_object* v_h__6_1156_, lean_object* v_h__7_1157_){
_start:
{
switch(lean_obj_tag(v_x_1150_))
{
case 0:
{
lean_object* v___x_1158_; lean_object* v___x_1159_; 
lean_dec(v_h__7_1157_);
lean_dec(v_h__6_1156_);
lean_dec(v_h__5_1155_);
lean_dec(v_h__4_1154_);
lean_dec(v_h__3_1153_);
lean_dec(v_h__2_1152_);
v___x_1158_ = lean_box(0);
v___x_1159_ = lean_apply_1(v_h__1_1151_, v___x_1158_);
return v___x_1159_;
}
case 1:
{
lean_object* v_i_1160_; lean_object* v___x_1161_; 
lean_dec(v_h__7_1157_);
lean_dec(v_h__6_1156_);
lean_dec(v_h__5_1155_);
lean_dec(v_h__4_1154_);
lean_dec(v_h__3_1153_);
lean_dec(v_h__1_1151_);
v_i_1160_ = lean_ctor_get(v_x_1150_, 0);
lean_inc(v_i_1160_);
lean_dec_ref_known(v_x_1150_, 1);
v___x_1161_ = lean_apply_1(v_h__2_1152_, v_i_1160_);
return v___x_1161_;
}
case 2:
{
lean_object* v_a_1162_; lean_object* v_b_1163_; lean_object* v___x_1164_; 
lean_dec(v_h__7_1157_);
lean_dec(v_h__6_1156_);
lean_dec(v_h__5_1155_);
lean_dec(v_h__4_1154_);
lean_dec(v_h__2_1152_);
lean_dec(v_h__1_1151_);
v_a_1162_ = lean_ctor_get(v_x_1150_, 0);
lean_inc(v_a_1162_);
v_b_1163_ = lean_ctor_get(v_x_1150_, 1);
lean_inc(v_b_1163_);
lean_dec_ref_known(v_x_1150_, 2);
v___x_1164_ = lean_apply_2(v_h__3_1153_, v_a_1162_, v_b_1163_);
return v___x_1164_;
}
case 3:
{
lean_object* v_a_1165_; lean_object* v_b_1166_; lean_object* v___x_1167_; 
lean_dec(v_h__7_1157_);
lean_dec(v_h__6_1156_);
lean_dec(v_h__5_1155_);
lean_dec(v_h__3_1153_);
lean_dec(v_h__2_1152_);
lean_dec(v_h__1_1151_);
v_a_1165_ = lean_ctor_get(v_x_1150_, 0);
lean_inc(v_a_1165_);
v_b_1166_ = lean_ctor_get(v_x_1150_, 1);
lean_inc(v_b_1166_);
lean_dec_ref_known(v_x_1150_, 2);
v___x_1167_ = lean_apply_2(v_h__4_1154_, v_a_1165_, v_b_1166_);
return v___x_1167_;
}
case 4:
{
lean_object* v_a_1168_; lean_object* v___x_1169_; 
lean_dec(v_h__6_1156_);
lean_dec(v_h__5_1155_);
lean_dec(v_h__4_1154_);
lean_dec(v_h__3_1153_);
lean_dec(v_h__2_1152_);
lean_dec(v_h__1_1151_);
v_a_1168_ = lean_ctor_get(v_x_1150_, 0);
lean_inc(v_a_1168_);
lean_dec_ref_known(v_x_1150_, 1);
v___x_1169_ = lean_apply_1(v_h__7_1157_, v_a_1168_);
return v___x_1169_;
}
case 5:
{
lean_object* v_k_1170_; lean_object* v_a_1171_; lean_object* v___x_1172_; 
lean_dec(v_h__7_1157_);
lean_dec(v_h__6_1156_);
lean_dec(v_h__4_1154_);
lean_dec(v_h__3_1153_);
lean_dec(v_h__2_1152_);
lean_dec(v_h__1_1151_);
v_k_1170_ = lean_ctor_get(v_x_1150_, 0);
lean_inc(v_k_1170_);
v_a_1171_ = lean_ctor_get(v_x_1150_, 1);
lean_inc(v_a_1171_);
lean_dec_ref_known(v_x_1150_, 2);
v___x_1172_ = lean_apply_2(v_h__5_1155_, v_k_1170_, v_a_1171_);
return v___x_1172_;
}
default: 
{
lean_object* v_k_1173_; lean_object* v_a_1174_; lean_object* v___x_1175_; 
lean_dec(v_h__7_1157_);
lean_dec(v_h__5_1155_);
lean_dec(v_h__4_1154_);
lean_dec(v_h__3_1153_);
lean_dec(v_h__2_1152_);
lean_dec(v_h__1_1151_);
v_k_1173_ = lean_ctor_get(v_x_1150_, 0);
lean_inc(v_k_1173_);
v_a_1174_ = lean_ctor_get(v_x_1150_, 1);
lean_inc(v_a_1174_);
lean_dec_ref_known(v_x_1150_, 2);
v___x_1175_ = lean_apply_2(v_h__6_1156_, v_k_1173_, v_a_1174_);
return v___x_1175_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_Ordered_Linarith_0__Lean_Grind_Linarith_Expr_denote_match__1_splitter(lean_object* v_motive_1176_, lean_object* v_x_1177_, lean_object* v_h__1_1178_, lean_object* v_h__2_1179_, lean_object* v_h__3_1180_, lean_object* v_h__4_1181_, lean_object* v_h__5_1182_, lean_object* v_h__6_1183_, lean_object* v_h__7_1184_){
_start:
{
switch(lean_obj_tag(v_x_1177_))
{
case 0:
{
lean_object* v___x_1185_; lean_object* v___x_1186_; 
lean_dec(v_h__7_1184_);
lean_dec(v_h__6_1183_);
lean_dec(v_h__5_1182_);
lean_dec(v_h__4_1181_);
lean_dec(v_h__3_1180_);
lean_dec(v_h__2_1179_);
v___x_1185_ = lean_box(0);
v___x_1186_ = lean_apply_1(v_h__1_1178_, v___x_1185_);
return v___x_1186_;
}
case 1:
{
lean_object* v_i_1187_; lean_object* v___x_1188_; 
lean_dec(v_h__7_1184_);
lean_dec(v_h__6_1183_);
lean_dec(v_h__5_1182_);
lean_dec(v_h__4_1181_);
lean_dec(v_h__3_1180_);
lean_dec(v_h__1_1178_);
v_i_1187_ = lean_ctor_get(v_x_1177_, 0);
lean_inc(v_i_1187_);
lean_dec_ref_known(v_x_1177_, 1);
v___x_1188_ = lean_apply_1(v_h__2_1179_, v_i_1187_);
return v___x_1188_;
}
case 2:
{
lean_object* v_a_1189_; lean_object* v_b_1190_; lean_object* v___x_1191_; 
lean_dec(v_h__7_1184_);
lean_dec(v_h__6_1183_);
lean_dec(v_h__5_1182_);
lean_dec(v_h__4_1181_);
lean_dec(v_h__2_1179_);
lean_dec(v_h__1_1178_);
v_a_1189_ = lean_ctor_get(v_x_1177_, 0);
lean_inc(v_a_1189_);
v_b_1190_ = lean_ctor_get(v_x_1177_, 1);
lean_inc(v_b_1190_);
lean_dec_ref_known(v_x_1177_, 2);
v___x_1191_ = lean_apply_2(v_h__3_1180_, v_a_1189_, v_b_1190_);
return v___x_1191_;
}
case 3:
{
lean_object* v_a_1192_; lean_object* v_b_1193_; lean_object* v___x_1194_; 
lean_dec(v_h__7_1184_);
lean_dec(v_h__6_1183_);
lean_dec(v_h__5_1182_);
lean_dec(v_h__3_1180_);
lean_dec(v_h__2_1179_);
lean_dec(v_h__1_1178_);
v_a_1192_ = lean_ctor_get(v_x_1177_, 0);
lean_inc(v_a_1192_);
v_b_1193_ = lean_ctor_get(v_x_1177_, 1);
lean_inc(v_b_1193_);
lean_dec_ref_known(v_x_1177_, 2);
v___x_1194_ = lean_apply_2(v_h__4_1181_, v_a_1192_, v_b_1193_);
return v___x_1194_;
}
case 4:
{
lean_object* v_a_1195_; lean_object* v___x_1196_; 
lean_dec(v_h__6_1183_);
lean_dec(v_h__5_1182_);
lean_dec(v_h__4_1181_);
lean_dec(v_h__3_1180_);
lean_dec(v_h__2_1179_);
lean_dec(v_h__1_1178_);
v_a_1195_ = lean_ctor_get(v_x_1177_, 0);
lean_inc(v_a_1195_);
lean_dec_ref_known(v_x_1177_, 1);
v___x_1196_ = lean_apply_1(v_h__7_1184_, v_a_1195_);
return v___x_1196_;
}
case 5:
{
lean_object* v_k_1197_; lean_object* v_a_1198_; lean_object* v___x_1199_; 
lean_dec(v_h__7_1184_);
lean_dec(v_h__6_1183_);
lean_dec(v_h__4_1181_);
lean_dec(v_h__3_1180_);
lean_dec(v_h__2_1179_);
lean_dec(v_h__1_1178_);
v_k_1197_ = lean_ctor_get(v_x_1177_, 0);
lean_inc(v_k_1197_);
v_a_1198_ = lean_ctor_get(v_x_1177_, 1);
lean_inc(v_a_1198_);
lean_dec_ref_known(v_x_1177_, 2);
v___x_1199_ = lean_apply_2(v_h__5_1182_, v_k_1197_, v_a_1198_);
return v___x_1199_;
}
default: 
{
lean_object* v_k_1200_; lean_object* v_a_1201_; lean_object* v___x_1202_; 
lean_dec(v_h__7_1184_);
lean_dec(v_h__5_1182_);
lean_dec(v_h__4_1181_);
lean_dec(v_h__3_1180_);
lean_dec(v_h__2_1179_);
lean_dec(v_h__1_1178_);
v_k_1200_ = lean_ctor_get(v_x_1177_, 0);
lean_inc(v_k_1200_);
v_a_1201_ = lean_ctor_get(v_x_1177_, 1);
lean_inc(v_a_1201_);
lean_dec_ref_known(v_x_1177_, 2);
v___x_1202_ = lean_apply_2(v_h__6_1183_, v_k_1200_, v_a_1201_);
return v___x_1202_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_leadCoeff(lean_object* v_p_1203_){
_start:
{
if (lean_obj_tag(v_p_1203_) == 1)
{
lean_object* v_k_1204_; 
v_k_1204_ = lean_ctor_get(v_p_1203_, 0);
lean_inc(v_k_1204_);
return v_k_1204_;
}
else
{
lean_object* v___x_1205_; 
v___x_1205_ = lean_obj_once(&l_Lean_Grind_Linarith_instReprExpr_repr___closed__3, &l_Lean_Grind_Linarith_instReprExpr_repr___closed__3_once, _init_l_Lean_Grind_Linarith_instReprExpr_repr___closed__3);
return v___x_1205_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_leadCoeff___boxed(lean_object* v_p_1206_){
_start:
{
lean_object* v_res_1207_; 
v_res_1207_ = l_Lean_Grind_Linarith_Poly_leadCoeff(v_p_1206_);
lean_dec(v_p_1206_);
return v_res_1207_;
}
}
lean_object* runtime_initialize_Init_Grind_Ordered_Ring(uint8_t builtin);
lean_object* runtime_initialize_Init_Grind_Ring_Field(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Int_Kernel(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Ord_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_AC(uint8_t builtin);
lean_object* runtime_initialize_Init_LawfulBEqTactics(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Bool(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_RArray(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Int_DivMod_Lemmas(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Nat_Lemmas(uint8_t builtin);
lean_object* runtime_initialize_Init_Grind_Ordered_Order(uint8_t builtin);
lean_object* runtime_initialize_Init_Omega(uint8_t builtin);
lean_object* runtime_initialize_Init_WFTactics(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Int_Repr(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Init_Grind_Ordered_Linarith(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Grind_Ordered_Ring(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Grind_Ring_Field(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Int_Kernel(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Ord_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_AC(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_LawfulBEqTactics(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Bool(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_RArray(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Int_DivMod_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Nat_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Grind_Ordered_Order(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_WFTactics(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Int_Repr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_Grind_Linarith_instInhabitedExpr_default = _init_l_Lean_Grind_Linarith_instInhabitedExpr_default();
lean_mark_persistent(l_Lean_Grind_Linarith_instInhabitedExpr_default);
l_Lean_Grind_Linarith_instInhabitedExpr = _init_l_Lean_Grind_Linarith_instInhabitedExpr();
lean_mark_persistent(l_Lean_Grind_Linarith_instInhabitedExpr);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Init_Grind_Ordered_Linarith(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Grind_Ordered_Ring(uint8_t builtin);
lean_object* initialize_Init_Grind_Ring_Field(uint8_t builtin);
lean_object* initialize_Init_Data_Int_Kernel(uint8_t builtin);
lean_object* initialize_Init_Data_Ord_Basic(uint8_t builtin);
lean_object* initialize_Init_Data_AC(uint8_t builtin);
lean_object* initialize_Init_LawfulBEqTactics(uint8_t builtin);
lean_object* initialize_Init_Data_Bool(uint8_t builtin);
lean_object* initialize_Init_Data_RArray(uint8_t builtin);
lean_object* initialize_Init_Data_Int_DivMod_Lemmas(uint8_t builtin);
lean_object* initialize_Init_Data_Nat_Lemmas(uint8_t builtin);
lean_object* initialize_Init_Grind_Ordered_Order(uint8_t builtin);
lean_object* initialize_Init_Omega(uint8_t builtin);
lean_object* initialize_Init_WFTactics(uint8_t builtin);
lean_object* initialize_Init_Data_Int_Repr(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Init_Grind_Ordered_Linarith(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Grind_Ordered_Ring(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Grind_Ring_Field(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Int_Kernel(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Ord_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_AC(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_LawfulBEqTactics(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Bool(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_RArray(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Int_DivMod_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Nat_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Grind_Ordered_Order(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_WFTactics(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Int_Repr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Grind_Ordered_Linarith(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Init_Grind_Ordered_Linarith(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Init_Grind_Ordered_Linarith(builtin);
}
#ifdef __cplusplus
}
#endif
