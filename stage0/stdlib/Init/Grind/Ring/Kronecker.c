// Lean compiler output
// Module: Init.Grind.Ring.Kronecker
// Imports: public import Init.Grind.Ring.Packed public import Init.Grind.Ring.FieldSolver import Init.Omega import Init.ByCases import Init.Data.Int.Order import Init.Data.Int.LemmasAux import Init.Data.Nat.Lemmas import Init.Data.Nat.Bitwise.Lemmas import Init.Data.List.Impl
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
lean_object* lean_int_add(lean_object*, lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_int_mul(lean_object*, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_int_neg(lean_object*);
lean_object* l_Int_pow(lean_object*, lean_object*);
lean_object* lean_nat_abs(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
size_t lean_usize_sub(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_array_mk(lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* lean_int_sub(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_PPoly_kron(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_PPoly_kron___boxed(lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Grind_CommRing_PPoly_coeff___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Grind_CommRing_PPoly_coeff___closed__0;
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_PPoly_coeff(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_PPoly_coeff___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_PPoly_norm1(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_PPoly_norm1___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_PPoly_size(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_PPoly_size___boxed(lean_object*);
static lean_once_cell_t l_Lean_Grind_CommRing_PPoly_removeCode___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Grind_CommRing_PPoly_removeCode___closed__0;
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_PPoly_removeCode(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_PPoly_removeCode___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_PPoly_shiftDown(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_Kronecker_0__Lean_Grind_CommRing_PPoly_kron_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_Kronecker_0__Lean_Grind_CommRing_PPoly_kron_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_Kronecker_0__Lean_Grind_CommRing_PPoly_denote_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_Kronecker_0__Lean_Grind_CommRing_PPoly_denote_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_PPoly_append_addConst(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_PPoly_append_addConst___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_PPoly_append(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_PPoly_neg(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_Kronecker_0__Lean_Grind_CommRing_PPoly_append_addConst_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_Kronecker_0__Lean_Grind_CommRing_PPoly_append_addConst_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_Kronecker_0__Lean_Grind_CommRing_PPoly_append_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_Kronecker_0__Lean_Grind_CommRing_PPoly_append_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00Lean_Grind_CommRing_PPoly_norm1List_spec__0_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00Lean_Grind_CommRing_PPoly_norm1List_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldrTR___at___00Lean_Grind_CommRing_PPoly_norm1List_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_PPoly_norm1List(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_PPoly_denoteG___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_PPoly_denoteG___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_PPoly_denoteG___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_PPoly_denoteG___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_PPoly_denoteG(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_PPoly_scale(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_PPoly_scale___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_cast___at___00Lean_Grind_CommRing_Expr_evalConst_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Expr_evalConst(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_PPoly_linVal___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_PPoly_linVal___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_PPoly_linVal(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_PPoly_linVal___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_KList_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_KList_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_KList_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_KList_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_KList_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_KList_nil_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_KList_nil_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_KList_cons_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_KList_cons_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_MList_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_MList_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_MList_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_MList_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_MList_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_MList_nil_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_MList_nil_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_MList_cons_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_MList_cons_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_Kronecker_0__Lean_Grind_CommRing_Poly_denote_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_Kronecker_0__Lean_Grind_CommRing_Poly_denote_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_Kronecker_0__Lean_Grind_CommRing_Expr_evalConst_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_Kronecker_0__Lean_Grind_CommRing_Expr_evalConst_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_Kronecker_0__Lean_Grind_CommRing_Expr_toPPQ_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_Kronecker_0__Lean_Grind_CommRing_Expr_toPPQ_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_PPoly_mulTermTL(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_PPoly_mulTermTL___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_PPoly_mulTL(lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Grind_CommRing_PPoly_powTL___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Grind_CommRing_PPoly_powTL___closed__0;
static lean_once_cell_t l_Lean_Grind_CommRing_PPoly_powTL___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Grind_CommRing_PPoly_powTL___closed__1;
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_PPoly_powTL(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_PPoly_powTL___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_Kronecker_0__Lean_Grind_CommRing_PPoly_powTL_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_Kronecker_0__Lean_Grind_CommRing_PPoly_powTL_match__1_splitter___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_Kronecker_0__Lean_Grind_CommRing_PPoly_powTL_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_Kronecker_0__Lean_Grind_CommRing_PPoly_powTL_match__1_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_PPoly_kron(lean_object* v_X_1_, lean_object* v_x_2_){
_start:
{
if (lean_obj_tag(v_x_2_) == 0)
{
lean_object* v_k_3_; 
v_k_3_ = lean_ctor_get(v_x_2_, 0);
lean_inc(v_k_3_);
return v_k_3_;
}
else
{
lean_object* v_k_4_; lean_object* v_v_5_; lean_object* v_p_6_; lean_object* v___x_7_; lean_object* v___x_8_; lean_object* v___x_9_; lean_object* v___x_10_; 
v_k_4_ = lean_ctor_get(v_x_2_, 0);
v_v_5_ = lean_ctor_get(v_x_2_, 2);
v_p_6_ = lean_ctor_get(v_x_2_, 3);
v___x_7_ = l_Int_pow(v_X_1_, v_v_5_);
v___x_8_ = lean_int_mul(v_k_4_, v___x_7_);
lean_dec(v___x_7_);
v___x_9_ = l_Lean_Grind_CommRing_PPoly_kron(v_X_1_, v_p_6_);
v___x_10_ = lean_int_add(v___x_8_, v___x_9_);
lean_dec(v___x_9_);
lean_dec(v___x_8_);
return v___x_10_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_PPoly_kron___boxed(lean_object* v_X_11_, lean_object* v_x_12_){
_start:
{
lean_object* v_res_13_; 
v_res_13_ = l_Lean_Grind_CommRing_PPoly_kron(v_X_11_, v_x_12_);
lean_dec_ref(v_x_12_);
lean_dec(v_X_11_);
return v_res_13_;
}
}
static lean_object* _init_l_Lean_Grind_CommRing_PPoly_coeff___closed__0(void){
_start:
{
lean_object* v___x_14_; lean_object* v___x_15_; 
v___x_14_ = lean_unsigned_to_nat(0u);
v___x_15_ = lean_nat_to_int(v___x_14_);
return v___x_15_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_PPoly_coeff(lean_object* v_c_16_, lean_object* v_x_17_){
_start:
{
if (lean_obj_tag(v_x_17_) == 0)
{
lean_object* v_k_18_; lean_object* v___x_19_; uint8_t v___x_20_; 
v_k_18_ = lean_ctor_get(v_x_17_, 0);
v___x_19_ = lean_unsigned_to_nat(0u);
v___x_20_ = lean_nat_dec_eq(v_c_16_, v___x_19_);
if (v___x_20_ == 0)
{
lean_object* v___x_21_; 
v___x_21_ = lean_obj_once(&l_Lean_Grind_CommRing_PPoly_coeff___closed__0, &l_Lean_Grind_CommRing_PPoly_coeff___closed__0_once, _init_l_Lean_Grind_CommRing_PPoly_coeff___closed__0);
return v___x_21_;
}
else
{
lean_inc(v_k_18_);
return v_k_18_;
}
}
else
{
lean_object* v_k_22_; lean_object* v_v_23_; lean_object* v_p_24_; lean_object* v___y_26_; uint8_t v___x_29_; 
v_k_22_ = lean_ctor_get(v_x_17_, 0);
v_v_23_ = lean_ctor_get(v_x_17_, 2);
v_p_24_ = lean_ctor_get(v_x_17_, 3);
v___x_29_ = lean_nat_dec_eq(v_v_23_, v_c_16_);
if (v___x_29_ == 0)
{
lean_object* v___x_30_; 
v___x_30_ = lean_obj_once(&l_Lean_Grind_CommRing_PPoly_coeff___closed__0, &l_Lean_Grind_CommRing_PPoly_coeff___closed__0_once, _init_l_Lean_Grind_CommRing_PPoly_coeff___closed__0);
v___y_26_ = v___x_30_;
goto v___jp_25_;
}
else
{
v___y_26_ = v_k_22_;
goto v___jp_25_;
}
v___jp_25_:
{
lean_object* v___x_27_; lean_object* v___x_28_; 
v___x_27_ = l_Lean_Grind_CommRing_PPoly_coeff(v_c_16_, v_p_24_);
v___x_28_ = lean_int_add(v___y_26_, v___x_27_);
lean_dec(v___x_27_);
return v___x_28_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_PPoly_coeff___boxed(lean_object* v_c_31_, lean_object* v_x_32_){
_start:
{
lean_object* v_res_33_; 
v_res_33_ = l_Lean_Grind_CommRing_PPoly_coeff(v_c_31_, v_x_32_);
lean_dec_ref(v_x_32_);
lean_dec(v_c_31_);
return v_res_33_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_PPoly_norm1(lean_object* v_x_34_){
_start:
{
if (lean_obj_tag(v_x_34_) == 0)
{
lean_object* v_k_35_; lean_object* v___x_36_; 
v_k_35_ = lean_ctor_get(v_x_34_, 0);
v___x_36_ = lean_nat_abs(v_k_35_);
return v___x_36_;
}
else
{
lean_object* v_k_37_; lean_object* v_p_38_; lean_object* v___x_39_; lean_object* v___x_40_; lean_object* v___x_41_; 
v_k_37_ = lean_ctor_get(v_x_34_, 0);
v_p_38_ = lean_ctor_get(v_x_34_, 3);
v___x_39_ = lean_nat_abs(v_k_37_);
v___x_40_ = l_Lean_Grind_CommRing_PPoly_norm1(v_p_38_);
v___x_41_ = lean_nat_add(v___x_39_, v___x_40_);
lean_dec(v___x_40_);
lean_dec(v___x_39_);
return v___x_41_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_PPoly_norm1___boxed(lean_object* v_x_42_){
_start:
{
lean_object* v_res_43_; 
v_res_43_ = l_Lean_Grind_CommRing_PPoly_norm1(v_x_42_);
lean_dec_ref(v_x_42_);
return v_res_43_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_PPoly_size(lean_object* v_x_44_){
_start:
{
if (lean_obj_tag(v_x_44_) == 0)
{
lean_object* v___x_45_; 
v___x_45_ = lean_unsigned_to_nat(0u);
return v___x_45_;
}
else
{
lean_object* v_p_46_; lean_object* v___x_47_; lean_object* v___x_48_; lean_object* v___x_49_; 
v_p_46_ = lean_ctor_get(v_x_44_, 3);
v___x_47_ = l_Lean_Grind_CommRing_PPoly_size(v_p_46_);
v___x_48_ = lean_unsigned_to_nat(1u);
v___x_49_ = lean_nat_add(v___x_47_, v___x_48_);
lean_dec(v___x_47_);
return v___x_49_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_PPoly_size___boxed(lean_object* v_x_50_){
_start:
{
lean_object* v_res_51_; 
v_res_51_ = l_Lean_Grind_CommRing_PPoly_size(v_x_50_);
lean_dec_ref(v_x_50_);
return v_res_51_;
}
}
static lean_object* _init_l_Lean_Grind_CommRing_PPoly_removeCode___closed__0(void){
_start:
{
lean_object* v___x_52_; lean_object* v___x_53_; 
v___x_52_ = lean_obj_once(&l_Lean_Grind_CommRing_PPoly_coeff___closed__0, &l_Lean_Grind_CommRing_PPoly_coeff___closed__0_once, _init_l_Lean_Grind_CommRing_PPoly_coeff___closed__0);
v___x_53_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_53_, 0, v___x_52_);
return v___x_53_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_PPoly_removeCode(lean_object* v_c_54_, lean_object* v_x_55_){
_start:
{
if (lean_obj_tag(v_x_55_) == 0)
{
lean_object* v___x_56_; uint8_t v___x_57_; 
v___x_56_ = lean_unsigned_to_nat(0u);
v___x_57_ = lean_nat_dec_eq(v_c_54_, v___x_56_);
if (v___x_57_ == 0)
{
return v_x_55_;
}
else
{
lean_object* v___x_58_; 
lean_dec_ref_known(v_x_55_, 1);
v___x_58_ = lean_obj_once(&l_Lean_Grind_CommRing_PPoly_removeCode___closed__0, &l_Lean_Grind_CommRing_PPoly_removeCode___closed__0_once, _init_l_Lean_Grind_CommRing_PPoly_removeCode___closed__0);
return v___x_58_;
}
}
else
{
lean_object* v_k_59_; lean_object* v_d_60_; lean_object* v_v_61_; lean_object* v_p_62_; lean_object* v___x_64_; uint8_t v_isShared_65_; uint8_t v_isSharedCheck_72_; 
v_k_59_ = lean_ctor_get(v_x_55_, 0);
v_d_60_ = lean_ctor_get(v_x_55_, 1);
v_v_61_ = lean_ctor_get(v_x_55_, 2);
v_p_62_ = lean_ctor_get(v_x_55_, 3);
v_isSharedCheck_72_ = !lean_is_exclusive(v_x_55_);
if (v_isSharedCheck_72_ == 0)
{
v___x_64_ = v_x_55_;
v_isShared_65_ = v_isSharedCheck_72_;
goto v_resetjp_63_;
}
else
{
lean_inc(v_p_62_);
lean_inc(v_v_61_);
lean_inc(v_d_60_);
lean_inc(v_k_59_);
lean_dec(v_x_55_);
v___x_64_ = lean_box(0);
v_isShared_65_ = v_isSharedCheck_72_;
goto v_resetjp_63_;
}
v_resetjp_63_:
{
uint8_t v___x_66_; 
v___x_66_ = lean_nat_dec_eq(v_v_61_, v_c_54_);
if (v___x_66_ == 0)
{
lean_object* v___x_67_; lean_object* v___x_69_; 
v___x_67_ = l_Lean_Grind_CommRing_PPoly_removeCode(v_c_54_, v_p_62_);
if (v_isShared_65_ == 0)
{
lean_ctor_set(v___x_64_, 3, v___x_67_);
v___x_69_ = v___x_64_;
goto v_reusejp_68_;
}
else
{
lean_object* v_reuseFailAlloc_70_; 
v_reuseFailAlloc_70_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v_reuseFailAlloc_70_, 0, v_k_59_);
lean_ctor_set(v_reuseFailAlloc_70_, 1, v_d_60_);
lean_ctor_set(v_reuseFailAlloc_70_, 2, v_v_61_);
lean_ctor_set(v_reuseFailAlloc_70_, 3, v___x_67_);
v___x_69_ = v_reuseFailAlloc_70_;
goto v_reusejp_68_;
}
v_reusejp_68_:
{
return v___x_69_;
}
}
else
{
lean_del_object(v___x_64_);
lean_dec(v_v_61_);
lean_dec(v_d_60_);
lean_dec(v_k_59_);
v_x_55_ = v_p_62_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_PPoly_removeCode___boxed(lean_object* v_c_73_, lean_object* v_x_74_){
_start:
{
lean_object* v_res_75_; 
v_res_75_ = l_Lean_Grind_CommRing_PPoly_removeCode(v_c_73_, v_x_74_);
lean_dec(v_c_73_);
return v_res_75_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_PPoly_shiftDown(lean_object* v_x_76_){
_start:
{
if (lean_obj_tag(v_x_76_) == 0)
{
lean_object* v___x_77_; 
lean_dec_ref_known(v_x_76_, 1);
v___x_77_ = lean_obj_once(&l_Lean_Grind_CommRing_PPoly_removeCode___closed__0, &l_Lean_Grind_CommRing_PPoly_removeCode___closed__0_once, _init_l_Lean_Grind_CommRing_PPoly_removeCode___closed__0);
return v___x_77_;
}
else
{
lean_object* v_k_78_; lean_object* v_d_79_; lean_object* v_v_80_; lean_object* v_p_81_; lean_object* v___x_83_; uint8_t v_isShared_84_; uint8_t v_isSharedCheck_94_; 
v_k_78_ = lean_ctor_get(v_x_76_, 0);
v_d_79_ = lean_ctor_get(v_x_76_, 1);
v_v_80_ = lean_ctor_get(v_x_76_, 2);
v_p_81_ = lean_ctor_get(v_x_76_, 3);
v_isSharedCheck_94_ = !lean_is_exclusive(v_x_76_);
if (v_isSharedCheck_94_ == 0)
{
v___x_83_ = v_x_76_;
v_isShared_84_ = v_isSharedCheck_94_;
goto v_resetjp_82_;
}
else
{
lean_inc(v_p_81_);
lean_inc(v_v_80_);
lean_inc(v_d_79_);
lean_inc(v_k_78_);
lean_dec(v_x_76_);
v___x_83_ = lean_box(0);
v_isShared_84_ = v_isSharedCheck_94_;
goto v_resetjp_82_;
}
v_resetjp_82_:
{
lean_object* v___x_85_; uint8_t v___x_86_; 
v___x_85_ = lean_unsigned_to_nat(0u);
v___x_86_ = lean_nat_dec_eq(v_v_80_, v___x_85_);
if (v___x_86_ == 0)
{
lean_object* v___x_87_; lean_object* v___x_88_; lean_object* v___x_89_; lean_object* v___x_91_; 
v___x_87_ = lean_unsigned_to_nat(1u);
v___x_88_ = lean_nat_sub(v_v_80_, v___x_87_);
lean_dec(v_v_80_);
v___x_89_ = l_Lean_Grind_CommRing_PPoly_shiftDown(v_p_81_);
if (v_isShared_84_ == 0)
{
lean_ctor_set(v___x_83_, 3, v___x_89_);
lean_ctor_set(v___x_83_, 2, v___x_88_);
v___x_91_ = v___x_83_;
goto v_reusejp_90_;
}
else
{
lean_object* v_reuseFailAlloc_92_; 
v_reuseFailAlloc_92_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v_reuseFailAlloc_92_, 0, v_k_78_);
lean_ctor_set(v_reuseFailAlloc_92_, 1, v_d_79_);
lean_ctor_set(v_reuseFailAlloc_92_, 2, v___x_88_);
lean_ctor_set(v_reuseFailAlloc_92_, 3, v___x_89_);
v___x_91_ = v_reuseFailAlloc_92_;
goto v_reusejp_90_;
}
v_reusejp_90_:
{
return v___x_91_;
}
}
else
{
lean_del_object(v___x_83_);
lean_dec(v_v_80_);
lean_dec(v_d_79_);
lean_dec(v_k_78_);
v_x_76_ = v_p_81_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_Kronecker_0__Lean_Grind_CommRing_PPoly_kron_match__1_splitter___redArg(lean_object* v_x_95_, lean_object* v_h__1_96_, lean_object* v_h__2_97_){
_start:
{
if (lean_obj_tag(v_x_95_) == 0)
{
lean_object* v_k_98_; lean_object* v___x_99_; 
lean_dec(v_h__2_97_);
v_k_98_ = lean_ctor_get(v_x_95_, 0);
lean_inc(v_k_98_);
lean_dec_ref_known(v_x_95_, 1);
v___x_99_ = lean_apply_1(v_h__1_96_, v_k_98_);
return v___x_99_;
}
else
{
lean_object* v_k_100_; lean_object* v_d_101_; lean_object* v_v_102_; lean_object* v_p_103_; lean_object* v___x_104_; 
lean_dec(v_h__1_96_);
v_k_100_ = lean_ctor_get(v_x_95_, 0);
lean_inc(v_k_100_);
v_d_101_ = lean_ctor_get(v_x_95_, 1);
lean_inc(v_d_101_);
v_v_102_ = lean_ctor_get(v_x_95_, 2);
lean_inc(v_v_102_);
v_p_103_ = lean_ctor_get(v_x_95_, 3);
lean_inc_ref(v_p_103_);
lean_dec_ref_known(v_x_95_, 4);
v___x_104_ = lean_apply_4(v_h__2_97_, v_k_100_, v_d_101_, v_v_102_, v_p_103_);
return v___x_104_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_Kronecker_0__Lean_Grind_CommRing_PPoly_kron_match__1_splitter(lean_object* v_motive_105_, lean_object* v_x_106_, lean_object* v_h__1_107_, lean_object* v_h__2_108_){
_start:
{
if (lean_obj_tag(v_x_106_) == 0)
{
lean_object* v_k_109_; lean_object* v___x_110_; 
lean_dec(v_h__2_108_);
v_k_109_ = lean_ctor_get(v_x_106_, 0);
lean_inc(v_k_109_);
lean_dec_ref_known(v_x_106_, 1);
v___x_110_ = lean_apply_1(v_h__1_107_, v_k_109_);
return v___x_110_;
}
else
{
lean_object* v_k_111_; lean_object* v_d_112_; lean_object* v_v_113_; lean_object* v_p_114_; lean_object* v___x_115_; 
lean_dec(v_h__1_107_);
v_k_111_ = lean_ctor_get(v_x_106_, 0);
lean_inc(v_k_111_);
v_d_112_ = lean_ctor_get(v_x_106_, 1);
lean_inc(v_d_112_);
v_v_113_ = lean_ctor_get(v_x_106_, 2);
lean_inc(v_v_113_);
v_p_114_ = lean_ctor_get(v_x_106_, 3);
lean_inc_ref(v_p_114_);
lean_dec_ref_known(v_x_106_, 4);
v___x_115_ = lean_apply_4(v_h__2_108_, v_k_111_, v_d_112_, v_v_113_, v_p_114_);
return v___x_115_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_Kronecker_0__Lean_Grind_CommRing_PPoly_denote_match__1_splitter___redArg(lean_object* v_x_116_, lean_object* v_h__1_117_, lean_object* v_h__2_118_){
_start:
{
if (lean_obj_tag(v_x_116_) == 0)
{
lean_object* v_k_119_; lean_object* v___x_120_; 
lean_dec(v_h__2_118_);
v_k_119_ = lean_ctor_get(v_x_116_, 0);
lean_inc(v_k_119_);
lean_dec_ref_known(v_x_116_, 1);
v___x_120_ = lean_apply_1(v_h__1_117_, v_k_119_);
return v___x_120_;
}
else
{
lean_object* v_k_121_; lean_object* v_d_122_; lean_object* v_v_123_; lean_object* v_p_124_; lean_object* v___x_125_; 
lean_dec(v_h__1_117_);
v_k_121_ = lean_ctor_get(v_x_116_, 0);
lean_inc(v_k_121_);
v_d_122_ = lean_ctor_get(v_x_116_, 1);
lean_inc(v_d_122_);
v_v_123_ = lean_ctor_get(v_x_116_, 2);
lean_inc(v_v_123_);
v_p_124_ = lean_ctor_get(v_x_116_, 3);
lean_inc_ref(v_p_124_);
lean_dec_ref_known(v_x_116_, 4);
v___x_125_ = lean_apply_4(v_h__2_118_, v_k_121_, v_d_122_, v_v_123_, v_p_124_);
return v___x_125_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_Kronecker_0__Lean_Grind_CommRing_PPoly_denote_match__1_splitter(lean_object* v_motive_126_, lean_object* v_x_127_, lean_object* v_h__1_128_, lean_object* v_h__2_129_){
_start:
{
if (lean_obj_tag(v_x_127_) == 0)
{
lean_object* v_k_130_; lean_object* v___x_131_; 
lean_dec(v_h__2_129_);
v_k_130_ = lean_ctor_get(v_x_127_, 0);
lean_inc(v_k_130_);
lean_dec_ref_known(v_x_127_, 1);
v___x_131_ = lean_apply_1(v_h__1_128_, v_k_130_);
return v___x_131_;
}
else
{
lean_object* v_k_132_; lean_object* v_d_133_; lean_object* v_v_134_; lean_object* v_p_135_; lean_object* v___x_136_; 
lean_dec(v_h__1_128_);
v_k_132_ = lean_ctor_get(v_x_127_, 0);
lean_inc(v_k_132_);
v_d_133_ = lean_ctor_get(v_x_127_, 1);
lean_inc(v_d_133_);
v_v_134_ = lean_ctor_get(v_x_127_, 2);
lean_inc(v_v_134_);
v_p_135_ = lean_ctor_get(v_x_127_, 3);
lean_inc_ref(v_p_135_);
lean_dec_ref_known(v_x_127_, 4);
v___x_136_ = lean_apply_4(v_h__2_129_, v_k_132_, v_d_133_, v_v_134_, v_p_135_);
return v___x_136_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_PPoly_append_addConst(lean_object* v_a_137_, lean_object* v_a_138_){
_start:
{
if (lean_obj_tag(v_a_137_) == 0)
{
lean_object* v_k_139_; lean_object* v___x_141_; uint8_t v_isShared_142_; uint8_t v_isSharedCheck_147_; 
v_k_139_ = lean_ctor_get(v_a_137_, 0);
v_isSharedCheck_147_ = !lean_is_exclusive(v_a_137_);
if (v_isSharedCheck_147_ == 0)
{
v___x_141_ = v_a_137_;
v_isShared_142_ = v_isSharedCheck_147_;
goto v_resetjp_140_;
}
else
{
lean_inc(v_k_139_);
lean_dec(v_a_137_);
v___x_141_ = lean_box(0);
v_isShared_142_ = v_isSharedCheck_147_;
goto v_resetjp_140_;
}
v_resetjp_140_:
{
lean_object* v___x_143_; lean_object* v___x_145_; 
v___x_143_ = lean_int_add(v_k_139_, v_a_138_);
lean_dec(v_k_139_);
if (v_isShared_142_ == 0)
{
lean_ctor_set(v___x_141_, 0, v___x_143_);
v___x_145_ = v___x_141_;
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
else
{
lean_object* v_k_148_; lean_object* v_d_149_; lean_object* v_v_150_; lean_object* v_p_151_; lean_object* v___x_153_; uint8_t v_isShared_154_; uint8_t v_isSharedCheck_159_; 
v_k_148_ = lean_ctor_get(v_a_137_, 0);
v_d_149_ = lean_ctor_get(v_a_137_, 1);
v_v_150_ = lean_ctor_get(v_a_137_, 2);
v_p_151_ = lean_ctor_get(v_a_137_, 3);
v_isSharedCheck_159_ = !lean_is_exclusive(v_a_137_);
if (v_isSharedCheck_159_ == 0)
{
v___x_153_ = v_a_137_;
v_isShared_154_ = v_isSharedCheck_159_;
goto v_resetjp_152_;
}
else
{
lean_inc(v_p_151_);
lean_inc(v_v_150_);
lean_inc(v_d_149_);
lean_inc(v_k_148_);
lean_dec(v_a_137_);
v___x_153_ = lean_box(0);
v_isShared_154_ = v_isSharedCheck_159_;
goto v_resetjp_152_;
}
v_resetjp_152_:
{
lean_object* v___x_155_; lean_object* v___x_157_; 
v___x_155_ = l_Lean_Grind_CommRing_PPoly_append_addConst(v_p_151_, v_a_138_);
if (v_isShared_154_ == 0)
{
lean_ctor_set(v___x_153_, 3, v___x_155_);
v___x_157_ = v___x_153_;
goto v_reusejp_156_;
}
else
{
lean_object* v_reuseFailAlloc_158_; 
v_reuseFailAlloc_158_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v_reuseFailAlloc_158_, 0, v_k_148_);
lean_ctor_set(v_reuseFailAlloc_158_, 1, v_d_149_);
lean_ctor_set(v_reuseFailAlloc_158_, 2, v_v_150_);
lean_ctor_set(v_reuseFailAlloc_158_, 3, v___x_155_);
v___x_157_ = v_reuseFailAlloc_158_;
goto v_reusejp_156_;
}
v_reusejp_156_:
{
return v___x_157_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_PPoly_append_addConst___boxed(lean_object* v_a_160_, lean_object* v_a_161_){
_start:
{
lean_object* v_res_162_; 
v_res_162_ = l_Lean_Grind_CommRing_PPoly_append_addConst(v_a_160_, v_a_161_);
lean_dec(v_a_161_);
return v_res_162_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_PPoly_append(lean_object* v_x_163_, lean_object* v_x_164_){
_start:
{
if (lean_obj_tag(v_x_163_) == 0)
{
lean_object* v_k_165_; lean_object* v___x_166_; 
v_k_165_ = lean_ctor_get(v_x_163_, 0);
lean_inc(v_k_165_);
lean_dec_ref_known(v_x_163_, 1);
v___x_166_ = l_Lean_Grind_CommRing_PPoly_append_addConst(v_x_164_, v_k_165_);
lean_dec(v_k_165_);
return v___x_166_;
}
else
{
lean_object* v_k_167_; lean_object* v_d_168_; lean_object* v_v_169_; lean_object* v_p_170_; lean_object* v___x_172_; uint8_t v_isShared_173_; uint8_t v_isSharedCheck_178_; 
v_k_167_ = lean_ctor_get(v_x_163_, 0);
v_d_168_ = lean_ctor_get(v_x_163_, 1);
v_v_169_ = lean_ctor_get(v_x_163_, 2);
v_p_170_ = lean_ctor_get(v_x_163_, 3);
v_isSharedCheck_178_ = !lean_is_exclusive(v_x_163_);
if (v_isSharedCheck_178_ == 0)
{
v___x_172_ = v_x_163_;
v_isShared_173_ = v_isSharedCheck_178_;
goto v_resetjp_171_;
}
else
{
lean_inc(v_p_170_);
lean_inc(v_v_169_);
lean_inc(v_d_168_);
lean_inc(v_k_167_);
lean_dec(v_x_163_);
v___x_172_ = lean_box(0);
v_isShared_173_ = v_isSharedCheck_178_;
goto v_resetjp_171_;
}
v_resetjp_171_:
{
lean_object* v___x_174_; lean_object* v___x_176_; 
v___x_174_ = l_Lean_Grind_CommRing_PPoly_append(v_p_170_, v_x_164_);
if (v_isShared_173_ == 0)
{
lean_ctor_set(v___x_172_, 3, v___x_174_);
v___x_176_ = v___x_172_;
goto v_reusejp_175_;
}
else
{
lean_object* v_reuseFailAlloc_177_; 
v_reuseFailAlloc_177_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v_reuseFailAlloc_177_, 0, v_k_167_);
lean_ctor_set(v_reuseFailAlloc_177_, 1, v_d_168_);
lean_ctor_set(v_reuseFailAlloc_177_, 2, v_v_169_);
lean_ctor_set(v_reuseFailAlloc_177_, 3, v___x_174_);
v___x_176_ = v_reuseFailAlloc_177_;
goto v_reusejp_175_;
}
v_reusejp_175_:
{
return v___x_176_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_PPoly_neg(lean_object* v_x_179_){
_start:
{
if (lean_obj_tag(v_x_179_) == 0)
{
lean_object* v_k_180_; lean_object* v___x_182_; uint8_t v_isShared_183_; uint8_t v_isSharedCheck_188_; 
v_k_180_ = lean_ctor_get(v_x_179_, 0);
v_isSharedCheck_188_ = !lean_is_exclusive(v_x_179_);
if (v_isSharedCheck_188_ == 0)
{
v___x_182_ = v_x_179_;
v_isShared_183_ = v_isSharedCheck_188_;
goto v_resetjp_181_;
}
else
{
lean_inc(v_k_180_);
lean_dec(v_x_179_);
v___x_182_ = lean_box(0);
v_isShared_183_ = v_isSharedCheck_188_;
goto v_resetjp_181_;
}
v_resetjp_181_:
{
lean_object* v___x_184_; lean_object* v___x_186_; 
v___x_184_ = lean_int_neg(v_k_180_);
lean_dec(v_k_180_);
if (v_isShared_183_ == 0)
{
lean_ctor_set(v___x_182_, 0, v___x_184_);
v___x_186_ = v___x_182_;
goto v_reusejp_185_;
}
else
{
lean_object* v_reuseFailAlloc_187_; 
v_reuseFailAlloc_187_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_187_, 0, v___x_184_);
v___x_186_ = v_reuseFailAlloc_187_;
goto v_reusejp_185_;
}
v_reusejp_185_:
{
return v___x_186_;
}
}
}
else
{
lean_object* v_k_189_; lean_object* v_d_190_; lean_object* v_v_191_; lean_object* v_p_192_; lean_object* v___x_194_; uint8_t v_isShared_195_; uint8_t v_isSharedCheck_201_; 
v_k_189_ = lean_ctor_get(v_x_179_, 0);
v_d_190_ = lean_ctor_get(v_x_179_, 1);
v_v_191_ = lean_ctor_get(v_x_179_, 2);
v_p_192_ = lean_ctor_get(v_x_179_, 3);
v_isSharedCheck_201_ = !lean_is_exclusive(v_x_179_);
if (v_isSharedCheck_201_ == 0)
{
v___x_194_ = v_x_179_;
v_isShared_195_ = v_isSharedCheck_201_;
goto v_resetjp_193_;
}
else
{
lean_inc(v_p_192_);
lean_inc(v_v_191_);
lean_inc(v_d_190_);
lean_inc(v_k_189_);
lean_dec(v_x_179_);
v___x_194_ = lean_box(0);
v_isShared_195_ = v_isSharedCheck_201_;
goto v_resetjp_193_;
}
v_resetjp_193_:
{
lean_object* v___x_196_; lean_object* v___x_197_; lean_object* v___x_199_; 
v___x_196_ = lean_int_neg(v_k_189_);
lean_dec(v_k_189_);
v___x_197_ = l_Lean_Grind_CommRing_PPoly_neg(v_p_192_);
if (v_isShared_195_ == 0)
{
lean_ctor_set(v___x_194_, 3, v___x_197_);
lean_ctor_set(v___x_194_, 0, v___x_196_);
v___x_199_ = v___x_194_;
goto v_reusejp_198_;
}
else
{
lean_object* v_reuseFailAlloc_200_; 
v_reuseFailAlloc_200_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v_reuseFailAlloc_200_, 0, v___x_196_);
lean_ctor_set(v_reuseFailAlloc_200_, 1, v_d_190_);
lean_ctor_set(v_reuseFailAlloc_200_, 2, v_v_191_);
lean_ctor_set(v_reuseFailAlloc_200_, 3, v___x_197_);
v___x_199_ = v_reuseFailAlloc_200_;
goto v_reusejp_198_;
}
v_reusejp_198_:
{
return v___x_199_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_Kronecker_0__Lean_Grind_CommRing_PPoly_append_addConst_match__1_splitter___redArg(lean_object* v_x_202_, lean_object* v_x_203_, lean_object* v_h__1_204_, lean_object* v_h__2_205_){
_start:
{
if (lean_obj_tag(v_x_202_) == 0)
{
lean_object* v_k_206_; lean_object* v___x_207_; 
lean_dec(v_h__2_205_);
v_k_206_ = lean_ctor_get(v_x_202_, 0);
lean_inc(v_k_206_);
lean_dec_ref_known(v_x_202_, 1);
v___x_207_ = lean_apply_2(v_h__1_204_, v_k_206_, v_x_203_);
return v___x_207_;
}
else
{
lean_object* v_k_208_; lean_object* v_d_209_; lean_object* v_v_210_; lean_object* v_p_211_; lean_object* v___x_212_; 
lean_dec(v_h__1_204_);
v_k_208_ = lean_ctor_get(v_x_202_, 0);
lean_inc(v_k_208_);
v_d_209_ = lean_ctor_get(v_x_202_, 1);
lean_inc(v_d_209_);
v_v_210_ = lean_ctor_get(v_x_202_, 2);
lean_inc(v_v_210_);
v_p_211_ = lean_ctor_get(v_x_202_, 3);
lean_inc_ref(v_p_211_);
lean_dec_ref_known(v_x_202_, 4);
v___x_212_ = lean_apply_5(v_h__2_205_, v_k_208_, v_d_209_, v_v_210_, v_p_211_, v_x_203_);
return v___x_212_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_Kronecker_0__Lean_Grind_CommRing_PPoly_append_addConst_match__1_splitter(lean_object* v_motive_213_, lean_object* v_x_214_, lean_object* v_x_215_, lean_object* v_h__1_216_, lean_object* v_h__2_217_){
_start:
{
if (lean_obj_tag(v_x_214_) == 0)
{
lean_object* v_k_218_; lean_object* v___x_219_; 
lean_dec(v_h__2_217_);
v_k_218_ = lean_ctor_get(v_x_214_, 0);
lean_inc(v_k_218_);
lean_dec_ref_known(v_x_214_, 1);
v___x_219_ = lean_apply_2(v_h__1_216_, v_k_218_, v_x_215_);
return v___x_219_;
}
else
{
lean_object* v_k_220_; lean_object* v_d_221_; lean_object* v_v_222_; lean_object* v_p_223_; lean_object* v___x_224_; 
lean_dec(v_h__1_216_);
v_k_220_ = lean_ctor_get(v_x_214_, 0);
lean_inc(v_k_220_);
v_d_221_ = lean_ctor_get(v_x_214_, 1);
lean_inc(v_d_221_);
v_v_222_ = lean_ctor_get(v_x_214_, 2);
lean_inc(v_v_222_);
v_p_223_ = lean_ctor_get(v_x_214_, 3);
lean_inc_ref(v_p_223_);
lean_dec_ref_known(v_x_214_, 4);
v___x_224_ = lean_apply_5(v_h__2_217_, v_k_220_, v_d_221_, v_v_222_, v_p_223_, v_x_215_);
return v___x_224_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_Kronecker_0__Lean_Grind_CommRing_PPoly_append_match__1_splitter___redArg(lean_object* v_x_225_, lean_object* v_x_226_, lean_object* v_h__1_227_, lean_object* v_h__2_228_){
_start:
{
if (lean_obj_tag(v_x_225_) == 0)
{
lean_object* v_k_229_; lean_object* v___x_230_; 
lean_dec(v_h__2_228_);
v_k_229_ = lean_ctor_get(v_x_225_, 0);
lean_inc(v_k_229_);
lean_dec_ref_known(v_x_225_, 1);
v___x_230_ = lean_apply_2(v_h__1_227_, v_k_229_, v_x_226_);
return v___x_230_;
}
else
{
lean_object* v_k_231_; lean_object* v_d_232_; lean_object* v_v_233_; lean_object* v_p_234_; lean_object* v___x_235_; 
lean_dec(v_h__1_227_);
v_k_231_ = lean_ctor_get(v_x_225_, 0);
lean_inc(v_k_231_);
v_d_232_ = lean_ctor_get(v_x_225_, 1);
lean_inc(v_d_232_);
v_v_233_ = lean_ctor_get(v_x_225_, 2);
lean_inc(v_v_233_);
v_p_234_ = lean_ctor_get(v_x_225_, 3);
lean_inc_ref(v_p_234_);
lean_dec_ref_known(v_x_225_, 4);
v___x_235_ = lean_apply_5(v_h__2_228_, v_k_231_, v_d_232_, v_v_233_, v_p_234_, v_x_226_);
return v___x_235_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_Kronecker_0__Lean_Grind_CommRing_PPoly_append_match__1_splitter(lean_object* v_motive_236_, lean_object* v_x_237_, lean_object* v_x_238_, lean_object* v_h__1_239_, lean_object* v_h__2_240_){
_start:
{
if (lean_obj_tag(v_x_237_) == 0)
{
lean_object* v_k_241_; lean_object* v___x_242_; 
lean_dec(v_h__2_240_);
v_k_241_ = lean_ctor_get(v_x_237_, 0);
lean_inc(v_k_241_);
lean_dec_ref_known(v_x_237_, 1);
v___x_242_ = lean_apply_2(v_h__1_239_, v_k_241_, v_x_238_);
return v___x_242_;
}
else
{
lean_object* v_k_243_; lean_object* v_d_244_; lean_object* v_v_245_; lean_object* v_p_246_; lean_object* v___x_247_; 
lean_dec(v_h__1_239_);
v_k_243_ = lean_ctor_get(v_x_237_, 0);
lean_inc(v_k_243_);
v_d_244_ = lean_ctor_get(v_x_237_, 1);
lean_inc(v_d_244_);
v_v_245_ = lean_ctor_get(v_x_237_, 2);
lean_inc(v_v_245_);
v_p_246_ = lean_ctor_get(v_x_237_, 3);
lean_inc_ref(v_p_246_);
lean_dec_ref_known(v_x_237_, 4);
v___x_247_ = lean_apply_5(v_h__2_240_, v_k_243_, v_d_244_, v_v_245_, v_p_246_, v_x_238_);
return v___x_247_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00Lean_Grind_CommRing_PPoly_norm1List_spec__0_spec__0(lean_object* v_as_248_, size_t v_i_249_, size_t v_stop_250_, lean_object* v_b_251_){
_start:
{
uint8_t v___x_252_; 
v___x_252_ = lean_usize_dec_eq(v_i_249_, v_stop_250_);
if (v___x_252_ == 0)
{
size_t v___x_253_; size_t v___x_254_; lean_object* v___x_255_; lean_object* v___x_256_; lean_object* v___x_257_; 
v___x_253_ = ((size_t)1ULL);
v___x_254_ = lean_usize_sub(v_i_249_, v___x_253_);
v___x_255_ = lean_array_uget_borrowed(v_as_248_, v___x_254_);
v___x_256_ = l_Lean_Grind_CommRing_PPoly_norm1(v___x_255_);
v___x_257_ = lean_nat_add(v___x_256_, v_b_251_);
lean_dec(v_b_251_);
lean_dec(v___x_256_);
v_i_249_ = v___x_254_;
v_b_251_ = v___x_257_;
goto _start;
}
else
{
return v_b_251_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00Lean_Grind_CommRing_PPoly_norm1List_spec__0_spec__0___boxed(lean_object* v_as_259_, lean_object* v_i_260_, lean_object* v_stop_261_, lean_object* v_b_262_){
_start:
{
size_t v_i_boxed_263_; size_t v_stop_boxed_264_; lean_object* v_res_265_; 
v_i_boxed_263_ = lean_unbox_usize(v_i_260_);
lean_dec(v_i_260_);
v_stop_boxed_264_ = lean_unbox_usize(v_stop_261_);
lean_dec(v_stop_261_);
v_res_265_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00Lean_Grind_CommRing_PPoly_norm1List_spec__0_spec__0(v_as_259_, v_i_boxed_263_, v_stop_boxed_264_, v_b_262_);
lean_dec_ref(v_as_259_);
return v_res_265_;
}
}
LEAN_EXPORT lean_object* l_List_foldrTR___at___00Lean_Grind_CommRing_PPoly_norm1List_spec__0(lean_object* v_init_266_, lean_object* v_l_267_){
_start:
{
lean_object* v___x_268_; lean_object* v___x_269_; lean_object* v___x_270_; uint8_t v___x_271_; 
v___x_268_ = lean_array_mk(v_l_267_);
v___x_269_ = lean_array_get_size(v___x_268_);
v___x_270_ = lean_unsigned_to_nat(0u);
v___x_271_ = lean_nat_dec_lt(v___x_270_, v___x_269_);
if (v___x_271_ == 0)
{
lean_dec_ref(v___x_268_);
return v_init_266_;
}
else
{
size_t v___x_272_; size_t v___x_273_; lean_object* v___x_274_; 
v___x_272_ = lean_usize_of_nat(v___x_269_);
v___x_273_ = ((size_t)0ULL);
v___x_274_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00List_foldrTR___at___00Lean_Grind_CommRing_PPoly_norm1List_spec__0_spec__0(v___x_268_, v___x_272_, v___x_273_, v_init_266_);
lean_dec_ref(v___x_268_);
return v___x_274_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_PPoly_norm1List(lean_object* v_ps_275_){
_start:
{
lean_object* v___x_276_; lean_object* v___x_277_; 
v___x_276_ = lean_unsigned_to_nat(0u);
v___x_277_ = l_List_foldrTR___at___00Lean_Grind_CommRing_PPoly_norm1List_spec__0(v___x_276_, v_ps_275_);
return v___x_277_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_PPoly_denoteG___flat___redArg(lean_object* v_toAdd_278_, lean_object* v_toMul_279_, lean_object* v_natCast_280_, lean_object* v_ofNat_281_, lean_object* v_nsmul_282_, lean_object* v_npow_283_, lean_object* v_toNeg_284_, lean_object* v_toSub_285_, lean_object* v_intCast_286_, lean_object* v_zsmul_287_, lean_object* v_g_288_, lean_object* v_x_289_){
_start:
{
if (lean_obj_tag(v_x_289_) == 0)
{
lean_object* v_k_290_; lean_object* v___x_291_; 
lean_dec(v_g_288_);
lean_dec(v_toMul_279_);
lean_dec(v_toAdd_278_);
v_k_290_ = lean_ctor_get(v_x_289_, 0);
lean_inc(v_k_290_);
lean_dec_ref_known(v_x_289_, 1);
v___x_291_ = lean_apply_1(v_intCast_286_, v_k_290_);
return v___x_291_;
}
else
{
lean_object* v_k_292_; lean_object* v_v_293_; lean_object* v_p_294_; lean_object* v___x_295_; lean_object* v___x_296_; lean_object* v___x_297_; lean_object* v___x_298_; lean_object* v___x_299_; 
v_k_292_ = lean_ctor_get(v_x_289_, 0);
lean_inc(v_k_292_);
v_v_293_ = lean_ctor_get(v_x_289_, 2);
lean_inc(v_v_293_);
v_p_294_ = lean_ctor_get(v_x_289_, 3);
lean_inc_ref(v_p_294_);
lean_dec_ref_known(v_x_289_, 4);
lean_inc(v_intCast_286_);
v___x_295_ = lean_apply_1(v_intCast_286_, v_k_292_);
lean_inc(v_g_288_);
v___x_296_ = lean_apply_1(v_g_288_, v_v_293_);
lean_inc(v_toMul_279_);
v___x_297_ = lean_apply_2(v_toMul_279_, v___x_295_, v___x_296_);
lean_inc(v_toAdd_278_);
v___x_298_ = l_Lean_Grind_CommRing_PPoly_denoteG___flat___redArg(v_toAdd_278_, v_toMul_279_, v_natCast_280_, v_ofNat_281_, v_nsmul_282_, v_npow_283_, v_toNeg_284_, v_toSub_285_, v_intCast_286_, v_zsmul_287_, v_g_288_, v_p_294_);
v___x_299_ = lean_apply_2(v_toAdd_278_, v___x_297_, v___x_298_);
return v___x_299_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_PPoly_denoteG___flat___redArg___boxed(lean_object* v_toAdd_300_, lean_object* v_toMul_301_, lean_object* v_natCast_302_, lean_object* v_ofNat_303_, lean_object* v_nsmul_304_, lean_object* v_npow_305_, lean_object* v_toNeg_306_, lean_object* v_toSub_307_, lean_object* v_intCast_308_, lean_object* v_zsmul_309_, lean_object* v_g_310_, lean_object* v_x_311_){
_start:
{
lean_object* v_res_312_; 
v_res_312_ = l_Lean_Grind_CommRing_PPoly_denoteG___flat___redArg(v_toAdd_300_, v_toMul_301_, v_natCast_302_, v_ofNat_303_, v_nsmul_304_, v_npow_305_, v_toNeg_306_, v_toSub_307_, v_intCast_308_, v_zsmul_309_, v_g_310_, v_x_311_);
lean_dec(v_zsmul_309_);
lean_dec(v_toSub_307_);
lean_dec(v_toNeg_306_);
lean_dec(v_npow_305_);
lean_dec(v_nsmul_304_);
lean_dec(v_ofNat_303_);
lean_dec(v_natCast_302_);
return v_res_312_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_PPoly_denoteG___flat(lean_object* v_00_u03b1_313_, lean_object* v_toAdd_314_, lean_object* v_toMul_315_, lean_object* v_natCast_316_, lean_object* v_ofNat_317_, lean_object* v_nsmul_318_, lean_object* v_npow_319_, lean_object* v_toNeg_320_, lean_object* v_toSub_321_, lean_object* v_intCast_322_, lean_object* v_zsmul_323_, lean_object* v_g_324_, lean_object* v_x_325_){
_start:
{
lean_object* v___x_326_; 
v___x_326_ = l_Lean_Grind_CommRing_PPoly_denoteG___flat___redArg(v_toAdd_314_, v_toMul_315_, v_natCast_316_, v_ofNat_317_, v_nsmul_318_, v_npow_319_, v_toNeg_320_, v_toSub_321_, v_intCast_322_, v_zsmul_323_, v_g_324_, v_x_325_);
return v___x_326_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_PPoly_denoteG___flat___boxed(lean_object* v_00_u03b1_327_, lean_object* v_toAdd_328_, lean_object* v_toMul_329_, lean_object* v_natCast_330_, lean_object* v_ofNat_331_, lean_object* v_nsmul_332_, lean_object* v_npow_333_, lean_object* v_toNeg_334_, lean_object* v_toSub_335_, lean_object* v_intCast_336_, lean_object* v_zsmul_337_, lean_object* v_g_338_, lean_object* v_x_339_){
_start:
{
lean_object* v_res_340_; 
v_res_340_ = l_Lean_Grind_CommRing_PPoly_denoteG___flat(v_00_u03b1_327_, v_toAdd_328_, v_toMul_329_, v_natCast_330_, v_ofNat_331_, v_nsmul_332_, v_npow_333_, v_toNeg_334_, v_toSub_335_, v_intCast_336_, v_zsmul_337_, v_g_338_, v_x_339_);
lean_dec(v_zsmul_337_);
lean_dec(v_toSub_335_);
lean_dec(v_toNeg_334_);
lean_dec(v_npow_333_);
lean_dec(v_nsmul_332_);
lean_dec(v_ofNat_331_);
lean_dec(v_natCast_330_);
return v_res_340_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_PPoly_denoteG(lean_object* v_00_u03b1_341_, lean_object* v_inst_342_, lean_object* v_g_343_, lean_object* v_x_344_){
_start:
{
lean_object* v___f_345_; lean_object* v___f_346_; lean_object* v___f_347_; lean_object* v___f_348_; lean_object* v___f_349_; lean_object* v___f_350_; lean_object* v___f_351_; lean_object* v___f_352_; lean_object* v___f_353_; lean_object* v___f_354_; lean_object* v___f_355_; lean_object* v___x_356_; 
v___f_345_ = lean_ctor_get(v_inst_342_, 0);
lean_inc_ref(v___f_345_);
v___f_346_ = lean_ctor_get(v_inst_342_, 1);
lean_inc(v___f_346_);
v___f_347_ = lean_ctor_get(v_inst_342_, 2);
lean_inc(v___f_347_);
v___f_348_ = lean_ctor_get(v_inst_342_, 3);
lean_inc(v___f_348_);
v___f_349_ = lean_ctor_get(v_inst_342_, 4);
lean_inc(v___f_349_);
lean_dec_ref(v_inst_342_);
v___f_350_ = lean_ctor_get(v___f_345_, 0);
lean_inc(v___f_350_);
v___f_351_ = lean_ctor_get(v___f_345_, 1);
lean_inc(v___f_351_);
v___f_352_ = lean_ctor_get(v___f_345_, 2);
lean_inc(v___f_352_);
v___f_353_ = lean_ctor_get(v___f_345_, 3);
lean_inc(v___f_353_);
v___f_354_ = lean_ctor_get(v___f_345_, 4);
lean_inc(v___f_354_);
v___f_355_ = lean_ctor_get(v___f_345_, 5);
lean_inc(v___f_355_);
lean_dec_ref(v___f_345_);
v___x_356_ = l_Lean_Grind_CommRing_PPoly_denoteG___flat___redArg(v___f_350_, v___f_351_, v___f_352_, v___f_353_, v___f_354_, v___f_355_, v___f_346_, v___f_347_, v___f_348_, v___f_349_, v_g_343_, v_x_344_);
lean_dec(v___f_349_);
lean_dec(v___f_347_);
lean_dec(v___f_346_);
lean_dec(v___f_355_);
lean_dec(v___f_354_);
lean_dec(v___f_353_);
lean_dec(v___f_352_);
return v___x_356_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_PPoly_scale(lean_object* v_k_357_, lean_object* v_x_358_){
_start:
{
if (lean_obj_tag(v_x_358_) == 0)
{
lean_object* v_k_359_; lean_object* v___x_361_; uint8_t v_isShared_362_; uint8_t v_isSharedCheck_367_; 
v_k_359_ = lean_ctor_get(v_x_358_, 0);
v_isSharedCheck_367_ = !lean_is_exclusive(v_x_358_);
if (v_isSharedCheck_367_ == 0)
{
v___x_361_ = v_x_358_;
v_isShared_362_ = v_isSharedCheck_367_;
goto v_resetjp_360_;
}
else
{
lean_inc(v_k_359_);
lean_dec(v_x_358_);
v___x_361_ = lean_box(0);
v_isShared_362_ = v_isSharedCheck_367_;
goto v_resetjp_360_;
}
v_resetjp_360_:
{
lean_object* v___x_363_; lean_object* v___x_365_; 
v___x_363_ = lean_int_mul(v_k_357_, v_k_359_);
lean_dec(v_k_359_);
if (v_isShared_362_ == 0)
{
lean_ctor_set(v___x_361_, 0, v___x_363_);
v___x_365_ = v___x_361_;
goto v_reusejp_364_;
}
else
{
lean_object* v_reuseFailAlloc_366_; 
v_reuseFailAlloc_366_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_366_, 0, v___x_363_);
v___x_365_ = v_reuseFailAlloc_366_;
goto v_reusejp_364_;
}
v_reusejp_364_:
{
return v___x_365_;
}
}
}
else
{
lean_object* v_k_368_; lean_object* v_d_369_; lean_object* v_v_370_; lean_object* v_p_371_; lean_object* v___x_373_; uint8_t v_isShared_374_; uint8_t v_isSharedCheck_380_; 
v_k_368_ = lean_ctor_get(v_x_358_, 0);
v_d_369_ = lean_ctor_get(v_x_358_, 1);
v_v_370_ = lean_ctor_get(v_x_358_, 2);
v_p_371_ = lean_ctor_get(v_x_358_, 3);
v_isSharedCheck_380_ = !lean_is_exclusive(v_x_358_);
if (v_isSharedCheck_380_ == 0)
{
v___x_373_ = v_x_358_;
v_isShared_374_ = v_isSharedCheck_380_;
goto v_resetjp_372_;
}
else
{
lean_inc(v_p_371_);
lean_inc(v_v_370_);
lean_inc(v_d_369_);
lean_inc(v_k_368_);
lean_dec(v_x_358_);
v___x_373_ = lean_box(0);
v_isShared_374_ = v_isSharedCheck_380_;
goto v_resetjp_372_;
}
v_resetjp_372_:
{
lean_object* v___x_375_; lean_object* v___x_376_; lean_object* v___x_378_; 
v___x_375_ = lean_int_mul(v_k_357_, v_k_368_);
lean_dec(v_k_368_);
v___x_376_ = l_Lean_Grind_CommRing_PPoly_scale(v_k_357_, v_p_371_);
if (v_isShared_374_ == 0)
{
lean_ctor_set(v___x_373_, 3, v___x_376_);
lean_ctor_set(v___x_373_, 0, v___x_375_);
v___x_378_ = v___x_373_;
goto v_reusejp_377_;
}
else
{
lean_object* v_reuseFailAlloc_379_; 
v_reuseFailAlloc_379_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v_reuseFailAlloc_379_, 0, v___x_375_);
lean_ctor_set(v_reuseFailAlloc_379_, 1, v_d_369_);
lean_ctor_set(v_reuseFailAlloc_379_, 2, v_v_370_);
lean_ctor_set(v_reuseFailAlloc_379_, 3, v___x_376_);
v___x_378_ = v_reuseFailAlloc_379_;
goto v_reusejp_377_;
}
v_reusejp_377_:
{
return v___x_378_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_PPoly_scale___boxed(lean_object* v_k_381_, lean_object* v_x_382_){
_start:
{
lean_object* v_res_383_; 
v_res_383_ = l_Lean_Grind_CommRing_PPoly_scale(v_k_381_, v_x_382_);
lean_dec(v_k_381_);
return v_res_383_;
}
}
LEAN_EXPORT lean_object* l_Nat_cast___at___00Lean_Grind_CommRing_Expr_evalConst_spec__0(lean_object* v_a_384_){
_start:
{
lean_object* v___x_385_; 
v___x_385_ = lean_nat_to_int(v_a_384_);
return v___x_385_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_Expr_evalConst(lean_object* v_x_386_){
_start:
{
switch(lean_obj_tag(v_x_386_))
{
case 1:
{
lean_object* v_k_387_; lean_object* v___x_388_; 
v_k_387_ = lean_ctor_get(v_x_386_, 0);
lean_inc(v_k_387_);
lean_dec_ref_known(v_x_386_, 1);
v___x_388_ = lean_nat_to_int(v_k_387_);
return v___x_388_;
}
case 3:
{
lean_object* v___x_389_; 
lean_dec_ref_known(v_x_386_, 1);
v___x_389_ = lean_obj_once(&l_Lean_Grind_CommRing_PPoly_coeff___closed__0, &l_Lean_Grind_CommRing_PPoly_coeff___closed__0_once, _init_l_Lean_Grind_CommRing_PPoly_coeff___closed__0);
return v___x_389_;
}
case 4:
{
lean_object* v_a_390_; lean_object* v___x_391_; lean_object* v___x_392_; 
v_a_390_ = lean_ctor_get(v_x_386_, 0);
lean_inc_ref(v_a_390_);
lean_dec_ref_known(v_x_386_, 1);
v___x_391_ = l_Lean_Grind_CommRing_Expr_evalConst(v_a_390_);
v___x_392_ = lean_int_neg(v___x_391_);
lean_dec(v___x_391_);
return v___x_392_;
}
case 5:
{
lean_object* v_a_393_; lean_object* v_b_394_; lean_object* v___x_395_; lean_object* v___x_396_; lean_object* v___x_397_; 
v_a_393_ = lean_ctor_get(v_x_386_, 0);
lean_inc_ref(v_a_393_);
v_b_394_ = lean_ctor_get(v_x_386_, 1);
lean_inc_ref(v_b_394_);
lean_dec_ref_known(v_x_386_, 2);
v___x_395_ = l_Lean_Grind_CommRing_Expr_evalConst(v_a_393_);
v___x_396_ = l_Lean_Grind_CommRing_Expr_evalConst(v_b_394_);
v___x_397_ = lean_int_add(v___x_395_, v___x_396_);
lean_dec(v___x_396_);
lean_dec(v___x_395_);
return v___x_397_;
}
case 6:
{
lean_object* v_a_398_; lean_object* v_b_399_; lean_object* v___x_400_; lean_object* v___x_401_; lean_object* v___x_402_; 
v_a_398_ = lean_ctor_get(v_x_386_, 0);
lean_inc_ref(v_a_398_);
v_b_399_ = lean_ctor_get(v_x_386_, 1);
lean_inc_ref(v_b_399_);
lean_dec_ref_known(v_x_386_, 2);
v___x_400_ = l_Lean_Grind_CommRing_Expr_evalConst(v_a_398_);
v___x_401_ = l_Lean_Grind_CommRing_Expr_evalConst(v_b_399_);
v___x_402_ = lean_int_sub(v___x_400_, v___x_401_);
lean_dec(v___x_401_);
lean_dec(v___x_400_);
return v___x_402_;
}
case 7:
{
lean_object* v_a_403_; lean_object* v_b_404_; lean_object* v___x_405_; lean_object* v___x_406_; lean_object* v___x_407_; 
v_a_403_ = lean_ctor_get(v_x_386_, 0);
lean_inc_ref(v_a_403_);
v_b_404_ = lean_ctor_get(v_x_386_, 1);
lean_inc_ref(v_b_404_);
lean_dec_ref_known(v_x_386_, 2);
v___x_405_ = l_Lean_Grind_CommRing_Expr_evalConst(v_a_403_);
v___x_406_ = l_Lean_Grind_CommRing_Expr_evalConst(v_b_404_);
v___x_407_ = lean_int_mul(v___x_405_, v___x_406_);
lean_dec(v___x_406_);
lean_dec(v___x_405_);
return v___x_407_;
}
case 8:
{
lean_object* v_a_408_; lean_object* v_k_409_; lean_object* v___x_410_; lean_object* v___x_411_; 
v_a_408_ = lean_ctor_get(v_x_386_, 0);
lean_inc_ref(v_a_408_);
v_k_409_ = lean_ctor_get(v_x_386_, 1);
lean_inc(v_k_409_);
lean_dec_ref_known(v_x_386_, 2);
v___x_410_ = l_Lean_Grind_CommRing_Expr_evalConst(v_a_408_);
v___x_411_ = l_Int_pow(v___x_410_, v_k_409_);
lean_dec(v_k_409_);
lean_dec(v___x_410_);
return v___x_411_;
}
default: 
{
lean_object* v_k_412_; 
v_k_412_ = lean_ctor_get(v_x_386_, 0);
lean_inc(v_k_412_);
lean_dec_ref(v_x_386_);
return v_k_412_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_PPoly_linVal___redArg(lean_object* v_inst_413_, lean_object* v_f_414_, lean_object* v_v_415_){
_start:
{
lean_object* v_toSemiring_416_; lean_object* v___x_417_; uint8_t v___x_418_; 
v_toSemiring_416_ = lean_ctor_get(v_inst_413_, 0);
lean_inc_ref(v_toSemiring_416_);
lean_dec_ref(v_inst_413_);
v___x_417_ = lean_unsigned_to_nat(0u);
v___x_418_ = lean_nat_dec_eq(v_v_415_, v___x_417_);
if (v___x_418_ == 0)
{
lean_object* v___x_419_; lean_object* v___x_420_; lean_object* v___x_421_; 
lean_dec_ref(v_toSemiring_416_);
v___x_419_ = lean_unsigned_to_nat(1u);
v___x_420_ = lean_nat_sub(v_v_415_, v___x_419_);
v___x_421_ = lean_apply_1(v_f_414_, v___x_420_);
return v___x_421_;
}
else
{
lean_object* v_ofNat_422_; lean_object* v___x_423_; lean_object* v___x_424_; 
lean_dec(v_f_414_);
v_ofNat_422_ = lean_ctor_get(v_toSemiring_416_, 3);
lean_inc(v_ofNat_422_);
lean_dec_ref(v_toSemiring_416_);
v___x_423_ = lean_unsigned_to_nat(1u);
v___x_424_ = lean_apply_1(v_ofNat_422_, v___x_423_);
return v___x_424_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_PPoly_linVal___redArg___boxed(lean_object* v_inst_425_, lean_object* v_f_426_, lean_object* v_v_427_){
_start:
{
lean_object* v_res_428_; 
v_res_428_ = l_Lean_Grind_CommRing_PPoly_linVal___redArg(v_inst_425_, v_f_426_, v_v_427_);
lean_dec(v_v_427_);
return v_res_428_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_PPoly_linVal(lean_object* v_00_u03b1_429_, lean_object* v_inst_430_, lean_object* v_f_431_, lean_object* v_v_432_){
_start:
{
lean_object* v___x_433_; 
v___x_433_ = l_Lean_Grind_CommRing_PPoly_linVal___redArg(v_inst_430_, v_f_431_, v_v_432_);
return v___x_433_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_PPoly_linVal___boxed(lean_object* v_00_u03b1_434_, lean_object* v_inst_435_, lean_object* v_f_436_, lean_object* v_v_437_){
_start:
{
lean_object* v_res_438_; 
v_res_438_ = l_Lean_Grind_CommRing_PPoly_linVal(v_00_u03b1_434_, v_inst_435_, v_f_436_, v_v_437_);
lean_dec(v_v_437_);
return v_res_438_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_KList_ctorIdx___impl(lean_object* v_x_439_){
_start:
{
lean_object* v___x_440_; 
v___x_440_ = lean_obj_tag_nat(v_x_439_);
return v___x_440_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_KList_ctorIdx___impl___boxed(lean_object* v_x_441_){
_start:
{
lean_object* v_res_442_; 
v_res_442_ = l_Lean_Grind_CommRing_KList_ctorIdx___impl(v_x_441_);
lean_dec(v_x_441_);
return v_res_442_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_KList_ctorElim___redArg(lean_object* v_t_443_, lean_object* v_k_444_){
_start:
{
if (lean_obj_tag(v_t_443_) == 0)
{
return v_k_444_;
}
else
{
lean_object* v_k_445_; lean_object* v_m_446_; lean_object* v_q_447_; lean_object* v_ls_448_; lean_object* v___x_449_; 
v_k_445_ = lean_ctor_get(v_t_443_, 0);
lean_inc(v_k_445_);
v_m_446_ = lean_ctor_get(v_t_443_, 1);
lean_inc(v_m_446_);
v_q_447_ = lean_ctor_get(v_t_443_, 2);
lean_inc_ref(v_q_447_);
v_ls_448_ = lean_ctor_get(v_t_443_, 3);
lean_inc(v_ls_448_);
lean_dec_ref_known(v_t_443_, 4);
v___x_449_ = lean_apply_4(v_k_444_, v_k_445_, v_m_446_, v_q_447_, v_ls_448_);
return v___x_449_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_KList_ctorElim(lean_object* v_motive_450_, lean_object* v_ctorIdx_451_, lean_object* v_t_452_, lean_object* v_h_453_, lean_object* v_k_454_){
_start:
{
lean_object* v___x_455_; 
v___x_455_ = l_Lean_Grind_CommRing_KList_ctorElim___redArg(v_t_452_, v_k_454_);
return v___x_455_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_KList_ctorElim___boxed(lean_object* v_motive_456_, lean_object* v_ctorIdx_457_, lean_object* v_t_458_, lean_object* v_h_459_, lean_object* v_k_460_){
_start:
{
lean_object* v_res_461_; 
v_res_461_ = l_Lean_Grind_CommRing_KList_ctorElim(v_motive_456_, v_ctorIdx_457_, v_t_458_, v_h_459_, v_k_460_);
lean_dec(v_ctorIdx_457_);
return v_res_461_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_KList_nil_elim___redArg(lean_object* v_t_462_, lean_object* v_nil_463_){
_start:
{
lean_object* v___x_464_; 
v___x_464_ = l_Lean_Grind_CommRing_KList_ctorElim___redArg(v_t_462_, v_nil_463_);
return v___x_464_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_KList_nil_elim(lean_object* v_motive_465_, lean_object* v_t_466_, lean_object* v_h_467_, lean_object* v_nil_468_){
_start:
{
lean_object* v___x_469_; 
v___x_469_ = l_Lean_Grind_CommRing_KList_ctorElim___redArg(v_t_466_, v_nil_468_);
return v___x_469_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_KList_cons_elim___redArg(lean_object* v_t_470_, lean_object* v_cons_471_){
_start:
{
lean_object* v___x_472_; 
v___x_472_ = l_Lean_Grind_CommRing_KList_ctorElim___redArg(v_t_470_, v_cons_471_);
return v___x_472_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_KList_cons_elim(lean_object* v_motive_473_, lean_object* v_t_474_, lean_object* v_h_475_, lean_object* v_cons_476_){
_start:
{
lean_object* v___x_477_; 
v___x_477_ = l_Lean_Grind_CommRing_KList_ctorElim___redArg(v_t_474_, v_cons_476_);
return v___x_477_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_MList_ctorIdx___impl(lean_object* v_x_478_){
_start:
{
lean_object* v___x_479_; 
v___x_479_ = lean_obj_tag_nat(v_x_478_);
return v___x_479_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_MList_ctorIdx___impl___boxed(lean_object* v_x_480_){
_start:
{
lean_object* v_res_481_; 
v_res_481_ = l_Lean_Grind_CommRing_MList_ctorIdx___impl(v_x_480_);
lean_dec(v_x_480_);
return v_res_481_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_MList_ctorElim___redArg(lean_object* v_t_482_, lean_object* v_k_483_){
_start:
{
if (lean_obj_tag(v_t_482_) == 0)
{
return v_k_483_;
}
else
{
lean_object* v_M_484_; lean_object* v_q_485_; lean_object* v_ls_486_; lean_object* v___x_487_; 
v_M_484_ = lean_ctor_get(v_t_482_, 0);
lean_inc_ref(v_M_484_);
v_q_485_ = lean_ctor_get(v_t_482_, 1);
lean_inc_ref(v_q_485_);
v_ls_486_ = lean_ctor_get(v_t_482_, 2);
lean_inc(v_ls_486_);
lean_dec_ref_known(v_t_482_, 3);
v___x_487_ = lean_apply_3(v_k_483_, v_M_484_, v_q_485_, v_ls_486_);
return v___x_487_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_MList_ctorElim(lean_object* v_motive_488_, lean_object* v_ctorIdx_489_, lean_object* v_t_490_, lean_object* v_h_491_, lean_object* v_k_492_){
_start:
{
lean_object* v___x_493_; 
v___x_493_ = l_Lean_Grind_CommRing_MList_ctorElim___redArg(v_t_490_, v_k_492_);
return v___x_493_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_MList_ctorElim___boxed(lean_object* v_motive_494_, lean_object* v_ctorIdx_495_, lean_object* v_t_496_, lean_object* v_h_497_, lean_object* v_k_498_){
_start:
{
lean_object* v_res_499_; 
v_res_499_ = l_Lean_Grind_CommRing_MList_ctorElim(v_motive_494_, v_ctorIdx_495_, v_t_496_, v_h_497_, v_k_498_);
lean_dec(v_ctorIdx_495_);
return v_res_499_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_MList_nil_elim___redArg(lean_object* v_t_500_, lean_object* v_nil_501_){
_start:
{
lean_object* v___x_502_; 
v___x_502_ = l_Lean_Grind_CommRing_MList_ctorElim___redArg(v_t_500_, v_nil_501_);
return v___x_502_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_MList_nil_elim(lean_object* v_motive_503_, lean_object* v_t_504_, lean_object* v_h_505_, lean_object* v_nil_506_){
_start:
{
lean_object* v___x_507_; 
v___x_507_ = l_Lean_Grind_CommRing_MList_ctorElim___redArg(v_t_504_, v_nil_506_);
return v___x_507_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_MList_cons_elim___redArg(lean_object* v_t_508_, lean_object* v_cons_509_){
_start:
{
lean_object* v___x_510_; 
v___x_510_ = l_Lean_Grind_CommRing_MList_ctorElim___redArg(v_t_508_, v_cons_509_);
return v___x_510_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_MList_cons_elim(lean_object* v_motive_511_, lean_object* v_t_512_, lean_object* v_h_513_, lean_object* v_cons_514_){
_start:
{
lean_object* v___x_515_; 
v___x_515_ = l_Lean_Grind_CommRing_MList_ctorElim___redArg(v_t_512_, v_cons_514_);
return v___x_515_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_Kronecker_0__Lean_Grind_CommRing_Poly_denote_match__1_splitter___redArg(lean_object* v_p_516_, lean_object* v_h__1_517_, lean_object* v_h__2_518_){
_start:
{
if (lean_obj_tag(v_p_516_) == 0)
{
lean_object* v_k_519_; lean_object* v___x_520_; 
lean_dec(v_h__2_518_);
v_k_519_ = lean_ctor_get(v_p_516_, 0);
lean_inc(v_k_519_);
lean_dec_ref_known(v_p_516_, 1);
v___x_520_ = lean_apply_1(v_h__1_517_, v_k_519_);
return v___x_520_;
}
else
{
lean_object* v_k_521_; lean_object* v_v_522_; lean_object* v_p_523_; lean_object* v___x_524_; 
lean_dec(v_h__1_517_);
v_k_521_ = lean_ctor_get(v_p_516_, 0);
lean_inc(v_k_521_);
v_v_522_ = lean_ctor_get(v_p_516_, 1);
lean_inc(v_v_522_);
v_p_523_ = lean_ctor_get(v_p_516_, 2);
lean_inc_ref(v_p_523_);
lean_dec_ref_known(v_p_516_, 3);
v___x_524_ = lean_apply_3(v_h__2_518_, v_k_521_, v_v_522_, v_p_523_);
return v___x_524_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_Kronecker_0__Lean_Grind_CommRing_Poly_denote_match__1_splitter(lean_object* v_motive_525_, lean_object* v_p_526_, lean_object* v_h__1_527_, lean_object* v_h__2_528_){
_start:
{
if (lean_obj_tag(v_p_526_) == 0)
{
lean_object* v_k_529_; lean_object* v___x_530_; 
lean_dec(v_h__2_528_);
v_k_529_ = lean_ctor_get(v_p_526_, 0);
lean_inc(v_k_529_);
lean_dec_ref_known(v_p_526_, 1);
v___x_530_ = lean_apply_1(v_h__1_527_, v_k_529_);
return v___x_530_;
}
else
{
lean_object* v_k_531_; lean_object* v_v_532_; lean_object* v_p_533_; lean_object* v___x_534_; 
lean_dec(v_h__1_527_);
v_k_531_ = lean_ctor_get(v_p_526_, 0);
lean_inc(v_k_531_);
v_v_532_ = lean_ctor_get(v_p_526_, 1);
lean_inc(v_v_532_);
v_p_533_ = lean_ctor_get(v_p_526_, 2);
lean_inc_ref(v_p_533_);
lean_dec_ref_known(v_p_526_, 3);
v___x_534_ = lean_apply_3(v_h__2_528_, v_k_531_, v_v_532_, v_p_533_);
return v___x_534_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_Kronecker_0__Lean_Grind_CommRing_Expr_evalConst_match__1_splitter___redArg(lean_object* v_x_535_, lean_object* v_h__1_536_, lean_object* v_h__2_537_, lean_object* v_h__3_538_, lean_object* v_h__4_539_, lean_object* v_h__5_540_, lean_object* v_h__6_541_, lean_object* v_h__7_542_, lean_object* v_h__8_543_, lean_object* v_h__9_544_){
_start:
{
switch(lean_obj_tag(v_x_535_))
{
case 0:
{
lean_object* v_k_545_; lean_object* v___x_546_; 
lean_dec(v_h__9_544_);
lean_dec(v_h__8_543_);
lean_dec(v_h__7_542_);
lean_dec(v_h__6_541_);
lean_dec(v_h__5_540_);
lean_dec(v_h__4_539_);
lean_dec(v_h__3_538_);
lean_dec(v_h__2_537_);
v_k_545_ = lean_ctor_get(v_x_535_, 0);
lean_inc(v_k_545_);
lean_dec_ref_known(v_x_535_, 1);
v___x_546_ = lean_apply_1(v_h__1_536_, v_k_545_);
return v___x_546_;
}
case 1:
{
lean_object* v_k_547_; lean_object* v___x_548_; 
lean_dec(v_h__9_544_);
lean_dec(v_h__8_543_);
lean_dec(v_h__7_542_);
lean_dec(v_h__6_541_);
lean_dec(v_h__5_540_);
lean_dec(v_h__4_539_);
lean_dec(v_h__2_537_);
lean_dec(v_h__1_536_);
v_k_547_ = lean_ctor_get(v_x_535_, 0);
lean_inc(v_k_547_);
lean_dec_ref_known(v_x_535_, 1);
v___x_548_ = lean_apply_1(v_h__3_538_, v_k_547_);
return v___x_548_;
}
case 2:
{
lean_object* v_k_549_; lean_object* v___x_550_; 
lean_dec(v_h__9_544_);
lean_dec(v_h__8_543_);
lean_dec(v_h__7_542_);
lean_dec(v_h__6_541_);
lean_dec(v_h__5_540_);
lean_dec(v_h__4_539_);
lean_dec(v_h__3_538_);
lean_dec(v_h__1_536_);
v_k_549_ = lean_ctor_get(v_x_535_, 0);
lean_inc(v_k_549_);
lean_dec_ref_known(v_x_535_, 1);
v___x_550_ = lean_apply_1(v_h__2_537_, v_k_549_);
return v___x_550_;
}
case 3:
{
lean_object* v_i_551_; lean_object* v___x_552_; 
lean_dec(v_h__9_544_);
lean_dec(v_h__8_543_);
lean_dec(v_h__7_542_);
lean_dec(v_h__6_541_);
lean_dec(v_h__5_540_);
lean_dec(v_h__3_538_);
lean_dec(v_h__2_537_);
lean_dec(v_h__1_536_);
v_i_551_ = lean_ctor_get(v_x_535_, 0);
lean_inc(v_i_551_);
lean_dec_ref_known(v_x_535_, 1);
v___x_552_ = lean_apply_1(v_h__4_539_, v_i_551_);
return v___x_552_;
}
case 4:
{
lean_object* v_a_553_; lean_object* v___x_554_; 
lean_dec(v_h__9_544_);
lean_dec(v_h__8_543_);
lean_dec(v_h__7_542_);
lean_dec(v_h__6_541_);
lean_dec(v_h__4_539_);
lean_dec(v_h__3_538_);
lean_dec(v_h__2_537_);
lean_dec(v_h__1_536_);
v_a_553_ = lean_ctor_get(v_x_535_, 0);
lean_inc_ref(v_a_553_);
lean_dec_ref_known(v_x_535_, 1);
v___x_554_ = lean_apply_1(v_h__5_540_, v_a_553_);
return v___x_554_;
}
case 5:
{
lean_object* v_a_555_; lean_object* v_b_556_; lean_object* v___x_557_; 
lean_dec(v_h__9_544_);
lean_dec(v_h__8_543_);
lean_dec(v_h__7_542_);
lean_dec(v_h__5_540_);
lean_dec(v_h__4_539_);
lean_dec(v_h__3_538_);
lean_dec(v_h__2_537_);
lean_dec(v_h__1_536_);
v_a_555_ = lean_ctor_get(v_x_535_, 0);
lean_inc_ref(v_a_555_);
v_b_556_ = lean_ctor_get(v_x_535_, 1);
lean_inc_ref(v_b_556_);
lean_dec_ref_known(v_x_535_, 2);
v___x_557_ = lean_apply_2(v_h__6_541_, v_a_555_, v_b_556_);
return v___x_557_;
}
case 6:
{
lean_object* v_a_558_; lean_object* v_b_559_; lean_object* v___x_560_; 
lean_dec(v_h__9_544_);
lean_dec(v_h__8_543_);
lean_dec(v_h__6_541_);
lean_dec(v_h__5_540_);
lean_dec(v_h__4_539_);
lean_dec(v_h__3_538_);
lean_dec(v_h__2_537_);
lean_dec(v_h__1_536_);
v_a_558_ = lean_ctor_get(v_x_535_, 0);
lean_inc_ref(v_a_558_);
v_b_559_ = lean_ctor_get(v_x_535_, 1);
lean_inc_ref(v_b_559_);
lean_dec_ref_known(v_x_535_, 2);
v___x_560_ = lean_apply_2(v_h__7_542_, v_a_558_, v_b_559_);
return v___x_560_;
}
case 7:
{
lean_object* v_a_561_; lean_object* v_b_562_; lean_object* v___x_563_; 
lean_dec(v_h__9_544_);
lean_dec(v_h__7_542_);
lean_dec(v_h__6_541_);
lean_dec(v_h__5_540_);
lean_dec(v_h__4_539_);
lean_dec(v_h__3_538_);
lean_dec(v_h__2_537_);
lean_dec(v_h__1_536_);
v_a_561_ = lean_ctor_get(v_x_535_, 0);
lean_inc_ref(v_a_561_);
v_b_562_ = lean_ctor_get(v_x_535_, 1);
lean_inc_ref(v_b_562_);
lean_dec_ref_known(v_x_535_, 2);
v___x_563_ = lean_apply_2(v_h__8_543_, v_a_561_, v_b_562_);
return v___x_563_;
}
default: 
{
lean_object* v_a_564_; lean_object* v_k_565_; lean_object* v___x_566_; 
lean_dec(v_h__8_543_);
lean_dec(v_h__7_542_);
lean_dec(v_h__6_541_);
lean_dec(v_h__5_540_);
lean_dec(v_h__4_539_);
lean_dec(v_h__3_538_);
lean_dec(v_h__2_537_);
lean_dec(v_h__1_536_);
v_a_564_ = lean_ctor_get(v_x_535_, 0);
lean_inc_ref(v_a_564_);
v_k_565_ = lean_ctor_get(v_x_535_, 1);
lean_inc(v_k_565_);
lean_dec_ref_known(v_x_535_, 2);
v___x_566_ = lean_apply_2(v_h__9_544_, v_a_564_, v_k_565_);
return v___x_566_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_Kronecker_0__Lean_Grind_CommRing_Expr_evalConst_match__1_splitter(lean_object* v_motive_567_, lean_object* v_x_568_, lean_object* v_h__1_569_, lean_object* v_h__2_570_, lean_object* v_h__3_571_, lean_object* v_h__4_572_, lean_object* v_h__5_573_, lean_object* v_h__6_574_, lean_object* v_h__7_575_, lean_object* v_h__8_576_, lean_object* v_h__9_577_){
_start:
{
switch(lean_obj_tag(v_x_568_))
{
case 0:
{
lean_object* v_k_578_; lean_object* v___x_579_; 
lean_dec(v_h__9_577_);
lean_dec(v_h__8_576_);
lean_dec(v_h__7_575_);
lean_dec(v_h__6_574_);
lean_dec(v_h__5_573_);
lean_dec(v_h__4_572_);
lean_dec(v_h__3_571_);
lean_dec(v_h__2_570_);
v_k_578_ = lean_ctor_get(v_x_568_, 0);
lean_inc(v_k_578_);
lean_dec_ref_known(v_x_568_, 1);
v___x_579_ = lean_apply_1(v_h__1_569_, v_k_578_);
return v___x_579_;
}
case 1:
{
lean_object* v_k_580_; lean_object* v___x_581_; 
lean_dec(v_h__9_577_);
lean_dec(v_h__8_576_);
lean_dec(v_h__7_575_);
lean_dec(v_h__6_574_);
lean_dec(v_h__5_573_);
lean_dec(v_h__4_572_);
lean_dec(v_h__2_570_);
lean_dec(v_h__1_569_);
v_k_580_ = lean_ctor_get(v_x_568_, 0);
lean_inc(v_k_580_);
lean_dec_ref_known(v_x_568_, 1);
v___x_581_ = lean_apply_1(v_h__3_571_, v_k_580_);
return v___x_581_;
}
case 2:
{
lean_object* v_k_582_; lean_object* v___x_583_; 
lean_dec(v_h__9_577_);
lean_dec(v_h__8_576_);
lean_dec(v_h__7_575_);
lean_dec(v_h__6_574_);
lean_dec(v_h__5_573_);
lean_dec(v_h__4_572_);
lean_dec(v_h__3_571_);
lean_dec(v_h__1_569_);
v_k_582_ = lean_ctor_get(v_x_568_, 0);
lean_inc(v_k_582_);
lean_dec_ref_known(v_x_568_, 1);
v___x_583_ = lean_apply_1(v_h__2_570_, v_k_582_);
return v___x_583_;
}
case 3:
{
lean_object* v_i_584_; lean_object* v___x_585_; 
lean_dec(v_h__9_577_);
lean_dec(v_h__8_576_);
lean_dec(v_h__7_575_);
lean_dec(v_h__6_574_);
lean_dec(v_h__5_573_);
lean_dec(v_h__3_571_);
lean_dec(v_h__2_570_);
lean_dec(v_h__1_569_);
v_i_584_ = lean_ctor_get(v_x_568_, 0);
lean_inc(v_i_584_);
lean_dec_ref_known(v_x_568_, 1);
v___x_585_ = lean_apply_1(v_h__4_572_, v_i_584_);
return v___x_585_;
}
case 4:
{
lean_object* v_a_586_; lean_object* v___x_587_; 
lean_dec(v_h__9_577_);
lean_dec(v_h__8_576_);
lean_dec(v_h__7_575_);
lean_dec(v_h__6_574_);
lean_dec(v_h__4_572_);
lean_dec(v_h__3_571_);
lean_dec(v_h__2_570_);
lean_dec(v_h__1_569_);
v_a_586_ = lean_ctor_get(v_x_568_, 0);
lean_inc_ref(v_a_586_);
lean_dec_ref_known(v_x_568_, 1);
v___x_587_ = lean_apply_1(v_h__5_573_, v_a_586_);
return v___x_587_;
}
case 5:
{
lean_object* v_a_588_; lean_object* v_b_589_; lean_object* v___x_590_; 
lean_dec(v_h__9_577_);
lean_dec(v_h__8_576_);
lean_dec(v_h__7_575_);
lean_dec(v_h__5_573_);
lean_dec(v_h__4_572_);
lean_dec(v_h__3_571_);
lean_dec(v_h__2_570_);
lean_dec(v_h__1_569_);
v_a_588_ = lean_ctor_get(v_x_568_, 0);
lean_inc_ref(v_a_588_);
v_b_589_ = lean_ctor_get(v_x_568_, 1);
lean_inc_ref(v_b_589_);
lean_dec_ref_known(v_x_568_, 2);
v___x_590_ = lean_apply_2(v_h__6_574_, v_a_588_, v_b_589_);
return v___x_590_;
}
case 6:
{
lean_object* v_a_591_; lean_object* v_b_592_; lean_object* v___x_593_; 
lean_dec(v_h__9_577_);
lean_dec(v_h__8_576_);
lean_dec(v_h__6_574_);
lean_dec(v_h__5_573_);
lean_dec(v_h__4_572_);
lean_dec(v_h__3_571_);
lean_dec(v_h__2_570_);
lean_dec(v_h__1_569_);
v_a_591_ = lean_ctor_get(v_x_568_, 0);
lean_inc_ref(v_a_591_);
v_b_592_ = lean_ctor_get(v_x_568_, 1);
lean_inc_ref(v_b_592_);
lean_dec_ref_known(v_x_568_, 2);
v___x_593_ = lean_apply_2(v_h__7_575_, v_a_591_, v_b_592_);
return v___x_593_;
}
case 7:
{
lean_object* v_a_594_; lean_object* v_b_595_; lean_object* v___x_596_; 
lean_dec(v_h__9_577_);
lean_dec(v_h__7_575_);
lean_dec(v_h__6_574_);
lean_dec(v_h__5_573_);
lean_dec(v_h__4_572_);
lean_dec(v_h__3_571_);
lean_dec(v_h__2_570_);
lean_dec(v_h__1_569_);
v_a_594_ = lean_ctor_get(v_x_568_, 0);
lean_inc_ref(v_a_594_);
v_b_595_ = lean_ctor_get(v_x_568_, 1);
lean_inc_ref(v_b_595_);
lean_dec_ref_known(v_x_568_, 2);
v___x_596_ = lean_apply_2(v_h__8_576_, v_a_594_, v_b_595_);
return v___x_596_;
}
default: 
{
lean_object* v_a_597_; lean_object* v_k_598_; lean_object* v___x_599_; 
lean_dec(v_h__8_576_);
lean_dec(v_h__7_575_);
lean_dec(v_h__6_574_);
lean_dec(v_h__5_573_);
lean_dec(v_h__4_572_);
lean_dec(v_h__3_571_);
lean_dec(v_h__2_570_);
lean_dec(v_h__1_569_);
v_a_597_ = lean_ctor_get(v_x_568_, 0);
lean_inc_ref(v_a_597_);
v_k_598_ = lean_ctor_get(v_x_568_, 1);
lean_inc(v_k_598_);
lean_dec_ref_known(v_x_568_, 2);
v___x_599_ = lean_apply_2(v_h__9_577_, v_a_597_, v_k_598_);
return v___x_599_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_Kronecker_0__Lean_Grind_CommRing_Expr_toPPQ_match__1_splitter___redArg(lean_object* v_x_600_, lean_object* v_h__1_601_, lean_object* v_h__2_602_){
_start:
{
if (lean_obj_tag(v_x_600_) == 0)
{
lean_object* v___x_603_; lean_object* v___x_604_; 
lean_dec(v_h__1_601_);
v___x_603_ = lean_box(0);
v___x_604_ = lean_apply_1(v_h__2_602_, v___x_603_);
return v___x_604_;
}
else
{
lean_object* v_val_605_; lean_object* v___x_606_; 
lean_dec(v_h__2_602_);
v_val_605_ = lean_ctor_get(v_x_600_, 0);
lean_inc(v_val_605_);
lean_dec_ref_known(v_x_600_, 1);
v___x_606_ = lean_apply_1(v_h__1_601_, v_val_605_);
return v___x_606_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_Kronecker_0__Lean_Grind_CommRing_Expr_toPPQ_match__1_splitter(lean_object* v_motive_607_, lean_object* v_x_608_, lean_object* v_h__1_609_, lean_object* v_h__2_610_){
_start:
{
if (lean_obj_tag(v_x_608_) == 0)
{
lean_object* v___x_611_; lean_object* v___x_612_; 
lean_dec(v_h__1_609_);
v___x_611_ = lean_box(0);
v___x_612_ = lean_apply_1(v_h__2_610_, v___x_611_);
return v___x_612_;
}
else
{
lean_object* v_val_613_; lean_object* v___x_614_; 
lean_dec(v_h__2_610_);
v_val_613_ = lean_ctor_get(v_x_608_, 0);
lean_inc(v_val_613_);
lean_dec_ref_known(v_x_608_, 1);
v___x_614_ = lean_apply_1(v_h__1_609_, v_val_613_);
return v___x_614_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_PPoly_mulTermTL(lean_object* v_k_615_, lean_object* v_d_616_, lean_object* v_v_617_, lean_object* v_x_618_){
_start:
{
if (lean_obj_tag(v_x_618_) == 0)
{
lean_object* v_k_619_; lean_object* v___x_620_; lean_object* v___x_621_; lean_object* v___x_622_; 
v_k_619_ = lean_ctor_get(v_x_618_, 0);
lean_inc(v_k_619_);
lean_dec_ref_known(v_x_618_, 1);
v___x_620_ = lean_int_mul(v_k_615_, v_k_619_);
lean_dec(v_k_619_);
v___x_621_ = lean_obj_once(&l_Lean_Grind_CommRing_PPoly_removeCode___closed__0, &l_Lean_Grind_CommRing_PPoly_removeCode___closed__0_once, _init_l_Lean_Grind_CommRing_PPoly_removeCode___closed__0);
v___x_622_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_622_, 0, v___x_620_);
lean_ctor_set(v___x_622_, 1, v_d_616_);
lean_ctor_set(v___x_622_, 2, v_v_617_);
lean_ctor_set(v___x_622_, 3, v___x_621_);
return v___x_622_;
}
else
{
lean_object* v_k_623_; lean_object* v_d_624_; lean_object* v_v_625_; lean_object* v_p_626_; lean_object* v___x_628_; uint8_t v_isShared_629_; uint8_t v_isSharedCheck_637_; 
v_k_623_ = lean_ctor_get(v_x_618_, 0);
v_d_624_ = lean_ctor_get(v_x_618_, 1);
v_v_625_ = lean_ctor_get(v_x_618_, 2);
v_p_626_ = lean_ctor_get(v_x_618_, 3);
v_isSharedCheck_637_ = !lean_is_exclusive(v_x_618_);
if (v_isSharedCheck_637_ == 0)
{
v___x_628_ = v_x_618_;
v_isShared_629_ = v_isSharedCheck_637_;
goto v_resetjp_627_;
}
else
{
lean_inc(v_p_626_);
lean_inc(v_v_625_);
lean_inc(v_d_624_);
lean_inc(v_k_623_);
lean_dec(v_x_618_);
v___x_628_ = lean_box(0);
v_isShared_629_ = v_isSharedCheck_637_;
goto v_resetjp_627_;
}
v_resetjp_627_:
{
lean_object* v___x_630_; lean_object* v___x_631_; lean_object* v___x_632_; lean_object* v___x_633_; lean_object* v___x_635_; 
v___x_630_ = lean_int_mul(v_k_615_, v_k_623_);
lean_dec(v_k_623_);
v___x_631_ = lean_nat_add(v_d_616_, v_d_624_);
lean_dec(v_d_624_);
v___x_632_ = lean_nat_add(v_v_617_, v_v_625_);
lean_dec(v_v_625_);
v___x_633_ = l_Lean_Grind_CommRing_PPoly_mulTermTL(v_k_615_, v_d_616_, v_v_617_, v_p_626_);
if (v_isShared_629_ == 0)
{
lean_ctor_set(v___x_628_, 3, v___x_633_);
lean_ctor_set(v___x_628_, 2, v___x_632_);
lean_ctor_set(v___x_628_, 1, v___x_631_);
lean_ctor_set(v___x_628_, 0, v___x_630_);
v___x_635_ = v___x_628_;
goto v_reusejp_634_;
}
else
{
lean_object* v_reuseFailAlloc_636_; 
v_reuseFailAlloc_636_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v_reuseFailAlloc_636_, 0, v___x_630_);
lean_ctor_set(v_reuseFailAlloc_636_, 1, v___x_631_);
lean_ctor_set(v_reuseFailAlloc_636_, 2, v___x_632_);
lean_ctor_set(v_reuseFailAlloc_636_, 3, v___x_633_);
v___x_635_ = v_reuseFailAlloc_636_;
goto v_reusejp_634_;
}
v_reusejp_634_:
{
return v___x_635_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_PPoly_mulTermTL___boxed(lean_object* v_k_638_, lean_object* v_d_639_, lean_object* v_v_640_, lean_object* v_x_641_){
_start:
{
lean_object* v_res_642_; 
v_res_642_ = l_Lean_Grind_CommRing_PPoly_mulTermTL(v_k_638_, v_d_639_, v_v_640_, v_x_641_);
lean_dec(v_k_638_);
return v_res_642_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_PPoly_mulTL(lean_object* v_x_643_, lean_object* v_x_644_){
_start:
{
if (lean_obj_tag(v_x_643_) == 0)
{
lean_object* v_k_645_; lean_object* v___x_646_; 
v_k_645_ = lean_ctor_get(v_x_643_, 0);
lean_inc(v_k_645_);
lean_dec_ref_known(v_x_643_, 1);
v___x_646_ = l_Lean_Grind_CommRing_PPoly_scale(v_k_645_, v_x_644_);
lean_dec(v_k_645_);
return v___x_646_;
}
else
{
lean_object* v_k_647_; lean_object* v_d_648_; lean_object* v_v_649_; lean_object* v_p_650_; lean_object* v___x_651_; lean_object* v___x_652_; lean_object* v___x_653_; 
v_k_647_ = lean_ctor_get(v_x_643_, 0);
lean_inc(v_k_647_);
v_d_648_ = lean_ctor_get(v_x_643_, 1);
lean_inc(v_d_648_);
v_v_649_ = lean_ctor_get(v_x_643_, 2);
lean_inc(v_v_649_);
v_p_650_ = lean_ctor_get(v_x_643_, 3);
lean_inc_ref(v_p_650_);
lean_dec_ref_known(v_x_643_, 4);
lean_inc_ref(v_x_644_);
v___x_651_ = l_Lean_Grind_CommRing_PPoly_mulTermTL(v_k_647_, v_d_648_, v_v_649_, v_x_644_);
lean_dec(v_k_647_);
v___x_652_ = l_Lean_Grind_CommRing_PPoly_mulTL(v_p_650_, v_x_644_);
v___x_653_ = l_Lean_Grind_CommRing_PPoly_append(v___x_651_, v___x_652_);
return v___x_653_;
}
}
}
static lean_object* _init_l_Lean_Grind_CommRing_PPoly_powTL___closed__0(void){
_start:
{
lean_object* v___x_654_; lean_object* v___x_655_; 
v___x_654_ = lean_unsigned_to_nat(1u);
v___x_655_ = lean_nat_to_int(v___x_654_);
return v___x_655_;
}
}
static lean_object* _init_l_Lean_Grind_CommRing_PPoly_powTL___closed__1(void){
_start:
{
lean_object* v___x_656_; lean_object* v___x_657_; 
v___x_656_ = lean_obj_once(&l_Lean_Grind_CommRing_PPoly_powTL___closed__0, &l_Lean_Grind_CommRing_PPoly_powTL___closed__0_once, _init_l_Lean_Grind_CommRing_PPoly_powTL___closed__0);
v___x_657_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_657_, 0, v___x_656_);
return v___x_657_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_PPoly_powTL(lean_object* v_p_658_, lean_object* v_x_659_){
_start:
{
lean_object* v_zero_660_; uint8_t v_isZero_661_; 
v_zero_660_ = lean_unsigned_to_nat(0u);
v_isZero_661_ = lean_nat_dec_eq(v_x_659_, v_zero_660_);
if (v_isZero_661_ == 1)
{
lean_object* v___x_662_; 
lean_dec_ref(v_p_658_);
v___x_662_ = lean_obj_once(&l_Lean_Grind_CommRing_PPoly_powTL___closed__1, &l_Lean_Grind_CommRing_PPoly_powTL___closed__1_once, _init_l_Lean_Grind_CommRing_PPoly_powTL___closed__1);
return v___x_662_;
}
else
{
lean_object* v_one_663_; lean_object* v_n_664_; lean_object* v___x_665_; lean_object* v___x_666_; 
v_one_663_ = lean_unsigned_to_nat(1u);
v_n_664_ = lean_nat_sub(v_x_659_, v_one_663_);
lean_inc_ref(v_p_658_);
v___x_665_ = l_Lean_Grind_CommRing_PPoly_powTL(v_p_658_, v_n_664_);
lean_dec(v_n_664_);
v___x_666_ = l_Lean_Grind_CommRing_PPoly_mulTL(v___x_665_, v_p_658_);
return v___x_666_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_CommRing_PPoly_powTL___boxed(lean_object* v_p_667_, lean_object* v_x_668_){
_start:
{
lean_object* v_res_669_; 
v_res_669_ = l_Lean_Grind_CommRing_PPoly_powTL(v_p_667_, v_x_668_);
lean_dec(v_x_668_);
return v_res_669_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_Kronecker_0__Lean_Grind_CommRing_PPoly_powTL_match__1_splitter___redArg(lean_object* v_x_670_, lean_object* v_h__1_671_, lean_object* v_h__2_672_){
_start:
{
lean_object* v_zero_673_; uint8_t v_isZero_674_; 
v_zero_673_ = lean_unsigned_to_nat(0u);
v_isZero_674_ = lean_nat_dec_eq(v_x_670_, v_zero_673_);
if (v_isZero_674_ == 1)
{
lean_object* v___x_675_; lean_object* v___x_676_; 
lean_dec(v_h__2_672_);
v___x_675_ = lean_box(0);
v___x_676_ = lean_apply_1(v_h__1_671_, v___x_675_);
return v___x_676_;
}
else
{
lean_object* v_one_677_; lean_object* v_n_678_; lean_object* v___x_679_; 
lean_dec(v_h__1_671_);
v_one_677_ = lean_unsigned_to_nat(1u);
v_n_678_ = lean_nat_sub(v_x_670_, v_one_677_);
v___x_679_ = lean_apply_1(v_h__2_672_, v_n_678_);
return v___x_679_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_Kronecker_0__Lean_Grind_CommRing_PPoly_powTL_match__1_splitter___redArg___boxed(lean_object* v_x_680_, lean_object* v_h__1_681_, lean_object* v_h__2_682_){
_start:
{
lean_object* v_res_683_; 
v_res_683_ = l___private_Init_Grind_Ring_Kronecker_0__Lean_Grind_CommRing_PPoly_powTL_match__1_splitter___redArg(v_x_680_, v_h__1_681_, v_h__2_682_);
lean_dec(v_x_680_);
return v_res_683_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_Kronecker_0__Lean_Grind_CommRing_PPoly_powTL_match__1_splitter(lean_object* v_motive_684_, lean_object* v_x_685_, lean_object* v_h__1_686_, lean_object* v_h__2_687_){
_start:
{
lean_object* v_zero_688_; uint8_t v_isZero_689_; 
v_zero_688_ = lean_unsigned_to_nat(0u);
v_isZero_689_ = lean_nat_dec_eq(v_x_685_, v_zero_688_);
if (v_isZero_689_ == 1)
{
lean_object* v___x_690_; lean_object* v___x_691_; 
lean_dec(v_h__2_687_);
v___x_690_ = lean_box(0);
v___x_691_ = lean_apply_1(v_h__1_686_, v___x_690_);
return v___x_691_;
}
else
{
lean_object* v_one_692_; lean_object* v_n_693_; lean_object* v___x_694_; 
lean_dec(v_h__1_686_);
v_one_692_ = lean_unsigned_to_nat(1u);
v_n_693_ = lean_nat_sub(v_x_685_, v_one_692_);
v___x_694_ = lean_apply_1(v_h__2_687_, v_n_693_);
return v___x_694_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_Ring_Kronecker_0__Lean_Grind_CommRing_PPoly_powTL_match__1_splitter___boxed(lean_object* v_motive_695_, lean_object* v_x_696_, lean_object* v_h__1_697_, lean_object* v_h__2_698_){
_start:
{
lean_object* v_res_699_; 
v_res_699_ = l___private_Init_Grind_Ring_Kronecker_0__Lean_Grind_CommRing_PPoly_powTL_match__1_splitter(v_motive_695_, v_x_696_, v_h__1_697_, v_h__2_698_);
lean_dec(v_x_696_);
return v_res_699_;
}
}
lean_object* runtime_initialize_Init_Grind_Ring_Packed(uint8_t builtin);
lean_object* runtime_initialize_Init_Grind_Ring_FieldSolver(uint8_t builtin);
lean_object* runtime_initialize_Init_Omega(uint8_t builtin);
lean_object* runtime_initialize_Init_ByCases(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Int_Order(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Int_LemmasAux(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Nat_Lemmas(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Nat_Bitwise_Lemmas(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_List_Impl(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Init_Grind_Ring_Kronecker(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Grind_Ring_Packed(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Grind_Ring_FieldSolver(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_ByCases(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Int_Order(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Int_LemmasAux(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Nat_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Nat_Bitwise_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_List_Impl(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Init_Grind_Ring_Kronecker(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Grind_Ring_Packed(uint8_t builtin);
lean_object* initialize_Init_Grind_Ring_FieldSolver(uint8_t builtin);
lean_object* initialize_Init_Omega(uint8_t builtin);
lean_object* initialize_Init_ByCases(uint8_t builtin);
lean_object* initialize_Init_Data_Int_Order(uint8_t builtin);
lean_object* initialize_Init_Data_Int_LemmasAux(uint8_t builtin);
lean_object* initialize_Init_Data_Nat_Lemmas(uint8_t builtin);
lean_object* initialize_Init_Data_Nat_Bitwise_Lemmas(uint8_t builtin);
lean_object* initialize_Init_Data_List_Impl(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Init_Grind_Ring_Kronecker(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Grind_Ring_Packed(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Grind_Ring_FieldSolver(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_ByCases(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Int_Order(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Int_LemmasAux(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Nat_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Nat_Bitwise_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_List_Impl(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Grind_Ring_Kronecker(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Init_Grind_Ring_Kronecker(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Init_Grind_Ring_Kronecker(builtin);
}
#ifdef __cplusplus
}
#endif
