// Lean compiler output
// Module: Init.Data.Nat.Internal.Linear
// Imports: public import Init.Data.RArray import Init.LawfulBEqTactics import Init.ByCases import Init.Data.Prod import Init.Data.Bool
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
typedef struct lean_struct_u8_o_o { uint8_t f0; lean_object* f1; lean_object* f2; } lean_struct_u8_o_o;
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
uint8_t l_Nat_blt(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* l_List_appendTR___redArg(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_fixedVar;
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_Expr_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_Expr_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_Expr_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_Expr_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_Expr_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_Expr_num_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_Expr_num_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_Expr_var_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_Expr_var_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_Expr_add_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_Expr_add_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_Expr_mulL_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_Expr_mulL_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_Expr_mulR_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_Expr_mulR_elim(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Nat_Internal_Linear_instInhabitedExpr_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Nat_Internal_Linear_instInhabitedExpr_default___closed__0 = (const lean_object*)&l_Nat_Internal_Linear_instInhabitedExpr_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Nat_Internal_Linear_instInhabitedExpr_default = (const lean_object*)&l_Nat_Internal_Linear_instInhabitedExpr_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Nat_Internal_Linear_instInhabitedExpr = (const lean_object*)&l_Nat_Internal_Linear_instInhabitedExpr_default___closed__0_value;
LEAN_EXPORT uint8_t l_Nat_Internal_Linear_instBEqExpr_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_instBEqExpr_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Nat_Internal_Linear_instBEqExpr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Nat_Internal_Linear_instBEqExpr_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Nat_Internal_Linear_instBEqExpr___closed__0 = (const lean_object*)&l_Nat_Internal_Linear_instBEqExpr___closed__0_value;
LEAN_EXPORT const lean_object* l_Nat_Internal_Linear_instBEqExpr = (const lean_object*)&l_Nat_Internal_Linear_instBEqExpr___closed__0_value;
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_Poly_insert(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_Poly_norm_go(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_Poly_norm(lean_object*);
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_Poly_cancelAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_hugeFuel;
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_Poly_cancel(lean_object*, lean_object*);
static const lean_ctor_object l_Nat_Internal_Linear_Poly_isNum_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Nat_Internal_Linear_Poly_isNum_x3f___closed__0 = (const lean_object*)&l_Nat_Internal_Linear_Poly_isNum_x3f___closed__0_value;
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_Poly_isNum_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_Poly_isNum_x3f___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Nat_Internal_Linear_Poly_isZero(lean_object*);
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_Poly_isZero___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Nat_Internal_Linear_Poly_isNonZero(lean_object*);
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_Poly_isNonZero___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_Expr_toPoly_go(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_Expr_toPoly_go___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_Expr_toPoly(lean_object*);
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_Expr_toPoly___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_Expr_toNormPoly(lean_object*);
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_Expr_toNormPoly___boxed(lean_object*);
static const lean_ctor_object l_Nat_Internal_Linear_Expr_inc___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Nat_Internal_Linear_Expr_inc___closed__0 = (const lean_object*)&l_Nat_Internal_Linear_Expr_inc___closed__0_value;
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_Expr_inc(lean_object*);
LEAN_EXPORT uint8_t l_List_beq___at___00Nat_Internal_Linear_instBEqPolyCnstr_beq_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_beq___at___00Nat_Internal_Linear_instBEqPolyCnstr_beq_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Nat_Internal_Linear_instBEqPolyCnstr_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_instBEqPolyCnstr_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Nat_Internal_Linear_instBEqPolyCnstr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Nat_Internal_Linear_instBEqPolyCnstr_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Nat_Internal_Linear_instBEqPolyCnstr___closed__0 = (const lean_object*)&l_Nat_Internal_Linear_instBEqPolyCnstr___closed__0_value;
LEAN_EXPORT const lean_object* l_Nat_Internal_Linear_instBEqPolyCnstr = (const lean_object*)&l_Nat_Internal_Linear_instBEqPolyCnstr___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Internal_Linear_0__Nat_Internal_Linear_instBEqPolyCnstr_beq_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Internal_Linear_0__Nat_Internal_Linear_instBEqPolyCnstr_beq_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Internal_Linear_0__Nat_Internal_Linear_instBEqPolyCnstr_beq_match__1_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_PolyCnstr_norm(lean_object*);
LEAN_EXPORT uint8_t l_Nat_Internal_Linear_PolyCnstr_isUnsat(lean_object*);
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_PolyCnstr_isUnsat___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Nat_Internal_Linear_PolyCnstr_isValid(lean_object*);
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_PolyCnstr_isValid___boxed(lean_object*);
LEAN_EXPORT lean_struct_u8_o_o l_Nat_Internal_Linear_ExprCnstr_toPoly___unboxed(lean_object*);
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_ExprCnstr_toPoly(lean_object*);
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_ExprCnstr_toPoly___unboxed___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_ExprCnstr_toPoly___boxed(lean_object*);
LEAN_EXPORT lean_struct_u8_o_o l_Nat_Internal_Linear_ExprCnstr_toNormPoly___unboxed(lean_object*);
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_ExprCnstr_toNormPoly(lean_object*);
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_ExprCnstr_toNormPoly___unboxed___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_ExprCnstr_toNormPoly___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_monomialToExpr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_Poly_toExpr_go(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_Poly_toExpr(lean_object*);
LEAN_EXPORT lean_struct_u8_o_o l_Nat_Internal_Linear_PolyCnstr_toExpr___unboxed(lean_object*);
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_PolyCnstr_toExpr(lean_object*);
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_PolyCnstr_toExpr___unboxed___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Internal_Linear_0__Nat_Internal_Linear_Poly_denote_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Internal_Linear_0__Nat_Internal_Linear_Poly_denote_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Internal_Linear_0__Nat_Internal_Linear_Poly_cancelAux_match__3_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Internal_Linear_0__Nat_Internal_Linear_Poly_cancelAux_match__3_splitter___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Internal_Linear_0__Nat_Internal_Linear_Poly_cancelAux_match__3_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Internal_Linear_0__Nat_Internal_Linear_Poly_cancelAux_match__3_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Internal_Linear_0__Nat_Internal_Linear_Poly_cancelAux_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Internal_Linear_0__Nat_Internal_Linear_Poly_cancelAux_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Internal_Linear_0__Nat_Internal_Linear_Expr_toPoly_go_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Internal_Linear_0__Nat_Internal_Linear_Expr_toPoly_go_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Internal_Linear_0__Nat_Internal_Linear_Poly_isZero_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Internal_Linear_0__Nat_Internal_Linear_Poly_isZero_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Internal_Linear_0__cond_match__1_splitter___redArg(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Internal_Linear_0__cond_match__1_splitter___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Internal_Linear_0__cond_match__1_splitter(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Internal_Linear_0__cond_match__1_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_Internal_elimOffset___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Nat_Internal_elimOffset(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_Internal_elimOffset___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_object* _init_l_Nat_Internal_Linear_fixedVar(void){
_start:
{
lean_object* v___x_1_; 
v___x_1_ = lean_unsigned_to_nat(100000000u);
return v___x_1_;
}
}
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_Expr_ctorIdx___impl(lean_object* v_x_2_){
_start:
{
lean_object* v___x_3_; 
v___x_3_ = lean_obj_tag_nat(v_x_2_);
return v___x_3_;
}
}
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_Expr_ctorIdx___impl___boxed(lean_object* v_x_4_){
_start:
{
lean_object* v_res_5_; 
v_res_5_ = l_Nat_Internal_Linear_Expr_ctorIdx___impl(v_x_4_);
lean_dec_ref(v_x_4_);
return v_res_5_;
}
}
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_Expr_ctorElim___redArg(lean_object* v_t_6_, lean_object* v_k_7_){
_start:
{
switch(lean_obj_tag(v_t_6_))
{
case 2:
{
lean_object* v_a_8_; lean_object* v_b_9_; lean_object* v___x_10_; 
v_a_8_ = lean_ctor_get(v_t_6_, 0);
lean_inc_ref(v_a_8_);
v_b_9_ = lean_ctor_get(v_t_6_, 1);
lean_inc_ref(v_b_9_);
lean_dec_ref_known(v_t_6_, 2);
v___x_10_ = lean_apply_2(v_k_7_, v_a_8_, v_b_9_);
return v___x_10_;
}
case 3:
{
lean_object* v_k_11_; lean_object* v_a_12_; lean_object* v___x_13_; 
v_k_11_ = lean_ctor_get(v_t_6_, 0);
lean_inc(v_k_11_);
v_a_12_ = lean_ctor_get(v_t_6_, 1);
lean_inc_ref(v_a_12_);
lean_dec_ref_known(v_t_6_, 2);
v___x_13_ = lean_apply_2(v_k_7_, v_k_11_, v_a_12_);
return v___x_13_;
}
case 4:
{
lean_object* v_a_14_; lean_object* v_k_15_; lean_object* v___x_16_; 
v_a_14_ = lean_ctor_get(v_t_6_, 0);
lean_inc_ref(v_a_14_);
v_k_15_ = lean_ctor_get(v_t_6_, 1);
lean_inc(v_k_15_);
lean_dec_ref_known(v_t_6_, 2);
v___x_16_ = lean_apply_2(v_k_7_, v_a_14_, v_k_15_);
return v___x_16_;
}
default: 
{
lean_object* v_v_17_; lean_object* v___x_18_; 
v_v_17_ = lean_ctor_get(v_t_6_, 0);
lean_inc(v_v_17_);
lean_dec_ref(v_t_6_);
v___x_18_ = lean_apply_1(v_k_7_, v_v_17_);
return v___x_18_;
}
}
}
}
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_Expr_ctorElim(lean_object* v_motive_19_, lean_object* v_ctorIdx_20_, lean_object* v_t_21_, lean_object* v_h_22_, lean_object* v_k_23_){
_start:
{
lean_object* v___x_24_; 
v___x_24_ = l_Nat_Internal_Linear_Expr_ctorElim___redArg(v_t_21_, v_k_23_);
return v___x_24_;
}
}
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_Expr_ctorElim___boxed(lean_object* v_motive_25_, lean_object* v_ctorIdx_26_, lean_object* v_t_27_, lean_object* v_h_28_, lean_object* v_k_29_){
_start:
{
lean_object* v_res_30_; 
v_res_30_ = l_Nat_Internal_Linear_Expr_ctorElim(v_motive_25_, v_ctorIdx_26_, v_t_27_, v_h_28_, v_k_29_);
lean_dec(v_ctorIdx_26_);
return v_res_30_;
}
}
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_Expr_num_elim___redArg(lean_object* v_t_31_, lean_object* v_num_32_){
_start:
{
lean_object* v___x_33_; 
v___x_33_ = l_Nat_Internal_Linear_Expr_ctorElim___redArg(v_t_31_, v_num_32_);
return v___x_33_;
}
}
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_Expr_num_elim(lean_object* v_motive_34_, lean_object* v_t_35_, lean_object* v_h_36_, lean_object* v_num_37_){
_start:
{
lean_object* v___x_38_; 
v___x_38_ = l_Nat_Internal_Linear_Expr_ctorElim___redArg(v_t_35_, v_num_37_);
return v___x_38_;
}
}
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_Expr_var_elim___redArg(lean_object* v_t_39_, lean_object* v_var_40_){
_start:
{
lean_object* v___x_41_; 
v___x_41_ = l_Nat_Internal_Linear_Expr_ctorElim___redArg(v_t_39_, v_var_40_);
return v___x_41_;
}
}
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_Expr_var_elim(lean_object* v_motive_42_, lean_object* v_t_43_, lean_object* v_h_44_, lean_object* v_var_45_){
_start:
{
lean_object* v___x_46_; 
v___x_46_ = l_Nat_Internal_Linear_Expr_ctorElim___redArg(v_t_43_, v_var_45_);
return v___x_46_;
}
}
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_Expr_add_elim___redArg(lean_object* v_t_47_, lean_object* v_add_48_){
_start:
{
lean_object* v___x_49_; 
v___x_49_ = l_Nat_Internal_Linear_Expr_ctorElim___redArg(v_t_47_, v_add_48_);
return v___x_49_;
}
}
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_Expr_add_elim(lean_object* v_motive_50_, lean_object* v_t_51_, lean_object* v_h_52_, lean_object* v_add_53_){
_start:
{
lean_object* v___x_54_; 
v___x_54_ = l_Nat_Internal_Linear_Expr_ctorElim___redArg(v_t_51_, v_add_53_);
return v___x_54_;
}
}
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_Expr_mulL_elim___redArg(lean_object* v_t_55_, lean_object* v_mulL_56_){
_start:
{
lean_object* v___x_57_; 
v___x_57_ = l_Nat_Internal_Linear_Expr_ctorElim___redArg(v_t_55_, v_mulL_56_);
return v___x_57_;
}
}
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_Expr_mulL_elim(lean_object* v_motive_58_, lean_object* v_t_59_, lean_object* v_h_60_, lean_object* v_mulL_61_){
_start:
{
lean_object* v___x_62_; 
v___x_62_ = l_Nat_Internal_Linear_Expr_ctorElim___redArg(v_t_59_, v_mulL_61_);
return v___x_62_;
}
}
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_Expr_mulR_elim___redArg(lean_object* v_t_63_, lean_object* v_mulR_64_){
_start:
{
lean_object* v___x_65_; 
v___x_65_ = l_Nat_Internal_Linear_Expr_ctorElim___redArg(v_t_63_, v_mulR_64_);
return v___x_65_;
}
}
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_Expr_mulR_elim(lean_object* v_motive_66_, lean_object* v_t_67_, lean_object* v_h_68_, lean_object* v_mulR_69_){
_start:
{
lean_object* v___x_70_; 
v___x_70_ = l_Nat_Internal_Linear_Expr_ctorElim___redArg(v_t_67_, v_mulR_69_);
return v___x_70_;
}
}
LEAN_EXPORT uint8_t l_Nat_Internal_Linear_instBEqExpr_beq(lean_object* v_x_75_, lean_object* v_x_76_){
_start:
{
switch(lean_obj_tag(v_x_75_))
{
case 0:
{
if (lean_obj_tag(v_x_76_) == 0)
{
lean_object* v_v_77_; lean_object* v_v_78_; uint8_t v___x_79_; 
v_v_77_ = lean_ctor_get(v_x_75_, 0);
v_v_78_ = lean_ctor_get(v_x_76_, 0);
v___x_79_ = lean_nat_dec_eq(v_v_77_, v_v_78_);
return v___x_79_;
}
else
{
uint8_t v___x_80_; 
v___x_80_ = 0;
return v___x_80_;
}
}
case 1:
{
if (lean_obj_tag(v_x_76_) == 1)
{
lean_object* v_i_81_; lean_object* v_i_82_; uint8_t v___x_83_; 
v_i_81_ = lean_ctor_get(v_x_75_, 0);
v_i_82_ = lean_ctor_get(v_x_76_, 0);
v___x_83_ = lean_nat_dec_eq(v_i_81_, v_i_82_);
return v___x_83_;
}
else
{
uint8_t v___x_84_; 
v___x_84_ = 0;
return v___x_84_;
}
}
case 2:
{
if (lean_obj_tag(v_x_76_) == 2)
{
lean_object* v_a_85_; lean_object* v_b_86_; lean_object* v_a_87_; lean_object* v_b_88_; uint8_t v___x_89_; 
v_a_85_ = lean_ctor_get(v_x_75_, 0);
v_b_86_ = lean_ctor_get(v_x_75_, 1);
v_a_87_ = lean_ctor_get(v_x_76_, 0);
v_b_88_ = lean_ctor_get(v_x_76_, 1);
v___x_89_ = l_Nat_Internal_Linear_instBEqExpr_beq(v_a_85_, v_a_87_);
if (v___x_89_ == 0)
{
return v___x_89_;
}
else
{
v_x_75_ = v_b_86_;
v_x_76_ = v_b_88_;
goto _start;
}
}
else
{
uint8_t v___x_91_; 
v___x_91_ = 0;
return v___x_91_;
}
}
case 3:
{
if (lean_obj_tag(v_x_76_) == 3)
{
lean_object* v_k_92_; lean_object* v_a_93_; lean_object* v_k_94_; lean_object* v_a_95_; uint8_t v___x_96_; 
v_k_92_ = lean_ctor_get(v_x_75_, 0);
v_a_93_ = lean_ctor_get(v_x_75_, 1);
v_k_94_ = lean_ctor_get(v_x_76_, 0);
v_a_95_ = lean_ctor_get(v_x_76_, 1);
v___x_96_ = lean_nat_dec_eq(v_k_92_, v_k_94_);
if (v___x_96_ == 0)
{
return v___x_96_;
}
else
{
v_x_75_ = v_a_93_;
v_x_76_ = v_a_95_;
goto _start;
}
}
else
{
uint8_t v___x_98_; 
v___x_98_ = 0;
return v___x_98_;
}
}
default: 
{
if (lean_obj_tag(v_x_76_) == 4)
{
lean_object* v_a_99_; lean_object* v_k_100_; lean_object* v_a_101_; lean_object* v_k_102_; uint8_t v___x_103_; 
v_a_99_ = lean_ctor_get(v_x_75_, 0);
v_k_100_ = lean_ctor_get(v_x_75_, 1);
v_a_101_ = lean_ctor_get(v_x_76_, 0);
v_k_102_ = lean_ctor_get(v_x_76_, 1);
v___x_103_ = l_Nat_Internal_Linear_instBEqExpr_beq(v_a_99_, v_a_101_);
if (v___x_103_ == 0)
{
return v___x_103_;
}
else
{
uint8_t v___x_104_; 
v___x_104_ = lean_nat_dec_eq(v_k_100_, v_k_102_);
return v___x_104_;
}
}
else
{
uint8_t v___x_105_; 
v___x_105_ = 0;
return v___x_105_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_instBEqExpr_beq___boxed(lean_object* v_x_106_, lean_object* v_x_107_){
_start:
{
uint8_t v_res_108_; lean_object* v_r_109_; 
v_res_108_ = l_Nat_Internal_Linear_instBEqExpr_beq(v_x_106_, v_x_107_);
lean_dec_ref(v_x_107_);
lean_dec_ref(v_x_106_);
v_r_109_ = lean_box(v_res_108_);
return v_r_109_;
}
}
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_Poly_insert(lean_object* v_k_112_, lean_object* v_v_113_, lean_object* v_p_114_){
_start:
{
if (lean_obj_tag(v_p_114_) == 0)
{
lean_object* v___x_115_; lean_object* v___x_116_; 
v___x_115_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_115_, 0, v_k_112_);
lean_ctor_set(v___x_115_, 1, v_v_113_);
v___x_116_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_116_, 0, v___x_115_);
lean_ctor_set(v___x_116_, 1, v_p_114_);
return v___x_116_;
}
else
{
lean_object* v_head_117_; lean_object* v_tail_118_; lean_object* v_fst_119_; lean_object* v_snd_120_; uint8_t v___x_121_; 
v_head_117_ = lean_ctor_get(v_p_114_, 0);
lean_inc(v_head_117_);
v_tail_118_ = lean_ctor_get(v_p_114_, 1);
v_fst_119_ = lean_ctor_get(v_head_117_, 0);
v_snd_120_ = lean_ctor_get(v_head_117_, 1);
v___x_121_ = l_Nat_blt(v_v_113_, v_snd_120_);
if (v___x_121_ == 0)
{
lean_object* v___x_123_; uint8_t v_isShared_124_; uint8_t v_isSharedCheck_143_; 
lean_inc(v_tail_118_);
v_isSharedCheck_143_ = !lean_is_exclusive(v_p_114_);
if (v_isSharedCheck_143_ == 0)
{
lean_object* v_unused_144_; lean_object* v_unused_145_; 
v_unused_144_ = lean_ctor_get(v_p_114_, 1);
lean_dec(v_unused_144_);
v_unused_145_ = lean_ctor_get(v_p_114_, 0);
lean_dec(v_unused_145_);
v___x_123_ = v_p_114_;
v_isShared_124_ = v_isSharedCheck_143_;
goto v_resetjp_122_;
}
else
{
lean_dec(v_p_114_);
v___x_123_ = lean_box(0);
v_isShared_124_ = v_isSharedCheck_143_;
goto v_resetjp_122_;
}
v_resetjp_122_:
{
uint8_t v___x_125_; 
v___x_125_ = lean_nat_dec_eq(v_v_113_, v_snd_120_);
if (v___x_125_ == 0)
{
lean_object* v___x_126_; lean_object* v___x_128_; 
v___x_126_ = l_Nat_Internal_Linear_Poly_insert(v_k_112_, v_v_113_, v_tail_118_);
if (v_isShared_124_ == 0)
{
lean_ctor_set(v___x_123_, 1, v___x_126_);
v___x_128_ = v___x_123_;
goto v_reusejp_127_;
}
else
{
lean_object* v_reuseFailAlloc_129_; 
v_reuseFailAlloc_129_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_129_, 0, v_head_117_);
lean_ctor_set(v_reuseFailAlloc_129_, 1, v___x_126_);
v___x_128_ = v_reuseFailAlloc_129_;
goto v_reusejp_127_;
}
v_reusejp_127_:
{
return v___x_128_;
}
}
else
{
lean_object* v___x_131_; uint8_t v_isShared_132_; uint8_t v_isSharedCheck_140_; 
lean_inc(v_snd_120_);
lean_inc(v_fst_119_);
lean_dec(v_v_113_);
v_isSharedCheck_140_ = !lean_is_exclusive(v_head_117_);
if (v_isSharedCheck_140_ == 0)
{
lean_object* v_unused_141_; lean_object* v_unused_142_; 
v_unused_141_ = lean_ctor_get(v_head_117_, 1);
lean_dec(v_unused_141_);
v_unused_142_ = lean_ctor_get(v_head_117_, 0);
lean_dec(v_unused_142_);
v___x_131_ = v_head_117_;
v_isShared_132_ = v_isSharedCheck_140_;
goto v_resetjp_130_;
}
else
{
lean_dec(v_head_117_);
v___x_131_ = lean_box(0);
v_isShared_132_ = v_isSharedCheck_140_;
goto v_resetjp_130_;
}
v_resetjp_130_:
{
lean_object* v___x_133_; lean_object* v___x_135_; 
v___x_133_ = lean_nat_add(v_k_112_, v_fst_119_);
lean_dec(v_fst_119_);
lean_dec(v_k_112_);
if (v_isShared_132_ == 0)
{
lean_ctor_set(v___x_131_, 0, v___x_133_);
v___x_135_ = v___x_131_;
goto v_reusejp_134_;
}
else
{
lean_object* v_reuseFailAlloc_139_; 
v_reuseFailAlloc_139_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_139_, 0, v___x_133_);
lean_ctor_set(v_reuseFailAlloc_139_, 1, v_snd_120_);
v___x_135_ = v_reuseFailAlloc_139_;
goto v_reusejp_134_;
}
v_reusejp_134_:
{
lean_object* v___x_137_; 
if (v_isShared_124_ == 0)
{
lean_ctor_set(v___x_123_, 0, v___x_135_);
v___x_137_ = v___x_123_;
goto v_reusejp_136_;
}
else
{
lean_object* v_reuseFailAlloc_138_; 
v_reuseFailAlloc_138_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_138_, 0, v___x_135_);
lean_ctor_set(v_reuseFailAlloc_138_, 1, v_tail_118_);
v___x_137_ = v_reuseFailAlloc_138_;
goto v_reusejp_136_;
}
v_reusejp_136_:
{
return v___x_137_;
}
}
}
}
}
}
else
{
lean_object* v___x_147_; uint8_t v_isShared_148_; uint8_t v_isSharedCheck_153_; 
v_isSharedCheck_153_ = !lean_is_exclusive(v_head_117_);
if (v_isSharedCheck_153_ == 0)
{
lean_object* v_unused_154_; lean_object* v_unused_155_; 
v_unused_154_ = lean_ctor_get(v_head_117_, 1);
lean_dec(v_unused_154_);
v_unused_155_ = lean_ctor_get(v_head_117_, 0);
lean_dec(v_unused_155_);
v___x_147_ = v_head_117_;
v_isShared_148_ = v_isSharedCheck_153_;
goto v_resetjp_146_;
}
else
{
lean_dec(v_head_117_);
v___x_147_ = lean_box(0);
v_isShared_148_ = v_isSharedCheck_153_;
goto v_resetjp_146_;
}
v_resetjp_146_:
{
lean_object* v___x_150_; 
if (v_isShared_148_ == 0)
{
lean_ctor_set(v___x_147_, 1, v_v_113_);
lean_ctor_set(v___x_147_, 0, v_k_112_);
v___x_150_ = v___x_147_;
goto v_reusejp_149_;
}
else
{
lean_object* v_reuseFailAlloc_152_; 
v_reuseFailAlloc_152_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_152_, 0, v_k_112_);
lean_ctor_set(v_reuseFailAlloc_152_, 1, v_v_113_);
v___x_150_ = v_reuseFailAlloc_152_;
goto v_reusejp_149_;
}
v_reusejp_149_:
{
lean_object* v___x_151_; 
v___x_151_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_151_, 0, v___x_150_);
lean_ctor_set(v___x_151_, 1, v_p_114_);
return v___x_151_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_Poly_norm_go(lean_object* v_p_156_, lean_object* v_r_157_){
_start:
{
if (lean_obj_tag(v_p_156_) == 0)
{
return v_r_157_;
}
else
{
lean_object* v_head_158_; lean_object* v_tail_159_; lean_object* v_fst_160_; lean_object* v_snd_161_; lean_object* v___x_162_; 
v_head_158_ = lean_ctor_get(v_p_156_, 0);
lean_inc(v_head_158_);
v_tail_159_ = lean_ctor_get(v_p_156_, 1);
lean_inc(v_tail_159_);
lean_dec_ref_known(v_p_156_, 2);
v_fst_160_ = lean_ctor_get(v_head_158_, 0);
lean_inc(v_fst_160_);
v_snd_161_ = lean_ctor_get(v_head_158_, 1);
lean_inc(v_snd_161_);
lean_dec(v_head_158_);
v___x_162_ = l_Nat_Internal_Linear_Poly_insert(v_fst_160_, v_snd_161_, v_r_157_);
v_p_156_ = v_tail_159_;
v_r_157_ = v___x_162_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_Poly_norm(lean_object* v_p_164_){
_start:
{
lean_object* v___x_165_; lean_object* v___x_166_; 
v___x_165_ = lean_box(0);
v___x_166_ = l_Nat_Internal_Linear_Poly_norm_go(v_p_164_, v___x_165_);
return v___x_166_;
}
}
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_Poly_cancelAux(lean_object* v_fuel_167_, lean_object* v_m_u2081_168_, lean_object* v_m_u2082_169_, lean_object* v_r_u2081_170_, lean_object* v_r_u2082_171_){
_start:
{
lean_object* v_zero_172_; uint8_t v_isZero_173_; 
v_zero_172_ = lean_unsigned_to_nat(0u);
v_isZero_173_ = lean_nat_dec_eq(v_fuel_167_, v_zero_172_);
if (v_isZero_173_ == 1)
{
lean_object* v___x_174_; lean_object* v___x_175_; lean_object* v___x_176_; lean_object* v___x_177_; lean_object* v___x_178_; 
lean_dec(v_fuel_167_);
v___x_174_ = l_List_reverse___redArg(v_r_u2081_170_);
v___x_175_ = l_List_appendTR___redArg(v___x_174_, v_m_u2081_168_);
v___x_176_ = l_List_reverse___redArg(v_r_u2082_171_);
v___x_177_ = l_List_appendTR___redArg(v___x_176_, v_m_u2082_169_);
v___x_178_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_178_, 0, v___x_175_);
lean_ctor_set(v___x_178_, 1, v___x_177_);
return v___x_178_;
}
else
{
if (lean_obj_tag(v_m_u2082_169_) == 0)
{
lean_object* v___x_179_; lean_object* v___x_180_; lean_object* v___x_181_; lean_object* v___x_182_; 
lean_dec(v_fuel_167_);
v___x_179_ = l_List_reverse___redArg(v_r_u2081_170_);
v___x_180_ = l_List_appendTR___redArg(v___x_179_, v_m_u2081_168_);
v___x_181_ = l_List_reverse___redArg(v_r_u2082_171_);
v___x_182_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_182_, 0, v___x_180_);
lean_ctor_set(v___x_182_, 1, v___x_181_);
return v___x_182_;
}
else
{
if (lean_obj_tag(v_m_u2081_168_) == 0)
{
lean_object* v___x_183_; lean_object* v___x_184_; lean_object* v___x_185_; lean_object* v___x_186_; 
lean_dec(v_fuel_167_);
v___x_183_ = l_List_reverse___redArg(v_r_u2081_170_);
v___x_184_ = l_List_reverse___redArg(v_r_u2082_171_);
v___x_185_ = l_List_appendTR___redArg(v___x_184_, v_m_u2082_169_);
v___x_186_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_186_, 0, v___x_183_);
lean_ctor_set(v___x_186_, 1, v___x_185_);
return v___x_186_;
}
else
{
lean_object* v_head_187_; lean_object* v_head_188_; lean_object* v_tail_189_; lean_object* v_tail_190_; lean_object* v_fst_191_; lean_object* v_snd_192_; lean_object* v_fst_193_; lean_object* v_snd_194_; lean_object* v_one_195_; lean_object* v_n_196_; uint8_t v___x_197_; 
v_head_187_ = lean_ctor_get(v_m_u2081_168_, 0);
v_head_188_ = lean_ctor_get(v_m_u2082_169_, 0);
lean_inc(v_head_188_);
v_tail_189_ = lean_ctor_get(v_m_u2082_169_, 1);
v_tail_190_ = lean_ctor_get(v_m_u2081_168_, 1);
v_fst_191_ = lean_ctor_get(v_head_187_, 0);
v_snd_192_ = lean_ctor_get(v_head_187_, 1);
v_fst_193_ = lean_ctor_get(v_head_188_, 0);
v_snd_194_ = lean_ctor_get(v_head_188_, 1);
v_one_195_ = lean_unsigned_to_nat(1u);
v_n_196_ = lean_nat_sub(v_fuel_167_, v_one_195_);
lean_dec(v_fuel_167_);
v___x_197_ = l_Nat_blt(v_snd_192_, v_snd_194_);
if (v___x_197_ == 0)
{
lean_object* v___x_199_; uint8_t v_isShared_200_; uint8_t v_isSharedCheck_237_; 
lean_inc(v_tail_189_);
v_isSharedCheck_237_ = !lean_is_exclusive(v_m_u2082_169_);
if (v_isSharedCheck_237_ == 0)
{
lean_object* v_unused_238_; lean_object* v_unused_239_; 
v_unused_238_ = lean_ctor_get(v_m_u2082_169_, 1);
lean_dec(v_unused_238_);
v_unused_239_ = lean_ctor_get(v_m_u2082_169_, 0);
lean_dec(v_unused_239_);
v___x_199_ = v_m_u2082_169_;
v_isShared_200_ = v_isSharedCheck_237_;
goto v_resetjp_198_;
}
else
{
lean_dec(v_m_u2082_169_);
v___x_199_ = lean_box(0);
v_isShared_200_ = v_isSharedCheck_237_;
goto v_resetjp_198_;
}
v_resetjp_198_:
{
uint8_t v___x_201_; 
v___x_201_ = l_Nat_blt(v_snd_194_, v_snd_192_);
if (v___x_201_ == 0)
{
lean_object* v___x_203_; uint8_t v_isShared_204_; uint8_t v_isSharedCheck_230_; 
lean_inc(v_fst_193_);
lean_inc(v_snd_192_);
lean_inc(v_fst_191_);
lean_inc(v_tail_190_);
lean_del_object(v___x_199_);
v_isSharedCheck_230_ = !lean_is_exclusive(v_m_u2081_168_);
if (v_isSharedCheck_230_ == 0)
{
lean_object* v_unused_231_; lean_object* v_unused_232_; 
v_unused_231_ = lean_ctor_get(v_m_u2081_168_, 1);
lean_dec(v_unused_231_);
v_unused_232_ = lean_ctor_get(v_m_u2081_168_, 0);
lean_dec(v_unused_232_);
v___x_203_ = v_m_u2081_168_;
v_isShared_204_ = v_isSharedCheck_230_;
goto v_resetjp_202_;
}
else
{
lean_dec(v_m_u2081_168_);
v___x_203_ = lean_box(0);
v_isShared_204_ = v_isSharedCheck_230_;
goto v_resetjp_202_;
}
v_resetjp_202_:
{
lean_object* v___x_206_; uint8_t v_isShared_207_; uint8_t v_isSharedCheck_227_; 
v_isSharedCheck_227_ = !lean_is_exclusive(v_head_188_);
if (v_isSharedCheck_227_ == 0)
{
lean_object* v_unused_228_; lean_object* v_unused_229_; 
v_unused_228_ = lean_ctor_get(v_head_188_, 1);
lean_dec(v_unused_228_);
v_unused_229_ = lean_ctor_get(v_head_188_, 0);
lean_dec(v_unused_229_);
v___x_206_ = v_head_188_;
v_isShared_207_ = v_isSharedCheck_227_;
goto v_resetjp_205_;
}
else
{
lean_dec(v_head_188_);
v___x_206_ = lean_box(0);
v_isShared_207_ = v_isSharedCheck_227_;
goto v_resetjp_205_;
}
v_resetjp_205_:
{
uint8_t v___x_208_; 
v___x_208_ = l_Nat_blt(v_fst_191_, v_fst_193_);
if (v___x_208_ == 0)
{
uint8_t v___x_209_; 
v___x_209_ = l_Nat_blt(v_fst_193_, v_fst_191_);
if (v___x_209_ == 0)
{
lean_del_object(v___x_206_);
lean_del_object(v___x_203_);
lean_dec(v_fst_193_);
lean_dec(v_snd_192_);
lean_dec(v_fst_191_);
v_fuel_167_ = v_n_196_;
v_m_u2081_168_ = v_tail_190_;
v_m_u2082_169_ = v_tail_189_;
goto _start;
}
else
{
lean_object* v___x_211_; lean_object* v___x_213_; 
v___x_211_ = lean_nat_sub(v_fst_191_, v_fst_193_);
lean_dec(v_fst_193_);
lean_dec(v_fst_191_);
if (v_isShared_207_ == 0)
{
lean_ctor_set(v___x_206_, 1, v_snd_192_);
lean_ctor_set(v___x_206_, 0, v___x_211_);
v___x_213_ = v___x_206_;
goto v_reusejp_212_;
}
else
{
lean_object* v_reuseFailAlloc_218_; 
v_reuseFailAlloc_218_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_218_, 0, v___x_211_);
lean_ctor_set(v_reuseFailAlloc_218_, 1, v_snd_192_);
v___x_213_ = v_reuseFailAlloc_218_;
goto v_reusejp_212_;
}
v_reusejp_212_:
{
lean_object* v___x_215_; 
if (v_isShared_204_ == 0)
{
lean_ctor_set(v___x_203_, 1, v_r_u2081_170_);
lean_ctor_set(v___x_203_, 0, v___x_213_);
v___x_215_ = v___x_203_;
goto v_reusejp_214_;
}
else
{
lean_object* v_reuseFailAlloc_217_; 
v_reuseFailAlloc_217_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_217_, 0, v___x_213_);
lean_ctor_set(v_reuseFailAlloc_217_, 1, v_r_u2081_170_);
v___x_215_ = v_reuseFailAlloc_217_;
goto v_reusejp_214_;
}
v_reusejp_214_:
{
v_fuel_167_ = v_n_196_;
v_m_u2081_168_ = v_tail_190_;
v_m_u2082_169_ = v_tail_189_;
v_r_u2081_170_ = v___x_215_;
goto _start;
}
}
}
}
else
{
lean_object* v___x_219_; lean_object* v___x_221_; 
v___x_219_ = lean_nat_sub(v_fst_193_, v_fst_191_);
lean_dec(v_fst_191_);
lean_dec(v_fst_193_);
if (v_isShared_207_ == 0)
{
lean_ctor_set(v___x_206_, 1, v_snd_192_);
lean_ctor_set(v___x_206_, 0, v___x_219_);
v___x_221_ = v___x_206_;
goto v_reusejp_220_;
}
else
{
lean_object* v_reuseFailAlloc_226_; 
v_reuseFailAlloc_226_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_226_, 0, v___x_219_);
lean_ctor_set(v_reuseFailAlloc_226_, 1, v_snd_192_);
v___x_221_ = v_reuseFailAlloc_226_;
goto v_reusejp_220_;
}
v_reusejp_220_:
{
lean_object* v___x_223_; 
if (v_isShared_204_ == 0)
{
lean_ctor_set(v___x_203_, 1, v_r_u2082_171_);
lean_ctor_set(v___x_203_, 0, v___x_221_);
v___x_223_ = v___x_203_;
goto v_reusejp_222_;
}
else
{
lean_object* v_reuseFailAlloc_225_; 
v_reuseFailAlloc_225_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_225_, 0, v___x_221_);
lean_ctor_set(v_reuseFailAlloc_225_, 1, v_r_u2082_171_);
v___x_223_ = v_reuseFailAlloc_225_;
goto v_reusejp_222_;
}
v_reusejp_222_:
{
v_fuel_167_ = v_n_196_;
v_m_u2081_168_ = v_tail_190_;
v_m_u2082_169_ = v_tail_189_;
v_r_u2082_171_ = v___x_223_;
goto _start;
}
}
}
}
}
}
else
{
lean_object* v___x_234_; 
if (v_isShared_200_ == 0)
{
lean_ctor_set(v___x_199_, 1, v_r_u2082_171_);
v___x_234_ = v___x_199_;
goto v_reusejp_233_;
}
else
{
lean_object* v_reuseFailAlloc_236_; 
v_reuseFailAlloc_236_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_236_, 0, v_head_188_);
lean_ctor_set(v_reuseFailAlloc_236_, 1, v_r_u2082_171_);
v___x_234_ = v_reuseFailAlloc_236_;
goto v_reusejp_233_;
}
v_reusejp_233_:
{
v_fuel_167_ = v_n_196_;
v_m_u2082_169_ = v_tail_189_;
v_r_u2082_171_ = v___x_234_;
goto _start;
}
}
}
}
else
{
lean_object* v___x_241_; uint8_t v_isShared_242_; uint8_t v_isSharedCheck_247_; 
lean_inc(v_tail_190_);
lean_inc(v_head_187_);
lean_dec(v_head_188_);
v_isSharedCheck_247_ = !lean_is_exclusive(v_m_u2081_168_);
if (v_isSharedCheck_247_ == 0)
{
lean_object* v_unused_248_; lean_object* v_unused_249_; 
v_unused_248_ = lean_ctor_get(v_m_u2081_168_, 1);
lean_dec(v_unused_248_);
v_unused_249_ = lean_ctor_get(v_m_u2081_168_, 0);
lean_dec(v_unused_249_);
v___x_241_ = v_m_u2081_168_;
v_isShared_242_ = v_isSharedCheck_247_;
goto v_resetjp_240_;
}
else
{
lean_dec(v_m_u2081_168_);
v___x_241_ = lean_box(0);
v_isShared_242_ = v_isSharedCheck_247_;
goto v_resetjp_240_;
}
v_resetjp_240_:
{
lean_object* v___x_244_; 
if (v_isShared_242_ == 0)
{
lean_ctor_set(v___x_241_, 1, v_r_u2081_170_);
v___x_244_ = v___x_241_;
goto v_reusejp_243_;
}
else
{
lean_object* v_reuseFailAlloc_246_; 
v_reuseFailAlloc_246_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_246_, 0, v_head_187_);
lean_ctor_set(v_reuseFailAlloc_246_, 1, v_r_u2081_170_);
v___x_244_ = v_reuseFailAlloc_246_;
goto v_reusejp_243_;
}
v_reusejp_243_:
{
v_fuel_167_ = v_n_196_;
v_m_u2081_168_ = v_tail_190_;
v_r_u2081_170_ = v___x_244_;
goto _start;
}
}
}
}
}
}
}
}
static lean_object* _init_l_Nat_Internal_Linear_hugeFuel(void){
_start:
{
lean_object* v___x_250_; 
v___x_250_ = lean_unsigned_to_nat(1000000u);
return v___x_250_;
}
}
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_Poly_cancel(lean_object* v_p_u2081_251_, lean_object* v_p_u2082_252_){
_start:
{
lean_object* v___x_253_; lean_object* v___x_254_; lean_object* v___x_255_; 
v___x_253_ = lean_unsigned_to_nat(1000000u);
v___x_254_ = lean_box(0);
v___x_255_ = l_Nat_Internal_Linear_Poly_cancelAux(v___x_253_, v_p_u2081_251_, v_p_u2082_252_, v___x_254_, v___x_254_);
return v___x_255_;
}
}
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_Poly_isNum_x3f(lean_object* v_p_258_){
_start:
{
if (lean_obj_tag(v_p_258_) == 0)
{
lean_object* v___x_259_; 
v___x_259_ = ((lean_object*)(l_Nat_Internal_Linear_Poly_isNum_x3f___closed__0));
return v___x_259_;
}
else
{
lean_object* v_tail_260_; 
v_tail_260_ = lean_ctor_get(v_p_258_, 1);
if (lean_obj_tag(v_tail_260_) == 0)
{
lean_object* v_head_261_; lean_object* v_fst_262_; lean_object* v_snd_263_; lean_object* v___x_264_; uint8_t v___x_265_; 
v_head_261_ = lean_ctor_get(v_p_258_, 0);
v_fst_262_ = lean_ctor_get(v_head_261_, 0);
v_snd_263_ = lean_ctor_get(v_head_261_, 1);
v___x_264_ = lean_unsigned_to_nat(100000000u);
v___x_265_ = lean_nat_dec_eq(v_snd_263_, v___x_264_);
if (v___x_265_ == 0)
{
lean_object* v___x_266_; 
v___x_266_ = lean_box(0);
return v___x_266_;
}
else
{
lean_object* v___x_267_; 
lean_inc(v_fst_262_);
v___x_267_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_267_, 0, v_fst_262_);
return v___x_267_;
}
}
else
{
lean_object* v___x_268_; 
v___x_268_ = lean_box(0);
return v___x_268_;
}
}
}
}
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_Poly_isNum_x3f___boxed(lean_object* v_p_269_){
_start:
{
lean_object* v_res_270_; 
v_res_270_ = l_Nat_Internal_Linear_Poly_isNum_x3f(v_p_269_);
lean_dec(v_p_269_);
return v_res_270_;
}
}
LEAN_EXPORT uint8_t l_Nat_Internal_Linear_Poly_isZero(lean_object* v_p_271_){
_start:
{
if (lean_obj_tag(v_p_271_) == 0)
{
uint8_t v___x_272_; 
v___x_272_ = 1;
return v___x_272_;
}
else
{
uint8_t v___x_273_; 
v___x_273_ = 0;
return v___x_273_;
}
}
}
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_Poly_isZero___boxed(lean_object* v_p_274_){
_start:
{
uint8_t v_res_275_; lean_object* v_r_276_; 
v_res_275_ = l_Nat_Internal_Linear_Poly_isZero(v_p_274_);
lean_dec(v_p_274_);
v_r_276_ = lean_box(v_res_275_);
return v_r_276_;
}
}
LEAN_EXPORT uint8_t l_Nat_Internal_Linear_Poly_isNonZero(lean_object* v_p_277_){
_start:
{
if (lean_obj_tag(v_p_277_) == 0)
{
uint8_t v___x_278_; 
v___x_278_ = 0;
return v___x_278_;
}
else
{
lean_object* v_head_279_; lean_object* v_tail_280_; lean_object* v_fst_281_; lean_object* v_snd_282_; lean_object* v___x_283_; uint8_t v___x_284_; 
v_head_279_ = lean_ctor_get(v_p_277_, 0);
v_tail_280_ = lean_ctor_get(v_p_277_, 1);
v_fst_281_ = lean_ctor_get(v_head_279_, 0);
v_snd_282_ = lean_ctor_get(v_head_279_, 1);
v___x_283_ = lean_unsigned_to_nat(100000000u);
v___x_284_ = lean_nat_dec_eq(v_snd_282_, v___x_283_);
if (v___x_284_ == 0)
{
v_p_277_ = v_tail_280_;
goto _start;
}
else
{
lean_object* v___x_286_; uint8_t v___x_287_; 
v___x_286_ = lean_unsigned_to_nat(0u);
v___x_287_ = lean_nat_dec_lt(v___x_286_, v_fst_281_);
return v___x_287_;
}
}
}
}
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_Poly_isNonZero___boxed(lean_object* v_p_288_){
_start:
{
uint8_t v_res_289_; lean_object* v_r_290_; 
v_res_289_ = l_Nat_Internal_Linear_Poly_isNonZero(v_p_288_);
lean_dec(v_p_288_);
v_r_290_ = lean_box(v_res_289_);
return v_r_290_;
}
}
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_Expr_toPoly_go(lean_object* v_coeff_291_, lean_object* v_a_292_, lean_object* v_a_293_){
_start:
{
switch(lean_obj_tag(v_a_292_))
{
case 0:
{
lean_object* v_v_294_; lean_object* v___x_295_; uint8_t v___x_296_; 
v_v_294_ = lean_ctor_get(v_a_292_, 0);
v___x_295_ = lean_unsigned_to_nat(0u);
v___x_296_ = lean_nat_dec_eq(v_v_294_, v___x_295_);
if (v___x_296_ == 0)
{
lean_object* v___x_297_; lean_object* v___x_298_; lean_object* v___x_299_; lean_object* v___x_300_; 
v___x_297_ = lean_nat_mul(v_coeff_291_, v_v_294_);
lean_dec(v_coeff_291_);
v___x_298_ = lean_unsigned_to_nat(100000000u);
v___x_299_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_299_, 0, v___x_297_);
lean_ctor_set(v___x_299_, 1, v___x_298_);
v___x_300_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_300_, 0, v___x_299_);
lean_ctor_set(v___x_300_, 1, v_a_293_);
return v___x_300_;
}
else
{
lean_dec(v_coeff_291_);
return v_a_293_;
}
}
case 1:
{
lean_object* v_i_301_; lean_object* v___x_302_; lean_object* v___x_303_; 
v_i_301_ = lean_ctor_get(v_a_292_, 0);
lean_inc(v_i_301_);
v___x_302_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_302_, 0, v_coeff_291_);
lean_ctor_set(v___x_302_, 1, v_i_301_);
v___x_303_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_303_, 0, v___x_302_);
lean_ctor_set(v___x_303_, 1, v_a_293_);
return v___x_303_;
}
case 2:
{
lean_object* v_a_304_; lean_object* v_b_305_; lean_object* v___x_306_; 
v_a_304_ = lean_ctor_get(v_a_292_, 0);
v_b_305_ = lean_ctor_get(v_a_292_, 1);
lean_inc(v_coeff_291_);
v___x_306_ = l_Nat_Internal_Linear_Expr_toPoly_go(v_coeff_291_, v_b_305_, v_a_293_);
v_a_292_ = v_a_304_;
v_a_293_ = v___x_306_;
goto _start;
}
case 3:
{
lean_object* v_k_308_; lean_object* v_a_309_; lean_object* v___x_310_; uint8_t v___x_311_; 
v_k_308_ = lean_ctor_get(v_a_292_, 0);
v_a_309_ = lean_ctor_get(v_a_292_, 1);
v___x_310_ = lean_unsigned_to_nat(0u);
v___x_311_ = lean_nat_dec_eq(v_k_308_, v___x_310_);
if (v___x_311_ == 0)
{
lean_object* v___x_312_; 
v___x_312_ = lean_nat_mul(v_coeff_291_, v_k_308_);
lean_dec(v_coeff_291_);
v_coeff_291_ = v___x_312_;
v_a_292_ = v_a_309_;
goto _start;
}
else
{
lean_dec(v_coeff_291_);
return v_a_293_;
}
}
default: 
{
lean_object* v_a_314_; lean_object* v_k_315_; lean_object* v___x_316_; uint8_t v___x_317_; 
v_a_314_ = lean_ctor_get(v_a_292_, 0);
v_k_315_ = lean_ctor_get(v_a_292_, 1);
v___x_316_ = lean_unsigned_to_nat(0u);
v___x_317_ = lean_nat_dec_eq(v_k_315_, v___x_316_);
if (v___x_317_ == 0)
{
lean_object* v___x_318_; 
v___x_318_ = lean_nat_mul(v_coeff_291_, v_k_315_);
lean_dec(v_coeff_291_);
v_coeff_291_ = v___x_318_;
v_a_292_ = v_a_314_;
goto _start;
}
else
{
lean_dec(v_coeff_291_);
return v_a_293_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_Expr_toPoly_go___boxed(lean_object* v_coeff_320_, lean_object* v_a_321_, lean_object* v_a_322_){
_start:
{
lean_object* v_res_323_; 
v_res_323_ = l_Nat_Internal_Linear_Expr_toPoly_go(v_coeff_320_, v_a_321_, v_a_322_);
lean_dec_ref(v_a_321_);
return v_res_323_;
}
}
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_Expr_toPoly(lean_object* v_e_324_){
_start:
{
lean_object* v___x_325_; lean_object* v___x_326_; lean_object* v___x_327_; 
v___x_325_ = lean_unsigned_to_nat(1u);
v___x_326_ = lean_box(0);
v___x_327_ = l_Nat_Internal_Linear_Expr_toPoly_go(v___x_325_, v_e_324_, v___x_326_);
return v___x_327_;
}
}
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_Expr_toPoly___boxed(lean_object* v_e_328_){
_start:
{
lean_object* v_res_329_; 
v_res_329_ = l_Nat_Internal_Linear_Expr_toPoly(v_e_328_);
lean_dec_ref(v_e_328_);
return v_res_329_;
}
}
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_Expr_toNormPoly(lean_object* v_e_330_){
_start:
{
lean_object* v___x_331_; lean_object* v___x_332_; 
v___x_331_ = l_Nat_Internal_Linear_Expr_toPoly(v_e_330_);
v___x_332_ = l_Nat_Internal_Linear_Poly_norm(v___x_331_);
return v___x_332_;
}
}
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_Expr_toNormPoly___boxed(lean_object* v_e_333_){
_start:
{
lean_object* v_res_334_; 
v_res_334_ = l_Nat_Internal_Linear_Expr_toNormPoly(v_e_333_);
lean_dec_ref(v_e_333_);
return v_res_334_;
}
}
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_Expr_inc(lean_object* v_e_337_){
_start:
{
lean_object* v___x_338_; lean_object* v___x_339_; 
v___x_338_ = ((lean_object*)(l_Nat_Internal_Linear_Expr_inc___closed__0));
v___x_339_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_339_, 0, v_e_337_);
lean_ctor_set(v___x_339_, 1, v___x_338_);
return v___x_339_;
}
}
LEAN_EXPORT uint8_t l_List_beq___at___00Nat_Internal_Linear_instBEqPolyCnstr_beq_spec__0(lean_object* v_x_340_, lean_object* v_x_341_){
_start:
{
if (lean_obj_tag(v_x_340_) == 0)
{
if (lean_obj_tag(v_x_341_) == 0)
{
uint8_t v___x_342_; 
v___x_342_ = 1;
return v___x_342_;
}
else
{
uint8_t v___x_343_; 
v___x_343_ = 0;
return v___x_343_;
}
}
else
{
if (lean_obj_tag(v_x_341_) == 0)
{
uint8_t v___x_344_; 
v___x_344_ = 0;
return v___x_344_;
}
else
{
lean_object* v_head_345_; lean_object* v_head_346_; lean_object* v_tail_347_; lean_object* v_tail_348_; lean_object* v_fst_349_; lean_object* v_snd_350_; lean_object* v_fst_351_; lean_object* v_snd_352_; uint8_t v___x_353_; 
v_head_345_ = lean_ctor_get(v_x_340_, 0);
v_head_346_ = lean_ctor_get(v_x_341_, 0);
v_tail_347_ = lean_ctor_get(v_x_340_, 1);
v_tail_348_ = lean_ctor_get(v_x_341_, 1);
v_fst_349_ = lean_ctor_get(v_head_345_, 0);
v_snd_350_ = lean_ctor_get(v_head_345_, 1);
v_fst_351_ = lean_ctor_get(v_head_346_, 0);
v_snd_352_ = lean_ctor_get(v_head_346_, 1);
v___x_353_ = lean_nat_dec_eq(v_fst_349_, v_fst_351_);
if (v___x_353_ == 0)
{
return v___x_353_;
}
else
{
uint8_t v___x_354_; 
v___x_354_ = lean_nat_dec_eq(v_snd_350_, v_snd_352_);
if (v___x_354_ == 0)
{
return v___x_354_;
}
else
{
v_x_340_ = v_tail_347_;
v_x_341_ = v_tail_348_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_beq___at___00Nat_Internal_Linear_instBEqPolyCnstr_beq_spec__0___boxed(lean_object* v_x_356_, lean_object* v_x_357_){
_start:
{
uint8_t v_res_358_; lean_object* v_r_359_; 
v_res_358_ = l_List_beq___at___00Nat_Internal_Linear_instBEqPolyCnstr_beq_spec__0(v_x_356_, v_x_357_);
lean_dec(v_x_357_);
lean_dec(v_x_356_);
v_r_359_ = lean_box(v_res_358_);
return v_r_359_;
}
}
LEAN_EXPORT uint8_t l_Nat_Internal_Linear_instBEqPolyCnstr_beq(lean_object* v_x_360_, lean_object* v_x_361_){
_start:
{
uint8_t v_eq_362_; lean_object* v_lhs_363_; lean_object* v_rhs_364_; uint8_t v_eq_365_; lean_object* v_lhs_366_; lean_object* v_rhs_367_; 
v_eq_362_ = lean_ctor_get_uint8(v_x_360_, sizeof(void*)*2);
v_lhs_363_ = lean_ctor_get(v_x_360_, 0);
v_rhs_364_ = lean_ctor_get(v_x_360_, 1);
v_eq_365_ = lean_ctor_get_uint8(v_x_361_, sizeof(void*)*2);
v_lhs_366_ = lean_ctor_get(v_x_361_, 0);
v_rhs_367_ = lean_ctor_get(v_x_361_, 1);
if (v_eq_365_ == 0)
{
if (v_eq_362_ == 0)
{
goto v___jp_368_;
}
else
{
return v_eq_365_;
}
}
else
{
if (v_eq_362_ == 0)
{
return v_eq_362_;
}
else
{
goto v___jp_368_;
}
}
v___jp_368_:
{
uint8_t v___x_369_; 
v___x_369_ = l_List_beq___at___00Nat_Internal_Linear_instBEqPolyCnstr_beq_spec__0(v_lhs_363_, v_lhs_366_);
if (v___x_369_ == 0)
{
return v___x_369_;
}
else
{
uint8_t v___x_370_; 
v___x_370_ = l_List_beq___at___00Nat_Internal_Linear_instBEqPolyCnstr_beq_spec__0(v_rhs_364_, v_rhs_367_);
return v___x_370_;
}
}
}
}
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_instBEqPolyCnstr_beq___boxed(lean_object* v_x_371_, lean_object* v_x_372_){
_start:
{
uint8_t v_res_373_; lean_object* v_r_374_; 
v_res_373_ = l_Nat_Internal_Linear_instBEqPolyCnstr_beq(v_x_371_, v_x_372_);
lean_dec_ref(v_x_372_);
lean_dec_ref(v_x_371_);
v_r_374_ = lean_box(v_res_373_);
return v_r_374_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Internal_Linear_0__Nat_Internal_Linear_instBEqPolyCnstr_beq_match__1_splitter___redArg(lean_object* v_x_377_, lean_object* v_x_378_, lean_object* v_h__1_379_){
_start:
{
uint8_t v_eq_380_; lean_object* v_lhs_381_; lean_object* v_rhs_382_; uint8_t v_eq_383_; lean_object* v_lhs_384_; lean_object* v_rhs_385_; lean_object* v___x_386_; lean_object* v___x_387_; lean_object* v___x_388_; 
v_eq_380_ = lean_ctor_get_uint8(v_x_377_, sizeof(void*)*2);
v_lhs_381_ = lean_ctor_get(v_x_377_, 0);
lean_inc(v_lhs_381_);
v_rhs_382_ = lean_ctor_get(v_x_377_, 1);
lean_inc(v_rhs_382_);
lean_dec_ref(v_x_377_);
v_eq_383_ = lean_ctor_get_uint8(v_x_378_, sizeof(void*)*2);
v_lhs_384_ = lean_ctor_get(v_x_378_, 0);
lean_inc(v_lhs_384_);
v_rhs_385_ = lean_ctor_get(v_x_378_, 1);
lean_inc(v_rhs_385_);
lean_dec_ref(v_x_378_);
v___x_386_ = lean_box(v_eq_380_);
v___x_387_ = lean_box(v_eq_383_);
v___x_388_ = lean_apply_6(v_h__1_379_, v___x_386_, v_lhs_381_, v_rhs_382_, v___x_387_, v_lhs_384_, v_rhs_385_);
return v___x_388_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Internal_Linear_0__Nat_Internal_Linear_instBEqPolyCnstr_beq_match__1_splitter(lean_object* v_motive_389_, lean_object* v_x_390_, lean_object* v_x_391_, lean_object* v_h__1_392_, lean_object* v_h__2_393_){
_start:
{
uint8_t v_eq_394_; lean_object* v_lhs_395_; lean_object* v_rhs_396_; uint8_t v_eq_397_; lean_object* v_lhs_398_; lean_object* v_rhs_399_; lean_object* v___x_400_; lean_object* v___x_401_; lean_object* v___x_402_; 
v_eq_394_ = lean_ctor_get_uint8(v_x_390_, sizeof(void*)*2);
v_lhs_395_ = lean_ctor_get(v_x_390_, 0);
lean_inc(v_lhs_395_);
v_rhs_396_ = lean_ctor_get(v_x_390_, 1);
lean_inc(v_rhs_396_);
lean_dec_ref(v_x_390_);
v_eq_397_ = lean_ctor_get_uint8(v_x_391_, sizeof(void*)*2);
v_lhs_398_ = lean_ctor_get(v_x_391_, 0);
lean_inc(v_lhs_398_);
v_rhs_399_ = lean_ctor_get(v_x_391_, 1);
lean_inc(v_rhs_399_);
lean_dec_ref(v_x_391_);
v___x_400_ = lean_box(v_eq_394_);
v___x_401_ = lean_box(v_eq_397_);
v___x_402_ = lean_apply_6(v_h__1_392_, v___x_400_, v_lhs_395_, v_rhs_396_, v___x_401_, v_lhs_398_, v_rhs_399_);
return v___x_402_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Internal_Linear_0__Nat_Internal_Linear_instBEqPolyCnstr_beq_match__1_splitter___boxed(lean_object* v_motive_403_, lean_object* v_x_404_, lean_object* v_x_405_, lean_object* v_h__1_406_, lean_object* v_h__2_407_){
_start:
{
lean_object* v_res_408_; 
v_res_408_ = l___private_Init_Data_Nat_Internal_Linear_0__Nat_Internal_Linear_instBEqPolyCnstr_beq_match__1_splitter(v_motive_403_, v_x_404_, v_x_405_, v_h__1_406_, v_h__2_407_);
lean_dec(v_h__2_407_);
return v_res_408_;
}
}
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_PolyCnstr_norm(lean_object* v_c_409_){
_start:
{
uint8_t v_eq_410_; lean_object* v_lhs_411_; lean_object* v_rhs_412_; lean_object* v___x_414_; uint8_t v_isShared_415_; uint8_t v_isSharedCheck_424_; 
v_eq_410_ = lean_ctor_get_uint8(v_c_409_, sizeof(void*)*2);
v_lhs_411_ = lean_ctor_get(v_c_409_, 0);
v_rhs_412_ = lean_ctor_get(v_c_409_, 1);
v_isSharedCheck_424_ = !lean_is_exclusive(v_c_409_);
if (v_isSharedCheck_424_ == 0)
{
v___x_414_ = v_c_409_;
v_isShared_415_ = v_isSharedCheck_424_;
goto v_resetjp_413_;
}
else
{
lean_inc(v_rhs_412_);
lean_inc(v_lhs_411_);
lean_dec(v_c_409_);
v___x_414_ = lean_box(0);
v_isShared_415_ = v_isSharedCheck_424_;
goto v_resetjp_413_;
}
v_resetjp_413_:
{
lean_object* v___x_416_; lean_object* v___x_417_; lean_object* v___x_418_; lean_object* v_fst_419_; lean_object* v_snd_420_; lean_object* v___x_422_; 
v___x_416_ = l_Nat_Internal_Linear_Poly_norm(v_lhs_411_);
v___x_417_ = l_Nat_Internal_Linear_Poly_norm(v_rhs_412_);
v___x_418_ = l_Nat_Internal_Linear_Poly_cancel(v___x_416_, v___x_417_);
v_fst_419_ = lean_ctor_get(v___x_418_, 0);
lean_inc(v_fst_419_);
v_snd_420_ = lean_ctor_get(v___x_418_, 1);
lean_inc(v_snd_420_);
lean_dec_ref(v___x_418_);
if (v_isShared_415_ == 0)
{
lean_ctor_set(v___x_414_, 1, v_snd_420_);
lean_ctor_set(v___x_414_, 0, v_fst_419_);
v___x_422_ = v___x_414_;
goto v_reusejp_421_;
}
else
{
lean_object* v_reuseFailAlloc_423_; 
v_reuseFailAlloc_423_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v_reuseFailAlloc_423_, 0, v_fst_419_);
lean_ctor_set(v_reuseFailAlloc_423_, 1, v_snd_420_);
lean_ctor_set_uint8(v_reuseFailAlloc_423_, sizeof(void*)*2, v_eq_410_);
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
LEAN_EXPORT uint8_t l_Nat_Internal_Linear_PolyCnstr_isUnsat(lean_object* v_c_425_){
_start:
{
uint8_t v_eq_426_; 
v_eq_426_ = lean_ctor_get_uint8(v_c_425_, sizeof(void*)*2);
if (v_eq_426_ == 0)
{
lean_object* v_lhs_427_; lean_object* v_rhs_428_; uint8_t v___x_429_; 
v_lhs_427_ = lean_ctor_get(v_c_425_, 0);
v_rhs_428_ = lean_ctor_get(v_c_425_, 1);
v___x_429_ = l_Nat_Internal_Linear_Poly_isNonZero(v_lhs_427_);
if (v___x_429_ == 0)
{
return v___x_429_;
}
else
{
uint8_t v___x_430_; 
v___x_430_ = l_Nat_Internal_Linear_Poly_isZero(v_rhs_428_);
return v___x_430_;
}
}
else
{
lean_object* v_lhs_431_; lean_object* v_rhs_432_; uint8_t v___x_436_; 
v_lhs_431_ = lean_ctor_get(v_c_425_, 0);
v_rhs_432_ = lean_ctor_get(v_c_425_, 1);
v___x_436_ = l_Nat_Internal_Linear_Poly_isZero(v_lhs_431_);
if (v___x_436_ == 0)
{
goto v___jp_433_;
}
else
{
uint8_t v___x_437_; 
v___x_437_ = l_Nat_Internal_Linear_Poly_isNonZero(v_rhs_432_);
if (v___x_437_ == 0)
{
goto v___jp_433_;
}
else
{
return v___x_437_;
}
}
v___jp_433_:
{
uint8_t v___x_434_; 
v___x_434_ = l_Nat_Internal_Linear_Poly_isNonZero(v_lhs_431_);
if (v___x_434_ == 0)
{
return v___x_434_;
}
else
{
uint8_t v___x_435_; 
v___x_435_ = l_Nat_Internal_Linear_Poly_isZero(v_rhs_432_);
return v___x_435_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_PolyCnstr_isUnsat___boxed(lean_object* v_c_438_){
_start:
{
uint8_t v_res_439_; lean_object* v_r_440_; 
v_res_439_ = l_Nat_Internal_Linear_PolyCnstr_isUnsat(v_c_438_);
lean_dec_ref(v_c_438_);
v_r_440_ = lean_box(v_res_439_);
return v_r_440_;
}
}
LEAN_EXPORT uint8_t l_Nat_Internal_Linear_PolyCnstr_isValid(lean_object* v_c_441_){
_start:
{
uint8_t v_eq_442_; 
v_eq_442_ = lean_ctor_get_uint8(v_c_441_, sizeof(void*)*2);
if (v_eq_442_ == 0)
{
lean_object* v_lhs_443_; uint8_t v___x_444_; 
v_lhs_443_ = lean_ctor_get(v_c_441_, 0);
v___x_444_ = l_Nat_Internal_Linear_Poly_isZero(v_lhs_443_);
return v___x_444_;
}
else
{
lean_object* v_lhs_445_; lean_object* v_rhs_446_; uint8_t v___x_447_; 
v_lhs_445_ = lean_ctor_get(v_c_441_, 0);
v_rhs_446_ = lean_ctor_get(v_c_441_, 1);
v___x_447_ = l_Nat_Internal_Linear_Poly_isZero(v_lhs_445_);
if (v___x_447_ == 0)
{
return v___x_447_;
}
else
{
uint8_t v___x_448_; 
v___x_448_ = l_Nat_Internal_Linear_Poly_isZero(v_rhs_446_);
return v___x_448_;
}
}
}
}
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_PolyCnstr_isValid___boxed(lean_object* v_c_449_){
_start:
{
uint8_t v_res_450_; lean_object* v_r_451_; 
v_res_450_ = l_Nat_Internal_Linear_PolyCnstr_isValid(v_c_449_);
lean_dec_ref(v_c_449_);
v_r_451_ = lean_box(v_res_450_);
return v_r_451_;
}
}
LEAN_EXPORT lean_struct_u8_o_o l_Nat_Internal_Linear_ExprCnstr_toPoly___unboxed(lean_object* v_c_452_){
_start:
{
uint8_t v_eq_453_; lean_object* v_lhs_454_; lean_object* v_rhs_455_; lean_object* v___x_456_; lean_object* v___x_457_; lean_struct_u8_o_o v___s_458_; 
v_eq_453_ = lean_ctor_get_uint8(v_c_452_, sizeof(void*)*2);
v_lhs_454_ = lean_ctor_get(v_c_452_, 0);
v_rhs_455_ = lean_ctor_get(v_c_452_, 1);
v___x_456_ = l_Nat_Internal_Linear_Expr_toPoly(v_lhs_454_);
v___x_457_ = l_Nat_Internal_Linear_Expr_toPoly(v_rhs_455_);
v___s_458_.f0 = v_eq_453_;
v___s_458_.f1 = v___x_456_;
v___s_458_.f2 = v___x_457_;
return v___s_458_;
}
}
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_ExprCnstr_toPoly(lean_object* v_c_459_){
_start:
{
lean_struct_u8_o_o v___r_460_; uint8_t v___f_461_; lean_object* v___f_462_; lean_object* v___f_463_; lean_object* v___y_464_; 
v___r_460_ = l_Nat_Internal_Linear_ExprCnstr_toPoly___unboxed(v_c_459_);
v___f_461_ = v___r_460_.f0;
v___f_462_ = v___r_460_.f1;
v___f_463_ = v___r_460_.f2;
v___y_464_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___y_464_, 0, v___f_462_);
lean_ctor_set(v___y_464_, 1, v___f_463_);
lean_ctor_set_uint8(v___y_464_, sizeof(void*)*2, v___f_461_);
return v___y_464_;
}
}
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_ExprCnstr_toPoly___unboxed___boxed(lean_object* v_c_465_){
_start:
{
lean_struct_u8_o_o v_res_466_; lean_object* v_r_467_; 
v_res_466_ = l_Nat_Internal_Linear_ExprCnstr_toPoly___unboxed(v_c_465_);
lean_dec_ref(v_c_465_);
v_r_467_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_r_467_, 0, lean_box(v_res_466_.f0));
lean_ctor_set(v_r_467_, 1, v_res_466_.f1);
lean_ctor_set(v_r_467_, 2, v_res_466_.f2);
return v_r_467_;
}
}
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_ExprCnstr_toPoly___boxed(lean_object* v_c_468_){
_start:
{
lean_object* v_res_469_; 
v_res_469_ = l_Nat_Internal_Linear_ExprCnstr_toPoly(v_c_468_);
lean_dec_ref(v_c_468_);
return v_res_469_;
}
}
LEAN_EXPORT lean_struct_u8_o_o l_Nat_Internal_Linear_ExprCnstr_toNormPoly___unboxed(lean_object* v_c_470_){
_start:
{
uint8_t v_eq_471_; lean_object* v_lhs_472_; lean_object* v_rhs_473_; lean_object* v___x_474_; lean_object* v___x_475_; lean_object* v___x_476_; lean_object* v_fst_477_; lean_object* v_snd_478_; lean_struct_u8_o_o v___s_479_; 
v_eq_471_ = lean_ctor_get_uint8(v_c_470_, sizeof(void*)*2);
v_lhs_472_ = lean_ctor_get(v_c_470_, 0);
v_rhs_473_ = lean_ctor_get(v_c_470_, 1);
v___x_474_ = l_Nat_Internal_Linear_Expr_toNormPoly(v_lhs_472_);
v___x_475_ = l_Nat_Internal_Linear_Expr_toNormPoly(v_rhs_473_);
v___x_476_ = l_Nat_Internal_Linear_Poly_cancel(v___x_474_, v___x_475_);
v_fst_477_ = lean_ctor_get(v___x_476_, 0);
lean_inc(v_fst_477_);
v_snd_478_ = lean_ctor_get(v___x_476_, 1);
lean_inc(v_snd_478_);
lean_dec_ref(v___x_476_);
v___s_479_.f0 = v_eq_471_;
v___s_479_.f1 = v_fst_477_;
v___s_479_.f2 = v_snd_478_;
return v___s_479_;
}
}
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_ExprCnstr_toNormPoly(lean_object* v_c_480_){
_start:
{
lean_struct_u8_o_o v___r_481_; uint8_t v___f_482_; lean_object* v___f_483_; lean_object* v___f_484_; lean_object* v___y_485_; 
v___r_481_ = l_Nat_Internal_Linear_ExprCnstr_toNormPoly___unboxed(v_c_480_);
v___f_482_ = v___r_481_.f0;
v___f_483_ = v___r_481_.f1;
v___f_484_ = v___r_481_.f2;
v___y_485_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___y_485_, 0, v___f_483_);
lean_ctor_set(v___y_485_, 1, v___f_484_);
lean_ctor_set_uint8(v___y_485_, sizeof(void*)*2, v___f_482_);
return v___y_485_;
}
}
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_ExprCnstr_toNormPoly___unboxed___boxed(lean_object* v_c_486_){
_start:
{
lean_struct_u8_o_o v_res_487_; lean_object* v_r_488_; 
v_res_487_ = l_Nat_Internal_Linear_ExprCnstr_toNormPoly___unboxed(v_c_486_);
lean_dec_ref(v_c_486_);
v_r_488_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_r_488_, 0, lean_box(v_res_487_.f0));
lean_ctor_set(v_r_488_, 1, v_res_487_.f1);
lean_ctor_set(v_r_488_, 2, v_res_487_.f2);
return v_r_488_;
}
}
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_ExprCnstr_toNormPoly___boxed(lean_object* v_c_489_){
_start:
{
lean_object* v_res_490_; 
v_res_490_ = l_Nat_Internal_Linear_ExprCnstr_toNormPoly(v_c_489_);
lean_dec_ref(v_c_489_);
return v_res_490_;
}
}
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_monomialToExpr(lean_object* v_k_491_, lean_object* v_v_492_){
_start:
{
lean_object* v___x_493_; uint8_t v___x_494_; 
v___x_493_ = lean_unsigned_to_nat(100000000u);
v___x_494_ = lean_nat_dec_eq(v_v_492_, v___x_493_);
if (v___x_494_ == 0)
{
lean_object* v___x_495_; uint8_t v___x_496_; 
v___x_495_ = lean_unsigned_to_nat(1u);
v___x_496_ = lean_nat_dec_eq(v_k_491_, v___x_495_);
if (v___x_496_ == 0)
{
lean_object* v___x_497_; lean_object* v___x_498_; 
v___x_497_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_497_, 0, v_v_492_);
v___x_498_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_498_, 0, v_k_491_);
lean_ctor_set(v___x_498_, 1, v___x_497_);
return v___x_498_;
}
else
{
lean_object* v___x_499_; 
lean_dec(v_k_491_);
v___x_499_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_499_, 0, v_v_492_);
return v___x_499_;
}
}
else
{
lean_object* v___x_500_; 
lean_dec(v_v_492_);
v___x_500_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_500_, 0, v_k_491_);
return v___x_500_;
}
}
}
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_Poly_toExpr_go(lean_object* v_e_501_, lean_object* v_p_502_){
_start:
{
if (lean_obj_tag(v_p_502_) == 0)
{
return v_e_501_;
}
else
{
lean_object* v_head_503_; lean_object* v_tail_504_; lean_object* v_fst_505_; lean_object* v_snd_506_; lean_object* v___x_508_; uint8_t v_isShared_509_; uint8_t v_isSharedCheck_515_; 
v_head_503_ = lean_ctor_get(v_p_502_, 0);
lean_inc(v_head_503_);
v_tail_504_ = lean_ctor_get(v_p_502_, 1);
lean_inc(v_tail_504_);
lean_dec_ref_known(v_p_502_, 2);
v_fst_505_ = lean_ctor_get(v_head_503_, 0);
v_snd_506_ = lean_ctor_get(v_head_503_, 1);
v_isSharedCheck_515_ = !lean_is_exclusive(v_head_503_);
if (v_isSharedCheck_515_ == 0)
{
v___x_508_ = v_head_503_;
v_isShared_509_ = v_isSharedCheck_515_;
goto v_resetjp_507_;
}
else
{
lean_inc(v_snd_506_);
lean_inc(v_fst_505_);
lean_dec(v_head_503_);
v___x_508_ = lean_box(0);
v_isShared_509_ = v_isSharedCheck_515_;
goto v_resetjp_507_;
}
v_resetjp_507_:
{
lean_object* v___x_510_; lean_object* v___x_512_; 
v___x_510_ = l_Nat_Internal_Linear_monomialToExpr(v_fst_505_, v_snd_506_);
if (v_isShared_509_ == 0)
{
lean_ctor_set_tag(v___x_508_, 2);
lean_ctor_set(v___x_508_, 1, v___x_510_);
lean_ctor_set(v___x_508_, 0, v_e_501_);
v___x_512_ = v___x_508_;
goto v_reusejp_511_;
}
else
{
lean_object* v_reuseFailAlloc_514_; 
v_reuseFailAlloc_514_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_reuseFailAlloc_514_, 0, v_e_501_);
lean_ctor_set(v_reuseFailAlloc_514_, 1, v___x_510_);
v___x_512_ = v_reuseFailAlloc_514_;
goto v_reusejp_511_;
}
v_reusejp_511_:
{
v_e_501_ = v___x_512_;
v_p_502_ = v_tail_504_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_Poly_toExpr(lean_object* v_p_516_){
_start:
{
if (lean_obj_tag(v_p_516_) == 0)
{
lean_object* v___x_517_; 
v___x_517_ = ((lean_object*)(l_Nat_Internal_Linear_instInhabitedExpr_default___closed__0));
return v___x_517_;
}
else
{
lean_object* v_head_518_; lean_object* v_tail_519_; lean_object* v_fst_520_; lean_object* v_snd_521_; lean_object* v___x_522_; lean_object* v___x_523_; 
v_head_518_ = lean_ctor_get(v_p_516_, 0);
lean_inc(v_head_518_);
v_tail_519_ = lean_ctor_get(v_p_516_, 1);
lean_inc(v_tail_519_);
lean_dec_ref_known(v_p_516_, 2);
v_fst_520_ = lean_ctor_get(v_head_518_, 0);
lean_inc(v_fst_520_);
v_snd_521_ = lean_ctor_get(v_head_518_, 1);
lean_inc(v_snd_521_);
lean_dec(v_head_518_);
v___x_522_ = l_Nat_Internal_Linear_monomialToExpr(v_fst_520_, v_snd_521_);
v___x_523_ = l_Nat_Internal_Linear_Poly_toExpr_go(v___x_522_, v_tail_519_);
return v___x_523_;
}
}
}
LEAN_EXPORT lean_struct_u8_o_o l_Nat_Internal_Linear_PolyCnstr_toExpr___unboxed(lean_object* v_c_524_){
_start:
{
uint8_t v_eq_525_; lean_object* v_lhs_526_; lean_object* v_rhs_527_; lean_object* v___x_528_; lean_object* v___x_529_; lean_struct_u8_o_o v___s_530_; 
v_eq_525_ = lean_ctor_get_uint8(v_c_524_, sizeof(void*)*2);
v_lhs_526_ = lean_ctor_get(v_c_524_, 0);
lean_inc(v_lhs_526_);
v_rhs_527_ = lean_ctor_get(v_c_524_, 1);
lean_inc(v_rhs_527_);
lean_dec_ref(v_c_524_);
v___x_528_ = l_Nat_Internal_Linear_Poly_toExpr(v_lhs_526_);
v___x_529_ = l_Nat_Internal_Linear_Poly_toExpr(v_rhs_527_);
v___s_530_.f0 = v_eq_525_;
v___s_530_.f1 = v___x_528_;
v___s_530_.f2 = v___x_529_;
return v___s_530_;
}
}
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_PolyCnstr_toExpr(lean_object* v_c_531_){
_start:
{
lean_struct_u8_o_o v___r_532_; uint8_t v___f_533_; lean_object* v___f_534_; lean_object* v___f_535_; lean_object* v___y_536_; 
v___r_532_ = l_Nat_Internal_Linear_PolyCnstr_toExpr___unboxed(v_c_531_);
v___f_533_ = v___r_532_.f0;
v___f_534_ = v___r_532_.f1;
v___f_535_ = v___r_532_.f2;
v___y_536_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___y_536_, 0, v___f_534_);
lean_ctor_set(v___y_536_, 1, v___f_535_);
lean_ctor_set_uint8(v___y_536_, sizeof(void*)*2, v___f_533_);
return v___y_536_;
}
}
LEAN_EXPORT lean_object* l_Nat_Internal_Linear_PolyCnstr_toExpr___unboxed___boxed(lean_object* v_c_537_){
_start:
{
lean_struct_u8_o_o v_res_538_; lean_object* v_r_539_; 
v_res_538_ = l_Nat_Internal_Linear_PolyCnstr_toExpr___unboxed(v_c_537_);
v_r_539_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_r_539_, 0, lean_box(v_res_538_.f0));
lean_ctor_set(v_r_539_, 1, v_res_538_.f1);
lean_ctor_set(v_r_539_, 2, v_res_538_.f2);
return v_r_539_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Internal_Linear_0__Nat_Internal_Linear_Poly_denote_match__1_splitter___redArg(lean_object* v_p_540_, lean_object* v_h__1_541_, lean_object* v_h__2_542_){
_start:
{
if (lean_obj_tag(v_p_540_) == 0)
{
lean_object* v___x_543_; lean_object* v___x_544_; 
lean_dec(v_h__2_542_);
v___x_543_ = lean_box(0);
v___x_544_ = lean_apply_1(v_h__1_541_, v___x_543_);
return v___x_544_;
}
else
{
lean_object* v_head_545_; lean_object* v_tail_546_; lean_object* v_fst_547_; lean_object* v_snd_548_; lean_object* v___x_549_; 
lean_dec(v_h__1_541_);
v_head_545_ = lean_ctor_get(v_p_540_, 0);
lean_inc(v_head_545_);
v_tail_546_ = lean_ctor_get(v_p_540_, 1);
lean_inc(v_tail_546_);
lean_dec_ref_known(v_p_540_, 2);
v_fst_547_ = lean_ctor_get(v_head_545_, 0);
lean_inc(v_fst_547_);
v_snd_548_ = lean_ctor_get(v_head_545_, 1);
lean_inc(v_snd_548_);
lean_dec(v_head_545_);
v___x_549_ = lean_apply_3(v_h__2_542_, v_fst_547_, v_snd_548_, v_tail_546_);
return v___x_549_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Internal_Linear_0__Nat_Internal_Linear_Poly_denote_match__1_splitter(lean_object* v_motive_550_, lean_object* v_p_551_, lean_object* v_h__1_552_, lean_object* v_h__2_553_){
_start:
{
if (lean_obj_tag(v_p_551_) == 0)
{
lean_object* v___x_554_; lean_object* v___x_555_; 
lean_dec(v_h__2_553_);
v___x_554_ = lean_box(0);
v___x_555_ = lean_apply_1(v_h__1_552_, v___x_554_);
return v___x_555_;
}
else
{
lean_object* v_head_556_; lean_object* v_tail_557_; lean_object* v_fst_558_; lean_object* v_snd_559_; lean_object* v___x_560_; 
lean_dec(v_h__1_552_);
v_head_556_ = lean_ctor_get(v_p_551_, 0);
lean_inc(v_head_556_);
v_tail_557_ = lean_ctor_get(v_p_551_, 1);
lean_inc(v_tail_557_);
lean_dec_ref_known(v_p_551_, 2);
v_fst_558_ = lean_ctor_get(v_head_556_, 0);
lean_inc(v_fst_558_);
v_snd_559_ = lean_ctor_get(v_head_556_, 1);
lean_inc(v_snd_559_);
lean_dec(v_head_556_);
v___x_560_ = lean_apply_3(v_h__2_553_, v_fst_558_, v_snd_559_, v_tail_557_);
return v___x_560_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Internal_Linear_0__Nat_Internal_Linear_Poly_cancelAux_match__3_splitter___redArg(lean_object* v_fuel_561_, lean_object* v_h__1_562_, lean_object* v_h__2_563_){
_start:
{
lean_object* v_zero_564_; uint8_t v_isZero_565_; 
v_zero_564_ = lean_unsigned_to_nat(0u);
v_isZero_565_ = lean_nat_dec_eq(v_fuel_561_, v_zero_564_);
if (v_isZero_565_ == 1)
{
lean_object* v___x_566_; lean_object* v___x_567_; 
lean_dec(v_h__2_563_);
v___x_566_ = lean_box(0);
v___x_567_ = lean_apply_1(v_h__1_562_, v___x_566_);
return v___x_567_;
}
else
{
lean_object* v_one_568_; lean_object* v_n_569_; lean_object* v___x_570_; 
lean_dec(v_h__1_562_);
v_one_568_ = lean_unsigned_to_nat(1u);
v_n_569_ = lean_nat_sub(v_fuel_561_, v_one_568_);
v___x_570_ = lean_apply_1(v_h__2_563_, v_n_569_);
return v___x_570_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Internal_Linear_0__Nat_Internal_Linear_Poly_cancelAux_match__3_splitter___redArg___boxed(lean_object* v_fuel_571_, lean_object* v_h__1_572_, lean_object* v_h__2_573_){
_start:
{
lean_object* v_res_574_; 
v_res_574_ = l___private_Init_Data_Nat_Internal_Linear_0__Nat_Internal_Linear_Poly_cancelAux_match__3_splitter___redArg(v_fuel_571_, v_h__1_572_, v_h__2_573_);
lean_dec(v_fuel_571_);
return v_res_574_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Internal_Linear_0__Nat_Internal_Linear_Poly_cancelAux_match__3_splitter(lean_object* v_motive_575_, lean_object* v_fuel_576_, lean_object* v_h__1_577_, lean_object* v_h__2_578_){
_start:
{
lean_object* v_zero_579_; uint8_t v_isZero_580_; 
v_zero_579_ = lean_unsigned_to_nat(0u);
v_isZero_580_ = lean_nat_dec_eq(v_fuel_576_, v_zero_579_);
if (v_isZero_580_ == 1)
{
lean_object* v___x_581_; lean_object* v___x_582_; 
lean_dec(v_h__2_578_);
v___x_581_ = lean_box(0);
v___x_582_ = lean_apply_1(v_h__1_577_, v___x_581_);
return v___x_582_;
}
else
{
lean_object* v_one_583_; lean_object* v_n_584_; lean_object* v___x_585_; 
lean_dec(v_h__1_577_);
v_one_583_ = lean_unsigned_to_nat(1u);
v_n_584_ = lean_nat_sub(v_fuel_576_, v_one_583_);
v___x_585_ = lean_apply_1(v_h__2_578_, v_n_584_);
return v___x_585_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Internal_Linear_0__Nat_Internal_Linear_Poly_cancelAux_match__3_splitter___boxed(lean_object* v_motive_586_, lean_object* v_fuel_587_, lean_object* v_h__1_588_, lean_object* v_h__2_589_){
_start:
{
lean_object* v_res_590_; 
v_res_590_ = l___private_Init_Data_Nat_Internal_Linear_0__Nat_Internal_Linear_Poly_cancelAux_match__3_splitter(v_motive_586_, v_fuel_587_, v_h__1_588_, v_h__2_589_);
lean_dec(v_fuel_587_);
return v_res_590_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Internal_Linear_0__Nat_Internal_Linear_Poly_cancelAux_match__1_splitter___redArg(lean_object* v_m_u2081_591_, lean_object* v_m_u2082_592_, lean_object* v_h__1_593_, lean_object* v_h__2_594_, lean_object* v_h__3_595_){
_start:
{
if (lean_obj_tag(v_m_u2082_592_) == 0)
{
lean_object* v___x_596_; 
lean_dec(v_h__3_595_);
lean_dec(v_h__2_594_);
v___x_596_ = lean_apply_1(v_h__1_593_, v_m_u2081_591_);
return v___x_596_;
}
else
{
lean_dec(v_h__1_593_);
if (lean_obj_tag(v_m_u2081_591_) == 0)
{
lean_object* v___x_597_; 
lean_dec(v_h__3_595_);
v___x_597_ = lean_apply_2(v_h__2_594_, v_m_u2082_592_, lean_box(0));
return v___x_597_;
}
else
{
lean_object* v_head_598_; lean_object* v_head_599_; lean_object* v_tail_600_; lean_object* v_tail_601_; lean_object* v_fst_602_; lean_object* v_snd_603_; lean_object* v_fst_604_; lean_object* v_snd_605_; lean_object* v___x_606_; 
lean_dec(v_h__2_594_);
v_head_598_ = lean_ctor_get(v_m_u2081_591_, 0);
lean_inc(v_head_598_);
v_head_599_ = lean_ctor_get(v_m_u2082_592_, 0);
lean_inc(v_head_599_);
v_tail_600_ = lean_ctor_get(v_m_u2082_592_, 1);
lean_inc(v_tail_600_);
lean_dec_ref_known(v_m_u2082_592_, 2);
v_tail_601_ = lean_ctor_get(v_m_u2081_591_, 1);
lean_inc(v_tail_601_);
lean_dec_ref_known(v_m_u2081_591_, 2);
v_fst_602_ = lean_ctor_get(v_head_598_, 0);
lean_inc(v_fst_602_);
v_snd_603_ = lean_ctor_get(v_head_598_, 1);
lean_inc(v_snd_603_);
lean_dec(v_head_598_);
v_fst_604_ = lean_ctor_get(v_head_599_, 0);
lean_inc(v_fst_604_);
v_snd_605_ = lean_ctor_get(v_head_599_, 1);
lean_inc(v_snd_605_);
lean_dec(v_head_599_);
v___x_606_ = lean_apply_6(v_h__3_595_, v_fst_602_, v_snd_603_, v_tail_601_, v_fst_604_, v_snd_605_, v_tail_600_);
return v___x_606_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Internal_Linear_0__Nat_Internal_Linear_Poly_cancelAux_match__1_splitter(lean_object* v_motive_607_, lean_object* v_m_u2081_608_, lean_object* v_m_u2082_609_, lean_object* v_h__1_610_, lean_object* v_h__2_611_, lean_object* v_h__3_612_){
_start:
{
if (lean_obj_tag(v_m_u2082_609_) == 0)
{
lean_object* v___x_613_; 
lean_dec(v_h__3_612_);
lean_dec(v_h__2_611_);
v___x_613_ = lean_apply_1(v_h__1_610_, v_m_u2081_608_);
return v___x_613_;
}
else
{
lean_dec(v_h__1_610_);
if (lean_obj_tag(v_m_u2081_608_) == 0)
{
lean_object* v___x_614_; 
lean_dec(v_h__3_612_);
v___x_614_ = lean_apply_2(v_h__2_611_, v_m_u2082_609_, lean_box(0));
return v___x_614_;
}
else
{
lean_object* v_head_615_; lean_object* v_head_616_; lean_object* v_tail_617_; lean_object* v_tail_618_; lean_object* v_fst_619_; lean_object* v_snd_620_; lean_object* v_fst_621_; lean_object* v_snd_622_; lean_object* v___x_623_; 
lean_dec(v_h__2_611_);
v_head_615_ = lean_ctor_get(v_m_u2081_608_, 0);
lean_inc(v_head_615_);
v_head_616_ = lean_ctor_get(v_m_u2082_609_, 0);
lean_inc(v_head_616_);
v_tail_617_ = lean_ctor_get(v_m_u2082_609_, 1);
lean_inc(v_tail_617_);
lean_dec_ref_known(v_m_u2082_609_, 2);
v_tail_618_ = lean_ctor_get(v_m_u2081_608_, 1);
lean_inc(v_tail_618_);
lean_dec_ref_known(v_m_u2081_608_, 2);
v_fst_619_ = lean_ctor_get(v_head_615_, 0);
lean_inc(v_fst_619_);
v_snd_620_ = lean_ctor_get(v_head_615_, 1);
lean_inc(v_snd_620_);
lean_dec(v_head_615_);
v_fst_621_ = lean_ctor_get(v_head_616_, 0);
lean_inc(v_fst_621_);
v_snd_622_ = lean_ctor_get(v_head_616_, 1);
lean_inc(v_snd_622_);
lean_dec(v_head_616_);
v___x_623_ = lean_apply_6(v_h__3_612_, v_fst_619_, v_snd_620_, v_tail_618_, v_fst_621_, v_snd_622_, v_tail_617_);
return v___x_623_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Internal_Linear_0__Nat_Internal_Linear_Expr_toPoly_go_match__1_splitter___redArg(lean_object* v_x_624_, lean_object* v_h__1_625_, lean_object* v_h__2_626_, lean_object* v_h__3_627_, lean_object* v_h__4_628_, lean_object* v_h__5_629_){
_start:
{
switch(lean_obj_tag(v_x_624_))
{
case 0:
{
lean_object* v_v_630_; lean_object* v___x_631_; 
lean_dec(v_h__5_629_);
lean_dec(v_h__4_628_);
lean_dec(v_h__3_627_);
lean_dec(v_h__2_626_);
v_v_630_ = lean_ctor_get(v_x_624_, 0);
lean_inc(v_v_630_);
lean_dec_ref_known(v_x_624_, 1);
v___x_631_ = lean_apply_1(v_h__1_625_, v_v_630_);
return v___x_631_;
}
case 1:
{
lean_object* v_i_632_; lean_object* v___x_633_; 
lean_dec(v_h__5_629_);
lean_dec(v_h__4_628_);
lean_dec(v_h__3_627_);
lean_dec(v_h__1_625_);
v_i_632_ = lean_ctor_get(v_x_624_, 0);
lean_inc(v_i_632_);
lean_dec_ref_known(v_x_624_, 1);
v___x_633_ = lean_apply_1(v_h__2_626_, v_i_632_);
return v___x_633_;
}
case 2:
{
lean_object* v_a_634_; lean_object* v_b_635_; lean_object* v___x_636_; 
lean_dec(v_h__5_629_);
lean_dec(v_h__4_628_);
lean_dec(v_h__2_626_);
lean_dec(v_h__1_625_);
v_a_634_ = lean_ctor_get(v_x_624_, 0);
lean_inc_ref(v_a_634_);
v_b_635_ = lean_ctor_get(v_x_624_, 1);
lean_inc_ref(v_b_635_);
lean_dec_ref_known(v_x_624_, 2);
v___x_636_ = lean_apply_2(v_h__3_627_, v_a_634_, v_b_635_);
return v___x_636_;
}
case 3:
{
lean_object* v_k_637_; lean_object* v_a_638_; lean_object* v___x_639_; 
lean_dec(v_h__5_629_);
lean_dec(v_h__3_627_);
lean_dec(v_h__2_626_);
lean_dec(v_h__1_625_);
v_k_637_ = lean_ctor_get(v_x_624_, 0);
lean_inc(v_k_637_);
v_a_638_ = lean_ctor_get(v_x_624_, 1);
lean_inc_ref(v_a_638_);
lean_dec_ref_known(v_x_624_, 2);
v___x_639_ = lean_apply_2(v_h__4_628_, v_k_637_, v_a_638_);
return v___x_639_;
}
default: 
{
lean_object* v_a_640_; lean_object* v_k_641_; lean_object* v___x_642_; 
lean_dec(v_h__4_628_);
lean_dec(v_h__3_627_);
lean_dec(v_h__2_626_);
lean_dec(v_h__1_625_);
v_a_640_ = lean_ctor_get(v_x_624_, 0);
lean_inc_ref(v_a_640_);
v_k_641_ = lean_ctor_get(v_x_624_, 1);
lean_inc(v_k_641_);
lean_dec_ref_known(v_x_624_, 2);
v___x_642_ = lean_apply_2(v_h__5_629_, v_a_640_, v_k_641_);
return v___x_642_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Internal_Linear_0__Nat_Internal_Linear_Expr_toPoly_go_match__1_splitter(lean_object* v_motive_643_, lean_object* v_x_644_, lean_object* v_h__1_645_, lean_object* v_h__2_646_, lean_object* v_h__3_647_, lean_object* v_h__4_648_, lean_object* v_h__5_649_){
_start:
{
switch(lean_obj_tag(v_x_644_))
{
case 0:
{
lean_object* v_v_650_; lean_object* v___x_651_; 
lean_dec(v_h__5_649_);
lean_dec(v_h__4_648_);
lean_dec(v_h__3_647_);
lean_dec(v_h__2_646_);
v_v_650_ = lean_ctor_get(v_x_644_, 0);
lean_inc(v_v_650_);
lean_dec_ref_known(v_x_644_, 1);
v___x_651_ = lean_apply_1(v_h__1_645_, v_v_650_);
return v___x_651_;
}
case 1:
{
lean_object* v_i_652_; lean_object* v___x_653_; 
lean_dec(v_h__5_649_);
lean_dec(v_h__4_648_);
lean_dec(v_h__3_647_);
lean_dec(v_h__1_645_);
v_i_652_ = lean_ctor_get(v_x_644_, 0);
lean_inc(v_i_652_);
lean_dec_ref_known(v_x_644_, 1);
v___x_653_ = lean_apply_1(v_h__2_646_, v_i_652_);
return v___x_653_;
}
case 2:
{
lean_object* v_a_654_; lean_object* v_b_655_; lean_object* v___x_656_; 
lean_dec(v_h__5_649_);
lean_dec(v_h__4_648_);
lean_dec(v_h__2_646_);
lean_dec(v_h__1_645_);
v_a_654_ = lean_ctor_get(v_x_644_, 0);
lean_inc_ref(v_a_654_);
v_b_655_ = lean_ctor_get(v_x_644_, 1);
lean_inc_ref(v_b_655_);
lean_dec_ref_known(v_x_644_, 2);
v___x_656_ = lean_apply_2(v_h__3_647_, v_a_654_, v_b_655_);
return v___x_656_;
}
case 3:
{
lean_object* v_k_657_; lean_object* v_a_658_; lean_object* v___x_659_; 
lean_dec(v_h__5_649_);
lean_dec(v_h__3_647_);
lean_dec(v_h__2_646_);
lean_dec(v_h__1_645_);
v_k_657_ = lean_ctor_get(v_x_644_, 0);
lean_inc(v_k_657_);
v_a_658_ = lean_ctor_get(v_x_644_, 1);
lean_inc_ref(v_a_658_);
lean_dec_ref_known(v_x_644_, 2);
v___x_659_ = lean_apply_2(v_h__4_648_, v_k_657_, v_a_658_);
return v___x_659_;
}
default: 
{
lean_object* v_a_660_; lean_object* v_k_661_; lean_object* v___x_662_; 
lean_dec(v_h__4_648_);
lean_dec(v_h__3_647_);
lean_dec(v_h__2_646_);
lean_dec(v_h__1_645_);
v_a_660_ = lean_ctor_get(v_x_644_, 0);
lean_inc_ref(v_a_660_);
v_k_661_ = lean_ctor_get(v_x_644_, 1);
lean_inc(v_k_661_);
lean_dec_ref_known(v_x_644_, 2);
v___x_662_ = lean_apply_2(v_h__5_649_, v_a_660_, v_k_661_);
return v___x_662_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Internal_Linear_0__Nat_Internal_Linear_Poly_isZero_match__1_splitter___redArg(lean_object* v_p_663_, lean_object* v_h__1_664_, lean_object* v_h__2_665_){
_start:
{
if (lean_obj_tag(v_p_663_) == 0)
{
lean_object* v___x_666_; lean_object* v___x_667_; 
lean_dec(v_h__2_665_);
v___x_666_ = lean_box(0);
v___x_667_ = lean_apply_1(v_h__1_664_, v___x_666_);
return v___x_667_;
}
else
{
lean_object* v___x_668_; 
lean_dec(v_h__1_664_);
v___x_668_ = lean_apply_2(v_h__2_665_, v_p_663_, lean_box(0));
return v___x_668_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Internal_Linear_0__Nat_Internal_Linear_Poly_isZero_match__1_splitter(lean_object* v_motive_669_, lean_object* v_p_670_, lean_object* v_h__1_671_, lean_object* v_h__2_672_){
_start:
{
if (lean_obj_tag(v_p_670_) == 0)
{
lean_object* v___x_673_; lean_object* v___x_674_; 
lean_dec(v_h__2_672_);
v___x_673_ = lean_box(0);
v___x_674_ = lean_apply_1(v_h__1_671_, v___x_673_);
return v___x_674_;
}
else
{
lean_object* v___x_675_; 
lean_dec(v_h__1_671_);
v___x_675_ = lean_apply_2(v_h__2_672_, v_p_670_, lean_box(0));
return v___x_675_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Internal_Linear_0__cond_match__1_splitter___redArg(uint8_t v_c_676_, lean_object* v_h__1_677_, lean_object* v_h__2_678_){
_start:
{
if (v_c_676_ == 0)
{
lean_object* v___x_679_; lean_object* v___x_680_; 
lean_dec(v_h__1_677_);
v___x_679_ = lean_box(0);
v___x_680_ = lean_apply_1(v_h__2_678_, v___x_679_);
return v___x_680_;
}
else
{
lean_object* v___x_681_; lean_object* v___x_682_; 
lean_dec(v_h__2_678_);
v___x_681_ = lean_box(0);
v___x_682_ = lean_apply_1(v_h__1_677_, v___x_681_);
return v___x_682_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Internal_Linear_0__cond_match__1_splitter___redArg___boxed(lean_object* v_c_683_, lean_object* v_h__1_684_, lean_object* v_h__2_685_){
_start:
{
uint8_t v_c_24__boxed_686_; lean_object* v_res_687_; 
v_c_24__boxed_686_ = lean_unbox(v_c_683_);
v_res_687_ = l___private_Init_Data_Nat_Internal_Linear_0__cond_match__1_splitter___redArg(v_c_24__boxed_686_, v_h__1_684_, v_h__2_685_);
return v_res_687_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Internal_Linear_0__cond_match__1_splitter(lean_object* v_motive_688_, uint8_t v_c_689_, lean_object* v_h__1_690_, lean_object* v_h__2_691_){
_start:
{
if (v_c_689_ == 0)
{
lean_object* v___x_692_; lean_object* v___x_693_; 
lean_dec(v_h__1_690_);
v___x_692_ = lean_box(0);
v___x_693_ = lean_apply_1(v_h__2_691_, v___x_692_);
return v___x_693_;
}
else
{
lean_object* v___x_694_; lean_object* v___x_695_; 
lean_dec(v_h__2_691_);
v___x_694_ = lean_box(0);
v___x_695_ = lean_apply_1(v_h__1_690_, v___x_694_);
return v___x_695_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Internal_Linear_0__cond_match__1_splitter___boxed(lean_object* v_motive_696_, lean_object* v_c_697_, lean_object* v_h__1_698_, lean_object* v_h__2_699_){
_start:
{
uint8_t v_c_35__boxed_700_; lean_object* v_res_701_; 
v_c_35__boxed_700_ = lean_unbox(v_c_697_);
v_res_701_ = l___private_Init_Data_Nat_Internal_Linear_0__cond_match__1_splitter(v_motive_696_, v_c_35__boxed_700_, v_h__1_698_, v_h__2_699_);
return v_res_701_;
}
}
LEAN_EXPORT lean_object* l_Nat_Internal_elimOffset___redArg(lean_object* v_h_u2082_702_){
_start:
{
lean_object* v___x_703_; 
v___x_703_ = lean_apply_1(v_h_u2082_702_, lean_box(0));
return v___x_703_;
}
}
LEAN_EXPORT lean_object* l_Nat_Internal_elimOffset(lean_object* v_00_u03b1_704_, lean_object* v_a_705_, lean_object* v_b_706_, lean_object* v_k_707_, lean_object* v_h_u2081_708_, lean_object* v_h_u2082_709_){
_start:
{
lean_object* v___x_710_; 
v___x_710_ = lean_apply_1(v_h_u2082_709_, lean_box(0));
return v___x_710_;
}
}
LEAN_EXPORT lean_object* l_Nat_Internal_elimOffset___boxed(lean_object* v_00_u03b1_711_, lean_object* v_a_712_, lean_object* v_b_713_, lean_object* v_k_714_, lean_object* v_h_u2081_715_, lean_object* v_h_u2082_716_){
_start:
{
lean_object* v_res_717_; 
v_res_717_ = l_Nat_Internal_elimOffset(v_00_u03b1_711_, v_a_712_, v_b_713_, v_k_714_, v_h_u2081_715_, v_h_u2082_716_);
lean_dec(v_k_714_);
lean_dec(v_b_713_);
lean_dec(v_a_712_);
return v_res_717_;
}
}
lean_object* runtime_initialize_Init_Data_RArray(uint8_t builtin);
lean_object* runtime_initialize_Init_LawfulBEqTactics(uint8_t builtin);
lean_object* runtime_initialize_Init_ByCases(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Prod(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Bool(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Init_Data_Nat_Internal_Linear(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Data_RArray(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_LawfulBEqTactics(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_ByCases(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Prod(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Bool(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Nat_Internal_Linear_fixedVar = _init_l_Nat_Internal_Linear_fixedVar();
lean_mark_persistent(l_Nat_Internal_Linear_fixedVar);
l_Nat_Internal_Linear_hugeFuel = _init_l_Nat_Internal_Linear_hugeFuel();
lean_mark_persistent(l_Nat_Internal_Linear_hugeFuel);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Init_Data_Nat_Internal_Linear(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Data_RArray(uint8_t builtin);
lean_object* initialize_Init_LawfulBEqTactics(uint8_t builtin);
lean_object* initialize_Init_ByCases(uint8_t builtin);
lean_object* initialize_Init_Data_Prod(uint8_t builtin);
lean_object* initialize_Init_Data_Bool(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Init_Data_Nat_Internal_Linear(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Data_RArray(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_LawfulBEqTactics(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_ByCases(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Prod(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Bool(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Nat_Internal_Linear(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Init_Data_Nat_Internal_Linear(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Init_Data_Nat_Internal_Linear(builtin);
}
#ifdef __cplusplus
}
#endif
