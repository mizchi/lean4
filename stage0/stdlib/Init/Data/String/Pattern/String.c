// Lean compiler output
// Module: Init.Data.String.Pattern.String
// Imports: public import Init.Data.String.Pattern.Basic public import Init.Data.String.Pattern.Memcmp public import Init.Data.Vector.Basic public import Init.Data.String.FindPos import Init.Data.String.Termination import Init.Data.String.Lemmas.FindPos import Init.ByCases import Init.Data.Array.Lemmas import Init.Data.Option.Lemmas import Init.Omega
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
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint8_t lean_string_memcmp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint8_t lean_string_get_byte_fast(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
uint8_t lean_uint8_dec_eq(uint8_t, uint8_t);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_String_Slice_pos_x21(lean_object*, lean_object*);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l_String_Slice_posGE___redArg(lean_object*, lean_object*);
lean_object* l_WellFounded_opaqueFix_u2083___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
lean_object* l_String_Slice_Pos_remainingBytes(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Pattern_String_0__String_Slice_Pattern_ForwardSliceSearcher_buildTable_computeDistance___flat___redArg(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Pattern_String_0__String_Slice_Pattern_ForwardSliceSearcher_buildTable_computeDistance___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Pattern_String_0__String_Slice_Pattern_ForwardSliceSearcher_buildTable_computeDistance___flat(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Pattern_String_0__String_Slice_Pattern_ForwardSliceSearcher_buildTable_computeDistance___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Pattern_String_0__String_Slice_Pattern_ForwardSliceSearcher_buildTable_computeDistance(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Pattern_String_0__String_Slice_Pattern_ForwardSliceSearcher_buildTable_computeDistance___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Pattern_String_0__String_Slice_Pattern_ForwardSliceSearcher_buildTable_go___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Pattern_String_0__String_Slice_Pattern_ForwardSliceSearcher_buildTable_go___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Pattern_String_0__String_Slice_Pattern_ForwardSliceSearcher_buildTable_go___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Pattern_String_0__String_Slice_Pattern_ForwardSliceSearcher_buildTable_go___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Pattern_String_0__String_Slice_Pattern_ForwardSliceSearcher_buildTable_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Pattern_String_0__String_Slice_Pattern_ForwardSliceSearcher_buildTable_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_String_Slice_Pattern_ForwardSliceSearcher_buildTable___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_buildTable___closed__0 = (const lean_object*)&l_String_Slice_Pattern_ForwardSliceSearcher_buildTable___closed__0_value;
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_buildTable(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_buildTable___boxed(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_ctorIdx___impl___redArg(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_ctorIdx___impl___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_ctorIdx___impl(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_ctorIdx___impl___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_emptyBefore_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_emptyBefore_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_emptyBefore_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_emptyAt_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_emptyAt_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_emptyAt_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_proper_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_proper_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_proper_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_atEnd_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_atEnd_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_atEnd_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_String_Slice_Pattern_ForwardSliceSearcher_instInhabited_default___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_instInhabited_default___redArg___closed__0 = (const lean_object*)&l_String_Slice_Pattern_ForwardSliceSearcher_instInhabited_default___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_instInhabited_default___redArg();
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_instInhabited_default___redArg___boxed(lean_object*);
static lean_once_cell_t l_String_Slice_Pattern_ForwardSliceSearcher_instInhabited_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_instInhabited_default___closed__0;
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_instInhabited_default(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_instInhabited_default___boxed(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_instInhabited___redArg();
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_instInhabited___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_instInhabited(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_instInhabited___boxed(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_iter___redArg(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_iter(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_iter___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_instIteratorIdSearchStep___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_instIteratorIdSearchStep___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_instIteratorIdSearchStep(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Pattern_String_0__String_Slice_Pattern_ForwardSliceSearcher_toOption(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Pattern_String_0__String_Slice_Pattern_ForwardSliceSearcher_toOption___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Pattern_String_0__String_Slice_Pattern_ForwardSliceSearcher_instWellFoundedRelation___redArg();
LEAN_EXPORT lean_object* l___private_Init_Data_String_Pattern_String_0__String_Slice_Pattern_ForwardSliceSearcher_instWellFoundedRelation___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Pattern_String_0__String_Slice_Pattern_ForwardSliceSearcher_instWellFoundedRelation(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Pattern_String_0__String_Slice_Pattern_ForwardSliceSearcher_instWellFoundedRelation___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Pattern_String_0__String_Slice_Pattern_ForwardSliceSearcher_instIteratorIdSearchStep_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Pattern_String_0__String_Slice_Pattern_ForwardSliceSearcher_instIteratorIdSearchStep_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Pattern_String_0__String_Slice_Pattern_ForwardSliceSearcher_instIteratorIdSearchStep_match__1_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Pattern_String_0__String_Slice_Pattern_ForwardSliceSearcher_instIteratorIdSearchStep_match__3_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Pattern_String_0__String_Slice_Pattern_ForwardSliceSearcher_instIteratorIdSearchStep_match__3_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Pattern_String_0__String_Slice_Pattern_ForwardSliceSearcher_instIteratorIdSearchStep_match__3_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Pattern_String_0__Option_lt_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Pattern_String_0__Option_lt_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Pattern_String_0__String_Slice_Pattern_ForwardSliceSearcher_finitenessRelation___redArg();
LEAN_EXPORT lean_object* l___private_Init_Data_String_Pattern_String_0__String_Slice_Pattern_ForwardSliceSearcher_finitenessRelation___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Pattern_String_0__String_Slice_Pattern_ForwardSliceSearcher_finitenessRelation(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Pattern_String_0__String_Slice_Pattern_ForwardSliceSearcher_finitenessRelation___boxed(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_instIteratorLoopIdSearchStep___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_instIteratorLoopIdSearchStep___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_instIteratorLoopIdSearchStep___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_instIteratorLoopIdSearchStep___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_instIteratorLoopIdSearchStep(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_instToForwardSearcher(lean_object*);
LEAN_EXPORT uint8_t l_String_Slice_Pattern_ForwardSliceSearcher_startsWith(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_startsWith___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_skipPrefix_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_skipPrefix_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_instForwardPattern___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_instForwardPattern___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_instForwardPattern(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_instToForwardSearcher__1(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_instForwardPattern__1___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_instForwardPattern__1___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_instForwardPattern__1(lean_object*);
LEAN_EXPORT uint8_t l_String_Slice_Pattern_BackwardSliceSearcher_endsWith(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pattern_BackwardSliceSearcher_endsWith___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pattern_BackwardSliceSearcher_skipSuffix_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pattern_BackwardSliceSearcher_skipSuffix_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pattern_BackwardSliceSearcher_instBackwardPattern___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pattern_BackwardSliceSearcher_instBackwardPattern___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pattern_BackwardSliceSearcher_instBackwardPattern(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pattern_BackwardSliceSearcher_instBackwardPattern__1___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pattern_BackwardSliceSearcher_instBackwardPattern__1___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pattern_BackwardSliceSearcher_instBackwardPattern__1(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Pattern_String_0__String_Slice_Pattern_ForwardSliceSearcher_buildTable_computeDistance___flat___redArg(lean_object* v_str_1_, lean_object* v_startInclusive_2_, lean_object* v_endExclusive_3_, uint8_t v_patByte_4_, lean_object* v_table_5_, lean_object* v_guess_6_){
_start:
{
lean_object* v___x_7_; uint8_t v___x_8_; uint8_t v___x_9_; 
v___x_7_ = lean_nat_add(v_startInclusive_2_, v_guess_6_);
v___x_8_ = lean_string_get_byte_fast(v_str_1_, v___x_7_);
v___x_9_ = lean_uint8_dec_eq(v___x_8_, v_patByte_4_);
if (v___x_9_ == 0)
{
lean_object* v___x_10_; uint8_t v___x_11_; 
v___x_10_ = lean_unsigned_to_nat(0u);
v___x_11_ = lean_nat_dec_eq(v_guess_6_, v___x_10_);
if (v___x_11_ == 0)
{
lean_object* v___x_12_; lean_object* v___x_13_; lean_object* v___x_14_; 
v___x_12_ = lean_unsigned_to_nat(1u);
v___x_13_ = lean_nat_sub(v_guess_6_, v___x_12_);
v___x_14_ = lean_array_fget_borrowed(v_table_5_, v___x_13_);
lean_dec(v___x_13_);
v_guess_6_ = v___x_14_;
goto _start;
}
else
{
return v___x_10_;
}
}
else
{
lean_object* v___x_16_; lean_object* v___x_17_; 
v___x_16_ = lean_unsigned_to_nat(1u);
v___x_17_ = lean_nat_add(v_guess_6_, v___x_16_);
return v___x_17_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Pattern_String_0__String_Slice_Pattern_ForwardSliceSearcher_buildTable_computeDistance___flat___redArg___boxed(lean_object* v_str_18_, lean_object* v_startInclusive_19_, lean_object* v_endExclusive_20_, lean_object* v_patByte_21_, lean_object* v_table_22_, lean_object* v_guess_23_){
_start:
{
uint8_t v_patByte_boxed_24_; lean_object* v_res_25_; 
v_patByte_boxed_24_ = lean_unbox(v_patByte_21_);
v_res_25_ = l___private_Init_Data_String_Pattern_String_0__String_Slice_Pattern_ForwardSliceSearcher_buildTable_computeDistance___flat___redArg(v_str_18_, v_startInclusive_19_, v_endExclusive_20_, v_patByte_boxed_24_, v_table_22_, v_guess_23_);
lean_dec(v_guess_23_);
lean_dec_ref(v_table_22_);
lean_dec(v_endExclusive_20_);
lean_dec(v_startInclusive_19_);
lean_dec_ref(v_str_18_);
return v_res_25_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Pattern_String_0__String_Slice_Pattern_ForwardSliceSearcher_buildTable_computeDistance___flat(lean_object* v_str_26_, lean_object* v_startInclusive_27_, lean_object* v_endExclusive_28_, uint8_t v_patByte_29_, lean_object* v_table_30_, lean_object* v_ht_31_, lean_object* v_h_32_, lean_object* v_guess_33_, lean_object* v_hg_34_){
_start:
{
lean_object* v___x_35_; 
v___x_35_ = l___private_Init_Data_String_Pattern_String_0__String_Slice_Pattern_ForwardSliceSearcher_buildTable_computeDistance___flat___redArg(v_str_26_, v_startInclusive_27_, v_endExclusive_28_, v_patByte_29_, v_table_30_, v_guess_33_);
return v___x_35_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Pattern_String_0__String_Slice_Pattern_ForwardSliceSearcher_buildTable_computeDistance___flat___boxed(lean_object* v_str_36_, lean_object* v_startInclusive_37_, lean_object* v_endExclusive_38_, lean_object* v_patByte_39_, lean_object* v_table_40_, lean_object* v_ht_41_, lean_object* v_h_42_, lean_object* v_guess_43_, lean_object* v_hg_44_){
_start:
{
uint8_t v_patByte_boxed_45_; lean_object* v_res_46_; 
v_patByte_boxed_45_ = lean_unbox(v_patByte_39_);
v_res_46_ = l___private_Init_Data_String_Pattern_String_0__String_Slice_Pattern_ForwardSliceSearcher_buildTable_computeDistance___flat(v_str_36_, v_startInclusive_37_, v_endExclusive_38_, v_patByte_boxed_45_, v_table_40_, v_ht_41_, v_h_42_, v_guess_43_, v_hg_44_);
lean_dec(v_guess_43_);
lean_dec_ref(v_table_40_);
lean_dec(v_endExclusive_38_);
lean_dec(v_startInclusive_37_);
lean_dec_ref(v_str_36_);
return v_res_46_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Pattern_String_0__String_Slice_Pattern_ForwardSliceSearcher_buildTable_computeDistance(lean_object* v_pat_47_, uint8_t v_patByte_48_, lean_object* v_table_49_, lean_object* v_ht_50_, lean_object* v_h_51_, lean_object* v_guess_52_, lean_object* v_hg_53_){
_start:
{
lean_object* v___f_54_; lean_object* v___f_55_; lean_object* v___f_56_; lean_object* v___x_57_; 
v___f_54_ = lean_ctor_get(v_pat_47_, 0);
v___f_55_ = lean_ctor_get(v_pat_47_, 1);
v___f_56_ = lean_ctor_get(v_pat_47_, 2);
v___x_57_ = l___private_Init_Data_String_Pattern_String_0__String_Slice_Pattern_ForwardSliceSearcher_buildTable_computeDistance___flat___redArg(v___f_54_, v___f_55_, v___f_56_, v_patByte_48_, v_table_49_, v_guess_52_);
return v___x_57_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Pattern_String_0__String_Slice_Pattern_ForwardSliceSearcher_buildTable_computeDistance___boxed(lean_object* v_pat_58_, lean_object* v_patByte_59_, lean_object* v_table_60_, lean_object* v_ht_61_, lean_object* v_h_62_, lean_object* v_guess_63_, lean_object* v_hg_64_){
_start:
{
uint8_t v_patByte_boxed_65_; lean_object* v_res_66_; 
v_patByte_boxed_65_ = lean_unbox(v_patByte_59_);
v_res_66_ = l___private_Init_Data_String_Pattern_String_0__String_Slice_Pattern_ForwardSliceSearcher_buildTable_computeDistance(v_pat_58_, v_patByte_boxed_65_, v_table_60_, v_ht_61_, v_h_62_, v_guess_63_, v_hg_64_);
lean_dec(v_guess_63_);
lean_dec_ref(v_table_60_);
lean_dec_ref(v_pat_58_);
return v_res_66_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Pattern_String_0__String_Slice_Pattern_ForwardSliceSearcher_buildTable_go___flat___redArg(lean_object* v_str_67_, lean_object* v_startInclusive_68_, lean_object* v_endExclusive_69_, lean_object* v_table_70_){
_start:
{
lean_object* v___x_71_; lean_object* v___x_72_; uint8_t v___x_73_; 
v___x_71_ = lean_array_get_size(v_table_70_);
v___x_72_ = lean_nat_sub(v_endExclusive_69_, v_startInclusive_68_);
v___x_73_ = lean_nat_dec_lt(v___x_71_, v___x_72_);
lean_dec(v___x_72_);
if (v___x_73_ == 0)
{
return v_table_70_;
}
else
{
lean_object* v___x_74_; uint8_t v_patByte_75_; lean_object* v___x_76_; lean_object* v___x_77_; lean_object* v___x_78_; lean_object* v_dist_79_; lean_object* v___x_80_; 
v___x_74_ = lean_nat_add(v_startInclusive_68_, v___x_71_);
v_patByte_75_ = lean_string_get_byte_fast(v_str_67_, v___x_74_);
v___x_76_ = lean_unsigned_to_nat(1u);
v___x_77_ = lean_nat_sub(v___x_71_, v___x_76_);
v___x_78_ = lean_array_fget_borrowed(v_table_70_, v___x_77_);
lean_dec(v___x_77_);
v_dist_79_ = l___private_Init_Data_String_Pattern_String_0__String_Slice_Pattern_ForwardSliceSearcher_buildTable_computeDistance___flat___redArg(v_str_67_, v_startInclusive_68_, v_endExclusive_69_, v_patByte_75_, v_table_70_, v___x_78_);
v___x_80_ = lean_array_push(v_table_70_, v_dist_79_);
v_table_70_ = v___x_80_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Pattern_String_0__String_Slice_Pattern_ForwardSliceSearcher_buildTable_go___flat___redArg___boxed(lean_object* v_str_82_, lean_object* v_startInclusive_83_, lean_object* v_endExclusive_84_, lean_object* v_table_85_){
_start:
{
lean_object* v_res_86_; 
v_res_86_ = l___private_Init_Data_String_Pattern_String_0__String_Slice_Pattern_ForwardSliceSearcher_buildTable_go___flat___redArg(v_str_82_, v_startInclusive_83_, v_endExclusive_84_, v_table_85_);
lean_dec(v_endExclusive_84_);
lean_dec(v_startInclusive_83_);
lean_dec_ref(v_str_82_);
return v_res_86_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Pattern_String_0__String_Slice_Pattern_ForwardSliceSearcher_buildTable_go___flat(lean_object* v_str_87_, lean_object* v_startInclusive_88_, lean_object* v_endExclusive_89_, lean_object* v_table_90_, lean_object* v_ht_u2080_91_, lean_object* v_ht_92_, lean_object* v_h_93_){
_start:
{
lean_object* v___x_94_; 
v___x_94_ = l___private_Init_Data_String_Pattern_String_0__String_Slice_Pattern_ForwardSliceSearcher_buildTable_go___flat___redArg(v_str_87_, v_startInclusive_88_, v_endExclusive_89_, v_table_90_);
return v___x_94_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Pattern_String_0__String_Slice_Pattern_ForwardSliceSearcher_buildTable_go___flat___boxed(lean_object* v_str_95_, lean_object* v_startInclusive_96_, lean_object* v_endExclusive_97_, lean_object* v_table_98_, lean_object* v_ht_u2080_99_, lean_object* v_ht_100_, lean_object* v_h_101_){
_start:
{
lean_object* v_res_102_; 
v_res_102_ = l___private_Init_Data_String_Pattern_String_0__String_Slice_Pattern_ForwardSliceSearcher_buildTable_go___flat(v_str_95_, v_startInclusive_96_, v_endExclusive_97_, v_table_98_, v_ht_u2080_99_, v_ht_100_, v_h_101_);
lean_dec(v_endExclusive_97_);
lean_dec(v_startInclusive_96_);
lean_dec_ref(v_str_95_);
return v_res_102_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Pattern_String_0__String_Slice_Pattern_ForwardSliceSearcher_buildTable_go(lean_object* v_pat_103_, lean_object* v_table_104_, lean_object* v_ht_u2080_105_, lean_object* v_ht_106_, lean_object* v_h_107_){
_start:
{
lean_object* v___f_108_; lean_object* v___f_109_; lean_object* v___f_110_; lean_object* v___x_111_; 
v___f_108_ = lean_ctor_get(v_pat_103_, 0);
v___f_109_ = lean_ctor_get(v_pat_103_, 1);
v___f_110_ = lean_ctor_get(v_pat_103_, 2);
v___x_111_ = l___private_Init_Data_String_Pattern_String_0__String_Slice_Pattern_ForwardSliceSearcher_buildTable_go___flat___redArg(v___f_108_, v___f_109_, v___f_110_, v_table_104_);
return v___x_111_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Pattern_String_0__String_Slice_Pattern_ForwardSliceSearcher_buildTable_go___boxed(lean_object* v_pat_112_, lean_object* v_table_113_, lean_object* v_ht_u2080_114_, lean_object* v_ht_115_, lean_object* v_h_116_){
_start:
{
lean_object* v_res_117_; 
v_res_117_ = l___private_Init_Data_String_Pattern_String_0__String_Slice_Pattern_ForwardSliceSearcher_buildTable_go(v_pat_112_, v_table_113_, v_ht_u2080_114_, v_ht_115_, v_h_116_);
lean_dec_ref(v_pat_112_);
return v_res_117_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_buildTable(lean_object* v_pat_120_){
_start:
{
lean_object* v_str_121_; lean_object* v_startInclusive_122_; lean_object* v_endExclusive_123_; lean_object* v___x_124_; lean_object* v___x_125_; uint8_t v___x_126_; 
v_str_121_ = lean_ctor_get(v_pat_120_, 0);
v_startInclusive_122_ = lean_ctor_get(v_pat_120_, 1);
v_endExclusive_123_ = lean_ctor_get(v_pat_120_, 2);
v___x_124_ = lean_nat_sub(v_endExclusive_123_, v_startInclusive_122_);
v___x_125_ = lean_unsigned_to_nat(0u);
v___x_126_ = lean_nat_dec_eq(v___x_124_, v___x_125_);
if (v___x_126_ == 0)
{
lean_object* v_arr_127_; lean_object* v_arr_x27_128_; lean_object* v___x_129_; 
v_arr_127_ = lean_mk_empty_array_with_capacity(v___x_124_);
lean_dec(v___x_124_);
v_arr_x27_128_ = lean_array_push(v_arr_127_, v___x_125_);
v___x_129_ = l___private_Init_Data_String_Pattern_String_0__String_Slice_Pattern_ForwardSliceSearcher_buildTable_go___flat___redArg(v_str_121_, v_startInclusive_122_, v_endExclusive_123_, v_arr_x27_128_);
return v___x_129_;
}
else
{
lean_object* v___x_130_; 
lean_dec(v___x_124_);
v___x_130_ = ((lean_object*)(l_String_Slice_Pattern_ForwardSliceSearcher_buildTable___closed__0));
return v___x_130_;
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_buildTable___boxed(lean_object* v_pat_131_){
_start:
{
lean_object* v_res_132_; 
v_res_132_ = l_String_Slice_Pattern_ForwardSliceSearcher_buildTable(v_pat_131_);
lean_dec_ref(v_pat_131_);
return v_res_132_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_ctorIdx___impl___redArg(lean_object* v_x_133_){
_start:
{
lean_object* v___x_134_; 
v___x_134_ = lean_obj_tag_nat(v_x_133_);
return v___x_134_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_ctorIdx___impl___redArg___boxed(lean_object* v_x_135_){
_start:
{
lean_object* v_res_136_; 
v_res_136_ = l_String_Slice_Pattern_ForwardSliceSearcher_ctorIdx___impl___redArg(v_x_135_);
lean_dec(v_x_135_);
return v_res_136_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_ctorIdx___impl(lean_object* v_s_137_, lean_object* v_x_138_){
_start:
{
lean_object* v___x_139_; 
v___x_139_ = lean_obj_tag_nat(v_x_138_);
return v___x_139_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_ctorIdx___impl___boxed(lean_object* v_s_140_, lean_object* v_x_141_){
_start:
{
lean_object* v_res_142_; 
v_res_142_ = l_String_Slice_Pattern_ForwardSliceSearcher_ctorIdx___impl(v_s_140_, v_x_141_);
lean_dec(v_x_141_);
lean_dec_ref(v_s_140_);
return v_res_142_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_ctorElim___redArg(lean_object* v_t_143_, lean_object* v_k_144_){
_start:
{
switch(lean_obj_tag(v_t_143_))
{
case 0:
{
lean_object* v_pos_145_; lean_object* v___x_146_; 
v_pos_145_ = lean_ctor_get(v_t_143_, 0);
lean_inc(v_pos_145_);
lean_dec_ref_known(v_t_143_, 1);
v___x_146_ = lean_apply_1(v_k_144_, v_pos_145_);
return v___x_146_;
}
case 1:
{
lean_object* v_pos_147_; lean_object* v___x_148_; 
v_pos_147_ = lean_ctor_get(v_t_143_, 0);
lean_inc(v_pos_147_);
lean_dec_ref_known(v_t_143_, 1);
v___x_148_ = lean_apply_2(v_k_144_, v_pos_147_, lean_box(0));
return v___x_148_;
}
case 2:
{
lean_object* v_needle_149_; lean_object* v_table_150_; lean_object* v_stackPos_151_; lean_object* v_needlePos_152_; lean_object* v___x_153_; 
v_needle_149_ = lean_ctor_get(v_t_143_, 0);
lean_inc_ref(v_needle_149_);
v_table_150_ = lean_ctor_get(v_t_143_, 1);
lean_inc_ref(v_table_150_);
v_stackPos_151_ = lean_ctor_get(v_t_143_, 2);
lean_inc(v_stackPos_151_);
v_needlePos_152_ = lean_ctor_get(v_t_143_, 3);
lean_inc(v_needlePos_152_);
lean_dec_ref_known(v_t_143_, 4);
v___x_153_ = lean_apply_6(v_k_144_, v_needle_149_, v_table_150_, lean_box(0), v_stackPos_151_, v_needlePos_152_, lean_box(0));
return v___x_153_;
}
default: 
{
return v_k_144_;
}
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_ctorElim(lean_object* v_s_154_, lean_object* v_motive_155_, lean_object* v_ctorIdx_156_, lean_object* v_t_157_, lean_object* v_h_158_, lean_object* v_k_159_){
_start:
{
lean_object* v___x_160_; 
v___x_160_ = l_String_Slice_Pattern_ForwardSliceSearcher_ctorElim___redArg(v_t_157_, v_k_159_);
return v___x_160_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_ctorElim___boxed(lean_object* v_s_161_, lean_object* v_motive_162_, lean_object* v_ctorIdx_163_, lean_object* v_t_164_, lean_object* v_h_165_, lean_object* v_k_166_){
_start:
{
lean_object* v_res_167_; 
v_res_167_ = l_String_Slice_Pattern_ForwardSliceSearcher_ctorElim(v_s_161_, v_motive_162_, v_ctorIdx_163_, v_t_164_, v_h_165_, v_k_166_);
lean_dec(v_ctorIdx_163_);
lean_dec_ref(v_s_161_);
return v_res_167_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_emptyBefore_elim___redArg(lean_object* v_t_168_, lean_object* v_emptyBefore_169_){
_start:
{
lean_object* v___x_170_; 
v___x_170_ = l_String_Slice_Pattern_ForwardSliceSearcher_ctorElim___redArg(v_t_168_, v_emptyBefore_169_);
return v___x_170_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_emptyBefore_elim(lean_object* v_s_171_, lean_object* v_motive_172_, lean_object* v_t_173_, lean_object* v_h_174_, lean_object* v_emptyBefore_175_){
_start:
{
lean_object* v___x_176_; 
v___x_176_ = l_String_Slice_Pattern_ForwardSliceSearcher_ctorElim___redArg(v_t_173_, v_emptyBefore_175_);
return v___x_176_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_emptyBefore_elim___boxed(lean_object* v_s_177_, lean_object* v_motive_178_, lean_object* v_t_179_, lean_object* v_h_180_, lean_object* v_emptyBefore_181_){
_start:
{
lean_object* v_res_182_; 
v_res_182_ = l_String_Slice_Pattern_ForwardSliceSearcher_emptyBefore_elim(v_s_177_, v_motive_178_, v_t_179_, v_h_180_, v_emptyBefore_181_);
lean_dec_ref(v_s_177_);
return v_res_182_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_emptyAt_elim___redArg(lean_object* v_t_183_, lean_object* v_emptyAt_184_){
_start:
{
lean_object* v___x_185_; 
v___x_185_ = l_String_Slice_Pattern_ForwardSliceSearcher_ctorElim___redArg(v_t_183_, v_emptyAt_184_);
return v___x_185_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_emptyAt_elim(lean_object* v_s_186_, lean_object* v_motive_187_, lean_object* v_t_188_, lean_object* v_h_189_, lean_object* v_emptyAt_190_){
_start:
{
lean_object* v___x_191_; 
v___x_191_ = l_String_Slice_Pattern_ForwardSliceSearcher_ctorElim___redArg(v_t_188_, v_emptyAt_190_);
return v___x_191_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_emptyAt_elim___boxed(lean_object* v_s_192_, lean_object* v_motive_193_, lean_object* v_t_194_, lean_object* v_h_195_, lean_object* v_emptyAt_196_){
_start:
{
lean_object* v_res_197_; 
v_res_197_ = l_String_Slice_Pattern_ForwardSliceSearcher_emptyAt_elim(v_s_192_, v_motive_193_, v_t_194_, v_h_195_, v_emptyAt_196_);
lean_dec_ref(v_s_192_);
return v_res_197_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_proper_elim___redArg(lean_object* v_t_198_, lean_object* v_proper_199_){
_start:
{
lean_object* v___x_200_; 
v___x_200_ = l_String_Slice_Pattern_ForwardSliceSearcher_ctorElim___redArg(v_t_198_, v_proper_199_);
return v___x_200_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_proper_elim(lean_object* v_s_201_, lean_object* v_motive_202_, lean_object* v_t_203_, lean_object* v_h_204_, lean_object* v_proper_205_){
_start:
{
lean_object* v___x_206_; 
v___x_206_ = l_String_Slice_Pattern_ForwardSliceSearcher_ctorElim___redArg(v_t_203_, v_proper_205_);
return v___x_206_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_proper_elim___boxed(lean_object* v_s_207_, lean_object* v_motive_208_, lean_object* v_t_209_, lean_object* v_h_210_, lean_object* v_proper_211_){
_start:
{
lean_object* v_res_212_; 
v_res_212_ = l_String_Slice_Pattern_ForwardSliceSearcher_proper_elim(v_s_207_, v_motive_208_, v_t_209_, v_h_210_, v_proper_211_);
lean_dec_ref(v_s_207_);
return v_res_212_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_atEnd_elim___redArg(lean_object* v_t_213_, lean_object* v_atEnd_214_){
_start:
{
lean_object* v___x_215_; 
v___x_215_ = l_String_Slice_Pattern_ForwardSliceSearcher_ctorElim___redArg(v_t_213_, v_atEnd_214_);
return v___x_215_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_atEnd_elim(lean_object* v_s_216_, lean_object* v_motive_217_, lean_object* v_t_218_, lean_object* v_h_219_, lean_object* v_atEnd_220_){
_start:
{
lean_object* v___x_221_; 
v___x_221_ = l_String_Slice_Pattern_ForwardSliceSearcher_ctorElim___redArg(v_t_218_, v_atEnd_220_);
return v___x_221_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_atEnd_elim___boxed(lean_object* v_s_222_, lean_object* v_motive_223_, lean_object* v_t_224_, lean_object* v_h_225_, lean_object* v_atEnd_226_){
_start:
{
lean_object* v_res_227_; 
v_res_227_ = l_String_Slice_Pattern_ForwardSliceSearcher_atEnd_elim(v_s_222_, v_motive_223_, v_t_224_, v_h_225_, v_atEnd_226_);
lean_dec_ref(v_s_222_);
return v_res_227_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_instInhabited_default___redArg(){
_start:
{
lean_object* v___x_231_; 
v___x_231_ = ((lean_object*)(l_String_Slice_Pattern_ForwardSliceSearcher_instInhabited_default___redArg___closed__0));
return v___x_231_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_instInhabited_default___redArg___boxed(lean_object* v___dummy_232_){
_start:
{
lean_object* v_res_233_; 
v_res_233_ = l_String_Slice_Pattern_ForwardSliceSearcher_instInhabited_default___redArg();
return v_res_233_;
}
}
static lean_object* _init_l_String_Slice_Pattern_ForwardSliceSearcher_instInhabited_default___closed__0(void){
_start:
{
lean_object* v___x_234_; 
v___x_234_ = l_String_Slice_Pattern_ForwardSliceSearcher_instInhabited_default___redArg();
return v___x_234_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_instInhabited_default(lean_object* v_s_235_){
_start:
{
lean_object* v___x_236_; 
v___x_236_ = lean_obj_once(&l_String_Slice_Pattern_ForwardSliceSearcher_instInhabited_default___closed__0, &l_String_Slice_Pattern_ForwardSliceSearcher_instInhabited_default___closed__0_once, _init_l_String_Slice_Pattern_ForwardSliceSearcher_instInhabited_default___closed__0);
return v___x_236_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_instInhabited_default___boxed(lean_object* v_s_237_){
_start:
{
lean_object* v_res_238_; 
v_res_238_ = l_String_Slice_Pattern_ForwardSliceSearcher_instInhabited_default(v_s_237_);
lean_dec_ref(v_s_237_);
return v_res_238_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_instInhabited___redArg(){
_start:
{
lean_object* v___x_240_; 
v___x_240_ = lean_obj_once(&l_String_Slice_Pattern_ForwardSliceSearcher_instInhabited_default___closed__0, &l_String_Slice_Pattern_ForwardSliceSearcher_instInhabited_default___closed__0_once, _init_l_String_Slice_Pattern_ForwardSliceSearcher_instInhabited_default___closed__0);
return v___x_240_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_instInhabited___redArg___boxed(lean_object* v___dummy_241_){
_start:
{
lean_object* v_res_242_; 
v_res_242_ = l_String_Slice_Pattern_ForwardSliceSearcher_instInhabited___redArg();
return v_res_242_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_instInhabited(lean_object* v_a_243_){
_start:
{
lean_object* v___x_244_; 
v___x_244_ = lean_obj_once(&l_String_Slice_Pattern_ForwardSliceSearcher_instInhabited_default___closed__0, &l_String_Slice_Pattern_ForwardSliceSearcher_instInhabited_default___closed__0_once, _init_l_String_Slice_Pattern_ForwardSliceSearcher_instInhabited_default___closed__0);
return v___x_244_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_instInhabited___boxed(lean_object* v_a_245_){
_start:
{
lean_object* v_res_246_; 
v_res_246_ = l_String_Slice_Pattern_ForwardSliceSearcher_instInhabited(v_a_245_);
lean_dec_ref(v_a_245_);
return v_res_246_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_iter___redArg(lean_object* v_pat_247_){
_start:
{
lean_object* v_startInclusive_248_; lean_object* v_endExclusive_249_; lean_object* v___x_250_; lean_object* v___x_251_; uint8_t v___x_252_; 
v_startInclusive_248_ = lean_ctor_get(v_pat_247_, 1);
v_endExclusive_249_ = lean_ctor_get(v_pat_247_, 2);
v___x_250_ = lean_nat_sub(v_endExclusive_249_, v_startInclusive_248_);
v___x_251_ = lean_unsigned_to_nat(0u);
v___x_252_ = lean_nat_dec_eq(v___x_250_, v___x_251_);
lean_dec(v___x_250_);
if (v___x_252_ == 0)
{
lean_object* v___x_253_; lean_object* v___x_254_; 
v___x_253_ = l_String_Slice_Pattern_ForwardSliceSearcher_buildTable(v_pat_247_);
v___x_254_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v___x_254_, 0, v_pat_247_);
lean_ctor_set(v___x_254_, 1, v___x_253_);
lean_ctor_set(v___x_254_, 2, v___x_251_);
lean_ctor_set(v___x_254_, 3, v___x_251_);
return v___x_254_;
}
else
{
lean_object* v___x_255_; 
lean_dec_ref(v_pat_247_);
v___x_255_ = ((lean_object*)(l_String_Slice_Pattern_ForwardSliceSearcher_instInhabited_default___redArg___closed__0));
return v___x_255_;
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_iter(lean_object* v_pat_256_, lean_object* v_s_257_){
_start:
{
lean_object* v_startInclusive_258_; lean_object* v_endExclusive_259_; lean_object* v___x_260_; lean_object* v___x_261_; uint8_t v___x_262_; 
v_startInclusive_258_ = lean_ctor_get(v_pat_256_, 1);
v_endExclusive_259_ = lean_ctor_get(v_pat_256_, 2);
v___x_260_ = lean_nat_sub(v_endExclusive_259_, v_startInclusive_258_);
v___x_261_ = lean_unsigned_to_nat(0u);
v___x_262_ = lean_nat_dec_eq(v___x_260_, v___x_261_);
lean_dec(v___x_260_);
if (v___x_262_ == 0)
{
lean_object* v___x_263_; lean_object* v___x_264_; 
v___x_263_ = l_String_Slice_Pattern_ForwardSliceSearcher_buildTable(v_pat_256_);
v___x_264_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v___x_264_, 0, v_pat_256_);
lean_ctor_set(v___x_264_, 1, v___x_263_);
lean_ctor_set(v___x_264_, 2, v___x_261_);
lean_ctor_set(v___x_264_, 3, v___x_261_);
return v___x_264_;
}
else
{
lean_object* v___x_265_; 
lean_dec_ref(v_pat_256_);
v___x_265_ = ((lean_object*)(l_String_Slice_Pattern_ForwardSliceSearcher_instInhabited_default___redArg___closed__0));
return v___x_265_;
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_iter___boxed(lean_object* v_pat_266_, lean_object* v_s_267_){
_start:
{
lean_object* v_res_268_; 
v_res_268_ = l_String_Slice_Pattern_ForwardSliceSearcher_iter(v_pat_266_, v_s_267_);
lean_dec_ref(v_s_267_);
return v_res_268_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_instIteratorIdSearchStep___lam__0(lean_object* v_s_269_, lean_object* v_x_270_){
_start:
{
switch(lean_obj_tag(v_x_270_))
{
case 0:
{
lean_object* v_pos_271_; lean_object* v___x_273_; uint8_t v_isShared_274_; uint8_t v_isSharedCheck_286_; 
v_pos_271_ = lean_ctor_get(v_x_270_, 0);
v_isSharedCheck_286_ = !lean_is_exclusive(v_x_270_);
if (v_isSharedCheck_286_ == 0)
{
v___x_273_ = v_x_270_;
v_isShared_274_ = v_isSharedCheck_286_;
goto v_resetjp_272_;
}
else
{
lean_inc(v_pos_271_);
lean_dec(v_x_270_);
v___x_273_ = lean_box(0);
v_isShared_274_ = v_isSharedCheck_286_;
goto v_resetjp_272_;
}
v_resetjp_272_:
{
lean_object* v_res_275_; lean_object* v_startInclusive_276_; lean_object* v_endExclusive_277_; lean_object* v___x_278_; uint8_t v_decide_279_; 
lean_inc_n(v_pos_271_, 2);
v_res_275_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_res_275_, 0, v_pos_271_);
lean_ctor_set(v_res_275_, 1, v_pos_271_);
v_startInclusive_276_ = lean_ctor_get(v_s_269_, 1);
v_endExclusive_277_ = lean_ctor_get(v_s_269_, 2);
v___x_278_ = lean_nat_sub(v_endExclusive_277_, v_startInclusive_276_);
v_decide_279_ = lean_nat_dec_eq(v_pos_271_, v___x_278_);
lean_dec(v___x_278_);
if (v_decide_279_ == 0)
{
lean_object* v___x_281_; 
if (v_isShared_274_ == 0)
{
lean_ctor_set_tag(v___x_273_, 1);
v___x_281_ = v___x_273_;
goto v_reusejp_280_;
}
else
{
lean_object* v_reuseFailAlloc_283_; 
v_reuseFailAlloc_283_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_283_, 0, v_pos_271_);
v___x_281_ = v_reuseFailAlloc_283_;
goto v_reusejp_280_;
}
v_reusejp_280_:
{
lean_object* v___x_282_; 
v___x_282_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_282_, 0, v___x_281_);
lean_ctor_set(v___x_282_, 1, v_res_275_);
return v___x_282_;
}
}
else
{
lean_object* v___x_284_; lean_object* v___x_285_; 
lean_del_object(v___x_273_);
lean_dec(v_pos_271_);
v___x_284_ = lean_box(3);
v___x_285_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_285_, 0, v___x_284_);
lean_ctor_set(v___x_285_, 1, v_res_275_);
return v___x_285_;
}
}
}
case 1:
{
lean_object* v_pos_287_; lean_object* v___x_289_; uint8_t v_isShared_290_; uint8_t v_isSharedCheck_301_; 
v_pos_287_ = lean_ctor_get(v_x_270_, 0);
v_isSharedCheck_301_ = !lean_is_exclusive(v_x_270_);
if (v_isSharedCheck_301_ == 0)
{
v___x_289_ = v_x_270_;
v_isShared_290_ = v_isSharedCheck_301_;
goto v_resetjp_288_;
}
else
{
lean_inc(v_pos_287_);
lean_dec(v_x_270_);
v___x_289_ = lean_box(0);
v_isShared_290_ = v_isSharedCheck_301_;
goto v_resetjp_288_;
}
v_resetjp_288_:
{
lean_object* v_str_291_; lean_object* v_startInclusive_292_; lean_object* v___x_293_; lean_object* v___x_294_; lean_object* v___x_295_; lean_object* v_res_296_; lean_object* v___x_298_; 
v_str_291_ = lean_ctor_get(v_s_269_, 0);
v_startInclusive_292_ = lean_ctor_get(v_s_269_, 1);
v___x_293_ = lean_nat_add(v_startInclusive_292_, v_pos_287_);
v___x_294_ = lean_string_utf8_next_fast(v_str_291_, v___x_293_);
lean_dec(v___x_293_);
v___x_295_ = lean_nat_sub(v___x_294_, v_startInclusive_292_);
lean_inc(v___x_295_);
v_res_296_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_res_296_, 0, v_pos_287_);
lean_ctor_set(v_res_296_, 1, v___x_295_);
if (v_isShared_290_ == 0)
{
lean_ctor_set_tag(v___x_289_, 0);
lean_ctor_set(v___x_289_, 0, v___x_295_);
v___x_298_ = v___x_289_;
goto v_reusejp_297_;
}
else
{
lean_object* v_reuseFailAlloc_300_; 
v_reuseFailAlloc_300_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_300_, 0, v___x_295_);
v___x_298_ = v_reuseFailAlloc_300_;
goto v_reusejp_297_;
}
v_reusejp_297_:
{
lean_object* v___x_299_; 
v___x_299_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_299_, 0, v___x_298_);
lean_ctor_set(v___x_299_, 1, v_res_296_);
return v___x_299_;
}
}
}
case 2:
{
lean_object* v_needle_302_; lean_object* v_table_303_; lean_object* v_stackPos_304_; lean_object* v_needlePos_305_; lean_object* v___x_307_; uint8_t v_isShared_308_; uint8_t v_isSharedCheck_380_; 
v_needle_302_ = lean_ctor_get(v_x_270_, 0);
v_table_303_ = lean_ctor_get(v_x_270_, 1);
v_stackPos_304_ = lean_ctor_get(v_x_270_, 2);
v_needlePos_305_ = lean_ctor_get(v_x_270_, 3);
v_isSharedCheck_380_ = !lean_is_exclusive(v_x_270_);
if (v_isSharedCheck_380_ == 0)
{
v___x_307_ = v_x_270_;
v_isShared_308_ = v_isSharedCheck_380_;
goto v_resetjp_306_;
}
else
{
lean_inc(v_needlePos_305_);
lean_inc(v_stackPos_304_);
lean_inc(v_table_303_);
lean_inc(v_needle_302_);
lean_dec(v_x_270_);
v___x_307_ = lean_box(0);
v_isShared_308_ = v_isSharedCheck_380_;
goto v_resetjp_306_;
}
v_resetjp_306_:
{
lean_object* v_str_309_; lean_object* v_startInclusive_310_; lean_object* v_endExclusive_311_; lean_object* v_str_312_; lean_object* v_startInclusive_313_; lean_object* v_endExclusive_314_; lean_object* v_basePos_315_; lean_object* v___x_316_; lean_object* v___x_317_; lean_object* v___x_318_; uint8_t v___x_319_; 
v_str_309_ = lean_ctor_get(v_needle_302_, 0);
v_startInclusive_310_ = lean_ctor_get(v_needle_302_, 1);
v_endExclusive_311_ = lean_ctor_get(v_needle_302_, 2);
v_str_312_ = lean_ctor_get(v_s_269_, 0);
v_startInclusive_313_ = lean_ctor_get(v_s_269_, 1);
v_endExclusive_314_ = lean_ctor_get(v_s_269_, 2);
v_basePos_315_ = lean_nat_sub(v_stackPos_304_, v_needlePos_305_);
v___x_316_ = lean_nat_sub(v_endExclusive_311_, v_startInclusive_310_);
v___x_317_ = lean_nat_add(v_basePos_315_, v___x_316_);
v___x_318_ = lean_nat_sub(v_endExclusive_314_, v_startInclusive_313_);
v___x_319_ = lean_nat_dec_le(v___x_317_, v___x_318_);
lean_dec(v___x_317_);
if (v___x_319_ == 0)
{
lean_object* v___x_320_; lean_object* v___x_321_; uint8_t v___x_322_; 
lean_dec(v___x_316_);
lean_del_object(v___x_307_);
lean_dec(v_needlePos_305_);
lean_dec(v_stackPos_304_);
lean_dec_ref(v_table_303_);
lean_dec_ref(v_needle_302_);
v___x_320_ = lean_unsigned_to_nat(1u);
v___x_321_ = lean_nat_add(v_basePos_315_, v___x_320_);
v___x_322_ = lean_nat_dec_le(v___x_321_, v___x_318_);
lean_dec(v___x_321_);
if (v___x_322_ == 0)
{
lean_object* v___x_323_; 
lean_dec(v___x_318_);
lean_dec(v_basePos_315_);
v___x_323_ = lean_box(2);
return v___x_323_;
}
else
{
lean_object* v___x_324_; lean_object* v_res_325_; lean_object* v___x_326_; lean_object* v___x_327_; 
v___x_324_ = l_String_Slice_pos_x21(v_s_269_, v_basePos_315_);
lean_dec(v_basePos_315_);
v_res_325_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_res_325_, 0, v___x_324_);
lean_ctor_set(v_res_325_, 1, v___x_318_);
v___x_326_ = lean_box(3);
v___x_327_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_327_, 0, v___x_326_);
lean_ctor_set(v___x_327_, 1, v_res_325_);
return v___x_327_;
}
}
else
{
lean_object* v___x_328_; uint8_t v_stackByte_329_; lean_object* v___x_330_; uint8_t v_patByte_331_; uint8_t v___x_332_; 
lean_dec(v___x_318_);
v___x_328_ = lean_nat_add(v_startInclusive_313_, v_stackPos_304_);
v_stackByte_329_ = lean_string_get_byte_fast(v_str_312_, v___x_328_);
v___x_330_ = lean_nat_add(v_startInclusive_310_, v_needlePos_305_);
v_patByte_331_ = lean_string_get_byte_fast(v_str_309_, v___x_330_);
v___x_332_ = lean_uint8_dec_eq(v_stackByte_329_, v_patByte_331_);
if (v___x_332_ == 0)
{
lean_object* v___x_333_; uint8_t v_decide_334_; 
lean_dec(v___x_316_);
v___x_333_ = lean_unsigned_to_nat(0u);
v_decide_334_ = lean_nat_dec_eq(v_needlePos_305_, v___x_333_);
if (v_decide_334_ == 0)
{
lean_object* v___x_335_; lean_object* v___x_336_; lean_object* v_newNeedlePos_337_; uint8_t v___x_338_; 
v___x_335_ = lean_unsigned_to_nat(1u);
v___x_336_ = lean_nat_sub(v_needlePos_305_, v___x_335_);
lean_dec(v_needlePos_305_);
v_newNeedlePos_337_ = lean_array_fget_borrowed(v_table_303_, v___x_336_);
lean_dec(v___x_336_);
v___x_338_ = lean_nat_dec_eq(v_newNeedlePos_337_, v___x_333_);
if (v___x_338_ == 0)
{
lean_object* v_oldBasePos_339_; lean_object* v___x_340_; lean_object* v_newBasePos_341_; lean_object* v_res_342_; lean_object* v___x_344_; 
lean_inc(v_newNeedlePos_337_);
v_oldBasePos_339_ = l_String_Slice_pos_x21(v_s_269_, v_basePos_315_);
lean_dec(v_basePos_315_);
v___x_340_ = lean_nat_sub(v_stackPos_304_, v_newNeedlePos_337_);
v_newBasePos_341_ = l_String_Slice_pos_x21(v_s_269_, v___x_340_);
lean_dec(v___x_340_);
v_res_342_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_res_342_, 0, v_oldBasePos_339_);
lean_ctor_set(v_res_342_, 1, v_newBasePos_341_);
if (v_isShared_308_ == 0)
{
lean_ctor_set(v___x_307_, 3, v_newNeedlePos_337_);
v___x_344_ = v___x_307_;
goto v_reusejp_343_;
}
else
{
lean_object* v_reuseFailAlloc_346_; 
v_reuseFailAlloc_346_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_346_, 0, v_needle_302_);
lean_ctor_set(v_reuseFailAlloc_346_, 1, v_table_303_);
lean_ctor_set(v_reuseFailAlloc_346_, 2, v_stackPos_304_);
lean_ctor_set(v_reuseFailAlloc_346_, 3, v_newNeedlePos_337_);
v___x_344_ = v_reuseFailAlloc_346_;
goto v_reusejp_343_;
}
v_reusejp_343_:
{
lean_object* v___x_345_; 
v___x_345_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_345_, 0, v___x_344_);
lean_ctor_set(v___x_345_, 1, v_res_342_);
return v___x_345_;
}
}
else
{
lean_object* v_basePos_347_; lean_object* v_nextStackPos_348_; lean_object* v_res_349_; lean_object* v___x_351_; 
v_basePos_347_ = l_String_Slice_pos_x21(v_s_269_, v_basePos_315_);
lean_dec(v_basePos_315_);
v_nextStackPos_348_ = l_String_Slice_posGE___redArg(v_s_269_, v_stackPos_304_);
lean_inc(v_nextStackPos_348_);
v_res_349_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_res_349_, 0, v_basePos_347_);
lean_ctor_set(v_res_349_, 1, v_nextStackPos_348_);
if (v_isShared_308_ == 0)
{
lean_ctor_set(v___x_307_, 3, v___x_333_);
lean_ctor_set(v___x_307_, 2, v_nextStackPos_348_);
v___x_351_ = v___x_307_;
goto v_reusejp_350_;
}
else
{
lean_object* v_reuseFailAlloc_353_; 
v_reuseFailAlloc_353_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_353_, 0, v_needle_302_);
lean_ctor_set(v_reuseFailAlloc_353_, 1, v_table_303_);
lean_ctor_set(v_reuseFailAlloc_353_, 2, v_nextStackPos_348_);
lean_ctor_set(v_reuseFailAlloc_353_, 3, v___x_333_);
v___x_351_ = v_reuseFailAlloc_353_;
goto v_reusejp_350_;
}
v_reusejp_350_:
{
lean_object* v___x_352_; 
v___x_352_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_352_, 0, v___x_351_);
lean_ctor_set(v___x_352_, 1, v_res_349_);
return v___x_352_;
}
}
}
else
{
lean_object* v_basePos_354_; lean_object* v___x_355_; lean_object* v___x_356_; lean_object* v_nextStackPos_357_; lean_object* v_res_358_; lean_object* v___x_360_; 
lean_dec(v_basePos_315_);
lean_dec(v_needlePos_305_);
v_basePos_354_ = l_String_Slice_pos_x21(v_s_269_, v_stackPos_304_);
v___x_355_ = lean_unsigned_to_nat(1u);
v___x_356_ = lean_nat_add(v_stackPos_304_, v___x_355_);
lean_dec(v_stackPos_304_);
v_nextStackPos_357_ = l_String_Slice_posGE___redArg(v_s_269_, v___x_356_);
lean_inc(v_nextStackPos_357_);
v_res_358_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_res_358_, 0, v_basePos_354_);
lean_ctor_set(v_res_358_, 1, v_nextStackPos_357_);
if (v_isShared_308_ == 0)
{
lean_ctor_set(v___x_307_, 3, v___x_333_);
lean_ctor_set(v___x_307_, 2, v_nextStackPos_357_);
v___x_360_ = v___x_307_;
goto v_reusejp_359_;
}
else
{
lean_object* v_reuseFailAlloc_362_; 
v_reuseFailAlloc_362_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_362_, 0, v_needle_302_);
lean_ctor_set(v_reuseFailAlloc_362_, 1, v_table_303_);
lean_ctor_set(v_reuseFailAlloc_362_, 2, v_nextStackPos_357_);
lean_ctor_set(v_reuseFailAlloc_362_, 3, v___x_333_);
v___x_360_ = v_reuseFailAlloc_362_;
goto v_reusejp_359_;
}
v_reusejp_359_:
{
lean_object* v___x_361_; 
v___x_361_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_361_, 0, v___x_360_);
lean_ctor_set(v___x_361_, 1, v_res_358_);
return v___x_361_;
}
}
}
else
{
lean_object* v___x_363_; lean_object* v_nextStackPos_364_; lean_object* v_nextNeedlePos_365_; uint8_t v_decide_366_; 
lean_dec(v_basePos_315_);
v___x_363_ = lean_unsigned_to_nat(1u);
v_nextStackPos_364_ = lean_nat_add(v_stackPos_304_, v___x_363_);
lean_dec(v_stackPos_304_);
v_nextNeedlePos_365_ = lean_nat_add(v_needlePos_305_, v___x_363_);
lean_dec(v_needlePos_305_);
v_decide_366_ = lean_nat_dec_eq(v_nextNeedlePos_365_, v___x_316_);
lean_dec(v___x_316_);
if (v_decide_366_ == 0)
{
lean_object* v___x_368_; 
if (v_isShared_308_ == 0)
{
lean_ctor_set(v___x_307_, 3, v_nextNeedlePos_365_);
lean_ctor_set(v___x_307_, 2, v_nextStackPos_364_);
v___x_368_ = v___x_307_;
goto v_reusejp_367_;
}
else
{
lean_object* v_reuseFailAlloc_370_; 
v_reuseFailAlloc_370_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_370_, 0, v_needle_302_);
lean_ctor_set(v_reuseFailAlloc_370_, 1, v_table_303_);
lean_ctor_set(v_reuseFailAlloc_370_, 2, v_nextStackPos_364_);
lean_ctor_set(v_reuseFailAlloc_370_, 3, v_nextNeedlePos_365_);
v___x_368_ = v_reuseFailAlloc_370_;
goto v_reusejp_367_;
}
v_reusejp_367_:
{
lean_object* v___x_369_; 
v___x_369_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_369_, 0, v___x_368_);
return v___x_369_;
}
}
else
{
lean_object* v___x_371_; lean_object* v___x_372_; lean_object* v___x_373_; lean_object* v_res_374_; lean_object* v___x_375_; lean_object* v___x_377_; 
v___x_371_ = lean_nat_sub(v_nextStackPos_364_, v_nextNeedlePos_365_);
lean_dec(v_nextNeedlePos_365_);
v___x_372_ = l_String_Slice_pos_x21(v_s_269_, v___x_371_);
lean_dec(v___x_371_);
v___x_373_ = l_String_Slice_pos_x21(v_s_269_, v_nextStackPos_364_);
v_res_374_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_res_374_, 0, v___x_372_);
lean_ctor_set(v_res_374_, 1, v___x_373_);
v___x_375_ = lean_unsigned_to_nat(0u);
if (v_isShared_308_ == 0)
{
lean_ctor_set(v___x_307_, 3, v___x_375_);
lean_ctor_set(v___x_307_, 2, v_nextStackPos_364_);
v___x_377_ = v___x_307_;
goto v_reusejp_376_;
}
else
{
lean_object* v_reuseFailAlloc_379_; 
v_reuseFailAlloc_379_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_379_, 0, v_needle_302_);
lean_ctor_set(v_reuseFailAlloc_379_, 1, v_table_303_);
lean_ctor_set(v_reuseFailAlloc_379_, 2, v_nextStackPos_364_);
lean_ctor_set(v_reuseFailAlloc_379_, 3, v___x_375_);
v___x_377_ = v_reuseFailAlloc_379_;
goto v_reusejp_376_;
}
v_reusejp_376_:
{
lean_object* v___x_378_; 
v___x_378_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_378_, 0, v___x_377_);
lean_ctor_set(v___x_378_, 1, v_res_374_);
return v___x_378_;
}
}
}
}
}
}
default: 
{
lean_object* v___x_381_; 
v___x_381_ = lean_box(2);
return v___x_381_;
}
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_instIteratorIdSearchStep___lam__0___boxed(lean_object* v_s_382_, lean_object* v_x_383_){
_start:
{
lean_object* v_res_384_; 
v_res_384_ = l_String_Slice_Pattern_ForwardSliceSearcher_instIteratorIdSearchStep___lam__0(v_s_382_, v_x_383_);
lean_dec_ref(v_s_382_);
return v_res_384_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_instIteratorIdSearchStep(lean_object* v_s_385_){
_start:
{
lean_object* v___f_386_; 
v___f_386_ = lean_alloc_closure((void*)(l_String_Slice_Pattern_ForwardSliceSearcher_instIteratorIdSearchStep___lam__0___boxed), 2, 1);
lean_closure_set(v___f_386_, 0, v_s_385_);
return v___f_386_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Pattern_String_0__String_Slice_Pattern_ForwardSliceSearcher_toOption(lean_object* v_s_387_, lean_object* v_x_388_){
_start:
{
switch(lean_obj_tag(v_x_388_))
{
case 0:
{
lean_object* v_pos_389_; lean_object* v___x_391_; uint8_t v_isShared_392_; uint8_t v_isSharedCheck_399_; 
v_pos_389_ = lean_ctor_get(v_x_388_, 0);
v_isSharedCheck_399_ = !lean_is_exclusive(v_x_388_);
if (v_isSharedCheck_399_ == 0)
{
v___x_391_ = v_x_388_;
v_isShared_392_ = v_isSharedCheck_399_;
goto v_resetjp_390_;
}
else
{
lean_inc(v_pos_389_);
lean_dec(v_x_388_);
v___x_391_ = lean_box(0);
v_isShared_392_ = v_isSharedCheck_399_;
goto v_resetjp_390_;
}
v_resetjp_390_:
{
lean_object* v___x_393_; lean_object* v___x_394_; lean_object* v___x_395_; lean_object* v___x_397_; 
v___x_393_ = l_String_Slice_Pos_remainingBytes(v_s_387_, v_pos_389_);
lean_dec(v_pos_389_);
v___x_394_ = lean_unsigned_to_nat(1u);
v___x_395_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_395_, 0, v___x_393_);
lean_ctor_set(v___x_395_, 1, v___x_394_);
if (v_isShared_392_ == 0)
{
lean_ctor_set_tag(v___x_391_, 1);
lean_ctor_set(v___x_391_, 0, v___x_395_);
v___x_397_ = v___x_391_;
goto v_reusejp_396_;
}
else
{
lean_object* v_reuseFailAlloc_398_; 
v_reuseFailAlloc_398_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_398_, 0, v___x_395_);
v___x_397_ = v_reuseFailAlloc_398_;
goto v_reusejp_396_;
}
v_reusejp_396_:
{
return v___x_397_;
}
}
}
case 1:
{
lean_object* v_pos_400_; lean_object* v___x_402_; uint8_t v_isShared_403_; uint8_t v_isSharedCheck_410_; 
v_pos_400_ = lean_ctor_get(v_x_388_, 0);
v_isSharedCheck_410_ = !lean_is_exclusive(v_x_388_);
if (v_isSharedCheck_410_ == 0)
{
v___x_402_ = v_x_388_;
v_isShared_403_ = v_isSharedCheck_410_;
goto v_resetjp_401_;
}
else
{
lean_inc(v_pos_400_);
lean_dec(v_x_388_);
v___x_402_ = lean_box(0);
v_isShared_403_ = v_isSharedCheck_410_;
goto v_resetjp_401_;
}
v_resetjp_401_:
{
lean_object* v___x_404_; lean_object* v___x_405_; lean_object* v___x_406_; lean_object* v___x_408_; 
v___x_404_ = l_String_Slice_Pos_remainingBytes(v_s_387_, v_pos_400_);
lean_dec(v_pos_400_);
v___x_405_ = lean_unsigned_to_nat(0u);
v___x_406_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_406_, 0, v___x_404_);
lean_ctor_set(v___x_406_, 1, v___x_405_);
if (v_isShared_403_ == 0)
{
lean_ctor_set(v___x_402_, 0, v___x_406_);
v___x_408_ = v___x_402_;
goto v_reusejp_407_;
}
else
{
lean_object* v_reuseFailAlloc_409_; 
v_reuseFailAlloc_409_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_409_, 0, v___x_406_);
v___x_408_ = v_reuseFailAlloc_409_;
goto v_reusejp_407_;
}
v_reusejp_407_:
{
return v___x_408_;
}
}
}
case 2:
{
lean_object* v_stackPos_411_; lean_object* v_needlePos_412_; lean_object* v_startInclusive_413_; lean_object* v_endExclusive_414_; lean_object* v___x_415_; lean_object* v___x_416_; lean_object* v___x_417_; lean_object* v___x_418_; 
v_stackPos_411_ = lean_ctor_get(v_x_388_, 2);
lean_inc(v_stackPos_411_);
v_needlePos_412_ = lean_ctor_get(v_x_388_, 3);
lean_inc(v_needlePos_412_);
lean_dec_ref_known(v_x_388_, 4);
v_startInclusive_413_ = lean_ctor_get(v_s_387_, 1);
v_endExclusive_414_ = lean_ctor_get(v_s_387_, 2);
v___x_415_ = lean_nat_sub(v_endExclusive_414_, v_startInclusive_413_);
v___x_416_ = lean_nat_sub(v___x_415_, v_stackPos_411_);
lean_dec(v_stackPos_411_);
lean_dec(v___x_415_);
v___x_417_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_417_, 0, v___x_416_);
lean_ctor_set(v___x_417_, 1, v_needlePos_412_);
v___x_418_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_418_, 0, v___x_417_);
return v___x_418_;
}
default: 
{
lean_object* v___x_419_; 
v___x_419_ = lean_box(0);
return v___x_419_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Pattern_String_0__String_Slice_Pattern_ForwardSliceSearcher_toOption___boxed(lean_object* v_s_420_, lean_object* v_x_421_){
_start:
{
lean_object* v_res_422_; 
v_res_422_ = l___private_Init_Data_String_Pattern_String_0__String_Slice_Pattern_ForwardSliceSearcher_toOption(v_s_420_, v_x_421_);
lean_dec_ref(v_s_420_);
return v_res_422_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Pattern_String_0__String_Slice_Pattern_ForwardSliceSearcher_instWellFoundedRelation___redArg(){
_start:
{
lean_object* v___x_424_; 
v___x_424_ = lean_box(0);
return v___x_424_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Pattern_String_0__String_Slice_Pattern_ForwardSliceSearcher_instWellFoundedRelation___redArg___boxed(lean_object* v___dummy_425_){
_start:
{
lean_object* v_res_426_; 
v_res_426_ = l___private_Init_Data_String_Pattern_String_0__String_Slice_Pattern_ForwardSliceSearcher_instWellFoundedRelation___redArg();
return v_res_426_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Pattern_String_0__String_Slice_Pattern_ForwardSliceSearcher_instWellFoundedRelation(lean_object* v_s_427_){
_start:
{
lean_object* v___x_428_; 
v___x_428_ = lean_box(0);
return v___x_428_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Pattern_String_0__String_Slice_Pattern_ForwardSliceSearcher_instWellFoundedRelation___boxed(lean_object* v_s_429_){
_start:
{
lean_object* v_res_430_; 
v_res_430_ = l___private_Init_Data_String_Pattern_String_0__String_Slice_Pattern_ForwardSliceSearcher_instWellFoundedRelation(v_s_429_);
lean_dec_ref(v_s_429_);
return v_res_430_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Pattern_String_0__String_Slice_Pattern_ForwardSliceSearcher_instIteratorIdSearchStep_match__1_splitter___redArg(lean_object* v_x_431_, lean_object* v_h__1_432_, lean_object* v_h__2_433_, lean_object* v_h__3_434_, lean_object* v_h__4_435_){
_start:
{
switch(lean_obj_tag(v_x_431_))
{
case 0:
{
lean_object* v_pos_436_; lean_object* v___x_437_; 
lean_dec(v_h__4_435_);
lean_dec(v_h__3_434_);
lean_dec(v_h__2_433_);
v_pos_436_ = lean_ctor_get(v_x_431_, 0);
lean_inc(v_pos_436_);
lean_dec_ref_known(v_x_431_, 1);
v___x_437_ = lean_apply_1(v_h__1_432_, v_pos_436_);
return v___x_437_;
}
case 1:
{
lean_object* v_pos_438_; lean_object* v___x_439_; 
lean_dec(v_h__4_435_);
lean_dec(v_h__3_434_);
lean_dec(v_h__1_432_);
v_pos_438_ = lean_ctor_get(v_x_431_, 0);
lean_inc(v_pos_438_);
lean_dec_ref_known(v_x_431_, 1);
v___x_439_ = lean_apply_2(v_h__2_433_, v_pos_438_, lean_box(0));
return v___x_439_;
}
case 2:
{
lean_object* v_needle_440_; lean_object* v_table_441_; lean_object* v_stackPos_442_; lean_object* v_needlePos_443_; lean_object* v___x_444_; 
lean_dec(v_h__4_435_);
lean_dec(v_h__2_433_);
lean_dec(v_h__1_432_);
v_needle_440_ = lean_ctor_get(v_x_431_, 0);
lean_inc_ref(v_needle_440_);
v_table_441_ = lean_ctor_get(v_x_431_, 1);
lean_inc_ref(v_table_441_);
v_stackPos_442_ = lean_ctor_get(v_x_431_, 2);
lean_inc(v_stackPos_442_);
v_needlePos_443_ = lean_ctor_get(v_x_431_, 3);
lean_inc(v_needlePos_443_);
lean_dec_ref_known(v_x_431_, 4);
v___x_444_ = lean_apply_6(v_h__3_434_, v_needle_440_, v_table_441_, lean_box(0), v_stackPos_442_, v_needlePos_443_, lean_box(0));
return v___x_444_;
}
default: 
{
lean_object* v___x_445_; lean_object* v___x_446_; 
lean_dec(v_h__3_434_);
lean_dec(v_h__2_433_);
lean_dec(v_h__1_432_);
v___x_445_ = lean_box(0);
v___x_446_ = lean_apply_1(v_h__4_435_, v___x_445_);
return v___x_446_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Pattern_String_0__String_Slice_Pattern_ForwardSliceSearcher_instIteratorIdSearchStep_match__1_splitter(lean_object* v_s_447_, lean_object* v_motive_448_, lean_object* v_x_449_, lean_object* v_h__1_450_, lean_object* v_h__2_451_, lean_object* v_h__3_452_, lean_object* v_h__4_453_){
_start:
{
switch(lean_obj_tag(v_x_449_))
{
case 0:
{
lean_object* v_pos_454_; lean_object* v___x_455_; 
lean_dec(v_h__4_453_);
lean_dec(v_h__3_452_);
lean_dec(v_h__2_451_);
v_pos_454_ = lean_ctor_get(v_x_449_, 0);
lean_inc(v_pos_454_);
lean_dec_ref_known(v_x_449_, 1);
v___x_455_ = lean_apply_1(v_h__1_450_, v_pos_454_);
return v___x_455_;
}
case 1:
{
lean_object* v_pos_456_; lean_object* v___x_457_; 
lean_dec(v_h__4_453_);
lean_dec(v_h__3_452_);
lean_dec(v_h__1_450_);
v_pos_456_ = lean_ctor_get(v_x_449_, 0);
lean_inc(v_pos_456_);
lean_dec_ref_known(v_x_449_, 1);
v___x_457_ = lean_apply_2(v_h__2_451_, v_pos_456_, lean_box(0));
return v___x_457_;
}
case 2:
{
lean_object* v_needle_458_; lean_object* v_table_459_; lean_object* v_stackPos_460_; lean_object* v_needlePos_461_; lean_object* v___x_462_; 
lean_dec(v_h__4_453_);
lean_dec(v_h__2_451_);
lean_dec(v_h__1_450_);
v_needle_458_ = lean_ctor_get(v_x_449_, 0);
lean_inc_ref(v_needle_458_);
v_table_459_ = lean_ctor_get(v_x_449_, 1);
lean_inc_ref(v_table_459_);
v_stackPos_460_ = lean_ctor_get(v_x_449_, 2);
lean_inc(v_stackPos_460_);
v_needlePos_461_ = lean_ctor_get(v_x_449_, 3);
lean_inc(v_needlePos_461_);
lean_dec_ref_known(v_x_449_, 4);
v___x_462_ = lean_apply_6(v_h__3_452_, v_needle_458_, v_table_459_, lean_box(0), v_stackPos_460_, v_needlePos_461_, lean_box(0));
return v___x_462_;
}
default: 
{
lean_object* v___x_463_; lean_object* v___x_464_; 
lean_dec(v_h__3_452_);
lean_dec(v_h__2_451_);
lean_dec(v_h__1_450_);
v___x_463_ = lean_box(0);
v___x_464_ = lean_apply_1(v_h__4_453_, v___x_463_);
return v___x_464_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Pattern_String_0__String_Slice_Pattern_ForwardSliceSearcher_instIteratorIdSearchStep_match__1_splitter___boxed(lean_object* v_s_465_, lean_object* v_motive_466_, lean_object* v_x_467_, lean_object* v_h__1_468_, lean_object* v_h__2_469_, lean_object* v_h__3_470_, lean_object* v_h__4_471_){
_start:
{
lean_object* v_res_472_; 
v_res_472_ = l___private_Init_Data_String_Pattern_String_0__String_Slice_Pattern_ForwardSliceSearcher_instIteratorIdSearchStep_match__1_splitter(v_s_465_, v_motive_466_, v_x_467_, v_h__1_468_, v_h__2_469_, v_h__3_470_, v_h__4_471_);
lean_dec_ref(v_s_465_);
return v_res_472_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Pattern_String_0__String_Slice_Pattern_ForwardSliceSearcher_instIteratorIdSearchStep_match__3_splitter___redArg(lean_object* v_x_473_, lean_object* v_h__1_474_, lean_object* v_h__2_475_, lean_object* v_h__3_476_){
_start:
{
switch(lean_obj_tag(v_x_473_))
{
case 0:
{
lean_object* v_it_477_; lean_object* v_out_478_; lean_object* v___x_479_; 
lean_dec(v_h__3_476_);
lean_dec(v_h__2_475_);
v_it_477_ = lean_ctor_get(v_x_473_, 0);
lean_inc(v_it_477_);
v_out_478_ = lean_ctor_get(v_x_473_, 1);
lean_inc(v_out_478_);
lean_dec_ref_known(v_x_473_, 2);
v___x_479_ = lean_apply_2(v_h__1_474_, v_it_477_, v_out_478_);
return v___x_479_;
}
case 1:
{
lean_object* v_it_480_; lean_object* v___x_481_; 
lean_dec(v_h__3_476_);
lean_dec(v_h__1_474_);
v_it_480_ = lean_ctor_get(v_x_473_, 0);
lean_inc(v_it_480_);
lean_dec_ref_known(v_x_473_, 1);
v___x_481_ = lean_apply_1(v_h__2_475_, v_it_480_);
return v___x_481_;
}
default: 
{
lean_object* v___x_482_; lean_object* v___x_483_; 
lean_dec(v_h__2_475_);
lean_dec(v_h__1_474_);
v___x_482_ = lean_box(0);
v___x_483_ = lean_apply_1(v_h__3_476_, v___x_482_);
return v___x_483_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Pattern_String_0__String_Slice_Pattern_ForwardSliceSearcher_instIteratorIdSearchStep_match__3_splitter(lean_object* v_s_484_, lean_object* v_motive_485_, lean_object* v_x_486_, lean_object* v_h__1_487_, lean_object* v_h__2_488_, lean_object* v_h__3_489_){
_start:
{
switch(lean_obj_tag(v_x_486_))
{
case 0:
{
lean_object* v_it_490_; lean_object* v_out_491_; lean_object* v___x_492_; 
lean_dec(v_h__3_489_);
lean_dec(v_h__2_488_);
v_it_490_ = lean_ctor_get(v_x_486_, 0);
lean_inc(v_it_490_);
v_out_491_ = lean_ctor_get(v_x_486_, 1);
lean_inc(v_out_491_);
lean_dec_ref_known(v_x_486_, 2);
v___x_492_ = lean_apply_2(v_h__1_487_, v_it_490_, v_out_491_);
return v___x_492_;
}
case 1:
{
lean_object* v_it_493_; lean_object* v___x_494_; 
lean_dec(v_h__3_489_);
lean_dec(v_h__1_487_);
v_it_493_ = lean_ctor_get(v_x_486_, 0);
lean_inc(v_it_493_);
lean_dec_ref_known(v_x_486_, 1);
v___x_494_ = lean_apply_1(v_h__2_488_, v_it_493_);
return v___x_494_;
}
default: 
{
lean_object* v___x_495_; lean_object* v___x_496_; 
lean_dec(v_h__2_488_);
lean_dec(v_h__1_487_);
v___x_495_ = lean_box(0);
v___x_496_ = lean_apply_1(v_h__3_489_, v___x_495_);
return v___x_496_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Pattern_String_0__String_Slice_Pattern_ForwardSliceSearcher_instIteratorIdSearchStep_match__3_splitter___boxed(lean_object* v_s_497_, lean_object* v_motive_498_, lean_object* v_x_499_, lean_object* v_h__1_500_, lean_object* v_h__2_501_, lean_object* v_h__3_502_){
_start:
{
lean_object* v_res_503_; 
v_res_503_ = l___private_Init_Data_String_Pattern_String_0__String_Slice_Pattern_ForwardSliceSearcher_instIteratorIdSearchStep_match__3_splitter(v_s_497_, v_motive_498_, v_x_499_, v_h__1_500_, v_h__2_501_, v_h__3_502_);
lean_dec_ref(v_s_497_);
return v_res_503_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Pattern_String_0__Option_lt_match__1_splitter___redArg(lean_object* v_x_504_, lean_object* v_x_505_, lean_object* v_h__1_506_, lean_object* v_h__2_507_, lean_object* v_h__3_508_){
_start:
{
if (lean_obj_tag(v_x_504_) == 0)
{
lean_dec(v_h__2_507_);
if (lean_obj_tag(v_x_505_) == 1)
{
lean_object* v_val_509_; lean_object* v___x_510_; 
lean_dec(v_h__3_508_);
v_val_509_ = lean_ctor_get(v_x_505_, 0);
lean_inc(v_val_509_);
lean_dec_ref_known(v_x_505_, 1);
v___x_510_ = lean_apply_1(v_h__1_506_, v_val_509_);
return v___x_510_;
}
else
{
lean_object* v___x_511_; 
lean_dec(v_h__1_506_);
v___x_511_ = lean_apply_4(v_h__3_508_, v_x_504_, v_x_505_, lean_box(0), lean_box(0));
return v___x_511_;
}
}
else
{
lean_dec(v_h__1_506_);
if (lean_obj_tag(v_x_505_) == 1)
{
lean_object* v_val_512_; lean_object* v_val_513_; lean_object* v___x_514_; 
lean_dec(v_h__3_508_);
v_val_512_ = lean_ctor_get(v_x_504_, 0);
lean_inc(v_val_512_);
lean_dec_ref_known(v_x_504_, 1);
v_val_513_ = lean_ctor_get(v_x_505_, 0);
lean_inc(v_val_513_);
lean_dec_ref_known(v_x_505_, 1);
v___x_514_ = lean_apply_2(v_h__2_507_, v_val_512_, v_val_513_);
return v___x_514_;
}
else
{
lean_object* v___x_515_; 
lean_dec(v_h__2_507_);
v___x_515_ = lean_apply_4(v_h__3_508_, v_x_504_, v_x_505_, lean_box(0), lean_box(0));
return v___x_515_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Pattern_String_0__Option_lt_match__1_splitter(lean_object* v_00_u03b1_516_, lean_object* v_00_u03b2_517_, lean_object* v_motive_518_, lean_object* v_x_519_, lean_object* v_x_520_, lean_object* v_h__1_521_, lean_object* v_h__2_522_, lean_object* v_h__3_523_){
_start:
{
if (lean_obj_tag(v_x_519_) == 0)
{
lean_dec(v_h__2_522_);
if (lean_obj_tag(v_x_520_) == 1)
{
lean_object* v_val_524_; lean_object* v___x_525_; 
lean_dec(v_h__3_523_);
v_val_524_ = lean_ctor_get(v_x_520_, 0);
lean_inc(v_val_524_);
lean_dec_ref_known(v_x_520_, 1);
v___x_525_ = lean_apply_1(v_h__1_521_, v_val_524_);
return v___x_525_;
}
else
{
lean_object* v___x_526_; 
lean_dec(v_h__1_521_);
v___x_526_ = lean_apply_4(v_h__3_523_, v_x_519_, v_x_520_, lean_box(0), lean_box(0));
return v___x_526_;
}
}
else
{
lean_dec(v_h__1_521_);
if (lean_obj_tag(v_x_520_) == 1)
{
lean_object* v_val_527_; lean_object* v_val_528_; lean_object* v___x_529_; 
lean_dec(v_h__3_523_);
v_val_527_ = lean_ctor_get(v_x_519_, 0);
lean_inc(v_val_527_);
lean_dec_ref_known(v_x_519_, 1);
v_val_528_ = lean_ctor_get(v_x_520_, 0);
lean_inc(v_val_528_);
lean_dec_ref_known(v_x_520_, 1);
v___x_529_ = lean_apply_2(v_h__2_522_, v_val_527_, v_val_528_);
return v___x_529_;
}
else
{
lean_object* v___x_530_; 
lean_dec(v_h__2_522_);
v___x_530_ = lean_apply_4(v_h__3_523_, v_x_519_, v_x_520_, lean_box(0), lean_box(0));
return v___x_530_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Pattern_String_0__String_Slice_Pattern_ForwardSliceSearcher_finitenessRelation___redArg(){
_start:
{
lean_object* v___x_532_; 
v___x_532_ = lean_box(0);
return v___x_532_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Pattern_String_0__String_Slice_Pattern_ForwardSliceSearcher_finitenessRelation___redArg___boxed(lean_object* v___dummy_533_){
_start:
{
lean_object* v_res_534_; 
v_res_534_ = l___private_Init_Data_String_Pattern_String_0__String_Slice_Pattern_ForwardSliceSearcher_finitenessRelation___redArg();
return v_res_534_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Pattern_String_0__String_Slice_Pattern_ForwardSliceSearcher_finitenessRelation(lean_object* v_s_535_){
_start:
{
lean_object* v___x_536_; 
v___x_536_ = lean_box(0);
return v___x_536_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Pattern_String_0__String_Slice_Pattern_ForwardSliceSearcher_finitenessRelation___boxed(lean_object* v_s_537_){
_start:
{
lean_object* v_res_538_; 
v_res_538_ = l___private_Init_Data_String_Pattern_String_0__String_Slice_Pattern_ForwardSliceSearcher_finitenessRelation(v_s_537_);
lean_dec_ref(v_s_537_);
return v_res_538_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_instIteratorLoopIdSearchStep___lam__0(lean_object* v___y_539_, lean_object* v_acc_540_, lean_object* v_recur_541_, lean_object* v_s_542_){
_start:
{
switch(lean_obj_tag(v_s_542_))
{
case 0:
{
lean_object* v_it_543_; lean_object* v_out_544_; lean_object* v_val_545_; 
v_it_543_ = lean_ctor_get(v_s_542_, 0);
lean_inc(v_it_543_);
v_out_544_ = lean_ctor_get(v_s_542_, 1);
lean_inc(v_out_544_);
lean_dec_ref_known(v_s_542_, 2);
v_val_545_ = lean_apply_3(v___y_539_, v_out_544_, lean_box(0), v_acc_540_);
if (lean_obj_tag(v_val_545_) == 0)
{
lean_object* v_a_546_; 
lean_dec(v_it_543_);
lean_dec(v_recur_541_);
v_a_546_ = lean_ctor_get(v_val_545_, 0);
lean_inc(v_a_546_);
lean_dec_ref_known(v_val_545_, 1);
return v_a_546_;
}
else
{
lean_object* v_a_547_; lean_object* v___x_548_; 
v_a_547_ = lean_ctor_get(v_val_545_, 0);
lean_inc(v_a_547_);
lean_dec_ref_known(v_val_545_, 1);
v___x_548_ = lean_apply_4(v_recur_541_, v_it_543_, v_a_547_, lean_box(0), lean_box(0));
return v___x_548_;
}
}
case 1:
{
lean_object* v_it_549_; lean_object* v___x_550_; 
lean_dec_ref(v___y_539_);
v_it_549_ = lean_ctor_get(v_s_542_, 0);
lean_inc(v_it_549_);
lean_dec_ref_known(v_s_542_, 1);
v___x_550_ = lean_apply_4(v_recur_541_, v_it_549_, v_acc_540_, lean_box(0), lean_box(0));
return v___x_550_;
}
default: 
{
lean_dec(v_recur_541_);
lean_dec_ref(v___y_539_);
return v_acc_540_;
}
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_instIteratorLoopIdSearchStep___lam__1(lean_object* v___y_551_, lean_object* v_s_552_, lean_object* v_lift_553_, lean_object* v_it_554_, lean_object* v_acc_555_, lean_object* v_hP_556_, lean_object* v_recur_557_){
_start:
{
lean_object* v___f_558_; 
v___f_558_ = lean_alloc_closure((void*)(l_String_Slice_Pattern_ForwardSliceSearcher_instIteratorLoopIdSearchStep___lam__0), 4, 3);
lean_closure_set(v___f_558_, 0, v___y_551_);
lean_closure_set(v___f_558_, 1, v_acc_555_);
lean_closure_set(v___f_558_, 2, v_recur_557_);
switch(lean_obj_tag(v_it_554_))
{
case 0:
{
lean_object* v_pos_559_; lean_object* v___x_561_; uint8_t v_isShared_562_; uint8_t v_isSharedCheck_576_; 
v_pos_559_ = lean_ctor_get(v_it_554_, 0);
v_isSharedCheck_576_ = !lean_is_exclusive(v_it_554_);
if (v_isSharedCheck_576_ == 0)
{
v___x_561_ = v_it_554_;
v_isShared_562_ = v_isSharedCheck_576_;
goto v_resetjp_560_;
}
else
{
lean_inc(v_pos_559_);
lean_dec(v_it_554_);
v___x_561_ = lean_box(0);
v_isShared_562_ = v_isSharedCheck_576_;
goto v_resetjp_560_;
}
v_resetjp_560_:
{
lean_object* v_res_563_; lean_object* v_startInclusive_564_; lean_object* v_endExclusive_565_; lean_object* v___x_566_; uint8_t v_decide_567_; 
lean_inc_n(v_pos_559_, 2);
v_res_563_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_res_563_, 0, v_pos_559_);
lean_ctor_set(v_res_563_, 1, v_pos_559_);
v_startInclusive_564_ = lean_ctor_get(v_s_552_, 1);
v_endExclusive_565_ = lean_ctor_get(v_s_552_, 2);
v___x_566_ = lean_nat_sub(v_endExclusive_565_, v_startInclusive_564_);
v_decide_567_ = lean_nat_dec_eq(v_pos_559_, v___x_566_);
lean_dec(v___x_566_);
if (v_decide_567_ == 0)
{
lean_object* v___x_569_; 
if (v_isShared_562_ == 0)
{
lean_ctor_set_tag(v___x_561_, 1);
v___x_569_ = v___x_561_;
goto v_reusejp_568_;
}
else
{
lean_object* v_reuseFailAlloc_572_; 
v_reuseFailAlloc_572_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_572_, 0, v_pos_559_);
v___x_569_ = v_reuseFailAlloc_572_;
goto v_reusejp_568_;
}
v_reusejp_568_:
{
lean_object* v___x_570_; lean_object* v___x_571_; 
v___x_570_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_570_, 0, v___x_569_);
lean_ctor_set(v___x_570_, 1, v_res_563_);
v___x_571_ = lean_apply_4(v_lift_553_, lean_box(0), lean_box(0), v___f_558_, v___x_570_);
return v___x_571_;
}
}
else
{
lean_object* v___x_573_; lean_object* v___x_574_; lean_object* v___x_575_; 
lean_del_object(v___x_561_);
lean_dec(v_pos_559_);
v___x_573_ = lean_box(3);
v___x_574_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_574_, 0, v___x_573_);
lean_ctor_set(v___x_574_, 1, v_res_563_);
v___x_575_ = lean_apply_4(v_lift_553_, lean_box(0), lean_box(0), v___f_558_, v___x_574_);
return v___x_575_;
}
}
}
case 1:
{
lean_object* v_pos_577_; lean_object* v___x_579_; uint8_t v_isShared_580_; uint8_t v_isSharedCheck_592_; 
v_pos_577_ = lean_ctor_get(v_it_554_, 0);
v_isSharedCheck_592_ = !lean_is_exclusive(v_it_554_);
if (v_isSharedCheck_592_ == 0)
{
v___x_579_ = v_it_554_;
v_isShared_580_ = v_isSharedCheck_592_;
goto v_resetjp_578_;
}
else
{
lean_inc(v_pos_577_);
lean_dec(v_it_554_);
v___x_579_ = lean_box(0);
v_isShared_580_ = v_isSharedCheck_592_;
goto v_resetjp_578_;
}
v_resetjp_578_:
{
lean_object* v_str_581_; lean_object* v_startInclusive_582_; lean_object* v___x_583_; lean_object* v___x_584_; lean_object* v___x_585_; lean_object* v_res_586_; lean_object* v___x_588_; 
v_str_581_ = lean_ctor_get(v_s_552_, 0);
v_startInclusive_582_ = lean_ctor_get(v_s_552_, 1);
v___x_583_ = lean_nat_add(v_startInclusive_582_, v_pos_577_);
v___x_584_ = lean_string_utf8_next_fast(v_str_581_, v___x_583_);
lean_dec(v___x_583_);
v___x_585_ = lean_nat_sub(v___x_584_, v_startInclusive_582_);
lean_inc(v___x_585_);
v_res_586_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_res_586_, 0, v_pos_577_);
lean_ctor_set(v_res_586_, 1, v___x_585_);
if (v_isShared_580_ == 0)
{
lean_ctor_set_tag(v___x_579_, 0);
lean_ctor_set(v___x_579_, 0, v___x_585_);
v___x_588_ = v___x_579_;
goto v_reusejp_587_;
}
else
{
lean_object* v_reuseFailAlloc_591_; 
v_reuseFailAlloc_591_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_591_, 0, v___x_585_);
v___x_588_ = v_reuseFailAlloc_591_;
goto v_reusejp_587_;
}
v_reusejp_587_:
{
lean_object* v___x_589_; lean_object* v___x_590_; 
v___x_589_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_589_, 0, v___x_588_);
lean_ctor_set(v___x_589_, 1, v_res_586_);
v___x_590_ = lean_apply_4(v_lift_553_, lean_box(0), lean_box(0), v___f_558_, v___x_589_);
return v___x_590_;
}
}
}
case 2:
{
lean_object* v_needle_593_; lean_object* v_table_594_; lean_object* v_stackPos_595_; lean_object* v_needlePos_596_; lean_object* v___x_598_; uint8_t v_isShared_599_; uint8_t v_isSharedCheck_678_; 
v_needle_593_ = lean_ctor_get(v_it_554_, 0);
v_table_594_ = lean_ctor_get(v_it_554_, 1);
v_stackPos_595_ = lean_ctor_get(v_it_554_, 2);
v_needlePos_596_ = lean_ctor_get(v_it_554_, 3);
v_isSharedCheck_678_ = !lean_is_exclusive(v_it_554_);
if (v_isSharedCheck_678_ == 0)
{
v___x_598_ = v_it_554_;
v_isShared_599_ = v_isSharedCheck_678_;
goto v_resetjp_597_;
}
else
{
lean_inc(v_needlePos_596_);
lean_inc(v_stackPos_595_);
lean_inc(v_table_594_);
lean_inc(v_needle_593_);
lean_dec(v_it_554_);
v___x_598_ = lean_box(0);
v_isShared_599_ = v_isSharedCheck_678_;
goto v_resetjp_597_;
}
v_resetjp_597_:
{
lean_object* v_str_600_; lean_object* v_startInclusive_601_; lean_object* v_endExclusive_602_; lean_object* v_str_603_; lean_object* v_startInclusive_604_; lean_object* v_endExclusive_605_; lean_object* v_basePos_606_; lean_object* v___x_607_; lean_object* v___x_608_; lean_object* v___x_609_; uint8_t v___x_610_; 
v_str_600_ = lean_ctor_get(v_needle_593_, 0);
v_startInclusive_601_ = lean_ctor_get(v_needle_593_, 1);
v_endExclusive_602_ = lean_ctor_get(v_needle_593_, 2);
v_str_603_ = lean_ctor_get(v_s_552_, 0);
v_startInclusive_604_ = lean_ctor_get(v_s_552_, 1);
v_endExclusive_605_ = lean_ctor_get(v_s_552_, 2);
v_basePos_606_ = lean_nat_sub(v_stackPos_595_, v_needlePos_596_);
v___x_607_ = lean_nat_sub(v_endExclusive_602_, v_startInclusive_601_);
v___x_608_ = lean_nat_add(v_basePos_606_, v___x_607_);
v___x_609_ = lean_nat_sub(v_endExclusive_605_, v_startInclusive_604_);
v___x_610_ = lean_nat_dec_le(v___x_608_, v___x_609_);
lean_dec(v___x_608_);
if (v___x_610_ == 0)
{
lean_object* v___x_611_; lean_object* v___x_612_; uint8_t v___x_613_; 
lean_dec(v___x_607_);
lean_del_object(v___x_598_);
lean_dec(v_needlePos_596_);
lean_dec(v_stackPos_595_);
lean_dec_ref(v_table_594_);
lean_dec_ref(v_needle_593_);
v___x_611_ = lean_unsigned_to_nat(1u);
v___x_612_ = lean_nat_add(v_basePos_606_, v___x_611_);
v___x_613_ = lean_nat_dec_le(v___x_612_, v___x_609_);
lean_dec(v___x_612_);
if (v___x_613_ == 0)
{
lean_object* v___x_614_; lean_object* v___x_615_; 
lean_dec(v___x_609_);
lean_dec(v_basePos_606_);
v___x_614_ = lean_box(2);
v___x_615_ = lean_apply_4(v_lift_553_, lean_box(0), lean_box(0), v___f_558_, v___x_614_);
return v___x_615_;
}
else
{
lean_object* v___x_616_; lean_object* v_res_617_; lean_object* v___x_618_; lean_object* v___x_619_; lean_object* v___x_620_; 
v___x_616_ = l_String_Slice_pos_x21(v_s_552_, v_basePos_606_);
lean_dec(v_basePos_606_);
v_res_617_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_res_617_, 0, v___x_616_);
lean_ctor_set(v_res_617_, 1, v___x_609_);
v___x_618_ = lean_box(3);
v___x_619_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_619_, 0, v___x_618_);
lean_ctor_set(v___x_619_, 1, v_res_617_);
v___x_620_ = lean_apply_4(v_lift_553_, lean_box(0), lean_box(0), v___f_558_, v___x_619_);
return v___x_620_;
}
}
else
{
lean_object* v___x_621_; uint8_t v_stackByte_622_; lean_object* v___x_623_; uint8_t v_patByte_624_; uint8_t v___x_625_; 
lean_dec(v___x_609_);
v___x_621_ = lean_nat_add(v_startInclusive_604_, v_stackPos_595_);
v_stackByte_622_ = lean_string_get_byte_fast(v_str_603_, v___x_621_);
v___x_623_ = lean_nat_add(v_startInclusive_601_, v_needlePos_596_);
v_patByte_624_ = lean_string_get_byte_fast(v_str_600_, v___x_623_);
v___x_625_ = lean_uint8_dec_eq(v_stackByte_622_, v_patByte_624_);
if (v___x_625_ == 0)
{
lean_object* v___x_626_; uint8_t v_decide_627_; 
lean_dec(v___x_607_);
v___x_626_ = lean_unsigned_to_nat(0u);
v_decide_627_ = lean_nat_dec_eq(v_needlePos_596_, v___x_626_);
if (v_decide_627_ == 0)
{
lean_object* v___x_628_; lean_object* v___x_629_; lean_object* v_newNeedlePos_630_; uint8_t v___x_631_; 
v___x_628_ = lean_unsigned_to_nat(1u);
v___x_629_ = lean_nat_sub(v_needlePos_596_, v___x_628_);
lean_dec(v_needlePos_596_);
v_newNeedlePos_630_ = lean_array_fget_borrowed(v_table_594_, v___x_629_);
lean_dec(v___x_629_);
v___x_631_ = lean_nat_dec_eq(v_newNeedlePos_630_, v___x_626_);
if (v___x_631_ == 0)
{
lean_object* v_oldBasePos_632_; lean_object* v___x_633_; lean_object* v_newBasePos_634_; lean_object* v_res_635_; lean_object* v___x_637_; 
lean_inc(v_newNeedlePos_630_);
v_oldBasePos_632_ = l_String_Slice_pos_x21(v_s_552_, v_basePos_606_);
lean_dec(v_basePos_606_);
v___x_633_ = lean_nat_sub(v_stackPos_595_, v_newNeedlePos_630_);
v_newBasePos_634_ = l_String_Slice_pos_x21(v_s_552_, v___x_633_);
lean_dec(v___x_633_);
v_res_635_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_res_635_, 0, v_oldBasePos_632_);
lean_ctor_set(v_res_635_, 1, v_newBasePos_634_);
if (v_isShared_599_ == 0)
{
lean_ctor_set(v___x_598_, 3, v_newNeedlePos_630_);
v___x_637_ = v___x_598_;
goto v_reusejp_636_;
}
else
{
lean_object* v_reuseFailAlloc_640_; 
v_reuseFailAlloc_640_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_640_, 0, v_needle_593_);
lean_ctor_set(v_reuseFailAlloc_640_, 1, v_table_594_);
lean_ctor_set(v_reuseFailAlloc_640_, 2, v_stackPos_595_);
lean_ctor_set(v_reuseFailAlloc_640_, 3, v_newNeedlePos_630_);
v___x_637_ = v_reuseFailAlloc_640_;
goto v_reusejp_636_;
}
v_reusejp_636_:
{
lean_object* v___x_638_; lean_object* v___x_639_; 
v___x_638_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_638_, 0, v___x_637_);
lean_ctor_set(v___x_638_, 1, v_res_635_);
v___x_639_ = lean_apply_4(v_lift_553_, lean_box(0), lean_box(0), v___f_558_, v___x_638_);
return v___x_639_;
}
}
else
{
lean_object* v_basePos_641_; lean_object* v_nextStackPos_642_; lean_object* v_res_643_; lean_object* v___x_645_; 
v_basePos_641_ = l_String_Slice_pos_x21(v_s_552_, v_basePos_606_);
lean_dec(v_basePos_606_);
v_nextStackPos_642_ = l_String_Slice_posGE___redArg(v_s_552_, v_stackPos_595_);
lean_inc(v_nextStackPos_642_);
v_res_643_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_res_643_, 0, v_basePos_641_);
lean_ctor_set(v_res_643_, 1, v_nextStackPos_642_);
if (v_isShared_599_ == 0)
{
lean_ctor_set(v___x_598_, 3, v___x_626_);
lean_ctor_set(v___x_598_, 2, v_nextStackPos_642_);
v___x_645_ = v___x_598_;
goto v_reusejp_644_;
}
else
{
lean_object* v_reuseFailAlloc_648_; 
v_reuseFailAlloc_648_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_648_, 0, v_needle_593_);
lean_ctor_set(v_reuseFailAlloc_648_, 1, v_table_594_);
lean_ctor_set(v_reuseFailAlloc_648_, 2, v_nextStackPos_642_);
lean_ctor_set(v_reuseFailAlloc_648_, 3, v___x_626_);
v___x_645_ = v_reuseFailAlloc_648_;
goto v_reusejp_644_;
}
v_reusejp_644_:
{
lean_object* v___x_646_; lean_object* v___x_647_; 
v___x_646_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_646_, 0, v___x_645_);
lean_ctor_set(v___x_646_, 1, v_res_643_);
v___x_647_ = lean_apply_4(v_lift_553_, lean_box(0), lean_box(0), v___f_558_, v___x_646_);
return v___x_647_;
}
}
}
else
{
lean_object* v_basePos_649_; lean_object* v___x_650_; lean_object* v___x_651_; lean_object* v_nextStackPos_652_; lean_object* v_res_653_; lean_object* v___x_655_; 
lean_dec(v_basePos_606_);
lean_dec(v_needlePos_596_);
v_basePos_649_ = l_String_Slice_pos_x21(v_s_552_, v_stackPos_595_);
v___x_650_ = lean_unsigned_to_nat(1u);
v___x_651_ = lean_nat_add(v_stackPos_595_, v___x_650_);
lean_dec(v_stackPos_595_);
v_nextStackPos_652_ = l_String_Slice_posGE___redArg(v_s_552_, v___x_651_);
lean_inc(v_nextStackPos_652_);
v_res_653_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_res_653_, 0, v_basePos_649_);
lean_ctor_set(v_res_653_, 1, v_nextStackPos_652_);
if (v_isShared_599_ == 0)
{
lean_ctor_set(v___x_598_, 3, v___x_626_);
lean_ctor_set(v___x_598_, 2, v_nextStackPos_652_);
v___x_655_ = v___x_598_;
goto v_reusejp_654_;
}
else
{
lean_object* v_reuseFailAlloc_658_; 
v_reuseFailAlloc_658_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_658_, 0, v_needle_593_);
lean_ctor_set(v_reuseFailAlloc_658_, 1, v_table_594_);
lean_ctor_set(v_reuseFailAlloc_658_, 2, v_nextStackPos_652_);
lean_ctor_set(v_reuseFailAlloc_658_, 3, v___x_626_);
v___x_655_ = v_reuseFailAlloc_658_;
goto v_reusejp_654_;
}
v_reusejp_654_:
{
lean_object* v___x_656_; lean_object* v___x_657_; 
v___x_656_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_656_, 0, v___x_655_);
lean_ctor_set(v___x_656_, 1, v_res_653_);
v___x_657_ = lean_apply_4(v_lift_553_, lean_box(0), lean_box(0), v___f_558_, v___x_656_);
return v___x_657_;
}
}
}
else
{
lean_object* v___x_659_; lean_object* v_nextStackPos_660_; lean_object* v_nextNeedlePos_661_; uint8_t v_decide_662_; 
lean_dec(v_basePos_606_);
v___x_659_ = lean_unsigned_to_nat(1u);
v_nextStackPos_660_ = lean_nat_add(v_stackPos_595_, v___x_659_);
lean_dec(v_stackPos_595_);
v_nextNeedlePos_661_ = lean_nat_add(v_needlePos_596_, v___x_659_);
lean_dec(v_needlePos_596_);
v_decide_662_ = lean_nat_dec_eq(v_nextNeedlePos_661_, v___x_607_);
lean_dec(v___x_607_);
if (v_decide_662_ == 0)
{
lean_object* v___x_664_; 
if (v_isShared_599_ == 0)
{
lean_ctor_set(v___x_598_, 3, v_nextNeedlePos_661_);
lean_ctor_set(v___x_598_, 2, v_nextStackPos_660_);
v___x_664_ = v___x_598_;
goto v_reusejp_663_;
}
else
{
lean_object* v_reuseFailAlloc_667_; 
v_reuseFailAlloc_667_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_667_, 0, v_needle_593_);
lean_ctor_set(v_reuseFailAlloc_667_, 1, v_table_594_);
lean_ctor_set(v_reuseFailAlloc_667_, 2, v_nextStackPos_660_);
lean_ctor_set(v_reuseFailAlloc_667_, 3, v_nextNeedlePos_661_);
v___x_664_ = v_reuseFailAlloc_667_;
goto v_reusejp_663_;
}
v_reusejp_663_:
{
lean_object* v___x_665_; lean_object* v___x_666_; 
v___x_665_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_665_, 0, v___x_664_);
v___x_666_ = lean_apply_4(v_lift_553_, lean_box(0), lean_box(0), v___f_558_, v___x_665_);
return v___x_666_;
}
}
else
{
lean_object* v___x_668_; lean_object* v___x_669_; lean_object* v___x_670_; lean_object* v_res_671_; lean_object* v___x_672_; lean_object* v___x_674_; 
v___x_668_ = lean_nat_sub(v_nextStackPos_660_, v_nextNeedlePos_661_);
lean_dec(v_nextNeedlePos_661_);
v___x_669_ = l_String_Slice_pos_x21(v_s_552_, v___x_668_);
lean_dec(v___x_668_);
v___x_670_ = l_String_Slice_pos_x21(v_s_552_, v_nextStackPos_660_);
v_res_671_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_res_671_, 0, v___x_669_);
lean_ctor_set(v_res_671_, 1, v___x_670_);
v___x_672_ = lean_unsigned_to_nat(0u);
if (v_isShared_599_ == 0)
{
lean_ctor_set(v___x_598_, 3, v___x_672_);
lean_ctor_set(v___x_598_, 2, v_nextStackPos_660_);
v___x_674_ = v___x_598_;
goto v_reusejp_673_;
}
else
{
lean_object* v_reuseFailAlloc_677_; 
v_reuseFailAlloc_677_ = lean_alloc_ctor(2, 4, 0);
lean_ctor_set(v_reuseFailAlloc_677_, 0, v_needle_593_);
lean_ctor_set(v_reuseFailAlloc_677_, 1, v_table_594_);
lean_ctor_set(v_reuseFailAlloc_677_, 2, v_nextStackPos_660_);
lean_ctor_set(v_reuseFailAlloc_677_, 3, v___x_672_);
v___x_674_ = v_reuseFailAlloc_677_;
goto v_reusejp_673_;
}
v_reusejp_673_:
{
lean_object* v___x_675_; lean_object* v___x_676_; 
v___x_675_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_675_, 0, v___x_674_);
lean_ctor_set(v___x_675_, 1, v_res_671_);
v___x_676_ = lean_apply_4(v_lift_553_, lean_box(0), lean_box(0), v___f_558_, v___x_675_);
return v___x_676_;
}
}
}
}
}
}
default: 
{
lean_object* v___x_679_; lean_object* v___x_680_; 
v___x_679_ = lean_box(2);
v___x_680_ = lean_apply_4(v_lift_553_, lean_box(0), lean_box(0), v___f_558_, v___x_679_);
return v___x_680_;
}
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_instIteratorLoopIdSearchStep___lam__1___boxed(lean_object* v___y_681_, lean_object* v_s_682_, lean_object* v_lift_683_, lean_object* v_it_684_, lean_object* v_acc_685_, lean_object* v_hP_686_, lean_object* v_recur_687_){
_start:
{
lean_object* v_res_688_; 
v_res_688_ = l_String_Slice_Pattern_ForwardSliceSearcher_instIteratorLoopIdSearchStep___lam__1(v___y_681_, v_s_682_, v_lift_683_, v_it_684_, v_acc_685_, v_hP_686_, v_recur_687_);
lean_dec_ref(v_s_682_);
return v_res_688_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_instIteratorLoopIdSearchStep___lam__2(lean_object* v_s_689_, lean_object* v_lift_690_, lean_object* v_00_u03b3_691_, lean_object* v_Pl_692_, lean_object* v_it_693_, lean_object* v_init_694_, lean_object* v___y_695_){
_start:
{
lean_object* v___f_696_; lean_object* v___x_697_; 
v___f_696_ = lean_alloc_closure((void*)(l_String_Slice_Pattern_ForwardSliceSearcher_instIteratorLoopIdSearchStep___lam__1___boxed), 7, 3);
lean_closure_set(v___f_696_, 0, v___y_695_);
lean_closure_set(v___f_696_, 1, v_s_689_);
lean_closure_set(v___f_696_, 2, v_lift_690_);
v___x_697_ = l_WellFounded_opaqueFix_u2083___redArg(v___f_696_, v_it_693_, v_init_694_, lean_box(0));
return v___x_697_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_instIteratorLoopIdSearchStep(lean_object* v_s_698_){
_start:
{
lean_object* v___f_699_; 
v___f_699_ = lean_alloc_closure((void*)(l_String_Slice_Pattern_ForwardSliceSearcher_instIteratorLoopIdSearchStep___lam__2), 7, 1);
lean_closure_set(v___f_699_, 0, v_s_698_);
return v___f_699_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_instToForwardSearcher(lean_object* v_pat_700_){
_start:
{
lean_object* v___x_701_; 
v___x_701_ = lean_alloc_closure((void*)(l_String_Slice_Pattern_ForwardSliceSearcher_iter___boxed), 2, 1);
lean_closure_set(v___x_701_, 0, v_pat_700_);
return v___x_701_;
}
}
LEAN_EXPORT uint8_t l_String_Slice_Pattern_ForwardSliceSearcher_startsWith(lean_object* v_pat_702_, lean_object* v_s_703_){
_start:
{
lean_object* v_str_704_; lean_object* v_startInclusive_705_; lean_object* v_endExclusive_706_; lean_object* v_str_707_; lean_object* v_startInclusive_708_; lean_object* v_endExclusive_709_; lean_object* v___x_710_; lean_object* v___x_711_; uint8_t v___x_712_; 
v_str_704_ = lean_ctor_get(v_pat_702_, 0);
v_startInclusive_705_ = lean_ctor_get(v_pat_702_, 1);
v_endExclusive_706_ = lean_ctor_get(v_pat_702_, 2);
v_str_707_ = lean_ctor_get(v_s_703_, 0);
v_startInclusive_708_ = lean_ctor_get(v_s_703_, 1);
v_endExclusive_709_ = lean_ctor_get(v_s_703_, 2);
v___x_710_ = lean_nat_sub(v_endExclusive_706_, v_startInclusive_705_);
v___x_711_ = lean_nat_sub(v_endExclusive_709_, v_startInclusive_708_);
v___x_712_ = lean_nat_dec_le(v___x_710_, v___x_711_);
lean_dec(v___x_711_);
if (v___x_712_ == 0)
{
lean_dec(v___x_710_);
return v___x_712_;
}
else
{
uint8_t v___x_713_; 
v___x_713_ = lean_string_memcmp(v_str_707_, v_str_704_, v_startInclusive_708_, v_startInclusive_705_, v___x_710_);
lean_dec(v___x_710_);
return v___x_713_;
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_startsWith___boxed(lean_object* v_pat_714_, lean_object* v_s_715_){
_start:
{
uint8_t v_res_716_; lean_object* v_r_717_; 
v_res_716_ = l_String_Slice_Pattern_ForwardSliceSearcher_startsWith(v_pat_714_, v_s_715_);
lean_dec_ref(v_s_715_);
lean_dec_ref(v_pat_714_);
v_r_717_ = lean_box(v_res_716_);
return v_r_717_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_skipPrefix_x3f(lean_object* v_pat_718_, lean_object* v_s_719_){
_start:
{
lean_object* v_str_720_; lean_object* v_startInclusive_721_; lean_object* v_endExclusive_722_; lean_object* v_str_723_; lean_object* v_startInclusive_724_; lean_object* v_endExclusive_725_; lean_object* v___x_726_; lean_object* v___x_727_; uint8_t v___x_728_; 
v_str_720_ = lean_ctor_get(v_pat_718_, 0);
v_startInclusive_721_ = lean_ctor_get(v_pat_718_, 1);
v_endExclusive_722_ = lean_ctor_get(v_pat_718_, 2);
v_str_723_ = lean_ctor_get(v_s_719_, 0);
v_startInclusive_724_ = lean_ctor_get(v_s_719_, 1);
v_endExclusive_725_ = lean_ctor_get(v_s_719_, 2);
v___x_726_ = lean_nat_sub(v_endExclusive_722_, v_startInclusive_721_);
v___x_727_ = lean_nat_sub(v_endExclusive_725_, v_startInclusive_724_);
v___x_728_ = lean_nat_dec_le(v___x_726_, v___x_727_);
lean_dec(v___x_727_);
if (v___x_728_ == 0)
{
lean_object* v___x_729_; 
lean_dec(v___x_726_);
v___x_729_ = lean_box(0);
return v___x_729_;
}
else
{
uint8_t v___x_730_; 
v___x_730_ = lean_string_memcmp(v_str_723_, v_str_720_, v_startInclusive_724_, v_startInclusive_721_, v___x_726_);
if (v___x_730_ == 0)
{
lean_object* v___x_731_; 
lean_dec(v___x_726_);
v___x_731_ = lean_box(0);
return v___x_731_;
}
else
{
lean_object* v___x_732_; lean_object* v___x_733_; 
v___x_732_ = l_String_Slice_pos_x21(v_s_719_, v___x_726_);
lean_dec(v___x_726_);
v___x_733_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_733_, 0, v___x_732_);
return v___x_733_;
}
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_skipPrefix_x3f___boxed(lean_object* v_pat_734_, lean_object* v_s_735_){
_start:
{
lean_object* v_res_736_; 
v_res_736_ = l_String_Slice_Pattern_ForwardSliceSearcher_skipPrefix_x3f(v_pat_734_, v_s_735_);
lean_dec_ref(v_s_735_);
lean_dec_ref(v_pat_734_);
return v_res_736_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_instForwardPattern___lam__0(lean_object* v_pat_737_, lean_object* v_s_738_, lean_object* v_x_739_){
_start:
{
lean_object* v_str_740_; lean_object* v_startInclusive_741_; lean_object* v_endExclusive_742_; lean_object* v_str_743_; lean_object* v_startInclusive_744_; lean_object* v_endExclusive_745_; lean_object* v___x_746_; lean_object* v___x_747_; uint8_t v___x_748_; 
v_str_740_ = lean_ctor_get(v_pat_737_, 0);
v_startInclusive_741_ = lean_ctor_get(v_pat_737_, 1);
v_endExclusive_742_ = lean_ctor_get(v_pat_737_, 2);
v_str_743_ = lean_ctor_get(v_s_738_, 0);
v_startInclusive_744_ = lean_ctor_get(v_s_738_, 1);
v_endExclusive_745_ = lean_ctor_get(v_s_738_, 2);
v___x_746_ = lean_nat_sub(v_endExclusive_742_, v_startInclusive_741_);
v___x_747_ = lean_nat_sub(v_endExclusive_745_, v_startInclusive_744_);
v___x_748_ = lean_nat_dec_le(v___x_746_, v___x_747_);
lean_dec(v___x_747_);
if (v___x_748_ == 0)
{
lean_object* v___x_749_; 
lean_dec(v___x_746_);
v___x_749_ = lean_box(0);
return v___x_749_;
}
else
{
uint8_t v___x_750_; 
v___x_750_ = lean_string_memcmp(v_str_743_, v_str_740_, v_startInclusive_744_, v_startInclusive_741_, v___x_746_);
if (v___x_750_ == 0)
{
lean_object* v___x_751_; 
lean_dec(v___x_746_);
v___x_751_ = lean_box(0);
return v___x_751_;
}
else
{
lean_object* v___x_752_; lean_object* v___x_753_; 
v___x_752_ = l_String_Slice_pos_x21(v_s_738_, v___x_746_);
lean_dec(v___x_746_);
v___x_753_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_753_, 0, v___x_752_);
return v___x_753_;
}
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_instForwardPattern___lam__0___boxed(lean_object* v_pat_754_, lean_object* v_s_755_, lean_object* v_x_756_){
_start:
{
lean_object* v_res_757_; 
v_res_757_ = l_String_Slice_Pattern_ForwardSliceSearcher_instForwardPattern___lam__0(v_pat_754_, v_s_755_, v_x_756_);
lean_dec_ref(v_s_755_);
lean_dec_ref(v_pat_754_);
return v_res_757_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_instForwardPattern(lean_object* v_pat_758_){
_start:
{
lean_object* v___f_759_; lean_object* v___x_760_; lean_object* v___x_761_; lean_object* v___x_762_; 
lean_inc_ref_n(v_pat_758_, 2);
v___f_759_ = lean_alloc_closure((void*)(l_String_Slice_Pattern_ForwardSliceSearcher_instForwardPattern___lam__0___boxed), 3, 1);
lean_closure_set(v___f_759_, 0, v_pat_758_);
v___x_760_ = lean_alloc_closure((void*)(l_String_Slice_Pattern_ForwardSliceSearcher_skipPrefix_x3f___boxed), 2, 1);
lean_closure_set(v___x_760_, 0, v_pat_758_);
v___x_761_ = lean_alloc_closure((void*)(l_String_Slice_Pattern_ForwardSliceSearcher_startsWith___boxed), 2, 1);
lean_closure_set(v___x_761_, 0, v_pat_758_);
v___x_762_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_762_, 0, v___x_760_);
lean_ctor_set(v___x_762_, 1, v___f_759_);
lean_ctor_set(v___x_762_, 2, v___x_761_);
return v___x_762_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_instToForwardSearcher__1(lean_object* v_pat_763_){
_start:
{
lean_object* v___x_764_; lean_object* v___x_765_; lean_object* v___x_766_; lean_object* v___x_767_; 
v___x_764_ = lean_unsigned_to_nat(0u);
v___x_765_ = lean_string_utf8_byte_size(v_pat_763_);
v___x_766_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_766_, 0, v_pat_763_);
lean_ctor_set(v___x_766_, 1, v___x_764_);
lean_ctor_set(v___x_766_, 2, v___x_765_);
v___x_767_ = lean_alloc_closure((void*)(l_String_Slice_Pattern_ForwardSliceSearcher_iter___boxed), 2, 1);
lean_closure_set(v___x_767_, 0, v___x_766_);
return v___x_767_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_instForwardPattern__1___lam__0(lean_object* v___x_768_, lean_object* v_pat_769_, lean_object* v___x_770_, lean_object* v_s_771_, lean_object* v_x_772_){
_start:
{
lean_object* v_str_773_; lean_object* v_startInclusive_774_; lean_object* v_endExclusive_775_; lean_object* v___x_776_; uint8_t v___x_777_; 
v_str_773_ = lean_ctor_get(v_s_771_, 0);
v_startInclusive_774_ = lean_ctor_get(v_s_771_, 1);
v_endExclusive_775_ = lean_ctor_get(v_s_771_, 2);
v___x_776_ = lean_nat_sub(v_endExclusive_775_, v_startInclusive_774_);
v___x_777_ = lean_nat_dec_le(v___x_768_, v___x_776_);
lean_dec(v___x_776_);
if (v___x_777_ == 0)
{
lean_object* v___x_778_; 
v___x_778_ = lean_box(0);
return v___x_778_;
}
else
{
uint8_t v___x_779_; 
v___x_779_ = lean_string_memcmp(v_str_773_, v_pat_769_, v_startInclusive_774_, v___x_770_, v___x_768_);
if (v___x_779_ == 0)
{
lean_object* v___x_780_; 
v___x_780_ = lean_box(0);
return v___x_780_;
}
else
{
lean_object* v___x_781_; lean_object* v___x_782_; 
v___x_781_ = l_String_Slice_pos_x21(v_s_771_, v___x_768_);
v___x_782_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_782_, 0, v___x_781_);
return v___x_782_;
}
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_instForwardPattern__1___lam__0___boxed(lean_object* v___x_783_, lean_object* v_pat_784_, lean_object* v___x_785_, lean_object* v_s_786_, lean_object* v_x_787_){
_start:
{
lean_object* v_res_788_; 
v_res_788_ = l_String_Slice_Pattern_ForwardSliceSearcher_instForwardPattern__1___lam__0(v___x_783_, v_pat_784_, v___x_785_, v_s_786_, v_x_787_);
lean_dec_ref(v_s_786_);
lean_dec(v___x_785_);
lean_dec_ref(v_pat_784_);
lean_dec(v___x_783_);
return v_res_788_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pattern_ForwardSliceSearcher_instForwardPattern__1(lean_object* v_pat_789_){
_start:
{
lean_object* v___x_790_; lean_object* v___x_791_; lean_object* v___f_792_; lean_object* v___x_793_; lean_object* v___x_794_; lean_object* v___x_795_; lean_object* v___x_796_; 
v___x_790_ = lean_unsigned_to_nat(0u);
v___x_791_ = lean_string_utf8_byte_size(v_pat_789_);
lean_inc_ref(v_pat_789_);
v___f_792_ = lean_alloc_closure((void*)(l_String_Slice_Pattern_ForwardSliceSearcher_instForwardPattern__1___lam__0___boxed), 5, 3);
lean_closure_set(v___f_792_, 0, v___x_791_);
lean_closure_set(v___f_792_, 1, v_pat_789_);
lean_closure_set(v___f_792_, 2, v___x_790_);
v___x_793_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_793_, 0, v_pat_789_);
lean_ctor_set(v___x_793_, 1, v___x_790_);
lean_ctor_set(v___x_793_, 2, v___x_791_);
lean_inc_ref(v___x_793_);
v___x_794_ = lean_alloc_closure((void*)(l_String_Slice_Pattern_ForwardSliceSearcher_skipPrefix_x3f___boxed), 2, 1);
lean_closure_set(v___x_794_, 0, v___x_793_);
v___x_795_ = lean_alloc_closure((void*)(l_String_Slice_Pattern_ForwardSliceSearcher_startsWith___boxed), 2, 1);
lean_closure_set(v___x_795_, 0, v___x_793_);
v___x_796_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_796_, 0, v___x_794_);
lean_ctor_set(v___x_796_, 1, v___f_792_);
lean_ctor_set(v___x_796_, 2, v___x_795_);
return v___x_796_;
}
}
LEAN_EXPORT uint8_t l_String_Slice_Pattern_BackwardSliceSearcher_endsWith(lean_object* v_pat_797_, lean_object* v_s_798_){
_start:
{
lean_object* v_str_799_; lean_object* v_startInclusive_800_; lean_object* v_endExclusive_801_; lean_object* v_str_802_; lean_object* v_startInclusive_803_; lean_object* v_endExclusive_804_; lean_object* v___x_805_; lean_object* v___x_806_; uint8_t v___x_807_; 
v_str_799_ = lean_ctor_get(v_pat_797_, 0);
v_startInclusive_800_ = lean_ctor_get(v_pat_797_, 1);
v_endExclusive_801_ = lean_ctor_get(v_pat_797_, 2);
v_str_802_ = lean_ctor_get(v_s_798_, 0);
v_startInclusive_803_ = lean_ctor_get(v_s_798_, 1);
v_endExclusive_804_ = lean_ctor_get(v_s_798_, 2);
v___x_805_ = lean_nat_sub(v_endExclusive_801_, v_startInclusive_800_);
v___x_806_ = lean_nat_sub(v_endExclusive_804_, v_startInclusive_803_);
v___x_807_ = lean_nat_dec_le(v___x_805_, v___x_806_);
if (v___x_807_ == 0)
{
lean_dec(v___x_806_);
lean_dec(v___x_805_);
return v___x_807_;
}
else
{
lean_object* v___x_808_; lean_object* v___x_809_; uint8_t v___x_810_; 
v___x_808_ = lean_nat_sub(v___x_806_, v___x_805_);
lean_dec(v___x_806_);
v___x_809_ = lean_nat_add(v_startInclusive_803_, v___x_808_);
lean_dec(v___x_808_);
v___x_810_ = lean_string_memcmp(v_str_802_, v_str_799_, v___x_809_, v_startInclusive_800_, v___x_805_);
lean_dec(v___x_805_);
lean_dec(v___x_809_);
return v___x_810_;
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pattern_BackwardSliceSearcher_endsWith___boxed(lean_object* v_pat_811_, lean_object* v_s_812_){
_start:
{
uint8_t v_res_813_; lean_object* v_r_814_; 
v_res_813_ = l_String_Slice_Pattern_BackwardSliceSearcher_endsWith(v_pat_811_, v_s_812_);
lean_dec_ref(v_s_812_);
lean_dec_ref(v_pat_811_);
v_r_814_ = lean_box(v_res_813_);
return v_r_814_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pattern_BackwardSliceSearcher_skipSuffix_x3f(lean_object* v_pat_815_, lean_object* v_s_816_){
_start:
{
lean_object* v_str_817_; lean_object* v_startInclusive_818_; lean_object* v_endExclusive_819_; lean_object* v_str_820_; lean_object* v_startInclusive_821_; lean_object* v_endExclusive_822_; lean_object* v___x_823_; lean_object* v___x_824_; uint8_t v___x_825_; 
v_str_817_ = lean_ctor_get(v_pat_815_, 0);
v_startInclusive_818_ = lean_ctor_get(v_pat_815_, 1);
v_endExclusive_819_ = lean_ctor_get(v_pat_815_, 2);
v_str_820_ = lean_ctor_get(v_s_816_, 0);
v_startInclusive_821_ = lean_ctor_get(v_s_816_, 1);
v_endExclusive_822_ = lean_ctor_get(v_s_816_, 2);
v___x_823_ = lean_nat_sub(v_endExclusive_819_, v_startInclusive_818_);
v___x_824_ = lean_nat_sub(v_endExclusive_822_, v_startInclusive_821_);
v___x_825_ = lean_nat_dec_le(v___x_823_, v___x_824_);
if (v___x_825_ == 0)
{
lean_object* v___x_826_; 
lean_dec(v___x_824_);
lean_dec(v___x_823_);
v___x_826_ = lean_box(0);
return v___x_826_;
}
else
{
lean_object* v___x_827_; lean_object* v___x_828_; uint8_t v___x_829_; 
v___x_827_ = lean_nat_sub(v___x_824_, v___x_823_);
lean_dec(v___x_824_);
v___x_828_ = lean_nat_add(v_startInclusive_821_, v___x_827_);
v___x_829_ = lean_string_memcmp(v_str_820_, v_str_817_, v___x_828_, v_startInclusive_818_, v___x_823_);
lean_dec(v___x_823_);
lean_dec(v___x_828_);
if (v___x_829_ == 0)
{
lean_object* v___x_830_; 
lean_dec(v___x_827_);
v___x_830_ = lean_box(0);
return v___x_830_;
}
else
{
lean_object* v___x_831_; lean_object* v___x_832_; 
v___x_831_ = l_String_Slice_pos_x21(v_s_816_, v___x_827_);
lean_dec(v___x_827_);
v___x_832_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_832_, 0, v___x_831_);
return v___x_832_;
}
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pattern_BackwardSliceSearcher_skipSuffix_x3f___boxed(lean_object* v_pat_833_, lean_object* v_s_834_){
_start:
{
lean_object* v_res_835_; 
v_res_835_ = l_String_Slice_Pattern_BackwardSliceSearcher_skipSuffix_x3f(v_pat_833_, v_s_834_);
lean_dec_ref(v_s_834_);
lean_dec_ref(v_pat_833_);
return v_res_835_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pattern_BackwardSliceSearcher_instBackwardPattern___lam__0(lean_object* v_pat_836_, lean_object* v_s_837_, lean_object* v_x_838_){
_start:
{
lean_object* v_str_839_; lean_object* v_startInclusive_840_; lean_object* v_endExclusive_841_; lean_object* v_str_842_; lean_object* v_startInclusive_843_; lean_object* v_endExclusive_844_; lean_object* v___x_845_; lean_object* v___x_846_; uint8_t v___x_847_; 
v_str_839_ = lean_ctor_get(v_pat_836_, 0);
v_startInclusive_840_ = lean_ctor_get(v_pat_836_, 1);
v_endExclusive_841_ = lean_ctor_get(v_pat_836_, 2);
v_str_842_ = lean_ctor_get(v_s_837_, 0);
v_startInclusive_843_ = lean_ctor_get(v_s_837_, 1);
v_endExclusive_844_ = lean_ctor_get(v_s_837_, 2);
v___x_845_ = lean_nat_sub(v_endExclusive_841_, v_startInclusive_840_);
v___x_846_ = lean_nat_sub(v_endExclusive_844_, v_startInclusive_843_);
v___x_847_ = lean_nat_dec_le(v___x_845_, v___x_846_);
if (v___x_847_ == 0)
{
lean_object* v___x_848_; 
lean_dec(v___x_846_);
lean_dec(v___x_845_);
v___x_848_ = lean_box(0);
return v___x_848_;
}
else
{
lean_object* v___x_849_; lean_object* v___x_850_; uint8_t v___x_851_; 
v___x_849_ = lean_nat_sub(v___x_846_, v___x_845_);
lean_dec(v___x_846_);
v___x_850_ = lean_nat_add(v_startInclusive_843_, v___x_849_);
v___x_851_ = lean_string_memcmp(v_str_842_, v_str_839_, v___x_850_, v_startInclusive_840_, v___x_845_);
lean_dec(v___x_845_);
lean_dec(v___x_850_);
if (v___x_851_ == 0)
{
lean_object* v___x_852_; 
lean_dec(v___x_849_);
v___x_852_ = lean_box(0);
return v___x_852_;
}
else
{
lean_object* v___x_853_; lean_object* v___x_854_; 
v___x_853_ = l_String_Slice_pos_x21(v_s_837_, v___x_849_);
lean_dec(v___x_849_);
v___x_854_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_854_, 0, v___x_853_);
return v___x_854_;
}
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pattern_BackwardSliceSearcher_instBackwardPattern___lam__0___boxed(lean_object* v_pat_855_, lean_object* v_s_856_, lean_object* v_x_857_){
_start:
{
lean_object* v_res_858_; 
v_res_858_ = l_String_Slice_Pattern_BackwardSliceSearcher_instBackwardPattern___lam__0(v_pat_855_, v_s_856_, v_x_857_);
lean_dec_ref(v_s_856_);
lean_dec_ref(v_pat_855_);
return v_res_858_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pattern_BackwardSliceSearcher_instBackwardPattern(lean_object* v_pat_859_){
_start:
{
lean_object* v___f_860_; lean_object* v___x_861_; lean_object* v___x_862_; lean_object* v___x_863_; 
lean_inc_ref_n(v_pat_859_, 2);
v___f_860_ = lean_alloc_closure((void*)(l_String_Slice_Pattern_BackwardSliceSearcher_instBackwardPattern___lam__0___boxed), 3, 1);
lean_closure_set(v___f_860_, 0, v_pat_859_);
v___x_861_ = lean_alloc_closure((void*)(l_String_Slice_Pattern_BackwardSliceSearcher_skipSuffix_x3f___boxed), 2, 1);
lean_closure_set(v___x_861_, 0, v_pat_859_);
v___x_862_ = lean_alloc_closure((void*)(l_String_Slice_Pattern_BackwardSliceSearcher_endsWith___boxed), 2, 1);
lean_closure_set(v___x_862_, 0, v_pat_859_);
v___x_863_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_863_, 0, v___x_861_);
lean_ctor_set(v___x_863_, 1, v___f_860_);
lean_ctor_set(v___x_863_, 2, v___x_862_);
return v___x_863_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pattern_BackwardSliceSearcher_instBackwardPattern__1___lam__0(lean_object* v___x_864_, lean_object* v_pat_865_, lean_object* v___x_866_, lean_object* v_s_867_, lean_object* v_x_868_){
_start:
{
lean_object* v_str_869_; lean_object* v_startInclusive_870_; lean_object* v_endExclusive_871_; lean_object* v___x_872_; uint8_t v___x_873_; 
v_str_869_ = lean_ctor_get(v_s_867_, 0);
v_startInclusive_870_ = lean_ctor_get(v_s_867_, 1);
v_endExclusive_871_ = lean_ctor_get(v_s_867_, 2);
v___x_872_ = lean_nat_sub(v_endExclusive_871_, v_startInclusive_870_);
v___x_873_ = lean_nat_dec_le(v___x_864_, v___x_872_);
if (v___x_873_ == 0)
{
lean_object* v___x_874_; 
lean_dec(v___x_872_);
v___x_874_ = lean_box(0);
return v___x_874_;
}
else
{
lean_object* v___x_875_; lean_object* v___x_876_; uint8_t v___x_877_; 
v___x_875_ = lean_nat_sub(v___x_872_, v___x_864_);
lean_dec(v___x_872_);
v___x_876_ = lean_nat_add(v_startInclusive_870_, v___x_875_);
v___x_877_ = lean_string_memcmp(v_str_869_, v_pat_865_, v___x_876_, v___x_866_, v___x_864_);
lean_dec(v___x_876_);
if (v___x_877_ == 0)
{
lean_object* v___x_878_; 
lean_dec(v___x_875_);
v___x_878_ = lean_box(0);
return v___x_878_;
}
else
{
lean_object* v___x_879_; lean_object* v___x_880_; 
v___x_879_ = l_String_Slice_pos_x21(v_s_867_, v___x_875_);
lean_dec(v___x_875_);
v___x_880_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_880_, 0, v___x_879_);
return v___x_880_;
}
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pattern_BackwardSliceSearcher_instBackwardPattern__1___lam__0___boxed(lean_object* v___x_881_, lean_object* v_pat_882_, lean_object* v___x_883_, lean_object* v_s_884_, lean_object* v_x_885_){
_start:
{
lean_object* v_res_886_; 
v_res_886_ = l_String_Slice_Pattern_BackwardSliceSearcher_instBackwardPattern__1___lam__0(v___x_881_, v_pat_882_, v___x_883_, v_s_884_, v_x_885_);
lean_dec_ref(v_s_884_);
lean_dec(v___x_883_);
lean_dec_ref(v_pat_882_);
lean_dec(v___x_881_);
return v_res_886_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pattern_BackwardSliceSearcher_instBackwardPattern__1(lean_object* v_pat_887_){
_start:
{
lean_object* v___x_888_; lean_object* v___x_889_; lean_object* v___f_890_; lean_object* v___x_891_; lean_object* v___x_892_; lean_object* v___x_893_; lean_object* v___x_894_; 
v___x_888_ = lean_unsigned_to_nat(0u);
v___x_889_ = lean_string_utf8_byte_size(v_pat_887_);
lean_inc_ref(v_pat_887_);
v___f_890_ = lean_alloc_closure((void*)(l_String_Slice_Pattern_BackwardSliceSearcher_instBackwardPattern__1___lam__0___boxed), 5, 3);
lean_closure_set(v___f_890_, 0, v___x_889_);
lean_closure_set(v___f_890_, 1, v_pat_887_);
lean_closure_set(v___f_890_, 2, v___x_888_);
v___x_891_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_891_, 0, v_pat_887_);
lean_ctor_set(v___x_891_, 1, v___x_888_);
lean_ctor_set(v___x_891_, 2, v___x_889_);
lean_inc_ref(v___x_891_);
v___x_892_ = lean_alloc_closure((void*)(l_String_Slice_Pattern_BackwardSliceSearcher_skipSuffix_x3f___boxed), 2, 1);
lean_closure_set(v___x_892_, 0, v___x_891_);
v___x_893_ = lean_alloc_closure((void*)(l_String_Slice_Pattern_BackwardSliceSearcher_endsWith___boxed), 2, 1);
lean_closure_set(v___x_893_, 0, v___x_891_);
v___x_894_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_894_, 0, v___x_892_);
lean_ctor_set(v___x_894_, 1, v___f_890_);
lean_ctor_set(v___x_894_, 2, v___x_893_);
return v___x_894_;
}
}
lean_object* runtime_initialize_Init_Data_String_Pattern_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Pattern_Memcmp(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Vector_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_FindPos(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Termination(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Lemmas_FindPos(uint8_t builtin);
lean_object* runtime_initialize_Init_ByCases(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Array_Lemmas(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Option_Lemmas(uint8_t builtin);
lean_object* runtime_initialize_Init_Omega(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Init_Data_String_Pattern_String(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Data_String_Pattern_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Pattern_Memcmp(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Vector_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_FindPos(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Termination(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Lemmas_FindPos(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_ByCases(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Array_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Option_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Init_Data_String_Pattern_String(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Data_String_Pattern_Basic(uint8_t builtin);
lean_object* initialize_Init_Data_String_Pattern_Memcmp(uint8_t builtin);
lean_object* initialize_Init_Data_Vector_Basic(uint8_t builtin);
lean_object* initialize_Init_Data_String_FindPos(uint8_t builtin);
lean_object* initialize_Init_Data_String_Termination(uint8_t builtin);
lean_object* initialize_Init_Data_String_Lemmas_FindPos(uint8_t builtin);
lean_object* initialize_Init_ByCases(uint8_t builtin);
lean_object* initialize_Init_Data_Array_Lemmas(uint8_t builtin);
lean_object* initialize_Init_Data_Option_Lemmas(uint8_t builtin);
lean_object* initialize_Init_Omega(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Init_Data_String_Pattern_String(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Data_String_Pattern_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Pattern_Memcmp(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Vector_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_FindPos(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Termination(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Lemmas_FindPos(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_ByCases(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Array_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Option_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Pattern_String(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Init_Data_String_Pattern_String(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Init_Data_String_Pattern_String(builtin);
}
#ifdef __cplusplus
}
#endif
