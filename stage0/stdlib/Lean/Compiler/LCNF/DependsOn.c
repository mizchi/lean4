// Lean compiler output
// Module: Lean.Compiler.LCNF.DependsOn
// Imports: public import Lean.Compiler.LCNF.Basic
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
uint8_t l_Lean_Expr_hasFVar(lean_object*);
uint8_t l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_fvarDepOn_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_fvarDepOn_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_fvarDepOn(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_fvarDepOn___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_fvarDepOn_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_fvarDepOn_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit___at___00__private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_typeDepOn_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit___at___00__private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_typeDepOn_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_typeDepOn(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_typeDepOn___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_argDepOn___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_argDepOn___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_argDepOn(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_argDepOn___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_letValueDepOn_spec__0___redArg(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_letValueDepOn_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_letValueDepOn(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_letValueDepOn___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_letValueDepOn_spec__0(uint8_t, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_letValueDepOn_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_LetDecl_depOn(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_LetDecl_depOn___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_depOn(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_depOn_spec__0(uint8_t, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_depOn_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_depOn___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_Arg_dependsOn___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Arg_dependsOn___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_Arg_dependsOn(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Arg_dependsOn___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_LetValue_dependsOn(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_LetValue_dependsOn___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_LetDecl_dependsOn(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_LetDecl_dependsOn___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_FunDecl_dependsOn(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FunDecl_dependsOn___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_CodeDecl_dependsOn(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CodeDecl_dependsOn___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_Code_dependsOn(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Code_dependsOn___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_fvarDepOn_spec__0___redArg(lean_object* v_k_1_, lean_object* v_t_2_){
_start:
{
if (lean_obj_tag(v_t_2_) == 0)
{
lean_object* v_k_3_; lean_object* v_l_4_; lean_object* v_r_5_; uint8_t v___x_6_; 
v_k_3_ = lean_ctor_get(v_t_2_, 1);
v_l_4_ = lean_ctor_get(v_t_2_, 3);
v_r_5_ = lean_ctor_get(v_t_2_, 4);
v___x_6_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_k_1_, v_k_3_);
switch(v___x_6_)
{
case 0:
{
v_t_2_ = v_l_4_;
goto _start;
}
case 1:
{
uint8_t v___x_8_; 
v___x_8_ = 1;
return v___x_8_;
}
default: 
{
v_t_2_ = v_r_5_;
goto _start;
}
}
}
else
{
uint8_t v___x_10_; 
v___x_10_ = 0;
return v___x_10_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_fvarDepOn_spec__0___redArg___boxed(lean_object* v_k_11_, lean_object* v_t_12_){
_start:
{
uint8_t v_res_13_; lean_object* v_r_14_; 
v_res_13_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_fvarDepOn_spec__0___redArg(v_k_11_, v_t_12_);
lean_dec(v_t_12_);
lean_dec(v_k_11_);
v_r_14_ = lean_box(v_res_13_);
return v_r_14_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_fvarDepOn(lean_object* v_fvarId_15_, lean_object* v_a_16_){
_start:
{
uint8_t v___x_17_; 
v___x_17_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_fvarDepOn_spec__0___redArg(v_fvarId_15_, v_a_16_);
return v___x_17_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_fvarDepOn___boxed(lean_object* v_fvarId_18_, lean_object* v_a_19_){
_start:
{
uint8_t v_res_20_; lean_object* v_r_21_; 
v_res_20_ = l___private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_fvarDepOn(v_fvarId_18_, v_a_19_);
lean_dec(v_a_19_);
lean_dec(v_fvarId_18_);
v_r_21_ = lean_box(v_res_20_);
return v_r_21_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_fvarDepOn_spec__0(lean_object* v_00_u03b2_22_, lean_object* v_k_23_, lean_object* v_t_24_){
_start:
{
uint8_t v___x_25_; 
v___x_25_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_fvarDepOn_spec__0___redArg(v_k_23_, v_t_24_);
return v___x_25_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_fvarDepOn_spec__0___boxed(lean_object* v_00_u03b2_26_, lean_object* v_k_27_, lean_object* v_t_28_){
_start:
{
uint8_t v_res_29_; lean_object* v_r_30_; 
v_res_29_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_fvarDepOn_spec__0(v_00_u03b2_26_, v_k_27_, v_t_28_);
lean_dec(v_t_28_);
lean_dec(v_k_27_);
v_r_30_ = lean_box(v_res_29_);
return v_r_30_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit___at___00__private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_typeDepOn_spec__0(lean_object* v_a_31_, lean_object* v_e_32_){
_start:
{
uint8_t v___x_33_; 
v___x_33_ = l_Lean_Expr_hasFVar(v_e_32_);
if (v___x_33_ == 0)
{
return v___x_33_;
}
else
{
lean_object* v_d_35_; lean_object* v_b_36_; 
switch(lean_obj_tag(v_e_32_))
{
case 7:
{
lean_object* v_binderType_39_; lean_object* v_body_40_; 
v_binderType_39_ = lean_ctor_get(v_e_32_, 1);
v_body_40_ = lean_ctor_get(v_e_32_, 2);
v_d_35_ = v_binderType_39_;
v_b_36_ = v_body_40_;
goto v___jp_34_;
}
case 6:
{
lean_object* v_binderType_41_; lean_object* v_body_42_; 
v_binderType_41_ = lean_ctor_get(v_e_32_, 1);
v_body_42_ = lean_ctor_get(v_e_32_, 2);
v_d_35_ = v_binderType_41_;
v_b_36_ = v_body_42_;
goto v___jp_34_;
}
case 10:
{
lean_object* v_expr_43_; 
v_expr_43_ = lean_ctor_get(v_e_32_, 1);
v_e_32_ = v_expr_43_;
goto _start;
}
case 8:
{
lean_object* v_type_45_; lean_object* v_value_46_; lean_object* v_body_47_; uint8_t v___x_48_; 
v_type_45_ = lean_ctor_get(v_e_32_, 1);
v_value_46_ = lean_ctor_get(v_e_32_, 2);
v_body_47_ = lean_ctor_get(v_e_32_, 3);
v___x_48_ = l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit___at___00__private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_typeDepOn_spec__0(v_a_31_, v_type_45_);
if (v___x_48_ == 0)
{
uint8_t v___x_49_; 
v___x_49_ = l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit___at___00__private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_typeDepOn_spec__0(v_a_31_, v_value_46_);
if (v___x_49_ == 0)
{
v_e_32_ = v_body_47_;
goto _start;
}
else
{
return v___x_33_;
}
}
else
{
return v___x_33_;
}
}
case 5:
{
lean_object* v_fn_51_; lean_object* v_arg_52_; uint8_t v___x_53_; 
v_fn_51_ = lean_ctor_get(v_e_32_, 0);
v_arg_52_ = lean_ctor_get(v_e_32_, 1);
v___x_53_ = l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit___at___00__private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_typeDepOn_spec__0(v_a_31_, v_fn_51_);
if (v___x_53_ == 0)
{
v_e_32_ = v_arg_52_;
goto _start;
}
else
{
return v___x_33_;
}
}
case 11:
{
lean_object* v_struct_55_; 
v_struct_55_ = lean_ctor_get(v_e_32_, 2);
v_e_32_ = v_struct_55_;
goto _start;
}
case 1:
{
lean_object* v_fvarId_57_; uint8_t v___x_58_; 
v_fvarId_57_ = lean_ctor_get(v_e_32_, 0);
v___x_58_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_fvarDepOn_spec__0___redArg(v_fvarId_57_, v_a_31_);
return v___x_58_;
}
default: 
{
uint8_t v___x_59_; 
v___x_59_ = 0;
return v___x_59_;
}
}
v___jp_34_:
{
uint8_t v___x_37_; 
v___x_37_ = l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit___at___00__private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_typeDepOn_spec__0(v_a_31_, v_d_35_);
if (v___x_37_ == 0)
{
v_e_32_ = v_b_36_;
goto _start;
}
else
{
return v___x_33_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit___at___00__private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_typeDepOn_spec__0___boxed(lean_object* v_a_60_, lean_object* v_e_61_){
_start:
{
uint8_t v_res_62_; lean_object* v_r_63_; 
v_res_62_ = l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit___at___00__private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_typeDepOn_spec__0(v_a_60_, v_e_61_);
lean_dec_ref(v_e_61_);
lean_dec(v_a_60_);
v_r_63_ = lean_box(v_res_62_);
return v_r_63_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_typeDepOn(lean_object* v_e_64_, lean_object* v_a_65_){
_start:
{
uint8_t v___x_66_; 
v___x_66_ = l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit___at___00__private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_typeDepOn_spec__0(v_a_65_, v_e_64_);
return v___x_66_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_typeDepOn___boxed(lean_object* v_e_67_, lean_object* v_a_68_){
_start:
{
uint8_t v_res_69_; lean_object* v_r_70_; 
v_res_69_ = l___private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_typeDepOn(v_e_67_, v_a_68_);
lean_dec(v_a_68_);
lean_dec_ref(v_e_67_);
v_r_70_ = lean_box(v_res_69_);
return v_r_70_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_argDepOn___redArg(lean_object* v_a_71_, lean_object* v_a_72_){
_start:
{
switch(lean_obj_tag(v_a_71_))
{
case 0:
{
uint8_t v___x_73_; 
v___x_73_ = 0;
return v___x_73_;
}
case 1:
{
lean_object* v_fvarId_74_; uint8_t v___x_75_; 
v_fvarId_74_ = lean_ctor_get(v_a_71_, 0);
v___x_75_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_fvarDepOn_spec__0___redArg(v_fvarId_74_, v_a_72_);
return v___x_75_;
}
default: 
{
lean_object* v_expr_76_; uint8_t v___x_77_; 
v_expr_76_ = lean_ctor_get(v_a_71_, 0);
v___x_77_ = l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit___at___00__private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_typeDepOn_spec__0(v_a_72_, v_expr_76_);
return v___x_77_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_argDepOn___redArg___boxed(lean_object* v_a_78_, lean_object* v_a_79_){
_start:
{
uint8_t v_res_80_; lean_object* v_r_81_; 
v_res_80_ = l___private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_argDepOn___redArg(v_a_78_, v_a_79_);
lean_dec(v_a_79_);
lean_dec(v_a_78_);
v_r_81_ = lean_box(v_res_80_);
return v_r_81_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_argDepOn(uint8_t v_pu_82_, lean_object* v_a_83_, lean_object* v_a_84_){
_start:
{
uint8_t v___x_85_; 
v___x_85_ = l___private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_argDepOn___redArg(v_a_83_, v_a_84_);
return v___x_85_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_argDepOn___boxed(lean_object* v_pu_86_, lean_object* v_a_87_, lean_object* v_a_88_){
_start:
{
uint8_t v_pu_boxed_89_; uint8_t v_res_90_; lean_object* v_r_91_; 
v_pu_boxed_89_ = lean_unbox(v_pu_86_);
v_res_90_ = l___private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_argDepOn(v_pu_boxed_89_, v_a_87_, v_a_88_);
lean_dec(v_a_88_);
lean_dec(v_a_87_);
v_r_91_ = lean_box(v_res_90_);
return v_r_91_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_letValueDepOn_spec__0___redArg(lean_object* v_as_92_, size_t v_i_93_, size_t v_stop_94_, lean_object* v___y_95_){
_start:
{
uint8_t v___x_96_; 
v___x_96_ = lean_usize_dec_eq(v_i_93_, v_stop_94_);
if (v___x_96_ == 0)
{
lean_object* v___x_97_; uint8_t v___x_98_; 
v___x_97_ = lean_array_uget_borrowed(v_as_92_, v_i_93_);
v___x_98_ = l___private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_argDepOn___redArg(v___x_97_, v___y_95_);
if (v___x_98_ == 0)
{
size_t v___x_99_; size_t v___x_100_; 
v___x_99_ = ((size_t)1ULL);
v___x_100_ = lean_usize_add(v_i_93_, v___x_99_);
v_i_93_ = v___x_100_;
goto _start;
}
else
{
return v___x_98_;
}
}
else
{
uint8_t v___x_102_; 
v___x_102_ = 0;
return v___x_102_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_letValueDepOn_spec__0___redArg___boxed(lean_object* v_as_103_, lean_object* v_i_104_, lean_object* v_stop_105_, lean_object* v___y_106_){
_start:
{
size_t v_i_boxed_107_; size_t v_stop_boxed_108_; uint8_t v_res_109_; lean_object* v_r_110_; 
v_i_boxed_107_ = lean_unbox_usize(v_i_104_);
lean_dec(v_i_104_);
v_stop_boxed_108_ = lean_unbox_usize(v_stop_105_);
lean_dec(v_stop_105_);
v_res_109_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_letValueDepOn_spec__0___redArg(v_as_103_, v_i_boxed_107_, v_stop_boxed_108_, v___y_106_);
lean_dec(v___y_106_);
lean_dec_ref(v_as_103_);
v_r_110_ = lean_box(v_res_109_);
return v_r_110_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_letValueDepOn(uint8_t v_pu_111_, lean_object* v_e_112_, lean_object* v_a_113_){
_start:
{
lean_object* v_args_115_; lean_object* v___y_116_; 
switch(lean_obj_tag(v_e_112_))
{
case 2:
{
lean_object* v_struct_126_; uint8_t v___x_127_; 
v_struct_126_ = lean_ctor_get(v_e_112_, 2);
v___x_127_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_fvarDepOn_spec__0___redArg(v_struct_126_, v_a_113_);
return v___x_127_;
}
case 3:
{
lean_object* v_args_128_; lean_object* v___x_129_; lean_object* v___x_130_; uint8_t v___x_131_; 
v_args_128_ = lean_ctor_get(v_e_112_, 2);
v___x_129_ = lean_unsigned_to_nat(0u);
v___x_130_ = lean_array_get_size(v_args_128_);
v___x_131_ = lean_nat_dec_lt(v___x_129_, v___x_130_);
if (v___x_131_ == 0)
{
if (v___x_131_ == 0)
{
return v___x_131_;
}
else
{
if (v___x_131_ == 0)
{
return v___x_131_;
}
else
{
size_t v___x_132_; size_t v___x_133_; uint8_t v___x_134_; 
v___x_132_ = ((size_t)0ULL);
v___x_133_ = lean_usize_of_nat(v___x_130_);
v___x_134_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_letValueDepOn_spec__0___redArg(v_args_128_, v___x_132_, v___x_133_, v_a_113_);
return v___x_134_;
}
}
}
else
{
size_t v___x_135_; size_t v___x_136_; uint8_t v___x_137_; 
v___x_135_ = ((size_t)0ULL);
v___x_136_ = lean_usize_of_nat(v___x_130_);
v___x_137_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_letValueDepOn_spec__0___redArg(v_args_128_, v___x_135_, v___x_136_, v_a_113_);
return v___x_137_;
}
}
case 4:
{
lean_object* v_fvarId_138_; lean_object* v_args_139_; uint8_t v___x_140_; 
v_fvarId_138_ = lean_ctor_get(v_e_112_, 0);
v_args_139_ = lean_ctor_get(v_e_112_, 1);
v___x_140_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_fvarDepOn_spec__0___redArg(v_fvarId_138_, v_a_113_);
if (v___x_140_ == 0)
{
lean_object* v___x_141_; lean_object* v___x_142_; uint8_t v___x_143_; 
v___x_141_ = lean_unsigned_to_nat(0u);
v___x_142_ = lean_array_get_size(v_args_139_);
v___x_143_ = lean_nat_dec_lt(v___x_141_, v___x_142_);
if (v___x_143_ == 0)
{
if (v___x_143_ == 0)
{
return v___x_143_;
}
else
{
if (v___x_143_ == 0)
{
return v___x_143_;
}
else
{
size_t v___x_144_; size_t v___x_145_; uint8_t v___x_146_; 
v___x_144_ = ((size_t)0ULL);
v___x_145_ = lean_usize_of_nat(v___x_142_);
v___x_146_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_letValueDepOn_spec__0___redArg(v_args_139_, v___x_144_, v___x_145_, v_a_113_);
return v___x_146_;
}
}
}
else
{
size_t v___x_147_; size_t v___x_148_; uint8_t v___x_149_; 
v___x_147_ = ((size_t)0ULL);
v___x_148_ = lean_usize_of_nat(v___x_142_);
v___x_149_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_letValueDepOn_spec__0___redArg(v_args_139_, v___x_147_, v___x_148_, v_a_113_);
return v___x_149_;
}
}
else
{
return v___x_140_;
}
}
case 5:
{
lean_object* v_args_150_; lean_object* v___x_151_; lean_object* v___x_152_; uint8_t v___x_153_; 
v_args_150_ = lean_ctor_get(v_e_112_, 1);
v___x_151_ = lean_unsigned_to_nat(0u);
v___x_152_ = lean_array_get_size(v_args_150_);
v___x_153_ = lean_nat_dec_lt(v___x_151_, v___x_152_);
if (v___x_153_ == 0)
{
if (v___x_153_ == 0)
{
return v___x_153_;
}
else
{
if (v___x_153_ == 0)
{
return v___x_153_;
}
else
{
size_t v___x_154_; size_t v___x_155_; uint8_t v___x_156_; 
v___x_154_ = ((size_t)0ULL);
v___x_155_ = lean_usize_of_nat(v___x_152_);
v___x_156_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_letValueDepOn_spec__0___redArg(v_args_150_, v___x_154_, v___x_155_, v_a_113_);
return v___x_156_;
}
}
}
else
{
size_t v___x_157_; size_t v___x_158_; uint8_t v___x_159_; 
v___x_157_ = ((size_t)0ULL);
v___x_158_ = lean_usize_of_nat(v___x_152_);
v___x_159_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_letValueDepOn_spec__0___redArg(v_args_150_, v___x_157_, v___x_158_, v_a_113_);
return v___x_159_;
}
}
case 6:
{
lean_object* v_var_160_; uint8_t v___x_161_; 
v_var_160_ = lean_ctor_get(v_e_112_, 1);
v___x_161_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_fvarDepOn_spec__0___redArg(v_var_160_, v_a_113_);
return v___x_161_;
}
case 7:
{
lean_object* v_var_162_; uint8_t v___x_163_; 
v_var_162_ = lean_ctor_get(v_e_112_, 1);
v___x_163_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_fvarDepOn_spec__0___redArg(v_var_162_, v_a_113_);
return v___x_163_;
}
case 8:
{
lean_object* v_var_164_; uint8_t v___x_165_; 
v_var_164_ = lean_ctor_get(v_e_112_, 2);
v___x_165_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_fvarDepOn_spec__0___redArg(v_var_164_, v_a_113_);
return v___x_165_;
}
case 9:
{
lean_object* v_args_166_; 
v_args_166_ = lean_ctor_get(v_e_112_, 1);
v_args_115_ = v_args_166_;
v___y_116_ = v_a_113_;
goto v___jp_114_;
}
case 10:
{
lean_object* v_args_167_; 
v_args_167_ = lean_ctor_get(v_e_112_, 1);
v_args_115_ = v_args_167_;
v___y_116_ = v_a_113_;
goto v___jp_114_;
}
case 11:
{
lean_object* v_var_168_; uint8_t v___x_169_; 
v_var_168_ = lean_ctor_get(v_e_112_, 1);
v___x_169_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_fvarDepOn_spec__0___redArg(v_var_168_, v_a_113_);
return v___x_169_;
}
case 12:
{
lean_object* v_var_170_; lean_object* v_args_171_; uint8_t v___x_172_; 
v_var_170_ = lean_ctor_get(v_e_112_, 0);
v_args_171_ = lean_ctor_get(v_e_112_, 2);
v___x_172_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_fvarDepOn_spec__0___redArg(v_var_170_, v_a_113_);
if (v___x_172_ == 0)
{
lean_object* v___x_173_; lean_object* v___x_174_; uint8_t v___x_175_; 
v___x_173_ = lean_unsigned_to_nat(0u);
v___x_174_ = lean_array_get_size(v_args_171_);
v___x_175_ = lean_nat_dec_lt(v___x_173_, v___x_174_);
if (v___x_175_ == 0)
{
return v___x_175_;
}
else
{
if (v___x_175_ == 0)
{
return v___x_175_;
}
else
{
size_t v___x_176_; size_t v___x_177_; uint8_t v___x_178_; 
v___x_176_ = ((size_t)0ULL);
v___x_177_ = lean_usize_of_nat(v___x_174_);
v___x_178_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_letValueDepOn_spec__0___redArg(v_args_171_, v___x_176_, v___x_177_, v_a_113_);
return v___x_178_;
}
}
}
else
{
return v___x_172_;
}
}
case 13:
{
lean_object* v_fvarId_179_; uint8_t v___x_180_; 
v_fvarId_179_ = lean_ctor_get(v_e_112_, 1);
v___x_180_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_fvarDepOn_spec__0___redArg(v_fvarId_179_, v_a_113_);
return v___x_180_;
}
case 14:
{
lean_object* v_fvarId_181_; uint8_t v___x_182_; 
v_fvarId_181_ = lean_ctor_get(v_e_112_, 0);
v___x_182_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_fvarDepOn_spec__0___redArg(v_fvarId_181_, v_a_113_);
return v___x_182_;
}
case 15:
{
lean_object* v_fvarId_183_; uint8_t v___x_184_; 
v_fvarId_183_ = lean_ctor_get(v_e_112_, 0);
v___x_184_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_fvarDepOn_spec__0___redArg(v_fvarId_183_, v_a_113_);
return v___x_184_;
}
default: 
{
uint8_t v___x_185_; 
v___x_185_ = 0;
return v___x_185_;
}
}
v___jp_114_:
{
lean_object* v___x_117_; lean_object* v___x_118_; uint8_t v___x_119_; 
v___x_117_ = lean_unsigned_to_nat(0u);
v___x_118_ = lean_array_get_size(v_args_115_);
v___x_119_ = lean_nat_dec_lt(v___x_117_, v___x_118_);
if (v___x_119_ == 0)
{
if (v___x_119_ == 0)
{
return v___x_119_;
}
else
{
if (v___x_119_ == 0)
{
return v___x_119_;
}
else
{
size_t v___x_120_; size_t v___x_121_; uint8_t v___x_122_; 
v___x_120_ = ((size_t)0ULL);
v___x_121_ = lean_usize_of_nat(v___x_118_);
v___x_122_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_letValueDepOn_spec__0___redArg(v_args_115_, v___x_120_, v___x_121_, v___y_116_);
return v___x_122_;
}
}
}
else
{
size_t v___x_123_; size_t v___x_124_; uint8_t v___x_125_; 
v___x_123_ = ((size_t)0ULL);
v___x_124_ = lean_usize_of_nat(v___x_118_);
v___x_125_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_letValueDepOn_spec__0___redArg(v_args_115_, v___x_123_, v___x_124_, v___y_116_);
return v___x_125_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_letValueDepOn___boxed(lean_object* v_pu_186_, lean_object* v_e_187_, lean_object* v_a_188_){
_start:
{
uint8_t v_pu_boxed_189_; uint8_t v_res_190_; lean_object* v_r_191_; 
v_pu_boxed_189_ = lean_unbox(v_pu_186_);
v_res_190_ = l___private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_letValueDepOn(v_pu_boxed_189_, v_e_187_, v_a_188_);
lean_dec(v_a_188_);
lean_dec(v_e_187_);
v_r_191_ = lean_box(v_res_190_);
return v_r_191_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_letValueDepOn_spec__0(uint8_t v_pu_192_, lean_object* v_as_193_, size_t v_i_194_, size_t v_stop_195_, lean_object* v___y_196_){
_start:
{
uint8_t v___x_197_; 
v___x_197_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_letValueDepOn_spec__0___redArg(v_as_193_, v_i_194_, v_stop_195_, v___y_196_);
return v___x_197_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_letValueDepOn_spec__0___boxed(lean_object* v_pu_198_, lean_object* v_as_199_, lean_object* v_i_200_, lean_object* v_stop_201_, lean_object* v___y_202_){
_start:
{
uint8_t v_pu_boxed_203_; size_t v_i_boxed_204_; size_t v_stop_boxed_205_; uint8_t v_res_206_; lean_object* v_r_207_; 
v_pu_boxed_203_ = lean_unbox(v_pu_198_);
v_i_boxed_204_ = lean_unbox_usize(v_i_200_);
lean_dec(v_i_200_);
v_stop_boxed_205_ = lean_unbox_usize(v_stop_201_);
lean_dec(v_stop_201_);
v_res_206_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_letValueDepOn_spec__0(v_pu_boxed_203_, v_as_199_, v_i_boxed_204_, v_stop_boxed_205_, v___y_202_);
lean_dec(v___y_202_);
lean_dec_ref(v_as_199_);
v_r_207_ = lean_box(v_res_206_);
return v_r_207_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_LetDecl_depOn(uint8_t v_pu_208_, lean_object* v_decl_209_, lean_object* v_a_210_){
_start:
{
lean_object* v_type_211_; lean_object* v_value_212_; uint8_t v___x_213_; 
v_type_211_ = lean_ctor_get(v_decl_209_, 2);
v_value_212_ = lean_ctor_get(v_decl_209_, 3);
v___x_213_ = l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit___at___00__private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_typeDepOn_spec__0(v_a_210_, v_type_211_);
if (v___x_213_ == 0)
{
uint8_t v___x_214_; 
v___x_214_ = l___private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_letValueDepOn(v_pu_208_, v_value_212_, v_a_210_);
return v___x_214_;
}
else
{
return v___x_213_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_LetDecl_depOn___boxed(lean_object* v_pu_215_, lean_object* v_decl_216_, lean_object* v_a_217_){
_start:
{
uint8_t v_pu_boxed_218_; uint8_t v_res_219_; lean_object* v_r_220_; 
v_pu_boxed_218_ = lean_unbox(v_pu_215_);
v_res_219_ = l___private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_LetDecl_depOn(v_pu_boxed_218_, v_decl_216_, v_a_217_);
lean_dec(v_a_217_);
lean_dec_ref(v_decl_216_);
v_r_220_ = lean_box(v_res_219_);
return v_r_220_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_depOn(uint8_t v_pu_221_, lean_object* v_c_222_, lean_object* v_a_223_){
_start:
{
switch(lean_obj_tag(v_c_222_))
{
case 0:
{
lean_object* v_decl_224_; lean_object* v_k_225_; uint8_t v___x_226_; 
v_decl_224_ = lean_ctor_get(v_c_222_, 0);
v_k_225_ = lean_ctor_get(v_c_222_, 1);
v___x_226_ = l___private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_LetDecl_depOn(v_pu_221_, v_decl_224_, v_a_223_);
if (v___x_226_ == 0)
{
v_c_222_ = v_k_225_;
goto _start;
}
else
{
return v___x_226_;
}
}
case 3:
{
lean_object* v_fvarId_228_; lean_object* v_args_229_; uint8_t v___x_230_; 
v_fvarId_228_ = lean_ctor_get(v_c_222_, 0);
v_args_229_ = lean_ctor_get(v_c_222_, 1);
v___x_230_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_fvarDepOn_spec__0___redArg(v_fvarId_228_, v_a_223_);
if (v___x_230_ == 0)
{
lean_object* v___x_231_; lean_object* v___x_232_; uint8_t v___x_233_; 
v___x_231_ = lean_unsigned_to_nat(0u);
v___x_232_ = lean_array_get_size(v_args_229_);
v___x_233_ = lean_nat_dec_lt(v___x_231_, v___x_232_);
if (v___x_233_ == 0)
{
if (v___x_233_ == 0)
{
return v___x_233_;
}
else
{
if (v___x_233_ == 0)
{
return v___x_233_;
}
else
{
size_t v___x_234_; size_t v___x_235_; uint8_t v___x_236_; 
v___x_234_ = ((size_t)0ULL);
v___x_235_ = lean_usize_of_nat(v___x_232_);
v___x_236_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_letValueDepOn_spec__0___redArg(v_args_229_, v___x_234_, v___x_235_, v_a_223_);
return v___x_236_;
}
}
}
else
{
size_t v___x_237_; size_t v___x_238_; uint8_t v___x_239_; 
v___x_237_ = ((size_t)0ULL);
v___x_238_ = lean_usize_of_nat(v___x_232_);
v___x_239_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_letValueDepOn_spec__0___redArg(v_args_229_, v___x_237_, v___x_238_, v_a_223_);
return v___x_239_;
}
}
else
{
return v___x_230_;
}
}
case 4:
{
lean_object* v_cases_240_; lean_object* v_resultType_241_; lean_object* v_discr_242_; lean_object* v_alts_243_; uint8_t v___x_244_; 
v_cases_240_ = lean_ctor_get(v_c_222_, 0);
v_resultType_241_ = lean_ctor_get(v_cases_240_, 1);
v_discr_242_ = lean_ctor_get(v_cases_240_, 2);
v_alts_243_ = lean_ctor_get(v_cases_240_, 3);
v___x_244_ = l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit___at___00__private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_typeDepOn_spec__0(v_a_223_, v_resultType_241_);
if (v___x_244_ == 0)
{
uint8_t v___x_245_; 
v___x_245_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_fvarDepOn_spec__0___redArg(v_discr_242_, v_a_223_);
if (v___x_245_ == 0)
{
lean_object* v___x_246_; lean_object* v___x_247_; uint8_t v___x_248_; 
v___x_246_ = lean_unsigned_to_nat(0u);
v___x_247_ = lean_array_get_size(v_alts_243_);
v___x_248_ = lean_nat_dec_lt(v___x_246_, v___x_247_);
if (v___x_248_ == 0)
{
if (v___x_248_ == 0)
{
return v___x_248_;
}
else
{
if (v___x_248_ == 0)
{
return v___x_248_;
}
else
{
size_t v___x_249_; size_t v___x_250_; uint8_t v___x_251_; 
v___x_249_ = ((size_t)0ULL);
v___x_250_ = lean_usize_of_nat(v___x_247_);
v___x_251_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_depOn_spec__0(v_pu_221_, v_alts_243_, v___x_249_, v___x_250_, v_a_223_);
return v___x_251_;
}
}
}
else
{
size_t v___x_252_; size_t v___x_253_; uint8_t v___x_254_; 
v___x_252_ = ((size_t)0ULL);
v___x_253_ = lean_usize_of_nat(v___x_247_);
v___x_254_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_depOn_spec__0(v_pu_221_, v_alts_243_, v___x_252_, v___x_253_, v_a_223_);
return v___x_254_;
}
}
else
{
return v___x_245_;
}
}
else
{
return v___x_244_;
}
}
case 5:
{
lean_object* v_fvarId_255_; uint8_t v___x_256_; 
v_fvarId_255_ = lean_ctor_get(v_c_222_, 0);
v___x_256_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_fvarDepOn_spec__0___redArg(v_fvarId_255_, v_a_223_);
return v___x_256_;
}
case 6:
{
uint8_t v___x_257_; 
v___x_257_ = 0;
return v___x_257_;
}
case 7:
{
lean_object* v_fvarId_258_; lean_object* v_y_259_; lean_object* v_k_260_; uint8_t v___x_261_; 
v_fvarId_258_ = lean_ctor_get(v_c_222_, 0);
v_y_259_ = lean_ctor_get(v_c_222_, 2);
v_k_260_ = lean_ctor_get(v_c_222_, 3);
v___x_261_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_fvarDepOn_spec__0___redArg(v_fvarId_258_, v_a_223_);
if (v___x_261_ == 0)
{
uint8_t v___x_262_; 
v___x_262_ = l___private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_argDepOn___redArg(v_y_259_, v_a_223_);
if (v___x_262_ == 0)
{
v_c_222_ = v_k_260_;
goto _start;
}
else
{
return v___x_262_;
}
}
else
{
return v___x_261_;
}
}
case 8:
{
lean_object* v_fvarId_264_; lean_object* v_y_265_; lean_object* v_k_266_; uint8_t v___x_267_; 
v_fvarId_264_ = lean_ctor_get(v_c_222_, 0);
v_y_265_ = lean_ctor_get(v_c_222_, 2);
v_k_266_ = lean_ctor_get(v_c_222_, 3);
v___x_267_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_fvarDepOn_spec__0___redArg(v_fvarId_264_, v_a_223_);
if (v___x_267_ == 0)
{
uint8_t v___x_268_; 
v___x_268_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_fvarDepOn_spec__0___redArg(v_y_265_, v_a_223_);
if (v___x_268_ == 0)
{
v_c_222_ = v_k_266_;
goto _start;
}
else
{
return v___x_268_;
}
}
else
{
return v___x_267_;
}
}
case 9:
{
lean_object* v_fvarId_270_; lean_object* v_y_271_; lean_object* v_k_272_; uint8_t v___x_273_; 
v_fvarId_270_ = lean_ctor_get(v_c_222_, 0);
v_y_271_ = lean_ctor_get(v_c_222_, 3);
v_k_272_ = lean_ctor_get(v_c_222_, 5);
v___x_273_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_fvarDepOn_spec__0___redArg(v_fvarId_270_, v_a_223_);
if (v___x_273_ == 0)
{
uint8_t v___x_274_; 
v___x_274_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_fvarDepOn_spec__0___redArg(v_y_271_, v_a_223_);
if (v___x_274_ == 0)
{
v_c_222_ = v_k_272_;
goto _start;
}
else
{
return v___x_274_;
}
}
else
{
return v___x_273_;
}
}
case 10:
{
lean_object* v_fvarId_276_; lean_object* v_k_277_; uint8_t v___x_278_; 
v_fvarId_276_ = lean_ctor_get(v_c_222_, 0);
v_k_277_ = lean_ctor_get(v_c_222_, 2);
v___x_278_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_fvarDepOn_spec__0___redArg(v_fvarId_276_, v_a_223_);
if (v___x_278_ == 0)
{
v_c_222_ = v_k_277_;
goto _start;
}
else
{
return v___x_278_;
}
}
case 11:
{
lean_object* v_fvarId_280_; lean_object* v_k_281_; uint8_t v___x_282_; 
v_fvarId_280_ = lean_ctor_get(v_c_222_, 0);
v_k_281_ = lean_ctor_get(v_c_222_, 2);
v___x_282_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_fvarDepOn_spec__0___redArg(v_fvarId_280_, v_a_223_);
if (v___x_282_ == 0)
{
v_c_222_ = v_k_281_;
goto _start;
}
else
{
return v___x_282_;
}
}
case 12:
{
lean_object* v_fvarId_284_; lean_object* v_k_285_; uint8_t v___x_286_; 
v_fvarId_284_ = lean_ctor_get(v_c_222_, 0);
v_k_285_ = lean_ctor_get(v_c_222_, 3);
v___x_286_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_fvarDepOn_spec__0___redArg(v_fvarId_284_, v_a_223_);
if (v___x_286_ == 0)
{
v_c_222_ = v_k_285_;
goto _start;
}
else
{
return v___x_286_;
}
}
case 13:
{
lean_object* v_fvarId_288_; lean_object* v_k_289_; uint8_t v___x_290_; 
v_fvarId_288_ = lean_ctor_get(v_c_222_, 0);
v_k_289_ = lean_ctor_get(v_c_222_, 1);
v___x_290_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_fvarDepOn_spec__0___redArg(v_fvarId_288_, v_a_223_);
if (v___x_290_ == 0)
{
v_c_222_ = v_k_289_;
goto _start;
}
else
{
return v___x_290_;
}
}
default: 
{
lean_object* v_decl_292_; lean_object* v_k_293_; lean_object* v_type_294_; lean_object* v_value_295_; uint8_t v___x_296_; 
v_decl_292_ = lean_ctor_get(v_c_222_, 0);
v_k_293_ = lean_ctor_get(v_c_222_, 1);
v_type_294_ = lean_ctor_get(v_decl_292_, 3);
v_value_295_ = lean_ctor_get(v_decl_292_, 4);
v___x_296_ = l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit___at___00__private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_typeDepOn_spec__0(v_a_223_, v_type_294_);
if (v___x_296_ == 0)
{
uint8_t v___x_297_; 
v___x_297_ = l___private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_depOn(v_pu_221_, v_value_295_, v_a_223_);
if (v___x_297_ == 0)
{
v_c_222_ = v_k_293_;
goto _start;
}
else
{
return v___x_297_;
}
}
else
{
return v___x_296_;
}
}
}
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_depOn_spec__0(uint8_t v_pu_299_, lean_object* v_as_300_, size_t v_i_301_, size_t v_stop_302_, lean_object* v___y_303_){
_start:
{
uint8_t v___x_304_; 
v___x_304_ = lean_usize_dec_eq(v_i_301_, v_stop_302_);
if (v___x_304_ == 0)
{
uint8_t v___x_305_; lean_object* v___y_307_; lean_object* v___x_312_; 
v___x_305_ = 1;
v___x_312_ = lean_array_uget_borrowed(v_as_300_, v_i_301_);
switch(lean_obj_tag(v___x_312_))
{
case 0:
{
lean_object* v_code_313_; 
v_code_313_ = lean_ctor_get(v___x_312_, 2);
v___y_307_ = v_code_313_;
goto v___jp_306_;
}
case 1:
{
lean_object* v_code_314_; 
v_code_314_ = lean_ctor_get(v___x_312_, 1);
v___y_307_ = v_code_314_;
goto v___jp_306_;
}
default: 
{
lean_object* v_code_315_; 
v_code_315_ = lean_ctor_get(v___x_312_, 0);
v___y_307_ = v_code_315_;
goto v___jp_306_;
}
}
v___jp_306_:
{
uint8_t v___x_308_; 
v___x_308_ = l___private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_depOn(v_pu_299_, v___y_307_, v___y_303_);
if (v___x_308_ == 0)
{
size_t v___x_309_; size_t v___x_310_; 
v___x_309_ = ((size_t)1ULL);
v___x_310_ = lean_usize_add(v_i_301_, v___x_309_);
v_i_301_ = v___x_310_;
goto _start;
}
else
{
return v___x_305_;
}
}
}
else
{
uint8_t v___x_316_; 
v___x_316_ = 0;
return v___x_316_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_depOn_spec__0___boxed(lean_object* v_pu_317_, lean_object* v_as_318_, lean_object* v_i_319_, lean_object* v_stop_320_, lean_object* v___y_321_){
_start:
{
uint8_t v_pu_boxed_322_; size_t v_i_boxed_323_; size_t v_stop_boxed_324_; uint8_t v_res_325_; lean_object* v_r_326_; 
v_pu_boxed_322_ = lean_unbox(v_pu_317_);
v_i_boxed_323_ = lean_unbox_usize(v_i_319_);
lean_dec(v_i_319_);
v_stop_boxed_324_ = lean_unbox_usize(v_stop_320_);
lean_dec(v_stop_320_);
v_res_325_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_depOn_spec__0(v_pu_boxed_322_, v_as_318_, v_i_boxed_323_, v_stop_boxed_324_, v___y_321_);
lean_dec(v___y_321_);
lean_dec_ref(v_as_318_);
v_r_326_ = lean_box(v_res_325_);
return v_r_326_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_depOn___boxed(lean_object* v_pu_327_, lean_object* v_c_328_, lean_object* v_a_329_){
_start:
{
uint8_t v_pu_boxed_330_; uint8_t v_res_331_; lean_object* v_r_332_; 
v_pu_boxed_330_ = lean_unbox(v_pu_327_);
v_res_331_ = l___private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_depOn(v_pu_boxed_330_, v_c_328_, v_a_329_);
lean_dec(v_a_329_);
lean_dec_ref(v_c_328_);
v_r_332_ = lean_box(v_res_331_);
return v_r_332_;
}
}
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_Arg_dependsOn___redArg(lean_object* v_arg_333_, lean_object* v_s_334_){
_start:
{
uint8_t v___x_335_; 
v___x_335_ = l___private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_argDepOn___redArg(v_arg_333_, v_s_334_);
return v___x_335_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Arg_dependsOn___redArg___boxed(lean_object* v_arg_336_, lean_object* v_s_337_){
_start:
{
uint8_t v_res_338_; lean_object* v_r_339_; 
v_res_338_ = l_Lean_Compiler_LCNF_Arg_dependsOn___redArg(v_arg_336_, v_s_337_);
lean_dec(v_s_337_);
lean_dec(v_arg_336_);
v_r_339_ = lean_box(v_res_338_);
return v_r_339_;
}
}
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_Arg_dependsOn(uint8_t v_pu_340_, lean_object* v_arg_341_, lean_object* v_s_342_){
_start:
{
uint8_t v___x_343_; 
v___x_343_ = l___private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_argDepOn___redArg(v_arg_341_, v_s_342_);
return v___x_343_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Arg_dependsOn___boxed(lean_object* v_pu_344_, lean_object* v_arg_345_, lean_object* v_s_346_){
_start:
{
uint8_t v_pu_boxed_347_; uint8_t v_res_348_; lean_object* v_r_349_; 
v_pu_boxed_347_ = lean_unbox(v_pu_344_);
v_res_348_ = l_Lean_Compiler_LCNF_Arg_dependsOn(v_pu_boxed_347_, v_arg_345_, v_s_346_);
lean_dec(v_s_346_);
lean_dec(v_arg_345_);
v_r_349_ = lean_box(v_res_348_);
return v_r_349_;
}
}
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_LetValue_dependsOn(uint8_t v_pu_350_, lean_object* v_value_351_, lean_object* v_s_352_){
_start:
{
uint8_t v___x_353_; 
v___x_353_ = l___private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_letValueDepOn(v_pu_350_, v_value_351_, v_s_352_);
return v___x_353_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_LetValue_dependsOn___boxed(lean_object* v_pu_354_, lean_object* v_value_355_, lean_object* v_s_356_){
_start:
{
uint8_t v_pu_boxed_357_; uint8_t v_res_358_; lean_object* v_r_359_; 
v_pu_boxed_357_ = lean_unbox(v_pu_354_);
v_res_358_ = l_Lean_Compiler_LCNF_LetValue_dependsOn(v_pu_boxed_357_, v_value_355_, v_s_356_);
lean_dec(v_s_356_);
lean_dec(v_value_355_);
v_r_359_ = lean_box(v_res_358_);
return v_r_359_;
}
}
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_LetDecl_dependsOn(uint8_t v_pu_360_, lean_object* v_decl_361_, lean_object* v_s_362_){
_start:
{
uint8_t v___x_363_; 
v___x_363_ = l___private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_LetDecl_depOn(v_pu_360_, v_decl_361_, v_s_362_);
return v___x_363_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_LetDecl_dependsOn___boxed(lean_object* v_pu_364_, lean_object* v_decl_365_, lean_object* v_s_366_){
_start:
{
uint8_t v_pu_boxed_367_; uint8_t v_res_368_; lean_object* v_r_369_; 
v_pu_boxed_367_ = lean_unbox(v_pu_364_);
v_res_368_ = l_Lean_Compiler_LCNF_LetDecl_dependsOn(v_pu_boxed_367_, v_decl_365_, v_s_366_);
lean_dec(v_s_366_);
lean_dec_ref(v_decl_365_);
v_r_369_ = lean_box(v_res_368_);
return v_r_369_;
}
}
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_FunDecl_dependsOn(uint8_t v_pu_370_, lean_object* v_decl_371_, lean_object* v_s_372_){
_start:
{
lean_object* v_type_373_; lean_object* v_value_374_; uint8_t v___x_375_; 
v_type_373_ = lean_ctor_get(v_decl_371_, 3);
v_value_374_ = lean_ctor_get(v_decl_371_, 4);
v___x_375_ = l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit___at___00__private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_typeDepOn_spec__0(v_s_372_, v_type_373_);
if (v___x_375_ == 0)
{
uint8_t v___x_376_; 
v___x_376_ = l___private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_depOn(v_pu_370_, v_value_374_, v_s_372_);
return v___x_376_;
}
else
{
return v___x_375_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FunDecl_dependsOn___boxed(lean_object* v_pu_377_, lean_object* v_decl_378_, lean_object* v_s_379_){
_start:
{
uint8_t v_pu_boxed_380_; uint8_t v_res_381_; lean_object* v_r_382_; 
v_pu_boxed_380_ = lean_unbox(v_pu_377_);
v_res_381_ = l_Lean_Compiler_LCNF_FunDecl_dependsOn(v_pu_boxed_380_, v_decl_378_, v_s_379_);
lean_dec(v_s_379_);
lean_dec_ref(v_decl_378_);
v_r_382_ = lean_box(v_res_381_);
return v_r_382_;
}
}
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_CodeDecl_dependsOn(uint8_t v_pu_383_, lean_object* v_decl_384_, lean_object* v_s_385_){
_start:
{
switch(lean_obj_tag(v_decl_384_))
{
case 0:
{
lean_object* v_decl_386_; uint8_t v___x_387_; 
v_decl_386_ = lean_ctor_get(v_decl_384_, 0);
v___x_387_ = l___private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_LetDecl_depOn(v_pu_383_, v_decl_386_, v_s_385_);
return v___x_387_;
}
case 1:
{
lean_object* v_decl_388_; lean_object* v_type_389_; lean_object* v_value_390_; uint8_t v___x_391_; 
v_decl_388_ = lean_ctor_get(v_decl_384_, 0);
v_type_389_ = lean_ctor_get(v_decl_388_, 3);
v_value_390_ = lean_ctor_get(v_decl_388_, 4);
v___x_391_ = l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit___at___00__private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_typeDepOn_spec__0(v_s_385_, v_type_389_);
if (v___x_391_ == 0)
{
uint8_t v___x_392_; 
v___x_392_ = l___private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_depOn(v_pu_383_, v_value_390_, v_s_385_);
return v___x_392_;
}
else
{
return v___x_391_;
}
}
case 2:
{
lean_object* v_decl_393_; lean_object* v_type_394_; lean_object* v_value_395_; uint8_t v___x_396_; 
v_decl_393_ = lean_ctor_get(v_decl_384_, 0);
v_type_394_ = lean_ctor_get(v_decl_393_, 3);
v_value_395_ = lean_ctor_get(v_decl_393_, 4);
v___x_396_ = l___private_Lean_Expr_0__Lean_Expr_hasAnyFVar_visit___at___00__private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_typeDepOn_spec__0(v_s_385_, v_type_394_);
if (v___x_396_ == 0)
{
uint8_t v___x_397_; 
v___x_397_ = l___private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_depOn(v_pu_383_, v_value_395_, v_s_385_);
return v___x_397_;
}
else
{
return v___x_396_;
}
}
case 3:
{
lean_object* v_fvarId_398_; lean_object* v_y_399_; uint8_t v___x_400_; 
v_fvarId_398_ = lean_ctor_get(v_decl_384_, 0);
v_y_399_ = lean_ctor_get(v_decl_384_, 2);
v___x_400_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_fvarDepOn_spec__0___redArg(v_fvarId_398_, v_s_385_);
if (v___x_400_ == 0)
{
uint8_t v___x_401_; 
v___x_401_ = l___private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_argDepOn___redArg(v_y_399_, v_s_385_);
return v___x_401_;
}
else
{
return v___x_400_;
}
}
case 4:
{
lean_object* v_fvarId_402_; lean_object* v_y_403_; uint8_t v___x_404_; 
v_fvarId_402_ = lean_ctor_get(v_decl_384_, 0);
v_y_403_ = lean_ctor_get(v_decl_384_, 2);
v___x_404_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_fvarDepOn_spec__0___redArg(v_fvarId_402_, v_s_385_);
if (v___x_404_ == 0)
{
uint8_t v___x_405_; 
v___x_405_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_fvarDepOn_spec__0___redArg(v_y_403_, v_s_385_);
return v___x_405_;
}
else
{
return v___x_404_;
}
}
case 5:
{
lean_object* v_fvarId_406_; lean_object* v_y_407_; uint8_t v___x_408_; 
v_fvarId_406_ = lean_ctor_get(v_decl_384_, 0);
v_y_407_ = lean_ctor_get(v_decl_384_, 3);
v___x_408_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_fvarDepOn_spec__0___redArg(v_fvarId_406_, v_s_385_);
if (v___x_408_ == 0)
{
uint8_t v___x_409_; 
v___x_409_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_fvarDepOn_spec__0___redArg(v_y_407_, v_s_385_);
return v___x_409_;
}
else
{
return v___x_408_;
}
}
default: 
{
lean_object* v_fvarId_410_; uint8_t v___x_411_; 
v_fvarId_410_ = lean_ctor_get(v_decl_384_, 0);
v___x_411_ = l_Std_DTreeMap_Internal_Impl_contains___at___00__private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_fvarDepOn_spec__0___redArg(v_fvarId_410_, v_s_385_);
return v___x_411_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_CodeDecl_dependsOn___boxed(lean_object* v_pu_412_, lean_object* v_decl_413_, lean_object* v_s_414_){
_start:
{
uint8_t v_pu_boxed_415_; uint8_t v_res_416_; lean_object* v_r_417_; 
v_pu_boxed_415_ = lean_unbox(v_pu_412_);
v_res_416_ = l_Lean_Compiler_LCNF_CodeDecl_dependsOn(v_pu_boxed_415_, v_decl_413_, v_s_414_);
lean_dec(v_s_414_);
lean_dec_ref(v_decl_413_);
v_r_417_ = lean_box(v_res_416_);
return v_r_417_;
}
}
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_Code_dependsOn(uint8_t v_pu_418_, lean_object* v_c_419_, lean_object* v_s_420_){
_start:
{
uint8_t v___x_421_; 
v___x_421_ = l___private_Lean_Compiler_LCNF_DependsOn_0__Lean_Compiler_LCNF_depOn(v_pu_418_, v_c_419_, v_s_420_);
return v___x_421_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Code_dependsOn___boxed(lean_object* v_pu_422_, lean_object* v_c_423_, lean_object* v_s_424_){
_start:
{
uint8_t v_pu_boxed_425_; uint8_t v_res_426_; lean_object* v_r_427_; 
v_pu_boxed_425_ = lean_unbox(v_pu_422_);
v_res_426_ = l_Lean_Compiler_LCNF_Code_dependsOn(v_pu_boxed_425_, v_c_423_, v_s_424_);
lean_dec(v_s_424_);
lean_dec_ref(v_c_423_);
v_r_427_ = lean_box(v_res_426_);
return v_r_427_;
}
}
lean_object* runtime_initialize_Lean_Compiler_LCNF_Basic(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Compiler_LCNF_DependsOn(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Compiler_LCNF_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Compiler_LCNF_DependsOn(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Compiler_LCNF_Basic(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Compiler_LCNF_DependsOn(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Compiler_LCNF_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_LCNF_DependsOn(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Compiler_LCNF_DependsOn(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Compiler_LCNF_DependsOn(builtin);
}
#ifdef __cplusplus
}
#endif
