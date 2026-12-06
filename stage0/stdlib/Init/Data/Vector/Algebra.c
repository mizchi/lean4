// Lean compiler output
// Module: Init.Data.Vector.Algebra
// Imports: public import Init.Grind public import Init.Data.Vector.Basic import Init.Data.Vector.Lemmas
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
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Array_zipWithMAux___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_Lean_Grind_IntModule_toNatModule___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Vector_zero___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Vector_zero(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Vector_instZero___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Vector_instZero(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Vector_add___redArg___lam__0(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Vector_add___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Vector_add___redArg___closed__0 = (const lean_object*)&l_Vector_add___redArg___closed__0_value;
static const lean_closure_object l_Vector_add___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Vector_add___redArg___closed__1 = (const lean_object*)&l_Vector_add___redArg___closed__1_value;
static const lean_closure_object l_Vector_add___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Vector_add___redArg___closed__2 = (const lean_object*)&l_Vector_add___redArg___closed__2_value;
static const lean_closure_object l_Vector_add___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Vector_add___redArg___closed__3 = (const lean_object*)&l_Vector_add___redArg___closed__3_value;
static const lean_closure_object l_Vector_add___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Vector_add___redArg___closed__4 = (const lean_object*)&l_Vector_add___redArg___closed__4_value;
static const lean_closure_object l_Vector_add___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Vector_add___redArg___closed__5 = (const lean_object*)&l_Vector_add___redArg___closed__5_value;
static const lean_closure_object l_Vector_add___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Vector_add___redArg___closed__6 = (const lean_object*)&l_Vector_add___redArg___closed__6_value;
static const lean_ctor_object l_Vector_add___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Vector_add___redArg___closed__0_value),((lean_object*)&l_Vector_add___redArg___closed__1_value)}};
static const lean_object* l_Vector_add___redArg___closed__7 = (const lean_object*)&l_Vector_add___redArg___closed__7_value;
static const lean_array_object l_Vector_add___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Vector_add___redArg___closed__8 = (const lean_object*)&l_Vector_add___redArg___closed__8_value;
LEAN_EXPORT lean_object* l_Vector_add___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Vector_add(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Vector_add___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Vector_instAdd___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Vector_instAdd(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Vector_neg___redArg___lam__0(lean_object*, lean_object*);
static const lean_ctor_object l_Vector_neg___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Vector_add___redArg___closed__7_value),((lean_object*)&l_Vector_add___redArg___closed__2_value),((lean_object*)&l_Vector_add___redArg___closed__3_value),((lean_object*)&l_Vector_add___redArg___closed__4_value),((lean_object*)&l_Vector_add___redArg___closed__5_value)}};
static const lean_object* l_Vector_neg___redArg___closed__0 = (const lean_object*)&l_Vector_neg___redArg___closed__0_value;
static const lean_ctor_object l_Vector_neg___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Vector_neg___redArg___closed__0_value),((lean_object*)&l_Vector_add___redArg___closed__6_value)}};
static const lean_object* l_Vector_neg___redArg___closed__1 = (const lean_object*)&l_Vector_neg___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Vector_neg___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Vector_neg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Vector_neg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Vector_instNeg___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Vector_instNeg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Vector_sub___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Vector_sub(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Vector_sub___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Vector_instSub___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Vector_instSub(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Vector_mul___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Vector_mul(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Vector_mul___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Vector_instMul___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Vector_instMul(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Vector_hmul___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Vector_hmul___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Vector_hmul(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Vector_hmul___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Vector_instHMul___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Vector_instHMul(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Vector_smul___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Vector_smul(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Vector_smul___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Vector_instSMul___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Vector_instSMul(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Vector_instAddCommMonoid___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Vector_instAddCommMonoid(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Vector_instAddCommGroup___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Vector_instAddCommGroup(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Vector_instNatModule___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Vector_instNatModule(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Vector_instIntModule___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Vector_instIntModule(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Vector_zero___redArg(lean_object* v_n_1_, lean_object* v_inst_2_){
_start:
{
lean_object* v___x_3_; 
v___x_3_ = lean_mk_array(v_n_1_, v_inst_2_);
return v___x_3_;
}
}
LEAN_EXPORT lean_object* l_Vector_zero(lean_object* v_00_u03b1_4_, lean_object* v_n_5_, lean_object* v_inst_6_){
_start:
{
lean_object* v___x_7_; 
v___x_7_ = lean_mk_array(v_n_5_, v_inst_6_);
return v___x_7_;
}
}
LEAN_EXPORT lean_object* l_Vector_instZero___redArg(lean_object* v_n_8_, lean_object* v_inst_9_){
_start:
{
lean_object* v___x_10_; 
v___x_10_ = lean_mk_array(v_n_8_, v_inst_9_);
return v___x_10_;
}
}
LEAN_EXPORT lean_object* l_Vector_instZero(lean_object* v_00_u03b1_11_, lean_object* v_n_12_, lean_object* v_inst_13_){
_start:
{
lean_object* v___x_14_; 
v___x_14_ = lean_mk_array(v_n_12_, v_inst_13_);
return v___x_14_;
}
}
LEAN_EXPORT lean_object* l_Vector_add___redArg___lam__0(lean_object* v_inst_15_, lean_object* v_x1_16_, lean_object* v_x2_17_){
_start:
{
lean_object* v___x_18_; 
v___x_18_ = lean_apply_2(v_inst_15_, v_x1_16_, v_x2_17_);
return v___x_18_;
}
}
LEAN_EXPORT lean_object* l_Vector_add___redArg(lean_object* v_inst_31_, lean_object* v_xs_32_, lean_object* v_ys_33_){
_start:
{
lean_object* v___f_34_; lean_object* v___f_35_; lean_object* v___f_36_; lean_object* v___f_37_; lean_object* v___f_38_; lean_object* v___f_39_; lean_object* v___x_40_; lean_object* v___x_41_; lean_object* v___x_42_; lean_object* v___x_43_; 
v___f_34_ = lean_alloc_closure((void*)(l_Vector_add___redArg___lam__0), 3, 1);
lean_closure_set(v___f_34_, 0, v_inst_31_);
v___f_35_ = ((lean_object*)(l_Vector_add___redArg___closed__2));
v___f_36_ = ((lean_object*)(l_Vector_add___redArg___closed__3));
v___f_37_ = ((lean_object*)(l_Vector_add___redArg___closed__4));
v___f_38_ = ((lean_object*)(l_Vector_add___redArg___closed__5));
v___f_39_ = ((lean_object*)(l_Vector_add___redArg___closed__6));
v___x_40_ = ((lean_object*)(l_Vector_add___redArg___closed__7));
v___x_41_ = lean_unsigned_to_nat(0u);
v___x_42_ = ((lean_object*)(l_Vector_add___redArg___closed__8));
v___x_43_ = l_Array_zipWithMAux___flat___redArg(v___x_40_, v___f_35_, v___f_36_, v___f_37_, v___f_38_, v___f_39_, v_xs_32_, v_ys_33_, v___f_34_, v___x_41_, v___x_42_);
return v___x_43_;
}
}
LEAN_EXPORT lean_object* l_Vector_add(lean_object* v_00_u03b1_44_, lean_object* v_n_45_, lean_object* v_inst_46_, lean_object* v_xs_47_, lean_object* v_ys_48_){
_start:
{
lean_object* v___x_49_; 
v___x_49_ = l_Vector_add___redArg(v_inst_46_, v_xs_47_, v_ys_48_);
return v___x_49_;
}
}
LEAN_EXPORT lean_object* l_Vector_add___boxed(lean_object* v_00_u03b1_50_, lean_object* v_n_51_, lean_object* v_inst_52_, lean_object* v_xs_53_, lean_object* v_ys_54_){
_start:
{
lean_object* v_res_55_; 
v_res_55_ = l_Vector_add(v_00_u03b1_50_, v_n_51_, v_inst_52_, v_xs_53_, v_ys_54_);
lean_dec(v_n_51_);
return v_res_55_;
}
}
LEAN_EXPORT lean_object* l_Vector_instAdd___redArg(lean_object* v_n_56_, lean_object* v_inst_57_){
_start:
{
lean_object* v___x_58_; 
v___x_58_ = lean_alloc_closure((void*)(l_Vector_add___boxed), 5, 3);
lean_closure_set(v___x_58_, 0, lean_box(0));
lean_closure_set(v___x_58_, 1, v_n_56_);
lean_closure_set(v___x_58_, 2, v_inst_57_);
return v___x_58_;
}
}
LEAN_EXPORT lean_object* l_Vector_instAdd(lean_object* v_00_u03b1_59_, lean_object* v_n_60_, lean_object* v_inst_61_){
_start:
{
lean_object* v___x_62_; 
v___x_62_ = lean_alloc_closure((void*)(l_Vector_add___boxed), 5, 3);
lean_closure_set(v___x_62_, 0, lean_box(0));
lean_closure_set(v___x_62_, 1, v_n_60_);
lean_closure_set(v___x_62_, 2, v_inst_61_);
return v___x_62_;
}
}
LEAN_EXPORT lean_object* l_Vector_neg___redArg___lam__0(lean_object* v_inst_63_, lean_object* v_x_64_){
_start:
{
lean_object* v___x_65_; 
v___x_65_ = lean_apply_1(v_inst_63_, v_x_64_);
return v___x_65_;
}
}
LEAN_EXPORT lean_object* l_Vector_neg___redArg(lean_object* v_inst_75_, lean_object* v_xs_76_){
_start:
{
lean_object* v___f_77_; lean_object* v___x_78_; size_t v_sz_79_; size_t v___x_80_; lean_object* v___x_81_; 
v___f_77_ = lean_alloc_closure((void*)(l_Vector_neg___redArg___lam__0), 2, 1);
lean_closure_set(v___f_77_, 0, v_inst_75_);
v___x_78_ = ((lean_object*)(l_Vector_neg___redArg___closed__1));
v_sz_79_ = lean_array_size(v_xs_76_);
v___x_80_ = ((size_t)0ULL);
v___x_81_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_78_, v___f_77_, v_sz_79_, v___x_80_, v_xs_76_);
return v___x_81_;
}
}
LEAN_EXPORT lean_object* l_Vector_neg(lean_object* v_00_u03b1_82_, lean_object* v_n_83_, lean_object* v_inst_84_, lean_object* v_xs_85_){
_start:
{
lean_object* v___x_86_; 
v___x_86_ = l_Vector_neg___redArg(v_inst_84_, v_xs_85_);
return v___x_86_;
}
}
LEAN_EXPORT lean_object* l_Vector_neg___boxed(lean_object* v_00_u03b1_87_, lean_object* v_n_88_, lean_object* v_inst_89_, lean_object* v_xs_90_){
_start:
{
lean_object* v_res_91_; 
v_res_91_ = l_Vector_neg(v_00_u03b1_87_, v_n_88_, v_inst_89_, v_xs_90_);
lean_dec(v_n_88_);
return v_res_91_;
}
}
LEAN_EXPORT lean_object* l_Vector_instNeg___redArg(lean_object* v_n_92_, lean_object* v_inst_93_){
_start:
{
lean_object* v___x_94_; 
v___x_94_ = lean_alloc_closure((void*)(l_Vector_neg___boxed), 4, 3);
lean_closure_set(v___x_94_, 0, lean_box(0));
lean_closure_set(v___x_94_, 1, v_n_92_);
lean_closure_set(v___x_94_, 2, v_inst_93_);
return v___x_94_;
}
}
LEAN_EXPORT lean_object* l_Vector_instNeg(lean_object* v_00_u03b1_95_, lean_object* v_n_96_, lean_object* v_inst_97_){
_start:
{
lean_object* v___x_98_; 
v___x_98_ = lean_alloc_closure((void*)(l_Vector_neg___boxed), 4, 3);
lean_closure_set(v___x_98_, 0, lean_box(0));
lean_closure_set(v___x_98_, 1, v_n_96_);
lean_closure_set(v___x_98_, 2, v_inst_97_);
return v___x_98_;
}
}
LEAN_EXPORT lean_object* l_Vector_sub___redArg(lean_object* v_inst_99_, lean_object* v_xs_100_, lean_object* v_ys_101_){
_start:
{
lean_object* v___f_102_; lean_object* v___f_103_; lean_object* v___f_104_; lean_object* v___f_105_; lean_object* v___f_106_; lean_object* v___f_107_; lean_object* v___x_108_; lean_object* v___x_109_; lean_object* v___x_110_; lean_object* v___x_111_; 
v___f_102_ = lean_alloc_closure((void*)(l_Vector_add___redArg___lam__0), 3, 1);
lean_closure_set(v___f_102_, 0, v_inst_99_);
v___f_103_ = ((lean_object*)(l_Vector_add___redArg___closed__2));
v___f_104_ = ((lean_object*)(l_Vector_add___redArg___closed__3));
v___f_105_ = ((lean_object*)(l_Vector_add___redArg___closed__4));
v___f_106_ = ((lean_object*)(l_Vector_add___redArg___closed__5));
v___f_107_ = ((lean_object*)(l_Vector_add___redArg___closed__6));
v___x_108_ = ((lean_object*)(l_Vector_add___redArg___closed__7));
v___x_109_ = lean_unsigned_to_nat(0u);
v___x_110_ = ((lean_object*)(l_Vector_add___redArg___closed__8));
v___x_111_ = l_Array_zipWithMAux___flat___redArg(v___x_108_, v___f_103_, v___f_104_, v___f_105_, v___f_106_, v___f_107_, v_xs_100_, v_ys_101_, v___f_102_, v___x_109_, v___x_110_);
return v___x_111_;
}
}
LEAN_EXPORT lean_object* l_Vector_sub(lean_object* v_00_u03b1_112_, lean_object* v_n_113_, lean_object* v_inst_114_, lean_object* v_xs_115_, lean_object* v_ys_116_){
_start:
{
lean_object* v___x_117_; 
v___x_117_ = l_Vector_sub___redArg(v_inst_114_, v_xs_115_, v_ys_116_);
return v___x_117_;
}
}
LEAN_EXPORT lean_object* l_Vector_sub___boxed(lean_object* v_00_u03b1_118_, lean_object* v_n_119_, lean_object* v_inst_120_, lean_object* v_xs_121_, lean_object* v_ys_122_){
_start:
{
lean_object* v_res_123_; 
v_res_123_ = l_Vector_sub(v_00_u03b1_118_, v_n_119_, v_inst_120_, v_xs_121_, v_ys_122_);
lean_dec(v_n_119_);
return v_res_123_;
}
}
LEAN_EXPORT lean_object* l_Vector_instSub___redArg(lean_object* v_n_124_, lean_object* v_inst_125_){
_start:
{
lean_object* v___x_126_; 
v___x_126_ = lean_alloc_closure((void*)(l_Vector_sub___boxed), 5, 3);
lean_closure_set(v___x_126_, 0, lean_box(0));
lean_closure_set(v___x_126_, 1, v_n_124_);
lean_closure_set(v___x_126_, 2, v_inst_125_);
return v___x_126_;
}
}
LEAN_EXPORT lean_object* l_Vector_instSub(lean_object* v_00_u03b1_127_, lean_object* v_n_128_, lean_object* v_inst_129_){
_start:
{
lean_object* v___x_130_; 
v___x_130_ = lean_alloc_closure((void*)(l_Vector_sub___boxed), 5, 3);
lean_closure_set(v___x_130_, 0, lean_box(0));
lean_closure_set(v___x_130_, 1, v_n_128_);
lean_closure_set(v___x_130_, 2, v_inst_129_);
return v___x_130_;
}
}
LEAN_EXPORT lean_object* l_Vector_mul___redArg(lean_object* v_inst_131_, lean_object* v_xs_132_, lean_object* v_ys_133_){
_start:
{
lean_object* v___f_134_; lean_object* v___f_135_; lean_object* v___f_136_; lean_object* v___f_137_; lean_object* v___f_138_; lean_object* v___f_139_; lean_object* v___x_140_; lean_object* v___x_141_; lean_object* v___x_142_; lean_object* v___x_143_; 
v___f_134_ = lean_alloc_closure((void*)(l_Vector_add___redArg___lam__0), 3, 1);
lean_closure_set(v___f_134_, 0, v_inst_131_);
v___f_135_ = ((lean_object*)(l_Vector_add___redArg___closed__2));
v___f_136_ = ((lean_object*)(l_Vector_add___redArg___closed__3));
v___f_137_ = ((lean_object*)(l_Vector_add___redArg___closed__4));
v___f_138_ = ((lean_object*)(l_Vector_add___redArg___closed__5));
v___f_139_ = ((lean_object*)(l_Vector_add___redArg___closed__6));
v___x_140_ = ((lean_object*)(l_Vector_add___redArg___closed__7));
v___x_141_ = lean_unsigned_to_nat(0u);
v___x_142_ = ((lean_object*)(l_Vector_add___redArg___closed__8));
v___x_143_ = l_Array_zipWithMAux___flat___redArg(v___x_140_, v___f_135_, v___f_136_, v___f_137_, v___f_138_, v___f_139_, v_xs_132_, v_ys_133_, v___f_134_, v___x_141_, v___x_142_);
return v___x_143_;
}
}
LEAN_EXPORT lean_object* l_Vector_mul(lean_object* v_00_u03b1_144_, lean_object* v_n_145_, lean_object* v_inst_146_, lean_object* v_xs_147_, lean_object* v_ys_148_){
_start:
{
lean_object* v___x_149_; 
v___x_149_ = l_Vector_mul___redArg(v_inst_146_, v_xs_147_, v_ys_148_);
return v___x_149_;
}
}
LEAN_EXPORT lean_object* l_Vector_mul___boxed(lean_object* v_00_u03b1_150_, lean_object* v_n_151_, lean_object* v_inst_152_, lean_object* v_xs_153_, lean_object* v_ys_154_){
_start:
{
lean_object* v_res_155_; 
v_res_155_ = l_Vector_mul(v_00_u03b1_150_, v_n_151_, v_inst_152_, v_xs_153_, v_ys_154_);
lean_dec(v_n_151_);
return v_res_155_;
}
}
LEAN_EXPORT lean_object* l_Vector_instMul___redArg(lean_object* v_n_156_, lean_object* v_inst_157_){
_start:
{
lean_object* v___x_158_; 
v___x_158_ = lean_alloc_closure((void*)(l_Vector_mul___boxed), 5, 3);
lean_closure_set(v___x_158_, 0, lean_box(0));
lean_closure_set(v___x_158_, 1, v_n_156_);
lean_closure_set(v___x_158_, 2, v_inst_157_);
return v___x_158_;
}
}
LEAN_EXPORT lean_object* l_Vector_instMul(lean_object* v_00_u03b1_159_, lean_object* v_n_160_, lean_object* v_inst_161_){
_start:
{
lean_object* v___x_162_; 
v___x_162_ = lean_alloc_closure((void*)(l_Vector_mul___boxed), 5, 3);
lean_closure_set(v___x_162_, 0, lean_box(0));
lean_closure_set(v___x_162_, 1, v_n_160_);
lean_closure_set(v___x_162_, 2, v_inst_161_);
return v___x_162_;
}
}
LEAN_EXPORT lean_object* l_Vector_hmul___redArg___lam__0(lean_object* v_inst_163_, lean_object* v_c_164_, lean_object* v_x_165_){
_start:
{
lean_object* v___x_166_; 
v___x_166_ = lean_apply_2(v_inst_163_, v_c_164_, v_x_165_);
return v___x_166_;
}
}
LEAN_EXPORT lean_object* l_Vector_hmul___redArg(lean_object* v_inst_167_, lean_object* v_c_168_, lean_object* v_xs_169_){
_start:
{
lean_object* v___f_170_; lean_object* v___x_171_; size_t v_sz_172_; size_t v___x_173_; lean_object* v___x_174_; 
v___f_170_ = lean_alloc_closure((void*)(l_Vector_hmul___redArg___lam__0), 3, 2);
lean_closure_set(v___f_170_, 0, v_inst_167_);
lean_closure_set(v___f_170_, 1, v_c_168_);
v___x_171_ = ((lean_object*)(l_Vector_neg___redArg___closed__1));
v_sz_172_ = lean_array_size(v_xs_169_);
v___x_173_ = ((size_t)0ULL);
v___x_174_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_171_, v___f_170_, v_sz_172_, v___x_173_, v_xs_169_);
return v___x_174_;
}
}
LEAN_EXPORT lean_object* l_Vector_hmul(lean_object* v_00_u03b1_175_, lean_object* v_00_u03b2_176_, lean_object* v_00_u03b3_177_, lean_object* v_n_178_, lean_object* v_inst_179_, lean_object* v_c_180_, lean_object* v_xs_181_){
_start:
{
lean_object* v___x_182_; 
v___x_182_ = l_Vector_hmul___redArg(v_inst_179_, v_c_180_, v_xs_181_);
return v___x_182_;
}
}
LEAN_EXPORT lean_object* l_Vector_hmul___boxed(lean_object* v_00_u03b1_183_, lean_object* v_00_u03b2_184_, lean_object* v_00_u03b3_185_, lean_object* v_n_186_, lean_object* v_inst_187_, lean_object* v_c_188_, lean_object* v_xs_189_){
_start:
{
lean_object* v_res_190_; 
v_res_190_ = l_Vector_hmul(v_00_u03b1_183_, v_00_u03b2_184_, v_00_u03b3_185_, v_n_186_, v_inst_187_, v_c_188_, v_xs_189_);
lean_dec(v_n_186_);
return v_res_190_;
}
}
LEAN_EXPORT lean_object* l_Vector_instHMul___redArg(lean_object* v_n_191_, lean_object* v_inst_192_){
_start:
{
lean_object* v___x_193_; 
v___x_193_ = lean_alloc_closure((void*)(l_Vector_hmul___boxed), 7, 5);
lean_closure_set(v___x_193_, 0, lean_box(0));
lean_closure_set(v___x_193_, 1, lean_box(0));
lean_closure_set(v___x_193_, 2, lean_box(0));
lean_closure_set(v___x_193_, 3, v_n_191_);
lean_closure_set(v___x_193_, 4, v_inst_192_);
return v___x_193_;
}
}
LEAN_EXPORT lean_object* l_Vector_instHMul(lean_object* v_00_u03b1_194_, lean_object* v_00_u03b2_195_, lean_object* v_00_u03b3_196_, lean_object* v_n_197_, lean_object* v_inst_198_){
_start:
{
lean_object* v___x_199_; 
v___x_199_ = lean_alloc_closure((void*)(l_Vector_hmul___boxed), 7, 5);
lean_closure_set(v___x_199_, 0, lean_box(0));
lean_closure_set(v___x_199_, 1, lean_box(0));
lean_closure_set(v___x_199_, 2, lean_box(0));
lean_closure_set(v___x_199_, 3, v_n_197_);
lean_closure_set(v___x_199_, 4, v_inst_198_);
return v___x_199_;
}
}
LEAN_EXPORT lean_object* l_Vector_smul___redArg(lean_object* v_inst_200_, lean_object* v_c_201_, lean_object* v_xs_202_){
_start:
{
lean_object* v___f_203_; lean_object* v___x_204_; size_t v_sz_205_; size_t v___x_206_; lean_object* v___x_207_; 
v___f_203_ = lean_alloc_closure((void*)(l_Vector_hmul___redArg___lam__0), 3, 2);
lean_closure_set(v___f_203_, 0, v_inst_200_);
lean_closure_set(v___f_203_, 1, v_c_201_);
v___x_204_ = ((lean_object*)(l_Vector_neg___redArg___closed__1));
v_sz_205_ = lean_array_size(v_xs_202_);
v___x_206_ = ((size_t)0ULL);
v___x_207_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_204_, v___f_203_, v_sz_205_, v___x_206_, v_xs_202_);
return v___x_207_;
}
}
LEAN_EXPORT lean_object* l_Vector_smul(lean_object* v_00_u03b1_208_, lean_object* v_00_u03b2_209_, lean_object* v_n_210_, lean_object* v_inst_211_, lean_object* v_c_212_, lean_object* v_xs_213_){
_start:
{
lean_object* v___x_214_; 
v___x_214_ = l_Vector_smul___redArg(v_inst_211_, v_c_212_, v_xs_213_);
return v___x_214_;
}
}
LEAN_EXPORT lean_object* l_Vector_smul___boxed(lean_object* v_00_u03b1_215_, lean_object* v_00_u03b2_216_, lean_object* v_n_217_, lean_object* v_inst_218_, lean_object* v_c_219_, lean_object* v_xs_220_){
_start:
{
lean_object* v_res_221_; 
v_res_221_ = l_Vector_smul(v_00_u03b1_215_, v_00_u03b2_216_, v_n_217_, v_inst_218_, v_c_219_, v_xs_220_);
lean_dec(v_n_217_);
return v_res_221_;
}
}
LEAN_EXPORT lean_object* l_Vector_instSMul___redArg(lean_object* v_n_222_, lean_object* v_inst_223_){
_start:
{
lean_object* v___x_224_; 
v___x_224_ = lean_alloc_closure((void*)(l_Vector_smul___boxed), 6, 4);
lean_closure_set(v___x_224_, 0, lean_box(0));
lean_closure_set(v___x_224_, 1, lean_box(0));
lean_closure_set(v___x_224_, 2, v_n_222_);
lean_closure_set(v___x_224_, 3, v_inst_223_);
return v___x_224_;
}
}
LEAN_EXPORT lean_object* l_Vector_instSMul(lean_object* v_00_u03b1_225_, lean_object* v_00_u03b2_226_, lean_object* v_n_227_, lean_object* v_inst_228_){
_start:
{
lean_object* v___x_229_; 
v___x_229_ = lean_alloc_closure((void*)(l_Vector_smul___boxed), 6, 4);
lean_closure_set(v___x_229_, 0, lean_box(0));
lean_closure_set(v___x_229_, 1, lean_box(0));
lean_closure_set(v___x_229_, 2, v_n_227_);
lean_closure_set(v___x_229_, 3, v_inst_228_);
return v___x_229_;
}
}
LEAN_EXPORT lean_object* l_Vector_instAddCommMonoid___redArg(lean_object* v_n_230_, lean_object* v_inst_231_){
_start:
{
lean_object* v_toZero_232_; lean_object* v_toAdd_233_; lean_object* v___x_235_; uint8_t v_isShared_236_; uint8_t v_isSharedCheck_242_; 
v_toZero_232_ = lean_ctor_get(v_inst_231_, 0);
v_toAdd_233_ = lean_ctor_get(v_inst_231_, 1);
v_isSharedCheck_242_ = !lean_is_exclusive(v_inst_231_);
if (v_isSharedCheck_242_ == 0)
{
v___x_235_ = v_inst_231_;
v_isShared_236_ = v_isSharedCheck_242_;
goto v_resetjp_234_;
}
else
{
lean_inc(v_toAdd_233_);
lean_inc(v_toZero_232_);
lean_dec(v_inst_231_);
v___x_235_ = lean_box(0);
v_isShared_236_ = v_isSharedCheck_242_;
goto v_resetjp_234_;
}
v_resetjp_234_:
{
lean_object* v___x_237_; lean_object* v___x_238_; lean_object* v___x_240_; 
lean_inc(v_n_230_);
v___x_237_ = lean_mk_array(v_n_230_, v_toZero_232_);
v___x_238_ = lean_alloc_closure((void*)(l_Vector_add___boxed), 5, 3);
lean_closure_set(v___x_238_, 0, lean_box(0));
lean_closure_set(v___x_238_, 1, v_n_230_);
lean_closure_set(v___x_238_, 2, v_toAdd_233_);
if (v_isShared_236_ == 0)
{
lean_ctor_set(v___x_235_, 1, v___x_238_);
lean_ctor_set(v___x_235_, 0, v___x_237_);
v___x_240_ = v___x_235_;
goto v_reusejp_239_;
}
else
{
lean_object* v_reuseFailAlloc_241_; 
v_reuseFailAlloc_241_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_241_, 0, v___x_237_);
lean_ctor_set(v_reuseFailAlloc_241_, 1, v___x_238_);
v___x_240_ = v_reuseFailAlloc_241_;
goto v_reusejp_239_;
}
v_reusejp_239_:
{
return v___x_240_;
}
}
}
}
LEAN_EXPORT lean_object* l_Vector_instAddCommMonoid(lean_object* v_00_u03b1_243_, lean_object* v_n_244_, lean_object* v_inst_245_){
_start:
{
lean_object* v___x_246_; 
v___x_246_ = l_Vector_instAddCommMonoid___redArg(v_n_244_, v_inst_245_);
return v___x_246_;
}
}
LEAN_EXPORT lean_object* l_Vector_instAddCommGroup___redArg(lean_object* v_n_247_, lean_object* v_inst_248_){
_start:
{
lean_object* v_toAddCommMonoid_249_; lean_object* v_toNeg_250_; lean_object* v_toSub_251_; lean_object* v___x_253_; uint8_t v_isShared_254_; uint8_t v_isSharedCheck_261_; 
v_toAddCommMonoid_249_ = lean_ctor_get(v_inst_248_, 0);
v_toNeg_250_ = lean_ctor_get(v_inst_248_, 1);
v_toSub_251_ = lean_ctor_get(v_inst_248_, 2);
v_isSharedCheck_261_ = !lean_is_exclusive(v_inst_248_);
if (v_isSharedCheck_261_ == 0)
{
v___x_253_ = v_inst_248_;
v_isShared_254_ = v_isSharedCheck_261_;
goto v_resetjp_252_;
}
else
{
lean_inc(v_toSub_251_);
lean_inc(v_toNeg_250_);
lean_inc(v_toAddCommMonoid_249_);
lean_dec(v_inst_248_);
v___x_253_ = lean_box(0);
v_isShared_254_ = v_isSharedCheck_261_;
goto v_resetjp_252_;
}
v_resetjp_252_:
{
lean_object* v___x_255_; lean_object* v___x_256_; lean_object* v___x_257_; lean_object* v___x_259_; 
lean_inc_n(v_n_247_, 2);
v___x_255_ = l_Vector_instAddCommMonoid___redArg(v_n_247_, v_toAddCommMonoid_249_);
v___x_256_ = lean_alloc_closure((void*)(l_Vector_neg___boxed), 4, 3);
lean_closure_set(v___x_256_, 0, lean_box(0));
lean_closure_set(v___x_256_, 1, v_n_247_);
lean_closure_set(v___x_256_, 2, v_toNeg_250_);
v___x_257_ = lean_alloc_closure((void*)(l_Vector_sub___boxed), 5, 3);
lean_closure_set(v___x_257_, 0, lean_box(0));
lean_closure_set(v___x_257_, 1, v_n_247_);
lean_closure_set(v___x_257_, 2, v_toSub_251_);
if (v_isShared_254_ == 0)
{
lean_ctor_set(v___x_253_, 2, v___x_257_);
lean_ctor_set(v___x_253_, 1, v___x_256_);
lean_ctor_set(v___x_253_, 0, v___x_255_);
v___x_259_ = v___x_253_;
goto v_reusejp_258_;
}
else
{
lean_object* v_reuseFailAlloc_260_; 
v_reuseFailAlloc_260_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_260_, 0, v___x_255_);
lean_ctor_set(v_reuseFailAlloc_260_, 1, v___x_256_);
lean_ctor_set(v_reuseFailAlloc_260_, 2, v___x_257_);
v___x_259_ = v_reuseFailAlloc_260_;
goto v_reusejp_258_;
}
v_reusejp_258_:
{
return v___x_259_;
}
}
}
}
LEAN_EXPORT lean_object* l_Vector_instAddCommGroup(lean_object* v_00_u03b1_262_, lean_object* v_n_263_, lean_object* v_inst_264_){
_start:
{
lean_object* v___x_265_; 
v___x_265_ = l_Vector_instAddCommGroup___redArg(v_n_263_, v_inst_264_);
return v___x_265_;
}
}
LEAN_EXPORT lean_object* l_Vector_instNatModule___redArg(lean_object* v_n_266_, lean_object* v_inst_267_){
_start:
{
lean_object* v_toAddCommMonoid_268_; lean_object* v_nsmul_269_; lean_object* v___x_271_; uint8_t v_isShared_272_; uint8_t v_isSharedCheck_278_; 
v_toAddCommMonoid_268_ = lean_ctor_get(v_inst_267_, 0);
v_nsmul_269_ = lean_ctor_get(v_inst_267_, 1);
v_isSharedCheck_278_ = !lean_is_exclusive(v_inst_267_);
if (v_isSharedCheck_278_ == 0)
{
v___x_271_ = v_inst_267_;
v_isShared_272_ = v_isSharedCheck_278_;
goto v_resetjp_270_;
}
else
{
lean_inc(v_nsmul_269_);
lean_inc(v_toAddCommMonoid_268_);
lean_dec(v_inst_267_);
v___x_271_ = lean_box(0);
v_isShared_272_ = v_isSharedCheck_278_;
goto v_resetjp_270_;
}
v_resetjp_270_:
{
lean_object* v___x_273_; lean_object* v___x_274_; lean_object* v___x_276_; 
lean_inc(v_n_266_);
v___x_273_ = l_Vector_instAddCommMonoid___redArg(v_n_266_, v_toAddCommMonoid_268_);
v___x_274_ = lean_alloc_closure((void*)(l_Vector_smul___boxed), 6, 4);
lean_closure_set(v___x_274_, 0, lean_box(0));
lean_closure_set(v___x_274_, 1, lean_box(0));
lean_closure_set(v___x_274_, 2, v_n_266_);
lean_closure_set(v___x_274_, 3, v_nsmul_269_);
if (v_isShared_272_ == 0)
{
lean_ctor_set(v___x_271_, 1, v___x_274_);
lean_ctor_set(v___x_271_, 0, v___x_273_);
v___x_276_ = v___x_271_;
goto v_reusejp_275_;
}
else
{
lean_object* v_reuseFailAlloc_277_; 
v_reuseFailAlloc_277_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_277_, 0, v___x_273_);
lean_ctor_set(v_reuseFailAlloc_277_, 1, v___x_274_);
v___x_276_ = v_reuseFailAlloc_277_;
goto v_reusejp_275_;
}
v_reusejp_275_:
{
return v___x_276_;
}
}
}
}
LEAN_EXPORT lean_object* l_Vector_instNatModule(lean_object* v_00_u03b1_279_, lean_object* v_n_280_, lean_object* v_inst_281_){
_start:
{
lean_object* v___x_282_; 
v___x_282_ = l_Vector_instNatModule___redArg(v_n_280_, v_inst_281_);
return v___x_282_;
}
}
LEAN_EXPORT lean_object* l_Vector_instIntModule___redArg(lean_object* v_n_283_, lean_object* v_inst_284_){
_start:
{
lean_object* v_toAddCommGroup_285_; lean_object* v_zsmul_286_; lean_object* v___x_287_; lean_object* v___x_288_; lean_object* v___x_290_; uint8_t v_isShared_291_; uint8_t v_isSharedCheck_298_; 
v_toAddCommGroup_285_ = lean_ctor_get(v_inst_284_, 0);
v_zsmul_286_ = lean_ctor_get(v_inst_284_, 2);
lean_inc(v_zsmul_286_);
lean_inc_ref(v_toAddCommGroup_285_);
lean_inc(v_n_283_);
v___x_287_ = l_Vector_instAddCommGroup___redArg(v_n_283_, v_toAddCommGroup_285_);
v___x_288_ = l_Lean_Grind_IntModule_toNatModule___redArg(v_inst_284_);
v_isSharedCheck_298_ = !lean_is_exclusive(v_inst_284_);
if (v_isSharedCheck_298_ == 0)
{
lean_object* v_unused_299_; lean_object* v_unused_300_; lean_object* v_unused_301_; 
v_unused_299_ = lean_ctor_get(v_inst_284_, 2);
lean_dec(v_unused_299_);
v_unused_300_ = lean_ctor_get(v_inst_284_, 1);
lean_dec(v_unused_300_);
v_unused_301_ = lean_ctor_get(v_inst_284_, 0);
lean_dec(v_unused_301_);
v___x_290_ = v_inst_284_;
v_isShared_291_ = v_isSharedCheck_298_;
goto v_resetjp_289_;
}
else
{
lean_dec(v_inst_284_);
v___x_290_ = lean_box(0);
v_isShared_291_ = v_isSharedCheck_298_;
goto v_resetjp_289_;
}
v_resetjp_289_:
{
lean_object* v_nsmul_292_; lean_object* v___x_293_; lean_object* v___x_294_; lean_object* v___x_296_; 
v_nsmul_292_ = lean_ctor_get(v___x_288_, 1);
lean_inc(v_nsmul_292_);
lean_dec_ref(v___x_288_);
lean_inc(v_n_283_);
v___x_293_ = lean_alloc_closure((void*)(l_Vector_smul___boxed), 6, 4);
lean_closure_set(v___x_293_, 0, lean_box(0));
lean_closure_set(v___x_293_, 1, lean_box(0));
lean_closure_set(v___x_293_, 2, v_n_283_);
lean_closure_set(v___x_293_, 3, v_nsmul_292_);
v___x_294_ = lean_alloc_closure((void*)(l_Vector_smul___boxed), 6, 4);
lean_closure_set(v___x_294_, 0, lean_box(0));
lean_closure_set(v___x_294_, 1, lean_box(0));
lean_closure_set(v___x_294_, 2, v_n_283_);
lean_closure_set(v___x_294_, 3, v_zsmul_286_);
if (v_isShared_291_ == 0)
{
lean_ctor_set(v___x_290_, 2, v___x_294_);
lean_ctor_set(v___x_290_, 1, v___x_293_);
lean_ctor_set(v___x_290_, 0, v___x_287_);
v___x_296_ = v___x_290_;
goto v_reusejp_295_;
}
else
{
lean_object* v_reuseFailAlloc_297_; 
v_reuseFailAlloc_297_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_297_, 0, v___x_287_);
lean_ctor_set(v_reuseFailAlloc_297_, 1, v___x_293_);
lean_ctor_set(v_reuseFailAlloc_297_, 2, v___x_294_);
v___x_296_ = v_reuseFailAlloc_297_;
goto v_reusejp_295_;
}
v_reusejp_295_:
{
return v___x_296_;
}
}
}
}
LEAN_EXPORT lean_object* l_Vector_instIntModule(lean_object* v_00_u03b1_302_, lean_object* v_n_303_, lean_object* v_inst_304_){
_start:
{
lean_object* v___x_305_; 
v___x_305_ = l_Vector_instIntModule___redArg(v_n_303_, v_inst_304_);
return v___x_305_;
}
}
lean_object* runtime_initialize_Init_Grind(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Vector_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Vector_Lemmas(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Init_Data_Vector_Algebra(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Grind(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Vector_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Vector_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Init_Data_Vector_Algebra(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Grind(uint8_t builtin);
lean_object* initialize_Init_Data_Vector_Basic(uint8_t builtin);
lean_object* initialize_Init_Data_Vector_Lemmas(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Init_Data_Vector_Algebra(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Grind(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Vector_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Vector_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Vector_Algebra(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Init_Data_Vector_Algebra(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Init_Data_Vector_Algebra(builtin);
}
#ifdef __cplusplus
}
#endif
