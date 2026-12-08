// Lean compiler output
// Module: Init.Data.List.MapIdx
// Imports: public import Init.Data.Option.Attach public import Init.Data.List.OfFn import Init.ByCases import Init.Data.Array.Bootstrap import Init.Data.List.Nat.Range import Init.Data.List.Nat.TakeDrop import Init.Data.List.Range import Init.Data.List.TakeDrop import Init.Data.Prod import Init.Data.Subtype.Basic import Init.Omega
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
lean_object* lean_array_to_list(lean_object*);
lean_object* lean_array_get_size(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
LEAN_EXPORT lean_object* l_List_mapFinIdx_go___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapFinIdx_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapFinIdx_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_List_mapFinIdx___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_List_mapFinIdx___redArg___closed__0 = (const lean_object*)&l_List_mapFinIdx___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_List_mapFinIdx___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapFinIdx(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapIdx_go___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapIdx_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapIdx___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapIdx(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapFinIdxM_go___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapFinIdxM_go___flat___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapFinIdxM_go___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapFinIdxM_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapFinIdxM___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapFinIdxM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapIdxM_go___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapIdxM_go___flat___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapIdxM_go___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapIdxM_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapIdxM___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapIdxM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_MapIdx_0__List_mapFinIdx_go_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_MapIdx_0__List_mapFinIdx_go_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_MapIdx_0__List_mapFinIdx_go_match__1_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_MapIdx_0__List_mapIdx_go_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_MapIdx_0__List_mapIdx_go_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_MapIdx_0__Option_getD_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_MapIdx_0__Option_getD_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapFinIdx_go___redArg(lean_object* v_f_1_, lean_object* v_bs_2_, lean_object* v_acc_3_){
_start:
{
if (lean_obj_tag(v_bs_2_) == 0)
{
lean_object* v___x_4_; 
lean_dec(v_f_1_);
v___x_4_ = lean_array_to_list(v_acc_3_);
return v___x_4_;
}
else
{
lean_object* v_head_5_; lean_object* v_tail_6_; lean_object* v___x_7_; lean_object* v___x_8_; lean_object* v___x_9_; 
v_head_5_ = lean_ctor_get(v_bs_2_, 0);
lean_inc(v_head_5_);
v_tail_6_ = lean_ctor_get(v_bs_2_, 1);
lean_inc(v_tail_6_);
lean_dec_ref_known(v_bs_2_, 2);
v___x_7_ = lean_array_get_size(v_acc_3_);
lean_inc(v_f_1_);
v___x_8_ = lean_apply_3(v_f_1_, v___x_7_, v_head_5_, lean_box(0));
v___x_9_ = lean_array_push(v_acc_3_, v___x_8_);
v_bs_2_ = v_tail_6_;
v_acc_3_ = v___x_9_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_List_mapFinIdx_go(lean_object* v_00_u03b1_11_, lean_object* v_00_u03b2_12_, lean_object* v_as_13_, lean_object* v_f_14_, lean_object* v_bs_15_, lean_object* v_acc_16_, lean_object* v_a_17_){
_start:
{
lean_object* v___x_18_; 
v___x_18_ = l_List_mapFinIdx_go___redArg(v_f_14_, v_bs_15_, v_acc_16_);
return v___x_18_;
}
}
LEAN_EXPORT lean_object* l_List_mapFinIdx_go___boxed(lean_object* v_00_u03b1_19_, lean_object* v_00_u03b2_20_, lean_object* v_as_21_, lean_object* v_f_22_, lean_object* v_bs_23_, lean_object* v_acc_24_, lean_object* v_a_25_){
_start:
{
lean_object* v_res_26_; 
v_res_26_ = l_List_mapFinIdx_go(v_00_u03b1_19_, v_00_u03b2_20_, v_as_21_, v_f_22_, v_bs_23_, v_acc_24_, v_a_25_);
lean_dec(v_as_21_);
return v_res_26_;
}
}
LEAN_EXPORT lean_object* l_List_mapFinIdx___redArg(lean_object* v_as_29_, lean_object* v_f_30_){
_start:
{
lean_object* v___x_31_; lean_object* v___x_32_; 
v___x_31_ = ((lean_object*)(l_List_mapFinIdx___redArg___closed__0));
v___x_32_ = l_List_mapFinIdx_go___redArg(v_f_30_, v_as_29_, v___x_31_);
return v___x_32_;
}
}
LEAN_EXPORT lean_object* l_List_mapFinIdx(lean_object* v_00_u03b1_33_, lean_object* v_00_u03b2_34_, lean_object* v_as_35_, lean_object* v_f_36_){
_start:
{
lean_object* v___x_37_; lean_object* v___x_38_; 
v___x_37_ = ((lean_object*)(l_List_mapFinIdx___redArg___closed__0));
v___x_38_ = l_List_mapFinIdx_go___redArg(v_f_36_, v_as_35_, v___x_37_);
return v___x_38_;
}
}
LEAN_EXPORT lean_object* l_List_mapIdx_go___redArg(lean_object* v_f_39_, lean_object* v_a_40_, lean_object* v_a_41_){
_start:
{
if (lean_obj_tag(v_a_40_) == 0)
{
lean_object* v___x_42_; 
lean_dec(v_f_39_);
v___x_42_ = lean_array_to_list(v_a_41_);
return v___x_42_;
}
else
{
lean_object* v_head_43_; lean_object* v_tail_44_; lean_object* v___x_45_; lean_object* v___x_46_; lean_object* v___x_47_; 
v_head_43_ = lean_ctor_get(v_a_40_, 0);
lean_inc(v_head_43_);
v_tail_44_ = lean_ctor_get(v_a_40_, 1);
lean_inc(v_tail_44_);
lean_dec_ref_known(v_a_40_, 2);
v___x_45_ = lean_array_get_size(v_a_41_);
lean_inc(v_f_39_);
v___x_46_ = lean_apply_2(v_f_39_, v___x_45_, v_head_43_);
v___x_47_ = lean_array_push(v_a_41_, v___x_46_);
v_a_40_ = v_tail_44_;
v_a_41_ = v___x_47_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_List_mapIdx_go(lean_object* v_00_u03b1_49_, lean_object* v_00_u03b2_50_, lean_object* v_f_51_, lean_object* v_a_52_, lean_object* v_a_53_){
_start:
{
lean_object* v___x_54_; 
v___x_54_ = l_List_mapIdx_go___redArg(v_f_51_, v_a_52_, v_a_53_);
return v___x_54_;
}
}
LEAN_EXPORT lean_object* l_List_mapIdx___redArg(lean_object* v_f_55_, lean_object* v_as_56_){
_start:
{
lean_object* v___x_57_; lean_object* v___x_58_; 
v___x_57_ = ((lean_object*)(l_List_mapFinIdx___redArg___closed__0));
v___x_58_ = l_List_mapIdx_go___redArg(v_f_55_, v_as_56_, v___x_57_);
return v___x_58_;
}
}
LEAN_EXPORT lean_object* l_List_mapIdx(lean_object* v_00_u03b1_59_, lean_object* v_00_u03b2_60_, lean_object* v_f_61_, lean_object* v_as_62_){
_start:
{
lean_object* v___x_63_; lean_object* v___x_64_; 
v___x_63_ = ((lean_object*)(l_List_mapFinIdx___redArg___closed__0));
v___x_64_ = l_List_mapIdx_go___redArg(v_f_61_, v_as_62_, v___x_63_);
return v___x_64_;
}
}
LEAN_EXPORT lean_object* l_List_mapFinIdxM_go___flat___redArg(lean_object* v_toFunctor_65_, lean_object* v_toPure_66_, lean_object* v_toSeq_67_, lean_object* v_toSeqLeft_68_, lean_object* v_toSeqRight_69_, lean_object* v_toBind_70_, lean_object* v_as_71_, lean_object* v_f_72_, lean_object* v_bs_73_, lean_object* v_acc_74_){
_start:
{
if (lean_obj_tag(v_bs_73_) == 0)
{
lean_object* v___x_75_; lean_object* v___x_76_; 
lean_dec(v_f_72_);
lean_dec(v_as_71_);
lean_dec(v_toBind_70_);
lean_dec(v_toSeqRight_69_);
lean_dec(v_toSeqLeft_68_);
lean_dec(v_toSeq_67_);
lean_dec_ref(v_toFunctor_65_);
v___x_75_ = lean_array_to_list(v_acc_74_);
v___x_76_ = lean_apply_2(v_toPure_66_, lean_box(0), v___x_75_);
return v___x_76_;
}
else
{
lean_object* v_head_77_; lean_object* v_tail_78_; lean_object* v___f_79_; lean_object* v___x_80_; lean_object* v___x_81_; lean_object* v___x_82_; 
v_head_77_ = lean_ctor_get(v_bs_73_, 0);
lean_inc(v_head_77_);
v_tail_78_ = lean_ctor_get(v_bs_73_, 1);
lean_inc(v_tail_78_);
lean_dec_ref_known(v_bs_73_, 2);
lean_inc(v_f_72_);
lean_inc(v_toBind_70_);
lean_inc_ref(v_acc_74_);
v___f_79_ = lean_alloc_closure((void*)(l_List_mapFinIdxM_go___flat___redArg___lam__0), 11, 10);
lean_closure_set(v___f_79_, 0, v_acc_74_);
lean_closure_set(v___f_79_, 1, v_toFunctor_65_);
lean_closure_set(v___f_79_, 2, v_toPure_66_);
lean_closure_set(v___f_79_, 3, v_toSeq_67_);
lean_closure_set(v___f_79_, 4, v_toSeqLeft_68_);
lean_closure_set(v___f_79_, 5, v_toSeqRight_69_);
lean_closure_set(v___f_79_, 6, v_toBind_70_);
lean_closure_set(v___f_79_, 7, v_as_71_);
lean_closure_set(v___f_79_, 8, v_f_72_);
lean_closure_set(v___f_79_, 9, v_tail_78_);
v___x_80_ = lean_array_get_size(v_acc_74_);
lean_dec_ref(v_acc_74_);
v___x_81_ = lean_apply_3(v_f_72_, v___x_80_, v_head_77_, lean_box(0));
v___x_82_ = lean_apply_4(v_toBind_70_, lean_box(0), lean_box(0), v___x_81_, v___f_79_);
return v___x_82_;
}
}
}
LEAN_EXPORT lean_object* l_List_mapFinIdxM_go___flat___redArg___lam__0(lean_object* v_acc_83_, lean_object* v_toFunctor_84_, lean_object* v_toPure_85_, lean_object* v_toSeq_86_, lean_object* v_toSeqLeft_87_, lean_object* v_toSeqRight_88_, lean_object* v_toBind_89_, lean_object* v_as_90_, lean_object* v_f_91_, lean_object* v_tail_92_, lean_object* v_____do__lift_93_){
_start:
{
lean_object* v___x_94_; lean_object* v___x_95_; 
v___x_94_ = lean_array_push(v_acc_83_, v_____do__lift_93_);
v___x_95_ = l_List_mapFinIdxM_go___flat___redArg(v_toFunctor_84_, v_toPure_85_, v_toSeq_86_, v_toSeqLeft_87_, v_toSeqRight_88_, v_toBind_89_, v_as_90_, v_f_91_, v_tail_92_, v___x_94_);
return v___x_95_;
}
}
LEAN_EXPORT lean_object* l_List_mapFinIdxM_go___flat(lean_object* v_m_96_, lean_object* v_00_u03b1_97_, lean_object* v_00_u03b2_98_, lean_object* v_toFunctor_99_, lean_object* v_toPure_100_, lean_object* v_toSeq_101_, lean_object* v_toSeqLeft_102_, lean_object* v_toSeqRight_103_, lean_object* v_toBind_104_, lean_object* v_as_105_, lean_object* v_f_106_, lean_object* v_bs_107_, lean_object* v_acc_108_, lean_object* v_a_109_){
_start:
{
lean_object* v___x_110_; 
v___x_110_ = l_List_mapFinIdxM_go___flat___redArg(v_toFunctor_99_, v_toPure_100_, v_toSeq_101_, v_toSeqLeft_102_, v_toSeqRight_103_, v_toBind_104_, v_as_105_, v_f_106_, v_bs_107_, v_acc_108_);
return v___x_110_;
}
}
LEAN_EXPORT lean_object* l_List_mapFinIdxM_go(lean_object* v_m_111_, lean_object* v_00_u03b1_112_, lean_object* v_00_u03b2_113_, lean_object* v_inst_114_, lean_object* v_as_115_, lean_object* v_f_116_, lean_object* v_bs_117_, lean_object* v_acc_118_, lean_object* v_a_119_){
_start:
{
lean_object* v___f_120_; lean_object* v___f_121_; lean_object* v___f_122_; lean_object* v___f_123_; lean_object* v___f_124_; lean_object* v___f_125_; lean_object* v___f_126_; lean_object* v___x_127_; 
v___f_120_ = lean_ctor_get(v_inst_114_, 0);
lean_inc_ref(v___f_120_);
v___f_121_ = lean_ctor_get(v_inst_114_, 1);
lean_inc(v___f_121_);
lean_dec_ref(v_inst_114_);
v___f_122_ = lean_ctor_get(v___f_120_, 0);
lean_inc_ref(v___f_122_);
v___f_123_ = lean_ctor_get(v___f_120_, 1);
lean_inc(v___f_123_);
v___f_124_ = lean_ctor_get(v___f_120_, 2);
lean_inc(v___f_124_);
v___f_125_ = lean_ctor_get(v___f_120_, 3);
lean_inc(v___f_125_);
v___f_126_ = lean_ctor_get(v___f_120_, 4);
lean_inc(v___f_126_);
lean_dec_ref(v___f_120_);
v___x_127_ = l_List_mapFinIdxM_go___flat___redArg(v___f_122_, v___f_123_, v___f_124_, v___f_125_, v___f_126_, v___f_121_, v_as_115_, v_f_116_, v_bs_117_, v_acc_118_);
return v___x_127_;
}
}
LEAN_EXPORT lean_object* l_List_mapFinIdxM___redArg(lean_object* v_inst_128_, lean_object* v_as_129_, lean_object* v_f_130_){
_start:
{
lean_object* v___f_131_; lean_object* v___f_132_; lean_object* v___f_133_; lean_object* v___f_134_; lean_object* v___f_135_; lean_object* v___f_136_; lean_object* v___f_137_; lean_object* v___x_138_; lean_object* v___x_139_; 
v___f_131_ = lean_ctor_get(v_inst_128_, 0);
lean_inc_ref(v___f_131_);
v___f_132_ = lean_ctor_get(v_inst_128_, 1);
lean_inc(v___f_132_);
lean_dec_ref(v_inst_128_);
v___f_133_ = lean_ctor_get(v___f_131_, 0);
lean_inc_ref(v___f_133_);
v___f_134_ = lean_ctor_get(v___f_131_, 1);
lean_inc(v___f_134_);
v___f_135_ = lean_ctor_get(v___f_131_, 2);
lean_inc(v___f_135_);
v___f_136_ = lean_ctor_get(v___f_131_, 3);
lean_inc(v___f_136_);
v___f_137_ = lean_ctor_get(v___f_131_, 4);
lean_inc(v___f_137_);
lean_dec_ref(v___f_131_);
v___x_138_ = ((lean_object*)(l_List_mapFinIdx___redArg___closed__0));
lean_inc(v_as_129_);
v___x_139_ = l_List_mapFinIdxM_go___flat___redArg(v___f_133_, v___f_134_, v___f_135_, v___f_136_, v___f_137_, v___f_132_, v_as_129_, v_f_130_, v_as_129_, v___x_138_);
return v___x_139_;
}
}
LEAN_EXPORT lean_object* l_List_mapFinIdxM(lean_object* v_m_140_, lean_object* v_00_u03b1_141_, lean_object* v_00_u03b2_142_, lean_object* v_inst_143_, lean_object* v_as_144_, lean_object* v_f_145_){
_start:
{
lean_object* v___f_146_; lean_object* v___f_147_; lean_object* v___f_148_; lean_object* v___f_149_; lean_object* v___f_150_; lean_object* v___f_151_; lean_object* v___f_152_; lean_object* v___x_153_; lean_object* v___x_154_; 
v___f_146_ = lean_ctor_get(v_inst_143_, 0);
lean_inc_ref(v___f_146_);
v___f_147_ = lean_ctor_get(v_inst_143_, 1);
lean_inc(v___f_147_);
lean_dec_ref(v_inst_143_);
v___f_148_ = lean_ctor_get(v___f_146_, 0);
lean_inc_ref(v___f_148_);
v___f_149_ = lean_ctor_get(v___f_146_, 1);
lean_inc(v___f_149_);
v___f_150_ = lean_ctor_get(v___f_146_, 2);
lean_inc(v___f_150_);
v___f_151_ = lean_ctor_get(v___f_146_, 3);
lean_inc(v___f_151_);
v___f_152_ = lean_ctor_get(v___f_146_, 4);
lean_inc(v___f_152_);
lean_dec_ref(v___f_146_);
v___x_153_ = ((lean_object*)(l_List_mapFinIdx___redArg___closed__0));
lean_inc(v_as_144_);
v___x_154_ = l_List_mapFinIdxM_go___flat___redArg(v___f_148_, v___f_149_, v___f_150_, v___f_151_, v___f_152_, v___f_147_, v_as_144_, v_f_145_, v_as_144_, v___x_153_);
return v___x_154_;
}
}
LEAN_EXPORT lean_object* l_List_mapIdxM_go___flat___redArg(lean_object* v_toFunctor_155_, lean_object* v_toPure_156_, lean_object* v_toSeq_157_, lean_object* v_toSeqLeft_158_, lean_object* v_toSeqRight_159_, lean_object* v_toBind_160_, lean_object* v_f_161_, lean_object* v_a_162_, lean_object* v_a_163_){
_start:
{
if (lean_obj_tag(v_a_162_) == 0)
{
lean_object* v___x_164_; lean_object* v___x_165_; 
lean_dec(v_f_161_);
lean_dec(v_toBind_160_);
lean_dec(v_toSeqRight_159_);
lean_dec(v_toSeqLeft_158_);
lean_dec(v_toSeq_157_);
lean_dec_ref(v_toFunctor_155_);
v___x_164_ = lean_array_to_list(v_a_163_);
v___x_165_ = lean_apply_2(v_toPure_156_, lean_box(0), v___x_164_);
return v___x_165_;
}
else
{
lean_object* v_head_166_; lean_object* v_tail_167_; lean_object* v___f_168_; lean_object* v___x_169_; lean_object* v___x_170_; lean_object* v___x_171_; 
v_head_166_ = lean_ctor_get(v_a_162_, 0);
lean_inc(v_head_166_);
v_tail_167_ = lean_ctor_get(v_a_162_, 1);
lean_inc(v_tail_167_);
lean_dec_ref_known(v_a_162_, 2);
lean_inc(v_f_161_);
lean_inc(v_toBind_160_);
lean_inc_ref(v_a_163_);
v___f_168_ = lean_alloc_closure((void*)(l_List_mapIdxM_go___flat___redArg___lam__0), 10, 9);
lean_closure_set(v___f_168_, 0, v_a_163_);
lean_closure_set(v___f_168_, 1, v_toFunctor_155_);
lean_closure_set(v___f_168_, 2, v_toPure_156_);
lean_closure_set(v___f_168_, 3, v_toSeq_157_);
lean_closure_set(v___f_168_, 4, v_toSeqLeft_158_);
lean_closure_set(v___f_168_, 5, v_toSeqRight_159_);
lean_closure_set(v___f_168_, 6, v_toBind_160_);
lean_closure_set(v___f_168_, 7, v_f_161_);
lean_closure_set(v___f_168_, 8, v_tail_167_);
v___x_169_ = lean_array_get_size(v_a_163_);
lean_dec_ref(v_a_163_);
v___x_170_ = lean_apply_2(v_f_161_, v___x_169_, v_head_166_);
v___x_171_ = lean_apply_4(v_toBind_160_, lean_box(0), lean_box(0), v___x_170_, v___f_168_);
return v___x_171_;
}
}
}
LEAN_EXPORT lean_object* l_List_mapIdxM_go___flat___redArg___lam__0(lean_object* v_a_172_, lean_object* v_toFunctor_173_, lean_object* v_toPure_174_, lean_object* v_toSeq_175_, lean_object* v_toSeqLeft_176_, lean_object* v_toSeqRight_177_, lean_object* v_toBind_178_, lean_object* v_f_179_, lean_object* v_tail_180_, lean_object* v_____do__lift_181_){
_start:
{
lean_object* v___x_182_; lean_object* v___x_183_; 
v___x_182_ = lean_array_push(v_a_172_, v_____do__lift_181_);
v___x_183_ = l_List_mapIdxM_go___flat___redArg(v_toFunctor_173_, v_toPure_174_, v_toSeq_175_, v_toSeqLeft_176_, v_toSeqRight_177_, v_toBind_178_, v_f_179_, v_tail_180_, v___x_182_);
return v___x_183_;
}
}
LEAN_EXPORT lean_object* l_List_mapIdxM_go___flat(lean_object* v_m_184_, lean_object* v_00_u03b1_185_, lean_object* v_00_u03b2_186_, lean_object* v_toFunctor_187_, lean_object* v_toPure_188_, lean_object* v_toSeq_189_, lean_object* v_toSeqLeft_190_, lean_object* v_toSeqRight_191_, lean_object* v_toBind_192_, lean_object* v_f_193_, lean_object* v_a_194_, lean_object* v_a_195_){
_start:
{
lean_object* v___x_196_; 
v___x_196_ = l_List_mapIdxM_go___flat___redArg(v_toFunctor_187_, v_toPure_188_, v_toSeq_189_, v_toSeqLeft_190_, v_toSeqRight_191_, v_toBind_192_, v_f_193_, v_a_194_, v_a_195_);
return v___x_196_;
}
}
LEAN_EXPORT lean_object* l_List_mapIdxM_go(lean_object* v_m_197_, lean_object* v_00_u03b1_198_, lean_object* v_00_u03b2_199_, lean_object* v_inst_200_, lean_object* v_f_201_, lean_object* v_a_202_, lean_object* v_a_203_){
_start:
{
lean_object* v___f_204_; lean_object* v___f_205_; lean_object* v___f_206_; lean_object* v___f_207_; lean_object* v___f_208_; lean_object* v___f_209_; lean_object* v___f_210_; lean_object* v___x_211_; 
v___f_204_ = lean_ctor_get(v_inst_200_, 0);
lean_inc_ref(v___f_204_);
v___f_205_ = lean_ctor_get(v_inst_200_, 1);
lean_inc(v___f_205_);
lean_dec_ref(v_inst_200_);
v___f_206_ = lean_ctor_get(v___f_204_, 0);
lean_inc_ref(v___f_206_);
v___f_207_ = lean_ctor_get(v___f_204_, 1);
lean_inc(v___f_207_);
v___f_208_ = lean_ctor_get(v___f_204_, 2);
lean_inc(v___f_208_);
v___f_209_ = lean_ctor_get(v___f_204_, 3);
lean_inc(v___f_209_);
v___f_210_ = lean_ctor_get(v___f_204_, 4);
lean_inc(v___f_210_);
lean_dec_ref(v___f_204_);
v___x_211_ = l_List_mapIdxM_go___flat___redArg(v___f_206_, v___f_207_, v___f_208_, v___f_209_, v___f_210_, v___f_205_, v_f_201_, v_a_202_, v_a_203_);
return v___x_211_;
}
}
LEAN_EXPORT lean_object* l_List_mapIdxM___redArg(lean_object* v_inst_212_, lean_object* v_f_213_, lean_object* v_as_214_){
_start:
{
lean_object* v___f_215_; lean_object* v___f_216_; lean_object* v___f_217_; lean_object* v___f_218_; lean_object* v___f_219_; lean_object* v___f_220_; lean_object* v___f_221_; lean_object* v___x_222_; lean_object* v___x_223_; 
v___f_215_ = lean_ctor_get(v_inst_212_, 0);
lean_inc_ref(v___f_215_);
v___f_216_ = lean_ctor_get(v_inst_212_, 1);
lean_inc(v___f_216_);
lean_dec_ref(v_inst_212_);
v___f_217_ = lean_ctor_get(v___f_215_, 0);
lean_inc_ref(v___f_217_);
v___f_218_ = lean_ctor_get(v___f_215_, 1);
lean_inc(v___f_218_);
v___f_219_ = lean_ctor_get(v___f_215_, 2);
lean_inc(v___f_219_);
v___f_220_ = lean_ctor_get(v___f_215_, 3);
lean_inc(v___f_220_);
v___f_221_ = lean_ctor_get(v___f_215_, 4);
lean_inc(v___f_221_);
lean_dec_ref(v___f_215_);
v___x_222_ = ((lean_object*)(l_List_mapFinIdx___redArg___closed__0));
v___x_223_ = l_List_mapIdxM_go___flat___redArg(v___f_217_, v___f_218_, v___f_219_, v___f_220_, v___f_221_, v___f_216_, v_f_213_, v_as_214_, v___x_222_);
return v___x_223_;
}
}
LEAN_EXPORT lean_object* l_List_mapIdxM(lean_object* v_m_224_, lean_object* v_00_u03b1_225_, lean_object* v_00_u03b2_226_, lean_object* v_inst_227_, lean_object* v_f_228_, lean_object* v_as_229_){
_start:
{
lean_object* v___f_230_; lean_object* v___f_231_; lean_object* v___f_232_; lean_object* v___f_233_; lean_object* v___f_234_; lean_object* v___f_235_; lean_object* v___f_236_; lean_object* v___x_237_; lean_object* v___x_238_; 
v___f_230_ = lean_ctor_get(v_inst_227_, 0);
lean_inc_ref(v___f_230_);
v___f_231_ = lean_ctor_get(v_inst_227_, 1);
lean_inc(v___f_231_);
lean_dec_ref(v_inst_227_);
v___f_232_ = lean_ctor_get(v___f_230_, 0);
lean_inc_ref(v___f_232_);
v___f_233_ = lean_ctor_get(v___f_230_, 1);
lean_inc(v___f_233_);
v___f_234_ = lean_ctor_get(v___f_230_, 2);
lean_inc(v___f_234_);
v___f_235_ = lean_ctor_get(v___f_230_, 3);
lean_inc(v___f_235_);
v___f_236_ = lean_ctor_get(v___f_230_, 4);
lean_inc(v___f_236_);
lean_dec_ref(v___f_230_);
v___x_237_ = ((lean_object*)(l_List_mapFinIdx___redArg___closed__0));
v___x_238_ = l_List_mapIdxM_go___flat___redArg(v___f_232_, v___f_233_, v___f_234_, v___f_235_, v___f_236_, v___f_231_, v_f_228_, v_as_229_, v___x_237_);
return v___x_238_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_MapIdx_0__List_mapFinIdx_go_match__1_splitter___redArg(lean_object* v_x_239_, lean_object* v_x_240_, lean_object* v_h__1_241_, lean_object* v_h__2_242_){
_start:
{
if (lean_obj_tag(v_x_239_) == 0)
{
lean_object* v___x_243_; 
lean_dec(v_h__2_242_);
v___x_243_ = lean_apply_2(v_h__1_241_, v_x_240_, lean_box(0));
return v___x_243_;
}
else
{
lean_object* v_head_244_; lean_object* v_tail_245_; lean_object* v___x_246_; 
lean_dec(v_h__1_241_);
v_head_244_ = lean_ctor_get(v_x_239_, 0);
lean_inc(v_head_244_);
v_tail_245_ = lean_ctor_get(v_x_239_, 1);
lean_inc(v_tail_245_);
lean_dec_ref_known(v_x_239_, 2);
v___x_246_ = lean_apply_4(v_h__2_242_, v_head_244_, v_tail_245_, v_x_240_, lean_box(0));
return v___x_246_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_MapIdx_0__List_mapFinIdx_go_match__1_splitter(lean_object* v_00_u03b1_247_, lean_object* v_00_u03b2_248_, lean_object* v_as_249_, lean_object* v_motive_250_, lean_object* v_x_251_, lean_object* v_x_252_, lean_object* v_x_253_, lean_object* v_h__1_254_, lean_object* v_h__2_255_){
_start:
{
if (lean_obj_tag(v_x_251_) == 0)
{
lean_object* v___x_256_; 
lean_dec(v_h__2_255_);
v___x_256_ = lean_apply_2(v_h__1_254_, v_x_252_, lean_box(0));
return v___x_256_;
}
else
{
lean_object* v_head_257_; lean_object* v_tail_258_; lean_object* v___x_259_; 
lean_dec(v_h__1_254_);
v_head_257_ = lean_ctor_get(v_x_251_, 0);
lean_inc(v_head_257_);
v_tail_258_ = lean_ctor_get(v_x_251_, 1);
lean_inc(v_tail_258_);
lean_dec_ref_known(v_x_251_, 2);
v___x_259_ = lean_apply_4(v_h__2_255_, v_head_257_, v_tail_258_, v_x_252_, lean_box(0));
return v___x_259_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_MapIdx_0__List_mapFinIdx_go_match__1_splitter___boxed(lean_object* v_00_u03b1_260_, lean_object* v_00_u03b2_261_, lean_object* v_as_262_, lean_object* v_motive_263_, lean_object* v_x_264_, lean_object* v_x_265_, lean_object* v_x_266_, lean_object* v_h__1_267_, lean_object* v_h__2_268_){
_start:
{
lean_object* v_res_269_; 
v_res_269_ = l___private_Init_Data_List_MapIdx_0__List_mapFinIdx_go_match__1_splitter(v_00_u03b1_260_, v_00_u03b2_261_, v_as_262_, v_motive_263_, v_x_264_, v_x_265_, v_x_266_, v_h__1_267_, v_h__2_268_);
lean_dec(v_as_262_);
return v_res_269_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_MapIdx_0__List_mapIdx_go_match__1_splitter___redArg(lean_object* v_x_270_, lean_object* v_x_271_, lean_object* v_h__1_272_, lean_object* v_h__2_273_){
_start:
{
if (lean_obj_tag(v_x_270_) == 0)
{
lean_object* v___x_274_; 
lean_dec(v_h__2_273_);
v___x_274_ = lean_apply_1(v_h__1_272_, v_x_271_);
return v___x_274_;
}
else
{
lean_object* v_head_275_; lean_object* v_tail_276_; lean_object* v___x_277_; 
lean_dec(v_h__1_272_);
v_head_275_ = lean_ctor_get(v_x_270_, 0);
lean_inc(v_head_275_);
v_tail_276_ = lean_ctor_get(v_x_270_, 1);
lean_inc(v_tail_276_);
lean_dec_ref_known(v_x_270_, 2);
v___x_277_ = lean_apply_3(v_h__2_273_, v_head_275_, v_tail_276_, v_x_271_);
return v___x_277_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_MapIdx_0__List_mapIdx_go_match__1_splitter(lean_object* v_00_u03b1_278_, lean_object* v_00_u03b2_279_, lean_object* v_motive_280_, lean_object* v_x_281_, lean_object* v_x_282_, lean_object* v_h__1_283_, lean_object* v_h__2_284_){
_start:
{
if (lean_obj_tag(v_x_281_) == 0)
{
lean_object* v___x_285_; 
lean_dec(v_h__2_284_);
v___x_285_ = lean_apply_1(v_h__1_283_, v_x_282_);
return v___x_285_;
}
else
{
lean_object* v_head_286_; lean_object* v_tail_287_; lean_object* v___x_288_; 
lean_dec(v_h__1_283_);
v_head_286_ = lean_ctor_get(v_x_281_, 0);
lean_inc(v_head_286_);
v_tail_287_ = lean_ctor_get(v_x_281_, 1);
lean_inc(v_tail_287_);
lean_dec_ref_known(v_x_281_, 2);
v___x_288_ = lean_apply_3(v_h__2_284_, v_head_286_, v_tail_287_, v_x_282_);
return v___x_288_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_MapIdx_0__Option_getD_match__1_splitter___redArg(lean_object* v_opt_289_, lean_object* v_h__1_290_, lean_object* v_h__2_291_){
_start:
{
if (lean_obj_tag(v_opt_289_) == 0)
{
lean_object* v___x_292_; lean_object* v___x_293_; 
lean_dec(v_h__1_290_);
v___x_292_ = lean_box(0);
v___x_293_ = lean_apply_1(v_h__2_291_, v___x_292_);
return v___x_293_;
}
else
{
lean_object* v_val_294_; lean_object* v___x_295_; 
lean_dec(v_h__2_291_);
v_val_294_ = lean_ctor_get(v_opt_289_, 0);
lean_inc(v_val_294_);
lean_dec_ref_known(v_opt_289_, 1);
v___x_295_ = lean_apply_1(v_h__1_290_, v_val_294_);
return v___x_295_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_MapIdx_0__Option_getD_match__1_splitter(lean_object* v_00_u03b1_296_, lean_object* v_motive_297_, lean_object* v_opt_298_, lean_object* v_h__1_299_, lean_object* v_h__2_300_){
_start:
{
if (lean_obj_tag(v_opt_298_) == 0)
{
lean_object* v___x_301_; lean_object* v___x_302_; 
lean_dec(v_h__1_299_);
v___x_301_ = lean_box(0);
v___x_302_ = lean_apply_1(v_h__2_300_, v___x_301_);
return v___x_302_;
}
else
{
lean_object* v_val_303_; lean_object* v___x_304_; 
lean_dec(v_h__2_300_);
v_val_303_ = lean_ctor_get(v_opt_298_, 0);
lean_inc(v_val_303_);
lean_dec_ref_known(v_opt_298_, 1);
v___x_304_ = lean_apply_1(v_h__1_299_, v_val_303_);
return v___x_304_;
}
}
}
lean_object* runtime_initialize_Init_Data_Option_Attach(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_List_OfFn(uint8_t builtin);
lean_object* runtime_initialize_Init_ByCases(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Array_Bootstrap(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_List_Nat_Range(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_List_Nat_TakeDrop(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_List_Range(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_List_TakeDrop(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Prod(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Subtype_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_Omega(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Init_Data_List_MapIdx(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Data_Option_Attach(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_List_OfFn(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_ByCases(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Array_Bootstrap(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_List_Nat_Range(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_List_Nat_TakeDrop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_List_Range(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_List_TakeDrop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Prod(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Subtype_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Init_Data_List_MapIdx(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Data_Option_Attach(uint8_t builtin);
lean_object* initialize_Init_Data_List_OfFn(uint8_t builtin);
lean_object* initialize_Init_ByCases(uint8_t builtin);
lean_object* initialize_Init_Data_Array_Bootstrap(uint8_t builtin);
lean_object* initialize_Init_Data_List_Nat_Range(uint8_t builtin);
lean_object* initialize_Init_Data_List_Nat_TakeDrop(uint8_t builtin);
lean_object* initialize_Init_Data_List_Range(uint8_t builtin);
lean_object* initialize_Init_Data_List_TakeDrop(uint8_t builtin);
lean_object* initialize_Init_Data_Prod(uint8_t builtin);
lean_object* initialize_Init_Data_Subtype_Basic(uint8_t builtin);
lean_object* initialize_Init_Omega(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Init_Data_List_MapIdx(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Data_Option_Attach(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_List_OfFn(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_ByCases(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Array_Bootstrap(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_List_Nat_Range(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_List_Nat_TakeDrop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_List_Range(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_List_TakeDrop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Prod(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Subtype_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_List_MapIdx(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Init_Data_List_MapIdx(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Init_Data_List_MapIdx(builtin);
}
#ifdef __cplusplus
}
#endif
