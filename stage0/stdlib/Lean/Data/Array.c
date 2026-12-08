// Lean compiler output
// Module: Lean.Data.Array
// Imports: import Init.Data.Stream public import Init.Data.Range.Polymorphic.Nat public import Init.Data.Range.Polymorphic.Iterators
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
lean_object* lean_nat_add(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_get(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Array_toSubarray___redArg(lean_object*, lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
lean_object* lean_array_set(lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* l_WellFounded_opaqueFix_u2083___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_filterPairsM___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_filterPairsM___redArg___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_filterPairsM___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_filterPairsM___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_filterPairsM___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_filterPairsM___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_filterPairsM___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_filterPairsM___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_filterPairsM___redArg___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_filterPairsM___redArg___lam__6(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_filterPairsM___redArg___lam__7(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_filterPairsM___redArg___lam__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_filterPairsM___redArg___lam__8(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_filterPairsM___redArg___lam__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_filterPairsM___redArg___lam__9(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_filterPairsM___redArg___lam__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_filterPairsM___redArg___lam__10(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_filterPairsM___redArg___lam__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_filterPairsM___redArg___lam__11(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_filterPairsM___redArg___lam__11___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_filterPairsM___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_filterPairsM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Array_mask_spec__0___flat___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Array_mask_spec__0___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Array_mask___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Array_mask___redArg___closed__0 = (const lean_object*)&l_Lean_Array_mask___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Array_mask___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_mask___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_mask(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_mask___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Array_mask_spec__0___flat(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Array_mask_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Array_mask_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Array_mask_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Array_zipMasked_spec__0___flat___redArg(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Array_zipMasked_spec__0___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_zipMasked___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_zipMasked___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_zipMasked(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_zipMasked___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Array_zipMasked_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Array_zipMasked_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Array_zipMasked_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Array_zipMasked_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_filterPairsM___redArg___lam__0(lean_object* v_toPure_1_, lean_object* v_____do__lift_2_){
_start:
{
lean_object* v___x_3_; 
v___x_3_ = lean_apply_2(v_toPure_1_, lean_box(0), v_____do__lift_2_);
return v___x_3_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_filterPairsM___redArg___lam__2(lean_object* v_toPure_4_, lean_object* v_____do__lift_5_){
_start:
{
lean_object* v___x_6_; 
v___x_6_ = lean_apply_2(v_toPure_4_, lean_box(0), v_____do__lift_5_);
return v___x_6_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_filterPairsM___redArg___lam__1(lean_object* v_toPure_7_, lean_object* v_____s_8_){
_start:
{
lean_object* v___x_9_; 
v___x_9_ = lean_apply_2(v_toPure_7_, lean_box(0), v_____s_8_);
return v___x_9_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_filterPairsM___redArg___lam__3(lean_object* v_toPure_10_, lean_object* v_next_11_, lean_object* v_G_12_, lean_object* v_____do__lift_13_){
_start:
{
if (lean_obj_tag(v_____do__lift_13_) == 0)
{
lean_object* v_a_14_; lean_object* v___x_15_; 
lean_dec(v_G_12_);
v_a_14_ = lean_ctor_get(v_____do__lift_13_, 0);
lean_inc(v_a_14_);
lean_dec_ref_known(v_____do__lift_13_, 1);
v___x_15_ = lean_apply_2(v_toPure_10_, lean_box(0), v_a_14_);
return v___x_15_;
}
else
{
lean_object* v_a_16_; lean_object* v___x_17_; lean_object* v___x_18_; lean_object* v___x_19_; 
lean_dec(v_toPure_10_);
v_a_16_ = lean_ctor_get(v_____do__lift_13_, 0);
lean_inc(v_a_16_);
lean_dec_ref_known(v_____do__lift_13_, 1);
v___x_17_ = lean_unsigned_to_nat(1u);
v___x_18_ = lean_nat_add(v_next_11_, v___x_17_);
v___x_19_ = lean_apply_4(v_G_12_, v___x_18_, v_a_16_, lean_box(0), lean_box(0));
return v___x_19_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Array_filterPairsM___redArg___lam__3___boxed(lean_object* v_toPure_20_, lean_object* v_next_21_, lean_object* v_G_22_, lean_object* v_____do__lift_23_){
_start:
{
lean_object* v_res_24_; 
v_res_24_ = l_Lean_Array_filterPairsM___redArg___lam__3(v_toPure_20_, v_next_21_, v_G_22_, v_____do__lift_23_);
lean_dec(v_next_21_);
return v_res_24_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_filterPairsM___redArg___lam__4(lean_object* v___x_25_, lean_object* v_toPure_26_, lean_object* v_toBind_27_, lean_object* v___f_28_, uint8_t v___x_29_, lean_object* v_fst_30_, lean_object* v_a_31_, lean_object* v_next_32_, lean_object* v_acc_33_, lean_object* v_h_34_, lean_object* v_G_35_){
_start:
{
uint8_t v___x_36_; 
v___x_36_ = lean_nat_dec_lt(v_next_32_, v___x_25_);
if (v___x_36_ == 0)
{
lean_object* v___x_37_; 
lean_dec(v_G_35_);
lean_dec(v_next_32_);
lean_dec(v___f_28_);
lean_dec(v_toBind_27_);
v___x_37_ = lean_apply_2(v_toPure_26_, lean_box(0), v_acc_33_);
return v___x_37_;
}
else
{
lean_object* v___f_38_; lean_object* v___y_40_; lean_object* v___x_43_; lean_object* v___x_44_; uint8_t v___x_45_; 
lean_inc(v_next_32_);
lean_inc(v_toPure_26_);
v___f_38_ = lean_alloc_closure((void*)(l_Lean_Array_filterPairsM___redArg___lam__3___boxed), 4, 3);
lean_closure_set(v___f_38_, 0, v_toPure_26_);
lean_closure_set(v___f_38_, 1, v_next_32_);
lean_closure_set(v___f_38_, 2, v_G_35_);
v___x_43_ = lean_box(v___x_29_);
v___x_44_ = lean_array_get(v___x_43_, v_fst_30_, v_next_32_);
lean_dec(v___x_43_);
v___x_45_ = lean_unbox(v___x_44_);
lean_dec(v___x_44_);
if (v___x_45_ == 0)
{
lean_object* v___x_46_; lean_object* v___x_47_; lean_object* v___x_48_; lean_object* v___x_49_; 
v___x_46_ = lean_array_fget_borrowed(v_a_31_, v_next_32_);
lean_dec(v_next_32_);
lean_inc(v___x_46_);
v___x_47_ = lean_array_push(v_acc_33_, v___x_46_);
v___x_48_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_48_, 0, v___x_47_);
v___x_49_ = lean_apply_2(v_toPure_26_, lean_box(0), v___x_48_);
v___y_40_ = v___x_49_;
goto v___jp_39_;
}
else
{
lean_object* v___x_50_; lean_object* v___x_51_; 
lean_dec(v_next_32_);
v___x_50_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_50_, 0, v_acc_33_);
v___x_51_ = lean_apply_2(v_toPure_26_, lean_box(0), v___x_50_);
v___y_40_ = v___x_51_;
goto v___jp_39_;
}
v___jp_39_:
{
lean_object* v___x_41_; lean_object* v___x_42_; 
lean_inc(v_toBind_27_);
v___x_41_ = lean_apply_4(v_toBind_27_, lean_box(0), lean_box(0), v___y_40_, v___f_28_);
v___x_42_ = lean_apply_4(v_toBind_27_, lean_box(0), lean_box(0), v___x_41_, v___f_38_);
return v___x_42_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Array_filterPairsM___redArg___lam__4___boxed(lean_object* v___x_52_, lean_object* v_toPure_53_, lean_object* v_toBind_54_, lean_object* v___f_55_, lean_object* v___x_56_, lean_object* v_fst_57_, lean_object* v_a_58_, lean_object* v_next_59_, lean_object* v_acc_60_, lean_object* v_h_61_, lean_object* v_G_62_){
_start:
{
uint8_t v___x_890__boxed_63_; lean_object* v_res_64_; 
v___x_890__boxed_63_ = lean_unbox(v___x_56_);
v_res_64_ = l_Lean_Array_filterPairsM___redArg___lam__4(v___x_52_, v_toPure_53_, v_toBind_54_, v___f_55_, v___x_890__boxed_63_, v_fst_57_, v_a_58_, v_next_59_, v_acc_60_, v_h_61_, v_G_62_);
lean_dec_ref(v_a_58_);
lean_dec(v_fst_57_);
lean_dec(v___x_52_);
return v_res_64_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_filterPairsM___redArg___lam__5(lean_object* v___x_65_, lean_object* v_toPure_66_, lean_object* v_toBind_67_, lean_object* v___f_68_, uint8_t v___x_69_, lean_object* v_a_70_, lean_object* v___f_71_, lean_object* v_____s_72_){
_start:
{
lean_object* v_fst_73_; lean_object* v_snd_74_; lean_object* v___x_75_; lean_object* v___x_76_; lean_object* v___f_77_; lean_object* v_a_x27_78_; lean_object* v___x_79_; lean_object* v___x_80_; 
v_fst_73_ = lean_ctor_get(v_____s_72_, 0);
lean_inc(v_fst_73_);
v_snd_74_ = lean_ctor_get(v_____s_72_, 1);
lean_inc(v_snd_74_);
lean_dec_ref(v_____s_72_);
v___x_75_ = lean_unsigned_to_nat(0u);
v___x_76_ = lean_box(v___x_69_);
lean_inc(v_toBind_67_);
v___f_77_ = lean_alloc_closure((void*)(l_Lean_Array_filterPairsM___redArg___lam__4___boxed), 11, 7);
lean_closure_set(v___f_77_, 0, v___x_65_);
lean_closure_set(v___f_77_, 1, v_toPure_66_);
lean_closure_set(v___f_77_, 2, v_toBind_67_);
lean_closure_set(v___f_77_, 3, v___f_68_);
lean_closure_set(v___f_77_, 4, v___x_76_);
lean_closure_set(v___f_77_, 5, v_fst_73_);
lean_closure_set(v___f_77_, 6, v_a_70_);
v_a_x27_78_ = lean_mk_empty_array_with_capacity(v_snd_74_);
lean_dec(v_snd_74_);
v___x_79_ = l_WellFounded_opaqueFix_u2083___redArg(v___f_77_, v___x_75_, v_a_x27_78_, lean_box(0));
v___x_80_ = lean_apply_4(v_toBind_67_, lean_box(0), lean_box(0), v___x_79_, v___f_71_);
return v___x_80_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_filterPairsM___redArg___lam__5___boxed(lean_object* v___x_81_, lean_object* v_toPure_82_, lean_object* v_toBind_83_, lean_object* v___f_84_, lean_object* v___x_85_, lean_object* v_a_86_, lean_object* v___f_87_, lean_object* v_____s_88_){
_start:
{
uint8_t v___x_931__boxed_89_; lean_object* v_res_90_; 
v___x_931__boxed_89_ = lean_unbox(v___x_85_);
v_res_90_ = l_Lean_Array_filterPairsM___redArg___lam__5(v___x_81_, v_toPure_82_, v_toBind_83_, v___f_84_, v___x_931__boxed_89_, v_a_86_, v___f_87_, v_____s_88_);
return v_res_90_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_filterPairsM___redArg___lam__6(lean_object* v_toPure_91_, lean_object* v_____s_92_){
_start:
{
lean_object* v_fst_93_; lean_object* v_snd_94_; lean_object* v___x_96_; uint8_t v_isShared_97_; uint8_t v_isSharedCheck_103_; 
v_fst_93_ = lean_ctor_get(v_____s_92_, 0);
v_snd_94_ = lean_ctor_get(v_____s_92_, 1);
v_isSharedCheck_103_ = !lean_is_exclusive(v_____s_92_);
if (v_isSharedCheck_103_ == 0)
{
v___x_96_ = v_____s_92_;
v_isShared_97_ = v_isSharedCheck_103_;
goto v_resetjp_95_;
}
else
{
lean_inc(v_snd_94_);
lean_inc(v_fst_93_);
lean_dec(v_____s_92_);
v___x_96_ = lean_box(0);
v_isShared_97_ = v_isSharedCheck_103_;
goto v_resetjp_95_;
}
v_resetjp_95_:
{
lean_object* v___x_99_; 
if (v_isShared_97_ == 0)
{
v___x_99_ = v___x_96_;
goto v_reusejp_98_;
}
else
{
lean_object* v_reuseFailAlloc_102_; 
v_reuseFailAlloc_102_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_102_, 0, v_fst_93_);
lean_ctor_set(v_reuseFailAlloc_102_, 1, v_snd_94_);
v___x_99_ = v_reuseFailAlloc_102_;
goto v_reusejp_98_;
}
v_reusejp_98_:
{
lean_object* v___x_100_; lean_object* v___x_101_; 
v___x_100_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_100_, 0, v___x_99_);
v___x_101_ = lean_apply_2(v_toPure_91_, lean_box(0), v___x_100_);
return v___x_101_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Array_filterPairsM___redArg___lam__7(lean_object* v_toPure_104_, lean_object* v_next_105_, lean_object* v_G_106_, lean_object* v_____do__lift_107_){
_start:
{
if (lean_obj_tag(v_____do__lift_107_) == 0)
{
lean_object* v_a_108_; lean_object* v___x_109_; 
lean_dec(v_G_106_);
v_a_108_ = lean_ctor_get(v_____do__lift_107_, 0);
lean_inc(v_a_108_);
lean_dec_ref_known(v_____do__lift_107_, 1);
v___x_109_ = lean_apply_2(v_toPure_104_, lean_box(0), v_a_108_);
return v___x_109_;
}
else
{
lean_object* v_a_110_; lean_object* v___x_111_; lean_object* v___x_112_; lean_object* v___x_113_; 
lean_dec(v_toPure_104_);
v_a_110_ = lean_ctor_get(v_____do__lift_107_, 0);
lean_inc(v_a_110_);
lean_dec_ref_known(v_____do__lift_107_, 1);
v___x_111_ = lean_unsigned_to_nat(1u);
v___x_112_ = lean_nat_add(v_next_105_, v___x_111_);
v___x_113_ = lean_apply_4(v_G_106_, v___x_112_, v_a_110_, lean_box(0), lean_box(0));
return v___x_113_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Array_filterPairsM___redArg___lam__7___boxed(lean_object* v_toPure_114_, lean_object* v_next_115_, lean_object* v_G_116_, lean_object* v_____do__lift_117_){
_start:
{
lean_object* v_res_118_; 
v_res_118_ = l_Lean_Array_filterPairsM___redArg___lam__7(v_toPure_114_, v_next_115_, v_G_116_, v_____do__lift_117_);
lean_dec(v_next_115_);
return v_res_118_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_filterPairsM___redArg___lam__8(lean_object* v_toPure_119_, lean_object* v_next_120_, lean_object* v___x_121_, lean_object* v_G_122_, lean_object* v_____do__lift_123_){
_start:
{
if (lean_obj_tag(v_____do__lift_123_) == 0)
{
lean_object* v_a_124_; lean_object* v___x_125_; 
lean_dec(v_G_122_);
v_a_124_ = lean_ctor_get(v_____do__lift_123_, 0);
lean_inc(v_a_124_);
lean_dec_ref_known(v_____do__lift_123_, 1);
v___x_125_ = lean_apply_2(v_toPure_119_, lean_box(0), v_a_124_);
return v___x_125_;
}
else
{
lean_object* v_a_126_; lean_object* v___x_127_; lean_object* v___x_128_; 
lean_dec(v_toPure_119_);
v_a_126_ = lean_ctor_get(v_____do__lift_123_, 0);
lean_inc(v_a_126_);
lean_dec_ref_known(v_____do__lift_123_, 1);
v___x_127_ = lean_nat_add(v_next_120_, v___x_121_);
v___x_128_ = lean_apply_4(v_G_122_, v___x_127_, v_a_126_, lean_box(0), lean_box(0));
return v___x_128_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Array_filterPairsM___redArg___lam__8___boxed(lean_object* v_toPure_129_, lean_object* v_next_130_, lean_object* v___x_131_, lean_object* v_G_132_, lean_object* v_____do__lift_133_){
_start:
{
lean_object* v_res_134_; 
v_res_134_ = l_Lean_Array_filterPairsM___redArg___lam__8(v_toPure_129_, v_next_130_, v___x_131_, v_G_132_, v_____do__lift_133_);
lean_dec(v___x_131_);
lean_dec(v_next_130_);
return v_res_134_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_filterPairsM___redArg___lam__9(lean_object* v___x_135_, lean_object* v_next_136_, uint8_t v___x_137_, lean_object* v_toPure_138_, lean_object* v_snd_139_, lean_object* v_fst_140_, lean_object* v_next_141_, lean_object* v_____x_142_){
_start:
{
lean_object* v_fst_143_; lean_object* v_snd_144_; lean_object* v___x_146_; uint8_t v_isShared_147_; uint8_t v_isSharedCheck_169_; 
v_fst_143_ = lean_ctor_get(v_____x_142_, 0);
v_snd_144_ = lean_ctor_get(v_____x_142_, 1);
v_isSharedCheck_169_ = !lean_is_exclusive(v_____x_142_);
if (v_isSharedCheck_169_ == 0)
{
v___x_146_ = v_____x_142_;
v_isShared_147_ = v_isSharedCheck_169_;
goto v_resetjp_145_;
}
else
{
lean_inc(v_snd_144_);
lean_inc(v_fst_143_);
lean_dec(v_____x_142_);
v___x_146_ = lean_box(0);
v_isShared_147_ = v_isSharedCheck_169_;
goto v_resetjp_145_;
}
v_resetjp_145_:
{
lean_object* v_removed_149_; lean_object* v_numRemoved_150_; uint8_t v___x_165_; 
v___x_165_ = lean_unbox(v_fst_143_);
lean_dec(v_fst_143_);
if (v___x_165_ == 0)
{
lean_object* v___x_166_; lean_object* v___x_167_; lean_object* v___x_168_; 
v___x_166_ = lean_nat_add(v_snd_139_, v___x_135_);
lean_dec(v_snd_139_);
v___x_167_ = lean_box(v___x_137_);
v___x_168_ = lean_array_set(v_fst_140_, v_next_141_, v___x_167_);
v_removed_149_ = v___x_168_;
v_numRemoved_150_ = v___x_166_;
goto v___jp_148_;
}
else
{
v_removed_149_ = v_fst_140_;
v_numRemoved_150_ = v_snd_139_;
goto v___jp_148_;
}
v___jp_148_:
{
uint8_t v___x_151_; 
v___x_151_ = lean_unbox(v_snd_144_);
lean_dec(v_snd_144_);
if (v___x_151_ == 0)
{
lean_object* v___x_152_; lean_object* v___x_153_; lean_object* v___x_154_; lean_object* v___x_156_; 
v___x_152_ = lean_nat_add(v_numRemoved_150_, v___x_135_);
lean_dec(v_numRemoved_150_);
v___x_153_ = lean_box(v___x_137_);
v___x_154_ = lean_array_set(v_removed_149_, v_next_136_, v___x_153_);
if (v_isShared_147_ == 0)
{
lean_ctor_set(v___x_146_, 1, v___x_152_);
lean_ctor_set(v___x_146_, 0, v___x_154_);
v___x_156_ = v___x_146_;
goto v_reusejp_155_;
}
else
{
lean_object* v_reuseFailAlloc_159_; 
v_reuseFailAlloc_159_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_159_, 0, v___x_154_);
lean_ctor_set(v_reuseFailAlloc_159_, 1, v___x_152_);
v___x_156_ = v_reuseFailAlloc_159_;
goto v_reusejp_155_;
}
v_reusejp_155_:
{
lean_object* v___x_157_; lean_object* v___x_158_; 
v___x_157_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_157_, 0, v___x_156_);
v___x_158_ = lean_apply_2(v_toPure_138_, lean_box(0), v___x_157_);
return v___x_158_;
}
}
else
{
lean_object* v___x_161_; 
if (v_isShared_147_ == 0)
{
lean_ctor_set(v___x_146_, 1, v_numRemoved_150_);
lean_ctor_set(v___x_146_, 0, v_removed_149_);
v___x_161_ = v___x_146_;
goto v_reusejp_160_;
}
else
{
lean_object* v_reuseFailAlloc_164_; 
v_reuseFailAlloc_164_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_164_, 0, v_removed_149_);
lean_ctor_set(v_reuseFailAlloc_164_, 1, v_numRemoved_150_);
v___x_161_ = v_reuseFailAlloc_164_;
goto v_reusejp_160_;
}
v_reusejp_160_:
{
lean_object* v___x_162_; lean_object* v___x_163_; 
v___x_162_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_162_, 0, v___x_161_);
v___x_163_ = lean_apply_2(v_toPure_138_, lean_box(0), v___x_162_);
return v___x_163_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Array_filterPairsM___redArg___lam__9___boxed(lean_object* v___x_170_, lean_object* v_next_171_, lean_object* v___x_172_, lean_object* v_toPure_173_, lean_object* v_snd_174_, lean_object* v_fst_175_, lean_object* v_next_176_, lean_object* v_____x_177_){
_start:
{
uint8_t v___x_1006__boxed_178_; lean_object* v_res_179_; 
v___x_1006__boxed_178_ = lean_unbox(v___x_172_);
v_res_179_ = l_Lean_Array_filterPairsM___redArg___lam__9(v___x_170_, v_next_171_, v___x_1006__boxed_178_, v_toPure_173_, v_snd_174_, v_fst_175_, v_next_176_, v_____x_177_);
lean_dec(v_next_176_);
lean_dec(v_next_171_);
lean_dec(v___x_170_);
return v_res_179_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_filterPairsM___redArg___lam__10(lean_object* v___x_180_, lean_object* v_toPure_181_, lean_object* v___x_182_, lean_object* v_toBind_183_, lean_object* v___f_184_, uint8_t v___x_185_, lean_object* v_next_186_, lean_object* v_a_187_, lean_object* v_f_188_, lean_object* v_next_189_, lean_object* v_acc_190_, lean_object* v_h_191_, lean_object* v_G_192_){
_start:
{
uint8_t v___x_193_; 
v___x_193_ = lean_nat_dec_lt(v_next_189_, v___x_180_);
if (v___x_193_ == 0)
{
lean_object* v___x_194_; 
lean_dec(v_G_192_);
lean_dec(v_next_189_);
lean_dec(v_f_188_);
lean_dec(v_next_186_);
lean_dec(v___f_184_);
lean_dec(v_toBind_183_);
lean_dec(v___x_182_);
v___x_194_ = lean_apply_2(v_toPure_181_, lean_box(0), v_acc_190_);
return v___x_194_;
}
else
{
lean_object* v_fst_195_; lean_object* v_snd_196_; lean_object* v___x_198_; uint8_t v_isShared_199_; uint8_t v_isSharedCheck_223_; 
v_fst_195_ = lean_ctor_get(v_acc_190_, 0);
v_snd_196_ = lean_ctor_get(v_acc_190_, 1);
v_isSharedCheck_223_ = !lean_is_exclusive(v_acc_190_);
if (v_isSharedCheck_223_ == 0)
{
v___x_198_ = v_acc_190_;
v_isShared_199_ = v_isSharedCheck_223_;
goto v_resetjp_197_;
}
else
{
lean_inc(v_snd_196_);
lean_inc(v_fst_195_);
lean_dec(v_acc_190_);
v___x_198_ = lean_box(0);
v_isShared_199_ = v_isSharedCheck_223_;
goto v_resetjp_197_;
}
v_resetjp_197_:
{
lean_object* v___f_200_; lean_object* v___y_202_; lean_object* v___x_211_; lean_object* v___x_212_; uint8_t v___x_213_; 
lean_inc(v___x_182_);
lean_inc(v_next_189_);
lean_inc(v_toPure_181_);
v___f_200_ = lean_alloc_closure((void*)(l_Lean_Array_filterPairsM___redArg___lam__8___boxed), 5, 4);
lean_closure_set(v___f_200_, 0, v_toPure_181_);
lean_closure_set(v___f_200_, 1, v_next_189_);
lean_closure_set(v___f_200_, 2, v___x_182_);
lean_closure_set(v___f_200_, 3, v_G_192_);
v___x_211_ = lean_box(v___x_185_);
v___x_212_ = lean_array_get(v___x_211_, v_fst_195_, v_next_186_);
lean_dec(v___x_211_);
v___x_213_ = lean_unbox(v___x_212_);
lean_dec(v___x_212_);
if (v___x_213_ == 0)
{
lean_object* v___x_214_; lean_object* v___x_215_; uint8_t v___x_216_; 
v___x_214_ = lean_box(v___x_185_);
v___x_215_ = lean_array_get(v___x_214_, v_fst_195_, v_next_189_);
lean_dec(v___x_214_);
v___x_216_ = lean_unbox(v___x_215_);
lean_dec(v___x_215_);
if (v___x_216_ == 0)
{
lean_object* v___x_217_; lean_object* v___f_218_; lean_object* v___x_219_; lean_object* v___x_220_; lean_object* v___x_221_; lean_object* v___x_222_; 
lean_del_object(v___x_198_);
v___x_217_ = lean_box(v___x_193_);
lean_inc(v_next_186_);
lean_inc(v_next_189_);
v___f_218_ = lean_alloc_closure((void*)(l_Lean_Array_filterPairsM___redArg___lam__9___boxed), 8, 7);
lean_closure_set(v___f_218_, 0, v___x_182_);
lean_closure_set(v___f_218_, 1, v_next_189_);
lean_closure_set(v___f_218_, 2, v___x_217_);
lean_closure_set(v___f_218_, 3, v_toPure_181_);
lean_closure_set(v___f_218_, 4, v_snd_196_);
lean_closure_set(v___f_218_, 5, v_fst_195_);
lean_closure_set(v___f_218_, 6, v_next_186_);
v___x_219_ = lean_array_fget_borrowed(v_a_187_, v_next_186_);
lean_dec(v_next_186_);
v___x_220_ = lean_array_fget_borrowed(v_a_187_, v_next_189_);
lean_dec(v_next_189_);
lean_inc(v___x_220_);
lean_inc(v___x_219_);
v___x_221_ = lean_apply_2(v_f_188_, v___x_219_, v___x_220_);
lean_inc(v_toBind_183_);
v___x_222_ = lean_apply_4(v_toBind_183_, lean_box(0), lean_box(0), v___x_221_, v___f_218_);
v___y_202_ = v___x_222_;
goto v___jp_201_;
}
else
{
lean_dec(v_next_189_);
lean_dec(v_f_188_);
lean_dec(v_next_186_);
lean_dec(v___x_182_);
goto v___jp_205_;
}
}
else
{
lean_dec(v_next_189_);
lean_dec(v_f_188_);
lean_dec(v_next_186_);
lean_dec(v___x_182_);
goto v___jp_205_;
}
v___jp_201_:
{
lean_object* v___x_203_; lean_object* v___x_204_; 
lean_inc(v_toBind_183_);
v___x_203_ = lean_apply_4(v_toBind_183_, lean_box(0), lean_box(0), v___y_202_, v___f_184_);
v___x_204_ = lean_apply_4(v_toBind_183_, lean_box(0), lean_box(0), v___x_203_, v___f_200_);
return v___x_204_;
}
v___jp_205_:
{
lean_object* v___x_207_; 
if (v_isShared_199_ == 0)
{
v___x_207_ = v___x_198_;
goto v_reusejp_206_;
}
else
{
lean_object* v_reuseFailAlloc_210_; 
v_reuseFailAlloc_210_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_210_, 0, v_fst_195_);
lean_ctor_set(v_reuseFailAlloc_210_, 1, v_snd_196_);
v___x_207_ = v_reuseFailAlloc_210_;
goto v_reusejp_206_;
}
v_reusejp_206_:
{
lean_object* v___x_208_; lean_object* v___x_209_; 
v___x_208_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_208_, 0, v___x_207_);
v___x_209_ = lean_apply_2(v_toPure_181_, lean_box(0), v___x_208_);
v___y_202_ = v___x_209_;
goto v___jp_201_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Array_filterPairsM___redArg___lam__10___boxed(lean_object* v___x_224_, lean_object* v_toPure_225_, lean_object* v___x_226_, lean_object* v_toBind_227_, lean_object* v___f_228_, lean_object* v___x_229_, lean_object* v_next_230_, lean_object* v_a_231_, lean_object* v_f_232_, lean_object* v_next_233_, lean_object* v_acc_234_, lean_object* v_h_235_, lean_object* v_G_236_){
_start:
{
uint8_t v___x_1067__boxed_237_; lean_object* v_res_238_; 
v___x_1067__boxed_237_ = lean_unbox(v___x_229_);
v_res_238_ = l_Lean_Array_filterPairsM___redArg___lam__10(v___x_224_, v_toPure_225_, v___x_226_, v_toBind_227_, v___f_228_, v___x_1067__boxed_237_, v_next_230_, v_a_231_, v_f_232_, v_next_233_, v_acc_234_, v_h_235_, v_G_236_);
lean_dec_ref(v_a_231_);
lean_dec(v___x_224_);
return v_res_238_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_filterPairsM___redArg___lam__11(lean_object* v___x_239_, lean_object* v_toPure_240_, lean_object* v_toBind_241_, lean_object* v___f_242_, uint8_t v___x_243_, lean_object* v_a_244_, lean_object* v_f_245_, lean_object* v___f_246_, lean_object* v___f_247_, lean_object* v_next_248_, lean_object* v_acc_249_, lean_object* v_h_250_, lean_object* v_G_251_){
_start:
{
uint8_t v___x_252_; 
v___x_252_ = lean_nat_dec_lt(v_next_248_, v___x_239_);
if (v___x_252_ == 0)
{
lean_object* v___x_253_; 
lean_dec(v_G_251_);
lean_dec(v_next_248_);
lean_dec(v___f_247_);
lean_dec(v___f_246_);
lean_dec(v_f_245_);
lean_dec_ref(v_a_244_);
lean_dec(v___f_242_);
lean_dec(v_toBind_241_);
lean_dec(v___x_239_);
v___x_253_ = lean_apply_2(v_toPure_240_, lean_box(0), v_acc_249_);
return v___x_253_;
}
else
{
lean_object* v_fst_254_; lean_object* v_snd_255_; lean_object* v___x_257_; uint8_t v_isShared_258_; uint8_t v_isSharedCheck_271_; 
v_fst_254_ = lean_ctor_get(v_acc_249_, 0);
v_snd_255_ = lean_ctor_get(v_acc_249_, 1);
v_isSharedCheck_271_ = !lean_is_exclusive(v_acc_249_);
if (v_isSharedCheck_271_ == 0)
{
v___x_257_ = v_acc_249_;
v_isShared_258_ = v_isSharedCheck_271_;
goto v_resetjp_256_;
}
else
{
lean_inc(v_snd_255_);
lean_inc(v_fst_254_);
lean_dec(v_acc_249_);
v___x_257_ = lean_box(0);
v_isShared_258_ = v_isSharedCheck_271_;
goto v_resetjp_256_;
}
v_resetjp_256_:
{
lean_object* v___f_259_; lean_object* v___x_260_; lean_object* v___x_261_; lean_object* v___f_262_; lean_object* v___x_263_; lean_object* v___x_265_; 
lean_inc_n(v_next_248_, 2);
lean_inc(v_toPure_240_);
v___f_259_ = lean_alloc_closure((void*)(l_Lean_Array_filterPairsM___redArg___lam__7___boxed), 4, 3);
lean_closure_set(v___f_259_, 0, v_toPure_240_);
lean_closure_set(v___f_259_, 1, v_next_248_);
lean_closure_set(v___f_259_, 2, v_G_251_);
v___x_260_ = lean_unsigned_to_nat(1u);
v___x_261_ = lean_box(v___x_243_);
lean_inc(v_toBind_241_);
v___f_262_ = lean_alloc_closure((void*)(l_Lean_Array_filterPairsM___redArg___lam__10___boxed), 13, 9);
lean_closure_set(v___f_262_, 0, v___x_239_);
lean_closure_set(v___f_262_, 1, v_toPure_240_);
lean_closure_set(v___f_262_, 2, v___x_260_);
lean_closure_set(v___f_262_, 3, v_toBind_241_);
lean_closure_set(v___f_262_, 4, v___f_242_);
lean_closure_set(v___f_262_, 5, v___x_261_);
lean_closure_set(v___f_262_, 6, v_next_248_);
lean_closure_set(v___f_262_, 7, v_a_244_);
lean_closure_set(v___f_262_, 8, v_f_245_);
v___x_263_ = lean_nat_add(v_next_248_, v___x_260_);
lean_dec(v_next_248_);
if (v_isShared_258_ == 0)
{
v___x_265_ = v___x_257_;
goto v_reusejp_264_;
}
else
{
lean_object* v_reuseFailAlloc_270_; 
v_reuseFailAlloc_270_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_270_, 0, v_fst_254_);
lean_ctor_set(v_reuseFailAlloc_270_, 1, v_snd_255_);
v___x_265_ = v_reuseFailAlloc_270_;
goto v_reusejp_264_;
}
v_reusejp_264_:
{
lean_object* v___x_266_; lean_object* v___x_267_; lean_object* v___x_268_; lean_object* v___x_269_; 
v___x_266_ = l_WellFounded_opaqueFix_u2083___redArg(v___f_262_, v___x_263_, v___x_265_, lean_box(0));
lean_inc_n(v_toBind_241_, 2);
v___x_267_ = lean_apply_4(v_toBind_241_, lean_box(0), lean_box(0), v___x_266_, v___f_246_);
v___x_268_ = lean_apply_4(v_toBind_241_, lean_box(0), lean_box(0), v___x_267_, v___f_247_);
v___x_269_ = lean_apply_4(v_toBind_241_, lean_box(0), lean_box(0), v___x_268_, v___f_259_);
return v___x_269_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Array_filterPairsM___redArg___lam__11___boxed(lean_object* v___x_272_, lean_object* v_toPure_273_, lean_object* v_toBind_274_, lean_object* v___f_275_, lean_object* v___x_276_, lean_object* v_a_277_, lean_object* v_f_278_, lean_object* v___f_279_, lean_object* v___f_280_, lean_object* v_next_281_, lean_object* v_acc_282_, lean_object* v_h_283_, lean_object* v_G_284_){
_start:
{
uint8_t v___x_1136__boxed_285_; lean_object* v_res_286_; 
v___x_1136__boxed_285_ = lean_unbox(v___x_276_);
v_res_286_ = l_Lean_Array_filterPairsM___redArg___lam__11(v___x_272_, v_toPure_273_, v_toBind_274_, v___f_275_, v___x_1136__boxed_285_, v_a_277_, v_f_278_, v___f_279_, v___f_280_, v_next_281_, v_acc_282_, v_h_283_, v_G_284_);
return v_res_286_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_filterPairsM___redArg(lean_object* v_inst_287_, lean_object* v_a_288_, lean_object* v_f_289_){
_start:
{
lean_object* v_toApplicative_290_; lean_object* v_toBind_291_; lean_object* v___x_293_; uint8_t v_isShared_294_; uint8_t v_isSharedCheck_314_; 
v_toApplicative_290_ = lean_ctor_get(v_inst_287_, 0);
v_toBind_291_ = lean_ctor_get(v_inst_287_, 1);
v_isSharedCheck_314_ = !lean_is_exclusive(v_inst_287_);
if (v_isSharedCheck_314_ == 0)
{
v___x_293_ = v_inst_287_;
v_isShared_294_ = v_isSharedCheck_314_;
goto v_resetjp_292_;
}
else
{
lean_inc(v_toBind_291_);
lean_inc(v_toApplicative_290_);
lean_dec(v_inst_287_);
v___x_293_ = lean_box(0);
v_isShared_294_ = v_isSharedCheck_314_;
goto v_resetjp_292_;
}
v_resetjp_292_:
{
lean_object* v_toPure_295_; uint8_t v___x_296_; lean_object* v___x_297_; lean_object* v___x_298_; lean_object* v_removed_299_; lean_object* v___f_300_; lean_object* v___f_301_; lean_object* v___f_302_; lean_object* v___x_303_; lean_object* v___f_304_; lean_object* v___f_305_; lean_object* v___x_306_; lean_object* v___f_307_; lean_object* v___x_308_; lean_object* v___x_310_; 
v_toPure_295_ = lean_ctor_get(v_toApplicative_290_, 1);
lean_inc_n(v_toPure_295_, 6);
lean_dec_ref(v_toApplicative_290_);
v___x_296_ = 0;
v___x_297_ = lean_array_get_size(v_a_288_);
v___x_298_ = lean_box(v___x_296_);
v_removed_299_ = lean_mk_array(v___x_297_, v___x_298_);
v___f_300_ = lean_alloc_closure((void*)(l_Lean_Array_filterPairsM___redArg___lam__0), 2, 1);
lean_closure_set(v___f_300_, 0, v_toPure_295_);
v___f_301_ = lean_alloc_closure((void*)(l_Lean_Array_filterPairsM___redArg___lam__2), 2, 1);
lean_closure_set(v___f_301_, 0, v_toPure_295_);
v___f_302_ = lean_alloc_closure((void*)(l_Lean_Array_filterPairsM___redArg___lam__1), 2, 1);
lean_closure_set(v___f_302_, 0, v_toPure_295_);
v___x_303_ = lean_box(v___x_296_);
lean_inc_ref(v_a_288_);
lean_inc_n(v_toBind_291_, 2);
v___f_304_ = lean_alloc_closure((void*)(l_Lean_Array_filterPairsM___redArg___lam__5___boxed), 8, 7);
lean_closure_set(v___f_304_, 0, v___x_297_);
lean_closure_set(v___f_304_, 1, v_toPure_295_);
lean_closure_set(v___f_304_, 2, v_toBind_291_);
lean_closure_set(v___f_304_, 3, v___f_301_);
lean_closure_set(v___f_304_, 4, v___x_303_);
lean_closure_set(v___f_304_, 5, v_a_288_);
lean_closure_set(v___f_304_, 6, v___f_302_);
v___f_305_ = lean_alloc_closure((void*)(l_Lean_Array_filterPairsM___redArg___lam__6), 2, 1);
lean_closure_set(v___f_305_, 0, v_toPure_295_);
v___x_306_ = lean_box(v___x_296_);
lean_inc_ref(v___f_300_);
v___f_307_ = lean_alloc_closure((void*)(l_Lean_Array_filterPairsM___redArg___lam__11___boxed), 13, 9);
lean_closure_set(v___f_307_, 0, v___x_297_);
lean_closure_set(v___f_307_, 1, v_toPure_295_);
lean_closure_set(v___f_307_, 2, v_toBind_291_);
lean_closure_set(v___f_307_, 3, v___f_300_);
lean_closure_set(v___f_307_, 4, v___x_306_);
lean_closure_set(v___f_307_, 5, v_a_288_);
lean_closure_set(v___f_307_, 6, v_f_289_);
lean_closure_set(v___f_307_, 7, v___f_305_);
lean_closure_set(v___f_307_, 8, v___f_300_);
v___x_308_ = lean_unsigned_to_nat(0u);
if (v_isShared_294_ == 0)
{
lean_ctor_set(v___x_293_, 1, v___x_308_);
lean_ctor_set(v___x_293_, 0, v_removed_299_);
v___x_310_ = v___x_293_;
goto v_reusejp_309_;
}
else
{
lean_object* v_reuseFailAlloc_313_; 
v_reuseFailAlloc_313_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_313_, 0, v_removed_299_);
lean_ctor_set(v_reuseFailAlloc_313_, 1, v___x_308_);
v___x_310_ = v_reuseFailAlloc_313_;
goto v_reusejp_309_;
}
v_reusejp_309_:
{
lean_object* v___x_311_; lean_object* v___x_312_; 
v___x_311_ = l_WellFounded_opaqueFix_u2083___redArg(v___f_307_, v___x_308_, v___x_310_, lean_box(0));
v___x_312_ = lean_apply_4(v_toBind_291_, lean_box(0), lean_box(0), v___x_311_, v___f_304_);
return v___x_312_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Array_filterPairsM(lean_object* v_m_315_, lean_object* v_inst_316_, lean_object* v_00_u03b1_317_, lean_object* v_a_318_, lean_object* v_f_319_){
_start:
{
lean_object* v___x_320_; 
v___x_320_ = l_Lean_Array_filterPairsM___redArg(v_inst_316_, v_a_318_, v_f_319_);
return v___x_320_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Array_mask_spec__0___flat___redArg(lean_object* v_as_321_, size_t v_sz_322_, size_t v_i_323_, lean_object* v_fst_324_, lean_object* v_snd_325_){
_start:
{
uint8_t v___x_326_; 
v___x_326_ = lean_usize_dec_lt(v_i_323_, v_sz_322_);
if (v___x_326_ == 0)
{
lean_object* v___s_327_; 
v___s_327_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___s_327_, 0, v_fst_324_);
lean_ctor_set(v___s_327_, 1, v_snd_325_);
return v___s_327_;
}
else
{
lean_object* v_array_328_; lean_object* v_start_329_; lean_object* v_stop_330_; uint8_t v___x_331_; 
v_array_328_ = lean_ctor_get(v_snd_325_, 0);
v_start_329_ = lean_ctor_get(v_snd_325_, 1);
v_stop_330_ = lean_ctor_get(v_snd_325_, 2);
v___x_331_ = lean_nat_dec_lt(v_start_329_, v_stop_330_);
if (v___x_331_ == 0)
{
lean_object* v___x_332_; 
v___x_332_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_332_, 0, v_fst_324_);
lean_ctor_set(v___x_332_, 1, v_snd_325_);
return v___x_332_;
}
else
{
lean_object* v___x_334_; uint8_t v_isShared_335_; uint8_t v_isSharedCheck_351_; 
lean_inc(v_stop_330_);
lean_inc(v_start_329_);
lean_inc_ref(v_array_328_);
v_isSharedCheck_351_ = !lean_is_exclusive(v_snd_325_);
if (v_isSharedCheck_351_ == 0)
{
lean_object* v_unused_352_; lean_object* v_unused_353_; lean_object* v_unused_354_; 
v_unused_352_ = lean_ctor_get(v_snd_325_, 2);
lean_dec(v_unused_352_);
v_unused_353_ = lean_ctor_get(v_snd_325_, 1);
lean_dec(v_unused_353_);
v_unused_354_ = lean_ctor_get(v_snd_325_, 0);
lean_dec(v_unused_354_);
v___x_334_ = v_snd_325_;
v_isShared_335_ = v_isSharedCheck_351_;
goto v_resetjp_333_;
}
else
{
lean_dec(v_snd_325_);
v___x_334_ = lean_box(0);
v_isShared_335_ = v_isSharedCheck_351_;
goto v_resetjp_333_;
}
v_resetjp_333_:
{
lean_object* v___f_337_; lean_object* v___f_338_; lean_object* v_a_342_; lean_object* v___x_343_; lean_object* v___x_344_; lean_object* v___x_345_; lean_object* v___x_347_; 
v_a_342_ = lean_array_uget_borrowed(v_as_321_, v_i_323_);
v___x_343_ = lean_array_fget(v_array_328_, v_start_329_);
v___x_344_ = lean_unsigned_to_nat(1u);
v___x_345_ = lean_nat_add(v_start_329_, v___x_344_);
lean_dec(v_start_329_);
if (v_isShared_335_ == 0)
{
lean_ctor_set(v___x_334_, 1, v___x_345_);
v___x_347_ = v___x_334_;
goto v_reusejp_346_;
}
else
{
lean_object* v_reuseFailAlloc_350_; 
v_reuseFailAlloc_350_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_350_, 0, v_array_328_);
lean_ctor_set(v_reuseFailAlloc_350_, 1, v___x_345_);
lean_ctor_set(v_reuseFailAlloc_350_, 2, v_stop_330_);
v___x_347_ = v_reuseFailAlloc_350_;
goto v_reusejp_346_;
}
v___jp_336_:
{
size_t v___x_339_; size_t v___x_340_; 
v___x_339_ = ((size_t)1ULL);
v___x_340_ = lean_usize_add(v_i_323_, v___x_339_);
v_i_323_ = v___x_340_;
v_fst_324_ = v___f_337_;
v_snd_325_ = v___f_338_;
goto _start;
}
v_reusejp_346_:
{
uint8_t v___x_348_; 
v___x_348_ = lean_unbox(v_a_342_);
if (v___x_348_ == 0)
{
lean_dec(v___x_343_);
v___f_337_ = v_fst_324_;
v___f_338_ = v___x_347_;
goto v___jp_336_;
}
else
{
lean_object* v___x_349_; 
v___x_349_ = lean_array_push(v_fst_324_, v___x_343_);
v___f_337_ = v___x_349_;
v___f_338_ = v___x_347_;
goto v___jp_336_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Array_mask_spec__0___flat___redArg___boxed(lean_object* v_as_355_, lean_object* v_sz_356_, lean_object* v_i_357_, lean_object* v_fst_358_, lean_object* v_snd_359_){
_start:
{
size_t v_sz_boxed_360_; size_t v_i_boxed_361_; lean_object* v_res_362_; 
v_sz_boxed_360_ = lean_unbox_usize(v_sz_356_);
lean_dec(v_sz_356_);
v_i_boxed_361_ = lean_unbox_usize(v_i_357_);
lean_dec(v_i_357_);
v_res_362_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Array_mask_spec__0___flat___redArg(v_as_355_, v_sz_boxed_360_, v_i_boxed_361_, v_fst_358_, v_snd_359_);
lean_dec_ref(v_as_355_);
return v_res_362_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_mask___redArg(lean_object* v_mask_365_, lean_object* v_xs_366_){
_start:
{
lean_object* v___x_367_; lean_object* v_ys_368_; lean_object* v___x_369_; lean_object* v___x_370_; size_t v_sz_371_; size_t v___x_372_; lean_object* v___x_373_; lean_object* v_fst_374_; 
v___x_367_ = lean_unsigned_to_nat(0u);
v_ys_368_ = ((lean_object*)(l_Lean_Array_mask___redArg___closed__0));
v___x_369_ = lean_array_get_size(v_xs_366_);
v___x_370_ = l_Array_toSubarray___redArg(v_xs_366_, v___x_367_, v___x_369_);
v_sz_371_ = lean_array_size(v_mask_365_);
v___x_372_ = ((size_t)0ULL);
v___x_373_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Array_mask_spec__0___flat___redArg(v_mask_365_, v_sz_371_, v___x_372_, v_ys_368_, v___x_370_);
v_fst_374_ = lean_ctor_get(v___x_373_, 0);
lean_inc(v_fst_374_);
lean_dec_ref(v___x_373_);
return v_fst_374_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_mask___redArg___boxed(lean_object* v_mask_375_, lean_object* v_xs_376_){
_start:
{
lean_object* v_res_377_; 
v_res_377_ = l_Lean_Array_mask___redArg(v_mask_375_, v_xs_376_);
lean_dec_ref(v_mask_375_);
return v_res_377_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_mask(lean_object* v_00_u03b1_378_, lean_object* v_mask_379_, lean_object* v_xs_380_){
_start:
{
lean_object* v___x_381_; 
v___x_381_ = l_Lean_Array_mask___redArg(v_mask_379_, v_xs_380_);
return v___x_381_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_mask___boxed(lean_object* v_00_u03b1_382_, lean_object* v_mask_383_, lean_object* v_xs_384_){
_start:
{
lean_object* v_res_385_; 
v_res_385_ = l_Lean_Array_mask(v_00_u03b1_382_, v_mask_383_, v_xs_384_);
lean_dec_ref(v_mask_383_);
return v_res_385_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Array_mask_spec__0___flat(lean_object* v_00_u03b1_386_, lean_object* v_as_387_, size_t v_sz_388_, size_t v_i_389_, lean_object* v_fst_390_, lean_object* v_snd_391_){
_start:
{
lean_object* v___x_392_; 
v___x_392_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Array_mask_spec__0___flat___redArg(v_as_387_, v_sz_388_, v_i_389_, v_fst_390_, v_snd_391_);
return v___x_392_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Array_mask_spec__0___flat___boxed(lean_object* v_00_u03b1_393_, lean_object* v_as_394_, lean_object* v_sz_395_, lean_object* v_i_396_, lean_object* v_fst_397_, lean_object* v_snd_398_){
_start:
{
size_t v_sz_boxed_399_; size_t v_i_boxed_400_; lean_object* v_res_401_; 
v_sz_boxed_399_ = lean_unbox_usize(v_sz_395_);
lean_dec(v_sz_395_);
v_i_boxed_400_ = lean_unbox_usize(v_i_396_);
lean_dec(v_i_396_);
v_res_401_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Array_mask_spec__0___flat(v_00_u03b1_393_, v_as_394_, v_sz_boxed_399_, v_i_boxed_400_, v_fst_397_, v_snd_398_);
lean_dec_ref(v_as_394_);
return v_res_401_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Array_mask_spec__0(lean_object* v_00_u03b1_402_, lean_object* v_as_403_, size_t v_sz_404_, size_t v_i_405_, lean_object* v_b_406_){
_start:
{
lean_object* v___f_407_; lean_object* v___f_408_; lean_object* v___x_409_; 
v___f_407_ = lean_ctor_get(v_b_406_, 0);
lean_inc(v___f_407_);
v___f_408_ = lean_ctor_get(v_b_406_, 1);
lean_inc(v___f_408_);
lean_dec_ref(v_b_406_);
v___x_409_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Array_mask_spec__0___flat___redArg(v_as_403_, v_sz_404_, v_i_405_, v___f_407_, v___f_408_);
return v___x_409_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Array_mask_spec__0___boxed(lean_object* v_00_u03b1_410_, lean_object* v_as_411_, lean_object* v_sz_412_, lean_object* v_i_413_, lean_object* v_b_414_){
_start:
{
size_t v_sz_boxed_415_; size_t v_i_boxed_416_; lean_object* v_res_417_; 
v_sz_boxed_415_ = lean_unbox_usize(v_sz_412_);
lean_dec(v_sz_412_);
v_i_boxed_416_ = lean_unbox_usize(v_i_413_);
lean_dec(v_i_413_);
v_res_417_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Array_mask_spec__0(v_00_u03b1_410_, v_as_411_, v_sz_boxed_415_, v_i_boxed_416_, v_b_414_);
lean_dec_ref(v_as_411_);
return v_res_417_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Array_zipMasked_spec__0___flat___redArg(lean_object* v_xs_418_, lean_object* v_ys_419_, lean_object* v_as_420_, size_t v_sz_421_, size_t v_i_422_, lean_object* v_fst_423_, lean_object* v_fst_424_, lean_object* v_snd_425_){
_start:
{
uint8_t v___x_426_; 
v___x_426_ = lean_usize_dec_lt(v_i_422_, v_sz_421_);
if (v___x_426_ == 0)
{
lean_object* v___s_427_; lean_object* v___s_428_; 
v___s_427_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___s_427_, 0, v_fst_424_);
lean_ctor_set(v___s_427_, 1, v_snd_425_);
v___s_428_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___s_428_, 0, v_fst_423_);
lean_ctor_set(v___s_428_, 1, v___s_427_);
return v___s_428_;
}
else
{
lean_object* v___f_430_; lean_object* v___f_431_; lean_object* v___f_432_; lean_object* v_a_436_; uint8_t v___x_437_; 
v_a_436_ = lean_array_uget_borrowed(v_as_420_, v_i_422_);
v___x_437_ = lean_unbox(v_a_436_);
if (v___x_437_ == 0)
{
lean_object* v___x_438_; uint8_t v___x_439_; 
v___x_438_ = lean_array_get_size(v_xs_418_);
v___x_439_ = lean_nat_dec_lt(v_fst_423_, v___x_438_);
if (v___x_439_ == 0)
{
v___f_430_ = v_fst_423_;
v___f_431_ = v_fst_424_;
v___f_432_ = v_snd_425_;
goto v___jp_429_;
}
else
{
lean_object* v___x_440_; lean_object* v___x_441_; lean_object* v___x_442_; lean_object* v___x_443_; 
v___x_440_ = lean_array_fget_borrowed(v_xs_418_, v_fst_423_);
lean_inc(v___x_440_);
v___x_441_ = lean_array_push(v_snd_425_, v___x_440_);
v___x_442_ = lean_unsigned_to_nat(1u);
v___x_443_ = lean_nat_add(v_fst_423_, v___x_442_);
lean_dec(v_fst_423_);
v___f_430_ = v___x_443_;
v___f_431_ = v_fst_424_;
v___f_432_ = v___x_441_;
goto v___jp_429_;
}
}
else
{
lean_object* v___x_444_; uint8_t v___x_445_; 
v___x_444_ = lean_array_get_size(v_ys_419_);
v___x_445_ = lean_nat_dec_lt(v_fst_424_, v___x_444_);
if (v___x_445_ == 0)
{
v___f_430_ = v_fst_423_;
v___f_431_ = v_fst_424_;
v___f_432_ = v_snd_425_;
goto v___jp_429_;
}
else
{
lean_object* v___x_446_; lean_object* v___x_447_; lean_object* v___x_448_; lean_object* v___x_449_; 
v___x_446_ = lean_array_fget_borrowed(v_ys_419_, v_fst_424_);
lean_inc(v___x_446_);
v___x_447_ = lean_array_push(v_snd_425_, v___x_446_);
v___x_448_ = lean_unsigned_to_nat(1u);
v___x_449_ = lean_nat_add(v_fst_424_, v___x_448_);
lean_dec(v_fst_424_);
v___f_430_ = v_fst_423_;
v___f_431_ = v___x_449_;
v___f_432_ = v___x_447_;
goto v___jp_429_;
}
}
v___jp_429_:
{
size_t v___x_433_; size_t v___x_434_; 
v___x_433_ = ((size_t)1ULL);
v___x_434_ = lean_usize_add(v_i_422_, v___x_433_);
v_i_422_ = v___x_434_;
v_fst_423_ = v___f_430_;
v_fst_424_ = v___f_431_;
v_snd_425_ = v___f_432_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Array_zipMasked_spec__0___flat___redArg___boxed(lean_object* v_xs_450_, lean_object* v_ys_451_, lean_object* v_as_452_, lean_object* v_sz_453_, lean_object* v_i_454_, lean_object* v_fst_455_, lean_object* v_fst_456_, lean_object* v_snd_457_){
_start:
{
size_t v_sz_boxed_458_; size_t v_i_boxed_459_; lean_object* v_res_460_; 
v_sz_boxed_458_ = lean_unbox_usize(v_sz_453_);
lean_dec(v_sz_453_);
v_i_boxed_459_ = lean_unbox_usize(v_i_454_);
lean_dec(v_i_454_);
v_res_460_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Array_zipMasked_spec__0___flat___redArg(v_xs_450_, v_ys_451_, v_as_452_, v_sz_boxed_458_, v_i_boxed_459_, v_fst_455_, v_fst_456_, v_snd_457_);
lean_dec_ref(v_as_452_);
lean_dec_ref(v_ys_451_);
lean_dec_ref(v_xs_450_);
return v_res_460_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_zipMasked___redArg(lean_object* v_mask_461_, lean_object* v_xs_462_, lean_object* v_ys_463_){
_start:
{
lean_object* v_i_464_; lean_object* v_zs_465_; size_t v_sz_466_; size_t v___x_467_; lean_object* v___x_468_; lean_object* v_snd_469_; lean_object* v_snd_470_; 
v_i_464_ = lean_unsigned_to_nat(0u);
v_zs_465_ = ((lean_object*)(l_Lean_Array_mask___redArg___closed__0));
v_sz_466_ = lean_array_size(v_mask_461_);
v___x_467_ = ((size_t)0ULL);
v___x_468_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Array_zipMasked_spec__0___flat___redArg(v_xs_462_, v_ys_463_, v_mask_461_, v_sz_466_, v___x_467_, v_i_464_, v_i_464_, v_zs_465_);
v_snd_469_ = lean_ctor_get(v___x_468_, 1);
lean_inc(v_snd_469_);
lean_dec_ref(v___x_468_);
v_snd_470_ = lean_ctor_get(v_snd_469_, 1);
lean_inc(v_snd_470_);
lean_dec(v_snd_469_);
return v_snd_470_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_zipMasked___redArg___boxed(lean_object* v_mask_471_, lean_object* v_xs_472_, lean_object* v_ys_473_){
_start:
{
lean_object* v_res_474_; 
v_res_474_ = l_Lean_Array_zipMasked___redArg(v_mask_471_, v_xs_472_, v_ys_473_);
lean_dec_ref(v_ys_473_);
lean_dec_ref(v_xs_472_);
lean_dec_ref(v_mask_471_);
return v_res_474_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_zipMasked(lean_object* v_00_u03b1_475_, lean_object* v_mask_476_, lean_object* v_xs_477_, lean_object* v_ys_478_){
_start:
{
lean_object* v___x_479_; 
v___x_479_ = l_Lean_Array_zipMasked___redArg(v_mask_476_, v_xs_477_, v_ys_478_);
return v___x_479_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_zipMasked___boxed(lean_object* v_00_u03b1_480_, lean_object* v_mask_481_, lean_object* v_xs_482_, lean_object* v_ys_483_){
_start:
{
lean_object* v_res_484_; 
v_res_484_ = l_Lean_Array_zipMasked(v_00_u03b1_480_, v_mask_481_, v_xs_482_, v_ys_483_);
lean_dec_ref(v_ys_483_);
lean_dec_ref(v_xs_482_);
lean_dec_ref(v_mask_481_);
return v_res_484_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Array_zipMasked_spec__0___flat(lean_object* v_00_u03b1_485_, lean_object* v_xs_486_, lean_object* v_ys_487_, lean_object* v_as_488_, size_t v_sz_489_, size_t v_i_490_, lean_object* v_fst_491_, lean_object* v_fst_492_, lean_object* v_snd_493_){
_start:
{
lean_object* v___x_494_; 
v___x_494_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Array_zipMasked_spec__0___flat___redArg(v_xs_486_, v_ys_487_, v_as_488_, v_sz_489_, v_i_490_, v_fst_491_, v_fst_492_, v_snd_493_);
return v___x_494_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Array_zipMasked_spec__0___flat___boxed(lean_object* v_00_u03b1_495_, lean_object* v_xs_496_, lean_object* v_ys_497_, lean_object* v_as_498_, lean_object* v_sz_499_, lean_object* v_i_500_, lean_object* v_fst_501_, lean_object* v_fst_502_, lean_object* v_snd_503_){
_start:
{
size_t v_sz_boxed_504_; size_t v_i_boxed_505_; lean_object* v_res_506_; 
v_sz_boxed_504_ = lean_unbox_usize(v_sz_499_);
lean_dec(v_sz_499_);
v_i_boxed_505_ = lean_unbox_usize(v_i_500_);
lean_dec(v_i_500_);
v_res_506_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Array_zipMasked_spec__0___flat(v_00_u03b1_495_, v_xs_496_, v_ys_497_, v_as_498_, v_sz_boxed_504_, v_i_boxed_505_, v_fst_501_, v_fst_502_, v_snd_503_);
lean_dec_ref(v_as_498_);
lean_dec_ref(v_ys_497_);
lean_dec_ref(v_xs_496_);
return v_res_506_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Array_zipMasked_spec__0(lean_object* v_00_u03b1_507_, lean_object* v_xs_508_, lean_object* v_ys_509_, lean_object* v_as_510_, size_t v_sz_511_, size_t v_i_512_, lean_object* v_b_513_){
_start:
{
lean_object* v___f_514_; lean_object* v___f_515_; lean_object* v___f_516_; lean_object* v___f_517_; lean_object* v___x_518_; 
v___f_514_ = lean_ctor_get(v_b_513_, 1);
lean_inc(v___f_514_);
v___f_515_ = lean_ctor_get(v_b_513_, 0);
lean_inc(v___f_515_);
lean_dec_ref(v_b_513_);
v___f_516_ = lean_ctor_get(v___f_514_, 0);
lean_inc(v___f_516_);
v___f_517_ = lean_ctor_get(v___f_514_, 1);
lean_inc(v___f_517_);
lean_dec(v___f_514_);
v___x_518_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Array_zipMasked_spec__0___flat___redArg(v_xs_508_, v_ys_509_, v_as_510_, v_sz_511_, v_i_512_, v___f_515_, v___f_516_, v___f_517_);
return v___x_518_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Array_zipMasked_spec__0___boxed(lean_object* v_00_u03b1_519_, lean_object* v_xs_520_, lean_object* v_ys_521_, lean_object* v_as_522_, lean_object* v_sz_523_, lean_object* v_i_524_, lean_object* v_b_525_){
_start:
{
size_t v_sz_boxed_526_; size_t v_i_boxed_527_; lean_object* v_res_528_; 
v_sz_boxed_526_ = lean_unbox_usize(v_sz_523_);
lean_dec(v_sz_523_);
v_i_boxed_527_ = lean_unbox_usize(v_i_524_);
lean_dec(v_i_524_);
v_res_528_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Array_zipMasked_spec__0(v_00_u03b1_519_, v_xs_520_, v_ys_521_, v_as_522_, v_sz_boxed_526_, v_i_boxed_527_, v_b_525_);
lean_dec_ref(v_as_522_);
lean_dec_ref(v_ys_521_);
lean_dec_ref(v_xs_520_);
return v_res_528_;
}
}
lean_object* runtime_initialize_Init_Data_Stream(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Range_Polymorphic_Nat(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Range_Polymorphic_Iterators(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Data_Array(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Data_Stream(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Range_Polymorphic_Nat(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Range_Polymorphic_Iterators(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Data_Array(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Data_Stream(uint8_t builtin);
lean_object* initialize_Init_Data_Range_Polymorphic_Nat(uint8_t builtin);
lean_object* initialize_Init_Data_Range_Polymorphic_Iterators(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Data_Array(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Data_Stream(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Range_Polymorphic_Nat(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Range_Polymorphic_Iterators(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_Array(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Data_Array(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Data_Array(builtin);
}
#ifdef __cplusplus
}
#endif
