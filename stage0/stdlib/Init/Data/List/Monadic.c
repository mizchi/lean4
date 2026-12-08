// Lean compiler output
// Module: Init.Data.List.Monadic
// Imports: public import Init.Data.List.Attach import all Init.Data.List.Control import Init.Data.Array.Bootstrap import Init.Data.Bool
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
LEAN_EXPORT lean_object* l_List_mapM_x27___flat___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_x27___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_x27___flat___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_x27___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_x27(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_Monadic_0__List_mapM_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_Monadic_0__List_mapM_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_Monadic_0__List_mapM_x27_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_Monadic_0__List_mapM_x27_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_Monadic_0__List_filterMapM_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_Monadic_0__List_filterMapM_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_zipWithM_x27___flat___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_zipWithM_x27___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_zipWithM_x27___flat___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_zipWithM_x27___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_zipWithM_x27(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_Monadic_0__List_zipWithM_x27_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_Monadic_0__List_zipWithM_x27_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_Monadic_0__List_zipWithM_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_Monadic_0__List_zipWithM_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_Monadic_0__List_zipWith_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_Monadic_0__List_zipWith_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_Monadic_0__List_flatMapM_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_Monadic_0__List_flatMapM_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_Monadic_0__List_filterMap_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_Monadic_0__List_filterMap_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_Monadic_0__List_foldlM__filterMap_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_Monadic_0__List_foldlM__filterMap_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_Monadic_0__List_forIn_x27_loop_match__5_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_Monadic_0__List_forIn_x27_loop_match__5_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_Monadic_0__List_forIn_x27_loop_match__5_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_Monadic_0__List_forIn_x27_loop_match__3_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_Monadic_0__List_forIn_x27_loop_match__3_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_Monadic_0__List_forIn_x27__cons_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_Monadic_0__List_forIn_x27__cons_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_Monadic_0__List_forIn_x27__eq__foldlM_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_Monadic_0__List_forIn_x27__eq__foldlM_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_Monadic_0__List_mapA_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_Monadic_0__List_mapA_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_Monadic_0__List_anyM_match__1_splitter___redArg(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_Monadic_0__List_anyM_match__1_splitter___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_Monadic_0__List_anyM_match__1_splitter(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_Monadic_0__List_anyM_match__1_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_Monadic_0__List_filterMapM__cons_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_Monadic_0__List_filterMapM__cons_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_x27___flat___redArg___lam__0(lean_object* v_____do__lift_1_, lean_object* v_toPure_2_, lean_object* v_____do__lift_3_){
_start:
{
lean_object* v___x_4_; lean_object* v___x_5_; 
v___x_4_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4_, 0, v_____do__lift_1_);
lean_ctor_set(v___x_4_, 1, v_____do__lift_3_);
v___x_5_ = lean_apply_2(v_toPure_2_, lean_box(0), v___x_4_);
return v___x_5_;
}
}
LEAN_EXPORT lean_object* l_List_mapM_x27___flat___redArg(lean_object* v_toFunctor_6_, lean_object* v_toPure_7_, lean_object* v_toSeq_8_, lean_object* v_toSeqLeft_9_, lean_object* v_toSeqRight_10_, lean_object* v_toBind_11_, lean_object* v_f_12_, lean_object* v_x_13_){
_start:
{
if (lean_obj_tag(v_x_13_) == 0)
{
lean_object* v___x_14_; lean_object* v___x_15_; 
lean_dec(v_f_12_);
lean_dec(v_toBind_11_);
lean_dec(v_toSeqRight_10_);
lean_dec(v_toSeqLeft_9_);
lean_dec(v_toSeq_8_);
lean_dec_ref(v_toFunctor_6_);
v___x_14_ = lean_box(0);
v___x_15_ = lean_apply_2(v_toPure_7_, lean_box(0), v___x_14_);
return v___x_15_;
}
else
{
lean_object* v_head_16_; lean_object* v_tail_17_; lean_object* v___f_18_; lean_object* v___x_19_; lean_object* v___x_20_; 
v_head_16_ = lean_ctor_get(v_x_13_, 0);
lean_inc(v_head_16_);
v_tail_17_ = lean_ctor_get(v_x_13_, 1);
lean_inc(v_tail_17_);
lean_dec_ref_known(v_x_13_, 2);
lean_inc(v_f_12_);
lean_inc(v_toBind_11_);
v___f_18_ = lean_alloc_closure((void*)(l_List_mapM_x27___flat___redArg___lam__1), 9, 8);
lean_closure_set(v___f_18_, 0, v_toPure_7_);
lean_closure_set(v___f_18_, 1, v_toFunctor_6_);
lean_closure_set(v___f_18_, 2, v_toSeq_8_);
lean_closure_set(v___f_18_, 3, v_toSeqLeft_9_);
lean_closure_set(v___f_18_, 4, v_toSeqRight_10_);
lean_closure_set(v___f_18_, 5, v_toBind_11_);
lean_closure_set(v___f_18_, 6, v_f_12_);
lean_closure_set(v___f_18_, 7, v_tail_17_);
v___x_19_ = lean_apply_1(v_f_12_, v_head_16_);
v___x_20_ = lean_apply_4(v_toBind_11_, lean_box(0), lean_box(0), v___x_19_, v___f_18_);
return v___x_20_;
}
}
}
LEAN_EXPORT lean_object* l_List_mapM_x27___flat___redArg___lam__1(lean_object* v_toPure_21_, lean_object* v_toFunctor_22_, lean_object* v_toSeq_23_, lean_object* v_toSeqLeft_24_, lean_object* v_toSeqRight_25_, lean_object* v_toBind_26_, lean_object* v_f_27_, lean_object* v_tail_28_, lean_object* v_____do__lift_29_){
_start:
{
lean_object* v___f_30_; lean_object* v___x_31_; lean_object* v___x_32_; 
lean_inc(v_toPure_21_);
v___f_30_ = lean_alloc_closure((void*)(l_List_mapM_x27___flat___redArg___lam__0), 3, 2);
lean_closure_set(v___f_30_, 0, v_____do__lift_29_);
lean_closure_set(v___f_30_, 1, v_toPure_21_);
lean_inc(v_toBind_26_);
v___x_31_ = l_List_mapM_x27___flat___redArg(v_toFunctor_22_, v_toPure_21_, v_toSeq_23_, v_toSeqLeft_24_, v_toSeqRight_25_, v_toBind_26_, v_f_27_, v_tail_28_);
v___x_32_ = lean_apply_4(v_toBind_26_, lean_box(0), lean_box(0), v___x_31_, v___f_30_);
return v___x_32_;
}
}
LEAN_EXPORT lean_object* l_List_mapM_x27___flat(lean_object* v_m_33_, lean_object* v_00_u03b1_34_, lean_object* v_00_u03b2_35_, lean_object* v_toFunctor_36_, lean_object* v_toPure_37_, lean_object* v_toSeq_38_, lean_object* v_toSeqLeft_39_, lean_object* v_toSeqRight_40_, lean_object* v_toBind_41_, lean_object* v_f_42_, lean_object* v_x_43_){
_start:
{
lean_object* v___x_44_; 
v___x_44_ = l_List_mapM_x27___flat___redArg(v_toFunctor_36_, v_toPure_37_, v_toSeq_38_, v_toSeqLeft_39_, v_toSeqRight_40_, v_toBind_41_, v_f_42_, v_x_43_);
return v___x_44_;
}
}
LEAN_EXPORT lean_object* l_List_mapM_x27(lean_object* v_m_45_, lean_object* v_00_u03b1_46_, lean_object* v_00_u03b2_47_, lean_object* v_inst_48_, lean_object* v_f_49_, lean_object* v_x_50_){
_start:
{
lean_object* v___f_51_; lean_object* v___f_52_; lean_object* v___f_53_; lean_object* v___f_54_; lean_object* v___f_55_; lean_object* v___f_56_; lean_object* v___f_57_; lean_object* v___x_58_; 
v___f_51_ = lean_ctor_get(v_inst_48_, 0);
lean_inc_ref(v___f_51_);
v___f_52_ = lean_ctor_get(v_inst_48_, 1);
lean_inc(v___f_52_);
lean_dec_ref(v_inst_48_);
v___f_53_ = lean_ctor_get(v___f_51_, 0);
lean_inc_ref(v___f_53_);
v___f_54_ = lean_ctor_get(v___f_51_, 1);
lean_inc(v___f_54_);
v___f_55_ = lean_ctor_get(v___f_51_, 2);
lean_inc(v___f_55_);
v___f_56_ = lean_ctor_get(v___f_51_, 3);
lean_inc(v___f_56_);
v___f_57_ = lean_ctor_get(v___f_51_, 4);
lean_inc(v___f_57_);
lean_dec_ref(v___f_51_);
v___x_58_ = l_List_mapM_x27___flat___redArg(v___f_53_, v___f_54_, v___f_55_, v___f_56_, v___f_57_, v___f_52_, v_f_49_, v_x_50_);
return v___x_58_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Monadic_0__List_mapM_match__1_splitter___redArg(lean_object* v_x_59_, lean_object* v_x_60_, lean_object* v_h__1_61_, lean_object* v_h__2_62_){
_start:
{
if (lean_obj_tag(v_x_59_) == 0)
{
lean_object* v___x_63_; 
lean_dec(v_h__2_62_);
v___x_63_ = lean_apply_1(v_h__1_61_, v_x_60_);
return v___x_63_;
}
else
{
lean_object* v_head_64_; lean_object* v_tail_65_; lean_object* v___x_66_; 
lean_dec(v_h__1_61_);
v_head_64_ = lean_ctor_get(v_x_59_, 0);
lean_inc(v_head_64_);
v_tail_65_ = lean_ctor_get(v_x_59_, 1);
lean_inc(v_tail_65_);
lean_dec_ref_known(v_x_59_, 2);
v___x_66_ = lean_apply_3(v_h__2_62_, v_head_64_, v_tail_65_, v_x_60_);
return v___x_66_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Monadic_0__List_mapM_match__1_splitter(lean_object* v_00_u03b1_67_, lean_object* v_00_u03b2_68_, lean_object* v_motive_69_, lean_object* v_x_70_, lean_object* v_x_71_, lean_object* v_h__1_72_, lean_object* v_h__2_73_){
_start:
{
if (lean_obj_tag(v_x_70_) == 0)
{
lean_object* v___x_74_; 
lean_dec(v_h__2_73_);
v___x_74_ = lean_apply_1(v_h__1_72_, v_x_71_);
return v___x_74_;
}
else
{
lean_object* v_head_75_; lean_object* v_tail_76_; lean_object* v___x_77_; 
lean_dec(v_h__1_72_);
v_head_75_ = lean_ctor_get(v_x_70_, 0);
lean_inc(v_head_75_);
v_tail_76_ = lean_ctor_get(v_x_70_, 1);
lean_inc(v_tail_76_);
lean_dec_ref_known(v_x_70_, 2);
v___x_77_ = lean_apply_3(v_h__2_73_, v_head_75_, v_tail_76_, v_x_71_);
return v___x_77_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Monadic_0__List_mapM_x27_match__1_splitter___redArg(lean_object* v_x_78_, lean_object* v_h__1_79_, lean_object* v_h__2_80_){
_start:
{
if (lean_obj_tag(v_x_78_) == 0)
{
lean_object* v___x_81_; lean_object* v___x_82_; 
lean_dec(v_h__2_80_);
v___x_81_ = lean_box(0);
v___x_82_ = lean_apply_1(v_h__1_79_, v___x_81_);
return v___x_82_;
}
else
{
lean_object* v_head_83_; lean_object* v_tail_84_; lean_object* v___x_85_; 
lean_dec(v_h__1_79_);
v_head_83_ = lean_ctor_get(v_x_78_, 0);
lean_inc(v_head_83_);
v_tail_84_ = lean_ctor_get(v_x_78_, 1);
lean_inc(v_tail_84_);
lean_dec_ref_known(v_x_78_, 2);
v___x_85_ = lean_apply_2(v_h__2_80_, v_head_83_, v_tail_84_);
return v___x_85_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Monadic_0__List_mapM_x27_match__1_splitter(lean_object* v_00_u03b1_86_, lean_object* v_motive_87_, lean_object* v_x_88_, lean_object* v_h__1_89_, lean_object* v_h__2_90_){
_start:
{
if (lean_obj_tag(v_x_88_) == 0)
{
lean_object* v___x_91_; lean_object* v___x_92_; 
lean_dec(v_h__2_90_);
v___x_91_ = lean_box(0);
v___x_92_ = lean_apply_1(v_h__1_89_, v___x_91_);
return v___x_92_;
}
else
{
lean_object* v_head_93_; lean_object* v_tail_94_; lean_object* v___x_95_; 
lean_dec(v_h__1_89_);
v_head_93_ = lean_ctor_get(v_x_88_, 0);
lean_inc(v_head_93_);
v_tail_94_ = lean_ctor_get(v_x_88_, 1);
lean_inc(v_tail_94_);
lean_dec_ref_known(v_x_88_, 2);
v___x_95_ = lean_apply_2(v_h__2_90_, v_head_93_, v_tail_94_);
return v___x_95_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Monadic_0__List_filterMapM_match__1_splitter___redArg(lean_object* v_____do__lift_96_, lean_object* v_h__1_97_, lean_object* v_h__2_98_){
_start:
{
if (lean_obj_tag(v_____do__lift_96_) == 0)
{
lean_object* v___x_99_; lean_object* v___x_100_; 
lean_dec(v_h__2_98_);
v___x_99_ = lean_box(0);
v___x_100_ = lean_apply_1(v_h__1_97_, v___x_99_);
return v___x_100_;
}
else
{
lean_object* v_val_101_; lean_object* v___x_102_; 
lean_dec(v_h__1_97_);
v_val_101_ = lean_ctor_get(v_____do__lift_96_, 0);
lean_inc(v_val_101_);
lean_dec_ref_known(v_____do__lift_96_, 1);
v___x_102_ = lean_apply_1(v_h__2_98_, v_val_101_);
return v___x_102_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Monadic_0__List_filterMapM_match__1_splitter(lean_object* v_00_u03b2_103_, lean_object* v_motive_104_, lean_object* v_____do__lift_105_, lean_object* v_h__1_106_, lean_object* v_h__2_107_){
_start:
{
if (lean_obj_tag(v_____do__lift_105_) == 0)
{
lean_object* v___x_108_; lean_object* v___x_109_; 
lean_dec(v_h__2_107_);
v___x_108_ = lean_box(0);
v___x_109_ = lean_apply_1(v_h__1_106_, v___x_108_);
return v___x_109_;
}
else
{
lean_object* v_val_110_; lean_object* v___x_111_; 
lean_dec(v_h__1_106_);
v_val_110_ = lean_ctor_get(v_____do__lift_105_, 0);
lean_inc(v_val_110_);
lean_dec_ref_known(v_____do__lift_105_, 1);
v___x_111_ = lean_apply_1(v_h__2_107_, v_val_110_);
return v___x_111_;
}
}
}
LEAN_EXPORT lean_object* l_List_zipWithM_x27___flat___redArg___lam__0(lean_object* v_z_112_, lean_object* v_toPure_113_, lean_object* v_zs_114_){
_start:
{
lean_object* v___x_115_; lean_object* v___x_116_; 
v___x_115_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_115_, 0, v_z_112_);
lean_ctor_set(v___x_115_, 1, v_zs_114_);
v___x_116_ = lean_apply_2(v_toPure_113_, lean_box(0), v___x_115_);
return v___x_116_;
}
}
LEAN_EXPORT lean_object* l_List_zipWithM_x27___flat___redArg(lean_object* v_toFunctor_117_, lean_object* v_toPure_118_, lean_object* v_toSeq_119_, lean_object* v_toSeqLeft_120_, lean_object* v_toSeqRight_121_, lean_object* v_toBind_122_, lean_object* v_f_123_, lean_object* v_x_124_, lean_object* v_x_125_){
_start:
{
if (lean_obj_tag(v_x_124_) == 1)
{
if (lean_obj_tag(v_x_125_) == 1)
{
lean_object* v_head_129_; lean_object* v_tail_130_; lean_object* v_head_131_; lean_object* v_tail_132_; lean_object* v___f_133_; lean_object* v___x_134_; lean_object* v___x_135_; 
v_head_129_ = lean_ctor_get(v_x_124_, 0);
lean_inc(v_head_129_);
v_tail_130_ = lean_ctor_get(v_x_124_, 1);
lean_inc(v_tail_130_);
lean_dec_ref_known(v_x_124_, 2);
v_head_131_ = lean_ctor_get(v_x_125_, 0);
lean_inc(v_head_131_);
v_tail_132_ = lean_ctor_get(v_x_125_, 1);
lean_inc(v_tail_132_);
lean_dec_ref_known(v_x_125_, 2);
lean_inc(v_f_123_);
lean_inc(v_toBind_122_);
v___f_133_ = lean_alloc_closure((void*)(l_List_zipWithM_x27___flat___redArg___lam__1), 10, 9);
lean_closure_set(v___f_133_, 0, v_toPure_118_);
lean_closure_set(v___f_133_, 1, v_toFunctor_117_);
lean_closure_set(v___f_133_, 2, v_toSeq_119_);
lean_closure_set(v___f_133_, 3, v_toSeqLeft_120_);
lean_closure_set(v___f_133_, 4, v_toSeqRight_121_);
lean_closure_set(v___f_133_, 5, v_toBind_122_);
lean_closure_set(v___f_133_, 6, v_f_123_);
lean_closure_set(v___f_133_, 7, v_tail_130_);
lean_closure_set(v___f_133_, 8, v_tail_132_);
v___x_134_ = lean_apply_2(v_f_123_, v_head_129_, v_head_131_);
v___x_135_ = lean_apply_4(v_toBind_122_, lean_box(0), lean_box(0), v___x_134_, v___f_133_);
return v___x_135_;
}
else
{
lean_dec_ref_known(v_x_124_, 2);
lean_dec(v_x_125_);
lean_dec(v_f_123_);
lean_dec(v_toBind_122_);
lean_dec(v_toSeqRight_121_);
lean_dec(v_toSeqLeft_120_);
lean_dec(v_toSeq_119_);
lean_dec_ref(v_toFunctor_117_);
goto v___jp_126_;
}
}
else
{
lean_dec(v_x_125_);
lean_dec(v_x_124_);
lean_dec(v_f_123_);
lean_dec(v_toBind_122_);
lean_dec(v_toSeqRight_121_);
lean_dec(v_toSeqLeft_120_);
lean_dec(v_toSeq_119_);
lean_dec_ref(v_toFunctor_117_);
goto v___jp_126_;
}
v___jp_126_:
{
lean_object* v___x_127_; lean_object* v___x_128_; 
v___x_127_ = lean_box(0);
v___x_128_ = lean_apply_2(v_toPure_118_, lean_box(0), v___x_127_);
return v___x_128_;
}
}
}
LEAN_EXPORT lean_object* l_List_zipWithM_x27___flat___redArg___lam__1(lean_object* v_toPure_136_, lean_object* v_toFunctor_137_, lean_object* v_toSeq_138_, lean_object* v_toSeqLeft_139_, lean_object* v_toSeqRight_140_, lean_object* v_toBind_141_, lean_object* v_f_142_, lean_object* v_tail_143_, lean_object* v_tail_144_, lean_object* v_z_145_){
_start:
{
lean_object* v___f_146_; lean_object* v___x_147_; lean_object* v___x_148_; 
lean_inc(v_toPure_136_);
v___f_146_ = lean_alloc_closure((void*)(l_List_zipWithM_x27___flat___redArg___lam__0), 3, 2);
lean_closure_set(v___f_146_, 0, v_z_145_);
lean_closure_set(v___f_146_, 1, v_toPure_136_);
lean_inc(v_toBind_141_);
v___x_147_ = l_List_zipWithM_x27___flat___redArg(v_toFunctor_137_, v_toPure_136_, v_toSeq_138_, v_toSeqLeft_139_, v_toSeqRight_140_, v_toBind_141_, v_f_142_, v_tail_143_, v_tail_144_);
v___x_148_ = lean_apply_4(v_toBind_141_, lean_box(0), lean_box(0), v___x_147_, v___f_146_);
return v___x_148_;
}
}
LEAN_EXPORT lean_object* l_List_zipWithM_x27___flat(lean_object* v_m_149_, lean_object* v_toFunctor_150_, lean_object* v_toPure_151_, lean_object* v_toSeq_152_, lean_object* v_toSeqLeft_153_, lean_object* v_toSeqRight_154_, lean_object* v_toBind_155_, lean_object* v_00_u03b1_156_, lean_object* v_00_u03b2_157_, lean_object* v_00_u03b3_158_, lean_object* v_f_159_, lean_object* v_x_160_, lean_object* v_x_161_){
_start:
{
lean_object* v___x_162_; 
v___x_162_ = l_List_zipWithM_x27___flat___redArg(v_toFunctor_150_, v_toPure_151_, v_toSeq_152_, v_toSeqLeft_153_, v_toSeqRight_154_, v_toBind_155_, v_f_159_, v_x_160_, v_x_161_);
return v___x_162_;
}
}
LEAN_EXPORT lean_object* l_List_zipWithM_x27(lean_object* v_m_163_, lean_object* v_inst_164_, lean_object* v_00_u03b1_165_, lean_object* v_00_u03b2_166_, lean_object* v_00_u03b3_167_, lean_object* v_f_168_, lean_object* v_x_169_, lean_object* v_x_170_){
_start:
{
lean_object* v___f_171_; lean_object* v___f_172_; lean_object* v___f_173_; lean_object* v___f_174_; lean_object* v___f_175_; lean_object* v___f_176_; lean_object* v___f_177_; lean_object* v___x_178_; 
v___f_171_ = lean_ctor_get(v_inst_164_, 0);
lean_inc_ref(v___f_171_);
v___f_172_ = lean_ctor_get(v_inst_164_, 1);
lean_inc(v___f_172_);
lean_dec_ref(v_inst_164_);
v___f_173_ = lean_ctor_get(v___f_171_, 0);
lean_inc_ref(v___f_173_);
v___f_174_ = lean_ctor_get(v___f_171_, 1);
lean_inc(v___f_174_);
v___f_175_ = lean_ctor_get(v___f_171_, 2);
lean_inc(v___f_175_);
v___f_176_ = lean_ctor_get(v___f_171_, 3);
lean_inc(v___f_176_);
v___f_177_ = lean_ctor_get(v___f_171_, 4);
lean_inc(v___f_177_);
lean_dec_ref(v___f_171_);
v___x_178_ = l_List_zipWithM_x27___flat___redArg(v___f_173_, v___f_174_, v___f_175_, v___f_176_, v___f_177_, v___f_172_, v_f_168_, v_x_169_, v_x_170_);
return v___x_178_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Monadic_0__List_zipWithM_x27_match__1_splitter___redArg(lean_object* v_x_179_, lean_object* v_x_180_, lean_object* v_h__1_181_, lean_object* v_h__2_182_){
_start:
{
if (lean_obj_tag(v_x_179_) == 1)
{
if (lean_obj_tag(v_x_180_) == 1)
{
lean_object* v_head_183_; lean_object* v_tail_184_; lean_object* v_head_185_; lean_object* v_tail_186_; lean_object* v___x_187_; 
lean_dec(v_h__2_182_);
v_head_183_ = lean_ctor_get(v_x_179_, 0);
lean_inc(v_head_183_);
v_tail_184_ = lean_ctor_get(v_x_179_, 1);
lean_inc(v_tail_184_);
lean_dec_ref_known(v_x_179_, 2);
v_head_185_ = lean_ctor_get(v_x_180_, 0);
lean_inc(v_head_185_);
v_tail_186_ = lean_ctor_get(v_x_180_, 1);
lean_inc(v_tail_186_);
lean_dec_ref_known(v_x_180_, 2);
v___x_187_ = lean_apply_4(v_h__1_181_, v_head_183_, v_tail_184_, v_head_185_, v_tail_186_);
return v___x_187_;
}
else
{
lean_object* v___x_188_; 
lean_dec(v_h__1_181_);
v___x_188_ = lean_apply_3(v_h__2_182_, v_x_179_, v_x_180_, lean_box(0));
return v___x_188_;
}
}
else
{
lean_object* v___x_189_; 
lean_dec(v_h__1_181_);
v___x_189_ = lean_apply_3(v_h__2_182_, v_x_179_, v_x_180_, lean_box(0));
return v___x_189_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Monadic_0__List_zipWithM_x27_match__1_splitter(lean_object* v_00_u03b1_190_, lean_object* v_00_u03b2_191_, lean_object* v_motive_192_, lean_object* v_x_193_, lean_object* v_x_194_, lean_object* v_h__1_195_, lean_object* v_h__2_196_){
_start:
{
if (lean_obj_tag(v_x_193_) == 1)
{
if (lean_obj_tag(v_x_194_) == 1)
{
lean_object* v_head_197_; lean_object* v_tail_198_; lean_object* v_head_199_; lean_object* v_tail_200_; lean_object* v___x_201_; 
lean_dec(v_h__2_196_);
v_head_197_ = lean_ctor_get(v_x_193_, 0);
lean_inc(v_head_197_);
v_tail_198_ = lean_ctor_get(v_x_193_, 1);
lean_inc(v_tail_198_);
lean_dec_ref_known(v_x_193_, 2);
v_head_199_ = lean_ctor_get(v_x_194_, 0);
lean_inc(v_head_199_);
v_tail_200_ = lean_ctor_get(v_x_194_, 1);
lean_inc(v_tail_200_);
lean_dec_ref_known(v_x_194_, 2);
v___x_201_ = lean_apply_4(v_h__1_195_, v_head_197_, v_tail_198_, v_head_199_, v_tail_200_);
return v___x_201_;
}
else
{
lean_object* v___x_202_; 
lean_dec(v_h__1_195_);
v___x_202_ = lean_apply_3(v_h__2_196_, v_x_193_, v_x_194_, lean_box(0));
return v___x_202_;
}
}
else
{
lean_object* v___x_203_; 
lean_dec(v_h__1_195_);
v___x_203_ = lean_apply_3(v_h__2_196_, v_x_193_, v_x_194_, lean_box(0));
return v___x_203_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Monadic_0__List_zipWithM_match__1_splitter___redArg(lean_object* v_x_204_, lean_object* v_x_205_, lean_object* v_x_206_, lean_object* v_h__1_207_, lean_object* v_h__2_208_){
_start:
{
if (lean_obj_tag(v_x_204_) == 1)
{
if (lean_obj_tag(v_x_205_) == 1)
{
lean_object* v_head_209_; lean_object* v_tail_210_; lean_object* v_head_211_; lean_object* v_tail_212_; lean_object* v___x_213_; 
lean_dec(v_h__2_208_);
v_head_209_ = lean_ctor_get(v_x_204_, 0);
lean_inc(v_head_209_);
v_tail_210_ = lean_ctor_get(v_x_204_, 1);
lean_inc(v_tail_210_);
lean_dec_ref_known(v_x_204_, 2);
v_head_211_ = lean_ctor_get(v_x_205_, 0);
lean_inc(v_head_211_);
v_tail_212_ = lean_ctor_get(v_x_205_, 1);
lean_inc(v_tail_212_);
lean_dec_ref_known(v_x_205_, 2);
v___x_213_ = lean_apply_5(v_h__1_207_, v_head_209_, v_tail_210_, v_head_211_, v_tail_212_, v_x_206_);
return v___x_213_;
}
else
{
lean_object* v___x_214_; 
lean_dec(v_h__1_207_);
v___x_214_ = lean_apply_4(v_h__2_208_, v_x_204_, v_x_205_, v_x_206_, lean_box(0));
return v___x_214_;
}
}
else
{
lean_object* v___x_215_; 
lean_dec(v_h__1_207_);
v___x_215_ = lean_apply_4(v_h__2_208_, v_x_204_, v_x_205_, v_x_206_, lean_box(0));
return v___x_215_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Monadic_0__List_zipWithM_match__1_splitter(lean_object* v_00_u03b1_216_, lean_object* v_00_u03b2_217_, lean_object* v_00_u03b3_218_, lean_object* v_motive_219_, lean_object* v_x_220_, lean_object* v_x_221_, lean_object* v_x_222_, lean_object* v_h__1_223_, lean_object* v_h__2_224_){
_start:
{
if (lean_obj_tag(v_x_220_) == 1)
{
if (lean_obj_tag(v_x_221_) == 1)
{
lean_object* v_head_225_; lean_object* v_tail_226_; lean_object* v_head_227_; lean_object* v_tail_228_; lean_object* v___x_229_; 
lean_dec(v_h__2_224_);
v_head_225_ = lean_ctor_get(v_x_220_, 0);
lean_inc(v_head_225_);
v_tail_226_ = lean_ctor_get(v_x_220_, 1);
lean_inc(v_tail_226_);
lean_dec_ref_known(v_x_220_, 2);
v_head_227_ = lean_ctor_get(v_x_221_, 0);
lean_inc(v_head_227_);
v_tail_228_ = lean_ctor_get(v_x_221_, 1);
lean_inc(v_tail_228_);
lean_dec_ref_known(v_x_221_, 2);
v___x_229_ = lean_apply_5(v_h__1_223_, v_head_225_, v_tail_226_, v_head_227_, v_tail_228_, v_x_222_);
return v___x_229_;
}
else
{
lean_object* v___x_230_; 
lean_dec(v_h__1_223_);
v___x_230_ = lean_apply_4(v_h__2_224_, v_x_220_, v_x_221_, v_x_222_, lean_box(0));
return v___x_230_;
}
}
else
{
lean_object* v___x_231_; 
lean_dec(v_h__1_223_);
v___x_231_ = lean_apply_4(v_h__2_224_, v_x_220_, v_x_221_, v_x_222_, lean_box(0));
return v___x_231_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Monadic_0__List_zipWith_match__1_splitter___redArg(lean_object* v_x_232_, lean_object* v_x_233_, lean_object* v_h__1_234_, lean_object* v_h__2_235_){
_start:
{
if (lean_obj_tag(v_x_232_) == 1)
{
if (lean_obj_tag(v_x_233_) == 1)
{
lean_object* v_head_236_; lean_object* v_tail_237_; lean_object* v_head_238_; lean_object* v_tail_239_; lean_object* v___x_240_; 
lean_dec(v_h__2_235_);
v_head_236_ = lean_ctor_get(v_x_232_, 0);
lean_inc(v_head_236_);
v_tail_237_ = lean_ctor_get(v_x_232_, 1);
lean_inc(v_tail_237_);
lean_dec_ref_known(v_x_232_, 2);
v_head_238_ = lean_ctor_get(v_x_233_, 0);
lean_inc(v_head_238_);
v_tail_239_ = lean_ctor_get(v_x_233_, 1);
lean_inc(v_tail_239_);
lean_dec_ref_known(v_x_233_, 2);
v___x_240_ = lean_apply_4(v_h__1_234_, v_head_236_, v_tail_237_, v_head_238_, v_tail_239_);
return v___x_240_;
}
else
{
lean_object* v___x_241_; 
lean_dec(v_h__1_234_);
v___x_241_ = lean_apply_3(v_h__2_235_, v_x_232_, v_x_233_, lean_box(0));
return v___x_241_;
}
}
else
{
lean_object* v___x_242_; 
lean_dec(v_h__1_234_);
v___x_242_ = lean_apply_3(v_h__2_235_, v_x_232_, v_x_233_, lean_box(0));
return v___x_242_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Monadic_0__List_zipWith_match__1_splitter(lean_object* v_00_u03b1_243_, lean_object* v_00_u03b2_244_, lean_object* v_motive_245_, lean_object* v_x_246_, lean_object* v_x_247_, lean_object* v_h__1_248_, lean_object* v_h__2_249_){
_start:
{
if (lean_obj_tag(v_x_246_) == 1)
{
if (lean_obj_tag(v_x_247_) == 1)
{
lean_object* v_head_250_; lean_object* v_tail_251_; lean_object* v_head_252_; lean_object* v_tail_253_; lean_object* v___x_254_; 
lean_dec(v_h__2_249_);
v_head_250_ = lean_ctor_get(v_x_246_, 0);
lean_inc(v_head_250_);
v_tail_251_ = lean_ctor_get(v_x_246_, 1);
lean_inc(v_tail_251_);
lean_dec_ref_known(v_x_246_, 2);
v_head_252_ = lean_ctor_get(v_x_247_, 0);
lean_inc(v_head_252_);
v_tail_253_ = lean_ctor_get(v_x_247_, 1);
lean_inc(v_tail_253_);
lean_dec_ref_known(v_x_247_, 2);
v___x_254_ = lean_apply_4(v_h__1_248_, v_head_250_, v_tail_251_, v_head_252_, v_tail_253_);
return v___x_254_;
}
else
{
lean_object* v___x_255_; 
lean_dec(v_h__1_248_);
v___x_255_ = lean_apply_3(v_h__2_249_, v_x_246_, v_x_247_, lean_box(0));
return v___x_255_;
}
}
else
{
lean_object* v___x_256_; 
lean_dec(v_h__1_248_);
v___x_256_ = lean_apply_3(v_h__2_249_, v_x_246_, v_x_247_, lean_box(0));
return v___x_256_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Monadic_0__List_flatMapM_match__1_splitter___redArg(lean_object* v_x_257_, lean_object* v_x_258_, lean_object* v_h__1_259_, lean_object* v_h__2_260_){
_start:
{
if (lean_obj_tag(v_x_257_) == 0)
{
lean_object* v___x_261_; 
lean_dec(v_h__2_260_);
v___x_261_ = lean_apply_1(v_h__1_259_, v_x_258_);
return v___x_261_;
}
else
{
lean_object* v_head_262_; lean_object* v_tail_263_; lean_object* v___x_264_; 
lean_dec(v_h__1_259_);
v_head_262_ = lean_ctor_get(v_x_257_, 0);
lean_inc(v_head_262_);
v_tail_263_ = lean_ctor_get(v_x_257_, 1);
lean_inc(v_tail_263_);
lean_dec_ref_known(v_x_257_, 2);
v___x_264_ = lean_apply_3(v_h__2_260_, v_head_262_, v_tail_263_, v_x_258_);
return v___x_264_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Monadic_0__List_flatMapM_match__1_splitter(lean_object* v_00_u03b1_265_, lean_object* v_00_u03b2_266_, lean_object* v_motive_267_, lean_object* v_x_268_, lean_object* v_x_269_, lean_object* v_h__1_270_, lean_object* v_h__2_271_){
_start:
{
if (lean_obj_tag(v_x_268_) == 0)
{
lean_object* v___x_272_; 
lean_dec(v_h__2_271_);
v___x_272_ = lean_apply_1(v_h__1_270_, v_x_269_);
return v___x_272_;
}
else
{
lean_object* v_head_273_; lean_object* v_tail_274_; lean_object* v___x_275_; 
lean_dec(v_h__1_270_);
v_head_273_ = lean_ctor_get(v_x_268_, 0);
lean_inc(v_head_273_);
v_tail_274_ = lean_ctor_get(v_x_268_, 1);
lean_inc(v_tail_274_);
lean_dec_ref_known(v_x_268_, 2);
v___x_275_ = lean_apply_3(v_h__2_271_, v_head_273_, v_tail_274_, v_x_269_);
return v___x_275_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Monadic_0__List_filterMap_match__1_splitter___redArg(lean_object* v_x_276_, lean_object* v_h__1_277_, lean_object* v_h__2_278_){
_start:
{
if (lean_obj_tag(v_x_276_) == 0)
{
lean_object* v___x_279_; lean_object* v___x_280_; 
lean_dec(v_h__2_278_);
v___x_279_ = lean_box(0);
v___x_280_ = lean_apply_1(v_h__1_277_, v___x_279_);
return v___x_280_;
}
else
{
lean_object* v_val_281_; lean_object* v___x_282_; 
lean_dec(v_h__1_277_);
v_val_281_ = lean_ctor_get(v_x_276_, 0);
lean_inc(v_val_281_);
lean_dec_ref_known(v_x_276_, 1);
v___x_282_ = lean_apply_1(v_h__2_278_, v_val_281_);
return v___x_282_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Monadic_0__List_filterMap_match__1_splitter(lean_object* v_00_u03b2_283_, lean_object* v_motive_284_, lean_object* v_x_285_, lean_object* v_h__1_286_, lean_object* v_h__2_287_){
_start:
{
if (lean_obj_tag(v_x_285_) == 0)
{
lean_object* v___x_288_; lean_object* v___x_289_; 
lean_dec(v_h__2_287_);
v___x_288_ = lean_box(0);
v___x_289_ = lean_apply_1(v_h__1_286_, v___x_288_);
return v___x_289_;
}
else
{
lean_object* v_val_290_; lean_object* v___x_291_; 
lean_dec(v_h__1_286_);
v_val_290_ = lean_ctor_get(v_x_285_, 0);
lean_inc(v_val_290_);
lean_dec_ref_known(v_x_285_, 1);
v___x_291_ = lean_apply_1(v_h__2_287_, v_val_290_);
return v___x_291_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Monadic_0__List_foldlM__filterMap_match__1_splitter___redArg(lean_object* v_x_292_, lean_object* v_h__1_293_, lean_object* v_h__2_294_){
_start:
{
if (lean_obj_tag(v_x_292_) == 0)
{
lean_object* v___x_295_; lean_object* v___x_296_; 
lean_dec(v_h__1_293_);
v___x_295_ = lean_box(0);
v___x_296_ = lean_apply_1(v_h__2_294_, v___x_295_);
return v___x_296_;
}
else
{
lean_object* v_val_297_; lean_object* v___x_298_; 
lean_dec(v_h__2_294_);
v_val_297_ = lean_ctor_get(v_x_292_, 0);
lean_inc(v_val_297_);
lean_dec_ref_known(v_x_292_, 1);
v___x_298_ = lean_apply_1(v_h__1_293_, v_val_297_);
return v___x_298_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Monadic_0__List_foldlM__filterMap_match__1_splitter(lean_object* v_00_u03b2_299_, lean_object* v_motive_300_, lean_object* v_x_301_, lean_object* v_h__1_302_, lean_object* v_h__2_303_){
_start:
{
if (lean_obj_tag(v_x_301_) == 0)
{
lean_object* v___x_304_; lean_object* v___x_305_; 
lean_dec(v_h__1_302_);
v___x_304_ = lean_box(0);
v___x_305_ = lean_apply_1(v_h__2_303_, v___x_304_);
return v___x_305_;
}
else
{
lean_object* v_val_306_; lean_object* v___x_307_; 
lean_dec(v_h__2_303_);
v_val_306_ = lean_ctor_get(v_x_301_, 0);
lean_inc(v_val_306_);
lean_dec_ref_known(v_x_301_, 1);
v___x_307_ = lean_apply_1(v_h__1_302_, v_val_306_);
return v___x_307_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Monadic_0__List_forIn_x27_loop_match__5_splitter___redArg(lean_object* v_x_308_, lean_object* v_x_309_, lean_object* v_h__1_310_, lean_object* v_h__2_311_){
_start:
{
if (lean_obj_tag(v_x_308_) == 0)
{
lean_object* v___x_312_; 
lean_dec(v_h__2_311_);
v___x_312_ = lean_apply_2(v_h__1_310_, v_x_309_, lean_box(0));
return v___x_312_;
}
else
{
lean_object* v_head_313_; lean_object* v_tail_314_; lean_object* v___x_315_; 
lean_dec(v_h__1_310_);
v_head_313_ = lean_ctor_get(v_x_308_, 0);
lean_inc(v_head_313_);
v_tail_314_ = lean_ctor_get(v_x_308_, 1);
lean_inc(v_tail_314_);
lean_dec_ref_known(v_x_308_, 2);
v___x_315_ = lean_apply_4(v_h__2_311_, v_head_313_, v_tail_314_, v_x_309_, lean_box(0));
return v___x_315_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Monadic_0__List_forIn_x27_loop_match__5_splitter(lean_object* v_00_u03b1_316_, lean_object* v_00_u03b2_317_, lean_object* v_as_318_, lean_object* v_motive_319_, lean_object* v_x_320_, lean_object* v_x_321_, lean_object* v_x_322_, lean_object* v_h__1_323_, lean_object* v_h__2_324_){
_start:
{
if (lean_obj_tag(v_x_320_) == 0)
{
lean_object* v___x_325_; 
lean_dec(v_h__2_324_);
v___x_325_ = lean_apply_2(v_h__1_323_, v_x_321_, lean_box(0));
return v___x_325_;
}
else
{
lean_object* v_head_326_; lean_object* v_tail_327_; lean_object* v___x_328_; 
lean_dec(v_h__1_323_);
v_head_326_ = lean_ctor_get(v_x_320_, 0);
lean_inc(v_head_326_);
v_tail_327_ = lean_ctor_get(v_x_320_, 1);
lean_inc(v_tail_327_);
lean_dec_ref_known(v_x_320_, 2);
v___x_328_ = lean_apply_4(v_h__2_324_, v_head_326_, v_tail_327_, v_x_321_, lean_box(0));
return v___x_328_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Monadic_0__List_forIn_x27_loop_match__5_splitter___boxed(lean_object* v_00_u03b1_329_, lean_object* v_00_u03b2_330_, lean_object* v_as_331_, lean_object* v_motive_332_, lean_object* v_x_333_, lean_object* v_x_334_, lean_object* v_x_335_, lean_object* v_h__1_336_, lean_object* v_h__2_337_){
_start:
{
lean_object* v_res_338_; 
v_res_338_ = l___private_Init_Data_List_Monadic_0__List_forIn_x27_loop_match__5_splitter(v_00_u03b1_329_, v_00_u03b2_330_, v_as_331_, v_motive_332_, v_x_333_, v_x_334_, v_x_335_, v_h__1_336_, v_h__2_337_);
lean_dec(v_as_331_);
return v_res_338_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Monadic_0__List_forIn_x27_loop_match__3_splitter___redArg(lean_object* v_____do__lift_339_, lean_object* v_h__1_340_, lean_object* v_h__2_341_){
_start:
{
if (lean_obj_tag(v_____do__lift_339_) == 0)
{
lean_object* v_a_342_; lean_object* v___x_343_; 
lean_dec(v_h__2_341_);
v_a_342_ = lean_ctor_get(v_____do__lift_339_, 0);
lean_inc(v_a_342_);
lean_dec_ref_known(v_____do__lift_339_, 1);
v___x_343_ = lean_apply_1(v_h__1_340_, v_a_342_);
return v___x_343_;
}
else
{
lean_object* v_a_344_; lean_object* v___x_345_; 
lean_dec(v_h__1_340_);
v_a_344_ = lean_ctor_get(v_____do__lift_339_, 0);
lean_inc(v_a_344_);
lean_dec_ref_known(v_____do__lift_339_, 1);
v___x_345_ = lean_apply_1(v_h__2_341_, v_a_344_);
return v___x_345_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Monadic_0__List_forIn_x27_loop_match__3_splitter(lean_object* v_00_u03b2_346_, lean_object* v_motive_347_, lean_object* v_____do__lift_348_, lean_object* v_h__1_349_, lean_object* v_h__2_350_){
_start:
{
if (lean_obj_tag(v_____do__lift_348_) == 0)
{
lean_object* v_a_351_; lean_object* v___x_352_; 
lean_dec(v_h__2_350_);
v_a_351_ = lean_ctor_get(v_____do__lift_348_, 0);
lean_inc(v_a_351_);
lean_dec_ref_known(v_____do__lift_348_, 1);
v___x_352_ = lean_apply_1(v_h__1_349_, v_a_351_);
return v___x_352_;
}
else
{
lean_object* v_a_353_; lean_object* v___x_354_; 
lean_dec(v_h__1_349_);
v_a_353_ = lean_ctor_get(v_____do__lift_348_, 0);
lean_inc(v_a_353_);
lean_dec_ref_known(v_____do__lift_348_, 1);
v___x_354_ = lean_apply_1(v_h__2_350_, v_a_353_);
return v___x_354_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Monadic_0__List_forIn_x27__cons_match__1_splitter___redArg(lean_object* v_x_355_, lean_object* v_h__1_356_, lean_object* v_h__2_357_){
_start:
{
if (lean_obj_tag(v_x_355_) == 0)
{
lean_object* v_a_358_; lean_object* v___x_359_; 
lean_dec(v_h__2_357_);
v_a_358_ = lean_ctor_get(v_x_355_, 0);
lean_inc(v_a_358_);
lean_dec_ref_known(v_x_355_, 1);
v___x_359_ = lean_apply_1(v_h__1_356_, v_a_358_);
return v___x_359_;
}
else
{
lean_object* v_a_360_; lean_object* v___x_361_; 
lean_dec(v_h__1_356_);
v_a_360_ = lean_ctor_get(v_x_355_, 0);
lean_inc(v_a_360_);
lean_dec_ref_known(v_x_355_, 1);
v___x_361_ = lean_apply_1(v_h__2_357_, v_a_360_);
return v___x_361_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Monadic_0__List_forIn_x27__cons_match__1_splitter(lean_object* v_00_u03b2_362_, lean_object* v_motive_363_, lean_object* v_x_364_, lean_object* v_h__1_365_, lean_object* v_h__2_366_){
_start:
{
if (lean_obj_tag(v_x_364_) == 0)
{
lean_object* v_a_367_; lean_object* v___x_368_; 
lean_dec(v_h__2_366_);
v_a_367_ = lean_ctor_get(v_x_364_, 0);
lean_inc(v_a_367_);
lean_dec_ref_known(v_x_364_, 1);
v___x_368_ = lean_apply_1(v_h__1_365_, v_a_367_);
return v___x_368_;
}
else
{
lean_object* v_a_369_; lean_object* v___x_370_; 
lean_dec(v_h__1_365_);
v_a_369_ = lean_ctor_get(v_x_364_, 0);
lean_inc(v_a_369_);
lean_dec_ref_known(v_x_364_, 1);
v___x_370_ = lean_apply_1(v_h__2_366_, v_a_369_);
return v___x_370_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Monadic_0__List_forIn_x27__eq__foldlM_match__1_splitter___redArg(lean_object* v_b_371_, lean_object* v_h__1_372_, lean_object* v_h__2_373_){
_start:
{
if (lean_obj_tag(v_b_371_) == 0)
{
lean_object* v_a_374_; lean_object* v___x_375_; 
lean_dec(v_h__1_372_);
v_a_374_ = lean_ctor_get(v_b_371_, 0);
lean_inc(v_a_374_);
lean_dec_ref_known(v_b_371_, 1);
v___x_375_ = lean_apply_1(v_h__2_373_, v_a_374_);
return v___x_375_;
}
else
{
lean_object* v_a_376_; lean_object* v___x_377_; 
lean_dec(v_h__2_373_);
v_a_376_ = lean_ctor_get(v_b_371_, 0);
lean_inc(v_a_376_);
lean_dec_ref_known(v_b_371_, 1);
v___x_377_ = lean_apply_1(v_h__1_372_, v_a_376_);
return v___x_377_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Monadic_0__List_forIn_x27__eq__foldlM_match__1_splitter(lean_object* v_00_u03b2_378_, lean_object* v_motive_379_, lean_object* v_b_380_, lean_object* v_h__1_381_, lean_object* v_h__2_382_){
_start:
{
if (lean_obj_tag(v_b_380_) == 0)
{
lean_object* v_a_383_; lean_object* v___x_384_; 
lean_dec(v_h__1_381_);
v_a_383_ = lean_ctor_get(v_b_380_, 0);
lean_inc(v_a_383_);
lean_dec_ref_known(v_b_380_, 1);
v___x_384_ = lean_apply_1(v_h__2_382_, v_a_383_);
return v___x_384_;
}
else
{
lean_object* v_a_385_; lean_object* v___x_386_; 
lean_dec(v_h__2_382_);
v_a_385_ = lean_ctor_get(v_b_380_, 0);
lean_inc(v_a_385_);
lean_dec_ref_known(v_b_380_, 1);
v___x_386_ = lean_apply_1(v_h__1_381_, v_a_385_);
return v___x_386_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Monadic_0__List_mapA_match__1_splitter___redArg(lean_object* v_x_387_, lean_object* v_h__1_388_, lean_object* v_h__2_389_){
_start:
{
if (lean_obj_tag(v_x_387_) == 0)
{
lean_object* v___x_390_; lean_object* v___x_391_; 
lean_dec(v_h__2_389_);
v___x_390_ = lean_box(0);
v___x_391_ = lean_apply_1(v_h__1_388_, v___x_390_);
return v___x_391_;
}
else
{
lean_object* v_head_392_; lean_object* v_tail_393_; lean_object* v___x_394_; 
lean_dec(v_h__1_388_);
v_head_392_ = lean_ctor_get(v_x_387_, 0);
lean_inc(v_head_392_);
v_tail_393_ = lean_ctor_get(v_x_387_, 1);
lean_inc(v_tail_393_);
lean_dec_ref_known(v_x_387_, 2);
v___x_394_ = lean_apply_2(v_h__2_389_, v_head_392_, v_tail_393_);
return v___x_394_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Monadic_0__List_mapA_match__1_splitter(lean_object* v_00_u03b1_395_, lean_object* v_motive_396_, lean_object* v_x_397_, lean_object* v_h__1_398_, lean_object* v_h__2_399_){
_start:
{
if (lean_obj_tag(v_x_397_) == 0)
{
lean_object* v___x_400_; lean_object* v___x_401_; 
lean_dec(v_h__2_399_);
v___x_400_ = lean_box(0);
v___x_401_ = lean_apply_1(v_h__1_398_, v___x_400_);
return v___x_401_;
}
else
{
lean_object* v_head_402_; lean_object* v_tail_403_; lean_object* v___x_404_; 
lean_dec(v_h__1_398_);
v_head_402_ = lean_ctor_get(v_x_397_, 0);
lean_inc(v_head_402_);
v_tail_403_ = lean_ctor_get(v_x_397_, 1);
lean_inc(v_tail_403_);
lean_dec_ref_known(v_x_397_, 2);
v___x_404_ = lean_apply_2(v_h__2_399_, v_head_402_, v_tail_403_);
return v___x_404_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Monadic_0__List_anyM_match__1_splitter___redArg(uint8_t v_____do__lift_405_, lean_object* v_h__1_406_, lean_object* v_h__2_407_){
_start:
{
if (v_____do__lift_405_ == 0)
{
lean_object* v___x_408_; lean_object* v___x_409_; 
lean_dec(v_h__1_406_);
v___x_408_ = lean_box(0);
v___x_409_ = lean_apply_1(v_h__2_407_, v___x_408_);
return v___x_409_;
}
else
{
lean_object* v___x_410_; lean_object* v___x_411_; 
lean_dec(v_h__2_407_);
v___x_410_ = lean_box(0);
v___x_411_ = lean_apply_1(v_h__1_406_, v___x_410_);
return v___x_411_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Monadic_0__List_anyM_match__1_splitter___redArg___boxed(lean_object* v_____do__lift_412_, lean_object* v_h__1_413_, lean_object* v_h__2_414_){
_start:
{
uint8_t v_____do__lift_24__boxed_415_; lean_object* v_res_416_; 
v_____do__lift_24__boxed_415_ = lean_unbox(v_____do__lift_412_);
v_res_416_ = l___private_Init_Data_List_Monadic_0__List_anyM_match__1_splitter___redArg(v_____do__lift_24__boxed_415_, v_h__1_413_, v_h__2_414_);
return v_res_416_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Monadic_0__List_anyM_match__1_splitter(lean_object* v_motive_417_, uint8_t v_____do__lift_418_, lean_object* v_h__1_419_, lean_object* v_h__2_420_){
_start:
{
if (v_____do__lift_418_ == 0)
{
lean_object* v___x_421_; lean_object* v___x_422_; 
lean_dec(v_h__1_419_);
v___x_421_ = lean_box(0);
v___x_422_ = lean_apply_1(v_h__2_420_, v___x_421_);
return v___x_422_;
}
else
{
lean_object* v___x_423_; lean_object* v___x_424_; 
lean_dec(v_h__2_420_);
v___x_423_ = lean_box(0);
v___x_424_ = lean_apply_1(v_h__1_419_, v___x_423_);
return v___x_424_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Monadic_0__List_anyM_match__1_splitter___boxed(lean_object* v_motive_425_, lean_object* v_____do__lift_426_, lean_object* v_h__1_427_, lean_object* v_h__2_428_){
_start:
{
uint8_t v_____do__lift_35__boxed_429_; lean_object* v_res_430_; 
v_____do__lift_35__boxed_429_ = lean_unbox(v_____do__lift_426_);
v_res_430_ = l___private_Init_Data_List_Monadic_0__List_anyM_match__1_splitter(v_motive_425_, v_____do__lift_35__boxed_429_, v_h__1_427_, v_h__2_428_);
return v_res_430_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Monadic_0__List_filterMapM__cons_match__1_splitter___redArg(lean_object* v_____do__lift_431_, lean_object* v_h__1_432_, lean_object* v_h__2_433_){
_start:
{
if (lean_obj_tag(v_____do__lift_431_) == 0)
{
lean_object* v___x_434_; lean_object* v___x_435_; 
lean_dec(v_h__2_433_);
v___x_434_ = lean_box(0);
v___x_435_ = lean_apply_1(v_h__1_432_, v___x_434_);
return v___x_435_;
}
else
{
lean_object* v_val_436_; lean_object* v___x_437_; 
lean_dec(v_h__1_432_);
v_val_436_ = lean_ctor_get(v_____do__lift_431_, 0);
lean_inc(v_val_436_);
lean_dec_ref_known(v_____do__lift_431_, 1);
v___x_437_ = lean_apply_1(v_h__2_433_, v_val_436_);
return v___x_437_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Monadic_0__List_filterMapM__cons_match__1_splitter(lean_object* v_00_u03b2_438_, lean_object* v_motive_439_, lean_object* v_____do__lift_440_, lean_object* v_h__1_441_, lean_object* v_h__2_442_){
_start:
{
if (lean_obj_tag(v_____do__lift_440_) == 0)
{
lean_object* v___x_443_; lean_object* v___x_444_; 
lean_dec(v_h__2_442_);
v___x_443_ = lean_box(0);
v___x_444_ = lean_apply_1(v_h__1_441_, v___x_443_);
return v___x_444_;
}
else
{
lean_object* v_val_445_; lean_object* v___x_446_; 
lean_dec(v_h__1_441_);
v_val_445_ = lean_ctor_get(v_____do__lift_440_, 0);
lean_inc(v_val_445_);
lean_dec_ref_known(v_____do__lift_440_, 1);
v___x_446_ = lean_apply_1(v_h__2_442_, v_val_445_);
return v___x_446_;
}
}
}
lean_object* runtime_initialize_Init_Data_List_Attach(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_List_Control(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Array_Bootstrap(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Bool(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Init_Data_List_Monadic(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Data_List_Attach(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_List_Control(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Array_Bootstrap(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Bool(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Init_Data_List_Monadic(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Data_List_Attach(uint8_t builtin);
lean_object* initialize_Init_Data_List_Control(uint8_t builtin);
lean_object* initialize_Init_Data_Array_Bootstrap(uint8_t builtin);
lean_object* initialize_Init_Data_Bool(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Init_Data_List_Monadic(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Data_List_Attach(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_List_Control(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Array_Bootstrap(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Bool(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_List_Monadic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Init_Data_List_Monadic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Init_Data_List_Monadic(builtin);
}
#ifdef __cplusplus
}
#endif
