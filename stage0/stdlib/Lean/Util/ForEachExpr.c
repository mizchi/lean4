// Lean compiler output
// Module: Lean.Util.ForEachExpr
// Imports: public import Lean.Expr public import Lean.Util.MonadCache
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
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* l_Lean_Expr_eqv___boxed(lean_object*, lean_object*);
lean_object* l_Lean_Expr_hash___boxed(lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ST_Prim_Ref_modifyGetUnsafe___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ST_Prim_Ref_get___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ST_Prim_mkRef___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ForEachExpr_visit___flat___redArg___lam__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ForEachExpr_visit___flat___redArg___lam__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ForEachExpr_visit___flat___redArg___lam__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ForEachExpr_visit___flat___redArg___lam__5(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ForEachExpr_visit___flat___redArg___lam__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ForEachExpr_visit___flat___redArg___lam__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ForEachExpr_visit___flat___redArg___lam__8(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ForEachExpr_visit___flat___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ForEachExpr_visit___flat___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ForEachExpr_visit___flat___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ForEachExpr_visit___flat___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ForEachExpr_visit___flat___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ForEachExpr_visit___flat___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ForEachExpr_visit___flat___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ForEachExpr_visit___flat___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_ForEachExpr_visit___flat___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_ForEachExpr_visit___flat___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Expr_eqv___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ForEachExpr_visit___flat___redArg___closed__0 = (const lean_object*)&l_Lean_ForEachExpr_visit___flat___redArg___closed__0_value;
static const lean_closure_object l_Lean_ForEachExpr_visit___flat___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Expr_hash___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ForEachExpr_visit___flat___redArg___closed__1 = (const lean_object*)&l_Lean_ForEachExpr_visit___flat___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_ForEachExpr_visit___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ForEachExpr_visit___flat___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ForEachExpr_visit___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ForEachExpr_visit___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ForEachExpr_visit___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ForEachExpr_visit(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ForEachExpr_visit___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_forEach_x27___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_forEach_x27___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_forEach_x27___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_forEach_x27___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Expr_forEach_x27___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Expr_forEach_x27___redArg___closed__0;
static lean_once_cell_t l_Lean_Expr_forEach_x27___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Expr_forEach_x27___redArg___closed__1;
static lean_once_cell_t l_Lean_Expr_forEach_x27___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Expr_forEach_x27___redArg___closed__2;
LEAN_EXPORT lean_object* l_Lean_Expr_forEach_x27___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_forEach_x27(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_forEach___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_forEach___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_forEach___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_forEach___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_forEach(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ForEachExpr_visit___flat___redArg___lam__9(lean_object* v___x_1_, lean_object* v___x_2_, lean_object* v_e_3_, lean_object* v_toPure_4_, lean_object* v_a_5_){
_start:
{
lean_object* v___x_6_; lean_object* v___x_7_; 
v___x_6_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___redArg(v___x_1_, v___x_2_, v_a_5_, v_e_3_);
v___x_7_ = lean_apply_2(v_toPure_4_, lean_box(0), v___x_6_);
return v___x_7_;
}
}
LEAN_EXPORT lean_object* l_Lean_ForEachExpr_visit___flat___redArg___lam__9___boxed(lean_object* v___x_8_, lean_object* v___x_9_, lean_object* v_e_10_, lean_object* v_toPure_11_, lean_object* v_a_12_){
_start:
{
lean_object* v_res_13_; 
v_res_13_ = l_Lean_ForEachExpr_visit___flat___redArg___lam__9(v___x_8_, v___x_9_, v_e_10_, v_toPure_11_, v_a_12_);
lean_dec_ref(v_a_12_);
return v_res_13_;
}
}
LEAN_EXPORT lean_object* l_Lean_ForEachExpr_visit___flat___redArg___lam__6(lean_object* v___x_14_, lean_object* v___x_15_, lean_object* v_e_16_, lean_object* v_a_17_, lean_object* v_s_18_){
_start:
{
lean_object* v___x_19_; lean_object* v___x_20_; lean_object* v___x_21_; 
v___x_19_ = lean_box(0);
v___x_20_ = l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(v___x_14_, v___x_15_, v_s_18_, v_e_16_, v_a_17_);
v___x_21_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_21_, 0, v___x_19_);
lean_ctor_set(v___x_21_, 1, v___x_20_);
return v___x_21_;
}
}
LEAN_EXPORT lean_object* l_Lean_ForEachExpr_visit___flat___redArg___lam__5(lean_object* v_toPure_22_, lean_object* v_a_23_, lean_object* v_a_24_){
_start:
{
lean_object* v___x_25_; 
v___x_25_ = lean_apply_2(v_toPure_22_, lean_box(0), v_a_23_);
return v___x_25_;
}
}
LEAN_EXPORT lean_object* l_Lean_ForEachExpr_visit___flat___redArg___lam__7(lean_object* v_toPure_26_, lean_object* v___x_27_, lean_object* v___x_28_, lean_object* v_e_29_, lean_object* v_a_30_, lean_object* v_inst_31_, lean_object* v_toBind_32_, lean_object* v_a_33_){
_start:
{
lean_object* v___f_34_; lean_object* v___f_35_; lean_object* v___x_36_; lean_object* v___x_37_; lean_object* v___x_38_; 
v___f_34_ = lean_alloc_closure((void*)(l_Lean_ForEachExpr_visit___flat___redArg___lam__5), 3, 2);
lean_closure_set(v___f_34_, 0, v_toPure_26_);
lean_closure_set(v___f_34_, 1, v_a_33_);
v___f_35_ = lean_alloc_closure((void*)(l_Lean_ForEachExpr_visit___flat___redArg___lam__6), 5, 4);
lean_closure_set(v___f_35_, 0, v___x_27_);
lean_closure_set(v___f_35_, 1, v___x_28_);
lean_closure_set(v___f_35_, 2, v_e_29_);
lean_closure_set(v___f_35_, 3, v_a_33_);
lean_inc(v_a_30_);
v___x_36_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_modifyGetUnsafe___boxed), 6, 5);
lean_closure_set(v___x_36_, 0, lean_box(0));
lean_closure_set(v___x_36_, 1, lean_box(0));
lean_closure_set(v___x_36_, 2, lean_box(0));
lean_closure_set(v___x_36_, 3, v_a_30_);
lean_closure_set(v___x_36_, 4, v___f_35_);
v___x_37_ = lean_apply_2(v_inst_31_, lean_box(0), v___x_36_);
v___x_38_ = lean_apply_4(v_toBind_32_, lean_box(0), lean_box(0), v___x_37_, v___f_34_);
return v___x_38_;
}
}
LEAN_EXPORT lean_object* l_Lean_ForEachExpr_visit___flat___redArg___lam__7___boxed(lean_object* v_toPure_39_, lean_object* v___x_40_, lean_object* v___x_41_, lean_object* v_e_42_, lean_object* v_a_43_, lean_object* v_inst_44_, lean_object* v_toBind_45_, lean_object* v_a_46_){
_start:
{
lean_object* v_res_47_; 
v_res_47_ = l_Lean_ForEachExpr_visit___flat___redArg___lam__7(v_toPure_39_, v___x_40_, v___x_41_, v_e_42_, v_a_43_, v_inst_44_, v_toBind_45_, v_a_46_);
lean_dec(v_a_43_);
return v_res_47_;
}
}
LEAN_EXPORT lean_object* l_Lean_ForEachExpr_visit___flat___redArg___lam__8(lean_object* v_g_48_, lean_object* v_e_49_, lean_object* v_toBind_50_, lean_object* v___f_51_, lean_object* v___f_52_, lean_object* v_toPure_53_, lean_object* v_a_54_){
_start:
{
if (lean_obj_tag(v_a_54_) == 0)
{
lean_object* v___x_55_; lean_object* v___x_56_; lean_object* v___x_57_; 
lean_dec(v_toPure_53_);
v___x_55_ = lean_apply_1(v_g_48_, v_e_49_);
lean_inc(v_toBind_50_);
v___x_56_ = lean_apply_4(v_toBind_50_, lean_box(0), lean_box(0), v___x_55_, v___f_51_);
v___x_57_ = lean_apply_4(v_toBind_50_, lean_box(0), lean_box(0), v___x_56_, v___f_52_);
return v___x_57_;
}
else
{
lean_object* v_val_58_; lean_object* v___x_59_; 
lean_dec(v___f_52_);
lean_dec(v___f_51_);
lean_dec(v_toBind_50_);
lean_dec_ref(v_e_49_);
lean_dec(v_g_48_);
v_val_58_ = lean_ctor_get(v_a_54_, 0);
lean_inc(v_val_58_);
lean_dec_ref_known(v_a_54_, 1);
v___x_59_ = lean_apply_2(v_toPure_53_, lean_box(0), v_val_58_);
return v___x_59_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ForEachExpr_visit___flat___redArg___lam__0___boxed(lean_object* v_inst_60_, lean_object* v_inst_61_, lean_object* v_toFunctor_62_, lean_object* v_toPure_63_, lean_object* v_toSeq_64_, lean_object* v_toSeqLeft_65_, lean_object* v_toSeqRight_66_, lean_object* v_toBind_67_, lean_object* v_g_68_, lean_object* v_b_69_, lean_object* v___y_70_, lean_object* v_a_71_){
_start:
{
lean_object* v_res_72_; 
v_res_72_ = l_Lean_ForEachExpr_visit___flat___redArg___lam__0(v_inst_60_, v_inst_61_, v_toFunctor_62_, v_toPure_63_, v_toSeq_64_, v_toSeqLeft_65_, v_toSeqRight_66_, v_toBind_67_, v_g_68_, v_b_69_, v___y_70_, v_a_71_);
lean_dec(v___y_70_);
return v_res_72_;
}
}
LEAN_EXPORT lean_object* l_Lean_ForEachExpr_visit___flat___redArg___lam__1(lean_object* v_inst_73_, lean_object* v_inst_74_, lean_object* v_toFunctor_75_, lean_object* v_toPure_76_, lean_object* v_toSeq_77_, lean_object* v_toSeqLeft_78_, lean_object* v_toSeqRight_79_, lean_object* v_toBind_80_, lean_object* v_g_81_, lean_object* v_body_82_, lean_object* v_a_83_, lean_object* v_a_84_){
_start:
{
lean_object* v___x_85_; 
v___x_85_ = l_Lean_ForEachExpr_visit___flat___redArg(v_inst_73_, v_inst_74_, v_toFunctor_75_, v_toPure_76_, v_toSeq_77_, v_toSeqLeft_78_, v_toSeqRight_79_, v_toBind_80_, v_g_81_, v_body_82_, v_a_83_);
return v___x_85_;
}
}
LEAN_EXPORT lean_object* l_Lean_ForEachExpr_visit___flat___redArg___lam__1___boxed(lean_object* v_inst_86_, lean_object* v_inst_87_, lean_object* v_toFunctor_88_, lean_object* v_toPure_89_, lean_object* v_toSeq_90_, lean_object* v_toSeqLeft_91_, lean_object* v_toSeqRight_92_, lean_object* v_toBind_93_, lean_object* v_g_94_, lean_object* v_body_95_, lean_object* v_a_96_, lean_object* v_a_97_){
_start:
{
lean_object* v_res_98_; 
v_res_98_ = l_Lean_ForEachExpr_visit___flat___redArg___lam__1(v_inst_86_, v_inst_87_, v_toFunctor_88_, v_toPure_89_, v_toSeq_90_, v_toSeqLeft_91_, v_toSeqRight_92_, v_toBind_93_, v_g_94_, v_body_95_, v_a_96_, v_a_97_);
lean_dec(v_a_96_);
return v_res_98_;
}
}
LEAN_EXPORT lean_object* l_Lean_ForEachExpr_visit___flat___redArg___lam__2(lean_object* v_inst_99_, lean_object* v_inst_100_, lean_object* v_toFunctor_101_, lean_object* v_toPure_102_, lean_object* v_toSeq_103_, lean_object* v_toSeqLeft_104_, lean_object* v_toSeqRight_105_, lean_object* v_toBind_106_, lean_object* v_g_107_, lean_object* v_value_108_, lean_object* v_a_109_, lean_object* v___f_110_, lean_object* v_a_111_){
_start:
{
lean_object* v___x_112_; lean_object* v___x_113_; 
lean_inc(v_toBind_106_);
v___x_112_ = l_Lean_ForEachExpr_visit___flat___redArg(v_inst_99_, v_inst_100_, v_toFunctor_101_, v_toPure_102_, v_toSeq_103_, v_toSeqLeft_104_, v_toSeqRight_105_, v_toBind_106_, v_g_107_, v_value_108_, v_a_109_);
v___x_113_ = lean_apply_4(v_toBind_106_, lean_box(0), lean_box(0), v___x_112_, v___f_110_);
return v___x_113_;
}
}
LEAN_EXPORT lean_object* l_Lean_ForEachExpr_visit___flat___redArg___lam__2___boxed(lean_object* v_inst_114_, lean_object* v_inst_115_, lean_object* v_toFunctor_116_, lean_object* v_toPure_117_, lean_object* v_toSeq_118_, lean_object* v_toSeqLeft_119_, lean_object* v_toSeqRight_120_, lean_object* v_toBind_121_, lean_object* v_g_122_, lean_object* v_value_123_, lean_object* v_a_124_, lean_object* v___f_125_, lean_object* v_a_126_){
_start:
{
lean_object* v_res_127_; 
v_res_127_ = l_Lean_ForEachExpr_visit___flat___redArg___lam__2(v_inst_114_, v_inst_115_, v_toFunctor_116_, v_toPure_117_, v_toSeq_118_, v_toSeqLeft_119_, v_toSeqRight_120_, v_toBind_121_, v_g_122_, v_value_123_, v_a_124_, v___f_125_, v_a_126_);
lean_dec(v_a_124_);
return v_res_127_;
}
}
LEAN_EXPORT lean_object* l_Lean_ForEachExpr_visit___flat___redArg___lam__3(lean_object* v_inst_128_, lean_object* v_inst_129_, lean_object* v_toFunctor_130_, lean_object* v_toPure_131_, lean_object* v_toSeq_132_, lean_object* v_toSeqLeft_133_, lean_object* v_toSeqRight_134_, lean_object* v_toBind_135_, lean_object* v_g_136_, lean_object* v_arg_137_, lean_object* v_a_138_, lean_object* v_a_139_){
_start:
{
lean_object* v___x_140_; 
v___x_140_ = l_Lean_ForEachExpr_visit___flat___redArg(v_inst_128_, v_inst_129_, v_toFunctor_130_, v_toPure_131_, v_toSeq_132_, v_toSeqLeft_133_, v_toSeqRight_134_, v_toBind_135_, v_g_136_, v_arg_137_, v_a_138_);
return v___x_140_;
}
}
LEAN_EXPORT lean_object* l_Lean_ForEachExpr_visit___flat___redArg___lam__3___boxed(lean_object* v_inst_141_, lean_object* v_inst_142_, lean_object* v_toFunctor_143_, lean_object* v_toPure_144_, lean_object* v_toSeq_145_, lean_object* v_toSeqLeft_146_, lean_object* v_toSeqRight_147_, lean_object* v_toBind_148_, lean_object* v_g_149_, lean_object* v_arg_150_, lean_object* v_a_151_, lean_object* v_a_152_){
_start:
{
lean_object* v_res_153_; 
v_res_153_ = l_Lean_ForEachExpr_visit___flat___redArg___lam__3(v_inst_141_, v_inst_142_, v_toFunctor_143_, v_toPure_144_, v_toSeq_145_, v_toSeqLeft_146_, v_toSeqRight_147_, v_toBind_148_, v_g_149_, v_arg_150_, v_a_151_, v_a_152_);
lean_dec(v_a_151_);
return v_res_153_;
}
}
LEAN_EXPORT lean_object* l_Lean_ForEachExpr_visit___flat___redArg___lam__4(lean_object* v_toPure_154_, lean_object* v_inst_155_, lean_object* v_inst_156_, lean_object* v_toFunctor_157_, lean_object* v_toSeq_158_, lean_object* v_toSeqLeft_159_, lean_object* v_toSeqRight_160_, lean_object* v_toBind_161_, lean_object* v_g_162_, lean_object* v_e_163_, lean_object* v_a_164_, uint8_t v_a_165_){
_start:
{
if (v_a_165_ == 0)
{
lean_object* v___x_166_; lean_object* v___x_167_; 
lean_dec_ref(v_e_163_);
lean_dec(v_g_162_);
lean_dec(v_toBind_161_);
lean_dec(v_toSeqRight_160_);
lean_dec(v_toSeqLeft_159_);
lean_dec(v_toSeq_158_);
lean_dec_ref(v_toFunctor_157_);
lean_dec(v_inst_156_);
v___x_166_ = lean_box(0);
v___x_167_ = lean_apply_2(v_toPure_154_, lean_box(0), v___x_166_);
return v___x_167_;
}
else
{
lean_object* v_d_169_; lean_object* v_b_170_; lean_object* v___y_171_; 
switch(lean_obj_tag(v_e_163_))
{
case 7:
{
lean_object* v_binderType_175_; lean_object* v_body_176_; 
v_binderType_175_ = lean_ctor_get(v_e_163_, 1);
lean_inc_ref(v_binderType_175_);
v_body_176_ = lean_ctor_get(v_e_163_, 2);
lean_inc_ref(v_body_176_);
lean_dec_ref_known(v_e_163_, 3);
v_d_169_ = v_binderType_175_;
v_b_170_ = v_body_176_;
v___y_171_ = v_a_164_;
goto v___jp_168_;
}
case 6:
{
lean_object* v_binderType_177_; lean_object* v_body_178_; 
v_binderType_177_ = lean_ctor_get(v_e_163_, 1);
lean_inc_ref(v_binderType_177_);
v_body_178_ = lean_ctor_get(v_e_163_, 2);
lean_inc_ref(v_body_178_);
lean_dec_ref_known(v_e_163_, 3);
v_d_169_ = v_binderType_177_;
v_b_170_ = v_body_178_;
v___y_171_ = v_a_164_;
goto v___jp_168_;
}
case 8:
{
lean_object* v_type_179_; lean_object* v_value_180_; lean_object* v_body_181_; lean_object* v___f_182_; lean_object* v___f_183_; lean_object* v___x_184_; lean_object* v___x_185_; 
v_type_179_ = lean_ctor_get(v_e_163_, 1);
lean_inc_ref(v_type_179_);
v_value_180_ = lean_ctor_get(v_e_163_, 2);
lean_inc_ref(v_value_180_);
v_body_181_ = lean_ctor_get(v_e_163_, 3);
lean_inc_ref(v_body_181_);
lean_dec_ref_known(v_e_163_, 4);
lean_inc_n(v_a_164_, 2);
lean_inc_n(v_g_162_, 2);
lean_inc_n(v_toBind_161_, 3);
lean_inc_n(v_toSeqRight_160_, 2);
lean_inc_n(v_toSeqLeft_159_, 2);
lean_inc_n(v_toSeq_158_, 2);
lean_inc_n(v_toPure_154_, 2);
lean_inc_ref_n(v_toFunctor_157_, 2);
lean_inc_n(v_inst_156_, 2);
v___f_182_ = lean_alloc_closure((void*)(l_Lean_ForEachExpr_visit___flat___redArg___lam__1___boxed), 12, 11);
lean_closure_set(v___f_182_, 0, v_inst_155_);
lean_closure_set(v___f_182_, 1, v_inst_156_);
lean_closure_set(v___f_182_, 2, v_toFunctor_157_);
lean_closure_set(v___f_182_, 3, v_toPure_154_);
lean_closure_set(v___f_182_, 4, v_toSeq_158_);
lean_closure_set(v___f_182_, 5, v_toSeqLeft_159_);
lean_closure_set(v___f_182_, 6, v_toSeqRight_160_);
lean_closure_set(v___f_182_, 7, v_toBind_161_);
lean_closure_set(v___f_182_, 8, v_g_162_);
lean_closure_set(v___f_182_, 9, v_body_181_);
lean_closure_set(v___f_182_, 10, v_a_164_);
v___f_183_ = lean_alloc_closure((void*)(l_Lean_ForEachExpr_visit___flat___redArg___lam__2___boxed), 13, 12);
lean_closure_set(v___f_183_, 0, v_inst_155_);
lean_closure_set(v___f_183_, 1, v_inst_156_);
lean_closure_set(v___f_183_, 2, v_toFunctor_157_);
lean_closure_set(v___f_183_, 3, v_toPure_154_);
lean_closure_set(v___f_183_, 4, v_toSeq_158_);
lean_closure_set(v___f_183_, 5, v_toSeqLeft_159_);
lean_closure_set(v___f_183_, 6, v_toSeqRight_160_);
lean_closure_set(v___f_183_, 7, v_toBind_161_);
lean_closure_set(v___f_183_, 8, v_g_162_);
lean_closure_set(v___f_183_, 9, v_value_180_);
lean_closure_set(v___f_183_, 10, v_a_164_);
lean_closure_set(v___f_183_, 11, v___f_182_);
v___x_184_ = l_Lean_ForEachExpr_visit___flat___redArg(v_inst_155_, v_inst_156_, v_toFunctor_157_, v_toPure_154_, v_toSeq_158_, v_toSeqLeft_159_, v_toSeqRight_160_, v_toBind_161_, v_g_162_, v_type_179_, v_a_164_);
v___x_185_ = lean_apply_4(v_toBind_161_, lean_box(0), lean_box(0), v___x_184_, v___f_183_);
return v___x_185_;
}
case 5:
{
lean_object* v_fn_186_; lean_object* v_arg_187_; lean_object* v___f_188_; lean_object* v___x_189_; lean_object* v___x_190_; 
v_fn_186_ = lean_ctor_get(v_e_163_, 0);
lean_inc_ref(v_fn_186_);
v_arg_187_ = lean_ctor_get(v_e_163_, 1);
lean_inc_ref(v_arg_187_);
lean_dec_ref_known(v_e_163_, 2);
lean_inc(v_a_164_);
lean_inc(v_g_162_);
lean_inc_n(v_toBind_161_, 2);
lean_inc(v_toSeqRight_160_);
lean_inc(v_toSeqLeft_159_);
lean_inc(v_toSeq_158_);
lean_inc(v_toPure_154_);
lean_inc_ref(v_toFunctor_157_);
lean_inc(v_inst_156_);
v___f_188_ = lean_alloc_closure((void*)(l_Lean_ForEachExpr_visit___flat___redArg___lam__3___boxed), 12, 11);
lean_closure_set(v___f_188_, 0, v_inst_155_);
lean_closure_set(v___f_188_, 1, v_inst_156_);
lean_closure_set(v___f_188_, 2, v_toFunctor_157_);
lean_closure_set(v___f_188_, 3, v_toPure_154_);
lean_closure_set(v___f_188_, 4, v_toSeq_158_);
lean_closure_set(v___f_188_, 5, v_toSeqLeft_159_);
lean_closure_set(v___f_188_, 6, v_toSeqRight_160_);
lean_closure_set(v___f_188_, 7, v_toBind_161_);
lean_closure_set(v___f_188_, 8, v_g_162_);
lean_closure_set(v___f_188_, 9, v_arg_187_);
lean_closure_set(v___f_188_, 10, v_a_164_);
v___x_189_ = l_Lean_ForEachExpr_visit___flat___redArg(v_inst_155_, v_inst_156_, v_toFunctor_157_, v_toPure_154_, v_toSeq_158_, v_toSeqLeft_159_, v_toSeqRight_160_, v_toBind_161_, v_g_162_, v_fn_186_, v_a_164_);
v___x_190_ = lean_apply_4(v_toBind_161_, lean_box(0), lean_box(0), v___x_189_, v___f_188_);
return v___x_190_;
}
case 10:
{
lean_object* v_expr_191_; lean_object* v___x_192_; 
v_expr_191_ = lean_ctor_get(v_e_163_, 1);
lean_inc_ref(v_expr_191_);
lean_dec_ref_known(v_e_163_, 2);
v___x_192_ = l_Lean_ForEachExpr_visit___flat___redArg(v_inst_155_, v_inst_156_, v_toFunctor_157_, v_toPure_154_, v_toSeq_158_, v_toSeqLeft_159_, v_toSeqRight_160_, v_toBind_161_, v_g_162_, v_expr_191_, v_a_164_);
return v___x_192_;
}
case 11:
{
lean_object* v_struct_193_; lean_object* v___x_194_; 
v_struct_193_ = lean_ctor_get(v_e_163_, 2);
lean_inc_ref(v_struct_193_);
lean_dec_ref_known(v_e_163_, 3);
v___x_194_ = l_Lean_ForEachExpr_visit___flat___redArg(v_inst_155_, v_inst_156_, v_toFunctor_157_, v_toPure_154_, v_toSeq_158_, v_toSeqLeft_159_, v_toSeqRight_160_, v_toBind_161_, v_g_162_, v_struct_193_, v_a_164_);
return v___x_194_;
}
default: 
{
lean_object* v___x_195_; lean_object* v___x_196_; 
lean_dec_ref(v_e_163_);
lean_dec(v_g_162_);
lean_dec(v_toBind_161_);
lean_dec(v_toSeqRight_160_);
lean_dec(v_toSeqLeft_159_);
lean_dec(v_toSeq_158_);
lean_dec_ref(v_toFunctor_157_);
lean_dec(v_inst_156_);
v___x_195_ = lean_box(0);
v___x_196_ = lean_apply_2(v_toPure_154_, lean_box(0), v___x_195_);
return v___x_196_;
}
}
v___jp_168_:
{
lean_object* v___f_172_; lean_object* v___x_173_; lean_object* v___x_174_; 
lean_inc(v___y_171_);
lean_inc(v_g_162_);
lean_inc_n(v_toBind_161_, 2);
lean_inc(v_toSeqRight_160_);
lean_inc(v_toSeqLeft_159_);
lean_inc(v_toSeq_158_);
lean_inc(v_toPure_154_);
lean_inc_ref(v_toFunctor_157_);
lean_inc(v_inst_156_);
v___f_172_ = lean_alloc_closure((void*)(l_Lean_ForEachExpr_visit___flat___redArg___lam__0___boxed), 12, 11);
lean_closure_set(v___f_172_, 0, v_inst_155_);
lean_closure_set(v___f_172_, 1, v_inst_156_);
lean_closure_set(v___f_172_, 2, v_toFunctor_157_);
lean_closure_set(v___f_172_, 3, v_toPure_154_);
lean_closure_set(v___f_172_, 4, v_toSeq_158_);
lean_closure_set(v___f_172_, 5, v_toSeqLeft_159_);
lean_closure_set(v___f_172_, 6, v_toSeqRight_160_);
lean_closure_set(v___f_172_, 7, v_toBind_161_);
lean_closure_set(v___f_172_, 8, v_g_162_);
lean_closure_set(v___f_172_, 9, v_b_170_);
lean_closure_set(v___f_172_, 10, v___y_171_);
v___x_173_ = l_Lean_ForEachExpr_visit___flat___redArg(v_inst_155_, v_inst_156_, v_toFunctor_157_, v_toPure_154_, v_toSeq_158_, v_toSeqLeft_159_, v_toSeqRight_160_, v_toBind_161_, v_g_162_, v_d_169_, v___y_171_);
v___x_174_ = lean_apply_4(v_toBind_161_, lean_box(0), lean_box(0), v___x_173_, v___f_172_);
return v___x_174_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ForEachExpr_visit___flat___redArg___lam__4___boxed(lean_object* v_toPure_197_, lean_object* v_inst_198_, lean_object* v_inst_199_, lean_object* v_toFunctor_200_, lean_object* v_toSeq_201_, lean_object* v_toSeqLeft_202_, lean_object* v_toSeqRight_203_, lean_object* v_toBind_204_, lean_object* v_g_205_, lean_object* v_e_206_, lean_object* v_a_207_, lean_object* v_a_208_){
_start:
{
uint8_t v_a_boxed_209_; lean_object* v_res_210_; 
v_a_boxed_209_ = lean_unbox(v_a_208_);
v_res_210_ = l_Lean_ForEachExpr_visit___flat___redArg___lam__4(v_toPure_197_, v_inst_198_, v_inst_199_, v_toFunctor_200_, v_toSeq_201_, v_toSeqLeft_202_, v_toSeqRight_203_, v_toBind_204_, v_g_205_, v_e_206_, v_a_207_, v_a_boxed_209_);
lean_dec(v_a_207_);
return v_res_210_;
}
}
LEAN_EXPORT lean_object* l_Lean_ForEachExpr_visit___flat___redArg(lean_object* v_inst_213_, lean_object* v_inst_214_, lean_object* v_toFunctor_215_, lean_object* v_toPure_216_, lean_object* v_toSeq_217_, lean_object* v_toSeqLeft_218_, lean_object* v_toSeqRight_219_, lean_object* v_toBind_220_, lean_object* v_g_221_, lean_object* v_e_222_, lean_object* v_a_223_){
_start:
{
lean_object* v___f_224_; lean_object* v___x_225_; lean_object* v___x_226_; lean_object* v___f_227_; lean_object* v___f_228_; lean_object* v___f_229_; lean_object* v___x_230_; lean_object* v___x_231_; lean_object* v___x_232_; lean_object* v___x_233_; 
lean_inc_n(v_a_223_, 3);
lean_inc_ref_n(v_e_222_, 3);
lean_inc(v_g_221_);
lean_inc_n(v_toBind_220_, 4);
lean_inc_n(v_inst_214_, 2);
lean_inc_n(v_toPure_216_, 3);
v___f_224_ = lean_alloc_closure((void*)(l_Lean_ForEachExpr_visit___flat___redArg___lam__4___boxed), 12, 11);
lean_closure_set(v___f_224_, 0, v_toPure_216_);
lean_closure_set(v___f_224_, 1, v_inst_213_);
lean_closure_set(v___f_224_, 2, v_inst_214_);
lean_closure_set(v___f_224_, 3, v_toFunctor_215_);
lean_closure_set(v___f_224_, 4, v_toSeq_217_);
lean_closure_set(v___f_224_, 5, v_toSeqLeft_218_);
lean_closure_set(v___f_224_, 6, v_toSeqRight_219_);
lean_closure_set(v___f_224_, 7, v_toBind_220_);
lean_closure_set(v___f_224_, 8, v_g_221_);
lean_closure_set(v___f_224_, 9, v_e_222_);
lean_closure_set(v___f_224_, 10, v_a_223_);
v___x_225_ = ((lean_object*)(l_Lean_ForEachExpr_visit___flat___redArg___closed__0));
v___x_226_ = ((lean_object*)(l_Lean_ForEachExpr_visit___flat___redArg___closed__1));
v___f_227_ = lean_alloc_closure((void*)(l_Lean_ForEachExpr_visit___flat___redArg___lam__7___boxed), 8, 7);
lean_closure_set(v___f_227_, 0, v_toPure_216_);
lean_closure_set(v___f_227_, 1, v___x_225_);
lean_closure_set(v___f_227_, 2, v___x_226_);
lean_closure_set(v___f_227_, 3, v_e_222_);
lean_closure_set(v___f_227_, 4, v_a_223_);
lean_closure_set(v___f_227_, 5, v_inst_214_);
lean_closure_set(v___f_227_, 6, v_toBind_220_);
v___f_228_ = lean_alloc_closure((void*)(l_Lean_ForEachExpr_visit___flat___redArg___lam__8), 7, 6);
lean_closure_set(v___f_228_, 0, v_g_221_);
lean_closure_set(v___f_228_, 1, v_e_222_);
lean_closure_set(v___f_228_, 2, v_toBind_220_);
lean_closure_set(v___f_228_, 3, v___f_224_);
lean_closure_set(v___f_228_, 4, v___f_227_);
lean_closure_set(v___f_228_, 5, v_toPure_216_);
v___f_229_ = lean_alloc_closure((void*)(l_Lean_ForEachExpr_visit___flat___redArg___lam__9___boxed), 5, 4);
lean_closure_set(v___f_229_, 0, v___x_225_);
lean_closure_set(v___f_229_, 1, v___x_226_);
lean_closure_set(v___f_229_, 2, v_e_222_);
lean_closure_set(v___f_229_, 3, v_toPure_216_);
v___x_230_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_get___boxed), 4, 3);
lean_closure_set(v___x_230_, 0, lean_box(0));
lean_closure_set(v___x_230_, 1, lean_box(0));
lean_closure_set(v___x_230_, 2, v_a_223_);
v___x_231_ = lean_apply_2(v_inst_214_, lean_box(0), v___x_230_);
v___x_232_ = lean_apply_4(v_toBind_220_, lean_box(0), lean_box(0), v___x_231_, v___f_229_);
v___x_233_ = lean_apply_4(v_toBind_220_, lean_box(0), lean_box(0), v___x_232_, v___f_228_);
return v___x_233_;
}
}
LEAN_EXPORT lean_object* l_Lean_ForEachExpr_visit___flat___redArg___lam__0(lean_object* v_inst_234_, lean_object* v_inst_235_, lean_object* v_toFunctor_236_, lean_object* v_toPure_237_, lean_object* v_toSeq_238_, lean_object* v_toSeqLeft_239_, lean_object* v_toSeqRight_240_, lean_object* v_toBind_241_, lean_object* v_g_242_, lean_object* v_b_243_, lean_object* v___y_244_, lean_object* v_a_245_){
_start:
{
lean_object* v___x_246_; 
v___x_246_ = l_Lean_ForEachExpr_visit___flat___redArg(v_inst_234_, v_inst_235_, v_toFunctor_236_, v_toPure_237_, v_toSeq_238_, v_toSeqLeft_239_, v_toSeqRight_240_, v_toBind_241_, v_g_242_, v_b_243_, v___y_244_);
return v___x_246_;
}
}
LEAN_EXPORT lean_object* l_Lean_ForEachExpr_visit___flat___redArg___boxed(lean_object* v_inst_247_, lean_object* v_inst_248_, lean_object* v_toFunctor_249_, lean_object* v_toPure_250_, lean_object* v_toSeq_251_, lean_object* v_toSeqLeft_252_, lean_object* v_toSeqRight_253_, lean_object* v_toBind_254_, lean_object* v_g_255_, lean_object* v_e_256_, lean_object* v_a_257_){
_start:
{
lean_object* v_res_258_; 
v_res_258_ = l_Lean_ForEachExpr_visit___flat___redArg(v_inst_247_, v_inst_248_, v_toFunctor_249_, v_toPure_250_, v_toSeq_251_, v_toSeqLeft_252_, v_toSeqRight_253_, v_toBind_254_, v_g_255_, v_e_256_, v_a_257_);
lean_dec(v_a_257_);
return v_res_258_;
}
}
LEAN_EXPORT lean_object* l_Lean_ForEachExpr_visit___flat(lean_object* v_00_u03c9_259_, lean_object* v_m_260_, lean_object* v_inst_261_, lean_object* v_inst_262_, lean_object* v_toFunctor_263_, lean_object* v_toPure_264_, lean_object* v_toSeq_265_, lean_object* v_toSeqLeft_266_, lean_object* v_toSeqRight_267_, lean_object* v_toBind_268_, lean_object* v_g_269_, lean_object* v_e_270_, lean_object* v_a_271_){
_start:
{
lean_object* v___x_272_; 
v___x_272_ = l_Lean_ForEachExpr_visit___flat___redArg(v_inst_261_, v_inst_262_, v_toFunctor_263_, v_toPure_264_, v_toSeq_265_, v_toSeqLeft_266_, v_toSeqRight_267_, v_toBind_268_, v_g_269_, v_e_270_, v_a_271_);
return v___x_272_;
}
}
LEAN_EXPORT lean_object* l_Lean_ForEachExpr_visit___flat___boxed(lean_object* v_00_u03c9_273_, lean_object* v_m_274_, lean_object* v_inst_275_, lean_object* v_inst_276_, lean_object* v_toFunctor_277_, lean_object* v_toPure_278_, lean_object* v_toSeq_279_, lean_object* v_toSeqLeft_280_, lean_object* v_toSeqRight_281_, lean_object* v_toBind_282_, lean_object* v_g_283_, lean_object* v_e_284_, lean_object* v_a_285_){
_start:
{
lean_object* v_res_286_; 
v_res_286_ = l_Lean_ForEachExpr_visit___flat(v_00_u03c9_273_, v_m_274_, v_inst_275_, v_inst_276_, v_toFunctor_277_, v_toPure_278_, v_toSeq_279_, v_toSeqLeft_280_, v_toSeqRight_281_, v_toBind_282_, v_g_283_, v_e_284_, v_a_285_);
lean_dec(v_a_285_);
return v_res_286_;
}
}
LEAN_EXPORT lean_object* l_Lean_ForEachExpr_visit(lean_object* v_00_u03c9_287_, lean_object* v_m_288_, lean_object* v_inst_289_, lean_object* v_inst_290_, lean_object* v_inst_291_, lean_object* v_g_292_, lean_object* v_e_293_, lean_object* v_a_294_){
_start:
{
lean_object* v___f_295_; lean_object* v___f_296_; lean_object* v___f_297_; lean_object* v___f_298_; lean_object* v___f_299_; lean_object* v___f_300_; lean_object* v___f_301_; lean_object* v___x_302_; 
v___f_295_ = lean_ctor_get(v_inst_291_, 0);
lean_inc_ref(v___f_295_);
v___f_296_ = lean_ctor_get(v_inst_291_, 1);
lean_inc(v___f_296_);
lean_dec_ref(v_inst_291_);
v___f_297_ = lean_ctor_get(v___f_295_, 0);
lean_inc_ref(v___f_297_);
v___f_298_ = lean_ctor_get(v___f_295_, 1);
lean_inc(v___f_298_);
v___f_299_ = lean_ctor_get(v___f_295_, 2);
lean_inc(v___f_299_);
v___f_300_ = lean_ctor_get(v___f_295_, 3);
lean_inc(v___f_300_);
v___f_301_ = lean_ctor_get(v___f_295_, 4);
lean_inc(v___f_301_);
lean_dec_ref(v___f_295_);
v___x_302_ = l_Lean_ForEachExpr_visit___flat___redArg(v_inst_289_, v_inst_290_, v___f_297_, v___f_298_, v___f_299_, v___f_300_, v___f_301_, v___f_296_, v_g_292_, v_e_293_, v_a_294_);
return v___x_302_;
}
}
LEAN_EXPORT lean_object* l_Lean_ForEachExpr_visit___boxed(lean_object* v_00_u03c9_303_, lean_object* v_m_304_, lean_object* v_inst_305_, lean_object* v_inst_306_, lean_object* v_inst_307_, lean_object* v_g_308_, lean_object* v_e_309_, lean_object* v_a_310_){
_start:
{
lean_object* v_res_311_; 
v_res_311_ = l_Lean_ForEachExpr_visit(v_00_u03c9_303_, v_m_304_, v_inst_305_, v_inst_306_, v_inst_307_, v_g_308_, v_e_309_, v_a_310_);
lean_dec(v_a_310_);
return v_res_311_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_forEach_x27___redArg___lam__0(lean_object* v_toPure_312_, lean_object* v_____x_313_){
_start:
{
lean_object* v_fst_314_; lean_object* v___x_315_; 
v_fst_314_ = lean_ctor_get(v_____x_313_, 0);
lean_inc(v_fst_314_);
lean_dec_ref(v_____x_313_);
v___x_315_ = lean_apply_2(v_toPure_312_, lean_box(0), v_fst_314_);
return v___x_315_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_forEach_x27___redArg___lam__1(lean_object* v_a_316_, lean_object* v_toPure_317_, lean_object* v_s_318_){
_start:
{
lean_object* v___x_319_; lean_object* v___x_320_; 
v___x_319_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_319_, 0, v_a_316_);
lean_ctor_set(v___x_319_, 1, v_s_318_);
v___x_320_ = lean_apply_2(v_toPure_317_, lean_box(0), v___x_319_);
return v___x_320_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_forEach_x27___redArg___lam__2(lean_object* v_toPure_321_, lean_object* v_ref_322_, lean_object* v_inst_323_, lean_object* v_toBind_324_, lean_object* v_a_325_){
_start:
{
lean_object* v___f_326_; lean_object* v___x_327_; lean_object* v___x_328_; lean_object* v___x_329_; 
v___f_326_ = lean_alloc_closure((void*)(l_Lean_Expr_forEach_x27___redArg___lam__1), 3, 2);
lean_closure_set(v___f_326_, 0, v_a_325_);
lean_closure_set(v___f_326_, 1, v_toPure_321_);
v___x_327_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_get___boxed), 4, 3);
lean_closure_set(v___x_327_, 0, lean_box(0));
lean_closure_set(v___x_327_, 1, lean_box(0));
lean_closure_set(v___x_327_, 2, v_ref_322_);
v___x_328_ = lean_apply_2(v_inst_323_, lean_box(0), v___x_327_);
v___x_329_ = lean_apply_4(v_toBind_324_, lean_box(0), lean_box(0), v___x_328_, v___f_326_);
return v___x_329_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_forEach_x27___redArg___lam__3(lean_object* v_toPure_330_, lean_object* v_inst_331_, lean_object* v_toBind_332_, lean_object* v_inst_333_, lean_object* v_toFunctor_334_, lean_object* v_toSeq_335_, lean_object* v_toSeqLeft_336_, lean_object* v_toSeqRight_337_, lean_object* v_f_338_, lean_object* v_e_339_, lean_object* v_ref_340_){
_start:
{
lean_object* v___f_341_; lean_object* v___x_342_; lean_object* v___x_343_; 
lean_inc_n(v_toBind_332_, 2);
lean_inc(v_inst_331_);
lean_inc(v_ref_340_);
lean_inc(v_toPure_330_);
v___f_341_ = lean_alloc_closure((void*)(l_Lean_Expr_forEach_x27___redArg___lam__2), 5, 4);
lean_closure_set(v___f_341_, 0, v_toPure_330_);
lean_closure_set(v___f_341_, 1, v_ref_340_);
lean_closure_set(v___f_341_, 2, v_inst_331_);
lean_closure_set(v___f_341_, 3, v_toBind_332_);
v___x_342_ = l_Lean_ForEachExpr_visit___flat___redArg(v_inst_333_, v_inst_331_, v_toFunctor_334_, v_toPure_330_, v_toSeq_335_, v_toSeqLeft_336_, v_toSeqRight_337_, v_toBind_332_, v_f_338_, v_e_339_, v_ref_340_);
lean_dec(v_ref_340_);
v___x_343_ = lean_apply_4(v_toBind_332_, lean_box(0), lean_box(0), v___x_342_, v___f_341_);
return v___x_343_;
}
}
static lean_object* _init_l_Lean_Expr_forEach_x27___redArg___closed__0(void){
_start:
{
lean_object* v___x_344_; lean_object* v___x_345_; lean_object* v___x_346_; 
v___x_344_ = lean_box(0);
v___x_345_ = lean_unsigned_to_nat(16u);
v___x_346_ = lean_mk_array(v___x_345_, v___x_344_);
return v___x_346_;
}
}
static lean_object* _init_l_Lean_Expr_forEach_x27___redArg___closed__1(void){
_start:
{
lean_object* v___x_347_; lean_object* v___x_348_; lean_object* v___x_349_; 
v___x_347_ = lean_obj_once(&l_Lean_Expr_forEach_x27___redArg___closed__0, &l_Lean_Expr_forEach_x27___redArg___closed__0_once, _init_l_Lean_Expr_forEach_x27___redArg___closed__0);
v___x_348_ = lean_unsigned_to_nat(0u);
v___x_349_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_349_, 0, v___x_348_);
lean_ctor_set(v___x_349_, 1, v___x_347_);
return v___x_349_;
}
}
static lean_object* _init_l_Lean_Expr_forEach_x27___redArg___closed__2(void){
_start:
{
lean_object* v___x_350_; lean_object* v___x_351_; 
v___x_350_ = lean_obj_once(&l_Lean_Expr_forEach_x27___redArg___closed__1, &l_Lean_Expr_forEach_x27___redArg___closed__1_once, _init_l_Lean_Expr_forEach_x27___redArg___closed__1);
v___x_351_ = lean_alloc_closure((void*)(l_ST_Prim_mkRef___boxed), 4, 3);
lean_closure_set(v___x_351_, 0, lean_box(0));
lean_closure_set(v___x_351_, 1, lean_box(0));
lean_closure_set(v___x_351_, 2, v___x_350_);
return v___x_351_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_forEach_x27___redArg(lean_object* v_inst_352_, lean_object* v_inst_353_, lean_object* v_inst_354_, lean_object* v_e_355_, lean_object* v_f_356_){
_start:
{
lean_object* v_toApplicative_357_; lean_object* v_toBind_358_; lean_object* v_toFunctor_359_; lean_object* v_toPure_360_; lean_object* v_toSeq_361_; lean_object* v_toSeqLeft_362_; lean_object* v_toSeqRight_363_; lean_object* v___x_364_; lean_object* v___x_365_; lean_object* v___f_366_; lean_object* v___f_367_; lean_object* v___x_368_; lean_object* v___x_369_; 
v_toApplicative_357_ = lean_ctor_get(v_inst_354_, 0);
lean_inc_ref(v_toApplicative_357_);
v_toBind_358_ = lean_ctor_get(v_inst_354_, 1);
lean_inc_n(v_toBind_358_, 3);
lean_dec_ref(v_inst_354_);
v_toFunctor_359_ = lean_ctor_get(v_toApplicative_357_, 0);
lean_inc_ref(v_toFunctor_359_);
v_toPure_360_ = lean_ctor_get(v_toApplicative_357_, 1);
lean_inc_n(v_toPure_360_, 2);
v_toSeq_361_ = lean_ctor_get(v_toApplicative_357_, 2);
lean_inc(v_toSeq_361_);
v_toSeqLeft_362_ = lean_ctor_get(v_toApplicative_357_, 3);
lean_inc(v_toSeqLeft_362_);
v_toSeqRight_363_ = lean_ctor_get(v_toApplicative_357_, 4);
lean_inc(v_toSeqRight_363_);
lean_dec_ref(v_toApplicative_357_);
v___x_364_ = lean_obj_once(&l_Lean_Expr_forEach_x27___redArg___closed__2, &l_Lean_Expr_forEach_x27___redArg___closed__2_once, _init_l_Lean_Expr_forEach_x27___redArg___closed__2);
lean_inc(v_inst_353_);
v___x_365_ = lean_apply_2(v_inst_353_, lean_box(0), v___x_364_);
v___f_366_ = lean_alloc_closure((void*)(l_Lean_Expr_forEach_x27___redArg___lam__0), 2, 1);
lean_closure_set(v___f_366_, 0, v_toPure_360_);
v___f_367_ = lean_alloc_closure((void*)(l_Lean_Expr_forEach_x27___redArg___lam__3), 11, 10);
lean_closure_set(v___f_367_, 0, v_toPure_360_);
lean_closure_set(v___f_367_, 1, v_inst_353_);
lean_closure_set(v___f_367_, 2, v_toBind_358_);
lean_closure_set(v___f_367_, 3, v_inst_352_);
lean_closure_set(v___f_367_, 4, v_toFunctor_359_);
lean_closure_set(v___f_367_, 5, v_toSeq_361_);
lean_closure_set(v___f_367_, 6, v_toSeqLeft_362_);
lean_closure_set(v___f_367_, 7, v_toSeqRight_363_);
lean_closure_set(v___f_367_, 8, v_f_356_);
lean_closure_set(v___f_367_, 9, v_e_355_);
v___x_368_ = lean_apply_4(v_toBind_358_, lean_box(0), lean_box(0), v___x_365_, v___f_367_);
v___x_369_ = lean_apply_4(v_toBind_358_, lean_box(0), lean_box(0), v___x_368_, v___f_366_);
return v___x_369_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_forEach_x27(lean_object* v_00_u03c9_370_, lean_object* v_m_371_, lean_object* v_inst_372_, lean_object* v_inst_373_, lean_object* v_inst_374_, lean_object* v_e_375_, lean_object* v_f_376_){
_start:
{
lean_object* v_toApplicative_377_; lean_object* v_toBind_378_; lean_object* v_toFunctor_379_; lean_object* v_toPure_380_; lean_object* v_toSeq_381_; lean_object* v_toSeqLeft_382_; lean_object* v_toSeqRight_383_; lean_object* v___x_384_; lean_object* v___x_385_; lean_object* v___f_386_; lean_object* v___f_387_; lean_object* v___x_388_; lean_object* v___x_389_; 
v_toApplicative_377_ = lean_ctor_get(v_inst_374_, 0);
lean_inc_ref(v_toApplicative_377_);
v_toBind_378_ = lean_ctor_get(v_inst_374_, 1);
lean_inc_n(v_toBind_378_, 3);
lean_dec_ref(v_inst_374_);
v_toFunctor_379_ = lean_ctor_get(v_toApplicative_377_, 0);
lean_inc_ref(v_toFunctor_379_);
v_toPure_380_ = lean_ctor_get(v_toApplicative_377_, 1);
lean_inc_n(v_toPure_380_, 2);
v_toSeq_381_ = lean_ctor_get(v_toApplicative_377_, 2);
lean_inc(v_toSeq_381_);
v_toSeqLeft_382_ = lean_ctor_get(v_toApplicative_377_, 3);
lean_inc(v_toSeqLeft_382_);
v_toSeqRight_383_ = lean_ctor_get(v_toApplicative_377_, 4);
lean_inc(v_toSeqRight_383_);
lean_dec_ref(v_toApplicative_377_);
v___x_384_ = lean_obj_once(&l_Lean_Expr_forEach_x27___redArg___closed__2, &l_Lean_Expr_forEach_x27___redArg___closed__2_once, _init_l_Lean_Expr_forEach_x27___redArg___closed__2);
lean_inc(v_inst_373_);
v___x_385_ = lean_apply_2(v_inst_373_, lean_box(0), v___x_384_);
v___f_386_ = lean_alloc_closure((void*)(l_Lean_Expr_forEach_x27___redArg___lam__0), 2, 1);
lean_closure_set(v___f_386_, 0, v_toPure_380_);
v___f_387_ = lean_alloc_closure((void*)(l_Lean_Expr_forEach_x27___redArg___lam__3), 11, 10);
lean_closure_set(v___f_387_, 0, v_toPure_380_);
lean_closure_set(v___f_387_, 1, v_inst_373_);
lean_closure_set(v___f_387_, 2, v_toBind_378_);
lean_closure_set(v___f_387_, 3, v_inst_372_);
lean_closure_set(v___f_387_, 4, v_toFunctor_379_);
lean_closure_set(v___f_387_, 5, v_toSeq_381_);
lean_closure_set(v___f_387_, 6, v_toSeqLeft_382_);
lean_closure_set(v___f_387_, 7, v_toSeqRight_383_);
lean_closure_set(v___f_387_, 8, v_f_376_);
lean_closure_set(v___f_387_, 9, v_e_375_);
v___x_388_ = lean_apply_4(v_toBind_378_, lean_box(0), lean_box(0), v___x_385_, v___f_387_);
v___x_389_ = lean_apply_4(v_toBind_378_, lean_box(0), lean_box(0), v___x_388_, v___f_386_);
return v___x_389_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_forEach___redArg___lam__0(lean_object* v_toPure_390_, lean_object* v_____r_391_){
_start:
{
uint8_t v___x_392_; lean_object* v___x_393_; lean_object* v___x_394_; 
v___x_392_ = 1;
v___x_393_ = lean_box(v___x_392_);
v___x_394_ = lean_apply_2(v_toPure_390_, lean_box(0), v___x_393_);
return v___x_394_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_forEach___redArg___lam__1(lean_object* v_f_395_, lean_object* v_toBind_396_, lean_object* v___f_397_, lean_object* v_e_398_){
_start:
{
lean_object* v___x_399_; lean_object* v___x_400_; 
v___x_399_ = lean_apply_1(v_f_395_, v_e_398_);
v___x_400_ = lean_apply_4(v_toBind_396_, lean_box(0), lean_box(0), v___x_399_, v___f_397_);
return v___x_400_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_forEach___redArg___lam__5(lean_object* v_toPure_401_, lean_object* v_inst_402_, lean_object* v_toBind_403_, lean_object* v_inst_404_, lean_object* v_toFunctor_405_, lean_object* v_toSeq_406_, lean_object* v_toSeqLeft_407_, lean_object* v_toSeqRight_408_, lean_object* v___f_409_, lean_object* v_e_410_, lean_object* v_ref_411_){
_start:
{
lean_object* v___f_412_; lean_object* v___x_413_; lean_object* v___x_414_; 
lean_inc_n(v_toBind_403_, 2);
lean_inc(v_inst_402_);
lean_inc(v_ref_411_);
lean_inc(v_toPure_401_);
v___f_412_ = lean_alloc_closure((void*)(l_Lean_Expr_forEach_x27___redArg___lam__2), 5, 4);
lean_closure_set(v___f_412_, 0, v_toPure_401_);
lean_closure_set(v___f_412_, 1, v_ref_411_);
lean_closure_set(v___f_412_, 2, v_inst_402_);
lean_closure_set(v___f_412_, 3, v_toBind_403_);
v___x_413_ = l_Lean_ForEachExpr_visit___flat___redArg(v_inst_404_, v_inst_402_, v_toFunctor_405_, v_toPure_401_, v_toSeq_406_, v_toSeqLeft_407_, v_toSeqRight_408_, v_toBind_403_, v___f_409_, v_e_410_, v_ref_411_);
lean_dec(v_ref_411_);
v___x_414_ = lean_apply_4(v_toBind_403_, lean_box(0), lean_box(0), v___x_413_, v___f_412_);
return v___x_414_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_forEach___redArg(lean_object* v_inst_415_, lean_object* v_inst_416_, lean_object* v_inst_417_, lean_object* v_e_418_, lean_object* v_f_419_){
_start:
{
lean_object* v_toApplicative_420_; lean_object* v_toBind_421_; lean_object* v_toFunctor_422_; lean_object* v_toPure_423_; lean_object* v_toSeq_424_; lean_object* v_toSeqLeft_425_; lean_object* v_toSeqRight_426_; lean_object* v___f_427_; lean_object* v___f_428_; lean_object* v___f_429_; lean_object* v___f_430_; lean_object* v___x_431_; lean_object* v___x_432_; lean_object* v___x_433_; lean_object* v___x_434_; 
v_toApplicative_420_ = lean_ctor_get(v_inst_417_, 0);
lean_inc_ref(v_toApplicative_420_);
v_toBind_421_ = lean_ctor_get(v_inst_417_, 1);
lean_inc_n(v_toBind_421_, 4);
lean_dec_ref(v_inst_417_);
v_toFunctor_422_ = lean_ctor_get(v_toApplicative_420_, 0);
lean_inc_ref(v_toFunctor_422_);
v_toPure_423_ = lean_ctor_get(v_toApplicative_420_, 1);
lean_inc_n(v_toPure_423_, 3);
v_toSeq_424_ = lean_ctor_get(v_toApplicative_420_, 2);
lean_inc(v_toSeq_424_);
v_toSeqLeft_425_ = lean_ctor_get(v_toApplicative_420_, 3);
lean_inc(v_toSeqLeft_425_);
v_toSeqRight_426_ = lean_ctor_get(v_toApplicative_420_, 4);
lean_inc(v_toSeqRight_426_);
lean_dec_ref(v_toApplicative_420_);
v___f_427_ = lean_alloc_closure((void*)(l_Lean_Expr_forEach___redArg___lam__0), 2, 1);
lean_closure_set(v___f_427_, 0, v_toPure_423_);
v___f_428_ = lean_alloc_closure((void*)(l_Lean_Expr_forEach___redArg___lam__1), 4, 3);
lean_closure_set(v___f_428_, 0, v_f_419_);
lean_closure_set(v___f_428_, 1, v_toBind_421_);
lean_closure_set(v___f_428_, 2, v___f_427_);
v___f_429_ = lean_alloc_closure((void*)(l_Lean_Expr_forEach_x27___redArg___lam__0), 2, 1);
lean_closure_set(v___f_429_, 0, v_toPure_423_);
lean_inc(v_inst_416_);
v___f_430_ = lean_alloc_closure((void*)(l_Lean_Expr_forEach___redArg___lam__5), 11, 10);
lean_closure_set(v___f_430_, 0, v_toPure_423_);
lean_closure_set(v___f_430_, 1, v_inst_416_);
lean_closure_set(v___f_430_, 2, v_toBind_421_);
lean_closure_set(v___f_430_, 3, v_inst_415_);
lean_closure_set(v___f_430_, 4, v_toFunctor_422_);
lean_closure_set(v___f_430_, 5, v_toSeq_424_);
lean_closure_set(v___f_430_, 6, v_toSeqLeft_425_);
lean_closure_set(v___f_430_, 7, v_toSeqRight_426_);
lean_closure_set(v___f_430_, 8, v___f_428_);
lean_closure_set(v___f_430_, 9, v_e_418_);
v___x_431_ = lean_obj_once(&l_Lean_Expr_forEach_x27___redArg___closed__2, &l_Lean_Expr_forEach_x27___redArg___closed__2_once, _init_l_Lean_Expr_forEach_x27___redArg___closed__2);
v___x_432_ = lean_apply_2(v_inst_416_, lean_box(0), v___x_431_);
v___x_433_ = lean_apply_4(v_toBind_421_, lean_box(0), lean_box(0), v___x_432_, v___f_430_);
v___x_434_ = lean_apply_4(v_toBind_421_, lean_box(0), lean_box(0), v___x_433_, v___f_429_);
return v___x_434_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_forEach(lean_object* v_00_u03c9_435_, lean_object* v_m_436_, lean_object* v_inst_437_, lean_object* v_inst_438_, lean_object* v_inst_439_, lean_object* v_e_440_, lean_object* v_f_441_){
_start:
{
lean_object* v_toApplicative_442_; lean_object* v_toBind_443_; lean_object* v_toFunctor_444_; lean_object* v_toPure_445_; lean_object* v_toSeq_446_; lean_object* v_toSeqLeft_447_; lean_object* v_toSeqRight_448_; lean_object* v___f_449_; lean_object* v___f_450_; lean_object* v___f_451_; lean_object* v___f_452_; lean_object* v___x_453_; lean_object* v___x_454_; lean_object* v___x_455_; lean_object* v___x_456_; 
v_toApplicative_442_ = lean_ctor_get(v_inst_439_, 0);
lean_inc_ref(v_toApplicative_442_);
v_toBind_443_ = lean_ctor_get(v_inst_439_, 1);
lean_inc_n(v_toBind_443_, 4);
lean_dec_ref(v_inst_439_);
v_toFunctor_444_ = lean_ctor_get(v_toApplicative_442_, 0);
lean_inc_ref(v_toFunctor_444_);
v_toPure_445_ = lean_ctor_get(v_toApplicative_442_, 1);
lean_inc_n(v_toPure_445_, 3);
v_toSeq_446_ = lean_ctor_get(v_toApplicative_442_, 2);
lean_inc(v_toSeq_446_);
v_toSeqLeft_447_ = lean_ctor_get(v_toApplicative_442_, 3);
lean_inc(v_toSeqLeft_447_);
v_toSeqRight_448_ = lean_ctor_get(v_toApplicative_442_, 4);
lean_inc(v_toSeqRight_448_);
lean_dec_ref(v_toApplicative_442_);
v___f_449_ = lean_alloc_closure((void*)(l_Lean_Expr_forEach___redArg___lam__0), 2, 1);
lean_closure_set(v___f_449_, 0, v_toPure_445_);
v___f_450_ = lean_alloc_closure((void*)(l_Lean_Expr_forEach___redArg___lam__1), 4, 3);
lean_closure_set(v___f_450_, 0, v_f_441_);
lean_closure_set(v___f_450_, 1, v_toBind_443_);
lean_closure_set(v___f_450_, 2, v___f_449_);
v___f_451_ = lean_alloc_closure((void*)(l_Lean_Expr_forEach_x27___redArg___lam__0), 2, 1);
lean_closure_set(v___f_451_, 0, v_toPure_445_);
lean_inc(v_inst_438_);
v___f_452_ = lean_alloc_closure((void*)(l_Lean_Expr_forEach___redArg___lam__5), 11, 10);
lean_closure_set(v___f_452_, 0, v_toPure_445_);
lean_closure_set(v___f_452_, 1, v_inst_438_);
lean_closure_set(v___f_452_, 2, v_toBind_443_);
lean_closure_set(v___f_452_, 3, v_inst_437_);
lean_closure_set(v___f_452_, 4, v_toFunctor_444_);
lean_closure_set(v___f_452_, 5, v_toSeq_446_);
lean_closure_set(v___f_452_, 6, v_toSeqLeft_447_);
lean_closure_set(v___f_452_, 7, v_toSeqRight_448_);
lean_closure_set(v___f_452_, 8, v___f_450_);
lean_closure_set(v___f_452_, 9, v_e_440_);
v___x_453_ = lean_obj_once(&l_Lean_Expr_forEach_x27___redArg___closed__2, &l_Lean_Expr_forEach_x27___redArg___closed__2_once, _init_l_Lean_Expr_forEach_x27___redArg___closed__2);
v___x_454_ = lean_apply_2(v_inst_438_, lean_box(0), v___x_453_);
v___x_455_ = lean_apply_4(v_toBind_443_, lean_box(0), lean_box(0), v___x_454_, v___f_452_);
v___x_456_ = lean_apply_4(v_toBind_443_, lean_box(0), lean_box(0), v___x_455_, v___f_451_);
return v___x_456_;
}
}
lean_object* runtime_initialize_Lean_Expr(uint8_t builtin);
lean_object* runtime_initialize_Lean_Util_MonadCache(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Util_ForEachExpr(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Expr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_MonadCache(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Util_ForEachExpr(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Expr(uint8_t builtin);
lean_object* initialize_Lean_Util_MonadCache(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Util_ForEachExpr(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Expr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Util_MonadCache(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_ForEachExpr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Util_ForEachExpr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Util_ForEachExpr(builtin);
}
#ifdef __cplusplus
}
#endif
