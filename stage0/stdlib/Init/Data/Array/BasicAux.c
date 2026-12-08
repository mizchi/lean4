// Lean compiler output
// Module: Init.Data.Array.BasicAux
// Imports: import all Init.Data.Array.Basic public import Init.Data.Array.Set public import Init.Util import Init.Data.Nat.Internal.Linear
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
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
size_t lean_ptr_addr(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__List_toArrayAux_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__List_toArrayAux_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__Array_mapM_x27_go___flat___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__Array_mapM_x27_go___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__Array_mapM_x27_go___flat___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__Array_mapM_x27_go___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__Array_mapM_x27_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_mapM_x27___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_mapM_x27(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___flat___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___flat___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_mapMono___redArg___lam__0(lean_object*, lean_object*);
static const lean_closure_object l_Array_mapMono___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Array_mapMono___redArg___closed__0 = (const lean_object*)&l_Array_mapMono___redArg___closed__0_value;
static const lean_closure_object l_Array_mapMono___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Array_mapMono___redArg___closed__1 = (const lean_object*)&l_Array_mapMono___redArg___closed__1_value;
static const lean_closure_object l_Array_mapMono___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Array_mapMono___redArg___closed__2 = (const lean_object*)&l_Array_mapMono___redArg___closed__2_value;
static const lean_closure_object l_Array_mapMono___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Array_mapMono___redArg___closed__3 = (const lean_object*)&l_Array_mapMono___redArg___closed__3_value;
static const lean_closure_object l_Array_mapMono___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Array_mapMono___redArg___closed__4 = (const lean_object*)&l_Array_mapMono___redArg___closed__4_value;
static const lean_closure_object l_Array_mapMono___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Array_mapMono___redArg___closed__5 = (const lean_object*)&l_Array_mapMono___redArg___closed__5_value;
static const lean_closure_object l_Array_mapMono___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Array_mapMono___redArg___closed__6 = (const lean_object*)&l_Array_mapMono___redArg___closed__6_value;
static const lean_ctor_object l_Array_mapMono___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Array_mapMono___redArg___closed__0_value),((lean_object*)&l_Array_mapMono___redArg___closed__1_value)}};
static const lean_object* l_Array_mapMono___redArg___closed__7 = (const lean_object*)&l_Array_mapMono___redArg___closed__7_value;
LEAN_EXPORT lean_object* l_Array_mapMono___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_mapMono(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__List_toArrayAux_match__1_splitter___redArg(lean_object* v_x_1_, lean_object* v_x_2_, lean_object* v_h__1_3_, lean_object* v_h__2_4_){
_start:
{
if (lean_obj_tag(v_x_1_) == 0)
{
lean_object* v___x_5_; 
lean_dec(v_h__2_4_);
v___x_5_ = lean_apply_1(v_h__1_3_, v_x_2_);
return v___x_5_;
}
else
{
lean_object* v_head_6_; lean_object* v_tail_7_; lean_object* v___x_8_; 
lean_dec(v_h__1_3_);
v_head_6_ = lean_ctor_get(v_x_1_, 0);
lean_inc(v_head_6_);
v_tail_7_ = lean_ctor_get(v_x_1_, 1);
lean_inc(v_tail_7_);
lean_dec_ref_known(v_x_1_, 2);
v___x_8_ = lean_apply_3(v_h__2_4_, v_head_6_, v_tail_7_, v_x_2_);
return v___x_8_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__List_toArrayAux_match__1_splitter(lean_object* v_00_u03b1_9_, lean_object* v_motive_10_, lean_object* v_x_11_, lean_object* v_x_12_, lean_object* v_h__1_13_, lean_object* v_h__2_14_){
_start:
{
if (lean_obj_tag(v_x_11_) == 0)
{
lean_object* v___x_15_; 
lean_dec(v_h__2_14_);
v___x_15_ = lean_apply_1(v_h__1_13_, v_x_12_);
return v___x_15_;
}
else
{
lean_object* v_head_16_; lean_object* v_tail_17_; lean_object* v___x_18_; 
lean_dec(v_h__1_13_);
v_head_16_ = lean_ctor_get(v_x_11_, 0);
lean_inc(v_head_16_);
v_tail_17_ = lean_ctor_get(v_x_11_, 1);
lean_inc(v_tail_17_);
lean_dec_ref_known(v_x_11_, 2);
v___x_18_ = lean_apply_3(v_h__2_14_, v_head_16_, v_tail_17_, v_x_12_);
return v___x_18_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__Array_mapM_x27_go___flat___redArg___lam__0___boxed(lean_object* v_i_19_, lean_object* v_acc_20_, lean_object* v_toFunctor_21_, lean_object* v_toPure_22_, lean_object* v_toSeq_23_, lean_object* v_toSeqLeft_24_, lean_object* v_toSeqRight_25_, lean_object* v_toBind_26_, lean_object* v_f_27_, lean_object* v_as_28_, lean_object* v_b_29_){
_start:
{
lean_object* v_res_30_; 
v_res_30_ = l___private_Init_Data_Array_BasicAux_0__Array_mapM_x27_go___flat___redArg___lam__0(v_i_19_, v_acc_20_, v_toFunctor_21_, v_toPure_22_, v_toSeq_23_, v_toSeqLeft_24_, v_toSeqRight_25_, v_toBind_26_, v_f_27_, v_as_28_, v_b_29_);
lean_dec(v_i_19_);
return v_res_30_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__Array_mapM_x27_go___flat___redArg(lean_object* v_toFunctor_31_, lean_object* v_toPure_32_, lean_object* v_toSeq_33_, lean_object* v_toSeqLeft_34_, lean_object* v_toSeqRight_35_, lean_object* v_toBind_36_, lean_object* v_f_37_, lean_object* v_as_38_, lean_object* v_i_39_, lean_object* v_acc_40_){
_start:
{
lean_object* v___x_41_; uint8_t v___x_42_; 
v___x_41_ = lean_array_get_size(v_as_38_);
v___x_42_ = lean_nat_dec_eq(v_i_39_, v___x_41_);
if (v___x_42_ == 0)
{
lean_object* v___f_43_; lean_object* v___x_44_; lean_object* v___x_45_; lean_object* v___x_46_; 
lean_inc_ref(v_as_38_);
lean_inc(v_f_37_);
lean_inc(v_toBind_36_);
lean_inc(v_i_39_);
v___f_43_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_BasicAux_0__Array_mapM_x27_go___flat___redArg___lam__0___boxed), 11, 10);
lean_closure_set(v___f_43_, 0, v_i_39_);
lean_closure_set(v___f_43_, 1, v_acc_40_);
lean_closure_set(v___f_43_, 2, v_toFunctor_31_);
lean_closure_set(v___f_43_, 3, v_toPure_32_);
lean_closure_set(v___f_43_, 4, v_toSeq_33_);
lean_closure_set(v___f_43_, 5, v_toSeqLeft_34_);
lean_closure_set(v___f_43_, 6, v_toSeqRight_35_);
lean_closure_set(v___f_43_, 7, v_toBind_36_);
lean_closure_set(v___f_43_, 8, v_f_37_);
lean_closure_set(v___f_43_, 9, v_as_38_);
v___x_44_ = lean_array_fget(v_as_38_, v_i_39_);
lean_dec(v_i_39_);
lean_dec_ref(v_as_38_);
v___x_45_ = lean_apply_1(v_f_37_, v___x_44_);
v___x_46_ = lean_apply_4(v_toBind_36_, lean_box(0), lean_box(0), v___x_45_, v___f_43_);
return v___x_46_;
}
else
{
lean_object* v___x_47_; 
lean_dec(v_i_39_);
lean_dec_ref(v_as_38_);
lean_dec(v_f_37_);
lean_dec(v_toBind_36_);
lean_dec(v_toSeqRight_35_);
lean_dec(v_toSeqLeft_34_);
lean_dec(v_toSeq_33_);
lean_dec_ref(v_toFunctor_31_);
v___x_47_ = lean_apply_2(v_toPure_32_, lean_box(0), v_acc_40_);
return v___x_47_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__Array_mapM_x27_go___flat___redArg___lam__0(lean_object* v_i_48_, lean_object* v_acc_49_, lean_object* v_toFunctor_50_, lean_object* v_toPure_51_, lean_object* v_toSeq_52_, lean_object* v_toSeqLeft_53_, lean_object* v_toSeqRight_54_, lean_object* v_toBind_55_, lean_object* v_f_56_, lean_object* v_as_57_, lean_object* v_b_58_){
_start:
{
lean_object* v___x_59_; lean_object* v___x_60_; lean_object* v___x_61_; lean_object* v___x_62_; 
v___x_59_ = lean_unsigned_to_nat(1u);
v___x_60_ = lean_nat_add(v_i_48_, v___x_59_);
v___x_61_ = lean_array_push(v_acc_49_, v_b_58_);
v___x_62_ = l___private_Init_Data_Array_BasicAux_0__Array_mapM_x27_go___flat___redArg(v_toFunctor_50_, v_toPure_51_, v_toSeq_52_, v_toSeqLeft_53_, v_toSeqRight_54_, v_toBind_55_, v_f_56_, v_as_57_, v___x_60_, v___x_61_);
return v___x_62_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__Array_mapM_x27_go___flat(lean_object* v_m_63_, lean_object* v_00_u03b1_64_, lean_object* v_00_u03b2_65_, lean_object* v_toFunctor_66_, lean_object* v_toPure_67_, lean_object* v_toSeq_68_, lean_object* v_toSeqLeft_69_, lean_object* v_toSeqRight_70_, lean_object* v_toBind_71_, lean_object* v_f_72_, lean_object* v_as_73_, lean_object* v_i_74_, lean_object* v_acc_75_, lean_object* v_hle_76_){
_start:
{
lean_object* v___x_77_; 
v___x_77_ = l___private_Init_Data_Array_BasicAux_0__Array_mapM_x27_go___flat___redArg(v_toFunctor_66_, v_toPure_67_, v_toSeq_68_, v_toSeqLeft_69_, v_toSeqRight_70_, v_toBind_71_, v_f_72_, v_as_73_, v_i_74_, v_acc_75_);
return v___x_77_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__Array_mapM_x27_go(lean_object* v_m_78_, lean_object* v_00_u03b1_79_, lean_object* v_00_u03b2_80_, lean_object* v_inst_81_, lean_object* v_f_82_, lean_object* v_as_83_, lean_object* v_i_84_, lean_object* v_acc_85_, lean_object* v_hle_86_){
_start:
{
lean_object* v___f_87_; lean_object* v___f_88_; lean_object* v___f_89_; lean_object* v___f_90_; lean_object* v___f_91_; lean_object* v___f_92_; lean_object* v___f_93_; lean_object* v___x_94_; 
v___f_87_ = lean_ctor_get(v_inst_81_, 0);
lean_inc_ref(v___f_87_);
v___f_88_ = lean_ctor_get(v_inst_81_, 1);
lean_inc(v___f_88_);
lean_dec_ref(v_inst_81_);
v___f_89_ = lean_ctor_get(v___f_87_, 0);
lean_inc_ref(v___f_89_);
v___f_90_ = lean_ctor_get(v___f_87_, 1);
lean_inc(v___f_90_);
v___f_91_ = lean_ctor_get(v___f_87_, 2);
lean_inc(v___f_91_);
v___f_92_ = lean_ctor_get(v___f_87_, 3);
lean_inc(v___f_92_);
v___f_93_ = lean_ctor_get(v___f_87_, 4);
lean_inc(v___f_93_);
lean_dec_ref(v___f_87_);
v___x_94_ = l___private_Init_Data_Array_BasicAux_0__Array_mapM_x27_go___flat___redArg(v___f_89_, v___f_90_, v___f_91_, v___f_92_, v___f_93_, v___f_88_, v_f_82_, v_as_83_, v_i_84_, v_acc_85_);
return v___x_94_;
}
}
LEAN_EXPORT lean_object* l_Array_mapM_x27___redArg(lean_object* v_inst_95_, lean_object* v_f_96_, lean_object* v_as_97_){
_start:
{
lean_object* v___f_98_; lean_object* v___f_99_; lean_object* v___f_100_; lean_object* v___f_101_; lean_object* v___f_102_; lean_object* v___f_103_; lean_object* v___f_104_; lean_object* v___x_105_; lean_object* v___x_106_; lean_object* v___x_107_; lean_object* v___x_108_; 
v___f_98_ = lean_ctor_get(v_inst_95_, 0);
lean_inc_ref(v___f_98_);
v___f_99_ = lean_ctor_get(v_inst_95_, 1);
lean_inc(v___f_99_);
lean_dec_ref(v_inst_95_);
v___f_100_ = lean_ctor_get(v___f_98_, 0);
lean_inc_ref(v___f_100_);
v___f_101_ = lean_ctor_get(v___f_98_, 1);
lean_inc(v___f_101_);
v___f_102_ = lean_ctor_get(v___f_98_, 2);
lean_inc(v___f_102_);
v___f_103_ = lean_ctor_get(v___f_98_, 3);
lean_inc(v___f_103_);
v___f_104_ = lean_ctor_get(v___f_98_, 4);
lean_inc(v___f_104_);
lean_dec_ref(v___f_98_);
v___x_105_ = lean_unsigned_to_nat(0u);
v___x_106_ = lean_array_get_size(v_as_97_);
v___x_107_ = lean_mk_empty_array_with_capacity(v___x_106_);
v___x_108_ = l___private_Init_Data_Array_BasicAux_0__Array_mapM_x27_go___flat___redArg(v___f_100_, v___f_101_, v___f_102_, v___f_103_, v___f_104_, v___f_99_, v_f_96_, v_as_97_, v___x_105_, v___x_107_);
return v___x_108_;
}
}
LEAN_EXPORT lean_object* l_Array_mapM_x27(lean_object* v_m_109_, lean_object* v_00_u03b1_110_, lean_object* v_00_u03b2_111_, lean_object* v_inst_112_, lean_object* v_f_113_, lean_object* v_as_114_){
_start:
{
lean_object* v___x_115_; 
v___x_115_ = l_Array_mapM_x27___redArg(v_inst_112_, v_f_113_, v_as_114_);
return v___x_115_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___flat___redArg___lam__0(lean_object* v_a_116_, lean_object* v_i_117_, lean_object* v_as_118_, lean_object* v_toFunctor_119_, lean_object* v_toPure_120_, lean_object* v_toSeq_121_, lean_object* v_toSeqLeft_122_, lean_object* v_toSeqRight_123_, lean_object* v_toBind_124_, lean_object* v_f_125_, lean_object* v_b_126_){
_start:
{
size_t v___x_127_; size_t v___x_128_; uint8_t v___x_129_; 
v___x_127_ = lean_ptr_addr(v_a_116_);
v___x_128_ = lean_ptr_addr(v_b_126_);
v___x_129_ = lean_usize_dec_eq(v___x_127_, v___x_128_);
if (v___x_129_ == 0)
{
lean_object* v___x_130_; lean_object* v___x_131_; lean_object* v___x_132_; lean_object* v___x_133_; 
v___x_130_ = lean_unsigned_to_nat(1u);
v___x_131_ = lean_nat_add(v_i_117_, v___x_130_);
v___x_132_ = lean_array_fset(v_as_118_, v_i_117_, v_b_126_);
v___x_133_ = l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___flat___redArg(v_toFunctor_119_, v_toPure_120_, v_toSeq_121_, v_toSeqLeft_122_, v_toSeqRight_123_, v_toBind_124_, v_f_125_, v___x_131_, v___x_132_);
return v___x_133_;
}
else
{
lean_object* v___x_134_; lean_object* v___x_135_; lean_object* v___x_136_; 
lean_dec(v_b_126_);
v___x_134_ = lean_unsigned_to_nat(1u);
v___x_135_ = lean_nat_add(v_i_117_, v___x_134_);
v___x_136_ = l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___flat___redArg(v_toFunctor_119_, v_toPure_120_, v_toSeq_121_, v_toSeqLeft_122_, v_toSeqRight_123_, v_toBind_124_, v_f_125_, v___x_135_, v_as_118_);
return v___x_136_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___flat___redArg___lam__0___boxed(lean_object* v_a_137_, lean_object* v_i_138_, lean_object* v_as_139_, lean_object* v_toFunctor_140_, lean_object* v_toPure_141_, lean_object* v_toSeq_142_, lean_object* v_toSeqLeft_143_, lean_object* v_toSeqRight_144_, lean_object* v_toBind_145_, lean_object* v_f_146_, lean_object* v_b_147_){
_start:
{
lean_object* v_res_148_; 
v_res_148_ = l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___flat___redArg___lam__0(v_a_137_, v_i_138_, v_as_139_, v_toFunctor_140_, v_toPure_141_, v_toSeq_142_, v_toSeqLeft_143_, v_toSeqRight_144_, v_toBind_145_, v_f_146_, v_b_147_);
lean_dec(v_i_138_);
lean_dec(v_a_137_);
return v_res_148_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___flat___redArg(lean_object* v_toFunctor_149_, lean_object* v_toPure_150_, lean_object* v_toSeq_151_, lean_object* v_toSeqLeft_152_, lean_object* v_toSeqRight_153_, lean_object* v_toBind_154_, lean_object* v_f_155_, lean_object* v_i_156_, lean_object* v_as_157_){
_start:
{
lean_object* v___x_158_; uint8_t v___x_159_; 
v___x_158_ = lean_array_get_size(v_as_157_);
v___x_159_ = lean_nat_dec_lt(v_i_156_, v___x_158_);
if (v___x_159_ == 0)
{
lean_object* v___x_160_; 
lean_dec(v_i_156_);
lean_dec(v_f_155_);
lean_dec(v_toBind_154_);
lean_dec(v_toSeqRight_153_);
lean_dec(v_toSeqLeft_152_);
lean_dec(v_toSeq_151_);
lean_dec_ref(v_toFunctor_149_);
v___x_160_ = lean_apply_2(v_toPure_150_, lean_box(0), v_as_157_);
return v___x_160_;
}
else
{
lean_object* v_a_161_; lean_object* v___f_162_; lean_object* v___x_163_; lean_object* v___x_164_; 
v_a_161_ = lean_array_fget(v_as_157_, v_i_156_);
lean_inc(v_f_155_);
lean_inc(v_toBind_154_);
lean_inc(v_a_161_);
v___f_162_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___flat___redArg___lam__0___boxed), 11, 10);
lean_closure_set(v___f_162_, 0, v_a_161_);
lean_closure_set(v___f_162_, 1, v_i_156_);
lean_closure_set(v___f_162_, 2, v_as_157_);
lean_closure_set(v___f_162_, 3, v_toFunctor_149_);
lean_closure_set(v___f_162_, 4, v_toPure_150_);
lean_closure_set(v___f_162_, 5, v_toSeq_151_);
lean_closure_set(v___f_162_, 6, v_toSeqLeft_152_);
lean_closure_set(v___f_162_, 7, v_toSeqRight_153_);
lean_closure_set(v___f_162_, 8, v_toBind_154_);
lean_closure_set(v___f_162_, 9, v_f_155_);
v___x_163_ = lean_apply_1(v_f_155_, v_a_161_);
v___x_164_ = lean_apply_4(v_toBind_154_, lean_box(0), lean_box(0), v___x_163_, v___f_162_);
return v___x_164_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___flat(lean_object* v_m_165_, lean_object* v_00_u03b1_166_, lean_object* v_toFunctor_167_, lean_object* v_toPure_168_, lean_object* v_toSeq_169_, lean_object* v_toSeqLeft_170_, lean_object* v_toSeqRight_171_, lean_object* v_toBind_172_, lean_object* v_f_173_, lean_object* v_i_174_, lean_object* v_as_175_){
_start:
{
lean_object* v___x_176_; 
v___x_176_ = l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___flat___redArg(v_toFunctor_167_, v_toPure_168_, v_toSeq_169_, v_toSeqLeft_170_, v_toSeqRight_171_, v_toBind_172_, v_f_173_, v_i_174_, v_as_175_);
return v___x_176_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go(lean_object* v_m_177_, lean_object* v_00_u03b1_178_, lean_object* v_inst_179_, lean_object* v_f_180_, lean_object* v_i_181_, lean_object* v_as_182_){
_start:
{
lean_object* v___f_183_; lean_object* v___f_184_; lean_object* v___f_185_; lean_object* v___f_186_; lean_object* v___f_187_; lean_object* v___f_188_; lean_object* v___f_189_; lean_object* v___x_190_; 
v___f_183_ = lean_ctor_get(v_inst_179_, 0);
lean_inc_ref(v___f_183_);
v___f_184_ = lean_ctor_get(v_inst_179_, 1);
lean_inc(v___f_184_);
lean_dec_ref(v_inst_179_);
v___f_185_ = lean_ctor_get(v___f_183_, 0);
lean_inc_ref(v___f_185_);
v___f_186_ = lean_ctor_get(v___f_183_, 1);
lean_inc(v___f_186_);
v___f_187_ = lean_ctor_get(v___f_183_, 2);
lean_inc(v___f_187_);
v___f_188_ = lean_ctor_get(v___f_183_, 3);
lean_inc(v___f_188_);
v___f_189_ = lean_ctor_get(v___f_183_, 4);
lean_inc(v___f_189_);
lean_dec_ref(v___f_183_);
v___x_190_ = l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___flat___redArg(v___f_185_, v___f_186_, v___f_187_, v___f_188_, v___f_189_, v___f_184_, v_f_180_, v_i_181_, v_as_182_);
return v___x_190_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp___redArg(lean_object* v_inst_191_, lean_object* v_as_192_, lean_object* v_f_193_){
_start:
{
lean_object* v___f_194_; lean_object* v___f_195_; lean_object* v___f_196_; lean_object* v___f_197_; lean_object* v___f_198_; lean_object* v___f_199_; lean_object* v___f_200_; lean_object* v___x_201_; lean_object* v___x_202_; 
v___f_194_ = lean_ctor_get(v_inst_191_, 0);
lean_inc_ref(v___f_194_);
v___f_195_ = lean_ctor_get(v_inst_191_, 1);
lean_inc(v___f_195_);
lean_dec_ref(v_inst_191_);
v___f_196_ = lean_ctor_get(v___f_194_, 0);
lean_inc_ref(v___f_196_);
v___f_197_ = lean_ctor_get(v___f_194_, 1);
lean_inc(v___f_197_);
v___f_198_ = lean_ctor_get(v___f_194_, 2);
lean_inc(v___f_198_);
v___f_199_ = lean_ctor_get(v___f_194_, 3);
lean_inc(v___f_199_);
v___f_200_ = lean_ctor_get(v___f_194_, 4);
lean_inc(v___f_200_);
lean_dec_ref(v___f_194_);
v___x_201_ = lean_unsigned_to_nat(0u);
v___x_202_ = l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___flat___redArg(v___f_196_, v___f_197_, v___f_198_, v___f_199_, v___f_200_, v___f_195_, v_f_193_, v___x_201_, v_as_192_);
return v___x_202_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp(lean_object* v_m_203_, lean_object* v_00_u03b1_204_, lean_object* v_inst_205_, lean_object* v_as_206_, lean_object* v_f_207_){
_start:
{
lean_object* v___f_208_; lean_object* v___f_209_; lean_object* v___f_210_; lean_object* v___f_211_; lean_object* v___f_212_; lean_object* v___f_213_; lean_object* v___f_214_; lean_object* v___x_215_; lean_object* v___x_216_; 
v___f_208_ = lean_ctor_get(v_inst_205_, 0);
lean_inc_ref(v___f_208_);
v___f_209_ = lean_ctor_get(v_inst_205_, 1);
lean_inc(v___f_209_);
lean_dec_ref(v_inst_205_);
v___f_210_ = lean_ctor_get(v___f_208_, 0);
lean_inc_ref(v___f_210_);
v___f_211_ = lean_ctor_get(v___f_208_, 1);
lean_inc(v___f_211_);
v___f_212_ = lean_ctor_get(v___f_208_, 2);
lean_inc(v___f_212_);
v___f_213_ = lean_ctor_get(v___f_208_, 3);
lean_inc(v___f_213_);
v___f_214_ = lean_ctor_get(v___f_208_, 4);
lean_inc(v___f_214_);
lean_dec_ref(v___f_208_);
v___x_215_ = lean_unsigned_to_nat(0u);
v___x_216_ = l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___flat___redArg(v___f_210_, v___f_211_, v___f_212_, v___f_213_, v___f_214_, v___f_209_, v_f_207_, v___x_215_, v_as_206_);
return v___x_216_;
}
}
LEAN_EXPORT lean_object* l_Array_mapMono___redArg___lam__0(lean_object* v_f_217_, lean_object* v_x_218_){
_start:
{
lean_object* v___x_219_; 
v___x_219_ = lean_apply_1(v_f_217_, v_x_218_);
return v___x_219_;
}
}
LEAN_EXPORT lean_object* l_Array_mapMono___redArg(lean_object* v_as_230_, lean_object* v_f_231_){
_start:
{
lean_object* v___f_232_; lean_object* v___f_233_; lean_object* v___f_234_; lean_object* v___f_235_; lean_object* v___f_236_; lean_object* v___f_237_; lean_object* v___x_238_; lean_object* v___x_239_; lean_object* v___x_240_; 
v___f_232_ = lean_alloc_closure((void*)(l_Array_mapMono___redArg___lam__0), 2, 1);
lean_closure_set(v___f_232_, 0, v_f_231_);
v___f_233_ = ((lean_object*)(l_Array_mapMono___redArg___closed__2));
v___f_234_ = ((lean_object*)(l_Array_mapMono___redArg___closed__3));
v___f_235_ = ((lean_object*)(l_Array_mapMono___redArg___closed__4));
v___f_236_ = ((lean_object*)(l_Array_mapMono___redArg___closed__5));
v___f_237_ = ((lean_object*)(l_Array_mapMono___redArg___closed__6));
v___x_238_ = ((lean_object*)(l_Array_mapMono___redArg___closed__7));
v___x_239_ = lean_unsigned_to_nat(0u);
v___x_240_ = l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___flat___redArg(v___x_238_, v___f_233_, v___f_234_, v___f_235_, v___f_236_, v___f_237_, v___f_232_, v___x_239_, v_as_230_);
return v___x_240_;
}
}
LEAN_EXPORT lean_object* l_Array_mapMono(lean_object* v_00_u03b1_241_, lean_object* v_as_242_, lean_object* v_f_243_){
_start:
{
lean_object* v___f_244_; lean_object* v___f_245_; lean_object* v___f_246_; lean_object* v___f_247_; lean_object* v___f_248_; lean_object* v___f_249_; lean_object* v___x_250_; lean_object* v___x_251_; lean_object* v___x_252_; 
v___f_244_ = lean_alloc_closure((void*)(l_Array_mapMono___redArg___lam__0), 2, 1);
lean_closure_set(v___f_244_, 0, v_f_243_);
v___f_245_ = ((lean_object*)(l_Array_mapMono___redArg___closed__2));
v___f_246_ = ((lean_object*)(l_Array_mapMono___redArg___closed__3));
v___f_247_ = ((lean_object*)(l_Array_mapMono___redArg___closed__4));
v___f_248_ = ((lean_object*)(l_Array_mapMono___redArg___closed__5));
v___f_249_ = ((lean_object*)(l_Array_mapMono___redArg___closed__6));
v___x_250_ = ((lean_object*)(l_Array_mapMono___redArg___closed__7));
v___x_251_ = lean_unsigned_to_nat(0u);
v___x_252_ = l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___flat___redArg(v___x_250_, v___f_245_, v___f_246_, v___f_247_, v___f_248_, v___f_249_, v___f_244_, v___x_251_, v_as_242_);
return v___x_252_;
}
}
lean_object* runtime_initialize_Init_Data_Array_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Array_Set(uint8_t builtin);
lean_object* runtime_initialize_Init_Util(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Nat_Internal_Linear(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Init_Data_Array_BasicAux(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Data_Array_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Array_Set(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Util(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Nat_Internal_Linear(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Init_Data_Array_BasicAux(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Data_Array_Basic(uint8_t builtin);
lean_object* initialize_Init_Data_Array_Set(uint8_t builtin);
lean_object* initialize_Init_Util(uint8_t builtin);
lean_object* initialize_Init_Data_Nat_Internal_Linear(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Init_Data_Array_BasicAux(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Data_Array_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Array_Set(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Util(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Nat_Internal_Linear(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Array_BasicAux(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Init_Data_Array_BasicAux(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Init_Data_Array_BasicAux(builtin);
}
#ifdef __cplusplus
}
#endif
