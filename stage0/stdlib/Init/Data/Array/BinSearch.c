// Lean compiler output
// Module: Init.Data.Array.BinSearch
// Imports: public import Init.Data.Array.Basic import Init.Data.Bool import Init.Omega import Init.WFTactics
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
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
lean_object* l_Option_isSome___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
lean_object* l_id___boxed(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_insertIdx_loop(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binSearchAux___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binSearchAux___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binSearchAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binSearchAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BinSearch_0__Array_binSearchAux_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BinSearch_0__Array_binSearchAux_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BinSearch_0__Array_binSearchAux_match__1_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Array_binSearch___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_id___boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Array_binSearch___redArg___closed__0 = (const lean_object*)&l_Array_binSearch___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Array_binSearch___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binSearch___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binSearch(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binSearch___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Array_binSearchContains___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Option_isSome___boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Array_binSearchContains___redArg___closed__0 = (const lean_object*)&l_Array_binSearchContains___redArg___closed__0_value;
LEAN_EXPORT uint8_t l_Array_binSearchContains___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binSearchContains___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_binSearchContains(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binSearchContains___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BinSearch_0__Array_binInsertAux___flat___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BinSearch_0__Array_binInsertAux___flat___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BinSearch_0__Array_binInsertAux___flat___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BinSearch_0__Array_binInsertAux___flat___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BinSearch_0__Array_binInsertAux___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BinSearch_0__Array_binInsertAux___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BinSearch_0__Array_binInsertAux___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BinSearch_0__Array_binInsertAux___flat___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BinSearch_0__Array_binInsertAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BinSearch_0__Array_binInsertAux_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BinSearch_0__Array_binInsertAux_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BinSearch_0__Array_binInsertAux_match__1_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binInsertM___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binInsertM___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binInsertM___redArg___lam__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binInsertM___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binInsertM___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binInsertM___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binInsertM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binInsert___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binInsert___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binInsert___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binInsert___redArg___lam__1___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Array_binInsert___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Array_binInsert___redArg___closed__0 = (const lean_object*)&l_Array_binInsert___redArg___closed__0_value;
static const lean_closure_object l_Array_binInsert___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Array_binInsert___redArg___closed__1 = (const lean_object*)&l_Array_binInsert___redArg___closed__1_value;
static const lean_closure_object l_Array_binInsert___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Array_binInsert___redArg___closed__2 = (const lean_object*)&l_Array_binInsert___redArg___closed__2_value;
static const lean_closure_object l_Array_binInsert___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Array_binInsert___redArg___closed__3 = (const lean_object*)&l_Array_binInsert___redArg___closed__3_value;
static const lean_closure_object l_Array_binInsert___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Array_binInsert___redArg___closed__4 = (const lean_object*)&l_Array_binInsert___redArg___closed__4_value;
static const lean_closure_object l_Array_binInsert___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Array_binInsert___redArg___closed__5 = (const lean_object*)&l_Array_binInsert___redArg___closed__5_value;
static const lean_closure_object l_Array_binInsert___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Array_binInsert___redArg___closed__6 = (const lean_object*)&l_Array_binInsert___redArg___closed__6_value;
static const lean_ctor_object l_Array_binInsert___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Array_binInsert___redArg___closed__0_value),((lean_object*)&l_Array_binInsert___redArg___closed__1_value)}};
static const lean_object* l_Array_binInsert___redArg___closed__7 = (const lean_object*)&l_Array_binInsert___redArg___closed__7_value;
static const lean_ctor_object l_Array_binInsert___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Array_binInsert___redArg___closed__7_value),((lean_object*)&l_Array_binInsert___redArg___closed__2_value),((lean_object*)&l_Array_binInsert___redArg___closed__3_value),((lean_object*)&l_Array_binInsert___redArg___closed__4_value),((lean_object*)&l_Array_binInsert___redArg___closed__5_value)}};
static const lean_object* l_Array_binInsert___redArg___closed__8 = (const lean_object*)&l_Array_binInsert___redArg___closed__8_value;
static const lean_ctor_object l_Array_binInsert___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Array_binInsert___redArg___closed__8_value),((lean_object*)&l_Array_binInsert___redArg___closed__6_value)}};
static const lean_object* l_Array_binInsert___redArg___closed__9 = (const lean_object*)&l_Array_binInsert___redArg___closed__9_value;
LEAN_EXPORT lean_object* l_Array_binInsert___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binInsert(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_binSearchAux___redArg(lean_object* v_lt_1_, lean_object* v_found_2_, lean_object* v_as_3_, lean_object* v_k_4_, lean_object* v_x_5_, lean_object* v_x_6_){
_start:
{
lean_object* v___x_7_; lean_object* v___x_8_; lean_object* v_m_9_; lean_object* v_a_10_; lean_object* v___x_11_; uint8_t v___x_12_; 
v___x_7_ = lean_nat_add(v_x_5_, v_x_6_);
v___x_8_ = lean_unsigned_to_nat(1u);
v_m_9_ = lean_nat_shiftr(v___x_7_, v___x_8_);
lean_dec(v___x_7_);
v_a_10_ = lean_array_fget_borrowed(v_as_3_, v_m_9_);
lean_inc_ref(v_lt_1_);
lean_inc(v_k_4_);
lean_inc(v_a_10_);
v___x_11_ = lean_apply_2(v_lt_1_, v_a_10_, v_k_4_);
v___x_12_ = lean_unbox(v___x_11_);
if (v___x_12_ == 0)
{
lean_object* v___x_13_; uint8_t v___x_14_; 
lean_dec(v_x_6_);
lean_inc_ref(v_lt_1_);
lean_inc(v_a_10_);
lean_inc(v_k_4_);
v___x_13_ = lean_apply_2(v_lt_1_, v_k_4_, v_a_10_);
v___x_14_ = lean_unbox(v___x_13_);
if (v___x_14_ == 0)
{
lean_object* v___x_15_; lean_object* v___x_16_; 
lean_dec(v_m_9_);
lean_dec(v_x_5_);
lean_dec(v_k_4_);
lean_dec_ref(v_lt_1_);
lean_inc(v_a_10_);
v___x_15_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_15_, 0, v_a_10_);
v___x_16_ = lean_apply_1(v_found_2_, v___x_15_);
return v___x_16_;
}
else
{
lean_object* v___x_20_; uint8_t v___x_21_; 
v___x_20_ = lean_unsigned_to_nat(0u);
v___x_21_ = lean_nat_dec_eq(v_m_9_, v___x_20_);
if (v___x_21_ == 0)
{
lean_object* v___x_22_; uint8_t v___x_23_; 
v___x_22_ = lean_nat_sub(v_m_9_, v___x_8_);
lean_dec(v_m_9_);
v___x_23_ = lean_nat_dec_lt(v___x_22_, v_x_5_);
if (v___x_23_ == 0)
{
v_x_6_ = v___x_22_;
goto _start;
}
else
{
lean_dec(v___x_22_);
lean_dec(v_x_5_);
lean_dec(v_k_4_);
lean_dec_ref(v_lt_1_);
goto v___jp_17_;
}
}
else
{
lean_dec(v_m_9_);
lean_dec(v_x_5_);
lean_dec(v_k_4_);
lean_dec_ref(v_lt_1_);
goto v___jp_17_;
}
v___jp_17_:
{
lean_object* v___x_18_; lean_object* v___x_19_; 
v___x_18_ = lean_box(0);
v___x_19_ = lean_apply_1(v_found_2_, v___x_18_);
return v___x_19_;
}
}
}
else
{
lean_object* v___x_25_; uint8_t v___x_26_; 
lean_dec(v_x_5_);
v___x_25_ = lean_nat_add(v_m_9_, v___x_8_);
lean_dec(v_m_9_);
v___x_26_ = lean_nat_dec_le(v___x_25_, v_x_6_);
if (v___x_26_ == 0)
{
lean_object* v___x_27_; lean_object* v___x_28_; 
lean_dec(v___x_25_);
lean_dec(v_x_6_);
lean_dec(v_k_4_);
lean_dec_ref(v_lt_1_);
v___x_27_ = lean_box(0);
v___x_28_ = lean_apply_1(v_found_2_, v___x_27_);
return v___x_28_;
}
else
{
v_x_5_ = v___x_25_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_binSearchAux___redArg___boxed(lean_object* v_lt_30_, lean_object* v_found_31_, lean_object* v_as_32_, lean_object* v_k_33_, lean_object* v_x_34_, lean_object* v_x_35_){
_start:
{
lean_object* v_res_36_; 
v_res_36_ = l_Array_binSearchAux___redArg(v_lt_30_, v_found_31_, v_as_32_, v_k_33_, v_x_34_, v_x_35_);
lean_dec_ref(v_as_32_);
return v_res_36_;
}
}
LEAN_EXPORT lean_object* l_Array_binSearchAux(lean_object* v_00_u03b1_37_, lean_object* v_00_u03b2_38_, lean_object* v_lt_39_, lean_object* v_found_40_, lean_object* v_as_41_, lean_object* v_k_42_, lean_object* v_x_43_, lean_object* v_x_44_, lean_object* v_x_45_){
_start:
{
lean_object* v___x_46_; 
v___x_46_ = l_Array_binSearchAux___redArg(v_lt_39_, v_found_40_, v_as_41_, v_k_42_, v_x_43_, v_x_44_);
return v___x_46_;
}
}
LEAN_EXPORT lean_object* l_Array_binSearchAux___boxed(lean_object* v_00_u03b1_47_, lean_object* v_00_u03b2_48_, lean_object* v_lt_49_, lean_object* v_found_50_, lean_object* v_as_51_, lean_object* v_k_52_, lean_object* v_x_53_, lean_object* v_x_54_, lean_object* v_x_55_){
_start:
{
lean_object* v_res_56_; 
v_res_56_ = l_Array_binSearchAux(v_00_u03b1_47_, v_00_u03b2_48_, v_lt_49_, v_found_50_, v_as_51_, v_k_52_, v_x_53_, v_x_54_, v_x_55_);
lean_dec_ref(v_as_51_);
return v_res_56_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BinSearch_0__Array_binSearchAux_match__1_splitter___redArg(lean_object* v_x_57_, lean_object* v_x_58_, lean_object* v_h__1_59_){
_start:
{
lean_object* v___x_60_; 
v___x_60_ = lean_apply_3(v_h__1_59_, v_x_57_, v_x_58_, lean_box(0));
return v___x_60_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BinSearch_0__Array_binSearchAux_match__1_splitter(lean_object* v_00_u03b1_61_, lean_object* v_as_62_, lean_object* v_motive_63_, lean_object* v_x_64_, lean_object* v_x_65_, lean_object* v_x_66_, lean_object* v_h__1_67_){
_start:
{
lean_object* v___x_68_; 
v___x_68_ = lean_apply_3(v_h__1_67_, v_x_64_, v_x_65_, lean_box(0));
return v___x_68_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BinSearch_0__Array_binSearchAux_match__1_splitter___boxed(lean_object* v_00_u03b1_69_, lean_object* v_as_70_, lean_object* v_motive_71_, lean_object* v_x_72_, lean_object* v_x_73_, lean_object* v_x_74_, lean_object* v_h__1_75_){
_start:
{
lean_object* v_res_76_; 
v_res_76_ = l___private_Init_Data_Array_BinSearch_0__Array_binSearchAux_match__1_splitter(v_00_u03b1_69_, v_as_70_, v_motive_71_, v_x_72_, v_x_73_, v_x_74_, v_h__1_75_);
lean_dec_ref(v_as_70_);
return v_res_76_;
}
}
LEAN_EXPORT lean_object* l_Array_binSearch___redArg(lean_object* v_as_78_, lean_object* v_k_79_, lean_object* v_lt_80_, lean_object* v_lo_81_, lean_object* v_hi_82_){
_start:
{
lean_object* v___x_83_; uint8_t v___x_84_; 
v___x_83_ = lean_array_get_size(v_as_78_);
v___x_84_ = lean_nat_dec_lt(v_lo_81_, v___x_83_);
if (v___x_84_ == 0)
{
lean_object* v___x_85_; 
lean_dec(v_hi_82_);
lean_dec(v_lo_81_);
lean_dec_ref(v_lt_80_);
lean_dec(v_k_79_);
v___x_85_ = lean_box(0);
return v___x_85_;
}
else
{
lean_object* v___y_87_; uint8_t v___x_92_; 
v___x_92_ = lean_nat_dec_lt(v_hi_82_, v___x_83_);
if (v___x_92_ == 0)
{
lean_object* v___x_93_; lean_object* v___x_94_; 
lean_dec(v_hi_82_);
v___x_93_ = lean_unsigned_to_nat(1u);
v___x_94_ = lean_nat_sub(v___x_83_, v___x_93_);
v___y_87_ = v___x_94_;
goto v___jp_86_;
}
else
{
v___y_87_ = v_hi_82_;
goto v___jp_86_;
}
v___jp_86_:
{
uint8_t v___x_88_; 
v___x_88_ = lean_nat_dec_le(v_lo_81_, v___y_87_);
if (v___x_88_ == 0)
{
lean_object* v___x_89_; 
lean_dec(v___y_87_);
lean_dec(v_lo_81_);
lean_dec_ref(v_lt_80_);
lean_dec(v_k_79_);
v___x_89_ = lean_box(0);
return v___x_89_;
}
else
{
lean_object* v___x_90_; lean_object* v___x_91_; 
v___x_90_ = ((lean_object*)(l_Array_binSearch___redArg___closed__0));
v___x_91_ = l_Array_binSearchAux___redArg(v_lt_80_, v___x_90_, v_as_78_, v_k_79_, v_lo_81_, v___y_87_);
return v___x_91_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Array_binSearch___redArg___boxed(lean_object* v_as_95_, lean_object* v_k_96_, lean_object* v_lt_97_, lean_object* v_lo_98_, lean_object* v_hi_99_){
_start:
{
lean_object* v_res_100_; 
v_res_100_ = l_Array_binSearch___redArg(v_as_95_, v_k_96_, v_lt_97_, v_lo_98_, v_hi_99_);
lean_dec_ref(v_as_95_);
return v_res_100_;
}
}
LEAN_EXPORT lean_object* l_Array_binSearch(lean_object* v_00_u03b1_101_, lean_object* v_as_102_, lean_object* v_k_103_, lean_object* v_lt_104_, lean_object* v_lo_105_, lean_object* v_hi_106_){
_start:
{
lean_object* v___x_107_; uint8_t v___x_108_; 
v___x_107_ = lean_array_get_size(v_as_102_);
v___x_108_ = lean_nat_dec_lt(v_lo_105_, v___x_107_);
if (v___x_108_ == 0)
{
lean_object* v___x_109_; 
lean_dec(v_hi_106_);
lean_dec(v_lo_105_);
lean_dec_ref(v_lt_104_);
lean_dec(v_k_103_);
v___x_109_ = lean_box(0);
return v___x_109_;
}
else
{
lean_object* v___y_111_; uint8_t v___x_116_; 
v___x_116_ = lean_nat_dec_lt(v_hi_106_, v___x_107_);
if (v___x_116_ == 0)
{
lean_object* v___x_117_; lean_object* v___x_118_; 
lean_dec(v_hi_106_);
v___x_117_ = lean_unsigned_to_nat(1u);
v___x_118_ = lean_nat_sub(v___x_107_, v___x_117_);
v___y_111_ = v___x_118_;
goto v___jp_110_;
}
else
{
v___y_111_ = v_hi_106_;
goto v___jp_110_;
}
v___jp_110_:
{
uint8_t v___x_112_; 
v___x_112_ = lean_nat_dec_le(v_lo_105_, v___y_111_);
if (v___x_112_ == 0)
{
lean_object* v___x_113_; 
lean_dec(v___y_111_);
lean_dec(v_lo_105_);
lean_dec_ref(v_lt_104_);
lean_dec(v_k_103_);
v___x_113_ = lean_box(0);
return v___x_113_;
}
else
{
lean_object* v___x_114_; lean_object* v___x_115_; 
v___x_114_ = ((lean_object*)(l_Array_binSearch___redArg___closed__0));
v___x_115_ = l_Array_binSearchAux___redArg(v_lt_104_, v___x_114_, v_as_102_, v_k_103_, v_lo_105_, v___y_111_);
return v___x_115_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Array_binSearch___boxed(lean_object* v_00_u03b1_119_, lean_object* v_as_120_, lean_object* v_k_121_, lean_object* v_lt_122_, lean_object* v_lo_123_, lean_object* v_hi_124_){
_start:
{
lean_object* v_res_125_; 
v_res_125_ = l_Array_binSearch(v_00_u03b1_119_, v_as_120_, v_k_121_, v_lt_122_, v_lo_123_, v_hi_124_);
lean_dec_ref(v_as_120_);
return v_res_125_;
}
}
LEAN_EXPORT uint8_t l_Array_binSearchContains___redArg(lean_object* v_as_127_, lean_object* v_k_128_, lean_object* v_lt_129_, lean_object* v_lo_130_, lean_object* v_hi_131_){
_start:
{
lean_object* v___x_132_; uint8_t v___x_133_; 
v___x_132_ = lean_array_get_size(v_as_127_);
v___x_133_ = lean_nat_dec_lt(v_lo_130_, v___x_132_);
if (v___x_133_ == 0)
{
lean_dec(v_hi_131_);
lean_dec(v_lo_130_);
lean_dec_ref(v_lt_129_);
lean_dec(v_k_128_);
return v___x_133_;
}
else
{
lean_object* v___y_135_; uint8_t v___x_140_; 
v___x_140_ = lean_nat_dec_lt(v_hi_131_, v___x_132_);
if (v___x_140_ == 0)
{
lean_object* v___x_141_; lean_object* v___x_142_; 
lean_dec(v_hi_131_);
v___x_141_ = lean_unsigned_to_nat(1u);
v___x_142_ = lean_nat_sub(v___x_132_, v___x_141_);
v___y_135_ = v___x_142_;
goto v___jp_134_;
}
else
{
v___y_135_ = v_hi_131_;
goto v___jp_134_;
}
v___jp_134_:
{
uint8_t v___x_136_; 
v___x_136_ = lean_nat_dec_le(v_lo_130_, v___y_135_);
if (v___x_136_ == 0)
{
lean_dec(v___y_135_);
lean_dec(v_lo_130_);
lean_dec_ref(v_lt_129_);
lean_dec(v_k_128_);
return v___x_136_;
}
else
{
lean_object* v___x_137_; lean_object* v___x_138_; uint8_t v___x_139_; 
v___x_137_ = ((lean_object*)(l_Array_binSearchContains___redArg___closed__0));
v___x_138_ = l_Array_binSearchAux___redArg(v_lt_129_, v___x_137_, v_as_127_, v_k_128_, v_lo_130_, v___y_135_);
v___x_139_ = lean_unbox(v___x_138_);
lean_dec(v___x_138_);
return v___x_139_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Array_binSearchContains___redArg___boxed(lean_object* v_as_143_, lean_object* v_k_144_, lean_object* v_lt_145_, lean_object* v_lo_146_, lean_object* v_hi_147_){
_start:
{
uint8_t v_res_148_; lean_object* v_r_149_; 
v_res_148_ = l_Array_binSearchContains___redArg(v_as_143_, v_k_144_, v_lt_145_, v_lo_146_, v_hi_147_);
lean_dec_ref(v_as_143_);
v_r_149_ = lean_box(v_res_148_);
return v_r_149_;
}
}
LEAN_EXPORT uint8_t l_Array_binSearchContains(lean_object* v_00_u03b1_150_, lean_object* v_as_151_, lean_object* v_k_152_, lean_object* v_lt_153_, lean_object* v_lo_154_, lean_object* v_hi_155_){
_start:
{
lean_object* v___x_156_; uint8_t v___x_157_; 
v___x_156_ = lean_array_get_size(v_as_151_);
v___x_157_ = lean_nat_dec_lt(v_lo_154_, v___x_156_);
if (v___x_157_ == 0)
{
lean_dec(v_hi_155_);
lean_dec(v_lo_154_);
lean_dec_ref(v_lt_153_);
lean_dec(v_k_152_);
return v___x_157_;
}
else
{
lean_object* v___y_159_; uint8_t v___x_164_; 
v___x_164_ = lean_nat_dec_lt(v_hi_155_, v___x_156_);
if (v___x_164_ == 0)
{
lean_object* v___x_165_; lean_object* v___x_166_; 
lean_dec(v_hi_155_);
v___x_165_ = lean_unsigned_to_nat(1u);
v___x_166_ = lean_nat_sub(v___x_156_, v___x_165_);
v___y_159_ = v___x_166_;
goto v___jp_158_;
}
else
{
v___y_159_ = v_hi_155_;
goto v___jp_158_;
}
v___jp_158_:
{
uint8_t v___x_160_; 
v___x_160_ = lean_nat_dec_le(v_lo_154_, v___y_159_);
if (v___x_160_ == 0)
{
lean_dec(v___y_159_);
lean_dec(v_lo_154_);
lean_dec_ref(v_lt_153_);
lean_dec(v_k_152_);
return v___x_160_;
}
else
{
lean_object* v___x_161_; lean_object* v___x_162_; uint8_t v___x_163_; 
v___x_161_ = ((lean_object*)(l_Array_binSearchContains___redArg___closed__0));
v___x_162_ = l_Array_binSearchAux___redArg(v_lt_153_, v___x_161_, v_as_151_, v_k_152_, v_lo_154_, v___y_159_);
v___x_163_ = lean_unbox(v___x_162_);
lean_dec(v___x_162_);
return v___x_163_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Array_binSearchContains___boxed(lean_object* v_00_u03b1_167_, lean_object* v_as_168_, lean_object* v_k_169_, lean_object* v_lt_170_, lean_object* v_lo_171_, lean_object* v_hi_172_){
_start:
{
uint8_t v_res_173_; lean_object* v_r_174_; 
v_res_173_ = l_Array_binSearchContains(v_00_u03b1_167_, v_as_168_, v_k_169_, v_lt_170_, v_lo_171_, v_hi_172_);
lean_dec_ref(v_as_168_);
v_r_174_ = lean_box(v_res_173_);
return v_r_174_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BinSearch_0__Array_binInsertAux___flat___redArg___lam__0(lean_object* v_xs_x27_175_, lean_object* v_mid_176_, lean_object* v_toPure_177_, lean_object* v_v_178_){
_start:
{
lean_object* v___x_179_; lean_object* v___x_180_; 
v___x_179_ = lean_array_fset(v_xs_x27_175_, v_mid_176_, v_v_178_);
v___x_180_ = lean_apply_2(v_toPure_177_, lean_box(0), v___x_179_);
return v___x_180_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BinSearch_0__Array_binInsertAux___flat___redArg___lam__0___boxed(lean_object* v_xs_x27_181_, lean_object* v_mid_182_, lean_object* v_toPure_183_, lean_object* v_v_184_){
_start:
{
lean_object* v_res_185_; 
v_res_185_ = l___private_Init_Data_Array_BinSearch_0__Array_binInsertAux___flat___redArg___lam__0(v_xs_x27_181_, v_mid_182_, v_toPure_183_, v_v_184_);
lean_dec(v_mid_182_);
return v_res_185_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BinSearch_0__Array_binInsertAux___flat___redArg___lam__1(lean_object* v_x_186_, lean_object* v_as_187_, lean_object* v_toPure_188_, lean_object* v_v_189_){
_start:
{
lean_object* v___x_190_; lean_object* v___x_191_; lean_object* v_j_192_; lean_object* v_as_193_; lean_object* v___x_194_; lean_object* v___x_195_; 
v___x_190_ = lean_unsigned_to_nat(1u);
v___x_191_ = lean_nat_add(v_x_186_, v___x_190_);
v_j_192_ = lean_array_get_size(v_as_187_);
v_as_193_ = lean_array_push(v_as_187_, v_v_189_);
v___x_194_ = l___private_Init_Data_Array_Basic_0__Array_insertIdx_loop(lean_box(0), v___x_191_, v_as_193_, v_j_192_);
lean_dec(v___x_191_);
v___x_195_ = lean_apply_2(v_toPure_188_, lean_box(0), v___x_194_);
return v___x_195_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BinSearch_0__Array_binInsertAux___flat___redArg___lam__1___boxed(lean_object* v_x_196_, lean_object* v_as_197_, lean_object* v_toPure_198_, lean_object* v_v_199_){
_start:
{
lean_object* v_res_200_; 
v_res_200_ = l___private_Init_Data_Array_BinSearch_0__Array_binInsertAux___flat___redArg___lam__1(v_x_196_, v_as_197_, v_toPure_198_, v_v_199_);
lean_dec(v_x_196_);
return v_res_200_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BinSearch_0__Array_binInsertAux___flat___redArg(lean_object* v_toFunctor_201_, lean_object* v_toPure_202_, lean_object* v_toSeq_203_, lean_object* v_toSeqLeft_204_, lean_object* v_toSeqRight_205_, lean_object* v_toBind_206_, lean_object* v_lt_207_, lean_object* v_merge_208_, lean_object* v_add_209_, lean_object* v_as_210_, lean_object* v_k_211_, lean_object* v_x_212_, lean_object* v_x_213_){
_start:
{
lean_object* v___x_214_; lean_object* v___x_215_; lean_object* v_mid_216_; lean_object* v_midVal_217_; lean_object* v___x_218_; uint8_t v___x_219_; 
v___x_214_ = lean_nat_add(v_x_212_, v_x_213_);
v___x_215_ = lean_unsigned_to_nat(1u);
v_mid_216_ = lean_nat_shiftr(v___x_214_, v___x_215_);
lean_dec(v___x_214_);
v_midVal_217_ = lean_array_fget_borrowed(v_as_210_, v_mid_216_);
lean_inc_ref(v_lt_207_);
lean_inc(v_k_211_);
lean_inc(v_midVal_217_);
v___x_218_ = lean_apply_2(v_lt_207_, v_midVal_217_, v_k_211_);
v___x_219_ = lean_unbox(v___x_218_);
if (v___x_219_ == 0)
{
lean_object* v___x_220_; uint8_t v___x_221_; 
lean_dec(v_x_213_);
lean_inc_ref(v_lt_207_);
lean_inc(v_midVal_217_);
lean_inc(v_k_211_);
v___x_220_ = lean_apply_2(v_lt_207_, v_k_211_, v_midVal_217_);
v___x_221_ = lean_unbox(v___x_220_);
if (v___x_221_ == 0)
{
lean_object* v___x_222_; uint8_t v___x_223_; 
lean_dec(v_x_212_);
lean_dec(v_k_211_);
lean_dec(v_add_209_);
lean_dec_ref(v_lt_207_);
v___x_222_ = lean_array_get_size(v_as_210_);
v___x_223_ = lean_nat_dec_lt(v_mid_216_, v___x_222_);
if (v___x_223_ == 0)
{
lean_object* v___x_224_; 
lean_dec(v_mid_216_);
lean_dec(v_merge_208_);
lean_dec(v_toBind_206_);
v___x_224_ = lean_apply_2(v_toPure_202_, lean_box(0), v_as_210_);
return v___x_224_;
}
else
{
lean_object* v___x_225_; lean_object* v_xs_x27_226_; lean_object* v___f_227_; lean_object* v___x_228_; lean_object* v___x_229_; 
lean_inc(v_midVal_217_);
v___x_225_ = lean_box(0);
v_xs_x27_226_ = lean_array_fset(v_as_210_, v_mid_216_, v___x_225_);
v___f_227_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_BinSearch_0__Array_binInsertAux___flat___redArg___lam__0___boxed), 4, 3);
lean_closure_set(v___f_227_, 0, v_xs_x27_226_);
lean_closure_set(v___f_227_, 1, v_mid_216_);
lean_closure_set(v___f_227_, 2, v_toPure_202_);
v___x_228_ = lean_apply_1(v_merge_208_, v_midVal_217_);
v___x_229_ = lean_apply_4(v_toBind_206_, lean_box(0), lean_box(0), v___x_228_, v___f_227_);
return v___x_229_;
}
}
else
{
v_x_213_ = v_mid_216_;
goto _start;
}
}
else
{
uint8_t v___x_231_; 
v___x_231_ = lean_nat_dec_eq(v_mid_216_, v_x_212_);
if (v___x_231_ == 0)
{
lean_dec(v_x_212_);
v_x_212_ = v_mid_216_;
goto _start;
}
else
{
lean_object* v___f_233_; lean_object* v___x_234_; lean_object* v___x_235_; lean_object* v___x_236_; 
lean_dec(v_mid_216_);
lean_dec(v_x_213_);
lean_dec(v_k_211_);
lean_dec(v_merge_208_);
lean_dec_ref(v_lt_207_);
v___f_233_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_BinSearch_0__Array_binInsertAux___flat___redArg___lam__1___boxed), 4, 3);
lean_closure_set(v___f_233_, 0, v_x_212_);
lean_closure_set(v___f_233_, 1, v_as_210_);
lean_closure_set(v___f_233_, 2, v_toPure_202_);
v___x_234_ = lean_box(0);
v___x_235_ = lean_apply_1(v_add_209_, v___x_234_);
v___x_236_ = lean_apply_4(v_toBind_206_, lean_box(0), lean_box(0), v___x_235_, v___f_233_);
return v___x_236_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BinSearch_0__Array_binInsertAux___flat___redArg___boxed(lean_object* v_toFunctor_237_, lean_object* v_toPure_238_, lean_object* v_toSeq_239_, lean_object* v_toSeqLeft_240_, lean_object* v_toSeqRight_241_, lean_object* v_toBind_242_, lean_object* v_lt_243_, lean_object* v_merge_244_, lean_object* v_add_245_, lean_object* v_as_246_, lean_object* v_k_247_, lean_object* v_x_248_, lean_object* v_x_249_){
_start:
{
lean_object* v_res_250_; 
v_res_250_ = l___private_Init_Data_Array_BinSearch_0__Array_binInsertAux___flat___redArg(v_toFunctor_237_, v_toPure_238_, v_toSeq_239_, v_toSeqLeft_240_, v_toSeqRight_241_, v_toBind_242_, v_lt_243_, v_merge_244_, v_add_245_, v_as_246_, v_k_247_, v_x_248_, v_x_249_);
lean_dec(v_toSeqRight_241_);
lean_dec(v_toSeqLeft_240_);
lean_dec(v_toSeq_239_);
lean_dec_ref(v_toFunctor_237_);
return v_res_250_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BinSearch_0__Array_binInsertAux___flat(lean_object* v_00_u03b1_251_, lean_object* v_m_252_, lean_object* v_toFunctor_253_, lean_object* v_toPure_254_, lean_object* v_toSeq_255_, lean_object* v_toSeqLeft_256_, lean_object* v_toSeqRight_257_, lean_object* v_toBind_258_, lean_object* v_lt_259_, lean_object* v_merge_260_, lean_object* v_add_261_, lean_object* v_as_262_, lean_object* v_k_263_, lean_object* v_x_264_, lean_object* v_x_265_, lean_object* v_x_266_, lean_object* v_x_267_){
_start:
{
lean_object* v___x_268_; 
v___x_268_ = l___private_Init_Data_Array_BinSearch_0__Array_binInsertAux___flat___redArg(v_toFunctor_253_, v_toPure_254_, v_toSeq_255_, v_toSeqLeft_256_, v_toSeqRight_257_, v_toBind_258_, v_lt_259_, v_merge_260_, v_add_261_, v_as_262_, v_k_263_, v_x_264_, v_x_265_);
return v___x_268_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BinSearch_0__Array_binInsertAux___flat___boxed(lean_object** _args){
lean_object* v_00_u03b1_269_ = _args[0];
lean_object* v_m_270_ = _args[1];
lean_object* v_toFunctor_271_ = _args[2];
lean_object* v_toPure_272_ = _args[3];
lean_object* v_toSeq_273_ = _args[4];
lean_object* v_toSeqLeft_274_ = _args[5];
lean_object* v_toSeqRight_275_ = _args[6];
lean_object* v_toBind_276_ = _args[7];
lean_object* v_lt_277_ = _args[8];
lean_object* v_merge_278_ = _args[9];
lean_object* v_add_279_ = _args[10];
lean_object* v_as_280_ = _args[11];
lean_object* v_k_281_ = _args[12];
lean_object* v_x_282_ = _args[13];
lean_object* v_x_283_ = _args[14];
lean_object* v_x_284_ = _args[15];
lean_object* v_x_285_ = _args[16];
_start:
{
lean_object* v_res_286_; 
v_res_286_ = l___private_Init_Data_Array_BinSearch_0__Array_binInsertAux___flat(v_00_u03b1_269_, v_m_270_, v_toFunctor_271_, v_toPure_272_, v_toSeq_273_, v_toSeqLeft_274_, v_toSeqRight_275_, v_toBind_276_, v_lt_277_, v_merge_278_, v_add_279_, v_as_280_, v_k_281_, v_x_282_, v_x_283_, v_x_284_, v_x_285_);
lean_dec(v_toSeqRight_275_);
lean_dec(v_toSeqLeft_274_);
lean_dec(v_toSeq_273_);
lean_dec_ref(v_toFunctor_271_);
return v_res_286_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BinSearch_0__Array_binInsertAux(lean_object* v_00_u03b1_287_, lean_object* v_m_288_, lean_object* v_inst_289_, lean_object* v_lt_290_, lean_object* v_merge_291_, lean_object* v_add_292_, lean_object* v_as_293_, lean_object* v_k_294_, lean_object* v_x_295_, lean_object* v_x_296_, lean_object* v_x_297_, lean_object* v_x_298_){
_start:
{
lean_object* v___f_299_; lean_object* v___f_300_; lean_object* v___f_301_; lean_object* v___f_302_; lean_object* v___f_303_; lean_object* v___f_304_; lean_object* v___f_305_; lean_object* v___x_306_; 
v___f_299_ = lean_ctor_get(v_inst_289_, 0);
lean_inc_ref(v___f_299_);
v___f_300_ = lean_ctor_get(v_inst_289_, 1);
lean_inc(v___f_300_);
lean_dec_ref(v_inst_289_);
v___f_301_ = lean_ctor_get(v___f_299_, 0);
lean_inc_ref(v___f_301_);
v___f_302_ = lean_ctor_get(v___f_299_, 1);
lean_inc(v___f_302_);
v___f_303_ = lean_ctor_get(v___f_299_, 2);
lean_inc(v___f_303_);
v___f_304_ = lean_ctor_get(v___f_299_, 3);
lean_inc(v___f_304_);
v___f_305_ = lean_ctor_get(v___f_299_, 4);
lean_inc(v___f_305_);
lean_dec_ref(v___f_299_);
v___x_306_ = l___private_Init_Data_Array_BinSearch_0__Array_binInsertAux___flat___redArg(v___f_301_, v___f_302_, v___f_303_, v___f_304_, v___f_305_, v___f_300_, v_lt_290_, v_merge_291_, v_add_292_, v_as_293_, v_k_294_, v_x_295_, v_x_296_);
lean_dec(v___f_305_);
lean_dec(v___f_304_);
lean_dec(v___f_303_);
lean_dec_ref(v___f_301_);
return v___x_306_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BinSearch_0__Array_binInsertAux_match__1_splitter___redArg(lean_object* v_x_307_, lean_object* v_x_308_, lean_object* v_h__1_309_){
_start:
{
lean_object* v___x_310_; 
v___x_310_ = lean_apply_4(v_h__1_309_, v_x_307_, v_x_308_, lean_box(0), lean_box(0));
return v___x_310_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BinSearch_0__Array_binInsertAux_match__1_splitter(lean_object* v_00_u03b1_311_, lean_object* v_lt_312_, lean_object* v_as_313_, lean_object* v_k_314_, lean_object* v_motive_315_, lean_object* v_x_316_, lean_object* v_x_317_, lean_object* v_x_318_, lean_object* v_x_319_, lean_object* v_h__1_320_){
_start:
{
lean_object* v___x_321_; 
v___x_321_ = lean_apply_4(v_h__1_320_, v_x_316_, v_x_317_, lean_box(0), lean_box(0));
return v___x_321_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BinSearch_0__Array_binInsertAux_match__1_splitter___boxed(lean_object* v_00_u03b1_322_, lean_object* v_lt_323_, lean_object* v_as_324_, lean_object* v_k_325_, lean_object* v_motive_326_, lean_object* v_x_327_, lean_object* v_x_328_, lean_object* v_x_329_, lean_object* v_x_330_, lean_object* v_h__1_331_){
_start:
{
lean_object* v_res_332_; 
v_res_332_ = l___private_Init_Data_Array_BinSearch_0__Array_binInsertAux_match__1_splitter(v_00_u03b1_322_, v_lt_323_, v_as_324_, v_k_325_, v_motive_326_, v_x_327_, v_x_328_, v_x_329_, v_x_330_, v_h__1_331_);
lean_dec(v_k_325_);
lean_dec_ref(v_as_324_);
lean_dec_ref(v_lt_323_);
return v_res_332_;
}
}
LEAN_EXPORT lean_object* l_Array_binInsertM___redArg___lam__0(lean_object* v_xs_x27_333_, lean_object* v___x_334_, lean_object* v_toPure_335_, lean_object* v_v_336_){
_start:
{
lean_object* v___x_337_; lean_object* v___x_338_; 
v___x_337_ = lean_array_fset(v_xs_x27_333_, v___x_334_, v_v_336_);
v___x_338_ = lean_apply_2(v_toPure_335_, lean_box(0), v___x_337_);
return v___x_338_;
}
}
LEAN_EXPORT lean_object* l_Array_binInsertM___redArg___lam__0___boxed(lean_object* v_xs_x27_339_, lean_object* v___x_340_, lean_object* v_toPure_341_, lean_object* v_v_342_){
_start:
{
lean_object* v_res_343_; 
v_res_343_ = l_Array_binInsertM___redArg___lam__0(v_xs_x27_339_, v___x_340_, v_toPure_341_, v_v_342_);
lean_dec(v___x_340_);
return v_res_343_;
}
}
LEAN_EXPORT lean_object* l_Array_binInsertM___redArg___lam__2(lean_object* v_as_344_, lean_object* v_toPure_345_, lean_object* v_v_346_){
_start:
{
lean_object* v___x_347_; lean_object* v___x_348_; 
v___x_347_ = lean_array_push(v_as_344_, v_v_346_);
v___x_348_ = lean_apply_2(v_toPure_345_, lean_box(0), v___x_347_);
return v___x_348_;
}
}
LEAN_EXPORT lean_object* l_Array_binInsertM___redArg___lam__1(lean_object* v_as_349_, lean_object* v___x_350_, lean_object* v___x_351_, lean_object* v_toPure_352_, lean_object* v_v_353_){
_start:
{
lean_object* v_as_354_; lean_object* v___x_355_; lean_object* v___x_356_; 
v_as_354_ = lean_array_push(v_as_349_, v_v_353_);
v___x_355_ = l___private_Init_Data_Array_Basic_0__Array_insertIdx_loop(lean_box(0), v___x_350_, v_as_354_, v___x_351_);
v___x_356_ = lean_apply_2(v_toPure_352_, lean_box(0), v___x_355_);
return v___x_356_;
}
}
LEAN_EXPORT lean_object* l_Array_binInsertM___redArg___lam__1___boxed(lean_object* v_as_357_, lean_object* v___x_358_, lean_object* v___x_359_, lean_object* v_toPure_360_, lean_object* v_v_361_){
_start:
{
lean_object* v_res_362_; 
v_res_362_ = l_Array_binInsertM___redArg___lam__1(v_as_357_, v___x_358_, v___x_359_, v_toPure_360_, v_v_361_);
lean_dec(v___x_358_);
return v_res_362_;
}
}
LEAN_EXPORT lean_object* l_Array_binInsertM___redArg(lean_object* v_inst_363_, lean_object* v_lt_364_, lean_object* v_merge_365_, lean_object* v_add_366_, lean_object* v_as_367_, lean_object* v_k_368_){
_start:
{
lean_object* v_toApplicative_369_; lean_object* v_toBind_370_; lean_object* v_toFunctor_371_; lean_object* v_toPure_372_; lean_object* v_toSeq_373_; lean_object* v_toSeqLeft_374_; lean_object* v_toSeqRight_375_; lean_object* v___x_376_; lean_object* v___x_377_; uint8_t v___x_378_; 
v_toApplicative_369_ = lean_ctor_get(v_inst_363_, 0);
lean_inc_ref(v_toApplicative_369_);
v_toBind_370_ = lean_ctor_get(v_inst_363_, 1);
lean_inc(v_toBind_370_);
lean_dec_ref(v_inst_363_);
v_toFunctor_371_ = lean_ctor_get(v_toApplicative_369_, 0);
lean_inc_ref(v_toFunctor_371_);
v_toPure_372_ = lean_ctor_get(v_toApplicative_369_, 1);
lean_inc(v_toPure_372_);
v_toSeq_373_ = lean_ctor_get(v_toApplicative_369_, 2);
lean_inc(v_toSeq_373_);
v_toSeqLeft_374_ = lean_ctor_get(v_toApplicative_369_, 3);
lean_inc(v_toSeqLeft_374_);
v_toSeqRight_375_ = lean_ctor_get(v_toApplicative_369_, 4);
lean_inc(v_toSeqRight_375_);
lean_dec_ref(v_toApplicative_369_);
v___x_376_ = lean_array_get_size(v_as_367_);
v___x_377_ = lean_unsigned_to_nat(0u);
v___x_378_ = lean_nat_dec_eq(v___x_376_, v___x_377_);
if (v___x_378_ == 0)
{
lean_object* v___x_379_; lean_object* v___x_380_; uint8_t v___x_381_; 
v___x_379_ = lean_array_fget_borrowed(v_as_367_, v___x_377_);
lean_inc_ref(v_lt_364_);
lean_inc(v___x_379_);
lean_inc(v_k_368_);
v___x_380_ = lean_apply_2(v_lt_364_, v_k_368_, v___x_379_);
v___x_381_ = lean_unbox(v___x_380_);
if (v___x_381_ == 0)
{
lean_object* v___x_382_; uint8_t v___x_383_; 
lean_inc_ref(v_lt_364_);
lean_inc(v_k_368_);
lean_inc(v___x_379_);
v___x_382_ = lean_apply_2(v_lt_364_, v___x_379_, v_k_368_);
v___x_383_ = lean_unbox(v___x_382_);
if (v___x_383_ == 0)
{
uint8_t v___x_384_; 
lean_dec(v_toSeqRight_375_);
lean_dec(v_toSeqLeft_374_);
lean_dec(v_toSeq_373_);
lean_dec_ref(v_toFunctor_371_);
lean_dec(v_k_368_);
lean_dec(v_add_366_);
lean_dec_ref(v_lt_364_);
v___x_384_ = lean_nat_dec_lt(v___x_377_, v___x_376_);
if (v___x_384_ == 0)
{
lean_object* v___x_385_; 
lean_dec(v_toBind_370_);
lean_dec(v_merge_365_);
v___x_385_ = lean_apply_2(v_toPure_372_, lean_box(0), v_as_367_);
return v___x_385_;
}
else
{
lean_object* v___x_386_; lean_object* v_xs_x27_387_; lean_object* v___f_388_; lean_object* v___x_389_; lean_object* v___x_390_; 
lean_inc(v___x_379_);
v___x_386_ = lean_box(0);
v_xs_x27_387_ = lean_array_fset(v_as_367_, v___x_377_, v___x_386_);
v___f_388_ = lean_alloc_closure((void*)(l_Array_binInsertM___redArg___lam__0___boxed), 4, 3);
lean_closure_set(v___f_388_, 0, v_xs_x27_387_);
lean_closure_set(v___f_388_, 1, v___x_377_);
lean_closure_set(v___f_388_, 2, v_toPure_372_);
v___x_389_ = lean_apply_1(v_merge_365_, v___x_379_);
v___x_390_ = lean_apply_4(v_toBind_370_, lean_box(0), lean_box(0), v___x_389_, v___f_388_);
return v___x_390_;
}
}
else
{
lean_object* v___x_391_; lean_object* v___x_392_; lean_object* v___x_393_; lean_object* v___x_394_; uint8_t v___x_395_; 
v___x_391_ = lean_unsigned_to_nat(1u);
v___x_392_ = lean_nat_sub(v___x_376_, v___x_391_);
v___x_393_ = lean_array_fget_borrowed(v_as_367_, v___x_392_);
lean_inc_ref(v_lt_364_);
lean_inc(v_k_368_);
lean_inc(v___x_393_);
v___x_394_ = lean_apply_2(v_lt_364_, v___x_393_, v_k_368_);
v___x_395_ = lean_unbox(v___x_394_);
if (v___x_395_ == 0)
{
lean_object* v___x_396_; uint8_t v___x_397_; 
lean_inc_ref(v_lt_364_);
lean_inc(v___x_393_);
lean_inc(v_k_368_);
v___x_396_ = lean_apply_2(v_lt_364_, v_k_368_, v___x_393_);
v___x_397_ = lean_unbox(v___x_396_);
if (v___x_397_ == 0)
{
uint8_t v___x_398_; 
lean_dec(v_toSeqRight_375_);
lean_dec(v_toSeqLeft_374_);
lean_dec(v_toSeq_373_);
lean_dec_ref(v_toFunctor_371_);
lean_dec(v_k_368_);
lean_dec(v_add_366_);
lean_dec_ref(v_lt_364_);
v___x_398_ = lean_nat_dec_lt(v___x_392_, v___x_376_);
if (v___x_398_ == 0)
{
lean_object* v___x_399_; 
lean_dec(v___x_392_);
lean_dec(v_toBind_370_);
lean_dec(v_merge_365_);
v___x_399_ = lean_apply_2(v_toPure_372_, lean_box(0), v_as_367_);
return v___x_399_;
}
else
{
lean_object* v___x_400_; lean_object* v_xs_x27_401_; lean_object* v___f_402_; lean_object* v___x_403_; lean_object* v___x_404_; 
lean_inc(v___x_393_);
v___x_400_ = lean_box(0);
v_xs_x27_401_ = lean_array_fset(v_as_367_, v___x_392_, v___x_400_);
v___f_402_ = lean_alloc_closure((void*)(l_Array_binInsertM___redArg___lam__0___boxed), 4, 3);
lean_closure_set(v___f_402_, 0, v_xs_x27_401_);
lean_closure_set(v___f_402_, 1, v___x_392_);
lean_closure_set(v___f_402_, 2, v_toPure_372_);
v___x_403_ = lean_apply_1(v_merge_365_, v___x_393_);
v___x_404_ = lean_apply_4(v_toBind_370_, lean_box(0), lean_box(0), v___x_403_, v___f_402_);
return v___x_404_;
}
}
else
{
lean_object* v___x_405_; 
v___x_405_ = l___private_Init_Data_Array_BinSearch_0__Array_binInsertAux___flat___redArg(v_toFunctor_371_, v_toPure_372_, v_toSeq_373_, v_toSeqLeft_374_, v_toSeqRight_375_, v_toBind_370_, v_lt_364_, v_merge_365_, v_add_366_, v_as_367_, v_k_368_, v___x_377_, v___x_392_);
lean_dec(v_toSeqRight_375_);
lean_dec(v_toSeqLeft_374_);
lean_dec(v_toSeq_373_);
lean_dec_ref(v_toFunctor_371_);
return v___x_405_;
}
}
else
{
lean_object* v___f_406_; lean_object* v___x_407_; lean_object* v___x_408_; lean_object* v___x_409_; 
lean_dec(v___x_392_);
lean_dec(v_toSeqRight_375_);
lean_dec(v_toSeqLeft_374_);
lean_dec(v_toSeq_373_);
lean_dec_ref(v_toFunctor_371_);
lean_dec(v_k_368_);
lean_dec(v_merge_365_);
lean_dec_ref(v_lt_364_);
v___f_406_ = lean_alloc_closure((void*)(l_Array_binInsertM___redArg___lam__2), 3, 2);
lean_closure_set(v___f_406_, 0, v_as_367_);
lean_closure_set(v___f_406_, 1, v_toPure_372_);
v___x_407_ = lean_box(0);
v___x_408_ = lean_apply_1(v_add_366_, v___x_407_);
v___x_409_ = lean_apply_4(v_toBind_370_, lean_box(0), lean_box(0), v___x_408_, v___f_406_);
return v___x_409_;
}
}
}
else
{
lean_object* v___f_410_; lean_object* v___x_411_; lean_object* v___x_412_; lean_object* v___x_413_; 
lean_dec(v_toSeqRight_375_);
lean_dec(v_toSeqLeft_374_);
lean_dec(v_toSeq_373_);
lean_dec_ref(v_toFunctor_371_);
lean_dec(v_k_368_);
lean_dec(v_merge_365_);
lean_dec_ref(v_lt_364_);
v___f_410_ = lean_alloc_closure((void*)(l_Array_binInsertM___redArg___lam__1___boxed), 5, 4);
lean_closure_set(v___f_410_, 0, v_as_367_);
lean_closure_set(v___f_410_, 1, v___x_377_);
lean_closure_set(v___f_410_, 2, v___x_376_);
lean_closure_set(v___f_410_, 3, v_toPure_372_);
v___x_411_ = lean_box(0);
v___x_412_ = lean_apply_1(v_add_366_, v___x_411_);
v___x_413_ = lean_apply_4(v_toBind_370_, lean_box(0), lean_box(0), v___x_412_, v___f_410_);
return v___x_413_;
}
}
else
{
lean_object* v___f_414_; lean_object* v___x_415_; lean_object* v___x_416_; lean_object* v___x_417_; 
lean_dec(v_toSeqRight_375_);
lean_dec(v_toSeqLeft_374_);
lean_dec(v_toSeq_373_);
lean_dec_ref(v_toFunctor_371_);
lean_dec(v_k_368_);
lean_dec(v_merge_365_);
lean_dec_ref(v_lt_364_);
v___f_414_ = lean_alloc_closure((void*)(l_Array_binInsertM___redArg___lam__2), 3, 2);
lean_closure_set(v___f_414_, 0, v_as_367_);
lean_closure_set(v___f_414_, 1, v_toPure_372_);
v___x_415_ = lean_box(0);
v___x_416_ = lean_apply_1(v_add_366_, v___x_415_);
v___x_417_ = lean_apply_4(v_toBind_370_, lean_box(0), lean_box(0), v___x_416_, v___f_414_);
return v___x_417_;
}
}
}
LEAN_EXPORT lean_object* l_Array_binInsertM(lean_object* v_00_u03b1_418_, lean_object* v_m_419_, lean_object* v_inst_420_, lean_object* v_lt_421_, lean_object* v_merge_422_, lean_object* v_add_423_, lean_object* v_as_424_, lean_object* v_k_425_){
_start:
{
lean_object* v___x_426_; 
v___x_426_ = l_Array_binInsertM___redArg(v_inst_420_, v_lt_421_, v_merge_422_, v_add_423_, v_as_424_, v_k_425_);
return v___x_426_;
}
}
LEAN_EXPORT lean_object* l_Array_binInsert___redArg___lam__0(lean_object* v_k_427_, lean_object* v_x_428_){
_start:
{
lean_inc(v_k_427_);
return v_k_427_;
}
}
LEAN_EXPORT lean_object* l_Array_binInsert___redArg___lam__0___boxed(lean_object* v_k_429_, lean_object* v_x_430_){
_start:
{
lean_object* v_res_431_; 
v_res_431_ = l_Array_binInsert___redArg___lam__0(v_k_429_, v_x_430_);
lean_dec(v_x_430_);
lean_dec(v_k_429_);
return v_res_431_;
}
}
LEAN_EXPORT lean_object* l_Array_binInsert___redArg___lam__1(lean_object* v_k_432_, lean_object* v_x_433_){
_start:
{
lean_inc(v_k_432_);
return v_k_432_;
}
}
LEAN_EXPORT lean_object* l_Array_binInsert___redArg___lam__1___boxed(lean_object* v_k_434_, lean_object* v_x_435_){
_start:
{
lean_object* v_res_436_; 
v_res_436_ = l_Array_binInsert___redArg___lam__1(v_k_434_, v_x_435_);
lean_dec(v_k_434_);
return v_res_436_;
}
}
LEAN_EXPORT lean_object* l_Array_binInsert___redArg(lean_object* v_lt_456_, lean_object* v_as_457_, lean_object* v_k_458_){
_start:
{
lean_object* v___f_459_; lean_object* v___f_460_; lean_object* v___x_461_; lean_object* v___x_462_; 
lean_inc_n(v_k_458_, 2);
v___f_459_ = lean_alloc_closure((void*)(l_Array_binInsert___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_459_, 0, v_k_458_);
v___f_460_ = lean_alloc_closure((void*)(l_Array_binInsert___redArg___lam__1___boxed), 2, 1);
lean_closure_set(v___f_460_, 0, v_k_458_);
v___x_461_ = ((lean_object*)(l_Array_binInsert___redArg___closed__9));
v___x_462_ = l_Array_binInsertM___redArg(v___x_461_, v_lt_456_, v___f_459_, v___f_460_, v_as_457_, v_k_458_);
return v___x_462_;
}
}
LEAN_EXPORT lean_object* l_Array_binInsert(lean_object* v_00_u03b1_463_, lean_object* v_lt_464_, lean_object* v_as_465_, lean_object* v_k_466_){
_start:
{
lean_object* v___f_467_; lean_object* v___f_468_; lean_object* v___x_469_; lean_object* v___x_470_; 
lean_inc_n(v_k_466_, 2);
v___f_467_ = lean_alloc_closure((void*)(l_Array_binInsert___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_467_, 0, v_k_466_);
v___f_468_ = lean_alloc_closure((void*)(l_Array_binInsert___redArg___lam__1___boxed), 2, 1);
lean_closure_set(v___f_468_, 0, v_k_466_);
v___x_469_ = ((lean_object*)(l_Array_binInsert___redArg___closed__9));
v___x_470_ = l_Array_binInsertM___redArg(v___x_469_, v_lt_464_, v___f_467_, v___f_468_, v_as_465_, v_k_466_);
return v___x_470_;
}
}
lean_object* runtime_initialize_Init_Data_Array_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Bool(uint8_t builtin);
lean_object* runtime_initialize_Init_Omega(uint8_t builtin);
lean_object* runtime_initialize_Init_WFTactics(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Init_Data_Array_BinSearch(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Data_Array_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Bool(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_WFTactics(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Init_Data_Array_BinSearch(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Data_Array_Basic(uint8_t builtin);
lean_object* initialize_Init_Data_Bool(uint8_t builtin);
lean_object* initialize_Init_Omega(uint8_t builtin);
lean_object* initialize_Init_WFTactics(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Init_Data_Array_BinSearch(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Data_Array_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Bool(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_WFTactics(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Array_BinSearch(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Init_Data_Array_BinSearch(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Init_Data_Array_BinSearch(builtin);
}
#ifdef __cplusplus
}
#endif
