// Lean compiler output
// Module: Init.Grind.AC
// Imports: public import Init.Data.Bool import Init.LawfulBEqTactics public import Init.Data.RArray import Init.Classical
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
uint8_t l_Nat_blt(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_usize_to_nat(size_t);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
uint8_t lean_usize_dec_le(size_t, size_t);
lean_object* lean_nat_to_int(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_AC_Expr_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_AC_Expr_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_AC_Expr_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_AC_Expr_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_AC_Expr_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_AC_Expr_var_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_AC_Expr_var_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_AC_Expr_op_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_AC_Expr_op_elim(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Grind_AC_instInhabitedExpr_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Grind_AC_instInhabitedExpr_default___closed__0 = (const lean_object*)&l_Lean_Grind_AC_instInhabitedExpr_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Grind_AC_instInhabitedExpr_default = (const lean_object*)&l_Lean_Grind_AC_instInhabitedExpr_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Grind_AC_instInhabitedExpr = (const lean_object*)&l_Lean_Grind_AC_instInhabitedExpr_default___closed__0_value;
static const lean_string_object l_Lean_Grind_AC_instReprExpr_repr___usize___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "Lean.Grind.AC.Expr.var"};
static const lean_object* l_Lean_Grind_AC_instReprExpr_repr___usize___closed__0 = (const lean_object*)&l_Lean_Grind_AC_instReprExpr_repr___usize___closed__0_value;
static const lean_ctor_object l_Lean_Grind_AC_instReprExpr_repr___usize___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Grind_AC_instReprExpr_repr___usize___closed__0_value)}};
static const lean_object* l_Lean_Grind_AC_instReprExpr_repr___usize___closed__1 = (const lean_object*)&l_Lean_Grind_AC_instReprExpr_repr___usize___closed__1_value;
static const lean_ctor_object l_Lean_Grind_AC_instReprExpr_repr___usize___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Grind_AC_instReprExpr_repr___usize___closed__1_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Grind_AC_instReprExpr_repr___usize___closed__2 = (const lean_object*)&l_Lean_Grind_AC_instReprExpr_repr___usize___closed__2_value;
static lean_once_cell_t l_Lean_Grind_AC_instReprExpr_repr___usize___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Grind_AC_instReprExpr_repr___usize___closed__3;
static lean_once_cell_t l_Lean_Grind_AC_instReprExpr_repr___usize___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Grind_AC_instReprExpr_repr___usize___closed__4;
static const lean_string_object l_Lean_Grind_AC_instReprExpr_repr___usize___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "Lean.Grind.AC.Expr.op"};
static const lean_object* l_Lean_Grind_AC_instReprExpr_repr___usize___closed__5 = (const lean_object*)&l_Lean_Grind_AC_instReprExpr_repr___usize___closed__5_value;
static const lean_ctor_object l_Lean_Grind_AC_instReprExpr_repr___usize___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Grind_AC_instReprExpr_repr___usize___closed__5_value)}};
static const lean_object* l_Lean_Grind_AC_instReprExpr_repr___usize___closed__6 = (const lean_object*)&l_Lean_Grind_AC_instReprExpr_repr___usize___closed__6_value;
static const lean_ctor_object l_Lean_Grind_AC_instReprExpr_repr___usize___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Grind_AC_instReprExpr_repr___usize___closed__6_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Grind_AC_instReprExpr_repr___usize___closed__7 = (const lean_object*)&l_Lean_Grind_AC_instReprExpr_repr___usize___closed__7_value;
LEAN_EXPORT lean_object* l_Lean_Grind_AC_instReprExpr_repr___usize(lean_object*, size_t);
LEAN_EXPORT lean_object* l_Lean_Grind_AC_instReprExpr_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_AC_instReprExpr_repr___usize___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_AC_instReprExpr_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Grind_AC_instReprExpr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Grind_AC_instReprExpr_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Grind_AC_instReprExpr___closed__0 = (const lean_object*)&l_Lean_Grind_AC_instReprExpr___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Grind_AC_instReprExpr = (const lean_object*)&l_Lean_Grind_AC_instReprExpr___closed__0_value;
LEAN_EXPORT uint8_t l_Lean_Grind_AC_instBEqExpr_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_AC_instBEqExpr_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Grind_AC_instBEqExpr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Grind_AC_instBEqExpr_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Grind_AC_instBEqExpr___closed__0 = (const lean_object*)&l_Lean_Grind_AC_instBEqExpr___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Grind_AC_instBEqExpr = (const lean_object*)&l_Lean_Grind_AC_instBEqExpr___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Grind_AC_Seq_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_AC_Seq_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_AC_Seq_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_AC_Seq_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_AC_Seq_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_AC_Seq_var_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_AC_Seq_var_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_AC_Seq_cons_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_AC_Seq_cons_elim(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Grind_AC_instInhabitedSeq_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Grind_AC_instInhabitedSeq_default___closed__0 = (const lean_object*)&l_Lean_Grind_AC_instInhabitedSeq_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Grind_AC_instInhabitedSeq_default = (const lean_object*)&l_Lean_Grind_AC_instInhabitedSeq_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Grind_AC_instInhabitedSeq = (const lean_object*)&l_Lean_Grind_AC_instInhabitedSeq_default___closed__0_value;
static const lean_string_object l_Lean_Grind_AC_instReprSeq_repr___usize___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "Lean.Grind.AC.Seq.var"};
static const lean_object* l_Lean_Grind_AC_instReprSeq_repr___usize___closed__0 = (const lean_object*)&l_Lean_Grind_AC_instReprSeq_repr___usize___closed__0_value;
static const lean_ctor_object l_Lean_Grind_AC_instReprSeq_repr___usize___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Grind_AC_instReprSeq_repr___usize___closed__0_value)}};
static const lean_object* l_Lean_Grind_AC_instReprSeq_repr___usize___closed__1 = (const lean_object*)&l_Lean_Grind_AC_instReprSeq_repr___usize___closed__1_value;
static const lean_ctor_object l_Lean_Grind_AC_instReprSeq_repr___usize___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Grind_AC_instReprSeq_repr___usize___closed__1_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Grind_AC_instReprSeq_repr___usize___closed__2 = (const lean_object*)&l_Lean_Grind_AC_instReprSeq_repr___usize___closed__2_value;
static const lean_string_object l_Lean_Grind_AC_instReprSeq_repr___usize___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "Lean.Grind.AC.Seq.cons"};
static const lean_object* l_Lean_Grind_AC_instReprSeq_repr___usize___closed__3 = (const lean_object*)&l_Lean_Grind_AC_instReprSeq_repr___usize___closed__3_value;
static const lean_ctor_object l_Lean_Grind_AC_instReprSeq_repr___usize___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Grind_AC_instReprSeq_repr___usize___closed__3_value)}};
static const lean_object* l_Lean_Grind_AC_instReprSeq_repr___usize___closed__4 = (const lean_object*)&l_Lean_Grind_AC_instReprSeq_repr___usize___closed__4_value;
static const lean_ctor_object l_Lean_Grind_AC_instReprSeq_repr___usize___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Grind_AC_instReprSeq_repr___usize___closed__4_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_Grind_AC_instReprSeq_repr___usize___closed__5 = (const lean_object*)&l_Lean_Grind_AC_instReprSeq_repr___usize___closed__5_value;
LEAN_EXPORT lean_object* l_Lean_Grind_AC_instReprSeq_repr___usize(lean_object*, size_t);
LEAN_EXPORT lean_object* l_Lean_Grind_AC_instReprSeq_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_AC_instReprSeq_repr___usize___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_AC_instReprSeq_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Grind_AC_instReprSeq___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Grind_AC_instReprSeq_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Grind_AC_instReprSeq___closed__0 = (const lean_object*)&l_Lean_Grind_AC_instReprSeq___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Grind_AC_instReprSeq = (const lean_object*)&l_Lean_Grind_AC_instReprSeq___closed__0_value;
LEAN_EXPORT uint8_t l_Lean_Grind_AC_instBEqSeq_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_AC_instBEqSeq_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Grind_AC_instBEqSeq___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Grind_AC_instBEqSeq_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Grind_AC_instBEqSeq___closed__0 = (const lean_object*)&l_Lean_Grind_AC_instBEqSeq___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Grind_AC_instBEqSeq = (const lean_object*)&l_Lean_Grind_AC_instBEqSeq___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Grind_AC_0__Lean_Grind_AC_instBEqSeq_beq_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_AC_0__Lean_Grind_AC_instBEqSeq_beq_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_AC_Expr_toSeq_x27(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_AC_Expr_toSeq_x27___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_AC_0__Lean_Grind_AC_Expr_toSeq_x27_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_AC_0__Lean_Grind_AC_Expr_toSeq_x27_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_AC_Expr_toSeq(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_AC_Seq_erase0(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_AC_0__Lean_Grind_AC_Seq_erase0_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_AC_0__Lean_Grind_AC_Seq_erase0_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_AC_Seq_insert(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_AC_Seq_sort_x27(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_AC_Seq_sort(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_AC_Seq_eraseDup(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_AC_Seq_concat(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_AC_Seq_unionFuel(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_AC_Seq_unionFuel___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_AC_0__Lean_Grind_AC_Seq_unionFuel_match__3_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_AC_0__Lean_Grind_AC_Seq_unionFuel_match__3_splitter___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_AC_0__Lean_Grind_AC_Seq_unionFuel_match__3_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_AC_0__Lean_Grind_AC_Seq_unionFuel_match__3_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_AC_0__Lean_Grind_AC_Seq_unionFuel_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_AC_0__Lean_Grind_AC_Seq_unionFuel_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_AC_hugeFuel;
LEAN_EXPORT lean_object* l_Lean_Grind_AC_Seq_union(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_AC_Expr_ctorIdx___impl(lean_object* v_x_1_){
_start:
{
lean_object* v___x_2_; 
v___x_2_ = lean_obj_tag_nat(v_x_1_);
return v___x_2_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_AC_Expr_ctorIdx___impl___boxed(lean_object* v_x_3_){
_start:
{
lean_object* v_res_4_; 
v_res_4_ = l_Lean_Grind_AC_Expr_ctorIdx___impl(v_x_3_);
lean_dec_ref(v_x_3_);
return v_res_4_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_AC_Expr_ctorElim___redArg(lean_object* v_t_5_, lean_object* v_k_6_){
_start:
{
if (lean_obj_tag(v_t_5_) == 0)
{
lean_object* v_x_7_; lean_object* v___x_8_; 
v_x_7_ = lean_ctor_get(v_t_5_, 0);
lean_inc(v_x_7_);
lean_dec_ref_known(v_t_5_, 1);
v___x_8_ = lean_apply_1(v_k_6_, v_x_7_);
return v___x_8_;
}
else
{
lean_object* v_lhs_9_; lean_object* v_rhs_10_; lean_object* v___x_11_; 
v_lhs_9_ = lean_ctor_get(v_t_5_, 0);
lean_inc_ref(v_lhs_9_);
v_rhs_10_ = lean_ctor_get(v_t_5_, 1);
lean_inc_ref(v_rhs_10_);
lean_dec_ref_known(v_t_5_, 2);
v___x_11_ = lean_apply_2(v_k_6_, v_lhs_9_, v_rhs_10_);
return v___x_11_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_AC_Expr_ctorElim(lean_object* v_motive_12_, lean_object* v_ctorIdx_13_, lean_object* v_t_14_, lean_object* v_h_15_, lean_object* v_k_16_){
_start:
{
lean_object* v___x_17_; 
v___x_17_ = l_Lean_Grind_AC_Expr_ctorElim___redArg(v_t_14_, v_k_16_);
return v___x_17_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_AC_Expr_ctorElim___boxed(lean_object* v_motive_18_, lean_object* v_ctorIdx_19_, lean_object* v_t_20_, lean_object* v_h_21_, lean_object* v_k_22_){
_start:
{
lean_object* v_res_23_; 
v_res_23_ = l_Lean_Grind_AC_Expr_ctorElim(v_motive_18_, v_ctorIdx_19_, v_t_20_, v_h_21_, v_k_22_);
lean_dec(v_ctorIdx_19_);
return v_res_23_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_AC_Expr_var_elim___redArg(lean_object* v_t_24_, lean_object* v_var_25_){
_start:
{
lean_object* v___x_26_; 
v___x_26_ = l_Lean_Grind_AC_Expr_ctorElim___redArg(v_t_24_, v_var_25_);
return v___x_26_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_AC_Expr_var_elim(lean_object* v_motive_27_, lean_object* v_t_28_, lean_object* v_h_29_, lean_object* v_var_30_){
_start:
{
lean_object* v___x_31_; 
v___x_31_ = l_Lean_Grind_AC_Expr_ctorElim___redArg(v_t_28_, v_var_30_);
return v___x_31_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_AC_Expr_op_elim___redArg(lean_object* v_t_32_, lean_object* v_op_33_){
_start:
{
lean_object* v___x_34_; 
v___x_34_ = l_Lean_Grind_AC_Expr_ctorElim___redArg(v_t_32_, v_op_33_);
return v___x_34_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_AC_Expr_op_elim(lean_object* v_motive_35_, lean_object* v_t_36_, lean_object* v_h_37_, lean_object* v_op_38_){
_start:
{
lean_object* v___x_39_; 
v___x_39_ = l_Lean_Grind_AC_Expr_ctorElim___redArg(v_t_36_, v_op_38_);
return v___x_39_;
}
}
static lean_object* _init_l_Lean_Grind_AC_instReprExpr_repr___usize___closed__3(void){
_start:
{
lean_object* v___x_50_; lean_object* v___x_51_; 
v___x_50_ = lean_unsigned_to_nat(2u);
v___x_51_ = lean_nat_to_int(v___x_50_);
return v___x_51_;
}
}
static lean_object* _init_l_Lean_Grind_AC_instReprExpr_repr___usize___closed__4(void){
_start:
{
lean_object* v___x_52_; lean_object* v___x_53_; 
v___x_52_ = lean_unsigned_to_nat(1u);
v___x_53_ = lean_nat_to_int(v___x_52_);
return v___x_53_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_AC_instReprExpr_repr___usize(lean_object* v_x_60_, size_t v_prec_61_){
_start:
{
lean_object* v_prec_62_; 
v_prec_62_ = lean_usize_to_nat(v_prec_61_);
if (lean_obj_tag(v_x_60_) == 0)
{
lean_object* v_x_63_; lean_object* v___x_65_; uint8_t v_isShared_66_; uint8_t v_isSharedCheck_83_; 
v_x_63_ = lean_ctor_get(v_x_60_, 0);
v_isSharedCheck_83_ = !lean_is_exclusive(v_x_60_);
if (v_isSharedCheck_83_ == 0)
{
v___x_65_ = v_x_60_;
v_isShared_66_ = v_isSharedCheck_83_;
goto v_resetjp_64_;
}
else
{
lean_inc(v_x_63_);
lean_dec(v_x_60_);
v___x_65_ = lean_box(0);
v_isShared_66_ = v_isSharedCheck_83_;
goto v_resetjp_64_;
}
v_resetjp_64_:
{
lean_object* v___y_68_; size_t v___x_79_; uint8_t v___x_80_; 
v___x_79_ = ((size_t)1024ULL);
v___x_80_ = lean_usize_dec_le(v___x_79_, v_prec_61_);
if (v___x_80_ == 0)
{
lean_object* v___x_81_; 
v___x_81_ = lean_obj_once(&l_Lean_Grind_AC_instReprExpr_repr___usize___closed__3, &l_Lean_Grind_AC_instReprExpr_repr___usize___closed__3_once, _init_l_Lean_Grind_AC_instReprExpr_repr___usize___closed__3);
v___y_68_ = v___x_81_;
goto v___jp_67_;
}
else
{
lean_object* v___x_82_; 
v___x_82_ = lean_obj_once(&l_Lean_Grind_AC_instReprExpr_repr___usize___closed__4, &l_Lean_Grind_AC_instReprExpr_repr___usize___closed__4_once, _init_l_Lean_Grind_AC_instReprExpr_repr___usize___closed__4);
v___y_68_ = v___x_82_;
goto v___jp_67_;
}
v___jp_67_:
{
lean_object* v___x_69_; lean_object* v___x_70_; lean_object* v___x_72_; 
v___x_69_ = ((lean_object*)(l_Lean_Grind_AC_instReprExpr_repr___usize___closed__2));
v___x_70_ = l_Nat_reprFast(v_x_63_);
if (v_isShared_66_ == 0)
{
lean_ctor_set_tag(v___x_65_, 3);
lean_ctor_set(v___x_65_, 0, v___x_70_);
v___x_72_ = v___x_65_;
goto v_reusejp_71_;
}
else
{
lean_object* v_reuseFailAlloc_78_; 
v_reuseFailAlloc_78_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_78_, 0, v___x_70_);
v___x_72_ = v_reuseFailAlloc_78_;
goto v_reusejp_71_;
}
v_reusejp_71_:
{
lean_object* v___x_73_; lean_object* v___x_74_; uint8_t v___x_75_; lean_object* v___x_76_; lean_object* v___x_77_; 
v___x_73_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_73_, 0, v___x_69_);
lean_ctor_set(v___x_73_, 1, v___x_72_);
lean_inc(v___y_68_);
v___x_74_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_74_, 0, v___y_68_);
lean_ctor_set(v___x_74_, 1, v___x_73_);
v___x_75_ = 0;
v___x_76_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_76_, 0, v___x_74_);
lean_ctor_set_uint8(v___x_76_, sizeof(void*)*1, v___x_75_);
v___x_77_ = l_Repr_addAppParen(v___x_76_, v_prec_62_);
lean_dec(v_prec_62_);
return v___x_77_;
}
}
}
}
else
{
lean_object* v_lhs_84_; lean_object* v_rhs_85_; lean_object* v___x_87_; uint8_t v_isShared_88_; uint8_t v_isSharedCheck_109_; 
v_lhs_84_ = lean_ctor_get(v_x_60_, 0);
v_rhs_85_ = lean_ctor_get(v_x_60_, 1);
v_isSharedCheck_109_ = !lean_is_exclusive(v_x_60_);
if (v_isSharedCheck_109_ == 0)
{
v___x_87_ = v_x_60_;
v_isShared_88_ = v_isSharedCheck_109_;
goto v_resetjp_86_;
}
else
{
lean_inc(v_rhs_85_);
lean_inc(v_lhs_84_);
lean_dec(v_x_60_);
v___x_87_ = lean_box(0);
v_isShared_88_ = v_isSharedCheck_109_;
goto v_resetjp_86_;
}
v_resetjp_86_:
{
lean_object* v___y_90_; size_t v___x_105_; uint8_t v___x_106_; 
v___x_105_ = ((size_t)1024ULL);
v___x_106_ = lean_usize_dec_le(v___x_105_, v_prec_61_);
if (v___x_106_ == 0)
{
lean_object* v___x_107_; 
v___x_107_ = lean_obj_once(&l_Lean_Grind_AC_instReprExpr_repr___usize___closed__3, &l_Lean_Grind_AC_instReprExpr_repr___usize___closed__3_once, _init_l_Lean_Grind_AC_instReprExpr_repr___usize___closed__3);
v___y_90_ = v___x_107_;
goto v___jp_89_;
}
else
{
lean_object* v___x_108_; 
v___x_108_ = lean_obj_once(&l_Lean_Grind_AC_instReprExpr_repr___usize___closed__4, &l_Lean_Grind_AC_instReprExpr_repr___usize___closed__4_once, _init_l_Lean_Grind_AC_instReprExpr_repr___usize___closed__4);
v___y_90_ = v___x_108_;
goto v___jp_89_;
}
v___jp_89_:
{
lean_object* v___x_91_; lean_object* v___x_92_; size_t v___x_93_; lean_object* v___x_94_; lean_object* v___x_96_; 
v___x_91_ = lean_box(1);
v___x_92_ = ((lean_object*)(l_Lean_Grind_AC_instReprExpr_repr___usize___closed__7));
v___x_93_ = ((size_t)1024ULL);
v___x_94_ = l_Lean_Grind_AC_instReprExpr_repr___usize(v_lhs_84_, v___x_93_);
if (v_isShared_88_ == 0)
{
lean_ctor_set_tag(v___x_87_, 5);
lean_ctor_set(v___x_87_, 1, v___x_94_);
lean_ctor_set(v___x_87_, 0, v___x_92_);
v___x_96_ = v___x_87_;
goto v_reusejp_95_;
}
else
{
lean_object* v_reuseFailAlloc_104_; 
v_reuseFailAlloc_104_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_104_, 0, v___x_92_);
lean_ctor_set(v_reuseFailAlloc_104_, 1, v___x_94_);
v___x_96_ = v_reuseFailAlloc_104_;
goto v_reusejp_95_;
}
v_reusejp_95_:
{
lean_object* v___x_97_; lean_object* v___x_98_; lean_object* v___x_99_; lean_object* v___x_100_; uint8_t v___x_101_; lean_object* v___x_102_; lean_object* v___x_103_; 
v___x_97_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_97_, 0, v___x_96_);
lean_ctor_set(v___x_97_, 1, v___x_91_);
v___x_98_ = l_Lean_Grind_AC_instReprExpr_repr___usize(v_rhs_85_, v___x_93_);
v___x_99_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_99_, 0, v___x_97_);
lean_ctor_set(v___x_99_, 1, v___x_98_);
lean_inc(v___y_90_);
v___x_100_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_100_, 0, v___y_90_);
lean_ctor_set(v___x_100_, 1, v___x_99_);
v___x_101_ = 0;
v___x_102_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_102_, 0, v___x_100_);
lean_ctor_set_uint8(v___x_102_, sizeof(void*)*1, v___x_101_);
v___x_103_ = l_Repr_addAppParen(v___x_102_, v_prec_62_);
lean_dec(v_prec_62_);
return v___x_103_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_AC_instReprExpr_repr(lean_object* v_x_110_, lean_object* v_prec_111_){
_start:
{
uint8_t v___x_112_; 
v___x_112_ = lean_is_scalar(v_prec_111_);
if (v___x_112_ == 0)
{
if (lean_obj_tag(v_x_110_) == 0)
{
lean_object* v_x_113_; lean_object* v___x_115_; uint8_t v_isShared_116_; uint8_t v_isSharedCheck_133_; 
v_x_113_ = lean_ctor_get(v_x_110_, 0);
v_isSharedCheck_133_ = !lean_is_exclusive(v_x_110_);
if (v_isSharedCheck_133_ == 0)
{
v___x_115_ = v_x_110_;
v_isShared_116_ = v_isSharedCheck_133_;
goto v_resetjp_114_;
}
else
{
lean_inc(v_x_113_);
lean_dec(v_x_110_);
v___x_115_ = lean_box(0);
v_isShared_116_ = v_isSharedCheck_133_;
goto v_resetjp_114_;
}
v_resetjp_114_:
{
lean_object* v___y_118_; lean_object* v___x_129_; uint8_t v___x_130_; 
v___x_129_ = lean_unsigned_to_nat(1024u);
v___x_130_ = lean_nat_dec_le(v___x_129_, v_prec_111_);
if (v___x_130_ == 0)
{
lean_object* v___x_131_; 
v___x_131_ = lean_obj_once(&l_Lean_Grind_AC_instReprExpr_repr___usize___closed__3, &l_Lean_Grind_AC_instReprExpr_repr___usize___closed__3_once, _init_l_Lean_Grind_AC_instReprExpr_repr___usize___closed__3);
v___y_118_ = v___x_131_;
goto v___jp_117_;
}
else
{
lean_object* v___x_132_; 
v___x_132_ = lean_obj_once(&l_Lean_Grind_AC_instReprExpr_repr___usize___closed__4, &l_Lean_Grind_AC_instReprExpr_repr___usize___closed__4_once, _init_l_Lean_Grind_AC_instReprExpr_repr___usize___closed__4);
v___y_118_ = v___x_132_;
goto v___jp_117_;
}
v___jp_117_:
{
lean_object* v___x_119_; lean_object* v___x_120_; lean_object* v___x_122_; 
v___x_119_ = ((lean_object*)(l_Lean_Grind_AC_instReprExpr_repr___usize___closed__2));
v___x_120_ = l_Nat_reprFast(v_x_113_);
if (v_isShared_116_ == 0)
{
lean_ctor_set_tag(v___x_115_, 3);
lean_ctor_set(v___x_115_, 0, v___x_120_);
v___x_122_ = v___x_115_;
goto v_reusejp_121_;
}
else
{
lean_object* v_reuseFailAlloc_128_; 
v_reuseFailAlloc_128_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_128_, 0, v___x_120_);
v___x_122_ = v_reuseFailAlloc_128_;
goto v_reusejp_121_;
}
v_reusejp_121_:
{
lean_object* v___x_123_; lean_object* v___x_124_; uint8_t v___x_125_; lean_object* v___x_126_; lean_object* v___x_127_; 
v___x_123_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_123_, 0, v___x_119_);
lean_ctor_set(v___x_123_, 1, v___x_122_);
lean_inc(v___y_118_);
v___x_124_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_124_, 0, v___y_118_);
lean_ctor_set(v___x_124_, 1, v___x_123_);
v___x_125_ = 0;
v___x_126_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_126_, 0, v___x_124_);
lean_ctor_set_uint8(v___x_126_, sizeof(void*)*1, v___x_125_);
v___x_127_ = l_Repr_addAppParen(v___x_126_, v_prec_111_);
return v___x_127_;
}
}
}
}
else
{
lean_object* v_lhs_134_; lean_object* v_rhs_135_; lean_object* v___x_137_; uint8_t v_isShared_138_; uint8_t v_isSharedCheck_158_; 
v_lhs_134_ = lean_ctor_get(v_x_110_, 0);
v_rhs_135_ = lean_ctor_get(v_x_110_, 1);
v_isSharedCheck_158_ = !lean_is_exclusive(v_x_110_);
if (v_isSharedCheck_158_ == 0)
{
v___x_137_ = v_x_110_;
v_isShared_138_ = v_isSharedCheck_158_;
goto v_resetjp_136_;
}
else
{
lean_inc(v_rhs_135_);
lean_inc(v_lhs_134_);
lean_dec(v_x_110_);
v___x_137_ = lean_box(0);
v_isShared_138_ = v_isSharedCheck_158_;
goto v_resetjp_136_;
}
v_resetjp_136_:
{
lean_object* v___x_139_; lean_object* v___y_141_; uint8_t v___x_155_; 
v___x_139_ = lean_unsigned_to_nat(1024u);
v___x_155_ = lean_nat_dec_le(v___x_139_, v_prec_111_);
if (v___x_155_ == 0)
{
lean_object* v___x_156_; 
v___x_156_ = lean_obj_once(&l_Lean_Grind_AC_instReprExpr_repr___usize___closed__3, &l_Lean_Grind_AC_instReprExpr_repr___usize___closed__3_once, _init_l_Lean_Grind_AC_instReprExpr_repr___usize___closed__3);
v___y_141_ = v___x_156_;
goto v___jp_140_;
}
else
{
lean_object* v___x_157_; 
v___x_157_ = lean_obj_once(&l_Lean_Grind_AC_instReprExpr_repr___usize___closed__4, &l_Lean_Grind_AC_instReprExpr_repr___usize___closed__4_once, _init_l_Lean_Grind_AC_instReprExpr_repr___usize___closed__4);
v___y_141_ = v___x_157_;
goto v___jp_140_;
}
v___jp_140_:
{
lean_object* v___x_142_; lean_object* v___x_143_; lean_object* v___x_144_; lean_object* v___x_146_; 
v___x_142_ = lean_box(1);
v___x_143_ = ((lean_object*)(l_Lean_Grind_AC_instReprExpr_repr___usize___closed__7));
v___x_144_ = l_Lean_Grind_AC_instReprExpr_repr(v_lhs_134_, v___x_139_);
if (v_isShared_138_ == 0)
{
lean_ctor_set_tag(v___x_137_, 5);
lean_ctor_set(v___x_137_, 1, v___x_144_);
lean_ctor_set(v___x_137_, 0, v___x_143_);
v___x_146_ = v___x_137_;
goto v_reusejp_145_;
}
else
{
lean_object* v_reuseFailAlloc_154_; 
v_reuseFailAlloc_154_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_154_, 0, v___x_143_);
lean_ctor_set(v_reuseFailAlloc_154_, 1, v___x_144_);
v___x_146_ = v_reuseFailAlloc_154_;
goto v_reusejp_145_;
}
v_reusejp_145_:
{
lean_object* v___x_147_; lean_object* v___x_148_; lean_object* v___x_149_; lean_object* v___x_150_; uint8_t v___x_151_; lean_object* v___x_152_; lean_object* v___x_153_; 
v___x_147_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_147_, 0, v___x_146_);
lean_ctor_set(v___x_147_, 1, v___x_142_);
v___x_148_ = l_Lean_Grind_AC_instReprExpr_repr(v_rhs_135_, v___x_139_);
v___x_149_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_149_, 0, v___x_147_);
lean_ctor_set(v___x_149_, 1, v___x_148_);
lean_inc(v___y_141_);
v___x_150_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_150_, 0, v___y_141_);
lean_ctor_set(v___x_150_, 1, v___x_149_);
v___x_151_ = 0;
v___x_152_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_152_, 0, v___x_150_);
lean_ctor_set_uint8(v___x_152_, sizeof(void*)*1, v___x_151_);
v___x_153_ = l_Repr_addAppParen(v___x_152_, v_prec_111_);
return v___x_153_;
}
}
}
}
}
else
{
size_t v___x_159_; lean_object* v___x_160_; 
v___x_159_ = lean_usize_of_nat(v_prec_111_);
v___x_160_ = l_Lean_Grind_AC_instReprExpr_repr___usize(v_x_110_, v___x_159_);
return v___x_160_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_AC_instReprExpr_repr___usize___boxed(lean_object* v_x_161_, lean_object* v_prec_162_){
_start:
{
size_t v_prec_344__boxed_163_; lean_object* v_res_164_; 
v_prec_344__boxed_163_ = lean_unbox_usize(v_prec_162_);
lean_dec(v_prec_162_);
v_res_164_ = l_Lean_Grind_AC_instReprExpr_repr___usize(v_x_161_, v_prec_344__boxed_163_);
return v_res_164_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_AC_instReprExpr_repr___boxed(lean_object* v_x_165_, lean_object* v_prec_166_){
_start:
{
lean_object* v_res_167_; 
v_res_167_ = l_Lean_Grind_AC_instReprExpr_repr(v_x_165_, v_prec_166_);
lean_dec(v_prec_166_);
return v_res_167_;
}
}
LEAN_EXPORT uint8_t l_Lean_Grind_AC_instBEqExpr_beq(lean_object* v_x_170_, lean_object* v_x_171_){
_start:
{
if (lean_obj_tag(v_x_170_) == 0)
{
if (lean_obj_tag(v_x_171_) == 0)
{
lean_object* v_x_172_; lean_object* v_x_173_; uint8_t v___x_174_; 
v_x_172_ = lean_ctor_get(v_x_170_, 0);
v_x_173_ = lean_ctor_get(v_x_171_, 0);
v___x_174_ = lean_nat_dec_eq(v_x_172_, v_x_173_);
return v___x_174_;
}
else
{
uint8_t v___x_175_; 
v___x_175_ = 0;
return v___x_175_;
}
}
else
{
if (lean_obj_tag(v_x_171_) == 1)
{
lean_object* v_lhs_176_; lean_object* v_rhs_177_; lean_object* v_lhs_178_; lean_object* v_rhs_179_; uint8_t v___x_180_; 
v_lhs_176_ = lean_ctor_get(v_x_170_, 0);
v_rhs_177_ = lean_ctor_get(v_x_170_, 1);
v_lhs_178_ = lean_ctor_get(v_x_171_, 0);
v_rhs_179_ = lean_ctor_get(v_x_171_, 1);
v___x_180_ = l_Lean_Grind_AC_instBEqExpr_beq(v_lhs_176_, v_lhs_178_);
if (v___x_180_ == 0)
{
return v___x_180_;
}
else
{
v_x_170_ = v_rhs_177_;
v_x_171_ = v_rhs_179_;
goto _start;
}
}
else
{
uint8_t v___x_182_; 
v___x_182_ = 0;
return v___x_182_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_AC_instBEqExpr_beq___boxed(lean_object* v_x_183_, lean_object* v_x_184_){
_start:
{
uint8_t v_res_185_; lean_object* v_r_186_; 
v_res_185_ = l_Lean_Grind_AC_instBEqExpr_beq(v_x_183_, v_x_184_);
lean_dec_ref(v_x_184_);
lean_dec_ref(v_x_183_);
v_r_186_ = lean_box(v_res_185_);
return v_r_186_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_AC_Seq_ctorIdx___impl(lean_object* v_x_189_){
_start:
{
lean_object* v___x_190_; 
v___x_190_ = lean_obj_tag_nat(v_x_189_);
return v___x_190_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_AC_Seq_ctorIdx___impl___boxed(lean_object* v_x_191_){
_start:
{
lean_object* v_res_192_; 
v_res_192_ = l_Lean_Grind_AC_Seq_ctorIdx___impl(v_x_191_);
lean_dec_ref(v_x_191_);
return v_res_192_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_AC_Seq_ctorElim___redArg(lean_object* v_t_193_, lean_object* v_k_194_){
_start:
{
if (lean_obj_tag(v_t_193_) == 0)
{
lean_object* v_x_195_; lean_object* v___x_196_; 
v_x_195_ = lean_ctor_get(v_t_193_, 0);
lean_inc(v_x_195_);
lean_dec_ref_known(v_t_193_, 1);
v___x_196_ = lean_apply_1(v_k_194_, v_x_195_);
return v___x_196_;
}
else
{
lean_object* v_x_197_; lean_object* v_s_198_; lean_object* v___x_199_; 
v_x_197_ = lean_ctor_get(v_t_193_, 0);
lean_inc(v_x_197_);
v_s_198_ = lean_ctor_get(v_t_193_, 1);
lean_inc_ref(v_s_198_);
lean_dec_ref_known(v_t_193_, 2);
v___x_199_ = lean_apply_2(v_k_194_, v_x_197_, v_s_198_);
return v___x_199_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_AC_Seq_ctorElim(lean_object* v_motive_200_, lean_object* v_ctorIdx_201_, lean_object* v_t_202_, lean_object* v_h_203_, lean_object* v_k_204_){
_start:
{
lean_object* v___x_205_; 
v___x_205_ = l_Lean_Grind_AC_Seq_ctorElim___redArg(v_t_202_, v_k_204_);
return v___x_205_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_AC_Seq_ctorElim___boxed(lean_object* v_motive_206_, lean_object* v_ctorIdx_207_, lean_object* v_t_208_, lean_object* v_h_209_, lean_object* v_k_210_){
_start:
{
lean_object* v_res_211_; 
v_res_211_ = l_Lean_Grind_AC_Seq_ctorElim(v_motive_206_, v_ctorIdx_207_, v_t_208_, v_h_209_, v_k_210_);
lean_dec(v_ctorIdx_207_);
return v_res_211_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_AC_Seq_var_elim___redArg(lean_object* v_t_212_, lean_object* v_var_213_){
_start:
{
lean_object* v___x_214_; 
v___x_214_ = l_Lean_Grind_AC_Seq_ctorElim___redArg(v_t_212_, v_var_213_);
return v___x_214_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_AC_Seq_var_elim(lean_object* v_motive_215_, lean_object* v_t_216_, lean_object* v_h_217_, lean_object* v_var_218_){
_start:
{
lean_object* v___x_219_; 
v___x_219_ = l_Lean_Grind_AC_Seq_ctorElim___redArg(v_t_216_, v_var_218_);
return v___x_219_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_AC_Seq_cons_elim___redArg(lean_object* v_t_220_, lean_object* v_cons_221_){
_start:
{
lean_object* v___x_222_; 
v___x_222_ = l_Lean_Grind_AC_Seq_ctorElim___redArg(v_t_220_, v_cons_221_);
return v___x_222_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_AC_Seq_cons_elim(lean_object* v_motive_223_, lean_object* v_t_224_, lean_object* v_h_225_, lean_object* v_cons_226_){
_start:
{
lean_object* v___x_227_; 
v___x_227_ = l_Lean_Grind_AC_Seq_ctorElim___redArg(v_t_224_, v_cons_226_);
return v___x_227_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_AC_instReprSeq_repr___usize(lean_object* v_x_244_, size_t v_prec_245_){
_start:
{
lean_object* v_prec_246_; 
v_prec_246_ = lean_usize_to_nat(v_prec_245_);
if (lean_obj_tag(v_x_244_) == 0)
{
lean_object* v_x_247_; lean_object* v___x_249_; uint8_t v_isShared_250_; uint8_t v_isSharedCheck_267_; 
v_x_247_ = lean_ctor_get(v_x_244_, 0);
v_isSharedCheck_267_ = !lean_is_exclusive(v_x_244_);
if (v_isSharedCheck_267_ == 0)
{
v___x_249_ = v_x_244_;
v_isShared_250_ = v_isSharedCheck_267_;
goto v_resetjp_248_;
}
else
{
lean_inc(v_x_247_);
lean_dec(v_x_244_);
v___x_249_ = lean_box(0);
v_isShared_250_ = v_isSharedCheck_267_;
goto v_resetjp_248_;
}
v_resetjp_248_:
{
lean_object* v___y_252_; size_t v___x_263_; uint8_t v___x_264_; 
v___x_263_ = ((size_t)1024ULL);
v___x_264_ = lean_usize_dec_le(v___x_263_, v_prec_245_);
if (v___x_264_ == 0)
{
lean_object* v___x_265_; 
v___x_265_ = lean_obj_once(&l_Lean_Grind_AC_instReprExpr_repr___usize___closed__3, &l_Lean_Grind_AC_instReprExpr_repr___usize___closed__3_once, _init_l_Lean_Grind_AC_instReprExpr_repr___usize___closed__3);
v___y_252_ = v___x_265_;
goto v___jp_251_;
}
else
{
lean_object* v___x_266_; 
v___x_266_ = lean_obj_once(&l_Lean_Grind_AC_instReprExpr_repr___usize___closed__4, &l_Lean_Grind_AC_instReprExpr_repr___usize___closed__4_once, _init_l_Lean_Grind_AC_instReprExpr_repr___usize___closed__4);
v___y_252_ = v___x_266_;
goto v___jp_251_;
}
v___jp_251_:
{
lean_object* v___x_253_; lean_object* v___x_254_; lean_object* v___x_256_; 
v___x_253_ = ((lean_object*)(l_Lean_Grind_AC_instReprSeq_repr___usize___closed__2));
v___x_254_ = l_Nat_reprFast(v_x_247_);
if (v_isShared_250_ == 0)
{
lean_ctor_set_tag(v___x_249_, 3);
lean_ctor_set(v___x_249_, 0, v___x_254_);
v___x_256_ = v___x_249_;
goto v_reusejp_255_;
}
else
{
lean_object* v_reuseFailAlloc_262_; 
v_reuseFailAlloc_262_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_262_, 0, v___x_254_);
v___x_256_ = v_reuseFailAlloc_262_;
goto v_reusejp_255_;
}
v_reusejp_255_:
{
lean_object* v___x_257_; lean_object* v___x_258_; uint8_t v___x_259_; lean_object* v___x_260_; lean_object* v___x_261_; 
v___x_257_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_257_, 0, v___x_253_);
lean_ctor_set(v___x_257_, 1, v___x_256_);
lean_inc(v___y_252_);
v___x_258_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_258_, 0, v___y_252_);
lean_ctor_set(v___x_258_, 1, v___x_257_);
v___x_259_ = 0;
v___x_260_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_260_, 0, v___x_258_);
lean_ctor_set_uint8(v___x_260_, sizeof(void*)*1, v___x_259_);
v___x_261_ = l_Repr_addAppParen(v___x_260_, v_prec_246_);
lean_dec(v_prec_246_);
return v___x_261_;
}
}
}
}
else
{
lean_object* v_x_268_; lean_object* v_s_269_; lean_object* v___x_271_; uint8_t v_isShared_272_; uint8_t v_isSharedCheck_294_; 
v_x_268_ = lean_ctor_get(v_x_244_, 0);
v_s_269_ = lean_ctor_get(v_x_244_, 1);
v_isSharedCheck_294_ = !lean_is_exclusive(v_x_244_);
if (v_isSharedCheck_294_ == 0)
{
v___x_271_ = v_x_244_;
v_isShared_272_ = v_isSharedCheck_294_;
goto v_resetjp_270_;
}
else
{
lean_inc(v_s_269_);
lean_inc(v_x_268_);
lean_dec(v_x_244_);
v___x_271_ = lean_box(0);
v_isShared_272_ = v_isSharedCheck_294_;
goto v_resetjp_270_;
}
v_resetjp_270_:
{
lean_object* v___y_274_; size_t v___x_290_; uint8_t v___x_291_; 
v___x_290_ = ((size_t)1024ULL);
v___x_291_ = lean_usize_dec_le(v___x_290_, v_prec_245_);
if (v___x_291_ == 0)
{
lean_object* v___x_292_; 
v___x_292_ = lean_obj_once(&l_Lean_Grind_AC_instReprExpr_repr___usize___closed__3, &l_Lean_Grind_AC_instReprExpr_repr___usize___closed__3_once, _init_l_Lean_Grind_AC_instReprExpr_repr___usize___closed__3);
v___y_274_ = v___x_292_;
goto v___jp_273_;
}
else
{
lean_object* v___x_293_; 
v___x_293_ = lean_obj_once(&l_Lean_Grind_AC_instReprExpr_repr___usize___closed__4, &l_Lean_Grind_AC_instReprExpr_repr___usize___closed__4_once, _init_l_Lean_Grind_AC_instReprExpr_repr___usize___closed__4);
v___y_274_ = v___x_293_;
goto v___jp_273_;
}
v___jp_273_:
{
lean_object* v___x_275_; lean_object* v___x_276_; lean_object* v___x_277_; lean_object* v___x_278_; lean_object* v___x_280_; 
v___x_275_ = lean_box(1);
v___x_276_ = ((lean_object*)(l_Lean_Grind_AC_instReprSeq_repr___usize___closed__5));
v___x_277_ = l_Nat_reprFast(v_x_268_);
v___x_278_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_278_, 0, v___x_277_);
if (v_isShared_272_ == 0)
{
lean_ctor_set_tag(v___x_271_, 5);
lean_ctor_set(v___x_271_, 1, v___x_278_);
lean_ctor_set(v___x_271_, 0, v___x_276_);
v___x_280_ = v___x_271_;
goto v_reusejp_279_;
}
else
{
lean_object* v_reuseFailAlloc_289_; 
v_reuseFailAlloc_289_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_289_, 0, v___x_276_);
lean_ctor_set(v_reuseFailAlloc_289_, 1, v___x_278_);
v___x_280_ = v_reuseFailAlloc_289_;
goto v_reusejp_279_;
}
v_reusejp_279_:
{
lean_object* v___x_281_; size_t v___x_282_; lean_object* v___x_283_; lean_object* v___x_284_; lean_object* v___x_285_; uint8_t v___x_286_; lean_object* v___x_287_; lean_object* v___x_288_; 
v___x_281_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_281_, 0, v___x_280_);
lean_ctor_set(v___x_281_, 1, v___x_275_);
v___x_282_ = ((size_t)1024ULL);
v___x_283_ = l_Lean_Grind_AC_instReprSeq_repr___usize(v_s_269_, v___x_282_);
v___x_284_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_284_, 0, v___x_281_);
lean_ctor_set(v___x_284_, 1, v___x_283_);
lean_inc(v___y_274_);
v___x_285_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_285_, 0, v___y_274_);
lean_ctor_set(v___x_285_, 1, v___x_284_);
v___x_286_ = 0;
v___x_287_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_287_, 0, v___x_285_);
lean_ctor_set_uint8(v___x_287_, sizeof(void*)*1, v___x_286_);
v___x_288_ = l_Repr_addAppParen(v___x_287_, v_prec_246_);
lean_dec(v_prec_246_);
return v___x_288_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_AC_instReprSeq_repr(lean_object* v_x_295_, lean_object* v_prec_296_){
_start:
{
uint8_t v___x_297_; 
v___x_297_ = lean_is_scalar(v_prec_296_);
if (v___x_297_ == 0)
{
if (lean_obj_tag(v_x_295_) == 0)
{
lean_object* v_x_298_; lean_object* v___x_300_; uint8_t v_isShared_301_; uint8_t v_isSharedCheck_318_; 
v_x_298_ = lean_ctor_get(v_x_295_, 0);
v_isSharedCheck_318_ = !lean_is_exclusive(v_x_295_);
if (v_isSharedCheck_318_ == 0)
{
v___x_300_ = v_x_295_;
v_isShared_301_ = v_isSharedCheck_318_;
goto v_resetjp_299_;
}
else
{
lean_inc(v_x_298_);
lean_dec(v_x_295_);
v___x_300_ = lean_box(0);
v_isShared_301_ = v_isSharedCheck_318_;
goto v_resetjp_299_;
}
v_resetjp_299_:
{
lean_object* v___y_303_; lean_object* v___x_314_; uint8_t v___x_315_; 
v___x_314_ = lean_unsigned_to_nat(1024u);
v___x_315_ = lean_nat_dec_le(v___x_314_, v_prec_296_);
if (v___x_315_ == 0)
{
lean_object* v___x_316_; 
v___x_316_ = lean_obj_once(&l_Lean_Grind_AC_instReprExpr_repr___usize___closed__3, &l_Lean_Grind_AC_instReprExpr_repr___usize___closed__3_once, _init_l_Lean_Grind_AC_instReprExpr_repr___usize___closed__3);
v___y_303_ = v___x_316_;
goto v___jp_302_;
}
else
{
lean_object* v___x_317_; 
v___x_317_ = lean_obj_once(&l_Lean_Grind_AC_instReprExpr_repr___usize___closed__4, &l_Lean_Grind_AC_instReprExpr_repr___usize___closed__4_once, _init_l_Lean_Grind_AC_instReprExpr_repr___usize___closed__4);
v___y_303_ = v___x_317_;
goto v___jp_302_;
}
v___jp_302_:
{
lean_object* v___x_304_; lean_object* v___x_305_; lean_object* v___x_307_; 
v___x_304_ = ((lean_object*)(l_Lean_Grind_AC_instReprSeq_repr___usize___closed__2));
v___x_305_ = l_Nat_reprFast(v_x_298_);
if (v_isShared_301_ == 0)
{
lean_ctor_set_tag(v___x_300_, 3);
lean_ctor_set(v___x_300_, 0, v___x_305_);
v___x_307_ = v___x_300_;
goto v_reusejp_306_;
}
else
{
lean_object* v_reuseFailAlloc_313_; 
v_reuseFailAlloc_313_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_313_, 0, v___x_305_);
v___x_307_ = v_reuseFailAlloc_313_;
goto v_reusejp_306_;
}
v_reusejp_306_:
{
lean_object* v___x_308_; lean_object* v___x_309_; uint8_t v___x_310_; lean_object* v___x_311_; lean_object* v___x_312_; 
v___x_308_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_308_, 0, v___x_304_);
lean_ctor_set(v___x_308_, 1, v___x_307_);
lean_inc(v___y_303_);
v___x_309_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_309_, 0, v___y_303_);
lean_ctor_set(v___x_309_, 1, v___x_308_);
v___x_310_ = 0;
v___x_311_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_311_, 0, v___x_309_);
lean_ctor_set_uint8(v___x_311_, sizeof(void*)*1, v___x_310_);
v___x_312_ = l_Repr_addAppParen(v___x_311_, v_prec_296_);
return v___x_312_;
}
}
}
}
else
{
lean_object* v_x_319_; lean_object* v_s_320_; lean_object* v___x_322_; uint8_t v_isShared_323_; uint8_t v_isSharedCheck_344_; 
v_x_319_ = lean_ctor_get(v_x_295_, 0);
v_s_320_ = lean_ctor_get(v_x_295_, 1);
v_isSharedCheck_344_ = !lean_is_exclusive(v_x_295_);
if (v_isSharedCheck_344_ == 0)
{
v___x_322_ = v_x_295_;
v_isShared_323_ = v_isSharedCheck_344_;
goto v_resetjp_321_;
}
else
{
lean_inc(v_s_320_);
lean_inc(v_x_319_);
lean_dec(v_x_295_);
v___x_322_ = lean_box(0);
v_isShared_323_ = v_isSharedCheck_344_;
goto v_resetjp_321_;
}
v_resetjp_321_:
{
lean_object* v___x_324_; lean_object* v___y_326_; uint8_t v___x_341_; 
v___x_324_ = lean_unsigned_to_nat(1024u);
v___x_341_ = lean_nat_dec_le(v___x_324_, v_prec_296_);
if (v___x_341_ == 0)
{
lean_object* v___x_342_; 
v___x_342_ = lean_obj_once(&l_Lean_Grind_AC_instReprExpr_repr___usize___closed__3, &l_Lean_Grind_AC_instReprExpr_repr___usize___closed__3_once, _init_l_Lean_Grind_AC_instReprExpr_repr___usize___closed__3);
v___y_326_ = v___x_342_;
goto v___jp_325_;
}
else
{
lean_object* v___x_343_; 
v___x_343_ = lean_obj_once(&l_Lean_Grind_AC_instReprExpr_repr___usize___closed__4, &l_Lean_Grind_AC_instReprExpr_repr___usize___closed__4_once, _init_l_Lean_Grind_AC_instReprExpr_repr___usize___closed__4);
v___y_326_ = v___x_343_;
goto v___jp_325_;
}
v___jp_325_:
{
lean_object* v___x_327_; lean_object* v___x_328_; lean_object* v___x_329_; lean_object* v___x_330_; lean_object* v___x_332_; 
v___x_327_ = lean_box(1);
v___x_328_ = ((lean_object*)(l_Lean_Grind_AC_instReprSeq_repr___usize___closed__5));
v___x_329_ = l_Nat_reprFast(v_x_319_);
v___x_330_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_330_, 0, v___x_329_);
if (v_isShared_323_ == 0)
{
lean_ctor_set_tag(v___x_322_, 5);
lean_ctor_set(v___x_322_, 1, v___x_330_);
lean_ctor_set(v___x_322_, 0, v___x_328_);
v___x_332_ = v___x_322_;
goto v_reusejp_331_;
}
else
{
lean_object* v_reuseFailAlloc_340_; 
v_reuseFailAlloc_340_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_340_, 0, v___x_328_);
lean_ctor_set(v_reuseFailAlloc_340_, 1, v___x_330_);
v___x_332_ = v_reuseFailAlloc_340_;
goto v_reusejp_331_;
}
v_reusejp_331_:
{
lean_object* v___x_333_; lean_object* v___x_334_; lean_object* v___x_335_; lean_object* v___x_336_; uint8_t v___x_337_; lean_object* v___x_338_; lean_object* v___x_339_; 
v___x_333_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_333_, 0, v___x_332_);
lean_ctor_set(v___x_333_, 1, v___x_327_);
v___x_334_ = l_Lean_Grind_AC_instReprSeq_repr(v_s_320_, v___x_324_);
v___x_335_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_335_, 0, v___x_333_);
lean_ctor_set(v___x_335_, 1, v___x_334_);
lean_inc(v___y_326_);
v___x_336_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_336_, 0, v___y_326_);
lean_ctor_set(v___x_336_, 1, v___x_335_);
v___x_337_ = 0;
v___x_338_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_338_, 0, v___x_336_);
lean_ctor_set_uint8(v___x_338_, sizeof(void*)*1, v___x_337_);
v___x_339_ = l_Repr_addAppParen(v___x_338_, v_prec_296_);
return v___x_339_;
}
}
}
}
}
else
{
size_t v___x_345_; lean_object* v___x_346_; 
v___x_345_ = lean_usize_of_nat(v_prec_296_);
v___x_346_ = l_Lean_Grind_AC_instReprSeq_repr___usize(v_x_295_, v___x_345_);
return v___x_346_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_AC_instReprSeq_repr___usize___boxed(lean_object* v_x_347_, lean_object* v_prec_348_){
_start:
{
size_t v_prec_353__boxed_349_; lean_object* v_res_350_; 
v_prec_353__boxed_349_ = lean_unbox_usize(v_prec_348_);
lean_dec(v_prec_348_);
v_res_350_ = l_Lean_Grind_AC_instReprSeq_repr___usize(v_x_347_, v_prec_353__boxed_349_);
return v_res_350_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_AC_instReprSeq_repr___boxed(lean_object* v_x_351_, lean_object* v_prec_352_){
_start:
{
lean_object* v_res_353_; 
v_res_353_ = l_Lean_Grind_AC_instReprSeq_repr(v_x_351_, v_prec_352_);
lean_dec(v_prec_352_);
return v_res_353_;
}
}
LEAN_EXPORT uint8_t l_Lean_Grind_AC_instBEqSeq_beq(lean_object* v_x_356_, lean_object* v_x_357_){
_start:
{
if (lean_obj_tag(v_x_356_) == 0)
{
if (lean_obj_tag(v_x_357_) == 0)
{
lean_object* v_x_358_; lean_object* v_x_359_; uint8_t v___x_360_; 
v_x_358_ = lean_ctor_get(v_x_356_, 0);
v_x_359_ = lean_ctor_get(v_x_357_, 0);
v___x_360_ = lean_nat_dec_eq(v_x_358_, v_x_359_);
return v___x_360_;
}
else
{
uint8_t v___x_361_; 
v___x_361_ = 0;
return v___x_361_;
}
}
else
{
if (lean_obj_tag(v_x_357_) == 1)
{
lean_object* v_x_362_; lean_object* v_s_363_; lean_object* v_x_364_; lean_object* v_s_365_; uint8_t v___x_366_; 
v_x_362_ = lean_ctor_get(v_x_356_, 0);
v_s_363_ = lean_ctor_get(v_x_356_, 1);
v_x_364_ = lean_ctor_get(v_x_357_, 0);
v_s_365_ = lean_ctor_get(v_x_357_, 1);
v___x_366_ = lean_nat_dec_eq(v_x_362_, v_x_364_);
if (v___x_366_ == 0)
{
return v___x_366_;
}
else
{
v_x_356_ = v_s_363_;
v_x_357_ = v_s_365_;
goto _start;
}
}
else
{
uint8_t v___x_368_; 
v___x_368_ = 0;
return v___x_368_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_AC_instBEqSeq_beq___boxed(lean_object* v_x_369_, lean_object* v_x_370_){
_start:
{
uint8_t v_res_371_; lean_object* v_r_372_; 
v_res_371_ = l_Lean_Grind_AC_instBEqSeq_beq(v_x_369_, v_x_370_);
lean_dec_ref(v_x_370_);
lean_dec_ref(v_x_369_);
v_r_372_ = lean_box(v_res_371_);
return v_r_372_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_AC_0__Lean_Grind_AC_instBEqSeq_beq_match__1_splitter___redArg(lean_object* v_x_375_, lean_object* v_x_376_, lean_object* v_h__1_377_, lean_object* v_h__2_378_, lean_object* v_h__3_379_){
_start:
{
if (lean_obj_tag(v_x_375_) == 0)
{
lean_dec(v_h__2_378_);
if (lean_obj_tag(v_x_376_) == 0)
{
lean_object* v_x_380_; lean_object* v_x_381_; lean_object* v___x_382_; 
lean_dec(v_h__3_379_);
v_x_380_ = lean_ctor_get(v_x_375_, 0);
lean_inc(v_x_380_);
lean_dec_ref_known(v_x_375_, 1);
v_x_381_ = lean_ctor_get(v_x_376_, 0);
lean_inc(v_x_381_);
lean_dec_ref_known(v_x_376_, 1);
v___x_382_ = lean_apply_2(v_h__1_377_, v_x_380_, v_x_381_);
return v___x_382_;
}
else
{
lean_object* v___x_383_; 
lean_dec(v_h__1_377_);
v___x_383_ = lean_apply_4(v_h__3_379_, v_x_375_, v_x_376_, lean_box(0), lean_box(0));
return v___x_383_;
}
}
else
{
lean_dec(v_h__1_377_);
if (lean_obj_tag(v_x_376_) == 1)
{
lean_object* v_x_384_; lean_object* v_s_385_; lean_object* v_x_386_; lean_object* v_s_387_; lean_object* v___x_388_; 
lean_dec(v_h__3_379_);
v_x_384_ = lean_ctor_get(v_x_375_, 0);
lean_inc(v_x_384_);
v_s_385_ = lean_ctor_get(v_x_375_, 1);
lean_inc_ref(v_s_385_);
lean_dec_ref_known(v_x_375_, 2);
v_x_386_ = lean_ctor_get(v_x_376_, 0);
lean_inc(v_x_386_);
v_s_387_ = lean_ctor_get(v_x_376_, 1);
lean_inc_ref(v_s_387_);
lean_dec_ref_known(v_x_376_, 2);
v___x_388_ = lean_apply_4(v_h__2_378_, v_x_384_, v_s_385_, v_x_386_, v_s_387_);
return v___x_388_;
}
else
{
lean_object* v___x_389_; 
lean_dec(v_h__2_378_);
v___x_389_ = lean_apply_4(v_h__3_379_, v_x_375_, v_x_376_, lean_box(0), lean_box(0));
return v___x_389_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_AC_0__Lean_Grind_AC_instBEqSeq_beq_match__1_splitter(lean_object* v_motive_390_, lean_object* v_x_391_, lean_object* v_x_392_, lean_object* v_h__1_393_, lean_object* v_h__2_394_, lean_object* v_h__3_395_){
_start:
{
if (lean_obj_tag(v_x_391_) == 0)
{
lean_dec(v_h__2_394_);
if (lean_obj_tag(v_x_392_) == 0)
{
lean_object* v_x_396_; lean_object* v_x_397_; lean_object* v___x_398_; 
lean_dec(v_h__3_395_);
v_x_396_ = lean_ctor_get(v_x_391_, 0);
lean_inc(v_x_396_);
lean_dec_ref_known(v_x_391_, 1);
v_x_397_ = lean_ctor_get(v_x_392_, 0);
lean_inc(v_x_397_);
lean_dec_ref_known(v_x_392_, 1);
v___x_398_ = lean_apply_2(v_h__1_393_, v_x_396_, v_x_397_);
return v___x_398_;
}
else
{
lean_object* v___x_399_; 
lean_dec(v_h__1_393_);
v___x_399_ = lean_apply_4(v_h__3_395_, v_x_391_, v_x_392_, lean_box(0), lean_box(0));
return v___x_399_;
}
}
else
{
lean_dec(v_h__1_393_);
if (lean_obj_tag(v_x_392_) == 1)
{
lean_object* v_x_400_; lean_object* v_s_401_; lean_object* v_x_402_; lean_object* v_s_403_; lean_object* v___x_404_; 
lean_dec(v_h__3_395_);
v_x_400_ = lean_ctor_get(v_x_391_, 0);
lean_inc(v_x_400_);
v_s_401_ = lean_ctor_get(v_x_391_, 1);
lean_inc_ref(v_s_401_);
lean_dec_ref_known(v_x_391_, 2);
v_x_402_ = lean_ctor_get(v_x_392_, 0);
lean_inc(v_x_402_);
v_s_403_ = lean_ctor_get(v_x_392_, 1);
lean_inc_ref(v_s_403_);
lean_dec_ref_known(v_x_392_, 2);
v___x_404_ = lean_apply_4(v_h__2_394_, v_x_400_, v_s_401_, v_x_402_, v_s_403_);
return v___x_404_;
}
else
{
lean_object* v___x_405_; 
lean_dec(v_h__2_394_);
v___x_405_ = lean_apply_4(v_h__3_395_, v_x_391_, v_x_392_, lean_box(0), lean_box(0));
return v___x_405_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_AC_Expr_toSeq_x27(lean_object* v_e_406_, lean_object* v_s_407_){
_start:
{
if (lean_obj_tag(v_e_406_) == 0)
{
lean_object* v_x_408_; lean_object* v___x_409_; 
v_x_408_ = lean_ctor_get(v_e_406_, 0);
lean_inc(v_x_408_);
v___x_409_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_409_, 0, v_x_408_);
lean_ctor_set(v___x_409_, 1, v_s_407_);
return v___x_409_;
}
else
{
lean_object* v_lhs_410_; lean_object* v_rhs_411_; lean_object* v___x_412_; 
v_lhs_410_ = lean_ctor_get(v_e_406_, 0);
v_rhs_411_ = lean_ctor_get(v_e_406_, 1);
v___x_412_ = l_Lean_Grind_AC_Expr_toSeq_x27(v_rhs_411_, v_s_407_);
v_e_406_ = v_lhs_410_;
v_s_407_ = v___x_412_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_AC_Expr_toSeq_x27___boxed(lean_object* v_e_414_, lean_object* v_s_415_){
_start:
{
lean_object* v_res_416_; 
v_res_416_ = l_Lean_Grind_AC_Expr_toSeq_x27(v_e_414_, v_s_415_);
lean_dec_ref(v_e_414_);
return v_res_416_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_AC_0__Lean_Grind_AC_Expr_toSeq_x27_match__1_splitter___redArg(lean_object* v_e_417_, lean_object* v_h__1_418_, lean_object* v_h__2_419_){
_start:
{
if (lean_obj_tag(v_e_417_) == 0)
{
lean_object* v_x_420_; lean_object* v___x_421_; 
lean_dec(v_h__2_419_);
v_x_420_ = lean_ctor_get(v_e_417_, 0);
lean_inc(v_x_420_);
lean_dec_ref_known(v_e_417_, 1);
v___x_421_ = lean_apply_1(v_h__1_418_, v_x_420_);
return v___x_421_;
}
else
{
lean_object* v_lhs_422_; lean_object* v_rhs_423_; lean_object* v___x_424_; 
lean_dec(v_h__1_418_);
v_lhs_422_ = lean_ctor_get(v_e_417_, 0);
lean_inc_ref(v_lhs_422_);
v_rhs_423_ = lean_ctor_get(v_e_417_, 1);
lean_inc_ref(v_rhs_423_);
lean_dec_ref_known(v_e_417_, 2);
v___x_424_ = lean_apply_2(v_h__2_419_, v_lhs_422_, v_rhs_423_);
return v___x_424_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_AC_0__Lean_Grind_AC_Expr_toSeq_x27_match__1_splitter(lean_object* v_motive_425_, lean_object* v_e_426_, lean_object* v_h__1_427_, lean_object* v_h__2_428_){
_start:
{
if (lean_obj_tag(v_e_426_) == 0)
{
lean_object* v_x_429_; lean_object* v___x_430_; 
lean_dec(v_h__2_428_);
v_x_429_ = lean_ctor_get(v_e_426_, 0);
lean_inc(v_x_429_);
lean_dec_ref_known(v_e_426_, 1);
v___x_430_ = lean_apply_1(v_h__1_427_, v_x_429_);
return v___x_430_;
}
else
{
lean_object* v_lhs_431_; lean_object* v_rhs_432_; lean_object* v___x_433_; 
lean_dec(v_h__1_427_);
v_lhs_431_ = lean_ctor_get(v_e_426_, 0);
lean_inc_ref(v_lhs_431_);
v_rhs_432_ = lean_ctor_get(v_e_426_, 1);
lean_inc_ref(v_rhs_432_);
lean_dec_ref_known(v_e_426_, 2);
v___x_433_ = lean_apply_2(v_h__2_428_, v_lhs_431_, v_rhs_432_);
return v___x_433_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_AC_Expr_toSeq(lean_object* v_e_434_){
_start:
{
if (lean_obj_tag(v_e_434_) == 0)
{
lean_object* v_x_435_; lean_object* v___x_437_; uint8_t v_isShared_438_; uint8_t v_isSharedCheck_442_; 
v_x_435_ = lean_ctor_get(v_e_434_, 0);
v_isSharedCheck_442_ = !lean_is_exclusive(v_e_434_);
if (v_isSharedCheck_442_ == 0)
{
v___x_437_ = v_e_434_;
v_isShared_438_ = v_isSharedCheck_442_;
goto v_resetjp_436_;
}
else
{
lean_inc(v_x_435_);
lean_dec(v_e_434_);
v___x_437_ = lean_box(0);
v_isShared_438_ = v_isSharedCheck_442_;
goto v_resetjp_436_;
}
v_resetjp_436_:
{
lean_object* v___x_440_; 
if (v_isShared_438_ == 0)
{
v___x_440_ = v___x_437_;
goto v_reusejp_439_;
}
else
{
lean_object* v_reuseFailAlloc_441_; 
v_reuseFailAlloc_441_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_441_, 0, v_x_435_);
v___x_440_ = v_reuseFailAlloc_441_;
goto v_reusejp_439_;
}
v_reusejp_439_:
{
return v___x_440_;
}
}
}
else
{
lean_object* v_lhs_443_; lean_object* v_rhs_444_; lean_object* v___x_445_; lean_object* v___x_446_; 
v_lhs_443_ = lean_ctor_get(v_e_434_, 0);
lean_inc_ref(v_lhs_443_);
v_rhs_444_ = lean_ctor_get(v_e_434_, 1);
lean_inc_ref(v_rhs_444_);
lean_dec_ref_known(v_e_434_, 2);
v___x_445_ = l_Lean_Grind_AC_Expr_toSeq(v_rhs_444_);
v___x_446_ = l_Lean_Grind_AC_Expr_toSeq_x27(v_lhs_443_, v___x_445_);
lean_dec_ref(v_lhs_443_);
return v___x_446_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_AC_Seq_erase0(lean_object* v_s_447_){
_start:
{
if (lean_obj_tag(v_s_447_) == 0)
{
return v_s_447_;
}
else
{
lean_object* v_x_448_; lean_object* v_s_449_; lean_object* v___x_451_; uint8_t v_isShared_452_; uint8_t v_isSharedCheck_462_; 
v_x_448_ = lean_ctor_get(v_s_447_, 0);
v_s_449_ = lean_ctor_get(v_s_447_, 1);
v_isSharedCheck_462_ = !lean_is_exclusive(v_s_447_);
if (v_isSharedCheck_462_ == 0)
{
v___x_451_ = v_s_447_;
v_isShared_452_ = v_isSharedCheck_462_;
goto v_resetjp_450_;
}
else
{
lean_inc(v_s_449_);
lean_inc(v_x_448_);
lean_dec(v_s_447_);
v___x_451_ = lean_box(0);
v_isShared_452_ = v_isSharedCheck_462_;
goto v_resetjp_450_;
}
v_resetjp_450_:
{
lean_object* v_s_x27_453_; lean_object* v___x_454_; uint8_t v___x_455_; 
v_s_x27_453_ = l_Lean_Grind_AC_Seq_erase0(v_s_449_);
v___x_454_ = lean_unsigned_to_nat(0u);
v___x_455_ = lean_nat_dec_eq(v_x_448_, v___x_454_);
if (v___x_455_ == 0)
{
lean_object* v___x_456_; uint8_t v___x_457_; 
v___x_456_ = ((lean_object*)(l_Lean_Grind_AC_instInhabitedSeq_default___closed__0));
v___x_457_ = l_Lean_Grind_AC_instBEqSeq_beq(v_s_x27_453_, v___x_456_);
if (v___x_457_ == 0)
{
lean_object* v___x_459_; 
if (v_isShared_452_ == 0)
{
lean_ctor_set(v___x_451_, 1, v_s_x27_453_);
v___x_459_ = v___x_451_;
goto v_reusejp_458_;
}
else
{
lean_object* v_reuseFailAlloc_460_; 
v_reuseFailAlloc_460_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_460_, 0, v_x_448_);
lean_ctor_set(v_reuseFailAlloc_460_, 1, v_s_x27_453_);
v___x_459_ = v_reuseFailAlloc_460_;
goto v_reusejp_458_;
}
v_reusejp_458_:
{
return v___x_459_;
}
}
else
{
lean_object* v___x_461_; 
lean_dec_ref(v_s_x27_453_);
lean_del_object(v___x_451_);
v___x_461_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_461_, 0, v_x_448_);
return v___x_461_;
}
}
else
{
lean_del_object(v___x_451_);
lean_dec(v_x_448_);
return v_s_x27_453_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_AC_0__Lean_Grind_AC_Seq_erase0_match__1_splitter___redArg(lean_object* v_s_463_, lean_object* v_h__1_464_, lean_object* v_h__2_465_){
_start:
{
if (lean_obj_tag(v_s_463_) == 0)
{
lean_object* v_x_466_; lean_object* v___x_467_; 
lean_dec(v_h__2_465_);
v_x_466_ = lean_ctor_get(v_s_463_, 0);
lean_inc(v_x_466_);
lean_dec_ref_known(v_s_463_, 1);
v___x_467_ = lean_apply_1(v_h__1_464_, v_x_466_);
return v___x_467_;
}
else
{
lean_object* v_x_468_; lean_object* v_s_469_; lean_object* v___x_470_; 
lean_dec(v_h__1_464_);
v_x_468_ = lean_ctor_get(v_s_463_, 0);
lean_inc(v_x_468_);
v_s_469_ = lean_ctor_get(v_s_463_, 1);
lean_inc_ref(v_s_469_);
lean_dec_ref_known(v_s_463_, 2);
v___x_470_ = lean_apply_2(v_h__2_465_, v_x_468_, v_s_469_);
return v___x_470_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_AC_0__Lean_Grind_AC_Seq_erase0_match__1_splitter(lean_object* v_motive_471_, lean_object* v_s_472_, lean_object* v_h__1_473_, lean_object* v_h__2_474_){
_start:
{
if (lean_obj_tag(v_s_472_) == 0)
{
lean_object* v_x_475_; lean_object* v___x_476_; 
lean_dec(v_h__2_474_);
v_x_475_ = lean_ctor_get(v_s_472_, 0);
lean_inc(v_x_475_);
lean_dec_ref_known(v_s_472_, 1);
v___x_476_ = lean_apply_1(v_h__1_473_, v_x_475_);
return v___x_476_;
}
else
{
lean_object* v_x_477_; lean_object* v_s_478_; lean_object* v___x_479_; 
lean_dec(v_h__1_473_);
v_x_477_ = lean_ctor_get(v_s_472_, 0);
lean_inc(v_x_477_);
v_s_478_ = lean_ctor_get(v_s_472_, 1);
lean_inc_ref(v_s_478_);
lean_dec_ref_known(v_s_472_, 2);
v___x_479_ = lean_apply_2(v_h__2_474_, v_x_477_, v_s_478_);
return v___x_479_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_AC_Seq_insert(lean_object* v_x_480_, lean_object* v_s_481_){
_start:
{
if (lean_obj_tag(v_s_481_) == 0)
{
lean_object* v_x_482_; uint8_t v___x_483_; 
v_x_482_ = lean_ctor_get(v_s_481_, 0);
v___x_483_ = l_Nat_blt(v_x_480_, v_x_482_);
if (v___x_483_ == 0)
{
lean_object* v___x_485_; uint8_t v_isShared_486_; uint8_t v_isSharedCheck_491_; 
lean_inc(v_x_482_);
v_isSharedCheck_491_ = !lean_is_exclusive(v_s_481_);
if (v_isSharedCheck_491_ == 0)
{
lean_object* v_unused_492_; 
v_unused_492_ = lean_ctor_get(v_s_481_, 0);
lean_dec(v_unused_492_);
v___x_485_ = v_s_481_;
v_isShared_486_ = v_isSharedCheck_491_;
goto v_resetjp_484_;
}
else
{
lean_dec(v_s_481_);
v___x_485_ = lean_box(0);
v_isShared_486_ = v_isSharedCheck_491_;
goto v_resetjp_484_;
}
v_resetjp_484_:
{
lean_object* v___x_488_; 
if (v_isShared_486_ == 0)
{
lean_ctor_set(v___x_485_, 0, v_x_480_);
v___x_488_ = v___x_485_;
goto v_reusejp_487_;
}
else
{
lean_object* v_reuseFailAlloc_490_; 
v_reuseFailAlloc_490_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_490_, 0, v_x_480_);
v___x_488_ = v_reuseFailAlloc_490_;
goto v_reusejp_487_;
}
v_reusejp_487_:
{
lean_object* v___x_489_; 
v___x_489_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_489_, 0, v_x_482_);
lean_ctor_set(v___x_489_, 1, v___x_488_);
return v___x_489_;
}
}
}
else
{
lean_object* v___x_493_; 
v___x_493_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_493_, 0, v_x_480_);
lean_ctor_set(v___x_493_, 1, v_s_481_);
return v___x_493_;
}
}
else
{
lean_object* v_x_494_; lean_object* v_s_495_; uint8_t v___x_496_; 
v_x_494_ = lean_ctor_get(v_s_481_, 0);
v_s_495_ = lean_ctor_get(v_s_481_, 1);
v___x_496_ = l_Nat_blt(v_x_480_, v_x_494_);
if (v___x_496_ == 0)
{
lean_object* v___x_498_; uint8_t v_isShared_499_; uint8_t v_isSharedCheck_504_; 
lean_inc_ref(v_s_495_);
lean_inc(v_x_494_);
v_isSharedCheck_504_ = !lean_is_exclusive(v_s_481_);
if (v_isSharedCheck_504_ == 0)
{
lean_object* v_unused_505_; lean_object* v_unused_506_; 
v_unused_505_ = lean_ctor_get(v_s_481_, 1);
lean_dec(v_unused_505_);
v_unused_506_ = lean_ctor_get(v_s_481_, 0);
lean_dec(v_unused_506_);
v___x_498_ = v_s_481_;
v_isShared_499_ = v_isSharedCheck_504_;
goto v_resetjp_497_;
}
else
{
lean_dec(v_s_481_);
v___x_498_ = lean_box(0);
v_isShared_499_ = v_isSharedCheck_504_;
goto v_resetjp_497_;
}
v_resetjp_497_:
{
lean_object* v___x_500_; lean_object* v___x_502_; 
v___x_500_ = l_Lean_Grind_AC_Seq_insert(v_x_480_, v_s_495_);
if (v_isShared_499_ == 0)
{
lean_ctor_set(v___x_498_, 1, v___x_500_);
v___x_502_ = v___x_498_;
goto v_reusejp_501_;
}
else
{
lean_object* v_reuseFailAlloc_503_; 
v_reuseFailAlloc_503_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_503_, 0, v_x_494_);
lean_ctor_set(v_reuseFailAlloc_503_, 1, v___x_500_);
v___x_502_ = v_reuseFailAlloc_503_;
goto v_reusejp_501_;
}
v_reusejp_501_:
{
return v___x_502_;
}
}
}
else
{
lean_object* v___x_507_; 
v___x_507_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_507_, 0, v_x_480_);
lean_ctor_set(v___x_507_, 1, v_s_481_);
return v___x_507_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_AC_Seq_sort_x27(lean_object* v_s_508_, lean_object* v_acc_509_){
_start:
{
if (lean_obj_tag(v_s_508_) == 0)
{
lean_object* v_x_510_; lean_object* v___x_511_; 
v_x_510_ = lean_ctor_get(v_s_508_, 0);
lean_inc(v_x_510_);
lean_dec_ref_known(v_s_508_, 1);
v___x_511_ = l_Lean_Grind_AC_Seq_insert(v_x_510_, v_acc_509_);
return v___x_511_;
}
else
{
lean_object* v_x_512_; lean_object* v_s_513_; lean_object* v___x_514_; 
v_x_512_ = lean_ctor_get(v_s_508_, 0);
lean_inc(v_x_512_);
v_s_513_ = lean_ctor_get(v_s_508_, 1);
lean_inc_ref(v_s_513_);
lean_dec_ref_known(v_s_508_, 2);
v___x_514_ = l_Lean_Grind_AC_Seq_insert(v_x_512_, v_acc_509_);
v_s_508_ = v_s_513_;
v_acc_509_ = v___x_514_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_AC_Seq_sort(lean_object* v_s_516_){
_start:
{
if (lean_obj_tag(v_s_516_) == 0)
{
return v_s_516_;
}
else
{
lean_object* v_x_517_; lean_object* v_s_518_; lean_object* v___x_519_; lean_object* v___x_520_; 
v_x_517_ = lean_ctor_get(v_s_516_, 0);
lean_inc(v_x_517_);
v_s_518_ = lean_ctor_get(v_s_516_, 1);
lean_inc_ref(v_s_518_);
lean_dec_ref_known(v_s_516_, 2);
v___x_519_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_519_, 0, v_x_517_);
v___x_520_ = l_Lean_Grind_AC_Seq_sort_x27(v_s_518_, v___x_519_);
return v___x_520_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_AC_Seq_eraseDup(lean_object* v_s_521_){
_start:
{
if (lean_obj_tag(v_s_521_) == 0)
{
return v_s_521_;
}
else
{
lean_object* v_x_522_; lean_object* v_s_523_; lean_object* v___x_525_; uint8_t v_isShared_526_; uint8_t v_isSharedCheck_546_; 
v_x_522_ = lean_ctor_get(v_s_521_, 0);
v_s_523_ = lean_ctor_get(v_s_521_, 1);
v_isSharedCheck_546_ = !lean_is_exclusive(v_s_521_);
if (v_isSharedCheck_546_ == 0)
{
v___x_525_ = v_s_521_;
v_isShared_526_ = v_isSharedCheck_546_;
goto v_resetjp_524_;
}
else
{
lean_inc(v_s_523_);
lean_inc(v_x_522_);
lean_dec(v_s_521_);
v___x_525_ = lean_box(0);
v_isShared_526_ = v_isSharedCheck_546_;
goto v_resetjp_524_;
}
v_resetjp_524_:
{
lean_object* v_s_x27_527_; 
v_s_x27_527_ = l_Lean_Grind_AC_Seq_eraseDup(v_s_523_);
if (lean_obj_tag(v_s_x27_527_) == 0)
{
lean_object* v_x_528_; uint8_t v___x_529_; 
v_x_528_ = lean_ctor_get(v_s_x27_527_, 0);
v___x_529_ = lean_nat_dec_eq(v_x_522_, v_x_528_);
if (v___x_529_ == 0)
{
lean_object* v___x_531_; 
if (v_isShared_526_ == 0)
{
lean_ctor_set(v___x_525_, 1, v_s_x27_527_);
v___x_531_ = v___x_525_;
goto v_reusejp_530_;
}
else
{
lean_object* v_reuseFailAlloc_532_; 
v_reuseFailAlloc_532_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_532_, 0, v_x_522_);
lean_ctor_set(v_reuseFailAlloc_532_, 1, v_s_x27_527_);
v___x_531_ = v_reuseFailAlloc_532_;
goto v_reusejp_530_;
}
v_reusejp_530_:
{
return v___x_531_;
}
}
else
{
lean_object* v___x_534_; uint8_t v_isShared_535_; uint8_t v_isSharedCheck_539_; 
lean_del_object(v___x_525_);
v_isSharedCheck_539_ = !lean_is_exclusive(v_s_x27_527_);
if (v_isSharedCheck_539_ == 0)
{
lean_object* v_unused_540_; 
v_unused_540_ = lean_ctor_get(v_s_x27_527_, 0);
lean_dec(v_unused_540_);
v___x_534_ = v_s_x27_527_;
v_isShared_535_ = v_isSharedCheck_539_;
goto v_resetjp_533_;
}
else
{
lean_dec(v_s_x27_527_);
v___x_534_ = lean_box(0);
v_isShared_535_ = v_isSharedCheck_539_;
goto v_resetjp_533_;
}
v_resetjp_533_:
{
lean_object* v___x_537_; 
if (v_isShared_535_ == 0)
{
lean_ctor_set(v___x_534_, 0, v_x_522_);
v___x_537_ = v___x_534_;
goto v_reusejp_536_;
}
else
{
lean_object* v_reuseFailAlloc_538_; 
v_reuseFailAlloc_538_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_538_, 0, v_x_522_);
v___x_537_ = v_reuseFailAlloc_538_;
goto v_reusejp_536_;
}
v_reusejp_536_:
{
return v___x_537_;
}
}
}
}
else
{
lean_object* v_x_541_; uint8_t v___x_542_; 
v_x_541_ = lean_ctor_get(v_s_x27_527_, 0);
v___x_542_ = lean_nat_dec_eq(v_x_522_, v_x_541_);
if (v___x_542_ == 0)
{
lean_object* v___x_544_; 
if (v_isShared_526_ == 0)
{
lean_ctor_set(v___x_525_, 1, v_s_x27_527_);
v___x_544_ = v___x_525_;
goto v_reusejp_543_;
}
else
{
lean_object* v_reuseFailAlloc_545_; 
v_reuseFailAlloc_545_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_545_, 0, v_x_522_);
lean_ctor_set(v_reuseFailAlloc_545_, 1, v_s_x27_527_);
v___x_544_ = v_reuseFailAlloc_545_;
goto v_reusejp_543_;
}
v_reusejp_543_:
{
return v___x_544_;
}
}
else
{
lean_del_object(v___x_525_);
lean_dec(v_x_522_);
return v_s_x27_527_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_AC_Seq_concat(lean_object* v_s_u2081_547_, lean_object* v_s_u2082_548_){
_start:
{
if (lean_obj_tag(v_s_u2081_547_) == 0)
{
lean_object* v_x_549_; lean_object* v___x_550_; 
v_x_549_ = lean_ctor_get(v_s_u2081_547_, 0);
lean_inc(v_x_549_);
lean_dec_ref_known(v_s_u2081_547_, 1);
v___x_550_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_550_, 0, v_x_549_);
lean_ctor_set(v___x_550_, 1, v_s_u2082_548_);
return v___x_550_;
}
else
{
lean_object* v_x_551_; lean_object* v_s_552_; lean_object* v___x_554_; uint8_t v_isShared_555_; uint8_t v_isSharedCheck_560_; 
v_x_551_ = lean_ctor_get(v_s_u2081_547_, 0);
v_s_552_ = lean_ctor_get(v_s_u2081_547_, 1);
v_isSharedCheck_560_ = !lean_is_exclusive(v_s_u2081_547_);
if (v_isSharedCheck_560_ == 0)
{
v___x_554_ = v_s_u2081_547_;
v_isShared_555_ = v_isSharedCheck_560_;
goto v_resetjp_553_;
}
else
{
lean_inc(v_s_552_);
lean_inc(v_x_551_);
lean_dec(v_s_u2081_547_);
v___x_554_ = lean_box(0);
v_isShared_555_ = v_isSharedCheck_560_;
goto v_resetjp_553_;
}
v_resetjp_553_:
{
lean_object* v___x_556_; lean_object* v___x_558_; 
v___x_556_ = l_Lean_Grind_AC_Seq_concat(v_s_552_, v_s_u2082_548_);
if (v_isShared_555_ == 0)
{
lean_ctor_set(v___x_554_, 1, v___x_556_);
v___x_558_ = v___x_554_;
goto v_reusejp_557_;
}
else
{
lean_object* v_reuseFailAlloc_559_; 
v_reuseFailAlloc_559_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_559_, 0, v_x_551_);
lean_ctor_set(v_reuseFailAlloc_559_, 1, v___x_556_);
v___x_558_ = v_reuseFailAlloc_559_;
goto v_reusejp_557_;
}
v_reusejp_557_:
{
return v___x_558_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_AC_Seq_unionFuel(lean_object* v_fuel_561_, lean_object* v_s_u2081_562_, lean_object* v_s_u2082_563_){
_start:
{
lean_object* v_zero_564_; uint8_t v_isZero_565_; 
v_zero_564_ = lean_unsigned_to_nat(0u);
v_isZero_565_ = lean_nat_dec_eq(v_fuel_561_, v_zero_564_);
if (v_isZero_565_ == 1)
{
lean_object* v___x_566_; 
v___x_566_ = l_Lean_Grind_AC_Seq_concat(v_s_u2081_562_, v_s_u2082_563_);
return v___x_566_;
}
else
{
if (lean_obj_tag(v_s_u2081_562_) == 0)
{
if (lean_obj_tag(v_s_u2082_563_) == 0)
{
lean_object* v_x_567_; lean_object* v_x_568_; uint8_t v___x_569_; 
v_x_567_ = lean_ctor_get(v_s_u2081_562_, 0);
v_x_568_ = lean_ctor_get(v_s_u2082_563_, 0);
v___x_569_ = l_Nat_blt(v_x_567_, v_x_568_);
if (v___x_569_ == 0)
{
lean_object* v___x_570_; 
lean_inc(v_x_568_);
lean_dec_ref_known(v_s_u2082_563_, 1);
v___x_570_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_570_, 0, v_x_568_);
lean_ctor_set(v___x_570_, 1, v_s_u2081_562_);
return v___x_570_;
}
else
{
lean_object* v___x_571_; 
lean_inc(v_x_567_);
lean_dec_ref_known(v_s_u2081_562_, 1);
v___x_571_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_571_, 0, v_x_567_);
lean_ctor_set(v___x_571_, 1, v_s_u2082_563_);
return v___x_571_;
}
}
else
{
lean_object* v_x_572_; lean_object* v___x_573_; 
v_x_572_ = lean_ctor_get(v_s_u2081_562_, 0);
lean_inc(v_x_572_);
lean_dec_ref_known(v_s_u2081_562_, 1);
v___x_573_ = l_Lean_Grind_AC_Seq_insert(v_x_572_, v_s_u2082_563_);
return v___x_573_;
}
}
else
{
if (lean_obj_tag(v_s_u2082_563_) == 0)
{
lean_object* v_x_574_; lean_object* v___x_575_; 
v_x_574_ = lean_ctor_get(v_s_u2082_563_, 0);
lean_inc(v_x_574_);
lean_dec_ref_known(v_s_u2082_563_, 1);
v___x_575_ = l_Lean_Grind_AC_Seq_insert(v_x_574_, v_s_u2081_562_);
return v___x_575_;
}
else
{
lean_object* v_x_576_; lean_object* v_s_577_; lean_object* v_x_578_; lean_object* v_s_579_; lean_object* v_one_580_; lean_object* v_n_581_; uint8_t v___x_582_; 
v_x_576_ = lean_ctor_get(v_s_u2081_562_, 0);
v_s_577_ = lean_ctor_get(v_s_u2081_562_, 1);
v_x_578_ = lean_ctor_get(v_s_u2082_563_, 0);
v_s_579_ = lean_ctor_get(v_s_u2082_563_, 1);
v_one_580_ = lean_unsigned_to_nat(1u);
v_n_581_ = lean_nat_sub(v_fuel_561_, v_one_580_);
v___x_582_ = l_Nat_blt(v_x_576_, v_x_578_);
if (v___x_582_ == 0)
{
lean_object* v___x_584_; uint8_t v_isShared_585_; uint8_t v_isSharedCheck_590_; 
lean_inc_ref(v_s_579_);
lean_inc(v_x_578_);
v_isSharedCheck_590_ = !lean_is_exclusive(v_s_u2082_563_);
if (v_isSharedCheck_590_ == 0)
{
lean_object* v_unused_591_; lean_object* v_unused_592_; 
v_unused_591_ = lean_ctor_get(v_s_u2082_563_, 1);
lean_dec(v_unused_591_);
v_unused_592_ = lean_ctor_get(v_s_u2082_563_, 0);
lean_dec(v_unused_592_);
v___x_584_ = v_s_u2082_563_;
v_isShared_585_ = v_isSharedCheck_590_;
goto v_resetjp_583_;
}
else
{
lean_dec(v_s_u2082_563_);
v___x_584_ = lean_box(0);
v_isShared_585_ = v_isSharedCheck_590_;
goto v_resetjp_583_;
}
v_resetjp_583_:
{
lean_object* v___x_586_; lean_object* v___x_588_; 
v___x_586_ = l_Lean_Grind_AC_Seq_unionFuel(v_n_581_, v_s_u2081_562_, v_s_579_);
lean_dec(v_n_581_);
if (v_isShared_585_ == 0)
{
lean_ctor_set(v___x_584_, 1, v___x_586_);
v___x_588_ = v___x_584_;
goto v_reusejp_587_;
}
else
{
lean_object* v_reuseFailAlloc_589_; 
v_reuseFailAlloc_589_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_589_, 0, v_x_578_);
lean_ctor_set(v_reuseFailAlloc_589_, 1, v___x_586_);
v___x_588_ = v_reuseFailAlloc_589_;
goto v_reusejp_587_;
}
v_reusejp_587_:
{
return v___x_588_;
}
}
}
else
{
lean_object* v___x_594_; uint8_t v_isShared_595_; uint8_t v_isSharedCheck_600_; 
lean_inc_ref(v_s_577_);
lean_inc(v_x_576_);
v_isSharedCheck_600_ = !lean_is_exclusive(v_s_u2081_562_);
if (v_isSharedCheck_600_ == 0)
{
lean_object* v_unused_601_; lean_object* v_unused_602_; 
v_unused_601_ = lean_ctor_get(v_s_u2081_562_, 1);
lean_dec(v_unused_601_);
v_unused_602_ = lean_ctor_get(v_s_u2081_562_, 0);
lean_dec(v_unused_602_);
v___x_594_ = v_s_u2081_562_;
v_isShared_595_ = v_isSharedCheck_600_;
goto v_resetjp_593_;
}
else
{
lean_dec(v_s_u2081_562_);
v___x_594_ = lean_box(0);
v_isShared_595_ = v_isSharedCheck_600_;
goto v_resetjp_593_;
}
v_resetjp_593_:
{
lean_object* v___x_596_; lean_object* v___x_598_; 
v___x_596_ = l_Lean_Grind_AC_Seq_unionFuel(v_n_581_, v_s_577_, v_s_u2082_563_);
lean_dec(v_n_581_);
if (v_isShared_595_ == 0)
{
lean_ctor_set(v___x_594_, 1, v___x_596_);
v___x_598_ = v___x_594_;
goto v_reusejp_597_;
}
else
{
lean_object* v_reuseFailAlloc_599_; 
v_reuseFailAlloc_599_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_599_, 0, v_x_576_);
lean_ctor_set(v_reuseFailAlloc_599_, 1, v___x_596_);
v___x_598_ = v_reuseFailAlloc_599_;
goto v_reusejp_597_;
}
v_reusejp_597_:
{
return v___x_598_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_AC_Seq_unionFuel___boxed(lean_object* v_fuel_603_, lean_object* v_s_u2081_604_, lean_object* v_s_u2082_605_){
_start:
{
lean_object* v_res_606_; 
v_res_606_ = l_Lean_Grind_AC_Seq_unionFuel(v_fuel_603_, v_s_u2081_604_, v_s_u2082_605_);
lean_dec(v_fuel_603_);
return v_res_606_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_AC_0__Lean_Grind_AC_Seq_unionFuel_match__3_splitter___redArg(lean_object* v_fuel_607_, lean_object* v_h__1_608_, lean_object* v_h__2_609_){
_start:
{
lean_object* v_zero_610_; uint8_t v_isZero_611_; 
v_zero_610_ = lean_unsigned_to_nat(0u);
v_isZero_611_ = lean_nat_dec_eq(v_fuel_607_, v_zero_610_);
if (v_isZero_611_ == 1)
{
lean_object* v___x_612_; lean_object* v___x_613_; 
lean_dec(v_h__2_609_);
v___x_612_ = lean_box(0);
v___x_613_ = lean_apply_1(v_h__1_608_, v___x_612_);
return v___x_613_;
}
else
{
lean_object* v_one_614_; lean_object* v_n_615_; lean_object* v___x_616_; 
lean_dec(v_h__1_608_);
v_one_614_ = lean_unsigned_to_nat(1u);
v_n_615_ = lean_nat_sub(v_fuel_607_, v_one_614_);
v___x_616_ = lean_apply_1(v_h__2_609_, v_n_615_);
return v___x_616_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_AC_0__Lean_Grind_AC_Seq_unionFuel_match__3_splitter___redArg___boxed(lean_object* v_fuel_617_, lean_object* v_h__1_618_, lean_object* v_h__2_619_){
_start:
{
lean_object* v_res_620_; 
v_res_620_ = l___private_Init_Grind_AC_0__Lean_Grind_AC_Seq_unionFuel_match__3_splitter___redArg(v_fuel_617_, v_h__1_618_, v_h__2_619_);
lean_dec(v_fuel_617_);
return v_res_620_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_AC_0__Lean_Grind_AC_Seq_unionFuel_match__3_splitter(lean_object* v_motive_621_, lean_object* v_fuel_622_, lean_object* v_h__1_623_, lean_object* v_h__2_624_){
_start:
{
lean_object* v_zero_625_; uint8_t v_isZero_626_; 
v_zero_625_ = lean_unsigned_to_nat(0u);
v_isZero_626_ = lean_nat_dec_eq(v_fuel_622_, v_zero_625_);
if (v_isZero_626_ == 1)
{
lean_object* v___x_627_; lean_object* v___x_628_; 
lean_dec(v_h__2_624_);
v___x_627_ = lean_box(0);
v___x_628_ = lean_apply_1(v_h__1_623_, v___x_627_);
return v___x_628_;
}
else
{
lean_object* v_one_629_; lean_object* v_n_630_; lean_object* v___x_631_; 
lean_dec(v_h__1_623_);
v_one_629_ = lean_unsigned_to_nat(1u);
v_n_630_ = lean_nat_sub(v_fuel_622_, v_one_629_);
v___x_631_ = lean_apply_1(v_h__2_624_, v_n_630_);
return v___x_631_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_AC_0__Lean_Grind_AC_Seq_unionFuel_match__3_splitter___boxed(lean_object* v_motive_632_, lean_object* v_fuel_633_, lean_object* v_h__1_634_, lean_object* v_h__2_635_){
_start:
{
lean_object* v_res_636_; 
v_res_636_ = l___private_Init_Grind_AC_0__Lean_Grind_AC_Seq_unionFuel_match__3_splitter(v_motive_632_, v_fuel_633_, v_h__1_634_, v_h__2_635_);
lean_dec(v_fuel_633_);
return v_res_636_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_AC_0__Lean_Grind_AC_Seq_unionFuel_match__1_splitter___redArg(lean_object* v_s_u2081_637_, lean_object* v_s_u2082_638_, lean_object* v_h__1_639_, lean_object* v_h__2_640_, lean_object* v_h__3_641_, lean_object* v_h__4_642_){
_start:
{
if (lean_obj_tag(v_s_u2081_637_) == 0)
{
lean_dec(v_h__4_642_);
lean_dec(v_h__3_641_);
if (lean_obj_tag(v_s_u2082_638_) == 0)
{
lean_object* v_x_643_; lean_object* v_x_644_; lean_object* v___x_645_; 
lean_dec(v_h__2_640_);
v_x_643_ = lean_ctor_get(v_s_u2081_637_, 0);
lean_inc(v_x_643_);
lean_dec_ref_known(v_s_u2081_637_, 1);
v_x_644_ = lean_ctor_get(v_s_u2082_638_, 0);
lean_inc(v_x_644_);
lean_dec_ref_known(v_s_u2082_638_, 1);
v___x_645_ = lean_apply_2(v_h__1_639_, v_x_643_, v_x_644_);
return v___x_645_;
}
else
{
lean_object* v_x_646_; lean_object* v_x_647_; lean_object* v_s_648_; lean_object* v___x_649_; 
lean_dec(v_h__1_639_);
v_x_646_ = lean_ctor_get(v_s_u2081_637_, 0);
lean_inc(v_x_646_);
lean_dec_ref_known(v_s_u2081_637_, 1);
v_x_647_ = lean_ctor_get(v_s_u2082_638_, 0);
lean_inc(v_x_647_);
v_s_648_ = lean_ctor_get(v_s_u2082_638_, 1);
lean_inc_ref(v_s_648_);
lean_dec_ref_known(v_s_u2082_638_, 2);
v___x_649_ = lean_apply_3(v_h__2_640_, v_x_646_, v_x_647_, v_s_648_);
return v___x_649_;
}
}
else
{
lean_dec(v_h__2_640_);
lean_dec(v_h__1_639_);
if (lean_obj_tag(v_s_u2082_638_) == 0)
{
lean_object* v_x_650_; lean_object* v_s_651_; lean_object* v_x_652_; lean_object* v___x_653_; 
lean_dec(v_h__4_642_);
v_x_650_ = lean_ctor_get(v_s_u2081_637_, 0);
lean_inc(v_x_650_);
v_s_651_ = lean_ctor_get(v_s_u2081_637_, 1);
lean_inc_ref(v_s_651_);
lean_dec_ref_known(v_s_u2081_637_, 2);
v_x_652_ = lean_ctor_get(v_s_u2082_638_, 0);
lean_inc(v_x_652_);
lean_dec_ref_known(v_s_u2082_638_, 1);
v___x_653_ = lean_apply_3(v_h__3_641_, v_x_650_, v_s_651_, v_x_652_);
return v___x_653_;
}
else
{
lean_object* v_x_654_; lean_object* v_s_655_; lean_object* v_x_656_; lean_object* v_s_657_; lean_object* v___x_658_; 
lean_dec(v_h__3_641_);
v_x_654_ = lean_ctor_get(v_s_u2081_637_, 0);
lean_inc(v_x_654_);
v_s_655_ = lean_ctor_get(v_s_u2081_637_, 1);
lean_inc_ref(v_s_655_);
lean_dec_ref_known(v_s_u2081_637_, 2);
v_x_656_ = lean_ctor_get(v_s_u2082_638_, 0);
lean_inc(v_x_656_);
v_s_657_ = lean_ctor_get(v_s_u2082_638_, 1);
lean_inc_ref(v_s_657_);
lean_dec_ref_known(v_s_u2082_638_, 2);
v___x_658_ = lean_apply_4(v_h__4_642_, v_x_654_, v_s_655_, v_x_656_, v_s_657_);
return v___x_658_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_AC_0__Lean_Grind_AC_Seq_unionFuel_match__1_splitter(lean_object* v_motive_659_, lean_object* v_s_u2081_660_, lean_object* v_s_u2082_661_, lean_object* v_h__1_662_, lean_object* v_h__2_663_, lean_object* v_h__3_664_, lean_object* v_h__4_665_){
_start:
{
if (lean_obj_tag(v_s_u2081_660_) == 0)
{
lean_dec(v_h__4_665_);
lean_dec(v_h__3_664_);
if (lean_obj_tag(v_s_u2082_661_) == 0)
{
lean_object* v_x_666_; lean_object* v_x_667_; lean_object* v___x_668_; 
lean_dec(v_h__2_663_);
v_x_666_ = lean_ctor_get(v_s_u2081_660_, 0);
lean_inc(v_x_666_);
lean_dec_ref_known(v_s_u2081_660_, 1);
v_x_667_ = lean_ctor_get(v_s_u2082_661_, 0);
lean_inc(v_x_667_);
lean_dec_ref_known(v_s_u2082_661_, 1);
v___x_668_ = lean_apply_2(v_h__1_662_, v_x_666_, v_x_667_);
return v___x_668_;
}
else
{
lean_object* v_x_669_; lean_object* v_x_670_; lean_object* v_s_671_; lean_object* v___x_672_; 
lean_dec(v_h__1_662_);
v_x_669_ = lean_ctor_get(v_s_u2081_660_, 0);
lean_inc(v_x_669_);
lean_dec_ref_known(v_s_u2081_660_, 1);
v_x_670_ = lean_ctor_get(v_s_u2082_661_, 0);
lean_inc(v_x_670_);
v_s_671_ = lean_ctor_get(v_s_u2082_661_, 1);
lean_inc_ref(v_s_671_);
lean_dec_ref_known(v_s_u2082_661_, 2);
v___x_672_ = lean_apply_3(v_h__2_663_, v_x_669_, v_x_670_, v_s_671_);
return v___x_672_;
}
}
else
{
lean_dec(v_h__2_663_);
lean_dec(v_h__1_662_);
if (lean_obj_tag(v_s_u2082_661_) == 0)
{
lean_object* v_x_673_; lean_object* v_s_674_; lean_object* v_x_675_; lean_object* v___x_676_; 
lean_dec(v_h__4_665_);
v_x_673_ = lean_ctor_get(v_s_u2081_660_, 0);
lean_inc(v_x_673_);
v_s_674_ = lean_ctor_get(v_s_u2081_660_, 1);
lean_inc_ref(v_s_674_);
lean_dec_ref_known(v_s_u2081_660_, 2);
v_x_675_ = lean_ctor_get(v_s_u2082_661_, 0);
lean_inc(v_x_675_);
lean_dec_ref_known(v_s_u2082_661_, 1);
v___x_676_ = lean_apply_3(v_h__3_664_, v_x_673_, v_s_674_, v_x_675_);
return v___x_676_;
}
else
{
lean_object* v_x_677_; lean_object* v_s_678_; lean_object* v_x_679_; lean_object* v_s_680_; lean_object* v___x_681_; 
lean_dec(v_h__3_664_);
v_x_677_ = lean_ctor_get(v_s_u2081_660_, 0);
lean_inc(v_x_677_);
v_s_678_ = lean_ctor_get(v_s_u2081_660_, 1);
lean_inc_ref(v_s_678_);
lean_dec_ref_known(v_s_u2081_660_, 2);
v_x_679_ = lean_ctor_get(v_s_u2082_661_, 0);
lean_inc(v_x_679_);
v_s_680_ = lean_ctor_get(v_s_u2082_661_, 1);
lean_inc_ref(v_s_680_);
lean_dec_ref_known(v_s_u2082_661_, 2);
v___x_681_ = lean_apply_4(v_h__4_665_, v_x_677_, v_s_678_, v_x_679_, v_s_680_);
return v___x_681_;
}
}
}
}
static lean_object* _init_l_Lean_Grind_AC_hugeFuel(void){
_start:
{
lean_object* v___x_682_; 
v___x_682_ = lean_unsigned_to_nat(1000000u);
return v___x_682_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_AC_Seq_union(lean_object* v_s_u2081_683_, lean_object* v_s_u2082_684_){
_start:
{
lean_object* v___x_685_; lean_object* v___x_686_; 
v___x_685_ = lean_unsigned_to_nat(1000000u);
v___x_686_ = l_Lean_Grind_AC_Seq_unionFuel(v___x_685_, v_s_u2081_683_, v_s_u2082_684_);
return v___x_686_;
}
}
lean_object* runtime_initialize_Init_Data_Bool(uint8_t builtin);
lean_object* runtime_initialize_Init_LawfulBEqTactics(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_RArray(uint8_t builtin);
lean_object* runtime_initialize_Init_Classical(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Init_Grind_AC(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Data_Bool(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_LawfulBEqTactics(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_RArray(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Classical(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_Grind_AC_hugeFuel = _init_l_Lean_Grind_AC_hugeFuel();
lean_mark_persistent(l_Lean_Grind_AC_hugeFuel);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Init_Grind_AC(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Data_Bool(uint8_t builtin);
lean_object* initialize_Init_LawfulBEqTactics(uint8_t builtin);
lean_object* initialize_Init_Data_RArray(uint8_t builtin);
lean_object* initialize_Init_Classical(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Init_Grind_AC(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Data_Bool(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_LawfulBEqTactics(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_RArray(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Classical(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Grind_AC(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Init_Grind_AC(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Init_Grind_AC(builtin);
}
#ifdef __cplusplus
}
#endif
