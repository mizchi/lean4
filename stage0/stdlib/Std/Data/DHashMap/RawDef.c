// Lean compiler output
// Module: Std.Data.DHashMap.RawDef
// Imports: public import Std.Data.DHashMap.Internal.AssocList.Basic public import Init.Data.Array.Basic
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
lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Raw_foldM___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Raw_foldM___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Raw_foldM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Raw_fold___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Raw_fold___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_DHashMap_Raw_fold___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DHashMap_Raw_fold___redArg___closed__0 = (const lean_object*)&l_Std_DHashMap_Raw_fold___redArg___closed__0_value;
static const lean_closure_object l_Std_DHashMap_Raw_fold___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DHashMap_Raw_fold___redArg___closed__1 = (const lean_object*)&l_Std_DHashMap_Raw_fold___redArg___closed__1_value;
static const lean_closure_object l_Std_DHashMap_Raw_fold___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DHashMap_Raw_fold___redArg___closed__2 = (const lean_object*)&l_Std_DHashMap_Raw_fold___redArg___closed__2_value;
static const lean_closure_object l_Std_DHashMap_Raw_fold___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DHashMap_Raw_fold___redArg___closed__3 = (const lean_object*)&l_Std_DHashMap_Raw_fold___redArg___closed__3_value;
static const lean_closure_object l_Std_DHashMap_Raw_fold___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DHashMap_Raw_fold___redArg___closed__4 = (const lean_object*)&l_Std_DHashMap_Raw_fold___redArg___closed__4_value;
static const lean_closure_object l_Std_DHashMap_Raw_fold___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DHashMap_Raw_fold___redArg___closed__5 = (const lean_object*)&l_Std_DHashMap_Raw_fold___redArg___closed__5_value;
static const lean_closure_object l_Std_DHashMap_Raw_fold___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DHashMap_Raw_fold___redArg___closed__6 = (const lean_object*)&l_Std_DHashMap_Raw_fold___redArg___closed__6_value;
static const lean_ctor_object l_Std_DHashMap_Raw_fold___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_DHashMap_Raw_fold___redArg___closed__0_value),((lean_object*)&l_Std_DHashMap_Raw_fold___redArg___closed__1_value)}};
static const lean_object* l_Std_DHashMap_Raw_fold___redArg___closed__7 = (const lean_object*)&l_Std_DHashMap_Raw_fold___redArg___closed__7_value;
static const lean_ctor_object l_Std_DHashMap_Raw_fold___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_DHashMap_Raw_fold___redArg___closed__7_value),((lean_object*)&l_Std_DHashMap_Raw_fold___redArg___closed__2_value),((lean_object*)&l_Std_DHashMap_Raw_fold___redArg___closed__3_value),((lean_object*)&l_Std_DHashMap_Raw_fold___redArg___closed__4_value),((lean_object*)&l_Std_DHashMap_Raw_fold___redArg___closed__5_value)}};
static const lean_object* l_Std_DHashMap_Raw_fold___redArg___closed__8 = (const lean_object*)&l_Std_DHashMap_Raw_fold___redArg___closed__8_value;
static const lean_ctor_object l_Std_DHashMap_Raw_fold___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_DHashMap_Raw_fold___redArg___closed__8_value),((lean_object*)&l_Std_DHashMap_Raw_fold___redArg___closed__6_value)}};
static const lean_object* l_Std_DHashMap_Raw_fold___redArg___closed__9 = (const lean_object*)&l_Std_DHashMap_Raw_fold___redArg___closed__9_value;
LEAN_EXPORT lean_object* l_Std_DHashMap_Raw_fold___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Raw_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Raw_forM___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Raw_forM___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Raw_forM___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Raw_forM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Raw_forIn___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Raw_forIn___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Raw_forIn(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Raw_instForMSigmaOfMonad___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Raw_instForMSigmaOfMonad___redArg___lam__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Raw_instForMSigmaOfMonad___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Raw_instForMSigmaOfMonad(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Raw_instForInSigmaOfMonad___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Raw_instForInSigmaOfMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Raw_instForInSigmaOfMonad___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Raw_instForInSigmaOfMonad___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Raw_instForInSigmaOfMonad(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Raw_all___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Raw_all___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Raw_all___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Std_DHashMap_Raw_all___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_DHashMap_Raw_all___redArg___closed__0 = (const lean_object*)&l_Std_DHashMap_Raw_all___redArg___closed__0_value;
LEAN_EXPORT uint8_t l_Std_DHashMap_Raw_all___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Raw_all___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Raw_all(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Raw_all___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Raw_any___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Raw_any___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Raw_any___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Raw_any___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Raw_any(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Raw_any___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Raw_foldM___redArg___lam__0(lean_object* v_toFunctor_1_, lean_object* v_toPure_2_, lean_object* v_toSeq_3_, lean_object* v_toSeqLeft_4_, lean_object* v_toSeqRight_5_, lean_object* v_toBind_6_, lean_object* v_f_7_, lean_object* v_acc_8_, lean_object* v_l_9_){
_start:
{
lean_object* v___x_10_; 
v___x_10_ = l_Std_DHashMap_Internal_AssocList_foldlM___flat___redArg(v_toFunctor_1_, v_toPure_2_, v_toSeq_3_, v_toSeqLeft_4_, v_toSeqRight_5_, v_toBind_6_, v_f_7_, v_acc_8_, v_l_9_);
return v___x_10_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Raw_foldM___redArg(lean_object* v_inst_11_, lean_object* v_f_12_, lean_object* v_init_13_, lean_object* v_b_14_){
_start:
{
lean_object* v_toApplicative_15_; lean_object* v_buckets_16_; lean_object* v_toBind_17_; lean_object* v_toFunctor_18_; lean_object* v_toPure_19_; lean_object* v_toSeq_20_; lean_object* v_toSeqLeft_21_; lean_object* v_toSeqRight_22_; lean_object* v___x_23_; lean_object* v___x_24_; uint8_t v___x_25_; 
v_toApplicative_15_ = lean_ctor_get(v_inst_11_, 0);
v_buckets_16_ = lean_ctor_get(v_b_14_, 1);
lean_inc_ref(v_buckets_16_);
lean_dec_ref(v_b_14_);
v_toBind_17_ = lean_ctor_get(v_inst_11_, 1);
v_toFunctor_18_ = lean_ctor_get(v_toApplicative_15_, 0);
v_toPure_19_ = lean_ctor_get(v_toApplicative_15_, 1);
v_toSeq_20_ = lean_ctor_get(v_toApplicative_15_, 2);
v_toSeqLeft_21_ = lean_ctor_get(v_toApplicative_15_, 3);
v_toSeqRight_22_ = lean_ctor_get(v_toApplicative_15_, 4);
v___x_23_ = lean_unsigned_to_nat(0u);
v___x_24_ = lean_array_get_size(v_buckets_16_);
v___x_25_ = lean_nat_dec_lt(v___x_23_, v___x_24_);
if (v___x_25_ == 0)
{
lean_object* v___x_26_; 
lean_inc(v_toPure_19_);
lean_dec_ref(v_buckets_16_);
lean_dec(v_f_12_);
lean_dec_ref(v_inst_11_);
v___x_26_ = lean_apply_2(v_toPure_19_, lean_box(0), v_init_13_);
return v___x_26_;
}
else
{
lean_object* v___f_27_; size_t v___x_28_; size_t v___x_29_; lean_object* v___x_30_; 
lean_inc(v_toBind_17_);
lean_inc(v_toSeqRight_22_);
lean_inc(v_toSeqLeft_21_);
lean_inc(v_toSeq_20_);
lean_inc(v_toPure_19_);
lean_inc_ref(v_toFunctor_18_);
v___f_27_ = lean_alloc_closure((void*)(l_Std_DHashMap_Raw_foldM___redArg___lam__0), 9, 7);
lean_closure_set(v___f_27_, 0, v_toFunctor_18_);
lean_closure_set(v___f_27_, 1, v_toPure_19_);
lean_closure_set(v___f_27_, 2, v_toSeq_20_);
lean_closure_set(v___f_27_, 3, v_toSeqLeft_21_);
lean_closure_set(v___f_27_, 4, v_toSeqRight_22_);
lean_closure_set(v___f_27_, 5, v_toBind_17_);
lean_closure_set(v___f_27_, 6, v_f_12_);
v___x_28_ = ((size_t)0ULL);
v___x_29_ = lean_usize_of_nat(v___x_24_);
v___x_30_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_11_, v___f_27_, v_buckets_16_, v___x_28_, v___x_29_, v_init_13_);
return v___x_30_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Raw_foldM(lean_object* v_00_u03b1_31_, lean_object* v_00_u03b2_32_, lean_object* v_00_u03b4_33_, lean_object* v_m_34_, lean_object* v_inst_35_, lean_object* v_f_36_, lean_object* v_init_37_, lean_object* v_b_38_){
_start:
{
lean_object* v_toApplicative_39_; lean_object* v_buckets_40_; lean_object* v_toBind_41_; lean_object* v_toFunctor_42_; lean_object* v_toPure_43_; lean_object* v_toSeq_44_; lean_object* v_toSeqLeft_45_; lean_object* v_toSeqRight_46_; lean_object* v___x_47_; lean_object* v___x_48_; uint8_t v___x_49_; 
v_toApplicative_39_ = lean_ctor_get(v_inst_35_, 0);
v_buckets_40_ = lean_ctor_get(v_b_38_, 1);
lean_inc_ref(v_buckets_40_);
lean_dec_ref(v_b_38_);
v_toBind_41_ = lean_ctor_get(v_inst_35_, 1);
v_toFunctor_42_ = lean_ctor_get(v_toApplicative_39_, 0);
v_toPure_43_ = lean_ctor_get(v_toApplicative_39_, 1);
v_toSeq_44_ = lean_ctor_get(v_toApplicative_39_, 2);
v_toSeqLeft_45_ = lean_ctor_get(v_toApplicative_39_, 3);
v_toSeqRight_46_ = lean_ctor_get(v_toApplicative_39_, 4);
v___x_47_ = lean_unsigned_to_nat(0u);
v___x_48_ = lean_array_get_size(v_buckets_40_);
v___x_49_ = lean_nat_dec_lt(v___x_47_, v___x_48_);
if (v___x_49_ == 0)
{
lean_object* v___x_50_; 
lean_inc(v_toPure_43_);
lean_dec_ref(v_buckets_40_);
lean_dec(v_f_36_);
lean_dec_ref(v_inst_35_);
v___x_50_ = lean_apply_2(v_toPure_43_, lean_box(0), v_init_37_);
return v___x_50_;
}
else
{
lean_object* v___f_51_; size_t v___x_52_; size_t v___x_53_; lean_object* v___x_54_; 
lean_inc(v_toBind_41_);
lean_inc(v_toSeqRight_46_);
lean_inc(v_toSeqLeft_45_);
lean_inc(v_toSeq_44_);
lean_inc(v_toPure_43_);
lean_inc_ref(v_toFunctor_42_);
v___f_51_ = lean_alloc_closure((void*)(l_Std_DHashMap_Raw_foldM___redArg___lam__0), 9, 7);
lean_closure_set(v___f_51_, 0, v_toFunctor_42_);
lean_closure_set(v___f_51_, 1, v_toPure_43_);
lean_closure_set(v___f_51_, 2, v_toSeq_44_);
lean_closure_set(v___f_51_, 3, v_toSeqLeft_45_);
lean_closure_set(v___f_51_, 4, v_toSeqRight_46_);
lean_closure_set(v___f_51_, 5, v_toBind_41_);
lean_closure_set(v___f_51_, 6, v_f_36_);
v___x_52_ = ((size_t)0ULL);
v___x_53_ = lean_usize_of_nat(v___x_48_);
v___x_54_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_35_, v___f_51_, v_buckets_40_, v___x_52_, v___x_53_, v_init_37_);
return v___x_54_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Raw_fold___redArg___lam__0(lean_object* v_f_55_, lean_object* v_x1_56_, lean_object* v_x2_57_, lean_object* v_x3_58_){
_start:
{
lean_object* v___x_59_; 
v___x_59_ = lean_apply_3(v_f_55_, v_x1_56_, v_x2_57_, v_x3_58_);
return v___x_59_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Raw_fold___redArg___lam__1(lean_object* v___x_60_, lean_object* v___f_61_, lean_object* v___f_62_, lean_object* v___f_63_, lean_object* v___f_64_, lean_object* v___f_65_, lean_object* v___f_66_, lean_object* v_acc_67_, lean_object* v_l_68_){
_start:
{
lean_object* v___x_69_; 
v___x_69_ = l_Std_DHashMap_Internal_AssocList_foldlM___flat___redArg(v___x_60_, v___f_61_, v___f_62_, v___f_63_, v___f_64_, v___f_65_, v___f_66_, v_acc_67_, v_l_68_);
return v___x_69_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Raw_fold___redArg(lean_object* v_f_89_, lean_object* v_init_90_, lean_object* v_b_91_){
_start:
{
lean_object* v___f_92_; lean_object* v___f_93_; lean_object* v___f_94_; lean_object* v___f_95_; lean_object* v___f_96_; lean_object* v___x_97_; lean_object* v___x_98_; lean_object* v_buckets_99_; lean_object* v___x_100_; lean_object* v___x_101_; uint8_t v___x_102_; 
v___f_92_ = ((lean_object*)(l_Std_DHashMap_Raw_fold___redArg___closed__2));
v___f_93_ = ((lean_object*)(l_Std_DHashMap_Raw_fold___redArg___closed__3));
v___f_94_ = ((lean_object*)(l_Std_DHashMap_Raw_fold___redArg___closed__4));
v___f_95_ = ((lean_object*)(l_Std_DHashMap_Raw_fold___redArg___closed__5));
v___f_96_ = ((lean_object*)(l_Std_DHashMap_Raw_fold___redArg___closed__6));
v___x_97_ = ((lean_object*)(l_Std_DHashMap_Raw_fold___redArg___closed__7));
v___x_98_ = ((lean_object*)(l_Std_DHashMap_Raw_fold___redArg___closed__9));
v_buckets_99_ = lean_ctor_get(v_b_91_, 1);
lean_inc_ref(v_buckets_99_);
lean_dec_ref(v_b_91_);
v___x_100_ = lean_unsigned_to_nat(0u);
v___x_101_ = lean_array_get_size(v_buckets_99_);
v___x_102_ = lean_nat_dec_lt(v___x_100_, v___x_101_);
if (v___x_102_ == 0)
{
lean_dec_ref(v_buckets_99_);
lean_dec(v_f_89_);
return v_init_90_;
}
else
{
lean_object* v___f_103_; lean_object* v___f_104_; size_t v___x_105_; size_t v___x_106_; lean_object* v___x_107_; 
v___f_103_ = lean_alloc_closure((void*)(l_Std_DHashMap_Raw_fold___redArg___lam__0), 4, 1);
lean_closure_set(v___f_103_, 0, v_f_89_);
v___f_104_ = lean_alloc_closure((void*)(l_Std_DHashMap_Raw_fold___redArg___lam__1), 9, 7);
lean_closure_set(v___f_104_, 0, v___x_97_);
lean_closure_set(v___f_104_, 1, v___f_92_);
lean_closure_set(v___f_104_, 2, v___f_93_);
lean_closure_set(v___f_104_, 3, v___f_94_);
lean_closure_set(v___f_104_, 4, v___f_95_);
lean_closure_set(v___f_104_, 5, v___f_96_);
lean_closure_set(v___f_104_, 6, v___f_103_);
v___x_105_ = ((size_t)0ULL);
v___x_106_ = lean_usize_of_nat(v___x_101_);
v___x_107_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_98_, v___f_104_, v_buckets_99_, v___x_105_, v___x_106_, v_init_90_);
return v___x_107_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Raw_fold(lean_object* v_00_u03b1_108_, lean_object* v_00_u03b2_109_, lean_object* v_00_u03b4_110_, lean_object* v_f_111_, lean_object* v_init_112_, lean_object* v_b_113_){
_start:
{
lean_object* v___f_114_; lean_object* v___f_115_; lean_object* v___f_116_; lean_object* v___f_117_; lean_object* v___f_118_; lean_object* v___x_119_; lean_object* v___x_120_; lean_object* v_buckets_121_; lean_object* v___x_122_; lean_object* v___x_123_; uint8_t v___x_124_; 
v___f_114_ = ((lean_object*)(l_Std_DHashMap_Raw_fold___redArg___closed__2));
v___f_115_ = ((lean_object*)(l_Std_DHashMap_Raw_fold___redArg___closed__3));
v___f_116_ = ((lean_object*)(l_Std_DHashMap_Raw_fold___redArg___closed__4));
v___f_117_ = ((lean_object*)(l_Std_DHashMap_Raw_fold___redArg___closed__5));
v___f_118_ = ((lean_object*)(l_Std_DHashMap_Raw_fold___redArg___closed__6));
v___x_119_ = ((lean_object*)(l_Std_DHashMap_Raw_fold___redArg___closed__7));
v___x_120_ = ((lean_object*)(l_Std_DHashMap_Raw_fold___redArg___closed__9));
v_buckets_121_ = lean_ctor_get(v_b_113_, 1);
lean_inc_ref(v_buckets_121_);
lean_dec_ref(v_b_113_);
v___x_122_ = lean_unsigned_to_nat(0u);
v___x_123_ = lean_array_get_size(v_buckets_121_);
v___x_124_ = lean_nat_dec_lt(v___x_122_, v___x_123_);
if (v___x_124_ == 0)
{
lean_dec_ref(v_buckets_121_);
lean_dec(v_f_111_);
return v_init_112_;
}
else
{
lean_object* v___f_125_; lean_object* v___f_126_; size_t v___x_127_; size_t v___x_128_; lean_object* v___x_129_; 
v___f_125_ = lean_alloc_closure((void*)(l_Std_DHashMap_Raw_fold___redArg___lam__0), 4, 1);
lean_closure_set(v___f_125_, 0, v_f_111_);
v___f_126_ = lean_alloc_closure((void*)(l_Std_DHashMap_Raw_fold___redArg___lam__1), 9, 7);
lean_closure_set(v___f_126_, 0, v___x_119_);
lean_closure_set(v___f_126_, 1, v___f_114_);
lean_closure_set(v___f_126_, 2, v___f_115_);
lean_closure_set(v___f_126_, 3, v___f_116_);
lean_closure_set(v___f_126_, 4, v___f_117_);
lean_closure_set(v___f_126_, 5, v___f_118_);
lean_closure_set(v___f_126_, 6, v___f_125_);
v___x_127_ = ((size_t)0ULL);
v___x_128_ = lean_usize_of_nat(v___x_123_);
v___x_129_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_120_, v___f_126_, v_buckets_121_, v___x_127_, v___x_128_, v_init_112_);
return v___x_129_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Raw_forM___redArg___lam__0(lean_object* v_f_130_, lean_object* v_x_131_, lean_object* v___y_132_, lean_object* v___y_133_){
_start:
{
lean_object* v___x_134_; 
v___x_134_ = lean_apply_2(v_f_130_, v___y_132_, v___y_133_);
return v___x_134_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Raw_forM___redArg___lam__1(lean_object* v_toFunctor_135_, lean_object* v_toPure_136_, lean_object* v_toSeq_137_, lean_object* v_toSeqLeft_138_, lean_object* v_toSeqRight_139_, lean_object* v_toBind_140_, lean_object* v___f_141_, lean_object* v_x_142_, lean_object* v___y_143_){
_start:
{
lean_object* v___x_144_; lean_object* v___x_145_; 
v___x_144_ = lean_box(0);
v___x_145_ = l_Std_DHashMap_Internal_AssocList_foldlM___flat___redArg(v_toFunctor_135_, v_toPure_136_, v_toSeq_137_, v_toSeqLeft_138_, v_toSeqRight_139_, v_toBind_140_, v___f_141_, v___x_144_, v___y_143_);
return v___x_145_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Raw_forM___redArg(lean_object* v_inst_146_, lean_object* v_f_147_, lean_object* v_b_148_){
_start:
{
lean_object* v_toApplicative_149_; lean_object* v_buckets_150_; lean_object* v_toBind_151_; lean_object* v_toFunctor_152_; lean_object* v_toPure_153_; lean_object* v_toSeq_154_; lean_object* v_toSeqLeft_155_; lean_object* v_toSeqRight_156_; lean_object* v___x_157_; lean_object* v___x_158_; lean_object* v___x_159_; uint8_t v___x_160_; 
v_toApplicative_149_ = lean_ctor_get(v_inst_146_, 0);
v_buckets_150_ = lean_ctor_get(v_b_148_, 1);
lean_inc_ref(v_buckets_150_);
lean_dec_ref(v_b_148_);
v_toBind_151_ = lean_ctor_get(v_inst_146_, 1);
v_toFunctor_152_ = lean_ctor_get(v_toApplicative_149_, 0);
v_toPure_153_ = lean_ctor_get(v_toApplicative_149_, 1);
v_toSeq_154_ = lean_ctor_get(v_toApplicative_149_, 2);
v_toSeqLeft_155_ = lean_ctor_get(v_toApplicative_149_, 3);
v_toSeqRight_156_ = lean_ctor_get(v_toApplicative_149_, 4);
v___x_157_ = lean_unsigned_to_nat(0u);
v___x_158_ = lean_array_get_size(v_buckets_150_);
v___x_159_ = lean_box(0);
v___x_160_ = lean_nat_dec_lt(v___x_157_, v___x_158_);
if (v___x_160_ == 0)
{
lean_object* v___x_161_; 
lean_inc(v_toPure_153_);
lean_dec_ref(v_buckets_150_);
lean_dec(v_f_147_);
lean_dec_ref(v_inst_146_);
v___x_161_ = lean_apply_2(v_toPure_153_, lean_box(0), v___x_159_);
return v___x_161_;
}
else
{
lean_object* v___f_162_; lean_object* v___f_163_; size_t v___x_164_; size_t v___x_165_; lean_object* v___x_166_; 
v___f_162_ = lean_alloc_closure((void*)(l_Std_DHashMap_Raw_forM___redArg___lam__0), 4, 1);
lean_closure_set(v___f_162_, 0, v_f_147_);
lean_inc(v_toBind_151_);
lean_inc(v_toSeqRight_156_);
lean_inc(v_toSeqLeft_155_);
lean_inc(v_toSeq_154_);
lean_inc(v_toPure_153_);
lean_inc_ref(v_toFunctor_152_);
v___f_163_ = lean_alloc_closure((void*)(l_Std_DHashMap_Raw_forM___redArg___lam__1), 9, 7);
lean_closure_set(v___f_163_, 0, v_toFunctor_152_);
lean_closure_set(v___f_163_, 1, v_toPure_153_);
lean_closure_set(v___f_163_, 2, v_toSeq_154_);
lean_closure_set(v___f_163_, 3, v_toSeqLeft_155_);
lean_closure_set(v___f_163_, 4, v_toSeqRight_156_);
lean_closure_set(v___f_163_, 5, v_toBind_151_);
lean_closure_set(v___f_163_, 6, v___f_162_);
v___x_164_ = ((size_t)0ULL);
v___x_165_ = lean_usize_of_nat(v___x_158_);
v___x_166_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_146_, v___f_163_, v_buckets_150_, v___x_164_, v___x_165_, v___x_159_);
return v___x_166_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Raw_forM(lean_object* v_00_u03b1_167_, lean_object* v_00_u03b2_168_, lean_object* v_m_169_, lean_object* v_inst_170_, lean_object* v_f_171_, lean_object* v_b_172_){
_start:
{
lean_object* v_toApplicative_173_; lean_object* v_buckets_174_; lean_object* v_toBind_175_; lean_object* v_toFunctor_176_; lean_object* v_toPure_177_; lean_object* v_toSeq_178_; lean_object* v_toSeqLeft_179_; lean_object* v_toSeqRight_180_; lean_object* v___x_181_; lean_object* v___x_182_; lean_object* v___x_183_; uint8_t v___x_184_; 
v_toApplicative_173_ = lean_ctor_get(v_inst_170_, 0);
v_buckets_174_ = lean_ctor_get(v_b_172_, 1);
lean_inc_ref(v_buckets_174_);
lean_dec_ref(v_b_172_);
v_toBind_175_ = lean_ctor_get(v_inst_170_, 1);
v_toFunctor_176_ = lean_ctor_get(v_toApplicative_173_, 0);
v_toPure_177_ = lean_ctor_get(v_toApplicative_173_, 1);
v_toSeq_178_ = lean_ctor_get(v_toApplicative_173_, 2);
v_toSeqLeft_179_ = lean_ctor_get(v_toApplicative_173_, 3);
v_toSeqRight_180_ = lean_ctor_get(v_toApplicative_173_, 4);
v___x_181_ = lean_unsigned_to_nat(0u);
v___x_182_ = lean_array_get_size(v_buckets_174_);
v___x_183_ = lean_box(0);
v___x_184_ = lean_nat_dec_lt(v___x_181_, v___x_182_);
if (v___x_184_ == 0)
{
lean_object* v___x_185_; 
lean_inc(v_toPure_177_);
lean_dec_ref(v_buckets_174_);
lean_dec(v_f_171_);
lean_dec_ref(v_inst_170_);
v___x_185_ = lean_apply_2(v_toPure_177_, lean_box(0), v___x_183_);
return v___x_185_;
}
else
{
lean_object* v___f_186_; lean_object* v___f_187_; size_t v___x_188_; size_t v___x_189_; lean_object* v___x_190_; 
v___f_186_ = lean_alloc_closure((void*)(l_Std_DHashMap_Raw_forM___redArg___lam__0), 4, 1);
lean_closure_set(v___f_186_, 0, v_f_171_);
lean_inc(v_toBind_175_);
lean_inc(v_toSeqRight_180_);
lean_inc(v_toSeqLeft_179_);
lean_inc(v_toSeq_178_);
lean_inc(v_toPure_177_);
lean_inc_ref(v_toFunctor_176_);
v___f_187_ = lean_alloc_closure((void*)(l_Std_DHashMap_Raw_forM___redArg___lam__1), 9, 7);
lean_closure_set(v___f_187_, 0, v_toFunctor_176_);
lean_closure_set(v___f_187_, 1, v_toPure_177_);
lean_closure_set(v___f_187_, 2, v_toSeq_178_);
lean_closure_set(v___f_187_, 3, v_toSeqLeft_179_);
lean_closure_set(v___f_187_, 4, v_toSeqRight_180_);
lean_closure_set(v___f_187_, 5, v_toBind_175_);
lean_closure_set(v___f_187_, 6, v___f_186_);
v___x_188_ = ((size_t)0ULL);
v___x_189_ = lean_usize_of_nat(v___x_182_);
v___x_190_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_170_, v___f_187_, v_buckets_174_, v___x_188_, v___x_189_, v___x_183_);
return v___x_190_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Raw_forIn___redArg___lam__0(lean_object* v_inst_191_, lean_object* v_f_192_, lean_object* v_a_193_, lean_object* v_x_194_, lean_object* v___y_195_){
_start:
{
lean_object* v___x_196_; 
v___x_196_ = l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go(lean_box(0), lean_box(0), lean_box(0), lean_box(0), v_inst_191_, v_f_192_, v_a_193_, v___y_195_);
return v___x_196_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Raw_forIn___redArg(lean_object* v_inst_197_, lean_object* v_f_198_, lean_object* v_init_199_, lean_object* v_b_200_){
_start:
{
lean_object* v_buckets_201_; lean_object* v___f_202_; size_t v_sz_203_; size_t v___x_204_; lean_object* v___x_205_; 
v_buckets_201_ = lean_ctor_get(v_b_200_, 1);
lean_inc_ref(v_buckets_201_);
lean_dec_ref(v_b_200_);
lean_inc_ref(v_inst_197_);
v___f_202_ = lean_alloc_closure((void*)(l_Std_DHashMap_Raw_forIn___redArg___lam__0), 5, 2);
lean_closure_set(v___f_202_, 0, v_inst_197_);
lean_closure_set(v___f_202_, 1, v_f_198_);
v_sz_203_ = lean_array_size(v_buckets_201_);
v___x_204_ = ((size_t)0ULL);
v___x_205_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v_inst_197_, v_buckets_201_, v___f_202_, v_sz_203_, v___x_204_, v_init_199_);
return v___x_205_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Raw_forIn(lean_object* v_00_u03b1_206_, lean_object* v_00_u03b2_207_, lean_object* v_00_u03b4_208_, lean_object* v_m_209_, lean_object* v_inst_210_, lean_object* v_f_211_, lean_object* v_init_212_, lean_object* v_b_213_){
_start:
{
lean_object* v_buckets_214_; lean_object* v___f_215_; size_t v_sz_216_; size_t v___x_217_; lean_object* v___x_218_; 
v_buckets_214_ = lean_ctor_get(v_b_213_, 1);
lean_inc_ref(v_buckets_214_);
lean_dec_ref(v_b_213_);
lean_inc_ref(v_inst_210_);
v___f_215_ = lean_alloc_closure((void*)(l_Std_DHashMap_Raw_forIn___redArg___lam__0), 5, 2);
lean_closure_set(v___f_215_, 0, v_inst_210_);
lean_closure_set(v___f_215_, 1, v_f_211_);
v_sz_216_ = lean_array_size(v_buckets_214_);
v___x_217_ = ((size_t)0ULL);
v___x_218_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v_inst_210_, v_buckets_214_, v___f_215_, v_sz_216_, v___x_217_, v_init_212_);
return v___x_218_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Raw_instForMSigmaOfMonad___redArg___lam__0(lean_object* v_f_219_, lean_object* v_x_220_, lean_object* v___y_221_, lean_object* v___y_222_){
_start:
{
lean_object* v___x_223_; lean_object* v___x_224_; 
v___x_223_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_223_, 0, v___y_221_);
lean_ctor_set(v___x_223_, 1, v___y_222_);
v___x_224_ = lean_apply_1(v_f_219_, v___x_223_);
return v___x_224_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Raw_instForMSigmaOfMonad___redArg___lam__2(lean_object* v_inst_225_, lean_object* v_m_226_, lean_object* v_f_227_){
_start:
{
lean_object* v_toApplicative_228_; lean_object* v_buckets_229_; lean_object* v_toBind_230_; lean_object* v_toFunctor_231_; lean_object* v_toPure_232_; lean_object* v_toSeq_233_; lean_object* v_toSeqLeft_234_; lean_object* v_toSeqRight_235_; lean_object* v___x_236_; lean_object* v___x_237_; lean_object* v___x_238_; uint8_t v___x_239_; 
v_toApplicative_228_ = lean_ctor_get(v_inst_225_, 0);
v_buckets_229_ = lean_ctor_get(v_m_226_, 1);
lean_inc_ref(v_buckets_229_);
lean_dec_ref(v_m_226_);
v_toBind_230_ = lean_ctor_get(v_inst_225_, 1);
v_toFunctor_231_ = lean_ctor_get(v_toApplicative_228_, 0);
v_toPure_232_ = lean_ctor_get(v_toApplicative_228_, 1);
v_toSeq_233_ = lean_ctor_get(v_toApplicative_228_, 2);
v_toSeqLeft_234_ = lean_ctor_get(v_toApplicative_228_, 3);
v_toSeqRight_235_ = lean_ctor_get(v_toApplicative_228_, 4);
v___x_236_ = lean_unsigned_to_nat(0u);
v___x_237_ = lean_array_get_size(v_buckets_229_);
v___x_238_ = lean_box(0);
v___x_239_ = lean_nat_dec_lt(v___x_236_, v___x_237_);
if (v___x_239_ == 0)
{
lean_object* v___x_240_; 
lean_inc(v_toPure_232_);
lean_dec_ref(v_buckets_229_);
lean_dec(v_f_227_);
lean_dec_ref(v_inst_225_);
v___x_240_ = lean_apply_2(v_toPure_232_, lean_box(0), v___x_238_);
return v___x_240_;
}
else
{
lean_object* v___f_241_; lean_object* v___f_242_; size_t v___x_243_; size_t v___x_244_; lean_object* v___x_245_; 
v___f_241_ = lean_alloc_closure((void*)(l_Std_DHashMap_Raw_instForMSigmaOfMonad___redArg___lam__0), 4, 1);
lean_closure_set(v___f_241_, 0, v_f_227_);
lean_inc(v_toBind_230_);
lean_inc(v_toSeqRight_235_);
lean_inc(v_toSeqLeft_234_);
lean_inc(v_toSeq_233_);
lean_inc(v_toPure_232_);
lean_inc_ref(v_toFunctor_231_);
v___f_242_ = lean_alloc_closure((void*)(l_Std_DHashMap_Raw_forM___redArg___lam__1), 9, 7);
lean_closure_set(v___f_242_, 0, v_toFunctor_231_);
lean_closure_set(v___f_242_, 1, v_toPure_232_);
lean_closure_set(v___f_242_, 2, v_toSeq_233_);
lean_closure_set(v___f_242_, 3, v_toSeqLeft_234_);
lean_closure_set(v___f_242_, 4, v_toSeqRight_235_);
lean_closure_set(v___f_242_, 5, v_toBind_230_);
lean_closure_set(v___f_242_, 6, v___f_241_);
v___x_243_ = ((size_t)0ULL);
v___x_244_ = lean_usize_of_nat(v___x_237_);
v___x_245_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_225_, v___f_242_, v_buckets_229_, v___x_243_, v___x_244_, v___x_238_);
return v___x_245_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Raw_instForMSigmaOfMonad___redArg(lean_object* v_inst_246_){
_start:
{
lean_object* v___f_247_; 
v___f_247_ = lean_alloc_closure((void*)(l_Std_DHashMap_Raw_instForMSigmaOfMonad___redArg___lam__2), 3, 1);
lean_closure_set(v___f_247_, 0, v_inst_246_);
return v___f_247_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Raw_instForMSigmaOfMonad(lean_object* v_00_u03b1_248_, lean_object* v_00_u03b2_249_, lean_object* v_m_250_, lean_object* v_inst_251_){
_start:
{
lean_object* v___f_252_; 
v___f_252_ = lean_alloc_closure((void*)(l_Std_DHashMap_Raw_instForMSigmaOfMonad___redArg___lam__2), 3, 1);
lean_closure_set(v___f_252_, 0, v_inst_251_);
return v___f_252_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Raw_instForInSigmaOfMonad___redArg___lam__0(lean_object* v_f_253_, lean_object* v_a_254_, lean_object* v_b_255_, lean_object* v_acc_256_){
_start:
{
lean_object* v___x_257_; lean_object* v___x_258_; 
v___x_257_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_257_, 0, v_a_254_);
lean_ctor_set(v___x_257_, 1, v_b_255_);
v___x_258_ = lean_apply_2(v_f_253_, v___x_257_, v_acc_256_);
return v___x_258_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Raw_instForInSigmaOfMonad___redArg___lam__1(lean_object* v_inst_259_, lean_object* v___f_260_, lean_object* v_a_261_, lean_object* v_x_262_, lean_object* v___y_263_){
_start:
{
lean_object* v___x_264_; 
v___x_264_ = l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go(lean_box(0), lean_box(0), lean_box(0), lean_box(0), v_inst_259_, v___f_260_, v_a_261_, v___y_263_);
return v___x_264_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Raw_instForInSigmaOfMonad___redArg___lam__2(lean_object* v_inst_265_, lean_object* v_00_u03b2_266_, lean_object* v_m_267_, lean_object* v_init_268_, lean_object* v_f_269_){
_start:
{
lean_object* v_buckets_270_; lean_object* v___f_271_; lean_object* v___f_272_; size_t v_sz_273_; size_t v___x_274_; lean_object* v___x_275_; 
v_buckets_270_ = lean_ctor_get(v_m_267_, 1);
lean_inc_ref(v_buckets_270_);
lean_dec_ref(v_m_267_);
v___f_271_ = lean_alloc_closure((void*)(l_Std_DHashMap_Raw_instForInSigmaOfMonad___redArg___lam__0), 4, 1);
lean_closure_set(v___f_271_, 0, v_f_269_);
lean_inc_ref(v_inst_265_);
v___f_272_ = lean_alloc_closure((void*)(l_Std_DHashMap_Raw_instForInSigmaOfMonad___redArg___lam__1), 5, 2);
lean_closure_set(v___f_272_, 0, v_inst_265_);
lean_closure_set(v___f_272_, 1, v___f_271_);
v_sz_273_ = lean_array_size(v_buckets_270_);
v___x_274_ = ((size_t)0ULL);
v___x_275_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v_inst_265_, v_buckets_270_, v___f_272_, v_sz_273_, v___x_274_, v_init_268_);
return v___x_275_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Raw_instForInSigmaOfMonad___redArg(lean_object* v_inst_276_){
_start:
{
lean_object* v___f_277_; 
v___f_277_ = lean_alloc_closure((void*)(l_Std_DHashMap_Raw_instForInSigmaOfMonad___redArg___lam__2), 5, 1);
lean_closure_set(v___f_277_, 0, v_inst_276_);
return v___f_277_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Raw_instForInSigmaOfMonad(lean_object* v_00_u03b1_278_, lean_object* v_00_u03b2_279_, lean_object* v_m_280_, lean_object* v_inst_281_){
_start:
{
lean_object* v___f_282_; 
v___f_282_ = lean_alloc_closure((void*)(l_Std_DHashMap_Raw_instForInSigmaOfMonad___redArg___lam__2), 5, 1);
lean_closure_set(v___f_282_, 0, v_inst_281_);
return v___f_282_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Raw_all___redArg___lam__0(lean_object* v_p_283_, lean_object* v___x_284_, lean_object* v___x_285_, lean_object* v_a_286_, lean_object* v_b_287_, lean_object* v_acc_288_){
_start:
{
lean_object* v___x_289_; uint8_t v___x_290_; 
v___x_289_ = lean_apply_2(v_p_283_, v_a_286_, v_b_287_);
v___x_290_ = lean_unbox(v___x_289_);
if (v___x_290_ == 0)
{
lean_object* v___x_291_; lean_object* v___x_292_; lean_object* v___x_293_; 
lean_dec_ref(v___x_285_);
v___x_291_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_291_, 0, v___x_289_);
v___x_292_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_292_, 0, v___x_291_);
lean_ctor_set(v___x_292_, 1, v___x_284_);
v___x_293_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_293_, 0, v___x_292_);
return v___x_293_;
}
else
{
lean_object* v___x_294_; 
v___x_294_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_294_, 0, v___x_285_);
return v___x_294_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Raw_all___redArg___lam__0___boxed(lean_object* v_p_295_, lean_object* v___x_296_, lean_object* v___x_297_, lean_object* v_a_298_, lean_object* v_b_299_, lean_object* v_acc_300_){
_start:
{
lean_object* v_res_301_; 
v_res_301_ = l_Std_DHashMap_Raw_all___redArg___lam__0(v_p_295_, v___x_296_, v___x_297_, v_a_298_, v_b_299_, v_acc_300_);
lean_dec_ref(v_acc_300_);
return v_res_301_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Raw_all___redArg___lam__1(lean_object* v___x_302_, lean_object* v___f_303_, lean_object* v_a_304_, lean_object* v_x_305_, lean_object* v___y_306_){
_start:
{
lean_object* v___x_307_; 
v___x_307_ = l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go(lean_box(0), lean_box(0), lean_box(0), lean_box(0), v___x_302_, v___f_303_, v_a_304_, v___y_306_);
return v___x_307_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Raw_all___redArg(lean_object* v_m_311_, lean_object* v_p_312_){
_start:
{
lean_object* v___x_313_; lean_object* v_buckets_314_; lean_object* v___x_315_; lean_object* v___x_316_; lean_object* v___f_317_; lean_object* v___f_318_; size_t v_sz_319_; size_t v___x_320_; lean_object* v___x_321_; lean_object* v_fst_322_; 
v___x_313_ = ((lean_object*)(l_Std_DHashMap_Raw_fold___redArg___closed__9));
v_buckets_314_ = lean_ctor_get(v_m_311_, 1);
lean_inc_ref(v_buckets_314_);
lean_dec_ref(v_m_311_);
v___x_315_ = lean_box(0);
v___x_316_ = ((lean_object*)(l_Std_DHashMap_Raw_all___redArg___closed__0));
v___f_317_ = lean_alloc_closure((void*)(l_Std_DHashMap_Raw_all___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_317_, 0, v_p_312_);
lean_closure_set(v___f_317_, 1, v___x_315_);
lean_closure_set(v___f_317_, 2, v___x_316_);
v___f_318_ = lean_alloc_closure((void*)(l_Std_DHashMap_Raw_all___redArg___lam__1), 5, 2);
lean_closure_set(v___f_318_, 0, v___x_313_);
lean_closure_set(v___f_318_, 1, v___f_317_);
v_sz_319_ = lean_array_size(v_buckets_314_);
v___x_320_ = ((size_t)0ULL);
v___x_321_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_313_, v_buckets_314_, v___f_318_, v_sz_319_, v___x_320_, v___x_316_);
v_fst_322_ = lean_ctor_get(v___x_321_, 0);
lean_inc(v_fst_322_);
lean_dec(v___x_321_);
if (lean_obj_tag(v_fst_322_) == 0)
{
uint8_t v___x_323_; 
v___x_323_ = 1;
return v___x_323_;
}
else
{
lean_object* v_val_324_; uint8_t v___x_325_; 
v_val_324_ = lean_ctor_get(v_fst_322_, 0);
lean_inc(v_val_324_);
lean_dec_ref_known(v_fst_322_, 1);
v___x_325_ = lean_unbox(v_val_324_);
lean_dec(v_val_324_);
return v___x_325_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Raw_all___redArg___boxed(lean_object* v_m_326_, lean_object* v_p_327_){
_start:
{
uint8_t v_res_328_; lean_object* v_r_329_; 
v_res_328_ = l_Std_DHashMap_Raw_all___redArg(v_m_326_, v_p_327_);
v_r_329_ = lean_box(v_res_328_);
return v_r_329_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Raw_all(lean_object* v_00_u03b1_330_, lean_object* v_00_u03b2_331_, lean_object* v_m_332_, lean_object* v_p_333_){
_start:
{
lean_object* v___x_334_; lean_object* v_buckets_335_; lean_object* v___x_336_; lean_object* v___x_337_; lean_object* v___f_338_; lean_object* v___f_339_; size_t v_sz_340_; size_t v___x_341_; lean_object* v___x_342_; lean_object* v_fst_343_; 
v___x_334_ = ((lean_object*)(l_Std_DHashMap_Raw_fold___redArg___closed__9));
v_buckets_335_ = lean_ctor_get(v_m_332_, 1);
lean_inc_ref(v_buckets_335_);
lean_dec_ref(v_m_332_);
v___x_336_ = lean_box(0);
v___x_337_ = ((lean_object*)(l_Std_DHashMap_Raw_all___redArg___closed__0));
v___f_338_ = lean_alloc_closure((void*)(l_Std_DHashMap_Raw_all___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_338_, 0, v_p_333_);
lean_closure_set(v___f_338_, 1, v___x_336_);
lean_closure_set(v___f_338_, 2, v___x_337_);
v___f_339_ = lean_alloc_closure((void*)(l_Std_DHashMap_Raw_all___redArg___lam__1), 5, 2);
lean_closure_set(v___f_339_, 0, v___x_334_);
lean_closure_set(v___f_339_, 1, v___f_338_);
v_sz_340_ = lean_array_size(v_buckets_335_);
v___x_341_ = ((size_t)0ULL);
v___x_342_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_334_, v_buckets_335_, v___f_339_, v_sz_340_, v___x_341_, v___x_337_);
v_fst_343_ = lean_ctor_get(v___x_342_, 0);
lean_inc(v_fst_343_);
lean_dec(v___x_342_);
if (lean_obj_tag(v_fst_343_) == 0)
{
uint8_t v___x_344_; 
v___x_344_ = 1;
return v___x_344_;
}
else
{
lean_object* v_val_345_; uint8_t v___x_346_; 
v_val_345_ = lean_ctor_get(v_fst_343_, 0);
lean_inc(v_val_345_);
lean_dec_ref_known(v_fst_343_, 1);
v___x_346_ = lean_unbox(v_val_345_);
lean_dec(v_val_345_);
return v___x_346_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Raw_all___boxed(lean_object* v_00_u03b1_347_, lean_object* v_00_u03b2_348_, lean_object* v_m_349_, lean_object* v_p_350_){
_start:
{
uint8_t v_res_351_; lean_object* v_r_352_; 
v_res_351_ = l_Std_DHashMap_Raw_all(v_00_u03b1_347_, v_00_u03b2_348_, v_m_349_, v_p_350_);
v_r_352_ = lean_box(v_res_351_);
return v_r_352_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Raw_any___redArg___lam__0(lean_object* v_p_353_, lean_object* v___x_354_, lean_object* v___x_355_, lean_object* v_a_356_, lean_object* v_b_357_, lean_object* v_acc_358_){
_start:
{
lean_object* v___x_359_; uint8_t v___x_360_; 
v___x_359_ = lean_apply_2(v_p_353_, v_a_356_, v_b_357_);
v___x_360_ = lean_unbox(v___x_359_);
if (v___x_360_ == 0)
{
lean_object* v___x_361_; 
v___x_361_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_361_, 0, v___x_354_);
return v___x_361_;
}
else
{
lean_object* v___x_362_; lean_object* v___x_363_; lean_object* v___x_364_; 
lean_dec_ref(v___x_354_);
v___x_362_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_362_, 0, v___x_359_);
v___x_363_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_363_, 0, v___x_362_);
lean_ctor_set(v___x_363_, 1, v___x_355_);
v___x_364_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_364_, 0, v___x_363_);
return v___x_364_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Raw_any___redArg___lam__0___boxed(lean_object* v_p_365_, lean_object* v___x_366_, lean_object* v___x_367_, lean_object* v_a_368_, lean_object* v_b_369_, lean_object* v_acc_370_){
_start:
{
lean_object* v_res_371_; 
v_res_371_ = l_Std_DHashMap_Raw_any___redArg___lam__0(v_p_365_, v___x_366_, v___x_367_, v_a_368_, v_b_369_, v_acc_370_);
lean_dec_ref(v_acc_370_);
return v_res_371_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Raw_any___redArg(lean_object* v_m_372_, lean_object* v_p_373_){
_start:
{
lean_object* v___x_374_; lean_object* v_buckets_375_; lean_object* v___x_376_; lean_object* v___x_377_; lean_object* v___f_378_; lean_object* v___f_379_; size_t v_sz_380_; size_t v___x_381_; lean_object* v___x_382_; lean_object* v_fst_383_; 
v___x_374_ = ((lean_object*)(l_Std_DHashMap_Raw_fold___redArg___closed__9));
v_buckets_375_ = lean_ctor_get(v_m_372_, 1);
lean_inc_ref(v_buckets_375_);
lean_dec_ref(v_m_372_);
v___x_376_ = lean_box(0);
v___x_377_ = ((lean_object*)(l_Std_DHashMap_Raw_all___redArg___closed__0));
v___f_378_ = lean_alloc_closure((void*)(l_Std_DHashMap_Raw_any___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_378_, 0, v_p_373_);
lean_closure_set(v___f_378_, 1, v___x_377_);
lean_closure_set(v___f_378_, 2, v___x_376_);
v___f_379_ = lean_alloc_closure((void*)(l_Std_DHashMap_Raw_all___redArg___lam__1), 5, 2);
lean_closure_set(v___f_379_, 0, v___x_374_);
lean_closure_set(v___f_379_, 1, v___f_378_);
v_sz_380_ = lean_array_size(v_buckets_375_);
v___x_381_ = ((size_t)0ULL);
v___x_382_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_374_, v_buckets_375_, v___f_379_, v_sz_380_, v___x_381_, v___x_377_);
v_fst_383_ = lean_ctor_get(v___x_382_, 0);
lean_inc(v_fst_383_);
lean_dec(v___x_382_);
if (lean_obj_tag(v_fst_383_) == 0)
{
uint8_t v___x_384_; 
v___x_384_ = 0;
return v___x_384_;
}
else
{
lean_object* v_val_385_; uint8_t v___x_386_; 
v_val_385_ = lean_ctor_get(v_fst_383_, 0);
lean_inc(v_val_385_);
lean_dec_ref_known(v_fst_383_, 1);
v___x_386_ = lean_unbox(v_val_385_);
lean_dec(v_val_385_);
return v___x_386_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Raw_any___redArg___boxed(lean_object* v_m_387_, lean_object* v_p_388_){
_start:
{
uint8_t v_res_389_; lean_object* v_r_390_; 
v_res_389_ = l_Std_DHashMap_Raw_any___redArg(v_m_387_, v_p_388_);
v_r_390_ = lean_box(v_res_389_);
return v_r_390_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Raw_any(lean_object* v_00_u03b1_391_, lean_object* v_00_u03b2_392_, lean_object* v_m_393_, lean_object* v_p_394_){
_start:
{
lean_object* v___x_395_; lean_object* v_buckets_396_; lean_object* v___x_397_; lean_object* v___x_398_; lean_object* v___f_399_; lean_object* v___f_400_; size_t v_sz_401_; size_t v___x_402_; lean_object* v___x_403_; lean_object* v_fst_404_; 
v___x_395_ = ((lean_object*)(l_Std_DHashMap_Raw_fold___redArg___closed__9));
v_buckets_396_ = lean_ctor_get(v_m_393_, 1);
lean_inc_ref(v_buckets_396_);
lean_dec_ref(v_m_393_);
v___x_397_ = lean_box(0);
v___x_398_ = ((lean_object*)(l_Std_DHashMap_Raw_all___redArg___closed__0));
v___f_399_ = lean_alloc_closure((void*)(l_Std_DHashMap_Raw_any___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_399_, 0, v_p_394_);
lean_closure_set(v___f_399_, 1, v___x_398_);
lean_closure_set(v___f_399_, 2, v___x_397_);
v___f_400_ = lean_alloc_closure((void*)(l_Std_DHashMap_Raw_all___redArg___lam__1), 5, 2);
lean_closure_set(v___f_400_, 0, v___x_395_);
lean_closure_set(v___f_400_, 1, v___f_399_);
v_sz_401_ = lean_array_size(v_buckets_396_);
v___x_402_ = ((size_t)0ULL);
v___x_403_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_395_, v_buckets_396_, v___f_400_, v_sz_401_, v___x_402_, v___x_398_);
v_fst_404_ = lean_ctor_get(v___x_403_, 0);
lean_inc(v_fst_404_);
lean_dec(v___x_403_);
if (lean_obj_tag(v_fst_404_) == 0)
{
uint8_t v___x_405_; 
v___x_405_ = 0;
return v___x_405_;
}
else
{
lean_object* v_val_406_; uint8_t v___x_407_; 
v_val_406_ = lean_ctor_get(v_fst_404_, 0);
lean_inc(v_val_406_);
lean_dec_ref_known(v_fst_404_, 1);
v___x_407_ = lean_unbox(v_val_406_);
lean_dec(v_val_406_);
return v___x_407_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Raw_any___boxed(lean_object* v_00_u03b1_408_, lean_object* v_00_u03b2_409_, lean_object* v_m_410_, lean_object* v_p_411_){
_start:
{
uint8_t v_res_412_; lean_object* v_r_413_; 
v_res_412_ = l_Std_DHashMap_Raw_any(v_00_u03b1_408_, v_00_u03b2_409_, v_m_410_, v_p_411_);
v_r_413_ = lean_box(v_res_412_);
return v_r_413_;
}
}
lean_object* runtime_initialize_Std_Data_DHashMap_Internal_AssocList_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Array_Basic(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Data_DHashMap_RawDef(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Std_Data_DHashMap_Internal_AssocList_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Array_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Std_Data_DHashMap_RawDef(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Std_Data_DHashMap_Internal_AssocList_Basic(uint8_t builtin);
lean_object* initialize_Init_Data_Array_Basic(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Data_DHashMap_RawDef(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Std_Data_DHashMap_Internal_AssocList_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Array_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Data_DHashMap_RawDef(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Data_DHashMap_RawDef(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Data_DHashMap_RawDef(builtin);
}
#ifdef __cplusplus
}
#endif
