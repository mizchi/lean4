// Lean compiler output
// Module: Init.Grind.Module.NatModuleNorm
// Imports: public import Init.Grind.Ordered.Linarith import Init.Data.AC import Init.Data.Int.DivMod.Lemmas import Init.Data.Int.LemmasAux import Init.Omega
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
lean_object* lean_nat_to_int(lean_object*);
uint8_t lean_int_dec_lt(lean_object*, lean_object*);
lean_object* lean_nat_abs(lean_object*);
lean_object* l_Lean_RArray_getImpl___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Grind_Linarith_Poly_combine(lean_object*, lean_object*);
lean_object* l_Lean_Grind_Linarith_Poly_mul(lean_object*, lean_object*);
uint8_t l_Lean_Grind_Linarith_instBEqPoly_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Expr_denoteN___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Expr_denoteN___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Expr_denoteN___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Expr_denoteN___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Expr_denoteN(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Expr_denoteN___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Grind_Linarith_Poly_denoteN___flat___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Grind_Linarith_Poly_denoteN___flat___redArg___closed__0;
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_denoteN___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_denoteN___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_denoteN___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_denoteN___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_denoteN(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_denoteN___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_Module_NatModuleNorm_0__Lean_Grind_Linarith_Poly_denoteN_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_Module_NatModuleNorm_0__Lean_Grind_Linarith_Poly_denoteN_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_Module_NatModuleNorm_0__Lean_Grind_Linarith_Poly_denote_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_Module_NatModuleNorm_0__Lean_Grind_Linarith_Poly_denote_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_Module_NatModuleNorm_0__Lean_Grind_Linarith_Poly_combine_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_Module_NatModuleNorm_0__Lean_Grind_Linarith_Poly_combine_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_cast___at___00Lean_Grind_Linarith_Expr_toPolyN_spec__0(lean_object*);
static lean_once_cell_t l_Lean_Grind_Linarith_Expr_toPolyN___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Grind_Linarith_Expr_toPolyN___closed__0;
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Expr_toPolyN(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_Module_NatModuleNorm_0__Lean_Grind_Linarith_Expr_denoteN_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Grind_Module_NatModuleNorm_0__Lean_Grind_Linarith_Expr_denoteN_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Grind_Linarith_eq__normN__cert(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_eq__normN__cert___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Expr_denoteN___flat___redArg(lean_object* v_toZero_1_, lean_object* v_toAdd_2_, lean_object* v_nsmul_3_, lean_object* v_ctx_4_, lean_object* v_x_5_){
_start:
{
switch(lean_obj_tag(v_x_5_))
{
case 1:
{
lean_object* v_i_6_; lean_object* v___x_7_; 
lean_dec(v_nsmul_3_);
lean_dec(v_toAdd_2_);
v_i_6_ = lean_ctor_get(v_x_5_, 0);
lean_inc(v_i_6_);
lean_dec_ref_known(v_x_5_, 1);
v___x_7_ = l_Lean_RArray_getImpl___redArg(v_ctx_4_, v_i_6_);
lean_dec(v_i_6_);
return v___x_7_;
}
case 2:
{
lean_object* v_a_8_; lean_object* v_b_9_; lean_object* v___x_10_; lean_object* v___x_11_; lean_object* v___x_12_; 
v_a_8_ = lean_ctor_get(v_x_5_, 0);
lean_inc(v_a_8_);
v_b_9_ = lean_ctor_get(v_x_5_, 1);
lean_inc(v_b_9_);
lean_dec_ref_known(v_x_5_, 2);
lean_inc(v_nsmul_3_);
lean_inc_n(v_toAdd_2_, 2);
v___x_10_ = l_Lean_Grind_Linarith_Expr_denoteN___flat___redArg(v_toZero_1_, v_toAdd_2_, v_nsmul_3_, v_ctx_4_, v_a_8_);
v___x_11_ = l_Lean_Grind_Linarith_Expr_denoteN___flat___redArg(v_toZero_1_, v_toAdd_2_, v_nsmul_3_, v_ctx_4_, v_b_9_);
v___x_12_ = lean_apply_2(v_toAdd_2_, v___x_10_, v___x_11_);
return v___x_12_;
}
case 5:
{
lean_object* v_k_13_; lean_object* v_a_14_; lean_object* v___x_15_; lean_object* v___x_16_; 
v_k_13_ = lean_ctor_get(v_x_5_, 0);
lean_inc(v_k_13_);
v_a_14_ = lean_ctor_get(v_x_5_, 1);
lean_inc(v_a_14_);
lean_dec_ref_known(v_x_5_, 2);
lean_inc(v_nsmul_3_);
v___x_15_ = l_Lean_Grind_Linarith_Expr_denoteN___flat___redArg(v_toZero_1_, v_toAdd_2_, v_nsmul_3_, v_ctx_4_, v_a_14_);
v___x_16_ = lean_apply_2(v_nsmul_3_, v_k_13_, v___x_15_);
return v___x_16_;
}
default: 
{
lean_dec(v_x_5_);
lean_dec(v_nsmul_3_);
lean_dec(v_toAdd_2_);
lean_inc(v_toZero_1_);
return v_toZero_1_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Expr_denoteN___flat___redArg___boxed(lean_object* v_toZero_17_, lean_object* v_toAdd_18_, lean_object* v_nsmul_19_, lean_object* v_ctx_20_, lean_object* v_x_21_){
_start:
{
lean_object* v_res_22_; 
v_res_22_ = l_Lean_Grind_Linarith_Expr_denoteN___flat___redArg(v_toZero_17_, v_toAdd_18_, v_nsmul_19_, v_ctx_20_, v_x_21_);
lean_dec_ref(v_ctx_20_);
lean_dec(v_toZero_17_);
return v_res_22_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Expr_denoteN___flat(lean_object* v_00_u03b1_23_, lean_object* v_toZero_24_, lean_object* v_toAdd_25_, lean_object* v_nsmul_26_, lean_object* v_ctx_27_, lean_object* v_x_28_){
_start:
{
lean_object* v___x_29_; 
v___x_29_ = l_Lean_Grind_Linarith_Expr_denoteN___flat___redArg(v_toZero_24_, v_toAdd_25_, v_nsmul_26_, v_ctx_27_, v_x_28_);
return v___x_29_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Expr_denoteN___flat___boxed(lean_object* v_00_u03b1_30_, lean_object* v_toZero_31_, lean_object* v_toAdd_32_, lean_object* v_nsmul_33_, lean_object* v_ctx_34_, lean_object* v_x_35_){
_start:
{
lean_object* v_res_36_; 
v_res_36_ = l_Lean_Grind_Linarith_Expr_denoteN___flat(v_00_u03b1_30_, v_toZero_31_, v_toAdd_32_, v_nsmul_33_, v_ctx_34_, v_x_35_);
lean_dec_ref(v_ctx_34_);
lean_dec(v_toZero_31_);
return v_res_36_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Expr_denoteN(lean_object* v_00_u03b1_37_, lean_object* v_inst_38_, lean_object* v_ctx_39_, lean_object* v_x_40_){
_start:
{
lean_object* v___f_41_; lean_object* v___f_42_; lean_object* v___f_43_; lean_object* v___f_44_; lean_object* v___x_45_; 
v___f_41_ = lean_ctor_get(v_inst_38_, 0);
lean_inc_ref(v___f_41_);
v___f_42_ = lean_ctor_get(v_inst_38_, 1);
lean_inc(v___f_42_);
lean_dec_ref(v_inst_38_);
v___f_43_ = lean_ctor_get(v___f_41_, 0);
lean_inc(v___f_43_);
v___f_44_ = lean_ctor_get(v___f_41_, 1);
lean_inc(v___f_44_);
lean_dec_ref(v___f_41_);
v___x_45_ = l_Lean_Grind_Linarith_Expr_denoteN___flat___redArg(v___f_43_, v___f_44_, v___f_42_, v_ctx_39_, v_x_40_);
lean_dec(v___f_43_);
return v___x_45_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Expr_denoteN___boxed(lean_object* v_00_u03b1_46_, lean_object* v_inst_47_, lean_object* v_ctx_48_, lean_object* v_x_49_){
_start:
{
lean_object* v_res_50_; 
v_res_50_ = l_Lean_Grind_Linarith_Expr_denoteN(v_00_u03b1_46_, v_inst_47_, v_ctx_48_, v_x_49_);
lean_dec_ref(v_ctx_48_);
return v_res_50_;
}
}
static lean_object* _init_l_Lean_Grind_Linarith_Poly_denoteN___flat___redArg___closed__0(void){
_start:
{
lean_object* v___x_51_; lean_object* v___x_52_; 
v___x_51_ = lean_unsigned_to_nat(0u);
v___x_52_ = lean_nat_to_int(v___x_51_);
return v___x_52_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_denoteN___flat___redArg(lean_object* v_toZero_53_, lean_object* v_toAdd_54_, lean_object* v_nsmul_55_, lean_object* v_ctx_56_, lean_object* v_p_57_){
_start:
{
if (lean_obj_tag(v_p_57_) == 0)
{
lean_dec(v_nsmul_55_);
lean_dec(v_toAdd_54_);
lean_inc(v_toZero_53_);
return v_toZero_53_;
}
else
{
lean_object* v_k_58_; lean_object* v_v_59_; lean_object* v_p_60_; lean_object* v___x_61_; uint8_t v___x_62_; 
v_k_58_ = lean_ctor_get(v_p_57_, 0);
v_v_59_ = lean_ctor_get(v_p_57_, 1);
v_p_60_ = lean_ctor_get(v_p_57_, 2);
v___x_61_ = lean_obj_once(&l_Lean_Grind_Linarith_Poly_denoteN___flat___redArg___closed__0, &l_Lean_Grind_Linarith_Poly_denoteN___flat___redArg___closed__0_once, _init_l_Lean_Grind_Linarith_Poly_denoteN___flat___redArg___closed__0);
v___x_62_ = lean_int_dec_lt(v_k_58_, v___x_61_);
if (v___x_62_ == 0)
{
lean_object* v___x_63_; lean_object* v___x_64_; lean_object* v___x_65_; lean_object* v___x_66_; lean_object* v___x_67_; 
v___x_63_ = lean_nat_abs(v_k_58_);
v___x_64_ = l_Lean_RArray_getImpl___redArg(v_ctx_56_, v_v_59_);
lean_inc(v_nsmul_55_);
v___x_65_ = lean_apply_2(v_nsmul_55_, v___x_63_, v___x_64_);
lean_inc(v_toAdd_54_);
v___x_66_ = l_Lean_Grind_Linarith_Poly_denoteN___flat___redArg(v_toZero_53_, v_toAdd_54_, v_nsmul_55_, v_ctx_56_, v_p_60_);
v___x_67_ = lean_apply_2(v_toAdd_54_, v___x_65_, v___x_66_);
return v___x_67_;
}
else
{
lean_dec(v_nsmul_55_);
lean_dec(v_toAdd_54_);
lean_inc(v_toZero_53_);
return v_toZero_53_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_denoteN___flat___redArg___boxed(lean_object* v_toZero_68_, lean_object* v_toAdd_69_, lean_object* v_nsmul_70_, lean_object* v_ctx_71_, lean_object* v_p_72_){
_start:
{
lean_object* v_res_73_; 
v_res_73_ = l_Lean_Grind_Linarith_Poly_denoteN___flat___redArg(v_toZero_68_, v_toAdd_69_, v_nsmul_70_, v_ctx_71_, v_p_72_);
lean_dec(v_p_72_);
lean_dec_ref(v_ctx_71_);
lean_dec(v_toZero_68_);
return v_res_73_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_denoteN___flat(lean_object* v_00_u03b1_74_, lean_object* v_toZero_75_, lean_object* v_toAdd_76_, lean_object* v_nsmul_77_, lean_object* v_ctx_78_, lean_object* v_p_79_){
_start:
{
lean_object* v___x_80_; 
v___x_80_ = l_Lean_Grind_Linarith_Poly_denoteN___flat___redArg(v_toZero_75_, v_toAdd_76_, v_nsmul_77_, v_ctx_78_, v_p_79_);
return v___x_80_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_denoteN___flat___boxed(lean_object* v_00_u03b1_81_, lean_object* v_toZero_82_, lean_object* v_toAdd_83_, lean_object* v_nsmul_84_, lean_object* v_ctx_85_, lean_object* v_p_86_){
_start:
{
lean_object* v_res_87_; 
v_res_87_ = l_Lean_Grind_Linarith_Poly_denoteN___flat(v_00_u03b1_81_, v_toZero_82_, v_toAdd_83_, v_nsmul_84_, v_ctx_85_, v_p_86_);
lean_dec(v_p_86_);
lean_dec_ref(v_ctx_85_);
lean_dec(v_toZero_82_);
return v_res_87_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_denoteN(lean_object* v_00_u03b1_88_, lean_object* v_inst_89_, lean_object* v_ctx_90_, lean_object* v_p_91_){
_start:
{
lean_object* v___f_92_; lean_object* v___f_93_; lean_object* v___f_94_; lean_object* v___f_95_; lean_object* v___x_96_; 
v___f_92_ = lean_ctor_get(v_inst_89_, 0);
lean_inc_ref(v___f_92_);
v___f_93_ = lean_ctor_get(v_inst_89_, 1);
lean_inc(v___f_93_);
lean_dec_ref(v_inst_89_);
v___f_94_ = lean_ctor_get(v___f_92_, 0);
lean_inc(v___f_94_);
v___f_95_ = lean_ctor_get(v___f_92_, 1);
lean_inc(v___f_95_);
lean_dec_ref(v___f_92_);
v___x_96_ = l_Lean_Grind_Linarith_Poly_denoteN___flat___redArg(v___f_94_, v___f_95_, v___f_93_, v_ctx_90_, v_p_91_);
lean_dec(v___f_94_);
return v___x_96_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Poly_denoteN___boxed(lean_object* v_00_u03b1_97_, lean_object* v_inst_98_, lean_object* v_ctx_99_, lean_object* v_p_100_){
_start:
{
lean_object* v_res_101_; 
v_res_101_ = l_Lean_Grind_Linarith_Poly_denoteN(v_00_u03b1_97_, v_inst_98_, v_ctx_99_, v_p_100_);
lean_dec(v_p_100_);
lean_dec_ref(v_ctx_99_);
return v_res_101_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_Module_NatModuleNorm_0__Lean_Grind_Linarith_Poly_denoteN_match__1_splitter___redArg(lean_object* v_p_102_, lean_object* v_h__1_103_, lean_object* v_h__2_104_){
_start:
{
if (lean_obj_tag(v_p_102_) == 0)
{
lean_object* v___x_105_; lean_object* v___x_106_; 
lean_dec(v_h__2_104_);
v___x_105_ = lean_box(0);
v___x_106_ = lean_apply_1(v_h__1_103_, v___x_105_);
return v___x_106_;
}
else
{
lean_object* v_k_107_; lean_object* v_v_108_; lean_object* v_p_109_; lean_object* v___x_110_; 
lean_dec(v_h__1_103_);
v_k_107_ = lean_ctor_get(v_p_102_, 0);
lean_inc(v_k_107_);
v_v_108_ = lean_ctor_get(v_p_102_, 1);
lean_inc(v_v_108_);
v_p_109_ = lean_ctor_get(v_p_102_, 2);
lean_inc(v_p_109_);
lean_dec_ref_known(v_p_102_, 3);
v___x_110_ = lean_apply_3(v_h__2_104_, v_k_107_, v_v_108_, v_p_109_);
return v___x_110_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_Module_NatModuleNorm_0__Lean_Grind_Linarith_Poly_denoteN_match__1_splitter(lean_object* v_motive_111_, lean_object* v_p_112_, lean_object* v_h__1_113_, lean_object* v_h__2_114_){
_start:
{
if (lean_obj_tag(v_p_112_) == 0)
{
lean_object* v___x_115_; lean_object* v___x_116_; 
lean_dec(v_h__2_114_);
v___x_115_ = lean_box(0);
v___x_116_ = lean_apply_1(v_h__1_113_, v___x_115_);
return v___x_116_;
}
else
{
lean_object* v_k_117_; lean_object* v_v_118_; lean_object* v_p_119_; lean_object* v___x_120_; 
lean_dec(v_h__1_113_);
v_k_117_ = lean_ctor_get(v_p_112_, 0);
lean_inc(v_k_117_);
v_v_118_ = lean_ctor_get(v_p_112_, 1);
lean_inc(v_v_118_);
v_p_119_ = lean_ctor_get(v_p_112_, 2);
lean_inc(v_p_119_);
lean_dec_ref_known(v_p_112_, 3);
v___x_120_ = lean_apply_3(v_h__2_114_, v_k_117_, v_v_118_, v_p_119_);
return v___x_120_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_Module_NatModuleNorm_0__Lean_Grind_Linarith_Poly_denote_match__1_splitter___redArg(lean_object* v_p_121_, lean_object* v_h__1_122_, lean_object* v_h__2_123_){
_start:
{
if (lean_obj_tag(v_p_121_) == 0)
{
lean_object* v___x_124_; lean_object* v___x_125_; 
lean_dec(v_h__2_123_);
v___x_124_ = lean_box(0);
v___x_125_ = lean_apply_1(v_h__1_122_, v___x_124_);
return v___x_125_;
}
else
{
lean_object* v_k_126_; lean_object* v_v_127_; lean_object* v_p_128_; lean_object* v___x_129_; 
lean_dec(v_h__1_122_);
v_k_126_ = lean_ctor_get(v_p_121_, 0);
lean_inc(v_k_126_);
v_v_127_ = lean_ctor_get(v_p_121_, 1);
lean_inc(v_v_127_);
v_p_128_ = lean_ctor_get(v_p_121_, 2);
lean_inc(v_p_128_);
lean_dec_ref_known(v_p_121_, 3);
v___x_129_ = lean_apply_3(v_h__2_123_, v_k_126_, v_v_127_, v_p_128_);
return v___x_129_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_Module_NatModuleNorm_0__Lean_Grind_Linarith_Poly_denote_match__1_splitter(lean_object* v_motive_130_, lean_object* v_p_131_, lean_object* v_h__1_132_, lean_object* v_h__2_133_){
_start:
{
if (lean_obj_tag(v_p_131_) == 0)
{
lean_object* v___x_134_; lean_object* v___x_135_; 
lean_dec(v_h__2_133_);
v___x_134_ = lean_box(0);
v___x_135_ = lean_apply_1(v_h__1_132_, v___x_134_);
return v___x_135_;
}
else
{
lean_object* v_k_136_; lean_object* v_v_137_; lean_object* v_p_138_; lean_object* v___x_139_; 
lean_dec(v_h__1_132_);
v_k_136_ = lean_ctor_get(v_p_131_, 0);
lean_inc(v_k_136_);
v_v_137_ = lean_ctor_get(v_p_131_, 1);
lean_inc(v_v_137_);
v_p_138_ = lean_ctor_get(v_p_131_, 2);
lean_inc(v_p_138_);
lean_dec_ref_known(v_p_131_, 3);
v___x_139_ = lean_apply_3(v_h__2_133_, v_k_136_, v_v_137_, v_p_138_);
return v___x_139_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_Module_NatModuleNorm_0__Lean_Grind_Linarith_Poly_combine_match__1_splitter___redArg(lean_object* v_p_u2081_140_, lean_object* v_p_u2082_141_, lean_object* v_h__1_142_, lean_object* v_h__2_143_, lean_object* v_h__3_144_){
_start:
{
if (lean_obj_tag(v_p_u2081_140_) == 0)
{
lean_object* v___x_145_; 
lean_dec(v_h__3_144_);
lean_dec(v_h__2_143_);
v___x_145_ = lean_apply_1(v_h__1_142_, v_p_u2082_141_);
return v___x_145_;
}
else
{
lean_dec(v_h__1_142_);
if (lean_obj_tag(v_p_u2082_141_) == 0)
{
lean_object* v___x_146_; 
lean_dec(v_h__3_144_);
v___x_146_ = lean_apply_2(v_h__2_143_, v_p_u2081_140_, lean_box(0));
return v___x_146_;
}
else
{
lean_object* v_k_147_; lean_object* v_v_148_; lean_object* v_p_149_; lean_object* v_k_150_; lean_object* v_v_151_; lean_object* v_p_152_; lean_object* v___x_153_; 
lean_dec(v_h__2_143_);
v_k_147_ = lean_ctor_get(v_p_u2081_140_, 0);
lean_inc(v_k_147_);
v_v_148_ = lean_ctor_get(v_p_u2081_140_, 1);
lean_inc(v_v_148_);
v_p_149_ = lean_ctor_get(v_p_u2081_140_, 2);
lean_inc(v_p_149_);
lean_dec_ref_known(v_p_u2081_140_, 3);
v_k_150_ = lean_ctor_get(v_p_u2082_141_, 0);
lean_inc(v_k_150_);
v_v_151_ = lean_ctor_get(v_p_u2082_141_, 1);
lean_inc(v_v_151_);
v_p_152_ = lean_ctor_get(v_p_u2082_141_, 2);
lean_inc(v_p_152_);
lean_dec_ref_known(v_p_u2082_141_, 3);
v___x_153_ = lean_apply_6(v_h__3_144_, v_k_147_, v_v_148_, v_p_149_, v_k_150_, v_v_151_, v_p_152_);
return v___x_153_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_Module_NatModuleNorm_0__Lean_Grind_Linarith_Poly_combine_match__1_splitter(lean_object* v_motive_154_, lean_object* v_p_u2081_155_, lean_object* v_p_u2082_156_, lean_object* v_h__1_157_, lean_object* v_h__2_158_, lean_object* v_h__3_159_){
_start:
{
if (lean_obj_tag(v_p_u2081_155_) == 0)
{
lean_object* v___x_160_; 
lean_dec(v_h__3_159_);
lean_dec(v_h__2_158_);
v___x_160_ = lean_apply_1(v_h__1_157_, v_p_u2082_156_);
return v___x_160_;
}
else
{
lean_dec(v_h__1_157_);
if (lean_obj_tag(v_p_u2082_156_) == 0)
{
lean_object* v___x_161_; 
lean_dec(v_h__3_159_);
v___x_161_ = lean_apply_2(v_h__2_158_, v_p_u2081_155_, lean_box(0));
return v___x_161_;
}
else
{
lean_object* v_k_162_; lean_object* v_v_163_; lean_object* v_p_164_; lean_object* v_k_165_; lean_object* v_v_166_; lean_object* v_p_167_; lean_object* v___x_168_; 
lean_dec(v_h__2_158_);
v_k_162_ = lean_ctor_get(v_p_u2081_155_, 0);
lean_inc(v_k_162_);
v_v_163_ = lean_ctor_get(v_p_u2081_155_, 1);
lean_inc(v_v_163_);
v_p_164_ = lean_ctor_get(v_p_u2081_155_, 2);
lean_inc(v_p_164_);
lean_dec_ref_known(v_p_u2081_155_, 3);
v_k_165_ = lean_ctor_get(v_p_u2082_156_, 0);
lean_inc(v_k_165_);
v_v_166_ = lean_ctor_get(v_p_u2082_156_, 1);
lean_inc(v_v_166_);
v_p_167_ = lean_ctor_get(v_p_u2082_156_, 2);
lean_inc(v_p_167_);
lean_dec_ref_known(v_p_u2082_156_, 3);
v___x_168_ = lean_apply_6(v_h__3_159_, v_k_162_, v_v_163_, v_p_164_, v_k_165_, v_v_166_, v_p_167_);
return v___x_168_;
}
}
}
}
LEAN_EXPORT lean_object* l_Nat_cast___at___00Lean_Grind_Linarith_Expr_toPolyN_spec__0(lean_object* v_a_169_){
_start:
{
lean_object* v___x_170_; 
v___x_170_ = lean_nat_to_int(v_a_169_);
return v___x_170_;
}
}
static lean_object* _init_l_Lean_Grind_Linarith_Expr_toPolyN___closed__0(void){
_start:
{
lean_object* v___x_171_; lean_object* v___x_172_; 
v___x_171_ = lean_unsigned_to_nat(1u);
v___x_172_ = lean_nat_to_int(v___x_171_);
return v___x_172_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_Expr_toPolyN(lean_object* v_x_173_){
_start:
{
switch(lean_obj_tag(v_x_173_))
{
case 1:
{
lean_object* v_i_174_; lean_object* v___x_175_; lean_object* v___x_176_; lean_object* v___x_177_; 
v_i_174_ = lean_ctor_get(v_x_173_, 0);
lean_inc(v_i_174_);
lean_dec_ref_known(v_x_173_, 1);
v___x_175_ = lean_obj_once(&l_Lean_Grind_Linarith_Expr_toPolyN___closed__0, &l_Lean_Grind_Linarith_Expr_toPolyN___closed__0_once, _init_l_Lean_Grind_Linarith_Expr_toPolyN___closed__0);
v___x_176_ = lean_box(0);
v___x_177_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_177_, 0, v___x_175_);
lean_ctor_set(v___x_177_, 1, v_i_174_);
lean_ctor_set(v___x_177_, 2, v___x_176_);
return v___x_177_;
}
case 2:
{
lean_object* v_a_178_; lean_object* v_b_179_; lean_object* v___x_180_; lean_object* v___x_181_; lean_object* v___x_182_; 
v_a_178_ = lean_ctor_get(v_x_173_, 0);
lean_inc(v_a_178_);
v_b_179_ = lean_ctor_get(v_x_173_, 1);
lean_inc(v_b_179_);
lean_dec_ref_known(v_x_173_, 2);
v___x_180_ = l_Lean_Grind_Linarith_Expr_toPolyN(v_a_178_);
v___x_181_ = l_Lean_Grind_Linarith_Expr_toPolyN(v_b_179_);
v___x_182_ = l_Lean_Grind_Linarith_Poly_combine(v___x_180_, v___x_181_);
return v___x_182_;
}
case 5:
{
lean_object* v_k_183_; lean_object* v_a_184_; lean_object* v___x_185_; lean_object* v___x_186_; lean_object* v___x_187_; 
v_k_183_ = lean_ctor_get(v_x_173_, 0);
lean_inc(v_k_183_);
v_a_184_ = lean_ctor_get(v_x_173_, 1);
lean_inc(v_a_184_);
lean_dec_ref_known(v_x_173_, 2);
v___x_185_ = l_Lean_Grind_Linarith_Expr_toPolyN(v_a_184_);
v___x_186_ = lean_nat_to_int(v_k_183_);
v___x_187_ = l_Lean_Grind_Linarith_Poly_mul(v___x_185_, v___x_186_);
lean_dec(v___x_186_);
return v___x_187_;
}
default: 
{
lean_object* v___x_188_; 
lean_dec(v_x_173_);
v___x_188_ = lean_box(0);
return v___x_188_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_Module_NatModuleNorm_0__Lean_Grind_Linarith_Expr_denoteN_match__1_splitter___redArg(lean_object* v_x_189_, lean_object* v_h__1_190_, lean_object* v_h__2_191_, lean_object* v_h__3_192_, lean_object* v_h__4_193_, lean_object* v_h__5_194_, lean_object* v_h__6_195_, lean_object* v_h__7_196_){
_start:
{
switch(lean_obj_tag(v_x_189_))
{
case 0:
{
lean_object* v___x_197_; lean_object* v___x_198_; 
lean_dec(v_h__7_196_);
lean_dec(v_h__6_195_);
lean_dec(v_h__5_194_);
lean_dec(v_h__3_192_);
lean_dec(v_h__2_191_);
lean_dec(v_h__1_190_);
v___x_197_ = lean_box(0);
v___x_198_ = lean_apply_1(v_h__4_193_, v___x_197_);
return v___x_198_;
}
case 1:
{
lean_object* v_i_199_; lean_object* v___x_200_; 
lean_dec(v_h__7_196_);
lean_dec(v_h__6_195_);
lean_dec(v_h__4_193_);
lean_dec(v_h__3_192_);
lean_dec(v_h__2_191_);
lean_dec(v_h__1_190_);
v_i_199_ = lean_ctor_get(v_x_189_, 0);
lean_inc(v_i_199_);
lean_dec_ref_known(v_x_189_, 1);
v___x_200_ = lean_apply_1(v_h__5_194_, v_i_199_);
return v___x_200_;
}
case 2:
{
lean_object* v_a_201_; lean_object* v_b_202_; lean_object* v___x_203_; 
lean_dec(v_h__7_196_);
lean_dec(v_h__5_194_);
lean_dec(v_h__4_193_);
lean_dec(v_h__3_192_);
lean_dec(v_h__2_191_);
lean_dec(v_h__1_190_);
v_a_201_ = lean_ctor_get(v_x_189_, 0);
lean_inc(v_a_201_);
v_b_202_ = lean_ctor_get(v_x_189_, 1);
lean_inc(v_b_202_);
lean_dec_ref_known(v_x_189_, 2);
v___x_203_ = lean_apply_2(v_h__6_195_, v_a_201_, v_b_202_);
return v___x_203_;
}
case 3:
{
lean_object* v_a_204_; lean_object* v_b_205_; lean_object* v___x_206_; 
lean_dec(v_h__7_196_);
lean_dec(v_h__6_195_);
lean_dec(v_h__5_194_);
lean_dec(v_h__4_193_);
lean_dec(v_h__3_192_);
lean_dec(v_h__2_191_);
v_a_204_ = lean_ctor_get(v_x_189_, 0);
lean_inc(v_a_204_);
v_b_205_ = lean_ctor_get(v_x_189_, 1);
lean_inc(v_b_205_);
lean_dec_ref_known(v_x_189_, 2);
v___x_206_ = lean_apply_2(v_h__1_190_, v_a_204_, v_b_205_);
return v___x_206_;
}
case 4:
{
lean_object* v_a_207_; lean_object* v___x_208_; 
lean_dec(v_h__7_196_);
lean_dec(v_h__6_195_);
lean_dec(v_h__5_194_);
lean_dec(v_h__4_193_);
lean_dec(v_h__3_192_);
lean_dec(v_h__1_190_);
v_a_207_ = lean_ctor_get(v_x_189_, 0);
lean_inc(v_a_207_);
lean_dec_ref_known(v_x_189_, 1);
v___x_208_ = lean_apply_1(v_h__2_191_, v_a_207_);
return v___x_208_;
}
case 5:
{
lean_object* v_k_209_; lean_object* v_a_210_; lean_object* v___x_211_; 
lean_dec(v_h__6_195_);
lean_dec(v_h__5_194_);
lean_dec(v_h__4_193_);
lean_dec(v_h__3_192_);
lean_dec(v_h__2_191_);
lean_dec(v_h__1_190_);
v_k_209_ = lean_ctor_get(v_x_189_, 0);
lean_inc(v_k_209_);
v_a_210_ = lean_ctor_get(v_x_189_, 1);
lean_inc(v_a_210_);
lean_dec_ref_known(v_x_189_, 2);
v___x_211_ = lean_apply_2(v_h__7_196_, v_k_209_, v_a_210_);
return v___x_211_;
}
default: 
{
lean_object* v_k_212_; lean_object* v_a_213_; lean_object* v___x_214_; 
lean_dec(v_h__7_196_);
lean_dec(v_h__6_195_);
lean_dec(v_h__5_194_);
lean_dec(v_h__4_193_);
lean_dec(v_h__2_191_);
lean_dec(v_h__1_190_);
v_k_212_ = lean_ctor_get(v_x_189_, 0);
lean_inc(v_k_212_);
v_a_213_ = lean_ctor_get(v_x_189_, 1);
lean_inc(v_a_213_);
lean_dec_ref_known(v_x_189_, 2);
v___x_214_ = lean_apply_2(v_h__3_192_, v_k_212_, v_a_213_);
return v___x_214_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Grind_Module_NatModuleNorm_0__Lean_Grind_Linarith_Expr_denoteN_match__1_splitter(lean_object* v_motive_215_, lean_object* v_x_216_, lean_object* v_h__1_217_, lean_object* v_h__2_218_, lean_object* v_h__3_219_, lean_object* v_h__4_220_, lean_object* v_h__5_221_, lean_object* v_h__6_222_, lean_object* v_h__7_223_){
_start:
{
switch(lean_obj_tag(v_x_216_))
{
case 0:
{
lean_object* v___x_224_; lean_object* v___x_225_; 
lean_dec(v_h__7_223_);
lean_dec(v_h__6_222_);
lean_dec(v_h__5_221_);
lean_dec(v_h__3_219_);
lean_dec(v_h__2_218_);
lean_dec(v_h__1_217_);
v___x_224_ = lean_box(0);
v___x_225_ = lean_apply_1(v_h__4_220_, v___x_224_);
return v___x_225_;
}
case 1:
{
lean_object* v_i_226_; lean_object* v___x_227_; 
lean_dec(v_h__7_223_);
lean_dec(v_h__6_222_);
lean_dec(v_h__4_220_);
lean_dec(v_h__3_219_);
lean_dec(v_h__2_218_);
lean_dec(v_h__1_217_);
v_i_226_ = lean_ctor_get(v_x_216_, 0);
lean_inc(v_i_226_);
lean_dec_ref_known(v_x_216_, 1);
v___x_227_ = lean_apply_1(v_h__5_221_, v_i_226_);
return v___x_227_;
}
case 2:
{
lean_object* v_a_228_; lean_object* v_b_229_; lean_object* v___x_230_; 
lean_dec(v_h__7_223_);
lean_dec(v_h__5_221_);
lean_dec(v_h__4_220_);
lean_dec(v_h__3_219_);
lean_dec(v_h__2_218_);
lean_dec(v_h__1_217_);
v_a_228_ = lean_ctor_get(v_x_216_, 0);
lean_inc(v_a_228_);
v_b_229_ = lean_ctor_get(v_x_216_, 1);
lean_inc(v_b_229_);
lean_dec_ref_known(v_x_216_, 2);
v___x_230_ = lean_apply_2(v_h__6_222_, v_a_228_, v_b_229_);
return v___x_230_;
}
case 3:
{
lean_object* v_a_231_; lean_object* v_b_232_; lean_object* v___x_233_; 
lean_dec(v_h__7_223_);
lean_dec(v_h__6_222_);
lean_dec(v_h__5_221_);
lean_dec(v_h__4_220_);
lean_dec(v_h__3_219_);
lean_dec(v_h__2_218_);
v_a_231_ = lean_ctor_get(v_x_216_, 0);
lean_inc(v_a_231_);
v_b_232_ = lean_ctor_get(v_x_216_, 1);
lean_inc(v_b_232_);
lean_dec_ref_known(v_x_216_, 2);
v___x_233_ = lean_apply_2(v_h__1_217_, v_a_231_, v_b_232_);
return v___x_233_;
}
case 4:
{
lean_object* v_a_234_; lean_object* v___x_235_; 
lean_dec(v_h__7_223_);
lean_dec(v_h__6_222_);
lean_dec(v_h__5_221_);
lean_dec(v_h__4_220_);
lean_dec(v_h__3_219_);
lean_dec(v_h__1_217_);
v_a_234_ = lean_ctor_get(v_x_216_, 0);
lean_inc(v_a_234_);
lean_dec_ref_known(v_x_216_, 1);
v___x_235_ = lean_apply_1(v_h__2_218_, v_a_234_);
return v___x_235_;
}
case 5:
{
lean_object* v_k_236_; lean_object* v_a_237_; lean_object* v___x_238_; 
lean_dec(v_h__6_222_);
lean_dec(v_h__5_221_);
lean_dec(v_h__4_220_);
lean_dec(v_h__3_219_);
lean_dec(v_h__2_218_);
lean_dec(v_h__1_217_);
v_k_236_ = lean_ctor_get(v_x_216_, 0);
lean_inc(v_k_236_);
v_a_237_ = lean_ctor_get(v_x_216_, 1);
lean_inc(v_a_237_);
lean_dec_ref_known(v_x_216_, 2);
v___x_238_ = lean_apply_2(v_h__7_223_, v_k_236_, v_a_237_);
return v___x_238_;
}
default: 
{
lean_object* v_k_239_; lean_object* v_a_240_; lean_object* v___x_241_; 
lean_dec(v_h__7_223_);
lean_dec(v_h__6_222_);
lean_dec(v_h__5_221_);
lean_dec(v_h__4_220_);
lean_dec(v_h__2_218_);
lean_dec(v_h__1_217_);
v_k_239_ = lean_ctor_get(v_x_216_, 0);
lean_inc(v_k_239_);
v_a_240_ = lean_ctor_get(v_x_216_, 1);
lean_inc(v_a_240_);
lean_dec_ref_known(v_x_216_, 2);
v___x_241_ = lean_apply_2(v_h__3_219_, v_k_239_, v_a_240_);
return v___x_241_;
}
}
}
}
LEAN_EXPORT uint8_t l_Lean_Grind_Linarith_eq__normN__cert(lean_object* v_lhs_242_, lean_object* v_rhs_243_){
_start:
{
lean_object* v___x_244_; lean_object* v___x_245_; uint8_t v___x_246_; 
v___x_244_ = l_Lean_Grind_Linarith_Expr_toPolyN(v_lhs_242_);
v___x_245_ = l_Lean_Grind_Linarith_Expr_toPolyN(v_rhs_243_);
v___x_246_ = l_Lean_Grind_Linarith_instBEqPoly_beq(v___x_244_, v___x_245_);
lean_dec(v___x_245_);
lean_dec(v___x_244_);
return v___x_246_;
}
}
LEAN_EXPORT lean_object* l_Lean_Grind_Linarith_eq__normN__cert___boxed(lean_object* v_lhs_247_, lean_object* v_rhs_248_){
_start:
{
uint8_t v_res_249_; lean_object* v_r_250_; 
v_res_249_ = l_Lean_Grind_Linarith_eq__normN__cert(v_lhs_247_, v_rhs_248_);
v_r_250_ = lean_box(v_res_249_);
return v_r_250_;
}
}
lean_object* runtime_initialize_Init_Grind_Ordered_Linarith(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_AC(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Int_DivMod_Lemmas(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Int_LemmasAux(uint8_t builtin);
lean_object* runtime_initialize_Init_Omega(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Init_Grind_Module_NatModuleNorm(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Grind_Ordered_Linarith(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_AC(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Int_DivMod_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Int_LemmasAux(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Init_Grind_Module_NatModuleNorm(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Grind_Ordered_Linarith(uint8_t builtin);
lean_object* initialize_Init_Data_AC(uint8_t builtin);
lean_object* initialize_Init_Data_Int_DivMod_Lemmas(uint8_t builtin);
lean_object* initialize_Init_Data_Int_LemmasAux(uint8_t builtin);
lean_object* initialize_Init_Omega(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Init_Grind_Module_NatModuleNorm(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Grind_Ordered_Linarith(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_AC(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Int_DivMod_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Int_LemmasAux(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Grind_Module_NatModuleNorm(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Init_Grind_Module_NatModuleNorm(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Init_Grind_Module_NatModuleNorm(builtin);
}
#ifdef __cplusplus
}
#endif
