// Lean compiler output
// Module: Lean.Util.LeanOptions
// Imports: public import Lean.Data.Json.FromToJson.Basic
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
uint8_t l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l_String_quote(lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
lean_object* l_Bool_repr___redArg(uint8_t);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* l_Lean_Name_reprPrec(lean_object*, lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* lean_string_length(lean_object*);
lean_object* l_Lean_JsonNumber_fromNat(lean_object*);
uint8_t lean_int_dec_lt(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_abs(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
uint8_t l_Lean_Name_isPrefixOf(lean_object*, lean_object*);
lean_object* l_Lean_NameMap_fromJson_x3f___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_balance___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
lean_object* lean_array_get_size(lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_string_append(lean_object*, lean_object*);
extern lean_object* l_Lean_Options_empty;
lean_object* l_Lean_NameMap_toJson___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_LeanOptionValue_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Lean_LeanOptionValue_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_LeanOptionValue_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LeanOptionValue_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LeanOptionValue_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LeanOptionValue_ofString_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LeanOptionValue_ofString_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LeanOptionValue_ofBool_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LeanOptionValue_ofBool_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LeanOptionValue_ofNat_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LeanOptionValue_ofNat_elim(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_instInhabitedLeanOptionValue_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lean_instInhabitedLeanOptionValue_default___closed__0 = (const lean_object*)&l_Lean_instInhabitedLeanOptionValue_default___closed__0_value;
static const lean_ctor_object l_Lean_instInhabitedLeanOptionValue_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_instInhabitedLeanOptionValue_default___closed__0_value)}};
static const lean_object* l_Lean_instInhabitedLeanOptionValue_default___closed__1 = (const lean_object*)&l_Lean_instInhabitedLeanOptionValue_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_instInhabitedLeanOptionValue_default = (const lean_object*)&l_Lean_instInhabitedLeanOptionValue_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_instInhabitedLeanOptionValue = (const lean_object*)&l_Lean_instInhabitedLeanOptionValue_default___closed__1_value;
static const lean_string_object l_Lean_instReprLeanOptionValue_repr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 30, .m_capacity = 30, .m_length = 29, .m_data = "Lean.LeanOptionValue.ofString"};
static const lean_object* l_Lean_instReprLeanOptionValue_repr___closed__0 = (const lean_object*)&l_Lean_instReprLeanOptionValue_repr___closed__0_value;
static const lean_ctor_object l_Lean_instReprLeanOptionValue_repr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprLeanOptionValue_repr___closed__0_value)}};
static const lean_object* l_Lean_instReprLeanOptionValue_repr___closed__1 = (const lean_object*)&l_Lean_instReprLeanOptionValue_repr___closed__1_value;
static const lean_ctor_object l_Lean_instReprLeanOptionValue_repr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_instReprLeanOptionValue_repr___closed__1_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_instReprLeanOptionValue_repr___closed__2 = (const lean_object*)&l_Lean_instReprLeanOptionValue_repr___closed__2_value;
static lean_once_cell_t l_Lean_instReprLeanOptionValue_repr___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instReprLeanOptionValue_repr___closed__3;
static lean_once_cell_t l_Lean_instReprLeanOptionValue_repr___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instReprLeanOptionValue_repr___closed__4;
static const lean_string_object l_Lean_instReprLeanOptionValue_repr___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "Lean.LeanOptionValue.ofBool"};
static const lean_object* l_Lean_instReprLeanOptionValue_repr___closed__5 = (const lean_object*)&l_Lean_instReprLeanOptionValue_repr___closed__5_value;
static const lean_ctor_object l_Lean_instReprLeanOptionValue_repr___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprLeanOptionValue_repr___closed__5_value)}};
static const lean_object* l_Lean_instReprLeanOptionValue_repr___closed__6 = (const lean_object*)&l_Lean_instReprLeanOptionValue_repr___closed__6_value;
static const lean_ctor_object l_Lean_instReprLeanOptionValue_repr___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_instReprLeanOptionValue_repr___closed__6_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_instReprLeanOptionValue_repr___closed__7 = (const lean_object*)&l_Lean_instReprLeanOptionValue_repr___closed__7_value;
static const lean_string_object l_Lean_instReprLeanOptionValue_repr___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "Lean.LeanOptionValue.ofNat"};
static const lean_object* l_Lean_instReprLeanOptionValue_repr___closed__8 = (const lean_object*)&l_Lean_instReprLeanOptionValue_repr___closed__8_value;
static const lean_ctor_object l_Lean_instReprLeanOptionValue_repr___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprLeanOptionValue_repr___closed__8_value)}};
static const lean_object* l_Lean_instReprLeanOptionValue_repr___closed__9 = (const lean_object*)&l_Lean_instReprLeanOptionValue_repr___closed__9_value;
static const lean_ctor_object l_Lean_instReprLeanOptionValue_repr___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_instReprLeanOptionValue_repr___closed__9_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_instReprLeanOptionValue_repr___closed__10 = (const lean_object*)&l_Lean_instReprLeanOptionValue_repr___closed__10_value;
LEAN_EXPORT lean_object* l_Lean_instReprLeanOptionValue_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instReprLeanOptionValue_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instReprLeanOptionValue___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instReprLeanOptionValue_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instReprLeanOptionValue___closed__0 = (const lean_object*)&l_Lean_instReprLeanOptionValue___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instReprLeanOptionValue = (const lean_object*)&l_Lean_instReprLeanOptionValue___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_LeanOptionValue_ofDataValue_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_LeanOptionValue_toDataValue(lean_object*);
static const lean_closure_object l_Lean_instValueLeanOptionValue___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_LeanOptionValue_toDataValue, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instValueLeanOptionValue___closed__0 = (const lean_object*)&l_Lean_instValueLeanOptionValue___closed__0_value;
static const lean_closure_object l_Lean_instValueLeanOptionValue___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_LeanOptionValue_ofDataValue_x3f, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instValueLeanOptionValue___closed__1 = (const lean_object*)&l_Lean_instValueLeanOptionValue___closed__1_value;
static const lean_ctor_object l_Lean_instValueLeanOptionValue___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_instValueLeanOptionValue___closed__0_value),((lean_object*)&l_Lean_instValueLeanOptionValue___closed__1_value)}};
static const lean_object* l_Lean_instValueLeanOptionValue___closed__2 = (const lean_object*)&l_Lean_instValueLeanOptionValue___closed__2_value;
LEAN_EXPORT const lean_object* l_Lean_instValueLeanOptionValue = (const lean_object*)&l_Lean_instValueLeanOptionValue___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_instCoeStringLeanOptionValue___lam__0(lean_object*);
static const lean_closure_object l_Lean_instCoeStringLeanOptionValue___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instCoeStringLeanOptionValue___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instCoeStringLeanOptionValue___closed__0 = (const lean_object*)&l_Lean_instCoeStringLeanOptionValue___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instCoeStringLeanOptionValue = (const lean_object*)&l_Lean_instCoeStringLeanOptionValue___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_instCoeBoolLeanOptionValue___lam__0(uint8_t);
LEAN_EXPORT lean_object* l_Lean_instCoeBoolLeanOptionValue___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lean_instCoeBoolLeanOptionValue___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instCoeBoolLeanOptionValue___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instCoeBoolLeanOptionValue___closed__0 = (const lean_object*)&l_Lean_instCoeBoolLeanOptionValue___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instCoeBoolLeanOptionValue = (const lean_object*)&l_Lean_instCoeBoolLeanOptionValue___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_instCoeNatLeanOptionValue___lam__0(lean_object*);
static const lean_closure_object l_Lean_instCoeNatLeanOptionValue___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instCoeNatLeanOptionValue___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instCoeNatLeanOptionValue___closed__0 = (const lean_object*)&l_Lean_instCoeNatLeanOptionValue___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instCoeNatLeanOptionValue = (const lean_object*)&l_Lean_instCoeNatLeanOptionValue___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_instOfNatLeanOptionValue(lean_object*);
static const lean_string_object l_Lean_instFromJsonLeanOptionValue___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "invalid LeanOptionValue type"};
static const lean_object* l_Lean_instFromJsonLeanOptionValue___lam__0___closed__0 = (const lean_object*)&l_Lean_instFromJsonLeanOptionValue___lam__0___closed__0_value;
static const lean_ctor_object l_Lean_instFromJsonLeanOptionValue___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_instFromJsonLeanOptionValue___lam__0___closed__0_value)}};
static const lean_object* l_Lean_instFromJsonLeanOptionValue___lam__0___closed__1 = (const lean_object*)&l_Lean_instFromJsonLeanOptionValue___lam__0___closed__1_value;
static lean_once_cell_t l_Lean_instFromJsonLeanOptionValue___lam__0___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instFromJsonLeanOptionValue___lam__0___closed__2;
LEAN_EXPORT lean_object* l_Lean_instFromJsonLeanOptionValue___lam__0(lean_object*);
static const lean_closure_object l_Lean_instFromJsonLeanOptionValue___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instFromJsonLeanOptionValue___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instFromJsonLeanOptionValue___closed__0 = (const lean_object*)&l_Lean_instFromJsonLeanOptionValue___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instFromJsonLeanOptionValue = (const lean_object*)&l_Lean_instFromJsonLeanOptionValue___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_instToJsonLeanOptionValue___lam__0(lean_object*);
static const lean_closure_object l_Lean_instToJsonLeanOptionValue___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instToJsonLeanOptionValue___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instToJsonLeanOptionValue___closed__0 = (const lean_object*)&l_Lean_instToJsonLeanOptionValue___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instToJsonLeanOptionValue = (const lean_object*)&l_Lean_instToJsonLeanOptionValue___closed__0_value;
static const lean_string_object l_Lean_LeanOptionValue_asCliFlagValue___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\""};
static const lean_object* l_Lean_LeanOptionValue_asCliFlagValue___closed__0 = (const lean_object*)&l_Lean_LeanOptionValue_asCliFlagValue___closed__0_value;
static const lean_string_object l_Lean_LeanOptionValue_asCliFlagValue___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "false"};
static const lean_object* l_Lean_LeanOptionValue_asCliFlagValue___closed__1 = (const lean_object*)&l_Lean_LeanOptionValue_asCliFlagValue___closed__1_value;
static const lean_string_object l_Lean_LeanOptionValue_asCliFlagValue___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "true"};
static const lean_object* l_Lean_LeanOptionValue_asCliFlagValue___closed__2 = (const lean_object*)&l_Lean_LeanOptionValue_asCliFlagValue___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_LeanOptionValue_asCliFlagValue(lean_object*);
static const lean_ctor_object l_Lean_instInhabitedLeanOption_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instInhabitedLeanOptionValue_default___closed__1_value)}};
static const lean_object* l_Lean_instInhabitedLeanOption_default___closed__0 = (const lean_object*)&l_Lean_instInhabitedLeanOption_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instInhabitedLeanOption_default = (const lean_object*)&l_Lean_instInhabitedLeanOption_default___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instInhabitedLeanOption = (const lean_object*)&l_Lean_instInhabitedLeanOption_default___closed__0_value;
LEAN_EXPORT lean_object* l_Nat_cast___at___00Lean_instReprLeanOption_repr_spec__0(lean_object*);
static const lean_string_object l_Lean_instReprLeanOption_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "{ "};
static const lean_object* l_Lean_instReprLeanOption_repr___redArg___closed__0 = (const lean_object*)&l_Lean_instReprLeanOption_repr___redArg___closed__0_value;
static const lean_string_object l_Lean_instReprLeanOption_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "name"};
static const lean_object* l_Lean_instReprLeanOption_repr___redArg___closed__1 = (const lean_object*)&l_Lean_instReprLeanOption_repr___redArg___closed__1_value;
static const lean_ctor_object l_Lean_instReprLeanOption_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprLeanOption_repr___redArg___closed__1_value)}};
static const lean_object* l_Lean_instReprLeanOption_repr___redArg___closed__2 = (const lean_object*)&l_Lean_instReprLeanOption_repr___redArg___closed__2_value;
static const lean_ctor_object l_Lean_instReprLeanOption_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instReprLeanOption_repr___redArg___closed__2_value)}};
static const lean_object* l_Lean_instReprLeanOption_repr___redArg___closed__3 = (const lean_object*)&l_Lean_instReprLeanOption_repr___redArg___closed__3_value;
static const lean_string_object l_Lean_instReprLeanOption_repr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " := "};
static const lean_object* l_Lean_instReprLeanOption_repr___redArg___closed__4 = (const lean_object*)&l_Lean_instReprLeanOption_repr___redArg___closed__4_value;
static const lean_ctor_object l_Lean_instReprLeanOption_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprLeanOption_repr___redArg___closed__4_value)}};
static const lean_object* l_Lean_instReprLeanOption_repr___redArg___closed__5 = (const lean_object*)&l_Lean_instReprLeanOption_repr___redArg___closed__5_value;
static const lean_ctor_object l_Lean_instReprLeanOption_repr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_instReprLeanOption_repr___redArg___closed__3_value),((lean_object*)&l_Lean_instReprLeanOption_repr___redArg___closed__5_value)}};
static const lean_object* l_Lean_instReprLeanOption_repr___redArg___closed__6 = (const lean_object*)&l_Lean_instReprLeanOption_repr___redArg___closed__6_value;
static lean_once_cell_t l_Lean_instReprLeanOption_repr___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instReprLeanOption_repr___redArg___closed__7;
static const lean_string_object l_Lean_instReprLeanOption_repr___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ","};
static const lean_object* l_Lean_instReprLeanOption_repr___redArg___closed__8 = (const lean_object*)&l_Lean_instReprLeanOption_repr___redArg___closed__8_value;
static const lean_ctor_object l_Lean_instReprLeanOption_repr___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprLeanOption_repr___redArg___closed__8_value)}};
static const lean_object* l_Lean_instReprLeanOption_repr___redArg___closed__9 = (const lean_object*)&l_Lean_instReprLeanOption_repr___redArg___closed__9_value;
static const lean_string_object l_Lean_instReprLeanOption_repr___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "value"};
static const lean_object* l_Lean_instReprLeanOption_repr___redArg___closed__10 = (const lean_object*)&l_Lean_instReprLeanOption_repr___redArg___closed__10_value;
static const lean_ctor_object l_Lean_instReprLeanOption_repr___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprLeanOption_repr___redArg___closed__10_value)}};
static const lean_object* l_Lean_instReprLeanOption_repr___redArg___closed__11 = (const lean_object*)&l_Lean_instReprLeanOption_repr___redArg___closed__11_value;
static lean_once_cell_t l_Lean_instReprLeanOption_repr___redArg___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instReprLeanOption_repr___redArg___closed__12;
static const lean_string_object l_Lean_instReprLeanOption_repr___redArg___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = " }"};
static const lean_object* l_Lean_instReprLeanOption_repr___redArg___closed__13 = (const lean_object*)&l_Lean_instReprLeanOption_repr___redArg___closed__13_value;
static lean_once_cell_t l_Lean_instReprLeanOption_repr___redArg___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instReprLeanOption_repr___redArg___closed__14;
static lean_once_cell_t l_Lean_instReprLeanOption_repr___redArg___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instReprLeanOption_repr___redArg___closed__15;
static const lean_ctor_object l_Lean_instReprLeanOption_repr___redArg___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprLeanOption_repr___redArg___closed__0_value)}};
static const lean_object* l_Lean_instReprLeanOption_repr___redArg___closed__16 = (const lean_object*)&l_Lean_instReprLeanOption_repr___redArg___closed__16_value;
static const lean_ctor_object l_Lean_instReprLeanOption_repr___redArg___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprLeanOption_repr___redArg___closed__13_value)}};
static const lean_object* l_Lean_instReprLeanOption_repr___redArg___closed__17 = (const lean_object*)&l_Lean_instReprLeanOption_repr___redArg___closed__17_value;
LEAN_EXPORT lean_object* l_Lean_instReprLeanOption_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instReprLeanOption_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instReprLeanOption_repr___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instReprLeanOption___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instReprLeanOption_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instReprLeanOption___closed__0 = (const lean_object*)&l_Lean_instReprLeanOption___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instReprLeanOption = (const lean_object*)&l_Lean_instReprLeanOption___closed__0_value;
static const lean_string_object l_Lean_LeanOption_asCliArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "-D"};
static const lean_object* l_Lean_LeanOption_asCliArg___closed__0 = (const lean_object*)&l_Lean_LeanOption_asCliArg___closed__0_value;
static const lean_string_object l_Lean_LeanOption_asCliArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "="};
static const lean_object* l_Lean_LeanOption_asCliArg___closed__1 = (const lean_object*)&l_Lean_LeanOption_asCliArg___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_LeanOption_asCliArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedLeanOptions_default;
LEAN_EXPORT lean_object* l_Lean_instInhabitedLeanOptions;
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Prod_repr___at___00List_repr___at___00Lean_instReprLeanOptions_repr_spec__1_spec__1_spec__2_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Prod_repr___at___00List_repr___at___00Lean_instReprLeanOptions_repr_spec__1_spec__1_spec__2(lean_object*, lean_object*);
static const lean_string_object l_Prod_repr___at___00List_repr___at___00Lean_instReprLeanOptions_repr_spec__1_spec__1___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "("};
static const lean_object* l_Prod_repr___at___00List_repr___at___00Lean_instReprLeanOptions_repr_spec__1_spec__1___redArg___closed__0 = (const lean_object*)&l_Prod_repr___at___00List_repr___at___00Lean_instReprLeanOptions_repr_spec__1_spec__1___redArg___closed__0_value;
static const lean_ctor_object l_Prod_repr___at___00List_repr___at___00Lean_instReprLeanOptions_repr_spec__1_spec__1___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_instReprLeanOption_repr___redArg___closed__9_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Prod_repr___at___00List_repr___at___00Lean_instReprLeanOptions_repr_spec__1_spec__1___redArg___closed__1 = (const lean_object*)&l_Prod_repr___at___00List_repr___at___00Lean_instReprLeanOptions_repr_spec__1_spec__1___redArg___closed__1_value;
static const lean_string_object l_Prod_repr___at___00List_repr___at___00Lean_instReprLeanOptions_repr_spec__1_spec__1___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ")"};
static const lean_object* l_Prod_repr___at___00List_repr___at___00Lean_instReprLeanOptions_repr_spec__1_spec__1___redArg___closed__2 = (const lean_object*)&l_Prod_repr___at___00List_repr___at___00Lean_instReprLeanOptions_repr_spec__1_spec__1___redArg___closed__2_value;
static lean_once_cell_t l_Prod_repr___at___00List_repr___at___00Lean_instReprLeanOptions_repr_spec__1_spec__1___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Prod_repr___at___00List_repr___at___00Lean_instReprLeanOptions_repr_spec__1_spec__1___redArg___closed__3;
static lean_once_cell_t l_Prod_repr___at___00List_repr___at___00Lean_instReprLeanOptions_repr_spec__1_spec__1___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Prod_repr___at___00List_repr___at___00Lean_instReprLeanOptions_repr_spec__1_spec__1___redArg___closed__4;
static const lean_ctor_object l_Prod_repr___at___00List_repr___at___00Lean_instReprLeanOptions_repr_spec__1_spec__1___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Prod_repr___at___00List_repr___at___00Lean_instReprLeanOptions_repr_spec__1_spec__1___redArg___closed__0_value)}};
static const lean_object* l_Prod_repr___at___00List_repr___at___00Lean_instReprLeanOptions_repr_spec__1_spec__1___redArg___closed__5 = (const lean_object*)&l_Prod_repr___at___00List_repr___at___00Lean_instReprLeanOptions_repr_spec__1_spec__1___redArg___closed__5_value;
static const lean_ctor_object l_Prod_repr___at___00List_repr___at___00Lean_instReprLeanOptions_repr_spec__1_spec__1___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Prod_repr___at___00List_repr___at___00Lean_instReprLeanOptions_repr_spec__1_spec__1___redArg___closed__2_value)}};
static const lean_object* l_Prod_repr___at___00List_repr___at___00Lean_instReprLeanOptions_repr_spec__1_spec__1___redArg___closed__6 = (const lean_object*)&l_Prod_repr___at___00List_repr___at___00Lean_instReprLeanOptions_repr_spec__1_spec__1___redArg___closed__6_value;
LEAN_EXPORT lean_object* l_Prod_repr___at___00List_repr___at___00Lean_instReprLeanOptions_repr_spec__1_spec__1___redArg(lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Lean_instReprLeanOptions_repr_spec__1_spec__2_spec__4_spec__6(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Lean_instReprLeanOptions_repr_spec__1_spec__2_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00List_repr___at___00Lean_instReprLeanOptions_repr_spec__1_spec__2(lean_object*, lean_object*);
static const lean_string_object l_List_repr___at___00Lean_instReprLeanOptions_repr_spec__1___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "[]"};
static const lean_object* l_List_repr___at___00Lean_instReprLeanOptions_repr_spec__1___redArg___closed__0 = (const lean_object*)&l_List_repr___at___00Lean_instReprLeanOptions_repr_spec__1___redArg___closed__0_value;
static const lean_ctor_object l_List_repr___at___00Lean_instReprLeanOptions_repr_spec__1___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_List_repr___at___00Lean_instReprLeanOptions_repr_spec__1___redArg___closed__0_value)}};
static const lean_object* l_List_repr___at___00Lean_instReprLeanOptions_repr_spec__1___redArg___closed__1 = (const lean_object*)&l_List_repr___at___00Lean_instReprLeanOptions_repr_spec__1___redArg___closed__1_value;
static const lean_string_object l_List_repr___at___00Lean_instReprLeanOptions_repr_spec__1___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "["};
static const lean_object* l_List_repr___at___00Lean_instReprLeanOptions_repr_spec__1___redArg___closed__2 = (const lean_object*)&l_List_repr___at___00Lean_instReprLeanOptions_repr_spec__1___redArg___closed__2_value;
static const lean_string_object l_List_repr___at___00Lean_instReprLeanOptions_repr_spec__1___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "]"};
static const lean_object* l_List_repr___at___00Lean_instReprLeanOptions_repr_spec__1___redArg___closed__3 = (const lean_object*)&l_List_repr___at___00Lean_instReprLeanOptions_repr_spec__1___redArg___closed__3_value;
static lean_once_cell_t l_List_repr___at___00Lean_instReprLeanOptions_repr_spec__1___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_List_repr___at___00Lean_instReprLeanOptions_repr_spec__1___redArg___closed__4;
static lean_once_cell_t l_List_repr___at___00Lean_instReprLeanOptions_repr_spec__1___redArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_List_repr___at___00Lean_instReprLeanOptions_repr_spec__1___redArg___closed__5;
static const lean_ctor_object l_List_repr___at___00Lean_instReprLeanOptions_repr_spec__1___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_List_repr___at___00Lean_instReprLeanOptions_repr_spec__1___redArg___closed__2_value)}};
static const lean_object* l_List_repr___at___00Lean_instReprLeanOptions_repr_spec__1___redArg___closed__6 = (const lean_object*)&l_List_repr___at___00Lean_instReprLeanOptions_repr_spec__1___redArg___closed__6_value;
static const lean_ctor_object l_List_repr___at___00Lean_instReprLeanOptions_repr_spec__1___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_List_repr___at___00Lean_instReprLeanOptions_repr_spec__1___redArg___closed__3_value)}};
static const lean_object* l_List_repr___at___00Lean_instReprLeanOptions_repr_spec__1___redArg___closed__7 = (const lean_object*)&l_List_repr___at___00Lean_instReprLeanOptions_repr_spec__1___redArg___closed__7_value;
LEAN_EXPORT lean_object* l_List_repr___at___00Lean_instReprLeanOptions_repr_spec__1___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldrM___at___00Lean_instReprLeanOptions_repr_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldrM___at___00Lean_instReprLeanOptions_repr_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_instReprLeanOptions_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "values"};
static const lean_object* l_Lean_instReprLeanOptions_repr___redArg___closed__0 = (const lean_object*)&l_Lean_instReprLeanOptions_repr___redArg___closed__0_value;
static const lean_ctor_object l_Lean_instReprLeanOptions_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprLeanOptions_repr___redArg___closed__0_value)}};
static const lean_object* l_Lean_instReprLeanOptions_repr___redArg___closed__1 = (const lean_object*)&l_Lean_instReprLeanOptions_repr___redArg___closed__1_value;
static const lean_ctor_object l_Lean_instReprLeanOptions_repr___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instReprLeanOptions_repr___redArg___closed__1_value)}};
static const lean_object* l_Lean_instReprLeanOptions_repr___redArg___closed__2 = (const lean_object*)&l_Lean_instReprLeanOptions_repr___redArg___closed__2_value;
static const lean_ctor_object l_Lean_instReprLeanOptions_repr___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_instReprLeanOptions_repr___redArg___closed__2_value),((lean_object*)&l_Lean_instReprLeanOption_repr___redArg___closed__5_value)}};
static const lean_object* l_Lean_instReprLeanOptions_repr___redArg___closed__3 = (const lean_object*)&l_Lean_instReprLeanOptions_repr___redArg___closed__3_value;
static lean_once_cell_t l_Lean_instReprLeanOptions_repr___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instReprLeanOptions_repr___redArg___closed__4;
static const lean_string_object l_Lean_instReprLeanOptions_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "Std.TreeMap.ofList "};
static const lean_object* l_Lean_instReprLeanOptions_repr___redArg___closed__5 = (const lean_object*)&l_Lean_instReprLeanOptions_repr___redArg___closed__5_value;
static const lean_ctor_object l_Lean_instReprLeanOptions_repr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprLeanOptions_repr___redArg___closed__5_value)}};
static const lean_object* l_Lean_instReprLeanOptions_repr___redArg___closed__6 = (const lean_object*)&l_Lean_instReprLeanOptions_repr___redArg___closed__6_value;
LEAN_EXPORT lean_object* l_Lean_instReprLeanOptions_repr___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instReprLeanOptions_repr___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instReprLeanOptions_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instReprLeanOptions_repr___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_repr___at___00Lean_instReprLeanOptions_repr_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_repr___at___00Lean_instReprLeanOptions_repr_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Prod_repr___at___00List_repr___at___00Lean_instReprLeanOptions_repr_spec__1_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Prod_repr___at___00List_repr___at___00Lean_instReprLeanOptions_repr_spec__1_spec__1___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instReprLeanOptions___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instReprLeanOptions_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instReprLeanOptions___closed__0 = (const lean_object*)&l_Lean_instReprLeanOptions___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instReprLeanOptions = (const lean_object*)&l_Lean_instReprLeanOptions___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_instEmptyCollectionLeanOptions;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_LeanOptions_ofArray_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_LeanOptions_ofArray_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LeanOptions_ofArray(lean_object*);
LEAN_EXPORT lean_object* l_Lean_LeanOptions_ofArray___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_LeanOptions_append_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_LeanOptions_append_spec__1_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LeanOptions_append(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_LeanOptions_append_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lean_LeanOptions_append_spec__1(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instAppendLeanOptions___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_LeanOptions_append, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instAppendLeanOptions___closed__0 = (const lean_object*)&l_Lean_instAppendLeanOptions___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instAppendLeanOptions = (const lean_object*)&l_Lean_instAppendLeanOptions___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_LeanOptions_appendArray(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LeanOptions_appendArray___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instHAppendLeanOptionsArrayLeanOption___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_LeanOptions_appendArray___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instHAppendLeanOptionsArrayLeanOption___closed__0 = (const lean_object*)&l_Lean_instHAppendLeanOptionsArrayLeanOption___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instHAppendLeanOptionsArrayLeanOption = (const lean_object*)&l_Lean_instHAppendLeanOptionsArrayLeanOption___closed__0_value;
static const lean_string_object l_Lean_Options_set___at___00Lean_LeanOptions_toOptions_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "trace"};
static const lean_object* l_Lean_Options_set___at___00Lean_LeanOptions_toOptions_spec__0___closed__0 = (const lean_object*)&l_Lean_Options_set___at___00Lean_LeanOptions_toOptions_spec__0___closed__0_value;
static const lean_ctor_object l_Lean_Options_set___at___00Lean_LeanOptions_toOptions_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Options_set___at___00Lean_LeanOptions_toOptions_spec__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(212, 145, 141, 177, 67, 149, 127, 197)}};
static const lean_object* l_Lean_Options_set___at___00Lean_LeanOptions_toOptions_spec__0___closed__1 = (const lean_object*)&l_Lean_Options_set___at___00Lean_LeanOptions_toOptions_spec__0___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00Lean_LeanOptions_toOptions_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_LeanOptions_toOptions_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_struct_o_u8 l_Lean_LeanOptions_toOptions___unboxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_LeanOptions_toOptions(lean_object*);
LEAN_EXPORT lean_object* l_Lean_LeanOptions_toOptions___unboxed___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_LeanOptions_fromOptions_x3f_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_LeanOptions_fromOptions_x3f_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_LeanOptions_fromOptions_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_LeanOptions_fromOptions_x3f_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instFromJsonLeanOptions___lam__0(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instFromJsonLeanOptions___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instFromJsonLeanOptions___lam__0, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Lean_instFromJsonLeanOptionValue___closed__0_value)} };
static const lean_object* l_Lean_instFromJsonLeanOptions___closed__0 = (const lean_object*)&l_Lean_instFromJsonLeanOptions___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instFromJsonLeanOptions = (const lean_object*)&l_Lean_instFromJsonLeanOptions___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_instToJsonLeanOptions___lam__0(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instToJsonLeanOptions___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instToJsonLeanOptions___lam__0, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Lean_instToJsonLeanOptionValue___closed__0_value)} };
static const lean_object* l_Lean_instToJsonLeanOptions___closed__0 = (const lean_object*)&l_Lean_instToJsonLeanOptions___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instToJsonLeanOptions = (const lean_object*)&l_Lean_instToJsonLeanOptions___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_LeanOptionValue_ctorIdx___impl(lean_object* v_x_1_){
_start:
{
lean_object* v___x_2_; 
v___x_2_ = lean_obj_tag_nat(v_x_1_);
return v___x_2_;
}
}
LEAN_EXPORT lean_object* l_Lean_LeanOptionValue_ctorIdx___impl___boxed(lean_object* v_x_3_){
_start:
{
lean_object* v_res_4_; 
v_res_4_ = l_Lean_LeanOptionValue_ctorIdx___impl(v_x_3_);
lean_dec_ref(v_x_3_);
return v_res_4_;
}
}
LEAN_EXPORT lean_object* l_Lean_LeanOptionValue_ctorElim___redArg(lean_object* v_t_5_, lean_object* v_k_6_){
_start:
{
switch(lean_obj_tag(v_t_5_))
{
case 0:
{
lean_object* v_s_7_; lean_object* v___x_8_; 
v_s_7_ = lean_ctor_get(v_t_5_, 0);
lean_inc_ref(v_s_7_);
lean_dec_ref_known(v_t_5_, 1);
v___x_8_ = lean_apply_1(v_k_6_, v_s_7_);
return v___x_8_;
}
case 1:
{
uint8_t v_b_9_; lean_object* v___x_10_; lean_object* v___x_11_; 
v_b_9_ = lean_ctor_get_uint8(v_t_5_, 0);
lean_dec_ref_known(v_t_5_, 0);
v___x_10_ = lean_box(v_b_9_);
v___x_11_ = lean_apply_1(v_k_6_, v___x_10_);
return v___x_11_;
}
default: 
{
lean_object* v_n_12_; lean_object* v___x_13_; 
v_n_12_ = lean_ctor_get(v_t_5_, 0);
lean_inc(v_n_12_);
lean_dec_ref_known(v_t_5_, 1);
v___x_13_ = lean_apply_1(v_k_6_, v_n_12_);
return v___x_13_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_LeanOptionValue_ctorElim(lean_object* v_motive_14_, lean_object* v_ctorIdx_15_, lean_object* v_t_16_, lean_object* v_h_17_, lean_object* v_k_18_){
_start:
{
lean_object* v___x_19_; 
v___x_19_ = l_Lean_LeanOptionValue_ctorElim___redArg(v_t_16_, v_k_18_);
return v___x_19_;
}
}
LEAN_EXPORT lean_object* l_Lean_LeanOptionValue_ctorElim___boxed(lean_object* v_motive_20_, lean_object* v_ctorIdx_21_, lean_object* v_t_22_, lean_object* v_h_23_, lean_object* v_k_24_){
_start:
{
lean_object* v_res_25_; 
v_res_25_ = l_Lean_LeanOptionValue_ctorElim(v_motive_20_, v_ctorIdx_21_, v_t_22_, v_h_23_, v_k_24_);
lean_dec(v_ctorIdx_21_);
return v_res_25_;
}
}
LEAN_EXPORT lean_object* l_Lean_LeanOptionValue_ofString_elim___redArg(lean_object* v_t_26_, lean_object* v_ofString_27_){
_start:
{
lean_object* v___x_28_; 
v___x_28_ = l_Lean_LeanOptionValue_ctorElim___redArg(v_t_26_, v_ofString_27_);
return v___x_28_;
}
}
LEAN_EXPORT lean_object* l_Lean_LeanOptionValue_ofString_elim(lean_object* v_motive_29_, lean_object* v_t_30_, lean_object* v_h_31_, lean_object* v_ofString_32_){
_start:
{
lean_object* v___x_33_; 
v___x_33_ = l_Lean_LeanOptionValue_ctorElim___redArg(v_t_30_, v_ofString_32_);
return v___x_33_;
}
}
LEAN_EXPORT lean_object* l_Lean_LeanOptionValue_ofBool_elim___redArg(lean_object* v_t_34_, lean_object* v_ofBool_35_){
_start:
{
lean_object* v___x_36_; 
v___x_36_ = l_Lean_LeanOptionValue_ctorElim___redArg(v_t_34_, v_ofBool_35_);
return v___x_36_;
}
}
LEAN_EXPORT lean_object* l_Lean_LeanOptionValue_ofBool_elim(lean_object* v_motive_37_, lean_object* v_t_38_, lean_object* v_h_39_, lean_object* v_ofBool_40_){
_start:
{
lean_object* v___x_41_; 
v___x_41_ = l_Lean_LeanOptionValue_ctorElim___redArg(v_t_38_, v_ofBool_40_);
return v___x_41_;
}
}
LEAN_EXPORT lean_object* l_Lean_LeanOptionValue_ofNat_elim___redArg(lean_object* v_t_42_, lean_object* v_ofNat_43_){
_start:
{
lean_object* v___x_44_; 
v___x_44_ = l_Lean_LeanOptionValue_ctorElim___redArg(v_t_42_, v_ofNat_43_);
return v___x_44_;
}
}
LEAN_EXPORT lean_object* l_Lean_LeanOptionValue_ofNat_elim(lean_object* v_motive_45_, lean_object* v_t_46_, lean_object* v_h_47_, lean_object* v_ofNat_48_){
_start:
{
lean_object* v___x_49_; 
v___x_49_ = l_Lean_LeanOptionValue_ctorElim___redArg(v_t_46_, v_ofNat_48_);
return v___x_49_;
}
}
static lean_object* _init_l_Lean_instReprLeanOptionValue_repr___closed__3(void){
_start:
{
lean_object* v___x_61_; lean_object* v___x_62_; 
v___x_61_ = lean_unsigned_to_nat(2u);
v___x_62_ = lean_nat_to_int(v___x_61_);
return v___x_62_;
}
}
static lean_object* _init_l_Lean_instReprLeanOptionValue_repr___closed__4(void){
_start:
{
lean_object* v___x_63_; lean_object* v___x_64_; 
v___x_63_ = lean_unsigned_to_nat(1u);
v___x_64_ = lean_nat_to_int(v___x_63_);
return v___x_64_;
}
}
LEAN_EXPORT lean_object* l_Lean_instReprLeanOptionValue_repr(lean_object* v_x_77_, lean_object* v_prec_78_){
_start:
{
switch(lean_obj_tag(v_x_77_))
{
case 0:
{
lean_object* v_s_79_; lean_object* v___x_81_; uint8_t v_isShared_82_; uint8_t v_isSharedCheck_99_; 
v_s_79_ = lean_ctor_get(v_x_77_, 0);
v_isSharedCheck_99_ = !lean_is_exclusive(v_x_77_);
if (v_isSharedCheck_99_ == 0)
{
v___x_81_ = v_x_77_;
v_isShared_82_ = v_isSharedCheck_99_;
goto v_resetjp_80_;
}
else
{
lean_inc(v_s_79_);
lean_dec(v_x_77_);
v___x_81_ = lean_box(0);
v_isShared_82_ = v_isSharedCheck_99_;
goto v_resetjp_80_;
}
v_resetjp_80_:
{
lean_object* v___y_84_; lean_object* v___x_95_; uint8_t v___x_96_; 
v___x_95_ = lean_unsigned_to_nat(1024u);
v___x_96_ = lean_nat_dec_le(v___x_95_, v_prec_78_);
if (v___x_96_ == 0)
{
lean_object* v___x_97_; 
v___x_97_ = lean_obj_once(&l_Lean_instReprLeanOptionValue_repr___closed__3, &l_Lean_instReprLeanOptionValue_repr___closed__3_once, _init_l_Lean_instReprLeanOptionValue_repr___closed__3);
v___y_84_ = v___x_97_;
goto v___jp_83_;
}
else
{
lean_object* v___x_98_; 
v___x_98_ = lean_obj_once(&l_Lean_instReprLeanOptionValue_repr___closed__4, &l_Lean_instReprLeanOptionValue_repr___closed__4_once, _init_l_Lean_instReprLeanOptionValue_repr___closed__4);
v___y_84_ = v___x_98_;
goto v___jp_83_;
}
v___jp_83_:
{
lean_object* v___x_85_; lean_object* v___x_86_; lean_object* v___x_88_; 
v___x_85_ = ((lean_object*)(l_Lean_instReprLeanOptionValue_repr___closed__2));
v___x_86_ = l_String_quote(v_s_79_);
if (v_isShared_82_ == 0)
{
lean_ctor_set_tag(v___x_81_, 3);
lean_ctor_set(v___x_81_, 0, v___x_86_);
v___x_88_ = v___x_81_;
goto v_reusejp_87_;
}
else
{
lean_object* v_reuseFailAlloc_94_; 
v_reuseFailAlloc_94_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_94_, 0, v___x_86_);
v___x_88_ = v_reuseFailAlloc_94_;
goto v_reusejp_87_;
}
v_reusejp_87_:
{
lean_object* v___x_89_; lean_object* v___x_90_; uint8_t v___x_91_; lean_object* v___x_92_; lean_object* v___x_93_; 
v___x_89_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_89_, 0, v___x_85_);
lean_ctor_set(v___x_89_, 1, v___x_88_);
lean_inc(v___y_84_);
v___x_90_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_90_, 0, v___y_84_);
lean_ctor_set(v___x_90_, 1, v___x_89_);
v___x_91_ = 0;
v___x_92_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_92_, 0, v___x_90_);
lean_ctor_set_uint8(v___x_92_, sizeof(void*)*1, v___x_91_);
v___x_93_ = l_Repr_addAppParen(v___x_92_, v_prec_78_);
return v___x_93_;
}
}
}
}
case 1:
{
uint8_t v_b_100_; lean_object* v___y_102_; lean_object* v___x_110_; uint8_t v___x_111_; 
v_b_100_ = lean_ctor_get_uint8(v_x_77_, 0);
lean_dec_ref_known(v_x_77_, 0);
v___x_110_ = lean_unsigned_to_nat(1024u);
v___x_111_ = lean_nat_dec_le(v___x_110_, v_prec_78_);
if (v___x_111_ == 0)
{
lean_object* v___x_112_; 
v___x_112_ = lean_obj_once(&l_Lean_instReprLeanOptionValue_repr___closed__3, &l_Lean_instReprLeanOptionValue_repr___closed__3_once, _init_l_Lean_instReprLeanOptionValue_repr___closed__3);
v___y_102_ = v___x_112_;
goto v___jp_101_;
}
else
{
lean_object* v___x_113_; 
v___x_113_ = lean_obj_once(&l_Lean_instReprLeanOptionValue_repr___closed__4, &l_Lean_instReprLeanOptionValue_repr___closed__4_once, _init_l_Lean_instReprLeanOptionValue_repr___closed__4);
v___y_102_ = v___x_113_;
goto v___jp_101_;
}
v___jp_101_:
{
lean_object* v___x_103_; lean_object* v___x_104_; lean_object* v___x_105_; lean_object* v___x_106_; uint8_t v___x_107_; lean_object* v___x_108_; lean_object* v___x_109_; 
v___x_103_ = ((lean_object*)(l_Lean_instReprLeanOptionValue_repr___closed__7));
v___x_104_ = l_Bool_repr___redArg(v_b_100_);
v___x_105_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_105_, 0, v___x_103_);
lean_ctor_set(v___x_105_, 1, v___x_104_);
lean_inc(v___y_102_);
v___x_106_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_106_, 0, v___y_102_);
lean_ctor_set(v___x_106_, 1, v___x_105_);
v___x_107_ = 0;
v___x_108_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_108_, 0, v___x_106_);
lean_ctor_set_uint8(v___x_108_, sizeof(void*)*1, v___x_107_);
v___x_109_ = l_Repr_addAppParen(v___x_108_, v_prec_78_);
return v___x_109_;
}
}
default: 
{
lean_object* v_n_114_; lean_object* v___x_116_; uint8_t v_isShared_117_; uint8_t v_isSharedCheck_134_; 
v_n_114_ = lean_ctor_get(v_x_77_, 0);
v_isSharedCheck_134_ = !lean_is_exclusive(v_x_77_);
if (v_isSharedCheck_134_ == 0)
{
v___x_116_ = v_x_77_;
v_isShared_117_ = v_isSharedCheck_134_;
goto v_resetjp_115_;
}
else
{
lean_inc(v_n_114_);
lean_dec(v_x_77_);
v___x_116_ = lean_box(0);
v_isShared_117_ = v_isSharedCheck_134_;
goto v_resetjp_115_;
}
v_resetjp_115_:
{
lean_object* v___y_119_; lean_object* v___x_130_; uint8_t v___x_131_; 
v___x_130_ = lean_unsigned_to_nat(1024u);
v___x_131_ = lean_nat_dec_le(v___x_130_, v_prec_78_);
if (v___x_131_ == 0)
{
lean_object* v___x_132_; 
v___x_132_ = lean_obj_once(&l_Lean_instReprLeanOptionValue_repr___closed__3, &l_Lean_instReprLeanOptionValue_repr___closed__3_once, _init_l_Lean_instReprLeanOptionValue_repr___closed__3);
v___y_119_ = v___x_132_;
goto v___jp_118_;
}
else
{
lean_object* v___x_133_; 
v___x_133_ = lean_obj_once(&l_Lean_instReprLeanOptionValue_repr___closed__4, &l_Lean_instReprLeanOptionValue_repr___closed__4_once, _init_l_Lean_instReprLeanOptionValue_repr___closed__4);
v___y_119_ = v___x_133_;
goto v___jp_118_;
}
v___jp_118_:
{
lean_object* v___x_120_; lean_object* v___x_121_; lean_object* v___x_123_; 
v___x_120_ = ((lean_object*)(l_Lean_instReprLeanOptionValue_repr___closed__10));
v___x_121_ = l_Nat_reprFast(v_n_114_);
if (v_isShared_117_ == 0)
{
lean_ctor_set_tag(v___x_116_, 3);
lean_ctor_set(v___x_116_, 0, v___x_121_);
v___x_123_ = v___x_116_;
goto v_reusejp_122_;
}
else
{
lean_object* v_reuseFailAlloc_129_; 
v_reuseFailAlloc_129_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_129_, 0, v___x_121_);
v___x_123_ = v_reuseFailAlloc_129_;
goto v_reusejp_122_;
}
v_reusejp_122_:
{
lean_object* v___x_124_; lean_object* v___x_125_; uint8_t v___x_126_; lean_object* v___x_127_; lean_object* v___x_128_; 
v___x_124_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_124_, 0, v___x_120_);
lean_ctor_set(v___x_124_, 1, v___x_123_);
lean_inc(v___y_119_);
v___x_125_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_125_, 0, v___y_119_);
lean_ctor_set(v___x_125_, 1, v___x_124_);
v___x_126_ = 0;
v___x_127_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_127_, 0, v___x_125_);
lean_ctor_set_uint8(v___x_127_, sizeof(void*)*1, v___x_126_);
v___x_128_ = l_Repr_addAppParen(v___x_127_, v_prec_78_);
return v___x_128_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instReprLeanOptionValue_repr___boxed(lean_object* v_x_135_, lean_object* v_prec_136_){
_start:
{
lean_object* v_res_137_; 
v_res_137_ = l_Lean_instReprLeanOptionValue_repr(v_x_135_, v_prec_136_);
lean_dec(v_prec_136_);
return v_res_137_;
}
}
LEAN_EXPORT lean_object* l_Lean_LeanOptionValue_ofDataValue_x3f(lean_object* v_x_140_){
_start:
{
switch(lean_obj_tag(v_x_140_))
{
case 0:
{
lean_object* v_v_141_; lean_object* v___x_143_; uint8_t v_isShared_144_; uint8_t v_isSharedCheck_149_; 
v_v_141_ = lean_ctor_get(v_x_140_, 0);
v_isSharedCheck_149_ = !lean_is_exclusive(v_x_140_);
if (v_isSharedCheck_149_ == 0)
{
v___x_143_ = v_x_140_;
v_isShared_144_ = v_isSharedCheck_149_;
goto v_resetjp_142_;
}
else
{
lean_inc(v_v_141_);
lean_dec(v_x_140_);
v___x_143_ = lean_box(0);
v_isShared_144_ = v_isSharedCheck_149_;
goto v_resetjp_142_;
}
v_resetjp_142_:
{
lean_object* v___x_146_; 
if (v_isShared_144_ == 0)
{
v___x_146_ = v___x_143_;
goto v_reusejp_145_;
}
else
{
lean_object* v_reuseFailAlloc_148_; 
v_reuseFailAlloc_148_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_148_, 0, v_v_141_);
v___x_146_ = v_reuseFailAlloc_148_;
goto v_reusejp_145_;
}
v_reusejp_145_:
{
lean_object* v___x_147_; 
v___x_147_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_147_, 0, v___x_146_);
return v___x_147_;
}
}
}
case 1:
{
uint8_t v_v_150_; lean_object* v___x_152_; uint8_t v_isShared_153_; uint8_t v_isSharedCheck_158_; 
v_v_150_ = lean_ctor_get_uint8(v_x_140_, 0);
v_isSharedCheck_158_ = !lean_is_exclusive(v_x_140_);
if (v_isSharedCheck_158_ == 0)
{
v___x_152_ = v_x_140_;
v_isShared_153_ = v_isSharedCheck_158_;
goto v_resetjp_151_;
}
else
{
lean_dec(v_x_140_);
v___x_152_ = lean_box(0);
v_isShared_153_ = v_isSharedCheck_158_;
goto v_resetjp_151_;
}
v_resetjp_151_:
{
lean_object* v___x_155_; 
if (v_isShared_153_ == 0)
{
v___x_155_ = v___x_152_;
goto v_reusejp_154_;
}
else
{
lean_object* v_reuseFailAlloc_157_; 
v_reuseFailAlloc_157_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v_reuseFailAlloc_157_, 0, v_v_150_);
v___x_155_ = v_reuseFailAlloc_157_;
goto v_reusejp_154_;
}
v_reusejp_154_:
{
lean_object* v___x_156_; 
v___x_156_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_156_, 0, v___x_155_);
return v___x_156_;
}
}
}
case 3:
{
lean_object* v_v_159_; lean_object* v___x_161_; uint8_t v_isShared_162_; uint8_t v_isSharedCheck_167_; 
v_v_159_ = lean_ctor_get(v_x_140_, 0);
v_isSharedCheck_167_ = !lean_is_exclusive(v_x_140_);
if (v_isSharedCheck_167_ == 0)
{
v___x_161_ = v_x_140_;
v_isShared_162_ = v_isSharedCheck_167_;
goto v_resetjp_160_;
}
else
{
lean_inc(v_v_159_);
lean_dec(v_x_140_);
v___x_161_ = lean_box(0);
v_isShared_162_ = v_isSharedCheck_167_;
goto v_resetjp_160_;
}
v_resetjp_160_:
{
lean_object* v___x_164_; 
if (v_isShared_162_ == 0)
{
lean_ctor_set_tag(v___x_161_, 2);
v___x_164_ = v___x_161_;
goto v_reusejp_163_;
}
else
{
lean_object* v_reuseFailAlloc_166_; 
v_reuseFailAlloc_166_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_166_, 0, v_v_159_);
v___x_164_ = v_reuseFailAlloc_166_;
goto v_reusejp_163_;
}
v_reusejp_163_:
{
lean_object* v___x_165_; 
v___x_165_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_165_, 0, v___x_164_);
return v___x_165_;
}
}
}
default: 
{
lean_object* v___x_168_; 
lean_dec_ref(v_x_140_);
v___x_168_ = lean_box(0);
return v___x_168_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_LeanOptionValue_toDataValue(lean_object* v_x_169_){
_start:
{
switch(lean_obj_tag(v_x_169_))
{
case 0:
{
lean_object* v_s_170_; lean_object* v___x_172_; uint8_t v_isShared_173_; uint8_t v_isSharedCheck_177_; 
v_s_170_ = lean_ctor_get(v_x_169_, 0);
v_isSharedCheck_177_ = !lean_is_exclusive(v_x_169_);
if (v_isSharedCheck_177_ == 0)
{
v___x_172_ = v_x_169_;
v_isShared_173_ = v_isSharedCheck_177_;
goto v_resetjp_171_;
}
else
{
lean_inc(v_s_170_);
lean_dec(v_x_169_);
v___x_172_ = lean_box(0);
v_isShared_173_ = v_isSharedCheck_177_;
goto v_resetjp_171_;
}
v_resetjp_171_:
{
lean_object* v___x_175_; 
if (v_isShared_173_ == 0)
{
v___x_175_ = v___x_172_;
goto v_reusejp_174_;
}
else
{
lean_object* v_reuseFailAlloc_176_; 
v_reuseFailAlloc_176_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_176_, 0, v_s_170_);
v___x_175_ = v_reuseFailAlloc_176_;
goto v_reusejp_174_;
}
v_reusejp_174_:
{
return v___x_175_;
}
}
}
case 1:
{
uint8_t v_b_178_; lean_object* v___x_180_; uint8_t v_isShared_181_; uint8_t v_isSharedCheck_185_; 
v_b_178_ = lean_ctor_get_uint8(v_x_169_, 0);
v_isSharedCheck_185_ = !lean_is_exclusive(v_x_169_);
if (v_isSharedCheck_185_ == 0)
{
v___x_180_ = v_x_169_;
v_isShared_181_ = v_isSharedCheck_185_;
goto v_resetjp_179_;
}
else
{
lean_dec(v_x_169_);
v___x_180_ = lean_box(0);
v_isShared_181_ = v_isSharedCheck_185_;
goto v_resetjp_179_;
}
v_resetjp_179_:
{
lean_object* v___x_183_; 
if (v_isShared_181_ == 0)
{
v___x_183_ = v___x_180_;
goto v_reusejp_182_;
}
else
{
lean_object* v_reuseFailAlloc_184_; 
v_reuseFailAlloc_184_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v_reuseFailAlloc_184_, 0, v_b_178_);
v___x_183_ = v_reuseFailAlloc_184_;
goto v_reusejp_182_;
}
v_reusejp_182_:
{
return v___x_183_;
}
}
}
default: 
{
lean_object* v_n_186_; lean_object* v___x_188_; uint8_t v_isShared_189_; uint8_t v_isSharedCheck_193_; 
v_n_186_ = lean_ctor_get(v_x_169_, 0);
v_isSharedCheck_193_ = !lean_is_exclusive(v_x_169_);
if (v_isSharedCheck_193_ == 0)
{
v___x_188_ = v_x_169_;
v_isShared_189_ = v_isSharedCheck_193_;
goto v_resetjp_187_;
}
else
{
lean_inc(v_n_186_);
lean_dec(v_x_169_);
v___x_188_ = lean_box(0);
v_isShared_189_ = v_isSharedCheck_193_;
goto v_resetjp_187_;
}
v_resetjp_187_:
{
lean_object* v___x_191_; 
if (v_isShared_189_ == 0)
{
lean_ctor_set_tag(v___x_188_, 3);
v___x_191_ = v___x_188_;
goto v_reusejp_190_;
}
else
{
lean_object* v_reuseFailAlloc_192_; 
v_reuseFailAlloc_192_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_192_, 0, v_n_186_);
v___x_191_ = v_reuseFailAlloc_192_;
goto v_reusejp_190_;
}
v_reusejp_190_:
{
return v___x_191_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instCoeStringLeanOptionValue___lam__0(lean_object* v_s_200_){
_start:
{
lean_object* v___x_201_; 
v___x_201_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_201_, 0, v_s_200_);
return v___x_201_;
}
}
LEAN_EXPORT lean_object* l_Lean_instCoeBoolLeanOptionValue___lam__0(uint8_t v_b_204_){
_start:
{
lean_object* v___x_205_; 
v___x_205_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_205_, 0, v_b_204_);
return v___x_205_;
}
}
LEAN_EXPORT lean_object* l_Lean_instCoeBoolLeanOptionValue___lam__0___boxed(lean_object* v_b_206_){
_start:
{
uint8_t v_b_boxed_207_; lean_object* v_res_208_; 
v_b_boxed_207_ = lean_unbox(v_b_206_);
v_res_208_ = l_Lean_instCoeBoolLeanOptionValue___lam__0(v_b_boxed_207_);
return v_res_208_;
}
}
LEAN_EXPORT lean_object* l_Lean_instCoeNatLeanOptionValue___lam__0(lean_object* v_n_211_){
_start:
{
lean_object* v___x_212_; 
v___x_212_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_212_, 0, v_n_211_);
return v___x_212_;
}
}
LEAN_EXPORT lean_object* l_Lean_instOfNatLeanOptionValue(lean_object* v_n_215_){
_start:
{
lean_object* v___x_216_; 
v___x_216_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_216_, 0, v_n_215_);
return v___x_216_;
}
}
static lean_object* _init_l_Lean_instFromJsonLeanOptionValue___lam__0___closed__2(void){
_start:
{
lean_object* v_natZero_220_; lean_object* v_intZero_221_; 
v_natZero_220_ = lean_unsigned_to_nat(0u);
v_intZero_221_ = lean_nat_to_int(v_natZero_220_);
return v_intZero_221_;
}
}
LEAN_EXPORT lean_object* l_Lean_instFromJsonLeanOptionValue___lam__0(lean_object* v_x_222_){
_start:
{
switch(lean_obj_tag(v_x_222_))
{
case 3:
{
lean_object* v_s_225_; lean_object* v___x_227_; uint8_t v_isShared_228_; uint8_t v_isSharedCheck_233_; 
v_s_225_ = lean_ctor_get(v_x_222_, 0);
v_isSharedCheck_233_ = !lean_is_exclusive(v_x_222_);
if (v_isSharedCheck_233_ == 0)
{
v___x_227_ = v_x_222_;
v_isShared_228_ = v_isSharedCheck_233_;
goto v_resetjp_226_;
}
else
{
lean_inc(v_s_225_);
lean_dec(v_x_222_);
v___x_227_ = lean_box(0);
v_isShared_228_ = v_isSharedCheck_233_;
goto v_resetjp_226_;
}
v_resetjp_226_:
{
lean_object* v___x_230_; 
if (v_isShared_228_ == 0)
{
lean_ctor_set_tag(v___x_227_, 0);
v___x_230_ = v___x_227_;
goto v_reusejp_229_;
}
else
{
lean_object* v_reuseFailAlloc_232_; 
v_reuseFailAlloc_232_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_232_, 0, v_s_225_);
v___x_230_ = v_reuseFailAlloc_232_;
goto v_reusejp_229_;
}
v_reusejp_229_:
{
lean_object* v___x_231_; 
v___x_231_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_231_, 0, v___x_230_);
return v___x_231_;
}
}
}
case 1:
{
uint8_t v_b_234_; lean_object* v___x_236_; uint8_t v_isShared_237_; uint8_t v_isSharedCheck_242_; 
v_b_234_ = lean_ctor_get_uint8(v_x_222_, 0);
v_isSharedCheck_242_ = !lean_is_exclusive(v_x_222_);
if (v_isSharedCheck_242_ == 0)
{
v___x_236_ = v_x_222_;
v_isShared_237_ = v_isSharedCheck_242_;
goto v_resetjp_235_;
}
else
{
lean_dec(v_x_222_);
v___x_236_ = lean_box(0);
v_isShared_237_ = v_isSharedCheck_242_;
goto v_resetjp_235_;
}
v_resetjp_235_:
{
lean_object* v___x_239_; 
if (v_isShared_237_ == 0)
{
v___x_239_ = v___x_236_;
goto v_reusejp_238_;
}
else
{
lean_object* v_reuseFailAlloc_241_; 
v_reuseFailAlloc_241_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v_reuseFailAlloc_241_, 0, v_b_234_);
v___x_239_ = v_reuseFailAlloc_241_;
goto v_reusejp_238_;
}
v_reusejp_238_:
{
lean_object* v___x_240_; 
v___x_240_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_240_, 0, v___x_239_);
return v___x_240_;
}
}
}
case 2:
{
lean_object* v_n_243_; lean_object* v___x_245_; uint8_t v_isShared_246_; uint8_t v_isSharedCheck_258_; 
v_n_243_ = lean_ctor_get(v_x_222_, 0);
v_isSharedCheck_258_ = !lean_is_exclusive(v_x_222_);
if (v_isSharedCheck_258_ == 0)
{
v___x_245_ = v_x_222_;
v_isShared_246_ = v_isSharedCheck_258_;
goto v_resetjp_244_;
}
else
{
lean_inc(v_n_243_);
lean_dec(v_x_222_);
v___x_245_ = lean_box(0);
v_isShared_246_ = v_isSharedCheck_258_;
goto v_resetjp_244_;
}
v_resetjp_244_:
{
lean_object* v_mantissa_247_; lean_object* v_exponent_248_; lean_object* v_natZero_249_; lean_object* v_intZero_250_; uint8_t v_isNeg_251_; 
v_mantissa_247_ = lean_ctor_get(v_n_243_, 0);
lean_inc(v_mantissa_247_);
v_exponent_248_ = lean_ctor_get(v_n_243_, 1);
lean_inc(v_exponent_248_);
lean_dec_ref(v_n_243_);
v_natZero_249_ = lean_unsigned_to_nat(0u);
v_intZero_250_ = lean_obj_once(&l_Lean_instFromJsonLeanOptionValue___lam__0___closed__2, &l_Lean_instFromJsonLeanOptionValue___lam__0___closed__2_once, _init_l_Lean_instFromJsonLeanOptionValue___lam__0___closed__2);
v_isNeg_251_ = lean_int_dec_lt(v_mantissa_247_, v_intZero_250_);
if (v_isNeg_251_ == 0)
{
uint8_t v___x_252_; 
v___x_252_ = lean_nat_dec_eq(v_exponent_248_, v_natZero_249_);
lean_dec(v_exponent_248_);
if (v___x_252_ == 0)
{
lean_dec(v_mantissa_247_);
lean_del_object(v___x_245_);
goto v___jp_223_;
}
else
{
lean_object* v_a_253_; lean_object* v___x_255_; 
v_a_253_ = lean_nat_abs(v_mantissa_247_);
lean_dec(v_mantissa_247_);
if (v_isShared_246_ == 0)
{
lean_ctor_set(v___x_245_, 0, v_a_253_);
v___x_255_ = v___x_245_;
goto v_reusejp_254_;
}
else
{
lean_object* v_reuseFailAlloc_257_; 
v_reuseFailAlloc_257_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_257_, 0, v_a_253_);
v___x_255_ = v_reuseFailAlloc_257_;
goto v_reusejp_254_;
}
v_reusejp_254_:
{
lean_object* v___x_256_; 
v___x_256_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_256_, 0, v___x_255_);
return v___x_256_;
}
}
}
else
{
lean_dec(v_exponent_248_);
lean_dec(v_mantissa_247_);
lean_del_object(v___x_245_);
goto v___jp_223_;
}
}
}
default: 
{
lean_dec(v_x_222_);
goto v___jp_223_;
}
}
v___jp_223_:
{
lean_object* v___x_224_; 
v___x_224_ = ((lean_object*)(l_Lean_instFromJsonLeanOptionValue___lam__0___closed__1));
return v___x_224_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_instToJsonLeanOptionValue___lam__0(lean_object* v_x_261_){
_start:
{
switch(lean_obj_tag(v_x_261_))
{
case 0:
{
lean_object* v_s_262_; lean_object* v___x_264_; uint8_t v_isShared_265_; uint8_t v_isSharedCheck_269_; 
v_s_262_ = lean_ctor_get(v_x_261_, 0);
v_isSharedCheck_269_ = !lean_is_exclusive(v_x_261_);
if (v_isSharedCheck_269_ == 0)
{
v___x_264_ = v_x_261_;
v_isShared_265_ = v_isSharedCheck_269_;
goto v_resetjp_263_;
}
else
{
lean_inc(v_s_262_);
lean_dec(v_x_261_);
v___x_264_ = lean_box(0);
v_isShared_265_ = v_isSharedCheck_269_;
goto v_resetjp_263_;
}
v_resetjp_263_:
{
lean_object* v___x_267_; 
if (v_isShared_265_ == 0)
{
lean_ctor_set_tag(v___x_264_, 3);
v___x_267_ = v___x_264_;
goto v_reusejp_266_;
}
else
{
lean_object* v_reuseFailAlloc_268_; 
v_reuseFailAlloc_268_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_268_, 0, v_s_262_);
v___x_267_ = v_reuseFailAlloc_268_;
goto v_reusejp_266_;
}
v_reusejp_266_:
{
return v___x_267_;
}
}
}
case 1:
{
uint8_t v_b_270_; lean_object* v___x_272_; uint8_t v_isShared_273_; uint8_t v_isSharedCheck_277_; 
v_b_270_ = lean_ctor_get_uint8(v_x_261_, 0);
v_isSharedCheck_277_ = !lean_is_exclusive(v_x_261_);
if (v_isSharedCheck_277_ == 0)
{
v___x_272_ = v_x_261_;
v_isShared_273_ = v_isSharedCheck_277_;
goto v_resetjp_271_;
}
else
{
lean_dec(v_x_261_);
v___x_272_ = lean_box(0);
v_isShared_273_ = v_isSharedCheck_277_;
goto v_resetjp_271_;
}
v_resetjp_271_:
{
lean_object* v___x_275_; 
if (v_isShared_273_ == 0)
{
v___x_275_ = v___x_272_;
goto v_reusejp_274_;
}
else
{
lean_object* v_reuseFailAlloc_276_; 
v_reuseFailAlloc_276_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v_reuseFailAlloc_276_, 0, v_b_270_);
v___x_275_ = v_reuseFailAlloc_276_;
goto v_reusejp_274_;
}
v_reusejp_274_:
{
return v___x_275_;
}
}
}
default: 
{
lean_object* v_n_278_; lean_object* v___x_280_; uint8_t v_isShared_281_; uint8_t v_isSharedCheck_286_; 
v_n_278_ = lean_ctor_get(v_x_261_, 0);
v_isSharedCheck_286_ = !lean_is_exclusive(v_x_261_);
if (v_isSharedCheck_286_ == 0)
{
v___x_280_ = v_x_261_;
v_isShared_281_ = v_isSharedCheck_286_;
goto v_resetjp_279_;
}
else
{
lean_inc(v_n_278_);
lean_dec(v_x_261_);
v___x_280_ = lean_box(0);
v_isShared_281_ = v_isSharedCheck_286_;
goto v_resetjp_279_;
}
v_resetjp_279_:
{
lean_object* v___x_282_; lean_object* v___x_284_; 
v___x_282_ = l_Lean_JsonNumber_fromNat(v_n_278_);
if (v_isShared_281_ == 0)
{
lean_ctor_set(v___x_280_, 0, v___x_282_);
v___x_284_ = v___x_280_;
goto v_reusejp_283_;
}
else
{
lean_object* v_reuseFailAlloc_285_; 
v_reuseFailAlloc_285_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_285_, 0, v___x_282_);
v___x_284_ = v_reuseFailAlloc_285_;
goto v_reusejp_283_;
}
v_reusejp_283_:
{
return v___x_284_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_LeanOptionValue_asCliFlagValue(lean_object* v_x_292_){
_start:
{
switch(lean_obj_tag(v_x_292_))
{
case 0:
{
lean_object* v_s_293_; lean_object* v___x_294_; lean_object* v___x_295_; lean_object* v___x_296_; 
v_s_293_ = lean_ctor_get(v_x_292_, 0);
lean_inc_ref(v_s_293_);
lean_dec_ref_known(v_x_292_, 1);
v___x_294_ = ((lean_object*)(l_Lean_LeanOptionValue_asCliFlagValue___closed__0));
v___x_295_ = lean_string_append(v___x_294_, v_s_293_);
lean_dec_ref(v_s_293_);
v___x_296_ = lean_string_append(v___x_295_, v___x_294_);
return v___x_296_;
}
case 1:
{
uint8_t v_b_297_; 
v_b_297_ = lean_ctor_get_uint8(v_x_292_, 0);
lean_dec_ref_known(v_x_292_, 0);
if (v_b_297_ == 0)
{
lean_object* v___x_298_; 
v___x_298_ = ((lean_object*)(l_Lean_LeanOptionValue_asCliFlagValue___closed__1));
return v___x_298_;
}
else
{
lean_object* v___x_299_; 
v___x_299_ = ((lean_object*)(l_Lean_LeanOptionValue_asCliFlagValue___closed__2));
return v___x_299_;
}
}
default: 
{
lean_object* v_n_300_; lean_object* v___x_301_; 
v_n_300_ = lean_ctor_get(v_x_292_, 0);
lean_inc(v_n_300_);
lean_dec_ref_known(v_x_292_, 1);
v___x_301_ = l_Nat_reprFast(v_n_300_);
return v___x_301_;
}
}
}
}
LEAN_EXPORT lean_object* l_Nat_cast___at___00Lean_instReprLeanOption_repr_spec__0(lean_object* v_a_307_){
_start:
{
lean_object* v___x_308_; 
v___x_308_ = lean_nat_to_int(v_a_307_);
return v___x_308_;
}
}
static lean_object* _init_l_Lean_instReprLeanOption_repr___redArg___closed__7(void){
_start:
{
lean_object* v___x_322_; lean_object* v___x_323_; 
v___x_322_ = lean_unsigned_to_nat(8u);
v___x_323_ = lean_nat_to_int(v___x_322_);
return v___x_323_;
}
}
static lean_object* _init_l_Lean_instReprLeanOption_repr___redArg___closed__12(void){
_start:
{
lean_object* v___x_330_; lean_object* v___x_331_; 
v___x_330_ = lean_unsigned_to_nat(9u);
v___x_331_ = lean_nat_to_int(v___x_330_);
return v___x_331_;
}
}
static lean_object* _init_l_Lean_instReprLeanOption_repr___redArg___closed__14(void){
_start:
{
lean_object* v___x_333_; lean_object* v___x_334_; 
v___x_333_ = ((lean_object*)(l_Lean_instReprLeanOption_repr___redArg___closed__0));
v___x_334_ = lean_string_length(v___x_333_);
return v___x_334_;
}
}
static lean_object* _init_l_Lean_instReprLeanOption_repr___redArg___closed__15(void){
_start:
{
lean_object* v___x_335_; lean_object* v___x_336_; 
v___x_335_ = lean_obj_once(&l_Lean_instReprLeanOption_repr___redArg___closed__14, &l_Lean_instReprLeanOption_repr___redArg___closed__14_once, _init_l_Lean_instReprLeanOption_repr___redArg___closed__14);
v___x_336_ = lean_nat_to_int(v___x_335_);
return v___x_336_;
}
}
LEAN_EXPORT lean_object* l_Lean_instReprLeanOption_repr___redArg(lean_object* v_x_341_){
_start:
{
lean_object* v_name_342_; lean_object* v_value_343_; lean_object* v___x_345_; uint8_t v_isShared_346_; uint8_t v_isSharedCheck_377_; 
v_name_342_ = lean_ctor_get(v_x_341_, 0);
v_value_343_ = lean_ctor_get(v_x_341_, 1);
v_isSharedCheck_377_ = !lean_is_exclusive(v_x_341_);
if (v_isSharedCheck_377_ == 0)
{
v___x_345_ = v_x_341_;
v_isShared_346_ = v_isSharedCheck_377_;
goto v_resetjp_344_;
}
else
{
lean_inc(v_value_343_);
lean_inc(v_name_342_);
lean_dec(v_x_341_);
v___x_345_ = lean_box(0);
v_isShared_346_ = v_isSharedCheck_377_;
goto v_resetjp_344_;
}
v_resetjp_344_:
{
lean_object* v___x_347_; lean_object* v___x_348_; lean_object* v___x_349_; lean_object* v___x_350_; lean_object* v___x_351_; lean_object* v___x_353_; 
v___x_347_ = ((lean_object*)(l_Lean_instReprLeanOption_repr___redArg___closed__5));
v___x_348_ = ((lean_object*)(l_Lean_instReprLeanOption_repr___redArg___closed__6));
v___x_349_ = lean_obj_once(&l_Lean_instReprLeanOption_repr___redArg___closed__7, &l_Lean_instReprLeanOption_repr___redArg___closed__7_once, _init_l_Lean_instReprLeanOption_repr___redArg___closed__7);
v___x_350_ = lean_unsigned_to_nat(0u);
v___x_351_ = l_Lean_Name_reprPrec(v_name_342_, v___x_350_);
if (v_isShared_346_ == 0)
{
lean_ctor_set_tag(v___x_345_, 4);
lean_ctor_set(v___x_345_, 1, v___x_351_);
lean_ctor_set(v___x_345_, 0, v___x_349_);
v___x_353_ = v___x_345_;
goto v_reusejp_352_;
}
else
{
lean_object* v_reuseFailAlloc_376_; 
v_reuseFailAlloc_376_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v_reuseFailAlloc_376_, 0, v___x_349_);
lean_ctor_set(v_reuseFailAlloc_376_, 1, v___x_351_);
v___x_353_ = v_reuseFailAlloc_376_;
goto v_reusejp_352_;
}
v_reusejp_352_:
{
uint8_t v___x_354_; lean_object* v___x_355_; lean_object* v___x_356_; lean_object* v___x_357_; lean_object* v___x_358_; lean_object* v___x_359_; lean_object* v___x_360_; lean_object* v___x_361_; lean_object* v___x_362_; lean_object* v___x_363_; lean_object* v___x_364_; lean_object* v___x_365_; lean_object* v___x_366_; lean_object* v___x_367_; lean_object* v___x_368_; lean_object* v___x_369_; lean_object* v___x_370_; lean_object* v___x_371_; lean_object* v___x_372_; lean_object* v___x_373_; lean_object* v___x_374_; lean_object* v___x_375_; 
v___x_354_ = 0;
v___x_355_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_355_, 0, v___x_353_);
lean_ctor_set_uint8(v___x_355_, sizeof(void*)*1, v___x_354_);
v___x_356_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_356_, 0, v___x_348_);
lean_ctor_set(v___x_356_, 1, v___x_355_);
v___x_357_ = ((lean_object*)(l_Lean_instReprLeanOption_repr___redArg___closed__9));
v___x_358_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_358_, 0, v___x_356_);
lean_ctor_set(v___x_358_, 1, v___x_357_);
v___x_359_ = lean_box(1);
v___x_360_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_360_, 0, v___x_358_);
lean_ctor_set(v___x_360_, 1, v___x_359_);
v___x_361_ = ((lean_object*)(l_Lean_instReprLeanOption_repr___redArg___closed__11));
v___x_362_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_362_, 0, v___x_360_);
lean_ctor_set(v___x_362_, 1, v___x_361_);
v___x_363_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_363_, 0, v___x_362_);
lean_ctor_set(v___x_363_, 1, v___x_347_);
v___x_364_ = lean_obj_once(&l_Lean_instReprLeanOption_repr___redArg___closed__12, &l_Lean_instReprLeanOption_repr___redArg___closed__12_once, _init_l_Lean_instReprLeanOption_repr___redArg___closed__12);
v___x_365_ = l_Lean_instReprLeanOptionValue_repr(v_value_343_, v___x_350_);
v___x_366_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_366_, 0, v___x_364_);
lean_ctor_set(v___x_366_, 1, v___x_365_);
v___x_367_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_367_, 0, v___x_366_);
lean_ctor_set_uint8(v___x_367_, sizeof(void*)*1, v___x_354_);
v___x_368_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_368_, 0, v___x_363_);
lean_ctor_set(v___x_368_, 1, v___x_367_);
v___x_369_ = lean_obj_once(&l_Lean_instReprLeanOption_repr___redArg___closed__15, &l_Lean_instReprLeanOption_repr___redArg___closed__15_once, _init_l_Lean_instReprLeanOption_repr___redArg___closed__15);
v___x_370_ = ((lean_object*)(l_Lean_instReprLeanOption_repr___redArg___closed__16));
v___x_371_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_371_, 0, v___x_370_);
lean_ctor_set(v___x_371_, 1, v___x_368_);
v___x_372_ = ((lean_object*)(l_Lean_instReprLeanOption_repr___redArg___closed__17));
v___x_373_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_373_, 0, v___x_371_);
lean_ctor_set(v___x_373_, 1, v___x_372_);
v___x_374_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_374_, 0, v___x_369_);
lean_ctor_set(v___x_374_, 1, v___x_373_);
v___x_375_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_375_, 0, v___x_374_);
lean_ctor_set_uint8(v___x_375_, sizeof(void*)*1, v___x_354_);
return v___x_375_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instReprLeanOption_repr(lean_object* v_x_378_, lean_object* v_prec_379_){
_start:
{
lean_object* v___x_380_; 
v___x_380_ = l_Lean_instReprLeanOption_repr___redArg(v_x_378_);
return v___x_380_;
}
}
LEAN_EXPORT lean_object* l_Lean_instReprLeanOption_repr___boxed(lean_object* v_x_381_, lean_object* v_prec_382_){
_start:
{
lean_object* v_res_383_; 
v_res_383_ = l_Lean_instReprLeanOption_repr(v_x_381_, v_prec_382_);
lean_dec(v_prec_382_);
return v_res_383_;
}
}
LEAN_EXPORT lean_object* l_Lean_LeanOption_asCliArg(lean_object* v_o_388_){
_start:
{
lean_object* v_name_389_; lean_object* v_value_390_; lean_object* v___x_391_; uint8_t v___x_392_; lean_object* v___x_393_; lean_object* v___x_394_; lean_object* v___x_395_; lean_object* v___x_396_; lean_object* v___x_397_; lean_object* v___x_398_; 
v_name_389_ = lean_ctor_get(v_o_388_, 0);
lean_inc(v_name_389_);
v_value_390_ = lean_ctor_get(v_o_388_, 1);
lean_inc_ref(v_value_390_);
lean_dec_ref(v_o_388_);
v___x_391_ = ((lean_object*)(l_Lean_LeanOption_asCliArg___closed__0));
v___x_392_ = 1;
v___x_393_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_389_, v___x_392_);
v___x_394_ = lean_string_append(v___x_391_, v___x_393_);
lean_dec_ref(v___x_393_);
v___x_395_ = ((lean_object*)(l_Lean_LeanOption_asCliArg___closed__1));
v___x_396_ = lean_string_append(v___x_394_, v___x_395_);
v___x_397_ = l_Lean_LeanOptionValue_asCliFlagValue(v_value_390_);
v___x_398_ = lean_string_append(v___x_396_, v___x_397_);
lean_dec_ref(v___x_397_);
return v___x_398_;
}
}
static lean_object* _init_l_Lean_instInhabitedLeanOptions_default(void){
_start:
{
lean_object* v___x_399_; 
v___x_399_ = lean_box(1);
return v___x_399_;
}
}
static lean_object* _init_l_Lean_instInhabitedLeanOptions(void){
_start:
{
lean_object* v___x_400_; 
v___x_400_ = lean_box(1);
return v___x_400_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Prod_repr___at___00List_repr___at___00Lean_instReprLeanOptions_repr_spec__1_spec__1_spec__2_spec__3(lean_object* v_x_401_, lean_object* v_x_402_, lean_object* v_x_403_){
_start:
{
if (lean_obj_tag(v_x_403_) == 0)
{
lean_dec(v_x_401_);
return v_x_402_;
}
else
{
lean_object* v_head_404_; lean_object* v_tail_405_; lean_object* v___x_407_; uint8_t v_isShared_408_; uint8_t v_isSharedCheck_414_; 
v_head_404_ = lean_ctor_get(v_x_403_, 0);
v_tail_405_ = lean_ctor_get(v_x_403_, 1);
v_isSharedCheck_414_ = !lean_is_exclusive(v_x_403_);
if (v_isSharedCheck_414_ == 0)
{
v___x_407_ = v_x_403_;
v_isShared_408_ = v_isSharedCheck_414_;
goto v_resetjp_406_;
}
else
{
lean_inc(v_tail_405_);
lean_inc(v_head_404_);
lean_dec(v_x_403_);
v___x_407_ = lean_box(0);
v_isShared_408_ = v_isSharedCheck_414_;
goto v_resetjp_406_;
}
v_resetjp_406_:
{
lean_object* v___x_410_; 
lean_inc(v_x_401_);
if (v_isShared_408_ == 0)
{
lean_ctor_set_tag(v___x_407_, 5);
lean_ctor_set(v___x_407_, 1, v_x_401_);
lean_ctor_set(v___x_407_, 0, v_x_402_);
v___x_410_ = v___x_407_;
goto v_reusejp_409_;
}
else
{
lean_object* v_reuseFailAlloc_413_; 
v_reuseFailAlloc_413_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_413_, 0, v_x_402_);
lean_ctor_set(v_reuseFailAlloc_413_, 1, v_x_401_);
v___x_410_ = v_reuseFailAlloc_413_;
goto v_reusejp_409_;
}
v_reusejp_409_:
{
lean_object* v___x_411_; 
v___x_411_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_411_, 0, v___x_410_);
lean_ctor_set(v___x_411_, 1, v_head_404_);
v_x_402_ = v___x_411_;
v_x_403_ = v_tail_405_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Prod_repr___at___00List_repr___at___00Lean_instReprLeanOptions_repr_spec__1_spec__1_spec__2(lean_object* v_x_415_, lean_object* v_x_416_){
_start:
{
if (lean_obj_tag(v_x_415_) == 0)
{
lean_object* v___x_417_; 
lean_dec(v_x_416_);
v___x_417_ = lean_box(0);
return v___x_417_;
}
else
{
lean_object* v_tail_418_; 
v_tail_418_ = lean_ctor_get(v_x_415_, 1);
if (lean_obj_tag(v_tail_418_) == 0)
{
lean_object* v_head_419_; 
lean_dec(v_x_416_);
v_head_419_ = lean_ctor_get(v_x_415_, 0);
lean_inc(v_head_419_);
lean_dec_ref_known(v_x_415_, 2);
return v_head_419_;
}
else
{
lean_object* v_head_420_; lean_object* v___x_421_; 
lean_inc(v_tail_418_);
v_head_420_ = lean_ctor_get(v_x_415_, 0);
lean_inc(v_head_420_);
lean_dec_ref_known(v_x_415_, 2);
v___x_421_ = l_List_foldl___at___00Std_Format_joinSep___at___00Prod_repr___at___00List_repr___at___00Lean_instReprLeanOptions_repr_spec__1_spec__1_spec__2_spec__3(v_x_416_, v_head_420_, v_tail_418_);
return v___x_421_;
}
}
}
}
static lean_object* _init_l_Prod_repr___at___00List_repr___at___00Lean_instReprLeanOptions_repr_spec__1_spec__1___redArg___closed__3(void){
_start:
{
lean_object* v___x_427_; lean_object* v___x_428_; 
v___x_427_ = ((lean_object*)(l_Prod_repr___at___00List_repr___at___00Lean_instReprLeanOptions_repr_spec__1_spec__1___redArg___closed__0));
v___x_428_ = lean_string_length(v___x_427_);
return v___x_428_;
}
}
static lean_object* _init_l_Prod_repr___at___00List_repr___at___00Lean_instReprLeanOptions_repr_spec__1_spec__1___redArg___closed__4(void){
_start:
{
lean_object* v___x_429_; lean_object* v___x_430_; 
v___x_429_ = lean_obj_once(&l_Prod_repr___at___00List_repr___at___00Lean_instReprLeanOptions_repr_spec__1_spec__1___redArg___closed__3, &l_Prod_repr___at___00List_repr___at___00Lean_instReprLeanOptions_repr_spec__1_spec__1___redArg___closed__3_once, _init_l_Prod_repr___at___00List_repr___at___00Lean_instReprLeanOptions_repr_spec__1_spec__1___redArg___closed__3);
v___x_430_ = lean_nat_to_int(v___x_429_);
return v___x_430_;
}
}
LEAN_EXPORT lean_object* l_Prod_repr___at___00List_repr___at___00Lean_instReprLeanOptions_repr_spec__1_spec__1___redArg(lean_object* v_x_435_){
_start:
{
lean_object* v_fst_436_; lean_object* v_snd_437_; lean_object* v___x_439_; uint8_t v_isShared_440_; uint8_t v_isSharedCheck_460_; 
v_fst_436_ = lean_ctor_get(v_x_435_, 0);
v_snd_437_ = lean_ctor_get(v_x_435_, 1);
v_isSharedCheck_460_ = !lean_is_exclusive(v_x_435_);
if (v_isSharedCheck_460_ == 0)
{
v___x_439_ = v_x_435_;
v_isShared_440_ = v_isSharedCheck_460_;
goto v_resetjp_438_;
}
else
{
lean_inc(v_snd_437_);
lean_inc(v_fst_436_);
lean_dec(v_x_435_);
v___x_439_ = lean_box(0);
v_isShared_440_ = v_isSharedCheck_460_;
goto v_resetjp_438_;
}
v_resetjp_438_:
{
lean_object* v___x_441_; lean_object* v___x_442_; lean_object* v___x_443_; lean_object* v___x_445_; 
v___x_441_ = lean_unsigned_to_nat(0u);
v___x_442_ = l_Lean_Name_reprPrec(v_fst_436_, v___x_441_);
v___x_443_ = lean_box(0);
if (v_isShared_440_ == 0)
{
lean_ctor_set_tag(v___x_439_, 1);
lean_ctor_set(v___x_439_, 1, v___x_443_);
lean_ctor_set(v___x_439_, 0, v___x_442_);
v___x_445_ = v___x_439_;
goto v_reusejp_444_;
}
else
{
lean_object* v_reuseFailAlloc_459_; 
v_reuseFailAlloc_459_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_459_, 0, v___x_442_);
lean_ctor_set(v_reuseFailAlloc_459_, 1, v___x_443_);
v___x_445_ = v_reuseFailAlloc_459_;
goto v_reusejp_444_;
}
v_reusejp_444_:
{
lean_object* v___x_446_; lean_object* v___x_447_; lean_object* v___x_448_; lean_object* v___x_449_; lean_object* v___x_450_; lean_object* v___x_451_; lean_object* v___x_452_; lean_object* v___x_453_; lean_object* v___x_454_; lean_object* v___x_455_; lean_object* v___x_456_; uint8_t v___x_457_; lean_object* v___x_458_; 
v___x_446_ = l_Lean_instReprLeanOptionValue_repr(v_snd_437_, v___x_441_);
v___x_447_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_447_, 0, v___x_446_);
lean_ctor_set(v___x_447_, 1, v___x_445_);
v___x_448_ = l_List_reverse___redArg(v___x_447_);
v___x_449_ = ((lean_object*)(l_Prod_repr___at___00List_repr___at___00Lean_instReprLeanOptions_repr_spec__1_spec__1___redArg___closed__1));
v___x_450_ = l_Std_Format_joinSep___at___00Prod_repr___at___00List_repr___at___00Lean_instReprLeanOptions_repr_spec__1_spec__1_spec__2(v___x_448_, v___x_449_);
v___x_451_ = lean_obj_once(&l_Prod_repr___at___00List_repr___at___00Lean_instReprLeanOptions_repr_spec__1_spec__1___redArg___closed__4, &l_Prod_repr___at___00List_repr___at___00Lean_instReprLeanOptions_repr_spec__1_spec__1___redArg___closed__4_once, _init_l_Prod_repr___at___00List_repr___at___00Lean_instReprLeanOptions_repr_spec__1_spec__1___redArg___closed__4);
v___x_452_ = ((lean_object*)(l_Prod_repr___at___00List_repr___at___00Lean_instReprLeanOptions_repr_spec__1_spec__1___redArg___closed__5));
v___x_453_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_453_, 0, v___x_452_);
lean_ctor_set(v___x_453_, 1, v___x_450_);
v___x_454_ = ((lean_object*)(l_Prod_repr___at___00List_repr___at___00Lean_instReprLeanOptions_repr_spec__1_spec__1___redArg___closed__6));
v___x_455_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_455_, 0, v___x_453_);
lean_ctor_set(v___x_455_, 1, v___x_454_);
v___x_456_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_456_, 0, v___x_451_);
lean_ctor_set(v___x_456_, 1, v___x_455_);
v___x_457_ = 0;
v___x_458_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_458_, 0, v___x_456_);
lean_ctor_set_uint8(v___x_458_, sizeof(void*)*1, v___x_457_);
return v___x_458_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Lean_instReprLeanOptions_repr_spec__1_spec__2_spec__4_spec__6(lean_object* v_x_461_, lean_object* v_x_462_, lean_object* v_x_463_){
_start:
{
if (lean_obj_tag(v_x_463_) == 0)
{
lean_dec(v_x_461_);
return v_x_462_;
}
else
{
lean_object* v_head_464_; lean_object* v_tail_465_; lean_object* v___x_467_; uint8_t v_isShared_468_; uint8_t v_isSharedCheck_475_; 
v_head_464_ = lean_ctor_get(v_x_463_, 0);
v_tail_465_ = lean_ctor_get(v_x_463_, 1);
v_isSharedCheck_475_ = !lean_is_exclusive(v_x_463_);
if (v_isSharedCheck_475_ == 0)
{
v___x_467_ = v_x_463_;
v_isShared_468_ = v_isSharedCheck_475_;
goto v_resetjp_466_;
}
else
{
lean_inc(v_tail_465_);
lean_inc(v_head_464_);
lean_dec(v_x_463_);
v___x_467_ = lean_box(0);
v_isShared_468_ = v_isSharedCheck_475_;
goto v_resetjp_466_;
}
v_resetjp_466_:
{
lean_object* v___x_470_; 
lean_inc(v_x_461_);
if (v_isShared_468_ == 0)
{
lean_ctor_set_tag(v___x_467_, 5);
lean_ctor_set(v___x_467_, 1, v_x_461_);
lean_ctor_set(v___x_467_, 0, v_x_462_);
v___x_470_ = v___x_467_;
goto v_reusejp_469_;
}
else
{
lean_object* v_reuseFailAlloc_474_; 
v_reuseFailAlloc_474_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_474_, 0, v_x_462_);
lean_ctor_set(v_reuseFailAlloc_474_, 1, v_x_461_);
v___x_470_ = v_reuseFailAlloc_474_;
goto v_reusejp_469_;
}
v_reusejp_469_:
{
lean_object* v___x_471_; lean_object* v___x_472_; 
v___x_471_ = l_Prod_repr___at___00List_repr___at___00Lean_instReprLeanOptions_repr_spec__1_spec__1___redArg(v_head_464_);
v___x_472_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_472_, 0, v___x_470_);
lean_ctor_set(v___x_472_, 1, v___x_471_);
v_x_462_ = v___x_472_;
v_x_463_ = v_tail_465_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Lean_instReprLeanOptions_repr_spec__1_spec__2_spec__4(lean_object* v_x_476_, lean_object* v_x_477_, lean_object* v_x_478_){
_start:
{
if (lean_obj_tag(v_x_478_) == 0)
{
lean_dec(v_x_476_);
return v_x_477_;
}
else
{
lean_object* v_head_479_; lean_object* v_tail_480_; lean_object* v___x_482_; uint8_t v_isShared_483_; uint8_t v_isSharedCheck_490_; 
v_head_479_ = lean_ctor_get(v_x_478_, 0);
v_tail_480_ = lean_ctor_get(v_x_478_, 1);
v_isSharedCheck_490_ = !lean_is_exclusive(v_x_478_);
if (v_isSharedCheck_490_ == 0)
{
v___x_482_ = v_x_478_;
v_isShared_483_ = v_isSharedCheck_490_;
goto v_resetjp_481_;
}
else
{
lean_inc(v_tail_480_);
lean_inc(v_head_479_);
lean_dec(v_x_478_);
v___x_482_ = lean_box(0);
v_isShared_483_ = v_isSharedCheck_490_;
goto v_resetjp_481_;
}
v_resetjp_481_:
{
lean_object* v___x_485_; 
lean_inc(v_x_476_);
if (v_isShared_483_ == 0)
{
lean_ctor_set_tag(v___x_482_, 5);
lean_ctor_set(v___x_482_, 1, v_x_476_);
lean_ctor_set(v___x_482_, 0, v_x_477_);
v___x_485_ = v___x_482_;
goto v_reusejp_484_;
}
else
{
lean_object* v_reuseFailAlloc_489_; 
v_reuseFailAlloc_489_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_489_, 0, v_x_477_);
lean_ctor_set(v_reuseFailAlloc_489_, 1, v_x_476_);
v___x_485_ = v_reuseFailAlloc_489_;
goto v_reusejp_484_;
}
v_reusejp_484_:
{
lean_object* v___x_486_; lean_object* v___x_487_; lean_object* v___x_488_; 
v___x_486_ = l_Prod_repr___at___00List_repr___at___00Lean_instReprLeanOptions_repr_spec__1_spec__1___redArg(v_head_479_);
v___x_487_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_487_, 0, v___x_485_);
lean_ctor_set(v___x_487_, 1, v___x_486_);
v___x_488_ = l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Lean_instReprLeanOptions_repr_spec__1_spec__2_spec__4_spec__6(v_x_476_, v___x_487_, v_tail_480_);
return v___x_488_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00List_repr___at___00Lean_instReprLeanOptions_repr_spec__1_spec__2(lean_object* v_x_491_, lean_object* v_x_492_){
_start:
{
if (lean_obj_tag(v_x_491_) == 0)
{
lean_object* v___x_493_; 
lean_dec(v_x_492_);
v___x_493_ = lean_box(0);
return v___x_493_;
}
else
{
lean_object* v_tail_494_; 
v_tail_494_ = lean_ctor_get(v_x_491_, 1);
if (lean_obj_tag(v_tail_494_) == 0)
{
lean_object* v_head_495_; lean_object* v___x_496_; 
lean_dec(v_x_492_);
v_head_495_ = lean_ctor_get(v_x_491_, 0);
lean_inc(v_head_495_);
lean_dec_ref_known(v_x_491_, 2);
v___x_496_ = l_Prod_repr___at___00List_repr___at___00Lean_instReprLeanOptions_repr_spec__1_spec__1___redArg(v_head_495_);
return v___x_496_;
}
else
{
lean_object* v_head_497_; lean_object* v___x_498_; lean_object* v___x_499_; 
lean_inc(v_tail_494_);
v_head_497_ = lean_ctor_get(v_x_491_, 0);
lean_inc(v_head_497_);
lean_dec_ref_known(v_x_491_, 2);
v___x_498_ = l_Prod_repr___at___00List_repr___at___00Lean_instReprLeanOptions_repr_spec__1_spec__1___redArg(v_head_497_);
v___x_499_ = l_List_foldl___at___00Std_Format_joinSep___at___00List_repr___at___00Lean_instReprLeanOptions_repr_spec__1_spec__2_spec__4(v_x_492_, v___x_498_, v_tail_494_);
return v___x_499_;
}
}
}
}
static lean_object* _init_l_List_repr___at___00Lean_instReprLeanOptions_repr_spec__1___redArg___closed__4(void){
_start:
{
lean_object* v___x_505_; lean_object* v___x_506_; 
v___x_505_ = ((lean_object*)(l_List_repr___at___00Lean_instReprLeanOptions_repr_spec__1___redArg___closed__2));
v___x_506_ = lean_string_length(v___x_505_);
return v___x_506_;
}
}
static lean_object* _init_l_List_repr___at___00Lean_instReprLeanOptions_repr_spec__1___redArg___closed__5(void){
_start:
{
lean_object* v___x_507_; lean_object* v___x_508_; 
v___x_507_ = lean_obj_once(&l_List_repr___at___00Lean_instReprLeanOptions_repr_spec__1___redArg___closed__4, &l_List_repr___at___00Lean_instReprLeanOptions_repr_spec__1___redArg___closed__4_once, _init_l_List_repr___at___00Lean_instReprLeanOptions_repr_spec__1___redArg___closed__4);
v___x_508_ = lean_nat_to_int(v___x_507_);
return v___x_508_;
}
}
LEAN_EXPORT lean_object* l_List_repr___at___00Lean_instReprLeanOptions_repr_spec__1___redArg(lean_object* v_a_513_){
_start:
{
if (lean_obj_tag(v_a_513_) == 0)
{
lean_object* v___x_514_; 
v___x_514_ = ((lean_object*)(l_List_repr___at___00Lean_instReprLeanOptions_repr_spec__1___redArg___closed__1));
return v___x_514_;
}
else
{
lean_object* v___x_515_; lean_object* v___x_516_; lean_object* v___x_517_; lean_object* v___x_518_; lean_object* v___x_519_; lean_object* v___x_520_; lean_object* v___x_521_; lean_object* v___x_522_; uint8_t v___x_523_; lean_object* v___x_524_; 
v___x_515_ = ((lean_object*)(l_Prod_repr___at___00List_repr___at___00Lean_instReprLeanOptions_repr_spec__1_spec__1___redArg___closed__1));
v___x_516_ = l_Std_Format_joinSep___at___00List_repr___at___00Lean_instReprLeanOptions_repr_spec__1_spec__2(v_a_513_, v___x_515_);
v___x_517_ = lean_obj_once(&l_List_repr___at___00Lean_instReprLeanOptions_repr_spec__1___redArg___closed__5, &l_List_repr___at___00Lean_instReprLeanOptions_repr_spec__1___redArg___closed__5_once, _init_l_List_repr___at___00Lean_instReprLeanOptions_repr_spec__1___redArg___closed__5);
v___x_518_ = ((lean_object*)(l_List_repr___at___00Lean_instReprLeanOptions_repr_spec__1___redArg___closed__6));
v___x_519_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_519_, 0, v___x_518_);
lean_ctor_set(v___x_519_, 1, v___x_516_);
v___x_520_ = ((lean_object*)(l_List_repr___at___00Lean_instReprLeanOptions_repr_spec__1___redArg___closed__7));
v___x_521_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_521_, 0, v___x_519_);
lean_ctor_set(v___x_521_, 1, v___x_520_);
v___x_522_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_522_, 0, v___x_517_);
lean_ctor_set(v___x_522_, 1, v___x_521_);
v___x_523_ = 0;
v___x_524_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_524_, 0, v___x_522_);
lean_ctor_set_uint8(v___x_524_, sizeof(void*)*1, v___x_523_);
return v___x_524_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldrM___at___00Lean_instReprLeanOptions_repr_spec__0(lean_object* v_init_525_, lean_object* v_x_526_){
_start:
{
if (lean_obj_tag(v_x_526_) == 0)
{
lean_object* v_k_527_; lean_object* v_v_528_; lean_object* v_l_529_; lean_object* v_r_530_; lean_object* v___x_531_; lean_object* v___x_532_; lean_object* v___x_533_; 
v_k_527_ = lean_ctor_get(v_x_526_, 1);
v_v_528_ = lean_ctor_get(v_x_526_, 2);
v_l_529_ = lean_ctor_get(v_x_526_, 3);
v_r_530_ = lean_ctor_get(v_x_526_, 4);
v___x_531_ = l_Std_DTreeMap_Internal_Impl_foldrM___at___00Lean_instReprLeanOptions_repr_spec__0(v_init_525_, v_r_530_);
lean_inc(v_v_528_);
lean_inc(v_k_527_);
v___x_532_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_532_, 0, v_k_527_);
lean_ctor_set(v___x_532_, 1, v_v_528_);
v___x_533_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_533_, 0, v___x_532_);
lean_ctor_set(v___x_533_, 1, v___x_531_);
v_init_525_ = v___x_533_;
v_x_526_ = v_l_529_;
goto _start;
}
else
{
return v_init_525_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldrM___at___00Lean_instReprLeanOptions_repr_spec__0___boxed(lean_object* v_init_535_, lean_object* v_x_536_){
_start:
{
lean_object* v_res_537_; 
v_res_537_ = l_Std_DTreeMap_Internal_Impl_foldrM___at___00Lean_instReprLeanOptions_repr_spec__0(v_init_535_, v_x_536_);
lean_dec(v_x_536_);
return v_res_537_;
}
}
static lean_object* _init_l_Lean_instReprLeanOptions_repr___redArg___closed__4(void){
_start:
{
lean_object* v___x_547_; lean_object* v___x_548_; 
v___x_547_ = lean_unsigned_to_nat(10u);
v___x_548_ = lean_nat_to_int(v___x_547_);
return v___x_548_;
}
}
LEAN_EXPORT lean_object* l_Lean_instReprLeanOptions_repr___redArg(lean_object* v_x_552_){
_start:
{
lean_object* v___x_553_; lean_object* v___x_554_; lean_object* v___x_555_; lean_object* v___x_556_; lean_object* v___x_557_; lean_object* v___x_558_; lean_object* v___x_559_; lean_object* v___x_560_; lean_object* v___x_561_; lean_object* v___x_562_; uint8_t v___x_563_; lean_object* v___x_564_; lean_object* v___x_565_; lean_object* v___x_566_; lean_object* v___x_567_; lean_object* v___x_568_; lean_object* v___x_569_; lean_object* v___x_570_; lean_object* v___x_571_; lean_object* v___x_572_; 
v___x_553_ = ((lean_object*)(l_Lean_instReprLeanOptions_repr___redArg___closed__3));
v___x_554_ = lean_obj_once(&l_Lean_instReprLeanOptions_repr___redArg___closed__4, &l_Lean_instReprLeanOptions_repr___redArg___closed__4_once, _init_l_Lean_instReprLeanOptions_repr___redArg___closed__4);
v___x_555_ = lean_unsigned_to_nat(0u);
v___x_556_ = ((lean_object*)(l_Lean_instReprLeanOptions_repr___redArg___closed__6));
v___x_557_ = lean_box(0);
v___x_558_ = l_Std_DTreeMap_Internal_Impl_foldrM___at___00Lean_instReprLeanOptions_repr_spec__0(v___x_557_, v_x_552_);
v___x_559_ = l_List_repr___at___00Lean_instReprLeanOptions_repr_spec__1___redArg(v___x_558_);
v___x_560_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_560_, 0, v___x_556_);
lean_ctor_set(v___x_560_, 1, v___x_559_);
v___x_561_ = l_Repr_addAppParen(v___x_560_, v___x_555_);
v___x_562_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_562_, 0, v___x_554_);
lean_ctor_set(v___x_562_, 1, v___x_561_);
v___x_563_ = 0;
v___x_564_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_564_, 0, v___x_562_);
lean_ctor_set_uint8(v___x_564_, sizeof(void*)*1, v___x_563_);
v___x_565_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_565_, 0, v___x_553_);
lean_ctor_set(v___x_565_, 1, v___x_564_);
v___x_566_ = lean_obj_once(&l_Lean_instReprLeanOption_repr___redArg___closed__15, &l_Lean_instReprLeanOption_repr___redArg___closed__15_once, _init_l_Lean_instReprLeanOption_repr___redArg___closed__15);
v___x_567_ = ((lean_object*)(l_Lean_instReprLeanOption_repr___redArg___closed__16));
v___x_568_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_568_, 0, v___x_567_);
lean_ctor_set(v___x_568_, 1, v___x_565_);
v___x_569_ = ((lean_object*)(l_Lean_instReprLeanOption_repr___redArg___closed__17));
v___x_570_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_570_, 0, v___x_568_);
lean_ctor_set(v___x_570_, 1, v___x_569_);
v___x_571_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_571_, 0, v___x_566_);
lean_ctor_set(v___x_571_, 1, v___x_570_);
v___x_572_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_572_, 0, v___x_571_);
lean_ctor_set_uint8(v___x_572_, sizeof(void*)*1, v___x_563_);
return v___x_572_;
}
}
LEAN_EXPORT lean_object* l_Lean_instReprLeanOptions_repr___redArg___boxed(lean_object* v_x_573_){
_start:
{
lean_object* v_res_574_; 
v_res_574_ = l_Lean_instReprLeanOptions_repr___redArg(v_x_573_);
lean_dec(v_x_573_);
return v_res_574_;
}
}
LEAN_EXPORT lean_object* l_Lean_instReprLeanOptions_repr(lean_object* v_x_575_, lean_object* v_prec_576_){
_start:
{
lean_object* v___x_577_; 
v___x_577_ = l_Lean_instReprLeanOptions_repr___redArg(v_x_575_);
return v___x_577_;
}
}
LEAN_EXPORT lean_object* l_Lean_instReprLeanOptions_repr___boxed(lean_object* v_x_578_, lean_object* v_prec_579_){
_start:
{
lean_object* v_res_580_; 
v_res_580_ = l_Lean_instReprLeanOptions_repr(v_x_578_, v_prec_579_);
lean_dec(v_prec_579_);
lean_dec(v_x_578_);
return v_res_580_;
}
}
LEAN_EXPORT lean_object* l_List_repr___at___00Lean_instReprLeanOptions_repr_spec__1(lean_object* v_a_581_, lean_object* v_n_582_){
_start:
{
lean_object* v___x_583_; 
v___x_583_ = l_List_repr___at___00Lean_instReprLeanOptions_repr_spec__1___redArg(v_a_581_);
return v___x_583_;
}
}
LEAN_EXPORT lean_object* l_List_repr___at___00Lean_instReprLeanOptions_repr_spec__1___boxed(lean_object* v_a_584_, lean_object* v_n_585_){
_start:
{
lean_object* v_res_586_; 
v_res_586_ = l_List_repr___at___00Lean_instReprLeanOptions_repr_spec__1(v_a_584_, v_n_585_);
lean_dec(v_n_585_);
return v_res_586_;
}
}
LEAN_EXPORT lean_object* l_Prod_repr___at___00List_repr___at___00Lean_instReprLeanOptions_repr_spec__1_spec__1(lean_object* v_x_587_, lean_object* v_x_588_){
_start:
{
lean_object* v___x_589_; 
v___x_589_ = l_Prod_repr___at___00List_repr___at___00Lean_instReprLeanOptions_repr_spec__1_spec__1___redArg(v_x_587_);
return v___x_589_;
}
}
LEAN_EXPORT lean_object* l_Prod_repr___at___00List_repr___at___00Lean_instReprLeanOptions_repr_spec__1_spec__1___boxed(lean_object* v_x_590_, lean_object* v_x_591_){
_start:
{
lean_object* v_res_592_; 
v_res_592_ = l_Prod_repr___at___00List_repr___at___00Lean_instReprLeanOptions_repr_spec__1_spec__1(v_x_590_, v_x_591_);
lean_dec(v_x_591_);
return v_res_592_;
}
}
static lean_object* _init_l_Lean_instEmptyCollectionLeanOptions(void){
_start:
{
lean_object* v___x_595_; 
v___x_595_ = lean_box(1);
return v___x_595_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_LeanOptions_ofArray_spec__0(lean_object* v_as_596_, size_t v_i_597_, size_t v_stop_598_, lean_object* v_b_599_){
_start:
{
uint8_t v___x_600_; 
v___x_600_ = lean_usize_dec_eq(v_i_597_, v_stop_598_);
if (v___x_600_ == 0)
{
lean_object* v___x_601_; lean_object* v_name_602_; lean_object* v_value_603_; lean_object* v___x_604_; size_t v___x_605_; size_t v___x_606_; 
v___x_601_ = lean_array_uget_borrowed(v_as_596_, v_i_597_);
v_name_602_ = lean_ctor_get(v___x_601_, 0);
v_value_603_ = lean_ctor_get(v___x_601_, 1);
lean_inc_ref(v_value_603_);
lean_inc(v_name_602_);
v___x_604_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_name_602_, v_value_603_, v_b_599_);
v___x_605_ = ((size_t)1ULL);
v___x_606_ = lean_usize_add(v_i_597_, v___x_605_);
v_i_597_ = v___x_606_;
v_b_599_ = v___x_604_;
goto _start;
}
else
{
return v_b_599_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_LeanOptions_ofArray_spec__0___boxed(lean_object* v_as_608_, lean_object* v_i_609_, lean_object* v_stop_610_, lean_object* v_b_611_){
_start:
{
size_t v_i_boxed_612_; size_t v_stop_boxed_613_; lean_object* v_res_614_; 
v_i_boxed_612_ = lean_unbox_usize(v_i_609_);
lean_dec(v_i_609_);
v_stop_boxed_613_ = lean_unbox_usize(v_stop_610_);
lean_dec(v_stop_610_);
v_res_614_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_LeanOptions_ofArray_spec__0(v_as_608_, v_i_boxed_612_, v_stop_boxed_613_, v_b_611_);
lean_dec_ref(v_as_608_);
return v_res_614_;
}
}
LEAN_EXPORT lean_object* l_Lean_LeanOptions_ofArray(lean_object* v_opts_615_){
_start:
{
lean_object* v___x_616_; lean_object* v___x_617_; lean_object* v___x_618_; uint8_t v___x_619_; 
v___x_616_ = lean_box(1);
v___x_617_ = lean_unsigned_to_nat(0u);
v___x_618_ = lean_array_get_size(v_opts_615_);
v___x_619_ = lean_nat_dec_lt(v___x_617_, v___x_618_);
if (v___x_619_ == 0)
{
return v___x_616_;
}
else
{
size_t v___x_620_; size_t v___x_621_; lean_object* v___x_622_; 
v___x_620_ = ((size_t)0ULL);
v___x_621_ = lean_usize_of_nat(v___x_618_);
v___x_622_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_LeanOptions_ofArray_spec__0(v_opts_615_, v___x_620_, v___x_621_, v___x_616_);
return v___x_622_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_LeanOptions_ofArray___boxed(lean_object* v_opts_623_){
_start:
{
lean_object* v_res_624_; 
v_res_624_ = l_Lean_LeanOptions_ofArray(v_opts_623_);
lean_dec_ref(v_opts_623_);
return v_res_624_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_LeanOptions_append_spec__0___redArg(lean_object* v_b_u2082_625_, lean_object* v_k_626_, lean_object* v_t_627_){
_start:
{
if (lean_obj_tag(v_t_627_) == 0)
{
lean_object* v_size_628_; lean_object* v_k_629_; lean_object* v_v_630_; lean_object* v_l_631_; lean_object* v_r_632_; lean_object* v___x_634_; uint8_t v_isShared_635_; uint8_t v_isSharedCheck_644_; 
v_size_628_ = lean_ctor_get(v_t_627_, 0);
v_k_629_ = lean_ctor_get(v_t_627_, 1);
v_v_630_ = lean_ctor_get(v_t_627_, 2);
v_l_631_ = lean_ctor_get(v_t_627_, 3);
v_r_632_ = lean_ctor_get(v_t_627_, 4);
v_isSharedCheck_644_ = !lean_is_exclusive(v_t_627_);
if (v_isSharedCheck_644_ == 0)
{
v___x_634_ = v_t_627_;
v_isShared_635_ = v_isSharedCheck_644_;
goto v_resetjp_633_;
}
else
{
lean_inc(v_r_632_);
lean_inc(v_l_631_);
lean_inc(v_v_630_);
lean_inc(v_k_629_);
lean_inc(v_size_628_);
lean_dec(v_t_627_);
v___x_634_ = lean_box(0);
v_isShared_635_ = v_isSharedCheck_644_;
goto v_resetjp_633_;
}
v_resetjp_633_:
{
uint8_t v___x_636_; 
v___x_636_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_k_626_, v_k_629_);
switch(v___x_636_)
{
case 0:
{
lean_object* v_impl_637_; lean_object* v___x_638_; 
lean_del_object(v___x_634_);
lean_dec(v_size_628_);
v_impl_637_ = l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_LeanOptions_append_spec__0___redArg(v_b_u2082_625_, v_k_626_, v_l_631_);
v___x_638_ = l_Std_DTreeMap_Internal_Impl_balance___redArg(v_k_629_, v_v_630_, v_impl_637_, v_r_632_);
return v___x_638_;
}
case 1:
{
lean_object* v___x_640_; 
lean_dec(v_v_630_);
lean_dec(v_k_629_);
if (v_isShared_635_ == 0)
{
lean_ctor_set(v___x_634_, 2, v_b_u2082_625_);
lean_ctor_set(v___x_634_, 1, v_k_626_);
v___x_640_ = v___x_634_;
goto v_reusejp_639_;
}
else
{
lean_object* v_reuseFailAlloc_641_; 
v_reuseFailAlloc_641_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_641_, 0, v_size_628_);
lean_ctor_set(v_reuseFailAlloc_641_, 1, v_k_626_);
lean_ctor_set(v_reuseFailAlloc_641_, 2, v_b_u2082_625_);
lean_ctor_set(v_reuseFailAlloc_641_, 3, v_l_631_);
lean_ctor_set(v_reuseFailAlloc_641_, 4, v_r_632_);
v___x_640_ = v_reuseFailAlloc_641_;
goto v_reusejp_639_;
}
v_reusejp_639_:
{
return v___x_640_;
}
}
default: 
{
lean_object* v_impl_642_; lean_object* v___x_643_; 
lean_del_object(v___x_634_);
lean_dec(v_size_628_);
v_impl_642_ = l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_LeanOptions_append_spec__0___redArg(v_b_u2082_625_, v_k_626_, v_r_632_);
v___x_643_ = l_Std_DTreeMap_Internal_Impl_balance___redArg(v_k_629_, v_v_630_, v_l_631_, v_impl_642_);
return v___x_643_;
}
}
}
}
else
{
lean_object* v___x_645_; lean_object* v___x_646_; 
v___x_645_ = lean_unsigned_to_nat(1u);
v___x_646_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_646_, 0, v___x_645_);
lean_ctor_set(v___x_646_, 1, v_k_626_);
lean_ctor_set(v___x_646_, 2, v_b_u2082_625_);
lean_ctor_set(v___x_646_, 3, v_t_627_);
lean_ctor_set(v___x_646_, 4, v_t_627_);
return v___x_646_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_LeanOptions_append_spec__1_spec__1(lean_object* v_init_647_, lean_object* v_x_648_){
_start:
{
if (lean_obj_tag(v_x_648_) == 0)
{
lean_object* v_k_649_; lean_object* v_v_650_; lean_object* v_l_651_; lean_object* v_r_652_; lean_object* v___x_653_; lean_object* v___x_654_; 
v_k_649_ = lean_ctor_get(v_x_648_, 1);
lean_inc(v_k_649_);
v_v_650_ = lean_ctor_get(v_x_648_, 2);
lean_inc(v_v_650_);
v_l_651_ = lean_ctor_get(v_x_648_, 3);
lean_inc(v_l_651_);
v_r_652_ = lean_ctor_get(v_x_648_, 4);
lean_inc(v_r_652_);
lean_dec_ref_known(v_x_648_, 5);
v___x_653_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_LeanOptions_append_spec__1_spec__1(v_init_647_, v_l_651_);
v___x_654_ = l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_LeanOptions_append_spec__0___redArg(v_v_650_, v_k_649_, v___x_653_);
v_init_647_ = v___x_654_;
v_x_648_ = v_r_652_;
goto _start;
}
else
{
return v_init_647_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_LeanOptions_append(lean_object* v_self_656_, lean_object* v_new_657_){
_start:
{
lean_object* v___x_658_; 
v___x_658_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_LeanOptions_append_spec__1_spec__1(v_self_656_, v_new_657_);
return v___x_658_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_LeanOptions_append_spec__0(lean_object* v_b_u2082_659_, lean_object* v_k_660_, lean_object* v_t_661_, lean_object* v_hl_662_){
_start:
{
lean_object* v___x_663_; 
v___x_663_ = l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_LeanOptions_append_spec__0___redArg(v_b_u2082_659_, v_k_660_, v_t_661_);
return v___x_663_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lean_LeanOptions_append_spec__1(lean_object* v_init_664_, lean_object* v_t_665_){
_start:
{
lean_object* v___x_666_; 
v___x_666_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_LeanOptions_append_spec__1_spec__1(v_init_664_, v_t_665_);
return v___x_666_;
}
}
LEAN_EXPORT lean_object* l_Lean_LeanOptions_appendArray(lean_object* v_self_669_, lean_object* v_new_670_){
_start:
{
lean_object* v___x_671_; lean_object* v___x_672_; uint8_t v___x_673_; 
v___x_671_ = lean_unsigned_to_nat(0u);
v___x_672_ = lean_array_get_size(v_new_670_);
v___x_673_ = lean_nat_dec_lt(v___x_671_, v___x_672_);
if (v___x_673_ == 0)
{
return v_self_669_;
}
else
{
size_t v___x_674_; size_t v___x_675_; lean_object* v___x_676_; 
v___x_674_ = ((size_t)0ULL);
v___x_675_ = lean_usize_of_nat(v___x_672_);
v___x_676_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_LeanOptions_ofArray_spec__0(v_new_670_, v___x_674_, v___x_675_, v_self_669_);
return v___x_676_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_LeanOptions_appendArray___boxed(lean_object* v_self_677_, lean_object* v_new_678_){
_start:
{
lean_object* v_res_679_; 
v_res_679_ = l_Lean_LeanOptions_appendArray(v_self_677_, v_new_678_);
lean_dec_ref(v_new_678_);
return v_res_679_;
}
}
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00Lean_LeanOptions_toOptions_spec__0(lean_object* v_o_685_, lean_object* v_k_686_, lean_object* v_v_687_){
_start:
{
lean_object* v_map_688_; uint8_t v_hasTrace_689_; lean_object* v___x_691_; uint8_t v_isShared_692_; uint8_t v_isSharedCheck_702_; 
v_map_688_ = lean_ctor_get(v_o_685_, 0);
v_hasTrace_689_ = lean_ctor_get_uint8(v_o_685_, sizeof(void*)*1);
v_isSharedCheck_702_ = !lean_is_exclusive(v_o_685_);
if (v_isSharedCheck_702_ == 0)
{
v___x_691_ = v_o_685_;
v_isShared_692_ = v_isSharedCheck_702_;
goto v_resetjp_690_;
}
else
{
lean_inc(v_map_688_);
lean_dec(v_o_685_);
v___x_691_ = lean_box(0);
v_isShared_692_ = v_isSharedCheck_702_;
goto v_resetjp_690_;
}
v_resetjp_690_:
{
lean_object* v___x_693_; 
lean_inc(v_k_686_);
v___x_693_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_k_686_, v_v_687_, v_map_688_);
if (v_hasTrace_689_ == 0)
{
lean_object* v___x_694_; uint8_t v___x_695_; lean_object* v___x_697_; 
v___x_694_ = ((lean_object*)(l_Lean_Options_set___at___00Lean_LeanOptions_toOptions_spec__0___closed__1));
v___x_695_ = l_Lean_Name_isPrefixOf(v___x_694_, v_k_686_);
lean_dec(v_k_686_);
if (v_isShared_692_ == 0)
{
lean_ctor_set(v___x_691_, 0, v___x_693_);
v___x_697_ = v___x_691_;
goto v_reusejp_696_;
}
else
{
lean_object* v_reuseFailAlloc_698_; 
v_reuseFailAlloc_698_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_698_, 0, v___x_693_);
v___x_697_ = v_reuseFailAlloc_698_;
goto v_reusejp_696_;
}
v_reusejp_696_:
{
lean_ctor_set_uint8(v___x_697_, sizeof(void*)*1, v___x_695_);
return v___x_697_;
}
}
else
{
lean_object* v___x_700_; 
lean_dec(v_k_686_);
if (v_isShared_692_ == 0)
{
lean_ctor_set(v___x_691_, 0, v___x_693_);
v___x_700_ = v___x_691_;
goto v_reusejp_699_;
}
else
{
lean_object* v_reuseFailAlloc_701_; 
v_reuseFailAlloc_701_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_701_, 0, v___x_693_);
lean_ctor_set_uint8(v_reuseFailAlloc_701_, sizeof(void*)*1, v_hasTrace_689_);
v___x_700_ = v_reuseFailAlloc_701_;
goto v_reusejp_699_;
}
v_reusejp_699_:
{
return v___x_700_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_LeanOptions_toOptions_spec__1(lean_object* v_init_703_, lean_object* v_x_704_){
_start:
{
if (lean_obj_tag(v_x_704_) == 0)
{
lean_object* v_k_705_; lean_object* v_v_706_; lean_object* v_l_707_; lean_object* v_r_708_; lean_object* v___x_709_; lean_object* v_a_710_; lean_object* v___x_711_; lean_object* v___x_712_; 
v_k_705_ = lean_ctor_get(v_x_704_, 1);
lean_inc(v_k_705_);
v_v_706_ = lean_ctor_get(v_x_704_, 2);
lean_inc(v_v_706_);
v_l_707_ = lean_ctor_get(v_x_704_, 3);
lean_inc(v_l_707_);
v_r_708_ = lean_ctor_get(v_x_704_, 4);
lean_inc(v_r_708_);
lean_dec_ref_known(v_x_704_, 5);
v___x_709_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_LeanOptions_toOptions_spec__1(v_init_703_, v_l_707_);
v_a_710_ = lean_ctor_get(v___x_709_, 0);
lean_inc(v_a_710_);
lean_dec_ref(v___x_709_);
v___x_711_ = l_Lean_LeanOptionValue_toDataValue(v_v_706_);
v___x_712_ = l_Lean_Options_set___at___00Lean_LeanOptions_toOptions_spec__0(v_a_710_, v_k_705_, v___x_711_);
v_init_703_ = v___x_712_;
v_x_704_ = v_r_708_;
goto _start;
}
else
{
lean_object* v___x_714_; 
v___x_714_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_714_, 0, v_init_703_);
return v___x_714_;
}
}
}
LEAN_EXPORT lean_struct_o_u8 l_Lean_LeanOptions_toOptions___unboxed(lean_object* v_leanOptions_715_){
_start:
{
lean_object* v_options_716_; lean_object* v___x_717_; lean_object* v_a_718_; lean_object* v___f_719_; uint8_t v___f_720_; lean_struct_o_u8 v___s_721_; 
v_options_716_ = l_Lean_Options_empty;
v___x_717_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_LeanOptions_toOptions_spec__1(v_options_716_, v_leanOptions_715_);
v_a_718_ = lean_ctor_get(v___x_717_, 0);
lean_inc(v_a_718_);
lean_dec_ref(v___x_717_);
v___f_719_ = lean_ctor_get(v_a_718_, 0);
lean_inc(v___f_719_);
v___f_720_ = lean_ctor_get_uint8(v_a_718_, sizeof(void*)*1);
lean_dec(v_a_718_);
v___s_721_.f0 = v___f_719_;
v___s_721_.f1 = v___f_720_;
return v___s_721_;
}
}
LEAN_EXPORT lean_object* l_Lean_LeanOptions_toOptions(lean_object* v_leanOptions_722_){
_start:
{
lean_struct_o_u8 v___r_723_; lean_object* v___f_724_; uint8_t v___f_725_; lean_object* v___y_726_; 
v___r_723_ = l_Lean_LeanOptions_toOptions___unboxed(v_leanOptions_722_);
v___f_724_ = v___r_723_.f0;
v___f_725_ = v___r_723_.f1;
v___y_726_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___y_726_, 0, v___f_724_);
lean_ctor_set_uint8(v___y_726_, sizeof(void*)*1, v___f_725_);
return v___y_726_;
}
}
LEAN_EXPORT lean_object* l_Lean_LeanOptions_toOptions___unboxed___boxed(lean_object* v_leanOptions_727_){
_start:
{
lean_struct_o_u8 v_res_728_; lean_object* v_r_729_; 
v_res_728_ = l_Lean_LeanOptions_toOptions___unboxed(v_leanOptions_727_);
v_r_729_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_r_729_, 0, v_res_728_.f0);
lean_ctor_set(v_r_729_, 1, lean_box(v_res_728_.f1));
return v_r_729_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_LeanOptions_fromOptions_x3f_spec__0___redArg(lean_object* v_k_730_, lean_object* v_v_731_, lean_object* v_t_732_){
_start:
{
if (lean_obj_tag(v_t_732_) == 0)
{
lean_object* v_size_733_; lean_object* v_k_734_; lean_object* v_v_735_; lean_object* v_l_736_; lean_object* v_r_737_; lean_object* v___x_739_; uint8_t v_isShared_740_; uint8_t v_isSharedCheck_1017_; 
v_size_733_ = lean_ctor_get(v_t_732_, 0);
v_k_734_ = lean_ctor_get(v_t_732_, 1);
v_v_735_ = lean_ctor_get(v_t_732_, 2);
v_l_736_ = lean_ctor_get(v_t_732_, 3);
v_r_737_ = lean_ctor_get(v_t_732_, 4);
v_isSharedCheck_1017_ = !lean_is_exclusive(v_t_732_);
if (v_isSharedCheck_1017_ == 0)
{
v___x_739_ = v_t_732_;
v_isShared_740_ = v_isSharedCheck_1017_;
goto v_resetjp_738_;
}
else
{
lean_inc(v_r_737_);
lean_inc(v_l_736_);
lean_inc(v_v_735_);
lean_inc(v_k_734_);
lean_inc(v_size_733_);
lean_dec(v_t_732_);
v___x_739_ = lean_box(0);
v_isShared_740_ = v_isSharedCheck_1017_;
goto v_resetjp_738_;
}
v_resetjp_738_:
{
uint8_t v___x_741_; 
v___x_741_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_k_730_, v_k_734_);
switch(v___x_741_)
{
case 0:
{
lean_object* v_impl_742_; lean_object* v___x_743_; 
lean_dec(v_size_733_);
v_impl_742_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_LeanOptions_fromOptions_x3f_spec__0___redArg(v_k_730_, v_v_731_, v_l_736_);
v___x_743_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_r_737_) == 0)
{
lean_object* v_size_744_; lean_object* v_size_745_; lean_object* v_k_746_; lean_object* v_v_747_; lean_object* v_l_748_; lean_object* v_r_749_; lean_object* v___x_750_; lean_object* v___x_751_; uint8_t v___x_752_; 
v_size_744_ = lean_ctor_get(v_r_737_, 0);
v_size_745_ = lean_ctor_get(v_impl_742_, 0);
v_k_746_ = lean_ctor_get(v_impl_742_, 1);
v_v_747_ = lean_ctor_get(v_impl_742_, 2);
v_l_748_ = lean_ctor_get(v_impl_742_, 3);
v_r_749_ = lean_ctor_get(v_impl_742_, 4);
lean_inc(v_r_749_);
v___x_750_ = lean_unsigned_to_nat(3u);
v___x_751_ = lean_nat_mul(v___x_750_, v_size_744_);
v___x_752_ = lean_nat_dec_lt(v___x_751_, v_size_745_);
lean_dec(v___x_751_);
if (v___x_752_ == 0)
{
lean_object* v___x_753_; lean_object* v___x_754_; lean_object* v___x_756_; 
lean_dec(v_r_749_);
v___x_753_ = lean_nat_add(v___x_743_, v_size_745_);
v___x_754_ = lean_nat_add(v___x_753_, v_size_744_);
lean_dec(v___x_753_);
if (v_isShared_740_ == 0)
{
lean_ctor_set(v___x_739_, 3, v_impl_742_);
lean_ctor_set(v___x_739_, 0, v___x_754_);
v___x_756_ = v___x_739_;
goto v_reusejp_755_;
}
else
{
lean_object* v_reuseFailAlloc_757_; 
v_reuseFailAlloc_757_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_757_, 0, v___x_754_);
lean_ctor_set(v_reuseFailAlloc_757_, 1, v_k_734_);
lean_ctor_set(v_reuseFailAlloc_757_, 2, v_v_735_);
lean_ctor_set(v_reuseFailAlloc_757_, 3, v_impl_742_);
lean_ctor_set(v_reuseFailAlloc_757_, 4, v_r_737_);
v___x_756_ = v_reuseFailAlloc_757_;
goto v_reusejp_755_;
}
v_reusejp_755_:
{
return v___x_756_;
}
}
else
{
lean_object* v___x_759_; uint8_t v_isShared_760_; uint8_t v_isSharedCheck_823_; 
lean_inc(v_l_748_);
lean_inc(v_v_747_);
lean_inc(v_k_746_);
lean_inc(v_size_745_);
v_isSharedCheck_823_ = !lean_is_exclusive(v_impl_742_);
if (v_isSharedCheck_823_ == 0)
{
lean_object* v_unused_824_; lean_object* v_unused_825_; lean_object* v_unused_826_; lean_object* v_unused_827_; lean_object* v_unused_828_; 
v_unused_824_ = lean_ctor_get(v_impl_742_, 4);
lean_dec(v_unused_824_);
v_unused_825_ = lean_ctor_get(v_impl_742_, 3);
lean_dec(v_unused_825_);
v_unused_826_ = lean_ctor_get(v_impl_742_, 2);
lean_dec(v_unused_826_);
v_unused_827_ = lean_ctor_get(v_impl_742_, 1);
lean_dec(v_unused_827_);
v_unused_828_ = lean_ctor_get(v_impl_742_, 0);
lean_dec(v_unused_828_);
v___x_759_ = v_impl_742_;
v_isShared_760_ = v_isSharedCheck_823_;
goto v_resetjp_758_;
}
else
{
lean_dec(v_impl_742_);
v___x_759_ = lean_box(0);
v_isShared_760_ = v_isSharedCheck_823_;
goto v_resetjp_758_;
}
v_resetjp_758_:
{
lean_object* v_size_761_; lean_object* v_size_762_; lean_object* v_k_763_; lean_object* v_v_764_; lean_object* v_l_765_; lean_object* v_r_766_; lean_object* v___x_767_; lean_object* v___x_768_; uint8_t v___x_769_; 
v_size_761_ = lean_ctor_get(v_l_748_, 0);
v_size_762_ = lean_ctor_get(v_r_749_, 0);
v_k_763_ = lean_ctor_get(v_r_749_, 1);
v_v_764_ = lean_ctor_get(v_r_749_, 2);
v_l_765_ = lean_ctor_get(v_r_749_, 3);
v_r_766_ = lean_ctor_get(v_r_749_, 4);
v___x_767_ = lean_unsigned_to_nat(2u);
v___x_768_ = lean_nat_mul(v___x_767_, v_size_761_);
v___x_769_ = lean_nat_dec_lt(v_size_762_, v___x_768_);
lean_dec(v___x_768_);
if (v___x_769_ == 0)
{
lean_object* v___x_771_; uint8_t v_isShared_772_; uint8_t v_isSharedCheck_798_; 
lean_inc(v_r_766_);
lean_inc(v_l_765_);
lean_inc(v_v_764_);
lean_inc(v_k_763_);
v_isSharedCheck_798_ = !lean_is_exclusive(v_r_749_);
if (v_isSharedCheck_798_ == 0)
{
lean_object* v_unused_799_; lean_object* v_unused_800_; lean_object* v_unused_801_; lean_object* v_unused_802_; lean_object* v_unused_803_; 
v_unused_799_ = lean_ctor_get(v_r_749_, 4);
lean_dec(v_unused_799_);
v_unused_800_ = lean_ctor_get(v_r_749_, 3);
lean_dec(v_unused_800_);
v_unused_801_ = lean_ctor_get(v_r_749_, 2);
lean_dec(v_unused_801_);
v_unused_802_ = lean_ctor_get(v_r_749_, 1);
lean_dec(v_unused_802_);
v_unused_803_ = lean_ctor_get(v_r_749_, 0);
lean_dec(v_unused_803_);
v___x_771_ = v_r_749_;
v_isShared_772_ = v_isSharedCheck_798_;
goto v_resetjp_770_;
}
else
{
lean_dec(v_r_749_);
v___x_771_ = lean_box(0);
v_isShared_772_ = v_isSharedCheck_798_;
goto v_resetjp_770_;
}
v_resetjp_770_:
{
lean_object* v___x_773_; lean_object* v___x_774_; lean_object* v___y_776_; lean_object* v___y_777_; lean_object* v___y_778_; lean_object* v___x_786_; lean_object* v___y_788_; 
v___x_773_ = lean_nat_add(v___x_743_, v_size_745_);
lean_dec(v_size_745_);
v___x_774_ = lean_nat_add(v___x_773_, v_size_744_);
lean_dec(v___x_773_);
v___x_786_ = lean_nat_add(v___x_743_, v_size_761_);
if (lean_obj_tag(v_l_765_) == 0)
{
lean_object* v_size_796_; 
v_size_796_ = lean_ctor_get(v_l_765_, 0);
lean_inc(v_size_796_);
v___y_788_ = v_size_796_;
goto v___jp_787_;
}
else
{
lean_object* v___x_797_; 
v___x_797_ = lean_unsigned_to_nat(0u);
v___y_788_ = v___x_797_;
goto v___jp_787_;
}
v___jp_775_:
{
lean_object* v___x_779_; lean_object* v___x_781_; 
v___x_779_ = lean_nat_add(v___y_777_, v___y_778_);
lean_dec(v___y_778_);
lean_dec(v___y_777_);
if (v_isShared_772_ == 0)
{
lean_ctor_set(v___x_771_, 4, v_r_737_);
lean_ctor_set(v___x_771_, 3, v_r_766_);
lean_ctor_set(v___x_771_, 2, v_v_735_);
lean_ctor_set(v___x_771_, 1, v_k_734_);
lean_ctor_set(v___x_771_, 0, v___x_779_);
v___x_781_ = v___x_771_;
goto v_reusejp_780_;
}
else
{
lean_object* v_reuseFailAlloc_785_; 
v_reuseFailAlloc_785_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_785_, 0, v___x_779_);
lean_ctor_set(v_reuseFailAlloc_785_, 1, v_k_734_);
lean_ctor_set(v_reuseFailAlloc_785_, 2, v_v_735_);
lean_ctor_set(v_reuseFailAlloc_785_, 3, v_r_766_);
lean_ctor_set(v_reuseFailAlloc_785_, 4, v_r_737_);
v___x_781_ = v_reuseFailAlloc_785_;
goto v_reusejp_780_;
}
v_reusejp_780_:
{
lean_object* v___x_783_; 
if (v_isShared_760_ == 0)
{
lean_ctor_set(v___x_759_, 4, v___x_781_);
lean_ctor_set(v___x_759_, 3, v___y_776_);
lean_ctor_set(v___x_759_, 2, v_v_764_);
lean_ctor_set(v___x_759_, 1, v_k_763_);
lean_ctor_set(v___x_759_, 0, v___x_774_);
v___x_783_ = v___x_759_;
goto v_reusejp_782_;
}
else
{
lean_object* v_reuseFailAlloc_784_; 
v_reuseFailAlloc_784_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_784_, 0, v___x_774_);
lean_ctor_set(v_reuseFailAlloc_784_, 1, v_k_763_);
lean_ctor_set(v_reuseFailAlloc_784_, 2, v_v_764_);
lean_ctor_set(v_reuseFailAlloc_784_, 3, v___y_776_);
lean_ctor_set(v_reuseFailAlloc_784_, 4, v___x_781_);
v___x_783_ = v_reuseFailAlloc_784_;
goto v_reusejp_782_;
}
v_reusejp_782_:
{
return v___x_783_;
}
}
}
v___jp_787_:
{
lean_object* v___x_789_; lean_object* v___x_791_; 
v___x_789_ = lean_nat_add(v___x_786_, v___y_788_);
lean_dec(v___y_788_);
lean_dec(v___x_786_);
if (v_isShared_740_ == 0)
{
lean_ctor_set(v___x_739_, 4, v_l_765_);
lean_ctor_set(v___x_739_, 3, v_l_748_);
lean_ctor_set(v___x_739_, 2, v_v_747_);
lean_ctor_set(v___x_739_, 1, v_k_746_);
lean_ctor_set(v___x_739_, 0, v___x_789_);
v___x_791_ = v___x_739_;
goto v_reusejp_790_;
}
else
{
lean_object* v_reuseFailAlloc_795_; 
v_reuseFailAlloc_795_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_795_, 0, v___x_789_);
lean_ctor_set(v_reuseFailAlloc_795_, 1, v_k_746_);
lean_ctor_set(v_reuseFailAlloc_795_, 2, v_v_747_);
lean_ctor_set(v_reuseFailAlloc_795_, 3, v_l_748_);
lean_ctor_set(v_reuseFailAlloc_795_, 4, v_l_765_);
v___x_791_ = v_reuseFailAlloc_795_;
goto v_reusejp_790_;
}
v_reusejp_790_:
{
lean_object* v___x_792_; 
v___x_792_ = lean_nat_add(v___x_743_, v_size_744_);
if (lean_obj_tag(v_r_766_) == 0)
{
lean_object* v_size_793_; 
v_size_793_ = lean_ctor_get(v_r_766_, 0);
lean_inc(v_size_793_);
v___y_776_ = v___x_791_;
v___y_777_ = v___x_792_;
v___y_778_ = v_size_793_;
goto v___jp_775_;
}
else
{
lean_object* v___x_794_; 
v___x_794_ = lean_unsigned_to_nat(0u);
v___y_776_ = v___x_791_;
v___y_777_ = v___x_792_;
v___y_778_ = v___x_794_;
goto v___jp_775_;
}
}
}
}
}
else
{
lean_object* v___x_804_; lean_object* v___x_805_; lean_object* v___x_806_; lean_object* v___x_807_; lean_object* v___x_809_; 
lean_del_object(v___x_739_);
v___x_804_ = lean_nat_add(v___x_743_, v_size_745_);
lean_dec(v_size_745_);
v___x_805_ = lean_nat_add(v___x_804_, v_size_744_);
lean_dec(v___x_804_);
v___x_806_ = lean_nat_add(v___x_743_, v_size_744_);
v___x_807_ = lean_nat_add(v___x_806_, v_size_762_);
lean_dec(v___x_806_);
lean_inc_ref(v_r_737_);
if (v_isShared_760_ == 0)
{
lean_ctor_set(v___x_759_, 4, v_r_737_);
lean_ctor_set(v___x_759_, 3, v_r_749_);
lean_ctor_set(v___x_759_, 2, v_v_735_);
lean_ctor_set(v___x_759_, 1, v_k_734_);
lean_ctor_set(v___x_759_, 0, v___x_807_);
v___x_809_ = v___x_759_;
goto v_reusejp_808_;
}
else
{
lean_object* v_reuseFailAlloc_822_; 
v_reuseFailAlloc_822_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_822_, 0, v___x_807_);
lean_ctor_set(v_reuseFailAlloc_822_, 1, v_k_734_);
lean_ctor_set(v_reuseFailAlloc_822_, 2, v_v_735_);
lean_ctor_set(v_reuseFailAlloc_822_, 3, v_r_749_);
lean_ctor_set(v_reuseFailAlloc_822_, 4, v_r_737_);
v___x_809_ = v_reuseFailAlloc_822_;
goto v_reusejp_808_;
}
v_reusejp_808_:
{
lean_object* v___x_811_; uint8_t v_isShared_812_; uint8_t v_isSharedCheck_816_; 
v_isSharedCheck_816_ = !lean_is_exclusive(v_r_737_);
if (v_isSharedCheck_816_ == 0)
{
lean_object* v_unused_817_; lean_object* v_unused_818_; lean_object* v_unused_819_; lean_object* v_unused_820_; lean_object* v_unused_821_; 
v_unused_817_ = lean_ctor_get(v_r_737_, 4);
lean_dec(v_unused_817_);
v_unused_818_ = lean_ctor_get(v_r_737_, 3);
lean_dec(v_unused_818_);
v_unused_819_ = lean_ctor_get(v_r_737_, 2);
lean_dec(v_unused_819_);
v_unused_820_ = lean_ctor_get(v_r_737_, 1);
lean_dec(v_unused_820_);
v_unused_821_ = lean_ctor_get(v_r_737_, 0);
lean_dec(v_unused_821_);
v___x_811_ = v_r_737_;
v_isShared_812_ = v_isSharedCheck_816_;
goto v_resetjp_810_;
}
else
{
lean_dec(v_r_737_);
v___x_811_ = lean_box(0);
v_isShared_812_ = v_isSharedCheck_816_;
goto v_resetjp_810_;
}
v_resetjp_810_:
{
lean_object* v___x_814_; 
if (v_isShared_812_ == 0)
{
lean_ctor_set(v___x_811_, 4, v___x_809_);
lean_ctor_set(v___x_811_, 3, v_l_748_);
lean_ctor_set(v___x_811_, 2, v_v_747_);
lean_ctor_set(v___x_811_, 1, v_k_746_);
lean_ctor_set(v___x_811_, 0, v___x_805_);
v___x_814_ = v___x_811_;
goto v_reusejp_813_;
}
else
{
lean_object* v_reuseFailAlloc_815_; 
v_reuseFailAlloc_815_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_815_, 0, v___x_805_);
lean_ctor_set(v_reuseFailAlloc_815_, 1, v_k_746_);
lean_ctor_set(v_reuseFailAlloc_815_, 2, v_v_747_);
lean_ctor_set(v_reuseFailAlloc_815_, 3, v_l_748_);
lean_ctor_set(v_reuseFailAlloc_815_, 4, v___x_809_);
v___x_814_ = v_reuseFailAlloc_815_;
goto v_reusejp_813_;
}
v_reusejp_813_:
{
return v___x_814_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_829_; 
v_l_829_ = lean_ctor_get(v_impl_742_, 3);
if (lean_obj_tag(v_l_829_) == 0)
{
lean_object* v_r_830_; lean_object* v_k_831_; lean_object* v_v_832_; lean_object* v___x_834_; uint8_t v_isShared_835_; uint8_t v_isSharedCheck_843_; 
lean_inc_ref(v_l_829_);
v_r_830_ = lean_ctor_get(v_impl_742_, 4);
v_k_831_ = lean_ctor_get(v_impl_742_, 1);
v_v_832_ = lean_ctor_get(v_impl_742_, 2);
v_isSharedCheck_843_ = !lean_is_exclusive(v_impl_742_);
if (v_isSharedCheck_843_ == 0)
{
lean_object* v_unused_844_; lean_object* v_unused_845_; 
v_unused_844_ = lean_ctor_get(v_impl_742_, 3);
lean_dec(v_unused_844_);
v_unused_845_ = lean_ctor_get(v_impl_742_, 0);
lean_dec(v_unused_845_);
v___x_834_ = v_impl_742_;
v_isShared_835_ = v_isSharedCheck_843_;
goto v_resetjp_833_;
}
else
{
lean_inc(v_r_830_);
lean_inc(v_v_832_);
lean_inc(v_k_831_);
lean_dec(v_impl_742_);
v___x_834_ = lean_box(0);
v_isShared_835_ = v_isSharedCheck_843_;
goto v_resetjp_833_;
}
v_resetjp_833_:
{
lean_object* v___x_836_; lean_object* v___x_838_; 
v___x_836_ = lean_unsigned_to_nat(3u);
lean_inc(v_r_830_);
if (v_isShared_835_ == 0)
{
lean_ctor_set(v___x_834_, 3, v_r_830_);
lean_ctor_set(v___x_834_, 2, v_v_735_);
lean_ctor_set(v___x_834_, 1, v_k_734_);
lean_ctor_set(v___x_834_, 0, v___x_743_);
v___x_838_ = v___x_834_;
goto v_reusejp_837_;
}
else
{
lean_object* v_reuseFailAlloc_842_; 
v_reuseFailAlloc_842_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_842_, 0, v___x_743_);
lean_ctor_set(v_reuseFailAlloc_842_, 1, v_k_734_);
lean_ctor_set(v_reuseFailAlloc_842_, 2, v_v_735_);
lean_ctor_set(v_reuseFailAlloc_842_, 3, v_r_830_);
lean_ctor_set(v_reuseFailAlloc_842_, 4, v_r_830_);
v___x_838_ = v_reuseFailAlloc_842_;
goto v_reusejp_837_;
}
v_reusejp_837_:
{
lean_object* v___x_840_; 
if (v_isShared_740_ == 0)
{
lean_ctor_set(v___x_739_, 4, v___x_838_);
lean_ctor_set(v___x_739_, 3, v_l_829_);
lean_ctor_set(v___x_739_, 2, v_v_832_);
lean_ctor_set(v___x_739_, 1, v_k_831_);
lean_ctor_set(v___x_739_, 0, v___x_836_);
v___x_840_ = v___x_739_;
goto v_reusejp_839_;
}
else
{
lean_object* v_reuseFailAlloc_841_; 
v_reuseFailAlloc_841_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_841_, 0, v___x_836_);
lean_ctor_set(v_reuseFailAlloc_841_, 1, v_k_831_);
lean_ctor_set(v_reuseFailAlloc_841_, 2, v_v_832_);
lean_ctor_set(v_reuseFailAlloc_841_, 3, v_l_829_);
lean_ctor_set(v_reuseFailAlloc_841_, 4, v___x_838_);
v___x_840_ = v_reuseFailAlloc_841_;
goto v_reusejp_839_;
}
v_reusejp_839_:
{
return v___x_840_;
}
}
}
}
else
{
lean_object* v_r_846_; 
v_r_846_ = lean_ctor_get(v_impl_742_, 4);
lean_inc(v_r_846_);
if (lean_obj_tag(v_r_846_) == 0)
{
lean_object* v_k_847_; lean_object* v_v_848_; lean_object* v___x_850_; uint8_t v_isShared_851_; uint8_t v_isSharedCheck_871_; 
lean_inc(v_l_829_);
v_k_847_ = lean_ctor_get(v_impl_742_, 1);
v_v_848_ = lean_ctor_get(v_impl_742_, 2);
v_isSharedCheck_871_ = !lean_is_exclusive(v_impl_742_);
if (v_isSharedCheck_871_ == 0)
{
lean_object* v_unused_872_; lean_object* v_unused_873_; lean_object* v_unused_874_; 
v_unused_872_ = lean_ctor_get(v_impl_742_, 4);
lean_dec(v_unused_872_);
v_unused_873_ = lean_ctor_get(v_impl_742_, 3);
lean_dec(v_unused_873_);
v_unused_874_ = lean_ctor_get(v_impl_742_, 0);
lean_dec(v_unused_874_);
v___x_850_ = v_impl_742_;
v_isShared_851_ = v_isSharedCheck_871_;
goto v_resetjp_849_;
}
else
{
lean_inc(v_v_848_);
lean_inc(v_k_847_);
lean_dec(v_impl_742_);
v___x_850_ = lean_box(0);
v_isShared_851_ = v_isSharedCheck_871_;
goto v_resetjp_849_;
}
v_resetjp_849_:
{
lean_object* v_k_852_; lean_object* v_v_853_; lean_object* v___x_855_; uint8_t v_isShared_856_; uint8_t v_isSharedCheck_867_; 
v_k_852_ = lean_ctor_get(v_r_846_, 1);
v_v_853_ = lean_ctor_get(v_r_846_, 2);
v_isSharedCheck_867_ = !lean_is_exclusive(v_r_846_);
if (v_isSharedCheck_867_ == 0)
{
lean_object* v_unused_868_; lean_object* v_unused_869_; lean_object* v_unused_870_; 
v_unused_868_ = lean_ctor_get(v_r_846_, 4);
lean_dec(v_unused_868_);
v_unused_869_ = lean_ctor_get(v_r_846_, 3);
lean_dec(v_unused_869_);
v_unused_870_ = lean_ctor_get(v_r_846_, 0);
lean_dec(v_unused_870_);
v___x_855_ = v_r_846_;
v_isShared_856_ = v_isSharedCheck_867_;
goto v_resetjp_854_;
}
else
{
lean_inc(v_v_853_);
lean_inc(v_k_852_);
lean_dec(v_r_846_);
v___x_855_ = lean_box(0);
v_isShared_856_ = v_isSharedCheck_867_;
goto v_resetjp_854_;
}
v_resetjp_854_:
{
lean_object* v___x_857_; lean_object* v___x_859_; 
v___x_857_ = lean_unsigned_to_nat(3u);
if (v_isShared_856_ == 0)
{
lean_ctor_set(v___x_855_, 4, v_l_829_);
lean_ctor_set(v___x_855_, 3, v_l_829_);
lean_ctor_set(v___x_855_, 2, v_v_848_);
lean_ctor_set(v___x_855_, 1, v_k_847_);
lean_ctor_set(v___x_855_, 0, v___x_743_);
v___x_859_ = v___x_855_;
goto v_reusejp_858_;
}
else
{
lean_object* v_reuseFailAlloc_866_; 
v_reuseFailAlloc_866_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_866_, 0, v___x_743_);
lean_ctor_set(v_reuseFailAlloc_866_, 1, v_k_847_);
lean_ctor_set(v_reuseFailAlloc_866_, 2, v_v_848_);
lean_ctor_set(v_reuseFailAlloc_866_, 3, v_l_829_);
lean_ctor_set(v_reuseFailAlloc_866_, 4, v_l_829_);
v___x_859_ = v_reuseFailAlloc_866_;
goto v_reusejp_858_;
}
v_reusejp_858_:
{
lean_object* v___x_861_; 
if (v_isShared_851_ == 0)
{
lean_ctor_set(v___x_850_, 4, v_l_829_);
lean_ctor_set(v___x_850_, 2, v_v_735_);
lean_ctor_set(v___x_850_, 1, v_k_734_);
lean_ctor_set(v___x_850_, 0, v___x_743_);
v___x_861_ = v___x_850_;
goto v_reusejp_860_;
}
else
{
lean_object* v_reuseFailAlloc_865_; 
v_reuseFailAlloc_865_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_865_, 0, v___x_743_);
lean_ctor_set(v_reuseFailAlloc_865_, 1, v_k_734_);
lean_ctor_set(v_reuseFailAlloc_865_, 2, v_v_735_);
lean_ctor_set(v_reuseFailAlloc_865_, 3, v_l_829_);
lean_ctor_set(v_reuseFailAlloc_865_, 4, v_l_829_);
v___x_861_ = v_reuseFailAlloc_865_;
goto v_reusejp_860_;
}
v_reusejp_860_:
{
lean_object* v___x_863_; 
if (v_isShared_740_ == 0)
{
lean_ctor_set(v___x_739_, 4, v___x_861_);
lean_ctor_set(v___x_739_, 3, v___x_859_);
lean_ctor_set(v___x_739_, 2, v_v_853_);
lean_ctor_set(v___x_739_, 1, v_k_852_);
lean_ctor_set(v___x_739_, 0, v___x_857_);
v___x_863_ = v___x_739_;
goto v_reusejp_862_;
}
else
{
lean_object* v_reuseFailAlloc_864_; 
v_reuseFailAlloc_864_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_864_, 0, v___x_857_);
lean_ctor_set(v_reuseFailAlloc_864_, 1, v_k_852_);
lean_ctor_set(v_reuseFailAlloc_864_, 2, v_v_853_);
lean_ctor_set(v_reuseFailAlloc_864_, 3, v___x_859_);
lean_ctor_set(v_reuseFailAlloc_864_, 4, v___x_861_);
v___x_863_ = v_reuseFailAlloc_864_;
goto v_reusejp_862_;
}
v_reusejp_862_:
{
return v___x_863_;
}
}
}
}
}
}
else
{
lean_object* v___x_875_; lean_object* v___x_877_; 
v___x_875_ = lean_unsigned_to_nat(2u);
if (v_isShared_740_ == 0)
{
lean_ctor_set(v___x_739_, 4, v_r_846_);
lean_ctor_set(v___x_739_, 3, v_impl_742_);
lean_ctor_set(v___x_739_, 0, v___x_875_);
v___x_877_ = v___x_739_;
goto v_reusejp_876_;
}
else
{
lean_object* v_reuseFailAlloc_878_; 
v_reuseFailAlloc_878_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_878_, 0, v___x_875_);
lean_ctor_set(v_reuseFailAlloc_878_, 1, v_k_734_);
lean_ctor_set(v_reuseFailAlloc_878_, 2, v_v_735_);
lean_ctor_set(v_reuseFailAlloc_878_, 3, v_impl_742_);
lean_ctor_set(v_reuseFailAlloc_878_, 4, v_r_846_);
v___x_877_ = v_reuseFailAlloc_878_;
goto v_reusejp_876_;
}
v_reusejp_876_:
{
return v___x_877_;
}
}
}
}
}
case 1:
{
lean_object* v___x_880_; 
lean_dec(v_v_735_);
lean_dec(v_k_734_);
if (v_isShared_740_ == 0)
{
lean_ctor_set(v___x_739_, 2, v_v_731_);
lean_ctor_set(v___x_739_, 1, v_k_730_);
v___x_880_ = v___x_739_;
goto v_reusejp_879_;
}
else
{
lean_object* v_reuseFailAlloc_881_; 
v_reuseFailAlloc_881_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_881_, 0, v_size_733_);
lean_ctor_set(v_reuseFailAlloc_881_, 1, v_k_730_);
lean_ctor_set(v_reuseFailAlloc_881_, 2, v_v_731_);
lean_ctor_set(v_reuseFailAlloc_881_, 3, v_l_736_);
lean_ctor_set(v_reuseFailAlloc_881_, 4, v_r_737_);
v___x_880_ = v_reuseFailAlloc_881_;
goto v_reusejp_879_;
}
v_reusejp_879_:
{
return v___x_880_;
}
}
default: 
{
lean_object* v_impl_882_; lean_object* v___x_883_; 
lean_dec(v_size_733_);
v_impl_882_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_LeanOptions_fromOptions_x3f_spec__0___redArg(v_k_730_, v_v_731_, v_r_737_);
v___x_883_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_l_736_) == 0)
{
lean_object* v_size_884_; lean_object* v_size_885_; lean_object* v_k_886_; lean_object* v_v_887_; lean_object* v_l_888_; lean_object* v_r_889_; lean_object* v___x_890_; lean_object* v___x_891_; uint8_t v___x_892_; 
v_size_884_ = lean_ctor_get(v_l_736_, 0);
v_size_885_ = lean_ctor_get(v_impl_882_, 0);
v_k_886_ = lean_ctor_get(v_impl_882_, 1);
v_v_887_ = lean_ctor_get(v_impl_882_, 2);
v_l_888_ = lean_ctor_get(v_impl_882_, 3);
lean_inc(v_l_888_);
v_r_889_ = lean_ctor_get(v_impl_882_, 4);
v___x_890_ = lean_unsigned_to_nat(3u);
v___x_891_ = lean_nat_mul(v___x_890_, v_size_884_);
v___x_892_ = lean_nat_dec_lt(v___x_891_, v_size_885_);
lean_dec(v___x_891_);
if (v___x_892_ == 0)
{
lean_object* v___x_893_; lean_object* v___x_894_; lean_object* v___x_896_; 
lean_dec(v_l_888_);
v___x_893_ = lean_nat_add(v___x_883_, v_size_884_);
v___x_894_ = lean_nat_add(v___x_893_, v_size_885_);
lean_dec(v___x_893_);
if (v_isShared_740_ == 0)
{
lean_ctor_set(v___x_739_, 4, v_impl_882_);
lean_ctor_set(v___x_739_, 0, v___x_894_);
v___x_896_ = v___x_739_;
goto v_reusejp_895_;
}
else
{
lean_object* v_reuseFailAlloc_897_; 
v_reuseFailAlloc_897_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_897_, 0, v___x_894_);
lean_ctor_set(v_reuseFailAlloc_897_, 1, v_k_734_);
lean_ctor_set(v_reuseFailAlloc_897_, 2, v_v_735_);
lean_ctor_set(v_reuseFailAlloc_897_, 3, v_l_736_);
lean_ctor_set(v_reuseFailAlloc_897_, 4, v_impl_882_);
v___x_896_ = v_reuseFailAlloc_897_;
goto v_reusejp_895_;
}
v_reusejp_895_:
{
return v___x_896_;
}
}
else
{
lean_object* v___x_899_; uint8_t v_isShared_900_; uint8_t v_isSharedCheck_961_; 
lean_inc(v_r_889_);
lean_inc(v_v_887_);
lean_inc(v_k_886_);
lean_inc(v_size_885_);
v_isSharedCheck_961_ = !lean_is_exclusive(v_impl_882_);
if (v_isSharedCheck_961_ == 0)
{
lean_object* v_unused_962_; lean_object* v_unused_963_; lean_object* v_unused_964_; lean_object* v_unused_965_; lean_object* v_unused_966_; 
v_unused_962_ = lean_ctor_get(v_impl_882_, 4);
lean_dec(v_unused_962_);
v_unused_963_ = lean_ctor_get(v_impl_882_, 3);
lean_dec(v_unused_963_);
v_unused_964_ = lean_ctor_get(v_impl_882_, 2);
lean_dec(v_unused_964_);
v_unused_965_ = lean_ctor_get(v_impl_882_, 1);
lean_dec(v_unused_965_);
v_unused_966_ = lean_ctor_get(v_impl_882_, 0);
lean_dec(v_unused_966_);
v___x_899_ = v_impl_882_;
v_isShared_900_ = v_isSharedCheck_961_;
goto v_resetjp_898_;
}
else
{
lean_dec(v_impl_882_);
v___x_899_ = lean_box(0);
v_isShared_900_ = v_isSharedCheck_961_;
goto v_resetjp_898_;
}
v_resetjp_898_:
{
lean_object* v_size_901_; lean_object* v_k_902_; lean_object* v_v_903_; lean_object* v_l_904_; lean_object* v_r_905_; lean_object* v_size_906_; lean_object* v___x_907_; lean_object* v___x_908_; uint8_t v___x_909_; 
v_size_901_ = lean_ctor_get(v_l_888_, 0);
v_k_902_ = lean_ctor_get(v_l_888_, 1);
v_v_903_ = lean_ctor_get(v_l_888_, 2);
v_l_904_ = lean_ctor_get(v_l_888_, 3);
v_r_905_ = lean_ctor_get(v_l_888_, 4);
v_size_906_ = lean_ctor_get(v_r_889_, 0);
v___x_907_ = lean_unsigned_to_nat(2u);
v___x_908_ = lean_nat_mul(v___x_907_, v_size_906_);
v___x_909_ = lean_nat_dec_lt(v_size_901_, v___x_908_);
lean_dec(v___x_908_);
if (v___x_909_ == 0)
{
lean_object* v___x_911_; uint8_t v_isShared_912_; uint8_t v_isSharedCheck_937_; 
lean_inc(v_r_905_);
lean_inc(v_l_904_);
lean_inc(v_v_903_);
lean_inc(v_k_902_);
v_isSharedCheck_937_ = !lean_is_exclusive(v_l_888_);
if (v_isSharedCheck_937_ == 0)
{
lean_object* v_unused_938_; lean_object* v_unused_939_; lean_object* v_unused_940_; lean_object* v_unused_941_; lean_object* v_unused_942_; 
v_unused_938_ = lean_ctor_get(v_l_888_, 4);
lean_dec(v_unused_938_);
v_unused_939_ = lean_ctor_get(v_l_888_, 3);
lean_dec(v_unused_939_);
v_unused_940_ = lean_ctor_get(v_l_888_, 2);
lean_dec(v_unused_940_);
v_unused_941_ = lean_ctor_get(v_l_888_, 1);
lean_dec(v_unused_941_);
v_unused_942_ = lean_ctor_get(v_l_888_, 0);
lean_dec(v_unused_942_);
v___x_911_ = v_l_888_;
v_isShared_912_ = v_isSharedCheck_937_;
goto v_resetjp_910_;
}
else
{
lean_dec(v_l_888_);
v___x_911_ = lean_box(0);
v_isShared_912_ = v_isSharedCheck_937_;
goto v_resetjp_910_;
}
v_resetjp_910_:
{
lean_object* v___x_913_; lean_object* v___x_914_; lean_object* v___y_916_; lean_object* v___y_917_; lean_object* v___y_918_; lean_object* v___y_927_; 
v___x_913_ = lean_nat_add(v___x_883_, v_size_884_);
v___x_914_ = lean_nat_add(v___x_913_, v_size_885_);
lean_dec(v_size_885_);
if (lean_obj_tag(v_l_904_) == 0)
{
lean_object* v_size_935_; 
v_size_935_ = lean_ctor_get(v_l_904_, 0);
lean_inc(v_size_935_);
v___y_927_ = v_size_935_;
goto v___jp_926_;
}
else
{
lean_object* v___x_936_; 
v___x_936_ = lean_unsigned_to_nat(0u);
v___y_927_ = v___x_936_;
goto v___jp_926_;
}
v___jp_915_:
{
lean_object* v___x_919_; lean_object* v___x_921_; 
v___x_919_ = lean_nat_add(v___y_917_, v___y_918_);
lean_dec(v___y_918_);
lean_dec(v___y_917_);
if (v_isShared_912_ == 0)
{
lean_ctor_set(v___x_911_, 4, v_r_889_);
lean_ctor_set(v___x_911_, 3, v_r_905_);
lean_ctor_set(v___x_911_, 2, v_v_887_);
lean_ctor_set(v___x_911_, 1, v_k_886_);
lean_ctor_set(v___x_911_, 0, v___x_919_);
v___x_921_ = v___x_911_;
goto v_reusejp_920_;
}
else
{
lean_object* v_reuseFailAlloc_925_; 
v_reuseFailAlloc_925_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_925_, 0, v___x_919_);
lean_ctor_set(v_reuseFailAlloc_925_, 1, v_k_886_);
lean_ctor_set(v_reuseFailAlloc_925_, 2, v_v_887_);
lean_ctor_set(v_reuseFailAlloc_925_, 3, v_r_905_);
lean_ctor_set(v_reuseFailAlloc_925_, 4, v_r_889_);
v___x_921_ = v_reuseFailAlloc_925_;
goto v_reusejp_920_;
}
v_reusejp_920_:
{
lean_object* v___x_923_; 
if (v_isShared_900_ == 0)
{
lean_ctor_set(v___x_899_, 4, v___x_921_);
lean_ctor_set(v___x_899_, 3, v___y_916_);
lean_ctor_set(v___x_899_, 2, v_v_903_);
lean_ctor_set(v___x_899_, 1, v_k_902_);
lean_ctor_set(v___x_899_, 0, v___x_914_);
v___x_923_ = v___x_899_;
goto v_reusejp_922_;
}
else
{
lean_object* v_reuseFailAlloc_924_; 
v_reuseFailAlloc_924_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_924_, 0, v___x_914_);
lean_ctor_set(v_reuseFailAlloc_924_, 1, v_k_902_);
lean_ctor_set(v_reuseFailAlloc_924_, 2, v_v_903_);
lean_ctor_set(v_reuseFailAlloc_924_, 3, v___y_916_);
lean_ctor_set(v_reuseFailAlloc_924_, 4, v___x_921_);
v___x_923_ = v_reuseFailAlloc_924_;
goto v_reusejp_922_;
}
v_reusejp_922_:
{
return v___x_923_;
}
}
}
v___jp_926_:
{
lean_object* v___x_928_; lean_object* v___x_930_; 
v___x_928_ = lean_nat_add(v___x_913_, v___y_927_);
lean_dec(v___y_927_);
lean_dec(v___x_913_);
if (v_isShared_740_ == 0)
{
lean_ctor_set(v___x_739_, 4, v_l_904_);
lean_ctor_set(v___x_739_, 0, v___x_928_);
v___x_930_ = v___x_739_;
goto v_reusejp_929_;
}
else
{
lean_object* v_reuseFailAlloc_934_; 
v_reuseFailAlloc_934_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_934_, 0, v___x_928_);
lean_ctor_set(v_reuseFailAlloc_934_, 1, v_k_734_);
lean_ctor_set(v_reuseFailAlloc_934_, 2, v_v_735_);
lean_ctor_set(v_reuseFailAlloc_934_, 3, v_l_736_);
lean_ctor_set(v_reuseFailAlloc_934_, 4, v_l_904_);
v___x_930_ = v_reuseFailAlloc_934_;
goto v_reusejp_929_;
}
v_reusejp_929_:
{
lean_object* v___x_931_; 
v___x_931_ = lean_nat_add(v___x_883_, v_size_906_);
if (lean_obj_tag(v_r_905_) == 0)
{
lean_object* v_size_932_; 
v_size_932_ = lean_ctor_get(v_r_905_, 0);
lean_inc(v_size_932_);
v___y_916_ = v___x_930_;
v___y_917_ = v___x_931_;
v___y_918_ = v_size_932_;
goto v___jp_915_;
}
else
{
lean_object* v___x_933_; 
v___x_933_ = lean_unsigned_to_nat(0u);
v___y_916_ = v___x_930_;
v___y_917_ = v___x_931_;
v___y_918_ = v___x_933_;
goto v___jp_915_;
}
}
}
}
}
else
{
lean_object* v___x_943_; lean_object* v___x_944_; lean_object* v___x_945_; lean_object* v___x_947_; 
lean_del_object(v___x_739_);
v___x_943_ = lean_nat_add(v___x_883_, v_size_884_);
v___x_944_ = lean_nat_add(v___x_943_, v_size_885_);
lean_dec(v_size_885_);
v___x_945_ = lean_nat_add(v___x_943_, v_size_901_);
lean_dec(v___x_943_);
lean_inc_ref(v_l_736_);
if (v_isShared_900_ == 0)
{
lean_ctor_set(v___x_899_, 4, v_l_888_);
lean_ctor_set(v___x_899_, 3, v_l_736_);
lean_ctor_set(v___x_899_, 2, v_v_735_);
lean_ctor_set(v___x_899_, 1, v_k_734_);
lean_ctor_set(v___x_899_, 0, v___x_945_);
v___x_947_ = v___x_899_;
goto v_reusejp_946_;
}
else
{
lean_object* v_reuseFailAlloc_960_; 
v_reuseFailAlloc_960_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_960_, 0, v___x_945_);
lean_ctor_set(v_reuseFailAlloc_960_, 1, v_k_734_);
lean_ctor_set(v_reuseFailAlloc_960_, 2, v_v_735_);
lean_ctor_set(v_reuseFailAlloc_960_, 3, v_l_736_);
lean_ctor_set(v_reuseFailAlloc_960_, 4, v_l_888_);
v___x_947_ = v_reuseFailAlloc_960_;
goto v_reusejp_946_;
}
v_reusejp_946_:
{
lean_object* v___x_949_; uint8_t v_isShared_950_; uint8_t v_isSharedCheck_954_; 
v_isSharedCheck_954_ = !lean_is_exclusive(v_l_736_);
if (v_isSharedCheck_954_ == 0)
{
lean_object* v_unused_955_; lean_object* v_unused_956_; lean_object* v_unused_957_; lean_object* v_unused_958_; lean_object* v_unused_959_; 
v_unused_955_ = lean_ctor_get(v_l_736_, 4);
lean_dec(v_unused_955_);
v_unused_956_ = lean_ctor_get(v_l_736_, 3);
lean_dec(v_unused_956_);
v_unused_957_ = lean_ctor_get(v_l_736_, 2);
lean_dec(v_unused_957_);
v_unused_958_ = lean_ctor_get(v_l_736_, 1);
lean_dec(v_unused_958_);
v_unused_959_ = lean_ctor_get(v_l_736_, 0);
lean_dec(v_unused_959_);
v___x_949_ = v_l_736_;
v_isShared_950_ = v_isSharedCheck_954_;
goto v_resetjp_948_;
}
else
{
lean_dec(v_l_736_);
v___x_949_ = lean_box(0);
v_isShared_950_ = v_isSharedCheck_954_;
goto v_resetjp_948_;
}
v_resetjp_948_:
{
lean_object* v___x_952_; 
if (v_isShared_950_ == 0)
{
lean_ctor_set(v___x_949_, 4, v_r_889_);
lean_ctor_set(v___x_949_, 3, v___x_947_);
lean_ctor_set(v___x_949_, 2, v_v_887_);
lean_ctor_set(v___x_949_, 1, v_k_886_);
lean_ctor_set(v___x_949_, 0, v___x_944_);
v___x_952_ = v___x_949_;
goto v_reusejp_951_;
}
else
{
lean_object* v_reuseFailAlloc_953_; 
v_reuseFailAlloc_953_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_953_, 0, v___x_944_);
lean_ctor_set(v_reuseFailAlloc_953_, 1, v_k_886_);
lean_ctor_set(v_reuseFailAlloc_953_, 2, v_v_887_);
lean_ctor_set(v_reuseFailAlloc_953_, 3, v___x_947_);
lean_ctor_set(v_reuseFailAlloc_953_, 4, v_r_889_);
v___x_952_ = v_reuseFailAlloc_953_;
goto v_reusejp_951_;
}
v_reusejp_951_:
{
return v___x_952_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_967_; 
v_l_967_ = lean_ctor_get(v_impl_882_, 3);
lean_inc(v_l_967_);
if (lean_obj_tag(v_l_967_) == 0)
{
lean_object* v_r_968_; lean_object* v_k_969_; lean_object* v_v_970_; lean_object* v___x_972_; uint8_t v_isShared_973_; uint8_t v_isSharedCheck_993_; 
v_r_968_ = lean_ctor_get(v_impl_882_, 4);
v_k_969_ = lean_ctor_get(v_impl_882_, 1);
v_v_970_ = lean_ctor_get(v_impl_882_, 2);
v_isSharedCheck_993_ = !lean_is_exclusive(v_impl_882_);
if (v_isSharedCheck_993_ == 0)
{
lean_object* v_unused_994_; lean_object* v_unused_995_; 
v_unused_994_ = lean_ctor_get(v_impl_882_, 3);
lean_dec(v_unused_994_);
v_unused_995_ = lean_ctor_get(v_impl_882_, 0);
lean_dec(v_unused_995_);
v___x_972_ = v_impl_882_;
v_isShared_973_ = v_isSharedCheck_993_;
goto v_resetjp_971_;
}
else
{
lean_inc(v_r_968_);
lean_inc(v_v_970_);
lean_inc(v_k_969_);
lean_dec(v_impl_882_);
v___x_972_ = lean_box(0);
v_isShared_973_ = v_isSharedCheck_993_;
goto v_resetjp_971_;
}
v_resetjp_971_:
{
lean_object* v_k_974_; lean_object* v_v_975_; lean_object* v___x_977_; uint8_t v_isShared_978_; uint8_t v_isSharedCheck_989_; 
v_k_974_ = lean_ctor_get(v_l_967_, 1);
v_v_975_ = lean_ctor_get(v_l_967_, 2);
v_isSharedCheck_989_ = !lean_is_exclusive(v_l_967_);
if (v_isSharedCheck_989_ == 0)
{
lean_object* v_unused_990_; lean_object* v_unused_991_; lean_object* v_unused_992_; 
v_unused_990_ = lean_ctor_get(v_l_967_, 4);
lean_dec(v_unused_990_);
v_unused_991_ = lean_ctor_get(v_l_967_, 3);
lean_dec(v_unused_991_);
v_unused_992_ = lean_ctor_get(v_l_967_, 0);
lean_dec(v_unused_992_);
v___x_977_ = v_l_967_;
v_isShared_978_ = v_isSharedCheck_989_;
goto v_resetjp_976_;
}
else
{
lean_inc(v_v_975_);
lean_inc(v_k_974_);
lean_dec(v_l_967_);
v___x_977_ = lean_box(0);
v_isShared_978_ = v_isSharedCheck_989_;
goto v_resetjp_976_;
}
v_resetjp_976_:
{
lean_object* v___x_979_; lean_object* v___x_981_; 
v___x_979_ = lean_unsigned_to_nat(3u);
lean_inc_n(v_r_968_, 2);
if (v_isShared_978_ == 0)
{
lean_ctor_set(v___x_977_, 4, v_r_968_);
lean_ctor_set(v___x_977_, 3, v_r_968_);
lean_ctor_set(v___x_977_, 2, v_v_735_);
lean_ctor_set(v___x_977_, 1, v_k_734_);
lean_ctor_set(v___x_977_, 0, v___x_883_);
v___x_981_ = v___x_977_;
goto v_reusejp_980_;
}
else
{
lean_object* v_reuseFailAlloc_988_; 
v_reuseFailAlloc_988_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_988_, 0, v___x_883_);
lean_ctor_set(v_reuseFailAlloc_988_, 1, v_k_734_);
lean_ctor_set(v_reuseFailAlloc_988_, 2, v_v_735_);
lean_ctor_set(v_reuseFailAlloc_988_, 3, v_r_968_);
lean_ctor_set(v_reuseFailAlloc_988_, 4, v_r_968_);
v___x_981_ = v_reuseFailAlloc_988_;
goto v_reusejp_980_;
}
v_reusejp_980_:
{
lean_object* v___x_983_; 
lean_inc(v_r_968_);
if (v_isShared_973_ == 0)
{
lean_ctor_set(v___x_972_, 3, v_r_968_);
lean_ctor_set(v___x_972_, 0, v___x_883_);
v___x_983_ = v___x_972_;
goto v_reusejp_982_;
}
else
{
lean_object* v_reuseFailAlloc_987_; 
v_reuseFailAlloc_987_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_987_, 0, v___x_883_);
lean_ctor_set(v_reuseFailAlloc_987_, 1, v_k_969_);
lean_ctor_set(v_reuseFailAlloc_987_, 2, v_v_970_);
lean_ctor_set(v_reuseFailAlloc_987_, 3, v_r_968_);
lean_ctor_set(v_reuseFailAlloc_987_, 4, v_r_968_);
v___x_983_ = v_reuseFailAlloc_987_;
goto v_reusejp_982_;
}
v_reusejp_982_:
{
lean_object* v___x_985_; 
if (v_isShared_740_ == 0)
{
lean_ctor_set(v___x_739_, 4, v___x_983_);
lean_ctor_set(v___x_739_, 3, v___x_981_);
lean_ctor_set(v___x_739_, 2, v_v_975_);
lean_ctor_set(v___x_739_, 1, v_k_974_);
lean_ctor_set(v___x_739_, 0, v___x_979_);
v___x_985_ = v___x_739_;
goto v_reusejp_984_;
}
else
{
lean_object* v_reuseFailAlloc_986_; 
v_reuseFailAlloc_986_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_986_, 0, v___x_979_);
lean_ctor_set(v_reuseFailAlloc_986_, 1, v_k_974_);
lean_ctor_set(v_reuseFailAlloc_986_, 2, v_v_975_);
lean_ctor_set(v_reuseFailAlloc_986_, 3, v___x_981_);
lean_ctor_set(v_reuseFailAlloc_986_, 4, v___x_983_);
v___x_985_ = v_reuseFailAlloc_986_;
goto v_reusejp_984_;
}
v_reusejp_984_:
{
return v___x_985_;
}
}
}
}
}
}
else
{
lean_object* v_r_996_; 
v_r_996_ = lean_ctor_get(v_impl_882_, 4);
lean_inc(v_r_996_);
if (lean_obj_tag(v_r_996_) == 0)
{
lean_object* v_k_997_; lean_object* v_v_998_; lean_object* v___x_1000_; uint8_t v_isShared_1001_; uint8_t v_isSharedCheck_1009_; 
v_k_997_ = lean_ctor_get(v_impl_882_, 1);
v_v_998_ = lean_ctor_get(v_impl_882_, 2);
v_isSharedCheck_1009_ = !lean_is_exclusive(v_impl_882_);
if (v_isSharedCheck_1009_ == 0)
{
lean_object* v_unused_1010_; lean_object* v_unused_1011_; lean_object* v_unused_1012_; 
v_unused_1010_ = lean_ctor_get(v_impl_882_, 4);
lean_dec(v_unused_1010_);
v_unused_1011_ = lean_ctor_get(v_impl_882_, 3);
lean_dec(v_unused_1011_);
v_unused_1012_ = lean_ctor_get(v_impl_882_, 0);
lean_dec(v_unused_1012_);
v___x_1000_ = v_impl_882_;
v_isShared_1001_ = v_isSharedCheck_1009_;
goto v_resetjp_999_;
}
else
{
lean_inc(v_v_998_);
lean_inc(v_k_997_);
lean_dec(v_impl_882_);
v___x_1000_ = lean_box(0);
v_isShared_1001_ = v_isSharedCheck_1009_;
goto v_resetjp_999_;
}
v_resetjp_999_:
{
lean_object* v___x_1002_; lean_object* v___x_1004_; 
v___x_1002_ = lean_unsigned_to_nat(3u);
if (v_isShared_1001_ == 0)
{
lean_ctor_set(v___x_1000_, 4, v_l_967_);
lean_ctor_set(v___x_1000_, 2, v_v_735_);
lean_ctor_set(v___x_1000_, 1, v_k_734_);
lean_ctor_set(v___x_1000_, 0, v___x_883_);
v___x_1004_ = v___x_1000_;
goto v_reusejp_1003_;
}
else
{
lean_object* v_reuseFailAlloc_1008_; 
v_reuseFailAlloc_1008_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1008_, 0, v___x_883_);
lean_ctor_set(v_reuseFailAlloc_1008_, 1, v_k_734_);
lean_ctor_set(v_reuseFailAlloc_1008_, 2, v_v_735_);
lean_ctor_set(v_reuseFailAlloc_1008_, 3, v_l_967_);
lean_ctor_set(v_reuseFailAlloc_1008_, 4, v_l_967_);
v___x_1004_ = v_reuseFailAlloc_1008_;
goto v_reusejp_1003_;
}
v_reusejp_1003_:
{
lean_object* v___x_1006_; 
if (v_isShared_740_ == 0)
{
lean_ctor_set(v___x_739_, 4, v_r_996_);
lean_ctor_set(v___x_739_, 3, v___x_1004_);
lean_ctor_set(v___x_739_, 2, v_v_998_);
lean_ctor_set(v___x_739_, 1, v_k_997_);
lean_ctor_set(v___x_739_, 0, v___x_1002_);
v___x_1006_ = v___x_739_;
goto v_reusejp_1005_;
}
else
{
lean_object* v_reuseFailAlloc_1007_; 
v_reuseFailAlloc_1007_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1007_, 0, v___x_1002_);
lean_ctor_set(v_reuseFailAlloc_1007_, 1, v_k_997_);
lean_ctor_set(v_reuseFailAlloc_1007_, 2, v_v_998_);
lean_ctor_set(v_reuseFailAlloc_1007_, 3, v___x_1004_);
lean_ctor_set(v_reuseFailAlloc_1007_, 4, v_r_996_);
v___x_1006_ = v_reuseFailAlloc_1007_;
goto v_reusejp_1005_;
}
v_reusejp_1005_:
{
return v___x_1006_;
}
}
}
}
else
{
lean_object* v___x_1013_; lean_object* v___x_1015_; 
v___x_1013_ = lean_unsigned_to_nat(2u);
if (v_isShared_740_ == 0)
{
lean_ctor_set(v___x_739_, 4, v_impl_882_);
lean_ctor_set(v___x_739_, 3, v_r_996_);
lean_ctor_set(v___x_739_, 0, v___x_1013_);
v___x_1015_ = v___x_739_;
goto v_reusejp_1014_;
}
else
{
lean_object* v_reuseFailAlloc_1016_; 
v_reuseFailAlloc_1016_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1016_, 0, v___x_1013_);
lean_ctor_set(v_reuseFailAlloc_1016_, 1, v_k_734_);
lean_ctor_set(v_reuseFailAlloc_1016_, 2, v_v_735_);
lean_ctor_set(v_reuseFailAlloc_1016_, 3, v_r_996_);
lean_ctor_set(v_reuseFailAlloc_1016_, 4, v_impl_882_);
v___x_1015_ = v_reuseFailAlloc_1016_;
goto v_reusejp_1014_;
}
v_reusejp_1014_:
{
return v___x_1015_;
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
lean_object* v___x_1018_; lean_object* v___x_1019_; 
v___x_1018_ = lean_unsigned_to_nat(1u);
v___x_1019_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_1019_, 0, v___x_1018_);
lean_ctor_set(v___x_1019_, 1, v_k_730_);
lean_ctor_set(v___x_1019_, 2, v_v_731_);
lean_ctor_set(v___x_1019_, 3, v_t_732_);
lean_ctor_set(v___x_1019_, 4, v_t_732_);
return v___x_1019_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_LeanOptions_fromOptions_x3f_spec__1(lean_object* v_init_1020_, lean_object* v_x_1021_){
_start:
{
if (lean_obj_tag(v_x_1021_) == 0)
{
lean_object* v_k_1022_; lean_object* v_v_1023_; lean_object* v_l_1024_; lean_object* v_r_1025_; lean_object* v___x_1026_; 
v_k_1022_ = lean_ctor_get(v_x_1021_, 1);
lean_inc(v_k_1022_);
v_v_1023_ = lean_ctor_get(v_x_1021_, 2);
lean_inc(v_v_1023_);
v_l_1024_ = lean_ctor_get(v_x_1021_, 3);
lean_inc(v_l_1024_);
v_r_1025_ = lean_ctor_get(v_x_1021_, 4);
lean_inc(v_r_1025_);
lean_dec_ref_known(v_x_1021_, 5);
v___x_1026_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_LeanOptions_fromOptions_x3f_spec__1(v_init_1020_, v_l_1024_);
if (lean_obj_tag(v___x_1026_) == 0)
{
lean_dec(v_r_1025_);
lean_dec(v_v_1023_);
lean_dec(v_k_1022_);
return v___x_1026_;
}
else
{
lean_object* v_val_1027_; lean_object* v_a_1028_; lean_object* v___x_1029_; 
v_val_1027_ = lean_ctor_get(v___x_1026_, 0);
lean_inc(v_val_1027_);
lean_dec_ref_known(v___x_1026_, 1);
v_a_1028_ = lean_ctor_get(v_val_1027_, 0);
lean_inc(v_a_1028_);
lean_dec(v_val_1027_);
v___x_1029_ = l_Lean_LeanOptionValue_ofDataValue_x3f(v_v_1023_);
if (lean_obj_tag(v___x_1029_) == 0)
{
lean_object* v___x_1030_; 
lean_dec(v_a_1028_);
lean_dec(v_r_1025_);
lean_dec(v_k_1022_);
v___x_1030_ = lean_box(0);
return v___x_1030_;
}
else
{
lean_object* v_val_1031_; lean_object* v___x_1032_; 
v_val_1031_ = lean_ctor_get(v___x_1029_, 0);
lean_inc(v_val_1031_);
lean_dec_ref_known(v___x_1029_, 1);
v___x_1032_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_LeanOptions_fromOptions_x3f_spec__0___redArg(v_k_1022_, v_val_1031_, v_a_1028_);
v_init_1020_ = v___x_1032_;
v_x_1021_ = v_r_1025_;
goto _start;
}
}
}
else
{
lean_object* v___x_1034_; lean_object* v___x_1035_; 
v___x_1034_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1034_, 0, v_init_1020_);
v___x_1035_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1035_, 0, v___x_1034_);
return v___x_1035_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_LeanOptions_fromOptions_x3f(lean_object* v_options_1036_){
_start:
{
lean_object* v_map_1037_; lean_object* v_values_1038_; lean_object* v___x_1039_; 
v_map_1037_ = lean_ctor_get(v_options_1036_, 0);
lean_inc(v_map_1037_);
lean_dec_ref(v_options_1036_);
v_values_1038_ = lean_box(1);
v___x_1039_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00Lean_LeanOptions_fromOptions_x3f_spec__1(v_values_1038_, v_map_1037_);
if (lean_obj_tag(v___x_1039_) == 0)
{
lean_object* v___x_1040_; 
v___x_1040_ = lean_box(0);
return v___x_1040_;
}
else
{
lean_object* v_val_1041_; lean_object* v___x_1043_; uint8_t v_isShared_1044_; uint8_t v_isSharedCheck_1049_; 
v_val_1041_ = lean_ctor_get(v___x_1039_, 0);
v_isSharedCheck_1049_ = !lean_is_exclusive(v___x_1039_);
if (v_isSharedCheck_1049_ == 0)
{
v___x_1043_ = v___x_1039_;
v_isShared_1044_ = v_isSharedCheck_1049_;
goto v_resetjp_1042_;
}
else
{
lean_inc(v_val_1041_);
lean_dec(v___x_1039_);
v___x_1043_ = lean_box(0);
v_isShared_1044_ = v_isSharedCheck_1049_;
goto v_resetjp_1042_;
}
v_resetjp_1042_:
{
lean_object* v_a_1045_; lean_object* v___x_1047_; 
v_a_1045_ = lean_ctor_get(v_val_1041_, 0);
lean_inc(v_a_1045_);
lean_dec(v_val_1041_);
if (v_isShared_1044_ == 0)
{
lean_ctor_set(v___x_1043_, 0, v_a_1045_);
v___x_1047_ = v___x_1043_;
goto v_reusejp_1046_;
}
else
{
lean_object* v_reuseFailAlloc_1048_; 
v_reuseFailAlloc_1048_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1048_, 0, v_a_1045_);
v___x_1047_ = v_reuseFailAlloc_1048_;
goto v_reusejp_1046_;
}
v_reusejp_1046_:
{
return v___x_1047_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_LeanOptions_fromOptions_x3f_spec__0(lean_object* v_00_u03b2_1050_, lean_object* v_k_1051_, lean_object* v_v_1052_, lean_object* v_t_1053_, lean_object* v_hl_1054_){
_start:
{
lean_object* v___x_1055_; 
v___x_1055_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_LeanOptions_fromOptions_x3f_spec__0___redArg(v_k_1051_, v_v_1052_, v_t_1053_);
return v___x_1055_;
}
}
LEAN_EXPORT lean_object* l_Lean_instFromJsonLeanOptions___lam__0(lean_object* v___f_1056_, lean_object* v_j_1057_){
_start:
{
lean_object* v___x_1058_; 
v___x_1058_ = l_Lean_NameMap_fromJson_x3f___redArg(v___f_1056_, v_j_1057_);
if (lean_obj_tag(v___x_1058_) == 0)
{
lean_object* v_a_1059_; lean_object* v___x_1061_; uint8_t v_isShared_1062_; uint8_t v_isSharedCheck_1066_; 
v_a_1059_ = lean_ctor_get(v___x_1058_, 0);
v_isSharedCheck_1066_ = !lean_is_exclusive(v___x_1058_);
if (v_isSharedCheck_1066_ == 0)
{
v___x_1061_ = v___x_1058_;
v_isShared_1062_ = v_isSharedCheck_1066_;
goto v_resetjp_1060_;
}
else
{
lean_inc(v_a_1059_);
lean_dec(v___x_1058_);
v___x_1061_ = lean_box(0);
v_isShared_1062_ = v_isSharedCheck_1066_;
goto v_resetjp_1060_;
}
v_resetjp_1060_:
{
lean_object* v___x_1064_; 
if (v_isShared_1062_ == 0)
{
v___x_1064_ = v___x_1061_;
goto v_reusejp_1063_;
}
else
{
lean_object* v_reuseFailAlloc_1065_; 
v_reuseFailAlloc_1065_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1065_, 0, v_a_1059_);
v___x_1064_ = v_reuseFailAlloc_1065_;
goto v_reusejp_1063_;
}
v_reusejp_1063_:
{
return v___x_1064_;
}
}
}
else
{
lean_object* v_a_1067_; lean_object* v___x_1069_; uint8_t v_isShared_1070_; uint8_t v_isSharedCheck_1074_; 
v_a_1067_ = lean_ctor_get(v___x_1058_, 0);
v_isSharedCheck_1074_ = !lean_is_exclusive(v___x_1058_);
if (v_isSharedCheck_1074_ == 0)
{
v___x_1069_ = v___x_1058_;
v_isShared_1070_ = v_isSharedCheck_1074_;
goto v_resetjp_1068_;
}
else
{
lean_inc(v_a_1067_);
lean_dec(v___x_1058_);
v___x_1069_ = lean_box(0);
v_isShared_1070_ = v_isSharedCheck_1074_;
goto v_resetjp_1068_;
}
v_resetjp_1068_:
{
lean_object* v___x_1072_; 
if (v_isShared_1070_ == 0)
{
v___x_1072_ = v___x_1069_;
goto v_reusejp_1071_;
}
else
{
lean_object* v_reuseFailAlloc_1073_; 
v_reuseFailAlloc_1073_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1073_, 0, v_a_1067_);
v___x_1072_ = v_reuseFailAlloc_1073_;
goto v_reusejp_1071_;
}
v_reusejp_1071_:
{
return v___x_1072_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instToJsonLeanOptions___lam__0(lean_object* v___f_1078_, lean_object* v_options_1079_){
_start:
{
lean_object* v___x_1080_; 
v___x_1080_ = l_Lean_NameMap_toJson___redArg(v___f_1078_, v_options_1079_);
return v___x_1080_;
}
}
lean_object* runtime_initialize_Lean_Data_Json_FromToJson_Basic(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Util_LeanOptions(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Data_Json_FromToJson_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_instInhabitedLeanOptions_default = _init_l_Lean_instInhabitedLeanOptions_default();
lean_mark_persistent(l_Lean_instInhabitedLeanOptions_default);
l_Lean_instInhabitedLeanOptions = _init_l_Lean_instInhabitedLeanOptions();
lean_mark_persistent(l_Lean_instInhabitedLeanOptions);
l_Lean_instEmptyCollectionLeanOptions = _init_l_Lean_instEmptyCollectionLeanOptions();
lean_mark_persistent(l_Lean_instEmptyCollectionLeanOptions);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Util_LeanOptions(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Data_Json_FromToJson_Basic(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Util_LeanOptions(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Data_Json_FromToJson_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_LeanOptions(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Util_LeanOptions(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Util_LeanOptions(builtin);
}
#ifdef __cplusplus
}
#endif
