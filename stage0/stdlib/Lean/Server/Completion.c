// Lean compiler output
// Module: Lean.Server.Completion
// Imports: public import Lean.Server.Completion.CompletionCollectors public import Std.Data.HashMap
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
typedef struct lean_struct_o_u8 { lean_object* f0; uint8_t f1; } lean_struct_o_u8;
lean_object* lean_array_get_size(lean_object*);
uint64_t lean_string_hash(lean_object*);
uint64_t lean_uint64_mix_hash(uint64_t, uint64_t);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
uint64_t l_Lean_Lsp_instHashableInsertReplaceEdit_hash(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_array_push(lean_object*, lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
uint8_t l_Lean_Lsp_instBEqInsertReplaceEdit_beq(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_uget(lean_object*, size_t);
lean_struct_o_u8 l_Lean_Server_Completion_findPrioritizedCompletionPartitionsAt___unboxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Server_CancellableM_checkCancelled(lean_object*);
lean_object* l_Lean_Server_Completion_idCompletion(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
lean_object* l_Lean_Server_Completion_dotCompletion(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Server_Completion_dotIdCompletion(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Server_Completion_fieldIdCompletion(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Server_Completion_optionCompletion(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Server_Completion_errorNameCompletion(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Server_Completion_endSectionCompletion(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
lean_object* l_Lean_Server_Completion_tacticCompletion(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Std_DHashMap_Internal_AssocList_contains___at___00__private_Lean_Server_Completion_0__Lean_Server_Completion_filterDuplicateCompletionItems_spec__0_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Std_DHashMap_Internal_AssocList_contains___at___00__private_Lean_Server_Completion_0__Lean_Server_Completion_filterDuplicateCompletionItems_spec__0_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00__private_Lean_Server_Completion_0__Lean_Server_Completion_filterDuplicateCompletionItems_spec__0___flat___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00__private_Lean_Server_Completion_0__Lean_Server_Completion_filterDuplicateCompletionItems_spec__0___flat___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00__private_Lean_Server_Completion_0__Lean_Server_Completion_filterDuplicateCompletionItems_spec__1_spec__2_spec__3___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00__private_Lean_Server_Completion_0__Lean_Server_Completion_filterDuplicateCompletionItems_spec__1_spec__2___redArg___usize(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00__private_Lean_Server_Completion_0__Lean_Server_Completion_filterDuplicateCompletionItems_spec__1_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00__private_Lean_Server_Completion_0__Lean_Server_Completion_filterDuplicateCompletionItems_spec__1_spec__2___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00__private_Lean_Server_Completion_0__Lean_Server_Completion_filterDuplicateCompletionItems_spec__1___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Server_Completion_0__Lean_Server_Completion_filterDuplicateCompletionItems_spec__2___flat(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Server_Completion_0__Lean_Server_Completion_filterDuplicateCompletionItems_spec__2___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lean_Server_Completion_0__Lean_Server_Completion_filterDuplicateCompletionItems___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Server_Completion_0__Lean_Server_Completion_filterDuplicateCompletionItems___closed__0 = (const lean_object*)&l___private_Lean_Server_Completion_0__Lean_Server_Completion_filterDuplicateCompletionItems___closed__0_value;
static lean_once_cell_t l___private_Lean_Server_Completion_0__Lean_Server_Completion_filterDuplicateCompletionItems___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Server_Completion_0__Lean_Server_Completion_filterDuplicateCompletionItems___closed__1;
static lean_once_cell_t l___private_Lean_Server_Completion_0__Lean_Server_Completion_filterDuplicateCompletionItems___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Server_Completion_0__Lean_Server_Completion_filterDuplicateCompletionItems___closed__2;
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_0__Lean_Server_Completion_filterDuplicateCompletionItems(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_0__Lean_Server_Completion_filterDuplicateCompletionItems___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00__private_Lean_Server_Completion_0__Lean_Server_Completion_filterDuplicateCompletionItems_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00__private_Lean_Server_Completion_0__Lean_Server_Completion_filterDuplicateCompletionItems_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00__private_Lean_Server_Completion_0__Lean_Server_Completion_filterDuplicateCompletionItems_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00__private_Lean_Server_Completion_0__Lean_Server_Completion_filterDuplicateCompletionItems_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00__private_Lean_Server_Completion_0__Lean_Server_Completion_filterDuplicateCompletionItems_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Server_Completion_0__Lean_Server_Completion_filterDuplicateCompletionItems_spec__2(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Server_Completion_0__Lean_Server_Completion_filterDuplicateCompletionItems_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00__private_Lean_Server_Completion_0__Lean_Server_Completion_filterDuplicateCompletionItems_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00__private_Lean_Server_Completion_0__Lean_Server_Completion_filterDuplicateCompletionItems_spec__1_spec__2_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_Completion_find_x3f_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_Completion_find_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_Completion_find_x3f_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_Completion_find_x3f_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_Completion_find_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Server_Completion_find_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Std_DHashMap_Internal_AssocList_contains___at___00__private_Lean_Server_Completion_0__Lean_Server_Completion_filterDuplicateCompletionItems_spec__0_spec__0(lean_object* v_x_1_, lean_object* v_x_2_){
_start:
{
if (lean_obj_tag(v_x_1_) == 0)
{
if (lean_obj_tag(v_x_2_) == 0)
{
uint8_t v___x_3_; 
v___x_3_ = 1;
return v___x_3_;
}
else
{
uint8_t v___x_4_; 
v___x_4_ = 0;
return v___x_4_;
}
}
else
{
if (lean_obj_tag(v_x_2_) == 0)
{
uint8_t v___x_5_; 
v___x_5_ = 0;
return v___x_5_;
}
else
{
lean_object* v_val_6_; lean_object* v_val_7_; uint8_t v___x_8_; 
v_val_6_ = lean_ctor_get(v_x_1_, 0);
v_val_7_ = lean_ctor_get(v_x_2_, 0);
v___x_8_ = l_Lean_Lsp_instBEqInsertReplaceEdit_beq(v_val_6_, v_val_7_);
return v___x_8_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Std_DHashMap_Internal_AssocList_contains___at___00__private_Lean_Server_Completion_0__Lean_Server_Completion_filterDuplicateCompletionItems_spec__0_spec__0___boxed(lean_object* v_x_9_, lean_object* v_x_10_){
_start:
{
uint8_t v_res_11_; lean_object* v_r_12_; 
v_res_11_ = l_instBEqOption_beq___at___00Std_DHashMap_Internal_AssocList_contains___at___00__private_Lean_Server_Completion_0__Lean_Server_Completion_filterDuplicateCompletionItems_spec__0_spec__0(v_x_9_, v_x_10_);
lean_dec(v_x_10_);
lean_dec(v_x_9_);
v_r_12_ = lean_box(v_res_11_);
return v_r_12_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00__private_Lean_Server_Completion_0__Lean_Server_Completion_filterDuplicateCompletionItems_spec__0___flat___redArg(lean_object* v_fst_13_, lean_object* v_snd_14_, lean_object* v_x_15_){
_start:
{
if (lean_obj_tag(v_x_15_) == 0)
{
uint8_t v___x_16_; 
v___x_16_ = 0;
return v___x_16_;
}
else
{
lean_object* v_key_17_; lean_object* v_tail_18_; lean_object* v_fst_19_; lean_object* v_snd_20_; uint8_t v___x_21_; 
v_key_17_ = lean_ctor_get(v_x_15_, 0);
v_tail_18_ = lean_ctor_get(v_x_15_, 2);
v_fst_19_ = lean_ctor_get(v_key_17_, 0);
v_snd_20_ = lean_ctor_get(v_key_17_, 1);
v___x_21_ = lean_string_dec_eq(v_fst_19_, v_fst_13_);
if (v___x_21_ == 0)
{
v_x_15_ = v_tail_18_;
goto _start;
}
else
{
uint8_t v___x_23_; 
v___x_23_ = l_instBEqOption_beq___at___00Std_DHashMap_Internal_AssocList_contains___at___00__private_Lean_Server_Completion_0__Lean_Server_Completion_filterDuplicateCompletionItems_spec__0_spec__0(v_snd_20_, v_snd_14_);
if (v___x_23_ == 0)
{
v_x_15_ = v_tail_18_;
goto _start;
}
else
{
return v___x_23_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00__private_Lean_Server_Completion_0__Lean_Server_Completion_filterDuplicateCompletionItems_spec__0___flat___redArg___boxed(lean_object* v_fst_25_, lean_object* v_snd_26_, lean_object* v_x_27_){
_start:
{
uint8_t v_res_28_; lean_object* v_r_29_; 
v_res_28_ = l_Std_DHashMap_Internal_AssocList_contains___at___00__private_Lean_Server_Completion_0__Lean_Server_Completion_filterDuplicateCompletionItems_spec__0___flat___redArg(v_fst_25_, v_snd_26_, v_x_27_);
lean_dec(v_x_27_);
lean_dec(v_snd_26_);
lean_dec_ref(v_fst_25_);
v_r_29_ = lean_box(v_res_28_);
return v_r_29_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00__private_Lean_Server_Completion_0__Lean_Server_Completion_filterDuplicateCompletionItems_spec__1_spec__2_spec__3___redArg(lean_object* v_x_30_, lean_object* v_x_31_){
_start:
{
if (lean_obj_tag(v_x_31_) == 0)
{
return v_x_30_;
}
else
{
lean_object* v_key_32_; lean_object* v_value_33_; lean_object* v_tail_34_; lean_object* v___x_36_; uint8_t v_isShared_37_; uint8_t v_isSharedCheck_67_; 
v_key_32_ = lean_ctor_get(v_x_31_, 0);
v_value_33_ = lean_ctor_get(v_x_31_, 1);
v_tail_34_ = lean_ctor_get(v_x_31_, 2);
v_isSharedCheck_67_ = !lean_is_exclusive(v_x_31_);
if (v_isSharedCheck_67_ == 0)
{
v___x_36_ = v_x_31_;
v_isShared_37_ = v_isSharedCheck_67_;
goto v_resetjp_35_;
}
else
{
lean_inc(v_tail_34_);
lean_inc(v_value_33_);
lean_inc(v_key_32_);
lean_dec(v_x_31_);
v___x_36_ = lean_box(0);
v_isShared_37_ = v_isSharedCheck_67_;
goto v_resetjp_35_;
}
v_resetjp_35_:
{
lean_object* v_fst_38_; lean_object* v_snd_39_; lean_object* v___x_40_; uint64_t v___x_41_; uint64_t v___y_43_; 
v_fst_38_ = lean_ctor_get(v_key_32_, 0);
v_snd_39_ = lean_ctor_get(v_key_32_, 1);
v___x_40_ = lean_array_get_size(v_x_30_);
v___x_41_ = lean_string_hash(v_fst_38_);
if (lean_obj_tag(v_snd_39_) == 0)
{
uint64_t v___x_62_; 
v___x_62_ = 11ULL;
v___y_43_ = v___x_62_;
goto v___jp_42_;
}
else
{
lean_object* v_val_63_; uint64_t v___x_64_; uint64_t v___x_65_; uint64_t v___x_66_; 
v_val_63_ = lean_ctor_get(v_snd_39_, 0);
v___x_64_ = l_Lean_Lsp_instHashableInsertReplaceEdit_hash(v_val_63_);
v___x_65_ = 13ULL;
v___x_66_ = lean_uint64_mix_hash(v___x_64_, v___x_65_);
v___y_43_ = v___x_66_;
goto v___jp_42_;
}
v___jp_42_:
{
uint64_t v___x_44_; uint64_t v___x_45_; uint64_t v___x_46_; uint64_t v_fold_47_; uint64_t v___x_48_; uint64_t v___x_49_; uint64_t v___x_50_; size_t v___x_51_; size_t v___x_52_; size_t v___x_53_; size_t v___x_54_; size_t v___x_55_; lean_object* v___x_56_; lean_object* v___x_58_; 
v___x_44_ = lean_uint64_mix_hash(v___x_41_, v___y_43_);
v___x_45_ = 32ULL;
v___x_46_ = lean_uint64_shift_right(v___x_44_, v___x_45_);
v_fold_47_ = lean_uint64_xor(v___x_44_, v___x_46_);
v___x_48_ = 16ULL;
v___x_49_ = lean_uint64_shift_right(v_fold_47_, v___x_48_);
v___x_50_ = lean_uint64_xor(v_fold_47_, v___x_49_);
v___x_51_ = lean_uint64_to_usize(v___x_50_);
v___x_52_ = lean_usize_of_nat(v___x_40_);
v___x_53_ = ((size_t)1ULL);
v___x_54_ = lean_usize_sub(v___x_52_, v___x_53_);
v___x_55_ = lean_usize_land(v___x_51_, v___x_54_);
v___x_56_ = lean_array_uget_borrowed(v_x_30_, v___x_55_);
lean_inc(v___x_56_);
if (v_isShared_37_ == 0)
{
lean_ctor_set(v___x_36_, 2, v___x_56_);
v___x_58_ = v___x_36_;
goto v_reusejp_57_;
}
else
{
lean_object* v_reuseFailAlloc_61_; 
v_reuseFailAlloc_61_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_61_, 0, v_key_32_);
lean_ctor_set(v_reuseFailAlloc_61_, 1, v_value_33_);
lean_ctor_set(v_reuseFailAlloc_61_, 2, v___x_56_);
v___x_58_ = v_reuseFailAlloc_61_;
goto v_reusejp_57_;
}
v_reusejp_57_:
{
lean_object* v___x_59_; 
v___x_59_ = lean_array_uset(v_x_30_, v___x_55_, v___x_58_);
v_x_30_ = v___x_59_;
v_x_31_ = v_tail_34_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00__private_Lean_Server_Completion_0__Lean_Server_Completion_filterDuplicateCompletionItems_spec__1_spec__2___redArg___usize(size_t v_i_68_, lean_object* v_source_69_, lean_object* v_target_70_){
_start:
{
size_t v___x_71_; uint8_t v___x_72_; 
v___x_71_ = lean_array_size(v_source_69_);
v___x_72_ = lean_usize_dec_lt(v_i_68_, v___x_71_);
if (v___x_72_ == 0)
{
lean_dec_ref(v_source_69_);
return v_target_70_;
}
else
{
lean_object* v_es_73_; lean_object* v___x_74_; lean_object* v_source_75_; lean_object* v_target_76_; size_t v___x_77_; size_t v___x_78_; 
v_es_73_ = lean_array_uget(v_source_69_, v_i_68_);
v___x_74_ = lean_box(0);
v_source_75_ = lean_array_uset(v_source_69_, v_i_68_, v___x_74_);
v_target_76_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00__private_Lean_Server_Completion_0__Lean_Server_Completion_filterDuplicateCompletionItems_spec__1_spec__2_spec__3___redArg(v_target_70_, v_es_73_);
v___x_77_ = ((size_t)1ULL);
v___x_78_ = lean_usize_add(v_i_68_, v___x_77_);
v_i_68_ = v___x_78_;
v_source_69_ = v_source_75_;
v_target_70_ = v_target_76_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00__private_Lean_Server_Completion_0__Lean_Server_Completion_filterDuplicateCompletionItems_spec__1_spec__2___redArg(lean_object* v_i_80_, lean_object* v_source_81_, lean_object* v_target_82_){
_start:
{
uint8_t v___x_83_; 
v___x_83_ = lean_is_scalar(v_i_80_);
if (v___x_83_ == 0)
{
lean_object* v___x_84_; uint8_t v___x_85_; 
v___x_84_ = lean_array_get_size(v_source_81_);
v___x_85_ = lean_nat_dec_lt(v_i_80_, v___x_84_);
if (v___x_85_ == 0)
{
lean_dec_ref(v_source_81_);
lean_dec(v_i_80_);
return v_target_82_;
}
else
{
lean_object* v_es_86_; lean_object* v___x_87_; lean_object* v_source_88_; lean_object* v_target_89_; lean_object* v___x_90_; lean_object* v___x_91_; 
v_es_86_ = lean_array_fget(v_source_81_, v_i_80_);
v___x_87_ = lean_box(0);
v_source_88_ = lean_array_fset(v_source_81_, v_i_80_, v___x_87_);
v_target_89_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00__private_Lean_Server_Completion_0__Lean_Server_Completion_filterDuplicateCompletionItems_spec__1_spec__2_spec__3___redArg(v_target_82_, v_es_86_);
v___x_90_ = lean_unsigned_to_nat(1u);
v___x_91_ = lean_nat_add(v_i_80_, v___x_90_);
lean_dec(v_i_80_);
v_i_80_ = v___x_91_;
v_source_81_ = v_source_88_;
v_target_82_ = v_target_89_;
goto _start;
}
}
else
{
size_t v___x_93_; lean_object* v___x_94_; 
v___x_93_ = lean_usize_of_nat(v_i_80_);
lean_dec(v_i_80_);
v___x_94_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00__private_Lean_Server_Completion_0__Lean_Server_Completion_filterDuplicateCompletionItems_spec__1_spec__2___redArg___usize(v___x_93_, v_source_81_, v_target_82_);
return v___x_94_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00__private_Lean_Server_Completion_0__Lean_Server_Completion_filterDuplicateCompletionItems_spec__1_spec__2___redArg___usize___boxed(lean_object* v_i_95_, lean_object* v_source_96_, lean_object* v_target_97_){
_start:
{
size_t v_i_boxed_98_; lean_object* v_res_99_; 
v_i_boxed_98_ = lean_unbox_usize(v_i_95_);
lean_dec(v_i_95_);
v_res_99_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00__private_Lean_Server_Completion_0__Lean_Server_Completion_filterDuplicateCompletionItems_spec__1_spec__2___redArg___usize(v_i_boxed_98_, v_source_96_, v_target_97_);
return v_res_99_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00__private_Lean_Server_Completion_0__Lean_Server_Completion_filterDuplicateCompletionItems_spec__1___redArg(lean_object* v_data_100_){
_start:
{
lean_object* v___x_101_; lean_object* v___x_102_; lean_object* v_nbuckets_103_; lean_object* v___x_104_; lean_object* v___x_105_; lean_object* v___x_106_; lean_object* v___x_107_; lean_object* v___x_108_; 
v___x_101_ = lean_array_get_size(v_data_100_);
v___x_102_ = lean_unsigned_to_nat(2u);
v_nbuckets_103_ = lean_nat_mul(v___x_101_, v___x_102_);
v___x_104_ = lean_unsigned_to_nat(0u);
v___x_105_ = lean_box(0);
v___x_106_ = lean_mk_array(v_nbuckets_103_, v___x_105_);
v___x_107_ = lean_array_propagate_mark(v_data_100_, v___x_106_);
v___x_108_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00__private_Lean_Server_Completion_0__Lean_Server_Completion_filterDuplicateCompletionItems_spec__1_spec__2___redArg(v___x_104_, v_data_100_, v___x_107_);
return v___x_108_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Server_Completion_0__Lean_Server_Completion_filterDuplicateCompletionItems_spec__2___flat(lean_object* v_as_109_, size_t v_sz_110_, size_t v_i_111_, lean_object* v_fst_112_, lean_object* v_snd_113_){
_start:
{
uint8_t v___x_114_; 
v___x_114_ = lean_usize_dec_lt(v_i_111_, v_sz_110_);
if (v___x_114_ == 0)
{
lean_object* v___s_115_; 
v___s_115_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___s_115_, 0, v_fst_112_);
lean_ctor_set(v___s_115_, 1, v_snd_113_);
return v___s_115_;
}
else
{
lean_object* v_size_116_; lean_object* v_buckets_117_; lean_object* v_a_118_; lean_object* v_label_119_; lean_object* v_textEdit_x3f_120_; lean_object* v___f_122_; lean_object* v___f_123_; lean_object* v_snd_128_; lean_object* v___x_130_; lean_object* v___x_131_; uint64_t v___x_132_; uint64_t v___y_134_; 
v_size_116_ = lean_ctor_get(v_snd_113_, 0);
v_buckets_117_ = lean_ctor_get(v_snd_113_, 1);
v_a_118_ = lean_array_uget_borrowed(v_as_109_, v_i_111_);
v_label_119_ = lean_ctor_get(v_a_118_, 0);
v_textEdit_x3f_120_ = lean_ctor_get(v_a_118_, 4);
lean_inc(v_textEdit_x3f_120_);
lean_inc_ref(v_label_119_);
v___x_130_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_130_, 0, v_label_119_);
lean_ctor_set(v___x_130_, 1, v_textEdit_x3f_120_);
v___x_131_ = lean_array_get_size(v_buckets_117_);
v___x_132_ = lean_string_hash(v_label_119_);
if (lean_obj_tag(v_textEdit_x3f_120_) == 0)
{
uint64_t v___x_173_; 
v___x_173_ = 11ULL;
v___y_134_ = v___x_173_;
goto v___jp_133_;
}
else
{
lean_object* v_val_174_; uint64_t v___x_175_; uint64_t v___x_176_; uint64_t v___x_177_; 
v_val_174_ = lean_ctor_get(v_textEdit_x3f_120_, 0);
v___x_175_ = l_Lean_Lsp_instHashableInsertReplaceEdit_hash(v_val_174_);
v___x_176_ = 13ULL;
v___x_177_ = lean_uint64_mix_hash(v___x_175_, v___x_176_);
v___y_134_ = v___x_177_;
goto v___jp_133_;
}
v___jp_121_:
{
size_t v___x_124_; size_t v___x_125_; 
v___x_124_ = ((size_t)1ULL);
v___x_125_ = lean_usize_add(v_i_111_, v___x_124_);
v_i_111_ = v___x_125_;
v_fst_112_ = v___f_122_;
v_snd_113_ = v___f_123_;
goto _start;
}
v___jp_127_:
{
lean_object* v___x_129_; 
lean_inc(v_a_118_);
v___x_129_ = lean_array_push(v_fst_112_, v_a_118_);
v___f_122_ = v___x_129_;
v___f_123_ = v_snd_128_;
goto v___jp_121_;
}
v___jp_133_:
{
uint64_t v___x_135_; uint64_t v___x_136_; uint64_t v___x_137_; uint64_t v_fold_138_; uint64_t v___x_139_; uint64_t v___x_140_; uint64_t v___x_141_; size_t v___x_142_; size_t v___x_143_; size_t v___x_144_; size_t v___x_145_; size_t v___x_146_; lean_object* v_bkt_147_; uint8_t v___x_148_; 
v___x_135_ = lean_uint64_mix_hash(v___x_132_, v___y_134_);
v___x_136_ = 32ULL;
v___x_137_ = lean_uint64_shift_right(v___x_135_, v___x_136_);
v_fold_138_ = lean_uint64_xor(v___x_135_, v___x_137_);
v___x_139_ = 16ULL;
v___x_140_ = lean_uint64_shift_right(v_fold_138_, v___x_139_);
v___x_141_ = lean_uint64_xor(v_fold_138_, v___x_140_);
v___x_142_ = lean_uint64_to_usize(v___x_141_);
v___x_143_ = lean_usize_of_nat(v___x_131_);
v___x_144_ = ((size_t)1ULL);
v___x_145_ = lean_usize_sub(v___x_143_, v___x_144_);
v___x_146_ = lean_usize_land(v___x_142_, v___x_145_);
v_bkt_147_ = lean_array_uget_borrowed(v_buckets_117_, v___x_146_);
v___x_148_ = l_Std_DHashMap_Internal_AssocList_contains___at___00__private_Lean_Server_Completion_0__Lean_Server_Completion_filterDuplicateCompletionItems_spec__0___flat___redArg(v_label_119_, v_textEdit_x3f_120_, v_bkt_147_);
if (v___x_148_ == 0)
{
lean_object* v___x_150_; uint8_t v_isShared_151_; uint8_t v_isSharedCheck_170_; 
lean_inc_ref(v_buckets_117_);
lean_inc(v_size_116_);
v_isSharedCheck_170_ = !lean_is_exclusive(v_snd_113_);
if (v_isSharedCheck_170_ == 0)
{
lean_object* v_unused_171_; lean_object* v_unused_172_; 
v_unused_171_ = lean_ctor_get(v_snd_113_, 1);
lean_dec(v_unused_171_);
v_unused_172_ = lean_ctor_get(v_snd_113_, 0);
lean_dec(v_unused_172_);
v___x_150_ = v_snd_113_;
v_isShared_151_ = v_isSharedCheck_170_;
goto v_resetjp_149_;
}
else
{
lean_dec(v_snd_113_);
v___x_150_ = lean_box(0);
v_isShared_151_ = v_isSharedCheck_170_;
goto v_resetjp_149_;
}
v_resetjp_149_:
{
lean_object* v___x_152_; lean_object* v___x_153_; lean_object* v_size_x27_154_; lean_object* v___x_155_; lean_object* v_buckets_x27_156_; lean_object* v___x_157_; lean_object* v___x_158_; lean_object* v___x_159_; lean_object* v___x_160_; lean_object* v___x_161_; uint8_t v___x_162_; 
v___x_152_ = lean_box(0);
v___x_153_ = lean_unsigned_to_nat(1u);
v_size_x27_154_ = lean_nat_add(v_size_116_, v___x_153_);
lean_dec(v_size_116_);
lean_inc(v_bkt_147_);
v___x_155_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_155_, 0, v___x_130_);
lean_ctor_set(v___x_155_, 1, v___x_152_);
lean_ctor_set(v___x_155_, 2, v_bkt_147_);
v_buckets_x27_156_ = lean_array_uset(v_buckets_117_, v___x_146_, v___x_155_);
v___x_157_ = lean_unsigned_to_nat(4u);
v___x_158_ = lean_nat_mul(v_size_x27_154_, v___x_157_);
v___x_159_ = lean_unsigned_to_nat(3u);
v___x_160_ = lean_nat_div(v___x_158_, v___x_159_);
lean_dec(v___x_158_);
v___x_161_ = lean_array_get_size(v_buckets_x27_156_);
v___x_162_ = lean_nat_dec_le(v___x_160_, v___x_161_);
lean_dec(v___x_160_);
if (v___x_162_ == 0)
{
lean_object* v_val_163_; lean_object* v___x_165_; 
v_val_163_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00__private_Lean_Server_Completion_0__Lean_Server_Completion_filterDuplicateCompletionItems_spec__1___redArg(v_buckets_x27_156_);
if (v_isShared_151_ == 0)
{
lean_ctor_set(v___x_150_, 1, v_val_163_);
lean_ctor_set(v___x_150_, 0, v_size_x27_154_);
v___x_165_ = v___x_150_;
goto v_reusejp_164_;
}
else
{
lean_object* v_reuseFailAlloc_166_; 
v_reuseFailAlloc_166_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_166_, 0, v_size_x27_154_);
lean_ctor_set(v_reuseFailAlloc_166_, 1, v_val_163_);
v___x_165_ = v_reuseFailAlloc_166_;
goto v_reusejp_164_;
}
v_reusejp_164_:
{
v_snd_128_ = v___x_165_;
goto v___jp_127_;
}
}
else
{
lean_object* v___x_168_; 
if (v_isShared_151_ == 0)
{
lean_ctor_set(v___x_150_, 1, v_buckets_x27_156_);
lean_ctor_set(v___x_150_, 0, v_size_x27_154_);
v___x_168_ = v___x_150_;
goto v_reusejp_167_;
}
else
{
lean_object* v_reuseFailAlloc_169_; 
v_reuseFailAlloc_169_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_169_, 0, v_size_x27_154_);
lean_ctor_set(v_reuseFailAlloc_169_, 1, v_buckets_x27_156_);
v___x_168_ = v_reuseFailAlloc_169_;
goto v_reusejp_167_;
}
v_reusejp_167_:
{
v_snd_128_ = v___x_168_;
goto v___jp_127_;
}
}
}
}
else
{
lean_dec_ref_known(v___x_130_, 2);
v___f_122_ = v_fst_112_;
v___f_123_ = v_snd_113_;
goto v___jp_121_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Server_Completion_0__Lean_Server_Completion_filterDuplicateCompletionItems_spec__2___flat___boxed(lean_object* v_as_178_, lean_object* v_sz_179_, lean_object* v_i_180_, lean_object* v_fst_181_, lean_object* v_snd_182_){
_start:
{
size_t v_sz_boxed_183_; size_t v_i_boxed_184_; lean_object* v_res_185_; 
v_sz_boxed_183_ = lean_unbox_usize(v_sz_179_);
lean_dec(v_sz_179_);
v_i_boxed_184_ = lean_unbox_usize(v_i_180_);
lean_dec(v_i_180_);
v_res_185_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Server_Completion_0__Lean_Server_Completion_filterDuplicateCompletionItems_spec__2___flat(v_as_178_, v_sz_boxed_183_, v_i_boxed_184_, v_fst_181_, v_snd_182_);
lean_dec_ref(v_as_178_);
return v_res_185_;
}
}
static lean_object* _init_l___private_Lean_Server_Completion_0__Lean_Server_Completion_filterDuplicateCompletionItems___closed__1(void){
_start:
{
lean_object* v___x_188_; lean_object* v___x_189_; lean_object* v___x_190_; 
v___x_188_ = lean_box(0);
v___x_189_ = lean_unsigned_to_nat(16u);
v___x_190_ = lean_mk_array(v___x_189_, v___x_188_);
return v___x_190_;
}
}
static lean_object* _init_l___private_Lean_Server_Completion_0__Lean_Server_Completion_filterDuplicateCompletionItems___closed__2(void){
_start:
{
lean_object* v___x_191_; lean_object* v___x_192_; lean_object* v_index_193_; 
v___x_191_ = lean_obj_once(&l___private_Lean_Server_Completion_0__Lean_Server_Completion_filterDuplicateCompletionItems___closed__1, &l___private_Lean_Server_Completion_0__Lean_Server_Completion_filterDuplicateCompletionItems___closed__1_once, _init_l___private_Lean_Server_Completion_0__Lean_Server_Completion_filterDuplicateCompletionItems___closed__1);
v___x_192_ = lean_unsigned_to_nat(0u);
v_index_193_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_index_193_, 0, v___x_192_);
lean_ctor_set(v_index_193_, 1, v___x_191_);
return v_index_193_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_0__Lean_Server_Completion_filterDuplicateCompletionItems(lean_object* v_items_194_){
_start:
{
lean_object* v_r_195_; lean_object* v_index_196_; size_t v_sz_197_; size_t v___x_198_; lean_object* v___x_199_; lean_object* v_fst_200_; 
v_r_195_ = ((lean_object*)(l___private_Lean_Server_Completion_0__Lean_Server_Completion_filterDuplicateCompletionItems___closed__0));
v_index_196_ = lean_obj_once(&l___private_Lean_Server_Completion_0__Lean_Server_Completion_filterDuplicateCompletionItems___closed__2, &l___private_Lean_Server_Completion_0__Lean_Server_Completion_filterDuplicateCompletionItems___closed__2_once, _init_l___private_Lean_Server_Completion_0__Lean_Server_Completion_filterDuplicateCompletionItems___closed__2);
v_sz_197_ = lean_array_size(v_items_194_);
v___x_198_ = ((size_t)0ULL);
v___x_199_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Server_Completion_0__Lean_Server_Completion_filterDuplicateCompletionItems_spec__2___flat(v_items_194_, v_sz_197_, v___x_198_, v_r_195_, v_index_196_);
v_fst_200_ = lean_ctor_get(v___x_199_, 0);
lean_inc(v_fst_200_);
lean_dec_ref(v___x_199_);
return v_fst_200_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Server_Completion_0__Lean_Server_Completion_filterDuplicateCompletionItems___boxed(lean_object* v_items_201_){
_start:
{
lean_object* v_res_202_; 
v_res_202_ = l___private_Lean_Server_Completion_0__Lean_Server_Completion_filterDuplicateCompletionItems(v_items_201_);
lean_dec_ref(v_items_201_);
return v_res_202_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00__private_Lean_Server_Completion_0__Lean_Server_Completion_filterDuplicateCompletionItems_spec__0___flat(lean_object* v_00_u03b2_203_, lean_object* v_fst_204_, lean_object* v_snd_205_, lean_object* v_x_206_){
_start:
{
uint8_t v___x_207_; 
v___x_207_ = l_Std_DHashMap_Internal_AssocList_contains___at___00__private_Lean_Server_Completion_0__Lean_Server_Completion_filterDuplicateCompletionItems_spec__0___flat___redArg(v_fst_204_, v_snd_205_, v_x_206_);
return v___x_207_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00__private_Lean_Server_Completion_0__Lean_Server_Completion_filterDuplicateCompletionItems_spec__0___flat___boxed(lean_object* v_00_u03b2_208_, lean_object* v_fst_209_, lean_object* v_snd_210_, lean_object* v_x_211_){
_start:
{
uint8_t v_res_212_; lean_object* v_r_213_; 
v_res_212_ = l_Std_DHashMap_Internal_AssocList_contains___at___00__private_Lean_Server_Completion_0__Lean_Server_Completion_filterDuplicateCompletionItems_spec__0___flat(v_00_u03b2_208_, v_fst_209_, v_snd_210_, v_x_211_);
lean_dec(v_x_211_);
lean_dec(v_snd_210_);
lean_dec_ref(v_fst_209_);
v_r_213_ = lean_box(v_res_212_);
return v_r_213_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00__private_Lean_Server_Completion_0__Lean_Server_Completion_filterDuplicateCompletionItems_spec__0(lean_object* v_00_u03b2_214_, lean_object* v_a_215_, lean_object* v_x_216_){
_start:
{
lean_object* v___f_217_; lean_object* v___f_218_; uint8_t v___x_219_; 
v___f_217_ = lean_ctor_get(v_a_215_, 0);
v___f_218_ = lean_ctor_get(v_a_215_, 1);
v___x_219_ = l_Std_DHashMap_Internal_AssocList_contains___at___00__private_Lean_Server_Completion_0__Lean_Server_Completion_filterDuplicateCompletionItems_spec__0___flat___redArg(v___f_217_, v___f_218_, v_x_216_);
return v___x_219_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00__private_Lean_Server_Completion_0__Lean_Server_Completion_filterDuplicateCompletionItems_spec__0___boxed(lean_object* v_00_u03b2_220_, lean_object* v_a_221_, lean_object* v_x_222_){
_start:
{
uint8_t v_res_223_; lean_object* v_r_224_; 
v_res_223_ = l_Std_DHashMap_Internal_AssocList_contains___at___00__private_Lean_Server_Completion_0__Lean_Server_Completion_filterDuplicateCompletionItems_spec__0(v_00_u03b2_220_, v_a_221_, v_x_222_);
lean_dec(v_x_222_);
lean_dec_ref(v_a_221_);
v_r_224_ = lean_box(v_res_223_);
return v_r_224_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00__private_Lean_Server_Completion_0__Lean_Server_Completion_filterDuplicateCompletionItems_spec__1(lean_object* v_00_u03b2_225_, lean_object* v_data_226_){
_start:
{
lean_object* v___x_227_; 
v___x_227_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00__private_Lean_Server_Completion_0__Lean_Server_Completion_filterDuplicateCompletionItems_spec__1___redArg(v_data_226_);
return v___x_227_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Server_Completion_0__Lean_Server_Completion_filterDuplicateCompletionItems_spec__2(lean_object* v_as_228_, size_t v_sz_229_, size_t v_i_230_, lean_object* v_b_231_){
_start:
{
lean_object* v___f_232_; lean_object* v___f_233_; lean_object* v___x_234_; 
v___f_232_ = lean_ctor_get(v_b_231_, 0);
lean_inc(v___f_232_);
v___f_233_ = lean_ctor_get(v_b_231_, 1);
lean_inc(v___f_233_);
lean_dec_ref(v_b_231_);
v___x_234_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Server_Completion_0__Lean_Server_Completion_filterDuplicateCompletionItems_spec__2___flat(v_as_228_, v_sz_229_, v_i_230_, v___f_232_, v___f_233_);
return v___x_234_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Server_Completion_0__Lean_Server_Completion_filterDuplicateCompletionItems_spec__2___boxed(lean_object* v_as_235_, lean_object* v_sz_236_, lean_object* v_i_237_, lean_object* v_b_238_){
_start:
{
size_t v_sz_boxed_239_; size_t v_i_boxed_240_; lean_object* v_res_241_; 
v_sz_boxed_239_ = lean_unbox_usize(v_sz_236_);
lean_dec(v_sz_236_);
v_i_boxed_240_ = lean_unbox_usize(v_i_237_);
lean_dec(v_i_237_);
v_res_241_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Server_Completion_0__Lean_Server_Completion_filterDuplicateCompletionItems_spec__2(v_as_235_, v_sz_boxed_239_, v_i_boxed_240_, v_b_238_);
lean_dec_ref(v_as_235_);
return v_res_241_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00__private_Lean_Server_Completion_0__Lean_Server_Completion_filterDuplicateCompletionItems_spec__1_spec__2(lean_object* v_00_u03b2_242_, lean_object* v_i_243_, lean_object* v_source_244_, lean_object* v_target_245_){
_start:
{
lean_object* v___x_246_; 
v___x_246_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00__private_Lean_Server_Completion_0__Lean_Server_Completion_filterDuplicateCompletionItems_spec__1_spec__2___redArg(v_i_243_, v_source_244_, v_target_245_);
return v___x_246_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00__private_Lean_Server_Completion_0__Lean_Server_Completion_filterDuplicateCompletionItems_spec__1_spec__2_spec__3(lean_object* v_00_u03b2_247_, lean_object* v_x_248_, lean_object* v_x_249_){
_start:
{
lean_object* v___x_250_; 
v___x_250_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00__private_Lean_Server_Completion_0__Lean_Server_Completion_filterDuplicateCompletionItems_spec__1_spec__2_spec__3___redArg(v_x_248_, v_x_249_);
return v___x_250_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_Completion_find_x3f_spec__0(lean_object* v_uri_251_, lean_object* v_pos_252_, lean_object* v_caps_253_, lean_object* v_as_254_, size_t v_sz_255_, size_t v_i_256_, lean_object* v_b_257_, lean_object* v___y_258_){
_start:
{
uint8_t v___x_260_; 
v___x_260_ = lean_usize_dec_lt(v_i_256_, v_sz_255_);
if (v___x_260_ == 0)
{
lean_object* v___x_261_; lean_object* v___x_262_; 
lean_dec_ref(v_caps_253_);
lean_dec_ref(v_pos_252_);
lean_dec_ref(v_uri_251_);
v___x_261_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_261_, 0, v_b_257_);
v___x_262_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_262_, 0, v___x_261_);
return v___x_262_;
}
else
{
lean_object* v_a_263_; lean_object* v_fst_264_; lean_object* v_snd_265_; lean_object* v_a_267_; lean_object* v_completions_271_; lean_object* v_allCompletions_276_; lean_object* v___x_277_; 
v_a_263_ = lean_array_uget_borrowed(v_as_254_, v_i_256_);
v_fst_264_ = lean_ctor_get(v_a_263_, 0);
v_snd_265_ = lean_ctor_get(v_a_263_, 1);
v_allCompletions_276_ = ((lean_object*)(l___private_Lean_Server_Completion_0__Lean_Server_Completion_filterDuplicateCompletionItems___closed__0));
v___x_277_ = l_Lean_Server_CancellableM_checkCancelled(v___y_258_);
if (lean_obj_tag(v___x_277_) == 0)
{
lean_object* v_a_278_; 
v_a_278_ = lean_ctor_get(v___x_277_, 0);
lean_inc(v_a_278_);
lean_dec_ref_known(v___x_277_, 1);
if (lean_obj_tag(v_a_278_) == 0)
{
lean_object* v_a_279_; 
lean_dec_ref(v_b_257_);
lean_dec_ref(v_caps_253_);
lean_dec_ref(v_pos_252_);
lean_dec_ref(v_uri_251_);
v_a_279_ = lean_ctor_get(v_a_278_, 0);
lean_inc(v_a_279_);
lean_dec_ref_known(v_a_278_, 1);
v_a_267_ = v_a_279_;
goto v___jp_266_;
}
else
{
lean_object* v_info_280_; 
lean_dec_ref_known(v_a_278_, 1);
v_info_280_ = lean_ctor_get(v_fst_264_, 2);
switch(lean_obj_tag(v_info_280_))
{
case 1:
{
lean_object* v_hoverInfo_281_; lean_object* v_ctx_282_; lean_object* v_stx_283_; lean_object* v_id_284_; uint8_t v_danglingDot_285_; lean_object* v_lctx_286_; lean_object* v___x_287_; 
v_hoverInfo_281_ = lean_ctor_get(v_fst_264_, 0);
v_ctx_282_ = lean_ctor_get(v_fst_264_, 1);
v_stx_283_ = lean_ctor_get(v_info_280_, 0);
v_id_284_ = lean_ctor_get(v_info_280_, 1);
v_danglingDot_285_ = lean_ctor_get_uint8(v_info_280_, sizeof(void*)*4);
v_lctx_286_ = lean_ctor_get(v_info_280_, 2);
lean_inc(v_hoverInfo_281_);
lean_inc(v_id_284_);
lean_inc(v_stx_283_);
lean_inc_ref(v_lctx_286_);
lean_inc_ref(v_ctx_282_);
lean_inc(v_snd_265_);
lean_inc_ref(v_pos_252_);
lean_inc_ref(v_uri_251_);
v___x_287_ = l_Lean_Server_Completion_idCompletion(v_uri_251_, v_pos_252_, v_snd_265_, v_ctx_282_, v_lctx_286_, v_stx_283_, v_id_284_, v_hoverInfo_281_, v_danglingDot_285_, v___y_258_);
if (lean_obj_tag(v___x_287_) == 0)
{
lean_object* v_a_288_; 
v_a_288_ = lean_ctor_get(v___x_287_, 0);
lean_inc(v_a_288_);
lean_dec_ref_known(v___x_287_, 1);
if (lean_obj_tag(v_a_288_) == 0)
{
lean_object* v_a_289_; 
lean_dec_ref(v_b_257_);
lean_dec_ref(v_caps_253_);
lean_dec_ref(v_pos_252_);
lean_dec_ref(v_uri_251_);
v_a_289_ = lean_ctor_get(v_a_288_, 0);
lean_inc(v_a_289_);
lean_dec_ref_known(v_a_288_, 1);
v_a_267_ = v_a_289_;
goto v___jp_266_;
}
else
{
lean_object* v_a_290_; 
v_a_290_ = lean_ctor_get(v_a_288_, 0);
lean_inc(v_a_290_);
lean_dec_ref_known(v_a_288_, 1);
v_completions_271_ = v_a_290_;
goto v___jp_270_;
}
}
else
{
lean_dec_ref(v_b_257_);
lean_dec_ref(v_caps_253_);
lean_dec_ref(v_pos_252_);
lean_dec_ref(v_uri_251_);
return v___x_287_;
}
}
case 0:
{
lean_object* v_ctx_291_; lean_object* v_termInfo_292_; lean_object* v___x_293_; 
v_ctx_291_ = lean_ctor_get(v_fst_264_, 1);
v_termInfo_292_ = lean_ctor_get(v_info_280_, 0);
lean_inc_ref(v_termInfo_292_);
lean_inc_ref(v_ctx_291_);
lean_inc(v_snd_265_);
lean_inc_ref(v_pos_252_);
lean_inc_ref(v_uri_251_);
v___x_293_ = l_Lean_Server_Completion_dotCompletion(v_uri_251_, v_pos_252_, v_snd_265_, v_ctx_291_, v_termInfo_292_, v___y_258_);
if (lean_obj_tag(v___x_293_) == 0)
{
lean_object* v_a_294_; 
v_a_294_ = lean_ctor_get(v___x_293_, 0);
lean_inc(v_a_294_);
lean_dec_ref_known(v___x_293_, 1);
if (lean_obj_tag(v_a_294_) == 0)
{
lean_object* v_a_295_; 
lean_dec_ref(v_b_257_);
lean_dec_ref(v_caps_253_);
lean_dec_ref(v_pos_252_);
lean_dec_ref(v_uri_251_);
v_a_295_ = lean_ctor_get(v_a_294_, 0);
lean_inc(v_a_295_);
lean_dec_ref_known(v_a_294_, 1);
v_a_267_ = v_a_295_;
goto v___jp_266_;
}
else
{
lean_object* v_a_296_; 
v_a_296_ = lean_ctor_get(v_a_294_, 0);
lean_inc(v_a_296_);
lean_dec_ref_known(v_a_294_, 1);
v_completions_271_ = v_a_296_;
goto v___jp_270_;
}
}
else
{
lean_dec_ref(v_b_257_);
lean_dec_ref(v_caps_253_);
lean_dec_ref(v_pos_252_);
lean_dec_ref(v_uri_251_);
return v___x_293_;
}
}
case 2:
{
lean_object* v_ctx_297_; lean_object* v_id_298_; lean_object* v_lctx_299_; lean_object* v_expectedType_x3f_300_; lean_object* v___x_301_; 
v_ctx_297_ = lean_ctor_get(v_fst_264_, 1);
v_id_298_ = lean_ctor_get(v_info_280_, 1);
v_lctx_299_ = lean_ctor_get(v_info_280_, 2);
v_expectedType_x3f_300_ = lean_ctor_get(v_info_280_, 3);
lean_inc(v_expectedType_x3f_300_);
lean_inc(v_id_298_);
lean_inc_ref(v_lctx_299_);
lean_inc_ref(v_ctx_297_);
lean_inc(v_snd_265_);
lean_inc_ref(v_pos_252_);
lean_inc_ref(v_uri_251_);
v___x_301_ = l_Lean_Server_Completion_dotIdCompletion(v_uri_251_, v_pos_252_, v_snd_265_, v_ctx_297_, v_lctx_299_, v_id_298_, v_expectedType_x3f_300_, v___y_258_);
if (lean_obj_tag(v___x_301_) == 0)
{
lean_object* v_a_302_; 
v_a_302_ = lean_ctor_get(v___x_301_, 0);
lean_inc(v_a_302_);
lean_dec_ref_known(v___x_301_, 1);
if (lean_obj_tag(v_a_302_) == 0)
{
lean_object* v_a_303_; 
lean_dec_ref(v_b_257_);
lean_dec_ref(v_caps_253_);
lean_dec_ref(v_pos_252_);
lean_dec_ref(v_uri_251_);
v_a_303_ = lean_ctor_get(v_a_302_, 0);
lean_inc(v_a_303_);
lean_dec_ref_known(v_a_302_, 1);
v_a_267_ = v_a_303_;
goto v___jp_266_;
}
else
{
lean_object* v_a_304_; 
v_a_304_ = lean_ctor_get(v_a_302_, 0);
lean_inc(v_a_304_);
lean_dec_ref_known(v_a_302_, 1);
v_completions_271_ = v_a_304_;
goto v___jp_270_;
}
}
else
{
lean_dec_ref(v_b_257_);
lean_dec_ref(v_caps_253_);
lean_dec_ref(v_pos_252_);
lean_dec_ref(v_uri_251_);
return v___x_301_;
}
}
case 3:
{
lean_object* v_ctx_305_; lean_object* v_id_306_; lean_object* v_lctx_307_; lean_object* v_structName_308_; lean_object* v___x_309_; 
v_ctx_305_ = lean_ctor_get(v_fst_264_, 1);
v_id_306_ = lean_ctor_get(v_info_280_, 1);
v_lctx_307_ = lean_ctor_get(v_info_280_, 2);
v_structName_308_ = lean_ctor_get(v_info_280_, 3);
lean_inc(v_structName_308_);
lean_inc(v_id_306_);
lean_inc_ref(v_lctx_307_);
lean_inc_ref(v_ctx_305_);
lean_inc(v_snd_265_);
lean_inc_ref(v_pos_252_);
lean_inc_ref(v_uri_251_);
v___x_309_ = l_Lean_Server_Completion_fieldIdCompletion(v_uri_251_, v_pos_252_, v_snd_265_, v_ctx_305_, v_lctx_307_, v_id_306_, v_structName_308_, v___y_258_);
if (lean_obj_tag(v___x_309_) == 0)
{
lean_object* v_a_310_; 
v_a_310_ = lean_ctor_get(v___x_309_, 0);
lean_inc(v_a_310_);
lean_dec_ref_known(v___x_309_, 1);
if (lean_obj_tag(v_a_310_) == 0)
{
lean_object* v_a_311_; 
lean_dec_ref(v_b_257_);
lean_dec_ref(v_caps_253_);
lean_dec_ref(v_pos_252_);
lean_dec_ref(v_uri_251_);
v_a_311_ = lean_ctor_get(v_a_310_, 0);
lean_inc(v_a_311_);
lean_dec_ref_known(v_a_310_, 1);
v_a_267_ = v_a_311_;
goto v___jp_266_;
}
else
{
lean_object* v_a_312_; 
v_a_312_ = lean_ctor_get(v_a_310_, 0);
lean_inc(v_a_312_);
lean_dec_ref_known(v_a_310_, 1);
v_completions_271_ = v_a_312_;
goto v___jp_270_;
}
}
else
{
lean_dec_ref(v_b_257_);
lean_dec_ref(v_caps_253_);
lean_dec_ref(v_pos_252_);
lean_dec_ref(v_uri_251_);
return v___x_309_;
}
}
case 5:
{
lean_object* v_ctx_313_; lean_object* v_stx_314_; lean_object* v___x_315_; 
v_ctx_313_ = lean_ctor_get(v_fst_264_, 1);
v_stx_314_ = lean_ctor_get(v_info_280_, 0);
lean_inc_ref(v_caps_253_);
lean_inc(v_stx_314_);
lean_inc_ref(v_ctx_313_);
lean_inc(v_snd_265_);
lean_inc_ref(v_pos_252_);
lean_inc_ref(v_uri_251_);
v___x_315_ = l_Lean_Server_Completion_optionCompletion(v_uri_251_, v_pos_252_, v_snd_265_, v_ctx_313_, v_stx_314_, v_caps_253_);
if (lean_obj_tag(v___x_315_) == 0)
{
lean_object* v_a_316_; 
v_a_316_ = lean_ctor_get(v___x_315_, 0);
lean_inc(v_a_316_);
lean_dec_ref_known(v___x_315_, 1);
v_completions_271_ = v_a_316_;
goto v___jp_270_;
}
else
{
lean_object* v_a_317_; lean_object* v___x_319_; uint8_t v_isShared_320_; uint8_t v_isSharedCheck_324_; 
lean_dec_ref(v_b_257_);
lean_dec_ref(v_caps_253_);
lean_dec_ref(v_pos_252_);
lean_dec_ref(v_uri_251_);
v_a_317_ = lean_ctor_get(v___x_315_, 0);
v_isSharedCheck_324_ = !lean_is_exclusive(v___x_315_);
if (v_isSharedCheck_324_ == 0)
{
v___x_319_ = v___x_315_;
v_isShared_320_ = v_isSharedCheck_324_;
goto v_resetjp_318_;
}
else
{
lean_inc(v_a_317_);
lean_dec(v___x_315_);
v___x_319_ = lean_box(0);
v_isShared_320_ = v_isSharedCheck_324_;
goto v_resetjp_318_;
}
v_resetjp_318_:
{
lean_object* v___x_322_; 
if (v_isShared_320_ == 0)
{
v___x_322_ = v___x_319_;
goto v_reusejp_321_;
}
else
{
lean_object* v_reuseFailAlloc_323_; 
v_reuseFailAlloc_323_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_323_, 0, v_a_317_);
v___x_322_ = v_reuseFailAlloc_323_;
goto v_reusejp_321_;
}
v_reusejp_321_:
{
return v___x_322_;
}
}
}
}
case 6:
{
lean_object* v_ctx_325_; lean_object* v_partialId_326_; lean_object* v___x_327_; 
v_ctx_325_ = lean_ctor_get(v_fst_264_, 1);
v_partialId_326_ = lean_ctor_get(v_info_280_, 1);
lean_inc_ref(v_caps_253_);
lean_inc(v_partialId_326_);
lean_inc_ref(v_ctx_325_);
lean_inc(v_snd_265_);
lean_inc_ref(v_pos_252_);
lean_inc_ref(v_uri_251_);
v___x_327_ = l_Lean_Server_Completion_errorNameCompletion(v_uri_251_, v_pos_252_, v_snd_265_, v_ctx_325_, v_partialId_326_, v_caps_253_);
if (lean_obj_tag(v___x_327_) == 0)
{
lean_object* v_a_328_; 
v_a_328_ = lean_ctor_get(v___x_327_, 0);
lean_inc(v_a_328_);
lean_dec_ref_known(v___x_327_, 1);
v_completions_271_ = v_a_328_;
goto v___jp_270_;
}
else
{
lean_object* v_a_329_; lean_object* v___x_331_; uint8_t v_isShared_332_; uint8_t v_isSharedCheck_336_; 
lean_dec_ref(v_b_257_);
lean_dec_ref(v_caps_253_);
lean_dec_ref(v_pos_252_);
lean_dec_ref(v_uri_251_);
v_a_329_ = lean_ctor_get(v___x_327_, 0);
v_isSharedCheck_336_ = !lean_is_exclusive(v___x_327_);
if (v_isSharedCheck_336_ == 0)
{
v___x_331_ = v___x_327_;
v_isShared_332_ = v_isSharedCheck_336_;
goto v_resetjp_330_;
}
else
{
lean_inc(v_a_329_);
lean_dec(v___x_327_);
v___x_331_ = lean_box(0);
v_isShared_332_ = v_isSharedCheck_336_;
goto v_resetjp_330_;
}
v_resetjp_330_:
{
lean_object* v___x_334_; 
if (v_isShared_332_ == 0)
{
v___x_334_ = v___x_331_;
goto v_reusejp_333_;
}
else
{
lean_object* v_reuseFailAlloc_335_; 
v_reuseFailAlloc_335_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_335_, 0, v_a_329_);
v___x_334_ = v_reuseFailAlloc_335_;
goto v_reusejp_333_;
}
v_reusejp_333_:
{
return v___x_334_;
}
}
}
}
case 7:
{
lean_object* v_id_x3f_337_; uint8_t v_danglingDot_338_; lean_object* v_scopeNames_339_; lean_object* v___x_340_; 
v_id_x3f_337_ = lean_ctor_get(v_info_280_, 1);
v_danglingDot_338_ = lean_ctor_get_uint8(v_info_280_, sizeof(void*)*3);
v_scopeNames_339_ = lean_ctor_get(v_info_280_, 2);
lean_inc(v_scopeNames_339_);
lean_inc(v_id_x3f_337_);
lean_inc(v_snd_265_);
lean_inc_ref(v_pos_252_);
lean_inc_ref(v_uri_251_);
v___x_340_ = l_Lean_Server_Completion_endSectionCompletion(v_uri_251_, v_pos_252_, v_snd_265_, v_id_x3f_337_, v_danglingDot_338_, v_scopeNames_339_);
if (lean_obj_tag(v___x_340_) == 0)
{
lean_object* v_a_341_; 
v_a_341_ = lean_ctor_get(v___x_340_, 0);
lean_inc(v_a_341_);
lean_dec_ref_known(v___x_340_, 1);
v_completions_271_ = v_a_341_;
goto v___jp_270_;
}
else
{
lean_object* v_a_342_; lean_object* v___x_344_; uint8_t v_isShared_345_; uint8_t v_isSharedCheck_349_; 
lean_dec_ref(v_b_257_);
lean_dec_ref(v_caps_253_);
lean_dec_ref(v_pos_252_);
lean_dec_ref(v_uri_251_);
v_a_342_ = lean_ctor_get(v___x_340_, 0);
v_isSharedCheck_349_ = !lean_is_exclusive(v___x_340_);
if (v_isSharedCheck_349_ == 0)
{
v___x_344_ = v___x_340_;
v_isShared_345_ = v_isSharedCheck_349_;
goto v_resetjp_343_;
}
else
{
lean_inc(v_a_342_);
lean_dec(v___x_340_);
v___x_344_ = lean_box(0);
v_isShared_345_ = v_isSharedCheck_349_;
goto v_resetjp_343_;
}
v_resetjp_343_:
{
lean_object* v___x_347_; 
if (v_isShared_345_ == 0)
{
v___x_347_ = v___x_344_;
goto v_reusejp_346_;
}
else
{
lean_object* v_reuseFailAlloc_348_; 
v_reuseFailAlloc_348_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_348_, 0, v_a_342_);
v___x_347_ = v_reuseFailAlloc_348_;
goto v_reusejp_346_;
}
v_reusejp_346_:
{
return v___x_347_;
}
}
}
}
case 8:
{
lean_object* v_ctx_350_; lean_object* v___x_351_; 
v_ctx_350_ = lean_ctor_get(v_fst_264_, 1);
lean_inc_ref(v_ctx_350_);
lean_inc(v_snd_265_);
lean_inc_ref(v_pos_252_);
lean_inc_ref(v_uri_251_);
v___x_351_ = l_Lean_Server_Completion_tacticCompletion(v_uri_251_, v_pos_252_, v_snd_265_, v_ctx_350_);
if (lean_obj_tag(v___x_351_) == 0)
{
lean_object* v_a_352_; 
v_a_352_ = lean_ctor_get(v___x_351_, 0);
lean_inc(v_a_352_);
lean_dec_ref_known(v___x_351_, 1);
v_completions_271_ = v_a_352_;
goto v___jp_270_;
}
else
{
lean_object* v_a_353_; lean_object* v___x_355_; uint8_t v_isShared_356_; uint8_t v_isSharedCheck_360_; 
lean_dec_ref(v_b_257_);
lean_dec_ref(v_caps_253_);
lean_dec_ref(v_pos_252_);
lean_dec_ref(v_uri_251_);
v_a_353_ = lean_ctor_get(v___x_351_, 0);
v_isSharedCheck_360_ = !lean_is_exclusive(v___x_351_);
if (v_isSharedCheck_360_ == 0)
{
v___x_355_ = v___x_351_;
v_isShared_356_ = v_isSharedCheck_360_;
goto v_resetjp_354_;
}
else
{
lean_inc(v_a_353_);
lean_dec(v___x_351_);
v___x_355_ = lean_box(0);
v_isShared_356_ = v_isSharedCheck_360_;
goto v_resetjp_354_;
}
v_resetjp_354_:
{
lean_object* v___x_358_; 
if (v_isShared_356_ == 0)
{
v___x_358_ = v___x_355_;
goto v_reusejp_357_;
}
else
{
lean_object* v_reuseFailAlloc_359_; 
v_reuseFailAlloc_359_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_359_, 0, v_a_353_);
v___x_358_ = v_reuseFailAlloc_359_;
goto v_reusejp_357_;
}
v_reusejp_357_:
{
return v___x_358_;
}
}
}
}
default: 
{
v_completions_271_ = v_allCompletions_276_;
goto v___jp_270_;
}
}
}
}
else
{
lean_object* v_a_361_; lean_object* v___x_363_; uint8_t v_isShared_364_; uint8_t v_isSharedCheck_368_; 
lean_dec_ref(v_b_257_);
lean_dec_ref(v_caps_253_);
lean_dec_ref(v_pos_252_);
lean_dec_ref(v_uri_251_);
v_a_361_ = lean_ctor_get(v___x_277_, 0);
v_isSharedCheck_368_ = !lean_is_exclusive(v___x_277_);
if (v_isSharedCheck_368_ == 0)
{
v___x_363_ = v___x_277_;
v_isShared_364_ = v_isSharedCheck_368_;
goto v_resetjp_362_;
}
else
{
lean_inc(v_a_361_);
lean_dec(v___x_277_);
v___x_363_ = lean_box(0);
v_isShared_364_ = v_isSharedCheck_368_;
goto v_resetjp_362_;
}
v_resetjp_362_:
{
lean_object* v___x_366_; 
if (v_isShared_364_ == 0)
{
v___x_366_ = v___x_363_;
goto v_reusejp_365_;
}
else
{
lean_object* v_reuseFailAlloc_367_; 
v_reuseFailAlloc_367_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_367_, 0, v_a_361_);
v___x_366_ = v_reuseFailAlloc_367_;
goto v_reusejp_365_;
}
v_reusejp_365_:
{
return v___x_366_;
}
}
}
v___jp_266_:
{
lean_object* v___x_268_; lean_object* v___x_269_; 
v___x_268_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_268_, 0, v_a_267_);
v___x_269_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_269_, 0, v___x_268_);
return v___x_269_;
}
v___jp_270_:
{
lean_object* v___x_272_; size_t v___x_273_; size_t v___x_274_; 
v___x_272_ = l_Array_append___redArg(v_b_257_, v_completions_271_);
lean_dec_ref(v_completions_271_);
v___x_273_ = ((size_t)1ULL);
v___x_274_ = lean_usize_add(v_i_256_, v___x_273_);
v_i_256_ = v___x_274_;
v_b_257_ = v___x_272_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_Completion_find_x3f_spec__0___boxed(lean_object* v_uri_369_, lean_object* v_pos_370_, lean_object* v_caps_371_, lean_object* v_as_372_, lean_object* v_sz_373_, lean_object* v_i_374_, lean_object* v_b_375_, lean_object* v___y_376_, lean_object* v___y_377_){
_start:
{
size_t v_sz_boxed_378_; size_t v_i_boxed_379_; lean_object* v_res_380_; 
v_sz_boxed_378_ = lean_unbox_usize(v_sz_373_);
lean_dec(v_sz_373_);
v_i_boxed_379_ = lean_unbox_usize(v_i_374_);
lean_dec(v_i_374_);
v_res_380_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_Completion_find_x3f_spec__0(v_uri_369_, v_pos_370_, v_caps_371_, v_as_372_, v_sz_boxed_378_, v_i_boxed_379_, v_b_375_, v___y_376_);
lean_dec_ref(v___y_376_);
lean_dec_ref(v_as_372_);
return v_res_380_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_Completion_find_x3f_spec__1(lean_object* v_uri_381_, lean_object* v_pos_382_, lean_object* v_caps_383_, lean_object* v_as_384_, size_t v_sz_385_, size_t v_i_386_, lean_object* v_b_387_, lean_object* v___y_388_){
_start:
{
uint8_t v___x_390_; 
v___x_390_ = lean_usize_dec_lt(v_i_386_, v_sz_385_);
if (v___x_390_ == 0)
{
lean_object* v___x_391_; lean_object* v___x_392_; 
lean_dec_ref(v_caps_383_);
lean_dec_ref(v_pos_382_);
lean_dec_ref(v_uri_381_);
v___x_391_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_391_, 0, v_b_387_);
v___x_392_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_392_, 0, v___x_391_);
return v___x_392_;
}
else
{
lean_object* v_a_393_; size_t v_sz_394_; size_t v___x_395_; lean_object* v___x_396_; 
v_a_393_ = lean_array_uget_borrowed(v_as_384_, v_i_386_);
v_sz_394_ = lean_array_size(v_a_393_);
v___x_395_ = ((size_t)0ULL);
lean_inc_ref(v_caps_383_);
lean_inc_ref(v_pos_382_);
lean_inc_ref(v_uri_381_);
v___x_396_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_Completion_find_x3f_spec__0(v_uri_381_, v_pos_382_, v_caps_383_, v_a_393_, v_sz_394_, v___x_395_, v_b_387_, v___y_388_);
if (lean_obj_tag(v___x_396_) == 0)
{
lean_object* v_a_397_; 
v_a_397_ = lean_ctor_get(v___x_396_, 0);
if (lean_obj_tag(v_a_397_) == 0)
{
lean_dec_ref(v_caps_383_);
lean_dec_ref(v_pos_382_);
lean_dec_ref(v_uri_381_);
return v___x_396_;
}
else
{
lean_object* v_a_398_; lean_object* v___x_399_; lean_object* v___x_400_; uint8_t v___x_401_; 
v_a_398_ = lean_ctor_get(v_a_397_, 0);
v___x_399_ = lean_array_get_size(v_a_398_);
v___x_400_ = lean_unsigned_to_nat(0u);
v___x_401_ = lean_nat_dec_eq(v___x_399_, v___x_400_);
if (v___x_401_ == 0)
{
lean_dec_ref(v_caps_383_);
lean_dec_ref(v_pos_382_);
lean_dec_ref(v_uri_381_);
return v___x_396_;
}
else
{
size_t v___x_402_; size_t v___x_403_; 
lean_inc(v_a_398_);
lean_dec_ref_known(v___x_396_, 1);
v___x_402_ = ((size_t)1ULL);
v___x_403_ = lean_usize_add(v_i_386_, v___x_402_);
v_i_386_ = v___x_403_;
v_b_387_ = v_a_398_;
goto _start;
}
}
}
else
{
lean_dec_ref(v_caps_383_);
lean_dec_ref(v_pos_382_);
lean_dec_ref(v_uri_381_);
return v___x_396_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_Completion_find_x3f_spec__1___boxed(lean_object* v_uri_405_, lean_object* v_pos_406_, lean_object* v_caps_407_, lean_object* v_as_408_, lean_object* v_sz_409_, lean_object* v_i_410_, lean_object* v_b_411_, lean_object* v___y_412_, lean_object* v___y_413_){
_start:
{
size_t v_sz_boxed_414_; size_t v_i_boxed_415_; lean_object* v_res_416_; 
v_sz_boxed_414_ = lean_unbox_usize(v_sz_409_);
lean_dec(v_sz_409_);
v_i_boxed_415_ = lean_unbox_usize(v_i_410_);
lean_dec(v_i_410_);
v_res_416_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_Completion_find_x3f_spec__1(v_uri_405_, v_pos_406_, v_caps_407_, v_as_408_, v_sz_boxed_414_, v_i_boxed_415_, v_b_411_, v___y_412_);
lean_dec_ref(v___y_412_);
lean_dec_ref(v_as_408_);
return v_res_416_;
}
}
LEAN_EXPORT lean_object* l_Lean_Server_Completion_find_x3f(lean_object* v_uri_417_, lean_object* v_pos_418_, lean_object* v_fileMap_419_, lean_object* v_hoverPos_420_, lean_object* v_cmdStx_421_, lean_object* v_infoTree_422_, lean_object* v_caps_423_, lean_object* v_a_424_){
_start:
{
lean_struct_o_u8 v___x_426_; lean_object* v_fst_427_; uint8_t v_snd_428_; lean_object* v_allCompletions_429_; size_t v_sz_430_; size_t v___x_431_; lean_object* v___x_432_; 
v___x_426_ = l_Lean_Server_Completion_findPrioritizedCompletionPartitionsAt___unboxed(v_fileMap_419_, v_hoverPos_420_, v_cmdStx_421_, v_infoTree_422_);
v_fst_427_ = v___x_426_.f0;
v_snd_428_ = v___x_426_.f1;
v_allCompletions_429_ = ((lean_object*)(l___private_Lean_Server_Completion_0__Lean_Server_Completion_filterDuplicateCompletionItems___closed__0));
v_sz_430_ = lean_array_size(v_fst_427_);
v___x_431_ = ((size_t)0ULL);
v___x_432_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Server_Completion_find_x3f_spec__1(v_uri_417_, v_pos_418_, v_caps_423_, v_fst_427_, v_sz_430_, v___x_431_, v_allCompletions_429_, v_a_424_);
lean_dec_ref(v_fst_427_);
if (lean_obj_tag(v___x_432_) == 0)
{
lean_object* v_a_433_; lean_object* v___x_435_; uint8_t v_isShared_436_; uint8_t v_isSharedCheck_465_; 
v_a_433_ = lean_ctor_get(v___x_432_, 0);
v_isSharedCheck_465_ = !lean_is_exclusive(v___x_432_);
if (v_isSharedCheck_465_ == 0)
{
v___x_435_ = v___x_432_;
v_isShared_436_ = v_isSharedCheck_465_;
goto v_resetjp_434_;
}
else
{
lean_inc(v_a_433_);
lean_dec(v___x_432_);
v___x_435_ = lean_box(0);
v_isShared_436_ = v_isSharedCheck_465_;
goto v_resetjp_434_;
}
v_resetjp_434_:
{
if (lean_obj_tag(v_a_433_) == 0)
{
lean_object* v_a_437_; lean_object* v___x_439_; uint8_t v_isShared_440_; uint8_t v_isSharedCheck_447_; 
v_a_437_ = lean_ctor_get(v_a_433_, 0);
v_isSharedCheck_447_ = !lean_is_exclusive(v_a_433_);
if (v_isSharedCheck_447_ == 0)
{
v___x_439_ = v_a_433_;
v_isShared_440_ = v_isSharedCheck_447_;
goto v_resetjp_438_;
}
else
{
lean_inc(v_a_437_);
lean_dec(v_a_433_);
v___x_439_ = lean_box(0);
v_isShared_440_ = v_isSharedCheck_447_;
goto v_resetjp_438_;
}
v_resetjp_438_:
{
lean_object* v___x_442_; 
if (v_isShared_440_ == 0)
{
v___x_442_ = v___x_439_;
goto v_reusejp_441_;
}
else
{
lean_object* v_reuseFailAlloc_446_; 
v_reuseFailAlloc_446_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_446_, 0, v_a_437_);
v___x_442_ = v_reuseFailAlloc_446_;
goto v_reusejp_441_;
}
v_reusejp_441_:
{
lean_object* v___x_444_; 
if (v_isShared_436_ == 0)
{
lean_ctor_set(v___x_435_, 0, v___x_442_);
v___x_444_ = v___x_435_;
goto v_reusejp_443_;
}
else
{
lean_object* v_reuseFailAlloc_445_; 
v_reuseFailAlloc_445_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_445_, 0, v___x_442_);
v___x_444_ = v_reuseFailAlloc_445_;
goto v_reusejp_443_;
}
v_reusejp_443_:
{
return v___x_444_;
}
}
}
}
else
{
lean_object* v_a_448_; lean_object* v___x_450_; uint8_t v_isShared_451_; uint8_t v_isSharedCheck_464_; 
v_a_448_ = lean_ctor_get(v_a_433_, 0);
v_isSharedCheck_464_ = !lean_is_exclusive(v_a_433_);
if (v_isSharedCheck_464_ == 0)
{
v___x_450_ = v_a_433_;
v_isShared_451_ = v_isSharedCheck_464_;
goto v_resetjp_449_;
}
else
{
lean_inc(v_a_448_);
lean_dec(v_a_433_);
v___x_450_ = lean_box(0);
v_isShared_451_ = v_isSharedCheck_464_;
goto v_resetjp_449_;
}
v_resetjp_449_:
{
lean_object* v___x_452_; uint8_t v___y_454_; 
v___x_452_ = l___private_Lean_Server_Completion_0__Lean_Server_Completion_filterDuplicateCompletionItems(v_a_448_);
lean_dec(v_a_448_);
if (v_snd_428_ == 0)
{
uint8_t v___x_462_; 
v___x_462_ = 1;
v___y_454_ = v___x_462_;
goto v___jp_453_;
}
else
{
uint8_t v___x_463_; 
v___x_463_ = 0;
v___y_454_ = v___x_463_;
goto v___jp_453_;
}
v___jp_453_:
{
lean_object* v___x_455_; lean_object* v___x_457_; 
v___x_455_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_455_, 0, v___x_452_);
lean_ctor_set_uint8(v___x_455_, sizeof(void*)*1, v___y_454_);
if (v_isShared_451_ == 0)
{
lean_ctor_set(v___x_450_, 0, v___x_455_);
v___x_457_ = v___x_450_;
goto v_reusejp_456_;
}
else
{
lean_object* v_reuseFailAlloc_461_; 
v_reuseFailAlloc_461_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_461_, 0, v___x_455_);
v___x_457_ = v_reuseFailAlloc_461_;
goto v_reusejp_456_;
}
v_reusejp_456_:
{
lean_object* v___x_459_; 
if (v_isShared_436_ == 0)
{
lean_ctor_set(v___x_435_, 0, v___x_457_);
v___x_459_ = v___x_435_;
goto v_reusejp_458_;
}
else
{
lean_object* v_reuseFailAlloc_460_; 
v_reuseFailAlloc_460_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_460_, 0, v___x_457_);
v___x_459_ = v_reuseFailAlloc_460_;
goto v_reusejp_458_;
}
v_reusejp_458_:
{
return v___x_459_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_466_; lean_object* v___x_468_; uint8_t v_isShared_469_; uint8_t v_isSharedCheck_473_; 
v_a_466_ = lean_ctor_get(v___x_432_, 0);
v_isSharedCheck_473_ = !lean_is_exclusive(v___x_432_);
if (v_isSharedCheck_473_ == 0)
{
v___x_468_ = v___x_432_;
v_isShared_469_ = v_isSharedCheck_473_;
goto v_resetjp_467_;
}
else
{
lean_inc(v_a_466_);
lean_dec(v___x_432_);
v___x_468_ = lean_box(0);
v_isShared_469_ = v_isSharedCheck_473_;
goto v_resetjp_467_;
}
v_resetjp_467_:
{
lean_object* v___x_471_; 
if (v_isShared_469_ == 0)
{
v___x_471_ = v___x_468_;
goto v_reusejp_470_;
}
else
{
lean_object* v_reuseFailAlloc_472_; 
v_reuseFailAlloc_472_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_472_, 0, v_a_466_);
v___x_471_ = v_reuseFailAlloc_472_;
goto v_reusejp_470_;
}
v_reusejp_470_:
{
return v___x_471_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Server_Completion_find_x3f___boxed(lean_object* v_uri_474_, lean_object* v_pos_475_, lean_object* v_fileMap_476_, lean_object* v_hoverPos_477_, lean_object* v_cmdStx_478_, lean_object* v_infoTree_479_, lean_object* v_caps_480_, lean_object* v_a_481_, lean_object* v_a_482_){
_start:
{
lean_object* v_res_483_; 
v_res_483_ = l_Lean_Server_Completion_find_x3f(v_uri_474_, v_pos_475_, v_fileMap_476_, v_hoverPos_477_, v_cmdStx_478_, v_infoTree_479_, v_caps_480_, v_a_481_);
lean_dec_ref(v_a_481_);
return v_res_483_;
}
}
lean_object* runtime_initialize_Lean_Server_Completion_CompletionCollectors(uint8_t builtin);
lean_object* runtime_initialize_Std_Data_HashMap(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Server_Completion(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Server_Completion_CompletionCollectors(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Data_HashMap(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Server_Completion(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Server_Completion_CompletionCollectors(uint8_t builtin);
lean_object* initialize_Std_Data_HashMap(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Server_Completion(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Server_Completion_CompletionCollectors(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Data_HashMap(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Server_Completion(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Server_Completion(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Server_Completion(builtin);
}
#ifdef __cplusplus
}
#endif
