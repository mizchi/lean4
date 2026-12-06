// Lean compiler output
// Module: Lean.Compiler.LCNF.AlphaEqv
// Imports: public import Lean.Compiler.LCNF.Basic import Init.Omega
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
uint8_t lean_level_eq(lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
uint8_t lean_expr_eqv(lean_object*, lean_object*);
uint8_t l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(lean_object*, lean_object*);
uint8_t l_Lean_instBEqFVarId_beq(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_instSingletonFVarIdFVarIdSet_spec__1___redArg(lean_object*, lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
uint8_t lean_name_eq(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Array_toSubarray___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
uint8_t l_Lean_Compiler_LCNF_instBEqLitValue_beq(lean_object*, lean_object*);
uint8_t l_Lean_Compiler_LCNF_instBEqCtorInfo_beq(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_array_fswap(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Name_lt(lean_object*, lean_object*);
lean_object* lean_usize_to_nat(size_t);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Compiler_LCNF_AlphaEqv_eqvFVar_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Compiler_LCNF_AlphaEqv_eqvFVar_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_AlphaEqv_eqvFVar(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_AlphaEqv_eqvFVar___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Compiler_LCNF_AlphaEqv_eqvFVar_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Compiler_LCNF_AlphaEqv_eqvFVar_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_AlphaEqv_eqvType(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_AlphaEqv_eqvType___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_AlphaEqv_eqvTypes_spec__0___flat(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_AlphaEqv_eqvTypes_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_AlphaEqv_eqvTypes(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_AlphaEqv_eqvTypes___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_AlphaEqv_eqvTypes_spec__0(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_AlphaEqv_eqvTypes_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_AlphaEqv_eqvArg___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_AlphaEqv_eqvArg___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_AlphaEqv_eqvArg(uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_AlphaEqv_eqvArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_AlphaEqv_eqvArgs_spec__0___flat(uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_AlphaEqv_eqvArgs_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_AlphaEqv_eqvArgs(uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_AlphaEqv_eqvArgs___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_AlphaEqv_eqvArgs_spec__0(uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_AlphaEqv_eqvArgs_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_beq___at___00Lean_Compiler_LCNF_AlphaEqv_eqvLetValue_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_beq___at___00Lean_Compiler_LCNF_AlphaEqv_eqvLetValue_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_AlphaEqv_eqvLetValue(uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_AlphaEqv_eqvLetValue___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_AlphaEqv_withFVar___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_AlphaEqv_withFVar___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_AlphaEqv_withFVar(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_AlphaEqv_withFVar___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Compiler_LCNF_AlphaEqv_0__Lean_Compiler_LCNF_AlphaEqv_withParams_go___redArg___usize(lean_object*, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Compiler_LCNF_AlphaEqv_0__Lean_Compiler_LCNF_AlphaEqv_withParams_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_AlphaEqv_0__Lean_Compiler_LCNF_AlphaEqv_withParams_go___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_AlphaEqv_0__Lean_Compiler_LCNF_AlphaEqv_withParams_go___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Compiler_LCNF_AlphaEqv_0__Lean_Compiler_LCNF_AlphaEqv_withParams_go(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_AlphaEqv_0__Lean_Compiler_LCNF_AlphaEqv_withParams_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_AlphaEqv_withParams___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_AlphaEqv_withParams___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_AlphaEqv_withParams(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_AlphaEqv_withParams___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Compiler_LCNF_AlphaEqv_sortAlts_spec__0_spec__0___redArg___usize(size_t, lean_object*, lean_object*, lean_object*, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Compiler_LCNF_AlphaEqv_sortAlts_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Compiler_LCNF_AlphaEqv_sortAlts_spec__0_spec__0___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Compiler_LCNF_AlphaEqv_sortAlts_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Compiler_LCNF_AlphaEqv_sortAlts_spec__0___redArg___lam__0(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Compiler_LCNF_AlphaEqv_sortAlts_spec__0___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Compiler_LCNF_AlphaEqv_sortAlts_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Compiler_LCNF_AlphaEqv_sortAlts_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_AlphaEqv_sortAlts___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_AlphaEqv_sortAlts(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_AlphaEqv_sortAlts___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Compiler_LCNF_AlphaEqv_sortAlts_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Compiler_LCNF_AlphaEqv_sortAlts_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Compiler_LCNF_AlphaEqv_sortAlts_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Compiler_LCNF_AlphaEqv_sortAlts_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lean_Compiler_LCNF_AlphaEqv_eqv_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lean_Compiler_LCNF_AlphaEqv_eqv_spec__3___boxed(lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_AlphaEqv_eqvAlts_spec__1___flat___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_AlphaEqv_eqvAlts_spec__1___flat___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_AlphaEqv_eqvAlts_spec__1___flat___closed__0_value;
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_AlphaEqv_eqv(uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Compiler_LCNF_AlphaEqv_0__Lean_Compiler_LCNF_AlphaEqv_withParams_go___at___00Lean_Compiler_LCNF_AlphaEqv_eqvAlts_spec__0___redArg___usize(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Compiler_LCNF_AlphaEqv_0__Lean_Compiler_LCNF_AlphaEqv_withParams_go___at___00Lean_Compiler_LCNF_AlphaEqv_eqvAlts_spec__0___redArg(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_AlphaEqv_eqvAlts_spec__1___flat(uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_AlphaEqv_eqvAlts(uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_AlphaEqv_eqvAlts___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_AlphaEqv_0__Lean_Compiler_LCNF_AlphaEqv_withParams_go___at___00Lean_Compiler_LCNF_AlphaEqv_eqvAlts_spec__0___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_AlphaEqv_0__Lean_Compiler_LCNF_AlphaEqv_withParams_go___at___00Lean_Compiler_LCNF_AlphaEqv_eqvAlts_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_AlphaEqv_eqvAlts_spec__1___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_AlphaEqv_eqv___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Compiler_LCNF_AlphaEqv_0__Lean_Compiler_LCNF_AlphaEqv_withParams_go___at___00Lean_Compiler_LCNF_AlphaEqv_eqvAlts_spec__0(uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_AlphaEqv_0__Lean_Compiler_LCNF_AlphaEqv_withParams_go___at___00Lean_Compiler_LCNF_AlphaEqv_eqvAlts_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_AlphaEqv_eqvAlts_spec__1(uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_AlphaEqv_eqvAlts_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_Code_alphaEqv(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Code_alphaEqv___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Compiler_LCNF_AlphaEqv_eqvFVar_spec__0___redArg(lean_object* v_t_1_, lean_object* v_k_2_){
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
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Compiler_LCNF_AlphaEqv_eqvFVar_spec__0___redArg___boxed(lean_object* v_t_12_, lean_object* v_k_13_){
_start:
{
lean_object* v_res_14_; 
v_res_14_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Compiler_LCNF_AlphaEqv_eqvFVar_spec__0___redArg(v_t_12_, v_k_13_);
lean_dec(v_k_13_);
lean_dec(v_t_12_);
return v_res_14_;
}
}
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_AlphaEqv_eqvFVar(lean_object* v_fvarId_u2081_15_, lean_object* v_fvarId_u2082_16_, lean_object* v_a_17_){
_start:
{
lean_object* v___x_18_; 
v___x_18_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Compiler_LCNF_AlphaEqv_eqvFVar_spec__0___redArg(v_a_17_, v_fvarId_u2082_16_);
if (lean_obj_tag(v___x_18_) == 0)
{
uint8_t v___x_19_; 
v___x_19_ = l_Lean_instBEqFVarId_beq(v_fvarId_u2081_15_, v_fvarId_u2082_16_);
return v___x_19_;
}
else
{
lean_object* v_val_20_; uint8_t v___x_21_; 
v_val_20_ = lean_ctor_get(v___x_18_, 0);
lean_inc(v_val_20_);
lean_dec_ref_known(v___x_18_, 1);
v___x_21_ = l_Lean_instBEqFVarId_beq(v_fvarId_u2081_15_, v_val_20_);
lean_dec(v_val_20_);
return v___x_21_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_AlphaEqv_eqvFVar___boxed(lean_object* v_fvarId_u2081_22_, lean_object* v_fvarId_u2082_23_, lean_object* v_a_24_){
_start:
{
uint8_t v_res_25_; lean_object* v_r_26_; 
v_res_25_ = l_Lean_Compiler_LCNF_AlphaEqv_eqvFVar(v_fvarId_u2081_22_, v_fvarId_u2082_23_, v_a_24_);
lean_dec(v_a_24_);
lean_dec(v_fvarId_u2082_23_);
lean_dec(v_fvarId_u2081_22_);
v_r_26_ = lean_box(v_res_25_);
return v_r_26_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Compiler_LCNF_AlphaEqv_eqvFVar_spec__0(lean_object* v_00_u03b4_27_, lean_object* v_t_28_, lean_object* v_k_29_){
_start:
{
lean_object* v___x_30_; 
v___x_30_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Compiler_LCNF_AlphaEqv_eqvFVar_spec__0___redArg(v_t_28_, v_k_29_);
return v___x_30_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Compiler_LCNF_AlphaEqv_eqvFVar_spec__0___boxed(lean_object* v_00_u03b4_31_, lean_object* v_t_32_, lean_object* v_k_33_){
_start:
{
lean_object* v_res_34_; 
v_res_34_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Compiler_LCNF_AlphaEqv_eqvFVar_spec__0(v_00_u03b4_31_, v_t_32_, v_k_33_);
lean_dec(v_k_33_);
lean_dec(v_t_32_);
return v_res_34_;
}
}
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_AlphaEqv_eqvType(lean_object* v_e_u2081_35_, lean_object* v_e_u2082_36_, lean_object* v_a_37_){
_start:
{
switch(lean_obj_tag(v_e_u2081_35_))
{
case 5:
{
if (lean_obj_tag(v_e_u2082_36_) == 5)
{
lean_object* v_fn_38_; lean_object* v_arg_39_; lean_object* v_fn_40_; lean_object* v_arg_41_; uint8_t v___x_42_; 
v_fn_38_ = lean_ctor_get(v_e_u2081_35_, 0);
v_arg_39_ = lean_ctor_get(v_e_u2081_35_, 1);
v_fn_40_ = lean_ctor_get(v_e_u2082_36_, 0);
v_arg_41_ = lean_ctor_get(v_e_u2082_36_, 1);
v___x_42_ = l_Lean_Compiler_LCNF_AlphaEqv_eqvType(v_arg_39_, v_arg_41_, v_a_37_);
if (v___x_42_ == 0)
{
return v___x_42_;
}
else
{
v_e_u2081_35_ = v_fn_38_;
v_e_u2082_36_ = v_fn_40_;
goto _start;
}
}
else
{
uint8_t v___x_44_; 
v___x_44_ = lean_expr_eqv(v_e_u2081_35_, v_e_u2082_36_);
return v___x_44_;
}
}
case 1:
{
if (lean_obj_tag(v_e_u2082_36_) == 1)
{
lean_object* v_fvarId_45_; lean_object* v_fvarId_46_; uint8_t v___x_47_; 
v_fvarId_45_ = lean_ctor_get(v_e_u2081_35_, 0);
v_fvarId_46_ = lean_ctor_get(v_e_u2082_36_, 0);
v___x_47_ = l_Lean_Compiler_LCNF_AlphaEqv_eqvFVar(v_fvarId_45_, v_fvarId_46_, v_a_37_);
return v___x_47_;
}
else
{
uint8_t v___x_48_; 
v___x_48_ = lean_expr_eqv(v_e_u2081_35_, v_e_u2082_36_);
return v___x_48_;
}
}
case 7:
{
if (lean_obj_tag(v_e_u2082_36_) == 7)
{
lean_object* v_binderType_49_; lean_object* v_body_50_; lean_object* v_binderType_51_; lean_object* v_body_52_; uint8_t v___x_53_; 
v_binderType_49_ = lean_ctor_get(v_e_u2081_35_, 1);
v_body_50_ = lean_ctor_get(v_e_u2081_35_, 2);
v_binderType_51_ = lean_ctor_get(v_e_u2082_36_, 1);
v_body_52_ = lean_ctor_get(v_e_u2082_36_, 2);
v___x_53_ = l_Lean_Compiler_LCNF_AlphaEqv_eqvType(v_binderType_49_, v_binderType_51_, v_a_37_);
if (v___x_53_ == 0)
{
return v___x_53_;
}
else
{
v_e_u2081_35_ = v_body_50_;
v_e_u2082_36_ = v_body_52_;
goto _start;
}
}
else
{
uint8_t v___x_55_; 
v___x_55_ = lean_expr_eqv(v_e_u2081_35_, v_e_u2082_36_);
return v___x_55_;
}
}
default: 
{
uint8_t v___x_56_; 
v___x_56_ = lean_expr_eqv(v_e_u2081_35_, v_e_u2082_36_);
return v___x_56_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_AlphaEqv_eqvType___boxed(lean_object* v_e_u2081_57_, lean_object* v_e_u2082_58_, lean_object* v_a_59_){
_start:
{
uint8_t v_res_60_; lean_object* v_r_61_; 
v_res_60_ = l_Lean_Compiler_LCNF_AlphaEqv_eqvType(v_e_u2081_57_, v_e_u2082_58_, v_a_59_);
lean_dec(v_a_59_);
lean_dec_ref(v_e_u2082_58_);
lean_dec_ref(v_e_u2081_57_);
v_r_61_ = lean_box(v_res_60_);
return v_r_61_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_AlphaEqv_eqvTypes_spec__0___flat(lean_object* v_as_62_, size_t v_sz_63_, size_t v_i_64_, lean_object* v_fst_65_, lean_object* v_snd_66_, lean_object* v___y_67_){
_start:
{
uint8_t v___x_68_; 
v___x_68_ = lean_usize_dec_lt(v_i_64_, v_sz_63_);
if (v___x_68_ == 0)
{
lean_object* v___s_69_; 
v___s_69_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___s_69_, 0, v_fst_65_);
lean_ctor_set(v___s_69_, 1, v_snd_66_);
return v___s_69_;
}
else
{
lean_object* v_array_70_; lean_object* v_start_71_; lean_object* v_stop_72_; lean_object* v___x_73_; uint8_t v___x_74_; 
lean_dec(v_fst_65_);
v_array_70_ = lean_ctor_get(v_snd_66_, 0);
v_start_71_ = lean_ctor_get(v_snd_66_, 1);
v_stop_72_ = lean_ctor_get(v_snd_66_, 2);
v___x_73_ = lean_box(0);
v___x_74_ = lean_nat_dec_lt(v_start_71_, v_stop_72_);
if (v___x_74_ == 0)
{
lean_object* v___x_75_; 
v___x_75_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_75_, 0, v___x_73_);
lean_ctor_set(v___x_75_, 1, v_snd_66_);
return v___x_75_;
}
else
{
lean_object* v___x_77_; uint8_t v_isShared_78_; uint8_t v_isSharedCheck_93_; 
lean_inc(v_stop_72_);
lean_inc(v_start_71_);
lean_inc_ref(v_array_70_);
v_isSharedCheck_93_ = !lean_is_exclusive(v_snd_66_);
if (v_isSharedCheck_93_ == 0)
{
lean_object* v_unused_94_; lean_object* v_unused_95_; lean_object* v_unused_96_; 
v_unused_94_ = lean_ctor_get(v_snd_66_, 2);
lean_dec(v_unused_94_);
v_unused_95_ = lean_ctor_get(v_snd_66_, 1);
lean_dec(v_unused_95_);
v_unused_96_ = lean_ctor_get(v_snd_66_, 0);
lean_dec(v_unused_96_);
v___x_77_ = v_snd_66_;
v_isShared_78_ = v_isSharedCheck_93_;
goto v_resetjp_76_;
}
else
{
lean_dec(v_snd_66_);
v___x_77_ = lean_box(0);
v_isShared_78_ = v_isSharedCheck_93_;
goto v_resetjp_76_;
}
v_resetjp_76_:
{
lean_object* v_a_79_; lean_object* v___x_80_; lean_object* v___x_81_; lean_object* v___x_82_; lean_object* v___x_84_; 
v_a_79_ = lean_array_uget_borrowed(v_as_62_, v_i_64_);
v___x_80_ = lean_array_fget(v_array_70_, v_start_71_);
v___x_81_ = lean_unsigned_to_nat(1u);
v___x_82_ = lean_nat_add(v_start_71_, v___x_81_);
lean_dec(v_start_71_);
if (v_isShared_78_ == 0)
{
lean_ctor_set(v___x_77_, 1, v___x_82_);
v___x_84_ = v___x_77_;
goto v_reusejp_83_;
}
else
{
lean_object* v_reuseFailAlloc_92_; 
v_reuseFailAlloc_92_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_92_, 0, v_array_70_);
lean_ctor_set(v_reuseFailAlloc_92_, 1, v___x_82_);
lean_ctor_set(v_reuseFailAlloc_92_, 2, v_stop_72_);
v___x_84_ = v_reuseFailAlloc_92_;
goto v_reusejp_83_;
}
v_reusejp_83_:
{
uint8_t v___x_85_; 
v___x_85_ = l_Lean_Compiler_LCNF_AlphaEqv_eqvType(v_a_79_, v___x_80_, v___y_67_);
lean_dec(v___x_80_);
if (v___x_85_ == 0)
{
lean_object* v___x_86_; lean_object* v___x_87_; lean_object* v___x_88_; 
v___x_86_ = lean_box(v___x_85_);
v___x_87_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_87_, 0, v___x_86_);
v___x_88_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_88_, 0, v___x_87_);
lean_ctor_set(v___x_88_, 1, v___x_84_);
return v___x_88_;
}
else
{
size_t v___x_89_; size_t v___x_90_; 
v___x_89_ = ((size_t)1ULL);
v___x_90_ = lean_usize_add(v_i_64_, v___x_89_);
v_i_64_ = v___x_90_;
v_fst_65_ = v___x_73_;
v_snd_66_ = v___x_84_;
goto _start;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_AlphaEqv_eqvTypes_spec__0___flat___boxed(lean_object* v_as_97_, lean_object* v_sz_98_, lean_object* v_i_99_, lean_object* v_fst_100_, lean_object* v_snd_101_, lean_object* v___y_102_){
_start:
{
size_t v_sz_boxed_103_; size_t v_i_boxed_104_; lean_object* v_res_105_; 
v_sz_boxed_103_ = lean_unbox_usize(v_sz_98_);
lean_dec(v_sz_98_);
v_i_boxed_104_ = lean_unbox_usize(v_i_99_);
lean_dec(v_i_99_);
v_res_105_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_AlphaEqv_eqvTypes_spec__0___flat(v_as_97_, v_sz_boxed_103_, v_i_boxed_104_, v_fst_100_, v_snd_101_, v___y_102_);
lean_dec(v___y_102_);
lean_dec_ref(v_as_97_);
return v_res_105_;
}
}
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_AlphaEqv_eqvTypes(lean_object* v_es_u2081_106_, lean_object* v_es_u2082_107_, lean_object* v_a_108_){
_start:
{
lean_object* v___x_109_; lean_object* v___x_110_; uint8_t v___x_111_; 
v___x_109_ = lean_array_get_size(v_es_u2081_106_);
v___x_110_ = lean_array_get_size(v_es_u2082_107_);
v___x_111_ = lean_nat_dec_eq(v___x_109_, v___x_110_);
if (v___x_111_ == 0)
{
lean_dec_ref(v_es_u2082_107_);
return v___x_111_;
}
else
{
lean_object* v___x_112_; lean_object* v___x_113_; lean_object* v___x_114_; size_t v_sz_115_; size_t v___x_116_; lean_object* v___x_117_; lean_object* v_fst_118_; 
v___x_112_ = lean_unsigned_to_nat(0u);
v___x_113_ = l_Array_toSubarray___redArg(v_es_u2082_107_, v___x_112_, v___x_110_);
v___x_114_ = lean_box(0);
v_sz_115_ = lean_array_size(v_es_u2081_106_);
v___x_116_ = ((size_t)0ULL);
v___x_117_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_AlphaEqv_eqvTypes_spec__0___flat(v_es_u2081_106_, v_sz_115_, v___x_116_, v___x_114_, v___x_113_, v_a_108_);
v_fst_118_ = lean_ctor_get(v___x_117_, 0);
lean_inc(v_fst_118_);
lean_dec_ref(v___x_117_);
if (lean_obj_tag(v_fst_118_) == 0)
{
return v___x_111_;
}
else
{
lean_object* v_val_119_; uint8_t v___x_120_; 
v_val_119_ = lean_ctor_get(v_fst_118_, 0);
lean_inc(v_val_119_);
lean_dec_ref_known(v_fst_118_, 1);
v___x_120_ = lean_unbox(v_val_119_);
lean_dec(v_val_119_);
return v___x_120_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_AlphaEqv_eqvTypes___boxed(lean_object* v_es_u2081_121_, lean_object* v_es_u2082_122_, lean_object* v_a_123_){
_start:
{
uint8_t v_res_124_; lean_object* v_r_125_; 
v_res_124_ = l_Lean_Compiler_LCNF_AlphaEqv_eqvTypes(v_es_u2081_121_, v_es_u2082_122_, v_a_123_);
lean_dec(v_a_123_);
lean_dec_ref(v_es_u2081_121_);
v_r_125_ = lean_box(v_res_124_);
return v_r_125_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_AlphaEqv_eqvTypes_spec__0(lean_object* v_as_126_, size_t v_sz_127_, size_t v_i_128_, lean_object* v_b_129_, lean_object* v___y_130_){
_start:
{
lean_object* v___f_131_; lean_object* v___f_132_; lean_object* v___x_133_; 
v___f_131_ = lean_ctor_get(v_b_129_, 0);
lean_inc(v___f_131_);
v___f_132_ = lean_ctor_get(v_b_129_, 1);
lean_inc(v___f_132_);
lean_dec_ref(v_b_129_);
v___x_133_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_AlphaEqv_eqvTypes_spec__0___flat(v_as_126_, v_sz_127_, v_i_128_, v___f_131_, v___f_132_, v___y_130_);
return v___x_133_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_AlphaEqv_eqvTypes_spec__0___boxed(lean_object* v_as_134_, lean_object* v_sz_135_, lean_object* v_i_136_, lean_object* v_b_137_, lean_object* v___y_138_){
_start:
{
size_t v_sz_boxed_139_; size_t v_i_boxed_140_; lean_object* v_res_141_; 
v_sz_boxed_139_ = lean_unbox_usize(v_sz_135_);
lean_dec(v_sz_135_);
v_i_boxed_140_ = lean_unbox_usize(v_i_136_);
lean_dec(v_i_136_);
v_res_141_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_AlphaEqv_eqvTypes_spec__0(v_as_134_, v_sz_boxed_139_, v_i_boxed_140_, v_b_137_, v___y_138_);
lean_dec(v___y_138_);
lean_dec_ref(v_as_134_);
return v_res_141_;
}
}
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_AlphaEqv_eqvArg___redArg(lean_object* v_a_u2081_142_, lean_object* v_a_u2082_143_, lean_object* v_a_144_){
_start:
{
switch(lean_obj_tag(v_a_u2081_142_))
{
case 0:
{
if (lean_obj_tag(v_a_u2082_143_) == 0)
{
uint8_t v___x_145_; 
v___x_145_ = 1;
return v___x_145_;
}
else
{
uint8_t v___x_146_; 
v___x_146_ = 0;
return v___x_146_;
}
}
case 1:
{
if (lean_obj_tag(v_a_u2082_143_) == 1)
{
lean_object* v_fvarId_147_; lean_object* v_fvarId_148_; uint8_t v___x_149_; 
v_fvarId_147_ = lean_ctor_get(v_a_u2081_142_, 0);
v_fvarId_148_ = lean_ctor_get(v_a_u2082_143_, 0);
v___x_149_ = l_Lean_Compiler_LCNF_AlphaEqv_eqvFVar(v_fvarId_147_, v_fvarId_148_, v_a_144_);
return v___x_149_;
}
else
{
uint8_t v___x_150_; 
v___x_150_ = 0;
return v___x_150_;
}
}
default: 
{
if (lean_obj_tag(v_a_u2082_143_) == 2)
{
lean_object* v_expr_151_; lean_object* v_expr_152_; uint8_t v___x_153_; 
v_expr_151_ = lean_ctor_get(v_a_u2081_142_, 0);
v_expr_152_ = lean_ctor_get(v_a_u2082_143_, 0);
v___x_153_ = l_Lean_Compiler_LCNF_AlphaEqv_eqvType(v_expr_151_, v_expr_152_, v_a_144_);
return v___x_153_;
}
else
{
uint8_t v___x_154_; 
v___x_154_ = 0;
return v___x_154_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_AlphaEqv_eqvArg___redArg___boxed(lean_object* v_a_u2081_155_, lean_object* v_a_u2082_156_, lean_object* v_a_157_){
_start:
{
uint8_t v_res_158_; lean_object* v_r_159_; 
v_res_158_ = l_Lean_Compiler_LCNF_AlphaEqv_eqvArg___redArg(v_a_u2081_155_, v_a_u2082_156_, v_a_157_);
lean_dec(v_a_157_);
lean_dec(v_a_u2082_156_);
lean_dec(v_a_u2081_155_);
v_r_159_ = lean_box(v_res_158_);
return v_r_159_;
}
}
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_AlphaEqv_eqvArg(uint8_t v_pu_160_, lean_object* v_a_u2081_161_, lean_object* v_a_u2082_162_, lean_object* v_a_163_){
_start:
{
uint8_t v___x_164_; 
v___x_164_ = l_Lean_Compiler_LCNF_AlphaEqv_eqvArg___redArg(v_a_u2081_161_, v_a_u2082_162_, v_a_163_);
return v___x_164_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_AlphaEqv_eqvArg___boxed(lean_object* v_pu_165_, lean_object* v_a_u2081_166_, lean_object* v_a_u2082_167_, lean_object* v_a_168_){
_start:
{
uint8_t v_pu_boxed_169_; uint8_t v_res_170_; lean_object* v_r_171_; 
v_pu_boxed_169_ = lean_unbox(v_pu_165_);
v_res_170_ = l_Lean_Compiler_LCNF_AlphaEqv_eqvArg(v_pu_boxed_169_, v_a_u2081_166_, v_a_u2082_167_, v_a_168_);
lean_dec(v_a_168_);
lean_dec(v_a_u2082_167_);
lean_dec(v_a_u2081_166_);
v_r_171_ = lean_box(v_res_170_);
return v_r_171_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_AlphaEqv_eqvArgs_spec__0___flat(uint8_t v_pu_172_, lean_object* v_as_173_, size_t v_sz_174_, size_t v_i_175_, lean_object* v_fst_176_, lean_object* v_snd_177_, lean_object* v___y_178_){
_start:
{
uint8_t v___x_179_; 
v___x_179_ = lean_usize_dec_lt(v_i_175_, v_sz_174_);
if (v___x_179_ == 0)
{
lean_object* v___s_180_; 
v___s_180_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___s_180_, 0, v_fst_176_);
lean_ctor_set(v___s_180_, 1, v_snd_177_);
return v___s_180_;
}
else
{
lean_object* v_array_181_; lean_object* v_start_182_; lean_object* v_stop_183_; lean_object* v___x_184_; uint8_t v___x_185_; 
lean_dec(v_fst_176_);
v_array_181_ = lean_ctor_get(v_snd_177_, 0);
v_start_182_ = lean_ctor_get(v_snd_177_, 1);
v_stop_183_ = lean_ctor_get(v_snd_177_, 2);
v___x_184_ = lean_box(0);
v___x_185_ = lean_nat_dec_lt(v_start_182_, v_stop_183_);
if (v___x_185_ == 0)
{
lean_object* v___x_186_; 
v___x_186_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_186_, 0, v___x_184_);
lean_ctor_set(v___x_186_, 1, v_snd_177_);
return v___x_186_;
}
else
{
lean_object* v___x_188_; uint8_t v_isShared_189_; uint8_t v_isSharedCheck_204_; 
lean_inc(v_stop_183_);
lean_inc(v_start_182_);
lean_inc_ref(v_array_181_);
v_isSharedCheck_204_ = !lean_is_exclusive(v_snd_177_);
if (v_isSharedCheck_204_ == 0)
{
lean_object* v_unused_205_; lean_object* v_unused_206_; lean_object* v_unused_207_; 
v_unused_205_ = lean_ctor_get(v_snd_177_, 2);
lean_dec(v_unused_205_);
v_unused_206_ = lean_ctor_get(v_snd_177_, 1);
lean_dec(v_unused_206_);
v_unused_207_ = lean_ctor_get(v_snd_177_, 0);
lean_dec(v_unused_207_);
v___x_188_ = v_snd_177_;
v_isShared_189_ = v_isSharedCheck_204_;
goto v_resetjp_187_;
}
else
{
lean_dec(v_snd_177_);
v___x_188_ = lean_box(0);
v_isShared_189_ = v_isSharedCheck_204_;
goto v_resetjp_187_;
}
v_resetjp_187_:
{
lean_object* v_a_190_; lean_object* v___x_191_; lean_object* v___x_192_; lean_object* v___x_193_; lean_object* v___x_195_; 
v_a_190_ = lean_array_uget_borrowed(v_as_173_, v_i_175_);
v___x_191_ = lean_array_fget(v_array_181_, v_start_182_);
v___x_192_ = lean_unsigned_to_nat(1u);
v___x_193_ = lean_nat_add(v_start_182_, v___x_192_);
lean_dec(v_start_182_);
if (v_isShared_189_ == 0)
{
lean_ctor_set(v___x_188_, 1, v___x_193_);
v___x_195_ = v___x_188_;
goto v_reusejp_194_;
}
else
{
lean_object* v_reuseFailAlloc_203_; 
v_reuseFailAlloc_203_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_203_, 0, v_array_181_);
lean_ctor_set(v_reuseFailAlloc_203_, 1, v___x_193_);
lean_ctor_set(v_reuseFailAlloc_203_, 2, v_stop_183_);
v___x_195_ = v_reuseFailAlloc_203_;
goto v_reusejp_194_;
}
v_reusejp_194_:
{
uint8_t v___x_196_; 
v___x_196_ = l_Lean_Compiler_LCNF_AlphaEqv_eqvArg___redArg(v_a_190_, v___x_191_, v___y_178_);
lean_dec(v___x_191_);
if (v___x_196_ == 0)
{
lean_object* v___x_197_; lean_object* v___x_198_; lean_object* v___x_199_; 
v___x_197_ = lean_box(v___x_196_);
v___x_198_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_198_, 0, v___x_197_);
v___x_199_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_199_, 0, v___x_198_);
lean_ctor_set(v___x_199_, 1, v___x_195_);
return v___x_199_;
}
else
{
size_t v___x_200_; size_t v___x_201_; 
v___x_200_ = ((size_t)1ULL);
v___x_201_ = lean_usize_add(v_i_175_, v___x_200_);
v_i_175_ = v___x_201_;
v_fst_176_ = v___x_184_;
v_snd_177_ = v___x_195_;
goto _start;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_AlphaEqv_eqvArgs_spec__0___flat___boxed(lean_object* v_pu_208_, lean_object* v_as_209_, lean_object* v_sz_210_, lean_object* v_i_211_, lean_object* v_fst_212_, lean_object* v_snd_213_, lean_object* v___y_214_){
_start:
{
uint8_t v_pu_boxed_215_; size_t v_sz_boxed_216_; size_t v_i_boxed_217_; lean_object* v_res_218_; 
v_pu_boxed_215_ = lean_unbox(v_pu_208_);
v_sz_boxed_216_ = lean_unbox_usize(v_sz_210_);
lean_dec(v_sz_210_);
v_i_boxed_217_ = lean_unbox_usize(v_i_211_);
lean_dec(v_i_211_);
v_res_218_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_AlphaEqv_eqvArgs_spec__0___flat(v_pu_boxed_215_, v_as_209_, v_sz_boxed_216_, v_i_boxed_217_, v_fst_212_, v_snd_213_, v___y_214_);
lean_dec(v___y_214_);
lean_dec_ref(v_as_209_);
return v_res_218_;
}
}
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_AlphaEqv_eqvArgs(uint8_t v_pu_219_, lean_object* v_as_u2081_220_, lean_object* v_as_u2082_221_, lean_object* v_a_222_){
_start:
{
lean_object* v___x_223_; lean_object* v___x_224_; uint8_t v___x_225_; 
v___x_223_ = lean_array_get_size(v_as_u2081_220_);
v___x_224_ = lean_array_get_size(v_as_u2082_221_);
v___x_225_ = lean_nat_dec_eq(v___x_223_, v___x_224_);
if (v___x_225_ == 0)
{
lean_dec_ref(v_as_u2082_221_);
return v___x_225_;
}
else
{
lean_object* v___x_226_; lean_object* v___x_227_; lean_object* v___x_228_; size_t v_sz_229_; size_t v___x_230_; lean_object* v___x_231_; lean_object* v_fst_232_; 
v___x_226_ = lean_unsigned_to_nat(0u);
v___x_227_ = l_Array_toSubarray___redArg(v_as_u2082_221_, v___x_226_, v___x_224_);
v___x_228_ = lean_box(0);
v_sz_229_ = lean_array_size(v_as_u2081_220_);
v___x_230_ = ((size_t)0ULL);
v___x_231_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_AlphaEqv_eqvArgs_spec__0___flat(v_pu_219_, v_as_u2081_220_, v_sz_229_, v___x_230_, v___x_228_, v___x_227_, v_a_222_);
v_fst_232_ = lean_ctor_get(v___x_231_, 0);
lean_inc(v_fst_232_);
lean_dec_ref(v___x_231_);
if (lean_obj_tag(v_fst_232_) == 0)
{
return v___x_225_;
}
else
{
lean_object* v_val_233_; uint8_t v___x_234_; 
v_val_233_ = lean_ctor_get(v_fst_232_, 0);
lean_inc(v_val_233_);
lean_dec_ref_known(v_fst_232_, 1);
v___x_234_ = lean_unbox(v_val_233_);
lean_dec(v_val_233_);
return v___x_234_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_AlphaEqv_eqvArgs___boxed(lean_object* v_pu_235_, lean_object* v_as_u2081_236_, lean_object* v_as_u2082_237_, lean_object* v_a_238_){
_start:
{
uint8_t v_pu_boxed_239_; uint8_t v_res_240_; lean_object* v_r_241_; 
v_pu_boxed_239_ = lean_unbox(v_pu_235_);
v_res_240_ = l_Lean_Compiler_LCNF_AlphaEqv_eqvArgs(v_pu_boxed_239_, v_as_u2081_236_, v_as_u2082_237_, v_a_238_);
lean_dec(v_a_238_);
lean_dec_ref(v_as_u2081_236_);
v_r_241_ = lean_box(v_res_240_);
return v_r_241_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_AlphaEqv_eqvArgs_spec__0(uint8_t v_pu_242_, lean_object* v_as_243_, size_t v_sz_244_, size_t v_i_245_, lean_object* v_b_246_, lean_object* v___y_247_){
_start:
{
lean_object* v___f_248_; lean_object* v___f_249_; lean_object* v___x_250_; 
v___f_248_ = lean_ctor_get(v_b_246_, 0);
lean_inc(v___f_248_);
v___f_249_ = lean_ctor_get(v_b_246_, 1);
lean_inc(v___f_249_);
lean_dec_ref(v_b_246_);
v___x_250_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_AlphaEqv_eqvArgs_spec__0___flat(v_pu_242_, v_as_243_, v_sz_244_, v_i_245_, v___f_248_, v___f_249_, v___y_247_);
return v___x_250_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_AlphaEqv_eqvArgs_spec__0___boxed(lean_object* v_pu_251_, lean_object* v_as_252_, lean_object* v_sz_253_, lean_object* v_i_254_, lean_object* v_b_255_, lean_object* v___y_256_){
_start:
{
uint8_t v_pu_boxed_257_; size_t v_sz_boxed_258_; size_t v_i_boxed_259_; lean_object* v_res_260_; 
v_pu_boxed_257_ = lean_unbox(v_pu_251_);
v_sz_boxed_258_ = lean_unbox_usize(v_sz_253_);
lean_dec(v_sz_253_);
v_i_boxed_259_ = lean_unbox_usize(v_i_254_);
lean_dec(v_i_254_);
v_res_260_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_AlphaEqv_eqvArgs_spec__0(v_pu_boxed_257_, v_as_252_, v_sz_boxed_258_, v_i_boxed_259_, v_b_255_, v___y_256_);
lean_dec(v___y_256_);
lean_dec_ref(v_as_252_);
return v_res_260_;
}
}
LEAN_EXPORT uint8_t l_List_beq___at___00Lean_Compiler_LCNF_AlphaEqv_eqvLetValue_spec__0(lean_object* v_x_261_, lean_object* v_x_262_){
_start:
{
if (lean_obj_tag(v_x_261_) == 0)
{
if (lean_obj_tag(v_x_262_) == 0)
{
uint8_t v___x_263_; 
v___x_263_ = 1;
return v___x_263_;
}
else
{
uint8_t v___x_264_; 
v___x_264_ = 0;
return v___x_264_;
}
}
else
{
if (lean_obj_tag(v_x_262_) == 0)
{
uint8_t v___x_265_; 
v___x_265_ = 0;
return v___x_265_;
}
else
{
lean_object* v_head_266_; lean_object* v_tail_267_; lean_object* v_head_268_; lean_object* v_tail_269_; uint8_t v___x_270_; 
v_head_266_ = lean_ctor_get(v_x_261_, 0);
v_tail_267_ = lean_ctor_get(v_x_261_, 1);
v_head_268_ = lean_ctor_get(v_x_262_, 0);
v_tail_269_ = lean_ctor_get(v_x_262_, 1);
v___x_270_ = lean_level_eq(v_head_266_, v_head_268_);
if (v___x_270_ == 0)
{
return v___x_270_;
}
else
{
v_x_261_ = v_tail_267_;
v_x_262_ = v_tail_269_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_beq___at___00Lean_Compiler_LCNF_AlphaEqv_eqvLetValue_spec__0___boxed(lean_object* v_x_272_, lean_object* v_x_273_){
_start:
{
uint8_t v_res_274_; lean_object* v_r_275_; 
v_res_274_ = l_List_beq___at___00Lean_Compiler_LCNF_AlphaEqv_eqvLetValue_spec__0(v_x_272_, v_x_273_);
lean_dec(v_x_273_);
lean_dec(v_x_272_);
v_r_275_ = lean_box(v_res_274_);
return v_r_275_;
}
}
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_AlphaEqv_eqvLetValue(uint8_t v_pu_276_, lean_object* v_e_u2081_277_, lean_object* v_e_u2082_278_, lean_object* v_a_279_){
_start:
{
lean_object* v_f_u2081_281_; lean_object* v_as_u2081_282_; lean_object* v_f_u2082_283_; lean_object* v_as_u2082_284_; lean_object* v___y_285_; lean_object* v_i_u2081_289_; lean_object* v_v_u2081_290_; lean_object* v_i_u2082_291_; lean_object* v_v_u2082_292_; lean_object* v___y_293_; 
switch(lean_obj_tag(v_e_u2081_277_))
{
case 0:
{
if (lean_obj_tag(v_e_u2082_278_) == 0)
{
lean_object* v_value_296_; lean_object* v_value_297_; uint8_t v___x_298_; 
v_value_296_ = lean_ctor_get(v_e_u2081_277_, 0);
v_value_297_ = lean_ctor_get(v_e_u2082_278_, 0);
lean_inc_ref(v_value_297_);
lean_dec_ref_known(v_e_u2082_278_, 1);
v___x_298_ = l_Lean_Compiler_LCNF_instBEqLitValue_beq(v_value_296_, v_value_297_);
lean_dec_ref(v_value_297_);
return v___x_298_;
}
else
{
uint8_t v___x_299_; 
lean_dec(v_e_u2082_278_);
v___x_299_ = 0;
return v___x_299_;
}
}
case 1:
{
if (lean_obj_tag(v_e_u2082_278_) == 1)
{
uint8_t v___x_300_; 
v___x_300_ = 1;
return v___x_300_;
}
else
{
uint8_t v___x_301_; 
lean_dec(v_e_u2082_278_);
v___x_301_ = 0;
return v___x_301_;
}
}
case 2:
{
if (lean_obj_tag(v_e_u2082_278_) == 2)
{
lean_object* v_typeName_302_; lean_object* v_idx_303_; lean_object* v_struct_304_; lean_object* v_typeName_305_; lean_object* v_idx_306_; lean_object* v_struct_307_; uint8_t v___x_308_; 
v_typeName_302_ = lean_ctor_get(v_e_u2081_277_, 0);
v_idx_303_ = lean_ctor_get(v_e_u2081_277_, 1);
v_struct_304_ = lean_ctor_get(v_e_u2081_277_, 2);
v_typeName_305_ = lean_ctor_get(v_e_u2082_278_, 0);
lean_inc(v_typeName_305_);
v_idx_306_ = lean_ctor_get(v_e_u2082_278_, 1);
lean_inc(v_idx_306_);
v_struct_307_ = lean_ctor_get(v_e_u2082_278_, 2);
lean_inc(v_struct_307_);
lean_dec_ref_known(v_e_u2082_278_, 3);
v___x_308_ = lean_name_eq(v_typeName_302_, v_typeName_305_);
lean_dec(v_typeName_305_);
if (v___x_308_ == 0)
{
lean_dec(v_struct_307_);
lean_dec(v_idx_306_);
return v___x_308_;
}
else
{
uint8_t v___x_309_; 
v___x_309_ = lean_nat_dec_eq(v_idx_303_, v_idx_306_);
lean_dec(v_idx_306_);
if (v___x_309_ == 0)
{
lean_dec(v_struct_307_);
return v___x_309_;
}
else
{
uint8_t v___x_310_; 
v___x_310_ = l_Lean_Compiler_LCNF_AlphaEqv_eqvFVar(v_struct_304_, v_struct_307_, v_a_279_);
lean_dec(v_struct_307_);
return v___x_310_;
}
}
}
else
{
uint8_t v___x_311_; 
lean_dec(v_e_u2082_278_);
v___x_311_ = 0;
return v___x_311_;
}
}
case 3:
{
if (lean_obj_tag(v_e_u2082_278_) == 3)
{
lean_object* v_declName_312_; lean_object* v_us_313_; lean_object* v_args_314_; lean_object* v_declName_315_; lean_object* v_us_316_; lean_object* v_args_317_; uint8_t v___x_318_; 
v_declName_312_ = lean_ctor_get(v_e_u2081_277_, 0);
v_us_313_ = lean_ctor_get(v_e_u2081_277_, 1);
v_args_314_ = lean_ctor_get(v_e_u2081_277_, 2);
v_declName_315_ = lean_ctor_get(v_e_u2082_278_, 0);
lean_inc(v_declName_315_);
v_us_316_ = lean_ctor_get(v_e_u2082_278_, 1);
lean_inc(v_us_316_);
v_args_317_ = lean_ctor_get(v_e_u2082_278_, 2);
lean_inc_ref(v_args_317_);
lean_dec_ref_known(v_e_u2082_278_, 3);
v___x_318_ = lean_name_eq(v_declName_312_, v_declName_315_);
lean_dec(v_declName_315_);
if (v___x_318_ == 0)
{
lean_dec_ref(v_args_317_);
lean_dec(v_us_316_);
return v___x_318_;
}
else
{
uint8_t v___x_319_; 
v___x_319_ = l_List_beq___at___00Lean_Compiler_LCNF_AlphaEqv_eqvLetValue_spec__0(v_us_313_, v_us_316_);
lean_dec(v_us_316_);
if (v___x_319_ == 0)
{
lean_dec_ref(v_args_317_);
return v___x_319_;
}
else
{
uint8_t v___x_320_; 
v___x_320_ = l_Lean_Compiler_LCNF_AlphaEqv_eqvArgs(v_pu_276_, v_args_314_, v_args_317_, v_a_279_);
return v___x_320_;
}
}
}
else
{
uint8_t v___x_321_; 
lean_dec(v_e_u2082_278_);
v___x_321_ = 0;
return v___x_321_;
}
}
case 4:
{
if (lean_obj_tag(v_e_u2082_278_) == 4)
{
lean_object* v_fvarId_322_; lean_object* v_args_323_; lean_object* v_fvarId_324_; lean_object* v_args_325_; uint8_t v___x_326_; 
v_fvarId_322_ = lean_ctor_get(v_e_u2081_277_, 0);
v_args_323_ = lean_ctor_get(v_e_u2081_277_, 1);
v_fvarId_324_ = lean_ctor_get(v_e_u2082_278_, 0);
lean_inc(v_fvarId_324_);
v_args_325_ = lean_ctor_get(v_e_u2082_278_, 1);
lean_inc_ref(v_args_325_);
lean_dec_ref_known(v_e_u2082_278_, 2);
v___x_326_ = l_Lean_Compiler_LCNF_AlphaEqv_eqvFVar(v_fvarId_322_, v_fvarId_324_, v_a_279_);
lean_dec(v_fvarId_324_);
if (v___x_326_ == 0)
{
lean_dec_ref(v_args_325_);
return v___x_326_;
}
else
{
uint8_t v___x_327_; 
v___x_327_ = l_Lean_Compiler_LCNF_AlphaEqv_eqvArgs(v_pu_276_, v_args_323_, v_args_325_, v_a_279_);
return v___x_327_;
}
}
else
{
uint8_t v___x_328_; 
lean_dec(v_e_u2082_278_);
v___x_328_ = 0;
return v___x_328_;
}
}
case 5:
{
if (lean_obj_tag(v_e_u2082_278_) == 5)
{
lean_object* v_i_329_; lean_object* v_args_330_; lean_object* v_i_331_; lean_object* v_args_332_; uint8_t v___x_333_; 
v_i_329_ = lean_ctor_get(v_e_u2081_277_, 0);
v_args_330_ = lean_ctor_get(v_e_u2081_277_, 1);
v_i_331_ = lean_ctor_get(v_e_u2082_278_, 0);
lean_inc_ref(v_i_331_);
v_args_332_ = lean_ctor_get(v_e_u2082_278_, 1);
lean_inc_ref(v_args_332_);
lean_dec_ref_known(v_e_u2082_278_, 2);
v___x_333_ = l_Lean_Compiler_LCNF_instBEqCtorInfo_beq(v_i_329_, v_i_331_);
lean_dec_ref(v_i_331_);
if (v___x_333_ == 0)
{
lean_dec_ref(v_args_332_);
return v___x_333_;
}
else
{
uint8_t v___x_334_; 
v___x_334_ = l_Lean_Compiler_LCNF_AlphaEqv_eqvArgs(v_pu_276_, v_args_330_, v_args_332_, v_a_279_);
return v___x_334_;
}
}
else
{
uint8_t v___x_335_; 
lean_dec(v_e_u2082_278_);
v___x_335_ = 0;
return v___x_335_;
}
}
case 6:
{
if (lean_obj_tag(v_e_u2082_278_) == 6)
{
lean_object* v_i_336_; lean_object* v_var_337_; lean_object* v_i_338_; lean_object* v_var_339_; 
v_i_336_ = lean_ctor_get(v_e_u2081_277_, 0);
v_var_337_ = lean_ctor_get(v_e_u2081_277_, 1);
v_i_338_ = lean_ctor_get(v_e_u2082_278_, 0);
lean_inc(v_i_338_);
v_var_339_ = lean_ctor_get(v_e_u2082_278_, 1);
lean_inc(v_var_339_);
lean_dec_ref_known(v_e_u2082_278_, 2);
v_i_u2081_289_ = v_i_336_;
v_v_u2081_290_ = v_var_337_;
v_i_u2082_291_ = v_i_338_;
v_v_u2082_292_ = v_var_339_;
v___y_293_ = v_a_279_;
goto v___jp_288_;
}
else
{
uint8_t v___x_340_; 
lean_dec(v_e_u2082_278_);
v___x_340_ = 0;
return v___x_340_;
}
}
case 7:
{
if (lean_obj_tag(v_e_u2082_278_) == 7)
{
lean_object* v_i_341_; lean_object* v_var_342_; lean_object* v_i_343_; lean_object* v_var_344_; 
v_i_341_ = lean_ctor_get(v_e_u2081_277_, 0);
v_var_342_ = lean_ctor_get(v_e_u2081_277_, 1);
v_i_343_ = lean_ctor_get(v_e_u2082_278_, 0);
lean_inc(v_i_343_);
v_var_344_ = lean_ctor_get(v_e_u2082_278_, 1);
lean_inc(v_var_344_);
lean_dec_ref_known(v_e_u2082_278_, 2);
v_i_u2081_289_ = v_i_341_;
v_v_u2081_290_ = v_var_342_;
v_i_u2082_291_ = v_i_343_;
v_v_u2082_292_ = v_var_344_;
v___y_293_ = v_a_279_;
goto v___jp_288_;
}
else
{
uint8_t v___x_345_; 
lean_dec(v_e_u2082_278_);
v___x_345_ = 0;
return v___x_345_;
}
}
case 8:
{
if (lean_obj_tag(v_e_u2082_278_) == 8)
{
lean_object* v_n_346_; lean_object* v_offset_347_; lean_object* v_var_348_; lean_object* v_n_349_; lean_object* v_offset_350_; lean_object* v_var_351_; uint8_t v___x_352_; 
v_n_346_ = lean_ctor_get(v_e_u2081_277_, 0);
v_offset_347_ = lean_ctor_get(v_e_u2081_277_, 1);
v_var_348_ = lean_ctor_get(v_e_u2081_277_, 2);
v_n_349_ = lean_ctor_get(v_e_u2082_278_, 0);
lean_inc(v_n_349_);
v_offset_350_ = lean_ctor_get(v_e_u2082_278_, 1);
lean_inc(v_offset_350_);
v_var_351_ = lean_ctor_get(v_e_u2082_278_, 2);
lean_inc(v_var_351_);
lean_dec_ref_known(v_e_u2082_278_, 3);
v___x_352_ = lean_nat_dec_eq(v_n_346_, v_n_349_);
lean_dec(v_n_349_);
if (v___x_352_ == 0)
{
lean_dec(v_var_351_);
lean_dec(v_offset_350_);
return v___x_352_;
}
else
{
uint8_t v___x_353_; 
v___x_353_ = lean_nat_dec_eq(v_offset_347_, v_offset_350_);
lean_dec(v_offset_350_);
if (v___x_353_ == 0)
{
lean_dec(v_var_351_);
return v___x_353_;
}
else
{
uint8_t v___x_354_; 
v___x_354_ = l_Lean_Compiler_LCNF_AlphaEqv_eqvFVar(v_var_348_, v_var_351_, v_a_279_);
lean_dec(v_var_351_);
return v___x_354_;
}
}
}
else
{
uint8_t v___x_355_; 
lean_dec(v_e_u2082_278_);
v___x_355_ = 0;
return v___x_355_;
}
}
case 9:
{
if (lean_obj_tag(v_e_u2082_278_) == 9)
{
lean_object* v_fn_356_; lean_object* v_args_357_; lean_object* v_fn_358_; lean_object* v_args_359_; 
v_fn_356_ = lean_ctor_get(v_e_u2081_277_, 0);
v_args_357_ = lean_ctor_get(v_e_u2081_277_, 1);
v_fn_358_ = lean_ctor_get(v_e_u2082_278_, 0);
lean_inc(v_fn_358_);
v_args_359_ = lean_ctor_get(v_e_u2082_278_, 1);
lean_inc_ref(v_args_359_);
lean_dec_ref_known(v_e_u2082_278_, 2);
v_f_u2081_281_ = v_fn_356_;
v_as_u2081_282_ = v_args_357_;
v_f_u2082_283_ = v_fn_358_;
v_as_u2082_284_ = v_args_359_;
v___y_285_ = v_a_279_;
goto v___jp_280_;
}
else
{
uint8_t v___x_360_; 
lean_dec(v_e_u2082_278_);
v___x_360_ = 0;
return v___x_360_;
}
}
case 10:
{
if (lean_obj_tag(v_e_u2082_278_) == 10)
{
lean_object* v_fn_361_; lean_object* v_args_362_; lean_object* v_fn_363_; lean_object* v_args_364_; 
v_fn_361_ = lean_ctor_get(v_e_u2081_277_, 0);
v_args_362_ = lean_ctor_get(v_e_u2081_277_, 1);
v_fn_363_ = lean_ctor_get(v_e_u2082_278_, 0);
lean_inc(v_fn_363_);
v_args_364_ = lean_ctor_get(v_e_u2082_278_, 1);
lean_inc_ref(v_args_364_);
lean_dec_ref_known(v_e_u2082_278_, 2);
v_f_u2081_281_ = v_fn_361_;
v_as_u2081_282_ = v_args_362_;
v_f_u2082_283_ = v_fn_363_;
v_as_u2082_284_ = v_args_364_;
v___y_285_ = v_a_279_;
goto v___jp_280_;
}
else
{
uint8_t v___x_365_; 
lean_dec(v_e_u2082_278_);
v___x_365_ = 0;
return v___x_365_;
}
}
case 11:
{
if (lean_obj_tag(v_e_u2082_278_) == 11)
{
lean_object* v_n_366_; lean_object* v_var_367_; lean_object* v_n_368_; lean_object* v_var_369_; 
v_n_366_ = lean_ctor_get(v_e_u2081_277_, 0);
v_var_367_ = lean_ctor_get(v_e_u2081_277_, 1);
v_n_368_ = lean_ctor_get(v_e_u2082_278_, 0);
lean_inc(v_n_368_);
v_var_369_ = lean_ctor_get(v_e_u2082_278_, 1);
lean_inc(v_var_369_);
lean_dec_ref_known(v_e_u2082_278_, 2);
v_i_u2081_289_ = v_n_366_;
v_v_u2081_290_ = v_var_367_;
v_i_u2082_291_ = v_n_368_;
v_v_u2082_292_ = v_var_369_;
v___y_293_ = v_a_279_;
goto v___jp_288_;
}
else
{
uint8_t v___x_370_; 
lean_dec(v_e_u2082_278_);
v___x_370_ = 0;
return v___x_370_;
}
}
case 12:
{
if (lean_obj_tag(v_e_u2082_278_) == 12)
{
lean_object* v_var_371_; lean_object* v_i_372_; uint8_t v_updateHeader_373_; lean_object* v_args_374_; lean_object* v_var_375_; lean_object* v_i_376_; uint8_t v_updateHeader_377_; lean_object* v_args_378_; uint8_t v___x_379_; 
v_var_371_ = lean_ctor_get(v_e_u2081_277_, 0);
v_i_372_ = lean_ctor_get(v_e_u2081_277_, 1);
v_updateHeader_373_ = lean_ctor_get_uint8(v_e_u2081_277_, sizeof(void*)*3);
v_args_374_ = lean_ctor_get(v_e_u2081_277_, 2);
v_var_375_ = lean_ctor_get(v_e_u2082_278_, 0);
lean_inc(v_var_375_);
v_i_376_ = lean_ctor_get(v_e_u2082_278_, 1);
lean_inc_ref(v_i_376_);
v_updateHeader_377_ = lean_ctor_get_uint8(v_e_u2082_278_, sizeof(void*)*3);
v_args_378_ = lean_ctor_get(v_e_u2082_278_, 2);
lean_inc_ref(v_args_378_);
lean_dec_ref_known(v_e_u2082_278_, 3);
v___x_379_ = l_Lean_Compiler_LCNF_instBEqCtorInfo_beq(v_i_372_, v_i_376_);
lean_dec_ref(v_i_376_);
if (v___x_379_ == 0)
{
lean_dec_ref(v_args_378_);
lean_dec(v_var_375_);
return v___x_379_;
}
else
{
if (v_updateHeader_377_ == 0)
{
if (v_updateHeader_373_ == 0)
{
goto v___jp_380_;
}
else
{
lean_dec_ref(v_args_378_);
lean_dec(v_var_375_);
return v_updateHeader_377_;
}
}
else
{
if (v_updateHeader_373_ == 0)
{
lean_dec_ref(v_args_378_);
lean_dec(v_var_375_);
return v_updateHeader_373_;
}
else
{
goto v___jp_380_;
}
}
v___jp_380_:
{
uint8_t v___x_381_; 
v___x_381_ = l_Lean_Compiler_LCNF_AlphaEqv_eqvFVar(v_var_371_, v_var_375_, v_a_279_);
lean_dec(v_var_375_);
if (v___x_381_ == 0)
{
lean_dec_ref(v_args_378_);
return v___x_381_;
}
else
{
uint8_t v___x_382_; 
v___x_382_ = l_Lean_Compiler_LCNF_AlphaEqv_eqvArgs(v_pu_276_, v_args_374_, v_args_378_, v_a_279_);
return v___x_382_;
}
}
}
}
else
{
uint8_t v___x_383_; 
lean_dec(v_e_u2082_278_);
v___x_383_ = 0;
return v___x_383_;
}
}
case 13:
{
if (lean_obj_tag(v_e_u2082_278_) == 13)
{
lean_object* v_ty_384_; lean_object* v_fvarId_385_; lean_object* v_ty_386_; lean_object* v_fvarId_387_; uint8_t v___x_388_; 
v_ty_384_ = lean_ctor_get(v_e_u2081_277_, 0);
v_fvarId_385_ = lean_ctor_get(v_e_u2081_277_, 1);
v_ty_386_ = lean_ctor_get(v_e_u2082_278_, 0);
lean_inc_ref(v_ty_386_);
v_fvarId_387_ = lean_ctor_get(v_e_u2082_278_, 1);
lean_inc(v_fvarId_387_);
lean_dec_ref_known(v_e_u2082_278_, 2);
v___x_388_ = l_Lean_Compiler_LCNF_AlphaEqv_eqvType(v_ty_384_, v_ty_386_, v_a_279_);
lean_dec_ref(v_ty_386_);
if (v___x_388_ == 0)
{
lean_dec(v_fvarId_387_);
return v___x_388_;
}
else
{
uint8_t v___x_389_; 
v___x_389_ = l_Lean_Compiler_LCNF_AlphaEqv_eqvFVar(v_fvarId_385_, v_fvarId_387_, v_a_279_);
lean_dec(v_fvarId_387_);
return v___x_389_;
}
}
else
{
uint8_t v___x_390_; 
lean_dec(v_e_u2082_278_);
v___x_390_ = 0;
return v___x_390_;
}
}
case 14:
{
if (lean_obj_tag(v_e_u2082_278_) == 14)
{
lean_object* v_fvarId_391_; lean_object* v_fvarId_392_; uint8_t v___x_393_; 
v_fvarId_391_ = lean_ctor_get(v_e_u2081_277_, 0);
v_fvarId_392_ = lean_ctor_get(v_e_u2082_278_, 0);
lean_inc(v_fvarId_392_);
lean_dec_ref_known(v_e_u2082_278_, 1);
v___x_393_ = l_Lean_Compiler_LCNF_AlphaEqv_eqvFVar(v_fvarId_391_, v_fvarId_392_, v_a_279_);
lean_dec(v_fvarId_392_);
return v___x_393_;
}
else
{
uint8_t v___x_394_; 
lean_dec(v_e_u2082_278_);
v___x_394_ = 0;
return v___x_394_;
}
}
default: 
{
if (lean_obj_tag(v_e_u2082_278_) == 15)
{
lean_object* v_fvarId_395_; lean_object* v_fvarId_396_; uint8_t v___x_397_; 
v_fvarId_395_ = lean_ctor_get(v_e_u2081_277_, 0);
v_fvarId_396_ = lean_ctor_get(v_e_u2082_278_, 0);
lean_inc(v_fvarId_396_);
lean_dec_ref_known(v_e_u2082_278_, 1);
v___x_397_ = l_Lean_Compiler_LCNF_AlphaEqv_eqvFVar(v_fvarId_395_, v_fvarId_396_, v_a_279_);
lean_dec(v_fvarId_396_);
return v___x_397_;
}
else
{
uint8_t v___x_398_; 
lean_dec(v_e_u2082_278_);
v___x_398_ = 0;
return v___x_398_;
}
}
}
v___jp_280_:
{
uint8_t v___x_286_; 
v___x_286_ = lean_name_eq(v_f_u2081_281_, v_f_u2082_283_);
lean_dec(v_f_u2082_283_);
if (v___x_286_ == 0)
{
lean_dec_ref(v_as_u2082_284_);
return v___x_286_;
}
else
{
uint8_t v___x_287_; 
v___x_287_ = l_Lean_Compiler_LCNF_AlphaEqv_eqvArgs(v_pu_276_, v_as_u2081_282_, v_as_u2082_284_, v___y_285_);
return v___x_287_;
}
}
v___jp_288_:
{
uint8_t v___x_294_; 
v___x_294_ = lean_nat_dec_eq(v_i_u2081_289_, v_i_u2082_291_);
lean_dec(v_i_u2082_291_);
if (v___x_294_ == 0)
{
lean_dec(v_v_u2082_292_);
return v___x_294_;
}
else
{
uint8_t v___x_295_; 
v___x_295_ = l_Lean_Compiler_LCNF_AlphaEqv_eqvFVar(v_v_u2081_290_, v_v_u2082_292_, v___y_293_);
lean_dec(v_v_u2082_292_);
return v___x_295_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_AlphaEqv_eqvLetValue___boxed(lean_object* v_pu_399_, lean_object* v_e_u2081_400_, lean_object* v_e_u2082_401_, lean_object* v_a_402_){
_start:
{
uint8_t v_pu_boxed_403_; uint8_t v_res_404_; lean_object* v_r_405_; 
v_pu_boxed_403_ = lean_unbox(v_pu_399_);
v_res_404_ = l_Lean_Compiler_LCNF_AlphaEqv_eqvLetValue(v_pu_boxed_403_, v_e_u2081_400_, v_e_u2082_401_, v_a_402_);
lean_dec(v_a_402_);
lean_dec(v_e_u2081_400_);
v_r_405_ = lean_box(v_res_404_);
return v_r_405_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_AlphaEqv_withFVar___redArg(lean_object* v_fvarId_u2081_406_, lean_object* v_fvarId_u2082_407_, lean_object* v_x_408_, lean_object* v_a_409_){
_start:
{
lean_object* v___x_410_; lean_object* v___x_411_; 
lean_inc(v_a_409_);
v___x_410_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_instSingletonFVarIdFVarIdSet_spec__1___redArg(v_fvarId_u2082_407_, v_fvarId_u2081_406_, v_a_409_);
v___x_411_ = lean_apply_1(v_x_408_, v___x_410_);
return v___x_411_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_AlphaEqv_withFVar___redArg___boxed(lean_object* v_fvarId_u2081_412_, lean_object* v_fvarId_u2082_413_, lean_object* v_x_414_, lean_object* v_a_415_){
_start:
{
lean_object* v_res_416_; 
v_res_416_ = l_Lean_Compiler_LCNF_AlphaEqv_withFVar___redArg(v_fvarId_u2081_412_, v_fvarId_u2082_413_, v_x_414_, v_a_415_);
lean_dec(v_a_415_);
return v_res_416_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_AlphaEqv_withFVar(lean_object* v_00_u03b1_417_, lean_object* v_fvarId_u2081_418_, lean_object* v_fvarId_u2082_419_, lean_object* v_x_420_, lean_object* v_a_421_){
_start:
{
lean_object* v___x_422_; lean_object* v___x_423_; 
lean_inc(v_a_421_);
v___x_422_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_instSingletonFVarIdFVarIdSet_spec__1___redArg(v_fvarId_u2082_419_, v_fvarId_u2081_418_, v_a_421_);
v___x_423_ = lean_apply_1(v_x_420_, v___x_422_);
return v___x_423_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_AlphaEqv_withFVar___boxed(lean_object* v_00_u03b1_424_, lean_object* v_fvarId_u2081_425_, lean_object* v_fvarId_u2082_426_, lean_object* v_x_427_, lean_object* v_a_428_){
_start:
{
lean_object* v_res_429_; 
v_res_429_ = l_Lean_Compiler_LCNF_AlphaEqv_withFVar(v_00_u03b1_424_, v_fvarId_u2081_425_, v_fvarId_u2082_426_, v_x_427_, v_a_428_);
lean_dec(v_a_428_);
return v_res_429_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Compiler_LCNF_AlphaEqv_0__Lean_Compiler_LCNF_AlphaEqv_withParams_go___redArg___usize(lean_object* v_params_u2081_430_, lean_object* v_params_u2082_431_, lean_object* v_x_432_, size_t v_i_433_, lean_object* v_a_434_){
_start:
{
size_t v___x_435_; uint8_t v___x_436_; 
v___x_435_ = lean_array_size(v_params_u2081_430_);
v___x_436_ = lean_usize_dec_lt(v_i_433_, v___x_435_);
if (v___x_436_ == 0)
{
lean_object* v___x_437_; uint8_t v___x_438_; 
v___x_437_ = lean_apply_1(v_x_432_, v_a_434_);
v___x_438_ = lean_unbox(v___x_437_);
return v___x_438_;
}
else
{
lean_object* v_p_u2081_439_; lean_object* v_fvarId_440_; lean_object* v_type_441_; lean_object* v_p_u2082_442_; lean_object* v_fvarId_443_; lean_object* v_type_444_; uint8_t v___x_445_; 
v_p_u2081_439_ = lean_array_uget_borrowed(v_params_u2081_430_, v_i_433_);
v_fvarId_440_ = lean_ctor_get(v_p_u2081_439_, 0);
v_type_441_ = lean_ctor_get(v_p_u2081_439_, 2);
v_p_u2082_442_ = lean_array_uget_borrowed(v_params_u2082_431_, v_i_433_);
v_fvarId_443_ = lean_ctor_get(v_p_u2082_442_, 0);
v_type_444_ = lean_ctor_get(v_p_u2082_442_, 2);
v___x_445_ = l_Lean_Compiler_LCNF_AlphaEqv_eqvType(v_type_441_, v_type_444_, v_a_434_);
if (v___x_445_ == 0)
{
lean_dec(v_a_434_);
lean_dec_ref(v_x_432_);
return v___x_445_;
}
else
{
lean_object* v___x_446_; size_t v___x_447_; size_t v___x_448_; 
lean_inc(v_fvarId_440_);
lean_inc(v_fvarId_443_);
v___x_446_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_instSingletonFVarIdFVarIdSet_spec__1___redArg(v_fvarId_443_, v_fvarId_440_, v_a_434_);
v___x_447_ = ((size_t)1ULL);
v___x_448_ = lean_usize_add(v_i_433_, v___x_447_);
v_i_433_ = v___x_448_;
v_a_434_ = v___x_446_;
goto _start;
}
}
}
}
LEAN_EXPORT uint8_t l___private_Lean_Compiler_LCNF_AlphaEqv_0__Lean_Compiler_LCNF_AlphaEqv_withParams_go___redArg(lean_object* v_params_u2081_450_, lean_object* v_params_u2082_451_, lean_object* v_x_452_, lean_object* v_i_453_, lean_object* v_a_454_){
_start:
{
uint8_t v___x_455_; 
v___x_455_ = lean_is_scalar(v_i_453_);
if (v___x_455_ == 0)
{
lean_object* v___x_456_; uint8_t v___x_457_; 
v___x_456_ = lean_array_get_size(v_params_u2081_450_);
v___x_457_ = lean_nat_dec_lt(v_i_453_, v___x_456_);
if (v___x_457_ == 0)
{
lean_object* v___x_458_; uint8_t v___x_459_; 
lean_dec(v_i_453_);
v___x_458_ = lean_apply_1(v_x_452_, v_a_454_);
v___x_459_ = lean_unbox(v___x_458_);
return v___x_459_;
}
else
{
lean_object* v_p_u2081_460_; lean_object* v_fvarId_461_; lean_object* v_type_462_; lean_object* v_p_u2082_463_; lean_object* v_fvarId_464_; lean_object* v_type_465_; uint8_t v___x_466_; 
v_p_u2081_460_ = lean_array_fget_borrowed(v_params_u2081_450_, v_i_453_);
v_fvarId_461_ = lean_ctor_get(v_p_u2081_460_, 0);
v_type_462_ = lean_ctor_get(v_p_u2081_460_, 2);
v_p_u2082_463_ = lean_array_fget_borrowed(v_params_u2082_451_, v_i_453_);
v_fvarId_464_ = lean_ctor_get(v_p_u2082_463_, 0);
v_type_465_ = lean_ctor_get(v_p_u2082_463_, 2);
v___x_466_ = l_Lean_Compiler_LCNF_AlphaEqv_eqvType(v_type_462_, v_type_465_, v_a_454_);
if (v___x_466_ == 0)
{
lean_dec(v_a_454_);
lean_dec(v_i_453_);
lean_dec_ref(v_x_452_);
return v___x_466_;
}
else
{
lean_object* v___x_467_; lean_object* v___x_468_; lean_object* v___x_469_; 
v___x_467_ = lean_unsigned_to_nat(1u);
v___x_468_ = lean_nat_add(v_i_453_, v___x_467_);
lean_dec(v_i_453_);
lean_inc(v_fvarId_461_);
lean_inc(v_fvarId_464_);
v___x_469_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_instSingletonFVarIdFVarIdSet_spec__1___redArg(v_fvarId_464_, v_fvarId_461_, v_a_454_);
v_i_453_ = v___x_468_;
v_a_454_ = v___x_469_;
goto _start;
}
}
}
else
{
size_t v___x_471_; uint8_t v___x_472_; 
v___x_471_ = lean_usize_of_nat(v_i_453_);
lean_dec(v_i_453_);
v___x_472_ = l___private_Lean_Compiler_LCNF_AlphaEqv_0__Lean_Compiler_LCNF_AlphaEqv_withParams_go___redArg___usize(v_params_u2081_450_, v_params_u2082_451_, v_x_452_, v___x_471_, v_a_454_);
return v___x_472_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_AlphaEqv_0__Lean_Compiler_LCNF_AlphaEqv_withParams_go___redArg___usize___boxed(lean_object* v_params_u2081_473_, lean_object* v_params_u2082_474_, lean_object* v_x_475_, lean_object* v_i_476_, lean_object* v_a_477_){
_start:
{
size_t v_i_boxed_478_; uint8_t v_res_479_; lean_object* v_r_480_; 
v_i_boxed_478_ = lean_unbox_usize(v_i_476_);
lean_dec(v_i_476_);
v_res_479_ = l___private_Lean_Compiler_LCNF_AlphaEqv_0__Lean_Compiler_LCNF_AlphaEqv_withParams_go___redArg___usize(v_params_u2081_473_, v_params_u2082_474_, v_x_475_, v_i_boxed_478_, v_a_477_);
lean_dec_ref(v_params_u2082_474_);
lean_dec_ref(v_params_u2081_473_);
v_r_480_ = lean_box(v_res_479_);
return v_r_480_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_AlphaEqv_0__Lean_Compiler_LCNF_AlphaEqv_withParams_go___redArg___boxed(lean_object* v_params_u2081_481_, lean_object* v_params_u2082_482_, lean_object* v_x_483_, lean_object* v_i_484_, lean_object* v_a_485_){
_start:
{
uint8_t v_res_486_; lean_object* v_r_487_; 
v_res_486_ = l___private_Lean_Compiler_LCNF_AlphaEqv_0__Lean_Compiler_LCNF_AlphaEqv_withParams_go___redArg(v_params_u2081_481_, v_params_u2082_482_, v_x_483_, v_i_484_, v_a_485_);
lean_dec_ref(v_params_u2082_482_);
lean_dec_ref(v_params_u2081_481_);
v_r_487_ = lean_box(v_res_486_);
return v_r_487_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Compiler_LCNF_AlphaEqv_0__Lean_Compiler_LCNF_AlphaEqv_withParams_go(uint8_t v_pu_488_, lean_object* v_params_u2081_489_, lean_object* v_params_u2082_490_, lean_object* v_x_491_, lean_object* v_h_492_, lean_object* v_i_493_, lean_object* v_a_494_){
_start:
{
uint8_t v___x_495_; 
lean_inc(v_a_494_);
v___x_495_ = l___private_Lean_Compiler_LCNF_AlphaEqv_0__Lean_Compiler_LCNF_AlphaEqv_withParams_go___redArg(v_params_u2081_489_, v_params_u2082_490_, v_x_491_, v_i_493_, v_a_494_);
return v___x_495_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_AlphaEqv_0__Lean_Compiler_LCNF_AlphaEqv_withParams_go___boxed(lean_object* v_pu_496_, lean_object* v_params_u2081_497_, lean_object* v_params_u2082_498_, lean_object* v_x_499_, lean_object* v_h_500_, lean_object* v_i_501_, lean_object* v_a_502_){
_start:
{
uint8_t v_pu_boxed_503_; uint8_t v_res_504_; lean_object* v_r_505_; 
v_pu_boxed_503_ = lean_unbox(v_pu_496_);
v_res_504_ = l___private_Lean_Compiler_LCNF_AlphaEqv_0__Lean_Compiler_LCNF_AlphaEqv_withParams_go(v_pu_boxed_503_, v_params_u2081_497_, v_params_u2082_498_, v_x_499_, v_h_500_, v_i_501_, v_a_502_);
lean_dec(v_a_502_);
lean_dec_ref(v_params_u2082_498_);
lean_dec_ref(v_params_u2081_497_);
v_r_505_ = lean_box(v_res_504_);
return v_r_505_;
}
}
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_AlphaEqv_withParams___redArg(lean_object* v_params_u2081_506_, lean_object* v_params_u2082_507_, lean_object* v_x_508_, lean_object* v_a_509_){
_start:
{
lean_object* v___x_510_; lean_object* v___x_511_; uint8_t v___x_512_; 
v___x_510_ = lean_array_get_size(v_params_u2082_507_);
v___x_511_ = lean_array_get_size(v_params_u2081_506_);
v___x_512_ = lean_nat_dec_eq(v___x_510_, v___x_511_);
if (v___x_512_ == 0)
{
lean_dec_ref(v_x_508_);
return v___x_512_;
}
else
{
lean_object* v___x_513_; uint8_t v___x_514_; 
v___x_513_ = lean_unsigned_to_nat(0u);
lean_inc(v_a_509_);
v___x_514_ = l___private_Lean_Compiler_LCNF_AlphaEqv_0__Lean_Compiler_LCNF_AlphaEqv_withParams_go___redArg(v_params_u2081_506_, v_params_u2082_507_, v_x_508_, v___x_513_, v_a_509_);
return v___x_514_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_AlphaEqv_withParams___redArg___boxed(lean_object* v_params_u2081_515_, lean_object* v_params_u2082_516_, lean_object* v_x_517_, lean_object* v_a_518_){
_start:
{
uint8_t v_res_519_; lean_object* v_r_520_; 
v_res_519_ = l_Lean_Compiler_LCNF_AlphaEqv_withParams___redArg(v_params_u2081_515_, v_params_u2082_516_, v_x_517_, v_a_518_);
lean_dec(v_a_518_);
lean_dec_ref(v_params_u2082_516_);
lean_dec_ref(v_params_u2081_515_);
v_r_520_ = lean_box(v_res_519_);
return v_r_520_;
}
}
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_AlphaEqv_withParams(uint8_t v_pu_521_, lean_object* v_params_u2081_522_, lean_object* v_params_u2082_523_, lean_object* v_x_524_, lean_object* v_a_525_){
_start:
{
lean_object* v___x_526_; lean_object* v___x_527_; uint8_t v___x_528_; 
v___x_526_ = lean_array_get_size(v_params_u2082_523_);
v___x_527_ = lean_array_get_size(v_params_u2081_522_);
v___x_528_ = lean_nat_dec_eq(v___x_526_, v___x_527_);
if (v___x_528_ == 0)
{
lean_dec_ref(v_x_524_);
return v___x_528_;
}
else
{
lean_object* v___x_529_; uint8_t v___x_530_; 
v___x_529_ = lean_unsigned_to_nat(0u);
lean_inc(v_a_525_);
v___x_530_ = l___private_Lean_Compiler_LCNF_AlphaEqv_0__Lean_Compiler_LCNF_AlphaEqv_withParams_go___redArg(v_params_u2081_522_, v_params_u2082_523_, v_x_524_, v___x_529_, v_a_525_);
return v___x_530_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_AlphaEqv_withParams___boxed(lean_object* v_pu_531_, lean_object* v_params_u2081_532_, lean_object* v_params_u2082_533_, lean_object* v_x_534_, lean_object* v_a_535_){
_start:
{
uint8_t v_pu_boxed_536_; uint8_t v_res_537_; lean_object* v_r_538_; 
v_pu_boxed_536_ = lean_unbox(v_pu_531_);
v_res_537_ = l_Lean_Compiler_LCNF_AlphaEqv_withParams(v_pu_boxed_536_, v_params_u2081_532_, v_params_u2082_533_, v_x_534_, v_a_535_);
lean_dec(v_a_535_);
lean_dec_ref(v_params_u2082_533_);
lean_dec_ref(v_params_u2081_532_);
v_r_538_ = lean_box(v_res_537_);
return v_r_538_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Compiler_LCNF_AlphaEqv_sortAlts_spec__0_spec__0___redArg___usize(size_t v_hi_539_, lean_object* v_pivot_540_, lean_object* v_as_541_, lean_object* v_i_542_, size_t v_k_543_){
_start:
{
lean_object* v_hi_544_; lean_object* v_k_545_; uint8_t v___x_546_; 
v_hi_544_ = lean_usize_to_nat(v_hi_539_);
v_k_545_ = lean_usize_to_nat(v_k_543_);
v___x_546_ = lean_usize_dec_lt(v_k_543_, v_hi_539_);
if (v___x_546_ == 0)
{
lean_object* v___x_547_; lean_object* v___x_548_; 
lean_dec(v_k_545_);
v___x_547_ = lean_array_fswap(v_as_541_, v_i_542_, v_hi_544_);
lean_dec(v_hi_544_);
v___x_548_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_548_, 0, v_i_542_);
lean_ctor_set(v___x_548_, 1, v___x_547_);
return v___x_548_;
}
else
{
uint8_t v___y_561_; lean_object* v___x_562_; 
lean_dec(v_hi_544_);
v___x_562_ = lean_array_uget_borrowed(v_as_541_, v_k_543_);
switch(lean_obj_tag(v___x_562_))
{
case 0:
{
switch(lean_obj_tag(v_pivot_540_))
{
case 2:
{
goto v___jp_553_;
}
case 0:
{
lean_object* v_ctorName_563_; lean_object* v_ctorName_564_; uint8_t v___x_565_; 
v_ctorName_563_ = lean_ctor_get(v___x_562_, 0);
v_ctorName_564_ = lean_ctor_get(v_pivot_540_, 0);
v___x_565_ = l_Lean_Name_lt(v_ctorName_563_, v_ctorName_564_);
v___y_561_ = v___x_565_;
goto v___jp_560_;
}
default: 
{
lean_dec(v_k_545_);
goto v___jp_549_;
}
}
}
case 1:
{
switch(lean_obj_tag(v_pivot_540_))
{
case 2:
{
goto v___jp_553_;
}
case 1:
{
lean_object* v_info_566_; lean_object* v_info_567_; lean_object* v_name_568_; lean_object* v_name_569_; uint8_t v___x_570_; 
v_info_566_ = lean_ctor_get(v___x_562_, 0);
v_info_567_ = lean_ctor_get(v_pivot_540_, 0);
v_name_568_ = lean_ctor_get(v_info_566_, 0);
v_name_569_ = lean_ctor_get(v_info_567_, 0);
v___x_570_ = l_Lean_Name_lt(v_name_568_, v_name_569_);
v___y_561_ = v___x_570_;
goto v___jp_560_;
}
default: 
{
lean_dec(v_k_545_);
goto v___jp_549_;
}
}
}
default: 
{
lean_dec(v_k_545_);
goto v___jp_549_;
}
}
v___jp_549_:
{
size_t v___x_550_; size_t v___x_551_; 
v___x_550_ = ((size_t)1ULL);
v___x_551_ = lean_usize_add(v_k_543_, v___x_550_);
v_k_543_ = v___x_551_;
goto _start;
}
v___jp_553_:
{
lean_object* v___x_554_; lean_object* v___x_555_; lean_object* v___x_556_; size_t v___x_557_; size_t v___x_558_; 
v___x_554_ = lean_array_fswap(v_as_541_, v_i_542_, v_k_545_);
lean_dec(v_k_545_);
v___x_555_ = lean_unsigned_to_nat(1u);
v___x_556_ = lean_nat_add(v_i_542_, v___x_555_);
lean_dec(v_i_542_);
v___x_557_ = ((size_t)1ULL);
v___x_558_ = lean_usize_add(v_k_543_, v___x_557_);
v_as_541_ = v___x_554_;
v_i_542_ = v___x_556_;
v_k_543_ = v___x_558_;
goto _start;
}
v___jp_560_:
{
if (v___y_561_ == 0)
{
lean_dec(v_k_545_);
goto v___jp_549_;
}
else
{
goto v___jp_553_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Compiler_LCNF_AlphaEqv_sortAlts_spec__0_spec__0___redArg(lean_object* v_hi_571_, lean_object* v_pivot_572_, lean_object* v_as_573_, lean_object* v_i_574_, lean_object* v_k_575_){
_start:
{
uint8_t v___x_601_; 
v___x_601_ = lean_is_scalar(v_hi_571_);
if (v___x_601_ == 0)
{
goto v___jp_576_;
}
else
{
uint8_t v___x_602_; 
v___x_602_ = lean_is_scalar(v_k_575_);
if (v___x_602_ == 0)
{
goto v___jp_576_;
}
else
{
size_t v___x_603_; size_t v___x_604_; lean_object* v___x_605_; 
v___x_603_ = lean_usize_of_nat(v_hi_571_);
v___x_604_ = lean_usize_of_nat(v_k_575_);
lean_dec(v_k_575_);
v___x_605_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Compiler_LCNF_AlphaEqv_sortAlts_spec__0_spec__0___redArg___usize(v___x_603_, v_pivot_572_, v_as_573_, v_i_574_, v___x_604_);
return v___x_605_;
}
}
v___jp_576_:
{
uint8_t v___x_577_; 
v___x_577_ = lean_nat_dec_lt(v_k_575_, v_hi_571_);
if (v___x_577_ == 0)
{
lean_object* v___x_578_; lean_object* v___x_579_; 
lean_dec(v_k_575_);
v___x_578_ = lean_array_fswap(v_as_573_, v_i_574_, v_hi_571_);
v___x_579_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_579_, 0, v_i_574_);
lean_ctor_set(v___x_579_, 1, v___x_578_);
return v___x_579_;
}
else
{
uint8_t v___y_591_; lean_object* v___x_592_; 
v___x_592_ = lean_array_fget_borrowed(v_as_573_, v_k_575_);
switch(lean_obj_tag(v___x_592_))
{
case 0:
{
switch(lean_obj_tag(v_pivot_572_))
{
case 2:
{
goto v___jp_584_;
}
case 0:
{
lean_object* v_ctorName_593_; lean_object* v_ctorName_594_; uint8_t v___x_595_; 
v_ctorName_593_ = lean_ctor_get(v___x_592_, 0);
v_ctorName_594_ = lean_ctor_get(v_pivot_572_, 0);
v___x_595_ = l_Lean_Name_lt(v_ctorName_593_, v_ctorName_594_);
v___y_591_ = v___x_595_;
goto v___jp_590_;
}
default: 
{
goto v___jp_580_;
}
}
}
case 1:
{
switch(lean_obj_tag(v_pivot_572_))
{
case 2:
{
goto v___jp_584_;
}
case 1:
{
lean_object* v_info_596_; lean_object* v_info_597_; lean_object* v_name_598_; lean_object* v_name_599_; uint8_t v___x_600_; 
v_info_596_ = lean_ctor_get(v___x_592_, 0);
v_info_597_ = lean_ctor_get(v_pivot_572_, 0);
v_name_598_ = lean_ctor_get(v_info_596_, 0);
v_name_599_ = lean_ctor_get(v_info_597_, 0);
v___x_600_ = l_Lean_Name_lt(v_name_598_, v_name_599_);
v___y_591_ = v___x_600_;
goto v___jp_590_;
}
default: 
{
goto v___jp_580_;
}
}
}
default: 
{
goto v___jp_580_;
}
}
v___jp_580_:
{
lean_object* v___x_581_; lean_object* v___x_582_; 
v___x_581_ = lean_unsigned_to_nat(1u);
v___x_582_ = lean_nat_add(v_k_575_, v___x_581_);
lean_dec(v_k_575_);
v_k_575_ = v___x_582_;
goto _start;
}
v___jp_584_:
{
lean_object* v___x_585_; lean_object* v___x_586_; lean_object* v___x_587_; lean_object* v___x_588_; 
v___x_585_ = lean_array_fswap(v_as_573_, v_i_574_, v_k_575_);
v___x_586_ = lean_unsigned_to_nat(1u);
v___x_587_ = lean_nat_add(v_i_574_, v___x_586_);
lean_dec(v_i_574_);
v___x_588_ = lean_nat_add(v_k_575_, v___x_586_);
lean_dec(v_k_575_);
v_as_573_ = v___x_585_;
v_i_574_ = v___x_587_;
v_k_575_ = v___x_588_;
goto _start;
}
v___jp_590_:
{
if (v___y_591_ == 0)
{
goto v___jp_580_;
}
else
{
goto v___jp_584_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Compiler_LCNF_AlphaEqv_sortAlts_spec__0_spec__0___redArg___usize___boxed(lean_object* v_hi_606_, lean_object* v_pivot_607_, lean_object* v_as_608_, lean_object* v_i_609_, lean_object* v_k_610_){
_start:
{
size_t v_hi_boxed_611_; size_t v_k_boxed_612_; lean_object* v_res_613_; 
v_hi_boxed_611_ = lean_unbox_usize(v_hi_606_);
lean_dec(v_hi_606_);
v_k_boxed_612_ = lean_unbox_usize(v_k_610_);
lean_dec(v_k_610_);
v_res_613_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Compiler_LCNF_AlphaEqv_sortAlts_spec__0_spec__0___redArg___usize(v_hi_boxed_611_, v_pivot_607_, v_as_608_, v_i_609_, v_k_boxed_612_);
lean_dec_ref(v_pivot_607_);
return v_res_613_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Compiler_LCNF_AlphaEqv_sortAlts_spec__0_spec__0___redArg___boxed(lean_object* v_hi_614_, lean_object* v_pivot_615_, lean_object* v_as_616_, lean_object* v_i_617_, lean_object* v_k_618_){
_start:
{
lean_object* v_res_619_; 
v_res_619_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Compiler_LCNF_AlphaEqv_sortAlts_spec__0_spec__0___redArg(v_hi_614_, v_pivot_615_, v_as_616_, v_i_617_, v_k_618_);
lean_dec_ref(v_pivot_615_);
lean_dec(v_hi_614_);
return v_res_619_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Compiler_LCNF_AlphaEqv_sortAlts_spec__0___redArg___lam__0(uint8_t v___x_620_, lean_object* v_x_621_, lean_object* v_x_622_){
_start:
{
switch(lean_obj_tag(v_x_621_))
{
case 0:
{
switch(lean_obj_tag(v_x_622_))
{
case 2:
{
return v___x_620_;
}
case 0:
{
lean_object* v_ctorName_623_; lean_object* v_ctorName_624_; uint8_t v___x_625_; 
v_ctorName_623_ = lean_ctor_get(v_x_621_, 0);
v_ctorName_624_ = lean_ctor_get(v_x_622_, 0);
v___x_625_ = l_Lean_Name_lt(v_ctorName_623_, v_ctorName_624_);
return v___x_625_;
}
default: 
{
uint8_t v___x_626_; 
v___x_626_ = 0;
return v___x_626_;
}
}
}
case 1:
{
switch(lean_obj_tag(v_x_622_))
{
case 2:
{
return v___x_620_;
}
case 1:
{
lean_object* v_info_627_; lean_object* v_info_628_; lean_object* v_name_629_; lean_object* v_name_630_; uint8_t v___x_631_; 
v_info_627_ = lean_ctor_get(v_x_621_, 0);
v_info_628_ = lean_ctor_get(v_x_622_, 0);
v_name_629_ = lean_ctor_get(v_info_627_, 0);
v_name_630_ = lean_ctor_get(v_info_628_, 0);
v___x_631_ = l_Lean_Name_lt(v_name_629_, v_name_630_);
return v___x_631_;
}
default: 
{
uint8_t v___x_632_; 
v___x_632_ = 0;
return v___x_632_;
}
}
}
default: 
{
uint8_t v___x_633_; 
v___x_633_ = 0;
return v___x_633_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Compiler_LCNF_AlphaEqv_sortAlts_spec__0___redArg___lam__0___boxed(lean_object* v___x_634_, lean_object* v_x_635_, lean_object* v_x_636_){
_start:
{
uint8_t v___x_532__boxed_637_; uint8_t v_res_638_; lean_object* v_r_639_; 
v___x_532__boxed_637_ = lean_unbox(v___x_634_);
v_res_638_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Compiler_LCNF_AlphaEqv_sortAlts_spec__0___redArg___lam__0(v___x_532__boxed_637_, v_x_635_, v_x_636_);
lean_dec_ref(v_x_636_);
lean_dec_ref(v_x_635_);
v_r_639_ = lean_box(v_res_638_);
return v_r_639_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Compiler_LCNF_AlphaEqv_sortAlts_spec__0___redArg(lean_object* v_n_640_, lean_object* v_as_641_, lean_object* v_lo_642_, lean_object* v_hi_643_){
_start:
{
uint8_t v___x_644_; 
v___x_644_ = lean_nat_dec_lt(v_lo_642_, v_hi_643_);
if (v___x_644_ == 0)
{
lean_dec(v_lo_642_);
return v_as_641_;
}
else
{
lean_object* v___y_646_; lean_object* v___x_656_; lean_object* v___x_657_; lean_object* v_mid_658_; lean_object* v___y_660_; lean_object* v___y_666_; lean_object* v___x_671_; lean_object* v___x_672_; uint8_t v___x_673_; 
v___x_656_ = lean_nat_add(v_lo_642_, v_hi_643_);
v___x_657_ = lean_unsigned_to_nat(1u);
v_mid_658_ = lean_nat_shiftr(v___x_656_, v___x_657_);
lean_dec(v___x_656_);
v___x_671_ = lean_array_fget_borrowed(v_as_641_, v_mid_658_);
v___x_672_ = lean_array_fget_borrowed(v_as_641_, v_lo_642_);
v___x_673_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Compiler_LCNF_AlphaEqv_sortAlts_spec__0___redArg___lam__0(v___x_644_, v___x_671_, v___x_672_);
if (v___x_673_ == 0)
{
v___y_666_ = v_as_641_;
goto v___jp_665_;
}
else
{
lean_object* v___x_674_; 
v___x_674_ = lean_array_fswap(v_as_641_, v_lo_642_, v_mid_658_);
v___y_666_ = v___x_674_;
goto v___jp_665_;
}
v___jp_645_:
{
lean_object* v_pivot_647_; lean_object* v___x_648_; lean_object* v_fst_649_; lean_object* v_snd_650_; uint8_t v___x_651_; 
v_pivot_647_ = lean_array_fget(v___y_646_, v_hi_643_);
lean_inc_n(v_lo_642_, 2);
v___x_648_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Compiler_LCNF_AlphaEqv_sortAlts_spec__0_spec__0___redArg(v_hi_643_, v_pivot_647_, v___y_646_, v_lo_642_, v_lo_642_);
lean_dec(v_pivot_647_);
v_fst_649_ = lean_ctor_get(v___x_648_, 0);
lean_inc(v_fst_649_);
v_snd_650_ = lean_ctor_get(v___x_648_, 1);
lean_inc(v_snd_650_);
lean_dec_ref(v___x_648_);
v___x_651_ = lean_nat_dec_le(v_hi_643_, v_fst_649_);
if (v___x_651_ == 0)
{
lean_object* v___x_652_; lean_object* v___x_653_; lean_object* v___x_654_; 
v___x_652_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Compiler_LCNF_AlphaEqv_sortAlts_spec__0___redArg(v_n_640_, v_snd_650_, v_lo_642_, v_fst_649_);
v___x_653_ = lean_unsigned_to_nat(1u);
v___x_654_ = lean_nat_add(v_fst_649_, v___x_653_);
lean_dec(v_fst_649_);
v_as_641_ = v___x_652_;
v_lo_642_ = v___x_654_;
goto _start;
}
else
{
lean_dec(v_fst_649_);
lean_dec(v_lo_642_);
return v_snd_650_;
}
}
v___jp_659_:
{
lean_object* v___x_661_; lean_object* v___x_662_; uint8_t v___x_663_; 
v___x_661_ = lean_array_fget_borrowed(v___y_660_, v_mid_658_);
v___x_662_ = lean_array_fget_borrowed(v___y_660_, v_hi_643_);
v___x_663_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Compiler_LCNF_AlphaEqv_sortAlts_spec__0___redArg___lam__0(v___x_644_, v___x_661_, v___x_662_);
if (v___x_663_ == 0)
{
lean_dec(v_mid_658_);
v___y_646_ = v___y_660_;
goto v___jp_645_;
}
else
{
lean_object* v___x_664_; 
v___x_664_ = lean_array_fswap(v___y_660_, v_mid_658_, v_hi_643_);
lean_dec(v_mid_658_);
v___y_646_ = v___x_664_;
goto v___jp_645_;
}
}
v___jp_665_:
{
lean_object* v___x_667_; lean_object* v___x_668_; uint8_t v___x_669_; 
v___x_667_ = lean_array_fget_borrowed(v___y_666_, v_hi_643_);
v___x_668_ = lean_array_fget_borrowed(v___y_666_, v_lo_642_);
v___x_669_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Compiler_LCNF_AlphaEqv_sortAlts_spec__0___redArg___lam__0(v___x_644_, v___x_667_, v___x_668_);
if (v___x_669_ == 0)
{
v___y_660_ = v___y_666_;
goto v___jp_659_;
}
else
{
lean_object* v___x_670_; 
v___x_670_ = lean_array_fswap(v___y_666_, v_lo_642_, v_hi_643_);
v___y_660_ = v___x_670_;
goto v___jp_659_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Compiler_LCNF_AlphaEqv_sortAlts_spec__0___redArg___boxed(lean_object* v_n_675_, lean_object* v_as_676_, lean_object* v_lo_677_, lean_object* v_hi_678_){
_start:
{
lean_object* v_res_679_; 
v_res_679_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Compiler_LCNF_AlphaEqv_sortAlts_spec__0___redArg(v_n_675_, v_as_676_, v_lo_677_, v_hi_678_);
lean_dec(v_hi_678_);
lean_dec(v_n_675_);
return v_res_679_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_AlphaEqv_sortAlts___redArg(lean_object* v_alts_680_){
_start:
{
lean_object* v___x_681_; lean_object* v___x_682_; uint8_t v___x_683_; 
v___x_681_ = lean_array_get_size(v_alts_680_);
v___x_682_ = lean_unsigned_to_nat(0u);
v___x_683_ = lean_nat_dec_eq(v___x_681_, v___x_682_);
if (v___x_683_ == 0)
{
lean_object* v___x_684_; lean_object* v___x_685_; lean_object* v___y_687_; uint8_t v___x_691_; 
v___x_684_ = lean_unsigned_to_nat(1u);
v___x_685_ = lean_nat_sub(v___x_681_, v___x_684_);
v___x_691_ = lean_nat_dec_le(v___x_682_, v___x_685_);
if (v___x_691_ == 0)
{
lean_inc(v___x_685_);
v___y_687_ = v___x_685_;
goto v___jp_686_;
}
else
{
v___y_687_ = v___x_682_;
goto v___jp_686_;
}
v___jp_686_:
{
uint8_t v___x_688_; 
v___x_688_ = lean_nat_dec_le(v___y_687_, v___x_685_);
if (v___x_688_ == 0)
{
lean_object* v___x_689_; 
lean_dec(v___x_685_);
lean_inc(v___y_687_);
v___x_689_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Compiler_LCNF_AlphaEqv_sortAlts_spec__0___redArg(v___x_681_, v_alts_680_, v___y_687_, v___y_687_);
lean_dec(v___y_687_);
return v___x_689_;
}
else
{
lean_object* v___x_690_; 
v___x_690_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Compiler_LCNF_AlphaEqv_sortAlts_spec__0___redArg(v___x_681_, v_alts_680_, v___y_687_, v___x_685_);
lean_dec(v___x_685_);
return v___x_690_;
}
}
}
else
{
return v_alts_680_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_AlphaEqv_sortAlts(uint8_t v_pu_692_, lean_object* v_alts_693_){
_start:
{
lean_object* v___x_694_; 
v___x_694_ = l_Lean_Compiler_LCNF_AlphaEqv_sortAlts___redArg(v_alts_693_);
return v___x_694_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_AlphaEqv_sortAlts___boxed(lean_object* v_pu_695_, lean_object* v_alts_696_){
_start:
{
uint8_t v_pu_boxed_697_; lean_object* v_res_698_; 
v_pu_boxed_697_ = lean_unbox(v_pu_695_);
v_res_698_ = l_Lean_Compiler_LCNF_AlphaEqv_sortAlts(v_pu_boxed_697_, v_alts_696_);
return v_res_698_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Compiler_LCNF_AlphaEqv_sortAlts_spec__0(lean_object* v_n_699_, lean_object* v_as_700_, lean_object* v_lo_701_, lean_object* v_hi_702_, lean_object* v_w_703_, lean_object* v_hlo_704_, lean_object* v_hhi_705_){
_start:
{
lean_object* v___x_706_; 
v___x_706_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Compiler_LCNF_AlphaEqv_sortAlts_spec__0___redArg(v_n_699_, v_as_700_, v_lo_701_, v_hi_702_);
return v___x_706_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Compiler_LCNF_AlphaEqv_sortAlts_spec__0___boxed(lean_object* v_n_707_, lean_object* v_as_708_, lean_object* v_lo_709_, lean_object* v_hi_710_, lean_object* v_w_711_, lean_object* v_hlo_712_, lean_object* v_hhi_713_){
_start:
{
lean_object* v_res_714_; 
v_res_714_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Compiler_LCNF_AlphaEqv_sortAlts_spec__0(v_n_707_, v_as_708_, v_lo_709_, v_hi_710_, v_w_711_, v_hlo_712_, v_hhi_713_);
lean_dec(v_hi_710_);
lean_dec(v_n_707_);
return v_res_714_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Compiler_LCNF_AlphaEqv_sortAlts_spec__0_spec__0(lean_object* v_n_715_, lean_object* v_lo_716_, lean_object* v_hi_717_, lean_object* v_hhi_718_, lean_object* v_pivot_719_, lean_object* v_as_720_, lean_object* v_i_721_, lean_object* v_k_722_, lean_object* v_ilo_723_, lean_object* v_ik_724_, lean_object* v_w_725_){
_start:
{
lean_object* v___x_726_; 
v___x_726_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Compiler_LCNF_AlphaEqv_sortAlts_spec__0_spec__0___redArg(v_hi_717_, v_pivot_719_, v_as_720_, v_i_721_, v_k_722_);
return v___x_726_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Compiler_LCNF_AlphaEqv_sortAlts_spec__0_spec__0___boxed(lean_object* v_n_727_, lean_object* v_lo_728_, lean_object* v_hi_729_, lean_object* v_hhi_730_, lean_object* v_pivot_731_, lean_object* v_as_732_, lean_object* v_i_733_, lean_object* v_k_734_, lean_object* v_ilo_735_, lean_object* v_ik_736_, lean_object* v_w_737_){
_start:
{
lean_object* v_res_738_; 
v_res_738_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_Compiler_LCNF_AlphaEqv_sortAlts_spec__0_spec__0(v_n_727_, v_lo_728_, v_hi_729_, v_hhi_730_, v_pivot_731_, v_as_732_, v_i_733_, v_k_734_, v_ilo_735_, v_ik_736_, v_w_737_);
lean_dec_ref(v_pivot_731_);
lean_dec(v_hi_729_);
lean_dec(v_lo_728_);
lean_dec(v_n_727_);
return v_res_738_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lean_Compiler_LCNF_AlphaEqv_eqv_spec__3(lean_object* v_x_739_, lean_object* v_x_740_){
_start:
{
if (lean_obj_tag(v_x_739_) == 0)
{
if (lean_obj_tag(v_x_740_) == 0)
{
uint8_t v___x_741_; 
v___x_741_ = 1;
return v___x_741_;
}
else
{
uint8_t v___x_742_; 
v___x_742_ = 0;
return v___x_742_;
}
}
else
{
if (lean_obj_tag(v_x_740_) == 0)
{
uint8_t v___x_743_; 
v___x_743_ = 0;
return v___x_743_;
}
else
{
lean_object* v_val_744_; lean_object* v_val_745_; uint8_t v___x_746_; 
v_val_744_ = lean_ctor_get(v_x_739_, 0);
v_val_745_ = lean_ctor_get(v_x_740_, 0);
v___x_746_ = lean_nat_dec_eq(v_val_744_, v_val_745_);
return v___x_746_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lean_Compiler_LCNF_AlphaEqv_eqv_spec__3___boxed(lean_object* v_x_747_, lean_object* v_x_748_){
_start:
{
uint8_t v_res_749_; lean_object* v_r_750_; 
v_res_749_ = l_instBEqOption_beq___at___00Lean_Compiler_LCNF_AlphaEqv_eqv_spec__3(v_x_747_, v_x_748_);
lean_dec(v_x_748_);
lean_dec(v_x_747_);
v_r_750_ = lean_box(v_res_749_);
return v_r_750_;
}
}
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_AlphaEqv_eqv(uint8_t v_pu_754_, lean_object* v_code_u2081_755_, lean_object* v_code_u2082_756_, lean_object* v_a_757_){
_start:
{
switch(lean_obj_tag(v_code_u2081_755_))
{
case 0:
{
if (lean_obj_tag(v_code_u2082_756_) == 0)
{
lean_object* v_decl_758_; lean_object* v_decl_759_; lean_object* v_k_760_; lean_object* v_k_761_; lean_object* v_fvarId_762_; lean_object* v_type_763_; lean_object* v_value_764_; lean_object* v_fvarId_765_; lean_object* v_type_766_; lean_object* v_value_767_; uint8_t v___x_768_; 
v_decl_758_ = lean_ctor_get(v_code_u2081_755_, 0);
lean_inc_ref(v_decl_758_);
v_decl_759_ = lean_ctor_get(v_code_u2082_756_, 0);
lean_inc_ref(v_decl_759_);
v_k_760_ = lean_ctor_get(v_code_u2081_755_, 1);
lean_inc_ref(v_k_760_);
lean_dec_ref_known(v_code_u2081_755_, 2);
v_k_761_ = lean_ctor_get(v_code_u2082_756_, 1);
lean_inc_ref(v_k_761_);
lean_dec_ref_known(v_code_u2082_756_, 2);
v_fvarId_762_ = lean_ctor_get(v_decl_758_, 0);
lean_inc(v_fvarId_762_);
v_type_763_ = lean_ctor_get(v_decl_758_, 2);
lean_inc_ref(v_type_763_);
v_value_764_ = lean_ctor_get(v_decl_758_, 3);
lean_inc(v_value_764_);
lean_dec_ref(v_decl_758_);
v_fvarId_765_ = lean_ctor_get(v_decl_759_, 0);
lean_inc(v_fvarId_765_);
v_type_766_ = lean_ctor_get(v_decl_759_, 2);
lean_inc_ref(v_type_766_);
v_value_767_ = lean_ctor_get(v_decl_759_, 3);
lean_inc(v_value_767_);
lean_dec_ref(v_decl_759_);
v___x_768_ = l_Lean_Compiler_LCNF_AlphaEqv_eqvType(v_type_763_, v_type_766_, v_a_757_);
lean_dec_ref(v_type_766_);
lean_dec_ref(v_type_763_);
if (v___x_768_ == 0)
{
lean_dec(v_value_767_);
lean_dec(v_fvarId_765_);
lean_dec(v_value_764_);
lean_dec(v_fvarId_762_);
lean_dec_ref(v_k_761_);
lean_dec_ref(v_k_760_);
lean_dec(v_a_757_);
return v___x_768_;
}
else
{
uint8_t v___x_769_; 
v___x_769_ = l_Lean_Compiler_LCNF_AlphaEqv_eqvLetValue(v_pu_754_, v_value_764_, v_value_767_, v_a_757_);
lean_dec(v_value_764_);
if (v___x_769_ == 0)
{
lean_dec(v_fvarId_765_);
lean_dec(v_fvarId_762_);
lean_dec_ref(v_k_761_);
lean_dec_ref(v_k_760_);
lean_dec(v_a_757_);
return v___x_769_;
}
else
{
lean_object* v___x_770_; 
v___x_770_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_instSingletonFVarIdFVarIdSet_spec__1___redArg(v_fvarId_765_, v_fvarId_762_, v_a_757_);
v_code_u2081_755_ = v_k_760_;
v_code_u2082_756_ = v_k_761_;
v_a_757_ = v___x_770_;
goto _start;
}
}
}
else
{
uint8_t v___x_772_; 
lean_dec_ref_known(v_code_u2081_755_, 2);
lean_dec(v_a_757_);
lean_dec_ref(v_code_u2082_756_);
v___x_772_ = 0;
return v___x_772_;
}
}
case 1:
{
if (lean_obj_tag(v_code_u2082_756_) == 1)
{
lean_object* v_decl_773_; lean_object* v_decl_774_; lean_object* v_k_775_; lean_object* v_k_776_; lean_object* v_fvarId_777_; lean_object* v_params_778_; lean_object* v_type_779_; lean_object* v_value_780_; lean_object* v_fvarId_781_; lean_object* v_params_782_; lean_object* v_type_783_; lean_object* v_value_784_; uint8_t v___x_785_; 
v_decl_773_ = lean_ctor_get(v_code_u2081_755_, 0);
lean_inc_ref(v_decl_773_);
v_decl_774_ = lean_ctor_get(v_code_u2082_756_, 0);
lean_inc_ref(v_decl_774_);
v_k_775_ = lean_ctor_get(v_code_u2081_755_, 1);
lean_inc_ref(v_k_775_);
lean_dec_ref_known(v_code_u2081_755_, 2);
v_k_776_ = lean_ctor_get(v_code_u2082_756_, 1);
lean_inc_ref(v_k_776_);
lean_dec_ref_known(v_code_u2082_756_, 2);
v_fvarId_777_ = lean_ctor_get(v_decl_773_, 0);
lean_inc(v_fvarId_777_);
v_params_778_ = lean_ctor_get(v_decl_773_, 2);
lean_inc_ref(v_params_778_);
v_type_779_ = lean_ctor_get(v_decl_773_, 3);
lean_inc_ref(v_type_779_);
v_value_780_ = lean_ctor_get(v_decl_773_, 4);
lean_inc_ref(v_value_780_);
lean_dec_ref(v_decl_773_);
v_fvarId_781_ = lean_ctor_get(v_decl_774_, 0);
lean_inc(v_fvarId_781_);
v_params_782_ = lean_ctor_get(v_decl_774_, 2);
lean_inc_ref(v_params_782_);
v_type_783_ = lean_ctor_get(v_decl_774_, 3);
lean_inc_ref(v_type_783_);
v_value_784_ = lean_ctor_get(v_decl_774_, 4);
lean_inc_ref(v_value_784_);
lean_dec_ref(v_decl_774_);
v___x_785_ = l_Lean_Compiler_LCNF_AlphaEqv_eqvType(v_type_779_, v_type_783_, v_a_757_);
lean_dec_ref(v_type_783_);
lean_dec_ref(v_type_779_);
if (v___x_785_ == 0)
{
lean_dec_ref(v_value_784_);
lean_dec_ref(v_params_782_);
lean_dec(v_fvarId_781_);
lean_dec_ref(v_value_780_);
lean_dec_ref(v_params_778_);
lean_dec(v_fvarId_777_);
lean_dec_ref(v_k_776_);
lean_dec_ref(v_k_775_);
lean_dec(v_a_757_);
return v___x_785_;
}
else
{
lean_object* v___x_786_; lean_object* v___x_787_; uint8_t v___x_788_; 
v___x_786_ = lean_array_get_size(v_params_782_);
v___x_787_ = lean_array_get_size(v_params_778_);
v___x_788_ = lean_nat_dec_eq(v___x_786_, v___x_787_);
if (v___x_788_ == 0)
{
lean_dec_ref(v_value_784_);
lean_dec_ref(v_params_782_);
lean_dec(v_fvarId_781_);
lean_dec_ref(v_value_780_);
lean_dec_ref(v_params_778_);
lean_dec(v_fvarId_777_);
lean_dec_ref(v_k_776_);
lean_dec_ref(v_k_775_);
lean_dec(v_a_757_);
return v___x_788_;
}
else
{
lean_object* v___x_789_; uint8_t v___x_790_; 
v___x_789_ = lean_unsigned_to_nat(0u);
lean_inc(v_a_757_);
v___x_790_ = l___private_Lean_Compiler_LCNF_AlphaEqv_0__Lean_Compiler_LCNF_AlphaEqv_withParams_go___at___00Lean_Compiler_LCNF_AlphaEqv_eqvAlts_spec__0___redArg(v_pu_754_, v_value_780_, v_value_784_, v_params_778_, v_params_782_, v___x_789_, v_a_757_);
lean_dec_ref(v_params_782_);
lean_dec_ref(v_params_778_);
if (v___x_790_ == 0)
{
lean_dec(v_fvarId_781_);
lean_dec(v_fvarId_777_);
lean_dec_ref(v_k_776_);
lean_dec_ref(v_k_775_);
lean_dec(v_a_757_);
return v___x_790_;
}
else
{
lean_object* v___x_791_; 
v___x_791_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_instSingletonFVarIdFVarIdSet_spec__1___redArg(v_fvarId_781_, v_fvarId_777_, v_a_757_);
v_code_u2081_755_ = v_k_775_;
v_code_u2082_756_ = v_k_776_;
v_a_757_ = v___x_791_;
goto _start;
}
}
}
}
else
{
uint8_t v___x_793_; 
lean_dec_ref_known(v_code_u2081_755_, 2);
lean_dec(v_a_757_);
lean_dec_ref(v_code_u2082_756_);
v___x_793_ = 0;
return v___x_793_;
}
}
case 2:
{
if (lean_obj_tag(v_code_u2082_756_) == 2)
{
lean_object* v_decl_794_; lean_object* v_decl_795_; lean_object* v_k_796_; lean_object* v_k_797_; lean_object* v_fvarId_798_; lean_object* v_params_799_; lean_object* v_type_800_; lean_object* v_value_801_; lean_object* v_fvarId_802_; lean_object* v_params_803_; lean_object* v_type_804_; lean_object* v_value_805_; uint8_t v___x_806_; 
v_decl_794_ = lean_ctor_get(v_code_u2081_755_, 0);
lean_inc_ref(v_decl_794_);
v_decl_795_ = lean_ctor_get(v_code_u2082_756_, 0);
lean_inc_ref(v_decl_795_);
v_k_796_ = lean_ctor_get(v_code_u2081_755_, 1);
lean_inc_ref(v_k_796_);
lean_dec_ref_known(v_code_u2081_755_, 2);
v_k_797_ = lean_ctor_get(v_code_u2082_756_, 1);
lean_inc_ref(v_k_797_);
lean_dec_ref_known(v_code_u2082_756_, 2);
v_fvarId_798_ = lean_ctor_get(v_decl_794_, 0);
lean_inc(v_fvarId_798_);
v_params_799_ = lean_ctor_get(v_decl_794_, 2);
lean_inc_ref(v_params_799_);
v_type_800_ = lean_ctor_get(v_decl_794_, 3);
lean_inc_ref(v_type_800_);
v_value_801_ = lean_ctor_get(v_decl_794_, 4);
lean_inc_ref(v_value_801_);
lean_dec_ref(v_decl_794_);
v_fvarId_802_ = lean_ctor_get(v_decl_795_, 0);
lean_inc(v_fvarId_802_);
v_params_803_ = lean_ctor_get(v_decl_795_, 2);
lean_inc_ref(v_params_803_);
v_type_804_ = lean_ctor_get(v_decl_795_, 3);
lean_inc_ref(v_type_804_);
v_value_805_ = lean_ctor_get(v_decl_795_, 4);
lean_inc_ref(v_value_805_);
lean_dec_ref(v_decl_795_);
v___x_806_ = l_Lean_Compiler_LCNF_AlphaEqv_eqvType(v_type_800_, v_type_804_, v_a_757_);
lean_dec_ref(v_type_804_);
lean_dec_ref(v_type_800_);
if (v___x_806_ == 0)
{
lean_dec_ref(v_value_805_);
lean_dec_ref(v_params_803_);
lean_dec(v_fvarId_802_);
lean_dec_ref(v_value_801_);
lean_dec_ref(v_params_799_);
lean_dec(v_fvarId_798_);
lean_dec_ref(v_k_797_);
lean_dec_ref(v_k_796_);
lean_dec(v_a_757_);
return v___x_806_;
}
else
{
lean_object* v___x_807_; lean_object* v___x_808_; uint8_t v___x_809_; 
v___x_807_ = lean_array_get_size(v_params_803_);
v___x_808_ = lean_array_get_size(v_params_799_);
v___x_809_ = lean_nat_dec_eq(v___x_807_, v___x_808_);
if (v___x_809_ == 0)
{
lean_dec_ref(v_value_805_);
lean_dec_ref(v_params_803_);
lean_dec(v_fvarId_802_);
lean_dec_ref(v_value_801_);
lean_dec_ref(v_params_799_);
lean_dec(v_fvarId_798_);
lean_dec_ref(v_k_797_);
lean_dec_ref(v_k_796_);
lean_dec(v_a_757_);
return v___x_809_;
}
else
{
lean_object* v___x_810_; uint8_t v___x_811_; 
v___x_810_ = lean_unsigned_to_nat(0u);
lean_inc(v_a_757_);
v___x_811_ = l___private_Lean_Compiler_LCNF_AlphaEqv_0__Lean_Compiler_LCNF_AlphaEqv_withParams_go___at___00Lean_Compiler_LCNF_AlphaEqv_eqvAlts_spec__0___redArg(v_pu_754_, v_value_801_, v_value_805_, v_params_799_, v_params_803_, v___x_810_, v_a_757_);
lean_dec_ref(v_params_803_);
lean_dec_ref(v_params_799_);
if (v___x_811_ == 0)
{
lean_dec(v_fvarId_802_);
lean_dec(v_fvarId_798_);
lean_dec_ref(v_k_797_);
lean_dec_ref(v_k_796_);
lean_dec(v_a_757_);
return v___x_811_;
}
else
{
lean_object* v___x_812_; 
v___x_812_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_instSingletonFVarIdFVarIdSet_spec__1___redArg(v_fvarId_802_, v_fvarId_798_, v_a_757_);
v_code_u2081_755_ = v_k_796_;
v_code_u2082_756_ = v_k_797_;
v_a_757_ = v___x_812_;
goto _start;
}
}
}
}
else
{
uint8_t v___x_814_; 
lean_dec_ref_known(v_code_u2081_755_, 2);
lean_dec(v_a_757_);
lean_dec_ref(v_code_u2082_756_);
v___x_814_ = 0;
return v___x_814_;
}
}
case 3:
{
if (lean_obj_tag(v_code_u2082_756_) == 3)
{
lean_object* v_fvarId_815_; lean_object* v_args_816_; lean_object* v_fvarId_817_; lean_object* v_args_818_; uint8_t v___x_819_; 
v_fvarId_815_ = lean_ctor_get(v_code_u2081_755_, 0);
lean_inc(v_fvarId_815_);
v_args_816_ = lean_ctor_get(v_code_u2081_755_, 1);
lean_inc_ref(v_args_816_);
lean_dec_ref_known(v_code_u2081_755_, 2);
v_fvarId_817_ = lean_ctor_get(v_code_u2082_756_, 0);
lean_inc(v_fvarId_817_);
v_args_818_ = lean_ctor_get(v_code_u2082_756_, 1);
lean_inc_ref(v_args_818_);
lean_dec_ref_known(v_code_u2082_756_, 2);
v___x_819_ = l_Lean_Compiler_LCNF_AlphaEqv_eqvFVar(v_fvarId_815_, v_fvarId_817_, v_a_757_);
lean_dec(v_fvarId_817_);
lean_dec(v_fvarId_815_);
if (v___x_819_ == 0)
{
lean_dec_ref(v_args_818_);
lean_dec_ref(v_args_816_);
lean_dec(v_a_757_);
return v___x_819_;
}
else
{
uint8_t v___x_820_; 
v___x_820_ = l_Lean_Compiler_LCNF_AlphaEqv_eqvArgs(v_pu_754_, v_args_816_, v_args_818_, v_a_757_);
lean_dec(v_a_757_);
lean_dec_ref(v_args_816_);
return v___x_820_;
}
}
else
{
uint8_t v___x_821_; 
lean_dec_ref_known(v_code_u2081_755_, 2);
lean_dec(v_a_757_);
lean_dec_ref(v_code_u2082_756_);
v___x_821_ = 0;
return v___x_821_;
}
}
case 4:
{
if (lean_obj_tag(v_code_u2082_756_) == 4)
{
lean_object* v_cases_822_; lean_object* v_cases_823_; lean_object* v_resultType_824_; lean_object* v_discr_825_; lean_object* v_alts_826_; lean_object* v_resultType_827_; lean_object* v_discr_828_; lean_object* v_alts_829_; uint8_t v___x_830_; 
v_cases_822_ = lean_ctor_get(v_code_u2081_755_, 0);
lean_inc_ref(v_cases_822_);
lean_dec_ref_known(v_code_u2081_755_, 1);
v_cases_823_ = lean_ctor_get(v_code_u2082_756_, 0);
lean_inc_ref(v_cases_823_);
lean_dec_ref_known(v_code_u2082_756_, 1);
v_resultType_824_ = lean_ctor_get(v_cases_822_, 1);
lean_inc_ref(v_resultType_824_);
v_discr_825_ = lean_ctor_get(v_cases_822_, 2);
lean_inc(v_discr_825_);
v_alts_826_ = lean_ctor_get(v_cases_822_, 3);
lean_inc_ref(v_alts_826_);
lean_dec_ref(v_cases_822_);
v_resultType_827_ = lean_ctor_get(v_cases_823_, 1);
lean_inc_ref(v_resultType_827_);
v_discr_828_ = lean_ctor_get(v_cases_823_, 2);
lean_inc(v_discr_828_);
v_alts_829_ = lean_ctor_get(v_cases_823_, 3);
lean_inc_ref(v_alts_829_);
lean_dec_ref(v_cases_823_);
v___x_830_ = l_Lean_Compiler_LCNF_AlphaEqv_eqvFVar(v_discr_825_, v_discr_828_, v_a_757_);
lean_dec(v_discr_828_);
lean_dec(v_discr_825_);
if (v___x_830_ == 0)
{
lean_dec_ref(v_alts_829_);
lean_dec_ref(v_resultType_827_);
lean_dec_ref(v_alts_826_);
lean_dec_ref(v_resultType_824_);
lean_dec(v_a_757_);
return v___x_830_;
}
else
{
uint8_t v___x_831_; 
v___x_831_ = l_Lean_Compiler_LCNF_AlphaEqv_eqvType(v_resultType_824_, v_resultType_827_, v_a_757_);
lean_dec_ref(v_resultType_827_);
lean_dec_ref(v_resultType_824_);
if (v___x_831_ == 0)
{
lean_dec_ref(v_alts_829_);
lean_dec_ref(v_alts_826_);
lean_dec(v_a_757_);
return v___x_831_;
}
else
{
uint8_t v___x_832_; 
v___x_832_ = l_Lean_Compiler_LCNF_AlphaEqv_eqvAlts(v_pu_754_, v_alts_826_, v_alts_829_, v_a_757_);
lean_dec(v_a_757_);
return v___x_832_;
}
}
}
else
{
uint8_t v___x_833_; 
lean_dec_ref_known(v_code_u2081_755_, 1);
lean_dec(v_a_757_);
lean_dec_ref(v_code_u2082_756_);
v___x_833_ = 0;
return v___x_833_;
}
}
case 5:
{
if (lean_obj_tag(v_code_u2082_756_) == 5)
{
lean_object* v_fvarId_834_; lean_object* v_fvarId_835_; uint8_t v___x_836_; 
v_fvarId_834_ = lean_ctor_get(v_code_u2081_755_, 0);
lean_inc(v_fvarId_834_);
lean_dec_ref_known(v_code_u2081_755_, 1);
v_fvarId_835_ = lean_ctor_get(v_code_u2082_756_, 0);
lean_inc(v_fvarId_835_);
lean_dec_ref_known(v_code_u2082_756_, 1);
v___x_836_ = l_Lean_Compiler_LCNF_AlphaEqv_eqvFVar(v_fvarId_834_, v_fvarId_835_, v_a_757_);
lean_dec(v_a_757_);
lean_dec(v_fvarId_835_);
lean_dec(v_fvarId_834_);
return v___x_836_;
}
else
{
uint8_t v___x_837_; 
lean_dec_ref_known(v_code_u2081_755_, 1);
lean_dec(v_a_757_);
lean_dec_ref(v_code_u2082_756_);
v___x_837_ = 0;
return v___x_837_;
}
}
case 6:
{
if (lean_obj_tag(v_code_u2082_756_) == 6)
{
lean_object* v_type_838_; lean_object* v_type_839_; uint8_t v___x_840_; 
v_type_838_ = lean_ctor_get(v_code_u2081_755_, 0);
lean_inc_ref(v_type_838_);
lean_dec_ref_known(v_code_u2081_755_, 1);
v_type_839_ = lean_ctor_get(v_code_u2082_756_, 0);
lean_inc_ref(v_type_839_);
lean_dec_ref_known(v_code_u2082_756_, 1);
v___x_840_ = l_Lean_Compiler_LCNF_AlphaEqv_eqvType(v_type_838_, v_type_839_, v_a_757_);
lean_dec(v_a_757_);
lean_dec_ref(v_type_839_);
lean_dec_ref(v_type_838_);
return v___x_840_;
}
else
{
uint8_t v___x_841_; 
lean_dec_ref_known(v_code_u2081_755_, 1);
lean_dec(v_a_757_);
lean_dec_ref(v_code_u2082_756_);
v___x_841_ = 0;
return v___x_841_;
}
}
case 7:
{
if (lean_obj_tag(v_code_u2082_756_) == 7)
{
lean_object* v_fvarId_842_; lean_object* v_i_843_; lean_object* v_y_844_; lean_object* v_k_845_; lean_object* v_fvarId_846_; lean_object* v_i_847_; lean_object* v_y_848_; lean_object* v_k_849_; uint8_t v___x_850_; 
v_fvarId_842_ = lean_ctor_get(v_code_u2081_755_, 0);
lean_inc(v_fvarId_842_);
v_i_843_ = lean_ctor_get(v_code_u2081_755_, 1);
lean_inc(v_i_843_);
v_y_844_ = lean_ctor_get(v_code_u2081_755_, 2);
lean_inc(v_y_844_);
v_k_845_ = lean_ctor_get(v_code_u2081_755_, 3);
lean_inc_ref(v_k_845_);
lean_dec_ref_known(v_code_u2081_755_, 4);
v_fvarId_846_ = lean_ctor_get(v_code_u2082_756_, 0);
lean_inc(v_fvarId_846_);
v_i_847_ = lean_ctor_get(v_code_u2082_756_, 1);
lean_inc(v_i_847_);
v_y_848_ = lean_ctor_get(v_code_u2082_756_, 2);
lean_inc(v_y_848_);
v_k_849_ = lean_ctor_get(v_code_u2082_756_, 3);
lean_inc_ref(v_k_849_);
lean_dec_ref_known(v_code_u2082_756_, 4);
v___x_850_ = lean_nat_dec_eq(v_i_843_, v_i_847_);
lean_dec(v_i_847_);
lean_dec(v_i_843_);
if (v___x_850_ == 0)
{
lean_dec_ref(v_k_849_);
lean_dec(v_y_848_);
lean_dec(v_fvarId_846_);
lean_dec_ref(v_k_845_);
lean_dec(v_y_844_);
lean_dec(v_fvarId_842_);
lean_dec(v_a_757_);
return v___x_850_;
}
else
{
uint8_t v___x_851_; 
v___x_851_ = l_Lean_Compiler_LCNF_AlphaEqv_eqvFVar(v_fvarId_842_, v_fvarId_846_, v_a_757_);
lean_dec(v_fvarId_846_);
lean_dec(v_fvarId_842_);
if (v___x_851_ == 0)
{
lean_dec_ref(v_k_849_);
lean_dec(v_y_848_);
lean_dec_ref(v_k_845_);
lean_dec(v_y_844_);
lean_dec(v_a_757_);
return v___x_851_;
}
else
{
uint8_t v___x_852_; 
v___x_852_ = l_Lean_Compiler_LCNF_AlphaEqv_eqvArg___redArg(v_y_844_, v_y_848_, v_a_757_);
lean_dec(v_y_848_);
lean_dec(v_y_844_);
if (v___x_852_ == 0)
{
lean_dec_ref(v_k_849_);
lean_dec_ref(v_k_845_);
lean_dec(v_a_757_);
return v___x_852_;
}
else
{
v_code_u2081_755_ = v_k_845_;
v_code_u2082_756_ = v_k_849_;
goto _start;
}
}
}
}
else
{
uint8_t v___x_854_; 
lean_dec_ref_known(v_code_u2081_755_, 4);
lean_dec(v_a_757_);
lean_dec_ref(v_code_u2082_756_);
v___x_854_ = 0;
return v___x_854_;
}
}
case 8:
{
if (lean_obj_tag(v_code_u2082_756_) == 8)
{
lean_object* v_fvarId_855_; lean_object* v_i_856_; lean_object* v_y_857_; lean_object* v_k_858_; lean_object* v_fvarId_859_; lean_object* v_i_860_; lean_object* v_y_861_; lean_object* v_k_862_; uint8_t v___x_863_; 
v_fvarId_855_ = lean_ctor_get(v_code_u2081_755_, 0);
lean_inc(v_fvarId_855_);
v_i_856_ = lean_ctor_get(v_code_u2081_755_, 1);
lean_inc(v_i_856_);
v_y_857_ = lean_ctor_get(v_code_u2081_755_, 2);
lean_inc(v_y_857_);
v_k_858_ = lean_ctor_get(v_code_u2081_755_, 3);
lean_inc_ref(v_k_858_);
lean_dec_ref_known(v_code_u2081_755_, 4);
v_fvarId_859_ = lean_ctor_get(v_code_u2082_756_, 0);
lean_inc(v_fvarId_859_);
v_i_860_ = lean_ctor_get(v_code_u2082_756_, 1);
lean_inc(v_i_860_);
v_y_861_ = lean_ctor_get(v_code_u2082_756_, 2);
lean_inc(v_y_861_);
v_k_862_ = lean_ctor_get(v_code_u2082_756_, 3);
lean_inc_ref(v_k_862_);
lean_dec_ref_known(v_code_u2082_756_, 4);
v___x_863_ = lean_nat_dec_eq(v_i_856_, v_i_860_);
lean_dec(v_i_860_);
lean_dec(v_i_856_);
if (v___x_863_ == 0)
{
lean_dec_ref(v_k_862_);
lean_dec(v_y_861_);
lean_dec(v_fvarId_859_);
lean_dec_ref(v_k_858_);
lean_dec(v_y_857_);
lean_dec(v_fvarId_855_);
lean_dec(v_a_757_);
return v___x_863_;
}
else
{
uint8_t v___x_864_; 
v___x_864_ = l_Lean_Compiler_LCNF_AlphaEqv_eqvFVar(v_fvarId_855_, v_fvarId_859_, v_a_757_);
lean_dec(v_fvarId_859_);
lean_dec(v_fvarId_855_);
if (v___x_864_ == 0)
{
lean_dec_ref(v_k_862_);
lean_dec(v_y_861_);
lean_dec_ref(v_k_858_);
lean_dec(v_y_857_);
lean_dec(v_a_757_);
return v___x_864_;
}
else
{
uint8_t v___x_865_; 
v___x_865_ = l_Lean_Compiler_LCNF_AlphaEqv_eqvFVar(v_y_857_, v_y_861_, v_a_757_);
lean_dec(v_y_861_);
lean_dec(v_y_857_);
if (v___x_865_ == 0)
{
lean_dec_ref(v_k_862_);
lean_dec_ref(v_k_858_);
lean_dec(v_a_757_);
return v___x_865_;
}
else
{
v_code_u2081_755_ = v_k_858_;
v_code_u2082_756_ = v_k_862_;
goto _start;
}
}
}
}
else
{
uint8_t v___x_867_; 
lean_dec_ref_known(v_code_u2081_755_, 4);
lean_dec(v_a_757_);
lean_dec_ref(v_code_u2082_756_);
v___x_867_ = 0;
return v___x_867_;
}
}
case 9:
{
if (lean_obj_tag(v_code_u2082_756_) == 9)
{
lean_object* v_fvarId_868_; lean_object* v_i_869_; lean_object* v_offset_870_; lean_object* v_y_871_; lean_object* v_ty_872_; lean_object* v_k_873_; lean_object* v_fvarId_874_; lean_object* v_i_875_; lean_object* v_offset_876_; lean_object* v_y_877_; lean_object* v_ty_878_; lean_object* v_k_879_; uint8_t v___x_880_; 
v_fvarId_868_ = lean_ctor_get(v_code_u2081_755_, 0);
lean_inc(v_fvarId_868_);
v_i_869_ = lean_ctor_get(v_code_u2081_755_, 1);
lean_inc(v_i_869_);
v_offset_870_ = lean_ctor_get(v_code_u2081_755_, 2);
lean_inc(v_offset_870_);
v_y_871_ = lean_ctor_get(v_code_u2081_755_, 3);
lean_inc(v_y_871_);
v_ty_872_ = lean_ctor_get(v_code_u2081_755_, 4);
lean_inc_ref(v_ty_872_);
v_k_873_ = lean_ctor_get(v_code_u2081_755_, 5);
lean_inc_ref(v_k_873_);
lean_dec_ref_known(v_code_u2081_755_, 6);
v_fvarId_874_ = lean_ctor_get(v_code_u2082_756_, 0);
lean_inc(v_fvarId_874_);
v_i_875_ = lean_ctor_get(v_code_u2082_756_, 1);
lean_inc(v_i_875_);
v_offset_876_ = lean_ctor_get(v_code_u2082_756_, 2);
lean_inc(v_offset_876_);
v_y_877_ = lean_ctor_get(v_code_u2082_756_, 3);
lean_inc(v_y_877_);
v_ty_878_ = lean_ctor_get(v_code_u2082_756_, 4);
lean_inc_ref(v_ty_878_);
v_k_879_ = lean_ctor_get(v_code_u2082_756_, 5);
lean_inc_ref(v_k_879_);
lean_dec_ref_known(v_code_u2082_756_, 6);
v___x_880_ = lean_nat_dec_eq(v_i_869_, v_i_875_);
lean_dec(v_i_875_);
lean_dec(v_i_869_);
if (v___x_880_ == 0)
{
lean_dec_ref(v_k_879_);
lean_dec_ref(v_ty_878_);
lean_dec(v_y_877_);
lean_dec(v_offset_876_);
lean_dec(v_fvarId_874_);
lean_dec_ref(v_k_873_);
lean_dec_ref(v_ty_872_);
lean_dec(v_y_871_);
lean_dec(v_offset_870_);
lean_dec(v_fvarId_868_);
lean_dec(v_a_757_);
return v___x_880_;
}
else
{
uint8_t v___x_881_; 
v___x_881_ = lean_nat_dec_eq(v_offset_870_, v_offset_876_);
lean_dec(v_offset_876_);
lean_dec(v_offset_870_);
if (v___x_881_ == 0)
{
lean_dec_ref(v_k_879_);
lean_dec_ref(v_ty_878_);
lean_dec(v_y_877_);
lean_dec(v_fvarId_874_);
lean_dec_ref(v_k_873_);
lean_dec_ref(v_ty_872_);
lean_dec(v_y_871_);
lean_dec(v_fvarId_868_);
lean_dec(v_a_757_);
return v___x_881_;
}
else
{
uint8_t v___x_882_; 
v___x_882_ = l_Lean_Compiler_LCNF_AlphaEqv_eqvFVar(v_fvarId_868_, v_fvarId_874_, v_a_757_);
lean_dec(v_fvarId_874_);
lean_dec(v_fvarId_868_);
if (v___x_882_ == 0)
{
lean_dec_ref(v_k_879_);
lean_dec_ref(v_ty_878_);
lean_dec(v_y_877_);
lean_dec_ref(v_k_873_);
lean_dec_ref(v_ty_872_);
lean_dec(v_y_871_);
lean_dec(v_a_757_);
return v___x_882_;
}
else
{
uint8_t v___x_883_; 
v___x_883_ = l_Lean_Compiler_LCNF_AlphaEqv_eqvFVar(v_y_871_, v_y_877_, v_a_757_);
lean_dec(v_y_877_);
lean_dec(v_y_871_);
if (v___x_883_ == 0)
{
lean_dec_ref(v_k_879_);
lean_dec_ref(v_ty_878_);
lean_dec_ref(v_k_873_);
lean_dec_ref(v_ty_872_);
lean_dec(v_a_757_);
return v___x_883_;
}
else
{
uint8_t v___x_884_; 
v___x_884_ = l_Lean_Compiler_LCNF_AlphaEqv_eqvType(v_ty_872_, v_ty_878_, v_a_757_);
lean_dec_ref(v_ty_878_);
lean_dec_ref(v_ty_872_);
if (v___x_884_ == 0)
{
lean_dec_ref(v_k_879_);
lean_dec_ref(v_k_873_);
lean_dec(v_a_757_);
return v___x_884_;
}
else
{
v_code_u2081_755_ = v_k_873_;
v_code_u2082_756_ = v_k_879_;
goto _start;
}
}
}
}
}
}
else
{
uint8_t v___x_886_; 
lean_dec_ref_known(v_code_u2081_755_, 6);
lean_dec(v_a_757_);
lean_dec_ref(v_code_u2082_756_);
v___x_886_ = 0;
return v___x_886_;
}
}
case 10:
{
if (lean_obj_tag(v_code_u2082_756_) == 10)
{
lean_object* v_fvarId_887_; lean_object* v_cidx_888_; lean_object* v_k_889_; lean_object* v_fvarId_890_; lean_object* v_cidx_891_; lean_object* v_k_892_; uint8_t v___x_893_; 
v_fvarId_887_ = lean_ctor_get(v_code_u2081_755_, 0);
lean_inc(v_fvarId_887_);
v_cidx_888_ = lean_ctor_get(v_code_u2081_755_, 1);
lean_inc(v_cidx_888_);
v_k_889_ = lean_ctor_get(v_code_u2081_755_, 2);
lean_inc_ref(v_k_889_);
lean_dec_ref_known(v_code_u2081_755_, 3);
v_fvarId_890_ = lean_ctor_get(v_code_u2082_756_, 0);
lean_inc(v_fvarId_890_);
v_cidx_891_ = lean_ctor_get(v_code_u2082_756_, 1);
lean_inc(v_cidx_891_);
v_k_892_ = lean_ctor_get(v_code_u2082_756_, 2);
lean_inc_ref(v_k_892_);
lean_dec_ref_known(v_code_u2082_756_, 3);
v___x_893_ = lean_nat_dec_eq(v_cidx_888_, v_cidx_891_);
lean_dec(v_cidx_891_);
lean_dec(v_cidx_888_);
if (v___x_893_ == 0)
{
lean_dec_ref(v_k_892_);
lean_dec(v_fvarId_890_);
lean_dec_ref(v_k_889_);
lean_dec(v_fvarId_887_);
lean_dec(v_a_757_);
return v___x_893_;
}
else
{
uint8_t v___x_894_; 
v___x_894_ = l_Lean_Compiler_LCNF_AlphaEqv_eqvFVar(v_fvarId_887_, v_fvarId_890_, v_a_757_);
lean_dec(v_fvarId_890_);
lean_dec(v_fvarId_887_);
if (v___x_894_ == 0)
{
lean_dec_ref(v_k_892_);
lean_dec_ref(v_k_889_);
lean_dec(v_a_757_);
return v___x_894_;
}
else
{
v_code_u2081_755_ = v_k_889_;
v_code_u2082_756_ = v_k_892_;
goto _start;
}
}
}
else
{
uint8_t v___x_896_; 
lean_dec_ref_known(v_code_u2081_755_, 3);
lean_dec(v_a_757_);
lean_dec_ref(v_code_u2082_756_);
v___x_896_ = 0;
return v___x_896_;
}
}
case 11:
{
if (lean_obj_tag(v_code_u2082_756_) == 11)
{
lean_object* v_fvarId_897_; lean_object* v_n_898_; uint8_t v_check_899_; uint8_t v_persistent_900_; lean_object* v_k_901_; lean_object* v_fvarId_902_; lean_object* v_n_903_; uint8_t v_check_904_; uint8_t v_persistent_905_; lean_object* v_k_906_; uint8_t v___x_907_; 
v_fvarId_897_ = lean_ctor_get(v_code_u2081_755_, 0);
lean_inc(v_fvarId_897_);
v_n_898_ = lean_ctor_get(v_code_u2081_755_, 1);
lean_inc(v_n_898_);
v_check_899_ = lean_ctor_get_uint8(v_code_u2081_755_, sizeof(void*)*3);
v_persistent_900_ = lean_ctor_get_uint8(v_code_u2081_755_, sizeof(void*)*3 + 1);
v_k_901_ = lean_ctor_get(v_code_u2081_755_, 2);
lean_inc_ref(v_k_901_);
lean_dec_ref_known(v_code_u2081_755_, 3);
v_fvarId_902_ = lean_ctor_get(v_code_u2082_756_, 0);
lean_inc(v_fvarId_902_);
v_n_903_ = lean_ctor_get(v_code_u2082_756_, 1);
lean_inc(v_n_903_);
v_check_904_ = lean_ctor_get_uint8(v_code_u2082_756_, sizeof(void*)*3);
v_persistent_905_ = lean_ctor_get_uint8(v_code_u2082_756_, sizeof(void*)*3 + 1);
v_k_906_ = lean_ctor_get(v_code_u2082_756_, 2);
lean_inc_ref(v_k_906_);
lean_dec_ref_known(v_code_u2082_756_, 3);
v___x_907_ = lean_nat_dec_eq(v_n_898_, v_n_903_);
lean_dec(v_n_903_);
lean_dec(v_n_898_);
if (v___x_907_ == 0)
{
lean_dec_ref(v_k_906_);
lean_dec(v_fvarId_902_);
lean_dec_ref(v_k_901_);
lean_dec(v_fvarId_897_);
lean_dec(v_a_757_);
return v___x_907_;
}
else
{
if (v_check_904_ == 0)
{
if (v_check_899_ == 0)
{
goto v___jp_911_;
}
else
{
lean_dec_ref(v_k_906_);
lean_dec(v_fvarId_902_);
lean_dec_ref(v_k_901_);
lean_dec(v_fvarId_897_);
lean_dec(v_a_757_);
return v_check_904_;
}
}
else
{
if (v_check_899_ == 0)
{
lean_dec_ref(v_k_906_);
lean_dec(v_fvarId_902_);
lean_dec_ref(v_k_901_);
lean_dec(v_fvarId_897_);
lean_dec(v_a_757_);
return v_check_899_;
}
else
{
goto v___jp_911_;
}
}
v___jp_908_:
{
uint8_t v___x_909_; 
v___x_909_ = l_Lean_Compiler_LCNF_AlphaEqv_eqvFVar(v_fvarId_897_, v_fvarId_902_, v_a_757_);
lean_dec(v_fvarId_902_);
lean_dec(v_fvarId_897_);
if (v___x_909_ == 0)
{
lean_dec_ref(v_k_906_);
lean_dec_ref(v_k_901_);
lean_dec(v_a_757_);
return v___x_909_;
}
else
{
v_code_u2081_755_ = v_k_901_;
v_code_u2082_756_ = v_k_906_;
goto _start;
}
}
v___jp_911_:
{
if (v_persistent_905_ == 0)
{
if (v_persistent_900_ == 0)
{
goto v___jp_908_;
}
else
{
lean_dec_ref(v_k_906_);
lean_dec(v_fvarId_902_);
lean_dec_ref(v_k_901_);
lean_dec(v_fvarId_897_);
lean_dec(v_a_757_);
return v_persistent_905_;
}
}
else
{
if (v_persistent_900_ == 0)
{
lean_dec_ref(v_k_906_);
lean_dec(v_fvarId_902_);
lean_dec_ref(v_k_901_);
lean_dec(v_fvarId_897_);
lean_dec(v_a_757_);
return v_persistent_900_;
}
else
{
goto v___jp_908_;
}
}
}
}
}
else
{
uint8_t v___x_912_; 
lean_dec_ref_known(v_code_u2081_755_, 3);
lean_dec(v_a_757_);
lean_dec_ref(v_code_u2082_756_);
v___x_912_ = 0;
return v___x_912_;
}
}
case 12:
{
if (lean_obj_tag(v_code_u2082_756_) == 12)
{
lean_object* v_fvarId_913_; lean_object* v_n_914_; uint8_t v_check_915_; uint8_t v_persistent_916_; lean_object* v_objs_x3f_917_; lean_object* v_k_918_; lean_object* v_fvarId_919_; lean_object* v_n_920_; uint8_t v_check_921_; uint8_t v_persistent_922_; lean_object* v_objs_x3f_923_; lean_object* v_k_924_; uint8_t v___x_925_; 
v_fvarId_913_ = lean_ctor_get(v_code_u2081_755_, 0);
lean_inc(v_fvarId_913_);
v_n_914_ = lean_ctor_get(v_code_u2081_755_, 1);
lean_inc(v_n_914_);
v_check_915_ = lean_ctor_get_uint8(v_code_u2081_755_, sizeof(void*)*4);
v_persistent_916_ = lean_ctor_get_uint8(v_code_u2081_755_, sizeof(void*)*4 + 1);
v_objs_x3f_917_ = lean_ctor_get(v_code_u2081_755_, 2);
lean_inc(v_objs_x3f_917_);
v_k_918_ = lean_ctor_get(v_code_u2081_755_, 3);
lean_inc_ref(v_k_918_);
lean_dec_ref_known(v_code_u2081_755_, 4);
v_fvarId_919_ = lean_ctor_get(v_code_u2082_756_, 0);
lean_inc(v_fvarId_919_);
v_n_920_ = lean_ctor_get(v_code_u2082_756_, 1);
lean_inc(v_n_920_);
v_check_921_ = lean_ctor_get_uint8(v_code_u2082_756_, sizeof(void*)*4);
v_persistent_922_ = lean_ctor_get_uint8(v_code_u2082_756_, sizeof(void*)*4 + 1);
v_objs_x3f_923_ = lean_ctor_get(v_code_u2082_756_, 2);
lean_inc(v_objs_x3f_923_);
v_k_924_ = lean_ctor_get(v_code_u2082_756_, 3);
lean_inc_ref(v_k_924_);
lean_dec_ref_known(v_code_u2082_756_, 4);
v___x_925_ = lean_nat_dec_eq(v_n_914_, v_n_920_);
lean_dec(v_n_920_);
lean_dec(v_n_914_);
if (v___x_925_ == 0)
{
lean_dec_ref(v_k_924_);
lean_dec(v_objs_x3f_923_);
lean_dec(v_fvarId_919_);
lean_dec_ref(v_k_918_);
lean_dec(v_objs_x3f_917_);
lean_dec(v_fvarId_913_);
lean_dec(v_a_757_);
return v___x_925_;
}
else
{
if (v_check_921_ == 0)
{
if (v_check_915_ == 0)
{
goto v___jp_930_;
}
else
{
lean_dec_ref(v_k_924_);
lean_dec(v_objs_x3f_923_);
lean_dec(v_fvarId_919_);
lean_dec_ref(v_k_918_);
lean_dec(v_objs_x3f_917_);
lean_dec(v_fvarId_913_);
lean_dec(v_a_757_);
return v_check_921_;
}
}
else
{
if (v_check_915_ == 0)
{
lean_dec_ref(v_k_924_);
lean_dec(v_objs_x3f_923_);
lean_dec(v_fvarId_919_);
lean_dec_ref(v_k_918_);
lean_dec(v_objs_x3f_917_);
lean_dec(v_fvarId_913_);
lean_dec(v_a_757_);
return v_check_915_;
}
else
{
goto v___jp_930_;
}
}
v___jp_926_:
{
uint8_t v___x_927_; 
v___x_927_ = l_instBEqOption_beq___at___00Lean_Compiler_LCNF_AlphaEqv_eqv_spec__3(v_objs_x3f_917_, v_objs_x3f_923_);
lean_dec(v_objs_x3f_923_);
lean_dec(v_objs_x3f_917_);
if (v___x_927_ == 0)
{
lean_dec_ref(v_k_924_);
lean_dec(v_fvarId_919_);
lean_dec_ref(v_k_918_);
lean_dec(v_fvarId_913_);
lean_dec(v_a_757_);
return v___x_927_;
}
else
{
uint8_t v___x_928_; 
v___x_928_ = l_Lean_Compiler_LCNF_AlphaEqv_eqvFVar(v_fvarId_913_, v_fvarId_919_, v_a_757_);
lean_dec(v_fvarId_919_);
lean_dec(v_fvarId_913_);
if (v___x_928_ == 0)
{
lean_dec_ref(v_k_924_);
lean_dec_ref(v_k_918_);
lean_dec(v_a_757_);
return v___x_928_;
}
else
{
v_code_u2081_755_ = v_k_918_;
v_code_u2082_756_ = v_k_924_;
goto _start;
}
}
}
v___jp_930_:
{
if (v_persistent_922_ == 0)
{
if (v_persistent_916_ == 0)
{
goto v___jp_926_;
}
else
{
lean_dec_ref(v_k_924_);
lean_dec(v_objs_x3f_923_);
lean_dec(v_fvarId_919_);
lean_dec_ref(v_k_918_);
lean_dec(v_objs_x3f_917_);
lean_dec(v_fvarId_913_);
lean_dec(v_a_757_);
return v_persistent_922_;
}
}
else
{
if (v_persistent_916_ == 0)
{
lean_dec_ref(v_k_924_);
lean_dec(v_objs_x3f_923_);
lean_dec(v_fvarId_919_);
lean_dec_ref(v_k_918_);
lean_dec(v_objs_x3f_917_);
lean_dec(v_fvarId_913_);
lean_dec(v_a_757_);
return v_persistent_916_;
}
else
{
goto v___jp_926_;
}
}
}
}
}
else
{
uint8_t v___x_931_; 
lean_dec_ref_known(v_code_u2081_755_, 4);
lean_dec(v_a_757_);
lean_dec_ref(v_code_u2082_756_);
v___x_931_ = 0;
return v___x_931_;
}
}
default: 
{
if (lean_obj_tag(v_code_u2082_756_) == 13)
{
lean_object* v_fvarId_932_; lean_object* v_k_933_; lean_object* v_fvarId_934_; lean_object* v_k_935_; uint8_t v___x_936_; 
v_fvarId_932_ = lean_ctor_get(v_code_u2081_755_, 0);
lean_inc(v_fvarId_932_);
v_k_933_ = lean_ctor_get(v_code_u2081_755_, 1);
lean_inc_ref(v_k_933_);
lean_dec_ref_known(v_code_u2081_755_, 2);
v_fvarId_934_ = lean_ctor_get(v_code_u2082_756_, 0);
lean_inc(v_fvarId_934_);
v_k_935_ = lean_ctor_get(v_code_u2082_756_, 1);
lean_inc_ref(v_k_935_);
lean_dec_ref_known(v_code_u2082_756_, 2);
v___x_936_ = l_Lean_Compiler_LCNF_AlphaEqv_eqvFVar(v_fvarId_932_, v_fvarId_934_, v_a_757_);
lean_dec(v_fvarId_934_);
lean_dec(v_fvarId_932_);
if (v___x_936_ == 0)
{
lean_dec_ref(v_k_935_);
lean_dec_ref(v_k_933_);
lean_dec(v_a_757_);
return v___x_936_;
}
else
{
v_code_u2081_755_ = v_k_933_;
v_code_u2082_756_ = v_k_935_;
goto _start;
}
}
else
{
uint8_t v___x_938_; 
lean_dec_ref_known(v_code_u2081_755_, 2);
lean_dec(v_a_757_);
lean_dec_ref(v_code_u2082_756_);
v___x_938_ = 0;
return v___x_938_;
}
}
}
}
}
LEAN_EXPORT uint8_t l___private_Lean_Compiler_LCNF_AlphaEqv_0__Lean_Compiler_LCNF_AlphaEqv_withParams_go___at___00Lean_Compiler_LCNF_AlphaEqv_eqvAlts_spec__0___redArg___usize(uint8_t v_pu_939_, lean_object* v_code_940_, lean_object* v_code_941_, lean_object* v_params_u2081_942_, lean_object* v_params_u2082_943_, size_t v_i_944_, lean_object* v_a_945_){
_start:
{
size_t v___x_946_; uint8_t v___x_947_; 
v___x_946_ = lean_array_size(v_params_u2081_942_);
v___x_947_ = lean_usize_dec_lt(v_i_944_, v___x_946_);
if (v___x_947_ == 0)
{
uint8_t v___x_948_; 
v___x_948_ = l_Lean_Compiler_LCNF_AlphaEqv_eqv(v_pu_939_, v_code_940_, v_code_941_, v_a_945_);
return v___x_948_;
}
else
{
lean_object* v_p_u2081_949_; lean_object* v_fvarId_950_; lean_object* v_type_951_; lean_object* v_p_u2082_952_; lean_object* v_fvarId_953_; lean_object* v_type_954_; uint8_t v___x_955_; 
v_p_u2081_949_ = lean_array_uget_borrowed(v_params_u2081_942_, v_i_944_);
v_fvarId_950_ = lean_ctor_get(v_p_u2081_949_, 0);
v_type_951_ = lean_ctor_get(v_p_u2081_949_, 2);
v_p_u2082_952_ = lean_array_uget_borrowed(v_params_u2082_943_, v_i_944_);
v_fvarId_953_ = lean_ctor_get(v_p_u2082_952_, 0);
v_type_954_ = lean_ctor_get(v_p_u2082_952_, 2);
v___x_955_ = l_Lean_Compiler_LCNF_AlphaEqv_eqvType(v_type_951_, v_type_954_, v_a_945_);
if (v___x_955_ == 0)
{
lean_dec(v_a_945_);
lean_dec_ref(v_code_941_);
lean_dec_ref(v_code_940_);
return v___x_955_;
}
else
{
lean_object* v___x_956_; size_t v___x_957_; size_t v___x_958_; 
lean_inc(v_fvarId_950_);
lean_inc(v_fvarId_953_);
v___x_956_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_instSingletonFVarIdFVarIdSet_spec__1___redArg(v_fvarId_953_, v_fvarId_950_, v_a_945_);
v___x_957_ = ((size_t)1ULL);
v___x_958_ = lean_usize_add(v_i_944_, v___x_957_);
v_i_944_ = v___x_958_;
v_a_945_ = v___x_956_;
goto _start;
}
}
}
}
LEAN_EXPORT uint8_t l___private_Lean_Compiler_LCNF_AlphaEqv_0__Lean_Compiler_LCNF_AlphaEqv_withParams_go___at___00Lean_Compiler_LCNF_AlphaEqv_eqvAlts_spec__0___redArg(uint8_t v_pu_960_, lean_object* v_code_961_, lean_object* v_code_962_, lean_object* v_params_u2081_963_, lean_object* v_params_u2082_964_, lean_object* v_i_965_, lean_object* v_a_966_){
_start:
{
uint8_t v___x_967_; 
v___x_967_ = lean_is_scalar(v_i_965_);
if (v___x_967_ == 0)
{
lean_object* v___x_968_; uint8_t v___x_969_; 
v___x_968_ = lean_array_get_size(v_params_u2081_963_);
v___x_969_ = lean_nat_dec_lt(v_i_965_, v___x_968_);
if (v___x_969_ == 0)
{
uint8_t v___x_970_; 
lean_dec(v_i_965_);
v___x_970_ = l_Lean_Compiler_LCNF_AlphaEqv_eqv(v_pu_960_, v_code_961_, v_code_962_, v_a_966_);
return v___x_970_;
}
else
{
lean_object* v_p_u2081_971_; lean_object* v_fvarId_972_; lean_object* v_type_973_; lean_object* v_p_u2082_974_; lean_object* v_fvarId_975_; lean_object* v_type_976_; uint8_t v___x_977_; 
v_p_u2081_971_ = lean_array_fget_borrowed(v_params_u2081_963_, v_i_965_);
v_fvarId_972_ = lean_ctor_get(v_p_u2081_971_, 0);
v_type_973_ = lean_ctor_get(v_p_u2081_971_, 2);
v_p_u2082_974_ = lean_array_fget_borrowed(v_params_u2082_964_, v_i_965_);
v_fvarId_975_ = lean_ctor_get(v_p_u2082_974_, 0);
v_type_976_ = lean_ctor_get(v_p_u2082_974_, 2);
v___x_977_ = l_Lean_Compiler_LCNF_AlphaEqv_eqvType(v_type_973_, v_type_976_, v_a_966_);
if (v___x_977_ == 0)
{
lean_dec(v_a_966_);
lean_dec(v_i_965_);
lean_dec_ref(v_code_962_);
lean_dec_ref(v_code_961_);
return v___x_977_;
}
else
{
lean_object* v___x_978_; lean_object* v___x_979_; lean_object* v___x_980_; 
v___x_978_ = lean_unsigned_to_nat(1u);
v___x_979_ = lean_nat_add(v_i_965_, v___x_978_);
lean_dec(v_i_965_);
lean_inc(v_fvarId_972_);
lean_inc(v_fvarId_975_);
v___x_980_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_instSingletonFVarIdFVarIdSet_spec__1___redArg(v_fvarId_975_, v_fvarId_972_, v_a_966_);
v_i_965_ = v___x_979_;
v_a_966_ = v___x_980_;
goto _start;
}
}
}
else
{
size_t v___x_982_; uint8_t v___x_983_; 
v___x_982_ = lean_usize_of_nat(v_i_965_);
lean_dec(v_i_965_);
v___x_983_ = l___private_Lean_Compiler_LCNF_AlphaEqv_0__Lean_Compiler_LCNF_AlphaEqv_withParams_go___at___00Lean_Compiler_LCNF_AlphaEqv_eqvAlts_spec__0___redArg___usize(v_pu_960_, v_code_961_, v_code_962_, v_params_u2081_963_, v_params_u2082_964_, v___x_982_, v_a_966_);
return v___x_983_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_AlphaEqv_eqvAlts_spec__1___flat(uint8_t v_pu_984_, lean_object* v_as_985_, size_t v_sz_986_, size_t v_i_987_, lean_object* v_fst_988_, lean_object* v_snd_989_, lean_object* v___y_990_){
_start:
{
uint8_t v___x_991_; 
v___x_991_ = lean_usize_dec_lt(v_i_987_, v_sz_986_);
if (v___x_991_ == 0)
{
lean_object* v___s_992_; 
v___s_992_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___s_992_, 0, v_fst_988_);
lean_ctor_set(v___s_992_, 1, v_snd_989_);
return v___s_992_;
}
else
{
lean_object* v_array_993_; lean_object* v_start_994_; lean_object* v_stop_995_; lean_object* v___x_996_; uint8_t v___x_997_; 
lean_dec(v_fst_988_);
v_array_993_ = lean_ctor_get(v_snd_989_, 0);
v_start_994_ = lean_ctor_get(v_snd_989_, 1);
v_stop_995_ = lean_ctor_get(v_snd_989_, 2);
v___x_996_ = lean_box(0);
v___x_997_ = lean_nat_dec_lt(v_start_994_, v_stop_995_);
if (v___x_997_ == 0)
{
lean_object* v___x_998_; 
v___x_998_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_998_, 0, v___x_996_);
lean_ctor_set(v___x_998_, 1, v_snd_989_);
return v___x_998_;
}
else
{
lean_object* v___x_1000_; uint8_t v_isShared_1001_; uint8_t v_isSharedCheck_1070_; 
lean_inc(v_stop_995_);
lean_inc(v_start_994_);
lean_inc_ref(v_array_993_);
v_isSharedCheck_1070_ = !lean_is_exclusive(v_snd_989_);
if (v_isSharedCheck_1070_ == 0)
{
lean_object* v_unused_1071_; lean_object* v_unused_1072_; lean_object* v_unused_1073_; 
v_unused_1071_ = lean_ctor_get(v_snd_989_, 2);
lean_dec(v_unused_1071_);
v_unused_1072_ = lean_ctor_get(v_snd_989_, 1);
lean_dec(v_unused_1072_);
v_unused_1073_ = lean_ctor_get(v_snd_989_, 0);
lean_dec(v_unused_1073_);
v___x_1000_ = v_snd_989_;
v_isShared_1001_ = v_isSharedCheck_1070_;
goto v_resetjp_999_;
}
else
{
lean_dec(v_snd_989_);
v___x_1000_ = lean_box(0);
v_isShared_1001_ = v_isSharedCheck_1070_;
goto v_resetjp_999_;
}
v_resetjp_999_:
{
lean_object* v___f_1003_; lean_object* v___f_1004_; lean_object* v_a_1008_; lean_object* v___x_1009_; lean_object* v___x_1010_; lean_object* v___x_1011_; lean_object* v___x_1013_; 
v_a_1008_ = lean_array_uget_borrowed(v_as_985_, v_i_987_);
v___x_1009_ = lean_array_fget(v_array_993_, v_start_994_);
v___x_1010_ = lean_unsigned_to_nat(1u);
v___x_1011_ = lean_nat_add(v_start_994_, v___x_1010_);
lean_dec(v_start_994_);
if (v_isShared_1001_ == 0)
{
lean_ctor_set(v___x_1000_, 1, v___x_1011_);
v___x_1013_ = v___x_1000_;
goto v_reusejp_1012_;
}
else
{
lean_object* v_reuseFailAlloc_1069_; 
v_reuseFailAlloc_1069_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1069_, 0, v_array_993_);
lean_ctor_set(v_reuseFailAlloc_1069_, 1, v___x_1011_);
lean_ctor_set(v_reuseFailAlloc_1069_, 2, v_stop_995_);
v___x_1013_ = v_reuseFailAlloc_1069_;
goto v_reusejp_1012_;
}
v___jp_1002_:
{
size_t v___x_1005_; size_t v___x_1006_; 
v___x_1005_ = ((size_t)1ULL);
v___x_1006_ = lean_usize_add(v_i_987_, v___x_1005_);
lean_inc(v___f_1003_);
v_i_987_ = v___x_1006_;
v_fst_988_ = v___f_1003_;
v_snd_989_ = v___f_1004_;
goto _start;
}
v_reusejp_1012_:
{
switch(lean_obj_tag(v_a_1008_))
{
case 0:
{
if (lean_obj_tag(v___x_1009_) == 0)
{
lean_object* v_ctorName_1017_; lean_object* v_params_1018_; lean_object* v_code_1019_; lean_object* v_ctorName_1020_; lean_object* v_params_1021_; lean_object* v_code_1022_; uint8_t v___x_1023_; 
v_ctorName_1017_ = lean_ctor_get(v_a_1008_, 0);
v_params_1018_ = lean_ctor_get(v_a_1008_, 1);
v_code_1019_ = lean_ctor_get(v_a_1008_, 2);
v_ctorName_1020_ = lean_ctor_get(v___x_1009_, 0);
lean_inc(v_ctorName_1020_);
v_params_1021_ = lean_ctor_get(v___x_1009_, 1);
lean_inc_ref(v_params_1021_);
v_code_1022_ = lean_ctor_get(v___x_1009_, 2);
lean_inc_ref(v_code_1022_);
lean_dec_ref_known(v___x_1009_, 3);
v___x_1023_ = lean_name_eq(v_ctorName_1017_, v_ctorName_1020_);
lean_dec(v_ctorName_1020_);
if (v___x_1023_ == 0)
{
lean_object* v___x_1024_; lean_object* v___x_1025_; lean_object* v___x_1026_; 
lean_dec_ref(v_code_1022_);
lean_dec_ref(v_params_1021_);
v___x_1024_ = lean_box(v___x_1023_);
v___x_1025_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1025_, 0, v___x_1024_);
v___x_1026_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1026_, 0, v___x_1025_);
lean_ctor_set(v___x_1026_, 1, v___x_1013_);
return v___x_1026_;
}
else
{
uint8_t v___y_1028_; lean_object* v___x_1032_; lean_object* v___x_1033_; uint8_t v___x_1034_; 
v___x_1032_ = lean_array_get_size(v_params_1021_);
v___x_1033_ = lean_array_get_size(v_params_1018_);
v___x_1034_ = lean_nat_dec_eq(v___x_1032_, v___x_1033_);
if (v___x_1034_ == 0)
{
lean_dec_ref(v_code_1022_);
lean_dec_ref(v_params_1021_);
v___y_1028_ = v___x_1034_;
goto v___jp_1027_;
}
else
{
lean_object* v___x_1035_; uint8_t v___x_1036_; 
v___x_1035_ = lean_unsigned_to_nat(0u);
lean_inc(v___y_990_);
lean_inc_ref(v_code_1019_);
v___x_1036_ = l___private_Lean_Compiler_LCNF_AlphaEqv_0__Lean_Compiler_LCNF_AlphaEqv_withParams_go___at___00Lean_Compiler_LCNF_AlphaEqv_eqvAlts_spec__0___redArg(v_pu_984_, v_code_1019_, v_code_1022_, v_params_1018_, v_params_1021_, v___x_1035_, v___y_990_);
lean_dec_ref(v_params_1021_);
if (v___x_1036_ == 0)
{
v___y_1028_ = v___x_1036_;
goto v___jp_1027_;
}
else
{
v___f_1003_ = v___x_996_;
v___f_1004_ = v___x_1013_;
goto v___jp_1002_;
}
}
v___jp_1027_:
{
lean_object* v___x_1029_; lean_object* v___x_1030_; lean_object* v___x_1031_; 
v___x_1029_ = lean_box(v___y_1028_);
v___x_1030_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1030_, 0, v___x_1029_);
v___x_1031_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1031_, 0, v___x_1030_);
lean_ctor_set(v___x_1031_, 1, v___x_1013_);
return v___x_1031_;
}
}
}
else
{
lean_dec(v___x_1009_);
goto v___jp_1014_;
}
}
case 1:
{
if (lean_obj_tag(v___x_1009_) == 1)
{
lean_object* v_info_1037_; lean_object* v_code_1038_; lean_object* v_info_1039_; lean_object* v_code_1040_; lean_object* v___x_1042_; uint8_t v_isShared_1043_; uint8_t v_isSharedCheck_1056_; 
v_info_1037_ = lean_ctor_get(v_a_1008_, 0);
v_code_1038_ = lean_ctor_get(v_a_1008_, 1);
v_info_1039_ = lean_ctor_get(v___x_1009_, 0);
v_code_1040_ = lean_ctor_get(v___x_1009_, 1);
v_isSharedCheck_1056_ = !lean_is_exclusive(v___x_1009_);
if (v_isSharedCheck_1056_ == 0)
{
v___x_1042_ = v___x_1009_;
v_isShared_1043_ = v_isSharedCheck_1056_;
goto v_resetjp_1041_;
}
else
{
lean_inc(v_code_1040_);
lean_inc(v_info_1039_);
lean_dec(v___x_1009_);
v___x_1042_ = lean_box(0);
v_isShared_1043_ = v_isSharedCheck_1056_;
goto v_resetjp_1041_;
}
v_resetjp_1041_:
{
uint8_t v___x_1044_; 
v___x_1044_ = l_Lean_Compiler_LCNF_instBEqCtorInfo_beq(v_info_1037_, v_info_1039_);
lean_dec_ref(v_info_1039_);
if (v___x_1044_ == 0)
{
lean_object* v___x_1045_; lean_object* v___x_1046_; lean_object* v___x_1048_; 
lean_dec_ref(v_code_1040_);
v___x_1045_ = lean_box(v___x_1044_);
v___x_1046_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1046_, 0, v___x_1045_);
if (v_isShared_1043_ == 0)
{
lean_ctor_set_tag(v___x_1042_, 0);
lean_ctor_set(v___x_1042_, 1, v___x_1013_);
lean_ctor_set(v___x_1042_, 0, v___x_1046_);
v___x_1048_ = v___x_1042_;
goto v_reusejp_1047_;
}
else
{
lean_object* v_reuseFailAlloc_1049_; 
v_reuseFailAlloc_1049_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1049_, 0, v___x_1046_);
lean_ctor_set(v_reuseFailAlloc_1049_, 1, v___x_1013_);
v___x_1048_ = v_reuseFailAlloc_1049_;
goto v_reusejp_1047_;
}
v_reusejp_1047_:
{
return v___x_1048_;
}
}
else
{
uint8_t v___x_1050_; 
lean_inc(v___y_990_);
lean_inc_ref(v_code_1038_);
v___x_1050_ = l_Lean_Compiler_LCNF_AlphaEqv_eqv(v_pu_984_, v_code_1038_, v_code_1040_, v___y_990_);
if (v___x_1050_ == 0)
{
lean_object* v___x_1051_; lean_object* v___x_1052_; lean_object* v___x_1054_; 
v___x_1051_ = lean_box(v___x_1050_);
v___x_1052_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1052_, 0, v___x_1051_);
if (v_isShared_1043_ == 0)
{
lean_ctor_set_tag(v___x_1042_, 0);
lean_ctor_set(v___x_1042_, 1, v___x_1013_);
lean_ctor_set(v___x_1042_, 0, v___x_1052_);
v___x_1054_ = v___x_1042_;
goto v_reusejp_1053_;
}
else
{
lean_object* v_reuseFailAlloc_1055_; 
v_reuseFailAlloc_1055_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1055_, 0, v___x_1052_);
lean_ctor_set(v_reuseFailAlloc_1055_, 1, v___x_1013_);
v___x_1054_ = v_reuseFailAlloc_1055_;
goto v_reusejp_1053_;
}
v_reusejp_1053_:
{
return v___x_1054_;
}
}
else
{
lean_del_object(v___x_1042_);
v___f_1003_ = v___x_996_;
v___f_1004_ = v___x_1013_;
goto v___jp_1002_;
}
}
}
}
else
{
lean_dec(v___x_1009_);
goto v___jp_1014_;
}
}
default: 
{
if (lean_obj_tag(v___x_1009_) == 2)
{
lean_object* v_code_1057_; lean_object* v_code_1058_; lean_object* v___x_1060_; uint8_t v_isShared_1061_; uint8_t v_isSharedCheck_1068_; 
v_code_1057_ = lean_ctor_get(v_a_1008_, 0);
v_code_1058_ = lean_ctor_get(v___x_1009_, 0);
v_isSharedCheck_1068_ = !lean_is_exclusive(v___x_1009_);
if (v_isSharedCheck_1068_ == 0)
{
v___x_1060_ = v___x_1009_;
v_isShared_1061_ = v_isSharedCheck_1068_;
goto v_resetjp_1059_;
}
else
{
lean_inc(v_code_1058_);
lean_dec(v___x_1009_);
v___x_1060_ = lean_box(0);
v_isShared_1061_ = v_isSharedCheck_1068_;
goto v_resetjp_1059_;
}
v_resetjp_1059_:
{
uint8_t v___x_1062_; 
lean_inc(v___y_990_);
lean_inc_ref(v_code_1057_);
v___x_1062_ = l_Lean_Compiler_LCNF_AlphaEqv_eqv(v_pu_984_, v_code_1057_, v_code_1058_, v___y_990_);
if (v___x_1062_ == 0)
{
lean_object* v___x_1063_; lean_object* v___x_1065_; 
v___x_1063_ = lean_box(v___x_1062_);
if (v_isShared_1061_ == 0)
{
lean_ctor_set_tag(v___x_1060_, 1);
lean_ctor_set(v___x_1060_, 0, v___x_1063_);
v___x_1065_ = v___x_1060_;
goto v_reusejp_1064_;
}
else
{
lean_object* v_reuseFailAlloc_1067_; 
v_reuseFailAlloc_1067_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1067_, 0, v___x_1063_);
v___x_1065_ = v_reuseFailAlloc_1067_;
goto v_reusejp_1064_;
}
v_reusejp_1064_:
{
lean_object* v___x_1066_; 
v___x_1066_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1066_, 0, v___x_1065_);
lean_ctor_set(v___x_1066_, 1, v___x_1013_);
return v___x_1066_;
}
}
else
{
lean_del_object(v___x_1060_);
v___f_1003_ = v___x_996_;
v___f_1004_ = v___x_1013_;
goto v___jp_1002_;
}
}
}
else
{
lean_dec(v___x_1009_);
goto v___jp_1014_;
}
}
}
v___jp_1014_:
{
lean_object* v___x_1015_; lean_object* v___x_1016_; 
v___x_1015_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_AlphaEqv_eqvAlts_spec__1___flat___closed__0));
v___x_1016_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1016_, 0, v___x_1015_);
lean_ctor_set(v___x_1016_, 1, v___x_1013_);
return v___x_1016_;
}
}
}
}
}
}
}
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_AlphaEqv_eqvAlts(uint8_t v_pu_1074_, lean_object* v_alts_u2081_1075_, lean_object* v_alts_u2082_1076_, lean_object* v_a_1077_){
_start:
{
lean_object* v___x_1078_; lean_object* v___x_1079_; uint8_t v___x_1080_; 
v___x_1078_ = lean_array_get_size(v_alts_u2081_1075_);
v___x_1079_ = lean_array_get_size(v_alts_u2082_1076_);
v___x_1080_ = lean_nat_dec_eq(v___x_1078_, v___x_1079_);
if (v___x_1080_ == 0)
{
lean_dec_ref(v_alts_u2082_1076_);
lean_dec_ref(v_alts_u2081_1075_);
return v___x_1080_;
}
else
{
lean_object* v_alts_u2081_1081_; lean_object* v_alts_u2082_1082_; lean_object* v___x_1083_; lean_object* v___x_1084_; lean_object* v___x_1085_; lean_object* v___x_1086_; size_t v_sz_1087_; size_t v___x_1088_; lean_object* v___x_1089_; lean_object* v_fst_1090_; 
v_alts_u2081_1081_ = l_Lean_Compiler_LCNF_AlphaEqv_sortAlts___redArg(v_alts_u2081_1075_);
v_alts_u2082_1082_ = l_Lean_Compiler_LCNF_AlphaEqv_sortAlts___redArg(v_alts_u2082_1076_);
v___x_1083_ = lean_unsigned_to_nat(0u);
v___x_1084_ = lean_array_get_size(v_alts_u2082_1082_);
v___x_1085_ = l_Array_toSubarray___redArg(v_alts_u2082_1082_, v___x_1083_, v___x_1084_);
v___x_1086_ = lean_box(0);
v_sz_1087_ = lean_array_size(v_alts_u2081_1081_);
v___x_1088_ = ((size_t)0ULL);
v___x_1089_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_AlphaEqv_eqvAlts_spec__1___flat(v_pu_1074_, v_alts_u2081_1081_, v_sz_1087_, v___x_1088_, v___x_1086_, v___x_1085_, v_a_1077_);
lean_dec_ref(v_alts_u2081_1081_);
v_fst_1090_ = lean_ctor_get(v___x_1089_, 0);
lean_inc(v_fst_1090_);
lean_dec_ref(v___x_1089_);
if (lean_obj_tag(v_fst_1090_) == 0)
{
return v___x_1080_;
}
else
{
lean_object* v_val_1091_; uint8_t v___x_1092_; 
v_val_1091_ = lean_ctor_get(v_fst_1090_, 0);
lean_inc(v_val_1091_);
lean_dec_ref_known(v_fst_1090_, 1);
v___x_1092_ = lean_unbox(v_val_1091_);
lean_dec(v_val_1091_);
return v___x_1092_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_AlphaEqv_eqvAlts___boxed(lean_object* v_pu_1093_, lean_object* v_alts_u2081_1094_, lean_object* v_alts_u2082_1095_, lean_object* v_a_1096_){
_start:
{
uint8_t v_pu_boxed_1097_; uint8_t v_res_1098_; lean_object* v_r_1099_; 
v_pu_boxed_1097_ = lean_unbox(v_pu_1093_);
v_res_1098_ = l_Lean_Compiler_LCNF_AlphaEqv_eqvAlts(v_pu_boxed_1097_, v_alts_u2081_1094_, v_alts_u2082_1095_, v_a_1096_);
lean_dec(v_a_1096_);
v_r_1099_ = lean_box(v_res_1098_);
return v_r_1099_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_AlphaEqv_0__Lean_Compiler_LCNF_AlphaEqv_withParams_go___at___00Lean_Compiler_LCNF_AlphaEqv_eqvAlts_spec__0___redArg___usize___boxed(lean_object* v_pu_1100_, lean_object* v_code_1101_, lean_object* v_code_1102_, lean_object* v_params_u2081_1103_, lean_object* v_params_u2082_1104_, lean_object* v_i_1105_, lean_object* v_a_1106_){
_start:
{
uint8_t v_pu_boxed_1107_; size_t v_i_boxed_1108_; uint8_t v_res_1109_; lean_object* v_r_1110_; 
v_pu_boxed_1107_ = lean_unbox(v_pu_1100_);
v_i_boxed_1108_ = lean_unbox_usize(v_i_1105_);
lean_dec(v_i_1105_);
v_res_1109_ = l___private_Lean_Compiler_LCNF_AlphaEqv_0__Lean_Compiler_LCNF_AlphaEqv_withParams_go___at___00Lean_Compiler_LCNF_AlphaEqv_eqvAlts_spec__0___redArg___usize(v_pu_boxed_1107_, v_code_1101_, v_code_1102_, v_params_u2081_1103_, v_params_u2082_1104_, v_i_boxed_1108_, v_a_1106_);
lean_dec_ref(v_params_u2082_1104_);
lean_dec_ref(v_params_u2081_1103_);
v_r_1110_ = lean_box(v_res_1109_);
return v_r_1110_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_AlphaEqv_0__Lean_Compiler_LCNF_AlphaEqv_withParams_go___at___00Lean_Compiler_LCNF_AlphaEqv_eqvAlts_spec__0___redArg___boxed(lean_object* v_pu_1111_, lean_object* v_code_1112_, lean_object* v_code_1113_, lean_object* v_params_u2081_1114_, lean_object* v_params_u2082_1115_, lean_object* v_i_1116_, lean_object* v_a_1117_){
_start:
{
uint8_t v_pu_boxed_1118_; uint8_t v_res_1119_; lean_object* v_r_1120_; 
v_pu_boxed_1118_ = lean_unbox(v_pu_1111_);
v_res_1119_ = l___private_Lean_Compiler_LCNF_AlphaEqv_0__Lean_Compiler_LCNF_AlphaEqv_withParams_go___at___00Lean_Compiler_LCNF_AlphaEqv_eqvAlts_spec__0___redArg(v_pu_boxed_1118_, v_code_1112_, v_code_1113_, v_params_u2081_1114_, v_params_u2082_1115_, v_i_1116_, v_a_1117_);
lean_dec_ref(v_params_u2082_1115_);
lean_dec_ref(v_params_u2081_1114_);
v_r_1120_ = lean_box(v_res_1119_);
return v_r_1120_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_AlphaEqv_eqvAlts_spec__1___flat___boxed(lean_object* v_pu_1121_, lean_object* v_as_1122_, lean_object* v_sz_1123_, lean_object* v_i_1124_, lean_object* v_fst_1125_, lean_object* v_snd_1126_, lean_object* v___y_1127_){
_start:
{
uint8_t v_pu_boxed_1128_; size_t v_sz_boxed_1129_; size_t v_i_boxed_1130_; lean_object* v_res_1131_; 
v_pu_boxed_1128_ = lean_unbox(v_pu_1121_);
v_sz_boxed_1129_ = lean_unbox_usize(v_sz_1123_);
lean_dec(v_sz_1123_);
v_i_boxed_1130_ = lean_unbox_usize(v_i_1124_);
lean_dec(v_i_1124_);
v_res_1131_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_AlphaEqv_eqvAlts_spec__1___flat(v_pu_boxed_1128_, v_as_1122_, v_sz_boxed_1129_, v_i_boxed_1130_, v_fst_1125_, v_snd_1126_, v___y_1127_);
lean_dec(v___y_1127_);
lean_dec_ref(v_as_1122_);
return v_res_1131_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_AlphaEqv_eqv___boxed(lean_object* v_pu_1132_, lean_object* v_code_u2081_1133_, lean_object* v_code_u2082_1134_, lean_object* v_a_1135_){
_start:
{
uint8_t v_pu_boxed_1136_; uint8_t v_res_1137_; lean_object* v_r_1138_; 
v_pu_boxed_1136_ = lean_unbox(v_pu_1132_);
v_res_1137_ = l_Lean_Compiler_LCNF_AlphaEqv_eqv(v_pu_boxed_1136_, v_code_u2081_1133_, v_code_u2082_1134_, v_a_1135_);
v_r_1138_ = lean_box(v_res_1137_);
return v_r_1138_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_Compiler_LCNF_AlphaEqv_0__Lean_Compiler_LCNF_AlphaEqv_withParams_go___at___00Lean_Compiler_LCNF_AlphaEqv_eqvAlts_spec__0(uint8_t v_pu_1139_, lean_object* v_code_1140_, lean_object* v_code_1141_, uint8_t v_pu_1142_, lean_object* v_params_u2081_1143_, lean_object* v_params_u2082_1144_, lean_object* v_h_1145_, lean_object* v_i_1146_, lean_object* v_a_1147_){
_start:
{
uint8_t v___x_1148_; 
lean_inc(v_a_1147_);
v___x_1148_ = l___private_Lean_Compiler_LCNF_AlphaEqv_0__Lean_Compiler_LCNF_AlphaEqv_withParams_go___at___00Lean_Compiler_LCNF_AlphaEqv_eqvAlts_spec__0___redArg(v_pu_1139_, v_code_1140_, v_code_1141_, v_params_u2081_1143_, v_params_u2082_1144_, v_i_1146_, v_a_1147_);
return v___x_1148_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_AlphaEqv_0__Lean_Compiler_LCNF_AlphaEqv_withParams_go___at___00Lean_Compiler_LCNF_AlphaEqv_eqvAlts_spec__0___boxed(lean_object* v_pu_1149_, lean_object* v_code_1150_, lean_object* v_code_1151_, lean_object* v_pu_1152_, lean_object* v_params_u2081_1153_, lean_object* v_params_u2082_1154_, lean_object* v_h_1155_, lean_object* v_i_1156_, lean_object* v_a_1157_){
_start:
{
uint8_t v_pu_boxed_1158_; uint8_t v_pu_boxed_1159_; uint8_t v_res_1160_; lean_object* v_r_1161_; 
v_pu_boxed_1158_ = lean_unbox(v_pu_1149_);
v_pu_boxed_1159_ = lean_unbox(v_pu_1152_);
v_res_1160_ = l___private_Lean_Compiler_LCNF_AlphaEqv_0__Lean_Compiler_LCNF_AlphaEqv_withParams_go___at___00Lean_Compiler_LCNF_AlphaEqv_eqvAlts_spec__0(v_pu_boxed_1158_, v_code_1150_, v_code_1151_, v_pu_boxed_1159_, v_params_u2081_1153_, v_params_u2082_1154_, v_h_1155_, v_i_1156_, v_a_1157_);
lean_dec(v_a_1157_);
lean_dec_ref(v_params_u2082_1154_);
lean_dec_ref(v_params_u2081_1153_);
v_r_1161_ = lean_box(v_res_1160_);
return v_r_1161_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_AlphaEqv_eqvAlts_spec__1(uint8_t v_pu_1162_, lean_object* v_as_1163_, size_t v_sz_1164_, size_t v_i_1165_, lean_object* v_b_1166_, lean_object* v___y_1167_){
_start:
{
lean_object* v___f_1168_; lean_object* v___f_1169_; lean_object* v___x_1170_; 
v___f_1168_ = lean_ctor_get(v_b_1166_, 0);
lean_inc(v___f_1168_);
v___f_1169_ = lean_ctor_get(v_b_1166_, 1);
lean_inc(v___f_1169_);
lean_dec_ref(v_b_1166_);
v___x_1170_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_AlphaEqv_eqvAlts_spec__1___flat(v_pu_1162_, v_as_1163_, v_sz_1164_, v_i_1165_, v___f_1168_, v___f_1169_, v___y_1167_);
return v___x_1170_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_AlphaEqv_eqvAlts_spec__1___boxed(lean_object* v_pu_1171_, lean_object* v_as_1172_, lean_object* v_sz_1173_, lean_object* v_i_1174_, lean_object* v_b_1175_, lean_object* v___y_1176_){
_start:
{
uint8_t v_pu_boxed_1177_; size_t v_sz_boxed_1178_; size_t v_i_boxed_1179_; lean_object* v_res_1180_; 
v_pu_boxed_1177_ = lean_unbox(v_pu_1171_);
v_sz_boxed_1178_ = lean_unbox_usize(v_sz_1173_);
lean_dec(v_sz_1173_);
v_i_boxed_1179_ = lean_unbox_usize(v_i_1174_);
lean_dec(v_i_1174_);
v_res_1180_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_AlphaEqv_eqvAlts_spec__1(v_pu_boxed_1177_, v_as_1172_, v_sz_boxed_1178_, v_i_boxed_1179_, v_b_1175_, v___y_1176_);
lean_dec(v___y_1176_);
lean_dec_ref(v_as_1172_);
return v_res_1180_;
}
}
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_Code_alphaEqv(uint8_t v_pu_1181_, lean_object* v_c_u2081_1182_, lean_object* v_c_u2082_1183_){
_start:
{
lean_object* v___x_1184_; uint8_t v___x_1185_; 
v___x_1184_ = lean_box(1);
v___x_1185_ = l_Lean_Compiler_LCNF_AlphaEqv_eqv(v_pu_1181_, v_c_u2081_1182_, v_c_u2082_1183_, v___x_1184_);
return v___x_1185_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Code_alphaEqv___boxed(lean_object* v_pu_1186_, lean_object* v_c_u2081_1187_, lean_object* v_c_u2082_1188_){
_start:
{
uint8_t v_pu_boxed_1189_; uint8_t v_res_1190_; lean_object* v_r_1191_; 
v_pu_boxed_1189_ = lean_unbox(v_pu_1186_);
v_res_1190_ = l_Lean_Compiler_LCNF_Code_alphaEqv(v_pu_boxed_1189_, v_c_u2081_1187_, v_c_u2082_1188_);
v_r_1191_ = lean_box(v_res_1190_);
return v_r_1191_;
}
}
lean_object* runtime_initialize_Lean_Compiler_LCNF_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_Omega(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Compiler_LCNF_AlphaEqv(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Compiler_LCNF_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Compiler_LCNF_AlphaEqv(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Compiler_LCNF_Basic(uint8_t builtin);
lean_object* initialize_Init_Omega(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Compiler_LCNF_AlphaEqv(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Compiler_LCNF_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_LCNF_AlphaEqv(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Compiler_LCNF_AlphaEqv(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Compiler_LCNF_AlphaEqv(builtin);
}
#ifdef __cplusplus
}
#endif
