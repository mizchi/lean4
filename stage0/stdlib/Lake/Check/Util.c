// Lean compiler output
// Module: Lake.Check.Util
// Imports: public import Lean.Declaration public import Lean.Util.FoldConsts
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
lean_object* l_Lean_ConstantInfo_type(lean_object*);
lean_object* l_Lean_Expr_getUsedConstants(lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_List_forM___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_ConstantInfo_value_x3f(lean_object*, uint8_t);
lean_object* l_Lean_ConstantInfo_name(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Check_runForUsedConsts___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Check_runForUsedConsts___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Check_runForUsedConsts___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Check_runForUsedConsts___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Check_runForUsedConsts___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Check_runForUsedConsts___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Check_runForUsedConsts___redArg___lam__5(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Check_runForUsedConsts___redArg___lam__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Check_runForUsedConsts___redArg___lam__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Check_runForUsedConsts___redArg___lam__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Check_runForUsedConsts___redArg___lam__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Check_runForUsedConsts___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Check_runForUsedConsts(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Check_runForUsedConsts___redArg___lam__0(lean_object* v_f_1_, lean_object* v_x_2_, lean_object* v___y_3_){
_start:
{
lean_object* v___x_4_; 
v___x_4_ = lean_apply_1(v_f_1_, v___y_3_);
return v___x_4_;
}
}
LEAN_EXPORT lean_object* l_Lake_Check_runForUsedConsts___redArg___lam__2(lean_object* v_rhs_5_, lean_object* v___x_6_, lean_object* v_toPure_7_, lean_object* v_inst_8_, lean_object* v___f_9_, lean_object* v_____r_10_){
_start:
{
lean_object* v___x_11_; lean_object* v___x_12_; lean_object* v___x_13_; uint8_t v___x_14_; 
v___x_11_ = l_Lean_Expr_getUsedConstants(v_rhs_5_);
v___x_12_ = lean_array_get_size(v___x_11_);
v___x_13_ = lean_box(0);
v___x_14_ = lean_nat_dec_lt(v___x_6_, v___x_12_);
if (v___x_14_ == 0)
{
lean_object* v___x_15_; 
lean_dec_ref(v___x_11_);
lean_dec(v___f_9_);
lean_dec_ref(v_inst_8_);
v___x_15_ = lean_apply_2(v_toPure_7_, lean_box(0), v___x_13_);
return v___x_15_;
}
else
{
size_t v___x_16_; size_t v___x_17_; lean_object* v___x_18_; 
lean_dec(v_toPure_7_);
v___x_16_ = ((size_t)0ULL);
v___x_17_ = lean_usize_of_nat(v___x_12_);
v___x_18_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_8_, v___f_9_, v___x_11_, v___x_16_, v___x_17_, v___x_13_);
return v___x_18_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Check_runForUsedConsts___redArg___lam__2___boxed(lean_object* v_rhs_19_, lean_object* v___x_20_, lean_object* v_toPure_21_, lean_object* v_inst_22_, lean_object* v___f_23_, lean_object* v_____r_24_){
_start:
{
lean_object* v_res_25_; 
v_res_25_ = l_Lake_Check_runForUsedConsts___redArg___lam__2(v_rhs_19_, v___x_20_, v_toPure_21_, v_inst_22_, v___f_23_, v_____r_24_);
lean_dec(v___x_20_);
return v_res_25_;
}
}
LEAN_EXPORT lean_object* l_Lake_Check_runForUsedConsts___redArg___lam__1(lean_object* v___x_26_, lean_object* v_toPure_27_, lean_object* v_inst_28_, lean_object* v___f_29_, lean_object* v_f_30_, lean_object* v_toBind_31_, lean_object* v_rule_32_){
_start:
{
lean_object* v_ctor_33_; lean_object* v_rhs_34_; lean_object* v___f_35_; lean_object* v___x_36_; lean_object* v___x_37_; 
v_ctor_33_ = lean_ctor_get(v_rule_32_, 0);
lean_inc(v_ctor_33_);
v_rhs_34_ = lean_ctor_get(v_rule_32_, 2);
lean_inc_ref(v_rhs_34_);
lean_dec_ref(v_rule_32_);
v___f_35_ = lean_alloc_closure((void*)(l_Lake_Check_runForUsedConsts___redArg___lam__2___boxed), 6, 5);
lean_closure_set(v___f_35_, 0, v_rhs_34_);
lean_closure_set(v___f_35_, 1, v___x_26_);
lean_closure_set(v___f_35_, 2, v_toPure_27_);
lean_closure_set(v___f_35_, 3, v_inst_28_);
lean_closure_set(v___f_35_, 4, v___f_29_);
v___x_36_ = lean_apply_1(v_f_30_, v_ctor_33_);
v___x_37_ = lean_apply_4(v_toBind_31_, lean_box(0), lean_box(0), v___x_36_, v___f_35_);
return v___x_37_;
}
}
LEAN_EXPORT lean_object* l_Lake_Check_runForUsedConsts___redArg___lam__3(lean_object* v_toFunctor_38_, lean_object* v_toPure_39_, lean_object* v_toSeq_40_, lean_object* v_toSeqLeft_41_, lean_object* v_toSeqRight_42_, lean_object* v_toBind_43_, lean_object* v_all_44_, lean_object* v_f_45_, lean_object* v_____r_46_){
_start:
{
lean_object* v___x_47_; 
v___x_47_ = l_List_forM___flat___redArg(v_toFunctor_38_, v_toPure_39_, v_toSeq_40_, v_toSeqLeft_41_, v_toSeqRight_42_, v_toBind_43_, v_all_44_, v_f_45_);
return v___x_47_;
}
}
LEAN_EXPORT lean_object* l_Lake_Check_runForUsedConsts___redArg___lam__4(lean_object* v_info_48_, lean_object* v_toFunctor_49_, lean_object* v_toPure_50_, lean_object* v_toSeq_51_, lean_object* v_toSeqLeft_52_, lean_object* v_toSeqRight_53_, lean_object* v_toBind_54_, lean_object* v_f_55_, lean_object* v___f_56_, lean_object* v_____r_57_){
_start:
{
switch(lean_obj_tag(v_info_48_))
{
case 5:
{
lean_object* v_val_58_; lean_object* v_all_59_; lean_object* v_ctors_60_; lean_object* v___f_61_; lean_object* v___x_62_; lean_object* v___x_63_; 
lean_dec(v___f_56_);
v_val_58_ = lean_ctor_get(v_info_48_, 0);
lean_inc_ref(v_val_58_);
lean_dec_ref_known(v_info_48_, 1);
v_all_59_ = lean_ctor_get(v_val_58_, 3);
lean_inc(v_all_59_);
v_ctors_60_ = lean_ctor_get(v_val_58_, 4);
lean_inc(v_ctors_60_);
lean_dec_ref(v_val_58_);
lean_inc(v_f_55_);
lean_inc_n(v_toBind_54_, 2);
lean_inc(v_toSeqRight_53_);
lean_inc(v_toSeqLeft_52_);
lean_inc(v_toSeq_51_);
lean_inc(v_toPure_50_);
lean_inc_ref(v_toFunctor_49_);
v___f_61_ = lean_alloc_closure((void*)(l_Lake_Check_runForUsedConsts___redArg___lam__3), 9, 8);
lean_closure_set(v___f_61_, 0, v_toFunctor_49_);
lean_closure_set(v___f_61_, 1, v_toPure_50_);
lean_closure_set(v___f_61_, 2, v_toSeq_51_);
lean_closure_set(v___f_61_, 3, v_toSeqLeft_52_);
lean_closure_set(v___f_61_, 4, v_toSeqRight_53_);
lean_closure_set(v___f_61_, 5, v_toBind_54_);
lean_closure_set(v___f_61_, 6, v_all_59_);
lean_closure_set(v___f_61_, 7, v_f_55_);
v___x_62_ = l_List_forM___flat___redArg(v_toFunctor_49_, v_toPure_50_, v_toSeq_51_, v_toSeqLeft_52_, v_toSeqRight_53_, v_toBind_54_, v_ctors_60_, v_f_55_);
v___x_63_ = lean_apply_4(v_toBind_54_, lean_box(0), lean_box(0), v___x_62_, v___f_61_);
return v___x_63_;
}
case 6:
{
lean_object* v_val_64_; lean_object* v_induct_65_; lean_object* v___x_66_; 
lean_dec(v___f_56_);
lean_dec(v_toBind_54_);
lean_dec(v_toSeqRight_53_);
lean_dec(v_toSeqLeft_52_);
lean_dec(v_toSeq_51_);
lean_dec(v_toPure_50_);
lean_dec_ref(v_toFunctor_49_);
v_val_64_ = lean_ctor_get(v_info_48_, 0);
lean_inc_ref(v_val_64_);
lean_dec_ref_known(v_info_48_, 1);
v_induct_65_ = lean_ctor_get(v_val_64_, 1);
lean_inc(v_induct_65_);
lean_dec_ref(v_val_64_);
v___x_66_ = lean_apply_1(v_f_55_, v_induct_65_);
return v___x_66_;
}
case 7:
{
lean_object* v_val_67_; lean_object* v_rules_68_; lean_object* v___x_69_; 
lean_dec(v_f_55_);
v_val_67_ = lean_ctor_get(v_info_48_, 0);
lean_inc_ref(v_val_67_);
lean_dec_ref_known(v_info_48_, 1);
v_rules_68_ = lean_ctor_get(v_val_67_, 6);
lean_inc(v_rules_68_);
lean_dec_ref(v_val_67_);
v___x_69_ = l_List_forM___flat___redArg(v_toFunctor_49_, v_toPure_50_, v_toSeq_51_, v_toSeqLeft_52_, v_toSeqRight_53_, v_toBind_54_, v_rules_68_, v___f_56_);
return v___x_69_;
}
default: 
{
lean_object* v___x_70_; lean_object* v___x_71_; 
lean_dec(v___f_56_);
lean_dec(v_f_55_);
lean_dec(v_toBind_54_);
lean_dec(v_toSeqRight_53_);
lean_dec(v_toSeqLeft_52_);
lean_dec(v_toSeq_51_);
lean_dec_ref(v_toFunctor_49_);
lean_dec_ref(v_info_48_);
v___x_70_ = lean_box(0);
v___x_71_ = lean_apply_2(v_toPure_50_, lean_box(0), v___x_70_);
return v___x_71_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Check_runForUsedConsts___redArg___lam__5(lean_object* v___f_72_, lean_object* v_____r_73_){
_start:
{
lean_object* v___x_74_; 
v___x_74_ = lean_apply_1(v___f_72_, v_____r_73_);
return v___x_74_;
}
}
LEAN_EXPORT lean_object* l_Lake_Check_runForUsedConsts___redArg___lam__6(lean_object* v_info_75_, lean_object* v___x_76_, lean_object* v_toPure_77_, lean_object* v_toBind_78_, lean_object* v___f_79_, lean_object* v_inst_80_, lean_object* v___f_81_, lean_object* v___f_82_, lean_object* v_____r_83_){
_start:
{
uint8_t v___x_84_; lean_object* v___x_85_; 
v___x_84_ = 1;
v___x_85_ = l_Lean_ConstantInfo_value_x3f(v_info_75_, v___x_84_);
if (lean_obj_tag(v___x_85_) == 1)
{
lean_object* v_val_86_; lean_object* v___x_87_; lean_object* v___x_88_; lean_object* v___x_89_; uint8_t v___x_90_; 
lean_dec(v___f_82_);
v_val_86_ = lean_ctor_get(v___x_85_, 0);
lean_inc(v_val_86_);
lean_dec_ref_known(v___x_85_, 1);
v___x_87_ = l_Lean_Expr_getUsedConstants(v_val_86_);
v___x_88_ = lean_array_get_size(v___x_87_);
v___x_89_ = lean_box(0);
v___x_90_ = lean_nat_dec_lt(v___x_76_, v___x_88_);
if (v___x_90_ == 0)
{
lean_object* v___x_91_; lean_object* v___x_92_; 
lean_dec_ref(v___x_87_);
lean_dec(v___f_81_);
lean_dec_ref(v_inst_80_);
v___x_91_ = lean_apply_2(v_toPure_77_, lean_box(0), v___x_89_);
v___x_92_ = lean_apply_4(v_toBind_78_, lean_box(0), lean_box(0), v___x_91_, v___f_79_);
return v___x_92_;
}
else
{
size_t v___x_93_; size_t v___x_94_; lean_object* v___x_95_; lean_object* v___x_96_; 
lean_dec(v_toPure_77_);
v___x_93_ = ((size_t)0ULL);
v___x_94_ = lean_usize_of_nat(v___x_88_);
v___x_95_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_80_, v___f_81_, v___x_87_, v___x_93_, v___x_94_, v___x_89_);
v___x_96_ = lean_apply_4(v_toBind_78_, lean_box(0), lean_box(0), v___x_95_, v___f_79_);
return v___x_96_;
}
}
else
{
lean_object* v___x_97_; lean_object* v___x_98_; 
lean_dec(v___x_85_);
lean_dec(v___f_81_);
lean_dec_ref(v_inst_80_);
lean_dec(v___f_79_);
lean_dec(v_toBind_78_);
lean_dec(v_toPure_77_);
v___x_97_ = lean_box(0);
v___x_98_ = lean_apply_1(v___f_82_, v___x_97_);
return v___x_98_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Check_runForUsedConsts___redArg___lam__6___boxed(lean_object* v_info_99_, lean_object* v___x_100_, lean_object* v_toPure_101_, lean_object* v_toBind_102_, lean_object* v___f_103_, lean_object* v_inst_104_, lean_object* v___f_105_, lean_object* v___f_106_, lean_object* v_____r_107_){
_start:
{
lean_object* v_res_108_; 
v_res_108_ = l_Lake_Check_runForUsedConsts___redArg___lam__6(v_info_99_, v___x_100_, v_toPure_101_, v_toBind_102_, v___f_103_, v_inst_104_, v___f_105_, v___f_106_, v_____r_107_);
lean_dec(v___x_100_);
return v_res_108_;
}
}
LEAN_EXPORT lean_object* l_Lake_Check_runForUsedConsts___redArg___lam__7(lean_object* v_info_109_, lean_object* v_f_110_, lean_object* v_toBind_111_, lean_object* v___f_112_, lean_object* v_____r_113_){
_start:
{
lean_object* v___x_114_; lean_object* v___x_115_; lean_object* v___x_116_; 
v___x_114_ = l_Lean_ConstantInfo_name(v_info_109_);
v___x_115_ = lean_apply_1(v_f_110_, v___x_114_);
v___x_116_ = lean_apply_4(v_toBind_111_, lean_box(0), lean_box(0), v___x_115_, v___f_112_);
return v___x_116_;
}
}
LEAN_EXPORT lean_object* l_Lake_Check_runForUsedConsts___redArg___lam__7___boxed(lean_object* v_info_117_, lean_object* v_f_118_, lean_object* v_toBind_119_, lean_object* v___f_120_, lean_object* v_____r_121_){
_start:
{
lean_object* v_res_122_; 
v_res_122_ = l_Lake_Check_runForUsedConsts___redArg___lam__7(v_info_117_, v_f_118_, v_toBind_119_, v___f_120_, v_____r_121_);
lean_dec_ref(v_info_117_);
return v_res_122_;
}
}
LEAN_EXPORT lean_object* l_Lake_Check_runForUsedConsts___redArg(lean_object* v_inst_123_, lean_object* v_info_124_, lean_object* v_f_125_){
_start:
{
lean_object* v_toApplicative_126_; lean_object* v_toBind_127_; lean_object* v_toFunctor_128_; lean_object* v_toPure_129_; lean_object* v_toSeq_130_; lean_object* v_toSeqLeft_131_; lean_object* v_toSeqRight_132_; lean_object* v___f_133_; lean_object* v___x_134_; lean_object* v___x_135_; lean_object* v___x_136_; lean_object* v___f_137_; lean_object* v___y_139_; lean_object* v___x_145_; lean_object* v___x_146_; uint8_t v___x_147_; 
v_toApplicative_126_ = lean_ctor_get(v_inst_123_, 0);
v_toBind_127_ = lean_ctor_get(v_inst_123_, 1);
lean_inc_n(v_toBind_127_, 2);
v_toFunctor_128_ = lean_ctor_get(v_toApplicative_126_, 0);
v_toPure_129_ = lean_ctor_get(v_toApplicative_126_, 1);
lean_inc_n(v_toPure_129_, 2);
v_toSeq_130_ = lean_ctor_get(v_toApplicative_126_, 2);
v_toSeqLeft_131_ = lean_ctor_get(v_toApplicative_126_, 3);
v_toSeqRight_132_ = lean_ctor_get(v_toApplicative_126_, 4);
lean_inc_n(v_f_125_, 2);
v___f_133_ = lean_alloc_closure((void*)(l_Lake_Check_runForUsedConsts___redArg___lam__0), 3, 1);
lean_closure_set(v___f_133_, 0, v_f_125_);
v___x_134_ = l_Lean_ConstantInfo_type(v_info_124_);
v___x_135_ = l_Lean_Expr_getUsedConstants(v___x_134_);
v___x_136_ = lean_unsigned_to_nat(0u);
lean_inc_ref(v___f_133_);
lean_inc_ref(v_inst_123_);
v___f_137_ = lean_alloc_closure((void*)(l_Lake_Check_runForUsedConsts___redArg___lam__1), 7, 6);
lean_closure_set(v___f_137_, 0, v___x_136_);
lean_closure_set(v___f_137_, 1, v_toPure_129_);
lean_closure_set(v___f_137_, 2, v_inst_123_);
lean_closure_set(v___f_137_, 3, v___f_133_);
lean_closure_set(v___f_137_, 4, v_f_125_);
lean_closure_set(v___f_137_, 5, v_toBind_127_);
v___x_145_ = lean_array_get_size(v___x_135_);
v___x_146_ = lean_box(0);
v___x_147_ = lean_nat_dec_lt(v___x_136_, v___x_145_);
if (v___x_147_ == 0)
{
lean_object* v___x_148_; 
lean_dec_ref(v___x_135_);
lean_inc(v_toPure_129_);
v___x_148_ = lean_apply_2(v_toPure_129_, lean_box(0), v___x_146_);
v___y_139_ = v___x_148_;
goto v___jp_138_;
}
else
{
size_t v___x_149_; size_t v___x_150_; lean_object* v___x_151_; 
v___x_149_ = ((size_t)0ULL);
v___x_150_ = lean_usize_of_nat(v___x_145_);
lean_inc_ref(v___f_133_);
lean_inc_ref(v_inst_123_);
v___x_151_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_123_, v___f_133_, v___x_135_, v___x_149_, v___x_150_, v___x_146_);
v___y_139_ = v___x_151_;
goto v___jp_138_;
}
v___jp_138_:
{
lean_object* v___f_140_; lean_object* v___f_141_; lean_object* v___f_142_; lean_object* v___f_143_; lean_object* v___x_144_; 
lean_inc(v_f_125_);
lean_inc_n(v_toBind_127_, 3);
lean_inc(v_toSeqRight_132_);
lean_inc(v_toSeqLeft_131_);
lean_inc(v_toSeq_130_);
lean_inc(v_toPure_129_);
lean_inc_ref(v_toFunctor_128_);
lean_inc_ref_n(v_info_124_, 2);
v___f_140_ = lean_alloc_closure((void*)(l_Lake_Check_runForUsedConsts___redArg___lam__4), 10, 9);
lean_closure_set(v___f_140_, 0, v_info_124_);
lean_closure_set(v___f_140_, 1, v_toFunctor_128_);
lean_closure_set(v___f_140_, 2, v_toPure_129_);
lean_closure_set(v___f_140_, 3, v_toSeq_130_);
lean_closure_set(v___f_140_, 4, v_toSeqLeft_131_);
lean_closure_set(v___f_140_, 5, v_toSeqRight_132_);
lean_closure_set(v___f_140_, 6, v_toBind_127_);
lean_closure_set(v___f_140_, 7, v_f_125_);
lean_closure_set(v___f_140_, 8, v___f_137_);
lean_inc_ref(v___f_140_);
v___f_141_ = lean_alloc_closure((void*)(l_Lake_Check_runForUsedConsts___redArg___lam__5), 2, 1);
lean_closure_set(v___f_141_, 0, v___f_140_);
v___f_142_ = lean_alloc_closure((void*)(l_Lake_Check_runForUsedConsts___redArg___lam__6___boxed), 9, 8);
lean_closure_set(v___f_142_, 0, v_info_124_);
lean_closure_set(v___f_142_, 1, v___x_136_);
lean_closure_set(v___f_142_, 2, v_toPure_129_);
lean_closure_set(v___f_142_, 3, v_toBind_127_);
lean_closure_set(v___f_142_, 4, v___f_141_);
lean_closure_set(v___f_142_, 5, v_inst_123_);
lean_closure_set(v___f_142_, 6, v___f_133_);
lean_closure_set(v___f_142_, 7, v___f_140_);
v___f_143_ = lean_alloc_closure((void*)(l_Lake_Check_runForUsedConsts___redArg___lam__7___boxed), 5, 4);
lean_closure_set(v___f_143_, 0, v_info_124_);
lean_closure_set(v___f_143_, 1, v_f_125_);
lean_closure_set(v___f_143_, 2, v_toBind_127_);
lean_closure_set(v___f_143_, 3, v___f_142_);
v___x_144_ = lean_apply_4(v_toBind_127_, lean_box(0), lean_box(0), v___y_139_, v___f_143_);
return v___x_144_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Check_runForUsedConsts(lean_object* v_m_152_, lean_object* v_inst_153_, lean_object* v_info_154_, lean_object* v_f_155_){
_start:
{
lean_object* v___x_156_; 
v___x_156_ = l_Lake_Check_runForUsedConsts___redArg(v_inst_153_, v_info_154_, v_f_155_);
return v___x_156_;
}
}
lean_object* runtime_initialize_Lean_Declaration(uint8_t builtin);
lean_object* runtime_initialize_Lean_Util_FoldConsts(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Check_Util(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Lean_Declaration(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_FoldConsts(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Check_Util(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Declaration(uint8_t builtin);
lean_object* initialize_Lean_Util_FoldConsts(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Check_Util(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Declaration(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Util_FoldConsts(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Check_Util(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Check_Util(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Check_Util(builtin);
}
#ifdef __cplusplus
}
#endif
