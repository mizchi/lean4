// Lean compiler output
// Module: Std.Tactic.BVDecide.LRAT.Internal.Basic
// Imports: public import Std.Internal.Sat.CNF.Basic public import Std.Internal.Sat.CNF.Entails import Init.Omega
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
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_array_push(lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_usize_to_nat(size_t);
size_t lean_array_size(lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Tactic_BVDecide_LRAT_Internal_State_ofCNF_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Tactic_BVDecide_LRAT_Internal_State_ofCNF_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Internal_State_ofCNF(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Std_Tactic_BVDecide_LRAT_Internal_State_toCNF_spec__0_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Std_Tactic_BVDecide_LRAT_Internal_State_toCNF_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Array_filterMapM___at___00Std_Tactic_BVDecide_LRAT_Internal_State_toCNF_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Array_filterMapM___at___00Std_Tactic_BVDecide_LRAT_Internal_State_toCNF_spec__0___closed__0 = (const lean_object*)&l_Array_filterMapM___at___00Std_Tactic_BVDecide_LRAT_Internal_State_toCNF_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Std_Tactic_BVDecide_LRAT_Internal_State_toCNF_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Std_Tactic_BVDecide_LRAT_Internal_State_toCNF_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Internal_State_toCNF(lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Internal_State_toCNF___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Internal_State_get_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Internal_State_get_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Std_Tactic_BVDecide_LRAT_Internal_Basic_0__Std_Tactic_BVDecide_LRAT_Internal_State_all_go___usize(lean_object*, lean_object*, size_t);
LEAN_EXPORT uint8_t l___private_Std_Tactic_BVDecide_LRAT_Internal_Basic_0__Std_Tactic_BVDecide_LRAT_Internal_State_all_go(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Internal_Basic_0__Std_Tactic_BVDecide_LRAT_Internal_State_all_go___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Internal_Basic_0__Std_Tactic_BVDecide_LRAT_Internal_State_all_go___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Internal_Basic_0__Std_Tactic_BVDecide_LRAT_Internal_State_all_go_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Internal_Basic_0__Std_Tactic_BVDecide_LRAT_Internal_State_all_go_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_Tactic_BVDecide_LRAT_Internal_State_all(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Internal_State_all___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Tactic_BVDecide_LRAT_Internal_State_ofCNF_spec__0(size_t v_sz_1_, size_t v_i_2_, lean_object* v_bs_3_){
_start:
{
uint8_t v___x_4_; 
v___x_4_ = lean_usize_dec_lt(v_i_2_, v_sz_1_);
if (v___x_4_ == 0)
{
return v_bs_3_;
}
else
{
lean_object* v_v_5_; lean_object* v___x_6_; lean_object* v_bs_x27_7_; lean_object* v___x_8_; size_t v___x_9_; size_t v___x_10_; lean_object* v___x_11_; 
v_v_5_ = lean_array_uget(v_bs_3_, v_i_2_);
v___x_6_ = lean_unsigned_to_nat(0u);
v_bs_x27_7_ = lean_array_uset(v_bs_3_, v_i_2_, v___x_6_);
v___x_8_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_8_, 0, v_v_5_);
v___x_9_ = ((size_t)1ULL);
v___x_10_ = lean_usize_add(v_i_2_, v___x_9_);
v___x_11_ = lean_array_uset(v_bs_x27_7_, v_i_2_, v___x_8_);
v_i_2_ = v___x_10_;
v_bs_3_ = v___x_11_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Tactic_BVDecide_LRAT_Internal_State_ofCNF_spec__0___boxed(lean_object* v_sz_13_, lean_object* v_i_14_, lean_object* v_bs_15_){
_start:
{
size_t v_sz_boxed_16_; size_t v_i_boxed_17_; lean_object* v_res_18_; 
v_sz_boxed_16_ = lean_unbox_usize(v_sz_13_);
lean_dec(v_sz_13_);
v_i_boxed_17_ = lean_unbox_usize(v_i_14_);
lean_dec(v_i_14_);
v_res_18_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Tactic_BVDecide_LRAT_Internal_State_ofCNF_spec__0(v_sz_boxed_16_, v_i_boxed_17_, v_bs_15_);
return v_res_18_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Internal_State_ofCNF(lean_object* v_cnf_19_){
_start:
{
size_t v_sz_20_; size_t v___x_21_; lean_object* v___x_22_; 
v_sz_20_ = lean_array_size(v_cnf_19_);
v___x_21_ = ((size_t)0ULL);
v___x_22_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Std_Tactic_BVDecide_LRAT_Internal_State_ofCNF_spec__0(v_sz_20_, v___x_21_, v_cnf_19_);
return v___x_22_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Std_Tactic_BVDecide_LRAT_Internal_State_toCNF_spec__0_spec__0(lean_object* v_as_23_, size_t v_i_24_, size_t v_stop_25_, lean_object* v_b_26_){
_start:
{
uint8_t v___x_27_; 
v___x_27_ = lean_usize_dec_eq(v_i_24_, v_stop_25_);
if (v___x_27_ == 0)
{
lean_object* v___y_29_; lean_object* v___x_33_; 
v___x_33_ = lean_array_uget_borrowed(v_as_23_, v_i_24_);
if (lean_obj_tag(v___x_33_) == 0)
{
v___y_29_ = v_b_26_;
goto v___jp_28_;
}
else
{
lean_object* v_val_34_; lean_object* v___x_35_; 
v_val_34_ = lean_ctor_get(v___x_33_, 0);
lean_inc(v_val_34_);
v___x_35_ = lean_array_push(v_b_26_, v_val_34_);
v___y_29_ = v___x_35_;
goto v___jp_28_;
}
v___jp_28_:
{
size_t v___x_30_; size_t v___x_31_; 
v___x_30_ = ((size_t)1ULL);
v___x_31_ = lean_usize_add(v_i_24_, v___x_30_);
v_i_24_ = v___x_31_;
v_b_26_ = v___y_29_;
goto _start;
}
}
else
{
return v_b_26_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Std_Tactic_BVDecide_LRAT_Internal_State_toCNF_spec__0_spec__0___boxed(lean_object* v_as_36_, lean_object* v_i_37_, lean_object* v_stop_38_, lean_object* v_b_39_){
_start:
{
size_t v_i_boxed_40_; size_t v_stop_boxed_41_; lean_object* v_res_42_; 
v_i_boxed_40_ = lean_unbox_usize(v_i_37_);
lean_dec(v_i_37_);
v_stop_boxed_41_ = lean_unbox_usize(v_stop_38_);
lean_dec(v_stop_38_);
v_res_42_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Std_Tactic_BVDecide_LRAT_Internal_State_toCNF_spec__0_spec__0(v_as_36_, v_i_boxed_40_, v_stop_boxed_41_, v_b_39_);
lean_dec_ref(v_as_36_);
return v_res_42_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Std_Tactic_BVDecide_LRAT_Internal_State_toCNF_spec__0(lean_object* v_as_45_, lean_object* v_start_46_, lean_object* v_stop_47_){
_start:
{
lean_object* v___x_48_; uint8_t v___x_49_; 
v___x_48_ = ((lean_object*)(l_Array_filterMapM___at___00Std_Tactic_BVDecide_LRAT_Internal_State_toCNF_spec__0___closed__0));
v___x_49_ = lean_nat_dec_lt(v_start_46_, v_stop_47_);
if (v___x_49_ == 0)
{
return v___x_48_;
}
else
{
lean_object* v___x_50_; uint8_t v___x_51_; 
v___x_50_ = lean_array_get_size(v_as_45_);
v___x_51_ = lean_nat_dec_le(v_stop_47_, v___x_50_);
if (v___x_51_ == 0)
{
uint8_t v___x_52_; 
v___x_52_ = lean_nat_dec_lt(v_start_46_, v___x_50_);
if (v___x_52_ == 0)
{
return v___x_48_;
}
else
{
size_t v___x_53_; size_t v___x_54_; lean_object* v___x_55_; 
v___x_53_ = lean_usize_of_nat(v_start_46_);
v___x_54_ = lean_usize_of_nat(v___x_50_);
v___x_55_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Std_Tactic_BVDecide_LRAT_Internal_State_toCNF_spec__0_spec__0(v_as_45_, v___x_53_, v___x_54_, v___x_48_);
return v___x_55_;
}
}
else
{
size_t v___x_56_; size_t v___x_57_; lean_object* v___x_58_; 
v___x_56_ = lean_usize_of_nat(v_start_46_);
v___x_57_ = lean_usize_of_nat(v_stop_47_);
v___x_58_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Std_Tactic_BVDecide_LRAT_Internal_State_toCNF_spec__0_spec__0(v_as_45_, v___x_56_, v___x_57_, v___x_48_);
return v___x_58_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Std_Tactic_BVDecide_LRAT_Internal_State_toCNF_spec__0___boxed(lean_object* v_as_59_, lean_object* v_start_60_, lean_object* v_stop_61_){
_start:
{
lean_object* v_res_62_; 
v_res_62_ = l_Array_filterMapM___at___00Std_Tactic_BVDecide_LRAT_Internal_State_toCNF_spec__0(v_as_59_, v_start_60_, v_stop_61_);
lean_dec(v_stop_61_);
lean_dec(v_start_60_);
lean_dec_ref(v_as_59_);
return v_res_62_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Internal_State_toCNF(lean_object* v_s_63_){
_start:
{
lean_object* v___x_64_; lean_object* v___x_65_; lean_object* v___x_66_; 
v___x_64_ = lean_unsigned_to_nat(0u);
v___x_65_ = lean_array_get_size(v_s_63_);
v___x_66_ = l_Array_filterMapM___at___00Std_Tactic_BVDecide_LRAT_Internal_State_toCNF_spec__0(v_s_63_, v___x_64_, v___x_65_);
return v___x_66_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Internal_State_toCNF___boxed(lean_object* v_s_67_){
_start:
{
lean_object* v_res_68_; 
v_res_68_ = l_Std_Tactic_BVDecide_LRAT_Internal_State_toCNF(v_s_67_);
lean_dec_ref(v_s_67_);
return v_res_68_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Internal_State_get_x3f(lean_object* v_s_69_, lean_object* v_idx_70_){
_start:
{
lean_object* v___x_71_; lean_object* v___x_72_; lean_object* v___x_73_; uint8_t v___x_74_; 
v___x_71_ = lean_unsigned_to_nat(1u);
v___x_72_ = lean_nat_sub(v_idx_70_, v___x_71_);
v___x_73_ = lean_array_get_size(v_s_69_);
v___x_74_ = lean_nat_dec_lt(v___x_72_, v___x_73_);
if (v___x_74_ == 0)
{
lean_object* v___x_75_; 
lean_dec(v___x_72_);
v___x_75_ = lean_box(0);
return v___x_75_;
}
else
{
lean_object* v___x_76_; 
v___x_76_ = lean_array_fget_borrowed(v_s_69_, v___x_72_);
lean_dec(v___x_72_);
lean_inc(v___x_76_);
return v___x_76_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Internal_State_get_x3f___boxed(lean_object* v_s_77_, lean_object* v_idx_78_){
_start:
{
lean_object* v_res_79_; 
v_res_79_ = l_Std_Tactic_BVDecide_LRAT_Internal_State_get_x3f(v_s_77_, v_idx_78_);
lean_dec(v_idx_78_);
lean_dec_ref(v_s_77_);
return v_res_79_;
}
}
LEAN_EXPORT uint8_t l___private_Std_Tactic_BVDecide_LRAT_Internal_Basic_0__Std_Tactic_BVDecide_LRAT_Internal_State_all_go___usize(lean_object* v_s_80_, lean_object* v_p_81_, size_t v_i_82_){
_start:
{
lean_object* v_i_83_; size_t v___x_84_; uint8_t v___x_85_; 
v_i_83_ = lean_usize_to_nat(v_i_82_);
v___x_84_ = lean_array_size(v_s_80_);
v___x_85_ = lean_usize_dec_lt(v_i_82_, v___x_84_);
if (v___x_85_ == 0)
{
uint8_t v___x_86_; 
lean_dec(v_i_83_);
lean_dec_ref(v_p_81_);
v___x_86_ = 1;
return v___x_86_;
}
else
{
lean_object* v___x_87_; 
v___x_87_ = lean_array_uget_borrowed(v_s_80_, v_i_82_);
if (lean_obj_tag(v___x_87_) == 0)
{
size_t v___x_88_; size_t v___x_89_; 
lean_dec(v_i_83_);
v___x_88_ = ((size_t)1ULL);
v___x_89_ = lean_usize_add(v_i_82_, v___x_88_);
v_i_82_ = v___x_89_;
goto _start;
}
else
{
lean_object* v_val_91_; lean_object* v___x_92_; lean_object* v___x_93_; lean_object* v___x_94_; uint8_t v___x_95_; 
v_val_91_ = lean_ctor_get(v___x_87_, 0);
v___x_92_ = lean_unsigned_to_nat(1u);
v___x_93_ = lean_nat_add(v_i_83_, v___x_92_);
lean_dec(v_i_83_);
lean_inc_ref(v_p_81_);
lean_inc(v_val_91_);
v___x_94_ = lean_apply_2(v_p_81_, v___x_93_, v_val_91_);
v___x_95_ = lean_unbox(v___x_94_);
if (v___x_95_ == 0)
{
uint8_t v___x_96_; 
lean_dec_ref(v_p_81_);
v___x_96_ = lean_unbox(v___x_94_);
return v___x_96_;
}
else
{
size_t v___x_97_; size_t v___x_98_; 
v___x_97_ = ((size_t)1ULL);
v___x_98_ = lean_usize_add(v_i_82_, v___x_97_);
v_i_82_ = v___x_98_;
goto _start;
}
}
}
}
}
LEAN_EXPORT uint8_t l___private_Std_Tactic_BVDecide_LRAT_Internal_Basic_0__Std_Tactic_BVDecide_LRAT_Internal_State_all_go(lean_object* v_s_100_, lean_object* v_p_101_, lean_object* v_i_102_){
_start:
{
uint8_t v___x_103_; 
v___x_103_ = lean_is_scalar(v_i_102_);
if (v___x_103_ == 0)
{
lean_object* v___x_104_; uint8_t v___x_105_; 
v___x_104_ = lean_array_get_size(v_s_100_);
v___x_105_ = lean_nat_dec_lt(v_i_102_, v___x_104_);
if (v___x_105_ == 0)
{
uint8_t v___x_106_; 
lean_dec(v_i_102_);
lean_dec_ref(v_p_101_);
v___x_106_ = 1;
return v___x_106_;
}
else
{
lean_object* v___x_107_; 
v___x_107_ = lean_array_fget_borrowed(v_s_100_, v_i_102_);
if (lean_obj_tag(v___x_107_) == 0)
{
lean_object* v___x_108_; lean_object* v___x_109_; 
v___x_108_ = lean_unsigned_to_nat(1u);
v___x_109_ = lean_nat_add(v_i_102_, v___x_108_);
lean_dec(v_i_102_);
v_i_102_ = v___x_109_;
goto _start;
}
else
{
lean_object* v_val_111_; lean_object* v___x_112_; lean_object* v___x_113_; lean_object* v___x_114_; uint8_t v___x_115_; 
v_val_111_ = lean_ctor_get(v___x_107_, 0);
v___x_112_ = lean_unsigned_to_nat(1u);
v___x_113_ = lean_nat_add(v_i_102_, v___x_112_);
lean_dec(v_i_102_);
lean_inc_ref(v_p_101_);
lean_inc(v_val_111_);
lean_inc(v___x_113_);
v___x_114_ = lean_apply_2(v_p_101_, v___x_113_, v_val_111_);
v___x_115_ = lean_unbox(v___x_114_);
if (v___x_115_ == 0)
{
uint8_t v___x_116_; 
lean_dec(v___x_113_);
lean_dec_ref(v_p_101_);
v___x_116_ = lean_unbox(v___x_114_);
return v___x_116_;
}
else
{
v_i_102_ = v___x_113_;
goto _start;
}
}
}
}
else
{
size_t v___x_118_; uint8_t v___x_119_; 
v___x_118_ = lean_usize_of_nat(v_i_102_);
lean_dec(v_i_102_);
v___x_119_ = l___private_Std_Tactic_BVDecide_LRAT_Internal_Basic_0__Std_Tactic_BVDecide_LRAT_Internal_State_all_go___usize(v_s_100_, v_p_101_, v___x_118_);
return v___x_119_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Internal_Basic_0__Std_Tactic_BVDecide_LRAT_Internal_State_all_go___usize___boxed(lean_object* v_s_120_, lean_object* v_p_121_, lean_object* v_i_122_){
_start:
{
size_t v_i_boxed_123_; uint8_t v_res_124_; lean_object* v_r_125_; 
v_i_boxed_123_ = lean_unbox_usize(v_i_122_);
lean_dec(v_i_122_);
v_res_124_ = l___private_Std_Tactic_BVDecide_LRAT_Internal_Basic_0__Std_Tactic_BVDecide_LRAT_Internal_State_all_go___usize(v_s_120_, v_p_121_, v_i_boxed_123_);
lean_dec_ref(v_s_120_);
v_r_125_ = lean_box(v_res_124_);
return v_r_125_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Internal_Basic_0__Std_Tactic_BVDecide_LRAT_Internal_State_all_go___boxed(lean_object* v_s_126_, lean_object* v_p_127_, lean_object* v_i_128_){
_start:
{
uint8_t v_res_129_; lean_object* v_r_130_; 
v_res_129_ = l___private_Std_Tactic_BVDecide_LRAT_Internal_Basic_0__Std_Tactic_BVDecide_LRAT_Internal_State_all_go(v_s_126_, v_p_127_, v_i_128_);
lean_dec_ref(v_s_126_);
v_r_130_ = lean_box(v_res_129_);
return v_r_130_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Internal_Basic_0__Std_Tactic_BVDecide_LRAT_Internal_State_all_go_match__1_splitter___redArg(lean_object* v_x_131_, lean_object* v_h__1_132_, lean_object* v_h__2_133_){
_start:
{
if (lean_obj_tag(v_x_131_) == 0)
{
lean_object* v___x_134_; lean_object* v___x_135_; 
lean_dec(v_h__1_132_);
v___x_134_ = lean_box(0);
v___x_135_ = lean_apply_1(v_h__2_133_, v___x_134_);
return v___x_135_;
}
else
{
lean_object* v_val_136_; lean_object* v___x_137_; 
lean_dec(v_h__2_133_);
v_val_136_ = lean_ctor_get(v_x_131_, 0);
lean_inc(v_val_136_);
lean_dec_ref_known(v_x_131_, 1);
v___x_137_ = lean_apply_1(v_h__1_132_, v_val_136_);
return v___x_137_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Tactic_BVDecide_LRAT_Internal_Basic_0__Std_Tactic_BVDecide_LRAT_Internal_State_all_go_match__1_splitter(lean_object* v_motive_138_, lean_object* v_x_139_, lean_object* v_h__1_140_, lean_object* v_h__2_141_){
_start:
{
if (lean_obj_tag(v_x_139_) == 0)
{
lean_object* v___x_142_; lean_object* v___x_143_; 
lean_dec(v_h__1_140_);
v___x_142_ = lean_box(0);
v___x_143_ = lean_apply_1(v_h__2_141_, v___x_142_);
return v___x_143_;
}
else
{
lean_object* v_val_144_; lean_object* v___x_145_; 
lean_dec(v_h__2_141_);
v_val_144_ = lean_ctor_get(v_x_139_, 0);
lean_inc(v_val_144_);
lean_dec_ref_known(v_x_139_, 1);
v___x_145_ = lean_apply_1(v_h__1_140_, v_val_144_);
return v___x_145_;
}
}
}
LEAN_EXPORT uint8_t l_Std_Tactic_BVDecide_LRAT_Internal_State_all(lean_object* v_s_146_, lean_object* v_p_147_){
_start:
{
lean_object* v___x_148_; uint8_t v___x_149_; 
v___x_148_ = lean_unsigned_to_nat(0u);
v___x_149_ = l___private_Std_Tactic_BVDecide_LRAT_Internal_Basic_0__Std_Tactic_BVDecide_LRAT_Internal_State_all_go(v_s_146_, v_p_147_, v___x_148_);
return v___x_149_;
}
}
LEAN_EXPORT lean_object* l_Std_Tactic_BVDecide_LRAT_Internal_State_all___boxed(lean_object* v_s_150_, lean_object* v_p_151_){
_start:
{
uint8_t v_res_152_; lean_object* v_r_153_; 
v_res_152_ = l_Std_Tactic_BVDecide_LRAT_Internal_State_all(v_s_150_, v_p_151_);
lean_dec_ref(v_s_150_);
v_r_153_ = lean_box(v_res_152_);
return v_r_153_;
}
}
lean_object* runtime_initialize_Std_Internal_Sat_CNF_Basic(uint8_t builtin);
lean_object* runtime_initialize_Std_Internal_Sat_CNF_Entails(uint8_t builtin);
lean_object* runtime_initialize_Init_Omega(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Tactic_BVDecide_LRAT_Internal_Basic(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Std_Internal_Sat_CNF_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Internal_Sat_CNF_Entails(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Std_Tactic_BVDecide_LRAT_Internal_Basic(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Std_Internal_Sat_CNF_Basic(uint8_t builtin);
lean_object* initialize_Std_Internal_Sat_CNF_Entails(uint8_t builtin);
lean_object* initialize_Init_Omega(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Tactic_BVDecide_LRAT_Internal_Basic(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Std_Internal_Sat_CNF_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Internal_Sat_CNF_Entails(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Tactic_BVDecide_LRAT_Internal_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Tactic_BVDecide_LRAT_Internal_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Tactic_BVDecide_LRAT_Internal_Basic(builtin);
}
#ifdef __cplusplus
}
#endif
