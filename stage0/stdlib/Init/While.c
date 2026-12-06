// Lean compiler output
// Module: Init.While
// Imports: public import Init.Core public import Init.Classical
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
LEAN_EXPORT lean_object* l_repeatM_body___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_repeatM_body___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_repeatM_body(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_impl___flat___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_impl___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_impl___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_impl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___flat___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Loop_forIn___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Loop_forIn___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Loop_forIn___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Loop_forIn(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instForInLoopUnitOfMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instForInLoopUnitOfMonad___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instForInLoopUnitOfMonad___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instForInLoopUnitOfMonad(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_repeatM_body___redArg___lam__0(lean_object* v_recur_1_, lean_object* v_toPure_2_, lean_object* v_____do__lift_3_){
_start:
{
if (lean_obj_tag(v_____do__lift_3_) == 0)
{
lean_object* v_val_4_; lean_object* v___x_5_; 
lean_dec(v_toPure_2_);
v_val_4_ = lean_ctor_get(v_____do__lift_3_, 0);
lean_inc(v_val_4_);
lean_dec_ref_known(v_____do__lift_3_, 1);
v___x_5_ = lean_apply_1(v_recur_1_, v_val_4_);
return v___x_5_;
}
else
{
lean_object* v_val_6_; lean_object* v___x_7_; 
lean_dec(v_recur_1_);
v_val_6_ = lean_ctor_get(v_____do__lift_3_, 0);
lean_inc(v_val_6_);
lean_dec_ref_known(v_____do__lift_3_, 1);
v___x_7_ = lean_apply_2(v_toPure_2_, lean_box(0), v_val_6_);
return v___x_7_;
}
}
}
LEAN_EXPORT lean_object* l_repeatM_body___redArg(lean_object* v_inst_8_, lean_object* v_f_9_, lean_object* v_recur_10_, lean_object* v_a_11_){
_start:
{
lean_object* v_toApplicative_12_; lean_object* v_toBind_13_; lean_object* v_toPure_14_; lean_object* v___x_15_; lean_object* v___f_16_; lean_object* v___x_17_; 
v_toApplicative_12_ = lean_ctor_get(v_inst_8_, 0);
lean_inc_ref(v_toApplicative_12_);
v_toBind_13_ = lean_ctor_get(v_inst_8_, 1);
lean_inc(v_toBind_13_);
lean_dec_ref(v_inst_8_);
v_toPure_14_ = lean_ctor_get(v_toApplicative_12_, 1);
lean_inc(v_toPure_14_);
lean_dec_ref(v_toApplicative_12_);
v___x_15_ = lean_apply_1(v_f_9_, v_a_11_);
v___f_16_ = lean_alloc_closure((void*)(l_repeatM_body___redArg___lam__0), 3, 2);
lean_closure_set(v___f_16_, 0, v_recur_10_);
lean_closure_set(v___f_16_, 1, v_toPure_14_);
v___x_17_ = lean_apply_4(v_toBind_13_, lean_box(0), lean_box(0), v___x_15_, v___f_16_);
return v___x_17_;
}
}
LEAN_EXPORT lean_object* l_repeatM_body(lean_object* v_00_u03b1_18_, lean_object* v_m_19_, lean_object* v_inst_20_, lean_object* v_00_u03b2_21_, lean_object* v_f_22_, lean_object* v_recur_23_, lean_object* v_a_24_){
_start:
{
lean_object* v_toApplicative_25_; lean_object* v_toBind_26_; lean_object* v_toPure_27_; lean_object* v___x_28_; lean_object* v___f_29_; lean_object* v___x_30_; 
v_toApplicative_25_ = lean_ctor_get(v_inst_20_, 0);
lean_inc_ref(v_toApplicative_25_);
v_toBind_26_ = lean_ctor_get(v_inst_20_, 1);
lean_inc(v_toBind_26_);
lean_dec_ref(v_inst_20_);
v_toPure_27_ = lean_ctor_get(v_toApplicative_25_, 1);
lean_inc(v_toPure_27_);
lean_dec_ref(v_toApplicative_25_);
v___x_28_ = lean_apply_1(v_f_22_, v_a_24_);
v___f_29_ = lean_alloc_closure((void*)(l_repeatM_body___redArg___lam__0), 3, 2);
lean_closure_set(v___f_29_, 0, v_recur_23_);
lean_closure_set(v___f_29_, 1, v_toPure_27_);
v___x_30_ = lean_apply_4(v_toBind_26_, lean_box(0), lean_box(0), v___x_28_, v___f_29_);
return v___x_30_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_impl___flat___redArg___lam__0(lean_object* v_toFunctor_31_, lean_object* v_toPure_32_, lean_object* v_toSeq_33_, lean_object* v_toSeqLeft_34_, lean_object* v_toSeqRight_35_, lean_object* v_toBind_36_, lean_object* v_f_37_, lean_object* v_____do__lift_38_){
_start:
{
if (lean_obj_tag(v_____do__lift_38_) == 0)
{
lean_object* v_val_39_; lean_object* v___x_40_; 
v_val_39_ = lean_ctor_get(v_____do__lift_38_, 0);
lean_inc(v_val_39_);
lean_dec_ref_known(v_____do__lift_38_, 1);
v___x_40_ = l___private_Init_While_0__repeatM_impl___flat___redArg(v_toFunctor_31_, v_toPure_32_, v_toSeq_33_, v_toSeqLeft_34_, v_toSeqRight_35_, v_toBind_36_, v_f_37_, v_val_39_);
return v___x_40_;
}
else
{
lean_object* v_val_41_; lean_object* v___x_42_; 
lean_dec(v_f_37_);
lean_dec(v_toBind_36_);
lean_dec(v_toSeqRight_35_);
lean_dec(v_toSeqLeft_34_);
lean_dec(v_toSeq_33_);
lean_dec_ref(v_toFunctor_31_);
v_val_41_ = lean_ctor_get(v_____do__lift_38_, 0);
lean_inc(v_val_41_);
lean_dec_ref_known(v_____do__lift_38_, 1);
v___x_42_ = lean_apply_2(v_toPure_32_, lean_box(0), v_val_41_);
return v___x_42_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_impl___flat___redArg(lean_object* v_toFunctor_43_, lean_object* v_toPure_44_, lean_object* v_toSeq_45_, lean_object* v_toSeqLeft_46_, lean_object* v_toSeqRight_47_, lean_object* v_toBind_48_, lean_object* v_f_49_, lean_object* v_a_50_){
_start:
{
lean_object* v___x_51_; lean_object* v___f_52_; lean_object* v___x_53_; 
lean_inc(v_f_49_);
v___x_51_ = lean_apply_1(v_f_49_, v_a_50_);
lean_inc(v_toBind_48_);
v___f_52_ = lean_alloc_closure((void*)(l___private_Init_While_0__repeatM_impl___flat___redArg___lam__0), 8, 7);
lean_closure_set(v___f_52_, 0, v_toFunctor_43_);
lean_closure_set(v___f_52_, 1, v_toPure_44_);
lean_closure_set(v___f_52_, 2, v_toSeq_45_);
lean_closure_set(v___f_52_, 3, v_toSeqLeft_46_);
lean_closure_set(v___f_52_, 4, v_toSeqRight_47_);
lean_closure_set(v___f_52_, 5, v_toBind_48_);
lean_closure_set(v___f_52_, 6, v_f_49_);
v___x_53_ = lean_apply_4(v_toBind_48_, lean_box(0), lean_box(0), v___x_51_, v___f_52_);
return v___x_53_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_impl___flat(lean_object* v_00_u03b1_54_, lean_object* v_m_55_, lean_object* v_toFunctor_56_, lean_object* v_toPure_57_, lean_object* v_toSeq_58_, lean_object* v_toSeqLeft_59_, lean_object* v_toSeqRight_60_, lean_object* v_toBind_61_, lean_object* v_00_u03b2_62_, lean_object* v_inst_63_, lean_object* v_f_64_, lean_object* v_a_65_){
_start:
{
lean_object* v___x_66_; 
v___x_66_ = l___private_Init_While_0__repeatM_impl___flat___redArg(v_toFunctor_56_, v_toPure_57_, v_toSeq_58_, v_toSeqLeft_59_, v_toSeqRight_60_, v_toBind_61_, v_f_64_, v_a_65_);
return v___x_66_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_impl(lean_object* v_00_u03b1_67_, lean_object* v_m_68_, lean_object* v_inst_69_, lean_object* v_00_u03b2_70_, lean_object* v_inst_71_, lean_object* v_f_72_, lean_object* v_a_73_){
_start:
{
lean_object* v___f_74_; lean_object* v___f_75_; lean_object* v___f_76_; lean_object* v___f_77_; lean_object* v___f_78_; lean_object* v___f_79_; lean_object* v___f_80_; lean_object* v___x_81_; 
v___f_74_ = lean_ctor_get(v_inst_69_, 0);
lean_inc_ref(v___f_74_);
v___f_75_ = lean_ctor_get(v_inst_69_, 1);
lean_inc(v___f_75_);
lean_dec_ref(v_inst_69_);
v___f_76_ = lean_ctor_get(v___f_74_, 0);
lean_inc_ref(v___f_76_);
v___f_77_ = lean_ctor_get(v___f_74_, 1);
lean_inc(v___f_77_);
v___f_78_ = lean_ctor_get(v___f_74_, 2);
lean_inc(v___f_78_);
v___f_79_ = lean_ctor_get(v___f_74_, 3);
lean_inc(v___f_79_);
v___f_80_ = lean_ctor_get(v___f_74_, 4);
lean_inc(v___f_80_);
lean_dec_ref(v___f_74_);
v___x_81_ = l___private_Init_While_0__repeatM_impl___flat___redArg(v___f_76_, v___f_77_, v___f_78_, v___f_79_, v___f_80_, v___f_75_, v_f_72_, v_a_73_);
return v___x_81_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___flat___redArg___lam__0(lean_object* v_toFunctor_82_, lean_object* v_toPure_83_, lean_object* v_toSeq_84_, lean_object* v_toSeqLeft_85_, lean_object* v_toSeqRight_86_, lean_object* v_toBind_87_, lean_object* v_f_88_, lean_object* v_____do__lift_89_){
_start:
{
if (lean_obj_tag(v_____do__lift_89_) == 0)
{
lean_object* v_val_90_; lean_object* v___x_91_; 
v_val_90_ = lean_ctor_get(v_____do__lift_89_, 0);
lean_inc(v_val_90_);
lean_dec_ref_known(v_____do__lift_89_, 1);
v___x_91_ = l___private_Init_While_0__repeatM_erased___flat___redArg(v_toFunctor_82_, v_toPure_83_, v_toSeq_84_, v_toSeqLeft_85_, v_toSeqRight_86_, v_toBind_87_, v_f_88_, v_val_90_);
return v___x_91_;
}
else
{
lean_object* v_val_92_; lean_object* v___x_93_; 
lean_dec(v_f_88_);
lean_dec(v_toBind_87_);
lean_dec(v_toSeqRight_86_);
lean_dec(v_toSeqLeft_85_);
lean_dec(v_toSeq_84_);
lean_dec_ref(v_toFunctor_82_);
v_val_92_ = lean_ctor_get(v_____do__lift_89_, 0);
lean_inc(v_val_92_);
lean_dec_ref_known(v_____do__lift_89_, 1);
v___x_93_ = lean_apply_2(v_toPure_83_, lean_box(0), v_val_92_);
return v___x_93_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___flat___redArg(lean_object* v_toFunctor_94_, lean_object* v_toPure_95_, lean_object* v_toSeq_96_, lean_object* v_toSeqLeft_97_, lean_object* v_toSeqRight_98_, lean_object* v_toBind_99_, lean_object* v_f_100_, lean_object* v_a_101_){
_start:
{
lean_object* v___x_102_; lean_object* v___f_103_; lean_object* v___x_104_; 
lean_inc(v_f_100_);
v___x_102_ = lean_apply_1(v_f_100_, v_a_101_);
lean_inc(v_toBind_99_);
v___f_103_ = lean_alloc_closure((void*)(l___private_Init_While_0__repeatM_erased___flat___redArg___lam__0), 8, 7);
lean_closure_set(v___f_103_, 0, v_toFunctor_94_);
lean_closure_set(v___f_103_, 1, v_toPure_95_);
lean_closure_set(v___f_103_, 2, v_toSeq_96_);
lean_closure_set(v___f_103_, 3, v_toSeqLeft_97_);
lean_closure_set(v___f_103_, 4, v_toSeqRight_98_);
lean_closure_set(v___f_103_, 5, v_toBind_99_);
lean_closure_set(v___f_103_, 6, v_f_100_);
v___x_104_ = lean_apply_4(v_toBind_99_, lean_box(0), lean_box(0), v___x_102_, v___f_103_);
return v___x_104_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___flat(lean_object* v_00_u03b1_105_, lean_object* v_m_106_, lean_object* v_toFunctor_107_, lean_object* v_toPure_108_, lean_object* v_toSeq_109_, lean_object* v_toSeqLeft_110_, lean_object* v_toSeqRight_111_, lean_object* v_toBind_112_, lean_object* v_00_u03b2_113_, lean_object* v_inst_114_, lean_object* v_f_115_, lean_object* v_a_116_){
_start:
{
lean_object* v___x_117_; 
v___x_117_ = l___private_Init_While_0__repeatM_erased___flat___redArg(v_toFunctor_107_, v_toPure_108_, v_toSeq_109_, v_toSeqLeft_110_, v_toSeqRight_111_, v_toBind_112_, v_f_115_, v_a_116_);
return v___x_117_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased(lean_object* v_00_u03b1_118_, lean_object* v_m_119_, lean_object* v_inst_120_, lean_object* v_00_u03b2_121_, lean_object* v_inst_122_, lean_object* v_f_123_, lean_object* v_a_124_){
_start:
{
lean_object* v___f_125_; lean_object* v___f_126_; lean_object* v___f_127_; lean_object* v___f_128_; lean_object* v___f_129_; lean_object* v___f_130_; lean_object* v___f_131_; lean_object* v___x_132_; 
v___f_125_ = lean_ctor_get(v_inst_120_, 0);
lean_inc_ref(v___f_125_);
v___f_126_ = lean_ctor_get(v_inst_120_, 1);
lean_inc(v___f_126_);
lean_dec_ref(v_inst_120_);
v___f_127_ = lean_ctor_get(v___f_125_, 0);
lean_inc_ref(v___f_127_);
v___f_128_ = lean_ctor_get(v___f_125_, 1);
lean_inc(v___f_128_);
v___f_129_ = lean_ctor_get(v___f_125_, 2);
lean_inc(v___f_129_);
v___f_130_ = lean_ctor_get(v___f_125_, 3);
lean_inc(v___f_130_);
v___f_131_ = lean_ctor_get(v___f_125_, 4);
lean_inc(v___f_131_);
lean_dec_ref(v___f_125_);
v___x_132_ = l___private_Init_While_0__repeatM_erased___flat___redArg(v___f_127_, v___f_128_, v___f_129_, v___f_130_, v___f_131_, v___f_126_, v_f_123_, v_a_124_);
return v___x_132_;
}
}
LEAN_EXPORT lean_object* l_Lean_Loop_forIn___redArg___lam__0(lean_object* v_toPure_133_, lean_object* v_____do__lift_134_){
_start:
{
if (lean_obj_tag(v_____do__lift_134_) == 0)
{
lean_object* v_a_135_; lean_object* v___x_137_; uint8_t v_isShared_138_; uint8_t v_isSharedCheck_143_; 
v_a_135_ = lean_ctor_get(v_____do__lift_134_, 0);
v_isSharedCheck_143_ = !lean_is_exclusive(v_____do__lift_134_);
if (v_isSharedCheck_143_ == 0)
{
v___x_137_ = v_____do__lift_134_;
v_isShared_138_ = v_isSharedCheck_143_;
goto v_resetjp_136_;
}
else
{
lean_inc(v_a_135_);
lean_dec(v_____do__lift_134_);
v___x_137_ = lean_box(0);
v_isShared_138_ = v_isSharedCheck_143_;
goto v_resetjp_136_;
}
v_resetjp_136_:
{
lean_object* v___x_140_; 
if (v_isShared_138_ == 0)
{
lean_ctor_set_tag(v___x_137_, 1);
v___x_140_ = v___x_137_;
goto v_reusejp_139_;
}
else
{
lean_object* v_reuseFailAlloc_142_; 
v_reuseFailAlloc_142_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_142_, 0, v_a_135_);
v___x_140_ = v_reuseFailAlloc_142_;
goto v_reusejp_139_;
}
v_reusejp_139_:
{
lean_object* v___x_141_; 
v___x_141_ = lean_apply_2(v_toPure_133_, lean_box(0), v___x_140_);
return v___x_141_;
}
}
}
else
{
lean_object* v_a_144_; lean_object* v___x_146_; uint8_t v_isShared_147_; uint8_t v_isSharedCheck_152_; 
v_a_144_ = lean_ctor_get(v_____do__lift_134_, 0);
v_isSharedCheck_152_ = !lean_is_exclusive(v_____do__lift_134_);
if (v_isSharedCheck_152_ == 0)
{
v___x_146_ = v_____do__lift_134_;
v_isShared_147_ = v_isSharedCheck_152_;
goto v_resetjp_145_;
}
else
{
lean_inc(v_a_144_);
lean_dec(v_____do__lift_134_);
v___x_146_ = lean_box(0);
v_isShared_147_ = v_isSharedCheck_152_;
goto v_resetjp_145_;
}
v_resetjp_145_:
{
lean_object* v___x_149_; 
if (v_isShared_147_ == 0)
{
lean_ctor_set_tag(v___x_146_, 0);
v___x_149_ = v___x_146_;
goto v_reusejp_148_;
}
else
{
lean_object* v_reuseFailAlloc_151_; 
v_reuseFailAlloc_151_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_151_, 0, v_a_144_);
v___x_149_ = v_reuseFailAlloc_151_;
goto v_reusejp_148_;
}
v_reusejp_148_:
{
lean_object* v___x_150_; 
v___x_150_ = lean_apply_2(v_toPure_133_, lean_box(0), v___x_149_);
return v___x_150_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Loop_forIn___redArg___lam__1(lean_object* v_f_153_, lean_object* v_toBind_154_, lean_object* v___f_155_, lean_object* v_b_156_){
_start:
{
lean_object* v___x_157_; lean_object* v___x_158_; lean_object* v___x_159_; 
v___x_157_ = lean_box(0);
v___x_158_ = lean_apply_2(v_f_153_, v___x_157_, v_b_156_);
v___x_159_ = lean_apply_4(v_toBind_154_, lean_box(0), lean_box(0), v___x_158_, v___f_155_);
return v___x_159_;
}
}
LEAN_EXPORT lean_object* l_Lean_Loop_forIn___redArg(lean_object* v_inst_160_, lean_object* v_init_161_, lean_object* v_f_162_){
_start:
{
lean_object* v_toApplicative_163_; lean_object* v_toBind_164_; lean_object* v_toFunctor_165_; lean_object* v_toPure_166_; lean_object* v_toSeq_167_; lean_object* v_toSeqLeft_168_; lean_object* v_toSeqRight_169_; lean_object* v___f_170_; lean_object* v___f_171_; lean_object* v___x_172_; 
v_toApplicative_163_ = lean_ctor_get(v_inst_160_, 0);
lean_inc_ref(v_toApplicative_163_);
v_toBind_164_ = lean_ctor_get(v_inst_160_, 1);
lean_inc_n(v_toBind_164_, 2);
lean_dec_ref(v_inst_160_);
v_toFunctor_165_ = lean_ctor_get(v_toApplicative_163_, 0);
lean_inc_ref(v_toFunctor_165_);
v_toPure_166_ = lean_ctor_get(v_toApplicative_163_, 1);
lean_inc_n(v_toPure_166_, 2);
v_toSeq_167_ = lean_ctor_get(v_toApplicative_163_, 2);
lean_inc(v_toSeq_167_);
v_toSeqLeft_168_ = lean_ctor_get(v_toApplicative_163_, 3);
lean_inc(v_toSeqLeft_168_);
v_toSeqRight_169_ = lean_ctor_get(v_toApplicative_163_, 4);
lean_inc(v_toSeqRight_169_);
lean_dec_ref(v_toApplicative_163_);
v___f_170_ = lean_alloc_closure((void*)(l_Lean_Loop_forIn___redArg___lam__0), 2, 1);
lean_closure_set(v___f_170_, 0, v_toPure_166_);
v___f_171_ = lean_alloc_closure((void*)(l_Lean_Loop_forIn___redArg___lam__1), 4, 3);
lean_closure_set(v___f_171_, 0, v_f_162_);
lean_closure_set(v___f_171_, 1, v_toBind_164_);
lean_closure_set(v___f_171_, 2, v___f_170_);
v___x_172_ = l___private_Init_While_0__repeatM_erased___flat___redArg(v_toFunctor_165_, v_toPure_166_, v_toSeq_167_, v_toSeqLeft_168_, v_toSeqRight_169_, v_toBind_164_, v___f_171_, v_init_161_);
return v___x_172_;
}
}
LEAN_EXPORT lean_object* l_Lean_Loop_forIn(lean_object* v_00_u03b2_173_, lean_object* v_m_174_, lean_object* v_inst_175_, lean_object* v_x_176_, lean_object* v_init_177_, lean_object* v_f_178_){
_start:
{
lean_object* v_toApplicative_179_; lean_object* v_toBind_180_; lean_object* v_toFunctor_181_; lean_object* v_toPure_182_; lean_object* v_toSeq_183_; lean_object* v_toSeqLeft_184_; lean_object* v_toSeqRight_185_; lean_object* v___f_186_; lean_object* v___f_187_; lean_object* v___x_188_; 
v_toApplicative_179_ = lean_ctor_get(v_inst_175_, 0);
lean_inc_ref(v_toApplicative_179_);
v_toBind_180_ = lean_ctor_get(v_inst_175_, 1);
lean_inc_n(v_toBind_180_, 2);
lean_dec_ref(v_inst_175_);
v_toFunctor_181_ = lean_ctor_get(v_toApplicative_179_, 0);
lean_inc_ref(v_toFunctor_181_);
v_toPure_182_ = lean_ctor_get(v_toApplicative_179_, 1);
lean_inc_n(v_toPure_182_, 2);
v_toSeq_183_ = lean_ctor_get(v_toApplicative_179_, 2);
lean_inc(v_toSeq_183_);
v_toSeqLeft_184_ = lean_ctor_get(v_toApplicative_179_, 3);
lean_inc(v_toSeqLeft_184_);
v_toSeqRight_185_ = lean_ctor_get(v_toApplicative_179_, 4);
lean_inc(v_toSeqRight_185_);
lean_dec_ref(v_toApplicative_179_);
v___f_186_ = lean_alloc_closure((void*)(l_Lean_Loop_forIn___redArg___lam__0), 2, 1);
lean_closure_set(v___f_186_, 0, v_toPure_182_);
v___f_187_ = lean_alloc_closure((void*)(l_Lean_Loop_forIn___redArg___lam__1), 4, 3);
lean_closure_set(v___f_187_, 0, v_f_178_);
lean_closure_set(v___f_187_, 1, v_toBind_180_);
lean_closure_set(v___f_187_, 2, v___f_186_);
v___x_188_ = l___private_Init_While_0__repeatM_erased___flat___redArg(v_toFunctor_181_, v_toPure_182_, v_toSeq_183_, v_toSeqLeft_184_, v_toSeqRight_185_, v_toBind_180_, v___f_187_, v_init_177_);
return v___x_188_;
}
}
LEAN_EXPORT lean_object* l_Lean_instForInLoopUnitOfMonad___redArg___lam__1(lean_object* v___y_189_, lean_object* v_toBind_190_, lean_object* v___f_191_, lean_object* v_b_192_){
_start:
{
lean_object* v___x_193_; lean_object* v___x_194_; lean_object* v___x_195_; 
v___x_193_ = lean_box(0);
v___x_194_ = lean_apply_2(v___y_189_, v___x_193_, v_b_192_);
v___x_195_ = lean_apply_4(v_toBind_190_, lean_box(0), lean_box(0), v___x_194_, v___f_191_);
return v___x_195_;
}
}
LEAN_EXPORT lean_object* l_Lean_instForInLoopUnitOfMonad___redArg___lam__0(lean_object* v_inst_196_, lean_object* v_00_u03b2_197_, lean_object* v___y_198_, lean_object* v___y_199_, lean_object* v___y_200_){
_start:
{
lean_object* v_toApplicative_201_; lean_object* v_toBind_202_; lean_object* v_toFunctor_203_; lean_object* v_toPure_204_; lean_object* v_toSeq_205_; lean_object* v_toSeqLeft_206_; lean_object* v_toSeqRight_207_; lean_object* v___f_208_; lean_object* v___f_209_; lean_object* v___x_210_; 
v_toApplicative_201_ = lean_ctor_get(v_inst_196_, 0);
lean_inc_ref(v_toApplicative_201_);
v_toBind_202_ = lean_ctor_get(v_inst_196_, 1);
lean_inc_n(v_toBind_202_, 2);
lean_dec_ref(v_inst_196_);
v_toFunctor_203_ = lean_ctor_get(v_toApplicative_201_, 0);
lean_inc_ref(v_toFunctor_203_);
v_toPure_204_ = lean_ctor_get(v_toApplicative_201_, 1);
lean_inc_n(v_toPure_204_, 2);
v_toSeq_205_ = lean_ctor_get(v_toApplicative_201_, 2);
lean_inc(v_toSeq_205_);
v_toSeqLeft_206_ = lean_ctor_get(v_toApplicative_201_, 3);
lean_inc(v_toSeqLeft_206_);
v_toSeqRight_207_ = lean_ctor_get(v_toApplicative_201_, 4);
lean_inc(v_toSeqRight_207_);
lean_dec_ref(v_toApplicative_201_);
v___f_208_ = lean_alloc_closure((void*)(l_Lean_Loop_forIn___redArg___lam__0), 2, 1);
lean_closure_set(v___f_208_, 0, v_toPure_204_);
v___f_209_ = lean_alloc_closure((void*)(l_Lean_instForInLoopUnitOfMonad___redArg___lam__1), 4, 3);
lean_closure_set(v___f_209_, 0, v___y_200_);
lean_closure_set(v___f_209_, 1, v_toBind_202_);
lean_closure_set(v___f_209_, 2, v___f_208_);
v___x_210_ = l___private_Init_While_0__repeatM_erased___flat___redArg(v_toFunctor_203_, v_toPure_204_, v_toSeq_205_, v_toSeqLeft_206_, v_toSeqRight_207_, v_toBind_202_, v___f_209_, v___y_199_);
return v___x_210_;
}
}
LEAN_EXPORT lean_object* l_Lean_instForInLoopUnitOfMonad___redArg(lean_object* v_inst_211_){
_start:
{
lean_object* v___f_212_; 
v___f_212_ = lean_alloc_closure((void*)(l_Lean_instForInLoopUnitOfMonad___redArg___lam__0), 5, 1);
lean_closure_set(v___f_212_, 0, v_inst_211_);
return v___f_212_;
}
}
LEAN_EXPORT lean_object* l_Lean_instForInLoopUnitOfMonad(lean_object* v_m_213_, lean_object* v_inst_214_){
_start:
{
lean_object* v___f_215_; 
v___f_215_ = lean_alloc_closure((void*)(l_Lean_instForInLoopUnitOfMonad___redArg___lam__0), 5, 1);
lean_closure_set(v___f_215_, 0, v_inst_214_);
return v___f_215_;
}
}
lean_object* runtime_initialize_Init_Core(uint8_t builtin);
lean_object* runtime_initialize_Init_Classical(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Init_While(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Core(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Classical(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Init_While(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Core(uint8_t builtin);
lean_object* initialize_Init_Classical(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Init_While(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Core(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Classical(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_While(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Init_While(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Init_While(builtin);
}
#ifdef __cplusplus
}
#endif
