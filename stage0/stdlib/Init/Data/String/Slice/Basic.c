// Lean compiler output
// Module: Init.Data.String.Slice.Basic
// Imports: public import Init.Data.String.Basic public import Init.Data.String.FindPos public import Init.Data.String.Compare public import Init.Data.Ord.Basic import Init.Data.String.Pattern.Memcmp import Init.Omega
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
lean_object* lean_string_utf8_extract_fast(lean_object*, lean_object*, lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
uint8_t lean_string_memcmp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint8_t lean_string_get_byte_fast(lean_object*, lean_object*);
uint8_t lean_uint8_sub(uint8_t, uint8_t);
uint8_t lean_uint8_dec_lt(uint8_t, uint8_t);
uint8_t lean_bool_to_uint8(uint8_t);
uint8_t lean_uint8_shift_left(uint8_t, uint8_t);
uint8_t lean_uint8_add(uint8_t, uint8_t);
uint8_t lean_uint8_dec_eq(uint8_t, uint8_t);
lean_object* l_String_Slice_Pos_get_x3f(lean_object*, lean_object*);
lean_object* l_String_Slice_Pos_prev_x3f(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
uint8_t lean_string_memcmp_lt(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_string_memcmp_compare(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l_String_Slice_Pos_prevn(lean_object*, lean_object*, lean_object*);
lean_object* l_String_toName(lean_object*);
lean_object* l_String_Slice_Pos_nextn___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_instHAppend___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_instHAppend___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_String_Slice_instHAppend___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_String_Slice_instHAppend___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_String_Slice_instHAppend___closed__0 = (const lean_object*)&l_String_Slice_instHAppend___closed__0_value;
LEAN_EXPORT const lean_object* l_String_Slice_instHAppend = (const lean_object*)&l_String_Slice_instHAppend___closed__0_value;
LEAN_EXPORT uint8_t l_String_Slice_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_String_Slice_instBEq___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_String_Slice_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_String_Slice_instBEq___closed__0 = (const lean_object*)&l_String_Slice_instBEq___closed__0_value;
LEAN_EXPORT const lean_object* l_String_Slice_instBEq = (const lean_object*)&l_String_Slice_instBEq___closed__0_value;
LEAN_EXPORT lean_object* l_String_Slice_toString(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_toString___boxed(lean_object*);
static const lean_closure_object l_String_Slice_instToString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_String_Slice_toString___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_String_Slice_instToString___closed__0 = (const lean_object*)&l_String_Slice_instToString___closed__0_value;
LEAN_EXPORT const lean_object* l_String_Slice_instToString = (const lean_object*)&l_String_Slice_instToString___closed__0_value;
uint64_t lean_slice_hash(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_hash___boxed(lean_object*);
static const lean_closure_object l_String_Slice_instHashable___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_String_Slice_hash___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_String_Slice_instHashable___closed__0 = (const lean_object*)&l_String_Slice_instHashable___closed__0_value;
LEAN_EXPORT const lean_object* l_String_Slice_instHashable = (const lean_object*)&l_String_Slice_instHashable___closed__0_value;
LEAN_EXPORT uint8_t l_String_Slice_blt(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_blt___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_instLT;
LEAN_EXPORT uint8_t l_String_Slice_instDecidableLT(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_instDecidableLT___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_String_Slice_compare(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_compare___boxed(lean_object*, lean_object*);
static const lean_closure_object l_String_Slice_instOrd___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_String_Slice_compare___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_String_Slice_instOrd___closed__0 = (const lean_object*)&l_String_Slice_instOrd___closed__0_value;
LEAN_EXPORT const lean_object* l_String_Slice_instOrd = (const lean_object*)&l_String_Slice_instOrd___closed__0_value;
LEAN_EXPORT lean_object* l_String_Slice_instLE;
LEAN_EXPORT uint8_t l_String_Slice_instDecidableLE(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_instDecidableLE___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_instMin___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_instMin___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_String_Slice_instMin___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_String_Slice_instMin___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_String_Slice_instMin___closed__0 = (const lean_object*)&l_String_Slice_instMin___closed__0_value;
LEAN_EXPORT const lean_object* l_String_Slice_instMin = (const lean_object*)&l_String_Slice_instMin___closed__0_value;
LEAN_EXPORT lean_object* l_String_Slice_instMax___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_instMax___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_String_Slice_instMax___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_String_Slice_instMax___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_String_Slice_instMax___closed__0 = (const lean_object*)&l_String_Slice_instMax___closed__0_value;
LEAN_EXPORT const lean_object* l_String_Slice_instMax = (const lean_object*)&l_String_Slice_instMax___closed__0_value;
LEAN_EXPORT lean_object* l_String_Slice_drop(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_take(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_dropEnd(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_takeEnd(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_String_Slice_Basic_0__String_Slice_eqIgnoreAsciiCase_go___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Slice_Basic_0__String_Slice_eqIgnoreAsciiCase_go___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_String_Slice_Basic_0__String_Slice_eqIgnoreAsciiCase_go(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Slice_Basic_0__String_Slice_eqIgnoreAsciiCase_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_String_Slice_eqIgnoreAsciiCase(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_eqIgnoreAsciiCase___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_front_x3f(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_front_x3f___boxed(lean_object*);
LEAN_EXPORT uint32_t l_String_Slice_front(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_front___boxed(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_back_x3f(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_back_x3f___boxed(lean_object*);
LEAN_EXPORT uint32_t l_String_Slice_back(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_back___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Slice_Basic_0__String_Slice_intercalate_go___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Slice_Basic_0__String_Slice_intercalate_go___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Slice_Basic_0__String_Slice_intercalate_go(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_String_Slice_Basic_0__String_Slice_intercalate_go___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_String_Slice_intercalate___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_String_Slice_intercalate___closed__0 = (const lean_object*)&l_String_Slice_intercalate___closed__0_value;
LEAN_EXPORT lean_object* l_String_Slice_intercalate(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_intercalate___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00String_Slice_join_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00String_Slice_join_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_join(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_join___boxed(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_toName(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_toName___boxed(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_instToFormat___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_instToFormat___lam__0___boxed(lean_object*);
static const lean_closure_object l_String_Slice_instToFormat___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_String_Slice_instToFormat___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_String_Slice_instToFormat___closed__0 = (const lean_object*)&l_String_Slice_instToFormat___closed__0_value;
LEAN_EXPORT const lean_object* l_String_Slice_instToFormat = (const lean_object*)&l_String_Slice_instToFormat___closed__0_value;
LEAN_EXPORT lean_object* l_String_Slice_instHAppend___lam__0(lean_object* v_s_1_, lean_object* v_t_2_){
_start:
{
lean_object* v_str_3_; lean_object* v_startInclusive_4_; lean_object* v_endExclusive_5_; lean_object* v___x_6_; lean_object* v___x_7_; 
v_str_3_ = lean_ctor_get(v_t_2_, 0);
v_startInclusive_4_ = lean_ctor_get(v_t_2_, 1);
v_endExclusive_5_ = lean_ctor_get(v_t_2_, 2);
v___x_6_ = lean_string_utf8_extract_fast(v_str_3_, v_startInclusive_4_, v_endExclusive_5_);
v___x_7_ = lean_string_append(v_s_1_, v___x_6_);
lean_dec_ref(v___x_6_);
return v___x_7_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_instHAppend___lam__0___boxed(lean_object* v_s_8_, lean_object* v_t_9_){
_start:
{
lean_object* v_res_10_; 
v_res_10_ = l_String_Slice_instHAppend___lam__0(v_s_8_, v_t_9_);
lean_dec_ref(v_t_9_);
return v_res_10_;
}
}
LEAN_EXPORT uint8_t l_String_Slice_beq(lean_object* v_s1_13_, lean_object* v_s2_14_){
_start:
{
lean_object* v_str_15_; lean_object* v_startInclusive_16_; lean_object* v_endExclusive_17_; lean_object* v_str_18_; lean_object* v_startInclusive_19_; lean_object* v_endExclusive_20_; lean_object* v___x_21_; lean_object* v___x_22_; uint8_t v___x_23_; 
v_str_15_ = lean_ctor_get(v_s1_13_, 0);
v_startInclusive_16_ = lean_ctor_get(v_s1_13_, 1);
v_endExclusive_17_ = lean_ctor_get(v_s1_13_, 2);
v_str_18_ = lean_ctor_get(v_s2_14_, 0);
v_startInclusive_19_ = lean_ctor_get(v_s2_14_, 1);
v_endExclusive_20_ = lean_ctor_get(v_s2_14_, 2);
v___x_21_ = lean_nat_sub(v_endExclusive_17_, v_startInclusive_16_);
v___x_22_ = lean_nat_sub(v_endExclusive_20_, v_startInclusive_19_);
v___x_23_ = lean_nat_dec_eq(v___x_21_, v___x_22_);
lean_dec(v___x_22_);
if (v___x_23_ == 0)
{
lean_dec(v___x_21_);
return v___x_23_;
}
else
{
uint8_t v___x_24_; 
v___x_24_ = lean_string_memcmp(v_str_15_, v_str_18_, v_startInclusive_16_, v_startInclusive_19_, v___x_21_);
lean_dec(v___x_21_);
return v___x_24_;
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_beq___boxed(lean_object* v_s1_25_, lean_object* v_s2_26_){
_start:
{
uint8_t v_res_27_; lean_object* v_r_28_; 
v_res_27_ = l_String_Slice_beq(v_s1_25_, v_s2_26_);
lean_dec_ref(v_s2_26_);
lean_dec_ref(v_s1_25_);
v_r_28_ = lean_box(v_res_27_);
return v_r_28_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_toString(lean_object* v_s_31_){
_start:
{
lean_object* v_str_32_; lean_object* v_startInclusive_33_; lean_object* v_endExclusive_34_; lean_object* v___x_35_; 
v_str_32_ = lean_ctor_get(v_s_31_, 0);
v_startInclusive_33_ = lean_ctor_get(v_s_31_, 1);
v_endExclusive_34_ = lean_ctor_get(v_s_31_, 2);
v___x_35_ = lean_string_utf8_extract_fast(v_str_32_, v_startInclusive_33_, v_endExclusive_34_);
return v___x_35_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_toString___boxed(lean_object* v_s_36_){
_start:
{
lean_object* v_res_37_; 
v_res_37_ = l_String_Slice_toString(v_s_36_);
lean_dec_ref(v_s_36_);
return v_res_37_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_hash___boxed(lean_object* v_s_41_){
_start:
{
uint64_t v_res_42_; lean_object* v_r_43_; 
v_res_42_ = lean_slice_hash(v_s_41_);
lean_dec_ref(v_s_41_);
v_r_43_ = lean_box_uint64(v_res_42_);
return v_r_43_;
}
}
LEAN_EXPORT uint8_t l_String_Slice_blt(lean_object* v_s_46_, lean_object* v_t_47_){
_start:
{
lean_object* v_str_48_; lean_object* v_startInclusive_49_; lean_object* v_endExclusive_50_; lean_object* v_str_51_; lean_object* v_startInclusive_52_; lean_object* v_endExclusive_53_; lean_object* v___x_54_; lean_object* v___x_55_; uint8_t v___x_56_; 
v_str_48_ = lean_ctor_get(v_s_46_, 0);
v_startInclusive_49_ = lean_ctor_get(v_s_46_, 1);
v_endExclusive_50_ = lean_ctor_get(v_s_46_, 2);
v_str_51_ = lean_ctor_get(v_t_47_, 0);
v_startInclusive_52_ = lean_ctor_get(v_t_47_, 1);
v_endExclusive_53_ = lean_ctor_get(v_t_47_, 2);
v___x_54_ = lean_nat_sub(v_endExclusive_50_, v_startInclusive_49_);
v___x_55_ = lean_nat_sub(v_endExclusive_53_, v_startInclusive_52_);
v___x_56_ = lean_nat_dec_lt(v___x_54_, v___x_55_);
if (v___x_56_ == 0)
{
uint8_t v___x_57_; 
lean_dec(v___x_54_);
v___x_57_ = lean_string_memcmp_lt(v_str_48_, v_str_51_, v_startInclusive_49_, v_startInclusive_52_, v___x_55_);
lean_dec(v___x_55_);
return v___x_57_;
}
else
{
uint8_t v___x_58_; 
lean_dec(v___x_55_);
v___x_58_ = lean_string_memcmp_lt(v_str_51_, v_str_48_, v_startInclusive_52_, v_startInclusive_49_, v___x_54_);
lean_dec(v___x_54_);
if (v___x_58_ == 0)
{
return v___x_56_;
}
else
{
uint8_t v___x_59_; 
v___x_59_ = 0;
return v___x_59_;
}
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_blt___boxed(lean_object* v_s_60_, lean_object* v_t_61_){
_start:
{
uint8_t v_res_62_; lean_object* v_r_63_; 
v_res_62_ = l_String_Slice_blt(v_s_60_, v_t_61_);
lean_dec_ref(v_t_61_);
lean_dec_ref(v_s_60_);
v_r_63_ = lean_box(v_res_62_);
return v_r_63_;
}
}
static lean_object* _init_l_String_Slice_instLT(void){
_start:
{
lean_object* v___x_64_; 
v___x_64_ = lean_box(0);
return v___x_64_;
}
}
LEAN_EXPORT uint8_t l_String_Slice_instDecidableLT(lean_object* v_x_65_, lean_object* v_y_66_){
_start:
{
uint8_t v___x_67_; 
v___x_67_ = l_String_Slice_blt(v_x_65_, v_y_66_);
return v___x_67_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_instDecidableLT___boxed(lean_object* v_x_68_, lean_object* v_y_69_){
_start:
{
uint8_t v_res_70_; lean_object* v_r_71_; 
v_res_70_ = l_String_Slice_instDecidableLT(v_x_68_, v_y_69_);
lean_dec_ref(v_y_69_);
lean_dec_ref(v_x_68_);
v_r_71_ = lean_box(v_res_70_);
return v_r_71_;
}
}
LEAN_EXPORT uint8_t l_String_Slice_compare(lean_object* v_s_72_, lean_object* v_t_73_){
_start:
{
lean_object* v_str_74_; lean_object* v_startInclusive_75_; lean_object* v_endExclusive_76_; lean_object* v_str_77_; lean_object* v_startInclusive_78_; lean_object* v_endExclusive_79_; lean_object* v___y_81_; lean_object* v___x_89_; lean_object* v___x_90_; uint8_t v___x_91_; 
v_str_74_ = lean_ctor_get(v_s_72_, 0);
v_startInclusive_75_ = lean_ctor_get(v_s_72_, 1);
v_endExclusive_76_ = lean_ctor_get(v_s_72_, 2);
v_str_77_ = lean_ctor_get(v_t_73_, 0);
v_startInclusive_78_ = lean_ctor_get(v_t_73_, 1);
v_endExclusive_79_ = lean_ctor_get(v_t_73_, 2);
v___x_89_ = lean_nat_sub(v_endExclusive_76_, v_startInclusive_75_);
v___x_90_ = lean_nat_sub(v_endExclusive_79_, v_startInclusive_78_);
v___x_91_ = lean_nat_dec_le(v___x_89_, v___x_90_);
if (v___x_91_ == 0)
{
lean_dec(v___x_89_);
v___y_81_ = v___x_90_;
goto v___jp_80_;
}
else
{
lean_dec(v___x_90_);
v___y_81_ = v___x_89_;
goto v___jp_80_;
}
v___jp_80_:
{
uint8_t v___x_82_; 
v___x_82_ = lean_string_memcmp_compare(v_str_74_, v_str_77_, v_startInclusive_75_, v_startInclusive_78_, v___y_81_);
lean_dec(v___y_81_);
if (v___x_82_ == 1)
{
lean_object* v___x_83_; lean_object* v___x_84_; uint8_t v___x_85_; 
v___x_83_ = lean_nat_sub(v_endExclusive_76_, v_startInclusive_75_);
v___x_84_ = lean_nat_sub(v_endExclusive_79_, v_startInclusive_78_);
v___x_85_ = lean_nat_dec_lt(v___x_83_, v___x_84_);
if (v___x_85_ == 0)
{
uint8_t v___x_86_; 
v___x_86_ = lean_nat_dec_eq(v___x_83_, v___x_84_);
lean_dec(v___x_84_);
lean_dec(v___x_83_);
if (v___x_86_ == 0)
{
uint8_t v___x_87_; 
v___x_87_ = 2;
return v___x_87_;
}
else
{
return v___x_82_;
}
}
else
{
uint8_t v___x_88_; 
lean_dec(v___x_84_);
lean_dec(v___x_83_);
v___x_88_ = 0;
return v___x_88_;
}
}
else
{
return v___x_82_;
}
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_compare___boxed(lean_object* v_s_92_, lean_object* v_t_93_){
_start:
{
uint8_t v_res_94_; lean_object* v_r_95_; 
v_res_94_ = l_String_Slice_compare(v_s_92_, v_t_93_);
lean_dec_ref(v_t_93_);
lean_dec_ref(v_s_92_);
v_r_95_ = lean_box(v_res_94_);
return v_r_95_;
}
}
static lean_object* _init_l_String_Slice_instLE(void){
_start:
{
lean_object* v___x_98_; 
v___x_98_ = lean_box(0);
return v___x_98_;
}
}
LEAN_EXPORT uint8_t l_String_Slice_instDecidableLE(lean_object* v_x_99_, lean_object* v_y_100_){
_start:
{
uint8_t v___x_101_; 
v___x_101_ = l_String_Slice_blt(v_y_100_, v_x_99_);
if (v___x_101_ == 0)
{
uint8_t v___x_102_; 
v___x_102_ = 1;
return v___x_102_;
}
else
{
uint8_t v___x_103_; 
v___x_103_ = 0;
return v___x_103_;
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_instDecidableLE___boxed(lean_object* v_x_104_, lean_object* v_y_105_){
_start:
{
uint8_t v_res_106_; lean_object* v_r_107_; 
v_res_106_ = l_String_Slice_instDecidableLE(v_x_104_, v_y_105_);
lean_dec_ref(v_y_105_);
lean_dec_ref(v_x_104_);
v_r_107_ = lean_box(v_res_106_);
return v_r_107_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_instMin___lam__0(lean_object* v_a_108_, lean_object* v_b_109_){
_start:
{
uint8_t v___x_110_; 
v___x_110_ = l_String_Slice_instDecidableLE(v_a_108_, v_b_109_);
if (v___x_110_ == 0)
{
lean_inc_ref(v_b_109_);
return v_b_109_;
}
else
{
lean_inc_ref(v_a_108_);
return v_a_108_;
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_instMin___lam__0___boxed(lean_object* v_a_111_, lean_object* v_b_112_){
_start:
{
lean_object* v_res_113_; 
v_res_113_ = l_String_Slice_instMin___lam__0(v_a_111_, v_b_112_);
lean_dec_ref(v_b_112_);
lean_dec_ref(v_a_111_);
return v_res_113_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_instMax___lam__0(lean_object* v_a_116_, lean_object* v_b_117_){
_start:
{
uint8_t v___x_118_; 
v___x_118_ = l_String_Slice_instDecidableLE(v_b_117_, v_a_116_);
if (v___x_118_ == 0)
{
lean_inc_ref(v_b_117_);
return v_b_117_;
}
else
{
lean_inc_ref(v_a_116_);
return v_a_116_;
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_instMax___lam__0___boxed(lean_object* v_a_119_, lean_object* v_b_120_){
_start:
{
lean_object* v_res_121_; 
v_res_121_ = l_String_Slice_instMax___lam__0(v_a_119_, v_b_120_);
lean_dec_ref(v_b_120_);
lean_dec_ref(v_a_119_);
return v_res_121_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_drop(lean_object* v_s_124_, lean_object* v_n_125_){
_start:
{
lean_object* v___f_126_; lean_object* v___f_127_; lean_object* v___f_128_; lean_object* v___x_130_; uint8_t v_isShared_131_; uint8_t v_isSharedCheck_138_; 
v___f_126_ = lean_ctor_get(v_s_124_, 0);
v___f_127_ = lean_ctor_get(v_s_124_, 1);
v___f_128_ = lean_ctor_get(v_s_124_, 2);
v_isSharedCheck_138_ = !lean_is_exclusive(v_s_124_);
if (v_isSharedCheck_138_ == 0)
{
v___x_130_ = v_s_124_;
v_isShared_131_ = v_isSharedCheck_138_;
goto v_resetjp_129_;
}
else
{
lean_inc(v___f_128_);
lean_inc(v___f_127_);
lean_inc(v___f_126_);
lean_dec(v_s_124_);
v___x_130_ = lean_box(0);
v_isShared_131_ = v_isSharedCheck_138_;
goto v_resetjp_129_;
}
v_resetjp_129_:
{
lean_object* v___x_132_; lean_object* v___x_133_; lean_object* v___x_134_; lean_object* v___x_136_; 
v___x_132_ = lean_unsigned_to_nat(0u);
v___x_133_ = l_String_Slice_Pos_nextn___flat(v___f_126_, v___f_127_, v___f_128_, v___x_132_, v_n_125_);
v___x_134_ = lean_nat_add(v___f_127_, v___x_133_);
lean_dec(v___x_133_);
lean_dec(v___f_127_);
if (v_isShared_131_ == 0)
{
lean_ctor_set(v___x_130_, 1, v___x_134_);
v___x_136_ = v___x_130_;
goto v_reusejp_135_;
}
else
{
lean_object* v_reuseFailAlloc_137_; 
v_reuseFailAlloc_137_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_137_, 0, v___f_126_);
lean_ctor_set(v_reuseFailAlloc_137_, 1, v___x_134_);
lean_ctor_set(v_reuseFailAlloc_137_, 2, v___f_128_);
v___x_136_ = v_reuseFailAlloc_137_;
goto v_reusejp_135_;
}
v_reusejp_135_:
{
return v___x_136_;
}
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_take(lean_object* v_s_139_, lean_object* v_n_140_){
_start:
{
lean_object* v___f_141_; lean_object* v___f_142_; lean_object* v___f_143_; lean_object* v___x_145_; uint8_t v_isShared_146_; uint8_t v_isSharedCheck_153_; 
v___f_141_ = lean_ctor_get(v_s_139_, 0);
v___f_142_ = lean_ctor_get(v_s_139_, 1);
v___f_143_ = lean_ctor_get(v_s_139_, 2);
v_isSharedCheck_153_ = !lean_is_exclusive(v_s_139_);
if (v_isSharedCheck_153_ == 0)
{
v___x_145_ = v_s_139_;
v_isShared_146_ = v_isSharedCheck_153_;
goto v_resetjp_144_;
}
else
{
lean_inc(v___f_143_);
lean_inc(v___f_142_);
lean_inc(v___f_141_);
lean_dec(v_s_139_);
v___x_145_ = lean_box(0);
v_isShared_146_ = v_isSharedCheck_153_;
goto v_resetjp_144_;
}
v_resetjp_144_:
{
lean_object* v___x_147_; lean_object* v___x_148_; lean_object* v___x_149_; lean_object* v___x_151_; 
v___x_147_ = lean_unsigned_to_nat(0u);
v___x_148_ = l_String_Slice_Pos_nextn___flat(v___f_141_, v___f_142_, v___f_143_, v___x_147_, v_n_140_);
lean_dec(v___f_143_);
v___x_149_ = lean_nat_add(v___f_142_, v___x_148_);
lean_dec(v___x_148_);
if (v_isShared_146_ == 0)
{
lean_ctor_set(v___x_145_, 2, v___x_149_);
v___x_151_ = v___x_145_;
goto v_reusejp_150_;
}
else
{
lean_object* v_reuseFailAlloc_152_; 
v_reuseFailAlloc_152_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_152_, 0, v___f_141_);
lean_ctor_set(v_reuseFailAlloc_152_, 1, v___f_142_);
lean_ctor_set(v_reuseFailAlloc_152_, 2, v___x_149_);
v___x_151_ = v_reuseFailAlloc_152_;
goto v_reusejp_150_;
}
v_reusejp_150_:
{
return v___x_151_;
}
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_dropEnd(lean_object* v_s_154_, lean_object* v_n_155_){
_start:
{
lean_object* v_str_156_; lean_object* v_startInclusive_157_; lean_object* v_endExclusive_158_; lean_object* v___x_159_; lean_object* v___x_160_; lean_object* v___x_162_; uint8_t v_isShared_163_; uint8_t v_isSharedCheck_168_; 
v_str_156_ = lean_ctor_get(v_s_154_, 0);
lean_inc_ref(v_str_156_);
v_startInclusive_157_ = lean_ctor_get(v_s_154_, 1);
lean_inc(v_startInclusive_157_);
v_endExclusive_158_ = lean_ctor_get(v_s_154_, 2);
v___x_159_ = lean_nat_sub(v_endExclusive_158_, v_startInclusive_157_);
v___x_160_ = l_String_Slice_Pos_prevn(v_s_154_, v___x_159_, v_n_155_);
v_isSharedCheck_168_ = !lean_is_exclusive(v_s_154_);
if (v_isSharedCheck_168_ == 0)
{
lean_object* v_unused_169_; lean_object* v_unused_170_; lean_object* v_unused_171_; 
v_unused_169_ = lean_ctor_get(v_s_154_, 2);
lean_dec(v_unused_169_);
v_unused_170_ = lean_ctor_get(v_s_154_, 1);
lean_dec(v_unused_170_);
v_unused_171_ = lean_ctor_get(v_s_154_, 0);
lean_dec(v_unused_171_);
v___x_162_ = v_s_154_;
v_isShared_163_ = v_isSharedCheck_168_;
goto v_resetjp_161_;
}
else
{
lean_dec(v_s_154_);
v___x_162_ = lean_box(0);
v_isShared_163_ = v_isSharedCheck_168_;
goto v_resetjp_161_;
}
v_resetjp_161_:
{
lean_object* v___x_164_; lean_object* v___x_166_; 
v___x_164_ = lean_nat_add(v_startInclusive_157_, v___x_160_);
lean_dec(v___x_160_);
if (v_isShared_163_ == 0)
{
lean_ctor_set(v___x_162_, 2, v___x_164_);
v___x_166_ = v___x_162_;
goto v_reusejp_165_;
}
else
{
lean_object* v_reuseFailAlloc_167_; 
v_reuseFailAlloc_167_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_167_, 0, v_str_156_);
lean_ctor_set(v_reuseFailAlloc_167_, 1, v_startInclusive_157_);
lean_ctor_set(v_reuseFailAlloc_167_, 2, v___x_164_);
v___x_166_ = v_reuseFailAlloc_167_;
goto v_reusejp_165_;
}
v_reusejp_165_:
{
return v___x_166_;
}
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_takeEnd(lean_object* v_s_172_, lean_object* v_n_173_){
_start:
{
lean_object* v_str_174_; lean_object* v_startInclusive_175_; lean_object* v_endExclusive_176_; lean_object* v___x_177_; lean_object* v___x_178_; lean_object* v___x_180_; uint8_t v_isShared_181_; uint8_t v_isSharedCheck_186_; 
v_str_174_ = lean_ctor_get(v_s_172_, 0);
lean_inc_ref(v_str_174_);
v_startInclusive_175_ = lean_ctor_get(v_s_172_, 1);
lean_inc(v_startInclusive_175_);
v_endExclusive_176_ = lean_ctor_get(v_s_172_, 2);
lean_inc(v_endExclusive_176_);
v___x_177_ = lean_nat_sub(v_endExclusive_176_, v_startInclusive_175_);
v___x_178_ = l_String_Slice_Pos_prevn(v_s_172_, v___x_177_, v_n_173_);
v_isSharedCheck_186_ = !lean_is_exclusive(v_s_172_);
if (v_isSharedCheck_186_ == 0)
{
lean_object* v_unused_187_; lean_object* v_unused_188_; lean_object* v_unused_189_; 
v_unused_187_ = lean_ctor_get(v_s_172_, 2);
lean_dec(v_unused_187_);
v_unused_188_ = lean_ctor_get(v_s_172_, 1);
lean_dec(v_unused_188_);
v_unused_189_ = lean_ctor_get(v_s_172_, 0);
lean_dec(v_unused_189_);
v___x_180_ = v_s_172_;
v_isShared_181_ = v_isSharedCheck_186_;
goto v_resetjp_179_;
}
else
{
lean_dec(v_s_172_);
v___x_180_ = lean_box(0);
v_isShared_181_ = v_isSharedCheck_186_;
goto v_resetjp_179_;
}
v_resetjp_179_:
{
lean_object* v___x_182_; lean_object* v___x_184_; 
v___x_182_ = lean_nat_add(v_startInclusive_175_, v___x_178_);
lean_dec(v___x_178_);
lean_dec(v_startInclusive_175_);
if (v_isShared_181_ == 0)
{
lean_ctor_set(v___x_180_, 1, v___x_182_);
v___x_184_ = v___x_180_;
goto v_reusejp_183_;
}
else
{
lean_object* v_reuseFailAlloc_185_; 
v_reuseFailAlloc_185_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_185_, 0, v_str_174_);
lean_ctor_set(v_reuseFailAlloc_185_, 1, v___x_182_);
lean_ctor_set(v_reuseFailAlloc_185_, 2, v_endExclusive_176_);
v___x_184_ = v_reuseFailAlloc_185_;
goto v_reusejp_183_;
}
v_reusejp_183_:
{
return v___x_184_;
}
}
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_String_Slice_Basic_0__String_Slice_eqIgnoreAsciiCase_go___flat(lean_object* v_str_190_, lean_object* v_startInclusive_191_, lean_object* v_endExclusive_192_, lean_object* v_s1Curr_193_, lean_object* v_str_194_, lean_object* v_startInclusive_195_, lean_object* v_endExclusive_196_, lean_object* v_s2Curr_197_){
_start:
{
lean_object* v___x_198_; lean_object* v___x_203_; lean_object* v___x_204_; uint8_t v___x_205_; 
v___x_198_ = lean_nat_sub(v_endExclusive_192_, v_startInclusive_191_);
v___x_203_ = lean_unsigned_to_nat(1u);
v___x_204_ = lean_nat_add(v_s1Curr_193_, v___x_203_);
v___x_205_ = lean_nat_dec_le(v___x_204_, v___x_198_);
if (v___x_205_ == 0)
{
lean_dec(v___x_204_);
goto v___jp_199_;
}
else
{
lean_object* v___x_206_; lean_object* v___x_207_; uint8_t v___x_208_; 
v___x_206_ = lean_nat_sub(v_endExclusive_196_, v_startInclusive_195_);
v___x_207_ = lean_nat_add(v_s2Curr_197_, v___x_203_);
v___x_208_ = lean_nat_dec_le(v___x_207_, v___x_206_);
lean_dec(v___x_206_);
if (v___x_208_ == 0)
{
lean_dec(v___x_207_);
lean_dec(v___x_204_);
goto v___jp_199_;
}
else
{
lean_object* v___x_209_; uint8_t v___x_210_; uint8_t v___x_211_; uint8_t v___x_212_; uint8_t v___x_213_; uint8_t v___x_214_; uint8_t v___x_215_; uint8_t v___x_216_; uint8_t v___x_217_; uint8_t v_c1_218_; lean_object* v___x_219_; uint8_t v___x_220_; uint8_t v___x_221_; uint8_t v___x_222_; uint8_t v___x_223_; uint8_t v___x_224_; uint8_t v_c2_225_; uint8_t v___x_226_; 
lean_dec(v___x_198_);
v___x_209_ = lean_nat_add(v_startInclusive_191_, v_s1Curr_193_);
lean_dec(v_s1Curr_193_);
v___x_210_ = lean_string_get_byte_fast(v_str_190_, v___x_209_);
v___x_211_ = 65;
v___x_212_ = lean_uint8_sub(v___x_210_, v___x_211_);
v___x_213_ = 26;
v___x_214_ = lean_uint8_dec_lt(v___x_212_, v___x_213_);
v___x_215_ = lean_bool_to_uint8(v___x_214_);
v___x_216_ = 5;
v___x_217_ = lean_uint8_shift_left(v___x_215_, v___x_216_);
v_c1_218_ = lean_uint8_add(v___x_210_, v___x_217_);
v___x_219_ = lean_nat_add(v_startInclusive_195_, v_s2Curr_197_);
lean_dec(v_s2Curr_197_);
v___x_220_ = lean_string_get_byte_fast(v_str_194_, v___x_219_);
v___x_221_ = lean_uint8_sub(v___x_220_, v___x_211_);
v___x_222_ = lean_uint8_dec_lt(v___x_221_, v___x_213_);
v___x_223_ = lean_bool_to_uint8(v___x_222_);
v___x_224_ = lean_uint8_shift_left(v___x_223_, v___x_216_);
v_c2_225_ = lean_uint8_add(v___x_220_, v___x_224_);
v___x_226_ = lean_uint8_dec_eq(v_c1_218_, v_c2_225_);
if (v___x_226_ == 0)
{
lean_dec(v___x_207_);
lean_dec(v___x_204_);
return v___x_226_;
}
else
{
v_s1Curr_193_ = v___x_204_;
v_s2Curr_197_ = v___x_207_;
goto _start;
}
}
}
v___jp_199_:
{
uint8_t v_decide_200_; 
v_decide_200_ = lean_nat_dec_eq(v_s1Curr_193_, v___x_198_);
lean_dec(v___x_198_);
lean_dec(v_s1Curr_193_);
if (v_decide_200_ == 0)
{
lean_dec(v_s2Curr_197_);
return v_decide_200_;
}
else
{
lean_object* v___x_201_; uint8_t v_decide_202_; 
v___x_201_ = lean_nat_sub(v_endExclusive_196_, v_startInclusive_195_);
v_decide_202_ = lean_nat_dec_eq(v_s2Curr_197_, v___x_201_);
lean_dec(v___x_201_);
lean_dec(v_s2Curr_197_);
return v_decide_202_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Slice_Basic_0__String_Slice_eqIgnoreAsciiCase_go___flat___boxed(lean_object* v_str_228_, lean_object* v_startInclusive_229_, lean_object* v_endExclusive_230_, lean_object* v_s1Curr_231_, lean_object* v_str_232_, lean_object* v_startInclusive_233_, lean_object* v_endExclusive_234_, lean_object* v_s2Curr_235_){
_start:
{
uint8_t v_res_236_; lean_object* v_r_237_; 
v_res_236_ = l___private_Init_Data_String_Slice_Basic_0__String_Slice_eqIgnoreAsciiCase_go___flat(v_str_228_, v_startInclusive_229_, v_endExclusive_230_, v_s1Curr_231_, v_str_232_, v_startInclusive_233_, v_endExclusive_234_, v_s2Curr_235_);
lean_dec(v_endExclusive_234_);
lean_dec(v_startInclusive_233_);
lean_dec_ref(v_str_232_);
lean_dec(v_endExclusive_230_);
lean_dec(v_startInclusive_229_);
lean_dec_ref(v_str_228_);
v_r_237_ = lean_box(v_res_236_);
return v_r_237_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_String_Slice_Basic_0__String_Slice_eqIgnoreAsciiCase_go(lean_object* v_s1_238_, lean_object* v_s1Curr_239_, lean_object* v_s2_240_, lean_object* v_s2Curr_241_){
_start:
{
lean_object* v___f_242_; lean_object* v___f_243_; lean_object* v___f_244_; lean_object* v___f_245_; lean_object* v___f_246_; lean_object* v___f_247_; uint8_t v___x_248_; 
v___f_242_ = lean_ctor_get(v_s1_238_, 0);
v___f_243_ = lean_ctor_get(v_s1_238_, 1);
v___f_244_ = lean_ctor_get(v_s1_238_, 2);
v___f_245_ = lean_ctor_get(v_s2_240_, 0);
v___f_246_ = lean_ctor_get(v_s2_240_, 1);
v___f_247_ = lean_ctor_get(v_s2_240_, 2);
v___x_248_ = l___private_Init_Data_String_Slice_Basic_0__String_Slice_eqIgnoreAsciiCase_go___flat(v___f_242_, v___f_243_, v___f_244_, v_s1Curr_239_, v___f_245_, v___f_246_, v___f_247_, v_s2Curr_241_);
return v___x_248_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Slice_Basic_0__String_Slice_eqIgnoreAsciiCase_go___boxed(lean_object* v_s1_249_, lean_object* v_s1Curr_250_, lean_object* v_s2_251_, lean_object* v_s2Curr_252_){
_start:
{
uint8_t v_res_253_; lean_object* v_r_254_; 
v_res_253_ = l___private_Init_Data_String_Slice_Basic_0__String_Slice_eqIgnoreAsciiCase_go(v_s1_249_, v_s1Curr_250_, v_s2_251_, v_s2Curr_252_);
lean_dec_ref(v_s2_251_);
lean_dec_ref(v_s1_249_);
v_r_254_ = lean_box(v_res_253_);
return v_r_254_;
}
}
LEAN_EXPORT uint8_t l_String_Slice_eqIgnoreAsciiCase(lean_object* v_s1_255_, lean_object* v_s2_256_){
_start:
{
lean_object* v_str_257_; lean_object* v_startInclusive_258_; lean_object* v_endExclusive_259_; lean_object* v_str_260_; lean_object* v_startInclusive_261_; lean_object* v_endExclusive_262_; lean_object* v___x_263_; lean_object* v___x_264_; uint8_t v___x_265_; 
v_str_257_ = lean_ctor_get(v_s1_255_, 0);
v_startInclusive_258_ = lean_ctor_get(v_s1_255_, 1);
v_endExclusive_259_ = lean_ctor_get(v_s1_255_, 2);
v_str_260_ = lean_ctor_get(v_s2_256_, 0);
v_startInclusive_261_ = lean_ctor_get(v_s2_256_, 1);
v_endExclusive_262_ = lean_ctor_get(v_s2_256_, 2);
v___x_263_ = lean_nat_sub(v_endExclusive_259_, v_startInclusive_258_);
v___x_264_ = lean_nat_sub(v_endExclusive_262_, v_startInclusive_261_);
v___x_265_ = lean_nat_dec_eq(v___x_263_, v___x_264_);
lean_dec(v___x_264_);
lean_dec(v___x_263_);
if (v___x_265_ == 0)
{
return v___x_265_;
}
else
{
lean_object* v___x_266_; uint8_t v___x_267_; 
v___x_266_ = lean_unsigned_to_nat(0u);
v___x_267_ = l___private_Init_Data_String_Slice_Basic_0__String_Slice_eqIgnoreAsciiCase_go___flat(v_str_257_, v_startInclusive_258_, v_endExclusive_259_, v___x_266_, v_str_260_, v_startInclusive_261_, v_endExclusive_262_, v___x_266_);
return v___x_267_;
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_eqIgnoreAsciiCase___boxed(lean_object* v_s1_268_, lean_object* v_s2_269_){
_start:
{
uint8_t v_res_270_; lean_object* v_r_271_; 
v_res_270_ = l_String_Slice_eqIgnoreAsciiCase(v_s1_268_, v_s2_269_);
lean_dec_ref(v_s2_269_);
lean_dec_ref(v_s1_268_);
v_r_271_ = lean_box(v_res_270_);
return v_r_271_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_front_x3f(lean_object* v_s_272_){
_start:
{
lean_object* v___x_273_; lean_object* v___x_274_; 
v___x_273_ = lean_unsigned_to_nat(0u);
v___x_274_ = l_String_Slice_Pos_get_x3f(v_s_272_, v___x_273_);
return v___x_274_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_front_x3f___boxed(lean_object* v_s_275_){
_start:
{
lean_object* v_res_276_; 
v_res_276_ = l_String_Slice_front_x3f(v_s_275_);
lean_dec_ref(v_s_275_);
return v_res_276_;
}
}
LEAN_EXPORT uint32_t l_String_Slice_front(lean_object* v_s_277_){
_start:
{
lean_object* v___x_278_; lean_object* v___x_279_; 
v___x_278_ = lean_unsigned_to_nat(0u);
v___x_279_ = l_String_Slice_Pos_get_x3f(v_s_277_, v___x_278_);
if (lean_obj_tag(v___x_279_) == 0)
{
uint32_t v___x_280_; 
v___x_280_ = 65;
return v___x_280_;
}
else
{
lean_object* v_val_281_; uint32_t v___x_282_; 
v_val_281_ = lean_ctor_get(v___x_279_, 0);
lean_inc(v_val_281_);
lean_dec_ref_known(v___x_279_, 1);
v___x_282_ = lean_unbox_uint32(v_val_281_);
lean_dec(v_val_281_);
return v___x_282_;
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_front___boxed(lean_object* v_s_283_){
_start:
{
uint32_t v_res_284_; lean_object* v_r_285_; 
v_res_284_ = l_String_Slice_front(v_s_283_);
lean_dec_ref(v_s_283_);
v_r_285_ = lean_box_uint32(v_res_284_);
return v_r_285_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_back_x3f(lean_object* v_s_286_){
_start:
{
lean_object* v_startInclusive_287_; lean_object* v_endExclusive_288_; lean_object* v___x_289_; lean_object* v___x_290_; 
v_startInclusive_287_ = lean_ctor_get(v_s_286_, 1);
v_endExclusive_288_ = lean_ctor_get(v_s_286_, 2);
v___x_289_ = lean_nat_sub(v_endExclusive_288_, v_startInclusive_287_);
v___x_290_ = l_String_Slice_Pos_prev_x3f(v_s_286_, v___x_289_);
lean_dec(v___x_289_);
if (lean_obj_tag(v___x_290_) == 0)
{
lean_object* v___x_291_; 
v___x_291_ = lean_box(0);
return v___x_291_;
}
else
{
lean_object* v_val_292_; lean_object* v___x_293_; 
v_val_292_ = lean_ctor_get(v___x_290_, 0);
lean_inc(v_val_292_);
lean_dec_ref_known(v___x_290_, 1);
v___x_293_ = l_String_Slice_Pos_get_x3f(v_s_286_, v_val_292_);
lean_dec(v_val_292_);
return v___x_293_;
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_back_x3f___boxed(lean_object* v_s_294_){
_start:
{
lean_object* v_res_295_; 
v_res_295_ = l_String_Slice_back_x3f(v_s_294_);
lean_dec_ref(v_s_294_);
return v_res_295_;
}
}
LEAN_EXPORT uint32_t l_String_Slice_back(lean_object* v_s_296_){
_start:
{
lean_object* v_startInclusive_297_; lean_object* v_endExclusive_298_; lean_object* v___x_299_; lean_object* v___x_300_; 
v_startInclusive_297_ = lean_ctor_get(v_s_296_, 1);
v_endExclusive_298_ = lean_ctor_get(v_s_296_, 2);
v___x_299_ = lean_nat_sub(v_endExclusive_298_, v_startInclusive_297_);
v___x_300_ = l_String_Slice_Pos_prev_x3f(v_s_296_, v___x_299_);
lean_dec(v___x_299_);
if (lean_obj_tag(v___x_300_) == 0)
{
uint32_t v___x_301_; 
v___x_301_ = 65;
return v___x_301_;
}
else
{
lean_object* v_val_302_; lean_object* v___x_303_; 
v_val_302_ = lean_ctor_get(v___x_300_, 0);
lean_inc(v_val_302_);
lean_dec_ref_known(v___x_300_, 1);
v___x_303_ = l_String_Slice_Pos_get_x3f(v_s_296_, v_val_302_);
lean_dec(v_val_302_);
if (lean_obj_tag(v___x_303_) == 0)
{
uint32_t v___x_304_; 
v___x_304_ = 65;
return v___x_304_;
}
else
{
lean_object* v_val_305_; uint32_t v___x_306_; 
v_val_305_ = lean_ctor_get(v___x_303_, 0);
lean_inc(v_val_305_);
lean_dec_ref_known(v___x_303_, 1);
v___x_306_ = lean_unbox_uint32(v_val_305_);
lean_dec(v_val_305_);
return v___x_306_;
}
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_back___boxed(lean_object* v_s_307_){
_start:
{
uint32_t v_res_308_; lean_object* v_r_309_; 
v_res_308_ = l_String_Slice_back(v_s_307_);
lean_dec_ref(v_s_307_);
v_r_309_ = lean_box_uint32(v_res_308_);
return v_r_309_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Slice_Basic_0__String_Slice_intercalate_go___flat(lean_object* v_acc_310_, lean_object* v_str_311_, lean_object* v_startInclusive_312_, lean_object* v_endExclusive_313_, lean_object* v_a_314_){
_start:
{
if (lean_obj_tag(v_a_314_) == 0)
{
return v_acc_310_;
}
else
{
lean_object* v_head_315_; lean_object* v_tail_316_; lean_object* v_str_317_; lean_object* v_startInclusive_318_; lean_object* v_endExclusive_319_; lean_object* v___x_320_; lean_object* v___x_321_; lean_object* v___x_322_; lean_object* v___x_323_; 
v_head_315_ = lean_ctor_get(v_a_314_, 0);
v_tail_316_ = lean_ctor_get(v_a_314_, 1);
v_str_317_ = lean_ctor_get(v_head_315_, 0);
v_startInclusive_318_ = lean_ctor_get(v_head_315_, 1);
v_endExclusive_319_ = lean_ctor_get(v_head_315_, 2);
v___x_320_ = lean_string_utf8_extract_fast(v_str_311_, v_startInclusive_312_, v_endExclusive_313_);
v___x_321_ = lean_string_append(v_acc_310_, v___x_320_);
lean_dec_ref(v___x_320_);
v___x_322_ = lean_string_utf8_extract_fast(v_str_317_, v_startInclusive_318_, v_endExclusive_319_);
v___x_323_ = lean_string_append(v___x_321_, v___x_322_);
lean_dec_ref(v___x_322_);
v_acc_310_ = v___x_323_;
v_a_314_ = v_tail_316_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Slice_Basic_0__String_Slice_intercalate_go___flat___boxed(lean_object* v_acc_325_, lean_object* v_str_326_, lean_object* v_startInclusive_327_, lean_object* v_endExclusive_328_, lean_object* v_a_329_){
_start:
{
lean_object* v_res_330_; 
v_res_330_ = l___private_Init_Data_String_Slice_Basic_0__String_Slice_intercalate_go___flat(v_acc_325_, v_str_326_, v_startInclusive_327_, v_endExclusive_328_, v_a_329_);
lean_dec(v_a_329_);
lean_dec(v_endExclusive_328_);
lean_dec(v_startInclusive_327_);
lean_dec_ref(v_str_326_);
return v_res_330_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Slice_Basic_0__String_Slice_intercalate_go(lean_object* v_acc_331_, lean_object* v_s_332_, lean_object* v_a_333_){
_start:
{
lean_object* v___f_334_; lean_object* v___f_335_; lean_object* v___f_336_; lean_object* v___x_337_; 
v___f_334_ = lean_ctor_get(v_s_332_, 0);
v___f_335_ = lean_ctor_get(v_s_332_, 1);
v___f_336_ = lean_ctor_get(v_s_332_, 2);
v___x_337_ = l___private_Init_Data_String_Slice_Basic_0__String_Slice_intercalate_go___flat(v_acc_331_, v___f_334_, v___f_335_, v___f_336_, v_a_333_);
return v___x_337_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_String_Slice_Basic_0__String_Slice_intercalate_go___boxed(lean_object* v_acc_338_, lean_object* v_s_339_, lean_object* v_a_340_){
_start:
{
lean_object* v_res_341_; 
v_res_341_ = l___private_Init_Data_String_Slice_Basic_0__String_Slice_intercalate_go(v_acc_338_, v_s_339_, v_a_340_);
lean_dec(v_a_340_);
lean_dec_ref(v_s_339_);
return v_res_341_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_intercalate(lean_object* v_s_343_, lean_object* v_x_344_){
_start:
{
if (lean_obj_tag(v_x_344_) == 0)
{
lean_object* v___x_345_; 
v___x_345_ = ((lean_object*)(l_String_Slice_intercalate___closed__0));
return v___x_345_;
}
else
{
lean_object* v_head_346_; lean_object* v_tail_347_; lean_object* v_str_348_; lean_object* v_startInclusive_349_; lean_object* v_endExclusive_350_; lean_object* v___f_351_; lean_object* v___f_352_; lean_object* v___f_353_; lean_object* v___x_354_; lean_object* v___x_355_; 
v_head_346_ = lean_ctor_get(v_x_344_, 0);
v_tail_347_ = lean_ctor_get(v_x_344_, 1);
v_str_348_ = lean_ctor_get(v_head_346_, 0);
v_startInclusive_349_ = lean_ctor_get(v_head_346_, 1);
v_endExclusive_350_ = lean_ctor_get(v_head_346_, 2);
v___f_351_ = lean_ctor_get(v_s_343_, 0);
v___f_352_ = lean_ctor_get(v_s_343_, 1);
v___f_353_ = lean_ctor_get(v_s_343_, 2);
v___x_354_ = lean_string_utf8_extract_fast(v_str_348_, v_startInclusive_349_, v_endExclusive_350_);
v___x_355_ = l___private_Init_Data_String_Slice_Basic_0__String_Slice_intercalate_go___flat(v___x_354_, v___f_351_, v___f_352_, v___f_353_, v_tail_347_);
return v___x_355_;
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_intercalate___boxed(lean_object* v_s_356_, lean_object* v_x_357_){
_start:
{
lean_object* v_res_358_; 
v_res_358_ = l_String_Slice_intercalate(v_s_356_, v_x_357_);
lean_dec(v_x_357_);
lean_dec_ref(v_s_356_);
return v_res_358_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00String_Slice_join_spec__0(lean_object* v_x_359_, lean_object* v_x_360_){
_start:
{
if (lean_obj_tag(v_x_360_) == 0)
{
return v_x_359_;
}
else
{
lean_object* v_head_361_; lean_object* v_tail_362_; lean_object* v_str_363_; lean_object* v_startInclusive_364_; lean_object* v_endExclusive_365_; lean_object* v___x_366_; lean_object* v___x_367_; 
v_head_361_ = lean_ctor_get(v_x_360_, 0);
v_tail_362_ = lean_ctor_get(v_x_360_, 1);
v_str_363_ = lean_ctor_get(v_head_361_, 0);
v_startInclusive_364_ = lean_ctor_get(v_head_361_, 1);
v_endExclusive_365_ = lean_ctor_get(v_head_361_, 2);
v___x_366_ = lean_string_utf8_extract_fast(v_str_363_, v_startInclusive_364_, v_endExclusive_365_);
v___x_367_ = lean_string_append(v_x_359_, v___x_366_);
lean_dec_ref(v___x_366_);
v_x_359_ = v___x_367_;
v_x_360_ = v_tail_362_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00String_Slice_join_spec__0___boxed(lean_object* v_x_369_, lean_object* v_x_370_){
_start:
{
lean_object* v_res_371_; 
v_res_371_ = l_List_foldl___at___00String_Slice_join_spec__0(v_x_369_, v_x_370_);
lean_dec(v_x_370_);
return v_res_371_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_join(lean_object* v_l_372_){
_start:
{
lean_object* v___x_373_; lean_object* v___x_374_; 
v___x_373_ = ((lean_object*)(l_String_Slice_intercalate___closed__0));
v___x_374_ = l_List_foldl___at___00String_Slice_join_spec__0(v___x_373_, v_l_372_);
return v___x_374_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_join___boxed(lean_object* v_l_375_){
_start:
{
lean_object* v_res_376_; 
v_res_376_ = l_String_Slice_join(v_l_375_);
lean_dec(v_l_375_);
return v_res_376_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_toName(lean_object* v_s_377_){
_start:
{
lean_object* v___x_378_; lean_object* v___x_379_; 
v___x_378_ = l_String_Slice_toString(v_s_377_);
v___x_379_ = l_String_toName(v___x_378_);
return v___x_379_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_toName___boxed(lean_object* v_s_380_){
_start:
{
lean_object* v_res_381_; 
v_res_381_ = l_String_Slice_toName(v_s_380_);
lean_dec_ref(v_s_380_);
return v_res_381_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_instToFormat___lam__0(lean_object* v_s_382_){
_start:
{
lean_object* v_str_383_; lean_object* v_startInclusive_384_; lean_object* v_endExclusive_385_; lean_object* v___x_386_; lean_object* v___x_387_; 
v_str_383_ = lean_ctor_get(v_s_382_, 0);
v_startInclusive_384_ = lean_ctor_get(v_s_382_, 1);
v_endExclusive_385_ = lean_ctor_get(v_s_382_, 2);
v___x_386_ = lean_string_utf8_extract_fast(v_str_383_, v_startInclusive_384_, v_endExclusive_385_);
v___x_387_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_387_, 0, v___x_386_);
return v___x_387_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_instToFormat___lam__0___boxed(lean_object* v_s_388_){
_start:
{
lean_object* v_res_389_; 
v_res_389_ = l_String_Slice_instToFormat___lam__0(v_s_388_);
lean_dec_ref(v_s_388_);
return v_res_389_;
}
}
lean_object* runtime_initialize_Init_Data_String_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_FindPos(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Compare(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Ord_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Pattern_Memcmp(uint8_t builtin);
lean_object* runtime_initialize_Init_Omega(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Init_Data_String_Slice_Basic(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Data_String_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_FindPos(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Compare(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Ord_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Pattern_Memcmp(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_String_Slice_instLT = _init_l_String_Slice_instLT();
lean_mark_persistent(l_String_Slice_instLT);
l_String_Slice_instLE = _init_l_String_Slice_instLE();
lean_mark_persistent(l_String_Slice_instLE);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Init_Data_String_Slice_Basic(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Data_String_Basic(uint8_t builtin);
lean_object* initialize_Init_Data_String_FindPos(uint8_t builtin);
lean_object* initialize_Init_Data_String_Compare(uint8_t builtin);
lean_object* initialize_Init_Data_Ord_Basic(uint8_t builtin);
lean_object* initialize_Init_Data_String_Pattern_Memcmp(uint8_t builtin);
lean_object* initialize_Init_Omega(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Init_Data_String_Slice_Basic(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Data_String_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_FindPos(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Compare(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Ord_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Pattern_Memcmp(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Slice_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Init_Data_String_Slice_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Init_Data_String_Slice_Basic(builtin);
}
#ifdef __cplusplus
}
#endif
