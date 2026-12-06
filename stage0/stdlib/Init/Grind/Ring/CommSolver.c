// Lean compiler output
// Module: Init.Grind.Ring.CommSolver
// Imports: public import Init.Data.Ord.Basic public import Init.Grind.Ring.Field public import Init.Grind.Ordered.Ring public import Init.GrindInstances.Ring.Int import all Init.Data.Ord.Basic import Init.LawfulBEqTactics public import Init.Classical public import Init.Data.Bool public import Init.Data.Int.DivMod.Lemmas public import Init.Data.Int.Kernel public import Init.Data.RArray public import Init.Ext import Init.Data.Hashable import Init.Data.Int.LemmasAux import Init.Data.Nat.Internal.Linear import Init.Grind.Ordered.Order import Init.Omega import Init.WFTactics import Init.Data.Int.Repr public import Init.Data.Nat.Gcd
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
lean_object* lean_nat_add(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
uint8_t lean_int_dec_eq(lean_object*, lean_object*);
lean_object* lean_int_add(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
uint8_t l_Nat_blt(lean_object*, lean_object*);
lean_object* l_Lean_Grind_Ring_toIntModule___redArg(lean_object*);
lean_object* l_Lean_RArray_getImpl___redArg(lean_object*, lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_string_length(lean_object*);
uint8_t lean_int_dec_lt(lean_object*, lean_object*);
lean_object* lean_nat_abs(lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
uint64_t lean_uint64_of_nat(lean_object*);
uint64_t lean_uint64_mix_hash(uint64_t, uint64_t);
uint8_t lean_is_scalar(lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
lean_object* l_Int_repr(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* lean_usize_to_nat(size_t);
uint8_t lean_usize_dec_le(size_t, size_t);
lean_object* lean_int_mul(lean_object*, lean_object*);
lean_object* lean_nat_gcd(lean_object*, lean_object*);
lean_object* lean_int_emod(lean_object*, lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
lean_object* lean_int_neg(lean_object*);
lean_object* l_Int_pow(lean_object*, lean_object*);
lean_object* lean_int_ediv(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Expr_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Expr_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Expr_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Expr_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Expr_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Expr_num_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Expr_num_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Expr_natCast_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Expr_natCast_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Expr_intCast_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Expr_intCast_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Expr_var_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Expr_var_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Expr_neg_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Expr_neg_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Expr_add_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Expr_add_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Expr_sub_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Expr_sub_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Expr_mul_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Expr_mul_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Expr_pow_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Expr_pow_elim(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0;
static lean_once_cell_t l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__1;
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_instInhabitedExpr_default;
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_instInhabitedExpr;
LEAN_EXPORT uint8_t l_Lean_Grind_CommRing_instBEqExpr_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_instBEqExpr_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Grind_CommRing_instBEqExpr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Grind_CommRing_instBEqExpr_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Grind_CommRing_instBEqExpr___closed__0 = (const lean_object*)&l_Lean_Grind_CommRing_instBEqExpr___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Grind_CommRing_instBEqExpr = (const lean_object*)&l_Lean_Grind_CommRing_instBEqExpr___closed__0_value;
LEAN_EXPORT uint64_t l_Lean_Grind_CommRing_instHashableExpr_hash(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_instHashableExpr_hash___boxed(lean_object*);
static const lean_closure_object l_Lean_Grind_CommRing_instHashableExpr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Grind_CommRing_instHashableExpr_hash___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Grind_CommRing_instHashableExpr___closed__0 = (const lean_object*)&l_Lean_Grind_CommRing_instHashableExpr___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Grind_CommRing_instHashableExpr = (const lean_object*)&l_Lean_Grind_CommRing_instHashableExpr___closed__0_value;
static const lean_string_object l_Lean_Grind_CommRing_instReprExpr_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "Lean.Grind.CommRing.Expr.num"};
static const lean_object* l_Lean_Grind_CommRing_instReprExpr_repr___closed__0 = (const lean_object*)&l_Lean_Grind_CommRing_instReprExpr_repr___closed__0_value;
static const lean_ctor_object l_Lean_Grind_CommRing_instReprExpr_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Grind_CommRing_instReprExpr_repr___closed__0_value)}};
static const lean_object* l_Lean_Grind_CommRing_instReprExpr_repr___closed__1 = (const lean_object*)&l_Lean_Grind_CommRing_instReprExpr_repr___closed__1_value;
static const lean_ctor_object l_Lean_Grind_CommRing_instReprExpr_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Grind_CommRing_instReprExpr_repr___closed__1_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Grind_CommRing_instReprExpr_repr___closed__2 = (const lean_object*)&l_Lean_Grind_CommRing_instReprExpr_repr___closed__2_value;
static lean_once_cell_t l_Lean_Grind_CommRing_instReprExpr_repr___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Grind_CommRing_instReprExpr_repr___closed__3;
static lean_once_cell_t l_Lean_Grind_CommRing_instReprExpr_repr___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Grind_CommRing_instReprExpr_repr___closed__4;
static const lean_string_object l_Lean_Grind_CommRing_instReprExpr_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "Lean.Grind.CommRing.Expr.natCast"};
static const lean_object* l_Lean_Grind_CommRing_instReprExpr_repr___closed__5 = (const lean_object*)&l_Lean_Grind_CommRing_instReprExpr_repr___closed__5_value;
static const lean_ctor_object l_Lean_Grind_CommRing_instReprExpr_repr___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Grind_CommRing_instReprExpr_repr___closed__5_value)}};
static const lean_object* l_Lean_Grind_CommRing_instReprExpr_repr___closed__6 = (const lean_object*)&l_Lean_Grind_CommRing_instReprExpr_repr___closed__6_value;
static const lean_ctor_object l_Lean_Grind_CommRing_instReprExpr_repr___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Grind_CommRing_instReprExpr_repr___closed__6_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Grind_CommRing_instReprExpr_repr___closed__7 = (const lean_object*)&l_Lean_Grind_CommRing_instReprExpr_repr___closed__7_value;
static const lean_string_object l_Lean_Grind_CommRing_instReprExpr_repr___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "Lean.Grind.CommRing.Expr.intCast"};
static const lean_object* l_Lean_Grind_CommRing_instReprExpr_repr___closed__8 = (const lean_object*)&l_Lean_Grind_CommRing_instReprExpr_repr___closed__8_value;
static const lean_ctor_object l_Lean_Grind_CommRing_instReprExpr_repr___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Grind_CommRing_instReprExpr_repr___closed__8_value)}};
static const lean_object* l_Lean_Grind_CommRing_instReprExpr_repr___closed__9 = (const lean_object*)&l_Lean_Grind_CommRing_instReprExpr_repr___closed__9_value;
static const lean_ctor_object l_Lean_Grind_CommRing_instReprExpr_repr___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Grind_CommRing_instReprExpr_repr___closed__9_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Grind_CommRing_instReprExpr_repr___closed__10 = (const lean_object*)&l_Lean_Grind_CommRing_instReprExpr_repr___closed__10_value;
static const lean_string_object l_Lean_Grind_CommRing_instReprExpr_repr___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "Lean.Grind.CommRing.Expr.var"};
static const lean_object* l_Lean_Grind_CommRing_instReprExpr_repr___closed__11 = (const lean_object*)&l_Lean_Grind_CommRing_instReprExpr_repr___closed__11_value;
static const lean_ctor_object l_Lean_Grind_CommRing_instReprExpr_repr___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Grind_CommRing_instReprExpr_repr___closed__11_value)}};
static const lean_object* l_Lean_Grind_CommRing_instReprExpr_repr___closed__12 = (const lean_object*)&l_Lean_Grind_CommRing_instReprExpr_repr___closed__12_value;
static const lean_ctor_object l_Lean_Grind_CommRing_instReprExpr_repr___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Grind_CommRing_instReprExpr_repr___closed__12_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Grind_CommRing_instReprExpr_repr___closed__13 = (const lean_object*)&l_Lean_Grind_CommRing_instReprExpr_repr___closed__13_value;
static const lean_string_object l_Lean_Grind_CommRing_instReprExpr_repr___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "Lean.Grind.CommRing.Expr.neg"};
static const lean_object* l_Lean_Grind_CommRing_instReprExpr_repr___closed__14 = (const lean_object*)&l_Lean_Grind_CommRing_instReprExpr_repr___closed__14_value;
static const lean_ctor_object l_Lean_Grind_CommRing_instReprExpr_repr___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Grind_CommRing_instReprExpr_repr___closed__14_value)}};
static const lean_object* l_Lean_Grind_CommRing_instReprExpr_repr___closed__15 = (const lean_object*)&l_Lean_Grind_CommRing_instReprExpr_repr___closed__15_value;
static const lean_ctor_object l_Lean_Grind_CommRing_instReprExpr_repr___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Grind_CommRing_instReprExpr_repr___closed__15_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Grind_CommRing_instReprExpr_repr___closed__16 = (const lean_object*)&l_Lean_Grind_CommRing_instReprExpr_repr___closed__16_value;
static const lean_string_object l_Lean_Grind_CommRing_instReprExpr_repr___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "Lean.Grind.CommRing.Expr.add"};
static const lean_object* l_Lean_Grind_CommRing_instReprExpr_repr___closed__17 = (const lean_object*)&l_Lean_Grind_CommRing_instReprExpr_repr___closed__17_value;
static const lean_ctor_object l_Lean_Grind_CommRing_instReprExpr_repr___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Grind_CommRing_instReprExpr_repr___closed__17_value)}};
static const lean_object* l_Lean_Grind_CommRing_instReprExpr_repr___closed__18 = (const lean_object*)&l_Lean_Grind_CommRing_instReprExpr_repr___closed__18_value;
static const lean_ctor_object l_Lean_Grind_CommRing_instReprExpr_repr___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Grind_CommRing_instReprExpr_repr___closed__18_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Grind_CommRing_instReprExpr_repr___closed__19 = (const lean_object*)&l_Lean_Grind_CommRing_instReprExpr_repr___closed__19_value;
static const lean_string_object l_Lean_Grind_CommRing_instReprExpr_repr___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "Lean.Grind.CommRing.Expr.sub"};
static const lean_object* l_Lean_Grind_CommRing_instReprExpr_repr___closed__20 = (const lean_object*)&l_Lean_Grind_CommRing_instReprExpr_repr___closed__20_value;
static const lean_ctor_object l_Lean_Grind_CommRing_instReprExpr_repr___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Grind_CommRing_instReprExpr_repr___closed__20_value)}};
static const lean_object* l_Lean_Grind_CommRing_instReprExpr_repr___closed__21 = (const lean_object*)&l_Lean_Grind_CommRing_instReprExpr_repr___closed__21_value;
static const lean_ctor_object l_Lean_Grind_CommRing_instReprExpr_repr___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Grind_CommRing_instReprExpr_repr___closed__21_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Grind_CommRing_instReprExpr_repr___closed__22 = (const lean_object*)&l_Lean_Grind_CommRing_instReprExpr_repr___closed__22_value;
static const lean_string_object l_Lean_Grind_CommRing_instReprExpr_repr___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "Lean.Grind.CommRing.Expr.mul"};
static const lean_object* l_Lean_Grind_CommRing_instReprExpr_repr___closed__23 = (const lean_object*)&l_Lean_Grind_CommRing_instReprExpr_repr___closed__23_value;
static const lean_ctor_object l_Lean_Grind_CommRing_instReprExpr_repr___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Grind_CommRing_instReprExpr_repr___closed__23_value)}};
static const lean_object* l_Lean_Grind_CommRing_instReprExpr_repr___closed__24 = (const lean_object*)&l_Lean_Grind_CommRing_instReprExpr_repr___closed__24_value;
static const lean_ctor_object l_Lean_Grind_CommRing_instReprExpr_repr___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Grind_CommRing_instReprExpr_repr___closed__24_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Grind_CommRing_instReprExpr_repr___closed__25 = (const lean_object*)&l_Lean_Grind_CommRing_instReprExpr_repr___closed__25_value;
static const lean_string_object l_Lean_Grind_CommRing_instReprExpr_repr___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "Lean.Grind.CommRing.Expr.pow"};
static const lean_object* l_Lean_Grind_CommRing_instReprExpr_repr___closed__26 = (const lean_object*)&l_Lean_Grind_CommRing_instReprExpr_repr___closed__26_value;
static const lean_ctor_object l_Lean_Grind_CommRing_instReprExpr_repr___closed__27_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Grind_CommRing_instReprExpr_repr___closed__26_value)}};
static const lean_object* l_Lean_Grind_CommRing_instReprExpr_repr___closed__27 = (const lean_object*)&l_Lean_Grind_CommRing_instReprExpr_repr___closed__27_value;
static const lean_ctor_object l_Lean_Grind_CommRing_instReprExpr_repr___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Grind_CommRing_instReprExpr_repr___closed__27_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Grind_CommRing_instReprExpr_repr___closed__28 = (const lean_object*)&l_Lean_Grind_CommRing_instReprExpr_repr___closed__28_value;
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_instReprExpr_repr___usize(lean_object*, size_t);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_instReprExpr_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_instReprExpr_repr___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_instReprExpr_repr___usize___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Grind_CommRing_instReprExpr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Grind_CommRing_instReprExpr_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Grind_CommRing_instReprExpr___closed__0 = (const lean_object*)&l_Lean_Grind_CommRing_instReprExpr___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Grind_CommRing_instReprExpr = (const lean_object*)&l_Lean_Grind_CommRing_instReprExpr___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Var_denote___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Var_denote___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Var_denote(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Var_denote___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Grind_CommRing_instBEqPower_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_instBEqPower_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Grind_CommRing_instBEqPower___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Grind_CommRing_instBEqPower_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Grind_CommRing_instBEqPower___closed__0 = (const lean_object*)&l_Lean_Grind_CommRing_instBEqPower___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Grind_CommRing_instBEqPower = (const lean_object*)&l_Lean_Grind_CommRing_instBEqPower___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_instBEqPower_beq_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_instBEqPower_beq_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_instBEqPower_beq_match__1_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_cast___at___00Lean_Grind_CommRing_instReprPower_repr_spec__0(lean_object*);
static const lean_string_object l_Lean_Grind_CommRing_instReprPower_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "{ "};
static const lean_object* l_Lean_Grind_CommRing_instReprPower_repr___redArg___closed__0 = (const lean_object*)&l_Lean_Grind_CommRing_instReprPower_repr___redArg___closed__0_value;
static const lean_string_object l_Lean_Grind_CommRing_instReprPower_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "x"};
static const lean_object* l_Lean_Grind_CommRing_instReprPower_repr___redArg___closed__1 = (const lean_object*)&l_Lean_Grind_CommRing_instReprPower_repr___redArg___closed__1_value;
static const lean_ctor_object l_Lean_Grind_CommRing_instReprPower_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Grind_CommRing_instReprPower_repr___redArg___closed__1_value)}};
static const lean_object* l_Lean_Grind_CommRing_instReprPower_repr___redArg___closed__2 = (const lean_object*)&l_Lean_Grind_CommRing_instReprPower_repr___redArg___closed__2_value;
static const lean_ctor_object l_Lean_Grind_CommRing_instReprPower_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Grind_CommRing_instReprPower_repr___redArg___closed__2_value)}};
static const lean_object* l_Lean_Grind_CommRing_instReprPower_repr___redArg___closed__3 = (const lean_object*)&l_Lean_Grind_CommRing_instReprPower_repr___redArg___closed__3_value;
static const lean_string_object l_Lean_Grind_CommRing_instReprPower_repr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " := "};
static const lean_object* l_Lean_Grind_CommRing_instReprPower_repr___redArg___closed__4 = (const lean_object*)&l_Lean_Grind_CommRing_instReprPower_repr___redArg___closed__4_value;
static const lean_ctor_object l_Lean_Grind_CommRing_instReprPower_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Grind_CommRing_instReprPower_repr___redArg___closed__4_value)}};
static const lean_object* l_Lean_Grind_CommRing_instReprPower_repr___redArg___closed__5 = (const lean_object*)&l_Lean_Grind_CommRing_instReprPower_repr___redArg___closed__5_value;
static const lean_ctor_object l_Lean_Grind_CommRing_instReprPower_repr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Grind_CommRing_instReprPower_repr___redArg___closed__3_value),((lean_object*)&l_Lean_Grind_CommRing_instReprPower_repr___redArg___closed__5_value)}};
static const lean_object* l_Lean_Grind_CommRing_instReprPower_repr___redArg___closed__6 = (const lean_object*)&l_Lean_Grind_CommRing_instReprPower_repr___redArg___closed__6_value;
static lean_once_cell_t l_Lean_Grind_CommRing_instReprPower_repr___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Grind_CommRing_instReprPower_repr___redArg___closed__7;
static const lean_string_object l_Lean_Grind_CommRing_instReprPower_repr___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ","};
static const lean_object* l_Lean_Grind_CommRing_instReprPower_repr___redArg___closed__8 = (const lean_object*)&l_Lean_Grind_CommRing_instReprPower_repr___redArg___closed__8_value;
static const lean_ctor_object l_Lean_Grind_CommRing_instReprPower_repr___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Grind_CommRing_instReprPower_repr___redArg___closed__8_value)}};
static const lean_object* l_Lean_Grind_CommRing_instReprPower_repr___redArg___closed__9 = (const lean_object*)&l_Lean_Grind_CommRing_instReprPower_repr___redArg___closed__9_value;
static const lean_string_object l_Lean_Grind_CommRing_instReprPower_repr___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "k"};
static const lean_object* l_Lean_Grind_CommRing_instReprPower_repr___redArg___closed__10 = (const lean_object*)&l_Lean_Grind_CommRing_instReprPower_repr___redArg___closed__10_value;
static const lean_ctor_object l_Lean_Grind_CommRing_instReprPower_repr___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Grind_CommRing_instReprPower_repr___redArg___closed__10_value)}};
static const lean_object* l_Lean_Grind_CommRing_instReprPower_repr___redArg___closed__11 = (const lean_object*)&l_Lean_Grind_CommRing_instReprPower_repr___redArg___closed__11_value;
static const lean_string_object l_Lean_Grind_CommRing_instReprPower_repr___redArg___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = " }"};
static const lean_object* l_Lean_Grind_CommRing_instReprPower_repr___redArg___closed__12 = (const lean_object*)&l_Lean_Grind_CommRing_instReprPower_repr___redArg___closed__12_value;
static lean_once_cell_t l_Lean_Grind_CommRing_instReprPower_repr___redArg___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Grind_CommRing_instReprPower_repr___redArg___closed__13;
static lean_once_cell_t l_Lean_Grind_CommRing_instReprPower_repr___redArg___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Grind_CommRing_instReprPower_repr___redArg___closed__14;
static const lean_ctor_object l_Lean_Grind_CommRing_instReprPower_repr___redArg___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Grind_CommRing_instReprPower_repr___redArg___closed__0_value)}};
static const lean_object* l_Lean_Grind_CommRing_instReprPower_repr___redArg___closed__15 = (const lean_object*)&l_Lean_Grind_CommRing_instReprPower_repr___redArg___closed__15_value;
static const lean_ctor_object l_Lean_Grind_CommRing_instReprPower_repr___redArg___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Grind_CommRing_instReprPower_repr___redArg___closed__12_value)}};
static const lean_object* l_Lean_Grind_CommRing_instReprPower_repr___redArg___closed__16 = (const lean_object*)&l_Lean_Grind_CommRing_instReprPower_repr___redArg___closed__16_value;
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_instReprPower_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_instReprPower_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_instReprPower_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Grind_CommRing_instReprPower___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Grind_CommRing_instReprPower_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Grind_CommRing_instReprPower___closed__0 = (const lean_object*)&l_Lean_Grind_CommRing_instReprPower___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Grind_CommRing_instReprPower = (const lean_object*)&l_Lean_Grind_CommRing_instReprPower___closed__0_value;
static const lean_ctor_object l_Lean_Grind_CommRing_instInhabitedPower_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Grind_CommRing_instInhabitedPower_default___closed__0 = (const lean_object*)&l_Lean_Grind_CommRing_instInhabitedPower_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Grind_CommRing_instInhabitedPower_default = (const lean_object*)&l_Lean_Grind_CommRing_instInhabitedPower_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Grind_CommRing_instInhabitedPower = (const lean_object*)&l_Lean_Grind_CommRing_instInhabitedPower_default___closed__0_value;
LEAN_EXPORT uint64_t l_Lean_Grind_CommRing_instHashablePower_hash(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_instHashablePower_hash___boxed(lean_object*);
static const lean_closure_object l_Lean_Grind_CommRing_instHashablePower___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Grind_CommRing_instHashablePower_hash___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Grind_CommRing_instHashablePower___closed__0 = (const lean_object*)&l_Lean_Grind_CommRing_instHashablePower___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Grind_CommRing_instHashablePower = (const lean_object*)&l_Lean_Grind_CommRing_instHashablePower___closed__0_value;
LEAN_EXPORT uint8_t l_Lean_Grind_CommRing_Power_varLt(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Power_varLt___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Power_denote___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Power_denote___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Power_denote(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Power_denote___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_unit_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_unit_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_mult_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_mult_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Grind_CommRing_instBEqMon_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_instBEqMon_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Grind_CommRing_instBEqMon___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Grind_CommRing_instBEqMon_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Grind_CommRing_instBEqMon___closed__0 = (const lean_object*)&l_Lean_Grind_CommRing_instBEqMon___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Grind_CommRing_instBEqMon = (const lean_object*)&l_Lean_Grind_CommRing_instBEqMon___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_instBEqMon_beq_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_instBEqMon_beq_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Grind_CommRing_instReprMon_repr___usize___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "Lean.Grind.CommRing.Mon.unit"};
static const lean_object* l_Lean_Grind_CommRing_instReprMon_repr___usize___closed__0 = (const lean_object*)&l_Lean_Grind_CommRing_instReprMon_repr___usize___closed__0_value;
static const lean_ctor_object l_Lean_Grind_CommRing_instReprMon_repr___usize___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Grind_CommRing_instReprMon_repr___usize___closed__0_value)}};
static const lean_object* l_Lean_Grind_CommRing_instReprMon_repr___usize___closed__1 = (const lean_object*)&l_Lean_Grind_CommRing_instReprMon_repr___usize___closed__1_value;
static const lean_string_object l_Lean_Grind_CommRing_instReprMon_repr___usize___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "Lean.Grind.CommRing.Mon.mult"};
static const lean_object* l_Lean_Grind_CommRing_instReprMon_repr___usize___closed__2 = (const lean_object*)&l_Lean_Grind_CommRing_instReprMon_repr___usize___closed__2_value;
static const lean_ctor_object l_Lean_Grind_CommRing_instReprMon_repr___usize___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Grind_CommRing_instReprMon_repr___usize___closed__2_value)}};
static const lean_object* l_Lean_Grind_CommRing_instReprMon_repr___usize___closed__3 = (const lean_object*)&l_Lean_Grind_CommRing_instReprMon_repr___usize___closed__3_value;
static const lean_ctor_object l_Lean_Grind_CommRing_instReprMon_repr___usize___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Grind_CommRing_instReprMon_repr___usize___closed__3_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Grind_CommRing_instReprMon_repr___usize___closed__4 = (const lean_object*)&l_Lean_Grind_CommRing_instReprMon_repr___usize___closed__4_value;
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_instReprMon_repr___usize(lean_object*, size_t);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_instReprMon_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_instReprMon_repr___usize___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_instReprMon_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Grind_CommRing_instReprMon___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Grind_CommRing_instReprMon_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Grind_CommRing_instReprMon___closed__0 = (const lean_object*)&l_Lean_Grind_CommRing_instReprMon___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Grind_CommRing_instReprMon = (const lean_object*)&l_Lean_Grind_CommRing_instReprMon___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_instInhabitedMon_default;
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_instInhabitedMon;
LEAN_EXPORT uint64_t l_Lean_Grind_CommRing_instHashableMon_hash(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_instHashableMon_hash___boxed(lean_object*);
static const lean_closure_object l_Lean_Grind_CommRing_instHashableMon___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Grind_CommRing_instHashableMon_hash___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Grind_CommRing_instHashableMon___closed__0 = (const lean_object*)&l_Lean_Grind_CommRing_instHashableMon___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Grind_CommRing_instHashableMon = (const lean_object*)&l_Lean_Grind_CommRing_instHashableMon___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_denote___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_denote___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_denote(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_denote___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_denote_x27_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_denote_x27_go___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_denote_x27_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_denote_x27_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_denote_x27___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_denote_x27___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_denote_x27(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_denote_x27___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_ofVar(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_concat(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_concat___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_mulPow(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_mulPow__nc(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_length(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_length___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_mul_go(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_mul_go___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_mul(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_Mon_denote_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_Mon_denote_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_Mon_mul_go_match__3_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_Mon_mul_go_match__3_splitter___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_Mon_mul_go_match__3_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_Mon_mul_go_match__3_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_Mon_mul_go_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_Mon_mul_go_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_mul__nc(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_degree(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_degree___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Grind_CommRing_Var_revlex(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Var_revlex___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Grind_CommRing_powerRevlex(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_powerRevlex___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__cond_match__1_splitter___redArg(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__cond_match__1_splitter___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__cond_match__1_splitter(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__cond_match__1_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Grind_CommRing_Power_revlex(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Power_revlex___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Grind_CommRing_Mon_revlexWF(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_revlexWF___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_Mon_revlexWF_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_Mon_revlexWF_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Grind_CommRing_Mon_revlexFuel(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_revlexFuel___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Grind_CommRing_Mon_revlex(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_revlex___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Grind_CommRing_Mon_grevlex(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_grevlex___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_num_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_num_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_add_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_add_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Grind_CommRing_instBEqPoly_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_instBEqPoly_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Grind_CommRing_instBEqPoly___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Grind_CommRing_instBEqPoly_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Grind_CommRing_instBEqPoly___closed__0 = (const lean_object*)&l_Lean_Grind_CommRing_instBEqPoly___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Grind_CommRing_instBEqPoly = (const lean_object*)&l_Lean_Grind_CommRing_instBEqPoly___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_instBEqPoly_beq_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_instBEqPoly_beq_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Grind_CommRing_instReprPoly_repr___usize___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "Lean.Grind.CommRing.Poly.num"};
static const lean_object* l_Lean_Grind_CommRing_instReprPoly_repr___usize___closed__0 = (const lean_object*)&l_Lean_Grind_CommRing_instReprPoly_repr___usize___closed__0_value;
static const lean_ctor_object l_Lean_Grind_CommRing_instReprPoly_repr___usize___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Grind_CommRing_instReprPoly_repr___usize___closed__0_value)}};
static const lean_object* l_Lean_Grind_CommRing_instReprPoly_repr___usize___closed__1 = (const lean_object*)&l_Lean_Grind_CommRing_instReprPoly_repr___usize___closed__1_value;
static const lean_ctor_object l_Lean_Grind_CommRing_instReprPoly_repr___usize___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Grind_CommRing_instReprPoly_repr___usize___closed__1_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Grind_CommRing_instReprPoly_repr___usize___closed__2 = (const lean_object*)&l_Lean_Grind_CommRing_instReprPoly_repr___usize___closed__2_value;
static const lean_string_object l_Lean_Grind_CommRing_instReprPoly_repr___usize___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "Lean.Grind.CommRing.Poly.add"};
static const lean_object* l_Lean_Grind_CommRing_instReprPoly_repr___usize___closed__3 = (const lean_object*)&l_Lean_Grind_CommRing_instReprPoly_repr___usize___closed__3_value;
static const lean_ctor_object l_Lean_Grind_CommRing_instReprPoly_repr___usize___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Grind_CommRing_instReprPoly_repr___usize___closed__3_value)}};
static const lean_object* l_Lean_Grind_CommRing_instReprPoly_repr___usize___closed__4 = (const lean_object*)&l_Lean_Grind_CommRing_instReprPoly_repr___usize___closed__4_value;
static const lean_ctor_object l_Lean_Grind_CommRing_instReprPoly_repr___usize___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Grind_CommRing_instReprPoly_repr___usize___closed__4_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Grind_CommRing_instReprPoly_repr___usize___closed__5 = (const lean_object*)&l_Lean_Grind_CommRing_instReprPoly_repr___usize___closed__5_value;
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_instReprPoly_repr___usize(lean_object*, size_t);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_instReprPoly_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_instReprPoly_repr___usize___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_instReprPoly_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Grind_CommRing_instReprPoly___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Grind_CommRing_instReprPoly_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Grind_CommRing_instReprPoly___closed__0 = (const lean_object*)&l_Lean_Grind_CommRing_instReprPoly___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Grind_CommRing_instReprPoly = (const lean_object*)&l_Lean_Grind_CommRing_instReprPoly___closed__0_value;
static lean_once_cell_t l_Lean_Grind_CommRing_instInhabitedPoly_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Grind_CommRing_instInhabitedPoly_default___closed__0;
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_instInhabitedPoly_default;
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_instInhabitedPoly;
LEAN_EXPORT uint64_t l_Lean_Grind_CommRing_instHashablePoly_hash(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_instHashablePoly_hash___boxed(lean_object*);
static const lean_closure_object l_Lean_Grind_CommRing_instHashablePoly___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Grind_CommRing_instHashablePoly_hash___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Grind_CommRing_instHashablePoly___closed__0 = (const lean_object*)&l_Lean_Grind_CommRing_instHashablePoly___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Grind_CommRing_instHashablePoly = (const lean_object*)&l_Lean_Grind_CommRing_instHashablePoly___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_denote___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_denote___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_denote(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_denote___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_denoteTerm___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_denoteTerm___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_denoteTerm(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_denoteTerm___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_denote_x27_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_denote_x27_go___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_denote_x27_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_denote_x27_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_denote_x27___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_denote_x27___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_denote_x27(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_denote_x27___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_ofMon(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_ofVar(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Grind_CommRing_Poly_isSorted(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_isSorted___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_addConst_go(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_addConst_go___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_addConst(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_addConst___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_Poly_denote_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_Poly_denote_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_insert_go(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_insert(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_concat(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_mulConst_go(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_mulConst_go___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_mulConst(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_mulConst___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_mulMon_go(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_mulMon_go___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_mulMon(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_mulMon___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_mulMon__nc_go(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_mulMon__nc_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_mulMon__nc(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_mulMon__nc___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_length(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_length___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_combine_go(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_combine(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_Poly_combine_go_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_Poly_combine_go_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_Poly_insert_go_match__1_splitter___redArg(uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_Poly_insert_go_match__1_splitter___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_Poly_insert_go_match__1_splitter(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_Poly_insert_go_match__1_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_mul_go(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_mul(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_mul__nc_go(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_mul__nc(lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Grind_CommRing_Poly_pow___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Grind_CommRing_Poly_pow___closed__0;
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_pow(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_pow___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Nat_beq_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Nat_beq_match__1_splitter___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Nat_beq_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Nat_beq_match__1_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_pow__nc(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_pow__nc___boxed(lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Grind_CommRing_Expr_toPoly___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Grind_CommRing_Expr_toPoly___closed__0;
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Expr_toPoly(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_degreeOf(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_degreeOf___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_cancelVar(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_cancelVar___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_cancelVar_x27(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_cancelVar_x27___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_cancelVar(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_cancelVar___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_gcdCoeffs_go(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_gcdCoeffs_go___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_gcdCoeffs(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_gcdCoeffs___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_divConst(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_divConst___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_maxDegreeOf_go(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_maxDegreeOf_go___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_maxDegreeOf(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_maxDegreeOf___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_Expr_toPoly_match__4_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_Expr_toPoly_match__4_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_Expr_toPoly_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_Expr_toPoly_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Expr_toPoly__nc(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_normEq0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_addConstC(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_addConstC___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_insertC_go(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_insertC(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_insertC___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_mulConstC_go(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_mulConstC_go___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_mulConstC(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_mulConstC___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_mulMonC_go(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_mulMonC_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_mulMonC(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_mulMonC___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_mulMonC__nc_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_mulMonC__nc_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_mulMonC__nc(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_mulMonC__nc___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_combineC(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_mulC_go(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_mulC(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_mulC__nc_go(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_mulC__nc(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_powC(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_powC___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_powC__nc(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_powC__nc___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Expr_toPolyC_go(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Expr_toPolyC(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Expr_toPolyC__nc_go(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Expr_toPolyC__nc(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_Expr_toPolyC_go_match__4_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_Expr_toPolyC_go_match__4_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_Expr_toPolyC_go_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_Expr_toPolyC_go_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_Power_denote_match__3_splitter___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_Power_denote_match__3_splitter(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_Power_denote_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_Power_denote_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_Mon_mul__nc_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_Mon_mul__nc_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_Poly_denote_x27_go_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_Poly_denote_x27_go_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_Poly_pow_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_Poly_pow_match__1_splitter___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_Poly_pow_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_Poly_pow_match__1_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Power_toExpr(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_toExpr_go(lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Grind_CommRing_Mon_toExpr___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Grind_CommRing_Mon_toExpr___closed__0;
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_toExpr(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_toExpr_goTerm(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_toExpr_go(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_toExpr(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_denoteList___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_denoteList___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_denoteList(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_denoteList___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_Poly_denoteList_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_Poly_denoteList_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_denoteAsIntModule_go___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_denoteAsIntModule_go___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_denoteAsIntModule_go___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_denoteAsIntModule_go___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_denoteAsIntModule_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_denoteAsIntModule_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_denoteAsIntModule___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_denoteAsIntModule___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_denoteAsIntModule(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_denoteAsIntModule___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_denoteAsIntModule___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_denoteAsIntModule___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_denoteAsIntModule(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_denoteAsIntModule___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Grind_CommRing_eq__gcd__cert(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_eq__gcd__cert___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_eq__gcd__cert_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_eq__gcd__cert_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Expr_ctorIdx___impl(lean_object* v_x_1_){
_start:
{
lean_object* v___x_2_; 
v___x_2_ = lean_obj_tag_nat(v_x_1_);
return v___x_2_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Expr_ctorIdx___impl___boxed(lean_object* v_x_3_){
_start:
{
lean_object* v_res_4_; 
v_res_4_ = l_Lean_Grind_CommRing_Expr_ctorIdx___impl(v_x_3_);
lean_dec_ref(v_x_3_);
return v_res_4_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Expr_ctorElim___redArg(lean_object* v_t_5_, lean_object* v_k_6_){
_start:
{
switch(lean_obj_tag(v_t_5_))
{
case 4:
{
lean_object* v_a_7_; lean_object* v___x_8_; 
v_a_7_ = lean_ctor_get(v_t_5_, 0);
lean_inc_ref(v_a_7_);
lean_dec_ref_known(v_t_5_, 1);
v___x_8_ = lean_apply_1(v_k_6_, v_a_7_);
return v___x_8_;
}
case 5:
{
lean_object* v_a_9_; lean_object* v_b_10_; lean_object* v___x_11_; 
v_a_9_ = lean_ctor_get(v_t_5_, 0);
lean_inc_ref(v_a_9_);
v_b_10_ = lean_ctor_get(v_t_5_, 1);
lean_inc_ref(v_b_10_);
lean_dec_ref_known(v_t_5_, 2);
v___x_11_ = lean_apply_2(v_k_6_, v_a_9_, v_b_10_);
return v___x_11_;
}
case 6:
{
lean_object* v_a_12_; lean_object* v_b_13_; lean_object* v___x_14_; 
v_a_12_ = lean_ctor_get(v_t_5_, 0);
lean_inc_ref(v_a_12_);
v_b_13_ = lean_ctor_get(v_t_5_, 1);
lean_inc_ref(v_b_13_);
lean_dec_ref_known(v_t_5_, 2);
v___x_14_ = lean_apply_2(v_k_6_, v_a_12_, v_b_13_);
return v___x_14_;
}
case 7:
{
lean_object* v_a_15_; lean_object* v_b_16_; lean_object* v___x_17_; 
v_a_15_ = lean_ctor_get(v_t_5_, 0);
lean_inc_ref(v_a_15_);
v_b_16_ = lean_ctor_get(v_t_5_, 1);
lean_inc_ref(v_b_16_);
lean_dec_ref_known(v_t_5_, 2);
v___x_17_ = lean_apply_2(v_k_6_, v_a_15_, v_b_16_);
return v___x_17_;
}
case 8:
{
lean_object* v_a_18_; lean_object* v_k_19_; lean_object* v___x_20_; 
v_a_18_ = lean_ctor_get(v_t_5_, 0);
lean_inc_ref(v_a_18_);
v_k_19_ = lean_ctor_get(v_t_5_, 1);
lean_inc(v_k_19_);
lean_dec_ref_known(v_t_5_, 2);
v___x_20_ = lean_apply_2(v_k_6_, v_a_18_, v_k_19_);
return v___x_20_;
}
default: 
{
lean_object* v_k_21_; lean_object* v___x_22_; 
v_k_21_ = lean_ctor_get(v_t_5_, 0);
lean_inc(v_k_21_);
lean_dec_ref(v_t_5_);
v___x_22_ = lean_apply_1(v_k_6_, v_k_21_);
return v___x_22_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Expr_ctorElim(lean_object* v_motive_23_, lean_object* v_ctorIdx_24_, lean_object* v_t_25_, lean_object* v_h_26_, lean_object* v_k_27_){
_start:
{
lean_object* v___x_28_; 
v___x_28_ = l_Lean_Grind_CommRing_Expr_ctorElim___redArg(v_t_25_, v_k_27_);
return v___x_28_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Expr_ctorElim___boxed(lean_object* v_motive_29_, lean_object* v_ctorIdx_30_, lean_object* v_t_31_, lean_object* v_h_32_, lean_object* v_k_33_){
_start:
{
lean_object* v_res_34_; 
v_res_34_ = l_Lean_Grind_CommRing_Expr_ctorElim(v_motive_29_, v_ctorIdx_30_, v_t_31_, v_h_32_, v_k_33_);
lean_dec(v_ctorIdx_30_);
return v_res_34_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Expr_num_elim___redArg(lean_object* v_t_35_, lean_object* v_num_36_){
_start:
{
lean_object* v___x_37_; 
v___x_37_ = l_Lean_Grind_CommRing_Expr_ctorElim___redArg(v_t_35_, v_num_36_);
return v___x_37_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Expr_num_elim(lean_object* v_motive_38_, lean_object* v_t_39_, lean_object* v_h_40_, lean_object* v_num_41_){
_start:
{
lean_object* v___x_42_; 
v___x_42_ = l_Lean_Grind_CommRing_Expr_ctorElim___redArg(v_t_39_, v_num_41_);
return v___x_42_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Expr_natCast_elim___redArg(lean_object* v_t_43_, lean_object* v_natCast_44_){
_start:
{
lean_object* v___x_45_; 
v___x_45_ = l_Lean_Grind_CommRing_Expr_ctorElim___redArg(v_t_43_, v_natCast_44_);
return v___x_45_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Expr_natCast_elim(lean_object* v_motive_46_, lean_object* v_t_47_, lean_object* v_h_48_, lean_object* v_natCast_49_){
_start:
{
lean_object* v___x_50_; 
v___x_50_ = l_Lean_Grind_CommRing_Expr_ctorElim___redArg(v_t_47_, v_natCast_49_);
return v___x_50_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Expr_intCast_elim___redArg(lean_object* v_t_51_, lean_object* v_intCast_52_){
_start:
{
lean_object* v___x_53_; 
v___x_53_ = l_Lean_Grind_CommRing_Expr_ctorElim___redArg(v_t_51_, v_intCast_52_);
return v___x_53_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Expr_intCast_elim(lean_object* v_motive_54_, lean_object* v_t_55_, lean_object* v_h_56_, lean_object* v_intCast_57_){
_start:
{
lean_object* v___x_58_; 
v___x_58_ = l_Lean_Grind_CommRing_Expr_ctorElim___redArg(v_t_55_, v_intCast_57_);
return v___x_58_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Expr_var_elim___redArg(lean_object* v_t_59_, lean_object* v_var_60_){
_start:
{
lean_object* v___x_61_; 
v___x_61_ = l_Lean_Grind_CommRing_Expr_ctorElim___redArg(v_t_59_, v_var_60_);
return v___x_61_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Expr_var_elim(lean_object* v_motive_62_, lean_object* v_t_63_, lean_object* v_h_64_, lean_object* v_var_65_){
_start:
{
lean_object* v___x_66_; 
v___x_66_ = l_Lean_Grind_CommRing_Expr_ctorElim___redArg(v_t_63_, v_var_65_);
return v___x_66_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Expr_neg_elim___redArg(lean_object* v_t_67_, lean_object* v_neg_68_){
_start:
{
lean_object* v___x_69_; 
v___x_69_ = l_Lean_Grind_CommRing_Expr_ctorElim___redArg(v_t_67_, v_neg_68_);
return v___x_69_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Expr_neg_elim(lean_object* v_motive_70_, lean_object* v_t_71_, lean_object* v_h_72_, lean_object* v_neg_73_){
_start:
{
lean_object* v___x_74_; 
v___x_74_ = l_Lean_Grind_CommRing_Expr_ctorElim___redArg(v_t_71_, v_neg_73_);
return v___x_74_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Expr_add_elim___redArg(lean_object* v_t_75_, lean_object* v_add_76_){
_start:
{
lean_object* v___x_77_; 
v___x_77_ = l_Lean_Grind_CommRing_Expr_ctorElim___redArg(v_t_75_, v_add_76_);
return v___x_77_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Expr_add_elim(lean_object* v_motive_78_, lean_object* v_t_79_, lean_object* v_h_80_, lean_object* v_add_81_){
_start:
{
lean_object* v___x_82_; 
v___x_82_ = l_Lean_Grind_CommRing_Expr_ctorElim___redArg(v_t_79_, v_add_81_);
return v___x_82_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Expr_sub_elim___redArg(lean_object* v_t_83_, lean_object* v_sub_84_){
_start:
{
lean_object* v___x_85_; 
v___x_85_ = l_Lean_Grind_CommRing_Expr_ctorElim___redArg(v_t_83_, v_sub_84_);
return v___x_85_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Expr_sub_elim(lean_object* v_motive_86_, lean_object* v_t_87_, lean_object* v_h_88_, lean_object* v_sub_89_){
_start:
{
lean_object* v___x_90_; 
v___x_90_ = l_Lean_Grind_CommRing_Expr_ctorElim___redArg(v_t_87_, v_sub_89_);
return v___x_90_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Expr_mul_elim___redArg(lean_object* v_t_91_, lean_object* v_mul_92_){
_start:
{
lean_object* v___x_93_; 
v___x_93_ = l_Lean_Grind_CommRing_Expr_ctorElim___redArg(v_t_91_, v_mul_92_);
return v___x_93_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Expr_mul_elim(lean_object* v_motive_94_, lean_object* v_t_95_, lean_object* v_h_96_, lean_object* v_mul_97_){
_start:
{
lean_object* v___x_98_; 
v___x_98_ = l_Lean_Grind_CommRing_Expr_ctorElim___redArg(v_t_95_, v_mul_97_);
return v___x_98_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Expr_pow_elim___redArg(lean_object* v_t_99_, lean_object* v_pow_100_){
_start:
{
lean_object* v___x_101_; 
v___x_101_ = l_Lean_Grind_CommRing_Expr_ctorElim___redArg(v_t_99_, v_pow_100_);
return v___x_101_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Expr_pow_elim(lean_object* v_motive_102_, lean_object* v_t_103_, lean_object* v_h_104_, lean_object* v_pow_105_){
_start:
{
lean_object* v___x_106_; 
v___x_106_ = l_Lean_Grind_CommRing_Expr_ctorElim___redArg(v_t_103_, v_pow_105_);
return v___x_106_;
}
}
static lean_object* _init_l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0(void){
_start:
{
lean_object* v___x_107_; lean_object* v___x_108_; 
v___x_107_ = lean_unsigned_to_nat(0u);
v___x_108_ = lean_nat_to_int(v___x_107_);
return v___x_108_;
}
}
static lean_object* _init_l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__1(void){
_start:
{
lean_object* v___x_109_; lean_object* v___x_110_; 
v___x_109_ = lean_obj_once(&l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0, &l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0_once, _init_l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0);
v___x_110_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_110_, 0, v___x_109_);
return v___x_110_;
}
}
static lean_object* _init_l_Lean_Grind_CommRing_instInhabitedExpr_default(void){
_start:
{
lean_object* v___x_111_; 
v___x_111_ = lean_obj_once(&l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__1, &l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__1_once, _init_l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__1);
return v___x_111_;
}
}
static lean_object* _init_l_Lean_Grind_CommRing_instInhabitedExpr(void){
_start:
{
lean_object* v___x_112_; 
v___x_112_ = l_Lean_Grind_CommRing_instInhabitedExpr_default;
return v___x_112_;
}
}
LEAN_EXPORT uint8_t l_Lean_Grind_CommRing_instBEqExpr_beq(lean_object* v_x_113_, lean_object* v_x_114_){
_start:
{
lean_object* v_a_116_; lean_object* v_a_117_; lean_object* v_b_118_; lean_object* v_b_119_; 
switch(lean_obj_tag(v_x_113_))
{
case 0:
{
if (lean_obj_tag(v_x_114_) == 0)
{
lean_object* v_k_122_; lean_object* v_k_123_; uint8_t v___x_124_; 
v_k_122_ = lean_ctor_get(v_x_113_, 0);
v_k_123_ = lean_ctor_get(v_x_114_, 0);
v___x_124_ = lean_int_dec_eq(v_k_122_, v_k_123_);
return v___x_124_;
}
else
{
uint8_t v___x_125_; 
v___x_125_ = 0;
return v___x_125_;
}
}
case 1:
{
if (lean_obj_tag(v_x_114_) == 1)
{
lean_object* v_k_126_; lean_object* v_k_127_; uint8_t v___x_128_; 
v_k_126_ = lean_ctor_get(v_x_113_, 0);
v_k_127_ = lean_ctor_get(v_x_114_, 0);
v___x_128_ = lean_nat_dec_eq(v_k_126_, v_k_127_);
return v___x_128_;
}
else
{
uint8_t v___x_129_; 
v___x_129_ = 0;
return v___x_129_;
}
}
case 2:
{
if (lean_obj_tag(v_x_114_) == 2)
{
lean_object* v_k_130_; lean_object* v_k_131_; uint8_t v___x_132_; 
v_k_130_ = lean_ctor_get(v_x_113_, 0);
v_k_131_ = lean_ctor_get(v_x_114_, 0);
v___x_132_ = lean_int_dec_eq(v_k_130_, v_k_131_);
return v___x_132_;
}
else
{
uint8_t v___x_133_; 
v___x_133_ = 0;
return v___x_133_;
}
}
case 3:
{
if (lean_obj_tag(v_x_114_) == 3)
{
lean_object* v_i_134_; lean_object* v_i_135_; uint8_t v___x_136_; 
v_i_134_ = lean_ctor_get(v_x_113_, 0);
v_i_135_ = lean_ctor_get(v_x_114_, 0);
v___x_136_ = lean_nat_dec_eq(v_i_134_, v_i_135_);
return v___x_136_;
}
else
{
uint8_t v___x_137_; 
v___x_137_ = 0;
return v___x_137_;
}
}
case 4:
{
if (lean_obj_tag(v_x_114_) == 4)
{
lean_object* v_a_138_; lean_object* v_a_139_; 
v_a_138_ = lean_ctor_get(v_x_113_, 0);
v_a_139_ = lean_ctor_get(v_x_114_, 0);
v_x_113_ = v_a_138_;
v_x_114_ = v_a_139_;
goto _start;
}
else
{
uint8_t v___x_141_; 
v___x_141_ = 0;
return v___x_141_;
}
}
case 5:
{
if (lean_obj_tag(v_x_114_) == 5)
{
lean_object* v_a_142_; lean_object* v_b_143_; lean_object* v_a_144_; lean_object* v_b_145_; 
v_a_142_ = lean_ctor_get(v_x_113_, 0);
v_b_143_ = lean_ctor_get(v_x_113_, 1);
v_a_144_ = lean_ctor_get(v_x_114_, 0);
v_b_145_ = lean_ctor_get(v_x_114_, 1);
v_a_116_ = v_a_142_;
v_a_117_ = v_b_143_;
v_b_118_ = v_a_144_;
v_b_119_ = v_b_145_;
goto v___jp_115_;
}
else
{
uint8_t v___x_146_; 
v___x_146_ = 0;
return v___x_146_;
}
}
case 6:
{
if (lean_obj_tag(v_x_114_) == 6)
{
lean_object* v_a_147_; lean_object* v_b_148_; lean_object* v_a_149_; lean_object* v_b_150_; 
v_a_147_ = lean_ctor_get(v_x_113_, 0);
v_b_148_ = lean_ctor_get(v_x_113_, 1);
v_a_149_ = lean_ctor_get(v_x_114_, 0);
v_b_150_ = lean_ctor_get(v_x_114_, 1);
v_a_116_ = v_a_147_;
v_a_117_ = v_b_148_;
v_b_118_ = v_a_149_;
v_b_119_ = v_b_150_;
goto v___jp_115_;
}
else
{
uint8_t v___x_151_; 
v___x_151_ = 0;
return v___x_151_;
}
}
case 7:
{
if (lean_obj_tag(v_x_114_) == 7)
{
lean_object* v_a_152_; lean_object* v_b_153_; lean_object* v_a_154_; lean_object* v_b_155_; 
v_a_152_ = lean_ctor_get(v_x_113_, 0);
v_b_153_ = lean_ctor_get(v_x_113_, 1);
v_a_154_ = lean_ctor_get(v_x_114_, 0);
v_b_155_ = lean_ctor_get(v_x_114_, 1);
v_a_116_ = v_a_152_;
v_a_117_ = v_b_153_;
v_b_118_ = v_a_154_;
v_b_119_ = v_b_155_;
goto v___jp_115_;
}
else
{
uint8_t v___x_156_; 
v___x_156_ = 0;
return v___x_156_;
}
}
default: 
{
if (lean_obj_tag(v_x_114_) == 8)
{
lean_object* v_a_157_; lean_object* v_k_158_; lean_object* v_a_159_; lean_object* v_k_160_; uint8_t v___x_161_; 
v_a_157_ = lean_ctor_get(v_x_113_, 0);
v_k_158_ = lean_ctor_get(v_x_113_, 1);
v_a_159_ = lean_ctor_get(v_x_114_, 0);
v_k_160_ = lean_ctor_get(v_x_114_, 1);
v___x_161_ = l_Lean_Grind_CommRing_instBEqExpr_beq(v_a_157_, v_a_159_);
if (v___x_161_ == 0)
{
return v___x_161_;
}
else
{
uint8_t v___x_162_; 
v___x_162_ = lean_nat_dec_eq(v_k_158_, v_k_160_);
return v___x_162_;
}
}
else
{
uint8_t v___x_163_; 
v___x_163_ = 0;
return v___x_163_;
}
}
}
v___jp_115_:
{
uint8_t v___x_120_; 
v___x_120_ = l_Lean_Grind_CommRing_instBEqExpr_beq(v_a_116_, v_b_118_);
if (v___x_120_ == 0)
{
return v___x_120_;
}
else
{
v_x_113_ = v_a_117_;
v_x_114_ = v_b_119_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_instBEqExpr_beq___boxed(lean_object* v_x_164_, lean_object* v_x_165_){
_start:
{
uint8_t v_res_166_; lean_object* v_r_167_; 
v_res_166_ = l_Lean_Grind_CommRing_instBEqExpr_beq(v_x_164_, v_x_165_);
lean_dec_ref(v_x_165_);
lean_dec_ref(v_x_164_);
v_r_167_ = lean_box(v_res_166_);
return v_r_167_;
}
}
LEAN_EXPORT uint64_t l_Lean_Grind_CommRing_instHashableExpr_hash(lean_object* v_x_170_){
_start:
{
switch(lean_obj_tag(v_x_170_))
{
case 0:
{
lean_object* v_k_171_; uint64_t v___x_172_; lean_object* v_intZero_173_; uint8_t v_isNeg_174_; 
v_k_171_ = lean_ctor_get(v_x_170_, 0);
v___x_172_ = 0ULL;
v_intZero_173_ = lean_obj_once(&l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0, &l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0_once, _init_l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0);
v_isNeg_174_ = lean_int_dec_lt(v_k_171_, v_intZero_173_);
if (v_isNeg_174_ == 0)
{
lean_object* v_a_175_; lean_object* v___x_176_; lean_object* v___x_177_; uint64_t v___x_178_; uint64_t v___x_179_; 
v_a_175_ = lean_nat_abs(v_k_171_);
v___x_176_ = lean_unsigned_to_nat(2u);
v___x_177_ = lean_nat_mul(v___x_176_, v_a_175_);
lean_dec(v_a_175_);
v___x_178_ = lean_uint64_of_nat(v___x_177_);
lean_dec(v___x_177_);
v___x_179_ = lean_uint64_mix_hash(v___x_172_, v___x_178_);
return v___x_179_;
}
else
{
lean_object* v_abs_180_; lean_object* v_one_181_; lean_object* v_a_182_; lean_object* v___x_183_; lean_object* v___x_184_; lean_object* v___x_185_; uint64_t v___x_186_; uint64_t v___x_187_; 
v_abs_180_ = lean_nat_abs(v_k_171_);
v_one_181_ = lean_unsigned_to_nat(1u);
v_a_182_ = lean_nat_sub(v_abs_180_, v_one_181_);
lean_dec(v_abs_180_);
v___x_183_ = lean_unsigned_to_nat(2u);
v___x_184_ = lean_nat_mul(v___x_183_, v_a_182_);
lean_dec(v_a_182_);
v___x_185_ = lean_nat_add(v___x_184_, v_one_181_);
lean_dec(v___x_184_);
v___x_186_ = lean_uint64_of_nat(v___x_185_);
lean_dec(v___x_185_);
v___x_187_ = lean_uint64_mix_hash(v___x_172_, v___x_186_);
return v___x_187_;
}
}
case 1:
{
lean_object* v_k_188_; uint64_t v___x_189_; uint64_t v___x_190_; uint64_t v___x_191_; 
v_k_188_ = lean_ctor_get(v_x_170_, 0);
v___x_189_ = 1ULL;
v___x_190_ = lean_uint64_of_nat(v_k_188_);
v___x_191_ = lean_uint64_mix_hash(v___x_189_, v___x_190_);
return v___x_191_;
}
case 2:
{
lean_object* v_k_192_; uint64_t v___x_193_; lean_object* v_intZero_194_; uint8_t v_isNeg_195_; 
v_k_192_ = lean_ctor_get(v_x_170_, 0);
v___x_193_ = 2ULL;
v_intZero_194_ = lean_obj_once(&l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0, &l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0_once, _init_l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0);
v_isNeg_195_ = lean_int_dec_lt(v_k_192_, v_intZero_194_);
if (v_isNeg_195_ == 0)
{
lean_object* v_a_196_; lean_object* v___x_197_; lean_object* v___x_198_; uint64_t v___x_199_; uint64_t v___x_200_; 
v_a_196_ = lean_nat_abs(v_k_192_);
v___x_197_ = lean_unsigned_to_nat(2u);
v___x_198_ = lean_nat_mul(v___x_197_, v_a_196_);
lean_dec(v_a_196_);
v___x_199_ = lean_uint64_of_nat(v___x_198_);
lean_dec(v___x_198_);
v___x_200_ = lean_uint64_mix_hash(v___x_193_, v___x_199_);
return v___x_200_;
}
else
{
lean_object* v_abs_201_; lean_object* v_one_202_; lean_object* v_a_203_; lean_object* v___x_204_; lean_object* v___x_205_; lean_object* v___x_206_; uint64_t v___x_207_; uint64_t v___x_208_; 
v_abs_201_ = lean_nat_abs(v_k_192_);
v_one_202_ = lean_unsigned_to_nat(1u);
v_a_203_ = lean_nat_sub(v_abs_201_, v_one_202_);
lean_dec(v_abs_201_);
v___x_204_ = lean_unsigned_to_nat(2u);
v___x_205_ = lean_nat_mul(v___x_204_, v_a_203_);
lean_dec(v_a_203_);
v___x_206_ = lean_nat_add(v___x_205_, v_one_202_);
lean_dec(v___x_205_);
v___x_207_ = lean_uint64_of_nat(v___x_206_);
lean_dec(v___x_206_);
v___x_208_ = lean_uint64_mix_hash(v___x_193_, v___x_207_);
return v___x_208_;
}
}
case 3:
{
lean_object* v_i_209_; uint64_t v___x_210_; uint64_t v___x_211_; uint64_t v___x_212_; 
v_i_209_ = lean_ctor_get(v_x_170_, 0);
v___x_210_ = 3ULL;
v___x_211_ = lean_uint64_of_nat(v_i_209_);
v___x_212_ = lean_uint64_mix_hash(v___x_210_, v___x_211_);
return v___x_212_;
}
case 4:
{
lean_object* v_a_213_; uint64_t v___x_214_; uint64_t v___x_215_; uint64_t v___x_216_; 
v_a_213_ = lean_ctor_get(v_x_170_, 0);
v___x_214_ = 4ULL;
v___x_215_ = l_Lean_Grind_CommRing_instHashableExpr_hash(v_a_213_);
v___x_216_ = lean_uint64_mix_hash(v___x_214_, v___x_215_);
return v___x_216_;
}
case 5:
{
lean_object* v_a_217_; lean_object* v_b_218_; uint64_t v___x_219_; uint64_t v___x_220_; uint64_t v___x_221_; uint64_t v___x_222_; uint64_t v___x_223_; 
v_a_217_ = lean_ctor_get(v_x_170_, 0);
v_b_218_ = lean_ctor_get(v_x_170_, 1);
v___x_219_ = 5ULL;
v___x_220_ = l_Lean_Grind_CommRing_instHashableExpr_hash(v_a_217_);
v___x_221_ = lean_uint64_mix_hash(v___x_219_, v___x_220_);
v___x_222_ = l_Lean_Grind_CommRing_instHashableExpr_hash(v_b_218_);
v___x_223_ = lean_uint64_mix_hash(v___x_221_, v___x_222_);
return v___x_223_;
}
case 6:
{
lean_object* v_a_224_; lean_object* v_b_225_; uint64_t v___x_226_; uint64_t v___x_227_; uint64_t v___x_228_; uint64_t v___x_229_; uint64_t v___x_230_; 
v_a_224_ = lean_ctor_get(v_x_170_, 0);
v_b_225_ = lean_ctor_get(v_x_170_, 1);
v___x_226_ = 6ULL;
v___x_227_ = l_Lean_Grind_CommRing_instHashableExpr_hash(v_a_224_);
v___x_228_ = lean_uint64_mix_hash(v___x_226_, v___x_227_);
v___x_229_ = l_Lean_Grind_CommRing_instHashableExpr_hash(v_b_225_);
v___x_230_ = lean_uint64_mix_hash(v___x_228_, v___x_229_);
return v___x_230_;
}
case 7:
{
lean_object* v_a_231_; lean_object* v_b_232_; uint64_t v___x_233_; uint64_t v___x_234_; uint64_t v___x_235_; uint64_t v___x_236_; uint64_t v___x_237_; 
v_a_231_ = lean_ctor_get(v_x_170_, 0);
v_b_232_ = lean_ctor_get(v_x_170_, 1);
v___x_233_ = 7ULL;
v___x_234_ = l_Lean_Grind_CommRing_instHashableExpr_hash(v_a_231_);
v___x_235_ = lean_uint64_mix_hash(v___x_233_, v___x_234_);
v___x_236_ = l_Lean_Grind_CommRing_instHashableExpr_hash(v_b_232_);
v___x_237_ = lean_uint64_mix_hash(v___x_235_, v___x_236_);
return v___x_237_;
}
default: 
{
lean_object* v_a_238_; lean_object* v_k_239_; uint64_t v___x_240_; uint64_t v___x_241_; uint64_t v___x_242_; uint64_t v___x_243_; uint64_t v___x_244_; 
v_a_238_ = lean_ctor_get(v_x_170_, 0);
v_k_239_ = lean_ctor_get(v_x_170_, 1);
v___x_240_ = 8ULL;
v___x_241_ = l_Lean_Grind_CommRing_instHashableExpr_hash(v_a_238_);
v___x_242_ = lean_uint64_mix_hash(v___x_240_, v___x_241_);
v___x_243_ = lean_uint64_of_nat(v_k_239_);
v___x_244_ = lean_uint64_mix_hash(v___x_242_, v___x_243_);
return v___x_244_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_instHashableExpr_hash___boxed(lean_object* v_x_245_){
_start:
{
uint64_t v_res_246_; lean_object* v_r_247_; 
v_res_246_ = l_Lean_Grind_CommRing_instHashableExpr_hash(v_x_245_);
lean_dec_ref(v_x_245_);
v_r_247_ = lean_box_uint64(v_res_246_);
return v_r_247_;
}
}
static lean_object* _init_l_Lean_Grind_CommRing_instReprExpr_repr___closed__3(void){
_start:
{
lean_object* v___x_256_; lean_object* v___x_257_; 
v___x_256_ = lean_unsigned_to_nat(2u);
v___x_257_ = lean_nat_to_int(v___x_256_);
return v___x_257_;
}
}
static lean_object* _init_l_Lean_Grind_CommRing_instReprExpr_repr___closed__4(void){
_start:
{
lean_object* v___x_258_; lean_object* v___x_259_; 
v___x_258_ = lean_unsigned_to_nat(1u);
v___x_259_ = lean_nat_to_int(v___x_258_);
return v___x_259_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_instReprExpr_repr___usize(lean_object* v_x_308_, size_t v_prec_309_){
_start:
{
lean_object* v_prec_310_; 
v_prec_310_ = lean_usize_to_nat(v_prec_309_);
switch(lean_obj_tag(v_x_308_))
{
case 0:
{
lean_object* v_k_311_; lean_object* v___x_313_; uint8_t v_isShared_314_; uint8_t v_isSharedCheck_343_; 
v_k_311_ = lean_ctor_get(v_x_308_, 0);
v_isSharedCheck_343_ = !lean_is_exclusive(v_x_308_);
if (v_isSharedCheck_343_ == 0)
{
v___x_313_ = v_x_308_;
v_isShared_314_ = v_isSharedCheck_343_;
goto v_resetjp_312_;
}
else
{
lean_inc(v_k_311_);
lean_dec(v_x_308_);
v___x_313_ = lean_box(0);
v_isShared_314_ = v_isSharedCheck_343_;
goto v_resetjp_312_;
}
v_resetjp_312_:
{
lean_object* v___y_316_; lean_object* v___y_317_; lean_object* v___y_318_; lean_object* v___y_325_; size_t v___x_339_; uint8_t v___x_340_; 
v___x_339_ = ((size_t)1024ULL);
v___x_340_ = lean_usize_dec_le(v___x_339_, v_prec_309_);
if (v___x_340_ == 0)
{
lean_object* v___x_341_; 
v___x_341_ = lean_obj_once(&l_Lean_Grind_CommRing_instReprExpr_repr___closed__3, &l_Lean_Grind_CommRing_instReprExpr_repr___closed__3_once, _init_l_Lean_Grind_CommRing_instReprExpr_repr___closed__3);
v___y_325_ = v___x_341_;
goto v___jp_324_;
}
else
{
lean_object* v___x_342_; 
v___x_342_ = lean_obj_once(&l_Lean_Grind_CommRing_instReprExpr_repr___closed__4, &l_Lean_Grind_CommRing_instReprExpr_repr___closed__4_once, _init_l_Lean_Grind_CommRing_instReprExpr_repr___closed__4);
v___y_325_ = v___x_342_;
goto v___jp_324_;
}
v___jp_315_:
{
lean_object* v___x_319_; lean_object* v___x_320_; uint8_t v___x_321_; lean_object* v___x_322_; lean_object* v___x_323_; 
lean_inc(v___y_317_);
v___x_319_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_319_, 0, v___y_317_);
lean_ctor_set(v___x_319_, 1, v___y_318_);
lean_inc(v___y_316_);
v___x_320_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_320_, 0, v___y_316_);
lean_ctor_set(v___x_320_, 1, v___x_319_);
v___x_321_ = 0;
v___x_322_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_322_, 0, v___x_320_);
lean_ctor_set_uint8(v___x_322_, sizeof(void*)*1, v___x_321_);
v___x_323_ = l_Repr_addAppParen(v___x_322_, v_prec_310_);
lean_dec(v_prec_310_);
return v___x_323_;
}
v___jp_324_:
{
lean_object* v___x_326_; lean_object* v___x_327_; uint8_t v___x_328_; 
v___x_326_ = ((lean_object*)(l_Lean_Grind_CommRing_instReprExpr_repr___closed__2));
v___x_327_ = lean_obj_once(&l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0, &l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0_once, _init_l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0);
v___x_328_ = lean_int_dec_lt(v_k_311_, v___x_327_);
if (v___x_328_ == 0)
{
lean_object* v___x_329_; lean_object* v___x_331_; 
v___x_329_ = l_Int_repr(v_k_311_);
lean_dec(v_k_311_);
if (v_isShared_314_ == 0)
{
lean_ctor_set_tag(v___x_313_, 3);
lean_ctor_set(v___x_313_, 0, v___x_329_);
v___x_331_ = v___x_313_;
goto v_reusejp_330_;
}
else
{
lean_object* v_reuseFailAlloc_332_; 
v_reuseFailAlloc_332_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_332_, 0, v___x_329_);
v___x_331_ = v_reuseFailAlloc_332_;
goto v_reusejp_330_;
}
v_reusejp_330_:
{
v___y_316_ = v___y_325_;
v___y_317_ = v___x_326_;
v___y_318_ = v___x_331_;
goto v___jp_315_;
}
}
else
{
lean_object* v___x_333_; lean_object* v___x_334_; lean_object* v___x_336_; 
v___x_333_ = lean_unsigned_to_nat(1024u);
v___x_334_ = l_Int_repr(v_k_311_);
lean_dec(v_k_311_);
if (v_isShared_314_ == 0)
{
lean_ctor_set_tag(v___x_313_, 3);
lean_ctor_set(v___x_313_, 0, v___x_334_);
v___x_336_ = v___x_313_;
goto v_reusejp_335_;
}
else
{
lean_object* v_reuseFailAlloc_338_; 
v_reuseFailAlloc_338_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_338_, 0, v___x_334_);
v___x_336_ = v_reuseFailAlloc_338_;
goto v_reusejp_335_;
}
v_reusejp_335_:
{
lean_object* v___x_337_; 
v___x_337_ = l_Repr_addAppParen(v___x_336_, v___x_333_);
v___y_316_ = v___y_325_;
v___y_317_ = v___x_326_;
v___y_318_ = v___x_337_;
goto v___jp_315_;
}
}
}
}
}
case 1:
{
lean_object* v_k_344_; lean_object* v___x_346_; uint8_t v_isShared_347_; uint8_t v_isSharedCheck_364_; 
v_k_344_ = lean_ctor_get(v_x_308_, 0);
v_isSharedCheck_364_ = !lean_is_exclusive(v_x_308_);
if (v_isSharedCheck_364_ == 0)
{
v___x_346_ = v_x_308_;
v_isShared_347_ = v_isSharedCheck_364_;
goto v_resetjp_345_;
}
else
{
lean_inc(v_k_344_);
lean_dec(v_x_308_);
v___x_346_ = lean_box(0);
v_isShared_347_ = v_isSharedCheck_364_;
goto v_resetjp_345_;
}
v_resetjp_345_:
{
lean_object* v___y_349_; size_t v___x_360_; uint8_t v___x_361_; 
v___x_360_ = ((size_t)1024ULL);
v___x_361_ = lean_usize_dec_le(v___x_360_, v_prec_309_);
if (v___x_361_ == 0)
{
lean_object* v___x_362_; 
v___x_362_ = lean_obj_once(&l_Lean_Grind_CommRing_instReprExpr_repr___closed__3, &l_Lean_Grind_CommRing_instReprExpr_repr___closed__3_once, _init_l_Lean_Grind_CommRing_instReprExpr_repr___closed__3);
v___y_349_ = v___x_362_;
goto v___jp_348_;
}
else
{
lean_object* v___x_363_; 
v___x_363_ = lean_obj_once(&l_Lean_Grind_CommRing_instReprExpr_repr___closed__4, &l_Lean_Grind_CommRing_instReprExpr_repr___closed__4_once, _init_l_Lean_Grind_CommRing_instReprExpr_repr___closed__4);
v___y_349_ = v___x_363_;
goto v___jp_348_;
}
v___jp_348_:
{
lean_object* v___x_350_; lean_object* v___x_351_; lean_object* v___x_353_; 
v___x_350_ = ((lean_object*)(l_Lean_Grind_CommRing_instReprExpr_repr___closed__7));
v___x_351_ = l_Nat_reprFast(v_k_344_);
if (v_isShared_347_ == 0)
{
lean_ctor_set_tag(v___x_346_, 3);
lean_ctor_set(v___x_346_, 0, v___x_351_);
v___x_353_ = v___x_346_;
goto v_reusejp_352_;
}
else
{
lean_object* v_reuseFailAlloc_359_; 
v_reuseFailAlloc_359_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_359_, 0, v___x_351_);
v___x_353_ = v_reuseFailAlloc_359_;
goto v_reusejp_352_;
}
v_reusejp_352_:
{
lean_object* v___x_354_; lean_object* v___x_355_; uint8_t v___x_356_; lean_object* v___x_357_; lean_object* v___x_358_; 
v___x_354_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_354_, 0, v___x_350_);
lean_ctor_set(v___x_354_, 1, v___x_353_);
lean_inc(v___y_349_);
v___x_355_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_355_, 0, v___y_349_);
lean_ctor_set(v___x_355_, 1, v___x_354_);
v___x_356_ = 0;
v___x_357_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_357_, 0, v___x_355_);
lean_ctor_set_uint8(v___x_357_, sizeof(void*)*1, v___x_356_);
v___x_358_ = l_Repr_addAppParen(v___x_357_, v_prec_310_);
lean_dec(v_prec_310_);
return v___x_358_;
}
}
}
}
case 2:
{
lean_object* v_k_365_; lean_object* v___x_367_; uint8_t v_isShared_368_; uint8_t v_isSharedCheck_397_; 
v_k_365_ = lean_ctor_get(v_x_308_, 0);
v_isSharedCheck_397_ = !lean_is_exclusive(v_x_308_);
if (v_isSharedCheck_397_ == 0)
{
v___x_367_ = v_x_308_;
v_isShared_368_ = v_isSharedCheck_397_;
goto v_resetjp_366_;
}
else
{
lean_inc(v_k_365_);
lean_dec(v_x_308_);
v___x_367_ = lean_box(0);
v_isShared_368_ = v_isSharedCheck_397_;
goto v_resetjp_366_;
}
v_resetjp_366_:
{
lean_object* v___y_370_; lean_object* v___y_371_; lean_object* v___y_372_; lean_object* v___y_379_; size_t v___x_393_; uint8_t v___x_394_; 
v___x_393_ = ((size_t)1024ULL);
v___x_394_ = lean_usize_dec_le(v___x_393_, v_prec_309_);
if (v___x_394_ == 0)
{
lean_object* v___x_395_; 
v___x_395_ = lean_obj_once(&l_Lean_Grind_CommRing_instReprExpr_repr___closed__3, &l_Lean_Grind_CommRing_instReprExpr_repr___closed__3_once, _init_l_Lean_Grind_CommRing_instReprExpr_repr___closed__3);
v___y_379_ = v___x_395_;
goto v___jp_378_;
}
else
{
lean_object* v___x_396_; 
v___x_396_ = lean_obj_once(&l_Lean_Grind_CommRing_instReprExpr_repr___closed__4, &l_Lean_Grind_CommRing_instReprExpr_repr___closed__4_once, _init_l_Lean_Grind_CommRing_instReprExpr_repr___closed__4);
v___y_379_ = v___x_396_;
goto v___jp_378_;
}
v___jp_369_:
{
lean_object* v___x_373_; lean_object* v___x_374_; uint8_t v___x_375_; lean_object* v___x_376_; lean_object* v___x_377_; 
lean_inc(v___y_371_);
v___x_373_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_373_, 0, v___y_371_);
lean_ctor_set(v___x_373_, 1, v___y_372_);
lean_inc(v___y_370_);
v___x_374_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_374_, 0, v___y_370_);
lean_ctor_set(v___x_374_, 1, v___x_373_);
v___x_375_ = 0;
v___x_376_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_376_, 0, v___x_374_);
lean_ctor_set_uint8(v___x_376_, sizeof(void*)*1, v___x_375_);
v___x_377_ = l_Repr_addAppParen(v___x_376_, v_prec_310_);
lean_dec(v_prec_310_);
return v___x_377_;
}
v___jp_378_:
{
lean_object* v___x_380_; lean_object* v___x_381_; uint8_t v___x_382_; 
v___x_380_ = ((lean_object*)(l_Lean_Grind_CommRing_instReprExpr_repr___closed__10));
v___x_381_ = lean_obj_once(&l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0, &l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0_once, _init_l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0);
v___x_382_ = lean_int_dec_lt(v_k_365_, v___x_381_);
if (v___x_382_ == 0)
{
lean_object* v___x_383_; lean_object* v___x_385_; 
v___x_383_ = l_Int_repr(v_k_365_);
lean_dec(v_k_365_);
if (v_isShared_368_ == 0)
{
lean_ctor_set_tag(v___x_367_, 3);
lean_ctor_set(v___x_367_, 0, v___x_383_);
v___x_385_ = v___x_367_;
goto v_reusejp_384_;
}
else
{
lean_object* v_reuseFailAlloc_386_; 
v_reuseFailAlloc_386_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_386_, 0, v___x_383_);
v___x_385_ = v_reuseFailAlloc_386_;
goto v_reusejp_384_;
}
v_reusejp_384_:
{
v___y_370_ = v___y_379_;
v___y_371_ = v___x_380_;
v___y_372_ = v___x_385_;
goto v___jp_369_;
}
}
else
{
lean_object* v___x_387_; lean_object* v___x_388_; lean_object* v___x_390_; 
v___x_387_ = lean_unsigned_to_nat(1024u);
v___x_388_ = l_Int_repr(v_k_365_);
lean_dec(v_k_365_);
if (v_isShared_368_ == 0)
{
lean_ctor_set_tag(v___x_367_, 3);
lean_ctor_set(v___x_367_, 0, v___x_388_);
v___x_390_ = v___x_367_;
goto v_reusejp_389_;
}
else
{
lean_object* v_reuseFailAlloc_392_; 
v_reuseFailAlloc_392_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_392_, 0, v___x_388_);
v___x_390_ = v_reuseFailAlloc_392_;
goto v_reusejp_389_;
}
v_reusejp_389_:
{
lean_object* v___x_391_; 
v___x_391_ = l_Repr_addAppParen(v___x_390_, v___x_387_);
v___y_370_ = v___y_379_;
v___y_371_ = v___x_380_;
v___y_372_ = v___x_391_;
goto v___jp_369_;
}
}
}
}
}
case 3:
{
lean_object* v_i_398_; lean_object* v___x_400_; uint8_t v_isShared_401_; uint8_t v_isSharedCheck_418_; 
v_i_398_ = lean_ctor_get(v_x_308_, 0);
v_isSharedCheck_418_ = !lean_is_exclusive(v_x_308_);
if (v_isSharedCheck_418_ == 0)
{
v___x_400_ = v_x_308_;
v_isShared_401_ = v_isSharedCheck_418_;
goto v_resetjp_399_;
}
else
{
lean_inc(v_i_398_);
lean_dec(v_x_308_);
v___x_400_ = lean_box(0);
v_isShared_401_ = v_isSharedCheck_418_;
goto v_resetjp_399_;
}
v_resetjp_399_:
{
lean_object* v___y_403_; size_t v___x_414_; uint8_t v___x_415_; 
v___x_414_ = ((size_t)1024ULL);
v___x_415_ = lean_usize_dec_le(v___x_414_, v_prec_309_);
if (v___x_415_ == 0)
{
lean_object* v___x_416_; 
v___x_416_ = lean_obj_once(&l_Lean_Grind_CommRing_instReprExpr_repr___closed__3, &l_Lean_Grind_CommRing_instReprExpr_repr___closed__3_once, _init_l_Lean_Grind_CommRing_instReprExpr_repr___closed__3);
v___y_403_ = v___x_416_;
goto v___jp_402_;
}
else
{
lean_object* v___x_417_; 
v___x_417_ = lean_obj_once(&l_Lean_Grind_CommRing_instReprExpr_repr___closed__4, &l_Lean_Grind_CommRing_instReprExpr_repr___closed__4_once, _init_l_Lean_Grind_CommRing_instReprExpr_repr___closed__4);
v___y_403_ = v___x_417_;
goto v___jp_402_;
}
v___jp_402_:
{
lean_object* v___x_404_; lean_object* v___x_405_; lean_object* v___x_407_; 
v___x_404_ = ((lean_object*)(l_Lean_Grind_CommRing_instReprExpr_repr___closed__13));
v___x_405_ = l_Nat_reprFast(v_i_398_);
if (v_isShared_401_ == 0)
{
lean_ctor_set(v___x_400_, 0, v___x_405_);
v___x_407_ = v___x_400_;
goto v_reusejp_406_;
}
else
{
lean_object* v_reuseFailAlloc_413_; 
v_reuseFailAlloc_413_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_413_, 0, v___x_405_);
v___x_407_ = v_reuseFailAlloc_413_;
goto v_reusejp_406_;
}
v_reusejp_406_:
{
lean_object* v___x_408_; lean_object* v___x_409_; uint8_t v___x_410_; lean_object* v___x_411_; lean_object* v___x_412_; 
v___x_408_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_408_, 0, v___x_404_);
lean_ctor_set(v___x_408_, 1, v___x_407_);
lean_inc(v___y_403_);
v___x_409_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_409_, 0, v___y_403_);
lean_ctor_set(v___x_409_, 1, v___x_408_);
v___x_410_ = 0;
v___x_411_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_411_, 0, v___x_409_);
lean_ctor_set_uint8(v___x_411_, sizeof(void*)*1, v___x_410_);
v___x_412_ = l_Repr_addAppParen(v___x_411_, v_prec_310_);
lean_dec(v_prec_310_);
return v___x_412_;
}
}
}
}
case 4:
{
lean_object* v_a_419_; lean_object* v___y_421_; size_t v___x_430_; uint8_t v___x_431_; 
v_a_419_ = lean_ctor_get(v_x_308_, 0);
lean_inc_ref(v_a_419_);
lean_dec_ref_known(v_x_308_, 1);
v___x_430_ = ((size_t)1024ULL);
v___x_431_ = lean_usize_dec_le(v___x_430_, v_prec_309_);
if (v___x_431_ == 0)
{
lean_object* v___x_432_; 
v___x_432_ = lean_obj_once(&l_Lean_Grind_CommRing_instReprExpr_repr___closed__3, &l_Lean_Grind_CommRing_instReprExpr_repr___closed__3_once, _init_l_Lean_Grind_CommRing_instReprExpr_repr___closed__3);
v___y_421_ = v___x_432_;
goto v___jp_420_;
}
else
{
lean_object* v___x_433_; 
v___x_433_ = lean_obj_once(&l_Lean_Grind_CommRing_instReprExpr_repr___closed__4, &l_Lean_Grind_CommRing_instReprExpr_repr___closed__4_once, _init_l_Lean_Grind_CommRing_instReprExpr_repr___closed__4);
v___y_421_ = v___x_433_;
goto v___jp_420_;
}
v___jp_420_:
{
lean_object* v___x_422_; size_t v___x_423_; lean_object* v___x_424_; lean_object* v___x_425_; lean_object* v___x_426_; uint8_t v___x_427_; lean_object* v___x_428_; lean_object* v___x_429_; 
v___x_422_ = ((lean_object*)(l_Lean_Grind_CommRing_instReprExpr_repr___closed__16));
v___x_423_ = ((size_t)1024ULL);
v___x_424_ = l_Lean_Grind_CommRing_instReprExpr_repr___usize(v_a_419_, v___x_423_);
v___x_425_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_425_, 0, v___x_422_);
lean_ctor_set(v___x_425_, 1, v___x_424_);
lean_inc(v___y_421_);
v___x_426_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_426_, 0, v___y_421_);
lean_ctor_set(v___x_426_, 1, v___x_425_);
v___x_427_ = 0;
v___x_428_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_428_, 0, v___x_426_);
lean_ctor_set_uint8(v___x_428_, sizeof(void*)*1, v___x_427_);
v___x_429_ = l_Repr_addAppParen(v___x_428_, v_prec_310_);
lean_dec(v_prec_310_);
return v___x_429_;
}
}
case 5:
{
lean_object* v_a_434_; lean_object* v_b_435_; lean_object* v___x_437_; uint8_t v_isShared_438_; uint8_t v_isSharedCheck_459_; 
v_a_434_ = lean_ctor_get(v_x_308_, 0);
v_b_435_ = lean_ctor_get(v_x_308_, 1);
v_isSharedCheck_459_ = !lean_is_exclusive(v_x_308_);
if (v_isSharedCheck_459_ == 0)
{
v___x_437_ = v_x_308_;
v_isShared_438_ = v_isSharedCheck_459_;
goto v_resetjp_436_;
}
else
{
lean_inc(v_b_435_);
lean_inc(v_a_434_);
lean_dec(v_x_308_);
v___x_437_ = lean_box(0);
v_isShared_438_ = v_isSharedCheck_459_;
goto v_resetjp_436_;
}
v_resetjp_436_:
{
lean_object* v___y_440_; size_t v___x_455_; uint8_t v___x_456_; 
v___x_455_ = ((size_t)1024ULL);
v___x_456_ = lean_usize_dec_le(v___x_455_, v_prec_309_);
if (v___x_456_ == 0)
{
lean_object* v___x_457_; 
v___x_457_ = lean_obj_once(&l_Lean_Grind_CommRing_instReprExpr_repr___closed__3, &l_Lean_Grind_CommRing_instReprExpr_repr___closed__3_once, _init_l_Lean_Grind_CommRing_instReprExpr_repr___closed__3);
v___y_440_ = v___x_457_;
goto v___jp_439_;
}
else
{
lean_object* v___x_458_; 
v___x_458_ = lean_obj_once(&l_Lean_Grind_CommRing_instReprExpr_repr___closed__4, &l_Lean_Grind_CommRing_instReprExpr_repr___closed__4_once, _init_l_Lean_Grind_CommRing_instReprExpr_repr___closed__4);
v___y_440_ = v___x_458_;
goto v___jp_439_;
}
v___jp_439_:
{
lean_object* v___x_441_; lean_object* v___x_442_; size_t v___x_443_; lean_object* v___x_444_; lean_object* v___x_446_; 
v___x_441_ = lean_box(1);
v___x_442_ = ((lean_object*)(l_Lean_Grind_CommRing_instReprExpr_repr___closed__19));
v___x_443_ = ((size_t)1024ULL);
v___x_444_ = l_Lean_Grind_CommRing_instReprExpr_repr___usize(v_a_434_, v___x_443_);
if (v_isShared_438_ == 0)
{
lean_ctor_set(v___x_437_, 1, v___x_444_);
lean_ctor_set(v___x_437_, 0, v___x_442_);
v___x_446_ = v___x_437_;
goto v_reusejp_445_;
}
else
{
lean_object* v_reuseFailAlloc_454_; 
v_reuseFailAlloc_454_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_454_, 0, v___x_442_);
lean_ctor_set(v_reuseFailAlloc_454_, 1, v___x_444_);
v___x_446_ = v_reuseFailAlloc_454_;
goto v_reusejp_445_;
}
v_reusejp_445_:
{
lean_object* v___x_447_; lean_object* v___x_448_; lean_object* v___x_449_; lean_object* v___x_450_; uint8_t v___x_451_; lean_object* v___x_452_; lean_object* v___x_453_; 
v___x_447_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_447_, 0, v___x_446_);
lean_ctor_set(v___x_447_, 1, v___x_441_);
v___x_448_ = l_Lean_Grind_CommRing_instReprExpr_repr___usize(v_b_435_, v___x_443_);
v___x_449_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_449_, 0, v___x_447_);
lean_ctor_set(v___x_449_, 1, v___x_448_);
lean_inc(v___y_440_);
v___x_450_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_450_, 0, v___y_440_);
lean_ctor_set(v___x_450_, 1, v___x_449_);
v___x_451_ = 0;
v___x_452_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_452_, 0, v___x_450_);
lean_ctor_set_uint8(v___x_452_, sizeof(void*)*1, v___x_451_);
v___x_453_ = l_Repr_addAppParen(v___x_452_, v_prec_310_);
lean_dec(v_prec_310_);
return v___x_453_;
}
}
}
}
case 6:
{
lean_object* v_a_460_; lean_object* v_b_461_; lean_object* v___x_463_; uint8_t v_isShared_464_; uint8_t v_isSharedCheck_485_; 
v_a_460_ = lean_ctor_get(v_x_308_, 0);
v_b_461_ = lean_ctor_get(v_x_308_, 1);
v_isSharedCheck_485_ = !lean_is_exclusive(v_x_308_);
if (v_isSharedCheck_485_ == 0)
{
v___x_463_ = v_x_308_;
v_isShared_464_ = v_isSharedCheck_485_;
goto v_resetjp_462_;
}
else
{
lean_inc(v_b_461_);
lean_inc(v_a_460_);
lean_dec(v_x_308_);
v___x_463_ = lean_box(0);
v_isShared_464_ = v_isSharedCheck_485_;
goto v_resetjp_462_;
}
v_resetjp_462_:
{
lean_object* v___y_466_; size_t v___x_481_; uint8_t v___x_482_; 
v___x_481_ = ((size_t)1024ULL);
v___x_482_ = lean_usize_dec_le(v___x_481_, v_prec_309_);
if (v___x_482_ == 0)
{
lean_object* v___x_483_; 
v___x_483_ = lean_obj_once(&l_Lean_Grind_CommRing_instReprExpr_repr___closed__3, &l_Lean_Grind_CommRing_instReprExpr_repr___closed__3_once, _init_l_Lean_Grind_CommRing_instReprExpr_repr___closed__3);
v___y_466_ = v___x_483_;
goto v___jp_465_;
}
else
{
lean_object* v___x_484_; 
v___x_484_ = lean_obj_once(&l_Lean_Grind_CommRing_instReprExpr_repr___closed__4, &l_Lean_Grind_CommRing_instReprExpr_repr___closed__4_once, _init_l_Lean_Grind_CommRing_instReprExpr_repr___closed__4);
v___y_466_ = v___x_484_;
goto v___jp_465_;
}
v___jp_465_:
{
lean_object* v___x_467_; lean_object* v___x_468_; size_t v___x_469_; lean_object* v___x_470_; lean_object* v___x_472_; 
v___x_467_ = lean_box(1);
v___x_468_ = ((lean_object*)(l_Lean_Grind_CommRing_instReprExpr_repr___closed__22));
v___x_469_ = ((size_t)1024ULL);
v___x_470_ = l_Lean_Grind_CommRing_instReprExpr_repr___usize(v_a_460_, v___x_469_);
if (v_isShared_464_ == 0)
{
lean_ctor_set_tag(v___x_463_, 5);
lean_ctor_set(v___x_463_, 1, v___x_470_);
lean_ctor_set(v___x_463_, 0, v___x_468_);
v___x_472_ = v___x_463_;
goto v_reusejp_471_;
}
else
{
lean_object* v_reuseFailAlloc_480_; 
v_reuseFailAlloc_480_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_480_, 0, v___x_468_);
lean_ctor_set(v_reuseFailAlloc_480_, 1, v___x_470_);
v___x_472_ = v_reuseFailAlloc_480_;
goto v_reusejp_471_;
}
v_reusejp_471_:
{
lean_object* v___x_473_; lean_object* v___x_474_; lean_object* v___x_475_; lean_object* v___x_476_; uint8_t v___x_477_; lean_object* v___x_478_; lean_object* v___x_479_; 
v___x_473_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_473_, 0, v___x_472_);
lean_ctor_set(v___x_473_, 1, v___x_467_);
v___x_474_ = l_Lean_Grind_CommRing_instReprExpr_repr___usize(v_b_461_, v___x_469_);
v___x_475_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_475_, 0, v___x_473_);
lean_ctor_set(v___x_475_, 1, v___x_474_);
lean_inc(v___y_466_);
v___x_476_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_476_, 0, v___y_466_);
lean_ctor_set(v___x_476_, 1, v___x_475_);
v___x_477_ = 0;
v___x_478_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_478_, 0, v___x_476_);
lean_ctor_set_uint8(v___x_478_, sizeof(void*)*1, v___x_477_);
v___x_479_ = l_Repr_addAppParen(v___x_478_, v_prec_310_);
lean_dec(v_prec_310_);
return v___x_479_;
}
}
}
}
case 7:
{
lean_object* v_a_486_; lean_object* v_b_487_; lean_object* v___x_489_; uint8_t v_isShared_490_; uint8_t v_isSharedCheck_511_; 
v_a_486_ = lean_ctor_get(v_x_308_, 0);
v_b_487_ = lean_ctor_get(v_x_308_, 1);
v_isSharedCheck_511_ = !lean_is_exclusive(v_x_308_);
if (v_isSharedCheck_511_ == 0)
{
v___x_489_ = v_x_308_;
v_isShared_490_ = v_isSharedCheck_511_;
goto v_resetjp_488_;
}
else
{
lean_inc(v_b_487_);
lean_inc(v_a_486_);
lean_dec(v_x_308_);
v___x_489_ = lean_box(0);
v_isShared_490_ = v_isSharedCheck_511_;
goto v_resetjp_488_;
}
v_resetjp_488_:
{
lean_object* v___y_492_; size_t v___x_507_; uint8_t v___x_508_; 
v___x_507_ = ((size_t)1024ULL);
v___x_508_ = lean_usize_dec_le(v___x_507_, v_prec_309_);
if (v___x_508_ == 0)
{
lean_object* v___x_509_; 
v___x_509_ = lean_obj_once(&l_Lean_Grind_CommRing_instReprExpr_repr___closed__3, &l_Lean_Grind_CommRing_instReprExpr_repr___closed__3_once, _init_l_Lean_Grind_CommRing_instReprExpr_repr___closed__3);
v___y_492_ = v___x_509_;
goto v___jp_491_;
}
else
{
lean_object* v___x_510_; 
v___x_510_ = lean_obj_once(&l_Lean_Grind_CommRing_instReprExpr_repr___closed__4, &l_Lean_Grind_CommRing_instReprExpr_repr___closed__4_once, _init_l_Lean_Grind_CommRing_instReprExpr_repr___closed__4);
v___y_492_ = v___x_510_;
goto v___jp_491_;
}
v___jp_491_:
{
lean_object* v___x_493_; lean_object* v___x_494_; size_t v___x_495_; lean_object* v___x_496_; lean_object* v___x_498_; 
v___x_493_ = lean_box(1);
v___x_494_ = ((lean_object*)(l_Lean_Grind_CommRing_instReprExpr_repr___closed__25));
v___x_495_ = ((size_t)1024ULL);
v___x_496_ = l_Lean_Grind_CommRing_instReprExpr_repr___usize(v_a_486_, v___x_495_);
if (v_isShared_490_ == 0)
{
lean_ctor_set_tag(v___x_489_, 5);
lean_ctor_set(v___x_489_, 1, v___x_496_);
lean_ctor_set(v___x_489_, 0, v___x_494_);
v___x_498_ = v___x_489_;
goto v_reusejp_497_;
}
else
{
lean_object* v_reuseFailAlloc_506_; 
v_reuseFailAlloc_506_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_506_, 0, v___x_494_);
lean_ctor_set(v_reuseFailAlloc_506_, 1, v___x_496_);
v___x_498_ = v_reuseFailAlloc_506_;
goto v_reusejp_497_;
}
v_reusejp_497_:
{
lean_object* v___x_499_; lean_object* v___x_500_; lean_object* v___x_501_; lean_object* v___x_502_; uint8_t v___x_503_; lean_object* v___x_504_; lean_object* v___x_505_; 
v___x_499_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_499_, 0, v___x_498_);
lean_ctor_set(v___x_499_, 1, v___x_493_);
v___x_500_ = l_Lean_Grind_CommRing_instReprExpr_repr___usize(v_b_487_, v___x_495_);
v___x_501_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_501_, 0, v___x_499_);
lean_ctor_set(v___x_501_, 1, v___x_500_);
lean_inc(v___y_492_);
v___x_502_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_502_, 0, v___y_492_);
lean_ctor_set(v___x_502_, 1, v___x_501_);
v___x_503_ = 0;
v___x_504_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_504_, 0, v___x_502_);
lean_ctor_set_uint8(v___x_504_, sizeof(void*)*1, v___x_503_);
v___x_505_ = l_Repr_addAppParen(v___x_504_, v_prec_310_);
lean_dec(v_prec_310_);
return v___x_505_;
}
}
}
}
default: 
{
lean_object* v_a_512_; lean_object* v_k_513_; lean_object* v___x_515_; uint8_t v_isShared_516_; uint8_t v_isSharedCheck_538_; 
v_a_512_ = lean_ctor_get(v_x_308_, 0);
v_k_513_ = lean_ctor_get(v_x_308_, 1);
v_isSharedCheck_538_ = !lean_is_exclusive(v_x_308_);
if (v_isSharedCheck_538_ == 0)
{
v___x_515_ = v_x_308_;
v_isShared_516_ = v_isSharedCheck_538_;
goto v_resetjp_514_;
}
else
{
lean_inc(v_k_513_);
lean_inc(v_a_512_);
lean_dec(v_x_308_);
v___x_515_ = lean_box(0);
v_isShared_516_ = v_isSharedCheck_538_;
goto v_resetjp_514_;
}
v_resetjp_514_:
{
lean_object* v___y_518_; size_t v___x_534_; uint8_t v___x_535_; 
v___x_534_ = ((size_t)1024ULL);
v___x_535_ = lean_usize_dec_le(v___x_534_, v_prec_309_);
if (v___x_535_ == 0)
{
lean_object* v___x_536_; 
v___x_536_ = lean_obj_once(&l_Lean_Grind_CommRing_instReprExpr_repr___closed__3, &l_Lean_Grind_CommRing_instReprExpr_repr___closed__3_once, _init_l_Lean_Grind_CommRing_instReprExpr_repr___closed__3);
v___y_518_ = v___x_536_;
goto v___jp_517_;
}
else
{
lean_object* v___x_537_; 
v___x_537_ = lean_obj_once(&l_Lean_Grind_CommRing_instReprExpr_repr___closed__4, &l_Lean_Grind_CommRing_instReprExpr_repr___closed__4_once, _init_l_Lean_Grind_CommRing_instReprExpr_repr___closed__4);
v___y_518_ = v___x_537_;
goto v___jp_517_;
}
v___jp_517_:
{
lean_object* v___x_519_; lean_object* v___x_520_; size_t v___x_521_; lean_object* v___x_522_; lean_object* v___x_524_; 
v___x_519_ = lean_box(1);
v___x_520_ = ((lean_object*)(l_Lean_Grind_CommRing_instReprExpr_repr___closed__28));
v___x_521_ = ((size_t)1024ULL);
v___x_522_ = l_Lean_Grind_CommRing_instReprExpr_repr___usize(v_a_512_, v___x_521_);
if (v_isShared_516_ == 0)
{
lean_ctor_set_tag(v___x_515_, 5);
lean_ctor_set(v___x_515_, 1, v___x_522_);
lean_ctor_set(v___x_515_, 0, v___x_520_);
v___x_524_ = v___x_515_;
goto v_reusejp_523_;
}
else
{
lean_object* v_reuseFailAlloc_533_; 
v_reuseFailAlloc_533_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_533_, 0, v___x_520_);
lean_ctor_set(v_reuseFailAlloc_533_, 1, v___x_522_);
v___x_524_ = v_reuseFailAlloc_533_;
goto v_reusejp_523_;
}
v_reusejp_523_:
{
lean_object* v___x_525_; lean_object* v___x_526_; lean_object* v___x_527_; lean_object* v___x_528_; lean_object* v___x_529_; uint8_t v___x_530_; lean_object* v___x_531_; lean_object* v___x_532_; 
v___x_525_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_525_, 0, v___x_524_);
lean_ctor_set(v___x_525_, 1, v___x_519_);
v___x_526_ = l_Nat_reprFast(v_k_513_);
v___x_527_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_527_, 0, v___x_526_);
v___x_528_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_528_, 0, v___x_525_);
lean_ctor_set(v___x_528_, 1, v___x_527_);
lean_inc(v___y_518_);
v___x_529_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_529_, 0, v___y_518_);
lean_ctor_set(v___x_529_, 1, v___x_528_);
v___x_530_ = 0;
v___x_531_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_531_, 0, v___x_529_);
lean_ctor_set_uint8(v___x_531_, sizeof(void*)*1, v___x_530_);
v___x_532_ = l_Repr_addAppParen(v___x_531_, v_prec_310_);
lean_dec(v_prec_310_);
return v___x_532_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_instReprExpr_repr(lean_object* v_x_539_, lean_object* v_prec_540_){
_start:
{
uint8_t v___x_541_; 
v___x_541_ = lean_is_scalar(v_prec_540_);
if (v___x_541_ == 0)
{
switch(lean_obj_tag(v_x_539_))
{
case 0:
{
lean_object* v_k_542_; lean_object* v___x_544_; uint8_t v_isShared_545_; uint8_t v_isSharedCheck_574_; 
v_k_542_ = lean_ctor_get(v_x_539_, 0);
v_isSharedCheck_574_ = !lean_is_exclusive(v_x_539_);
if (v_isSharedCheck_574_ == 0)
{
v___x_544_ = v_x_539_;
v_isShared_545_ = v_isSharedCheck_574_;
goto v_resetjp_543_;
}
else
{
lean_inc(v_k_542_);
lean_dec(v_x_539_);
v___x_544_ = lean_box(0);
v_isShared_545_ = v_isSharedCheck_574_;
goto v_resetjp_543_;
}
v_resetjp_543_:
{
lean_object* v___y_547_; lean_object* v___y_548_; lean_object* v___y_549_; lean_object* v___y_556_; lean_object* v___x_570_; uint8_t v___x_571_; 
v___x_570_ = lean_unsigned_to_nat(1024u);
v___x_571_ = lean_nat_dec_le(v___x_570_, v_prec_540_);
if (v___x_571_ == 0)
{
lean_object* v___x_572_; 
v___x_572_ = lean_obj_once(&l_Lean_Grind_CommRing_instReprExpr_repr___closed__3, &l_Lean_Grind_CommRing_instReprExpr_repr___closed__3_once, _init_l_Lean_Grind_CommRing_instReprExpr_repr___closed__3);
v___y_556_ = v___x_572_;
goto v___jp_555_;
}
else
{
lean_object* v___x_573_; 
v___x_573_ = lean_obj_once(&l_Lean_Grind_CommRing_instReprExpr_repr___closed__4, &l_Lean_Grind_CommRing_instReprExpr_repr___closed__4_once, _init_l_Lean_Grind_CommRing_instReprExpr_repr___closed__4);
v___y_556_ = v___x_573_;
goto v___jp_555_;
}
v___jp_546_:
{
lean_object* v___x_550_; lean_object* v___x_551_; uint8_t v___x_552_; lean_object* v___x_553_; lean_object* v___x_554_; 
lean_inc(v___y_548_);
v___x_550_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_550_, 0, v___y_548_);
lean_ctor_set(v___x_550_, 1, v___y_549_);
lean_inc(v___y_547_);
v___x_551_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_551_, 0, v___y_547_);
lean_ctor_set(v___x_551_, 1, v___x_550_);
v___x_552_ = 0;
v___x_553_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_553_, 0, v___x_551_);
lean_ctor_set_uint8(v___x_553_, sizeof(void*)*1, v___x_552_);
v___x_554_ = l_Repr_addAppParen(v___x_553_, v_prec_540_);
return v___x_554_;
}
v___jp_555_:
{
lean_object* v___x_557_; lean_object* v___x_558_; uint8_t v___x_559_; 
v___x_557_ = ((lean_object*)(l_Lean_Grind_CommRing_instReprExpr_repr___closed__2));
v___x_558_ = lean_obj_once(&l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0, &l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0_once, _init_l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0);
v___x_559_ = lean_int_dec_lt(v_k_542_, v___x_558_);
if (v___x_559_ == 0)
{
lean_object* v___x_560_; lean_object* v___x_562_; 
v___x_560_ = l_Int_repr(v_k_542_);
lean_dec(v_k_542_);
if (v_isShared_545_ == 0)
{
lean_ctor_set_tag(v___x_544_, 3);
lean_ctor_set(v___x_544_, 0, v___x_560_);
v___x_562_ = v___x_544_;
goto v_reusejp_561_;
}
else
{
lean_object* v_reuseFailAlloc_563_; 
v_reuseFailAlloc_563_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_563_, 0, v___x_560_);
v___x_562_ = v_reuseFailAlloc_563_;
goto v_reusejp_561_;
}
v_reusejp_561_:
{
v___y_547_ = v___y_556_;
v___y_548_ = v___x_557_;
v___y_549_ = v___x_562_;
goto v___jp_546_;
}
}
else
{
lean_object* v___x_564_; lean_object* v___x_565_; lean_object* v___x_567_; 
v___x_564_ = lean_unsigned_to_nat(1024u);
v___x_565_ = l_Int_repr(v_k_542_);
lean_dec(v_k_542_);
if (v_isShared_545_ == 0)
{
lean_ctor_set_tag(v___x_544_, 3);
lean_ctor_set(v___x_544_, 0, v___x_565_);
v___x_567_ = v___x_544_;
goto v_reusejp_566_;
}
else
{
lean_object* v_reuseFailAlloc_569_; 
v_reuseFailAlloc_569_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_569_, 0, v___x_565_);
v___x_567_ = v_reuseFailAlloc_569_;
goto v_reusejp_566_;
}
v_reusejp_566_:
{
lean_object* v___x_568_; 
v___x_568_ = l_Repr_addAppParen(v___x_567_, v___x_564_);
v___y_547_ = v___y_556_;
v___y_548_ = v___x_557_;
v___y_549_ = v___x_568_;
goto v___jp_546_;
}
}
}
}
}
case 1:
{
lean_object* v_k_575_; lean_object* v___x_577_; uint8_t v_isShared_578_; uint8_t v_isSharedCheck_595_; 
v_k_575_ = lean_ctor_get(v_x_539_, 0);
v_isSharedCheck_595_ = !lean_is_exclusive(v_x_539_);
if (v_isSharedCheck_595_ == 0)
{
v___x_577_ = v_x_539_;
v_isShared_578_ = v_isSharedCheck_595_;
goto v_resetjp_576_;
}
else
{
lean_inc(v_k_575_);
lean_dec(v_x_539_);
v___x_577_ = lean_box(0);
v_isShared_578_ = v_isSharedCheck_595_;
goto v_resetjp_576_;
}
v_resetjp_576_:
{
lean_object* v___y_580_; lean_object* v___x_591_; uint8_t v___x_592_; 
v___x_591_ = lean_unsigned_to_nat(1024u);
v___x_592_ = lean_nat_dec_le(v___x_591_, v_prec_540_);
if (v___x_592_ == 0)
{
lean_object* v___x_593_; 
v___x_593_ = lean_obj_once(&l_Lean_Grind_CommRing_instReprExpr_repr___closed__3, &l_Lean_Grind_CommRing_instReprExpr_repr___closed__3_once, _init_l_Lean_Grind_CommRing_instReprExpr_repr___closed__3);
v___y_580_ = v___x_593_;
goto v___jp_579_;
}
else
{
lean_object* v___x_594_; 
v___x_594_ = lean_obj_once(&l_Lean_Grind_CommRing_instReprExpr_repr___closed__4, &l_Lean_Grind_CommRing_instReprExpr_repr___closed__4_once, _init_l_Lean_Grind_CommRing_instReprExpr_repr___closed__4);
v___y_580_ = v___x_594_;
goto v___jp_579_;
}
v___jp_579_:
{
lean_object* v___x_581_; lean_object* v___x_582_; lean_object* v___x_584_; 
v___x_581_ = ((lean_object*)(l_Lean_Grind_CommRing_instReprExpr_repr___closed__7));
v___x_582_ = l_Nat_reprFast(v_k_575_);
if (v_isShared_578_ == 0)
{
lean_ctor_set_tag(v___x_577_, 3);
lean_ctor_set(v___x_577_, 0, v___x_582_);
v___x_584_ = v___x_577_;
goto v_reusejp_583_;
}
else
{
lean_object* v_reuseFailAlloc_590_; 
v_reuseFailAlloc_590_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_590_, 0, v___x_582_);
v___x_584_ = v_reuseFailAlloc_590_;
goto v_reusejp_583_;
}
v_reusejp_583_:
{
lean_object* v___x_585_; lean_object* v___x_586_; uint8_t v___x_587_; lean_object* v___x_588_; lean_object* v___x_589_; 
v___x_585_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_585_, 0, v___x_581_);
lean_ctor_set(v___x_585_, 1, v___x_584_);
lean_inc(v___y_580_);
v___x_586_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_586_, 0, v___y_580_);
lean_ctor_set(v___x_586_, 1, v___x_585_);
v___x_587_ = 0;
v___x_588_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_588_, 0, v___x_586_);
lean_ctor_set_uint8(v___x_588_, sizeof(void*)*1, v___x_587_);
v___x_589_ = l_Repr_addAppParen(v___x_588_, v_prec_540_);
return v___x_589_;
}
}
}
}
case 2:
{
lean_object* v_k_596_; lean_object* v___x_598_; uint8_t v_isShared_599_; uint8_t v_isSharedCheck_628_; 
v_k_596_ = lean_ctor_get(v_x_539_, 0);
v_isSharedCheck_628_ = !lean_is_exclusive(v_x_539_);
if (v_isSharedCheck_628_ == 0)
{
v___x_598_ = v_x_539_;
v_isShared_599_ = v_isSharedCheck_628_;
goto v_resetjp_597_;
}
else
{
lean_inc(v_k_596_);
lean_dec(v_x_539_);
v___x_598_ = lean_box(0);
v_isShared_599_ = v_isSharedCheck_628_;
goto v_resetjp_597_;
}
v_resetjp_597_:
{
lean_object* v___y_601_; lean_object* v___y_602_; lean_object* v___y_603_; lean_object* v___y_610_; lean_object* v___x_624_; uint8_t v___x_625_; 
v___x_624_ = lean_unsigned_to_nat(1024u);
v___x_625_ = lean_nat_dec_le(v___x_624_, v_prec_540_);
if (v___x_625_ == 0)
{
lean_object* v___x_626_; 
v___x_626_ = lean_obj_once(&l_Lean_Grind_CommRing_instReprExpr_repr___closed__3, &l_Lean_Grind_CommRing_instReprExpr_repr___closed__3_once, _init_l_Lean_Grind_CommRing_instReprExpr_repr___closed__3);
v___y_610_ = v___x_626_;
goto v___jp_609_;
}
else
{
lean_object* v___x_627_; 
v___x_627_ = lean_obj_once(&l_Lean_Grind_CommRing_instReprExpr_repr___closed__4, &l_Lean_Grind_CommRing_instReprExpr_repr___closed__4_once, _init_l_Lean_Grind_CommRing_instReprExpr_repr___closed__4);
v___y_610_ = v___x_627_;
goto v___jp_609_;
}
v___jp_600_:
{
lean_object* v___x_604_; lean_object* v___x_605_; uint8_t v___x_606_; lean_object* v___x_607_; lean_object* v___x_608_; 
lean_inc(v___y_602_);
v___x_604_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_604_, 0, v___y_602_);
lean_ctor_set(v___x_604_, 1, v___y_603_);
lean_inc(v___y_601_);
v___x_605_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_605_, 0, v___y_601_);
lean_ctor_set(v___x_605_, 1, v___x_604_);
v___x_606_ = 0;
v___x_607_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_607_, 0, v___x_605_);
lean_ctor_set_uint8(v___x_607_, sizeof(void*)*1, v___x_606_);
v___x_608_ = l_Repr_addAppParen(v___x_607_, v_prec_540_);
return v___x_608_;
}
v___jp_609_:
{
lean_object* v___x_611_; lean_object* v___x_612_; uint8_t v___x_613_; 
v___x_611_ = ((lean_object*)(l_Lean_Grind_CommRing_instReprExpr_repr___closed__10));
v___x_612_ = lean_obj_once(&l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0, &l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0_once, _init_l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0);
v___x_613_ = lean_int_dec_lt(v_k_596_, v___x_612_);
if (v___x_613_ == 0)
{
lean_object* v___x_614_; lean_object* v___x_616_; 
v___x_614_ = l_Int_repr(v_k_596_);
lean_dec(v_k_596_);
if (v_isShared_599_ == 0)
{
lean_ctor_set_tag(v___x_598_, 3);
lean_ctor_set(v___x_598_, 0, v___x_614_);
v___x_616_ = v___x_598_;
goto v_reusejp_615_;
}
else
{
lean_object* v_reuseFailAlloc_617_; 
v_reuseFailAlloc_617_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_617_, 0, v___x_614_);
v___x_616_ = v_reuseFailAlloc_617_;
goto v_reusejp_615_;
}
v_reusejp_615_:
{
v___y_601_ = v___y_610_;
v___y_602_ = v___x_611_;
v___y_603_ = v___x_616_;
goto v___jp_600_;
}
}
else
{
lean_object* v___x_618_; lean_object* v___x_619_; lean_object* v___x_621_; 
v___x_618_ = lean_unsigned_to_nat(1024u);
v___x_619_ = l_Int_repr(v_k_596_);
lean_dec(v_k_596_);
if (v_isShared_599_ == 0)
{
lean_ctor_set_tag(v___x_598_, 3);
lean_ctor_set(v___x_598_, 0, v___x_619_);
v___x_621_ = v___x_598_;
goto v_reusejp_620_;
}
else
{
lean_object* v_reuseFailAlloc_623_; 
v_reuseFailAlloc_623_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_623_, 0, v___x_619_);
v___x_621_ = v_reuseFailAlloc_623_;
goto v_reusejp_620_;
}
v_reusejp_620_:
{
lean_object* v___x_622_; 
v___x_622_ = l_Repr_addAppParen(v___x_621_, v___x_618_);
v___y_601_ = v___y_610_;
v___y_602_ = v___x_611_;
v___y_603_ = v___x_622_;
goto v___jp_600_;
}
}
}
}
}
case 3:
{
lean_object* v_i_629_; lean_object* v___x_631_; uint8_t v_isShared_632_; uint8_t v_isSharedCheck_649_; 
v_i_629_ = lean_ctor_get(v_x_539_, 0);
v_isSharedCheck_649_ = !lean_is_exclusive(v_x_539_);
if (v_isSharedCheck_649_ == 0)
{
v___x_631_ = v_x_539_;
v_isShared_632_ = v_isSharedCheck_649_;
goto v_resetjp_630_;
}
else
{
lean_inc(v_i_629_);
lean_dec(v_x_539_);
v___x_631_ = lean_box(0);
v_isShared_632_ = v_isSharedCheck_649_;
goto v_resetjp_630_;
}
v_resetjp_630_:
{
lean_object* v___y_634_; lean_object* v___x_645_; uint8_t v___x_646_; 
v___x_645_ = lean_unsigned_to_nat(1024u);
v___x_646_ = lean_nat_dec_le(v___x_645_, v_prec_540_);
if (v___x_646_ == 0)
{
lean_object* v___x_647_; 
v___x_647_ = lean_obj_once(&l_Lean_Grind_CommRing_instReprExpr_repr___closed__3, &l_Lean_Grind_CommRing_instReprExpr_repr___closed__3_once, _init_l_Lean_Grind_CommRing_instReprExpr_repr___closed__3);
v___y_634_ = v___x_647_;
goto v___jp_633_;
}
else
{
lean_object* v___x_648_; 
v___x_648_ = lean_obj_once(&l_Lean_Grind_CommRing_instReprExpr_repr___closed__4, &l_Lean_Grind_CommRing_instReprExpr_repr___closed__4_once, _init_l_Lean_Grind_CommRing_instReprExpr_repr___closed__4);
v___y_634_ = v___x_648_;
goto v___jp_633_;
}
v___jp_633_:
{
lean_object* v___x_635_; lean_object* v___x_636_; lean_object* v___x_638_; 
v___x_635_ = ((lean_object*)(l_Lean_Grind_CommRing_instReprExpr_repr___closed__13));
v___x_636_ = l_Nat_reprFast(v_i_629_);
if (v_isShared_632_ == 0)
{
lean_ctor_set(v___x_631_, 0, v___x_636_);
v___x_638_ = v___x_631_;
goto v_reusejp_637_;
}
else
{
lean_object* v_reuseFailAlloc_644_; 
v_reuseFailAlloc_644_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_644_, 0, v___x_636_);
v___x_638_ = v_reuseFailAlloc_644_;
goto v_reusejp_637_;
}
v_reusejp_637_:
{
lean_object* v___x_639_; lean_object* v___x_640_; uint8_t v___x_641_; lean_object* v___x_642_; lean_object* v___x_643_; 
v___x_639_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_639_, 0, v___x_635_);
lean_ctor_set(v___x_639_, 1, v___x_638_);
lean_inc(v___y_634_);
v___x_640_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_640_, 0, v___y_634_);
lean_ctor_set(v___x_640_, 1, v___x_639_);
v___x_641_ = 0;
v___x_642_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_642_, 0, v___x_640_);
lean_ctor_set_uint8(v___x_642_, sizeof(void*)*1, v___x_641_);
v___x_643_ = l_Repr_addAppParen(v___x_642_, v_prec_540_);
return v___x_643_;
}
}
}
}
case 4:
{
lean_object* v_a_650_; lean_object* v___x_651_; lean_object* v___y_653_; uint8_t v___x_661_; 
v_a_650_ = lean_ctor_get(v_x_539_, 0);
lean_inc_ref(v_a_650_);
lean_dec_ref_known(v_x_539_, 1);
v___x_651_ = lean_unsigned_to_nat(1024u);
v___x_661_ = lean_nat_dec_le(v___x_651_, v_prec_540_);
if (v___x_661_ == 0)
{
lean_object* v___x_662_; 
v___x_662_ = lean_obj_once(&l_Lean_Grind_CommRing_instReprExpr_repr___closed__3, &l_Lean_Grind_CommRing_instReprExpr_repr___closed__3_once, _init_l_Lean_Grind_CommRing_instReprExpr_repr___closed__3);
v___y_653_ = v___x_662_;
goto v___jp_652_;
}
else
{
lean_object* v___x_663_; 
v___x_663_ = lean_obj_once(&l_Lean_Grind_CommRing_instReprExpr_repr___closed__4, &l_Lean_Grind_CommRing_instReprExpr_repr___closed__4_once, _init_l_Lean_Grind_CommRing_instReprExpr_repr___closed__4);
v___y_653_ = v___x_663_;
goto v___jp_652_;
}
v___jp_652_:
{
lean_object* v___x_654_; lean_object* v___x_655_; lean_object* v___x_656_; lean_object* v___x_657_; uint8_t v___x_658_; lean_object* v___x_659_; lean_object* v___x_660_; 
v___x_654_ = ((lean_object*)(l_Lean_Grind_CommRing_instReprExpr_repr___closed__16));
v___x_655_ = l_Lean_Grind_CommRing_instReprExpr_repr(v_a_650_, v___x_651_);
v___x_656_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_656_, 0, v___x_654_);
lean_ctor_set(v___x_656_, 1, v___x_655_);
lean_inc(v___y_653_);
v___x_657_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_657_, 0, v___y_653_);
lean_ctor_set(v___x_657_, 1, v___x_656_);
v___x_658_ = 0;
v___x_659_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_659_, 0, v___x_657_);
lean_ctor_set_uint8(v___x_659_, sizeof(void*)*1, v___x_658_);
v___x_660_ = l_Repr_addAppParen(v___x_659_, v_prec_540_);
return v___x_660_;
}
}
case 5:
{
lean_object* v_a_664_; lean_object* v_b_665_; lean_object* v___x_667_; uint8_t v_isShared_668_; uint8_t v_isSharedCheck_688_; 
v_a_664_ = lean_ctor_get(v_x_539_, 0);
v_b_665_ = lean_ctor_get(v_x_539_, 1);
v_isSharedCheck_688_ = !lean_is_exclusive(v_x_539_);
if (v_isSharedCheck_688_ == 0)
{
v___x_667_ = v_x_539_;
v_isShared_668_ = v_isSharedCheck_688_;
goto v_resetjp_666_;
}
else
{
lean_inc(v_b_665_);
lean_inc(v_a_664_);
lean_dec(v_x_539_);
v___x_667_ = lean_box(0);
v_isShared_668_ = v_isSharedCheck_688_;
goto v_resetjp_666_;
}
v_resetjp_666_:
{
lean_object* v___x_669_; lean_object* v___y_671_; uint8_t v___x_685_; 
v___x_669_ = lean_unsigned_to_nat(1024u);
v___x_685_ = lean_nat_dec_le(v___x_669_, v_prec_540_);
if (v___x_685_ == 0)
{
lean_object* v___x_686_; 
v___x_686_ = lean_obj_once(&l_Lean_Grind_CommRing_instReprExpr_repr___closed__3, &l_Lean_Grind_CommRing_instReprExpr_repr___closed__3_once, _init_l_Lean_Grind_CommRing_instReprExpr_repr___closed__3);
v___y_671_ = v___x_686_;
goto v___jp_670_;
}
else
{
lean_object* v___x_687_; 
v___x_687_ = lean_obj_once(&l_Lean_Grind_CommRing_instReprExpr_repr___closed__4, &l_Lean_Grind_CommRing_instReprExpr_repr___closed__4_once, _init_l_Lean_Grind_CommRing_instReprExpr_repr___closed__4);
v___y_671_ = v___x_687_;
goto v___jp_670_;
}
v___jp_670_:
{
lean_object* v___x_672_; lean_object* v___x_673_; lean_object* v___x_674_; lean_object* v___x_676_; 
v___x_672_ = lean_box(1);
v___x_673_ = ((lean_object*)(l_Lean_Grind_CommRing_instReprExpr_repr___closed__19));
v___x_674_ = l_Lean_Grind_CommRing_instReprExpr_repr(v_a_664_, v___x_669_);
if (v_isShared_668_ == 0)
{
lean_ctor_set(v___x_667_, 1, v___x_674_);
lean_ctor_set(v___x_667_, 0, v___x_673_);
v___x_676_ = v___x_667_;
goto v_reusejp_675_;
}
else
{
lean_object* v_reuseFailAlloc_684_; 
v_reuseFailAlloc_684_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_684_, 0, v___x_673_);
lean_ctor_set(v_reuseFailAlloc_684_, 1, v___x_674_);
v___x_676_ = v_reuseFailAlloc_684_;
goto v_reusejp_675_;
}
v_reusejp_675_:
{
lean_object* v___x_677_; lean_object* v___x_678_; lean_object* v___x_679_; lean_object* v___x_680_; uint8_t v___x_681_; lean_object* v___x_682_; lean_object* v___x_683_; 
v___x_677_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_677_, 0, v___x_676_);
lean_ctor_set(v___x_677_, 1, v___x_672_);
v___x_678_ = l_Lean_Grind_CommRing_instReprExpr_repr(v_b_665_, v___x_669_);
v___x_679_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_679_, 0, v___x_677_);
lean_ctor_set(v___x_679_, 1, v___x_678_);
lean_inc(v___y_671_);
v___x_680_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_680_, 0, v___y_671_);
lean_ctor_set(v___x_680_, 1, v___x_679_);
v___x_681_ = 0;
v___x_682_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_682_, 0, v___x_680_);
lean_ctor_set_uint8(v___x_682_, sizeof(void*)*1, v___x_681_);
v___x_683_ = l_Repr_addAppParen(v___x_682_, v_prec_540_);
return v___x_683_;
}
}
}
}
case 6:
{
lean_object* v_a_689_; lean_object* v_b_690_; lean_object* v___x_692_; uint8_t v_isShared_693_; uint8_t v_isSharedCheck_713_; 
v_a_689_ = lean_ctor_get(v_x_539_, 0);
v_b_690_ = lean_ctor_get(v_x_539_, 1);
v_isSharedCheck_713_ = !lean_is_exclusive(v_x_539_);
if (v_isSharedCheck_713_ == 0)
{
v___x_692_ = v_x_539_;
v_isShared_693_ = v_isSharedCheck_713_;
goto v_resetjp_691_;
}
else
{
lean_inc(v_b_690_);
lean_inc(v_a_689_);
lean_dec(v_x_539_);
v___x_692_ = lean_box(0);
v_isShared_693_ = v_isSharedCheck_713_;
goto v_resetjp_691_;
}
v_resetjp_691_:
{
lean_object* v___x_694_; lean_object* v___y_696_; uint8_t v___x_710_; 
v___x_694_ = lean_unsigned_to_nat(1024u);
v___x_710_ = lean_nat_dec_le(v___x_694_, v_prec_540_);
if (v___x_710_ == 0)
{
lean_object* v___x_711_; 
v___x_711_ = lean_obj_once(&l_Lean_Grind_CommRing_instReprExpr_repr___closed__3, &l_Lean_Grind_CommRing_instReprExpr_repr___closed__3_once, _init_l_Lean_Grind_CommRing_instReprExpr_repr___closed__3);
v___y_696_ = v___x_711_;
goto v___jp_695_;
}
else
{
lean_object* v___x_712_; 
v___x_712_ = lean_obj_once(&l_Lean_Grind_CommRing_instReprExpr_repr___closed__4, &l_Lean_Grind_CommRing_instReprExpr_repr___closed__4_once, _init_l_Lean_Grind_CommRing_instReprExpr_repr___closed__4);
v___y_696_ = v___x_712_;
goto v___jp_695_;
}
v___jp_695_:
{
lean_object* v___x_697_; lean_object* v___x_698_; lean_object* v___x_699_; lean_object* v___x_701_; 
v___x_697_ = lean_box(1);
v___x_698_ = ((lean_object*)(l_Lean_Grind_CommRing_instReprExpr_repr___closed__22));
v___x_699_ = l_Lean_Grind_CommRing_instReprExpr_repr(v_a_689_, v___x_694_);
if (v_isShared_693_ == 0)
{
lean_ctor_set_tag(v___x_692_, 5);
lean_ctor_set(v___x_692_, 1, v___x_699_);
lean_ctor_set(v___x_692_, 0, v___x_698_);
v___x_701_ = v___x_692_;
goto v_reusejp_700_;
}
else
{
lean_object* v_reuseFailAlloc_709_; 
v_reuseFailAlloc_709_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_709_, 0, v___x_698_);
lean_ctor_set(v_reuseFailAlloc_709_, 1, v___x_699_);
v___x_701_ = v_reuseFailAlloc_709_;
goto v_reusejp_700_;
}
v_reusejp_700_:
{
lean_object* v___x_702_; lean_object* v___x_703_; lean_object* v___x_704_; lean_object* v___x_705_; uint8_t v___x_706_; lean_object* v___x_707_; lean_object* v___x_708_; 
v___x_702_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_702_, 0, v___x_701_);
lean_ctor_set(v___x_702_, 1, v___x_697_);
v___x_703_ = l_Lean_Grind_CommRing_instReprExpr_repr(v_b_690_, v___x_694_);
v___x_704_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_704_, 0, v___x_702_);
lean_ctor_set(v___x_704_, 1, v___x_703_);
lean_inc(v___y_696_);
v___x_705_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_705_, 0, v___y_696_);
lean_ctor_set(v___x_705_, 1, v___x_704_);
v___x_706_ = 0;
v___x_707_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_707_, 0, v___x_705_);
lean_ctor_set_uint8(v___x_707_, sizeof(void*)*1, v___x_706_);
v___x_708_ = l_Repr_addAppParen(v___x_707_, v_prec_540_);
return v___x_708_;
}
}
}
}
case 7:
{
lean_object* v_a_714_; lean_object* v_b_715_; lean_object* v___x_717_; uint8_t v_isShared_718_; uint8_t v_isSharedCheck_738_; 
v_a_714_ = lean_ctor_get(v_x_539_, 0);
v_b_715_ = lean_ctor_get(v_x_539_, 1);
v_isSharedCheck_738_ = !lean_is_exclusive(v_x_539_);
if (v_isSharedCheck_738_ == 0)
{
v___x_717_ = v_x_539_;
v_isShared_718_ = v_isSharedCheck_738_;
goto v_resetjp_716_;
}
else
{
lean_inc(v_b_715_);
lean_inc(v_a_714_);
lean_dec(v_x_539_);
v___x_717_ = lean_box(0);
v_isShared_718_ = v_isSharedCheck_738_;
goto v_resetjp_716_;
}
v_resetjp_716_:
{
lean_object* v___x_719_; lean_object* v___y_721_; uint8_t v___x_735_; 
v___x_719_ = lean_unsigned_to_nat(1024u);
v___x_735_ = lean_nat_dec_le(v___x_719_, v_prec_540_);
if (v___x_735_ == 0)
{
lean_object* v___x_736_; 
v___x_736_ = lean_obj_once(&l_Lean_Grind_CommRing_instReprExpr_repr___closed__3, &l_Lean_Grind_CommRing_instReprExpr_repr___closed__3_once, _init_l_Lean_Grind_CommRing_instReprExpr_repr___closed__3);
v___y_721_ = v___x_736_;
goto v___jp_720_;
}
else
{
lean_object* v___x_737_; 
v___x_737_ = lean_obj_once(&l_Lean_Grind_CommRing_instReprExpr_repr___closed__4, &l_Lean_Grind_CommRing_instReprExpr_repr___closed__4_once, _init_l_Lean_Grind_CommRing_instReprExpr_repr___closed__4);
v___y_721_ = v___x_737_;
goto v___jp_720_;
}
v___jp_720_:
{
lean_object* v___x_722_; lean_object* v___x_723_; lean_object* v___x_724_; lean_object* v___x_726_; 
v___x_722_ = lean_box(1);
v___x_723_ = ((lean_object*)(l_Lean_Grind_CommRing_instReprExpr_repr___closed__25));
v___x_724_ = l_Lean_Grind_CommRing_instReprExpr_repr(v_a_714_, v___x_719_);
if (v_isShared_718_ == 0)
{
lean_ctor_set_tag(v___x_717_, 5);
lean_ctor_set(v___x_717_, 1, v___x_724_);
lean_ctor_set(v___x_717_, 0, v___x_723_);
v___x_726_ = v___x_717_;
goto v_reusejp_725_;
}
else
{
lean_object* v_reuseFailAlloc_734_; 
v_reuseFailAlloc_734_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_734_, 0, v___x_723_);
lean_ctor_set(v_reuseFailAlloc_734_, 1, v___x_724_);
v___x_726_ = v_reuseFailAlloc_734_;
goto v_reusejp_725_;
}
v_reusejp_725_:
{
lean_object* v___x_727_; lean_object* v___x_728_; lean_object* v___x_729_; lean_object* v___x_730_; uint8_t v___x_731_; lean_object* v___x_732_; lean_object* v___x_733_; 
v___x_727_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_727_, 0, v___x_726_);
lean_ctor_set(v___x_727_, 1, v___x_722_);
v___x_728_ = l_Lean_Grind_CommRing_instReprExpr_repr(v_b_715_, v___x_719_);
v___x_729_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_729_, 0, v___x_727_);
lean_ctor_set(v___x_729_, 1, v___x_728_);
lean_inc(v___y_721_);
v___x_730_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_730_, 0, v___y_721_);
lean_ctor_set(v___x_730_, 1, v___x_729_);
v___x_731_ = 0;
v___x_732_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_732_, 0, v___x_730_);
lean_ctor_set_uint8(v___x_732_, sizeof(void*)*1, v___x_731_);
v___x_733_ = l_Repr_addAppParen(v___x_732_, v_prec_540_);
return v___x_733_;
}
}
}
}
default: 
{
lean_object* v_a_739_; lean_object* v_k_740_; lean_object* v___x_742_; uint8_t v_isShared_743_; uint8_t v_isSharedCheck_764_; 
v_a_739_ = lean_ctor_get(v_x_539_, 0);
v_k_740_ = lean_ctor_get(v_x_539_, 1);
v_isSharedCheck_764_ = !lean_is_exclusive(v_x_539_);
if (v_isSharedCheck_764_ == 0)
{
v___x_742_ = v_x_539_;
v_isShared_743_ = v_isSharedCheck_764_;
goto v_resetjp_741_;
}
else
{
lean_inc(v_k_740_);
lean_inc(v_a_739_);
lean_dec(v_x_539_);
v___x_742_ = lean_box(0);
v_isShared_743_ = v_isSharedCheck_764_;
goto v_resetjp_741_;
}
v_resetjp_741_:
{
lean_object* v___x_744_; lean_object* v___y_746_; uint8_t v___x_761_; 
v___x_744_ = lean_unsigned_to_nat(1024u);
v___x_761_ = lean_nat_dec_le(v___x_744_, v_prec_540_);
if (v___x_761_ == 0)
{
lean_object* v___x_762_; 
v___x_762_ = lean_obj_once(&l_Lean_Grind_CommRing_instReprExpr_repr___closed__3, &l_Lean_Grind_CommRing_instReprExpr_repr___closed__3_once, _init_l_Lean_Grind_CommRing_instReprExpr_repr___closed__3);
v___y_746_ = v___x_762_;
goto v___jp_745_;
}
else
{
lean_object* v___x_763_; 
v___x_763_ = lean_obj_once(&l_Lean_Grind_CommRing_instReprExpr_repr___closed__4, &l_Lean_Grind_CommRing_instReprExpr_repr___closed__4_once, _init_l_Lean_Grind_CommRing_instReprExpr_repr___closed__4);
v___y_746_ = v___x_763_;
goto v___jp_745_;
}
v___jp_745_:
{
lean_object* v___x_747_; lean_object* v___x_748_; lean_object* v___x_749_; lean_object* v___x_751_; 
v___x_747_ = lean_box(1);
v___x_748_ = ((lean_object*)(l_Lean_Grind_CommRing_instReprExpr_repr___closed__28));
v___x_749_ = l_Lean_Grind_CommRing_instReprExpr_repr(v_a_739_, v___x_744_);
if (v_isShared_743_ == 0)
{
lean_ctor_set_tag(v___x_742_, 5);
lean_ctor_set(v___x_742_, 1, v___x_749_);
lean_ctor_set(v___x_742_, 0, v___x_748_);
v___x_751_ = v___x_742_;
goto v_reusejp_750_;
}
else
{
lean_object* v_reuseFailAlloc_760_; 
v_reuseFailAlloc_760_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_760_, 0, v___x_748_);
lean_ctor_set(v_reuseFailAlloc_760_, 1, v___x_749_);
v___x_751_ = v_reuseFailAlloc_760_;
goto v_reusejp_750_;
}
v_reusejp_750_:
{
lean_object* v___x_752_; lean_object* v___x_753_; lean_object* v___x_754_; lean_object* v___x_755_; lean_object* v___x_756_; uint8_t v___x_757_; lean_object* v___x_758_; lean_object* v___x_759_; 
v___x_752_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_752_, 0, v___x_751_);
lean_ctor_set(v___x_752_, 1, v___x_747_);
v___x_753_ = l_Nat_reprFast(v_k_740_);
v___x_754_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_754_, 0, v___x_753_);
v___x_755_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_755_, 0, v___x_752_);
lean_ctor_set(v___x_755_, 1, v___x_754_);
lean_inc(v___y_746_);
v___x_756_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_756_, 0, v___y_746_);
lean_ctor_set(v___x_756_, 1, v___x_755_);
v___x_757_ = 0;
v___x_758_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_758_, 0, v___x_756_);
lean_ctor_set_uint8(v___x_758_, sizeof(void*)*1, v___x_757_);
v___x_759_ = l_Repr_addAppParen(v___x_758_, v_prec_540_);
return v___x_759_;
}
}
}
}
}
}
else
{
size_t v___x_765_; lean_object* v___x_766_; 
v___x_765_ = lean_usize_of_nat(v_prec_540_);
v___x_766_ = l_Lean_Grind_CommRing_instReprExpr_repr___usize(v_x_539_, v___x_765_);
return v___x_766_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_instReprExpr_repr___boxed(lean_object* v_x_767_, lean_object* v_prec_768_){
_start:
{
lean_object* v_res_769_; 
v_res_769_ = l_Lean_Grind_CommRing_instReprExpr_repr(v_x_767_, v_prec_768_);
lean_dec(v_prec_768_);
return v_res_769_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_instReprExpr_repr___usize___boxed(lean_object* v_x_770_, lean_object* v_prec_771_){
_start:
{
size_t v_prec_1764__boxed_772_; lean_object* v_res_773_; 
v_prec_1764__boxed_772_ = lean_unbox_usize(v_prec_771_);
lean_dec(v_prec_771_);
v_res_773_ = l_Lean_Grind_CommRing_instReprExpr_repr___usize(v_x_770_, v_prec_1764__boxed_772_);
return v_res_773_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Var_denote___redArg(lean_object* v_ctx_776_, lean_object* v_v_777_){
_start:
{
lean_object* v___x_778_; 
v___x_778_ = l_Lean_RArray_getImpl___redArg(v_ctx_776_, v_v_777_);
return v___x_778_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Var_denote___redArg___boxed(lean_object* v_ctx_779_, lean_object* v_v_780_){
_start:
{
lean_object* v_res_781_; 
v_res_781_ = l_Lean_Grind_CommRing_Var_denote___redArg(v_ctx_779_, v_v_780_);
lean_dec(v_v_780_);
lean_dec_ref(v_ctx_779_);
return v_res_781_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Var_denote(lean_object* v_00_u03b1_782_, lean_object* v_ctx_783_, lean_object* v_v_784_){
_start:
{
lean_object* v___x_785_; 
v___x_785_ = l_Lean_RArray_getImpl___redArg(v_ctx_783_, v_v_784_);
return v___x_785_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Var_denote___boxed(lean_object* v_00_u03b1_786_, lean_object* v_ctx_787_, lean_object* v_v_788_){
_start:
{
lean_object* v_res_789_; 
v_res_789_ = l_Lean_Grind_CommRing_Var_denote(v_00_u03b1_786_, v_ctx_787_, v_v_788_);
lean_dec(v_v_788_);
lean_dec_ref(v_ctx_787_);
return v_res_789_;
}
}
LEAN_EXPORT uint8_t l_Lean_Grind_CommRing_instBEqPower_beq(lean_object* v_x_790_, lean_object* v_x_791_){
_start:
{
lean_object* v_x_792_; lean_object* v_k_793_; lean_object* v_x_794_; lean_object* v_k_795_; uint8_t v___x_796_; 
v_x_792_ = lean_ctor_get(v_x_790_, 0);
v_k_793_ = lean_ctor_get(v_x_790_, 1);
v_x_794_ = lean_ctor_get(v_x_791_, 0);
v_k_795_ = lean_ctor_get(v_x_791_, 1);
v___x_796_ = lean_nat_dec_eq(v_x_792_, v_x_794_);
if (v___x_796_ == 0)
{
return v___x_796_;
}
else
{
uint8_t v___x_797_; 
v___x_797_ = lean_nat_dec_eq(v_k_793_, v_k_795_);
return v___x_797_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_instBEqPower_beq___boxed(lean_object* v_x_798_, lean_object* v_x_799_){
_start:
{
uint8_t v_res_800_; lean_object* v_r_801_; 
v_res_800_ = l_Lean_Grind_CommRing_instBEqPower_beq(v_x_798_, v_x_799_);
lean_dec_ref(v_x_799_);
lean_dec_ref(v_x_798_);
v_r_801_ = lean_box(v_res_800_);
return v_r_801_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_instBEqPower_beq_match__1_splitter___redArg(lean_object* v_x_804_, lean_object* v_x_805_, lean_object* v_h__1_806_){
_start:
{
lean_object* v_x_807_; lean_object* v_k_808_; lean_object* v_x_809_; lean_object* v_k_810_; lean_object* v___x_811_; 
v_x_807_ = lean_ctor_get(v_x_804_, 0);
lean_inc(v_x_807_);
v_k_808_ = lean_ctor_get(v_x_804_, 1);
lean_inc(v_k_808_);
lean_dec_ref(v_x_804_);
v_x_809_ = lean_ctor_get(v_x_805_, 0);
lean_inc(v_x_809_);
v_k_810_ = lean_ctor_get(v_x_805_, 1);
lean_inc(v_k_810_);
lean_dec_ref(v_x_805_);
v___x_811_ = lean_apply_4(v_h__1_806_, v_x_807_, v_k_808_, v_x_809_, v_k_810_);
return v___x_811_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_instBEqPower_beq_match__1_splitter(lean_object* v_motive_812_, lean_object* v_x_813_, lean_object* v_x_814_, lean_object* v_h__1_815_, lean_object* v_h__2_816_){
_start:
{
lean_object* v_x_817_; lean_object* v_k_818_; lean_object* v_x_819_; lean_object* v_k_820_; lean_object* v___x_821_; 
v_x_817_ = lean_ctor_get(v_x_813_, 0);
lean_inc(v_x_817_);
v_k_818_ = lean_ctor_get(v_x_813_, 1);
lean_inc(v_k_818_);
lean_dec_ref(v_x_813_);
v_x_819_ = lean_ctor_get(v_x_814_, 0);
lean_inc(v_x_819_);
v_k_820_ = lean_ctor_get(v_x_814_, 1);
lean_inc(v_k_820_);
lean_dec_ref(v_x_814_);
v___x_821_ = lean_apply_4(v_h__1_815_, v_x_817_, v_k_818_, v_x_819_, v_k_820_);
return v___x_821_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_instBEqPower_beq_match__1_splitter___boxed(lean_object* v_motive_822_, lean_object* v_x_823_, lean_object* v_x_824_, lean_object* v_h__1_825_, lean_object* v_h__2_826_){
_start:
{
lean_object* v_res_827_; 
v_res_827_ = l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_instBEqPower_beq_match__1_splitter(v_motive_822_, v_x_823_, v_x_824_, v_h__1_825_, v_h__2_826_);
lean_dec(v_h__2_826_);
return v_res_827_;
}
}
LEAN_EXPORT lean_object* l_Nat_cast___at___00Lean_Grind_CommRing_instReprPower_repr_spec__0(lean_object* v_a_828_){
_start:
{
lean_object* v___x_829_; 
v___x_829_ = lean_nat_to_int(v_a_828_);
return v___x_829_;
}
}
static lean_object* _init_l_Lean_Grind_CommRing_instReprPower_repr___redArg___closed__7(void){
_start:
{
lean_object* v___x_843_; lean_object* v___x_844_; 
v___x_843_ = lean_unsigned_to_nat(5u);
v___x_844_ = lean_nat_to_int(v___x_843_);
return v___x_844_;
}
}
static lean_object* _init_l_Lean_Grind_CommRing_instReprPower_repr___redArg___closed__13(void){
_start:
{
lean_object* v___x_852_; lean_object* v___x_853_; 
v___x_852_ = ((lean_object*)(l_Lean_Grind_CommRing_instReprPower_repr___redArg___closed__0));
v___x_853_ = lean_string_length(v___x_852_);
return v___x_853_;
}
}
static lean_object* _init_l_Lean_Grind_CommRing_instReprPower_repr___redArg___closed__14(void){
_start:
{
lean_object* v___x_854_; lean_object* v___x_855_; 
v___x_854_ = lean_obj_once(&l_Lean_Grind_CommRing_instReprPower_repr___redArg___closed__13, &l_Lean_Grind_CommRing_instReprPower_repr___redArg___closed__13_once, _init_l_Lean_Grind_CommRing_instReprPower_repr___redArg___closed__13);
v___x_855_ = lean_nat_to_int(v___x_854_);
return v___x_855_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_instReprPower_repr___redArg(lean_object* v_x_860_){
_start:
{
lean_object* v_x_861_; lean_object* v_k_862_; lean_object* v___x_864_; uint8_t v_isShared_865_; uint8_t v_isSharedCheck_896_; 
v_x_861_ = lean_ctor_get(v_x_860_, 0);
v_k_862_ = lean_ctor_get(v_x_860_, 1);
v_isSharedCheck_896_ = !lean_is_exclusive(v_x_860_);
if (v_isSharedCheck_896_ == 0)
{
v___x_864_ = v_x_860_;
v_isShared_865_ = v_isSharedCheck_896_;
goto v_resetjp_863_;
}
else
{
lean_inc(v_k_862_);
lean_inc(v_x_861_);
lean_dec(v_x_860_);
v___x_864_ = lean_box(0);
v_isShared_865_ = v_isSharedCheck_896_;
goto v_resetjp_863_;
}
v_resetjp_863_:
{
lean_object* v___x_866_; lean_object* v___x_867_; lean_object* v___x_868_; lean_object* v___x_869_; lean_object* v___x_870_; lean_object* v___x_872_; 
v___x_866_ = ((lean_object*)(l_Lean_Grind_CommRing_instReprPower_repr___redArg___closed__5));
v___x_867_ = ((lean_object*)(l_Lean_Grind_CommRing_instReprPower_repr___redArg___closed__6));
v___x_868_ = lean_obj_once(&l_Lean_Grind_CommRing_instReprPower_repr___redArg___closed__7, &l_Lean_Grind_CommRing_instReprPower_repr___redArg___closed__7_once, _init_l_Lean_Grind_CommRing_instReprPower_repr___redArg___closed__7);
v___x_869_ = l_Nat_reprFast(v_x_861_);
v___x_870_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_870_, 0, v___x_869_);
if (v_isShared_865_ == 0)
{
lean_ctor_set_tag(v___x_864_, 4);
lean_ctor_set(v___x_864_, 1, v___x_870_);
lean_ctor_set(v___x_864_, 0, v___x_868_);
v___x_872_ = v___x_864_;
goto v_reusejp_871_;
}
else
{
lean_object* v_reuseFailAlloc_895_; 
v_reuseFailAlloc_895_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v_reuseFailAlloc_895_, 0, v___x_868_);
lean_ctor_set(v_reuseFailAlloc_895_, 1, v___x_870_);
v___x_872_ = v_reuseFailAlloc_895_;
goto v_reusejp_871_;
}
v_reusejp_871_:
{
uint8_t v___x_873_; lean_object* v___x_874_; lean_object* v___x_875_; lean_object* v___x_876_; lean_object* v___x_877_; lean_object* v___x_878_; lean_object* v___x_879_; lean_object* v___x_880_; lean_object* v___x_881_; lean_object* v___x_882_; lean_object* v___x_883_; lean_object* v___x_884_; lean_object* v___x_885_; lean_object* v___x_886_; lean_object* v___x_887_; lean_object* v___x_888_; lean_object* v___x_889_; lean_object* v___x_890_; lean_object* v___x_891_; lean_object* v___x_892_; lean_object* v___x_893_; lean_object* v___x_894_; 
v___x_873_ = 0;
v___x_874_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_874_, 0, v___x_872_);
lean_ctor_set_uint8(v___x_874_, sizeof(void*)*1, v___x_873_);
v___x_875_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_875_, 0, v___x_867_);
lean_ctor_set(v___x_875_, 1, v___x_874_);
v___x_876_ = ((lean_object*)(l_Lean_Grind_CommRing_instReprPower_repr___redArg___closed__9));
v___x_877_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_877_, 0, v___x_875_);
lean_ctor_set(v___x_877_, 1, v___x_876_);
v___x_878_ = lean_box(1);
v___x_879_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_879_, 0, v___x_877_);
lean_ctor_set(v___x_879_, 1, v___x_878_);
v___x_880_ = ((lean_object*)(l_Lean_Grind_CommRing_instReprPower_repr___redArg___closed__11));
v___x_881_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_881_, 0, v___x_879_);
lean_ctor_set(v___x_881_, 1, v___x_880_);
v___x_882_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_882_, 0, v___x_881_);
lean_ctor_set(v___x_882_, 1, v___x_866_);
v___x_883_ = l_Nat_reprFast(v_k_862_);
v___x_884_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_884_, 0, v___x_883_);
v___x_885_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_885_, 0, v___x_868_);
lean_ctor_set(v___x_885_, 1, v___x_884_);
v___x_886_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_886_, 0, v___x_885_);
lean_ctor_set_uint8(v___x_886_, sizeof(void*)*1, v___x_873_);
v___x_887_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_887_, 0, v___x_882_);
lean_ctor_set(v___x_887_, 1, v___x_886_);
v___x_888_ = lean_obj_once(&l_Lean_Grind_CommRing_instReprPower_repr___redArg___closed__14, &l_Lean_Grind_CommRing_instReprPower_repr___redArg___closed__14_once, _init_l_Lean_Grind_CommRing_instReprPower_repr___redArg___closed__14);
v___x_889_ = ((lean_object*)(l_Lean_Grind_CommRing_instReprPower_repr___redArg___closed__15));
v___x_890_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_890_, 0, v___x_889_);
lean_ctor_set(v___x_890_, 1, v___x_887_);
v___x_891_ = ((lean_object*)(l_Lean_Grind_CommRing_instReprPower_repr___redArg___closed__16));
v___x_892_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_892_, 0, v___x_890_);
lean_ctor_set(v___x_892_, 1, v___x_891_);
v___x_893_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_893_, 0, v___x_888_);
lean_ctor_set(v___x_893_, 1, v___x_892_);
v___x_894_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_894_, 0, v___x_893_);
lean_ctor_set_uint8(v___x_894_, sizeof(void*)*1, v___x_873_);
return v___x_894_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_instReprPower_repr(lean_object* v_x_897_, lean_object* v_prec_898_){
_start:
{
lean_object* v___x_899_; 
v___x_899_ = l_Lean_Grind_CommRing_instReprPower_repr___redArg(v_x_897_);
return v___x_899_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_instReprPower_repr___boxed(lean_object* v_x_900_, lean_object* v_prec_901_){
_start:
{
lean_object* v_res_902_; 
v_res_902_ = l_Lean_Grind_CommRing_instReprPower_repr(v_x_900_, v_prec_901_);
lean_dec(v_prec_901_);
return v_res_902_;
}
}
LEAN_EXPORT uint64_t l_Lean_Grind_CommRing_instHashablePower_hash(lean_object* v_x_909_){
_start:
{
lean_object* v_x_910_; lean_object* v_k_911_; uint64_t v___x_912_; uint64_t v___x_913_; uint64_t v___x_914_; uint64_t v___x_915_; uint64_t v___x_916_; 
v_x_910_ = lean_ctor_get(v_x_909_, 0);
v_k_911_ = lean_ctor_get(v_x_909_, 1);
v___x_912_ = 0ULL;
v___x_913_ = lean_uint64_of_nat(v_x_910_);
v___x_914_ = lean_uint64_mix_hash(v___x_912_, v___x_913_);
v___x_915_ = lean_uint64_of_nat(v_k_911_);
v___x_916_ = lean_uint64_mix_hash(v___x_914_, v___x_915_);
return v___x_916_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_instHashablePower_hash___boxed(lean_object* v_x_917_){
_start:
{
uint64_t v_res_918_; lean_object* v_r_919_; 
v_res_918_ = l_Lean_Grind_CommRing_instHashablePower_hash(v_x_917_);
lean_dec_ref(v_x_917_);
v_r_919_ = lean_box_uint64(v_res_918_);
return v_r_919_;
}
}
LEAN_EXPORT uint8_t l_Lean_Grind_CommRing_Power_varLt(lean_object* v_p_u2081_922_, lean_object* v_p_u2082_923_){
_start:
{
lean_object* v_x_924_; lean_object* v_x_925_; uint8_t v___x_926_; 
v_x_924_ = lean_ctor_get(v_p_u2081_922_, 0);
v_x_925_ = lean_ctor_get(v_p_u2082_923_, 0);
v___x_926_ = l_Nat_blt(v_x_924_, v_x_925_);
return v___x_926_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Power_varLt___boxed(lean_object* v_p_u2081_927_, lean_object* v_p_u2082_928_){
_start:
{
uint8_t v_res_929_; lean_object* v_r_930_; 
v_res_929_ = l_Lean_Grind_CommRing_Power_varLt(v_p_u2081_927_, v_p_u2082_928_);
lean_dec_ref(v_p_u2082_928_);
lean_dec_ref(v_p_u2081_927_);
v_r_930_ = lean_box(v_res_929_);
return v_r_930_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Power_denote___redArg(lean_object* v_inst_931_, lean_object* v_ctx_932_, lean_object* v_x_933_){
_start:
{
lean_object* v_ofNat_934_; lean_object* v_npow_935_; lean_object* v_x_936_; lean_object* v_k_937_; lean_object* v___x_938_; uint8_t v___x_939_; 
v_ofNat_934_ = lean_ctor_get(v_inst_931_, 3);
lean_inc(v_ofNat_934_);
v_npow_935_ = lean_ctor_get(v_inst_931_, 5);
lean_inc(v_npow_935_);
lean_dec_ref(v_inst_931_);
v_x_936_ = lean_ctor_get(v_x_933_, 0);
lean_inc(v_x_936_);
v_k_937_ = lean_ctor_get(v_x_933_, 1);
lean_inc(v_k_937_);
lean_dec_ref(v_x_933_);
v___x_938_ = lean_unsigned_to_nat(0u);
v___x_939_ = lean_nat_dec_eq(v_k_937_, v___x_938_);
if (v___x_939_ == 0)
{
lean_object* v___x_940_; uint8_t v___x_941_; 
lean_dec(v_ofNat_934_);
v___x_940_ = lean_unsigned_to_nat(1u);
v___x_941_ = lean_nat_dec_eq(v_k_937_, v___x_940_);
if (v___x_941_ == 0)
{
lean_object* v___x_942_; lean_object* v___x_943_; 
v___x_942_ = l_Lean_RArray_getImpl___redArg(v_ctx_932_, v_x_936_);
lean_dec(v_x_936_);
v___x_943_ = lean_apply_2(v_npow_935_, v___x_942_, v_k_937_);
return v___x_943_;
}
else
{
lean_object* v___x_944_; 
lean_dec(v_k_937_);
lean_dec(v_npow_935_);
v___x_944_ = l_Lean_RArray_getImpl___redArg(v_ctx_932_, v_x_936_);
lean_dec(v_x_936_);
return v___x_944_;
}
}
else
{
lean_object* v___x_945_; lean_object* v___x_946_; 
lean_dec(v_k_937_);
lean_dec(v_x_936_);
lean_dec(v_npow_935_);
v___x_945_ = lean_unsigned_to_nat(1u);
v___x_946_ = lean_apply_1(v_ofNat_934_, v___x_945_);
return v___x_946_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Power_denote___redArg___boxed(lean_object* v_inst_947_, lean_object* v_ctx_948_, lean_object* v_x_949_){
_start:
{
lean_object* v_res_950_; 
v_res_950_ = l_Lean_Grind_CommRing_Power_denote___redArg(v_inst_947_, v_ctx_948_, v_x_949_);
lean_dec_ref(v_ctx_948_);
return v_res_950_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Power_denote(lean_object* v_00_u03b1_951_, lean_object* v_inst_952_, lean_object* v_ctx_953_, lean_object* v_x_954_){
_start:
{
lean_object* v_ofNat_955_; lean_object* v_npow_956_; lean_object* v_x_957_; lean_object* v_k_958_; lean_object* v___x_959_; uint8_t v___x_960_; 
v_ofNat_955_ = lean_ctor_get(v_inst_952_, 3);
lean_inc(v_ofNat_955_);
v_npow_956_ = lean_ctor_get(v_inst_952_, 5);
lean_inc(v_npow_956_);
lean_dec_ref(v_inst_952_);
v_x_957_ = lean_ctor_get(v_x_954_, 0);
lean_inc(v_x_957_);
v_k_958_ = lean_ctor_get(v_x_954_, 1);
lean_inc(v_k_958_);
lean_dec_ref(v_x_954_);
v___x_959_ = lean_unsigned_to_nat(0u);
v___x_960_ = lean_nat_dec_eq(v_k_958_, v___x_959_);
if (v___x_960_ == 0)
{
lean_object* v___x_961_; uint8_t v___x_962_; 
lean_dec(v_ofNat_955_);
v___x_961_ = lean_unsigned_to_nat(1u);
v___x_962_ = lean_nat_dec_eq(v_k_958_, v___x_961_);
if (v___x_962_ == 0)
{
lean_object* v___x_963_; lean_object* v___x_964_; 
v___x_963_ = l_Lean_RArray_getImpl___redArg(v_ctx_953_, v_x_957_);
lean_dec(v_x_957_);
v___x_964_ = lean_apply_2(v_npow_956_, v___x_963_, v_k_958_);
return v___x_964_;
}
else
{
lean_object* v___x_965_; 
lean_dec(v_k_958_);
lean_dec(v_npow_956_);
v___x_965_ = l_Lean_RArray_getImpl___redArg(v_ctx_953_, v_x_957_);
lean_dec(v_x_957_);
return v___x_965_;
}
}
else
{
lean_object* v___x_966_; lean_object* v___x_967_; 
lean_dec(v_k_958_);
lean_dec(v_x_957_);
lean_dec(v_npow_956_);
v___x_966_ = lean_unsigned_to_nat(1u);
v___x_967_ = lean_apply_1(v_ofNat_955_, v___x_966_);
return v___x_967_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Power_denote___boxed(lean_object* v_00_u03b1_968_, lean_object* v_inst_969_, lean_object* v_ctx_970_, lean_object* v_x_971_){
_start:
{
lean_object* v_res_972_; 
v_res_972_ = l_Lean_Grind_CommRing_Power_denote(v_00_u03b1_968_, v_inst_969_, v_ctx_970_, v_x_971_);
lean_dec_ref(v_ctx_970_);
return v_res_972_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_ctorIdx___impl(lean_object* v_x_973_){
_start:
{
lean_object* v___x_974_; 
v___x_974_ = lean_obj_tag_nat(v_x_973_);
return v___x_974_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_ctorIdx___impl___boxed(lean_object* v_x_975_){
_start:
{
lean_object* v_res_976_; 
v_res_976_ = l_Lean_Grind_CommRing_Mon_ctorIdx___impl(v_x_975_);
lean_dec(v_x_975_);
return v_res_976_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_ctorElim___redArg(lean_object* v_t_977_, lean_object* v_k_978_){
_start:
{
if (lean_obj_tag(v_t_977_) == 0)
{
return v_k_978_;
}
else
{
lean_object* v_p_979_; lean_object* v_m_980_; lean_object* v___x_981_; 
v_p_979_ = lean_ctor_get(v_t_977_, 0);
lean_inc_ref(v_p_979_);
v_m_980_ = lean_ctor_get(v_t_977_, 1);
lean_inc(v_m_980_);
lean_dec_ref_known(v_t_977_, 2);
v___x_981_ = lean_apply_2(v_k_978_, v_p_979_, v_m_980_);
return v___x_981_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_ctorElim(lean_object* v_motive_982_, lean_object* v_ctorIdx_983_, lean_object* v_t_984_, lean_object* v_h_985_, lean_object* v_k_986_){
_start:
{
lean_object* v___x_987_; 
v___x_987_ = l_Lean_Grind_CommRing_Mon_ctorElim___redArg(v_t_984_, v_k_986_);
return v___x_987_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_ctorElim___boxed(lean_object* v_motive_988_, lean_object* v_ctorIdx_989_, lean_object* v_t_990_, lean_object* v_h_991_, lean_object* v_k_992_){
_start:
{
lean_object* v_res_993_; 
v_res_993_ = l_Lean_Grind_CommRing_Mon_ctorElim(v_motive_988_, v_ctorIdx_989_, v_t_990_, v_h_991_, v_k_992_);
lean_dec(v_ctorIdx_989_);
return v_res_993_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_unit_elim___redArg(lean_object* v_t_994_, lean_object* v_unit_995_){
_start:
{
lean_object* v___x_996_; 
v___x_996_ = l_Lean_Grind_CommRing_Mon_ctorElim___redArg(v_t_994_, v_unit_995_);
return v___x_996_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_unit_elim(lean_object* v_motive_997_, lean_object* v_t_998_, lean_object* v_h_999_, lean_object* v_unit_1000_){
_start:
{
lean_object* v___x_1001_; 
v___x_1001_ = l_Lean_Grind_CommRing_Mon_ctorElim___redArg(v_t_998_, v_unit_1000_);
return v___x_1001_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_mult_elim___redArg(lean_object* v_t_1002_, lean_object* v_mult_1003_){
_start:
{
lean_object* v___x_1004_; 
v___x_1004_ = l_Lean_Grind_CommRing_Mon_ctorElim___redArg(v_t_1002_, v_mult_1003_);
return v___x_1004_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_mult_elim(lean_object* v_motive_1005_, lean_object* v_t_1006_, lean_object* v_h_1007_, lean_object* v_mult_1008_){
_start:
{
lean_object* v___x_1009_; 
v___x_1009_ = l_Lean_Grind_CommRing_Mon_ctorElim___redArg(v_t_1006_, v_mult_1008_);
return v___x_1009_;
}
}
LEAN_EXPORT uint8_t l_Lean_Grind_CommRing_instBEqMon_beq(lean_object* v_x_1010_, lean_object* v_x_1011_){
_start:
{
if (lean_obj_tag(v_x_1010_) == 0)
{
if (lean_obj_tag(v_x_1011_) == 0)
{
uint8_t v___x_1012_; 
v___x_1012_ = 1;
return v___x_1012_;
}
else
{
uint8_t v___x_1013_; 
v___x_1013_ = 0;
return v___x_1013_;
}
}
else
{
if (lean_obj_tag(v_x_1011_) == 1)
{
lean_object* v_p_1014_; lean_object* v_m_1015_; lean_object* v_p_1016_; lean_object* v_m_1017_; uint8_t v___x_1018_; 
v_p_1014_ = lean_ctor_get(v_x_1010_, 0);
v_m_1015_ = lean_ctor_get(v_x_1010_, 1);
v_p_1016_ = lean_ctor_get(v_x_1011_, 0);
v_m_1017_ = lean_ctor_get(v_x_1011_, 1);
v___x_1018_ = l_Lean_Grind_CommRing_instBEqPower_beq(v_p_1014_, v_p_1016_);
if (v___x_1018_ == 0)
{
return v___x_1018_;
}
else
{
v_x_1010_ = v_m_1015_;
v_x_1011_ = v_m_1017_;
goto _start;
}
}
else
{
uint8_t v___x_1020_; 
v___x_1020_ = 0;
return v___x_1020_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_instBEqMon_beq___boxed(lean_object* v_x_1021_, lean_object* v_x_1022_){
_start:
{
uint8_t v_res_1023_; lean_object* v_r_1024_; 
v_res_1023_ = l_Lean_Grind_CommRing_instBEqMon_beq(v_x_1021_, v_x_1022_);
lean_dec(v_x_1022_);
lean_dec(v_x_1021_);
v_r_1024_ = lean_box(v_res_1023_);
return v_r_1024_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_instBEqMon_beq_match__1_splitter___redArg(lean_object* v_x_1027_, lean_object* v_x_1028_, lean_object* v_h__1_1029_, lean_object* v_h__2_1030_, lean_object* v_h__3_1031_){
_start:
{
if (lean_obj_tag(v_x_1027_) == 0)
{
lean_dec(v_h__2_1030_);
if (lean_obj_tag(v_x_1028_) == 0)
{
lean_object* v___x_1032_; lean_object* v___x_1033_; 
lean_dec(v_h__3_1031_);
v___x_1032_ = lean_box(0);
v___x_1033_ = lean_apply_1(v_h__1_1029_, v___x_1032_);
return v___x_1033_;
}
else
{
lean_object* v___x_1034_; 
lean_dec(v_h__1_1029_);
v___x_1034_ = lean_apply_4(v_h__3_1031_, v_x_1027_, v_x_1028_, lean_box(0), lean_box(0));
return v___x_1034_;
}
}
else
{
lean_dec(v_h__1_1029_);
if (lean_obj_tag(v_x_1028_) == 1)
{
lean_object* v_p_1035_; lean_object* v_m_1036_; lean_object* v_p_1037_; lean_object* v_m_1038_; lean_object* v___x_1039_; 
lean_dec(v_h__3_1031_);
v_p_1035_ = lean_ctor_get(v_x_1027_, 0);
lean_inc_ref(v_p_1035_);
v_m_1036_ = lean_ctor_get(v_x_1027_, 1);
lean_inc(v_m_1036_);
lean_dec_ref_known(v_x_1027_, 2);
v_p_1037_ = lean_ctor_get(v_x_1028_, 0);
lean_inc_ref(v_p_1037_);
v_m_1038_ = lean_ctor_get(v_x_1028_, 1);
lean_inc(v_m_1038_);
lean_dec_ref_known(v_x_1028_, 2);
v___x_1039_ = lean_apply_4(v_h__2_1030_, v_p_1035_, v_m_1036_, v_p_1037_, v_m_1038_);
return v___x_1039_;
}
else
{
lean_object* v___x_1040_; 
lean_dec(v_h__2_1030_);
v___x_1040_ = lean_apply_4(v_h__3_1031_, v_x_1027_, v_x_1028_, lean_box(0), lean_box(0));
return v___x_1040_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_instBEqMon_beq_match__1_splitter(lean_object* v_motive_1041_, lean_object* v_x_1042_, lean_object* v_x_1043_, lean_object* v_h__1_1044_, lean_object* v_h__2_1045_, lean_object* v_h__3_1046_){
_start:
{
if (lean_obj_tag(v_x_1042_) == 0)
{
lean_dec(v_h__2_1045_);
if (lean_obj_tag(v_x_1043_) == 0)
{
lean_object* v___x_1047_; lean_object* v___x_1048_; 
lean_dec(v_h__3_1046_);
v___x_1047_ = lean_box(0);
v___x_1048_ = lean_apply_1(v_h__1_1044_, v___x_1047_);
return v___x_1048_;
}
else
{
lean_object* v___x_1049_; 
lean_dec(v_h__1_1044_);
v___x_1049_ = lean_apply_4(v_h__3_1046_, v_x_1042_, v_x_1043_, lean_box(0), lean_box(0));
return v___x_1049_;
}
}
else
{
lean_dec(v_h__1_1044_);
if (lean_obj_tag(v_x_1043_) == 1)
{
lean_object* v_p_1050_; lean_object* v_m_1051_; lean_object* v_p_1052_; lean_object* v_m_1053_; lean_object* v___x_1054_; 
lean_dec(v_h__3_1046_);
v_p_1050_ = lean_ctor_get(v_x_1042_, 0);
lean_inc_ref(v_p_1050_);
v_m_1051_ = lean_ctor_get(v_x_1042_, 1);
lean_inc(v_m_1051_);
lean_dec_ref_known(v_x_1042_, 2);
v_p_1052_ = lean_ctor_get(v_x_1043_, 0);
lean_inc_ref(v_p_1052_);
v_m_1053_ = lean_ctor_get(v_x_1043_, 1);
lean_inc(v_m_1053_);
lean_dec_ref_known(v_x_1043_, 2);
v___x_1054_ = lean_apply_4(v_h__2_1045_, v_p_1050_, v_m_1051_, v_p_1052_, v_m_1053_);
return v___x_1054_;
}
else
{
lean_object* v___x_1055_; 
lean_dec(v_h__2_1045_);
v___x_1055_ = lean_apply_4(v_h__3_1046_, v_x_1042_, v_x_1043_, lean_box(0), lean_box(0));
return v___x_1055_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_instReprMon_repr___usize(lean_object* v_x_1065_, size_t v_prec_1066_){
_start:
{
lean_object* v_prec_1067_; 
v_prec_1067_ = lean_usize_to_nat(v_prec_1066_);
if (lean_obj_tag(v_x_1065_) == 0)
{
lean_object* v___y_1069_; size_t v___x_1075_; uint8_t v___x_1076_; 
v___x_1075_ = ((size_t)1024ULL);
v___x_1076_ = lean_usize_dec_le(v___x_1075_, v_prec_1066_);
if (v___x_1076_ == 0)
{
lean_object* v___x_1077_; 
v___x_1077_ = lean_obj_once(&l_Lean_Grind_CommRing_instReprExpr_repr___closed__3, &l_Lean_Grind_CommRing_instReprExpr_repr___closed__3_once, _init_l_Lean_Grind_CommRing_instReprExpr_repr___closed__3);
v___y_1069_ = v___x_1077_;
goto v___jp_1068_;
}
else
{
lean_object* v___x_1078_; 
v___x_1078_ = lean_obj_once(&l_Lean_Grind_CommRing_instReprExpr_repr___closed__4, &l_Lean_Grind_CommRing_instReprExpr_repr___closed__4_once, _init_l_Lean_Grind_CommRing_instReprExpr_repr___closed__4);
v___y_1069_ = v___x_1078_;
goto v___jp_1068_;
}
v___jp_1068_:
{
lean_object* v___x_1070_; lean_object* v___x_1071_; uint8_t v___x_1072_; lean_object* v___x_1073_; lean_object* v___x_1074_; 
v___x_1070_ = ((lean_object*)(l_Lean_Grind_CommRing_instReprMon_repr___usize___closed__1));
lean_inc(v___y_1069_);
v___x_1071_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1071_, 0, v___y_1069_);
lean_ctor_set(v___x_1071_, 1, v___x_1070_);
v___x_1072_ = 0;
v___x_1073_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1073_, 0, v___x_1071_);
lean_ctor_set_uint8(v___x_1073_, sizeof(void*)*1, v___x_1072_);
v___x_1074_ = l_Repr_addAppParen(v___x_1073_, v_prec_1067_);
lean_dec(v_prec_1067_);
return v___x_1074_;
}
}
else
{
lean_object* v_p_1079_; lean_object* v_m_1080_; lean_object* v___x_1082_; uint8_t v_isShared_1083_; uint8_t v_isSharedCheck_1104_; 
v_p_1079_ = lean_ctor_get(v_x_1065_, 0);
v_m_1080_ = lean_ctor_get(v_x_1065_, 1);
v_isSharedCheck_1104_ = !lean_is_exclusive(v_x_1065_);
if (v_isSharedCheck_1104_ == 0)
{
v___x_1082_ = v_x_1065_;
v_isShared_1083_ = v_isSharedCheck_1104_;
goto v_resetjp_1081_;
}
else
{
lean_inc(v_m_1080_);
lean_inc(v_p_1079_);
lean_dec(v_x_1065_);
v___x_1082_ = lean_box(0);
v_isShared_1083_ = v_isSharedCheck_1104_;
goto v_resetjp_1081_;
}
v_resetjp_1081_:
{
lean_object* v___y_1085_; size_t v___x_1100_; uint8_t v___x_1101_; 
v___x_1100_ = ((size_t)1024ULL);
v___x_1101_ = lean_usize_dec_le(v___x_1100_, v_prec_1066_);
if (v___x_1101_ == 0)
{
lean_object* v___x_1102_; 
v___x_1102_ = lean_obj_once(&l_Lean_Grind_CommRing_instReprExpr_repr___closed__3, &l_Lean_Grind_CommRing_instReprExpr_repr___closed__3_once, _init_l_Lean_Grind_CommRing_instReprExpr_repr___closed__3);
v___y_1085_ = v___x_1102_;
goto v___jp_1084_;
}
else
{
lean_object* v___x_1103_; 
v___x_1103_ = lean_obj_once(&l_Lean_Grind_CommRing_instReprExpr_repr___closed__4, &l_Lean_Grind_CommRing_instReprExpr_repr___closed__4_once, _init_l_Lean_Grind_CommRing_instReprExpr_repr___closed__4);
v___y_1085_ = v___x_1103_;
goto v___jp_1084_;
}
v___jp_1084_:
{
lean_object* v___x_1086_; lean_object* v___x_1087_; lean_object* v___x_1088_; lean_object* v___x_1090_; 
v___x_1086_ = lean_box(1);
v___x_1087_ = ((lean_object*)(l_Lean_Grind_CommRing_instReprMon_repr___usize___closed__4));
v___x_1088_ = l_Lean_Grind_CommRing_instReprPower_repr___redArg(v_p_1079_);
if (v_isShared_1083_ == 0)
{
lean_ctor_set_tag(v___x_1082_, 5);
lean_ctor_set(v___x_1082_, 1, v___x_1088_);
lean_ctor_set(v___x_1082_, 0, v___x_1087_);
v___x_1090_ = v___x_1082_;
goto v_reusejp_1089_;
}
else
{
lean_object* v_reuseFailAlloc_1099_; 
v_reuseFailAlloc_1099_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1099_, 0, v___x_1087_);
lean_ctor_set(v_reuseFailAlloc_1099_, 1, v___x_1088_);
v___x_1090_ = v_reuseFailAlloc_1099_;
goto v_reusejp_1089_;
}
v_reusejp_1089_:
{
lean_object* v___x_1091_; size_t v___x_1092_; lean_object* v___x_1093_; lean_object* v___x_1094_; lean_object* v___x_1095_; uint8_t v___x_1096_; lean_object* v___x_1097_; lean_object* v___x_1098_; 
v___x_1091_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1091_, 0, v___x_1090_);
lean_ctor_set(v___x_1091_, 1, v___x_1086_);
v___x_1092_ = ((size_t)1024ULL);
v___x_1093_ = l_Lean_Grind_CommRing_instReprMon_repr___usize(v_m_1080_, v___x_1092_);
v___x_1094_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1094_, 0, v___x_1091_);
lean_ctor_set(v___x_1094_, 1, v___x_1093_);
lean_inc(v___y_1085_);
v___x_1095_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1095_, 0, v___y_1085_);
lean_ctor_set(v___x_1095_, 1, v___x_1094_);
v___x_1096_ = 0;
v___x_1097_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1097_, 0, v___x_1095_);
lean_ctor_set_uint8(v___x_1097_, sizeof(void*)*1, v___x_1096_);
v___x_1098_ = l_Repr_addAppParen(v___x_1097_, v_prec_1067_);
lean_dec(v_prec_1067_);
return v___x_1098_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_instReprMon_repr(lean_object* v_x_1105_, lean_object* v_prec_1106_){
_start:
{
uint8_t v___x_1107_; 
v___x_1107_ = lean_is_scalar(v_prec_1106_);
if (v___x_1107_ == 0)
{
if (lean_obj_tag(v_x_1105_) == 0)
{
lean_object* v___y_1109_; lean_object* v___x_1115_; uint8_t v___x_1116_; 
v___x_1115_ = lean_unsigned_to_nat(1024u);
v___x_1116_ = lean_nat_dec_le(v___x_1115_, v_prec_1106_);
if (v___x_1116_ == 0)
{
lean_object* v___x_1117_; 
v___x_1117_ = lean_obj_once(&l_Lean_Grind_CommRing_instReprExpr_repr___closed__3, &l_Lean_Grind_CommRing_instReprExpr_repr___closed__3_once, _init_l_Lean_Grind_CommRing_instReprExpr_repr___closed__3);
v___y_1109_ = v___x_1117_;
goto v___jp_1108_;
}
else
{
lean_object* v___x_1118_; 
v___x_1118_ = lean_obj_once(&l_Lean_Grind_CommRing_instReprExpr_repr___closed__4, &l_Lean_Grind_CommRing_instReprExpr_repr___closed__4_once, _init_l_Lean_Grind_CommRing_instReprExpr_repr___closed__4);
v___y_1109_ = v___x_1118_;
goto v___jp_1108_;
}
v___jp_1108_:
{
lean_object* v___x_1110_; lean_object* v___x_1111_; uint8_t v___x_1112_; lean_object* v___x_1113_; lean_object* v___x_1114_; 
v___x_1110_ = ((lean_object*)(l_Lean_Grind_CommRing_instReprMon_repr___usize___closed__1));
lean_inc(v___y_1109_);
v___x_1111_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1111_, 0, v___y_1109_);
lean_ctor_set(v___x_1111_, 1, v___x_1110_);
v___x_1112_ = 0;
v___x_1113_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1113_, 0, v___x_1111_);
lean_ctor_set_uint8(v___x_1113_, sizeof(void*)*1, v___x_1112_);
v___x_1114_ = l_Repr_addAppParen(v___x_1113_, v_prec_1106_);
return v___x_1114_;
}
}
else
{
lean_object* v_p_1119_; lean_object* v_m_1120_; lean_object* v___x_1122_; uint8_t v_isShared_1123_; uint8_t v_isSharedCheck_1143_; 
v_p_1119_ = lean_ctor_get(v_x_1105_, 0);
v_m_1120_ = lean_ctor_get(v_x_1105_, 1);
v_isSharedCheck_1143_ = !lean_is_exclusive(v_x_1105_);
if (v_isSharedCheck_1143_ == 0)
{
v___x_1122_ = v_x_1105_;
v_isShared_1123_ = v_isSharedCheck_1143_;
goto v_resetjp_1121_;
}
else
{
lean_inc(v_m_1120_);
lean_inc(v_p_1119_);
lean_dec(v_x_1105_);
v___x_1122_ = lean_box(0);
v_isShared_1123_ = v_isSharedCheck_1143_;
goto v_resetjp_1121_;
}
v_resetjp_1121_:
{
lean_object* v___x_1124_; lean_object* v___y_1126_; uint8_t v___x_1140_; 
v___x_1124_ = lean_unsigned_to_nat(1024u);
v___x_1140_ = lean_nat_dec_le(v___x_1124_, v_prec_1106_);
if (v___x_1140_ == 0)
{
lean_object* v___x_1141_; 
v___x_1141_ = lean_obj_once(&l_Lean_Grind_CommRing_instReprExpr_repr___closed__3, &l_Lean_Grind_CommRing_instReprExpr_repr___closed__3_once, _init_l_Lean_Grind_CommRing_instReprExpr_repr___closed__3);
v___y_1126_ = v___x_1141_;
goto v___jp_1125_;
}
else
{
lean_object* v___x_1142_; 
v___x_1142_ = lean_obj_once(&l_Lean_Grind_CommRing_instReprExpr_repr___closed__4, &l_Lean_Grind_CommRing_instReprExpr_repr___closed__4_once, _init_l_Lean_Grind_CommRing_instReprExpr_repr___closed__4);
v___y_1126_ = v___x_1142_;
goto v___jp_1125_;
}
v___jp_1125_:
{
lean_object* v___x_1127_; lean_object* v___x_1128_; lean_object* v___x_1129_; lean_object* v___x_1131_; 
v___x_1127_ = lean_box(1);
v___x_1128_ = ((lean_object*)(l_Lean_Grind_CommRing_instReprMon_repr___usize___closed__4));
v___x_1129_ = l_Lean_Grind_CommRing_instReprPower_repr___redArg(v_p_1119_);
if (v_isShared_1123_ == 0)
{
lean_ctor_set_tag(v___x_1122_, 5);
lean_ctor_set(v___x_1122_, 1, v___x_1129_);
lean_ctor_set(v___x_1122_, 0, v___x_1128_);
v___x_1131_ = v___x_1122_;
goto v_reusejp_1130_;
}
else
{
lean_object* v_reuseFailAlloc_1139_; 
v_reuseFailAlloc_1139_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1139_, 0, v___x_1128_);
lean_ctor_set(v_reuseFailAlloc_1139_, 1, v___x_1129_);
v___x_1131_ = v_reuseFailAlloc_1139_;
goto v_reusejp_1130_;
}
v_reusejp_1130_:
{
lean_object* v___x_1132_; lean_object* v___x_1133_; lean_object* v___x_1134_; lean_object* v___x_1135_; uint8_t v___x_1136_; lean_object* v___x_1137_; lean_object* v___x_1138_; 
v___x_1132_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1132_, 0, v___x_1131_);
lean_ctor_set(v___x_1132_, 1, v___x_1127_);
v___x_1133_ = l_Lean_Grind_CommRing_instReprMon_repr(v_m_1120_, v___x_1124_);
v___x_1134_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1134_, 0, v___x_1132_);
lean_ctor_set(v___x_1134_, 1, v___x_1133_);
lean_inc(v___y_1126_);
v___x_1135_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1135_, 0, v___y_1126_);
lean_ctor_set(v___x_1135_, 1, v___x_1134_);
v___x_1136_ = 0;
v___x_1137_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1137_, 0, v___x_1135_);
lean_ctor_set_uint8(v___x_1137_, sizeof(void*)*1, v___x_1136_);
v___x_1138_ = l_Repr_addAppParen(v___x_1137_, v_prec_1106_);
return v___x_1138_;
}
}
}
}
}
else
{
size_t v___x_1144_; lean_object* v___x_1145_; 
v___x_1144_ = lean_usize_of_nat(v_prec_1106_);
v___x_1145_ = l_Lean_Grind_CommRing_instReprMon_repr___usize(v_x_1105_, v___x_1144_);
return v___x_1145_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_instReprMon_repr___usize___boxed(lean_object* v_x_1146_, lean_object* v_prec_1147_){
_start:
{
size_t v_prec_283__boxed_1148_; lean_object* v_res_1149_; 
v_prec_283__boxed_1148_ = lean_unbox_usize(v_prec_1147_);
lean_dec(v_prec_1147_);
v_res_1149_ = l_Lean_Grind_CommRing_instReprMon_repr___usize(v_x_1146_, v_prec_283__boxed_1148_);
return v_res_1149_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_instReprMon_repr___boxed(lean_object* v_x_1150_, lean_object* v_prec_1151_){
_start:
{
lean_object* v_res_1152_; 
v_res_1152_ = l_Lean_Grind_CommRing_instReprMon_repr(v_x_1150_, v_prec_1151_);
lean_dec(v_prec_1151_);
return v_res_1152_;
}
}
static lean_object* _init_l_Lean_Grind_CommRing_instInhabitedMon_default(void){
_start:
{
lean_object* v___x_1155_; 
v___x_1155_ = lean_box(0);
return v___x_1155_;
}
}
static lean_object* _init_l_Lean_Grind_CommRing_instInhabitedMon(void){
_start:
{
lean_object* v___x_1156_; 
v___x_1156_ = lean_box(0);
return v___x_1156_;
}
}
LEAN_EXPORT uint64_t l_Lean_Grind_CommRing_instHashableMon_hash(lean_object* v_x_1157_){
_start:
{
if (lean_obj_tag(v_x_1157_) == 0)
{
uint64_t v___x_1158_; 
v___x_1158_ = 0ULL;
return v___x_1158_;
}
else
{
lean_object* v_p_1159_; lean_object* v_m_1160_; uint64_t v___x_1161_; uint64_t v___x_1162_; uint64_t v___x_1163_; uint64_t v___x_1164_; uint64_t v___x_1165_; 
v_p_1159_ = lean_ctor_get(v_x_1157_, 0);
v_m_1160_ = lean_ctor_get(v_x_1157_, 1);
v___x_1161_ = 1ULL;
v___x_1162_ = l_Lean_Grind_CommRing_instHashablePower_hash(v_p_1159_);
v___x_1163_ = lean_uint64_mix_hash(v___x_1161_, v___x_1162_);
v___x_1164_ = l_Lean_Grind_CommRing_instHashableMon_hash(v_m_1160_);
v___x_1165_ = lean_uint64_mix_hash(v___x_1163_, v___x_1164_);
return v___x_1165_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_instHashableMon_hash___boxed(lean_object* v_x_1166_){
_start:
{
uint64_t v_res_1167_; lean_object* v_r_1168_; 
v_res_1167_ = l_Lean_Grind_CommRing_instHashableMon_hash(v_x_1166_);
lean_dec(v_x_1166_);
v_r_1168_ = lean_box_uint64(v_res_1167_);
return v_r_1168_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_denote___redArg(lean_object* v_inst_1171_, lean_object* v_ctx_1172_, lean_object* v_x_1173_){
_start:
{
if (lean_obj_tag(v_x_1173_) == 0)
{
lean_object* v_ofNat_1174_; lean_object* v___x_1175_; lean_object* v___x_1176_; 
v_ofNat_1174_ = lean_ctor_get(v_inst_1171_, 3);
lean_inc(v_ofNat_1174_);
lean_dec_ref(v_inst_1171_);
v___x_1175_ = lean_unsigned_to_nat(1u);
v___x_1176_ = lean_apply_1(v_ofNat_1174_, v___x_1175_);
return v___x_1176_;
}
else
{
lean_object* v_p_1177_; lean_object* v_toMul_1178_; lean_object* v_ofNat_1179_; lean_object* v_npow_1180_; lean_object* v_m_1181_; lean_object* v_x_1182_; lean_object* v_k_1183_; lean_object* v___y_1185_; lean_object* v___x_1188_; uint8_t v___x_1189_; 
v_p_1177_ = lean_ctor_get(v_x_1173_, 0);
lean_inc_ref(v_p_1177_);
v_toMul_1178_ = lean_ctor_get(v_inst_1171_, 1);
lean_inc(v_toMul_1178_);
v_ofNat_1179_ = lean_ctor_get(v_inst_1171_, 3);
v_npow_1180_ = lean_ctor_get(v_inst_1171_, 5);
v_m_1181_ = lean_ctor_get(v_x_1173_, 1);
lean_inc(v_m_1181_);
lean_dec_ref_known(v_x_1173_, 2);
v_x_1182_ = lean_ctor_get(v_p_1177_, 0);
lean_inc(v_x_1182_);
v_k_1183_ = lean_ctor_get(v_p_1177_, 1);
lean_inc(v_k_1183_);
lean_dec_ref(v_p_1177_);
v___x_1188_ = lean_unsigned_to_nat(0u);
v___x_1189_ = lean_nat_dec_eq(v_k_1183_, v___x_1188_);
if (v___x_1189_ == 0)
{
lean_object* v___x_1190_; uint8_t v___x_1191_; 
v___x_1190_ = lean_unsigned_to_nat(1u);
v___x_1191_ = lean_nat_dec_eq(v_k_1183_, v___x_1190_);
if (v___x_1191_ == 0)
{
lean_object* v___x_1192_; lean_object* v___x_1193_; 
v___x_1192_ = l_Lean_RArray_getImpl___redArg(v_ctx_1172_, v_x_1182_);
lean_dec(v_x_1182_);
lean_inc(v_npow_1180_);
v___x_1193_ = lean_apply_2(v_npow_1180_, v___x_1192_, v_k_1183_);
v___y_1185_ = v___x_1193_;
goto v___jp_1184_;
}
else
{
lean_object* v___x_1194_; 
lean_dec(v_k_1183_);
v___x_1194_ = l_Lean_RArray_getImpl___redArg(v_ctx_1172_, v_x_1182_);
lean_dec(v_x_1182_);
v___y_1185_ = v___x_1194_;
goto v___jp_1184_;
}
}
else
{
lean_object* v___x_1195_; lean_object* v___x_1196_; 
lean_dec(v_k_1183_);
lean_dec(v_x_1182_);
v___x_1195_ = lean_unsigned_to_nat(1u);
lean_inc(v_ofNat_1179_);
v___x_1196_ = lean_apply_1(v_ofNat_1179_, v___x_1195_);
v___y_1185_ = v___x_1196_;
goto v___jp_1184_;
}
v___jp_1184_:
{
lean_object* v___x_1186_; lean_object* v___x_1187_; 
v___x_1186_ = l_Lean_Grind_CommRing_Mon_denote___redArg(v_inst_1171_, v_ctx_1172_, v_m_1181_);
v___x_1187_ = lean_apply_2(v_toMul_1178_, v___y_1185_, v___x_1186_);
return v___x_1187_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_denote___redArg___boxed(lean_object* v_inst_1197_, lean_object* v_ctx_1198_, lean_object* v_x_1199_){
_start:
{
lean_object* v_res_1200_; 
v_res_1200_ = l_Lean_Grind_CommRing_Mon_denote___redArg(v_inst_1197_, v_ctx_1198_, v_x_1199_);
lean_dec_ref(v_ctx_1198_);
return v_res_1200_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_denote(lean_object* v_00_u03b1_1201_, lean_object* v_inst_1202_, lean_object* v_ctx_1203_, lean_object* v_x_1204_){
_start:
{
lean_object* v___x_1205_; 
v___x_1205_ = l_Lean_Grind_CommRing_Mon_denote___redArg(v_inst_1202_, v_ctx_1203_, v_x_1204_);
return v___x_1205_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_denote___boxed(lean_object* v_00_u03b1_1206_, lean_object* v_inst_1207_, lean_object* v_ctx_1208_, lean_object* v_x_1209_){
_start:
{
lean_object* v_res_1210_; 
v_res_1210_ = l_Lean_Grind_CommRing_Mon_denote(v_00_u03b1_1206_, v_inst_1207_, v_ctx_1208_, v_x_1209_);
lean_dec_ref(v_ctx_1208_);
return v_res_1210_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_denote_x27_go___redArg(lean_object* v_inst_1211_, lean_object* v_ctx_1212_, lean_object* v_m_1213_, lean_object* v_acc_1214_){
_start:
{
if (lean_obj_tag(v_m_1213_) == 0)
{
lean_dec_ref(v_inst_1211_);
return v_acc_1214_;
}
else
{
lean_object* v_p_1215_; lean_object* v_toMul_1216_; lean_object* v_ofNat_1217_; lean_object* v_npow_1218_; lean_object* v_m_1219_; lean_object* v_x_1220_; lean_object* v_k_1221_; lean_object* v___y_1223_; lean_object* v___x_1226_; uint8_t v___x_1227_; 
v_p_1215_ = lean_ctor_get(v_m_1213_, 0);
lean_inc_ref(v_p_1215_);
v_toMul_1216_ = lean_ctor_get(v_inst_1211_, 1);
v_ofNat_1217_ = lean_ctor_get(v_inst_1211_, 3);
v_npow_1218_ = lean_ctor_get(v_inst_1211_, 5);
v_m_1219_ = lean_ctor_get(v_m_1213_, 1);
lean_inc(v_m_1219_);
lean_dec_ref_known(v_m_1213_, 2);
v_x_1220_ = lean_ctor_get(v_p_1215_, 0);
lean_inc(v_x_1220_);
v_k_1221_ = lean_ctor_get(v_p_1215_, 1);
lean_inc(v_k_1221_);
lean_dec_ref(v_p_1215_);
v___x_1226_ = lean_unsigned_to_nat(0u);
v___x_1227_ = lean_nat_dec_eq(v_k_1221_, v___x_1226_);
if (v___x_1227_ == 0)
{
lean_object* v___x_1228_; uint8_t v___x_1229_; 
v___x_1228_ = lean_unsigned_to_nat(1u);
v___x_1229_ = lean_nat_dec_eq(v_k_1221_, v___x_1228_);
if (v___x_1229_ == 0)
{
lean_object* v___x_1230_; lean_object* v___x_1231_; 
v___x_1230_ = l_Lean_RArray_getImpl___redArg(v_ctx_1212_, v_x_1220_);
lean_dec(v_x_1220_);
lean_inc(v_npow_1218_);
v___x_1231_ = lean_apply_2(v_npow_1218_, v___x_1230_, v_k_1221_);
v___y_1223_ = v___x_1231_;
goto v___jp_1222_;
}
else
{
lean_object* v___x_1232_; 
lean_dec(v_k_1221_);
v___x_1232_ = l_Lean_RArray_getImpl___redArg(v_ctx_1212_, v_x_1220_);
lean_dec(v_x_1220_);
v___y_1223_ = v___x_1232_;
goto v___jp_1222_;
}
}
else
{
lean_object* v___x_1233_; lean_object* v___x_1234_; 
lean_dec(v_k_1221_);
lean_dec(v_x_1220_);
v___x_1233_ = lean_unsigned_to_nat(1u);
lean_inc(v_ofNat_1217_);
v___x_1234_ = lean_apply_1(v_ofNat_1217_, v___x_1233_);
v___y_1223_ = v___x_1234_;
goto v___jp_1222_;
}
v___jp_1222_:
{
lean_object* v___x_1224_; 
lean_inc(v_toMul_1216_);
v___x_1224_ = lean_apply_2(v_toMul_1216_, v_acc_1214_, v___y_1223_);
v_m_1213_ = v_m_1219_;
v_acc_1214_ = v___x_1224_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_denote_x27_go___redArg___boxed(lean_object* v_inst_1235_, lean_object* v_ctx_1236_, lean_object* v_m_1237_, lean_object* v_acc_1238_){
_start:
{
lean_object* v_res_1239_; 
v_res_1239_ = l_Lean_Grind_CommRing_Mon_denote_x27_go___redArg(v_inst_1235_, v_ctx_1236_, v_m_1237_, v_acc_1238_);
lean_dec_ref(v_ctx_1236_);
return v_res_1239_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_denote_x27_go(lean_object* v_00_u03b1_1240_, lean_object* v_inst_1241_, lean_object* v_ctx_1242_, lean_object* v_m_1243_, lean_object* v_acc_1244_){
_start:
{
lean_object* v___x_1245_; 
v___x_1245_ = l_Lean_Grind_CommRing_Mon_denote_x27_go___redArg(v_inst_1241_, v_ctx_1242_, v_m_1243_, v_acc_1244_);
return v___x_1245_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_denote_x27_go___boxed(lean_object* v_00_u03b1_1246_, lean_object* v_inst_1247_, lean_object* v_ctx_1248_, lean_object* v_m_1249_, lean_object* v_acc_1250_){
_start:
{
lean_object* v_res_1251_; 
v_res_1251_ = l_Lean_Grind_CommRing_Mon_denote_x27_go(v_00_u03b1_1246_, v_inst_1247_, v_ctx_1248_, v_m_1249_, v_acc_1250_);
lean_dec_ref(v_ctx_1248_);
return v_res_1251_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_denote_x27___redArg(lean_object* v_inst_1252_, lean_object* v_ctx_1253_, lean_object* v_m_1254_){
_start:
{
if (lean_obj_tag(v_m_1254_) == 0)
{
lean_object* v_ofNat_1255_; lean_object* v___x_1256_; lean_object* v___x_1257_; 
v_ofNat_1255_ = lean_ctor_get(v_inst_1252_, 3);
lean_inc(v_ofNat_1255_);
lean_dec_ref(v_inst_1252_);
v___x_1256_ = lean_unsigned_to_nat(1u);
v___x_1257_ = lean_apply_1(v_ofNat_1255_, v___x_1256_);
return v___x_1257_;
}
else
{
lean_object* v_p_1258_; lean_object* v_m_1259_; lean_object* v_ofNat_1260_; lean_object* v_npow_1261_; lean_object* v_x_1262_; lean_object* v_k_1263_; lean_object* v___x_1264_; uint8_t v___x_1265_; 
v_p_1258_ = lean_ctor_get(v_m_1254_, 0);
lean_inc_ref(v_p_1258_);
v_m_1259_ = lean_ctor_get(v_m_1254_, 1);
lean_inc(v_m_1259_);
lean_dec_ref_known(v_m_1254_, 2);
v_ofNat_1260_ = lean_ctor_get(v_inst_1252_, 3);
v_npow_1261_ = lean_ctor_get(v_inst_1252_, 5);
v_x_1262_ = lean_ctor_get(v_p_1258_, 0);
lean_inc(v_x_1262_);
v_k_1263_ = lean_ctor_get(v_p_1258_, 1);
lean_inc(v_k_1263_);
lean_dec_ref(v_p_1258_);
v___x_1264_ = lean_unsigned_to_nat(0u);
v___x_1265_ = lean_nat_dec_eq(v_k_1263_, v___x_1264_);
if (v___x_1265_ == 0)
{
lean_object* v___x_1266_; uint8_t v___x_1267_; 
v___x_1266_ = lean_unsigned_to_nat(1u);
v___x_1267_ = lean_nat_dec_eq(v_k_1263_, v___x_1266_);
if (v___x_1267_ == 0)
{
lean_object* v___x_1268_; lean_object* v___x_1269_; lean_object* v___x_1270_; 
v___x_1268_ = l_Lean_RArray_getImpl___redArg(v_ctx_1253_, v_x_1262_);
lean_dec(v_x_1262_);
lean_inc(v_npow_1261_);
v___x_1269_ = lean_apply_2(v_npow_1261_, v___x_1268_, v_k_1263_);
v___x_1270_ = l_Lean_Grind_CommRing_Mon_denote_x27_go___redArg(v_inst_1252_, v_ctx_1253_, v_m_1259_, v___x_1269_);
return v___x_1270_;
}
else
{
lean_object* v___x_1271_; lean_object* v___x_1272_; 
lean_dec(v_k_1263_);
v___x_1271_ = l_Lean_RArray_getImpl___redArg(v_ctx_1253_, v_x_1262_);
lean_dec(v_x_1262_);
v___x_1272_ = l_Lean_Grind_CommRing_Mon_denote_x27_go___redArg(v_inst_1252_, v_ctx_1253_, v_m_1259_, v___x_1271_);
return v___x_1272_;
}
}
else
{
lean_object* v___x_1273_; lean_object* v___x_1274_; lean_object* v___x_1275_; 
lean_dec(v_k_1263_);
lean_dec(v_x_1262_);
v___x_1273_ = lean_unsigned_to_nat(1u);
lean_inc(v_ofNat_1260_);
v___x_1274_ = lean_apply_1(v_ofNat_1260_, v___x_1273_);
v___x_1275_ = l_Lean_Grind_CommRing_Mon_denote_x27_go___redArg(v_inst_1252_, v_ctx_1253_, v_m_1259_, v___x_1274_);
return v___x_1275_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_denote_x27___redArg___boxed(lean_object* v_inst_1276_, lean_object* v_ctx_1277_, lean_object* v_m_1278_){
_start:
{
lean_object* v_res_1279_; 
v_res_1279_ = l_Lean_Grind_CommRing_Mon_denote_x27___redArg(v_inst_1276_, v_ctx_1277_, v_m_1278_);
lean_dec_ref(v_ctx_1277_);
return v_res_1279_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_denote_x27(lean_object* v_00_u03b1_1280_, lean_object* v_inst_1281_, lean_object* v_ctx_1282_, lean_object* v_m_1283_){
_start:
{
if (lean_obj_tag(v_m_1283_) == 0)
{
lean_object* v_ofNat_1284_; lean_object* v___x_1285_; lean_object* v___x_1286_; 
v_ofNat_1284_ = lean_ctor_get(v_inst_1281_, 3);
lean_inc(v_ofNat_1284_);
lean_dec_ref(v_inst_1281_);
v___x_1285_ = lean_unsigned_to_nat(1u);
v___x_1286_ = lean_apply_1(v_ofNat_1284_, v___x_1285_);
return v___x_1286_;
}
else
{
lean_object* v_p_1287_; lean_object* v_m_1288_; lean_object* v_ofNat_1289_; lean_object* v_npow_1290_; lean_object* v_x_1291_; lean_object* v_k_1292_; lean_object* v___x_1293_; uint8_t v___x_1294_; 
v_p_1287_ = lean_ctor_get(v_m_1283_, 0);
lean_inc_ref(v_p_1287_);
v_m_1288_ = lean_ctor_get(v_m_1283_, 1);
lean_inc(v_m_1288_);
lean_dec_ref_known(v_m_1283_, 2);
v_ofNat_1289_ = lean_ctor_get(v_inst_1281_, 3);
v_npow_1290_ = lean_ctor_get(v_inst_1281_, 5);
v_x_1291_ = lean_ctor_get(v_p_1287_, 0);
lean_inc(v_x_1291_);
v_k_1292_ = lean_ctor_get(v_p_1287_, 1);
lean_inc(v_k_1292_);
lean_dec_ref(v_p_1287_);
v___x_1293_ = lean_unsigned_to_nat(0u);
v___x_1294_ = lean_nat_dec_eq(v_k_1292_, v___x_1293_);
if (v___x_1294_ == 0)
{
lean_object* v___x_1295_; uint8_t v___x_1296_; 
v___x_1295_ = lean_unsigned_to_nat(1u);
v___x_1296_ = lean_nat_dec_eq(v_k_1292_, v___x_1295_);
if (v___x_1296_ == 0)
{
lean_object* v___x_1297_; lean_object* v___x_1298_; lean_object* v___x_1299_; 
v___x_1297_ = l_Lean_RArray_getImpl___redArg(v_ctx_1282_, v_x_1291_);
lean_dec(v_x_1291_);
lean_inc(v_npow_1290_);
v___x_1298_ = lean_apply_2(v_npow_1290_, v___x_1297_, v_k_1292_);
v___x_1299_ = l_Lean_Grind_CommRing_Mon_denote_x27_go___redArg(v_inst_1281_, v_ctx_1282_, v_m_1288_, v___x_1298_);
return v___x_1299_;
}
else
{
lean_object* v___x_1300_; lean_object* v___x_1301_; 
lean_dec(v_k_1292_);
v___x_1300_ = l_Lean_RArray_getImpl___redArg(v_ctx_1282_, v_x_1291_);
lean_dec(v_x_1291_);
v___x_1301_ = l_Lean_Grind_CommRing_Mon_denote_x27_go___redArg(v_inst_1281_, v_ctx_1282_, v_m_1288_, v___x_1300_);
return v___x_1301_;
}
}
else
{
lean_object* v___x_1302_; lean_object* v___x_1303_; lean_object* v___x_1304_; 
lean_dec(v_k_1292_);
lean_dec(v_x_1291_);
v___x_1302_ = lean_unsigned_to_nat(1u);
lean_inc(v_ofNat_1289_);
v___x_1303_ = lean_apply_1(v_ofNat_1289_, v___x_1302_);
v___x_1304_ = l_Lean_Grind_CommRing_Mon_denote_x27_go___redArg(v_inst_1281_, v_ctx_1282_, v_m_1288_, v___x_1303_);
return v___x_1304_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_denote_x27___boxed(lean_object* v_00_u03b1_1305_, lean_object* v_inst_1306_, lean_object* v_ctx_1307_, lean_object* v_m_1308_){
_start:
{
lean_object* v_res_1309_; 
v_res_1309_ = l_Lean_Grind_CommRing_Mon_denote_x27(v_00_u03b1_1305_, v_inst_1306_, v_ctx_1307_, v_m_1308_);
lean_dec_ref(v_ctx_1307_);
return v_res_1309_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_ofVar(lean_object* v_x_1310_){
_start:
{
lean_object* v___x_1311_; lean_object* v___x_1312_; lean_object* v___x_1313_; lean_object* v___x_1314_; 
v___x_1311_ = lean_unsigned_to_nat(1u);
v___x_1312_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1312_, 0, v_x_1310_);
lean_ctor_set(v___x_1312_, 1, v___x_1311_);
v___x_1313_ = lean_box(0);
v___x_1314_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1314_, 0, v___x_1312_);
lean_ctor_set(v___x_1314_, 1, v___x_1313_);
return v___x_1314_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_concat(lean_object* v_m_u2081_1315_, lean_object* v_m_u2082_1316_){
_start:
{
if (lean_obj_tag(v_m_u2081_1315_) == 0)
{
lean_inc(v_m_u2082_1316_);
return v_m_u2082_1316_;
}
else
{
lean_object* v_p_1317_; lean_object* v_m_1318_; lean_object* v___x_1320_; uint8_t v_isShared_1321_; uint8_t v_isSharedCheck_1326_; 
v_p_1317_ = lean_ctor_get(v_m_u2081_1315_, 0);
v_m_1318_ = lean_ctor_get(v_m_u2081_1315_, 1);
v_isSharedCheck_1326_ = !lean_is_exclusive(v_m_u2081_1315_);
if (v_isSharedCheck_1326_ == 0)
{
v___x_1320_ = v_m_u2081_1315_;
v_isShared_1321_ = v_isSharedCheck_1326_;
goto v_resetjp_1319_;
}
else
{
lean_inc(v_m_1318_);
lean_inc(v_p_1317_);
lean_dec(v_m_u2081_1315_);
v___x_1320_ = lean_box(0);
v_isShared_1321_ = v_isSharedCheck_1326_;
goto v_resetjp_1319_;
}
v_resetjp_1319_:
{
lean_object* v___x_1322_; lean_object* v___x_1324_; 
v___x_1322_ = l_Lean_Grind_CommRing_Mon_concat(v_m_1318_, v_m_u2082_1316_);
if (v_isShared_1321_ == 0)
{
lean_ctor_set(v___x_1320_, 1, v___x_1322_);
v___x_1324_ = v___x_1320_;
goto v_reusejp_1323_;
}
else
{
lean_object* v_reuseFailAlloc_1325_; 
v_reuseFailAlloc_1325_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1325_, 0, v_p_1317_);
lean_ctor_set(v_reuseFailAlloc_1325_, 1, v___x_1322_);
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
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_concat___boxed(lean_object* v_m_u2081_1327_, lean_object* v_m_u2082_1328_){
_start:
{
lean_object* v_res_1329_; 
v_res_1329_ = l_Lean_Grind_CommRing_Mon_concat(v_m_u2081_1327_, v_m_u2082_1328_);
lean_dec(v_m_u2082_1328_);
return v_res_1329_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_mulPow(lean_object* v_pw_1330_, lean_object* v_m_1331_){
_start:
{
if (lean_obj_tag(v_m_1331_) == 0)
{
lean_object* v___x_1332_; 
v___x_1332_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1332_, 0, v_pw_1330_);
lean_ctor_set(v___x_1332_, 1, v_m_1331_);
return v___x_1332_;
}
else
{
lean_object* v_p_1333_; lean_object* v_m_1334_; uint8_t v___x_1335_; 
v_p_1333_ = lean_ctor_get(v_m_1331_, 0);
lean_inc_ref(v_p_1333_);
v_m_1334_ = lean_ctor_get(v_m_1331_, 1);
v___x_1335_ = l_Lean_Grind_CommRing_Power_varLt(v_pw_1330_, v_p_1333_);
if (v___x_1335_ == 0)
{
lean_object* v___x_1337_; uint8_t v_isShared_1338_; uint8_t v_isSharedCheck_1359_; 
lean_inc(v_m_1334_);
v_isSharedCheck_1359_ = !lean_is_exclusive(v_m_1331_);
if (v_isSharedCheck_1359_ == 0)
{
lean_object* v_unused_1360_; lean_object* v_unused_1361_; 
v_unused_1360_ = lean_ctor_get(v_m_1331_, 1);
lean_dec(v_unused_1360_);
v_unused_1361_ = lean_ctor_get(v_m_1331_, 0);
lean_dec(v_unused_1361_);
v___x_1337_ = v_m_1331_;
v_isShared_1338_ = v_isSharedCheck_1359_;
goto v_resetjp_1336_;
}
else
{
lean_dec(v_m_1331_);
v___x_1337_ = lean_box(0);
v_isShared_1338_ = v_isSharedCheck_1359_;
goto v_resetjp_1336_;
}
v_resetjp_1336_:
{
uint8_t v___x_1339_; 
v___x_1339_ = l_Lean_Grind_CommRing_Power_varLt(v_p_1333_, v_pw_1330_);
if (v___x_1339_ == 0)
{
lean_object* v_x_1340_; lean_object* v_k_1341_; lean_object* v_k_1342_; lean_object* v___x_1344_; uint8_t v_isShared_1345_; uint8_t v_isSharedCheck_1353_; 
v_x_1340_ = lean_ctor_get(v_pw_1330_, 0);
lean_inc(v_x_1340_);
v_k_1341_ = lean_ctor_get(v_pw_1330_, 1);
lean_inc(v_k_1341_);
lean_dec_ref(v_pw_1330_);
v_k_1342_ = lean_ctor_get(v_p_1333_, 1);
v_isSharedCheck_1353_ = !lean_is_exclusive(v_p_1333_);
if (v_isSharedCheck_1353_ == 0)
{
lean_object* v_unused_1354_; 
v_unused_1354_ = lean_ctor_get(v_p_1333_, 0);
lean_dec(v_unused_1354_);
v___x_1344_ = v_p_1333_;
v_isShared_1345_ = v_isSharedCheck_1353_;
goto v_resetjp_1343_;
}
else
{
lean_inc(v_k_1342_);
lean_dec(v_p_1333_);
v___x_1344_ = lean_box(0);
v_isShared_1345_ = v_isSharedCheck_1353_;
goto v_resetjp_1343_;
}
v_resetjp_1343_:
{
lean_object* v___x_1346_; lean_object* v___x_1348_; 
v___x_1346_ = lean_nat_add(v_k_1341_, v_k_1342_);
lean_dec(v_k_1342_);
lean_dec(v_k_1341_);
if (v_isShared_1345_ == 0)
{
lean_ctor_set(v___x_1344_, 1, v___x_1346_);
lean_ctor_set(v___x_1344_, 0, v_x_1340_);
v___x_1348_ = v___x_1344_;
goto v_reusejp_1347_;
}
else
{
lean_object* v_reuseFailAlloc_1352_; 
v_reuseFailAlloc_1352_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1352_, 0, v_x_1340_);
lean_ctor_set(v_reuseFailAlloc_1352_, 1, v___x_1346_);
v___x_1348_ = v_reuseFailAlloc_1352_;
goto v_reusejp_1347_;
}
v_reusejp_1347_:
{
lean_object* v___x_1350_; 
if (v_isShared_1338_ == 0)
{
lean_ctor_set(v___x_1337_, 0, v___x_1348_);
v___x_1350_ = v___x_1337_;
goto v_reusejp_1349_;
}
else
{
lean_object* v_reuseFailAlloc_1351_; 
v_reuseFailAlloc_1351_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1351_, 0, v___x_1348_);
lean_ctor_set(v_reuseFailAlloc_1351_, 1, v_m_1334_);
v___x_1350_ = v_reuseFailAlloc_1351_;
goto v_reusejp_1349_;
}
v_reusejp_1349_:
{
return v___x_1350_;
}
}
}
}
else
{
lean_object* v___x_1355_; lean_object* v___x_1357_; 
v___x_1355_ = l_Lean_Grind_CommRing_Mon_mulPow(v_pw_1330_, v_m_1334_);
if (v_isShared_1338_ == 0)
{
lean_ctor_set(v___x_1337_, 1, v___x_1355_);
v___x_1357_ = v___x_1337_;
goto v_reusejp_1356_;
}
else
{
lean_object* v_reuseFailAlloc_1358_; 
v_reuseFailAlloc_1358_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1358_, 0, v_p_1333_);
lean_ctor_set(v_reuseFailAlloc_1358_, 1, v___x_1355_);
v___x_1357_ = v_reuseFailAlloc_1358_;
goto v_reusejp_1356_;
}
v_reusejp_1356_:
{
return v___x_1357_;
}
}
}
}
else
{
lean_object* v___x_1362_; 
lean_dec_ref(v_p_1333_);
v___x_1362_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1362_, 0, v_pw_1330_);
lean_ctor_set(v___x_1362_, 1, v_m_1331_);
return v___x_1362_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_mulPow__nc(lean_object* v_pw_1363_, lean_object* v_m_1364_){
_start:
{
if (lean_obj_tag(v_m_1364_) == 0)
{
lean_object* v___x_1365_; 
v___x_1365_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1365_, 0, v_pw_1363_);
lean_ctor_set(v___x_1365_, 1, v_m_1364_);
return v___x_1365_;
}
else
{
lean_object* v_p_1366_; lean_object* v_m_1367_; lean_object* v_x_1368_; lean_object* v_k_1369_; lean_object* v_x_1370_; lean_object* v_k_1371_; lean_object* v___x_1373_; uint8_t v_isShared_1374_; uint8_t v_isSharedCheck_1390_; 
v_p_1366_ = lean_ctor_get(v_m_1364_, 0);
lean_inc_ref(v_p_1366_);
v_m_1367_ = lean_ctor_get(v_m_1364_, 1);
v_x_1368_ = lean_ctor_get(v_pw_1363_, 0);
v_k_1369_ = lean_ctor_get(v_pw_1363_, 1);
v_x_1370_ = lean_ctor_get(v_p_1366_, 0);
v_k_1371_ = lean_ctor_get(v_p_1366_, 1);
v_isSharedCheck_1390_ = !lean_is_exclusive(v_p_1366_);
if (v_isSharedCheck_1390_ == 0)
{
v___x_1373_ = v_p_1366_;
v_isShared_1374_ = v_isSharedCheck_1390_;
goto v_resetjp_1372_;
}
else
{
lean_inc(v_k_1371_);
lean_inc(v_x_1370_);
lean_dec(v_p_1366_);
v___x_1373_ = lean_box(0);
v_isShared_1374_ = v_isSharedCheck_1390_;
goto v_resetjp_1372_;
}
v_resetjp_1372_:
{
uint8_t v___x_1375_; 
v___x_1375_ = lean_nat_dec_eq(v_x_1368_, v_x_1370_);
lean_dec(v_x_1370_);
if (v___x_1375_ == 0)
{
lean_object* v___x_1376_; 
lean_del_object(v___x_1373_);
lean_dec(v_k_1371_);
v___x_1376_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1376_, 0, v_pw_1363_);
lean_ctor_set(v___x_1376_, 1, v_m_1364_);
return v___x_1376_;
}
else
{
lean_object* v___x_1378_; uint8_t v_isShared_1379_; uint8_t v_isSharedCheck_1387_; 
lean_inc(v_k_1369_);
lean_inc(v_x_1368_);
lean_inc(v_m_1367_);
lean_dec_ref(v_pw_1363_);
v_isSharedCheck_1387_ = !lean_is_exclusive(v_m_1364_);
if (v_isSharedCheck_1387_ == 0)
{
lean_object* v_unused_1388_; lean_object* v_unused_1389_; 
v_unused_1388_ = lean_ctor_get(v_m_1364_, 1);
lean_dec(v_unused_1388_);
v_unused_1389_ = lean_ctor_get(v_m_1364_, 0);
lean_dec(v_unused_1389_);
v___x_1378_ = v_m_1364_;
v_isShared_1379_ = v_isSharedCheck_1387_;
goto v_resetjp_1377_;
}
else
{
lean_dec(v_m_1364_);
v___x_1378_ = lean_box(0);
v_isShared_1379_ = v_isSharedCheck_1387_;
goto v_resetjp_1377_;
}
v_resetjp_1377_:
{
lean_object* v___x_1380_; lean_object* v___x_1382_; 
v___x_1380_ = lean_nat_add(v_k_1369_, v_k_1371_);
lean_dec(v_k_1371_);
lean_dec(v_k_1369_);
if (v_isShared_1374_ == 0)
{
lean_ctor_set(v___x_1373_, 1, v___x_1380_);
lean_ctor_set(v___x_1373_, 0, v_x_1368_);
v___x_1382_ = v___x_1373_;
goto v_reusejp_1381_;
}
else
{
lean_object* v_reuseFailAlloc_1386_; 
v_reuseFailAlloc_1386_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1386_, 0, v_x_1368_);
lean_ctor_set(v_reuseFailAlloc_1386_, 1, v___x_1380_);
v___x_1382_ = v_reuseFailAlloc_1386_;
goto v_reusejp_1381_;
}
v_reusejp_1381_:
{
lean_object* v___x_1384_; 
if (v_isShared_1379_ == 0)
{
lean_ctor_set(v___x_1378_, 0, v___x_1382_);
v___x_1384_ = v___x_1378_;
goto v_reusejp_1383_;
}
else
{
lean_object* v_reuseFailAlloc_1385_; 
v_reuseFailAlloc_1385_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1385_, 0, v___x_1382_);
lean_ctor_set(v_reuseFailAlloc_1385_, 1, v_m_1367_);
v___x_1384_ = v_reuseFailAlloc_1385_;
goto v_reusejp_1383_;
}
v_reusejp_1383_:
{
return v___x_1384_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_length(lean_object* v_x_1391_){
_start:
{
if (lean_obj_tag(v_x_1391_) == 0)
{
lean_object* v___x_1392_; 
v___x_1392_ = lean_unsigned_to_nat(0u);
return v___x_1392_;
}
else
{
lean_object* v_m_1393_; lean_object* v___x_1394_; lean_object* v___x_1395_; lean_object* v___x_1396_; 
v_m_1393_ = lean_ctor_get(v_x_1391_, 1);
v___x_1394_ = lean_unsigned_to_nat(1u);
v___x_1395_ = l_Lean_Grind_CommRing_Mon_length(v_m_1393_);
v___x_1396_ = lean_nat_add(v___x_1394_, v___x_1395_);
lean_dec(v___x_1395_);
return v___x_1396_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_length___boxed(lean_object* v_x_1397_){
_start:
{
lean_object* v_res_1398_; 
v_res_1398_ = l_Lean_Grind_CommRing_Mon_length(v_x_1397_);
lean_dec(v_x_1397_);
return v_res_1398_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_mul_go(lean_object* v_fuel_1399_, lean_object* v_m_u2081_1400_, lean_object* v_m_u2082_1401_){
_start:
{
lean_object* v_zero_1402_; uint8_t v_isZero_1403_; 
v_zero_1402_ = lean_unsigned_to_nat(0u);
v_isZero_1403_ = lean_nat_dec_eq(v_fuel_1399_, v_zero_1402_);
if (v_isZero_1403_ == 1)
{
lean_object* v___x_1404_; 
v___x_1404_ = l_Lean_Grind_CommRing_Mon_concat(v_m_u2081_1400_, v_m_u2082_1401_);
lean_dec(v_m_u2082_1401_);
return v___x_1404_;
}
else
{
if (lean_obj_tag(v_m_u2082_1401_) == 0)
{
return v_m_u2081_1400_;
}
else
{
if (lean_obj_tag(v_m_u2081_1400_) == 0)
{
return v_m_u2082_1401_;
}
else
{
lean_object* v_p_1405_; lean_object* v_m_1406_; lean_object* v_p_1407_; lean_object* v_m_1408_; lean_object* v_one_1409_; lean_object* v_n_1410_; uint8_t v___x_1411_; 
v_p_1405_ = lean_ctor_get(v_m_u2082_1401_, 0);
lean_inc_ref(v_p_1405_);
v_m_1406_ = lean_ctor_get(v_m_u2082_1401_, 1);
v_p_1407_ = lean_ctor_get(v_m_u2081_1400_, 0);
v_m_1408_ = lean_ctor_get(v_m_u2081_1400_, 1);
v_one_1409_ = lean_unsigned_to_nat(1u);
v_n_1410_ = lean_nat_sub(v_fuel_1399_, v_one_1409_);
v___x_1411_ = l_Lean_Grind_CommRing_Power_varLt(v_p_1407_, v_p_1405_);
if (v___x_1411_ == 0)
{
lean_object* v___x_1413_; uint8_t v_isShared_1414_; uint8_t v_isSharedCheck_1442_; 
lean_inc(v_m_1406_);
v_isSharedCheck_1442_ = !lean_is_exclusive(v_m_u2082_1401_);
if (v_isSharedCheck_1442_ == 0)
{
lean_object* v_unused_1443_; lean_object* v_unused_1444_; 
v_unused_1443_ = lean_ctor_get(v_m_u2082_1401_, 1);
lean_dec(v_unused_1443_);
v_unused_1444_ = lean_ctor_get(v_m_u2082_1401_, 0);
lean_dec(v_unused_1444_);
v___x_1413_ = v_m_u2082_1401_;
v_isShared_1414_ = v_isSharedCheck_1442_;
goto v_resetjp_1412_;
}
else
{
lean_dec(v_m_u2082_1401_);
v___x_1413_ = lean_box(0);
v_isShared_1414_ = v_isSharedCheck_1442_;
goto v_resetjp_1412_;
}
v_resetjp_1412_:
{
uint8_t v___x_1415_; 
v___x_1415_ = l_Lean_Grind_CommRing_Power_varLt(v_p_1405_, v_p_1407_);
if (v___x_1415_ == 0)
{
lean_object* v___x_1417_; uint8_t v_isShared_1418_; uint8_t v_isSharedCheck_1435_; 
lean_inc(v_m_1408_);
lean_inc_ref(v_p_1407_);
lean_del_object(v___x_1413_);
v_isSharedCheck_1435_ = !lean_is_exclusive(v_m_u2081_1400_);
if (v_isSharedCheck_1435_ == 0)
{
lean_object* v_unused_1436_; lean_object* v_unused_1437_; 
v_unused_1436_ = lean_ctor_get(v_m_u2081_1400_, 1);
lean_dec(v_unused_1436_);
v_unused_1437_ = lean_ctor_get(v_m_u2081_1400_, 0);
lean_dec(v_unused_1437_);
v___x_1417_ = v_m_u2081_1400_;
v_isShared_1418_ = v_isSharedCheck_1435_;
goto v_resetjp_1416_;
}
else
{
lean_dec(v_m_u2081_1400_);
v___x_1417_ = lean_box(0);
v_isShared_1418_ = v_isSharedCheck_1435_;
goto v_resetjp_1416_;
}
v_resetjp_1416_:
{
lean_object* v_x_1419_; lean_object* v_k_1420_; lean_object* v_k_1421_; lean_object* v___x_1423_; uint8_t v_isShared_1424_; uint8_t v_isSharedCheck_1433_; 
v_x_1419_ = lean_ctor_get(v_p_1407_, 0);
lean_inc(v_x_1419_);
v_k_1420_ = lean_ctor_get(v_p_1407_, 1);
lean_inc(v_k_1420_);
lean_dec_ref(v_p_1407_);
v_k_1421_ = lean_ctor_get(v_p_1405_, 1);
v_isSharedCheck_1433_ = !lean_is_exclusive(v_p_1405_);
if (v_isSharedCheck_1433_ == 0)
{
lean_object* v_unused_1434_; 
v_unused_1434_ = lean_ctor_get(v_p_1405_, 0);
lean_dec(v_unused_1434_);
v___x_1423_ = v_p_1405_;
v_isShared_1424_ = v_isSharedCheck_1433_;
goto v_resetjp_1422_;
}
else
{
lean_inc(v_k_1421_);
lean_dec(v_p_1405_);
v___x_1423_ = lean_box(0);
v_isShared_1424_ = v_isSharedCheck_1433_;
goto v_resetjp_1422_;
}
v_resetjp_1422_:
{
lean_object* v___x_1425_; lean_object* v___x_1427_; 
v___x_1425_ = lean_nat_add(v_k_1420_, v_k_1421_);
lean_dec(v_k_1421_);
lean_dec(v_k_1420_);
if (v_isShared_1424_ == 0)
{
lean_ctor_set(v___x_1423_, 1, v___x_1425_);
lean_ctor_set(v___x_1423_, 0, v_x_1419_);
v___x_1427_ = v___x_1423_;
goto v_reusejp_1426_;
}
else
{
lean_object* v_reuseFailAlloc_1432_; 
v_reuseFailAlloc_1432_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1432_, 0, v_x_1419_);
lean_ctor_set(v_reuseFailAlloc_1432_, 1, v___x_1425_);
v___x_1427_ = v_reuseFailAlloc_1432_;
goto v_reusejp_1426_;
}
v_reusejp_1426_:
{
lean_object* v___x_1428_; lean_object* v___x_1430_; 
v___x_1428_ = l_Lean_Grind_CommRing_Mon_mul_go(v_n_1410_, v_m_1408_, v_m_1406_);
lean_dec(v_n_1410_);
if (v_isShared_1418_ == 0)
{
lean_ctor_set(v___x_1417_, 1, v___x_1428_);
lean_ctor_set(v___x_1417_, 0, v___x_1427_);
v___x_1430_ = v___x_1417_;
goto v_reusejp_1429_;
}
else
{
lean_object* v_reuseFailAlloc_1431_; 
v_reuseFailAlloc_1431_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1431_, 0, v___x_1427_);
lean_ctor_set(v_reuseFailAlloc_1431_, 1, v___x_1428_);
v___x_1430_ = v_reuseFailAlloc_1431_;
goto v_reusejp_1429_;
}
v_reusejp_1429_:
{
return v___x_1430_;
}
}
}
}
}
else
{
lean_object* v___x_1438_; lean_object* v___x_1440_; 
v___x_1438_ = l_Lean_Grind_CommRing_Mon_mul_go(v_n_1410_, v_m_u2081_1400_, v_m_1406_);
lean_dec(v_n_1410_);
if (v_isShared_1414_ == 0)
{
lean_ctor_set(v___x_1413_, 1, v___x_1438_);
v___x_1440_ = v___x_1413_;
goto v_reusejp_1439_;
}
else
{
lean_object* v_reuseFailAlloc_1441_; 
v_reuseFailAlloc_1441_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1441_, 0, v_p_1405_);
lean_ctor_set(v_reuseFailAlloc_1441_, 1, v___x_1438_);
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
lean_object* v___x_1446_; uint8_t v_isShared_1447_; uint8_t v_isSharedCheck_1452_; 
lean_inc(v_m_1408_);
lean_inc_ref(v_p_1407_);
lean_dec_ref(v_p_1405_);
v_isSharedCheck_1452_ = !lean_is_exclusive(v_m_u2081_1400_);
if (v_isSharedCheck_1452_ == 0)
{
lean_object* v_unused_1453_; lean_object* v_unused_1454_; 
v_unused_1453_ = lean_ctor_get(v_m_u2081_1400_, 1);
lean_dec(v_unused_1453_);
v_unused_1454_ = lean_ctor_get(v_m_u2081_1400_, 0);
lean_dec(v_unused_1454_);
v___x_1446_ = v_m_u2081_1400_;
v_isShared_1447_ = v_isSharedCheck_1452_;
goto v_resetjp_1445_;
}
else
{
lean_dec(v_m_u2081_1400_);
v___x_1446_ = lean_box(0);
v_isShared_1447_ = v_isSharedCheck_1452_;
goto v_resetjp_1445_;
}
v_resetjp_1445_:
{
lean_object* v___x_1448_; lean_object* v___x_1450_; 
v___x_1448_ = l_Lean_Grind_CommRing_Mon_mul_go(v_n_1410_, v_m_1408_, v_m_u2082_1401_);
lean_dec(v_n_1410_);
if (v_isShared_1447_ == 0)
{
lean_ctor_set(v___x_1446_, 1, v___x_1448_);
v___x_1450_ = v___x_1446_;
goto v_reusejp_1449_;
}
else
{
lean_object* v_reuseFailAlloc_1451_; 
v_reuseFailAlloc_1451_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1451_, 0, v_p_1407_);
lean_ctor_set(v_reuseFailAlloc_1451_, 1, v___x_1448_);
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
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_mul_go___boxed(lean_object* v_fuel_1455_, lean_object* v_m_u2081_1456_, lean_object* v_m_u2082_1457_){
_start:
{
lean_object* v_res_1458_; 
v_res_1458_ = l_Lean_Grind_CommRing_Mon_mul_go(v_fuel_1455_, v_m_u2081_1456_, v_m_u2082_1457_);
lean_dec(v_fuel_1455_);
return v_res_1458_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_mul(lean_object* v_m_u2081_1459_, lean_object* v_m_u2082_1460_){
_start:
{
lean_object* v___x_1461_; lean_object* v___x_1462_; lean_object* v___x_1463_; lean_object* v___x_1464_; lean_object* v___x_1465_; lean_object* v___x_1466_; 
v___x_1461_ = l_Lean_Grind_CommRing_Mon_length(v_m_u2081_1459_);
v___x_1462_ = l_Lean_Grind_CommRing_Mon_length(v_m_u2082_1460_);
v___x_1463_ = lean_nat_add(v___x_1461_, v___x_1462_);
lean_dec(v___x_1462_);
lean_dec(v___x_1461_);
v___x_1464_ = lean_unsigned_to_nat(1u);
v___x_1465_ = lean_nat_add(v___x_1463_, v___x_1464_);
lean_dec(v___x_1463_);
v___x_1466_ = l_Lean_Grind_CommRing_Mon_mul_go(v___x_1465_, v_m_u2081_1459_, v_m_u2082_1460_);
lean_dec(v___x_1465_);
return v___x_1466_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_Mon_denote_match__1_splitter___redArg(lean_object* v_x_1467_, lean_object* v_h__1_1468_, lean_object* v_h__2_1469_){
_start:
{
if (lean_obj_tag(v_x_1467_) == 0)
{
lean_object* v___x_1470_; lean_object* v___x_1471_; 
lean_dec(v_h__2_1469_);
v___x_1470_ = lean_box(0);
v___x_1471_ = lean_apply_1(v_h__1_1468_, v___x_1470_);
return v___x_1471_;
}
else
{
lean_object* v_p_1472_; lean_object* v_m_1473_; lean_object* v___x_1474_; 
lean_dec(v_h__1_1468_);
v_p_1472_ = lean_ctor_get(v_x_1467_, 0);
lean_inc_ref(v_p_1472_);
v_m_1473_ = lean_ctor_get(v_x_1467_, 1);
lean_inc(v_m_1473_);
lean_dec_ref_known(v_x_1467_, 2);
v___x_1474_ = lean_apply_2(v_h__2_1469_, v_p_1472_, v_m_1473_);
return v___x_1474_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_Mon_denote_match__1_splitter(lean_object* v_motive_1475_, lean_object* v_x_1476_, lean_object* v_h__1_1477_, lean_object* v_h__2_1478_){
_start:
{
if (lean_obj_tag(v_x_1476_) == 0)
{
lean_object* v___x_1479_; lean_object* v___x_1480_; 
lean_dec(v_h__2_1478_);
v___x_1479_ = lean_box(0);
v___x_1480_ = lean_apply_1(v_h__1_1477_, v___x_1479_);
return v___x_1480_;
}
else
{
lean_object* v_p_1481_; lean_object* v_m_1482_; lean_object* v___x_1483_; 
lean_dec(v_h__1_1477_);
v_p_1481_ = lean_ctor_get(v_x_1476_, 0);
lean_inc_ref(v_p_1481_);
v_m_1482_ = lean_ctor_get(v_x_1476_, 1);
lean_inc(v_m_1482_);
lean_dec_ref_known(v_x_1476_, 2);
v___x_1483_ = lean_apply_2(v_h__2_1478_, v_p_1481_, v_m_1482_);
return v___x_1483_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_Mon_mul_go_match__3_splitter___redArg(lean_object* v_fuel_1484_, lean_object* v_h__1_1485_, lean_object* v_h__2_1486_){
_start:
{
lean_object* v_zero_1487_; uint8_t v_isZero_1488_; 
v_zero_1487_ = lean_unsigned_to_nat(0u);
v_isZero_1488_ = lean_nat_dec_eq(v_fuel_1484_, v_zero_1487_);
if (v_isZero_1488_ == 1)
{
lean_object* v___x_1489_; lean_object* v___x_1490_; 
lean_dec(v_h__2_1486_);
v___x_1489_ = lean_box(0);
v___x_1490_ = lean_apply_1(v_h__1_1485_, v___x_1489_);
return v___x_1490_;
}
else
{
lean_object* v_one_1491_; lean_object* v_n_1492_; lean_object* v___x_1493_; 
lean_dec(v_h__1_1485_);
v_one_1491_ = lean_unsigned_to_nat(1u);
v_n_1492_ = lean_nat_sub(v_fuel_1484_, v_one_1491_);
v___x_1493_ = lean_apply_1(v_h__2_1486_, v_n_1492_);
return v___x_1493_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_Mon_mul_go_match__3_splitter___redArg___boxed(lean_object* v_fuel_1494_, lean_object* v_h__1_1495_, lean_object* v_h__2_1496_){
_start:
{
lean_object* v_res_1497_; 
v_res_1497_ = l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_Mon_mul_go_match__3_splitter___redArg(v_fuel_1494_, v_h__1_1495_, v_h__2_1496_);
lean_dec(v_fuel_1494_);
return v_res_1497_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_Mon_mul_go_match__3_splitter(lean_object* v_motive_1498_, lean_object* v_fuel_1499_, lean_object* v_h__1_1500_, lean_object* v_h__2_1501_){
_start:
{
lean_object* v_zero_1502_; uint8_t v_isZero_1503_; 
v_zero_1502_ = lean_unsigned_to_nat(0u);
v_isZero_1503_ = lean_nat_dec_eq(v_fuel_1499_, v_zero_1502_);
if (v_isZero_1503_ == 1)
{
lean_object* v___x_1504_; lean_object* v___x_1505_; 
lean_dec(v_h__2_1501_);
v___x_1504_ = lean_box(0);
v___x_1505_ = lean_apply_1(v_h__1_1500_, v___x_1504_);
return v___x_1505_;
}
else
{
lean_object* v_one_1506_; lean_object* v_n_1507_; lean_object* v___x_1508_; 
lean_dec(v_h__1_1500_);
v_one_1506_ = lean_unsigned_to_nat(1u);
v_n_1507_ = lean_nat_sub(v_fuel_1499_, v_one_1506_);
v___x_1508_ = lean_apply_1(v_h__2_1501_, v_n_1507_);
return v___x_1508_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_Mon_mul_go_match__3_splitter___boxed(lean_object* v_motive_1509_, lean_object* v_fuel_1510_, lean_object* v_h__1_1511_, lean_object* v_h__2_1512_){
_start:
{
lean_object* v_res_1513_; 
v_res_1513_ = l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_Mon_mul_go_match__3_splitter(v_motive_1509_, v_fuel_1510_, v_h__1_1511_, v_h__2_1512_);
lean_dec(v_fuel_1510_);
return v_res_1513_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_Mon_mul_go_match__1_splitter___redArg(lean_object* v_m_u2081_1514_, lean_object* v_m_u2082_1515_, lean_object* v_h__1_1516_, lean_object* v_h__2_1517_, lean_object* v_h__3_1518_){
_start:
{
if (lean_obj_tag(v_m_u2082_1515_) == 0)
{
lean_object* v___x_1519_; 
lean_dec(v_h__3_1518_);
lean_dec(v_h__2_1517_);
v___x_1519_ = lean_apply_1(v_h__1_1516_, v_m_u2081_1514_);
return v___x_1519_;
}
else
{
lean_dec(v_h__1_1516_);
if (lean_obj_tag(v_m_u2081_1514_) == 0)
{
lean_object* v___x_1520_; 
lean_dec(v_h__3_1518_);
v___x_1520_ = lean_apply_2(v_h__2_1517_, v_m_u2082_1515_, lean_box(0));
return v___x_1520_;
}
else
{
lean_object* v_p_1521_; lean_object* v_m_1522_; lean_object* v_p_1523_; lean_object* v_m_1524_; lean_object* v___x_1525_; 
lean_dec(v_h__2_1517_);
v_p_1521_ = lean_ctor_get(v_m_u2082_1515_, 0);
lean_inc_ref(v_p_1521_);
v_m_1522_ = lean_ctor_get(v_m_u2082_1515_, 1);
lean_inc(v_m_1522_);
lean_dec_ref_known(v_m_u2082_1515_, 2);
v_p_1523_ = lean_ctor_get(v_m_u2081_1514_, 0);
lean_inc_ref(v_p_1523_);
v_m_1524_ = lean_ctor_get(v_m_u2081_1514_, 1);
lean_inc(v_m_1524_);
lean_dec_ref_known(v_m_u2081_1514_, 2);
v___x_1525_ = lean_apply_4(v_h__3_1518_, v_p_1523_, v_m_1524_, v_p_1521_, v_m_1522_);
return v___x_1525_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_Mon_mul_go_match__1_splitter(lean_object* v_motive_1526_, lean_object* v_m_u2081_1527_, lean_object* v_m_u2082_1528_, lean_object* v_h__1_1529_, lean_object* v_h__2_1530_, lean_object* v_h__3_1531_){
_start:
{
if (lean_obj_tag(v_m_u2082_1528_) == 0)
{
lean_object* v___x_1532_; 
lean_dec(v_h__3_1531_);
lean_dec(v_h__2_1530_);
v___x_1532_ = lean_apply_1(v_h__1_1529_, v_m_u2081_1527_);
return v___x_1532_;
}
else
{
lean_dec(v_h__1_1529_);
if (lean_obj_tag(v_m_u2081_1527_) == 0)
{
lean_object* v___x_1533_; 
lean_dec(v_h__3_1531_);
v___x_1533_ = lean_apply_2(v_h__2_1530_, v_m_u2082_1528_, lean_box(0));
return v___x_1533_;
}
else
{
lean_object* v_p_1534_; lean_object* v_m_1535_; lean_object* v_p_1536_; lean_object* v_m_1537_; lean_object* v___x_1538_; 
lean_dec(v_h__2_1530_);
v_p_1534_ = lean_ctor_get(v_m_u2082_1528_, 0);
lean_inc_ref(v_p_1534_);
v_m_1535_ = lean_ctor_get(v_m_u2082_1528_, 1);
lean_inc(v_m_1535_);
lean_dec_ref_known(v_m_u2082_1528_, 2);
v_p_1536_ = lean_ctor_get(v_m_u2081_1527_, 0);
lean_inc_ref(v_p_1536_);
v_m_1537_ = lean_ctor_get(v_m_u2081_1527_, 1);
lean_inc(v_m_1537_);
lean_dec_ref_known(v_m_u2081_1527_, 2);
v___x_1538_ = lean_apply_4(v_h__3_1531_, v_p_1536_, v_m_1537_, v_p_1534_, v_m_1535_);
return v___x_1538_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_mul__nc(lean_object* v_m_u2081_1539_, lean_object* v_m_u2082_1540_){
_start:
{
if (lean_obj_tag(v_m_u2081_1539_) == 0)
{
return v_m_u2082_1540_;
}
else
{
lean_object* v_m_1541_; 
v_m_1541_ = lean_ctor_get(v_m_u2081_1539_, 1);
if (lean_obj_tag(v_m_1541_) == 0)
{
lean_object* v_p_1542_; lean_object* v___x_1543_; 
v_p_1542_ = lean_ctor_get(v_m_u2081_1539_, 0);
lean_inc_ref(v_p_1542_);
lean_dec_ref_known(v_m_u2081_1539_, 2);
v___x_1543_ = l_Lean_Grind_CommRing_Mon_mulPow__nc(v_p_1542_, v_m_u2082_1540_);
return v___x_1543_;
}
else
{
lean_object* v_p_1544_; lean_object* v___x_1546_; uint8_t v_isShared_1547_; uint8_t v_isSharedCheck_1552_; 
lean_inc(v_m_1541_);
v_p_1544_ = lean_ctor_get(v_m_u2081_1539_, 0);
v_isSharedCheck_1552_ = !lean_is_exclusive(v_m_u2081_1539_);
if (v_isSharedCheck_1552_ == 0)
{
lean_object* v_unused_1553_; 
v_unused_1553_ = lean_ctor_get(v_m_u2081_1539_, 1);
lean_dec(v_unused_1553_);
v___x_1546_ = v_m_u2081_1539_;
v_isShared_1547_ = v_isSharedCheck_1552_;
goto v_resetjp_1545_;
}
else
{
lean_inc(v_p_1544_);
lean_dec(v_m_u2081_1539_);
v___x_1546_ = lean_box(0);
v_isShared_1547_ = v_isSharedCheck_1552_;
goto v_resetjp_1545_;
}
v_resetjp_1545_:
{
lean_object* v___x_1548_; lean_object* v___x_1550_; 
v___x_1548_ = l_Lean_Grind_CommRing_Mon_mul__nc(v_m_1541_, v_m_u2082_1540_);
if (v_isShared_1547_ == 0)
{
lean_ctor_set(v___x_1546_, 1, v___x_1548_);
v___x_1550_ = v___x_1546_;
goto v_reusejp_1549_;
}
else
{
lean_object* v_reuseFailAlloc_1551_; 
v_reuseFailAlloc_1551_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1551_, 0, v_p_1544_);
lean_ctor_set(v_reuseFailAlloc_1551_, 1, v___x_1548_);
v___x_1550_ = v_reuseFailAlloc_1551_;
goto v_reusejp_1549_;
}
v_reusejp_1549_:
{
return v___x_1550_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_degree(lean_object* v_x_1554_){
_start:
{
if (lean_obj_tag(v_x_1554_) == 0)
{
lean_object* v___x_1555_; 
v___x_1555_ = lean_unsigned_to_nat(0u);
return v___x_1555_;
}
else
{
lean_object* v_p_1556_; lean_object* v_m_1557_; lean_object* v_k_1558_; lean_object* v___x_1559_; lean_object* v___x_1560_; 
v_p_1556_ = lean_ctor_get(v_x_1554_, 0);
v_m_1557_ = lean_ctor_get(v_x_1554_, 1);
v_k_1558_ = lean_ctor_get(v_p_1556_, 1);
v___x_1559_ = l_Lean_Grind_CommRing_Mon_degree(v_m_1557_);
v___x_1560_ = lean_nat_add(v_k_1558_, v___x_1559_);
lean_dec(v___x_1559_);
return v___x_1560_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_degree___boxed(lean_object* v_x_1561_){
_start:
{
lean_object* v_res_1562_; 
v_res_1562_ = l_Lean_Grind_CommRing_Mon_degree(v_x_1561_);
lean_dec(v_x_1561_);
return v_res_1562_;
}
}
LEAN_EXPORT uint8_t l_Lean_Grind_CommRing_Var_revlex(lean_object* v_x_1563_, lean_object* v_y_1564_){
_start:
{
uint8_t v___x_1565_; 
v___x_1565_ = l_Nat_blt(v_x_1563_, v_y_1564_);
if (v___x_1565_ == 0)
{
uint8_t v___x_1566_; 
v___x_1566_ = l_Nat_blt(v_y_1564_, v_x_1563_);
if (v___x_1566_ == 0)
{
uint8_t v___x_1567_; 
v___x_1567_ = 1;
return v___x_1567_;
}
else
{
uint8_t v___x_1568_; 
v___x_1568_ = 0;
return v___x_1568_;
}
}
else
{
uint8_t v___x_1569_; 
v___x_1569_ = 2;
return v___x_1569_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Var_revlex___boxed(lean_object* v_x_1570_, lean_object* v_y_1571_){
_start:
{
uint8_t v_res_1572_; lean_object* v_r_1573_; 
v_res_1572_ = l_Lean_Grind_CommRing_Var_revlex(v_x_1570_, v_y_1571_);
lean_dec(v_y_1571_);
lean_dec(v_x_1570_);
v_r_1573_ = lean_box(v_res_1572_);
return v_r_1573_;
}
}
LEAN_EXPORT uint8_t l_Lean_Grind_CommRing_powerRevlex(lean_object* v_k_u2081_1574_, lean_object* v_k_u2082_1575_){
_start:
{
uint8_t v___x_1576_; 
v___x_1576_ = l_Nat_blt(v_k_u2081_1574_, v_k_u2082_1575_);
if (v___x_1576_ == 0)
{
uint8_t v___x_1577_; 
v___x_1577_ = l_Nat_blt(v_k_u2082_1575_, v_k_u2081_1574_);
if (v___x_1577_ == 0)
{
uint8_t v___x_1578_; 
v___x_1578_ = 1;
return v___x_1578_;
}
else
{
uint8_t v___x_1579_; 
v___x_1579_ = 0;
return v___x_1579_;
}
}
else
{
uint8_t v___x_1580_; 
v___x_1580_ = 2;
return v___x_1580_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_powerRevlex___boxed(lean_object* v_k_u2081_1581_, lean_object* v_k_u2082_1582_){
_start:
{
uint8_t v_res_1583_; lean_object* v_r_1584_; 
v_res_1583_ = l_Lean_Grind_CommRing_powerRevlex(v_k_u2081_1581_, v_k_u2082_1582_);
lean_dec(v_k_u2082_1582_);
lean_dec(v_k_u2081_1581_);
v_r_1584_ = lean_box(v_res_1583_);
return v_r_1584_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__cond_match__1_splitter___redArg(uint8_t v_c_1585_, lean_object* v_h__1_1586_, lean_object* v_h__2_1587_){
_start:
{
if (v_c_1585_ == 0)
{
lean_object* v___x_1588_; lean_object* v___x_1589_; 
lean_dec(v_h__1_1586_);
v___x_1588_ = lean_box(0);
v___x_1589_ = lean_apply_1(v_h__2_1587_, v___x_1588_);
return v___x_1589_;
}
else
{
lean_object* v___x_1590_; lean_object* v___x_1591_; 
lean_dec(v_h__2_1587_);
v___x_1590_ = lean_box(0);
v___x_1591_ = lean_apply_1(v_h__1_1586_, v___x_1590_);
return v___x_1591_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__cond_match__1_splitter___redArg___boxed(lean_object* v_c_1592_, lean_object* v_h__1_1593_, lean_object* v_h__2_1594_){
_start:
{
uint8_t v_c_24__boxed_1595_; lean_object* v_res_1596_; 
v_c_24__boxed_1595_ = lean_unbox(v_c_1592_);
v_res_1596_ = l___private_Init_Grind_Ring_CommSolver_0__cond_match__1_splitter___redArg(v_c_24__boxed_1595_, v_h__1_1593_, v_h__2_1594_);
return v_res_1596_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__cond_match__1_splitter(lean_object* v_motive_1597_, uint8_t v_c_1598_, lean_object* v_h__1_1599_, lean_object* v_h__2_1600_){
_start:
{
if (v_c_1598_ == 0)
{
lean_object* v___x_1601_; lean_object* v___x_1602_; 
lean_dec(v_h__1_1599_);
v___x_1601_ = lean_box(0);
v___x_1602_ = lean_apply_1(v_h__2_1600_, v___x_1601_);
return v___x_1602_;
}
else
{
lean_object* v___x_1603_; lean_object* v___x_1604_; 
lean_dec(v_h__2_1600_);
v___x_1603_ = lean_box(0);
v___x_1604_ = lean_apply_1(v_h__1_1599_, v___x_1603_);
return v___x_1604_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__cond_match__1_splitter___boxed(lean_object* v_motive_1605_, lean_object* v_c_1606_, lean_object* v_h__1_1607_, lean_object* v_h__2_1608_){
_start:
{
uint8_t v_c_35__boxed_1609_; lean_object* v_res_1610_; 
v_c_35__boxed_1609_ = lean_unbox(v_c_1606_);
v_res_1610_ = l___private_Init_Grind_Ring_CommSolver_0__cond_match__1_splitter(v_motive_1605_, v_c_35__boxed_1609_, v_h__1_1607_, v_h__2_1608_);
return v_res_1610_;
}
}
LEAN_EXPORT uint8_t l_Lean_Grind_CommRing_Power_revlex(lean_object* v_p_u2081_1611_, lean_object* v_p_u2082_1612_){
_start:
{
lean_object* v_x_1613_; lean_object* v_k_1614_; lean_object* v_x_1615_; lean_object* v_k_1616_; uint8_t v___x_1617_; 
v_x_1613_ = lean_ctor_get(v_p_u2081_1611_, 0);
v_k_1614_ = lean_ctor_get(v_p_u2081_1611_, 1);
v_x_1615_ = lean_ctor_get(v_p_u2082_1612_, 0);
v_k_1616_ = lean_ctor_get(v_p_u2082_1612_, 1);
v___x_1617_ = l_Lean_Grind_CommRing_Var_revlex(v_x_1613_, v_x_1615_);
if (v___x_1617_ == 1)
{
uint8_t v___x_1618_; 
v___x_1618_ = l_Lean_Grind_CommRing_powerRevlex(v_k_1614_, v_k_1616_);
return v___x_1618_;
}
else
{
return v___x_1617_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Power_revlex___boxed(lean_object* v_p_u2081_1619_, lean_object* v_p_u2082_1620_){
_start:
{
uint8_t v_res_1621_; lean_object* v_r_1622_; 
v_res_1621_ = l_Lean_Grind_CommRing_Power_revlex(v_p_u2081_1619_, v_p_u2082_1620_);
lean_dec_ref(v_p_u2082_1620_);
lean_dec_ref(v_p_u2081_1619_);
v_r_1622_ = lean_box(v_res_1621_);
return v_r_1622_;
}
}
LEAN_EXPORT uint8_t l_Lean_Grind_CommRing_Mon_revlexWF(lean_object* v_m_u2081_1623_, lean_object* v_m_u2082_1624_){
_start:
{
if (lean_obj_tag(v_m_u2081_1623_) == 0)
{
if (lean_obj_tag(v_m_u2082_1624_) == 0)
{
uint8_t v___x_1625_; 
v___x_1625_ = 1;
return v___x_1625_;
}
else
{
uint8_t v___x_1626_; 
v___x_1626_ = 2;
return v___x_1626_;
}
}
else
{
if (lean_obj_tag(v_m_u2082_1624_) == 0)
{
uint8_t v___x_1627_; 
v___x_1627_ = 0;
return v___x_1627_;
}
else
{
lean_object* v_p_1628_; lean_object* v_p_1629_; lean_object* v_m_1630_; lean_object* v_m_1631_; lean_object* v_x_1632_; lean_object* v_k_1633_; lean_object* v_x_1634_; lean_object* v_k_1635_; uint8_t v___x_1636_; 
v_p_1628_ = lean_ctor_get(v_m_u2081_1623_, 0);
v_p_1629_ = lean_ctor_get(v_m_u2082_1624_, 0);
v_m_1630_ = lean_ctor_get(v_m_u2081_1623_, 1);
v_m_1631_ = lean_ctor_get(v_m_u2082_1624_, 1);
v_x_1632_ = lean_ctor_get(v_p_1628_, 0);
v_k_1633_ = lean_ctor_get(v_p_1628_, 1);
v_x_1634_ = lean_ctor_get(v_p_1629_, 0);
v_k_1635_ = lean_ctor_get(v_p_1629_, 1);
v___x_1636_ = lean_nat_dec_eq(v_x_1632_, v_x_1634_);
if (v___x_1636_ == 0)
{
uint8_t v___x_1637_; 
v___x_1637_ = l_Nat_blt(v_x_1632_, v_x_1634_);
if (v___x_1637_ == 0)
{
uint8_t v___x_1638_; 
v___x_1638_ = l_Lean_Grind_CommRing_Mon_revlexWF(v_m_u2081_1623_, v_m_1631_);
if (v___x_1638_ == 1)
{
uint8_t v___x_1639_; 
v___x_1639_ = 2;
return v___x_1639_;
}
else
{
return v___x_1638_;
}
}
else
{
uint8_t v___x_1640_; 
v___x_1640_ = l_Lean_Grind_CommRing_Mon_revlexWF(v_m_1630_, v_m_u2082_1624_);
if (v___x_1640_ == 1)
{
uint8_t v___x_1641_; 
v___x_1641_ = 0;
return v___x_1641_;
}
else
{
return v___x_1640_;
}
}
}
else
{
uint8_t v___x_1642_; 
v___x_1642_ = l_Lean_Grind_CommRing_Mon_revlexWF(v_m_1630_, v_m_1631_);
if (v___x_1642_ == 1)
{
uint8_t v___x_1643_; 
v___x_1643_ = l_Lean_Grind_CommRing_powerRevlex(v_k_1633_, v_k_1635_);
return v___x_1643_;
}
else
{
return v___x_1642_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_revlexWF___boxed(lean_object* v_m_u2081_1644_, lean_object* v_m_u2082_1645_){
_start:
{
uint8_t v_res_1646_; lean_object* v_r_1647_; 
v_res_1646_ = l_Lean_Grind_CommRing_Mon_revlexWF(v_m_u2081_1644_, v_m_u2082_1645_);
lean_dec(v_m_u2082_1645_);
lean_dec(v_m_u2081_1644_);
v_r_1647_ = lean_box(v_res_1646_);
return v_r_1647_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_Mon_revlexWF_match__1_splitter___redArg(lean_object* v_m_u2081_1648_, lean_object* v_m_u2082_1649_, lean_object* v_h__1_1650_, lean_object* v_h__2_1651_, lean_object* v_h__3_1652_, lean_object* v_h__4_1653_){
_start:
{
if (lean_obj_tag(v_m_u2081_1648_) == 0)
{
lean_dec(v_h__4_1653_);
lean_dec(v_h__3_1652_);
if (lean_obj_tag(v_m_u2082_1649_) == 0)
{
lean_object* v___x_1654_; lean_object* v___x_1655_; 
lean_dec(v_h__2_1651_);
v___x_1654_ = lean_box(0);
v___x_1655_ = lean_apply_1(v_h__1_1650_, v___x_1654_);
return v___x_1655_;
}
else
{
lean_object* v_p_1656_; lean_object* v_m_1657_; lean_object* v___x_1658_; 
lean_dec(v_h__1_1650_);
v_p_1656_ = lean_ctor_get(v_m_u2082_1649_, 0);
lean_inc_ref(v_p_1656_);
v_m_1657_ = lean_ctor_get(v_m_u2082_1649_, 1);
lean_inc(v_m_1657_);
lean_dec_ref_known(v_m_u2082_1649_, 2);
v___x_1658_ = lean_apply_2(v_h__2_1651_, v_p_1656_, v_m_1657_);
return v___x_1658_;
}
}
else
{
lean_dec(v_h__2_1651_);
lean_dec(v_h__1_1650_);
if (lean_obj_tag(v_m_u2082_1649_) == 0)
{
lean_object* v_p_1659_; lean_object* v_m_1660_; lean_object* v___x_1661_; 
lean_dec(v_h__4_1653_);
v_p_1659_ = lean_ctor_get(v_m_u2081_1648_, 0);
lean_inc_ref(v_p_1659_);
v_m_1660_ = lean_ctor_get(v_m_u2081_1648_, 1);
lean_inc(v_m_1660_);
lean_dec_ref_known(v_m_u2081_1648_, 2);
v___x_1661_ = lean_apply_2(v_h__3_1652_, v_p_1659_, v_m_1660_);
return v___x_1661_;
}
else
{
lean_object* v_p_1662_; lean_object* v_m_1663_; lean_object* v_p_1664_; lean_object* v_m_1665_; lean_object* v___x_1666_; 
lean_dec(v_h__3_1652_);
v_p_1662_ = lean_ctor_get(v_m_u2081_1648_, 0);
lean_inc_ref(v_p_1662_);
v_m_1663_ = lean_ctor_get(v_m_u2081_1648_, 1);
lean_inc(v_m_1663_);
lean_dec_ref_known(v_m_u2081_1648_, 2);
v_p_1664_ = lean_ctor_get(v_m_u2082_1649_, 0);
lean_inc_ref(v_p_1664_);
v_m_1665_ = lean_ctor_get(v_m_u2082_1649_, 1);
lean_inc(v_m_1665_);
lean_dec_ref_known(v_m_u2082_1649_, 2);
v___x_1666_ = lean_apply_4(v_h__4_1653_, v_p_1662_, v_m_1663_, v_p_1664_, v_m_1665_);
return v___x_1666_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_Mon_revlexWF_match__1_splitter(lean_object* v_motive_1667_, lean_object* v_m_u2081_1668_, lean_object* v_m_u2082_1669_, lean_object* v_h__1_1670_, lean_object* v_h__2_1671_, lean_object* v_h__3_1672_, lean_object* v_h__4_1673_){
_start:
{
if (lean_obj_tag(v_m_u2081_1668_) == 0)
{
lean_dec(v_h__4_1673_);
lean_dec(v_h__3_1672_);
if (lean_obj_tag(v_m_u2082_1669_) == 0)
{
lean_object* v___x_1674_; lean_object* v___x_1675_; 
lean_dec(v_h__2_1671_);
v___x_1674_ = lean_box(0);
v___x_1675_ = lean_apply_1(v_h__1_1670_, v___x_1674_);
return v___x_1675_;
}
else
{
lean_object* v_p_1676_; lean_object* v_m_1677_; lean_object* v___x_1678_; 
lean_dec(v_h__1_1670_);
v_p_1676_ = lean_ctor_get(v_m_u2082_1669_, 0);
lean_inc_ref(v_p_1676_);
v_m_1677_ = lean_ctor_get(v_m_u2082_1669_, 1);
lean_inc(v_m_1677_);
lean_dec_ref_known(v_m_u2082_1669_, 2);
v___x_1678_ = lean_apply_2(v_h__2_1671_, v_p_1676_, v_m_1677_);
return v___x_1678_;
}
}
else
{
lean_dec(v_h__2_1671_);
lean_dec(v_h__1_1670_);
if (lean_obj_tag(v_m_u2082_1669_) == 0)
{
lean_object* v_p_1679_; lean_object* v_m_1680_; lean_object* v___x_1681_; 
lean_dec(v_h__4_1673_);
v_p_1679_ = lean_ctor_get(v_m_u2081_1668_, 0);
lean_inc_ref(v_p_1679_);
v_m_1680_ = lean_ctor_get(v_m_u2081_1668_, 1);
lean_inc(v_m_1680_);
lean_dec_ref_known(v_m_u2081_1668_, 2);
v___x_1681_ = lean_apply_2(v_h__3_1672_, v_p_1679_, v_m_1680_);
return v___x_1681_;
}
else
{
lean_object* v_p_1682_; lean_object* v_m_1683_; lean_object* v_p_1684_; lean_object* v_m_1685_; lean_object* v___x_1686_; 
lean_dec(v_h__3_1672_);
v_p_1682_ = lean_ctor_get(v_m_u2081_1668_, 0);
lean_inc_ref(v_p_1682_);
v_m_1683_ = lean_ctor_get(v_m_u2081_1668_, 1);
lean_inc(v_m_1683_);
lean_dec_ref_known(v_m_u2081_1668_, 2);
v_p_1684_ = lean_ctor_get(v_m_u2082_1669_, 0);
lean_inc_ref(v_p_1684_);
v_m_1685_ = lean_ctor_get(v_m_u2082_1669_, 1);
lean_inc(v_m_1685_);
lean_dec_ref_known(v_m_u2082_1669_, 2);
v___x_1686_ = lean_apply_4(v_h__4_1673_, v_p_1682_, v_m_1683_, v_p_1684_, v_m_1685_);
return v___x_1686_;
}
}
}
}
LEAN_EXPORT uint8_t l_Lean_Grind_CommRing_Mon_revlexFuel(lean_object* v_fuel_1687_, lean_object* v_m_u2081_1688_, lean_object* v_m_u2082_1689_){
_start:
{
lean_object* v_zero_1690_; uint8_t v_isZero_1691_; 
v_zero_1690_ = lean_unsigned_to_nat(0u);
v_isZero_1691_ = lean_nat_dec_eq(v_fuel_1687_, v_zero_1690_);
if (v_isZero_1691_ == 1)
{
uint8_t v___x_1692_; 
v___x_1692_ = l_Lean_Grind_CommRing_Mon_revlexWF(v_m_u2081_1688_, v_m_u2082_1689_);
return v___x_1692_;
}
else
{
if (lean_obj_tag(v_m_u2081_1688_) == 0)
{
if (lean_obj_tag(v_m_u2082_1689_) == 0)
{
uint8_t v___x_1693_; 
v___x_1693_ = 1;
return v___x_1693_;
}
else
{
uint8_t v___x_1694_; 
v___x_1694_ = 2;
return v___x_1694_;
}
}
else
{
if (lean_obj_tag(v_m_u2082_1689_) == 0)
{
uint8_t v___x_1695_; 
v___x_1695_ = 0;
return v___x_1695_;
}
else
{
lean_object* v_p_1696_; lean_object* v_p_1697_; lean_object* v_m_1698_; lean_object* v_m_1699_; lean_object* v_x_1700_; lean_object* v_k_1701_; lean_object* v_x_1702_; lean_object* v_k_1703_; lean_object* v_one_1704_; lean_object* v_n_1705_; uint8_t v___x_1706_; 
v_p_1696_ = lean_ctor_get(v_m_u2081_1688_, 0);
v_p_1697_ = lean_ctor_get(v_m_u2082_1689_, 0);
v_m_1698_ = lean_ctor_get(v_m_u2081_1688_, 1);
v_m_1699_ = lean_ctor_get(v_m_u2082_1689_, 1);
v_x_1700_ = lean_ctor_get(v_p_1696_, 0);
v_k_1701_ = lean_ctor_get(v_p_1696_, 1);
v_x_1702_ = lean_ctor_get(v_p_1697_, 0);
v_k_1703_ = lean_ctor_get(v_p_1697_, 1);
v_one_1704_ = lean_unsigned_to_nat(1u);
v_n_1705_ = lean_nat_sub(v_fuel_1687_, v_one_1704_);
v___x_1706_ = lean_nat_dec_eq(v_x_1700_, v_x_1702_);
if (v___x_1706_ == 0)
{
uint8_t v___x_1707_; 
v___x_1707_ = l_Nat_blt(v_x_1700_, v_x_1702_);
if (v___x_1707_ == 0)
{
uint8_t v___x_1708_; 
v___x_1708_ = l_Lean_Grind_CommRing_Mon_revlexFuel(v_n_1705_, v_m_u2081_1688_, v_m_1699_);
lean_dec(v_n_1705_);
if (v___x_1708_ == 1)
{
uint8_t v___x_1709_; 
v___x_1709_ = 2;
return v___x_1709_;
}
else
{
return v___x_1708_;
}
}
else
{
uint8_t v___x_1710_; 
v___x_1710_ = l_Lean_Grind_CommRing_Mon_revlexFuel(v_n_1705_, v_m_1698_, v_m_u2082_1689_);
lean_dec(v_n_1705_);
if (v___x_1710_ == 1)
{
uint8_t v___x_1711_; 
v___x_1711_ = 0;
return v___x_1711_;
}
else
{
return v___x_1710_;
}
}
}
else
{
uint8_t v___x_1712_; 
v___x_1712_ = l_Lean_Grind_CommRing_Mon_revlexFuel(v_n_1705_, v_m_1698_, v_m_1699_);
lean_dec(v_n_1705_);
if (v___x_1712_ == 1)
{
uint8_t v___x_1713_; 
v___x_1713_ = l_Lean_Grind_CommRing_powerRevlex(v_k_1701_, v_k_1703_);
return v___x_1713_;
}
else
{
return v___x_1712_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_revlexFuel___boxed(lean_object* v_fuel_1714_, lean_object* v_m_u2081_1715_, lean_object* v_m_u2082_1716_){
_start:
{
uint8_t v_res_1717_; lean_object* v_r_1718_; 
v_res_1717_ = l_Lean_Grind_CommRing_Mon_revlexFuel(v_fuel_1714_, v_m_u2081_1715_, v_m_u2082_1716_);
lean_dec(v_m_u2082_1716_);
lean_dec(v_m_u2081_1715_);
lean_dec(v_fuel_1714_);
v_r_1718_ = lean_box(v_res_1717_);
return v_r_1718_;
}
}
LEAN_EXPORT uint8_t l_Lean_Grind_CommRing_Mon_revlex(lean_object* v_m_u2081_1719_, lean_object* v_m_u2082_1720_){
_start:
{
lean_object* v___x_1721_; lean_object* v___x_1722_; lean_object* v___x_1723_; lean_object* v___x_1724_; lean_object* v___x_1725_; uint8_t v___x_1726_; 
v___x_1721_ = l_Lean_Grind_CommRing_Mon_length(v_m_u2081_1719_);
v___x_1722_ = l_Lean_Grind_CommRing_Mon_length(v_m_u2082_1720_);
v___x_1723_ = lean_nat_add(v___x_1721_, v___x_1722_);
lean_dec(v___x_1722_);
lean_dec(v___x_1721_);
v___x_1724_ = lean_unsigned_to_nat(1u);
v___x_1725_ = lean_nat_add(v___x_1723_, v___x_1724_);
lean_dec(v___x_1723_);
v___x_1726_ = l_Lean_Grind_CommRing_Mon_revlexFuel(v___x_1725_, v_m_u2081_1719_, v_m_u2082_1720_);
lean_dec(v___x_1725_);
return v___x_1726_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_revlex___boxed(lean_object* v_m_u2081_1727_, lean_object* v_m_u2082_1728_){
_start:
{
uint8_t v_res_1729_; lean_object* v_r_1730_; 
v_res_1729_ = l_Lean_Grind_CommRing_Mon_revlex(v_m_u2081_1727_, v_m_u2082_1728_);
lean_dec(v_m_u2082_1728_);
lean_dec(v_m_u2081_1727_);
v_r_1730_ = lean_box(v_res_1729_);
return v_r_1730_;
}
}
LEAN_EXPORT uint8_t l_Lean_Grind_CommRing_Mon_grevlex(lean_object* v_m_u2081_1731_, lean_object* v_m_u2082_1732_){
_start:
{
lean_object* v___x_1733_; lean_object* v___x_1734_; uint8_t v___x_1735_; 
v___x_1733_ = l_Lean_Grind_CommRing_Mon_degree(v_m_u2081_1731_);
v___x_1734_ = l_Lean_Grind_CommRing_Mon_degree(v_m_u2082_1732_);
v___x_1735_ = lean_nat_dec_lt(v___x_1733_, v___x_1734_);
if (v___x_1735_ == 0)
{
uint8_t v___x_1736_; 
v___x_1736_ = lean_nat_dec_eq(v___x_1733_, v___x_1734_);
lean_dec(v___x_1734_);
lean_dec(v___x_1733_);
if (v___x_1736_ == 0)
{
uint8_t v___x_1737_; 
v___x_1737_ = 2;
return v___x_1737_;
}
else
{
uint8_t v___x_1738_; 
v___x_1738_ = l_Lean_Grind_CommRing_Mon_revlex(v_m_u2081_1731_, v_m_u2082_1732_);
return v___x_1738_;
}
}
else
{
uint8_t v___x_1739_; 
lean_dec(v___x_1734_);
lean_dec(v___x_1733_);
v___x_1739_ = 0;
return v___x_1739_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_grevlex___boxed(lean_object* v_m_u2081_1740_, lean_object* v_m_u2082_1741_){
_start:
{
uint8_t v_res_1742_; lean_object* v_r_1743_; 
v_res_1742_ = l_Lean_Grind_CommRing_Mon_grevlex(v_m_u2081_1740_, v_m_u2082_1741_);
lean_dec(v_m_u2082_1741_);
lean_dec(v_m_u2081_1740_);
v_r_1743_ = lean_box(v_res_1742_);
return v_r_1743_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_ctorIdx___impl(lean_object* v_x_1744_){
_start:
{
lean_object* v___x_1745_; 
v___x_1745_ = lean_obj_tag_nat(v_x_1744_);
return v___x_1745_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_ctorIdx___impl___boxed(lean_object* v_x_1746_){
_start:
{
lean_object* v_res_1747_; 
v_res_1747_ = l_Lean_Grind_CommRing_Poly_ctorIdx___impl(v_x_1746_);
lean_dec_ref(v_x_1746_);
return v_res_1747_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_ctorElim___redArg(lean_object* v_t_1748_, lean_object* v_k_1749_){
_start:
{
if (lean_obj_tag(v_t_1748_) == 0)
{
lean_object* v_k_1750_; lean_object* v___x_1751_; 
v_k_1750_ = lean_ctor_get(v_t_1748_, 0);
lean_inc(v_k_1750_);
lean_dec_ref_known(v_t_1748_, 1);
v___x_1751_ = lean_apply_1(v_k_1749_, v_k_1750_);
return v___x_1751_;
}
else
{
lean_object* v_k_1752_; lean_object* v_v_1753_; lean_object* v_p_1754_; lean_object* v___x_1755_; 
v_k_1752_ = lean_ctor_get(v_t_1748_, 0);
lean_inc(v_k_1752_);
v_v_1753_ = lean_ctor_get(v_t_1748_, 1);
lean_inc(v_v_1753_);
v_p_1754_ = lean_ctor_get(v_t_1748_, 2);
lean_inc_ref(v_p_1754_);
lean_dec_ref_known(v_t_1748_, 3);
v___x_1755_ = lean_apply_3(v_k_1749_, v_k_1752_, v_v_1753_, v_p_1754_);
return v___x_1755_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_ctorElim(lean_object* v_motive_1756_, lean_object* v_ctorIdx_1757_, lean_object* v_t_1758_, lean_object* v_h_1759_, lean_object* v_k_1760_){
_start:
{
lean_object* v___x_1761_; 
v___x_1761_ = l_Lean_Grind_CommRing_Poly_ctorElim___redArg(v_t_1758_, v_k_1760_);
return v___x_1761_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_ctorElim___boxed(lean_object* v_motive_1762_, lean_object* v_ctorIdx_1763_, lean_object* v_t_1764_, lean_object* v_h_1765_, lean_object* v_k_1766_){
_start:
{
lean_object* v_res_1767_; 
v_res_1767_ = l_Lean_Grind_CommRing_Poly_ctorElim(v_motive_1762_, v_ctorIdx_1763_, v_t_1764_, v_h_1765_, v_k_1766_);
lean_dec(v_ctorIdx_1763_);
return v_res_1767_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_num_elim___redArg(lean_object* v_t_1768_, lean_object* v_num_1769_){
_start:
{
lean_object* v___x_1770_; 
v___x_1770_ = l_Lean_Grind_CommRing_Poly_ctorElim___redArg(v_t_1768_, v_num_1769_);
return v___x_1770_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_num_elim(lean_object* v_motive_1771_, lean_object* v_t_1772_, lean_object* v_h_1773_, lean_object* v_num_1774_){
_start:
{
lean_object* v___x_1775_; 
v___x_1775_ = l_Lean_Grind_CommRing_Poly_ctorElim___redArg(v_t_1772_, v_num_1774_);
return v___x_1775_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_add_elim___redArg(lean_object* v_t_1776_, lean_object* v_add_1777_){
_start:
{
lean_object* v___x_1778_; 
v___x_1778_ = l_Lean_Grind_CommRing_Poly_ctorElim___redArg(v_t_1776_, v_add_1777_);
return v___x_1778_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_add_elim(lean_object* v_motive_1779_, lean_object* v_t_1780_, lean_object* v_h_1781_, lean_object* v_add_1782_){
_start:
{
lean_object* v___x_1783_; 
v___x_1783_ = l_Lean_Grind_CommRing_Poly_ctorElim___redArg(v_t_1780_, v_add_1782_);
return v___x_1783_;
}
}
LEAN_EXPORT uint8_t l_Lean_Grind_CommRing_instBEqPoly_beq(lean_object* v_x_1784_, lean_object* v_x_1785_){
_start:
{
if (lean_obj_tag(v_x_1784_) == 0)
{
if (lean_obj_tag(v_x_1785_) == 0)
{
lean_object* v_k_1786_; lean_object* v_k_1787_; uint8_t v___x_1788_; 
v_k_1786_ = lean_ctor_get(v_x_1784_, 0);
v_k_1787_ = lean_ctor_get(v_x_1785_, 0);
v___x_1788_ = lean_int_dec_eq(v_k_1786_, v_k_1787_);
return v___x_1788_;
}
else
{
uint8_t v___x_1789_; 
v___x_1789_ = 0;
return v___x_1789_;
}
}
else
{
if (lean_obj_tag(v_x_1785_) == 1)
{
lean_object* v_k_1790_; lean_object* v_v_1791_; lean_object* v_p_1792_; lean_object* v_k_1793_; lean_object* v_v_1794_; lean_object* v_p_1795_; uint8_t v___x_1796_; 
v_k_1790_ = lean_ctor_get(v_x_1784_, 0);
v_v_1791_ = lean_ctor_get(v_x_1784_, 1);
v_p_1792_ = lean_ctor_get(v_x_1784_, 2);
v_k_1793_ = lean_ctor_get(v_x_1785_, 0);
v_v_1794_ = lean_ctor_get(v_x_1785_, 1);
v_p_1795_ = lean_ctor_get(v_x_1785_, 2);
v___x_1796_ = lean_int_dec_eq(v_k_1790_, v_k_1793_);
if (v___x_1796_ == 0)
{
return v___x_1796_;
}
else
{
uint8_t v___x_1797_; 
v___x_1797_ = l_Lean_Grind_CommRing_instBEqMon_beq(v_v_1791_, v_v_1794_);
if (v___x_1797_ == 0)
{
return v___x_1797_;
}
else
{
v_x_1784_ = v_p_1792_;
v_x_1785_ = v_p_1795_;
goto _start;
}
}
}
else
{
uint8_t v___x_1799_; 
v___x_1799_ = 0;
return v___x_1799_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_instBEqPoly_beq___boxed(lean_object* v_x_1800_, lean_object* v_x_1801_){
_start:
{
uint8_t v_res_1802_; lean_object* v_r_1803_; 
v_res_1802_ = l_Lean_Grind_CommRing_instBEqPoly_beq(v_x_1800_, v_x_1801_);
lean_dec_ref(v_x_1801_);
lean_dec_ref(v_x_1800_);
v_r_1803_ = lean_box(v_res_1802_);
return v_r_1803_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_instBEqPoly_beq_match__1_splitter___redArg(lean_object* v_x_1806_, lean_object* v_x_1807_, lean_object* v_h__1_1808_, lean_object* v_h__2_1809_, lean_object* v_h__3_1810_){
_start:
{
if (lean_obj_tag(v_x_1806_) == 0)
{
lean_dec(v_h__2_1809_);
if (lean_obj_tag(v_x_1807_) == 0)
{
lean_object* v_k_1811_; lean_object* v_k_1812_; lean_object* v___x_1813_; 
lean_dec(v_h__3_1810_);
v_k_1811_ = lean_ctor_get(v_x_1806_, 0);
lean_inc(v_k_1811_);
lean_dec_ref_known(v_x_1806_, 1);
v_k_1812_ = lean_ctor_get(v_x_1807_, 0);
lean_inc(v_k_1812_);
lean_dec_ref_known(v_x_1807_, 1);
v___x_1813_ = lean_apply_2(v_h__1_1808_, v_k_1811_, v_k_1812_);
return v___x_1813_;
}
else
{
lean_object* v___x_1814_; 
lean_dec(v_h__1_1808_);
v___x_1814_ = lean_apply_4(v_h__3_1810_, v_x_1806_, v_x_1807_, lean_box(0), lean_box(0));
return v___x_1814_;
}
}
else
{
lean_dec(v_h__1_1808_);
if (lean_obj_tag(v_x_1807_) == 1)
{
lean_object* v_k_1815_; lean_object* v_v_1816_; lean_object* v_p_1817_; lean_object* v_k_1818_; lean_object* v_v_1819_; lean_object* v_p_1820_; lean_object* v___x_1821_; 
lean_dec(v_h__3_1810_);
v_k_1815_ = lean_ctor_get(v_x_1806_, 0);
lean_inc(v_k_1815_);
v_v_1816_ = lean_ctor_get(v_x_1806_, 1);
lean_inc(v_v_1816_);
v_p_1817_ = lean_ctor_get(v_x_1806_, 2);
lean_inc_ref(v_p_1817_);
lean_dec_ref_known(v_x_1806_, 3);
v_k_1818_ = lean_ctor_get(v_x_1807_, 0);
lean_inc(v_k_1818_);
v_v_1819_ = lean_ctor_get(v_x_1807_, 1);
lean_inc(v_v_1819_);
v_p_1820_ = lean_ctor_get(v_x_1807_, 2);
lean_inc_ref(v_p_1820_);
lean_dec_ref_known(v_x_1807_, 3);
v___x_1821_ = lean_apply_6(v_h__2_1809_, v_k_1815_, v_v_1816_, v_p_1817_, v_k_1818_, v_v_1819_, v_p_1820_);
return v___x_1821_;
}
else
{
lean_object* v___x_1822_; 
lean_dec(v_h__2_1809_);
v___x_1822_ = lean_apply_4(v_h__3_1810_, v_x_1806_, v_x_1807_, lean_box(0), lean_box(0));
return v___x_1822_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_instBEqPoly_beq_match__1_splitter(lean_object* v_motive_1823_, lean_object* v_x_1824_, lean_object* v_x_1825_, lean_object* v_h__1_1826_, lean_object* v_h__2_1827_, lean_object* v_h__3_1828_){
_start:
{
if (lean_obj_tag(v_x_1824_) == 0)
{
lean_dec(v_h__2_1827_);
if (lean_obj_tag(v_x_1825_) == 0)
{
lean_object* v_k_1829_; lean_object* v_k_1830_; lean_object* v___x_1831_; 
lean_dec(v_h__3_1828_);
v_k_1829_ = lean_ctor_get(v_x_1824_, 0);
lean_inc(v_k_1829_);
lean_dec_ref_known(v_x_1824_, 1);
v_k_1830_ = lean_ctor_get(v_x_1825_, 0);
lean_inc(v_k_1830_);
lean_dec_ref_known(v_x_1825_, 1);
v___x_1831_ = lean_apply_2(v_h__1_1826_, v_k_1829_, v_k_1830_);
return v___x_1831_;
}
else
{
lean_object* v___x_1832_; 
lean_dec(v_h__1_1826_);
v___x_1832_ = lean_apply_4(v_h__3_1828_, v_x_1824_, v_x_1825_, lean_box(0), lean_box(0));
return v___x_1832_;
}
}
else
{
lean_dec(v_h__1_1826_);
if (lean_obj_tag(v_x_1825_) == 1)
{
lean_object* v_k_1833_; lean_object* v_v_1834_; lean_object* v_p_1835_; lean_object* v_k_1836_; lean_object* v_v_1837_; lean_object* v_p_1838_; lean_object* v___x_1839_; 
lean_dec(v_h__3_1828_);
v_k_1833_ = lean_ctor_get(v_x_1824_, 0);
lean_inc(v_k_1833_);
v_v_1834_ = lean_ctor_get(v_x_1824_, 1);
lean_inc(v_v_1834_);
v_p_1835_ = lean_ctor_get(v_x_1824_, 2);
lean_inc_ref(v_p_1835_);
lean_dec_ref_known(v_x_1824_, 3);
v_k_1836_ = lean_ctor_get(v_x_1825_, 0);
lean_inc(v_k_1836_);
v_v_1837_ = lean_ctor_get(v_x_1825_, 1);
lean_inc(v_v_1837_);
v_p_1838_ = lean_ctor_get(v_x_1825_, 2);
lean_inc_ref(v_p_1838_);
lean_dec_ref_known(v_x_1825_, 3);
v___x_1839_ = lean_apply_6(v_h__2_1827_, v_k_1833_, v_v_1834_, v_p_1835_, v_k_1836_, v_v_1837_, v_p_1838_);
return v___x_1839_;
}
else
{
lean_object* v___x_1840_; 
lean_dec(v_h__2_1827_);
v___x_1840_ = lean_apply_4(v_h__3_1828_, v_x_1824_, v_x_1825_, lean_box(0), lean_box(0));
return v___x_1840_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_instReprPoly_repr___usize(lean_object* v_x_1853_, size_t v_prec_1854_){
_start:
{
lean_object* v_prec_1855_; 
v_prec_1855_ = lean_usize_to_nat(v_prec_1854_);
if (lean_obj_tag(v_x_1853_) == 0)
{
lean_object* v_k_1856_; lean_object* v___x_1858_; uint8_t v_isShared_1859_; uint8_t v_isSharedCheck_1888_; 
v_k_1856_ = lean_ctor_get(v_x_1853_, 0);
v_isSharedCheck_1888_ = !lean_is_exclusive(v_x_1853_);
if (v_isSharedCheck_1888_ == 0)
{
v___x_1858_ = v_x_1853_;
v_isShared_1859_ = v_isSharedCheck_1888_;
goto v_resetjp_1857_;
}
else
{
lean_inc(v_k_1856_);
lean_dec(v_x_1853_);
v___x_1858_ = lean_box(0);
v_isShared_1859_ = v_isSharedCheck_1888_;
goto v_resetjp_1857_;
}
v_resetjp_1857_:
{
lean_object* v___y_1861_; lean_object* v___y_1862_; lean_object* v___y_1863_; lean_object* v___y_1870_; size_t v___x_1884_; uint8_t v___x_1885_; 
v___x_1884_ = ((size_t)1024ULL);
v___x_1885_ = lean_usize_dec_le(v___x_1884_, v_prec_1854_);
if (v___x_1885_ == 0)
{
lean_object* v___x_1886_; 
v___x_1886_ = lean_obj_once(&l_Lean_Grind_CommRing_instReprExpr_repr___closed__3, &l_Lean_Grind_CommRing_instReprExpr_repr___closed__3_once, _init_l_Lean_Grind_CommRing_instReprExpr_repr___closed__3);
v___y_1870_ = v___x_1886_;
goto v___jp_1869_;
}
else
{
lean_object* v___x_1887_; 
v___x_1887_ = lean_obj_once(&l_Lean_Grind_CommRing_instReprExpr_repr___closed__4, &l_Lean_Grind_CommRing_instReprExpr_repr___closed__4_once, _init_l_Lean_Grind_CommRing_instReprExpr_repr___closed__4);
v___y_1870_ = v___x_1887_;
goto v___jp_1869_;
}
v___jp_1860_:
{
lean_object* v___x_1864_; lean_object* v___x_1865_; uint8_t v___x_1866_; lean_object* v___x_1867_; lean_object* v___x_1868_; 
lean_inc(v___y_1861_);
v___x_1864_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1864_, 0, v___y_1861_);
lean_ctor_set(v___x_1864_, 1, v___y_1863_);
lean_inc(v___y_1862_);
v___x_1865_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1865_, 0, v___y_1862_);
lean_ctor_set(v___x_1865_, 1, v___x_1864_);
v___x_1866_ = 0;
v___x_1867_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1867_, 0, v___x_1865_);
lean_ctor_set_uint8(v___x_1867_, sizeof(void*)*1, v___x_1866_);
v___x_1868_ = l_Repr_addAppParen(v___x_1867_, v_prec_1855_);
lean_dec(v_prec_1855_);
return v___x_1868_;
}
v___jp_1869_:
{
lean_object* v___x_1871_; lean_object* v___x_1872_; uint8_t v___x_1873_; 
v___x_1871_ = ((lean_object*)(l_Lean_Grind_CommRing_instReprPoly_repr___usize___closed__2));
v___x_1872_ = lean_obj_once(&l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0, &l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0_once, _init_l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0);
v___x_1873_ = lean_int_dec_lt(v_k_1856_, v___x_1872_);
if (v___x_1873_ == 0)
{
lean_object* v___x_1874_; lean_object* v___x_1876_; 
v___x_1874_ = l_Int_repr(v_k_1856_);
lean_dec(v_k_1856_);
if (v_isShared_1859_ == 0)
{
lean_ctor_set_tag(v___x_1858_, 3);
lean_ctor_set(v___x_1858_, 0, v___x_1874_);
v___x_1876_ = v___x_1858_;
goto v_reusejp_1875_;
}
else
{
lean_object* v_reuseFailAlloc_1877_; 
v_reuseFailAlloc_1877_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1877_, 0, v___x_1874_);
v___x_1876_ = v_reuseFailAlloc_1877_;
goto v_reusejp_1875_;
}
v_reusejp_1875_:
{
v___y_1861_ = v___x_1871_;
v___y_1862_ = v___y_1870_;
v___y_1863_ = v___x_1876_;
goto v___jp_1860_;
}
}
else
{
lean_object* v___x_1878_; lean_object* v___x_1879_; lean_object* v___x_1881_; 
v___x_1878_ = lean_unsigned_to_nat(1024u);
v___x_1879_ = l_Int_repr(v_k_1856_);
lean_dec(v_k_1856_);
if (v_isShared_1859_ == 0)
{
lean_ctor_set_tag(v___x_1858_, 3);
lean_ctor_set(v___x_1858_, 0, v___x_1879_);
v___x_1881_ = v___x_1858_;
goto v_reusejp_1880_;
}
else
{
lean_object* v_reuseFailAlloc_1883_; 
v_reuseFailAlloc_1883_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1883_, 0, v___x_1879_);
v___x_1881_ = v_reuseFailAlloc_1883_;
goto v_reusejp_1880_;
}
v_reusejp_1880_:
{
lean_object* v___x_1882_; 
v___x_1882_ = l_Repr_addAppParen(v___x_1881_, v___x_1878_);
v___y_1861_ = v___x_1871_;
v___y_1862_ = v___y_1870_;
v___y_1863_ = v___x_1882_;
goto v___jp_1860_;
}
}
}
}
}
else
{
lean_object* v_k_1889_; lean_object* v_v_1890_; lean_object* v_p_1891_; lean_object* v___x_1892_; lean_object* v___y_1894_; lean_object* v___y_1895_; lean_object* v___y_1896_; lean_object* v___y_1897_; lean_object* v___y_1911_; size_t v___x_1921_; uint8_t v___x_1922_; 
v_k_1889_ = lean_ctor_get(v_x_1853_, 0);
lean_inc(v_k_1889_);
v_v_1890_ = lean_ctor_get(v_x_1853_, 1);
lean_inc(v_v_1890_);
v_p_1891_ = lean_ctor_get(v_x_1853_, 2);
lean_inc_ref(v_p_1891_);
lean_dec_ref_known(v_x_1853_, 3);
v___x_1892_ = lean_unsigned_to_nat(1024u);
v___x_1921_ = ((size_t)1024ULL);
v___x_1922_ = lean_usize_dec_le(v___x_1921_, v_prec_1854_);
if (v___x_1922_ == 0)
{
lean_object* v___x_1923_; 
v___x_1923_ = lean_obj_once(&l_Lean_Grind_CommRing_instReprExpr_repr___closed__3, &l_Lean_Grind_CommRing_instReprExpr_repr___closed__3_once, _init_l_Lean_Grind_CommRing_instReprExpr_repr___closed__3);
v___y_1911_ = v___x_1923_;
goto v___jp_1910_;
}
else
{
lean_object* v___x_1924_; 
v___x_1924_ = lean_obj_once(&l_Lean_Grind_CommRing_instReprExpr_repr___closed__4, &l_Lean_Grind_CommRing_instReprExpr_repr___closed__4_once, _init_l_Lean_Grind_CommRing_instReprExpr_repr___closed__4);
v___y_1911_ = v___x_1924_;
goto v___jp_1910_;
}
v___jp_1893_:
{
lean_object* v___x_1898_; lean_object* v___x_1899_; lean_object* v___x_1900_; lean_object* v___x_1901_; lean_object* v___x_1902_; size_t v___x_1903_; lean_object* v___x_1904_; lean_object* v___x_1905_; lean_object* v___x_1906_; uint8_t v___x_1907_; lean_object* v___x_1908_; lean_object* v___x_1909_; 
lean_inc(v___y_1895_);
v___x_1898_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1898_, 0, v___y_1895_);
lean_ctor_set(v___x_1898_, 1, v___y_1897_);
lean_inc_n(v___y_1896_, 2);
v___x_1899_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1899_, 0, v___x_1898_);
lean_ctor_set(v___x_1899_, 1, v___y_1896_);
v___x_1900_ = l_Lean_Grind_CommRing_instReprMon_repr(v_v_1890_, v___x_1892_);
v___x_1901_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1901_, 0, v___x_1899_);
lean_ctor_set(v___x_1901_, 1, v___x_1900_);
v___x_1902_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1902_, 0, v___x_1901_);
lean_ctor_set(v___x_1902_, 1, v___y_1896_);
v___x_1903_ = ((size_t)1024ULL);
v___x_1904_ = l_Lean_Grind_CommRing_instReprPoly_repr___usize(v_p_1891_, v___x_1903_);
v___x_1905_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1905_, 0, v___x_1902_);
lean_ctor_set(v___x_1905_, 1, v___x_1904_);
lean_inc(v___y_1894_);
v___x_1906_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1906_, 0, v___y_1894_);
lean_ctor_set(v___x_1906_, 1, v___x_1905_);
v___x_1907_ = 0;
v___x_1908_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1908_, 0, v___x_1906_);
lean_ctor_set_uint8(v___x_1908_, sizeof(void*)*1, v___x_1907_);
v___x_1909_ = l_Repr_addAppParen(v___x_1908_, v_prec_1855_);
lean_dec(v_prec_1855_);
return v___x_1909_;
}
v___jp_1910_:
{
lean_object* v___x_1912_; lean_object* v___x_1913_; lean_object* v___x_1914_; uint8_t v___x_1915_; 
v___x_1912_ = lean_box(1);
v___x_1913_ = ((lean_object*)(l_Lean_Grind_CommRing_instReprPoly_repr___usize___closed__5));
v___x_1914_ = lean_obj_once(&l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0, &l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0_once, _init_l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0);
v___x_1915_ = lean_int_dec_lt(v_k_1889_, v___x_1914_);
if (v___x_1915_ == 0)
{
lean_object* v___x_1916_; lean_object* v___x_1917_; 
v___x_1916_ = l_Int_repr(v_k_1889_);
lean_dec(v_k_1889_);
v___x_1917_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1917_, 0, v___x_1916_);
v___y_1894_ = v___y_1911_;
v___y_1895_ = v___x_1913_;
v___y_1896_ = v___x_1912_;
v___y_1897_ = v___x_1917_;
goto v___jp_1893_;
}
else
{
lean_object* v___x_1918_; lean_object* v___x_1919_; lean_object* v___x_1920_; 
v___x_1918_ = l_Int_repr(v_k_1889_);
lean_dec(v_k_1889_);
v___x_1919_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1919_, 0, v___x_1918_);
v___x_1920_ = l_Repr_addAppParen(v___x_1919_, v___x_1892_);
v___y_1894_ = v___y_1911_;
v___y_1895_ = v___x_1913_;
v___y_1896_ = v___x_1912_;
v___y_1897_ = v___x_1920_;
goto v___jp_1893_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_instReprPoly_repr(lean_object* v_x_1925_, lean_object* v_prec_1926_){
_start:
{
uint8_t v___x_1927_; 
v___x_1927_ = lean_is_scalar(v_prec_1926_);
if (v___x_1927_ == 0)
{
if (lean_obj_tag(v_x_1925_) == 0)
{
lean_object* v_k_1928_; lean_object* v___x_1930_; uint8_t v_isShared_1931_; uint8_t v_isSharedCheck_1960_; 
v_k_1928_ = lean_ctor_get(v_x_1925_, 0);
v_isSharedCheck_1960_ = !lean_is_exclusive(v_x_1925_);
if (v_isSharedCheck_1960_ == 0)
{
v___x_1930_ = v_x_1925_;
v_isShared_1931_ = v_isSharedCheck_1960_;
goto v_resetjp_1929_;
}
else
{
lean_inc(v_k_1928_);
lean_dec(v_x_1925_);
v___x_1930_ = lean_box(0);
v_isShared_1931_ = v_isSharedCheck_1960_;
goto v_resetjp_1929_;
}
v_resetjp_1929_:
{
lean_object* v___y_1933_; lean_object* v___y_1934_; lean_object* v___y_1935_; lean_object* v___y_1942_; lean_object* v___x_1956_; uint8_t v___x_1957_; 
v___x_1956_ = lean_unsigned_to_nat(1024u);
v___x_1957_ = lean_nat_dec_le(v___x_1956_, v_prec_1926_);
if (v___x_1957_ == 0)
{
lean_object* v___x_1958_; 
v___x_1958_ = lean_obj_once(&l_Lean_Grind_CommRing_instReprExpr_repr___closed__3, &l_Lean_Grind_CommRing_instReprExpr_repr___closed__3_once, _init_l_Lean_Grind_CommRing_instReprExpr_repr___closed__3);
v___y_1942_ = v___x_1958_;
goto v___jp_1941_;
}
else
{
lean_object* v___x_1959_; 
v___x_1959_ = lean_obj_once(&l_Lean_Grind_CommRing_instReprExpr_repr___closed__4, &l_Lean_Grind_CommRing_instReprExpr_repr___closed__4_once, _init_l_Lean_Grind_CommRing_instReprExpr_repr___closed__4);
v___y_1942_ = v___x_1959_;
goto v___jp_1941_;
}
v___jp_1932_:
{
lean_object* v___x_1936_; lean_object* v___x_1937_; uint8_t v___x_1938_; lean_object* v___x_1939_; lean_object* v___x_1940_; 
lean_inc(v___y_1933_);
v___x_1936_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1936_, 0, v___y_1933_);
lean_ctor_set(v___x_1936_, 1, v___y_1935_);
lean_inc(v___y_1934_);
v___x_1937_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1937_, 0, v___y_1934_);
lean_ctor_set(v___x_1937_, 1, v___x_1936_);
v___x_1938_ = 0;
v___x_1939_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1939_, 0, v___x_1937_);
lean_ctor_set_uint8(v___x_1939_, sizeof(void*)*1, v___x_1938_);
v___x_1940_ = l_Repr_addAppParen(v___x_1939_, v_prec_1926_);
return v___x_1940_;
}
v___jp_1941_:
{
lean_object* v___x_1943_; lean_object* v___x_1944_; uint8_t v___x_1945_; 
v___x_1943_ = ((lean_object*)(l_Lean_Grind_CommRing_instReprPoly_repr___usize___closed__2));
v___x_1944_ = lean_obj_once(&l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0, &l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0_once, _init_l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0);
v___x_1945_ = lean_int_dec_lt(v_k_1928_, v___x_1944_);
if (v___x_1945_ == 0)
{
lean_object* v___x_1946_; lean_object* v___x_1948_; 
v___x_1946_ = l_Int_repr(v_k_1928_);
lean_dec(v_k_1928_);
if (v_isShared_1931_ == 0)
{
lean_ctor_set_tag(v___x_1930_, 3);
lean_ctor_set(v___x_1930_, 0, v___x_1946_);
v___x_1948_ = v___x_1930_;
goto v_reusejp_1947_;
}
else
{
lean_object* v_reuseFailAlloc_1949_; 
v_reuseFailAlloc_1949_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1949_, 0, v___x_1946_);
v___x_1948_ = v_reuseFailAlloc_1949_;
goto v_reusejp_1947_;
}
v_reusejp_1947_:
{
v___y_1933_ = v___x_1943_;
v___y_1934_ = v___y_1942_;
v___y_1935_ = v___x_1948_;
goto v___jp_1932_;
}
}
else
{
lean_object* v___x_1950_; lean_object* v___x_1951_; lean_object* v___x_1953_; 
v___x_1950_ = lean_unsigned_to_nat(1024u);
v___x_1951_ = l_Int_repr(v_k_1928_);
lean_dec(v_k_1928_);
if (v_isShared_1931_ == 0)
{
lean_ctor_set_tag(v___x_1930_, 3);
lean_ctor_set(v___x_1930_, 0, v___x_1951_);
v___x_1953_ = v___x_1930_;
goto v_reusejp_1952_;
}
else
{
lean_object* v_reuseFailAlloc_1955_; 
v_reuseFailAlloc_1955_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1955_, 0, v___x_1951_);
v___x_1953_ = v_reuseFailAlloc_1955_;
goto v_reusejp_1952_;
}
v_reusejp_1952_:
{
lean_object* v___x_1954_; 
v___x_1954_ = l_Repr_addAppParen(v___x_1953_, v___x_1950_);
v___y_1933_ = v___x_1943_;
v___y_1934_ = v___y_1942_;
v___y_1935_ = v___x_1954_;
goto v___jp_1932_;
}
}
}
}
}
else
{
lean_object* v_k_1961_; lean_object* v_v_1962_; lean_object* v_p_1963_; lean_object* v___x_1964_; lean_object* v___y_1966_; lean_object* v___y_1967_; lean_object* v___y_1968_; lean_object* v___y_1969_; lean_object* v___y_1982_; uint8_t v___x_1992_; 
v_k_1961_ = lean_ctor_get(v_x_1925_, 0);
lean_inc(v_k_1961_);
v_v_1962_ = lean_ctor_get(v_x_1925_, 1);
lean_inc(v_v_1962_);
v_p_1963_ = lean_ctor_get(v_x_1925_, 2);
lean_inc_ref(v_p_1963_);
lean_dec_ref_known(v_x_1925_, 3);
v___x_1964_ = lean_unsigned_to_nat(1024u);
v___x_1992_ = lean_nat_dec_le(v___x_1964_, v_prec_1926_);
if (v___x_1992_ == 0)
{
lean_object* v___x_1993_; 
v___x_1993_ = lean_obj_once(&l_Lean_Grind_CommRing_instReprExpr_repr___closed__3, &l_Lean_Grind_CommRing_instReprExpr_repr___closed__3_once, _init_l_Lean_Grind_CommRing_instReprExpr_repr___closed__3);
v___y_1982_ = v___x_1993_;
goto v___jp_1981_;
}
else
{
lean_object* v___x_1994_; 
v___x_1994_ = lean_obj_once(&l_Lean_Grind_CommRing_instReprExpr_repr___closed__4, &l_Lean_Grind_CommRing_instReprExpr_repr___closed__4_once, _init_l_Lean_Grind_CommRing_instReprExpr_repr___closed__4);
v___y_1982_ = v___x_1994_;
goto v___jp_1981_;
}
v___jp_1965_:
{
lean_object* v___x_1970_; lean_object* v___x_1971_; lean_object* v___x_1972_; lean_object* v___x_1973_; lean_object* v___x_1974_; lean_object* v___x_1975_; lean_object* v___x_1976_; lean_object* v___x_1977_; uint8_t v___x_1978_; lean_object* v___x_1979_; lean_object* v___x_1980_; 
lean_inc(v___y_1967_);
v___x_1970_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1970_, 0, v___y_1967_);
lean_ctor_set(v___x_1970_, 1, v___y_1969_);
lean_inc_n(v___y_1968_, 2);
v___x_1971_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1971_, 0, v___x_1970_);
lean_ctor_set(v___x_1971_, 1, v___y_1968_);
v___x_1972_ = l_Lean_Grind_CommRing_instReprMon_repr(v_v_1962_, v___x_1964_);
v___x_1973_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1973_, 0, v___x_1971_);
lean_ctor_set(v___x_1973_, 1, v___x_1972_);
v___x_1974_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1974_, 0, v___x_1973_);
lean_ctor_set(v___x_1974_, 1, v___y_1968_);
v___x_1975_ = l_Lean_Grind_CommRing_instReprPoly_repr(v_p_1963_, v___x_1964_);
v___x_1976_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_1976_, 0, v___x_1974_);
lean_ctor_set(v___x_1976_, 1, v___x_1975_);
lean_inc(v___y_1966_);
v___x_1977_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1977_, 0, v___y_1966_);
lean_ctor_set(v___x_1977_, 1, v___x_1976_);
v___x_1978_ = 0;
v___x_1979_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_1979_, 0, v___x_1977_);
lean_ctor_set_uint8(v___x_1979_, sizeof(void*)*1, v___x_1978_);
v___x_1980_ = l_Repr_addAppParen(v___x_1979_, v_prec_1926_);
return v___x_1980_;
}
v___jp_1981_:
{
lean_object* v___x_1983_; lean_object* v___x_1984_; lean_object* v___x_1985_; uint8_t v___x_1986_; 
v___x_1983_ = lean_box(1);
v___x_1984_ = ((lean_object*)(l_Lean_Grind_CommRing_instReprPoly_repr___usize___closed__5));
v___x_1985_ = lean_obj_once(&l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0, &l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0_once, _init_l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0);
v___x_1986_ = lean_int_dec_lt(v_k_1961_, v___x_1985_);
if (v___x_1986_ == 0)
{
lean_object* v___x_1987_; lean_object* v___x_1988_; 
v___x_1987_ = l_Int_repr(v_k_1961_);
lean_dec(v_k_1961_);
v___x_1988_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1988_, 0, v___x_1987_);
v___y_1966_ = v___y_1982_;
v___y_1967_ = v___x_1984_;
v___y_1968_ = v___x_1983_;
v___y_1969_ = v___x_1988_;
goto v___jp_1965_;
}
else
{
lean_object* v___x_1989_; lean_object* v___x_1990_; lean_object* v___x_1991_; 
v___x_1989_ = l_Int_repr(v_k_1961_);
lean_dec(v_k_1961_);
v___x_1990_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1990_, 0, v___x_1989_);
v___x_1991_ = l_Repr_addAppParen(v___x_1990_, v___x_1964_);
v___y_1966_ = v___y_1982_;
v___y_1967_ = v___x_1984_;
v___y_1968_ = v___x_1983_;
v___y_1969_ = v___x_1991_;
goto v___jp_1965_;
}
}
}
}
else
{
size_t v___x_1995_; lean_object* v___x_1996_; 
v___x_1995_ = lean_usize_of_nat(v_prec_1926_);
v___x_1996_ = l_Lean_Grind_CommRing_instReprPoly_repr___usize(v_x_1925_, v___x_1995_);
return v___x_1996_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_instReprPoly_repr___usize___boxed(lean_object* v_x_1997_, lean_object* v_prec_1998_){
_start:
{
size_t v_prec_499__boxed_1999_; lean_object* v_res_2000_; 
v_prec_499__boxed_1999_ = lean_unbox_usize(v_prec_1998_);
lean_dec(v_prec_1998_);
v_res_2000_ = l_Lean_Grind_CommRing_instReprPoly_repr___usize(v_x_1997_, v_prec_499__boxed_1999_);
return v_res_2000_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_instReprPoly_repr___boxed(lean_object* v_x_2001_, lean_object* v_prec_2002_){
_start:
{
lean_object* v_res_2003_; 
v_res_2003_ = l_Lean_Grind_CommRing_instReprPoly_repr(v_x_2001_, v_prec_2002_);
lean_dec(v_prec_2002_);
return v_res_2003_;
}
}
static lean_object* _init_l_Lean_Grind_CommRing_instInhabitedPoly_default___closed__0(void){
_start:
{
lean_object* v___x_2006_; lean_object* v___x_2007_; 
v___x_2006_ = lean_obj_once(&l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0, &l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0_once, _init_l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0);
v___x_2007_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2007_, 0, v___x_2006_);
return v___x_2007_;
}
}
static lean_object* _init_l_Lean_Grind_CommRing_instInhabitedPoly_default(void){
_start:
{
lean_object* v___x_2008_; 
v___x_2008_ = lean_obj_once(&l_Lean_Grind_CommRing_instInhabitedPoly_default___closed__0, &l_Lean_Grind_CommRing_instInhabitedPoly_default___closed__0_once, _init_l_Lean_Grind_CommRing_instInhabitedPoly_default___closed__0);
return v___x_2008_;
}
}
static lean_object* _init_l_Lean_Grind_CommRing_instInhabitedPoly(void){
_start:
{
lean_object* v___x_2009_; 
v___x_2009_ = l_Lean_Grind_CommRing_instInhabitedPoly_default;
return v___x_2009_;
}
}
LEAN_EXPORT uint64_t l_Lean_Grind_CommRing_instHashablePoly_hash(lean_object* v_x_2010_){
_start:
{
if (lean_obj_tag(v_x_2010_) == 0)
{
lean_object* v_k_2011_; uint64_t v___x_2012_; lean_object* v_intZero_2013_; uint8_t v_isNeg_2014_; 
v_k_2011_ = lean_ctor_get(v_x_2010_, 0);
v___x_2012_ = 0ULL;
v_intZero_2013_ = lean_obj_once(&l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0, &l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0_once, _init_l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0);
v_isNeg_2014_ = lean_int_dec_lt(v_k_2011_, v_intZero_2013_);
if (v_isNeg_2014_ == 0)
{
lean_object* v_a_2015_; lean_object* v___x_2016_; lean_object* v___x_2017_; uint64_t v___x_2018_; uint64_t v___x_2019_; 
v_a_2015_ = lean_nat_abs(v_k_2011_);
v___x_2016_ = lean_unsigned_to_nat(2u);
v___x_2017_ = lean_nat_mul(v___x_2016_, v_a_2015_);
lean_dec(v_a_2015_);
v___x_2018_ = lean_uint64_of_nat(v___x_2017_);
lean_dec(v___x_2017_);
v___x_2019_ = lean_uint64_mix_hash(v___x_2012_, v___x_2018_);
return v___x_2019_;
}
else
{
lean_object* v_abs_2020_; lean_object* v_one_2021_; lean_object* v_a_2022_; lean_object* v___x_2023_; lean_object* v___x_2024_; lean_object* v___x_2025_; uint64_t v___x_2026_; uint64_t v___x_2027_; 
v_abs_2020_ = lean_nat_abs(v_k_2011_);
v_one_2021_ = lean_unsigned_to_nat(1u);
v_a_2022_ = lean_nat_sub(v_abs_2020_, v_one_2021_);
lean_dec(v_abs_2020_);
v___x_2023_ = lean_unsigned_to_nat(2u);
v___x_2024_ = lean_nat_mul(v___x_2023_, v_a_2022_);
lean_dec(v_a_2022_);
v___x_2025_ = lean_nat_add(v___x_2024_, v_one_2021_);
lean_dec(v___x_2024_);
v___x_2026_ = lean_uint64_of_nat(v___x_2025_);
lean_dec(v___x_2025_);
v___x_2027_ = lean_uint64_mix_hash(v___x_2012_, v___x_2026_);
return v___x_2027_;
}
}
else
{
lean_object* v_k_2028_; lean_object* v_v_2029_; lean_object* v_p_2030_; uint64_t v___x_2031_; uint64_t v___y_2033_; lean_object* v_intZero_2039_; uint8_t v_isNeg_2040_; 
v_k_2028_ = lean_ctor_get(v_x_2010_, 0);
v_v_2029_ = lean_ctor_get(v_x_2010_, 1);
v_p_2030_ = lean_ctor_get(v_x_2010_, 2);
v___x_2031_ = 1ULL;
v_intZero_2039_ = lean_obj_once(&l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0, &l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0_once, _init_l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0);
v_isNeg_2040_ = lean_int_dec_lt(v_k_2028_, v_intZero_2039_);
if (v_isNeg_2040_ == 0)
{
lean_object* v_a_2041_; lean_object* v___x_2042_; lean_object* v___x_2043_; uint64_t v___x_2044_; 
v_a_2041_ = lean_nat_abs(v_k_2028_);
v___x_2042_ = lean_unsigned_to_nat(2u);
v___x_2043_ = lean_nat_mul(v___x_2042_, v_a_2041_);
lean_dec(v_a_2041_);
v___x_2044_ = lean_uint64_of_nat(v___x_2043_);
lean_dec(v___x_2043_);
v___y_2033_ = v___x_2044_;
goto v___jp_2032_;
}
else
{
lean_object* v_abs_2045_; lean_object* v_one_2046_; lean_object* v_a_2047_; lean_object* v___x_2048_; lean_object* v___x_2049_; lean_object* v___x_2050_; uint64_t v___x_2051_; 
v_abs_2045_ = lean_nat_abs(v_k_2028_);
v_one_2046_ = lean_unsigned_to_nat(1u);
v_a_2047_ = lean_nat_sub(v_abs_2045_, v_one_2046_);
lean_dec(v_abs_2045_);
v___x_2048_ = lean_unsigned_to_nat(2u);
v___x_2049_ = lean_nat_mul(v___x_2048_, v_a_2047_);
lean_dec(v_a_2047_);
v___x_2050_ = lean_nat_add(v___x_2049_, v_one_2046_);
lean_dec(v___x_2049_);
v___x_2051_ = lean_uint64_of_nat(v___x_2050_);
lean_dec(v___x_2050_);
v___y_2033_ = v___x_2051_;
goto v___jp_2032_;
}
v___jp_2032_:
{
uint64_t v___x_2034_; uint64_t v___x_2035_; uint64_t v___x_2036_; uint64_t v___x_2037_; uint64_t v___x_2038_; 
v___x_2034_ = lean_uint64_mix_hash(v___x_2031_, v___y_2033_);
v___x_2035_ = l_Lean_Grind_CommRing_instHashableMon_hash(v_v_2029_);
v___x_2036_ = lean_uint64_mix_hash(v___x_2034_, v___x_2035_);
v___x_2037_ = l_Lean_Grind_CommRing_instHashablePoly_hash(v_p_2030_);
v___x_2038_ = lean_uint64_mix_hash(v___x_2036_, v___x_2037_);
return v___x_2038_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_instHashablePoly_hash___boxed(lean_object* v_x_2052_){
_start:
{
uint64_t v_res_2053_; lean_object* v_r_2054_; 
v_res_2053_ = l_Lean_Grind_CommRing_instHashablePoly_hash(v_x_2052_);
lean_dec_ref(v_x_2052_);
v_r_2054_ = lean_box_uint64(v_res_2053_);
return v_r_2054_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_denote___redArg(lean_object* v_inst_2057_, lean_object* v_ctx_2058_, lean_object* v_p_2059_){
_start:
{
lean_object* v_toSemiring_2060_; lean_object* v_intCast_2061_; lean_object* v_toAdd_2062_; lean_object* v___x_2063_; 
v_toSemiring_2060_ = lean_ctor_get(v_inst_2057_, 0);
v_intCast_2061_ = lean_ctor_get(v_inst_2057_, 3);
v_toAdd_2062_ = lean_ctor_get(v_toSemiring_2060_, 0);
lean_inc(v_toAdd_2062_);
lean_inc_ref(v_inst_2057_);
v___x_2063_ = l_Lean_Grind_Ring_toIntModule___redArg(v_inst_2057_);
if (lean_obj_tag(v_p_2059_) == 0)
{
lean_object* v_k_2064_; lean_object* v___x_2065_; 
lean_inc(v_intCast_2061_);
lean_dec_ref(v___x_2063_);
lean_dec(v_toAdd_2062_);
lean_dec_ref(v_inst_2057_);
v_k_2064_ = lean_ctor_get(v_p_2059_, 0);
lean_inc(v_k_2064_);
lean_dec_ref_known(v_p_2059_, 1);
v___x_2065_ = lean_apply_1(v_intCast_2061_, v_k_2064_);
return v___x_2065_;
}
else
{
lean_object* v_zsmul_2066_; lean_object* v_k_2067_; lean_object* v_v_2068_; lean_object* v_p_2069_; lean_object* v___x_2070_; lean_object* v___x_2071_; lean_object* v___x_2072_; lean_object* v___x_2073_; 
v_zsmul_2066_ = lean_ctor_get(v___x_2063_, 2);
lean_inc(v_zsmul_2066_);
lean_dec_ref(v___x_2063_);
v_k_2067_ = lean_ctor_get(v_p_2059_, 0);
lean_inc(v_k_2067_);
v_v_2068_ = lean_ctor_get(v_p_2059_, 1);
lean_inc(v_v_2068_);
v_p_2069_ = lean_ctor_get(v_p_2059_, 2);
lean_inc_ref(v_p_2069_);
lean_dec_ref_known(v_p_2059_, 3);
lean_inc_ref(v_toSemiring_2060_);
v___x_2070_ = l_Lean_Grind_CommRing_Mon_denote___redArg(v_toSemiring_2060_, v_ctx_2058_, v_v_2068_);
v___x_2071_ = lean_apply_2(v_zsmul_2066_, v_k_2067_, v___x_2070_);
v___x_2072_ = l_Lean_Grind_CommRing_Poly_denote___redArg(v_inst_2057_, v_ctx_2058_, v_p_2069_);
v___x_2073_ = lean_apply_2(v_toAdd_2062_, v___x_2071_, v___x_2072_);
return v___x_2073_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_denote___redArg___boxed(lean_object* v_inst_2074_, lean_object* v_ctx_2075_, lean_object* v_p_2076_){
_start:
{
lean_object* v_res_2077_; 
v_res_2077_ = l_Lean_Grind_CommRing_Poly_denote___redArg(v_inst_2074_, v_ctx_2075_, v_p_2076_);
lean_dec_ref(v_ctx_2075_);
return v_res_2077_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_denote(lean_object* v_00_u03b1_2078_, lean_object* v_inst_2079_, lean_object* v_ctx_2080_, lean_object* v_p_2081_){
_start:
{
lean_object* v___x_2082_; 
v___x_2082_ = l_Lean_Grind_CommRing_Poly_denote___redArg(v_inst_2079_, v_ctx_2080_, v_p_2081_);
return v___x_2082_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_denote___boxed(lean_object* v_00_u03b1_2083_, lean_object* v_inst_2084_, lean_object* v_ctx_2085_, lean_object* v_p_2086_){
_start:
{
lean_object* v_res_2087_; 
v_res_2087_ = l_Lean_Grind_CommRing_Poly_denote(v_00_u03b1_2083_, v_inst_2084_, v_ctx_2085_, v_p_2086_);
lean_dec_ref(v_ctx_2085_);
return v_res_2087_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_denoteTerm___redArg(lean_object* v_inst_2088_, lean_object* v_ctx_2089_, lean_object* v_k_2090_, lean_object* v_m_2091_){
_start:
{
lean_object* v_toSemiring_2092_; lean_object* v___x_2093_; lean_object* v_zsmul_2094_; lean_object* v___x_2095_; lean_object* v___x_2096_; uint8_t v___x_2097_; 
v_toSemiring_2092_ = lean_ctor_get(v_inst_2088_, 0);
lean_inc_ref(v_toSemiring_2092_);
v___x_2093_ = l_Lean_Grind_Ring_toIntModule___redArg(v_inst_2088_);
v_zsmul_2094_ = lean_ctor_get(v___x_2093_, 2);
lean_inc(v_zsmul_2094_);
lean_dec_ref(v___x_2093_);
v___x_2095_ = lean_unsigned_to_nat(1u);
v___x_2096_ = lean_obj_once(&l_Lean_Grind_CommRing_instReprExpr_repr___closed__4, &l_Lean_Grind_CommRing_instReprExpr_repr___closed__4_once, _init_l_Lean_Grind_CommRing_instReprExpr_repr___closed__4);
v___x_2097_ = lean_int_dec_eq(v_k_2090_, v___x_2096_);
if (v___x_2097_ == 0)
{
if (lean_obj_tag(v_m_2091_) == 0)
{
lean_object* v_ofNat_2098_; lean_object* v___x_2099_; lean_object* v___x_2100_; 
v_ofNat_2098_ = lean_ctor_get(v_toSemiring_2092_, 3);
lean_inc(v_ofNat_2098_);
lean_dec_ref(v_toSemiring_2092_);
v___x_2099_ = lean_apply_1(v_ofNat_2098_, v___x_2095_);
v___x_2100_ = lean_apply_2(v_zsmul_2094_, v_k_2090_, v___x_2099_);
return v___x_2100_;
}
else
{
lean_object* v_p_2101_; lean_object* v_m_2102_; lean_object* v_ofNat_2103_; lean_object* v_npow_2104_; lean_object* v_x_2105_; lean_object* v_k_2106_; lean_object* v___x_2107_; uint8_t v___x_2108_; 
v_p_2101_ = lean_ctor_get(v_m_2091_, 0);
lean_inc_ref(v_p_2101_);
v_m_2102_ = lean_ctor_get(v_m_2091_, 1);
lean_inc(v_m_2102_);
lean_dec_ref_known(v_m_2091_, 2);
v_ofNat_2103_ = lean_ctor_get(v_toSemiring_2092_, 3);
v_npow_2104_ = lean_ctor_get(v_toSemiring_2092_, 5);
v_x_2105_ = lean_ctor_get(v_p_2101_, 0);
lean_inc(v_x_2105_);
v_k_2106_ = lean_ctor_get(v_p_2101_, 1);
lean_inc(v_k_2106_);
lean_dec_ref(v_p_2101_);
v___x_2107_ = lean_unsigned_to_nat(0u);
v___x_2108_ = lean_nat_dec_eq(v_k_2106_, v___x_2107_);
if (v___x_2108_ == 0)
{
uint8_t v___x_2109_; 
v___x_2109_ = lean_nat_dec_eq(v_k_2106_, v___x_2095_);
if (v___x_2109_ == 0)
{
lean_object* v___x_2110_; lean_object* v___x_2111_; lean_object* v___x_2112_; lean_object* v___x_2113_; 
v___x_2110_ = l_Lean_RArray_getImpl___redArg(v_ctx_2089_, v_x_2105_);
lean_dec(v_x_2105_);
lean_inc(v_npow_2104_);
v___x_2111_ = lean_apply_2(v_npow_2104_, v___x_2110_, v_k_2106_);
v___x_2112_ = l_Lean_Grind_CommRing_Mon_denote_x27_go___redArg(v_toSemiring_2092_, v_ctx_2089_, v_m_2102_, v___x_2111_);
v___x_2113_ = lean_apply_2(v_zsmul_2094_, v_k_2090_, v___x_2112_);
return v___x_2113_;
}
else
{
lean_object* v___x_2114_; lean_object* v___x_2115_; lean_object* v___x_2116_; 
lean_dec(v_k_2106_);
v___x_2114_ = l_Lean_RArray_getImpl___redArg(v_ctx_2089_, v_x_2105_);
lean_dec(v_x_2105_);
v___x_2115_ = l_Lean_Grind_CommRing_Mon_denote_x27_go___redArg(v_toSemiring_2092_, v_ctx_2089_, v_m_2102_, v___x_2114_);
v___x_2116_ = lean_apply_2(v_zsmul_2094_, v_k_2090_, v___x_2115_);
return v___x_2116_;
}
}
else
{
lean_object* v___x_2117_; lean_object* v___x_2118_; lean_object* v___x_2119_; 
lean_dec(v_k_2106_);
lean_dec(v_x_2105_);
lean_inc(v_ofNat_2103_);
v___x_2117_ = lean_apply_1(v_ofNat_2103_, v___x_2095_);
v___x_2118_ = l_Lean_Grind_CommRing_Mon_denote_x27_go___redArg(v_toSemiring_2092_, v_ctx_2089_, v_m_2102_, v___x_2117_);
v___x_2119_ = lean_apply_2(v_zsmul_2094_, v_k_2090_, v___x_2118_);
return v___x_2119_;
}
}
}
else
{
lean_dec(v_zsmul_2094_);
lean_dec(v_k_2090_);
if (lean_obj_tag(v_m_2091_) == 0)
{
lean_object* v_ofNat_2120_; lean_object* v___x_2121_; 
v_ofNat_2120_ = lean_ctor_get(v_toSemiring_2092_, 3);
lean_inc(v_ofNat_2120_);
lean_dec_ref(v_toSemiring_2092_);
v___x_2121_ = lean_apply_1(v_ofNat_2120_, v___x_2095_);
return v___x_2121_;
}
else
{
lean_object* v_p_2122_; lean_object* v_m_2123_; lean_object* v_ofNat_2124_; lean_object* v_npow_2125_; lean_object* v_x_2126_; lean_object* v_k_2127_; lean_object* v___x_2128_; uint8_t v___x_2129_; 
v_p_2122_ = lean_ctor_get(v_m_2091_, 0);
lean_inc_ref(v_p_2122_);
v_m_2123_ = lean_ctor_get(v_m_2091_, 1);
lean_inc(v_m_2123_);
lean_dec_ref_known(v_m_2091_, 2);
v_ofNat_2124_ = lean_ctor_get(v_toSemiring_2092_, 3);
v_npow_2125_ = lean_ctor_get(v_toSemiring_2092_, 5);
v_x_2126_ = lean_ctor_get(v_p_2122_, 0);
lean_inc(v_x_2126_);
v_k_2127_ = lean_ctor_get(v_p_2122_, 1);
lean_inc(v_k_2127_);
lean_dec_ref(v_p_2122_);
v___x_2128_ = lean_unsigned_to_nat(0u);
v___x_2129_ = lean_nat_dec_eq(v_k_2127_, v___x_2128_);
if (v___x_2129_ == 0)
{
uint8_t v___x_2130_; 
v___x_2130_ = lean_nat_dec_eq(v_k_2127_, v___x_2095_);
if (v___x_2130_ == 0)
{
lean_object* v___x_2131_; lean_object* v___x_2132_; lean_object* v___x_2133_; 
v___x_2131_ = l_Lean_RArray_getImpl___redArg(v_ctx_2089_, v_x_2126_);
lean_dec(v_x_2126_);
lean_inc(v_npow_2125_);
v___x_2132_ = lean_apply_2(v_npow_2125_, v___x_2131_, v_k_2127_);
v___x_2133_ = l_Lean_Grind_CommRing_Mon_denote_x27_go___redArg(v_toSemiring_2092_, v_ctx_2089_, v_m_2123_, v___x_2132_);
return v___x_2133_;
}
else
{
lean_object* v___x_2134_; lean_object* v___x_2135_; 
lean_dec(v_k_2127_);
v___x_2134_ = l_Lean_RArray_getImpl___redArg(v_ctx_2089_, v_x_2126_);
lean_dec(v_x_2126_);
v___x_2135_ = l_Lean_Grind_CommRing_Mon_denote_x27_go___redArg(v_toSemiring_2092_, v_ctx_2089_, v_m_2123_, v___x_2134_);
return v___x_2135_;
}
}
else
{
lean_object* v___x_2136_; lean_object* v___x_2137_; 
lean_dec(v_k_2127_);
lean_dec(v_x_2126_);
lean_inc(v_ofNat_2124_);
v___x_2136_ = lean_apply_1(v_ofNat_2124_, v___x_2095_);
v___x_2137_ = l_Lean_Grind_CommRing_Mon_denote_x27_go___redArg(v_toSemiring_2092_, v_ctx_2089_, v_m_2123_, v___x_2136_);
return v___x_2137_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_denoteTerm___redArg___boxed(lean_object* v_inst_2138_, lean_object* v_ctx_2139_, lean_object* v_k_2140_, lean_object* v_m_2141_){
_start:
{
lean_object* v_res_2142_; 
v_res_2142_ = l_Lean_Grind_CommRing_denoteTerm___redArg(v_inst_2138_, v_ctx_2139_, v_k_2140_, v_m_2141_);
lean_dec_ref(v_ctx_2139_);
return v_res_2142_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_denoteTerm(lean_object* v_00_u03b1_2143_, lean_object* v_inst_2144_, lean_object* v_ctx_2145_, lean_object* v_k_2146_, lean_object* v_m_2147_){
_start:
{
lean_object* v_toSemiring_2148_; lean_object* v___x_2149_; lean_object* v_zsmul_2150_; lean_object* v___x_2151_; lean_object* v___x_2152_; uint8_t v___x_2153_; 
v_toSemiring_2148_ = lean_ctor_get(v_inst_2144_, 0);
lean_inc_ref(v_toSemiring_2148_);
v___x_2149_ = l_Lean_Grind_Ring_toIntModule___redArg(v_inst_2144_);
v_zsmul_2150_ = lean_ctor_get(v___x_2149_, 2);
lean_inc(v_zsmul_2150_);
lean_dec_ref(v___x_2149_);
v___x_2151_ = lean_unsigned_to_nat(1u);
v___x_2152_ = lean_obj_once(&l_Lean_Grind_CommRing_instReprExpr_repr___closed__4, &l_Lean_Grind_CommRing_instReprExpr_repr___closed__4_once, _init_l_Lean_Grind_CommRing_instReprExpr_repr___closed__4);
v___x_2153_ = lean_int_dec_eq(v_k_2146_, v___x_2152_);
if (v___x_2153_ == 0)
{
if (lean_obj_tag(v_m_2147_) == 0)
{
lean_object* v_ofNat_2154_; lean_object* v___x_2155_; lean_object* v___x_2156_; 
v_ofNat_2154_ = lean_ctor_get(v_toSemiring_2148_, 3);
lean_inc(v_ofNat_2154_);
lean_dec_ref(v_toSemiring_2148_);
v___x_2155_ = lean_apply_1(v_ofNat_2154_, v___x_2151_);
v___x_2156_ = lean_apply_2(v_zsmul_2150_, v_k_2146_, v___x_2155_);
return v___x_2156_;
}
else
{
lean_object* v_p_2157_; lean_object* v_m_2158_; lean_object* v_ofNat_2159_; lean_object* v_npow_2160_; lean_object* v_x_2161_; lean_object* v_k_2162_; lean_object* v___x_2163_; uint8_t v___x_2164_; 
v_p_2157_ = lean_ctor_get(v_m_2147_, 0);
lean_inc_ref(v_p_2157_);
v_m_2158_ = lean_ctor_get(v_m_2147_, 1);
lean_inc(v_m_2158_);
lean_dec_ref_known(v_m_2147_, 2);
v_ofNat_2159_ = lean_ctor_get(v_toSemiring_2148_, 3);
v_npow_2160_ = lean_ctor_get(v_toSemiring_2148_, 5);
v_x_2161_ = lean_ctor_get(v_p_2157_, 0);
lean_inc(v_x_2161_);
v_k_2162_ = lean_ctor_get(v_p_2157_, 1);
lean_inc(v_k_2162_);
lean_dec_ref(v_p_2157_);
v___x_2163_ = lean_unsigned_to_nat(0u);
v___x_2164_ = lean_nat_dec_eq(v_k_2162_, v___x_2163_);
if (v___x_2164_ == 0)
{
uint8_t v___x_2165_; 
v___x_2165_ = lean_nat_dec_eq(v_k_2162_, v___x_2151_);
if (v___x_2165_ == 0)
{
lean_object* v___x_2166_; lean_object* v___x_2167_; lean_object* v___x_2168_; lean_object* v___x_2169_; 
v___x_2166_ = l_Lean_RArray_getImpl___redArg(v_ctx_2145_, v_x_2161_);
lean_dec(v_x_2161_);
lean_inc(v_npow_2160_);
v___x_2167_ = lean_apply_2(v_npow_2160_, v___x_2166_, v_k_2162_);
v___x_2168_ = l_Lean_Grind_CommRing_Mon_denote_x27_go___redArg(v_toSemiring_2148_, v_ctx_2145_, v_m_2158_, v___x_2167_);
v___x_2169_ = lean_apply_2(v_zsmul_2150_, v_k_2146_, v___x_2168_);
return v___x_2169_;
}
else
{
lean_object* v___x_2170_; lean_object* v___x_2171_; lean_object* v___x_2172_; 
lean_dec(v_k_2162_);
v___x_2170_ = l_Lean_RArray_getImpl___redArg(v_ctx_2145_, v_x_2161_);
lean_dec(v_x_2161_);
v___x_2171_ = l_Lean_Grind_CommRing_Mon_denote_x27_go___redArg(v_toSemiring_2148_, v_ctx_2145_, v_m_2158_, v___x_2170_);
v___x_2172_ = lean_apply_2(v_zsmul_2150_, v_k_2146_, v___x_2171_);
return v___x_2172_;
}
}
else
{
lean_object* v___x_2173_; lean_object* v___x_2174_; lean_object* v___x_2175_; 
lean_dec(v_k_2162_);
lean_dec(v_x_2161_);
lean_inc(v_ofNat_2159_);
v___x_2173_ = lean_apply_1(v_ofNat_2159_, v___x_2151_);
v___x_2174_ = l_Lean_Grind_CommRing_Mon_denote_x27_go___redArg(v_toSemiring_2148_, v_ctx_2145_, v_m_2158_, v___x_2173_);
v___x_2175_ = lean_apply_2(v_zsmul_2150_, v_k_2146_, v___x_2174_);
return v___x_2175_;
}
}
}
else
{
lean_dec(v_zsmul_2150_);
lean_dec(v_k_2146_);
if (lean_obj_tag(v_m_2147_) == 0)
{
lean_object* v_ofNat_2176_; lean_object* v___x_2177_; 
v_ofNat_2176_ = lean_ctor_get(v_toSemiring_2148_, 3);
lean_inc(v_ofNat_2176_);
lean_dec_ref(v_toSemiring_2148_);
v___x_2177_ = lean_apply_1(v_ofNat_2176_, v___x_2151_);
return v___x_2177_;
}
else
{
lean_object* v_p_2178_; lean_object* v_m_2179_; lean_object* v_ofNat_2180_; lean_object* v_npow_2181_; lean_object* v_x_2182_; lean_object* v_k_2183_; lean_object* v___x_2184_; uint8_t v___x_2185_; 
v_p_2178_ = lean_ctor_get(v_m_2147_, 0);
lean_inc_ref(v_p_2178_);
v_m_2179_ = lean_ctor_get(v_m_2147_, 1);
lean_inc(v_m_2179_);
lean_dec_ref_known(v_m_2147_, 2);
v_ofNat_2180_ = lean_ctor_get(v_toSemiring_2148_, 3);
v_npow_2181_ = lean_ctor_get(v_toSemiring_2148_, 5);
v_x_2182_ = lean_ctor_get(v_p_2178_, 0);
lean_inc(v_x_2182_);
v_k_2183_ = lean_ctor_get(v_p_2178_, 1);
lean_inc(v_k_2183_);
lean_dec_ref(v_p_2178_);
v___x_2184_ = lean_unsigned_to_nat(0u);
v___x_2185_ = lean_nat_dec_eq(v_k_2183_, v___x_2184_);
if (v___x_2185_ == 0)
{
uint8_t v___x_2186_; 
v___x_2186_ = lean_nat_dec_eq(v_k_2183_, v___x_2151_);
if (v___x_2186_ == 0)
{
lean_object* v___x_2187_; lean_object* v___x_2188_; lean_object* v___x_2189_; 
v___x_2187_ = l_Lean_RArray_getImpl___redArg(v_ctx_2145_, v_x_2182_);
lean_dec(v_x_2182_);
lean_inc(v_npow_2181_);
v___x_2188_ = lean_apply_2(v_npow_2181_, v___x_2187_, v_k_2183_);
v___x_2189_ = l_Lean_Grind_CommRing_Mon_denote_x27_go___redArg(v_toSemiring_2148_, v_ctx_2145_, v_m_2179_, v___x_2188_);
return v___x_2189_;
}
else
{
lean_object* v___x_2190_; lean_object* v___x_2191_; 
lean_dec(v_k_2183_);
v___x_2190_ = l_Lean_RArray_getImpl___redArg(v_ctx_2145_, v_x_2182_);
lean_dec(v_x_2182_);
v___x_2191_ = l_Lean_Grind_CommRing_Mon_denote_x27_go___redArg(v_toSemiring_2148_, v_ctx_2145_, v_m_2179_, v___x_2190_);
return v___x_2191_;
}
}
else
{
lean_object* v___x_2192_; lean_object* v___x_2193_; 
lean_dec(v_k_2183_);
lean_dec(v_x_2182_);
lean_inc(v_ofNat_2180_);
v___x_2192_ = lean_apply_1(v_ofNat_2180_, v___x_2151_);
v___x_2193_ = l_Lean_Grind_CommRing_Mon_denote_x27_go___redArg(v_toSemiring_2148_, v_ctx_2145_, v_m_2179_, v___x_2192_);
return v___x_2193_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_denoteTerm___boxed(lean_object* v_00_u03b1_2194_, lean_object* v_inst_2195_, lean_object* v_ctx_2196_, lean_object* v_k_2197_, lean_object* v_m_2198_){
_start:
{
lean_object* v_res_2199_; 
v_res_2199_ = l_Lean_Grind_CommRing_denoteTerm(v_00_u03b1_2194_, v_inst_2195_, v_ctx_2196_, v_k_2197_, v_m_2198_);
lean_dec_ref(v_ctx_2196_);
return v_res_2199_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_denote_x27_go___redArg(lean_object* v_inst_2200_, lean_object* v_ctx_2201_, lean_object* v_p_2202_, lean_object* v_acc_2203_){
_start:
{
if (lean_obj_tag(v_p_2202_) == 0)
{
lean_object* v_toSemiring_2204_; lean_object* v_intCast_2205_; lean_object* v_toAdd_2206_; lean_object* v_k_2207_; lean_object* v___x_2208_; uint8_t v___x_2209_; 
v_toSemiring_2204_ = lean_ctor_get(v_inst_2200_, 0);
lean_inc_ref(v_toSemiring_2204_);
v_intCast_2205_ = lean_ctor_get(v_inst_2200_, 3);
lean_inc(v_intCast_2205_);
lean_dec_ref(v_inst_2200_);
v_toAdd_2206_ = lean_ctor_get(v_toSemiring_2204_, 0);
lean_inc(v_toAdd_2206_);
lean_dec_ref(v_toSemiring_2204_);
v_k_2207_ = lean_ctor_get(v_p_2202_, 0);
lean_inc(v_k_2207_);
lean_dec_ref_known(v_p_2202_, 1);
v___x_2208_ = lean_obj_once(&l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0, &l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0_once, _init_l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0);
v___x_2209_ = lean_int_dec_eq(v_k_2207_, v___x_2208_);
if (v___x_2209_ == 0)
{
lean_object* v___x_2210_; lean_object* v___x_2211_; 
v___x_2210_ = lean_apply_1(v_intCast_2205_, v_k_2207_);
v___x_2211_ = lean_apply_2(v_toAdd_2206_, v_acc_2203_, v___x_2210_);
return v___x_2211_;
}
else
{
lean_dec(v_k_2207_);
lean_dec(v_toAdd_2206_);
lean_dec(v_intCast_2205_);
return v_acc_2203_;
}
}
else
{
lean_object* v_toSemiring_2212_; lean_object* v_toAdd_2213_; lean_object* v_ofNat_2214_; lean_object* v_npow_2215_; lean_object* v_k_2216_; lean_object* v_v_2217_; lean_object* v_p_2218_; lean_object* v___x_2219_; lean_object* v_zsmul_2220_; lean_object* v___y_2222_; lean_object* v___x_2225_; lean_object* v___x_2226_; uint8_t v___x_2227_; 
v_toSemiring_2212_ = lean_ctor_get(v_inst_2200_, 0);
v_toAdd_2213_ = lean_ctor_get(v_toSemiring_2212_, 0);
v_ofNat_2214_ = lean_ctor_get(v_toSemiring_2212_, 3);
v_npow_2215_ = lean_ctor_get(v_toSemiring_2212_, 5);
v_k_2216_ = lean_ctor_get(v_p_2202_, 0);
lean_inc(v_k_2216_);
v_v_2217_ = lean_ctor_get(v_p_2202_, 1);
lean_inc(v_v_2217_);
v_p_2218_ = lean_ctor_get(v_p_2202_, 2);
lean_inc_ref(v_p_2218_);
lean_dec_ref_known(v_p_2202_, 3);
lean_inc_ref(v_inst_2200_);
v___x_2219_ = l_Lean_Grind_Ring_toIntModule___redArg(v_inst_2200_);
v_zsmul_2220_ = lean_ctor_get(v___x_2219_, 2);
lean_inc(v_zsmul_2220_);
lean_dec_ref(v___x_2219_);
v___x_2225_ = lean_unsigned_to_nat(1u);
v___x_2226_ = lean_obj_once(&l_Lean_Grind_CommRing_instReprExpr_repr___closed__4, &l_Lean_Grind_CommRing_instReprExpr_repr___closed__4_once, _init_l_Lean_Grind_CommRing_instReprExpr_repr___closed__4);
v___x_2227_ = lean_int_dec_eq(v_k_2216_, v___x_2226_);
if (v___x_2227_ == 0)
{
if (lean_obj_tag(v_v_2217_) == 0)
{
lean_object* v___x_2228_; lean_object* v___x_2229_; 
lean_inc(v_ofNat_2214_);
v___x_2228_ = lean_apply_1(v_ofNat_2214_, v___x_2225_);
v___x_2229_ = lean_apply_2(v_zsmul_2220_, v_k_2216_, v___x_2228_);
v___y_2222_ = v___x_2229_;
goto v___jp_2221_;
}
else
{
lean_object* v_p_2230_; lean_object* v_m_2231_; lean_object* v_x_2232_; lean_object* v_k_2233_; lean_object* v___x_2234_; uint8_t v___x_2235_; 
v_p_2230_ = lean_ctor_get(v_v_2217_, 0);
lean_inc_ref(v_p_2230_);
v_m_2231_ = lean_ctor_get(v_v_2217_, 1);
lean_inc(v_m_2231_);
lean_dec_ref_known(v_v_2217_, 2);
v_x_2232_ = lean_ctor_get(v_p_2230_, 0);
lean_inc(v_x_2232_);
v_k_2233_ = lean_ctor_get(v_p_2230_, 1);
lean_inc(v_k_2233_);
lean_dec_ref(v_p_2230_);
v___x_2234_ = lean_unsigned_to_nat(0u);
v___x_2235_ = lean_nat_dec_eq(v_k_2233_, v___x_2234_);
if (v___x_2235_ == 0)
{
uint8_t v___x_2236_; 
v___x_2236_ = lean_nat_dec_eq(v_k_2233_, v___x_2225_);
if (v___x_2236_ == 0)
{
lean_object* v___x_2237_; lean_object* v___x_2238_; lean_object* v___x_2239_; lean_object* v___x_2240_; 
v___x_2237_ = l_Lean_RArray_getImpl___redArg(v_ctx_2201_, v_x_2232_);
lean_dec(v_x_2232_);
lean_inc(v_npow_2215_);
v___x_2238_ = lean_apply_2(v_npow_2215_, v___x_2237_, v_k_2233_);
lean_inc_ref(v_toSemiring_2212_);
v___x_2239_ = l_Lean_Grind_CommRing_Mon_denote_x27_go___redArg(v_toSemiring_2212_, v_ctx_2201_, v_m_2231_, v___x_2238_);
v___x_2240_ = lean_apply_2(v_zsmul_2220_, v_k_2216_, v___x_2239_);
v___y_2222_ = v___x_2240_;
goto v___jp_2221_;
}
else
{
lean_object* v___x_2241_; lean_object* v___x_2242_; lean_object* v___x_2243_; 
lean_dec(v_k_2233_);
v___x_2241_ = l_Lean_RArray_getImpl___redArg(v_ctx_2201_, v_x_2232_);
lean_dec(v_x_2232_);
lean_inc_ref(v_toSemiring_2212_);
v___x_2242_ = l_Lean_Grind_CommRing_Mon_denote_x27_go___redArg(v_toSemiring_2212_, v_ctx_2201_, v_m_2231_, v___x_2241_);
v___x_2243_ = lean_apply_2(v_zsmul_2220_, v_k_2216_, v___x_2242_);
v___y_2222_ = v___x_2243_;
goto v___jp_2221_;
}
}
else
{
lean_object* v___x_2244_; lean_object* v___x_2245_; lean_object* v___x_2246_; 
lean_dec(v_k_2233_);
lean_dec(v_x_2232_);
lean_inc(v_ofNat_2214_);
v___x_2244_ = lean_apply_1(v_ofNat_2214_, v___x_2225_);
lean_inc_ref(v_toSemiring_2212_);
v___x_2245_ = l_Lean_Grind_CommRing_Mon_denote_x27_go___redArg(v_toSemiring_2212_, v_ctx_2201_, v_m_2231_, v___x_2244_);
v___x_2246_ = lean_apply_2(v_zsmul_2220_, v_k_2216_, v___x_2245_);
v___y_2222_ = v___x_2246_;
goto v___jp_2221_;
}
}
}
else
{
lean_dec(v_zsmul_2220_);
lean_dec(v_k_2216_);
if (lean_obj_tag(v_v_2217_) == 0)
{
lean_object* v___x_2247_; 
lean_inc(v_ofNat_2214_);
v___x_2247_ = lean_apply_1(v_ofNat_2214_, v___x_2225_);
v___y_2222_ = v___x_2247_;
goto v___jp_2221_;
}
else
{
lean_object* v_p_2248_; lean_object* v_m_2249_; lean_object* v_x_2250_; lean_object* v_k_2251_; lean_object* v___x_2252_; uint8_t v___x_2253_; 
v_p_2248_ = lean_ctor_get(v_v_2217_, 0);
lean_inc_ref(v_p_2248_);
v_m_2249_ = lean_ctor_get(v_v_2217_, 1);
lean_inc(v_m_2249_);
lean_dec_ref_known(v_v_2217_, 2);
v_x_2250_ = lean_ctor_get(v_p_2248_, 0);
lean_inc(v_x_2250_);
v_k_2251_ = lean_ctor_get(v_p_2248_, 1);
lean_inc(v_k_2251_);
lean_dec_ref(v_p_2248_);
v___x_2252_ = lean_unsigned_to_nat(0u);
v___x_2253_ = lean_nat_dec_eq(v_k_2251_, v___x_2252_);
if (v___x_2253_ == 0)
{
uint8_t v___x_2254_; 
v___x_2254_ = lean_nat_dec_eq(v_k_2251_, v___x_2225_);
if (v___x_2254_ == 0)
{
lean_object* v___x_2255_; lean_object* v___x_2256_; lean_object* v___x_2257_; 
v___x_2255_ = l_Lean_RArray_getImpl___redArg(v_ctx_2201_, v_x_2250_);
lean_dec(v_x_2250_);
lean_inc(v_npow_2215_);
v___x_2256_ = lean_apply_2(v_npow_2215_, v___x_2255_, v_k_2251_);
lean_inc_ref(v_toSemiring_2212_);
v___x_2257_ = l_Lean_Grind_CommRing_Mon_denote_x27_go___redArg(v_toSemiring_2212_, v_ctx_2201_, v_m_2249_, v___x_2256_);
v___y_2222_ = v___x_2257_;
goto v___jp_2221_;
}
else
{
lean_object* v___x_2258_; lean_object* v___x_2259_; 
lean_dec(v_k_2251_);
v___x_2258_ = l_Lean_RArray_getImpl___redArg(v_ctx_2201_, v_x_2250_);
lean_dec(v_x_2250_);
lean_inc_ref(v_toSemiring_2212_);
v___x_2259_ = l_Lean_Grind_CommRing_Mon_denote_x27_go___redArg(v_toSemiring_2212_, v_ctx_2201_, v_m_2249_, v___x_2258_);
v___y_2222_ = v___x_2259_;
goto v___jp_2221_;
}
}
else
{
lean_object* v___x_2260_; lean_object* v___x_2261_; 
lean_dec(v_k_2251_);
lean_dec(v_x_2250_);
lean_inc(v_ofNat_2214_);
v___x_2260_ = lean_apply_1(v_ofNat_2214_, v___x_2225_);
lean_inc_ref(v_toSemiring_2212_);
v___x_2261_ = l_Lean_Grind_CommRing_Mon_denote_x27_go___redArg(v_toSemiring_2212_, v_ctx_2201_, v_m_2249_, v___x_2260_);
v___y_2222_ = v___x_2261_;
goto v___jp_2221_;
}
}
}
v___jp_2221_:
{
lean_object* v___x_2223_; 
lean_inc(v_toAdd_2213_);
v___x_2223_ = lean_apply_2(v_toAdd_2213_, v_acc_2203_, v___y_2222_);
v_p_2202_ = v_p_2218_;
v_acc_2203_ = v___x_2223_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_denote_x27_go___redArg___boxed(lean_object* v_inst_2262_, lean_object* v_ctx_2263_, lean_object* v_p_2264_, lean_object* v_acc_2265_){
_start:
{
lean_object* v_res_2266_; 
v_res_2266_ = l_Lean_Grind_CommRing_Poly_denote_x27_go___redArg(v_inst_2262_, v_ctx_2263_, v_p_2264_, v_acc_2265_);
lean_dec_ref(v_ctx_2263_);
return v_res_2266_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_denote_x27_go(lean_object* v_00_u03b1_2267_, lean_object* v_inst_2268_, lean_object* v_ctx_2269_, lean_object* v_p_2270_, lean_object* v_acc_2271_){
_start:
{
lean_object* v___x_2272_; 
v___x_2272_ = l_Lean_Grind_CommRing_Poly_denote_x27_go___redArg(v_inst_2268_, v_ctx_2269_, v_p_2270_, v_acc_2271_);
return v___x_2272_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_denote_x27_go___boxed(lean_object* v_00_u03b1_2273_, lean_object* v_inst_2274_, lean_object* v_ctx_2275_, lean_object* v_p_2276_, lean_object* v_acc_2277_){
_start:
{
lean_object* v_res_2278_; 
v_res_2278_ = l_Lean_Grind_CommRing_Poly_denote_x27_go(v_00_u03b1_2273_, v_inst_2274_, v_ctx_2275_, v_p_2276_, v_acc_2277_);
lean_dec_ref(v_ctx_2275_);
return v_res_2278_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_denote_x27___redArg(lean_object* v_inst_2279_, lean_object* v_ctx_2280_, lean_object* v_p_2281_){
_start:
{
if (lean_obj_tag(v_p_2281_) == 0)
{
lean_object* v_intCast_2282_; lean_object* v_k_2283_; lean_object* v___x_2284_; 
v_intCast_2282_ = lean_ctor_get(v_inst_2279_, 3);
lean_inc(v_intCast_2282_);
lean_dec_ref(v_inst_2279_);
v_k_2283_ = lean_ctor_get(v_p_2281_, 0);
lean_inc(v_k_2283_);
lean_dec_ref_known(v_p_2281_, 1);
v___x_2284_ = lean_apply_1(v_intCast_2282_, v_k_2283_);
return v___x_2284_;
}
else
{
lean_object* v_toSemiring_2285_; lean_object* v_k_2286_; lean_object* v_v_2287_; lean_object* v_p_2288_; lean_object* v___x_2289_; lean_object* v_zsmul_2290_; lean_object* v___x_2291_; lean_object* v___x_2292_; uint8_t v___x_2293_; 
v_toSemiring_2285_ = lean_ctor_get(v_inst_2279_, 0);
v_k_2286_ = lean_ctor_get(v_p_2281_, 0);
lean_inc(v_k_2286_);
v_v_2287_ = lean_ctor_get(v_p_2281_, 1);
lean_inc(v_v_2287_);
v_p_2288_ = lean_ctor_get(v_p_2281_, 2);
lean_inc_ref(v_p_2288_);
lean_dec_ref_known(v_p_2281_, 3);
lean_inc_ref(v_inst_2279_);
v___x_2289_ = l_Lean_Grind_Ring_toIntModule___redArg(v_inst_2279_);
v_zsmul_2290_ = lean_ctor_get(v___x_2289_, 2);
lean_inc(v_zsmul_2290_);
lean_dec_ref(v___x_2289_);
v___x_2291_ = lean_unsigned_to_nat(1u);
v___x_2292_ = lean_obj_once(&l_Lean_Grind_CommRing_instReprExpr_repr___closed__4, &l_Lean_Grind_CommRing_instReprExpr_repr___closed__4_once, _init_l_Lean_Grind_CommRing_instReprExpr_repr___closed__4);
v___x_2293_ = lean_int_dec_eq(v_k_2286_, v___x_2292_);
if (v___x_2293_ == 0)
{
if (lean_obj_tag(v_v_2287_) == 0)
{
lean_object* v_ofNat_2294_; lean_object* v___x_2295_; lean_object* v___x_2296_; lean_object* v___x_2297_; 
v_ofNat_2294_ = lean_ctor_get(v_toSemiring_2285_, 3);
lean_inc(v_ofNat_2294_);
v___x_2295_ = lean_apply_1(v_ofNat_2294_, v___x_2291_);
v___x_2296_ = lean_apply_2(v_zsmul_2290_, v_k_2286_, v___x_2295_);
v___x_2297_ = l_Lean_Grind_CommRing_Poly_denote_x27_go___redArg(v_inst_2279_, v_ctx_2280_, v_p_2288_, v___x_2296_);
return v___x_2297_;
}
else
{
lean_object* v_p_2298_; lean_object* v_m_2299_; lean_object* v_ofNat_2300_; lean_object* v_npow_2301_; lean_object* v_x_2302_; lean_object* v_k_2303_; lean_object* v___x_2304_; uint8_t v___x_2305_; 
v_p_2298_ = lean_ctor_get(v_v_2287_, 0);
lean_inc_ref(v_p_2298_);
v_m_2299_ = lean_ctor_get(v_v_2287_, 1);
lean_inc(v_m_2299_);
lean_dec_ref_known(v_v_2287_, 2);
v_ofNat_2300_ = lean_ctor_get(v_toSemiring_2285_, 3);
v_npow_2301_ = lean_ctor_get(v_toSemiring_2285_, 5);
v_x_2302_ = lean_ctor_get(v_p_2298_, 0);
lean_inc(v_x_2302_);
v_k_2303_ = lean_ctor_get(v_p_2298_, 1);
lean_inc(v_k_2303_);
lean_dec_ref(v_p_2298_);
v___x_2304_ = lean_unsigned_to_nat(0u);
v___x_2305_ = lean_nat_dec_eq(v_k_2303_, v___x_2304_);
if (v___x_2305_ == 0)
{
uint8_t v___x_2306_; 
v___x_2306_ = lean_nat_dec_eq(v_k_2303_, v___x_2291_);
if (v___x_2306_ == 0)
{
lean_object* v___x_2307_; lean_object* v___x_2308_; lean_object* v___x_2309_; lean_object* v___x_2310_; lean_object* v___x_2311_; 
v___x_2307_ = l_Lean_RArray_getImpl___redArg(v_ctx_2280_, v_x_2302_);
lean_dec(v_x_2302_);
lean_inc(v_npow_2301_);
v___x_2308_ = lean_apply_2(v_npow_2301_, v___x_2307_, v_k_2303_);
lean_inc_ref(v_toSemiring_2285_);
v___x_2309_ = l_Lean_Grind_CommRing_Mon_denote_x27_go___redArg(v_toSemiring_2285_, v_ctx_2280_, v_m_2299_, v___x_2308_);
v___x_2310_ = lean_apply_2(v_zsmul_2290_, v_k_2286_, v___x_2309_);
v___x_2311_ = l_Lean_Grind_CommRing_Poly_denote_x27_go___redArg(v_inst_2279_, v_ctx_2280_, v_p_2288_, v___x_2310_);
return v___x_2311_;
}
else
{
lean_object* v___x_2312_; lean_object* v___x_2313_; lean_object* v___x_2314_; lean_object* v___x_2315_; 
lean_dec(v_k_2303_);
v___x_2312_ = l_Lean_RArray_getImpl___redArg(v_ctx_2280_, v_x_2302_);
lean_dec(v_x_2302_);
lean_inc_ref(v_toSemiring_2285_);
v___x_2313_ = l_Lean_Grind_CommRing_Mon_denote_x27_go___redArg(v_toSemiring_2285_, v_ctx_2280_, v_m_2299_, v___x_2312_);
v___x_2314_ = lean_apply_2(v_zsmul_2290_, v_k_2286_, v___x_2313_);
v___x_2315_ = l_Lean_Grind_CommRing_Poly_denote_x27_go___redArg(v_inst_2279_, v_ctx_2280_, v_p_2288_, v___x_2314_);
return v___x_2315_;
}
}
else
{
lean_object* v___x_2316_; lean_object* v___x_2317_; lean_object* v___x_2318_; lean_object* v___x_2319_; 
lean_dec(v_k_2303_);
lean_dec(v_x_2302_);
lean_inc(v_ofNat_2300_);
v___x_2316_ = lean_apply_1(v_ofNat_2300_, v___x_2291_);
lean_inc_ref(v_toSemiring_2285_);
v___x_2317_ = l_Lean_Grind_CommRing_Mon_denote_x27_go___redArg(v_toSemiring_2285_, v_ctx_2280_, v_m_2299_, v___x_2316_);
v___x_2318_ = lean_apply_2(v_zsmul_2290_, v_k_2286_, v___x_2317_);
v___x_2319_ = l_Lean_Grind_CommRing_Poly_denote_x27_go___redArg(v_inst_2279_, v_ctx_2280_, v_p_2288_, v___x_2318_);
return v___x_2319_;
}
}
}
else
{
lean_dec(v_zsmul_2290_);
lean_dec(v_k_2286_);
if (lean_obj_tag(v_v_2287_) == 0)
{
lean_object* v_ofNat_2320_; lean_object* v___x_2321_; lean_object* v___x_2322_; 
v_ofNat_2320_ = lean_ctor_get(v_toSemiring_2285_, 3);
lean_inc(v_ofNat_2320_);
v___x_2321_ = lean_apply_1(v_ofNat_2320_, v___x_2291_);
v___x_2322_ = l_Lean_Grind_CommRing_Poly_denote_x27_go___redArg(v_inst_2279_, v_ctx_2280_, v_p_2288_, v___x_2321_);
return v___x_2322_;
}
else
{
lean_object* v_p_2323_; lean_object* v_m_2324_; lean_object* v_ofNat_2325_; lean_object* v_npow_2326_; lean_object* v_x_2327_; lean_object* v_k_2328_; lean_object* v___x_2329_; uint8_t v___x_2330_; 
v_p_2323_ = lean_ctor_get(v_v_2287_, 0);
lean_inc_ref(v_p_2323_);
v_m_2324_ = lean_ctor_get(v_v_2287_, 1);
lean_inc(v_m_2324_);
lean_dec_ref_known(v_v_2287_, 2);
v_ofNat_2325_ = lean_ctor_get(v_toSemiring_2285_, 3);
v_npow_2326_ = lean_ctor_get(v_toSemiring_2285_, 5);
v_x_2327_ = lean_ctor_get(v_p_2323_, 0);
lean_inc(v_x_2327_);
v_k_2328_ = lean_ctor_get(v_p_2323_, 1);
lean_inc(v_k_2328_);
lean_dec_ref(v_p_2323_);
v___x_2329_ = lean_unsigned_to_nat(0u);
v___x_2330_ = lean_nat_dec_eq(v_k_2328_, v___x_2329_);
if (v___x_2330_ == 0)
{
uint8_t v___x_2331_; 
v___x_2331_ = lean_nat_dec_eq(v_k_2328_, v___x_2291_);
if (v___x_2331_ == 0)
{
lean_object* v___x_2332_; lean_object* v___x_2333_; lean_object* v___x_2334_; lean_object* v___x_2335_; 
v___x_2332_ = l_Lean_RArray_getImpl___redArg(v_ctx_2280_, v_x_2327_);
lean_dec(v_x_2327_);
lean_inc(v_npow_2326_);
v___x_2333_ = lean_apply_2(v_npow_2326_, v___x_2332_, v_k_2328_);
lean_inc_ref(v_toSemiring_2285_);
v___x_2334_ = l_Lean_Grind_CommRing_Mon_denote_x27_go___redArg(v_toSemiring_2285_, v_ctx_2280_, v_m_2324_, v___x_2333_);
v___x_2335_ = l_Lean_Grind_CommRing_Poly_denote_x27_go___redArg(v_inst_2279_, v_ctx_2280_, v_p_2288_, v___x_2334_);
return v___x_2335_;
}
else
{
lean_object* v___x_2336_; lean_object* v___x_2337_; lean_object* v___x_2338_; 
lean_dec(v_k_2328_);
v___x_2336_ = l_Lean_RArray_getImpl___redArg(v_ctx_2280_, v_x_2327_);
lean_dec(v_x_2327_);
lean_inc_ref(v_toSemiring_2285_);
v___x_2337_ = l_Lean_Grind_CommRing_Mon_denote_x27_go___redArg(v_toSemiring_2285_, v_ctx_2280_, v_m_2324_, v___x_2336_);
v___x_2338_ = l_Lean_Grind_CommRing_Poly_denote_x27_go___redArg(v_inst_2279_, v_ctx_2280_, v_p_2288_, v___x_2337_);
return v___x_2338_;
}
}
else
{
lean_object* v___x_2339_; lean_object* v___x_2340_; lean_object* v___x_2341_; 
lean_dec(v_k_2328_);
lean_dec(v_x_2327_);
lean_inc(v_ofNat_2325_);
v___x_2339_ = lean_apply_1(v_ofNat_2325_, v___x_2291_);
lean_inc_ref(v_toSemiring_2285_);
v___x_2340_ = l_Lean_Grind_CommRing_Mon_denote_x27_go___redArg(v_toSemiring_2285_, v_ctx_2280_, v_m_2324_, v___x_2339_);
v___x_2341_ = l_Lean_Grind_CommRing_Poly_denote_x27_go___redArg(v_inst_2279_, v_ctx_2280_, v_p_2288_, v___x_2340_);
return v___x_2341_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_denote_x27___redArg___boxed(lean_object* v_inst_2342_, lean_object* v_ctx_2343_, lean_object* v_p_2344_){
_start:
{
lean_object* v_res_2345_; 
v_res_2345_ = l_Lean_Grind_CommRing_Poly_denote_x27___redArg(v_inst_2342_, v_ctx_2343_, v_p_2344_);
lean_dec_ref(v_ctx_2343_);
return v_res_2345_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_denote_x27(lean_object* v_00_u03b1_2346_, lean_object* v_inst_2347_, lean_object* v_ctx_2348_, lean_object* v_p_2349_){
_start:
{
if (lean_obj_tag(v_p_2349_) == 0)
{
lean_object* v_intCast_2350_; lean_object* v_k_2351_; lean_object* v___x_2352_; 
v_intCast_2350_ = lean_ctor_get(v_inst_2347_, 3);
lean_inc(v_intCast_2350_);
lean_dec_ref(v_inst_2347_);
v_k_2351_ = lean_ctor_get(v_p_2349_, 0);
lean_inc(v_k_2351_);
lean_dec_ref_known(v_p_2349_, 1);
v___x_2352_ = lean_apply_1(v_intCast_2350_, v_k_2351_);
return v___x_2352_;
}
else
{
lean_object* v_toSemiring_2353_; lean_object* v_k_2354_; lean_object* v_v_2355_; lean_object* v_p_2356_; lean_object* v___x_2357_; lean_object* v_zsmul_2358_; lean_object* v___x_2359_; lean_object* v___x_2360_; uint8_t v___x_2361_; 
v_toSemiring_2353_ = lean_ctor_get(v_inst_2347_, 0);
v_k_2354_ = lean_ctor_get(v_p_2349_, 0);
lean_inc(v_k_2354_);
v_v_2355_ = lean_ctor_get(v_p_2349_, 1);
lean_inc(v_v_2355_);
v_p_2356_ = lean_ctor_get(v_p_2349_, 2);
lean_inc_ref(v_p_2356_);
lean_dec_ref_known(v_p_2349_, 3);
lean_inc_ref(v_inst_2347_);
v___x_2357_ = l_Lean_Grind_Ring_toIntModule___redArg(v_inst_2347_);
v_zsmul_2358_ = lean_ctor_get(v___x_2357_, 2);
lean_inc(v_zsmul_2358_);
lean_dec_ref(v___x_2357_);
v___x_2359_ = lean_unsigned_to_nat(1u);
v___x_2360_ = lean_obj_once(&l_Lean_Grind_CommRing_instReprExpr_repr___closed__4, &l_Lean_Grind_CommRing_instReprExpr_repr___closed__4_once, _init_l_Lean_Grind_CommRing_instReprExpr_repr___closed__4);
v___x_2361_ = lean_int_dec_eq(v_k_2354_, v___x_2360_);
if (v___x_2361_ == 0)
{
if (lean_obj_tag(v_v_2355_) == 0)
{
lean_object* v_ofNat_2362_; lean_object* v___x_2363_; lean_object* v___x_2364_; lean_object* v___x_2365_; 
v_ofNat_2362_ = lean_ctor_get(v_toSemiring_2353_, 3);
lean_inc(v_ofNat_2362_);
v___x_2363_ = lean_apply_1(v_ofNat_2362_, v___x_2359_);
v___x_2364_ = lean_apply_2(v_zsmul_2358_, v_k_2354_, v___x_2363_);
v___x_2365_ = l_Lean_Grind_CommRing_Poly_denote_x27_go___redArg(v_inst_2347_, v_ctx_2348_, v_p_2356_, v___x_2364_);
return v___x_2365_;
}
else
{
lean_object* v_p_2366_; lean_object* v_m_2367_; lean_object* v_ofNat_2368_; lean_object* v_npow_2369_; lean_object* v_x_2370_; lean_object* v_k_2371_; lean_object* v___x_2372_; uint8_t v___x_2373_; 
v_p_2366_ = lean_ctor_get(v_v_2355_, 0);
lean_inc_ref(v_p_2366_);
v_m_2367_ = lean_ctor_get(v_v_2355_, 1);
lean_inc(v_m_2367_);
lean_dec_ref_known(v_v_2355_, 2);
v_ofNat_2368_ = lean_ctor_get(v_toSemiring_2353_, 3);
v_npow_2369_ = lean_ctor_get(v_toSemiring_2353_, 5);
v_x_2370_ = lean_ctor_get(v_p_2366_, 0);
lean_inc(v_x_2370_);
v_k_2371_ = lean_ctor_get(v_p_2366_, 1);
lean_inc(v_k_2371_);
lean_dec_ref(v_p_2366_);
v___x_2372_ = lean_unsigned_to_nat(0u);
v___x_2373_ = lean_nat_dec_eq(v_k_2371_, v___x_2372_);
if (v___x_2373_ == 0)
{
uint8_t v___x_2374_; 
v___x_2374_ = lean_nat_dec_eq(v_k_2371_, v___x_2359_);
if (v___x_2374_ == 0)
{
lean_object* v___x_2375_; lean_object* v___x_2376_; lean_object* v___x_2377_; lean_object* v___x_2378_; lean_object* v___x_2379_; 
v___x_2375_ = l_Lean_RArray_getImpl___redArg(v_ctx_2348_, v_x_2370_);
lean_dec(v_x_2370_);
lean_inc(v_npow_2369_);
v___x_2376_ = lean_apply_2(v_npow_2369_, v___x_2375_, v_k_2371_);
lean_inc_ref(v_toSemiring_2353_);
v___x_2377_ = l_Lean_Grind_CommRing_Mon_denote_x27_go___redArg(v_toSemiring_2353_, v_ctx_2348_, v_m_2367_, v___x_2376_);
v___x_2378_ = lean_apply_2(v_zsmul_2358_, v_k_2354_, v___x_2377_);
v___x_2379_ = l_Lean_Grind_CommRing_Poly_denote_x27_go___redArg(v_inst_2347_, v_ctx_2348_, v_p_2356_, v___x_2378_);
return v___x_2379_;
}
else
{
lean_object* v___x_2380_; lean_object* v___x_2381_; lean_object* v___x_2382_; lean_object* v___x_2383_; 
lean_dec(v_k_2371_);
v___x_2380_ = l_Lean_RArray_getImpl___redArg(v_ctx_2348_, v_x_2370_);
lean_dec(v_x_2370_);
lean_inc_ref(v_toSemiring_2353_);
v___x_2381_ = l_Lean_Grind_CommRing_Mon_denote_x27_go___redArg(v_toSemiring_2353_, v_ctx_2348_, v_m_2367_, v___x_2380_);
v___x_2382_ = lean_apply_2(v_zsmul_2358_, v_k_2354_, v___x_2381_);
v___x_2383_ = l_Lean_Grind_CommRing_Poly_denote_x27_go___redArg(v_inst_2347_, v_ctx_2348_, v_p_2356_, v___x_2382_);
return v___x_2383_;
}
}
else
{
lean_object* v___x_2384_; lean_object* v___x_2385_; lean_object* v___x_2386_; lean_object* v___x_2387_; 
lean_dec(v_k_2371_);
lean_dec(v_x_2370_);
lean_inc(v_ofNat_2368_);
v___x_2384_ = lean_apply_1(v_ofNat_2368_, v___x_2359_);
lean_inc_ref(v_toSemiring_2353_);
v___x_2385_ = l_Lean_Grind_CommRing_Mon_denote_x27_go___redArg(v_toSemiring_2353_, v_ctx_2348_, v_m_2367_, v___x_2384_);
v___x_2386_ = lean_apply_2(v_zsmul_2358_, v_k_2354_, v___x_2385_);
v___x_2387_ = l_Lean_Grind_CommRing_Poly_denote_x27_go___redArg(v_inst_2347_, v_ctx_2348_, v_p_2356_, v___x_2386_);
return v___x_2387_;
}
}
}
else
{
lean_dec(v_zsmul_2358_);
lean_dec(v_k_2354_);
if (lean_obj_tag(v_v_2355_) == 0)
{
lean_object* v_ofNat_2388_; lean_object* v___x_2389_; lean_object* v___x_2390_; 
v_ofNat_2388_ = lean_ctor_get(v_toSemiring_2353_, 3);
lean_inc(v_ofNat_2388_);
v___x_2389_ = lean_apply_1(v_ofNat_2388_, v___x_2359_);
v___x_2390_ = l_Lean_Grind_CommRing_Poly_denote_x27_go___redArg(v_inst_2347_, v_ctx_2348_, v_p_2356_, v___x_2389_);
return v___x_2390_;
}
else
{
lean_object* v_p_2391_; lean_object* v_m_2392_; lean_object* v_ofNat_2393_; lean_object* v_npow_2394_; lean_object* v_x_2395_; lean_object* v_k_2396_; lean_object* v___x_2397_; uint8_t v___x_2398_; 
v_p_2391_ = lean_ctor_get(v_v_2355_, 0);
lean_inc_ref(v_p_2391_);
v_m_2392_ = lean_ctor_get(v_v_2355_, 1);
lean_inc(v_m_2392_);
lean_dec_ref_known(v_v_2355_, 2);
v_ofNat_2393_ = lean_ctor_get(v_toSemiring_2353_, 3);
v_npow_2394_ = lean_ctor_get(v_toSemiring_2353_, 5);
v_x_2395_ = lean_ctor_get(v_p_2391_, 0);
lean_inc(v_x_2395_);
v_k_2396_ = lean_ctor_get(v_p_2391_, 1);
lean_inc(v_k_2396_);
lean_dec_ref(v_p_2391_);
v___x_2397_ = lean_unsigned_to_nat(0u);
v___x_2398_ = lean_nat_dec_eq(v_k_2396_, v___x_2397_);
if (v___x_2398_ == 0)
{
uint8_t v___x_2399_; 
v___x_2399_ = lean_nat_dec_eq(v_k_2396_, v___x_2359_);
if (v___x_2399_ == 0)
{
lean_object* v___x_2400_; lean_object* v___x_2401_; lean_object* v___x_2402_; lean_object* v___x_2403_; 
v___x_2400_ = l_Lean_RArray_getImpl___redArg(v_ctx_2348_, v_x_2395_);
lean_dec(v_x_2395_);
lean_inc(v_npow_2394_);
v___x_2401_ = lean_apply_2(v_npow_2394_, v___x_2400_, v_k_2396_);
lean_inc_ref(v_toSemiring_2353_);
v___x_2402_ = l_Lean_Grind_CommRing_Mon_denote_x27_go___redArg(v_toSemiring_2353_, v_ctx_2348_, v_m_2392_, v___x_2401_);
v___x_2403_ = l_Lean_Grind_CommRing_Poly_denote_x27_go___redArg(v_inst_2347_, v_ctx_2348_, v_p_2356_, v___x_2402_);
return v___x_2403_;
}
else
{
lean_object* v___x_2404_; lean_object* v___x_2405_; lean_object* v___x_2406_; 
lean_dec(v_k_2396_);
v___x_2404_ = l_Lean_RArray_getImpl___redArg(v_ctx_2348_, v_x_2395_);
lean_dec(v_x_2395_);
lean_inc_ref(v_toSemiring_2353_);
v___x_2405_ = l_Lean_Grind_CommRing_Mon_denote_x27_go___redArg(v_toSemiring_2353_, v_ctx_2348_, v_m_2392_, v___x_2404_);
v___x_2406_ = l_Lean_Grind_CommRing_Poly_denote_x27_go___redArg(v_inst_2347_, v_ctx_2348_, v_p_2356_, v___x_2405_);
return v___x_2406_;
}
}
else
{
lean_object* v___x_2407_; lean_object* v___x_2408_; lean_object* v___x_2409_; 
lean_dec(v_k_2396_);
lean_dec(v_x_2395_);
lean_inc(v_ofNat_2393_);
v___x_2407_ = lean_apply_1(v_ofNat_2393_, v___x_2359_);
lean_inc_ref(v_toSemiring_2353_);
v___x_2408_ = l_Lean_Grind_CommRing_Mon_denote_x27_go___redArg(v_toSemiring_2353_, v_ctx_2348_, v_m_2392_, v___x_2407_);
v___x_2409_ = l_Lean_Grind_CommRing_Poly_denote_x27_go___redArg(v_inst_2347_, v_ctx_2348_, v_p_2356_, v___x_2408_);
return v___x_2409_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_denote_x27___boxed(lean_object* v_00_u03b1_2410_, lean_object* v_inst_2411_, lean_object* v_ctx_2412_, lean_object* v_p_2413_){
_start:
{
lean_object* v_res_2414_; 
v_res_2414_ = l_Lean_Grind_CommRing_Poly_denote_x27(v_00_u03b1_2410_, v_inst_2411_, v_ctx_2412_, v_p_2413_);
lean_dec_ref(v_ctx_2412_);
return v_res_2414_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_ofMon(lean_object* v_m_2415_){
_start:
{
lean_object* v___x_2416_; lean_object* v___x_2417_; lean_object* v___x_2418_; 
v___x_2416_ = lean_obj_once(&l_Lean_Grind_CommRing_instReprExpr_repr___closed__4, &l_Lean_Grind_CommRing_instReprExpr_repr___closed__4_once, _init_l_Lean_Grind_CommRing_instReprExpr_repr___closed__4);
v___x_2417_ = lean_obj_once(&l_Lean_Grind_CommRing_instInhabitedPoly_default___closed__0, &l_Lean_Grind_CommRing_instInhabitedPoly_default___closed__0_once, _init_l_Lean_Grind_CommRing_instInhabitedPoly_default___closed__0);
v___x_2418_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2418_, 0, v___x_2416_);
lean_ctor_set(v___x_2418_, 1, v_m_2415_);
lean_ctor_set(v___x_2418_, 2, v___x_2417_);
return v___x_2418_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_ofVar(lean_object* v_x_2419_){
_start:
{
lean_object* v___x_2420_; lean_object* v___x_2421_; 
v___x_2420_ = l_Lean_Grind_CommRing_Mon_ofVar(v_x_2419_);
v___x_2421_ = l_Lean_Grind_CommRing_Poly_ofMon(v___x_2420_);
return v___x_2421_;
}
}
LEAN_EXPORT uint8_t l_Lean_Grind_CommRing_Poly_isSorted(lean_object* v_x_2422_){
_start:
{
if (lean_obj_tag(v_x_2422_) == 0)
{
uint8_t v___x_2423_; 
v___x_2423_ = 1;
return v___x_2423_;
}
else
{
lean_object* v_p_2424_; 
v_p_2424_ = lean_ctor_get(v_x_2422_, 2);
if (lean_obj_tag(v_p_2424_) == 0)
{
uint8_t v___x_2425_; 
v___x_2425_ = 1;
return v___x_2425_;
}
else
{
lean_object* v_v_2426_; lean_object* v_v_2427_; uint8_t v___x_2428_; lean_object* v___x_2429_; lean_object* v___x_2430_; lean_object* v___x_2431_; uint8_t v___x_2432_; 
v_v_2426_ = lean_ctor_get(v_x_2422_, 1);
v_v_2427_ = lean_ctor_get(v_p_2424_, 1);
v___x_2428_ = l_Lean_Grind_CommRing_Mon_grevlex(v_v_2426_, v_v_2427_);
v___x_2429_ = lean_box(v___x_2428_);
v___x_2430_ = lean_obj_tag_nat(v___x_2429_);
lean_dec(v___x_2429_);
v___x_2431_ = lean_unsigned_to_nat(2u);
v___x_2432_ = lean_nat_dec_eq(v___x_2430_, v___x_2431_);
if (v___x_2432_ == 0)
{
return v___x_2432_;
}
else
{
v_x_2422_ = v_p_2424_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_isSorted___boxed(lean_object* v_x_2434_){
_start:
{
uint8_t v_res_2435_; lean_object* v_r_2436_; 
v_res_2435_ = l_Lean_Grind_CommRing_Poly_isSorted(v_x_2434_);
lean_dec_ref(v_x_2434_);
v_r_2436_ = lean_box(v_res_2435_);
return v_r_2436_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_addConst_go(lean_object* v_k_2437_, lean_object* v_a_2438_){
_start:
{
if (lean_obj_tag(v_a_2438_) == 0)
{
lean_object* v_k_2439_; lean_object* v___x_2441_; uint8_t v_isShared_2442_; uint8_t v_isSharedCheck_2447_; 
v_k_2439_ = lean_ctor_get(v_a_2438_, 0);
v_isSharedCheck_2447_ = !lean_is_exclusive(v_a_2438_);
if (v_isSharedCheck_2447_ == 0)
{
v___x_2441_ = v_a_2438_;
v_isShared_2442_ = v_isSharedCheck_2447_;
goto v_resetjp_2440_;
}
else
{
lean_inc(v_k_2439_);
lean_dec(v_a_2438_);
v___x_2441_ = lean_box(0);
v_isShared_2442_ = v_isSharedCheck_2447_;
goto v_resetjp_2440_;
}
v_resetjp_2440_:
{
lean_object* v___x_2443_; lean_object* v___x_2445_; 
v___x_2443_ = lean_int_add(v_k_2439_, v_k_2437_);
lean_dec(v_k_2439_);
if (v_isShared_2442_ == 0)
{
lean_ctor_set(v___x_2441_, 0, v___x_2443_);
v___x_2445_ = v___x_2441_;
goto v_reusejp_2444_;
}
else
{
lean_object* v_reuseFailAlloc_2446_; 
v_reuseFailAlloc_2446_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2446_, 0, v___x_2443_);
v___x_2445_ = v_reuseFailAlloc_2446_;
goto v_reusejp_2444_;
}
v_reusejp_2444_:
{
return v___x_2445_;
}
}
}
else
{
lean_object* v_k_2448_; lean_object* v_v_2449_; lean_object* v_p_2450_; lean_object* v___x_2452_; uint8_t v_isShared_2453_; uint8_t v_isSharedCheck_2458_; 
v_k_2448_ = lean_ctor_get(v_a_2438_, 0);
v_v_2449_ = lean_ctor_get(v_a_2438_, 1);
v_p_2450_ = lean_ctor_get(v_a_2438_, 2);
v_isSharedCheck_2458_ = !lean_is_exclusive(v_a_2438_);
if (v_isSharedCheck_2458_ == 0)
{
v___x_2452_ = v_a_2438_;
v_isShared_2453_ = v_isSharedCheck_2458_;
goto v_resetjp_2451_;
}
else
{
lean_inc(v_p_2450_);
lean_inc(v_v_2449_);
lean_inc(v_k_2448_);
lean_dec(v_a_2438_);
v___x_2452_ = lean_box(0);
v_isShared_2453_ = v_isSharedCheck_2458_;
goto v_resetjp_2451_;
}
v_resetjp_2451_:
{
lean_object* v___x_2454_; lean_object* v___x_2456_; 
v___x_2454_ = l_Lean_Grind_CommRing_Poly_addConst_go(v_k_2437_, v_p_2450_);
if (v_isShared_2453_ == 0)
{
lean_ctor_set(v___x_2452_, 2, v___x_2454_);
v___x_2456_ = v___x_2452_;
goto v_reusejp_2455_;
}
else
{
lean_object* v_reuseFailAlloc_2457_; 
v_reuseFailAlloc_2457_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2457_, 0, v_k_2448_);
lean_ctor_set(v_reuseFailAlloc_2457_, 1, v_v_2449_);
lean_ctor_set(v_reuseFailAlloc_2457_, 2, v___x_2454_);
v___x_2456_ = v_reuseFailAlloc_2457_;
goto v_reusejp_2455_;
}
v_reusejp_2455_:
{
return v___x_2456_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_addConst_go___boxed(lean_object* v_k_2459_, lean_object* v_a_2460_){
_start:
{
lean_object* v_res_2461_; 
v_res_2461_ = l_Lean_Grind_CommRing_Poly_addConst_go(v_k_2459_, v_a_2460_);
lean_dec(v_k_2459_);
return v_res_2461_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_addConst(lean_object* v_p_2462_, lean_object* v_k_2463_){
_start:
{
lean_object* v___x_2464_; uint8_t v___x_2465_; 
v___x_2464_ = lean_obj_once(&l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0, &l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0_once, _init_l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0);
v___x_2465_ = lean_int_dec_eq(v_k_2463_, v___x_2464_);
if (v___x_2465_ == 0)
{
lean_object* v___x_2466_; 
v___x_2466_ = l_Lean_Grind_CommRing_Poly_addConst_go(v_k_2463_, v_p_2462_);
return v___x_2466_;
}
else
{
return v_p_2462_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_addConst___boxed(lean_object* v_p_2467_, lean_object* v_k_2468_){
_start:
{
lean_object* v_res_2469_; 
v_res_2469_ = l_Lean_Grind_CommRing_Poly_addConst(v_p_2467_, v_k_2468_);
lean_dec(v_k_2468_);
return v_res_2469_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_Poly_denote_match__1_splitter___redArg(lean_object* v_p_2470_, lean_object* v_h__1_2471_, lean_object* v_h__2_2472_){
_start:
{
if (lean_obj_tag(v_p_2470_) == 0)
{
lean_object* v_k_2473_; lean_object* v___x_2474_; 
lean_dec(v_h__2_2472_);
v_k_2473_ = lean_ctor_get(v_p_2470_, 0);
lean_inc(v_k_2473_);
lean_dec_ref_known(v_p_2470_, 1);
v___x_2474_ = lean_apply_1(v_h__1_2471_, v_k_2473_);
return v___x_2474_;
}
else
{
lean_object* v_k_2475_; lean_object* v_v_2476_; lean_object* v_p_2477_; lean_object* v___x_2478_; 
lean_dec(v_h__1_2471_);
v_k_2475_ = lean_ctor_get(v_p_2470_, 0);
lean_inc(v_k_2475_);
v_v_2476_ = lean_ctor_get(v_p_2470_, 1);
lean_inc(v_v_2476_);
v_p_2477_ = lean_ctor_get(v_p_2470_, 2);
lean_inc_ref(v_p_2477_);
lean_dec_ref_known(v_p_2470_, 3);
v___x_2478_ = lean_apply_3(v_h__2_2472_, v_k_2475_, v_v_2476_, v_p_2477_);
return v___x_2478_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_Poly_denote_match__1_splitter(lean_object* v_motive_2479_, lean_object* v_p_2480_, lean_object* v_h__1_2481_, lean_object* v_h__2_2482_){
_start:
{
if (lean_obj_tag(v_p_2480_) == 0)
{
lean_object* v_k_2483_; lean_object* v___x_2484_; 
lean_dec(v_h__2_2482_);
v_k_2483_ = lean_ctor_get(v_p_2480_, 0);
lean_inc(v_k_2483_);
lean_dec_ref_known(v_p_2480_, 1);
v___x_2484_ = lean_apply_1(v_h__1_2481_, v_k_2483_);
return v___x_2484_;
}
else
{
lean_object* v_k_2485_; lean_object* v_v_2486_; lean_object* v_p_2487_; lean_object* v___x_2488_; 
lean_dec(v_h__1_2481_);
v_k_2485_ = lean_ctor_get(v_p_2480_, 0);
lean_inc(v_k_2485_);
v_v_2486_ = lean_ctor_get(v_p_2480_, 1);
lean_inc(v_v_2486_);
v_p_2487_ = lean_ctor_get(v_p_2480_, 2);
lean_inc_ref(v_p_2487_);
lean_dec_ref_known(v_p_2480_, 3);
v___x_2488_ = lean_apply_3(v_h__2_2482_, v_k_2485_, v_v_2486_, v_p_2487_);
return v___x_2488_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_insert_go(lean_object* v_k_2489_, lean_object* v_m_2490_, lean_object* v_a_2491_){
_start:
{
if (lean_obj_tag(v_a_2491_) == 0)
{
lean_object* v___x_2492_; 
v___x_2492_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2492_, 0, v_k_2489_);
lean_ctor_set(v___x_2492_, 1, v_m_2490_);
lean_ctor_set(v___x_2492_, 2, v_a_2491_);
return v___x_2492_;
}
else
{
lean_object* v_k_2493_; lean_object* v_v_2494_; lean_object* v_p_2495_; uint8_t v___x_2496_; 
v_k_2493_ = lean_ctor_get(v_a_2491_, 0);
v_v_2494_ = lean_ctor_get(v_a_2491_, 1);
v_p_2495_ = lean_ctor_get(v_a_2491_, 2);
v___x_2496_ = l_Lean_Grind_CommRing_Mon_grevlex(v_m_2490_, v_v_2494_);
switch(v___x_2496_)
{
case 0:
{
lean_object* v___x_2498_; uint8_t v_isShared_2499_; uint8_t v_isSharedCheck_2504_; 
lean_inc_ref(v_p_2495_);
lean_inc(v_v_2494_);
lean_inc(v_k_2493_);
v_isSharedCheck_2504_ = !lean_is_exclusive(v_a_2491_);
if (v_isSharedCheck_2504_ == 0)
{
lean_object* v_unused_2505_; lean_object* v_unused_2506_; lean_object* v_unused_2507_; 
v_unused_2505_ = lean_ctor_get(v_a_2491_, 2);
lean_dec(v_unused_2505_);
v_unused_2506_ = lean_ctor_get(v_a_2491_, 1);
lean_dec(v_unused_2506_);
v_unused_2507_ = lean_ctor_get(v_a_2491_, 0);
lean_dec(v_unused_2507_);
v___x_2498_ = v_a_2491_;
v_isShared_2499_ = v_isSharedCheck_2504_;
goto v_resetjp_2497_;
}
else
{
lean_dec(v_a_2491_);
v___x_2498_ = lean_box(0);
v_isShared_2499_ = v_isSharedCheck_2504_;
goto v_resetjp_2497_;
}
v_resetjp_2497_:
{
lean_object* v___x_2500_; lean_object* v___x_2502_; 
v___x_2500_ = l_Lean_Grind_CommRing_Poly_insert_go(v_k_2489_, v_m_2490_, v_p_2495_);
if (v_isShared_2499_ == 0)
{
lean_ctor_set(v___x_2498_, 2, v___x_2500_);
v___x_2502_ = v___x_2498_;
goto v_reusejp_2501_;
}
else
{
lean_object* v_reuseFailAlloc_2503_; 
v_reuseFailAlloc_2503_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2503_, 0, v_k_2493_);
lean_ctor_set(v_reuseFailAlloc_2503_, 1, v_v_2494_);
lean_ctor_set(v_reuseFailAlloc_2503_, 2, v___x_2500_);
v___x_2502_ = v_reuseFailAlloc_2503_;
goto v_reusejp_2501_;
}
v_reusejp_2501_:
{
return v___x_2502_;
}
}
}
case 1:
{
lean_object* v___x_2509_; uint8_t v_isShared_2510_; uint8_t v_isSharedCheck_2517_; 
lean_inc_ref(v_p_2495_);
lean_inc(v_k_2493_);
v_isSharedCheck_2517_ = !lean_is_exclusive(v_a_2491_);
if (v_isSharedCheck_2517_ == 0)
{
lean_object* v_unused_2518_; lean_object* v_unused_2519_; lean_object* v_unused_2520_; 
v_unused_2518_ = lean_ctor_get(v_a_2491_, 2);
lean_dec(v_unused_2518_);
v_unused_2519_ = lean_ctor_get(v_a_2491_, 1);
lean_dec(v_unused_2519_);
v_unused_2520_ = lean_ctor_get(v_a_2491_, 0);
lean_dec(v_unused_2520_);
v___x_2509_ = v_a_2491_;
v_isShared_2510_ = v_isSharedCheck_2517_;
goto v_resetjp_2508_;
}
else
{
lean_dec(v_a_2491_);
v___x_2509_ = lean_box(0);
v_isShared_2510_ = v_isSharedCheck_2517_;
goto v_resetjp_2508_;
}
v_resetjp_2508_:
{
lean_object* v_k_2511_; lean_object* v___x_2512_; uint8_t v___x_2513_; 
v_k_2511_ = lean_int_add(v_k_2489_, v_k_2493_);
lean_dec(v_k_2493_);
lean_dec(v_k_2489_);
v___x_2512_ = lean_obj_once(&l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0, &l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0_once, _init_l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0);
v___x_2513_ = lean_int_dec_eq(v_k_2511_, v___x_2512_);
if (v___x_2513_ == 0)
{
lean_object* v___x_2515_; 
if (v_isShared_2510_ == 0)
{
lean_ctor_set(v___x_2509_, 1, v_m_2490_);
lean_ctor_set(v___x_2509_, 0, v_k_2511_);
v___x_2515_ = v___x_2509_;
goto v_reusejp_2514_;
}
else
{
lean_object* v_reuseFailAlloc_2516_; 
v_reuseFailAlloc_2516_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2516_, 0, v_k_2511_);
lean_ctor_set(v_reuseFailAlloc_2516_, 1, v_m_2490_);
lean_ctor_set(v_reuseFailAlloc_2516_, 2, v_p_2495_);
v___x_2515_ = v_reuseFailAlloc_2516_;
goto v_reusejp_2514_;
}
v_reusejp_2514_:
{
return v___x_2515_;
}
}
else
{
lean_dec(v_k_2511_);
lean_del_object(v___x_2509_);
lean_dec(v_m_2490_);
return v_p_2495_;
}
}
}
default: 
{
lean_object* v___x_2521_; 
v___x_2521_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2521_, 0, v_k_2489_);
lean_ctor_set(v___x_2521_, 1, v_m_2490_);
lean_ctor_set(v___x_2521_, 2, v_a_2491_);
return v___x_2521_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_insert(lean_object* v_k_2522_, lean_object* v_m_2523_, lean_object* v_p_2524_){
_start:
{
lean_object* v___x_2525_; uint8_t v___x_2526_; 
v___x_2525_ = lean_obj_once(&l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0, &l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0_once, _init_l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0);
v___x_2526_ = lean_int_dec_eq(v_k_2522_, v___x_2525_);
if (v___x_2526_ == 0)
{
lean_object* v___x_2527_; uint8_t v___x_2528_; 
v___x_2527_ = lean_box(0);
v___x_2528_ = l_Lean_Grind_CommRing_instBEqMon_beq(v_m_2523_, v___x_2527_);
if (v___x_2528_ == 0)
{
lean_object* v___x_2529_; 
v___x_2529_ = l_Lean_Grind_CommRing_Poly_insert_go(v_k_2522_, v_m_2523_, v_p_2524_);
return v___x_2529_;
}
else
{
lean_object* v___x_2530_; 
lean_dec(v_m_2523_);
v___x_2530_ = l_Lean_Grind_CommRing_Poly_addConst(v_p_2524_, v_k_2522_);
lean_dec(v_k_2522_);
return v___x_2530_;
}
}
else
{
lean_dec(v_m_2523_);
lean_dec(v_k_2522_);
return v_p_2524_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_concat(lean_object* v_p_u2081_2531_, lean_object* v_p_u2082_2532_){
_start:
{
if (lean_obj_tag(v_p_u2081_2531_) == 0)
{
lean_object* v_k_2533_; lean_object* v___x_2534_; 
v_k_2533_ = lean_ctor_get(v_p_u2081_2531_, 0);
lean_inc(v_k_2533_);
lean_dec_ref_known(v_p_u2081_2531_, 1);
v___x_2534_ = l_Lean_Grind_CommRing_Poly_addConst(v_p_u2082_2532_, v_k_2533_);
lean_dec(v_k_2533_);
return v___x_2534_;
}
else
{
lean_object* v_k_2535_; lean_object* v_v_2536_; lean_object* v_p_2537_; lean_object* v___x_2539_; uint8_t v_isShared_2540_; uint8_t v_isSharedCheck_2545_; 
v_k_2535_ = lean_ctor_get(v_p_u2081_2531_, 0);
v_v_2536_ = lean_ctor_get(v_p_u2081_2531_, 1);
v_p_2537_ = lean_ctor_get(v_p_u2081_2531_, 2);
v_isSharedCheck_2545_ = !lean_is_exclusive(v_p_u2081_2531_);
if (v_isSharedCheck_2545_ == 0)
{
v___x_2539_ = v_p_u2081_2531_;
v_isShared_2540_ = v_isSharedCheck_2545_;
goto v_resetjp_2538_;
}
else
{
lean_inc(v_p_2537_);
lean_inc(v_v_2536_);
lean_inc(v_k_2535_);
lean_dec(v_p_u2081_2531_);
v___x_2539_ = lean_box(0);
v_isShared_2540_ = v_isSharedCheck_2545_;
goto v_resetjp_2538_;
}
v_resetjp_2538_:
{
lean_object* v___x_2541_; lean_object* v___x_2543_; 
v___x_2541_ = l_Lean_Grind_CommRing_Poly_concat(v_p_2537_, v_p_u2082_2532_);
if (v_isShared_2540_ == 0)
{
lean_ctor_set(v___x_2539_, 2, v___x_2541_);
v___x_2543_ = v___x_2539_;
goto v_reusejp_2542_;
}
else
{
lean_object* v_reuseFailAlloc_2544_; 
v_reuseFailAlloc_2544_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2544_, 0, v_k_2535_);
lean_ctor_set(v_reuseFailAlloc_2544_, 1, v_v_2536_);
lean_ctor_set(v_reuseFailAlloc_2544_, 2, v___x_2541_);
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
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_mulConst_go(lean_object* v_k_2546_, lean_object* v_a_2547_){
_start:
{
if (lean_obj_tag(v_a_2547_) == 0)
{
lean_object* v_k_2548_; lean_object* v___x_2550_; uint8_t v_isShared_2551_; uint8_t v_isSharedCheck_2556_; 
v_k_2548_ = lean_ctor_get(v_a_2547_, 0);
v_isSharedCheck_2556_ = !lean_is_exclusive(v_a_2547_);
if (v_isSharedCheck_2556_ == 0)
{
v___x_2550_ = v_a_2547_;
v_isShared_2551_ = v_isSharedCheck_2556_;
goto v_resetjp_2549_;
}
else
{
lean_inc(v_k_2548_);
lean_dec(v_a_2547_);
v___x_2550_ = lean_box(0);
v_isShared_2551_ = v_isSharedCheck_2556_;
goto v_resetjp_2549_;
}
v_resetjp_2549_:
{
lean_object* v___x_2552_; lean_object* v___x_2554_; 
v___x_2552_ = lean_int_mul(v_k_2546_, v_k_2548_);
lean_dec(v_k_2548_);
if (v_isShared_2551_ == 0)
{
lean_ctor_set(v___x_2550_, 0, v___x_2552_);
v___x_2554_ = v___x_2550_;
goto v_reusejp_2553_;
}
else
{
lean_object* v_reuseFailAlloc_2555_; 
v_reuseFailAlloc_2555_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2555_, 0, v___x_2552_);
v___x_2554_ = v_reuseFailAlloc_2555_;
goto v_reusejp_2553_;
}
v_reusejp_2553_:
{
return v___x_2554_;
}
}
}
else
{
lean_object* v_k_2557_; lean_object* v_v_2558_; lean_object* v_p_2559_; lean_object* v___x_2561_; uint8_t v_isShared_2562_; uint8_t v_isSharedCheck_2568_; 
v_k_2557_ = lean_ctor_get(v_a_2547_, 0);
v_v_2558_ = lean_ctor_get(v_a_2547_, 1);
v_p_2559_ = lean_ctor_get(v_a_2547_, 2);
v_isSharedCheck_2568_ = !lean_is_exclusive(v_a_2547_);
if (v_isSharedCheck_2568_ == 0)
{
v___x_2561_ = v_a_2547_;
v_isShared_2562_ = v_isSharedCheck_2568_;
goto v_resetjp_2560_;
}
else
{
lean_inc(v_p_2559_);
lean_inc(v_v_2558_);
lean_inc(v_k_2557_);
lean_dec(v_a_2547_);
v___x_2561_ = lean_box(0);
v_isShared_2562_ = v_isSharedCheck_2568_;
goto v_resetjp_2560_;
}
v_resetjp_2560_:
{
lean_object* v___x_2563_; lean_object* v___x_2564_; lean_object* v___x_2566_; 
v___x_2563_ = lean_int_mul(v_k_2546_, v_k_2557_);
lean_dec(v_k_2557_);
v___x_2564_ = l_Lean_Grind_CommRing_Poly_mulConst_go(v_k_2546_, v_p_2559_);
if (v_isShared_2562_ == 0)
{
lean_ctor_set(v___x_2561_, 2, v___x_2564_);
lean_ctor_set(v___x_2561_, 0, v___x_2563_);
v___x_2566_ = v___x_2561_;
goto v_reusejp_2565_;
}
else
{
lean_object* v_reuseFailAlloc_2567_; 
v_reuseFailAlloc_2567_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2567_, 0, v___x_2563_);
lean_ctor_set(v_reuseFailAlloc_2567_, 1, v_v_2558_);
lean_ctor_set(v_reuseFailAlloc_2567_, 2, v___x_2564_);
v___x_2566_ = v_reuseFailAlloc_2567_;
goto v_reusejp_2565_;
}
v_reusejp_2565_:
{
return v___x_2566_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_mulConst_go___boxed(lean_object* v_k_2569_, lean_object* v_a_2570_){
_start:
{
lean_object* v_res_2571_; 
v_res_2571_ = l_Lean_Grind_CommRing_Poly_mulConst_go(v_k_2569_, v_a_2570_);
lean_dec(v_k_2569_);
return v_res_2571_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_mulConst(lean_object* v_k_2572_, lean_object* v_p_2573_){
_start:
{
lean_object* v___x_2574_; uint8_t v___x_2575_; 
v___x_2574_ = lean_obj_once(&l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0, &l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0_once, _init_l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0);
v___x_2575_ = lean_int_dec_eq(v_k_2572_, v___x_2574_);
if (v___x_2575_ == 0)
{
lean_object* v___x_2576_; uint8_t v___x_2577_; 
v___x_2576_ = lean_obj_once(&l_Lean_Grind_CommRing_instReprExpr_repr___closed__4, &l_Lean_Grind_CommRing_instReprExpr_repr___closed__4_once, _init_l_Lean_Grind_CommRing_instReprExpr_repr___closed__4);
v___x_2577_ = lean_int_dec_eq(v_k_2572_, v___x_2576_);
if (v___x_2577_ == 0)
{
lean_object* v___x_2578_; 
v___x_2578_ = l_Lean_Grind_CommRing_Poly_mulConst_go(v_k_2572_, v_p_2573_);
return v___x_2578_;
}
else
{
return v_p_2573_;
}
}
else
{
lean_object* v___x_2579_; 
lean_dec_ref(v_p_2573_);
v___x_2579_ = lean_obj_once(&l_Lean_Grind_CommRing_instInhabitedPoly_default___closed__0, &l_Lean_Grind_CommRing_instInhabitedPoly_default___closed__0_once, _init_l_Lean_Grind_CommRing_instInhabitedPoly_default___closed__0);
return v___x_2579_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_mulConst___boxed(lean_object* v_k_2580_, lean_object* v_p_2581_){
_start:
{
lean_object* v_res_2582_; 
v_res_2582_ = l_Lean_Grind_CommRing_Poly_mulConst(v_k_2580_, v_p_2581_);
lean_dec(v_k_2580_);
return v_res_2582_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_mulMon_go(lean_object* v_k_2583_, lean_object* v_m_2584_, lean_object* v_a_2585_){
_start:
{
if (lean_obj_tag(v_a_2585_) == 0)
{
lean_object* v_k_2586_; lean_object* v___x_2587_; uint8_t v___x_2588_; 
v_k_2586_ = lean_ctor_get(v_a_2585_, 0);
lean_inc(v_k_2586_);
lean_dec_ref_known(v_a_2585_, 1);
v___x_2587_ = lean_obj_once(&l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0, &l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0_once, _init_l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0);
v___x_2588_ = lean_int_dec_eq(v_k_2586_, v___x_2587_);
if (v___x_2588_ == 0)
{
lean_object* v___x_2589_; lean_object* v___x_2590_; lean_object* v___x_2591_; 
v___x_2589_ = lean_int_mul(v_k_2583_, v_k_2586_);
lean_dec(v_k_2586_);
v___x_2590_ = lean_obj_once(&l_Lean_Grind_CommRing_instInhabitedPoly_default___closed__0, &l_Lean_Grind_CommRing_instInhabitedPoly_default___closed__0_once, _init_l_Lean_Grind_CommRing_instInhabitedPoly_default___closed__0);
v___x_2591_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2591_, 0, v___x_2589_);
lean_ctor_set(v___x_2591_, 1, v_m_2584_);
lean_ctor_set(v___x_2591_, 2, v___x_2590_);
return v___x_2591_;
}
else
{
lean_object* v___x_2592_; 
lean_dec(v_k_2586_);
lean_dec(v_m_2584_);
v___x_2592_ = lean_obj_once(&l_Lean_Grind_CommRing_instInhabitedPoly_default___closed__0, &l_Lean_Grind_CommRing_instInhabitedPoly_default___closed__0_once, _init_l_Lean_Grind_CommRing_instInhabitedPoly_default___closed__0);
return v___x_2592_;
}
}
else
{
lean_object* v_k_2593_; lean_object* v_v_2594_; lean_object* v_p_2595_; lean_object* v___x_2597_; uint8_t v_isShared_2598_; uint8_t v_isSharedCheck_2605_; 
v_k_2593_ = lean_ctor_get(v_a_2585_, 0);
v_v_2594_ = lean_ctor_get(v_a_2585_, 1);
v_p_2595_ = lean_ctor_get(v_a_2585_, 2);
v_isSharedCheck_2605_ = !lean_is_exclusive(v_a_2585_);
if (v_isSharedCheck_2605_ == 0)
{
v___x_2597_ = v_a_2585_;
v_isShared_2598_ = v_isSharedCheck_2605_;
goto v_resetjp_2596_;
}
else
{
lean_inc(v_p_2595_);
lean_inc(v_v_2594_);
lean_inc(v_k_2593_);
lean_dec(v_a_2585_);
v___x_2597_ = lean_box(0);
v_isShared_2598_ = v_isSharedCheck_2605_;
goto v_resetjp_2596_;
}
v_resetjp_2596_:
{
lean_object* v___x_2599_; lean_object* v___x_2600_; lean_object* v___x_2601_; lean_object* v___x_2603_; 
v___x_2599_ = lean_int_mul(v_k_2583_, v_k_2593_);
lean_dec(v_k_2593_);
lean_inc(v_m_2584_);
v___x_2600_ = l_Lean_Grind_CommRing_Mon_mul(v_m_2584_, v_v_2594_);
v___x_2601_ = l_Lean_Grind_CommRing_Poly_mulMon_go(v_k_2583_, v_m_2584_, v_p_2595_);
if (v_isShared_2598_ == 0)
{
lean_ctor_set(v___x_2597_, 2, v___x_2601_);
lean_ctor_set(v___x_2597_, 1, v___x_2600_);
lean_ctor_set(v___x_2597_, 0, v___x_2599_);
v___x_2603_ = v___x_2597_;
goto v_reusejp_2602_;
}
else
{
lean_object* v_reuseFailAlloc_2604_; 
v_reuseFailAlloc_2604_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2604_, 0, v___x_2599_);
lean_ctor_set(v_reuseFailAlloc_2604_, 1, v___x_2600_);
lean_ctor_set(v_reuseFailAlloc_2604_, 2, v___x_2601_);
v___x_2603_ = v_reuseFailAlloc_2604_;
goto v_reusejp_2602_;
}
v_reusejp_2602_:
{
return v___x_2603_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_mulMon_go___boxed(lean_object* v_k_2606_, lean_object* v_m_2607_, lean_object* v_a_2608_){
_start:
{
lean_object* v_res_2609_; 
v_res_2609_ = l_Lean_Grind_CommRing_Poly_mulMon_go(v_k_2606_, v_m_2607_, v_a_2608_);
lean_dec(v_k_2606_);
return v_res_2609_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_mulMon(lean_object* v_k_2610_, lean_object* v_m_2611_, lean_object* v_p_2612_){
_start:
{
lean_object* v___x_2613_; uint8_t v___x_2614_; 
v___x_2613_ = lean_obj_once(&l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0, &l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0_once, _init_l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0);
v___x_2614_ = lean_int_dec_eq(v_k_2610_, v___x_2613_);
if (v___x_2614_ == 0)
{
lean_object* v___x_2615_; uint8_t v___x_2616_; 
v___x_2615_ = lean_box(0);
v___x_2616_ = l_Lean_Grind_CommRing_instBEqMon_beq(v_m_2611_, v___x_2615_);
if (v___x_2616_ == 0)
{
lean_object* v___x_2617_; 
v___x_2617_ = l_Lean_Grind_CommRing_Poly_mulMon_go(v_k_2610_, v_m_2611_, v_p_2612_);
return v___x_2617_;
}
else
{
lean_object* v___x_2618_; 
lean_dec(v_m_2611_);
v___x_2618_ = l_Lean_Grind_CommRing_Poly_mulConst(v_k_2610_, v_p_2612_);
return v___x_2618_;
}
}
else
{
lean_object* v___x_2619_; 
lean_dec_ref(v_p_2612_);
lean_dec(v_m_2611_);
v___x_2619_ = lean_obj_once(&l_Lean_Grind_CommRing_instInhabitedPoly_default___closed__0, &l_Lean_Grind_CommRing_instInhabitedPoly_default___closed__0_once, _init_l_Lean_Grind_CommRing_instInhabitedPoly_default___closed__0);
return v___x_2619_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_mulMon___boxed(lean_object* v_k_2620_, lean_object* v_m_2621_, lean_object* v_p_2622_){
_start:
{
lean_object* v_res_2623_; 
v_res_2623_ = l_Lean_Grind_CommRing_Poly_mulMon(v_k_2620_, v_m_2621_, v_p_2622_);
lean_dec(v_k_2620_);
return v_res_2623_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_mulMon__nc_go(lean_object* v_k_2624_, lean_object* v_m_2625_, lean_object* v_p_2626_, lean_object* v_acc_2627_){
_start:
{
if (lean_obj_tag(v_p_2626_) == 0)
{
lean_object* v_k_2628_; lean_object* v___x_2629_; lean_object* v___x_2630_; 
v_k_2628_ = lean_ctor_get(v_p_2626_, 0);
lean_inc(v_k_2628_);
lean_dec_ref_known(v_p_2626_, 1);
v___x_2629_ = lean_int_mul(v_k_2624_, v_k_2628_);
lean_dec(v_k_2628_);
v___x_2630_ = l_Lean_Grind_CommRing_Poly_insert(v___x_2629_, v_m_2625_, v_acc_2627_);
return v___x_2630_;
}
else
{
lean_object* v_k_2631_; lean_object* v_v_2632_; lean_object* v_p_2633_; lean_object* v___x_2634_; lean_object* v___x_2635_; lean_object* v___x_2636_; 
v_k_2631_ = lean_ctor_get(v_p_2626_, 0);
lean_inc(v_k_2631_);
v_v_2632_ = lean_ctor_get(v_p_2626_, 1);
lean_inc(v_v_2632_);
v_p_2633_ = lean_ctor_get(v_p_2626_, 2);
lean_inc_ref(v_p_2633_);
lean_dec_ref_known(v_p_2626_, 3);
v___x_2634_ = lean_int_mul(v_k_2624_, v_k_2631_);
lean_dec(v_k_2631_);
lean_inc(v_m_2625_);
v___x_2635_ = l_Lean_Grind_CommRing_Mon_mul__nc(v_m_2625_, v_v_2632_);
v___x_2636_ = l_Lean_Grind_CommRing_Poly_insert(v___x_2634_, v___x_2635_, v_acc_2627_);
v_p_2626_ = v_p_2633_;
v_acc_2627_ = v___x_2636_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_mulMon__nc_go___boxed(lean_object* v_k_2638_, lean_object* v_m_2639_, lean_object* v_p_2640_, lean_object* v_acc_2641_){
_start:
{
lean_object* v_res_2642_; 
v_res_2642_ = l_Lean_Grind_CommRing_Poly_mulMon__nc_go(v_k_2638_, v_m_2639_, v_p_2640_, v_acc_2641_);
lean_dec(v_k_2638_);
return v_res_2642_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_mulMon__nc(lean_object* v_k_2643_, lean_object* v_m_2644_, lean_object* v_p_2645_){
_start:
{
lean_object* v___x_2646_; uint8_t v___x_2647_; 
v___x_2646_ = lean_obj_once(&l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0, &l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0_once, _init_l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0);
v___x_2647_ = lean_int_dec_eq(v_k_2643_, v___x_2646_);
if (v___x_2647_ == 0)
{
lean_object* v___x_2648_; uint8_t v___x_2649_; 
v___x_2648_ = lean_box(0);
v___x_2649_ = l_Lean_Grind_CommRing_instBEqMon_beq(v_m_2644_, v___x_2648_);
if (v___x_2649_ == 0)
{
lean_object* v___x_2650_; lean_object* v___x_2651_; 
v___x_2650_ = lean_obj_once(&l_Lean_Grind_CommRing_instInhabitedPoly_default___closed__0, &l_Lean_Grind_CommRing_instInhabitedPoly_default___closed__0_once, _init_l_Lean_Grind_CommRing_instInhabitedPoly_default___closed__0);
v___x_2651_ = l_Lean_Grind_CommRing_Poly_mulMon__nc_go(v_k_2643_, v_m_2644_, v_p_2645_, v___x_2650_);
return v___x_2651_;
}
else
{
lean_object* v___x_2652_; 
lean_dec(v_m_2644_);
v___x_2652_ = l_Lean_Grind_CommRing_Poly_mulConst(v_k_2643_, v_p_2645_);
return v___x_2652_;
}
}
else
{
lean_object* v___x_2653_; 
lean_dec_ref(v_p_2645_);
lean_dec(v_m_2644_);
v___x_2653_ = lean_obj_once(&l_Lean_Grind_CommRing_instInhabitedPoly_default___closed__0, &l_Lean_Grind_CommRing_instInhabitedPoly_default___closed__0_once, _init_l_Lean_Grind_CommRing_instInhabitedPoly_default___closed__0);
return v___x_2653_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_mulMon__nc___boxed(lean_object* v_k_2654_, lean_object* v_m_2655_, lean_object* v_p_2656_){
_start:
{
lean_object* v_res_2657_; 
v_res_2657_ = l_Lean_Grind_CommRing_Poly_mulMon__nc(v_k_2654_, v_m_2655_, v_p_2656_);
lean_dec(v_k_2654_);
return v_res_2657_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_length(lean_object* v_x_2658_){
_start:
{
if (lean_obj_tag(v_x_2658_) == 0)
{
lean_object* v___x_2659_; 
v___x_2659_ = lean_unsigned_to_nat(0u);
return v___x_2659_;
}
else
{
lean_object* v_p_2660_; lean_object* v___x_2661_; lean_object* v___x_2662_; lean_object* v___x_2663_; 
v_p_2660_ = lean_ctor_get(v_x_2658_, 2);
v___x_2661_ = lean_unsigned_to_nat(1u);
v___x_2662_ = l_Lean_Grind_CommRing_Poly_length(v_p_2660_);
v___x_2663_ = lean_nat_add(v___x_2661_, v___x_2662_);
lean_dec(v___x_2662_);
return v___x_2663_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_length___boxed(lean_object* v_x_2664_){
_start:
{
lean_object* v_res_2665_; 
v_res_2665_ = l_Lean_Grind_CommRing_Poly_length(v_x_2664_);
lean_dec_ref(v_x_2664_);
return v_res_2665_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_combine_go(lean_object* v_fuel_2666_, lean_object* v_p_u2081_2667_, lean_object* v_p_u2082_2668_){
_start:
{
lean_object* v_zero_2669_; uint8_t v_isZero_2670_; 
v_zero_2669_ = lean_unsigned_to_nat(0u);
v_isZero_2670_ = lean_nat_dec_eq(v_fuel_2666_, v_zero_2669_);
if (v_isZero_2670_ == 1)
{
lean_object* v___x_2671_; 
lean_dec(v_fuel_2666_);
v___x_2671_ = l_Lean_Grind_CommRing_Poly_concat(v_p_u2081_2667_, v_p_u2082_2668_);
return v___x_2671_;
}
else
{
if (lean_obj_tag(v_p_u2081_2667_) == 0)
{
lean_dec(v_fuel_2666_);
if (lean_obj_tag(v_p_u2082_2668_) == 0)
{
lean_object* v_k_2672_; lean_object* v_k_2673_; lean_object* v___x_2675_; uint8_t v_isShared_2676_; uint8_t v_isSharedCheck_2681_; 
v_k_2672_ = lean_ctor_get(v_p_u2081_2667_, 0);
lean_inc(v_k_2672_);
lean_dec_ref_known(v_p_u2081_2667_, 1);
v_k_2673_ = lean_ctor_get(v_p_u2082_2668_, 0);
v_isSharedCheck_2681_ = !lean_is_exclusive(v_p_u2082_2668_);
if (v_isSharedCheck_2681_ == 0)
{
v___x_2675_ = v_p_u2082_2668_;
v_isShared_2676_ = v_isSharedCheck_2681_;
goto v_resetjp_2674_;
}
else
{
lean_inc(v_k_2673_);
lean_dec(v_p_u2082_2668_);
v___x_2675_ = lean_box(0);
v_isShared_2676_ = v_isSharedCheck_2681_;
goto v_resetjp_2674_;
}
v_resetjp_2674_:
{
lean_object* v___x_2677_; lean_object* v___x_2679_; 
v___x_2677_ = lean_int_add(v_k_2672_, v_k_2673_);
lean_dec(v_k_2673_);
lean_dec(v_k_2672_);
if (v_isShared_2676_ == 0)
{
lean_ctor_set(v___x_2675_, 0, v___x_2677_);
v___x_2679_ = v___x_2675_;
goto v_reusejp_2678_;
}
else
{
lean_object* v_reuseFailAlloc_2680_; 
v_reuseFailAlloc_2680_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2680_, 0, v___x_2677_);
v___x_2679_ = v_reuseFailAlloc_2680_;
goto v_reusejp_2678_;
}
v_reusejp_2678_:
{
return v___x_2679_;
}
}
}
else
{
lean_object* v_k_2682_; lean_object* v___x_2683_; 
v_k_2682_ = lean_ctor_get(v_p_u2081_2667_, 0);
lean_inc(v_k_2682_);
lean_dec_ref_known(v_p_u2081_2667_, 1);
v___x_2683_ = l_Lean_Grind_CommRing_Poly_addConst(v_p_u2082_2668_, v_k_2682_);
lean_dec(v_k_2682_);
return v___x_2683_;
}
}
else
{
if (lean_obj_tag(v_p_u2082_2668_) == 0)
{
lean_object* v_k_2684_; lean_object* v___x_2685_; 
lean_dec(v_fuel_2666_);
v_k_2684_ = lean_ctor_get(v_p_u2082_2668_, 0);
lean_inc(v_k_2684_);
lean_dec_ref_known(v_p_u2082_2668_, 1);
v___x_2685_ = l_Lean_Grind_CommRing_Poly_addConst(v_p_u2081_2667_, v_k_2684_);
lean_dec(v_k_2684_);
return v___x_2685_;
}
else
{
lean_object* v_k_2686_; lean_object* v_v_2687_; lean_object* v_p_2688_; lean_object* v_k_2689_; lean_object* v_v_2690_; lean_object* v_p_2691_; lean_object* v_one_2692_; lean_object* v_n_2693_; uint8_t v___x_2694_; 
v_k_2686_ = lean_ctor_get(v_p_u2081_2667_, 0);
v_v_2687_ = lean_ctor_get(v_p_u2081_2667_, 1);
v_p_2688_ = lean_ctor_get(v_p_u2081_2667_, 2);
v_k_2689_ = lean_ctor_get(v_p_u2082_2668_, 0);
v_v_2690_ = lean_ctor_get(v_p_u2082_2668_, 1);
v_p_2691_ = lean_ctor_get(v_p_u2082_2668_, 2);
v_one_2692_ = lean_unsigned_to_nat(1u);
v_n_2693_ = lean_nat_sub(v_fuel_2666_, v_one_2692_);
lean_dec(v_fuel_2666_);
v___x_2694_ = l_Lean_Grind_CommRing_Mon_grevlex(v_v_2687_, v_v_2690_);
switch(v___x_2694_)
{
case 0:
{
lean_object* v___x_2696_; uint8_t v_isShared_2697_; uint8_t v_isSharedCheck_2702_; 
lean_inc_ref(v_p_2691_);
lean_inc(v_v_2690_);
lean_inc(v_k_2689_);
v_isSharedCheck_2702_ = !lean_is_exclusive(v_p_u2082_2668_);
if (v_isSharedCheck_2702_ == 0)
{
lean_object* v_unused_2703_; lean_object* v_unused_2704_; lean_object* v_unused_2705_; 
v_unused_2703_ = lean_ctor_get(v_p_u2082_2668_, 2);
lean_dec(v_unused_2703_);
v_unused_2704_ = lean_ctor_get(v_p_u2082_2668_, 1);
lean_dec(v_unused_2704_);
v_unused_2705_ = lean_ctor_get(v_p_u2082_2668_, 0);
lean_dec(v_unused_2705_);
v___x_2696_ = v_p_u2082_2668_;
v_isShared_2697_ = v_isSharedCheck_2702_;
goto v_resetjp_2695_;
}
else
{
lean_dec(v_p_u2082_2668_);
v___x_2696_ = lean_box(0);
v_isShared_2697_ = v_isSharedCheck_2702_;
goto v_resetjp_2695_;
}
v_resetjp_2695_:
{
lean_object* v___x_2698_; lean_object* v___x_2700_; 
v___x_2698_ = l_Lean_Grind_CommRing_Poly_combine_go(v_n_2693_, v_p_u2081_2667_, v_p_2691_);
if (v_isShared_2697_ == 0)
{
lean_ctor_set(v___x_2696_, 2, v___x_2698_);
v___x_2700_ = v___x_2696_;
goto v_reusejp_2699_;
}
else
{
lean_object* v_reuseFailAlloc_2701_; 
v_reuseFailAlloc_2701_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2701_, 0, v_k_2689_);
lean_ctor_set(v_reuseFailAlloc_2701_, 1, v_v_2690_);
lean_ctor_set(v_reuseFailAlloc_2701_, 2, v___x_2698_);
v___x_2700_ = v_reuseFailAlloc_2701_;
goto v_reusejp_2699_;
}
v_reusejp_2699_:
{
return v___x_2700_;
}
}
}
case 1:
{
lean_object* v___x_2707_; uint8_t v_isShared_2708_; uint8_t v_isSharedCheck_2717_; 
lean_inc_ref(v_p_2691_);
lean_inc(v_k_2689_);
lean_inc_ref(v_p_2688_);
lean_inc(v_v_2687_);
lean_inc(v_k_2686_);
lean_dec_ref_known(v_p_u2081_2667_, 3);
v_isSharedCheck_2717_ = !lean_is_exclusive(v_p_u2082_2668_);
if (v_isSharedCheck_2717_ == 0)
{
lean_object* v_unused_2718_; lean_object* v_unused_2719_; lean_object* v_unused_2720_; 
v_unused_2718_ = lean_ctor_get(v_p_u2082_2668_, 2);
lean_dec(v_unused_2718_);
v_unused_2719_ = lean_ctor_get(v_p_u2082_2668_, 1);
lean_dec(v_unused_2719_);
v_unused_2720_ = lean_ctor_get(v_p_u2082_2668_, 0);
lean_dec(v_unused_2720_);
v___x_2707_ = v_p_u2082_2668_;
v_isShared_2708_ = v_isSharedCheck_2717_;
goto v_resetjp_2706_;
}
else
{
lean_dec(v_p_u2082_2668_);
v___x_2707_ = lean_box(0);
v_isShared_2708_ = v_isSharedCheck_2717_;
goto v_resetjp_2706_;
}
v_resetjp_2706_:
{
lean_object* v_k_2709_; lean_object* v___x_2710_; uint8_t v___x_2711_; 
v_k_2709_ = lean_int_add(v_k_2686_, v_k_2689_);
lean_dec(v_k_2689_);
lean_dec(v_k_2686_);
v___x_2710_ = lean_obj_once(&l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0, &l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0_once, _init_l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0);
v___x_2711_ = lean_int_dec_eq(v_k_2709_, v___x_2710_);
if (v___x_2711_ == 0)
{
lean_object* v___x_2712_; lean_object* v___x_2714_; 
v___x_2712_ = l_Lean_Grind_CommRing_Poly_combine_go(v_n_2693_, v_p_2688_, v_p_2691_);
if (v_isShared_2708_ == 0)
{
lean_ctor_set(v___x_2707_, 2, v___x_2712_);
lean_ctor_set(v___x_2707_, 1, v_v_2687_);
lean_ctor_set(v___x_2707_, 0, v_k_2709_);
v___x_2714_ = v___x_2707_;
goto v_reusejp_2713_;
}
else
{
lean_object* v_reuseFailAlloc_2715_; 
v_reuseFailAlloc_2715_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2715_, 0, v_k_2709_);
lean_ctor_set(v_reuseFailAlloc_2715_, 1, v_v_2687_);
lean_ctor_set(v_reuseFailAlloc_2715_, 2, v___x_2712_);
v___x_2714_ = v_reuseFailAlloc_2715_;
goto v_reusejp_2713_;
}
v_reusejp_2713_:
{
return v___x_2714_;
}
}
else
{
lean_dec(v_k_2709_);
lean_del_object(v___x_2707_);
lean_dec(v_v_2687_);
v_fuel_2666_ = v_n_2693_;
v_p_u2081_2667_ = v_p_2688_;
v_p_u2082_2668_ = v_p_2691_;
goto _start;
}
}
}
default: 
{
lean_object* v___x_2722_; uint8_t v_isShared_2723_; uint8_t v_isSharedCheck_2728_; 
lean_inc_ref(v_p_2688_);
lean_inc(v_v_2687_);
lean_inc(v_k_2686_);
v_isSharedCheck_2728_ = !lean_is_exclusive(v_p_u2081_2667_);
if (v_isSharedCheck_2728_ == 0)
{
lean_object* v_unused_2729_; lean_object* v_unused_2730_; lean_object* v_unused_2731_; 
v_unused_2729_ = lean_ctor_get(v_p_u2081_2667_, 2);
lean_dec(v_unused_2729_);
v_unused_2730_ = lean_ctor_get(v_p_u2081_2667_, 1);
lean_dec(v_unused_2730_);
v_unused_2731_ = lean_ctor_get(v_p_u2081_2667_, 0);
lean_dec(v_unused_2731_);
v___x_2722_ = v_p_u2081_2667_;
v_isShared_2723_ = v_isSharedCheck_2728_;
goto v_resetjp_2721_;
}
else
{
lean_dec(v_p_u2081_2667_);
v___x_2722_ = lean_box(0);
v_isShared_2723_ = v_isSharedCheck_2728_;
goto v_resetjp_2721_;
}
v_resetjp_2721_:
{
lean_object* v___x_2724_; lean_object* v___x_2726_; 
v___x_2724_ = l_Lean_Grind_CommRing_Poly_combine_go(v_n_2693_, v_p_2688_, v_p_u2082_2668_);
if (v_isShared_2723_ == 0)
{
lean_ctor_set(v___x_2722_, 2, v___x_2724_);
v___x_2726_ = v___x_2722_;
goto v_reusejp_2725_;
}
else
{
lean_object* v_reuseFailAlloc_2727_; 
v_reuseFailAlloc_2727_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_2727_, 0, v_k_2686_);
lean_ctor_set(v_reuseFailAlloc_2727_, 1, v_v_2687_);
lean_ctor_set(v_reuseFailAlloc_2727_, 2, v___x_2724_);
v___x_2726_ = v_reuseFailAlloc_2727_;
goto v_reusejp_2725_;
}
v_reusejp_2725_:
{
return v___x_2726_;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_combine(lean_object* v_p_u2081_2732_, lean_object* v_p_u2082_2733_){
_start:
{
lean_object* v___x_2734_; lean_object* v___x_2735_; lean_object* v___x_2736_; lean_object* v___x_2737_; lean_object* v___x_2738_; lean_object* v___x_2739_; 
v___x_2734_ = l_Lean_Grind_CommRing_Poly_length(v_p_u2081_2732_);
v___x_2735_ = l_Lean_Grind_CommRing_Poly_length(v_p_u2082_2733_);
v___x_2736_ = lean_nat_add(v___x_2734_, v___x_2735_);
lean_dec(v___x_2735_);
lean_dec(v___x_2734_);
v___x_2737_ = lean_unsigned_to_nat(1u);
v___x_2738_ = lean_nat_add(v___x_2736_, v___x_2737_);
lean_dec(v___x_2736_);
v___x_2739_ = l_Lean_Grind_CommRing_Poly_combine_go(v___x_2738_, v_p_u2081_2732_, v_p_u2082_2733_);
return v___x_2739_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_Poly_combine_go_match__1_splitter___redArg(lean_object* v_p_u2081_2740_, lean_object* v_p_u2082_2741_, lean_object* v_h__1_2742_, lean_object* v_h__2_2743_, lean_object* v_h__3_2744_, lean_object* v_h__4_2745_){
_start:
{
if (lean_obj_tag(v_p_u2081_2740_) == 0)
{
lean_dec(v_h__4_2745_);
lean_dec(v_h__3_2744_);
if (lean_obj_tag(v_p_u2082_2741_) == 0)
{
lean_object* v_k_2746_; lean_object* v_k_2747_; lean_object* v___x_2748_; 
lean_dec(v_h__2_2743_);
v_k_2746_ = lean_ctor_get(v_p_u2081_2740_, 0);
lean_inc(v_k_2746_);
lean_dec_ref_known(v_p_u2081_2740_, 1);
v_k_2747_ = lean_ctor_get(v_p_u2082_2741_, 0);
lean_inc(v_k_2747_);
lean_dec_ref_known(v_p_u2082_2741_, 1);
v___x_2748_ = lean_apply_2(v_h__1_2742_, v_k_2746_, v_k_2747_);
return v___x_2748_;
}
else
{
lean_object* v_k_2749_; lean_object* v_k_2750_; lean_object* v_v_2751_; lean_object* v_p_2752_; lean_object* v___x_2753_; 
lean_dec(v_h__1_2742_);
v_k_2749_ = lean_ctor_get(v_p_u2081_2740_, 0);
lean_inc(v_k_2749_);
lean_dec_ref_known(v_p_u2081_2740_, 1);
v_k_2750_ = lean_ctor_get(v_p_u2082_2741_, 0);
lean_inc(v_k_2750_);
v_v_2751_ = lean_ctor_get(v_p_u2082_2741_, 1);
lean_inc(v_v_2751_);
v_p_2752_ = lean_ctor_get(v_p_u2082_2741_, 2);
lean_inc_ref(v_p_2752_);
lean_dec_ref_known(v_p_u2082_2741_, 3);
v___x_2753_ = lean_apply_4(v_h__2_2743_, v_k_2749_, v_k_2750_, v_v_2751_, v_p_2752_);
return v___x_2753_;
}
}
else
{
lean_dec(v_h__2_2743_);
lean_dec(v_h__1_2742_);
if (lean_obj_tag(v_p_u2082_2741_) == 0)
{
lean_object* v_k_2754_; lean_object* v_v_2755_; lean_object* v_p_2756_; lean_object* v_k_2757_; lean_object* v___x_2758_; 
lean_dec(v_h__4_2745_);
v_k_2754_ = lean_ctor_get(v_p_u2081_2740_, 0);
lean_inc(v_k_2754_);
v_v_2755_ = lean_ctor_get(v_p_u2081_2740_, 1);
lean_inc(v_v_2755_);
v_p_2756_ = lean_ctor_get(v_p_u2081_2740_, 2);
lean_inc_ref(v_p_2756_);
lean_dec_ref_known(v_p_u2081_2740_, 3);
v_k_2757_ = lean_ctor_get(v_p_u2082_2741_, 0);
lean_inc(v_k_2757_);
lean_dec_ref_known(v_p_u2082_2741_, 1);
v___x_2758_ = lean_apply_4(v_h__3_2744_, v_k_2754_, v_v_2755_, v_p_2756_, v_k_2757_);
return v___x_2758_;
}
else
{
lean_object* v_k_2759_; lean_object* v_v_2760_; lean_object* v_p_2761_; lean_object* v_k_2762_; lean_object* v_v_2763_; lean_object* v_p_2764_; lean_object* v___x_2765_; 
lean_dec(v_h__3_2744_);
v_k_2759_ = lean_ctor_get(v_p_u2081_2740_, 0);
lean_inc(v_k_2759_);
v_v_2760_ = lean_ctor_get(v_p_u2081_2740_, 1);
lean_inc(v_v_2760_);
v_p_2761_ = lean_ctor_get(v_p_u2081_2740_, 2);
lean_inc_ref(v_p_2761_);
lean_dec_ref_known(v_p_u2081_2740_, 3);
v_k_2762_ = lean_ctor_get(v_p_u2082_2741_, 0);
lean_inc(v_k_2762_);
v_v_2763_ = lean_ctor_get(v_p_u2082_2741_, 1);
lean_inc(v_v_2763_);
v_p_2764_ = lean_ctor_get(v_p_u2082_2741_, 2);
lean_inc_ref(v_p_2764_);
lean_dec_ref_known(v_p_u2082_2741_, 3);
v___x_2765_ = lean_apply_6(v_h__4_2745_, v_k_2759_, v_v_2760_, v_p_2761_, v_k_2762_, v_v_2763_, v_p_2764_);
return v___x_2765_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_Poly_combine_go_match__1_splitter(lean_object* v_motive_2766_, lean_object* v_p_u2081_2767_, lean_object* v_p_u2082_2768_, lean_object* v_h__1_2769_, lean_object* v_h__2_2770_, lean_object* v_h__3_2771_, lean_object* v_h__4_2772_){
_start:
{
if (lean_obj_tag(v_p_u2081_2767_) == 0)
{
lean_dec(v_h__4_2772_);
lean_dec(v_h__3_2771_);
if (lean_obj_tag(v_p_u2082_2768_) == 0)
{
lean_object* v_k_2773_; lean_object* v_k_2774_; lean_object* v___x_2775_; 
lean_dec(v_h__2_2770_);
v_k_2773_ = lean_ctor_get(v_p_u2081_2767_, 0);
lean_inc(v_k_2773_);
lean_dec_ref_known(v_p_u2081_2767_, 1);
v_k_2774_ = lean_ctor_get(v_p_u2082_2768_, 0);
lean_inc(v_k_2774_);
lean_dec_ref_known(v_p_u2082_2768_, 1);
v___x_2775_ = lean_apply_2(v_h__1_2769_, v_k_2773_, v_k_2774_);
return v___x_2775_;
}
else
{
lean_object* v_k_2776_; lean_object* v_k_2777_; lean_object* v_v_2778_; lean_object* v_p_2779_; lean_object* v___x_2780_; 
lean_dec(v_h__1_2769_);
v_k_2776_ = lean_ctor_get(v_p_u2081_2767_, 0);
lean_inc(v_k_2776_);
lean_dec_ref_known(v_p_u2081_2767_, 1);
v_k_2777_ = lean_ctor_get(v_p_u2082_2768_, 0);
lean_inc(v_k_2777_);
v_v_2778_ = lean_ctor_get(v_p_u2082_2768_, 1);
lean_inc(v_v_2778_);
v_p_2779_ = lean_ctor_get(v_p_u2082_2768_, 2);
lean_inc_ref(v_p_2779_);
lean_dec_ref_known(v_p_u2082_2768_, 3);
v___x_2780_ = lean_apply_4(v_h__2_2770_, v_k_2776_, v_k_2777_, v_v_2778_, v_p_2779_);
return v___x_2780_;
}
}
else
{
lean_dec(v_h__2_2770_);
lean_dec(v_h__1_2769_);
if (lean_obj_tag(v_p_u2082_2768_) == 0)
{
lean_object* v_k_2781_; lean_object* v_v_2782_; lean_object* v_p_2783_; lean_object* v_k_2784_; lean_object* v___x_2785_; 
lean_dec(v_h__4_2772_);
v_k_2781_ = lean_ctor_get(v_p_u2081_2767_, 0);
lean_inc(v_k_2781_);
v_v_2782_ = lean_ctor_get(v_p_u2081_2767_, 1);
lean_inc(v_v_2782_);
v_p_2783_ = lean_ctor_get(v_p_u2081_2767_, 2);
lean_inc_ref(v_p_2783_);
lean_dec_ref_known(v_p_u2081_2767_, 3);
v_k_2784_ = lean_ctor_get(v_p_u2082_2768_, 0);
lean_inc(v_k_2784_);
lean_dec_ref_known(v_p_u2082_2768_, 1);
v___x_2785_ = lean_apply_4(v_h__3_2771_, v_k_2781_, v_v_2782_, v_p_2783_, v_k_2784_);
return v___x_2785_;
}
else
{
lean_object* v_k_2786_; lean_object* v_v_2787_; lean_object* v_p_2788_; lean_object* v_k_2789_; lean_object* v_v_2790_; lean_object* v_p_2791_; lean_object* v___x_2792_; 
lean_dec(v_h__3_2771_);
v_k_2786_ = lean_ctor_get(v_p_u2081_2767_, 0);
lean_inc(v_k_2786_);
v_v_2787_ = lean_ctor_get(v_p_u2081_2767_, 1);
lean_inc(v_v_2787_);
v_p_2788_ = lean_ctor_get(v_p_u2081_2767_, 2);
lean_inc_ref(v_p_2788_);
lean_dec_ref_known(v_p_u2081_2767_, 3);
v_k_2789_ = lean_ctor_get(v_p_u2082_2768_, 0);
lean_inc(v_k_2789_);
v_v_2790_ = lean_ctor_get(v_p_u2082_2768_, 1);
lean_inc(v_v_2790_);
v_p_2791_ = lean_ctor_get(v_p_u2082_2768_, 2);
lean_inc_ref(v_p_2791_);
lean_dec_ref_known(v_p_u2082_2768_, 3);
v___x_2792_ = lean_apply_6(v_h__4_2772_, v_k_2786_, v_v_2787_, v_p_2788_, v_k_2789_, v_v_2790_, v_p_2791_);
return v___x_2792_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_Poly_insert_go_match__1_splitter___redArg(uint8_t v_x_2793_, lean_object* v_h__1_2794_, lean_object* v_h__2_2795_, lean_object* v_h__3_2796_){
_start:
{
switch(v_x_2793_)
{
case 0:
{
lean_object* v___x_2797_; lean_object* v___x_2798_; 
lean_dec(v_h__2_2795_);
lean_dec(v_h__1_2794_);
v___x_2797_ = lean_box(0);
v___x_2798_ = lean_apply_1(v_h__3_2796_, v___x_2797_);
return v___x_2798_;
}
case 1:
{
lean_object* v___x_2799_; lean_object* v___x_2800_; 
lean_dec(v_h__3_2796_);
lean_dec(v_h__2_2795_);
v___x_2799_ = lean_box(0);
v___x_2800_ = lean_apply_1(v_h__1_2794_, v___x_2799_);
return v___x_2800_;
}
default: 
{
lean_object* v___x_2801_; lean_object* v___x_2802_; 
lean_dec(v_h__3_2796_);
lean_dec(v_h__1_2794_);
v___x_2801_ = lean_box(0);
v___x_2802_ = lean_apply_1(v_h__2_2795_, v___x_2801_);
return v___x_2802_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_Poly_insert_go_match__1_splitter___redArg___boxed(lean_object* v_x_2803_, lean_object* v_h__1_2804_, lean_object* v_h__2_2805_, lean_object* v_h__3_2806_){
_start:
{
uint8_t v_x_33__boxed_2807_; lean_object* v_res_2808_; 
v_x_33__boxed_2807_ = lean_unbox(v_x_2803_);
v_res_2808_ = l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_Poly_insert_go_match__1_splitter___redArg(v_x_33__boxed_2807_, v_h__1_2804_, v_h__2_2805_, v_h__3_2806_);
return v_res_2808_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_Poly_insert_go_match__1_splitter(lean_object* v_motive_2809_, uint8_t v_x_2810_, lean_object* v_h__1_2811_, lean_object* v_h__2_2812_, lean_object* v_h__3_2813_){
_start:
{
switch(v_x_2810_)
{
case 0:
{
lean_object* v___x_2814_; lean_object* v___x_2815_; 
lean_dec(v_h__2_2812_);
lean_dec(v_h__1_2811_);
v___x_2814_ = lean_box(0);
v___x_2815_ = lean_apply_1(v_h__3_2813_, v___x_2814_);
return v___x_2815_;
}
case 1:
{
lean_object* v___x_2816_; lean_object* v___x_2817_; 
lean_dec(v_h__3_2813_);
lean_dec(v_h__2_2812_);
v___x_2816_ = lean_box(0);
v___x_2817_ = lean_apply_1(v_h__1_2811_, v___x_2816_);
return v___x_2817_;
}
default: 
{
lean_object* v___x_2818_; lean_object* v___x_2819_; 
lean_dec(v_h__3_2813_);
lean_dec(v_h__1_2811_);
v___x_2818_ = lean_box(0);
v___x_2819_ = lean_apply_1(v_h__2_2812_, v___x_2818_);
return v___x_2819_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_Poly_insert_go_match__1_splitter___boxed(lean_object* v_motive_2820_, lean_object* v_x_2821_, lean_object* v_h__1_2822_, lean_object* v_h__2_2823_, lean_object* v_h__3_2824_){
_start:
{
uint8_t v_x_48__boxed_2825_; lean_object* v_res_2826_; 
v_x_48__boxed_2825_ = lean_unbox(v_x_2821_);
v_res_2826_ = l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_Poly_insert_go_match__1_splitter(v_motive_2820_, v_x_48__boxed_2825_, v_h__1_2822_, v_h__2_2823_, v_h__3_2824_);
return v_res_2826_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_mul_go(lean_object* v_p_u2082_2827_, lean_object* v_p_u2081_2828_, lean_object* v_acc_2829_){
_start:
{
if (lean_obj_tag(v_p_u2081_2828_) == 0)
{
lean_object* v_k_2830_; lean_object* v___x_2831_; lean_object* v___x_2832_; 
v_k_2830_ = lean_ctor_get(v_p_u2081_2828_, 0);
lean_inc(v_k_2830_);
lean_dec_ref_known(v_p_u2081_2828_, 1);
v___x_2831_ = l_Lean_Grind_CommRing_Poly_mulConst(v_k_2830_, v_p_u2082_2827_);
lean_dec(v_k_2830_);
v___x_2832_ = l_Lean_Grind_CommRing_Poly_combine(v_acc_2829_, v___x_2831_);
return v___x_2832_;
}
else
{
lean_object* v_k_2833_; lean_object* v_v_2834_; lean_object* v_p_2835_; lean_object* v___x_2836_; lean_object* v___x_2837_; 
v_k_2833_ = lean_ctor_get(v_p_u2081_2828_, 0);
lean_inc(v_k_2833_);
v_v_2834_ = lean_ctor_get(v_p_u2081_2828_, 1);
lean_inc(v_v_2834_);
v_p_2835_ = lean_ctor_get(v_p_u2081_2828_, 2);
lean_inc_ref(v_p_2835_);
lean_dec_ref_known(v_p_u2081_2828_, 3);
lean_inc_ref(v_p_u2082_2827_);
v___x_2836_ = l_Lean_Grind_CommRing_Poly_mulMon(v_k_2833_, v_v_2834_, v_p_u2082_2827_);
lean_dec(v_k_2833_);
v___x_2837_ = l_Lean_Grind_CommRing_Poly_combine(v_acc_2829_, v___x_2836_);
v_p_u2081_2828_ = v_p_2835_;
v_acc_2829_ = v___x_2837_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_mul(lean_object* v_p_u2081_2839_, lean_object* v_p_u2082_2840_){
_start:
{
lean_object* v___x_2841_; lean_object* v___x_2842_; 
v___x_2841_ = lean_obj_once(&l_Lean_Grind_CommRing_instInhabitedPoly_default___closed__0, &l_Lean_Grind_CommRing_instInhabitedPoly_default___closed__0_once, _init_l_Lean_Grind_CommRing_instInhabitedPoly_default___closed__0);
v___x_2842_ = l_Lean_Grind_CommRing_Poly_mul_go(v_p_u2082_2840_, v_p_u2081_2839_, v___x_2841_);
return v___x_2842_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_mul__nc_go(lean_object* v_p_u2082_2843_, lean_object* v_p_u2081_2844_, lean_object* v_acc_2845_){
_start:
{
if (lean_obj_tag(v_p_u2081_2844_) == 0)
{
lean_object* v_k_2846_; lean_object* v___x_2847_; lean_object* v___x_2848_; 
v_k_2846_ = lean_ctor_get(v_p_u2081_2844_, 0);
lean_inc(v_k_2846_);
lean_dec_ref_known(v_p_u2081_2844_, 1);
v___x_2847_ = l_Lean_Grind_CommRing_Poly_mulConst(v_k_2846_, v_p_u2082_2843_);
lean_dec(v_k_2846_);
v___x_2848_ = l_Lean_Grind_CommRing_Poly_combine(v_acc_2845_, v___x_2847_);
return v___x_2848_;
}
else
{
lean_object* v_k_2849_; lean_object* v_v_2850_; lean_object* v_p_2851_; lean_object* v___x_2852_; lean_object* v___x_2853_; 
v_k_2849_ = lean_ctor_get(v_p_u2081_2844_, 0);
lean_inc(v_k_2849_);
v_v_2850_ = lean_ctor_get(v_p_u2081_2844_, 1);
lean_inc(v_v_2850_);
v_p_2851_ = lean_ctor_get(v_p_u2081_2844_, 2);
lean_inc_ref(v_p_2851_);
lean_dec_ref_known(v_p_u2081_2844_, 3);
lean_inc_ref(v_p_u2082_2843_);
v___x_2852_ = l_Lean_Grind_CommRing_Poly_mulMon__nc(v_k_2849_, v_v_2850_, v_p_u2082_2843_);
lean_dec(v_k_2849_);
v___x_2853_ = l_Lean_Grind_CommRing_Poly_combine(v_acc_2845_, v___x_2852_);
v_p_u2081_2844_ = v_p_2851_;
v_acc_2845_ = v___x_2853_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_mul__nc(lean_object* v_p_u2081_2855_, lean_object* v_p_u2082_2856_){
_start:
{
lean_object* v___x_2857_; lean_object* v___x_2858_; 
v___x_2857_ = lean_obj_once(&l_Lean_Grind_CommRing_instInhabitedPoly_default___closed__0, &l_Lean_Grind_CommRing_instInhabitedPoly_default___closed__0_once, _init_l_Lean_Grind_CommRing_instInhabitedPoly_default___closed__0);
v___x_2858_ = l_Lean_Grind_CommRing_Poly_mul__nc_go(v_p_u2082_2856_, v_p_u2081_2855_, v___x_2857_);
return v___x_2858_;
}
}
static lean_object* _init_l_Lean_Grind_CommRing_Poly_pow___closed__0(void){
_start:
{
lean_object* v___x_2859_; lean_object* v___x_2860_; 
v___x_2859_ = lean_obj_once(&l_Lean_Grind_CommRing_instReprExpr_repr___closed__4, &l_Lean_Grind_CommRing_instReprExpr_repr___closed__4_once, _init_l_Lean_Grind_CommRing_instReprExpr_repr___closed__4);
v___x_2860_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2860_, 0, v___x_2859_);
return v___x_2860_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_pow(lean_object* v_p_2861_, lean_object* v_k_2862_){
_start:
{
lean_object* v_zero_2863_; uint8_t v_isZero_2864_; 
v_zero_2863_ = lean_unsigned_to_nat(0u);
v_isZero_2864_ = lean_nat_dec_eq(v_k_2862_, v_zero_2863_);
if (v_isZero_2864_ == 1)
{
lean_object* v___x_2865_; 
lean_dec_ref(v_p_2861_);
v___x_2865_ = lean_obj_once(&l_Lean_Grind_CommRing_Poly_pow___closed__0, &l_Lean_Grind_CommRing_Poly_pow___closed__0_once, _init_l_Lean_Grind_CommRing_Poly_pow___closed__0);
return v___x_2865_;
}
else
{
lean_object* v_one_2866_; lean_object* v_n_2867_; uint8_t v___x_2868_; 
v_one_2866_ = lean_unsigned_to_nat(1u);
v_n_2867_ = lean_nat_sub(v_k_2862_, v_one_2866_);
v___x_2868_ = lean_nat_dec_eq(v_n_2867_, v_zero_2863_);
if (v___x_2868_ == 0)
{
lean_object* v___x_2869_; lean_object* v___x_2870_; 
lean_inc_ref(v_p_2861_);
v___x_2869_ = l_Lean_Grind_CommRing_Poly_pow(v_p_2861_, v_n_2867_);
lean_dec(v_n_2867_);
v___x_2870_ = l_Lean_Grind_CommRing_Poly_mul(v_p_2861_, v___x_2869_);
return v___x_2870_;
}
else
{
lean_dec(v_n_2867_);
return v_p_2861_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_pow___boxed(lean_object* v_p_2871_, lean_object* v_k_2872_){
_start:
{
lean_object* v_res_2873_; 
v_res_2873_ = l_Lean_Grind_CommRing_Poly_pow(v_p_2871_, v_k_2872_);
lean_dec(v_k_2872_);
return v_res_2873_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Nat_beq_match__1_splitter___redArg(lean_object* v_x_2874_, lean_object* v_x_2875_, lean_object* v_h__1_2876_, lean_object* v_h__2_2877_, lean_object* v_h__3_2878_, lean_object* v_h__4_2879_){
_start:
{
lean_object* v_zero_2880_; uint8_t v_isZero_2881_; 
v_zero_2880_ = lean_unsigned_to_nat(0u);
v_isZero_2881_ = lean_nat_dec_eq(v_x_2874_, v_zero_2880_);
if (v_isZero_2881_ == 1)
{
uint8_t v_isZero_2882_; 
lean_dec(v_h__4_2879_);
lean_dec(v_h__3_2878_);
v_isZero_2882_ = lean_nat_dec_eq(v_x_2875_, v_zero_2880_);
if (v_isZero_2882_ == 1)
{
lean_object* v___x_2883_; lean_object* v___x_2884_; 
lean_dec(v_h__2_2877_);
v___x_2883_ = lean_box(0);
v___x_2884_ = lean_apply_1(v_h__1_2876_, v___x_2883_);
return v___x_2884_;
}
else
{
lean_object* v_one_2885_; lean_object* v_n_2886_; lean_object* v___x_2887_; 
lean_dec(v_h__1_2876_);
v_one_2885_ = lean_unsigned_to_nat(1u);
v_n_2886_ = lean_nat_sub(v_x_2875_, v_one_2885_);
v___x_2887_ = lean_apply_1(v_h__2_2877_, v_n_2886_);
return v___x_2887_;
}
}
else
{
lean_object* v_one_2888_; lean_object* v_n_2889_; uint8_t v_isZero_2890_; 
lean_dec(v_h__2_2877_);
lean_dec(v_h__1_2876_);
v_one_2888_ = lean_unsigned_to_nat(1u);
v_n_2889_ = lean_nat_sub(v_x_2874_, v_one_2888_);
v_isZero_2890_ = lean_nat_dec_eq(v_x_2875_, v_zero_2880_);
if (v_isZero_2890_ == 1)
{
lean_object* v___x_2891_; 
lean_dec(v_h__4_2879_);
v___x_2891_ = lean_apply_1(v_h__3_2878_, v_n_2889_);
return v___x_2891_;
}
else
{
lean_object* v_n_2892_; lean_object* v___x_2893_; 
lean_dec(v_h__3_2878_);
v_n_2892_ = lean_nat_sub(v_x_2875_, v_one_2888_);
v___x_2893_ = lean_apply_2(v_h__4_2879_, v_n_2889_, v_n_2892_);
return v___x_2893_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Nat_beq_match__1_splitter___redArg___boxed(lean_object* v_x_2894_, lean_object* v_x_2895_, lean_object* v_h__1_2896_, lean_object* v_h__2_2897_, lean_object* v_h__3_2898_, lean_object* v_h__4_2899_){
_start:
{
lean_object* v_res_2900_; 
v_res_2900_ = l___private_Init_Grind_Ring_CommSolver_0__Nat_beq_match__1_splitter___redArg(v_x_2894_, v_x_2895_, v_h__1_2896_, v_h__2_2897_, v_h__3_2898_, v_h__4_2899_);
lean_dec(v_x_2895_);
lean_dec(v_x_2894_);
return v_res_2900_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Nat_beq_match__1_splitter(lean_object* v_motive_2901_, lean_object* v_x_2902_, lean_object* v_x_2903_, lean_object* v_h__1_2904_, lean_object* v_h__2_2905_, lean_object* v_h__3_2906_, lean_object* v_h__4_2907_){
_start:
{
lean_object* v_zero_2908_; uint8_t v_isZero_2909_; 
v_zero_2908_ = lean_unsigned_to_nat(0u);
v_isZero_2909_ = lean_nat_dec_eq(v_x_2902_, v_zero_2908_);
if (v_isZero_2909_ == 1)
{
uint8_t v_isZero_2910_; 
lean_dec(v_h__4_2907_);
lean_dec(v_h__3_2906_);
v_isZero_2910_ = lean_nat_dec_eq(v_x_2903_, v_zero_2908_);
if (v_isZero_2910_ == 1)
{
lean_object* v___x_2911_; lean_object* v___x_2912_; 
lean_dec(v_h__2_2905_);
v___x_2911_ = lean_box(0);
v___x_2912_ = lean_apply_1(v_h__1_2904_, v___x_2911_);
return v___x_2912_;
}
else
{
lean_object* v_one_2913_; lean_object* v_n_2914_; lean_object* v___x_2915_; 
lean_dec(v_h__1_2904_);
v_one_2913_ = lean_unsigned_to_nat(1u);
v_n_2914_ = lean_nat_sub(v_x_2903_, v_one_2913_);
v___x_2915_ = lean_apply_1(v_h__2_2905_, v_n_2914_);
return v___x_2915_;
}
}
else
{
lean_object* v_one_2916_; lean_object* v_n_2917_; uint8_t v_isZero_2918_; 
lean_dec(v_h__2_2905_);
lean_dec(v_h__1_2904_);
v_one_2916_ = lean_unsigned_to_nat(1u);
v_n_2917_ = lean_nat_sub(v_x_2902_, v_one_2916_);
v_isZero_2918_ = lean_nat_dec_eq(v_x_2903_, v_zero_2908_);
if (v_isZero_2918_ == 1)
{
lean_object* v___x_2919_; 
lean_dec(v_h__4_2907_);
v___x_2919_ = lean_apply_1(v_h__3_2906_, v_n_2917_);
return v___x_2919_;
}
else
{
lean_object* v_n_2920_; lean_object* v___x_2921_; 
lean_dec(v_h__3_2906_);
v_n_2920_ = lean_nat_sub(v_x_2903_, v_one_2916_);
v___x_2921_ = lean_apply_2(v_h__4_2907_, v_n_2917_, v_n_2920_);
return v___x_2921_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Nat_beq_match__1_splitter___boxed(lean_object* v_motive_2922_, lean_object* v_x_2923_, lean_object* v_x_2924_, lean_object* v_h__1_2925_, lean_object* v_h__2_2926_, lean_object* v_h__3_2927_, lean_object* v_h__4_2928_){
_start:
{
lean_object* v_res_2929_; 
v_res_2929_ = l___private_Init_Grind_Ring_CommSolver_0__Nat_beq_match__1_splitter(v_motive_2922_, v_x_2923_, v_x_2924_, v_h__1_2925_, v_h__2_2926_, v_h__3_2927_, v_h__4_2928_);
lean_dec(v_x_2924_);
lean_dec(v_x_2923_);
return v_res_2929_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_pow__nc(lean_object* v_p_2930_, lean_object* v_k_2931_){
_start:
{
lean_object* v_zero_2932_; uint8_t v_isZero_2933_; 
v_zero_2932_ = lean_unsigned_to_nat(0u);
v_isZero_2933_ = lean_nat_dec_eq(v_k_2931_, v_zero_2932_);
if (v_isZero_2933_ == 1)
{
lean_object* v___x_2934_; 
lean_dec_ref(v_p_2930_);
v___x_2934_ = lean_obj_once(&l_Lean_Grind_CommRing_Poly_pow___closed__0, &l_Lean_Grind_CommRing_Poly_pow___closed__0_once, _init_l_Lean_Grind_CommRing_Poly_pow___closed__0);
return v___x_2934_;
}
else
{
lean_object* v_one_2935_; lean_object* v_n_2936_; uint8_t v___x_2937_; 
v_one_2935_ = lean_unsigned_to_nat(1u);
v_n_2936_ = lean_nat_sub(v_k_2931_, v_one_2935_);
v___x_2937_ = lean_nat_dec_eq(v_n_2936_, v_zero_2932_);
if (v___x_2937_ == 0)
{
lean_object* v___x_2938_; lean_object* v___x_2939_; 
lean_inc_ref(v_p_2930_);
v___x_2938_ = l_Lean_Grind_CommRing_Poly_pow__nc(v_p_2930_, v_n_2936_);
lean_dec(v_n_2936_);
v___x_2939_ = l_Lean_Grind_CommRing_Poly_mul__nc(v___x_2938_, v_p_2930_);
return v___x_2939_;
}
else
{
lean_dec(v_n_2936_);
return v_p_2930_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_pow__nc___boxed(lean_object* v_p_2940_, lean_object* v_k_2941_){
_start:
{
lean_object* v_res_2942_; 
v_res_2942_ = l_Lean_Grind_CommRing_Poly_pow__nc(v_p_2940_, v_k_2941_);
lean_dec(v_k_2941_);
return v_res_2942_;
}
}
static lean_object* _init_l_Lean_Grind_CommRing_Expr_toPoly___closed__0(void){
_start:
{
lean_object* v___x_2943_; lean_object* v___x_2944_; 
v___x_2943_ = lean_obj_once(&l_Lean_Grind_CommRing_instReprExpr_repr___closed__4, &l_Lean_Grind_CommRing_instReprExpr_repr___closed__4_once, _init_l_Lean_Grind_CommRing_instReprExpr_repr___closed__4);
v___x_2944_ = lean_int_neg(v___x_2943_);
return v___x_2944_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Expr_toPoly(lean_object* v_x_2945_){
_start:
{
switch(lean_obj_tag(v_x_2945_))
{
case 0:
{
lean_object* v_k_2946_; lean_object* v___x_2948_; uint8_t v_isShared_2949_; uint8_t v_isSharedCheck_2953_; 
v_k_2946_ = lean_ctor_get(v_x_2945_, 0);
v_isSharedCheck_2953_ = !lean_is_exclusive(v_x_2945_);
if (v_isSharedCheck_2953_ == 0)
{
v___x_2948_ = v_x_2945_;
v_isShared_2949_ = v_isSharedCheck_2953_;
goto v_resetjp_2947_;
}
else
{
lean_inc(v_k_2946_);
lean_dec(v_x_2945_);
v___x_2948_ = lean_box(0);
v_isShared_2949_ = v_isSharedCheck_2953_;
goto v_resetjp_2947_;
}
v_resetjp_2947_:
{
lean_object* v___x_2951_; 
if (v_isShared_2949_ == 0)
{
v___x_2951_ = v___x_2948_;
goto v_reusejp_2950_;
}
else
{
lean_object* v_reuseFailAlloc_2952_; 
v_reuseFailAlloc_2952_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2952_, 0, v_k_2946_);
v___x_2951_ = v_reuseFailAlloc_2952_;
goto v_reusejp_2950_;
}
v_reusejp_2950_:
{
return v___x_2951_;
}
}
}
case 1:
{
lean_object* v_k_2954_; lean_object* v___x_2956_; uint8_t v_isShared_2957_; uint8_t v_isSharedCheck_2962_; 
v_k_2954_ = lean_ctor_get(v_x_2945_, 0);
v_isSharedCheck_2962_ = !lean_is_exclusive(v_x_2945_);
if (v_isSharedCheck_2962_ == 0)
{
v___x_2956_ = v_x_2945_;
v_isShared_2957_ = v_isSharedCheck_2962_;
goto v_resetjp_2955_;
}
else
{
lean_inc(v_k_2954_);
lean_dec(v_x_2945_);
v___x_2956_ = lean_box(0);
v_isShared_2957_ = v_isSharedCheck_2962_;
goto v_resetjp_2955_;
}
v_resetjp_2955_:
{
lean_object* v___x_2958_; lean_object* v___x_2960_; 
v___x_2958_ = lean_nat_to_int(v_k_2954_);
if (v_isShared_2957_ == 0)
{
lean_ctor_set_tag(v___x_2956_, 0);
lean_ctor_set(v___x_2956_, 0, v___x_2958_);
v___x_2960_ = v___x_2956_;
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
case 2:
{
lean_object* v_k_2963_; lean_object* v___x_2965_; uint8_t v_isShared_2966_; uint8_t v_isSharedCheck_2970_; 
v_k_2963_ = lean_ctor_get(v_x_2945_, 0);
v_isSharedCheck_2970_ = !lean_is_exclusive(v_x_2945_);
if (v_isSharedCheck_2970_ == 0)
{
v___x_2965_ = v_x_2945_;
v_isShared_2966_ = v_isSharedCheck_2970_;
goto v_resetjp_2964_;
}
else
{
lean_inc(v_k_2963_);
lean_dec(v_x_2945_);
v___x_2965_ = lean_box(0);
v_isShared_2966_ = v_isSharedCheck_2970_;
goto v_resetjp_2964_;
}
v_resetjp_2964_:
{
lean_object* v___x_2968_; 
if (v_isShared_2966_ == 0)
{
lean_ctor_set_tag(v___x_2965_, 0);
v___x_2968_ = v___x_2965_;
goto v_reusejp_2967_;
}
else
{
lean_object* v_reuseFailAlloc_2969_; 
v_reuseFailAlloc_2969_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2969_, 0, v_k_2963_);
v___x_2968_ = v_reuseFailAlloc_2969_;
goto v_reusejp_2967_;
}
v_reusejp_2967_:
{
return v___x_2968_;
}
}
}
case 3:
{
lean_object* v_i_2971_; lean_object* v___x_2972_; 
v_i_2971_ = lean_ctor_get(v_x_2945_, 0);
lean_inc(v_i_2971_);
lean_dec_ref_known(v_x_2945_, 1);
v___x_2972_ = l_Lean_Grind_CommRing_Poly_ofVar(v_i_2971_);
return v___x_2972_;
}
case 4:
{
lean_object* v_a_2973_; lean_object* v___x_2974_; lean_object* v___x_2975_; lean_object* v___x_2976_; 
v_a_2973_ = lean_ctor_get(v_x_2945_, 0);
lean_inc_ref(v_a_2973_);
lean_dec_ref_known(v_x_2945_, 1);
v___x_2974_ = lean_obj_once(&l_Lean_Grind_CommRing_Expr_toPoly___closed__0, &l_Lean_Grind_CommRing_Expr_toPoly___closed__0_once, _init_l_Lean_Grind_CommRing_Expr_toPoly___closed__0);
v___x_2975_ = l_Lean_Grind_CommRing_Expr_toPoly(v_a_2973_);
v___x_2976_ = l_Lean_Grind_CommRing_Poly_mulConst(v___x_2974_, v___x_2975_);
return v___x_2976_;
}
case 5:
{
lean_object* v_a_2977_; lean_object* v_b_2978_; lean_object* v___x_2979_; lean_object* v___x_2980_; lean_object* v___x_2981_; 
v_a_2977_ = lean_ctor_get(v_x_2945_, 0);
lean_inc_ref(v_a_2977_);
v_b_2978_ = lean_ctor_get(v_x_2945_, 1);
lean_inc_ref(v_b_2978_);
lean_dec_ref_known(v_x_2945_, 2);
v___x_2979_ = l_Lean_Grind_CommRing_Expr_toPoly(v_a_2977_);
v___x_2980_ = l_Lean_Grind_CommRing_Expr_toPoly(v_b_2978_);
v___x_2981_ = l_Lean_Grind_CommRing_Poly_combine(v___x_2979_, v___x_2980_);
return v___x_2981_;
}
case 6:
{
lean_object* v_a_2982_; lean_object* v_b_2983_; lean_object* v___x_2984_; lean_object* v___x_2985_; lean_object* v___x_2986_; lean_object* v___x_2987_; lean_object* v___x_2988_; 
v_a_2982_ = lean_ctor_get(v_x_2945_, 0);
lean_inc_ref(v_a_2982_);
v_b_2983_ = lean_ctor_get(v_x_2945_, 1);
lean_inc_ref(v_b_2983_);
lean_dec_ref_known(v_x_2945_, 2);
v___x_2984_ = l_Lean_Grind_CommRing_Expr_toPoly(v_a_2982_);
v___x_2985_ = lean_obj_once(&l_Lean_Grind_CommRing_Expr_toPoly___closed__0, &l_Lean_Grind_CommRing_Expr_toPoly___closed__0_once, _init_l_Lean_Grind_CommRing_Expr_toPoly___closed__0);
v___x_2986_ = l_Lean_Grind_CommRing_Expr_toPoly(v_b_2983_);
v___x_2987_ = l_Lean_Grind_CommRing_Poly_mulConst(v___x_2985_, v___x_2986_);
v___x_2988_ = l_Lean_Grind_CommRing_Poly_combine(v___x_2984_, v___x_2987_);
return v___x_2988_;
}
case 7:
{
lean_object* v_a_2989_; lean_object* v_b_2990_; lean_object* v___x_2991_; lean_object* v___x_2992_; lean_object* v___x_2993_; 
v_a_2989_ = lean_ctor_get(v_x_2945_, 0);
lean_inc_ref(v_a_2989_);
v_b_2990_ = lean_ctor_get(v_x_2945_, 1);
lean_inc_ref(v_b_2990_);
lean_dec_ref_known(v_x_2945_, 2);
v___x_2991_ = l_Lean_Grind_CommRing_Expr_toPoly(v_a_2989_);
v___x_2992_ = l_Lean_Grind_CommRing_Expr_toPoly(v_b_2990_);
v___x_2993_ = l_Lean_Grind_CommRing_Poly_mul(v___x_2991_, v___x_2992_);
return v___x_2993_;
}
default: 
{
lean_object* v_a_2994_; lean_object* v_k_2995_; lean_object* v___x_2997_; uint8_t v_isShared_2998_; uint8_t v_isSharedCheck_3027_; 
v_a_2994_ = lean_ctor_get(v_x_2945_, 0);
v_k_2995_ = lean_ctor_get(v_x_2945_, 1);
v_isSharedCheck_3027_ = !lean_is_exclusive(v_x_2945_);
if (v_isSharedCheck_3027_ == 0)
{
v___x_2997_ = v_x_2945_;
v_isShared_2998_ = v_isSharedCheck_3027_;
goto v_resetjp_2996_;
}
else
{
lean_inc(v_k_2995_);
lean_inc(v_a_2994_);
lean_dec(v_x_2945_);
v___x_2997_ = lean_box(0);
v_isShared_2998_ = v_isSharedCheck_3027_;
goto v_resetjp_2996_;
}
v_resetjp_2996_:
{
lean_object* v___x_2999_; uint8_t v___x_3000_; 
v___x_2999_ = lean_unsigned_to_nat(0u);
v___x_3000_ = lean_nat_dec_eq(v_k_2995_, v___x_2999_);
if (v___x_3000_ == 0)
{
lean_object* v_n_3002_; 
switch(lean_obj_tag(v_a_2994_))
{
case 0:
{
lean_object* v_k_3005_; 
lean_del_object(v___x_2997_);
v_k_3005_ = lean_ctor_get(v_a_2994_, 0);
lean_inc(v_k_3005_);
lean_dec_ref_known(v_a_2994_, 1);
v_n_3002_ = v_k_3005_;
goto v___jp_3001_;
}
case 2:
{
lean_object* v_k_3006_; 
lean_del_object(v___x_2997_);
v_k_3006_ = lean_ctor_get(v_a_2994_, 0);
lean_inc(v_k_3006_);
lean_dec_ref_known(v_a_2994_, 1);
v_n_3002_ = v_k_3006_;
goto v___jp_3001_;
}
case 1:
{
lean_object* v_k_3007_; lean_object* v___x_3009_; uint8_t v_isShared_3010_; uint8_t v_isSharedCheck_3016_; 
lean_del_object(v___x_2997_);
v_k_3007_ = lean_ctor_get(v_a_2994_, 0);
v_isSharedCheck_3016_ = !lean_is_exclusive(v_a_2994_);
if (v_isSharedCheck_3016_ == 0)
{
v___x_3009_ = v_a_2994_;
v_isShared_3010_ = v_isSharedCheck_3016_;
goto v_resetjp_3008_;
}
else
{
lean_inc(v_k_3007_);
lean_dec(v_a_2994_);
v___x_3009_ = lean_box(0);
v_isShared_3010_ = v_isSharedCheck_3016_;
goto v_resetjp_3008_;
}
v_resetjp_3008_:
{
lean_object* v___x_3011_; lean_object* v___x_3012_; lean_object* v___x_3014_; 
v___x_3011_ = lean_nat_to_int(v_k_3007_);
v___x_3012_ = l_Int_pow(v___x_3011_, v_k_2995_);
lean_dec(v_k_2995_);
lean_dec(v___x_3011_);
if (v_isShared_3010_ == 0)
{
lean_ctor_set_tag(v___x_3009_, 0);
lean_ctor_set(v___x_3009_, 0, v___x_3012_);
v___x_3014_ = v___x_3009_;
goto v_reusejp_3013_;
}
else
{
lean_object* v_reuseFailAlloc_3015_; 
v_reuseFailAlloc_3015_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3015_, 0, v___x_3012_);
v___x_3014_ = v_reuseFailAlloc_3015_;
goto v_reusejp_3013_;
}
v_reusejp_3013_:
{
return v___x_3014_;
}
}
}
case 3:
{
lean_object* v_i_3017_; lean_object* v___x_3019_; 
v_i_3017_ = lean_ctor_get(v_a_2994_, 0);
lean_inc(v_i_3017_);
lean_dec_ref_known(v_a_2994_, 1);
if (v_isShared_2998_ == 0)
{
lean_ctor_set_tag(v___x_2997_, 0);
lean_ctor_set(v___x_2997_, 0, v_i_3017_);
v___x_3019_ = v___x_2997_;
goto v_reusejp_3018_;
}
else
{
lean_object* v_reuseFailAlloc_3023_; 
v_reuseFailAlloc_3023_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3023_, 0, v_i_3017_);
lean_ctor_set(v_reuseFailAlloc_3023_, 1, v_k_2995_);
v___x_3019_ = v_reuseFailAlloc_3023_;
goto v_reusejp_3018_;
}
v_reusejp_3018_:
{
lean_object* v___x_3020_; lean_object* v___x_3021_; lean_object* v___x_3022_; 
v___x_3020_ = lean_box(0);
v___x_3021_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3021_, 0, v___x_3019_);
lean_ctor_set(v___x_3021_, 1, v___x_3020_);
v___x_3022_ = l_Lean_Grind_CommRing_Poly_ofMon(v___x_3021_);
return v___x_3022_;
}
}
default: 
{
lean_object* v___x_3024_; lean_object* v___x_3025_; 
lean_del_object(v___x_2997_);
v___x_3024_ = l_Lean_Grind_CommRing_Expr_toPoly(v_a_2994_);
v___x_3025_ = l_Lean_Grind_CommRing_Poly_pow(v___x_3024_, v_k_2995_);
lean_dec(v_k_2995_);
return v___x_3025_;
}
}
v___jp_3001_:
{
lean_object* v___x_3003_; lean_object* v___x_3004_; 
v___x_3003_ = l_Int_pow(v_n_3002_, v_k_2995_);
lean_dec(v_k_2995_);
lean_dec(v_n_3002_);
v___x_3004_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3004_, 0, v___x_3003_);
return v___x_3004_;
}
}
else
{
lean_object* v___x_3026_; 
lean_del_object(v___x_2997_);
lean_dec(v_k_2995_);
lean_dec_ref(v_a_2994_);
v___x_3026_ = lean_obj_once(&l_Lean_Grind_CommRing_Poly_pow___closed__0, &l_Lean_Grind_CommRing_Poly_pow___closed__0_once, _init_l_Lean_Grind_CommRing_Poly_pow___closed__0);
return v___x_3026_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_degreeOf(lean_object* v_m_3028_, lean_object* v_x_3029_){
_start:
{
if (lean_obj_tag(v_m_3028_) == 0)
{
lean_object* v___x_3030_; 
v___x_3030_ = lean_unsigned_to_nat(0u);
return v___x_3030_;
}
else
{
lean_object* v_p_3031_; lean_object* v_m_3032_; lean_object* v_x_3033_; lean_object* v_k_3034_; uint8_t v___x_3035_; 
v_p_3031_ = lean_ctor_get(v_m_3028_, 0);
v_m_3032_ = lean_ctor_get(v_m_3028_, 1);
v_x_3033_ = lean_ctor_get(v_p_3031_, 0);
v_k_3034_ = lean_ctor_get(v_p_3031_, 1);
v___x_3035_ = lean_nat_dec_eq(v_x_3033_, v_x_3029_);
if (v___x_3035_ == 0)
{
v_m_3028_ = v_m_3032_;
goto _start;
}
else
{
lean_inc(v_k_3034_);
return v_k_3034_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_degreeOf___boxed(lean_object* v_m_3037_, lean_object* v_x_3038_){
_start:
{
lean_object* v_res_3039_; 
v_res_3039_ = l_Lean_Grind_CommRing_Mon_degreeOf(v_m_3037_, v_x_3038_);
lean_dec(v_x_3038_);
lean_dec(v_m_3037_);
return v_res_3039_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_cancelVar(lean_object* v_m_3040_, lean_object* v_x_3041_){
_start:
{
if (lean_obj_tag(v_m_3040_) == 0)
{
return v_m_3040_;
}
else
{
lean_object* v_p_3042_; lean_object* v_m_3043_; lean_object* v___x_3045_; uint8_t v_isShared_3046_; uint8_t v_isSharedCheck_3053_; 
v_p_3042_ = lean_ctor_get(v_m_3040_, 0);
v_m_3043_ = lean_ctor_get(v_m_3040_, 1);
v_isSharedCheck_3053_ = !lean_is_exclusive(v_m_3040_);
if (v_isSharedCheck_3053_ == 0)
{
v___x_3045_ = v_m_3040_;
v_isShared_3046_ = v_isSharedCheck_3053_;
goto v_resetjp_3044_;
}
else
{
lean_inc(v_m_3043_);
lean_inc(v_p_3042_);
lean_dec(v_m_3040_);
v___x_3045_ = lean_box(0);
v_isShared_3046_ = v_isSharedCheck_3053_;
goto v_resetjp_3044_;
}
v_resetjp_3044_:
{
lean_object* v_x_3047_; uint8_t v___x_3048_; 
v_x_3047_ = lean_ctor_get(v_p_3042_, 0);
v___x_3048_ = lean_nat_dec_eq(v_x_3047_, v_x_3041_);
if (v___x_3048_ == 0)
{
lean_object* v___x_3049_; lean_object* v___x_3051_; 
v___x_3049_ = l_Lean_Grind_CommRing_Mon_cancelVar(v_m_3043_, v_x_3041_);
if (v_isShared_3046_ == 0)
{
lean_ctor_set(v___x_3045_, 1, v___x_3049_);
v___x_3051_ = v___x_3045_;
goto v_reusejp_3050_;
}
else
{
lean_object* v_reuseFailAlloc_3052_; 
v_reuseFailAlloc_3052_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3052_, 0, v_p_3042_);
lean_ctor_set(v_reuseFailAlloc_3052_, 1, v___x_3049_);
v___x_3051_ = v_reuseFailAlloc_3052_;
goto v_reusejp_3050_;
}
v_reusejp_3050_:
{
return v___x_3051_;
}
}
else
{
lean_del_object(v___x_3045_);
lean_dec_ref(v_p_3042_);
return v_m_3043_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_cancelVar___boxed(lean_object* v_m_3054_, lean_object* v_x_3055_){
_start:
{
lean_object* v_res_3056_; 
v_res_3056_ = l_Lean_Grind_CommRing_Mon_cancelVar(v_m_3054_, v_x_3055_);
lean_dec(v_x_3055_);
return v_res_3056_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_cancelVar_x27(lean_object* v_c_3057_, lean_object* v_x_3058_, lean_object* v_p_3059_, lean_object* v_acc_3060_){
_start:
{
if (lean_obj_tag(v_p_3059_) == 0)
{
lean_object* v_k_3061_; lean_object* v___x_3062_; 
v_k_3061_ = lean_ctor_get(v_p_3059_, 0);
lean_inc(v_k_3061_);
lean_dec_ref_known(v_p_3059_, 1);
v___x_3062_ = l_Lean_Grind_CommRing_Poly_addConst(v_acc_3060_, v_k_3061_);
lean_dec(v_k_3061_);
return v___x_3062_;
}
else
{
lean_object* v_k_3063_; lean_object* v_v_3064_; lean_object* v_p_3065_; lean_object* v_n_3069_; lean_object* v___x_3070_; uint8_t v___x_3071_; 
v_k_3063_ = lean_ctor_get(v_p_3059_, 0);
lean_inc(v_k_3063_);
v_v_3064_ = lean_ctor_get(v_p_3059_, 1);
lean_inc(v_v_3064_);
v_p_3065_ = lean_ctor_get(v_p_3059_, 2);
lean_inc_ref(v_p_3065_);
lean_dec_ref_known(v_p_3059_, 3);
v_n_3069_ = l_Lean_Grind_CommRing_Mon_degreeOf(v_v_3064_, v_x_3058_);
v___x_3070_ = lean_unsigned_to_nat(0u);
v___x_3071_ = lean_nat_dec_lt(v___x_3070_, v_n_3069_);
if (v___x_3071_ == 0)
{
lean_dec(v_n_3069_);
goto v___jp_3066_;
}
else
{
lean_object* v___x_3072_; lean_object* v___x_3073_; lean_object* v___x_3074_; uint8_t v___x_3075_; 
v___x_3072_ = l_Int_pow(v_c_3057_, v_n_3069_);
lean_dec(v_n_3069_);
v___x_3073_ = lean_int_emod(v_k_3063_, v___x_3072_);
v___x_3074_ = lean_obj_once(&l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0, &l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0_once, _init_l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0);
v___x_3075_ = lean_int_dec_eq(v___x_3073_, v___x_3074_);
lean_dec(v___x_3073_);
if (v___x_3075_ == 0)
{
lean_dec(v___x_3072_);
goto v___jp_3066_;
}
else
{
lean_object* v___x_3076_; lean_object* v___x_3077_; lean_object* v___x_3078_; 
v___x_3076_ = lean_int_ediv(v_k_3063_, v___x_3072_);
lean_dec(v___x_3072_);
lean_dec(v_k_3063_);
v___x_3077_ = l_Lean_Grind_CommRing_Mon_cancelVar(v_v_3064_, v_x_3058_);
v___x_3078_ = l_Lean_Grind_CommRing_Poly_insert(v___x_3076_, v___x_3077_, v_acc_3060_);
v_p_3059_ = v_p_3065_;
v_acc_3060_ = v___x_3078_;
goto _start;
}
}
v___jp_3066_:
{
lean_object* v___x_3067_; 
v___x_3067_ = l_Lean_Grind_CommRing_Poly_insert(v_k_3063_, v_v_3064_, v_acc_3060_);
v_p_3059_ = v_p_3065_;
v_acc_3060_ = v___x_3067_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_cancelVar_x27___boxed(lean_object* v_c_3080_, lean_object* v_x_3081_, lean_object* v_p_3082_, lean_object* v_acc_3083_){
_start:
{
lean_object* v_res_3084_; 
v_res_3084_ = l_Lean_Grind_CommRing_Poly_cancelVar_x27(v_c_3080_, v_x_3081_, v_p_3082_, v_acc_3083_);
lean_dec(v_x_3081_);
lean_dec(v_c_3080_);
return v_res_3084_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_cancelVar(lean_object* v_c_3085_, lean_object* v_x_3086_, lean_object* v_p_3087_){
_start:
{
lean_object* v___x_3088_; lean_object* v___x_3089_; 
v___x_3088_ = lean_obj_once(&l_Lean_Grind_CommRing_instInhabitedPoly_default___closed__0, &l_Lean_Grind_CommRing_instInhabitedPoly_default___closed__0_once, _init_l_Lean_Grind_CommRing_instInhabitedPoly_default___closed__0);
v___x_3089_ = l_Lean_Grind_CommRing_Poly_cancelVar_x27(v_c_3085_, v_x_3086_, v_p_3087_, v___x_3088_);
return v___x_3089_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_cancelVar___boxed(lean_object* v_c_3090_, lean_object* v_x_3091_, lean_object* v_p_3092_){
_start:
{
lean_object* v_res_3093_; 
v_res_3093_ = l_Lean_Grind_CommRing_Poly_cancelVar(v_c_3090_, v_x_3091_, v_p_3092_);
lean_dec(v_x_3091_);
lean_dec(v_c_3090_);
return v_res_3093_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_gcdCoeffs_go(lean_object* v_p_3094_, lean_object* v_acc_3095_){
_start:
{
lean_object* v___x_3096_; uint8_t v___x_3097_; 
v___x_3096_ = lean_unsigned_to_nat(1u);
v___x_3097_ = lean_nat_dec_eq(v_acc_3095_, v___x_3096_);
if (v___x_3097_ == 0)
{
if (lean_obj_tag(v_p_3094_) == 0)
{
lean_object* v_k_3098_; lean_object* v___x_3099_; lean_object* v___x_3100_; 
v_k_3098_ = lean_ctor_get(v_p_3094_, 0);
v___x_3099_ = lean_nat_abs(v_k_3098_);
v___x_3100_ = lean_nat_gcd(v_acc_3095_, v___x_3099_);
lean_dec(v___x_3099_);
lean_dec(v_acc_3095_);
return v___x_3100_;
}
else
{
lean_object* v_k_3101_; lean_object* v_p_3102_; lean_object* v___x_3103_; lean_object* v___x_3104_; 
v_k_3101_ = lean_ctor_get(v_p_3094_, 0);
v_p_3102_ = lean_ctor_get(v_p_3094_, 2);
v___x_3103_ = lean_nat_abs(v_k_3101_);
v___x_3104_ = lean_nat_gcd(v_acc_3095_, v___x_3103_);
lean_dec(v___x_3103_);
lean_dec(v_acc_3095_);
v_p_3094_ = v_p_3102_;
v_acc_3095_ = v___x_3104_;
goto _start;
}
}
else
{
return v_acc_3095_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_gcdCoeffs_go___boxed(lean_object* v_p_3106_, lean_object* v_acc_3107_){
_start:
{
lean_object* v_res_3108_; 
v_res_3108_ = l_Lean_Grind_CommRing_Poly_gcdCoeffs_go(v_p_3106_, v_acc_3107_);
lean_dec_ref(v_p_3106_);
return v_res_3108_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_gcdCoeffs(lean_object* v_x_3109_){
_start:
{
if (lean_obj_tag(v_x_3109_) == 0)
{
lean_object* v_k_3110_; lean_object* v___x_3111_; 
v_k_3110_ = lean_ctor_get(v_x_3109_, 0);
v___x_3111_ = lean_nat_abs(v_k_3110_);
return v___x_3111_;
}
else
{
lean_object* v_k_3112_; lean_object* v_p_3113_; lean_object* v___x_3114_; lean_object* v___x_3115_; 
v_k_3112_ = lean_ctor_get(v_x_3109_, 0);
v_p_3113_ = lean_ctor_get(v_x_3109_, 2);
v___x_3114_ = lean_nat_abs(v_k_3112_);
v___x_3115_ = l_Lean_Grind_CommRing_Poly_gcdCoeffs_go(v_p_3113_, v___x_3114_);
return v___x_3115_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_gcdCoeffs___boxed(lean_object* v_x_3116_){
_start:
{
lean_object* v_res_3117_; 
v_res_3117_ = l_Lean_Grind_CommRing_Poly_gcdCoeffs(v_x_3116_);
lean_dec_ref(v_x_3116_);
return v_res_3117_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_divConst(lean_object* v_p_3118_, lean_object* v_a_3119_){
_start:
{
if (lean_obj_tag(v_p_3118_) == 0)
{
lean_object* v_k_3120_; lean_object* v___x_3122_; uint8_t v_isShared_3123_; uint8_t v_isSharedCheck_3128_; 
v_k_3120_ = lean_ctor_get(v_p_3118_, 0);
v_isSharedCheck_3128_ = !lean_is_exclusive(v_p_3118_);
if (v_isSharedCheck_3128_ == 0)
{
v___x_3122_ = v_p_3118_;
v_isShared_3123_ = v_isSharedCheck_3128_;
goto v_resetjp_3121_;
}
else
{
lean_inc(v_k_3120_);
lean_dec(v_p_3118_);
v___x_3122_ = lean_box(0);
v_isShared_3123_ = v_isSharedCheck_3128_;
goto v_resetjp_3121_;
}
v_resetjp_3121_:
{
lean_object* v___x_3124_; lean_object* v___x_3126_; 
v___x_3124_ = lean_int_ediv(v_k_3120_, v_a_3119_);
lean_dec(v_k_3120_);
if (v_isShared_3123_ == 0)
{
lean_ctor_set(v___x_3122_, 0, v___x_3124_);
v___x_3126_ = v___x_3122_;
goto v_reusejp_3125_;
}
else
{
lean_object* v_reuseFailAlloc_3127_; 
v_reuseFailAlloc_3127_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3127_, 0, v___x_3124_);
v___x_3126_ = v_reuseFailAlloc_3127_;
goto v_reusejp_3125_;
}
v_reusejp_3125_:
{
return v___x_3126_;
}
}
}
else
{
lean_object* v_k_3129_; lean_object* v_v_3130_; lean_object* v_p_3131_; lean_object* v___x_3133_; uint8_t v_isShared_3134_; uint8_t v_isSharedCheck_3140_; 
v_k_3129_ = lean_ctor_get(v_p_3118_, 0);
v_v_3130_ = lean_ctor_get(v_p_3118_, 1);
v_p_3131_ = lean_ctor_get(v_p_3118_, 2);
v_isSharedCheck_3140_ = !lean_is_exclusive(v_p_3118_);
if (v_isSharedCheck_3140_ == 0)
{
v___x_3133_ = v_p_3118_;
v_isShared_3134_ = v_isSharedCheck_3140_;
goto v_resetjp_3132_;
}
else
{
lean_inc(v_p_3131_);
lean_inc(v_v_3130_);
lean_inc(v_k_3129_);
lean_dec(v_p_3118_);
v___x_3133_ = lean_box(0);
v_isShared_3134_ = v_isSharedCheck_3140_;
goto v_resetjp_3132_;
}
v_resetjp_3132_:
{
lean_object* v___x_3135_; lean_object* v___x_3136_; lean_object* v___x_3138_; 
v___x_3135_ = lean_int_ediv(v_k_3129_, v_a_3119_);
lean_dec(v_k_3129_);
v___x_3136_ = l_Lean_Grind_CommRing_Poly_divConst(v_p_3131_, v_a_3119_);
if (v_isShared_3134_ == 0)
{
lean_ctor_set(v___x_3133_, 2, v___x_3136_);
lean_ctor_set(v___x_3133_, 0, v___x_3135_);
v___x_3138_ = v___x_3133_;
goto v_reusejp_3137_;
}
else
{
lean_object* v_reuseFailAlloc_3139_; 
v_reuseFailAlloc_3139_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3139_, 0, v___x_3135_);
lean_ctor_set(v_reuseFailAlloc_3139_, 1, v_v_3130_);
lean_ctor_set(v_reuseFailAlloc_3139_, 2, v___x_3136_);
v___x_3138_ = v_reuseFailAlloc_3139_;
goto v_reusejp_3137_;
}
v_reusejp_3137_:
{
return v___x_3138_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_divConst___boxed(lean_object* v_p_3141_, lean_object* v_a_3142_){
_start:
{
lean_object* v_res_3143_; 
v_res_3143_ = l_Lean_Grind_CommRing_Poly_divConst(v_p_3141_, v_a_3142_);
lean_dec(v_a_3142_);
return v_res_3143_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_maxDegreeOf_go(lean_object* v_x_3144_, lean_object* v_p_3145_, lean_object* v_max_3146_){
_start:
{
if (lean_obj_tag(v_p_3145_) == 0)
{
return v_max_3146_;
}
else
{
lean_object* v_v_3147_; lean_object* v_p_3148_; lean_object* v___x_3149_; uint8_t v___x_3150_; 
v_v_3147_ = lean_ctor_get(v_p_3145_, 1);
v_p_3148_ = lean_ctor_get(v_p_3145_, 2);
v___x_3149_ = l_Lean_Grind_CommRing_Mon_degreeOf(v_v_3147_, v_x_3144_);
v___x_3150_ = lean_nat_dec_le(v_max_3146_, v___x_3149_);
if (v___x_3150_ == 0)
{
lean_dec(v___x_3149_);
v_p_3145_ = v_p_3148_;
goto _start;
}
else
{
lean_dec(v_max_3146_);
v_p_3145_ = v_p_3148_;
v_max_3146_ = v___x_3149_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_maxDegreeOf_go___boxed(lean_object* v_x_3153_, lean_object* v_p_3154_, lean_object* v_max_3155_){
_start:
{
lean_object* v_res_3156_; 
v_res_3156_ = l_Lean_Grind_CommRing_Poly_maxDegreeOf_go(v_x_3153_, v_p_3154_, v_max_3155_);
lean_dec_ref(v_p_3154_);
lean_dec(v_x_3153_);
return v_res_3156_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_maxDegreeOf(lean_object* v_p_3157_, lean_object* v_x_3158_){
_start:
{
lean_object* v___x_3159_; lean_object* v___x_3160_; 
v___x_3159_ = lean_unsigned_to_nat(0u);
v___x_3160_ = l_Lean_Grind_CommRing_Poly_maxDegreeOf_go(v_x_3158_, v_p_3157_, v___x_3159_);
return v___x_3160_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_maxDegreeOf___boxed(lean_object* v_p_3161_, lean_object* v_x_3162_){
_start:
{
lean_object* v_res_3163_; 
v_res_3163_ = l_Lean_Grind_CommRing_Poly_maxDegreeOf(v_p_3161_, v_x_3162_);
lean_dec(v_x_3162_);
lean_dec_ref(v_p_3161_);
return v_res_3163_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_Expr_toPoly_match__4_splitter___redArg(lean_object* v_x_3164_, lean_object* v_h__1_3165_, lean_object* v_h__2_3166_, lean_object* v_h__3_3167_, lean_object* v_h__4_3168_, lean_object* v_h__5_3169_, lean_object* v_h__6_3170_, lean_object* v_h__7_3171_, lean_object* v_h__8_3172_, lean_object* v_h__9_3173_){
_start:
{
switch(lean_obj_tag(v_x_3164_))
{
case 0:
{
lean_object* v_k_3174_; lean_object* v___x_3175_; 
lean_dec(v_h__9_3173_);
lean_dec(v_h__8_3172_);
lean_dec(v_h__7_3171_);
lean_dec(v_h__6_3170_);
lean_dec(v_h__5_3169_);
lean_dec(v_h__4_3168_);
lean_dec(v_h__3_3167_);
lean_dec(v_h__2_3166_);
v_k_3174_ = lean_ctor_get(v_x_3164_, 0);
lean_inc(v_k_3174_);
lean_dec_ref_known(v_x_3164_, 1);
v___x_3175_ = lean_apply_1(v_h__1_3165_, v_k_3174_);
return v___x_3175_;
}
case 1:
{
lean_object* v_k_3176_; lean_object* v___x_3177_; 
lean_dec(v_h__9_3173_);
lean_dec(v_h__8_3172_);
lean_dec(v_h__7_3171_);
lean_dec(v_h__6_3170_);
lean_dec(v_h__5_3169_);
lean_dec(v_h__4_3168_);
lean_dec(v_h__2_3166_);
lean_dec(v_h__1_3165_);
v_k_3176_ = lean_ctor_get(v_x_3164_, 0);
lean_inc(v_k_3176_);
lean_dec_ref_known(v_x_3164_, 1);
v___x_3177_ = lean_apply_1(v_h__3_3167_, v_k_3176_);
return v___x_3177_;
}
case 2:
{
lean_object* v_k_3178_; lean_object* v___x_3179_; 
lean_dec(v_h__9_3173_);
lean_dec(v_h__8_3172_);
lean_dec(v_h__7_3171_);
lean_dec(v_h__6_3170_);
lean_dec(v_h__5_3169_);
lean_dec(v_h__4_3168_);
lean_dec(v_h__3_3167_);
lean_dec(v_h__1_3165_);
v_k_3178_ = lean_ctor_get(v_x_3164_, 0);
lean_inc(v_k_3178_);
lean_dec_ref_known(v_x_3164_, 1);
v___x_3179_ = lean_apply_1(v_h__2_3166_, v_k_3178_);
return v___x_3179_;
}
case 3:
{
lean_object* v_i_3180_; lean_object* v___x_3181_; 
lean_dec(v_h__9_3173_);
lean_dec(v_h__8_3172_);
lean_dec(v_h__7_3171_);
lean_dec(v_h__6_3170_);
lean_dec(v_h__5_3169_);
lean_dec(v_h__3_3167_);
lean_dec(v_h__2_3166_);
lean_dec(v_h__1_3165_);
v_i_3180_ = lean_ctor_get(v_x_3164_, 0);
lean_inc(v_i_3180_);
lean_dec_ref_known(v_x_3164_, 1);
v___x_3181_ = lean_apply_1(v_h__4_3168_, v_i_3180_);
return v___x_3181_;
}
case 4:
{
lean_object* v_a_3182_; lean_object* v___x_3183_; 
lean_dec(v_h__9_3173_);
lean_dec(v_h__8_3172_);
lean_dec(v_h__6_3170_);
lean_dec(v_h__5_3169_);
lean_dec(v_h__4_3168_);
lean_dec(v_h__3_3167_);
lean_dec(v_h__2_3166_);
lean_dec(v_h__1_3165_);
v_a_3182_ = lean_ctor_get(v_x_3164_, 0);
lean_inc_ref(v_a_3182_);
lean_dec_ref_known(v_x_3164_, 1);
v___x_3183_ = lean_apply_1(v_h__7_3171_, v_a_3182_);
return v___x_3183_;
}
case 5:
{
lean_object* v_a_3184_; lean_object* v_b_3185_; lean_object* v___x_3186_; 
lean_dec(v_h__9_3173_);
lean_dec(v_h__8_3172_);
lean_dec(v_h__7_3171_);
lean_dec(v_h__6_3170_);
lean_dec(v_h__4_3168_);
lean_dec(v_h__3_3167_);
lean_dec(v_h__2_3166_);
lean_dec(v_h__1_3165_);
v_a_3184_ = lean_ctor_get(v_x_3164_, 0);
lean_inc_ref(v_a_3184_);
v_b_3185_ = lean_ctor_get(v_x_3164_, 1);
lean_inc_ref(v_b_3185_);
lean_dec_ref_known(v_x_3164_, 2);
v___x_3186_ = lean_apply_2(v_h__5_3169_, v_a_3184_, v_b_3185_);
return v___x_3186_;
}
case 6:
{
lean_object* v_a_3187_; lean_object* v_b_3188_; lean_object* v___x_3189_; 
lean_dec(v_h__9_3173_);
lean_dec(v_h__7_3171_);
lean_dec(v_h__6_3170_);
lean_dec(v_h__5_3169_);
lean_dec(v_h__4_3168_);
lean_dec(v_h__3_3167_);
lean_dec(v_h__2_3166_);
lean_dec(v_h__1_3165_);
v_a_3187_ = lean_ctor_get(v_x_3164_, 0);
lean_inc_ref(v_a_3187_);
v_b_3188_ = lean_ctor_get(v_x_3164_, 1);
lean_inc_ref(v_b_3188_);
lean_dec_ref_known(v_x_3164_, 2);
v___x_3189_ = lean_apply_2(v_h__8_3172_, v_a_3187_, v_b_3188_);
return v___x_3189_;
}
case 7:
{
lean_object* v_a_3190_; lean_object* v_b_3191_; lean_object* v___x_3192_; 
lean_dec(v_h__9_3173_);
lean_dec(v_h__8_3172_);
lean_dec(v_h__7_3171_);
lean_dec(v_h__5_3169_);
lean_dec(v_h__4_3168_);
lean_dec(v_h__3_3167_);
lean_dec(v_h__2_3166_);
lean_dec(v_h__1_3165_);
v_a_3190_ = lean_ctor_get(v_x_3164_, 0);
lean_inc_ref(v_a_3190_);
v_b_3191_ = lean_ctor_get(v_x_3164_, 1);
lean_inc_ref(v_b_3191_);
lean_dec_ref_known(v_x_3164_, 2);
v___x_3192_ = lean_apply_2(v_h__6_3170_, v_a_3190_, v_b_3191_);
return v___x_3192_;
}
default: 
{
lean_object* v_a_3193_; lean_object* v_k_3194_; lean_object* v___x_3195_; 
lean_dec(v_h__8_3172_);
lean_dec(v_h__7_3171_);
lean_dec(v_h__6_3170_);
lean_dec(v_h__5_3169_);
lean_dec(v_h__4_3168_);
lean_dec(v_h__3_3167_);
lean_dec(v_h__2_3166_);
lean_dec(v_h__1_3165_);
v_a_3193_ = lean_ctor_get(v_x_3164_, 0);
lean_inc_ref(v_a_3193_);
v_k_3194_ = lean_ctor_get(v_x_3164_, 1);
lean_inc(v_k_3194_);
lean_dec_ref_known(v_x_3164_, 2);
v___x_3195_ = lean_apply_2(v_h__9_3173_, v_a_3193_, v_k_3194_);
return v___x_3195_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_Expr_toPoly_match__4_splitter(lean_object* v_motive_3196_, lean_object* v_x_3197_, lean_object* v_h__1_3198_, lean_object* v_h__2_3199_, lean_object* v_h__3_3200_, lean_object* v_h__4_3201_, lean_object* v_h__5_3202_, lean_object* v_h__6_3203_, lean_object* v_h__7_3204_, lean_object* v_h__8_3205_, lean_object* v_h__9_3206_){
_start:
{
switch(lean_obj_tag(v_x_3197_))
{
case 0:
{
lean_object* v_k_3207_; lean_object* v___x_3208_; 
lean_dec(v_h__9_3206_);
lean_dec(v_h__8_3205_);
lean_dec(v_h__7_3204_);
lean_dec(v_h__6_3203_);
lean_dec(v_h__5_3202_);
lean_dec(v_h__4_3201_);
lean_dec(v_h__3_3200_);
lean_dec(v_h__2_3199_);
v_k_3207_ = lean_ctor_get(v_x_3197_, 0);
lean_inc(v_k_3207_);
lean_dec_ref_known(v_x_3197_, 1);
v___x_3208_ = lean_apply_1(v_h__1_3198_, v_k_3207_);
return v___x_3208_;
}
case 1:
{
lean_object* v_k_3209_; lean_object* v___x_3210_; 
lean_dec(v_h__9_3206_);
lean_dec(v_h__8_3205_);
lean_dec(v_h__7_3204_);
lean_dec(v_h__6_3203_);
lean_dec(v_h__5_3202_);
lean_dec(v_h__4_3201_);
lean_dec(v_h__2_3199_);
lean_dec(v_h__1_3198_);
v_k_3209_ = lean_ctor_get(v_x_3197_, 0);
lean_inc(v_k_3209_);
lean_dec_ref_known(v_x_3197_, 1);
v___x_3210_ = lean_apply_1(v_h__3_3200_, v_k_3209_);
return v___x_3210_;
}
case 2:
{
lean_object* v_k_3211_; lean_object* v___x_3212_; 
lean_dec(v_h__9_3206_);
lean_dec(v_h__8_3205_);
lean_dec(v_h__7_3204_);
lean_dec(v_h__6_3203_);
lean_dec(v_h__5_3202_);
lean_dec(v_h__4_3201_);
lean_dec(v_h__3_3200_);
lean_dec(v_h__1_3198_);
v_k_3211_ = lean_ctor_get(v_x_3197_, 0);
lean_inc(v_k_3211_);
lean_dec_ref_known(v_x_3197_, 1);
v___x_3212_ = lean_apply_1(v_h__2_3199_, v_k_3211_);
return v___x_3212_;
}
case 3:
{
lean_object* v_i_3213_; lean_object* v___x_3214_; 
lean_dec(v_h__9_3206_);
lean_dec(v_h__8_3205_);
lean_dec(v_h__7_3204_);
lean_dec(v_h__6_3203_);
lean_dec(v_h__5_3202_);
lean_dec(v_h__3_3200_);
lean_dec(v_h__2_3199_);
lean_dec(v_h__1_3198_);
v_i_3213_ = lean_ctor_get(v_x_3197_, 0);
lean_inc(v_i_3213_);
lean_dec_ref_known(v_x_3197_, 1);
v___x_3214_ = lean_apply_1(v_h__4_3201_, v_i_3213_);
return v___x_3214_;
}
case 4:
{
lean_object* v_a_3215_; lean_object* v___x_3216_; 
lean_dec(v_h__9_3206_);
lean_dec(v_h__8_3205_);
lean_dec(v_h__6_3203_);
lean_dec(v_h__5_3202_);
lean_dec(v_h__4_3201_);
lean_dec(v_h__3_3200_);
lean_dec(v_h__2_3199_);
lean_dec(v_h__1_3198_);
v_a_3215_ = lean_ctor_get(v_x_3197_, 0);
lean_inc_ref(v_a_3215_);
lean_dec_ref_known(v_x_3197_, 1);
v___x_3216_ = lean_apply_1(v_h__7_3204_, v_a_3215_);
return v___x_3216_;
}
case 5:
{
lean_object* v_a_3217_; lean_object* v_b_3218_; lean_object* v___x_3219_; 
lean_dec(v_h__9_3206_);
lean_dec(v_h__8_3205_);
lean_dec(v_h__7_3204_);
lean_dec(v_h__6_3203_);
lean_dec(v_h__4_3201_);
lean_dec(v_h__3_3200_);
lean_dec(v_h__2_3199_);
lean_dec(v_h__1_3198_);
v_a_3217_ = lean_ctor_get(v_x_3197_, 0);
lean_inc_ref(v_a_3217_);
v_b_3218_ = lean_ctor_get(v_x_3197_, 1);
lean_inc_ref(v_b_3218_);
lean_dec_ref_known(v_x_3197_, 2);
v___x_3219_ = lean_apply_2(v_h__5_3202_, v_a_3217_, v_b_3218_);
return v___x_3219_;
}
case 6:
{
lean_object* v_a_3220_; lean_object* v_b_3221_; lean_object* v___x_3222_; 
lean_dec(v_h__9_3206_);
lean_dec(v_h__7_3204_);
lean_dec(v_h__6_3203_);
lean_dec(v_h__5_3202_);
lean_dec(v_h__4_3201_);
lean_dec(v_h__3_3200_);
lean_dec(v_h__2_3199_);
lean_dec(v_h__1_3198_);
v_a_3220_ = lean_ctor_get(v_x_3197_, 0);
lean_inc_ref(v_a_3220_);
v_b_3221_ = lean_ctor_get(v_x_3197_, 1);
lean_inc_ref(v_b_3221_);
lean_dec_ref_known(v_x_3197_, 2);
v___x_3222_ = lean_apply_2(v_h__8_3205_, v_a_3220_, v_b_3221_);
return v___x_3222_;
}
case 7:
{
lean_object* v_a_3223_; lean_object* v_b_3224_; lean_object* v___x_3225_; 
lean_dec(v_h__9_3206_);
lean_dec(v_h__8_3205_);
lean_dec(v_h__7_3204_);
lean_dec(v_h__5_3202_);
lean_dec(v_h__4_3201_);
lean_dec(v_h__3_3200_);
lean_dec(v_h__2_3199_);
lean_dec(v_h__1_3198_);
v_a_3223_ = lean_ctor_get(v_x_3197_, 0);
lean_inc_ref(v_a_3223_);
v_b_3224_ = lean_ctor_get(v_x_3197_, 1);
lean_inc_ref(v_b_3224_);
lean_dec_ref_known(v_x_3197_, 2);
v___x_3225_ = lean_apply_2(v_h__6_3203_, v_a_3223_, v_b_3224_);
return v___x_3225_;
}
default: 
{
lean_object* v_a_3226_; lean_object* v_k_3227_; lean_object* v___x_3228_; 
lean_dec(v_h__8_3205_);
lean_dec(v_h__7_3204_);
lean_dec(v_h__6_3203_);
lean_dec(v_h__5_3202_);
lean_dec(v_h__4_3201_);
lean_dec(v_h__3_3200_);
lean_dec(v_h__2_3199_);
lean_dec(v_h__1_3198_);
v_a_3226_ = lean_ctor_get(v_x_3197_, 0);
lean_inc_ref(v_a_3226_);
v_k_3227_ = lean_ctor_get(v_x_3197_, 1);
lean_inc(v_k_3227_);
lean_dec_ref_known(v_x_3197_, 2);
v___x_3228_ = lean_apply_2(v_h__9_3206_, v_a_3226_, v_k_3227_);
return v___x_3228_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_Expr_toPoly_match__1_splitter___redArg(lean_object* v_a_3229_, lean_object* v_h__1_3230_, lean_object* v_h__2_3231_, lean_object* v_h__3_3232_, lean_object* v_h__4_3233_, lean_object* v_h__5_3234_){
_start:
{
switch(lean_obj_tag(v_a_3229_))
{
case 0:
{
lean_object* v_k_3235_; lean_object* v___x_3236_; 
lean_dec(v_h__5_3234_);
lean_dec(v_h__4_3233_);
lean_dec(v_h__3_3232_);
lean_dec(v_h__2_3231_);
v_k_3235_ = lean_ctor_get(v_a_3229_, 0);
lean_inc(v_k_3235_);
lean_dec_ref_known(v_a_3229_, 1);
v___x_3236_ = lean_apply_1(v_h__1_3230_, v_k_3235_);
return v___x_3236_;
}
case 2:
{
lean_object* v_k_3237_; lean_object* v___x_3238_; 
lean_dec(v_h__5_3234_);
lean_dec(v_h__4_3233_);
lean_dec(v_h__3_3232_);
lean_dec(v_h__1_3230_);
v_k_3237_ = lean_ctor_get(v_a_3229_, 0);
lean_inc(v_k_3237_);
lean_dec_ref_known(v_a_3229_, 1);
v___x_3238_ = lean_apply_1(v_h__2_3231_, v_k_3237_);
return v___x_3238_;
}
case 1:
{
lean_object* v_k_3239_; lean_object* v___x_3240_; 
lean_dec(v_h__5_3234_);
lean_dec(v_h__4_3233_);
lean_dec(v_h__2_3231_);
lean_dec(v_h__1_3230_);
v_k_3239_ = lean_ctor_get(v_a_3229_, 0);
lean_inc(v_k_3239_);
lean_dec_ref_known(v_a_3229_, 1);
v___x_3240_ = lean_apply_1(v_h__3_3232_, v_k_3239_);
return v___x_3240_;
}
case 3:
{
lean_object* v_i_3241_; lean_object* v___x_3242_; 
lean_dec(v_h__5_3234_);
lean_dec(v_h__3_3232_);
lean_dec(v_h__2_3231_);
lean_dec(v_h__1_3230_);
v_i_3241_ = lean_ctor_get(v_a_3229_, 0);
lean_inc(v_i_3241_);
lean_dec_ref_known(v_a_3229_, 1);
v___x_3242_ = lean_apply_1(v_h__4_3233_, v_i_3241_);
return v___x_3242_;
}
default: 
{
lean_object* v___x_3243_; 
lean_dec(v_h__4_3233_);
lean_dec(v_h__3_3232_);
lean_dec(v_h__2_3231_);
lean_dec(v_h__1_3230_);
v___x_3243_ = lean_apply_5(v_h__5_3234_, v_a_3229_, lean_box(0), lean_box(0), lean_box(0), lean_box(0));
return v___x_3243_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_Expr_toPoly_match__1_splitter(lean_object* v_motive_3244_, lean_object* v_a_3245_, lean_object* v_h__1_3246_, lean_object* v_h__2_3247_, lean_object* v_h__3_3248_, lean_object* v_h__4_3249_, lean_object* v_h__5_3250_){
_start:
{
switch(lean_obj_tag(v_a_3245_))
{
case 0:
{
lean_object* v_k_3251_; lean_object* v___x_3252_; 
lean_dec(v_h__5_3250_);
lean_dec(v_h__4_3249_);
lean_dec(v_h__3_3248_);
lean_dec(v_h__2_3247_);
v_k_3251_ = lean_ctor_get(v_a_3245_, 0);
lean_inc(v_k_3251_);
lean_dec_ref_known(v_a_3245_, 1);
v___x_3252_ = lean_apply_1(v_h__1_3246_, v_k_3251_);
return v___x_3252_;
}
case 2:
{
lean_object* v_k_3253_; lean_object* v___x_3254_; 
lean_dec(v_h__5_3250_);
lean_dec(v_h__4_3249_);
lean_dec(v_h__3_3248_);
lean_dec(v_h__1_3246_);
v_k_3253_ = lean_ctor_get(v_a_3245_, 0);
lean_inc(v_k_3253_);
lean_dec_ref_known(v_a_3245_, 1);
v___x_3254_ = lean_apply_1(v_h__2_3247_, v_k_3253_);
return v___x_3254_;
}
case 1:
{
lean_object* v_k_3255_; lean_object* v___x_3256_; 
lean_dec(v_h__5_3250_);
lean_dec(v_h__4_3249_);
lean_dec(v_h__2_3247_);
lean_dec(v_h__1_3246_);
v_k_3255_ = lean_ctor_get(v_a_3245_, 0);
lean_inc(v_k_3255_);
lean_dec_ref_known(v_a_3245_, 1);
v___x_3256_ = lean_apply_1(v_h__3_3248_, v_k_3255_);
return v___x_3256_;
}
case 3:
{
lean_object* v_i_3257_; lean_object* v___x_3258_; 
lean_dec(v_h__5_3250_);
lean_dec(v_h__3_3248_);
lean_dec(v_h__2_3247_);
lean_dec(v_h__1_3246_);
v_i_3257_ = lean_ctor_get(v_a_3245_, 0);
lean_inc(v_i_3257_);
lean_dec_ref_known(v_a_3245_, 1);
v___x_3258_ = lean_apply_1(v_h__4_3249_, v_i_3257_);
return v___x_3258_;
}
default: 
{
lean_object* v___x_3259_; 
lean_dec(v_h__4_3249_);
lean_dec(v_h__3_3248_);
lean_dec(v_h__2_3247_);
lean_dec(v_h__1_3246_);
v___x_3259_ = lean_apply_5(v_h__5_3250_, v_a_3245_, lean_box(0), lean_box(0), lean_box(0), lean_box(0));
return v___x_3259_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Expr_toPoly__nc(lean_object* v_x_3260_){
_start:
{
switch(lean_obj_tag(v_x_3260_))
{
case 0:
{
lean_object* v_k_3261_; lean_object* v___x_3263_; uint8_t v_isShared_3264_; uint8_t v_isSharedCheck_3268_; 
v_k_3261_ = lean_ctor_get(v_x_3260_, 0);
v_isSharedCheck_3268_ = !lean_is_exclusive(v_x_3260_);
if (v_isSharedCheck_3268_ == 0)
{
v___x_3263_ = v_x_3260_;
v_isShared_3264_ = v_isSharedCheck_3268_;
goto v_resetjp_3262_;
}
else
{
lean_inc(v_k_3261_);
lean_dec(v_x_3260_);
v___x_3263_ = lean_box(0);
v_isShared_3264_ = v_isSharedCheck_3268_;
goto v_resetjp_3262_;
}
v_resetjp_3262_:
{
lean_object* v___x_3266_; 
if (v_isShared_3264_ == 0)
{
v___x_3266_ = v___x_3263_;
goto v_reusejp_3265_;
}
else
{
lean_object* v_reuseFailAlloc_3267_; 
v_reuseFailAlloc_3267_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3267_, 0, v_k_3261_);
v___x_3266_ = v_reuseFailAlloc_3267_;
goto v_reusejp_3265_;
}
v_reusejp_3265_:
{
return v___x_3266_;
}
}
}
case 1:
{
lean_object* v_k_3269_; lean_object* v___x_3271_; uint8_t v_isShared_3272_; uint8_t v_isSharedCheck_3277_; 
v_k_3269_ = lean_ctor_get(v_x_3260_, 0);
v_isSharedCheck_3277_ = !lean_is_exclusive(v_x_3260_);
if (v_isSharedCheck_3277_ == 0)
{
v___x_3271_ = v_x_3260_;
v_isShared_3272_ = v_isSharedCheck_3277_;
goto v_resetjp_3270_;
}
else
{
lean_inc(v_k_3269_);
lean_dec(v_x_3260_);
v___x_3271_ = lean_box(0);
v_isShared_3272_ = v_isSharedCheck_3277_;
goto v_resetjp_3270_;
}
v_resetjp_3270_:
{
lean_object* v___x_3273_; lean_object* v___x_3275_; 
v___x_3273_ = lean_nat_to_int(v_k_3269_);
if (v_isShared_3272_ == 0)
{
lean_ctor_set_tag(v___x_3271_, 0);
lean_ctor_set(v___x_3271_, 0, v___x_3273_);
v___x_3275_ = v___x_3271_;
goto v_reusejp_3274_;
}
else
{
lean_object* v_reuseFailAlloc_3276_; 
v_reuseFailAlloc_3276_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3276_, 0, v___x_3273_);
v___x_3275_ = v_reuseFailAlloc_3276_;
goto v_reusejp_3274_;
}
v_reusejp_3274_:
{
return v___x_3275_;
}
}
}
case 2:
{
lean_object* v_k_3278_; lean_object* v___x_3280_; uint8_t v_isShared_3281_; uint8_t v_isSharedCheck_3285_; 
v_k_3278_ = lean_ctor_get(v_x_3260_, 0);
v_isSharedCheck_3285_ = !lean_is_exclusive(v_x_3260_);
if (v_isSharedCheck_3285_ == 0)
{
v___x_3280_ = v_x_3260_;
v_isShared_3281_ = v_isSharedCheck_3285_;
goto v_resetjp_3279_;
}
else
{
lean_inc(v_k_3278_);
lean_dec(v_x_3260_);
v___x_3280_ = lean_box(0);
v_isShared_3281_ = v_isSharedCheck_3285_;
goto v_resetjp_3279_;
}
v_resetjp_3279_:
{
lean_object* v___x_3283_; 
if (v_isShared_3281_ == 0)
{
lean_ctor_set_tag(v___x_3280_, 0);
v___x_3283_ = v___x_3280_;
goto v_reusejp_3282_;
}
else
{
lean_object* v_reuseFailAlloc_3284_; 
v_reuseFailAlloc_3284_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3284_, 0, v_k_3278_);
v___x_3283_ = v_reuseFailAlloc_3284_;
goto v_reusejp_3282_;
}
v_reusejp_3282_:
{
return v___x_3283_;
}
}
}
case 3:
{
lean_object* v_i_3286_; lean_object* v___x_3287_; 
v_i_3286_ = lean_ctor_get(v_x_3260_, 0);
lean_inc(v_i_3286_);
lean_dec_ref_known(v_x_3260_, 1);
v___x_3287_ = l_Lean_Grind_CommRing_Poly_ofVar(v_i_3286_);
return v___x_3287_;
}
case 4:
{
lean_object* v_a_3288_; lean_object* v___x_3289_; lean_object* v___x_3290_; lean_object* v___x_3291_; 
v_a_3288_ = lean_ctor_get(v_x_3260_, 0);
lean_inc_ref(v_a_3288_);
lean_dec_ref_known(v_x_3260_, 1);
v___x_3289_ = lean_obj_once(&l_Lean_Grind_CommRing_Expr_toPoly___closed__0, &l_Lean_Grind_CommRing_Expr_toPoly___closed__0_once, _init_l_Lean_Grind_CommRing_Expr_toPoly___closed__0);
v___x_3290_ = l_Lean_Grind_CommRing_Expr_toPoly__nc(v_a_3288_);
v___x_3291_ = l_Lean_Grind_CommRing_Poly_mulConst(v___x_3289_, v___x_3290_);
return v___x_3291_;
}
case 5:
{
lean_object* v_a_3292_; lean_object* v_b_3293_; lean_object* v___x_3294_; lean_object* v___x_3295_; lean_object* v___x_3296_; 
v_a_3292_ = lean_ctor_get(v_x_3260_, 0);
lean_inc_ref(v_a_3292_);
v_b_3293_ = lean_ctor_get(v_x_3260_, 1);
lean_inc_ref(v_b_3293_);
lean_dec_ref_known(v_x_3260_, 2);
v___x_3294_ = l_Lean_Grind_CommRing_Expr_toPoly__nc(v_a_3292_);
v___x_3295_ = l_Lean_Grind_CommRing_Expr_toPoly__nc(v_b_3293_);
v___x_3296_ = l_Lean_Grind_CommRing_Poly_combine(v___x_3294_, v___x_3295_);
return v___x_3296_;
}
case 6:
{
lean_object* v_a_3297_; lean_object* v_b_3298_; lean_object* v___x_3299_; lean_object* v___x_3300_; lean_object* v___x_3301_; lean_object* v___x_3302_; lean_object* v___x_3303_; 
v_a_3297_ = lean_ctor_get(v_x_3260_, 0);
lean_inc_ref(v_a_3297_);
v_b_3298_ = lean_ctor_get(v_x_3260_, 1);
lean_inc_ref(v_b_3298_);
lean_dec_ref_known(v_x_3260_, 2);
v___x_3299_ = l_Lean_Grind_CommRing_Expr_toPoly__nc(v_a_3297_);
v___x_3300_ = lean_obj_once(&l_Lean_Grind_CommRing_Expr_toPoly___closed__0, &l_Lean_Grind_CommRing_Expr_toPoly___closed__0_once, _init_l_Lean_Grind_CommRing_Expr_toPoly___closed__0);
v___x_3301_ = l_Lean_Grind_CommRing_Expr_toPoly__nc(v_b_3298_);
v___x_3302_ = l_Lean_Grind_CommRing_Poly_mulConst(v___x_3300_, v___x_3301_);
v___x_3303_ = l_Lean_Grind_CommRing_Poly_combine(v___x_3299_, v___x_3302_);
return v___x_3303_;
}
case 7:
{
lean_object* v_a_3304_; lean_object* v_b_3305_; lean_object* v___x_3306_; lean_object* v___x_3307_; lean_object* v___x_3308_; 
v_a_3304_ = lean_ctor_get(v_x_3260_, 0);
lean_inc_ref(v_a_3304_);
v_b_3305_ = lean_ctor_get(v_x_3260_, 1);
lean_inc_ref(v_b_3305_);
lean_dec_ref_known(v_x_3260_, 2);
v___x_3306_ = l_Lean_Grind_CommRing_Expr_toPoly__nc(v_a_3304_);
v___x_3307_ = l_Lean_Grind_CommRing_Expr_toPoly__nc(v_b_3305_);
v___x_3308_ = l_Lean_Grind_CommRing_Poly_mul__nc(v___x_3306_, v___x_3307_);
return v___x_3308_;
}
default: 
{
lean_object* v_a_3309_; lean_object* v_k_3310_; lean_object* v___x_3312_; uint8_t v_isShared_3313_; uint8_t v_isSharedCheck_3342_; 
v_a_3309_ = lean_ctor_get(v_x_3260_, 0);
v_k_3310_ = lean_ctor_get(v_x_3260_, 1);
v_isSharedCheck_3342_ = !lean_is_exclusive(v_x_3260_);
if (v_isSharedCheck_3342_ == 0)
{
v___x_3312_ = v_x_3260_;
v_isShared_3313_ = v_isSharedCheck_3342_;
goto v_resetjp_3311_;
}
else
{
lean_inc(v_k_3310_);
lean_inc(v_a_3309_);
lean_dec(v_x_3260_);
v___x_3312_ = lean_box(0);
v_isShared_3313_ = v_isSharedCheck_3342_;
goto v_resetjp_3311_;
}
v_resetjp_3311_:
{
lean_object* v___x_3314_; uint8_t v___x_3315_; 
v___x_3314_ = lean_unsigned_to_nat(0u);
v___x_3315_ = lean_nat_dec_eq(v_k_3310_, v___x_3314_);
if (v___x_3315_ == 0)
{
lean_object* v_n_3317_; 
switch(lean_obj_tag(v_a_3309_))
{
case 0:
{
lean_object* v_k_3320_; 
lean_del_object(v___x_3312_);
v_k_3320_ = lean_ctor_get(v_a_3309_, 0);
lean_inc(v_k_3320_);
lean_dec_ref_known(v_a_3309_, 1);
v_n_3317_ = v_k_3320_;
goto v___jp_3316_;
}
case 2:
{
lean_object* v_k_3321_; 
lean_del_object(v___x_3312_);
v_k_3321_ = lean_ctor_get(v_a_3309_, 0);
lean_inc(v_k_3321_);
lean_dec_ref_known(v_a_3309_, 1);
v_n_3317_ = v_k_3321_;
goto v___jp_3316_;
}
case 1:
{
lean_object* v_k_3322_; lean_object* v___x_3324_; uint8_t v_isShared_3325_; uint8_t v_isSharedCheck_3331_; 
lean_del_object(v___x_3312_);
v_k_3322_ = lean_ctor_get(v_a_3309_, 0);
v_isSharedCheck_3331_ = !lean_is_exclusive(v_a_3309_);
if (v_isSharedCheck_3331_ == 0)
{
v___x_3324_ = v_a_3309_;
v_isShared_3325_ = v_isSharedCheck_3331_;
goto v_resetjp_3323_;
}
else
{
lean_inc(v_k_3322_);
lean_dec(v_a_3309_);
v___x_3324_ = lean_box(0);
v_isShared_3325_ = v_isSharedCheck_3331_;
goto v_resetjp_3323_;
}
v_resetjp_3323_:
{
lean_object* v___x_3326_; lean_object* v___x_3327_; lean_object* v___x_3329_; 
v___x_3326_ = lean_nat_to_int(v_k_3322_);
v___x_3327_ = l_Int_pow(v___x_3326_, v_k_3310_);
lean_dec(v_k_3310_);
lean_dec(v___x_3326_);
if (v_isShared_3325_ == 0)
{
lean_ctor_set_tag(v___x_3324_, 0);
lean_ctor_set(v___x_3324_, 0, v___x_3327_);
v___x_3329_ = v___x_3324_;
goto v_reusejp_3328_;
}
else
{
lean_object* v_reuseFailAlloc_3330_; 
v_reuseFailAlloc_3330_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3330_, 0, v___x_3327_);
v___x_3329_ = v_reuseFailAlloc_3330_;
goto v_reusejp_3328_;
}
v_reusejp_3328_:
{
return v___x_3329_;
}
}
}
case 3:
{
lean_object* v_i_3332_; lean_object* v___x_3334_; 
v_i_3332_ = lean_ctor_get(v_a_3309_, 0);
lean_inc(v_i_3332_);
lean_dec_ref_known(v_a_3309_, 1);
if (v_isShared_3313_ == 0)
{
lean_ctor_set_tag(v___x_3312_, 0);
lean_ctor_set(v___x_3312_, 0, v_i_3332_);
v___x_3334_ = v___x_3312_;
goto v_reusejp_3333_;
}
else
{
lean_object* v_reuseFailAlloc_3338_; 
v_reuseFailAlloc_3338_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3338_, 0, v_i_3332_);
lean_ctor_set(v_reuseFailAlloc_3338_, 1, v_k_3310_);
v___x_3334_ = v_reuseFailAlloc_3338_;
goto v_reusejp_3333_;
}
v_reusejp_3333_:
{
lean_object* v___x_3335_; lean_object* v___x_3336_; lean_object* v___x_3337_; 
v___x_3335_ = lean_box(0);
v___x_3336_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3336_, 0, v___x_3334_);
lean_ctor_set(v___x_3336_, 1, v___x_3335_);
v___x_3337_ = l_Lean_Grind_CommRing_Poly_ofMon(v___x_3336_);
return v___x_3337_;
}
}
default: 
{
lean_object* v___x_3339_; lean_object* v___x_3340_; 
lean_del_object(v___x_3312_);
v___x_3339_ = l_Lean_Grind_CommRing_Expr_toPoly__nc(v_a_3309_);
v___x_3340_ = l_Lean_Grind_CommRing_Poly_pow__nc(v___x_3339_, v_k_3310_);
lean_dec(v_k_3310_);
return v___x_3340_;
}
}
v___jp_3316_:
{
lean_object* v___x_3318_; lean_object* v___x_3319_; 
v___x_3318_ = l_Int_pow(v_n_3317_, v_k_3310_);
lean_dec(v_k_3310_);
lean_dec(v_n_3317_);
v___x_3319_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3319_, 0, v___x_3318_);
return v___x_3319_;
}
}
else
{
lean_object* v___x_3341_; 
lean_del_object(v___x_3312_);
lean_dec(v_k_3310_);
lean_dec_ref(v_a_3309_);
v___x_3341_ = lean_obj_once(&l_Lean_Grind_CommRing_Poly_pow___closed__0, &l_Lean_Grind_CommRing_Poly_pow___closed__0_once, _init_l_Lean_Grind_CommRing_Poly_pow___closed__0);
return v___x_3341_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_normEq0(lean_object* v_p_3343_, lean_object* v_c_3344_){
_start:
{
if (lean_obj_tag(v_p_3343_) == 0)
{
lean_object* v_k_3345_; lean_object* v___x_3346_; lean_object* v___x_3347_; lean_object* v___x_3348_; uint8_t v___x_3349_; 
v_k_3345_ = lean_ctor_get(v_p_3343_, 0);
v___x_3346_ = lean_nat_to_int(v_c_3344_);
v___x_3347_ = lean_int_emod(v_k_3345_, v___x_3346_);
lean_dec(v___x_3346_);
v___x_3348_ = lean_obj_once(&l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0, &l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0_once, _init_l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0);
v___x_3349_ = lean_int_dec_eq(v___x_3347_, v___x_3348_);
lean_dec(v___x_3347_);
if (v___x_3349_ == 0)
{
return v_p_3343_;
}
else
{
lean_object* v___x_3350_; 
lean_dec_ref_known(v_p_3343_, 1);
v___x_3350_ = lean_obj_once(&l_Lean_Grind_CommRing_instInhabitedPoly_default___closed__0, &l_Lean_Grind_CommRing_instInhabitedPoly_default___closed__0_once, _init_l_Lean_Grind_CommRing_instInhabitedPoly_default___closed__0);
return v___x_3350_;
}
}
else
{
lean_object* v_k_3351_; lean_object* v_v_3352_; lean_object* v_p_3353_; lean_object* v___x_3355_; uint8_t v_isShared_3356_; uint8_t v_isSharedCheck_3366_; 
v_k_3351_ = lean_ctor_get(v_p_3343_, 0);
v_v_3352_ = lean_ctor_get(v_p_3343_, 1);
v_p_3353_ = lean_ctor_get(v_p_3343_, 2);
v_isSharedCheck_3366_ = !lean_is_exclusive(v_p_3343_);
if (v_isSharedCheck_3366_ == 0)
{
v___x_3355_ = v_p_3343_;
v_isShared_3356_ = v_isSharedCheck_3366_;
goto v_resetjp_3354_;
}
else
{
lean_inc(v_p_3353_);
lean_inc(v_v_3352_);
lean_inc(v_k_3351_);
lean_dec(v_p_3343_);
v___x_3355_ = lean_box(0);
v_isShared_3356_ = v_isSharedCheck_3366_;
goto v_resetjp_3354_;
}
v_resetjp_3354_:
{
lean_object* v___x_3357_; lean_object* v___x_3358_; lean_object* v___x_3359_; uint8_t v___x_3360_; 
lean_inc(v_c_3344_);
v___x_3357_ = lean_nat_to_int(v_c_3344_);
v___x_3358_ = lean_int_emod(v_k_3351_, v___x_3357_);
lean_dec(v___x_3357_);
v___x_3359_ = lean_obj_once(&l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0, &l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0_once, _init_l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0);
v___x_3360_ = lean_int_dec_eq(v___x_3358_, v___x_3359_);
lean_dec(v___x_3358_);
if (v___x_3360_ == 0)
{
lean_object* v___x_3361_; lean_object* v___x_3363_; 
v___x_3361_ = l_Lean_Grind_CommRing_Poly_normEq0(v_p_3353_, v_c_3344_);
if (v_isShared_3356_ == 0)
{
lean_ctor_set(v___x_3355_, 2, v___x_3361_);
v___x_3363_ = v___x_3355_;
goto v_reusejp_3362_;
}
else
{
lean_object* v_reuseFailAlloc_3364_; 
v_reuseFailAlloc_3364_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3364_, 0, v_k_3351_);
lean_ctor_set(v_reuseFailAlloc_3364_, 1, v_v_3352_);
lean_ctor_set(v_reuseFailAlloc_3364_, 2, v___x_3361_);
v___x_3363_ = v_reuseFailAlloc_3364_;
goto v_reusejp_3362_;
}
v_reusejp_3362_:
{
return v___x_3363_;
}
}
else
{
lean_del_object(v___x_3355_);
lean_dec(v_v_3352_);
lean_dec(v_k_3351_);
v_p_3343_ = v_p_3353_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_addConstC(lean_object* v_p_3367_, lean_object* v_k_3368_, lean_object* v_c_3369_){
_start:
{
if (lean_obj_tag(v_p_3367_) == 0)
{
lean_object* v_k_3370_; lean_object* v___x_3372_; uint8_t v_isShared_3373_; uint8_t v_isSharedCheck_3380_; 
v_k_3370_ = lean_ctor_get(v_p_3367_, 0);
v_isSharedCheck_3380_ = !lean_is_exclusive(v_p_3367_);
if (v_isSharedCheck_3380_ == 0)
{
v___x_3372_ = v_p_3367_;
v_isShared_3373_ = v_isSharedCheck_3380_;
goto v_resetjp_3371_;
}
else
{
lean_inc(v_k_3370_);
lean_dec(v_p_3367_);
v___x_3372_ = lean_box(0);
v_isShared_3373_ = v_isSharedCheck_3380_;
goto v_resetjp_3371_;
}
v_resetjp_3371_:
{
lean_object* v___x_3374_; lean_object* v___x_3375_; lean_object* v___x_3376_; lean_object* v___x_3378_; 
v___x_3374_ = lean_int_add(v_k_3370_, v_k_3368_);
lean_dec(v_k_3370_);
v___x_3375_ = lean_nat_to_int(v_c_3369_);
v___x_3376_ = lean_int_emod(v___x_3374_, v___x_3375_);
lean_dec(v___x_3375_);
lean_dec(v___x_3374_);
if (v_isShared_3373_ == 0)
{
lean_ctor_set(v___x_3372_, 0, v___x_3376_);
v___x_3378_ = v___x_3372_;
goto v_reusejp_3377_;
}
else
{
lean_object* v_reuseFailAlloc_3379_; 
v_reuseFailAlloc_3379_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3379_, 0, v___x_3376_);
v___x_3378_ = v_reuseFailAlloc_3379_;
goto v_reusejp_3377_;
}
v_reusejp_3377_:
{
return v___x_3378_;
}
}
}
else
{
lean_object* v_k_3381_; lean_object* v_v_3382_; lean_object* v_p_3383_; lean_object* v___x_3385_; uint8_t v_isShared_3386_; uint8_t v_isSharedCheck_3391_; 
v_k_3381_ = lean_ctor_get(v_p_3367_, 0);
v_v_3382_ = lean_ctor_get(v_p_3367_, 1);
v_p_3383_ = lean_ctor_get(v_p_3367_, 2);
v_isSharedCheck_3391_ = !lean_is_exclusive(v_p_3367_);
if (v_isSharedCheck_3391_ == 0)
{
v___x_3385_ = v_p_3367_;
v_isShared_3386_ = v_isSharedCheck_3391_;
goto v_resetjp_3384_;
}
else
{
lean_inc(v_p_3383_);
lean_inc(v_v_3382_);
lean_inc(v_k_3381_);
lean_dec(v_p_3367_);
v___x_3385_ = lean_box(0);
v_isShared_3386_ = v_isSharedCheck_3391_;
goto v_resetjp_3384_;
}
v_resetjp_3384_:
{
lean_object* v___x_3387_; lean_object* v___x_3389_; 
v___x_3387_ = l_Lean_Grind_CommRing_Poly_addConstC(v_p_3383_, v_k_3368_, v_c_3369_);
if (v_isShared_3386_ == 0)
{
lean_ctor_set(v___x_3385_, 2, v___x_3387_);
v___x_3389_ = v___x_3385_;
goto v_reusejp_3388_;
}
else
{
lean_object* v_reuseFailAlloc_3390_; 
v_reuseFailAlloc_3390_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3390_, 0, v_k_3381_);
lean_ctor_set(v_reuseFailAlloc_3390_, 1, v_v_3382_);
lean_ctor_set(v_reuseFailAlloc_3390_, 2, v___x_3387_);
v___x_3389_ = v_reuseFailAlloc_3390_;
goto v_reusejp_3388_;
}
v_reusejp_3388_:
{
return v___x_3389_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_addConstC___boxed(lean_object* v_p_3392_, lean_object* v_k_3393_, lean_object* v_c_3394_){
_start:
{
lean_object* v_res_3395_; 
v_res_3395_ = l_Lean_Grind_CommRing_Poly_addConstC(v_p_3392_, v_k_3393_, v_c_3394_);
lean_dec(v_k_3393_);
return v_res_3395_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_insertC_go(lean_object* v_m_3396_, lean_object* v_c_3397_, lean_object* v_k_3398_, lean_object* v_a_3399_){
_start:
{
if (lean_obj_tag(v_a_3399_) == 0)
{
lean_object* v___x_3400_; 
lean_dec(v_c_3397_);
v___x_3400_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_3400_, 0, v_k_3398_);
lean_ctor_set(v___x_3400_, 1, v_m_3396_);
lean_ctor_set(v___x_3400_, 2, v_a_3399_);
return v___x_3400_;
}
else
{
lean_object* v_k_3401_; lean_object* v_v_3402_; lean_object* v_p_3403_; uint8_t v___x_3404_; 
v_k_3401_ = lean_ctor_get(v_a_3399_, 0);
v_v_3402_ = lean_ctor_get(v_a_3399_, 1);
v_p_3403_ = lean_ctor_get(v_a_3399_, 2);
v___x_3404_ = l_Lean_Grind_CommRing_Mon_grevlex(v_m_3396_, v_v_3402_);
switch(v___x_3404_)
{
case 0:
{
lean_object* v___x_3406_; uint8_t v_isShared_3407_; uint8_t v_isSharedCheck_3412_; 
lean_inc_ref(v_p_3403_);
lean_inc(v_v_3402_);
lean_inc(v_k_3401_);
v_isSharedCheck_3412_ = !lean_is_exclusive(v_a_3399_);
if (v_isSharedCheck_3412_ == 0)
{
lean_object* v_unused_3413_; lean_object* v_unused_3414_; lean_object* v_unused_3415_; 
v_unused_3413_ = lean_ctor_get(v_a_3399_, 2);
lean_dec(v_unused_3413_);
v_unused_3414_ = lean_ctor_get(v_a_3399_, 1);
lean_dec(v_unused_3414_);
v_unused_3415_ = lean_ctor_get(v_a_3399_, 0);
lean_dec(v_unused_3415_);
v___x_3406_ = v_a_3399_;
v_isShared_3407_ = v_isSharedCheck_3412_;
goto v_resetjp_3405_;
}
else
{
lean_dec(v_a_3399_);
v___x_3406_ = lean_box(0);
v_isShared_3407_ = v_isSharedCheck_3412_;
goto v_resetjp_3405_;
}
v_resetjp_3405_:
{
lean_object* v___x_3408_; lean_object* v___x_3410_; 
v___x_3408_ = l_Lean_Grind_CommRing_Poly_insertC_go(v_m_3396_, v_c_3397_, v_k_3398_, v_p_3403_);
if (v_isShared_3407_ == 0)
{
lean_ctor_set(v___x_3406_, 2, v___x_3408_);
v___x_3410_ = v___x_3406_;
goto v_reusejp_3409_;
}
else
{
lean_object* v_reuseFailAlloc_3411_; 
v_reuseFailAlloc_3411_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3411_, 0, v_k_3401_);
lean_ctor_set(v_reuseFailAlloc_3411_, 1, v_v_3402_);
lean_ctor_set(v_reuseFailAlloc_3411_, 2, v___x_3408_);
v___x_3410_ = v_reuseFailAlloc_3411_;
goto v_reusejp_3409_;
}
v_reusejp_3409_:
{
return v___x_3410_;
}
}
}
case 1:
{
lean_object* v___x_3417_; uint8_t v_isShared_3418_; uint8_t v_isSharedCheck_3427_; 
lean_inc_ref(v_p_3403_);
lean_inc(v_k_3401_);
v_isSharedCheck_3427_ = !lean_is_exclusive(v_a_3399_);
if (v_isSharedCheck_3427_ == 0)
{
lean_object* v_unused_3428_; lean_object* v_unused_3429_; lean_object* v_unused_3430_; 
v_unused_3428_ = lean_ctor_get(v_a_3399_, 2);
lean_dec(v_unused_3428_);
v_unused_3429_ = lean_ctor_get(v_a_3399_, 1);
lean_dec(v_unused_3429_);
v_unused_3430_ = lean_ctor_get(v_a_3399_, 0);
lean_dec(v_unused_3430_);
v___x_3417_ = v_a_3399_;
v_isShared_3418_ = v_isSharedCheck_3427_;
goto v_resetjp_3416_;
}
else
{
lean_dec(v_a_3399_);
v___x_3417_ = lean_box(0);
v_isShared_3418_ = v_isSharedCheck_3427_;
goto v_resetjp_3416_;
}
v_resetjp_3416_:
{
lean_object* v___x_3419_; lean_object* v___x_3420_; lean_object* v_k_x27_x27_3421_; lean_object* v___x_3422_; uint8_t v___x_3423_; 
v___x_3419_ = lean_int_add(v_k_3398_, v_k_3401_);
lean_dec(v_k_3401_);
lean_dec(v_k_3398_);
v___x_3420_ = lean_nat_to_int(v_c_3397_);
v_k_x27_x27_3421_ = lean_int_emod(v___x_3419_, v___x_3420_);
lean_dec(v___x_3420_);
lean_dec(v___x_3419_);
v___x_3422_ = lean_obj_once(&l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0, &l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0_once, _init_l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0);
v___x_3423_ = lean_int_dec_eq(v_k_x27_x27_3421_, v___x_3422_);
if (v___x_3423_ == 0)
{
lean_object* v___x_3425_; 
if (v_isShared_3418_ == 0)
{
lean_ctor_set(v___x_3417_, 1, v_m_3396_);
lean_ctor_set(v___x_3417_, 0, v_k_x27_x27_3421_);
v___x_3425_ = v___x_3417_;
goto v_reusejp_3424_;
}
else
{
lean_object* v_reuseFailAlloc_3426_; 
v_reuseFailAlloc_3426_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3426_, 0, v_k_x27_x27_3421_);
lean_ctor_set(v_reuseFailAlloc_3426_, 1, v_m_3396_);
lean_ctor_set(v_reuseFailAlloc_3426_, 2, v_p_3403_);
v___x_3425_ = v_reuseFailAlloc_3426_;
goto v_reusejp_3424_;
}
v_reusejp_3424_:
{
return v___x_3425_;
}
}
else
{
lean_dec(v_k_x27_x27_3421_);
lean_del_object(v___x_3417_);
lean_dec(v_m_3396_);
return v_p_3403_;
}
}
}
default: 
{
lean_object* v___x_3431_; 
lean_dec(v_c_3397_);
v___x_3431_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_3431_, 0, v_k_3398_);
lean_ctor_set(v___x_3431_, 1, v_m_3396_);
lean_ctor_set(v___x_3431_, 2, v_a_3399_);
return v___x_3431_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_insertC(lean_object* v_k_3432_, lean_object* v_m_3433_, lean_object* v_p_3434_, lean_object* v_c_3435_){
_start:
{
lean_object* v___x_3436_; lean_object* v_k_3437_; lean_object* v___x_3438_; uint8_t v___x_3439_; 
lean_inc(v_c_3435_);
v___x_3436_ = lean_nat_to_int(v_c_3435_);
v_k_3437_ = lean_int_emod(v_k_3432_, v___x_3436_);
lean_dec(v___x_3436_);
v___x_3438_ = lean_obj_once(&l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0, &l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0_once, _init_l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0);
v___x_3439_ = lean_int_dec_eq(v_k_3437_, v___x_3438_);
if (v___x_3439_ == 0)
{
lean_object* v___x_3440_; 
v___x_3440_ = l_Lean_Grind_CommRing_Poly_insertC_go(v_m_3433_, v_c_3435_, v_k_3437_, v_p_3434_);
return v___x_3440_;
}
else
{
lean_dec(v_k_3437_);
lean_dec(v_c_3435_);
lean_dec(v_m_3433_);
return v_p_3434_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_insertC___boxed(lean_object* v_k_3441_, lean_object* v_m_3442_, lean_object* v_p_3443_, lean_object* v_c_3444_){
_start:
{
lean_object* v_res_3445_; 
v_res_3445_ = l_Lean_Grind_CommRing_Poly_insertC(v_k_3441_, v_m_3442_, v_p_3443_, v_c_3444_);
lean_dec(v_k_3441_);
return v_res_3445_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_mulConstC_go(lean_object* v_k_3446_, lean_object* v_c_3447_, lean_object* v_a_3448_){
_start:
{
if (lean_obj_tag(v_a_3448_) == 0)
{
lean_object* v_k_3449_; lean_object* v___x_3451_; uint8_t v_isShared_3452_; uint8_t v_isSharedCheck_3459_; 
v_k_3449_ = lean_ctor_get(v_a_3448_, 0);
v_isSharedCheck_3459_ = !lean_is_exclusive(v_a_3448_);
if (v_isSharedCheck_3459_ == 0)
{
v___x_3451_ = v_a_3448_;
v_isShared_3452_ = v_isSharedCheck_3459_;
goto v_resetjp_3450_;
}
else
{
lean_inc(v_k_3449_);
lean_dec(v_a_3448_);
v___x_3451_ = lean_box(0);
v_isShared_3452_ = v_isSharedCheck_3459_;
goto v_resetjp_3450_;
}
v_resetjp_3450_:
{
lean_object* v___x_3453_; lean_object* v___x_3454_; lean_object* v___x_3455_; lean_object* v___x_3457_; 
v___x_3453_ = lean_int_mul(v_k_3446_, v_k_3449_);
lean_dec(v_k_3449_);
v___x_3454_ = lean_nat_to_int(v_c_3447_);
v___x_3455_ = lean_int_emod(v___x_3453_, v___x_3454_);
lean_dec(v___x_3454_);
lean_dec(v___x_3453_);
if (v_isShared_3452_ == 0)
{
lean_ctor_set(v___x_3451_, 0, v___x_3455_);
v___x_3457_ = v___x_3451_;
goto v_reusejp_3456_;
}
else
{
lean_object* v_reuseFailAlloc_3458_; 
v_reuseFailAlloc_3458_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3458_, 0, v___x_3455_);
v___x_3457_ = v_reuseFailAlloc_3458_;
goto v_reusejp_3456_;
}
v_reusejp_3456_:
{
return v___x_3457_;
}
}
}
else
{
lean_object* v_k_3460_; lean_object* v_v_3461_; lean_object* v_p_3462_; lean_object* v___x_3464_; uint8_t v_isShared_3465_; uint8_t v_isSharedCheck_3476_; 
v_k_3460_ = lean_ctor_get(v_a_3448_, 0);
v_v_3461_ = lean_ctor_get(v_a_3448_, 1);
v_p_3462_ = lean_ctor_get(v_a_3448_, 2);
v_isSharedCheck_3476_ = !lean_is_exclusive(v_a_3448_);
if (v_isSharedCheck_3476_ == 0)
{
v___x_3464_ = v_a_3448_;
v_isShared_3465_ = v_isSharedCheck_3476_;
goto v_resetjp_3463_;
}
else
{
lean_inc(v_p_3462_);
lean_inc(v_v_3461_);
lean_inc(v_k_3460_);
lean_dec(v_a_3448_);
v___x_3464_ = lean_box(0);
v_isShared_3465_ = v_isSharedCheck_3476_;
goto v_resetjp_3463_;
}
v_resetjp_3463_:
{
lean_object* v___x_3466_; lean_object* v___x_3467_; lean_object* v_k_3468_; lean_object* v___x_3469_; uint8_t v___x_3470_; 
v___x_3466_ = lean_int_mul(v_k_3446_, v_k_3460_);
lean_dec(v_k_3460_);
lean_inc(v_c_3447_);
v___x_3467_ = lean_nat_to_int(v_c_3447_);
v_k_3468_ = lean_int_emod(v___x_3466_, v___x_3467_);
lean_dec(v___x_3467_);
lean_dec(v___x_3466_);
v___x_3469_ = lean_obj_once(&l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0, &l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0_once, _init_l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0);
v___x_3470_ = lean_int_dec_eq(v_k_3468_, v___x_3469_);
if (v___x_3470_ == 0)
{
lean_object* v___x_3471_; lean_object* v___x_3473_; 
v___x_3471_ = l_Lean_Grind_CommRing_Poly_mulConstC_go(v_k_3446_, v_c_3447_, v_p_3462_);
if (v_isShared_3465_ == 0)
{
lean_ctor_set(v___x_3464_, 2, v___x_3471_);
lean_ctor_set(v___x_3464_, 0, v_k_3468_);
v___x_3473_ = v___x_3464_;
goto v_reusejp_3472_;
}
else
{
lean_object* v_reuseFailAlloc_3474_; 
v_reuseFailAlloc_3474_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3474_, 0, v_k_3468_);
lean_ctor_set(v_reuseFailAlloc_3474_, 1, v_v_3461_);
lean_ctor_set(v_reuseFailAlloc_3474_, 2, v___x_3471_);
v___x_3473_ = v_reuseFailAlloc_3474_;
goto v_reusejp_3472_;
}
v_reusejp_3472_:
{
return v___x_3473_;
}
}
else
{
lean_dec(v_k_3468_);
lean_del_object(v___x_3464_);
lean_dec(v_v_3461_);
v_a_3448_ = v_p_3462_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_mulConstC_go___boxed(lean_object* v_k_3477_, lean_object* v_c_3478_, lean_object* v_a_3479_){
_start:
{
lean_object* v_res_3480_; 
v_res_3480_ = l_Lean_Grind_CommRing_Poly_mulConstC_go(v_k_3477_, v_c_3478_, v_a_3479_);
lean_dec(v_k_3477_);
return v_res_3480_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_mulConstC(lean_object* v_k_3481_, lean_object* v_p_3482_, lean_object* v_c_3483_){
_start:
{
lean_object* v___x_3484_; lean_object* v_k_3485_; lean_object* v___x_3486_; uint8_t v___x_3487_; 
lean_inc(v_c_3483_);
v___x_3484_ = lean_nat_to_int(v_c_3483_);
v_k_3485_ = lean_int_emod(v_k_3481_, v___x_3484_);
lean_dec(v___x_3484_);
v___x_3486_ = lean_obj_once(&l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0, &l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0_once, _init_l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0);
v___x_3487_ = lean_int_dec_eq(v_k_3485_, v___x_3486_);
if (v___x_3487_ == 0)
{
lean_object* v___x_3488_; uint8_t v___x_3489_; 
v___x_3488_ = lean_obj_once(&l_Lean_Grind_CommRing_instReprExpr_repr___closed__4, &l_Lean_Grind_CommRing_instReprExpr_repr___closed__4_once, _init_l_Lean_Grind_CommRing_instReprExpr_repr___closed__4);
v___x_3489_ = lean_int_dec_eq(v_k_3485_, v___x_3488_);
lean_dec(v_k_3485_);
if (v___x_3489_ == 0)
{
lean_object* v___x_3490_; 
v___x_3490_ = l_Lean_Grind_CommRing_Poly_mulConstC_go(v_k_3481_, v_c_3483_, v_p_3482_);
return v___x_3490_;
}
else
{
lean_dec(v_c_3483_);
return v_p_3482_;
}
}
else
{
lean_object* v___x_3491_; 
lean_dec(v_k_3485_);
lean_dec(v_c_3483_);
lean_dec_ref(v_p_3482_);
v___x_3491_ = lean_obj_once(&l_Lean_Grind_CommRing_instInhabitedPoly_default___closed__0, &l_Lean_Grind_CommRing_instInhabitedPoly_default___closed__0_once, _init_l_Lean_Grind_CommRing_instInhabitedPoly_default___closed__0);
return v___x_3491_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_mulConstC___boxed(lean_object* v_k_3492_, lean_object* v_p_3493_, lean_object* v_c_3494_){
_start:
{
lean_object* v_res_3495_; 
v_res_3495_ = l_Lean_Grind_CommRing_Poly_mulConstC(v_k_3492_, v_p_3493_, v_c_3494_);
lean_dec(v_k_3492_);
return v_res_3495_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_mulMonC_go(lean_object* v_k_3496_, lean_object* v_m_3497_, lean_object* v_c_3498_, lean_object* v_a_3499_){
_start:
{
if (lean_obj_tag(v_a_3499_) == 0)
{
lean_object* v_k_3500_; lean_object* v___x_3501_; lean_object* v___x_3502_; lean_object* v_k_3503_; lean_object* v___x_3504_; uint8_t v___x_3505_; 
v_k_3500_ = lean_ctor_get(v_a_3499_, 0);
lean_inc(v_k_3500_);
lean_dec_ref_known(v_a_3499_, 1);
v___x_3501_ = lean_int_mul(v_k_3496_, v_k_3500_);
lean_dec(v_k_3500_);
v___x_3502_ = lean_nat_to_int(v_c_3498_);
v_k_3503_ = lean_int_emod(v___x_3501_, v___x_3502_);
lean_dec(v___x_3502_);
lean_dec(v___x_3501_);
v___x_3504_ = lean_obj_once(&l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0, &l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0_once, _init_l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0);
v___x_3505_ = lean_int_dec_eq(v_k_3503_, v___x_3504_);
if (v___x_3505_ == 0)
{
lean_object* v___x_3506_; lean_object* v___x_3507_; 
v___x_3506_ = lean_obj_once(&l_Lean_Grind_CommRing_instInhabitedPoly_default___closed__0, &l_Lean_Grind_CommRing_instInhabitedPoly_default___closed__0_once, _init_l_Lean_Grind_CommRing_instInhabitedPoly_default___closed__0);
v___x_3507_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_3507_, 0, v_k_3503_);
lean_ctor_set(v___x_3507_, 1, v_m_3497_);
lean_ctor_set(v___x_3507_, 2, v___x_3506_);
return v___x_3507_;
}
else
{
lean_object* v___x_3508_; 
lean_dec(v_k_3503_);
lean_dec(v_m_3497_);
v___x_3508_ = lean_obj_once(&l_Lean_Grind_CommRing_instInhabitedPoly_default___closed__0, &l_Lean_Grind_CommRing_instInhabitedPoly_default___closed__0_once, _init_l_Lean_Grind_CommRing_instInhabitedPoly_default___closed__0);
return v___x_3508_;
}
}
else
{
lean_object* v_k_3509_; lean_object* v_v_3510_; lean_object* v_p_3511_; lean_object* v___x_3513_; uint8_t v_isShared_3514_; uint8_t v_isSharedCheck_3526_; 
v_k_3509_ = lean_ctor_get(v_a_3499_, 0);
v_v_3510_ = lean_ctor_get(v_a_3499_, 1);
v_p_3511_ = lean_ctor_get(v_a_3499_, 2);
v_isSharedCheck_3526_ = !lean_is_exclusive(v_a_3499_);
if (v_isSharedCheck_3526_ == 0)
{
v___x_3513_ = v_a_3499_;
v_isShared_3514_ = v_isSharedCheck_3526_;
goto v_resetjp_3512_;
}
else
{
lean_inc(v_p_3511_);
lean_inc(v_v_3510_);
lean_inc(v_k_3509_);
lean_dec(v_a_3499_);
v___x_3513_ = lean_box(0);
v_isShared_3514_ = v_isSharedCheck_3526_;
goto v_resetjp_3512_;
}
v_resetjp_3512_:
{
lean_object* v___x_3515_; lean_object* v___x_3516_; lean_object* v_k_3517_; lean_object* v___x_3518_; uint8_t v___x_3519_; 
v___x_3515_ = lean_int_mul(v_k_3496_, v_k_3509_);
lean_dec(v_k_3509_);
lean_inc(v_c_3498_);
v___x_3516_ = lean_nat_to_int(v_c_3498_);
v_k_3517_ = lean_int_emod(v___x_3515_, v___x_3516_);
lean_dec(v___x_3516_);
lean_dec(v___x_3515_);
v___x_3518_ = lean_obj_once(&l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0, &l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0_once, _init_l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0);
v___x_3519_ = lean_int_dec_eq(v_k_3517_, v___x_3518_);
if (v___x_3519_ == 0)
{
lean_object* v___x_3520_; lean_object* v___x_3521_; lean_object* v___x_3523_; 
lean_inc(v_m_3497_);
v___x_3520_ = l_Lean_Grind_CommRing_Mon_mul(v_m_3497_, v_v_3510_);
v___x_3521_ = l_Lean_Grind_CommRing_Poly_mulMonC_go(v_k_3496_, v_m_3497_, v_c_3498_, v_p_3511_);
if (v_isShared_3514_ == 0)
{
lean_ctor_set(v___x_3513_, 2, v___x_3521_);
lean_ctor_set(v___x_3513_, 1, v___x_3520_);
lean_ctor_set(v___x_3513_, 0, v_k_3517_);
v___x_3523_ = v___x_3513_;
goto v_reusejp_3522_;
}
else
{
lean_object* v_reuseFailAlloc_3524_; 
v_reuseFailAlloc_3524_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3524_, 0, v_k_3517_);
lean_ctor_set(v_reuseFailAlloc_3524_, 1, v___x_3520_);
lean_ctor_set(v_reuseFailAlloc_3524_, 2, v___x_3521_);
v___x_3523_ = v_reuseFailAlloc_3524_;
goto v_reusejp_3522_;
}
v_reusejp_3522_:
{
return v___x_3523_;
}
}
else
{
lean_dec(v_k_3517_);
lean_del_object(v___x_3513_);
lean_dec(v_v_3510_);
v_a_3499_ = v_p_3511_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_mulMonC_go___boxed(lean_object* v_k_3527_, lean_object* v_m_3528_, lean_object* v_c_3529_, lean_object* v_a_3530_){
_start:
{
lean_object* v_res_3531_; 
v_res_3531_ = l_Lean_Grind_CommRing_Poly_mulMonC_go(v_k_3527_, v_m_3528_, v_c_3529_, v_a_3530_);
lean_dec(v_k_3527_);
return v_res_3531_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_mulMonC(lean_object* v_k_3532_, lean_object* v_m_3533_, lean_object* v_p_3534_, lean_object* v_c_3535_){
_start:
{
lean_object* v___x_3536_; lean_object* v_k_3537_; lean_object* v___x_3538_; uint8_t v___x_3539_; 
lean_inc(v_c_3535_);
v___x_3536_ = lean_nat_to_int(v_c_3535_);
v_k_3537_ = lean_int_emod(v_k_3532_, v___x_3536_);
lean_dec(v___x_3536_);
v___x_3538_ = lean_obj_once(&l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0, &l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0_once, _init_l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0);
v___x_3539_ = lean_int_dec_eq(v_k_3537_, v___x_3538_);
if (v___x_3539_ == 0)
{
lean_object* v___x_3540_; uint8_t v___x_3541_; 
v___x_3540_ = lean_box(0);
v___x_3541_ = l_Lean_Grind_CommRing_instBEqMon_beq(v_m_3533_, v___x_3540_);
if (v___x_3541_ == 0)
{
lean_object* v___x_3542_; 
lean_dec(v_k_3537_);
v___x_3542_ = l_Lean_Grind_CommRing_Poly_mulMonC_go(v_k_3532_, v_m_3533_, v_c_3535_, v_p_3534_);
return v___x_3542_;
}
else
{
lean_object* v___x_3543_; 
lean_dec(v_m_3533_);
v___x_3543_ = l_Lean_Grind_CommRing_Poly_mulConstC(v_k_3537_, v_p_3534_, v_c_3535_);
lean_dec(v_k_3537_);
return v___x_3543_;
}
}
else
{
lean_object* v___x_3544_; 
lean_dec(v_k_3537_);
lean_dec(v_c_3535_);
lean_dec_ref(v_p_3534_);
lean_dec(v_m_3533_);
v___x_3544_ = lean_obj_once(&l_Lean_Grind_CommRing_instInhabitedPoly_default___closed__0, &l_Lean_Grind_CommRing_instInhabitedPoly_default___closed__0_once, _init_l_Lean_Grind_CommRing_instInhabitedPoly_default___closed__0);
return v___x_3544_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_mulMonC___boxed(lean_object* v_k_3545_, lean_object* v_m_3546_, lean_object* v_p_3547_, lean_object* v_c_3548_){
_start:
{
lean_object* v_res_3549_; 
v_res_3549_ = l_Lean_Grind_CommRing_Poly_mulMonC(v_k_3545_, v_m_3546_, v_p_3547_, v_c_3548_);
lean_dec(v_k_3545_);
return v_res_3549_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_mulMonC__nc_go(lean_object* v_k_3550_, lean_object* v_m_3551_, lean_object* v_c_3552_, lean_object* v_p_3553_, lean_object* v_acc_3554_){
_start:
{
if (lean_obj_tag(v_p_3553_) == 0)
{
lean_object* v_k_3555_; lean_object* v___x_3556_; lean_object* v___x_3557_; lean_object* v___x_3558_; lean_object* v___x_3559_; 
v_k_3555_ = lean_ctor_get(v_p_3553_, 0);
lean_inc(v_k_3555_);
lean_dec_ref_known(v_p_3553_, 1);
v___x_3556_ = lean_int_mul(v_k_3550_, v_k_3555_);
lean_dec(v_k_3555_);
v___x_3557_ = lean_nat_to_int(v_c_3552_);
v___x_3558_ = lean_int_emod(v___x_3556_, v___x_3557_);
lean_dec(v___x_3557_);
lean_dec(v___x_3556_);
v___x_3559_ = l_Lean_Grind_CommRing_Poly_insert(v___x_3558_, v_m_3551_, v_acc_3554_);
return v___x_3559_;
}
else
{
lean_object* v_k_3560_; lean_object* v_v_3561_; lean_object* v_p_3562_; lean_object* v___x_3563_; lean_object* v___x_3564_; lean_object* v___x_3565_; lean_object* v___x_3566_; lean_object* v___x_3567_; 
v_k_3560_ = lean_ctor_get(v_p_3553_, 0);
lean_inc(v_k_3560_);
v_v_3561_ = lean_ctor_get(v_p_3553_, 1);
lean_inc(v_v_3561_);
v_p_3562_ = lean_ctor_get(v_p_3553_, 2);
lean_inc_ref(v_p_3562_);
lean_dec_ref_known(v_p_3553_, 3);
v___x_3563_ = lean_int_mul(v_k_3550_, v_k_3560_);
lean_dec(v_k_3560_);
lean_inc(v_c_3552_);
v___x_3564_ = lean_nat_to_int(v_c_3552_);
v___x_3565_ = lean_int_emod(v___x_3563_, v___x_3564_);
lean_dec(v___x_3564_);
lean_dec(v___x_3563_);
lean_inc(v_m_3551_);
v___x_3566_ = l_Lean_Grind_CommRing_Mon_mul__nc(v_m_3551_, v_v_3561_);
v___x_3567_ = l_Lean_Grind_CommRing_Poly_insert(v___x_3565_, v___x_3566_, v_acc_3554_);
v_p_3553_ = v_p_3562_;
v_acc_3554_ = v___x_3567_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_mulMonC__nc_go___boxed(lean_object* v_k_3569_, lean_object* v_m_3570_, lean_object* v_c_3571_, lean_object* v_p_3572_, lean_object* v_acc_3573_){
_start:
{
lean_object* v_res_3574_; 
v_res_3574_ = l_Lean_Grind_CommRing_Poly_mulMonC__nc_go(v_k_3569_, v_m_3570_, v_c_3571_, v_p_3572_, v_acc_3573_);
lean_dec(v_k_3569_);
return v_res_3574_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_mulMonC__nc(lean_object* v_k_3575_, lean_object* v_m_3576_, lean_object* v_p_3577_, lean_object* v_c_3578_){
_start:
{
lean_object* v___x_3579_; lean_object* v_k_3580_; lean_object* v___x_3581_; uint8_t v___x_3582_; 
lean_inc(v_c_3578_);
v___x_3579_ = lean_nat_to_int(v_c_3578_);
v_k_3580_ = lean_int_emod(v_k_3575_, v___x_3579_);
lean_dec(v___x_3579_);
v___x_3581_ = lean_obj_once(&l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0, &l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0_once, _init_l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0);
v___x_3582_ = lean_int_dec_eq(v_k_3580_, v___x_3581_);
if (v___x_3582_ == 0)
{
lean_object* v___x_3583_; uint8_t v___x_3584_; 
v___x_3583_ = lean_box(0);
v___x_3584_ = l_Lean_Grind_CommRing_instBEqMon_beq(v_m_3576_, v___x_3583_);
if (v___x_3584_ == 0)
{
lean_object* v___x_3585_; lean_object* v___x_3586_; 
lean_dec(v_k_3580_);
v___x_3585_ = lean_obj_once(&l_Lean_Grind_CommRing_instInhabitedPoly_default___closed__0, &l_Lean_Grind_CommRing_instInhabitedPoly_default___closed__0_once, _init_l_Lean_Grind_CommRing_instInhabitedPoly_default___closed__0);
v___x_3586_ = l_Lean_Grind_CommRing_Poly_mulMonC__nc_go(v_k_3575_, v_m_3576_, v_c_3578_, v_p_3577_, v___x_3585_);
return v___x_3586_;
}
else
{
lean_object* v___x_3587_; 
lean_dec(v_m_3576_);
v___x_3587_ = l_Lean_Grind_CommRing_Poly_mulConstC(v_k_3580_, v_p_3577_, v_c_3578_);
lean_dec(v_k_3580_);
return v___x_3587_;
}
}
else
{
lean_object* v___x_3588_; 
lean_dec(v_k_3580_);
lean_dec(v_c_3578_);
lean_dec_ref(v_p_3577_);
lean_dec(v_m_3576_);
v___x_3588_ = lean_obj_once(&l_Lean_Grind_CommRing_instInhabitedPoly_default___closed__0, &l_Lean_Grind_CommRing_instInhabitedPoly_default___closed__0_once, _init_l_Lean_Grind_CommRing_instInhabitedPoly_default___closed__0);
return v___x_3588_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_mulMonC__nc___boxed(lean_object* v_k_3589_, lean_object* v_m_3590_, lean_object* v_p_3591_, lean_object* v_c_3592_){
_start:
{
lean_object* v_res_3593_; 
v_res_3593_ = l_Lean_Grind_CommRing_Poly_mulMonC__nc(v_k_3589_, v_m_3590_, v_p_3591_, v_c_3592_);
lean_dec(v_k_3589_);
return v_res_3593_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_combineC(lean_object* v_p_u2081_3594_, lean_object* v_p_u2082_3595_, lean_object* v_c_3596_){
_start:
{
if (lean_obj_tag(v_p_u2081_3594_) == 0)
{
if (lean_obj_tag(v_p_u2082_3595_) == 0)
{
lean_object* v_k_3597_; lean_object* v_k_3598_; lean_object* v___x_3600_; uint8_t v_isShared_3601_; uint8_t v_isSharedCheck_3608_; 
v_k_3597_ = lean_ctor_get(v_p_u2081_3594_, 0);
lean_inc(v_k_3597_);
lean_dec_ref_known(v_p_u2081_3594_, 1);
v_k_3598_ = lean_ctor_get(v_p_u2082_3595_, 0);
v_isSharedCheck_3608_ = !lean_is_exclusive(v_p_u2082_3595_);
if (v_isSharedCheck_3608_ == 0)
{
v___x_3600_ = v_p_u2082_3595_;
v_isShared_3601_ = v_isSharedCheck_3608_;
goto v_resetjp_3599_;
}
else
{
lean_inc(v_k_3598_);
lean_dec(v_p_u2082_3595_);
v___x_3600_ = lean_box(0);
v_isShared_3601_ = v_isSharedCheck_3608_;
goto v_resetjp_3599_;
}
v_resetjp_3599_:
{
lean_object* v___x_3602_; lean_object* v___x_3603_; lean_object* v___x_3604_; lean_object* v___x_3606_; 
v___x_3602_ = lean_int_add(v_k_3597_, v_k_3598_);
lean_dec(v_k_3598_);
lean_dec(v_k_3597_);
v___x_3603_ = lean_nat_to_int(v_c_3596_);
v___x_3604_ = lean_int_emod(v___x_3602_, v___x_3603_);
lean_dec(v___x_3603_);
lean_dec(v___x_3602_);
if (v_isShared_3601_ == 0)
{
lean_ctor_set(v___x_3600_, 0, v___x_3604_);
v___x_3606_ = v___x_3600_;
goto v_reusejp_3605_;
}
else
{
lean_object* v_reuseFailAlloc_3607_; 
v_reuseFailAlloc_3607_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3607_, 0, v___x_3604_);
v___x_3606_ = v_reuseFailAlloc_3607_;
goto v_reusejp_3605_;
}
v_reusejp_3605_:
{
return v___x_3606_;
}
}
}
else
{
lean_object* v_k_3609_; lean_object* v___x_3610_; 
v_k_3609_ = lean_ctor_get(v_p_u2081_3594_, 0);
lean_inc(v_k_3609_);
lean_dec_ref_known(v_p_u2081_3594_, 1);
v___x_3610_ = l_Lean_Grind_CommRing_Poly_addConstC(v_p_u2082_3595_, v_k_3609_, v_c_3596_);
lean_dec(v_k_3609_);
return v___x_3610_;
}
}
else
{
if (lean_obj_tag(v_p_u2082_3595_) == 0)
{
lean_object* v_k_3611_; lean_object* v___x_3612_; 
v_k_3611_ = lean_ctor_get(v_p_u2082_3595_, 0);
lean_inc(v_k_3611_);
lean_dec_ref_known(v_p_u2082_3595_, 1);
v___x_3612_ = l_Lean_Grind_CommRing_Poly_addConstC(v_p_u2081_3594_, v_k_3611_, v_c_3596_);
lean_dec(v_k_3611_);
return v___x_3612_;
}
else
{
lean_object* v_k_3613_; lean_object* v_v_3614_; lean_object* v_p_3615_; lean_object* v_k_3616_; lean_object* v_v_3617_; lean_object* v_p_3618_; uint8_t v___x_3619_; 
v_k_3613_ = lean_ctor_get(v_p_u2081_3594_, 0);
v_v_3614_ = lean_ctor_get(v_p_u2081_3594_, 1);
v_p_3615_ = lean_ctor_get(v_p_u2081_3594_, 2);
v_k_3616_ = lean_ctor_get(v_p_u2082_3595_, 0);
v_v_3617_ = lean_ctor_get(v_p_u2082_3595_, 1);
v_p_3618_ = lean_ctor_get(v_p_u2082_3595_, 2);
v___x_3619_ = l_Lean_Grind_CommRing_Mon_grevlex(v_v_3614_, v_v_3617_);
switch(v___x_3619_)
{
case 0:
{
lean_object* v___x_3621_; uint8_t v_isShared_3622_; uint8_t v_isSharedCheck_3627_; 
lean_inc_ref(v_p_3618_);
lean_inc(v_v_3617_);
lean_inc(v_k_3616_);
v_isSharedCheck_3627_ = !lean_is_exclusive(v_p_u2082_3595_);
if (v_isSharedCheck_3627_ == 0)
{
lean_object* v_unused_3628_; lean_object* v_unused_3629_; lean_object* v_unused_3630_; 
v_unused_3628_ = lean_ctor_get(v_p_u2082_3595_, 2);
lean_dec(v_unused_3628_);
v_unused_3629_ = lean_ctor_get(v_p_u2082_3595_, 1);
lean_dec(v_unused_3629_);
v_unused_3630_ = lean_ctor_get(v_p_u2082_3595_, 0);
lean_dec(v_unused_3630_);
v___x_3621_ = v_p_u2082_3595_;
v_isShared_3622_ = v_isSharedCheck_3627_;
goto v_resetjp_3620_;
}
else
{
lean_dec(v_p_u2082_3595_);
v___x_3621_ = lean_box(0);
v_isShared_3622_ = v_isSharedCheck_3627_;
goto v_resetjp_3620_;
}
v_resetjp_3620_:
{
lean_object* v___x_3623_; lean_object* v___x_3625_; 
v___x_3623_ = l_Lean_Grind_CommRing_Poly_combineC(v_p_u2081_3594_, v_p_3618_, v_c_3596_);
if (v_isShared_3622_ == 0)
{
lean_ctor_set(v___x_3621_, 2, v___x_3623_);
v___x_3625_ = v___x_3621_;
goto v_reusejp_3624_;
}
else
{
lean_object* v_reuseFailAlloc_3626_; 
v_reuseFailAlloc_3626_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3626_, 0, v_k_3616_);
lean_ctor_set(v_reuseFailAlloc_3626_, 1, v_v_3617_);
lean_ctor_set(v_reuseFailAlloc_3626_, 2, v___x_3623_);
v___x_3625_ = v_reuseFailAlloc_3626_;
goto v_reusejp_3624_;
}
v_reusejp_3624_:
{
return v___x_3625_;
}
}
}
case 1:
{
lean_object* v___x_3632_; uint8_t v_isShared_3633_; uint8_t v_isSharedCheck_3644_; 
lean_inc_ref(v_p_3618_);
lean_inc(v_k_3616_);
lean_inc_ref(v_p_3615_);
lean_inc(v_v_3614_);
lean_inc(v_k_3613_);
lean_dec_ref_known(v_p_u2081_3594_, 3);
v_isSharedCheck_3644_ = !lean_is_exclusive(v_p_u2082_3595_);
if (v_isSharedCheck_3644_ == 0)
{
lean_object* v_unused_3645_; lean_object* v_unused_3646_; lean_object* v_unused_3647_; 
v_unused_3645_ = lean_ctor_get(v_p_u2082_3595_, 2);
lean_dec(v_unused_3645_);
v_unused_3646_ = lean_ctor_get(v_p_u2082_3595_, 1);
lean_dec(v_unused_3646_);
v_unused_3647_ = lean_ctor_get(v_p_u2082_3595_, 0);
lean_dec(v_unused_3647_);
v___x_3632_ = v_p_u2082_3595_;
v_isShared_3633_ = v_isSharedCheck_3644_;
goto v_resetjp_3631_;
}
else
{
lean_dec(v_p_u2082_3595_);
v___x_3632_ = lean_box(0);
v_isShared_3633_ = v_isSharedCheck_3644_;
goto v_resetjp_3631_;
}
v_resetjp_3631_:
{
lean_object* v___x_3634_; lean_object* v___x_3635_; lean_object* v_k_3636_; lean_object* v___x_3637_; uint8_t v___x_3638_; 
v___x_3634_ = lean_int_add(v_k_3613_, v_k_3616_);
lean_dec(v_k_3616_);
lean_dec(v_k_3613_);
lean_inc(v_c_3596_);
v___x_3635_ = lean_nat_to_int(v_c_3596_);
v_k_3636_ = lean_int_emod(v___x_3634_, v___x_3635_);
lean_dec(v___x_3635_);
lean_dec(v___x_3634_);
v___x_3637_ = lean_obj_once(&l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0, &l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0_once, _init_l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0);
v___x_3638_ = lean_int_dec_eq(v_k_3636_, v___x_3637_);
if (v___x_3638_ == 0)
{
lean_object* v___x_3639_; lean_object* v___x_3641_; 
v___x_3639_ = l_Lean_Grind_CommRing_Poly_combineC(v_p_3615_, v_p_3618_, v_c_3596_);
if (v_isShared_3633_ == 0)
{
lean_ctor_set(v___x_3632_, 2, v___x_3639_);
lean_ctor_set(v___x_3632_, 1, v_v_3614_);
lean_ctor_set(v___x_3632_, 0, v_k_3636_);
v___x_3641_ = v___x_3632_;
goto v_reusejp_3640_;
}
else
{
lean_object* v_reuseFailAlloc_3642_; 
v_reuseFailAlloc_3642_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3642_, 0, v_k_3636_);
lean_ctor_set(v_reuseFailAlloc_3642_, 1, v_v_3614_);
lean_ctor_set(v_reuseFailAlloc_3642_, 2, v___x_3639_);
v___x_3641_ = v_reuseFailAlloc_3642_;
goto v_reusejp_3640_;
}
v_reusejp_3640_:
{
return v___x_3641_;
}
}
else
{
lean_dec(v_k_3636_);
lean_del_object(v___x_3632_);
lean_dec(v_v_3614_);
v_p_u2081_3594_ = v_p_3615_;
v_p_u2082_3595_ = v_p_3618_;
goto _start;
}
}
}
default: 
{
lean_object* v___x_3649_; uint8_t v_isShared_3650_; uint8_t v_isSharedCheck_3655_; 
lean_inc_ref(v_p_3615_);
lean_inc(v_v_3614_);
lean_inc(v_k_3613_);
v_isSharedCheck_3655_ = !lean_is_exclusive(v_p_u2081_3594_);
if (v_isSharedCheck_3655_ == 0)
{
lean_object* v_unused_3656_; lean_object* v_unused_3657_; lean_object* v_unused_3658_; 
v_unused_3656_ = lean_ctor_get(v_p_u2081_3594_, 2);
lean_dec(v_unused_3656_);
v_unused_3657_ = lean_ctor_get(v_p_u2081_3594_, 1);
lean_dec(v_unused_3657_);
v_unused_3658_ = lean_ctor_get(v_p_u2081_3594_, 0);
lean_dec(v_unused_3658_);
v___x_3649_ = v_p_u2081_3594_;
v_isShared_3650_ = v_isSharedCheck_3655_;
goto v_resetjp_3648_;
}
else
{
lean_dec(v_p_u2081_3594_);
v___x_3649_ = lean_box(0);
v_isShared_3650_ = v_isSharedCheck_3655_;
goto v_resetjp_3648_;
}
v_resetjp_3648_:
{
lean_object* v___x_3651_; lean_object* v___x_3653_; 
v___x_3651_ = l_Lean_Grind_CommRing_Poly_combineC(v_p_3615_, v_p_u2082_3595_, v_c_3596_);
if (v_isShared_3650_ == 0)
{
lean_ctor_set(v___x_3649_, 2, v___x_3651_);
v___x_3653_ = v___x_3649_;
goto v_reusejp_3652_;
}
else
{
lean_object* v_reuseFailAlloc_3654_; 
v_reuseFailAlloc_3654_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_3654_, 0, v_k_3613_);
lean_ctor_set(v_reuseFailAlloc_3654_, 1, v_v_3614_);
lean_ctor_set(v_reuseFailAlloc_3654_, 2, v___x_3651_);
v___x_3653_ = v_reuseFailAlloc_3654_;
goto v_reusejp_3652_;
}
v_reusejp_3652_:
{
return v___x_3653_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_mulC_go(lean_object* v_p_u2082_3659_, lean_object* v_c_3660_, lean_object* v_p_u2081_3661_, lean_object* v_acc_3662_){
_start:
{
if (lean_obj_tag(v_p_u2081_3661_) == 0)
{
lean_object* v_k_3663_; lean_object* v___x_3664_; lean_object* v___x_3665_; 
v_k_3663_ = lean_ctor_get(v_p_u2081_3661_, 0);
lean_inc(v_k_3663_);
lean_dec_ref_known(v_p_u2081_3661_, 1);
lean_inc(v_c_3660_);
v___x_3664_ = l_Lean_Grind_CommRing_Poly_mulConstC(v_k_3663_, v_p_u2082_3659_, v_c_3660_);
lean_dec(v_k_3663_);
v___x_3665_ = l_Lean_Grind_CommRing_Poly_combineC(v_acc_3662_, v___x_3664_, v_c_3660_);
return v___x_3665_;
}
else
{
lean_object* v_k_3666_; lean_object* v_v_3667_; lean_object* v_p_3668_; lean_object* v___x_3669_; lean_object* v___x_3670_; 
v_k_3666_ = lean_ctor_get(v_p_u2081_3661_, 0);
lean_inc(v_k_3666_);
v_v_3667_ = lean_ctor_get(v_p_u2081_3661_, 1);
lean_inc(v_v_3667_);
v_p_3668_ = lean_ctor_get(v_p_u2081_3661_, 2);
lean_inc_ref(v_p_3668_);
lean_dec_ref_known(v_p_u2081_3661_, 3);
lean_inc_n(v_c_3660_, 2);
lean_inc_ref(v_p_u2082_3659_);
v___x_3669_ = l_Lean_Grind_CommRing_Poly_mulMonC(v_k_3666_, v_v_3667_, v_p_u2082_3659_, v_c_3660_);
lean_dec(v_k_3666_);
v___x_3670_ = l_Lean_Grind_CommRing_Poly_combineC(v_acc_3662_, v___x_3669_, v_c_3660_);
v_p_u2081_3661_ = v_p_3668_;
v_acc_3662_ = v___x_3670_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_mulC(lean_object* v_p_u2081_3672_, lean_object* v_p_u2082_3673_, lean_object* v_c_3674_){
_start:
{
lean_object* v___x_3675_; lean_object* v___x_3676_; 
v___x_3675_ = lean_obj_once(&l_Lean_Grind_CommRing_instInhabitedPoly_default___closed__0, &l_Lean_Grind_CommRing_instInhabitedPoly_default___closed__0_once, _init_l_Lean_Grind_CommRing_instInhabitedPoly_default___closed__0);
v___x_3676_ = l_Lean_Grind_CommRing_Poly_mulC_go(v_p_u2082_3673_, v_c_3674_, v_p_u2081_3672_, v___x_3675_);
return v___x_3676_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_mulC__nc_go(lean_object* v_p_u2082_3677_, lean_object* v_c_3678_, lean_object* v_p_u2081_3679_, lean_object* v_acc_3680_){
_start:
{
if (lean_obj_tag(v_p_u2081_3679_) == 0)
{
lean_object* v_k_3681_; lean_object* v___x_3682_; lean_object* v___x_3683_; 
v_k_3681_ = lean_ctor_get(v_p_u2081_3679_, 0);
lean_inc(v_k_3681_);
lean_dec_ref_known(v_p_u2081_3679_, 1);
lean_inc(v_c_3678_);
v___x_3682_ = l_Lean_Grind_CommRing_Poly_mulConstC(v_k_3681_, v_p_u2082_3677_, v_c_3678_);
lean_dec(v_k_3681_);
v___x_3683_ = l_Lean_Grind_CommRing_Poly_combineC(v_acc_3680_, v___x_3682_, v_c_3678_);
return v___x_3683_;
}
else
{
lean_object* v_k_3684_; lean_object* v_v_3685_; lean_object* v_p_3686_; lean_object* v___x_3687_; lean_object* v___x_3688_; 
v_k_3684_ = lean_ctor_get(v_p_u2081_3679_, 0);
lean_inc(v_k_3684_);
v_v_3685_ = lean_ctor_get(v_p_u2081_3679_, 1);
lean_inc(v_v_3685_);
v_p_3686_ = lean_ctor_get(v_p_u2081_3679_, 2);
lean_inc_ref(v_p_3686_);
lean_dec_ref_known(v_p_u2081_3679_, 3);
lean_inc_n(v_c_3678_, 2);
lean_inc_ref(v_p_u2082_3677_);
v___x_3687_ = l_Lean_Grind_CommRing_Poly_mulMonC__nc(v_k_3684_, v_v_3685_, v_p_u2082_3677_, v_c_3678_);
lean_dec(v_k_3684_);
v___x_3688_ = l_Lean_Grind_CommRing_Poly_combineC(v_acc_3680_, v___x_3687_, v_c_3678_);
v_p_u2081_3679_ = v_p_3686_;
v_acc_3680_ = v___x_3688_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_mulC__nc(lean_object* v_p_u2081_3690_, lean_object* v_p_u2082_3691_, lean_object* v_c_3692_){
_start:
{
lean_object* v___x_3693_; lean_object* v___x_3694_; 
v___x_3693_ = lean_obj_once(&l_Lean_Grind_CommRing_instInhabitedPoly_default___closed__0, &l_Lean_Grind_CommRing_instInhabitedPoly_default___closed__0_once, _init_l_Lean_Grind_CommRing_instInhabitedPoly_default___closed__0);
v___x_3694_ = l_Lean_Grind_CommRing_Poly_mulC__nc_go(v_p_u2082_3691_, v_c_3692_, v_p_u2081_3690_, v___x_3693_);
return v___x_3694_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_powC(lean_object* v_p_3695_, lean_object* v_k_3696_, lean_object* v_c_3697_){
_start:
{
lean_object* v_zero_3698_; uint8_t v_isZero_3699_; 
v_zero_3698_ = lean_unsigned_to_nat(0u);
v_isZero_3699_ = lean_nat_dec_eq(v_k_3696_, v_zero_3698_);
if (v_isZero_3699_ == 1)
{
lean_object* v___x_3700_; 
lean_dec(v_c_3697_);
lean_dec_ref(v_p_3695_);
v___x_3700_ = lean_obj_once(&l_Lean_Grind_CommRing_Poly_pow___closed__0, &l_Lean_Grind_CommRing_Poly_pow___closed__0_once, _init_l_Lean_Grind_CommRing_Poly_pow___closed__0);
return v___x_3700_;
}
else
{
lean_object* v_one_3701_; lean_object* v_n_3702_; uint8_t v___x_3703_; 
v_one_3701_ = lean_unsigned_to_nat(1u);
v_n_3702_ = lean_nat_sub(v_k_3696_, v_one_3701_);
v___x_3703_ = lean_nat_dec_eq(v_n_3702_, v_zero_3698_);
if (v___x_3703_ == 0)
{
lean_object* v___x_3704_; lean_object* v___x_3705_; 
lean_inc(v_c_3697_);
lean_inc_ref(v_p_3695_);
v___x_3704_ = l_Lean_Grind_CommRing_Poly_powC(v_p_3695_, v_n_3702_, v_c_3697_);
lean_dec(v_n_3702_);
v___x_3705_ = l_Lean_Grind_CommRing_Poly_mulC(v_p_3695_, v___x_3704_, v_c_3697_);
return v___x_3705_;
}
else
{
lean_dec(v_n_3702_);
lean_dec(v_c_3697_);
return v_p_3695_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_powC___boxed(lean_object* v_p_3706_, lean_object* v_k_3707_, lean_object* v_c_3708_){
_start:
{
lean_object* v_res_3709_; 
v_res_3709_ = l_Lean_Grind_CommRing_Poly_powC(v_p_3706_, v_k_3707_, v_c_3708_);
lean_dec(v_k_3707_);
return v_res_3709_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_powC__nc(lean_object* v_p_3710_, lean_object* v_k_3711_, lean_object* v_c_3712_){
_start:
{
lean_object* v_zero_3713_; uint8_t v_isZero_3714_; 
v_zero_3713_ = lean_unsigned_to_nat(0u);
v_isZero_3714_ = lean_nat_dec_eq(v_k_3711_, v_zero_3713_);
if (v_isZero_3714_ == 1)
{
lean_object* v___x_3715_; 
lean_dec(v_c_3712_);
lean_dec_ref(v_p_3710_);
v___x_3715_ = lean_obj_once(&l_Lean_Grind_CommRing_Poly_pow___closed__0, &l_Lean_Grind_CommRing_Poly_pow___closed__0_once, _init_l_Lean_Grind_CommRing_Poly_pow___closed__0);
return v___x_3715_;
}
else
{
lean_object* v_one_3716_; lean_object* v_n_3717_; uint8_t v___x_3718_; 
v_one_3716_ = lean_unsigned_to_nat(1u);
v_n_3717_ = lean_nat_sub(v_k_3711_, v_one_3716_);
v___x_3718_ = lean_nat_dec_eq(v_n_3717_, v_zero_3713_);
if (v___x_3718_ == 0)
{
lean_object* v___x_3719_; lean_object* v___x_3720_; 
lean_inc(v_c_3712_);
lean_inc_ref(v_p_3710_);
v___x_3719_ = l_Lean_Grind_CommRing_Poly_powC__nc(v_p_3710_, v_n_3717_, v_c_3712_);
lean_dec(v_n_3717_);
v___x_3720_ = l_Lean_Grind_CommRing_Poly_mulC__nc(v___x_3719_, v_p_3710_, v_c_3712_);
return v___x_3720_;
}
else
{
lean_dec(v_n_3717_);
lean_dec(v_c_3712_);
return v_p_3710_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_powC__nc___boxed(lean_object* v_p_3721_, lean_object* v_k_3722_, lean_object* v_c_3723_){
_start:
{
lean_object* v_res_3724_; 
v_res_3724_ = l_Lean_Grind_CommRing_Poly_powC__nc(v_p_3721_, v_k_3722_, v_c_3723_);
lean_dec(v_k_3722_);
return v_res_3724_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Expr_toPolyC_go(lean_object* v_c_3725_, lean_object* v_a_3726_){
_start:
{
lean_object* v_k_3728_; 
switch(lean_obj_tag(v_a_3726_))
{
case 1:
{
lean_object* v_k_3732_; lean_object* v___x_3734_; uint8_t v_isShared_3735_; uint8_t v_isSharedCheck_3742_; 
v_k_3732_ = lean_ctor_get(v_a_3726_, 0);
v_isSharedCheck_3742_ = !lean_is_exclusive(v_a_3726_);
if (v_isSharedCheck_3742_ == 0)
{
v___x_3734_ = v_a_3726_;
v_isShared_3735_ = v_isSharedCheck_3742_;
goto v_resetjp_3733_;
}
else
{
lean_inc(v_k_3732_);
lean_dec(v_a_3726_);
v___x_3734_ = lean_box(0);
v_isShared_3735_ = v_isSharedCheck_3742_;
goto v_resetjp_3733_;
}
v_resetjp_3733_:
{
lean_object* v___x_3736_; lean_object* v___x_3737_; lean_object* v___x_3738_; lean_object* v___x_3740_; 
v___x_3736_ = lean_nat_to_int(v_k_3732_);
v___x_3737_ = lean_nat_to_int(v_c_3725_);
v___x_3738_ = lean_int_emod(v___x_3736_, v___x_3737_);
lean_dec(v___x_3737_);
lean_dec(v___x_3736_);
if (v_isShared_3735_ == 0)
{
lean_ctor_set_tag(v___x_3734_, 0);
lean_ctor_set(v___x_3734_, 0, v___x_3738_);
v___x_3740_ = v___x_3734_;
goto v_reusejp_3739_;
}
else
{
lean_object* v_reuseFailAlloc_3741_; 
v_reuseFailAlloc_3741_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3741_, 0, v___x_3738_);
v___x_3740_ = v_reuseFailAlloc_3741_;
goto v_reusejp_3739_;
}
v_reusejp_3739_:
{
return v___x_3740_;
}
}
}
case 3:
{
lean_object* v_i_3743_; lean_object* v___x_3744_; 
lean_dec(v_c_3725_);
v_i_3743_ = lean_ctor_get(v_a_3726_, 0);
lean_inc(v_i_3743_);
lean_dec_ref_known(v_a_3726_, 1);
v___x_3744_ = l_Lean_Grind_CommRing_Poly_ofVar(v_i_3743_);
return v___x_3744_;
}
case 4:
{
lean_object* v_a_3745_; lean_object* v___x_3746_; lean_object* v___x_3747_; lean_object* v___x_3748_; 
v_a_3745_ = lean_ctor_get(v_a_3726_, 0);
lean_inc_ref(v_a_3745_);
lean_dec_ref_known(v_a_3726_, 1);
v___x_3746_ = lean_obj_once(&l_Lean_Grind_CommRing_Expr_toPoly___closed__0, &l_Lean_Grind_CommRing_Expr_toPoly___closed__0_once, _init_l_Lean_Grind_CommRing_Expr_toPoly___closed__0);
lean_inc(v_c_3725_);
v___x_3747_ = l_Lean_Grind_CommRing_Expr_toPolyC_go(v_c_3725_, v_a_3745_);
v___x_3748_ = l_Lean_Grind_CommRing_Poly_mulConstC(v___x_3746_, v___x_3747_, v_c_3725_);
return v___x_3748_;
}
case 5:
{
lean_object* v_a_3749_; lean_object* v_b_3750_; lean_object* v___x_3751_; lean_object* v___x_3752_; lean_object* v___x_3753_; 
v_a_3749_ = lean_ctor_get(v_a_3726_, 0);
lean_inc_ref(v_a_3749_);
v_b_3750_ = lean_ctor_get(v_a_3726_, 1);
lean_inc_ref(v_b_3750_);
lean_dec_ref_known(v_a_3726_, 2);
lean_inc_n(v_c_3725_, 2);
v___x_3751_ = l_Lean_Grind_CommRing_Expr_toPolyC_go(v_c_3725_, v_a_3749_);
v___x_3752_ = l_Lean_Grind_CommRing_Expr_toPolyC_go(v_c_3725_, v_b_3750_);
v___x_3753_ = l_Lean_Grind_CommRing_Poly_combineC(v___x_3751_, v___x_3752_, v_c_3725_);
return v___x_3753_;
}
case 6:
{
lean_object* v_a_3754_; lean_object* v_b_3755_; lean_object* v___x_3756_; lean_object* v___x_3757_; lean_object* v___x_3758_; lean_object* v___x_3759_; lean_object* v___x_3760_; 
v_a_3754_ = lean_ctor_get(v_a_3726_, 0);
lean_inc_ref(v_a_3754_);
v_b_3755_ = lean_ctor_get(v_a_3726_, 1);
lean_inc_ref(v_b_3755_);
lean_dec_ref_known(v_a_3726_, 2);
lean_inc_n(v_c_3725_, 3);
v___x_3756_ = l_Lean_Grind_CommRing_Expr_toPolyC_go(v_c_3725_, v_a_3754_);
v___x_3757_ = lean_obj_once(&l_Lean_Grind_CommRing_Expr_toPoly___closed__0, &l_Lean_Grind_CommRing_Expr_toPoly___closed__0_once, _init_l_Lean_Grind_CommRing_Expr_toPoly___closed__0);
v___x_3758_ = l_Lean_Grind_CommRing_Expr_toPolyC_go(v_c_3725_, v_b_3755_);
v___x_3759_ = l_Lean_Grind_CommRing_Poly_mulConstC(v___x_3757_, v___x_3758_, v_c_3725_);
v___x_3760_ = l_Lean_Grind_CommRing_Poly_combineC(v___x_3756_, v___x_3759_, v_c_3725_);
return v___x_3760_;
}
case 7:
{
lean_object* v_a_3761_; lean_object* v_b_3762_; lean_object* v___x_3763_; lean_object* v___x_3764_; lean_object* v___x_3765_; 
v_a_3761_ = lean_ctor_get(v_a_3726_, 0);
lean_inc_ref(v_a_3761_);
v_b_3762_ = lean_ctor_get(v_a_3726_, 1);
lean_inc_ref(v_b_3762_);
lean_dec_ref_known(v_a_3726_, 2);
lean_inc_n(v_c_3725_, 2);
v___x_3763_ = l_Lean_Grind_CommRing_Expr_toPolyC_go(v_c_3725_, v_a_3761_);
v___x_3764_ = l_Lean_Grind_CommRing_Expr_toPolyC_go(v_c_3725_, v_b_3762_);
v___x_3765_ = l_Lean_Grind_CommRing_Poly_mulC(v___x_3763_, v___x_3764_, v_c_3725_);
return v___x_3765_;
}
case 8:
{
lean_object* v_a_3766_; lean_object* v_k_3767_; lean_object* v___x_3769_; uint8_t v_isShared_3770_; uint8_t v_isSharedCheck_3794_; 
v_a_3766_ = lean_ctor_get(v_a_3726_, 0);
v_k_3767_ = lean_ctor_get(v_a_3726_, 1);
v_isSharedCheck_3794_ = !lean_is_exclusive(v_a_3726_);
if (v_isSharedCheck_3794_ == 0)
{
v___x_3769_ = v_a_3726_;
v_isShared_3770_ = v_isSharedCheck_3794_;
goto v_resetjp_3768_;
}
else
{
lean_inc(v_k_3767_);
lean_inc(v_a_3766_);
lean_dec(v_a_3726_);
v___x_3769_ = lean_box(0);
v_isShared_3770_ = v_isSharedCheck_3794_;
goto v_resetjp_3768_;
}
v_resetjp_3768_:
{
lean_object* v___x_3771_; uint8_t v___x_3772_; 
v___x_3771_ = lean_unsigned_to_nat(0u);
v___x_3772_ = lean_nat_dec_eq(v_k_3767_, v___x_3771_);
if (v___x_3772_ == 0)
{
switch(lean_obj_tag(v_a_3766_))
{
case 0:
{
lean_object* v_k_3773_; lean_object* v___x_3775_; uint8_t v_isShared_3776_; uint8_t v_isSharedCheck_3783_; 
lean_del_object(v___x_3769_);
v_k_3773_ = lean_ctor_get(v_a_3766_, 0);
v_isSharedCheck_3783_ = !lean_is_exclusive(v_a_3766_);
if (v_isSharedCheck_3783_ == 0)
{
v___x_3775_ = v_a_3766_;
v_isShared_3776_ = v_isSharedCheck_3783_;
goto v_resetjp_3774_;
}
else
{
lean_inc(v_k_3773_);
lean_dec(v_a_3766_);
v___x_3775_ = lean_box(0);
v_isShared_3776_ = v_isSharedCheck_3783_;
goto v_resetjp_3774_;
}
v_resetjp_3774_:
{
lean_object* v___x_3777_; lean_object* v___x_3778_; lean_object* v___x_3779_; lean_object* v___x_3781_; 
v___x_3777_ = l_Int_pow(v_k_3773_, v_k_3767_);
lean_dec(v_k_3767_);
lean_dec(v_k_3773_);
v___x_3778_ = lean_nat_to_int(v_c_3725_);
v___x_3779_ = lean_int_emod(v___x_3777_, v___x_3778_);
lean_dec(v___x_3778_);
lean_dec(v___x_3777_);
if (v_isShared_3776_ == 0)
{
lean_ctor_set(v___x_3775_, 0, v___x_3779_);
v___x_3781_ = v___x_3775_;
goto v_reusejp_3780_;
}
else
{
lean_object* v_reuseFailAlloc_3782_; 
v_reuseFailAlloc_3782_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3782_, 0, v___x_3779_);
v___x_3781_ = v_reuseFailAlloc_3782_;
goto v_reusejp_3780_;
}
v_reusejp_3780_:
{
return v___x_3781_;
}
}
}
case 3:
{
lean_object* v_i_3784_; lean_object* v___x_3786_; 
lean_dec(v_c_3725_);
v_i_3784_ = lean_ctor_get(v_a_3766_, 0);
lean_inc(v_i_3784_);
lean_dec_ref_known(v_a_3766_, 1);
if (v_isShared_3770_ == 0)
{
lean_ctor_set_tag(v___x_3769_, 0);
lean_ctor_set(v___x_3769_, 0, v_i_3784_);
v___x_3786_ = v___x_3769_;
goto v_reusejp_3785_;
}
else
{
lean_object* v_reuseFailAlloc_3790_; 
v_reuseFailAlloc_3790_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3790_, 0, v_i_3784_);
lean_ctor_set(v_reuseFailAlloc_3790_, 1, v_k_3767_);
v___x_3786_ = v_reuseFailAlloc_3790_;
goto v_reusejp_3785_;
}
v_reusejp_3785_:
{
lean_object* v___x_3787_; lean_object* v___x_3788_; lean_object* v___x_3789_; 
v___x_3787_ = lean_box(0);
v___x_3788_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3788_, 0, v___x_3786_);
lean_ctor_set(v___x_3788_, 1, v___x_3787_);
v___x_3789_ = l_Lean_Grind_CommRing_Poly_ofMon(v___x_3788_);
return v___x_3789_;
}
}
default: 
{
lean_object* v___x_3791_; lean_object* v___x_3792_; 
lean_del_object(v___x_3769_);
lean_inc(v_c_3725_);
v___x_3791_ = l_Lean_Grind_CommRing_Expr_toPolyC_go(v_c_3725_, v_a_3766_);
v___x_3792_ = l_Lean_Grind_CommRing_Poly_powC(v___x_3791_, v_k_3767_, v_c_3725_);
lean_dec(v_k_3767_);
return v___x_3792_;
}
}
}
else
{
lean_object* v___x_3793_; 
lean_del_object(v___x_3769_);
lean_dec(v_k_3767_);
lean_dec_ref(v_a_3766_);
lean_dec(v_c_3725_);
v___x_3793_ = lean_obj_once(&l_Lean_Grind_CommRing_Poly_pow___closed__0, &l_Lean_Grind_CommRing_Poly_pow___closed__0_once, _init_l_Lean_Grind_CommRing_Poly_pow___closed__0);
return v___x_3793_;
}
}
}
default: 
{
lean_object* v_k_3795_; 
v_k_3795_ = lean_ctor_get(v_a_3726_, 0);
lean_inc(v_k_3795_);
lean_dec_ref(v_a_3726_);
v_k_3728_ = v_k_3795_;
goto v___jp_3727_;
}
}
v___jp_3727_:
{
lean_object* v___x_3729_; lean_object* v___x_3730_; lean_object* v___x_3731_; 
v___x_3729_ = lean_nat_to_int(v_c_3725_);
v___x_3730_ = lean_int_emod(v_k_3728_, v___x_3729_);
lean_dec(v___x_3729_);
lean_dec(v_k_3728_);
v___x_3731_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3731_, 0, v___x_3730_);
return v___x_3731_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Expr_toPolyC(lean_object* v_e_3796_, lean_object* v_c_3797_){
_start:
{
lean_object* v___x_3798_; 
v___x_3798_ = l_Lean_Grind_CommRing_Expr_toPolyC_go(v_c_3797_, v_e_3796_);
return v___x_3798_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Expr_toPolyC__nc_go(lean_object* v_c_3799_, lean_object* v_a_3800_){
_start:
{
lean_object* v_k_3802_; 
switch(lean_obj_tag(v_a_3800_))
{
case 1:
{
lean_object* v_k_3806_; lean_object* v___x_3808_; uint8_t v_isShared_3809_; uint8_t v_isSharedCheck_3816_; 
v_k_3806_ = lean_ctor_get(v_a_3800_, 0);
v_isSharedCheck_3816_ = !lean_is_exclusive(v_a_3800_);
if (v_isSharedCheck_3816_ == 0)
{
v___x_3808_ = v_a_3800_;
v_isShared_3809_ = v_isSharedCheck_3816_;
goto v_resetjp_3807_;
}
else
{
lean_inc(v_k_3806_);
lean_dec(v_a_3800_);
v___x_3808_ = lean_box(0);
v_isShared_3809_ = v_isSharedCheck_3816_;
goto v_resetjp_3807_;
}
v_resetjp_3807_:
{
lean_object* v___x_3810_; lean_object* v___x_3811_; lean_object* v___x_3812_; lean_object* v___x_3814_; 
v___x_3810_ = lean_nat_to_int(v_k_3806_);
v___x_3811_ = lean_nat_to_int(v_c_3799_);
v___x_3812_ = lean_int_emod(v___x_3810_, v___x_3811_);
lean_dec(v___x_3811_);
lean_dec(v___x_3810_);
if (v_isShared_3809_ == 0)
{
lean_ctor_set_tag(v___x_3808_, 0);
lean_ctor_set(v___x_3808_, 0, v___x_3812_);
v___x_3814_ = v___x_3808_;
goto v_reusejp_3813_;
}
else
{
lean_object* v_reuseFailAlloc_3815_; 
v_reuseFailAlloc_3815_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3815_, 0, v___x_3812_);
v___x_3814_ = v_reuseFailAlloc_3815_;
goto v_reusejp_3813_;
}
v_reusejp_3813_:
{
return v___x_3814_;
}
}
}
case 3:
{
lean_object* v_i_3817_; lean_object* v___x_3818_; 
lean_dec(v_c_3799_);
v_i_3817_ = lean_ctor_get(v_a_3800_, 0);
lean_inc(v_i_3817_);
lean_dec_ref_known(v_a_3800_, 1);
v___x_3818_ = l_Lean_Grind_CommRing_Poly_ofVar(v_i_3817_);
return v___x_3818_;
}
case 4:
{
lean_object* v_a_3819_; lean_object* v___x_3820_; lean_object* v___x_3821_; lean_object* v___x_3822_; 
v_a_3819_ = lean_ctor_get(v_a_3800_, 0);
lean_inc_ref(v_a_3819_);
lean_dec_ref_known(v_a_3800_, 1);
v___x_3820_ = lean_obj_once(&l_Lean_Grind_CommRing_Expr_toPoly___closed__0, &l_Lean_Grind_CommRing_Expr_toPoly___closed__0_once, _init_l_Lean_Grind_CommRing_Expr_toPoly___closed__0);
lean_inc(v_c_3799_);
v___x_3821_ = l_Lean_Grind_CommRing_Expr_toPolyC__nc_go(v_c_3799_, v_a_3819_);
v___x_3822_ = l_Lean_Grind_CommRing_Poly_mulConstC(v___x_3820_, v___x_3821_, v_c_3799_);
return v___x_3822_;
}
case 5:
{
lean_object* v_a_3823_; lean_object* v_b_3824_; lean_object* v___x_3825_; lean_object* v___x_3826_; lean_object* v___x_3827_; 
v_a_3823_ = lean_ctor_get(v_a_3800_, 0);
lean_inc_ref(v_a_3823_);
v_b_3824_ = lean_ctor_get(v_a_3800_, 1);
lean_inc_ref(v_b_3824_);
lean_dec_ref_known(v_a_3800_, 2);
lean_inc_n(v_c_3799_, 2);
v___x_3825_ = l_Lean_Grind_CommRing_Expr_toPolyC__nc_go(v_c_3799_, v_a_3823_);
v___x_3826_ = l_Lean_Grind_CommRing_Expr_toPolyC__nc_go(v_c_3799_, v_b_3824_);
v___x_3827_ = l_Lean_Grind_CommRing_Poly_combineC(v___x_3825_, v___x_3826_, v_c_3799_);
return v___x_3827_;
}
case 6:
{
lean_object* v_a_3828_; lean_object* v_b_3829_; lean_object* v___x_3830_; lean_object* v___x_3831_; lean_object* v___x_3832_; lean_object* v___x_3833_; lean_object* v___x_3834_; 
v_a_3828_ = lean_ctor_get(v_a_3800_, 0);
lean_inc_ref(v_a_3828_);
v_b_3829_ = lean_ctor_get(v_a_3800_, 1);
lean_inc_ref(v_b_3829_);
lean_dec_ref_known(v_a_3800_, 2);
lean_inc_n(v_c_3799_, 3);
v___x_3830_ = l_Lean_Grind_CommRing_Expr_toPolyC__nc_go(v_c_3799_, v_a_3828_);
v___x_3831_ = lean_obj_once(&l_Lean_Grind_CommRing_Expr_toPoly___closed__0, &l_Lean_Grind_CommRing_Expr_toPoly___closed__0_once, _init_l_Lean_Grind_CommRing_Expr_toPoly___closed__0);
v___x_3832_ = l_Lean_Grind_CommRing_Expr_toPolyC__nc_go(v_c_3799_, v_b_3829_);
v___x_3833_ = l_Lean_Grind_CommRing_Poly_mulConstC(v___x_3831_, v___x_3832_, v_c_3799_);
v___x_3834_ = l_Lean_Grind_CommRing_Poly_combineC(v___x_3830_, v___x_3833_, v_c_3799_);
return v___x_3834_;
}
case 7:
{
lean_object* v_a_3835_; lean_object* v_b_3836_; lean_object* v___x_3837_; lean_object* v___x_3838_; lean_object* v___x_3839_; 
v_a_3835_ = lean_ctor_get(v_a_3800_, 0);
lean_inc_ref(v_a_3835_);
v_b_3836_ = lean_ctor_get(v_a_3800_, 1);
lean_inc_ref(v_b_3836_);
lean_dec_ref_known(v_a_3800_, 2);
lean_inc_n(v_c_3799_, 2);
v___x_3837_ = l_Lean_Grind_CommRing_Expr_toPolyC__nc_go(v_c_3799_, v_a_3835_);
v___x_3838_ = l_Lean_Grind_CommRing_Expr_toPolyC__nc_go(v_c_3799_, v_b_3836_);
v___x_3839_ = l_Lean_Grind_CommRing_Poly_mulC__nc(v___x_3837_, v___x_3838_, v_c_3799_);
return v___x_3839_;
}
case 8:
{
lean_object* v_a_3840_; lean_object* v_k_3841_; lean_object* v___x_3843_; uint8_t v_isShared_3844_; uint8_t v_isSharedCheck_3868_; 
v_a_3840_ = lean_ctor_get(v_a_3800_, 0);
v_k_3841_ = lean_ctor_get(v_a_3800_, 1);
v_isSharedCheck_3868_ = !lean_is_exclusive(v_a_3800_);
if (v_isSharedCheck_3868_ == 0)
{
v___x_3843_ = v_a_3800_;
v_isShared_3844_ = v_isSharedCheck_3868_;
goto v_resetjp_3842_;
}
else
{
lean_inc(v_k_3841_);
lean_inc(v_a_3840_);
lean_dec(v_a_3800_);
v___x_3843_ = lean_box(0);
v_isShared_3844_ = v_isSharedCheck_3868_;
goto v_resetjp_3842_;
}
v_resetjp_3842_:
{
lean_object* v___x_3845_; uint8_t v___x_3846_; 
v___x_3845_ = lean_unsigned_to_nat(0u);
v___x_3846_ = lean_nat_dec_eq(v_k_3841_, v___x_3845_);
if (v___x_3846_ == 0)
{
switch(lean_obj_tag(v_a_3840_))
{
case 0:
{
lean_object* v_k_3847_; lean_object* v___x_3849_; uint8_t v_isShared_3850_; uint8_t v_isSharedCheck_3857_; 
lean_del_object(v___x_3843_);
v_k_3847_ = lean_ctor_get(v_a_3840_, 0);
v_isSharedCheck_3857_ = !lean_is_exclusive(v_a_3840_);
if (v_isSharedCheck_3857_ == 0)
{
v___x_3849_ = v_a_3840_;
v_isShared_3850_ = v_isSharedCheck_3857_;
goto v_resetjp_3848_;
}
else
{
lean_inc(v_k_3847_);
lean_dec(v_a_3840_);
v___x_3849_ = lean_box(0);
v_isShared_3850_ = v_isSharedCheck_3857_;
goto v_resetjp_3848_;
}
v_resetjp_3848_:
{
lean_object* v___x_3851_; lean_object* v___x_3852_; lean_object* v___x_3853_; lean_object* v___x_3855_; 
v___x_3851_ = l_Int_pow(v_k_3847_, v_k_3841_);
lean_dec(v_k_3841_);
lean_dec(v_k_3847_);
v___x_3852_ = lean_nat_to_int(v_c_3799_);
v___x_3853_ = lean_int_emod(v___x_3851_, v___x_3852_);
lean_dec(v___x_3852_);
lean_dec(v___x_3851_);
if (v_isShared_3850_ == 0)
{
lean_ctor_set(v___x_3849_, 0, v___x_3853_);
v___x_3855_ = v___x_3849_;
goto v_reusejp_3854_;
}
else
{
lean_object* v_reuseFailAlloc_3856_; 
v_reuseFailAlloc_3856_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3856_, 0, v___x_3853_);
v___x_3855_ = v_reuseFailAlloc_3856_;
goto v_reusejp_3854_;
}
v_reusejp_3854_:
{
return v___x_3855_;
}
}
}
case 3:
{
lean_object* v_i_3858_; lean_object* v___x_3860_; 
lean_dec(v_c_3799_);
v_i_3858_ = lean_ctor_get(v_a_3840_, 0);
lean_inc(v_i_3858_);
lean_dec_ref_known(v_a_3840_, 1);
if (v_isShared_3844_ == 0)
{
lean_ctor_set_tag(v___x_3843_, 0);
lean_ctor_set(v___x_3843_, 0, v_i_3858_);
v___x_3860_ = v___x_3843_;
goto v_reusejp_3859_;
}
else
{
lean_object* v_reuseFailAlloc_3864_; 
v_reuseFailAlloc_3864_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3864_, 0, v_i_3858_);
lean_ctor_set(v_reuseFailAlloc_3864_, 1, v_k_3841_);
v___x_3860_ = v_reuseFailAlloc_3864_;
goto v_reusejp_3859_;
}
v_reusejp_3859_:
{
lean_object* v___x_3861_; lean_object* v___x_3862_; lean_object* v___x_3863_; 
v___x_3861_ = lean_box(0);
v___x_3862_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3862_, 0, v___x_3860_);
lean_ctor_set(v___x_3862_, 1, v___x_3861_);
v___x_3863_ = l_Lean_Grind_CommRing_Poly_ofMon(v___x_3862_);
return v___x_3863_;
}
}
default: 
{
lean_object* v___x_3865_; lean_object* v___x_3866_; 
lean_del_object(v___x_3843_);
lean_inc(v_c_3799_);
v___x_3865_ = l_Lean_Grind_CommRing_Expr_toPolyC__nc_go(v_c_3799_, v_a_3840_);
v___x_3866_ = l_Lean_Grind_CommRing_Poly_powC__nc(v___x_3865_, v_k_3841_, v_c_3799_);
lean_dec(v_k_3841_);
return v___x_3866_;
}
}
}
else
{
lean_object* v___x_3867_; 
lean_del_object(v___x_3843_);
lean_dec(v_k_3841_);
lean_dec_ref(v_a_3840_);
lean_dec(v_c_3799_);
v___x_3867_ = lean_obj_once(&l_Lean_Grind_CommRing_Poly_pow___closed__0, &l_Lean_Grind_CommRing_Poly_pow___closed__0_once, _init_l_Lean_Grind_CommRing_Poly_pow___closed__0);
return v___x_3867_;
}
}
}
default: 
{
lean_object* v_k_3869_; 
v_k_3869_ = lean_ctor_get(v_a_3800_, 0);
lean_inc(v_k_3869_);
lean_dec_ref(v_a_3800_);
v_k_3802_ = v_k_3869_;
goto v___jp_3801_;
}
}
v___jp_3801_:
{
lean_object* v___x_3803_; lean_object* v___x_3804_; lean_object* v___x_3805_; 
v___x_3803_ = lean_nat_to_int(v_c_3799_);
v___x_3804_ = lean_int_emod(v_k_3802_, v___x_3803_);
lean_dec(v___x_3803_);
lean_dec(v_k_3802_);
v___x_3805_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3805_, 0, v___x_3804_);
return v___x_3805_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Expr_toPolyC__nc(lean_object* v_e_3870_, lean_object* v_c_3871_){
_start:
{
lean_object* v___x_3872_; 
v___x_3872_ = l_Lean_Grind_CommRing_Expr_toPolyC__nc_go(v_c_3871_, v_e_3870_);
return v___x_3872_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_Expr_toPolyC_go_match__4_splitter___redArg(lean_object* v_x_3873_, lean_object* v_h__1_3874_, lean_object* v_h__2_3875_, lean_object* v_h__3_3876_, lean_object* v_h__4_3877_, lean_object* v_h__5_3878_, lean_object* v_h__6_3879_, lean_object* v_h__7_3880_, lean_object* v_h__8_3881_, lean_object* v_h__9_3882_){
_start:
{
switch(lean_obj_tag(v_x_3873_))
{
case 0:
{
lean_object* v_k_3883_; lean_object* v___x_3884_; 
lean_dec(v_h__9_3882_);
lean_dec(v_h__8_3881_);
lean_dec(v_h__7_3880_);
lean_dec(v_h__6_3879_);
lean_dec(v_h__5_3878_);
lean_dec(v_h__4_3877_);
lean_dec(v_h__3_3876_);
lean_dec(v_h__2_3875_);
v_k_3883_ = lean_ctor_get(v_x_3873_, 0);
lean_inc(v_k_3883_);
lean_dec_ref_known(v_x_3873_, 1);
v___x_3884_ = lean_apply_1(v_h__1_3874_, v_k_3883_);
return v___x_3884_;
}
case 1:
{
lean_object* v_k_3885_; lean_object* v___x_3886_; 
lean_dec(v_h__9_3882_);
lean_dec(v_h__8_3881_);
lean_dec(v_h__7_3880_);
lean_dec(v_h__6_3879_);
lean_dec(v_h__5_3878_);
lean_dec(v_h__4_3877_);
lean_dec(v_h__3_3876_);
lean_dec(v_h__1_3874_);
v_k_3885_ = lean_ctor_get(v_x_3873_, 0);
lean_inc(v_k_3885_);
lean_dec_ref_known(v_x_3873_, 1);
v___x_3886_ = lean_apply_1(v_h__2_3875_, v_k_3885_);
return v___x_3886_;
}
case 2:
{
lean_object* v_k_3887_; lean_object* v___x_3888_; 
lean_dec(v_h__9_3882_);
lean_dec(v_h__8_3881_);
lean_dec(v_h__7_3880_);
lean_dec(v_h__6_3879_);
lean_dec(v_h__5_3878_);
lean_dec(v_h__4_3877_);
lean_dec(v_h__2_3875_);
lean_dec(v_h__1_3874_);
v_k_3887_ = lean_ctor_get(v_x_3873_, 0);
lean_inc(v_k_3887_);
lean_dec_ref_known(v_x_3873_, 1);
v___x_3888_ = lean_apply_1(v_h__3_3876_, v_k_3887_);
return v___x_3888_;
}
case 3:
{
lean_object* v_i_3889_; lean_object* v___x_3890_; 
lean_dec(v_h__9_3882_);
lean_dec(v_h__8_3881_);
lean_dec(v_h__7_3880_);
lean_dec(v_h__6_3879_);
lean_dec(v_h__5_3878_);
lean_dec(v_h__3_3876_);
lean_dec(v_h__2_3875_);
lean_dec(v_h__1_3874_);
v_i_3889_ = lean_ctor_get(v_x_3873_, 0);
lean_inc(v_i_3889_);
lean_dec_ref_known(v_x_3873_, 1);
v___x_3890_ = lean_apply_1(v_h__4_3877_, v_i_3889_);
return v___x_3890_;
}
case 4:
{
lean_object* v_a_3891_; lean_object* v___x_3892_; 
lean_dec(v_h__9_3882_);
lean_dec(v_h__8_3881_);
lean_dec(v_h__6_3879_);
lean_dec(v_h__5_3878_);
lean_dec(v_h__4_3877_);
lean_dec(v_h__3_3876_);
lean_dec(v_h__2_3875_);
lean_dec(v_h__1_3874_);
v_a_3891_ = lean_ctor_get(v_x_3873_, 0);
lean_inc_ref(v_a_3891_);
lean_dec_ref_known(v_x_3873_, 1);
v___x_3892_ = lean_apply_1(v_h__7_3880_, v_a_3891_);
return v___x_3892_;
}
case 5:
{
lean_object* v_a_3893_; lean_object* v_b_3894_; lean_object* v___x_3895_; 
lean_dec(v_h__9_3882_);
lean_dec(v_h__8_3881_);
lean_dec(v_h__7_3880_);
lean_dec(v_h__6_3879_);
lean_dec(v_h__4_3877_);
lean_dec(v_h__3_3876_);
lean_dec(v_h__2_3875_);
lean_dec(v_h__1_3874_);
v_a_3893_ = lean_ctor_get(v_x_3873_, 0);
lean_inc_ref(v_a_3893_);
v_b_3894_ = lean_ctor_get(v_x_3873_, 1);
lean_inc_ref(v_b_3894_);
lean_dec_ref_known(v_x_3873_, 2);
v___x_3895_ = lean_apply_2(v_h__5_3878_, v_a_3893_, v_b_3894_);
return v___x_3895_;
}
case 6:
{
lean_object* v_a_3896_; lean_object* v_b_3897_; lean_object* v___x_3898_; 
lean_dec(v_h__9_3882_);
lean_dec(v_h__7_3880_);
lean_dec(v_h__6_3879_);
lean_dec(v_h__5_3878_);
lean_dec(v_h__4_3877_);
lean_dec(v_h__3_3876_);
lean_dec(v_h__2_3875_);
lean_dec(v_h__1_3874_);
v_a_3896_ = lean_ctor_get(v_x_3873_, 0);
lean_inc_ref(v_a_3896_);
v_b_3897_ = lean_ctor_get(v_x_3873_, 1);
lean_inc_ref(v_b_3897_);
lean_dec_ref_known(v_x_3873_, 2);
v___x_3898_ = lean_apply_2(v_h__8_3881_, v_a_3896_, v_b_3897_);
return v___x_3898_;
}
case 7:
{
lean_object* v_a_3899_; lean_object* v_b_3900_; lean_object* v___x_3901_; 
lean_dec(v_h__9_3882_);
lean_dec(v_h__8_3881_);
lean_dec(v_h__7_3880_);
lean_dec(v_h__5_3878_);
lean_dec(v_h__4_3877_);
lean_dec(v_h__3_3876_);
lean_dec(v_h__2_3875_);
lean_dec(v_h__1_3874_);
v_a_3899_ = lean_ctor_get(v_x_3873_, 0);
lean_inc_ref(v_a_3899_);
v_b_3900_ = lean_ctor_get(v_x_3873_, 1);
lean_inc_ref(v_b_3900_);
lean_dec_ref_known(v_x_3873_, 2);
v___x_3901_ = lean_apply_2(v_h__6_3879_, v_a_3899_, v_b_3900_);
return v___x_3901_;
}
default: 
{
lean_object* v_a_3902_; lean_object* v_k_3903_; lean_object* v___x_3904_; 
lean_dec(v_h__8_3881_);
lean_dec(v_h__7_3880_);
lean_dec(v_h__6_3879_);
lean_dec(v_h__5_3878_);
lean_dec(v_h__4_3877_);
lean_dec(v_h__3_3876_);
lean_dec(v_h__2_3875_);
lean_dec(v_h__1_3874_);
v_a_3902_ = lean_ctor_get(v_x_3873_, 0);
lean_inc_ref(v_a_3902_);
v_k_3903_ = lean_ctor_get(v_x_3873_, 1);
lean_inc(v_k_3903_);
lean_dec_ref_known(v_x_3873_, 2);
v___x_3904_ = lean_apply_2(v_h__9_3882_, v_a_3902_, v_k_3903_);
return v___x_3904_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_Expr_toPolyC_go_match__4_splitter(lean_object* v_motive_3905_, lean_object* v_x_3906_, lean_object* v_h__1_3907_, lean_object* v_h__2_3908_, lean_object* v_h__3_3909_, lean_object* v_h__4_3910_, lean_object* v_h__5_3911_, lean_object* v_h__6_3912_, lean_object* v_h__7_3913_, lean_object* v_h__8_3914_, lean_object* v_h__9_3915_){
_start:
{
switch(lean_obj_tag(v_x_3906_))
{
case 0:
{
lean_object* v_k_3916_; lean_object* v___x_3917_; 
lean_dec(v_h__9_3915_);
lean_dec(v_h__8_3914_);
lean_dec(v_h__7_3913_);
lean_dec(v_h__6_3912_);
lean_dec(v_h__5_3911_);
lean_dec(v_h__4_3910_);
lean_dec(v_h__3_3909_);
lean_dec(v_h__2_3908_);
v_k_3916_ = lean_ctor_get(v_x_3906_, 0);
lean_inc(v_k_3916_);
lean_dec_ref_known(v_x_3906_, 1);
v___x_3917_ = lean_apply_1(v_h__1_3907_, v_k_3916_);
return v___x_3917_;
}
case 1:
{
lean_object* v_k_3918_; lean_object* v___x_3919_; 
lean_dec(v_h__9_3915_);
lean_dec(v_h__8_3914_);
lean_dec(v_h__7_3913_);
lean_dec(v_h__6_3912_);
lean_dec(v_h__5_3911_);
lean_dec(v_h__4_3910_);
lean_dec(v_h__3_3909_);
lean_dec(v_h__1_3907_);
v_k_3918_ = lean_ctor_get(v_x_3906_, 0);
lean_inc(v_k_3918_);
lean_dec_ref_known(v_x_3906_, 1);
v___x_3919_ = lean_apply_1(v_h__2_3908_, v_k_3918_);
return v___x_3919_;
}
case 2:
{
lean_object* v_k_3920_; lean_object* v___x_3921_; 
lean_dec(v_h__9_3915_);
lean_dec(v_h__8_3914_);
lean_dec(v_h__7_3913_);
lean_dec(v_h__6_3912_);
lean_dec(v_h__5_3911_);
lean_dec(v_h__4_3910_);
lean_dec(v_h__2_3908_);
lean_dec(v_h__1_3907_);
v_k_3920_ = lean_ctor_get(v_x_3906_, 0);
lean_inc(v_k_3920_);
lean_dec_ref_known(v_x_3906_, 1);
v___x_3921_ = lean_apply_1(v_h__3_3909_, v_k_3920_);
return v___x_3921_;
}
case 3:
{
lean_object* v_i_3922_; lean_object* v___x_3923_; 
lean_dec(v_h__9_3915_);
lean_dec(v_h__8_3914_);
lean_dec(v_h__7_3913_);
lean_dec(v_h__6_3912_);
lean_dec(v_h__5_3911_);
lean_dec(v_h__3_3909_);
lean_dec(v_h__2_3908_);
lean_dec(v_h__1_3907_);
v_i_3922_ = lean_ctor_get(v_x_3906_, 0);
lean_inc(v_i_3922_);
lean_dec_ref_known(v_x_3906_, 1);
v___x_3923_ = lean_apply_1(v_h__4_3910_, v_i_3922_);
return v___x_3923_;
}
case 4:
{
lean_object* v_a_3924_; lean_object* v___x_3925_; 
lean_dec(v_h__9_3915_);
lean_dec(v_h__8_3914_);
lean_dec(v_h__6_3912_);
lean_dec(v_h__5_3911_);
lean_dec(v_h__4_3910_);
lean_dec(v_h__3_3909_);
lean_dec(v_h__2_3908_);
lean_dec(v_h__1_3907_);
v_a_3924_ = lean_ctor_get(v_x_3906_, 0);
lean_inc_ref(v_a_3924_);
lean_dec_ref_known(v_x_3906_, 1);
v___x_3925_ = lean_apply_1(v_h__7_3913_, v_a_3924_);
return v___x_3925_;
}
case 5:
{
lean_object* v_a_3926_; lean_object* v_b_3927_; lean_object* v___x_3928_; 
lean_dec(v_h__9_3915_);
lean_dec(v_h__8_3914_);
lean_dec(v_h__7_3913_);
lean_dec(v_h__6_3912_);
lean_dec(v_h__4_3910_);
lean_dec(v_h__3_3909_);
lean_dec(v_h__2_3908_);
lean_dec(v_h__1_3907_);
v_a_3926_ = lean_ctor_get(v_x_3906_, 0);
lean_inc_ref(v_a_3926_);
v_b_3927_ = lean_ctor_get(v_x_3906_, 1);
lean_inc_ref(v_b_3927_);
lean_dec_ref_known(v_x_3906_, 2);
v___x_3928_ = lean_apply_2(v_h__5_3911_, v_a_3926_, v_b_3927_);
return v___x_3928_;
}
case 6:
{
lean_object* v_a_3929_; lean_object* v_b_3930_; lean_object* v___x_3931_; 
lean_dec(v_h__9_3915_);
lean_dec(v_h__7_3913_);
lean_dec(v_h__6_3912_);
lean_dec(v_h__5_3911_);
lean_dec(v_h__4_3910_);
lean_dec(v_h__3_3909_);
lean_dec(v_h__2_3908_);
lean_dec(v_h__1_3907_);
v_a_3929_ = lean_ctor_get(v_x_3906_, 0);
lean_inc_ref(v_a_3929_);
v_b_3930_ = lean_ctor_get(v_x_3906_, 1);
lean_inc_ref(v_b_3930_);
lean_dec_ref_known(v_x_3906_, 2);
v___x_3931_ = lean_apply_2(v_h__8_3914_, v_a_3929_, v_b_3930_);
return v___x_3931_;
}
case 7:
{
lean_object* v_a_3932_; lean_object* v_b_3933_; lean_object* v___x_3934_; 
lean_dec(v_h__9_3915_);
lean_dec(v_h__8_3914_);
lean_dec(v_h__7_3913_);
lean_dec(v_h__5_3911_);
lean_dec(v_h__4_3910_);
lean_dec(v_h__3_3909_);
lean_dec(v_h__2_3908_);
lean_dec(v_h__1_3907_);
v_a_3932_ = lean_ctor_get(v_x_3906_, 0);
lean_inc_ref(v_a_3932_);
v_b_3933_ = lean_ctor_get(v_x_3906_, 1);
lean_inc_ref(v_b_3933_);
lean_dec_ref_known(v_x_3906_, 2);
v___x_3934_ = lean_apply_2(v_h__6_3912_, v_a_3932_, v_b_3933_);
return v___x_3934_;
}
default: 
{
lean_object* v_a_3935_; lean_object* v_k_3936_; lean_object* v___x_3937_; 
lean_dec(v_h__8_3914_);
lean_dec(v_h__7_3913_);
lean_dec(v_h__6_3912_);
lean_dec(v_h__5_3911_);
lean_dec(v_h__4_3910_);
lean_dec(v_h__3_3909_);
lean_dec(v_h__2_3908_);
lean_dec(v_h__1_3907_);
v_a_3935_ = lean_ctor_get(v_x_3906_, 0);
lean_inc_ref(v_a_3935_);
v_k_3936_ = lean_ctor_get(v_x_3906_, 1);
lean_inc(v_k_3936_);
lean_dec_ref_known(v_x_3906_, 2);
v___x_3937_ = lean_apply_2(v_h__9_3915_, v_a_3935_, v_k_3936_);
return v___x_3937_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_Expr_toPolyC_go_match__1_splitter___redArg(lean_object* v_a_3938_, lean_object* v_h__1_3939_, lean_object* v_h__2_3940_, lean_object* v_h__3_3941_){
_start:
{
switch(lean_obj_tag(v_a_3938_))
{
case 0:
{
lean_object* v_k_3942_; lean_object* v___x_3943_; 
lean_dec(v_h__3_3941_);
lean_dec(v_h__2_3940_);
v_k_3942_ = lean_ctor_get(v_a_3938_, 0);
lean_inc(v_k_3942_);
lean_dec_ref_known(v_a_3938_, 1);
v___x_3943_ = lean_apply_1(v_h__1_3939_, v_k_3942_);
return v___x_3943_;
}
case 3:
{
lean_object* v_i_3944_; lean_object* v___x_3945_; 
lean_dec(v_h__3_3941_);
lean_dec(v_h__1_3939_);
v_i_3944_ = lean_ctor_get(v_a_3938_, 0);
lean_inc(v_i_3944_);
lean_dec_ref_known(v_a_3938_, 1);
v___x_3945_ = lean_apply_1(v_h__2_3940_, v_i_3944_);
return v___x_3945_;
}
default: 
{
lean_object* v___x_3946_; 
lean_dec(v_h__2_3940_);
lean_dec(v_h__1_3939_);
v___x_3946_ = lean_apply_3(v_h__3_3941_, v_a_3938_, lean_box(0), lean_box(0));
return v___x_3946_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_Expr_toPolyC_go_match__1_splitter(lean_object* v_motive_3947_, lean_object* v_a_3948_, lean_object* v_h__1_3949_, lean_object* v_h__2_3950_, lean_object* v_h__3_3951_){
_start:
{
switch(lean_obj_tag(v_a_3948_))
{
case 0:
{
lean_object* v_k_3952_; lean_object* v___x_3953_; 
lean_dec(v_h__3_3951_);
lean_dec(v_h__2_3950_);
v_k_3952_ = lean_ctor_get(v_a_3948_, 0);
lean_inc(v_k_3952_);
lean_dec_ref_known(v_a_3948_, 1);
v___x_3953_ = lean_apply_1(v_h__1_3949_, v_k_3952_);
return v___x_3953_;
}
case 3:
{
lean_object* v_i_3954_; lean_object* v___x_3955_; 
lean_dec(v_h__3_3951_);
lean_dec(v_h__1_3949_);
v_i_3954_ = lean_ctor_get(v_a_3948_, 0);
lean_inc(v_i_3954_);
lean_dec_ref_known(v_a_3948_, 1);
v___x_3955_ = lean_apply_1(v_h__2_3950_, v_i_3954_);
return v___x_3955_;
}
default: 
{
lean_object* v___x_3956_; 
lean_dec(v_h__2_3950_);
lean_dec(v_h__1_3949_);
v___x_3956_ = lean_apply_3(v_h__3_3951_, v_a_3948_, lean_box(0), lean_box(0));
return v___x_3956_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_Power_denote_match__3_splitter___redArg(lean_object* v_x_3957_, lean_object* v_h__1_3958_){
_start:
{
lean_object* v_x_3959_; lean_object* v_k_3960_; lean_object* v___x_3961_; 
v_x_3959_ = lean_ctor_get(v_x_3957_, 0);
lean_inc(v_x_3959_);
v_k_3960_ = lean_ctor_get(v_x_3957_, 1);
lean_inc(v_k_3960_);
lean_dec_ref(v_x_3957_);
v___x_3961_ = lean_apply_2(v_h__1_3958_, v_x_3959_, v_k_3960_);
return v___x_3961_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_Power_denote_match__3_splitter(lean_object* v_motive_3962_, lean_object* v_x_3963_, lean_object* v_h__1_3964_){
_start:
{
lean_object* v_x_3965_; lean_object* v_k_3966_; lean_object* v___x_3967_; 
v_x_3965_ = lean_ctor_get(v_x_3963_, 0);
lean_inc(v_x_3965_);
v_k_3966_ = lean_ctor_get(v_x_3963_, 1);
lean_inc(v_k_3966_);
lean_dec_ref(v_x_3963_);
v___x_3967_ = lean_apply_2(v_h__1_3964_, v_x_3965_, v_k_3966_);
return v___x_3967_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_Power_denote_match__1_splitter___redArg(lean_object* v_k_3968_, lean_object* v_h__1_3969_, lean_object* v_h__2_3970_, lean_object* v_h__3_3971_){
_start:
{
lean_object* v___x_3972_; uint8_t v___x_3973_; 
v___x_3972_ = lean_unsigned_to_nat(0u);
v___x_3973_ = lean_nat_dec_eq(v_k_3968_, v___x_3972_);
if (v___x_3973_ == 0)
{
lean_object* v___x_3974_; uint8_t v___x_3975_; 
lean_dec(v_h__1_3969_);
v___x_3974_ = lean_unsigned_to_nat(1u);
v___x_3975_ = lean_nat_dec_eq(v_k_3968_, v___x_3974_);
if (v___x_3975_ == 0)
{
lean_object* v___x_3976_; 
lean_dec(v_h__2_3970_);
v___x_3976_ = lean_apply_3(v_h__3_3971_, v_k_3968_, lean_box(0), lean_box(0));
return v___x_3976_;
}
else
{
lean_object* v___x_3977_; lean_object* v___x_3978_; 
lean_dec(v_h__3_3971_);
lean_dec(v_k_3968_);
v___x_3977_ = lean_box(0);
v___x_3978_ = lean_apply_1(v_h__2_3970_, v___x_3977_);
return v___x_3978_;
}
}
else
{
lean_object* v___x_3979_; lean_object* v___x_3980_; 
lean_dec(v_h__3_3971_);
lean_dec(v_h__2_3970_);
lean_dec(v_k_3968_);
v___x_3979_ = lean_box(0);
v___x_3980_ = lean_apply_1(v_h__1_3969_, v___x_3979_);
return v___x_3980_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_Power_denote_match__1_splitter(lean_object* v_motive_3981_, lean_object* v_k_3982_, lean_object* v_h__1_3983_, lean_object* v_h__2_3984_, lean_object* v_h__3_3985_){
_start:
{
lean_object* v___x_3986_; uint8_t v___x_3987_; 
v___x_3986_ = lean_unsigned_to_nat(0u);
v___x_3987_ = lean_nat_dec_eq(v_k_3982_, v___x_3986_);
if (v___x_3987_ == 0)
{
lean_object* v___x_3988_; uint8_t v___x_3989_; 
lean_dec(v_h__1_3983_);
v___x_3988_ = lean_unsigned_to_nat(1u);
v___x_3989_ = lean_nat_dec_eq(v_k_3982_, v___x_3988_);
if (v___x_3989_ == 0)
{
lean_object* v___x_3990_; 
lean_dec(v_h__2_3984_);
v___x_3990_ = lean_apply_3(v_h__3_3985_, v_k_3982_, lean_box(0), lean_box(0));
return v___x_3990_;
}
else
{
lean_object* v___x_3991_; lean_object* v___x_3992_; 
lean_dec(v_h__3_3985_);
lean_dec(v_k_3982_);
v___x_3991_ = lean_box(0);
v___x_3992_ = lean_apply_1(v_h__2_3984_, v___x_3991_);
return v___x_3992_;
}
}
else
{
lean_object* v___x_3993_; lean_object* v___x_3994_; 
lean_dec(v_h__3_3985_);
lean_dec(v_h__2_3984_);
lean_dec(v_k_3982_);
v___x_3993_ = lean_box(0);
v___x_3994_ = lean_apply_1(v_h__1_3983_, v___x_3993_);
return v___x_3994_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_Mon_mul__nc_match__1_splitter___redArg(lean_object* v_m_u2081_3995_, lean_object* v_h__1_3996_, lean_object* v_h__2_3997_, lean_object* v_h__3_3998_){
_start:
{
if (lean_obj_tag(v_m_u2081_3995_) == 0)
{
lean_object* v___x_3999_; lean_object* v___x_4000_; 
lean_dec(v_h__3_3998_);
lean_dec(v_h__2_3997_);
v___x_3999_ = lean_box(0);
v___x_4000_ = lean_apply_1(v_h__1_3996_, v___x_3999_);
return v___x_4000_;
}
else
{
lean_object* v_m_4001_; 
lean_dec(v_h__1_3996_);
v_m_4001_ = lean_ctor_get(v_m_u2081_3995_, 1);
if (lean_obj_tag(v_m_4001_) == 0)
{
lean_object* v_p_4002_; lean_object* v___x_4003_; 
lean_dec(v_h__3_3998_);
v_p_4002_ = lean_ctor_get(v_m_u2081_3995_, 0);
lean_inc_ref(v_p_4002_);
lean_dec_ref_known(v_m_u2081_3995_, 2);
v___x_4003_ = lean_apply_1(v_h__2_3997_, v_p_4002_);
return v___x_4003_;
}
else
{
lean_object* v_p_4004_; lean_object* v___x_4005_; 
lean_inc(v_m_4001_);
lean_dec(v_h__2_3997_);
v_p_4004_ = lean_ctor_get(v_m_u2081_3995_, 0);
lean_inc_ref(v_p_4004_);
lean_dec_ref_known(v_m_u2081_3995_, 2);
v___x_4005_ = lean_apply_3(v_h__3_3998_, v_p_4004_, v_m_4001_, lean_box(0));
return v___x_4005_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_Mon_mul__nc_match__1_splitter(lean_object* v_motive_4006_, lean_object* v_m_u2081_4007_, lean_object* v_h__1_4008_, lean_object* v_h__2_4009_, lean_object* v_h__3_4010_){
_start:
{
if (lean_obj_tag(v_m_u2081_4007_) == 0)
{
lean_object* v___x_4011_; lean_object* v___x_4012_; 
lean_dec(v_h__3_4010_);
lean_dec(v_h__2_4009_);
v___x_4011_ = lean_box(0);
v___x_4012_ = lean_apply_1(v_h__1_4008_, v___x_4011_);
return v___x_4012_;
}
else
{
lean_object* v_m_4013_; 
lean_dec(v_h__1_4008_);
v_m_4013_ = lean_ctor_get(v_m_u2081_4007_, 1);
if (lean_obj_tag(v_m_4013_) == 0)
{
lean_object* v_p_4014_; lean_object* v___x_4015_; 
lean_dec(v_h__3_4010_);
v_p_4014_ = lean_ctor_get(v_m_u2081_4007_, 0);
lean_inc_ref(v_p_4014_);
lean_dec_ref_known(v_m_u2081_4007_, 2);
v___x_4015_ = lean_apply_1(v_h__2_4009_, v_p_4014_);
return v___x_4015_;
}
else
{
lean_object* v_p_4016_; lean_object* v___x_4017_; 
lean_inc(v_m_4013_);
lean_dec(v_h__2_4009_);
v_p_4016_ = lean_ctor_get(v_m_u2081_4007_, 0);
lean_inc_ref(v_p_4016_);
lean_dec_ref_known(v_m_u2081_4007_, 2);
v___x_4017_ = lean_apply_3(v_h__3_4010_, v_p_4016_, v_m_4013_, lean_box(0));
return v___x_4017_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_Poly_denote_x27_go_match__1_splitter___redArg(lean_object* v_p_4018_, lean_object* v_h__1_4019_, lean_object* v_h__2_4020_, lean_object* v_h__3_4021_){
_start:
{
if (lean_obj_tag(v_p_4018_) == 0)
{
lean_object* v_k_4022_; lean_object* v___x_4023_; uint8_t v___x_4024_; 
lean_dec(v_h__3_4021_);
v_k_4022_ = lean_ctor_get(v_p_4018_, 0);
lean_inc(v_k_4022_);
lean_dec_ref_known(v_p_4018_, 1);
v___x_4023_ = lean_obj_once(&l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0, &l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0_once, _init_l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0);
v___x_4024_ = lean_int_dec_eq(v_k_4022_, v___x_4023_);
if (v___x_4024_ == 0)
{
lean_object* v___x_4025_; 
lean_dec(v_h__1_4019_);
v___x_4025_ = lean_apply_2(v_h__2_4020_, v_k_4022_, lean_box(0));
return v___x_4025_;
}
else
{
lean_object* v___x_4026_; lean_object* v___x_4027_; 
lean_dec(v_k_4022_);
lean_dec(v_h__2_4020_);
v___x_4026_ = lean_box(0);
v___x_4027_ = lean_apply_1(v_h__1_4019_, v___x_4026_);
return v___x_4027_;
}
}
else
{
lean_object* v_k_4028_; lean_object* v_v_4029_; lean_object* v_p_4030_; lean_object* v___x_4031_; 
lean_dec(v_h__2_4020_);
lean_dec(v_h__1_4019_);
v_k_4028_ = lean_ctor_get(v_p_4018_, 0);
lean_inc(v_k_4028_);
v_v_4029_ = lean_ctor_get(v_p_4018_, 1);
lean_inc(v_v_4029_);
v_p_4030_ = lean_ctor_get(v_p_4018_, 2);
lean_inc_ref(v_p_4030_);
lean_dec_ref_known(v_p_4018_, 3);
v___x_4031_ = lean_apply_3(v_h__3_4021_, v_k_4028_, v_v_4029_, v_p_4030_);
return v___x_4031_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_Poly_denote_x27_go_match__1_splitter(lean_object* v_motive_4032_, lean_object* v_p_4033_, lean_object* v_h__1_4034_, lean_object* v_h__2_4035_, lean_object* v_h__3_4036_){
_start:
{
if (lean_obj_tag(v_p_4033_) == 0)
{
lean_object* v_k_4037_; lean_object* v___x_4038_; uint8_t v___x_4039_; 
lean_dec(v_h__3_4036_);
v_k_4037_ = lean_ctor_get(v_p_4033_, 0);
lean_inc(v_k_4037_);
lean_dec_ref_known(v_p_4033_, 1);
v___x_4038_ = lean_obj_once(&l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0, &l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0_once, _init_l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0);
v___x_4039_ = lean_int_dec_eq(v_k_4037_, v___x_4038_);
if (v___x_4039_ == 0)
{
lean_object* v___x_4040_; 
lean_dec(v_h__1_4034_);
v___x_4040_ = lean_apply_2(v_h__2_4035_, v_k_4037_, lean_box(0));
return v___x_4040_;
}
else
{
lean_object* v___x_4041_; lean_object* v___x_4042_; 
lean_dec(v_k_4037_);
lean_dec(v_h__2_4035_);
v___x_4041_ = lean_box(0);
v___x_4042_ = lean_apply_1(v_h__1_4034_, v___x_4041_);
return v___x_4042_;
}
}
else
{
lean_object* v_k_4043_; lean_object* v_v_4044_; lean_object* v_p_4045_; lean_object* v___x_4046_; 
lean_dec(v_h__2_4035_);
lean_dec(v_h__1_4034_);
v_k_4043_ = lean_ctor_get(v_p_4033_, 0);
lean_inc(v_k_4043_);
v_v_4044_ = lean_ctor_get(v_p_4033_, 1);
lean_inc(v_v_4044_);
v_p_4045_ = lean_ctor_get(v_p_4033_, 2);
lean_inc_ref(v_p_4045_);
lean_dec_ref_known(v_p_4033_, 3);
v___x_4046_ = lean_apply_3(v_h__3_4036_, v_k_4043_, v_v_4044_, v_p_4045_);
return v___x_4046_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_Poly_pow_match__1_splitter___redArg(lean_object* v_k_4047_, lean_object* v_h__1_4048_, lean_object* v_h__2_4049_, lean_object* v_h__3_4050_){
_start:
{
lean_object* v_zero_4051_; uint8_t v_isZero_4052_; 
v_zero_4051_ = lean_unsigned_to_nat(0u);
v_isZero_4052_ = lean_nat_dec_eq(v_k_4047_, v_zero_4051_);
if (v_isZero_4052_ == 1)
{
lean_object* v___x_4053_; lean_object* v___x_4054_; 
lean_dec(v_h__3_4050_);
lean_dec(v_h__2_4049_);
v___x_4053_ = lean_box(0);
v___x_4054_ = lean_apply_1(v_h__1_4048_, v___x_4053_);
return v___x_4054_;
}
else
{
lean_object* v_one_4055_; lean_object* v_n_4056_; uint8_t v___x_4057_; 
lean_dec(v_h__1_4048_);
v_one_4055_ = lean_unsigned_to_nat(1u);
v_n_4056_ = lean_nat_sub(v_k_4047_, v_one_4055_);
v___x_4057_ = lean_nat_dec_eq(v_n_4056_, v_zero_4051_);
if (v___x_4057_ == 0)
{
lean_object* v___x_4058_; 
lean_dec(v_h__2_4049_);
v___x_4058_ = lean_apply_2(v_h__3_4050_, v_n_4056_, lean_box(0));
return v___x_4058_;
}
else
{
lean_object* v___x_4059_; lean_object* v___x_4060_; 
lean_dec(v_n_4056_);
lean_dec(v_h__3_4050_);
v___x_4059_ = lean_box(0);
v___x_4060_ = lean_apply_1(v_h__2_4049_, v___x_4059_);
return v___x_4060_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_Poly_pow_match__1_splitter___redArg___boxed(lean_object* v_k_4061_, lean_object* v_h__1_4062_, lean_object* v_h__2_4063_, lean_object* v_h__3_4064_){
_start:
{
lean_object* v_res_4065_; 
v_res_4065_ = l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_Poly_pow_match__1_splitter___redArg(v_k_4061_, v_h__1_4062_, v_h__2_4063_, v_h__3_4064_);
lean_dec(v_k_4061_);
return v_res_4065_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_Poly_pow_match__1_splitter(lean_object* v_motive_4066_, lean_object* v_k_4067_, lean_object* v_h__1_4068_, lean_object* v_h__2_4069_, lean_object* v_h__3_4070_){
_start:
{
lean_object* v_zero_4071_; uint8_t v_isZero_4072_; 
v_zero_4071_ = lean_unsigned_to_nat(0u);
v_isZero_4072_ = lean_nat_dec_eq(v_k_4067_, v_zero_4071_);
if (v_isZero_4072_ == 1)
{
lean_object* v___x_4073_; lean_object* v___x_4074_; 
lean_dec(v_h__3_4070_);
lean_dec(v_h__2_4069_);
v___x_4073_ = lean_box(0);
v___x_4074_ = lean_apply_1(v_h__1_4068_, v___x_4073_);
return v___x_4074_;
}
else
{
lean_object* v_one_4075_; lean_object* v_n_4076_; uint8_t v___x_4077_; 
lean_dec(v_h__1_4068_);
v_one_4075_ = lean_unsigned_to_nat(1u);
v_n_4076_ = lean_nat_sub(v_k_4067_, v_one_4075_);
v___x_4077_ = lean_nat_dec_eq(v_n_4076_, v_zero_4071_);
if (v___x_4077_ == 0)
{
lean_object* v___x_4078_; 
lean_dec(v_h__2_4069_);
v___x_4078_ = lean_apply_2(v_h__3_4070_, v_n_4076_, lean_box(0));
return v___x_4078_;
}
else
{
lean_object* v___x_4079_; lean_object* v___x_4080_; 
lean_dec(v_n_4076_);
lean_dec(v_h__3_4070_);
v___x_4079_ = lean_box(0);
v___x_4080_ = lean_apply_1(v_h__2_4069_, v___x_4079_);
return v___x_4080_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_Poly_pow_match__1_splitter___boxed(lean_object* v_motive_4081_, lean_object* v_k_4082_, lean_object* v_h__1_4083_, lean_object* v_h__2_4084_, lean_object* v_h__3_4085_){
_start:
{
lean_object* v_res_4086_; 
v_res_4086_ = l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_Poly_pow_match__1_splitter(v_motive_4081_, v_k_4082_, v_h__1_4083_, v_h__2_4084_, v_h__3_4085_);
lean_dec(v_k_4082_);
return v_res_4086_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Power_toExpr(lean_object* v_pw_4087_){
_start:
{
lean_object* v_x_4088_; lean_object* v_k_4089_; lean_object* v___x_4091_; uint8_t v_isShared_4092_; uint8_t v_isSharedCheck_4100_; 
v_x_4088_ = lean_ctor_get(v_pw_4087_, 0);
v_k_4089_ = lean_ctor_get(v_pw_4087_, 1);
v_isSharedCheck_4100_ = !lean_is_exclusive(v_pw_4087_);
if (v_isSharedCheck_4100_ == 0)
{
v___x_4091_ = v_pw_4087_;
v_isShared_4092_ = v_isSharedCheck_4100_;
goto v_resetjp_4090_;
}
else
{
lean_inc(v_k_4089_);
lean_inc(v_x_4088_);
lean_dec(v_pw_4087_);
v___x_4091_ = lean_box(0);
v_isShared_4092_ = v_isSharedCheck_4100_;
goto v_resetjp_4090_;
}
v_resetjp_4090_:
{
lean_object* v___x_4093_; uint8_t v___x_4094_; 
v___x_4093_ = lean_unsigned_to_nat(1u);
v___x_4094_ = lean_nat_dec_eq(v_k_4089_, v___x_4093_);
if (v___x_4094_ == 0)
{
lean_object* v___x_4095_; lean_object* v___x_4097_; 
v___x_4095_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_4095_, 0, v_x_4088_);
if (v_isShared_4092_ == 0)
{
lean_ctor_set_tag(v___x_4091_, 8);
lean_ctor_set(v___x_4091_, 0, v___x_4095_);
v___x_4097_ = v___x_4091_;
goto v_reusejp_4096_;
}
else
{
lean_object* v_reuseFailAlloc_4098_; 
v_reuseFailAlloc_4098_ = lean_alloc_ctor(8, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4098_, 0, v___x_4095_);
lean_ctor_set(v_reuseFailAlloc_4098_, 1, v_k_4089_);
v___x_4097_ = v_reuseFailAlloc_4098_;
goto v_reusejp_4096_;
}
v_reusejp_4096_:
{
return v___x_4097_;
}
}
else
{
lean_object* v___x_4099_; 
lean_del_object(v___x_4091_);
lean_dec(v_k_4089_);
v___x_4099_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_4099_, 0, v_x_4088_);
return v___x_4099_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_toExpr_go(lean_object* v_m_4101_, lean_object* v_acc_4102_){
_start:
{
if (lean_obj_tag(v_m_4101_) == 0)
{
return v_acc_4102_;
}
else
{
lean_object* v_p_4103_; lean_object* v_m_4104_; lean_object* v___x_4106_; uint8_t v_isShared_4107_; uint8_t v_isSharedCheck_4113_; 
v_p_4103_ = lean_ctor_get(v_m_4101_, 0);
v_m_4104_ = lean_ctor_get(v_m_4101_, 1);
v_isSharedCheck_4113_ = !lean_is_exclusive(v_m_4101_);
if (v_isSharedCheck_4113_ == 0)
{
v___x_4106_ = v_m_4101_;
v_isShared_4107_ = v_isSharedCheck_4113_;
goto v_resetjp_4105_;
}
else
{
lean_inc(v_m_4104_);
lean_inc(v_p_4103_);
lean_dec(v_m_4101_);
v___x_4106_ = lean_box(0);
v_isShared_4107_ = v_isSharedCheck_4113_;
goto v_resetjp_4105_;
}
v_resetjp_4105_:
{
lean_object* v___x_4108_; lean_object* v___x_4110_; 
v___x_4108_ = l_Lean_Grind_CommRing_Power_toExpr(v_p_4103_);
if (v_isShared_4107_ == 0)
{
lean_ctor_set_tag(v___x_4106_, 7);
lean_ctor_set(v___x_4106_, 1, v___x_4108_);
lean_ctor_set(v___x_4106_, 0, v_acc_4102_);
v___x_4110_ = v___x_4106_;
goto v_reusejp_4109_;
}
else
{
lean_object* v_reuseFailAlloc_4112_; 
v_reuseFailAlloc_4112_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4112_, 0, v_acc_4102_);
lean_ctor_set(v_reuseFailAlloc_4112_, 1, v___x_4108_);
v___x_4110_ = v_reuseFailAlloc_4112_;
goto v_reusejp_4109_;
}
v_reusejp_4109_:
{
v_m_4101_ = v_m_4104_;
v_acc_4102_ = v___x_4110_;
goto _start;
}
}
}
}
}
static lean_object* _init_l_Lean_Grind_CommRing_Mon_toExpr___closed__0(void){
_start:
{
lean_object* v___x_4114_; lean_object* v___x_4115_; 
v___x_4114_ = lean_obj_once(&l_Lean_Grind_CommRing_instReprExpr_repr___closed__4, &l_Lean_Grind_CommRing_instReprExpr_repr___closed__4_once, _init_l_Lean_Grind_CommRing_instReprExpr_repr___closed__4);
v___x_4115_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4115_, 0, v___x_4114_);
return v___x_4115_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_toExpr(lean_object* v_m_4116_){
_start:
{
if (lean_obj_tag(v_m_4116_) == 0)
{
lean_object* v___x_4117_; 
v___x_4117_ = lean_obj_once(&l_Lean_Grind_CommRing_Mon_toExpr___closed__0, &l_Lean_Grind_CommRing_Mon_toExpr___closed__0_once, _init_l_Lean_Grind_CommRing_Mon_toExpr___closed__0);
return v___x_4117_;
}
else
{
lean_object* v_p_4118_; lean_object* v_m_4119_; lean_object* v___x_4120_; lean_object* v___x_4121_; 
v_p_4118_ = lean_ctor_get(v_m_4116_, 0);
lean_inc_ref(v_p_4118_);
v_m_4119_ = lean_ctor_get(v_m_4116_, 1);
lean_inc(v_m_4119_);
lean_dec_ref_known(v_m_4116_, 2);
v___x_4120_ = l_Lean_Grind_CommRing_Power_toExpr(v_p_4118_);
v___x_4121_ = l_Lean_Grind_CommRing_Mon_toExpr_go(v_m_4119_, v___x_4120_);
return v___x_4121_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_toExpr_goTerm(lean_object* v_k_4122_, lean_object* v_m_4123_){
_start:
{
lean_object* v___x_4124_; uint8_t v___x_4125_; 
v___x_4124_ = lean_obj_once(&l_Lean_Grind_CommRing_instReprExpr_repr___closed__4, &l_Lean_Grind_CommRing_instReprExpr_repr___closed__4_once, _init_l_Lean_Grind_CommRing_instReprExpr_repr___closed__4);
v___x_4125_ = lean_int_dec_eq(v_k_4122_, v___x_4124_);
if (v___x_4125_ == 0)
{
lean_object* v___x_4126_; lean_object* v___x_4127_; lean_object* v___x_4128_; 
v___x_4126_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4126_, 0, v_k_4122_);
v___x_4127_ = l_Lean_Grind_CommRing_Mon_toExpr(v_m_4123_);
v___x_4128_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4128_, 0, v___x_4126_);
lean_ctor_set(v___x_4128_, 1, v___x_4127_);
return v___x_4128_;
}
else
{
lean_object* v___x_4129_; 
lean_dec(v_k_4122_);
v___x_4129_ = l_Lean_Grind_CommRing_Mon_toExpr(v_m_4123_);
return v___x_4129_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_toExpr_go(lean_object* v_p_4130_, lean_object* v_acc_4131_){
_start:
{
if (lean_obj_tag(v_p_4130_) == 0)
{
lean_object* v_k_4132_; lean_object* v___x_4134_; uint8_t v_isShared_4135_; uint8_t v_isSharedCheck_4142_; 
v_k_4132_ = lean_ctor_get(v_p_4130_, 0);
v_isSharedCheck_4142_ = !lean_is_exclusive(v_p_4130_);
if (v_isSharedCheck_4142_ == 0)
{
v___x_4134_ = v_p_4130_;
v_isShared_4135_ = v_isSharedCheck_4142_;
goto v_resetjp_4133_;
}
else
{
lean_inc(v_k_4132_);
lean_dec(v_p_4130_);
v___x_4134_ = lean_box(0);
v_isShared_4135_ = v_isSharedCheck_4142_;
goto v_resetjp_4133_;
}
v_resetjp_4133_:
{
lean_object* v___x_4136_; uint8_t v___x_4137_; 
v___x_4136_ = lean_obj_once(&l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0, &l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0_once, _init_l_Lean_Grind_CommRing_instInhabitedExpr_default___closed__0);
v___x_4137_ = lean_int_dec_eq(v_k_4132_, v___x_4136_);
if (v___x_4137_ == 0)
{
lean_object* v___x_4139_; 
if (v_isShared_4135_ == 0)
{
v___x_4139_ = v___x_4134_;
goto v_reusejp_4138_;
}
else
{
lean_object* v_reuseFailAlloc_4141_; 
v_reuseFailAlloc_4141_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4141_, 0, v_k_4132_);
v___x_4139_ = v_reuseFailAlloc_4141_;
goto v_reusejp_4138_;
}
v_reusejp_4138_:
{
lean_object* v___x_4140_; 
v___x_4140_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4140_, 0, v_acc_4131_);
lean_ctor_set(v___x_4140_, 1, v___x_4139_);
return v___x_4140_;
}
}
else
{
lean_del_object(v___x_4134_);
lean_dec(v_k_4132_);
return v_acc_4131_;
}
}
}
else
{
lean_object* v_k_4143_; lean_object* v_v_4144_; lean_object* v_p_4145_; lean_object* v___x_4146_; lean_object* v___x_4147_; 
v_k_4143_ = lean_ctor_get(v_p_4130_, 0);
lean_inc(v_k_4143_);
v_v_4144_ = lean_ctor_get(v_p_4130_, 1);
lean_inc(v_v_4144_);
v_p_4145_ = lean_ctor_get(v_p_4130_, 2);
lean_inc_ref(v_p_4145_);
lean_dec_ref_known(v_p_4130_, 3);
v___x_4146_ = l_Lean_Grind_CommRing_Poly_toExpr_goTerm(v_k_4143_, v_v_4144_);
v___x_4147_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_4147_, 0, v_acc_4131_);
lean_ctor_set(v___x_4147_, 1, v___x_4146_);
v_p_4130_ = v_p_4145_;
v_acc_4131_ = v___x_4147_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_toExpr(lean_object* v_p_4149_){
_start:
{
if (lean_obj_tag(v_p_4149_) == 0)
{
lean_object* v_k_4150_; lean_object* v___x_4152_; uint8_t v_isShared_4153_; uint8_t v_isSharedCheck_4157_; 
v_k_4150_ = lean_ctor_get(v_p_4149_, 0);
v_isSharedCheck_4157_ = !lean_is_exclusive(v_p_4149_);
if (v_isSharedCheck_4157_ == 0)
{
v___x_4152_ = v_p_4149_;
v_isShared_4153_ = v_isSharedCheck_4157_;
goto v_resetjp_4151_;
}
else
{
lean_inc(v_k_4150_);
lean_dec(v_p_4149_);
v___x_4152_ = lean_box(0);
v_isShared_4153_ = v_isSharedCheck_4157_;
goto v_resetjp_4151_;
}
v_resetjp_4151_:
{
lean_object* v___x_4155_; 
if (v_isShared_4153_ == 0)
{
v___x_4155_ = v___x_4152_;
goto v_reusejp_4154_;
}
else
{
lean_object* v_reuseFailAlloc_4156_; 
v_reuseFailAlloc_4156_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4156_, 0, v_k_4150_);
v___x_4155_ = v_reuseFailAlloc_4156_;
goto v_reusejp_4154_;
}
v_reusejp_4154_:
{
return v___x_4155_;
}
}
}
else
{
lean_object* v_k_4158_; lean_object* v_v_4159_; lean_object* v_p_4160_; lean_object* v___x_4161_; lean_object* v___x_4162_; 
v_k_4158_ = lean_ctor_get(v_p_4149_, 0);
lean_inc(v_k_4158_);
v_v_4159_ = lean_ctor_get(v_p_4149_, 1);
lean_inc(v_v_4159_);
v_p_4160_ = lean_ctor_get(v_p_4149_, 2);
lean_inc_ref(v_p_4160_);
lean_dec_ref_known(v_p_4149_, 3);
v___x_4161_ = l_Lean_Grind_CommRing_Poly_toExpr_goTerm(v_k_4158_, v_v_4159_);
v___x_4162_ = l_Lean_Grind_CommRing_Poly_toExpr_go(v_p_4160_, v___x_4161_);
return v___x_4162_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_denoteList___redArg(lean_object* v_inst_4163_, lean_object* v_ctx_4164_, lean_object* v_x_4165_){
_start:
{
if (lean_obj_tag(v_x_4165_) == 0)
{
lean_object* v_toSemiring_4166_; lean_object* v_ofNat_4167_; lean_object* v___x_4168_; lean_object* v___x_4169_; 
v_toSemiring_4166_ = lean_ctor_get(v_inst_4163_, 0);
lean_inc_ref(v_toSemiring_4166_);
lean_dec_ref(v_inst_4163_);
v_ofNat_4167_ = lean_ctor_get(v_toSemiring_4166_, 3);
lean_inc(v_ofNat_4167_);
lean_dec_ref(v_toSemiring_4166_);
v___x_4168_ = lean_unsigned_to_nat(0u);
v___x_4169_ = lean_apply_1(v_ofNat_4167_, v___x_4168_);
return v___x_4169_;
}
else
{
lean_object* v_toSemiring_4170_; lean_object* v_toAdd_4171_; lean_object* v_head_4172_; lean_object* v_tail_4173_; lean_object* v___x_4174_; lean_object* v___x_4175_; lean_object* v___x_4176_; 
v_toSemiring_4170_ = lean_ctor_get(v_inst_4163_, 0);
v_toAdd_4171_ = lean_ctor_get(v_toSemiring_4170_, 0);
lean_inc(v_toAdd_4171_);
v_head_4172_ = lean_ctor_get(v_x_4165_, 0);
lean_inc(v_head_4172_);
v_tail_4173_ = lean_ctor_get(v_x_4165_, 1);
lean_inc(v_tail_4173_);
lean_dec_ref_known(v_x_4165_, 2);
lean_inc_ref(v_inst_4163_);
v___x_4174_ = l_Lean_Grind_CommRing_Poly_denote___redArg(v_inst_4163_, v_ctx_4164_, v_head_4172_);
v___x_4175_ = l_Lean_Grind_CommRing_Poly_denoteList___redArg(v_inst_4163_, v_ctx_4164_, v_tail_4173_);
v___x_4176_ = lean_apply_2(v_toAdd_4171_, v___x_4174_, v___x_4175_);
return v___x_4176_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_denoteList___redArg___boxed(lean_object* v_inst_4177_, lean_object* v_ctx_4178_, lean_object* v_x_4179_){
_start:
{
lean_object* v_res_4180_; 
v_res_4180_ = l_Lean_Grind_CommRing_Poly_denoteList___redArg(v_inst_4177_, v_ctx_4178_, v_x_4179_);
lean_dec_ref(v_ctx_4178_);
return v_res_4180_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_denoteList(lean_object* v_00_u03b1_4181_, lean_object* v_inst_4182_, lean_object* v_ctx_4183_, lean_object* v_x_4184_){
_start:
{
lean_object* v___x_4185_; 
v___x_4185_ = l_Lean_Grind_CommRing_Poly_denoteList___redArg(v_inst_4182_, v_ctx_4183_, v_x_4184_);
return v___x_4185_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_denoteList___boxed(lean_object* v_00_u03b1_4186_, lean_object* v_inst_4187_, lean_object* v_ctx_4188_, lean_object* v_x_4189_){
_start:
{
lean_object* v_res_4190_; 
v_res_4190_ = l_Lean_Grind_CommRing_Poly_denoteList(v_00_u03b1_4186_, v_inst_4187_, v_ctx_4188_, v_x_4189_);
lean_dec_ref(v_ctx_4188_);
return v_res_4190_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_Poly_denoteList_match__1_splitter___redArg(lean_object* v_x_4191_, lean_object* v_h__1_4192_, lean_object* v_h__2_4193_){
_start:
{
if (lean_obj_tag(v_x_4191_) == 0)
{
lean_object* v___x_4194_; lean_object* v___x_4195_; 
lean_dec(v_h__2_4193_);
v___x_4194_ = lean_box(0);
v___x_4195_ = lean_apply_1(v_h__1_4192_, v___x_4194_);
return v___x_4195_;
}
else
{
lean_object* v_head_4196_; lean_object* v_tail_4197_; lean_object* v___x_4198_; 
lean_dec(v_h__1_4192_);
v_head_4196_ = lean_ctor_get(v_x_4191_, 0);
lean_inc(v_head_4196_);
v_tail_4197_ = lean_ctor_get(v_x_4191_, 1);
lean_inc(v_tail_4197_);
lean_dec_ref_known(v_x_4191_, 2);
v___x_4198_ = lean_apply_2(v_h__2_4193_, v_head_4196_, v_tail_4197_);
return v___x_4198_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_Poly_denoteList_match__1_splitter(lean_object* v_motive_4199_, lean_object* v_x_4200_, lean_object* v_h__1_4201_, lean_object* v_h__2_4202_){
_start:
{
if (lean_obj_tag(v_x_4200_) == 0)
{
lean_object* v___x_4203_; lean_object* v___x_4204_; 
lean_dec(v_h__2_4202_);
v___x_4203_ = lean_box(0);
v___x_4204_ = lean_apply_1(v_h__1_4201_, v___x_4203_);
return v___x_4204_;
}
else
{
lean_object* v_head_4205_; lean_object* v_tail_4206_; lean_object* v___x_4207_; 
lean_dec(v_h__1_4201_);
v_head_4205_ = lean_ctor_get(v_x_4200_, 0);
lean_inc(v_head_4205_);
v_tail_4206_ = lean_ctor_get(v_x_4200_, 1);
lean_inc(v_tail_4206_);
lean_dec_ref_known(v_x_4200_, 2);
v___x_4207_ = lean_apply_2(v_h__2_4202_, v_head_4205_, v_tail_4206_);
return v___x_4207_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_denoteAsIntModule_go___flat___redArg(lean_object* v_toAdd_4208_, lean_object* v_toMul_4209_, lean_object* v_natCast_4210_, lean_object* v_ofNat_4211_, lean_object* v_nsmul_4212_, lean_object* v_npow_4213_, lean_object* v_toNeg_4214_, lean_object* v_toSub_4215_, lean_object* v_intCast_4216_, lean_object* v_zsmul_4217_, lean_object* v_ctx_4218_, lean_object* v_m_4219_, lean_object* v_acc_4220_){
_start:
{
if (lean_obj_tag(v_m_4219_) == 0)
{
lean_dec(v_npow_4213_);
lean_dec(v_ofNat_4211_);
lean_dec(v_toMul_4209_);
return v_acc_4220_;
}
else
{
lean_object* v_p_4221_; lean_object* v_m_4222_; lean_object* v_x_4223_; lean_object* v_k_4224_; lean_object* v___y_4226_; lean_object* v___x_4229_; uint8_t v___x_4230_; 
v_p_4221_ = lean_ctor_get(v_m_4219_, 0);
lean_inc_ref(v_p_4221_);
v_m_4222_ = lean_ctor_get(v_m_4219_, 1);
lean_inc(v_m_4222_);
lean_dec_ref_known(v_m_4219_, 2);
v_x_4223_ = lean_ctor_get(v_p_4221_, 0);
lean_inc(v_x_4223_);
v_k_4224_ = lean_ctor_get(v_p_4221_, 1);
lean_inc(v_k_4224_);
lean_dec_ref(v_p_4221_);
v___x_4229_ = lean_unsigned_to_nat(0u);
v___x_4230_ = lean_nat_dec_eq(v_k_4224_, v___x_4229_);
if (v___x_4230_ == 0)
{
lean_object* v___x_4231_; uint8_t v___x_4232_; 
v___x_4231_ = lean_unsigned_to_nat(1u);
v___x_4232_ = lean_nat_dec_eq(v_k_4224_, v___x_4231_);
if (v___x_4232_ == 0)
{
lean_object* v___x_4233_; lean_object* v___x_4234_; 
v___x_4233_ = l_Lean_RArray_getImpl___redArg(v_ctx_4218_, v_x_4223_);
lean_dec(v_x_4223_);
lean_inc(v_npow_4213_);
v___x_4234_ = lean_apply_2(v_npow_4213_, v___x_4233_, v_k_4224_);
v___y_4226_ = v___x_4234_;
goto v___jp_4225_;
}
else
{
lean_object* v___x_4235_; 
lean_dec(v_k_4224_);
v___x_4235_ = l_Lean_RArray_getImpl___redArg(v_ctx_4218_, v_x_4223_);
lean_dec(v_x_4223_);
v___y_4226_ = v___x_4235_;
goto v___jp_4225_;
}
}
else
{
lean_object* v___x_4236_; lean_object* v___x_4237_; 
lean_dec(v_k_4224_);
lean_dec(v_x_4223_);
v___x_4236_ = lean_unsigned_to_nat(1u);
lean_inc(v_ofNat_4211_);
v___x_4237_ = lean_apply_1(v_ofNat_4211_, v___x_4236_);
v___y_4226_ = v___x_4237_;
goto v___jp_4225_;
}
v___jp_4225_:
{
lean_object* v___x_4227_; 
lean_inc(v_toMul_4209_);
v___x_4227_ = lean_apply_2(v_toMul_4209_, v_acc_4220_, v___y_4226_);
v_m_4219_ = v_m_4222_;
v_acc_4220_ = v___x_4227_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_denoteAsIntModule_go___flat___redArg___boxed(lean_object* v_toAdd_4238_, lean_object* v_toMul_4239_, lean_object* v_natCast_4240_, lean_object* v_ofNat_4241_, lean_object* v_nsmul_4242_, lean_object* v_npow_4243_, lean_object* v_toNeg_4244_, lean_object* v_toSub_4245_, lean_object* v_intCast_4246_, lean_object* v_zsmul_4247_, lean_object* v_ctx_4248_, lean_object* v_m_4249_, lean_object* v_acc_4250_){
_start:
{
lean_object* v_res_4251_; 
v_res_4251_ = l_Lean_Grind_CommRing_Mon_denoteAsIntModule_go___flat___redArg(v_toAdd_4238_, v_toMul_4239_, v_natCast_4240_, v_ofNat_4241_, v_nsmul_4242_, v_npow_4243_, v_toNeg_4244_, v_toSub_4245_, v_intCast_4246_, v_zsmul_4247_, v_ctx_4248_, v_m_4249_, v_acc_4250_);
lean_dec_ref(v_ctx_4248_);
lean_dec(v_zsmul_4247_);
lean_dec(v_intCast_4246_);
lean_dec(v_toSub_4245_);
lean_dec(v_toNeg_4244_);
lean_dec(v_nsmul_4242_);
lean_dec(v_natCast_4240_);
lean_dec(v_toAdd_4238_);
return v_res_4251_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_denoteAsIntModule_go___flat(lean_object* v_00_u03b1_4252_, lean_object* v_toAdd_4253_, lean_object* v_toMul_4254_, lean_object* v_natCast_4255_, lean_object* v_ofNat_4256_, lean_object* v_nsmul_4257_, lean_object* v_npow_4258_, lean_object* v_toNeg_4259_, lean_object* v_toSub_4260_, lean_object* v_intCast_4261_, lean_object* v_zsmul_4262_, lean_object* v_ctx_4263_, lean_object* v_m_4264_, lean_object* v_acc_4265_){
_start:
{
lean_object* v___x_4266_; 
v___x_4266_ = l_Lean_Grind_CommRing_Mon_denoteAsIntModule_go___flat___redArg(v_toAdd_4253_, v_toMul_4254_, v_natCast_4255_, v_ofNat_4256_, v_nsmul_4257_, v_npow_4258_, v_toNeg_4259_, v_toSub_4260_, v_intCast_4261_, v_zsmul_4262_, v_ctx_4263_, v_m_4264_, v_acc_4265_);
return v___x_4266_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_denoteAsIntModule_go___flat___boxed(lean_object* v_00_u03b1_4267_, lean_object* v_toAdd_4268_, lean_object* v_toMul_4269_, lean_object* v_natCast_4270_, lean_object* v_ofNat_4271_, lean_object* v_nsmul_4272_, lean_object* v_npow_4273_, lean_object* v_toNeg_4274_, lean_object* v_toSub_4275_, lean_object* v_intCast_4276_, lean_object* v_zsmul_4277_, lean_object* v_ctx_4278_, lean_object* v_m_4279_, lean_object* v_acc_4280_){
_start:
{
lean_object* v_res_4281_; 
v_res_4281_ = l_Lean_Grind_CommRing_Mon_denoteAsIntModule_go___flat(v_00_u03b1_4267_, v_toAdd_4268_, v_toMul_4269_, v_natCast_4270_, v_ofNat_4271_, v_nsmul_4272_, v_npow_4273_, v_toNeg_4274_, v_toSub_4275_, v_intCast_4276_, v_zsmul_4277_, v_ctx_4278_, v_m_4279_, v_acc_4280_);
lean_dec_ref(v_ctx_4278_);
lean_dec(v_zsmul_4277_);
lean_dec(v_intCast_4276_);
lean_dec(v_toSub_4275_);
lean_dec(v_toNeg_4274_);
lean_dec(v_nsmul_4272_);
lean_dec(v_natCast_4270_);
lean_dec(v_toAdd_4268_);
return v_res_4281_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_denoteAsIntModule_go(lean_object* v_00_u03b1_4282_, lean_object* v_inst_4283_, lean_object* v_ctx_4284_, lean_object* v_m_4285_, lean_object* v_acc_4286_){
_start:
{
lean_object* v___f_4287_; lean_object* v___f_4288_; lean_object* v___f_4289_; lean_object* v___f_4290_; lean_object* v___f_4291_; lean_object* v___f_4292_; lean_object* v___f_4293_; lean_object* v___f_4294_; lean_object* v___f_4295_; lean_object* v___f_4296_; lean_object* v___f_4297_; lean_object* v___x_4298_; 
v___f_4287_ = lean_ctor_get(v_inst_4283_, 0);
lean_inc_ref(v___f_4287_);
v___f_4288_ = lean_ctor_get(v_inst_4283_, 1);
lean_inc(v___f_4288_);
v___f_4289_ = lean_ctor_get(v_inst_4283_, 2);
lean_inc(v___f_4289_);
v___f_4290_ = lean_ctor_get(v_inst_4283_, 3);
lean_inc(v___f_4290_);
v___f_4291_ = lean_ctor_get(v_inst_4283_, 4);
lean_inc(v___f_4291_);
lean_dec_ref(v_inst_4283_);
v___f_4292_ = lean_ctor_get(v___f_4287_, 0);
lean_inc(v___f_4292_);
v___f_4293_ = lean_ctor_get(v___f_4287_, 1);
lean_inc(v___f_4293_);
v___f_4294_ = lean_ctor_get(v___f_4287_, 2);
lean_inc(v___f_4294_);
v___f_4295_ = lean_ctor_get(v___f_4287_, 3);
lean_inc(v___f_4295_);
v___f_4296_ = lean_ctor_get(v___f_4287_, 4);
lean_inc(v___f_4296_);
v___f_4297_ = lean_ctor_get(v___f_4287_, 5);
lean_inc(v___f_4297_);
lean_dec_ref(v___f_4287_);
v___x_4298_ = l_Lean_Grind_CommRing_Mon_denoteAsIntModule_go___flat___redArg(v___f_4292_, v___f_4293_, v___f_4294_, v___f_4295_, v___f_4296_, v___f_4297_, v___f_4288_, v___f_4289_, v___f_4290_, v___f_4291_, v_ctx_4284_, v_m_4285_, v_acc_4286_);
lean_dec(v___f_4291_);
lean_dec(v___f_4290_);
lean_dec(v___f_4289_);
lean_dec(v___f_4288_);
lean_dec(v___f_4296_);
lean_dec(v___f_4294_);
lean_dec(v___f_4292_);
return v___x_4298_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_denoteAsIntModule_go___boxed(lean_object* v_00_u03b1_4299_, lean_object* v_inst_4300_, lean_object* v_ctx_4301_, lean_object* v_m_4302_, lean_object* v_acc_4303_){
_start:
{
lean_object* v_res_4304_; 
v_res_4304_ = l_Lean_Grind_CommRing_Mon_denoteAsIntModule_go(v_00_u03b1_4299_, v_inst_4300_, v_ctx_4301_, v_m_4302_, v_acc_4303_);
lean_dec_ref(v_ctx_4301_);
return v_res_4304_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_denoteAsIntModule___redArg(lean_object* v_inst_4305_, lean_object* v_ctx_4306_, lean_object* v_m_4307_){
_start:
{
if (lean_obj_tag(v_m_4307_) == 0)
{
lean_object* v_toSemiring_4308_; lean_object* v_ofNat_4309_; lean_object* v___x_4310_; lean_object* v___x_4311_; 
v_toSemiring_4308_ = lean_ctor_get(v_inst_4305_, 0);
lean_inc_ref(v_toSemiring_4308_);
lean_dec_ref(v_inst_4305_);
v_ofNat_4309_ = lean_ctor_get(v_toSemiring_4308_, 3);
lean_inc(v_ofNat_4309_);
lean_dec_ref(v_toSemiring_4308_);
v___x_4310_ = lean_unsigned_to_nat(1u);
v___x_4311_ = lean_apply_1(v_ofNat_4309_, v___x_4310_);
return v___x_4311_;
}
else
{
lean_object* v_toSemiring_4312_; lean_object* v_p_4313_; lean_object* v_toNeg_4314_; lean_object* v_toSub_4315_; lean_object* v_intCast_4316_; lean_object* v_zsmul_4317_; lean_object* v_m_4318_; lean_object* v_toAdd_4319_; lean_object* v_toMul_4320_; lean_object* v_natCast_4321_; lean_object* v_ofNat_4322_; lean_object* v_nsmul_4323_; lean_object* v_npow_4324_; lean_object* v_x_4325_; lean_object* v_k_4326_; lean_object* v___x_4327_; uint8_t v___x_4328_; 
v_toSemiring_4312_ = lean_ctor_get(v_inst_4305_, 0);
lean_inc_ref(v_toSemiring_4312_);
v_p_4313_ = lean_ctor_get(v_m_4307_, 0);
lean_inc_ref(v_p_4313_);
v_toNeg_4314_ = lean_ctor_get(v_inst_4305_, 1);
lean_inc(v_toNeg_4314_);
v_toSub_4315_ = lean_ctor_get(v_inst_4305_, 2);
lean_inc(v_toSub_4315_);
v_intCast_4316_ = lean_ctor_get(v_inst_4305_, 3);
lean_inc(v_intCast_4316_);
v_zsmul_4317_ = lean_ctor_get(v_inst_4305_, 4);
lean_inc(v_zsmul_4317_);
lean_dec_ref(v_inst_4305_);
v_m_4318_ = lean_ctor_get(v_m_4307_, 1);
lean_inc(v_m_4318_);
lean_dec_ref_known(v_m_4307_, 2);
v_toAdd_4319_ = lean_ctor_get(v_toSemiring_4312_, 0);
lean_inc(v_toAdd_4319_);
v_toMul_4320_ = lean_ctor_get(v_toSemiring_4312_, 1);
lean_inc(v_toMul_4320_);
v_natCast_4321_ = lean_ctor_get(v_toSemiring_4312_, 2);
lean_inc(v_natCast_4321_);
v_ofNat_4322_ = lean_ctor_get(v_toSemiring_4312_, 3);
lean_inc(v_ofNat_4322_);
v_nsmul_4323_ = lean_ctor_get(v_toSemiring_4312_, 4);
lean_inc(v_nsmul_4323_);
v_npow_4324_ = lean_ctor_get(v_toSemiring_4312_, 5);
lean_inc(v_npow_4324_);
lean_dec_ref(v_toSemiring_4312_);
v_x_4325_ = lean_ctor_get(v_p_4313_, 0);
lean_inc(v_x_4325_);
v_k_4326_ = lean_ctor_get(v_p_4313_, 1);
lean_inc(v_k_4326_);
lean_dec_ref(v_p_4313_);
v___x_4327_ = lean_unsigned_to_nat(0u);
v___x_4328_ = lean_nat_dec_eq(v_k_4326_, v___x_4327_);
if (v___x_4328_ == 0)
{
lean_object* v___x_4329_; uint8_t v___x_4330_; 
v___x_4329_ = lean_unsigned_to_nat(1u);
v___x_4330_ = lean_nat_dec_eq(v_k_4326_, v___x_4329_);
if (v___x_4330_ == 0)
{
lean_object* v___x_4331_; lean_object* v___x_4332_; lean_object* v___x_4333_; 
v___x_4331_ = l_Lean_RArray_getImpl___redArg(v_ctx_4306_, v_x_4325_);
lean_dec(v_x_4325_);
lean_inc(v_npow_4324_);
v___x_4332_ = lean_apply_2(v_npow_4324_, v___x_4331_, v_k_4326_);
v___x_4333_ = l_Lean_Grind_CommRing_Mon_denoteAsIntModule_go___flat___redArg(v_toAdd_4319_, v_toMul_4320_, v_natCast_4321_, v_ofNat_4322_, v_nsmul_4323_, v_npow_4324_, v_toNeg_4314_, v_toSub_4315_, v_intCast_4316_, v_zsmul_4317_, v_ctx_4306_, v_m_4318_, v___x_4332_);
lean_dec(v_zsmul_4317_);
lean_dec(v_intCast_4316_);
lean_dec(v_toSub_4315_);
lean_dec(v_toNeg_4314_);
lean_dec(v_nsmul_4323_);
lean_dec(v_natCast_4321_);
lean_dec(v_toAdd_4319_);
return v___x_4333_;
}
else
{
lean_object* v___x_4334_; lean_object* v___x_4335_; 
lean_dec(v_k_4326_);
v___x_4334_ = l_Lean_RArray_getImpl___redArg(v_ctx_4306_, v_x_4325_);
lean_dec(v_x_4325_);
v___x_4335_ = l_Lean_Grind_CommRing_Mon_denoteAsIntModule_go___flat___redArg(v_toAdd_4319_, v_toMul_4320_, v_natCast_4321_, v_ofNat_4322_, v_nsmul_4323_, v_npow_4324_, v_toNeg_4314_, v_toSub_4315_, v_intCast_4316_, v_zsmul_4317_, v_ctx_4306_, v_m_4318_, v___x_4334_);
lean_dec(v_zsmul_4317_);
lean_dec(v_intCast_4316_);
lean_dec(v_toSub_4315_);
lean_dec(v_toNeg_4314_);
lean_dec(v_nsmul_4323_);
lean_dec(v_natCast_4321_);
lean_dec(v_toAdd_4319_);
return v___x_4335_;
}
}
else
{
lean_object* v___x_4336_; lean_object* v___x_4337_; lean_object* v___x_4338_; 
lean_dec(v_k_4326_);
lean_dec(v_x_4325_);
v___x_4336_ = lean_unsigned_to_nat(1u);
lean_inc(v_ofNat_4322_);
v___x_4337_ = lean_apply_1(v_ofNat_4322_, v___x_4336_);
v___x_4338_ = l_Lean_Grind_CommRing_Mon_denoteAsIntModule_go___flat___redArg(v_toAdd_4319_, v_toMul_4320_, v_natCast_4321_, v_ofNat_4322_, v_nsmul_4323_, v_npow_4324_, v_toNeg_4314_, v_toSub_4315_, v_intCast_4316_, v_zsmul_4317_, v_ctx_4306_, v_m_4318_, v___x_4337_);
lean_dec(v_zsmul_4317_);
lean_dec(v_intCast_4316_);
lean_dec(v_toSub_4315_);
lean_dec(v_toNeg_4314_);
lean_dec(v_nsmul_4323_);
lean_dec(v_natCast_4321_);
lean_dec(v_toAdd_4319_);
return v___x_4338_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_denoteAsIntModule___redArg___boxed(lean_object* v_inst_4339_, lean_object* v_ctx_4340_, lean_object* v_m_4341_){
_start:
{
lean_object* v_res_4342_; 
v_res_4342_ = l_Lean_Grind_CommRing_Mon_denoteAsIntModule___redArg(v_inst_4339_, v_ctx_4340_, v_m_4341_);
lean_dec_ref(v_ctx_4340_);
return v_res_4342_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_denoteAsIntModule(lean_object* v_00_u03b1_4343_, lean_object* v_inst_4344_, lean_object* v_ctx_4345_, lean_object* v_m_4346_){
_start:
{
lean_object* v___x_4347_; 
v___x_4347_ = l_Lean_Grind_CommRing_Mon_denoteAsIntModule___redArg(v_inst_4344_, v_ctx_4345_, v_m_4346_);
return v___x_4347_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Mon_denoteAsIntModule___boxed(lean_object* v_00_u03b1_4348_, lean_object* v_inst_4349_, lean_object* v_ctx_4350_, lean_object* v_m_4351_){
_start:
{
lean_object* v_res_4352_; 
v_res_4352_ = l_Lean_Grind_CommRing_Mon_denoteAsIntModule(v_00_u03b1_4348_, v_inst_4349_, v_ctx_4350_, v_m_4351_);
lean_dec_ref(v_ctx_4350_);
return v_res_4352_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_denoteAsIntModule___redArg(lean_object* v_inst_4353_, lean_object* v_ctx_4354_, lean_object* v_p_4355_){
_start:
{
lean_object* v___x_4356_; 
lean_inc_ref(v_inst_4353_);
v___x_4356_ = l_Lean_Grind_Ring_toIntModule___redArg(v_inst_4353_);
if (lean_obj_tag(v_p_4355_) == 0)
{
lean_object* v_toSemiring_4357_; lean_object* v_zsmul_4358_; lean_object* v_ofNat_4359_; lean_object* v_k_4360_; lean_object* v___x_4361_; lean_object* v___x_4362_; lean_object* v___x_4363_; 
v_toSemiring_4357_ = lean_ctor_get(v_inst_4353_, 0);
lean_inc_ref(v_toSemiring_4357_);
lean_dec_ref(v_inst_4353_);
v_zsmul_4358_ = lean_ctor_get(v___x_4356_, 2);
lean_inc(v_zsmul_4358_);
lean_dec_ref(v___x_4356_);
v_ofNat_4359_ = lean_ctor_get(v_toSemiring_4357_, 3);
lean_inc(v_ofNat_4359_);
lean_dec_ref(v_toSemiring_4357_);
v_k_4360_ = lean_ctor_get(v_p_4355_, 0);
lean_inc(v_k_4360_);
lean_dec_ref_known(v_p_4355_, 1);
v___x_4361_ = lean_unsigned_to_nat(1u);
v___x_4362_ = lean_apply_1(v_ofNat_4359_, v___x_4361_);
v___x_4363_ = lean_apply_2(v_zsmul_4358_, v_k_4360_, v___x_4362_);
return v___x_4363_;
}
else
{
lean_object* v_toSemiring_4364_; lean_object* v_zsmul_4365_; lean_object* v_toAdd_4366_; lean_object* v_k_4367_; lean_object* v_v_4368_; lean_object* v_p_4369_; lean_object* v___x_4370_; lean_object* v___x_4371_; lean_object* v___x_4372_; lean_object* v___x_4373_; 
v_toSemiring_4364_ = lean_ctor_get(v_inst_4353_, 0);
v_zsmul_4365_ = lean_ctor_get(v___x_4356_, 2);
lean_inc(v_zsmul_4365_);
lean_dec_ref(v___x_4356_);
v_toAdd_4366_ = lean_ctor_get(v_toSemiring_4364_, 0);
lean_inc(v_toAdd_4366_);
v_k_4367_ = lean_ctor_get(v_p_4355_, 0);
lean_inc(v_k_4367_);
v_v_4368_ = lean_ctor_get(v_p_4355_, 1);
lean_inc(v_v_4368_);
v_p_4369_ = lean_ctor_get(v_p_4355_, 2);
lean_inc_ref(v_p_4369_);
lean_dec_ref_known(v_p_4355_, 3);
lean_inc_ref(v_inst_4353_);
v___x_4370_ = l_Lean_Grind_CommRing_Mon_denoteAsIntModule___redArg(v_inst_4353_, v_ctx_4354_, v_v_4368_);
v___x_4371_ = lean_apply_2(v_zsmul_4365_, v_k_4367_, v___x_4370_);
v___x_4372_ = l_Lean_Grind_CommRing_Poly_denoteAsIntModule___redArg(v_inst_4353_, v_ctx_4354_, v_p_4369_);
v___x_4373_ = lean_apply_2(v_toAdd_4366_, v___x_4371_, v___x_4372_);
return v___x_4373_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_denoteAsIntModule___redArg___boxed(lean_object* v_inst_4374_, lean_object* v_ctx_4375_, lean_object* v_p_4376_){
_start:
{
lean_object* v_res_4377_; 
v_res_4377_ = l_Lean_Grind_CommRing_Poly_denoteAsIntModule___redArg(v_inst_4374_, v_ctx_4375_, v_p_4376_);
lean_dec_ref(v_ctx_4375_);
return v_res_4377_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_denoteAsIntModule(lean_object* v_00_u03b1_4378_, lean_object* v_inst_4379_, lean_object* v_ctx_4380_, lean_object* v_p_4381_){
_start:
{
lean_object* v___x_4382_; 
v___x_4382_ = l_Lean_Grind_CommRing_Poly_denoteAsIntModule___redArg(v_inst_4379_, v_ctx_4380_, v_p_4381_);
return v___x_4382_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Poly_denoteAsIntModule___boxed(lean_object* v_00_u03b1_4383_, lean_object* v_inst_4384_, lean_object* v_ctx_4385_, lean_object* v_p_4386_){
_start:
{
lean_object* v_res_4387_; 
v_res_4387_ = l_Lean_Grind_CommRing_Poly_denoteAsIntModule(v_00_u03b1_4383_, v_inst_4384_, v_ctx_4385_, v_p_4386_);
lean_dec_ref(v_ctx_4385_);
return v_res_4387_;
}
}
LEAN_EXPORT uint8_t l_Lean_Grind_CommRing_eq__gcd__cert(lean_object* v_a_4388_, lean_object* v_b_4389_, lean_object* v_p_u2081_4390_, lean_object* v_p_u2082_4391_, lean_object* v_p_4392_){
_start:
{
if (lean_obj_tag(v_p_u2081_4390_) == 0)
{
if (lean_obj_tag(v_p_u2082_4391_) == 0)
{
if (lean_obj_tag(v_p_4392_) == 0)
{
lean_object* v_k_4393_; lean_object* v_k_4394_; lean_object* v_k_4395_; lean_object* v___x_4396_; lean_object* v___x_4397_; lean_object* v___x_4398_; uint8_t v___x_4399_; 
v_k_4393_ = lean_ctor_get(v_p_u2081_4390_, 0);
v_k_4394_ = lean_ctor_get(v_p_u2082_4391_, 0);
v_k_4395_ = lean_ctor_get(v_p_4392_, 0);
v___x_4396_ = lean_int_mul(v_a_4388_, v_k_4393_);
v___x_4397_ = lean_int_mul(v_b_4389_, v_k_4394_);
v___x_4398_ = lean_int_add(v___x_4396_, v___x_4397_);
lean_dec(v___x_4397_);
lean_dec(v___x_4396_);
v___x_4399_ = lean_int_dec_eq(v_k_4395_, v___x_4398_);
lean_dec(v___x_4398_);
return v___x_4399_;
}
else
{
uint8_t v___x_4400_; 
v___x_4400_ = 0;
return v___x_4400_;
}
}
else
{
uint8_t v___x_4401_; 
v___x_4401_ = 0;
return v___x_4401_;
}
}
else
{
uint8_t v___x_4402_; 
v___x_4402_ = 0;
return v___x_4402_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_eq__gcd__cert___boxed(lean_object* v_a_4403_, lean_object* v_b_4404_, lean_object* v_p_u2081_4405_, lean_object* v_p_u2082_4406_, lean_object* v_p_4407_){
_start:
{
uint8_t v_res_4408_; lean_object* v_r_4409_; 
v_res_4408_ = l_Lean_Grind_CommRing_eq__gcd__cert(v_a_4403_, v_b_4404_, v_p_u2081_4405_, v_p_u2082_4406_, v_p_4407_);
lean_dec_ref(v_p_4407_);
lean_dec_ref(v_p_u2082_4406_);
lean_dec_ref(v_p_u2081_4405_);
lean_dec(v_b_4404_);
lean_dec(v_a_4403_);
v_r_4409_ = lean_box(v_res_4408_);
return v_r_4409_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_eq__gcd__cert_match__1_splitter___redArg(lean_object* v_p_4410_, lean_object* v_h__1_4411_, lean_object* v_h__2_4412_){
_start:
{
if (lean_obj_tag(v_p_4410_) == 0)
{
lean_object* v_k_4413_; lean_object* v___x_4414_; 
lean_dec(v_h__1_4411_);
v_k_4413_ = lean_ctor_get(v_p_4410_, 0);
lean_inc(v_k_4413_);
lean_dec_ref_known(v_p_4410_, 1);
v___x_4414_ = lean_apply_1(v_h__2_4412_, v_k_4413_);
return v___x_4414_;
}
else
{
lean_object* v_k_4415_; lean_object* v_v_4416_; lean_object* v_p_4417_; lean_object* v___x_4418_; 
lean_dec(v_h__2_4412_);
v_k_4415_ = lean_ctor_get(v_p_4410_, 0);
lean_inc(v_k_4415_);
v_v_4416_ = lean_ctor_get(v_p_4410_, 1);
lean_inc(v_v_4416_);
v_p_4417_ = lean_ctor_get(v_p_4410_, 2);
lean_inc_ref(v_p_4417_);
lean_dec_ref_known(v_p_4410_, 3);
v___x_4418_ = lean_apply_3(v_h__1_4411_, v_k_4415_, v_v_4416_, v_p_4417_);
return v___x_4418_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_CommSolver_0__Lean_Grind_CommRing_eq__gcd__cert_match__1_splitter(lean_object* v_motive_4419_, lean_object* v_p_4420_, lean_object* v_h__1_4421_, lean_object* v_h__2_4422_){
_start:
{
if (lean_obj_tag(v_p_4420_) == 0)
{
lean_object* v_k_4423_; lean_object* v___x_4424_; 
lean_dec(v_h__1_4421_);
v_k_4423_ = lean_ctor_get(v_p_4420_, 0);
lean_inc(v_k_4423_);
lean_dec_ref_known(v_p_4420_, 1);
v___x_4424_ = lean_apply_1(v_h__2_4422_, v_k_4423_);
return v___x_4424_;
}
else
{
lean_object* v_k_4425_; lean_object* v_v_4426_; lean_object* v_p_4427_; lean_object* v___x_4428_; 
lean_dec(v_h__2_4422_);
v_k_4425_ = lean_ctor_get(v_p_4420_, 0);
lean_inc(v_k_4425_);
v_v_4426_ = lean_ctor_get(v_p_4420_, 1);
lean_inc(v_v_4426_);
v_p_4427_ = lean_ctor_get(v_p_4420_, 2);
lean_inc_ref(v_p_4427_);
lean_dec_ref_known(v_p_4420_, 3);
v___x_4428_ = lean_apply_3(v_h__1_4421_, v_k_4425_, v_v_4426_, v_p_4427_);
return v___x_4428_;
}
}
}
lean_object* runtime_initialize_Init_Data_Ord_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_Grind_Ring_Field(uint8_t builtin);
lean_object* runtime_initialize_Init_Grind_Ordered_Ring(uint8_t builtin);
lean_object* runtime_initialize_Init_GrindInstances_Ring_Int(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Ord_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_LawfulBEqTactics(uint8_t builtin);
lean_object* runtime_initialize_Init_Classical(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Bool(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Int_DivMod_Lemmas(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Int_Kernel(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_RArray(uint8_t builtin);
lean_object* runtime_initialize_Init_Ext(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Hashable(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Int_LemmasAux(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Nat_Internal_Linear(uint8_t builtin);
lean_object* runtime_initialize_Init_Grind_Ordered_Order(uint8_t builtin);
lean_object* runtime_initialize_Init_Omega(uint8_t builtin);
lean_object* runtime_initialize_Init_WFTactics(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Int_Repr(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Nat_Gcd(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Init_Grind_Ring_CommSolver(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Data_Ord_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Grind_Ring_Field(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Grind_Ordered_Ring(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_GrindInstances_Ring_Int(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Ord_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_LawfulBEqTactics(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Classical(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Bool(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Int_DivMod_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Int_Kernel(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_RArray(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Ext(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Hashable(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Int_LemmasAux(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Nat_Internal_Linear(builtin);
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
res = runtime_initialize_Init_Data_Nat_Gcd(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_Grind_CommRing_instInhabitedExpr_default = _init_l_Lean_Grind_CommRing_instInhabitedExpr_default();
lean_mark_persistent(l_Lean_Grind_CommRing_instInhabitedExpr_default);
l_Lean_Grind_CommRing_instInhabitedExpr = _init_l_Lean_Grind_CommRing_instInhabitedExpr();
lean_mark_persistent(l_Lean_Grind_CommRing_instInhabitedExpr);
l_Lean_Grind_CommRing_instInhabitedMon_default = _init_l_Lean_Grind_CommRing_instInhabitedMon_default();
lean_mark_persistent(l_Lean_Grind_CommRing_instInhabitedMon_default);
l_Lean_Grind_CommRing_instInhabitedMon = _init_l_Lean_Grind_CommRing_instInhabitedMon();
lean_mark_persistent(l_Lean_Grind_CommRing_instInhabitedMon);
l_Lean_Grind_CommRing_instInhabitedPoly_default = _init_l_Lean_Grind_CommRing_instInhabitedPoly_default();
lean_mark_persistent(l_Lean_Grind_CommRing_instInhabitedPoly_default);
l_Lean_Grind_CommRing_instInhabitedPoly = _init_l_Lean_Grind_CommRing_instInhabitedPoly();
lean_mark_persistent(l_Lean_Grind_CommRing_instInhabitedPoly);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Init_Grind_Ring_CommSolver(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Data_Ord_Basic(uint8_t builtin);
lean_object* initialize_Init_Grind_Ring_Field(uint8_t builtin);
lean_object* initialize_Init_Grind_Ordered_Ring(uint8_t builtin);
lean_object* initialize_Init_GrindInstances_Ring_Int(uint8_t builtin);
lean_object* initialize_Init_Data_Ord_Basic(uint8_t builtin);
lean_object* initialize_Init_LawfulBEqTactics(uint8_t builtin);
lean_object* initialize_Init_Classical(uint8_t builtin);
lean_object* initialize_Init_Data_Bool(uint8_t builtin);
lean_object* initialize_Init_Data_Int_DivMod_Lemmas(uint8_t builtin);
lean_object* initialize_Init_Data_Int_Kernel(uint8_t builtin);
lean_object* initialize_Init_Data_RArray(uint8_t builtin);
lean_object* initialize_Init_Ext(uint8_t builtin);
lean_object* initialize_Init_Data_Hashable(uint8_t builtin);
lean_object* initialize_Init_Data_Int_LemmasAux(uint8_t builtin);
lean_object* initialize_Init_Data_Nat_Internal_Linear(uint8_t builtin);
lean_object* initialize_Init_Grind_Ordered_Order(uint8_t builtin);
lean_object* initialize_Init_Omega(uint8_t builtin);
lean_object* initialize_Init_WFTactics(uint8_t builtin);
lean_object* initialize_Init_Data_Int_Repr(uint8_t builtin);
lean_object* initialize_Init_Data_Nat_Gcd(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Init_Grind_Ring_CommSolver(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Data_Ord_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Grind_Ring_Field(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Grind_Ordered_Ring(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_GrindInstances_Ring_Int(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Ord_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_LawfulBEqTactics(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Classical(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Bool(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Int_DivMod_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Int_Kernel(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_RArray(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Ext(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Hashable(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Int_LemmasAux(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Nat_Internal_Linear(builtin);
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
res = initialize_Init_Data_Nat_Gcd(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Grind_Ring_CommSolver(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Init_Grind_Ring_CommSolver(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Init_Grind_Ring_CommSolver(builtin);
}
#ifdef __cplusplus
}
#endif
