// Lean compiler output
// Module: Init.Data.Float.Model.Unpacked.Round
// Imports: public import Init.Data.Float.Model.Unpacked.Basic public import Init.Data.Float.Model.Format.Basic public import Init.Data.Float.Model.Unpacked.Sign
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
typedef struct lean_struct_o_u8_u8 { lean_object* f0; uint8_t f1; uint8_t f2; } lean_struct_o_u8_u8;
typedef struct lean_struct_o_u8_u8_o { lean_object* f0; uint8_t f1; uint8_t f2; lean_object* f3; } lean_struct_o_u8_u8_o;
lean_object* lean_nat_to_int(lean_object*);
lean_object* lean_int_sub(lean_object*, lean_object*);
lean_object* l_Int_toNat(lean_object*);
lean_object* lean_nat_shiftl(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
lean_object* lean_nat_mod(lean_object*, lean_object*);
lean_object* lean_int_add(lean_object*, lean_object*);
lean_object* l_Float_Model_totalExponent(lean_object*, lean_object*);
lean_object* l_Float_Model_Format_targetExponent(lean_object*, lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l___private_Init_Data_Nat_Basic_0__Nat_iterateTR_loop(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_int_dec_lt(lean_object*, lean_object*);
uint8_t lean_int_dec_eq(lean_object*, lean_object*);
lean_object* lean_int_neg(lean_object*);
LEAN_EXPORT lean_object* l_Float_Model_UnpackedFloat_Accuracy_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Float_Model_UnpackedFloat_Accuracy_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Float_Model_UnpackedFloat_Accuracy_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Float_Model_UnpackedFloat_Accuracy_ctorElim___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Float_Model_UnpackedFloat_Accuracy_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Float_Model_UnpackedFloat_Accuracy_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Float_Model_UnpackedFloat_Accuracy_exact_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Float_Model_UnpackedFloat_Accuracy_exact_elim___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Float_Model_UnpackedFloat_Accuracy_exact_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Float_Model_UnpackedFloat_Accuracy_exact_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Float_Model_UnpackedFloat_Accuracy_inexact_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Float_Model_UnpackedFloat_Accuracy_inexact_elim___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Float_Model_UnpackedFloat_Accuracy_inexact_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Float_Model_UnpackedFloat_Accuracy_inexact_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Float_Model_UnpackedFloat_Accuracy_roundToNearestEven(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Float_Model_UnpackedFloat_Accuracy_roundToNearestEven___boxed(lean_object*, lean_object*);
static const lean_ctor_object l_Float_Model_UnpackedFloat_ExtendedMantissa_accuracy___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 1}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Float_Model_UnpackedFloat_ExtendedMantissa_accuracy___closed__0 = (const lean_object*)&l_Float_Model_UnpackedFloat_ExtendedMantissa_accuracy___closed__0_value;
static const lean_ctor_object l_Float_Model_UnpackedFloat_ExtendedMantissa_accuracy___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 1}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(1, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Float_Model_UnpackedFloat_ExtendedMantissa_accuracy___closed__1 = (const lean_object*)&l_Float_Model_UnpackedFloat_ExtendedMantissa_accuracy___closed__1_value;
static const lean_ctor_object l_Float_Model_UnpackedFloat_ExtendedMantissa_accuracy___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 1}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(2, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Float_Model_UnpackedFloat_ExtendedMantissa_accuracy___closed__2 = (const lean_object*)&l_Float_Model_UnpackedFloat_ExtendedMantissa_accuracy___closed__2_value;
LEAN_EXPORT lean_object* l_Float_Model_UnpackedFloat_ExtendedMantissa_accuracy(lean_object*);
LEAN_EXPORT lean_object* l_Float_Model_UnpackedFloat_ExtendedMantissa_accuracy___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Float_Model_UnpackedFloat_ExtendedMantissa_roundedMantissa(lean_object*);
LEAN_EXPORT lean_object* l_Float_Model_UnpackedFloat_ExtendedMantissa_roundedMantissa___boxed(lean_object*);
LEAN_EXPORT lean_struct_o_u8_u8 l_Float_Model_UnpackedFloat_ExtendedMantissa_ofMantissaAndAccuracy___unboxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Float_Model_UnpackedFloat_ExtendedMantissa_ofMantissaAndAccuracy(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Float_Model_UnpackedFloat_ExtendedMantissa_ofMantissaAndAccuracy___unboxed___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Float_Model_UnpackedFloat_ExtendedMantissa_ofMantissaAndAccuracy___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Float_Model_UnpackedFloat_ExtendedMantissa_shiftRightOne(lean_object*);
static const lean_closure_object l_Float_Model_UnpackedFloat_ExtendedMantissa_instHShiftRightNat___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Float_Model_UnpackedFloat_ExtendedMantissa_shiftRightOne, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Float_Model_UnpackedFloat_ExtendedMantissa_instHShiftRightNat___lam__0___closed__0 = (const lean_object*)&l_Float_Model_UnpackedFloat_ExtendedMantissa_instHShiftRightNat___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l_Float_Model_UnpackedFloat_ExtendedMantissa_instHShiftRightNat___lam__0(lean_object*, lean_object*);
static const lean_closure_object l_Float_Model_UnpackedFloat_ExtendedMantissa_instHShiftRightNat___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Float_Model_UnpackedFloat_ExtendedMantissa_instHShiftRightNat___lam__0, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Float_Model_UnpackedFloat_ExtendedMantissa_instHShiftRightNat___closed__0 = (const lean_object*)&l_Float_Model_UnpackedFloat_ExtendedMantissa_instHShiftRightNat___closed__0_value;
LEAN_EXPORT const lean_object* l_Float_Model_UnpackedFloat_ExtendedMantissa_instHShiftRightNat = (const lean_object*)&l_Float_Model_UnpackedFloat_ExtendedMantissa_instHShiftRightNat___closed__0_value;
LEAN_EXPORT lean_object* l_Nat_cast___at___00Float_Model_UnpackedFloat_shiftToExponent_spec__1(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Basic_0__Nat_iterateTR_loop___at___00Float_Model_UnpackedFloat_shiftToExponent_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_struct_o_u8_u8_o l_Float_Model_UnpackedFloat_shiftToExponent___unboxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Float_Model_UnpackedFloat_shiftToExponent(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Float_Model_UnpackedFloat_shiftToExponent___unboxed___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Float_Model_UnpackedFloat_shiftToExponent___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_struct_o_u8_u8_o l_Float_Model_UnpackedFloat_shiftToTargetExponent___unboxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Float_Model_UnpackedFloat_shiftToTargetExponent(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Float_Model_UnpackedFloat_shiftToTargetExponent___unboxed___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Float_Model_UnpackedFloat_shiftToTargetExponent___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Float_Model_UnpackedFloat_roundWithAccuracy(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Float_Model_UnpackedFloat_roundWithAccuracy___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Float_Model_UnpackedFloat_decreaseExponent(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Float_Model_UnpackedFloat_decreaseExponent___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Float_Model_UnpackedFloat_round(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Float_Model_UnpackedFloat_round___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Float_Model_UnpackedFloat_normalize___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Float_Model_UnpackedFloat_normalize___closed__0;
LEAN_EXPORT lean_object* l_Float_Model_UnpackedFloat_normalize(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Float_Model_UnpackedFloat_normalize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Float_Model_UnpackedFloat_Accuracy_ctorIdx___impl(lean_object* v_x_1_){
_start:
{
lean_object* v___x_2_; 
v___x_2_ = lean_obj_tag_nat(v_x_1_);
return v___x_2_;
}
}
LEAN_EXPORT lean_object* l_Float_Model_UnpackedFloat_Accuracy_ctorIdx___impl___boxed(lean_object* v_x_3_){
_start:
{
lean_object* v_res_4_; 
v_res_4_ = l_Float_Model_UnpackedFloat_Accuracy_ctorIdx___impl(v_x_3_);
lean_dec(v_x_3_);
return v_res_4_;
}
}
LEAN_EXPORT lean_object* l_Float_Model_UnpackedFloat_Accuracy_ctorElim___redArg(lean_object* v_t_5_, lean_object* v_k_6_){
_start:
{
if (lean_obj_tag(v_t_5_) == 0)
{
return v_k_6_;
}
else
{
uint8_t v_relativeToPlusOneHalfUlp_7_; lean_object* v___x_8_; lean_object* v___x_9_; 
v_relativeToPlusOneHalfUlp_7_ = lean_ctor_get_uint8(v_t_5_, 0);
v___x_8_ = lean_box(v_relativeToPlusOneHalfUlp_7_);
v___x_9_ = lean_apply_1(v_k_6_, v___x_8_);
return v___x_9_;
}
}
}
LEAN_EXPORT lean_object* l_Float_Model_UnpackedFloat_Accuracy_ctorElim___redArg___boxed(lean_object* v_t_10_, lean_object* v_k_11_){
_start:
{
lean_object* v_res_12_; 
v_res_12_ = l_Float_Model_UnpackedFloat_Accuracy_ctorElim___redArg(v_t_10_, v_k_11_);
lean_dec(v_t_10_);
return v_res_12_;
}
}
LEAN_EXPORT lean_object* l_Float_Model_UnpackedFloat_Accuracy_ctorElim(lean_object* v_motive_13_, lean_object* v_ctorIdx_14_, lean_object* v_t_15_, lean_object* v_h_16_, lean_object* v_k_17_){
_start:
{
lean_object* v___x_18_; 
v___x_18_ = l_Float_Model_UnpackedFloat_Accuracy_ctorElim___redArg(v_t_15_, v_k_17_);
return v___x_18_;
}
}
LEAN_EXPORT lean_object* l_Float_Model_UnpackedFloat_Accuracy_ctorElim___boxed(lean_object* v_motive_19_, lean_object* v_ctorIdx_20_, lean_object* v_t_21_, lean_object* v_h_22_, lean_object* v_k_23_){
_start:
{
lean_object* v_res_24_; 
v_res_24_ = l_Float_Model_UnpackedFloat_Accuracy_ctorElim(v_motive_19_, v_ctorIdx_20_, v_t_21_, v_h_22_, v_k_23_);
lean_dec(v_t_21_);
lean_dec(v_ctorIdx_20_);
return v_res_24_;
}
}
LEAN_EXPORT lean_object* l_Float_Model_UnpackedFloat_Accuracy_exact_elim___redArg(lean_object* v_t_25_, lean_object* v_exact_26_){
_start:
{
lean_object* v___x_27_; 
v___x_27_ = l_Float_Model_UnpackedFloat_Accuracy_ctorElim___redArg(v_t_25_, v_exact_26_);
return v___x_27_;
}
}
LEAN_EXPORT lean_object* l_Float_Model_UnpackedFloat_Accuracy_exact_elim___redArg___boxed(lean_object* v_t_28_, lean_object* v_exact_29_){
_start:
{
lean_object* v_res_30_; 
v_res_30_ = l_Float_Model_UnpackedFloat_Accuracy_exact_elim___redArg(v_t_28_, v_exact_29_);
lean_dec(v_t_28_);
return v_res_30_;
}
}
LEAN_EXPORT lean_object* l_Float_Model_UnpackedFloat_Accuracy_exact_elim(lean_object* v_motive_31_, lean_object* v_t_32_, lean_object* v_h_33_, lean_object* v_exact_34_){
_start:
{
lean_object* v___x_35_; 
v___x_35_ = l_Float_Model_UnpackedFloat_Accuracy_ctorElim___redArg(v_t_32_, v_exact_34_);
return v___x_35_;
}
}
LEAN_EXPORT lean_object* l_Float_Model_UnpackedFloat_Accuracy_exact_elim___boxed(lean_object* v_motive_36_, lean_object* v_t_37_, lean_object* v_h_38_, lean_object* v_exact_39_){
_start:
{
lean_object* v_res_40_; 
v_res_40_ = l_Float_Model_UnpackedFloat_Accuracy_exact_elim(v_motive_36_, v_t_37_, v_h_38_, v_exact_39_);
lean_dec(v_t_37_);
return v_res_40_;
}
}
LEAN_EXPORT lean_object* l_Float_Model_UnpackedFloat_Accuracy_inexact_elim___redArg(lean_object* v_t_41_, lean_object* v_inexact_42_){
_start:
{
lean_object* v___x_43_; 
v___x_43_ = l_Float_Model_UnpackedFloat_Accuracy_ctorElim___redArg(v_t_41_, v_inexact_42_);
return v___x_43_;
}
}
LEAN_EXPORT lean_object* l_Float_Model_UnpackedFloat_Accuracy_inexact_elim___redArg___boxed(lean_object* v_t_44_, lean_object* v_inexact_45_){
_start:
{
lean_object* v_res_46_; 
v_res_46_ = l_Float_Model_UnpackedFloat_Accuracy_inexact_elim___redArg(v_t_44_, v_inexact_45_);
lean_dec(v_t_44_);
return v_res_46_;
}
}
LEAN_EXPORT lean_object* l_Float_Model_UnpackedFloat_Accuracy_inexact_elim(lean_object* v_motive_47_, lean_object* v_t_48_, lean_object* v_h_49_, lean_object* v_inexact_50_){
_start:
{
lean_object* v___x_51_; 
v___x_51_ = l_Float_Model_UnpackedFloat_Accuracy_ctorElim___redArg(v_t_48_, v_inexact_50_);
return v___x_51_;
}
}
LEAN_EXPORT lean_object* l_Float_Model_UnpackedFloat_Accuracy_inexact_elim___boxed(lean_object* v_motive_52_, lean_object* v_t_53_, lean_object* v_h_54_, lean_object* v_inexact_55_){
_start:
{
lean_object* v_res_56_; 
v_res_56_ = l_Float_Model_UnpackedFloat_Accuracy_inexact_elim(v_motive_52_, v_t_53_, v_h_54_, v_inexact_55_);
lean_dec(v_t_53_);
return v_res_56_;
}
}
LEAN_EXPORT lean_object* l_Float_Model_UnpackedFloat_Accuracy_roundToNearestEven(lean_object* v_mantissa_57_, lean_object* v_x_58_){
_start:
{
if (lean_obj_tag(v_x_58_) == 0)
{
lean_inc(v_mantissa_57_);
return v_mantissa_57_;
}
else
{
uint8_t v_relativeToPlusOneHalfUlp_59_; 
v_relativeToPlusOneHalfUlp_59_ = lean_ctor_get_uint8(v_x_58_, 0);
switch(v_relativeToPlusOneHalfUlp_59_)
{
case 0:
{
lean_inc(v_mantissa_57_);
return v_mantissa_57_;
}
case 1:
{
lean_object* v___x_60_; lean_object* v___x_61_; lean_object* v___x_62_; 
v___x_60_ = lean_unsigned_to_nat(2u);
v___x_61_ = lean_nat_mod(v_mantissa_57_, v___x_60_);
v___x_62_ = lean_nat_add(v_mantissa_57_, v___x_61_);
lean_dec(v___x_61_);
return v___x_62_;
}
default: 
{
lean_object* v___x_63_; lean_object* v___x_64_; 
v___x_63_ = lean_unsigned_to_nat(1u);
v___x_64_ = lean_nat_add(v_mantissa_57_, v___x_63_);
return v___x_64_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Float_Model_UnpackedFloat_Accuracy_roundToNearestEven___boxed(lean_object* v_mantissa_65_, lean_object* v_x_66_){
_start:
{
lean_object* v_res_67_; 
v_res_67_ = l_Float_Model_UnpackedFloat_Accuracy_roundToNearestEven(v_mantissa_65_, v_x_66_);
lean_dec(v_x_66_);
lean_dec(v_mantissa_65_);
return v_res_67_;
}
}
LEAN_EXPORT lean_object* l_Float_Model_UnpackedFloat_ExtendedMantissa_accuracy(lean_object* v_x_74_){
_start:
{
uint8_t v_roundBit_75_; 
v_roundBit_75_ = lean_ctor_get_uint8(v_x_74_, sizeof(void*)*1);
if (v_roundBit_75_ == 0)
{
uint8_t v_stickyBit_76_; 
v_stickyBit_76_ = lean_ctor_get_uint8(v_x_74_, sizeof(void*)*1 + 1);
if (v_stickyBit_76_ == 0)
{
lean_object* v___x_77_; 
v___x_77_ = lean_box(0);
return v___x_77_;
}
else
{
lean_object* v___x_78_; 
v___x_78_ = ((lean_object*)(l_Float_Model_UnpackedFloat_ExtendedMantissa_accuracy___closed__0));
return v___x_78_;
}
}
else
{
uint8_t v_stickyBit_79_; 
v_stickyBit_79_ = lean_ctor_get_uint8(v_x_74_, sizeof(void*)*1 + 1);
if (v_stickyBit_79_ == 0)
{
lean_object* v___x_80_; 
v___x_80_ = ((lean_object*)(l_Float_Model_UnpackedFloat_ExtendedMantissa_accuracy___closed__1));
return v___x_80_;
}
else
{
lean_object* v___x_81_; 
v___x_81_ = ((lean_object*)(l_Float_Model_UnpackedFloat_ExtendedMantissa_accuracy___closed__2));
return v___x_81_;
}
}
}
}
LEAN_EXPORT lean_object* l_Float_Model_UnpackedFloat_ExtendedMantissa_accuracy___boxed(lean_object* v_x_82_){
_start:
{
lean_object* v_res_83_; 
v_res_83_ = l_Float_Model_UnpackedFloat_ExtendedMantissa_accuracy(v_x_82_);
lean_dec_ref(v_x_82_);
return v_res_83_;
}
}
LEAN_EXPORT lean_object* l_Float_Model_UnpackedFloat_ExtendedMantissa_roundedMantissa(lean_object* v_em_84_){
_start:
{
lean_object* v_mantissa_85_; lean_object* v___x_86_; lean_object* v___x_87_; 
v_mantissa_85_ = lean_ctor_get(v_em_84_, 0);
v___x_86_ = l_Float_Model_UnpackedFloat_ExtendedMantissa_accuracy(v_em_84_);
v___x_87_ = l_Float_Model_UnpackedFloat_Accuracy_roundToNearestEven(v_mantissa_85_, v___x_86_);
lean_dec(v___x_86_);
return v___x_87_;
}
}
LEAN_EXPORT lean_object* l_Float_Model_UnpackedFloat_ExtendedMantissa_roundedMantissa___boxed(lean_object* v_em_88_){
_start:
{
lean_object* v_res_89_; 
v_res_89_ = l_Float_Model_UnpackedFloat_ExtendedMantissa_roundedMantissa(v_em_88_);
lean_dec_ref(v_em_88_);
return v_res_89_;
}
}
LEAN_EXPORT lean_struct_o_u8_u8 l_Float_Model_UnpackedFloat_ExtendedMantissa_ofMantissaAndAccuracy___unboxed(lean_object* v_mantissa_90_, lean_object* v_accuracy_91_){
_start:
{
if (lean_obj_tag(v_accuracy_91_) == 0)
{
uint8_t v___x_92_; lean_struct_o_u8_u8 v___s_93_; 
v___x_92_ = 0;
v___s_93_.f0 = v_mantissa_90_;
v___s_93_.f1 = v___x_92_;
v___s_93_.f2 = v___x_92_;
return v___s_93_;
}
else
{
uint8_t v_relativeToPlusOneHalfUlp_94_; 
v_relativeToPlusOneHalfUlp_94_ = lean_ctor_get_uint8(v_accuracy_91_, 0);
switch(v_relativeToPlusOneHalfUlp_94_)
{
case 0:
{
uint8_t v___x_95_; uint8_t v___x_96_; lean_struct_o_u8_u8 v___s_97_; 
v___x_95_ = 0;
v___x_96_ = 1;
v___s_97_.f0 = v_mantissa_90_;
v___s_97_.f1 = v___x_95_;
v___s_97_.f2 = v___x_96_;
return v___s_97_;
}
case 1:
{
uint8_t v___x_98_; uint8_t v___x_99_; lean_struct_o_u8_u8 v___s_100_; 
v___x_98_ = 1;
v___x_99_ = 0;
v___s_100_.f0 = v_mantissa_90_;
v___s_100_.f1 = v___x_98_;
v___s_100_.f2 = v___x_99_;
return v___s_100_;
}
default: 
{
uint8_t v___x_101_; lean_struct_o_u8_u8 v___s_102_; 
v___x_101_ = 1;
v___s_102_.f0 = v_mantissa_90_;
v___s_102_.f1 = v___x_101_;
v___s_102_.f2 = v___x_101_;
return v___s_102_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Float_Model_UnpackedFloat_ExtendedMantissa_ofMantissaAndAccuracy(lean_object* v_mantissa_103_, lean_object* v_accuracy_104_){
_start:
{
lean_struct_o_u8_u8 v___r_105_; lean_object* v___f_106_; uint8_t v___f_107_; uint8_t v___f_108_; lean_object* v___y_109_; 
v___r_105_ = l_Float_Model_UnpackedFloat_ExtendedMantissa_ofMantissaAndAccuracy___unboxed(v_mantissa_103_, v_accuracy_104_);
v___f_106_ = v___r_105_.f0;
v___f_107_ = v___r_105_.f1;
v___f_108_ = v___r_105_.f2;
v___y_109_ = lean_alloc_ctor(0, 1, 2);
lean_ctor_set(v___y_109_, 0, v___f_106_);
lean_ctor_set_uint8(v___y_109_, sizeof(void*)*1, v___f_107_);
lean_ctor_set_uint8(v___y_109_, sizeof(void*)*1 + 1, v___f_108_);
return v___y_109_;
}
}
LEAN_EXPORT lean_object* l_Float_Model_UnpackedFloat_ExtendedMantissa_ofMantissaAndAccuracy___unboxed___boxed(lean_object* v_mantissa_110_, lean_object* v_accuracy_111_){
_start:
{
lean_struct_o_u8_u8 v_res_112_; lean_object* v_r_113_; 
v_res_112_ = l_Float_Model_UnpackedFloat_ExtendedMantissa_ofMantissaAndAccuracy___unboxed(v_mantissa_110_, v_accuracy_111_);
lean_dec(v_accuracy_111_);
v_r_113_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_r_113_, 0, v_res_112_.f0);
lean_ctor_set(v_r_113_, 1, lean_box(v_res_112_.f1));
lean_ctor_set(v_r_113_, 2, lean_box(v_res_112_.f2));
return v_r_113_;
}
}
LEAN_EXPORT lean_object* l_Float_Model_UnpackedFloat_ExtendedMantissa_ofMantissaAndAccuracy___boxed(lean_object* v_mantissa_114_, lean_object* v_accuracy_115_){
_start:
{
lean_object* v_res_116_; 
v_res_116_ = l_Float_Model_UnpackedFloat_ExtendedMantissa_ofMantissaAndAccuracy(v_mantissa_114_, v_accuracy_115_);
lean_dec(v_accuracy_115_);
return v_res_116_;
}
}
LEAN_EXPORT lean_object* l_Float_Model_UnpackedFloat_ExtendedMantissa_shiftRightOne(lean_object* v_em_117_){
_start:
{
lean_object* v_mantissa_118_; uint8_t v_roundBit_119_; uint8_t v_stickyBit_120_; lean_object* v___x_122_; uint8_t v_isShared_123_; uint8_t v_isSharedCheck_140_; 
v_mantissa_118_ = lean_ctor_get(v_em_117_, 0);
v_roundBit_119_ = lean_ctor_get_uint8(v_em_117_, sizeof(void*)*1);
v_stickyBit_120_ = lean_ctor_get_uint8(v_em_117_, sizeof(void*)*1 + 1);
v_isSharedCheck_140_ = !lean_is_exclusive(v_em_117_);
if (v_isSharedCheck_140_ == 0)
{
v___x_122_ = v_em_117_;
v_isShared_123_ = v_isSharedCheck_140_;
goto v_resetjp_121_;
}
else
{
lean_inc(v_mantissa_118_);
lean_dec(v_em_117_);
v___x_122_ = lean_box(0);
v_isShared_123_ = v_isSharedCheck_140_;
goto v_resetjp_121_;
}
v_resetjp_121_:
{
lean_object* v___x_124_; lean_object* v___x_125_; lean_object* v___x_126_; uint8_t v___y_128_; lean_object* v___x_135_; lean_object* v___x_136_; uint8_t v___x_137_; 
v___x_124_ = lean_unsigned_to_nat(2u);
v___x_125_ = lean_unsigned_to_nat(1u);
v___x_126_ = lean_nat_shiftr(v_mantissa_118_, v___x_125_);
v___x_135_ = lean_nat_mod(v_mantissa_118_, v___x_124_);
lean_dec(v_mantissa_118_);
v___x_136_ = lean_unsigned_to_nat(0u);
v___x_137_ = lean_nat_dec_eq(v___x_135_, v___x_136_);
lean_dec(v___x_135_);
if (v___x_137_ == 0)
{
uint8_t v___x_138_; 
v___x_138_ = 1;
v___y_128_ = v___x_138_;
goto v___jp_127_;
}
else
{
uint8_t v___x_139_; 
v___x_139_ = 0;
v___y_128_ = v___x_139_;
goto v___jp_127_;
}
v___jp_127_:
{
if (v_roundBit_119_ == 0)
{
lean_object* v___x_130_; 
if (v_isShared_123_ == 0)
{
lean_ctor_set(v___x_122_, 0, v___x_126_);
v___x_130_ = v___x_122_;
goto v_reusejp_129_;
}
else
{
lean_object* v_reuseFailAlloc_131_; 
v_reuseFailAlloc_131_ = lean_alloc_ctor(0, 1, 2);
lean_ctor_set(v_reuseFailAlloc_131_, 0, v___x_126_);
lean_ctor_set_uint8(v_reuseFailAlloc_131_, sizeof(void*)*1 + 1, v_stickyBit_120_);
v___x_130_ = v_reuseFailAlloc_131_;
goto v_reusejp_129_;
}
v_reusejp_129_:
{
lean_ctor_set_uint8(v___x_130_, sizeof(void*)*1, v___y_128_);
return v___x_130_;
}
}
else
{
lean_object* v___x_133_; 
if (v_isShared_123_ == 0)
{
lean_ctor_set(v___x_122_, 0, v___x_126_);
v___x_133_ = v___x_122_;
goto v_reusejp_132_;
}
else
{
lean_object* v_reuseFailAlloc_134_; 
v_reuseFailAlloc_134_ = lean_alloc_ctor(0, 1, 2);
lean_ctor_set(v_reuseFailAlloc_134_, 0, v___x_126_);
v___x_133_ = v_reuseFailAlloc_134_;
goto v_reusejp_132_;
}
v_reusejp_132_:
{
lean_ctor_set_uint8(v___x_133_, sizeof(void*)*1, v___y_128_);
lean_ctor_set_uint8(v___x_133_, sizeof(void*)*1 + 1, v_roundBit_119_);
return v___x_133_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Float_Model_UnpackedFloat_ExtendedMantissa_instHShiftRightNat___lam__0(lean_object* v_em_142_, lean_object* v_n_143_){
_start:
{
lean_object* v___x_144_; lean_object* v___x_145_; 
v___x_144_ = ((lean_object*)(l_Float_Model_UnpackedFloat_ExtendedMantissa_instHShiftRightNat___lam__0___closed__0));
v___x_145_ = l___private_Init_Data_Nat_Basic_0__Nat_iterateTR_loop(lean_box(0), v___x_144_, v_n_143_, v_em_142_);
return v___x_145_;
}
}
LEAN_EXPORT lean_object* l_Nat_cast___at___00Float_Model_UnpackedFloat_shiftToExponent_spec__1(lean_object* v_a_148_){
_start:
{
lean_object* v___x_149_; 
v___x_149_ = lean_nat_to_int(v_a_148_);
return v___x_149_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Nat_Basic_0__Nat_iterateTR_loop___at___00Float_Model_UnpackedFloat_shiftToExponent_spec__0(lean_object* v_x_150_, lean_object* v_x_151_){
_start:
{
lean_object* v_zero_152_; uint8_t v_isZero_153_; 
v_zero_152_ = lean_unsigned_to_nat(0u);
v_isZero_153_ = lean_nat_dec_eq(v_x_150_, v_zero_152_);
if (v_isZero_153_ == 1)
{
lean_dec(v_x_150_);
return v_x_151_;
}
else
{
lean_object* v_one_154_; lean_object* v_n_155_; lean_object* v___x_156_; 
v_one_154_ = lean_unsigned_to_nat(1u);
v_n_155_ = lean_nat_sub(v_x_150_, v_one_154_);
lean_dec(v_x_150_);
v___x_156_ = l_Float_Model_UnpackedFloat_ExtendedMantissa_shiftRightOne(v_x_151_);
v_x_150_ = v_n_155_;
v_x_151_ = v___x_156_;
goto _start;
}
}
}
LEAN_EXPORT lean_struct_o_u8_u8_o l_Float_Model_UnpackedFloat_shiftToExponent___unboxed(lean_object* v_mantissa_158_, lean_object* v_exponent_159_, lean_object* v_accuracy_160_, lean_object* v_targetExponent_161_){
_start:
{
lean_object* v___x_162_; lean_object* v_shiftAmount_163_; lean_object* v_initialExtendedMantissa_164_; lean_object* v___x_165_; lean_object* v___x_166_; lean_object* v___x_167_; lean_object* v___f_168_; uint8_t v___f_169_; uint8_t v___f_170_; lean_struct_o_u8_u8_o v___s_171_; 
v___x_162_ = lean_int_sub(v_targetExponent_161_, v_exponent_159_);
v_shiftAmount_163_ = l_Int_toNat(v___x_162_);
lean_dec(v___x_162_);
v_initialExtendedMantissa_164_ = l_Float_Model_UnpackedFloat_ExtendedMantissa_ofMantissaAndAccuracy(v_mantissa_158_, v_accuracy_160_);
lean_inc(v_shiftAmount_163_);
v___x_165_ = l___private_Init_Data_Nat_Basic_0__Nat_iterateTR_loop___at___00Float_Model_UnpackedFloat_shiftToExponent_spec__0(v_shiftAmount_163_, v_initialExtendedMantissa_164_);
v___x_166_ = lean_nat_to_int(v_shiftAmount_163_);
v___x_167_ = lean_int_add(v_exponent_159_, v___x_166_);
lean_dec(v___x_166_);
v___f_168_ = lean_ctor_get(v___x_165_, 0);
lean_inc(v___f_168_);
v___f_169_ = lean_ctor_get_uint8(v___x_165_, sizeof(void*)*1);
v___f_170_ = lean_ctor_get_uint8(v___x_165_, sizeof(void*)*1 + 1);
lean_dec_ref(v___x_165_);
v___s_171_.f0 = v___f_168_;
v___s_171_.f1 = v___f_169_;
v___s_171_.f2 = v___f_170_;
v___s_171_.f3 = v___x_167_;
return v___s_171_;
}
}
LEAN_EXPORT lean_object* l_Float_Model_UnpackedFloat_shiftToExponent(lean_object* v_mantissa_172_, lean_object* v_exponent_173_, lean_object* v_accuracy_174_, lean_object* v_targetExponent_175_){
_start:
{
lean_struct_o_u8_u8_o v___r_176_; lean_object* v___f_177_; lean_object* v___f_178_; uint8_t v___f_179_; uint8_t v___f_180_; lean_object* v___y_181_; lean_object* v___y_182_; 
v___r_176_ = l_Float_Model_UnpackedFloat_shiftToExponent___unboxed(v_mantissa_172_, v_exponent_173_, v_accuracy_174_, v_targetExponent_175_);
v___f_177_ = v___r_176_.f3;
v___f_178_ = v___r_176_.f0;
v___f_179_ = v___r_176_.f1;
v___f_180_ = v___r_176_.f2;
v___y_181_ = lean_alloc_ctor(0, 1, 2);
lean_ctor_set(v___y_181_, 0, v___f_178_);
lean_ctor_set_uint8(v___y_181_, sizeof(void*)*1, v___f_179_);
lean_ctor_set_uint8(v___y_181_, sizeof(void*)*1 + 1, v___f_180_);
v___y_182_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_182_, 0, v___y_181_);
lean_ctor_set(v___y_182_, 1, v___f_177_);
return v___y_182_;
}
}
LEAN_EXPORT lean_object* l_Float_Model_UnpackedFloat_shiftToExponent___unboxed___boxed(lean_object* v_mantissa_183_, lean_object* v_exponent_184_, lean_object* v_accuracy_185_, lean_object* v_targetExponent_186_){
_start:
{
lean_struct_o_u8_u8_o v_res_187_; lean_object* v_r_188_; 
v_res_187_ = l_Float_Model_UnpackedFloat_shiftToExponent___unboxed(v_mantissa_183_, v_exponent_184_, v_accuracy_185_, v_targetExponent_186_);
lean_dec(v_targetExponent_186_);
lean_dec(v_accuracy_185_);
lean_dec(v_exponent_184_);
v_r_188_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_r_188_, 0, v_res_187_.f0);
lean_ctor_set(v_r_188_, 1, lean_box(v_res_187_.f1));
lean_ctor_set(v_r_188_, 2, lean_box(v_res_187_.f2));
lean_ctor_set(v_r_188_, 3, v_res_187_.f3);
return v_r_188_;
}
}
LEAN_EXPORT lean_object* l_Float_Model_UnpackedFloat_shiftToExponent___boxed(lean_object* v_mantissa_189_, lean_object* v_exponent_190_, lean_object* v_accuracy_191_, lean_object* v_targetExponent_192_){
_start:
{
lean_object* v_res_193_; 
v_res_193_ = l_Float_Model_UnpackedFloat_shiftToExponent(v_mantissa_189_, v_exponent_190_, v_accuracy_191_, v_targetExponent_192_);
lean_dec(v_targetExponent_192_);
lean_dec(v_accuracy_191_);
lean_dec(v_exponent_190_);
return v_res_193_;
}
}
LEAN_EXPORT lean_struct_o_u8_u8_o l_Float_Model_UnpackedFloat_shiftToTargetExponent___unboxed(lean_object* v_spec_194_, lean_object* v_mantissa_195_, lean_object* v_exponent_196_, lean_object* v_accuracy_197_){
_start:
{
lean_object* v___x_198_; lean_object* v_targetExponent_199_; lean_struct_o_u8_u8_o v___x_200_; 
v___x_198_ = l_Float_Model_totalExponent(v_mantissa_195_, v_exponent_196_);
v_targetExponent_199_ = l_Float_Model_Format_targetExponent(v_spec_194_, v___x_198_);
lean_dec(v___x_198_);
v___x_200_ = l_Float_Model_UnpackedFloat_shiftToExponent___unboxed(v_mantissa_195_, v_exponent_196_, v_accuracy_197_, v_targetExponent_199_);
lean_dec(v_targetExponent_199_);
return v___x_200_;
}
}
LEAN_EXPORT lean_object* l_Float_Model_UnpackedFloat_shiftToTargetExponent(lean_object* v_spec_201_, lean_object* v_mantissa_202_, lean_object* v_exponent_203_, lean_object* v_accuracy_204_){
_start:
{
lean_struct_o_u8_u8_o v___r_205_; lean_object* v___f_206_; lean_object* v___f_207_; uint8_t v___f_208_; uint8_t v___f_209_; lean_object* v___y_210_; lean_object* v___y_211_; 
v___r_205_ = l_Float_Model_UnpackedFloat_shiftToTargetExponent___unboxed(v_spec_201_, v_mantissa_202_, v_exponent_203_, v_accuracy_204_);
v___f_206_ = v___r_205_.f3;
v___f_207_ = v___r_205_.f0;
v___f_208_ = v___r_205_.f1;
v___f_209_ = v___r_205_.f2;
v___y_210_ = lean_alloc_ctor(0, 1, 2);
lean_ctor_set(v___y_210_, 0, v___f_207_);
lean_ctor_set_uint8(v___y_210_, sizeof(void*)*1, v___f_208_);
lean_ctor_set_uint8(v___y_210_, sizeof(void*)*1 + 1, v___f_209_);
v___y_211_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_211_, 0, v___y_210_);
lean_ctor_set(v___y_211_, 1, v___f_206_);
return v___y_211_;
}
}
LEAN_EXPORT lean_object* l_Float_Model_UnpackedFloat_shiftToTargetExponent___unboxed___boxed(lean_object* v_spec_212_, lean_object* v_mantissa_213_, lean_object* v_exponent_214_, lean_object* v_accuracy_215_){
_start:
{
lean_struct_o_u8_u8_o v_res_216_; lean_object* v_r_217_; 
v_res_216_ = l_Float_Model_UnpackedFloat_shiftToTargetExponent___unboxed(v_spec_212_, v_mantissa_213_, v_exponent_214_, v_accuracy_215_);
lean_dec(v_accuracy_215_);
lean_dec(v_exponent_214_);
lean_dec_ref(v_spec_212_);
v_r_217_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_r_217_, 0, v_res_216_.f0);
lean_ctor_set(v_r_217_, 1, lean_box(v_res_216_.f1));
lean_ctor_set(v_r_217_, 2, lean_box(v_res_216_.f2));
lean_ctor_set(v_r_217_, 3, v_res_216_.f3);
return v_r_217_;
}
}
LEAN_EXPORT lean_object* l_Float_Model_UnpackedFloat_shiftToTargetExponent___boxed(lean_object* v_spec_218_, lean_object* v_mantissa_219_, lean_object* v_exponent_220_, lean_object* v_accuracy_221_){
_start:
{
lean_object* v_res_222_; 
v_res_222_ = l_Float_Model_UnpackedFloat_shiftToTargetExponent(v_spec_218_, v_mantissa_219_, v_exponent_220_, v_accuracy_221_);
lean_dec(v_accuracy_221_);
lean_dec(v_exponent_220_);
lean_dec_ref(v_spec_218_);
return v_res_222_;
}
}
LEAN_EXPORT lean_object* l_Float_Model_UnpackedFloat_roundWithAccuracy(lean_object* v_spec_223_, uint8_t v_sign_224_, lean_object* v_mantissa_225_, lean_object* v_exponent_226_, lean_object* v_accuracy_227_){
_start:
{
lean_struct_o_u8_u8_o v___x_228_; lean_object* v___f_229_; uint8_t v___f_230_; uint8_t v___f_231_; lean_object* v_fst_232_; lean_object* v_snd_233_; lean_object* v___f_234_; lean_object* v_roundedEm_u2081_235_; lean_object* v___x_236_; lean_struct_o_u8_u8_o v___x_237_; lean_object* v_snd_238_; lean_object* v_mantissa_239_; lean_object* v___x_240_; uint8_t v___x_241_; 
v___x_228_ = l_Float_Model_UnpackedFloat_shiftToTargetExponent___unboxed(v_spec_223_, v_mantissa_225_, v_exponent_226_, v_accuracy_227_);
v___f_229_ = v___x_228_.f0;
v___f_230_ = v___x_228_.f1;
v___f_231_ = v___x_228_.f2;
lean_inc(v___f_229_);
v_fst_232_ = lean_alloc_ctor(0, 1, 2);
lean_ctor_set(v_fst_232_, 0, v___f_229_);
lean_ctor_set_uint8(v_fst_232_, sizeof(void*)*1, v___f_230_);
lean_ctor_set_uint8(v_fst_232_, sizeof(void*)*1 + 1, v___f_231_);
v_snd_233_ = v___x_228_.f3;
v___f_234_ = v___x_228_.f0;
lean_dec(v___f_234_);
v_roundedEm_u2081_235_ = l_Float_Model_UnpackedFloat_ExtendedMantissa_roundedMantissa(v_fst_232_);
lean_dec_ref_known(v_fst_232_, 1);
v___x_236_ = lean_box(0);
v___x_237_ = l_Float_Model_UnpackedFloat_shiftToTargetExponent___unboxed(v_spec_223_, v_roundedEm_u2081_235_, v_snd_233_, v___x_236_);
lean_dec(v_snd_233_);
v_snd_238_ = v___x_237_.f3;
v_mantissa_239_ = v___x_237_.f0;
v___x_240_ = lean_unsigned_to_nat(0u);
v___x_241_ = lean_nat_dec_eq(v_mantissa_239_, v___x_240_);
if (v___x_241_ == 0)
{
lean_object* v___x_242_; 
v___x_242_ = lean_alloc_ctor(3, 2, 1);
lean_ctor_set(v___x_242_, 0, v_mantissa_239_);
lean_ctor_set(v___x_242_, 1, v_snd_238_);
lean_ctor_set_uint8(v___x_242_, sizeof(void*)*2, v_sign_224_);
return v___x_242_;
}
else
{
lean_object* v___x_243_; 
lean_dec(v_mantissa_239_);
lean_dec(v_snd_238_);
v___x_243_ = lean_alloc_ctor(2, 0, 1);
lean_ctor_set_uint8(v___x_243_, 0, v_sign_224_);
return v___x_243_;
}
}
}
LEAN_EXPORT lean_object* l_Float_Model_UnpackedFloat_roundWithAccuracy___boxed(lean_object* v_spec_244_, lean_object* v_sign_245_, lean_object* v_mantissa_246_, lean_object* v_exponent_247_, lean_object* v_accuracy_248_){
_start:
{
uint8_t v_sign_boxed_249_; lean_object* v_res_250_; 
v_sign_boxed_249_ = lean_unbox(v_sign_245_);
v_res_250_ = l_Float_Model_UnpackedFloat_roundWithAccuracy(v_spec_244_, v_sign_boxed_249_, v_mantissa_246_, v_exponent_247_, v_accuracy_248_);
lean_dec(v_accuracy_248_);
lean_dec(v_exponent_247_);
lean_dec_ref(v_spec_244_);
return v_res_250_;
}
}
LEAN_EXPORT lean_object* l_Float_Model_UnpackedFloat_decreaseExponent(lean_object* v_mantissa_251_, lean_object* v_exponent_252_, lean_object* v_targetExponent_253_){
_start:
{
lean_object* v___x_254_; lean_object* v_shiftAmount_255_; lean_object* v___x_256_; lean_object* v___x_257_; lean_object* v___x_258_; lean_object* v___x_259_; 
v___x_254_ = lean_int_sub(v_exponent_252_, v_targetExponent_253_);
v_shiftAmount_255_ = l_Int_toNat(v___x_254_);
lean_dec(v___x_254_);
v___x_256_ = lean_nat_shiftl(v_mantissa_251_, v_shiftAmount_255_);
v___x_257_ = lean_nat_to_int(v_shiftAmount_255_);
v___x_258_ = lean_int_sub(v_exponent_252_, v___x_257_);
lean_dec(v___x_257_);
v___x_259_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_259_, 0, v___x_256_);
lean_ctor_set(v___x_259_, 1, v___x_258_);
return v___x_259_;
}
}
LEAN_EXPORT lean_object* l_Float_Model_UnpackedFloat_decreaseExponent___boxed(lean_object* v_mantissa_260_, lean_object* v_exponent_261_, lean_object* v_targetExponent_262_){
_start:
{
lean_object* v_res_263_; 
v_res_263_ = l_Float_Model_UnpackedFloat_decreaseExponent(v_mantissa_260_, v_exponent_261_, v_targetExponent_262_);
lean_dec(v_targetExponent_262_);
lean_dec(v_exponent_261_);
lean_dec(v_mantissa_260_);
return v_res_263_;
}
}
LEAN_EXPORT lean_object* l_Float_Model_UnpackedFloat_round(lean_object* v_spec_264_, uint8_t v_sign_265_, lean_object* v_mantissa_266_, lean_object* v_exponent_267_){
_start:
{
lean_object* v___x_268_; lean_object* v_targetExponent_269_; lean_object* v___x_270_; lean_object* v_fst_271_; lean_object* v_snd_272_; lean_object* v___x_273_; lean_object* v___x_274_; 
v___x_268_ = l_Float_Model_totalExponent(v_mantissa_266_, v_exponent_267_);
v_targetExponent_269_ = l_Float_Model_Format_targetExponent(v_spec_264_, v___x_268_);
lean_dec(v___x_268_);
v___x_270_ = l_Float_Model_UnpackedFloat_decreaseExponent(v_mantissa_266_, v_exponent_267_, v_targetExponent_269_);
lean_dec(v_targetExponent_269_);
v_fst_271_ = lean_ctor_get(v___x_270_, 0);
lean_inc(v_fst_271_);
v_snd_272_ = lean_ctor_get(v___x_270_, 1);
lean_inc(v_snd_272_);
lean_dec_ref(v___x_270_);
v___x_273_ = lean_box(0);
v___x_274_ = l_Float_Model_UnpackedFloat_roundWithAccuracy(v_spec_264_, v_sign_265_, v_fst_271_, v_snd_272_, v___x_273_);
lean_dec(v_snd_272_);
return v___x_274_;
}
}
LEAN_EXPORT lean_object* l_Float_Model_UnpackedFloat_round___boxed(lean_object* v_spec_275_, lean_object* v_sign_276_, lean_object* v_mantissa_277_, lean_object* v_exponent_278_){
_start:
{
uint8_t v_sign_boxed_279_; lean_object* v_res_280_; 
v_sign_boxed_279_ = lean_unbox(v_sign_276_);
v_res_280_ = l_Float_Model_UnpackedFloat_round(v_spec_275_, v_sign_boxed_279_, v_mantissa_277_, v_exponent_278_);
lean_dec(v_exponent_278_);
lean_dec(v_mantissa_277_);
lean_dec_ref(v_spec_275_);
return v_res_280_;
}
}
static lean_object* _init_l_Float_Model_UnpackedFloat_normalize___closed__0(void){
_start:
{
lean_object* v___x_281_; lean_object* v___x_282_; 
v___x_281_ = lean_unsigned_to_nat(0u);
v___x_282_ = lean_nat_to_int(v___x_281_);
return v___x_282_;
}
}
LEAN_EXPORT lean_object* l_Float_Model_UnpackedFloat_normalize(lean_object* v_spec_283_, lean_object* v_mantissa_284_, lean_object* v_exponent_285_, uint8_t v_zeroSign_286_){
_start:
{
lean_object* v___x_287_; uint8_t v___x_288_; 
v___x_287_ = lean_obj_once(&l_Float_Model_UnpackedFloat_normalize___closed__0, &l_Float_Model_UnpackedFloat_normalize___closed__0_once, _init_l_Float_Model_UnpackedFloat_normalize___closed__0);
v___x_288_ = lean_int_dec_lt(v_mantissa_284_, v___x_287_);
if (v___x_288_ == 0)
{
uint8_t v___x_289_; 
v___x_289_ = lean_int_dec_eq(v_mantissa_284_, v___x_287_);
if (v___x_289_ == 0)
{
uint8_t v___x_290_; lean_object* v___x_291_; lean_object* v___x_292_; 
v___x_290_ = 1;
v___x_291_ = l_Int_toNat(v_mantissa_284_);
v___x_292_ = l_Float_Model_UnpackedFloat_round(v_spec_283_, v___x_290_, v___x_291_, v_exponent_285_);
lean_dec(v___x_291_);
return v___x_292_;
}
else
{
lean_object* v___x_293_; 
v___x_293_ = lean_alloc_ctor(2, 0, 1);
lean_ctor_set_uint8(v___x_293_, 0, v_zeroSign_286_);
return v___x_293_;
}
}
else
{
uint8_t v___x_294_; lean_object* v___x_295_; lean_object* v___x_296_; lean_object* v___x_297_; 
v___x_294_ = 0;
v___x_295_ = lean_int_neg(v_mantissa_284_);
v___x_296_ = l_Int_toNat(v___x_295_);
lean_dec(v___x_295_);
v___x_297_ = l_Float_Model_UnpackedFloat_round(v_spec_283_, v___x_294_, v___x_296_, v_exponent_285_);
lean_dec(v___x_296_);
return v___x_297_;
}
}
}
LEAN_EXPORT lean_object* l_Float_Model_UnpackedFloat_normalize___boxed(lean_object* v_spec_298_, lean_object* v_mantissa_299_, lean_object* v_exponent_300_, lean_object* v_zeroSign_301_){
_start:
{
uint8_t v_zeroSign_boxed_302_; lean_object* v_res_303_; 
v_zeroSign_boxed_302_ = lean_unbox(v_zeroSign_301_);
v_res_303_ = l_Float_Model_UnpackedFloat_normalize(v_spec_298_, v_mantissa_299_, v_exponent_300_, v_zeroSign_boxed_302_);
lean_dec(v_exponent_300_);
lean_dec(v_mantissa_299_);
lean_dec_ref(v_spec_298_);
return v_res_303_;
}
}
lean_object* runtime_initialize_Init_Data_Float_Model_Unpacked_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Float_Model_Format_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Float_Model_Unpacked_Sign(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Init_Data_Float_Model_Unpacked_Round(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Data_Float_Model_Unpacked_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Float_Model_Format_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Float_Model_Unpacked_Sign(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Init_Data_Float_Model_Unpacked_Round(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Data_Float_Model_Unpacked_Basic(uint8_t builtin);
lean_object* initialize_Init_Data_Float_Model_Format_Basic(uint8_t builtin);
lean_object* initialize_Init_Data_Float_Model_Unpacked_Sign(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Init_Data_Float_Model_Unpacked_Round(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Data_Float_Model_Unpacked_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Float_Model_Format_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Float_Model_Unpacked_Sign(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Float_Model_Unpacked_Round(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Init_Data_Float_Model_Unpacked_Round(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Init_Data_Float_Model_Unpacked_Round(builtin);
}
#ifdef __cplusplus
}
#endif
