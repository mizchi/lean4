// Lean compiler output
// Module: Lean.Util.HasConstCache
// Imports: public import Lean.Expr public import Std.Data.HashMap.Raw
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
typedef struct lean_struct_u8_o { uint8_t f0; lean_object* f1; } lean_struct_u8_o;
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
uint64_t l_Lean_Expr_hash(lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
size_t lean_ptr_addr(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
uint8_t lean_name_eq(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Util_HasConstCache_0__Lean_HasConstCache_containsUnsafe_cache_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Util_HasConstCache_0__Lean_HasConstCache_containsUnsafe_cache_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Util_HasConstCache_0__Lean_HasConstCache_containsUnsafe_cache_spec__0_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Util_HasConstCache_0__Lean_HasConstCache_containsUnsafe_cache_spec__0_spec__1_spec__2_spec__3___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Util_HasConstCache_0__Lean_HasConstCache_containsUnsafe_cache_spec__0_spec__1_spec__2___redArg___usize(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Util_HasConstCache_0__Lean_HasConstCache_containsUnsafe_cache_spec__0_spec__1_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Util_HasConstCache_0__Lean_HasConstCache_containsUnsafe_cache_spec__0_spec__1_spec__2___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Util_HasConstCache_0__Lean_HasConstCache_containsUnsafe_cache_spec__0_spec__1___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Util_HasConstCache_0__Lean_HasConstCache_containsUnsafe_cache_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_struct_u8_o l___private_Lean_Util_HasConstCache_0__Lean_HasConstCache_containsUnsafe_cache___redArg___unboxed(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_HasConstCache_0__Lean_HasConstCache_containsUnsafe_cache___redArg(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_HasConstCache_0__Lean_HasConstCache_containsUnsafe_cache___redArg___unboxed___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_HasConstCache_0__Lean_HasConstCache_containsUnsafe_cache___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_HasConstCache_0__Lean_HasConstCache_containsUnsafe_cache(lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_HasConstCache_0__Lean_HasConstCache_containsUnsafe_cache___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Util_HasConstCache_0__Lean_HasConstCache_containsUnsafe_cache_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Util_HasConstCache_0__Lean_HasConstCache_containsUnsafe_cache_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Util_HasConstCache_0__Lean_HasConstCache_containsUnsafe_cache_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Util_HasConstCache_0__Lean_HasConstCache_containsUnsafe_cache_spec__0_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Util_HasConstCache_0__Lean_HasConstCache_containsUnsafe_cache_spec__0_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Util_HasConstCache_0__Lean_HasConstCache_containsUnsafe_cache_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Util_HasConstCache_0__Lean_HasConstCache_containsUnsafe_cache_spec__0_spec__1_spec__2_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_HasConstCache_containsUnsafe_spec__1_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_HasConstCache_containsUnsafe_spec__1_spec__2___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_HasConstCache_containsUnsafe_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_HasConstCache_containsUnsafe_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_HasConstCache_containsUnsafe_spec__0_spec__0(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_HasConstCache_containsUnsafe_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_contains___at___00Lean_HasConstCache_containsUnsafe_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_contains___at___00Lean_HasConstCache_containsUnsafe_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_struct_u8_o l_Lean_HasConstCache_containsUnsafe___unboxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_HasConstCache_containsUnsafe(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_HasConstCache_containsUnsafe___unboxed___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_HasConstCache_containsUnsafe___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_HasConstCache_containsUnsafe_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_HasConstCache_containsUnsafe_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_HasConstCache_containsUnsafe_spec__1_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_HasConstCache_containsUnsafe_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Util_HasConstCache_0__Lean_HasConstCache_containsUnsafe_cache_spec__0_spec__0___redArg(lean_object* v_a_1_, lean_object* v_x_2_){
_start:
{
if (lean_obj_tag(v_x_2_) == 0)
{
uint8_t v___x_3_; 
v___x_3_ = 0;
return v___x_3_;
}
else
{
lean_object* v_key_4_; lean_object* v_tail_5_; size_t v___x_6_; size_t v___x_7_; uint8_t v___x_8_; 
v_key_4_ = lean_ctor_get(v_x_2_, 0);
v_tail_5_ = lean_ctor_get(v_x_2_, 2);
v___x_6_ = lean_ptr_addr(v_key_4_);
v___x_7_ = lean_ptr_addr(v_a_1_);
v___x_8_ = lean_usize_dec_eq(v___x_6_, v___x_7_);
if (v___x_8_ == 0)
{
v_x_2_ = v_tail_5_;
goto _start;
}
else
{
return v___x_8_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Util_HasConstCache_0__Lean_HasConstCache_containsUnsafe_cache_spec__0_spec__0___redArg___boxed(lean_object* v_a_10_, lean_object* v_x_11_){
_start:
{
uint8_t v_res_12_; lean_object* v_r_13_; 
v_res_12_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Util_HasConstCache_0__Lean_HasConstCache_containsUnsafe_cache_spec__0_spec__0___redArg(v_a_10_, v_x_11_);
lean_dec(v_x_11_);
lean_dec_ref(v_a_10_);
v_r_13_ = lean_box(v_res_12_);
return v_r_13_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Util_HasConstCache_0__Lean_HasConstCache_containsUnsafe_cache_spec__0_spec__2___redArg(lean_object* v_a_14_, lean_object* v_b_15_, lean_object* v_x_16_){
_start:
{
if (lean_obj_tag(v_x_16_) == 0)
{
lean_dec(v_b_15_);
lean_dec_ref(v_a_14_);
return v_x_16_;
}
else
{
lean_object* v_key_17_; lean_object* v_value_18_; lean_object* v_tail_19_; lean_object* v___x_21_; uint8_t v_isShared_22_; uint8_t v_isSharedCheck_33_; 
v_key_17_ = lean_ctor_get(v_x_16_, 0);
v_value_18_ = lean_ctor_get(v_x_16_, 1);
v_tail_19_ = lean_ctor_get(v_x_16_, 2);
v_isSharedCheck_33_ = !lean_is_exclusive(v_x_16_);
if (v_isSharedCheck_33_ == 0)
{
v___x_21_ = v_x_16_;
v_isShared_22_ = v_isSharedCheck_33_;
goto v_resetjp_20_;
}
else
{
lean_inc(v_tail_19_);
lean_inc(v_value_18_);
lean_inc(v_key_17_);
lean_dec(v_x_16_);
v___x_21_ = lean_box(0);
v_isShared_22_ = v_isSharedCheck_33_;
goto v_resetjp_20_;
}
v_resetjp_20_:
{
size_t v___x_23_; size_t v___x_24_; uint8_t v___x_25_; 
v___x_23_ = lean_ptr_addr(v_key_17_);
v___x_24_ = lean_ptr_addr(v_a_14_);
v___x_25_ = lean_usize_dec_eq(v___x_23_, v___x_24_);
if (v___x_25_ == 0)
{
lean_object* v___x_26_; lean_object* v___x_28_; 
v___x_26_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Util_HasConstCache_0__Lean_HasConstCache_containsUnsafe_cache_spec__0_spec__2___redArg(v_a_14_, v_b_15_, v_tail_19_);
if (v_isShared_22_ == 0)
{
lean_ctor_set(v___x_21_, 2, v___x_26_);
v___x_28_ = v___x_21_;
goto v_reusejp_27_;
}
else
{
lean_object* v_reuseFailAlloc_29_; 
v_reuseFailAlloc_29_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_29_, 0, v_key_17_);
lean_ctor_set(v_reuseFailAlloc_29_, 1, v_value_18_);
lean_ctor_set(v_reuseFailAlloc_29_, 2, v___x_26_);
v___x_28_ = v_reuseFailAlloc_29_;
goto v_reusejp_27_;
}
v_reusejp_27_:
{
return v___x_28_;
}
}
else
{
lean_object* v___x_31_; 
lean_dec(v_value_18_);
lean_dec(v_key_17_);
if (v_isShared_22_ == 0)
{
lean_ctor_set(v___x_21_, 1, v_b_15_);
lean_ctor_set(v___x_21_, 0, v_a_14_);
v___x_31_ = v___x_21_;
goto v_reusejp_30_;
}
else
{
lean_object* v_reuseFailAlloc_32_; 
v_reuseFailAlloc_32_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_32_, 0, v_a_14_);
lean_ctor_set(v_reuseFailAlloc_32_, 1, v_b_15_);
lean_ctor_set(v_reuseFailAlloc_32_, 2, v_tail_19_);
v___x_31_ = v_reuseFailAlloc_32_;
goto v_reusejp_30_;
}
v_reusejp_30_:
{
return v___x_31_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Util_HasConstCache_0__Lean_HasConstCache_containsUnsafe_cache_spec__0_spec__1_spec__2_spec__3___redArg(lean_object* v_x_34_, lean_object* v_x_35_){
_start:
{
if (lean_obj_tag(v_x_35_) == 0)
{
return v_x_34_;
}
else
{
lean_object* v_key_36_; lean_object* v_value_37_; lean_object* v_tail_38_; lean_object* v___x_40_; uint8_t v_isShared_41_; uint8_t v_isSharedCheck_61_; 
v_key_36_ = lean_ctor_get(v_x_35_, 0);
v_value_37_ = lean_ctor_get(v_x_35_, 1);
v_tail_38_ = lean_ctor_get(v_x_35_, 2);
v_isSharedCheck_61_ = !lean_is_exclusive(v_x_35_);
if (v_isSharedCheck_61_ == 0)
{
v___x_40_ = v_x_35_;
v_isShared_41_ = v_isSharedCheck_61_;
goto v_resetjp_39_;
}
else
{
lean_inc(v_tail_38_);
lean_inc(v_value_37_);
lean_inc(v_key_36_);
lean_dec(v_x_35_);
v___x_40_ = lean_box(0);
v_isShared_41_ = v_isSharedCheck_61_;
goto v_resetjp_39_;
}
v_resetjp_39_:
{
lean_object* v___x_42_; uint64_t v___x_43_; uint64_t v___x_44_; uint64_t v___x_45_; uint64_t v_fold_46_; uint64_t v___x_47_; uint64_t v___x_48_; uint64_t v___x_49_; size_t v___x_50_; size_t v___x_51_; size_t v___x_52_; size_t v___x_53_; size_t v___x_54_; lean_object* v___x_55_; lean_object* v___x_57_; 
v___x_42_ = lean_array_get_size(v_x_34_);
v___x_43_ = l_Lean_Expr_hash(v_key_36_);
v___x_44_ = 32ULL;
v___x_45_ = lean_uint64_shift_right(v___x_43_, v___x_44_);
v_fold_46_ = lean_uint64_xor(v___x_43_, v___x_45_);
v___x_47_ = 16ULL;
v___x_48_ = lean_uint64_shift_right(v_fold_46_, v___x_47_);
v___x_49_ = lean_uint64_xor(v_fold_46_, v___x_48_);
v___x_50_ = lean_uint64_to_usize(v___x_49_);
v___x_51_ = lean_usize_of_nat(v___x_42_);
v___x_52_ = ((size_t)1ULL);
v___x_53_ = lean_usize_sub(v___x_51_, v___x_52_);
v___x_54_ = lean_usize_land(v___x_50_, v___x_53_);
v___x_55_ = lean_array_uget_borrowed(v_x_34_, v___x_54_);
lean_inc(v___x_55_);
if (v_isShared_41_ == 0)
{
lean_ctor_set(v___x_40_, 2, v___x_55_);
v___x_57_ = v___x_40_;
goto v_reusejp_56_;
}
else
{
lean_object* v_reuseFailAlloc_60_; 
v_reuseFailAlloc_60_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_60_, 0, v_key_36_);
lean_ctor_set(v_reuseFailAlloc_60_, 1, v_value_37_);
lean_ctor_set(v_reuseFailAlloc_60_, 2, v___x_55_);
v___x_57_ = v_reuseFailAlloc_60_;
goto v_reusejp_56_;
}
v_reusejp_56_:
{
lean_object* v___x_58_; 
v___x_58_ = lean_array_uset(v_x_34_, v___x_54_, v___x_57_);
v_x_34_ = v___x_58_;
v_x_35_ = v_tail_38_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Util_HasConstCache_0__Lean_HasConstCache_containsUnsafe_cache_spec__0_spec__1_spec__2___redArg___usize(size_t v_i_62_, lean_object* v_source_63_, lean_object* v_target_64_){
_start:
{
size_t v___x_65_; uint8_t v___x_66_; 
v___x_65_ = lean_array_size(v_source_63_);
v___x_66_ = lean_usize_dec_lt(v_i_62_, v___x_65_);
if (v___x_66_ == 0)
{
lean_dec_ref(v_source_63_);
return v_target_64_;
}
else
{
lean_object* v_es_67_; lean_object* v___x_68_; lean_object* v_source_69_; lean_object* v_target_70_; size_t v___x_71_; size_t v___x_72_; 
v_es_67_ = lean_array_uget(v_source_63_, v_i_62_);
v___x_68_ = lean_box(0);
v_source_69_ = lean_array_uset(v_source_63_, v_i_62_, v___x_68_);
v_target_70_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Util_HasConstCache_0__Lean_HasConstCache_containsUnsafe_cache_spec__0_spec__1_spec__2_spec__3___redArg(v_target_64_, v_es_67_);
v___x_71_ = ((size_t)1ULL);
v___x_72_ = lean_usize_add(v_i_62_, v___x_71_);
v_i_62_ = v___x_72_;
v_source_63_ = v_source_69_;
v_target_64_ = v_target_70_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Util_HasConstCache_0__Lean_HasConstCache_containsUnsafe_cache_spec__0_spec__1_spec__2___redArg(lean_object* v_i_74_, lean_object* v_source_75_, lean_object* v_target_76_){
_start:
{
uint8_t v___x_77_; 
v___x_77_ = lean_is_scalar(v_i_74_);
if (v___x_77_ == 0)
{
lean_object* v___x_78_; uint8_t v___x_79_; 
v___x_78_ = lean_array_get_size(v_source_75_);
v___x_79_ = lean_nat_dec_lt(v_i_74_, v___x_78_);
if (v___x_79_ == 0)
{
lean_dec_ref(v_source_75_);
lean_dec(v_i_74_);
return v_target_76_;
}
else
{
lean_object* v_es_80_; lean_object* v___x_81_; lean_object* v_source_82_; lean_object* v_target_83_; lean_object* v___x_84_; lean_object* v___x_85_; 
v_es_80_ = lean_array_fget(v_source_75_, v_i_74_);
v___x_81_ = lean_box(0);
v_source_82_ = lean_array_fset(v_source_75_, v_i_74_, v___x_81_);
v_target_83_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Util_HasConstCache_0__Lean_HasConstCache_containsUnsafe_cache_spec__0_spec__1_spec__2_spec__3___redArg(v_target_76_, v_es_80_);
v___x_84_ = lean_unsigned_to_nat(1u);
v___x_85_ = lean_nat_add(v_i_74_, v___x_84_);
lean_dec(v_i_74_);
v_i_74_ = v___x_85_;
v_source_75_ = v_source_82_;
v_target_76_ = v_target_83_;
goto _start;
}
}
else
{
size_t v___x_87_; lean_object* v___x_88_; 
v___x_87_ = lean_usize_of_nat(v_i_74_);
lean_dec(v_i_74_);
v___x_88_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Util_HasConstCache_0__Lean_HasConstCache_containsUnsafe_cache_spec__0_spec__1_spec__2___redArg___usize(v___x_87_, v_source_75_, v_target_76_);
return v___x_88_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Util_HasConstCache_0__Lean_HasConstCache_containsUnsafe_cache_spec__0_spec__1_spec__2___redArg___usize___boxed(lean_object* v_i_89_, lean_object* v_source_90_, lean_object* v_target_91_){
_start:
{
size_t v_i_boxed_92_; lean_object* v_res_93_; 
v_i_boxed_92_ = lean_unbox_usize(v_i_89_);
lean_dec(v_i_89_);
v_res_93_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Util_HasConstCache_0__Lean_HasConstCache_containsUnsafe_cache_spec__0_spec__1_spec__2___redArg___usize(v_i_boxed_92_, v_source_90_, v_target_91_);
return v_res_93_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Util_HasConstCache_0__Lean_HasConstCache_containsUnsafe_cache_spec__0_spec__1___redArg(lean_object* v_data_94_){
_start:
{
lean_object* v___x_95_; lean_object* v___x_96_; lean_object* v_nbuckets_97_; lean_object* v___x_98_; lean_object* v___x_99_; lean_object* v___x_100_; lean_object* v___x_101_; lean_object* v___x_102_; 
v___x_95_ = lean_array_get_size(v_data_94_);
v___x_96_ = lean_unsigned_to_nat(2u);
v_nbuckets_97_ = lean_nat_mul(v___x_95_, v___x_96_);
v___x_98_ = lean_unsigned_to_nat(0u);
v___x_99_ = lean_box(0);
v___x_100_ = lean_mk_array(v_nbuckets_97_, v___x_99_);
v___x_101_ = lean_array_propagate_mark(v_data_94_, v___x_100_);
v___x_102_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Util_HasConstCache_0__Lean_HasConstCache_containsUnsafe_cache_spec__0_spec__1_spec__2___redArg(v___x_98_, v_data_94_, v___x_101_);
return v___x_102_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Util_HasConstCache_0__Lean_HasConstCache_containsUnsafe_cache_spec__0___redArg(lean_object* v_m_103_, lean_object* v_a_104_, lean_object* v_b_105_){
_start:
{
lean_object* v_size_106_; lean_object* v_buckets_107_; lean_object* v___x_109_; uint8_t v_isShared_110_; uint8_t v_isSharedCheck_150_; 
v_size_106_ = lean_ctor_get(v_m_103_, 0);
v_buckets_107_ = lean_ctor_get(v_m_103_, 1);
v_isSharedCheck_150_ = !lean_is_exclusive(v_m_103_);
if (v_isSharedCheck_150_ == 0)
{
v___x_109_ = v_m_103_;
v_isShared_110_ = v_isSharedCheck_150_;
goto v_resetjp_108_;
}
else
{
lean_inc(v_buckets_107_);
lean_inc(v_size_106_);
lean_dec(v_m_103_);
v___x_109_ = lean_box(0);
v_isShared_110_ = v_isSharedCheck_150_;
goto v_resetjp_108_;
}
v_resetjp_108_:
{
lean_object* v___x_111_; uint64_t v___x_112_; uint64_t v___x_113_; uint64_t v___x_114_; uint64_t v_fold_115_; uint64_t v___x_116_; uint64_t v___x_117_; uint64_t v___x_118_; size_t v___x_119_; size_t v___x_120_; size_t v___x_121_; size_t v___x_122_; size_t v___x_123_; lean_object* v_bkt_124_; uint8_t v___x_125_; 
v___x_111_ = lean_array_get_size(v_buckets_107_);
v___x_112_ = l_Lean_Expr_hash(v_a_104_);
v___x_113_ = 32ULL;
v___x_114_ = lean_uint64_shift_right(v___x_112_, v___x_113_);
v_fold_115_ = lean_uint64_xor(v___x_112_, v___x_114_);
v___x_116_ = 16ULL;
v___x_117_ = lean_uint64_shift_right(v_fold_115_, v___x_116_);
v___x_118_ = lean_uint64_xor(v_fold_115_, v___x_117_);
v___x_119_ = lean_uint64_to_usize(v___x_118_);
v___x_120_ = lean_usize_of_nat(v___x_111_);
v___x_121_ = ((size_t)1ULL);
v___x_122_ = lean_usize_sub(v___x_120_, v___x_121_);
v___x_123_ = lean_usize_land(v___x_119_, v___x_122_);
v_bkt_124_ = lean_array_uget_borrowed(v_buckets_107_, v___x_123_);
v___x_125_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Util_HasConstCache_0__Lean_HasConstCache_containsUnsafe_cache_spec__0_spec__0___redArg(v_a_104_, v_bkt_124_);
if (v___x_125_ == 0)
{
lean_object* v___x_126_; lean_object* v_size_x27_127_; lean_object* v___x_128_; lean_object* v_buckets_x27_129_; lean_object* v___x_130_; lean_object* v___x_131_; lean_object* v___x_132_; lean_object* v___x_133_; lean_object* v___x_134_; uint8_t v___x_135_; 
v___x_126_ = lean_unsigned_to_nat(1u);
v_size_x27_127_ = lean_nat_add(v_size_106_, v___x_126_);
lean_dec(v_size_106_);
lean_inc(v_bkt_124_);
v___x_128_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_128_, 0, v_a_104_);
lean_ctor_set(v___x_128_, 1, v_b_105_);
lean_ctor_set(v___x_128_, 2, v_bkt_124_);
v_buckets_x27_129_ = lean_array_uset(v_buckets_107_, v___x_123_, v___x_128_);
v___x_130_ = lean_unsigned_to_nat(4u);
v___x_131_ = lean_nat_mul(v_size_x27_127_, v___x_130_);
v___x_132_ = lean_unsigned_to_nat(3u);
v___x_133_ = lean_nat_div(v___x_131_, v___x_132_);
lean_dec(v___x_131_);
v___x_134_ = lean_array_get_size(v_buckets_x27_129_);
v___x_135_ = lean_nat_dec_le(v___x_133_, v___x_134_);
lean_dec(v___x_133_);
if (v___x_135_ == 0)
{
lean_object* v_val_136_; lean_object* v___x_138_; 
v_val_136_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Util_HasConstCache_0__Lean_HasConstCache_containsUnsafe_cache_spec__0_spec__1___redArg(v_buckets_x27_129_);
if (v_isShared_110_ == 0)
{
lean_ctor_set(v___x_109_, 1, v_val_136_);
lean_ctor_set(v___x_109_, 0, v_size_x27_127_);
v___x_138_ = v___x_109_;
goto v_reusejp_137_;
}
else
{
lean_object* v_reuseFailAlloc_139_; 
v_reuseFailAlloc_139_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_139_, 0, v_size_x27_127_);
lean_ctor_set(v_reuseFailAlloc_139_, 1, v_val_136_);
v___x_138_ = v_reuseFailAlloc_139_;
goto v_reusejp_137_;
}
v_reusejp_137_:
{
return v___x_138_;
}
}
else
{
lean_object* v___x_141_; 
if (v_isShared_110_ == 0)
{
lean_ctor_set(v___x_109_, 1, v_buckets_x27_129_);
lean_ctor_set(v___x_109_, 0, v_size_x27_127_);
v___x_141_ = v___x_109_;
goto v_reusejp_140_;
}
else
{
lean_object* v_reuseFailAlloc_142_; 
v_reuseFailAlloc_142_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_142_, 0, v_size_x27_127_);
lean_ctor_set(v_reuseFailAlloc_142_, 1, v_buckets_x27_129_);
v___x_141_ = v_reuseFailAlloc_142_;
goto v_reusejp_140_;
}
v_reusejp_140_:
{
return v___x_141_;
}
}
}
else
{
lean_object* v___x_143_; lean_object* v_buckets_x27_144_; lean_object* v___x_145_; lean_object* v___x_146_; lean_object* v___x_148_; 
lean_inc(v_bkt_124_);
v___x_143_ = lean_box(0);
v_buckets_x27_144_ = lean_array_uset(v_buckets_107_, v___x_123_, v___x_143_);
v___x_145_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Util_HasConstCache_0__Lean_HasConstCache_containsUnsafe_cache_spec__0_spec__2___redArg(v_a_104_, v_b_105_, v_bkt_124_);
v___x_146_ = lean_array_uset(v_buckets_x27_144_, v___x_123_, v___x_145_);
if (v_isShared_110_ == 0)
{
lean_ctor_set(v___x_109_, 1, v___x_146_);
v___x_148_ = v___x_109_;
goto v_reusejp_147_;
}
else
{
lean_object* v_reuseFailAlloc_149_; 
v_reuseFailAlloc_149_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_149_, 0, v_size_106_);
lean_ctor_set(v_reuseFailAlloc_149_, 1, v___x_146_);
v___x_148_ = v_reuseFailAlloc_149_;
goto v_reusejp_147_;
}
v_reusejp_147_:
{
return v___x_148_;
}
}
}
}
}
LEAN_EXPORT lean_struct_u8_o l___private_Lean_Util_HasConstCache_0__Lean_HasConstCache_containsUnsafe_cache___redArg___unboxed(lean_object* v_e_151_, uint8_t v_r_152_, lean_object* v_a_153_){
_start:
{
lean_object* v_buckets_154_; lean_object* v___x_155_; lean_object* v___x_156_; uint8_t v___x_157_; 
v_buckets_154_ = lean_ctor_get(v_a_153_, 1);
v___x_155_ = lean_unsigned_to_nat(0u);
v___x_156_ = lean_array_get_size(v_buckets_154_);
v___x_157_ = lean_nat_dec_lt(v___x_155_, v___x_156_);
if (v___x_157_ == 0)
{
lean_struct_u8_o v___s_158_; 
lean_dec_ref(v_e_151_);
v___s_158_.f0 = v_r_152_;
v___s_158_.f1 = v_a_153_;
return v___s_158_;
}
else
{
lean_object* v___x_159_; lean_object* v___x_160_; lean_struct_u8_o v___s_161_; 
v___x_159_ = lean_box(v_r_152_);
v___x_160_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Util_HasConstCache_0__Lean_HasConstCache_containsUnsafe_cache_spec__0___redArg(v_a_153_, v_e_151_, v___x_159_);
v___s_161_.f0 = v_r_152_;
v___s_161_.f1 = v___x_160_;
return v___s_161_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_HasConstCache_0__Lean_HasConstCache_containsUnsafe_cache___redArg(lean_object* v_e_162_, uint8_t v_r_163_, lean_object* v_a_164_){
_start:
{
lean_struct_u8_o v___r_165_; uint8_t v___f_166_; lean_object* v___f_167_; lean_object* v___x_168_; lean_object* v___y_169_; 
v___r_165_ = l___private_Lean_Util_HasConstCache_0__Lean_HasConstCache_containsUnsafe_cache___redArg___unboxed(v_e_162_, v_r_163_, v_a_164_);
v___f_166_ = v___r_165_.f0;
v___f_167_ = v___r_165_.f1;
v___x_168_ = lean_box(v___f_166_);
v___y_169_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_169_, 0, v___x_168_);
lean_ctor_set(v___y_169_, 1, v___f_167_);
return v___y_169_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_HasConstCache_0__Lean_HasConstCache_containsUnsafe_cache___redArg___unboxed___boxed(lean_object* v_e_170_, lean_object* v_r_171_, lean_object* v_a_172_){
_start:
{
uint8_t v_r_boxed_173_; lean_struct_u8_o v_res_174_; lean_object* v_r_175_; 
v_r_boxed_173_ = lean_unbox(v_r_171_);
v_res_174_ = l___private_Lean_Util_HasConstCache_0__Lean_HasConstCache_containsUnsafe_cache___redArg___unboxed(v_e_170_, v_r_boxed_173_, v_a_172_);
v_r_175_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_r_175_, 0, lean_box(v_res_174_.f0));
lean_ctor_set(v_r_175_, 1, v_res_174_.f1);
return v_r_175_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_HasConstCache_0__Lean_HasConstCache_containsUnsafe_cache___redArg___boxed(lean_object* v_e_176_, lean_object* v_r_177_, lean_object* v_a_178_){
_start:
{
uint8_t v_r_boxed_179_; lean_object* v_res_180_; 
v_r_boxed_179_ = lean_unbox(v_r_177_);
v_res_180_ = l___private_Lean_Util_HasConstCache_0__Lean_HasConstCache_containsUnsafe_cache___redArg(v_e_176_, v_r_boxed_179_, v_a_178_);
return v_res_180_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_HasConstCache_0__Lean_HasConstCache_containsUnsafe_cache(lean_object* v_declNames_181_, lean_object* v_e_182_, uint8_t v_r_183_, lean_object* v_a_184_){
_start:
{
lean_object* v___x_185_; 
v___x_185_ = l___private_Lean_Util_HasConstCache_0__Lean_HasConstCache_containsUnsafe_cache___redArg(v_e_182_, v_r_183_, v_a_184_);
return v___x_185_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_HasConstCache_0__Lean_HasConstCache_containsUnsafe_cache___boxed(lean_object* v_declNames_186_, lean_object* v_e_187_, lean_object* v_r_188_, lean_object* v_a_189_){
_start:
{
uint8_t v_r_boxed_190_; lean_object* v_res_191_; 
v_r_boxed_190_ = lean_unbox(v_r_188_);
v_res_191_ = l___private_Lean_Util_HasConstCache_0__Lean_HasConstCache_containsUnsafe_cache(v_declNames_186_, v_e_187_, v_r_boxed_190_, v_a_189_);
lean_dec_ref(v_declNames_186_);
return v_res_191_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Util_HasConstCache_0__Lean_HasConstCache_containsUnsafe_cache_spec__0(lean_object* v_00_u03b2_192_, lean_object* v_m_193_, lean_object* v_a_194_, lean_object* v_b_195_){
_start:
{
lean_object* v___x_196_; 
v___x_196_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Util_HasConstCache_0__Lean_HasConstCache_containsUnsafe_cache_spec__0___redArg(v_m_193_, v_a_194_, v_b_195_);
return v___x_196_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Util_HasConstCache_0__Lean_HasConstCache_containsUnsafe_cache_spec__0_spec__0(lean_object* v_00_u03b2_197_, lean_object* v_a_198_, lean_object* v_x_199_){
_start:
{
uint8_t v___x_200_; 
v___x_200_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Util_HasConstCache_0__Lean_HasConstCache_containsUnsafe_cache_spec__0_spec__0___redArg(v_a_198_, v_x_199_);
return v___x_200_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Util_HasConstCache_0__Lean_HasConstCache_containsUnsafe_cache_spec__0_spec__0___boxed(lean_object* v_00_u03b2_201_, lean_object* v_a_202_, lean_object* v_x_203_){
_start:
{
uint8_t v_res_204_; lean_object* v_r_205_; 
v_res_204_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Util_HasConstCache_0__Lean_HasConstCache_containsUnsafe_cache_spec__0_spec__0(v_00_u03b2_201_, v_a_202_, v_x_203_);
lean_dec(v_x_203_);
lean_dec_ref(v_a_202_);
v_r_205_ = lean_box(v_res_204_);
return v_r_205_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Util_HasConstCache_0__Lean_HasConstCache_containsUnsafe_cache_spec__0_spec__1(lean_object* v_00_u03b2_206_, lean_object* v_data_207_){
_start:
{
lean_object* v___x_208_; 
v___x_208_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Util_HasConstCache_0__Lean_HasConstCache_containsUnsafe_cache_spec__0_spec__1___redArg(v_data_207_);
return v___x_208_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Util_HasConstCache_0__Lean_HasConstCache_containsUnsafe_cache_spec__0_spec__2(lean_object* v_00_u03b2_209_, lean_object* v_a_210_, lean_object* v_b_211_, lean_object* v_x_212_){
_start:
{
lean_object* v___x_213_; 
v___x_213_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Util_HasConstCache_0__Lean_HasConstCache_containsUnsafe_cache_spec__0_spec__2___redArg(v_a_210_, v_b_211_, v_x_212_);
return v___x_213_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Util_HasConstCache_0__Lean_HasConstCache_containsUnsafe_cache_spec__0_spec__1_spec__2(lean_object* v_00_u03b2_214_, lean_object* v_i_215_, lean_object* v_source_216_, lean_object* v_target_217_){
_start:
{
lean_object* v___x_218_; 
v___x_218_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Util_HasConstCache_0__Lean_HasConstCache_containsUnsafe_cache_spec__0_spec__1_spec__2___redArg(v_i_215_, v_source_216_, v_target_217_);
return v___x_218_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Util_HasConstCache_0__Lean_HasConstCache_containsUnsafe_cache_spec__0_spec__1_spec__2_spec__3(lean_object* v_00_u03b2_219_, lean_object* v_x_220_, lean_object* v_x_221_){
_start:
{
lean_object* v___x_222_; 
v___x_222_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Util_HasConstCache_0__Lean_HasConstCache_containsUnsafe_cache_spec__0_spec__1_spec__2_spec__3___redArg(v_x_220_, v_x_221_);
return v___x_222_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_HasConstCache_containsUnsafe_spec__1_spec__2___redArg(lean_object* v_a_223_, lean_object* v_x_224_){
_start:
{
if (lean_obj_tag(v_x_224_) == 0)
{
lean_object* v___x_225_; 
v___x_225_ = lean_box(0);
return v___x_225_;
}
else
{
lean_object* v_key_226_; lean_object* v_value_227_; lean_object* v_tail_228_; size_t v___x_229_; size_t v___x_230_; uint8_t v___x_231_; 
v_key_226_ = lean_ctor_get(v_x_224_, 0);
v_value_227_ = lean_ctor_get(v_x_224_, 1);
v_tail_228_ = lean_ctor_get(v_x_224_, 2);
v___x_229_ = lean_ptr_addr(v_key_226_);
v___x_230_ = lean_ptr_addr(v_a_223_);
v___x_231_ = lean_usize_dec_eq(v___x_229_, v___x_230_);
if (v___x_231_ == 0)
{
v_x_224_ = v_tail_228_;
goto _start;
}
else
{
lean_object* v___x_233_; 
lean_inc(v_value_227_);
v___x_233_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_233_, 0, v_value_227_);
return v___x_233_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_HasConstCache_containsUnsafe_spec__1_spec__2___redArg___boxed(lean_object* v_a_234_, lean_object* v_x_235_){
_start:
{
lean_object* v_res_236_; 
v_res_236_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_HasConstCache_containsUnsafe_spec__1_spec__2___redArg(v_a_234_, v_x_235_);
lean_dec(v_x_235_);
lean_dec_ref(v_a_234_);
return v_res_236_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_HasConstCache_containsUnsafe_spec__1___redArg(lean_object* v_m_237_, lean_object* v_a_238_){
_start:
{
lean_object* v_buckets_239_; lean_object* v___x_240_; uint64_t v___x_241_; uint64_t v___x_242_; uint64_t v___x_243_; uint64_t v_fold_244_; uint64_t v___x_245_; uint64_t v___x_246_; uint64_t v___x_247_; size_t v___x_248_; size_t v___x_249_; size_t v___x_250_; size_t v___x_251_; size_t v___x_252_; lean_object* v___x_253_; lean_object* v___x_254_; 
v_buckets_239_ = lean_ctor_get(v_m_237_, 1);
v___x_240_ = lean_array_get_size(v_buckets_239_);
v___x_241_ = l_Lean_Expr_hash(v_a_238_);
v___x_242_ = 32ULL;
v___x_243_ = lean_uint64_shift_right(v___x_241_, v___x_242_);
v_fold_244_ = lean_uint64_xor(v___x_241_, v___x_243_);
v___x_245_ = 16ULL;
v___x_246_ = lean_uint64_shift_right(v_fold_244_, v___x_245_);
v___x_247_ = lean_uint64_xor(v_fold_244_, v___x_246_);
v___x_248_ = lean_uint64_to_usize(v___x_247_);
v___x_249_ = lean_usize_of_nat(v___x_240_);
v___x_250_ = ((size_t)1ULL);
v___x_251_ = lean_usize_sub(v___x_249_, v___x_250_);
v___x_252_ = lean_usize_land(v___x_248_, v___x_251_);
v___x_253_ = lean_array_uget_borrowed(v_buckets_239_, v___x_252_);
v___x_254_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_HasConstCache_containsUnsafe_spec__1_spec__2___redArg(v_a_238_, v___x_253_);
return v___x_254_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_HasConstCache_containsUnsafe_spec__1___redArg___boxed(lean_object* v_m_255_, lean_object* v_a_256_){
_start:
{
lean_object* v_res_257_; 
v_res_257_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_HasConstCache_containsUnsafe_spec__1___redArg(v_m_255_, v_a_256_);
lean_dec_ref(v_a_256_);
lean_dec_ref(v_m_255_);
return v_res_257_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_HasConstCache_containsUnsafe_spec__0_spec__0(lean_object* v_a_258_, lean_object* v_as_259_, size_t v_i_260_, size_t v_stop_261_){
_start:
{
uint8_t v___x_262_; 
v___x_262_ = lean_usize_dec_eq(v_i_260_, v_stop_261_);
if (v___x_262_ == 0)
{
lean_object* v___x_263_; uint8_t v___x_264_; 
v___x_263_ = lean_array_uget_borrowed(v_as_259_, v_i_260_);
v___x_264_ = lean_name_eq(v_a_258_, v___x_263_);
if (v___x_264_ == 0)
{
size_t v___x_265_; size_t v___x_266_; 
v___x_265_ = ((size_t)1ULL);
v___x_266_ = lean_usize_add(v_i_260_, v___x_265_);
v_i_260_ = v___x_266_;
goto _start;
}
else
{
return v___x_264_;
}
}
else
{
uint8_t v___x_268_; 
v___x_268_ = 0;
return v___x_268_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_HasConstCache_containsUnsafe_spec__0_spec__0___boxed(lean_object* v_a_269_, lean_object* v_as_270_, lean_object* v_i_271_, lean_object* v_stop_272_){
_start:
{
size_t v_i_boxed_273_; size_t v_stop_boxed_274_; uint8_t v_res_275_; lean_object* v_r_276_; 
v_i_boxed_273_ = lean_unbox_usize(v_i_271_);
lean_dec(v_i_271_);
v_stop_boxed_274_ = lean_unbox_usize(v_stop_272_);
lean_dec(v_stop_272_);
v_res_275_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_HasConstCache_containsUnsafe_spec__0_spec__0(v_a_269_, v_as_270_, v_i_boxed_273_, v_stop_boxed_274_);
lean_dec_ref(v_as_270_);
lean_dec(v_a_269_);
v_r_276_ = lean_box(v_res_275_);
return v_r_276_;
}
}
LEAN_EXPORT uint8_t l_Array_contains___at___00Lean_HasConstCache_containsUnsafe_spec__0(lean_object* v_as_277_, lean_object* v_a_278_){
_start:
{
lean_object* v___x_279_; lean_object* v___x_280_; uint8_t v___x_281_; 
v___x_279_ = lean_unsigned_to_nat(0u);
v___x_280_ = lean_array_get_size(v_as_277_);
v___x_281_ = lean_nat_dec_lt(v___x_279_, v___x_280_);
if (v___x_281_ == 0)
{
return v___x_281_;
}
else
{
size_t v___x_282_; size_t v___x_283_; uint8_t v___x_284_; 
v___x_282_ = ((size_t)0ULL);
v___x_283_ = lean_usize_of_nat(v___x_280_);
v___x_284_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_HasConstCache_containsUnsafe_spec__0_spec__0(v_a_278_, v_as_277_, v___x_282_, v___x_283_);
return v___x_284_;
}
}
}
LEAN_EXPORT lean_object* l_Array_contains___at___00Lean_HasConstCache_containsUnsafe_spec__0___boxed(lean_object* v_as_285_, lean_object* v_a_286_){
_start:
{
uint8_t v_res_287_; lean_object* v_r_288_; 
v_res_287_ = l_Array_contains___at___00Lean_HasConstCache_containsUnsafe_spec__0(v_as_285_, v_a_286_);
lean_dec(v_a_286_);
lean_dec_ref(v_as_285_);
v_r_288_ = lean_box(v_res_287_);
return v_r_288_;
}
}
LEAN_EXPORT lean_struct_u8_o l_Lean_HasConstCache_containsUnsafe___unboxed(lean_object* v_declNames_289_, lean_object* v_e_290_, lean_object* v_a_291_){
_start:
{
lean_object* v_buckets_292_; lean_object* v_d_294_; lean_object* v_b_295_; lean_object* v___y_296_; lean_object* v___x_354_; lean_object* v___x_355_; uint8_t v___x_356_; 
v_buckets_292_ = lean_ctor_get(v_a_291_, 1);
v___x_354_ = lean_unsigned_to_nat(0u);
v___x_355_ = lean_array_get_size(v_buckets_292_);
v___x_356_ = lean_nat_dec_lt(v___x_354_, v___x_355_);
if (v___x_356_ == 0)
{
goto v___jp_306_;
}
else
{
lean_object* v___x_357_; 
v___x_357_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_HasConstCache_containsUnsafe_spec__1___redArg(v_a_291_, v_e_290_);
if (lean_obj_tag(v___x_357_) == 1)
{
lean_object* v_val_358_; uint8_t v___x_359_; lean_struct_u8_o v___s_360_; 
lean_dec_ref(v_e_290_);
v_val_358_ = lean_ctor_get(v___x_357_, 0);
lean_inc(v_val_358_);
lean_dec_ref_known(v___x_357_, 1);
v___x_359_ = lean_unbox(v_val_358_);
lean_dec(v_val_358_);
v___s_360_.f0 = v___x_359_;
v___s_360_.f1 = v_a_291_;
return v___s_360_;
}
else
{
lean_dec(v___x_357_);
goto v___jp_306_;
}
}
v___jp_293_:
{
lean_struct_u8_o v___x_297_; uint8_t v_fst_298_; 
v___x_297_ = l_Lean_HasConstCache_containsUnsafe___unboxed(v_declNames_289_, v_d_294_, v___y_296_);
v_fst_298_ = v___x_297_.f0;
if (v_fst_298_ == 0)
{
lean_object* v_snd_299_; lean_struct_u8_o v___x_300_; uint8_t v_fst_301_; lean_object* v_snd_302_; lean_struct_u8_o v___x_303_; 
v_snd_299_ = v___x_297_.f1;
v___x_300_ = l_Lean_HasConstCache_containsUnsafe___unboxed(v_declNames_289_, v_b_295_, v_snd_299_);
v_fst_301_ = v___x_300_.f0;
v_snd_302_ = v___x_300_.f1;
v___x_303_ = l___private_Lean_Util_HasConstCache_0__Lean_HasConstCache_containsUnsafe_cache___redArg___unboxed(v_e_290_, v_fst_301_, v_snd_302_);
return v___x_303_;
}
else
{
lean_object* v_snd_304_; lean_struct_u8_o v___x_305_; 
lean_dec_ref(v_b_295_);
v_snd_304_ = v___x_297_.f1;
v___x_305_ = l___private_Lean_Util_HasConstCache_0__Lean_HasConstCache_containsUnsafe_cache___redArg___unboxed(v_e_290_, v_fst_298_, v_snd_304_);
return v___x_305_;
}
}
v___jp_306_:
{
switch(lean_obj_tag(v_e_290_))
{
case 4:
{
lean_object* v_declName_307_; uint8_t v___x_308_; lean_struct_u8_o v___s_309_; 
v_declName_307_ = lean_ctor_get(v_e_290_, 0);
lean_inc(v_declName_307_);
lean_dec_ref_known(v_e_290_, 2);
v___x_308_ = l_Array_contains___at___00Lean_HasConstCache_containsUnsafe_spec__0(v_declNames_289_, v_declName_307_);
lean_dec(v_declName_307_);
v___s_309_.f0 = v___x_308_;
v___s_309_.f1 = v_a_291_;
return v___s_309_;
}
case 5:
{
lean_object* v_fn_310_; lean_object* v_arg_311_; lean_struct_u8_o v___x_312_; uint8_t v_fst_313_; 
v_fn_310_ = lean_ctor_get(v_e_290_, 0);
v_arg_311_ = lean_ctor_get(v_e_290_, 1);
lean_inc_ref(v_fn_310_);
v___x_312_ = l_Lean_HasConstCache_containsUnsafe___unboxed(v_declNames_289_, v_fn_310_, v_a_291_);
v_fst_313_ = v___x_312_.f0;
if (v_fst_313_ == 0)
{
lean_object* v_snd_314_; lean_struct_u8_o v___x_315_; uint8_t v_fst_316_; lean_object* v_snd_317_; lean_struct_u8_o v___x_318_; 
v_snd_314_ = v___x_312_.f1;
lean_inc_ref(v_arg_311_);
v___x_315_ = l_Lean_HasConstCache_containsUnsafe___unboxed(v_declNames_289_, v_arg_311_, v_snd_314_);
v_fst_316_ = v___x_315_.f0;
v_snd_317_ = v___x_315_.f1;
v___x_318_ = l___private_Lean_Util_HasConstCache_0__Lean_HasConstCache_containsUnsafe_cache___redArg___unboxed(v_e_290_, v_fst_316_, v_snd_317_);
return v___x_318_;
}
else
{
lean_object* v_snd_319_; lean_struct_u8_o v___x_320_; 
v_snd_319_ = v___x_312_.f1;
v___x_320_ = l___private_Lean_Util_HasConstCache_0__Lean_HasConstCache_containsUnsafe_cache___redArg___unboxed(v_e_290_, v_fst_313_, v_snd_319_);
return v___x_320_;
}
}
case 6:
{
lean_object* v_binderType_321_; lean_object* v_body_322_; 
v_binderType_321_ = lean_ctor_get(v_e_290_, 1);
v_body_322_ = lean_ctor_get(v_e_290_, 2);
lean_inc_ref(v_body_322_);
lean_inc_ref(v_binderType_321_);
v_d_294_ = v_binderType_321_;
v_b_295_ = v_body_322_;
v___y_296_ = v_a_291_;
goto v___jp_293_;
}
case 7:
{
lean_object* v_binderType_323_; lean_object* v_body_324_; 
v_binderType_323_ = lean_ctor_get(v_e_290_, 1);
v_body_324_ = lean_ctor_get(v_e_290_, 2);
lean_inc_ref(v_body_324_);
lean_inc_ref(v_binderType_323_);
v_d_294_ = v_binderType_323_;
v_b_295_ = v_body_324_;
v___y_296_ = v_a_291_;
goto v___jp_293_;
}
case 8:
{
lean_object* v_type_325_; lean_object* v_value_326_; lean_object* v_body_327_; lean_struct_u8_o v___x_328_; uint8_t v_fst_329_; 
v_type_325_ = lean_ctor_get(v_e_290_, 1);
v_value_326_ = lean_ctor_get(v_e_290_, 2);
v_body_327_ = lean_ctor_get(v_e_290_, 3);
lean_inc_ref(v_type_325_);
v___x_328_ = l_Lean_HasConstCache_containsUnsafe___unboxed(v_declNames_289_, v_type_325_, v_a_291_);
v_fst_329_ = v___x_328_.f0;
if (v_fst_329_ == 0)
{
lean_object* v_snd_330_; lean_struct_u8_o v___x_331_; uint8_t v_fst_332_; 
v_snd_330_ = v___x_328_.f1;
lean_inc_ref(v_value_326_);
v___x_331_ = l_Lean_HasConstCache_containsUnsafe___unboxed(v_declNames_289_, v_value_326_, v_snd_330_);
v_fst_332_ = v___x_331_.f0;
if (v_fst_332_ == 0)
{
lean_object* v_snd_333_; lean_struct_u8_o v___x_334_; uint8_t v_fst_335_; lean_object* v_snd_336_; lean_struct_u8_o v___x_337_; 
v_snd_333_ = v___x_331_.f1;
lean_inc_ref(v_body_327_);
v___x_334_ = l_Lean_HasConstCache_containsUnsafe___unboxed(v_declNames_289_, v_body_327_, v_snd_333_);
v_fst_335_ = v___x_334_.f0;
v_snd_336_ = v___x_334_.f1;
v___x_337_ = l___private_Lean_Util_HasConstCache_0__Lean_HasConstCache_containsUnsafe_cache___redArg___unboxed(v_e_290_, v_fst_335_, v_snd_336_);
return v___x_337_;
}
else
{
lean_object* v_snd_338_; lean_struct_u8_o v___x_339_; 
v_snd_338_ = v___x_331_.f1;
v___x_339_ = l___private_Lean_Util_HasConstCache_0__Lean_HasConstCache_containsUnsafe_cache___redArg___unboxed(v_e_290_, v_fst_332_, v_snd_338_);
return v___x_339_;
}
}
else
{
lean_object* v_snd_340_; lean_struct_u8_o v___x_341_; 
v_snd_340_ = v___x_328_.f1;
v___x_341_ = l___private_Lean_Util_HasConstCache_0__Lean_HasConstCache_containsUnsafe_cache___redArg___unboxed(v_e_290_, v_fst_329_, v_snd_340_);
return v___x_341_;
}
}
case 10:
{
lean_object* v_expr_342_; lean_struct_u8_o v___x_343_; uint8_t v_fst_344_; lean_object* v_snd_345_; lean_struct_u8_o v___x_346_; 
v_expr_342_ = lean_ctor_get(v_e_290_, 1);
lean_inc_ref(v_expr_342_);
v___x_343_ = l_Lean_HasConstCache_containsUnsafe___unboxed(v_declNames_289_, v_expr_342_, v_a_291_);
v_fst_344_ = v___x_343_.f0;
v_snd_345_ = v___x_343_.f1;
v___x_346_ = l___private_Lean_Util_HasConstCache_0__Lean_HasConstCache_containsUnsafe_cache___redArg___unboxed(v_e_290_, v_fst_344_, v_snd_345_);
return v___x_346_;
}
case 11:
{
lean_object* v_struct_347_; lean_struct_u8_o v___x_348_; uint8_t v_fst_349_; lean_object* v_snd_350_; lean_struct_u8_o v___x_351_; 
v_struct_347_ = lean_ctor_get(v_e_290_, 2);
lean_inc_ref(v_struct_347_);
v___x_348_ = l_Lean_HasConstCache_containsUnsafe___unboxed(v_declNames_289_, v_struct_347_, v_a_291_);
v_fst_349_ = v___x_348_.f0;
v_snd_350_ = v___x_348_.f1;
v___x_351_ = l___private_Lean_Util_HasConstCache_0__Lean_HasConstCache_containsUnsafe_cache___redArg___unboxed(v_e_290_, v_fst_349_, v_snd_350_);
return v___x_351_;
}
default: 
{
uint8_t v___x_352_; lean_struct_u8_o v___s_353_; 
lean_dec_ref(v_e_290_);
v___x_352_ = 0;
v___s_353_.f0 = v___x_352_;
v___s_353_.f1 = v_a_291_;
return v___s_353_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_HasConstCache_containsUnsafe(lean_object* v_declNames_361_, lean_object* v_e_362_, lean_object* v_a_363_){
_start:
{
lean_struct_u8_o v___r_364_; uint8_t v___f_365_; lean_object* v___f_366_; lean_object* v___x_367_; lean_object* v___y_368_; 
v___r_364_ = l_Lean_HasConstCache_containsUnsafe___unboxed(v_declNames_361_, v_e_362_, v_a_363_);
v___f_365_ = v___r_364_.f0;
v___f_366_ = v___r_364_.f1;
v___x_367_ = lean_box(v___f_365_);
v___y_368_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___y_368_, 0, v___x_367_);
lean_ctor_set(v___y_368_, 1, v___f_366_);
return v___y_368_;
}
}
LEAN_EXPORT lean_object* l_Lean_HasConstCache_containsUnsafe___unboxed___boxed(lean_object* v_declNames_369_, lean_object* v_e_370_, lean_object* v_a_371_){
_start:
{
lean_struct_u8_o v_res_372_; lean_object* v_r_373_; 
v_res_372_ = l_Lean_HasConstCache_containsUnsafe___unboxed(v_declNames_369_, v_e_370_, v_a_371_);
lean_dec_ref(v_declNames_369_);
v_r_373_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_r_373_, 0, lean_box(v_res_372_.f0));
lean_ctor_set(v_r_373_, 1, v_res_372_.f1);
return v_r_373_;
}
}
LEAN_EXPORT lean_object* l_Lean_HasConstCache_containsUnsafe___boxed(lean_object* v_declNames_374_, lean_object* v_e_375_, lean_object* v_a_376_){
_start:
{
lean_object* v_res_377_; 
v_res_377_ = l_Lean_HasConstCache_containsUnsafe(v_declNames_374_, v_e_375_, v_a_376_);
lean_dec_ref(v_declNames_374_);
return v_res_377_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_HasConstCache_containsUnsafe_spec__1(lean_object* v_00_u03b2_378_, lean_object* v_m_379_, lean_object* v_a_380_){
_start:
{
lean_object* v___x_381_; 
v___x_381_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_HasConstCache_containsUnsafe_spec__1___redArg(v_m_379_, v_a_380_);
return v___x_381_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_HasConstCache_containsUnsafe_spec__1___boxed(lean_object* v_00_u03b2_382_, lean_object* v_m_383_, lean_object* v_a_384_){
_start:
{
lean_object* v_res_385_; 
v_res_385_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_HasConstCache_containsUnsafe_spec__1(v_00_u03b2_382_, v_m_383_, v_a_384_);
lean_dec_ref(v_a_384_);
lean_dec_ref(v_m_383_);
return v_res_385_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_HasConstCache_containsUnsafe_spec__1_spec__2(lean_object* v_00_u03b2_386_, lean_object* v_a_387_, lean_object* v_x_388_){
_start:
{
lean_object* v___x_389_; 
v___x_389_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_HasConstCache_containsUnsafe_spec__1_spec__2___redArg(v_a_387_, v_x_388_);
return v___x_389_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_HasConstCache_containsUnsafe_spec__1_spec__2___boxed(lean_object* v_00_u03b2_390_, lean_object* v_a_391_, lean_object* v_x_392_){
_start:
{
lean_object* v_res_393_; 
v_res_393_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lean_HasConstCache_containsUnsafe_spec__1_spec__2(v_00_u03b2_390_, v_a_391_, v_x_392_);
lean_dec(v_x_392_);
lean_dec_ref(v_a_391_);
return v_res_393_;
}
}
lean_object* runtime_initialize_Lean_Expr(uint8_t builtin);
lean_object* runtime_initialize_Std_Data_HashMap_Raw(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Util_HasConstCache(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Expr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Data_HashMap_Raw(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Util_HasConstCache(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Expr(uint8_t builtin);
lean_object* initialize_Std_Data_HashMap_Raw(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Util_HasConstCache(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Expr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Data_HashMap_Raw(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_HasConstCache(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Util_HasConstCache(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Util_HasConstCache(builtin);
}
#ifdef __cplusplus
}
#endif
