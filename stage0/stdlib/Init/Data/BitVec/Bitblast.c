// Lean compiler output
// Module: Init.Data.BitVec.Bitblast
// Imports: import all Init.Data.Nat.Bitwise.Basic import all Init.Data.Int.DivMod import all Init.Data.BitVec.Basic public import Init.Data.BitVec.Folds public import Init.BinderPredicates public import Init.Data.BitVec.Lemmas public import Init.Data.Nat.Lemmas import Init.ByCases import Init.Data.BitVec.Bootstrap import Init.Data.BitVec.Decidable import Init.Data.Int.Pow import Init.Data.Nat.Div.Lemmas import Init.Data.Nat.Mod import Init.Data.Nat.Simproc import Init.TacticsExtra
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
typedef struct lean_struct_u8_o { uint8_t f0; lean_object* f1; } lean_struct_u8_o;
uint8_t l_Nat_testBit(lean_object*, lean_object*);
lean_object* l_BitVec_ofNat(lean_object*, lean_object*);
lean_object* l_BitVec_extractLsb_x27___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_BitVec_setWidth(lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* l_BitVec_append___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l_BitVec_twoPow(lean_object*, lean_object*);
lean_object* lean_nat_land(lean_object*, lean_object*);
lean_object* l_BitVec_sshiftRight(lean_object*, lean_object*, lean_object*);
lean_object* l_BitVec_add(lean_object*, lean_object*, lean_object*);
lean_object* l_BitVec_shiftConcat(lean_object*, lean_object*, uint8_t);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l_BitVec_sub(lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
lean_object* lean_nat_pow(lean_object*, lean_object*);
lean_object* lean_nat_mod(lean_object*, lean_object*);
lean_object* l_Bool_toNat(uint8_t);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l_BitVec_shiftLeft(lean_object*, lean_object*, lean_object*);
lean_object* l_BitVec_iunfoldr___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Bool_atLeastTwo(uint8_t, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Bool_atLeastTwo___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_BitVec_carry___redArg(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_BitVec_carry___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_BitVec_carry(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_BitVec_carry___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_struct_u8_u8 l_BitVec_adcb___unboxed(uint8_t, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_BitVec_adcb(uint8_t, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_BitVec_adcb___unboxed___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_BitVec_adcb___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_struct_u8_u8 l_BitVec_adc___lam__0___unboxed(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_BitVec_adc___lam__0(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_BitVec_adc___lam__0___unboxed___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_BitVec_adc___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_struct_u8_o l_BitVec_adc___unboxed(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_BitVec_adc(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_BitVec_adc___unboxed___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_BitVec_adc___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_BitVec_mulRec(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_BitVec_mulRec___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_BitVec_Bitblast_0__BitVec_mulRec_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_BitVec_Bitblast_0__BitVec_mulRec_match__1_splitter___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_BitVec_Bitblast_0__BitVec_mulRec_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_BitVec_Bitblast_0__BitVec_mulRec_match__1_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_BitVec_shiftLeftRec(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_BitVec_shiftLeftRec___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_BitVec_DivModState_init(lean_object*);
LEAN_EXPORT lean_object* l_BitVec_divSubtractShift(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_BitVec_divSubtractShift___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_BitVec_Bitblast_0__BitVec_divSubtractShift_match__1_splitter___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_BitVec_Bitblast_0__BitVec_divSubtractShift_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_BitVec_Bitblast_0__BitVec_divSubtractShift_match__1_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_BitVec_divRec(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_BitVec_divRec___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_BitVec_sshiftRightRec(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_BitVec_sshiftRightRec___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_BitVec_ushiftRightRec___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_BitVec_ushiftRightRec___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_BitVec_ushiftRightRec(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_BitVec_ushiftRightRec___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_BitVec_Bitblast_0__BitVec_sdiv__eq_match__1_splitter___redArg(uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_BitVec_Bitblast_0__BitVec_sdiv__eq_match__1_splitter___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_BitVec_Bitblast_0__BitVec_sdiv__eq_match__1_splitter(lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_BitVec_Bitblast_0__BitVec_sdiv__eq_match__1_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_BitVec_Bitblast_0__BitVec_sdiv_match__1_splitter___redArg(uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_BitVec_Bitblast_0__BitVec_sdiv_match__1_splitter___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_BitVec_Bitblast_0__BitVec_sdiv_match__1_splitter(lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_BitVec_Bitblast_0__BitVec_sdiv_match__1_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_BitVec_Bitblast_0__BitVec_getElem__sdiv_match__1_splitter___redArg(uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_BitVec_Bitblast_0__BitVec_getElem__sdiv_match__1_splitter___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_BitVec_Bitblast_0__BitVec_getElem__sdiv_match__1_splitter(lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_BitVec_Bitblast_0__BitVec_getElem__sdiv_match__1_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_BitVec_uppcRec___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_BitVec_uppcRec___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_BitVec_uppcRec(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_BitVec_uppcRec___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_BitVec_Bitblast_0__BitVec_uppcRec_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_BitVec_Bitblast_0__BitVec_uppcRec_match__1_splitter___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_BitVec_Bitblast_0__BitVec_uppcRec_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_BitVec_Bitblast_0__BitVec_uppcRec_match__1_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_BitVec_aandRec___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_BitVec_aandRec___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_BitVec_aandRec(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_BitVec_aandRec___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_BitVec_resRec___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_BitVec_resRec___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_BitVec_resRec(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_BitVec_resRec___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_BitVec_Bitblast_0__BitVec_resRec_match__3_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_BitVec_Bitblast_0__BitVec_resRec_match__3_splitter___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_BitVec_Bitblast_0__BitVec_resRec_match__3_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_BitVec_Bitblast_0__BitVec_resRec_match__3_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_BitVec_Bitblast_0__BitVec_resRec_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_BitVec_Bitblast_0__BitVec_resRec_match__1_splitter___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_BitVec_Bitblast_0__BitVec_resRec_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_BitVec_Bitblast_0__BitVec_resRec_match__1_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_BitVec_extractAndExtendBit___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_BitVec_extractAndExtendBit___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_BitVec_extractAndExtendBit(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_BitVec_extractAndExtendBit___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_BitVec_extractAndExtendAux___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_BitVec_extractAndExtendAux___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_BitVec_extractAndExtendAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_BitVec_extractAndExtendAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_BitVec_Bitblast_0__BitVec_extractAndExtendAux_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_BitVec_Bitblast_0__BitVec_extractAndExtendAux_match__1_splitter___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_BitVec_Bitblast_0__BitVec_extractAndExtendAux_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_BitVec_Bitblast_0__BitVec_extractAndExtendAux_match__1_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_BitVec_extractAndExtend___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_BitVec_extractAndExtend___closed__0;
LEAN_EXPORT lean_object* l_BitVec_extractAndExtend(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_BitVec_extractAndExtend___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_BitVec_cpopLayer___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_BitVec_cpopLayer___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_BitVec_cpopLayer(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_BitVec_cpopLayer___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_BitVec_cpopTree(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_BitVec_cpopTree___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_BitVec_cpopRec(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_BitVec_cpopRec___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_BitVec_Bitblast_0__BitVec_addRecAux___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_BitVec_Bitblast_0__BitVec_addRecAux___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_BitVec_Bitblast_0__BitVec_addRecAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_BitVec_Bitblast_0__BitVec_addRecAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_BitVec_Bitblast_0__BitVec_addRec(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_BitVec_Bitblast_0__BitVec_addRec___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Bool_atLeastTwo(uint8_t v_a_1_, uint8_t v_b_2_, uint8_t v_c_3_){
_start:
{
if (v_a_1_ == 0)
{
goto v___jp_4_;
}
else
{
if (v_b_2_ == 0)
{
goto v___jp_4_;
}
else
{
return v_b_2_;
}
}
v___jp_4_:
{
if (v_a_1_ == 0)
{
if (v_b_2_ == 0)
{
return v_b_2_;
}
else
{
return v_c_3_;
}
}
else
{
if (v_c_3_ == 0)
{
if (v_b_2_ == 0)
{
return v_b_2_;
}
else
{
return v_c_3_;
}
}
else
{
return v_c_3_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Bool_atLeastTwo___boxed(lean_object* v_a_5_, lean_object* v_b_6_, lean_object* v_c_7_){
_start:
{
uint8_t v_a_boxed_8_; uint8_t v_b_boxed_9_; uint8_t v_c_boxed_10_; uint8_t v_res_11_; lean_object* v_r_12_; 
v_a_boxed_8_ = lean_unbox(v_a_5_);
v_b_boxed_9_ = lean_unbox(v_b_6_);
v_c_boxed_10_ = lean_unbox(v_c_7_);
v_res_11_ = l_Bool_atLeastTwo(v_a_boxed_8_, v_b_boxed_9_, v_c_boxed_10_);
v_r_12_ = lean_box(v_res_11_);
return v_r_12_;
}
}
LEAN_EXPORT uint8_t l_BitVec_carry___redArg(lean_object* v_i_13_, lean_object* v_x_14_, lean_object* v_y_15_, uint8_t v_c_16_){
_start:
{
lean_object* v___x_17_; lean_object* v___x_18_; lean_object* v___x_19_; lean_object* v___x_20_; lean_object* v___x_21_; lean_object* v___x_22_; lean_object* v___x_23_; uint8_t v___x_24_; 
v___x_17_ = lean_unsigned_to_nat(2u);
v___x_18_ = lean_nat_pow(v___x_17_, v_i_13_);
v___x_19_ = lean_nat_mod(v_x_14_, v___x_18_);
v___x_20_ = lean_nat_mod(v_y_15_, v___x_18_);
v___x_21_ = lean_nat_add(v___x_19_, v___x_20_);
lean_dec(v___x_20_);
lean_dec(v___x_19_);
v___x_22_ = l_Bool_toNat(v_c_16_);
v___x_23_ = lean_nat_add(v___x_21_, v___x_22_);
lean_dec(v___x_22_);
lean_dec(v___x_21_);
v___x_24_ = lean_nat_dec_le(v___x_18_, v___x_23_);
lean_dec(v___x_23_);
lean_dec(v___x_18_);
return v___x_24_;
}
}
LEAN_EXPORT lean_object* l_BitVec_carry___redArg___boxed(lean_object* v_i_25_, lean_object* v_x_26_, lean_object* v_y_27_, lean_object* v_c_28_){
_start:
{
uint8_t v_c_boxed_29_; uint8_t v_res_30_; lean_object* v_r_31_; 
v_c_boxed_29_ = lean_unbox(v_c_28_);
v_res_30_ = l_BitVec_carry___redArg(v_i_25_, v_x_26_, v_y_27_, v_c_boxed_29_);
lean_dec(v_y_27_);
lean_dec(v_x_26_);
lean_dec(v_i_25_);
v_r_31_ = lean_box(v_res_30_);
return v_r_31_;
}
}
LEAN_EXPORT uint8_t l_BitVec_carry(lean_object* v_w_32_, lean_object* v_i_33_, lean_object* v_x_34_, lean_object* v_y_35_, uint8_t v_c_36_){
_start:
{
uint8_t v___x_37_; 
v___x_37_ = l_BitVec_carry___redArg(v_i_33_, v_x_34_, v_y_35_, v_c_36_);
return v___x_37_;
}
}
LEAN_EXPORT lean_object* l_BitVec_carry___boxed(lean_object* v_w_38_, lean_object* v_i_39_, lean_object* v_x_40_, lean_object* v_y_41_, lean_object* v_c_42_){
_start:
{
uint8_t v_c_boxed_43_; uint8_t v_res_44_; lean_object* v_r_45_; 
v_c_boxed_43_ = lean_unbox(v_c_42_);
v_res_44_ = l_BitVec_carry(v_w_38_, v_i_39_, v_x_40_, v_y_41_, v_c_boxed_43_);
lean_dec(v_y_41_);
lean_dec(v_x_40_);
lean_dec(v_i_39_);
lean_dec(v_w_38_);
v_r_45_ = lean_box(v_res_44_);
return v_r_45_;
}
}
LEAN_EXPORT lean_struct_u8_u8 l_BitVec_adcb___unboxed(uint8_t v_x_46_, uint8_t v_y_47_, uint8_t v_c_48_){
_start:
{
uint8_t v___y_50_; uint8_t v___y_54_; uint8_t v___y_58_; uint8_t v___y_60_; uint8_t v___y_62_; 
if (v_x_46_ == 0)
{
goto v___jp_63_;
}
else
{
if (v_y_47_ == 0)
{
goto v___jp_63_;
}
else
{
v___y_62_ = v_y_47_;
goto v___jp_61_;
}
}
v___jp_49_:
{
uint8_t v___x_51_; lean_struct_u8_u8 v___s_52_; 
v___x_51_ = 1;
v___s_52_.f0 = v___y_50_;
v___s_52_.f1 = v___x_51_;
return v___s_52_;
}
v___jp_53_:
{
uint8_t v___x_55_; lean_struct_u8_u8 v___s_56_; 
v___x_55_ = 0;
v___s_56_.f0 = v___y_54_;
v___s_56_.f1 = v___x_55_;
return v___s_56_;
}
v___jp_57_:
{
if (v_x_46_ == 0)
{
v___y_50_ = v___y_58_;
goto v___jp_49_;
}
else
{
v___y_54_ = v___y_58_;
goto v___jp_53_;
}
}
v___jp_59_:
{
if (v_x_46_ == 0)
{
v___y_54_ = v___y_60_;
goto v___jp_53_;
}
else
{
v___y_50_ = v___y_60_;
goto v___jp_49_;
}
}
v___jp_61_:
{
if (v_c_48_ == 0)
{
if (v_y_47_ == 0)
{
v___y_60_ = v___y_62_;
goto v___jp_59_;
}
else
{
v___y_58_ = v___y_62_;
goto v___jp_57_;
}
}
else
{
if (v_y_47_ == 0)
{
v___y_58_ = v___y_62_;
goto v___jp_57_;
}
else
{
v___y_60_ = v___y_62_;
goto v___jp_59_;
}
}
}
v___jp_63_:
{
if (v_x_46_ == 0)
{
if (v_y_47_ == 0)
{
v___y_62_ = v_y_47_;
goto v___jp_61_;
}
else
{
v___y_62_ = v_c_48_;
goto v___jp_61_;
}
}
else
{
if (v_c_48_ == 0)
{
if (v_y_47_ == 0)
{
v___y_62_ = v_y_47_;
goto v___jp_61_;
}
else
{
v___y_62_ = v_c_48_;
goto v___jp_61_;
}
}
else
{
v___y_62_ = v_c_48_;
goto v___jp_61_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_BitVec_adcb(uint8_t v_x_64_, uint8_t v_y_65_, uint8_t v_c_66_){
_start:
{
lean_struct_u8_u8 v___r_67_; uint8_t v___f_68_; uint8_t v___f_69_; lean_object* v___x_70_; lean_object* v___x_71_; lean_object* v___y_72_; 
v___r_67_ = l_BitVec_adcb___unboxed(v_x_64_, v_y_65_, v_c_66_);
v___f_68_ = v___r_67_.f0;
v___f_69_ = v___r_67_.f1;
v___x_70_ = lean_box(v___f_68_);
v___x_71_ = lean_box(v___f_69_);
v___y_72_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_72_, 0, v___x_70_);
lean_ctor_set(v___y_72_, 1, v___x_71_);
return v___y_72_;
}
}
LEAN_EXPORT lean_object* l_BitVec_adcb___unboxed___boxed(lean_object* v_x_73_, lean_object* v_y_74_, lean_object* v_c_75_){
_start:
{
uint8_t v_x_boxed_76_; uint8_t v_y_boxed_77_; uint8_t v_c_boxed_78_; lean_struct_u8_u8 v_res_79_; lean_object* v_r_80_; 
v_x_boxed_76_ = lean_unbox(v_x_73_);
v_y_boxed_77_ = lean_unbox(v_y_74_);
v_c_boxed_78_ = lean_unbox(v_c_75_);
v_res_79_ = l_BitVec_adcb___unboxed(v_x_boxed_76_, v_y_boxed_77_, v_c_boxed_78_);
v_r_80_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_r_80_, 0, lean_box(v_res_79_.f0));
lean_ctor_set(v_r_80_, 1, lean_box(v_res_79_.f1));
return v_r_80_;
}
}
LEAN_EXPORT lean_object* l_BitVec_adcb___boxed(lean_object* v_x_81_, lean_object* v_y_82_, lean_object* v_c_83_){
_start:
{
uint8_t v_x_boxed_84_; uint8_t v_y_boxed_85_; uint8_t v_c_boxed_86_; lean_object* v_res_87_; 
v_x_boxed_84_ = lean_unbox(v_x_81_);
v_y_boxed_85_ = lean_unbox(v_y_82_);
v_c_boxed_86_ = lean_unbox(v_c_83_);
v_res_87_ = l_BitVec_adcb(v_x_boxed_84_, v_y_boxed_85_, v_c_boxed_86_);
return v_res_87_;
}
}
LEAN_EXPORT lean_struct_u8_u8 l_BitVec_adc___lam__0___unboxed(lean_object* v_x_88_, lean_object* v_y_89_, lean_object* v_i_90_, uint8_t v_c_91_){
_start:
{
uint8_t v___x_92_; uint8_t v___x_93_; lean_struct_u8_u8 v___x_94_; 
v___x_92_ = l_Nat_testBit(v_x_88_, v_i_90_);
v___x_93_ = l_Nat_testBit(v_y_89_, v_i_90_);
v___x_94_ = l_BitVec_adcb___unboxed(v___x_92_, v___x_93_, v_c_91_);
return v___x_94_;
}
}
LEAN_EXPORT lean_object* l_BitVec_adc___lam__0(lean_object* v_x_95_, lean_object* v_y_96_, lean_object* v_i_97_, uint8_t v_c_98_){
_start:
{
lean_struct_u8_u8 v___r_99_; uint8_t v___f_100_; uint8_t v___f_101_; lean_object* v___x_102_; lean_object* v___x_103_; lean_object* v___y_104_; 
v___r_99_ = l_BitVec_adc___lam__0___unboxed(v_x_95_, v_y_96_, v_i_97_, v_c_98_);
v___f_100_ = v___r_99_.f0;
v___f_101_ = v___r_99_.f1;
v___x_102_ = lean_box(v___f_100_);
v___x_103_ = lean_box(v___f_101_);
v___y_104_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_104_, 0, v___x_102_);
lean_ctor_set(v___y_104_, 1, v___x_103_);
return v___y_104_;
}
}
LEAN_EXPORT lean_object* l_BitVec_adc___lam__0___unboxed___boxed(lean_object* v_x_105_, lean_object* v_y_106_, lean_object* v_i_107_, lean_object* v_c_108_){
_start:
{
uint8_t v_c_boxed_109_; lean_struct_u8_u8 v_res_110_; lean_object* v_r_111_; 
v_c_boxed_109_ = lean_unbox(v_c_108_);
v_res_110_ = l_BitVec_adc___lam__0___unboxed(v_x_105_, v_y_106_, v_i_107_, v_c_boxed_109_);
lean_dec(v_i_107_);
lean_dec(v_y_106_);
lean_dec(v_x_105_);
v_r_111_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_r_111_, 0, lean_box(v_res_110_.f0));
lean_ctor_set(v_r_111_, 1, lean_box(v_res_110_.f1));
return v_r_111_;
}
}
LEAN_EXPORT lean_object* l_BitVec_adc___lam__0___boxed(lean_object* v_x_112_, lean_object* v_y_113_, lean_object* v_i_114_, lean_object* v_c_115_){
_start:
{
uint8_t v_c_boxed_116_; lean_object* v_res_117_; 
v_c_boxed_116_ = lean_unbox(v_c_115_);
v_res_117_ = l_BitVec_adc___lam__0(v_x_112_, v_y_113_, v_i_114_, v_c_boxed_116_);
lean_dec(v_i_114_);
lean_dec(v_y_113_);
lean_dec(v_x_112_);
return v_res_117_;
}
}
LEAN_EXPORT lean_struct_u8_o l_BitVec_adc___unboxed(lean_object* v_w_118_, lean_object* v_x_119_, lean_object* v_y_120_, uint8_t v_s_121_){
_start:
{
lean_object* v___f_122_; lean_object* v___x_123_; lean_object* v___x_124_; lean_object* v___f_125_; lean_object* v___f_126_; uint8_t v___x_127_; lean_struct_u8_o v___s_128_; 
v___f_122_ = lean_alloc_closure((void*)(l_BitVec_adc___lam__0___boxed), 4, 2);
lean_closure_set(v___f_122_, 0, v_x_119_);
lean_closure_set(v___f_122_, 1, v_y_120_);
v___x_123_ = lean_box(v_s_121_);
v___x_124_ = l_BitVec_iunfoldr___redArg(v_w_118_, v___f_122_, v___x_123_);
v___f_125_ = lean_ctor_get(v___x_124_, 0);
lean_inc(v___f_125_);
v___f_126_ = lean_ctor_get(v___x_124_, 1);
lean_inc(v___f_126_);
lean_dec(v___x_124_);
v___x_127_ = lean_unbox(v___f_125_);
lean_dec(v___f_125_);
v___s_128_.f0 = v___x_127_;
v___s_128_.f1 = v___f_126_;
return v___s_128_;
}
}
LEAN_EXPORT lean_object* l_BitVec_adc(lean_object* v_w_129_, lean_object* v_x_130_, lean_object* v_y_131_, uint8_t v_s_132_){
_start:
{
lean_struct_u8_o v___r_133_; uint8_t v___f_134_; lean_object* v___f_135_; lean_object* v___x_136_; lean_object* v___y_137_; 
v___r_133_ = l_BitVec_adc___unboxed(v_w_129_, v_x_130_, v_y_131_, v_s_132_);
v___f_134_ = v___r_133_.f0;
v___f_135_ = v___r_133_.f1;
v___x_136_ = lean_box(v___f_134_);
v___y_137_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_137_, 0, v___x_136_);
lean_ctor_set(v___y_137_, 1, v___f_135_);
return v___y_137_;
}
}
LEAN_EXPORT lean_object* l_BitVec_adc___unboxed___boxed(lean_object* v_w_138_, lean_object* v_x_139_, lean_object* v_y_140_, lean_object* v_s_141_){
_start:
{
uint8_t v_s_boxed_142_; lean_struct_u8_o v_res_143_; lean_object* v_r_144_; 
v_s_boxed_142_ = lean_unbox(v_s_141_);
v_res_143_ = l_BitVec_adc___unboxed(v_w_138_, v_x_139_, v_y_140_, v_s_boxed_142_);
lean_dec(v_w_138_);
v_r_144_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_r_144_, 0, lean_box(v_res_143_.f0));
lean_ctor_set(v_r_144_, 1, v_res_143_.f1);
return v_r_144_;
}
}
LEAN_EXPORT lean_object* l_BitVec_adc___boxed(lean_object* v_w_145_, lean_object* v_x_146_, lean_object* v_y_147_, lean_object* v_s_148_){
_start:
{
uint8_t v_s_boxed_149_; lean_object* v_res_150_; 
v_s_boxed_149_ = lean_unbox(v_s_148_);
v_res_150_ = l_BitVec_adc(v_w_145_, v_x_146_, v_y_147_, v_s_boxed_149_);
lean_dec(v_w_145_);
return v_res_150_;
}
}
LEAN_EXPORT lean_object* l_BitVec_mulRec(lean_object* v_w_151_, lean_object* v_x_152_, lean_object* v_y_153_, lean_object* v_s_154_){
_start:
{
lean_object* v___y_156_; uint8_t v___x_163_; 
v___x_163_ = l_Nat_testBit(v_y_153_, v_s_154_);
if (v___x_163_ == 0)
{
lean_object* v___x_164_; lean_object* v___x_165_; 
v___x_164_ = lean_unsigned_to_nat(0u);
v___x_165_ = l_BitVec_ofNat(v_w_151_, v___x_164_);
v___y_156_ = v___x_165_;
goto v___jp_155_;
}
else
{
lean_object* v___x_166_; 
v___x_166_ = l_BitVec_shiftLeft(v_w_151_, v_x_152_, v_s_154_);
v___y_156_ = v___x_166_;
goto v___jp_155_;
}
v___jp_155_:
{
lean_object* v_zero_157_; uint8_t v_isZero_158_; 
v_zero_157_ = lean_unsigned_to_nat(0u);
v_isZero_158_ = lean_nat_dec_eq(v_s_154_, v_zero_157_);
if (v_isZero_158_ == 1)
{
return v___y_156_;
}
else
{
lean_object* v_one_159_; lean_object* v_n_160_; lean_object* v___x_161_; lean_object* v___x_162_; 
v_one_159_ = lean_unsigned_to_nat(1u);
v_n_160_ = lean_nat_sub(v_s_154_, v_one_159_);
v___x_161_ = l_BitVec_mulRec(v_w_151_, v_x_152_, v_y_153_, v_n_160_);
lean_dec(v_n_160_);
v___x_162_ = l_BitVec_add(v_w_151_, v___x_161_, v___y_156_);
lean_dec(v___y_156_);
lean_dec(v___x_161_);
return v___x_162_;
}
}
}
}
LEAN_EXPORT lean_object* l_BitVec_mulRec___boxed(lean_object* v_w_167_, lean_object* v_x_168_, lean_object* v_y_169_, lean_object* v_s_170_){
_start:
{
lean_object* v_res_171_; 
v_res_171_ = l_BitVec_mulRec(v_w_167_, v_x_168_, v_y_169_, v_s_170_);
lean_dec(v_s_170_);
lean_dec(v_y_169_);
lean_dec(v_x_168_);
lean_dec(v_w_167_);
return v_res_171_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_BitVec_Bitblast_0__BitVec_mulRec_match__1_splitter___redArg(lean_object* v_s_172_, lean_object* v_h__1_173_, lean_object* v_h__2_174_){
_start:
{
lean_object* v_zero_175_; uint8_t v_isZero_176_; 
v_zero_175_ = lean_unsigned_to_nat(0u);
v_isZero_176_ = lean_nat_dec_eq(v_s_172_, v_zero_175_);
if (v_isZero_176_ == 1)
{
lean_object* v___x_177_; lean_object* v___x_178_; 
lean_dec(v_h__2_174_);
v___x_177_ = lean_box(0);
v___x_178_ = lean_apply_1(v_h__1_173_, v___x_177_);
return v___x_178_;
}
else
{
lean_object* v_one_179_; lean_object* v_n_180_; lean_object* v___x_181_; 
lean_dec(v_h__1_173_);
v_one_179_ = lean_unsigned_to_nat(1u);
v_n_180_ = lean_nat_sub(v_s_172_, v_one_179_);
v___x_181_ = lean_apply_1(v_h__2_174_, v_n_180_);
return v___x_181_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_BitVec_Bitblast_0__BitVec_mulRec_match__1_splitter___redArg___boxed(lean_object* v_s_182_, lean_object* v_h__1_183_, lean_object* v_h__2_184_){
_start:
{
lean_object* v_res_185_; 
v_res_185_ = l___private_Init_Data_BitVec_Bitblast_0__BitVec_mulRec_match__1_splitter___redArg(v_s_182_, v_h__1_183_, v_h__2_184_);
lean_dec(v_s_182_);
return v_res_185_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_BitVec_Bitblast_0__BitVec_mulRec_match__1_splitter(lean_object* v_motive_186_, lean_object* v_s_187_, lean_object* v_h__1_188_, lean_object* v_h__2_189_){
_start:
{
lean_object* v_zero_190_; uint8_t v_isZero_191_; 
v_zero_190_ = lean_unsigned_to_nat(0u);
v_isZero_191_ = lean_nat_dec_eq(v_s_187_, v_zero_190_);
if (v_isZero_191_ == 1)
{
lean_object* v___x_192_; lean_object* v___x_193_; 
lean_dec(v_h__2_189_);
v___x_192_ = lean_box(0);
v___x_193_ = lean_apply_1(v_h__1_188_, v___x_192_);
return v___x_193_;
}
else
{
lean_object* v_one_194_; lean_object* v_n_195_; lean_object* v___x_196_; 
lean_dec(v_h__1_188_);
v_one_194_ = lean_unsigned_to_nat(1u);
v_n_195_ = lean_nat_sub(v_s_187_, v_one_194_);
v___x_196_ = lean_apply_1(v_h__2_189_, v_n_195_);
return v___x_196_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_BitVec_Bitblast_0__BitVec_mulRec_match__1_splitter___boxed(lean_object* v_motive_197_, lean_object* v_s_198_, lean_object* v_h__1_199_, lean_object* v_h__2_200_){
_start:
{
lean_object* v_res_201_; 
v_res_201_ = l___private_Init_Data_BitVec_Bitblast_0__BitVec_mulRec_match__1_splitter(v_motive_197_, v_s_198_, v_h__1_199_, v_h__2_200_);
lean_dec(v_s_198_);
return v_res_201_;
}
}
LEAN_EXPORT lean_object* l_BitVec_shiftLeftRec(lean_object* v_w_u2081_202_, lean_object* v_w_u2082_203_, lean_object* v_x_204_, lean_object* v_y_205_, lean_object* v_n_206_){
_start:
{
lean_object* v___x_207_; lean_object* v_shiftAmt_208_; lean_object* v_zero_209_; uint8_t v_isZero_210_; 
v___x_207_ = l_BitVec_twoPow(v_w_u2082_203_, v_n_206_);
v_shiftAmt_208_ = lean_nat_land(v_y_205_, v___x_207_);
lean_dec(v___x_207_);
v_zero_209_ = lean_unsigned_to_nat(0u);
v_isZero_210_ = lean_nat_dec_eq(v_n_206_, v_zero_209_);
if (v_isZero_210_ == 1)
{
lean_object* v___x_211_; 
v___x_211_ = l_BitVec_shiftLeft(v_w_u2081_202_, v_x_204_, v_shiftAmt_208_);
lean_dec(v_shiftAmt_208_);
return v___x_211_;
}
else
{
lean_object* v_one_212_; lean_object* v_n_213_; lean_object* v___x_214_; lean_object* v___x_215_; 
v_one_212_ = lean_unsigned_to_nat(1u);
v_n_213_ = lean_nat_sub(v_n_206_, v_one_212_);
v___x_214_ = l_BitVec_shiftLeftRec(v_w_u2081_202_, v_w_u2082_203_, v_x_204_, v_y_205_, v_n_213_);
lean_dec(v_n_213_);
v___x_215_ = l_BitVec_shiftLeft(v_w_u2081_202_, v___x_214_, v_shiftAmt_208_);
lean_dec(v_shiftAmt_208_);
lean_dec(v___x_214_);
return v___x_215_;
}
}
}
LEAN_EXPORT lean_object* l_BitVec_shiftLeftRec___boxed(lean_object* v_w_u2081_216_, lean_object* v_w_u2082_217_, lean_object* v_x_218_, lean_object* v_y_219_, lean_object* v_n_220_){
_start:
{
lean_object* v_res_221_; 
v_res_221_ = l_BitVec_shiftLeftRec(v_w_u2081_216_, v_w_u2082_217_, v_x_218_, v_y_219_, v_n_220_);
lean_dec(v_n_220_);
lean_dec(v_y_219_);
lean_dec(v_x_218_);
lean_dec(v_w_u2082_217_);
lean_dec(v_w_u2081_216_);
return v_res_221_;
}
}
LEAN_EXPORT lean_object* l_BitVec_DivModState_init(lean_object* v_w_222_){
_start:
{
lean_object* v___x_223_; lean_object* v___x_224_; lean_object* v___x_225_; 
v___x_223_ = lean_unsigned_to_nat(0u);
v___x_224_ = l_BitVec_ofNat(v_w_222_, v___x_223_);
lean_inc(v___x_224_);
v___x_225_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_225_, 0, v_w_222_);
lean_ctor_set(v___x_225_, 1, v___x_223_);
lean_ctor_set(v___x_225_, 2, v___x_224_);
lean_ctor_set(v___x_225_, 3, v___x_224_);
return v___x_225_;
}
}
LEAN_EXPORT lean_object* l_BitVec_divSubtractShift(lean_object* v_w_226_, lean_object* v_args_227_, lean_object* v_qr_228_){
_start:
{
lean_object* v_n_229_; lean_object* v_d_230_; lean_object* v_wn_231_; lean_object* v_wr_232_; lean_object* v_q_233_; lean_object* v_r_234_; lean_object* v___x_236_; uint8_t v_isShared_237_; uint8_t v_isSharedCheck_256_; 
v_n_229_ = lean_ctor_get(v_args_227_, 0);
v_d_230_ = lean_ctor_get(v_args_227_, 1);
v_wn_231_ = lean_ctor_get(v_qr_228_, 0);
v_wr_232_ = lean_ctor_get(v_qr_228_, 1);
v_q_233_ = lean_ctor_get(v_qr_228_, 2);
v_r_234_ = lean_ctor_get(v_qr_228_, 3);
v_isSharedCheck_256_ = !lean_is_exclusive(v_qr_228_);
if (v_isSharedCheck_256_ == 0)
{
v___x_236_ = v_qr_228_;
v_isShared_237_ = v_isSharedCheck_256_;
goto v_resetjp_235_;
}
else
{
lean_inc(v_r_234_);
lean_inc(v_q_233_);
lean_inc(v_wr_232_);
lean_inc(v_wn_231_);
lean_dec(v_qr_228_);
v___x_236_ = lean_box(0);
v_isShared_237_ = v_isSharedCheck_256_;
goto v_resetjp_235_;
}
v_resetjp_235_:
{
lean_object* v___x_238_; lean_object* v_wn_239_; lean_object* v_wr_240_; uint8_t v___x_241_; lean_object* v_r_x27_242_; lean_object* v___x_243_; uint8_t v___x_244_; 
v___x_238_ = lean_unsigned_to_nat(1u);
v_wn_239_ = lean_nat_sub(v_wn_231_, v___x_238_);
lean_dec(v_wn_231_);
v_wr_240_ = lean_nat_add(v_wr_232_, v___x_238_);
lean_dec(v_wr_232_);
v___x_241_ = l_Nat_testBit(v_n_229_, v_wn_239_);
v_r_x27_242_ = l_BitVec_shiftConcat(v_w_226_, v_r_234_, v___x_241_);
lean_dec(v_r_234_);
v___x_243_ = lean_nat_add(v_r_x27_242_, v___x_238_);
v___x_244_ = lean_nat_dec_le(v___x_243_, v_d_230_);
lean_dec(v___x_243_);
if (v___x_244_ == 0)
{
uint8_t v___x_245_; lean_object* v___x_246_; lean_object* v___x_247_; lean_object* v___x_249_; 
v___x_245_ = 1;
v___x_246_ = l_BitVec_shiftConcat(v_w_226_, v_q_233_, v___x_245_);
lean_dec(v_q_233_);
v___x_247_ = l_BitVec_sub(v_w_226_, v_r_x27_242_, v_d_230_);
lean_dec(v_r_x27_242_);
if (v_isShared_237_ == 0)
{
lean_ctor_set(v___x_236_, 3, v___x_247_);
lean_ctor_set(v___x_236_, 2, v___x_246_);
lean_ctor_set(v___x_236_, 1, v_wr_240_);
lean_ctor_set(v___x_236_, 0, v_wn_239_);
v___x_249_ = v___x_236_;
goto v_reusejp_248_;
}
else
{
lean_object* v_reuseFailAlloc_250_; 
v_reuseFailAlloc_250_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_250_, 0, v_wn_239_);
lean_ctor_set(v_reuseFailAlloc_250_, 1, v_wr_240_);
lean_ctor_set(v_reuseFailAlloc_250_, 2, v___x_246_);
lean_ctor_set(v_reuseFailAlloc_250_, 3, v___x_247_);
v___x_249_ = v_reuseFailAlloc_250_;
goto v_reusejp_248_;
}
v_reusejp_248_:
{
return v___x_249_;
}
}
else
{
uint8_t v___x_251_; lean_object* v___x_252_; lean_object* v___x_254_; 
v___x_251_ = 0;
v___x_252_ = l_BitVec_shiftConcat(v_w_226_, v_q_233_, v___x_251_);
lean_dec(v_q_233_);
if (v_isShared_237_ == 0)
{
lean_ctor_set(v___x_236_, 3, v_r_x27_242_);
lean_ctor_set(v___x_236_, 2, v___x_252_);
lean_ctor_set(v___x_236_, 1, v_wr_240_);
lean_ctor_set(v___x_236_, 0, v_wn_239_);
v___x_254_ = v___x_236_;
goto v_reusejp_253_;
}
else
{
lean_object* v_reuseFailAlloc_255_; 
v_reuseFailAlloc_255_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_255_, 0, v_wn_239_);
lean_ctor_set(v_reuseFailAlloc_255_, 1, v_wr_240_);
lean_ctor_set(v_reuseFailAlloc_255_, 2, v___x_252_);
lean_ctor_set(v_reuseFailAlloc_255_, 3, v_r_x27_242_);
v___x_254_ = v_reuseFailAlloc_255_;
goto v_reusejp_253_;
}
v_reusejp_253_:
{
return v___x_254_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_BitVec_divSubtractShift___boxed(lean_object* v_w_257_, lean_object* v_args_258_, lean_object* v_qr_259_){
_start:
{
lean_object* v_res_260_; 
v_res_260_ = l_BitVec_divSubtractShift(v_w_257_, v_args_258_, v_qr_259_);
lean_dec_ref(v_args_258_);
lean_dec(v_w_257_);
return v_res_260_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_BitVec_Bitblast_0__BitVec_divSubtractShift_match__1_splitter___redArg(lean_object* v_args_261_, lean_object* v_h__1_262_){
_start:
{
lean_object* v_n_263_; lean_object* v_d_264_; lean_object* v___x_265_; 
v_n_263_ = lean_ctor_get(v_args_261_, 0);
lean_inc(v_n_263_);
v_d_264_ = lean_ctor_get(v_args_261_, 1);
lean_inc(v_d_264_);
lean_dec_ref(v_args_261_);
v___x_265_ = lean_apply_2(v_h__1_262_, v_n_263_, v_d_264_);
return v___x_265_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_BitVec_Bitblast_0__BitVec_divSubtractShift_match__1_splitter(lean_object* v_w_266_, lean_object* v_motive_267_, lean_object* v_args_268_, lean_object* v_h__1_269_){
_start:
{
lean_object* v_n_270_; lean_object* v_d_271_; lean_object* v___x_272_; 
v_n_270_ = lean_ctor_get(v_args_268_, 0);
lean_inc(v_n_270_);
v_d_271_ = lean_ctor_get(v_args_268_, 1);
lean_inc(v_d_271_);
lean_dec_ref(v_args_268_);
v___x_272_ = lean_apply_2(v_h__1_269_, v_n_270_, v_d_271_);
return v___x_272_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_BitVec_Bitblast_0__BitVec_divSubtractShift_match__1_splitter___boxed(lean_object* v_w_273_, lean_object* v_motive_274_, lean_object* v_args_275_, lean_object* v_h__1_276_){
_start:
{
lean_object* v_res_277_; 
v_res_277_ = l___private_Init_Data_BitVec_Bitblast_0__BitVec_divSubtractShift_match__1_splitter(v_w_273_, v_motive_274_, v_args_275_, v_h__1_276_);
lean_dec(v_w_273_);
return v_res_277_;
}
}
LEAN_EXPORT lean_object* l_BitVec_divRec(lean_object* v_w_278_, lean_object* v_m_279_, lean_object* v_args_280_, lean_object* v_qr_281_){
_start:
{
lean_object* v_zero_282_; uint8_t v_isZero_283_; 
v_zero_282_ = lean_unsigned_to_nat(0u);
v_isZero_283_ = lean_nat_dec_eq(v_m_279_, v_zero_282_);
if (v_isZero_283_ == 1)
{
lean_dec(v_m_279_);
return v_qr_281_;
}
else
{
lean_object* v_one_284_; lean_object* v_n_285_; lean_object* v___x_286_; 
v_one_284_ = lean_unsigned_to_nat(1u);
v_n_285_ = lean_nat_sub(v_m_279_, v_one_284_);
lean_dec(v_m_279_);
v___x_286_ = l_BitVec_divSubtractShift(v_w_278_, v_args_280_, v_qr_281_);
v_m_279_ = v_n_285_;
v_qr_281_ = v___x_286_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_BitVec_divRec___boxed(lean_object* v_w_288_, lean_object* v_m_289_, lean_object* v_args_290_, lean_object* v_qr_291_){
_start:
{
lean_object* v_res_292_; 
v_res_292_ = l_BitVec_divRec(v_w_288_, v_m_289_, v_args_290_, v_qr_291_);
lean_dec_ref(v_args_290_);
lean_dec(v_w_288_);
return v_res_292_;
}
}
LEAN_EXPORT lean_object* l_BitVec_sshiftRightRec(lean_object* v_w_u2081_293_, lean_object* v_w_u2082_294_, lean_object* v_x_295_, lean_object* v_y_296_, lean_object* v_n_297_){
_start:
{
lean_object* v___x_298_; lean_object* v_shiftAmt_299_; lean_object* v_zero_300_; uint8_t v_isZero_301_; 
v___x_298_ = l_BitVec_twoPow(v_w_u2082_294_, v_n_297_);
v_shiftAmt_299_ = lean_nat_land(v_y_296_, v___x_298_);
lean_dec(v___x_298_);
v_zero_300_ = lean_unsigned_to_nat(0u);
v_isZero_301_ = lean_nat_dec_eq(v_n_297_, v_zero_300_);
if (v_isZero_301_ == 1)
{
lean_object* v___x_302_; 
v___x_302_ = l_BitVec_sshiftRight(v_w_u2081_293_, v_x_295_, v_shiftAmt_299_);
lean_dec(v_shiftAmt_299_);
return v___x_302_;
}
else
{
lean_object* v_one_303_; lean_object* v_n_304_; lean_object* v___x_305_; lean_object* v___x_306_; 
v_one_303_ = lean_unsigned_to_nat(1u);
v_n_304_ = lean_nat_sub(v_n_297_, v_one_303_);
v___x_305_ = l_BitVec_sshiftRightRec(v_w_u2081_293_, v_w_u2082_294_, v_x_295_, v_y_296_, v_n_304_);
lean_dec(v_n_304_);
v___x_306_ = l_BitVec_sshiftRight(v_w_u2081_293_, v___x_305_, v_shiftAmt_299_);
lean_dec(v_shiftAmt_299_);
return v___x_306_;
}
}
}
LEAN_EXPORT lean_object* l_BitVec_sshiftRightRec___boxed(lean_object* v_w_u2081_307_, lean_object* v_w_u2082_308_, lean_object* v_x_309_, lean_object* v_y_310_, lean_object* v_n_311_){
_start:
{
lean_object* v_res_312_; 
v_res_312_ = l_BitVec_sshiftRightRec(v_w_u2081_307_, v_w_u2082_308_, v_x_309_, v_y_310_, v_n_311_);
lean_dec(v_n_311_);
lean_dec(v_y_310_);
lean_dec(v_w_u2082_308_);
lean_dec(v_w_u2081_307_);
return v_res_312_;
}
}
LEAN_EXPORT lean_object* l_BitVec_ushiftRightRec___redArg(lean_object* v_w_u2082_313_, lean_object* v_x_314_, lean_object* v_y_315_, lean_object* v_n_316_){
_start:
{
lean_object* v___x_317_; lean_object* v_shiftAmt_318_; lean_object* v_zero_319_; uint8_t v_isZero_320_; 
v___x_317_ = l_BitVec_twoPow(v_w_u2082_313_, v_n_316_);
v_shiftAmt_318_ = lean_nat_land(v_y_315_, v___x_317_);
lean_dec(v___x_317_);
v_zero_319_ = lean_unsigned_to_nat(0u);
v_isZero_320_ = lean_nat_dec_eq(v_n_316_, v_zero_319_);
if (v_isZero_320_ == 1)
{
lean_object* v___x_321_; 
v___x_321_ = lean_nat_shiftr(v_x_314_, v_shiftAmt_318_);
lean_dec(v_shiftAmt_318_);
return v___x_321_;
}
else
{
lean_object* v_one_322_; lean_object* v_n_323_; lean_object* v___x_324_; lean_object* v___x_325_; 
v_one_322_ = lean_unsigned_to_nat(1u);
v_n_323_ = lean_nat_sub(v_n_316_, v_one_322_);
v___x_324_ = l_BitVec_ushiftRightRec___redArg(v_w_u2082_313_, v_x_314_, v_y_315_, v_n_323_);
lean_dec(v_n_323_);
v___x_325_ = lean_nat_shiftr(v___x_324_, v_shiftAmt_318_);
lean_dec(v_shiftAmt_318_);
lean_dec(v___x_324_);
return v___x_325_;
}
}
}
LEAN_EXPORT lean_object* l_BitVec_ushiftRightRec___redArg___boxed(lean_object* v_w_u2082_326_, lean_object* v_x_327_, lean_object* v_y_328_, lean_object* v_n_329_){
_start:
{
lean_object* v_res_330_; 
v_res_330_ = l_BitVec_ushiftRightRec___redArg(v_w_u2082_326_, v_x_327_, v_y_328_, v_n_329_);
lean_dec(v_n_329_);
lean_dec(v_y_328_);
lean_dec(v_x_327_);
lean_dec(v_w_u2082_326_);
return v_res_330_;
}
}
LEAN_EXPORT lean_object* l_BitVec_ushiftRightRec(lean_object* v_w_u2081_331_, lean_object* v_w_u2082_332_, lean_object* v_x_333_, lean_object* v_y_334_, lean_object* v_n_335_){
_start:
{
lean_object* v___x_336_; 
v___x_336_ = l_BitVec_ushiftRightRec___redArg(v_w_u2082_332_, v_x_333_, v_y_334_, v_n_335_);
return v___x_336_;
}
}
LEAN_EXPORT lean_object* l_BitVec_ushiftRightRec___boxed(lean_object* v_w_u2081_337_, lean_object* v_w_u2082_338_, lean_object* v_x_339_, lean_object* v_y_340_, lean_object* v_n_341_){
_start:
{
lean_object* v_res_342_; 
v_res_342_ = l_BitVec_ushiftRightRec(v_w_u2081_337_, v_w_u2082_338_, v_x_339_, v_y_340_, v_n_341_);
lean_dec(v_n_341_);
lean_dec(v_y_340_);
lean_dec(v_x_339_);
lean_dec(v_w_u2082_338_);
lean_dec(v_w_u2081_337_);
return v_res_342_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_BitVec_Bitblast_0__BitVec_sdiv__eq_match__1_splitter___redArg(uint8_t v_x_343_, uint8_t v_x_344_, lean_object* v_h__1_345_, lean_object* v_h__2_346_, lean_object* v_h__3_347_, lean_object* v_h__4_348_){
_start:
{
if (v_x_343_ == 0)
{
lean_dec(v_h__4_348_);
lean_dec(v_h__3_347_);
if (v_x_344_ == 0)
{
lean_object* v___x_349_; lean_object* v___x_350_; 
lean_dec(v_h__2_346_);
v___x_349_ = lean_box(0);
v___x_350_ = lean_apply_1(v_h__1_345_, v___x_349_);
return v___x_350_;
}
else
{
lean_object* v___x_351_; lean_object* v___x_352_; 
lean_dec(v_h__1_345_);
v___x_351_ = lean_box(0);
v___x_352_ = lean_apply_1(v_h__2_346_, v___x_351_);
return v___x_352_;
}
}
else
{
lean_dec(v_h__2_346_);
lean_dec(v_h__1_345_);
if (v_x_344_ == 0)
{
lean_object* v___x_353_; lean_object* v___x_354_; 
lean_dec(v_h__4_348_);
v___x_353_ = lean_box(0);
v___x_354_ = lean_apply_1(v_h__3_347_, v___x_353_);
return v___x_354_;
}
else
{
lean_object* v___x_355_; lean_object* v___x_356_; 
lean_dec(v_h__3_347_);
v___x_355_ = lean_box(0);
v___x_356_ = lean_apply_1(v_h__4_348_, v___x_355_);
return v___x_356_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_BitVec_Bitblast_0__BitVec_sdiv__eq_match__1_splitter___redArg___boxed(lean_object* v_x_357_, lean_object* v_x_358_, lean_object* v_h__1_359_, lean_object* v_h__2_360_, lean_object* v_h__3_361_, lean_object* v_h__4_362_){
_start:
{
uint8_t v_x_46__boxed_363_; uint8_t v_x_47__boxed_364_; lean_object* v_res_365_; 
v_x_46__boxed_363_ = lean_unbox(v_x_357_);
v_x_47__boxed_364_ = lean_unbox(v_x_358_);
v_res_365_ = l___private_Init_Data_BitVec_Bitblast_0__BitVec_sdiv__eq_match__1_splitter___redArg(v_x_46__boxed_363_, v_x_47__boxed_364_, v_h__1_359_, v_h__2_360_, v_h__3_361_, v_h__4_362_);
return v_res_365_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_BitVec_Bitblast_0__BitVec_sdiv__eq_match__1_splitter(lean_object* v_motive_366_, uint8_t v_x_367_, uint8_t v_x_368_, lean_object* v_h__1_369_, lean_object* v_h__2_370_, lean_object* v_h__3_371_, lean_object* v_h__4_372_){
_start:
{
if (v_x_367_ == 0)
{
lean_dec(v_h__4_372_);
lean_dec(v_h__3_371_);
if (v_x_368_ == 0)
{
lean_object* v___x_373_; lean_object* v___x_374_; 
lean_dec(v_h__2_370_);
v___x_373_ = lean_box(0);
v___x_374_ = lean_apply_1(v_h__1_369_, v___x_373_);
return v___x_374_;
}
else
{
lean_object* v___x_375_; lean_object* v___x_376_; 
lean_dec(v_h__1_369_);
v___x_375_ = lean_box(0);
v___x_376_ = lean_apply_1(v_h__2_370_, v___x_375_);
return v___x_376_;
}
}
else
{
lean_dec(v_h__2_370_);
lean_dec(v_h__1_369_);
if (v_x_368_ == 0)
{
lean_object* v___x_377_; lean_object* v___x_378_; 
lean_dec(v_h__4_372_);
v___x_377_ = lean_box(0);
v___x_378_ = lean_apply_1(v_h__3_371_, v___x_377_);
return v___x_378_;
}
else
{
lean_object* v___x_379_; lean_object* v___x_380_; 
lean_dec(v_h__3_371_);
v___x_379_ = lean_box(0);
v___x_380_ = lean_apply_1(v_h__4_372_, v___x_379_);
return v___x_380_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_BitVec_Bitblast_0__BitVec_sdiv__eq_match__1_splitter___boxed(lean_object* v_motive_381_, lean_object* v_x_382_, lean_object* v_x_383_, lean_object* v_h__1_384_, lean_object* v_h__2_385_, lean_object* v_h__3_386_, lean_object* v_h__4_387_){
_start:
{
uint8_t v_x_68__boxed_388_; uint8_t v_x_69__boxed_389_; lean_object* v_res_390_; 
v_x_68__boxed_388_ = lean_unbox(v_x_382_);
v_x_69__boxed_389_ = lean_unbox(v_x_383_);
v_res_390_ = l___private_Init_Data_BitVec_Bitblast_0__BitVec_sdiv__eq_match__1_splitter(v_motive_381_, v_x_68__boxed_388_, v_x_69__boxed_389_, v_h__1_384_, v_h__2_385_, v_h__3_386_, v_h__4_387_);
return v_res_390_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_BitVec_Bitblast_0__BitVec_sdiv_match__1_splitter___redArg(uint8_t v_x_391_, uint8_t v_x_392_, lean_object* v_h__1_393_, lean_object* v_h__2_394_, lean_object* v_h__3_395_, lean_object* v_h__4_396_){
_start:
{
if (v_x_391_ == 0)
{
lean_dec(v_h__4_396_);
lean_dec(v_h__3_395_);
if (v_x_392_ == 0)
{
lean_object* v___x_397_; lean_object* v___x_398_; 
lean_dec(v_h__2_394_);
v___x_397_ = lean_box(0);
v___x_398_ = lean_apply_1(v_h__1_393_, v___x_397_);
return v___x_398_;
}
else
{
lean_object* v___x_399_; lean_object* v___x_400_; 
lean_dec(v_h__1_393_);
v___x_399_ = lean_box(0);
v___x_400_ = lean_apply_1(v_h__2_394_, v___x_399_);
return v___x_400_;
}
}
else
{
lean_dec(v_h__2_394_);
lean_dec(v_h__1_393_);
if (v_x_392_ == 0)
{
lean_object* v___x_401_; lean_object* v___x_402_; 
lean_dec(v_h__4_396_);
v___x_401_ = lean_box(0);
v___x_402_ = lean_apply_1(v_h__3_395_, v___x_401_);
return v___x_402_;
}
else
{
lean_object* v___x_403_; lean_object* v___x_404_; 
lean_dec(v_h__3_395_);
v___x_403_ = lean_box(0);
v___x_404_ = lean_apply_1(v_h__4_396_, v___x_403_);
return v___x_404_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_BitVec_Bitblast_0__BitVec_sdiv_match__1_splitter___redArg___boxed(lean_object* v_x_405_, lean_object* v_x_406_, lean_object* v_h__1_407_, lean_object* v_h__2_408_, lean_object* v_h__3_409_, lean_object* v_h__4_410_){
_start:
{
uint8_t v_x_46__boxed_411_; uint8_t v_x_47__boxed_412_; lean_object* v_res_413_; 
v_x_46__boxed_411_ = lean_unbox(v_x_405_);
v_x_47__boxed_412_ = lean_unbox(v_x_406_);
v_res_413_ = l___private_Init_Data_BitVec_Bitblast_0__BitVec_sdiv_match__1_splitter___redArg(v_x_46__boxed_411_, v_x_47__boxed_412_, v_h__1_407_, v_h__2_408_, v_h__3_409_, v_h__4_410_);
return v_res_413_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_BitVec_Bitblast_0__BitVec_sdiv_match__1_splitter(lean_object* v_motive_414_, uint8_t v_x_415_, uint8_t v_x_416_, lean_object* v_h__1_417_, lean_object* v_h__2_418_, lean_object* v_h__3_419_, lean_object* v_h__4_420_){
_start:
{
if (v_x_415_ == 0)
{
lean_dec(v_h__4_420_);
lean_dec(v_h__3_419_);
if (v_x_416_ == 0)
{
lean_object* v___x_421_; lean_object* v___x_422_; 
lean_dec(v_h__2_418_);
v___x_421_ = lean_box(0);
v___x_422_ = lean_apply_1(v_h__1_417_, v___x_421_);
return v___x_422_;
}
else
{
lean_object* v___x_423_; lean_object* v___x_424_; 
lean_dec(v_h__1_417_);
v___x_423_ = lean_box(0);
v___x_424_ = lean_apply_1(v_h__2_418_, v___x_423_);
return v___x_424_;
}
}
else
{
lean_dec(v_h__2_418_);
lean_dec(v_h__1_417_);
if (v_x_416_ == 0)
{
lean_object* v___x_425_; lean_object* v___x_426_; 
lean_dec(v_h__4_420_);
v___x_425_ = lean_box(0);
v___x_426_ = lean_apply_1(v_h__3_419_, v___x_425_);
return v___x_426_;
}
else
{
lean_object* v___x_427_; lean_object* v___x_428_; 
lean_dec(v_h__3_419_);
v___x_427_ = lean_box(0);
v___x_428_ = lean_apply_1(v_h__4_420_, v___x_427_);
return v___x_428_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_BitVec_Bitblast_0__BitVec_sdiv_match__1_splitter___boxed(lean_object* v_motive_429_, lean_object* v_x_430_, lean_object* v_x_431_, lean_object* v_h__1_432_, lean_object* v_h__2_433_, lean_object* v_h__3_434_, lean_object* v_h__4_435_){
_start:
{
uint8_t v_x_68__boxed_436_; uint8_t v_x_69__boxed_437_; lean_object* v_res_438_; 
v_x_68__boxed_436_ = lean_unbox(v_x_430_);
v_x_69__boxed_437_ = lean_unbox(v_x_431_);
v_res_438_ = l___private_Init_Data_BitVec_Bitblast_0__BitVec_sdiv_match__1_splitter(v_motive_429_, v_x_68__boxed_436_, v_x_69__boxed_437_, v_h__1_432_, v_h__2_433_, v_h__3_434_, v_h__4_435_);
return v_res_438_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_BitVec_Bitblast_0__BitVec_getElem__sdiv_match__1_splitter___redArg(uint8_t v_x_439_, uint8_t v_x_440_, lean_object* v_h__1_441_, lean_object* v_h__2_442_, lean_object* v_h__3_443_, lean_object* v_h__4_444_){
_start:
{
if (v_x_439_ == 0)
{
lean_dec(v_h__4_444_);
lean_dec(v_h__3_443_);
if (v_x_440_ == 0)
{
lean_object* v___x_445_; lean_object* v___x_446_; 
lean_dec(v_h__2_442_);
v___x_445_ = lean_box(0);
v___x_446_ = lean_apply_1(v_h__1_441_, v___x_445_);
return v___x_446_;
}
else
{
lean_object* v___x_447_; lean_object* v___x_448_; 
lean_dec(v_h__1_441_);
v___x_447_ = lean_box(0);
v___x_448_ = lean_apply_1(v_h__2_442_, v___x_447_);
return v___x_448_;
}
}
else
{
lean_dec(v_h__2_442_);
lean_dec(v_h__1_441_);
if (v_x_440_ == 0)
{
lean_object* v___x_449_; lean_object* v___x_450_; 
lean_dec(v_h__4_444_);
v___x_449_ = lean_box(0);
v___x_450_ = lean_apply_1(v_h__3_443_, v___x_449_);
return v___x_450_;
}
else
{
lean_object* v___x_451_; lean_object* v___x_452_; 
lean_dec(v_h__3_443_);
v___x_451_ = lean_box(0);
v___x_452_ = lean_apply_1(v_h__4_444_, v___x_451_);
return v___x_452_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_BitVec_Bitblast_0__BitVec_getElem__sdiv_match__1_splitter___redArg___boxed(lean_object* v_x_453_, lean_object* v_x_454_, lean_object* v_h__1_455_, lean_object* v_h__2_456_, lean_object* v_h__3_457_, lean_object* v_h__4_458_){
_start:
{
uint8_t v_x_46__boxed_459_; uint8_t v_x_47__boxed_460_; lean_object* v_res_461_; 
v_x_46__boxed_459_ = lean_unbox(v_x_453_);
v_x_47__boxed_460_ = lean_unbox(v_x_454_);
v_res_461_ = l___private_Init_Data_BitVec_Bitblast_0__BitVec_getElem__sdiv_match__1_splitter___redArg(v_x_46__boxed_459_, v_x_47__boxed_460_, v_h__1_455_, v_h__2_456_, v_h__3_457_, v_h__4_458_);
return v_res_461_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_BitVec_Bitblast_0__BitVec_getElem__sdiv_match__1_splitter(lean_object* v_motive_462_, uint8_t v_x_463_, uint8_t v_x_464_, lean_object* v_h__1_465_, lean_object* v_h__2_466_, lean_object* v_h__3_467_, lean_object* v_h__4_468_){
_start:
{
if (v_x_463_ == 0)
{
lean_dec(v_h__4_468_);
lean_dec(v_h__3_467_);
if (v_x_464_ == 0)
{
lean_object* v___x_469_; lean_object* v___x_470_; 
lean_dec(v_h__2_466_);
v___x_469_ = lean_box(0);
v___x_470_ = lean_apply_1(v_h__1_465_, v___x_469_);
return v___x_470_;
}
else
{
lean_object* v___x_471_; lean_object* v___x_472_; 
lean_dec(v_h__1_465_);
v___x_471_ = lean_box(0);
v___x_472_ = lean_apply_1(v_h__2_466_, v___x_471_);
return v___x_472_;
}
}
else
{
lean_dec(v_h__2_466_);
lean_dec(v_h__1_465_);
if (v_x_464_ == 0)
{
lean_object* v___x_473_; lean_object* v___x_474_; 
lean_dec(v_h__4_468_);
v___x_473_ = lean_box(0);
v___x_474_ = lean_apply_1(v_h__3_467_, v___x_473_);
return v___x_474_;
}
else
{
lean_object* v___x_475_; lean_object* v___x_476_; 
lean_dec(v_h__3_467_);
v___x_475_ = lean_box(0);
v___x_476_ = lean_apply_1(v_h__4_468_, v___x_475_);
return v___x_476_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_BitVec_Bitblast_0__BitVec_getElem__sdiv_match__1_splitter___boxed(lean_object* v_motive_477_, lean_object* v_x_478_, lean_object* v_x_479_, lean_object* v_h__1_480_, lean_object* v_h__2_481_, lean_object* v_h__3_482_, lean_object* v_h__4_483_){
_start:
{
uint8_t v_x_68__boxed_484_; uint8_t v_x_69__boxed_485_; lean_object* v_res_486_; 
v_x_68__boxed_484_ = lean_unbox(v_x_478_);
v_x_69__boxed_485_ = lean_unbox(v_x_479_);
v_res_486_ = l___private_Init_Data_BitVec_Bitblast_0__BitVec_getElem__sdiv_match__1_splitter(v_motive_477_, v_x_68__boxed_484_, v_x_69__boxed_485_, v_h__1_480_, v_h__2_481_, v_h__3_482_, v_h__4_483_);
return v_res_486_;
}
}
LEAN_EXPORT uint8_t l_BitVec_uppcRec___redArg(lean_object* v_w_487_, lean_object* v_x_488_, lean_object* v_s_489_){
_start:
{
lean_object* v_zero_490_; uint8_t v_isZero_491_; 
v_zero_490_ = lean_unsigned_to_nat(0u);
v_isZero_491_ = lean_nat_dec_eq(v_s_489_, v_zero_490_);
if (v_isZero_491_ == 1)
{
uint8_t v___x_492_; 
lean_dec(v_s_489_);
v___x_492_ = lean_nat_dec_lt(v_zero_490_, v_w_487_);
if (v___x_492_ == 0)
{
return v___x_492_;
}
else
{
lean_object* v___x_493_; lean_object* v___x_494_; uint8_t v___x_495_; 
v___x_493_ = lean_unsigned_to_nat(1u);
v___x_494_ = lean_nat_sub(v_w_487_, v___x_493_);
v___x_495_ = l_Nat_testBit(v_x_488_, v___x_494_);
lean_dec(v___x_494_);
return v___x_495_;
}
}
else
{
lean_object* v_one_496_; lean_object* v_n_497_; lean_object* v___x_498_; lean_object* v___x_499_; uint8_t v___x_500_; 
v_one_496_ = lean_unsigned_to_nat(1u);
v_n_497_ = lean_nat_sub(v_s_489_, v_one_496_);
lean_dec(v_s_489_);
v___x_498_ = lean_nat_sub(v_w_487_, v_one_496_);
v___x_499_ = lean_nat_sub(v___x_498_, v_n_497_);
lean_dec(v___x_498_);
v___x_500_ = l_Nat_testBit(v_x_488_, v___x_499_);
lean_dec(v___x_499_);
if (v___x_500_ == 0)
{
v_s_489_ = v_n_497_;
goto _start;
}
else
{
lean_dec(v_n_497_);
return v___x_500_;
}
}
}
}
LEAN_EXPORT lean_object* l_BitVec_uppcRec___redArg___boxed(lean_object* v_w_502_, lean_object* v_x_503_, lean_object* v_s_504_){
_start:
{
uint8_t v_res_505_; lean_object* v_r_506_; 
v_res_505_ = l_BitVec_uppcRec___redArg(v_w_502_, v_x_503_, v_s_504_);
lean_dec(v_x_503_);
lean_dec(v_w_502_);
v_r_506_ = lean_box(v_res_505_);
return v_r_506_;
}
}
LEAN_EXPORT uint8_t l_BitVec_uppcRec(lean_object* v_w_507_, lean_object* v_x_508_, lean_object* v_s_509_, lean_object* v_hs_510_){
_start:
{
uint8_t v___x_511_; 
v___x_511_ = l_BitVec_uppcRec___redArg(v_w_507_, v_x_508_, v_s_509_);
return v___x_511_;
}
}
LEAN_EXPORT lean_object* l_BitVec_uppcRec___boxed(lean_object* v_w_512_, lean_object* v_x_513_, lean_object* v_s_514_, lean_object* v_hs_515_){
_start:
{
uint8_t v_res_516_; lean_object* v_r_517_; 
v_res_516_ = l_BitVec_uppcRec(v_w_512_, v_x_513_, v_s_514_, v_hs_515_);
lean_dec(v_x_513_);
lean_dec(v_w_512_);
v_r_517_ = lean_box(v_res_516_);
return v_r_517_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_BitVec_Bitblast_0__BitVec_uppcRec_match__1_splitter___redArg(lean_object* v_s_518_, lean_object* v_h__1_519_, lean_object* v_h__2_520_){
_start:
{
lean_object* v_zero_521_; uint8_t v_isZero_522_; 
v_zero_521_ = lean_unsigned_to_nat(0u);
v_isZero_522_ = lean_nat_dec_eq(v_s_518_, v_zero_521_);
if (v_isZero_522_ == 1)
{
lean_object* v___x_523_; 
lean_dec(v_h__2_520_);
v___x_523_ = lean_apply_1(v_h__1_519_, lean_box(0));
return v___x_523_;
}
else
{
lean_object* v_one_524_; lean_object* v_n_525_; lean_object* v___x_526_; 
lean_dec(v_h__1_519_);
v_one_524_ = lean_unsigned_to_nat(1u);
v_n_525_ = lean_nat_sub(v_s_518_, v_one_524_);
v___x_526_ = lean_apply_2(v_h__2_520_, v_n_525_, lean_box(0));
return v___x_526_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_BitVec_Bitblast_0__BitVec_uppcRec_match__1_splitter___redArg___boxed(lean_object* v_s_527_, lean_object* v_h__1_528_, lean_object* v_h__2_529_){
_start:
{
lean_object* v_res_530_; 
v_res_530_ = l___private_Init_Data_BitVec_Bitblast_0__BitVec_uppcRec_match__1_splitter___redArg(v_s_527_, v_h__1_528_, v_h__2_529_);
lean_dec(v_s_527_);
return v_res_530_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_BitVec_Bitblast_0__BitVec_uppcRec_match__1_splitter(lean_object* v_w_531_, lean_object* v_motive_532_, lean_object* v_s_533_, lean_object* v_hs_534_, lean_object* v_h__1_535_, lean_object* v_h__2_536_){
_start:
{
lean_object* v_zero_537_; uint8_t v_isZero_538_; 
v_zero_537_ = lean_unsigned_to_nat(0u);
v_isZero_538_ = lean_nat_dec_eq(v_s_533_, v_zero_537_);
if (v_isZero_538_ == 1)
{
lean_object* v___x_539_; 
lean_dec(v_h__2_536_);
v___x_539_ = lean_apply_1(v_h__1_535_, lean_box(0));
return v___x_539_;
}
else
{
lean_object* v_one_540_; lean_object* v_n_541_; lean_object* v___x_542_; 
lean_dec(v_h__1_535_);
v_one_540_ = lean_unsigned_to_nat(1u);
v_n_541_ = lean_nat_sub(v_s_533_, v_one_540_);
v___x_542_ = lean_apply_2(v_h__2_536_, v_n_541_, lean_box(0));
return v___x_542_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_BitVec_Bitblast_0__BitVec_uppcRec_match__1_splitter___boxed(lean_object* v_w_543_, lean_object* v_motive_544_, lean_object* v_s_545_, lean_object* v_hs_546_, lean_object* v_h__1_547_, lean_object* v_h__2_548_){
_start:
{
lean_object* v_res_549_; 
v_res_549_ = l___private_Init_Data_BitVec_Bitblast_0__BitVec_uppcRec_match__1_splitter(v_w_543_, v_motive_544_, v_s_545_, v_hs_546_, v_h__1_547_, v_h__2_548_);
lean_dec(v_s_545_);
lean_dec(v_w_543_);
return v_res_549_;
}
}
LEAN_EXPORT uint8_t l_BitVec_aandRec___redArg(lean_object* v_w_550_, lean_object* v_x_551_, lean_object* v_y_552_, lean_object* v_s_553_){
_start:
{
uint8_t v___x_554_; 
v___x_554_ = l_Nat_testBit(v_y_552_, v_s_553_);
if (v___x_554_ == 0)
{
lean_dec(v_s_553_);
return v___x_554_;
}
else
{
uint8_t v___x_555_; 
v___x_555_ = l_BitVec_uppcRec___redArg(v_w_550_, v_x_551_, v_s_553_);
return v___x_555_;
}
}
}
LEAN_EXPORT lean_object* l_BitVec_aandRec___redArg___boxed(lean_object* v_w_556_, lean_object* v_x_557_, lean_object* v_y_558_, lean_object* v_s_559_){
_start:
{
uint8_t v_res_560_; lean_object* v_r_561_; 
v_res_560_ = l_BitVec_aandRec___redArg(v_w_556_, v_x_557_, v_y_558_, v_s_559_);
lean_dec(v_y_558_);
lean_dec(v_x_557_);
lean_dec(v_w_556_);
v_r_561_ = lean_box(v_res_560_);
return v_r_561_;
}
}
LEAN_EXPORT uint8_t l_BitVec_aandRec(lean_object* v_w_562_, lean_object* v_x_563_, lean_object* v_y_564_, lean_object* v_s_565_, lean_object* v_hs_566_){
_start:
{
uint8_t v___x_567_; 
v___x_567_ = l_BitVec_aandRec___redArg(v_w_562_, v_x_563_, v_y_564_, v_s_565_);
return v___x_567_;
}
}
LEAN_EXPORT lean_object* l_BitVec_aandRec___boxed(lean_object* v_w_568_, lean_object* v_x_569_, lean_object* v_y_570_, lean_object* v_s_571_, lean_object* v_hs_572_){
_start:
{
uint8_t v_res_573_; lean_object* v_r_574_; 
v_res_573_ = l_BitVec_aandRec(v_w_568_, v_x_569_, v_y_570_, v_s_571_, v_hs_572_);
lean_dec(v_y_570_);
lean_dec(v_x_569_);
lean_dec(v_w_568_);
v_r_574_ = lean_box(v_res_573_);
return v_r_574_;
}
}
LEAN_EXPORT uint8_t l_BitVec_resRec___redArg(lean_object* v_w_575_, lean_object* v_x_576_, lean_object* v_y_577_, lean_object* v_s_578_){
_start:
{
lean_object* v_zero_579_; uint8_t v_isZero_580_; lean_object* v_one_581_; lean_object* v_n_582_; uint8_t v_isZero_583_; 
v_zero_579_ = lean_unsigned_to_nat(0u);
v_isZero_580_ = lean_nat_dec_eq(v_s_578_, v_zero_579_);
v_one_581_ = lean_unsigned_to_nat(1u);
v_n_582_ = lean_nat_sub(v_s_578_, v_one_581_);
v_isZero_583_ = lean_nat_dec_eq(v_n_582_, v_zero_579_);
if (v_isZero_583_ == 1)
{
uint8_t v___x_584_; 
lean_dec(v_n_582_);
lean_dec(v_s_578_);
v___x_584_ = l_BitVec_aandRec___redArg(v_w_575_, v_x_576_, v_y_577_, v_one_581_);
return v___x_584_;
}
else
{
uint8_t v___x_585_; 
v___x_585_ = l_BitVec_resRec___redArg(v_w_575_, v_x_576_, v_y_577_, v_n_582_);
if (v___x_585_ == 0)
{
uint8_t v___x_586_; 
v___x_586_ = l_BitVec_aandRec___redArg(v_w_575_, v_x_576_, v_y_577_, v_s_578_);
return v___x_586_;
}
else
{
lean_dec(v_s_578_);
return v___x_585_;
}
}
}
}
LEAN_EXPORT lean_object* l_BitVec_resRec___redArg___boxed(lean_object* v_w_587_, lean_object* v_x_588_, lean_object* v_y_589_, lean_object* v_s_590_){
_start:
{
uint8_t v_res_591_; lean_object* v_r_592_; 
v_res_591_ = l_BitVec_resRec___redArg(v_w_587_, v_x_588_, v_y_589_, v_s_590_);
lean_dec(v_y_589_);
lean_dec(v_x_588_);
lean_dec(v_w_587_);
v_r_592_ = lean_box(v_res_591_);
return v_r_592_;
}
}
LEAN_EXPORT uint8_t l_BitVec_resRec(lean_object* v_w_593_, lean_object* v_x_594_, lean_object* v_y_595_, lean_object* v_s_596_, lean_object* v_hs_597_, lean_object* v_hslt_598_){
_start:
{
uint8_t v___x_599_; 
v___x_599_ = l_BitVec_resRec___redArg(v_w_593_, v_x_594_, v_y_595_, v_s_596_);
return v___x_599_;
}
}
LEAN_EXPORT lean_object* l_BitVec_resRec___boxed(lean_object* v_w_600_, lean_object* v_x_601_, lean_object* v_y_602_, lean_object* v_s_603_, lean_object* v_hs_604_, lean_object* v_hslt_605_){
_start:
{
uint8_t v_res_606_; lean_object* v_r_607_; 
v_res_606_ = l_BitVec_resRec(v_w_600_, v_x_601_, v_y_602_, v_s_603_, v_hs_604_, v_hslt_605_);
lean_dec(v_y_602_);
lean_dec(v_x_601_);
lean_dec(v_w_600_);
v_r_607_ = lean_box(v_res_606_);
return v_r_607_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_BitVec_Bitblast_0__BitVec_resRec_match__3_splitter___redArg(lean_object* v_s_608_, lean_object* v_h__1_609_, lean_object* v_h__2_610_){
_start:
{
lean_object* v_zero_611_; uint8_t v_isZero_612_; 
v_zero_611_ = lean_unsigned_to_nat(0u);
v_isZero_612_ = lean_nat_dec_eq(v_s_608_, v_zero_611_);
if (v_isZero_612_ == 1)
{
lean_object* v___x_613_; 
lean_dec(v_h__2_610_);
v___x_613_ = lean_apply_3(v_h__1_609_, lean_box(0), lean_box(0), lean_box(0));
return v___x_613_;
}
else
{
lean_object* v_one_614_; lean_object* v_n_615_; lean_object* v___x_616_; 
lean_dec(v_h__1_609_);
v_one_614_ = lean_unsigned_to_nat(1u);
v_n_615_ = lean_nat_sub(v_s_608_, v_one_614_);
v___x_616_ = lean_apply_4(v_h__2_610_, v_n_615_, lean_box(0), lean_box(0), lean_box(0));
return v___x_616_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_BitVec_Bitblast_0__BitVec_resRec_match__3_splitter___redArg___boxed(lean_object* v_s_617_, lean_object* v_h__1_618_, lean_object* v_h__2_619_){
_start:
{
lean_object* v_res_620_; 
v_res_620_ = l___private_Init_Data_BitVec_Bitblast_0__BitVec_resRec_match__3_splitter___redArg(v_s_617_, v_h__1_618_, v_h__2_619_);
lean_dec(v_s_617_);
return v_res_620_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_BitVec_Bitblast_0__BitVec_resRec_match__3_splitter(lean_object* v_w_621_, lean_object* v_motive_622_, lean_object* v_s_623_, lean_object* v_hs_624_, lean_object* v_hslt_625_, lean_object* v_h__1_626_, lean_object* v_h__2_627_){
_start:
{
lean_object* v_zero_628_; uint8_t v_isZero_629_; 
v_zero_628_ = lean_unsigned_to_nat(0u);
v_isZero_629_ = lean_nat_dec_eq(v_s_623_, v_zero_628_);
if (v_isZero_629_ == 1)
{
lean_object* v___x_630_; 
lean_dec(v_h__2_627_);
v___x_630_ = lean_apply_3(v_h__1_626_, lean_box(0), lean_box(0), lean_box(0));
return v___x_630_;
}
else
{
lean_object* v_one_631_; lean_object* v_n_632_; lean_object* v___x_633_; 
lean_dec(v_h__1_626_);
v_one_631_ = lean_unsigned_to_nat(1u);
v_n_632_ = lean_nat_sub(v_s_623_, v_one_631_);
v___x_633_ = lean_apply_4(v_h__2_627_, v_n_632_, lean_box(0), lean_box(0), lean_box(0));
return v___x_633_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_BitVec_Bitblast_0__BitVec_resRec_match__3_splitter___boxed(lean_object* v_w_634_, lean_object* v_motive_635_, lean_object* v_s_636_, lean_object* v_hs_637_, lean_object* v_hslt_638_, lean_object* v_h__1_639_, lean_object* v_h__2_640_){
_start:
{
lean_object* v_res_641_; 
v_res_641_ = l___private_Init_Data_BitVec_Bitblast_0__BitVec_resRec_match__3_splitter(v_w_634_, v_motive_635_, v_s_636_, v_hs_637_, v_hslt_638_, v_h__1_639_, v_h__2_640_);
lean_dec(v_s_636_);
lean_dec(v_w_634_);
return v_res_641_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_BitVec_Bitblast_0__BitVec_resRec_match__1_splitter___redArg(lean_object* v_s_x27_642_, lean_object* v_h__1_643_, lean_object* v_h__2_644_){
_start:
{
lean_object* v_zero_645_; uint8_t v_isZero_646_; 
v_zero_645_ = lean_unsigned_to_nat(0u);
v_isZero_646_ = lean_nat_dec_eq(v_s_x27_642_, v_zero_645_);
if (v_isZero_646_ == 1)
{
lean_object* v___x_647_; 
lean_dec(v_h__2_644_);
v___x_647_ = lean_apply_4(v_h__1_643_, lean_box(0), lean_box(0), lean_box(0), lean_box(0));
return v___x_647_;
}
else
{
lean_object* v_one_648_; lean_object* v_n_649_; lean_object* v___x_650_; 
lean_dec(v_h__1_643_);
v_one_648_ = lean_unsigned_to_nat(1u);
v_n_649_ = lean_nat_sub(v_s_x27_642_, v_one_648_);
v___x_650_ = lean_apply_5(v_h__2_644_, v_n_649_, lean_box(0), lean_box(0), lean_box(0), lean_box(0));
return v___x_650_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_BitVec_Bitblast_0__BitVec_resRec_match__1_splitter___redArg___boxed(lean_object* v_s_x27_651_, lean_object* v_h__1_652_, lean_object* v_h__2_653_){
_start:
{
lean_object* v_res_654_; 
v_res_654_ = l___private_Init_Data_BitVec_Bitblast_0__BitVec_resRec_match__1_splitter___redArg(v_s_x27_651_, v_h__1_652_, v_h__2_653_);
lean_dec(v_s_x27_651_);
return v_res_654_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_BitVec_Bitblast_0__BitVec_resRec_match__1_splitter(lean_object* v_w_655_, lean_object* v_s_656_, lean_object* v_motive_657_, lean_object* v_s_x27_658_, lean_object* v_hs_659_, lean_object* v_hslt_660_, lean_object* v_hs0_661_, lean_object* v_h__1_662_, lean_object* v_h__2_663_){
_start:
{
lean_object* v_zero_664_; uint8_t v_isZero_665_; 
v_zero_664_ = lean_unsigned_to_nat(0u);
v_isZero_665_ = lean_nat_dec_eq(v_s_x27_658_, v_zero_664_);
if (v_isZero_665_ == 1)
{
lean_object* v___x_666_; 
lean_dec(v_h__2_663_);
v___x_666_ = lean_apply_4(v_h__1_662_, lean_box(0), lean_box(0), lean_box(0), lean_box(0));
return v___x_666_;
}
else
{
lean_object* v_one_667_; lean_object* v_n_668_; lean_object* v___x_669_; 
lean_dec(v_h__1_662_);
v_one_667_ = lean_unsigned_to_nat(1u);
v_n_668_ = lean_nat_sub(v_s_x27_658_, v_one_667_);
v___x_669_ = lean_apply_5(v_h__2_663_, v_n_668_, lean_box(0), lean_box(0), lean_box(0), lean_box(0));
return v___x_669_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_BitVec_Bitblast_0__BitVec_resRec_match__1_splitter___boxed(lean_object* v_w_670_, lean_object* v_s_671_, lean_object* v_motive_672_, lean_object* v_s_x27_673_, lean_object* v_hs_674_, lean_object* v_hslt_675_, lean_object* v_hs0_676_, lean_object* v_h__1_677_, lean_object* v_h__2_678_){
_start:
{
lean_object* v_res_679_; 
v_res_679_ = l___private_Init_Data_BitVec_Bitblast_0__BitVec_resRec_match__1_splitter(v_w_670_, v_s_671_, v_motive_672_, v_s_x27_673_, v_hs_674_, v_hslt_675_, v_hs0_676_, v_h__1_677_, v_h__2_678_);
lean_dec(v_s_x27_673_);
lean_dec(v_s_671_);
lean_dec(v_w_670_);
return v_res_679_;
}
}
LEAN_EXPORT lean_object* l_BitVec_extractAndExtendBit___redArg(lean_object* v_idx_680_, lean_object* v_len_681_, lean_object* v_x_682_){
_start:
{
lean_object* v___x_683_; lean_object* v___x_684_; lean_object* v___x_685_; 
v___x_683_ = lean_unsigned_to_nat(1u);
v___x_684_ = l_BitVec_extractLsb_x27___redArg(v_idx_680_, v___x_683_, v_x_682_);
v___x_685_ = l_BitVec_setWidth(v___x_683_, v_len_681_, v___x_684_);
lean_dec(v___x_684_);
return v___x_685_;
}
}
LEAN_EXPORT lean_object* l_BitVec_extractAndExtendBit___redArg___boxed(lean_object* v_idx_686_, lean_object* v_len_687_, lean_object* v_x_688_){
_start:
{
lean_object* v_res_689_; 
v_res_689_ = l_BitVec_extractAndExtendBit___redArg(v_idx_686_, v_len_687_, v_x_688_);
lean_dec(v_x_688_);
lean_dec(v_len_687_);
lean_dec(v_idx_686_);
return v_res_689_;
}
}
LEAN_EXPORT lean_object* l_BitVec_extractAndExtendBit(lean_object* v_w_690_, lean_object* v_idx_691_, lean_object* v_len_692_, lean_object* v_x_693_){
_start:
{
lean_object* v___x_694_; 
v___x_694_ = l_BitVec_extractAndExtendBit___redArg(v_idx_691_, v_len_692_, v_x_693_);
return v___x_694_;
}
}
LEAN_EXPORT lean_object* l_BitVec_extractAndExtendBit___boxed(lean_object* v_w_695_, lean_object* v_idx_696_, lean_object* v_len_697_, lean_object* v_x_698_){
_start:
{
lean_object* v_res_699_; 
v_res_699_ = l_BitVec_extractAndExtendBit(v_w_695_, v_idx_696_, v_len_697_, v_x_698_);
lean_dec(v_x_698_);
lean_dec(v_len_697_);
lean_dec(v_idx_696_);
lean_dec(v_w_695_);
return v_res_699_;
}
}
LEAN_EXPORT lean_object* l_BitVec_extractAndExtendAux___redArg(lean_object* v_w_700_, lean_object* v_k_701_, lean_object* v_len_702_, lean_object* v_x_703_, lean_object* v_acc_704_){
_start:
{
lean_object* v___x_705_; lean_object* v_zero_706_; uint8_t v_isZero_707_; 
v___x_705_ = lean_nat_sub(v_w_700_, v_k_701_);
v_zero_706_ = lean_unsigned_to_nat(0u);
v_isZero_707_ = lean_nat_dec_eq(v___x_705_, v_zero_706_);
lean_dec(v___x_705_);
if (v_isZero_707_ == 1)
{
lean_dec(v_k_701_);
return v_acc_704_;
}
else
{
lean_object* v___x_708_; lean_object* v___x_709_; lean_object* v_acc_x27_710_; lean_object* v___x_711_; lean_object* v___x_712_; 
v___x_708_ = lean_nat_mul(v_k_701_, v_len_702_);
v___x_709_ = l_BitVec_extractAndExtendBit___redArg(v_k_701_, v_len_702_, v_x_703_);
v_acc_x27_710_ = l_BitVec_append___redArg(v___x_708_, v___x_709_, v_acc_704_);
lean_dec(v_acc_704_);
lean_dec(v___x_709_);
lean_dec(v___x_708_);
v___x_711_ = lean_unsigned_to_nat(1u);
v___x_712_ = lean_nat_add(v_k_701_, v___x_711_);
lean_dec(v_k_701_);
v_k_701_ = v___x_712_;
v_acc_704_ = v_acc_x27_710_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_BitVec_extractAndExtendAux___redArg___boxed(lean_object* v_w_714_, lean_object* v_k_715_, lean_object* v_len_716_, lean_object* v_x_717_, lean_object* v_acc_718_){
_start:
{
lean_object* v_res_719_; 
v_res_719_ = l_BitVec_extractAndExtendAux___redArg(v_w_714_, v_k_715_, v_len_716_, v_x_717_, v_acc_718_);
lean_dec(v_x_717_);
lean_dec(v_len_716_);
lean_dec(v_w_714_);
return v_res_719_;
}
}
LEAN_EXPORT lean_object* l_BitVec_extractAndExtendAux(lean_object* v_w_720_, lean_object* v_k_721_, lean_object* v_len_722_, lean_object* v_x_723_, lean_object* v_acc_724_, lean_object* v_hle_725_){
_start:
{
lean_object* v___x_726_; 
v___x_726_ = l_BitVec_extractAndExtendAux___redArg(v_w_720_, v_k_721_, v_len_722_, v_x_723_, v_acc_724_);
return v___x_726_;
}
}
LEAN_EXPORT lean_object* l_BitVec_extractAndExtendAux___boxed(lean_object* v_w_727_, lean_object* v_k_728_, lean_object* v_len_729_, lean_object* v_x_730_, lean_object* v_acc_731_, lean_object* v_hle_732_){
_start:
{
lean_object* v_res_733_; 
v_res_733_ = l_BitVec_extractAndExtendAux(v_w_727_, v_k_728_, v_len_729_, v_x_730_, v_acc_731_, v_hle_732_);
lean_dec(v_x_730_);
lean_dec(v_len_729_);
lean_dec(v_w_727_);
return v_res_733_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_BitVec_Bitblast_0__BitVec_extractAndExtendAux_match__1_splitter___redArg(lean_object* v_x_734_, lean_object* v_h__1_735_, lean_object* v_h__2_736_){
_start:
{
lean_object* v_zero_737_; uint8_t v_isZero_738_; 
v_zero_737_ = lean_unsigned_to_nat(0u);
v_isZero_738_ = lean_nat_dec_eq(v_x_734_, v_zero_737_);
if (v_isZero_738_ == 1)
{
lean_object* v___x_739_; 
lean_dec(v_h__2_736_);
v___x_739_ = lean_apply_1(v_h__1_735_, lean_box(0));
return v___x_739_;
}
else
{
lean_object* v_one_740_; lean_object* v_n_741_; lean_object* v___x_742_; 
lean_dec(v_h__1_735_);
v_one_740_ = lean_unsigned_to_nat(1u);
v_n_741_ = lean_nat_sub(v_x_734_, v_one_740_);
v___x_742_ = lean_apply_2(v_h__2_736_, v_n_741_, lean_box(0));
return v___x_742_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_BitVec_Bitblast_0__BitVec_extractAndExtendAux_match__1_splitter___redArg___boxed(lean_object* v_x_743_, lean_object* v_h__1_744_, lean_object* v_h__2_745_){
_start:
{
lean_object* v_res_746_; 
v_res_746_ = l___private_Init_Data_BitVec_Bitblast_0__BitVec_extractAndExtendAux_match__1_splitter___redArg(v_x_743_, v_h__1_744_, v_h__2_745_);
lean_dec(v_x_743_);
return v_res_746_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_BitVec_Bitblast_0__BitVec_extractAndExtendAux_match__1_splitter(lean_object* v_motive_747_, lean_object* v_x_748_, lean_object* v_h__1_749_, lean_object* v_h__2_750_){
_start:
{
lean_object* v_zero_751_; uint8_t v_isZero_752_; 
v_zero_751_ = lean_unsigned_to_nat(0u);
v_isZero_752_ = lean_nat_dec_eq(v_x_748_, v_zero_751_);
if (v_isZero_752_ == 1)
{
lean_object* v___x_753_; 
lean_dec(v_h__2_750_);
v___x_753_ = lean_apply_1(v_h__1_749_, lean_box(0));
return v___x_753_;
}
else
{
lean_object* v_one_754_; lean_object* v_n_755_; lean_object* v___x_756_; 
lean_dec(v_h__1_749_);
v_one_754_ = lean_unsigned_to_nat(1u);
v_n_755_ = lean_nat_sub(v_x_748_, v_one_754_);
v___x_756_ = lean_apply_2(v_h__2_750_, v_n_755_, lean_box(0));
return v___x_756_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_BitVec_Bitblast_0__BitVec_extractAndExtendAux_match__1_splitter___boxed(lean_object* v_motive_757_, lean_object* v_x_758_, lean_object* v_h__1_759_, lean_object* v_h__2_760_){
_start:
{
lean_object* v_res_761_; 
v_res_761_ = l___private_Init_Data_BitVec_Bitblast_0__BitVec_extractAndExtendAux_match__1_splitter(v_motive_757_, v_x_758_, v_h__1_759_, v_h__2_760_);
lean_dec(v_x_758_);
return v_res_761_;
}
}
static lean_object* _init_l_BitVec_extractAndExtend___closed__0(void){
_start:
{
lean_object* v___x_762_; lean_object* v___x_763_; 
v___x_762_ = lean_unsigned_to_nat(0u);
v___x_763_ = l_BitVec_ofNat(v___x_762_, v___x_762_);
return v___x_763_;
}
}
LEAN_EXPORT lean_object* l_BitVec_extractAndExtend(lean_object* v_w_764_, lean_object* v_len_765_, lean_object* v_x_766_){
_start:
{
lean_object* v___x_767_; lean_object* v___x_768_; lean_object* v___x_769_; 
v___x_767_ = lean_unsigned_to_nat(0u);
v___x_768_ = lean_obj_once(&l_BitVec_extractAndExtend___closed__0, &l_BitVec_extractAndExtend___closed__0_once, _init_l_BitVec_extractAndExtend___closed__0);
v___x_769_ = l_BitVec_extractAndExtendAux___redArg(v_w_764_, v___x_767_, v_len_765_, v_x_766_, v___x_768_);
return v___x_769_;
}
}
LEAN_EXPORT lean_object* l_BitVec_extractAndExtend___boxed(lean_object* v_w_770_, lean_object* v_len_771_, lean_object* v_x_772_){
_start:
{
lean_object* v_res_773_; 
v_res_773_ = l_BitVec_extractAndExtend(v_w_770_, v_len_771_, v_x_772_);
lean_dec(v_x_772_);
lean_dec(v_len_771_);
lean_dec(v_w_770_);
return v_res_773_;
}
}
LEAN_EXPORT lean_object* l_BitVec_cpopLayer___redArg(lean_object* v_len_774_, lean_object* v_w_775_, lean_object* v_iterNum_776_, lean_object* v_oldLayer_777_, lean_object* v_newLayer_778_){
_start:
{
lean_object* v___x_779_; lean_object* v___x_780_; lean_object* v___x_781_; lean_object* v___x_782_; uint8_t v___x_783_; 
v___x_779_ = lean_unsigned_to_nat(2u);
v___x_780_ = lean_nat_mul(v_iterNum_776_, v___x_779_);
v___x_781_ = lean_nat_sub(v_len_774_, v___x_780_);
lean_dec(v___x_780_);
v___x_782_ = lean_unsigned_to_nat(0u);
v___x_783_ = lean_nat_dec_eq(v___x_781_, v___x_782_);
lean_dec(v___x_781_);
if (v___x_783_ == 0)
{
lean_object* v___x_784_; lean_object* v___x_785_; lean_object* v_op1_786_; lean_object* v___x_787_; lean_object* v___x_788_; lean_object* v___x_789_; lean_object* v_op2_790_; lean_object* v___x_791_; lean_object* v___x_792_; lean_object* v_newLayer_x27_793_; lean_object* v___x_794_; 
v___x_784_ = lean_nat_mul(v___x_779_, v_iterNum_776_);
v___x_785_ = lean_nat_mul(v___x_784_, v_w_775_);
v_op1_786_ = l_BitVec_extractLsb_x27___redArg(v___x_785_, v_w_775_, v_oldLayer_777_);
lean_dec(v___x_785_);
v___x_787_ = lean_unsigned_to_nat(1u);
v___x_788_ = lean_nat_add(v___x_784_, v___x_787_);
lean_dec(v___x_784_);
v___x_789_ = lean_nat_mul(v___x_788_, v_w_775_);
lean_dec(v___x_788_);
v_op2_790_ = l_BitVec_extractLsb_x27___redArg(v___x_789_, v_w_775_, v_oldLayer_777_);
lean_dec(v___x_789_);
v___x_791_ = lean_nat_mul(v_iterNum_776_, v_w_775_);
v___x_792_ = l_BitVec_add(v_w_775_, v_op1_786_, v_op2_790_);
lean_dec(v_op2_790_);
lean_dec(v_op1_786_);
v_newLayer_x27_793_ = l_BitVec_append___redArg(v___x_791_, v___x_792_, v_newLayer_778_);
lean_dec(v_newLayer_778_);
lean_dec(v___x_792_);
lean_dec(v___x_791_);
v___x_794_ = lean_nat_add(v_iterNum_776_, v___x_787_);
lean_dec(v_iterNum_776_);
v_iterNum_776_ = v___x_794_;
v_newLayer_778_ = v_newLayer_x27_793_;
goto _start;
}
else
{
lean_dec(v_iterNum_776_);
return v_newLayer_778_;
}
}
}
LEAN_EXPORT lean_object* l_BitVec_cpopLayer___redArg___boxed(lean_object* v_len_796_, lean_object* v_w_797_, lean_object* v_iterNum_798_, lean_object* v_oldLayer_799_, lean_object* v_newLayer_800_){
_start:
{
lean_object* v_res_801_; 
v_res_801_ = l_BitVec_cpopLayer___redArg(v_len_796_, v_w_797_, v_iterNum_798_, v_oldLayer_799_, v_newLayer_800_);
lean_dec(v_oldLayer_799_);
lean_dec(v_w_797_);
lean_dec(v_len_796_);
return v_res_801_;
}
}
LEAN_EXPORT lean_object* l_BitVec_cpopLayer(lean_object* v_len_802_, lean_object* v_w_803_, lean_object* v_iterNum_804_, lean_object* v_oldLayer_805_, lean_object* v_newLayer_806_, lean_object* v_hold_807_){
_start:
{
lean_object* v___x_808_; 
v___x_808_ = l_BitVec_cpopLayer___redArg(v_len_802_, v_w_803_, v_iterNum_804_, v_oldLayer_805_, v_newLayer_806_);
return v___x_808_;
}
}
LEAN_EXPORT lean_object* l_BitVec_cpopLayer___boxed(lean_object* v_len_809_, lean_object* v_w_810_, lean_object* v_iterNum_811_, lean_object* v_oldLayer_812_, lean_object* v_newLayer_813_, lean_object* v_hold_814_){
_start:
{
lean_object* v_res_815_; 
v_res_815_ = l_BitVec_cpopLayer(v_len_809_, v_w_810_, v_iterNum_811_, v_oldLayer_812_, v_newLayer_813_, v_hold_814_);
lean_dec(v_oldLayer_812_);
lean_dec(v_w_810_);
lean_dec(v_len_809_);
return v_res_815_;
}
}
LEAN_EXPORT lean_object* l_BitVec_cpopTree(lean_object* v_len_816_, lean_object* v_w_817_, lean_object* v_l_818_){
_start:
{
lean_object* v___x_819_; uint8_t v___x_820_; 
v___x_819_ = lean_unsigned_to_nat(0u);
v___x_820_ = lean_nat_dec_eq(v_len_816_, v___x_819_);
if (v___x_820_ == 0)
{
lean_object* v___x_821_; uint8_t v___x_822_; 
v___x_821_ = lean_unsigned_to_nat(1u);
v___x_822_ = lean_nat_dec_eq(v_len_816_, v___x_821_);
if (v___x_822_ == 0)
{
lean_object* v___x_823_; lean_object* v___x_824_; lean_object* v___x_825_; lean_object* v___x_826_; 
v___x_823_ = lean_nat_add(v_len_816_, v___x_821_);
v___x_824_ = lean_nat_shiftr(v___x_823_, v___x_821_);
lean_dec(v___x_823_);
v___x_825_ = lean_obj_once(&l_BitVec_extractAndExtend___closed__0, &l_BitVec_extractAndExtend___closed__0_once, _init_l_BitVec_extractAndExtend___closed__0);
v___x_826_ = l_BitVec_cpopLayer___redArg(v_len_816_, v_w_817_, v___x_819_, v_l_818_, v___x_825_);
lean_dec(v_l_818_);
lean_dec(v_len_816_);
v_len_816_ = v___x_824_;
v_l_818_ = v___x_826_;
goto _start;
}
else
{
lean_dec(v_len_816_);
return v_l_818_;
}
}
else
{
lean_object* v___x_828_; 
lean_dec(v_l_818_);
lean_dec(v_len_816_);
v___x_828_ = l_BitVec_ofNat(v_w_817_, v___x_819_);
return v___x_828_;
}
}
}
LEAN_EXPORT lean_object* l_BitVec_cpopTree___boxed(lean_object* v_len_829_, lean_object* v_w_830_, lean_object* v_l_831_){
_start:
{
lean_object* v_res_832_; 
v_res_832_ = l_BitVec_cpopTree(v_len_829_, v_w_830_, v_l_831_);
lean_dec(v_w_830_);
return v_res_832_;
}
}
LEAN_EXPORT lean_object* l_BitVec_cpopRec(lean_object* v_w_833_, lean_object* v_x_834_){
_start:
{
lean_object* v___x_835_; uint8_t v___x_836_; 
v___x_835_ = lean_unsigned_to_nat(1u);
v___x_836_ = lean_nat_dec_lt(v___x_835_, v_w_833_);
if (v___x_836_ == 0)
{
lean_object* v___x_837_; uint8_t v___x_838_; 
v___x_837_ = lean_unsigned_to_nat(0u);
v___x_838_ = lean_nat_dec_lt(v___x_837_, v_w_833_);
if (v___x_838_ == 0)
{
lean_object* v___x_839_; 
v___x_839_ = l_BitVec_ofNat(v_w_833_, v___x_837_);
lean_dec(v_w_833_);
return v___x_839_;
}
else
{
lean_dec(v_w_833_);
lean_inc(v_x_834_);
return v_x_834_;
}
}
else
{
lean_object* v_extendedBits_840_; lean_object* v___x_841_; 
v_extendedBits_840_ = l_BitVec_extractAndExtend(v_w_833_, v_w_833_, v_x_834_);
lean_inc(v_w_833_);
v___x_841_ = l_BitVec_cpopTree(v_w_833_, v_w_833_, v_extendedBits_840_);
lean_dec(v_w_833_);
return v___x_841_;
}
}
}
LEAN_EXPORT lean_object* l_BitVec_cpopRec___boxed(lean_object* v_w_842_, lean_object* v_x_843_){
_start:
{
lean_object* v_res_844_; 
v_res_844_ = l_BitVec_cpopRec(v_w_842_, v_x_843_);
lean_dec(v_x_843_);
return v_res_844_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_BitVec_Bitblast_0__BitVec_addRecAux___redArg(lean_object* v_w_845_, lean_object* v_x_846_, lean_object* v_rem_847_, lean_object* v_acc_848_){
_start:
{
lean_object* v_zero_849_; uint8_t v_isZero_850_; 
v_zero_849_ = lean_unsigned_to_nat(0u);
v_isZero_850_ = lean_nat_dec_eq(v_rem_847_, v_zero_849_);
if (v_isZero_850_ == 1)
{
lean_dec(v_rem_847_);
return v_acc_848_;
}
else
{
lean_object* v_one_851_; lean_object* v_n_852_; lean_object* v___x_853_; lean_object* v___x_854_; lean_object* v___x_855_; 
v_one_851_ = lean_unsigned_to_nat(1u);
v_n_852_ = lean_nat_sub(v_rem_847_, v_one_851_);
lean_dec(v_rem_847_);
v___x_853_ = lean_nat_mul(v_n_852_, v_w_845_);
v___x_854_ = l_BitVec_extractLsb_x27___redArg(v___x_853_, v_w_845_, v_x_846_);
lean_dec(v___x_853_);
v___x_855_ = l_BitVec_add(v_w_845_, v_acc_848_, v___x_854_);
lean_dec(v___x_854_);
lean_dec(v_acc_848_);
v_rem_847_ = v_n_852_;
v_acc_848_ = v___x_855_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_BitVec_Bitblast_0__BitVec_addRecAux___redArg___boxed(lean_object* v_w_857_, lean_object* v_x_858_, lean_object* v_rem_859_, lean_object* v_acc_860_){
_start:
{
lean_object* v_res_861_; 
v_res_861_ = l___private_Init_Data_BitVec_Bitblast_0__BitVec_addRecAux___redArg(v_w_857_, v_x_858_, v_rem_859_, v_acc_860_);
lean_dec(v_x_858_);
lean_dec(v_w_857_);
return v_res_861_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_BitVec_Bitblast_0__BitVec_addRecAux(lean_object* v_l_862_, lean_object* v_w_863_, lean_object* v_x_864_, lean_object* v_rem_865_, lean_object* v_acc_866_){
_start:
{
lean_object* v___x_867_; 
v___x_867_ = l___private_Init_Data_BitVec_Bitblast_0__BitVec_addRecAux___redArg(v_w_863_, v_x_864_, v_rem_865_, v_acc_866_);
return v___x_867_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_BitVec_Bitblast_0__BitVec_addRecAux___boxed(lean_object* v_l_868_, lean_object* v_w_869_, lean_object* v_x_870_, lean_object* v_rem_871_, lean_object* v_acc_872_){
_start:
{
lean_object* v_res_873_; 
v_res_873_ = l___private_Init_Data_BitVec_Bitblast_0__BitVec_addRecAux(v_l_868_, v_w_869_, v_x_870_, v_rem_871_, v_acc_872_);
lean_dec(v_x_870_);
lean_dec(v_w_869_);
lean_dec(v_l_868_);
return v_res_873_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_BitVec_Bitblast_0__BitVec_addRec(lean_object* v_l_874_, lean_object* v_w_875_, lean_object* v_x_876_){
_start:
{
lean_object* v___x_877_; lean_object* v___x_878_; lean_object* v___x_879_; 
v___x_877_ = lean_unsigned_to_nat(0u);
v___x_878_ = l_BitVec_ofNat(v_w_875_, v___x_877_);
v___x_879_ = l___private_Init_Data_BitVec_Bitblast_0__BitVec_addRecAux___redArg(v_w_875_, v_x_876_, v_l_874_, v___x_878_);
return v___x_879_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_BitVec_Bitblast_0__BitVec_addRec___boxed(lean_object* v_l_880_, lean_object* v_w_881_, lean_object* v_x_882_){
_start:
{
lean_object* v_res_883_; 
v_res_883_ = l___private_Init_Data_BitVec_Bitblast_0__BitVec_addRec(v_l_880_, v_w_881_, v_x_882_);
lean_dec(v_x_882_);
lean_dec(v_w_881_);
return v_res_883_;
}
}
lean_object* runtime_initialize_Init_Data_Nat_Bitwise_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Int_DivMod(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_BitVec_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_BitVec_Folds(uint8_t builtin);
lean_object* runtime_initialize_Init_BinderPredicates(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_BitVec_Lemmas(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Nat_Lemmas(uint8_t builtin);
lean_object* runtime_initialize_Init_ByCases(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_BitVec_Bootstrap(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_BitVec_Decidable(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Int_Pow(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Nat_Div_Lemmas(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Nat_Mod(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Nat_Simproc(uint8_t builtin);
lean_object* runtime_initialize_Init_TacticsExtra(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Init_Data_BitVec_Bitblast(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Data_Nat_Bitwise_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Int_DivMod(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_BitVec_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_BitVec_Folds(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_BinderPredicates(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_BitVec_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Nat_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_ByCases(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_BitVec_Bootstrap(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_BitVec_Decidable(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Int_Pow(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Nat_Div_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Nat_Mod(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Nat_Simproc(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_TacticsExtra(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Init_Data_BitVec_Bitblast(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Data_Nat_Bitwise_Basic(uint8_t builtin);
lean_object* initialize_Init_Data_Int_DivMod(uint8_t builtin);
lean_object* initialize_Init_Data_BitVec_Basic(uint8_t builtin);
lean_object* initialize_Init_Data_BitVec_Folds(uint8_t builtin);
lean_object* initialize_Init_BinderPredicates(uint8_t builtin);
lean_object* initialize_Init_Data_BitVec_Lemmas(uint8_t builtin);
lean_object* initialize_Init_Data_Nat_Lemmas(uint8_t builtin);
lean_object* initialize_Init_ByCases(uint8_t builtin);
lean_object* initialize_Init_Data_BitVec_Bootstrap(uint8_t builtin);
lean_object* initialize_Init_Data_BitVec_Decidable(uint8_t builtin);
lean_object* initialize_Init_Data_Int_Pow(uint8_t builtin);
lean_object* initialize_Init_Data_Nat_Div_Lemmas(uint8_t builtin);
lean_object* initialize_Init_Data_Nat_Mod(uint8_t builtin);
lean_object* initialize_Init_Data_Nat_Simproc(uint8_t builtin);
lean_object* initialize_Init_TacticsExtra(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Init_Data_BitVec_Bitblast(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Data_Nat_Bitwise_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Int_DivMod(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_BitVec_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_BitVec_Folds(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_BinderPredicates(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_BitVec_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Nat_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_ByCases(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_BitVec_Bootstrap(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_BitVec_Decidable(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Int_Pow(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Nat_Div_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Nat_Mod(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Nat_Simproc(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_TacticsExtra(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_BitVec_Bitblast(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Init_Data_BitVec_Bitblast(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Init_Data_BitVec_Bitblast(builtin);
}
#ifdef __cplusplus
}
#endif
