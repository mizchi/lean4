// Lean compiler output
// Module: Init.Data.Slice.List.Iterator
// Imports: public import Init.Data.Slice.List.Basic public import Init.Data.Iterators.Producers.List public import Init.Data.Iterators.Combinators.Take import all Init.Data.Range.Polymorphic.Basic public import Init.Data.Slice.Operations public import Init.Data.ToString.Extra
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
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_List_repr___redArg(lean_object*, lean_object*);
lean_object* l_List_lengthTR___redArg(lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l_List_appendTR___redArg(lean_object*, lean_object*);
lean_object* l_List_toSlice___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_WellFounded_opaqueFix_u2083___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_List_toString___redArg(lean_object*, lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ListSlice_instToIterator___redArg___lam__0(lean_object*);
static const lean_closure_object l_ListSlice_instToIterator___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_ListSlice_instToIterator___redArg___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_ListSlice_instToIterator___redArg___closed__0 = (const lean_object*)&l_ListSlice_instToIterator___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_ListSlice_instToIterator___redArg();
LEAN_EXPORT lean_object* l_ListSlice_instToIterator___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_ListSlice_instToIterator(lean_object*);
LEAN_EXPORT lean_object* l_instSliceSizeListSliceData___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instSliceSizeListSliceData___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instSliceSizeListSliceData___redArg___lam__1(lean_object*, lean_object*);
static const lean_closure_object l_instSliceSizeListSliceData___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instSliceSizeListSliceData___redArg___lam__0___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_instSliceSizeListSliceData___redArg___closed__0 = (const lean_object*)&l_instSliceSizeListSliceData___redArg___closed__0_value;
static const lean_closure_object l_instSliceSizeListSliceData___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instSliceSizeListSliceData___redArg___lam__1, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_instSliceSizeListSliceData___redArg___closed__0_value)} };
static const lean_object* l_instSliceSizeListSliceData___redArg___closed__1 = (const lean_object*)&l_instSliceSizeListSliceData___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_instSliceSizeListSliceData___redArg();
LEAN_EXPORT lean_object* l_instSliceSizeListSliceData___redArg___boxed(lean_object*);
static lean_once_cell_t l_instSliceSizeListSliceData___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_instSliceSizeListSliceData___closed__0;
LEAN_EXPORT lean_object* l_instSliceSizeListSliceData(lean_object*);
LEAN_EXPORT lean_object* l_instForInListSliceOfMonad___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instForInListSliceOfMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instForInListSliceOfMonad___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instForInListSliceOfMonad___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instForInListSliceOfMonad___redArg(lean_object*);
LEAN_EXPORT lean_object* l_instForInListSliceOfMonad(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_instAppendListSlice___redArg___lam__0(lean_object*, lean_object*, lean_object*);
static const lean_array_object l_List_instAppendListSlice___redArg___lam__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_List_instAppendListSlice___redArg___lam__2___closed__0 = (const lean_object*)&l_List_instAppendListSlice___redArg___lam__2___closed__0_value;
LEAN_EXPORT lean_object* l_List_instAppendListSlice___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_List_instAppendListSlice___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_List_instAppendListSlice___redArg___lam__0, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_List_instAppendListSlice___redArg___closed__0 = (const lean_object*)&l_List_instAppendListSlice___redArg___closed__0_value;
static const lean_closure_object l_List_instAppendListSlice___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_List_instAppendListSlice___redArg___lam__2, .m_arity = 4, .m_num_fixed = 2, .m_objs = {((lean_object*)&l_List_instAppendListSlice___redArg___closed__0_value),((lean_object*)&l_List_instAppendListSlice___redArg___closed__0_value)} };
static const lean_object* l_List_instAppendListSlice___redArg___closed__1 = (const lean_object*)&l_List_instAppendListSlice___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_List_instAppendListSlice___redArg();
LEAN_EXPORT lean_object* l_List_instAppendListSlice___redArg___boxed(lean_object*);
static lean_once_cell_t l_List_instAppendListSlice___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_List_instAppendListSlice___closed__0;
LEAN_EXPORT lean_object* l_List_instAppendListSlice(lean_object*);
static const lean_string_object l_List_ListSlice_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = ".toSlice 0 "};
static const lean_object* l_List_ListSlice_repr___redArg___closed__0 = (const lean_object*)&l_List_ListSlice_repr___redArg___closed__0_value;
static const lean_ctor_object l_List_ListSlice_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_List_ListSlice_repr___redArg___closed__0_value)}};
static const lean_object* l_List_ListSlice_repr___redArg___closed__1 = (const lean_object*)&l_List_ListSlice_repr___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_List_ListSlice_repr___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_ListSlice_repr(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_instReprListSlice___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_instReprListSlice___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_instReprListSlice___redArg(lean_object*);
LEAN_EXPORT lean_object* l_List_instReprListSlice(lean_object*, lean_object*);
static const lean_string_object l_List_instToStringListSlice___redArg___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "#"};
static const lean_object* l_List_instToStringListSlice___redArg___lam__1___closed__0 = (const lean_object*)&l_List_instToStringListSlice___redArg___lam__1___closed__0_value;
LEAN_EXPORT lean_object* l_List_instToStringListSlice___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_instToStringListSlice___redArg(lean_object*);
LEAN_EXPORT lean_object* l_List_instToStringListSlice(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_ListSlice_instToIterator___redArg___lam__0(lean_object* v_x_1_){
_start:
{
lean_object* v_stop_2_; 
v_stop_2_ = lean_ctor_get(v_x_1_, 1);
if (lean_obj_tag(v_stop_2_) == 0)
{
lean_object* v_list_3_; lean_object* v___x_5_; uint8_t v_isShared_6_; uint8_t v_isSharedCheck_11_; 
v_list_3_ = lean_ctor_get(v_x_1_, 0);
v_isSharedCheck_11_ = !lean_is_exclusive(v_x_1_);
if (v_isSharedCheck_11_ == 0)
{
lean_object* v_unused_12_; 
v_unused_12_ = lean_ctor_get(v_x_1_, 1);
lean_dec(v_unused_12_);
v___x_5_ = v_x_1_;
v_isShared_6_ = v_isSharedCheck_11_;
goto v_resetjp_4_;
}
else
{
lean_inc(v_list_3_);
lean_dec(v_x_1_);
v___x_5_ = lean_box(0);
v_isShared_6_ = v_isSharedCheck_11_;
goto v_resetjp_4_;
}
v_resetjp_4_:
{
lean_object* v___x_7_; lean_object* v___x_9_; 
v___x_7_ = lean_unsigned_to_nat(0u);
if (v_isShared_6_ == 0)
{
lean_ctor_set(v___x_5_, 1, v_list_3_);
lean_ctor_set(v___x_5_, 0, v___x_7_);
v___x_9_ = v___x_5_;
goto v_reusejp_8_;
}
else
{
lean_object* v_reuseFailAlloc_10_; 
v_reuseFailAlloc_10_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_10_, 0, v___x_7_);
lean_ctor_set(v_reuseFailAlloc_10_, 1, v_list_3_);
v___x_9_ = v_reuseFailAlloc_10_;
goto v_reusejp_8_;
}
v_reusejp_8_:
{
return v___x_9_;
}
}
}
else
{
lean_object* v_list_13_; lean_object* v___x_15_; uint8_t v_isShared_16_; uint8_t v_isSharedCheck_23_; 
lean_inc_ref(v_stop_2_);
v_list_13_ = lean_ctor_get(v_x_1_, 0);
v_isSharedCheck_23_ = !lean_is_exclusive(v_x_1_);
if (v_isSharedCheck_23_ == 0)
{
lean_object* v_unused_24_; 
v_unused_24_ = lean_ctor_get(v_x_1_, 1);
lean_dec(v_unused_24_);
v___x_15_ = v_x_1_;
v_isShared_16_ = v_isSharedCheck_23_;
goto v_resetjp_14_;
}
else
{
lean_inc(v_list_13_);
lean_dec(v_x_1_);
v___x_15_ = lean_box(0);
v_isShared_16_ = v_isSharedCheck_23_;
goto v_resetjp_14_;
}
v_resetjp_14_:
{
lean_object* v_val_17_; lean_object* v___x_18_; lean_object* v___x_19_; lean_object* v___x_21_; 
v_val_17_ = lean_ctor_get(v_stop_2_, 0);
lean_inc(v_val_17_);
lean_dec_ref_known(v_stop_2_, 1);
v___x_18_ = lean_unsigned_to_nat(1u);
v___x_19_ = lean_nat_add(v_val_17_, v___x_18_);
lean_dec(v_val_17_);
if (v_isShared_16_ == 0)
{
lean_ctor_set(v___x_15_, 1, v_list_13_);
lean_ctor_set(v___x_15_, 0, v___x_19_);
v___x_21_ = v___x_15_;
goto v_reusejp_20_;
}
else
{
lean_object* v_reuseFailAlloc_22_; 
v_reuseFailAlloc_22_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_22_, 0, v___x_19_);
lean_ctor_set(v_reuseFailAlloc_22_, 1, v_list_13_);
v___x_21_ = v_reuseFailAlloc_22_;
goto v_reusejp_20_;
}
v_reusejp_20_:
{
return v___x_21_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_ListSlice_instToIterator___redArg(){
_start:
{
lean_object* v___f_27_; 
v___f_27_ = ((lean_object*)(l_ListSlice_instToIterator___redArg___closed__0));
return v___f_27_;
}
}
LEAN_EXPORT lean_object* l_ListSlice_instToIterator___redArg___boxed(lean_object* v___dummy_28_){
_start:
{
lean_object* v_res_29_; 
v_res_29_ = l_ListSlice_instToIterator___redArg();
return v_res_29_;
}
}
LEAN_EXPORT lean_object* l_ListSlice_instToIterator(lean_object* v_00_u03b1_30_){
_start:
{
lean_object* v___f_31_; 
v___f_31_ = ((lean_object*)(l_ListSlice_instToIterator___redArg___closed__0));
return v___f_31_;
}
}
LEAN_EXPORT lean_object* l_instSliceSizeListSliceData___redArg___lam__0(lean_object* v_it_32_, lean_object* v_acc_33_, lean_object* v_hP_34_, lean_object* v_recur_35_){
_start:
{
lean_object* v_countdown_36_; lean_object* v_inner_37_; lean_object* v___x_39_; uint8_t v_isShared_40_; uint8_t v_isSharedCheck_50_; 
v_countdown_36_ = lean_ctor_get(v_it_32_, 0);
v_inner_37_ = lean_ctor_get(v_it_32_, 1);
v_isSharedCheck_50_ = !lean_is_exclusive(v_it_32_);
if (v_isSharedCheck_50_ == 0)
{
v___x_39_ = v_it_32_;
v_isShared_40_ = v_isSharedCheck_50_;
goto v_resetjp_38_;
}
else
{
lean_inc(v_inner_37_);
lean_inc(v_countdown_36_);
lean_dec(v_it_32_);
v___x_39_ = lean_box(0);
v_isShared_40_ = v_isSharedCheck_50_;
goto v_resetjp_38_;
}
v_resetjp_38_:
{
lean_object* v___x_41_; uint8_t v___x_42_; 
v___x_41_ = lean_unsigned_to_nat(1u);
v___x_42_ = lean_nat_dec_eq(v_countdown_36_, v___x_41_);
if (v___x_42_ == 0)
{
if (lean_obj_tag(v_inner_37_) == 0)
{
lean_del_object(v___x_39_);
lean_dec(v_countdown_36_);
lean_dec_ref(v_recur_35_);
lean_inc(v_acc_33_);
return v_acc_33_;
}
else
{
lean_object* v_tail_43_; lean_object* v___x_44_; lean_object* v___x_46_; 
v_tail_43_ = lean_ctor_get(v_inner_37_, 1);
lean_inc(v_tail_43_);
lean_dec_ref_known(v_inner_37_, 2);
v___x_44_ = lean_nat_sub(v_countdown_36_, v___x_41_);
lean_dec(v_countdown_36_);
if (v_isShared_40_ == 0)
{
lean_ctor_set(v___x_39_, 1, v_tail_43_);
lean_ctor_set(v___x_39_, 0, v___x_44_);
v___x_46_ = v___x_39_;
goto v_reusejp_45_;
}
else
{
lean_object* v_reuseFailAlloc_49_; 
v_reuseFailAlloc_49_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_49_, 0, v___x_44_);
lean_ctor_set(v_reuseFailAlloc_49_, 1, v_tail_43_);
v___x_46_ = v_reuseFailAlloc_49_;
goto v_reusejp_45_;
}
v_reusejp_45_:
{
lean_object* v___x_47_; lean_object* v___x_48_; 
v___x_47_ = lean_nat_add(v_acc_33_, v___x_41_);
v___x_48_ = lean_apply_4(v_recur_35_, v___x_46_, v___x_47_, lean_box(0), lean_box(0));
return v___x_48_;
}
}
}
else
{
lean_del_object(v___x_39_);
lean_dec(v_inner_37_);
lean_dec(v_countdown_36_);
lean_dec_ref(v_recur_35_);
lean_inc(v_acc_33_);
return v_acc_33_;
}
}
}
}
LEAN_EXPORT lean_object* l_instSliceSizeListSliceData___redArg___lam__0___boxed(lean_object* v_it_51_, lean_object* v_acc_52_, lean_object* v_hP_53_, lean_object* v_recur_54_){
_start:
{
lean_object* v_res_55_; 
v_res_55_ = l_instSliceSizeListSliceData___redArg___lam__0(v_it_51_, v_acc_52_, v_hP_53_, v_recur_54_);
lean_dec(v_acc_52_);
return v_res_55_;
}
}
LEAN_EXPORT lean_object* l_instSliceSizeListSliceData___redArg___lam__1(lean_object* v___f_56_, lean_object* v_s_57_){
_start:
{
lean_object* v_list_58_; lean_object* v_stop_59_; lean_object* v___x_61_; uint8_t v_isShared_62_; uint8_t v_isSharedCheck_77_; 
v_list_58_ = lean_ctor_get(v_s_57_, 0);
v_stop_59_ = lean_ctor_get(v_s_57_, 1);
v_isSharedCheck_77_ = !lean_is_exclusive(v_s_57_);
if (v_isSharedCheck_77_ == 0)
{
v___x_61_ = v_s_57_;
v_isShared_62_ = v_isSharedCheck_77_;
goto v_resetjp_60_;
}
else
{
lean_inc(v_stop_59_);
lean_inc(v_list_58_);
lean_dec(v_s_57_);
v___x_61_ = lean_box(0);
v_isShared_62_ = v_isSharedCheck_77_;
goto v_resetjp_60_;
}
v_resetjp_60_:
{
lean_object* v___y_64_; 
if (lean_obj_tag(v_stop_59_) == 0)
{
lean_object* v___x_67_; lean_object* v___x_69_; 
v___x_67_ = lean_unsigned_to_nat(0u);
if (v_isShared_62_ == 0)
{
lean_ctor_set(v___x_61_, 1, v_list_58_);
lean_ctor_set(v___x_61_, 0, v___x_67_);
v___x_69_ = v___x_61_;
goto v_reusejp_68_;
}
else
{
lean_object* v_reuseFailAlloc_70_; 
v_reuseFailAlloc_70_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_70_, 0, v___x_67_);
lean_ctor_set(v_reuseFailAlloc_70_, 1, v_list_58_);
v___x_69_ = v_reuseFailAlloc_70_;
goto v_reusejp_68_;
}
v_reusejp_68_:
{
v___y_64_ = v___x_69_;
goto v___jp_63_;
}
}
else
{
lean_object* v_val_71_; lean_object* v___x_72_; lean_object* v___x_73_; lean_object* v___x_75_; 
v_val_71_ = lean_ctor_get(v_stop_59_, 0);
lean_inc(v_val_71_);
lean_dec_ref_known(v_stop_59_, 1);
v___x_72_ = lean_unsigned_to_nat(1u);
v___x_73_ = lean_nat_add(v_val_71_, v___x_72_);
lean_dec(v_val_71_);
if (v_isShared_62_ == 0)
{
lean_ctor_set(v___x_61_, 1, v_list_58_);
lean_ctor_set(v___x_61_, 0, v___x_73_);
v___x_75_ = v___x_61_;
goto v_reusejp_74_;
}
else
{
lean_object* v_reuseFailAlloc_76_; 
v_reuseFailAlloc_76_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_76_, 0, v___x_73_);
lean_ctor_set(v_reuseFailAlloc_76_, 1, v_list_58_);
v___x_75_ = v_reuseFailAlloc_76_;
goto v_reusejp_74_;
}
v_reusejp_74_:
{
v___y_64_ = v___x_75_;
goto v___jp_63_;
}
}
v___jp_63_:
{
lean_object* v___x_65_; lean_object* v___x_66_; 
v___x_65_ = lean_unsigned_to_nat(0u);
v___x_66_ = l_WellFounded_opaqueFix_u2083___redArg(v___f_56_, v___y_64_, v___x_65_, lean_box(0));
return v___x_66_;
}
}
}
}
LEAN_EXPORT lean_object* l_instSliceSizeListSliceData___redArg(){
_start:
{
lean_object* v___f_82_; 
v___f_82_ = ((lean_object*)(l_instSliceSizeListSliceData___redArg___closed__1));
return v___f_82_;
}
}
LEAN_EXPORT lean_object* l_instSliceSizeListSliceData___redArg___boxed(lean_object* v___dummy_83_){
_start:
{
lean_object* v_res_84_; 
v_res_84_ = l_instSliceSizeListSliceData___redArg();
return v_res_84_;
}
}
static lean_object* _init_l_instSliceSizeListSliceData___closed__0(void){
_start:
{
lean_object* v___x_85_; 
v___x_85_ = l_instSliceSizeListSliceData___redArg();
return v___x_85_;
}
}
LEAN_EXPORT lean_object* l_instSliceSizeListSliceData(lean_object* v_00_u03b1_86_){
_start:
{
lean_object* v___x_87_; 
v___x_87_ = lean_obj_once(&l_instSliceSizeListSliceData___closed__0, &l_instSliceSizeListSliceData___closed__0_once, _init_l_instSliceSizeListSliceData___closed__0);
return v___x_87_;
}
}
LEAN_EXPORT lean_object* l_instForInListSliceOfMonad___redArg___lam__0(lean_object* v_toPure_88_, lean_object* v_____do__lift_89_){
_start:
{
lean_object* v___x_90_; 
v___x_90_ = lean_apply_2(v_toPure_88_, lean_box(0), v_____do__lift_89_);
return v___x_90_;
}
}
LEAN_EXPORT lean_object* l_instForInListSliceOfMonad___redArg___lam__1(lean_object* v_toPure_91_, lean_object* v_recur_92_, lean_object* v___x_93_, lean_object* v_____do__lift_94_){
_start:
{
if (lean_obj_tag(v_____do__lift_94_) == 0)
{
lean_object* v_a_95_; lean_object* v___x_96_; 
lean_dec_ref(v___x_93_);
lean_dec(v_recur_92_);
v_a_95_ = lean_ctor_get(v_____do__lift_94_, 0);
lean_inc(v_a_95_);
lean_dec_ref_known(v_____do__lift_94_, 1);
v___x_96_ = lean_apply_2(v_toPure_91_, lean_box(0), v_a_95_);
return v___x_96_;
}
else
{
lean_object* v_a_97_; lean_object* v___x_98_; 
lean_dec(v_toPure_91_);
v_a_97_ = lean_ctor_get(v_____do__lift_94_, 0);
lean_inc(v_a_97_);
lean_dec_ref_known(v_____do__lift_94_, 1);
v___x_98_ = lean_apply_4(v_recur_92_, v___x_93_, v_a_97_, lean_box(0), lean_box(0));
return v___x_98_;
}
}
}
LEAN_EXPORT lean_object* l_instForInListSliceOfMonad___redArg___lam__2(lean_object* v_toPure_99_, lean_object* v_f_100_, lean_object* v_toBind_101_, lean_object* v___f_102_, lean_object* v_it_103_, lean_object* v_acc_104_, lean_object* v_hP_105_, lean_object* v_recur_106_){
_start:
{
lean_object* v_countdown_107_; lean_object* v_inner_108_; lean_object* v___x_110_; uint8_t v_isShared_111_; uint8_t v_isSharedCheck_126_; 
v_countdown_107_ = lean_ctor_get(v_it_103_, 0);
v_inner_108_ = lean_ctor_get(v_it_103_, 1);
v_isSharedCheck_126_ = !lean_is_exclusive(v_it_103_);
if (v_isSharedCheck_126_ == 0)
{
v___x_110_ = v_it_103_;
v_isShared_111_ = v_isSharedCheck_126_;
goto v_resetjp_109_;
}
else
{
lean_inc(v_inner_108_);
lean_inc(v_countdown_107_);
lean_dec(v_it_103_);
v___x_110_ = lean_box(0);
v_isShared_111_ = v_isSharedCheck_126_;
goto v_resetjp_109_;
}
v_resetjp_109_:
{
lean_object* v___x_112_; uint8_t v___x_113_; 
v___x_112_ = lean_unsigned_to_nat(1u);
v___x_113_ = lean_nat_dec_eq(v_countdown_107_, v___x_112_);
if (v___x_113_ == 0)
{
if (lean_obj_tag(v_inner_108_) == 0)
{
lean_object* v___x_114_; 
lean_del_object(v___x_110_);
lean_dec(v_countdown_107_);
lean_dec(v_recur_106_);
lean_dec(v___f_102_);
lean_dec(v_toBind_101_);
lean_dec(v_f_100_);
v___x_114_ = lean_apply_2(v_toPure_99_, lean_box(0), v_acc_104_);
return v___x_114_;
}
else
{
lean_object* v_head_115_; lean_object* v_tail_116_; lean_object* v___x_117_; lean_object* v___x_119_; 
v_head_115_ = lean_ctor_get(v_inner_108_, 0);
lean_inc(v_head_115_);
v_tail_116_ = lean_ctor_get(v_inner_108_, 1);
lean_inc(v_tail_116_);
lean_dec_ref_known(v_inner_108_, 2);
v___x_117_ = lean_nat_sub(v_countdown_107_, v___x_112_);
lean_dec(v_countdown_107_);
if (v_isShared_111_ == 0)
{
lean_ctor_set(v___x_110_, 1, v_tail_116_);
lean_ctor_set(v___x_110_, 0, v___x_117_);
v___x_119_ = v___x_110_;
goto v_reusejp_118_;
}
else
{
lean_object* v_reuseFailAlloc_124_; 
v_reuseFailAlloc_124_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_124_, 0, v___x_117_);
lean_ctor_set(v_reuseFailAlloc_124_, 1, v_tail_116_);
v___x_119_ = v_reuseFailAlloc_124_;
goto v_reusejp_118_;
}
v_reusejp_118_:
{
lean_object* v___f_120_; lean_object* v___x_121_; lean_object* v___x_122_; lean_object* v___x_123_; 
v___f_120_ = lean_alloc_closure((void*)(l_instForInListSliceOfMonad___redArg___lam__1), 4, 3);
lean_closure_set(v___f_120_, 0, v_toPure_99_);
lean_closure_set(v___f_120_, 1, v_recur_106_);
lean_closure_set(v___f_120_, 2, v___x_119_);
v___x_121_ = lean_apply_2(v_f_100_, v_head_115_, v_acc_104_);
lean_inc(v_toBind_101_);
v___x_122_ = lean_apply_4(v_toBind_101_, lean_box(0), lean_box(0), v___x_121_, v___f_102_);
v___x_123_ = lean_apply_4(v_toBind_101_, lean_box(0), lean_box(0), v___x_122_, v___f_120_);
return v___x_123_;
}
}
}
else
{
lean_object* v___x_125_; 
lean_del_object(v___x_110_);
lean_dec(v_inner_108_);
lean_dec(v_countdown_107_);
lean_dec(v_recur_106_);
lean_dec(v___f_102_);
lean_dec(v_toBind_101_);
lean_dec(v_f_100_);
v___x_125_ = lean_apply_2(v_toPure_99_, lean_box(0), v_acc_104_);
return v___x_125_;
}
}
}
}
LEAN_EXPORT lean_object* l_instForInListSliceOfMonad___redArg___lam__3(lean_object* v_inst_127_, lean_object* v_00_u03b2_128_, lean_object* v_xs_129_, lean_object* v_init_130_, lean_object* v_f_131_){
_start:
{
lean_object* v_list_132_; lean_object* v_stop_133_; lean_object* v___x_135_; uint8_t v_isShared_136_; uint8_t v_isSharedCheck_155_; 
v_list_132_ = lean_ctor_get(v_xs_129_, 0);
v_stop_133_ = lean_ctor_get(v_xs_129_, 1);
v_isSharedCheck_155_ = !lean_is_exclusive(v_xs_129_);
if (v_isSharedCheck_155_ == 0)
{
v___x_135_ = v_xs_129_;
v_isShared_136_ = v_isSharedCheck_155_;
goto v_resetjp_134_;
}
else
{
lean_inc(v_stop_133_);
lean_inc(v_list_132_);
lean_dec(v_xs_129_);
v___x_135_ = lean_box(0);
v_isShared_136_ = v_isSharedCheck_155_;
goto v_resetjp_134_;
}
v_resetjp_134_:
{
lean_object* v___y_138_; 
if (lean_obj_tag(v_stop_133_) == 0)
{
lean_object* v___x_145_; lean_object* v___x_147_; 
v___x_145_ = lean_unsigned_to_nat(0u);
if (v_isShared_136_ == 0)
{
lean_ctor_set(v___x_135_, 1, v_list_132_);
lean_ctor_set(v___x_135_, 0, v___x_145_);
v___x_147_ = v___x_135_;
goto v_reusejp_146_;
}
else
{
lean_object* v_reuseFailAlloc_148_; 
v_reuseFailAlloc_148_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_148_, 0, v___x_145_);
lean_ctor_set(v_reuseFailAlloc_148_, 1, v_list_132_);
v___x_147_ = v_reuseFailAlloc_148_;
goto v_reusejp_146_;
}
v_reusejp_146_:
{
v___y_138_ = v___x_147_;
goto v___jp_137_;
}
}
else
{
lean_object* v_val_149_; lean_object* v___x_150_; lean_object* v___x_151_; lean_object* v___x_153_; 
v_val_149_ = lean_ctor_get(v_stop_133_, 0);
lean_inc(v_val_149_);
lean_dec_ref_known(v_stop_133_, 1);
v___x_150_ = lean_unsigned_to_nat(1u);
v___x_151_ = lean_nat_add(v_val_149_, v___x_150_);
lean_dec(v_val_149_);
if (v_isShared_136_ == 0)
{
lean_ctor_set(v___x_135_, 1, v_list_132_);
lean_ctor_set(v___x_135_, 0, v___x_151_);
v___x_153_ = v___x_135_;
goto v_reusejp_152_;
}
else
{
lean_object* v_reuseFailAlloc_154_; 
v_reuseFailAlloc_154_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_154_, 0, v___x_151_);
lean_ctor_set(v_reuseFailAlloc_154_, 1, v_list_132_);
v___x_153_ = v_reuseFailAlloc_154_;
goto v_reusejp_152_;
}
v_reusejp_152_:
{
v___y_138_ = v___x_153_;
goto v___jp_137_;
}
}
v___jp_137_:
{
lean_object* v_toApplicative_139_; lean_object* v_toBind_140_; lean_object* v_toPure_141_; lean_object* v___f_142_; lean_object* v___f_143_; lean_object* v___x_144_; 
v_toApplicative_139_ = lean_ctor_get(v_inst_127_, 0);
lean_inc_ref(v_toApplicative_139_);
v_toBind_140_ = lean_ctor_get(v_inst_127_, 1);
lean_inc(v_toBind_140_);
lean_dec_ref(v_inst_127_);
v_toPure_141_ = lean_ctor_get(v_toApplicative_139_, 1);
lean_inc_n(v_toPure_141_, 2);
lean_dec_ref(v_toApplicative_139_);
v___f_142_ = lean_alloc_closure((void*)(l_instForInListSliceOfMonad___redArg___lam__0), 2, 1);
lean_closure_set(v___f_142_, 0, v_toPure_141_);
v___f_143_ = lean_alloc_closure((void*)(l_instForInListSliceOfMonad___redArg___lam__2), 8, 4);
lean_closure_set(v___f_143_, 0, v_toPure_141_);
lean_closure_set(v___f_143_, 1, v_f_131_);
lean_closure_set(v___f_143_, 2, v_toBind_140_);
lean_closure_set(v___f_143_, 3, v___f_142_);
v___x_144_ = l_WellFounded_opaqueFix_u2083___redArg(v___f_143_, v___y_138_, v_init_130_, lean_box(0));
return v___x_144_;
}
}
}
}
LEAN_EXPORT lean_object* l_instForInListSliceOfMonad___redArg(lean_object* v_inst_156_){
_start:
{
lean_object* v___f_157_; 
v___f_157_ = lean_alloc_closure((void*)(l_instForInListSliceOfMonad___redArg___lam__3), 5, 1);
lean_closure_set(v___f_157_, 0, v_inst_156_);
return v___f_157_;
}
}
LEAN_EXPORT lean_object* l_instForInListSliceOfMonad(lean_object* v_00_u03b1_158_, lean_object* v_m_159_, lean_object* v_inst_160_){
_start:
{
lean_object* v___f_161_; 
v___f_161_ = lean_alloc_closure((void*)(l_instForInListSliceOfMonad___redArg___lam__3), 5, 1);
lean_closure_set(v___f_161_, 0, v_inst_160_);
return v___f_161_;
}
}
LEAN_EXPORT lean_object* l_List_instAppendListSlice___redArg___lam__0(lean_object* v_it_162_, lean_object* v_acc_163_, lean_object* v_recur_164_){
_start:
{
lean_object* v_countdown_165_; lean_object* v_inner_166_; lean_object* v___x_168_; uint8_t v_isShared_169_; uint8_t v_isSharedCheck_180_; 
v_countdown_165_ = lean_ctor_get(v_it_162_, 0);
v_inner_166_ = lean_ctor_get(v_it_162_, 1);
v_isSharedCheck_180_ = !lean_is_exclusive(v_it_162_);
if (v_isSharedCheck_180_ == 0)
{
v___x_168_ = v_it_162_;
v_isShared_169_ = v_isSharedCheck_180_;
goto v_resetjp_167_;
}
else
{
lean_inc(v_inner_166_);
lean_inc(v_countdown_165_);
lean_dec(v_it_162_);
v___x_168_ = lean_box(0);
v_isShared_169_ = v_isSharedCheck_180_;
goto v_resetjp_167_;
}
v_resetjp_167_:
{
lean_object* v___x_170_; uint8_t v___x_171_; 
v___x_170_ = lean_unsigned_to_nat(1u);
v___x_171_ = lean_nat_dec_eq(v_countdown_165_, v___x_170_);
if (v___x_171_ == 0)
{
if (lean_obj_tag(v_inner_166_) == 0)
{
lean_del_object(v___x_168_);
lean_dec(v_countdown_165_);
lean_dec_ref(v_recur_164_);
return v_acc_163_;
}
else
{
lean_object* v_head_172_; lean_object* v_tail_173_; lean_object* v___x_174_; lean_object* v___x_176_; 
v_head_172_ = lean_ctor_get(v_inner_166_, 0);
lean_inc(v_head_172_);
v_tail_173_ = lean_ctor_get(v_inner_166_, 1);
lean_inc(v_tail_173_);
lean_dec_ref_known(v_inner_166_, 2);
v___x_174_ = lean_nat_sub(v_countdown_165_, v___x_170_);
lean_dec(v_countdown_165_);
if (v_isShared_169_ == 0)
{
lean_ctor_set(v___x_168_, 1, v_tail_173_);
lean_ctor_set(v___x_168_, 0, v___x_174_);
v___x_176_ = v___x_168_;
goto v_reusejp_175_;
}
else
{
lean_object* v_reuseFailAlloc_179_; 
v_reuseFailAlloc_179_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_179_, 0, v___x_174_);
lean_ctor_set(v_reuseFailAlloc_179_, 1, v_tail_173_);
v___x_176_ = v_reuseFailAlloc_179_;
goto v_reusejp_175_;
}
v_reusejp_175_:
{
lean_object* v___x_177_; lean_object* v___x_178_; 
v___x_177_ = lean_array_push(v_acc_163_, v_head_172_);
v___x_178_ = lean_apply_3(v_recur_164_, v___x_176_, v___x_177_, lean_box(0));
return v___x_178_;
}
}
}
else
{
lean_del_object(v___x_168_);
lean_dec(v_inner_166_);
lean_dec(v_countdown_165_);
lean_dec_ref(v_recur_164_);
return v_acc_163_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_instAppendListSlice___redArg___lam__2(lean_object* v___f_183_, lean_object* v___f_184_, lean_object* v_x_185_, lean_object* v_y_186_){
_start:
{
lean_object* v_list_187_; lean_object* v_stop_188_; lean_object* v___x_190_; uint8_t v_isShared_191_; uint8_t v_isSharedCheck_233_; 
v_list_187_ = lean_ctor_get(v_x_185_, 0);
v_stop_188_ = lean_ctor_get(v_x_185_, 1);
v_isSharedCheck_233_ = !lean_is_exclusive(v_x_185_);
if (v_isSharedCheck_233_ == 0)
{
v___x_190_ = v_x_185_;
v_isShared_191_ = v_isSharedCheck_233_;
goto v_resetjp_189_;
}
else
{
lean_inc(v_stop_188_);
lean_inc(v_list_187_);
lean_dec(v_x_185_);
v___x_190_ = lean_box(0);
v_isShared_191_ = v_isSharedCheck_233_;
goto v_resetjp_189_;
}
v_resetjp_189_:
{
lean_object* v___y_193_; lean_object* v___y_194_; lean_object* v___y_195_; lean_object* v___y_196_; lean_object* v___y_203_; 
if (lean_obj_tag(v_stop_188_) == 0)
{
lean_object* v___x_223_; lean_object* v___x_225_; 
v___x_223_ = lean_unsigned_to_nat(0u);
if (v_isShared_191_ == 0)
{
lean_ctor_set(v___x_190_, 1, v_list_187_);
lean_ctor_set(v___x_190_, 0, v___x_223_);
v___x_225_ = v___x_190_;
goto v_reusejp_224_;
}
else
{
lean_object* v_reuseFailAlloc_226_; 
v_reuseFailAlloc_226_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_226_, 0, v___x_223_);
lean_ctor_set(v_reuseFailAlloc_226_, 1, v_list_187_);
v___x_225_ = v_reuseFailAlloc_226_;
goto v_reusejp_224_;
}
v_reusejp_224_:
{
v___y_203_ = v___x_225_;
goto v___jp_202_;
}
}
else
{
lean_object* v_val_227_; lean_object* v___x_228_; lean_object* v___x_229_; lean_object* v___x_231_; 
v_val_227_ = lean_ctor_get(v_stop_188_, 0);
lean_inc(v_val_227_);
lean_dec_ref_known(v_stop_188_, 1);
v___x_228_ = lean_unsigned_to_nat(1u);
v___x_229_ = lean_nat_add(v_val_227_, v___x_228_);
lean_dec(v_val_227_);
if (v_isShared_191_ == 0)
{
lean_ctor_set(v___x_190_, 1, v_list_187_);
lean_ctor_set(v___x_190_, 0, v___x_229_);
v___x_231_ = v___x_190_;
goto v_reusejp_230_;
}
else
{
lean_object* v_reuseFailAlloc_232_; 
v_reuseFailAlloc_232_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_232_, 0, v___x_229_);
lean_ctor_set(v_reuseFailAlloc_232_, 1, v_list_187_);
v___x_231_ = v_reuseFailAlloc_232_;
goto v_reusejp_230_;
}
v_reusejp_230_:
{
v___y_203_ = v___x_231_;
goto v___jp_202_;
}
}
v___jp_192_:
{
lean_object* v___x_197_; lean_object* v___x_198_; lean_object* v_a_199_; lean_object* v___x_200_; lean_object* v___x_201_; 
v___x_197_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___redArg(v___f_183_, v___y_196_, v___y_195_);
v___x_198_ = lean_array_to_list(v___x_197_);
v_a_199_ = l_List_appendTR___redArg(v___y_193_, v___x_198_);
v___x_200_ = l_List_lengthTR___redArg(v_a_199_);
v___x_201_ = l_List_toSlice___redArg(v_a_199_, v___y_194_, v___x_200_);
lean_dec(v___x_200_);
lean_dec(v_a_199_);
return v___x_201_;
}
v___jp_202_:
{
lean_object* v_list_204_; lean_object* v_stop_205_; lean_object* v___x_207_; uint8_t v_isShared_208_; uint8_t v_isSharedCheck_222_; 
v_list_204_ = lean_ctor_get(v_y_186_, 0);
v_stop_205_ = lean_ctor_get(v_y_186_, 1);
v_isSharedCheck_222_ = !lean_is_exclusive(v_y_186_);
if (v_isSharedCheck_222_ == 0)
{
v___x_207_ = v_y_186_;
v_isShared_208_ = v_isSharedCheck_222_;
goto v_resetjp_206_;
}
else
{
lean_inc(v_stop_205_);
lean_inc(v_list_204_);
lean_dec(v_y_186_);
v___x_207_ = lean_box(0);
v_isShared_208_ = v_isSharedCheck_222_;
goto v_resetjp_206_;
}
v_resetjp_206_:
{
lean_object* v___x_209_; lean_object* v___x_210_; lean_object* v___x_211_; lean_object* v___x_212_; 
v___x_209_ = lean_unsigned_to_nat(0u);
v___x_210_ = ((lean_object*)(l_List_instAppendListSlice___redArg___lam__2___closed__0));
v___x_211_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___redArg(v___f_184_, v___y_203_, v___x_210_);
v___x_212_ = lean_array_to_list(v___x_211_);
if (lean_obj_tag(v_stop_205_) == 0)
{
lean_object* v___x_214_; 
if (v_isShared_208_ == 0)
{
lean_ctor_set(v___x_207_, 1, v_list_204_);
lean_ctor_set(v___x_207_, 0, v___x_209_);
v___x_214_ = v___x_207_;
goto v_reusejp_213_;
}
else
{
lean_object* v_reuseFailAlloc_215_; 
v_reuseFailAlloc_215_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_215_, 0, v___x_209_);
lean_ctor_set(v_reuseFailAlloc_215_, 1, v_list_204_);
v___x_214_ = v_reuseFailAlloc_215_;
goto v_reusejp_213_;
}
v_reusejp_213_:
{
v___y_193_ = v___x_212_;
v___y_194_ = v___x_209_;
v___y_195_ = v___x_210_;
v___y_196_ = v___x_214_;
goto v___jp_192_;
}
}
else
{
lean_object* v_val_216_; lean_object* v___x_217_; lean_object* v___x_218_; lean_object* v___x_220_; 
v_val_216_ = lean_ctor_get(v_stop_205_, 0);
lean_inc(v_val_216_);
lean_dec_ref_known(v_stop_205_, 1);
v___x_217_ = lean_unsigned_to_nat(1u);
v___x_218_ = lean_nat_add(v_val_216_, v___x_217_);
lean_dec(v_val_216_);
if (v_isShared_208_ == 0)
{
lean_ctor_set(v___x_207_, 1, v_list_204_);
lean_ctor_set(v___x_207_, 0, v___x_218_);
v___x_220_ = v___x_207_;
goto v_reusejp_219_;
}
else
{
lean_object* v_reuseFailAlloc_221_; 
v_reuseFailAlloc_221_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_221_, 0, v___x_218_);
lean_ctor_set(v_reuseFailAlloc_221_, 1, v_list_204_);
v___x_220_ = v_reuseFailAlloc_221_;
goto v_reusejp_219_;
}
v_reusejp_219_:
{
v___y_193_ = v___x_212_;
v___y_194_ = v___x_209_;
v___y_195_ = v___x_210_;
v___y_196_ = v___x_220_;
goto v___jp_192_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_instAppendListSlice___redArg(){
_start:
{
lean_object* v___f_238_; 
v___f_238_ = ((lean_object*)(l_List_instAppendListSlice___redArg___closed__1));
return v___f_238_;
}
}
LEAN_EXPORT lean_object* l_List_instAppendListSlice___redArg___boxed(lean_object* v___dummy_239_){
_start:
{
lean_object* v_res_240_; 
v_res_240_ = l_List_instAppendListSlice___redArg();
return v_res_240_;
}
}
static lean_object* _init_l_List_instAppendListSlice___closed__0(void){
_start:
{
lean_object* v___x_241_; 
v___x_241_ = l_List_instAppendListSlice___redArg();
return v___x_241_;
}
}
LEAN_EXPORT lean_object* l_List_instAppendListSlice(lean_object* v_00_u03b1_242_){
_start:
{
lean_object* v___x_243_; 
v___x_243_ = lean_obj_once(&l_List_instAppendListSlice___closed__0, &l_List_instAppendListSlice___closed__0_once, _init_l_List_instAppendListSlice___closed__0);
return v___x_243_;
}
}
LEAN_EXPORT lean_object* l_List_ListSlice_repr___redArg(lean_object* v_inst_247_, lean_object* v_s_248_){
_start:
{
lean_object* v_list_249_; lean_object* v_stop_250_; lean_object* v___x_252_; uint8_t v_isShared_253_; uint8_t v_isSharedCheck_275_; 
v_list_249_ = lean_ctor_get(v_s_248_, 0);
v_stop_250_ = lean_ctor_get(v_s_248_, 1);
v_isSharedCheck_275_ = !lean_is_exclusive(v_s_248_);
if (v_isSharedCheck_275_ == 0)
{
v___x_252_ = v_s_248_;
v_isShared_253_ = v_isSharedCheck_275_;
goto v_resetjp_251_;
}
else
{
lean_inc(v_stop_250_);
lean_inc(v_list_249_);
lean_dec(v_s_248_);
v___x_252_ = lean_box(0);
v_isShared_253_ = v_isSharedCheck_275_;
goto v_resetjp_251_;
}
v_resetjp_251_:
{
lean_object* v___f_254_; lean_object* v___y_256_; 
v___f_254_ = ((lean_object*)(l_List_instAppendListSlice___redArg___closed__0));
if (lean_obj_tag(v_stop_250_) == 0)
{
lean_object* v___x_269_; lean_object* v___x_270_; 
v___x_269_ = lean_unsigned_to_nat(0u);
v___x_270_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_270_, 0, v___x_269_);
lean_ctor_set(v___x_270_, 1, v_list_249_);
v___y_256_ = v___x_270_;
goto v___jp_255_;
}
else
{
lean_object* v_val_271_; lean_object* v___x_272_; lean_object* v___x_273_; lean_object* v___x_274_; 
v_val_271_ = lean_ctor_get(v_stop_250_, 0);
lean_inc(v_val_271_);
lean_dec_ref_known(v_stop_250_, 1);
v___x_272_ = lean_unsigned_to_nat(1u);
v___x_273_ = lean_nat_add(v_val_271_, v___x_272_);
lean_dec(v_val_271_);
v___x_274_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_274_, 0, v___x_273_);
lean_ctor_set(v___x_274_, 1, v_list_249_);
v___y_256_ = v___x_274_;
goto v___jp_255_;
}
v___jp_255_:
{
lean_object* v___x_257_; lean_object* v___x_258_; lean_object* v___x_259_; lean_object* v___x_260_; lean_object* v___x_261_; lean_object* v___x_263_; 
v___x_257_ = ((lean_object*)(l_List_instAppendListSlice___redArg___lam__2___closed__0));
v___x_258_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___redArg(v___f_254_, v___y_256_, v___x_257_);
v___x_259_ = lean_array_to_list(v___x_258_);
lean_inc(v___x_259_);
v___x_260_ = l_List_repr___redArg(v_inst_247_, v___x_259_);
v___x_261_ = ((lean_object*)(l_List_ListSlice_repr___redArg___closed__1));
if (v_isShared_253_ == 0)
{
lean_ctor_set_tag(v___x_252_, 5);
lean_ctor_set(v___x_252_, 1, v___x_261_);
lean_ctor_set(v___x_252_, 0, v___x_260_);
v___x_263_ = v___x_252_;
goto v_reusejp_262_;
}
else
{
lean_object* v_reuseFailAlloc_268_; 
v_reuseFailAlloc_268_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_268_, 0, v___x_260_);
lean_ctor_set(v_reuseFailAlloc_268_, 1, v___x_261_);
v___x_263_ = v_reuseFailAlloc_268_;
goto v_reusejp_262_;
}
v_reusejp_262_:
{
lean_object* v___x_264_; lean_object* v___x_265_; lean_object* v___x_266_; lean_object* v___x_267_; 
v___x_264_ = l_List_lengthTR___redArg(v___x_259_);
lean_dec(v___x_259_);
v___x_265_ = l_Nat_reprFast(v___x_264_);
v___x_266_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_266_, 0, v___x_265_);
v___x_267_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_267_, 0, v___x_263_);
lean_ctor_set(v___x_267_, 1, v___x_266_);
return v___x_267_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_ListSlice_repr(lean_object* v_00_u03b1_276_, lean_object* v_inst_277_, lean_object* v_s_278_){
_start:
{
lean_object* v___x_279_; 
v___x_279_ = l_List_ListSlice_repr___redArg(v_inst_277_, v_s_278_);
return v___x_279_;
}
}
LEAN_EXPORT lean_object* l_List_instReprListSlice___redArg___lam__0(lean_object* v_inst_280_, lean_object* v_s_281_, lean_object* v_x_282_){
_start:
{
lean_object* v___x_283_; 
v___x_283_ = l_List_ListSlice_repr___redArg(v_inst_280_, v_s_281_);
return v___x_283_;
}
}
LEAN_EXPORT lean_object* l_List_instReprListSlice___redArg___lam__0___boxed(lean_object* v_inst_284_, lean_object* v_s_285_, lean_object* v_x_286_){
_start:
{
lean_object* v_res_287_; 
v_res_287_ = l_List_instReprListSlice___redArg___lam__0(v_inst_284_, v_s_285_, v_x_286_);
lean_dec(v_x_286_);
return v_res_287_;
}
}
LEAN_EXPORT lean_object* l_List_instReprListSlice___redArg(lean_object* v_inst_288_){
_start:
{
lean_object* v___f_289_; 
v___f_289_ = lean_alloc_closure((void*)(l_List_instReprListSlice___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_289_, 0, v_inst_288_);
return v___f_289_;
}
}
LEAN_EXPORT lean_object* l_List_instReprListSlice(lean_object* v_00_u03b1_290_, lean_object* v_inst_291_){
_start:
{
lean_object* v___f_292_; 
v___f_292_ = lean_alloc_closure((void*)(l_List_instReprListSlice___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_292_, 0, v_inst_291_);
return v___f_292_;
}
}
LEAN_EXPORT lean_object* l_List_instToStringListSlice___redArg___lam__1(lean_object* v___f_294_, lean_object* v_inst_295_, lean_object* v_s_296_){
_start:
{
lean_object* v_list_297_; lean_object* v_stop_298_; lean_object* v___x_300_; uint8_t v_isShared_301_; uint8_t v_isSharedCheck_320_; 
v_list_297_ = lean_ctor_get(v_s_296_, 0);
v_stop_298_ = lean_ctor_get(v_s_296_, 1);
v_isSharedCheck_320_ = !lean_is_exclusive(v_s_296_);
if (v_isSharedCheck_320_ == 0)
{
v___x_300_ = v_s_296_;
v_isShared_301_ = v_isSharedCheck_320_;
goto v_resetjp_299_;
}
else
{
lean_inc(v_stop_298_);
lean_inc(v_list_297_);
lean_dec(v_s_296_);
v___x_300_ = lean_box(0);
v_isShared_301_ = v_isSharedCheck_320_;
goto v_resetjp_299_;
}
v_resetjp_299_:
{
lean_object* v___y_303_; 
if (lean_obj_tag(v_stop_298_) == 0)
{
lean_object* v___x_310_; lean_object* v___x_312_; 
v___x_310_ = lean_unsigned_to_nat(0u);
if (v_isShared_301_ == 0)
{
lean_ctor_set(v___x_300_, 1, v_list_297_);
lean_ctor_set(v___x_300_, 0, v___x_310_);
v___x_312_ = v___x_300_;
goto v_reusejp_311_;
}
else
{
lean_object* v_reuseFailAlloc_313_; 
v_reuseFailAlloc_313_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_313_, 0, v___x_310_);
lean_ctor_set(v_reuseFailAlloc_313_, 1, v_list_297_);
v___x_312_ = v_reuseFailAlloc_313_;
goto v_reusejp_311_;
}
v_reusejp_311_:
{
v___y_303_ = v___x_312_;
goto v___jp_302_;
}
}
else
{
lean_object* v_val_314_; lean_object* v___x_315_; lean_object* v___x_316_; lean_object* v___x_318_; 
v_val_314_ = lean_ctor_get(v_stop_298_, 0);
lean_inc(v_val_314_);
lean_dec_ref_known(v_stop_298_, 1);
v___x_315_ = lean_unsigned_to_nat(1u);
v___x_316_ = lean_nat_add(v_val_314_, v___x_315_);
lean_dec(v_val_314_);
if (v_isShared_301_ == 0)
{
lean_ctor_set(v___x_300_, 1, v_list_297_);
lean_ctor_set(v___x_300_, 0, v___x_316_);
v___x_318_ = v___x_300_;
goto v_reusejp_317_;
}
else
{
lean_object* v_reuseFailAlloc_319_; 
v_reuseFailAlloc_319_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_319_, 0, v___x_316_);
lean_ctor_set(v_reuseFailAlloc_319_, 1, v_list_297_);
v___x_318_ = v_reuseFailAlloc_319_;
goto v_reusejp_317_;
}
v_reusejp_317_:
{
v___y_303_ = v___x_318_;
goto v___jp_302_;
}
}
v___jp_302_:
{
lean_object* v___x_304_; lean_object* v___x_305_; lean_object* v___x_306_; lean_object* v___x_307_; lean_object* v___x_308_; lean_object* v___x_309_; 
v___x_304_ = ((lean_object*)(l_List_instAppendListSlice___redArg___lam__2___closed__0));
v___x_305_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___redArg(v___f_294_, v___y_303_, v___x_304_);
v___x_306_ = ((lean_object*)(l_List_instToStringListSlice___redArg___lam__1___closed__0));
v___x_307_ = lean_array_to_list(v___x_305_);
v___x_308_ = l_List_toString___redArg(v_inst_295_, v___x_307_);
v___x_309_ = lean_string_append(v___x_306_, v___x_308_);
lean_dec_ref(v___x_308_);
return v___x_309_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_instToStringListSlice___redArg(lean_object* v_inst_321_){
_start:
{
lean_object* v___f_322_; lean_object* v___f_323_; 
v___f_322_ = ((lean_object*)(l_List_instAppendListSlice___redArg___closed__0));
v___f_323_ = lean_alloc_closure((void*)(l_List_instToStringListSlice___redArg___lam__1), 3, 2);
lean_closure_set(v___f_323_, 0, v___f_322_);
lean_closure_set(v___f_323_, 1, v_inst_321_);
return v___f_323_;
}
}
LEAN_EXPORT lean_object* l_List_instToStringListSlice(lean_object* v_00_u03b1_324_, lean_object* v_inst_325_){
_start:
{
lean_object* v___x_326_; 
v___x_326_ = l_List_instToStringListSlice___redArg(v_inst_325_);
return v___x_326_;
}
}
lean_object* runtime_initialize_Init_Data_Slice_List_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Iterators_Producers_List(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Iterators_Combinators_Take(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Range_Polymorphic_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Slice_Operations(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_ToString_Extra(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Init_Data_Slice_List_Iterator(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Data_Slice_List_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Iterators_Producers_List(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Iterators_Combinators_Take(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Range_Polymorphic_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Slice_Operations(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_ToString_Extra(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Init_Data_Slice_List_Iterator(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Data_Slice_List_Basic(uint8_t builtin);
lean_object* initialize_Init_Data_Iterators_Producers_List(uint8_t builtin);
lean_object* initialize_Init_Data_Iterators_Combinators_Take(uint8_t builtin);
lean_object* initialize_Init_Data_Range_Polymorphic_Basic(uint8_t builtin);
lean_object* initialize_Init_Data_Slice_Operations(uint8_t builtin);
lean_object* initialize_Init_Data_ToString_Extra(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Init_Data_Slice_List_Iterator(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Data_Slice_List_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Iterators_Producers_List(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Iterators_Combinators_Take(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Range_Polymorphic_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Slice_Operations(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_ToString_Extra(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Slice_List_Iterator(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Init_Data_Slice_List_Iterator(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Init_Data_Slice_List_Iterator(builtin);
}
#ifdef __cplusplus
}
#endif
