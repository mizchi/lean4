// Lean compiler output
// Module: Lean.Compiler.LCNF.Renaming
// Imports: public import Lean.Compiler.LCNF.CompilerM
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
uint8_t l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(lean_object*, lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* l_Lean_Compiler_LCNF_LCtx_addLetDecl(uint8_t, lean_object*, lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
size_t lean_ptr_addr(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* l_Lean_Compiler_LCNF_LCtx_addFunDecl(uint8_t, lean_object*, lean_object*);
lean_object* l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateFunDeclImp___redArg(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_LCtx_addParam(uint8_t, lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* l___private_Lean_Compiler_LCNF_Basic_0__Lean_Compiler_LCNF_updateAltImp(uint8_t, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Lean_Compiler_LCNF_Basic_0__Lean_Compiler_LCNF_updateAltCodeImp___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Compiler_LCNF_Param_applyRenaming_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Compiler_LCNF_Param_applyRenaming_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Param_applyRenaming___redArg(uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Param_applyRenaming___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Param_applyRenaming(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Param_applyRenaming___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Compiler_LCNF_Param_applyRenaming_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Compiler_LCNF_Param_applyRenaming_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_LetDecl_applyRenaming___redArg(uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_LetDecl_applyRenaming___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_LetDecl_applyRenaming(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_LetDecl_applyRenaming___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_Code_applyRenaming_spec__1___redArg___usize(uint8_t, lean_object*, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_Code_applyRenaming_spec__1___redArg(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_Code_applyRenaming_spec__1___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_Code_applyRenaming_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_Code_applyRenaming_spec__2___usize(uint8_t, lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_Code_applyRenaming_spec__2(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Code_applyRenaming(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FunDecl_applyRenaming(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FunDecl_applyRenaming___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_Code_applyRenaming_spec__2___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_Code_applyRenaming_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Code_applyRenaming___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_Code_applyRenaming_spec__1(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_Code_applyRenaming_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_DeclValue_mapCodeM___at___00Lean_Compiler_LCNF_Decl_applyRenaming_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_DeclValue_mapCodeM___at___00Lean_Compiler_LCNF_Decl_applyRenaming_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_DeclValue_mapCodeM___at___00Lean_Compiler_LCNF_Decl_applyRenaming_spec__0(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_DeclValue_mapCodeM___at___00Lean_Compiler_LCNF_Decl_applyRenaming_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Decl_applyRenaming___lam__0(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Decl_applyRenaming___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Decl_applyRenaming(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Decl_applyRenaming___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Compiler_LCNF_Param_applyRenaming_spec__0___redArg(lean_object* v_t_1_, lean_object* v_k_2_){
_start:
{
if (lean_obj_tag(v_t_1_) == 0)
{
lean_object* v_k_3_; lean_object* v_v_4_; lean_object* v_l_5_; lean_object* v_r_6_; uint8_t v___x_7_; 
v_k_3_ = lean_ctor_get(v_t_1_, 1);
v_v_4_ = lean_ctor_get(v_t_1_, 2);
v_l_5_ = lean_ctor_get(v_t_1_, 3);
v_r_6_ = lean_ctor_get(v_t_1_, 4);
v___x_7_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_k_2_, v_k_3_);
switch(v___x_7_)
{
case 0:
{
v_t_1_ = v_l_5_;
goto _start;
}
case 1:
{
lean_object* v___x_9_; 
lean_inc(v_v_4_);
v___x_9_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_9_, 0, v_v_4_);
return v___x_9_;
}
default: 
{
v_t_1_ = v_r_6_;
goto _start;
}
}
}
else
{
lean_object* v___x_11_; 
v___x_11_ = lean_box(0);
return v___x_11_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Compiler_LCNF_Param_applyRenaming_spec__0___redArg___boxed(lean_object* v_t_12_, lean_object* v_k_13_){
_start:
{
lean_object* v_res_14_; 
v_res_14_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Compiler_LCNF_Param_applyRenaming_spec__0___redArg(v_t_12_, v_k_13_);
lean_dec(v_k_13_);
lean_dec(v_t_12_);
return v_res_14_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Param_applyRenaming___redArg(uint8_t v_pu_15_, lean_object* v_param_16_, lean_object* v_r_17_, lean_object* v_a_18_){
_start:
{
lean_object* v_fvarId_20_; lean_object* v_type_21_; uint8_t v_borrow_22_; lean_object* v___x_23_; 
v_fvarId_20_ = lean_ctor_get(v_param_16_, 0);
v_type_21_ = lean_ctor_get(v_param_16_, 2);
v_borrow_22_ = lean_ctor_get_uint8(v_param_16_, sizeof(void*)*3);
v___x_23_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Compiler_LCNF_Param_applyRenaming_spec__0___redArg(v_r_17_, v_fvarId_20_);
if (lean_obj_tag(v___x_23_) == 1)
{
lean_object* v___x_25_; uint8_t v_isShared_26_; uint8_t v_isSharedCheck_50_; 
lean_inc_ref(v_type_21_);
lean_inc(v_fvarId_20_);
v_isSharedCheck_50_ = !lean_is_exclusive(v_param_16_);
if (v_isSharedCheck_50_ == 0)
{
lean_object* v_unused_51_; lean_object* v_unused_52_; lean_object* v_unused_53_; 
v_unused_51_ = lean_ctor_get(v_param_16_, 2);
lean_dec(v_unused_51_);
v_unused_52_ = lean_ctor_get(v_param_16_, 1);
lean_dec(v_unused_52_);
v_unused_53_ = lean_ctor_get(v_param_16_, 0);
lean_dec(v_unused_53_);
v___x_25_ = v_param_16_;
v_isShared_26_ = v_isSharedCheck_50_;
goto v_resetjp_24_;
}
else
{
lean_dec(v_param_16_);
v___x_25_ = lean_box(0);
v_isShared_26_ = v_isSharedCheck_50_;
goto v_resetjp_24_;
}
v_resetjp_24_:
{
lean_object* v_val_27_; lean_object* v___x_29_; uint8_t v_isShared_30_; uint8_t v_isSharedCheck_49_; 
v_val_27_ = lean_ctor_get(v___x_23_, 0);
v_isSharedCheck_49_ = !lean_is_exclusive(v___x_23_);
if (v_isSharedCheck_49_ == 0)
{
v___x_29_ = v___x_23_;
v_isShared_30_ = v_isSharedCheck_49_;
goto v_resetjp_28_;
}
else
{
lean_inc(v_val_27_);
lean_dec(v___x_23_);
v___x_29_ = lean_box(0);
v_isShared_30_ = v_isSharedCheck_49_;
goto v_resetjp_28_;
}
v_resetjp_28_:
{
lean_object* v_param_32_; 
if (v_isShared_26_ == 0)
{
lean_ctor_set(v___x_25_, 1, v_val_27_);
v_param_32_ = v___x_25_;
goto v_reusejp_31_;
}
else
{
lean_object* v_reuseFailAlloc_48_; 
v_reuseFailAlloc_48_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_48_, 0, v_fvarId_20_);
lean_ctor_set(v_reuseFailAlloc_48_, 1, v_val_27_);
lean_ctor_set(v_reuseFailAlloc_48_, 2, v_type_21_);
lean_ctor_set_uint8(v_reuseFailAlloc_48_, sizeof(void*)*3, v_borrow_22_);
v_param_32_ = v_reuseFailAlloc_48_;
goto v_reusejp_31_;
}
v_reusejp_31_:
{
lean_object* v___x_33_; lean_object* v_lctx_34_; lean_object* v_nextIdx_35_; lean_object* v___x_37_; uint8_t v_isShared_38_; uint8_t v_isSharedCheck_47_; 
v___x_33_ = lean_st_ref_take(v_a_18_);
v_lctx_34_ = lean_ctor_get(v___x_33_, 0);
v_nextIdx_35_ = lean_ctor_get(v___x_33_, 1);
v_isSharedCheck_47_ = !lean_is_exclusive(v___x_33_);
if (v_isSharedCheck_47_ == 0)
{
v___x_37_ = v___x_33_;
v_isShared_38_ = v_isSharedCheck_47_;
goto v_resetjp_36_;
}
else
{
lean_inc(v_nextIdx_35_);
lean_inc(v_lctx_34_);
lean_dec(v___x_33_);
v___x_37_ = lean_box(0);
v_isShared_38_ = v_isSharedCheck_47_;
goto v_resetjp_36_;
}
v_resetjp_36_:
{
lean_object* v___x_39_; lean_object* v___x_41_; 
lean_inc_ref(v_param_32_);
v___x_39_ = l_Lean_Compiler_LCNF_LCtx_addParam(v_pu_15_, v_lctx_34_, v_param_32_);
if (v_isShared_38_ == 0)
{
lean_ctor_set(v___x_37_, 0, v___x_39_);
v___x_41_ = v___x_37_;
goto v_reusejp_40_;
}
else
{
lean_object* v_reuseFailAlloc_46_; 
v_reuseFailAlloc_46_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_46_, 0, v___x_39_);
lean_ctor_set(v_reuseFailAlloc_46_, 1, v_nextIdx_35_);
v___x_41_ = v_reuseFailAlloc_46_;
goto v_reusejp_40_;
}
v_reusejp_40_:
{
lean_object* v___x_42_; lean_object* v___x_44_; 
v___x_42_ = lean_st_ref_put(v_a_18_, v___x_41_);
if (v_isShared_30_ == 0)
{
lean_ctor_set_tag(v___x_29_, 0);
lean_ctor_set(v___x_29_, 0, v_param_32_);
v___x_44_ = v___x_29_;
goto v_reusejp_43_;
}
else
{
lean_object* v_reuseFailAlloc_45_; 
v_reuseFailAlloc_45_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_45_, 0, v_param_32_);
v___x_44_ = v_reuseFailAlloc_45_;
goto v_reusejp_43_;
}
v_reusejp_43_:
{
return v___x_44_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_54_; 
lean_dec(v___x_23_);
v___x_54_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_54_, 0, v_param_16_);
return v___x_54_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Param_applyRenaming___redArg___boxed(lean_object* v_pu_55_, lean_object* v_param_56_, lean_object* v_r_57_, lean_object* v_a_58_, lean_object* v_a_59_){
_start:
{
uint8_t v_pu_boxed_60_; lean_object* v_res_61_; 
v_pu_boxed_60_ = lean_unbox(v_pu_55_);
v_res_61_ = l_Lean_Compiler_LCNF_Param_applyRenaming___redArg(v_pu_boxed_60_, v_param_56_, v_r_57_, v_a_58_);
lean_dec(v_a_58_);
lean_dec(v_r_57_);
return v_res_61_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Param_applyRenaming(uint8_t v_pu_62_, lean_object* v_param_63_, lean_object* v_r_64_, lean_object* v_a_65_, lean_object* v_a_66_, lean_object* v_a_67_, lean_object* v_a_68_){
_start:
{
lean_object* v___x_70_; 
v___x_70_ = l_Lean_Compiler_LCNF_Param_applyRenaming___redArg(v_pu_62_, v_param_63_, v_r_64_, v_a_66_);
return v___x_70_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Param_applyRenaming___boxed(lean_object* v_pu_71_, lean_object* v_param_72_, lean_object* v_r_73_, lean_object* v_a_74_, lean_object* v_a_75_, lean_object* v_a_76_, lean_object* v_a_77_, lean_object* v_a_78_){
_start:
{
uint8_t v_pu_boxed_79_; lean_object* v_res_80_; 
v_pu_boxed_79_ = lean_unbox(v_pu_71_);
v_res_80_ = l_Lean_Compiler_LCNF_Param_applyRenaming(v_pu_boxed_79_, v_param_72_, v_r_73_, v_a_74_, v_a_75_, v_a_76_, v_a_77_);
lean_dec(v_a_77_);
lean_dec_ref(v_a_76_);
lean_dec(v_a_75_);
lean_dec_ref(v_a_74_);
lean_dec(v_r_73_);
return v_res_80_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Compiler_LCNF_Param_applyRenaming_spec__0(lean_object* v_00_u03b4_81_, lean_object* v_t_82_, lean_object* v_k_83_){
_start:
{
lean_object* v___x_84_; 
v___x_84_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Compiler_LCNF_Param_applyRenaming_spec__0___redArg(v_t_82_, v_k_83_);
return v___x_84_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Compiler_LCNF_Param_applyRenaming_spec__0___boxed(lean_object* v_00_u03b4_85_, lean_object* v_t_86_, lean_object* v_k_87_){
_start:
{
lean_object* v_res_88_; 
v_res_88_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Compiler_LCNF_Param_applyRenaming_spec__0(v_00_u03b4_85_, v_t_86_, v_k_87_);
lean_dec(v_k_87_);
lean_dec(v_t_86_);
return v_res_88_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_LetDecl_applyRenaming___redArg(uint8_t v_pu_89_, lean_object* v_decl_90_, lean_object* v_r_91_, lean_object* v_a_92_){
_start:
{
lean_object* v_fvarId_94_; lean_object* v_type_95_; lean_object* v_value_96_; lean_object* v___x_97_; 
v_fvarId_94_ = lean_ctor_get(v_decl_90_, 0);
v_type_95_ = lean_ctor_get(v_decl_90_, 2);
v_value_96_ = lean_ctor_get(v_decl_90_, 3);
v___x_97_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Compiler_LCNF_Param_applyRenaming_spec__0___redArg(v_r_91_, v_fvarId_94_);
if (lean_obj_tag(v___x_97_) == 1)
{
lean_object* v___x_99_; uint8_t v_isShared_100_; uint8_t v_isSharedCheck_124_; 
lean_inc(v_value_96_);
lean_inc_ref(v_type_95_);
lean_inc(v_fvarId_94_);
v_isSharedCheck_124_ = !lean_is_exclusive(v_decl_90_);
if (v_isSharedCheck_124_ == 0)
{
lean_object* v_unused_125_; lean_object* v_unused_126_; lean_object* v_unused_127_; lean_object* v_unused_128_; 
v_unused_125_ = lean_ctor_get(v_decl_90_, 3);
lean_dec(v_unused_125_);
v_unused_126_ = lean_ctor_get(v_decl_90_, 2);
lean_dec(v_unused_126_);
v_unused_127_ = lean_ctor_get(v_decl_90_, 1);
lean_dec(v_unused_127_);
v_unused_128_ = lean_ctor_get(v_decl_90_, 0);
lean_dec(v_unused_128_);
v___x_99_ = v_decl_90_;
v_isShared_100_ = v_isSharedCheck_124_;
goto v_resetjp_98_;
}
else
{
lean_dec(v_decl_90_);
v___x_99_ = lean_box(0);
v_isShared_100_ = v_isSharedCheck_124_;
goto v_resetjp_98_;
}
v_resetjp_98_:
{
lean_object* v_val_101_; lean_object* v___x_103_; uint8_t v_isShared_104_; uint8_t v_isSharedCheck_123_; 
v_val_101_ = lean_ctor_get(v___x_97_, 0);
v_isSharedCheck_123_ = !lean_is_exclusive(v___x_97_);
if (v_isSharedCheck_123_ == 0)
{
v___x_103_ = v___x_97_;
v_isShared_104_ = v_isSharedCheck_123_;
goto v_resetjp_102_;
}
else
{
lean_inc(v_val_101_);
lean_dec(v___x_97_);
v___x_103_ = lean_box(0);
v_isShared_104_ = v_isSharedCheck_123_;
goto v_resetjp_102_;
}
v_resetjp_102_:
{
lean_object* v_decl_106_; 
if (v_isShared_100_ == 0)
{
lean_ctor_set(v___x_99_, 1, v_val_101_);
v_decl_106_ = v___x_99_;
goto v_reusejp_105_;
}
else
{
lean_object* v_reuseFailAlloc_122_; 
v_reuseFailAlloc_122_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_122_, 0, v_fvarId_94_);
lean_ctor_set(v_reuseFailAlloc_122_, 1, v_val_101_);
lean_ctor_set(v_reuseFailAlloc_122_, 2, v_type_95_);
lean_ctor_set(v_reuseFailAlloc_122_, 3, v_value_96_);
v_decl_106_ = v_reuseFailAlloc_122_;
goto v_reusejp_105_;
}
v_reusejp_105_:
{
lean_object* v___x_107_; lean_object* v_lctx_108_; lean_object* v_nextIdx_109_; lean_object* v___x_111_; uint8_t v_isShared_112_; uint8_t v_isSharedCheck_121_; 
v___x_107_ = lean_st_ref_take(v_a_92_);
v_lctx_108_ = lean_ctor_get(v___x_107_, 0);
v_nextIdx_109_ = lean_ctor_get(v___x_107_, 1);
v_isSharedCheck_121_ = !lean_is_exclusive(v___x_107_);
if (v_isSharedCheck_121_ == 0)
{
v___x_111_ = v___x_107_;
v_isShared_112_ = v_isSharedCheck_121_;
goto v_resetjp_110_;
}
else
{
lean_inc(v_nextIdx_109_);
lean_inc(v_lctx_108_);
lean_dec(v___x_107_);
v___x_111_ = lean_box(0);
v_isShared_112_ = v_isSharedCheck_121_;
goto v_resetjp_110_;
}
v_resetjp_110_:
{
lean_object* v___x_113_; lean_object* v___x_115_; 
lean_inc_ref(v_decl_106_);
v___x_113_ = l_Lean_Compiler_LCNF_LCtx_addLetDecl(v_pu_89_, v_lctx_108_, v_decl_106_);
if (v_isShared_112_ == 0)
{
lean_ctor_set(v___x_111_, 0, v___x_113_);
v___x_115_ = v___x_111_;
goto v_reusejp_114_;
}
else
{
lean_object* v_reuseFailAlloc_120_; 
v_reuseFailAlloc_120_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_120_, 0, v___x_113_);
lean_ctor_set(v_reuseFailAlloc_120_, 1, v_nextIdx_109_);
v___x_115_ = v_reuseFailAlloc_120_;
goto v_reusejp_114_;
}
v_reusejp_114_:
{
lean_object* v___x_116_; lean_object* v___x_118_; 
v___x_116_ = lean_st_ref_put(v_a_92_, v___x_115_);
if (v_isShared_104_ == 0)
{
lean_ctor_set_tag(v___x_103_, 0);
lean_ctor_set(v___x_103_, 0, v_decl_106_);
v___x_118_ = v___x_103_;
goto v_reusejp_117_;
}
else
{
lean_object* v_reuseFailAlloc_119_; 
v_reuseFailAlloc_119_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_119_, 0, v_decl_106_);
v___x_118_ = v_reuseFailAlloc_119_;
goto v_reusejp_117_;
}
v_reusejp_117_:
{
return v___x_118_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_129_; 
lean_dec(v___x_97_);
v___x_129_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_129_, 0, v_decl_90_);
return v___x_129_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_LetDecl_applyRenaming___redArg___boxed(lean_object* v_pu_130_, lean_object* v_decl_131_, lean_object* v_r_132_, lean_object* v_a_133_, lean_object* v_a_134_){
_start:
{
uint8_t v_pu_boxed_135_; lean_object* v_res_136_; 
v_pu_boxed_135_ = lean_unbox(v_pu_130_);
v_res_136_ = l_Lean_Compiler_LCNF_LetDecl_applyRenaming___redArg(v_pu_boxed_135_, v_decl_131_, v_r_132_, v_a_133_);
lean_dec(v_a_133_);
lean_dec(v_r_132_);
return v_res_136_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_LetDecl_applyRenaming(uint8_t v_pu_137_, lean_object* v_decl_138_, lean_object* v_r_139_, lean_object* v_a_140_, lean_object* v_a_141_, lean_object* v_a_142_, lean_object* v_a_143_){
_start:
{
lean_object* v___x_145_; 
v___x_145_ = l_Lean_Compiler_LCNF_LetDecl_applyRenaming___redArg(v_pu_137_, v_decl_138_, v_r_139_, v_a_141_);
return v___x_145_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_LetDecl_applyRenaming___boxed(lean_object* v_pu_146_, lean_object* v_decl_147_, lean_object* v_r_148_, lean_object* v_a_149_, lean_object* v_a_150_, lean_object* v_a_151_, lean_object* v_a_152_, lean_object* v_a_153_){
_start:
{
uint8_t v_pu_boxed_154_; lean_object* v_res_155_; 
v_pu_boxed_154_ = lean_unbox(v_pu_146_);
v_res_155_ = l_Lean_Compiler_LCNF_LetDecl_applyRenaming(v_pu_boxed_154_, v_decl_147_, v_r_148_, v_a_149_, v_a_150_, v_a_151_, v_a_152_);
lean_dec(v_a_152_);
lean_dec_ref(v_a_151_);
lean_dec(v_a_150_);
lean_dec_ref(v_a_149_);
lean_dec(v_r_148_);
return v_res_155_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_Code_applyRenaming_spec__1___redArg___usize(uint8_t v_pu_156_, lean_object* v_r_157_, size_t v_i_158_, lean_object* v_as_159_, lean_object* v___y_160_){
_start:
{
size_t v___x_162_; uint8_t v___x_163_; 
v___x_162_ = lean_array_size(v_as_159_);
v___x_163_ = lean_usize_dec_lt(v_i_158_, v___x_162_);
if (v___x_163_ == 0)
{
lean_object* v___x_164_; 
v___x_164_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_164_, 0, v_as_159_);
return v___x_164_;
}
else
{
lean_object* v_a_165_; lean_object* v___x_166_; 
v_a_165_ = lean_array_uget_borrowed(v_as_159_, v_i_158_);
lean_inc(v_a_165_);
v___x_166_ = l_Lean_Compiler_LCNF_Param_applyRenaming___redArg(v_pu_156_, v_a_165_, v_r_157_, v___y_160_);
if (lean_obj_tag(v___x_166_) == 0)
{
lean_object* v_a_167_; size_t v___x_168_; size_t v___x_169_; uint8_t v___x_170_; 
v_a_167_ = lean_ctor_get(v___x_166_, 0);
lean_inc(v_a_167_);
lean_dec_ref_known(v___x_166_, 1);
v___x_168_ = lean_ptr_addr(v_a_165_);
v___x_169_ = lean_ptr_addr(v_a_167_);
v___x_170_ = lean_usize_dec_eq(v___x_168_, v___x_169_);
if (v___x_170_ == 0)
{
lean_object* v___x_171_; size_t v___x_172_; size_t v___x_173_; 
v___x_171_ = lean_array_uset(v_as_159_, v_i_158_, v_a_167_);
v___x_172_ = ((size_t)1ULL);
v___x_173_ = lean_usize_add(v_i_158_, v___x_172_);
v_i_158_ = v___x_173_;
v_as_159_ = v___x_171_;
goto _start;
}
else
{
size_t v___x_175_; size_t v___x_176_; 
lean_dec(v_a_167_);
v___x_175_ = ((size_t)1ULL);
v___x_176_ = lean_usize_add(v_i_158_, v___x_175_);
v_i_158_ = v___x_176_;
goto _start;
}
}
else
{
lean_object* v_a_178_; lean_object* v___x_180_; uint8_t v_isShared_181_; uint8_t v_isSharedCheck_185_; 
lean_dec_ref(v_as_159_);
v_a_178_ = lean_ctor_get(v___x_166_, 0);
v_isSharedCheck_185_ = !lean_is_exclusive(v___x_166_);
if (v_isSharedCheck_185_ == 0)
{
v___x_180_ = v___x_166_;
v_isShared_181_ = v_isSharedCheck_185_;
goto v_resetjp_179_;
}
else
{
lean_inc(v_a_178_);
lean_dec(v___x_166_);
v___x_180_ = lean_box(0);
v_isShared_181_ = v_isSharedCheck_185_;
goto v_resetjp_179_;
}
v_resetjp_179_:
{
lean_object* v___x_183_; 
if (v_isShared_181_ == 0)
{
v___x_183_ = v___x_180_;
goto v_reusejp_182_;
}
else
{
lean_object* v_reuseFailAlloc_184_; 
v_reuseFailAlloc_184_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_184_, 0, v_a_178_);
v___x_183_ = v_reuseFailAlloc_184_;
goto v_reusejp_182_;
}
v_reusejp_182_:
{
return v___x_183_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_Code_applyRenaming_spec__1___redArg(uint8_t v_pu_186_, lean_object* v_r_187_, lean_object* v_i_188_, lean_object* v_as_189_, lean_object* v___y_190_){
_start:
{
uint8_t v___x_192_; 
v___x_192_ = lean_is_scalar(v_i_188_);
if (v___x_192_ == 0)
{
lean_object* v___x_193_; uint8_t v___x_194_; 
v___x_193_ = lean_array_get_size(v_as_189_);
v___x_194_ = lean_nat_dec_lt(v_i_188_, v___x_193_);
if (v___x_194_ == 0)
{
lean_object* v___x_195_; 
lean_dec(v_i_188_);
v___x_195_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_195_, 0, v_as_189_);
return v___x_195_;
}
else
{
lean_object* v_a_196_; lean_object* v___x_197_; 
v_a_196_ = lean_array_fget_borrowed(v_as_189_, v_i_188_);
lean_inc(v_a_196_);
v___x_197_ = l_Lean_Compiler_LCNF_Param_applyRenaming___redArg(v_pu_186_, v_a_196_, v_r_187_, v___y_190_);
if (lean_obj_tag(v___x_197_) == 0)
{
lean_object* v_a_198_; size_t v___x_199_; size_t v___x_200_; uint8_t v___x_201_; 
v_a_198_ = lean_ctor_get(v___x_197_, 0);
lean_inc(v_a_198_);
lean_dec_ref_known(v___x_197_, 1);
v___x_199_ = lean_ptr_addr(v_a_196_);
v___x_200_ = lean_ptr_addr(v_a_198_);
v___x_201_ = lean_usize_dec_eq(v___x_199_, v___x_200_);
if (v___x_201_ == 0)
{
lean_object* v___x_202_; lean_object* v___x_203_; lean_object* v___x_204_; 
v___x_202_ = lean_unsigned_to_nat(1u);
v___x_203_ = lean_nat_add(v_i_188_, v___x_202_);
v___x_204_ = lean_array_fset(v_as_189_, v_i_188_, v_a_198_);
lean_dec(v_i_188_);
v_i_188_ = v___x_203_;
v_as_189_ = v___x_204_;
goto _start;
}
else
{
lean_object* v___x_206_; lean_object* v___x_207_; 
lean_dec(v_a_198_);
v___x_206_ = lean_unsigned_to_nat(1u);
v___x_207_ = lean_nat_add(v_i_188_, v___x_206_);
lean_dec(v_i_188_);
v_i_188_ = v___x_207_;
goto _start;
}
}
else
{
lean_object* v_a_209_; lean_object* v___x_211_; uint8_t v_isShared_212_; uint8_t v_isSharedCheck_216_; 
lean_dec_ref(v_as_189_);
lean_dec(v_i_188_);
v_a_209_ = lean_ctor_get(v___x_197_, 0);
v_isSharedCheck_216_ = !lean_is_exclusive(v___x_197_);
if (v_isSharedCheck_216_ == 0)
{
v___x_211_ = v___x_197_;
v_isShared_212_ = v_isSharedCheck_216_;
goto v_resetjp_210_;
}
else
{
lean_inc(v_a_209_);
lean_dec(v___x_197_);
v___x_211_ = lean_box(0);
v_isShared_212_ = v_isSharedCheck_216_;
goto v_resetjp_210_;
}
v_resetjp_210_:
{
lean_object* v___x_214_; 
if (v_isShared_212_ == 0)
{
v___x_214_ = v___x_211_;
goto v_reusejp_213_;
}
else
{
lean_object* v_reuseFailAlloc_215_; 
v_reuseFailAlloc_215_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_215_, 0, v_a_209_);
v___x_214_ = v_reuseFailAlloc_215_;
goto v_reusejp_213_;
}
v_reusejp_213_:
{
return v___x_214_;
}
}
}
}
}
else
{
size_t v___x_217_; lean_object* v___x_218_; 
v___x_217_ = lean_usize_of_nat(v_i_188_);
lean_dec(v_i_188_);
v___x_218_ = l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_Code_applyRenaming_spec__1___redArg___usize(v_pu_186_, v_r_187_, v___x_217_, v_as_189_, v___y_190_);
return v___x_218_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_Code_applyRenaming_spec__1___redArg___usize___boxed(lean_object* v_pu_219_, lean_object* v_r_220_, lean_object* v_i_221_, lean_object* v_as_222_, lean_object* v___y_223_, lean_object* v___y_224_){
_start:
{
uint8_t v_pu_boxed_225_; size_t v_i_boxed_226_; lean_object* v_res_227_; 
v_pu_boxed_225_ = lean_unbox(v_pu_219_);
v_i_boxed_226_ = lean_unbox_usize(v_i_221_);
lean_dec(v_i_221_);
v_res_227_ = l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_Code_applyRenaming_spec__1___redArg___usize(v_pu_boxed_225_, v_r_220_, v_i_boxed_226_, v_as_222_, v___y_223_);
lean_dec(v___y_223_);
lean_dec(v_r_220_);
return v_res_227_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_Code_applyRenaming_spec__1___redArg___boxed(lean_object* v_pu_228_, lean_object* v_r_229_, lean_object* v_i_230_, lean_object* v_as_231_, lean_object* v___y_232_, lean_object* v___y_233_){
_start:
{
uint8_t v_pu_boxed_234_; lean_object* v_res_235_; 
v_pu_boxed_234_ = lean_unbox(v_pu_228_);
v_res_235_ = l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_Code_applyRenaming_spec__1___redArg(v_pu_boxed_234_, v_r_229_, v_i_230_, v_as_231_, v___y_232_);
lean_dec(v___y_232_);
lean_dec(v_r_229_);
return v_res_235_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_Code_applyRenaming_spec__2___usize(uint8_t v_pu_236_, lean_object* v_r_237_, size_t v_i_238_, lean_object* v_as_239_, lean_object* v___y_240_, lean_object* v___y_241_, lean_object* v___y_242_, lean_object* v___y_243_){
_start:
{
size_t v___x_245_; uint8_t v___x_246_; 
v___x_245_ = lean_array_size(v_as_239_);
v___x_246_ = lean_usize_dec_lt(v_i_238_, v___x_245_);
if (v___x_246_ == 0)
{
lean_object* v___x_247_; 
v___x_247_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_247_, 0, v_as_239_);
return v___x_247_;
}
else
{
lean_object* v_a_248_; lean_object* v_a_250_; 
v_a_248_ = lean_array_uget_borrowed(v_as_239_, v_i_238_);
switch(lean_obj_tag(v_a_248_))
{
case 0:
{
lean_object* v_params_261_; lean_object* v_code_262_; lean_object* v___x_263_; lean_object* v___x_264_; 
v_params_261_ = lean_ctor_get(v_a_248_, 1);
v_code_262_ = lean_ctor_get(v_a_248_, 2);
v___x_263_ = lean_unsigned_to_nat(0u);
lean_inc_ref(v_params_261_);
v___x_264_ = l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_Code_applyRenaming_spec__1___redArg(v_pu_236_, v_r_237_, v___x_263_, v_params_261_, v___y_241_);
if (lean_obj_tag(v___x_264_) == 0)
{
lean_object* v_a_265_; lean_object* v___x_266_; 
v_a_265_ = lean_ctor_get(v___x_264_, 0);
lean_inc(v_a_265_);
lean_dec_ref_known(v___x_264_, 1);
lean_inc_ref(v_code_262_);
v___x_266_ = l_Lean_Compiler_LCNF_Code_applyRenaming(v_pu_236_, v_code_262_, v_r_237_, v___y_240_, v___y_241_, v___y_242_, v___y_243_);
if (lean_obj_tag(v___x_266_) == 0)
{
lean_object* v_a_267_; lean_object* v___x_268_; 
v_a_267_ = lean_ctor_get(v___x_266_, 0);
lean_inc(v_a_267_);
lean_dec_ref_known(v___x_266_, 1);
lean_inc_ref(v_a_248_);
v___x_268_ = l___private_Lean_Compiler_LCNF_Basic_0__Lean_Compiler_LCNF_updateAltImp(v_pu_236_, v_a_248_, v_a_265_, v_a_267_);
v_a_250_ = v___x_268_;
goto v___jp_249_;
}
else
{
lean_object* v_a_269_; lean_object* v___x_271_; uint8_t v_isShared_272_; uint8_t v_isSharedCheck_276_; 
lean_dec(v_a_265_);
lean_dec_ref(v_as_239_);
v_a_269_ = lean_ctor_get(v___x_266_, 0);
v_isSharedCheck_276_ = !lean_is_exclusive(v___x_266_);
if (v_isSharedCheck_276_ == 0)
{
v___x_271_ = v___x_266_;
v_isShared_272_ = v_isSharedCheck_276_;
goto v_resetjp_270_;
}
else
{
lean_inc(v_a_269_);
lean_dec(v___x_266_);
v___x_271_ = lean_box(0);
v_isShared_272_ = v_isSharedCheck_276_;
goto v_resetjp_270_;
}
v_resetjp_270_:
{
lean_object* v___x_274_; 
if (v_isShared_272_ == 0)
{
v___x_274_ = v___x_271_;
goto v_reusejp_273_;
}
else
{
lean_object* v_reuseFailAlloc_275_; 
v_reuseFailAlloc_275_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_275_, 0, v_a_269_);
v___x_274_ = v_reuseFailAlloc_275_;
goto v_reusejp_273_;
}
v_reusejp_273_:
{
return v___x_274_;
}
}
}
}
else
{
lean_object* v_a_277_; lean_object* v___x_279_; uint8_t v_isShared_280_; uint8_t v_isSharedCheck_284_; 
lean_dec_ref(v_as_239_);
v_a_277_ = lean_ctor_get(v___x_264_, 0);
v_isSharedCheck_284_ = !lean_is_exclusive(v___x_264_);
if (v_isSharedCheck_284_ == 0)
{
v___x_279_ = v___x_264_;
v_isShared_280_ = v_isSharedCheck_284_;
goto v_resetjp_278_;
}
else
{
lean_inc(v_a_277_);
lean_dec(v___x_264_);
v___x_279_ = lean_box(0);
v_isShared_280_ = v_isSharedCheck_284_;
goto v_resetjp_278_;
}
v_resetjp_278_:
{
lean_object* v___x_282_; 
if (v_isShared_280_ == 0)
{
v___x_282_ = v___x_279_;
goto v_reusejp_281_;
}
else
{
lean_object* v_reuseFailAlloc_283_; 
v_reuseFailAlloc_283_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_283_, 0, v_a_277_);
v___x_282_ = v_reuseFailAlloc_283_;
goto v_reusejp_281_;
}
v_reusejp_281_:
{
return v___x_282_;
}
}
}
}
case 1:
{
lean_object* v_code_285_; lean_object* v___x_286_; 
v_code_285_ = lean_ctor_get(v_a_248_, 1);
lean_inc_ref(v_code_285_);
v___x_286_ = l_Lean_Compiler_LCNF_Code_applyRenaming(v_pu_236_, v_code_285_, v_r_237_, v___y_240_, v___y_241_, v___y_242_, v___y_243_);
if (lean_obj_tag(v___x_286_) == 0)
{
lean_object* v_a_287_; lean_object* v___x_288_; 
v_a_287_ = lean_ctor_get(v___x_286_, 0);
lean_inc(v_a_287_);
lean_dec_ref_known(v___x_286_, 1);
lean_inc_ref(v_a_248_);
v___x_288_ = l___private_Lean_Compiler_LCNF_Basic_0__Lean_Compiler_LCNF_updateAltCodeImp___redArg(v_a_248_, v_a_287_);
v_a_250_ = v___x_288_;
goto v___jp_249_;
}
else
{
lean_object* v_a_289_; lean_object* v___x_291_; uint8_t v_isShared_292_; uint8_t v_isSharedCheck_296_; 
lean_dec_ref(v_as_239_);
v_a_289_ = lean_ctor_get(v___x_286_, 0);
v_isSharedCheck_296_ = !lean_is_exclusive(v___x_286_);
if (v_isSharedCheck_296_ == 0)
{
v___x_291_ = v___x_286_;
v_isShared_292_ = v_isSharedCheck_296_;
goto v_resetjp_290_;
}
else
{
lean_inc(v_a_289_);
lean_dec(v___x_286_);
v___x_291_ = lean_box(0);
v_isShared_292_ = v_isSharedCheck_296_;
goto v_resetjp_290_;
}
v_resetjp_290_:
{
lean_object* v___x_294_; 
if (v_isShared_292_ == 0)
{
v___x_294_ = v___x_291_;
goto v_reusejp_293_;
}
else
{
lean_object* v_reuseFailAlloc_295_; 
v_reuseFailAlloc_295_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_295_, 0, v_a_289_);
v___x_294_ = v_reuseFailAlloc_295_;
goto v_reusejp_293_;
}
v_reusejp_293_:
{
return v___x_294_;
}
}
}
}
default: 
{
lean_object* v_code_297_; lean_object* v___x_298_; 
v_code_297_ = lean_ctor_get(v_a_248_, 0);
lean_inc_ref(v_code_297_);
v___x_298_ = l_Lean_Compiler_LCNF_Code_applyRenaming(v_pu_236_, v_code_297_, v_r_237_, v___y_240_, v___y_241_, v___y_242_, v___y_243_);
if (lean_obj_tag(v___x_298_) == 0)
{
lean_object* v_a_299_; lean_object* v___x_300_; 
v_a_299_ = lean_ctor_get(v___x_298_, 0);
lean_inc(v_a_299_);
lean_dec_ref_known(v___x_298_, 1);
lean_inc_ref(v_a_248_);
v___x_300_ = l___private_Lean_Compiler_LCNF_Basic_0__Lean_Compiler_LCNF_updateAltCodeImp___redArg(v_a_248_, v_a_299_);
v_a_250_ = v___x_300_;
goto v___jp_249_;
}
else
{
lean_object* v_a_301_; lean_object* v___x_303_; uint8_t v_isShared_304_; uint8_t v_isSharedCheck_308_; 
lean_dec_ref(v_as_239_);
v_a_301_ = lean_ctor_get(v___x_298_, 0);
v_isSharedCheck_308_ = !lean_is_exclusive(v___x_298_);
if (v_isSharedCheck_308_ == 0)
{
v___x_303_ = v___x_298_;
v_isShared_304_ = v_isSharedCheck_308_;
goto v_resetjp_302_;
}
else
{
lean_inc(v_a_301_);
lean_dec(v___x_298_);
v___x_303_ = lean_box(0);
v_isShared_304_ = v_isSharedCheck_308_;
goto v_resetjp_302_;
}
v_resetjp_302_:
{
lean_object* v___x_306_; 
if (v_isShared_304_ == 0)
{
v___x_306_ = v___x_303_;
goto v_reusejp_305_;
}
else
{
lean_object* v_reuseFailAlloc_307_; 
v_reuseFailAlloc_307_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_307_, 0, v_a_301_);
v___x_306_ = v_reuseFailAlloc_307_;
goto v_reusejp_305_;
}
v_reusejp_305_:
{
return v___x_306_;
}
}
}
}
}
v___jp_249_:
{
size_t v___x_251_; size_t v___x_252_; uint8_t v___x_253_; 
v___x_251_ = lean_ptr_addr(v_a_248_);
v___x_252_ = lean_ptr_addr(v_a_250_);
v___x_253_ = lean_usize_dec_eq(v___x_251_, v___x_252_);
if (v___x_253_ == 0)
{
lean_object* v___x_254_; size_t v___x_255_; size_t v___x_256_; 
v___x_254_ = lean_array_uset(v_as_239_, v_i_238_, v_a_250_);
v___x_255_ = ((size_t)1ULL);
v___x_256_ = lean_usize_add(v_i_238_, v___x_255_);
v_i_238_ = v___x_256_;
v_as_239_ = v___x_254_;
goto _start;
}
else
{
size_t v___x_258_; size_t v___x_259_; 
lean_dec_ref(v_a_250_);
v___x_258_ = ((size_t)1ULL);
v___x_259_ = lean_usize_add(v_i_238_, v___x_258_);
v_i_238_ = v___x_259_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_Code_applyRenaming_spec__2(uint8_t v_pu_309_, lean_object* v_r_310_, lean_object* v_i_311_, lean_object* v_as_312_, lean_object* v___y_313_, lean_object* v___y_314_, lean_object* v___y_315_, lean_object* v___y_316_){
_start:
{
uint8_t v___x_318_; 
v___x_318_ = lean_is_scalar(v_i_311_);
if (v___x_318_ == 0)
{
lean_object* v___x_319_; uint8_t v___x_320_; 
v___x_319_ = lean_array_get_size(v_as_312_);
v___x_320_ = lean_nat_dec_lt(v_i_311_, v___x_319_);
if (v___x_320_ == 0)
{
lean_object* v___x_321_; 
lean_dec(v_i_311_);
v___x_321_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_321_, 0, v_as_312_);
return v___x_321_;
}
else
{
lean_object* v_a_322_; lean_object* v_a_324_; 
v_a_322_ = lean_array_fget_borrowed(v_as_312_, v_i_311_);
switch(lean_obj_tag(v_a_322_))
{
case 0:
{
lean_object* v_params_335_; lean_object* v_code_336_; lean_object* v___x_337_; lean_object* v___x_338_; 
v_params_335_ = lean_ctor_get(v_a_322_, 1);
v_code_336_ = lean_ctor_get(v_a_322_, 2);
v___x_337_ = lean_unsigned_to_nat(0u);
lean_inc_ref(v_params_335_);
v___x_338_ = l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_Code_applyRenaming_spec__1___redArg(v_pu_309_, v_r_310_, v___x_337_, v_params_335_, v___y_314_);
if (lean_obj_tag(v___x_338_) == 0)
{
lean_object* v_a_339_; lean_object* v___x_340_; 
v_a_339_ = lean_ctor_get(v___x_338_, 0);
lean_inc(v_a_339_);
lean_dec_ref_known(v___x_338_, 1);
lean_inc_ref(v_code_336_);
v___x_340_ = l_Lean_Compiler_LCNF_Code_applyRenaming(v_pu_309_, v_code_336_, v_r_310_, v___y_313_, v___y_314_, v___y_315_, v___y_316_);
if (lean_obj_tag(v___x_340_) == 0)
{
lean_object* v_a_341_; lean_object* v___x_342_; 
v_a_341_ = lean_ctor_get(v___x_340_, 0);
lean_inc(v_a_341_);
lean_dec_ref_known(v___x_340_, 1);
lean_inc_ref(v_a_322_);
v___x_342_ = l___private_Lean_Compiler_LCNF_Basic_0__Lean_Compiler_LCNF_updateAltImp(v_pu_309_, v_a_322_, v_a_339_, v_a_341_);
v_a_324_ = v___x_342_;
goto v___jp_323_;
}
else
{
lean_object* v_a_343_; lean_object* v___x_345_; uint8_t v_isShared_346_; uint8_t v_isSharedCheck_350_; 
lean_dec(v_a_339_);
lean_dec_ref(v_as_312_);
lean_dec(v_i_311_);
v_a_343_ = lean_ctor_get(v___x_340_, 0);
v_isSharedCheck_350_ = !lean_is_exclusive(v___x_340_);
if (v_isSharedCheck_350_ == 0)
{
v___x_345_ = v___x_340_;
v_isShared_346_ = v_isSharedCheck_350_;
goto v_resetjp_344_;
}
else
{
lean_inc(v_a_343_);
lean_dec(v___x_340_);
v___x_345_ = lean_box(0);
v_isShared_346_ = v_isSharedCheck_350_;
goto v_resetjp_344_;
}
v_resetjp_344_:
{
lean_object* v___x_348_; 
if (v_isShared_346_ == 0)
{
v___x_348_ = v___x_345_;
goto v_reusejp_347_;
}
else
{
lean_object* v_reuseFailAlloc_349_; 
v_reuseFailAlloc_349_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_349_, 0, v_a_343_);
v___x_348_ = v_reuseFailAlloc_349_;
goto v_reusejp_347_;
}
v_reusejp_347_:
{
return v___x_348_;
}
}
}
}
else
{
lean_object* v_a_351_; lean_object* v___x_353_; uint8_t v_isShared_354_; uint8_t v_isSharedCheck_358_; 
lean_dec_ref(v_as_312_);
lean_dec(v_i_311_);
v_a_351_ = lean_ctor_get(v___x_338_, 0);
v_isSharedCheck_358_ = !lean_is_exclusive(v___x_338_);
if (v_isSharedCheck_358_ == 0)
{
v___x_353_ = v___x_338_;
v_isShared_354_ = v_isSharedCheck_358_;
goto v_resetjp_352_;
}
else
{
lean_inc(v_a_351_);
lean_dec(v___x_338_);
v___x_353_ = lean_box(0);
v_isShared_354_ = v_isSharedCheck_358_;
goto v_resetjp_352_;
}
v_resetjp_352_:
{
lean_object* v___x_356_; 
if (v_isShared_354_ == 0)
{
v___x_356_ = v___x_353_;
goto v_reusejp_355_;
}
else
{
lean_object* v_reuseFailAlloc_357_; 
v_reuseFailAlloc_357_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_357_, 0, v_a_351_);
v___x_356_ = v_reuseFailAlloc_357_;
goto v_reusejp_355_;
}
v_reusejp_355_:
{
return v___x_356_;
}
}
}
}
case 1:
{
lean_object* v_code_359_; lean_object* v___x_360_; 
v_code_359_ = lean_ctor_get(v_a_322_, 1);
lean_inc_ref(v_code_359_);
v___x_360_ = l_Lean_Compiler_LCNF_Code_applyRenaming(v_pu_309_, v_code_359_, v_r_310_, v___y_313_, v___y_314_, v___y_315_, v___y_316_);
if (lean_obj_tag(v___x_360_) == 0)
{
lean_object* v_a_361_; lean_object* v___x_362_; 
v_a_361_ = lean_ctor_get(v___x_360_, 0);
lean_inc(v_a_361_);
lean_dec_ref_known(v___x_360_, 1);
lean_inc_ref(v_a_322_);
v___x_362_ = l___private_Lean_Compiler_LCNF_Basic_0__Lean_Compiler_LCNF_updateAltCodeImp___redArg(v_a_322_, v_a_361_);
v_a_324_ = v___x_362_;
goto v___jp_323_;
}
else
{
lean_object* v_a_363_; lean_object* v___x_365_; uint8_t v_isShared_366_; uint8_t v_isSharedCheck_370_; 
lean_dec_ref(v_as_312_);
lean_dec(v_i_311_);
v_a_363_ = lean_ctor_get(v___x_360_, 0);
v_isSharedCheck_370_ = !lean_is_exclusive(v___x_360_);
if (v_isSharedCheck_370_ == 0)
{
v___x_365_ = v___x_360_;
v_isShared_366_ = v_isSharedCheck_370_;
goto v_resetjp_364_;
}
else
{
lean_inc(v_a_363_);
lean_dec(v___x_360_);
v___x_365_ = lean_box(0);
v_isShared_366_ = v_isSharedCheck_370_;
goto v_resetjp_364_;
}
v_resetjp_364_:
{
lean_object* v___x_368_; 
if (v_isShared_366_ == 0)
{
v___x_368_ = v___x_365_;
goto v_reusejp_367_;
}
else
{
lean_object* v_reuseFailAlloc_369_; 
v_reuseFailAlloc_369_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_369_, 0, v_a_363_);
v___x_368_ = v_reuseFailAlloc_369_;
goto v_reusejp_367_;
}
v_reusejp_367_:
{
return v___x_368_;
}
}
}
}
default: 
{
lean_object* v_code_371_; lean_object* v___x_372_; 
v_code_371_ = lean_ctor_get(v_a_322_, 0);
lean_inc_ref(v_code_371_);
v___x_372_ = l_Lean_Compiler_LCNF_Code_applyRenaming(v_pu_309_, v_code_371_, v_r_310_, v___y_313_, v___y_314_, v___y_315_, v___y_316_);
if (lean_obj_tag(v___x_372_) == 0)
{
lean_object* v_a_373_; lean_object* v___x_374_; 
v_a_373_ = lean_ctor_get(v___x_372_, 0);
lean_inc(v_a_373_);
lean_dec_ref_known(v___x_372_, 1);
lean_inc_ref(v_a_322_);
v___x_374_ = l___private_Lean_Compiler_LCNF_Basic_0__Lean_Compiler_LCNF_updateAltCodeImp___redArg(v_a_322_, v_a_373_);
v_a_324_ = v___x_374_;
goto v___jp_323_;
}
else
{
lean_object* v_a_375_; lean_object* v___x_377_; uint8_t v_isShared_378_; uint8_t v_isSharedCheck_382_; 
lean_dec_ref(v_as_312_);
lean_dec(v_i_311_);
v_a_375_ = lean_ctor_get(v___x_372_, 0);
v_isSharedCheck_382_ = !lean_is_exclusive(v___x_372_);
if (v_isSharedCheck_382_ == 0)
{
v___x_377_ = v___x_372_;
v_isShared_378_ = v_isSharedCheck_382_;
goto v_resetjp_376_;
}
else
{
lean_inc(v_a_375_);
lean_dec(v___x_372_);
v___x_377_ = lean_box(0);
v_isShared_378_ = v_isSharedCheck_382_;
goto v_resetjp_376_;
}
v_resetjp_376_:
{
lean_object* v___x_380_; 
if (v_isShared_378_ == 0)
{
v___x_380_ = v___x_377_;
goto v_reusejp_379_;
}
else
{
lean_object* v_reuseFailAlloc_381_; 
v_reuseFailAlloc_381_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_381_, 0, v_a_375_);
v___x_380_ = v_reuseFailAlloc_381_;
goto v_reusejp_379_;
}
v_reusejp_379_:
{
return v___x_380_;
}
}
}
}
}
v___jp_323_:
{
size_t v___x_325_; size_t v___x_326_; uint8_t v___x_327_; 
v___x_325_ = lean_ptr_addr(v_a_322_);
v___x_326_ = lean_ptr_addr(v_a_324_);
v___x_327_ = lean_usize_dec_eq(v___x_325_, v___x_326_);
if (v___x_327_ == 0)
{
lean_object* v___x_328_; lean_object* v___x_329_; lean_object* v___x_330_; 
v___x_328_ = lean_unsigned_to_nat(1u);
v___x_329_ = lean_nat_add(v_i_311_, v___x_328_);
v___x_330_ = lean_array_fset(v_as_312_, v_i_311_, v_a_324_);
lean_dec(v_i_311_);
v_i_311_ = v___x_329_;
v_as_312_ = v___x_330_;
goto _start;
}
else
{
lean_object* v___x_332_; lean_object* v___x_333_; 
lean_dec_ref(v_a_324_);
v___x_332_ = lean_unsigned_to_nat(1u);
v___x_333_ = lean_nat_add(v_i_311_, v___x_332_);
lean_dec(v_i_311_);
v_i_311_ = v___x_333_;
goto _start;
}
}
}
}
else
{
size_t v___x_383_; lean_object* v___x_384_; 
v___x_383_ = lean_usize_of_nat(v_i_311_);
lean_dec(v_i_311_);
v___x_384_ = l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_Code_applyRenaming_spec__2___usize(v_pu_309_, v_r_310_, v___x_383_, v_as_312_, v___y_313_, v___y_314_, v___y_315_, v___y_316_);
return v___x_384_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Code_applyRenaming(uint8_t v_pu_385_, lean_object* v_code_386_, lean_object* v_r_387_, lean_object* v_a_388_, lean_object* v_a_389_, lean_object* v_a_390_, lean_object* v_a_391_){
_start:
{
switch(lean_obj_tag(v_code_386_))
{
case 0:
{
lean_object* v_decl_393_; lean_object* v_k_394_; lean_object* v___x_395_; 
v_decl_393_ = lean_ctor_get(v_code_386_, 0);
v_k_394_ = lean_ctor_get(v_code_386_, 1);
lean_inc_ref(v_decl_393_);
v___x_395_ = l_Lean_Compiler_LCNF_LetDecl_applyRenaming___redArg(v_pu_385_, v_decl_393_, v_r_387_, v_a_389_);
if (lean_obj_tag(v___x_395_) == 0)
{
lean_object* v_a_396_; lean_object* v___x_397_; 
v_a_396_ = lean_ctor_get(v___x_395_, 0);
lean_inc(v_a_396_);
lean_dec_ref_known(v___x_395_, 1);
lean_inc_ref(v_k_394_);
v___x_397_ = l_Lean_Compiler_LCNF_Code_applyRenaming(v_pu_385_, v_k_394_, v_r_387_, v_a_388_, v_a_389_, v_a_390_, v_a_391_);
if (lean_obj_tag(v___x_397_) == 0)
{
lean_object* v_a_398_; lean_object* v___x_400_; uint8_t v_isShared_401_; uint8_t v_isSharedCheck_435_; 
v_a_398_ = lean_ctor_get(v___x_397_, 0);
v_isSharedCheck_435_ = !lean_is_exclusive(v___x_397_);
if (v_isSharedCheck_435_ == 0)
{
v___x_400_ = v___x_397_;
v_isShared_401_ = v_isSharedCheck_435_;
goto v_resetjp_399_;
}
else
{
lean_inc(v_a_398_);
lean_dec(v___x_397_);
v___x_400_ = lean_box(0);
v_isShared_401_ = v_isSharedCheck_435_;
goto v_resetjp_399_;
}
v_resetjp_399_:
{
size_t v___x_402_; size_t v___x_403_; uint8_t v___x_404_; 
v___x_402_ = lean_ptr_addr(v_k_394_);
v___x_403_ = lean_ptr_addr(v_a_398_);
v___x_404_ = lean_usize_dec_eq(v___x_402_, v___x_403_);
if (v___x_404_ == 0)
{
lean_object* v___x_406_; uint8_t v_isShared_407_; uint8_t v_isSharedCheck_414_; 
v_isSharedCheck_414_ = !lean_is_exclusive(v_code_386_);
if (v_isSharedCheck_414_ == 0)
{
lean_object* v_unused_415_; lean_object* v_unused_416_; 
v_unused_415_ = lean_ctor_get(v_code_386_, 1);
lean_dec(v_unused_415_);
v_unused_416_ = lean_ctor_get(v_code_386_, 0);
lean_dec(v_unused_416_);
v___x_406_ = v_code_386_;
v_isShared_407_ = v_isSharedCheck_414_;
goto v_resetjp_405_;
}
else
{
lean_dec(v_code_386_);
v___x_406_ = lean_box(0);
v_isShared_407_ = v_isSharedCheck_414_;
goto v_resetjp_405_;
}
v_resetjp_405_:
{
lean_object* v___x_409_; 
if (v_isShared_407_ == 0)
{
lean_ctor_set(v___x_406_, 1, v_a_398_);
lean_ctor_set(v___x_406_, 0, v_a_396_);
v___x_409_ = v___x_406_;
goto v_reusejp_408_;
}
else
{
lean_object* v_reuseFailAlloc_413_; 
v_reuseFailAlloc_413_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_413_, 0, v_a_396_);
lean_ctor_set(v_reuseFailAlloc_413_, 1, v_a_398_);
v___x_409_ = v_reuseFailAlloc_413_;
goto v_reusejp_408_;
}
v_reusejp_408_:
{
lean_object* v___x_411_; 
if (v_isShared_401_ == 0)
{
lean_ctor_set(v___x_400_, 0, v___x_409_);
v___x_411_ = v___x_400_;
goto v_reusejp_410_;
}
else
{
lean_object* v_reuseFailAlloc_412_; 
v_reuseFailAlloc_412_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_412_, 0, v___x_409_);
v___x_411_ = v_reuseFailAlloc_412_;
goto v_reusejp_410_;
}
v_reusejp_410_:
{
return v___x_411_;
}
}
}
}
else
{
size_t v___x_417_; size_t v___x_418_; uint8_t v___x_419_; 
v___x_417_ = lean_ptr_addr(v_decl_393_);
v___x_418_ = lean_ptr_addr(v_a_396_);
v___x_419_ = lean_usize_dec_eq(v___x_417_, v___x_418_);
if (v___x_419_ == 0)
{
lean_object* v___x_421_; uint8_t v_isShared_422_; uint8_t v_isSharedCheck_429_; 
v_isSharedCheck_429_ = !lean_is_exclusive(v_code_386_);
if (v_isSharedCheck_429_ == 0)
{
lean_object* v_unused_430_; lean_object* v_unused_431_; 
v_unused_430_ = lean_ctor_get(v_code_386_, 1);
lean_dec(v_unused_430_);
v_unused_431_ = lean_ctor_get(v_code_386_, 0);
lean_dec(v_unused_431_);
v___x_421_ = v_code_386_;
v_isShared_422_ = v_isSharedCheck_429_;
goto v_resetjp_420_;
}
else
{
lean_dec(v_code_386_);
v___x_421_ = lean_box(0);
v_isShared_422_ = v_isSharedCheck_429_;
goto v_resetjp_420_;
}
v_resetjp_420_:
{
lean_object* v___x_424_; 
if (v_isShared_422_ == 0)
{
lean_ctor_set(v___x_421_, 1, v_a_398_);
lean_ctor_set(v___x_421_, 0, v_a_396_);
v___x_424_ = v___x_421_;
goto v_reusejp_423_;
}
else
{
lean_object* v_reuseFailAlloc_428_; 
v_reuseFailAlloc_428_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_428_, 0, v_a_396_);
lean_ctor_set(v_reuseFailAlloc_428_, 1, v_a_398_);
v___x_424_ = v_reuseFailAlloc_428_;
goto v_reusejp_423_;
}
v_reusejp_423_:
{
lean_object* v___x_426_; 
if (v_isShared_401_ == 0)
{
lean_ctor_set(v___x_400_, 0, v___x_424_);
v___x_426_ = v___x_400_;
goto v_reusejp_425_;
}
else
{
lean_object* v_reuseFailAlloc_427_; 
v_reuseFailAlloc_427_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_427_, 0, v___x_424_);
v___x_426_ = v_reuseFailAlloc_427_;
goto v_reusejp_425_;
}
v_reusejp_425_:
{
return v___x_426_;
}
}
}
}
else
{
lean_object* v___x_433_; 
lean_dec(v_a_398_);
lean_dec(v_a_396_);
if (v_isShared_401_ == 0)
{
lean_ctor_set(v___x_400_, 0, v_code_386_);
v___x_433_ = v___x_400_;
goto v_reusejp_432_;
}
else
{
lean_object* v_reuseFailAlloc_434_; 
v_reuseFailAlloc_434_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_434_, 0, v_code_386_);
v___x_433_ = v_reuseFailAlloc_434_;
goto v_reusejp_432_;
}
v_reusejp_432_:
{
return v___x_433_;
}
}
}
}
}
else
{
lean_dec(v_a_396_);
lean_dec_ref_known(v_code_386_, 2);
return v___x_397_;
}
}
else
{
lean_object* v_a_436_; lean_object* v___x_438_; uint8_t v_isShared_439_; uint8_t v_isSharedCheck_443_; 
lean_dec_ref_known(v_code_386_, 2);
v_a_436_ = lean_ctor_get(v___x_395_, 0);
v_isSharedCheck_443_ = !lean_is_exclusive(v___x_395_);
if (v_isSharedCheck_443_ == 0)
{
v___x_438_ = v___x_395_;
v_isShared_439_ = v_isSharedCheck_443_;
goto v_resetjp_437_;
}
else
{
lean_inc(v_a_436_);
lean_dec(v___x_395_);
v___x_438_ = lean_box(0);
v_isShared_439_ = v_isSharedCheck_443_;
goto v_resetjp_437_;
}
v_resetjp_437_:
{
lean_object* v___x_441_; 
if (v_isShared_439_ == 0)
{
v___x_441_ = v___x_438_;
goto v_reusejp_440_;
}
else
{
lean_object* v_reuseFailAlloc_442_; 
v_reuseFailAlloc_442_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_442_, 0, v_a_436_);
v___x_441_ = v_reuseFailAlloc_442_;
goto v_reusejp_440_;
}
v_reusejp_440_:
{
return v___x_441_;
}
}
}
}
case 1:
{
lean_object* v_decl_444_; lean_object* v_k_445_; lean_object* v___x_446_; 
v_decl_444_ = lean_ctor_get(v_code_386_, 0);
v_k_445_ = lean_ctor_get(v_code_386_, 1);
lean_inc_ref(v_decl_444_);
v___x_446_ = l_Lean_Compiler_LCNF_FunDecl_applyRenaming(v_pu_385_, v_decl_444_, v_r_387_, v_a_388_, v_a_389_, v_a_390_, v_a_391_);
if (lean_obj_tag(v___x_446_) == 0)
{
lean_object* v_a_447_; lean_object* v___x_448_; 
v_a_447_ = lean_ctor_get(v___x_446_, 0);
lean_inc(v_a_447_);
lean_dec_ref_known(v___x_446_, 1);
lean_inc_ref(v_k_445_);
v___x_448_ = l_Lean_Compiler_LCNF_Code_applyRenaming(v_pu_385_, v_k_445_, v_r_387_, v_a_388_, v_a_389_, v_a_390_, v_a_391_);
if (lean_obj_tag(v___x_448_) == 0)
{
lean_object* v_a_449_; lean_object* v___x_451_; uint8_t v_isShared_452_; uint8_t v_isSharedCheck_486_; 
v_a_449_ = lean_ctor_get(v___x_448_, 0);
v_isSharedCheck_486_ = !lean_is_exclusive(v___x_448_);
if (v_isSharedCheck_486_ == 0)
{
v___x_451_ = v___x_448_;
v_isShared_452_ = v_isSharedCheck_486_;
goto v_resetjp_450_;
}
else
{
lean_inc(v_a_449_);
lean_dec(v___x_448_);
v___x_451_ = lean_box(0);
v_isShared_452_ = v_isSharedCheck_486_;
goto v_resetjp_450_;
}
v_resetjp_450_:
{
size_t v___x_453_; size_t v___x_454_; uint8_t v___x_455_; 
v___x_453_ = lean_ptr_addr(v_k_445_);
v___x_454_ = lean_ptr_addr(v_a_449_);
v___x_455_ = lean_usize_dec_eq(v___x_453_, v___x_454_);
if (v___x_455_ == 0)
{
lean_object* v___x_457_; uint8_t v_isShared_458_; uint8_t v_isSharedCheck_465_; 
v_isSharedCheck_465_ = !lean_is_exclusive(v_code_386_);
if (v_isSharedCheck_465_ == 0)
{
lean_object* v_unused_466_; lean_object* v_unused_467_; 
v_unused_466_ = lean_ctor_get(v_code_386_, 1);
lean_dec(v_unused_466_);
v_unused_467_ = lean_ctor_get(v_code_386_, 0);
lean_dec(v_unused_467_);
v___x_457_ = v_code_386_;
v_isShared_458_ = v_isSharedCheck_465_;
goto v_resetjp_456_;
}
else
{
lean_dec(v_code_386_);
v___x_457_ = lean_box(0);
v_isShared_458_ = v_isSharedCheck_465_;
goto v_resetjp_456_;
}
v_resetjp_456_:
{
lean_object* v___x_460_; 
if (v_isShared_458_ == 0)
{
lean_ctor_set(v___x_457_, 1, v_a_449_);
lean_ctor_set(v___x_457_, 0, v_a_447_);
v___x_460_ = v___x_457_;
goto v_reusejp_459_;
}
else
{
lean_object* v_reuseFailAlloc_464_; 
v_reuseFailAlloc_464_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_464_, 0, v_a_447_);
lean_ctor_set(v_reuseFailAlloc_464_, 1, v_a_449_);
v___x_460_ = v_reuseFailAlloc_464_;
goto v_reusejp_459_;
}
v_reusejp_459_:
{
lean_object* v___x_462_; 
if (v_isShared_452_ == 0)
{
lean_ctor_set(v___x_451_, 0, v___x_460_);
v___x_462_ = v___x_451_;
goto v_reusejp_461_;
}
else
{
lean_object* v_reuseFailAlloc_463_; 
v_reuseFailAlloc_463_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_463_, 0, v___x_460_);
v___x_462_ = v_reuseFailAlloc_463_;
goto v_reusejp_461_;
}
v_reusejp_461_:
{
return v___x_462_;
}
}
}
}
else
{
size_t v___x_468_; size_t v___x_469_; uint8_t v___x_470_; 
v___x_468_ = lean_ptr_addr(v_decl_444_);
v___x_469_ = lean_ptr_addr(v_a_447_);
v___x_470_ = lean_usize_dec_eq(v___x_468_, v___x_469_);
if (v___x_470_ == 0)
{
lean_object* v___x_472_; uint8_t v_isShared_473_; uint8_t v_isSharedCheck_480_; 
v_isSharedCheck_480_ = !lean_is_exclusive(v_code_386_);
if (v_isSharedCheck_480_ == 0)
{
lean_object* v_unused_481_; lean_object* v_unused_482_; 
v_unused_481_ = lean_ctor_get(v_code_386_, 1);
lean_dec(v_unused_481_);
v_unused_482_ = lean_ctor_get(v_code_386_, 0);
lean_dec(v_unused_482_);
v___x_472_ = v_code_386_;
v_isShared_473_ = v_isSharedCheck_480_;
goto v_resetjp_471_;
}
else
{
lean_dec(v_code_386_);
v___x_472_ = lean_box(0);
v_isShared_473_ = v_isSharedCheck_480_;
goto v_resetjp_471_;
}
v_resetjp_471_:
{
lean_object* v___x_475_; 
if (v_isShared_473_ == 0)
{
lean_ctor_set(v___x_472_, 1, v_a_449_);
lean_ctor_set(v___x_472_, 0, v_a_447_);
v___x_475_ = v___x_472_;
goto v_reusejp_474_;
}
else
{
lean_object* v_reuseFailAlloc_479_; 
v_reuseFailAlloc_479_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_479_, 0, v_a_447_);
lean_ctor_set(v_reuseFailAlloc_479_, 1, v_a_449_);
v___x_475_ = v_reuseFailAlloc_479_;
goto v_reusejp_474_;
}
v_reusejp_474_:
{
lean_object* v___x_477_; 
if (v_isShared_452_ == 0)
{
lean_ctor_set(v___x_451_, 0, v___x_475_);
v___x_477_ = v___x_451_;
goto v_reusejp_476_;
}
else
{
lean_object* v_reuseFailAlloc_478_; 
v_reuseFailAlloc_478_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_478_, 0, v___x_475_);
v___x_477_ = v_reuseFailAlloc_478_;
goto v_reusejp_476_;
}
v_reusejp_476_:
{
return v___x_477_;
}
}
}
}
else
{
lean_object* v___x_484_; 
lean_dec(v_a_449_);
lean_dec(v_a_447_);
if (v_isShared_452_ == 0)
{
lean_ctor_set(v___x_451_, 0, v_code_386_);
v___x_484_ = v___x_451_;
goto v_reusejp_483_;
}
else
{
lean_object* v_reuseFailAlloc_485_; 
v_reuseFailAlloc_485_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_485_, 0, v_code_386_);
v___x_484_ = v_reuseFailAlloc_485_;
goto v_reusejp_483_;
}
v_reusejp_483_:
{
return v___x_484_;
}
}
}
}
}
else
{
lean_dec(v_a_447_);
lean_dec_ref_known(v_code_386_, 2);
return v___x_448_;
}
}
else
{
lean_object* v_a_487_; lean_object* v___x_489_; uint8_t v_isShared_490_; uint8_t v_isSharedCheck_494_; 
lean_dec_ref_known(v_code_386_, 2);
v_a_487_ = lean_ctor_get(v___x_446_, 0);
v_isSharedCheck_494_ = !lean_is_exclusive(v___x_446_);
if (v_isSharedCheck_494_ == 0)
{
v___x_489_ = v___x_446_;
v_isShared_490_ = v_isSharedCheck_494_;
goto v_resetjp_488_;
}
else
{
lean_inc(v_a_487_);
lean_dec(v___x_446_);
v___x_489_ = lean_box(0);
v_isShared_490_ = v_isSharedCheck_494_;
goto v_resetjp_488_;
}
v_resetjp_488_:
{
lean_object* v___x_492_; 
if (v_isShared_490_ == 0)
{
v___x_492_ = v___x_489_;
goto v_reusejp_491_;
}
else
{
lean_object* v_reuseFailAlloc_493_; 
v_reuseFailAlloc_493_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_493_, 0, v_a_487_);
v___x_492_ = v_reuseFailAlloc_493_;
goto v_reusejp_491_;
}
v_reusejp_491_:
{
return v___x_492_;
}
}
}
}
case 2:
{
lean_object* v_decl_495_; lean_object* v_k_496_; lean_object* v___x_497_; 
v_decl_495_ = lean_ctor_get(v_code_386_, 0);
v_k_496_ = lean_ctor_get(v_code_386_, 1);
lean_inc_ref(v_decl_495_);
v___x_497_ = l_Lean_Compiler_LCNF_FunDecl_applyRenaming(v_pu_385_, v_decl_495_, v_r_387_, v_a_388_, v_a_389_, v_a_390_, v_a_391_);
if (lean_obj_tag(v___x_497_) == 0)
{
lean_object* v_a_498_; lean_object* v___x_499_; 
v_a_498_ = lean_ctor_get(v___x_497_, 0);
lean_inc(v_a_498_);
lean_dec_ref_known(v___x_497_, 1);
lean_inc_ref(v_k_496_);
v___x_499_ = l_Lean_Compiler_LCNF_Code_applyRenaming(v_pu_385_, v_k_496_, v_r_387_, v_a_388_, v_a_389_, v_a_390_, v_a_391_);
if (lean_obj_tag(v___x_499_) == 0)
{
lean_object* v_a_500_; lean_object* v___x_502_; uint8_t v_isShared_503_; uint8_t v_isSharedCheck_537_; 
v_a_500_ = lean_ctor_get(v___x_499_, 0);
v_isSharedCheck_537_ = !lean_is_exclusive(v___x_499_);
if (v_isSharedCheck_537_ == 0)
{
v___x_502_ = v___x_499_;
v_isShared_503_ = v_isSharedCheck_537_;
goto v_resetjp_501_;
}
else
{
lean_inc(v_a_500_);
lean_dec(v___x_499_);
v___x_502_ = lean_box(0);
v_isShared_503_ = v_isSharedCheck_537_;
goto v_resetjp_501_;
}
v_resetjp_501_:
{
size_t v___x_504_; size_t v___x_505_; uint8_t v___x_506_; 
v___x_504_ = lean_ptr_addr(v_k_496_);
v___x_505_ = lean_ptr_addr(v_a_500_);
v___x_506_ = lean_usize_dec_eq(v___x_504_, v___x_505_);
if (v___x_506_ == 0)
{
lean_object* v___x_508_; uint8_t v_isShared_509_; uint8_t v_isSharedCheck_516_; 
v_isSharedCheck_516_ = !lean_is_exclusive(v_code_386_);
if (v_isSharedCheck_516_ == 0)
{
lean_object* v_unused_517_; lean_object* v_unused_518_; 
v_unused_517_ = lean_ctor_get(v_code_386_, 1);
lean_dec(v_unused_517_);
v_unused_518_ = lean_ctor_get(v_code_386_, 0);
lean_dec(v_unused_518_);
v___x_508_ = v_code_386_;
v_isShared_509_ = v_isSharedCheck_516_;
goto v_resetjp_507_;
}
else
{
lean_dec(v_code_386_);
v___x_508_ = lean_box(0);
v_isShared_509_ = v_isSharedCheck_516_;
goto v_resetjp_507_;
}
v_resetjp_507_:
{
lean_object* v___x_511_; 
if (v_isShared_509_ == 0)
{
lean_ctor_set(v___x_508_, 1, v_a_500_);
lean_ctor_set(v___x_508_, 0, v_a_498_);
v___x_511_ = v___x_508_;
goto v_reusejp_510_;
}
else
{
lean_object* v_reuseFailAlloc_515_; 
v_reuseFailAlloc_515_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_reuseFailAlloc_515_, 0, v_a_498_);
lean_ctor_set(v_reuseFailAlloc_515_, 1, v_a_500_);
v___x_511_ = v_reuseFailAlloc_515_;
goto v_reusejp_510_;
}
v_reusejp_510_:
{
lean_object* v___x_513_; 
if (v_isShared_503_ == 0)
{
lean_ctor_set(v___x_502_, 0, v___x_511_);
v___x_513_ = v___x_502_;
goto v_reusejp_512_;
}
else
{
lean_object* v_reuseFailAlloc_514_; 
v_reuseFailAlloc_514_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_514_, 0, v___x_511_);
v___x_513_ = v_reuseFailAlloc_514_;
goto v_reusejp_512_;
}
v_reusejp_512_:
{
return v___x_513_;
}
}
}
}
else
{
size_t v___x_519_; size_t v___x_520_; uint8_t v___x_521_; 
v___x_519_ = lean_ptr_addr(v_decl_495_);
v___x_520_ = lean_ptr_addr(v_a_498_);
v___x_521_ = lean_usize_dec_eq(v___x_519_, v___x_520_);
if (v___x_521_ == 0)
{
lean_object* v___x_523_; uint8_t v_isShared_524_; uint8_t v_isSharedCheck_531_; 
v_isSharedCheck_531_ = !lean_is_exclusive(v_code_386_);
if (v_isSharedCheck_531_ == 0)
{
lean_object* v_unused_532_; lean_object* v_unused_533_; 
v_unused_532_ = lean_ctor_get(v_code_386_, 1);
lean_dec(v_unused_532_);
v_unused_533_ = lean_ctor_get(v_code_386_, 0);
lean_dec(v_unused_533_);
v___x_523_ = v_code_386_;
v_isShared_524_ = v_isSharedCheck_531_;
goto v_resetjp_522_;
}
else
{
lean_dec(v_code_386_);
v___x_523_ = lean_box(0);
v_isShared_524_ = v_isSharedCheck_531_;
goto v_resetjp_522_;
}
v_resetjp_522_:
{
lean_object* v___x_526_; 
if (v_isShared_524_ == 0)
{
lean_ctor_set(v___x_523_, 1, v_a_500_);
lean_ctor_set(v___x_523_, 0, v_a_498_);
v___x_526_ = v___x_523_;
goto v_reusejp_525_;
}
else
{
lean_object* v_reuseFailAlloc_530_; 
v_reuseFailAlloc_530_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_reuseFailAlloc_530_, 0, v_a_498_);
lean_ctor_set(v_reuseFailAlloc_530_, 1, v_a_500_);
v___x_526_ = v_reuseFailAlloc_530_;
goto v_reusejp_525_;
}
v_reusejp_525_:
{
lean_object* v___x_528_; 
if (v_isShared_503_ == 0)
{
lean_ctor_set(v___x_502_, 0, v___x_526_);
v___x_528_ = v___x_502_;
goto v_reusejp_527_;
}
else
{
lean_object* v_reuseFailAlloc_529_; 
v_reuseFailAlloc_529_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_529_, 0, v___x_526_);
v___x_528_ = v_reuseFailAlloc_529_;
goto v_reusejp_527_;
}
v_reusejp_527_:
{
return v___x_528_;
}
}
}
}
else
{
lean_object* v___x_535_; 
lean_dec(v_a_500_);
lean_dec(v_a_498_);
if (v_isShared_503_ == 0)
{
lean_ctor_set(v___x_502_, 0, v_code_386_);
v___x_535_ = v___x_502_;
goto v_reusejp_534_;
}
else
{
lean_object* v_reuseFailAlloc_536_; 
v_reuseFailAlloc_536_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_536_, 0, v_code_386_);
v___x_535_ = v_reuseFailAlloc_536_;
goto v_reusejp_534_;
}
v_reusejp_534_:
{
return v___x_535_;
}
}
}
}
}
else
{
lean_dec(v_a_498_);
lean_dec_ref_known(v_code_386_, 2);
return v___x_499_;
}
}
else
{
lean_object* v_a_538_; lean_object* v___x_540_; uint8_t v_isShared_541_; uint8_t v_isSharedCheck_545_; 
lean_dec_ref_known(v_code_386_, 2);
v_a_538_ = lean_ctor_get(v___x_497_, 0);
v_isSharedCheck_545_ = !lean_is_exclusive(v___x_497_);
if (v_isSharedCheck_545_ == 0)
{
v___x_540_ = v___x_497_;
v_isShared_541_ = v_isSharedCheck_545_;
goto v_resetjp_539_;
}
else
{
lean_inc(v_a_538_);
lean_dec(v___x_497_);
v___x_540_ = lean_box(0);
v_isShared_541_ = v_isSharedCheck_545_;
goto v_resetjp_539_;
}
v_resetjp_539_:
{
lean_object* v___x_543_; 
if (v_isShared_541_ == 0)
{
v___x_543_ = v___x_540_;
goto v_reusejp_542_;
}
else
{
lean_object* v_reuseFailAlloc_544_; 
v_reuseFailAlloc_544_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_544_, 0, v_a_538_);
v___x_543_ = v_reuseFailAlloc_544_;
goto v_reusejp_542_;
}
v_reusejp_542_:
{
return v___x_543_;
}
}
}
}
case 4:
{
lean_object* v_cases_546_; lean_object* v_typeName_547_; lean_object* v_resultType_548_; lean_object* v_discr_549_; lean_object* v_alts_550_; lean_object* v___x_552_; uint8_t v_isShared_553_; uint8_t v_isSharedCheck_589_; 
v_cases_546_ = lean_ctor_get(v_code_386_, 0);
lean_inc_ref(v_cases_546_);
v_typeName_547_ = lean_ctor_get(v_cases_546_, 0);
v_resultType_548_ = lean_ctor_get(v_cases_546_, 1);
v_discr_549_ = lean_ctor_get(v_cases_546_, 2);
v_alts_550_ = lean_ctor_get(v_cases_546_, 3);
v_isSharedCheck_589_ = !lean_is_exclusive(v_cases_546_);
if (v_isSharedCheck_589_ == 0)
{
v___x_552_ = v_cases_546_;
v_isShared_553_ = v_isSharedCheck_589_;
goto v_resetjp_551_;
}
else
{
lean_inc(v_alts_550_);
lean_inc(v_discr_549_);
lean_inc(v_resultType_548_);
lean_inc(v_typeName_547_);
lean_dec(v_cases_546_);
v___x_552_ = lean_box(0);
v_isShared_553_ = v_isSharedCheck_589_;
goto v_resetjp_551_;
}
v_resetjp_551_:
{
lean_object* v___x_554_; lean_object* v___x_555_; 
v___x_554_ = lean_unsigned_to_nat(0u);
lean_inc_ref(v_alts_550_);
v___x_555_ = l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_Code_applyRenaming_spec__2(v_pu_385_, v_r_387_, v___x_554_, v_alts_550_, v_a_388_, v_a_389_, v_a_390_, v_a_391_);
if (lean_obj_tag(v___x_555_) == 0)
{
lean_object* v_a_556_; lean_object* v___x_558_; uint8_t v_isShared_559_; uint8_t v_isSharedCheck_580_; 
v_a_556_ = lean_ctor_get(v___x_555_, 0);
v_isSharedCheck_580_ = !lean_is_exclusive(v___x_555_);
if (v_isSharedCheck_580_ == 0)
{
v___x_558_ = v___x_555_;
v_isShared_559_ = v_isSharedCheck_580_;
goto v_resetjp_557_;
}
else
{
lean_inc(v_a_556_);
lean_dec(v___x_555_);
v___x_558_ = lean_box(0);
v_isShared_559_ = v_isSharedCheck_580_;
goto v_resetjp_557_;
}
v_resetjp_557_:
{
size_t v___x_560_; size_t v___x_561_; uint8_t v___x_562_; 
v___x_560_ = lean_ptr_addr(v_alts_550_);
lean_dec_ref(v_alts_550_);
v___x_561_ = lean_ptr_addr(v_a_556_);
v___x_562_ = lean_usize_dec_eq(v___x_560_, v___x_561_);
if (v___x_562_ == 0)
{
lean_object* v___x_564_; uint8_t v_isShared_565_; uint8_t v_isSharedCheck_575_; 
v_isSharedCheck_575_ = !lean_is_exclusive(v_code_386_);
if (v_isSharedCheck_575_ == 0)
{
lean_object* v_unused_576_; 
v_unused_576_ = lean_ctor_get(v_code_386_, 0);
lean_dec(v_unused_576_);
v___x_564_ = v_code_386_;
v_isShared_565_ = v_isSharedCheck_575_;
goto v_resetjp_563_;
}
else
{
lean_dec(v_code_386_);
v___x_564_ = lean_box(0);
v_isShared_565_ = v_isSharedCheck_575_;
goto v_resetjp_563_;
}
v_resetjp_563_:
{
lean_object* v___x_567_; 
if (v_isShared_553_ == 0)
{
lean_ctor_set(v___x_552_, 3, v_a_556_);
v___x_567_ = v___x_552_;
goto v_reusejp_566_;
}
else
{
lean_object* v_reuseFailAlloc_574_; 
v_reuseFailAlloc_574_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_574_, 0, v_typeName_547_);
lean_ctor_set(v_reuseFailAlloc_574_, 1, v_resultType_548_);
lean_ctor_set(v_reuseFailAlloc_574_, 2, v_discr_549_);
lean_ctor_set(v_reuseFailAlloc_574_, 3, v_a_556_);
v___x_567_ = v_reuseFailAlloc_574_;
goto v_reusejp_566_;
}
v_reusejp_566_:
{
lean_object* v___x_569_; 
if (v_isShared_565_ == 0)
{
lean_ctor_set(v___x_564_, 0, v___x_567_);
v___x_569_ = v___x_564_;
goto v_reusejp_568_;
}
else
{
lean_object* v_reuseFailAlloc_573_; 
v_reuseFailAlloc_573_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v_reuseFailAlloc_573_, 0, v___x_567_);
v___x_569_ = v_reuseFailAlloc_573_;
goto v_reusejp_568_;
}
v_reusejp_568_:
{
lean_object* v___x_571_; 
if (v_isShared_559_ == 0)
{
lean_ctor_set(v___x_558_, 0, v___x_569_);
v___x_571_ = v___x_558_;
goto v_reusejp_570_;
}
else
{
lean_object* v_reuseFailAlloc_572_; 
v_reuseFailAlloc_572_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_572_, 0, v___x_569_);
v___x_571_ = v_reuseFailAlloc_572_;
goto v_reusejp_570_;
}
v_reusejp_570_:
{
return v___x_571_;
}
}
}
}
}
else
{
lean_object* v___x_578_; 
lean_dec(v_a_556_);
lean_del_object(v___x_552_);
lean_dec(v_discr_549_);
lean_dec_ref(v_resultType_548_);
lean_dec(v_typeName_547_);
if (v_isShared_559_ == 0)
{
lean_ctor_set(v___x_558_, 0, v_code_386_);
v___x_578_ = v___x_558_;
goto v_reusejp_577_;
}
else
{
lean_object* v_reuseFailAlloc_579_; 
v_reuseFailAlloc_579_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_579_, 0, v_code_386_);
v___x_578_ = v_reuseFailAlloc_579_;
goto v_reusejp_577_;
}
v_reusejp_577_:
{
return v___x_578_;
}
}
}
}
else
{
lean_object* v_a_581_; lean_object* v___x_583_; uint8_t v_isShared_584_; uint8_t v_isSharedCheck_588_; 
lean_del_object(v___x_552_);
lean_dec_ref(v_alts_550_);
lean_dec(v_discr_549_);
lean_dec_ref(v_resultType_548_);
lean_dec(v_typeName_547_);
lean_dec_ref_known(v_code_386_, 1);
v_a_581_ = lean_ctor_get(v___x_555_, 0);
v_isSharedCheck_588_ = !lean_is_exclusive(v___x_555_);
if (v_isSharedCheck_588_ == 0)
{
v___x_583_ = v___x_555_;
v_isShared_584_ = v_isSharedCheck_588_;
goto v_resetjp_582_;
}
else
{
lean_inc(v_a_581_);
lean_dec(v___x_555_);
v___x_583_ = lean_box(0);
v_isShared_584_ = v_isSharedCheck_588_;
goto v_resetjp_582_;
}
v_resetjp_582_:
{
lean_object* v___x_586_; 
if (v_isShared_584_ == 0)
{
v___x_586_ = v___x_583_;
goto v_reusejp_585_;
}
else
{
lean_object* v_reuseFailAlloc_587_; 
v_reuseFailAlloc_587_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_587_, 0, v_a_581_);
v___x_586_ = v_reuseFailAlloc_587_;
goto v_reusejp_585_;
}
v_reusejp_585_:
{
return v___x_586_;
}
}
}
}
}
case 7:
{
lean_object* v_fvarId_590_; lean_object* v_i_591_; lean_object* v_y_592_; lean_object* v_k_593_; lean_object* v___x_594_; 
v_fvarId_590_ = lean_ctor_get(v_code_386_, 0);
v_i_591_ = lean_ctor_get(v_code_386_, 1);
v_y_592_ = lean_ctor_get(v_code_386_, 2);
v_k_593_ = lean_ctor_get(v_code_386_, 3);
lean_inc_ref(v_k_593_);
v___x_594_ = l_Lean_Compiler_LCNF_Code_applyRenaming(v_pu_385_, v_k_593_, v_r_387_, v_a_388_, v_a_389_, v_a_390_, v_a_391_);
if (lean_obj_tag(v___x_594_) == 0)
{
lean_object* v_a_595_; lean_object* v___x_597_; uint8_t v_isShared_598_; uint8_t v_isSharedCheck_619_; 
v_a_595_ = lean_ctor_get(v___x_594_, 0);
v_isSharedCheck_619_ = !lean_is_exclusive(v___x_594_);
if (v_isSharedCheck_619_ == 0)
{
v___x_597_ = v___x_594_;
v_isShared_598_ = v_isSharedCheck_619_;
goto v_resetjp_596_;
}
else
{
lean_inc(v_a_595_);
lean_dec(v___x_594_);
v___x_597_ = lean_box(0);
v_isShared_598_ = v_isSharedCheck_619_;
goto v_resetjp_596_;
}
v_resetjp_596_:
{
size_t v___x_599_; size_t v___x_600_; uint8_t v___x_601_; 
v___x_599_ = lean_ptr_addr(v_k_593_);
v___x_600_ = lean_ptr_addr(v_a_595_);
v___x_601_ = lean_usize_dec_eq(v___x_599_, v___x_600_);
if (v___x_601_ == 0)
{
lean_object* v___x_603_; uint8_t v_isShared_604_; uint8_t v_isSharedCheck_611_; 
lean_inc(v_y_592_);
lean_inc(v_i_591_);
lean_inc(v_fvarId_590_);
v_isSharedCheck_611_ = !lean_is_exclusive(v_code_386_);
if (v_isSharedCheck_611_ == 0)
{
lean_object* v_unused_612_; lean_object* v_unused_613_; lean_object* v_unused_614_; lean_object* v_unused_615_; 
v_unused_612_ = lean_ctor_get(v_code_386_, 3);
lean_dec(v_unused_612_);
v_unused_613_ = lean_ctor_get(v_code_386_, 2);
lean_dec(v_unused_613_);
v_unused_614_ = lean_ctor_get(v_code_386_, 1);
lean_dec(v_unused_614_);
v_unused_615_ = lean_ctor_get(v_code_386_, 0);
lean_dec(v_unused_615_);
v___x_603_ = v_code_386_;
v_isShared_604_ = v_isSharedCheck_611_;
goto v_resetjp_602_;
}
else
{
lean_dec(v_code_386_);
v___x_603_ = lean_box(0);
v_isShared_604_ = v_isSharedCheck_611_;
goto v_resetjp_602_;
}
v_resetjp_602_:
{
lean_object* v___x_606_; 
if (v_isShared_604_ == 0)
{
lean_ctor_set(v___x_603_, 3, v_a_595_);
v___x_606_ = v___x_603_;
goto v_reusejp_605_;
}
else
{
lean_object* v_reuseFailAlloc_610_; 
v_reuseFailAlloc_610_ = lean_alloc_ctor(7, 4, 0);
lean_ctor_set(v_reuseFailAlloc_610_, 0, v_fvarId_590_);
lean_ctor_set(v_reuseFailAlloc_610_, 1, v_i_591_);
lean_ctor_set(v_reuseFailAlloc_610_, 2, v_y_592_);
lean_ctor_set(v_reuseFailAlloc_610_, 3, v_a_595_);
v___x_606_ = v_reuseFailAlloc_610_;
goto v_reusejp_605_;
}
v_reusejp_605_:
{
lean_object* v___x_608_; 
if (v_isShared_598_ == 0)
{
lean_ctor_set(v___x_597_, 0, v___x_606_);
v___x_608_ = v___x_597_;
goto v_reusejp_607_;
}
else
{
lean_object* v_reuseFailAlloc_609_; 
v_reuseFailAlloc_609_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_609_, 0, v___x_606_);
v___x_608_ = v_reuseFailAlloc_609_;
goto v_reusejp_607_;
}
v_reusejp_607_:
{
return v___x_608_;
}
}
}
}
else
{
lean_object* v___x_617_; 
lean_dec(v_a_595_);
if (v_isShared_598_ == 0)
{
lean_ctor_set(v___x_597_, 0, v_code_386_);
v___x_617_ = v___x_597_;
goto v_reusejp_616_;
}
else
{
lean_object* v_reuseFailAlloc_618_; 
v_reuseFailAlloc_618_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_618_, 0, v_code_386_);
v___x_617_ = v_reuseFailAlloc_618_;
goto v_reusejp_616_;
}
v_reusejp_616_:
{
return v___x_617_;
}
}
}
}
else
{
lean_dec_ref_known(v_code_386_, 4);
return v___x_594_;
}
}
case 8:
{
lean_object* v_fvarId_620_; lean_object* v_i_621_; lean_object* v_y_622_; lean_object* v_k_623_; lean_object* v___x_624_; 
v_fvarId_620_ = lean_ctor_get(v_code_386_, 0);
v_i_621_ = lean_ctor_get(v_code_386_, 1);
v_y_622_ = lean_ctor_get(v_code_386_, 2);
v_k_623_ = lean_ctor_get(v_code_386_, 3);
lean_inc_ref(v_k_623_);
v___x_624_ = l_Lean_Compiler_LCNF_Code_applyRenaming(v_pu_385_, v_k_623_, v_r_387_, v_a_388_, v_a_389_, v_a_390_, v_a_391_);
if (lean_obj_tag(v___x_624_) == 0)
{
lean_object* v_a_625_; lean_object* v___x_627_; uint8_t v_isShared_628_; uint8_t v_isSharedCheck_649_; 
v_a_625_ = lean_ctor_get(v___x_624_, 0);
v_isSharedCheck_649_ = !lean_is_exclusive(v___x_624_);
if (v_isSharedCheck_649_ == 0)
{
v___x_627_ = v___x_624_;
v_isShared_628_ = v_isSharedCheck_649_;
goto v_resetjp_626_;
}
else
{
lean_inc(v_a_625_);
lean_dec(v___x_624_);
v___x_627_ = lean_box(0);
v_isShared_628_ = v_isSharedCheck_649_;
goto v_resetjp_626_;
}
v_resetjp_626_:
{
size_t v___x_629_; size_t v___x_630_; uint8_t v___x_631_; 
v___x_629_ = lean_ptr_addr(v_k_623_);
v___x_630_ = lean_ptr_addr(v_a_625_);
v___x_631_ = lean_usize_dec_eq(v___x_629_, v___x_630_);
if (v___x_631_ == 0)
{
lean_object* v___x_633_; uint8_t v_isShared_634_; uint8_t v_isSharedCheck_641_; 
lean_inc(v_y_622_);
lean_inc(v_i_621_);
lean_inc(v_fvarId_620_);
v_isSharedCheck_641_ = !lean_is_exclusive(v_code_386_);
if (v_isSharedCheck_641_ == 0)
{
lean_object* v_unused_642_; lean_object* v_unused_643_; lean_object* v_unused_644_; lean_object* v_unused_645_; 
v_unused_642_ = lean_ctor_get(v_code_386_, 3);
lean_dec(v_unused_642_);
v_unused_643_ = lean_ctor_get(v_code_386_, 2);
lean_dec(v_unused_643_);
v_unused_644_ = lean_ctor_get(v_code_386_, 1);
lean_dec(v_unused_644_);
v_unused_645_ = lean_ctor_get(v_code_386_, 0);
lean_dec(v_unused_645_);
v___x_633_ = v_code_386_;
v_isShared_634_ = v_isSharedCheck_641_;
goto v_resetjp_632_;
}
else
{
lean_dec(v_code_386_);
v___x_633_ = lean_box(0);
v_isShared_634_ = v_isSharedCheck_641_;
goto v_resetjp_632_;
}
v_resetjp_632_:
{
lean_object* v___x_636_; 
if (v_isShared_634_ == 0)
{
lean_ctor_set(v___x_633_, 3, v_a_625_);
v___x_636_ = v___x_633_;
goto v_reusejp_635_;
}
else
{
lean_object* v_reuseFailAlloc_640_; 
v_reuseFailAlloc_640_ = lean_alloc_ctor(8, 4, 0);
lean_ctor_set(v_reuseFailAlloc_640_, 0, v_fvarId_620_);
lean_ctor_set(v_reuseFailAlloc_640_, 1, v_i_621_);
lean_ctor_set(v_reuseFailAlloc_640_, 2, v_y_622_);
lean_ctor_set(v_reuseFailAlloc_640_, 3, v_a_625_);
v___x_636_ = v_reuseFailAlloc_640_;
goto v_reusejp_635_;
}
v_reusejp_635_:
{
lean_object* v___x_638_; 
if (v_isShared_628_ == 0)
{
lean_ctor_set(v___x_627_, 0, v___x_636_);
v___x_638_ = v___x_627_;
goto v_reusejp_637_;
}
else
{
lean_object* v_reuseFailAlloc_639_; 
v_reuseFailAlloc_639_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_639_, 0, v___x_636_);
v___x_638_ = v_reuseFailAlloc_639_;
goto v_reusejp_637_;
}
v_reusejp_637_:
{
return v___x_638_;
}
}
}
}
else
{
lean_object* v___x_647_; 
lean_dec(v_a_625_);
if (v_isShared_628_ == 0)
{
lean_ctor_set(v___x_627_, 0, v_code_386_);
v___x_647_ = v___x_627_;
goto v_reusejp_646_;
}
else
{
lean_object* v_reuseFailAlloc_648_; 
v_reuseFailAlloc_648_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_648_, 0, v_code_386_);
v___x_647_ = v_reuseFailAlloc_648_;
goto v_reusejp_646_;
}
v_reusejp_646_:
{
return v___x_647_;
}
}
}
}
else
{
lean_dec_ref_known(v_code_386_, 4);
return v___x_624_;
}
}
case 9:
{
lean_object* v_fvarId_650_; lean_object* v_i_651_; lean_object* v_offset_652_; lean_object* v_y_653_; lean_object* v_ty_654_; lean_object* v_k_655_; lean_object* v___x_656_; 
v_fvarId_650_ = lean_ctor_get(v_code_386_, 0);
v_i_651_ = lean_ctor_get(v_code_386_, 1);
v_offset_652_ = lean_ctor_get(v_code_386_, 2);
v_y_653_ = lean_ctor_get(v_code_386_, 3);
v_ty_654_ = lean_ctor_get(v_code_386_, 4);
v_k_655_ = lean_ctor_get(v_code_386_, 5);
lean_inc_ref(v_k_655_);
v___x_656_ = l_Lean_Compiler_LCNF_Code_applyRenaming(v_pu_385_, v_k_655_, v_r_387_, v_a_388_, v_a_389_, v_a_390_, v_a_391_);
if (lean_obj_tag(v___x_656_) == 0)
{
lean_object* v_a_657_; lean_object* v___x_659_; uint8_t v_isShared_660_; uint8_t v_isSharedCheck_683_; 
v_a_657_ = lean_ctor_get(v___x_656_, 0);
v_isSharedCheck_683_ = !lean_is_exclusive(v___x_656_);
if (v_isSharedCheck_683_ == 0)
{
v___x_659_ = v___x_656_;
v_isShared_660_ = v_isSharedCheck_683_;
goto v_resetjp_658_;
}
else
{
lean_inc(v_a_657_);
lean_dec(v___x_656_);
v___x_659_ = lean_box(0);
v_isShared_660_ = v_isSharedCheck_683_;
goto v_resetjp_658_;
}
v_resetjp_658_:
{
size_t v___x_661_; size_t v___x_662_; uint8_t v___x_663_; 
v___x_661_ = lean_ptr_addr(v_k_655_);
v___x_662_ = lean_ptr_addr(v_a_657_);
v___x_663_ = lean_usize_dec_eq(v___x_661_, v___x_662_);
if (v___x_663_ == 0)
{
lean_object* v___x_665_; uint8_t v_isShared_666_; uint8_t v_isSharedCheck_673_; 
lean_inc_ref(v_ty_654_);
lean_inc(v_y_653_);
lean_inc(v_offset_652_);
lean_inc(v_i_651_);
lean_inc(v_fvarId_650_);
v_isSharedCheck_673_ = !lean_is_exclusive(v_code_386_);
if (v_isSharedCheck_673_ == 0)
{
lean_object* v_unused_674_; lean_object* v_unused_675_; lean_object* v_unused_676_; lean_object* v_unused_677_; lean_object* v_unused_678_; lean_object* v_unused_679_; 
v_unused_674_ = lean_ctor_get(v_code_386_, 5);
lean_dec(v_unused_674_);
v_unused_675_ = lean_ctor_get(v_code_386_, 4);
lean_dec(v_unused_675_);
v_unused_676_ = lean_ctor_get(v_code_386_, 3);
lean_dec(v_unused_676_);
v_unused_677_ = lean_ctor_get(v_code_386_, 2);
lean_dec(v_unused_677_);
v_unused_678_ = lean_ctor_get(v_code_386_, 1);
lean_dec(v_unused_678_);
v_unused_679_ = lean_ctor_get(v_code_386_, 0);
lean_dec(v_unused_679_);
v___x_665_ = v_code_386_;
v_isShared_666_ = v_isSharedCheck_673_;
goto v_resetjp_664_;
}
else
{
lean_dec(v_code_386_);
v___x_665_ = lean_box(0);
v_isShared_666_ = v_isSharedCheck_673_;
goto v_resetjp_664_;
}
v_resetjp_664_:
{
lean_object* v___x_668_; 
if (v_isShared_666_ == 0)
{
lean_ctor_set(v___x_665_, 5, v_a_657_);
v___x_668_ = v___x_665_;
goto v_reusejp_667_;
}
else
{
lean_object* v_reuseFailAlloc_672_; 
v_reuseFailAlloc_672_ = lean_alloc_ctor(9, 6, 0);
lean_ctor_set(v_reuseFailAlloc_672_, 0, v_fvarId_650_);
lean_ctor_set(v_reuseFailAlloc_672_, 1, v_i_651_);
lean_ctor_set(v_reuseFailAlloc_672_, 2, v_offset_652_);
lean_ctor_set(v_reuseFailAlloc_672_, 3, v_y_653_);
lean_ctor_set(v_reuseFailAlloc_672_, 4, v_ty_654_);
lean_ctor_set(v_reuseFailAlloc_672_, 5, v_a_657_);
v___x_668_ = v_reuseFailAlloc_672_;
goto v_reusejp_667_;
}
v_reusejp_667_:
{
lean_object* v___x_670_; 
if (v_isShared_660_ == 0)
{
lean_ctor_set(v___x_659_, 0, v___x_668_);
v___x_670_ = v___x_659_;
goto v_reusejp_669_;
}
else
{
lean_object* v_reuseFailAlloc_671_; 
v_reuseFailAlloc_671_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_671_, 0, v___x_668_);
v___x_670_ = v_reuseFailAlloc_671_;
goto v_reusejp_669_;
}
v_reusejp_669_:
{
return v___x_670_;
}
}
}
}
else
{
lean_object* v___x_681_; 
lean_dec(v_a_657_);
if (v_isShared_660_ == 0)
{
lean_ctor_set(v___x_659_, 0, v_code_386_);
v___x_681_ = v___x_659_;
goto v_reusejp_680_;
}
else
{
lean_object* v_reuseFailAlloc_682_; 
v_reuseFailAlloc_682_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_682_, 0, v_code_386_);
v___x_681_ = v_reuseFailAlloc_682_;
goto v_reusejp_680_;
}
v_reusejp_680_:
{
return v___x_681_;
}
}
}
}
else
{
lean_dec_ref_known(v_code_386_, 6);
return v___x_656_;
}
}
case 10:
{
lean_object* v_fvarId_684_; lean_object* v_cidx_685_; lean_object* v_k_686_; lean_object* v___x_687_; 
v_fvarId_684_ = lean_ctor_get(v_code_386_, 0);
v_cidx_685_ = lean_ctor_get(v_code_386_, 1);
v_k_686_ = lean_ctor_get(v_code_386_, 2);
lean_inc_ref(v_k_686_);
v___x_687_ = l_Lean_Compiler_LCNF_Code_applyRenaming(v_pu_385_, v_k_686_, v_r_387_, v_a_388_, v_a_389_, v_a_390_, v_a_391_);
if (lean_obj_tag(v___x_687_) == 0)
{
lean_object* v_a_688_; lean_object* v___x_690_; uint8_t v_isShared_691_; uint8_t v_isSharedCheck_711_; 
v_a_688_ = lean_ctor_get(v___x_687_, 0);
v_isSharedCheck_711_ = !lean_is_exclusive(v___x_687_);
if (v_isSharedCheck_711_ == 0)
{
v___x_690_ = v___x_687_;
v_isShared_691_ = v_isSharedCheck_711_;
goto v_resetjp_689_;
}
else
{
lean_inc(v_a_688_);
lean_dec(v___x_687_);
v___x_690_ = lean_box(0);
v_isShared_691_ = v_isSharedCheck_711_;
goto v_resetjp_689_;
}
v_resetjp_689_:
{
size_t v___x_692_; size_t v___x_693_; uint8_t v___x_694_; 
v___x_692_ = lean_ptr_addr(v_k_686_);
v___x_693_ = lean_ptr_addr(v_a_688_);
v___x_694_ = lean_usize_dec_eq(v___x_692_, v___x_693_);
if (v___x_694_ == 0)
{
lean_object* v___x_696_; uint8_t v_isShared_697_; uint8_t v_isSharedCheck_704_; 
lean_inc(v_cidx_685_);
lean_inc(v_fvarId_684_);
v_isSharedCheck_704_ = !lean_is_exclusive(v_code_386_);
if (v_isSharedCheck_704_ == 0)
{
lean_object* v_unused_705_; lean_object* v_unused_706_; lean_object* v_unused_707_; 
v_unused_705_ = lean_ctor_get(v_code_386_, 2);
lean_dec(v_unused_705_);
v_unused_706_ = lean_ctor_get(v_code_386_, 1);
lean_dec(v_unused_706_);
v_unused_707_ = lean_ctor_get(v_code_386_, 0);
lean_dec(v_unused_707_);
v___x_696_ = v_code_386_;
v_isShared_697_ = v_isSharedCheck_704_;
goto v_resetjp_695_;
}
else
{
lean_dec(v_code_386_);
v___x_696_ = lean_box(0);
v_isShared_697_ = v_isSharedCheck_704_;
goto v_resetjp_695_;
}
v_resetjp_695_:
{
lean_object* v___x_699_; 
if (v_isShared_697_ == 0)
{
lean_ctor_set(v___x_696_, 2, v_a_688_);
v___x_699_ = v___x_696_;
goto v_reusejp_698_;
}
else
{
lean_object* v_reuseFailAlloc_703_; 
v_reuseFailAlloc_703_ = lean_alloc_ctor(10, 3, 0);
lean_ctor_set(v_reuseFailAlloc_703_, 0, v_fvarId_684_);
lean_ctor_set(v_reuseFailAlloc_703_, 1, v_cidx_685_);
lean_ctor_set(v_reuseFailAlloc_703_, 2, v_a_688_);
v___x_699_ = v_reuseFailAlloc_703_;
goto v_reusejp_698_;
}
v_reusejp_698_:
{
lean_object* v___x_701_; 
if (v_isShared_691_ == 0)
{
lean_ctor_set(v___x_690_, 0, v___x_699_);
v___x_701_ = v___x_690_;
goto v_reusejp_700_;
}
else
{
lean_object* v_reuseFailAlloc_702_; 
v_reuseFailAlloc_702_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_702_, 0, v___x_699_);
v___x_701_ = v_reuseFailAlloc_702_;
goto v_reusejp_700_;
}
v_reusejp_700_:
{
return v___x_701_;
}
}
}
}
else
{
lean_object* v___x_709_; 
lean_dec(v_a_688_);
if (v_isShared_691_ == 0)
{
lean_ctor_set(v___x_690_, 0, v_code_386_);
v___x_709_ = v___x_690_;
goto v_reusejp_708_;
}
else
{
lean_object* v_reuseFailAlloc_710_; 
v_reuseFailAlloc_710_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_710_, 0, v_code_386_);
v___x_709_ = v_reuseFailAlloc_710_;
goto v_reusejp_708_;
}
v_reusejp_708_:
{
return v___x_709_;
}
}
}
}
else
{
lean_dec_ref_known(v_code_386_, 3);
return v___x_687_;
}
}
case 11:
{
lean_object* v_fvarId_712_; lean_object* v_n_713_; uint8_t v_check_714_; uint8_t v_persistent_715_; lean_object* v_k_716_; lean_object* v___x_717_; 
v_fvarId_712_ = lean_ctor_get(v_code_386_, 0);
v_n_713_ = lean_ctor_get(v_code_386_, 1);
v_check_714_ = lean_ctor_get_uint8(v_code_386_, sizeof(void*)*3);
v_persistent_715_ = lean_ctor_get_uint8(v_code_386_, sizeof(void*)*3 + 1);
v_k_716_ = lean_ctor_get(v_code_386_, 2);
lean_inc_ref(v_k_716_);
v___x_717_ = l_Lean_Compiler_LCNF_Code_applyRenaming(v_pu_385_, v_k_716_, v_r_387_, v_a_388_, v_a_389_, v_a_390_, v_a_391_);
if (lean_obj_tag(v___x_717_) == 0)
{
lean_object* v_a_718_; lean_object* v___x_720_; uint8_t v_isShared_721_; uint8_t v_isSharedCheck_741_; 
v_a_718_ = lean_ctor_get(v___x_717_, 0);
v_isSharedCheck_741_ = !lean_is_exclusive(v___x_717_);
if (v_isSharedCheck_741_ == 0)
{
v___x_720_ = v___x_717_;
v_isShared_721_ = v_isSharedCheck_741_;
goto v_resetjp_719_;
}
else
{
lean_inc(v_a_718_);
lean_dec(v___x_717_);
v___x_720_ = lean_box(0);
v_isShared_721_ = v_isSharedCheck_741_;
goto v_resetjp_719_;
}
v_resetjp_719_:
{
size_t v___x_722_; size_t v___x_723_; uint8_t v___x_724_; 
v___x_722_ = lean_ptr_addr(v_k_716_);
v___x_723_ = lean_ptr_addr(v_a_718_);
v___x_724_ = lean_usize_dec_eq(v___x_722_, v___x_723_);
if (v___x_724_ == 0)
{
lean_object* v___x_726_; uint8_t v_isShared_727_; uint8_t v_isSharedCheck_734_; 
lean_inc(v_n_713_);
lean_inc(v_fvarId_712_);
v_isSharedCheck_734_ = !lean_is_exclusive(v_code_386_);
if (v_isSharedCheck_734_ == 0)
{
lean_object* v_unused_735_; lean_object* v_unused_736_; lean_object* v_unused_737_; 
v_unused_735_ = lean_ctor_get(v_code_386_, 2);
lean_dec(v_unused_735_);
v_unused_736_ = lean_ctor_get(v_code_386_, 1);
lean_dec(v_unused_736_);
v_unused_737_ = lean_ctor_get(v_code_386_, 0);
lean_dec(v_unused_737_);
v___x_726_ = v_code_386_;
v_isShared_727_ = v_isSharedCheck_734_;
goto v_resetjp_725_;
}
else
{
lean_dec(v_code_386_);
v___x_726_ = lean_box(0);
v_isShared_727_ = v_isSharedCheck_734_;
goto v_resetjp_725_;
}
v_resetjp_725_:
{
lean_object* v___x_729_; 
if (v_isShared_727_ == 0)
{
lean_ctor_set(v___x_726_, 2, v_a_718_);
v___x_729_ = v___x_726_;
goto v_reusejp_728_;
}
else
{
lean_object* v_reuseFailAlloc_733_; 
v_reuseFailAlloc_733_ = lean_alloc_ctor(11, 3, 2);
lean_ctor_set(v_reuseFailAlloc_733_, 0, v_fvarId_712_);
lean_ctor_set(v_reuseFailAlloc_733_, 1, v_n_713_);
lean_ctor_set(v_reuseFailAlloc_733_, 2, v_a_718_);
lean_ctor_set_uint8(v_reuseFailAlloc_733_, sizeof(void*)*3, v_check_714_);
lean_ctor_set_uint8(v_reuseFailAlloc_733_, sizeof(void*)*3 + 1, v_persistent_715_);
v___x_729_ = v_reuseFailAlloc_733_;
goto v_reusejp_728_;
}
v_reusejp_728_:
{
lean_object* v___x_731_; 
if (v_isShared_721_ == 0)
{
lean_ctor_set(v___x_720_, 0, v___x_729_);
v___x_731_ = v___x_720_;
goto v_reusejp_730_;
}
else
{
lean_object* v_reuseFailAlloc_732_; 
v_reuseFailAlloc_732_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_732_, 0, v___x_729_);
v___x_731_ = v_reuseFailAlloc_732_;
goto v_reusejp_730_;
}
v_reusejp_730_:
{
return v___x_731_;
}
}
}
}
else
{
lean_object* v___x_739_; 
lean_dec(v_a_718_);
if (v_isShared_721_ == 0)
{
lean_ctor_set(v___x_720_, 0, v_code_386_);
v___x_739_ = v___x_720_;
goto v_reusejp_738_;
}
else
{
lean_object* v_reuseFailAlloc_740_; 
v_reuseFailAlloc_740_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_740_, 0, v_code_386_);
v___x_739_ = v_reuseFailAlloc_740_;
goto v_reusejp_738_;
}
v_reusejp_738_:
{
return v___x_739_;
}
}
}
}
else
{
lean_dec_ref_known(v_code_386_, 3);
return v___x_717_;
}
}
case 12:
{
lean_object* v_fvarId_742_; lean_object* v_n_743_; uint8_t v_check_744_; uint8_t v_persistent_745_; lean_object* v_objs_x3f_746_; lean_object* v_k_747_; lean_object* v___x_748_; 
v_fvarId_742_ = lean_ctor_get(v_code_386_, 0);
v_n_743_ = lean_ctor_get(v_code_386_, 1);
v_check_744_ = lean_ctor_get_uint8(v_code_386_, sizeof(void*)*4);
v_persistent_745_ = lean_ctor_get_uint8(v_code_386_, sizeof(void*)*4 + 1);
v_objs_x3f_746_ = lean_ctor_get(v_code_386_, 2);
v_k_747_ = lean_ctor_get(v_code_386_, 3);
lean_inc_ref(v_k_747_);
v___x_748_ = l_Lean_Compiler_LCNF_Code_applyRenaming(v_pu_385_, v_k_747_, v_r_387_, v_a_388_, v_a_389_, v_a_390_, v_a_391_);
if (lean_obj_tag(v___x_748_) == 0)
{
lean_object* v_a_749_; lean_object* v___x_751_; uint8_t v_isShared_752_; uint8_t v_isSharedCheck_773_; 
v_a_749_ = lean_ctor_get(v___x_748_, 0);
v_isSharedCheck_773_ = !lean_is_exclusive(v___x_748_);
if (v_isSharedCheck_773_ == 0)
{
v___x_751_ = v___x_748_;
v_isShared_752_ = v_isSharedCheck_773_;
goto v_resetjp_750_;
}
else
{
lean_inc(v_a_749_);
lean_dec(v___x_748_);
v___x_751_ = lean_box(0);
v_isShared_752_ = v_isSharedCheck_773_;
goto v_resetjp_750_;
}
v_resetjp_750_:
{
size_t v___x_753_; size_t v___x_754_; uint8_t v___x_755_; 
v___x_753_ = lean_ptr_addr(v_k_747_);
v___x_754_ = lean_ptr_addr(v_a_749_);
v___x_755_ = lean_usize_dec_eq(v___x_753_, v___x_754_);
if (v___x_755_ == 0)
{
lean_object* v___x_757_; uint8_t v_isShared_758_; uint8_t v_isSharedCheck_765_; 
lean_inc(v_objs_x3f_746_);
lean_inc(v_n_743_);
lean_inc(v_fvarId_742_);
v_isSharedCheck_765_ = !lean_is_exclusive(v_code_386_);
if (v_isSharedCheck_765_ == 0)
{
lean_object* v_unused_766_; lean_object* v_unused_767_; lean_object* v_unused_768_; lean_object* v_unused_769_; 
v_unused_766_ = lean_ctor_get(v_code_386_, 3);
lean_dec(v_unused_766_);
v_unused_767_ = lean_ctor_get(v_code_386_, 2);
lean_dec(v_unused_767_);
v_unused_768_ = lean_ctor_get(v_code_386_, 1);
lean_dec(v_unused_768_);
v_unused_769_ = lean_ctor_get(v_code_386_, 0);
lean_dec(v_unused_769_);
v___x_757_ = v_code_386_;
v_isShared_758_ = v_isSharedCheck_765_;
goto v_resetjp_756_;
}
else
{
lean_dec(v_code_386_);
v___x_757_ = lean_box(0);
v_isShared_758_ = v_isSharedCheck_765_;
goto v_resetjp_756_;
}
v_resetjp_756_:
{
lean_object* v___x_760_; 
if (v_isShared_758_ == 0)
{
lean_ctor_set(v___x_757_, 3, v_a_749_);
v___x_760_ = v___x_757_;
goto v_reusejp_759_;
}
else
{
lean_object* v_reuseFailAlloc_764_; 
v_reuseFailAlloc_764_ = lean_alloc_ctor(12, 4, 2);
lean_ctor_set(v_reuseFailAlloc_764_, 0, v_fvarId_742_);
lean_ctor_set(v_reuseFailAlloc_764_, 1, v_n_743_);
lean_ctor_set(v_reuseFailAlloc_764_, 2, v_objs_x3f_746_);
lean_ctor_set(v_reuseFailAlloc_764_, 3, v_a_749_);
lean_ctor_set_uint8(v_reuseFailAlloc_764_, sizeof(void*)*4, v_check_744_);
lean_ctor_set_uint8(v_reuseFailAlloc_764_, sizeof(void*)*4 + 1, v_persistent_745_);
v___x_760_ = v_reuseFailAlloc_764_;
goto v_reusejp_759_;
}
v_reusejp_759_:
{
lean_object* v___x_762_; 
if (v_isShared_752_ == 0)
{
lean_ctor_set(v___x_751_, 0, v___x_760_);
v___x_762_ = v___x_751_;
goto v_reusejp_761_;
}
else
{
lean_object* v_reuseFailAlloc_763_; 
v_reuseFailAlloc_763_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_763_, 0, v___x_760_);
v___x_762_ = v_reuseFailAlloc_763_;
goto v_reusejp_761_;
}
v_reusejp_761_:
{
return v___x_762_;
}
}
}
}
else
{
lean_object* v___x_771_; 
lean_dec(v_a_749_);
if (v_isShared_752_ == 0)
{
lean_ctor_set(v___x_751_, 0, v_code_386_);
v___x_771_ = v___x_751_;
goto v_reusejp_770_;
}
else
{
lean_object* v_reuseFailAlloc_772_; 
v_reuseFailAlloc_772_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_772_, 0, v_code_386_);
v___x_771_ = v_reuseFailAlloc_772_;
goto v_reusejp_770_;
}
v_reusejp_770_:
{
return v___x_771_;
}
}
}
}
else
{
lean_dec_ref_known(v_code_386_, 4);
return v___x_748_;
}
}
case 13:
{
lean_object* v_fvarId_774_; lean_object* v_k_775_; lean_object* v___x_776_; 
v_fvarId_774_ = lean_ctor_get(v_code_386_, 0);
v_k_775_ = lean_ctor_get(v_code_386_, 1);
lean_inc_ref(v_k_775_);
v___x_776_ = l_Lean_Compiler_LCNF_Code_applyRenaming(v_pu_385_, v_k_775_, v_r_387_, v_a_388_, v_a_389_, v_a_390_, v_a_391_);
if (lean_obj_tag(v___x_776_) == 0)
{
lean_object* v_a_777_; lean_object* v___x_779_; uint8_t v_isShared_780_; uint8_t v_isSharedCheck_799_; 
v_a_777_ = lean_ctor_get(v___x_776_, 0);
v_isSharedCheck_799_ = !lean_is_exclusive(v___x_776_);
if (v_isSharedCheck_799_ == 0)
{
v___x_779_ = v___x_776_;
v_isShared_780_ = v_isSharedCheck_799_;
goto v_resetjp_778_;
}
else
{
lean_inc(v_a_777_);
lean_dec(v___x_776_);
v___x_779_ = lean_box(0);
v_isShared_780_ = v_isSharedCheck_799_;
goto v_resetjp_778_;
}
v_resetjp_778_:
{
size_t v___x_781_; size_t v___x_782_; uint8_t v___x_783_; 
v___x_781_ = lean_ptr_addr(v_k_775_);
v___x_782_ = lean_ptr_addr(v_a_777_);
v___x_783_ = lean_usize_dec_eq(v___x_781_, v___x_782_);
if (v___x_783_ == 0)
{
lean_object* v___x_785_; uint8_t v_isShared_786_; uint8_t v_isSharedCheck_793_; 
lean_inc(v_fvarId_774_);
v_isSharedCheck_793_ = !lean_is_exclusive(v_code_386_);
if (v_isSharedCheck_793_ == 0)
{
lean_object* v_unused_794_; lean_object* v_unused_795_; 
v_unused_794_ = lean_ctor_get(v_code_386_, 1);
lean_dec(v_unused_794_);
v_unused_795_ = lean_ctor_get(v_code_386_, 0);
lean_dec(v_unused_795_);
v___x_785_ = v_code_386_;
v_isShared_786_ = v_isSharedCheck_793_;
goto v_resetjp_784_;
}
else
{
lean_dec(v_code_386_);
v___x_785_ = lean_box(0);
v_isShared_786_ = v_isSharedCheck_793_;
goto v_resetjp_784_;
}
v_resetjp_784_:
{
lean_object* v___x_788_; 
if (v_isShared_786_ == 0)
{
lean_ctor_set(v___x_785_, 1, v_a_777_);
v___x_788_ = v___x_785_;
goto v_reusejp_787_;
}
else
{
lean_object* v_reuseFailAlloc_792_; 
v_reuseFailAlloc_792_ = lean_alloc_ctor(13, 2, 0);
lean_ctor_set(v_reuseFailAlloc_792_, 0, v_fvarId_774_);
lean_ctor_set(v_reuseFailAlloc_792_, 1, v_a_777_);
v___x_788_ = v_reuseFailAlloc_792_;
goto v_reusejp_787_;
}
v_reusejp_787_:
{
lean_object* v___x_790_; 
if (v_isShared_780_ == 0)
{
lean_ctor_set(v___x_779_, 0, v___x_788_);
v___x_790_ = v___x_779_;
goto v_reusejp_789_;
}
else
{
lean_object* v_reuseFailAlloc_791_; 
v_reuseFailAlloc_791_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_791_, 0, v___x_788_);
v___x_790_ = v_reuseFailAlloc_791_;
goto v_reusejp_789_;
}
v_reusejp_789_:
{
return v___x_790_;
}
}
}
}
else
{
lean_object* v___x_797_; 
lean_dec(v_a_777_);
if (v_isShared_780_ == 0)
{
lean_ctor_set(v___x_779_, 0, v_code_386_);
v___x_797_ = v___x_779_;
goto v_reusejp_796_;
}
else
{
lean_object* v_reuseFailAlloc_798_; 
v_reuseFailAlloc_798_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_798_, 0, v_code_386_);
v___x_797_ = v_reuseFailAlloc_798_;
goto v_reusejp_796_;
}
v_reusejp_796_:
{
return v___x_797_;
}
}
}
}
else
{
lean_dec_ref_known(v_code_386_, 2);
return v___x_776_;
}
}
default: 
{
lean_object* v___x_800_; 
v___x_800_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_800_, 0, v_code_386_);
return v___x_800_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FunDecl_applyRenaming(uint8_t v_pu_801_, lean_object* v_decl_802_, lean_object* v_r_803_, lean_object* v_a_804_, lean_object* v_a_805_, lean_object* v_a_806_, lean_object* v_a_807_){
_start:
{
lean_object* v_fvarId_809_; lean_object* v_params_810_; lean_object* v_type_811_; lean_object* v_value_812_; lean_object* v___x_813_; 
v_fvarId_809_ = lean_ctor_get(v_decl_802_, 0);
v_params_810_ = lean_ctor_get(v_decl_802_, 2);
lean_inc_ref(v_params_810_);
v_type_811_ = lean_ctor_get(v_decl_802_, 3);
lean_inc_ref(v_type_811_);
v_value_812_ = lean_ctor_get(v_decl_802_, 4);
v___x_813_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Compiler_LCNF_Param_applyRenaming_spec__0___redArg(v_r_803_, v_fvarId_809_);
if (lean_obj_tag(v___x_813_) == 1)
{
lean_object* v___x_815_; uint8_t v_isShared_816_; uint8_t v_isSharedCheck_844_; 
lean_inc_ref(v_value_812_);
lean_inc(v_fvarId_809_);
v_isSharedCheck_844_ = !lean_is_exclusive(v_decl_802_);
if (v_isSharedCheck_844_ == 0)
{
lean_object* v_unused_845_; lean_object* v_unused_846_; lean_object* v_unused_847_; lean_object* v_unused_848_; lean_object* v_unused_849_; 
v_unused_845_ = lean_ctor_get(v_decl_802_, 4);
lean_dec(v_unused_845_);
v_unused_846_ = lean_ctor_get(v_decl_802_, 3);
lean_dec(v_unused_846_);
v_unused_847_ = lean_ctor_get(v_decl_802_, 2);
lean_dec(v_unused_847_);
v_unused_848_ = lean_ctor_get(v_decl_802_, 1);
lean_dec(v_unused_848_);
v_unused_849_ = lean_ctor_get(v_decl_802_, 0);
lean_dec(v_unused_849_);
v___x_815_ = v_decl_802_;
v_isShared_816_ = v_isSharedCheck_844_;
goto v_resetjp_814_;
}
else
{
lean_dec(v_decl_802_);
v___x_815_ = lean_box(0);
v_isShared_816_ = v_isSharedCheck_844_;
goto v_resetjp_814_;
}
v_resetjp_814_:
{
lean_object* v_val_817_; lean_object* v_decl_819_; 
v_val_817_ = lean_ctor_get(v___x_813_, 0);
lean_inc(v_val_817_);
lean_dec_ref_known(v___x_813_, 1);
lean_inc_ref(v_value_812_);
lean_inc_ref(v_type_811_);
lean_inc_ref(v_params_810_);
if (v_isShared_816_ == 0)
{
lean_ctor_set(v___x_815_, 1, v_val_817_);
v_decl_819_ = v___x_815_;
goto v_reusejp_818_;
}
else
{
lean_object* v_reuseFailAlloc_843_; 
v_reuseFailAlloc_843_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_843_, 0, v_fvarId_809_);
lean_ctor_set(v_reuseFailAlloc_843_, 1, v_val_817_);
lean_ctor_set(v_reuseFailAlloc_843_, 2, v_params_810_);
lean_ctor_set(v_reuseFailAlloc_843_, 3, v_type_811_);
lean_ctor_set(v_reuseFailAlloc_843_, 4, v_value_812_);
v_decl_819_ = v_reuseFailAlloc_843_;
goto v_reusejp_818_;
}
v_reusejp_818_:
{
lean_object* v___x_820_; lean_object* v_lctx_821_; lean_object* v_nextIdx_822_; lean_object* v___x_824_; uint8_t v_isShared_825_; uint8_t v_isSharedCheck_842_; 
v___x_820_ = lean_st_ref_take(v_a_805_);
v_lctx_821_ = lean_ctor_get(v___x_820_, 0);
v_nextIdx_822_ = lean_ctor_get(v___x_820_, 1);
v_isSharedCheck_842_ = !lean_is_exclusive(v___x_820_);
if (v_isSharedCheck_842_ == 0)
{
v___x_824_ = v___x_820_;
v_isShared_825_ = v_isSharedCheck_842_;
goto v_resetjp_823_;
}
else
{
lean_inc(v_nextIdx_822_);
lean_inc(v_lctx_821_);
lean_dec(v___x_820_);
v___x_824_ = lean_box(0);
v_isShared_825_ = v_isSharedCheck_842_;
goto v_resetjp_823_;
}
v_resetjp_823_:
{
lean_object* v___x_826_; lean_object* v___x_828_; 
lean_inc_ref(v_decl_819_);
v___x_826_ = l_Lean_Compiler_LCNF_LCtx_addFunDecl(v_pu_801_, v_lctx_821_, v_decl_819_);
if (v_isShared_825_ == 0)
{
lean_ctor_set(v___x_824_, 0, v___x_826_);
v___x_828_ = v___x_824_;
goto v_reusejp_827_;
}
else
{
lean_object* v_reuseFailAlloc_841_; 
v_reuseFailAlloc_841_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_841_, 0, v___x_826_);
lean_ctor_set(v_reuseFailAlloc_841_, 1, v_nextIdx_822_);
v___x_828_ = v_reuseFailAlloc_841_;
goto v_reusejp_827_;
}
v_reusejp_827_:
{
lean_object* v___x_829_; lean_object* v___x_830_; 
v___x_829_ = lean_st_ref_put(v_a_805_, v___x_828_);
v___x_830_ = l_Lean_Compiler_LCNF_Code_applyRenaming(v_pu_801_, v_value_812_, v_r_803_, v_a_804_, v_a_805_, v_a_806_, v_a_807_);
if (lean_obj_tag(v___x_830_) == 0)
{
lean_object* v_a_831_; lean_object* v___x_832_; 
v_a_831_ = lean_ctor_get(v___x_830_, 0);
lean_inc(v_a_831_);
lean_dec_ref_known(v___x_830_, 1);
v___x_832_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateFunDeclImp___redArg(v_pu_801_, v_decl_819_, v_type_811_, v_params_810_, v_a_831_, v_a_805_);
return v___x_832_;
}
else
{
lean_object* v_a_833_; lean_object* v___x_835_; uint8_t v_isShared_836_; uint8_t v_isSharedCheck_840_; 
lean_dec_ref(v_decl_819_);
lean_dec_ref(v_type_811_);
lean_dec_ref(v_params_810_);
v_a_833_ = lean_ctor_get(v___x_830_, 0);
v_isSharedCheck_840_ = !lean_is_exclusive(v___x_830_);
if (v_isSharedCheck_840_ == 0)
{
v___x_835_ = v___x_830_;
v_isShared_836_ = v_isSharedCheck_840_;
goto v_resetjp_834_;
}
else
{
lean_inc(v_a_833_);
lean_dec(v___x_830_);
v___x_835_ = lean_box(0);
v_isShared_836_ = v_isSharedCheck_840_;
goto v_resetjp_834_;
}
v_resetjp_834_:
{
lean_object* v___x_838_; 
if (v_isShared_836_ == 0)
{
v___x_838_ = v___x_835_;
goto v_reusejp_837_;
}
else
{
lean_object* v_reuseFailAlloc_839_; 
v_reuseFailAlloc_839_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_839_, 0, v_a_833_);
v___x_838_ = v_reuseFailAlloc_839_;
goto v_reusejp_837_;
}
v_reusejp_837_:
{
return v___x_838_;
}
}
}
}
}
}
}
}
else
{
lean_object* v___x_850_; 
lean_dec(v___x_813_);
lean_inc_ref(v_value_812_);
v___x_850_ = l_Lean_Compiler_LCNF_Code_applyRenaming(v_pu_801_, v_value_812_, v_r_803_, v_a_804_, v_a_805_, v_a_806_, v_a_807_);
if (lean_obj_tag(v___x_850_) == 0)
{
lean_object* v_a_851_; lean_object* v___x_852_; 
v_a_851_ = lean_ctor_get(v___x_850_, 0);
lean_inc(v_a_851_);
lean_dec_ref_known(v___x_850_, 1);
v___x_852_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateFunDeclImp___redArg(v_pu_801_, v_decl_802_, v_type_811_, v_params_810_, v_a_851_, v_a_805_);
return v___x_852_;
}
else
{
lean_object* v_a_853_; lean_object* v___x_855_; uint8_t v_isShared_856_; uint8_t v_isSharedCheck_860_; 
lean_dec_ref(v_type_811_);
lean_dec_ref(v_params_810_);
lean_dec_ref(v_decl_802_);
v_a_853_ = lean_ctor_get(v___x_850_, 0);
v_isSharedCheck_860_ = !lean_is_exclusive(v___x_850_);
if (v_isSharedCheck_860_ == 0)
{
v___x_855_ = v___x_850_;
v_isShared_856_ = v_isSharedCheck_860_;
goto v_resetjp_854_;
}
else
{
lean_inc(v_a_853_);
lean_dec(v___x_850_);
v___x_855_ = lean_box(0);
v_isShared_856_ = v_isSharedCheck_860_;
goto v_resetjp_854_;
}
v_resetjp_854_:
{
lean_object* v___x_858_; 
if (v_isShared_856_ == 0)
{
v___x_858_ = v___x_855_;
goto v_reusejp_857_;
}
else
{
lean_object* v_reuseFailAlloc_859_; 
v_reuseFailAlloc_859_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_859_, 0, v_a_853_);
v___x_858_ = v_reuseFailAlloc_859_;
goto v_reusejp_857_;
}
v_reusejp_857_:
{
return v___x_858_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_FunDecl_applyRenaming___boxed(lean_object* v_pu_861_, lean_object* v_decl_862_, lean_object* v_r_863_, lean_object* v_a_864_, lean_object* v_a_865_, lean_object* v_a_866_, lean_object* v_a_867_, lean_object* v_a_868_){
_start:
{
uint8_t v_pu_boxed_869_; lean_object* v_res_870_; 
v_pu_boxed_869_ = lean_unbox(v_pu_861_);
v_res_870_ = l_Lean_Compiler_LCNF_FunDecl_applyRenaming(v_pu_boxed_869_, v_decl_862_, v_r_863_, v_a_864_, v_a_865_, v_a_866_, v_a_867_);
lean_dec(v_a_867_);
lean_dec_ref(v_a_866_);
lean_dec(v_a_865_);
lean_dec_ref(v_a_864_);
lean_dec(v_r_863_);
return v_res_870_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_Code_applyRenaming_spec__2___usize___boxed(lean_object* v_pu_871_, lean_object* v_r_872_, lean_object* v_i_873_, lean_object* v_as_874_, lean_object* v___y_875_, lean_object* v___y_876_, lean_object* v___y_877_, lean_object* v___y_878_, lean_object* v___y_879_){
_start:
{
uint8_t v_pu_boxed_880_; size_t v_i_boxed_881_; lean_object* v_res_882_; 
v_pu_boxed_880_ = lean_unbox(v_pu_871_);
v_i_boxed_881_ = lean_unbox_usize(v_i_873_);
lean_dec(v_i_873_);
v_res_882_ = l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_Code_applyRenaming_spec__2___usize(v_pu_boxed_880_, v_r_872_, v_i_boxed_881_, v_as_874_, v___y_875_, v___y_876_, v___y_877_, v___y_878_);
lean_dec(v___y_878_);
lean_dec_ref(v___y_877_);
lean_dec(v___y_876_);
lean_dec_ref(v___y_875_);
lean_dec(v_r_872_);
return v_res_882_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_Code_applyRenaming_spec__2___boxed(lean_object* v_pu_883_, lean_object* v_r_884_, lean_object* v_i_885_, lean_object* v_as_886_, lean_object* v___y_887_, lean_object* v___y_888_, lean_object* v___y_889_, lean_object* v___y_890_, lean_object* v___y_891_){
_start:
{
uint8_t v_pu_boxed_892_; lean_object* v_res_893_; 
v_pu_boxed_892_ = lean_unbox(v_pu_883_);
v_res_893_ = l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_Code_applyRenaming_spec__2(v_pu_boxed_892_, v_r_884_, v_i_885_, v_as_886_, v___y_887_, v___y_888_, v___y_889_, v___y_890_);
lean_dec(v___y_890_);
lean_dec_ref(v___y_889_);
lean_dec(v___y_888_);
lean_dec_ref(v___y_887_);
lean_dec(v_r_884_);
return v_res_893_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Code_applyRenaming___boxed(lean_object* v_pu_894_, lean_object* v_code_895_, lean_object* v_r_896_, lean_object* v_a_897_, lean_object* v_a_898_, lean_object* v_a_899_, lean_object* v_a_900_, lean_object* v_a_901_){
_start:
{
uint8_t v_pu_boxed_902_; lean_object* v_res_903_; 
v_pu_boxed_902_ = lean_unbox(v_pu_894_);
v_res_903_ = l_Lean_Compiler_LCNF_Code_applyRenaming(v_pu_boxed_902_, v_code_895_, v_r_896_, v_a_897_, v_a_898_, v_a_899_, v_a_900_);
lean_dec(v_a_900_);
lean_dec_ref(v_a_899_);
lean_dec(v_a_898_);
lean_dec_ref(v_a_897_);
lean_dec(v_r_896_);
return v_res_903_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_Code_applyRenaming_spec__1(uint8_t v_pu_904_, lean_object* v_r_905_, lean_object* v_i_906_, lean_object* v_as_907_, lean_object* v___y_908_, lean_object* v___y_909_, lean_object* v___y_910_, lean_object* v___y_911_){
_start:
{
lean_object* v___x_913_; 
v___x_913_ = l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_Code_applyRenaming_spec__1___redArg(v_pu_904_, v_r_905_, v_i_906_, v_as_907_, v___y_909_);
return v___x_913_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_Code_applyRenaming_spec__1___boxed(lean_object* v_pu_914_, lean_object* v_r_915_, lean_object* v_i_916_, lean_object* v_as_917_, lean_object* v___y_918_, lean_object* v___y_919_, lean_object* v___y_920_, lean_object* v___y_921_, lean_object* v___y_922_){
_start:
{
uint8_t v_pu_boxed_923_; lean_object* v_res_924_; 
v_pu_boxed_923_ = lean_unbox(v_pu_914_);
v_res_924_ = l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_Code_applyRenaming_spec__1(v_pu_boxed_923_, v_r_915_, v_i_916_, v_as_917_, v___y_918_, v___y_919_, v___y_920_, v___y_921_);
lean_dec(v___y_921_);
lean_dec_ref(v___y_920_);
lean_dec(v___y_919_);
lean_dec_ref(v___y_918_);
lean_dec(v_r_915_);
return v_res_924_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_DeclValue_mapCodeM___at___00Lean_Compiler_LCNF_Decl_applyRenaming_spec__0___redArg(lean_object* v_f_925_, lean_object* v_v_926_, lean_object* v___y_927_, lean_object* v___y_928_, lean_object* v___y_929_, lean_object* v___y_930_){
_start:
{
if (lean_obj_tag(v_v_926_) == 0)
{
lean_object* v_code_932_; lean_object* v___x_934_; uint8_t v_isShared_935_; uint8_t v_isSharedCheck_956_; 
v_code_932_ = lean_ctor_get(v_v_926_, 0);
v_isSharedCheck_956_ = !lean_is_exclusive(v_v_926_);
if (v_isSharedCheck_956_ == 0)
{
v___x_934_ = v_v_926_;
v_isShared_935_ = v_isSharedCheck_956_;
goto v_resetjp_933_;
}
else
{
lean_inc(v_code_932_);
lean_dec(v_v_926_);
v___x_934_ = lean_box(0);
v_isShared_935_ = v_isSharedCheck_956_;
goto v_resetjp_933_;
}
v_resetjp_933_:
{
lean_object* v___x_936_; 
lean_inc(v___y_930_);
lean_inc_ref(v___y_929_);
lean_inc(v___y_928_);
lean_inc_ref(v___y_927_);
v___x_936_ = lean_apply_6(v_f_925_, v_code_932_, v___y_927_, v___y_928_, v___y_929_, v___y_930_, lean_box(0));
if (lean_obj_tag(v___x_936_) == 0)
{
lean_object* v_a_937_; lean_object* v___x_939_; uint8_t v_isShared_940_; uint8_t v_isSharedCheck_947_; 
v_a_937_ = lean_ctor_get(v___x_936_, 0);
v_isSharedCheck_947_ = !lean_is_exclusive(v___x_936_);
if (v_isSharedCheck_947_ == 0)
{
v___x_939_ = v___x_936_;
v_isShared_940_ = v_isSharedCheck_947_;
goto v_resetjp_938_;
}
else
{
lean_inc(v_a_937_);
lean_dec(v___x_936_);
v___x_939_ = lean_box(0);
v_isShared_940_ = v_isSharedCheck_947_;
goto v_resetjp_938_;
}
v_resetjp_938_:
{
lean_object* v___x_942_; 
if (v_isShared_935_ == 0)
{
lean_ctor_set(v___x_934_, 0, v_a_937_);
v___x_942_ = v___x_934_;
goto v_reusejp_941_;
}
else
{
lean_object* v_reuseFailAlloc_946_; 
v_reuseFailAlloc_946_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_946_, 0, v_a_937_);
v___x_942_ = v_reuseFailAlloc_946_;
goto v_reusejp_941_;
}
v_reusejp_941_:
{
lean_object* v___x_944_; 
if (v_isShared_940_ == 0)
{
lean_ctor_set(v___x_939_, 0, v___x_942_);
v___x_944_ = v___x_939_;
goto v_reusejp_943_;
}
else
{
lean_object* v_reuseFailAlloc_945_; 
v_reuseFailAlloc_945_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_945_, 0, v___x_942_);
v___x_944_ = v_reuseFailAlloc_945_;
goto v_reusejp_943_;
}
v_reusejp_943_:
{
return v___x_944_;
}
}
}
}
else
{
lean_object* v_a_948_; lean_object* v___x_950_; uint8_t v_isShared_951_; uint8_t v_isSharedCheck_955_; 
lean_del_object(v___x_934_);
v_a_948_ = lean_ctor_get(v___x_936_, 0);
v_isSharedCheck_955_ = !lean_is_exclusive(v___x_936_);
if (v_isSharedCheck_955_ == 0)
{
v___x_950_ = v___x_936_;
v_isShared_951_ = v_isSharedCheck_955_;
goto v_resetjp_949_;
}
else
{
lean_inc(v_a_948_);
lean_dec(v___x_936_);
v___x_950_ = lean_box(0);
v_isShared_951_ = v_isSharedCheck_955_;
goto v_resetjp_949_;
}
v_resetjp_949_:
{
lean_object* v___x_953_; 
if (v_isShared_951_ == 0)
{
v___x_953_ = v___x_950_;
goto v_reusejp_952_;
}
else
{
lean_object* v_reuseFailAlloc_954_; 
v_reuseFailAlloc_954_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_954_, 0, v_a_948_);
v___x_953_ = v_reuseFailAlloc_954_;
goto v_reusejp_952_;
}
v_reusejp_952_:
{
return v___x_953_;
}
}
}
}
}
else
{
lean_object* v___x_957_; 
lean_dec_ref(v_f_925_);
v___x_957_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_957_, 0, v_v_926_);
return v___x_957_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_DeclValue_mapCodeM___at___00Lean_Compiler_LCNF_Decl_applyRenaming_spec__0___redArg___boxed(lean_object* v_f_958_, lean_object* v_v_959_, lean_object* v___y_960_, lean_object* v___y_961_, lean_object* v___y_962_, lean_object* v___y_963_, lean_object* v___y_964_){
_start:
{
lean_object* v_res_965_; 
v_res_965_ = l_Lean_Compiler_LCNF_DeclValue_mapCodeM___at___00Lean_Compiler_LCNF_Decl_applyRenaming_spec__0___redArg(v_f_958_, v_v_959_, v___y_960_, v___y_961_, v___y_962_, v___y_963_);
lean_dec(v___y_963_);
lean_dec_ref(v___y_962_);
lean_dec(v___y_961_);
lean_dec_ref(v___y_960_);
return v_res_965_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_DeclValue_mapCodeM___at___00Lean_Compiler_LCNF_Decl_applyRenaming_spec__0(uint8_t v_pu_966_, lean_object* v_f_967_, lean_object* v_v_968_, lean_object* v___y_969_, lean_object* v___y_970_, lean_object* v___y_971_, lean_object* v___y_972_){
_start:
{
lean_object* v___x_974_; 
v___x_974_ = l_Lean_Compiler_LCNF_DeclValue_mapCodeM___at___00Lean_Compiler_LCNF_Decl_applyRenaming_spec__0___redArg(v_f_967_, v_v_968_, v___y_969_, v___y_970_, v___y_971_, v___y_972_);
return v___x_974_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_DeclValue_mapCodeM___at___00Lean_Compiler_LCNF_Decl_applyRenaming_spec__0___boxed(lean_object* v_pu_975_, lean_object* v_f_976_, lean_object* v_v_977_, lean_object* v___y_978_, lean_object* v___y_979_, lean_object* v___y_980_, lean_object* v___y_981_, lean_object* v___y_982_){
_start:
{
uint8_t v_pu_boxed_983_; lean_object* v_res_984_; 
v_pu_boxed_983_ = lean_unbox(v_pu_975_);
v_res_984_ = l_Lean_Compiler_LCNF_DeclValue_mapCodeM___at___00Lean_Compiler_LCNF_Decl_applyRenaming_spec__0(v_pu_boxed_983_, v_f_976_, v_v_977_, v___y_978_, v___y_979_, v___y_980_, v___y_981_);
lean_dec(v___y_981_);
lean_dec_ref(v___y_980_);
lean_dec(v___y_979_);
lean_dec_ref(v___y_978_);
return v_res_984_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Decl_applyRenaming___lam__0(uint8_t v_pu_985_, lean_object* v_r_986_, lean_object* v_x_987_, lean_object* v___y_988_, lean_object* v___y_989_, lean_object* v___y_990_, lean_object* v___y_991_){
_start:
{
lean_object* v___x_993_; 
v___x_993_ = l_Lean_Compiler_LCNF_Code_applyRenaming(v_pu_985_, v_x_987_, v_r_986_, v___y_988_, v___y_989_, v___y_990_, v___y_991_);
return v___x_993_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Decl_applyRenaming___lam__0___boxed(lean_object* v_pu_994_, lean_object* v_r_995_, lean_object* v_x_996_, lean_object* v___y_997_, lean_object* v___y_998_, lean_object* v___y_999_, lean_object* v___y_1000_, lean_object* v___y_1001_){
_start:
{
uint8_t v_pu_boxed_1002_; lean_object* v_res_1003_; 
v_pu_boxed_1002_ = lean_unbox(v_pu_994_);
v_res_1003_ = l_Lean_Compiler_LCNF_Decl_applyRenaming___lam__0(v_pu_boxed_1002_, v_r_995_, v_x_996_, v___y_997_, v___y_998_, v___y_999_, v___y_1000_);
lean_dec(v___y_1000_);
lean_dec_ref(v___y_999_);
lean_dec(v___y_998_);
lean_dec_ref(v___y_997_);
lean_dec(v_r_995_);
return v_res_1003_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Decl_applyRenaming(uint8_t v_pu_1004_, lean_object* v_decl_1005_, lean_object* v_r_1006_, lean_object* v_a_1007_, lean_object* v_a_1008_, lean_object* v_a_1009_, lean_object* v_a_1010_){
_start:
{
if (lean_obj_tag(v_r_1006_) == 0)
{
lean_object* v_toSignature_1012_; lean_object* v_value_1013_; uint8_t v_recursive_1014_; lean_object* v_inlineAttr_x3f_1015_; lean_object* v___x_1017_; uint8_t v_isShared_1018_; uint8_t v_isSharedCheck_1064_; 
v_toSignature_1012_ = lean_ctor_get(v_decl_1005_, 0);
v_value_1013_ = lean_ctor_get(v_decl_1005_, 1);
v_recursive_1014_ = lean_ctor_get_uint8(v_decl_1005_, sizeof(void*)*3);
v_inlineAttr_x3f_1015_ = lean_ctor_get(v_decl_1005_, 2);
v_isSharedCheck_1064_ = !lean_is_exclusive(v_decl_1005_);
if (v_isSharedCheck_1064_ == 0)
{
v___x_1017_ = v_decl_1005_;
v_isShared_1018_ = v_isSharedCheck_1064_;
goto v_resetjp_1016_;
}
else
{
lean_inc(v_inlineAttr_x3f_1015_);
lean_inc(v_value_1013_);
lean_inc(v_toSignature_1012_);
lean_dec(v_decl_1005_);
v___x_1017_ = lean_box(0);
v_isShared_1018_ = v_isSharedCheck_1064_;
goto v_resetjp_1016_;
}
v_resetjp_1016_:
{
lean_object* v_name_1019_; lean_object* v_levelParams_1020_; lean_object* v_type_1021_; lean_object* v_params_1022_; uint8_t v_safe_1023_; lean_object* v___x_1025_; uint8_t v_isShared_1026_; uint8_t v_isSharedCheck_1063_; 
v_name_1019_ = lean_ctor_get(v_toSignature_1012_, 0);
v_levelParams_1020_ = lean_ctor_get(v_toSignature_1012_, 1);
v_type_1021_ = lean_ctor_get(v_toSignature_1012_, 2);
v_params_1022_ = lean_ctor_get(v_toSignature_1012_, 3);
v_safe_1023_ = lean_ctor_get_uint8(v_toSignature_1012_, sizeof(void*)*4);
v_isSharedCheck_1063_ = !lean_is_exclusive(v_toSignature_1012_);
if (v_isSharedCheck_1063_ == 0)
{
v___x_1025_ = v_toSignature_1012_;
v_isShared_1026_ = v_isSharedCheck_1063_;
goto v_resetjp_1024_;
}
else
{
lean_inc(v_params_1022_);
lean_inc(v_type_1021_);
lean_inc(v_levelParams_1020_);
lean_inc(v_name_1019_);
lean_dec(v_toSignature_1012_);
v___x_1025_ = lean_box(0);
v_isShared_1026_ = v_isSharedCheck_1063_;
goto v_resetjp_1024_;
}
v_resetjp_1024_:
{
lean_object* v___x_1027_; lean_object* v___f_1028_; lean_object* v___x_1029_; lean_object* v___x_1030_; 
v___x_1027_ = lean_box(v_pu_1004_);
lean_inc_ref(v_r_1006_);
v___f_1028_ = lean_alloc_closure((void*)(l_Lean_Compiler_LCNF_Decl_applyRenaming___lam__0___boxed), 8, 2);
lean_closure_set(v___f_1028_, 0, v___x_1027_);
lean_closure_set(v___f_1028_, 1, v_r_1006_);
v___x_1029_ = lean_unsigned_to_nat(0u);
v___x_1030_ = l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_Code_applyRenaming_spec__1___redArg(v_pu_1004_, v_r_1006_, v___x_1029_, v_params_1022_, v_a_1008_);
lean_dec_ref_known(v_r_1006_, 5);
if (lean_obj_tag(v___x_1030_) == 0)
{
lean_object* v_a_1031_; lean_object* v___x_1032_; 
v_a_1031_ = lean_ctor_get(v___x_1030_, 0);
lean_inc(v_a_1031_);
lean_dec_ref_known(v___x_1030_, 1);
v___x_1032_ = l_Lean_Compiler_LCNF_DeclValue_mapCodeM___at___00Lean_Compiler_LCNF_Decl_applyRenaming_spec__0___redArg(v___f_1028_, v_value_1013_, v_a_1007_, v_a_1008_, v_a_1009_, v_a_1010_);
if (lean_obj_tag(v___x_1032_) == 0)
{
lean_object* v_a_1033_; lean_object* v___x_1035_; uint8_t v_isShared_1036_; uint8_t v_isSharedCheck_1046_; 
v_a_1033_ = lean_ctor_get(v___x_1032_, 0);
v_isSharedCheck_1046_ = !lean_is_exclusive(v___x_1032_);
if (v_isSharedCheck_1046_ == 0)
{
v___x_1035_ = v___x_1032_;
v_isShared_1036_ = v_isSharedCheck_1046_;
goto v_resetjp_1034_;
}
else
{
lean_inc(v_a_1033_);
lean_dec(v___x_1032_);
v___x_1035_ = lean_box(0);
v_isShared_1036_ = v_isSharedCheck_1046_;
goto v_resetjp_1034_;
}
v_resetjp_1034_:
{
lean_object* v___x_1038_; 
if (v_isShared_1026_ == 0)
{
lean_ctor_set(v___x_1025_, 3, v_a_1031_);
v___x_1038_ = v___x_1025_;
goto v_reusejp_1037_;
}
else
{
lean_object* v_reuseFailAlloc_1045_; 
v_reuseFailAlloc_1045_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v_reuseFailAlloc_1045_, 0, v_name_1019_);
lean_ctor_set(v_reuseFailAlloc_1045_, 1, v_levelParams_1020_);
lean_ctor_set(v_reuseFailAlloc_1045_, 2, v_type_1021_);
lean_ctor_set(v_reuseFailAlloc_1045_, 3, v_a_1031_);
lean_ctor_set_uint8(v_reuseFailAlloc_1045_, sizeof(void*)*4, v_safe_1023_);
v___x_1038_ = v_reuseFailAlloc_1045_;
goto v_reusejp_1037_;
}
v_reusejp_1037_:
{
lean_object* v___x_1040_; 
if (v_isShared_1018_ == 0)
{
lean_ctor_set(v___x_1017_, 1, v_a_1033_);
lean_ctor_set(v___x_1017_, 0, v___x_1038_);
v___x_1040_ = v___x_1017_;
goto v_reusejp_1039_;
}
else
{
lean_object* v_reuseFailAlloc_1044_; 
v_reuseFailAlloc_1044_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_1044_, 0, v___x_1038_);
lean_ctor_set(v_reuseFailAlloc_1044_, 1, v_a_1033_);
lean_ctor_set(v_reuseFailAlloc_1044_, 2, v_inlineAttr_x3f_1015_);
lean_ctor_set_uint8(v_reuseFailAlloc_1044_, sizeof(void*)*3, v_recursive_1014_);
v___x_1040_ = v_reuseFailAlloc_1044_;
goto v_reusejp_1039_;
}
v_reusejp_1039_:
{
lean_object* v___x_1042_; 
if (v_isShared_1036_ == 0)
{
lean_ctor_set(v___x_1035_, 0, v___x_1040_);
v___x_1042_ = v___x_1035_;
goto v_reusejp_1041_;
}
else
{
lean_object* v_reuseFailAlloc_1043_; 
v_reuseFailAlloc_1043_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1043_, 0, v___x_1040_);
v___x_1042_ = v_reuseFailAlloc_1043_;
goto v_reusejp_1041_;
}
v_reusejp_1041_:
{
return v___x_1042_;
}
}
}
}
}
else
{
lean_object* v_a_1047_; lean_object* v___x_1049_; uint8_t v_isShared_1050_; uint8_t v_isSharedCheck_1054_; 
lean_dec(v_a_1031_);
lean_del_object(v___x_1025_);
lean_dec_ref(v_type_1021_);
lean_dec(v_levelParams_1020_);
lean_dec(v_name_1019_);
lean_del_object(v___x_1017_);
lean_dec(v_inlineAttr_x3f_1015_);
v_a_1047_ = lean_ctor_get(v___x_1032_, 0);
v_isSharedCheck_1054_ = !lean_is_exclusive(v___x_1032_);
if (v_isSharedCheck_1054_ == 0)
{
v___x_1049_ = v___x_1032_;
v_isShared_1050_ = v_isSharedCheck_1054_;
goto v_resetjp_1048_;
}
else
{
lean_inc(v_a_1047_);
lean_dec(v___x_1032_);
v___x_1049_ = lean_box(0);
v_isShared_1050_ = v_isSharedCheck_1054_;
goto v_resetjp_1048_;
}
v_resetjp_1048_:
{
lean_object* v___x_1052_; 
if (v_isShared_1050_ == 0)
{
v___x_1052_ = v___x_1049_;
goto v_reusejp_1051_;
}
else
{
lean_object* v_reuseFailAlloc_1053_; 
v_reuseFailAlloc_1053_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1053_, 0, v_a_1047_);
v___x_1052_ = v_reuseFailAlloc_1053_;
goto v_reusejp_1051_;
}
v_reusejp_1051_:
{
return v___x_1052_;
}
}
}
}
else
{
lean_object* v_a_1055_; lean_object* v___x_1057_; uint8_t v_isShared_1058_; uint8_t v_isSharedCheck_1062_; 
lean_dec_ref(v___f_1028_);
lean_del_object(v___x_1025_);
lean_dec_ref(v_type_1021_);
lean_dec(v_levelParams_1020_);
lean_dec(v_name_1019_);
lean_del_object(v___x_1017_);
lean_dec(v_inlineAttr_x3f_1015_);
lean_dec_ref(v_value_1013_);
v_a_1055_ = lean_ctor_get(v___x_1030_, 0);
v_isSharedCheck_1062_ = !lean_is_exclusive(v___x_1030_);
if (v_isSharedCheck_1062_ == 0)
{
v___x_1057_ = v___x_1030_;
v_isShared_1058_ = v_isSharedCheck_1062_;
goto v_resetjp_1056_;
}
else
{
lean_inc(v_a_1055_);
lean_dec(v___x_1030_);
v___x_1057_ = lean_box(0);
v_isShared_1058_ = v_isSharedCheck_1062_;
goto v_resetjp_1056_;
}
v_resetjp_1056_:
{
lean_object* v___x_1060_; 
if (v_isShared_1058_ == 0)
{
v___x_1060_ = v___x_1057_;
goto v_reusejp_1059_;
}
else
{
lean_object* v_reuseFailAlloc_1061_; 
v_reuseFailAlloc_1061_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1061_, 0, v_a_1055_);
v___x_1060_ = v_reuseFailAlloc_1061_;
goto v_reusejp_1059_;
}
v_reusejp_1059_:
{
return v___x_1060_;
}
}
}
}
}
}
else
{
lean_object* v___x_1065_; 
v___x_1065_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1065_, 0, v_decl_1005_);
return v___x_1065_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Decl_applyRenaming___boxed(lean_object* v_pu_1066_, lean_object* v_decl_1067_, lean_object* v_r_1068_, lean_object* v_a_1069_, lean_object* v_a_1070_, lean_object* v_a_1071_, lean_object* v_a_1072_, lean_object* v_a_1073_){
_start:
{
uint8_t v_pu_boxed_1074_; lean_object* v_res_1075_; 
v_pu_boxed_1074_ = lean_unbox(v_pu_1066_);
v_res_1075_ = l_Lean_Compiler_LCNF_Decl_applyRenaming(v_pu_boxed_1074_, v_decl_1067_, v_r_1068_, v_a_1069_, v_a_1070_, v_a_1071_, v_a_1072_);
lean_dec(v_a_1072_);
lean_dec_ref(v_a_1071_);
lean_dec(v_a_1070_);
lean_dec_ref(v_a_1069_);
return v_res_1075_;
}
}
lean_object* runtime_initialize_Lean_Compiler_LCNF_CompilerM(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Compiler_LCNF_Renaming(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Compiler_LCNF_CompilerM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Compiler_LCNF_Renaming(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Compiler_LCNF_CompilerM(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Compiler_LCNF_Renaming(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Compiler_LCNF_CompilerM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_LCNF_Renaming(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Compiler_LCNF_Renaming(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Compiler_LCNF_Renaming(builtin);
}
#ifdef __cplusplus
}
#endif
