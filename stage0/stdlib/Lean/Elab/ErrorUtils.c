// Lean compiler output
// Module: Lean.Elab.ErrorUtils
// Imports: public import Lean.Message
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
lean_object* lean_nat_mod(lean_object*, lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* l_Lean_stringToMessageData(lean_object*);
lean_object* l_Lean_MessageData_ofFormat(lean_object*);
extern lean_object* l_Lean_MessageData_nil;
static const lean_string_object l_Lean_Internal_ErrorUtils_Nat_toOrdinal___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "th"};
static const lean_object* l_Lean_Internal_ErrorUtils_Nat_toOrdinal___closed__0 = (const lean_object*)&l_Lean_Internal_ErrorUtils_Nat_toOrdinal___closed__0_value;
static const lean_string_object l_Lean_Internal_ErrorUtils_Nat_toOrdinal___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "rd"};
static const lean_object* l_Lean_Internal_ErrorUtils_Nat_toOrdinal___closed__1 = (const lean_object*)&l_Lean_Internal_ErrorUtils_Nat_toOrdinal___closed__1_value;
static const lean_string_object l_Lean_Internal_ErrorUtils_Nat_toOrdinal___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "nd"};
static const lean_object* l_Lean_Internal_ErrorUtils_Nat_toOrdinal___closed__2 = (const lean_object*)&l_Lean_Internal_ErrorUtils_Nat_toOrdinal___closed__2_value;
static const lean_string_object l_Lean_Internal_ErrorUtils_Nat_toOrdinal___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "tenth"};
static const lean_object* l_Lean_Internal_ErrorUtils_Nat_toOrdinal___closed__3 = (const lean_object*)&l_Lean_Internal_ErrorUtils_Nat_toOrdinal___closed__3_value;
static const lean_string_object l_Lean_Internal_ErrorUtils_Nat_toOrdinal___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "ninth"};
static const lean_object* l_Lean_Internal_ErrorUtils_Nat_toOrdinal___closed__4 = (const lean_object*)&l_Lean_Internal_ErrorUtils_Nat_toOrdinal___closed__4_value;
static const lean_string_object l_Lean_Internal_ErrorUtils_Nat_toOrdinal___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "eighth"};
static const lean_object* l_Lean_Internal_ErrorUtils_Nat_toOrdinal___closed__5 = (const lean_object*)&l_Lean_Internal_ErrorUtils_Nat_toOrdinal___closed__5_value;
static const lean_string_object l_Lean_Internal_ErrorUtils_Nat_toOrdinal___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "seventh"};
static const lean_object* l_Lean_Internal_ErrorUtils_Nat_toOrdinal___closed__6 = (const lean_object*)&l_Lean_Internal_ErrorUtils_Nat_toOrdinal___closed__6_value;
static const lean_string_object l_Lean_Internal_ErrorUtils_Nat_toOrdinal___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "sixth"};
static const lean_object* l_Lean_Internal_ErrorUtils_Nat_toOrdinal___closed__7 = (const lean_object*)&l_Lean_Internal_ErrorUtils_Nat_toOrdinal___closed__7_value;
static const lean_string_object l_Lean_Internal_ErrorUtils_Nat_toOrdinal___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "fifth"};
static const lean_object* l_Lean_Internal_ErrorUtils_Nat_toOrdinal___closed__8 = (const lean_object*)&l_Lean_Internal_ErrorUtils_Nat_toOrdinal___closed__8_value;
static const lean_string_object l_Lean_Internal_ErrorUtils_Nat_toOrdinal___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "fourth"};
static const lean_object* l_Lean_Internal_ErrorUtils_Nat_toOrdinal___closed__9 = (const lean_object*)&l_Lean_Internal_ErrorUtils_Nat_toOrdinal___closed__9_value;
static const lean_string_object l_Lean_Internal_ErrorUtils_Nat_toOrdinal___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "third"};
static const lean_object* l_Lean_Internal_ErrorUtils_Nat_toOrdinal___closed__10 = (const lean_object*)&l_Lean_Internal_ErrorUtils_Nat_toOrdinal___closed__10_value;
static const lean_string_object l_Lean_Internal_ErrorUtils_Nat_toOrdinal___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "second"};
static const lean_object* l_Lean_Internal_ErrorUtils_Nat_toOrdinal___closed__11 = (const lean_object*)&l_Lean_Internal_ErrorUtils_Nat_toOrdinal___closed__11_value;
static const lean_string_object l_Lean_Internal_ErrorUtils_Nat_toOrdinal___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "first"};
static const lean_object* l_Lean_Internal_ErrorUtils_Nat_toOrdinal___closed__12 = (const lean_object*)&l_Lean_Internal_ErrorUtils_Nat_toOrdinal___closed__12_value;
static const lean_string_object l_Lean_Internal_ErrorUtils_Nat_toOrdinal___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "zeroth"};
static const lean_object* l_Lean_Internal_ErrorUtils_Nat_toOrdinal___closed__13 = (const lean_object*)&l_Lean_Internal_ErrorUtils_Nat_toOrdinal___closed__13_value;
LEAN_EXPORT lean_object* l_Lean_Internal_ErrorUtils_Nat_toOrdinal(lean_object*);
static const lean_string_object l_Lean_Internal_ErrorUtils_instHasOxfordStringsString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lean_Internal_ErrorUtils_instHasOxfordStringsString___closed__0 = (const lean_object*)&l_Lean_Internal_ErrorUtils_instHasOxfordStringsString___closed__0_value;
static const lean_string_object l_Lean_Internal_ErrorUtils_instHasOxfordStringsString___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = " and "};
static const lean_object* l_Lean_Internal_ErrorUtils_instHasOxfordStringsString___closed__1 = (const lean_object*)&l_Lean_Internal_ErrorUtils_instHasOxfordStringsString___closed__1_value;
static const lean_string_object l_Lean_Internal_ErrorUtils_instHasOxfordStringsString___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ", "};
static const lean_object* l_Lean_Internal_ErrorUtils_instHasOxfordStringsString___closed__2 = (const lean_object*)&l_Lean_Internal_ErrorUtils_instHasOxfordStringsString___closed__2_value;
static const lean_string_object l_Lean_Internal_ErrorUtils_instHasOxfordStringsString___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = ", and "};
static const lean_object* l_Lean_Internal_ErrorUtils_instHasOxfordStringsString___closed__3 = (const lean_object*)&l_Lean_Internal_ErrorUtils_instHasOxfordStringsString___closed__3_value;
static const lean_ctor_object l_Lean_Internal_ErrorUtils_instHasOxfordStringsString___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Internal_ErrorUtils_instHasOxfordStringsString___closed__0_value),((lean_object*)&l_Lean_Internal_ErrorUtils_instHasOxfordStringsString___closed__1_value),((lean_object*)&l_Lean_Internal_ErrorUtils_instHasOxfordStringsString___closed__2_value),((lean_object*)&l_Lean_Internal_ErrorUtils_instHasOxfordStringsString___closed__3_value)}};
static const lean_object* l_Lean_Internal_ErrorUtils_instHasOxfordStringsString___closed__4 = (const lean_object*)&l_Lean_Internal_ErrorUtils_instHasOxfordStringsString___closed__4_value;
LEAN_EXPORT const lean_object* l_Lean_Internal_ErrorUtils_instHasOxfordStringsString = (const lean_object*)&l_Lean_Internal_ErrorUtils_instHasOxfordStringsString___closed__4_value;
static const lean_ctor_object l_Lean_Internal_ErrorUtils_instHasOxfordStringsMessageData___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Internal_ErrorUtils_instHasOxfordStringsString___closed__0_value)}};
static const lean_object* l_Lean_Internal_ErrorUtils_instHasOxfordStringsMessageData___closed__0 = (const lean_object*)&l_Lean_Internal_ErrorUtils_instHasOxfordStringsMessageData___closed__0_value;
static lean_once_cell_t l_Lean_Internal_ErrorUtils_instHasOxfordStringsMessageData___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Internal_ErrorUtils_instHasOxfordStringsMessageData___closed__1;
static const lean_ctor_object l_Lean_Internal_ErrorUtils_instHasOxfordStringsMessageData___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Internal_ErrorUtils_instHasOxfordStringsString___closed__1_value)}};
static const lean_object* l_Lean_Internal_ErrorUtils_instHasOxfordStringsMessageData___closed__2 = (const lean_object*)&l_Lean_Internal_ErrorUtils_instHasOxfordStringsMessageData___closed__2_value;
static lean_once_cell_t l_Lean_Internal_ErrorUtils_instHasOxfordStringsMessageData___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Internal_ErrorUtils_instHasOxfordStringsMessageData___closed__3;
static const lean_ctor_object l_Lean_Internal_ErrorUtils_instHasOxfordStringsMessageData___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Internal_ErrorUtils_instHasOxfordStringsString___closed__2_value)}};
static const lean_object* l_Lean_Internal_ErrorUtils_instHasOxfordStringsMessageData___closed__4 = (const lean_object*)&l_Lean_Internal_ErrorUtils_instHasOxfordStringsMessageData___closed__4_value;
static lean_once_cell_t l_Lean_Internal_ErrorUtils_instHasOxfordStringsMessageData___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Internal_ErrorUtils_instHasOxfordStringsMessageData___closed__5;
static const lean_ctor_object l_Lean_Internal_ErrorUtils_instHasOxfordStringsMessageData___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Internal_ErrorUtils_instHasOxfordStringsString___closed__3_value)}};
static const lean_object* l_Lean_Internal_ErrorUtils_instHasOxfordStringsMessageData___closed__6 = (const lean_object*)&l_Lean_Internal_ErrorUtils_instHasOxfordStringsMessageData___closed__6_value;
static lean_once_cell_t l_Lean_Internal_ErrorUtils_instHasOxfordStringsMessageData___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Internal_ErrorUtils_instHasOxfordStringsMessageData___closed__7;
static lean_once_cell_t l_Lean_Internal_ErrorUtils_instHasOxfordStringsMessageData___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Internal_ErrorUtils_instHasOxfordStringsMessageData___closed__8;
LEAN_EXPORT lean_object* l_Lean_Internal_ErrorUtils_instHasOxfordStringsMessageData;
LEAN_EXPORT lean_object* l_Lean_Internal_ErrorUtils_List_toOxford___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Internal_ErrorUtils_List_toOxford___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Internal_ErrorUtils_List_toOxford___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Internal_ErrorUtils_List_toOxford___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Internal_ErrorUtils_List_toOxford(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Internal_ErrorUtils_instHasPluralDefaultsString___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "s"};
static const lean_object* l_Lean_Internal_ErrorUtils_instHasPluralDefaultsString___lam__0___closed__0 = (const lean_object*)&l_Lean_Internal_ErrorUtils_instHasPluralDefaultsString___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Internal_ErrorUtils_instHasPluralDefaultsString___lam__0(lean_object*);
static const lean_closure_object l_Lean_Internal_ErrorUtils_instHasPluralDefaultsString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Internal_ErrorUtils_instHasPluralDefaultsString___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Internal_ErrorUtils_instHasPluralDefaultsString___closed__0 = (const lean_object*)&l_Lean_Internal_ErrorUtils_instHasPluralDefaultsString___closed__0_value;
static const lean_ctor_object l_Lean_Internal_ErrorUtils_instHasPluralDefaultsString___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Internal_ErrorUtils_instHasOxfordStringsString___closed__0_value),((lean_object*)&l_Lean_Internal_ErrorUtils_instHasPluralDefaultsString___closed__0_value)}};
static const lean_object* l_Lean_Internal_ErrorUtils_instHasPluralDefaultsString___closed__1 = (const lean_object*)&l_Lean_Internal_ErrorUtils_instHasPluralDefaultsString___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_Internal_ErrorUtils_instHasPluralDefaultsString = (const lean_object*)&l_Lean_Internal_ErrorUtils_instHasPluralDefaultsString___closed__1_value;
static lean_once_cell_t l_Lean_Internal_ErrorUtils_instHasPluralDefaultsMessageData___lam__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Internal_ErrorUtils_instHasPluralDefaultsMessageData___lam__0___closed__0;
LEAN_EXPORT lean_object* l_Lean_Internal_ErrorUtils_instHasPluralDefaultsMessageData___lam__0(lean_object*);
static const lean_closure_object l_Lean_Internal_ErrorUtils_instHasPluralDefaultsMessageData___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Internal_ErrorUtils_instHasPluralDefaultsMessageData___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Internal_ErrorUtils_instHasPluralDefaultsMessageData___closed__0 = (const lean_object*)&l_Lean_Internal_ErrorUtils_instHasPluralDefaultsMessageData___closed__0_value;
static lean_once_cell_t l_Lean_Internal_ErrorUtils_instHasPluralDefaultsMessageData___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Internal_ErrorUtils_instHasPluralDefaultsMessageData___closed__1;
LEAN_EXPORT lean_object* l_Lean_Internal_ErrorUtils_instHasPluralDefaultsMessageData;
LEAN_EXPORT lean_object* l_Lean_Internal_ErrorUtils_Nat_plural___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Internal_ErrorUtils_Nat_plural___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Internal_ErrorUtils_Nat_plural(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Internal_ErrorUtils_Nat_plural___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Internal_ErrorUtils_Nat_toOrdinal(lean_object* v_x_15_){
_start:
{
lean_object* v___x_16_; uint8_t v___x_17_; 
v___x_16_ = lean_unsigned_to_nat(0u);
v___x_17_ = lean_nat_dec_eq(v_x_15_, v___x_16_);
if (v___x_17_ == 0)
{
lean_object* v___x_18_; uint8_t v___x_19_; 
v___x_18_ = lean_unsigned_to_nat(1u);
v___x_19_ = lean_nat_dec_eq(v_x_15_, v___x_18_);
if (v___x_19_ == 0)
{
lean_object* v___x_20_; uint8_t v___x_21_; 
v___x_20_ = lean_unsigned_to_nat(2u);
v___x_21_ = lean_nat_dec_eq(v_x_15_, v___x_20_);
if (v___x_21_ == 0)
{
lean_object* v___x_22_; uint8_t v___x_23_; 
v___x_22_ = lean_unsigned_to_nat(3u);
v___x_23_ = lean_nat_dec_eq(v_x_15_, v___x_22_);
if (v___x_23_ == 0)
{
lean_object* v___x_24_; uint8_t v___x_25_; 
v___x_24_ = lean_unsigned_to_nat(4u);
v___x_25_ = lean_nat_dec_eq(v_x_15_, v___x_24_);
if (v___x_25_ == 0)
{
lean_object* v___x_26_; uint8_t v___x_27_; 
v___x_26_ = lean_unsigned_to_nat(5u);
v___x_27_ = lean_nat_dec_eq(v_x_15_, v___x_26_);
if (v___x_27_ == 0)
{
lean_object* v___x_28_; uint8_t v___x_29_; 
v___x_28_ = lean_unsigned_to_nat(6u);
v___x_29_ = lean_nat_dec_eq(v_x_15_, v___x_28_);
if (v___x_29_ == 0)
{
lean_object* v___x_30_; uint8_t v___x_31_; 
v___x_30_ = lean_unsigned_to_nat(7u);
v___x_31_ = lean_nat_dec_eq(v_x_15_, v___x_30_);
if (v___x_31_ == 0)
{
lean_object* v___x_32_; uint8_t v___x_33_; 
v___x_32_ = lean_unsigned_to_nat(8u);
v___x_33_ = lean_nat_dec_eq(v_x_15_, v___x_32_);
if (v___x_33_ == 0)
{
lean_object* v___x_34_; uint8_t v___x_35_; 
v___x_34_ = lean_unsigned_to_nat(9u);
v___x_35_ = lean_nat_dec_eq(v_x_15_, v___x_34_);
if (v___x_35_ == 0)
{
lean_object* v___x_36_; uint8_t v___x_37_; 
v___x_36_ = lean_unsigned_to_nat(10u);
v___x_37_ = lean_nat_dec_eq(v_x_15_, v___x_36_);
if (v___x_37_ == 0)
{
lean_object* v___x_51_; lean_object* v___x_52_; uint8_t v___x_53_; 
v___x_51_ = lean_unsigned_to_nat(100u);
v___x_52_ = lean_nat_mod(v_x_15_, v___x_51_);
v___x_53_ = lean_nat_dec_lt(v___x_36_, v___x_52_);
if (v___x_53_ == 0)
{
lean_dec(v___x_52_);
goto v___jp_38_;
}
else
{
lean_object* v___x_54_; uint8_t v___x_55_; 
v___x_54_ = lean_unsigned_to_nat(20u);
v___x_55_ = lean_nat_dec_lt(v___x_52_, v___x_54_);
lean_dec(v___x_52_);
if (v___x_55_ == 0)
{
goto v___jp_38_;
}
else
{
lean_object* v___x_56_; lean_object* v___x_57_; lean_object* v___x_58_; 
v___x_56_ = l_Nat_reprFast(v_x_15_);
v___x_57_ = ((lean_object*)(l_Lean_Internal_ErrorUtils_Nat_toOrdinal___closed__0));
v___x_58_ = lean_string_append(v___x_56_, v___x_57_);
return v___x_58_;
}
}
v___jp_38_:
{
lean_object* v___x_39_; uint8_t v___x_40_; 
v___x_39_ = lean_nat_mod(v_x_15_, v___x_36_);
v___x_40_ = lean_nat_dec_eq(v___x_39_, v___x_20_);
if (v___x_40_ == 0)
{
uint8_t v___x_41_; 
v___x_41_ = lean_nat_dec_eq(v___x_39_, v___x_22_);
lean_dec(v___x_39_);
if (v___x_41_ == 0)
{
lean_object* v___x_42_; lean_object* v___x_43_; lean_object* v___x_44_; 
v___x_42_ = l_Nat_reprFast(v_x_15_);
v___x_43_ = ((lean_object*)(l_Lean_Internal_ErrorUtils_Nat_toOrdinal___closed__0));
v___x_44_ = lean_string_append(v___x_42_, v___x_43_);
return v___x_44_;
}
else
{
lean_object* v___x_45_; lean_object* v___x_46_; lean_object* v___x_47_; 
v___x_45_ = l_Nat_reprFast(v_x_15_);
v___x_46_ = ((lean_object*)(l_Lean_Internal_ErrorUtils_Nat_toOrdinal___closed__1));
v___x_47_ = lean_string_append(v___x_45_, v___x_46_);
return v___x_47_;
}
}
else
{
lean_object* v___x_48_; lean_object* v___x_49_; lean_object* v___x_50_; 
lean_dec(v___x_39_);
v___x_48_ = l_Nat_reprFast(v_x_15_);
v___x_49_ = ((lean_object*)(l_Lean_Internal_ErrorUtils_Nat_toOrdinal___closed__2));
v___x_50_ = lean_string_append(v___x_48_, v___x_49_);
return v___x_50_;
}
}
}
else
{
lean_object* v___x_59_; 
lean_dec(v_x_15_);
v___x_59_ = ((lean_object*)(l_Lean_Internal_ErrorUtils_Nat_toOrdinal___closed__3));
return v___x_59_;
}
}
else
{
lean_object* v___x_60_; 
lean_dec(v_x_15_);
v___x_60_ = ((lean_object*)(l_Lean_Internal_ErrorUtils_Nat_toOrdinal___closed__4));
return v___x_60_;
}
}
else
{
lean_object* v___x_61_; 
lean_dec(v_x_15_);
v___x_61_ = ((lean_object*)(l_Lean_Internal_ErrorUtils_Nat_toOrdinal___closed__5));
return v___x_61_;
}
}
else
{
lean_object* v___x_62_; 
lean_dec(v_x_15_);
v___x_62_ = ((lean_object*)(l_Lean_Internal_ErrorUtils_Nat_toOrdinal___closed__6));
return v___x_62_;
}
}
else
{
lean_object* v___x_63_; 
lean_dec(v_x_15_);
v___x_63_ = ((lean_object*)(l_Lean_Internal_ErrorUtils_Nat_toOrdinal___closed__7));
return v___x_63_;
}
}
else
{
lean_object* v___x_64_; 
lean_dec(v_x_15_);
v___x_64_ = ((lean_object*)(l_Lean_Internal_ErrorUtils_Nat_toOrdinal___closed__8));
return v___x_64_;
}
}
else
{
lean_object* v___x_65_; 
lean_dec(v_x_15_);
v___x_65_ = ((lean_object*)(l_Lean_Internal_ErrorUtils_Nat_toOrdinal___closed__9));
return v___x_65_;
}
}
else
{
lean_object* v___x_66_; 
lean_dec(v_x_15_);
v___x_66_ = ((lean_object*)(l_Lean_Internal_ErrorUtils_Nat_toOrdinal___closed__10));
return v___x_66_;
}
}
else
{
lean_object* v___x_67_; 
lean_dec(v_x_15_);
v___x_67_ = ((lean_object*)(l_Lean_Internal_ErrorUtils_Nat_toOrdinal___closed__11));
return v___x_67_;
}
}
else
{
lean_object* v___x_68_; 
lean_dec(v_x_15_);
v___x_68_ = ((lean_object*)(l_Lean_Internal_ErrorUtils_Nat_toOrdinal___closed__12));
return v___x_68_;
}
}
else
{
lean_object* v___x_69_; 
lean_dec(v_x_15_);
v___x_69_ = ((lean_object*)(l_Lean_Internal_ErrorUtils_Nat_toOrdinal___closed__13));
return v___x_69_;
}
}
}
static lean_object* _init_l_Lean_Internal_ErrorUtils_instHasOxfordStringsMessageData___closed__1(void){
_start:
{
lean_object* v___x_82_; lean_object* v___x_83_; 
v___x_82_ = ((lean_object*)(l_Lean_Internal_ErrorUtils_instHasOxfordStringsMessageData___closed__0));
v___x_83_ = l_Lean_MessageData_ofFormat(v___x_82_);
return v___x_83_;
}
}
static lean_object* _init_l_Lean_Internal_ErrorUtils_instHasOxfordStringsMessageData___closed__3(void){
_start:
{
lean_object* v___x_86_; lean_object* v___x_87_; 
v___x_86_ = ((lean_object*)(l_Lean_Internal_ErrorUtils_instHasOxfordStringsMessageData___closed__2));
v___x_87_ = l_Lean_MessageData_ofFormat(v___x_86_);
return v___x_87_;
}
}
static lean_object* _init_l_Lean_Internal_ErrorUtils_instHasOxfordStringsMessageData___closed__5(void){
_start:
{
lean_object* v___x_90_; lean_object* v___x_91_; 
v___x_90_ = ((lean_object*)(l_Lean_Internal_ErrorUtils_instHasOxfordStringsMessageData___closed__4));
v___x_91_ = l_Lean_MessageData_ofFormat(v___x_90_);
return v___x_91_;
}
}
static lean_object* _init_l_Lean_Internal_ErrorUtils_instHasOxfordStringsMessageData___closed__7(void){
_start:
{
lean_object* v___x_94_; lean_object* v___x_95_; 
v___x_94_ = ((lean_object*)(l_Lean_Internal_ErrorUtils_instHasOxfordStringsMessageData___closed__6));
v___x_95_ = l_Lean_MessageData_ofFormat(v___x_94_);
return v___x_95_;
}
}
static lean_object* _init_l_Lean_Internal_ErrorUtils_instHasOxfordStringsMessageData___closed__8(void){
_start:
{
lean_object* v___x_96_; lean_object* v___x_97_; lean_object* v___x_98_; lean_object* v___x_99_; lean_object* v___x_100_; 
v___x_96_ = lean_obj_once(&l_Lean_Internal_ErrorUtils_instHasOxfordStringsMessageData___closed__7, &l_Lean_Internal_ErrorUtils_instHasOxfordStringsMessageData___closed__7_once, _init_l_Lean_Internal_ErrorUtils_instHasOxfordStringsMessageData___closed__7);
v___x_97_ = lean_obj_once(&l_Lean_Internal_ErrorUtils_instHasOxfordStringsMessageData___closed__5, &l_Lean_Internal_ErrorUtils_instHasOxfordStringsMessageData___closed__5_once, _init_l_Lean_Internal_ErrorUtils_instHasOxfordStringsMessageData___closed__5);
v___x_98_ = lean_obj_once(&l_Lean_Internal_ErrorUtils_instHasOxfordStringsMessageData___closed__3, &l_Lean_Internal_ErrorUtils_instHasOxfordStringsMessageData___closed__3_once, _init_l_Lean_Internal_ErrorUtils_instHasOxfordStringsMessageData___closed__3);
v___x_99_ = lean_obj_once(&l_Lean_Internal_ErrorUtils_instHasOxfordStringsMessageData___closed__1, &l_Lean_Internal_ErrorUtils_instHasOxfordStringsMessageData___closed__1_once, _init_l_Lean_Internal_ErrorUtils_instHasOxfordStringsMessageData___closed__1);
v___x_100_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_100_, 0, v___x_99_);
lean_ctor_set(v___x_100_, 1, v___x_98_);
lean_ctor_set(v___x_100_, 2, v___x_97_);
lean_ctor_set(v___x_100_, 3, v___x_96_);
return v___x_100_;
}
}
static lean_object* _init_l_Lean_Internal_ErrorUtils_instHasOxfordStringsMessageData(void){
_start:
{
lean_object* v___x_101_; 
v___x_101_ = lean_obj_once(&l_Lean_Internal_ErrorUtils_instHasOxfordStringsMessageData___closed__8, &l_Lean_Internal_ErrorUtils_instHasOxfordStringsMessageData___closed__8_once, _init_l_Lean_Internal_ErrorUtils_instHasOxfordStringsMessageData___closed__8);
return v___x_101_;
}
}
LEAN_EXPORT lean_object* l_Lean_Internal_ErrorUtils_List_toOxford___flat___redArg(lean_object* v_inst_102_, lean_object* v_emp_103_, lean_object* v_and_104_, lean_object* v_comma_105_, lean_object* v_commaAnd_106_, lean_object* v_x_107_){
_start:
{
if (lean_obj_tag(v_x_107_) == 0)
{
lean_dec(v_commaAnd_106_);
lean_dec(v_comma_105_);
lean_dec(v_and_104_);
lean_dec(v_inst_102_);
lean_inc(v_emp_103_);
return v_emp_103_;
}
else
{
lean_object* v_tail_108_; 
v_tail_108_ = lean_ctor_get(v_x_107_, 1);
if (lean_obj_tag(v_tail_108_) == 0)
{
lean_object* v_head_109_; 
lean_dec(v_commaAnd_106_);
lean_dec(v_comma_105_);
lean_dec(v_and_104_);
lean_dec(v_inst_102_);
v_head_109_ = lean_ctor_get(v_x_107_, 0);
lean_inc(v_head_109_);
lean_dec_ref_known(v_x_107_, 2);
return v_head_109_;
}
else
{
lean_object* v_tail_110_; 
lean_inc_ref(v_tail_108_);
v_tail_110_ = lean_ctor_get(v_tail_108_, 1);
if (lean_obj_tag(v_tail_110_) == 0)
{
lean_object* v_head_111_; lean_object* v_head_112_; lean_object* v___x_113_; lean_object* v___x_114_; 
lean_dec(v_commaAnd_106_);
lean_dec(v_comma_105_);
v_head_111_ = lean_ctor_get(v_x_107_, 0);
lean_inc(v_head_111_);
lean_dec_ref_known(v_x_107_, 2);
v_head_112_ = lean_ctor_get(v_tail_108_, 0);
lean_inc(v_head_112_);
lean_dec_ref_known(v_tail_108_, 2);
lean_inc(v_inst_102_);
v___x_113_ = lean_apply_2(v_inst_102_, v_head_111_, v_and_104_);
v___x_114_ = lean_apply_2(v_inst_102_, v___x_113_, v_head_112_);
return v___x_114_;
}
else
{
lean_object* v_tail_115_; 
v_tail_115_ = lean_ctor_get(v_tail_110_, 1);
if (lean_obj_tag(v_tail_115_) == 0)
{
lean_object* v_head_116_; lean_object* v_head_117_; lean_object* v_head_118_; lean_object* v___x_119_; lean_object* v___x_120_; lean_object* v___x_121_; lean_object* v___x_122_; 
lean_inc_ref(v_tail_110_);
lean_dec(v_and_104_);
v_head_116_ = lean_ctor_get(v_x_107_, 0);
lean_inc(v_head_116_);
lean_dec_ref_known(v_x_107_, 2);
v_head_117_ = lean_ctor_get(v_tail_108_, 0);
lean_inc(v_head_117_);
lean_dec_ref_known(v_tail_108_, 2);
v_head_118_ = lean_ctor_get(v_tail_110_, 0);
lean_inc(v_head_118_);
lean_dec_ref_known(v_tail_110_, 2);
lean_inc_n(v_inst_102_, 3);
v___x_119_ = lean_apply_2(v_inst_102_, v_head_116_, v_comma_105_);
v___x_120_ = lean_apply_2(v_inst_102_, v___x_119_, v_head_117_);
v___x_121_ = lean_apply_2(v_inst_102_, v___x_120_, v_commaAnd_106_);
v___x_122_ = lean_apply_2(v_inst_102_, v___x_121_, v_head_118_);
return v___x_122_;
}
else
{
lean_object* v_head_123_; lean_object* v___x_124_; lean_object* v___x_125_; lean_object* v___x_126_; 
v_head_123_ = lean_ctor_get(v_x_107_, 0);
lean_inc(v_head_123_);
lean_dec_ref_known(v_x_107_, 2);
lean_inc_n(v_inst_102_, 2);
lean_inc(v_comma_105_);
v___x_124_ = lean_apply_2(v_inst_102_, v_head_123_, v_comma_105_);
v___x_125_ = l_Lean_Internal_ErrorUtils_List_toOxford___flat___redArg(v_inst_102_, v_emp_103_, v_and_104_, v_comma_105_, v_commaAnd_106_, v_tail_108_);
v___x_126_ = lean_apply_2(v_inst_102_, v___x_124_, v___x_125_);
return v___x_126_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Internal_ErrorUtils_List_toOxford___flat___redArg___boxed(lean_object* v_inst_127_, lean_object* v_emp_128_, lean_object* v_and_129_, lean_object* v_comma_130_, lean_object* v_commaAnd_131_, lean_object* v_x_132_){
_start:
{
lean_object* v_res_133_; 
v_res_133_ = l_Lean_Internal_ErrorUtils_List_toOxford___flat___redArg(v_inst_127_, v_emp_128_, v_and_129_, v_comma_130_, v_commaAnd_131_, v_x_132_);
lean_dec(v_emp_128_);
return v_res_133_;
}
}
LEAN_EXPORT lean_object* l_Lean_Internal_ErrorUtils_List_toOxford___flat(lean_object* v_00_u03b1_134_, lean_object* v_inst_135_, lean_object* v_emp_136_, lean_object* v_and_137_, lean_object* v_comma_138_, lean_object* v_commaAnd_139_, lean_object* v_x_140_){
_start:
{
lean_object* v___x_141_; 
v___x_141_ = l_Lean_Internal_ErrorUtils_List_toOxford___flat___redArg(v_inst_135_, v_emp_136_, v_and_137_, v_comma_138_, v_commaAnd_139_, v_x_140_);
return v___x_141_;
}
}
LEAN_EXPORT lean_object* l_Lean_Internal_ErrorUtils_List_toOxford___flat___boxed(lean_object* v_00_u03b1_142_, lean_object* v_inst_143_, lean_object* v_emp_144_, lean_object* v_and_145_, lean_object* v_comma_146_, lean_object* v_commaAnd_147_, lean_object* v_x_148_){
_start:
{
lean_object* v_res_149_; 
v_res_149_ = l_Lean_Internal_ErrorUtils_List_toOxford___flat(v_00_u03b1_142_, v_inst_143_, v_emp_144_, v_and_145_, v_comma_146_, v_commaAnd_147_, v_x_148_);
lean_dec(v_emp_144_);
return v_res_149_;
}
}
LEAN_EXPORT lean_object* l_Lean_Internal_ErrorUtils_List_toOxford(lean_object* v_00_u03b1_150_, lean_object* v_inst_151_, lean_object* v_inst_152_, lean_object* v_x_153_){
_start:
{
lean_object* v___f_154_; lean_object* v___f_155_; lean_object* v___f_156_; lean_object* v___f_157_; lean_object* v___x_158_; 
v___f_154_ = lean_ctor_get(v_inst_152_, 0);
lean_inc(v___f_154_);
v___f_155_ = lean_ctor_get(v_inst_152_, 1);
lean_inc(v___f_155_);
v___f_156_ = lean_ctor_get(v_inst_152_, 2);
lean_inc(v___f_156_);
v___f_157_ = lean_ctor_get(v_inst_152_, 3);
lean_inc(v___f_157_);
lean_dec_ref(v_inst_152_);
v___x_158_ = l_Lean_Internal_ErrorUtils_List_toOxford___flat___redArg(v_inst_151_, v___f_154_, v___f_155_, v___f_156_, v___f_157_, v_x_153_);
lean_dec(v___f_154_);
return v___x_158_;
}
}
LEAN_EXPORT lean_object* l_Lean_Internal_ErrorUtils_instHasPluralDefaultsString___lam__0(lean_object* v_x_160_){
_start:
{
lean_object* v___x_161_; lean_object* v___x_162_; 
v___x_161_ = ((lean_object*)(l_Lean_Internal_ErrorUtils_instHasPluralDefaultsString___lam__0___closed__0));
v___x_162_ = lean_string_append(v_x_160_, v___x_161_);
return v___x_162_;
}
}
static lean_object* _init_l_Lean_Internal_ErrorUtils_instHasPluralDefaultsMessageData___lam__0___closed__0(void){
_start:
{
lean_object* v___x_168_; lean_object* v___x_169_; 
v___x_168_ = ((lean_object*)(l_Lean_Internal_ErrorUtils_instHasPluralDefaultsString___lam__0___closed__0));
v___x_169_ = l_Lean_stringToMessageData(v___x_168_);
return v___x_169_;
}
}
LEAN_EXPORT lean_object* l_Lean_Internal_ErrorUtils_instHasPluralDefaultsMessageData___lam__0(lean_object* v_x_170_){
_start:
{
lean_object* v___x_171_; lean_object* v___x_172_; 
v___x_171_ = lean_obj_once(&l_Lean_Internal_ErrorUtils_instHasPluralDefaultsMessageData___lam__0___closed__0, &l_Lean_Internal_ErrorUtils_instHasPluralDefaultsMessageData___lam__0___closed__0_once, _init_l_Lean_Internal_ErrorUtils_instHasPluralDefaultsMessageData___lam__0___closed__0);
v___x_172_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_172_, 0, v_x_170_);
lean_ctor_set(v___x_172_, 1, v___x_171_);
return v___x_172_;
}
}
static lean_object* _init_l_Lean_Internal_ErrorUtils_instHasPluralDefaultsMessageData___closed__1(void){
_start:
{
lean_object* v___f_174_; lean_object* v___x_175_; lean_object* v___x_176_; 
v___f_174_ = ((lean_object*)(l_Lean_Internal_ErrorUtils_instHasPluralDefaultsMessageData___closed__0));
v___x_175_ = l_Lean_MessageData_nil;
v___x_176_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_176_, 0, v___x_175_);
lean_ctor_set(v___x_176_, 1, v___f_174_);
return v___x_176_;
}
}
static lean_object* _init_l_Lean_Internal_ErrorUtils_instHasPluralDefaultsMessageData(void){
_start:
{
lean_object* v___x_177_; 
v___x_177_ = lean_obj_once(&l_Lean_Internal_ErrorUtils_instHasPluralDefaultsMessageData___closed__1, &l_Lean_Internal_ErrorUtils_instHasPluralDefaultsMessageData___closed__1_once, _init_l_Lean_Internal_ErrorUtils_instHasPluralDefaultsMessageData___closed__1);
return v___x_177_;
}
}
LEAN_EXPORT lean_object* l_Lean_Internal_ErrorUtils_Nat_plural___redArg(lean_object* v_count_178_, lean_object* v_singular_179_, lean_object* v_plural_180_){
_start:
{
lean_object* v___x_181_; uint8_t v___x_182_; 
v___x_181_ = lean_unsigned_to_nat(1u);
v___x_182_ = lean_nat_dec_eq(v_count_178_, v___x_181_);
if (v___x_182_ == 0)
{
lean_inc(v_plural_180_);
return v_plural_180_;
}
else
{
lean_inc(v_singular_179_);
return v_singular_179_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Internal_ErrorUtils_Nat_plural___redArg___boxed(lean_object* v_count_183_, lean_object* v_singular_184_, lean_object* v_plural_185_){
_start:
{
lean_object* v_res_186_; 
v_res_186_ = l_Lean_Internal_ErrorUtils_Nat_plural___redArg(v_count_183_, v_singular_184_, v_plural_185_);
lean_dec(v_plural_185_);
lean_dec(v_singular_184_);
lean_dec(v_count_183_);
return v_res_186_;
}
}
LEAN_EXPORT lean_object* l_Lean_Internal_ErrorUtils_Nat_plural(lean_object* v_00_u03b1_187_, lean_object* v_inst_188_, lean_object* v_count_189_, lean_object* v_singular_190_, lean_object* v_plural_191_){
_start:
{
lean_object* v___x_192_; 
v___x_192_ = l_Lean_Internal_ErrorUtils_Nat_plural___redArg(v_count_189_, v_singular_190_, v_plural_191_);
return v___x_192_;
}
}
LEAN_EXPORT lean_object* l_Lean_Internal_ErrorUtils_Nat_plural___boxed(lean_object* v_00_u03b1_193_, lean_object* v_inst_194_, lean_object* v_count_195_, lean_object* v_singular_196_, lean_object* v_plural_197_){
_start:
{
lean_object* v_res_198_; 
v_res_198_ = l_Lean_Internal_ErrorUtils_Nat_plural(v_00_u03b1_193_, v_inst_194_, v_count_195_, v_singular_196_, v_plural_197_);
lean_dec(v_plural_197_);
lean_dec(v_singular_196_);
lean_dec(v_count_195_);
lean_dec_ref(v_inst_194_);
return v_res_198_;
}
}
lean_object* runtime_initialize_Lean_Message(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Elab_ErrorUtils(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Message(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_Internal_ErrorUtils_instHasOxfordStringsMessageData = _init_l_Lean_Internal_ErrorUtils_instHasOxfordStringsMessageData();
lean_mark_persistent(l_Lean_Internal_ErrorUtils_instHasOxfordStringsMessageData);
l_Lean_Internal_ErrorUtils_instHasPluralDefaultsMessageData = _init_l_Lean_Internal_ErrorUtils_instHasPluralDefaultsMessageData();
lean_mark_persistent(l_Lean_Internal_ErrorUtils_instHasPluralDefaultsMessageData);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Elab_ErrorUtils(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Message(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Elab_ErrorUtils(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Message(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Elab_ErrorUtils(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Elab_ErrorUtils(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Elab_ErrorUtils(builtin);
}
#ifdef __cplusplus
}
#endif
