// Lean compiler output
// Module: Init.Data.Stream
// Imports: public import Init.Data.Range public import Init.Data.Array.Subarray import Init.Data.Slice.Array.Basic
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
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
lean_object* l_Array_toSubarray___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Stream_0__Std_Stream_forIn_visit___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Stream_0__Std_Stream_forIn_visit___flat___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Stream_0__Std_Stream_forIn_visit___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Stream_0__Std_Stream_forIn_visit(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Stream_forIn___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Stream_forIn(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_instForInOfMonadOfStream___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_instForInOfMonadOfStream___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_instForInOfMonadOfStream(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_instToStreamList___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_instToStreamList___redArg___lam__0___boxed(lean_object*);
static const lean_closure_object l_Std_instToStreamList___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_instToStreamList___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_instToStreamList___redArg___closed__0 = (const lean_object*)&l_Std_instToStreamList___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_instToStreamList___redArg();
LEAN_EXPORT lean_object* l_Std_instToStreamList___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_instToStreamList(lean_object*);
LEAN_EXPORT lean_object* l_Std_instToStreamArraySubarray___redArg___lam__0(lean_object*);
static const lean_closure_object l_Std_instToStreamArraySubarray___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_instToStreamArraySubarray___redArg___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_instToStreamArraySubarray___redArg___closed__0 = (const lean_object*)&l_Std_instToStreamArraySubarray___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_instToStreamArraySubarray___redArg();
LEAN_EXPORT lean_object* l_Std_instToStreamArraySubarray___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_instToStreamArraySubarray(lean_object*);
LEAN_EXPORT lean_object* l_Std_instToStreamSubarray___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_instToStreamSubarray___redArg___lam__0___boxed(lean_object*);
static const lean_closure_object l_Std_instToStreamSubarray___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_instToStreamSubarray___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_instToStreamSubarray___redArg___closed__0 = (const lean_object*)&l_Std_instToStreamSubarray___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_instToStreamSubarray___redArg();
LEAN_EXPORT lean_object* l_Std_instToStreamSubarray___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_instToStreamSubarray(lean_object*);
LEAN_EXPORT lean_object* l_Std_instToStreamStringRaw___lam__0(lean_object*);
static const lean_closure_object l_Std_instToStreamStringRaw___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_instToStreamStringRaw___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_instToStreamStringRaw___closed__0 = (const lean_object*)&l_Std_instToStreamStringRaw___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_instToStreamStringRaw = (const lean_object*)&l_Std_instToStreamStringRaw___closed__0_value;
LEAN_EXPORT lean_object* l_Std_instToStreamRange___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Std_instToStreamRange___lam__0___boxed(lean_object*);
static const lean_closure_object l_Std_instToStreamRange___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_instToStreamRange___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_instToStreamRange___closed__0 = (const lean_object*)&l_Std_instToStreamRange___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_instToStreamRange = (const lean_object*)&l_Std_instToStreamRange___closed__0_value;
LEAN_EXPORT lean_object* l_Std_instStreamProd___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_instStreamProd___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_instStreamProd(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_instStreamList___redArg___lam__0(lean_object*);
static const lean_closure_object l_Std_instStreamList___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_instStreamList___redArg___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_instStreamList___redArg___closed__0 = (const lean_object*)&l_Std_instStreamList___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_instStreamList___redArg();
LEAN_EXPORT lean_object* l_Std_instStreamList___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_instStreamList(lean_object*);
LEAN_EXPORT lean_object* l_Std_instStreamSubarray___redArg___lam__0(lean_object*);
static const lean_closure_object l_Std_instStreamSubarray___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_instStreamSubarray___redArg___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_instStreamSubarray___redArg___closed__0 = (const lean_object*)&l_Std_instStreamSubarray___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_instStreamSubarray___redArg();
LEAN_EXPORT lean_object* l_Std_instStreamSubarray___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_instStreamSubarray(lean_object*);
LEAN_EXPORT lean_object* l_Std_instStreamRangeNat___lam__0(lean_object*);
static const lean_closure_object l_Std_instStreamRangeNat___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_instStreamRangeNat___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_instStreamRangeNat___closed__0 = (const lean_object*)&l_Std_instStreamRangeNat___closed__0_value;
LEAN_EXPORT const lean_object* l_Std_instStreamRangeNat = (const lean_object*)&l_Std_instStreamRangeNat___closed__0_value;
LEAN_EXPORT lean_object* l_Stream_next_x3f___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Stream_next_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ToStream_toStream___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ToStream_toStream(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Stream_0__Std_Stream_forIn_visit___flat___redArg(lean_object* v_inst_1_, lean_object* v_toFunctor_2_, lean_object* v_toPure_3_, lean_object* v_toSeq_4_, lean_object* v_toSeqLeft_5_, lean_object* v_toSeqRight_6_, lean_object* v_toBind_7_, lean_object* v_f_8_, lean_object* v_s_9_, lean_object* v_b_10_){
_start:
{
lean_object* v___x_11_; 
lean_inc_ref(v_inst_1_);
v___x_11_ = lean_apply_1(v_inst_1_, v_s_9_);
if (lean_obj_tag(v___x_11_) == 0)
{
lean_object* v___x_12_; 
lean_dec(v_f_8_);
lean_dec(v_toBind_7_);
lean_dec(v_toSeqRight_6_);
lean_dec(v_toSeqLeft_5_);
lean_dec(v_toSeq_4_);
lean_dec_ref(v_toFunctor_2_);
lean_dec_ref(v_inst_1_);
v___x_12_ = lean_apply_2(v_toPure_3_, lean_box(0), v_b_10_);
return v___x_12_;
}
else
{
lean_object* v_val_13_; lean_object* v_fst_14_; lean_object* v_snd_15_; lean_object* v___f_16_; lean_object* v___x_17_; lean_object* v___x_18_; 
v_val_13_ = lean_ctor_get(v___x_11_, 0);
lean_inc(v_val_13_);
lean_dec_ref_known(v___x_11_, 1);
v_fst_14_ = lean_ctor_get(v_val_13_, 0);
lean_inc(v_fst_14_);
v_snd_15_ = lean_ctor_get(v_val_13_, 1);
lean_inc(v_snd_15_);
lean_dec(v_val_13_);
lean_inc(v_f_8_);
lean_inc(v_toBind_7_);
v___f_16_ = lean_alloc_closure((void*)(l___private_Init_Data_Stream_0__Std_Stream_forIn_visit___flat___redArg___lam__0), 10, 9);
lean_closure_set(v___f_16_, 0, v_toPure_3_);
lean_closure_set(v___f_16_, 1, v_inst_1_);
lean_closure_set(v___f_16_, 2, v_toFunctor_2_);
lean_closure_set(v___f_16_, 3, v_toSeq_4_);
lean_closure_set(v___f_16_, 4, v_toSeqLeft_5_);
lean_closure_set(v___f_16_, 5, v_toSeqRight_6_);
lean_closure_set(v___f_16_, 6, v_toBind_7_);
lean_closure_set(v___f_16_, 7, v_f_8_);
lean_closure_set(v___f_16_, 8, v_snd_15_);
v___x_17_ = lean_apply_2(v_f_8_, v_fst_14_, v_b_10_);
v___x_18_ = lean_apply_4(v_toBind_7_, lean_box(0), lean_box(0), v___x_17_, v___f_16_);
return v___x_18_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Stream_0__Std_Stream_forIn_visit___flat___redArg___lam__0(lean_object* v_toPure_19_, lean_object* v_inst_20_, lean_object* v_toFunctor_21_, lean_object* v_toSeq_22_, lean_object* v_toSeqLeft_23_, lean_object* v_toSeqRight_24_, lean_object* v_toBind_25_, lean_object* v_f_26_, lean_object* v_snd_27_, lean_object* v_____do__lift_28_){
_start:
{
if (lean_obj_tag(v_____do__lift_28_) == 0)
{
lean_object* v_a_29_; lean_object* v___x_30_; 
lean_dec(v_snd_27_);
lean_dec(v_f_26_);
lean_dec(v_toBind_25_);
lean_dec(v_toSeqRight_24_);
lean_dec(v_toSeqLeft_23_);
lean_dec(v_toSeq_22_);
lean_dec_ref(v_toFunctor_21_);
lean_dec_ref(v_inst_20_);
v_a_29_ = lean_ctor_get(v_____do__lift_28_, 0);
lean_inc(v_a_29_);
lean_dec_ref_known(v_____do__lift_28_, 1);
v___x_30_ = lean_apply_2(v_toPure_19_, lean_box(0), v_a_29_);
return v___x_30_;
}
else
{
lean_object* v_a_31_; lean_object* v___x_32_; 
v_a_31_ = lean_ctor_get(v_____do__lift_28_, 0);
lean_inc(v_a_31_);
lean_dec_ref_known(v_____do__lift_28_, 1);
v___x_32_ = l___private_Init_Data_Stream_0__Std_Stream_forIn_visit___flat___redArg(v_inst_20_, v_toFunctor_21_, v_toPure_19_, v_toSeq_22_, v_toSeqLeft_23_, v_toSeqRight_24_, v_toBind_25_, v_f_26_, v_snd_27_, v_a_31_);
return v___x_32_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Stream_0__Std_Stream_forIn_visit___flat(lean_object* v_00_u03c1_33_, lean_object* v_00_u03b1_34_, lean_object* v_m_35_, lean_object* v_00_u03b2_36_, lean_object* v_inst_37_, lean_object* v_toFunctor_38_, lean_object* v_toPure_39_, lean_object* v_toSeq_40_, lean_object* v_toSeqLeft_41_, lean_object* v_toSeqRight_42_, lean_object* v_toBind_43_, lean_object* v_f_44_, lean_object* v_s_45_, lean_object* v_b_46_){
_start:
{
lean_object* v___x_47_; 
v___x_47_ = l___private_Init_Data_Stream_0__Std_Stream_forIn_visit___flat___redArg(v_inst_37_, v_toFunctor_38_, v_toPure_39_, v_toSeq_40_, v_toSeqLeft_41_, v_toSeqRight_42_, v_toBind_43_, v_f_44_, v_s_45_, v_b_46_);
return v___x_47_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Stream_0__Std_Stream_forIn_visit(lean_object* v_00_u03c1_48_, lean_object* v_00_u03b1_49_, lean_object* v_m_50_, lean_object* v_00_u03b2_51_, lean_object* v_inst_52_, lean_object* v_inst_53_, lean_object* v_f_54_, lean_object* v_s_55_, lean_object* v_b_56_){
_start:
{
lean_object* v___f_57_; lean_object* v___f_58_; lean_object* v___f_59_; lean_object* v___f_60_; lean_object* v___f_61_; lean_object* v___f_62_; lean_object* v___f_63_; lean_object* v___x_64_; 
v___f_57_ = lean_ctor_get(v_inst_53_, 0);
lean_inc_ref(v___f_57_);
v___f_58_ = lean_ctor_get(v_inst_53_, 1);
lean_inc(v___f_58_);
lean_dec_ref(v_inst_53_);
v___f_59_ = lean_ctor_get(v___f_57_, 0);
lean_inc_ref(v___f_59_);
v___f_60_ = lean_ctor_get(v___f_57_, 1);
lean_inc(v___f_60_);
v___f_61_ = lean_ctor_get(v___f_57_, 2);
lean_inc(v___f_61_);
v___f_62_ = lean_ctor_get(v___f_57_, 3);
lean_inc(v___f_62_);
v___f_63_ = lean_ctor_get(v___f_57_, 4);
lean_inc(v___f_63_);
lean_dec_ref(v___f_57_);
v___x_64_ = l___private_Init_Data_Stream_0__Std_Stream_forIn_visit___flat___redArg(v_inst_52_, v___f_59_, v___f_60_, v___f_61_, v___f_62_, v___f_63_, v___f_58_, v_f_54_, v_s_55_, v_b_56_);
return v___x_64_;
}
}
LEAN_EXPORT lean_object* l_Std_Stream_forIn___redArg(lean_object* v_inst_65_, lean_object* v_inst_66_, lean_object* v_s_67_, lean_object* v_b_68_, lean_object* v_f_69_){
_start:
{
lean_object* v___f_70_; lean_object* v___f_71_; lean_object* v___f_72_; lean_object* v___f_73_; lean_object* v___f_74_; lean_object* v___f_75_; lean_object* v___f_76_; lean_object* v___x_77_; 
v___f_70_ = lean_ctor_get(v_inst_66_, 0);
lean_inc_ref(v___f_70_);
v___f_71_ = lean_ctor_get(v_inst_66_, 1);
lean_inc(v___f_71_);
lean_dec_ref(v_inst_66_);
v___f_72_ = lean_ctor_get(v___f_70_, 0);
lean_inc_ref(v___f_72_);
v___f_73_ = lean_ctor_get(v___f_70_, 1);
lean_inc(v___f_73_);
v___f_74_ = lean_ctor_get(v___f_70_, 2);
lean_inc(v___f_74_);
v___f_75_ = lean_ctor_get(v___f_70_, 3);
lean_inc(v___f_75_);
v___f_76_ = lean_ctor_get(v___f_70_, 4);
lean_inc(v___f_76_);
lean_dec_ref(v___f_70_);
v___x_77_ = l___private_Init_Data_Stream_0__Std_Stream_forIn_visit___flat___redArg(v_inst_65_, v___f_72_, v___f_73_, v___f_74_, v___f_75_, v___f_76_, v___f_71_, v_f_69_, v_s_67_, v_b_68_);
return v___x_77_;
}
}
LEAN_EXPORT lean_object* l_Std_Stream_forIn(lean_object* v_00_u03c1_78_, lean_object* v_00_u03b1_79_, lean_object* v_m_80_, lean_object* v_00_u03b2_81_, lean_object* v_inst_82_, lean_object* v_inst_83_, lean_object* v_s_84_, lean_object* v_b_85_, lean_object* v_f_86_){
_start:
{
lean_object* v___x_87_; 
v___x_87_ = l_Std_Stream_forIn___redArg(v_inst_82_, v_inst_83_, v_s_84_, v_b_85_, v_f_86_);
return v___x_87_;
}
}
LEAN_EXPORT lean_object* l_Std_instForInOfMonadOfStream___redArg___lam__0(lean_object* v_inst_88_, lean_object* v_inst_89_, lean_object* v_00_u03b2_90_, lean_object* v___y_91_, lean_object* v___y_92_, lean_object* v___y_93_){
_start:
{
lean_object* v___f_94_; lean_object* v___f_95_; lean_object* v___f_96_; lean_object* v___f_97_; lean_object* v___f_98_; lean_object* v___f_99_; lean_object* v___f_100_; lean_object* v___x_101_; 
v___f_94_ = lean_ctor_get(v_inst_88_, 0);
lean_inc_ref(v___f_94_);
v___f_95_ = lean_ctor_get(v_inst_88_, 1);
lean_inc(v___f_95_);
lean_dec_ref(v_inst_88_);
v___f_96_ = lean_ctor_get(v___f_94_, 0);
lean_inc_ref(v___f_96_);
v___f_97_ = lean_ctor_get(v___f_94_, 1);
lean_inc(v___f_97_);
v___f_98_ = lean_ctor_get(v___f_94_, 2);
lean_inc(v___f_98_);
v___f_99_ = lean_ctor_get(v___f_94_, 3);
lean_inc(v___f_99_);
v___f_100_ = lean_ctor_get(v___f_94_, 4);
lean_inc(v___f_100_);
lean_dec_ref(v___f_94_);
v___x_101_ = l___private_Init_Data_Stream_0__Std_Stream_forIn_visit___flat___redArg(v_inst_89_, v___f_96_, v___f_97_, v___f_98_, v___f_99_, v___f_100_, v___f_95_, v___y_93_, v___y_91_, v___y_92_);
return v___x_101_;
}
}
LEAN_EXPORT lean_object* l_Std_instForInOfMonadOfStream___redArg(lean_object* v_inst_102_, lean_object* v_inst_103_){
_start:
{
lean_object* v___f_104_; 
v___f_104_ = lean_alloc_closure((void*)(l_Std_instForInOfMonadOfStream___redArg___lam__0), 6, 2);
lean_closure_set(v___f_104_, 0, v_inst_102_);
lean_closure_set(v___f_104_, 1, v_inst_103_);
return v___f_104_;
}
}
LEAN_EXPORT lean_object* l_Std_instForInOfMonadOfStream(lean_object* v_m_105_, lean_object* v_00_u03c1_106_, lean_object* v_00_u03b1_107_, lean_object* v_inst_108_, lean_object* v_inst_109_){
_start:
{
lean_object* v___f_110_; 
v___f_110_ = lean_alloc_closure((void*)(l_Std_instForInOfMonadOfStream___redArg___lam__0), 6, 2);
lean_closure_set(v___f_110_, 0, v_inst_108_);
lean_closure_set(v___f_110_, 1, v_inst_109_);
return v___f_110_;
}
}
LEAN_EXPORT lean_object* l_Std_instToStreamList___redArg___lam__0(lean_object* v_c_111_){
_start:
{
lean_inc(v_c_111_);
return v_c_111_;
}
}
LEAN_EXPORT lean_object* l_Std_instToStreamList___redArg___lam__0___boxed(lean_object* v_c_112_){
_start:
{
lean_object* v_res_113_; 
v_res_113_ = l_Std_instToStreamList___redArg___lam__0(v_c_112_);
lean_dec(v_c_112_);
return v_res_113_;
}
}
LEAN_EXPORT lean_object* l_Std_instToStreamList___redArg(){
_start:
{
lean_object* v___f_116_; 
v___f_116_ = ((lean_object*)(l_Std_instToStreamList___redArg___closed__0));
return v___f_116_;
}
}
LEAN_EXPORT lean_object* l_Std_instToStreamList___redArg___boxed(lean_object* v___dummy_117_){
_start:
{
lean_object* v_res_118_; 
v_res_118_ = l_Std_instToStreamList___redArg();
return v_res_118_;
}
}
LEAN_EXPORT lean_object* l_Std_instToStreamList(lean_object* v_00_u03b1_119_){
_start:
{
lean_object* v___f_120_; 
v___f_120_ = ((lean_object*)(l_Std_instToStreamList___redArg___closed__0));
return v___f_120_;
}
}
LEAN_EXPORT lean_object* l_Std_instToStreamArraySubarray___redArg___lam__0(lean_object* v_a_121_){
_start:
{
lean_object* v___x_122_; lean_object* v___x_123_; lean_object* v___x_124_; 
v___x_122_ = lean_unsigned_to_nat(0u);
v___x_123_ = lean_array_get_size(v_a_121_);
v___x_124_ = l_Array_toSubarray___redArg(v_a_121_, v___x_122_, v___x_123_);
return v___x_124_;
}
}
LEAN_EXPORT lean_object* l_Std_instToStreamArraySubarray___redArg(){
_start:
{
lean_object* v___f_127_; 
v___f_127_ = ((lean_object*)(l_Std_instToStreamArraySubarray___redArg___closed__0));
return v___f_127_;
}
}
LEAN_EXPORT lean_object* l_Std_instToStreamArraySubarray___redArg___boxed(lean_object* v___dummy_128_){
_start:
{
lean_object* v_res_129_; 
v_res_129_ = l_Std_instToStreamArraySubarray___redArg();
return v_res_129_;
}
}
LEAN_EXPORT lean_object* l_Std_instToStreamArraySubarray(lean_object* v_00_u03b1_130_){
_start:
{
lean_object* v___f_131_; 
v___f_131_ = ((lean_object*)(l_Std_instToStreamArraySubarray___redArg___closed__0));
return v___f_131_;
}
}
LEAN_EXPORT lean_object* l_Std_instToStreamSubarray___redArg___lam__0(lean_object* v_a_132_){
_start:
{
lean_inc_ref(v_a_132_);
return v_a_132_;
}
}
LEAN_EXPORT lean_object* l_Std_instToStreamSubarray___redArg___lam__0___boxed(lean_object* v_a_133_){
_start:
{
lean_object* v_res_134_; 
v_res_134_ = l_Std_instToStreamSubarray___redArg___lam__0(v_a_133_);
lean_dec_ref(v_a_133_);
return v_res_134_;
}
}
LEAN_EXPORT lean_object* l_Std_instToStreamSubarray___redArg(){
_start:
{
lean_object* v___f_137_; 
v___f_137_ = ((lean_object*)(l_Std_instToStreamSubarray___redArg___closed__0));
return v___f_137_;
}
}
LEAN_EXPORT lean_object* l_Std_instToStreamSubarray___redArg___boxed(lean_object* v___dummy_138_){
_start:
{
lean_object* v_res_139_; 
v_res_139_ = l_Std_instToStreamSubarray___redArg();
return v_res_139_;
}
}
LEAN_EXPORT lean_object* l_Std_instToStreamSubarray(lean_object* v_00_u03b1_140_){
_start:
{
lean_object* v___f_141_; 
v___f_141_ = ((lean_object*)(l_Std_instToStreamSubarray___redArg___closed__0));
return v___f_141_;
}
}
LEAN_EXPORT lean_object* l_Std_instToStreamStringRaw___lam__0(lean_object* v_s_142_){
_start:
{
lean_object* v___x_143_; lean_object* v___x_144_; lean_object* v___x_145_; 
v___x_143_ = lean_unsigned_to_nat(0u);
v___x_144_ = lean_string_utf8_byte_size(v_s_142_);
v___x_145_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_145_, 0, v_s_142_);
lean_ctor_set(v___x_145_, 1, v___x_143_);
lean_ctor_set(v___x_145_, 2, v___x_144_);
return v___x_145_;
}
}
LEAN_EXPORT lean_object* l_Std_instToStreamRange___lam__0(lean_object* v_r_148_){
_start:
{
lean_inc_ref(v_r_148_);
return v_r_148_;
}
}
LEAN_EXPORT lean_object* l_Std_instToStreamRange___lam__0___boxed(lean_object* v_r_149_){
_start:
{
lean_object* v_res_150_; 
v_res_150_ = l_Std_instToStreamRange___lam__0(v_r_149_);
lean_dec_ref(v_r_149_);
return v_res_150_;
}
}
LEAN_EXPORT lean_object* l_Std_instStreamProd___redArg___lam__0(lean_object* v_inst_153_, lean_object* v_inst_154_, lean_object* v_x_155_){
_start:
{
lean_object* v_fst_156_; lean_object* v_snd_157_; lean_object* v___x_159_; uint8_t v_isShared_160_; uint8_t v_isSharedCheck_195_; 
v_fst_156_ = lean_ctor_get(v_x_155_, 0);
v_snd_157_ = lean_ctor_get(v_x_155_, 1);
v_isSharedCheck_195_ = !lean_is_exclusive(v_x_155_);
if (v_isSharedCheck_195_ == 0)
{
v___x_159_ = v_x_155_;
v_isShared_160_ = v_isSharedCheck_195_;
goto v_resetjp_158_;
}
else
{
lean_inc(v_snd_157_);
lean_inc(v_fst_156_);
lean_dec(v_x_155_);
v___x_159_ = lean_box(0);
v_isShared_160_ = v_isSharedCheck_195_;
goto v_resetjp_158_;
}
v_resetjp_158_:
{
lean_object* v___x_161_; 
v___x_161_ = lean_apply_1(v_inst_153_, v_fst_156_);
if (lean_obj_tag(v___x_161_) == 0)
{
lean_object* v___x_162_; 
lean_del_object(v___x_159_);
lean_dec(v_snd_157_);
lean_dec_ref(v_inst_154_);
v___x_162_ = lean_box(0);
return v___x_162_;
}
else
{
lean_object* v_val_163_; lean_object* v_fst_164_; lean_object* v_snd_165_; lean_object* v___x_167_; uint8_t v_isShared_168_; uint8_t v_isSharedCheck_194_; 
v_val_163_ = lean_ctor_get(v___x_161_, 0);
lean_inc(v_val_163_);
lean_dec_ref_known(v___x_161_, 1);
v_fst_164_ = lean_ctor_get(v_val_163_, 0);
v_snd_165_ = lean_ctor_get(v_val_163_, 1);
v_isSharedCheck_194_ = !lean_is_exclusive(v_val_163_);
if (v_isSharedCheck_194_ == 0)
{
v___x_167_ = v_val_163_;
v_isShared_168_ = v_isSharedCheck_194_;
goto v_resetjp_166_;
}
else
{
lean_inc(v_snd_165_);
lean_inc(v_fst_164_);
lean_dec(v_val_163_);
v___x_167_ = lean_box(0);
v_isShared_168_ = v_isSharedCheck_194_;
goto v_resetjp_166_;
}
v_resetjp_166_:
{
lean_object* v___x_169_; 
v___x_169_ = lean_apply_1(v_inst_154_, v_snd_157_);
if (lean_obj_tag(v___x_169_) == 0)
{
lean_object* v___x_170_; 
lean_del_object(v___x_167_);
lean_dec(v_snd_165_);
lean_dec(v_fst_164_);
lean_del_object(v___x_159_);
v___x_170_ = lean_box(0);
return v___x_170_;
}
else
{
lean_object* v_val_171_; lean_object* v___x_173_; uint8_t v_isShared_174_; uint8_t v_isSharedCheck_193_; 
v_val_171_ = lean_ctor_get(v___x_169_, 0);
v_isSharedCheck_193_ = !lean_is_exclusive(v___x_169_);
if (v_isSharedCheck_193_ == 0)
{
v___x_173_ = v___x_169_;
v_isShared_174_ = v_isSharedCheck_193_;
goto v_resetjp_172_;
}
else
{
lean_inc(v_val_171_);
lean_dec(v___x_169_);
v___x_173_ = lean_box(0);
v_isShared_174_ = v_isSharedCheck_193_;
goto v_resetjp_172_;
}
v_resetjp_172_:
{
lean_object* v_fst_175_; lean_object* v_snd_176_; lean_object* v___x_178_; uint8_t v_isShared_179_; uint8_t v_isSharedCheck_192_; 
v_fst_175_ = lean_ctor_get(v_val_171_, 0);
v_snd_176_ = lean_ctor_get(v_val_171_, 1);
v_isSharedCheck_192_ = !lean_is_exclusive(v_val_171_);
if (v_isSharedCheck_192_ == 0)
{
v___x_178_ = v_val_171_;
v_isShared_179_ = v_isSharedCheck_192_;
goto v_resetjp_177_;
}
else
{
lean_inc(v_snd_176_);
lean_inc(v_fst_175_);
lean_dec(v_val_171_);
v___x_178_ = lean_box(0);
v_isShared_179_ = v_isSharedCheck_192_;
goto v_resetjp_177_;
}
v_resetjp_177_:
{
lean_object* v___x_181_; 
if (v_isShared_179_ == 0)
{
lean_ctor_set(v___x_178_, 1, v_fst_175_);
lean_ctor_set(v___x_178_, 0, v_fst_164_);
v___x_181_ = v___x_178_;
goto v_reusejp_180_;
}
else
{
lean_object* v_reuseFailAlloc_191_; 
v_reuseFailAlloc_191_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_191_, 0, v_fst_164_);
lean_ctor_set(v_reuseFailAlloc_191_, 1, v_fst_175_);
v___x_181_ = v_reuseFailAlloc_191_;
goto v_reusejp_180_;
}
v_reusejp_180_:
{
lean_object* v___x_183_; 
if (v_isShared_168_ == 0)
{
lean_ctor_set(v___x_167_, 1, v_snd_176_);
lean_ctor_set(v___x_167_, 0, v_snd_165_);
v___x_183_ = v___x_167_;
goto v_reusejp_182_;
}
else
{
lean_object* v_reuseFailAlloc_190_; 
v_reuseFailAlloc_190_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_190_, 0, v_snd_165_);
lean_ctor_set(v_reuseFailAlloc_190_, 1, v_snd_176_);
v___x_183_ = v_reuseFailAlloc_190_;
goto v_reusejp_182_;
}
v_reusejp_182_:
{
lean_object* v___x_185_; 
if (v_isShared_160_ == 0)
{
lean_ctor_set(v___x_159_, 1, v___x_183_);
lean_ctor_set(v___x_159_, 0, v___x_181_);
v___x_185_ = v___x_159_;
goto v_reusejp_184_;
}
else
{
lean_object* v_reuseFailAlloc_189_; 
v_reuseFailAlloc_189_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_189_, 0, v___x_181_);
lean_ctor_set(v_reuseFailAlloc_189_, 1, v___x_183_);
v___x_185_ = v_reuseFailAlloc_189_;
goto v_reusejp_184_;
}
v_reusejp_184_:
{
lean_object* v___x_187_; 
if (v_isShared_174_ == 0)
{
lean_ctor_set(v___x_173_, 0, v___x_185_);
v___x_187_ = v___x_173_;
goto v_reusejp_186_;
}
else
{
lean_object* v_reuseFailAlloc_188_; 
v_reuseFailAlloc_188_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_188_, 0, v___x_185_);
v___x_187_ = v_reuseFailAlloc_188_;
goto v_reusejp_186_;
}
v_reusejp_186_:
{
return v___x_187_;
}
}
}
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_instStreamProd___redArg(lean_object* v_inst_196_, lean_object* v_inst_197_){
_start:
{
lean_object* v___f_198_; 
v___f_198_ = lean_alloc_closure((void*)(l_Std_instStreamProd___redArg___lam__0), 3, 2);
lean_closure_set(v___f_198_, 0, v_inst_196_);
lean_closure_set(v___f_198_, 1, v_inst_197_);
return v___f_198_;
}
}
LEAN_EXPORT lean_object* l_Std_instStreamProd(lean_object* v_00_u03c1_199_, lean_object* v_00_u03b1_200_, lean_object* v_00_u03b3_201_, lean_object* v_00_u03b2_202_, lean_object* v_inst_203_, lean_object* v_inst_204_){
_start:
{
lean_object* v___f_205_; 
v___f_205_ = lean_alloc_closure((void*)(l_Std_instStreamProd___redArg___lam__0), 3, 2);
lean_closure_set(v___f_205_, 0, v_inst_203_);
lean_closure_set(v___f_205_, 1, v_inst_204_);
return v___f_205_;
}
}
LEAN_EXPORT lean_object* l_Std_instStreamList___redArg___lam__0(lean_object* v_x_206_){
_start:
{
if (lean_obj_tag(v_x_206_) == 0)
{
lean_object* v___x_207_; 
v___x_207_ = lean_box(0);
return v___x_207_;
}
else
{
lean_object* v_head_208_; lean_object* v_tail_209_; lean_object* v___x_211_; uint8_t v_isShared_212_; uint8_t v_isSharedCheck_217_; 
v_head_208_ = lean_ctor_get(v_x_206_, 0);
v_tail_209_ = lean_ctor_get(v_x_206_, 1);
v_isSharedCheck_217_ = !lean_is_exclusive(v_x_206_);
if (v_isSharedCheck_217_ == 0)
{
v___x_211_ = v_x_206_;
v_isShared_212_ = v_isSharedCheck_217_;
goto v_resetjp_210_;
}
else
{
lean_inc(v_tail_209_);
lean_inc(v_head_208_);
lean_dec(v_x_206_);
v___x_211_ = lean_box(0);
v_isShared_212_ = v_isSharedCheck_217_;
goto v_resetjp_210_;
}
v_resetjp_210_:
{
lean_object* v___x_214_; 
if (v_isShared_212_ == 0)
{
lean_ctor_set_tag(v___x_211_, 0);
v___x_214_ = v___x_211_;
goto v_reusejp_213_;
}
else
{
lean_object* v_reuseFailAlloc_216_; 
v_reuseFailAlloc_216_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_216_, 0, v_head_208_);
lean_ctor_set(v_reuseFailAlloc_216_, 1, v_tail_209_);
v___x_214_ = v_reuseFailAlloc_216_;
goto v_reusejp_213_;
}
v_reusejp_213_:
{
lean_object* v___x_215_; 
v___x_215_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_215_, 0, v___x_214_);
return v___x_215_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_instStreamList___redArg(){
_start:
{
lean_object* v___f_220_; 
v___f_220_ = ((lean_object*)(l_Std_instStreamList___redArg___closed__0));
return v___f_220_;
}
}
LEAN_EXPORT lean_object* l_Std_instStreamList___redArg___boxed(lean_object* v___dummy_221_){
_start:
{
lean_object* v_res_222_; 
v_res_222_ = l_Std_instStreamList___redArg();
return v_res_222_;
}
}
LEAN_EXPORT lean_object* l_Std_instStreamList(lean_object* v_00_u03b1_223_){
_start:
{
lean_object* v___f_224_; 
v___f_224_ = ((lean_object*)(l_Std_instStreamList___redArg___closed__0));
return v___f_224_;
}
}
LEAN_EXPORT lean_object* l_Std_instStreamSubarray___redArg___lam__0(lean_object* v_s_225_){
_start:
{
lean_object* v_array_226_; lean_object* v_start_227_; lean_object* v_stop_228_; lean_object* v___x_230_; uint8_t v_isShared_231_; uint8_t v_isSharedCheck_242_; 
v_array_226_ = lean_ctor_get(v_s_225_, 0);
v_start_227_ = lean_ctor_get(v_s_225_, 1);
v_stop_228_ = lean_ctor_get(v_s_225_, 2);
v_isSharedCheck_242_ = !lean_is_exclusive(v_s_225_);
if (v_isSharedCheck_242_ == 0)
{
v___x_230_ = v_s_225_;
v_isShared_231_ = v_isSharedCheck_242_;
goto v_resetjp_229_;
}
else
{
lean_inc(v_stop_228_);
lean_inc(v_start_227_);
lean_inc(v_array_226_);
lean_dec(v_s_225_);
v___x_230_ = lean_box(0);
v_isShared_231_ = v_isSharedCheck_242_;
goto v_resetjp_229_;
}
v_resetjp_229_:
{
uint8_t v___x_232_; 
v___x_232_ = lean_nat_dec_lt(v_start_227_, v_stop_228_);
if (v___x_232_ == 0)
{
lean_object* v___x_233_; 
lean_del_object(v___x_230_);
lean_dec(v_stop_228_);
lean_dec(v_start_227_);
lean_dec_ref(v_array_226_);
v___x_233_ = lean_box(0);
return v___x_233_;
}
else
{
lean_object* v___x_234_; lean_object* v___x_235_; lean_object* v___x_236_; lean_object* v___x_238_; 
v___x_234_ = lean_array_fget(v_array_226_, v_start_227_);
v___x_235_ = lean_unsigned_to_nat(1u);
v___x_236_ = lean_nat_add(v_start_227_, v___x_235_);
lean_dec(v_start_227_);
if (v_isShared_231_ == 0)
{
lean_ctor_set(v___x_230_, 1, v___x_236_);
v___x_238_ = v___x_230_;
goto v_reusejp_237_;
}
else
{
lean_object* v_reuseFailAlloc_241_; 
v_reuseFailAlloc_241_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_241_, 0, v_array_226_);
lean_ctor_set(v_reuseFailAlloc_241_, 1, v___x_236_);
lean_ctor_set(v_reuseFailAlloc_241_, 2, v_stop_228_);
v___x_238_ = v_reuseFailAlloc_241_;
goto v_reusejp_237_;
}
v_reusejp_237_:
{
lean_object* v___x_239_; lean_object* v___x_240_; 
v___x_239_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_239_, 0, v___x_234_);
lean_ctor_set(v___x_239_, 1, v___x_238_);
v___x_240_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_240_, 0, v___x_239_);
return v___x_240_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_instStreamSubarray___redArg(){
_start:
{
lean_object* v___f_245_; 
v___f_245_ = ((lean_object*)(l_Std_instStreamSubarray___redArg___closed__0));
return v___f_245_;
}
}
LEAN_EXPORT lean_object* l_Std_instStreamSubarray___redArg___boxed(lean_object* v___dummy_246_){
_start:
{
lean_object* v_res_247_; 
v_res_247_ = l_Std_instStreamSubarray___redArg();
return v_res_247_;
}
}
LEAN_EXPORT lean_object* l_Std_instStreamSubarray(lean_object* v_00_u03b1_248_){
_start:
{
lean_object* v___f_249_; 
v___f_249_ = ((lean_object*)(l_Std_instStreamSubarray___redArg___closed__0));
return v___f_249_;
}
}
LEAN_EXPORT lean_object* l_Std_instStreamRangeNat___lam__0(lean_object* v_r_250_){
_start:
{
lean_object* v_start_251_; lean_object* v_stop_252_; lean_object* v_step_253_; lean_object* v___x_255_; uint8_t v_isShared_256_; uint8_t v_isSharedCheck_265_; 
v_start_251_ = lean_ctor_get(v_r_250_, 0);
v_stop_252_ = lean_ctor_get(v_r_250_, 1);
v_step_253_ = lean_ctor_get(v_r_250_, 2);
v_isSharedCheck_265_ = !lean_is_exclusive(v_r_250_);
if (v_isSharedCheck_265_ == 0)
{
v___x_255_ = v_r_250_;
v_isShared_256_ = v_isSharedCheck_265_;
goto v_resetjp_254_;
}
else
{
lean_inc(v_step_253_);
lean_inc(v_stop_252_);
lean_inc(v_start_251_);
lean_dec(v_r_250_);
v___x_255_ = lean_box(0);
v_isShared_256_ = v_isSharedCheck_265_;
goto v_resetjp_254_;
}
v_resetjp_254_:
{
uint8_t v___x_257_; 
v___x_257_ = lean_nat_dec_lt(v_start_251_, v_stop_252_);
if (v___x_257_ == 0)
{
lean_object* v___x_258_; 
lean_del_object(v___x_255_);
lean_dec(v_step_253_);
lean_dec(v_stop_252_);
lean_dec(v_start_251_);
v___x_258_ = lean_box(0);
return v___x_258_;
}
else
{
lean_object* v___x_259_; lean_object* v___x_261_; 
v___x_259_ = lean_nat_add(v_start_251_, v_step_253_);
if (v_isShared_256_ == 0)
{
lean_ctor_set(v___x_255_, 0, v___x_259_);
v___x_261_ = v___x_255_;
goto v_reusejp_260_;
}
else
{
lean_object* v_reuseFailAlloc_264_; 
v_reuseFailAlloc_264_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_264_, 0, v___x_259_);
lean_ctor_set(v_reuseFailAlloc_264_, 1, v_stop_252_);
lean_ctor_set(v_reuseFailAlloc_264_, 2, v_step_253_);
v___x_261_ = v_reuseFailAlloc_264_;
goto v_reusejp_260_;
}
v_reusejp_260_:
{
lean_object* v___x_262_; lean_object* v___x_263_; 
v___x_262_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_262_, 0, v_start_251_);
lean_ctor_set(v___x_262_, 1, v___x_261_);
v___x_263_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_263_, 0, v___x_262_);
return v___x_263_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Stream_next_x3f___redArg(lean_object* v_self_268_, lean_object* v_a_269_){
_start:
{
lean_object* v___x_270_; 
v___x_270_ = lean_apply_1(v_self_268_, v_a_269_);
return v___x_270_;
}
}
LEAN_EXPORT lean_object* l_Stream_next_x3f(lean_object* v_stream_271_, lean_object* v_value_272_, lean_object* v_self_273_, lean_object* v_a_274_){
_start:
{
lean_object* v___x_275_; 
v___x_275_ = lean_apply_1(v_self_273_, v_a_274_);
return v___x_275_;
}
}
LEAN_EXPORT lean_object* l_ToStream_toStream___redArg(lean_object* v_self_276_, lean_object* v_a_277_){
_start:
{
lean_object* v___x_278_; 
v___x_278_ = lean_apply_1(v_self_276_, v_a_277_);
return v___x_278_;
}
}
LEAN_EXPORT lean_object* l_ToStream_toStream(lean_object* v_collection_279_, lean_object* v_stream_280_, lean_object* v_self_281_, lean_object* v_a_282_){
_start:
{
lean_object* v___x_283_; 
v___x_283_ = lean_apply_1(v_self_281_, v_a_282_);
return v___x_283_;
}
}
lean_object* runtime_initialize_Init_Data_Range(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Array_Subarray(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Slice_Array_Basic(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Init_Data_Stream(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Data_Range(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Array_Subarray(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Slice_Array_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Init_Data_Stream(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Data_Range(uint8_t builtin);
lean_object* initialize_Init_Data_Array_Subarray(uint8_t builtin);
lean_object* initialize_Init_Data_Slice_Array_Basic(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Init_Data_Stream(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Data_Range(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Array_Subarray(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Slice_Array_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Stream(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Init_Data_Stream(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Init_Data_Stream(builtin);
}
#ifdef __cplusplus
}
#endif
