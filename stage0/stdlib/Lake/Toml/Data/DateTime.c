// Lean compiler output
// Module: Lake.Toml.Data.DateTime
// Imports: public import Lake.Util.Date import Lake.Util.String import Init.Data.String.Search import Init.Data.Iterators.Consumers.Collect import Init.Data.Iterators.Consumers.Loop import Init.Data.ToString.Macro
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
lean_object* lean_array_push(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l_String_Slice_subslice_x21(lean_object*, lean_object*, lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* l_String_Slice_toString(lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
uint8_t l_Lake_instDecidableEqDate_decEq(lean_object*, lean_object*);
uint8_t l_instDecidableEqProd___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Option_instDecidableEq___redArg(lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lake_instInhabitedDate_default;
lean_object* l_Lake_zpad(lean_object*, lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_Lake_rpadAscii(lean_object*, uint32_t, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_String_Slice_toNat_x3f(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l_Lake_Date_toString(lean_object*);
lean_object* lean_string_utf8_extract_fast(lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_Date_ofString_x3f(lean_object*);
lean_object* l_String_Slice_Pos_prevn(lean_object*, lean_object*, lean_object*);
lean_object* l_String_Slice_Pos_prev_x3f(lean_object*, lean_object*);
lean_object* l_String_Slice_Pos_get_x3f(lean_object*, lean_object*);
static const lean_ctor_object l_Lake_Toml_instInhabitedTime_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_Toml_instInhabitedTime_default___closed__0 = (const lean_object*)&l_Lake_Toml_instInhabitedTime_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_Toml_instInhabitedTime_default = (const lean_object*)&l_Lake_Toml_instInhabitedTime_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_Toml_instInhabitedTime = (const lean_object*)&l_Lake_Toml_instInhabitedTime_default___closed__0_value;
LEAN_EXPORT uint8_t l_Lake_Toml_instDecidableEqTime_decEq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Toml_instDecidableEqTime_decEq___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_Toml_instDecidableEqTime(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Toml_instDecidableEqTime___boxed(lean_object*, lean_object*);
LEAN_EXPORT const lean_object* l_Lake_Toml_Time_zero = (const lean_object*)&l_Lake_Toml_instInhabitedTime_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_Toml_Time_instOfNat = (const lean_object*)&l_Lake_Toml_instInhabitedTime_default___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Toml_Time_ofValid_x3f(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__0___redArg___closed__0 = (const lean_object*)&l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__0___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__0___redArg();
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__0___redArg___boxed(lean_object*);
static lean_once_cell_t l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__0___closed__0;
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__2___redArg();
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__2___redArg___boxed(lean_object*);
static lean_once_cell_t l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__2___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__2___closed__0;
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__2(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__2___boxed(lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_Toml_Time_ofString_x3f_spec__4___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_Toml_Time_ofString_x3f_spec__4___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_Time_ofString_x3f_spec__3___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_Time_ofString_x3f_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_Time_ofString_x3f_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_Time_ofString_x3f_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lake_Toml_Time_ofString_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_Toml_Time_ofString_x3f___closed__0 = (const lean_object*)&l_Lake_Toml_Time_ofString_x3f___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Toml_Time_ofString_x3f(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_Time_ofString_x3f_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_Time_ofString_x3f_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_Time_ofString_x3f_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_Time_ofString_x3f_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_Toml_Time_ofString_x3f_spec__4___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_Toml_Time_ofString_x3f_spec__4___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_Toml_Time_ofString_x3f_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_Toml_Time_ofString_x3f_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_Toml_Time_toString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ":"};
static const lean_object* l_Lake_Toml_Time_toString___closed__0 = (const lean_object*)&l_Lake_Toml_Time_toString___closed__0_value;
static const lean_string_object l_Lake_Toml_Time_toString___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "."};
static const lean_object* l_Lake_Toml_Time_toString___closed__1 = (const lean_object*)&l_Lake_Toml_Time_toString___closed__1_value;
LEAN_EXPORT lean_object* l_Lake_Toml_Time_toString(lean_object*);
static const lean_closure_object l_Lake_Toml_Time_instToString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_Toml_Time_toString, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Toml_Time_instToString___closed__0 = (const lean_object*)&l_Lake_Toml_Time_instToString___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_Toml_Time_instToString = (const lean_object*)&l_Lake_Toml_Time_instToString___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Toml_DateTime_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Toml_DateTime_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Toml_DateTime_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Toml_DateTime_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Toml_DateTime_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Toml_DateTime_offsetDateTime_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Toml_DateTime_offsetDateTime_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Toml_DateTime_localDateTime_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Toml_DateTime_localDateTime_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Toml_DateTime_localDate_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Toml_DateTime_localDate_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Toml_DateTime_localTime_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Toml_DateTime_localTime_elim(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lake_Toml_instInhabitedDateTime_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Toml_instInhabitedDateTime_default___closed__0;
LEAN_EXPORT lean_object* l_Lake_Toml_instInhabitedDateTime_default;
LEAN_EXPORT lean_object* l_Lake_Toml_instInhabitedDateTime;
LEAN_EXPORT uint8_t l_Lake_Toml_instDecidableEqDateTime_decEq___lam__0(uint8_t, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lake_Toml_instDecidableEqDateTime_decEq___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_Toml_instDecidableEqDateTime_decEq___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Toml_instDecidableEqDateTime_decEq___lam__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_Toml_instDecidableEqDateTime_decEq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Toml_instDecidableEqDateTime_decEq___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_Toml_instDecidableEqDateTime(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Toml_instDecidableEqDateTime___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Toml_instCoeDateDateTime___lam__0(lean_object*);
static const lean_closure_object l_Lake_Toml_instCoeDateDateTime___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_Toml_instCoeDateDateTime___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Toml_instCoeDateDateTime___closed__0 = (const lean_object*)&l_Lake_Toml_instCoeDateDateTime___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_Toml_instCoeDateDateTime = (const lean_object*)&l_Lake_Toml_instCoeDateDateTime___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Toml_instCoeTimeDateTime___lam__0(lean_object*);
static const lean_closure_object l_Lake_Toml_instCoeTimeDateTime___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_Toml_instCoeTimeDateTime___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Toml_instCoeTimeDateTime___closed__0 = (const lean_object*)&l_Lake_Toml_instCoeTimeDateTime___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_Toml_instCoeTimeDateTime = (const lean_object*)&l_Lake_Toml_instCoeTimeDateTime___closed__0_value;
static const lean_ctor_object l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__0___redArg___closed__0 = (const lean_object*)&l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__0___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__0___redArg();
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__0___redArg___boxed(lean_object*);
static lean_once_cell_t l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__0___closed__0;
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__3___redArg();
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__3___redArg___boxed(lean_object*);
static lean_once_cell_t l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__3___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__3___closed__0;
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__3(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__3___boxed(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__5___redArg();
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__5___redArg___boxed(lean_object*);
static lean_once_cell_t l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__5___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__5___closed__0;
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__5(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__5___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_DateTime_ofString_x3f_spec__6___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_DateTime_ofString_x3f_spec__6___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_DateTime_ofString_x3f_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_DateTime_ofString_x3f_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_DateTime_ofString_x3f_spec__4___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_DateTime_ofString_x3f_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_Toml_DateTime_ofString_x3f_spec__2_spec__2___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_Toml_DateTime_ofString_x3f_spec__2_spec__2___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00Lake_Toml_DateTime_ofString_x3f_spec__2(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00Lake_Toml_DateTime_ofString_x3f_spec__2___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Toml_DateTime_ofString_x3f(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_DateTime_ofString_x3f_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_DateTime_ofString_x3f_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_DateTime_ofString_x3f_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_DateTime_ofString_x3f_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_DateTime_ofString_x3f_spec__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_DateTime_ofString_x3f_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_Toml_DateTime_ofString_x3f_spec__2_spec__2___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_Toml_DateTime_ofString_x3f_spec__2_spec__2___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_Toml_DateTime_ofString_x3f_spec__2_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_Toml_DateTime_ofString_x3f_spec__2_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_Toml_DateTime_toString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "T"};
static const lean_object* l_Lake_Toml_DateTime_toString___closed__0 = (const lean_object*)&l_Lake_Toml_DateTime_toString___closed__0_value;
static const lean_string_object l_Lake_Toml_DateTime_toString___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "+"};
static const lean_object* l_Lake_Toml_DateTime_toString___closed__1 = (const lean_object*)&l_Lake_Toml_DateTime_toString___closed__1_value;
static const lean_string_object l_Lake_Toml_DateTime_toString___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "-"};
static const lean_object* l_Lake_Toml_DateTime_toString___closed__2 = (const lean_object*)&l_Lake_Toml_DateTime_toString___closed__2_value;
static const lean_string_object l_Lake_Toml_DateTime_toString___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "Z"};
static const lean_object* l_Lake_Toml_DateTime_toString___closed__3 = (const lean_object*)&l_Lake_Toml_DateTime_toString___closed__3_value;
LEAN_EXPORT lean_object* l_Lake_Toml_DateTime_toString(lean_object*);
static const lean_closure_object l_Lake_Toml_DateTime_instToString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_Toml_DateTime_toString, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Toml_DateTime_instToString___closed__0 = (const lean_object*)&l_Lake_Toml_DateTime_instToString___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_Toml_DateTime_instToString = (const lean_object*)&l_Lake_Toml_DateTime_instToString___closed__0_value;
LEAN_EXPORT uint8_t l_Lake_Toml_instDecidableEqTime_decEq(lean_object* v_x_5_, lean_object* v_x_6_){
_start:
{
lean_object* v_hour_7_; lean_object* v_minute_8_; lean_object* v_second_9_; lean_object* v_fracExponent_10_; lean_object* v_fracMantissa_11_; lean_object* v_hour_12_; lean_object* v_minute_13_; lean_object* v_second_14_; lean_object* v_fracExponent_15_; lean_object* v_fracMantissa_16_; uint8_t v___x_17_; 
v_hour_7_ = lean_ctor_get(v_x_5_, 0);
v_minute_8_ = lean_ctor_get(v_x_5_, 1);
v_second_9_ = lean_ctor_get(v_x_5_, 2);
v_fracExponent_10_ = lean_ctor_get(v_x_5_, 3);
v_fracMantissa_11_ = lean_ctor_get(v_x_5_, 4);
v_hour_12_ = lean_ctor_get(v_x_6_, 0);
v_minute_13_ = lean_ctor_get(v_x_6_, 1);
v_second_14_ = lean_ctor_get(v_x_6_, 2);
v_fracExponent_15_ = lean_ctor_get(v_x_6_, 3);
v_fracMantissa_16_ = lean_ctor_get(v_x_6_, 4);
v___x_17_ = lean_nat_dec_eq(v_hour_7_, v_hour_12_);
if (v___x_17_ == 0)
{
return v___x_17_;
}
else
{
uint8_t v___x_18_; 
v___x_18_ = lean_nat_dec_eq(v_minute_8_, v_minute_13_);
if (v___x_18_ == 0)
{
return v___x_18_;
}
else
{
uint8_t v___x_19_; 
v___x_19_ = lean_nat_dec_eq(v_second_9_, v_second_14_);
if (v___x_19_ == 0)
{
return v___x_19_;
}
else
{
uint8_t v___x_20_; 
v___x_20_ = lean_nat_dec_eq(v_fracExponent_10_, v_fracExponent_15_);
if (v___x_20_ == 0)
{
return v___x_20_;
}
else
{
uint8_t v___x_21_; 
v___x_21_ = lean_nat_dec_eq(v_fracMantissa_11_, v_fracMantissa_16_);
return v___x_21_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Toml_instDecidableEqTime_decEq___boxed(lean_object* v_x_22_, lean_object* v_x_23_){
_start:
{
uint8_t v_res_24_; lean_object* v_r_25_; 
v_res_24_ = l_Lake_Toml_instDecidableEqTime_decEq(v_x_22_, v_x_23_);
lean_dec_ref(v_x_23_);
lean_dec_ref(v_x_22_);
v_r_25_ = lean_box(v_res_24_);
return v_r_25_;
}
}
LEAN_EXPORT uint8_t l_Lake_Toml_instDecidableEqTime(lean_object* v_x_26_, lean_object* v_x_27_){
_start:
{
uint8_t v___x_28_; 
v___x_28_ = l_Lake_Toml_instDecidableEqTime_decEq(v_x_26_, v_x_27_);
return v___x_28_;
}
}
LEAN_EXPORT lean_object* l_Lake_Toml_instDecidableEqTime___boxed(lean_object* v_x_29_, lean_object* v_x_30_){
_start:
{
uint8_t v_res_31_; lean_object* v_r_32_; 
v_res_31_ = l_Lake_Toml_instDecidableEqTime(v_x_29_, v_x_30_);
lean_dec_ref(v_x_30_);
lean_dec_ref(v_x_29_);
v_r_32_ = lean_box(v_res_31_);
return v_r_32_;
}
}
LEAN_EXPORT lean_object* l_Lake_Toml_Time_ofValid_x3f(lean_object* v_hour_35_, lean_object* v_minute_36_, lean_object* v_second_37_){
_start:
{
lean_object* v___x_38_; uint8_t v___x_39_; 
v___x_38_ = lean_unsigned_to_nat(23u);
v___x_39_ = lean_nat_dec_le(v_hour_35_, v___x_38_);
if (v___x_39_ == 0)
{
lean_object* v___x_40_; 
lean_dec(v_second_37_);
lean_dec(v_minute_36_);
lean_dec(v_hour_35_);
v___x_40_ = lean_box(0);
return v___x_40_;
}
else
{
lean_object* v___x_41_; uint8_t v___x_42_; 
v___x_41_ = lean_unsigned_to_nat(59u);
v___x_42_ = lean_nat_dec_le(v_minute_36_, v___x_41_);
if (v___x_42_ == 0)
{
lean_object* v___x_43_; 
lean_dec(v_second_37_);
lean_dec(v_minute_36_);
lean_dec(v_hour_35_);
v___x_43_ = lean_box(0);
return v___x_43_;
}
else
{
lean_object* v___x_44_; uint8_t v___x_45_; 
v___x_44_ = lean_unsigned_to_nat(60u);
v___x_45_ = lean_nat_dec_le(v_second_37_, v___x_44_);
if (v___x_45_ == 0)
{
lean_object* v___x_46_; 
lean_dec(v_second_37_);
lean_dec(v_minute_36_);
lean_dec(v_hour_35_);
v___x_46_ = lean_box(0);
return v___x_46_;
}
else
{
lean_object* v___x_47_; lean_object* v___x_48_; lean_object* v___x_49_; 
v___x_47_ = lean_unsigned_to_nat(0u);
v___x_48_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_48_, 0, v_hour_35_);
lean_ctor_set(v___x_48_, 1, v_minute_36_);
lean_ctor_set(v___x_48_, 2, v_second_37_);
lean_ctor_set(v___x_48_, 3, v___x_47_);
lean_ctor_set(v___x_48_, 4, v___x_47_);
v___x_49_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_49_, 0, v___x_48_);
return v___x_49_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__0___redArg(){
_start:
{
lean_object* v___x_53_; 
v___x_53_ = ((lean_object*)(l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__0___redArg___closed__0));
return v___x_53_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__0___redArg___boxed(lean_object* v___dummy_54_){
_start:
{
lean_object* v_res_55_; 
v_res_55_ = l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__0___redArg();
return v_res_55_;
}
}
static lean_object* _init_l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__0___closed__0(void){
_start:
{
lean_object* v___x_56_; 
v___x_56_ = l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__0___redArg();
return v___x_56_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__0(lean_object* v_s_57_){
_start:
{
lean_object* v___x_58_; 
v___x_58_ = lean_obj_once(&l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__0___closed__0, &l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__0___closed__0_once, _init_l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__0___closed__0);
return v___x_58_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__0___boxed(lean_object* v_s_59_){
_start:
{
lean_object* v_res_60_; 
v_res_60_ = l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__0(v_s_59_);
lean_dec_ref(v_s_59_);
return v_res_60_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__2___redArg(){
_start:
{
lean_object* v___x_62_; 
v___x_62_ = ((lean_object*)(l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__0___redArg___closed__0));
return v___x_62_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__2___redArg___boxed(lean_object* v___dummy_63_){
_start:
{
lean_object* v_res_64_; 
v_res_64_ = l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__2___redArg();
return v_res_64_;
}
}
static lean_object* _init_l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__2___closed__0(void){
_start:
{
lean_object* v___x_65_; 
v___x_65_ = l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__2___redArg();
return v___x_65_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__2(lean_object* v_s_66_){
_start:
{
lean_object* v___x_67_; 
v___x_67_ = lean_obj_once(&l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__2___closed__0, &l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__2___closed__0_once, _init_l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__2___closed__0);
return v___x_67_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__2___boxed(lean_object* v_s_68_){
_start:
{
lean_object* v_res_69_; 
v_res_69_ = l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__2(v_s_68_);
lean_dec_ref(v_s_68_);
return v_res_69_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_Toml_Time_ofString_x3f_spec__4___flat___redArg(lean_object* v_str_70_, lean_object* v_startInclusive_71_, lean_object* v_endExclusive_72_, lean_object* v_a_73_, lean_object* v_b_74_){
_start:
{
lean_object* v___x_75_; uint8_t v_decide_76_; 
v___x_75_ = lean_nat_sub(v_endExclusive_72_, v_startInclusive_71_);
v_decide_76_ = lean_nat_dec_eq(v_a_73_, v___x_75_);
lean_dec(v___x_75_);
if (v_decide_76_ == 0)
{
lean_object* v___x_77_; lean_object* v___x_78_; lean_object* v___x_79_; lean_object* v___x_80_; lean_object* v___x_81_; 
v___x_77_ = lean_nat_add(v_startInclusive_71_, v_a_73_);
lean_dec(v_a_73_);
v___x_78_ = lean_string_utf8_next_fast(v_str_70_, v___x_77_);
lean_dec(v___x_77_);
v___x_79_ = lean_nat_sub(v___x_78_, v_startInclusive_71_);
v___x_80_ = lean_unsigned_to_nat(1u);
v___x_81_ = lean_nat_add(v_b_74_, v___x_80_);
lean_dec(v_b_74_);
v_a_73_ = v___x_79_;
v_b_74_ = v___x_81_;
goto _start;
}
else
{
lean_dec(v_a_73_);
return v_b_74_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_Toml_Time_ofString_x3f_spec__4___flat___redArg___boxed(lean_object* v_str_83_, lean_object* v_startInclusive_84_, lean_object* v_endExclusive_85_, lean_object* v_a_86_, lean_object* v_b_87_){
_start:
{
lean_object* v_res_88_; 
v_res_88_ = l_WellFounded_opaqueFix_u2083___at___00Lake_Toml_Time_ofString_x3f_spec__4___flat___redArg(v_str_83_, v_startInclusive_84_, v_endExclusive_85_, v_a_86_, v_b_87_);
lean_dec(v_endExclusive_85_);
lean_dec(v_startInclusive_84_);
lean_dec_ref(v_str_83_);
return v_res_88_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_Time_ofString_x3f_spec__3___redArg(lean_object* v_head_89_, lean_object* v_a_90_, lean_object* v_b_91_){
_start:
{
if (lean_obj_tag(v_a_90_) == 0)
{
lean_object* v_currPos_92_; lean_object* v_searcher_93_; lean_object* v___x_95_; uint8_t v_isShared_96_; uint8_t v_isSharedCheck_131_; 
v_currPos_92_ = lean_ctor_get(v_a_90_, 0);
v_searcher_93_ = lean_ctor_get(v_a_90_, 1);
v_isSharedCheck_131_ = !lean_is_exclusive(v_a_90_);
if (v_isSharedCheck_131_ == 0)
{
v___x_95_ = v_a_90_;
v_isShared_96_ = v_isSharedCheck_131_;
goto v_resetjp_94_;
}
else
{
lean_inc(v_searcher_93_);
lean_inc(v_currPos_92_);
lean_dec(v_a_90_);
v___x_95_ = lean_box(0);
v_isShared_96_ = v_isSharedCheck_131_;
goto v_resetjp_94_;
}
v_resetjp_94_:
{
lean_object* v_str_97_; lean_object* v_startInclusive_98_; lean_object* v_endExclusive_99_; lean_object* v_it_101_; lean_object* v_startInclusive_102_; lean_object* v_endExclusive_103_; lean_object* v___x_109_; uint8_t v_decide_110_; 
v_str_97_ = lean_ctor_get(v_head_89_, 0);
v_startInclusive_98_ = lean_ctor_get(v_head_89_, 1);
v_endExclusive_99_ = lean_ctor_get(v_head_89_, 2);
v___x_109_ = lean_nat_sub(v_endExclusive_99_, v_startInclusive_98_);
v_decide_110_ = lean_nat_dec_eq(v_searcher_93_, v___x_109_);
if (v_decide_110_ == 0)
{
uint32_t v___x_111_; lean_object* v___x_112_; uint32_t v___x_113_; uint8_t v___x_114_; 
lean_dec(v___x_109_);
v___x_111_ = 46;
v___x_112_ = lean_nat_add(v_startInclusive_98_, v_searcher_93_);
v___x_113_ = lean_string_utf8_get_fast(v_str_97_, v___x_112_);
v___x_114_ = lean_uint32_dec_eq(v___x_113_, v___x_111_);
if (v___x_114_ == 0)
{
lean_object* v___x_115_; lean_object* v___x_116_; lean_object* v___x_118_; 
lean_dec(v_searcher_93_);
v___x_115_ = lean_string_utf8_next_fast(v_str_97_, v___x_112_);
lean_dec(v___x_112_);
v___x_116_ = lean_nat_sub(v___x_115_, v_startInclusive_98_);
if (v_isShared_96_ == 0)
{
lean_ctor_set(v___x_95_, 1, v___x_116_);
v___x_118_ = v___x_95_;
goto v_reusejp_117_;
}
else
{
lean_object* v_reuseFailAlloc_120_; 
v_reuseFailAlloc_120_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_120_, 0, v_currPos_92_);
lean_ctor_set(v_reuseFailAlloc_120_, 1, v___x_116_);
v___x_118_ = v_reuseFailAlloc_120_;
goto v_reusejp_117_;
}
v_reusejp_117_:
{
v_a_90_ = v___x_118_;
goto _start;
}
}
else
{
lean_object* v___x_121_; lean_object* v___x_122_; lean_object* v___x_123_; lean_object* v_slice_124_; lean_object* v_nextIt_126_; 
v___x_121_ = lean_string_utf8_next_fast(v_str_97_, v___x_112_);
v___x_122_ = lean_nat_sub(v___x_121_, v___x_112_);
lean_dec(v___x_112_);
v___x_123_ = lean_nat_add(v_searcher_93_, v___x_122_);
lean_dec(v___x_122_);
v_slice_124_ = l_String_Slice_subslice_x21(v_head_89_, v_currPos_92_, v_searcher_93_);
lean_inc(v___x_123_);
if (v_isShared_96_ == 0)
{
lean_ctor_set(v___x_95_, 1, v___x_123_);
lean_ctor_set(v___x_95_, 0, v___x_123_);
v_nextIt_126_ = v___x_95_;
goto v_reusejp_125_;
}
else
{
lean_object* v_reuseFailAlloc_129_; 
v_reuseFailAlloc_129_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_129_, 0, v___x_123_);
lean_ctor_set(v_reuseFailAlloc_129_, 1, v___x_123_);
v_nextIt_126_ = v_reuseFailAlloc_129_;
goto v_reusejp_125_;
}
v_reusejp_125_:
{
lean_object* v_startInclusive_127_; lean_object* v_endExclusive_128_; 
v_startInclusive_127_ = lean_ctor_get(v_slice_124_, 0);
lean_inc(v_startInclusive_127_);
v_endExclusive_128_ = lean_ctor_get(v_slice_124_, 1);
lean_inc(v_endExclusive_128_);
lean_dec_ref(v_slice_124_);
v_it_101_ = v_nextIt_126_;
v_startInclusive_102_ = v_startInclusive_127_;
v_endExclusive_103_ = v_endExclusive_128_;
goto v___jp_100_;
}
}
}
else
{
lean_object* v___x_130_; 
lean_del_object(v___x_95_);
lean_dec(v_searcher_93_);
v___x_130_ = lean_box(1);
v_it_101_ = v___x_130_;
v_startInclusive_102_ = v_currPos_92_;
v_endExclusive_103_ = v___x_109_;
goto v___jp_100_;
}
v___jp_100_:
{
lean_object* v___x_104_; lean_object* v___x_105_; lean_object* v___x_106_; lean_object* v___x_107_; 
v___x_104_ = lean_nat_add(v_startInclusive_98_, v_startInclusive_102_);
lean_dec(v_startInclusive_102_);
v___x_105_ = lean_nat_add(v_startInclusive_98_, v_endExclusive_103_);
lean_dec(v_endExclusive_103_);
lean_inc_ref(v_str_97_);
v___x_106_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_106_, 0, v_str_97_);
lean_ctor_set(v___x_106_, 1, v___x_104_);
lean_ctor_set(v___x_106_, 2, v___x_105_);
v___x_107_ = lean_array_push(v_b_91_, v___x_106_);
v_a_90_ = v_it_101_;
v_b_91_ = v___x_107_;
goto _start;
}
}
}
else
{
return v_b_91_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_Time_ofString_x3f_spec__3___redArg___boxed(lean_object* v_head_132_, lean_object* v_a_133_, lean_object* v_b_134_){
_start:
{
lean_object* v_res_135_; 
v_res_135_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_Time_ofString_x3f_spec__3___redArg(v_head_132_, v_a_133_, v_b_134_);
lean_dec_ref(v_head_132_);
return v_res_135_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_Time_ofString_x3f_spec__1___redArg(lean_object* v_t_136_, lean_object* v___x_137_, lean_object* v___x_138_, lean_object* v_a_139_, lean_object* v_b_140_){
_start:
{
if (lean_obj_tag(v_a_139_) == 0)
{
lean_object* v_currPos_141_; lean_object* v_searcher_142_; lean_object* v___x_144_; uint8_t v_isShared_145_; uint8_t v_isSharedCheck_172_; 
v_currPos_141_ = lean_ctor_get(v_a_139_, 0);
v_searcher_142_ = lean_ctor_get(v_a_139_, 1);
v_isSharedCheck_172_ = !lean_is_exclusive(v_a_139_);
if (v_isSharedCheck_172_ == 0)
{
v___x_144_ = v_a_139_;
v_isShared_145_ = v_isSharedCheck_172_;
goto v_resetjp_143_;
}
else
{
lean_inc(v_searcher_142_);
lean_inc(v_currPos_141_);
lean_dec(v_a_139_);
v___x_144_ = lean_box(0);
v_isShared_145_ = v_isSharedCheck_172_;
goto v_resetjp_143_;
}
v_resetjp_143_:
{
lean_object* v_it_147_; lean_object* v_startInclusive_148_; lean_object* v_endExclusive_149_; uint8_t v_decide_153_; 
v_decide_153_ = lean_nat_dec_eq(v_searcher_142_, v___x_138_);
if (v_decide_153_ == 0)
{
uint32_t v___x_154_; uint32_t v___x_155_; uint8_t v___x_156_; 
v___x_154_ = 58;
v___x_155_ = lean_string_utf8_get_fast(v_t_136_, v_searcher_142_);
v___x_156_ = lean_uint32_dec_eq(v___x_155_, v___x_154_);
if (v___x_156_ == 0)
{
lean_object* v___x_157_; lean_object* v___x_159_; 
v___x_157_ = lean_string_utf8_next_fast(v_t_136_, v_searcher_142_);
lean_dec(v_searcher_142_);
if (v_isShared_145_ == 0)
{
lean_ctor_set(v___x_144_, 1, v___x_157_);
v___x_159_ = v___x_144_;
goto v_reusejp_158_;
}
else
{
lean_object* v_reuseFailAlloc_161_; 
v_reuseFailAlloc_161_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_161_, 0, v_currPos_141_);
lean_ctor_set(v_reuseFailAlloc_161_, 1, v___x_157_);
v___x_159_ = v_reuseFailAlloc_161_;
goto v_reusejp_158_;
}
v_reusejp_158_:
{
v_a_139_ = v___x_159_;
goto _start;
}
}
else
{
lean_object* v___x_162_; lean_object* v___x_163_; lean_object* v___x_164_; lean_object* v_slice_165_; lean_object* v_nextIt_167_; 
v___x_162_ = lean_string_utf8_next_fast(v_t_136_, v_searcher_142_);
v___x_163_ = lean_nat_sub(v___x_162_, v_searcher_142_);
v___x_164_ = lean_nat_add(v_searcher_142_, v___x_163_);
lean_dec(v___x_163_);
v_slice_165_ = l_String_Slice_subslice_x21(v___x_137_, v_currPos_141_, v_searcher_142_);
lean_inc(v___x_164_);
if (v_isShared_145_ == 0)
{
lean_ctor_set(v___x_144_, 1, v___x_164_);
lean_ctor_set(v___x_144_, 0, v___x_164_);
v_nextIt_167_ = v___x_144_;
goto v_reusejp_166_;
}
else
{
lean_object* v_reuseFailAlloc_170_; 
v_reuseFailAlloc_170_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_170_, 0, v___x_164_);
lean_ctor_set(v_reuseFailAlloc_170_, 1, v___x_164_);
v_nextIt_167_ = v_reuseFailAlloc_170_;
goto v_reusejp_166_;
}
v_reusejp_166_:
{
lean_object* v_startInclusive_168_; lean_object* v_endExclusive_169_; 
v_startInclusive_168_ = lean_ctor_get(v_slice_165_, 0);
lean_inc(v_startInclusive_168_);
v_endExclusive_169_ = lean_ctor_get(v_slice_165_, 1);
lean_inc(v_endExclusive_169_);
lean_dec_ref(v_slice_165_);
v_it_147_ = v_nextIt_167_;
v_startInclusive_148_ = v_startInclusive_168_;
v_endExclusive_149_ = v_endExclusive_169_;
goto v___jp_146_;
}
}
}
else
{
lean_object* v___x_171_; 
lean_del_object(v___x_144_);
lean_dec(v_searcher_142_);
v___x_171_ = lean_box(1);
lean_inc(v___x_138_);
v_it_147_ = v___x_171_;
v_startInclusive_148_ = v_currPos_141_;
v_endExclusive_149_ = v___x_138_;
goto v___jp_146_;
}
v___jp_146_:
{
lean_object* v___x_150_; lean_object* v___x_151_; 
lean_inc_ref(v_t_136_);
v___x_150_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_150_, 0, v_t_136_);
lean_ctor_set(v___x_150_, 1, v_startInclusive_148_);
lean_ctor_set(v___x_150_, 2, v_endExclusive_149_);
v___x_151_ = lean_array_push(v_b_140_, v___x_150_);
v_a_139_ = v_it_147_;
v_b_140_ = v___x_151_;
goto _start;
}
}
}
else
{
lean_dec(v___x_138_);
lean_dec_ref(v_t_136_);
return v_b_140_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_Time_ofString_x3f_spec__1___redArg___boxed(lean_object* v_t_173_, lean_object* v___x_174_, lean_object* v___x_175_, lean_object* v_a_176_, lean_object* v_b_177_){
_start:
{
lean_object* v_res_178_; 
v_res_178_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_Time_ofString_x3f_spec__1___redArg(v_t_173_, v___x_174_, v___x_175_, v_a_176_, v_b_177_);
lean_dec_ref(v___x_174_);
return v_res_178_;
}
}
LEAN_EXPORT lean_object* l_Lake_Toml_Time_ofString_x3f(lean_object* v_t_181_){
_start:
{
lean_object* v___x_182_; lean_object* v___x_183_; lean_object* v___x_184_; lean_object* v___x_185_; lean_object* v___x_186_; lean_object* v___x_187_; lean_object* v___x_188_; 
v___x_182_ = lean_unsigned_to_nat(0u);
v___x_183_ = lean_string_utf8_byte_size(v_t_181_);
lean_inc_ref(v_t_181_);
v___x_184_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_184_, 0, v_t_181_);
lean_ctor_set(v___x_184_, 1, v___x_182_);
lean_ctor_set(v___x_184_, 2, v___x_183_);
v___x_185_ = lean_obj_once(&l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__0___closed__0, &l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__0___closed__0_once, _init_l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__0___closed__0);
v___x_186_ = ((lean_object*)(l_Lake_Toml_Time_ofString_x3f___closed__0));
v___x_187_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_Time_ofString_x3f_spec__1___redArg(v_t_181_, v___x_184_, v___x_183_, v___x_185_, v___x_186_);
lean_dec_ref_known(v___x_184_, 3);
v___x_188_ = lean_array_to_list(v___x_187_);
if (lean_obj_tag(v___x_188_) == 1)
{
lean_object* v_tail_189_; 
v_tail_189_ = lean_ctor_get(v___x_188_, 1);
lean_inc(v_tail_189_);
if (lean_obj_tag(v_tail_189_) == 1)
{
lean_object* v_tail_190_; 
v_tail_190_ = lean_ctor_get(v_tail_189_, 1);
if (lean_obj_tag(v_tail_190_) == 0)
{
lean_object* v_head_191_; lean_object* v_head_192_; lean_object* v___x_193_; 
v_head_191_ = lean_ctor_get(v___x_188_, 0);
lean_inc(v_head_191_);
lean_dec_ref_known(v___x_188_, 2);
v_head_192_ = lean_ctor_get(v_tail_189_, 0);
lean_inc(v_head_192_);
lean_dec_ref_known(v_tail_189_, 2);
v___x_193_ = l_String_Slice_toNat_x3f(v_head_191_);
lean_dec(v_head_191_);
if (lean_obj_tag(v___x_193_) == 0)
{
lean_object* v___x_194_; 
lean_dec(v_head_192_);
v___x_194_ = lean_box(0);
return v___x_194_;
}
else
{
lean_object* v_val_195_; lean_object* v___x_196_; 
v_val_195_ = lean_ctor_get(v___x_193_, 0);
lean_inc(v_val_195_);
lean_dec_ref_known(v___x_193_, 1);
v___x_196_ = l_String_Slice_toNat_x3f(v_head_192_);
lean_dec(v_head_192_);
if (lean_obj_tag(v___x_196_) == 0)
{
lean_object* v___x_197_; 
lean_dec(v_val_195_);
v___x_197_ = lean_box(0);
return v___x_197_;
}
else
{
lean_object* v_val_198_; lean_object* v___x_199_; 
v_val_198_ = lean_ctor_get(v___x_196_, 0);
lean_inc(v_val_198_);
lean_dec_ref_known(v___x_196_, 1);
v___x_199_ = l_Lake_Toml_Time_ofValid_x3f(v_val_195_, v_val_198_, v___x_182_);
return v___x_199_;
}
}
}
else
{
lean_object* v_tail_200_; 
lean_inc_ref(v_tail_190_);
v_tail_200_ = lean_ctor_get(v_tail_190_, 1);
if (lean_obj_tag(v_tail_200_) == 0)
{
lean_object* v_head_201_; lean_object* v_head_202_; lean_object* v_head_203_; lean_object* v___x_204_; lean_object* v___x_205_; lean_object* v___x_206_; 
v_head_201_ = lean_ctor_get(v___x_188_, 0);
lean_inc(v_head_201_);
lean_dec_ref_known(v___x_188_, 2);
v_head_202_ = lean_ctor_get(v_tail_189_, 0);
lean_inc(v_head_202_);
lean_dec_ref_known(v_tail_189_, 2);
v_head_203_ = lean_ctor_get(v_tail_190_, 0);
lean_inc(v_head_203_);
lean_dec_ref_known(v_tail_190_, 2);
v___x_204_ = lean_obj_once(&l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__2___closed__0, &l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__2___closed__0_once, _init_l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__2___closed__0);
v___x_205_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_Time_ofString_x3f_spec__3___redArg(v_head_203_, v___x_204_, v___x_186_);
lean_dec(v_head_203_);
v___x_206_ = lean_array_to_list(v___x_205_);
if (lean_obj_tag(v___x_206_) == 1)
{
lean_object* v_tail_207_; 
v_tail_207_ = lean_ctor_get(v___x_206_, 1);
if (lean_obj_tag(v_tail_207_) == 0)
{
lean_object* v_head_208_; lean_object* v___x_209_; 
v_head_208_ = lean_ctor_get(v___x_206_, 0);
lean_inc(v_head_208_);
lean_dec_ref_known(v___x_206_, 2);
v___x_209_ = l_String_Slice_toNat_x3f(v_head_201_);
lean_dec(v_head_201_);
if (lean_obj_tag(v___x_209_) == 0)
{
lean_object* v___x_210_; 
lean_dec(v_head_208_);
lean_dec(v_head_202_);
v___x_210_ = lean_box(0);
return v___x_210_;
}
else
{
lean_object* v_val_211_; lean_object* v___x_212_; 
v_val_211_ = lean_ctor_get(v___x_209_, 0);
lean_inc(v_val_211_);
lean_dec_ref_known(v___x_209_, 1);
v___x_212_ = l_String_Slice_toNat_x3f(v_head_202_);
lean_dec(v_head_202_);
if (lean_obj_tag(v___x_212_) == 0)
{
lean_object* v___x_213_; 
lean_dec(v_val_211_);
lean_dec(v_head_208_);
v___x_213_ = lean_box(0);
return v___x_213_;
}
else
{
lean_object* v_val_214_; lean_object* v___x_215_; 
v_val_214_ = lean_ctor_get(v___x_212_, 0);
lean_inc(v_val_214_);
lean_dec_ref_known(v___x_212_, 1);
v___x_215_ = l_String_Slice_toNat_x3f(v_head_208_);
lean_dec(v_head_208_);
if (lean_obj_tag(v___x_215_) == 0)
{
lean_object* v___x_216_; 
lean_dec(v_val_214_);
lean_dec(v_val_211_);
v___x_216_ = lean_box(0);
return v___x_216_;
}
else
{
lean_object* v_val_217_; lean_object* v___x_218_; 
v_val_217_ = lean_ctor_get(v___x_215_, 0);
lean_inc(v_val_217_);
lean_dec_ref_known(v___x_215_, 1);
v___x_218_ = l_Lake_Toml_Time_ofValid_x3f(v_val_211_, v_val_214_, v_val_217_);
return v___x_218_;
}
}
}
}
else
{
lean_object* v_tail_219_; 
lean_inc_ref(v_tail_207_);
v_tail_219_ = lean_ctor_get(v_tail_207_, 1);
if (lean_obj_tag(v_tail_219_) == 0)
{
lean_object* v_head_220_; lean_object* v_head_221_; lean_object* v___x_222_; 
v_head_220_ = lean_ctor_get(v___x_206_, 0);
lean_inc(v_head_220_);
lean_dec_ref_known(v___x_206_, 2);
v_head_221_ = lean_ctor_get(v_tail_207_, 0);
lean_inc(v_head_221_);
lean_dec_ref_known(v_tail_207_, 2);
v___x_222_ = l_String_Slice_toNat_x3f(v_head_201_);
lean_dec(v_head_201_);
if (lean_obj_tag(v___x_222_) == 0)
{
lean_object* v___x_223_; 
lean_dec(v_head_221_);
lean_dec(v_head_220_);
lean_dec(v_head_202_);
v___x_223_ = lean_box(0);
return v___x_223_;
}
else
{
lean_object* v_val_224_; lean_object* v___x_225_; 
v_val_224_ = lean_ctor_get(v___x_222_, 0);
lean_inc(v_val_224_);
lean_dec_ref_known(v___x_222_, 1);
v___x_225_ = l_String_Slice_toNat_x3f(v_head_202_);
lean_dec(v_head_202_);
if (lean_obj_tag(v___x_225_) == 0)
{
lean_object* v___x_226_; 
lean_dec(v_val_224_);
lean_dec(v_head_221_);
lean_dec(v_head_220_);
v___x_226_ = lean_box(0);
return v___x_226_;
}
else
{
lean_object* v_val_227_; lean_object* v___x_228_; 
v_val_227_ = lean_ctor_get(v___x_225_, 0);
lean_inc(v_val_227_);
lean_dec_ref_known(v___x_225_, 1);
v___x_228_ = l_String_Slice_toNat_x3f(v_head_220_);
lean_dec(v_head_220_);
if (lean_obj_tag(v___x_228_) == 0)
{
lean_object* v___x_229_; 
lean_dec(v_val_227_);
lean_dec(v_val_224_);
lean_dec(v_head_221_);
v___x_229_ = lean_box(0);
return v___x_229_;
}
else
{
lean_object* v_val_230_; lean_object* v___x_231_; 
v_val_230_ = lean_ctor_get(v___x_228_, 0);
lean_inc(v_val_230_);
lean_dec_ref_known(v___x_228_, 1);
v___x_231_ = l_Lake_Toml_Time_ofValid_x3f(v_val_224_, v_val_227_, v_val_230_);
if (lean_obj_tag(v___x_231_) == 0)
{
lean_dec(v_head_221_);
return v___x_231_;
}
else
{
lean_object* v_val_232_; lean_object* v___x_233_; 
v_val_232_ = lean_ctor_get(v___x_231_, 0);
lean_inc(v_val_232_);
lean_dec_ref_known(v___x_231_, 1);
v___x_233_ = l_String_Slice_toNat_x3f(v_head_221_);
if (lean_obj_tag(v___x_233_) == 0)
{
lean_object* v___x_234_; 
lean_dec(v_val_232_);
lean_dec(v_head_221_);
v___x_234_ = lean_box(0);
return v___x_234_;
}
else
{
lean_object* v_val_235_; lean_object* v___x_237_; uint8_t v_isShared_238_; uint8_t v_isSharedCheck_260_; 
v_val_235_ = lean_ctor_get(v___x_233_, 0);
v_isSharedCheck_260_ = !lean_is_exclusive(v___x_233_);
if (v_isSharedCheck_260_ == 0)
{
v___x_237_ = v___x_233_;
v_isShared_238_ = v_isSharedCheck_260_;
goto v_resetjp_236_;
}
else
{
lean_inc(v_val_235_);
lean_dec(v___x_233_);
v___x_237_ = lean_box(0);
v_isShared_238_ = v_isSharedCheck_260_;
goto v_resetjp_236_;
}
v_resetjp_236_:
{
lean_object* v_hour_239_; lean_object* v_minute_240_; lean_object* v_second_241_; lean_object* v___x_243_; uint8_t v_isShared_244_; uint8_t v_isSharedCheck_257_; 
v_hour_239_ = lean_ctor_get(v_val_232_, 0);
v_minute_240_ = lean_ctor_get(v_val_232_, 1);
v_second_241_ = lean_ctor_get(v_val_232_, 2);
v_isSharedCheck_257_ = !lean_is_exclusive(v_val_232_);
if (v_isSharedCheck_257_ == 0)
{
lean_object* v_unused_258_; lean_object* v_unused_259_; 
v_unused_258_ = lean_ctor_get(v_val_232_, 4);
lean_dec(v_unused_258_);
v_unused_259_ = lean_ctor_get(v_val_232_, 3);
lean_dec(v_unused_259_);
v___x_243_ = v_val_232_;
v_isShared_244_ = v_isSharedCheck_257_;
goto v_resetjp_242_;
}
else
{
lean_inc(v_second_241_);
lean_inc(v_minute_240_);
lean_inc(v_hour_239_);
lean_dec(v_val_232_);
v___x_243_ = lean_box(0);
v_isShared_244_ = v_isSharedCheck_257_;
goto v_resetjp_242_;
}
v_resetjp_242_:
{
lean_object* v___f_245_; lean_object* v___f_246_; lean_object* v___f_247_; lean_object* v___x_248_; lean_object* v___x_249_; lean_object* v___x_250_; lean_object* v___x_252_; 
v___f_245_ = lean_ctor_get(v_head_221_, 0);
lean_inc_ref(v___f_245_);
v___f_246_ = lean_ctor_get(v_head_221_, 1);
lean_inc(v___f_246_);
v___f_247_ = lean_ctor_get(v_head_221_, 2);
lean_inc(v___f_247_);
lean_dec(v_head_221_);
v___x_248_ = l_WellFounded_opaqueFix_u2083___at___00Lake_Toml_Time_ofString_x3f_spec__4___flat___redArg(v___f_245_, v___f_246_, v___f_247_, v___x_182_, v___x_182_);
lean_dec(v___f_247_);
lean_dec(v___f_246_);
lean_dec_ref(v___f_245_);
v___x_249_ = lean_unsigned_to_nat(1u);
v___x_250_ = lean_nat_sub(v___x_248_, v___x_249_);
lean_dec(v___x_248_);
if (v_isShared_244_ == 0)
{
lean_ctor_set(v___x_243_, 4, v_val_235_);
lean_ctor_set(v___x_243_, 3, v___x_250_);
v___x_252_ = v___x_243_;
goto v_reusejp_251_;
}
else
{
lean_object* v_reuseFailAlloc_256_; 
v_reuseFailAlloc_256_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_256_, 0, v_hour_239_);
lean_ctor_set(v_reuseFailAlloc_256_, 1, v_minute_240_);
lean_ctor_set(v_reuseFailAlloc_256_, 2, v_second_241_);
lean_ctor_set(v_reuseFailAlloc_256_, 3, v___x_250_);
lean_ctor_set(v_reuseFailAlloc_256_, 4, v_val_235_);
v___x_252_ = v_reuseFailAlloc_256_;
goto v_reusejp_251_;
}
v_reusejp_251_:
{
lean_object* v___x_254_; 
if (v_isShared_238_ == 0)
{
lean_ctor_set(v___x_237_, 0, v___x_252_);
v___x_254_ = v___x_237_;
goto v_reusejp_253_;
}
else
{
lean_object* v_reuseFailAlloc_255_; 
v_reuseFailAlloc_255_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_255_, 0, v___x_252_);
v___x_254_ = v_reuseFailAlloc_255_;
goto v_reusejp_253_;
}
v_reusejp_253_:
{
return v___x_254_;
}
}
}
}
}
}
}
}
}
}
else
{
lean_object* v___x_261_; 
lean_dec_ref_known(v_tail_207_, 2);
lean_dec_ref_known(v___x_206_, 2);
lean_dec(v_head_202_);
lean_dec(v_head_201_);
v___x_261_ = lean_box(0);
return v___x_261_;
}
}
}
else
{
lean_object* v___x_262_; 
lean_dec(v___x_206_);
lean_dec(v_head_202_);
lean_dec(v_head_201_);
v___x_262_ = lean_box(0);
return v___x_262_;
}
}
else
{
lean_object* v___x_263_; 
lean_dec_ref_known(v_tail_190_, 2);
lean_dec_ref_known(v_tail_189_, 2);
lean_dec_ref_known(v___x_188_, 2);
v___x_263_ = lean_box(0);
return v___x_263_;
}
}
}
else
{
lean_object* v___x_264_; 
lean_dec(v_tail_189_);
lean_dec_ref_known(v___x_188_, 2);
v___x_264_ = lean_box(0);
return v___x_264_;
}
}
else
{
lean_object* v___x_265_; 
lean_dec(v___x_188_);
v___x_265_ = lean_box(0);
return v___x_265_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_Time_ofString_x3f_spec__1(lean_object* v_t_266_, lean_object* v___x_267_, lean_object* v___x_268_, lean_object* v_inst_269_, lean_object* v_R_270_, lean_object* v_a_271_, lean_object* v_b_272_){
_start:
{
lean_object* v___x_273_; 
v___x_273_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_Time_ofString_x3f_spec__1___redArg(v_t_266_, v___x_267_, v___x_268_, v_a_271_, v_b_272_);
return v___x_273_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_Time_ofString_x3f_spec__1___boxed(lean_object* v_t_274_, lean_object* v___x_275_, lean_object* v___x_276_, lean_object* v_inst_277_, lean_object* v_R_278_, lean_object* v_a_279_, lean_object* v_b_280_){
_start:
{
lean_object* v_res_281_; 
v_res_281_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_Time_ofString_x3f_spec__1(v_t_274_, v___x_275_, v___x_276_, v_inst_277_, v_R_278_, v_a_279_, v_b_280_);
lean_dec_ref(v___x_275_);
return v_res_281_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_Time_ofString_x3f_spec__3(lean_object* v_head_282_, lean_object* v_inst_283_, lean_object* v_R_284_, lean_object* v_a_285_, lean_object* v_b_286_){
_start:
{
lean_object* v___x_287_; 
v___x_287_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_Time_ofString_x3f_spec__3___redArg(v_head_282_, v_a_285_, v_b_286_);
return v___x_287_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_Time_ofString_x3f_spec__3___boxed(lean_object* v_head_288_, lean_object* v_inst_289_, lean_object* v_R_290_, lean_object* v_a_291_, lean_object* v_b_292_){
_start:
{
lean_object* v_res_293_; 
v_res_293_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_Time_ofString_x3f_spec__3(v_head_288_, v_inst_289_, v_R_290_, v_a_291_, v_b_292_);
lean_dec_ref(v_head_288_);
return v_res_293_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_Toml_Time_ofString_x3f_spec__4___flat(lean_object* v_str_294_, lean_object* v_startInclusive_295_, lean_object* v_endExclusive_296_, lean_object* v_inst_297_, lean_object* v_R_298_, lean_object* v_a_299_, lean_object* v_b_300_, lean_object* v_c_301_){
_start:
{
lean_object* v___x_302_; 
v___x_302_ = l_WellFounded_opaqueFix_u2083___at___00Lake_Toml_Time_ofString_x3f_spec__4___flat___redArg(v_str_294_, v_startInclusive_295_, v_endExclusive_296_, v_a_299_, v_b_300_);
return v___x_302_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_Toml_Time_ofString_x3f_spec__4___flat___boxed(lean_object* v_str_303_, lean_object* v_startInclusive_304_, lean_object* v_endExclusive_305_, lean_object* v_inst_306_, lean_object* v_R_307_, lean_object* v_a_308_, lean_object* v_b_309_, lean_object* v_c_310_){
_start:
{
lean_object* v_res_311_; 
v_res_311_ = l_WellFounded_opaqueFix_u2083___at___00Lake_Toml_Time_ofString_x3f_spec__4___flat(v_str_303_, v_startInclusive_304_, v_endExclusive_305_, v_inst_306_, v_R_307_, v_a_308_, v_b_309_, v_c_310_);
lean_dec(v_endExclusive_305_);
lean_dec(v_startInclusive_304_);
lean_dec_ref(v_str_303_);
return v_res_311_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_Toml_Time_ofString_x3f_spec__4(lean_object* v_head_312_, lean_object* v_inst_313_, lean_object* v_R_314_, lean_object* v_a_315_, lean_object* v_b_316_, lean_object* v_c_317_){
_start:
{
lean_object* v___f_318_; lean_object* v___f_319_; lean_object* v___f_320_; lean_object* v___x_321_; 
v___f_318_ = lean_ctor_get(v_head_312_, 0);
v___f_319_ = lean_ctor_get(v_head_312_, 1);
v___f_320_ = lean_ctor_get(v_head_312_, 2);
v___x_321_ = l_WellFounded_opaqueFix_u2083___at___00Lake_Toml_Time_ofString_x3f_spec__4___flat___redArg(v___f_318_, v___f_319_, v___f_320_, v_a_315_, v_b_316_);
return v___x_321_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_Toml_Time_ofString_x3f_spec__4___boxed(lean_object* v_head_322_, lean_object* v_inst_323_, lean_object* v_R_324_, lean_object* v_a_325_, lean_object* v_b_326_, lean_object* v_c_327_){
_start:
{
lean_object* v_res_328_; 
v_res_328_ = l_WellFounded_opaqueFix_u2083___at___00Lake_Toml_Time_ofString_x3f_spec__4(v_head_322_, v_inst_323_, v_R_324_, v_a_325_, v_b_326_, v_c_327_);
lean_dec_ref(v_head_322_);
return v_res_328_;
}
}
LEAN_EXPORT lean_object* l_Lake_Toml_Time_toString(lean_object* v_t_331_){
_start:
{
lean_object* v_hour_332_; lean_object* v_minute_333_; lean_object* v_second_334_; lean_object* v_fracExponent_335_; lean_object* v_fracMantissa_336_; lean_object* v___x_337_; lean_object* v___x_338_; lean_object* v___x_339_; lean_object* v___x_340_; lean_object* v___x_341_; lean_object* v___x_342_; lean_object* v___x_343_; lean_object* v___x_344_; lean_object* v_s_345_; lean_object* v___x_346_; uint8_t v___x_347_; 
v_hour_332_ = lean_ctor_get(v_t_331_, 0);
lean_inc(v_hour_332_);
v_minute_333_ = lean_ctor_get(v_t_331_, 1);
lean_inc(v_minute_333_);
v_second_334_ = lean_ctor_get(v_t_331_, 2);
lean_inc(v_second_334_);
v_fracExponent_335_ = lean_ctor_get(v_t_331_, 3);
lean_inc(v_fracExponent_335_);
v_fracMantissa_336_ = lean_ctor_get(v_t_331_, 4);
lean_inc(v_fracMantissa_336_);
lean_dec_ref(v_t_331_);
v___x_337_ = lean_unsigned_to_nat(2u);
v___x_338_ = l_Lake_zpad(v_hour_332_, v___x_337_);
v___x_339_ = ((lean_object*)(l_Lake_Toml_Time_toString___closed__0));
v___x_340_ = lean_string_append(v___x_338_, v___x_339_);
v___x_341_ = l_Lake_zpad(v_minute_333_, v___x_337_);
v___x_342_ = lean_string_append(v___x_340_, v___x_341_);
lean_dec_ref(v___x_341_);
v___x_343_ = lean_string_append(v___x_342_, v___x_339_);
v___x_344_ = l_Lake_zpad(v_second_334_, v___x_337_);
v_s_345_ = lean_string_append(v___x_343_, v___x_344_);
lean_dec_ref(v___x_344_);
v___x_346_ = lean_unsigned_to_nat(0u);
v___x_347_ = lean_nat_dec_eq(v_fracMantissa_336_, v___x_346_);
if (v___x_347_ == 0)
{
lean_object* v___x_348_; lean_object* v___x_349_; lean_object* v___x_350_; uint32_t v___x_351_; lean_object* v___x_352_; lean_object* v___x_353_; lean_object* v___x_354_; 
v___x_348_ = ((lean_object*)(l_Lake_Toml_Time_toString___closed__1));
v___x_349_ = lean_string_append(v_s_345_, v___x_348_);
v___x_350_ = l_Lake_zpad(v_fracMantissa_336_, v_fracExponent_335_);
lean_dec(v_fracExponent_335_);
v___x_351_ = 48;
v___x_352_ = lean_unsigned_to_nat(3u);
v___x_353_ = l_Lake_rpadAscii(v___x_350_, v___x_351_, v___x_352_);
v___x_354_ = lean_string_append(v___x_349_, v___x_353_);
lean_dec_ref(v___x_353_);
return v___x_354_;
}
else
{
lean_dec(v_fracMantissa_336_);
lean_dec(v_fracExponent_335_);
return v_s_345_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Toml_DateTime_ctorIdx___impl(lean_object* v_x_357_){
_start:
{
lean_object* v___x_358_; 
v___x_358_ = lean_obj_tag_nat(v_x_357_);
return v___x_358_;
}
}
LEAN_EXPORT lean_object* l_Lake_Toml_DateTime_ctorIdx___impl___boxed(lean_object* v_x_359_){
_start:
{
lean_object* v_res_360_; 
v_res_360_ = l_Lake_Toml_DateTime_ctorIdx___impl(v_x_359_);
lean_dec_ref(v_x_359_);
return v_res_360_;
}
}
LEAN_EXPORT lean_object* l_Lake_Toml_DateTime_ctorElim___redArg(lean_object* v_t_361_, lean_object* v_k_362_){
_start:
{
switch(lean_obj_tag(v_t_361_))
{
case 0:
{
lean_object* v_date_363_; lean_object* v_time_364_; lean_object* v_offset_x3f_365_; lean_object* v___x_366_; 
v_date_363_ = lean_ctor_get(v_t_361_, 0);
lean_inc_ref(v_date_363_);
v_time_364_ = lean_ctor_get(v_t_361_, 1);
lean_inc_ref(v_time_364_);
v_offset_x3f_365_ = lean_ctor_get(v_t_361_, 2);
lean_inc(v_offset_x3f_365_);
lean_dec_ref_known(v_t_361_, 3);
v___x_366_ = lean_apply_3(v_k_362_, v_date_363_, v_time_364_, v_offset_x3f_365_);
return v___x_366_;
}
case 1:
{
lean_object* v_date_367_; lean_object* v_time_368_; lean_object* v___x_369_; 
v_date_367_ = lean_ctor_get(v_t_361_, 0);
lean_inc_ref(v_date_367_);
v_time_368_ = lean_ctor_get(v_t_361_, 1);
lean_inc_ref(v_time_368_);
lean_dec_ref_known(v_t_361_, 2);
v___x_369_ = lean_apply_2(v_k_362_, v_date_367_, v_time_368_);
return v___x_369_;
}
default: 
{
lean_object* v_date_370_; lean_object* v___x_371_; 
v_date_370_ = lean_ctor_get(v_t_361_, 0);
lean_inc_ref(v_date_370_);
lean_dec_ref(v_t_361_);
v___x_371_ = lean_apply_1(v_k_362_, v_date_370_);
return v___x_371_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Toml_DateTime_ctorElim(lean_object* v_motive_372_, lean_object* v_ctorIdx_373_, lean_object* v_t_374_, lean_object* v_h_375_, lean_object* v_k_376_){
_start:
{
lean_object* v___x_377_; 
v___x_377_ = l_Lake_Toml_DateTime_ctorElim___redArg(v_t_374_, v_k_376_);
return v___x_377_;
}
}
LEAN_EXPORT lean_object* l_Lake_Toml_DateTime_ctorElim___boxed(lean_object* v_motive_378_, lean_object* v_ctorIdx_379_, lean_object* v_t_380_, lean_object* v_h_381_, lean_object* v_k_382_){
_start:
{
lean_object* v_res_383_; 
v_res_383_ = l_Lake_Toml_DateTime_ctorElim(v_motive_378_, v_ctorIdx_379_, v_t_380_, v_h_381_, v_k_382_);
lean_dec(v_ctorIdx_379_);
return v_res_383_;
}
}
LEAN_EXPORT lean_object* l_Lake_Toml_DateTime_offsetDateTime_elim___redArg(lean_object* v_t_384_, lean_object* v_offsetDateTime_385_){
_start:
{
lean_object* v___x_386_; 
v___x_386_ = l_Lake_Toml_DateTime_ctorElim___redArg(v_t_384_, v_offsetDateTime_385_);
return v___x_386_;
}
}
LEAN_EXPORT lean_object* l_Lake_Toml_DateTime_offsetDateTime_elim(lean_object* v_motive_387_, lean_object* v_t_388_, lean_object* v_h_389_, lean_object* v_offsetDateTime_390_){
_start:
{
lean_object* v___x_391_; 
v___x_391_ = l_Lake_Toml_DateTime_ctorElim___redArg(v_t_388_, v_offsetDateTime_390_);
return v___x_391_;
}
}
LEAN_EXPORT lean_object* l_Lake_Toml_DateTime_localDateTime_elim___redArg(lean_object* v_t_392_, lean_object* v_localDateTime_393_){
_start:
{
lean_object* v___x_394_; 
v___x_394_ = l_Lake_Toml_DateTime_ctorElim___redArg(v_t_392_, v_localDateTime_393_);
return v___x_394_;
}
}
LEAN_EXPORT lean_object* l_Lake_Toml_DateTime_localDateTime_elim(lean_object* v_motive_395_, lean_object* v_t_396_, lean_object* v_h_397_, lean_object* v_localDateTime_398_){
_start:
{
lean_object* v___x_399_; 
v___x_399_ = l_Lake_Toml_DateTime_ctorElim___redArg(v_t_396_, v_localDateTime_398_);
return v___x_399_;
}
}
LEAN_EXPORT lean_object* l_Lake_Toml_DateTime_localDate_elim___redArg(lean_object* v_t_400_, lean_object* v_localDate_401_){
_start:
{
lean_object* v___x_402_; 
v___x_402_ = l_Lake_Toml_DateTime_ctorElim___redArg(v_t_400_, v_localDate_401_);
return v___x_402_;
}
}
LEAN_EXPORT lean_object* l_Lake_Toml_DateTime_localDate_elim(lean_object* v_motive_403_, lean_object* v_t_404_, lean_object* v_h_405_, lean_object* v_localDate_406_){
_start:
{
lean_object* v___x_407_; 
v___x_407_ = l_Lake_Toml_DateTime_ctorElim___redArg(v_t_404_, v_localDate_406_);
return v___x_407_;
}
}
LEAN_EXPORT lean_object* l_Lake_Toml_DateTime_localTime_elim___redArg(lean_object* v_t_408_, lean_object* v_localTime_409_){
_start:
{
lean_object* v___x_410_; 
v___x_410_ = l_Lake_Toml_DateTime_ctorElim___redArg(v_t_408_, v_localTime_409_);
return v___x_410_;
}
}
LEAN_EXPORT lean_object* l_Lake_Toml_DateTime_localTime_elim(lean_object* v_motive_411_, lean_object* v_t_412_, lean_object* v_h_413_, lean_object* v_localTime_414_){
_start:
{
lean_object* v___x_415_; 
v___x_415_ = l_Lake_Toml_DateTime_ctorElim___redArg(v_t_412_, v_localTime_414_);
return v___x_415_;
}
}
static lean_object* _init_l_Lake_Toml_instInhabitedDateTime_default___closed__0(void){
_start:
{
lean_object* v___x_416_; lean_object* v___x_417_; lean_object* v___x_418_; lean_object* v___x_419_; 
v___x_416_ = lean_box(0);
v___x_417_ = ((lean_object*)(l_Lake_Toml_instInhabitedTime_default));
v___x_418_ = l_Lake_instInhabitedDate_default;
v___x_419_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_419_, 0, v___x_418_);
lean_ctor_set(v___x_419_, 1, v___x_417_);
lean_ctor_set(v___x_419_, 2, v___x_416_);
return v___x_419_;
}
}
static lean_object* _init_l_Lake_Toml_instInhabitedDateTime_default(void){
_start:
{
lean_object* v___x_420_; 
v___x_420_ = lean_obj_once(&l_Lake_Toml_instInhabitedDateTime_default___closed__0, &l_Lake_Toml_instInhabitedDateTime_default___closed__0_once, _init_l_Lake_Toml_instInhabitedDateTime_default___closed__0);
return v___x_420_;
}
}
static lean_object* _init_l_Lake_Toml_instInhabitedDateTime(void){
_start:
{
lean_object* v___x_421_; 
v___x_421_ = l_Lake_Toml_instInhabitedDateTime_default;
return v___x_421_;
}
}
LEAN_EXPORT uint8_t l_Lake_Toml_instDecidableEqDateTime_decEq___lam__0(uint8_t v___x_422_, uint8_t v___y_423_, uint8_t v___y_424_){
_start:
{
if (v___y_424_ == 0)
{
if (v___y_423_ == 0)
{
return v___x_422_;
}
else
{
return v___y_424_;
}
}
else
{
return v___y_423_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Toml_instDecidableEqDateTime_decEq___lam__0___boxed(lean_object* v___x_425_, lean_object* v___y_426_, lean_object* v___y_427_){
_start:
{
uint8_t v___x_876__boxed_428_; uint8_t v___y_877__boxed_429_; uint8_t v___y_878__boxed_430_; uint8_t v_res_431_; lean_object* v_r_432_; 
v___x_876__boxed_428_ = lean_unbox(v___x_425_);
v___y_877__boxed_429_ = lean_unbox(v___y_426_);
v___y_878__boxed_430_ = lean_unbox(v___y_427_);
v_res_431_ = l_Lake_Toml_instDecidableEqDateTime_decEq___lam__0(v___x_876__boxed_428_, v___y_877__boxed_429_, v___y_878__boxed_430_);
v_r_432_ = lean_box(v_res_431_);
return v_r_432_;
}
}
LEAN_EXPORT uint8_t l_Lake_Toml_instDecidableEqDateTime_decEq___lam__1(lean_object* v___f_433_, lean_object* v_a_434_, lean_object* v_b_435_){
_start:
{
lean_object* v___x_436_; uint8_t v___x_437_; 
v___x_436_ = lean_alloc_closure((void*)(l_Lake_Toml_instDecidableEqTime___boxed), 2, 0);
v___x_437_ = l_instDecidableEqProd___redArg(v___f_433_, v___x_436_, v_a_434_, v_b_435_);
return v___x_437_;
}
}
LEAN_EXPORT lean_object* l_Lake_Toml_instDecidableEqDateTime_decEq___lam__1___boxed(lean_object* v___f_438_, lean_object* v_a_439_, lean_object* v_b_440_){
_start:
{
uint8_t v_res_441_; lean_object* v_r_442_; 
v_res_441_ = l_Lake_Toml_instDecidableEqDateTime_decEq___lam__1(v___f_438_, v_a_439_, v_b_440_);
v_r_442_ = lean_box(v_res_441_);
return v_r_442_;
}
}
LEAN_EXPORT uint8_t l_Lake_Toml_instDecidableEqDateTime_decEq(lean_object* v_x_443_, lean_object* v_x_444_){
_start:
{
switch(lean_obj_tag(v_x_443_))
{
case 0:
{
if (lean_obj_tag(v_x_444_) == 0)
{
lean_object* v_date_445_; lean_object* v_time_446_; lean_object* v_offset_x3f_447_; lean_object* v_date_448_; lean_object* v_time_449_; lean_object* v_offset_x3f_450_; uint8_t v___x_451_; 
v_date_445_ = lean_ctor_get(v_x_443_, 0);
lean_inc_ref(v_date_445_);
v_time_446_ = lean_ctor_get(v_x_443_, 1);
lean_inc_ref(v_time_446_);
v_offset_x3f_447_ = lean_ctor_get(v_x_443_, 2);
lean_inc(v_offset_x3f_447_);
lean_dec_ref_known(v_x_443_, 3);
v_date_448_ = lean_ctor_get(v_x_444_, 0);
lean_inc_ref(v_date_448_);
v_time_449_ = lean_ctor_get(v_x_444_, 1);
lean_inc_ref(v_time_449_);
v_offset_x3f_450_ = lean_ctor_get(v_x_444_, 2);
lean_inc(v_offset_x3f_450_);
lean_dec_ref_known(v_x_444_, 3);
v___x_451_ = l_Lake_instDecidableEqDate_decEq(v_date_445_, v_date_448_);
lean_dec_ref(v_date_448_);
lean_dec_ref(v_date_445_);
if (v___x_451_ == 0)
{
lean_dec(v_offset_x3f_450_);
lean_dec_ref(v_time_449_);
lean_dec(v_offset_x3f_447_);
lean_dec_ref(v_time_446_);
return v___x_451_;
}
else
{
uint8_t v___x_452_; 
v___x_452_ = l_Lake_Toml_instDecidableEqTime_decEq(v_time_446_, v_time_449_);
lean_dec_ref(v_time_449_);
lean_dec_ref(v_time_446_);
if (v___x_452_ == 0)
{
lean_dec(v_offset_x3f_450_);
lean_dec(v_offset_x3f_447_);
return v___x_452_;
}
else
{
lean_object* v___x_453_; lean_object* v___f_454_; lean_object* v___f_455_; uint8_t v___x_456_; 
v___x_453_ = lean_box(v___x_452_);
v___f_454_ = lean_alloc_closure((void*)(l_Lake_Toml_instDecidableEqDateTime_decEq___lam__0___boxed), 3, 1);
lean_closure_set(v___f_454_, 0, v___x_453_);
v___f_455_ = lean_alloc_closure((void*)(l_Lake_Toml_instDecidableEqDateTime_decEq___lam__1___boxed), 3, 1);
lean_closure_set(v___f_455_, 0, v___f_454_);
v___x_456_ = l_Option_instDecidableEq___redArg(v___f_455_, v_offset_x3f_447_, v_offset_x3f_450_);
return v___x_456_;
}
}
}
else
{
uint8_t v___x_457_; 
lean_dec_ref_known(v_x_443_, 3);
lean_dec_ref(v_x_444_);
v___x_457_ = 0;
return v___x_457_;
}
}
case 1:
{
if (lean_obj_tag(v_x_444_) == 1)
{
lean_object* v_date_458_; lean_object* v_time_459_; lean_object* v_date_460_; lean_object* v_time_461_; uint8_t v___x_462_; 
v_date_458_ = lean_ctor_get(v_x_443_, 0);
lean_inc_ref(v_date_458_);
v_time_459_ = lean_ctor_get(v_x_443_, 1);
lean_inc_ref(v_time_459_);
lean_dec_ref_known(v_x_443_, 2);
v_date_460_ = lean_ctor_get(v_x_444_, 0);
lean_inc_ref(v_date_460_);
v_time_461_ = lean_ctor_get(v_x_444_, 1);
lean_inc_ref(v_time_461_);
lean_dec_ref_known(v_x_444_, 2);
v___x_462_ = l_Lake_instDecidableEqDate_decEq(v_date_458_, v_date_460_);
lean_dec_ref(v_date_460_);
lean_dec_ref(v_date_458_);
if (v___x_462_ == 0)
{
lean_dec_ref(v_time_461_);
lean_dec_ref(v_time_459_);
return v___x_462_;
}
else
{
uint8_t v___x_463_; 
v___x_463_ = l_Lake_Toml_instDecidableEqTime_decEq(v_time_459_, v_time_461_);
lean_dec_ref(v_time_461_);
lean_dec_ref(v_time_459_);
return v___x_463_;
}
}
else
{
uint8_t v___x_464_; 
lean_dec_ref_known(v_x_443_, 2);
lean_dec_ref(v_x_444_);
v___x_464_ = 0;
return v___x_464_;
}
}
case 2:
{
if (lean_obj_tag(v_x_444_) == 2)
{
lean_object* v_date_465_; lean_object* v_date_466_; uint8_t v___x_467_; 
v_date_465_ = lean_ctor_get(v_x_443_, 0);
lean_inc_ref(v_date_465_);
lean_dec_ref_known(v_x_443_, 1);
v_date_466_ = lean_ctor_get(v_x_444_, 0);
lean_inc_ref(v_date_466_);
lean_dec_ref_known(v_x_444_, 1);
v___x_467_ = l_Lake_instDecidableEqDate_decEq(v_date_465_, v_date_466_);
lean_dec_ref(v_date_466_);
lean_dec_ref(v_date_465_);
return v___x_467_;
}
else
{
uint8_t v___x_468_; 
lean_dec_ref_known(v_x_443_, 1);
lean_dec_ref(v_x_444_);
v___x_468_ = 0;
return v___x_468_;
}
}
default: 
{
if (lean_obj_tag(v_x_444_) == 3)
{
lean_object* v_time_469_; lean_object* v_time_470_; uint8_t v___x_471_; 
v_time_469_ = lean_ctor_get(v_x_443_, 0);
lean_inc_ref(v_time_469_);
lean_dec_ref_known(v_x_443_, 1);
v_time_470_ = lean_ctor_get(v_x_444_, 0);
lean_inc_ref(v_time_470_);
lean_dec_ref_known(v_x_444_, 1);
v___x_471_ = l_Lake_Toml_instDecidableEqTime_decEq(v_time_469_, v_time_470_);
lean_dec_ref(v_time_470_);
lean_dec_ref(v_time_469_);
return v___x_471_;
}
else
{
uint8_t v___x_472_; 
lean_dec_ref_known(v_x_443_, 1);
lean_dec_ref(v_x_444_);
v___x_472_ = 0;
return v___x_472_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Toml_instDecidableEqDateTime_decEq___boxed(lean_object* v_x_473_, lean_object* v_x_474_){
_start:
{
uint8_t v_res_475_; lean_object* v_r_476_; 
v_res_475_ = l_Lake_Toml_instDecidableEqDateTime_decEq(v_x_473_, v_x_474_);
v_r_476_ = lean_box(v_res_475_);
return v_r_476_;
}
}
LEAN_EXPORT uint8_t l_Lake_Toml_instDecidableEqDateTime(lean_object* v_x_477_, lean_object* v_x_478_){
_start:
{
uint8_t v___x_479_; 
v___x_479_ = l_Lake_Toml_instDecidableEqDateTime_decEq(v_x_477_, v_x_478_);
return v___x_479_;
}
}
LEAN_EXPORT lean_object* l_Lake_Toml_instDecidableEqDateTime___boxed(lean_object* v_x_480_, lean_object* v_x_481_){
_start:
{
uint8_t v_res_482_; lean_object* v_r_483_; 
v_res_482_ = l_Lake_Toml_instDecidableEqDateTime(v_x_480_, v_x_481_);
v_r_483_ = lean_box(v_res_482_);
return v_r_483_;
}
}
LEAN_EXPORT lean_object* l_Lake_Toml_instCoeDateDateTime___lam__0(lean_object* v_date_484_){
_start:
{
lean_object* v___x_485_; 
v___x_485_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_485_, 0, v_date_484_);
return v___x_485_;
}
}
LEAN_EXPORT lean_object* l_Lake_Toml_instCoeTimeDateTime___lam__0(lean_object* v_time_488_){
_start:
{
lean_object* v___x_489_; 
v___x_489_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_489_, 0, v_time_488_);
return v___x_489_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__0___redArg(){
_start:
{
lean_object* v___x_495_; 
v___x_495_ = ((lean_object*)(l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__0___redArg___closed__0));
return v___x_495_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__0___redArg___boxed(lean_object* v___dummy_496_){
_start:
{
lean_object* v_res_497_; 
v_res_497_ = l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__0___redArg();
return v_res_497_;
}
}
static lean_object* _init_l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__0___closed__0(void){
_start:
{
lean_object* v___x_498_; 
v___x_498_ = l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__0___redArg();
return v___x_498_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__0(lean_object* v_s_499_){
_start:
{
lean_object* v___x_500_; 
v___x_500_ = lean_obj_once(&l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__0___closed__0, &l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__0___closed__0_once, _init_l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__0___closed__0);
return v___x_500_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__0___boxed(lean_object* v_s_501_){
_start:
{
lean_object* v_res_502_; 
v_res_502_ = l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__0(v_s_501_);
lean_dec_ref(v_s_501_);
return v_res_502_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__3___redArg(){
_start:
{
lean_object* v___x_504_; 
v___x_504_ = ((lean_object*)(l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__0___redArg___closed__0));
return v___x_504_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__3___redArg___boxed(lean_object* v___dummy_505_){
_start:
{
lean_object* v_res_506_; 
v_res_506_ = l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__3___redArg();
return v_res_506_;
}
}
static lean_object* _init_l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__3___closed__0(void){
_start:
{
lean_object* v___x_507_; 
v___x_507_ = l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__3___redArg();
return v___x_507_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__3(lean_object* v_s_508_){
_start:
{
lean_object* v___x_509_; 
v___x_509_ = lean_obj_once(&l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__3___closed__0, &l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__3___closed__0_once, _init_l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__3___closed__0);
return v___x_509_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__3___boxed(lean_object* v_s_510_){
_start:
{
lean_object* v_res_511_; 
v_res_511_ = l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__3(v_s_510_);
lean_dec_ref(v_s_510_);
return v_res_511_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__5___redArg(){
_start:
{
lean_object* v___x_513_; 
v___x_513_ = ((lean_object*)(l_String_Slice_splitToSubslice___at___00Lake_Toml_Time_ofString_x3f_spec__0___redArg___closed__0));
return v___x_513_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__5___redArg___boxed(lean_object* v___dummy_514_){
_start:
{
lean_object* v_res_515_; 
v_res_515_ = l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__5___redArg();
return v_res_515_;
}
}
static lean_object* _init_l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__5___closed__0(void){
_start:
{
lean_object* v___x_516_; 
v___x_516_ = l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__5___redArg();
return v___x_516_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__5(lean_object* v_s_517_){
_start:
{
lean_object* v___x_518_; 
v___x_518_ = lean_obj_once(&l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__5___closed__0, &l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__5___closed__0_once, _init_l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__5___closed__0);
return v___x_518_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__5___boxed(lean_object* v_s_519_){
_start:
{
lean_object* v_res_520_; 
v_res_520_ = l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__5(v_s_519_);
lean_dec_ref(v_s_519_);
return v_res_520_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_DateTime_ofString_x3f_spec__6___redArg(lean_object* v_head_521_, lean_object* v_a_522_, lean_object* v_b_523_){
_start:
{
if (lean_obj_tag(v_a_522_) == 0)
{
lean_object* v_currPos_524_; lean_object* v_searcher_525_; lean_object* v___x_527_; uint8_t v_isShared_528_; uint8_t v_isSharedCheck_564_; 
v_currPos_524_ = lean_ctor_get(v_a_522_, 0);
v_searcher_525_ = lean_ctor_get(v_a_522_, 1);
v_isSharedCheck_564_ = !lean_is_exclusive(v_a_522_);
if (v_isSharedCheck_564_ == 0)
{
v___x_527_ = v_a_522_;
v_isShared_528_ = v_isSharedCheck_564_;
goto v_resetjp_526_;
}
else
{
lean_inc(v_searcher_525_);
lean_inc(v_currPos_524_);
lean_dec(v_a_522_);
v___x_527_ = lean_box(0);
v_isShared_528_ = v_isSharedCheck_564_;
goto v_resetjp_526_;
}
v_resetjp_526_:
{
lean_object* v_str_529_; lean_object* v_startInclusive_530_; lean_object* v_endExclusive_531_; lean_object* v_it_533_; lean_object* v_startInclusive_534_; lean_object* v_endExclusive_535_; lean_object* v___x_542_; uint8_t v_decide_543_; 
v_str_529_ = lean_ctor_get(v_head_521_, 0);
v_startInclusive_530_ = lean_ctor_get(v_head_521_, 1);
v_endExclusive_531_ = lean_ctor_get(v_head_521_, 2);
v___x_542_ = lean_nat_sub(v_endExclusive_531_, v_startInclusive_530_);
v_decide_543_ = lean_nat_dec_eq(v_searcher_525_, v___x_542_);
if (v_decide_543_ == 0)
{
uint32_t v___x_544_; lean_object* v___x_545_; uint32_t v___x_546_; uint8_t v___x_547_; 
lean_dec(v___x_542_);
v___x_544_ = 43;
v___x_545_ = lean_nat_add(v_startInclusive_530_, v_searcher_525_);
v___x_546_ = lean_string_utf8_get_fast(v_str_529_, v___x_545_);
v___x_547_ = lean_uint32_dec_eq(v___x_546_, v___x_544_);
if (v___x_547_ == 0)
{
lean_object* v___x_548_; lean_object* v___x_549_; lean_object* v___x_551_; 
lean_dec(v_searcher_525_);
v___x_548_ = lean_string_utf8_next_fast(v_str_529_, v___x_545_);
lean_dec(v___x_545_);
v___x_549_ = lean_nat_sub(v___x_548_, v_startInclusive_530_);
if (v_isShared_528_ == 0)
{
lean_ctor_set(v___x_527_, 1, v___x_549_);
v___x_551_ = v___x_527_;
goto v_reusejp_550_;
}
else
{
lean_object* v_reuseFailAlloc_553_; 
v_reuseFailAlloc_553_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_553_, 0, v_currPos_524_);
lean_ctor_set(v_reuseFailAlloc_553_, 1, v___x_549_);
v___x_551_ = v_reuseFailAlloc_553_;
goto v_reusejp_550_;
}
v_reusejp_550_:
{
v_a_522_ = v___x_551_;
goto _start;
}
}
else
{
lean_object* v___x_554_; lean_object* v___x_555_; lean_object* v___x_556_; lean_object* v_slice_557_; lean_object* v_nextIt_559_; 
v___x_554_ = lean_string_utf8_next_fast(v_str_529_, v___x_545_);
v___x_555_ = lean_nat_sub(v___x_554_, v___x_545_);
lean_dec(v___x_545_);
v___x_556_ = lean_nat_add(v_searcher_525_, v___x_555_);
lean_dec(v___x_555_);
v_slice_557_ = l_String_Slice_subslice_x21(v_head_521_, v_currPos_524_, v_searcher_525_);
lean_inc(v___x_556_);
if (v_isShared_528_ == 0)
{
lean_ctor_set(v___x_527_, 1, v___x_556_);
lean_ctor_set(v___x_527_, 0, v___x_556_);
v_nextIt_559_ = v___x_527_;
goto v_reusejp_558_;
}
else
{
lean_object* v_reuseFailAlloc_562_; 
v_reuseFailAlloc_562_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_562_, 0, v___x_556_);
lean_ctor_set(v_reuseFailAlloc_562_, 1, v___x_556_);
v_nextIt_559_ = v_reuseFailAlloc_562_;
goto v_reusejp_558_;
}
v_reusejp_558_:
{
lean_object* v_startInclusive_560_; lean_object* v_endExclusive_561_; 
v_startInclusive_560_ = lean_ctor_get(v_slice_557_, 0);
lean_inc(v_startInclusive_560_);
v_endExclusive_561_ = lean_ctor_get(v_slice_557_, 1);
lean_inc(v_endExclusive_561_);
lean_dec_ref(v_slice_557_);
v_it_533_ = v_nextIt_559_;
v_startInclusive_534_ = v_startInclusive_560_;
v_endExclusive_535_ = v_endExclusive_561_;
goto v___jp_532_;
}
}
}
else
{
lean_object* v___x_563_; 
lean_del_object(v___x_527_);
lean_dec(v_searcher_525_);
v___x_563_ = lean_box(1);
v_it_533_ = v___x_563_;
v_startInclusive_534_ = v_currPos_524_;
v_endExclusive_535_ = v___x_542_;
goto v___jp_532_;
}
v___jp_532_:
{
lean_object* v___x_536_; lean_object* v___x_537_; lean_object* v___x_538_; lean_object* v___x_539_; lean_object* v___x_540_; 
v___x_536_ = lean_nat_add(v_startInclusive_530_, v_startInclusive_534_);
lean_dec(v_startInclusive_534_);
v___x_537_ = lean_nat_add(v_startInclusive_530_, v_endExclusive_535_);
lean_dec(v_endExclusive_535_);
lean_inc_ref(v_str_529_);
v___x_538_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_538_, 0, v_str_529_);
lean_ctor_set(v___x_538_, 1, v___x_536_);
lean_ctor_set(v___x_538_, 2, v___x_537_);
v___x_539_ = l_String_Slice_toString(v___x_538_);
lean_dec_ref_known(v___x_538_, 3);
v___x_540_ = lean_array_push(v_b_523_, v___x_539_);
v_a_522_ = v_it_533_;
v_b_523_ = v___x_540_;
goto _start;
}
}
}
else
{
return v_b_523_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_DateTime_ofString_x3f_spec__6___redArg___boxed(lean_object* v_head_565_, lean_object* v_a_566_, lean_object* v_b_567_){
_start:
{
lean_object* v_res_568_; 
v_res_568_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_DateTime_ofString_x3f_spec__6___redArg(v_head_565_, v_a_566_, v_b_567_);
lean_dec_ref(v_head_565_);
return v_res_568_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_DateTime_ofString_x3f_spec__1___redArg(lean_object* v_dt_569_, lean_object* v___x_570_, lean_object* v___x_571_, lean_object* v_a_572_, lean_object* v_b_573_){
_start:
{
if (lean_obj_tag(v_a_572_) == 0)
{
lean_object* v_currPos_574_; lean_object* v_searcher_575_; lean_object* v___x_577_; uint8_t v_isShared_578_; uint8_t v_isSharedCheck_608_; 
v_currPos_574_ = lean_ctor_get(v_a_572_, 0);
v_searcher_575_ = lean_ctor_get(v_a_572_, 1);
v_isSharedCheck_608_ = !lean_is_exclusive(v_a_572_);
if (v_isSharedCheck_608_ == 0)
{
v___x_577_ = v_a_572_;
v_isShared_578_ = v_isSharedCheck_608_;
goto v_resetjp_576_;
}
else
{
lean_inc(v_searcher_575_);
lean_inc(v_currPos_574_);
lean_dec(v_a_572_);
v___x_577_ = lean_box(0);
v_isShared_578_ = v_isSharedCheck_608_;
goto v_resetjp_576_;
}
v_resetjp_576_:
{
lean_object* v_it_580_; lean_object* v_startInclusive_581_; lean_object* v_endExclusive_582_; uint8_t v_decide_586_; 
v_decide_586_ = lean_nat_dec_eq(v_searcher_575_, v___x_571_);
if (v_decide_586_ == 0)
{
uint32_t v___x_597_; uint32_t v___x_598_; uint8_t v___x_599_; 
v___x_597_ = lean_string_utf8_get_fast(v_dt_569_, v_searcher_575_);
v___x_598_ = 84;
v___x_599_ = lean_uint32_dec_eq(v___x_597_, v___x_598_);
if (v___x_599_ == 0)
{
uint32_t v___x_600_; uint8_t v___x_601_; 
v___x_600_ = 116;
v___x_601_ = lean_uint32_dec_eq(v___x_597_, v___x_600_);
if (v___x_601_ == 0)
{
uint32_t v___x_602_; uint8_t v___x_603_; 
v___x_602_ = 32;
v___x_603_ = lean_uint32_dec_eq(v___x_597_, v___x_602_);
if (v___x_603_ == 0)
{
lean_object* v___x_604_; lean_object* v___x_605_; 
lean_del_object(v___x_577_);
v___x_604_ = lean_string_utf8_next_fast(v_dt_569_, v_searcher_575_);
lean_dec(v_searcher_575_);
v___x_605_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_605_, 0, v_currPos_574_);
lean_ctor_set(v___x_605_, 1, v___x_604_);
v_a_572_ = v___x_605_;
goto _start;
}
else
{
goto v___jp_587_;
}
}
else
{
goto v___jp_587_;
}
}
else
{
goto v___jp_587_;
}
v___jp_587_:
{
lean_object* v___x_588_; lean_object* v___x_589_; lean_object* v___x_590_; lean_object* v_slice_591_; lean_object* v_nextIt_593_; 
v___x_588_ = lean_string_utf8_next_fast(v_dt_569_, v_searcher_575_);
v___x_589_ = lean_nat_sub(v___x_588_, v_searcher_575_);
v___x_590_ = lean_nat_add(v_searcher_575_, v___x_589_);
lean_dec(v___x_589_);
v_slice_591_ = l_String_Slice_subslice_x21(v___x_570_, v_currPos_574_, v_searcher_575_);
lean_inc(v___x_590_);
if (v_isShared_578_ == 0)
{
lean_ctor_set(v___x_577_, 1, v___x_590_);
lean_ctor_set(v___x_577_, 0, v___x_590_);
v_nextIt_593_ = v___x_577_;
goto v_reusejp_592_;
}
else
{
lean_object* v_reuseFailAlloc_596_; 
v_reuseFailAlloc_596_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_596_, 0, v___x_590_);
lean_ctor_set(v_reuseFailAlloc_596_, 1, v___x_590_);
v_nextIt_593_ = v_reuseFailAlloc_596_;
goto v_reusejp_592_;
}
v_reusejp_592_:
{
lean_object* v_startInclusive_594_; lean_object* v_endExclusive_595_; 
v_startInclusive_594_ = lean_ctor_get(v_slice_591_, 0);
lean_inc(v_startInclusive_594_);
v_endExclusive_595_ = lean_ctor_get(v_slice_591_, 1);
lean_inc(v_endExclusive_595_);
lean_dec_ref(v_slice_591_);
v_it_580_ = v_nextIt_593_;
v_startInclusive_581_ = v_startInclusive_594_;
v_endExclusive_582_ = v_endExclusive_595_;
goto v___jp_579_;
}
}
}
else
{
lean_object* v___x_607_; 
lean_del_object(v___x_577_);
lean_dec(v_searcher_575_);
v___x_607_ = lean_box(1);
lean_inc(v___x_571_);
v_it_580_ = v___x_607_;
v_startInclusive_581_ = v_currPos_574_;
v_endExclusive_582_ = v___x_571_;
goto v___jp_579_;
}
v___jp_579_:
{
lean_object* v___x_583_; lean_object* v___x_584_; 
lean_inc_ref(v_dt_569_);
v___x_583_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_583_, 0, v_dt_569_);
lean_ctor_set(v___x_583_, 1, v_startInclusive_581_);
lean_ctor_set(v___x_583_, 2, v_endExclusive_582_);
v___x_584_ = lean_array_push(v_b_573_, v___x_583_);
v_a_572_ = v_it_580_;
v_b_573_ = v___x_584_;
goto _start;
}
}
}
else
{
lean_dec(v___x_571_);
lean_dec_ref(v_dt_569_);
return v_b_573_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_DateTime_ofString_x3f_spec__1___redArg___boxed(lean_object* v_dt_609_, lean_object* v___x_610_, lean_object* v___x_611_, lean_object* v_a_612_, lean_object* v_b_613_){
_start:
{
lean_object* v_res_614_; 
v_res_614_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_DateTime_ofString_x3f_spec__1___redArg(v_dt_609_, v___x_610_, v___x_611_, v_a_612_, v_b_613_);
lean_dec_ref(v___x_610_);
return v_res_614_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_DateTime_ofString_x3f_spec__4___redArg(lean_object* v_head_615_, lean_object* v_a_616_, lean_object* v_b_617_){
_start:
{
if (lean_obj_tag(v_a_616_) == 0)
{
lean_object* v_currPos_618_; lean_object* v_searcher_619_; lean_object* v___x_621_; uint8_t v_isShared_622_; uint8_t v_isSharedCheck_658_; 
v_currPos_618_ = lean_ctor_get(v_a_616_, 0);
v_searcher_619_ = lean_ctor_get(v_a_616_, 1);
v_isSharedCheck_658_ = !lean_is_exclusive(v_a_616_);
if (v_isSharedCheck_658_ == 0)
{
v___x_621_ = v_a_616_;
v_isShared_622_ = v_isSharedCheck_658_;
goto v_resetjp_620_;
}
else
{
lean_inc(v_searcher_619_);
lean_inc(v_currPos_618_);
lean_dec(v_a_616_);
v___x_621_ = lean_box(0);
v_isShared_622_ = v_isSharedCheck_658_;
goto v_resetjp_620_;
}
v_resetjp_620_:
{
lean_object* v_str_623_; lean_object* v_startInclusive_624_; lean_object* v_endExclusive_625_; lean_object* v_it_627_; lean_object* v_startInclusive_628_; lean_object* v_endExclusive_629_; lean_object* v___x_636_; uint8_t v_decide_637_; 
v_str_623_ = lean_ctor_get(v_head_615_, 0);
v_startInclusive_624_ = lean_ctor_get(v_head_615_, 1);
v_endExclusive_625_ = lean_ctor_get(v_head_615_, 2);
v___x_636_ = lean_nat_sub(v_endExclusive_625_, v_startInclusive_624_);
v_decide_637_ = lean_nat_dec_eq(v_searcher_619_, v___x_636_);
if (v_decide_637_ == 0)
{
uint32_t v___x_638_; lean_object* v___x_639_; uint32_t v___x_640_; uint8_t v___x_641_; 
lean_dec(v___x_636_);
v___x_638_ = 45;
v___x_639_ = lean_nat_add(v_startInclusive_624_, v_searcher_619_);
v___x_640_ = lean_string_utf8_get_fast(v_str_623_, v___x_639_);
v___x_641_ = lean_uint32_dec_eq(v___x_640_, v___x_638_);
if (v___x_641_ == 0)
{
lean_object* v___x_642_; lean_object* v___x_643_; lean_object* v___x_645_; 
lean_dec(v_searcher_619_);
v___x_642_ = lean_string_utf8_next_fast(v_str_623_, v___x_639_);
lean_dec(v___x_639_);
v___x_643_ = lean_nat_sub(v___x_642_, v_startInclusive_624_);
if (v_isShared_622_ == 0)
{
lean_ctor_set(v___x_621_, 1, v___x_643_);
v___x_645_ = v___x_621_;
goto v_reusejp_644_;
}
else
{
lean_object* v_reuseFailAlloc_647_; 
v_reuseFailAlloc_647_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_647_, 0, v_currPos_618_);
lean_ctor_set(v_reuseFailAlloc_647_, 1, v___x_643_);
v___x_645_ = v_reuseFailAlloc_647_;
goto v_reusejp_644_;
}
v_reusejp_644_:
{
v_a_616_ = v___x_645_;
goto _start;
}
}
else
{
lean_object* v___x_648_; lean_object* v___x_649_; lean_object* v___x_650_; lean_object* v_slice_651_; lean_object* v_nextIt_653_; 
v___x_648_ = lean_string_utf8_next_fast(v_str_623_, v___x_639_);
v___x_649_ = lean_nat_sub(v___x_648_, v___x_639_);
lean_dec(v___x_639_);
v___x_650_ = lean_nat_add(v_searcher_619_, v___x_649_);
lean_dec(v___x_649_);
v_slice_651_ = l_String_Slice_subslice_x21(v_head_615_, v_currPos_618_, v_searcher_619_);
lean_inc(v___x_650_);
if (v_isShared_622_ == 0)
{
lean_ctor_set(v___x_621_, 1, v___x_650_);
lean_ctor_set(v___x_621_, 0, v___x_650_);
v_nextIt_653_ = v___x_621_;
goto v_reusejp_652_;
}
else
{
lean_object* v_reuseFailAlloc_656_; 
v_reuseFailAlloc_656_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_656_, 0, v___x_650_);
lean_ctor_set(v_reuseFailAlloc_656_, 1, v___x_650_);
v_nextIt_653_ = v_reuseFailAlloc_656_;
goto v_reusejp_652_;
}
v_reusejp_652_:
{
lean_object* v_startInclusive_654_; lean_object* v_endExclusive_655_; 
v_startInclusive_654_ = lean_ctor_get(v_slice_651_, 0);
lean_inc(v_startInclusive_654_);
v_endExclusive_655_ = lean_ctor_get(v_slice_651_, 1);
lean_inc(v_endExclusive_655_);
lean_dec_ref(v_slice_651_);
v_it_627_ = v_nextIt_653_;
v_startInclusive_628_ = v_startInclusive_654_;
v_endExclusive_629_ = v_endExclusive_655_;
goto v___jp_626_;
}
}
}
else
{
lean_object* v___x_657_; 
lean_del_object(v___x_621_);
lean_dec(v_searcher_619_);
v___x_657_ = lean_box(1);
v_it_627_ = v___x_657_;
v_startInclusive_628_ = v_currPos_618_;
v_endExclusive_629_ = v___x_636_;
goto v___jp_626_;
}
v___jp_626_:
{
lean_object* v___x_630_; lean_object* v___x_631_; lean_object* v___x_632_; lean_object* v___x_633_; lean_object* v___x_634_; 
v___x_630_ = lean_nat_add(v_startInclusive_624_, v_startInclusive_628_);
lean_dec(v_startInclusive_628_);
v___x_631_ = lean_nat_add(v_startInclusive_624_, v_endExclusive_629_);
lean_dec(v_endExclusive_629_);
lean_inc_ref(v_str_623_);
v___x_632_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_632_, 0, v_str_623_);
lean_ctor_set(v___x_632_, 1, v___x_630_);
lean_ctor_set(v___x_632_, 2, v___x_631_);
v___x_633_ = l_String_Slice_toString(v___x_632_);
lean_dec_ref_known(v___x_632_, 3);
v___x_634_ = lean_array_push(v_b_617_, v___x_633_);
v_a_616_ = v_it_627_;
v_b_617_ = v___x_634_;
goto _start;
}
}
}
else
{
return v_b_617_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_DateTime_ofString_x3f_spec__4___redArg___boxed(lean_object* v_head_659_, lean_object* v_a_660_, lean_object* v_b_661_){
_start:
{
lean_object* v_res_662_; 
v_res_662_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_DateTime_ofString_x3f_spec__4___redArg(v_head_659_, v_a_660_, v_b_661_);
lean_dec_ref(v_head_659_);
return v_res_662_;
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_Toml_DateTime_ofString_x3f_spec__2_spec__2___flat___redArg(lean_object* v_str_663_, lean_object* v_startInclusive_664_, lean_object* v_endExclusive_665_, lean_object* v_a_666_, uint8_t v_b_667_){
_start:
{
lean_object* v___x_668_; uint8_t v_decide_669_; 
v___x_668_ = lean_nat_sub(v_endExclusive_665_, v_startInclusive_664_);
v_decide_669_ = lean_nat_dec_eq(v_a_666_, v___x_668_);
lean_dec(v___x_668_);
if (v_decide_669_ == 0)
{
lean_object* v___x_670_; uint32_t v___x_671_; uint32_t v___x_672_; uint8_t v___x_673_; 
v___x_670_ = lean_nat_add(v_startInclusive_664_, v_a_666_);
lean_dec(v_a_666_);
v___x_671_ = lean_string_utf8_get_fast(v_str_663_, v___x_670_);
v___x_672_ = 58;
v___x_673_ = lean_uint32_dec_eq(v___x_671_, v___x_672_);
if (v___x_673_ == 0)
{
lean_object* v___x_674_; lean_object* v___x_675_; 
v___x_674_ = lean_string_utf8_next_fast(v_str_663_, v___x_670_);
lean_dec(v___x_670_);
v___x_675_ = lean_nat_sub(v___x_674_, v_startInclusive_664_);
v_a_666_ = v___x_675_;
v_b_667_ = v___x_673_;
goto _start;
}
else
{
lean_dec(v___x_670_);
return v___x_673_;
}
}
else
{
lean_dec(v_a_666_);
return v_b_667_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_Toml_DateTime_ofString_x3f_spec__2_spec__2___flat___redArg___boxed(lean_object* v_str_677_, lean_object* v_startInclusive_678_, lean_object* v_endExclusive_679_, lean_object* v_a_680_, lean_object* v_b_681_){
_start:
{
uint8_t v_b_boxed_682_; uint8_t v_res_683_; lean_object* v_r_684_; 
v_b_boxed_682_ = lean_unbox(v_b_681_);
v_res_683_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_Toml_DateTime_ofString_x3f_spec__2_spec__2___flat___redArg(v_str_677_, v_startInclusive_678_, v_endExclusive_679_, v_a_680_, v_b_boxed_682_);
lean_dec(v_endExclusive_679_);
lean_dec(v_startInclusive_678_);
lean_dec_ref(v_str_677_);
v_r_684_ = lean_box(v_res_683_);
return v_r_684_;
}
}
LEAN_EXPORT uint8_t l_String_Slice_contains___at___00Lake_Toml_DateTime_ofString_x3f_spec__2(lean_object* v_s_685_){
_start:
{
lean_object* v___f_686_; lean_object* v___f_687_; lean_object* v___f_688_; lean_object* v_searcher_689_; uint8_t v___x_690_; uint8_t v___x_691_; 
v___f_686_ = lean_ctor_get(v_s_685_, 0);
v___f_687_ = lean_ctor_get(v_s_685_, 1);
v___f_688_ = lean_ctor_get(v_s_685_, 2);
v_searcher_689_ = lean_unsigned_to_nat(0u);
v___x_690_ = 0;
v___x_691_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_Toml_DateTime_ofString_x3f_spec__2_spec__2___flat___redArg(v___f_686_, v___f_687_, v___f_688_, v_searcher_689_, v___x_690_);
return v___x_691_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_contains___at___00Lake_Toml_DateTime_ofString_x3f_spec__2___boxed(lean_object* v_s_692_){
_start:
{
uint8_t v_res_693_; lean_object* v_r_694_; 
v_res_693_ = l_String_Slice_contains___at___00Lake_Toml_DateTime_ofString_x3f_spec__2(v_s_692_);
lean_dec_ref(v_s_692_);
v_r_694_ = lean_box(v_res_693_);
return v_r_694_;
}
}
LEAN_EXPORT lean_object* l_Lake_Toml_DateTime_ofString_x3f(lean_object* v_dt_695_){
_start:
{
lean_object* v___x_696_; lean_object* v___x_697_; lean_object* v___x_698_; lean_object* v___x_699_; lean_object* v___x_700_; lean_object* v___x_701_; lean_object* v___x_702_; 
v___x_696_ = lean_unsigned_to_nat(0u);
v___x_697_ = lean_string_utf8_byte_size(v_dt_695_);
lean_inc_ref(v_dt_695_);
v___x_698_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_698_, 0, v_dt_695_);
lean_ctor_set(v___x_698_, 1, v___x_696_);
lean_ctor_set(v___x_698_, 2, v___x_697_);
v___x_699_ = lean_obj_once(&l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__0___closed__0, &l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__0___closed__0_once, _init_l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__0___closed__0);
v___x_700_ = ((lean_object*)(l_Lake_Toml_Time_ofString_x3f___closed__0));
v___x_701_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_DateTime_ofString_x3f_spec__1___redArg(v_dt_695_, v___x_698_, v___x_697_, v___x_699_, v___x_700_);
lean_dec_ref_known(v___x_698_, 3);
v___x_702_ = lean_array_to_list(v___x_701_);
if (lean_obj_tag(v___x_702_) == 1)
{
lean_object* v_tail_703_; 
v_tail_703_ = lean_ctor_get(v___x_702_, 1);
lean_inc(v_tail_703_);
if (lean_obj_tag(v_tail_703_) == 0)
{
lean_object* v_head_704_; uint8_t v___x_705_; 
v_head_704_ = lean_ctor_get(v___x_702_, 0);
lean_inc(v_head_704_);
lean_dec_ref_known(v___x_702_, 2);
v___x_705_ = l_String_Slice_contains___at___00Lake_Toml_DateTime_ofString_x3f_spec__2(v_head_704_);
if (v___x_705_ == 0)
{
lean_object* v_str_706_; lean_object* v_startInclusive_707_; lean_object* v_endExclusive_708_; lean_object* v___x_709_; lean_object* v___x_710_; 
v_str_706_ = lean_ctor_get(v_head_704_, 0);
lean_inc_ref(v_str_706_);
v_startInclusive_707_ = lean_ctor_get(v_head_704_, 1);
lean_inc(v_startInclusive_707_);
v_endExclusive_708_ = lean_ctor_get(v_head_704_, 2);
lean_inc(v_endExclusive_708_);
lean_dec(v_head_704_);
v___x_709_ = lean_string_utf8_extract_fast(v_str_706_, v_startInclusive_707_, v_endExclusive_708_);
lean_dec(v_endExclusive_708_);
lean_dec(v_startInclusive_707_);
lean_dec_ref(v_str_706_);
v___x_710_ = l_Lake_Date_ofString_x3f(v___x_709_);
if (lean_obj_tag(v___x_710_) == 0)
{
lean_object* v___x_711_; 
v___x_711_ = lean_box(0);
return v___x_711_;
}
else
{
lean_object* v_val_712_; lean_object* v___x_714_; uint8_t v_isShared_715_; uint8_t v_isSharedCheck_720_; 
v_val_712_ = lean_ctor_get(v___x_710_, 0);
v_isSharedCheck_720_ = !lean_is_exclusive(v___x_710_);
if (v_isSharedCheck_720_ == 0)
{
v___x_714_ = v___x_710_;
v_isShared_715_ = v_isSharedCheck_720_;
goto v_resetjp_713_;
}
else
{
lean_inc(v_val_712_);
lean_dec(v___x_710_);
v___x_714_ = lean_box(0);
v_isShared_715_ = v_isSharedCheck_720_;
goto v_resetjp_713_;
}
v_resetjp_713_:
{
lean_object* v___x_716_; lean_object* v___x_718_; 
v___x_716_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_716_, 0, v_val_712_);
if (v_isShared_715_ == 0)
{
lean_ctor_set(v___x_714_, 0, v___x_716_);
v___x_718_ = v___x_714_;
goto v_reusejp_717_;
}
else
{
lean_object* v_reuseFailAlloc_719_; 
v_reuseFailAlloc_719_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_719_, 0, v___x_716_);
v___x_718_ = v_reuseFailAlloc_719_;
goto v_reusejp_717_;
}
v_reusejp_717_:
{
return v___x_718_;
}
}
}
}
else
{
lean_object* v_str_721_; lean_object* v_startInclusive_722_; lean_object* v_endExclusive_723_; lean_object* v___x_724_; lean_object* v___x_725_; 
v_str_721_ = lean_ctor_get(v_head_704_, 0);
lean_inc_ref(v_str_721_);
v_startInclusive_722_ = lean_ctor_get(v_head_704_, 1);
lean_inc(v_startInclusive_722_);
v_endExclusive_723_ = lean_ctor_get(v_head_704_, 2);
lean_inc(v_endExclusive_723_);
lean_dec(v_head_704_);
v___x_724_ = lean_string_utf8_extract_fast(v_str_721_, v_startInclusive_722_, v_endExclusive_723_);
lean_dec(v_endExclusive_723_);
lean_dec(v_startInclusive_722_);
lean_dec_ref(v_str_721_);
v___x_725_ = l_Lake_Toml_Time_ofString_x3f(v___x_724_);
if (lean_obj_tag(v___x_725_) == 0)
{
lean_object* v___x_726_; 
v___x_726_ = lean_box(0);
return v___x_726_;
}
else
{
lean_object* v_val_727_; lean_object* v___x_729_; uint8_t v_isShared_730_; uint8_t v_isSharedCheck_735_; 
v_val_727_ = lean_ctor_get(v___x_725_, 0);
v_isSharedCheck_735_ = !lean_is_exclusive(v___x_725_);
if (v_isSharedCheck_735_ == 0)
{
v___x_729_ = v___x_725_;
v_isShared_730_ = v_isSharedCheck_735_;
goto v_resetjp_728_;
}
else
{
lean_inc(v_val_727_);
lean_dec(v___x_725_);
v___x_729_ = lean_box(0);
v_isShared_730_ = v_isSharedCheck_735_;
goto v_resetjp_728_;
}
v_resetjp_728_:
{
lean_object* v___x_731_; lean_object* v___x_733_; 
v___x_731_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_731_, 0, v_val_727_);
if (v_isShared_730_ == 0)
{
lean_ctor_set(v___x_729_, 0, v___x_731_);
v___x_733_ = v___x_729_;
goto v_reusejp_732_;
}
else
{
lean_object* v_reuseFailAlloc_734_; 
v_reuseFailAlloc_734_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_734_, 0, v___x_731_);
v___x_733_ = v_reuseFailAlloc_734_;
goto v_reusejp_732_;
}
v_reusejp_732_:
{
return v___x_733_;
}
}
}
}
}
else
{
lean_object* v_tail_736_; 
v_tail_736_ = lean_ctor_get(v_tail_703_, 1);
if (lean_obj_tag(v_tail_736_) == 0)
{
lean_object* v_head_737_; lean_object* v_head_738_; lean_object* v___x_740_; uint8_t v_isShared_741_; uint8_t v_isSharedCheck_913_; 
v_head_737_ = lean_ctor_get(v___x_702_, 0);
lean_inc(v_head_737_);
lean_dec_ref_known(v___x_702_, 2);
v_head_738_ = lean_ctor_get(v_tail_703_, 0);
v_isSharedCheck_913_ = !lean_is_exclusive(v_tail_703_);
if (v_isSharedCheck_913_ == 0)
{
lean_object* v_unused_914_; 
v_unused_914_ = lean_ctor_get(v_tail_703_, 1);
lean_dec(v_unused_914_);
v___x_740_ = v_tail_703_;
v_isShared_741_ = v_isSharedCheck_913_;
goto v_resetjp_739_;
}
else
{
lean_inc(v_head_738_);
lean_dec(v_tail_703_);
v___x_740_ = lean_box(0);
v_isShared_741_ = v_isSharedCheck_913_;
goto v_resetjp_739_;
}
v_resetjp_739_:
{
lean_object* v_str_742_; lean_object* v_startInclusive_743_; lean_object* v_endExclusive_744_; lean_object* v___x_745_; lean_object* v___x_746_; 
v_str_742_ = lean_ctor_get(v_head_737_, 0);
lean_inc_ref(v_str_742_);
v_startInclusive_743_ = lean_ctor_get(v_head_737_, 1);
lean_inc(v_startInclusive_743_);
v_endExclusive_744_ = lean_ctor_get(v_head_737_, 2);
lean_inc(v_endExclusive_744_);
lean_dec(v_head_737_);
v___x_745_ = lean_string_utf8_extract_fast(v_str_742_, v_startInclusive_743_, v_endExclusive_744_);
lean_dec(v_endExclusive_744_);
lean_dec(v_startInclusive_743_);
lean_dec_ref(v_str_742_);
v___x_746_ = l_Lake_Date_ofString_x3f(v___x_745_);
if (lean_obj_tag(v___x_746_) == 0)
{
lean_object* v___x_747_; 
lean_del_object(v___x_740_);
lean_dec(v_head_738_);
v___x_747_ = lean_box(0);
return v___x_747_;
}
else
{
lean_object* v_val_748_; lean_object* v_str_749_; lean_object* v_startInclusive_750_; lean_object* v_endExclusive_751_; uint8_t v___y_768_; uint32_t v___y_843_; uint32_t v___y_896_; lean_object* v___x_907_; lean_object* v___x_908_; 
v_val_748_ = lean_ctor_get(v___x_746_, 0);
lean_inc(v_val_748_);
lean_dec_ref_known(v___x_746_, 1);
v_str_749_ = lean_ctor_get(v_head_738_, 0);
v_startInclusive_750_ = lean_ctor_get(v_head_738_, 1);
v_endExclusive_751_ = lean_ctor_get(v_head_738_, 2);
v___x_907_ = lean_nat_sub(v_endExclusive_751_, v_startInclusive_750_);
v___x_908_ = l_String_Slice_Pos_prev_x3f(v_head_738_, v___x_907_);
lean_dec(v___x_907_);
if (lean_obj_tag(v___x_908_) == 0)
{
goto v___jp_905_;
}
else
{
lean_object* v_val_909_; lean_object* v___x_910_; 
v_val_909_ = lean_ctor_get(v___x_908_, 0);
lean_inc(v_val_909_);
lean_dec_ref_known(v___x_908_, 1);
v___x_910_ = l_String_Slice_Pos_get_x3f(v_head_738_, v_val_909_);
lean_dec(v_val_909_);
if (lean_obj_tag(v___x_910_) == 0)
{
goto v___jp_905_;
}
else
{
lean_object* v_val_911_; uint32_t v___x_912_; 
v_val_911_ = lean_ctor_get(v___x_910_, 0);
lean_inc(v_val_911_);
lean_dec_ref_known(v___x_910_, 1);
v___x_912_ = lean_unbox_uint32(v_val_911_);
lean_dec(v_val_911_);
v___y_896_ = v___x_912_;
goto v___jp_895_;
}
}
v___jp_752_:
{
lean_object* v___x_753_; lean_object* v___x_754_; 
v___x_753_ = lean_string_utf8_extract_fast(v_str_749_, v_startInclusive_750_, v_endExclusive_751_);
lean_dec(v_endExclusive_751_);
lean_dec(v_startInclusive_750_);
lean_dec_ref(v_str_749_);
v___x_754_ = l_Lake_Toml_Time_ofString_x3f(v___x_753_);
if (lean_obj_tag(v___x_754_) == 0)
{
lean_object* v___x_755_; 
lean_dec(v_val_748_);
lean_del_object(v___x_740_);
v___x_755_ = lean_box(0);
return v___x_755_;
}
else
{
lean_object* v_val_756_; lean_object* v___x_758_; uint8_t v_isShared_759_; uint8_t v_isSharedCheck_766_; 
v_val_756_ = lean_ctor_get(v___x_754_, 0);
v_isSharedCheck_766_ = !lean_is_exclusive(v___x_754_);
if (v_isSharedCheck_766_ == 0)
{
v___x_758_ = v___x_754_;
v_isShared_759_ = v_isSharedCheck_766_;
goto v_resetjp_757_;
}
else
{
lean_inc(v_val_756_);
lean_dec(v___x_754_);
v___x_758_ = lean_box(0);
v_isShared_759_ = v_isSharedCheck_766_;
goto v_resetjp_757_;
}
v_resetjp_757_:
{
lean_object* v___x_761_; 
if (v_isShared_741_ == 0)
{
lean_ctor_set(v___x_740_, 1, v_val_756_);
lean_ctor_set(v___x_740_, 0, v_val_748_);
v___x_761_ = v___x_740_;
goto v_reusejp_760_;
}
else
{
lean_object* v_reuseFailAlloc_765_; 
v_reuseFailAlloc_765_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_765_, 0, v_val_748_);
lean_ctor_set(v_reuseFailAlloc_765_, 1, v_val_756_);
v___x_761_ = v_reuseFailAlloc_765_;
goto v_reusejp_760_;
}
v_reusejp_760_:
{
lean_object* v___x_763_; 
if (v_isShared_759_ == 0)
{
lean_ctor_set(v___x_758_, 0, v___x_761_);
v___x_763_ = v___x_758_;
goto v_reusejp_762_;
}
else
{
lean_object* v_reuseFailAlloc_764_; 
v_reuseFailAlloc_764_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_764_, 0, v___x_761_);
v___x_763_ = v_reuseFailAlloc_764_;
goto v_reusejp_762_;
}
v_reusejp_762_:
{
return v___x_763_;
}
}
}
}
}
v___jp_767_:
{
lean_object* v___x_769_; lean_object* v___x_770_; lean_object* v___x_772_; uint8_t v_isShared_773_; uint8_t v_isSharedCheck_811_; 
v___x_769_ = lean_obj_once(&l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__3___closed__0, &l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__3___closed__0_once, _init_l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__3___closed__0);
v___x_770_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_DateTime_ofString_x3f_spec__4___redArg(v_head_738_, v___x_769_, v___x_700_);
v_isSharedCheck_811_ = !lean_is_exclusive(v_head_738_);
if (v_isSharedCheck_811_ == 0)
{
lean_object* v_unused_812_; lean_object* v_unused_813_; lean_object* v_unused_814_; 
v_unused_812_ = lean_ctor_get(v_head_738_, 2);
lean_dec(v_unused_812_);
v_unused_813_ = lean_ctor_get(v_head_738_, 1);
lean_dec(v_unused_813_);
v_unused_814_ = lean_ctor_get(v_head_738_, 0);
lean_dec(v_unused_814_);
v___x_772_ = v_head_738_;
v_isShared_773_ = v_isSharedCheck_811_;
goto v_resetjp_771_;
}
else
{
lean_dec(v_head_738_);
v___x_772_ = lean_box(0);
v_isShared_773_ = v_isSharedCheck_811_;
goto v_resetjp_771_;
}
v_resetjp_771_:
{
lean_object* v___x_774_; 
v___x_774_ = lean_array_to_list(v___x_770_);
if (lean_obj_tag(v___x_774_) == 1)
{
lean_object* v_tail_775_; 
v_tail_775_ = lean_ctor_get(v___x_774_, 1);
lean_inc(v_tail_775_);
if (lean_obj_tag(v_tail_775_) == 1)
{
lean_object* v_tail_776_; 
v_tail_776_ = lean_ctor_get(v_tail_775_, 1);
if (lean_obj_tag(v_tail_776_) == 0)
{
lean_object* v_head_777_; lean_object* v_head_778_; lean_object* v___x_780_; uint8_t v_isShared_781_; uint8_t v_isSharedCheck_809_; 
lean_dec(v_endExclusive_751_);
lean_dec(v_startInclusive_750_);
lean_dec_ref(v_str_749_);
lean_del_object(v___x_740_);
v_head_777_ = lean_ctor_get(v___x_774_, 0);
lean_inc(v_head_777_);
lean_dec_ref_known(v___x_774_, 2);
v_head_778_ = lean_ctor_get(v_tail_775_, 0);
v_isSharedCheck_809_ = !lean_is_exclusive(v_tail_775_);
if (v_isSharedCheck_809_ == 0)
{
lean_object* v_unused_810_; 
v_unused_810_ = lean_ctor_get(v_tail_775_, 1);
lean_dec(v_unused_810_);
v___x_780_ = v_tail_775_;
v_isShared_781_ = v_isSharedCheck_809_;
goto v_resetjp_779_;
}
else
{
lean_inc(v_head_778_);
lean_dec(v_tail_775_);
v___x_780_ = lean_box(0);
v_isShared_781_ = v_isSharedCheck_809_;
goto v_resetjp_779_;
}
v_resetjp_779_:
{
lean_object* v___x_782_; 
v___x_782_ = l_Lake_Toml_Time_ofString_x3f(v_head_777_);
if (lean_obj_tag(v___x_782_) == 0)
{
lean_object* v___x_783_; 
lean_del_object(v___x_780_);
lean_dec(v_head_778_);
lean_del_object(v___x_772_);
lean_dec(v_val_748_);
v___x_783_ = lean_box(0);
return v___x_783_;
}
else
{
lean_object* v_val_784_; lean_object* v___x_786_; uint8_t v_isShared_787_; uint8_t v_isSharedCheck_808_; 
v_val_784_ = lean_ctor_get(v___x_782_, 0);
v_isSharedCheck_808_ = !lean_is_exclusive(v___x_782_);
if (v_isSharedCheck_808_ == 0)
{
v___x_786_ = v___x_782_;
v_isShared_787_ = v_isSharedCheck_808_;
goto v_resetjp_785_;
}
else
{
lean_inc(v_val_784_);
lean_dec(v___x_782_);
v___x_786_ = lean_box(0);
v_isShared_787_ = v_isSharedCheck_808_;
goto v_resetjp_785_;
}
v_resetjp_785_:
{
lean_object* v___x_788_; 
v___x_788_ = l_Lake_Toml_Time_ofString_x3f(v_head_778_);
if (lean_obj_tag(v___x_788_) == 0)
{
lean_object* v___x_789_; 
lean_del_object(v___x_786_);
lean_dec(v_val_784_);
lean_del_object(v___x_780_);
lean_del_object(v___x_772_);
lean_dec(v_val_748_);
v___x_789_ = lean_box(0);
return v___x_789_;
}
else
{
lean_object* v_val_790_; lean_object* v___x_792_; uint8_t v_isShared_793_; uint8_t v_isSharedCheck_807_; 
v_val_790_ = lean_ctor_get(v___x_788_, 0);
v_isSharedCheck_807_ = !lean_is_exclusive(v___x_788_);
if (v_isSharedCheck_807_ == 0)
{
v___x_792_ = v___x_788_;
v_isShared_793_ = v_isSharedCheck_807_;
goto v_resetjp_791_;
}
else
{
lean_inc(v_val_790_);
lean_dec(v___x_788_);
v___x_792_ = lean_box(0);
v_isShared_793_ = v_isSharedCheck_807_;
goto v_resetjp_791_;
}
v_resetjp_791_:
{
lean_object* v___x_794_; lean_object* v___x_796_; 
v___x_794_ = lean_box(v___y_768_);
if (v_isShared_781_ == 0)
{
lean_ctor_set_tag(v___x_780_, 0);
lean_ctor_set(v___x_780_, 1, v_val_790_);
lean_ctor_set(v___x_780_, 0, v___x_794_);
v___x_796_ = v___x_780_;
goto v_reusejp_795_;
}
else
{
lean_object* v_reuseFailAlloc_806_; 
v_reuseFailAlloc_806_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_806_, 0, v___x_794_);
lean_ctor_set(v_reuseFailAlloc_806_, 1, v_val_790_);
v___x_796_ = v_reuseFailAlloc_806_;
goto v_reusejp_795_;
}
v_reusejp_795_:
{
lean_object* v___x_798_; 
if (v_isShared_793_ == 0)
{
lean_ctor_set(v___x_792_, 0, v___x_796_);
v___x_798_ = v___x_792_;
goto v_reusejp_797_;
}
else
{
lean_object* v_reuseFailAlloc_805_; 
v_reuseFailAlloc_805_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_805_, 0, v___x_796_);
v___x_798_ = v_reuseFailAlloc_805_;
goto v_reusejp_797_;
}
v_reusejp_797_:
{
lean_object* v___x_800_; 
if (v_isShared_773_ == 0)
{
lean_ctor_set(v___x_772_, 2, v___x_798_);
lean_ctor_set(v___x_772_, 1, v_val_784_);
lean_ctor_set(v___x_772_, 0, v_val_748_);
v___x_800_ = v___x_772_;
goto v_reusejp_799_;
}
else
{
lean_object* v_reuseFailAlloc_804_; 
v_reuseFailAlloc_804_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_804_, 0, v_val_748_);
lean_ctor_set(v_reuseFailAlloc_804_, 1, v_val_784_);
lean_ctor_set(v_reuseFailAlloc_804_, 2, v___x_798_);
v___x_800_ = v_reuseFailAlloc_804_;
goto v_reusejp_799_;
}
v_reusejp_799_:
{
lean_object* v___x_802_; 
if (v_isShared_787_ == 0)
{
lean_ctor_set(v___x_786_, 0, v___x_800_);
v___x_802_ = v___x_786_;
goto v_reusejp_801_;
}
else
{
lean_object* v_reuseFailAlloc_803_; 
v_reuseFailAlloc_803_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_803_, 0, v___x_800_);
v___x_802_ = v_reuseFailAlloc_803_;
goto v_reusejp_801_;
}
v_reusejp_801_:
{
return v___x_802_;
}
}
}
}
}
}
}
}
}
}
else
{
lean_dec_ref_known(v_tail_775_, 2);
lean_dec_ref_known(v___x_774_, 2);
lean_del_object(v___x_772_);
goto v___jp_752_;
}
}
else
{
lean_dec_ref_known(v___x_774_, 2);
lean_dec(v_tail_775_);
lean_del_object(v___x_772_);
goto v___jp_752_;
}
}
else
{
lean_dec(v___x_774_);
lean_del_object(v___x_772_);
goto v___jp_752_;
}
}
}
v___jp_815_:
{
lean_object* v___x_816_; lean_object* v___x_817_; lean_object* v___x_818_; lean_object* v___x_820_; uint8_t v_isShared_821_; uint8_t v_isSharedCheck_838_; 
v___x_816_ = lean_unsigned_to_nat(1u);
v___x_817_ = lean_nat_sub(v_endExclusive_751_, v_startInclusive_750_);
v___x_818_ = l_String_Slice_Pos_prevn(v_head_738_, v___x_817_, v___x_816_);
v_isSharedCheck_838_ = !lean_is_exclusive(v_head_738_);
if (v_isSharedCheck_838_ == 0)
{
lean_object* v_unused_839_; lean_object* v_unused_840_; lean_object* v_unused_841_; 
v_unused_839_ = lean_ctor_get(v_head_738_, 2);
lean_dec(v_unused_839_);
v_unused_840_ = lean_ctor_get(v_head_738_, 1);
lean_dec(v_unused_840_);
v_unused_841_ = lean_ctor_get(v_head_738_, 0);
lean_dec(v_unused_841_);
v___x_820_ = v_head_738_;
v_isShared_821_ = v_isSharedCheck_838_;
goto v_resetjp_819_;
}
else
{
lean_dec(v_head_738_);
v___x_820_ = lean_box(0);
v_isShared_821_ = v_isSharedCheck_838_;
goto v_resetjp_819_;
}
v_resetjp_819_:
{
lean_object* v___x_822_; lean_object* v___x_823_; lean_object* v___x_824_; 
v___x_822_ = lean_nat_add(v_startInclusive_750_, v___x_818_);
lean_dec(v___x_818_);
v___x_823_ = lean_string_utf8_extract_fast(v_str_749_, v_startInclusive_750_, v___x_822_);
lean_dec(v___x_822_);
lean_dec(v_startInclusive_750_);
lean_dec_ref(v_str_749_);
v___x_824_ = l_Lake_Toml_Time_ofString_x3f(v___x_823_);
if (lean_obj_tag(v___x_824_) == 0)
{
lean_object* v___x_825_; 
lean_del_object(v___x_820_);
lean_dec(v_val_748_);
v___x_825_ = lean_box(0);
return v___x_825_;
}
else
{
lean_object* v_val_826_; lean_object* v___x_828_; uint8_t v_isShared_829_; uint8_t v_isSharedCheck_837_; 
v_val_826_ = lean_ctor_get(v___x_824_, 0);
v_isSharedCheck_837_ = !lean_is_exclusive(v___x_824_);
if (v_isSharedCheck_837_ == 0)
{
v___x_828_ = v___x_824_;
v_isShared_829_ = v_isSharedCheck_837_;
goto v_resetjp_827_;
}
else
{
lean_inc(v_val_826_);
lean_dec(v___x_824_);
v___x_828_ = lean_box(0);
v_isShared_829_ = v_isSharedCheck_837_;
goto v_resetjp_827_;
}
v_resetjp_827_:
{
lean_object* v___x_830_; lean_object* v___x_832_; 
v___x_830_ = lean_box(0);
if (v_isShared_821_ == 0)
{
lean_ctor_set(v___x_820_, 2, v___x_830_);
lean_ctor_set(v___x_820_, 1, v_val_826_);
lean_ctor_set(v___x_820_, 0, v_val_748_);
v___x_832_ = v___x_820_;
goto v_reusejp_831_;
}
else
{
lean_object* v_reuseFailAlloc_836_; 
v_reuseFailAlloc_836_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_836_, 0, v_val_748_);
lean_ctor_set(v_reuseFailAlloc_836_, 1, v_val_826_);
lean_ctor_set(v_reuseFailAlloc_836_, 2, v___x_830_);
v___x_832_ = v_reuseFailAlloc_836_;
goto v_reusejp_831_;
}
v_reusejp_831_:
{
lean_object* v___x_834_; 
if (v_isShared_829_ == 0)
{
lean_ctor_set(v___x_828_, 0, v___x_832_);
v___x_834_ = v___x_828_;
goto v_reusejp_833_;
}
else
{
lean_object* v_reuseFailAlloc_835_; 
v_reuseFailAlloc_835_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_835_, 0, v___x_832_);
v___x_834_ = v_reuseFailAlloc_835_;
goto v_reusejp_833_;
}
v_reusejp_833_:
{
return v___x_834_;
}
}
}
}
}
}
v___jp_842_:
{
uint32_t v___x_844_; uint8_t v___x_845_; 
v___x_844_ = 122;
v___x_845_ = lean_uint32_dec_eq(v___y_843_, v___x_844_);
if (v___x_845_ == 0)
{
uint8_t v___x_846_; lean_object* v___x_847_; lean_object* v___x_848_; lean_object* v___x_849_; 
v___x_846_ = 1;
v___x_847_ = lean_obj_once(&l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__5___closed__0, &l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__5___closed__0_once, _init_l_String_Slice_splitToSubslice___at___00Lake_Toml_DateTime_ofString_x3f_spec__5___closed__0);
v___x_848_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_DateTime_ofString_x3f_spec__6___redArg(v_head_738_, v___x_847_, v___x_700_);
v___x_849_ = lean_array_to_list(v___x_848_);
if (lean_obj_tag(v___x_849_) == 1)
{
lean_object* v_tail_850_; 
v_tail_850_ = lean_ctor_get(v___x_849_, 1);
lean_inc(v_tail_850_);
if (lean_obj_tag(v_tail_850_) == 1)
{
lean_object* v_tail_851_; 
v_tail_851_ = lean_ctor_get(v_tail_850_, 1);
if (lean_obj_tag(v_tail_851_) == 0)
{
lean_object* v___x_853_; uint8_t v_isShared_854_; uint8_t v_isSharedCheck_889_; 
lean_del_object(v___x_740_);
v_isSharedCheck_889_ = !lean_is_exclusive(v_head_738_);
if (v_isSharedCheck_889_ == 0)
{
lean_object* v_unused_890_; lean_object* v_unused_891_; lean_object* v_unused_892_; 
v_unused_890_ = lean_ctor_get(v_head_738_, 2);
lean_dec(v_unused_890_);
v_unused_891_ = lean_ctor_get(v_head_738_, 1);
lean_dec(v_unused_891_);
v_unused_892_ = lean_ctor_get(v_head_738_, 0);
lean_dec(v_unused_892_);
v___x_853_ = v_head_738_;
v_isShared_854_ = v_isSharedCheck_889_;
goto v_resetjp_852_;
}
else
{
lean_dec(v_head_738_);
v___x_853_ = lean_box(0);
v_isShared_854_ = v_isSharedCheck_889_;
goto v_resetjp_852_;
}
v_resetjp_852_:
{
lean_object* v_head_855_; lean_object* v_head_856_; lean_object* v___x_858_; uint8_t v_isShared_859_; uint8_t v_isSharedCheck_887_; 
v_head_855_ = lean_ctor_get(v___x_849_, 0);
lean_inc(v_head_855_);
lean_dec_ref_known(v___x_849_, 2);
v_head_856_ = lean_ctor_get(v_tail_850_, 0);
v_isSharedCheck_887_ = !lean_is_exclusive(v_tail_850_);
if (v_isSharedCheck_887_ == 0)
{
lean_object* v_unused_888_; 
v_unused_888_ = lean_ctor_get(v_tail_850_, 1);
lean_dec(v_unused_888_);
v___x_858_ = v_tail_850_;
v_isShared_859_ = v_isSharedCheck_887_;
goto v_resetjp_857_;
}
else
{
lean_inc(v_head_856_);
lean_dec(v_tail_850_);
v___x_858_ = lean_box(0);
v_isShared_859_ = v_isSharedCheck_887_;
goto v_resetjp_857_;
}
v_resetjp_857_:
{
lean_object* v___x_860_; 
v___x_860_ = l_Lake_Toml_Time_ofString_x3f(v_head_855_);
if (lean_obj_tag(v___x_860_) == 0)
{
lean_object* v___x_861_; 
lean_del_object(v___x_858_);
lean_dec(v_head_856_);
lean_del_object(v___x_853_);
lean_dec(v_val_748_);
v___x_861_ = lean_box(0);
return v___x_861_;
}
else
{
lean_object* v_val_862_; lean_object* v___x_864_; uint8_t v_isShared_865_; uint8_t v_isSharedCheck_886_; 
v_val_862_ = lean_ctor_get(v___x_860_, 0);
v_isSharedCheck_886_ = !lean_is_exclusive(v___x_860_);
if (v_isSharedCheck_886_ == 0)
{
v___x_864_ = v___x_860_;
v_isShared_865_ = v_isSharedCheck_886_;
goto v_resetjp_863_;
}
else
{
lean_inc(v_val_862_);
lean_dec(v___x_860_);
v___x_864_ = lean_box(0);
v_isShared_865_ = v_isSharedCheck_886_;
goto v_resetjp_863_;
}
v_resetjp_863_:
{
lean_object* v___x_866_; 
v___x_866_ = l_Lake_Toml_Time_ofString_x3f(v_head_856_);
if (lean_obj_tag(v___x_866_) == 0)
{
lean_object* v___x_867_; 
lean_del_object(v___x_864_);
lean_dec(v_val_862_);
lean_del_object(v___x_858_);
lean_del_object(v___x_853_);
lean_dec(v_val_748_);
v___x_867_ = lean_box(0);
return v___x_867_;
}
else
{
lean_object* v_val_868_; lean_object* v___x_870_; uint8_t v_isShared_871_; uint8_t v_isSharedCheck_885_; 
v_val_868_ = lean_ctor_get(v___x_866_, 0);
v_isSharedCheck_885_ = !lean_is_exclusive(v___x_866_);
if (v_isSharedCheck_885_ == 0)
{
v___x_870_ = v___x_866_;
v_isShared_871_ = v_isSharedCheck_885_;
goto v_resetjp_869_;
}
else
{
lean_inc(v_val_868_);
lean_dec(v___x_866_);
v___x_870_ = lean_box(0);
v_isShared_871_ = v_isSharedCheck_885_;
goto v_resetjp_869_;
}
v_resetjp_869_:
{
lean_object* v___x_872_; lean_object* v___x_874_; 
v___x_872_ = lean_box(v___x_845_);
if (v_isShared_859_ == 0)
{
lean_ctor_set_tag(v___x_858_, 0);
lean_ctor_set(v___x_858_, 1, v_val_868_);
lean_ctor_set(v___x_858_, 0, v___x_872_);
v___x_874_ = v___x_858_;
goto v_reusejp_873_;
}
else
{
lean_object* v_reuseFailAlloc_884_; 
v_reuseFailAlloc_884_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_884_, 0, v___x_872_);
lean_ctor_set(v_reuseFailAlloc_884_, 1, v_val_868_);
v___x_874_ = v_reuseFailAlloc_884_;
goto v_reusejp_873_;
}
v_reusejp_873_:
{
lean_object* v___x_876_; 
if (v_isShared_871_ == 0)
{
lean_ctor_set(v___x_870_, 0, v___x_874_);
v___x_876_ = v___x_870_;
goto v_reusejp_875_;
}
else
{
lean_object* v_reuseFailAlloc_883_; 
v_reuseFailAlloc_883_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_883_, 0, v___x_874_);
v___x_876_ = v_reuseFailAlloc_883_;
goto v_reusejp_875_;
}
v_reusejp_875_:
{
lean_object* v___x_878_; 
if (v_isShared_854_ == 0)
{
lean_ctor_set(v___x_853_, 2, v___x_876_);
lean_ctor_set(v___x_853_, 1, v_val_862_);
lean_ctor_set(v___x_853_, 0, v_val_748_);
v___x_878_ = v___x_853_;
goto v_reusejp_877_;
}
else
{
lean_object* v_reuseFailAlloc_882_; 
v_reuseFailAlloc_882_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_882_, 0, v_val_748_);
lean_ctor_set(v_reuseFailAlloc_882_, 1, v_val_862_);
lean_ctor_set(v_reuseFailAlloc_882_, 2, v___x_876_);
v___x_878_ = v_reuseFailAlloc_882_;
goto v_reusejp_877_;
}
v_reusejp_877_:
{
lean_object* v___x_880_; 
if (v_isShared_865_ == 0)
{
lean_ctor_set(v___x_864_, 0, v___x_878_);
v___x_880_ = v___x_864_;
goto v_reusejp_879_;
}
else
{
lean_object* v_reuseFailAlloc_881_; 
v_reuseFailAlloc_881_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_881_, 0, v___x_878_);
v___x_880_ = v_reuseFailAlloc_881_;
goto v_reusejp_879_;
}
v_reusejp_879_:
{
return v___x_880_;
}
}
}
}
}
}
}
}
}
}
}
else
{
lean_inc(v_endExclusive_751_);
lean_inc(v_startInclusive_750_);
lean_inc_ref(v_str_749_);
lean_dec_ref_known(v_tail_850_, 2);
lean_dec_ref_known(v___x_849_, 2);
v___y_768_ = v___x_846_;
goto v___jp_767_;
}
}
else
{
lean_inc(v_endExclusive_751_);
lean_inc(v_startInclusive_750_);
lean_inc_ref(v_str_749_);
lean_dec_ref_known(v___x_849_, 2);
lean_dec(v_tail_850_);
v___y_768_ = v___x_846_;
goto v___jp_767_;
}
}
else
{
lean_inc(v_endExclusive_751_);
lean_inc(v_startInclusive_750_);
lean_inc_ref(v_str_749_);
lean_dec(v___x_849_);
v___y_768_ = v___x_846_;
goto v___jp_767_;
}
}
else
{
lean_inc(v_startInclusive_750_);
lean_inc_ref(v_str_749_);
lean_del_object(v___x_740_);
goto v___jp_815_;
}
}
v___jp_893_:
{
uint32_t v___x_894_; 
v___x_894_ = 65;
v___y_843_ = v___x_894_;
goto v___jp_842_;
}
v___jp_895_:
{
uint32_t v___x_897_; uint8_t v___x_898_; 
v___x_897_ = 90;
v___x_898_ = lean_uint32_dec_eq(v___y_896_, v___x_897_);
if (v___x_898_ == 0)
{
lean_object* v___x_899_; lean_object* v___x_900_; 
v___x_899_ = lean_nat_sub(v_endExclusive_751_, v_startInclusive_750_);
v___x_900_ = l_String_Slice_Pos_prev_x3f(v_head_738_, v___x_899_);
lean_dec(v___x_899_);
if (lean_obj_tag(v___x_900_) == 0)
{
goto v___jp_893_;
}
else
{
lean_object* v_val_901_; lean_object* v___x_902_; 
v_val_901_ = lean_ctor_get(v___x_900_, 0);
lean_inc(v_val_901_);
lean_dec_ref_known(v___x_900_, 1);
v___x_902_ = l_String_Slice_Pos_get_x3f(v_head_738_, v_val_901_);
lean_dec(v_val_901_);
if (lean_obj_tag(v___x_902_) == 0)
{
goto v___jp_893_;
}
else
{
lean_object* v_val_903_; uint32_t v___x_904_; 
v_val_903_ = lean_ctor_get(v___x_902_, 0);
lean_inc(v_val_903_);
lean_dec_ref_known(v___x_902_, 1);
v___x_904_ = lean_unbox_uint32(v_val_903_);
lean_dec(v_val_903_);
v___y_843_ = v___x_904_;
goto v___jp_842_;
}
}
}
else
{
lean_inc(v_startInclusive_750_);
lean_inc_ref(v_str_749_);
lean_del_object(v___x_740_);
goto v___jp_815_;
}
}
v___jp_905_:
{
uint32_t v___x_906_; 
v___x_906_ = 65;
v___y_896_ = v___x_906_;
goto v___jp_895_;
}
}
}
}
else
{
lean_object* v___x_915_; 
lean_dec_ref_known(v_tail_703_, 2);
lean_dec_ref_known(v___x_702_, 2);
v___x_915_ = lean_box(0);
return v___x_915_;
}
}
}
else
{
lean_object* v___x_916_; 
lean_dec(v___x_702_);
v___x_916_ = lean_box(0);
return v___x_916_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_DateTime_ofString_x3f_spec__1(lean_object* v_dt_917_, lean_object* v___x_918_, lean_object* v___x_919_, lean_object* v_inst_920_, lean_object* v_R_921_, lean_object* v_a_922_, lean_object* v_b_923_){
_start:
{
lean_object* v___x_924_; 
v___x_924_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_DateTime_ofString_x3f_spec__1___redArg(v_dt_917_, v___x_918_, v___x_919_, v_a_922_, v_b_923_);
return v___x_924_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_DateTime_ofString_x3f_spec__1___boxed(lean_object* v_dt_925_, lean_object* v___x_926_, lean_object* v___x_927_, lean_object* v_inst_928_, lean_object* v_R_929_, lean_object* v_a_930_, lean_object* v_b_931_){
_start:
{
lean_object* v_res_932_; 
v_res_932_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_DateTime_ofString_x3f_spec__1(v_dt_925_, v___x_926_, v___x_927_, v_inst_928_, v_R_929_, v_a_930_, v_b_931_);
lean_dec_ref(v___x_926_);
return v_res_932_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_DateTime_ofString_x3f_spec__4(lean_object* v_head_933_, lean_object* v_inst_934_, lean_object* v_R_935_, lean_object* v_a_936_, lean_object* v_b_937_){
_start:
{
lean_object* v___x_938_; 
v___x_938_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_DateTime_ofString_x3f_spec__4___redArg(v_head_933_, v_a_936_, v_b_937_);
return v___x_938_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_DateTime_ofString_x3f_spec__4___boxed(lean_object* v_head_939_, lean_object* v_inst_940_, lean_object* v_R_941_, lean_object* v_a_942_, lean_object* v_b_943_){
_start:
{
lean_object* v_res_944_; 
v_res_944_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_DateTime_ofString_x3f_spec__4(v_head_939_, v_inst_940_, v_R_941_, v_a_942_, v_b_943_);
lean_dec_ref(v_head_939_);
return v_res_944_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_DateTime_ofString_x3f_spec__6(lean_object* v_head_945_, lean_object* v_inst_946_, lean_object* v_R_947_, lean_object* v_a_948_, lean_object* v_b_949_){
_start:
{
lean_object* v___x_950_; 
v___x_950_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_DateTime_ofString_x3f_spec__6___redArg(v_head_945_, v_a_948_, v_b_949_);
return v___x_950_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_DateTime_ofString_x3f_spec__6___boxed(lean_object* v_head_951_, lean_object* v_inst_952_, lean_object* v_R_953_, lean_object* v_a_954_, lean_object* v_b_955_){
_start:
{
lean_object* v_res_956_; 
v_res_956_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00Lake_Toml_DateTime_ofString_x3f_spec__6(v_head_951_, v_inst_952_, v_R_953_, v_a_954_, v_b_955_);
lean_dec_ref(v_head_951_);
return v_res_956_;
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_Toml_DateTime_ofString_x3f_spec__2_spec__2___flat(lean_object* v_str_957_, lean_object* v_startInclusive_958_, lean_object* v_endExclusive_959_, lean_object* v_inst_960_, lean_object* v_R_961_, lean_object* v_a_962_, uint8_t v_b_963_, lean_object* v_c_964_){
_start:
{
uint8_t v___x_965_; 
v___x_965_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_Toml_DateTime_ofString_x3f_spec__2_spec__2___flat___redArg(v_str_957_, v_startInclusive_958_, v_endExclusive_959_, v_a_962_, v_b_963_);
return v___x_965_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_Toml_DateTime_ofString_x3f_spec__2_spec__2___flat___boxed(lean_object* v_str_966_, lean_object* v_startInclusive_967_, lean_object* v_endExclusive_968_, lean_object* v_inst_969_, lean_object* v_R_970_, lean_object* v_a_971_, lean_object* v_b_972_, lean_object* v_c_973_){
_start:
{
uint8_t v_b_boxed_974_; uint8_t v_res_975_; lean_object* v_r_976_; 
v_b_boxed_974_ = lean_unbox(v_b_972_);
v_res_975_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_Toml_DateTime_ofString_x3f_spec__2_spec__2___flat(v_str_966_, v_startInclusive_967_, v_endExclusive_968_, v_inst_969_, v_R_970_, v_a_971_, v_b_boxed_974_, v_c_973_);
lean_dec(v_endExclusive_968_);
lean_dec(v_startInclusive_967_);
lean_dec_ref(v_str_966_);
v_r_976_ = lean_box(v_res_975_);
return v_r_976_;
}
}
LEAN_EXPORT uint8_t l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_Toml_DateTime_ofString_x3f_spec__2_spec__2(lean_object* v_s_977_, lean_object* v_inst_978_, lean_object* v_R_979_, lean_object* v_a_980_, uint8_t v_b_981_, lean_object* v_c_982_){
_start:
{
lean_object* v___f_983_; lean_object* v___f_984_; lean_object* v___f_985_; uint8_t v___x_986_; 
v___f_983_ = lean_ctor_get(v_s_977_, 0);
v___f_984_ = lean_ctor_get(v_s_977_, 1);
v___f_985_ = lean_ctor_get(v_s_977_, 2);
v___x_986_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_Toml_DateTime_ofString_x3f_spec__2_spec__2___flat___redArg(v___f_983_, v___f_984_, v___f_985_, v_a_980_, v_b_981_);
return v___x_986_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_Toml_DateTime_ofString_x3f_spec__2_spec__2___boxed(lean_object* v_s_987_, lean_object* v_inst_988_, lean_object* v_R_989_, lean_object* v_a_990_, lean_object* v_b_991_, lean_object* v_c_992_){
_start:
{
uint8_t v_b_boxed_993_; uint8_t v_res_994_; lean_object* v_r_995_; 
v_b_boxed_993_ = lean_unbox(v_b_991_);
v_res_994_ = l_WellFounded_opaqueFix_u2083___at___00String_Slice_contains___at___00Lake_Toml_DateTime_ofString_x3f_spec__2_spec__2(v_s_987_, v_inst_988_, v_R_989_, v_a_990_, v_b_boxed_993_, v_c_992_);
lean_dec_ref(v_s_987_);
v_r_995_ = lean_box(v_res_994_);
return v_r_995_;
}
}
LEAN_EXPORT lean_object* l_Lake_Toml_DateTime_toString(lean_object* v_dt_1000_){
_start:
{
switch(lean_obj_tag(v_dt_1000_))
{
case 0:
{
lean_object* v_offset_x3f_1001_; 
v_offset_x3f_1001_ = lean_ctor_get(v_dt_1000_, 2);
if (lean_obj_tag(v_offset_x3f_1001_) == 1)
{
lean_object* v_val_1002_; lean_object* v_fst_1003_; uint8_t v___x_1004_; 
v_val_1002_ = lean_ctor_get(v_offset_x3f_1001_, 0);
v_fst_1003_ = lean_ctor_get(v_val_1002_, 0);
v___x_1004_ = lean_unbox(v_fst_1003_);
if (v___x_1004_ == 0)
{
lean_object* v_snd_1005_; lean_object* v_date_1006_; lean_object* v_time_1007_; lean_object* v_hour_1008_; lean_object* v_minute_1009_; lean_object* v___x_1010_; lean_object* v___x_1011_; lean_object* v___x_1012_; lean_object* v___x_1013_; lean_object* v___x_1014_; lean_object* v___x_1015_; lean_object* v___x_1016_; lean_object* v___x_1017_; lean_object* v___x_1018_; lean_object* v___x_1019_; lean_object* v___x_1020_; lean_object* v___x_1021_; lean_object* v___x_1022_; lean_object* v___x_1023_; 
v_snd_1005_ = lean_ctor_get(v_val_1002_, 1);
lean_inc(v_snd_1005_);
v_date_1006_ = lean_ctor_get(v_dt_1000_, 0);
lean_inc_ref(v_date_1006_);
v_time_1007_ = lean_ctor_get(v_dt_1000_, 1);
lean_inc_ref(v_time_1007_);
lean_dec_ref_known(v_dt_1000_, 3);
v_hour_1008_ = lean_ctor_get(v_snd_1005_, 0);
lean_inc(v_hour_1008_);
v_minute_1009_ = lean_ctor_get(v_snd_1005_, 1);
lean_inc(v_minute_1009_);
lean_dec(v_snd_1005_);
v___x_1010_ = l_Lake_Date_toString(v_date_1006_);
v___x_1011_ = ((lean_object*)(l_Lake_Toml_DateTime_toString___closed__0));
v___x_1012_ = lean_string_append(v___x_1010_, v___x_1011_);
v___x_1013_ = l_Lake_Toml_Time_toString(v_time_1007_);
v___x_1014_ = lean_string_append(v___x_1012_, v___x_1013_);
lean_dec_ref(v___x_1013_);
v___x_1015_ = ((lean_object*)(l_Lake_Toml_DateTime_toString___closed__1));
v___x_1016_ = lean_string_append(v___x_1014_, v___x_1015_);
v___x_1017_ = lean_unsigned_to_nat(2u);
v___x_1018_ = l_Lake_zpad(v_hour_1008_, v___x_1017_);
v___x_1019_ = lean_string_append(v___x_1016_, v___x_1018_);
lean_dec_ref(v___x_1018_);
v___x_1020_ = ((lean_object*)(l_Lake_Toml_Time_toString___closed__0));
v___x_1021_ = lean_string_append(v___x_1019_, v___x_1020_);
v___x_1022_ = l_Lake_zpad(v_minute_1009_, v___x_1017_);
v___x_1023_ = lean_string_append(v___x_1021_, v___x_1022_);
lean_dec_ref(v___x_1022_);
return v___x_1023_;
}
else
{
lean_object* v_snd_1024_; lean_object* v_date_1025_; lean_object* v_time_1026_; lean_object* v_hour_1027_; lean_object* v_minute_1028_; lean_object* v___x_1029_; lean_object* v___x_1030_; lean_object* v___x_1031_; lean_object* v___x_1032_; lean_object* v___x_1033_; lean_object* v___x_1034_; lean_object* v___x_1035_; lean_object* v___x_1036_; lean_object* v___x_1037_; lean_object* v___x_1038_; lean_object* v___x_1039_; lean_object* v___x_1040_; lean_object* v___x_1041_; lean_object* v___x_1042_; 
v_snd_1024_ = lean_ctor_get(v_val_1002_, 1);
lean_inc(v_snd_1024_);
v_date_1025_ = lean_ctor_get(v_dt_1000_, 0);
lean_inc_ref(v_date_1025_);
v_time_1026_ = lean_ctor_get(v_dt_1000_, 1);
lean_inc_ref(v_time_1026_);
lean_dec_ref_known(v_dt_1000_, 3);
v_hour_1027_ = lean_ctor_get(v_snd_1024_, 0);
lean_inc(v_hour_1027_);
v_minute_1028_ = lean_ctor_get(v_snd_1024_, 1);
lean_inc(v_minute_1028_);
lean_dec(v_snd_1024_);
v___x_1029_ = l_Lake_Date_toString(v_date_1025_);
v___x_1030_ = ((lean_object*)(l_Lake_Toml_DateTime_toString___closed__0));
v___x_1031_ = lean_string_append(v___x_1029_, v___x_1030_);
v___x_1032_ = l_Lake_Toml_Time_toString(v_time_1026_);
v___x_1033_ = lean_string_append(v___x_1031_, v___x_1032_);
lean_dec_ref(v___x_1032_);
v___x_1034_ = ((lean_object*)(l_Lake_Toml_DateTime_toString___closed__2));
v___x_1035_ = lean_string_append(v___x_1033_, v___x_1034_);
v___x_1036_ = lean_unsigned_to_nat(2u);
v___x_1037_ = l_Lake_zpad(v_hour_1027_, v___x_1036_);
v___x_1038_ = lean_string_append(v___x_1035_, v___x_1037_);
lean_dec_ref(v___x_1037_);
v___x_1039_ = ((lean_object*)(l_Lake_Toml_Time_toString___closed__0));
v___x_1040_ = lean_string_append(v___x_1038_, v___x_1039_);
v___x_1041_ = l_Lake_zpad(v_minute_1028_, v___x_1036_);
v___x_1042_ = lean_string_append(v___x_1040_, v___x_1041_);
lean_dec_ref(v___x_1041_);
return v___x_1042_;
}
}
else
{
lean_object* v_date_1043_; lean_object* v_time_1044_; lean_object* v___x_1045_; lean_object* v___x_1046_; lean_object* v___x_1047_; lean_object* v___x_1048_; lean_object* v___x_1049_; lean_object* v___x_1050_; lean_object* v___x_1051_; 
v_date_1043_ = lean_ctor_get(v_dt_1000_, 0);
lean_inc_ref(v_date_1043_);
v_time_1044_ = lean_ctor_get(v_dt_1000_, 1);
lean_inc_ref(v_time_1044_);
lean_dec_ref_known(v_dt_1000_, 3);
v___x_1045_ = l_Lake_Date_toString(v_date_1043_);
v___x_1046_ = ((lean_object*)(l_Lake_Toml_DateTime_toString___closed__0));
v___x_1047_ = lean_string_append(v___x_1045_, v___x_1046_);
v___x_1048_ = l_Lake_Toml_Time_toString(v_time_1044_);
v___x_1049_ = lean_string_append(v___x_1047_, v___x_1048_);
lean_dec_ref(v___x_1048_);
v___x_1050_ = ((lean_object*)(l_Lake_Toml_DateTime_toString___closed__3));
v___x_1051_ = lean_string_append(v___x_1049_, v___x_1050_);
return v___x_1051_;
}
}
case 1:
{
lean_object* v_date_1052_; lean_object* v_time_1053_; lean_object* v___x_1054_; lean_object* v___x_1055_; lean_object* v___x_1056_; lean_object* v___x_1057_; lean_object* v___x_1058_; 
v_date_1052_ = lean_ctor_get(v_dt_1000_, 0);
lean_inc_ref(v_date_1052_);
v_time_1053_ = lean_ctor_get(v_dt_1000_, 1);
lean_inc_ref(v_time_1053_);
lean_dec_ref_known(v_dt_1000_, 2);
v___x_1054_ = l_Lake_Date_toString(v_date_1052_);
v___x_1055_ = ((lean_object*)(l_Lake_Toml_DateTime_toString___closed__0));
v___x_1056_ = lean_string_append(v___x_1054_, v___x_1055_);
v___x_1057_ = l_Lake_Toml_Time_toString(v_time_1053_);
v___x_1058_ = lean_string_append(v___x_1056_, v___x_1057_);
lean_dec_ref(v___x_1057_);
return v___x_1058_;
}
case 2:
{
lean_object* v_date_1059_; lean_object* v___x_1060_; 
v_date_1059_ = lean_ctor_get(v_dt_1000_, 0);
lean_inc_ref(v_date_1059_);
lean_dec_ref_known(v_dt_1000_, 1);
v___x_1060_ = l_Lake_Date_toString(v_date_1059_);
return v___x_1060_;
}
default: 
{
lean_object* v_time_1061_; lean_object* v___x_1062_; 
v_time_1061_ = lean_ctor_get(v_dt_1000_, 0);
lean_inc_ref(v_time_1061_);
lean_dec_ref_known(v_dt_1000_, 1);
v___x_1062_ = l_Lake_Toml_Time_toString(v_time_1061_);
return v___x_1062_;
}
}
}
}
lean_object* runtime_initialize_Lake_Util_Date(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_String(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Search(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Iterators_Consumers_Collect(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Iterators_Consumers_Loop(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_ToString_Macro(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Toml_Data_DateTime(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Lake_Util_Date(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_String(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Search(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Iterators_Consumers_Collect(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Iterators_Consumers_Loop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_ToString_Macro(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lake_Toml_instInhabitedDateTime_default = _init_l_Lake_Toml_instInhabitedDateTime_default();
lean_mark_persistent(l_Lake_Toml_instInhabitedDateTime_default);
l_Lake_Toml_instInhabitedDateTime = _init_l_Lake_Toml_instInhabitedDateTime();
lean_mark_persistent(l_Lake_Toml_instInhabitedDateTime);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Toml_Data_DateTime(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lake_Util_Date(uint8_t builtin);
lean_object* initialize_Lake_Util_String(uint8_t builtin);
lean_object* initialize_Init_Data_String_Search(uint8_t builtin);
lean_object* initialize_Init_Data_Iterators_Consumers_Collect(uint8_t builtin);
lean_object* initialize_Init_Data_Iterators_Consumers_Loop(uint8_t builtin);
lean_object* initialize_Init_Data_ToString_Macro(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Toml_Data_DateTime(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lake_Util_Date(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_String(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Search(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Iterators_Consumers_Collect(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Iterators_Consumers_Loop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_ToString_Macro(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Toml_Data_DateTime(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Toml_Data_DateTime(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Toml_Data_DateTime(builtin);
}
#ifdef __cplusplus
}
#endif
