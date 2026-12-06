// Lean compiler output
// Module: Lean.Data.Json.Basic
// Imports: public import Init.Data.Range public import Init.Data.OfScientific public import Init.Data.Hashable public import Std.Data.TreeMap.Raw.Basic public import Init.Data.Ord.String import Init.Data.Range.Polymorphic.Iterators import Init.Data.Range.Polymorphic.Nat import Init.Data.String.Substring import Init.Data.ToString.Macro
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
lean_object* lean_nat_mod(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
size_t lean_usize_add(size_t, size_t);
uint8_t lean_string_dec_lt(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* lean_string_length(lean_object*);
lean_object* lean_nat_to_int(lean_object*);
uint8_t lean_string_compare(lean_object*, lean_object*);
uint8_t lean_int_dec_eq(lean_object*, lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
uint64_t lean_uint64_mix_hash(uint64_t, uint64_t);
uint64_t lean_uint64_of_nat(lean_object*);
uint8_t lean_int_dec_lt(lean_object*, lean_object*);
lean_object* lean_nat_abs(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_float_to_string(double);
lean_object* l_Lean_Syntax_decodeScientificLitVal_x3f(lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* lean_nat_pow(lean_object*, lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
uint64_t lean_string_hash(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* l_Substring_Raw_nextn___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_string_utf8_prev(lean_object*, lean_object*);
uint32_t lean_string_utf8_get(lean_object*, lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* lean_string_utf8_extract(lean_object*, lean_object*, lean_object*);
lean_object* l_Int_repr(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_int_add(lean_object*, lean_object*);
lean_object* lean_int_sub(lean_object*, lean_object*);
uint8_t lean_int_dec_le(lean_object*, lean_object*);
lean_object* lean_int_neg(lean_object*);
double l_Float_ofScientific(lean_object*, uint8_t, lean_object*);
double lean_float_negate(double);
uint8_t lean_float_isnan(double);
uint8_t lean_float_isinf(double);
uint8_t lean_float_beq(double, double);
uint8_t lean_float_decLt(double, double);
double lean_float_of_nat(lean_object*);
lean_object* lean_int_mul(lean_object*, lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
double lean_float_mul(double, double);
LEAN_EXPORT uint8_t l_Lean_instDecidableEqJsonNumber_decEq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instDecidableEqJsonNumber_decEq___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_instDecidableEqJsonNumber(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instDecidableEqJsonNumber___boxed(lean_object*, lean_object*);
static lean_once_cell_t l_Lean_instHashableJsonNumber_hash___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instHashableJsonNumber_hash___closed__0;
LEAN_EXPORT uint64_t l_Lean_instHashableJsonNumber_hash(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instHashableJsonNumber_hash___boxed(lean_object*);
static const lean_closure_object l_Lean_instHashableJsonNumber___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instHashableJsonNumber_hash___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instHashableJsonNumber___closed__0 = (const lean_object*)&l_Lean_instHashableJsonNumber___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instHashableJsonNumber = (const lean_object*)&l_Lean_instHashableJsonNumber___closed__0_value;
LEAN_EXPORT lean_object* l_Nat_cast___at___00Lean_JsonNumber_fromNat_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonNumber_fromNat(lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonNumber_fromInt(lean_object*);
static const lean_closure_object l_Lean_JsonNumber_instCoeNat___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_JsonNumber_fromNat, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_JsonNumber_instCoeNat___closed__0 = (const lean_object*)&l_Lean_JsonNumber_instCoeNat___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_JsonNumber_instCoeNat = (const lean_object*)&l_Lean_JsonNumber_instCoeNat___closed__0_value;
static const lean_closure_object l_Lean_JsonNumber_instCoeInt___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_JsonNumber_fromInt, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_JsonNumber_instCoeInt___closed__0 = (const lean_object*)&l_Lean_JsonNumber_instCoeInt___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_JsonNumber_instCoeInt = (const lean_object*)&l_Lean_JsonNumber_instCoeInt___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_JsonNumber_instOfNat(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Json_Basic_0__Lean_JsonNumber_countDigits_loop(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Json_Basic_0__Lean_JsonNumber_countDigits(lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_JsonNumber_normalize_spec__0___redArg___usize(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_JsonNumber_normalize_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_JsonNumber_normalize_spec__0___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_JsonNumber_normalize_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_JsonNumber_normalize___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_JsonNumber_normalize___closed__0;
static lean_once_cell_t l_Lean_JsonNumber_normalize___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_JsonNumber_normalize___closed__1;
static lean_once_cell_t l_Lean_JsonNumber_normalize___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_JsonNumber_normalize___closed__2;
static lean_once_cell_t l_Lean_JsonNumber_normalize___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_JsonNumber_normalize___closed__3;
LEAN_EXPORT lean_object* l_Lean_JsonNumber_normalize(lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_JsonNumber_normalize_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_JsonNumber_normalize_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_JsonNumber_lt(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonNumber_lt___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonNumber_ltProp;
LEAN_EXPORT uint8_t l_Lean_JsonNumber_instDecidableLt(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonNumber_instDecidableLt___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_JsonNumber_instOrd___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonNumber_instOrd___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_JsonNumber_instOrd___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_JsonNumber_instOrd___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_JsonNumber_instOrd___closed__0 = (const lean_object*)&l_Lean_JsonNumber_instOrd___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_JsonNumber_instOrd = (const lean_object*)&l_Lean_JsonNumber_instOrd___closed__0_value;
LEAN_EXPORT lean_object* l_Substring_Raw_takeRightWhileAux___at___00Lean_JsonNumber_toString_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_takeRightWhileAux___at___00Lean_JsonNumber_toString_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_JsonNumber_toString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "."};
static const lean_object* l_Lean_JsonNumber_toString___closed__0 = (const lean_object*)&l_Lean_JsonNumber_toString___closed__0_value;
static const lean_string_object l_Lean_JsonNumber_toString___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "e"};
static const lean_object* l_Lean_JsonNumber_toString___closed__1 = (const lean_object*)&l_Lean_JsonNumber_toString___closed__1_value;
static const lean_string_object l_Lean_JsonNumber_toString___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lean_JsonNumber_toString___closed__2 = (const lean_object*)&l_Lean_JsonNumber_toString___closed__2_value;
static lean_once_cell_t l_Lean_JsonNumber_toString___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_JsonNumber_toString___closed__3;
static const lean_string_object l_Lean_JsonNumber_toString___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "-"};
static const lean_object* l_Lean_JsonNumber_toString___closed__4 = (const lean_object*)&l_Lean_JsonNumber_toString___closed__4_value;
static const lean_string_object l_Lean_JsonNumber_toString___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "0"};
static const lean_object* l_Lean_JsonNumber_toString___closed__5 = (const lean_object*)&l_Lean_JsonNumber_toString___closed__5_value;
LEAN_EXPORT lean_object* l_Lean_JsonNumber_toString(lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonNumber_shiftl(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonNumber_shiftl___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonNumber_shiftr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonNumber_shiftr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_JsonNumber_instToString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_JsonNumber_toString, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_JsonNumber_instToString___closed__0 = (const lean_object*)&l_Lean_JsonNumber_instToString___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_JsonNumber_instToString = (const lean_object*)&l_Lean_JsonNumber_instToString___closed__0_value;
static const lean_string_object l_Lean_JsonNumber_instRepr___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 1, .m_data = "⟨"};
static const lean_object* l_Lean_JsonNumber_instRepr___lam__0___closed__0 = (const lean_object*)&l_Lean_JsonNumber_instRepr___lam__0___closed__0_value;
static const lean_string_object l_Lean_JsonNumber_instRepr___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ","};
static const lean_object* l_Lean_JsonNumber_instRepr___lam__0___closed__1 = (const lean_object*)&l_Lean_JsonNumber_instRepr___lam__0___closed__1_value;
static const lean_ctor_object l_Lean_JsonNumber_instRepr___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_JsonNumber_instRepr___lam__0___closed__1_value)}};
static const lean_object* l_Lean_JsonNumber_instRepr___lam__0___closed__2 = (const lean_object*)&l_Lean_JsonNumber_instRepr___lam__0___closed__2_value;
static const lean_string_object l_Lean_JsonNumber_instRepr___lam__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 1, .m_data = "⟩"};
static const lean_object* l_Lean_JsonNumber_instRepr___lam__0___closed__3 = (const lean_object*)&l_Lean_JsonNumber_instRepr___lam__0___closed__3_value;
static lean_once_cell_t l_Lean_JsonNumber_instRepr___lam__0___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_JsonNumber_instRepr___lam__0___closed__4;
static lean_once_cell_t l_Lean_JsonNumber_instRepr___lam__0___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_JsonNumber_instRepr___lam__0___closed__5;
static const lean_ctor_object l_Lean_JsonNumber_instRepr___lam__0___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_JsonNumber_instRepr___lam__0___closed__0_value)}};
static const lean_object* l_Lean_JsonNumber_instRepr___lam__0___closed__6 = (const lean_object*)&l_Lean_JsonNumber_instRepr___lam__0___closed__6_value;
static const lean_ctor_object l_Lean_JsonNumber_instRepr___lam__0___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_JsonNumber_instRepr___lam__0___closed__3_value)}};
static const lean_object* l_Lean_JsonNumber_instRepr___lam__0___closed__7 = (const lean_object*)&l_Lean_JsonNumber_instRepr___lam__0___closed__7_value;
LEAN_EXPORT lean_object* l_Lean_JsonNumber_instRepr___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonNumber_instRepr___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_JsonNumber_instRepr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_JsonNumber_instRepr___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_JsonNumber_instRepr___closed__0 = (const lean_object*)&l_Lean_JsonNumber_instRepr___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_JsonNumber_instRepr = (const lean_object*)&l_Lean_JsonNumber_instRepr___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_JsonNumber_instOfScientific___lam__0(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonNumber_instOfScientific___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_JsonNumber_instOfScientific___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_JsonNumber_instOfScientific___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_JsonNumber_instOfScientific___closed__0 = (const lean_object*)&l_Lean_JsonNumber_instOfScientific___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_JsonNumber_instOfScientific = (const lean_object*)&l_Lean_JsonNumber_instOfScientific___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_JsonNumber_instNeg___lam__0(lean_object*);
static const lean_closure_object l_Lean_JsonNumber_instNeg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_JsonNumber_instNeg___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_JsonNumber_instNeg___closed__0 = (const lean_object*)&l_Lean_JsonNumber_instNeg___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_JsonNumber_instNeg = (const lean_object*)&l_Lean_JsonNumber_instNeg___closed__0_value;
static lean_once_cell_t l_Lean_JsonNumber_instInhabited___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_JsonNumber_instInhabited___closed__0;
LEAN_EXPORT lean_object* l_Lean_JsonNumber_instInhabited;
static lean_once_cell_t l_Lean_JsonNumber_toFloat___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static double l_Lean_JsonNumber_toFloat___closed__0;
static lean_once_cell_t l_Lean_JsonNumber_toFloat___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static double l_Lean_JsonNumber_toFloat___closed__1;
LEAN_EXPORT double l_Lean_JsonNumber_toFloat(lean_object*);
LEAN_EXPORT lean_object* l_Lean_JsonNumber_toFloat___boxed(lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Data_Json_Basic_0__Lean_JsonNumber_fromPositiveFloat_x21_spec__0(lean_object*);
static const lean_string_object l___private_Lean_Data_Json_Basic_0__Lean_JsonNumber_fromPositiveFloat_x21___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "Lean.Data.Json.Basic"};
static const lean_object* l___private_Lean_Data_Json_Basic_0__Lean_JsonNumber_fromPositiveFloat_x21___closed__0 = (const lean_object*)&l___private_Lean_Data_Json_Basic_0__Lean_JsonNumber_fromPositiveFloat_x21___closed__0_value;
static const lean_string_object l___private_Lean_Data_Json_Basic_0__Lean_JsonNumber_fromPositiveFloat_x21___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 67, .m_capacity = 67, .m_length = 66, .m_data = "_private.Lean.Data.Json.Basic.0.Lean.JsonNumber.fromPositiveFloat!"};
static const lean_object* l___private_Lean_Data_Json_Basic_0__Lean_JsonNumber_fromPositiveFloat_x21___closed__1 = (const lean_object*)&l___private_Lean_Data_Json_Basic_0__Lean_JsonNumber_fromPositiveFloat_x21___closed__1_value;
static const lean_string_object l___private_Lean_Data_Json_Basic_0__Lean_JsonNumber_fromPositiveFloat_x21___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "Failed to parse "};
static const lean_object* l___private_Lean_Data_Json_Basic_0__Lean_JsonNumber_fromPositiveFloat_x21___closed__2 = (const lean_object*)&l___private_Lean_Data_Json_Basic_0__Lean_JsonNumber_fromPositiveFloat_x21___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_Data_Json_Basic_0__Lean_JsonNumber_fromPositiveFloat_x21(double);
LEAN_EXPORT lean_object* l___private_Lean_Data_Json_Basic_0__Lean_JsonNumber_fromPositiveFloat_x21___boxed(lean_object*);
static lean_once_cell_t l_Lean_JsonNumber_fromFloat_x3f___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static double l_Lean_JsonNumber_fromFloat_x3f___closed__0;
static lean_once_cell_t l_Lean_JsonNumber_fromFloat_x3f___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_JsonNumber_fromFloat_x3f___closed__1;
static lean_once_cell_t l_Lean_JsonNumber_fromFloat_x3f___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static double l_Lean_JsonNumber_fromFloat_x3f___closed__2;
static const lean_string_object l_Lean_JsonNumber_fromFloat_x3f___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "-Infinity"};
static const lean_object* l_Lean_JsonNumber_fromFloat_x3f___closed__3 = (const lean_object*)&l_Lean_JsonNumber_fromFloat_x3f___closed__3_value;
static const lean_ctor_object l_Lean_JsonNumber_fromFloat_x3f___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_JsonNumber_fromFloat_x3f___closed__3_value)}};
static const lean_object* l_Lean_JsonNumber_fromFloat_x3f___closed__4 = (const lean_object*)&l_Lean_JsonNumber_fromFloat_x3f___closed__4_value;
static const lean_string_object l_Lean_JsonNumber_fromFloat_x3f___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "Infinity"};
static const lean_object* l_Lean_JsonNumber_fromFloat_x3f___closed__5 = (const lean_object*)&l_Lean_JsonNumber_fromFloat_x3f___closed__5_value;
static const lean_ctor_object l_Lean_JsonNumber_fromFloat_x3f___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_JsonNumber_fromFloat_x3f___closed__5_value)}};
static const lean_object* l_Lean_JsonNumber_fromFloat_x3f___closed__6 = (const lean_object*)&l_Lean_JsonNumber_fromFloat_x3f___closed__6_value;
static const lean_string_object l_Lean_JsonNumber_fromFloat_x3f___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "NaN"};
static const lean_object* l_Lean_JsonNumber_fromFloat_x3f___closed__7 = (const lean_object*)&l_Lean_JsonNumber_fromFloat_x3f___closed__7_value;
static const lean_ctor_object l_Lean_JsonNumber_fromFloat_x3f___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_JsonNumber_fromFloat_x3f___closed__7_value)}};
static const lean_object* l_Lean_JsonNumber_fromFloat_x3f___closed__8 = (const lean_object*)&l_Lean_JsonNumber_fromFloat_x3f___closed__8_value;
LEAN_EXPORT lean_object* l_Lean_JsonNumber_fromFloat_x3f(double);
LEAN_EXPORT lean_object* l_Lean_JsonNumber_fromFloat_x3f___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_strLt(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_strLt___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_null_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_null_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_bool_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_bool_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_num_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_num_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_str_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_str_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_arr_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_arr_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_obj_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_obj_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedJson_default;
LEAN_EXPORT lean_object* l_Lean_instInhabitedJson;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Data_Json_Basic_0__Lean_Json_beq_x27_spec__1_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Data_Json_Basic_0__Lean_Json_beq_x27_spec__1_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Lean_Data_Json_Basic_0__Lean_Json_beq_x27_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Lean_Data_Json_Basic_0__Lean_Json_beq_x27_spec__2___redArg___boxed(lean_object*, lean_object*);
static const lean_ctor_object l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lean_Data_Json_Basic_0__Lean_Json_beq_x27_spec__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lean_Data_Json_Basic_0__Lean_Json_beq_x27_spec__3___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lean_Data_Json_Basic_0__Lean_Json_beq_x27_spec__3___closed__0_value;
static const lean_ctor_object l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lean_Data_Json_Basic_0__Lean_Json_beq_x27_spec__3___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lean_Data_Json_Basic_0__Lean_Json_beq_x27_spec__3___closed__1 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lean_Data_Json_Basic_0__Lean_Json_beq_x27_spec__3___closed__1_value;
static const lean_ctor_object l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lean_Data_Json_Basic_0__Lean_Json_beq_x27_spec__3___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lean_Data_Json_Basic_0__Lean_Json_beq_x27_spec__3___closed__1_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lean_Data_Json_Basic_0__Lean_Json_beq_x27_spec__3___closed__2 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lean_Data_Json_Basic_0__Lean_Json_beq_x27_spec__3___closed__2_value;
static const lean_ctor_object l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lean_Data_Json_Basic_0__Lean_Json_beq_x27_spec__3___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lean_Data_Json_Basic_0__Lean_Json_beq_x27_spec__3___closed__2_value)}};
static const lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lean_Data_Json_Basic_0__Lean_Json_beq_x27_spec__3___closed__3 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lean_Data_Json_Basic_0__Lean_Json_beq_x27_spec__3___closed__3_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lean_Data_Json_Basic_0__Lean_Json_beq_x27_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_Data_Json_Basic_0__Lean_Json_beq_x27(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00__private_Lean_Data_Json_Basic_0__Lean_Json_beq_x27_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00__private_Lean_Data_Json_Basic_0__Lean_Json_beq_x27_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lean_Data_Json_Basic_0__Lean_Json_beq_x27_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Json_Basic_0__Lean_Json_beq_x27___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00__private_Lean_Data_Json_Basic_0__Lean_Json_beq_x27_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00__private_Lean_Data_Json_Basic_0__Lean_Json_beq_x27_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Data_Json_Basic_0__Lean_Json_beq_x27_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Data_Json_Basic_0__Lean_Json_beq_x27_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Lean_Data_Json_Basic_0__Lean_Json_beq_x27_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Lean_Data_Json_Basic_0__Lean_Json_beq_x27_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Json_instBEq___private__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_instBEq___private__1___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Json_instBEq___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Json_instBEq___private__1___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Json_instBEq___closed__0 = (const lean_object*)&l_Lean_Json_instBEq___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Json_instBEq = (const lean_object*)&l_Lean_Json_instBEq___closed__0_value;
LEAN_EXPORT uint64_t l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_Json_Basic_0__Lean_Json_hash_x27_spec__0(lean_object*, size_t, size_t, uint64_t);
LEAN_EXPORT uint64_t l___private_Lean_Data_Json_Basic_0__Lean_Json_hash_x27(lean_object*);
LEAN_EXPORT uint64_t l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Data_Json_Basic_0__Lean_Json_hash_x27_spec__1_spec__1(uint64_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Data_Json_Basic_0__Lean_Json_hash_x27_spec__1_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_Json_Basic_0__Lean_Json_hash_x27_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Json_Basic_0__Lean_Json_hash_x27___boxed(lean_object*);
LEAN_EXPORT uint64_t l_Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Data_Json_Basic_0__Lean_Json_hash_x27_spec__1(uint64_t, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Data_Json_Basic_0__Lean_Json_hash_x27_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint64_t l_Lean_Json_instHashable___private__1(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_instHashable___private__1___boxed(lean_object*);
static const lean_closure_object l_Lean_Json_instHashable___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Json_instHashable___private__1___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Json_instHashable___closed__0 = (const lean_object*)&l_Lean_Json_instHashable___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Json_instHashable = (const lean_object*)&l_Lean_Json_instHashable___closed__0_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Json_mkObj_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Json_mkObj_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Json_mkObj_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_mkObj(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_mkObj___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Json_mkObj_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Json_mkObj_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Json_mkObj_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_instCoeNat___lam__0(lean_object*);
static const lean_closure_object l_Lean_Json_instCoeNat___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Json_instCoeNat___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Json_instCoeNat___closed__0 = (const lean_object*)&l_Lean_Json_instCoeNat___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Json_instCoeNat = (const lean_object*)&l_Lean_Json_instCoeNat___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Json_instCoeInt___lam__0(lean_object*);
static const lean_closure_object l_Lean_Json_instCoeInt___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Json_instCoeInt___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Json_instCoeInt___closed__0 = (const lean_object*)&l_Lean_Json_instCoeInt___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Json_instCoeInt = (const lean_object*)&l_Lean_Json_instCoeInt___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Json_instCoeString___lam__0(lean_object*);
static const lean_closure_object l_Lean_Json_instCoeString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Json_instCoeString___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Json_instCoeString___closed__0 = (const lean_object*)&l_Lean_Json_instCoeString___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Json_instCoeString = (const lean_object*)&l_Lean_Json_instCoeString___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Json_instCoeBool___lam__0(uint8_t);
LEAN_EXPORT lean_object* l_Lean_Json_instCoeBool___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lean_Json_instCoeBool___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Json_instCoeBool___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Json_instCoeBool___closed__0 = (const lean_object*)&l_Lean_Json_instCoeBool___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Json_instCoeBool = (const lean_object*)&l_Lean_Json_instCoeBool___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Json_instOfNat(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Json_isNull(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_isNull___boxed(lean_object*);
static const lean_string_object l_Lean_Json_getObj_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "object expected"};
static const lean_object* l_Lean_Json_getObj_x3f___closed__0 = (const lean_object*)&l_Lean_Json_getObj_x3f___closed__0_value;
static const lean_ctor_object l_Lean_Json_getObj_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Json_getObj_x3f___closed__0_value)}};
static const lean_object* l_Lean_Json_getObj_x3f___closed__1 = (const lean_object*)&l_Lean_Json_getObj_x3f___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Json_getObj_x3f(lean_object*);
static const lean_string_object l_Lean_Json_getArr_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "array expected"};
static const lean_object* l_Lean_Json_getArr_x3f___closed__0 = (const lean_object*)&l_Lean_Json_getArr_x3f___closed__0_value;
static const lean_ctor_object l_Lean_Json_getArr_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Json_getArr_x3f___closed__0_value)}};
static const lean_object* l_Lean_Json_getArr_x3f___closed__1 = (const lean_object*)&l_Lean_Json_getArr_x3f___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Json_getArr_x3f(lean_object*);
static const lean_string_object l_Lean_Json_getStr_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "String expected"};
static const lean_object* l_Lean_Json_getStr_x3f___closed__0 = (const lean_object*)&l_Lean_Json_getStr_x3f___closed__0_value;
static const lean_ctor_object l_Lean_Json_getStr_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Json_getStr_x3f___closed__0_value)}};
static const lean_object* l_Lean_Json_getStr_x3f___closed__1 = (const lean_object*)&l_Lean_Json_getStr_x3f___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Json_getStr_x3f(lean_object*);
static const lean_string_object l_Lean_Json_getNat_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "Natural number expected"};
static const lean_object* l_Lean_Json_getNat_x3f___closed__0 = (const lean_object*)&l_Lean_Json_getNat_x3f___closed__0_value;
static const lean_ctor_object l_Lean_Json_getNat_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Json_getNat_x3f___closed__0_value)}};
static const lean_object* l_Lean_Json_getNat_x3f___closed__1 = (const lean_object*)&l_Lean_Json_getNat_x3f___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Json_getNat_x3f(lean_object*);
static const lean_string_object l_Lean_Json_getInt_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "Integer expected"};
static const lean_object* l_Lean_Json_getInt_x3f___closed__0 = (const lean_object*)&l_Lean_Json_getInt_x3f___closed__0_value;
static const lean_ctor_object l_Lean_Json_getInt_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Json_getInt_x3f___closed__0_value)}};
static const lean_object* l_Lean_Json_getInt_x3f___closed__1 = (const lean_object*)&l_Lean_Json_getInt_x3f___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Json_getInt_x3f(lean_object*);
static const lean_string_object l_Lean_Json_getBool_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "Bool expected"};
static const lean_object* l_Lean_Json_getBool_x3f___closed__0 = (const lean_object*)&l_Lean_Json_getBool_x3f___closed__0_value;
static const lean_ctor_object l_Lean_Json_getBool_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Json_getBool_x3f___closed__0_value)}};
static const lean_object* l_Lean_Json_getBool_x3f___closed__1 = (const lean_object*)&l_Lean_Json_getBool_x3f___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Json_getBool_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getBool_x3f___boxed(lean_object*);
static const lean_string_object l_Lean_Json_getNum_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "number expected"};
static const lean_object* l_Lean_Json_getNum_x3f___closed__0 = (const lean_object*)&l_Lean_Json_getNum_x3f___closed__0_value;
static const lean_ctor_object l_Lean_Json_getNum_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Json_getNum_x3f___closed__0_value)}};
static const lean_object* l_Lean_Json_getNum_x3f___closed__1 = (const lean_object*)&l_Lean_Json_getNum_x3f___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Json_getNum_x3f(lean_object*);
static const lean_string_object l_Lean_Json_getObjVal_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "property not found: "};
static const lean_object* l_Lean_Json_getObjVal_x3f___closed__0 = (const lean_object*)&l_Lean_Json_getObjVal_x3f___closed__0_value;
static const lean_ctor_object l_Lean_Json_getObjVal_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Json_getObj_x3f___closed__0_value)}};
static const lean_object* l_Lean_Json_getObjVal_x3f___closed__1 = (const lean_object*)&l_Lean_Json_getObjVal_x3f___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Json_getObjVal_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjVal_x3f___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Json_getArrVal_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "index out of bounds: "};
static const lean_object* l_Lean_Json_getArrVal_x3f___closed__0 = (const lean_object*)&l_Lean_Json_getArrVal_x3f___closed__0_value;
static const lean_ctor_object l_Lean_Json_getArrVal_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Json_getArr_x3f___closed__0_value)}};
static const lean_object* l_Lean_Json_getArrVal_x3f___closed__1 = (const lean_object*)&l_Lean_Json_getArrVal_x3f___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Json_getArrVal_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValD(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValD___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_Json_setObjVal_x21_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_setObjVal_x21_spec__0_spec__0___redArg(lean_object*);
static const lean_string_object l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_setObjVal_x21_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "Std.Data.DTreeMap.Internal.Balancing"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_setObjVal_x21_spec__0___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_setObjVal_x21_spec__0___redArg___closed__0_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_setObjVal_x21_spec__0___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "Std.DTreeMap.Internal.Impl.balanceL!"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_setObjVal_x21_spec__0___redArg___closed__1 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_setObjVal_x21_spec__0___redArg___closed__1_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_setObjVal_x21_spec__0___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "balanceL! input was not balanced"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_setObjVal_x21_spec__0___redArg___closed__2 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_setObjVal_x21_spec__0___redArg___closed__2_value;
static lean_once_cell_t l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_setObjVal_x21_spec__0___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_setObjVal_x21_spec__0___redArg___closed__3;
static lean_once_cell_t l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_setObjVal_x21_spec__0___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_setObjVal_x21_spec__0___redArg___closed__4;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_setObjVal_x21_spec__0___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "Std.DTreeMap.Internal.Impl.balanceR!"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_setObjVal_x21_spec__0___redArg___closed__5 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_setObjVal_x21_spec__0___redArg___closed__5_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_setObjVal_x21_spec__0___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "balanceR! input was not balanced"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_setObjVal_x21_spec__0___redArg___closed__6 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_setObjVal_x21_spec__0___redArg___closed__6_value;
static lean_once_cell_t l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_setObjVal_x21_spec__0___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_setObjVal_x21_spec__0___redArg___closed__7;
static lean_once_cell_t l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_setObjVal_x21_spec__0___redArg___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_setObjVal_x21_spec__0___redArg___closed__8;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_setObjVal_x21_spec__0___redArg(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Json_setObjVal_x21___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "Lean.Json.setObjVal!"};
static const lean_object* l_Lean_Json_setObjVal_x21___closed__0 = (const lean_object*)&l_Lean_Json_setObjVal_x21___closed__0_value;
static const lean_string_object l_Lean_Json_setObjVal_x21___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 36, .m_capacity = 36, .m_length = 35, .m_data = "Json.setObjVal!: not an object: {j}"};
static const lean_object* l_Lean_Json_setObjVal_x21___closed__1 = (const lean_object*)&l_Lean_Json_setObjVal_x21___closed__1_value;
static lean_once_cell_t l_Lean_Json_setObjVal_x21___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Json_setObjVal_x21___closed__2;
LEAN_EXPORT lean_object* l_Lean_Json_setObjVal_x21(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_setObjVal_x21_spec__0_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_setObjVal_x21_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Json_mergeObj_spec__0_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_mergeObj(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Json_mergeObj_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_Structured_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_Structured_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_Structured_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_Structured_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_Structured_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_Structured_arr_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_Structured_arr_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_Structured_obj_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_Structured_obj_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_instCoeArrayStructured___lam__0(lean_object*);
static const lean_closure_object l_Lean_Json_instCoeArrayStructured___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Json_instCoeArrayStructured___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Json_instCoeArrayStructured___closed__0 = (const lean_object*)&l_Lean_Json_instCoeArrayStructured___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Json_instCoeArrayStructured = (const lean_object*)&l_Lean_Json_instCoeArrayStructured___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Json_instCoeRawStringStructured___lam__0(lean_object*);
static const lean_closure_object l_Lean_Json_instCoeRawStringStructured___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Json_instCoeRawStringStructured___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Json_instCoeRawStringStructured___closed__0 = (const lean_object*)&l_Lean_Json_instCoeRawStringStructured___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Json_instCoeRawStringStructured = (const lean_object*)&l_Lean_Json_instCoeRawStringStructured___closed__0_value;
LEAN_EXPORT uint8_t l_Lean_instDecidableEqJsonNumber_decEq(lean_object* v_x_1_, lean_object* v_x_2_){
_start:
{
lean_object* v_mantissa_3_; lean_object* v_exponent_4_; lean_object* v_mantissa_5_; lean_object* v_exponent_6_; uint8_t v___x_7_; 
v_mantissa_3_ = lean_ctor_get(v_x_1_, 0);
v_exponent_4_ = lean_ctor_get(v_x_1_, 1);
v_mantissa_5_ = lean_ctor_get(v_x_2_, 0);
v_exponent_6_ = lean_ctor_get(v_x_2_, 1);
v___x_7_ = lean_int_dec_eq(v_mantissa_3_, v_mantissa_5_);
if (v___x_7_ == 0)
{
return v___x_7_;
}
else
{
uint8_t v___x_8_; 
v___x_8_ = lean_nat_dec_eq(v_exponent_4_, v_exponent_6_);
return v___x_8_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_instDecidableEqJsonNumber_decEq___boxed(lean_object* v_x_9_, lean_object* v_x_10_){
_start:
{
uint8_t v_res_11_; lean_object* v_r_12_; 
v_res_11_ = l_Lean_instDecidableEqJsonNumber_decEq(v_x_9_, v_x_10_);
lean_dec_ref(v_x_10_);
lean_dec_ref(v_x_9_);
v_r_12_ = lean_box(v_res_11_);
return v_r_12_;
}
}
LEAN_EXPORT uint8_t l_Lean_instDecidableEqJsonNumber(lean_object* v_x_13_, lean_object* v_x_14_){
_start:
{
uint8_t v___x_15_; 
v___x_15_ = l_Lean_instDecidableEqJsonNumber_decEq(v_x_13_, v_x_14_);
return v___x_15_;
}
}
LEAN_EXPORT lean_object* l_Lean_instDecidableEqJsonNumber___boxed(lean_object* v_x_16_, lean_object* v_x_17_){
_start:
{
uint8_t v_res_18_; lean_object* v_r_19_; 
v_res_18_ = l_Lean_instDecidableEqJsonNumber(v_x_16_, v_x_17_);
lean_dec_ref(v_x_17_);
lean_dec_ref(v_x_16_);
v_r_19_ = lean_box(v_res_18_);
return v_r_19_;
}
}
static lean_object* _init_l_Lean_instHashableJsonNumber_hash___closed__0(void){
_start:
{
lean_object* v_natZero_20_; lean_object* v_intZero_21_; 
v_natZero_20_ = lean_unsigned_to_nat(0u);
v_intZero_21_ = lean_nat_to_int(v_natZero_20_);
return v_intZero_21_;
}
}
LEAN_EXPORT uint64_t l_Lean_instHashableJsonNumber_hash(lean_object* v_x_22_){
_start:
{
lean_object* v_mantissa_23_; lean_object* v_exponent_24_; uint64_t v___x_25_; uint64_t v___y_27_; lean_object* v_intZero_31_; uint8_t v_isNeg_32_; 
v_mantissa_23_ = lean_ctor_get(v_x_22_, 0);
v_exponent_24_ = lean_ctor_get(v_x_22_, 1);
v___x_25_ = 0ULL;
v_intZero_31_ = lean_obj_once(&l_Lean_instHashableJsonNumber_hash___closed__0, &l_Lean_instHashableJsonNumber_hash___closed__0_once, _init_l_Lean_instHashableJsonNumber_hash___closed__0);
v_isNeg_32_ = lean_int_dec_lt(v_mantissa_23_, v_intZero_31_);
if (v_isNeg_32_ == 0)
{
lean_object* v_a_33_; lean_object* v___x_34_; lean_object* v___x_35_; uint64_t v___x_36_; 
v_a_33_ = lean_nat_abs(v_mantissa_23_);
v___x_34_ = lean_unsigned_to_nat(2u);
v___x_35_ = lean_nat_mul(v___x_34_, v_a_33_);
lean_dec(v_a_33_);
v___x_36_ = lean_uint64_of_nat(v___x_35_);
lean_dec(v___x_35_);
v___y_27_ = v___x_36_;
goto v___jp_26_;
}
else
{
lean_object* v_abs_37_; lean_object* v_one_38_; lean_object* v_a_39_; lean_object* v___x_40_; lean_object* v___x_41_; lean_object* v___x_42_; uint64_t v___x_43_; 
v_abs_37_ = lean_nat_abs(v_mantissa_23_);
v_one_38_ = lean_unsigned_to_nat(1u);
v_a_39_ = lean_nat_sub(v_abs_37_, v_one_38_);
lean_dec(v_abs_37_);
v___x_40_ = lean_unsigned_to_nat(2u);
v___x_41_ = lean_nat_mul(v___x_40_, v_a_39_);
lean_dec(v_a_39_);
v___x_42_ = lean_nat_add(v___x_41_, v_one_38_);
lean_dec(v___x_41_);
v___x_43_ = lean_uint64_of_nat(v___x_42_);
lean_dec(v___x_42_);
v___y_27_ = v___x_43_;
goto v___jp_26_;
}
v___jp_26_:
{
uint64_t v___x_28_; uint64_t v___x_29_; uint64_t v___x_30_; 
v___x_28_ = lean_uint64_mix_hash(v___x_25_, v___y_27_);
v___x_29_ = lean_uint64_of_nat(v_exponent_24_);
v___x_30_ = lean_uint64_mix_hash(v___x_28_, v___x_29_);
return v___x_30_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_instHashableJsonNumber_hash___boxed(lean_object* v_x_44_){
_start:
{
uint64_t v_res_45_; lean_object* v_r_46_; 
v_res_45_ = l_Lean_instHashableJsonNumber_hash(v_x_44_);
lean_dec_ref(v_x_44_);
v_r_46_ = lean_box_uint64(v_res_45_);
return v_r_46_;
}
}
LEAN_EXPORT lean_object* l_Nat_cast___at___00Lean_JsonNumber_fromNat_spec__0(lean_object* v_a_49_){
_start:
{
lean_object* v___x_50_; 
v___x_50_ = lean_nat_to_int(v_a_49_);
return v___x_50_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonNumber_fromNat(lean_object* v_n_51_){
_start:
{
lean_object* v___x_52_; lean_object* v___x_53_; lean_object* v___x_54_; 
v___x_52_ = lean_nat_to_int(v_n_51_);
v___x_53_ = lean_unsigned_to_nat(0u);
v___x_54_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_54_, 0, v___x_52_);
lean_ctor_set(v___x_54_, 1, v___x_53_);
return v___x_54_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonNumber_fromInt(lean_object* v_n_55_){
_start:
{
lean_object* v___x_56_; lean_object* v___x_57_; 
v___x_56_ = lean_unsigned_to_nat(0u);
v___x_57_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_57_, 0, v_n_55_);
lean_ctor_set(v___x_57_, 1, v___x_56_);
return v___x_57_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonNumber_instOfNat(lean_object* v_n_62_){
_start:
{
lean_object* v___x_63_; 
v___x_63_ = l_Lean_JsonNumber_fromNat(v_n_62_);
return v___x_63_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Json_Basic_0__Lean_JsonNumber_countDigits_loop(lean_object* v_n_64_, lean_object* v_digits_65_){
_start:
{
lean_object* v___x_66_; uint8_t v___x_67_; 
v___x_66_ = lean_unsigned_to_nat(9u);
v___x_67_ = lean_nat_dec_le(v_n_64_, v___x_66_);
if (v___x_67_ == 0)
{
lean_object* v___x_68_; lean_object* v___x_69_; lean_object* v___x_70_; lean_object* v___x_71_; 
v___x_68_ = lean_unsigned_to_nat(10u);
v___x_69_ = lean_nat_div(v_n_64_, v___x_68_);
lean_dec(v_n_64_);
v___x_70_ = lean_unsigned_to_nat(1u);
v___x_71_ = lean_nat_add(v_digits_65_, v___x_70_);
lean_dec(v_digits_65_);
v_n_64_ = v___x_69_;
v_digits_65_ = v___x_71_;
goto _start;
}
else
{
lean_dec(v_n_64_);
return v_digits_65_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Json_Basic_0__Lean_JsonNumber_countDigits(lean_object* v_n_73_){
_start:
{
lean_object* v___x_74_; lean_object* v___x_75_; 
v___x_74_ = lean_unsigned_to_nat(1u);
v___x_75_ = l___private_Lean_Data_Json_Basic_0__Lean_JsonNumber_countDigits_loop(v_n_73_, v___x_74_);
return v___x_75_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_JsonNumber_normalize_spec__0___redArg___usize(size_t v_upperBound_76_, size_t v_a_77_, lean_object* v_b_78_){
_start:
{
uint8_t v___x_79_; 
v___x_79_ = lean_usize_dec_lt(v_a_77_, v_upperBound_76_);
if (v___x_79_ == 0)
{
return v_b_78_;
}
else
{
lean_object* v___x_80_; lean_object* v___x_81_; lean_object* v___x_82_; uint8_t v___x_83_; 
v___x_80_ = lean_unsigned_to_nat(0u);
v___x_81_ = lean_unsigned_to_nat(10u);
v___x_82_ = lean_nat_mod(v_b_78_, v___x_81_);
v___x_83_ = lean_nat_dec_eq(v___x_82_, v___x_80_);
lean_dec(v___x_82_);
if (v___x_83_ == 0)
{
return v_b_78_;
}
else
{
lean_object* v___x_84_; size_t v___x_85_; size_t v___x_86_; 
v___x_84_ = lean_nat_div(v_b_78_, v___x_81_);
lean_dec(v_b_78_);
v___x_85_ = ((size_t)1ULL);
v___x_86_ = lean_usize_add(v_a_77_, v___x_85_);
v_a_77_ = v___x_86_;
v_b_78_ = v___x_84_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_JsonNumber_normalize_spec__0___redArg(lean_object* v_upperBound_88_, lean_object* v_a_89_, lean_object* v_b_90_){
_start:
{
uint8_t v___x_101_; 
v___x_101_ = lean_is_scalar(v_upperBound_88_);
if (v___x_101_ == 0)
{
goto v___jp_91_;
}
else
{
uint8_t v___x_102_; 
v___x_102_ = lean_is_scalar(v_a_89_);
if (v___x_102_ == 0)
{
goto v___jp_91_;
}
else
{
size_t v___x_103_; size_t v___x_104_; lean_object* v___x_105_; 
v___x_103_ = lean_usize_of_nat(v_upperBound_88_);
v___x_104_ = lean_usize_of_nat(v_a_89_);
lean_dec(v_a_89_);
v___x_105_ = l_WellFounded_opaqueFix_u2083___at___00Lean_JsonNumber_normalize_spec__0___redArg___usize(v___x_103_, v___x_104_, v_b_90_);
return v___x_105_;
}
}
v___jp_91_:
{
uint8_t v___x_92_; 
v___x_92_ = lean_nat_dec_lt(v_a_89_, v_upperBound_88_);
if (v___x_92_ == 0)
{
lean_dec(v_a_89_);
return v_b_90_;
}
else
{
lean_object* v___x_93_; lean_object* v___x_94_; lean_object* v___x_95_; uint8_t v___x_96_; 
v___x_93_ = lean_unsigned_to_nat(0u);
v___x_94_ = lean_unsigned_to_nat(10u);
v___x_95_ = lean_nat_mod(v_b_90_, v___x_94_);
v___x_96_ = lean_nat_dec_eq(v___x_95_, v___x_93_);
lean_dec(v___x_95_);
if (v___x_96_ == 0)
{
lean_dec(v_a_89_);
return v_b_90_;
}
else
{
lean_object* v___x_97_; lean_object* v___x_98_; lean_object* v___x_99_; 
v___x_97_ = lean_nat_div(v_b_90_, v___x_94_);
lean_dec(v_b_90_);
v___x_98_ = lean_unsigned_to_nat(1u);
v___x_99_ = lean_nat_add(v_a_89_, v___x_98_);
lean_dec(v_a_89_);
v_a_89_ = v___x_99_;
v_b_90_ = v___x_97_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_JsonNumber_normalize_spec__0___redArg___usize___boxed(lean_object* v_upperBound_106_, lean_object* v_a_107_, lean_object* v_b_108_){
_start:
{
size_t v_upperBound_742__boxed_109_; size_t v_a_boxed_110_; lean_object* v_res_111_; 
v_upperBound_742__boxed_109_ = lean_unbox_usize(v_upperBound_106_);
lean_dec(v_upperBound_106_);
v_a_boxed_110_ = lean_unbox_usize(v_a_107_);
lean_dec(v_a_107_);
v_res_111_ = l_WellFounded_opaqueFix_u2083___at___00Lean_JsonNumber_normalize_spec__0___redArg___usize(v_upperBound_742__boxed_109_, v_a_boxed_110_, v_b_108_);
return v_res_111_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_JsonNumber_normalize_spec__0___redArg___boxed(lean_object* v_upperBound_112_, lean_object* v_a_113_, lean_object* v_b_114_){
_start:
{
lean_object* v_res_115_; 
v_res_115_ = l_WellFounded_opaqueFix_u2083___at___00Lean_JsonNumber_normalize_spec__0___redArg(v_upperBound_112_, v_a_113_, v_b_114_);
lean_dec(v_upperBound_112_);
return v_res_115_;
}
}
static lean_object* _init_l_Lean_JsonNumber_normalize___closed__0(void){
_start:
{
lean_object* v___x_116_; lean_object* v___x_117_; 
v___x_116_ = lean_unsigned_to_nat(1u);
v___x_117_ = lean_nat_to_int(v___x_116_);
return v___x_117_;
}
}
static lean_object* _init_l_Lean_JsonNumber_normalize___closed__1(void){
_start:
{
lean_object* v___x_118_; lean_object* v___x_119_; 
v___x_118_ = lean_obj_once(&l_Lean_JsonNumber_normalize___closed__0, &l_Lean_JsonNumber_normalize___closed__0_once, _init_l_Lean_JsonNumber_normalize___closed__0);
v___x_119_ = lean_int_neg(v___x_118_);
return v___x_119_;
}
}
static lean_object* _init_l_Lean_JsonNumber_normalize___closed__2(void){
_start:
{
lean_object* v___x_120_; lean_object* v___x_121_; lean_object* v___x_122_; 
v___x_120_ = lean_obj_once(&l_Lean_instHashableJsonNumber_hash___closed__0, &l_Lean_instHashableJsonNumber_hash___closed__0_once, _init_l_Lean_instHashableJsonNumber_hash___closed__0);
v___x_121_ = lean_unsigned_to_nat(0u);
v___x_122_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_122_, 0, v___x_121_);
lean_ctor_set(v___x_122_, 1, v___x_120_);
return v___x_122_;
}
}
static lean_object* _init_l_Lean_JsonNumber_normalize___closed__3(void){
_start:
{
lean_object* v___x_123_; lean_object* v___x_124_; lean_object* v___x_125_; 
v___x_123_ = lean_obj_once(&l_Lean_JsonNumber_normalize___closed__2, &l_Lean_JsonNumber_normalize___closed__2_once, _init_l_Lean_JsonNumber_normalize___closed__2);
v___x_124_ = lean_obj_once(&l_Lean_instHashableJsonNumber_hash___closed__0, &l_Lean_instHashableJsonNumber_hash___closed__0_once, _init_l_Lean_instHashableJsonNumber_hash___closed__0);
v___x_125_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_125_, 0, v___x_124_);
lean_ctor_set(v___x_125_, 1, v___x_123_);
return v___x_125_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonNumber_normalize(lean_object* v_x_126_){
_start:
{
lean_object* v_mantissa_127_; lean_object* v_exponent_128_; lean_object* v___x_130_; uint8_t v_isShared_131_; uint8_t v_isSharedCheck_152_; 
v_mantissa_127_ = lean_ctor_get(v_x_126_, 0);
v_exponent_128_ = lean_ctor_get(v_x_126_, 1);
v_isSharedCheck_152_ = !lean_is_exclusive(v_x_126_);
if (v_isSharedCheck_152_ == 0)
{
v___x_130_ = v_x_126_;
v_isShared_131_ = v_isSharedCheck_152_;
goto v_resetjp_129_;
}
else
{
lean_inc(v_exponent_128_);
lean_inc(v_mantissa_127_);
lean_dec(v_x_126_);
v___x_130_ = lean_box(0);
v_isShared_131_ = v_isSharedCheck_152_;
goto v_resetjp_129_;
}
v_resetjp_129_:
{
lean_object* v___x_132_; lean_object* v___x_133_; uint8_t v___x_134_; 
v___x_132_ = lean_unsigned_to_nat(0u);
v___x_133_ = lean_obj_once(&l_Lean_instHashableJsonNumber_hash___closed__0, &l_Lean_instHashableJsonNumber_hash___closed__0_once, _init_l_Lean_instHashableJsonNumber_hash___closed__0);
v___x_134_ = lean_int_dec_eq(v_mantissa_127_, v___x_133_);
if (v___x_134_ == 0)
{
lean_object* v___y_136_; uint8_t v___x_148_; 
v___x_148_ = lean_int_dec_lt(v___x_133_, v_mantissa_127_);
if (v___x_148_ == 0)
{
lean_object* v___x_149_; 
v___x_149_ = lean_obj_once(&l_Lean_JsonNumber_normalize___closed__1, &l_Lean_JsonNumber_normalize___closed__1_once, _init_l_Lean_JsonNumber_normalize___closed__1);
v___y_136_ = v___x_149_;
goto v___jp_135_;
}
else
{
lean_object* v___x_150_; 
v___x_150_ = lean_obj_once(&l_Lean_JsonNumber_normalize___closed__0, &l_Lean_JsonNumber_normalize___closed__0_once, _init_l_Lean_JsonNumber_normalize___closed__0);
v___y_136_ = v___x_150_;
goto v___jp_135_;
}
v___jp_135_:
{
lean_object* v_mAbs_137_; lean_object* v_nDigits_138_; lean_object* v___x_139_; lean_object* v___x_140_; lean_object* v___x_141_; lean_object* v___x_142_; lean_object* v___x_143_; lean_object* v___x_145_; 
v_mAbs_137_ = lean_nat_abs(v_mantissa_127_);
lean_dec(v_mantissa_127_);
lean_inc(v_mAbs_137_);
v_nDigits_138_ = l___private_Lean_Data_Json_Basic_0__Lean_JsonNumber_countDigits(v_mAbs_137_);
v___x_139_ = l_WellFounded_opaqueFix_u2083___at___00Lean_JsonNumber_normalize_spec__0___redArg(v_nDigits_138_, v___x_132_, v_mAbs_137_);
v___x_140_ = lean_nat_to_int(v_exponent_128_);
v___x_141_ = lean_int_neg(v___x_140_);
lean_dec(v___x_140_);
v___x_142_ = lean_nat_to_int(v_nDigits_138_);
v___x_143_ = lean_int_add(v___x_141_, v___x_142_);
lean_dec(v___x_142_);
lean_dec(v___x_141_);
if (v_isShared_131_ == 0)
{
lean_ctor_set(v___x_130_, 1, v___x_143_);
lean_ctor_set(v___x_130_, 0, v___x_139_);
v___x_145_ = v___x_130_;
goto v_reusejp_144_;
}
else
{
lean_object* v_reuseFailAlloc_147_; 
v_reuseFailAlloc_147_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_147_, 0, v___x_139_);
lean_ctor_set(v_reuseFailAlloc_147_, 1, v___x_143_);
v___x_145_ = v_reuseFailAlloc_147_;
goto v_reusejp_144_;
}
v_reusejp_144_:
{
lean_object* v___x_146_; 
lean_inc(v___y_136_);
v___x_146_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_146_, 0, v___y_136_);
lean_ctor_set(v___x_146_, 1, v___x_145_);
return v___x_146_;
}
}
}
else
{
lean_object* v___x_151_; 
lean_del_object(v___x_130_);
lean_dec(v_exponent_128_);
lean_dec(v_mantissa_127_);
v___x_151_ = lean_obj_once(&l_Lean_JsonNumber_normalize___closed__3, &l_Lean_JsonNumber_normalize___closed__3_once, _init_l_Lean_JsonNumber_normalize___closed__3);
return v___x_151_;
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_JsonNumber_normalize_spec__0(lean_object* v_upperBound_153_, lean_object* v_inst_154_, lean_object* v_R_155_, lean_object* v_a_156_, lean_object* v_b_157_, lean_object* v_c_158_){
_start:
{
lean_object* v___x_159_; 
v___x_159_ = l_WellFounded_opaqueFix_u2083___at___00Lean_JsonNumber_normalize_spec__0___redArg(v_upperBound_153_, v_a_156_, v_b_157_);
return v___x_159_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_JsonNumber_normalize_spec__0___boxed(lean_object* v_upperBound_160_, lean_object* v_inst_161_, lean_object* v_R_162_, lean_object* v_a_163_, lean_object* v_b_164_, lean_object* v_c_165_){
_start:
{
lean_object* v_res_166_; 
v_res_166_ = l_WellFounded_opaqueFix_u2083___at___00Lean_JsonNumber_normalize_spec__0(v_upperBound_160_, v_inst_161_, v_R_162_, v_a_163_, v_b_164_, v_c_165_);
lean_dec(v_upperBound_160_);
return v_res_166_;
}
}
LEAN_EXPORT uint8_t l_Lean_JsonNumber_lt(lean_object* v_a_167_, lean_object* v_b_168_){
_start:
{
lean_object* v___x_169_; lean_object* v_fst_170_; lean_object* v_snd_171_; lean_object* v___x_172_; lean_object* v_fst_173_; lean_object* v_snd_174_; uint8_t v___x_175_; 
v___x_169_ = l_Lean_JsonNumber_normalize(v_a_167_);
v_fst_170_ = lean_ctor_get(v___x_169_, 0);
lean_inc(v_fst_170_);
v_snd_171_ = lean_ctor_get(v___x_169_, 1);
lean_inc(v_snd_171_);
lean_dec_ref(v___x_169_);
v___x_172_ = l_Lean_JsonNumber_normalize(v_b_168_);
v_fst_173_ = lean_ctor_get(v___x_172_, 0);
lean_inc(v_fst_173_);
v_snd_174_ = lean_ctor_get(v___x_172_, 1);
lean_inc(v_snd_174_);
lean_dec_ref(v___x_172_);
v___x_175_ = lean_int_dec_eq(v_fst_170_, v_fst_173_);
if (v___x_175_ == 0)
{
uint8_t v___x_176_; 
lean_dec(v_snd_174_);
lean_dec(v_snd_171_);
v___x_176_ = lean_int_dec_lt(v_fst_170_, v_fst_173_);
lean_dec(v_fst_173_);
lean_dec(v_fst_170_);
return v___x_176_;
}
else
{
lean_object* v___x_177_; uint8_t v___x_178_; 
lean_dec(v_fst_173_);
v___x_177_ = lean_obj_once(&l_Lean_instHashableJsonNumber_hash___closed__0, &l_Lean_instHashableJsonNumber_hash___closed__0_once, _init_l_Lean_instHashableJsonNumber_hash___closed__0);
v___x_178_ = lean_int_dec_eq(v_fst_170_, v___x_177_);
if (v___x_178_ == 0)
{
lean_object* v_fst_180_; lean_object* v_snd_181_; lean_object* v___x_201_; uint8_t v___x_202_; 
v___x_201_ = lean_obj_once(&l_Lean_JsonNumber_normalize___closed__1, &l_Lean_JsonNumber_normalize___closed__1_once, _init_l_Lean_JsonNumber_normalize___closed__1);
v___x_202_ = lean_int_dec_eq(v_fst_170_, v___x_201_);
lean_dec(v_fst_170_);
if (v___x_202_ == 0)
{
v_fst_180_ = v_snd_171_;
v_snd_181_ = v_snd_174_;
goto v___jp_179_;
}
else
{
v_fst_180_ = v_snd_174_;
v_snd_181_ = v_snd_171_;
goto v___jp_179_;
}
v___jp_179_:
{
lean_object* v_fst_182_; lean_object* v_snd_183_; lean_object* v_fst_184_; lean_object* v_snd_185_; uint8_t v___x_186_; 
v_fst_182_ = lean_ctor_get(v_fst_180_, 0);
lean_inc(v_fst_182_);
v_snd_183_ = lean_ctor_get(v_fst_180_, 1);
lean_inc(v_snd_183_);
lean_dec_ref(v_fst_180_);
v_fst_184_ = lean_ctor_get(v_snd_181_, 0);
lean_inc(v_fst_184_);
v_snd_185_ = lean_ctor_get(v_snd_181_, 1);
lean_inc(v_snd_185_);
lean_dec_ref(v_snd_181_);
v___x_186_ = lean_int_dec_lt(v_snd_183_, v_snd_185_);
if (v___x_186_ == 0)
{
uint8_t v___x_187_; 
v___x_187_ = lean_int_dec_lt(v_snd_185_, v_snd_183_);
lean_dec(v_snd_183_);
lean_dec(v_snd_185_);
if (v___x_187_ == 0)
{
lean_object* v_amDigits_188_; lean_object* v_bmDigits_189_; uint8_t v___x_190_; 
lean_inc(v_fst_182_);
v_amDigits_188_ = l___private_Lean_Data_Json_Basic_0__Lean_JsonNumber_countDigits(v_fst_182_);
lean_inc(v_fst_184_);
v_bmDigits_189_ = l___private_Lean_Data_Json_Basic_0__Lean_JsonNumber_countDigits(v_fst_184_);
v___x_190_ = lean_nat_dec_lt(v_amDigits_188_, v_bmDigits_189_);
if (v___x_190_ == 0)
{
lean_object* v___x_191_; lean_object* v___x_192_; lean_object* v___x_193_; lean_object* v___x_194_; uint8_t v___x_195_; 
v___x_191_ = lean_unsigned_to_nat(10u);
v___x_192_ = lean_nat_sub(v_amDigits_188_, v_bmDigits_189_);
lean_dec(v_bmDigits_189_);
lean_dec(v_amDigits_188_);
v___x_193_ = lean_nat_pow(v___x_191_, v___x_192_);
lean_dec(v___x_192_);
v___x_194_ = lean_nat_mul(v_fst_184_, v___x_193_);
lean_dec(v___x_193_);
lean_dec(v_fst_184_);
v___x_195_ = lean_nat_dec_lt(v_fst_182_, v___x_194_);
lean_dec(v___x_194_);
lean_dec(v_fst_182_);
return v___x_195_;
}
else
{
lean_object* v___x_196_; lean_object* v___x_197_; lean_object* v___x_198_; lean_object* v___x_199_; uint8_t v___x_200_; 
v___x_196_ = lean_unsigned_to_nat(10u);
v___x_197_ = lean_nat_sub(v_bmDigits_189_, v_amDigits_188_);
lean_dec(v_amDigits_188_);
lean_dec(v_bmDigits_189_);
v___x_198_ = lean_nat_pow(v___x_196_, v___x_197_);
lean_dec(v___x_197_);
v___x_199_ = lean_nat_mul(v_fst_182_, v___x_198_);
lean_dec(v___x_198_);
lean_dec(v_fst_182_);
v___x_200_ = lean_nat_dec_lt(v___x_199_, v_fst_184_);
lean_dec(v_fst_184_);
lean_dec(v___x_199_);
return v___x_200_;
}
}
else
{
lean_dec(v_fst_184_);
lean_dec(v_fst_182_);
return v___x_186_;
}
}
else
{
lean_dec(v_snd_185_);
lean_dec(v_fst_184_);
lean_dec(v_snd_183_);
lean_dec(v_fst_182_);
return v___x_186_;
}
}
}
else
{
uint8_t v___x_203_; 
lean_dec(v_snd_174_);
lean_dec(v_snd_171_);
lean_dec(v_fst_170_);
v___x_203_ = 0;
return v___x_203_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_JsonNumber_lt___boxed(lean_object* v_a_204_, lean_object* v_b_205_){
_start:
{
uint8_t v_res_206_; lean_object* v_r_207_; 
v_res_206_ = l_Lean_JsonNumber_lt(v_a_204_, v_b_205_);
v_r_207_ = lean_box(v_res_206_);
return v_r_207_;
}
}
static lean_object* _init_l_Lean_JsonNumber_ltProp(void){
_start:
{
lean_object* v___x_208_; 
v___x_208_ = lean_box(0);
return v___x_208_;
}
}
LEAN_EXPORT uint8_t l_Lean_JsonNumber_instDecidableLt(lean_object* v_a_209_, lean_object* v_b_210_){
_start:
{
uint8_t v___x_211_; 
v___x_211_ = l_Lean_JsonNumber_lt(v_a_209_, v_b_210_);
return v___x_211_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonNumber_instDecidableLt___boxed(lean_object* v_a_212_, lean_object* v_b_213_){
_start:
{
uint8_t v_res_214_; lean_object* v_r_215_; 
v_res_214_ = l_Lean_JsonNumber_instDecidableLt(v_a_212_, v_b_213_);
v_r_215_ = lean_box(v_res_214_);
return v_r_215_;
}
}
LEAN_EXPORT uint8_t l_Lean_JsonNumber_instOrd___lam__0(lean_object* v_x_216_, lean_object* v_y_217_){
_start:
{
uint8_t v___x_218_; 
lean_inc_ref(v_y_217_);
lean_inc_ref(v_x_216_);
v___x_218_ = l_Lean_JsonNumber_lt(v_x_216_, v_y_217_);
if (v___x_218_ == 0)
{
uint8_t v___x_219_; 
v___x_219_ = l_Lean_JsonNumber_lt(v_y_217_, v_x_216_);
if (v___x_219_ == 0)
{
uint8_t v___x_220_; 
v___x_220_ = 1;
return v___x_220_;
}
else
{
uint8_t v___x_221_; 
v___x_221_ = 2;
return v___x_221_;
}
}
else
{
uint8_t v___x_222_; 
lean_dec_ref(v_y_217_);
lean_dec_ref(v_x_216_);
v___x_222_ = 0;
return v___x_222_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_JsonNumber_instOrd___lam__0___boxed(lean_object* v_x_223_, lean_object* v_y_224_){
_start:
{
uint8_t v_res_225_; lean_object* v_r_226_; 
v_res_225_ = l_Lean_JsonNumber_instOrd___lam__0(v_x_223_, v_y_224_);
v_r_226_ = lean_box(v_res_225_);
return v_r_226_;
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_takeRightWhileAux___at___00Lean_JsonNumber_toString_spec__0(lean_object* v_s_229_, lean_object* v_begPos_230_, lean_object* v_i_231_){
_start:
{
lean_object* v___x_232_; lean_object* v___x_233_; uint8_t v___x_234_; 
v___x_232_ = lean_unsigned_to_nat(1u);
v___x_233_ = lean_nat_add(v_begPos_230_, v___x_232_);
v___x_234_ = lean_nat_dec_le(v___x_233_, v_i_231_);
lean_dec(v___x_233_);
if (v___x_234_ == 0)
{
return v_i_231_;
}
else
{
lean_object* v_i_x27_235_; uint32_t v_c_236_; uint32_t v___x_237_; uint8_t v___x_238_; 
v_i_x27_235_ = lean_string_utf8_prev(v_s_229_, v_i_231_);
v_c_236_ = lean_string_utf8_get(v_s_229_, v_i_x27_235_);
v___x_237_ = 48;
v___x_238_ = lean_uint32_dec_eq(v_c_236_, v___x_237_);
if (v___x_238_ == 0)
{
lean_dec(v_i_x27_235_);
return v_i_231_;
}
else
{
lean_dec(v_i_231_);
v_i_231_ = v_i_x27_235_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_takeRightWhileAux___at___00Lean_JsonNumber_toString_spec__0___boxed(lean_object* v_s_240_, lean_object* v_begPos_241_, lean_object* v_i_242_){
_start:
{
lean_object* v_res_243_; 
v_res_243_ = l_Substring_Raw_takeRightWhileAux___at___00Lean_JsonNumber_toString_spec__0(v_s_240_, v_begPos_241_, v_i_242_);
lean_dec(v_begPos_241_);
lean_dec_ref(v_s_240_);
return v_res_243_;
}
}
static lean_object* _init_l_Lean_JsonNumber_toString___closed__3(void){
_start:
{
lean_object* v___x_247_; lean_object* v___x_248_; 
v___x_247_ = lean_unsigned_to_nat(9u);
v___x_248_ = lean_nat_to_int(v___x_247_);
return v___x_248_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonNumber_toString(lean_object* v_x_251_){
_start:
{
lean_object* v_mantissa_252_; lean_object* v_exponent_253_; lean_object* v___x_254_; lean_object* v___x_255_; uint8_t v___x_256_; 
v_mantissa_252_ = lean_ctor_get(v_x_251_, 0);
lean_inc(v_mantissa_252_);
v_exponent_253_ = lean_ctor_get(v_x_251_, 1);
lean_inc(v_exponent_253_);
lean_dec_ref(v_x_251_);
v___x_254_ = lean_unsigned_to_nat(0u);
v___x_255_ = lean_obj_once(&l_Lean_instHashableJsonNumber_hash___closed__0, &l_Lean_instHashableJsonNumber_hash___closed__0_once, _init_l_Lean_instHashableJsonNumber_hash___closed__0);
v___x_256_ = lean_int_dec_eq(v_mantissa_252_, v___x_255_);
if (v___x_256_ == 0)
{
uint8_t v___x_257_; 
v___x_257_ = lean_nat_dec_eq(v_exponent_253_, v___x_254_);
if (v___x_257_ == 0)
{
lean_object* v___y_259_; lean_object* v___y_260_; lean_object* v___y_261_; lean_object* v___y_262_; lean_object* v___y_269_; lean_object* v___y_270_; lean_object* v___y_271_; lean_object* v___y_272_; lean_object* v___y_273_; lean_object* v___y_287_; lean_object* v___y_288_; lean_object* v___y_289_; lean_object* v___y_301_; uint8_t v___x_310_; 
v___x_310_ = lean_int_dec_le(v___x_255_, v_mantissa_252_);
if (v___x_310_ == 0)
{
lean_object* v___x_311_; 
v___x_311_ = ((lean_object*)(l_Lean_JsonNumber_toString___closed__4));
v___y_301_ = v___x_311_;
goto v___jp_300_;
}
else
{
lean_object* v___x_312_; 
v___x_312_ = ((lean_object*)(l_Lean_JsonNumber_toString___closed__2));
v___y_301_ = v___x_312_;
goto v___jp_300_;
}
v___jp_258_:
{
lean_object* v___x_263_; lean_object* v___x_264_; lean_object* v___x_265_; lean_object* v___x_266_; lean_object* v___x_267_; 
lean_inc_ref(v___y_260_);
v___x_263_ = lean_string_append(v___y_260_, v___y_259_);
lean_dec_ref(v___y_259_);
v___x_264_ = ((lean_object*)(l_Lean_JsonNumber_toString___closed__0));
v___x_265_ = lean_string_append(v___x_263_, v___x_264_);
v___x_266_ = lean_string_append(v___x_265_, v___y_261_);
lean_dec_ref(v___y_261_);
v___x_267_ = lean_string_append(v___x_266_, v___y_262_);
lean_dec_ref(v___y_262_);
return v___x_267_;
}
v___jp_268_:
{
lean_object* v___x_274_; lean_object* v___x_275_; lean_object* v___x_276_; lean_object* v___x_277_; lean_object* v___x_278_; lean_object* v_e_279_; lean_object* v_right_280_; uint8_t v___x_281_; 
v___x_274_ = lean_nat_add(v___y_272_, v___y_270_);
lean_dec(v___y_270_);
lean_dec(v___y_272_);
v___x_275_ = l_Nat_reprFast(v___x_274_);
v___x_276_ = lean_string_utf8_byte_size(v___x_275_);
v___x_277_ = lean_unsigned_to_nat(1u);
v___x_278_ = l_Substring_Raw_nextn___flat(v___x_275_, v___x_254_, v___x_276_, v___x_277_, v___x_254_);
v_e_279_ = l_Substring_Raw_takeRightWhileAux___at___00Lean_JsonNumber_toString_spec__0(v___x_275_, v___x_278_, v___x_276_);
v_right_280_ = lean_string_utf8_extract(v___x_275_, v___x_278_, v_e_279_);
lean_dec(v_e_279_);
lean_dec(v___x_278_);
lean_dec_ref(v___x_275_);
v___x_281_ = lean_int_dec_eq(v___y_273_, v___x_255_);
if (v___x_281_ == 0)
{
lean_object* v___x_282_; lean_object* v___x_283_; lean_object* v___x_284_; 
v___x_282_ = ((lean_object*)(l_Lean_JsonNumber_toString___closed__1));
v___x_283_ = l_Int_repr(v___y_273_);
lean_dec(v___y_273_);
v___x_284_ = lean_string_append(v___x_282_, v___x_283_);
lean_dec_ref(v___x_283_);
v___y_259_ = v___y_269_;
v___y_260_ = v___y_271_;
v___y_261_ = v_right_280_;
v___y_262_ = v___x_284_;
goto v___jp_258_;
}
else
{
lean_object* v___x_285_; 
lean_dec(v___y_273_);
v___x_285_ = ((lean_object*)(l_Lean_JsonNumber_toString___closed__2));
v___y_259_ = v___y_269_;
v___y_260_ = v___y_271_;
v___y_261_ = v_right_280_;
v___y_262_ = v___x_285_;
goto v___jp_258_;
}
}
v___jp_286_:
{
lean_object* v___x_290_; lean_object* v___x_291_; lean_object* v___x_292_; lean_object* v_e_x27_293_; lean_object* v___x_294_; lean_object* v_left_295_; lean_object* v___x_296_; uint8_t v___x_297_; 
v___x_290_ = lean_unsigned_to_nat(10u);
v___x_291_ = lean_nat_abs(v___y_289_);
v___x_292_ = lean_nat_sub(v_exponent_253_, v___x_291_);
lean_dec(v___x_291_);
lean_dec(v_exponent_253_);
v_e_x27_293_ = lean_nat_pow(v___x_290_, v___x_292_);
lean_dec(v___x_292_);
v___x_294_ = lean_nat_div(v___y_288_, v_e_x27_293_);
v_left_295_ = l_Nat_reprFast(v___x_294_);
v___x_296_ = lean_nat_mod(v___y_288_, v_e_x27_293_);
lean_dec(v___y_288_);
v___x_297_ = lean_nat_dec_eq(v___x_296_, v___x_254_);
if (v___x_297_ == 0)
{
v___y_269_ = v_left_295_;
v___y_270_ = v___x_296_;
v___y_271_ = v___y_287_;
v___y_272_ = v_e_x27_293_;
v___y_273_ = v___y_289_;
goto v___jp_268_;
}
else
{
uint8_t v___x_298_; 
v___x_298_ = lean_int_dec_eq(v___y_289_, v___x_255_);
if (v___x_298_ == 0)
{
v___y_269_ = v_left_295_;
v___y_270_ = v___x_296_;
v___y_271_ = v___y_287_;
v___y_272_ = v_e_x27_293_;
v___y_273_ = v___y_289_;
goto v___jp_268_;
}
else
{
lean_object* v___x_299_; 
lean_dec(v___x_296_);
lean_dec(v_e_x27_293_);
lean_dec(v___y_289_);
lean_inc_ref(v___y_287_);
v___x_299_ = lean_string_append(v___y_287_, v_left_295_);
lean_dec_ref(v_left_295_);
return v___x_299_;
}
}
}
v___jp_300_:
{
lean_object* v_m_302_; lean_object* v___x_303_; lean_object* v___x_304_; lean_object* v___x_305_; lean_object* v___x_306_; lean_object* v___x_307_; lean_object* v_exp_308_; uint8_t v___x_309_; 
v_m_302_ = lean_nat_abs(v_mantissa_252_);
lean_dec(v_mantissa_252_);
v___x_303_ = lean_obj_once(&l_Lean_JsonNumber_toString___closed__3, &l_Lean_JsonNumber_toString___closed__3_once, _init_l_Lean_JsonNumber_toString___closed__3);
lean_inc(v_m_302_);
v___x_304_ = l___private_Lean_Data_Json_Basic_0__Lean_JsonNumber_countDigits(v_m_302_);
v___x_305_ = lean_nat_to_int(v___x_304_);
v___x_306_ = lean_int_add(v___x_303_, v___x_305_);
lean_dec(v___x_305_);
lean_inc(v_exponent_253_);
v___x_307_ = lean_nat_to_int(v_exponent_253_);
v_exp_308_ = lean_int_sub(v___x_306_, v___x_307_);
lean_dec(v___x_307_);
lean_dec(v___x_306_);
v___x_309_ = lean_int_dec_lt(v_exp_308_, v___x_255_);
if (v___x_309_ == 0)
{
lean_dec(v_exp_308_);
v___y_287_ = v___y_301_;
v___y_288_ = v_m_302_;
v___y_289_ = v___x_255_;
goto v___jp_286_;
}
else
{
v___y_287_ = v___y_301_;
v___y_288_ = v_m_302_;
v___y_289_ = v_exp_308_;
goto v___jp_286_;
}
}
}
else
{
lean_object* v___x_313_; 
lean_dec(v_exponent_253_);
v___x_313_ = l_Int_repr(v_mantissa_252_);
lean_dec(v_mantissa_252_);
return v___x_313_;
}
}
else
{
lean_object* v___x_314_; 
lean_dec(v_exponent_253_);
lean_dec(v_mantissa_252_);
v___x_314_ = ((lean_object*)(l_Lean_JsonNumber_toString___closed__5));
return v___x_314_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_JsonNumber_shiftl(lean_object* v_x_315_, lean_object* v_x_316_){
_start:
{
lean_object* v_mantissa_317_; lean_object* v_exponent_318_; lean_object* v___x_320_; uint8_t v_isShared_321_; uint8_t v_isSharedCheck_331_; 
v_mantissa_317_ = lean_ctor_get(v_x_315_, 0);
v_exponent_318_ = lean_ctor_get(v_x_315_, 1);
v_isSharedCheck_331_ = !lean_is_exclusive(v_x_315_);
if (v_isSharedCheck_331_ == 0)
{
v___x_320_ = v_x_315_;
v_isShared_321_ = v_isSharedCheck_331_;
goto v_resetjp_319_;
}
else
{
lean_inc(v_exponent_318_);
lean_inc(v_mantissa_317_);
lean_dec(v_x_315_);
v___x_320_ = lean_box(0);
v_isShared_321_ = v_isSharedCheck_331_;
goto v_resetjp_319_;
}
v_resetjp_319_:
{
lean_object* v___x_322_; lean_object* v___x_323_; lean_object* v___x_324_; lean_object* v___x_325_; lean_object* v___x_326_; lean_object* v___x_327_; lean_object* v___x_329_; 
v___x_322_ = lean_unsigned_to_nat(10u);
v___x_323_ = lean_nat_sub(v_x_316_, v_exponent_318_);
v___x_324_ = lean_nat_pow(v___x_322_, v___x_323_);
lean_dec(v___x_323_);
v___x_325_ = lean_nat_to_int(v___x_324_);
v___x_326_ = lean_int_mul(v_mantissa_317_, v___x_325_);
lean_dec(v___x_325_);
lean_dec(v_mantissa_317_);
v___x_327_ = lean_nat_sub(v_exponent_318_, v_x_316_);
lean_dec(v_exponent_318_);
if (v_isShared_321_ == 0)
{
lean_ctor_set(v___x_320_, 1, v___x_327_);
lean_ctor_set(v___x_320_, 0, v___x_326_);
v___x_329_ = v___x_320_;
goto v_reusejp_328_;
}
else
{
lean_object* v_reuseFailAlloc_330_; 
v_reuseFailAlloc_330_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_330_, 0, v___x_326_);
lean_ctor_set(v_reuseFailAlloc_330_, 1, v___x_327_);
v___x_329_ = v_reuseFailAlloc_330_;
goto v_reusejp_328_;
}
v_reusejp_328_:
{
return v___x_329_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_JsonNumber_shiftl___boxed(lean_object* v_x_332_, lean_object* v_x_333_){
_start:
{
lean_object* v_res_334_; 
v_res_334_ = l_Lean_JsonNumber_shiftl(v_x_332_, v_x_333_);
lean_dec(v_x_333_);
return v_res_334_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonNumber_shiftr(lean_object* v_x_335_, lean_object* v_x_336_){
_start:
{
lean_object* v_mantissa_337_; lean_object* v_exponent_338_; lean_object* v___x_340_; uint8_t v_isShared_341_; uint8_t v_isSharedCheck_346_; 
v_mantissa_337_ = lean_ctor_get(v_x_335_, 0);
v_exponent_338_ = lean_ctor_get(v_x_335_, 1);
v_isSharedCheck_346_ = !lean_is_exclusive(v_x_335_);
if (v_isSharedCheck_346_ == 0)
{
v___x_340_ = v_x_335_;
v_isShared_341_ = v_isSharedCheck_346_;
goto v_resetjp_339_;
}
else
{
lean_inc(v_exponent_338_);
lean_inc(v_mantissa_337_);
lean_dec(v_x_335_);
v___x_340_ = lean_box(0);
v_isShared_341_ = v_isSharedCheck_346_;
goto v_resetjp_339_;
}
v_resetjp_339_:
{
lean_object* v___x_342_; lean_object* v___x_344_; 
v___x_342_ = lean_nat_add(v_exponent_338_, v_x_336_);
lean_dec(v_exponent_338_);
if (v_isShared_341_ == 0)
{
lean_ctor_set(v___x_340_, 1, v___x_342_);
v___x_344_ = v___x_340_;
goto v_reusejp_343_;
}
else
{
lean_object* v_reuseFailAlloc_345_; 
v_reuseFailAlloc_345_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_345_, 0, v_mantissa_337_);
lean_ctor_set(v_reuseFailAlloc_345_, 1, v___x_342_);
v___x_344_ = v_reuseFailAlloc_345_;
goto v_reusejp_343_;
}
v_reusejp_343_:
{
return v___x_344_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_JsonNumber_shiftr___boxed(lean_object* v_x_347_, lean_object* v_x_348_){
_start:
{
lean_object* v_res_349_; 
v_res_349_ = l_Lean_JsonNumber_shiftr(v_x_347_, v_x_348_);
lean_dec(v_x_348_);
return v_res_349_;
}
}
static lean_object* _init_l_Lean_JsonNumber_instRepr___lam__0___closed__4(void){
_start:
{
lean_object* v___x_357_; lean_object* v___x_358_; 
v___x_357_ = ((lean_object*)(l_Lean_JsonNumber_instRepr___lam__0___closed__0));
v___x_358_ = lean_string_length(v___x_357_);
return v___x_358_;
}
}
static lean_object* _init_l_Lean_JsonNumber_instRepr___lam__0___closed__5(void){
_start:
{
lean_object* v___x_359_; lean_object* v___x_360_; 
v___x_359_ = lean_obj_once(&l_Lean_JsonNumber_instRepr___lam__0___closed__4, &l_Lean_JsonNumber_instRepr___lam__0___closed__4_once, _init_l_Lean_JsonNumber_instRepr___lam__0___closed__4);
v___x_360_ = lean_nat_to_int(v___x_359_);
return v___x_360_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonNumber_instRepr___lam__0(lean_object* v_x_365_, lean_object* v_x_366_){
_start:
{
lean_object* v_mantissa_367_; lean_object* v_exponent_368_; lean_object* v___x_370_; uint8_t v_isShared_371_; uint8_t v_isSharedCheck_397_; 
v_mantissa_367_ = lean_ctor_get(v_x_365_, 0);
v_exponent_368_ = lean_ctor_get(v_x_365_, 1);
v_isSharedCheck_397_ = !lean_is_exclusive(v_x_365_);
if (v_isSharedCheck_397_ == 0)
{
v___x_370_ = v_x_365_;
v_isShared_371_ = v_isSharedCheck_397_;
goto v_resetjp_369_;
}
else
{
lean_inc(v_exponent_368_);
lean_inc(v_mantissa_367_);
lean_dec(v_x_365_);
v___x_370_ = lean_box(0);
v_isShared_371_ = v_isSharedCheck_397_;
goto v_resetjp_369_;
}
v_resetjp_369_:
{
lean_object* v___y_373_; lean_object* v___x_389_; lean_object* v___x_390_; uint8_t v___x_391_; 
v___x_389_ = lean_unsigned_to_nat(0u);
v___x_390_ = lean_obj_once(&l_Lean_instHashableJsonNumber_hash___closed__0, &l_Lean_instHashableJsonNumber_hash___closed__0_once, _init_l_Lean_instHashableJsonNumber_hash___closed__0);
v___x_391_ = lean_int_dec_lt(v_mantissa_367_, v___x_390_);
if (v___x_391_ == 0)
{
lean_object* v___x_392_; lean_object* v___x_393_; 
v___x_392_ = l_Int_repr(v_mantissa_367_);
lean_dec(v_mantissa_367_);
v___x_393_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_393_, 0, v___x_392_);
v___y_373_ = v___x_393_;
goto v___jp_372_;
}
else
{
lean_object* v___x_394_; lean_object* v___x_395_; lean_object* v___x_396_; 
v___x_394_ = l_Int_repr(v_mantissa_367_);
lean_dec(v_mantissa_367_);
v___x_395_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_395_, 0, v___x_394_);
v___x_396_ = l_Repr_addAppParen(v___x_395_, v___x_389_);
v___y_373_ = v___x_396_;
goto v___jp_372_;
}
v___jp_372_:
{
lean_object* v___x_374_; lean_object* v___x_376_; 
v___x_374_ = ((lean_object*)(l_Lean_JsonNumber_instRepr___lam__0___closed__2));
if (v_isShared_371_ == 0)
{
lean_ctor_set_tag(v___x_370_, 5);
lean_ctor_set(v___x_370_, 1, v___x_374_);
lean_ctor_set(v___x_370_, 0, v___y_373_);
v___x_376_ = v___x_370_;
goto v_reusejp_375_;
}
else
{
lean_object* v_reuseFailAlloc_388_; 
v_reuseFailAlloc_388_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_388_, 0, v___y_373_);
lean_ctor_set(v_reuseFailAlloc_388_, 1, v___x_374_);
v___x_376_ = v_reuseFailAlloc_388_;
goto v_reusejp_375_;
}
v_reusejp_375_:
{
lean_object* v___x_377_; lean_object* v___x_378_; lean_object* v___x_379_; lean_object* v___x_380_; lean_object* v___x_381_; lean_object* v___x_382_; lean_object* v___x_383_; lean_object* v___x_384_; lean_object* v___x_385_; uint8_t v___x_386_; lean_object* v___x_387_; 
v___x_377_ = l_Nat_reprFast(v_exponent_368_);
v___x_378_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_378_, 0, v___x_377_);
v___x_379_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_379_, 0, v___x_376_);
lean_ctor_set(v___x_379_, 1, v___x_378_);
v___x_380_ = lean_obj_once(&l_Lean_JsonNumber_instRepr___lam__0___closed__5, &l_Lean_JsonNumber_instRepr___lam__0___closed__5_once, _init_l_Lean_JsonNumber_instRepr___lam__0___closed__5);
v___x_381_ = ((lean_object*)(l_Lean_JsonNumber_instRepr___lam__0___closed__6));
v___x_382_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_382_, 0, v___x_381_);
lean_ctor_set(v___x_382_, 1, v___x_379_);
v___x_383_ = ((lean_object*)(l_Lean_JsonNumber_instRepr___lam__0___closed__7));
v___x_384_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_384_, 0, v___x_382_);
lean_ctor_set(v___x_384_, 1, v___x_383_);
v___x_385_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_385_, 0, v___x_380_);
lean_ctor_set(v___x_385_, 1, v___x_384_);
v___x_386_ = 0;
v___x_387_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_387_, 0, v___x_385_);
lean_ctor_set_uint8(v___x_387_, sizeof(void*)*1, v___x_386_);
return v___x_387_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_JsonNumber_instRepr___lam__0___boxed(lean_object* v_x_398_, lean_object* v_x_399_){
_start:
{
lean_object* v_res_400_; 
v_res_400_ = l_Lean_JsonNumber_instRepr___lam__0(v_x_398_, v_x_399_);
lean_dec(v_x_399_);
return v_res_400_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonNumber_instOfScientific___lam__0(lean_object* v_mantissa_403_, uint8_t v_exponentSign_404_, lean_object* v_decimalExponent_405_){
_start:
{
if (v_exponentSign_404_ == 0)
{
lean_object* v___x_406_; lean_object* v___x_407_; lean_object* v___x_408_; lean_object* v___x_409_; lean_object* v___x_410_; lean_object* v___x_411_; 
v___x_406_ = lean_unsigned_to_nat(10u);
v___x_407_ = lean_nat_pow(v___x_406_, v_decimalExponent_405_);
lean_dec(v_decimalExponent_405_);
v___x_408_ = lean_nat_mul(v_mantissa_403_, v___x_407_);
lean_dec(v___x_407_);
lean_dec(v_mantissa_403_);
v___x_409_ = lean_nat_to_int(v___x_408_);
v___x_410_ = lean_unsigned_to_nat(0u);
v___x_411_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_411_, 0, v___x_409_);
lean_ctor_set(v___x_411_, 1, v___x_410_);
return v___x_411_;
}
else
{
lean_object* v___x_412_; lean_object* v___x_413_; 
v___x_412_ = lean_nat_to_int(v_mantissa_403_);
v___x_413_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_413_, 0, v___x_412_);
lean_ctor_set(v___x_413_, 1, v_decimalExponent_405_);
return v___x_413_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_JsonNumber_instOfScientific___lam__0___boxed(lean_object* v_mantissa_414_, lean_object* v_exponentSign_415_, lean_object* v_decimalExponent_416_){
_start:
{
uint8_t v_exponentSign_boxed_417_; lean_object* v_res_418_; 
v_exponentSign_boxed_417_ = lean_unbox(v_exponentSign_415_);
v_res_418_ = l_Lean_JsonNumber_instOfScientific___lam__0(v_mantissa_414_, v_exponentSign_boxed_417_, v_decimalExponent_416_);
return v_res_418_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonNumber_instNeg___lam__0(lean_object* v_jn_421_){
_start:
{
lean_object* v_mantissa_422_; lean_object* v_exponent_423_; lean_object* v___x_425_; uint8_t v_isShared_426_; uint8_t v_isSharedCheck_431_; 
v_mantissa_422_ = lean_ctor_get(v_jn_421_, 0);
v_exponent_423_ = lean_ctor_get(v_jn_421_, 1);
v_isSharedCheck_431_ = !lean_is_exclusive(v_jn_421_);
if (v_isSharedCheck_431_ == 0)
{
v___x_425_ = v_jn_421_;
v_isShared_426_ = v_isSharedCheck_431_;
goto v_resetjp_424_;
}
else
{
lean_inc(v_exponent_423_);
lean_inc(v_mantissa_422_);
lean_dec(v_jn_421_);
v___x_425_ = lean_box(0);
v_isShared_426_ = v_isSharedCheck_431_;
goto v_resetjp_424_;
}
v_resetjp_424_:
{
lean_object* v___x_427_; lean_object* v___x_429_; 
v___x_427_ = lean_int_neg(v_mantissa_422_);
lean_dec(v_mantissa_422_);
if (v_isShared_426_ == 0)
{
lean_ctor_set(v___x_425_, 0, v___x_427_);
v___x_429_ = v___x_425_;
goto v_reusejp_428_;
}
else
{
lean_object* v_reuseFailAlloc_430_; 
v_reuseFailAlloc_430_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_430_, 0, v___x_427_);
lean_ctor_set(v_reuseFailAlloc_430_, 1, v_exponent_423_);
v___x_429_ = v_reuseFailAlloc_430_;
goto v_reusejp_428_;
}
v_reusejp_428_:
{
return v___x_429_;
}
}
}
}
static lean_object* _init_l_Lean_JsonNumber_instInhabited___closed__0(void){
_start:
{
lean_object* v___x_434_; lean_object* v___x_435_; 
v___x_434_ = lean_unsigned_to_nat(0u);
v___x_435_ = l_Lean_JsonNumber_fromNat(v___x_434_);
return v___x_435_;
}
}
static lean_object* _init_l_Lean_JsonNumber_instInhabited(void){
_start:
{
lean_object* v___x_436_; 
v___x_436_ = lean_obj_once(&l_Lean_JsonNumber_instInhabited___closed__0, &l_Lean_JsonNumber_instInhabited___closed__0_once, _init_l_Lean_JsonNumber_instInhabited___closed__0);
return v___x_436_;
}
}
static double _init_l_Lean_JsonNumber_toFloat___closed__0(void){
_start:
{
lean_object* v___x_437_; uint8_t v___x_438_; lean_object* v___x_439_; double v___x_440_; 
v___x_437_ = lean_unsigned_to_nat(1u);
v___x_438_ = 1;
v___x_439_ = lean_unsigned_to_nat(10u);
v___x_440_ = l_Float_ofScientific(v___x_439_, v___x_438_, v___x_437_);
return v___x_440_;
}
}
static double _init_l_Lean_JsonNumber_toFloat___closed__1(void){
_start:
{
double v___x_441_; double v___x_442_; 
v___x_441_ = lean_float_once(&l_Lean_JsonNumber_toFloat___closed__0, &l_Lean_JsonNumber_toFloat___closed__0_once, _init_l_Lean_JsonNumber_toFloat___closed__0);
v___x_442_ = lean_float_negate(v___x_441_);
return v___x_442_;
}
}
LEAN_EXPORT double l_Lean_JsonNumber_toFloat(lean_object* v_x_443_){
_start:
{
lean_object* v_mantissa_444_; lean_object* v_exponent_445_; double v___y_447_; lean_object* v___x_452_; uint8_t v___x_453_; 
v_mantissa_444_ = lean_ctor_get(v_x_443_, 0);
lean_inc(v_mantissa_444_);
v_exponent_445_ = lean_ctor_get(v_x_443_, 1);
lean_inc(v_exponent_445_);
lean_dec_ref(v_x_443_);
v___x_452_ = lean_obj_once(&l_Lean_instHashableJsonNumber_hash___closed__0, &l_Lean_instHashableJsonNumber_hash___closed__0_once, _init_l_Lean_instHashableJsonNumber_hash___closed__0);
v___x_453_ = lean_int_dec_le(v___x_452_, v_mantissa_444_);
if (v___x_453_ == 0)
{
double v___x_454_; 
v___x_454_ = lean_float_once(&l_Lean_JsonNumber_toFloat___closed__1, &l_Lean_JsonNumber_toFloat___closed__1_once, _init_l_Lean_JsonNumber_toFloat___closed__1);
v___y_447_ = v___x_454_;
goto v___jp_446_;
}
else
{
lean_object* v___x_455_; lean_object* v___x_456_; double v___x_457_; 
v___x_455_ = lean_unsigned_to_nat(10u);
v___x_456_ = lean_unsigned_to_nat(1u);
v___x_457_ = l_Float_ofScientific(v___x_455_, v___x_453_, v___x_456_);
v___y_447_ = v___x_457_;
goto v___jp_446_;
}
v___jp_446_:
{
lean_object* v___x_448_; uint8_t v___x_449_; double v___x_450_; double v___x_451_; 
v___x_448_ = lean_nat_abs(v_mantissa_444_);
lean_dec(v_mantissa_444_);
v___x_449_ = 1;
v___x_450_ = l_Float_ofScientific(v___x_448_, v___x_449_, v_exponent_445_);
v___x_451_ = lean_float_mul(v___y_447_, v___x_450_);
return v___x_451_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_JsonNumber_toFloat___boxed(lean_object* v_x_458_){
_start:
{
double v_res_459_; lean_object* v_r_460_; 
v_res_459_ = l_Lean_JsonNumber_toFloat(v_x_458_);
v_r_460_ = lean_box_float(v_res_459_);
return v_r_460_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Data_Json_Basic_0__Lean_JsonNumber_fromPositiveFloat_x21_spec__0(lean_object* v_msg_461_){
_start:
{
lean_object* v___x_462_; lean_object* v___x_463_; 
v___x_462_ = l_Lean_JsonNumber_instInhabited;
v___x_463_ = lean_panic_fn_borrowed(v___x_462_, v_msg_461_);
return v___x_463_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Json_Basic_0__Lean_JsonNumber_fromPositiveFloat_x21(double v_x_467_){
_start:
{
lean_object* v___x_468_; lean_object* v___x_469_; 
v___x_468_ = lean_float_to_string(v_x_467_);
v___x_469_ = l_Lean_Syntax_decodeScientificLitVal_x3f(v___x_468_);
if (lean_obj_tag(v___x_469_) == 0)
{
lean_object* v___x_470_; lean_object* v___x_471_; lean_object* v___x_472_; lean_object* v___x_473_; lean_object* v___x_474_; lean_object* v___x_475_; lean_object* v___x_476_; lean_object* v___x_477_; 
v___x_470_ = ((lean_object*)(l___private_Lean_Data_Json_Basic_0__Lean_JsonNumber_fromPositiveFloat_x21___closed__0));
v___x_471_ = ((lean_object*)(l___private_Lean_Data_Json_Basic_0__Lean_JsonNumber_fromPositiveFloat_x21___closed__1));
v___x_472_ = lean_unsigned_to_nat(166u);
v___x_473_ = lean_unsigned_to_nat(12u);
v___x_474_ = ((lean_object*)(l___private_Lean_Data_Json_Basic_0__Lean_JsonNumber_fromPositiveFloat_x21___closed__2));
v___x_475_ = lean_string_append(v___x_474_, v___x_468_);
lean_dec_ref(v___x_468_);
v___x_476_ = l_mkPanicMessageWithDecl(v___x_470_, v___x_471_, v___x_472_, v___x_473_, v___x_475_);
lean_dec_ref(v___x_475_);
v___x_477_ = l_panic___at___00__private_Lean_Data_Json_Basic_0__Lean_JsonNumber_fromPositiveFloat_x21_spec__0(v___x_476_);
return v___x_477_;
}
else
{
lean_object* v_val_478_; lean_object* v_snd_479_; lean_object* v_fst_480_; uint8_t v___x_481_; 
lean_dec_ref(v___x_468_);
v_val_478_ = lean_ctor_get(v___x_469_, 0);
lean_inc(v_val_478_);
lean_dec_ref_known(v___x_469_, 1);
v_snd_479_ = lean_ctor_get(v_val_478_, 1);
lean_inc(v_snd_479_);
v_fst_480_ = lean_ctor_get(v_snd_479_, 0);
v___x_481_ = lean_unbox(v_fst_480_);
if (v___x_481_ == 0)
{
lean_object* v_fst_482_; lean_object* v_snd_483_; lean_object* v___x_485_; uint8_t v_isShared_486_; uint8_t v_isSharedCheck_495_; 
v_fst_482_ = lean_ctor_get(v_val_478_, 0);
lean_inc(v_fst_482_);
lean_dec(v_val_478_);
v_snd_483_ = lean_ctor_get(v_snd_479_, 1);
v_isSharedCheck_495_ = !lean_is_exclusive(v_snd_479_);
if (v_isSharedCheck_495_ == 0)
{
lean_object* v_unused_496_; 
v_unused_496_ = lean_ctor_get(v_snd_479_, 0);
lean_dec(v_unused_496_);
v___x_485_ = v_snd_479_;
v_isShared_486_ = v_isSharedCheck_495_;
goto v_resetjp_484_;
}
else
{
lean_inc(v_snd_483_);
lean_dec(v_snd_479_);
v___x_485_ = lean_box(0);
v_isShared_486_ = v_isSharedCheck_495_;
goto v_resetjp_484_;
}
v_resetjp_484_:
{
lean_object* v___x_487_; lean_object* v___x_488_; lean_object* v___x_489_; lean_object* v___x_490_; lean_object* v___x_491_; lean_object* v___x_493_; 
v___x_487_ = lean_unsigned_to_nat(10u);
v___x_488_ = lean_nat_pow(v___x_487_, v_snd_483_);
lean_dec(v_snd_483_);
v___x_489_ = lean_nat_mul(v_fst_482_, v___x_488_);
lean_dec(v___x_488_);
lean_dec(v_fst_482_);
v___x_490_ = lean_nat_to_int(v___x_489_);
v___x_491_ = lean_unsigned_to_nat(0u);
if (v_isShared_486_ == 0)
{
lean_ctor_set(v___x_485_, 1, v___x_491_);
lean_ctor_set(v___x_485_, 0, v___x_490_);
v___x_493_ = v___x_485_;
goto v_reusejp_492_;
}
else
{
lean_object* v_reuseFailAlloc_494_; 
v_reuseFailAlloc_494_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_494_, 0, v___x_490_);
lean_ctor_set(v_reuseFailAlloc_494_, 1, v___x_491_);
v___x_493_ = v_reuseFailAlloc_494_;
goto v_reusejp_492_;
}
v_reusejp_492_:
{
return v___x_493_;
}
}
}
else
{
lean_object* v_fst_497_; lean_object* v_snd_498_; lean_object* v___x_500_; uint8_t v_isShared_501_; uint8_t v_isSharedCheck_506_; 
v_fst_497_ = lean_ctor_get(v_val_478_, 0);
lean_inc(v_fst_497_);
lean_dec(v_val_478_);
v_snd_498_ = lean_ctor_get(v_snd_479_, 1);
v_isSharedCheck_506_ = !lean_is_exclusive(v_snd_479_);
if (v_isSharedCheck_506_ == 0)
{
lean_object* v_unused_507_; 
v_unused_507_ = lean_ctor_get(v_snd_479_, 0);
lean_dec(v_unused_507_);
v___x_500_ = v_snd_479_;
v_isShared_501_ = v_isSharedCheck_506_;
goto v_resetjp_499_;
}
else
{
lean_inc(v_snd_498_);
lean_dec(v_snd_479_);
v___x_500_ = lean_box(0);
v_isShared_501_ = v_isSharedCheck_506_;
goto v_resetjp_499_;
}
v_resetjp_499_:
{
lean_object* v___x_502_; lean_object* v___x_504_; 
v___x_502_ = lean_nat_to_int(v_fst_497_);
if (v_isShared_501_ == 0)
{
lean_ctor_set(v___x_500_, 0, v___x_502_);
v___x_504_ = v___x_500_;
goto v_reusejp_503_;
}
else
{
lean_object* v_reuseFailAlloc_505_; 
v_reuseFailAlloc_505_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_505_, 0, v___x_502_);
lean_ctor_set(v_reuseFailAlloc_505_, 1, v_snd_498_);
v___x_504_ = v_reuseFailAlloc_505_;
goto v_reusejp_503_;
}
v_reusejp_503_:
{
return v___x_504_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Json_Basic_0__Lean_JsonNumber_fromPositiveFloat_x21___boxed(lean_object* v_x_508_){
_start:
{
double v_x_boxed_509_; lean_object* v_res_510_; 
v_x_boxed_509_ = lean_unbox_float(v_x_508_);
lean_dec_ref(v_x_508_);
v_res_510_ = l___private_Lean_Data_Json_Basic_0__Lean_JsonNumber_fromPositiveFloat_x21(v_x_boxed_509_);
return v_res_510_;
}
}
static double _init_l_Lean_JsonNumber_fromFloat_x3f___closed__0(void){
_start:
{
lean_object* v___x_511_; uint8_t v___x_512_; lean_object* v___x_513_; double v___x_514_; 
v___x_511_ = lean_unsigned_to_nat(1u);
v___x_512_ = 1;
v___x_513_ = lean_unsigned_to_nat(0u);
v___x_514_ = l_Float_ofScientific(v___x_513_, v___x_512_, v___x_511_);
return v___x_514_;
}
}
static lean_object* _init_l_Lean_JsonNumber_fromFloat_x3f___closed__1(void){
_start:
{
lean_object* v___x_515_; lean_object* v___x_516_; 
v___x_515_ = lean_obj_once(&l_Lean_JsonNumber_instInhabited___closed__0, &l_Lean_JsonNumber_instInhabited___closed__0_once, _init_l_Lean_JsonNumber_instInhabited___closed__0);
v___x_516_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_516_, 0, v___x_515_);
return v___x_516_;
}
}
static double _init_l_Lean_JsonNumber_fromFloat_x3f___closed__2(void){
_start:
{
lean_object* v___x_517_; double v___x_518_; 
v___x_517_ = lean_unsigned_to_nat(0u);
v___x_518_ = lean_float_of_nat(v___x_517_);
return v___x_518_;
}
}
LEAN_EXPORT lean_object* l_Lean_JsonNumber_fromFloat_x3f(double v_x_528_){
_start:
{
uint8_t v___x_529_; 
v___x_529_ = lean_float_isnan(v_x_528_);
if (v___x_529_ == 0)
{
uint8_t v___x_530_; 
v___x_530_ = lean_float_isinf(v_x_528_);
if (v___x_530_ == 0)
{
double v___x_531_; uint8_t v___x_532_; 
v___x_531_ = lean_float_once(&l_Lean_JsonNumber_fromFloat_x3f___closed__0, &l_Lean_JsonNumber_fromFloat_x3f___closed__0_once, _init_l_Lean_JsonNumber_fromFloat_x3f___closed__0);
v___x_532_ = lean_float_beq(v_x_528_, v___x_531_);
if (v___x_532_ == 0)
{
uint8_t v___x_533_; 
v___x_533_ = lean_float_decLt(v_x_528_, v___x_531_);
if (v___x_533_ == 0)
{
lean_object* v___x_534_; lean_object* v___x_535_; 
v___x_534_ = l___private_Lean_Data_Json_Basic_0__Lean_JsonNumber_fromPositiveFloat_x21(v_x_528_);
v___x_535_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_535_, 0, v___x_534_);
return v___x_535_;
}
else
{
double v___x_536_; lean_object* v___x_537_; lean_object* v_mantissa_538_; lean_object* v_exponent_539_; lean_object* v___x_541_; uint8_t v_isShared_542_; uint8_t v_isSharedCheck_548_; 
v___x_536_ = lean_float_negate(v_x_528_);
v___x_537_ = l___private_Lean_Data_Json_Basic_0__Lean_JsonNumber_fromPositiveFloat_x21(v___x_536_);
v_mantissa_538_ = lean_ctor_get(v___x_537_, 0);
v_exponent_539_ = lean_ctor_get(v___x_537_, 1);
v_isSharedCheck_548_ = !lean_is_exclusive(v___x_537_);
if (v_isSharedCheck_548_ == 0)
{
v___x_541_ = v___x_537_;
v_isShared_542_ = v_isSharedCheck_548_;
goto v_resetjp_540_;
}
else
{
lean_inc(v_exponent_539_);
lean_inc(v_mantissa_538_);
lean_dec(v___x_537_);
v___x_541_ = lean_box(0);
v_isShared_542_ = v_isSharedCheck_548_;
goto v_resetjp_540_;
}
v_resetjp_540_:
{
lean_object* v___x_543_; lean_object* v___x_545_; 
v___x_543_ = lean_int_neg(v_mantissa_538_);
lean_dec(v_mantissa_538_);
if (v_isShared_542_ == 0)
{
lean_ctor_set(v___x_541_, 0, v___x_543_);
v___x_545_ = v___x_541_;
goto v_reusejp_544_;
}
else
{
lean_object* v_reuseFailAlloc_547_; 
v_reuseFailAlloc_547_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_547_, 0, v___x_543_);
lean_ctor_set(v_reuseFailAlloc_547_, 1, v_exponent_539_);
v___x_545_ = v_reuseFailAlloc_547_;
goto v_reusejp_544_;
}
v_reusejp_544_:
{
lean_object* v___x_546_; 
v___x_546_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_546_, 0, v___x_545_);
return v___x_546_;
}
}
}
}
else
{
lean_object* v___x_549_; 
v___x_549_ = lean_obj_once(&l_Lean_JsonNumber_fromFloat_x3f___closed__1, &l_Lean_JsonNumber_fromFloat_x3f___closed__1_once, _init_l_Lean_JsonNumber_fromFloat_x3f___closed__1);
return v___x_549_;
}
}
else
{
double v___x_550_; uint8_t v___x_551_; 
v___x_550_ = lean_float_once(&l_Lean_JsonNumber_fromFloat_x3f___closed__2, &l_Lean_JsonNumber_fromFloat_x3f___closed__2_once, _init_l_Lean_JsonNumber_fromFloat_x3f___closed__2);
v___x_551_ = lean_float_decLt(v___x_550_, v_x_528_);
if (v___x_551_ == 0)
{
lean_object* v___x_552_; 
v___x_552_ = ((lean_object*)(l_Lean_JsonNumber_fromFloat_x3f___closed__4));
return v___x_552_;
}
else
{
lean_object* v___x_553_; 
v___x_553_ = ((lean_object*)(l_Lean_JsonNumber_fromFloat_x3f___closed__6));
return v___x_553_;
}
}
}
else
{
lean_object* v___x_554_; 
v___x_554_ = ((lean_object*)(l_Lean_JsonNumber_fromFloat_x3f___closed__8));
return v___x_554_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_JsonNumber_fromFloat_x3f___boxed(lean_object* v_x_555_){
_start:
{
double v_x_boxed_556_; lean_object* v_res_557_; 
v_x_boxed_556_ = lean_unbox_float(v_x_555_);
lean_dec_ref(v_x_555_);
v_res_557_ = l_Lean_JsonNumber_fromFloat_x3f(v_x_boxed_556_);
return v_res_557_;
}
}
LEAN_EXPORT uint8_t l_Lean_strLt(lean_object* v_a_558_, lean_object* v_b_559_){
_start:
{
uint8_t v___x_560_; 
v___x_560_ = lean_string_dec_lt(v_a_558_, v_b_559_);
return v___x_560_;
}
}
LEAN_EXPORT lean_object* l_Lean_strLt___boxed(lean_object* v_a_561_, lean_object* v_b_562_){
_start:
{
uint8_t v_res_563_; lean_object* v_r_564_; 
v_res_563_ = l_Lean_strLt(v_a_561_, v_b_562_);
lean_dec_ref(v_b_562_);
lean_dec_ref(v_a_561_);
v_r_564_ = lean_box(v_res_563_);
return v_r_564_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_ctorIdx___impl(lean_object* v_x_565_){
_start:
{
lean_object* v___x_566_; 
v___x_566_ = lean_obj_tag_nat(v_x_565_);
return v___x_566_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_ctorIdx___impl___boxed(lean_object* v_x_567_){
_start:
{
lean_object* v_res_568_; 
v_res_568_ = l_Lean_Json_ctorIdx___impl(v_x_567_);
lean_dec(v_x_567_);
return v_res_568_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_ctorElim___redArg(lean_object* v_t_569_, lean_object* v_k_570_){
_start:
{
switch(lean_obj_tag(v_t_569_))
{
case 0:
{
return v_k_570_;
}
case 1:
{
uint8_t v_b_571_; lean_object* v___x_572_; lean_object* v___x_573_; 
v_b_571_ = lean_ctor_get_uint8(v_t_569_, 0);
lean_dec_ref_known(v_t_569_, 0);
v___x_572_ = lean_box(v_b_571_);
v___x_573_ = lean_apply_1(v_k_570_, v___x_572_);
return v___x_573_;
}
case 5:
{
lean_object* v_kvPairs_574_; lean_object* v___x_575_; 
v_kvPairs_574_ = lean_ctor_get(v_t_569_, 0);
lean_inc(v_kvPairs_574_);
lean_dec_ref_known(v_t_569_, 1);
v___x_575_ = lean_apply_1(v_k_570_, v_kvPairs_574_);
return v___x_575_;
}
default: 
{
lean_object* v_n_576_; lean_object* v___x_577_; 
v_n_576_ = lean_ctor_get(v_t_569_, 0);
lean_inc_ref(v_n_576_);
lean_dec(v_t_569_);
v___x_577_ = lean_apply_1(v_k_570_, v_n_576_);
return v___x_577_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_ctorElim(lean_object* v_motive__1_578_, lean_object* v_ctorIdx_579_, lean_object* v_t_580_, lean_object* v_h_581_, lean_object* v_k_582_){
_start:
{
lean_object* v___x_583_; 
v___x_583_ = l_Lean_Json_ctorElim___redArg(v_t_580_, v_k_582_);
return v___x_583_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_ctorElim___boxed(lean_object* v_motive__1_584_, lean_object* v_ctorIdx_585_, lean_object* v_t_586_, lean_object* v_h_587_, lean_object* v_k_588_){
_start:
{
lean_object* v_res_589_; 
v_res_589_ = l_Lean_Json_ctorElim(v_motive__1_584_, v_ctorIdx_585_, v_t_586_, v_h_587_, v_k_588_);
lean_dec(v_ctorIdx_585_);
return v_res_589_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_null_elim___redArg(lean_object* v_t_590_, lean_object* v_null_591_){
_start:
{
lean_object* v___x_592_; 
v___x_592_ = l_Lean_Json_ctorElim___redArg(v_t_590_, v_null_591_);
return v___x_592_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_null_elim(lean_object* v_motive__1_593_, lean_object* v_t_594_, lean_object* v_h_595_, lean_object* v_null_596_){
_start:
{
lean_object* v___x_597_; 
v___x_597_ = l_Lean_Json_ctorElim___redArg(v_t_594_, v_null_596_);
return v___x_597_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_bool_elim___redArg(lean_object* v_t_598_, lean_object* v_bool_599_){
_start:
{
lean_object* v___x_600_; 
v___x_600_ = l_Lean_Json_ctorElim___redArg(v_t_598_, v_bool_599_);
return v___x_600_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_bool_elim(lean_object* v_motive__1_601_, lean_object* v_t_602_, lean_object* v_h_603_, lean_object* v_bool_604_){
_start:
{
lean_object* v___x_605_; 
v___x_605_ = l_Lean_Json_ctorElim___redArg(v_t_602_, v_bool_604_);
return v___x_605_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_num_elim___redArg(lean_object* v_t_606_, lean_object* v_num_607_){
_start:
{
lean_object* v___x_608_; 
v___x_608_ = l_Lean_Json_ctorElim___redArg(v_t_606_, v_num_607_);
return v___x_608_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_num_elim(lean_object* v_motive__1_609_, lean_object* v_t_610_, lean_object* v_h_611_, lean_object* v_num_612_){
_start:
{
lean_object* v___x_613_; 
v___x_613_ = l_Lean_Json_ctorElim___redArg(v_t_610_, v_num_612_);
return v___x_613_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_str_elim___redArg(lean_object* v_t_614_, lean_object* v_str_615_){
_start:
{
lean_object* v___x_616_; 
v___x_616_ = l_Lean_Json_ctorElim___redArg(v_t_614_, v_str_615_);
return v___x_616_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_str_elim(lean_object* v_motive__1_617_, lean_object* v_t_618_, lean_object* v_h_619_, lean_object* v_str_620_){
_start:
{
lean_object* v___x_621_; 
v___x_621_ = l_Lean_Json_ctorElim___redArg(v_t_618_, v_str_620_);
return v___x_621_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_arr_elim___redArg(lean_object* v_t_622_, lean_object* v_arr_623_){
_start:
{
lean_object* v___x_624_; 
v___x_624_ = l_Lean_Json_ctorElim___redArg(v_t_622_, v_arr_623_);
return v___x_624_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_arr_elim(lean_object* v_motive__1_625_, lean_object* v_t_626_, lean_object* v_h_627_, lean_object* v_arr_628_){
_start:
{
lean_object* v___x_629_; 
v___x_629_ = l_Lean_Json_ctorElim___redArg(v_t_626_, v_arr_628_);
return v___x_629_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_obj_elim___redArg(lean_object* v_t_630_, lean_object* v_obj_631_){
_start:
{
lean_object* v___x_632_; 
v___x_632_ = l_Lean_Json_ctorElim___redArg(v_t_630_, v_obj_631_);
return v___x_632_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_obj_elim(lean_object* v_motive__1_633_, lean_object* v_t_634_, lean_object* v_h_635_, lean_object* v_obj_636_){
_start:
{
lean_object* v___x_637_; 
v___x_637_ = l_Lean_Json_ctorElim___redArg(v_t_634_, v_obj_636_);
return v___x_637_;
}
}
static lean_object* _init_l_Lean_instInhabitedJson_default(void){
_start:
{
lean_object* v___x_638_; 
v___x_638_ = lean_box(0);
return v___x_638_;
}
}
static lean_object* _init_l_Lean_instInhabitedJson(void){
_start:
{
lean_object* v___x_639_; 
v___x_639_ = lean_box(0);
return v___x_639_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Data_Json_Basic_0__Lean_Json_beq_x27_spec__1_spec__1(lean_object* v_init_640_, lean_object* v_x_641_){
_start:
{
if (lean_obj_tag(v_x_641_) == 0)
{
lean_object* v_l_642_; lean_object* v_r_643_; lean_object* v___x_644_; lean_object* v___x_645_; lean_object* v___x_646_; 
v_l_642_ = lean_ctor_get(v_x_641_, 3);
v_r_643_ = lean_ctor_get(v_x_641_, 4);
v___x_644_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Data_Json_Basic_0__Lean_Json_beq_x27_spec__1_spec__1(v_init_640_, v_l_642_);
v___x_645_ = lean_unsigned_to_nat(1u);
v___x_646_ = lean_nat_add(v___x_644_, v___x_645_);
lean_dec(v___x_644_);
v_init_640_ = v___x_646_;
v_x_641_ = v_r_643_;
goto _start;
}
else
{
return v_init_640_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Data_Json_Basic_0__Lean_Json_beq_x27_spec__1_spec__1___boxed(lean_object* v_init_648_, lean_object* v_x_649_){
_start:
{
lean_object* v_res_650_; 
v_res_650_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Data_Json_Basic_0__Lean_Json_beq_x27_spec__1_spec__1(v_init_648_, v_x_649_);
lean_dec(v_x_649_);
return v_res_650_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Lean_Data_Json_Basic_0__Lean_Json_beq_x27_spec__2___redArg(lean_object* v_t_651_, lean_object* v_k_652_){
_start:
{
if (lean_obj_tag(v_t_651_) == 0)
{
lean_object* v_k_653_; lean_object* v_v_654_; lean_object* v_l_655_; lean_object* v_r_656_; uint8_t v___x_657_; 
v_k_653_ = lean_ctor_get(v_t_651_, 1);
v_v_654_ = lean_ctor_get(v_t_651_, 2);
v_l_655_ = lean_ctor_get(v_t_651_, 3);
v_r_656_ = lean_ctor_get(v_t_651_, 4);
v___x_657_ = lean_string_compare(v_k_652_, v_k_653_);
switch(v___x_657_)
{
case 0:
{
v_t_651_ = v_l_655_;
goto _start;
}
case 1:
{
lean_object* v___x_659_; 
lean_inc(v_v_654_);
v___x_659_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_659_, 0, v_v_654_);
return v___x_659_;
}
default: 
{
v_t_651_ = v_r_656_;
goto _start;
}
}
}
else
{
lean_object* v___x_661_; 
v___x_661_ = lean_box(0);
return v___x_661_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Lean_Data_Json_Basic_0__Lean_Json_beq_x27_spec__2___redArg___boxed(lean_object* v_t_662_, lean_object* v_k_663_){
_start:
{
lean_object* v_res_664_; 
v_res_664_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Lean_Data_Json_Basic_0__Lean_Json_beq_x27_spec__2___redArg(v_t_662_, v_k_663_);
lean_dec_ref(v_k_663_);
lean_dec(v_t_662_);
return v_res_664_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lean_Data_Json_Basic_0__Lean_Json_beq_x27_spec__3(lean_object* v_szA_676_, lean_object* v_szB_677_, lean_object* v_kvPairs_678_, lean_object* v_init_679_, lean_object* v_x_680_){
_start:
{
if (lean_obj_tag(v_x_680_) == 0)
{
lean_object* v_k_681_; lean_object* v_v_682_; lean_object* v_l_683_; lean_object* v_r_684_; uint8_t v___x_685_; lean_object* v___x_686_; 
v_k_681_ = lean_ctor_get(v_x_680_, 1);
v_v_682_ = lean_ctor_get(v_x_680_, 2);
v_l_683_ = lean_ctor_get(v_x_680_, 3);
v_r_684_ = lean_ctor_get(v_x_680_, 4);
v___x_685_ = lean_nat_dec_eq(v_szA_676_, v_szB_677_);
v___x_686_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lean_Data_Json_Basic_0__Lean_Json_beq_x27_spec__3(v_szA_676_, v_szB_677_, v_kvPairs_678_, v_init_679_, v_l_683_);
if (lean_obj_tag(v___x_686_) == 0)
{
return v___x_686_;
}
else
{
lean_object* v___x_687_; lean_object* v___x_691_; 
lean_dec_ref_known(v___x_686_, 1);
v___x_687_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lean_Data_Json_Basic_0__Lean_Json_beq_x27_spec__3___closed__0));
v___x_691_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Lean_Data_Json_Basic_0__Lean_Json_beq_x27_spec__2___redArg(v_kvPairs_678_, v_k_681_);
if (lean_obj_tag(v___x_691_) == 0)
{
goto v___jp_688_;
}
else
{
lean_object* v_val_692_; uint8_t v___x_693_; 
v_val_692_ = lean_ctor_get(v___x_691_, 0);
lean_inc(v_val_692_);
lean_dec_ref_known(v___x_691_, 1);
v___x_693_ = l___private_Lean_Data_Json_Basic_0__Lean_Json_beq_x27(v_v_682_, v_val_692_);
lean_dec(v_val_692_);
if (v___x_693_ == 0)
{
goto v___jp_688_;
}
else
{
v_init_679_ = v___x_687_;
v_x_680_ = v_r_684_;
goto _start;
}
}
v___jp_688_:
{
if (v___x_685_ == 0)
{
v_init_679_ = v___x_687_;
v_x_680_ = v_r_684_;
goto _start;
}
else
{
lean_object* v___x_690_; 
v___x_690_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lean_Data_Json_Basic_0__Lean_Json_beq_x27_spec__3___closed__3));
return v___x_690_;
}
}
}
}
else
{
lean_object* v___x_695_; 
v___x_695_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_695_, 0, v_init_679_);
return v___x_695_;
}
}
}
LEAN_EXPORT uint8_t l___private_Lean_Data_Json_Basic_0__Lean_Json_beq_x27(lean_object* v_x_696_, lean_object* v_x_697_){
_start:
{
switch(lean_obj_tag(v_x_696_))
{
case 0:
{
if (lean_obj_tag(v_x_697_) == 0)
{
uint8_t v___x_698_; 
v___x_698_ = 1;
return v___x_698_;
}
else
{
uint8_t v___x_699_; 
v___x_699_ = 0;
return v___x_699_;
}
}
case 1:
{
if (lean_obj_tag(v_x_697_) == 1)
{
uint8_t v_b_700_; 
v_b_700_ = lean_ctor_get_uint8(v_x_697_, 0);
if (v_b_700_ == 0)
{
uint8_t v_b_701_; 
v_b_701_ = lean_ctor_get_uint8(v_x_696_, 0);
if (v_b_701_ == 0)
{
uint8_t v___x_702_; 
v___x_702_ = 1;
return v___x_702_;
}
else
{
return v_b_700_;
}
}
else
{
uint8_t v_b_703_; 
v_b_703_ = lean_ctor_get_uint8(v_x_696_, 0);
return v_b_703_;
}
}
else
{
uint8_t v___x_704_; 
v___x_704_ = 0;
return v___x_704_;
}
}
case 2:
{
if (lean_obj_tag(v_x_697_) == 2)
{
lean_object* v_n_705_; lean_object* v_n_706_; uint8_t v___x_707_; 
v_n_705_ = lean_ctor_get(v_x_696_, 0);
v_n_706_ = lean_ctor_get(v_x_697_, 0);
v___x_707_ = l_Lean_instDecidableEqJsonNumber_decEq(v_n_705_, v_n_706_);
return v___x_707_;
}
else
{
uint8_t v___x_708_; 
v___x_708_ = 0;
return v___x_708_;
}
}
case 3:
{
if (lean_obj_tag(v_x_697_) == 3)
{
lean_object* v_s_709_; lean_object* v_s_710_; uint8_t v___x_711_; 
v_s_709_ = lean_ctor_get(v_x_696_, 0);
v_s_710_ = lean_ctor_get(v_x_697_, 0);
v___x_711_ = lean_string_dec_eq(v_s_709_, v_s_710_);
return v___x_711_;
}
else
{
uint8_t v___x_712_; 
v___x_712_ = 0;
return v___x_712_;
}
}
case 4:
{
if (lean_obj_tag(v_x_697_) == 4)
{
lean_object* v_elems_713_; lean_object* v_elems_714_; lean_object* v___x_715_; lean_object* v___x_716_; uint8_t v___x_717_; 
v_elems_713_ = lean_ctor_get(v_x_696_, 0);
v_elems_714_ = lean_ctor_get(v_x_697_, 0);
v___x_715_ = lean_array_get_size(v_elems_713_);
v___x_716_ = lean_array_get_size(v_elems_714_);
v___x_717_ = lean_nat_dec_eq(v___x_715_, v___x_716_);
if (v___x_717_ == 0)
{
return v___x_717_;
}
else
{
uint8_t v___x_718_; 
v___x_718_ = l_Array_isEqvAux___at___00__private_Lean_Data_Json_Basic_0__Lean_Json_beq_x27_spec__0___redArg(v_elems_713_, v_elems_714_, v___x_715_);
return v___x_718_;
}
}
else
{
uint8_t v___x_719_; 
v___x_719_ = 0;
return v___x_719_;
}
}
default: 
{
if (lean_obj_tag(v_x_697_) == 5)
{
lean_object* v_kvPairs_720_; lean_object* v_kvPairs_721_; lean_object* v___x_722_; lean_object* v_szA_723_; lean_object* v_szB_724_; uint8_t v___x_725_; 
v_kvPairs_720_ = lean_ctor_get(v_x_696_, 0);
v_kvPairs_721_ = lean_ctor_get(v_x_697_, 0);
v___x_722_ = lean_unsigned_to_nat(0u);
v_szA_723_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Data_Json_Basic_0__Lean_Json_beq_x27_spec__1_spec__1(v___x_722_, v_kvPairs_720_);
v_szB_724_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Data_Json_Basic_0__Lean_Json_beq_x27_spec__1_spec__1(v___x_722_, v_kvPairs_721_);
v___x_725_ = lean_nat_dec_eq(v_szA_723_, v_szB_724_);
if (v___x_725_ == 0)
{
lean_dec(v_szB_724_);
lean_dec(v_szA_723_);
return v___x_725_;
}
else
{
lean_object* v___y_727_; lean_object* v___x_731_; lean_object* v___x_732_; lean_object* v_a_733_; 
v___x_731_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lean_Data_Json_Basic_0__Lean_Json_beq_x27_spec__3___closed__0));
v___x_732_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lean_Data_Json_Basic_0__Lean_Json_beq_x27_spec__3(v_szA_723_, v_szB_724_, v_kvPairs_721_, v___x_731_, v_kvPairs_720_);
lean_dec(v_szB_724_);
lean_dec(v_szA_723_);
v_a_733_ = lean_ctor_get(v___x_732_, 0);
lean_inc(v_a_733_);
lean_dec_ref(v___x_732_);
v___y_727_ = v_a_733_;
goto v___jp_726_;
v___jp_726_:
{
lean_object* v_fst_728_; 
v_fst_728_ = lean_ctor_get(v___y_727_, 0);
lean_inc(v_fst_728_);
lean_dec_ref(v___y_727_);
if (lean_obj_tag(v_fst_728_) == 0)
{
return v___x_725_;
}
else
{
lean_object* v_val_729_; uint8_t v___x_730_; 
v_val_729_ = lean_ctor_get(v_fst_728_, 0);
lean_inc(v_val_729_);
lean_dec_ref_known(v_fst_728_, 1);
v___x_730_ = lean_unbox(v_val_729_);
lean_dec(v_val_729_);
return v___x_730_;
}
}
}
}
else
{
uint8_t v___x_734_; 
v___x_734_ = 0;
return v___x_734_;
}
}
}
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00__private_Lean_Data_Json_Basic_0__Lean_Json_beq_x27_spec__0___redArg(lean_object* v_xs_735_, lean_object* v_ys_736_, lean_object* v_x_737_){
_start:
{
lean_object* v_zero_738_; uint8_t v_isZero_739_; 
v_zero_738_ = lean_unsigned_to_nat(0u);
v_isZero_739_ = lean_nat_dec_eq(v_x_737_, v_zero_738_);
if (v_isZero_739_ == 1)
{
lean_dec(v_x_737_);
return v_isZero_739_;
}
else
{
lean_object* v_one_740_; lean_object* v_n_741_; lean_object* v___x_742_; lean_object* v___x_743_; uint8_t v___x_744_; 
v_one_740_ = lean_unsigned_to_nat(1u);
v_n_741_ = lean_nat_sub(v_x_737_, v_one_740_);
lean_dec(v_x_737_);
v___x_742_ = lean_array_fget_borrowed(v_xs_735_, v_n_741_);
v___x_743_ = lean_array_fget_borrowed(v_ys_736_, v_n_741_);
v___x_744_ = l___private_Lean_Data_Json_Basic_0__Lean_Json_beq_x27(v___x_742_, v___x_743_);
if (v___x_744_ == 0)
{
lean_dec(v_n_741_);
return v___x_744_;
}
else
{
v_x_737_ = v_n_741_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00__private_Lean_Data_Json_Basic_0__Lean_Json_beq_x27_spec__0___redArg___boxed(lean_object* v_xs_746_, lean_object* v_ys_747_, lean_object* v_x_748_){
_start:
{
uint8_t v_res_749_; lean_object* v_r_750_; 
v_res_749_ = l_Array_isEqvAux___at___00__private_Lean_Data_Json_Basic_0__Lean_Json_beq_x27_spec__0___redArg(v_xs_746_, v_ys_747_, v_x_748_);
lean_dec_ref(v_ys_747_);
lean_dec_ref(v_xs_746_);
v_r_750_ = lean_box(v_res_749_);
return v_r_750_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lean_Data_Json_Basic_0__Lean_Json_beq_x27_spec__3___boxed(lean_object* v_szA_751_, lean_object* v_szB_752_, lean_object* v_kvPairs_753_, lean_object* v_init_754_, lean_object* v_x_755_){
_start:
{
lean_object* v_res_756_; 
v_res_756_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lean_Data_Json_Basic_0__Lean_Json_beq_x27_spec__3(v_szA_751_, v_szB_752_, v_kvPairs_753_, v_init_754_, v_x_755_);
lean_dec(v_x_755_);
lean_dec(v_kvPairs_753_);
lean_dec(v_szB_752_);
lean_dec(v_szA_751_);
return v_res_756_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Json_Basic_0__Lean_Json_beq_x27___boxed(lean_object* v_x_757_, lean_object* v_x_758_){
_start:
{
uint8_t v_res_759_; lean_object* v_r_760_; 
v_res_759_ = l___private_Lean_Data_Json_Basic_0__Lean_Json_beq_x27(v_x_757_, v_x_758_);
lean_dec(v_x_758_);
lean_dec(v_x_757_);
v_r_760_ = lean_box(v_res_759_);
return v_r_760_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00__private_Lean_Data_Json_Basic_0__Lean_Json_beq_x27_spec__0(lean_object* v_xs_761_, lean_object* v_ys_762_, lean_object* v_hsz_763_, lean_object* v_x_764_, lean_object* v_x_765_){
_start:
{
uint8_t v___x_766_; 
v___x_766_ = l_Array_isEqvAux___at___00__private_Lean_Data_Json_Basic_0__Lean_Json_beq_x27_spec__0___redArg(v_xs_761_, v_ys_762_, v_x_764_);
return v___x_766_;
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00__private_Lean_Data_Json_Basic_0__Lean_Json_beq_x27_spec__0___boxed(lean_object* v_xs_767_, lean_object* v_ys_768_, lean_object* v_hsz_769_, lean_object* v_x_770_, lean_object* v_x_771_){
_start:
{
uint8_t v_res_772_; lean_object* v_r_773_; 
v_res_772_ = l_Array_isEqvAux___at___00__private_Lean_Data_Json_Basic_0__Lean_Json_beq_x27_spec__0(v_xs_767_, v_ys_768_, v_hsz_769_, v_x_770_, v_x_771_);
lean_dec_ref(v_ys_768_);
lean_dec_ref(v_xs_767_);
v_r_773_ = lean_box(v_res_772_);
return v_r_773_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Data_Json_Basic_0__Lean_Json_beq_x27_spec__1(lean_object* v_init_774_, lean_object* v_t_775_){
_start:
{
lean_object* v___x_776_; 
v___x_776_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Data_Json_Basic_0__Lean_Json_beq_x27_spec__1_spec__1(v_init_774_, v_t_775_);
return v___x_776_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Data_Json_Basic_0__Lean_Json_beq_x27_spec__1___boxed(lean_object* v_init_777_, lean_object* v_t_778_){
_start:
{
lean_object* v_res_779_; 
v_res_779_ = l_Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Data_Json_Basic_0__Lean_Json_beq_x27_spec__1(v_init_777_, v_t_778_);
lean_dec(v_t_778_);
return v_res_779_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Lean_Data_Json_Basic_0__Lean_Json_beq_x27_spec__2(lean_object* v_00_u03b4_780_, lean_object* v_t_781_, lean_object* v_k_782_){
_start:
{
lean_object* v___x_783_; 
v___x_783_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Lean_Data_Json_Basic_0__Lean_Json_beq_x27_spec__2___redArg(v_t_781_, v_k_782_);
return v___x_783_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Lean_Data_Json_Basic_0__Lean_Json_beq_x27_spec__2___boxed(lean_object* v_00_u03b4_784_, lean_object* v_t_785_, lean_object* v_k_786_){
_start:
{
lean_object* v_res_787_; 
v_res_787_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Lean_Data_Json_Basic_0__Lean_Json_beq_x27_spec__2(v_00_u03b4_784_, v_t_785_, v_k_786_);
lean_dec_ref(v_k_786_);
lean_dec(v_t_785_);
return v_res_787_;
}
}
LEAN_EXPORT uint8_t l_Lean_Json_instBEq___private__1(lean_object* v_a_788_, lean_object* v_a_789_){
_start:
{
uint8_t v___x_790_; 
v___x_790_ = l___private_Lean_Data_Json_Basic_0__Lean_Json_beq_x27(v_a_788_, v_a_789_);
return v___x_790_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_instBEq___private__1___boxed(lean_object* v_a_791_, lean_object* v_a_792_){
_start:
{
uint8_t v_res_793_; lean_object* v_r_794_; 
v_res_793_ = l_Lean_Json_instBEq___private__1(v_a_791_, v_a_792_);
lean_dec(v_a_792_);
lean_dec(v_a_791_);
v_r_794_ = lean_box(v_res_793_);
return v_r_794_;
}
}
LEAN_EXPORT uint64_t l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_Json_Basic_0__Lean_Json_hash_x27_spec__0(lean_object* v_as_797_, size_t v_i_798_, size_t v_stop_799_, uint64_t v_b_800_){
_start:
{
uint8_t v___x_801_; 
v___x_801_ = lean_usize_dec_eq(v_i_798_, v_stop_799_);
if (v___x_801_ == 0)
{
lean_object* v___x_802_; uint64_t v___x_803_; uint64_t v___x_804_; size_t v___x_805_; size_t v___x_806_; 
v___x_802_ = lean_array_uget_borrowed(v_as_797_, v_i_798_);
v___x_803_ = l___private_Lean_Data_Json_Basic_0__Lean_Json_hash_x27(v___x_802_);
v___x_804_ = lean_uint64_mix_hash(v_b_800_, v___x_803_);
v___x_805_ = ((size_t)1ULL);
v___x_806_ = lean_usize_add(v_i_798_, v___x_805_);
v_i_798_ = v___x_806_;
v_b_800_ = v___x_804_;
goto _start;
}
else
{
return v_b_800_;
}
}
}
LEAN_EXPORT uint64_t l___private_Lean_Data_Json_Basic_0__Lean_Json_hash_x27(lean_object* v_x_808_){
_start:
{
switch(lean_obj_tag(v_x_808_))
{
case 0:
{
uint64_t v___x_809_; 
v___x_809_ = 11ULL;
return v___x_809_;
}
case 1:
{
uint8_t v_b_810_; 
v_b_810_ = lean_ctor_get_uint8(v_x_808_, 0);
if (v_b_810_ == 0)
{
uint64_t v___x_811_; 
v___x_811_ = 889925284873970544ULL;
return v___x_811_;
}
else
{
uint64_t v___x_812_; 
v___x_812_ = 7849220421742680397ULL;
return v___x_812_;
}
}
case 2:
{
lean_object* v_n_813_; uint64_t v___x_814_; uint64_t v___x_815_; uint64_t v___x_816_; 
v_n_813_ = lean_ctor_get(v_x_808_, 0);
v___x_814_ = 17ULL;
v___x_815_ = l_Lean_instHashableJsonNumber_hash(v_n_813_);
v___x_816_ = lean_uint64_mix_hash(v___x_814_, v___x_815_);
return v___x_816_;
}
case 3:
{
lean_object* v_s_817_; uint64_t v___x_818_; uint64_t v___x_819_; uint64_t v___x_820_; 
v_s_817_ = lean_ctor_get(v_x_808_, 0);
v___x_818_ = 19ULL;
v___x_819_ = lean_string_hash(v_s_817_);
v___x_820_ = lean_uint64_mix_hash(v___x_818_, v___x_819_);
return v___x_820_;
}
case 4:
{
lean_object* v_elems_821_; lean_object* v___x_822_; lean_object* v___x_823_; uint8_t v___x_824_; 
v_elems_821_ = lean_ctor_get(v_x_808_, 0);
v___x_822_ = lean_unsigned_to_nat(0u);
v___x_823_ = lean_array_get_size(v_elems_821_);
v___x_824_ = lean_nat_dec_lt(v___x_822_, v___x_823_);
if (v___x_824_ == 0)
{
uint64_t v___x_825_; 
v___x_825_ = 179905158410471120ULL;
return v___x_825_;
}
else
{
uint64_t v___x_826_; uint64_t v___x_827_; size_t v___x_828_; size_t v___x_829_; uint64_t v___x_830_; uint64_t v___x_831_; 
v___x_826_ = 23ULL;
v___x_827_ = 7ULL;
v___x_828_ = ((size_t)0ULL);
v___x_829_ = lean_usize_of_nat(v___x_823_);
v___x_830_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_Json_Basic_0__Lean_Json_hash_x27_spec__0(v_elems_821_, v___x_828_, v___x_829_, v___x_827_);
v___x_831_ = lean_uint64_mix_hash(v___x_826_, v___x_830_);
return v___x_831_;
}
}
default: 
{
lean_object* v_kvPairs_832_; uint64_t v___x_833_; uint64_t v___x_834_; uint64_t v___x_835_; uint64_t v___x_836_; 
v_kvPairs_832_ = lean_ctor_get(v_x_808_, 0);
v___x_833_ = 29ULL;
v___x_834_ = 7ULL;
v___x_835_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Data_Json_Basic_0__Lean_Json_hash_x27_spec__1_spec__1(v___x_834_, v_kvPairs_832_);
v___x_836_ = lean_uint64_mix_hash(v___x_833_, v___x_835_);
return v___x_836_;
}
}
}
}
LEAN_EXPORT uint64_t l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Data_Json_Basic_0__Lean_Json_hash_x27_spec__1_spec__1(uint64_t v_init_837_, lean_object* v_x_838_){
_start:
{
if (lean_obj_tag(v_x_838_) == 0)
{
lean_object* v_k_839_; lean_object* v_v_840_; lean_object* v_l_841_; lean_object* v_r_842_; uint64_t v___x_843_; uint64_t v___x_844_; uint64_t v___x_845_; uint64_t v___x_846_; uint64_t v___x_847_; 
v_k_839_ = lean_ctor_get(v_x_838_, 1);
v_v_840_ = lean_ctor_get(v_x_838_, 2);
v_l_841_ = lean_ctor_get(v_x_838_, 3);
v_r_842_ = lean_ctor_get(v_x_838_, 4);
v___x_843_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Data_Json_Basic_0__Lean_Json_hash_x27_spec__1_spec__1(v_init_837_, v_l_841_);
v___x_844_ = lean_string_hash(v_k_839_);
v___x_845_ = l___private_Lean_Data_Json_Basic_0__Lean_Json_hash_x27(v_v_840_);
v___x_846_ = lean_uint64_mix_hash(v___x_844_, v___x_845_);
v___x_847_ = lean_uint64_mix_hash(v___x_843_, v___x_846_);
v_init_837_ = v___x_847_;
v_x_838_ = v_r_842_;
goto _start;
}
else
{
return v_init_837_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Data_Json_Basic_0__Lean_Json_hash_x27_spec__1_spec__1___boxed(lean_object* v_init_849_, lean_object* v_x_850_){
_start:
{
uint64_t v_init_boxed_851_; uint64_t v_res_852_; lean_object* v_r_853_; 
v_init_boxed_851_ = lean_unbox_uint64(v_init_849_);
lean_dec_ref(v_init_849_);
v_res_852_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Data_Json_Basic_0__Lean_Json_hash_x27_spec__1_spec__1(v_init_boxed_851_, v_x_850_);
lean_dec(v_x_850_);
v_r_853_ = lean_box_uint64(v_res_852_);
return v_r_853_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_Json_Basic_0__Lean_Json_hash_x27_spec__0___boxed(lean_object* v_as_854_, lean_object* v_i_855_, lean_object* v_stop_856_, lean_object* v_b_857_){
_start:
{
size_t v_i_boxed_858_; size_t v_stop_boxed_859_; uint64_t v_b_boxed_860_; uint64_t v_res_861_; lean_object* v_r_862_; 
v_i_boxed_858_ = lean_unbox_usize(v_i_855_);
lean_dec(v_i_855_);
v_stop_boxed_859_ = lean_unbox_usize(v_stop_856_);
lean_dec(v_stop_856_);
v_b_boxed_860_ = lean_unbox_uint64(v_b_857_);
lean_dec_ref(v_b_857_);
v_res_861_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_Json_Basic_0__Lean_Json_hash_x27_spec__0(v_as_854_, v_i_boxed_858_, v_stop_boxed_859_, v_b_boxed_860_);
lean_dec_ref(v_as_854_);
v_r_862_ = lean_box_uint64(v_res_861_);
return v_r_862_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Json_Basic_0__Lean_Json_hash_x27___boxed(lean_object* v_x_863_){
_start:
{
uint64_t v_res_864_; lean_object* v_r_865_; 
v_res_864_ = l___private_Lean_Data_Json_Basic_0__Lean_Json_hash_x27(v_x_863_);
lean_dec(v_x_863_);
v_r_865_ = lean_box_uint64(v_res_864_);
return v_r_865_;
}
}
LEAN_EXPORT uint64_t l_Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Data_Json_Basic_0__Lean_Json_hash_x27_spec__1(uint64_t v_init_866_, lean_object* v_t_867_){
_start:
{
uint64_t v___x_868_; 
v___x_868_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Data_Json_Basic_0__Lean_Json_hash_x27_spec__1_spec__1(v_init_866_, v_t_867_);
return v___x_868_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Data_Json_Basic_0__Lean_Json_hash_x27_spec__1___boxed(lean_object* v_init_869_, lean_object* v_t_870_){
_start:
{
uint64_t v_init_boxed_871_; uint64_t v_res_872_; lean_object* v_r_873_; 
v_init_boxed_871_ = lean_unbox_uint64(v_init_869_);
lean_dec_ref(v_init_869_);
v_res_872_ = l_Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Data_Json_Basic_0__Lean_Json_hash_x27_spec__1(v_init_boxed_871_, v_t_870_);
lean_dec(v_t_870_);
v_r_873_ = lean_box_uint64(v_res_872_);
return v_r_873_;
}
}
LEAN_EXPORT uint64_t l_Lean_Json_instHashable___private__1(lean_object* v_a_874_){
_start:
{
uint64_t v___x_875_; 
v___x_875_ = l___private_Lean_Data_Json_Basic_0__Lean_Json_hash_x27(v_a_874_);
return v___x_875_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_instHashable___private__1___boxed(lean_object* v_a_876_){
_start:
{
uint64_t v_res_877_; lean_object* v_r_878_; 
v_res_877_ = l_Lean_Json_instHashable___private__1(v_a_876_);
lean_dec(v_a_876_);
v_r_878_ = lean_box_uint64(v_res_877_);
return v_r_878_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Json_mkObj_spec__0___redArg(lean_object* v_k_881_, lean_object* v_v_882_, lean_object* v_t_883_){
_start:
{
if (lean_obj_tag(v_t_883_) == 0)
{
lean_object* v_size_884_; lean_object* v_k_885_; lean_object* v_v_886_; lean_object* v_l_887_; lean_object* v_r_888_; lean_object* v___x_890_; uint8_t v_isShared_891_; uint8_t v_isSharedCheck_1168_; 
v_size_884_ = lean_ctor_get(v_t_883_, 0);
v_k_885_ = lean_ctor_get(v_t_883_, 1);
v_v_886_ = lean_ctor_get(v_t_883_, 2);
v_l_887_ = lean_ctor_get(v_t_883_, 3);
v_r_888_ = lean_ctor_get(v_t_883_, 4);
v_isSharedCheck_1168_ = !lean_is_exclusive(v_t_883_);
if (v_isSharedCheck_1168_ == 0)
{
v___x_890_ = v_t_883_;
v_isShared_891_ = v_isSharedCheck_1168_;
goto v_resetjp_889_;
}
else
{
lean_inc(v_r_888_);
lean_inc(v_l_887_);
lean_inc(v_v_886_);
lean_inc(v_k_885_);
lean_inc(v_size_884_);
lean_dec(v_t_883_);
v___x_890_ = lean_box(0);
v_isShared_891_ = v_isSharedCheck_1168_;
goto v_resetjp_889_;
}
v_resetjp_889_:
{
uint8_t v___x_892_; 
v___x_892_ = lean_string_compare(v_k_881_, v_k_885_);
switch(v___x_892_)
{
case 0:
{
lean_object* v_impl_893_; lean_object* v___x_894_; 
lean_dec(v_size_884_);
v_impl_893_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Json_mkObj_spec__0___redArg(v_k_881_, v_v_882_, v_l_887_);
v___x_894_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_r_888_) == 0)
{
lean_object* v_size_895_; lean_object* v_size_896_; lean_object* v_k_897_; lean_object* v_v_898_; lean_object* v_l_899_; lean_object* v_r_900_; lean_object* v___x_901_; lean_object* v___x_902_; uint8_t v___x_903_; 
v_size_895_ = lean_ctor_get(v_r_888_, 0);
v_size_896_ = lean_ctor_get(v_impl_893_, 0);
v_k_897_ = lean_ctor_get(v_impl_893_, 1);
v_v_898_ = lean_ctor_get(v_impl_893_, 2);
v_l_899_ = lean_ctor_get(v_impl_893_, 3);
v_r_900_ = lean_ctor_get(v_impl_893_, 4);
lean_inc(v_r_900_);
v___x_901_ = lean_unsigned_to_nat(3u);
v___x_902_ = lean_nat_mul(v___x_901_, v_size_895_);
v___x_903_ = lean_nat_dec_lt(v___x_902_, v_size_896_);
lean_dec(v___x_902_);
if (v___x_903_ == 0)
{
lean_object* v___x_904_; lean_object* v___x_905_; lean_object* v___x_907_; 
lean_dec(v_r_900_);
v___x_904_ = lean_nat_add(v___x_894_, v_size_896_);
v___x_905_ = lean_nat_add(v___x_904_, v_size_895_);
lean_dec(v___x_904_);
if (v_isShared_891_ == 0)
{
lean_ctor_set(v___x_890_, 3, v_impl_893_);
lean_ctor_set(v___x_890_, 0, v___x_905_);
v___x_907_ = v___x_890_;
goto v_reusejp_906_;
}
else
{
lean_object* v_reuseFailAlloc_908_; 
v_reuseFailAlloc_908_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_908_, 0, v___x_905_);
lean_ctor_set(v_reuseFailAlloc_908_, 1, v_k_885_);
lean_ctor_set(v_reuseFailAlloc_908_, 2, v_v_886_);
lean_ctor_set(v_reuseFailAlloc_908_, 3, v_impl_893_);
lean_ctor_set(v_reuseFailAlloc_908_, 4, v_r_888_);
v___x_907_ = v_reuseFailAlloc_908_;
goto v_reusejp_906_;
}
v_reusejp_906_:
{
return v___x_907_;
}
}
else
{
lean_object* v___x_910_; uint8_t v_isShared_911_; uint8_t v_isSharedCheck_974_; 
lean_inc(v_l_899_);
lean_inc(v_v_898_);
lean_inc(v_k_897_);
lean_inc(v_size_896_);
v_isSharedCheck_974_ = !lean_is_exclusive(v_impl_893_);
if (v_isSharedCheck_974_ == 0)
{
lean_object* v_unused_975_; lean_object* v_unused_976_; lean_object* v_unused_977_; lean_object* v_unused_978_; lean_object* v_unused_979_; 
v_unused_975_ = lean_ctor_get(v_impl_893_, 4);
lean_dec(v_unused_975_);
v_unused_976_ = lean_ctor_get(v_impl_893_, 3);
lean_dec(v_unused_976_);
v_unused_977_ = lean_ctor_get(v_impl_893_, 2);
lean_dec(v_unused_977_);
v_unused_978_ = lean_ctor_get(v_impl_893_, 1);
lean_dec(v_unused_978_);
v_unused_979_ = lean_ctor_get(v_impl_893_, 0);
lean_dec(v_unused_979_);
v___x_910_ = v_impl_893_;
v_isShared_911_ = v_isSharedCheck_974_;
goto v_resetjp_909_;
}
else
{
lean_dec(v_impl_893_);
v___x_910_ = lean_box(0);
v_isShared_911_ = v_isSharedCheck_974_;
goto v_resetjp_909_;
}
v_resetjp_909_:
{
lean_object* v_size_912_; lean_object* v_size_913_; lean_object* v_k_914_; lean_object* v_v_915_; lean_object* v_l_916_; lean_object* v_r_917_; lean_object* v___x_918_; lean_object* v___x_919_; uint8_t v___x_920_; 
v_size_912_ = lean_ctor_get(v_l_899_, 0);
v_size_913_ = lean_ctor_get(v_r_900_, 0);
v_k_914_ = lean_ctor_get(v_r_900_, 1);
v_v_915_ = lean_ctor_get(v_r_900_, 2);
v_l_916_ = lean_ctor_get(v_r_900_, 3);
v_r_917_ = lean_ctor_get(v_r_900_, 4);
v___x_918_ = lean_unsigned_to_nat(2u);
v___x_919_ = lean_nat_mul(v___x_918_, v_size_912_);
v___x_920_ = lean_nat_dec_lt(v_size_913_, v___x_919_);
lean_dec(v___x_919_);
if (v___x_920_ == 0)
{
lean_object* v___x_922_; uint8_t v_isShared_923_; uint8_t v_isSharedCheck_949_; 
lean_inc(v_r_917_);
lean_inc(v_l_916_);
lean_inc(v_v_915_);
lean_inc(v_k_914_);
v_isSharedCheck_949_ = !lean_is_exclusive(v_r_900_);
if (v_isSharedCheck_949_ == 0)
{
lean_object* v_unused_950_; lean_object* v_unused_951_; lean_object* v_unused_952_; lean_object* v_unused_953_; lean_object* v_unused_954_; 
v_unused_950_ = lean_ctor_get(v_r_900_, 4);
lean_dec(v_unused_950_);
v_unused_951_ = lean_ctor_get(v_r_900_, 3);
lean_dec(v_unused_951_);
v_unused_952_ = lean_ctor_get(v_r_900_, 2);
lean_dec(v_unused_952_);
v_unused_953_ = lean_ctor_get(v_r_900_, 1);
lean_dec(v_unused_953_);
v_unused_954_ = lean_ctor_get(v_r_900_, 0);
lean_dec(v_unused_954_);
v___x_922_ = v_r_900_;
v_isShared_923_ = v_isSharedCheck_949_;
goto v_resetjp_921_;
}
else
{
lean_dec(v_r_900_);
v___x_922_ = lean_box(0);
v_isShared_923_ = v_isSharedCheck_949_;
goto v_resetjp_921_;
}
v_resetjp_921_:
{
lean_object* v___x_924_; lean_object* v___x_925_; lean_object* v___y_927_; lean_object* v___y_928_; lean_object* v___y_929_; lean_object* v___x_937_; lean_object* v___y_939_; 
v___x_924_ = lean_nat_add(v___x_894_, v_size_896_);
lean_dec(v_size_896_);
v___x_925_ = lean_nat_add(v___x_924_, v_size_895_);
lean_dec(v___x_924_);
v___x_937_ = lean_nat_add(v___x_894_, v_size_912_);
if (lean_obj_tag(v_l_916_) == 0)
{
lean_object* v_size_947_; 
v_size_947_ = lean_ctor_get(v_l_916_, 0);
lean_inc(v_size_947_);
v___y_939_ = v_size_947_;
goto v___jp_938_;
}
else
{
lean_object* v___x_948_; 
v___x_948_ = lean_unsigned_to_nat(0u);
v___y_939_ = v___x_948_;
goto v___jp_938_;
}
v___jp_926_:
{
lean_object* v___x_930_; lean_object* v___x_932_; 
v___x_930_ = lean_nat_add(v___y_928_, v___y_929_);
lean_dec(v___y_929_);
lean_dec(v___y_928_);
if (v_isShared_923_ == 0)
{
lean_ctor_set(v___x_922_, 4, v_r_888_);
lean_ctor_set(v___x_922_, 3, v_r_917_);
lean_ctor_set(v___x_922_, 2, v_v_886_);
lean_ctor_set(v___x_922_, 1, v_k_885_);
lean_ctor_set(v___x_922_, 0, v___x_930_);
v___x_932_ = v___x_922_;
goto v_reusejp_931_;
}
else
{
lean_object* v_reuseFailAlloc_936_; 
v_reuseFailAlloc_936_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_936_, 0, v___x_930_);
lean_ctor_set(v_reuseFailAlloc_936_, 1, v_k_885_);
lean_ctor_set(v_reuseFailAlloc_936_, 2, v_v_886_);
lean_ctor_set(v_reuseFailAlloc_936_, 3, v_r_917_);
lean_ctor_set(v_reuseFailAlloc_936_, 4, v_r_888_);
v___x_932_ = v_reuseFailAlloc_936_;
goto v_reusejp_931_;
}
v_reusejp_931_:
{
lean_object* v___x_934_; 
if (v_isShared_911_ == 0)
{
lean_ctor_set(v___x_910_, 4, v___x_932_);
lean_ctor_set(v___x_910_, 3, v___y_927_);
lean_ctor_set(v___x_910_, 2, v_v_915_);
lean_ctor_set(v___x_910_, 1, v_k_914_);
lean_ctor_set(v___x_910_, 0, v___x_925_);
v___x_934_ = v___x_910_;
goto v_reusejp_933_;
}
else
{
lean_object* v_reuseFailAlloc_935_; 
v_reuseFailAlloc_935_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_935_, 0, v___x_925_);
lean_ctor_set(v_reuseFailAlloc_935_, 1, v_k_914_);
lean_ctor_set(v_reuseFailAlloc_935_, 2, v_v_915_);
lean_ctor_set(v_reuseFailAlloc_935_, 3, v___y_927_);
lean_ctor_set(v_reuseFailAlloc_935_, 4, v___x_932_);
v___x_934_ = v_reuseFailAlloc_935_;
goto v_reusejp_933_;
}
v_reusejp_933_:
{
return v___x_934_;
}
}
}
v___jp_938_:
{
lean_object* v___x_940_; lean_object* v___x_942_; 
v___x_940_ = lean_nat_add(v___x_937_, v___y_939_);
lean_dec(v___y_939_);
lean_dec(v___x_937_);
if (v_isShared_891_ == 0)
{
lean_ctor_set(v___x_890_, 4, v_l_916_);
lean_ctor_set(v___x_890_, 3, v_l_899_);
lean_ctor_set(v___x_890_, 2, v_v_898_);
lean_ctor_set(v___x_890_, 1, v_k_897_);
lean_ctor_set(v___x_890_, 0, v___x_940_);
v___x_942_ = v___x_890_;
goto v_reusejp_941_;
}
else
{
lean_object* v_reuseFailAlloc_946_; 
v_reuseFailAlloc_946_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_946_, 0, v___x_940_);
lean_ctor_set(v_reuseFailAlloc_946_, 1, v_k_897_);
lean_ctor_set(v_reuseFailAlloc_946_, 2, v_v_898_);
lean_ctor_set(v_reuseFailAlloc_946_, 3, v_l_899_);
lean_ctor_set(v_reuseFailAlloc_946_, 4, v_l_916_);
v___x_942_ = v_reuseFailAlloc_946_;
goto v_reusejp_941_;
}
v_reusejp_941_:
{
lean_object* v___x_943_; 
v___x_943_ = lean_nat_add(v___x_894_, v_size_895_);
if (lean_obj_tag(v_r_917_) == 0)
{
lean_object* v_size_944_; 
v_size_944_ = lean_ctor_get(v_r_917_, 0);
lean_inc(v_size_944_);
v___y_927_ = v___x_942_;
v___y_928_ = v___x_943_;
v___y_929_ = v_size_944_;
goto v___jp_926_;
}
else
{
lean_object* v___x_945_; 
v___x_945_ = lean_unsigned_to_nat(0u);
v___y_927_ = v___x_942_;
v___y_928_ = v___x_943_;
v___y_929_ = v___x_945_;
goto v___jp_926_;
}
}
}
}
}
else
{
lean_object* v___x_955_; lean_object* v___x_956_; lean_object* v___x_957_; lean_object* v___x_958_; lean_object* v___x_960_; 
lean_del_object(v___x_890_);
v___x_955_ = lean_nat_add(v___x_894_, v_size_896_);
lean_dec(v_size_896_);
v___x_956_ = lean_nat_add(v___x_955_, v_size_895_);
lean_dec(v___x_955_);
v___x_957_ = lean_nat_add(v___x_894_, v_size_895_);
v___x_958_ = lean_nat_add(v___x_957_, v_size_913_);
lean_dec(v___x_957_);
lean_inc_ref(v_r_888_);
if (v_isShared_911_ == 0)
{
lean_ctor_set(v___x_910_, 4, v_r_888_);
lean_ctor_set(v___x_910_, 3, v_r_900_);
lean_ctor_set(v___x_910_, 2, v_v_886_);
lean_ctor_set(v___x_910_, 1, v_k_885_);
lean_ctor_set(v___x_910_, 0, v___x_958_);
v___x_960_ = v___x_910_;
goto v_reusejp_959_;
}
else
{
lean_object* v_reuseFailAlloc_973_; 
v_reuseFailAlloc_973_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_973_, 0, v___x_958_);
lean_ctor_set(v_reuseFailAlloc_973_, 1, v_k_885_);
lean_ctor_set(v_reuseFailAlloc_973_, 2, v_v_886_);
lean_ctor_set(v_reuseFailAlloc_973_, 3, v_r_900_);
lean_ctor_set(v_reuseFailAlloc_973_, 4, v_r_888_);
v___x_960_ = v_reuseFailAlloc_973_;
goto v_reusejp_959_;
}
v_reusejp_959_:
{
lean_object* v___x_962_; uint8_t v_isShared_963_; uint8_t v_isSharedCheck_967_; 
v_isSharedCheck_967_ = !lean_is_exclusive(v_r_888_);
if (v_isSharedCheck_967_ == 0)
{
lean_object* v_unused_968_; lean_object* v_unused_969_; lean_object* v_unused_970_; lean_object* v_unused_971_; lean_object* v_unused_972_; 
v_unused_968_ = lean_ctor_get(v_r_888_, 4);
lean_dec(v_unused_968_);
v_unused_969_ = lean_ctor_get(v_r_888_, 3);
lean_dec(v_unused_969_);
v_unused_970_ = lean_ctor_get(v_r_888_, 2);
lean_dec(v_unused_970_);
v_unused_971_ = lean_ctor_get(v_r_888_, 1);
lean_dec(v_unused_971_);
v_unused_972_ = lean_ctor_get(v_r_888_, 0);
lean_dec(v_unused_972_);
v___x_962_ = v_r_888_;
v_isShared_963_ = v_isSharedCheck_967_;
goto v_resetjp_961_;
}
else
{
lean_dec(v_r_888_);
v___x_962_ = lean_box(0);
v_isShared_963_ = v_isSharedCheck_967_;
goto v_resetjp_961_;
}
v_resetjp_961_:
{
lean_object* v___x_965_; 
if (v_isShared_963_ == 0)
{
lean_ctor_set(v___x_962_, 4, v___x_960_);
lean_ctor_set(v___x_962_, 3, v_l_899_);
lean_ctor_set(v___x_962_, 2, v_v_898_);
lean_ctor_set(v___x_962_, 1, v_k_897_);
lean_ctor_set(v___x_962_, 0, v___x_956_);
v___x_965_ = v___x_962_;
goto v_reusejp_964_;
}
else
{
lean_object* v_reuseFailAlloc_966_; 
v_reuseFailAlloc_966_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_966_, 0, v___x_956_);
lean_ctor_set(v_reuseFailAlloc_966_, 1, v_k_897_);
lean_ctor_set(v_reuseFailAlloc_966_, 2, v_v_898_);
lean_ctor_set(v_reuseFailAlloc_966_, 3, v_l_899_);
lean_ctor_set(v_reuseFailAlloc_966_, 4, v___x_960_);
v___x_965_ = v_reuseFailAlloc_966_;
goto v_reusejp_964_;
}
v_reusejp_964_:
{
return v___x_965_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_980_; 
v_l_980_ = lean_ctor_get(v_impl_893_, 3);
if (lean_obj_tag(v_l_980_) == 0)
{
lean_object* v_r_981_; lean_object* v_k_982_; lean_object* v_v_983_; lean_object* v___x_985_; uint8_t v_isShared_986_; uint8_t v_isSharedCheck_994_; 
lean_inc_ref(v_l_980_);
v_r_981_ = lean_ctor_get(v_impl_893_, 4);
v_k_982_ = lean_ctor_get(v_impl_893_, 1);
v_v_983_ = lean_ctor_get(v_impl_893_, 2);
v_isSharedCheck_994_ = !lean_is_exclusive(v_impl_893_);
if (v_isSharedCheck_994_ == 0)
{
lean_object* v_unused_995_; lean_object* v_unused_996_; 
v_unused_995_ = lean_ctor_get(v_impl_893_, 3);
lean_dec(v_unused_995_);
v_unused_996_ = lean_ctor_get(v_impl_893_, 0);
lean_dec(v_unused_996_);
v___x_985_ = v_impl_893_;
v_isShared_986_ = v_isSharedCheck_994_;
goto v_resetjp_984_;
}
else
{
lean_inc(v_r_981_);
lean_inc(v_v_983_);
lean_inc(v_k_982_);
lean_dec(v_impl_893_);
v___x_985_ = lean_box(0);
v_isShared_986_ = v_isSharedCheck_994_;
goto v_resetjp_984_;
}
v_resetjp_984_:
{
lean_object* v___x_987_; lean_object* v___x_989_; 
v___x_987_ = lean_unsigned_to_nat(3u);
lean_inc(v_r_981_);
if (v_isShared_986_ == 0)
{
lean_ctor_set(v___x_985_, 3, v_r_981_);
lean_ctor_set(v___x_985_, 2, v_v_886_);
lean_ctor_set(v___x_985_, 1, v_k_885_);
lean_ctor_set(v___x_985_, 0, v___x_894_);
v___x_989_ = v___x_985_;
goto v_reusejp_988_;
}
else
{
lean_object* v_reuseFailAlloc_993_; 
v_reuseFailAlloc_993_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_993_, 0, v___x_894_);
lean_ctor_set(v_reuseFailAlloc_993_, 1, v_k_885_);
lean_ctor_set(v_reuseFailAlloc_993_, 2, v_v_886_);
lean_ctor_set(v_reuseFailAlloc_993_, 3, v_r_981_);
lean_ctor_set(v_reuseFailAlloc_993_, 4, v_r_981_);
v___x_989_ = v_reuseFailAlloc_993_;
goto v_reusejp_988_;
}
v_reusejp_988_:
{
lean_object* v___x_991_; 
if (v_isShared_891_ == 0)
{
lean_ctor_set(v___x_890_, 4, v___x_989_);
lean_ctor_set(v___x_890_, 3, v_l_980_);
lean_ctor_set(v___x_890_, 2, v_v_983_);
lean_ctor_set(v___x_890_, 1, v_k_982_);
lean_ctor_set(v___x_890_, 0, v___x_987_);
v___x_991_ = v___x_890_;
goto v_reusejp_990_;
}
else
{
lean_object* v_reuseFailAlloc_992_; 
v_reuseFailAlloc_992_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_992_, 0, v___x_987_);
lean_ctor_set(v_reuseFailAlloc_992_, 1, v_k_982_);
lean_ctor_set(v_reuseFailAlloc_992_, 2, v_v_983_);
lean_ctor_set(v_reuseFailAlloc_992_, 3, v_l_980_);
lean_ctor_set(v_reuseFailAlloc_992_, 4, v___x_989_);
v___x_991_ = v_reuseFailAlloc_992_;
goto v_reusejp_990_;
}
v_reusejp_990_:
{
return v___x_991_;
}
}
}
}
else
{
lean_object* v_r_997_; 
v_r_997_ = lean_ctor_get(v_impl_893_, 4);
lean_inc(v_r_997_);
if (lean_obj_tag(v_r_997_) == 0)
{
lean_object* v_k_998_; lean_object* v_v_999_; lean_object* v___x_1001_; uint8_t v_isShared_1002_; uint8_t v_isSharedCheck_1022_; 
lean_inc(v_l_980_);
v_k_998_ = lean_ctor_get(v_impl_893_, 1);
v_v_999_ = lean_ctor_get(v_impl_893_, 2);
v_isSharedCheck_1022_ = !lean_is_exclusive(v_impl_893_);
if (v_isSharedCheck_1022_ == 0)
{
lean_object* v_unused_1023_; lean_object* v_unused_1024_; lean_object* v_unused_1025_; 
v_unused_1023_ = lean_ctor_get(v_impl_893_, 4);
lean_dec(v_unused_1023_);
v_unused_1024_ = lean_ctor_get(v_impl_893_, 3);
lean_dec(v_unused_1024_);
v_unused_1025_ = lean_ctor_get(v_impl_893_, 0);
lean_dec(v_unused_1025_);
v___x_1001_ = v_impl_893_;
v_isShared_1002_ = v_isSharedCheck_1022_;
goto v_resetjp_1000_;
}
else
{
lean_inc(v_v_999_);
lean_inc(v_k_998_);
lean_dec(v_impl_893_);
v___x_1001_ = lean_box(0);
v_isShared_1002_ = v_isSharedCheck_1022_;
goto v_resetjp_1000_;
}
v_resetjp_1000_:
{
lean_object* v_k_1003_; lean_object* v_v_1004_; lean_object* v___x_1006_; uint8_t v_isShared_1007_; uint8_t v_isSharedCheck_1018_; 
v_k_1003_ = lean_ctor_get(v_r_997_, 1);
v_v_1004_ = lean_ctor_get(v_r_997_, 2);
v_isSharedCheck_1018_ = !lean_is_exclusive(v_r_997_);
if (v_isSharedCheck_1018_ == 0)
{
lean_object* v_unused_1019_; lean_object* v_unused_1020_; lean_object* v_unused_1021_; 
v_unused_1019_ = lean_ctor_get(v_r_997_, 4);
lean_dec(v_unused_1019_);
v_unused_1020_ = lean_ctor_get(v_r_997_, 3);
lean_dec(v_unused_1020_);
v_unused_1021_ = lean_ctor_get(v_r_997_, 0);
lean_dec(v_unused_1021_);
v___x_1006_ = v_r_997_;
v_isShared_1007_ = v_isSharedCheck_1018_;
goto v_resetjp_1005_;
}
else
{
lean_inc(v_v_1004_);
lean_inc(v_k_1003_);
lean_dec(v_r_997_);
v___x_1006_ = lean_box(0);
v_isShared_1007_ = v_isSharedCheck_1018_;
goto v_resetjp_1005_;
}
v_resetjp_1005_:
{
lean_object* v___x_1008_; lean_object* v___x_1010_; 
v___x_1008_ = lean_unsigned_to_nat(3u);
if (v_isShared_1007_ == 0)
{
lean_ctor_set(v___x_1006_, 4, v_l_980_);
lean_ctor_set(v___x_1006_, 3, v_l_980_);
lean_ctor_set(v___x_1006_, 2, v_v_999_);
lean_ctor_set(v___x_1006_, 1, v_k_998_);
lean_ctor_set(v___x_1006_, 0, v___x_894_);
v___x_1010_ = v___x_1006_;
goto v_reusejp_1009_;
}
else
{
lean_object* v_reuseFailAlloc_1017_; 
v_reuseFailAlloc_1017_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1017_, 0, v___x_894_);
lean_ctor_set(v_reuseFailAlloc_1017_, 1, v_k_998_);
lean_ctor_set(v_reuseFailAlloc_1017_, 2, v_v_999_);
lean_ctor_set(v_reuseFailAlloc_1017_, 3, v_l_980_);
lean_ctor_set(v_reuseFailAlloc_1017_, 4, v_l_980_);
v___x_1010_ = v_reuseFailAlloc_1017_;
goto v_reusejp_1009_;
}
v_reusejp_1009_:
{
lean_object* v___x_1012_; 
if (v_isShared_1002_ == 0)
{
lean_ctor_set(v___x_1001_, 4, v_l_980_);
lean_ctor_set(v___x_1001_, 2, v_v_886_);
lean_ctor_set(v___x_1001_, 1, v_k_885_);
lean_ctor_set(v___x_1001_, 0, v___x_894_);
v___x_1012_ = v___x_1001_;
goto v_reusejp_1011_;
}
else
{
lean_object* v_reuseFailAlloc_1016_; 
v_reuseFailAlloc_1016_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1016_, 0, v___x_894_);
lean_ctor_set(v_reuseFailAlloc_1016_, 1, v_k_885_);
lean_ctor_set(v_reuseFailAlloc_1016_, 2, v_v_886_);
lean_ctor_set(v_reuseFailAlloc_1016_, 3, v_l_980_);
lean_ctor_set(v_reuseFailAlloc_1016_, 4, v_l_980_);
v___x_1012_ = v_reuseFailAlloc_1016_;
goto v_reusejp_1011_;
}
v_reusejp_1011_:
{
lean_object* v___x_1014_; 
if (v_isShared_891_ == 0)
{
lean_ctor_set(v___x_890_, 4, v___x_1012_);
lean_ctor_set(v___x_890_, 3, v___x_1010_);
lean_ctor_set(v___x_890_, 2, v_v_1004_);
lean_ctor_set(v___x_890_, 1, v_k_1003_);
lean_ctor_set(v___x_890_, 0, v___x_1008_);
v___x_1014_ = v___x_890_;
goto v_reusejp_1013_;
}
else
{
lean_object* v_reuseFailAlloc_1015_; 
v_reuseFailAlloc_1015_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1015_, 0, v___x_1008_);
lean_ctor_set(v_reuseFailAlloc_1015_, 1, v_k_1003_);
lean_ctor_set(v_reuseFailAlloc_1015_, 2, v_v_1004_);
lean_ctor_set(v_reuseFailAlloc_1015_, 3, v___x_1010_);
lean_ctor_set(v_reuseFailAlloc_1015_, 4, v___x_1012_);
v___x_1014_ = v_reuseFailAlloc_1015_;
goto v_reusejp_1013_;
}
v_reusejp_1013_:
{
return v___x_1014_;
}
}
}
}
}
}
else
{
lean_object* v___x_1026_; lean_object* v___x_1028_; 
v___x_1026_ = lean_unsigned_to_nat(2u);
if (v_isShared_891_ == 0)
{
lean_ctor_set(v___x_890_, 4, v_r_997_);
lean_ctor_set(v___x_890_, 3, v_impl_893_);
lean_ctor_set(v___x_890_, 0, v___x_1026_);
v___x_1028_ = v___x_890_;
goto v_reusejp_1027_;
}
else
{
lean_object* v_reuseFailAlloc_1029_; 
v_reuseFailAlloc_1029_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1029_, 0, v___x_1026_);
lean_ctor_set(v_reuseFailAlloc_1029_, 1, v_k_885_);
lean_ctor_set(v_reuseFailAlloc_1029_, 2, v_v_886_);
lean_ctor_set(v_reuseFailAlloc_1029_, 3, v_impl_893_);
lean_ctor_set(v_reuseFailAlloc_1029_, 4, v_r_997_);
v___x_1028_ = v_reuseFailAlloc_1029_;
goto v_reusejp_1027_;
}
v_reusejp_1027_:
{
return v___x_1028_;
}
}
}
}
}
case 1:
{
lean_object* v___x_1031_; 
lean_dec(v_v_886_);
lean_dec(v_k_885_);
if (v_isShared_891_ == 0)
{
lean_ctor_set(v___x_890_, 2, v_v_882_);
lean_ctor_set(v___x_890_, 1, v_k_881_);
v___x_1031_ = v___x_890_;
goto v_reusejp_1030_;
}
else
{
lean_object* v_reuseFailAlloc_1032_; 
v_reuseFailAlloc_1032_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1032_, 0, v_size_884_);
lean_ctor_set(v_reuseFailAlloc_1032_, 1, v_k_881_);
lean_ctor_set(v_reuseFailAlloc_1032_, 2, v_v_882_);
lean_ctor_set(v_reuseFailAlloc_1032_, 3, v_l_887_);
lean_ctor_set(v_reuseFailAlloc_1032_, 4, v_r_888_);
v___x_1031_ = v_reuseFailAlloc_1032_;
goto v_reusejp_1030_;
}
v_reusejp_1030_:
{
return v___x_1031_;
}
}
default: 
{
lean_object* v_impl_1033_; lean_object* v___x_1034_; 
lean_dec(v_size_884_);
v_impl_1033_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Json_mkObj_spec__0___redArg(v_k_881_, v_v_882_, v_r_888_);
v___x_1034_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_l_887_) == 0)
{
lean_object* v_size_1035_; lean_object* v_size_1036_; lean_object* v_k_1037_; lean_object* v_v_1038_; lean_object* v_l_1039_; lean_object* v_r_1040_; lean_object* v___x_1041_; lean_object* v___x_1042_; uint8_t v___x_1043_; 
v_size_1035_ = lean_ctor_get(v_l_887_, 0);
v_size_1036_ = lean_ctor_get(v_impl_1033_, 0);
v_k_1037_ = lean_ctor_get(v_impl_1033_, 1);
v_v_1038_ = lean_ctor_get(v_impl_1033_, 2);
v_l_1039_ = lean_ctor_get(v_impl_1033_, 3);
lean_inc(v_l_1039_);
v_r_1040_ = lean_ctor_get(v_impl_1033_, 4);
v___x_1041_ = lean_unsigned_to_nat(3u);
v___x_1042_ = lean_nat_mul(v___x_1041_, v_size_1035_);
v___x_1043_ = lean_nat_dec_lt(v___x_1042_, v_size_1036_);
lean_dec(v___x_1042_);
if (v___x_1043_ == 0)
{
lean_object* v___x_1044_; lean_object* v___x_1045_; lean_object* v___x_1047_; 
lean_dec(v_l_1039_);
v___x_1044_ = lean_nat_add(v___x_1034_, v_size_1035_);
v___x_1045_ = lean_nat_add(v___x_1044_, v_size_1036_);
lean_dec(v___x_1044_);
if (v_isShared_891_ == 0)
{
lean_ctor_set(v___x_890_, 4, v_impl_1033_);
lean_ctor_set(v___x_890_, 0, v___x_1045_);
v___x_1047_ = v___x_890_;
goto v_reusejp_1046_;
}
else
{
lean_object* v_reuseFailAlloc_1048_; 
v_reuseFailAlloc_1048_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1048_, 0, v___x_1045_);
lean_ctor_set(v_reuseFailAlloc_1048_, 1, v_k_885_);
lean_ctor_set(v_reuseFailAlloc_1048_, 2, v_v_886_);
lean_ctor_set(v_reuseFailAlloc_1048_, 3, v_l_887_);
lean_ctor_set(v_reuseFailAlloc_1048_, 4, v_impl_1033_);
v___x_1047_ = v_reuseFailAlloc_1048_;
goto v_reusejp_1046_;
}
v_reusejp_1046_:
{
return v___x_1047_;
}
}
else
{
lean_object* v___x_1050_; uint8_t v_isShared_1051_; uint8_t v_isSharedCheck_1112_; 
lean_inc(v_r_1040_);
lean_inc(v_v_1038_);
lean_inc(v_k_1037_);
lean_inc(v_size_1036_);
v_isSharedCheck_1112_ = !lean_is_exclusive(v_impl_1033_);
if (v_isSharedCheck_1112_ == 0)
{
lean_object* v_unused_1113_; lean_object* v_unused_1114_; lean_object* v_unused_1115_; lean_object* v_unused_1116_; lean_object* v_unused_1117_; 
v_unused_1113_ = lean_ctor_get(v_impl_1033_, 4);
lean_dec(v_unused_1113_);
v_unused_1114_ = lean_ctor_get(v_impl_1033_, 3);
lean_dec(v_unused_1114_);
v_unused_1115_ = lean_ctor_get(v_impl_1033_, 2);
lean_dec(v_unused_1115_);
v_unused_1116_ = lean_ctor_get(v_impl_1033_, 1);
lean_dec(v_unused_1116_);
v_unused_1117_ = lean_ctor_get(v_impl_1033_, 0);
lean_dec(v_unused_1117_);
v___x_1050_ = v_impl_1033_;
v_isShared_1051_ = v_isSharedCheck_1112_;
goto v_resetjp_1049_;
}
else
{
lean_dec(v_impl_1033_);
v___x_1050_ = lean_box(0);
v_isShared_1051_ = v_isSharedCheck_1112_;
goto v_resetjp_1049_;
}
v_resetjp_1049_:
{
lean_object* v_size_1052_; lean_object* v_k_1053_; lean_object* v_v_1054_; lean_object* v_l_1055_; lean_object* v_r_1056_; lean_object* v_size_1057_; lean_object* v___x_1058_; lean_object* v___x_1059_; uint8_t v___x_1060_; 
v_size_1052_ = lean_ctor_get(v_l_1039_, 0);
v_k_1053_ = lean_ctor_get(v_l_1039_, 1);
v_v_1054_ = lean_ctor_get(v_l_1039_, 2);
v_l_1055_ = lean_ctor_get(v_l_1039_, 3);
v_r_1056_ = lean_ctor_get(v_l_1039_, 4);
v_size_1057_ = lean_ctor_get(v_r_1040_, 0);
v___x_1058_ = lean_unsigned_to_nat(2u);
v___x_1059_ = lean_nat_mul(v___x_1058_, v_size_1057_);
v___x_1060_ = lean_nat_dec_lt(v_size_1052_, v___x_1059_);
lean_dec(v___x_1059_);
if (v___x_1060_ == 0)
{
lean_object* v___x_1062_; uint8_t v_isShared_1063_; uint8_t v_isSharedCheck_1088_; 
lean_inc(v_r_1056_);
lean_inc(v_l_1055_);
lean_inc(v_v_1054_);
lean_inc(v_k_1053_);
v_isSharedCheck_1088_ = !lean_is_exclusive(v_l_1039_);
if (v_isSharedCheck_1088_ == 0)
{
lean_object* v_unused_1089_; lean_object* v_unused_1090_; lean_object* v_unused_1091_; lean_object* v_unused_1092_; lean_object* v_unused_1093_; 
v_unused_1089_ = lean_ctor_get(v_l_1039_, 4);
lean_dec(v_unused_1089_);
v_unused_1090_ = lean_ctor_get(v_l_1039_, 3);
lean_dec(v_unused_1090_);
v_unused_1091_ = lean_ctor_get(v_l_1039_, 2);
lean_dec(v_unused_1091_);
v_unused_1092_ = lean_ctor_get(v_l_1039_, 1);
lean_dec(v_unused_1092_);
v_unused_1093_ = lean_ctor_get(v_l_1039_, 0);
lean_dec(v_unused_1093_);
v___x_1062_ = v_l_1039_;
v_isShared_1063_ = v_isSharedCheck_1088_;
goto v_resetjp_1061_;
}
else
{
lean_dec(v_l_1039_);
v___x_1062_ = lean_box(0);
v_isShared_1063_ = v_isSharedCheck_1088_;
goto v_resetjp_1061_;
}
v_resetjp_1061_:
{
lean_object* v___x_1064_; lean_object* v___x_1065_; lean_object* v___y_1067_; lean_object* v___y_1068_; lean_object* v___y_1069_; lean_object* v___y_1078_; 
v___x_1064_ = lean_nat_add(v___x_1034_, v_size_1035_);
v___x_1065_ = lean_nat_add(v___x_1064_, v_size_1036_);
lean_dec(v_size_1036_);
if (lean_obj_tag(v_l_1055_) == 0)
{
lean_object* v_size_1086_; 
v_size_1086_ = lean_ctor_get(v_l_1055_, 0);
lean_inc(v_size_1086_);
v___y_1078_ = v_size_1086_;
goto v___jp_1077_;
}
else
{
lean_object* v___x_1087_; 
v___x_1087_ = lean_unsigned_to_nat(0u);
v___y_1078_ = v___x_1087_;
goto v___jp_1077_;
}
v___jp_1066_:
{
lean_object* v___x_1070_; lean_object* v___x_1072_; 
v___x_1070_ = lean_nat_add(v___y_1068_, v___y_1069_);
lean_dec(v___y_1069_);
lean_dec(v___y_1068_);
if (v_isShared_1063_ == 0)
{
lean_ctor_set(v___x_1062_, 4, v_r_1040_);
lean_ctor_set(v___x_1062_, 3, v_r_1056_);
lean_ctor_set(v___x_1062_, 2, v_v_1038_);
lean_ctor_set(v___x_1062_, 1, v_k_1037_);
lean_ctor_set(v___x_1062_, 0, v___x_1070_);
v___x_1072_ = v___x_1062_;
goto v_reusejp_1071_;
}
else
{
lean_object* v_reuseFailAlloc_1076_; 
v_reuseFailAlloc_1076_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1076_, 0, v___x_1070_);
lean_ctor_set(v_reuseFailAlloc_1076_, 1, v_k_1037_);
lean_ctor_set(v_reuseFailAlloc_1076_, 2, v_v_1038_);
lean_ctor_set(v_reuseFailAlloc_1076_, 3, v_r_1056_);
lean_ctor_set(v_reuseFailAlloc_1076_, 4, v_r_1040_);
v___x_1072_ = v_reuseFailAlloc_1076_;
goto v_reusejp_1071_;
}
v_reusejp_1071_:
{
lean_object* v___x_1074_; 
if (v_isShared_1051_ == 0)
{
lean_ctor_set(v___x_1050_, 4, v___x_1072_);
lean_ctor_set(v___x_1050_, 3, v___y_1067_);
lean_ctor_set(v___x_1050_, 2, v_v_1054_);
lean_ctor_set(v___x_1050_, 1, v_k_1053_);
lean_ctor_set(v___x_1050_, 0, v___x_1065_);
v___x_1074_ = v___x_1050_;
goto v_reusejp_1073_;
}
else
{
lean_object* v_reuseFailAlloc_1075_; 
v_reuseFailAlloc_1075_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1075_, 0, v___x_1065_);
lean_ctor_set(v_reuseFailAlloc_1075_, 1, v_k_1053_);
lean_ctor_set(v_reuseFailAlloc_1075_, 2, v_v_1054_);
lean_ctor_set(v_reuseFailAlloc_1075_, 3, v___y_1067_);
lean_ctor_set(v_reuseFailAlloc_1075_, 4, v___x_1072_);
v___x_1074_ = v_reuseFailAlloc_1075_;
goto v_reusejp_1073_;
}
v_reusejp_1073_:
{
return v___x_1074_;
}
}
}
v___jp_1077_:
{
lean_object* v___x_1079_; lean_object* v___x_1081_; 
v___x_1079_ = lean_nat_add(v___x_1064_, v___y_1078_);
lean_dec(v___y_1078_);
lean_dec(v___x_1064_);
if (v_isShared_891_ == 0)
{
lean_ctor_set(v___x_890_, 4, v_l_1055_);
lean_ctor_set(v___x_890_, 0, v___x_1079_);
v___x_1081_ = v___x_890_;
goto v_reusejp_1080_;
}
else
{
lean_object* v_reuseFailAlloc_1085_; 
v_reuseFailAlloc_1085_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1085_, 0, v___x_1079_);
lean_ctor_set(v_reuseFailAlloc_1085_, 1, v_k_885_);
lean_ctor_set(v_reuseFailAlloc_1085_, 2, v_v_886_);
lean_ctor_set(v_reuseFailAlloc_1085_, 3, v_l_887_);
lean_ctor_set(v_reuseFailAlloc_1085_, 4, v_l_1055_);
v___x_1081_ = v_reuseFailAlloc_1085_;
goto v_reusejp_1080_;
}
v_reusejp_1080_:
{
lean_object* v___x_1082_; 
v___x_1082_ = lean_nat_add(v___x_1034_, v_size_1057_);
if (lean_obj_tag(v_r_1056_) == 0)
{
lean_object* v_size_1083_; 
v_size_1083_ = lean_ctor_get(v_r_1056_, 0);
lean_inc(v_size_1083_);
v___y_1067_ = v___x_1081_;
v___y_1068_ = v___x_1082_;
v___y_1069_ = v_size_1083_;
goto v___jp_1066_;
}
else
{
lean_object* v___x_1084_; 
v___x_1084_ = lean_unsigned_to_nat(0u);
v___y_1067_ = v___x_1081_;
v___y_1068_ = v___x_1082_;
v___y_1069_ = v___x_1084_;
goto v___jp_1066_;
}
}
}
}
}
else
{
lean_object* v___x_1094_; lean_object* v___x_1095_; lean_object* v___x_1096_; lean_object* v___x_1098_; 
lean_del_object(v___x_890_);
v___x_1094_ = lean_nat_add(v___x_1034_, v_size_1035_);
v___x_1095_ = lean_nat_add(v___x_1094_, v_size_1036_);
lean_dec(v_size_1036_);
v___x_1096_ = lean_nat_add(v___x_1094_, v_size_1052_);
lean_dec(v___x_1094_);
lean_inc_ref(v_l_887_);
if (v_isShared_1051_ == 0)
{
lean_ctor_set(v___x_1050_, 4, v_l_1039_);
lean_ctor_set(v___x_1050_, 3, v_l_887_);
lean_ctor_set(v___x_1050_, 2, v_v_886_);
lean_ctor_set(v___x_1050_, 1, v_k_885_);
lean_ctor_set(v___x_1050_, 0, v___x_1096_);
v___x_1098_ = v___x_1050_;
goto v_reusejp_1097_;
}
else
{
lean_object* v_reuseFailAlloc_1111_; 
v_reuseFailAlloc_1111_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1111_, 0, v___x_1096_);
lean_ctor_set(v_reuseFailAlloc_1111_, 1, v_k_885_);
lean_ctor_set(v_reuseFailAlloc_1111_, 2, v_v_886_);
lean_ctor_set(v_reuseFailAlloc_1111_, 3, v_l_887_);
lean_ctor_set(v_reuseFailAlloc_1111_, 4, v_l_1039_);
v___x_1098_ = v_reuseFailAlloc_1111_;
goto v_reusejp_1097_;
}
v_reusejp_1097_:
{
lean_object* v___x_1100_; uint8_t v_isShared_1101_; uint8_t v_isSharedCheck_1105_; 
v_isSharedCheck_1105_ = !lean_is_exclusive(v_l_887_);
if (v_isSharedCheck_1105_ == 0)
{
lean_object* v_unused_1106_; lean_object* v_unused_1107_; lean_object* v_unused_1108_; lean_object* v_unused_1109_; lean_object* v_unused_1110_; 
v_unused_1106_ = lean_ctor_get(v_l_887_, 4);
lean_dec(v_unused_1106_);
v_unused_1107_ = lean_ctor_get(v_l_887_, 3);
lean_dec(v_unused_1107_);
v_unused_1108_ = lean_ctor_get(v_l_887_, 2);
lean_dec(v_unused_1108_);
v_unused_1109_ = lean_ctor_get(v_l_887_, 1);
lean_dec(v_unused_1109_);
v_unused_1110_ = lean_ctor_get(v_l_887_, 0);
lean_dec(v_unused_1110_);
v___x_1100_ = v_l_887_;
v_isShared_1101_ = v_isSharedCheck_1105_;
goto v_resetjp_1099_;
}
else
{
lean_dec(v_l_887_);
v___x_1100_ = lean_box(0);
v_isShared_1101_ = v_isSharedCheck_1105_;
goto v_resetjp_1099_;
}
v_resetjp_1099_:
{
lean_object* v___x_1103_; 
if (v_isShared_1101_ == 0)
{
lean_ctor_set(v___x_1100_, 4, v_r_1040_);
lean_ctor_set(v___x_1100_, 3, v___x_1098_);
lean_ctor_set(v___x_1100_, 2, v_v_1038_);
lean_ctor_set(v___x_1100_, 1, v_k_1037_);
lean_ctor_set(v___x_1100_, 0, v___x_1095_);
v___x_1103_ = v___x_1100_;
goto v_reusejp_1102_;
}
else
{
lean_object* v_reuseFailAlloc_1104_; 
v_reuseFailAlloc_1104_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1104_, 0, v___x_1095_);
lean_ctor_set(v_reuseFailAlloc_1104_, 1, v_k_1037_);
lean_ctor_set(v_reuseFailAlloc_1104_, 2, v_v_1038_);
lean_ctor_set(v_reuseFailAlloc_1104_, 3, v___x_1098_);
lean_ctor_set(v_reuseFailAlloc_1104_, 4, v_r_1040_);
v___x_1103_ = v_reuseFailAlloc_1104_;
goto v_reusejp_1102_;
}
v_reusejp_1102_:
{
return v___x_1103_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_1118_; 
v_l_1118_ = lean_ctor_get(v_impl_1033_, 3);
lean_inc(v_l_1118_);
if (lean_obj_tag(v_l_1118_) == 0)
{
lean_object* v_r_1119_; lean_object* v_k_1120_; lean_object* v_v_1121_; lean_object* v___x_1123_; uint8_t v_isShared_1124_; uint8_t v_isSharedCheck_1144_; 
v_r_1119_ = lean_ctor_get(v_impl_1033_, 4);
v_k_1120_ = lean_ctor_get(v_impl_1033_, 1);
v_v_1121_ = lean_ctor_get(v_impl_1033_, 2);
v_isSharedCheck_1144_ = !lean_is_exclusive(v_impl_1033_);
if (v_isSharedCheck_1144_ == 0)
{
lean_object* v_unused_1145_; lean_object* v_unused_1146_; 
v_unused_1145_ = lean_ctor_get(v_impl_1033_, 3);
lean_dec(v_unused_1145_);
v_unused_1146_ = lean_ctor_get(v_impl_1033_, 0);
lean_dec(v_unused_1146_);
v___x_1123_ = v_impl_1033_;
v_isShared_1124_ = v_isSharedCheck_1144_;
goto v_resetjp_1122_;
}
else
{
lean_inc(v_r_1119_);
lean_inc(v_v_1121_);
lean_inc(v_k_1120_);
lean_dec(v_impl_1033_);
v___x_1123_ = lean_box(0);
v_isShared_1124_ = v_isSharedCheck_1144_;
goto v_resetjp_1122_;
}
v_resetjp_1122_:
{
lean_object* v_k_1125_; lean_object* v_v_1126_; lean_object* v___x_1128_; uint8_t v_isShared_1129_; uint8_t v_isSharedCheck_1140_; 
v_k_1125_ = lean_ctor_get(v_l_1118_, 1);
v_v_1126_ = lean_ctor_get(v_l_1118_, 2);
v_isSharedCheck_1140_ = !lean_is_exclusive(v_l_1118_);
if (v_isSharedCheck_1140_ == 0)
{
lean_object* v_unused_1141_; lean_object* v_unused_1142_; lean_object* v_unused_1143_; 
v_unused_1141_ = lean_ctor_get(v_l_1118_, 4);
lean_dec(v_unused_1141_);
v_unused_1142_ = lean_ctor_get(v_l_1118_, 3);
lean_dec(v_unused_1142_);
v_unused_1143_ = lean_ctor_get(v_l_1118_, 0);
lean_dec(v_unused_1143_);
v___x_1128_ = v_l_1118_;
v_isShared_1129_ = v_isSharedCheck_1140_;
goto v_resetjp_1127_;
}
else
{
lean_inc(v_v_1126_);
lean_inc(v_k_1125_);
lean_dec(v_l_1118_);
v___x_1128_ = lean_box(0);
v_isShared_1129_ = v_isSharedCheck_1140_;
goto v_resetjp_1127_;
}
v_resetjp_1127_:
{
lean_object* v___x_1130_; lean_object* v___x_1132_; 
v___x_1130_ = lean_unsigned_to_nat(3u);
lean_inc_n(v_r_1119_, 2);
if (v_isShared_1129_ == 0)
{
lean_ctor_set(v___x_1128_, 4, v_r_1119_);
lean_ctor_set(v___x_1128_, 3, v_r_1119_);
lean_ctor_set(v___x_1128_, 2, v_v_886_);
lean_ctor_set(v___x_1128_, 1, v_k_885_);
lean_ctor_set(v___x_1128_, 0, v___x_1034_);
v___x_1132_ = v___x_1128_;
goto v_reusejp_1131_;
}
else
{
lean_object* v_reuseFailAlloc_1139_; 
v_reuseFailAlloc_1139_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1139_, 0, v___x_1034_);
lean_ctor_set(v_reuseFailAlloc_1139_, 1, v_k_885_);
lean_ctor_set(v_reuseFailAlloc_1139_, 2, v_v_886_);
lean_ctor_set(v_reuseFailAlloc_1139_, 3, v_r_1119_);
lean_ctor_set(v_reuseFailAlloc_1139_, 4, v_r_1119_);
v___x_1132_ = v_reuseFailAlloc_1139_;
goto v_reusejp_1131_;
}
v_reusejp_1131_:
{
lean_object* v___x_1134_; 
lean_inc(v_r_1119_);
if (v_isShared_1124_ == 0)
{
lean_ctor_set(v___x_1123_, 3, v_r_1119_);
lean_ctor_set(v___x_1123_, 0, v___x_1034_);
v___x_1134_ = v___x_1123_;
goto v_reusejp_1133_;
}
else
{
lean_object* v_reuseFailAlloc_1138_; 
v_reuseFailAlloc_1138_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1138_, 0, v___x_1034_);
lean_ctor_set(v_reuseFailAlloc_1138_, 1, v_k_1120_);
lean_ctor_set(v_reuseFailAlloc_1138_, 2, v_v_1121_);
lean_ctor_set(v_reuseFailAlloc_1138_, 3, v_r_1119_);
lean_ctor_set(v_reuseFailAlloc_1138_, 4, v_r_1119_);
v___x_1134_ = v_reuseFailAlloc_1138_;
goto v_reusejp_1133_;
}
v_reusejp_1133_:
{
lean_object* v___x_1136_; 
if (v_isShared_891_ == 0)
{
lean_ctor_set(v___x_890_, 4, v___x_1134_);
lean_ctor_set(v___x_890_, 3, v___x_1132_);
lean_ctor_set(v___x_890_, 2, v_v_1126_);
lean_ctor_set(v___x_890_, 1, v_k_1125_);
lean_ctor_set(v___x_890_, 0, v___x_1130_);
v___x_1136_ = v___x_890_;
goto v_reusejp_1135_;
}
else
{
lean_object* v_reuseFailAlloc_1137_; 
v_reuseFailAlloc_1137_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1137_, 0, v___x_1130_);
lean_ctor_set(v_reuseFailAlloc_1137_, 1, v_k_1125_);
lean_ctor_set(v_reuseFailAlloc_1137_, 2, v_v_1126_);
lean_ctor_set(v_reuseFailAlloc_1137_, 3, v___x_1132_);
lean_ctor_set(v_reuseFailAlloc_1137_, 4, v___x_1134_);
v___x_1136_ = v_reuseFailAlloc_1137_;
goto v_reusejp_1135_;
}
v_reusejp_1135_:
{
return v___x_1136_;
}
}
}
}
}
}
else
{
lean_object* v_r_1147_; 
v_r_1147_ = lean_ctor_get(v_impl_1033_, 4);
lean_inc(v_r_1147_);
if (lean_obj_tag(v_r_1147_) == 0)
{
lean_object* v_k_1148_; lean_object* v_v_1149_; lean_object* v___x_1151_; uint8_t v_isShared_1152_; uint8_t v_isSharedCheck_1160_; 
v_k_1148_ = lean_ctor_get(v_impl_1033_, 1);
v_v_1149_ = lean_ctor_get(v_impl_1033_, 2);
v_isSharedCheck_1160_ = !lean_is_exclusive(v_impl_1033_);
if (v_isSharedCheck_1160_ == 0)
{
lean_object* v_unused_1161_; lean_object* v_unused_1162_; lean_object* v_unused_1163_; 
v_unused_1161_ = lean_ctor_get(v_impl_1033_, 4);
lean_dec(v_unused_1161_);
v_unused_1162_ = lean_ctor_get(v_impl_1033_, 3);
lean_dec(v_unused_1162_);
v_unused_1163_ = lean_ctor_get(v_impl_1033_, 0);
lean_dec(v_unused_1163_);
v___x_1151_ = v_impl_1033_;
v_isShared_1152_ = v_isSharedCheck_1160_;
goto v_resetjp_1150_;
}
else
{
lean_inc(v_v_1149_);
lean_inc(v_k_1148_);
lean_dec(v_impl_1033_);
v___x_1151_ = lean_box(0);
v_isShared_1152_ = v_isSharedCheck_1160_;
goto v_resetjp_1150_;
}
v_resetjp_1150_:
{
lean_object* v___x_1153_; lean_object* v___x_1155_; 
v___x_1153_ = lean_unsigned_to_nat(3u);
if (v_isShared_1152_ == 0)
{
lean_ctor_set(v___x_1151_, 4, v_l_1118_);
lean_ctor_set(v___x_1151_, 2, v_v_886_);
lean_ctor_set(v___x_1151_, 1, v_k_885_);
lean_ctor_set(v___x_1151_, 0, v___x_1034_);
v___x_1155_ = v___x_1151_;
goto v_reusejp_1154_;
}
else
{
lean_object* v_reuseFailAlloc_1159_; 
v_reuseFailAlloc_1159_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1159_, 0, v___x_1034_);
lean_ctor_set(v_reuseFailAlloc_1159_, 1, v_k_885_);
lean_ctor_set(v_reuseFailAlloc_1159_, 2, v_v_886_);
lean_ctor_set(v_reuseFailAlloc_1159_, 3, v_l_1118_);
lean_ctor_set(v_reuseFailAlloc_1159_, 4, v_l_1118_);
v___x_1155_ = v_reuseFailAlloc_1159_;
goto v_reusejp_1154_;
}
v_reusejp_1154_:
{
lean_object* v___x_1157_; 
if (v_isShared_891_ == 0)
{
lean_ctor_set(v___x_890_, 4, v_r_1147_);
lean_ctor_set(v___x_890_, 3, v___x_1155_);
lean_ctor_set(v___x_890_, 2, v_v_1149_);
lean_ctor_set(v___x_890_, 1, v_k_1148_);
lean_ctor_set(v___x_890_, 0, v___x_1153_);
v___x_1157_ = v___x_890_;
goto v_reusejp_1156_;
}
else
{
lean_object* v_reuseFailAlloc_1158_; 
v_reuseFailAlloc_1158_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1158_, 0, v___x_1153_);
lean_ctor_set(v_reuseFailAlloc_1158_, 1, v_k_1148_);
lean_ctor_set(v_reuseFailAlloc_1158_, 2, v_v_1149_);
lean_ctor_set(v_reuseFailAlloc_1158_, 3, v___x_1155_);
lean_ctor_set(v_reuseFailAlloc_1158_, 4, v_r_1147_);
v___x_1157_ = v_reuseFailAlloc_1158_;
goto v_reusejp_1156_;
}
v_reusejp_1156_:
{
return v___x_1157_;
}
}
}
}
else
{
lean_object* v___x_1164_; lean_object* v___x_1166_; 
v___x_1164_ = lean_unsigned_to_nat(2u);
if (v_isShared_891_ == 0)
{
lean_ctor_set(v___x_890_, 4, v_impl_1033_);
lean_ctor_set(v___x_890_, 3, v_r_1147_);
lean_ctor_set(v___x_890_, 0, v___x_1164_);
v___x_1166_ = v___x_890_;
goto v_reusejp_1165_;
}
else
{
lean_object* v_reuseFailAlloc_1167_; 
v_reuseFailAlloc_1167_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1167_, 0, v___x_1164_);
lean_ctor_set(v_reuseFailAlloc_1167_, 1, v_k_885_);
lean_ctor_set(v_reuseFailAlloc_1167_, 2, v_v_886_);
lean_ctor_set(v_reuseFailAlloc_1167_, 3, v_r_1147_);
lean_ctor_set(v_reuseFailAlloc_1167_, 4, v_impl_1033_);
v___x_1166_ = v_reuseFailAlloc_1167_;
goto v_reusejp_1165_;
}
v_reusejp_1165_:
{
return v___x_1166_;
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
lean_object* v___x_1169_; lean_object* v___x_1170_; 
v___x_1169_ = lean_unsigned_to_nat(1u);
v___x_1170_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_1170_, 0, v___x_1169_);
lean_ctor_set(v___x_1170_, 1, v_k_881_);
lean_ctor_set(v___x_1170_, 2, v_v_882_);
lean_ctor_set(v___x_1170_, 3, v_t_883_);
lean_ctor_set(v___x_1170_, 4, v_t_883_);
return v___x_1170_;
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Json_mkObj_spec__1___redArg(lean_object* v_as_x27_1171_, lean_object* v_b_1172_){
_start:
{
if (lean_obj_tag(v_as_x27_1171_) == 0)
{
return v_b_1172_;
}
else
{
lean_object* v_head_1173_; lean_object* v_tail_1174_; lean_object* v_fst_1175_; lean_object* v_snd_1176_; lean_object* v_r_1177_; 
v_head_1173_ = lean_ctor_get(v_as_x27_1171_, 0);
v_tail_1174_ = lean_ctor_get(v_as_x27_1171_, 1);
v_fst_1175_ = lean_ctor_get(v_head_1173_, 0);
v_snd_1176_ = lean_ctor_get(v_head_1173_, 1);
lean_inc(v_snd_1176_);
lean_inc(v_fst_1175_);
v_r_1177_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Json_mkObj_spec__0___redArg(v_fst_1175_, v_snd_1176_, v_b_1172_);
v_as_x27_1171_ = v_tail_1174_;
v_b_1172_ = v_r_1177_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Json_mkObj_spec__1___redArg___boxed(lean_object* v_as_x27_1179_, lean_object* v_b_1180_){
_start:
{
lean_object* v_res_1181_; 
v_res_1181_ = l_List_forIn_x27_loop___at___00Lean_Json_mkObj_spec__1___redArg(v_as_x27_1179_, v_b_1180_);
lean_dec(v_as_x27_1179_);
return v_res_1181_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_mkObj(lean_object* v_o_1182_){
_start:
{
lean_object* v_r_1183_; lean_object* v___x_1184_; lean_object* v___x_1185_; 
v_r_1183_ = lean_box(1);
v___x_1184_ = l_List_forIn_x27_loop___at___00Lean_Json_mkObj_spec__1___redArg(v_o_1182_, v_r_1183_);
v___x_1185_ = lean_alloc_ctor(5, 1, 0);
lean_ctor_set(v___x_1185_, 0, v___x_1184_);
return v___x_1185_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_mkObj___boxed(lean_object* v_o_1186_){
_start:
{
lean_object* v_res_1187_; 
v_res_1187_ = l_Lean_Json_mkObj(v_o_1186_);
lean_dec(v_o_1186_);
return v_res_1187_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Json_mkObj_spec__0(lean_object* v_00_u03b2_1188_, lean_object* v_k_1189_, lean_object* v_v_1190_, lean_object* v_t_1191_, lean_object* v_hl_1192_){
_start:
{
lean_object* v___x_1193_; 
v___x_1193_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_Json_mkObj_spec__0___redArg(v_k_1189_, v_v_1190_, v_t_1191_);
return v___x_1193_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Json_mkObj_spec__1(lean_object* v_as_1194_, lean_object* v_as_x27_1195_, lean_object* v_b_1196_, lean_object* v_a_1197_){
_start:
{
lean_object* v___x_1198_; 
v___x_1198_ = l_List_forIn_x27_loop___at___00Lean_Json_mkObj_spec__1___redArg(v_as_x27_1195_, v_b_1196_);
return v___x_1198_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Json_mkObj_spec__1___boxed(lean_object* v_as_1199_, lean_object* v_as_x27_1200_, lean_object* v_b_1201_, lean_object* v_a_1202_){
_start:
{
lean_object* v_res_1203_; 
v_res_1203_ = l_List_forIn_x27_loop___at___00Lean_Json_mkObj_spec__1(v_as_1199_, v_as_x27_1200_, v_b_1201_, v_a_1202_);
lean_dec(v_as_x27_1200_);
lean_dec(v_as_1199_);
return v_res_1203_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_instCoeNat___lam__0(lean_object* v_n_1204_){
_start:
{
lean_object* v___x_1205_; lean_object* v___x_1206_; 
v___x_1205_ = l_Lean_JsonNumber_fromNat(v_n_1204_);
v___x_1206_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_1206_, 0, v___x_1205_);
return v___x_1206_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_instCoeInt___lam__0(lean_object* v_n_1209_){
_start:
{
lean_object* v___x_1210_; lean_object* v___x_1211_; 
v___x_1210_ = l_Lean_JsonNumber_fromInt(v_n_1209_);
v___x_1211_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_1211_, 0, v___x_1210_);
return v___x_1211_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_instCoeString___lam__0(lean_object* v_s_1214_){
_start:
{
lean_object* v___x_1215_; 
v___x_1215_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1215_, 0, v_s_1214_);
return v___x_1215_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_instCoeBool___lam__0(uint8_t v_b_1218_){
_start:
{
lean_object* v___x_1219_; 
v___x_1219_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_1219_, 0, v_b_1218_);
return v___x_1219_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_instCoeBool___lam__0___boxed(lean_object* v_b_1220_){
_start:
{
uint8_t v_b_boxed_1221_; lean_object* v_res_1222_; 
v_b_boxed_1221_ = lean_unbox(v_b_1220_);
v_res_1222_ = l_Lean_Json_instCoeBool___lam__0(v_b_boxed_1221_);
return v_res_1222_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_instOfNat(lean_object* v_n_1225_){
_start:
{
lean_object* v___x_1226_; lean_object* v___x_1227_; 
v___x_1226_ = l_Lean_JsonNumber_fromNat(v_n_1225_);
v___x_1227_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_1227_, 0, v___x_1226_);
return v___x_1227_;
}
}
LEAN_EXPORT uint8_t l_Lean_Json_isNull(lean_object* v_x_1228_){
_start:
{
if (lean_obj_tag(v_x_1228_) == 0)
{
uint8_t v___x_1229_; 
v___x_1229_ = 1;
return v___x_1229_;
}
else
{
uint8_t v___x_1230_; 
v___x_1230_ = 0;
return v___x_1230_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_isNull___boxed(lean_object* v_x_1231_){
_start:
{
uint8_t v_res_1232_; lean_object* v_r_1233_; 
v_res_1232_ = l_Lean_Json_isNull(v_x_1231_);
lean_dec(v_x_1231_);
v_r_1233_ = lean_box(v_res_1232_);
return v_r_1233_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObj_x3f(lean_object* v_x_1237_){
_start:
{
if (lean_obj_tag(v_x_1237_) == 5)
{
lean_object* v_kvPairs_1238_; lean_object* v___x_1240_; uint8_t v_isShared_1241_; uint8_t v_isSharedCheck_1245_; 
v_kvPairs_1238_ = lean_ctor_get(v_x_1237_, 0);
v_isSharedCheck_1245_ = !lean_is_exclusive(v_x_1237_);
if (v_isSharedCheck_1245_ == 0)
{
v___x_1240_ = v_x_1237_;
v_isShared_1241_ = v_isSharedCheck_1245_;
goto v_resetjp_1239_;
}
else
{
lean_inc(v_kvPairs_1238_);
lean_dec(v_x_1237_);
v___x_1240_ = lean_box(0);
v_isShared_1241_ = v_isSharedCheck_1245_;
goto v_resetjp_1239_;
}
v_resetjp_1239_:
{
lean_object* v___x_1243_; 
if (v_isShared_1241_ == 0)
{
lean_ctor_set_tag(v___x_1240_, 1);
v___x_1243_ = v___x_1240_;
goto v_reusejp_1242_;
}
else
{
lean_object* v_reuseFailAlloc_1244_; 
v_reuseFailAlloc_1244_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1244_, 0, v_kvPairs_1238_);
v___x_1243_ = v_reuseFailAlloc_1244_;
goto v_reusejp_1242_;
}
v_reusejp_1242_:
{
return v___x_1243_;
}
}
}
else
{
lean_object* v___x_1246_; 
lean_dec(v_x_1237_);
v___x_1246_ = ((lean_object*)(l_Lean_Json_getObj_x3f___closed__1));
return v___x_1246_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getArr_x3f(lean_object* v_x_1250_){
_start:
{
if (lean_obj_tag(v_x_1250_) == 4)
{
lean_object* v_elems_1251_; lean_object* v___x_1253_; uint8_t v_isShared_1254_; uint8_t v_isSharedCheck_1258_; 
v_elems_1251_ = lean_ctor_get(v_x_1250_, 0);
v_isSharedCheck_1258_ = !lean_is_exclusive(v_x_1250_);
if (v_isSharedCheck_1258_ == 0)
{
v___x_1253_ = v_x_1250_;
v_isShared_1254_ = v_isSharedCheck_1258_;
goto v_resetjp_1252_;
}
else
{
lean_inc(v_elems_1251_);
lean_dec(v_x_1250_);
v___x_1253_ = lean_box(0);
v_isShared_1254_ = v_isSharedCheck_1258_;
goto v_resetjp_1252_;
}
v_resetjp_1252_:
{
lean_object* v___x_1256_; 
if (v_isShared_1254_ == 0)
{
lean_ctor_set_tag(v___x_1253_, 1);
v___x_1256_ = v___x_1253_;
goto v_reusejp_1255_;
}
else
{
lean_object* v_reuseFailAlloc_1257_; 
v_reuseFailAlloc_1257_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1257_, 0, v_elems_1251_);
v___x_1256_ = v_reuseFailAlloc_1257_;
goto v_reusejp_1255_;
}
v_reusejp_1255_:
{
return v___x_1256_;
}
}
}
else
{
lean_object* v___x_1259_; 
lean_dec(v_x_1250_);
v___x_1259_ = ((lean_object*)(l_Lean_Json_getArr_x3f___closed__1));
return v___x_1259_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getStr_x3f(lean_object* v_x_1263_){
_start:
{
if (lean_obj_tag(v_x_1263_) == 3)
{
lean_object* v_s_1264_; lean_object* v___x_1266_; uint8_t v_isShared_1267_; uint8_t v_isSharedCheck_1271_; 
v_s_1264_ = lean_ctor_get(v_x_1263_, 0);
v_isSharedCheck_1271_ = !lean_is_exclusive(v_x_1263_);
if (v_isSharedCheck_1271_ == 0)
{
v___x_1266_ = v_x_1263_;
v_isShared_1267_ = v_isSharedCheck_1271_;
goto v_resetjp_1265_;
}
else
{
lean_inc(v_s_1264_);
lean_dec(v_x_1263_);
v___x_1266_ = lean_box(0);
v_isShared_1267_ = v_isSharedCheck_1271_;
goto v_resetjp_1265_;
}
v_resetjp_1265_:
{
lean_object* v___x_1269_; 
if (v_isShared_1267_ == 0)
{
lean_ctor_set_tag(v___x_1266_, 1);
v___x_1269_ = v___x_1266_;
goto v_reusejp_1268_;
}
else
{
lean_object* v_reuseFailAlloc_1270_; 
v_reuseFailAlloc_1270_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1270_, 0, v_s_1264_);
v___x_1269_ = v_reuseFailAlloc_1270_;
goto v_reusejp_1268_;
}
v_reusejp_1268_:
{
return v___x_1269_;
}
}
}
else
{
lean_object* v___x_1272_; 
lean_dec(v_x_1263_);
v___x_1272_ = ((lean_object*)(l_Lean_Json_getStr_x3f___closed__1));
return v___x_1272_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getNat_x3f(lean_object* v_x_1276_){
_start:
{
if (lean_obj_tag(v_x_1276_) == 2)
{
lean_object* v_n_1279_; lean_object* v___x_1281_; uint8_t v_isShared_1282_; uint8_t v_isSharedCheck_1293_; 
v_n_1279_ = lean_ctor_get(v_x_1276_, 0);
v_isSharedCheck_1293_ = !lean_is_exclusive(v_x_1276_);
if (v_isSharedCheck_1293_ == 0)
{
v___x_1281_ = v_x_1276_;
v_isShared_1282_ = v_isSharedCheck_1293_;
goto v_resetjp_1280_;
}
else
{
lean_inc(v_n_1279_);
lean_dec(v_x_1276_);
v___x_1281_ = lean_box(0);
v_isShared_1282_ = v_isSharedCheck_1293_;
goto v_resetjp_1280_;
}
v_resetjp_1280_:
{
lean_object* v_mantissa_1283_; lean_object* v_exponent_1284_; lean_object* v_natZero_1285_; lean_object* v_intZero_1286_; uint8_t v_isNeg_1287_; 
v_mantissa_1283_ = lean_ctor_get(v_n_1279_, 0);
lean_inc(v_mantissa_1283_);
v_exponent_1284_ = lean_ctor_get(v_n_1279_, 1);
lean_inc(v_exponent_1284_);
lean_dec_ref(v_n_1279_);
v_natZero_1285_ = lean_unsigned_to_nat(0u);
v_intZero_1286_ = lean_obj_once(&l_Lean_instHashableJsonNumber_hash___closed__0, &l_Lean_instHashableJsonNumber_hash___closed__0_once, _init_l_Lean_instHashableJsonNumber_hash___closed__0);
v_isNeg_1287_ = lean_int_dec_lt(v_mantissa_1283_, v_intZero_1286_);
if (v_isNeg_1287_ == 0)
{
uint8_t v___x_1288_; 
v___x_1288_ = lean_nat_dec_eq(v_exponent_1284_, v_natZero_1285_);
lean_dec(v_exponent_1284_);
if (v___x_1288_ == 0)
{
lean_dec(v_mantissa_1283_);
lean_del_object(v___x_1281_);
goto v___jp_1277_;
}
else
{
lean_object* v_a_1289_; lean_object* v___x_1291_; 
v_a_1289_ = lean_nat_abs(v_mantissa_1283_);
lean_dec(v_mantissa_1283_);
if (v_isShared_1282_ == 0)
{
lean_ctor_set_tag(v___x_1281_, 1);
lean_ctor_set(v___x_1281_, 0, v_a_1289_);
v___x_1291_ = v___x_1281_;
goto v_reusejp_1290_;
}
else
{
lean_object* v_reuseFailAlloc_1292_; 
v_reuseFailAlloc_1292_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1292_, 0, v_a_1289_);
v___x_1291_ = v_reuseFailAlloc_1292_;
goto v_reusejp_1290_;
}
v_reusejp_1290_:
{
return v___x_1291_;
}
}
}
else
{
lean_dec(v_exponent_1284_);
lean_dec(v_mantissa_1283_);
lean_del_object(v___x_1281_);
goto v___jp_1277_;
}
}
}
else
{
lean_dec(v_x_1276_);
goto v___jp_1277_;
}
v___jp_1277_:
{
lean_object* v___x_1278_; 
v___x_1278_ = ((lean_object*)(l_Lean_Json_getNat_x3f___closed__1));
return v___x_1278_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getInt_x3f(lean_object* v_x_1297_){
_start:
{
if (lean_obj_tag(v_x_1297_) == 2)
{
lean_object* v_n_1300_; lean_object* v___x_1302_; uint8_t v_isShared_1303_; uint8_t v_isSharedCheck_1311_; 
v_n_1300_ = lean_ctor_get(v_x_1297_, 0);
v_isSharedCheck_1311_ = !lean_is_exclusive(v_x_1297_);
if (v_isSharedCheck_1311_ == 0)
{
v___x_1302_ = v_x_1297_;
v_isShared_1303_ = v_isSharedCheck_1311_;
goto v_resetjp_1301_;
}
else
{
lean_inc(v_n_1300_);
lean_dec(v_x_1297_);
v___x_1302_ = lean_box(0);
v_isShared_1303_ = v_isSharedCheck_1311_;
goto v_resetjp_1301_;
}
v_resetjp_1301_:
{
lean_object* v_mantissa_1304_; lean_object* v_exponent_1305_; lean_object* v___x_1306_; uint8_t v___x_1307_; 
v_mantissa_1304_ = lean_ctor_get(v_n_1300_, 0);
lean_inc(v_mantissa_1304_);
v_exponent_1305_ = lean_ctor_get(v_n_1300_, 1);
lean_inc(v_exponent_1305_);
lean_dec_ref(v_n_1300_);
v___x_1306_ = lean_unsigned_to_nat(0u);
v___x_1307_ = lean_nat_dec_eq(v_exponent_1305_, v___x_1306_);
lean_dec(v_exponent_1305_);
if (v___x_1307_ == 0)
{
lean_dec(v_mantissa_1304_);
lean_del_object(v___x_1302_);
goto v___jp_1298_;
}
else
{
lean_object* v___x_1309_; 
if (v_isShared_1303_ == 0)
{
lean_ctor_set_tag(v___x_1302_, 1);
lean_ctor_set(v___x_1302_, 0, v_mantissa_1304_);
v___x_1309_ = v___x_1302_;
goto v_reusejp_1308_;
}
else
{
lean_object* v_reuseFailAlloc_1310_; 
v_reuseFailAlloc_1310_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1310_, 0, v_mantissa_1304_);
v___x_1309_ = v_reuseFailAlloc_1310_;
goto v_reusejp_1308_;
}
v_reusejp_1308_:
{
return v___x_1309_;
}
}
}
}
else
{
lean_dec(v_x_1297_);
goto v___jp_1298_;
}
v___jp_1298_:
{
lean_object* v___x_1299_; 
v___x_1299_ = ((lean_object*)(l_Lean_Json_getInt_x3f___closed__1));
return v___x_1299_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getBool_x3f(lean_object* v_x_1315_){
_start:
{
if (lean_obj_tag(v_x_1315_) == 1)
{
uint8_t v_b_1316_; lean_object* v___x_1317_; lean_object* v___x_1318_; 
v_b_1316_ = lean_ctor_get_uint8(v_x_1315_, 0);
v___x_1317_ = lean_box(v_b_1316_);
v___x_1318_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1318_, 0, v___x_1317_);
return v___x_1318_;
}
else
{
lean_object* v___x_1319_; 
v___x_1319_ = ((lean_object*)(l_Lean_Json_getBool_x3f___closed__1));
return v___x_1319_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getBool_x3f___boxed(lean_object* v_x_1320_){
_start:
{
lean_object* v_res_1321_; 
v_res_1321_ = l_Lean_Json_getBool_x3f(v_x_1320_);
lean_dec(v_x_1320_);
return v_res_1321_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getNum_x3f(lean_object* v_x_1325_){
_start:
{
if (lean_obj_tag(v_x_1325_) == 2)
{
lean_object* v_n_1326_; lean_object* v___x_1328_; uint8_t v_isShared_1329_; uint8_t v_isSharedCheck_1333_; 
v_n_1326_ = lean_ctor_get(v_x_1325_, 0);
v_isSharedCheck_1333_ = !lean_is_exclusive(v_x_1325_);
if (v_isSharedCheck_1333_ == 0)
{
v___x_1328_ = v_x_1325_;
v_isShared_1329_ = v_isSharedCheck_1333_;
goto v_resetjp_1327_;
}
else
{
lean_inc(v_n_1326_);
lean_dec(v_x_1325_);
v___x_1328_ = lean_box(0);
v_isShared_1329_ = v_isSharedCheck_1333_;
goto v_resetjp_1327_;
}
v_resetjp_1327_:
{
lean_object* v___x_1331_; 
if (v_isShared_1329_ == 0)
{
lean_ctor_set_tag(v___x_1328_, 1);
v___x_1331_ = v___x_1328_;
goto v_reusejp_1330_;
}
else
{
lean_object* v_reuseFailAlloc_1332_; 
v_reuseFailAlloc_1332_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1332_, 0, v_n_1326_);
v___x_1331_ = v_reuseFailAlloc_1332_;
goto v_reusejp_1330_;
}
v_reusejp_1330_:
{
return v___x_1331_;
}
}
}
else
{
lean_object* v___x_1334_; 
lean_dec(v_x_1325_);
v___x_1334_ = ((lean_object*)(l_Lean_Json_getNum_x3f___closed__1));
return v___x_1334_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjVal_x3f(lean_object* v_x_1338_, lean_object* v_x_1339_){
_start:
{
if (lean_obj_tag(v_x_1338_) == 5)
{
lean_object* v_kvPairs_1340_; lean_object* v___x_1342_; uint8_t v_isShared_1343_; uint8_t v_isSharedCheck_1358_; 
v_kvPairs_1340_ = lean_ctor_get(v_x_1338_, 0);
v_isSharedCheck_1358_ = !lean_is_exclusive(v_x_1338_);
if (v_isSharedCheck_1358_ == 0)
{
v___x_1342_ = v_x_1338_;
v_isShared_1343_ = v_isSharedCheck_1358_;
goto v_resetjp_1341_;
}
else
{
lean_inc(v_kvPairs_1340_);
lean_dec(v_x_1338_);
v___x_1342_ = lean_box(0);
v_isShared_1343_ = v_isSharedCheck_1358_;
goto v_resetjp_1341_;
}
v_resetjp_1341_:
{
lean_object* v___x_1344_; 
v___x_1344_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00__private_Lean_Data_Json_Basic_0__Lean_Json_beq_x27_spec__2___redArg(v_kvPairs_1340_, v_x_1339_);
lean_dec(v_kvPairs_1340_);
if (lean_obj_tag(v___x_1344_) == 0)
{
lean_object* v___x_1345_; lean_object* v___x_1346_; lean_object* v___x_1348_; 
v___x_1345_ = ((lean_object*)(l_Lean_Json_getObjVal_x3f___closed__0));
v___x_1346_ = lean_string_append(v___x_1345_, v_x_1339_);
if (v_isShared_1343_ == 0)
{
lean_ctor_set_tag(v___x_1342_, 0);
lean_ctor_set(v___x_1342_, 0, v___x_1346_);
v___x_1348_ = v___x_1342_;
goto v_reusejp_1347_;
}
else
{
lean_object* v_reuseFailAlloc_1349_; 
v_reuseFailAlloc_1349_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1349_, 0, v___x_1346_);
v___x_1348_ = v_reuseFailAlloc_1349_;
goto v_reusejp_1347_;
}
v_reusejp_1347_:
{
return v___x_1348_;
}
}
else
{
lean_object* v_val_1350_; lean_object* v___x_1352_; uint8_t v_isShared_1353_; uint8_t v_isSharedCheck_1357_; 
lean_del_object(v___x_1342_);
v_val_1350_ = lean_ctor_get(v___x_1344_, 0);
v_isSharedCheck_1357_ = !lean_is_exclusive(v___x_1344_);
if (v_isSharedCheck_1357_ == 0)
{
v___x_1352_ = v___x_1344_;
v_isShared_1353_ = v_isSharedCheck_1357_;
goto v_resetjp_1351_;
}
else
{
lean_inc(v_val_1350_);
lean_dec(v___x_1344_);
v___x_1352_ = lean_box(0);
v_isShared_1353_ = v_isSharedCheck_1357_;
goto v_resetjp_1351_;
}
v_resetjp_1351_:
{
lean_object* v___x_1355_; 
if (v_isShared_1353_ == 0)
{
v___x_1355_ = v___x_1352_;
goto v_reusejp_1354_;
}
else
{
lean_object* v_reuseFailAlloc_1356_; 
v_reuseFailAlloc_1356_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1356_, 0, v_val_1350_);
v___x_1355_ = v_reuseFailAlloc_1356_;
goto v_reusejp_1354_;
}
v_reusejp_1354_:
{
return v___x_1355_;
}
}
}
}
}
else
{
lean_object* v___x_1359_; 
lean_dec(v_x_1338_);
v___x_1359_ = ((lean_object*)(l_Lean_Json_getObjVal_x3f___closed__1));
return v___x_1359_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjVal_x3f___boxed(lean_object* v_x_1360_, lean_object* v_x_1361_){
_start:
{
lean_object* v_res_1362_; 
v_res_1362_ = l_Lean_Json_getObjVal_x3f(v_x_1360_, v_x_1361_);
lean_dec_ref(v_x_1361_);
return v_res_1362_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getArrVal_x3f(lean_object* v_x_1366_, lean_object* v_x_1367_){
_start:
{
if (lean_obj_tag(v_x_1366_) == 4)
{
lean_object* v_elems_1368_; lean_object* v___x_1370_; uint8_t v_isShared_1371_; uint8_t v_isSharedCheck_1384_; 
v_elems_1368_ = lean_ctor_get(v_x_1366_, 0);
v_isSharedCheck_1384_ = !lean_is_exclusive(v_x_1366_);
if (v_isSharedCheck_1384_ == 0)
{
v___x_1370_ = v_x_1366_;
v_isShared_1371_ = v_isSharedCheck_1384_;
goto v_resetjp_1369_;
}
else
{
lean_inc(v_elems_1368_);
lean_dec(v_x_1366_);
v___x_1370_ = lean_box(0);
v_isShared_1371_ = v_isSharedCheck_1384_;
goto v_resetjp_1369_;
}
v_resetjp_1369_:
{
lean_object* v___x_1372_; uint8_t v___x_1373_; 
v___x_1372_ = lean_array_get_size(v_elems_1368_);
v___x_1373_ = lean_nat_dec_lt(v_x_1367_, v___x_1372_);
if (v___x_1373_ == 0)
{
lean_object* v___x_1374_; lean_object* v___x_1375_; lean_object* v___x_1376_; lean_object* v___x_1378_; 
lean_dec_ref(v_elems_1368_);
v___x_1374_ = ((lean_object*)(l_Lean_Json_getArrVal_x3f___closed__0));
v___x_1375_ = l_Nat_reprFast(v_x_1367_);
v___x_1376_ = lean_string_append(v___x_1374_, v___x_1375_);
lean_dec_ref(v___x_1375_);
if (v_isShared_1371_ == 0)
{
lean_ctor_set_tag(v___x_1370_, 0);
lean_ctor_set(v___x_1370_, 0, v___x_1376_);
v___x_1378_ = v___x_1370_;
goto v_reusejp_1377_;
}
else
{
lean_object* v_reuseFailAlloc_1379_; 
v_reuseFailAlloc_1379_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1379_, 0, v___x_1376_);
v___x_1378_ = v_reuseFailAlloc_1379_;
goto v_reusejp_1377_;
}
v_reusejp_1377_:
{
return v___x_1378_;
}
}
else
{
lean_object* v___x_1380_; lean_object* v___x_1382_; 
v___x_1380_ = lean_array_fget(v_elems_1368_, v_x_1367_);
lean_dec(v_x_1367_);
lean_dec_ref(v_elems_1368_);
if (v_isShared_1371_ == 0)
{
lean_ctor_set_tag(v___x_1370_, 1);
lean_ctor_set(v___x_1370_, 0, v___x_1380_);
v___x_1382_ = v___x_1370_;
goto v_reusejp_1381_;
}
else
{
lean_object* v_reuseFailAlloc_1383_; 
v_reuseFailAlloc_1383_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1383_, 0, v___x_1380_);
v___x_1382_ = v_reuseFailAlloc_1383_;
goto v_reusejp_1381_;
}
v_reusejp_1381_:
{
return v___x_1382_;
}
}
}
}
else
{
lean_object* v___x_1385_; 
lean_dec(v_x_1367_);
lean_dec(v_x_1366_);
v___x_1385_ = ((lean_object*)(l_Lean_Json_getArrVal_x3f___closed__1));
return v___x_1385_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValD(lean_object* v_j_1386_, lean_object* v_k_1387_){
_start:
{
lean_object* v___x_1388_; 
v___x_1388_ = l_Lean_Json_getObjVal_x3f(v_j_1386_, v_k_1387_);
if (lean_obj_tag(v___x_1388_) == 0)
{
lean_object* v___x_1389_; 
lean_dec_ref_known(v___x_1388_, 1);
v___x_1389_ = lean_box(0);
return v___x_1389_;
}
else
{
lean_object* v_a_1390_; 
v_a_1390_ = lean_ctor_get(v___x_1388_, 0);
lean_inc(v_a_1390_);
lean_dec_ref_known(v___x_1388_, 1);
return v_a_1390_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValD___boxed(lean_object* v_j_1391_, lean_object* v_k_1392_){
_start:
{
lean_object* v_res_1393_; 
v_res_1393_ = l_Lean_Json_getObjValD(v_j_1391_, v_k_1392_);
lean_dec_ref(v_k_1392_);
return v_res_1393_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Json_setObjVal_x21_spec__1(lean_object* v_msg_1394_){
_start:
{
lean_object* v___x_1395_; lean_object* v___x_1396_; 
v___x_1395_ = lean_box(0);
v___x_1396_ = lean_panic_fn_borrowed(v___x_1395_, v_msg_1394_);
return v___x_1396_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_setObjVal_x21_spec__0_spec__0___redArg(lean_object* v_msg_1397_){
_start:
{
lean_object* v___x_1398_; lean_object* v___x_1399_; 
v___x_1398_ = lean_box(1);
v___x_1399_ = lean_panic_fn_borrowed(v___x_1398_, v_msg_1397_);
return v___x_1399_;
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_setObjVal_x21_spec__0___redArg___closed__3(void){
_start:
{
lean_object* v___x_1403_; lean_object* v___x_1404_; lean_object* v___x_1405_; lean_object* v___x_1406_; lean_object* v___x_1407_; lean_object* v___x_1408_; 
v___x_1403_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_setObjVal_x21_spec__0___redArg___closed__2));
v___x_1404_ = lean_unsigned_to_nat(35u);
v___x_1405_ = lean_unsigned_to_nat(182u);
v___x_1406_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_setObjVal_x21_spec__0___redArg___closed__1));
v___x_1407_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_setObjVal_x21_spec__0___redArg___closed__0));
v___x_1408_ = l_mkPanicMessageWithDecl(v___x_1407_, v___x_1406_, v___x_1405_, v___x_1404_, v___x_1403_);
return v___x_1408_;
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_setObjVal_x21_spec__0___redArg___closed__4(void){
_start:
{
lean_object* v___x_1409_; lean_object* v___x_1410_; lean_object* v___x_1411_; lean_object* v___x_1412_; lean_object* v___x_1413_; lean_object* v___x_1414_; 
v___x_1409_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_setObjVal_x21_spec__0___redArg___closed__2));
v___x_1410_ = lean_unsigned_to_nat(21u);
v___x_1411_ = lean_unsigned_to_nat(183u);
v___x_1412_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_setObjVal_x21_spec__0___redArg___closed__1));
v___x_1413_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_setObjVal_x21_spec__0___redArg___closed__0));
v___x_1414_ = l_mkPanicMessageWithDecl(v___x_1413_, v___x_1412_, v___x_1411_, v___x_1410_, v___x_1409_);
return v___x_1414_;
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_setObjVal_x21_spec__0___redArg___closed__7(void){
_start:
{
lean_object* v___x_1417_; lean_object* v___x_1418_; lean_object* v___x_1419_; lean_object* v___x_1420_; lean_object* v___x_1421_; lean_object* v___x_1422_; 
v___x_1417_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_setObjVal_x21_spec__0___redArg___closed__6));
v___x_1418_ = lean_unsigned_to_nat(35u);
v___x_1419_ = lean_unsigned_to_nat(276u);
v___x_1420_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_setObjVal_x21_spec__0___redArg___closed__5));
v___x_1421_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_setObjVal_x21_spec__0___redArg___closed__0));
v___x_1422_ = l_mkPanicMessageWithDecl(v___x_1421_, v___x_1420_, v___x_1419_, v___x_1418_, v___x_1417_);
return v___x_1422_;
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_setObjVal_x21_spec__0___redArg___closed__8(void){
_start:
{
lean_object* v___x_1423_; lean_object* v___x_1424_; lean_object* v___x_1425_; lean_object* v___x_1426_; lean_object* v___x_1427_; lean_object* v___x_1428_; 
v___x_1423_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_setObjVal_x21_spec__0___redArg___closed__6));
v___x_1424_ = lean_unsigned_to_nat(21u);
v___x_1425_ = lean_unsigned_to_nat(277u);
v___x_1426_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_setObjVal_x21_spec__0___redArg___closed__5));
v___x_1427_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_setObjVal_x21_spec__0___redArg___closed__0));
v___x_1428_ = l_mkPanicMessageWithDecl(v___x_1427_, v___x_1426_, v___x_1425_, v___x_1424_, v___x_1423_);
return v___x_1428_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_setObjVal_x21_spec__0___redArg(lean_object* v_k_1429_, lean_object* v_v_1430_, lean_object* v_t_1431_){
_start:
{
if (lean_obj_tag(v_t_1431_) == 0)
{
lean_object* v_size_1432_; lean_object* v_k_1433_; lean_object* v_v_1434_; lean_object* v_l_1435_; lean_object* v_r_1436_; lean_object* v___x_1438_; uint8_t v_isShared_1439_; uint8_t v_isSharedCheck_1792_; 
v_size_1432_ = lean_ctor_get(v_t_1431_, 0);
v_k_1433_ = lean_ctor_get(v_t_1431_, 1);
v_v_1434_ = lean_ctor_get(v_t_1431_, 2);
v_l_1435_ = lean_ctor_get(v_t_1431_, 3);
v_r_1436_ = lean_ctor_get(v_t_1431_, 4);
v_isSharedCheck_1792_ = !lean_is_exclusive(v_t_1431_);
if (v_isSharedCheck_1792_ == 0)
{
v___x_1438_ = v_t_1431_;
v_isShared_1439_ = v_isSharedCheck_1792_;
goto v_resetjp_1437_;
}
else
{
lean_inc(v_r_1436_);
lean_inc(v_l_1435_);
lean_inc(v_v_1434_);
lean_inc(v_k_1433_);
lean_inc(v_size_1432_);
lean_dec(v_t_1431_);
v___x_1438_ = lean_box(0);
v_isShared_1439_ = v_isSharedCheck_1792_;
goto v_resetjp_1437_;
}
v_resetjp_1437_:
{
uint8_t v___x_1440_; 
v___x_1440_ = lean_string_compare(v_k_1429_, v_k_1433_);
switch(v___x_1440_)
{
case 0:
{
lean_object* v___x_1441_; 
lean_dec(v_size_1432_);
v___x_1441_ = l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_setObjVal_x21_spec__0___redArg(v_k_1429_, v_v_1430_, v_l_1435_);
if (lean_obj_tag(v_r_1436_) == 0)
{
if (lean_obj_tag(v___x_1441_) == 0)
{
lean_object* v_size_1442_; lean_object* v_size_1443_; lean_object* v_k_1444_; lean_object* v_v_1445_; lean_object* v_l_1446_; lean_object* v_r_1447_; lean_object* v___x_1448_; lean_object* v___x_1449_; uint8_t v___x_1450_; 
v_size_1442_ = lean_ctor_get(v_r_1436_, 0);
v_size_1443_ = lean_ctor_get(v___x_1441_, 0);
v_k_1444_ = lean_ctor_get(v___x_1441_, 1);
v_v_1445_ = lean_ctor_get(v___x_1441_, 2);
v_l_1446_ = lean_ctor_get(v___x_1441_, 3);
v_r_1447_ = lean_ctor_get(v___x_1441_, 4);
lean_inc(v_r_1447_);
v___x_1448_ = lean_unsigned_to_nat(3u);
v___x_1449_ = lean_nat_mul(v___x_1448_, v_size_1442_);
v___x_1450_ = lean_nat_dec_lt(v___x_1449_, v_size_1443_);
lean_dec(v___x_1449_);
if (v___x_1450_ == 0)
{
lean_object* v___x_1451_; lean_object* v___x_1452_; lean_object* v___x_1453_; lean_object* v___x_1455_; 
lean_dec(v_r_1447_);
v___x_1451_ = lean_unsigned_to_nat(1u);
v___x_1452_ = lean_nat_add(v___x_1451_, v_size_1443_);
v___x_1453_ = lean_nat_add(v___x_1452_, v_size_1442_);
lean_dec(v___x_1452_);
if (v_isShared_1439_ == 0)
{
lean_ctor_set(v___x_1438_, 3, v___x_1441_);
lean_ctor_set(v___x_1438_, 0, v___x_1453_);
v___x_1455_ = v___x_1438_;
goto v_reusejp_1454_;
}
else
{
lean_object* v_reuseFailAlloc_1456_; 
v_reuseFailAlloc_1456_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1456_, 0, v___x_1453_);
lean_ctor_set(v_reuseFailAlloc_1456_, 1, v_k_1433_);
lean_ctor_set(v_reuseFailAlloc_1456_, 2, v_v_1434_);
lean_ctor_set(v_reuseFailAlloc_1456_, 3, v___x_1441_);
lean_ctor_set(v_reuseFailAlloc_1456_, 4, v_r_1436_);
v___x_1455_ = v_reuseFailAlloc_1456_;
goto v_reusejp_1454_;
}
v_reusejp_1454_:
{
return v___x_1455_;
}
}
else
{
lean_object* v___x_1458_; uint8_t v_isShared_1459_; uint8_t v_isSharedCheck_1528_; 
lean_inc(v_l_1446_);
lean_inc(v_v_1445_);
lean_inc(v_k_1444_);
lean_inc(v_size_1443_);
v_isSharedCheck_1528_ = !lean_is_exclusive(v___x_1441_);
if (v_isSharedCheck_1528_ == 0)
{
lean_object* v_unused_1529_; lean_object* v_unused_1530_; lean_object* v_unused_1531_; lean_object* v_unused_1532_; lean_object* v_unused_1533_; 
v_unused_1529_ = lean_ctor_get(v___x_1441_, 4);
lean_dec(v_unused_1529_);
v_unused_1530_ = lean_ctor_get(v___x_1441_, 3);
lean_dec(v_unused_1530_);
v_unused_1531_ = lean_ctor_get(v___x_1441_, 2);
lean_dec(v_unused_1531_);
v_unused_1532_ = lean_ctor_get(v___x_1441_, 1);
lean_dec(v_unused_1532_);
v_unused_1533_ = lean_ctor_get(v___x_1441_, 0);
lean_dec(v_unused_1533_);
v___x_1458_ = v___x_1441_;
v_isShared_1459_ = v_isSharedCheck_1528_;
goto v_resetjp_1457_;
}
else
{
lean_dec(v___x_1441_);
v___x_1458_ = lean_box(0);
v_isShared_1459_ = v_isSharedCheck_1528_;
goto v_resetjp_1457_;
}
v_resetjp_1457_:
{
if (lean_obj_tag(v_l_1446_) == 0)
{
if (lean_obj_tag(v_r_1447_) == 0)
{
lean_object* v_size_1460_; lean_object* v_size_1461_; lean_object* v_k_1462_; lean_object* v_v_1463_; lean_object* v_l_1464_; lean_object* v_r_1465_; lean_object* v___x_1466_; lean_object* v___x_1467_; uint8_t v___x_1468_; 
v_size_1460_ = lean_ctor_get(v_l_1446_, 0);
v_size_1461_ = lean_ctor_get(v_r_1447_, 0);
v_k_1462_ = lean_ctor_get(v_r_1447_, 1);
v_v_1463_ = lean_ctor_get(v_r_1447_, 2);
v_l_1464_ = lean_ctor_get(v_r_1447_, 3);
v_r_1465_ = lean_ctor_get(v_r_1447_, 4);
v___x_1466_ = lean_unsigned_to_nat(2u);
v___x_1467_ = lean_nat_mul(v___x_1466_, v_size_1460_);
v___x_1468_ = lean_nat_dec_lt(v_size_1461_, v___x_1467_);
lean_dec(v___x_1467_);
if (v___x_1468_ == 0)
{
lean_object* v___x_1470_; uint8_t v_isShared_1471_; uint8_t v_isSharedCheck_1498_; 
lean_inc(v_r_1465_);
lean_inc(v_l_1464_);
lean_inc(v_v_1463_);
lean_inc(v_k_1462_);
v_isSharedCheck_1498_ = !lean_is_exclusive(v_r_1447_);
if (v_isSharedCheck_1498_ == 0)
{
lean_object* v_unused_1499_; lean_object* v_unused_1500_; lean_object* v_unused_1501_; lean_object* v_unused_1502_; lean_object* v_unused_1503_; 
v_unused_1499_ = lean_ctor_get(v_r_1447_, 4);
lean_dec(v_unused_1499_);
v_unused_1500_ = lean_ctor_get(v_r_1447_, 3);
lean_dec(v_unused_1500_);
v_unused_1501_ = lean_ctor_get(v_r_1447_, 2);
lean_dec(v_unused_1501_);
v_unused_1502_ = lean_ctor_get(v_r_1447_, 1);
lean_dec(v_unused_1502_);
v_unused_1503_ = lean_ctor_get(v_r_1447_, 0);
lean_dec(v_unused_1503_);
v___x_1470_ = v_r_1447_;
v_isShared_1471_ = v_isSharedCheck_1498_;
goto v_resetjp_1469_;
}
else
{
lean_dec(v_r_1447_);
v___x_1470_ = lean_box(0);
v_isShared_1471_ = v_isSharedCheck_1498_;
goto v_resetjp_1469_;
}
v_resetjp_1469_:
{
lean_object* v___x_1472_; lean_object* v___x_1473_; lean_object* v___x_1474_; lean_object* v___y_1476_; lean_object* v___y_1477_; lean_object* v___y_1478_; lean_object* v___x_1486_; lean_object* v___y_1488_; 
v___x_1472_ = lean_unsigned_to_nat(1u);
v___x_1473_ = lean_nat_add(v___x_1472_, v_size_1443_);
lean_dec(v_size_1443_);
v___x_1474_ = lean_nat_add(v___x_1473_, v_size_1442_);
lean_dec(v___x_1473_);
v___x_1486_ = lean_nat_add(v___x_1472_, v_size_1460_);
if (lean_obj_tag(v_l_1464_) == 0)
{
lean_object* v_size_1496_; 
v_size_1496_ = lean_ctor_get(v_l_1464_, 0);
lean_inc(v_size_1496_);
v___y_1488_ = v_size_1496_;
goto v___jp_1487_;
}
else
{
lean_object* v___x_1497_; 
v___x_1497_ = lean_unsigned_to_nat(0u);
v___y_1488_ = v___x_1497_;
goto v___jp_1487_;
}
v___jp_1475_:
{
lean_object* v___x_1479_; lean_object* v___x_1481_; 
v___x_1479_ = lean_nat_add(v___y_1477_, v___y_1478_);
lean_dec(v___y_1478_);
lean_dec(v___y_1477_);
if (v_isShared_1471_ == 0)
{
lean_ctor_set(v___x_1470_, 4, v_r_1436_);
lean_ctor_set(v___x_1470_, 3, v_r_1465_);
lean_ctor_set(v___x_1470_, 2, v_v_1434_);
lean_ctor_set(v___x_1470_, 1, v_k_1433_);
lean_ctor_set(v___x_1470_, 0, v___x_1479_);
v___x_1481_ = v___x_1470_;
goto v_reusejp_1480_;
}
else
{
lean_object* v_reuseFailAlloc_1485_; 
v_reuseFailAlloc_1485_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1485_, 0, v___x_1479_);
lean_ctor_set(v_reuseFailAlloc_1485_, 1, v_k_1433_);
lean_ctor_set(v_reuseFailAlloc_1485_, 2, v_v_1434_);
lean_ctor_set(v_reuseFailAlloc_1485_, 3, v_r_1465_);
lean_ctor_set(v_reuseFailAlloc_1485_, 4, v_r_1436_);
v___x_1481_ = v_reuseFailAlloc_1485_;
goto v_reusejp_1480_;
}
v_reusejp_1480_:
{
lean_object* v___x_1483_; 
if (v_isShared_1459_ == 0)
{
lean_ctor_set(v___x_1458_, 4, v___x_1481_);
lean_ctor_set(v___x_1458_, 3, v___y_1476_);
lean_ctor_set(v___x_1458_, 2, v_v_1463_);
lean_ctor_set(v___x_1458_, 1, v_k_1462_);
lean_ctor_set(v___x_1458_, 0, v___x_1474_);
v___x_1483_ = v___x_1458_;
goto v_reusejp_1482_;
}
else
{
lean_object* v_reuseFailAlloc_1484_; 
v_reuseFailAlloc_1484_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1484_, 0, v___x_1474_);
lean_ctor_set(v_reuseFailAlloc_1484_, 1, v_k_1462_);
lean_ctor_set(v_reuseFailAlloc_1484_, 2, v_v_1463_);
lean_ctor_set(v_reuseFailAlloc_1484_, 3, v___y_1476_);
lean_ctor_set(v_reuseFailAlloc_1484_, 4, v___x_1481_);
v___x_1483_ = v_reuseFailAlloc_1484_;
goto v_reusejp_1482_;
}
v_reusejp_1482_:
{
return v___x_1483_;
}
}
}
v___jp_1487_:
{
lean_object* v___x_1489_; lean_object* v___x_1491_; 
v___x_1489_ = lean_nat_add(v___x_1486_, v___y_1488_);
lean_dec(v___y_1488_);
lean_dec(v___x_1486_);
if (v_isShared_1439_ == 0)
{
lean_ctor_set(v___x_1438_, 4, v_l_1464_);
lean_ctor_set(v___x_1438_, 3, v_l_1446_);
lean_ctor_set(v___x_1438_, 2, v_v_1445_);
lean_ctor_set(v___x_1438_, 1, v_k_1444_);
lean_ctor_set(v___x_1438_, 0, v___x_1489_);
v___x_1491_ = v___x_1438_;
goto v_reusejp_1490_;
}
else
{
lean_object* v_reuseFailAlloc_1495_; 
v_reuseFailAlloc_1495_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1495_, 0, v___x_1489_);
lean_ctor_set(v_reuseFailAlloc_1495_, 1, v_k_1444_);
lean_ctor_set(v_reuseFailAlloc_1495_, 2, v_v_1445_);
lean_ctor_set(v_reuseFailAlloc_1495_, 3, v_l_1446_);
lean_ctor_set(v_reuseFailAlloc_1495_, 4, v_l_1464_);
v___x_1491_ = v_reuseFailAlloc_1495_;
goto v_reusejp_1490_;
}
v_reusejp_1490_:
{
lean_object* v___x_1492_; 
v___x_1492_ = lean_nat_add(v___x_1472_, v_size_1442_);
if (lean_obj_tag(v_r_1465_) == 0)
{
lean_object* v_size_1493_; 
v_size_1493_ = lean_ctor_get(v_r_1465_, 0);
lean_inc(v_size_1493_);
v___y_1476_ = v___x_1491_;
v___y_1477_ = v___x_1492_;
v___y_1478_ = v_size_1493_;
goto v___jp_1475_;
}
else
{
lean_object* v___x_1494_; 
v___x_1494_ = lean_unsigned_to_nat(0u);
v___y_1476_ = v___x_1491_;
v___y_1477_ = v___x_1492_;
v___y_1478_ = v___x_1494_;
goto v___jp_1475_;
}
}
}
}
}
else
{
lean_object* v___x_1504_; lean_object* v___x_1505_; lean_object* v___x_1506_; lean_object* v___x_1507_; lean_object* v___x_1508_; lean_object* v___x_1510_; 
lean_del_object(v___x_1438_);
v___x_1504_ = lean_unsigned_to_nat(1u);
v___x_1505_ = lean_nat_add(v___x_1504_, v_size_1443_);
lean_dec(v_size_1443_);
v___x_1506_ = lean_nat_add(v___x_1505_, v_size_1442_);
lean_dec(v___x_1505_);
v___x_1507_ = lean_nat_add(v___x_1504_, v_size_1442_);
v___x_1508_ = lean_nat_add(v___x_1507_, v_size_1461_);
lean_dec(v___x_1507_);
lean_inc_ref(v_r_1436_);
if (v_isShared_1459_ == 0)
{
lean_ctor_set(v___x_1458_, 4, v_r_1436_);
lean_ctor_set(v___x_1458_, 3, v_r_1447_);
lean_ctor_set(v___x_1458_, 2, v_v_1434_);
lean_ctor_set(v___x_1458_, 1, v_k_1433_);
lean_ctor_set(v___x_1458_, 0, v___x_1508_);
v___x_1510_ = v___x_1458_;
goto v_reusejp_1509_;
}
else
{
lean_object* v_reuseFailAlloc_1523_; 
v_reuseFailAlloc_1523_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1523_, 0, v___x_1508_);
lean_ctor_set(v_reuseFailAlloc_1523_, 1, v_k_1433_);
lean_ctor_set(v_reuseFailAlloc_1523_, 2, v_v_1434_);
lean_ctor_set(v_reuseFailAlloc_1523_, 3, v_r_1447_);
lean_ctor_set(v_reuseFailAlloc_1523_, 4, v_r_1436_);
v___x_1510_ = v_reuseFailAlloc_1523_;
goto v_reusejp_1509_;
}
v_reusejp_1509_:
{
lean_object* v___x_1512_; uint8_t v_isShared_1513_; uint8_t v_isSharedCheck_1517_; 
v_isSharedCheck_1517_ = !lean_is_exclusive(v_r_1436_);
if (v_isSharedCheck_1517_ == 0)
{
lean_object* v_unused_1518_; lean_object* v_unused_1519_; lean_object* v_unused_1520_; lean_object* v_unused_1521_; lean_object* v_unused_1522_; 
v_unused_1518_ = lean_ctor_get(v_r_1436_, 4);
lean_dec(v_unused_1518_);
v_unused_1519_ = lean_ctor_get(v_r_1436_, 3);
lean_dec(v_unused_1519_);
v_unused_1520_ = lean_ctor_get(v_r_1436_, 2);
lean_dec(v_unused_1520_);
v_unused_1521_ = lean_ctor_get(v_r_1436_, 1);
lean_dec(v_unused_1521_);
v_unused_1522_ = lean_ctor_get(v_r_1436_, 0);
lean_dec(v_unused_1522_);
v___x_1512_ = v_r_1436_;
v_isShared_1513_ = v_isSharedCheck_1517_;
goto v_resetjp_1511_;
}
else
{
lean_dec(v_r_1436_);
v___x_1512_ = lean_box(0);
v_isShared_1513_ = v_isSharedCheck_1517_;
goto v_resetjp_1511_;
}
v_resetjp_1511_:
{
lean_object* v___x_1515_; 
if (v_isShared_1513_ == 0)
{
lean_ctor_set(v___x_1512_, 4, v___x_1510_);
lean_ctor_set(v___x_1512_, 3, v_l_1446_);
lean_ctor_set(v___x_1512_, 2, v_v_1445_);
lean_ctor_set(v___x_1512_, 1, v_k_1444_);
lean_ctor_set(v___x_1512_, 0, v___x_1506_);
v___x_1515_ = v___x_1512_;
goto v_reusejp_1514_;
}
else
{
lean_object* v_reuseFailAlloc_1516_; 
v_reuseFailAlloc_1516_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1516_, 0, v___x_1506_);
lean_ctor_set(v_reuseFailAlloc_1516_, 1, v_k_1444_);
lean_ctor_set(v_reuseFailAlloc_1516_, 2, v_v_1445_);
lean_ctor_set(v_reuseFailAlloc_1516_, 3, v_l_1446_);
lean_ctor_set(v_reuseFailAlloc_1516_, 4, v___x_1510_);
v___x_1515_ = v_reuseFailAlloc_1516_;
goto v_reusejp_1514_;
}
v_reusejp_1514_:
{
return v___x_1515_;
}
}
}
}
}
else
{
lean_object* v___x_1524_; lean_object* v___x_1525_; 
lean_dec_ref_known(v_l_1446_, 5);
lean_del_object(v___x_1458_);
lean_dec(v_v_1445_);
lean_dec(v_k_1444_);
lean_dec(v_size_1443_);
lean_dec_ref_known(v_r_1436_, 5);
lean_del_object(v___x_1438_);
lean_dec(v_v_1434_);
lean_dec(v_k_1433_);
v___x_1524_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_setObjVal_x21_spec__0___redArg___closed__3, &l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_setObjVal_x21_spec__0___redArg___closed__3_once, _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_setObjVal_x21_spec__0___redArg___closed__3);
v___x_1525_ = l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_setObjVal_x21_spec__0_spec__0___redArg(v___x_1524_);
return v___x_1525_;
}
}
else
{
lean_object* v___x_1526_; lean_object* v___x_1527_; 
lean_del_object(v___x_1458_);
lean_dec(v_r_1447_);
lean_dec(v_v_1445_);
lean_dec(v_k_1444_);
lean_dec(v_size_1443_);
lean_dec_ref_known(v_r_1436_, 5);
lean_del_object(v___x_1438_);
lean_dec(v_v_1434_);
lean_dec(v_k_1433_);
v___x_1526_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_setObjVal_x21_spec__0___redArg___closed__4, &l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_setObjVal_x21_spec__0___redArg___closed__4_once, _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_setObjVal_x21_spec__0___redArg___closed__4);
v___x_1527_ = l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_setObjVal_x21_spec__0_spec__0___redArg(v___x_1526_);
return v___x_1527_;
}
}
}
}
else
{
lean_object* v_size_1534_; lean_object* v___x_1535_; lean_object* v___x_1536_; lean_object* v___x_1538_; 
v_size_1534_ = lean_ctor_get(v_r_1436_, 0);
v___x_1535_ = lean_unsigned_to_nat(1u);
v___x_1536_ = lean_nat_add(v___x_1535_, v_size_1534_);
if (v_isShared_1439_ == 0)
{
lean_ctor_set(v___x_1438_, 3, v___x_1441_);
lean_ctor_set(v___x_1438_, 0, v___x_1536_);
v___x_1538_ = v___x_1438_;
goto v_reusejp_1537_;
}
else
{
lean_object* v_reuseFailAlloc_1539_; 
v_reuseFailAlloc_1539_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1539_, 0, v___x_1536_);
lean_ctor_set(v_reuseFailAlloc_1539_, 1, v_k_1433_);
lean_ctor_set(v_reuseFailAlloc_1539_, 2, v_v_1434_);
lean_ctor_set(v_reuseFailAlloc_1539_, 3, v___x_1441_);
lean_ctor_set(v_reuseFailAlloc_1539_, 4, v_r_1436_);
v___x_1538_ = v_reuseFailAlloc_1539_;
goto v_reusejp_1537_;
}
v_reusejp_1537_:
{
return v___x_1538_;
}
}
}
else
{
if (lean_obj_tag(v___x_1441_) == 0)
{
lean_object* v_l_1540_; 
v_l_1540_ = lean_ctor_get(v___x_1441_, 3);
if (lean_obj_tag(v_l_1540_) == 0)
{
lean_object* v_r_1541_; 
lean_inc_ref(v_l_1540_);
v_r_1541_ = lean_ctor_get(v___x_1441_, 4);
lean_inc(v_r_1541_);
if (lean_obj_tag(v_r_1541_) == 0)
{
lean_object* v_size_1542_; lean_object* v_k_1543_; lean_object* v_v_1544_; lean_object* v___x_1546_; uint8_t v_isShared_1547_; uint8_t v_isSharedCheck_1558_; 
v_size_1542_ = lean_ctor_get(v___x_1441_, 0);
v_k_1543_ = lean_ctor_get(v___x_1441_, 1);
v_v_1544_ = lean_ctor_get(v___x_1441_, 2);
v_isSharedCheck_1558_ = !lean_is_exclusive(v___x_1441_);
if (v_isSharedCheck_1558_ == 0)
{
lean_object* v_unused_1559_; lean_object* v_unused_1560_; 
v_unused_1559_ = lean_ctor_get(v___x_1441_, 4);
lean_dec(v_unused_1559_);
v_unused_1560_ = lean_ctor_get(v___x_1441_, 3);
lean_dec(v_unused_1560_);
v___x_1546_ = v___x_1441_;
v_isShared_1547_ = v_isSharedCheck_1558_;
goto v_resetjp_1545_;
}
else
{
lean_inc(v_v_1544_);
lean_inc(v_k_1543_);
lean_inc(v_size_1542_);
lean_dec(v___x_1441_);
v___x_1546_ = lean_box(0);
v_isShared_1547_ = v_isSharedCheck_1558_;
goto v_resetjp_1545_;
}
v_resetjp_1545_:
{
lean_object* v_size_1548_; lean_object* v___x_1549_; lean_object* v___x_1550_; lean_object* v___x_1551_; lean_object* v___x_1553_; 
v_size_1548_ = lean_ctor_get(v_r_1541_, 0);
v___x_1549_ = lean_unsigned_to_nat(1u);
v___x_1550_ = lean_nat_add(v___x_1549_, v_size_1542_);
lean_dec(v_size_1542_);
v___x_1551_ = lean_nat_add(v___x_1549_, v_size_1548_);
if (v_isShared_1547_ == 0)
{
lean_ctor_set(v___x_1546_, 4, v_r_1436_);
lean_ctor_set(v___x_1546_, 3, v_r_1541_);
lean_ctor_set(v___x_1546_, 2, v_v_1434_);
lean_ctor_set(v___x_1546_, 1, v_k_1433_);
lean_ctor_set(v___x_1546_, 0, v___x_1551_);
v___x_1553_ = v___x_1546_;
goto v_reusejp_1552_;
}
else
{
lean_object* v_reuseFailAlloc_1557_; 
v_reuseFailAlloc_1557_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1557_, 0, v___x_1551_);
lean_ctor_set(v_reuseFailAlloc_1557_, 1, v_k_1433_);
lean_ctor_set(v_reuseFailAlloc_1557_, 2, v_v_1434_);
lean_ctor_set(v_reuseFailAlloc_1557_, 3, v_r_1541_);
lean_ctor_set(v_reuseFailAlloc_1557_, 4, v_r_1436_);
v___x_1553_ = v_reuseFailAlloc_1557_;
goto v_reusejp_1552_;
}
v_reusejp_1552_:
{
lean_object* v___x_1555_; 
if (v_isShared_1439_ == 0)
{
lean_ctor_set(v___x_1438_, 4, v___x_1553_);
lean_ctor_set(v___x_1438_, 3, v_l_1540_);
lean_ctor_set(v___x_1438_, 2, v_v_1544_);
lean_ctor_set(v___x_1438_, 1, v_k_1543_);
lean_ctor_set(v___x_1438_, 0, v___x_1550_);
v___x_1555_ = v___x_1438_;
goto v_reusejp_1554_;
}
else
{
lean_object* v_reuseFailAlloc_1556_; 
v_reuseFailAlloc_1556_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1556_, 0, v___x_1550_);
lean_ctor_set(v_reuseFailAlloc_1556_, 1, v_k_1543_);
lean_ctor_set(v_reuseFailAlloc_1556_, 2, v_v_1544_);
lean_ctor_set(v_reuseFailAlloc_1556_, 3, v_l_1540_);
lean_ctor_set(v_reuseFailAlloc_1556_, 4, v___x_1553_);
v___x_1555_ = v_reuseFailAlloc_1556_;
goto v_reusejp_1554_;
}
v_reusejp_1554_:
{
return v___x_1555_;
}
}
}
}
else
{
lean_object* v_k_1561_; lean_object* v_v_1562_; lean_object* v___x_1564_; uint8_t v_isShared_1565_; uint8_t v_isSharedCheck_1574_; 
v_k_1561_ = lean_ctor_get(v___x_1441_, 1);
v_v_1562_ = lean_ctor_get(v___x_1441_, 2);
v_isSharedCheck_1574_ = !lean_is_exclusive(v___x_1441_);
if (v_isSharedCheck_1574_ == 0)
{
lean_object* v_unused_1575_; lean_object* v_unused_1576_; lean_object* v_unused_1577_; 
v_unused_1575_ = lean_ctor_get(v___x_1441_, 4);
lean_dec(v_unused_1575_);
v_unused_1576_ = lean_ctor_get(v___x_1441_, 3);
lean_dec(v_unused_1576_);
v_unused_1577_ = lean_ctor_get(v___x_1441_, 0);
lean_dec(v_unused_1577_);
v___x_1564_ = v___x_1441_;
v_isShared_1565_ = v_isSharedCheck_1574_;
goto v_resetjp_1563_;
}
else
{
lean_inc(v_v_1562_);
lean_inc(v_k_1561_);
lean_dec(v___x_1441_);
v___x_1564_ = lean_box(0);
v_isShared_1565_ = v_isSharedCheck_1574_;
goto v_resetjp_1563_;
}
v_resetjp_1563_:
{
lean_object* v___x_1566_; lean_object* v___x_1567_; lean_object* v___x_1569_; 
v___x_1566_ = lean_unsigned_to_nat(3u);
v___x_1567_ = lean_unsigned_to_nat(1u);
if (v_isShared_1565_ == 0)
{
lean_ctor_set(v___x_1564_, 3, v_r_1541_);
lean_ctor_set(v___x_1564_, 2, v_v_1434_);
lean_ctor_set(v___x_1564_, 1, v_k_1433_);
lean_ctor_set(v___x_1564_, 0, v___x_1567_);
v___x_1569_ = v___x_1564_;
goto v_reusejp_1568_;
}
else
{
lean_object* v_reuseFailAlloc_1573_; 
v_reuseFailAlloc_1573_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1573_, 0, v___x_1567_);
lean_ctor_set(v_reuseFailAlloc_1573_, 1, v_k_1433_);
lean_ctor_set(v_reuseFailAlloc_1573_, 2, v_v_1434_);
lean_ctor_set(v_reuseFailAlloc_1573_, 3, v_r_1541_);
lean_ctor_set(v_reuseFailAlloc_1573_, 4, v_r_1541_);
v___x_1569_ = v_reuseFailAlloc_1573_;
goto v_reusejp_1568_;
}
v_reusejp_1568_:
{
lean_object* v___x_1571_; 
if (v_isShared_1439_ == 0)
{
lean_ctor_set(v___x_1438_, 4, v___x_1569_);
lean_ctor_set(v___x_1438_, 3, v_l_1540_);
lean_ctor_set(v___x_1438_, 2, v_v_1562_);
lean_ctor_set(v___x_1438_, 1, v_k_1561_);
lean_ctor_set(v___x_1438_, 0, v___x_1566_);
v___x_1571_ = v___x_1438_;
goto v_reusejp_1570_;
}
else
{
lean_object* v_reuseFailAlloc_1572_; 
v_reuseFailAlloc_1572_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1572_, 0, v___x_1566_);
lean_ctor_set(v_reuseFailAlloc_1572_, 1, v_k_1561_);
lean_ctor_set(v_reuseFailAlloc_1572_, 2, v_v_1562_);
lean_ctor_set(v_reuseFailAlloc_1572_, 3, v_l_1540_);
lean_ctor_set(v_reuseFailAlloc_1572_, 4, v___x_1569_);
v___x_1571_ = v_reuseFailAlloc_1572_;
goto v_reusejp_1570_;
}
v_reusejp_1570_:
{
return v___x_1571_;
}
}
}
}
}
else
{
lean_object* v_r_1578_; 
v_r_1578_ = lean_ctor_get(v___x_1441_, 4);
lean_inc(v_r_1578_);
if (lean_obj_tag(v_r_1578_) == 0)
{
lean_object* v_k_1579_; lean_object* v_v_1580_; lean_object* v___x_1582_; uint8_t v_isShared_1583_; uint8_t v_isSharedCheck_1604_; 
lean_inc(v_l_1540_);
v_k_1579_ = lean_ctor_get(v___x_1441_, 1);
v_v_1580_ = lean_ctor_get(v___x_1441_, 2);
v_isSharedCheck_1604_ = !lean_is_exclusive(v___x_1441_);
if (v_isSharedCheck_1604_ == 0)
{
lean_object* v_unused_1605_; lean_object* v_unused_1606_; lean_object* v_unused_1607_; 
v_unused_1605_ = lean_ctor_get(v___x_1441_, 4);
lean_dec(v_unused_1605_);
v_unused_1606_ = lean_ctor_get(v___x_1441_, 3);
lean_dec(v_unused_1606_);
v_unused_1607_ = lean_ctor_get(v___x_1441_, 0);
lean_dec(v_unused_1607_);
v___x_1582_ = v___x_1441_;
v_isShared_1583_ = v_isSharedCheck_1604_;
goto v_resetjp_1581_;
}
else
{
lean_inc(v_v_1580_);
lean_inc(v_k_1579_);
lean_dec(v___x_1441_);
v___x_1582_ = lean_box(0);
v_isShared_1583_ = v_isSharedCheck_1604_;
goto v_resetjp_1581_;
}
v_resetjp_1581_:
{
lean_object* v_k_1584_; lean_object* v_v_1585_; lean_object* v___x_1587_; uint8_t v_isShared_1588_; uint8_t v_isSharedCheck_1600_; 
v_k_1584_ = lean_ctor_get(v_r_1578_, 1);
v_v_1585_ = lean_ctor_get(v_r_1578_, 2);
v_isSharedCheck_1600_ = !lean_is_exclusive(v_r_1578_);
if (v_isSharedCheck_1600_ == 0)
{
lean_object* v_unused_1601_; lean_object* v_unused_1602_; lean_object* v_unused_1603_; 
v_unused_1601_ = lean_ctor_get(v_r_1578_, 4);
lean_dec(v_unused_1601_);
v_unused_1602_ = lean_ctor_get(v_r_1578_, 3);
lean_dec(v_unused_1602_);
v_unused_1603_ = lean_ctor_get(v_r_1578_, 0);
lean_dec(v_unused_1603_);
v___x_1587_ = v_r_1578_;
v_isShared_1588_ = v_isSharedCheck_1600_;
goto v_resetjp_1586_;
}
else
{
lean_inc(v_v_1585_);
lean_inc(v_k_1584_);
lean_dec(v_r_1578_);
v___x_1587_ = lean_box(0);
v_isShared_1588_ = v_isSharedCheck_1600_;
goto v_resetjp_1586_;
}
v_resetjp_1586_:
{
lean_object* v___x_1589_; lean_object* v___x_1590_; lean_object* v___x_1592_; 
v___x_1589_ = lean_unsigned_to_nat(3u);
v___x_1590_ = lean_unsigned_to_nat(1u);
if (v_isShared_1588_ == 0)
{
lean_ctor_set(v___x_1587_, 4, v_l_1540_);
lean_ctor_set(v___x_1587_, 3, v_l_1540_);
lean_ctor_set(v___x_1587_, 2, v_v_1580_);
lean_ctor_set(v___x_1587_, 1, v_k_1579_);
lean_ctor_set(v___x_1587_, 0, v___x_1590_);
v___x_1592_ = v___x_1587_;
goto v_reusejp_1591_;
}
else
{
lean_object* v_reuseFailAlloc_1599_; 
v_reuseFailAlloc_1599_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1599_, 0, v___x_1590_);
lean_ctor_set(v_reuseFailAlloc_1599_, 1, v_k_1579_);
lean_ctor_set(v_reuseFailAlloc_1599_, 2, v_v_1580_);
lean_ctor_set(v_reuseFailAlloc_1599_, 3, v_l_1540_);
lean_ctor_set(v_reuseFailAlloc_1599_, 4, v_l_1540_);
v___x_1592_ = v_reuseFailAlloc_1599_;
goto v_reusejp_1591_;
}
v_reusejp_1591_:
{
lean_object* v___x_1594_; 
if (v_isShared_1583_ == 0)
{
lean_ctor_set(v___x_1582_, 4, v_l_1540_);
lean_ctor_set(v___x_1582_, 2, v_v_1434_);
lean_ctor_set(v___x_1582_, 1, v_k_1433_);
lean_ctor_set(v___x_1582_, 0, v___x_1590_);
v___x_1594_ = v___x_1582_;
goto v_reusejp_1593_;
}
else
{
lean_object* v_reuseFailAlloc_1598_; 
v_reuseFailAlloc_1598_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1598_, 0, v___x_1590_);
lean_ctor_set(v_reuseFailAlloc_1598_, 1, v_k_1433_);
lean_ctor_set(v_reuseFailAlloc_1598_, 2, v_v_1434_);
lean_ctor_set(v_reuseFailAlloc_1598_, 3, v_l_1540_);
lean_ctor_set(v_reuseFailAlloc_1598_, 4, v_l_1540_);
v___x_1594_ = v_reuseFailAlloc_1598_;
goto v_reusejp_1593_;
}
v_reusejp_1593_:
{
lean_object* v___x_1596_; 
if (v_isShared_1439_ == 0)
{
lean_ctor_set(v___x_1438_, 4, v___x_1594_);
lean_ctor_set(v___x_1438_, 3, v___x_1592_);
lean_ctor_set(v___x_1438_, 2, v_v_1585_);
lean_ctor_set(v___x_1438_, 1, v_k_1584_);
lean_ctor_set(v___x_1438_, 0, v___x_1589_);
v___x_1596_ = v___x_1438_;
goto v_reusejp_1595_;
}
else
{
lean_object* v_reuseFailAlloc_1597_; 
v_reuseFailAlloc_1597_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1597_, 0, v___x_1589_);
lean_ctor_set(v_reuseFailAlloc_1597_, 1, v_k_1584_);
lean_ctor_set(v_reuseFailAlloc_1597_, 2, v_v_1585_);
lean_ctor_set(v_reuseFailAlloc_1597_, 3, v___x_1592_);
lean_ctor_set(v_reuseFailAlloc_1597_, 4, v___x_1594_);
v___x_1596_ = v_reuseFailAlloc_1597_;
goto v_reusejp_1595_;
}
v_reusejp_1595_:
{
return v___x_1596_;
}
}
}
}
}
}
else
{
lean_object* v___x_1608_; lean_object* v___x_1610_; 
v___x_1608_ = lean_unsigned_to_nat(2u);
if (v_isShared_1439_ == 0)
{
lean_ctor_set(v___x_1438_, 4, v_r_1578_);
lean_ctor_set(v___x_1438_, 3, v___x_1441_);
lean_ctor_set(v___x_1438_, 0, v___x_1608_);
v___x_1610_ = v___x_1438_;
goto v_reusejp_1609_;
}
else
{
lean_object* v_reuseFailAlloc_1611_; 
v_reuseFailAlloc_1611_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1611_, 0, v___x_1608_);
lean_ctor_set(v_reuseFailAlloc_1611_, 1, v_k_1433_);
lean_ctor_set(v_reuseFailAlloc_1611_, 2, v_v_1434_);
lean_ctor_set(v_reuseFailAlloc_1611_, 3, v___x_1441_);
lean_ctor_set(v_reuseFailAlloc_1611_, 4, v_r_1578_);
v___x_1610_ = v_reuseFailAlloc_1611_;
goto v_reusejp_1609_;
}
v_reusejp_1609_:
{
return v___x_1610_;
}
}
}
}
else
{
lean_object* v___x_1612_; lean_object* v___x_1614_; 
v___x_1612_ = lean_unsigned_to_nat(1u);
if (v_isShared_1439_ == 0)
{
lean_ctor_set(v___x_1438_, 4, v___x_1441_);
lean_ctor_set(v___x_1438_, 3, v___x_1441_);
lean_ctor_set(v___x_1438_, 0, v___x_1612_);
v___x_1614_ = v___x_1438_;
goto v_reusejp_1613_;
}
else
{
lean_object* v_reuseFailAlloc_1615_; 
v_reuseFailAlloc_1615_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1615_, 0, v___x_1612_);
lean_ctor_set(v_reuseFailAlloc_1615_, 1, v_k_1433_);
lean_ctor_set(v_reuseFailAlloc_1615_, 2, v_v_1434_);
lean_ctor_set(v_reuseFailAlloc_1615_, 3, v___x_1441_);
lean_ctor_set(v_reuseFailAlloc_1615_, 4, v___x_1441_);
v___x_1614_ = v_reuseFailAlloc_1615_;
goto v_reusejp_1613_;
}
v_reusejp_1613_:
{
return v___x_1614_;
}
}
}
}
case 1:
{
lean_object* v___x_1617_; 
lean_dec(v_v_1434_);
lean_dec(v_k_1433_);
if (v_isShared_1439_ == 0)
{
lean_ctor_set(v___x_1438_, 2, v_v_1430_);
lean_ctor_set(v___x_1438_, 1, v_k_1429_);
v___x_1617_ = v___x_1438_;
goto v_reusejp_1616_;
}
else
{
lean_object* v_reuseFailAlloc_1618_; 
v_reuseFailAlloc_1618_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1618_, 0, v_size_1432_);
lean_ctor_set(v_reuseFailAlloc_1618_, 1, v_k_1429_);
lean_ctor_set(v_reuseFailAlloc_1618_, 2, v_v_1430_);
lean_ctor_set(v_reuseFailAlloc_1618_, 3, v_l_1435_);
lean_ctor_set(v_reuseFailAlloc_1618_, 4, v_r_1436_);
v___x_1617_ = v_reuseFailAlloc_1618_;
goto v_reusejp_1616_;
}
v_reusejp_1616_:
{
return v___x_1617_;
}
}
default: 
{
lean_object* v___x_1619_; 
lean_dec(v_size_1432_);
v___x_1619_ = l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_setObjVal_x21_spec__0___redArg(v_k_1429_, v_v_1430_, v_r_1436_);
if (lean_obj_tag(v_l_1435_) == 0)
{
if (lean_obj_tag(v___x_1619_) == 0)
{
lean_object* v_size_1620_; lean_object* v_size_1621_; lean_object* v_k_1622_; lean_object* v_v_1623_; lean_object* v_l_1624_; lean_object* v_r_1625_; lean_object* v___x_1626_; lean_object* v___x_1627_; uint8_t v___x_1628_; 
v_size_1620_ = lean_ctor_get(v_l_1435_, 0);
v_size_1621_ = lean_ctor_get(v___x_1619_, 0);
v_k_1622_ = lean_ctor_get(v___x_1619_, 1);
v_v_1623_ = lean_ctor_get(v___x_1619_, 2);
v_l_1624_ = lean_ctor_get(v___x_1619_, 3);
lean_inc(v_l_1624_);
v_r_1625_ = lean_ctor_get(v___x_1619_, 4);
v___x_1626_ = lean_unsigned_to_nat(3u);
v___x_1627_ = lean_nat_mul(v___x_1626_, v_size_1620_);
v___x_1628_ = lean_nat_dec_lt(v___x_1627_, v_size_1621_);
lean_dec(v___x_1627_);
if (v___x_1628_ == 0)
{
lean_object* v___x_1629_; lean_object* v___x_1630_; lean_object* v___x_1631_; lean_object* v___x_1633_; 
lean_dec(v_l_1624_);
v___x_1629_ = lean_unsigned_to_nat(1u);
v___x_1630_ = lean_nat_add(v___x_1629_, v_size_1620_);
v___x_1631_ = lean_nat_add(v___x_1630_, v_size_1621_);
lean_dec(v___x_1630_);
if (v_isShared_1439_ == 0)
{
lean_ctor_set(v___x_1438_, 4, v___x_1619_);
lean_ctor_set(v___x_1438_, 0, v___x_1631_);
v___x_1633_ = v___x_1438_;
goto v_reusejp_1632_;
}
else
{
lean_object* v_reuseFailAlloc_1634_; 
v_reuseFailAlloc_1634_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1634_, 0, v___x_1631_);
lean_ctor_set(v_reuseFailAlloc_1634_, 1, v_k_1433_);
lean_ctor_set(v_reuseFailAlloc_1634_, 2, v_v_1434_);
lean_ctor_set(v_reuseFailAlloc_1634_, 3, v_l_1435_);
lean_ctor_set(v_reuseFailAlloc_1634_, 4, v___x_1619_);
v___x_1633_ = v_reuseFailAlloc_1634_;
goto v_reusejp_1632_;
}
v_reusejp_1632_:
{
return v___x_1633_;
}
}
else
{
lean_object* v___x_1636_; uint8_t v_isShared_1637_; uint8_t v_isSharedCheck_1704_; 
lean_inc(v_r_1625_);
lean_inc(v_v_1623_);
lean_inc(v_k_1622_);
lean_inc(v_size_1621_);
v_isSharedCheck_1704_ = !lean_is_exclusive(v___x_1619_);
if (v_isSharedCheck_1704_ == 0)
{
lean_object* v_unused_1705_; lean_object* v_unused_1706_; lean_object* v_unused_1707_; lean_object* v_unused_1708_; lean_object* v_unused_1709_; 
v_unused_1705_ = lean_ctor_get(v___x_1619_, 4);
lean_dec(v_unused_1705_);
v_unused_1706_ = lean_ctor_get(v___x_1619_, 3);
lean_dec(v_unused_1706_);
v_unused_1707_ = lean_ctor_get(v___x_1619_, 2);
lean_dec(v_unused_1707_);
v_unused_1708_ = lean_ctor_get(v___x_1619_, 1);
lean_dec(v_unused_1708_);
v_unused_1709_ = lean_ctor_get(v___x_1619_, 0);
lean_dec(v_unused_1709_);
v___x_1636_ = v___x_1619_;
v_isShared_1637_ = v_isSharedCheck_1704_;
goto v_resetjp_1635_;
}
else
{
lean_dec(v___x_1619_);
v___x_1636_ = lean_box(0);
v_isShared_1637_ = v_isSharedCheck_1704_;
goto v_resetjp_1635_;
}
v_resetjp_1635_:
{
if (lean_obj_tag(v_l_1624_) == 0)
{
if (lean_obj_tag(v_r_1625_) == 0)
{
lean_object* v_size_1638_; lean_object* v_k_1639_; lean_object* v_v_1640_; lean_object* v_l_1641_; lean_object* v_r_1642_; lean_object* v_size_1643_; lean_object* v___x_1644_; lean_object* v___x_1645_; uint8_t v___x_1646_; 
v_size_1638_ = lean_ctor_get(v_l_1624_, 0);
v_k_1639_ = lean_ctor_get(v_l_1624_, 1);
v_v_1640_ = lean_ctor_get(v_l_1624_, 2);
v_l_1641_ = lean_ctor_get(v_l_1624_, 3);
v_r_1642_ = lean_ctor_get(v_l_1624_, 4);
v_size_1643_ = lean_ctor_get(v_r_1625_, 0);
v___x_1644_ = lean_unsigned_to_nat(2u);
v___x_1645_ = lean_nat_mul(v___x_1644_, v_size_1643_);
v___x_1646_ = lean_nat_dec_lt(v_size_1638_, v___x_1645_);
lean_dec(v___x_1645_);
if (v___x_1646_ == 0)
{
lean_object* v___x_1648_; uint8_t v_isShared_1649_; uint8_t v_isSharedCheck_1675_; 
lean_inc(v_r_1642_);
lean_inc(v_l_1641_);
lean_inc(v_v_1640_);
lean_inc(v_k_1639_);
v_isSharedCheck_1675_ = !lean_is_exclusive(v_l_1624_);
if (v_isSharedCheck_1675_ == 0)
{
lean_object* v_unused_1676_; lean_object* v_unused_1677_; lean_object* v_unused_1678_; lean_object* v_unused_1679_; lean_object* v_unused_1680_; 
v_unused_1676_ = lean_ctor_get(v_l_1624_, 4);
lean_dec(v_unused_1676_);
v_unused_1677_ = lean_ctor_get(v_l_1624_, 3);
lean_dec(v_unused_1677_);
v_unused_1678_ = lean_ctor_get(v_l_1624_, 2);
lean_dec(v_unused_1678_);
v_unused_1679_ = lean_ctor_get(v_l_1624_, 1);
lean_dec(v_unused_1679_);
v_unused_1680_ = lean_ctor_get(v_l_1624_, 0);
lean_dec(v_unused_1680_);
v___x_1648_ = v_l_1624_;
v_isShared_1649_ = v_isSharedCheck_1675_;
goto v_resetjp_1647_;
}
else
{
lean_dec(v_l_1624_);
v___x_1648_ = lean_box(0);
v_isShared_1649_ = v_isSharedCheck_1675_;
goto v_resetjp_1647_;
}
v_resetjp_1647_:
{
lean_object* v___x_1650_; lean_object* v___x_1651_; lean_object* v___x_1652_; lean_object* v___y_1654_; lean_object* v___y_1655_; lean_object* v___y_1656_; lean_object* v___y_1665_; 
v___x_1650_ = lean_unsigned_to_nat(1u);
v___x_1651_ = lean_nat_add(v___x_1650_, v_size_1620_);
v___x_1652_ = lean_nat_add(v___x_1651_, v_size_1621_);
lean_dec(v_size_1621_);
if (lean_obj_tag(v_l_1641_) == 0)
{
lean_object* v_size_1673_; 
v_size_1673_ = lean_ctor_get(v_l_1641_, 0);
lean_inc(v_size_1673_);
v___y_1665_ = v_size_1673_;
goto v___jp_1664_;
}
else
{
lean_object* v___x_1674_; 
v___x_1674_ = lean_unsigned_to_nat(0u);
v___y_1665_ = v___x_1674_;
goto v___jp_1664_;
}
v___jp_1653_:
{
lean_object* v___x_1657_; lean_object* v___x_1659_; 
v___x_1657_ = lean_nat_add(v___y_1654_, v___y_1656_);
lean_dec(v___y_1656_);
lean_dec(v___y_1654_);
if (v_isShared_1649_ == 0)
{
lean_ctor_set(v___x_1648_, 4, v_r_1625_);
lean_ctor_set(v___x_1648_, 3, v_r_1642_);
lean_ctor_set(v___x_1648_, 2, v_v_1623_);
lean_ctor_set(v___x_1648_, 1, v_k_1622_);
lean_ctor_set(v___x_1648_, 0, v___x_1657_);
v___x_1659_ = v___x_1648_;
goto v_reusejp_1658_;
}
else
{
lean_object* v_reuseFailAlloc_1663_; 
v_reuseFailAlloc_1663_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1663_, 0, v___x_1657_);
lean_ctor_set(v_reuseFailAlloc_1663_, 1, v_k_1622_);
lean_ctor_set(v_reuseFailAlloc_1663_, 2, v_v_1623_);
lean_ctor_set(v_reuseFailAlloc_1663_, 3, v_r_1642_);
lean_ctor_set(v_reuseFailAlloc_1663_, 4, v_r_1625_);
v___x_1659_ = v_reuseFailAlloc_1663_;
goto v_reusejp_1658_;
}
v_reusejp_1658_:
{
lean_object* v___x_1661_; 
if (v_isShared_1637_ == 0)
{
lean_ctor_set(v___x_1636_, 4, v___x_1659_);
lean_ctor_set(v___x_1636_, 3, v___y_1655_);
lean_ctor_set(v___x_1636_, 2, v_v_1640_);
lean_ctor_set(v___x_1636_, 1, v_k_1639_);
lean_ctor_set(v___x_1636_, 0, v___x_1652_);
v___x_1661_ = v___x_1636_;
goto v_reusejp_1660_;
}
else
{
lean_object* v_reuseFailAlloc_1662_; 
v_reuseFailAlloc_1662_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1662_, 0, v___x_1652_);
lean_ctor_set(v_reuseFailAlloc_1662_, 1, v_k_1639_);
lean_ctor_set(v_reuseFailAlloc_1662_, 2, v_v_1640_);
lean_ctor_set(v_reuseFailAlloc_1662_, 3, v___y_1655_);
lean_ctor_set(v_reuseFailAlloc_1662_, 4, v___x_1659_);
v___x_1661_ = v_reuseFailAlloc_1662_;
goto v_reusejp_1660_;
}
v_reusejp_1660_:
{
return v___x_1661_;
}
}
}
v___jp_1664_:
{
lean_object* v___x_1666_; lean_object* v___x_1668_; 
v___x_1666_ = lean_nat_add(v___x_1651_, v___y_1665_);
lean_dec(v___y_1665_);
lean_dec(v___x_1651_);
if (v_isShared_1439_ == 0)
{
lean_ctor_set(v___x_1438_, 4, v_l_1641_);
lean_ctor_set(v___x_1438_, 0, v___x_1666_);
v___x_1668_ = v___x_1438_;
goto v_reusejp_1667_;
}
else
{
lean_object* v_reuseFailAlloc_1672_; 
v_reuseFailAlloc_1672_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1672_, 0, v___x_1666_);
lean_ctor_set(v_reuseFailAlloc_1672_, 1, v_k_1433_);
lean_ctor_set(v_reuseFailAlloc_1672_, 2, v_v_1434_);
lean_ctor_set(v_reuseFailAlloc_1672_, 3, v_l_1435_);
lean_ctor_set(v_reuseFailAlloc_1672_, 4, v_l_1641_);
v___x_1668_ = v_reuseFailAlloc_1672_;
goto v_reusejp_1667_;
}
v_reusejp_1667_:
{
lean_object* v___x_1669_; 
v___x_1669_ = lean_nat_add(v___x_1650_, v_size_1643_);
if (lean_obj_tag(v_r_1642_) == 0)
{
lean_object* v_size_1670_; 
v_size_1670_ = lean_ctor_get(v_r_1642_, 0);
lean_inc(v_size_1670_);
v___y_1654_ = v___x_1669_;
v___y_1655_ = v___x_1668_;
v___y_1656_ = v_size_1670_;
goto v___jp_1653_;
}
else
{
lean_object* v___x_1671_; 
v___x_1671_ = lean_unsigned_to_nat(0u);
v___y_1654_ = v___x_1669_;
v___y_1655_ = v___x_1668_;
v___y_1656_ = v___x_1671_;
goto v___jp_1653_;
}
}
}
}
}
else
{
lean_object* v___x_1681_; lean_object* v___x_1682_; lean_object* v___x_1683_; lean_object* v___x_1684_; lean_object* v___x_1686_; 
lean_del_object(v___x_1438_);
v___x_1681_ = lean_unsigned_to_nat(1u);
v___x_1682_ = lean_nat_add(v___x_1681_, v_size_1620_);
v___x_1683_ = lean_nat_add(v___x_1682_, v_size_1621_);
lean_dec(v_size_1621_);
v___x_1684_ = lean_nat_add(v___x_1682_, v_size_1638_);
lean_dec(v___x_1682_);
lean_inc_ref(v_l_1435_);
if (v_isShared_1637_ == 0)
{
lean_ctor_set(v___x_1636_, 4, v_l_1624_);
lean_ctor_set(v___x_1636_, 3, v_l_1435_);
lean_ctor_set(v___x_1636_, 2, v_v_1434_);
lean_ctor_set(v___x_1636_, 1, v_k_1433_);
lean_ctor_set(v___x_1636_, 0, v___x_1684_);
v___x_1686_ = v___x_1636_;
goto v_reusejp_1685_;
}
else
{
lean_object* v_reuseFailAlloc_1699_; 
v_reuseFailAlloc_1699_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1699_, 0, v___x_1684_);
lean_ctor_set(v_reuseFailAlloc_1699_, 1, v_k_1433_);
lean_ctor_set(v_reuseFailAlloc_1699_, 2, v_v_1434_);
lean_ctor_set(v_reuseFailAlloc_1699_, 3, v_l_1435_);
lean_ctor_set(v_reuseFailAlloc_1699_, 4, v_l_1624_);
v___x_1686_ = v_reuseFailAlloc_1699_;
goto v_reusejp_1685_;
}
v_reusejp_1685_:
{
lean_object* v___x_1688_; uint8_t v_isShared_1689_; uint8_t v_isSharedCheck_1693_; 
v_isSharedCheck_1693_ = !lean_is_exclusive(v_l_1435_);
if (v_isSharedCheck_1693_ == 0)
{
lean_object* v_unused_1694_; lean_object* v_unused_1695_; lean_object* v_unused_1696_; lean_object* v_unused_1697_; lean_object* v_unused_1698_; 
v_unused_1694_ = lean_ctor_get(v_l_1435_, 4);
lean_dec(v_unused_1694_);
v_unused_1695_ = lean_ctor_get(v_l_1435_, 3);
lean_dec(v_unused_1695_);
v_unused_1696_ = lean_ctor_get(v_l_1435_, 2);
lean_dec(v_unused_1696_);
v_unused_1697_ = lean_ctor_get(v_l_1435_, 1);
lean_dec(v_unused_1697_);
v_unused_1698_ = lean_ctor_get(v_l_1435_, 0);
lean_dec(v_unused_1698_);
v___x_1688_ = v_l_1435_;
v_isShared_1689_ = v_isSharedCheck_1693_;
goto v_resetjp_1687_;
}
else
{
lean_dec(v_l_1435_);
v___x_1688_ = lean_box(0);
v_isShared_1689_ = v_isSharedCheck_1693_;
goto v_resetjp_1687_;
}
v_resetjp_1687_:
{
lean_object* v___x_1691_; 
if (v_isShared_1689_ == 0)
{
lean_ctor_set(v___x_1688_, 4, v_r_1625_);
lean_ctor_set(v___x_1688_, 3, v___x_1686_);
lean_ctor_set(v___x_1688_, 2, v_v_1623_);
lean_ctor_set(v___x_1688_, 1, v_k_1622_);
lean_ctor_set(v___x_1688_, 0, v___x_1683_);
v___x_1691_ = v___x_1688_;
goto v_reusejp_1690_;
}
else
{
lean_object* v_reuseFailAlloc_1692_; 
v_reuseFailAlloc_1692_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1692_, 0, v___x_1683_);
lean_ctor_set(v_reuseFailAlloc_1692_, 1, v_k_1622_);
lean_ctor_set(v_reuseFailAlloc_1692_, 2, v_v_1623_);
lean_ctor_set(v_reuseFailAlloc_1692_, 3, v___x_1686_);
lean_ctor_set(v_reuseFailAlloc_1692_, 4, v_r_1625_);
v___x_1691_ = v_reuseFailAlloc_1692_;
goto v_reusejp_1690_;
}
v_reusejp_1690_:
{
return v___x_1691_;
}
}
}
}
}
else
{
lean_object* v___x_1700_; lean_object* v___x_1701_; 
lean_dec_ref_known(v_l_1624_, 5);
lean_del_object(v___x_1636_);
lean_dec(v_v_1623_);
lean_dec(v_k_1622_);
lean_dec(v_size_1621_);
lean_dec_ref_known(v_l_1435_, 5);
lean_del_object(v___x_1438_);
lean_dec(v_v_1434_);
lean_dec(v_k_1433_);
v___x_1700_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_setObjVal_x21_spec__0___redArg___closed__7, &l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_setObjVal_x21_spec__0___redArg___closed__7_once, _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_setObjVal_x21_spec__0___redArg___closed__7);
v___x_1701_ = l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_setObjVal_x21_spec__0_spec__0___redArg(v___x_1700_);
return v___x_1701_;
}
}
else
{
lean_object* v___x_1702_; lean_object* v___x_1703_; 
lean_del_object(v___x_1636_);
lean_dec(v_r_1625_);
lean_dec(v_v_1623_);
lean_dec(v_k_1622_);
lean_dec(v_size_1621_);
lean_dec_ref_known(v_l_1435_, 5);
lean_del_object(v___x_1438_);
lean_dec(v_v_1434_);
lean_dec(v_k_1433_);
v___x_1702_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_setObjVal_x21_spec__0___redArg___closed__8, &l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_setObjVal_x21_spec__0___redArg___closed__8_once, _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_setObjVal_x21_spec__0___redArg___closed__8);
v___x_1703_ = l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_setObjVal_x21_spec__0_spec__0___redArg(v___x_1702_);
return v___x_1703_;
}
}
}
}
else
{
lean_object* v_size_1710_; lean_object* v___x_1711_; lean_object* v___x_1712_; lean_object* v___x_1714_; 
v_size_1710_ = lean_ctor_get(v_l_1435_, 0);
v___x_1711_ = lean_unsigned_to_nat(1u);
v___x_1712_ = lean_nat_add(v___x_1711_, v_size_1710_);
if (v_isShared_1439_ == 0)
{
lean_ctor_set(v___x_1438_, 4, v___x_1619_);
lean_ctor_set(v___x_1438_, 0, v___x_1712_);
v___x_1714_ = v___x_1438_;
goto v_reusejp_1713_;
}
else
{
lean_object* v_reuseFailAlloc_1715_; 
v_reuseFailAlloc_1715_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1715_, 0, v___x_1712_);
lean_ctor_set(v_reuseFailAlloc_1715_, 1, v_k_1433_);
lean_ctor_set(v_reuseFailAlloc_1715_, 2, v_v_1434_);
lean_ctor_set(v_reuseFailAlloc_1715_, 3, v_l_1435_);
lean_ctor_set(v_reuseFailAlloc_1715_, 4, v___x_1619_);
v___x_1714_ = v_reuseFailAlloc_1715_;
goto v_reusejp_1713_;
}
v_reusejp_1713_:
{
return v___x_1714_;
}
}
}
else
{
if (lean_obj_tag(v___x_1619_) == 0)
{
lean_object* v_l_1716_; 
v_l_1716_ = lean_ctor_get(v___x_1619_, 3);
lean_inc(v_l_1716_);
if (lean_obj_tag(v_l_1716_) == 0)
{
lean_object* v_r_1717_; 
v_r_1717_ = lean_ctor_get(v___x_1619_, 4);
lean_inc(v_r_1717_);
if (lean_obj_tag(v_r_1717_) == 0)
{
lean_object* v_size_1718_; lean_object* v_k_1719_; lean_object* v_v_1720_; lean_object* v___x_1722_; uint8_t v_isShared_1723_; uint8_t v_isSharedCheck_1734_; 
v_size_1718_ = lean_ctor_get(v___x_1619_, 0);
v_k_1719_ = lean_ctor_get(v___x_1619_, 1);
v_v_1720_ = lean_ctor_get(v___x_1619_, 2);
v_isSharedCheck_1734_ = !lean_is_exclusive(v___x_1619_);
if (v_isSharedCheck_1734_ == 0)
{
lean_object* v_unused_1735_; lean_object* v_unused_1736_; 
v_unused_1735_ = lean_ctor_get(v___x_1619_, 4);
lean_dec(v_unused_1735_);
v_unused_1736_ = lean_ctor_get(v___x_1619_, 3);
lean_dec(v_unused_1736_);
v___x_1722_ = v___x_1619_;
v_isShared_1723_ = v_isSharedCheck_1734_;
goto v_resetjp_1721_;
}
else
{
lean_inc(v_v_1720_);
lean_inc(v_k_1719_);
lean_inc(v_size_1718_);
lean_dec(v___x_1619_);
v___x_1722_ = lean_box(0);
v_isShared_1723_ = v_isSharedCheck_1734_;
goto v_resetjp_1721_;
}
v_resetjp_1721_:
{
lean_object* v_size_1724_; lean_object* v___x_1725_; lean_object* v___x_1726_; lean_object* v___x_1727_; lean_object* v___x_1729_; 
v_size_1724_ = lean_ctor_get(v_l_1716_, 0);
v___x_1725_ = lean_unsigned_to_nat(1u);
v___x_1726_ = lean_nat_add(v___x_1725_, v_size_1718_);
lean_dec(v_size_1718_);
v___x_1727_ = lean_nat_add(v___x_1725_, v_size_1724_);
if (v_isShared_1723_ == 0)
{
lean_ctor_set(v___x_1722_, 4, v_l_1716_);
lean_ctor_set(v___x_1722_, 3, v_l_1435_);
lean_ctor_set(v___x_1722_, 2, v_v_1434_);
lean_ctor_set(v___x_1722_, 1, v_k_1433_);
lean_ctor_set(v___x_1722_, 0, v___x_1727_);
v___x_1729_ = v___x_1722_;
goto v_reusejp_1728_;
}
else
{
lean_object* v_reuseFailAlloc_1733_; 
v_reuseFailAlloc_1733_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1733_, 0, v___x_1727_);
lean_ctor_set(v_reuseFailAlloc_1733_, 1, v_k_1433_);
lean_ctor_set(v_reuseFailAlloc_1733_, 2, v_v_1434_);
lean_ctor_set(v_reuseFailAlloc_1733_, 3, v_l_1435_);
lean_ctor_set(v_reuseFailAlloc_1733_, 4, v_l_1716_);
v___x_1729_ = v_reuseFailAlloc_1733_;
goto v_reusejp_1728_;
}
v_reusejp_1728_:
{
lean_object* v___x_1731_; 
if (v_isShared_1439_ == 0)
{
lean_ctor_set(v___x_1438_, 4, v_r_1717_);
lean_ctor_set(v___x_1438_, 3, v___x_1729_);
lean_ctor_set(v___x_1438_, 2, v_v_1720_);
lean_ctor_set(v___x_1438_, 1, v_k_1719_);
lean_ctor_set(v___x_1438_, 0, v___x_1726_);
v___x_1731_ = v___x_1438_;
goto v_reusejp_1730_;
}
else
{
lean_object* v_reuseFailAlloc_1732_; 
v_reuseFailAlloc_1732_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1732_, 0, v___x_1726_);
lean_ctor_set(v_reuseFailAlloc_1732_, 1, v_k_1719_);
lean_ctor_set(v_reuseFailAlloc_1732_, 2, v_v_1720_);
lean_ctor_set(v_reuseFailAlloc_1732_, 3, v___x_1729_);
lean_ctor_set(v_reuseFailAlloc_1732_, 4, v_r_1717_);
v___x_1731_ = v_reuseFailAlloc_1732_;
goto v_reusejp_1730_;
}
v_reusejp_1730_:
{
return v___x_1731_;
}
}
}
}
else
{
lean_object* v_k_1737_; lean_object* v_v_1738_; lean_object* v___x_1740_; uint8_t v_isShared_1741_; uint8_t v_isSharedCheck_1762_; 
v_k_1737_ = lean_ctor_get(v___x_1619_, 1);
v_v_1738_ = lean_ctor_get(v___x_1619_, 2);
v_isSharedCheck_1762_ = !lean_is_exclusive(v___x_1619_);
if (v_isSharedCheck_1762_ == 0)
{
lean_object* v_unused_1763_; lean_object* v_unused_1764_; lean_object* v_unused_1765_; 
v_unused_1763_ = lean_ctor_get(v___x_1619_, 4);
lean_dec(v_unused_1763_);
v_unused_1764_ = lean_ctor_get(v___x_1619_, 3);
lean_dec(v_unused_1764_);
v_unused_1765_ = lean_ctor_get(v___x_1619_, 0);
lean_dec(v_unused_1765_);
v___x_1740_ = v___x_1619_;
v_isShared_1741_ = v_isSharedCheck_1762_;
goto v_resetjp_1739_;
}
else
{
lean_inc(v_v_1738_);
lean_inc(v_k_1737_);
lean_dec(v___x_1619_);
v___x_1740_ = lean_box(0);
v_isShared_1741_ = v_isSharedCheck_1762_;
goto v_resetjp_1739_;
}
v_resetjp_1739_:
{
lean_object* v_k_1742_; lean_object* v_v_1743_; lean_object* v___x_1745_; uint8_t v_isShared_1746_; uint8_t v_isSharedCheck_1758_; 
v_k_1742_ = lean_ctor_get(v_l_1716_, 1);
v_v_1743_ = lean_ctor_get(v_l_1716_, 2);
v_isSharedCheck_1758_ = !lean_is_exclusive(v_l_1716_);
if (v_isSharedCheck_1758_ == 0)
{
lean_object* v_unused_1759_; lean_object* v_unused_1760_; lean_object* v_unused_1761_; 
v_unused_1759_ = lean_ctor_get(v_l_1716_, 4);
lean_dec(v_unused_1759_);
v_unused_1760_ = lean_ctor_get(v_l_1716_, 3);
lean_dec(v_unused_1760_);
v_unused_1761_ = lean_ctor_get(v_l_1716_, 0);
lean_dec(v_unused_1761_);
v___x_1745_ = v_l_1716_;
v_isShared_1746_ = v_isSharedCheck_1758_;
goto v_resetjp_1744_;
}
else
{
lean_inc(v_v_1743_);
lean_inc(v_k_1742_);
lean_dec(v_l_1716_);
v___x_1745_ = lean_box(0);
v_isShared_1746_ = v_isSharedCheck_1758_;
goto v_resetjp_1744_;
}
v_resetjp_1744_:
{
lean_object* v___x_1747_; lean_object* v___x_1748_; lean_object* v___x_1750_; 
v___x_1747_ = lean_unsigned_to_nat(3u);
v___x_1748_ = lean_unsigned_to_nat(1u);
if (v_isShared_1746_ == 0)
{
lean_ctor_set(v___x_1745_, 4, v_r_1717_);
lean_ctor_set(v___x_1745_, 3, v_r_1717_);
lean_ctor_set(v___x_1745_, 2, v_v_1434_);
lean_ctor_set(v___x_1745_, 1, v_k_1433_);
lean_ctor_set(v___x_1745_, 0, v___x_1748_);
v___x_1750_ = v___x_1745_;
goto v_reusejp_1749_;
}
else
{
lean_object* v_reuseFailAlloc_1757_; 
v_reuseFailAlloc_1757_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1757_, 0, v___x_1748_);
lean_ctor_set(v_reuseFailAlloc_1757_, 1, v_k_1433_);
lean_ctor_set(v_reuseFailAlloc_1757_, 2, v_v_1434_);
lean_ctor_set(v_reuseFailAlloc_1757_, 3, v_r_1717_);
lean_ctor_set(v_reuseFailAlloc_1757_, 4, v_r_1717_);
v___x_1750_ = v_reuseFailAlloc_1757_;
goto v_reusejp_1749_;
}
v_reusejp_1749_:
{
lean_object* v___x_1752_; 
if (v_isShared_1741_ == 0)
{
lean_ctor_set(v___x_1740_, 3, v_r_1717_);
lean_ctor_set(v___x_1740_, 0, v___x_1748_);
v___x_1752_ = v___x_1740_;
goto v_reusejp_1751_;
}
else
{
lean_object* v_reuseFailAlloc_1756_; 
v_reuseFailAlloc_1756_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1756_, 0, v___x_1748_);
lean_ctor_set(v_reuseFailAlloc_1756_, 1, v_k_1737_);
lean_ctor_set(v_reuseFailAlloc_1756_, 2, v_v_1738_);
lean_ctor_set(v_reuseFailAlloc_1756_, 3, v_r_1717_);
lean_ctor_set(v_reuseFailAlloc_1756_, 4, v_r_1717_);
v___x_1752_ = v_reuseFailAlloc_1756_;
goto v_reusejp_1751_;
}
v_reusejp_1751_:
{
lean_object* v___x_1754_; 
if (v_isShared_1439_ == 0)
{
lean_ctor_set(v___x_1438_, 4, v___x_1752_);
lean_ctor_set(v___x_1438_, 3, v___x_1750_);
lean_ctor_set(v___x_1438_, 2, v_v_1743_);
lean_ctor_set(v___x_1438_, 1, v_k_1742_);
lean_ctor_set(v___x_1438_, 0, v___x_1747_);
v___x_1754_ = v___x_1438_;
goto v_reusejp_1753_;
}
else
{
lean_object* v_reuseFailAlloc_1755_; 
v_reuseFailAlloc_1755_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1755_, 0, v___x_1747_);
lean_ctor_set(v_reuseFailAlloc_1755_, 1, v_k_1742_);
lean_ctor_set(v_reuseFailAlloc_1755_, 2, v_v_1743_);
lean_ctor_set(v_reuseFailAlloc_1755_, 3, v___x_1750_);
lean_ctor_set(v_reuseFailAlloc_1755_, 4, v___x_1752_);
v___x_1754_ = v_reuseFailAlloc_1755_;
goto v_reusejp_1753_;
}
v_reusejp_1753_:
{
return v___x_1754_;
}
}
}
}
}
}
}
else
{
lean_object* v_r_1766_; 
v_r_1766_ = lean_ctor_get(v___x_1619_, 4);
lean_inc(v_r_1766_);
if (lean_obj_tag(v_r_1766_) == 0)
{
lean_object* v_k_1767_; lean_object* v_v_1768_; lean_object* v___x_1770_; uint8_t v_isShared_1771_; uint8_t v_isSharedCheck_1780_; 
v_k_1767_ = lean_ctor_get(v___x_1619_, 1);
v_v_1768_ = lean_ctor_get(v___x_1619_, 2);
v_isSharedCheck_1780_ = !lean_is_exclusive(v___x_1619_);
if (v_isSharedCheck_1780_ == 0)
{
lean_object* v_unused_1781_; lean_object* v_unused_1782_; lean_object* v_unused_1783_; 
v_unused_1781_ = lean_ctor_get(v___x_1619_, 4);
lean_dec(v_unused_1781_);
v_unused_1782_ = lean_ctor_get(v___x_1619_, 3);
lean_dec(v_unused_1782_);
v_unused_1783_ = lean_ctor_get(v___x_1619_, 0);
lean_dec(v_unused_1783_);
v___x_1770_ = v___x_1619_;
v_isShared_1771_ = v_isSharedCheck_1780_;
goto v_resetjp_1769_;
}
else
{
lean_inc(v_v_1768_);
lean_inc(v_k_1767_);
lean_dec(v___x_1619_);
v___x_1770_ = lean_box(0);
v_isShared_1771_ = v_isSharedCheck_1780_;
goto v_resetjp_1769_;
}
v_resetjp_1769_:
{
lean_object* v___x_1772_; lean_object* v___x_1773_; lean_object* v___x_1775_; 
v___x_1772_ = lean_unsigned_to_nat(3u);
v___x_1773_ = lean_unsigned_to_nat(1u);
if (v_isShared_1771_ == 0)
{
lean_ctor_set(v___x_1770_, 4, v_l_1716_);
lean_ctor_set(v___x_1770_, 2, v_v_1434_);
lean_ctor_set(v___x_1770_, 1, v_k_1433_);
lean_ctor_set(v___x_1770_, 0, v___x_1773_);
v___x_1775_ = v___x_1770_;
goto v_reusejp_1774_;
}
else
{
lean_object* v_reuseFailAlloc_1779_; 
v_reuseFailAlloc_1779_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1779_, 0, v___x_1773_);
lean_ctor_set(v_reuseFailAlloc_1779_, 1, v_k_1433_);
lean_ctor_set(v_reuseFailAlloc_1779_, 2, v_v_1434_);
lean_ctor_set(v_reuseFailAlloc_1779_, 3, v_l_1716_);
lean_ctor_set(v_reuseFailAlloc_1779_, 4, v_l_1716_);
v___x_1775_ = v_reuseFailAlloc_1779_;
goto v_reusejp_1774_;
}
v_reusejp_1774_:
{
lean_object* v___x_1777_; 
if (v_isShared_1439_ == 0)
{
lean_ctor_set(v___x_1438_, 4, v_r_1766_);
lean_ctor_set(v___x_1438_, 3, v___x_1775_);
lean_ctor_set(v___x_1438_, 2, v_v_1768_);
lean_ctor_set(v___x_1438_, 1, v_k_1767_);
lean_ctor_set(v___x_1438_, 0, v___x_1772_);
v___x_1777_ = v___x_1438_;
goto v_reusejp_1776_;
}
else
{
lean_object* v_reuseFailAlloc_1778_; 
v_reuseFailAlloc_1778_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1778_, 0, v___x_1772_);
lean_ctor_set(v_reuseFailAlloc_1778_, 1, v_k_1767_);
lean_ctor_set(v_reuseFailAlloc_1778_, 2, v_v_1768_);
lean_ctor_set(v_reuseFailAlloc_1778_, 3, v___x_1775_);
lean_ctor_set(v_reuseFailAlloc_1778_, 4, v_r_1766_);
v___x_1777_ = v_reuseFailAlloc_1778_;
goto v_reusejp_1776_;
}
v_reusejp_1776_:
{
return v___x_1777_;
}
}
}
}
else
{
lean_object* v___x_1784_; lean_object* v___x_1786_; 
v___x_1784_ = lean_unsigned_to_nat(2u);
if (v_isShared_1439_ == 0)
{
lean_ctor_set(v___x_1438_, 4, v___x_1619_);
lean_ctor_set(v___x_1438_, 3, v_r_1766_);
lean_ctor_set(v___x_1438_, 0, v___x_1784_);
v___x_1786_ = v___x_1438_;
goto v_reusejp_1785_;
}
else
{
lean_object* v_reuseFailAlloc_1787_; 
v_reuseFailAlloc_1787_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1787_, 0, v___x_1784_);
lean_ctor_set(v_reuseFailAlloc_1787_, 1, v_k_1433_);
lean_ctor_set(v_reuseFailAlloc_1787_, 2, v_v_1434_);
lean_ctor_set(v_reuseFailAlloc_1787_, 3, v_r_1766_);
lean_ctor_set(v_reuseFailAlloc_1787_, 4, v___x_1619_);
v___x_1786_ = v_reuseFailAlloc_1787_;
goto v_reusejp_1785_;
}
v_reusejp_1785_:
{
return v___x_1786_;
}
}
}
}
else
{
lean_object* v___x_1788_; lean_object* v___x_1790_; 
v___x_1788_ = lean_unsigned_to_nat(1u);
if (v_isShared_1439_ == 0)
{
lean_ctor_set(v___x_1438_, 4, v___x_1619_);
lean_ctor_set(v___x_1438_, 3, v___x_1619_);
lean_ctor_set(v___x_1438_, 0, v___x_1788_);
v___x_1790_ = v___x_1438_;
goto v_reusejp_1789_;
}
else
{
lean_object* v_reuseFailAlloc_1791_; 
v_reuseFailAlloc_1791_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1791_, 0, v___x_1788_);
lean_ctor_set(v_reuseFailAlloc_1791_, 1, v_k_1433_);
lean_ctor_set(v_reuseFailAlloc_1791_, 2, v_v_1434_);
lean_ctor_set(v_reuseFailAlloc_1791_, 3, v___x_1619_);
lean_ctor_set(v_reuseFailAlloc_1791_, 4, v___x_1619_);
v___x_1790_ = v_reuseFailAlloc_1791_;
goto v_reusejp_1789_;
}
v_reusejp_1789_:
{
return v___x_1790_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_1793_; lean_object* v___x_1794_; 
v___x_1793_ = lean_unsigned_to_nat(1u);
v___x_1794_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_1794_, 0, v___x_1793_);
lean_ctor_set(v___x_1794_, 1, v_k_1429_);
lean_ctor_set(v___x_1794_, 2, v_v_1430_);
lean_ctor_set(v___x_1794_, 3, v_t_1431_);
lean_ctor_set(v___x_1794_, 4, v_t_1431_);
return v___x_1794_;
}
}
}
static lean_object* _init_l_Lean_Json_setObjVal_x21___closed__2(void){
_start:
{
lean_object* v___x_1797_; lean_object* v___x_1798_; lean_object* v___x_1799_; lean_object* v___x_1800_; lean_object* v___x_1801_; lean_object* v___x_1802_; 
v___x_1797_ = ((lean_object*)(l_Lean_Json_setObjVal_x21___closed__1));
v___x_1798_ = lean_unsigned_to_nat(21u);
v___x_1799_ = lean_unsigned_to_nat(292u);
v___x_1800_ = ((lean_object*)(l_Lean_Json_setObjVal_x21___closed__0));
v___x_1801_ = ((lean_object*)(l___private_Lean_Data_Json_Basic_0__Lean_JsonNumber_fromPositiveFloat_x21___closed__0));
v___x_1802_ = l_mkPanicMessageWithDecl(v___x_1801_, v___x_1800_, v___x_1799_, v___x_1798_, v___x_1797_);
return v___x_1802_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_setObjVal_x21(lean_object* v_x_1803_, lean_object* v_x_1804_, lean_object* v_x_1805_){
_start:
{
if (lean_obj_tag(v_x_1803_) == 5)
{
lean_object* v_kvPairs_1806_; lean_object* v___x_1808_; uint8_t v_isShared_1809_; uint8_t v_isSharedCheck_1814_; 
v_kvPairs_1806_ = lean_ctor_get(v_x_1803_, 0);
v_isSharedCheck_1814_ = !lean_is_exclusive(v_x_1803_);
if (v_isSharedCheck_1814_ == 0)
{
v___x_1808_ = v_x_1803_;
v_isShared_1809_ = v_isSharedCheck_1814_;
goto v_resetjp_1807_;
}
else
{
lean_inc(v_kvPairs_1806_);
lean_dec(v_x_1803_);
v___x_1808_ = lean_box(0);
v_isShared_1809_ = v_isSharedCheck_1814_;
goto v_resetjp_1807_;
}
v_resetjp_1807_:
{
lean_object* v___x_1810_; lean_object* v___x_1812_; 
v___x_1810_ = l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_setObjVal_x21_spec__0___redArg(v_x_1804_, v_x_1805_, v_kvPairs_1806_);
if (v_isShared_1809_ == 0)
{
lean_ctor_set(v___x_1808_, 0, v___x_1810_);
v___x_1812_ = v___x_1808_;
goto v_reusejp_1811_;
}
else
{
lean_object* v_reuseFailAlloc_1813_; 
v_reuseFailAlloc_1813_ = lean_alloc_ctor(5, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1813_, 0, v___x_1810_);
v___x_1812_ = v_reuseFailAlloc_1813_;
goto v_reusejp_1811_;
}
v_reusejp_1811_:
{
return v___x_1812_;
}
}
}
else
{
lean_object* v___x_1815_; lean_object* v___x_1816_; 
lean_dec(v_x_1805_);
lean_dec_ref(v_x_1804_);
lean_dec(v_x_1803_);
v___x_1815_ = lean_obj_once(&l_Lean_Json_setObjVal_x21___closed__2, &l_Lean_Json_setObjVal_x21___closed__2_once, _init_l_Lean_Json_setObjVal_x21___closed__2);
v___x_1816_ = l_panic___at___00Lean_Json_setObjVal_x21_spec__1(v___x_1815_);
return v___x_1816_;
}
}
}
LEAN_EXPORT lean_object* l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_setObjVal_x21_spec__0_spec__0(lean_object* v_00_u03b2_1817_, lean_object* v_msg_1818_){
_start:
{
lean_object* v___x_1819_; 
v___x_1819_ = l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_setObjVal_x21_spec__0_spec__0___redArg(v_msg_1818_);
return v___x_1819_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_setObjVal_x21_spec__0(lean_object* v_00_u03b2_1820_, lean_object* v_k_1821_, lean_object* v_v_1822_, lean_object* v_t_1823_){
_start:
{
lean_object* v___x_1824_; 
v___x_1824_ = l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_setObjVal_x21_spec__0___redArg(v_k_1821_, v_v_1822_, v_t_1823_);
return v___x_1824_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Json_mergeObj_spec__0_spec__0(lean_object* v_init_1825_, lean_object* v_x_1826_){
_start:
{
if (lean_obj_tag(v_x_1826_) == 0)
{
lean_object* v_k_1827_; lean_object* v_v_1828_; lean_object* v_l_1829_; lean_object* v_r_1830_; lean_object* v___x_1831_; lean_object* v___x_1832_; 
v_k_1827_ = lean_ctor_get(v_x_1826_, 1);
lean_inc(v_k_1827_);
v_v_1828_ = lean_ctor_get(v_x_1826_, 2);
lean_inc(v_v_1828_);
v_l_1829_ = lean_ctor_get(v_x_1826_, 3);
lean_inc(v_l_1829_);
v_r_1830_ = lean_ctor_get(v_x_1826_, 4);
lean_inc(v_r_1830_);
lean_dec_ref_known(v_x_1826_, 5);
v___x_1831_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Json_mergeObj_spec__0_spec__0(v_init_1825_, v_l_1829_);
v___x_1832_ = l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_Json_setObjVal_x21_spec__0___redArg(v_k_1827_, v_v_1828_, v___x_1831_);
v_init_1825_ = v___x_1832_;
v_x_1826_ = v_r_1830_;
goto _start;
}
else
{
return v_init_1825_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_mergeObj(lean_object* v_x_1834_, lean_object* v_x_1835_){
_start:
{
if (lean_obj_tag(v_x_1834_) == 5)
{
if (lean_obj_tag(v_x_1835_) == 5)
{
lean_object* v_kvPairs_1836_; lean_object* v_kvPairs_1837_; lean_object* v___x_1839_; uint8_t v_isShared_1840_; uint8_t v_isSharedCheck_1845_; 
v_kvPairs_1836_ = lean_ctor_get(v_x_1834_, 0);
lean_inc(v_kvPairs_1836_);
lean_dec_ref_known(v_x_1834_, 1);
v_kvPairs_1837_ = lean_ctor_get(v_x_1835_, 0);
v_isSharedCheck_1845_ = !lean_is_exclusive(v_x_1835_);
if (v_isSharedCheck_1845_ == 0)
{
v___x_1839_ = v_x_1835_;
v_isShared_1840_ = v_isSharedCheck_1845_;
goto v_resetjp_1838_;
}
else
{
lean_inc(v_kvPairs_1837_);
lean_dec(v_x_1835_);
v___x_1839_ = lean_box(0);
v_isShared_1840_ = v_isSharedCheck_1845_;
goto v_resetjp_1838_;
}
v_resetjp_1838_:
{
lean_object* v___x_1841_; lean_object* v___x_1843_; 
v___x_1841_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Json_mergeObj_spec__0_spec__0(v_kvPairs_1836_, v_kvPairs_1837_);
if (v_isShared_1840_ == 0)
{
lean_ctor_set(v___x_1839_, 0, v___x_1841_);
v___x_1843_ = v___x_1839_;
goto v_reusejp_1842_;
}
else
{
lean_object* v_reuseFailAlloc_1844_; 
v_reuseFailAlloc_1844_ = lean_alloc_ctor(5, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1844_, 0, v___x_1841_);
v___x_1843_ = v_reuseFailAlloc_1844_;
goto v_reusejp_1842_;
}
v_reusejp_1842_:
{
return v___x_1843_;
}
}
}
else
{
lean_dec_ref_known(v_x_1834_, 1);
return v_x_1835_;
}
}
else
{
lean_dec(v_x_1834_);
return v_x_1835_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Json_mergeObj_spec__0(lean_object* v_init_1846_, lean_object* v_t_1847_){
_start:
{
lean_object* v___x_1848_; 
v___x_1848_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Json_mergeObj_spec__0_spec__0(v_init_1846_, v_t_1847_);
return v___x_1848_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_Structured_ctorIdx___impl(lean_object* v_x_1849_){
_start:
{
lean_object* v___x_1850_; 
v___x_1850_ = lean_obj_tag_nat(v_x_1849_);
return v___x_1850_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_Structured_ctorIdx___impl___boxed(lean_object* v_x_1851_){
_start:
{
lean_object* v_res_1852_; 
v_res_1852_ = l_Lean_Json_Structured_ctorIdx___impl(v_x_1851_);
lean_dec_ref(v_x_1851_);
return v_res_1852_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_Structured_ctorElim___redArg(lean_object* v_t_1853_, lean_object* v_k_1854_){
_start:
{
if (lean_obj_tag(v_t_1853_) == 0)
{
lean_object* v_elems_1855_; lean_object* v___x_1856_; 
v_elems_1855_ = lean_ctor_get(v_t_1853_, 0);
lean_inc_ref(v_elems_1855_);
lean_dec_ref_known(v_t_1853_, 1);
v___x_1856_ = lean_apply_1(v_k_1854_, v_elems_1855_);
return v___x_1856_;
}
else
{
lean_object* v_kvPairs_1857_; lean_object* v___x_1858_; 
v_kvPairs_1857_ = lean_ctor_get(v_t_1853_, 0);
lean_inc(v_kvPairs_1857_);
lean_dec_ref_known(v_t_1853_, 1);
v___x_1858_ = lean_apply_1(v_k_1854_, v_kvPairs_1857_);
return v___x_1858_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_Structured_ctorElim(lean_object* v_motive_1859_, lean_object* v_ctorIdx_1860_, lean_object* v_t_1861_, lean_object* v_h_1862_, lean_object* v_k_1863_){
_start:
{
lean_object* v___x_1864_; 
v___x_1864_ = l_Lean_Json_Structured_ctorElim___redArg(v_t_1861_, v_k_1863_);
return v___x_1864_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_Structured_ctorElim___boxed(lean_object* v_motive_1865_, lean_object* v_ctorIdx_1866_, lean_object* v_t_1867_, lean_object* v_h_1868_, lean_object* v_k_1869_){
_start:
{
lean_object* v_res_1870_; 
v_res_1870_ = l_Lean_Json_Structured_ctorElim(v_motive_1865_, v_ctorIdx_1866_, v_t_1867_, v_h_1868_, v_k_1869_);
lean_dec(v_ctorIdx_1866_);
return v_res_1870_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_Structured_arr_elim___redArg(lean_object* v_t_1871_, lean_object* v_arr_1872_){
_start:
{
lean_object* v___x_1873_; 
v___x_1873_ = l_Lean_Json_Structured_ctorElim___redArg(v_t_1871_, v_arr_1872_);
return v___x_1873_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_Structured_arr_elim(lean_object* v_motive_1874_, lean_object* v_t_1875_, lean_object* v_h_1876_, lean_object* v_arr_1877_){
_start:
{
lean_object* v___x_1878_; 
v___x_1878_ = l_Lean_Json_Structured_ctorElim___redArg(v_t_1875_, v_arr_1877_);
return v___x_1878_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_Structured_obj_elim___redArg(lean_object* v_t_1879_, lean_object* v_obj_1880_){
_start:
{
lean_object* v___x_1881_; 
v___x_1881_ = l_Lean_Json_Structured_ctorElim___redArg(v_t_1879_, v_obj_1880_);
return v___x_1881_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_Structured_obj_elim(lean_object* v_motive_1882_, lean_object* v_t_1883_, lean_object* v_h_1884_, lean_object* v_obj_1885_){
_start:
{
lean_object* v___x_1886_; 
v___x_1886_ = l_Lean_Json_Structured_ctorElim___redArg(v_t_1883_, v_obj_1885_);
return v___x_1886_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_instCoeArrayStructured___lam__0(lean_object* v_elems_1887_){
_start:
{
lean_object* v___x_1888_; 
v___x_1888_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1888_, 0, v_elems_1887_);
return v___x_1888_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_instCoeRawStringStructured___lam__0(lean_object* v_kvPairs_1891_){
_start:
{
lean_object* v___x_1892_; 
v___x_1892_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1892_, 0, v_kvPairs_1891_);
return v___x_1892_;
}
}
lean_object* runtime_initialize_Init_Data_Range(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_OfScientific(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Hashable(uint8_t builtin);
lean_object* runtime_initialize_Std_Data_TreeMap_Raw_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Ord_String(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Range_Polymorphic_Iterators(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Range_Polymorphic_Nat(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Substring(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_ToString_Macro(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Data_Json_Basic(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Data_Range(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_OfScientific(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Hashable(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Data_TreeMap_Raw_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Ord_String(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Range_Polymorphic_Iterators(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Range_Polymorphic_Nat(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Substring(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_ToString_Macro(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_JsonNumber_ltProp = _init_l_Lean_JsonNumber_ltProp();
lean_mark_persistent(l_Lean_JsonNumber_ltProp);
l_Lean_JsonNumber_instInhabited = _init_l_Lean_JsonNumber_instInhabited();
lean_mark_persistent(l_Lean_JsonNumber_instInhabited);
l_Lean_instInhabitedJson_default = _init_l_Lean_instInhabitedJson_default();
lean_mark_persistent(l_Lean_instInhabitedJson_default);
l_Lean_instInhabitedJson = _init_l_Lean_instInhabitedJson();
lean_mark_persistent(l_Lean_instInhabitedJson);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Data_Json_Basic(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Data_Range(uint8_t builtin);
lean_object* initialize_Init_Data_OfScientific(uint8_t builtin);
lean_object* initialize_Init_Data_Hashable(uint8_t builtin);
lean_object* initialize_Std_Data_TreeMap_Raw_Basic(uint8_t builtin);
lean_object* initialize_Init_Data_Ord_String(uint8_t builtin);
lean_object* initialize_Init_Data_Range_Polymorphic_Iterators(uint8_t builtin);
lean_object* initialize_Init_Data_Range_Polymorphic_Nat(uint8_t builtin);
lean_object* initialize_Init_Data_String_Substring(uint8_t builtin);
lean_object* initialize_Init_Data_ToString_Macro(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Data_Json_Basic(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Data_Range(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_OfScientific(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Hashable(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Data_TreeMap_Raw_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Ord_String(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Range_Polymorphic_Iterators(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Range_Polymorphic_Nat(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Substring(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_ToString_Macro(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_Json_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Data_Json_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Data_Json_Basic(builtin);
}
#ifdef __cplusplus
}
#endif
