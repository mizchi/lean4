// Lean compiler output
// Module: Lean.Compiler.IR.Sorry
// Imports: public import Lean.Compiler.IR.CompilerM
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
lean_object* l_Lean_Name_mkStr1(lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(lean_object*, lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* l_Lean_IR_findRecordedSorryDep_x3f(lean_object*, lean_object*);
lean_object* l_Lean_IR_findDecl___redArg(lean_object*, lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* l_Lean_IR_Alt_body(lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t l_Lean_IR_FnBody_isTerminal(lean_object*);
lean_object* l_Lean_IR_FnBody_body(lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(lean_object*, lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
static const lean_string_object l___private_Lean_Compiler_IR_Sorry_0__Lean_IR_Sorry_visitExpr_getSorryDepFor_x3f___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "sorryAx"};
static const lean_object* l___private_Lean_Compiler_IR_Sorry_0__Lean_IR_Sorry_visitExpr_getSorryDepFor_x3f___redArg___closed__0 = (const lean_object*)&l___private_Lean_Compiler_IR_Sorry_0__Lean_IR_Sorry_visitExpr_getSorryDepFor_x3f___redArg___closed__0_value;
static const lean_ctor_object l___private_Lean_Compiler_IR_Sorry_0__Lean_IR_Sorry_visitExpr_getSorryDepFor_x3f___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Compiler_IR_Sorry_0__Lean_IR_Sorry_visitExpr_getSorryDepFor_x3f___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(196, 190, 164, 146, 38, 179, 69, 72)}};
static const lean_object* l___private_Lean_Compiler_IR_Sorry_0__Lean_IR_Sorry_visitExpr_getSorryDepFor_x3f___redArg___closed__1 = (const lean_object*)&l___private_Lean_Compiler_IR_Sorry_0__Lean_IR_Sorry_visitExpr_getSorryDepFor_x3f___redArg___closed__1_value;
static const lean_ctor_object l___private_Lean_Compiler_IR_Sorry_0__Lean_IR_Sorry_visitExpr_getSorryDepFor_x3f___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_Compiler_IR_Sorry_0__Lean_IR_Sorry_visitExpr_getSorryDepFor_x3f___redArg___closed__2 = (const lean_object*)&l___private_Lean_Compiler_IR_Sorry_0__Lean_IR_Sorry_visitExpr_getSorryDepFor_x3f___redArg___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_Sorry_0__Lean_IR_Sorry_visitExpr_getSorryDepFor_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_Sorry_0__Lean_IR_Sorry_visitExpr_getSorryDepFor_x3f___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_Sorry_0__Lean_IR_Sorry_visitExpr_getSorryDepFor_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_Sorry_0__Lean_IR_Sorry_visitExpr_getSorryDepFor_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_Sorry_visitExpr___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_Sorry_visitExpr___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_Sorry_visitExpr(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_Sorry_visitExpr___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_Sorry_visitFnBody(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_Sorry_visitFnBody_spec__0(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_Sorry_visitFnBody_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_Sorry_visitFnBody___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_Sorry_visitDecl(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_Sorry_visitDecl___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_Sorry_collect_spec__0(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_Sorry_collect_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_Sorry_collect___flat(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_Sorry_collect___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_Sorry_collect(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_Sorry_collect___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_updateSorryDep_spec__0___flat(lean_object*, uint8_t, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_updateSorryDep_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_updateSorryDep(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_IR_updateSorryDep___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_updateSorryDep_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_updateSorryDep_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_Sorry_0__Lean_IR_Sorry_visitExpr_getSorryDepFor_x3f___redArg(lean_object* v_f_6_, lean_object* v_a_7_, lean_object* v_a_8_){
_start:
{
lean_object* v___x_10_; uint8_t v___x_11_; 
v___x_10_ = ((lean_object*)(l___private_Lean_Compiler_IR_Sorry_0__Lean_IR_Sorry_visitExpr_getSorryDepFor_x3f___redArg___closed__1));
v___x_11_ = lean_name_eq(v_f_6_, v___x_10_);
if (v___x_11_ == 0)
{
lean_object* v_localSorryMap_12_; lean_object* v_g_14_; lean_object* v___y_15_; lean_object* v___x_23_; 
v_localSorryMap_12_ = lean_ctor_get(v_a_7_, 0);
v___x_23_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_localSorryMap_12_, v_f_6_);
if (lean_obj_tag(v___x_23_) == 1)
{
lean_object* v_val_24_; 
v_val_24_ = lean_ctor_get(v___x_23_, 0);
lean_inc(v_val_24_);
lean_dec_ref_known(v___x_23_, 1);
v_g_14_ = v_val_24_;
v___y_15_ = v_a_7_;
goto v___jp_13_;
}
else
{
lean_object* v___y_26_; lean_object* v___y_27_; lean_object* v___x_35_; 
lean_dec(v___x_23_);
lean_inc(v_f_6_);
v___x_35_ = l_Lean_IR_findDecl___redArg(v_f_6_, v_a_8_);
if (lean_obj_tag(v___x_35_) == 0)
{
lean_object* v_a_36_; 
v_a_36_ = lean_ctor_get(v___x_35_, 0);
lean_inc(v_a_36_);
lean_dec_ref_known(v___x_35_, 1);
if (lean_obj_tag(v_a_36_) == 1)
{
lean_object* v_val_37_; 
v_val_37_ = lean_ctor_get(v_a_36_, 0);
lean_inc(v_val_37_);
lean_dec_ref_known(v_a_36_, 1);
if (lean_obj_tag(v_val_37_) == 0)
{
lean_object* v_info_38_; lean_object* v_sorryDep_x3f_39_; 
v_info_38_ = lean_ctor_get(v_val_37_, 4);
lean_inc_ref(v_info_38_);
lean_dec_ref_known(v_val_37_, 5);
v_sorryDep_x3f_39_ = lean_ctor_get(v_info_38_, 0);
lean_inc(v_sorryDep_x3f_39_);
lean_dec_ref(v_info_38_);
if (lean_obj_tag(v_sorryDep_x3f_39_) == 1)
{
lean_object* v_val_40_; 
v_val_40_ = lean_ctor_get(v_sorryDep_x3f_39_, 0);
lean_inc(v_val_40_);
lean_dec_ref_known(v_sorryDep_x3f_39_, 1);
v_g_14_ = v_val_40_;
v___y_15_ = v_a_7_;
goto v___jp_13_;
}
else
{
lean_dec(v_sorryDep_x3f_39_);
v___y_26_ = v_a_7_;
v___y_27_ = v_a_8_;
goto v___jp_25_;
}
}
else
{
lean_dec(v_val_37_);
v___y_26_ = v_a_7_;
v___y_27_ = v_a_8_;
goto v___jp_25_;
}
}
else
{
lean_dec(v_a_36_);
v___y_26_ = v_a_7_;
v___y_27_ = v_a_8_;
goto v___jp_25_;
}
}
else
{
lean_object* v_a_41_; lean_object* v___x_43_; uint8_t v_isShared_44_; uint8_t v_isSharedCheck_48_; 
lean_dec_ref(v_a_7_);
lean_dec(v_f_6_);
v_a_41_ = lean_ctor_get(v___x_35_, 0);
v_isSharedCheck_48_ = !lean_is_exclusive(v___x_35_);
if (v_isSharedCheck_48_ == 0)
{
v___x_43_ = v___x_35_;
v_isShared_44_ = v_isSharedCheck_48_;
goto v_resetjp_42_;
}
else
{
lean_inc(v_a_41_);
lean_dec(v___x_35_);
v___x_43_ = lean_box(0);
v_isShared_44_ = v_isSharedCheck_48_;
goto v_resetjp_42_;
}
v_resetjp_42_:
{
lean_object* v___x_46_; 
if (v_isShared_44_ == 0)
{
v___x_46_ = v___x_43_;
goto v_reusejp_45_;
}
else
{
lean_object* v_reuseFailAlloc_47_; 
v_reuseFailAlloc_47_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_47_, 0, v_a_41_);
v___x_46_ = v_reuseFailAlloc_47_;
goto v_reusejp_45_;
}
v_reusejp_45_:
{
return v___x_46_;
}
}
}
v___jp_25_:
{
lean_object* v___x_28_; lean_object* v_env_29_; lean_object* v___x_30_; 
v___x_28_ = lean_st_ref_get(v___y_27_);
v_env_29_ = lean_ctor_get(v___x_28_, 0);
lean_inc_ref(v_env_29_);
lean_dec(v___x_28_);
lean_inc(v_f_6_);
v___x_30_ = l_Lean_IR_findRecordedSorryDep_x3f(v_env_29_, v_f_6_);
if (lean_obj_tag(v___x_30_) == 1)
{
lean_object* v_val_31_; 
v_val_31_ = lean_ctor_get(v___x_30_, 0);
lean_inc(v_val_31_);
lean_dec_ref_known(v___x_30_, 1);
v_g_14_ = v_val_31_;
v___y_15_ = v___y_26_;
goto v___jp_13_;
}
else
{
lean_object* v___x_32_; lean_object* v___x_33_; lean_object* v___x_34_; 
lean_dec(v___x_30_);
lean_dec(v_f_6_);
v___x_32_ = ((lean_object*)(l___private_Lean_Compiler_IR_Sorry_0__Lean_IR_Sorry_visitExpr_getSorryDepFor_x3f___redArg___closed__2));
v___x_33_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_33_, 0, v___x_32_);
lean_ctor_set(v___x_33_, 1, v___y_26_);
v___x_34_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_34_, 0, v___x_33_);
return v___x_34_;
}
}
}
v___jp_13_:
{
uint8_t v___x_16_; 
v___x_16_ = lean_name_eq(v_g_14_, v___x_10_);
if (v___x_16_ == 0)
{
lean_object* v___x_17_; lean_object* v___x_18_; lean_object* v___x_19_; 
lean_dec(v_f_6_);
v___x_17_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_17_, 0, v_g_14_);
v___x_18_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_18_, 0, v___x_17_);
lean_ctor_set(v___x_18_, 1, v___y_15_);
v___x_19_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_19_, 0, v___x_18_);
return v___x_19_;
}
else
{
lean_object* v___x_20_; lean_object* v___x_21_; lean_object* v___x_22_; 
lean_dec(v_g_14_);
v___x_20_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_20_, 0, v_f_6_);
v___x_21_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_21_, 0, v___x_20_);
lean_ctor_set(v___x_21_, 1, v___y_15_);
v___x_22_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_22_, 0, v___x_21_);
return v___x_22_;
}
}
}
else
{
lean_object* v___x_49_; lean_object* v___x_50_; lean_object* v___x_51_; 
v___x_49_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_49_, 0, v_f_6_);
v___x_50_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_50_, 0, v___x_49_);
lean_ctor_set(v___x_50_, 1, v_a_7_);
v___x_51_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_51_, 0, v___x_50_);
return v___x_51_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_Sorry_0__Lean_IR_Sorry_visitExpr_getSorryDepFor_x3f___redArg___boxed(lean_object* v_f_52_, lean_object* v_a_53_, lean_object* v_a_54_, lean_object* v_a_55_){
_start:
{
lean_object* v_res_56_; 
v_res_56_ = l___private_Lean_Compiler_IR_Sorry_0__Lean_IR_Sorry_visitExpr_getSorryDepFor_x3f___redArg(v_f_52_, v_a_53_, v_a_54_);
lean_dec(v_a_54_);
return v_res_56_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_Sorry_0__Lean_IR_Sorry_visitExpr_getSorryDepFor_x3f(lean_object* v_f_57_, lean_object* v_a_58_, lean_object* v_a_59_, lean_object* v_a_60_){
_start:
{
lean_object* v___x_62_; 
v___x_62_ = l___private_Lean_Compiler_IR_Sorry_0__Lean_IR_Sorry_visitExpr_getSorryDepFor_x3f___redArg(v_f_57_, v_a_58_, v_a_60_);
return v___x_62_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_IR_Sorry_0__Lean_IR_Sorry_visitExpr_getSorryDepFor_x3f___boxed(lean_object* v_f_63_, lean_object* v_a_64_, lean_object* v_a_65_, lean_object* v_a_66_, lean_object* v_a_67_){
_start:
{
lean_object* v_res_68_; 
v_res_68_ = l___private_Lean_Compiler_IR_Sorry_0__Lean_IR_Sorry_visitExpr_getSorryDepFor_x3f(v_f_63_, v_a_64_, v_a_65_, v_a_66_);
lean_dec(v_a_66_);
lean_dec_ref(v_a_65_);
return v_res_68_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_Sorry_visitExpr___redArg(lean_object* v_x_69_, lean_object* v_a_70_, lean_object* v_a_71_){
_start:
{
switch(lean_obj_tag(v_x_69_))
{
case 6:
{
lean_object* v_c_73_; lean_object* v___x_74_; 
v_c_73_ = lean_ctor_get(v_x_69_, 0);
lean_inc(v_c_73_);
lean_dec_ref_known(v_x_69_, 2);
v___x_74_ = l___private_Lean_Compiler_IR_Sorry_0__Lean_IR_Sorry_visitExpr_getSorryDepFor_x3f___redArg(v_c_73_, v_a_70_, v_a_71_);
return v___x_74_;
}
case 7:
{
lean_object* v_c_75_; lean_object* v___x_76_; 
v_c_75_ = lean_ctor_get(v_x_69_, 0);
lean_inc(v_c_75_);
lean_dec_ref_known(v_x_69_, 2);
v___x_76_ = l___private_Lean_Compiler_IR_Sorry_0__Lean_IR_Sorry_visitExpr_getSorryDepFor_x3f___redArg(v_c_75_, v_a_70_, v_a_71_);
return v___x_76_;
}
default: 
{
lean_object* v___x_77_; lean_object* v___x_78_; lean_object* v___x_79_; 
lean_dec_ref(v_x_69_);
v___x_77_ = ((lean_object*)(l___private_Lean_Compiler_IR_Sorry_0__Lean_IR_Sorry_visitExpr_getSorryDepFor_x3f___redArg___closed__2));
v___x_78_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_78_, 0, v___x_77_);
lean_ctor_set(v___x_78_, 1, v_a_70_);
v___x_79_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_79_, 0, v___x_78_);
return v___x_79_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_Sorry_visitExpr___redArg___boxed(lean_object* v_x_80_, lean_object* v_a_81_, lean_object* v_a_82_, lean_object* v_a_83_){
_start:
{
lean_object* v_res_84_; 
v_res_84_ = l_Lean_IR_Sorry_visitExpr___redArg(v_x_80_, v_a_81_, v_a_82_);
lean_dec(v_a_82_);
return v_res_84_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_Sorry_visitExpr(lean_object* v_x_85_, lean_object* v_a_86_, lean_object* v_a_87_, lean_object* v_a_88_){
_start:
{
lean_object* v___x_90_; 
v___x_90_ = l_Lean_IR_Sorry_visitExpr___redArg(v_x_85_, v_a_86_, v_a_88_);
return v___x_90_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_Sorry_visitExpr___boxed(lean_object* v_x_91_, lean_object* v_a_92_, lean_object* v_a_93_, lean_object* v_a_94_, lean_object* v_a_95_){
_start:
{
lean_object* v_res_96_; 
v_res_96_ = l_Lean_IR_Sorry_visitExpr(v_x_91_, v_a_92_, v_a_93_, v_a_94_);
lean_dec(v_a_94_);
lean_dec_ref(v_a_93_);
return v_res_96_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_Sorry_visitFnBody(lean_object* v_b_97_, lean_object* v_a_98_, lean_object* v_a_99_, lean_object* v_a_100_){
_start:
{
switch(lean_obj_tag(v_b_97_))
{
case 0:
{
lean_object* v_e_102_; lean_object* v_b_103_; lean_object* v___x_104_; 
v_e_102_ = lean_ctor_get(v_b_97_, 2);
lean_inc_ref(v_e_102_);
v_b_103_ = lean_ctor_get(v_b_97_, 3);
lean_inc(v_b_103_);
lean_dec_ref_known(v_b_97_, 4);
v___x_104_ = l_Lean_IR_Sorry_visitExpr___redArg(v_e_102_, v_a_98_, v_a_100_);
if (lean_obj_tag(v___x_104_) == 0)
{
lean_object* v_a_105_; lean_object* v_fst_106_; 
v_a_105_ = lean_ctor_get(v___x_104_, 0);
v_fst_106_ = lean_ctor_get(v_a_105_, 0);
if (lean_obj_tag(v_fst_106_) == 0)
{
lean_dec(v_b_103_);
return v___x_104_;
}
else
{
lean_object* v_snd_107_; 
lean_inc(v_a_105_);
lean_dec_ref_known(v___x_104_, 1);
v_snd_107_ = lean_ctor_get(v_a_105_, 1);
lean_inc(v_snd_107_);
lean_dec(v_a_105_);
v_b_97_ = v_b_103_;
v_a_98_ = v_snd_107_;
goto _start;
}
}
else
{
lean_dec(v_b_103_);
return v___x_104_;
}
}
case 1:
{
lean_object* v_v_109_; lean_object* v_b_110_; lean_object* v___x_111_; 
v_v_109_ = lean_ctor_get(v_b_97_, 2);
lean_inc(v_v_109_);
v_b_110_ = lean_ctor_get(v_b_97_, 3);
lean_inc(v_b_110_);
lean_dec_ref_known(v_b_97_, 4);
v___x_111_ = l_Lean_IR_Sorry_visitFnBody(v_v_109_, v_a_98_, v_a_99_, v_a_100_);
if (lean_obj_tag(v___x_111_) == 0)
{
lean_object* v_a_112_; lean_object* v_fst_113_; 
v_a_112_ = lean_ctor_get(v___x_111_, 0);
v_fst_113_ = lean_ctor_get(v_a_112_, 0);
if (lean_obj_tag(v_fst_113_) == 0)
{
lean_dec(v_b_110_);
return v___x_111_;
}
else
{
lean_object* v_snd_114_; 
lean_inc(v_a_112_);
lean_dec_ref_known(v___x_111_, 1);
v_snd_114_ = lean_ctor_get(v_a_112_, 1);
lean_inc(v_snd_114_);
lean_dec(v_a_112_);
v_b_97_ = v_b_110_;
v_a_98_ = v_snd_114_;
goto _start;
}
}
else
{
lean_dec(v_b_110_);
return v___x_111_;
}
}
case 9:
{
lean_object* v_cs_116_; lean_object* v___x_117_; lean_object* v___x_118_; lean_object* v___x_119_; uint8_t v___x_120_; 
v_cs_116_ = lean_ctor_get(v_b_97_, 3);
lean_inc_ref(v_cs_116_);
lean_dec_ref_known(v_b_97_, 4);
v___x_117_ = lean_unsigned_to_nat(0u);
v___x_118_ = lean_array_get_size(v_cs_116_);
v___x_119_ = lean_box(0);
v___x_120_ = lean_nat_dec_lt(v___x_117_, v___x_118_);
if (v___x_120_ == 0)
{
lean_object* v___x_121_; lean_object* v___x_122_; lean_object* v___x_123_; 
lean_dec_ref(v_cs_116_);
v___x_121_ = ((lean_object*)(l___private_Lean_Compiler_IR_Sorry_0__Lean_IR_Sorry_visitExpr_getSorryDepFor_x3f___redArg___closed__2));
v___x_122_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_122_, 0, v___x_121_);
lean_ctor_set(v___x_122_, 1, v_a_98_);
v___x_123_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_123_, 0, v___x_122_);
return v___x_123_;
}
else
{
size_t v___x_124_; size_t v___x_125_; lean_object* v___x_126_; 
v___x_124_ = ((size_t)0ULL);
v___x_125_ = lean_usize_of_nat(v___x_118_);
v___x_126_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_Sorry_visitFnBody_spec__0(v_cs_116_, v___x_124_, v___x_125_, v___x_119_, v_a_98_, v_a_99_, v_a_100_);
lean_dec_ref(v_cs_116_);
return v___x_126_;
}
}
default: 
{
uint8_t v___x_127_; 
v___x_127_ = l_Lean_IR_FnBody_isTerminal(v_b_97_);
if (v___x_127_ == 0)
{
lean_object* v___x_128_; 
v___x_128_ = l_Lean_IR_FnBody_body(v_b_97_);
lean_dec(v_b_97_);
v_b_97_ = v___x_128_;
goto _start;
}
else
{
lean_object* v___x_130_; lean_object* v___x_131_; lean_object* v___x_132_; 
lean_dec(v_b_97_);
v___x_130_ = ((lean_object*)(l___private_Lean_Compiler_IR_Sorry_0__Lean_IR_Sorry_visitExpr_getSorryDepFor_x3f___redArg___closed__2));
v___x_131_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_131_, 0, v___x_130_);
lean_ctor_set(v___x_131_, 1, v_a_98_);
v___x_132_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_132_, 0, v___x_131_);
return v___x_132_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_Sorry_visitFnBody_spec__0(lean_object* v_as_133_, size_t v_i_134_, size_t v_stop_135_, lean_object* v_b_136_, lean_object* v___y_137_, lean_object* v___y_138_, lean_object* v___y_139_){
_start:
{
uint8_t v___x_141_; 
v___x_141_ = lean_usize_dec_eq(v_i_134_, v_stop_135_);
if (v___x_141_ == 0)
{
lean_object* v___x_142_; lean_object* v___x_143_; lean_object* v___x_144_; 
v___x_142_ = lean_array_uget_borrowed(v_as_133_, v_i_134_);
v___x_143_ = l_Lean_IR_Alt_body(v___x_142_);
v___x_144_ = l_Lean_IR_Sorry_visitFnBody(v___x_143_, v___y_137_, v___y_138_, v___y_139_);
if (lean_obj_tag(v___x_144_) == 0)
{
lean_object* v_a_145_; lean_object* v_fst_146_; 
v_a_145_ = lean_ctor_get(v___x_144_, 0);
v_fst_146_ = lean_ctor_get(v_a_145_, 0);
if (lean_obj_tag(v_fst_146_) == 0)
{
return v___x_144_;
}
else
{
lean_object* v_snd_147_; lean_object* v_a_148_; size_t v___x_149_; size_t v___x_150_; 
lean_inc_ref(v_fst_146_);
lean_inc(v_a_145_);
lean_dec_ref_known(v___x_144_, 1);
v_snd_147_ = lean_ctor_get(v_a_145_, 1);
lean_inc(v_snd_147_);
lean_dec(v_a_145_);
v_a_148_ = lean_ctor_get(v_fst_146_, 0);
lean_inc(v_a_148_);
lean_dec_ref_known(v_fst_146_, 1);
v___x_149_ = ((size_t)1ULL);
v___x_150_ = lean_usize_add(v_i_134_, v___x_149_);
v_i_134_ = v___x_150_;
v_b_136_ = v_a_148_;
v___y_137_ = v_snd_147_;
goto _start;
}
}
else
{
return v___x_144_;
}
}
else
{
lean_object* v___x_152_; lean_object* v___x_153_; lean_object* v___x_154_; 
v___x_152_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_152_, 0, v_b_136_);
v___x_153_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_153_, 0, v___x_152_);
lean_ctor_set(v___x_153_, 1, v___y_137_);
v___x_154_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_154_, 0, v___x_153_);
return v___x_154_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_Sorry_visitFnBody_spec__0___boxed(lean_object* v_as_155_, lean_object* v_i_156_, lean_object* v_stop_157_, lean_object* v_b_158_, lean_object* v___y_159_, lean_object* v___y_160_, lean_object* v___y_161_, lean_object* v___y_162_){
_start:
{
size_t v_i_boxed_163_; size_t v_stop_boxed_164_; lean_object* v_res_165_; 
v_i_boxed_163_ = lean_unbox_usize(v_i_156_);
lean_dec(v_i_156_);
v_stop_boxed_164_ = lean_unbox_usize(v_stop_157_);
lean_dec(v_stop_157_);
v_res_165_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_Sorry_visitFnBody_spec__0(v_as_155_, v_i_boxed_163_, v_stop_boxed_164_, v_b_158_, v___y_159_, v___y_160_, v___y_161_);
lean_dec(v___y_161_);
lean_dec_ref(v___y_160_);
lean_dec_ref(v_as_155_);
return v_res_165_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_Sorry_visitFnBody___boxed(lean_object* v_b_166_, lean_object* v_a_167_, lean_object* v_a_168_, lean_object* v_a_169_, lean_object* v_a_170_){
_start:
{
lean_object* v_res_171_; 
v_res_171_ = l_Lean_IR_Sorry_visitFnBody(v_b_166_, v_a_167_, v_a_168_, v_a_169_);
lean_dec(v_a_169_);
lean_dec_ref(v_a_168_);
return v_res_171_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_Sorry_visitDecl(lean_object* v_d_172_, lean_object* v_a_173_, lean_object* v_a_174_, lean_object* v_a_175_){
_start:
{
if (lean_obj_tag(v_d_172_) == 0)
{
lean_object* v_f_177_; lean_object* v_body_178_; lean_object* v_localSorryMap_179_; lean_object* v___x_180_; 
v_f_177_ = lean_ctor_get(v_d_172_, 0);
lean_inc(v_f_177_);
v_body_178_ = lean_ctor_get(v_d_172_, 3);
lean_inc(v_body_178_);
lean_dec_ref_known(v_d_172_, 5);
v_localSorryMap_179_ = lean_ctor_get(v_a_173_, 0);
v___x_180_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_localSorryMap_179_, v_f_177_);
if (lean_obj_tag(v___x_180_) == 0)
{
lean_object* v___x_181_; 
v___x_181_ = l_Lean_IR_Sorry_visitFnBody(v_body_178_, v_a_173_, v_a_174_, v_a_175_);
if (lean_obj_tag(v___x_181_) == 0)
{
lean_object* v_a_182_; lean_object* v___x_184_; uint8_t v_isShared_185_; uint8_t v_isSharedCheck_224_; 
v_a_182_ = lean_ctor_get(v___x_181_, 0);
v_isSharedCheck_224_ = !lean_is_exclusive(v___x_181_);
if (v_isSharedCheck_224_ == 0)
{
v___x_184_ = v___x_181_;
v_isShared_185_ = v_isSharedCheck_224_;
goto v_resetjp_183_;
}
else
{
lean_inc(v_a_182_);
lean_dec(v___x_181_);
v___x_184_ = lean_box(0);
v_isShared_185_ = v_isSharedCheck_224_;
goto v_resetjp_183_;
}
v_resetjp_183_:
{
lean_object* v_fst_186_; 
v_fst_186_ = lean_ctor_get(v_a_182_, 0);
if (lean_obj_tag(v_fst_186_) == 0)
{
lean_object* v_snd_187_; lean_object* v___x_189_; uint8_t v_isShared_190_; uint8_t v_isSharedCheck_209_; 
lean_inc_ref(v_fst_186_);
v_snd_187_ = lean_ctor_get(v_a_182_, 1);
v_isSharedCheck_209_ = !lean_is_exclusive(v_a_182_);
if (v_isSharedCheck_209_ == 0)
{
lean_object* v_unused_210_; 
v_unused_210_ = lean_ctor_get(v_a_182_, 0);
lean_dec(v_unused_210_);
v___x_189_ = v_a_182_;
v_isShared_190_ = v_isSharedCheck_209_;
goto v_resetjp_188_;
}
else
{
lean_inc(v_snd_187_);
lean_dec(v_a_182_);
v___x_189_ = lean_box(0);
v_isShared_190_ = v_isSharedCheck_209_;
goto v_resetjp_188_;
}
v_resetjp_188_:
{
lean_object* v_a_191_; lean_object* v_localSorryMap_192_; lean_object* v___x_194_; uint8_t v_isShared_195_; uint8_t v_isSharedCheck_208_; 
v_a_191_ = lean_ctor_get(v_fst_186_, 0);
lean_inc(v_a_191_);
lean_dec_ref_known(v_fst_186_, 1);
v_localSorryMap_192_ = lean_ctor_get(v_snd_187_, 0);
v_isSharedCheck_208_ = !lean_is_exclusive(v_snd_187_);
if (v_isSharedCheck_208_ == 0)
{
v___x_194_ = v_snd_187_;
v_isShared_195_ = v_isSharedCheck_208_;
goto v_resetjp_193_;
}
else
{
lean_inc(v_localSorryMap_192_);
lean_dec(v_snd_187_);
v___x_194_ = lean_box(0);
v_isShared_195_ = v_isSharedCheck_208_;
goto v_resetjp_193_;
}
v_resetjp_193_:
{
lean_object* v___x_196_; lean_object* v___x_197_; uint8_t v___x_198_; lean_object* v___x_200_; 
v___x_196_ = lean_box(0);
v___x_197_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_f_177_, v_a_191_, v_localSorryMap_192_);
v___x_198_ = 1;
if (v_isShared_195_ == 0)
{
lean_ctor_set(v___x_194_, 0, v___x_197_);
v___x_200_ = v___x_194_;
goto v_reusejp_199_;
}
else
{
lean_object* v_reuseFailAlloc_207_; 
v_reuseFailAlloc_207_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_207_, 0, v___x_197_);
v___x_200_ = v_reuseFailAlloc_207_;
goto v_reusejp_199_;
}
v_reusejp_199_:
{
lean_object* v___x_202_; 
lean_ctor_set_uint8(v___x_200_, sizeof(void*)*1, v___x_198_);
if (v_isShared_190_ == 0)
{
lean_ctor_set(v___x_189_, 1, v___x_200_);
lean_ctor_set(v___x_189_, 0, v___x_196_);
v___x_202_ = v___x_189_;
goto v_reusejp_201_;
}
else
{
lean_object* v_reuseFailAlloc_206_; 
v_reuseFailAlloc_206_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_206_, 0, v___x_196_);
lean_ctor_set(v_reuseFailAlloc_206_, 1, v___x_200_);
v___x_202_ = v_reuseFailAlloc_206_;
goto v_reusejp_201_;
}
v_reusejp_201_:
{
lean_object* v___x_204_; 
if (v_isShared_185_ == 0)
{
lean_ctor_set(v___x_184_, 0, v___x_202_);
v___x_204_ = v___x_184_;
goto v_reusejp_203_;
}
else
{
lean_object* v_reuseFailAlloc_205_; 
v_reuseFailAlloc_205_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_205_, 0, v___x_202_);
v___x_204_ = v_reuseFailAlloc_205_;
goto v_reusejp_203_;
}
v_reusejp_203_:
{
return v___x_204_;
}
}
}
}
}
}
else
{
lean_object* v_snd_211_; lean_object* v___x_213_; uint8_t v_isShared_214_; uint8_t v_isSharedCheck_222_; 
lean_dec(v_f_177_);
v_snd_211_ = lean_ctor_get(v_a_182_, 1);
v_isSharedCheck_222_ = !lean_is_exclusive(v_a_182_);
if (v_isSharedCheck_222_ == 0)
{
lean_object* v_unused_223_; 
v_unused_223_ = lean_ctor_get(v_a_182_, 0);
lean_dec(v_unused_223_);
v___x_213_ = v_a_182_;
v_isShared_214_ = v_isSharedCheck_222_;
goto v_resetjp_212_;
}
else
{
lean_inc(v_snd_211_);
lean_dec(v_a_182_);
v___x_213_ = lean_box(0);
v_isShared_214_ = v_isSharedCheck_222_;
goto v_resetjp_212_;
}
v_resetjp_212_:
{
lean_object* v___x_215_; lean_object* v___x_217_; 
v___x_215_ = lean_box(0);
if (v_isShared_214_ == 0)
{
lean_ctor_set(v___x_213_, 0, v___x_215_);
v___x_217_ = v___x_213_;
goto v_reusejp_216_;
}
else
{
lean_object* v_reuseFailAlloc_221_; 
v_reuseFailAlloc_221_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_221_, 0, v___x_215_);
lean_ctor_set(v_reuseFailAlloc_221_, 1, v_snd_211_);
v___x_217_ = v_reuseFailAlloc_221_;
goto v_reusejp_216_;
}
v_reusejp_216_:
{
lean_object* v___x_219_; 
if (v_isShared_185_ == 0)
{
lean_ctor_set(v___x_184_, 0, v___x_217_);
v___x_219_ = v___x_184_;
goto v_reusejp_218_;
}
else
{
lean_object* v_reuseFailAlloc_220_; 
v_reuseFailAlloc_220_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_220_, 0, v___x_217_);
v___x_219_ = v_reuseFailAlloc_220_;
goto v_reusejp_218_;
}
v_reusejp_218_:
{
return v___x_219_;
}
}
}
}
}
}
else
{
lean_object* v_a_225_; lean_object* v___x_227_; uint8_t v_isShared_228_; uint8_t v_isSharedCheck_232_; 
lean_dec(v_f_177_);
v_a_225_ = lean_ctor_get(v___x_181_, 0);
v_isSharedCheck_232_ = !lean_is_exclusive(v___x_181_);
if (v_isSharedCheck_232_ == 0)
{
v___x_227_ = v___x_181_;
v_isShared_228_ = v_isSharedCheck_232_;
goto v_resetjp_226_;
}
else
{
lean_inc(v_a_225_);
lean_dec(v___x_181_);
v___x_227_ = lean_box(0);
v_isShared_228_ = v_isSharedCheck_232_;
goto v_resetjp_226_;
}
v_resetjp_226_:
{
lean_object* v___x_230_; 
if (v_isShared_228_ == 0)
{
v___x_230_ = v___x_227_;
goto v_reusejp_229_;
}
else
{
lean_object* v_reuseFailAlloc_231_; 
v_reuseFailAlloc_231_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_231_, 0, v_a_225_);
v___x_230_ = v_reuseFailAlloc_231_;
goto v_reusejp_229_;
}
v_reusejp_229_:
{
return v___x_230_;
}
}
}
}
else
{
lean_object* v___x_234_; uint8_t v_isShared_235_; uint8_t v_isSharedCheck_241_; 
lean_dec(v_body_178_);
lean_dec(v_f_177_);
v_isSharedCheck_241_ = !lean_is_exclusive(v___x_180_);
if (v_isSharedCheck_241_ == 0)
{
lean_object* v_unused_242_; 
v_unused_242_ = lean_ctor_get(v___x_180_, 0);
lean_dec(v_unused_242_);
v___x_234_ = v___x_180_;
v_isShared_235_ = v_isSharedCheck_241_;
goto v_resetjp_233_;
}
else
{
lean_dec(v___x_180_);
v___x_234_ = lean_box(0);
v_isShared_235_ = v_isSharedCheck_241_;
goto v_resetjp_233_;
}
v_resetjp_233_:
{
lean_object* v___x_236_; lean_object* v___x_237_; lean_object* v___x_239_; 
v___x_236_ = lean_box(0);
v___x_237_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_237_, 0, v___x_236_);
lean_ctor_set(v___x_237_, 1, v_a_173_);
if (v_isShared_235_ == 0)
{
lean_ctor_set_tag(v___x_234_, 0);
lean_ctor_set(v___x_234_, 0, v___x_237_);
v___x_239_ = v___x_234_;
goto v_reusejp_238_;
}
else
{
lean_object* v_reuseFailAlloc_240_; 
v_reuseFailAlloc_240_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_240_, 0, v___x_237_);
v___x_239_ = v_reuseFailAlloc_240_;
goto v_reusejp_238_;
}
v_reusejp_238_:
{
return v___x_239_;
}
}
}
}
else
{
lean_object* v___x_243_; lean_object* v___x_244_; lean_object* v___x_245_; 
lean_dec_ref(v_d_172_);
v___x_243_ = lean_box(0);
v___x_244_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_244_, 0, v___x_243_);
lean_ctor_set(v___x_244_, 1, v_a_173_);
v___x_245_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_245_, 0, v___x_244_);
return v___x_245_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_Sorry_visitDecl___boxed(lean_object* v_d_246_, lean_object* v_a_247_, lean_object* v_a_248_, lean_object* v_a_249_, lean_object* v_a_250_){
_start:
{
lean_object* v_res_251_; 
v_res_251_ = l_Lean_IR_Sorry_visitDecl(v_d_246_, v_a_247_, v_a_248_, v_a_249_);
lean_dec(v_a_249_);
lean_dec_ref(v_a_248_);
return v_res_251_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_Sorry_collect_spec__0(lean_object* v_as_252_, size_t v_i_253_, size_t v_stop_254_, lean_object* v_b_255_, lean_object* v___y_256_, lean_object* v___y_257_, lean_object* v___y_258_){
_start:
{
uint8_t v___x_260_; 
v___x_260_ = lean_usize_dec_eq(v_i_253_, v_stop_254_);
if (v___x_260_ == 0)
{
lean_object* v___x_261_; lean_object* v___x_262_; 
v___x_261_ = lean_array_uget_borrowed(v_as_252_, v_i_253_);
lean_inc(v___x_261_);
v___x_262_ = l_Lean_IR_Sorry_visitDecl(v___x_261_, v___y_256_, v___y_257_, v___y_258_);
if (lean_obj_tag(v___x_262_) == 0)
{
lean_object* v_a_263_; lean_object* v_fst_264_; lean_object* v_snd_265_; size_t v___x_266_; size_t v___x_267_; 
v_a_263_ = lean_ctor_get(v___x_262_, 0);
lean_inc(v_a_263_);
lean_dec_ref_known(v___x_262_, 1);
v_fst_264_ = lean_ctor_get(v_a_263_, 0);
lean_inc(v_fst_264_);
v_snd_265_ = lean_ctor_get(v_a_263_, 1);
lean_inc(v_snd_265_);
lean_dec(v_a_263_);
v___x_266_ = ((size_t)1ULL);
v___x_267_ = lean_usize_add(v_i_253_, v___x_266_);
v_i_253_ = v___x_267_;
v_b_255_ = v_fst_264_;
v___y_256_ = v_snd_265_;
goto _start;
}
else
{
return v___x_262_;
}
}
else
{
lean_object* v___x_269_; lean_object* v___x_270_; 
v___x_269_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_269_, 0, v_b_255_);
lean_ctor_set(v___x_269_, 1, v___y_256_);
v___x_270_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_270_, 0, v___x_269_);
return v___x_270_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_Sorry_collect_spec__0___boxed(lean_object* v_as_271_, lean_object* v_i_272_, lean_object* v_stop_273_, lean_object* v_b_274_, lean_object* v___y_275_, lean_object* v___y_276_, lean_object* v___y_277_, lean_object* v___y_278_){
_start:
{
size_t v_i_boxed_279_; size_t v_stop_boxed_280_; lean_object* v_res_281_; 
v_i_boxed_279_ = lean_unbox_usize(v_i_272_);
lean_dec(v_i_272_);
v_stop_boxed_280_ = lean_unbox_usize(v_stop_273_);
lean_dec(v_stop_273_);
v_res_281_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_Sorry_collect_spec__0(v_as_271_, v_i_boxed_279_, v_stop_boxed_280_, v_b_274_, v___y_275_, v___y_276_, v___y_277_);
lean_dec(v___y_277_);
lean_dec_ref(v___y_276_);
lean_dec_ref(v_as_271_);
return v_res_281_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_Sorry_collect___flat(lean_object* v_decls_282_, lean_object* v_localSorryMap_283_, uint8_t v_modified_284_, lean_object* v_a_285_, lean_object* v_a_286_){
_start:
{
lean_object* v_snd_289_; uint8_t v___x_293_; lean_object* v___x_294_; lean_object* v___x_295_; lean_object* v___x_296_; uint8_t v___x_297_; 
v___x_293_ = 0;
v___x_294_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_294_, 0, v_localSorryMap_283_);
lean_ctor_set_uint8(v___x_294_, sizeof(void*)*1, v___x_293_);
v___x_295_ = lean_unsigned_to_nat(0u);
v___x_296_ = lean_array_get_size(v_decls_282_);
v___x_297_ = lean_nat_dec_lt(v___x_295_, v___x_296_);
if (v___x_297_ == 0)
{
v_snd_289_ = v___x_294_;
goto v___jp_288_;
}
else
{
lean_object* v___x_298_; size_t v___x_299_; size_t v___x_300_; lean_object* v___x_301_; 
v___x_298_ = lean_box(0);
v___x_299_ = ((size_t)0ULL);
v___x_300_ = lean_usize_of_nat(v___x_296_);
v___x_301_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_IR_Sorry_collect_spec__0(v_decls_282_, v___x_299_, v___x_300_, v___x_298_, v___x_294_, v_a_285_, v_a_286_);
if (lean_obj_tag(v___x_301_) == 0)
{
lean_object* v_a_302_; lean_object* v_snd_303_; uint8_t v_modified_304_; 
v_a_302_ = lean_ctor_get(v___x_301_, 0);
lean_inc(v_a_302_);
lean_dec_ref_known(v___x_301_, 1);
v_snd_303_ = lean_ctor_get(v_a_302_, 1);
lean_inc(v_snd_303_);
lean_dec(v_a_302_);
v_modified_304_ = lean_ctor_get_uint8(v_snd_303_, sizeof(void*)*1);
if (v_modified_304_ == 0)
{
v_snd_289_ = v_snd_303_;
goto v___jp_288_;
}
else
{
lean_object* v_localSorryMap_305_; 
v_localSorryMap_305_ = lean_ctor_get(v_snd_303_, 0);
lean_inc(v_localSorryMap_305_);
lean_dec(v_snd_303_);
v_localSorryMap_283_ = v_localSorryMap_305_;
v_modified_284_ = v_modified_304_;
goto _start;
}
}
else
{
return v___x_301_;
}
}
v___jp_288_:
{
lean_object* v___x_290_; lean_object* v___x_291_; lean_object* v___x_292_; 
v___x_290_ = lean_box(0);
v___x_291_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_291_, 0, v___x_290_);
lean_ctor_set(v___x_291_, 1, v_snd_289_);
v___x_292_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_292_, 0, v___x_291_);
return v___x_292_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_Sorry_collect___flat___boxed(lean_object* v_decls_307_, lean_object* v_localSorryMap_308_, lean_object* v_modified_309_, lean_object* v_a_310_, lean_object* v_a_311_, lean_object* v_a_312_){
_start:
{
uint8_t v_modified_boxed_313_; lean_object* v_res_314_; 
v_modified_boxed_313_ = lean_unbox(v_modified_309_);
v_res_314_ = l_Lean_IR_Sorry_collect___flat(v_decls_307_, v_localSorryMap_308_, v_modified_boxed_313_, v_a_310_, v_a_311_);
lean_dec(v_a_311_);
lean_dec_ref(v_a_310_);
lean_dec_ref(v_decls_307_);
return v_res_314_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_Sorry_collect(lean_object* v_decls_315_, lean_object* v_a_316_, lean_object* v_a_317_, lean_object* v_a_318_){
_start:
{
lean_object* v___f_320_; uint8_t v___f_321_; lean_object* v___x_322_; 
v___f_320_ = lean_ctor_get(v_a_316_, 0);
lean_inc(v___f_320_);
v___f_321_ = lean_ctor_get_uint8(v_a_316_, sizeof(void*)*1);
lean_dec_ref(v_a_316_);
v___x_322_ = l_Lean_IR_Sorry_collect___flat(v_decls_315_, v___f_320_, v___f_321_, v_a_317_, v_a_318_);
return v___x_322_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_Sorry_collect___boxed(lean_object* v_decls_323_, lean_object* v_a_324_, lean_object* v_a_325_, lean_object* v_a_326_, lean_object* v_a_327_){
_start:
{
lean_object* v_res_328_; 
v_res_328_ = l_Lean_IR_Sorry_collect(v_decls_323_, v_a_324_, v_a_325_, v_a_326_);
lean_dec(v_a_326_);
lean_dec_ref(v_a_325_);
lean_dec_ref(v_decls_323_);
return v_res_328_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_updateSorryDep_spec__0___flat(lean_object* v_localSorryMap_329_, uint8_t v_modified_330_, size_t v_sz_331_, size_t v_i_332_, lean_object* v_bs_333_){
_start:
{
uint8_t v___x_334_; 
v___x_334_ = lean_usize_dec_lt(v_i_332_, v_sz_331_);
if (v___x_334_ == 0)
{
return v_bs_333_;
}
else
{
lean_object* v_v_335_; lean_object* v___x_336_; lean_object* v_bs_x27_337_; lean_object* v___y_339_; 
v_v_335_ = lean_array_uget(v_bs_333_, v_i_332_);
v___x_336_ = lean_unsigned_to_nat(0u);
v_bs_x27_337_ = lean_array_uset(v_bs_333_, v_i_332_, v___x_336_);
if (lean_obj_tag(v_v_335_) == 0)
{
lean_object* v_f_344_; lean_object* v_xs_345_; lean_object* v_type_346_; lean_object* v_body_347_; lean_object* v_info_348_; lean_object* v___x_349_; 
v_f_344_ = lean_ctor_get(v_v_335_, 0);
v_xs_345_ = lean_ctor_get(v_v_335_, 1);
v_type_346_ = lean_ctor_get(v_v_335_, 2);
v_body_347_ = lean_ctor_get(v_v_335_, 3);
v_info_348_ = lean_ctor_get(v_v_335_, 4);
lean_inc_ref(v_info_348_);
v___x_349_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_localSorryMap_329_, v_f_344_);
if (lean_obj_tag(v___x_349_) == 1)
{
lean_object* v___x_351_; uint8_t v_isShared_352_; uint8_t v_isSharedCheck_366_; 
lean_inc(v_body_347_);
lean_inc(v_type_346_);
lean_inc_ref(v_xs_345_);
lean_inc(v_f_344_);
v_isSharedCheck_366_ = !lean_is_exclusive(v_v_335_);
if (v_isSharedCheck_366_ == 0)
{
lean_object* v_unused_367_; lean_object* v_unused_368_; lean_object* v_unused_369_; lean_object* v_unused_370_; lean_object* v_unused_371_; 
v_unused_367_ = lean_ctor_get(v_v_335_, 4);
lean_dec(v_unused_367_);
v_unused_368_ = lean_ctor_get(v_v_335_, 3);
lean_dec(v_unused_368_);
v_unused_369_ = lean_ctor_get(v_v_335_, 2);
lean_dec(v_unused_369_);
v_unused_370_ = lean_ctor_get(v_v_335_, 1);
lean_dec(v_unused_370_);
v_unused_371_ = lean_ctor_get(v_v_335_, 0);
lean_dec(v_unused_371_);
v___x_351_ = v_v_335_;
v_isShared_352_ = v_isSharedCheck_366_;
goto v_resetjp_350_;
}
else
{
lean_dec(v_v_335_);
v___x_351_ = lean_box(0);
v_isShared_352_ = v_isSharedCheck_366_;
goto v_resetjp_350_;
}
v_resetjp_350_:
{
lean_object* v_maxJp_353_; lean_object* v_maxVar_354_; lean_object* v___x_356_; uint8_t v_isShared_357_; uint8_t v_isSharedCheck_364_; 
v_maxJp_353_ = lean_ctor_get(v_info_348_, 1);
v_maxVar_354_ = lean_ctor_get(v_info_348_, 2);
v_isSharedCheck_364_ = !lean_is_exclusive(v_info_348_);
if (v_isSharedCheck_364_ == 0)
{
lean_object* v_unused_365_; 
v_unused_365_ = lean_ctor_get(v_info_348_, 0);
lean_dec(v_unused_365_);
v___x_356_ = v_info_348_;
v_isShared_357_ = v_isSharedCheck_364_;
goto v_resetjp_355_;
}
else
{
lean_inc(v_maxVar_354_);
lean_inc(v_maxJp_353_);
lean_dec(v_info_348_);
v___x_356_ = lean_box(0);
v_isShared_357_ = v_isSharedCheck_364_;
goto v_resetjp_355_;
}
v_resetjp_355_:
{
lean_object* v___x_359_; 
if (v_isShared_357_ == 0)
{
lean_ctor_set(v___x_356_, 0, v___x_349_);
v___x_359_ = v___x_356_;
goto v_reusejp_358_;
}
else
{
lean_object* v_reuseFailAlloc_363_; 
v_reuseFailAlloc_363_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_363_, 0, v___x_349_);
lean_ctor_set(v_reuseFailAlloc_363_, 1, v_maxJp_353_);
lean_ctor_set(v_reuseFailAlloc_363_, 2, v_maxVar_354_);
v___x_359_ = v_reuseFailAlloc_363_;
goto v_reusejp_358_;
}
v_reusejp_358_:
{
lean_object* v___x_361_; 
if (v_isShared_352_ == 0)
{
lean_ctor_set(v___x_351_, 4, v___x_359_);
v___x_361_ = v___x_351_;
goto v_reusejp_360_;
}
else
{
lean_object* v_reuseFailAlloc_362_; 
v_reuseFailAlloc_362_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_362_, 0, v_f_344_);
lean_ctor_set(v_reuseFailAlloc_362_, 1, v_xs_345_);
lean_ctor_set(v_reuseFailAlloc_362_, 2, v_type_346_);
lean_ctor_set(v_reuseFailAlloc_362_, 3, v_body_347_);
lean_ctor_set(v_reuseFailAlloc_362_, 4, v___x_359_);
v___x_361_ = v_reuseFailAlloc_362_;
goto v_reusejp_360_;
}
v_reusejp_360_:
{
v___y_339_ = v___x_361_;
goto v___jp_338_;
}
}
}
}
}
else
{
lean_dec(v___x_349_);
lean_dec_ref(v_info_348_);
v___y_339_ = v_v_335_;
goto v___jp_338_;
}
}
else
{
v___y_339_ = v_v_335_;
goto v___jp_338_;
}
v___jp_338_:
{
size_t v___x_340_; size_t v___x_341_; lean_object* v___x_342_; 
v___x_340_ = ((size_t)1ULL);
v___x_341_ = lean_usize_add(v_i_332_, v___x_340_);
v___x_342_ = lean_array_uset(v_bs_x27_337_, v_i_332_, v___y_339_);
v_i_332_ = v___x_341_;
v_bs_333_ = v___x_342_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_updateSorryDep_spec__0___flat___boxed(lean_object* v_localSorryMap_372_, lean_object* v_modified_373_, lean_object* v_sz_374_, lean_object* v_i_375_, lean_object* v_bs_376_){
_start:
{
uint8_t v_modified_boxed_377_; size_t v_sz_boxed_378_; size_t v_i_boxed_379_; lean_object* v_res_380_; 
v_modified_boxed_377_ = lean_unbox(v_modified_373_);
v_sz_boxed_378_ = lean_unbox_usize(v_sz_374_);
lean_dec(v_sz_374_);
v_i_boxed_379_ = lean_unbox_usize(v_i_375_);
lean_dec(v_i_375_);
v_res_380_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_updateSorryDep_spec__0___flat(v_localSorryMap_372_, v_modified_boxed_377_, v_sz_boxed_378_, v_i_boxed_379_, v_bs_376_);
lean_dec(v_localSorryMap_372_);
return v_res_380_;
}
}
LEAN_EXPORT lean_object* l_Lean_IR_updateSorryDep(lean_object* v_decls_381_, lean_object* v_a_382_, lean_object* v_a_383_){
_start:
{
lean_object* v___x_385_; uint8_t v___x_386_; lean_object* v___x_387_; 
v___x_385_ = lean_box(1);
v___x_386_ = 0;
v___x_387_ = l_Lean_IR_Sorry_collect___flat(v_decls_381_, v___x_385_, v___x_386_, v_a_382_, v_a_383_);
if (lean_obj_tag(v___x_387_) == 0)
{
lean_object* v_a_388_; lean_object* v___x_390_; uint8_t v_isShared_391_; uint8_t v_isSharedCheck_401_; 
v_a_388_ = lean_ctor_get(v___x_387_, 0);
v_isSharedCheck_401_ = !lean_is_exclusive(v___x_387_);
if (v_isSharedCheck_401_ == 0)
{
v___x_390_ = v___x_387_;
v_isShared_391_ = v_isSharedCheck_401_;
goto v_resetjp_389_;
}
else
{
lean_inc(v_a_388_);
lean_dec(v___x_387_);
v___x_390_ = lean_box(0);
v_isShared_391_ = v_isSharedCheck_401_;
goto v_resetjp_389_;
}
v_resetjp_389_:
{
lean_object* v_snd_392_; lean_object* v___f_393_; uint8_t v___f_394_; size_t v_sz_395_; size_t v___x_396_; lean_object* v___x_397_; lean_object* v___x_399_; 
v_snd_392_ = lean_ctor_get(v_a_388_, 1);
lean_inc(v_snd_392_);
lean_dec(v_a_388_);
v___f_393_ = lean_ctor_get(v_snd_392_, 0);
lean_inc(v___f_393_);
v___f_394_ = lean_ctor_get_uint8(v_snd_392_, sizeof(void*)*1);
lean_dec(v_snd_392_);
v_sz_395_ = lean_array_size(v_decls_381_);
v___x_396_ = ((size_t)0ULL);
v___x_397_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_updateSorryDep_spec__0___flat(v___f_393_, v___f_394_, v_sz_395_, v___x_396_, v_decls_381_);
lean_dec(v___f_393_);
if (v_isShared_391_ == 0)
{
lean_ctor_set(v___x_390_, 0, v___x_397_);
v___x_399_ = v___x_390_;
goto v_reusejp_398_;
}
else
{
lean_object* v_reuseFailAlloc_400_; 
v_reuseFailAlloc_400_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_400_, 0, v___x_397_);
v___x_399_ = v_reuseFailAlloc_400_;
goto v_reusejp_398_;
}
v_reusejp_398_:
{
return v___x_399_;
}
}
}
else
{
lean_object* v_a_402_; lean_object* v___x_404_; uint8_t v_isShared_405_; uint8_t v_isSharedCheck_409_; 
lean_dec_ref(v_decls_381_);
v_a_402_ = lean_ctor_get(v___x_387_, 0);
v_isSharedCheck_409_ = !lean_is_exclusive(v___x_387_);
if (v_isSharedCheck_409_ == 0)
{
v___x_404_ = v___x_387_;
v_isShared_405_ = v_isSharedCheck_409_;
goto v_resetjp_403_;
}
else
{
lean_inc(v_a_402_);
lean_dec(v___x_387_);
v___x_404_ = lean_box(0);
v_isShared_405_ = v_isSharedCheck_409_;
goto v_resetjp_403_;
}
v_resetjp_403_:
{
lean_object* v___x_407_; 
if (v_isShared_405_ == 0)
{
v___x_407_ = v___x_404_;
goto v_reusejp_406_;
}
else
{
lean_object* v_reuseFailAlloc_408_; 
v_reuseFailAlloc_408_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_408_, 0, v_a_402_);
v___x_407_ = v_reuseFailAlloc_408_;
goto v_reusejp_406_;
}
v_reusejp_406_:
{
return v___x_407_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_IR_updateSorryDep___boxed(lean_object* v_decls_410_, lean_object* v_a_411_, lean_object* v_a_412_, lean_object* v_a_413_){
_start:
{
lean_object* v_res_414_; 
v_res_414_ = l_Lean_IR_updateSorryDep(v_decls_410_, v_a_411_, v_a_412_);
lean_dec(v_a_412_);
lean_dec_ref(v_a_411_);
return v_res_414_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_updateSorryDep_spec__0(lean_object* v_snd_415_, size_t v_sz_416_, size_t v_i_417_, lean_object* v_bs_418_){
_start:
{
lean_object* v___f_419_; uint8_t v___f_420_; lean_object* v___x_421_; 
v___f_419_ = lean_ctor_get(v_snd_415_, 0);
v___f_420_ = lean_ctor_get_uint8(v_snd_415_, sizeof(void*)*1);
v___x_421_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_updateSorryDep_spec__0___flat(v___f_419_, v___f_420_, v_sz_416_, v_i_417_, v_bs_418_);
return v___x_421_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_updateSorryDep_spec__0___boxed(lean_object* v_snd_422_, lean_object* v_sz_423_, lean_object* v_i_424_, lean_object* v_bs_425_){
_start:
{
size_t v_sz_boxed_426_; size_t v_i_boxed_427_; lean_object* v_res_428_; 
v_sz_boxed_426_ = lean_unbox_usize(v_sz_423_);
lean_dec(v_sz_423_);
v_i_boxed_427_ = lean_unbox_usize(v_i_424_);
lean_dec(v_i_424_);
v_res_428_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_IR_updateSorryDep_spec__0(v_snd_422_, v_sz_boxed_426_, v_i_boxed_427_, v_bs_425_);
lean_dec_ref(v_snd_422_);
return v_res_428_;
}
}
lean_object* runtime_initialize_Lean_Compiler_IR_CompilerM(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Compiler_IR_Sorry(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Compiler_IR_CompilerM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Compiler_IR_Sorry(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Compiler_IR_CompilerM(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Compiler_IR_Sorry(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Compiler_IR_CompilerM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_IR_Sorry(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Compiler_IR_Sorry(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Compiler_IR_Sorry(builtin);
}
#ifdef __cplusplus
}
#endif
