// Lean compiler output
// Module: Init.Data.Fin.Fold
// Imports: public import Init.Control.Lawful.Basic public import Init.Ext import Init.Data.Fin.Lemmas import Init.Data.Nat.Lemmas import Init.Omega import Init.TacticsExtra import Init.WFTactics import Init.Hints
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
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* lean_usize_to_nat(size_t);
uint8_t lean_usize_dec_lt(size_t, size_t);
size_t lean_usize_add(size_t, size_t);
LEAN_EXPORT lean_object* l_Fin_foldl_loop___redArg___usize(size_t, lean_object*, lean_object*, size_t);
LEAN_EXPORT lean_object* l_Fin_foldl_loop___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Fin_foldl_loop___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Fin_foldl_loop___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Fin_foldl_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Fin_foldl_loop___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Fin_foldlTR___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Fin_foldlTR___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Fin_foldlTR(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Fin_foldlTR___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Fin_foldr_loop___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Fin_foldr_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Fin_foldr_loop___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Fin_foldr___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Fin_foldr(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Fin_Fold_0__Fin_foldlM_loop___flat___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Fin_Fold_0__Fin_foldlM_loop___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Fin_Fold_0__Fin_foldlM_loop___flat___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Fin_Fold_0__Fin_foldlM_loop___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Fin_Fold_0__Fin_foldlM_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Fin_foldlM___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Fin_foldlM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Fin_Fold_0__Fin_foldrM_loop___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Fin_Fold_0__Fin_foldrM_loop___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Fin_Fold_0__Fin_foldrM_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Fin_Fold_0__Fin_foldrM_loop___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Fin_Fold_0__Fin_foldrM_loop___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Fin_Fold_0__Fin_foldrM_loop___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Fin_Fold_0__Fin_foldrM_loop_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Fin_Fold_0__Fin_foldrM_loop_match__1_splitter___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Fin_Fold_0__Fin_foldrM_loop_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Fin_Fold_0__Fin_foldrM_loop_match__1_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Fin_foldrM___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Fin_foldrM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Fin_Fold_0__Fin_foldl_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Fin_Fold_0__Fin_foldl_match__1_splitter___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Fin_Fold_0__Fin_foldl_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Fin_Fold_0__Fin_foldl_match__1_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Fin_Fold_0__Fin_foldr_loop_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Fin_Fold_0__Fin_foldr_loop_match__1_splitter___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Fin_Fold_0__Fin_foldr_loop_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Fin_Fold_0__Fin_foldr_loop_match__1_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Fin_foldl_loop___redArg___usize(size_t v_n_1_, lean_object* v_f_2_, lean_object* v_x_3_, size_t v_i_4_){
_start:
{
lean_object* v_i_5_; uint8_t v___x_6_; 
v_i_5_ = lean_usize_to_nat(v_i_4_);
v___x_6_ = lean_usize_dec_lt(v_i_4_, v_n_1_);
if (v___x_6_ == 0)
{
lean_dec(v_i_5_);
lean_dec(v_f_2_);
return v_x_3_;
}
else
{
lean_object* v___x_7_; size_t v___x_8_; size_t v___x_9_; 
lean_inc(v_f_2_);
v___x_7_ = lean_apply_2(v_f_2_, v_x_3_, v_i_5_);
v___x_8_ = ((size_t)1ULL);
v___x_9_ = lean_usize_add(v_i_4_, v___x_8_);
v_x_3_ = v___x_7_;
v_i_4_ = v___x_9_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Fin_foldl_loop___redArg(lean_object* v_n_11_, lean_object* v_f_12_, lean_object* v_x_13_, lean_object* v_i_14_){
_start:
{
uint8_t v___x_21_; 
v___x_21_ = lean_is_scalar(v_n_11_);
if (v___x_21_ == 0)
{
goto v___jp_15_;
}
else
{
uint8_t v___x_22_; 
v___x_22_ = lean_is_scalar(v_i_14_);
if (v___x_22_ == 0)
{
goto v___jp_15_;
}
else
{
size_t v___x_23_; size_t v___x_24_; lean_object* v___x_25_; 
v___x_23_ = lean_usize_of_nat(v_n_11_);
v___x_24_ = lean_usize_of_nat(v_i_14_);
lean_dec(v_i_14_);
v___x_25_ = l_Fin_foldl_loop___redArg___usize(v___x_23_, v_f_12_, v_x_13_, v___x_24_);
return v___x_25_;
}
}
v___jp_15_:
{
uint8_t v___x_16_; 
v___x_16_ = lean_nat_dec_lt(v_i_14_, v_n_11_);
if (v___x_16_ == 0)
{
lean_dec(v_i_14_);
lean_dec(v_f_12_);
return v_x_13_;
}
else
{
lean_object* v___x_17_; lean_object* v___x_18_; lean_object* v___x_19_; 
lean_inc(v_f_12_);
lean_inc(v_i_14_);
v___x_17_ = lean_apply_2(v_f_12_, v_x_13_, v_i_14_);
v___x_18_ = lean_unsigned_to_nat(1u);
v___x_19_ = lean_nat_add(v_i_14_, v___x_18_);
lean_dec(v_i_14_);
v_x_13_ = v___x_17_;
v_i_14_ = v___x_19_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Fin_foldl_loop___redArg___usize___boxed(lean_object* v_n_26_, lean_object* v_f_27_, lean_object* v_x_28_, lean_object* v_i_29_){
_start:
{
size_t v_n_boxed_30_; size_t v_i_boxed_31_; lean_object* v_res_32_; 
v_n_boxed_30_ = lean_unbox_usize(v_n_26_);
lean_dec(v_n_26_);
v_i_boxed_31_ = lean_unbox_usize(v_i_29_);
lean_dec(v_i_29_);
v_res_32_ = l_Fin_foldl_loop___redArg___usize(v_n_boxed_30_, v_f_27_, v_x_28_, v_i_boxed_31_);
return v_res_32_;
}
}
LEAN_EXPORT lean_object* l_Fin_foldl_loop___redArg___boxed(lean_object* v_n_33_, lean_object* v_f_34_, lean_object* v_x_35_, lean_object* v_i_36_){
_start:
{
lean_object* v_res_37_; 
v_res_37_ = l_Fin_foldl_loop___redArg(v_n_33_, v_f_34_, v_x_35_, v_i_36_);
lean_dec(v_n_33_);
return v_res_37_;
}
}
LEAN_EXPORT lean_object* l_Fin_foldl_loop(lean_object* v_00_u03b1_38_, lean_object* v_n_39_, lean_object* v_f_40_, lean_object* v_x_41_, lean_object* v_i_42_){
_start:
{
lean_object* v___x_43_; 
v___x_43_ = l_Fin_foldl_loop___redArg(v_n_39_, v_f_40_, v_x_41_, v_i_42_);
return v___x_43_;
}
}
LEAN_EXPORT lean_object* l_Fin_foldl_loop___boxed(lean_object* v_00_u03b1_44_, lean_object* v_n_45_, lean_object* v_f_46_, lean_object* v_x_47_, lean_object* v_i_48_){
_start:
{
lean_object* v_res_49_; 
v_res_49_ = l_Fin_foldl_loop(v_00_u03b1_44_, v_n_45_, v_f_46_, v_x_47_, v_i_48_);
lean_dec(v_n_45_);
return v_res_49_;
}
}
LEAN_EXPORT lean_object* l_Fin_foldlTR___redArg(lean_object* v_n_50_, lean_object* v_f_51_, lean_object* v_init_52_){
_start:
{
lean_object* v___x_53_; lean_object* v___x_54_; 
v___x_53_ = lean_unsigned_to_nat(0u);
v___x_54_ = l_Fin_foldl_loop___redArg(v_n_50_, v_f_51_, v_init_52_, v___x_53_);
return v___x_54_;
}
}
LEAN_EXPORT lean_object* l_Fin_foldlTR___redArg___boxed(lean_object* v_n_55_, lean_object* v_f_56_, lean_object* v_init_57_){
_start:
{
lean_object* v_res_58_; 
v_res_58_ = l_Fin_foldlTR___redArg(v_n_55_, v_f_56_, v_init_57_);
lean_dec(v_n_55_);
return v_res_58_;
}
}
LEAN_EXPORT lean_object* l_Fin_foldlTR(lean_object* v_00_u03b1_59_, lean_object* v_n_60_, lean_object* v_f_61_, lean_object* v_init_62_){
_start:
{
lean_object* v___x_63_; lean_object* v___x_64_; 
v___x_63_ = lean_unsigned_to_nat(0u);
v___x_64_ = l_Fin_foldl_loop___redArg(v_n_60_, v_f_61_, v_init_62_, v___x_63_);
return v___x_64_;
}
}
LEAN_EXPORT lean_object* l_Fin_foldlTR___boxed(lean_object* v_00_u03b1_65_, lean_object* v_n_66_, lean_object* v_f_67_, lean_object* v_init_68_){
_start:
{
lean_object* v_res_69_; 
v_res_69_ = l_Fin_foldlTR(v_00_u03b1_65_, v_n_66_, v_f_67_, v_init_68_);
lean_dec(v_n_66_);
return v_res_69_;
}
}
LEAN_EXPORT lean_object* l_Fin_foldr_loop___redArg(lean_object* v_f_70_, lean_object* v_i_71_, lean_object* v_a_72_){
_start:
{
lean_object* v_zero_73_; uint8_t v_isZero_74_; 
v_zero_73_ = lean_unsigned_to_nat(0u);
v_isZero_74_ = lean_nat_dec_eq(v_i_71_, v_zero_73_);
if (v_isZero_74_ == 1)
{
lean_dec(v_i_71_);
lean_dec(v_f_70_);
return v_a_72_;
}
else
{
lean_object* v_one_75_; lean_object* v_n_76_; lean_object* v___x_77_; 
v_one_75_ = lean_unsigned_to_nat(1u);
v_n_76_ = lean_nat_sub(v_i_71_, v_one_75_);
lean_dec(v_i_71_);
lean_inc(v_f_70_);
lean_inc(v_n_76_);
v___x_77_ = lean_apply_2(v_f_70_, v_n_76_, v_a_72_);
v_i_71_ = v_n_76_;
v_a_72_ = v___x_77_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Fin_foldr_loop(lean_object* v_00_u03b1_79_, lean_object* v_n_80_, lean_object* v_f_81_, lean_object* v_i_82_, lean_object* v_a_83_, lean_object* v_a_84_){
_start:
{
lean_object* v___x_85_; 
v___x_85_ = l_Fin_foldr_loop___redArg(v_f_81_, v_i_82_, v_a_84_);
return v___x_85_;
}
}
LEAN_EXPORT lean_object* l_Fin_foldr_loop___boxed(lean_object* v_00_u03b1_86_, lean_object* v_n_87_, lean_object* v_f_88_, lean_object* v_i_89_, lean_object* v_a_90_, lean_object* v_a_91_){
_start:
{
lean_object* v_res_92_; 
v_res_92_ = l_Fin_foldr_loop(v_00_u03b1_86_, v_n_87_, v_f_88_, v_i_89_, v_a_90_, v_a_91_);
lean_dec(v_n_87_);
return v_res_92_;
}
}
LEAN_EXPORT lean_object* l_Fin_foldr___redArg(lean_object* v_n_93_, lean_object* v_f_94_, lean_object* v_init_95_){
_start:
{
lean_object* v___x_96_; 
v___x_96_ = l_Fin_foldr_loop___redArg(v_f_94_, v_n_93_, v_init_95_);
return v___x_96_;
}
}
LEAN_EXPORT lean_object* l_Fin_foldr(lean_object* v_00_u03b1_97_, lean_object* v_n_98_, lean_object* v_f_99_, lean_object* v_init_100_){
_start:
{
lean_object* v___x_101_; 
v___x_101_ = l_Fin_foldr_loop___redArg(v_f_99_, v_n_98_, v_init_100_);
return v___x_101_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Fin_Fold_0__Fin_foldlM_loop___flat___redArg___lam__0___boxed(lean_object* v_i_102_, lean_object* v_toFunctor_103_, lean_object* v_toPure_104_, lean_object* v_toSeq_105_, lean_object* v_toSeqLeft_106_, lean_object* v_toSeqRight_107_, lean_object* v_toBind_108_, lean_object* v_n_109_, lean_object* v_f_110_, lean_object* v_x_111_){
_start:
{
lean_object* v_res_112_; 
v_res_112_ = l___private_Init_Data_Fin_Fold_0__Fin_foldlM_loop___flat___redArg___lam__0(v_i_102_, v_toFunctor_103_, v_toPure_104_, v_toSeq_105_, v_toSeqLeft_106_, v_toSeqRight_107_, v_toBind_108_, v_n_109_, v_f_110_, v_x_111_);
lean_dec(v_i_102_);
return v_res_112_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Fin_Fold_0__Fin_foldlM_loop___flat___redArg(lean_object* v_toFunctor_113_, lean_object* v_toPure_114_, lean_object* v_toSeq_115_, lean_object* v_toSeqLeft_116_, lean_object* v_toSeqRight_117_, lean_object* v_toBind_118_, lean_object* v_n_119_, lean_object* v_f_120_, lean_object* v_x_121_, lean_object* v_i_122_){
_start:
{
uint8_t v___x_123_; 
v___x_123_ = lean_nat_dec_lt(v_i_122_, v_n_119_);
if (v___x_123_ == 0)
{
lean_object* v___x_124_; 
lean_dec(v_i_122_);
lean_dec(v_f_120_);
lean_dec(v_n_119_);
lean_dec(v_toBind_118_);
lean_dec(v_toSeqRight_117_);
lean_dec(v_toSeqLeft_116_);
lean_dec(v_toSeq_115_);
lean_dec_ref(v_toFunctor_113_);
v___x_124_ = lean_apply_2(v_toPure_114_, lean_box(0), v_x_121_);
return v___x_124_;
}
else
{
lean_object* v___f_125_; lean_object* v___x_126_; lean_object* v___x_127_; 
lean_inc(v_f_120_);
lean_inc(v_toBind_118_);
lean_inc(v_i_122_);
v___f_125_ = lean_alloc_closure((void*)(l___private_Init_Data_Fin_Fold_0__Fin_foldlM_loop___flat___redArg___lam__0___boxed), 10, 9);
lean_closure_set(v___f_125_, 0, v_i_122_);
lean_closure_set(v___f_125_, 1, v_toFunctor_113_);
lean_closure_set(v___f_125_, 2, v_toPure_114_);
lean_closure_set(v___f_125_, 3, v_toSeq_115_);
lean_closure_set(v___f_125_, 4, v_toSeqLeft_116_);
lean_closure_set(v___f_125_, 5, v_toSeqRight_117_);
lean_closure_set(v___f_125_, 6, v_toBind_118_);
lean_closure_set(v___f_125_, 7, v_n_119_);
lean_closure_set(v___f_125_, 8, v_f_120_);
v___x_126_ = lean_apply_2(v_f_120_, v_x_121_, v_i_122_);
v___x_127_ = lean_apply_4(v_toBind_118_, lean_box(0), lean_box(0), v___x_126_, v___f_125_);
return v___x_127_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Fin_Fold_0__Fin_foldlM_loop___flat___redArg___lam__0(lean_object* v_i_128_, lean_object* v_toFunctor_129_, lean_object* v_toPure_130_, lean_object* v_toSeq_131_, lean_object* v_toSeqLeft_132_, lean_object* v_toSeqRight_133_, lean_object* v_toBind_134_, lean_object* v_n_135_, lean_object* v_f_136_, lean_object* v_x_137_){
_start:
{
lean_object* v___x_138_; lean_object* v___x_139_; lean_object* v___x_140_; 
v___x_138_ = lean_unsigned_to_nat(1u);
v___x_139_ = lean_nat_add(v_i_128_, v___x_138_);
v___x_140_ = l___private_Init_Data_Fin_Fold_0__Fin_foldlM_loop___flat___redArg(v_toFunctor_129_, v_toPure_130_, v_toSeq_131_, v_toSeqLeft_132_, v_toSeqRight_133_, v_toBind_134_, v_n_135_, v_f_136_, v_x_137_, v___x_139_);
return v___x_140_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Fin_Fold_0__Fin_foldlM_loop___flat(lean_object* v_m_141_, lean_object* v_00_u03b1_142_, lean_object* v_toFunctor_143_, lean_object* v_toPure_144_, lean_object* v_toSeq_145_, lean_object* v_toSeqLeft_146_, lean_object* v_toSeqRight_147_, lean_object* v_toBind_148_, lean_object* v_n_149_, lean_object* v_f_150_, lean_object* v_x_151_, lean_object* v_i_152_){
_start:
{
lean_object* v___x_153_; 
v___x_153_ = l___private_Init_Data_Fin_Fold_0__Fin_foldlM_loop___flat___redArg(v_toFunctor_143_, v_toPure_144_, v_toSeq_145_, v_toSeqLeft_146_, v_toSeqRight_147_, v_toBind_148_, v_n_149_, v_f_150_, v_x_151_, v_i_152_);
return v___x_153_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Fin_Fold_0__Fin_foldlM_loop(lean_object* v_m_154_, lean_object* v_00_u03b1_155_, lean_object* v_inst_156_, lean_object* v_n_157_, lean_object* v_f_158_, lean_object* v_x_159_, lean_object* v_i_160_){
_start:
{
lean_object* v___f_161_; lean_object* v___f_162_; lean_object* v___f_163_; lean_object* v___f_164_; lean_object* v___f_165_; lean_object* v___f_166_; lean_object* v___f_167_; lean_object* v___x_168_; 
v___f_161_ = lean_ctor_get(v_inst_156_, 0);
lean_inc_ref(v___f_161_);
v___f_162_ = lean_ctor_get(v_inst_156_, 1);
lean_inc(v___f_162_);
lean_dec_ref(v_inst_156_);
v___f_163_ = lean_ctor_get(v___f_161_, 0);
lean_inc_ref(v___f_163_);
v___f_164_ = lean_ctor_get(v___f_161_, 1);
lean_inc(v___f_164_);
v___f_165_ = lean_ctor_get(v___f_161_, 2);
lean_inc(v___f_165_);
v___f_166_ = lean_ctor_get(v___f_161_, 3);
lean_inc(v___f_166_);
v___f_167_ = lean_ctor_get(v___f_161_, 4);
lean_inc(v___f_167_);
lean_dec_ref(v___f_161_);
v___x_168_ = l___private_Init_Data_Fin_Fold_0__Fin_foldlM_loop___flat___redArg(v___f_163_, v___f_164_, v___f_165_, v___f_166_, v___f_167_, v___f_162_, v_n_157_, v_f_158_, v_x_159_, v_i_160_);
return v___x_168_;
}
}
LEAN_EXPORT lean_object* l_Fin_foldlM___redArg(lean_object* v_inst_169_, lean_object* v_n_170_, lean_object* v_f_171_, lean_object* v_init_172_){
_start:
{
lean_object* v___f_173_; lean_object* v___f_174_; lean_object* v___f_175_; lean_object* v___f_176_; lean_object* v___f_177_; lean_object* v___f_178_; lean_object* v___f_179_; lean_object* v___x_180_; lean_object* v___x_181_; 
v___f_173_ = lean_ctor_get(v_inst_169_, 0);
lean_inc_ref(v___f_173_);
v___f_174_ = lean_ctor_get(v_inst_169_, 1);
lean_inc(v___f_174_);
lean_dec_ref(v_inst_169_);
v___f_175_ = lean_ctor_get(v___f_173_, 0);
lean_inc_ref(v___f_175_);
v___f_176_ = lean_ctor_get(v___f_173_, 1);
lean_inc(v___f_176_);
v___f_177_ = lean_ctor_get(v___f_173_, 2);
lean_inc(v___f_177_);
v___f_178_ = lean_ctor_get(v___f_173_, 3);
lean_inc(v___f_178_);
v___f_179_ = lean_ctor_get(v___f_173_, 4);
lean_inc(v___f_179_);
lean_dec_ref(v___f_173_);
v___x_180_ = lean_unsigned_to_nat(0u);
v___x_181_ = l___private_Init_Data_Fin_Fold_0__Fin_foldlM_loop___flat___redArg(v___f_175_, v___f_176_, v___f_177_, v___f_178_, v___f_179_, v___f_174_, v_n_170_, v_f_171_, v_init_172_, v___x_180_);
return v___x_181_;
}
}
LEAN_EXPORT lean_object* l_Fin_foldlM(lean_object* v_m_182_, lean_object* v_00_u03b1_183_, lean_object* v_inst_184_, lean_object* v_n_185_, lean_object* v_f_186_, lean_object* v_init_187_){
_start:
{
lean_object* v___f_188_; lean_object* v___f_189_; lean_object* v___f_190_; lean_object* v___f_191_; lean_object* v___f_192_; lean_object* v___f_193_; lean_object* v___f_194_; lean_object* v___x_195_; lean_object* v___x_196_; 
v___f_188_ = lean_ctor_get(v_inst_184_, 0);
lean_inc_ref(v___f_188_);
v___f_189_ = lean_ctor_get(v_inst_184_, 1);
lean_inc(v___f_189_);
lean_dec_ref(v_inst_184_);
v___f_190_ = lean_ctor_get(v___f_188_, 0);
lean_inc_ref(v___f_190_);
v___f_191_ = lean_ctor_get(v___f_188_, 1);
lean_inc(v___f_191_);
v___f_192_ = lean_ctor_get(v___f_188_, 2);
lean_inc(v___f_192_);
v___f_193_ = lean_ctor_get(v___f_188_, 3);
lean_inc(v___f_193_);
v___f_194_ = lean_ctor_get(v___f_188_, 4);
lean_inc(v___f_194_);
lean_dec_ref(v___f_188_);
v___x_195_ = lean_unsigned_to_nat(0u);
v___x_196_ = l___private_Init_Data_Fin_Fold_0__Fin_foldlM_loop___flat___redArg(v___f_190_, v___f_191_, v___f_192_, v___f_193_, v___f_194_, v___f_189_, v_n_185_, v_f_186_, v_init_187_, v___x_195_);
return v___x_196_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Fin_Fold_0__Fin_foldrM_loop___boxed(lean_object* v_m_197_, lean_object* v_00_u03b1_198_, lean_object* v_inst_199_, lean_object* v_n_200_, lean_object* v_f_201_, lean_object* v_a_202_, lean_object* v_a_203_){
_start:
{
lean_object* v_res_204_; 
v_res_204_ = l___private_Init_Data_Fin_Fold_0__Fin_foldrM_loop(v_m_197_, v_00_u03b1_198_, v_inst_199_, v_n_200_, v_f_201_, v_a_202_, v_a_203_);
lean_dec(v_a_202_);
return v_res_204_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Fin_Fold_0__Fin_foldrM_loop___flat___redArg(lean_object* v_toFunctor_205_, lean_object* v_toPure_206_, lean_object* v_toSeq_207_, lean_object* v_toSeqLeft_208_, lean_object* v_toSeqRight_209_, lean_object* v_toBind_210_, lean_object* v_n_211_, lean_object* v_f_212_, lean_object* v_a_213_, lean_object* v_a_214_){
_start:
{
lean_object* v___s_215_; lean_object* v_inst_216_; lean_object* v_zero_217_; uint8_t v_isZero_218_; 
lean_inc(v_toPure_206_);
v___s_215_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___s_215_, 0, v_toFunctor_205_);
lean_ctor_set(v___s_215_, 1, v_toPure_206_);
lean_ctor_set(v___s_215_, 2, v_toSeq_207_);
lean_ctor_set(v___s_215_, 3, v_toSeqLeft_208_);
lean_ctor_set(v___s_215_, 4, v_toSeqRight_209_);
lean_inc(v_toBind_210_);
v_inst_216_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_inst_216_, 0, v___s_215_);
lean_ctor_set(v_inst_216_, 1, v_toBind_210_);
v_zero_217_ = lean_unsigned_to_nat(0u);
v_isZero_218_ = lean_nat_dec_eq(v_a_213_, v_zero_217_);
if (v_isZero_218_ == 1)
{
lean_object* v___x_219_; 
lean_dec_ref_known(v_inst_216_, 2);
lean_dec(v_f_212_);
lean_dec(v_n_211_);
lean_dec(v_toBind_210_);
v___x_219_ = lean_apply_2(v_toPure_206_, lean_box(0), v_a_214_);
return v___x_219_;
}
else
{
lean_object* v_one_220_; lean_object* v_n_221_; lean_object* v___x_222_; lean_object* v___x_223_; lean_object* v___x_224_; 
lean_dec(v_toPure_206_);
v_one_220_ = lean_unsigned_to_nat(1u);
v_n_221_ = lean_nat_sub(v_a_213_, v_one_220_);
lean_inc(v_f_212_);
lean_inc(v_n_221_);
v___x_222_ = lean_apply_2(v_f_212_, v_n_221_, v_a_214_);
v___x_223_ = lean_alloc_closure((void*)(l___private_Init_Data_Fin_Fold_0__Fin_foldrM_loop___boxed), 7, 6);
lean_closure_set(v___x_223_, 0, lean_box(0));
lean_closure_set(v___x_223_, 1, lean_box(0));
lean_closure_set(v___x_223_, 2, v_inst_216_);
lean_closure_set(v___x_223_, 3, v_n_211_);
lean_closure_set(v___x_223_, 4, v_f_212_);
lean_closure_set(v___x_223_, 5, v_n_221_);
v___x_224_ = lean_apply_4(v_toBind_210_, lean_box(0), lean_box(0), v___x_222_, v___x_223_);
return v___x_224_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Fin_Fold_0__Fin_foldrM_loop(lean_object* v_m_225_, lean_object* v_00_u03b1_226_, lean_object* v_inst_227_, lean_object* v_n_228_, lean_object* v_f_229_, lean_object* v_a_230_, lean_object* v_a_231_){
_start:
{
lean_object* v___f_232_; lean_object* v___f_233_; lean_object* v___f_234_; lean_object* v___f_235_; lean_object* v___f_236_; lean_object* v___f_237_; lean_object* v___f_238_; lean_object* v___x_239_; 
v___f_232_ = lean_ctor_get(v_inst_227_, 0);
lean_inc_ref(v___f_232_);
v___f_233_ = lean_ctor_get(v_inst_227_, 1);
lean_inc(v___f_233_);
lean_dec_ref(v_inst_227_);
v___f_234_ = lean_ctor_get(v___f_232_, 0);
lean_inc_ref(v___f_234_);
v___f_235_ = lean_ctor_get(v___f_232_, 1);
lean_inc(v___f_235_);
v___f_236_ = lean_ctor_get(v___f_232_, 2);
lean_inc(v___f_236_);
v___f_237_ = lean_ctor_get(v___f_232_, 3);
lean_inc(v___f_237_);
v___f_238_ = lean_ctor_get(v___f_232_, 4);
lean_inc(v___f_238_);
lean_dec_ref(v___f_232_);
v___x_239_ = l___private_Init_Data_Fin_Fold_0__Fin_foldrM_loop___flat___redArg(v___f_234_, v___f_235_, v___f_236_, v___f_237_, v___f_238_, v___f_233_, v_n_228_, v_f_229_, v_a_230_, v_a_231_);
return v___x_239_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Fin_Fold_0__Fin_foldrM_loop___flat___redArg___boxed(lean_object* v_toFunctor_240_, lean_object* v_toPure_241_, lean_object* v_toSeq_242_, lean_object* v_toSeqLeft_243_, lean_object* v_toSeqRight_244_, lean_object* v_toBind_245_, lean_object* v_n_246_, lean_object* v_f_247_, lean_object* v_a_248_, lean_object* v_a_249_){
_start:
{
lean_object* v_res_250_; 
v_res_250_ = l___private_Init_Data_Fin_Fold_0__Fin_foldrM_loop___flat___redArg(v_toFunctor_240_, v_toPure_241_, v_toSeq_242_, v_toSeqLeft_243_, v_toSeqRight_244_, v_toBind_245_, v_n_246_, v_f_247_, v_a_248_, v_a_249_);
lean_dec(v_a_248_);
return v_res_250_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Fin_Fold_0__Fin_foldrM_loop___flat(lean_object* v_m_251_, lean_object* v_00_u03b1_252_, lean_object* v_toFunctor_253_, lean_object* v_toPure_254_, lean_object* v_toSeq_255_, lean_object* v_toSeqLeft_256_, lean_object* v_toSeqRight_257_, lean_object* v_toBind_258_, lean_object* v_n_259_, lean_object* v_f_260_, lean_object* v_a_261_, lean_object* v_a_262_){
_start:
{
lean_object* v___x_263_; 
v___x_263_ = l___private_Init_Data_Fin_Fold_0__Fin_foldrM_loop___flat___redArg(v_toFunctor_253_, v_toPure_254_, v_toSeq_255_, v_toSeqLeft_256_, v_toSeqRight_257_, v_toBind_258_, v_n_259_, v_f_260_, v_a_261_, v_a_262_);
return v___x_263_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Fin_Fold_0__Fin_foldrM_loop___flat___boxed(lean_object* v_m_264_, lean_object* v_00_u03b1_265_, lean_object* v_toFunctor_266_, lean_object* v_toPure_267_, lean_object* v_toSeq_268_, lean_object* v_toSeqLeft_269_, lean_object* v_toSeqRight_270_, lean_object* v_toBind_271_, lean_object* v_n_272_, lean_object* v_f_273_, lean_object* v_a_274_, lean_object* v_a_275_){
_start:
{
lean_object* v_res_276_; 
v_res_276_ = l___private_Init_Data_Fin_Fold_0__Fin_foldrM_loop___flat(v_m_264_, v_00_u03b1_265_, v_toFunctor_266_, v_toPure_267_, v_toSeq_268_, v_toSeqLeft_269_, v_toSeqRight_270_, v_toBind_271_, v_n_272_, v_f_273_, v_a_274_, v_a_275_);
lean_dec(v_a_274_);
return v_res_276_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Fin_Fold_0__Fin_foldrM_loop_match__1_splitter___redArg(lean_object* v_x_277_, lean_object* v_x_278_, lean_object* v_h__1_279_, lean_object* v_h__2_280_){
_start:
{
lean_object* v_zero_281_; uint8_t v_isZero_282_; 
v_zero_281_ = lean_unsigned_to_nat(0u);
v_isZero_282_ = lean_nat_dec_eq(v_x_277_, v_zero_281_);
if (v_isZero_282_ == 1)
{
lean_object* v___x_283_; 
lean_dec(v_h__2_280_);
v___x_283_ = lean_apply_2(v_h__1_279_, lean_box(0), v_x_278_);
return v___x_283_;
}
else
{
lean_object* v_one_284_; lean_object* v_n_285_; lean_object* v___x_286_; 
lean_dec(v_h__1_279_);
v_one_284_ = lean_unsigned_to_nat(1u);
v_n_285_ = lean_nat_sub(v_x_277_, v_one_284_);
v___x_286_ = lean_apply_3(v_h__2_280_, v_n_285_, lean_box(0), v_x_278_);
return v___x_286_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Fin_Fold_0__Fin_foldrM_loop_match__1_splitter___redArg___boxed(lean_object* v_x_287_, lean_object* v_x_288_, lean_object* v_h__1_289_, lean_object* v_h__2_290_){
_start:
{
lean_object* v_res_291_; 
v_res_291_ = l___private_Init_Data_Fin_Fold_0__Fin_foldrM_loop_match__1_splitter___redArg(v_x_287_, v_x_288_, v_h__1_289_, v_h__2_290_);
lean_dec(v_x_287_);
return v_res_291_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Fin_Fold_0__Fin_foldrM_loop_match__1_splitter(lean_object* v_00_u03b1_292_, lean_object* v_n_293_, lean_object* v_motive_294_, lean_object* v_x_295_, lean_object* v_x_296_, lean_object* v_h__1_297_, lean_object* v_h__2_298_){
_start:
{
lean_object* v_zero_299_; uint8_t v_isZero_300_; 
v_zero_299_ = lean_unsigned_to_nat(0u);
v_isZero_300_ = lean_nat_dec_eq(v_x_295_, v_zero_299_);
if (v_isZero_300_ == 1)
{
lean_object* v___x_301_; 
lean_dec(v_h__2_298_);
v___x_301_ = lean_apply_2(v_h__1_297_, lean_box(0), v_x_296_);
return v___x_301_;
}
else
{
lean_object* v_one_302_; lean_object* v_n_303_; lean_object* v___x_304_; 
lean_dec(v_h__1_297_);
v_one_302_ = lean_unsigned_to_nat(1u);
v_n_303_ = lean_nat_sub(v_x_295_, v_one_302_);
v___x_304_ = lean_apply_3(v_h__2_298_, v_n_303_, lean_box(0), v_x_296_);
return v___x_304_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Fin_Fold_0__Fin_foldrM_loop_match__1_splitter___boxed(lean_object* v_00_u03b1_305_, lean_object* v_n_306_, lean_object* v_motive_307_, lean_object* v_x_308_, lean_object* v_x_309_, lean_object* v_h__1_310_, lean_object* v_h__2_311_){
_start:
{
lean_object* v_res_312_; 
v_res_312_ = l___private_Init_Data_Fin_Fold_0__Fin_foldrM_loop_match__1_splitter(v_00_u03b1_305_, v_n_306_, v_motive_307_, v_x_308_, v_x_309_, v_h__1_310_, v_h__2_311_);
lean_dec(v_x_308_);
lean_dec(v_n_306_);
return v_res_312_;
}
}
LEAN_EXPORT lean_object* l_Fin_foldrM___redArg(lean_object* v_inst_313_, lean_object* v_n_314_, lean_object* v_f_315_, lean_object* v_init_316_){
_start:
{
lean_object* v___f_317_; lean_object* v___f_318_; lean_object* v___f_319_; lean_object* v___f_320_; lean_object* v___f_321_; lean_object* v___f_322_; lean_object* v___f_323_; lean_object* v___x_324_; 
v___f_317_ = lean_ctor_get(v_inst_313_, 0);
lean_inc_ref(v___f_317_);
v___f_318_ = lean_ctor_get(v_inst_313_, 1);
lean_inc(v___f_318_);
lean_dec_ref(v_inst_313_);
v___f_319_ = lean_ctor_get(v___f_317_, 0);
lean_inc_ref(v___f_319_);
v___f_320_ = lean_ctor_get(v___f_317_, 1);
lean_inc(v___f_320_);
v___f_321_ = lean_ctor_get(v___f_317_, 2);
lean_inc(v___f_321_);
v___f_322_ = lean_ctor_get(v___f_317_, 3);
lean_inc(v___f_322_);
v___f_323_ = lean_ctor_get(v___f_317_, 4);
lean_inc(v___f_323_);
lean_dec_ref(v___f_317_);
lean_inc(v_n_314_);
v___x_324_ = l___private_Init_Data_Fin_Fold_0__Fin_foldrM_loop___flat___redArg(v___f_319_, v___f_320_, v___f_321_, v___f_322_, v___f_323_, v___f_318_, v_n_314_, v_f_315_, v_n_314_, v_init_316_);
lean_dec(v_n_314_);
return v___x_324_;
}
}
LEAN_EXPORT lean_object* l_Fin_foldrM(lean_object* v_m_325_, lean_object* v_00_u03b1_326_, lean_object* v_inst_327_, lean_object* v_n_328_, lean_object* v_f_329_, lean_object* v_init_330_){
_start:
{
lean_object* v___f_331_; lean_object* v___f_332_; lean_object* v___f_333_; lean_object* v___f_334_; lean_object* v___f_335_; lean_object* v___f_336_; lean_object* v___f_337_; lean_object* v___x_338_; 
v___f_331_ = lean_ctor_get(v_inst_327_, 0);
lean_inc_ref(v___f_331_);
v___f_332_ = lean_ctor_get(v_inst_327_, 1);
lean_inc(v___f_332_);
lean_dec_ref(v_inst_327_);
v___f_333_ = lean_ctor_get(v___f_331_, 0);
lean_inc_ref(v___f_333_);
v___f_334_ = lean_ctor_get(v___f_331_, 1);
lean_inc(v___f_334_);
v___f_335_ = lean_ctor_get(v___f_331_, 2);
lean_inc(v___f_335_);
v___f_336_ = lean_ctor_get(v___f_331_, 3);
lean_inc(v___f_336_);
v___f_337_ = lean_ctor_get(v___f_331_, 4);
lean_inc(v___f_337_);
lean_dec_ref(v___f_331_);
lean_inc(v_n_328_);
v___x_338_ = l___private_Init_Data_Fin_Fold_0__Fin_foldrM_loop___flat___redArg(v___f_333_, v___f_334_, v___f_335_, v___f_336_, v___f_337_, v___f_332_, v_n_328_, v_f_329_, v_n_328_, v_init_330_);
lean_dec(v_n_328_);
return v___x_338_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Fin_Fold_0__Fin_foldl_match__1_splitter___redArg(lean_object* v_x_339_, lean_object* v_x_340_, lean_object* v_x_341_, lean_object* v_h__1_342_, lean_object* v_h__2_343_){
_start:
{
lean_object* v_zero_344_; uint8_t v_isZero_345_; 
v_zero_344_ = lean_unsigned_to_nat(0u);
v_isZero_345_ = lean_nat_dec_eq(v_x_339_, v_zero_344_);
if (v_isZero_345_ == 1)
{
lean_object* v___x_346_; 
lean_dec(v_h__2_343_);
v___x_346_ = lean_apply_2(v_h__1_342_, v_x_340_, v_x_341_);
return v___x_346_;
}
else
{
lean_object* v_one_347_; lean_object* v_n_348_; lean_object* v___x_349_; 
lean_dec(v_h__1_342_);
v_one_347_ = lean_unsigned_to_nat(1u);
v_n_348_ = lean_nat_sub(v_x_339_, v_one_347_);
v___x_349_ = lean_apply_3(v_h__2_343_, v_n_348_, v_x_340_, v_x_341_);
return v___x_349_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Fin_Fold_0__Fin_foldl_match__1_splitter___redArg___boxed(lean_object* v_x_350_, lean_object* v_x_351_, lean_object* v_x_352_, lean_object* v_h__1_353_, lean_object* v_h__2_354_){
_start:
{
lean_object* v_res_355_; 
v_res_355_ = l___private_Init_Data_Fin_Fold_0__Fin_foldl_match__1_splitter___redArg(v_x_350_, v_x_351_, v_x_352_, v_h__1_353_, v_h__2_354_);
lean_dec(v_x_350_);
return v_res_355_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Fin_Fold_0__Fin_foldl_match__1_splitter(lean_object* v_00_u03b1_356_, lean_object* v_motive_357_, lean_object* v_x_358_, lean_object* v_x_359_, lean_object* v_x_360_, lean_object* v_h__1_361_, lean_object* v_h__2_362_){
_start:
{
lean_object* v_zero_363_; uint8_t v_isZero_364_; 
v_zero_363_ = lean_unsigned_to_nat(0u);
v_isZero_364_ = lean_nat_dec_eq(v_x_358_, v_zero_363_);
if (v_isZero_364_ == 1)
{
lean_object* v___x_365_; 
lean_dec(v_h__2_362_);
v___x_365_ = lean_apply_2(v_h__1_361_, v_x_359_, v_x_360_);
return v___x_365_;
}
else
{
lean_object* v_one_366_; lean_object* v_n_367_; lean_object* v___x_368_; 
lean_dec(v_h__1_361_);
v_one_366_ = lean_unsigned_to_nat(1u);
v_n_367_ = lean_nat_sub(v_x_358_, v_one_366_);
v___x_368_ = lean_apply_3(v_h__2_362_, v_n_367_, v_x_359_, v_x_360_);
return v___x_368_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Fin_Fold_0__Fin_foldl_match__1_splitter___boxed(lean_object* v_00_u03b1_369_, lean_object* v_motive_370_, lean_object* v_x_371_, lean_object* v_x_372_, lean_object* v_x_373_, lean_object* v_h__1_374_, lean_object* v_h__2_375_){
_start:
{
lean_object* v_res_376_; 
v_res_376_ = l___private_Init_Data_Fin_Fold_0__Fin_foldl_match__1_splitter(v_00_u03b1_369_, v_motive_370_, v_x_371_, v_x_372_, v_x_373_, v_h__1_374_, v_h__2_375_);
lean_dec(v_x_371_);
return v_res_376_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Fin_Fold_0__Fin_foldr_loop_match__1_splitter___redArg(lean_object* v_x_377_, lean_object* v_x_378_, lean_object* v_h__1_379_, lean_object* v_h__2_380_){
_start:
{
lean_object* v_zero_381_; uint8_t v_isZero_382_; 
v_zero_381_ = lean_unsigned_to_nat(0u);
v_isZero_382_ = lean_nat_dec_eq(v_x_377_, v_zero_381_);
if (v_isZero_382_ == 1)
{
lean_object* v___x_383_; 
lean_dec(v_h__2_380_);
v___x_383_ = lean_apply_2(v_h__1_379_, lean_box(0), v_x_378_);
return v___x_383_;
}
else
{
lean_object* v_one_384_; lean_object* v_n_385_; lean_object* v___x_386_; 
lean_dec(v_h__1_379_);
v_one_384_ = lean_unsigned_to_nat(1u);
v_n_385_ = lean_nat_sub(v_x_377_, v_one_384_);
v___x_386_ = lean_apply_3(v_h__2_380_, v_n_385_, lean_box(0), v_x_378_);
return v___x_386_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Fin_Fold_0__Fin_foldr_loop_match__1_splitter___redArg___boxed(lean_object* v_x_387_, lean_object* v_x_388_, lean_object* v_h__1_389_, lean_object* v_h__2_390_){
_start:
{
lean_object* v_res_391_; 
v_res_391_ = l___private_Init_Data_Fin_Fold_0__Fin_foldr_loop_match__1_splitter___redArg(v_x_387_, v_x_388_, v_h__1_389_, v_h__2_390_);
lean_dec(v_x_387_);
return v_res_391_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Fin_Fold_0__Fin_foldr_loop_match__1_splitter(lean_object* v_00_u03b1_392_, lean_object* v_n_393_, lean_object* v_motive_394_, lean_object* v_x_395_, lean_object* v_x_396_, lean_object* v_x_397_, lean_object* v_h__1_398_, lean_object* v_h__2_399_){
_start:
{
lean_object* v_zero_400_; uint8_t v_isZero_401_; 
v_zero_400_ = lean_unsigned_to_nat(0u);
v_isZero_401_ = lean_nat_dec_eq(v_x_395_, v_zero_400_);
if (v_isZero_401_ == 1)
{
lean_object* v___x_402_; 
lean_dec(v_h__2_399_);
v___x_402_ = lean_apply_2(v_h__1_398_, lean_box(0), v_x_397_);
return v___x_402_;
}
else
{
lean_object* v_one_403_; lean_object* v_n_404_; lean_object* v___x_405_; 
lean_dec(v_h__1_398_);
v_one_403_ = lean_unsigned_to_nat(1u);
v_n_404_ = lean_nat_sub(v_x_395_, v_one_403_);
v___x_405_ = lean_apply_3(v_h__2_399_, v_n_404_, lean_box(0), v_x_397_);
return v___x_405_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Fin_Fold_0__Fin_foldr_loop_match__1_splitter___boxed(lean_object* v_00_u03b1_406_, lean_object* v_n_407_, lean_object* v_motive_408_, lean_object* v_x_409_, lean_object* v_x_410_, lean_object* v_x_411_, lean_object* v_h__1_412_, lean_object* v_h__2_413_){
_start:
{
lean_object* v_res_414_; 
v_res_414_ = l___private_Init_Data_Fin_Fold_0__Fin_foldr_loop_match__1_splitter(v_00_u03b1_406_, v_n_407_, v_motive_408_, v_x_409_, v_x_410_, v_x_411_, v_h__1_412_, v_h__2_413_);
lean_dec(v_x_409_);
lean_dec(v_n_407_);
return v_res_414_;
}
}
lean_object* runtime_initialize_Init_Control_Lawful_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_Ext(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Fin_Lemmas(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Nat_Lemmas(uint8_t builtin);
lean_object* runtime_initialize_Init_Omega(uint8_t builtin);
lean_object* runtime_initialize_Init_TacticsExtra(uint8_t builtin);
lean_object* runtime_initialize_Init_WFTactics(uint8_t builtin);
lean_object* runtime_initialize_Init_Hints(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Init_Data_Fin_Fold(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Control_Lawful_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Ext(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Fin_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Nat_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_TacticsExtra(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_WFTactics(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Hints(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Init_Data_Fin_Fold(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Control_Lawful_Basic(uint8_t builtin);
lean_object* initialize_Init_Ext(uint8_t builtin);
lean_object* initialize_Init_Data_Fin_Lemmas(uint8_t builtin);
lean_object* initialize_Init_Data_Nat_Lemmas(uint8_t builtin);
lean_object* initialize_Init_Omega(uint8_t builtin);
lean_object* initialize_Init_TacticsExtra(uint8_t builtin);
lean_object* initialize_Init_WFTactics(uint8_t builtin);
lean_object* initialize_Init_Hints(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Init_Data_Fin_Fold(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Control_Lawful_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Ext(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Fin_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Nat_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_TacticsExtra(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_WFTactics(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Hints(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Fin_Fold(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Init_Data_Fin_Fold(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Init_Data_Fin_Fold(builtin);
}
#ifdef __cplusplus
}
#endif
