// Lean compiler output
// Module: Init.Data.List.ControlImpl
// Imports: public import Init.Data.List.Control public import Init.Data.List.Impl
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
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* l_id___boxed(lean_object*, lean_object*);
lean_object* l___private_Init_Data_List_Impl_0__List_flatMapTR_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_List_flatMapMTR_loop___flat___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_id___boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_List_flatMapMTR_loop___flat___redArg___closed__0 = (const lean_object*)&l_List_flatMapMTR_loop___flat___redArg___closed__0_value;
static const lean_array_object l_List_flatMapMTR_loop___flat___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_List_flatMapMTR_loop___flat___redArg___closed__1 = (const lean_object*)&l_List_flatMapMTR_loop___flat___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_List_flatMapMTR_loop___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_flatMapMTR_loop___flat___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_flatMapMTR_loop___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_flatMapMTR_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_flatMapMTR___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_flatMapMTR(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_ControlImpl_0__List_flatMapM_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_ControlImpl_0__List_flatMapM_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_ControlImpl_0__List_flatMapMTR_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_ControlImpl_0__List_flatMapMTR_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_flatMapMTR_loop___flat___redArg(lean_object* v_toFunctor_4_, lean_object* v_toPure_5_, lean_object* v_toSeq_6_, lean_object* v_toSeqLeft_7_, lean_object* v_toSeqRight_8_, lean_object* v_toBind_9_, lean_object* v_f_10_, lean_object* v_x_11_, lean_object* v_x_12_){
_start:
{
if (lean_obj_tag(v_x_11_) == 0)
{
lean_object* v___x_13_; lean_object* v___x_14_; lean_object* v___x_15_; lean_object* v___x_16_; lean_object* v___x_17_; 
lean_dec(v_f_10_);
lean_dec(v_toBind_9_);
lean_dec(v_toSeqRight_8_);
lean_dec(v_toSeqLeft_7_);
lean_dec(v_toSeq_6_);
lean_dec_ref(v_toFunctor_4_);
v___x_13_ = l_List_reverse___redArg(v_x_12_);
v___x_14_ = ((lean_object*)(l_List_flatMapMTR_loop___flat___redArg___closed__0));
v___x_15_ = ((lean_object*)(l_List_flatMapMTR_loop___flat___redArg___closed__1));
v___x_16_ = l___private_Init_Data_List_Impl_0__List_flatMapTR_go(lean_box(0), lean_box(0), v___x_14_, v___x_13_, v___x_15_);
v___x_17_ = lean_apply_2(v_toPure_5_, lean_box(0), v___x_16_);
return v___x_17_;
}
else
{
lean_object* v_head_18_; lean_object* v_tail_19_; lean_object* v___f_20_; lean_object* v___x_21_; lean_object* v___x_22_; 
v_head_18_ = lean_ctor_get(v_x_11_, 0);
lean_inc(v_head_18_);
v_tail_19_ = lean_ctor_get(v_x_11_, 1);
lean_inc(v_tail_19_);
lean_dec_ref_known(v_x_11_, 2);
lean_inc(v_f_10_);
lean_inc(v_toBind_9_);
v___f_20_ = lean_alloc_closure((void*)(l_List_flatMapMTR_loop___flat___redArg___lam__0), 10, 9);
lean_closure_set(v___f_20_, 0, v_x_12_);
lean_closure_set(v___f_20_, 1, v_toFunctor_4_);
lean_closure_set(v___f_20_, 2, v_toPure_5_);
lean_closure_set(v___f_20_, 3, v_toSeq_6_);
lean_closure_set(v___f_20_, 4, v_toSeqLeft_7_);
lean_closure_set(v___f_20_, 5, v_toSeqRight_8_);
lean_closure_set(v___f_20_, 6, v_toBind_9_);
lean_closure_set(v___f_20_, 7, v_f_10_);
lean_closure_set(v___f_20_, 8, v_tail_19_);
v___x_21_ = lean_apply_1(v_f_10_, v_head_18_);
v___x_22_ = lean_apply_4(v_toBind_9_, lean_box(0), lean_box(0), v___x_21_, v___f_20_);
return v___x_22_;
}
}
}
LEAN_EXPORT lean_object* l_List_flatMapMTR_loop___flat___redArg___lam__0(lean_object* v_x_23_, lean_object* v_toFunctor_24_, lean_object* v_toPure_25_, lean_object* v_toSeq_26_, lean_object* v_toSeqLeft_27_, lean_object* v_toSeqRight_28_, lean_object* v_toBind_29_, lean_object* v_f_30_, lean_object* v_tail_31_, lean_object* v_bs_x27_32_){
_start:
{
lean_object* v___x_33_; lean_object* v___x_34_; 
v___x_33_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_33_, 0, v_bs_x27_32_);
lean_ctor_set(v___x_33_, 1, v_x_23_);
v___x_34_ = l_List_flatMapMTR_loop___flat___redArg(v_toFunctor_24_, v_toPure_25_, v_toSeq_26_, v_toSeqLeft_27_, v_toSeqRight_28_, v_toBind_29_, v_f_30_, v_tail_31_, v___x_33_);
return v___x_34_;
}
}
LEAN_EXPORT lean_object* l_List_flatMapMTR_loop___flat(lean_object* v_m_35_, lean_object* v_toFunctor_36_, lean_object* v_toPure_37_, lean_object* v_toSeq_38_, lean_object* v_toSeqLeft_39_, lean_object* v_toSeqRight_40_, lean_object* v_toBind_41_, lean_object* v_00_u03b1_42_, lean_object* v_00_u03b2_43_, lean_object* v_f_44_, lean_object* v_x_45_, lean_object* v_x_46_){
_start:
{
lean_object* v___x_47_; 
v___x_47_ = l_List_flatMapMTR_loop___flat___redArg(v_toFunctor_36_, v_toPure_37_, v_toSeq_38_, v_toSeqLeft_39_, v_toSeqRight_40_, v_toBind_41_, v_f_44_, v_x_45_, v_x_46_);
return v___x_47_;
}
}
LEAN_EXPORT lean_object* l_List_flatMapMTR_loop(lean_object* v_m_48_, lean_object* v_inst_49_, lean_object* v_00_u03b1_50_, lean_object* v_00_u03b2_51_, lean_object* v_f_52_, lean_object* v_x_53_, lean_object* v_x_54_){
_start:
{
lean_object* v___f_55_; lean_object* v___f_56_; lean_object* v___f_57_; lean_object* v___f_58_; lean_object* v___f_59_; lean_object* v___f_60_; lean_object* v___f_61_; lean_object* v___x_62_; 
v___f_55_ = lean_ctor_get(v_inst_49_, 0);
lean_inc_ref(v___f_55_);
v___f_56_ = lean_ctor_get(v_inst_49_, 1);
lean_inc(v___f_56_);
lean_dec_ref(v_inst_49_);
v___f_57_ = lean_ctor_get(v___f_55_, 0);
lean_inc_ref(v___f_57_);
v___f_58_ = lean_ctor_get(v___f_55_, 1);
lean_inc(v___f_58_);
v___f_59_ = lean_ctor_get(v___f_55_, 2);
lean_inc(v___f_59_);
v___f_60_ = lean_ctor_get(v___f_55_, 3);
lean_inc(v___f_60_);
v___f_61_ = lean_ctor_get(v___f_55_, 4);
lean_inc(v___f_61_);
lean_dec_ref(v___f_55_);
v___x_62_ = l_List_flatMapMTR_loop___flat___redArg(v___f_57_, v___f_58_, v___f_59_, v___f_60_, v___f_61_, v___f_56_, v_f_52_, v_x_53_, v_x_54_);
return v___x_62_;
}
}
LEAN_EXPORT lean_object* l_List_flatMapMTR___redArg(lean_object* v_inst_63_, lean_object* v_f_64_, lean_object* v_as_65_){
_start:
{
lean_object* v___f_66_; lean_object* v___f_67_; lean_object* v___f_68_; lean_object* v___f_69_; lean_object* v___f_70_; lean_object* v___f_71_; lean_object* v___f_72_; lean_object* v___x_73_; lean_object* v___x_74_; 
v___f_66_ = lean_ctor_get(v_inst_63_, 0);
lean_inc_ref(v___f_66_);
v___f_67_ = lean_ctor_get(v_inst_63_, 1);
lean_inc(v___f_67_);
lean_dec_ref(v_inst_63_);
v___f_68_ = lean_ctor_get(v___f_66_, 0);
lean_inc_ref(v___f_68_);
v___f_69_ = lean_ctor_get(v___f_66_, 1);
lean_inc(v___f_69_);
v___f_70_ = lean_ctor_get(v___f_66_, 2);
lean_inc(v___f_70_);
v___f_71_ = lean_ctor_get(v___f_66_, 3);
lean_inc(v___f_71_);
v___f_72_ = lean_ctor_get(v___f_66_, 4);
lean_inc(v___f_72_);
lean_dec_ref(v___f_66_);
v___x_73_ = lean_box(0);
v___x_74_ = l_List_flatMapMTR_loop___flat___redArg(v___f_68_, v___f_69_, v___f_70_, v___f_71_, v___f_72_, v___f_67_, v_f_64_, v_as_65_, v___x_73_);
return v___x_74_;
}
}
LEAN_EXPORT lean_object* l_List_flatMapMTR(lean_object* v_m_75_, lean_object* v_inst_76_, lean_object* v_00_u03b1_77_, lean_object* v_00_u03b2_78_, lean_object* v_f_79_, lean_object* v_as_80_){
_start:
{
lean_object* v___f_81_; lean_object* v___f_82_; lean_object* v___f_83_; lean_object* v___f_84_; lean_object* v___f_85_; lean_object* v___f_86_; lean_object* v___f_87_; lean_object* v___x_88_; lean_object* v___x_89_; 
v___f_81_ = lean_ctor_get(v_inst_76_, 0);
lean_inc_ref(v___f_81_);
v___f_82_ = lean_ctor_get(v_inst_76_, 1);
lean_inc(v___f_82_);
lean_dec_ref(v_inst_76_);
v___f_83_ = lean_ctor_get(v___f_81_, 0);
lean_inc_ref(v___f_83_);
v___f_84_ = lean_ctor_get(v___f_81_, 1);
lean_inc(v___f_84_);
v___f_85_ = lean_ctor_get(v___f_81_, 2);
lean_inc(v___f_85_);
v___f_86_ = lean_ctor_get(v___f_81_, 3);
lean_inc(v___f_86_);
v___f_87_ = lean_ctor_get(v___f_81_, 4);
lean_inc(v___f_87_);
lean_dec_ref(v___f_81_);
v___x_88_ = lean_box(0);
v___x_89_ = l_List_flatMapMTR_loop___flat___redArg(v___f_83_, v___f_84_, v___f_85_, v___f_86_, v___f_87_, v___f_82_, v_f_79_, v_as_80_, v___x_88_);
return v___x_89_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_ControlImpl_0__List_flatMapM_match__1_splitter___redArg(lean_object* v_x_90_, lean_object* v_x_91_, lean_object* v_h__1_92_, lean_object* v_h__2_93_){
_start:
{
if (lean_obj_tag(v_x_90_) == 0)
{
lean_object* v___x_94_; 
lean_dec(v_h__2_93_);
v___x_94_ = lean_apply_1(v_h__1_92_, v_x_91_);
return v___x_94_;
}
else
{
lean_object* v_head_95_; lean_object* v_tail_96_; lean_object* v___x_97_; 
lean_dec(v_h__1_92_);
v_head_95_ = lean_ctor_get(v_x_90_, 0);
lean_inc(v_head_95_);
v_tail_96_ = lean_ctor_get(v_x_90_, 1);
lean_inc(v_tail_96_);
lean_dec_ref_known(v_x_90_, 2);
v___x_97_ = lean_apply_3(v_h__2_93_, v_head_95_, v_tail_96_, v_x_91_);
return v___x_97_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_ControlImpl_0__List_flatMapM_match__1_splitter(lean_object* v_00_u03b1_98_, lean_object* v_00_u03b2_99_, lean_object* v_motive_100_, lean_object* v_x_101_, lean_object* v_x_102_, lean_object* v_h__1_103_, lean_object* v_h__2_104_){
_start:
{
if (lean_obj_tag(v_x_101_) == 0)
{
lean_object* v___x_105_; 
lean_dec(v_h__2_104_);
v___x_105_ = lean_apply_1(v_h__1_103_, v_x_102_);
return v___x_105_;
}
else
{
lean_object* v_head_106_; lean_object* v_tail_107_; lean_object* v___x_108_; 
lean_dec(v_h__1_103_);
v_head_106_ = lean_ctor_get(v_x_101_, 0);
lean_inc(v_head_106_);
v_tail_107_ = lean_ctor_get(v_x_101_, 1);
lean_inc(v_tail_107_);
lean_dec_ref_known(v_x_101_, 2);
v___x_108_ = lean_apply_3(v_h__2_104_, v_head_106_, v_tail_107_, v_x_102_);
return v___x_108_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_ControlImpl_0__List_flatMapMTR_match__1_splitter___redArg(lean_object* v_x_109_, lean_object* v_x_110_, lean_object* v_h__1_111_, lean_object* v_h__2_112_){
_start:
{
if (lean_obj_tag(v_x_109_) == 0)
{
lean_object* v___x_113_; 
lean_dec(v_h__2_112_);
v___x_113_ = lean_apply_1(v_h__1_111_, v_x_110_);
return v___x_113_;
}
else
{
lean_object* v_head_114_; lean_object* v_tail_115_; lean_object* v___x_116_; 
lean_dec(v_h__1_111_);
v_head_114_ = lean_ctor_get(v_x_109_, 0);
lean_inc(v_head_114_);
v_tail_115_ = lean_ctor_get(v_x_109_, 1);
lean_inc(v_tail_115_);
lean_dec_ref_known(v_x_109_, 2);
v___x_116_ = lean_apply_3(v_h__2_112_, v_head_114_, v_tail_115_, v_x_110_);
return v___x_116_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_ControlImpl_0__List_flatMapMTR_match__1_splitter(lean_object* v_00_u03b1_117_, lean_object* v_00_u03b2_118_, lean_object* v_motive_119_, lean_object* v_x_120_, lean_object* v_x_121_, lean_object* v_h__1_122_, lean_object* v_h__2_123_){
_start:
{
if (lean_obj_tag(v_x_120_) == 0)
{
lean_object* v___x_124_; 
lean_dec(v_h__2_123_);
v___x_124_ = lean_apply_1(v_h__1_122_, v_x_121_);
return v___x_124_;
}
else
{
lean_object* v_head_125_; lean_object* v_tail_126_; lean_object* v___x_127_; 
lean_dec(v_h__1_122_);
v_head_125_ = lean_ctor_get(v_x_120_, 0);
lean_inc(v_head_125_);
v_tail_126_ = lean_ctor_get(v_x_120_, 1);
lean_inc(v_tail_126_);
lean_dec_ref_known(v_x_120_, 2);
v___x_127_ = lean_apply_3(v_h__2_123_, v_head_125_, v_tail_126_, v_x_121_);
return v___x_127_;
}
}
}
lean_object* runtime_initialize_Init_Data_List_Control(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_List_Impl(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Init_Data_List_ControlImpl(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Data_List_Control(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_List_Impl(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Init_Data_List_ControlImpl(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Data_List_Control(uint8_t builtin);
lean_object* initialize_Init_Data_List_Impl(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Init_Data_List_ControlImpl(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Data_List_Control(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_List_Impl(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_List_ControlImpl(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Init_Data_List_ControlImpl(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Init_Data_List_ControlImpl(builtin);
}
#ifdef __cplusplus
}
#endif
