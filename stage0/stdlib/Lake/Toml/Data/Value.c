// Lean compiler output
// Module: Lake.Toml.Data.Value
// Imports: public import Init.Data.Float.Float public import Lake.Toml.Data.Dict public import Lake.Toml.Data.DateTime import Lake.Util.String import Init.Data.String.TakeDrop import Init.Data.String.Search public import Init.Data.String.Defs import Init.Data.ToString.Macro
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
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
uint8_t l_Lean_Syntax_structEq(lean_object*, lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
uint8_t lean_int_dec_eq(lean_object*, lean_object*);
uint8_t lean_float_beq(double, double);
uint8_t l_Lake_Toml_instDecidableEqDateTime_decEq(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t l_Lean_Name_isAnonymous(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
uint8_t lean_uint32_dec_le(uint32_t, uint32_t);
lean_object* lean_uint32_to_nat(uint32_t);
lean_object* l_Nat_toDigits(lean_object*, lean_object*);
lean_object* lean_string_mk(lean_object*);
lean_object* l_Lake_lpadAscii(lean_object*, uint32_t, lean_object*);
uint8_t lean_uint32_dec_lt(uint32_t, uint32_t);
lean_object* lean_string_push(lean_object*, uint32_t);
lean_object* l_Int_repr(lean_object*);
lean_object* lean_float_to_string(double);
lean_object* l_Lake_Toml_DateTime_toString(lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_String_intercalate(lean_object*, lean_object*);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
uint8_t lean_usize_dec_eq(size_t, size_t);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* l_Lake_Toml_RBDict_mkEmpty___redArg(lean_object*);
lean_object* l_String_Slice_posLE(lean_object*, lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
lean_object* l_Lake_Toml_RBDict_empty___redArg();
lean_object* lean_string_utf8_extract_fast(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Toml_Value_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Toml_Value_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Toml_Value_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Toml_Value_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Toml_Value_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Toml_Value_string_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Toml_Value_string_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Toml_Value_integer_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Toml_Value_integer_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Toml_Value_float_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Toml_Value_float_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Toml_Value_boolean_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Toml_Value_boolean_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Toml_Value_dateTime_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Toml_Value_dateTime_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Toml_Value_array_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Toml_Value_array_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Toml_Value_table_x27_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Toml_Value_table_x27_elim(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_Toml_instInhabitedValue_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lake_Toml_instInhabitedValue_default___closed__0 = (const lean_object*)&l_Lake_Toml_instInhabitedValue_default___closed__0_value;
static const lean_ctor_object l_Lake_Toml_instInhabitedValue_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_Toml_instInhabitedValue_default___closed__0_value)}};
static const lean_object* l_Lake_Toml_instInhabitedValue_default___closed__1 = (const lean_object*)&l_Lake_Toml_instInhabitedValue_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lake_Toml_instInhabitedValue_default = (const lean_object*)&l_Lake_Toml_instInhabitedValue_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lake_Toml_instInhabitedValue = (const lean_object*)&l_Lake_Toml_instInhabitedValue_default___closed__1_value;
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lake_Toml_instBEqValue_beq_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_Toml_instBEqValue_beq(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lake_Toml_RBDict_beq___at___00Lake_Toml_instBEqValue_beq_spec__1_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_Toml_RBDict_beq___at___00Lake_Toml_instBEqValue_beq_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Toml_RBDict_beq___at___00Lake_Toml_instBEqValue_beq_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lake_Toml_instBEqValue_beq_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lake_Toml_RBDict_beq___at___00Lake_Toml_instBEqValue_beq_spec__1_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Toml_instBEqValue_beq___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lake_Toml_instBEqValue_beq_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lake_Toml_instBEqValue_beq_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_Toml_RBDict_beq___at___00Lake_Toml_instBEqValue_beq_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Toml_RBDict_beq___at___00Lake_Toml_instBEqValue_beq_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lake_Toml_RBDict_beq___at___00Lake_Toml_instBEqValue_beq_spec__1_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lake_Toml_RBDict_beq___at___00Lake_Toml_instBEqValue_beq_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_Toml_instBEqValue___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_Toml_instBEqValue_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Toml_instBEqValue___closed__0 = (const lean_object*)&l_Lake_Toml_instBEqValue___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_Toml_instBEqValue = (const lean_object*)&l_Lake_Toml_instBEqValue___closed__0_value;
static lean_once_cell_t l_Lake_Toml_Table_empty___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Toml_Table_empty___closed__0;
LEAN_EXPORT lean_object* l_Lake_Toml_Table_empty;
LEAN_EXPORT lean_object* l_Lake_Toml_Table_mkEmpty(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Toml_Table_mkEmpty___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Toml_Value_table(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Toml_Value_ref(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Toml_Value_ref___boxed(lean_object*);
static const lean_string_object l_WellFounded_opaqueFix_u2083___at___00Lake_Toml_ppString_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "\\u"};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_Toml_ppString_spec__0___redArg___closed__0 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lake_Toml_ppString_spec__0___redArg___closed__0_value;
static const lean_string_object l_WellFounded_opaqueFix_u2083___at___00Lake_Toml_ppString_spec__0___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "\\\\"};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_Toml_ppString_spec__0___redArg___closed__1 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lake_Toml_ppString_spec__0___redArg___closed__1_value;
static const lean_string_object l_WellFounded_opaqueFix_u2083___at___00Lake_Toml_ppString_spec__0___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "\\\""};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_Toml_ppString_spec__0___redArg___closed__2 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lake_Toml_ppString_spec__0___redArg___closed__2_value;
static const lean_string_object l_WellFounded_opaqueFix_u2083___at___00Lake_Toml_ppString_spec__0___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "\\r"};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_Toml_ppString_spec__0___redArg___closed__3 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lake_Toml_ppString_spec__0___redArg___closed__3_value;
static const lean_string_object l_WellFounded_opaqueFix_u2083___at___00Lake_Toml_ppString_spec__0___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "\\f"};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_Toml_ppString_spec__0___redArg___closed__4 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lake_Toml_ppString_spec__0___redArg___closed__4_value;
static const lean_string_object l_WellFounded_opaqueFix_u2083___at___00Lake_Toml_ppString_spec__0___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "\\n"};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_Toml_ppString_spec__0___redArg___closed__5 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lake_Toml_ppString_spec__0___redArg___closed__5_value;
static const lean_string_object l_WellFounded_opaqueFix_u2083___at___00Lake_Toml_ppString_spec__0___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "\\t"};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_Toml_ppString_spec__0___redArg___closed__6 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lake_Toml_ppString_spec__0___redArg___closed__6_value;
static const lean_string_object l_WellFounded_opaqueFix_u2083___at___00Lake_Toml_ppString_spec__0___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "\\b"};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_Toml_ppString_spec__0___redArg___closed__7 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lake_Toml_ppString_spec__0___redArg___closed__7_value;
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_Toml_ppString_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_Toml_ppString_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_Toml_ppString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\""};
static const lean_object* l_Lake_Toml_ppString___closed__0 = (const lean_object*)&l_Lake_Toml_ppString___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Toml_ppString(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Toml_ppString___boxed(lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_Toml_ppString_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_Toml_ppString_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Lake_Toml_ppSimpleKey_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Lake_Toml_ppSimpleKey_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Toml_ppSimpleKey(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Toml_ppSimpleKey___boxed(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Lake_Toml_ppSimpleKey_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Lake_Toml_ppSimpleKey_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lake_Toml_ppKey___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "."};
static const lean_object* l_Lake_Toml_ppKey___closed__0 = (const lean_object*)&l_Lake_Toml_ppKey___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Toml_ppKey(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Toml_ppKey___boxed(lean_object*);
static const lean_string_object l_Lake_Toml_ppInlineArray___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "["};
static const lean_object* l_Lake_Toml_ppInlineArray___closed__0 = (const lean_object*)&l_Lake_Toml_ppInlineArray___closed__0_value;
static const lean_string_object l_Lake_Toml_ppInlineArray___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ", "};
static const lean_object* l_Lake_Toml_ppInlineArray___closed__1 = (const lean_object*)&l_Lake_Toml_ppInlineArray___closed__1_value;
static const lean_string_object l_Lake_Toml_ppInlineArray___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "]"};
static const lean_object* l_Lake_Toml_ppInlineArray___closed__2 = (const lean_object*)&l_Lake_Toml_ppInlineArray___closed__2_value;
static const lean_string_object l_Lake_Toml_Value_toString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "false"};
static const lean_object* l_Lake_Toml_Value_toString___closed__0 = (const lean_object*)&l_Lake_Toml_Value_toString___closed__0_value;
static const lean_string_object l_Lake_Toml_Value_toString___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "true"};
static const lean_object* l_Lake_Toml_Value_toString___closed__1 = (const lean_object*)&l_Lake_Toml_Value_toString___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Toml_ppInlineTable_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = " = "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Toml_ppInlineTable_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Toml_ppInlineTable_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Toml_ppInlineTable_spec__0(size_t, size_t, lean_object*);
static const lean_string_object l_Lake_Toml_ppInlineTable___flat___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "{"};
static const lean_object* l_Lake_Toml_ppInlineTable___flat___closed__0 = (const lean_object*)&l_Lake_Toml_ppInlineTable___flat___closed__0_value;
static const lean_string_object l_Lake_Toml_ppInlineTable___flat___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "}"};
static const lean_object* l_Lake_Toml_ppInlineTable___flat___closed__1 = (const lean_object*)&l_Lake_Toml_ppInlineTable___flat___closed__1_value;
LEAN_EXPORT lean_object* l_Lake_Toml_ppInlineTable___flat(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Toml_Value_toString(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Toml_ppInlineArray_spec__3(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Toml_ppInlineArray(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Toml_ppInlineTable___flat___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Toml_ppInlineArray_spec__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Toml_ppInlineTable_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Toml_ppInlineTable(lean_object*);
static const lean_closure_object l_Lake_Toml_instToStringValue___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_Toml_Value_toString, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Toml_instToStringValue___closed__0 = (const lean_object*)&l_Lake_Toml_instToStringValue___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_Toml_instToStringValue = (const lean_object*)&l_Lake_Toml_instToStringValue___closed__0_value;
static const lean_string_object l___private_Lake_Toml_Data_Value_0__Lake_Toml_ppTable_appendKeyval___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\n"};
static const lean_object* l___private_Lake_Toml_Data_Value_0__Lake_Toml_ppTable_appendKeyval___closed__0 = (const lean_object*)&l___private_Lake_Toml_Data_Value_0__Lake_Toml_ppTable_appendKeyval___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Toml_Data_Value_0__Lake_Toml_ppTable_appendKeyval(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Toml_Data_Value_0__Lake_Toml_ppTable_appendKeyval___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lake_Toml_ppTable_spec__2(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Toml_ppTable_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Toml_ppTable_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Toml_ppTable_spec__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "[["};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Toml_ppTable_spec__3___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Toml_ppTable_spec__3___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Toml_ppTable_spec__3___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "]]\n"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Toml_ppTable_spec__3___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Toml_ppTable_spec__3___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Toml_ppTable_spec__3___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "Lake.Toml.Data.Value"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Toml_ppTable_spec__3___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Toml_ppTable_spec__3___closed__2_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Toml_ppTable_spec__3___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "Lake.Toml.ppTable"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Toml_ppTable_spec__3___closed__3 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Toml_ppTable_spec__3___closed__3_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Toml_ppTable_spec__3___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "unreachable code has been reached"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Toml_ppTable_spec__3___closed__4 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Toml_ppTable_spec__3___closed__4_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Toml_ppTable_spec__3___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Toml_ppTable_spec__3___closed__5;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Toml_ppTable_spec__3(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Toml_ppTable_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Toml_ppTable_spec__4(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Toml_ppTable_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Toml_ppTable_spec__5___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = " = []\n"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Toml_ppTable_spec__5___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Toml_ppTable_spec__5___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Toml_ppTable_spec__5___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "]\n"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Toml_ppTable_spec__5___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Toml_ppTable_spec__5___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Toml_ppTable_spec__5(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Toml_ppTable_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_revSkipWhile___at___00Lake_Toml_ppTable_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_revSkipWhile___at___00Lake_Toml_ppTable_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lake_Toml_ppTable___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_Toml_instInhabitedValue_default___closed__0_value),((lean_object*)&l_Lake_Toml_instInhabitedValue_default___closed__0_value)}};
static const lean_object* l_Lake_Toml_ppTable___closed__0 = (const lean_object*)&l_Lake_Toml_ppTable___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Toml_ppTable(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Toml_ppTable___boxed(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_Pos_revSkipWhile___at___00Lake_Toml_ppTable_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Toml_Value_ctorIdx___impl(lean_object* v_x_1_){
_start:
{
lean_object* v___x_2_; 
v___x_2_ = lean_obj_tag_nat(v_x_1_);
return v___x_2_;
}
}
LEAN_EXPORT lean_object* l_Lake_Toml_Value_ctorIdx___impl___boxed(lean_object* v_x_3_){
_start:
{
lean_object* v_res_4_; 
v_res_4_ = l_Lake_Toml_Value_ctorIdx___impl(v_x_3_);
lean_dec_ref(v_x_3_);
return v_res_4_;
}
}
LEAN_EXPORT lean_object* l_Lake_Toml_Value_ctorElim___redArg(lean_object* v_t_5_, lean_object* v_k_6_){
_start:
{
switch(lean_obj_tag(v_t_5_))
{
case 1:
{
lean_object* v_ref_7_; lean_object* v_n_8_; lean_object* v___x_9_; 
v_ref_7_ = lean_ctor_get(v_t_5_, 0);
lean_inc(v_ref_7_);
v_n_8_ = lean_ctor_get(v_t_5_, 1);
lean_inc(v_n_8_);
lean_dec_ref_known(v_t_5_, 2);
v___x_9_ = lean_apply_2(v_k_6_, v_ref_7_, v_n_8_);
return v___x_9_;
}
case 2:
{
lean_object* v_ref_10_; double v_n_11_; lean_object* v___x_12_; lean_object* v___x_13_; 
v_ref_10_ = lean_ctor_get(v_t_5_, 0);
lean_inc(v_ref_10_);
v_n_11_ = lean_ctor_get_float(v_t_5_, sizeof(void*)*1);
lean_dec_ref_known(v_t_5_, 1);
v___x_12_ = lean_box_float(v_n_11_);
v___x_13_ = lean_apply_2(v_k_6_, v_ref_10_, v___x_12_);
return v___x_13_;
}
case 3:
{
lean_object* v_ref_14_; uint8_t v_b_15_; lean_object* v___x_16_; lean_object* v___x_17_; 
v_ref_14_ = lean_ctor_get(v_t_5_, 0);
lean_inc(v_ref_14_);
v_b_15_ = lean_ctor_get_uint8(v_t_5_, sizeof(void*)*1);
lean_dec_ref_known(v_t_5_, 1);
v___x_16_ = lean_box(v_b_15_);
v___x_17_ = lean_apply_2(v_k_6_, v_ref_14_, v___x_16_);
return v___x_17_;
}
default: 
{
lean_object* v_ref_18_; lean_object* v_s_19_; lean_object* v___x_20_; 
v_ref_18_ = lean_ctor_get(v_t_5_, 0);
lean_inc(v_ref_18_);
v_s_19_ = lean_ctor_get(v_t_5_, 1);
lean_inc_ref(v_s_19_);
lean_dec_ref(v_t_5_);
v___x_20_ = lean_apply_2(v_k_6_, v_ref_18_, v_s_19_);
return v___x_20_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Toml_Value_ctorElim(lean_object* v_motive__1_21_, lean_object* v_ctorIdx_22_, lean_object* v_t_23_, lean_object* v_h_24_, lean_object* v_k_25_){
_start:
{
lean_object* v___x_26_; 
v___x_26_ = l_Lake_Toml_Value_ctorElim___redArg(v_t_23_, v_k_25_);
return v___x_26_;
}
}
LEAN_EXPORT lean_object* l_Lake_Toml_Value_ctorElim___boxed(lean_object* v_motive__1_27_, lean_object* v_ctorIdx_28_, lean_object* v_t_29_, lean_object* v_h_30_, lean_object* v_k_31_){
_start:
{
lean_object* v_res_32_; 
v_res_32_ = l_Lake_Toml_Value_ctorElim(v_motive__1_27_, v_ctorIdx_28_, v_t_29_, v_h_30_, v_k_31_);
lean_dec(v_ctorIdx_28_);
return v_res_32_;
}
}
LEAN_EXPORT lean_object* l_Lake_Toml_Value_string_elim___redArg(lean_object* v_t_33_, lean_object* v_string_34_){
_start:
{
lean_object* v___x_35_; 
v___x_35_ = l_Lake_Toml_Value_ctorElim___redArg(v_t_33_, v_string_34_);
return v___x_35_;
}
}
LEAN_EXPORT lean_object* l_Lake_Toml_Value_string_elim(lean_object* v_motive__1_36_, lean_object* v_t_37_, lean_object* v_h_38_, lean_object* v_string_39_){
_start:
{
lean_object* v___x_40_; 
v___x_40_ = l_Lake_Toml_Value_ctorElim___redArg(v_t_37_, v_string_39_);
return v___x_40_;
}
}
LEAN_EXPORT lean_object* l_Lake_Toml_Value_integer_elim___redArg(lean_object* v_t_41_, lean_object* v_integer_42_){
_start:
{
lean_object* v___x_43_; 
v___x_43_ = l_Lake_Toml_Value_ctorElim___redArg(v_t_41_, v_integer_42_);
return v___x_43_;
}
}
LEAN_EXPORT lean_object* l_Lake_Toml_Value_integer_elim(lean_object* v_motive__1_44_, lean_object* v_t_45_, lean_object* v_h_46_, lean_object* v_integer_47_){
_start:
{
lean_object* v___x_48_; 
v___x_48_ = l_Lake_Toml_Value_ctorElim___redArg(v_t_45_, v_integer_47_);
return v___x_48_;
}
}
LEAN_EXPORT lean_object* l_Lake_Toml_Value_float_elim___redArg(lean_object* v_t_49_, lean_object* v_float_50_){
_start:
{
lean_object* v___x_51_; 
v___x_51_ = l_Lake_Toml_Value_ctorElim___redArg(v_t_49_, v_float_50_);
return v___x_51_;
}
}
LEAN_EXPORT lean_object* l_Lake_Toml_Value_float_elim(lean_object* v_motive__1_52_, lean_object* v_t_53_, lean_object* v_h_54_, lean_object* v_float_55_){
_start:
{
lean_object* v___x_56_; 
v___x_56_ = l_Lake_Toml_Value_ctorElim___redArg(v_t_53_, v_float_55_);
return v___x_56_;
}
}
LEAN_EXPORT lean_object* l_Lake_Toml_Value_boolean_elim___redArg(lean_object* v_t_57_, lean_object* v_boolean_58_){
_start:
{
lean_object* v___x_59_; 
v___x_59_ = l_Lake_Toml_Value_ctorElim___redArg(v_t_57_, v_boolean_58_);
return v___x_59_;
}
}
LEAN_EXPORT lean_object* l_Lake_Toml_Value_boolean_elim(lean_object* v_motive__1_60_, lean_object* v_t_61_, lean_object* v_h_62_, lean_object* v_boolean_63_){
_start:
{
lean_object* v___x_64_; 
v___x_64_ = l_Lake_Toml_Value_ctorElim___redArg(v_t_61_, v_boolean_63_);
return v___x_64_;
}
}
LEAN_EXPORT lean_object* l_Lake_Toml_Value_dateTime_elim___redArg(lean_object* v_t_65_, lean_object* v_dateTime_66_){
_start:
{
lean_object* v___x_67_; 
v___x_67_ = l_Lake_Toml_Value_ctorElim___redArg(v_t_65_, v_dateTime_66_);
return v___x_67_;
}
}
LEAN_EXPORT lean_object* l_Lake_Toml_Value_dateTime_elim(lean_object* v_motive__1_68_, lean_object* v_t_69_, lean_object* v_h_70_, lean_object* v_dateTime_71_){
_start:
{
lean_object* v___x_72_; 
v___x_72_ = l_Lake_Toml_Value_ctorElim___redArg(v_t_69_, v_dateTime_71_);
return v___x_72_;
}
}
LEAN_EXPORT lean_object* l_Lake_Toml_Value_array_elim___redArg(lean_object* v_t_73_, lean_object* v_array_74_){
_start:
{
lean_object* v___x_75_; 
v___x_75_ = l_Lake_Toml_Value_ctorElim___redArg(v_t_73_, v_array_74_);
return v___x_75_;
}
}
LEAN_EXPORT lean_object* l_Lake_Toml_Value_array_elim(lean_object* v_motive__1_76_, lean_object* v_t_77_, lean_object* v_h_78_, lean_object* v_array_79_){
_start:
{
lean_object* v___x_80_; 
v___x_80_ = l_Lake_Toml_Value_ctorElim___redArg(v_t_77_, v_array_79_);
return v___x_80_;
}
}
LEAN_EXPORT lean_object* l_Lake_Toml_Value_table_x27_elim___redArg(lean_object* v_t_81_, lean_object* v_table_x27_82_){
_start:
{
lean_object* v___x_83_; 
v___x_83_ = l_Lake_Toml_Value_ctorElim___redArg(v_t_81_, v_table_x27_82_);
return v___x_83_;
}
}
LEAN_EXPORT lean_object* l_Lake_Toml_Value_table_x27_elim(lean_object* v_motive__1_84_, lean_object* v_t_85_, lean_object* v_h_86_, lean_object* v_table_x27_87_){
_start:
{
lean_object* v___x_88_; 
v___x_88_ = l_Lake_Toml_Value_ctorElim___redArg(v_t_85_, v_table_x27_87_);
return v___x_88_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lake_Toml_instBEqValue_beq_spec__0___redArg(lean_object* v_xs_95_, lean_object* v_ys_96_, lean_object* v_x_97_){
_start:
{
lean_object* v_zero_98_; uint8_t v_isZero_99_; 
v_zero_98_ = lean_unsigned_to_nat(0u);
v_isZero_99_ = lean_nat_dec_eq(v_x_97_, v_zero_98_);
if (v_isZero_99_ == 1)
{
lean_dec(v_x_97_);
return v_isZero_99_;
}
else
{
lean_object* v_one_100_; lean_object* v_n_101_; lean_object* v___x_102_; lean_object* v___x_103_; uint8_t v___x_104_; 
v_one_100_ = lean_unsigned_to_nat(1u);
v_n_101_ = lean_nat_sub(v_x_97_, v_one_100_);
lean_dec(v_x_97_);
v___x_102_ = lean_array_fget_borrowed(v_xs_95_, v_n_101_);
v___x_103_ = lean_array_fget_borrowed(v_ys_96_, v_n_101_);
lean_inc(v___x_103_);
lean_inc(v___x_102_);
v___x_104_ = l_Lake_Toml_instBEqValue_beq(v___x_102_, v___x_103_);
if (v___x_104_ == 0)
{
lean_dec(v_n_101_);
return v___x_104_;
}
else
{
v_x_97_ = v_n_101_;
goto _start;
}
}
}
}
LEAN_EXPORT uint8_t l_Lake_Toml_instBEqValue_beq(lean_object* v_x_106_, lean_object* v_x_107_){
_start:
{
switch(lean_obj_tag(v_x_106_))
{
case 0:
{
if (lean_obj_tag(v_x_107_) == 0)
{
lean_object* v_ref_108_; lean_object* v_s_109_; lean_object* v_ref_110_; lean_object* v_s_111_; uint8_t v___x_112_; 
v_ref_108_ = lean_ctor_get(v_x_106_, 0);
lean_inc(v_ref_108_);
v_s_109_ = lean_ctor_get(v_x_106_, 1);
lean_inc_ref(v_s_109_);
lean_dec_ref_known(v_x_106_, 2);
v_ref_110_ = lean_ctor_get(v_x_107_, 0);
lean_inc(v_ref_110_);
v_s_111_ = lean_ctor_get(v_x_107_, 1);
lean_inc_ref(v_s_111_);
lean_dec_ref_known(v_x_107_, 2);
v___x_112_ = l_Lean_Syntax_structEq(v_ref_108_, v_ref_110_);
lean_dec(v_ref_110_);
lean_dec(v_ref_108_);
if (v___x_112_ == 0)
{
lean_dec_ref(v_s_111_);
lean_dec_ref(v_s_109_);
return v___x_112_;
}
else
{
uint8_t v___x_113_; 
v___x_113_ = lean_string_dec_eq(v_s_109_, v_s_111_);
lean_dec_ref(v_s_111_);
lean_dec_ref(v_s_109_);
return v___x_113_;
}
}
else
{
uint8_t v___x_114_; 
lean_dec_ref_known(v_x_106_, 2);
lean_dec_ref(v_x_107_);
v___x_114_ = 0;
return v___x_114_;
}
}
case 1:
{
if (lean_obj_tag(v_x_107_) == 1)
{
lean_object* v_ref_115_; lean_object* v_n_116_; lean_object* v_ref_117_; lean_object* v_n_118_; uint8_t v___x_119_; 
v_ref_115_ = lean_ctor_get(v_x_106_, 0);
lean_inc(v_ref_115_);
v_n_116_ = lean_ctor_get(v_x_106_, 1);
lean_inc(v_n_116_);
lean_dec_ref_known(v_x_106_, 2);
v_ref_117_ = lean_ctor_get(v_x_107_, 0);
lean_inc(v_ref_117_);
v_n_118_ = lean_ctor_get(v_x_107_, 1);
lean_inc(v_n_118_);
lean_dec_ref_known(v_x_107_, 2);
v___x_119_ = l_Lean_Syntax_structEq(v_ref_115_, v_ref_117_);
lean_dec(v_ref_117_);
lean_dec(v_ref_115_);
if (v___x_119_ == 0)
{
lean_dec(v_n_118_);
lean_dec(v_n_116_);
return v___x_119_;
}
else
{
uint8_t v___x_120_; 
v___x_120_ = lean_int_dec_eq(v_n_116_, v_n_118_);
lean_dec(v_n_118_);
lean_dec(v_n_116_);
return v___x_120_;
}
}
else
{
uint8_t v___x_121_; 
lean_dec_ref_known(v_x_106_, 2);
lean_dec_ref(v_x_107_);
v___x_121_ = 0;
return v___x_121_;
}
}
case 2:
{
if (lean_obj_tag(v_x_107_) == 2)
{
lean_object* v_ref_122_; double v_n_123_; lean_object* v_ref_124_; double v_n_125_; uint8_t v___x_126_; 
v_ref_122_ = lean_ctor_get(v_x_106_, 0);
lean_inc(v_ref_122_);
v_n_123_ = lean_ctor_get_float(v_x_106_, sizeof(void*)*1);
lean_dec_ref_known(v_x_106_, 1);
v_ref_124_ = lean_ctor_get(v_x_107_, 0);
lean_inc(v_ref_124_);
v_n_125_ = lean_ctor_get_float(v_x_107_, sizeof(void*)*1);
lean_dec_ref_known(v_x_107_, 1);
v___x_126_ = l_Lean_Syntax_structEq(v_ref_122_, v_ref_124_);
lean_dec(v_ref_124_);
lean_dec(v_ref_122_);
if (v___x_126_ == 0)
{
return v___x_126_;
}
else
{
uint8_t v___x_127_; 
v___x_127_ = lean_float_beq(v_n_123_, v_n_125_);
return v___x_127_;
}
}
else
{
uint8_t v___x_128_; 
lean_dec_ref_known(v_x_106_, 1);
lean_dec_ref(v_x_107_);
v___x_128_ = 0;
return v___x_128_;
}
}
case 3:
{
if (lean_obj_tag(v_x_107_) == 3)
{
lean_object* v_ref_129_; uint8_t v_b_130_; lean_object* v_ref_131_; uint8_t v_b_132_; uint8_t v___x_133_; 
v_ref_129_ = lean_ctor_get(v_x_106_, 0);
lean_inc(v_ref_129_);
v_b_130_ = lean_ctor_get_uint8(v_x_106_, sizeof(void*)*1);
lean_dec_ref_known(v_x_106_, 1);
v_ref_131_ = lean_ctor_get(v_x_107_, 0);
lean_inc(v_ref_131_);
v_b_132_ = lean_ctor_get_uint8(v_x_107_, sizeof(void*)*1);
lean_dec_ref_known(v_x_107_, 1);
v___x_133_ = l_Lean_Syntax_structEq(v_ref_129_, v_ref_131_);
lean_dec(v_ref_131_);
lean_dec(v_ref_129_);
if (v___x_133_ == 0)
{
return v___x_133_;
}
else
{
if (v_b_132_ == 0)
{
if (v_b_130_ == 0)
{
return v___x_133_;
}
else
{
return v_b_132_;
}
}
else
{
return v_b_130_;
}
}
}
else
{
uint8_t v___x_134_; 
lean_dec_ref_known(v_x_106_, 1);
lean_dec_ref(v_x_107_);
v___x_134_ = 0;
return v___x_134_;
}
}
case 4:
{
if (lean_obj_tag(v_x_107_) == 4)
{
lean_object* v_ref_135_; lean_object* v_dt_136_; lean_object* v_ref_137_; lean_object* v_dt_138_; uint8_t v___x_139_; 
v_ref_135_ = lean_ctor_get(v_x_106_, 0);
lean_inc(v_ref_135_);
v_dt_136_ = lean_ctor_get(v_x_106_, 1);
lean_inc_ref(v_dt_136_);
lean_dec_ref_known(v_x_106_, 2);
v_ref_137_ = lean_ctor_get(v_x_107_, 0);
lean_inc(v_ref_137_);
v_dt_138_ = lean_ctor_get(v_x_107_, 1);
lean_inc_ref(v_dt_138_);
lean_dec_ref_known(v_x_107_, 2);
v___x_139_ = l_Lean_Syntax_structEq(v_ref_135_, v_ref_137_);
lean_dec(v_ref_137_);
lean_dec(v_ref_135_);
if (v___x_139_ == 0)
{
lean_dec_ref(v_dt_138_);
lean_dec_ref(v_dt_136_);
return v___x_139_;
}
else
{
uint8_t v___x_140_; 
v___x_140_ = l_Lake_Toml_instDecidableEqDateTime_decEq(v_dt_136_, v_dt_138_);
return v___x_140_;
}
}
else
{
uint8_t v___x_141_; 
lean_dec_ref_known(v_x_106_, 2);
lean_dec_ref(v_x_107_);
v___x_141_ = 0;
return v___x_141_;
}
}
case 5:
{
if (lean_obj_tag(v_x_107_) == 5)
{
lean_object* v_ref_142_; lean_object* v_xs_143_; lean_object* v_ref_144_; lean_object* v_xs_145_; uint8_t v___x_146_; 
v_ref_142_ = lean_ctor_get(v_x_106_, 0);
lean_inc(v_ref_142_);
v_xs_143_ = lean_ctor_get(v_x_106_, 1);
lean_inc_ref(v_xs_143_);
lean_dec_ref_known(v_x_106_, 2);
v_ref_144_ = lean_ctor_get(v_x_107_, 0);
lean_inc(v_ref_144_);
v_xs_145_ = lean_ctor_get(v_x_107_, 1);
lean_inc_ref(v_xs_145_);
lean_dec_ref_known(v_x_107_, 2);
v___x_146_ = l_Lean_Syntax_structEq(v_ref_142_, v_ref_144_);
lean_dec(v_ref_144_);
lean_dec(v_ref_142_);
if (v___x_146_ == 0)
{
lean_dec_ref(v_xs_145_);
lean_dec_ref(v_xs_143_);
return v___x_146_;
}
else
{
lean_object* v___x_147_; lean_object* v___x_148_; uint8_t v___x_149_; 
v___x_147_ = lean_array_get_size(v_xs_143_);
v___x_148_ = lean_array_get_size(v_xs_145_);
v___x_149_ = lean_nat_dec_eq(v___x_147_, v___x_148_);
if (v___x_149_ == 0)
{
lean_dec_ref(v_xs_145_);
lean_dec_ref(v_xs_143_);
return v___x_149_;
}
else
{
uint8_t v___x_150_; 
v___x_150_ = l_Array_isEqvAux___at___00Lake_Toml_instBEqValue_beq_spec__0___redArg(v_xs_143_, v_xs_145_, v___x_147_);
lean_dec_ref(v_xs_145_);
lean_dec_ref(v_xs_143_);
return v___x_150_;
}
}
}
else
{
uint8_t v___x_151_; 
lean_dec_ref_known(v_x_106_, 2);
lean_dec_ref(v_x_107_);
v___x_151_ = 0;
return v___x_151_;
}
}
default: 
{
if (lean_obj_tag(v_x_107_) == 6)
{
lean_object* v_ref_152_; lean_object* v_xs_153_; lean_object* v_ref_154_; lean_object* v_xs_155_; uint8_t v___x_156_; 
v_ref_152_ = lean_ctor_get(v_x_106_, 0);
lean_inc(v_ref_152_);
v_xs_153_ = lean_ctor_get(v_x_106_, 1);
lean_inc_ref(v_xs_153_);
lean_dec_ref_known(v_x_106_, 2);
v_ref_154_ = lean_ctor_get(v_x_107_, 0);
lean_inc(v_ref_154_);
v_xs_155_ = lean_ctor_get(v_x_107_, 1);
lean_inc_ref(v_xs_155_);
lean_dec_ref_known(v_x_107_, 2);
v___x_156_ = l_Lean_Syntax_structEq(v_ref_152_, v_ref_154_);
lean_dec(v_ref_154_);
lean_dec(v_ref_152_);
if (v___x_156_ == 0)
{
lean_dec_ref(v_xs_155_);
lean_dec_ref(v_xs_153_);
return v___x_156_;
}
else
{
uint8_t v___x_157_; 
v___x_157_ = l_Lake_Toml_RBDict_beq___at___00Lake_Toml_instBEqValue_beq_spec__1___redArg(v_xs_153_, v_xs_155_);
lean_dec_ref(v_xs_155_);
lean_dec_ref(v_xs_153_);
return v___x_157_;
}
}
else
{
uint8_t v___x_158_; 
lean_dec_ref_known(v_x_106_, 2);
lean_dec_ref(v_x_107_);
v___x_158_ = 0;
return v___x_158_;
}
}
}
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lake_Toml_RBDict_beq___at___00Lake_Toml_instBEqValue_beq_spec__1_spec__1___redArg(lean_object* v_xs_159_, lean_object* v_ys_160_, lean_object* v_x_161_){
_start:
{
lean_object* v_zero_162_; uint8_t v_isZero_163_; 
v_zero_162_ = lean_unsigned_to_nat(0u);
v_isZero_163_ = lean_nat_dec_eq(v_x_161_, v_zero_162_);
if (v_isZero_163_ == 1)
{
lean_dec(v_x_161_);
return v_isZero_163_;
}
else
{
lean_object* v_one_164_; lean_object* v_n_165_; lean_object* v___x_166_; lean_object* v_fst_167_; lean_object* v_snd_168_; lean_object* v___x_169_; lean_object* v_fst_170_; lean_object* v_snd_171_; uint8_t v___x_172_; 
v_one_164_ = lean_unsigned_to_nat(1u);
v_n_165_ = lean_nat_sub(v_x_161_, v_one_164_);
lean_dec(v_x_161_);
v___x_166_ = lean_array_fget_borrowed(v_xs_159_, v_n_165_);
v_fst_167_ = lean_ctor_get(v___x_166_, 0);
v_snd_168_ = lean_ctor_get(v___x_166_, 1);
v___x_169_ = lean_array_fget_borrowed(v_ys_160_, v_n_165_);
v_fst_170_ = lean_ctor_get(v___x_169_, 0);
v_snd_171_ = lean_ctor_get(v___x_169_, 1);
v___x_172_ = lean_name_eq(v_fst_167_, v_fst_170_);
if (v___x_172_ == 0)
{
lean_dec(v_n_165_);
return v___x_172_;
}
else
{
uint8_t v___x_173_; 
lean_inc(v_snd_171_);
lean_inc(v_snd_168_);
v___x_173_ = l_Lake_Toml_instBEqValue_beq(v_snd_168_, v_snd_171_);
if (v___x_173_ == 0)
{
lean_dec(v_n_165_);
return v___x_173_;
}
else
{
v_x_161_ = v_n_165_;
goto _start;
}
}
}
}
}
LEAN_EXPORT uint8_t l_Lake_Toml_RBDict_beq___at___00Lake_Toml_instBEqValue_beq_spec__1___redArg(lean_object* v_self_175_, lean_object* v_other_176_){
_start:
{
lean_object* v_items_177_; lean_object* v_items_178_; lean_object* v___x_179_; lean_object* v___x_180_; uint8_t v___x_181_; 
v_items_177_ = lean_ctor_get(v_self_175_, 0);
v_items_178_ = lean_ctor_get(v_other_176_, 0);
v___x_179_ = lean_array_get_size(v_items_177_);
v___x_180_ = lean_array_get_size(v_items_178_);
v___x_181_ = lean_nat_dec_eq(v___x_179_, v___x_180_);
if (v___x_181_ == 0)
{
return v___x_181_;
}
else
{
uint8_t v___x_182_; 
v___x_182_ = l_Array_isEqvAux___at___00Lake_Toml_RBDict_beq___at___00Lake_Toml_instBEqValue_beq_spec__1_spec__1___redArg(v_items_177_, v_items_178_, v___x_179_);
return v___x_182_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Toml_RBDict_beq___at___00Lake_Toml_instBEqValue_beq_spec__1___redArg___boxed(lean_object* v_self_183_, lean_object* v_other_184_){
_start:
{
uint8_t v_res_185_; lean_object* v_r_186_; 
v_res_185_ = l_Lake_Toml_RBDict_beq___at___00Lake_Toml_instBEqValue_beq_spec__1___redArg(v_self_183_, v_other_184_);
lean_dec_ref(v_other_184_);
lean_dec_ref(v_self_183_);
v_r_186_ = lean_box(v_res_185_);
return v_r_186_;
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lake_Toml_instBEqValue_beq_spec__0___redArg___boxed(lean_object* v_xs_187_, lean_object* v_ys_188_, lean_object* v_x_189_){
_start:
{
uint8_t v_res_190_; lean_object* v_r_191_; 
v_res_190_ = l_Array_isEqvAux___at___00Lake_Toml_instBEqValue_beq_spec__0___redArg(v_xs_187_, v_ys_188_, v_x_189_);
lean_dec_ref(v_ys_188_);
lean_dec_ref(v_xs_187_);
v_r_191_ = lean_box(v_res_190_);
return v_r_191_;
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lake_Toml_RBDict_beq___at___00Lake_Toml_instBEqValue_beq_spec__1_spec__1___redArg___boxed(lean_object* v_xs_192_, lean_object* v_ys_193_, lean_object* v_x_194_){
_start:
{
uint8_t v_res_195_; lean_object* v_r_196_; 
v_res_195_ = l_Array_isEqvAux___at___00Lake_Toml_RBDict_beq___at___00Lake_Toml_instBEqValue_beq_spec__1_spec__1___redArg(v_xs_192_, v_ys_193_, v_x_194_);
lean_dec_ref(v_ys_193_);
lean_dec_ref(v_xs_192_);
v_r_196_ = lean_box(v_res_195_);
return v_r_196_;
}
}
LEAN_EXPORT lean_object* l_Lake_Toml_instBEqValue_beq___boxed(lean_object* v_x_197_, lean_object* v_x_198_){
_start:
{
uint8_t v_res_199_; lean_object* v_r_200_; 
v_res_199_ = l_Lake_Toml_instBEqValue_beq(v_x_197_, v_x_198_);
v_r_200_ = lean_box(v_res_199_);
return v_r_200_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lake_Toml_instBEqValue_beq_spec__0(lean_object* v_xs_201_, lean_object* v_ys_202_, lean_object* v_hsz_203_, lean_object* v_x_204_, lean_object* v_x_205_){
_start:
{
uint8_t v___x_206_; 
v___x_206_ = l_Array_isEqvAux___at___00Lake_Toml_instBEqValue_beq_spec__0___redArg(v_xs_201_, v_ys_202_, v_x_204_);
return v___x_206_;
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lake_Toml_instBEqValue_beq_spec__0___boxed(lean_object* v_xs_207_, lean_object* v_ys_208_, lean_object* v_hsz_209_, lean_object* v_x_210_, lean_object* v_x_211_){
_start:
{
uint8_t v_res_212_; lean_object* v_r_213_; 
v_res_212_ = l_Array_isEqvAux___at___00Lake_Toml_instBEqValue_beq_spec__0(v_xs_207_, v_ys_208_, v_hsz_209_, v_x_210_, v_x_211_);
lean_dec_ref(v_ys_208_);
lean_dec_ref(v_xs_207_);
v_r_213_ = lean_box(v_res_212_);
return v_r_213_;
}
}
LEAN_EXPORT uint8_t l_Lake_Toml_RBDict_beq___at___00Lake_Toml_instBEqValue_beq_spec__1(lean_object* v_cmp_214_, lean_object* v_self_215_, lean_object* v_other_216_){
_start:
{
uint8_t v___x_217_; 
v___x_217_ = l_Lake_Toml_RBDict_beq___at___00Lake_Toml_instBEqValue_beq_spec__1___redArg(v_self_215_, v_other_216_);
return v___x_217_;
}
}
LEAN_EXPORT lean_object* l_Lake_Toml_RBDict_beq___at___00Lake_Toml_instBEqValue_beq_spec__1___boxed(lean_object* v_cmp_218_, lean_object* v_self_219_, lean_object* v_other_220_){
_start:
{
uint8_t v_res_221_; lean_object* v_r_222_; 
v_res_221_ = l_Lake_Toml_RBDict_beq___at___00Lake_Toml_instBEqValue_beq_spec__1(v_cmp_218_, v_self_219_, v_other_220_);
lean_dec_ref(v_other_220_);
lean_dec_ref(v_self_219_);
lean_dec_ref(v_cmp_218_);
v_r_222_ = lean_box(v_res_221_);
return v_r_222_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lake_Toml_RBDict_beq___at___00Lake_Toml_instBEqValue_beq_spec__1_spec__1(lean_object* v_xs_223_, lean_object* v_ys_224_, lean_object* v_hsz_225_, lean_object* v_x_226_, lean_object* v_x_227_){
_start:
{
uint8_t v___x_228_; 
v___x_228_ = l_Array_isEqvAux___at___00Lake_Toml_RBDict_beq___at___00Lake_Toml_instBEqValue_beq_spec__1_spec__1___redArg(v_xs_223_, v_ys_224_, v_x_226_);
return v___x_228_;
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lake_Toml_RBDict_beq___at___00Lake_Toml_instBEqValue_beq_spec__1_spec__1___boxed(lean_object* v_xs_229_, lean_object* v_ys_230_, lean_object* v_hsz_231_, lean_object* v_x_232_, lean_object* v_x_233_){
_start:
{
uint8_t v_res_234_; lean_object* v_r_235_; 
v_res_234_ = l_Array_isEqvAux___at___00Lake_Toml_RBDict_beq___at___00Lake_Toml_instBEqValue_beq_spec__1_spec__1(v_xs_229_, v_ys_230_, v_hsz_231_, v_x_232_, v_x_233_);
lean_dec_ref(v_ys_230_);
lean_dec_ref(v_xs_229_);
v_r_235_ = lean_box(v_res_234_);
return v_r_235_;
}
}
static lean_object* _init_l_Lake_Toml_Table_empty___closed__0(void){
_start:
{
lean_object* v___x_238_; 
v___x_238_ = l_Lake_Toml_RBDict_empty___redArg();
return v___x_238_;
}
}
static lean_object* _init_l_Lake_Toml_Table_empty(void){
_start:
{
lean_object* v___x_239_; 
v___x_239_ = lean_obj_once(&l_Lake_Toml_Table_empty___closed__0, &l_Lake_Toml_Table_empty___closed__0_once, _init_l_Lake_Toml_Table_empty___closed__0);
return v___x_239_;
}
}
LEAN_EXPORT lean_object* l_Lake_Toml_Table_mkEmpty(lean_object* v_capacity_240_){
_start:
{
lean_object* v___x_241_; 
v___x_241_ = l_Lake_Toml_RBDict_mkEmpty___redArg(v_capacity_240_);
return v___x_241_;
}
}
LEAN_EXPORT lean_object* l_Lake_Toml_Table_mkEmpty___boxed(lean_object* v_capacity_242_){
_start:
{
lean_object* v_res_243_; 
v_res_243_ = l_Lake_Toml_Table_mkEmpty(v_capacity_242_);
lean_dec(v_capacity_242_);
return v_res_243_;
}
}
LEAN_EXPORT lean_object* l_Lake_Toml_Value_table(lean_object* v_ref_244_, lean_object* v_t_245_){
_start:
{
lean_object* v___x_246_; 
v___x_246_ = lean_alloc_ctor(6, 2, 0);
lean_ctor_set(v___x_246_, 0, v_ref_244_);
lean_ctor_set(v___x_246_, 1, v_t_245_);
return v___x_246_;
}
}
LEAN_EXPORT lean_object* l_Lake_Toml_Value_ref(lean_object* v_x_247_){
_start:
{
lean_object* v_ref_248_; 
v_ref_248_ = lean_ctor_get(v_x_247_, 0);
lean_inc(v_ref_248_);
return v_ref_248_;
}
}
LEAN_EXPORT lean_object* l_Lake_Toml_Value_ref___boxed(lean_object* v_x_249_){
_start:
{
lean_object* v_res_250_; 
v_res_250_ = l_Lake_Toml_Value_ref(v_x_249_);
lean_dec_ref(v_x_249_);
return v_res_250_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_Toml_ppString_spec__0___redArg(lean_object* v___x_259_, lean_object* v_s_260_, lean_object* v_a_261_, lean_object* v_b_262_){
_start:
{
uint8_t v_decide_263_; 
v_decide_263_ = lean_nat_dec_eq(v_a_261_, v___x_259_);
if (v_decide_263_ == 0)
{
uint32_t v___x_264_; lean_object* v___x_265_; uint32_t v___x_266_; uint8_t v___x_267_; 
v___x_264_ = lean_string_utf8_get_fast(v_s_260_, v_a_261_);
v___x_265_ = lean_string_utf8_next_fast(v_s_260_, v_a_261_);
lean_dec(v_a_261_);
v___x_266_ = 8;
v___x_267_ = lean_uint32_dec_eq(v___x_264_, v___x_266_);
if (v___x_267_ == 0)
{
uint32_t v___x_268_; uint8_t v___x_269_; 
v___x_268_ = 9;
v___x_269_ = lean_uint32_dec_eq(v___x_264_, v___x_268_);
if (v___x_269_ == 0)
{
uint32_t v___x_270_; uint8_t v___x_271_; 
v___x_270_ = 10;
v___x_271_ = lean_uint32_dec_eq(v___x_264_, v___x_270_);
if (v___x_271_ == 0)
{
uint32_t v___x_272_; uint8_t v___x_273_; 
v___x_272_ = 12;
v___x_273_ = lean_uint32_dec_eq(v___x_264_, v___x_272_);
if (v___x_273_ == 0)
{
uint32_t v___x_274_; uint8_t v___x_275_; 
v___x_274_ = 13;
v___x_275_ = lean_uint32_dec_eq(v___x_264_, v___x_274_);
if (v___x_275_ == 0)
{
uint32_t v___x_276_; uint8_t v___x_277_; 
v___x_276_ = 34;
v___x_277_ = lean_uint32_dec_eq(v___x_264_, v___x_276_);
if (v___x_277_ == 0)
{
uint32_t v___x_278_; uint8_t v___x_279_; 
v___x_278_ = 92;
v___x_279_ = lean_uint32_dec_eq(v___x_264_, v___x_278_);
if (v___x_279_ == 0)
{
uint32_t v___x_292_; uint8_t v___x_293_; 
v___x_292_ = 32;
v___x_293_ = lean_uint32_dec_lt(v___x_264_, v___x_292_);
if (v___x_293_ == 0)
{
uint32_t v___x_294_; uint8_t v___x_295_; 
v___x_294_ = 127;
v___x_295_ = lean_uint32_dec_eq(v___x_264_, v___x_294_);
if (v___x_295_ == 0)
{
lean_object* v___x_296_; 
v___x_296_ = lean_string_push(v_b_262_, v___x_264_);
v_a_261_ = v___x_265_;
v_b_262_ = v___x_296_;
goto _start;
}
else
{
goto v___jp_280_;
}
}
else
{
goto v___jp_280_;
}
v___jp_280_:
{
lean_object* v___x_281_; lean_object* v___x_282_; lean_object* v___x_283_; lean_object* v___x_284_; lean_object* v___x_285_; lean_object* v___x_286_; uint32_t v___x_287_; lean_object* v___x_288_; lean_object* v___x_289_; lean_object* v___x_290_; 
v___x_281_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lake_Toml_ppString_spec__0___redArg___closed__0));
v___x_282_ = lean_string_append(v_b_262_, v___x_281_);
v___x_283_ = lean_unsigned_to_nat(16u);
v___x_284_ = lean_uint32_to_nat(v___x_264_);
v___x_285_ = l_Nat_toDigits(v___x_283_, v___x_284_);
v___x_286_ = lean_string_mk(v___x_285_);
v___x_287_ = 48;
v___x_288_ = lean_unsigned_to_nat(4u);
v___x_289_ = l_Lake_lpadAscii(v___x_286_, v___x_287_, v___x_288_);
lean_dec_ref(v___x_286_);
v___x_290_ = lean_string_append(v___x_282_, v___x_289_);
lean_dec_ref(v___x_289_);
v_a_261_ = v___x_265_;
v_b_262_ = v___x_290_;
goto _start;
}
}
else
{
lean_object* v___x_298_; lean_object* v___x_299_; 
v___x_298_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lake_Toml_ppString_spec__0___redArg___closed__1));
v___x_299_ = lean_string_append(v_b_262_, v___x_298_);
v_a_261_ = v___x_265_;
v_b_262_ = v___x_299_;
goto _start;
}
}
else
{
lean_object* v___x_301_; lean_object* v___x_302_; 
v___x_301_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lake_Toml_ppString_spec__0___redArg___closed__2));
v___x_302_ = lean_string_append(v_b_262_, v___x_301_);
v_a_261_ = v___x_265_;
v_b_262_ = v___x_302_;
goto _start;
}
}
else
{
lean_object* v___x_304_; lean_object* v___x_305_; 
v___x_304_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lake_Toml_ppString_spec__0___redArg___closed__3));
v___x_305_ = lean_string_append(v_b_262_, v___x_304_);
v_a_261_ = v___x_265_;
v_b_262_ = v___x_305_;
goto _start;
}
}
else
{
lean_object* v___x_307_; lean_object* v___x_308_; 
v___x_307_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lake_Toml_ppString_spec__0___redArg___closed__4));
v___x_308_ = lean_string_append(v_b_262_, v___x_307_);
v_a_261_ = v___x_265_;
v_b_262_ = v___x_308_;
goto _start;
}
}
else
{
lean_object* v___x_310_; lean_object* v___x_311_; 
v___x_310_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lake_Toml_ppString_spec__0___redArg___closed__5));
v___x_311_ = lean_string_append(v_b_262_, v___x_310_);
v_a_261_ = v___x_265_;
v_b_262_ = v___x_311_;
goto _start;
}
}
else
{
lean_object* v___x_313_; lean_object* v___x_314_; 
v___x_313_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lake_Toml_ppString_spec__0___redArg___closed__6));
v___x_314_ = lean_string_append(v_b_262_, v___x_313_);
v_a_261_ = v___x_265_;
v_b_262_ = v___x_314_;
goto _start;
}
}
else
{
lean_object* v___x_316_; lean_object* v___x_317_; 
v___x_316_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lake_Toml_ppString_spec__0___redArg___closed__7));
v___x_317_ = lean_string_append(v_b_262_, v___x_316_);
v_a_261_ = v___x_265_;
v_b_262_ = v___x_317_;
goto _start;
}
}
else
{
lean_dec(v_a_261_);
return v_b_262_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_Toml_ppString_spec__0___redArg___boxed(lean_object* v___x_319_, lean_object* v_s_320_, lean_object* v_a_321_, lean_object* v_b_322_){
_start:
{
lean_object* v_res_323_; 
v_res_323_ = l_WellFounded_opaqueFix_u2083___at___00Lake_Toml_ppString_spec__0___redArg(v___x_319_, v_s_320_, v_a_321_, v_b_322_);
lean_dec_ref(v_s_320_);
lean_dec(v___x_319_);
return v_res_323_;
}
}
LEAN_EXPORT lean_object* l_Lake_Toml_ppString(lean_object* v_s_325_){
_start:
{
lean_object* v___x_326_; lean_object* v___x_327_; lean_object* v___x_328_; lean_object* v_s_329_; uint32_t v___x_330_; lean_object* v___x_331_; 
v___x_326_ = ((lean_object*)(l_Lake_Toml_ppString___closed__0));
v___x_327_ = lean_string_utf8_byte_size(v_s_325_);
v___x_328_ = lean_unsigned_to_nat(0u);
v_s_329_ = l_WellFounded_opaqueFix_u2083___at___00Lake_Toml_ppString_spec__0___redArg(v___x_327_, v_s_325_, v___x_328_, v___x_326_);
v___x_330_ = 34;
v___x_331_ = lean_string_push(v_s_329_, v___x_330_);
return v___x_331_;
}
}
LEAN_EXPORT lean_object* l_Lake_Toml_ppString___boxed(lean_object* v_s_332_){
_start:
{
lean_object* v_res_333_; 
v_res_333_ = l_Lake_Toml_ppString(v_s_332_);
lean_dec_ref(v_s_332_);
return v_res_333_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_Toml_ppString_spec__0(lean_object* v___x_334_, lean_object* v___x_335_, lean_object* v_s_336_, lean_object* v_inst_337_, lean_object* v_R_338_, lean_object* v_a_339_, lean_object* v_b_340_, lean_object* v_c_341_){
_start:
{
lean_object* v___x_342_; 
v___x_342_ = l_WellFounded_opaqueFix_u2083___at___00Lake_Toml_ppString_spec__0___redArg(v___x_335_, v_s_336_, v_a_339_, v_b_340_);
return v___x_342_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lake_Toml_ppString_spec__0___boxed(lean_object* v___x_343_, lean_object* v___x_344_, lean_object* v_s_345_, lean_object* v_inst_346_, lean_object* v_R_347_, lean_object* v_a_348_, lean_object* v_b_349_, lean_object* v_c_350_){
_start:
{
lean_object* v_res_351_; 
v_res_351_ = l_WellFounded_opaqueFix_u2083___at___00Lake_Toml_ppString_spec__0(v___x_343_, v___x_344_, v_s_345_, v_inst_346_, v_R_347_, v_a_348_, v_b_349_, v_c_350_);
lean_dec_ref(v_s_345_);
lean_dec(v___x_344_);
lean_dec_ref(v___x_343_);
return v_res_351_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Lake_Toml_ppSimpleKey_spec__0___flat(lean_object* v_str_352_, lean_object* v_startInclusive_353_, lean_object* v_endExclusive_354_, lean_object* v_pos_355_){
_start:
{
lean_object* v___x_356_; lean_object* v___x_357_; lean_object* v___x_358_; uint8_t v_decide_359_; 
v___x_356_ = lean_nat_add(v_startInclusive_353_, v_pos_355_);
v___x_357_ = lean_unsigned_to_nat(0u);
v___x_358_ = lean_nat_sub(v_endExclusive_354_, v___x_356_);
v_decide_359_ = lean_nat_dec_eq(v___x_357_, v___x_358_);
lean_dec(v___x_358_);
if (v_decide_359_ == 0)
{
uint32_t v___x_368_; uint32_t v___x_384_; uint8_t v___x_385_; 
v___x_368_ = lean_string_utf8_get_fast(v_str_352_, v___x_356_);
v___x_384_ = 65;
v___x_385_ = lean_uint32_dec_le(v___x_384_, v___x_368_);
if (v___x_385_ == 0)
{
goto v___jp_379_;
}
else
{
uint32_t v___x_386_; uint8_t v___x_387_; 
v___x_386_ = 90;
v___x_387_ = lean_uint32_dec_le(v___x_368_, v___x_386_);
if (v___x_387_ == 0)
{
goto v___jp_379_;
}
else
{
goto v___jp_360_;
}
}
v___jp_360_:
{
lean_object* v___x_361_; lean_object* v___x_362_; lean_object* v___x_363_; lean_object* v___x_364_; lean_object* v___x_365_; uint8_t v___x_366_; 
v___x_361_ = lean_string_utf8_next_fast(v_str_352_, v___x_356_);
v___x_362_ = lean_nat_sub(v___x_361_, v___x_356_);
lean_dec(v___x_356_);
v___x_363_ = lean_nat_add(v_pos_355_, v___x_362_);
lean_dec(v___x_362_);
v___x_364_ = lean_unsigned_to_nat(1u);
v___x_365_ = lean_nat_add(v_pos_355_, v___x_364_);
v___x_366_ = lean_nat_dec_le(v___x_365_, v___x_363_);
lean_dec(v___x_365_);
if (v___x_366_ == 0)
{
lean_dec(v___x_363_);
return v_pos_355_;
}
else
{
lean_dec(v_pos_355_);
v_pos_355_ = v___x_363_;
goto _start;
}
}
v___jp_369_:
{
uint32_t v___x_370_; uint8_t v___x_371_; 
v___x_370_ = 95;
v___x_371_ = lean_uint32_dec_eq(v___x_368_, v___x_370_);
if (v___x_371_ == 0)
{
uint32_t v___x_372_; uint8_t v___x_373_; 
v___x_372_ = 45;
v___x_373_ = lean_uint32_dec_eq(v___x_368_, v___x_372_);
if (v___x_373_ == 0)
{
lean_dec(v___x_356_);
return v_pos_355_;
}
else
{
goto v___jp_360_;
}
}
else
{
goto v___jp_360_;
}
}
v___jp_374_:
{
uint32_t v___x_375_; uint8_t v___x_376_; 
v___x_375_ = 48;
v___x_376_ = lean_uint32_dec_le(v___x_375_, v___x_368_);
if (v___x_376_ == 0)
{
goto v___jp_369_;
}
else
{
uint32_t v___x_377_; uint8_t v___x_378_; 
v___x_377_ = 57;
v___x_378_ = lean_uint32_dec_le(v___x_368_, v___x_377_);
if (v___x_378_ == 0)
{
goto v___jp_369_;
}
else
{
goto v___jp_360_;
}
}
}
v___jp_379_:
{
uint32_t v___x_380_; uint8_t v___x_381_; 
v___x_380_ = 97;
v___x_381_ = lean_uint32_dec_le(v___x_380_, v___x_368_);
if (v___x_381_ == 0)
{
goto v___jp_374_;
}
else
{
uint32_t v___x_382_; uint8_t v___x_383_; 
v___x_382_ = 122;
v___x_383_ = lean_uint32_dec_le(v___x_368_, v___x_382_);
if (v___x_383_ == 0)
{
goto v___jp_374_;
}
else
{
goto v___jp_360_;
}
}
}
}
else
{
lean_dec(v___x_356_);
return v_pos_355_;
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Lake_Toml_ppSimpleKey_spec__0___flat___boxed(lean_object* v_str_388_, lean_object* v_startInclusive_389_, lean_object* v_endExclusive_390_, lean_object* v_pos_391_){
_start:
{
lean_object* v_res_392_; 
v_res_392_ = l_String_Slice_Pos_skipWhile___at___00Lake_Toml_ppSimpleKey_spec__0___flat(v_str_388_, v_startInclusive_389_, v_endExclusive_390_, v_pos_391_);
lean_dec(v_endExclusive_390_);
lean_dec(v_startInclusive_389_);
lean_dec_ref(v_str_388_);
return v_res_392_;
}
}
LEAN_EXPORT lean_object* l_Lake_Toml_ppSimpleKey(lean_object* v_k_393_){
_start:
{
lean_object* v___x_394_; lean_object* v___x_395_; lean_object* v___x_396_; uint8_t v_decide_397_; 
v___x_394_ = lean_unsigned_to_nat(0u);
v___x_395_ = lean_string_utf8_byte_size(v_k_393_);
v___x_396_ = l_String_Slice_Pos_skipWhile___at___00Lake_Toml_ppSimpleKey_spec__0___flat(v_k_393_, v___x_394_, v___x_395_, v___x_394_);
v_decide_397_ = lean_nat_dec_eq(v___x_396_, v___x_395_);
lean_dec(v___x_396_);
if (v_decide_397_ == 0)
{
lean_object* v___x_398_; 
v___x_398_ = l_Lake_Toml_ppString(v_k_393_);
return v___x_398_;
}
else
{
lean_inc_ref(v_k_393_);
return v_k_393_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Toml_ppSimpleKey___boxed(lean_object* v_k_399_){
_start:
{
lean_object* v_res_400_; 
v_res_400_ = l_Lake_Toml_ppSimpleKey(v_k_399_);
lean_dec_ref(v_k_399_);
return v_res_400_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Lake_Toml_ppSimpleKey_spec__0(lean_object* v_s_401_, lean_object* v_pos_402_){
_start:
{
lean_object* v___f_403_; lean_object* v___f_404_; lean_object* v___f_405_; lean_object* v___x_406_; 
v___f_403_ = lean_ctor_get(v_s_401_, 0);
v___f_404_ = lean_ctor_get(v_s_401_, 1);
v___f_405_ = lean_ctor_get(v_s_401_, 2);
v___x_406_ = l_String_Slice_Pos_skipWhile___at___00Lake_Toml_ppSimpleKey_spec__0___flat(v___f_403_, v___f_404_, v___f_405_, v_pos_402_);
return v___x_406_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_skipWhile___at___00Lake_Toml_ppSimpleKey_spec__0___boxed(lean_object* v_s_407_, lean_object* v_pos_408_){
_start:
{
lean_object* v_res_409_; 
v_res_409_ = l_String_Slice_Pos_skipWhile___at___00Lake_Toml_ppSimpleKey_spec__0(v_s_407_, v_pos_408_);
lean_dec_ref(v_s_407_);
return v_res_409_;
}
}
LEAN_EXPORT lean_object* l_Lake_Toml_ppKey(lean_object* v_k_411_){
_start:
{
if (lean_obj_tag(v_k_411_) == 1)
{
lean_object* v_pre_412_; lean_object* v_str_413_; uint8_t v___x_414_; 
v_pre_412_ = lean_ctor_get(v_k_411_, 0);
v_str_413_ = lean_ctor_get(v_k_411_, 1);
v___x_414_ = l_Lean_Name_isAnonymous(v_pre_412_);
if (v___x_414_ == 0)
{
lean_object* v___x_415_; lean_object* v___x_416_; lean_object* v___x_417_; lean_object* v___x_418_; lean_object* v___x_419_; 
v___x_415_ = l_Lake_Toml_ppKey(v_pre_412_);
v___x_416_ = ((lean_object*)(l_Lake_Toml_ppKey___closed__0));
v___x_417_ = lean_string_append(v___x_415_, v___x_416_);
v___x_418_ = l_Lake_Toml_ppSimpleKey(v_str_413_);
v___x_419_ = lean_string_append(v___x_417_, v___x_418_);
lean_dec_ref(v___x_418_);
return v___x_419_;
}
else
{
lean_object* v___x_420_; 
v___x_420_ = l_Lake_Toml_ppSimpleKey(v_str_413_);
return v___x_420_;
}
}
else
{
lean_object* v___x_421_; 
v___x_421_ = ((lean_object*)(l_Lake_Toml_instInhabitedValue_default___closed__0));
return v___x_421_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Toml_ppKey___boxed(lean_object* v_k_422_){
_start:
{
lean_object* v_res_423_; 
v_res_423_ = l_Lake_Toml_ppKey(v_k_422_);
lean_dec(v_k_422_);
return v_res_423_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Toml_ppInlineTable_spec__0(size_t v_sz_430_, size_t v_i_431_, lean_object* v_bs_432_){
_start:
{
uint8_t v___x_433_; 
v___x_433_ = lean_usize_dec_lt(v_i_431_, v_sz_430_);
if (v___x_433_ == 0)
{
return v_bs_432_;
}
else
{
lean_object* v_v_434_; lean_object* v_fst_435_; lean_object* v_snd_436_; lean_object* v___x_437_; lean_object* v_bs_x27_438_; lean_object* v___x_439_; lean_object* v___x_440_; lean_object* v___x_441_; lean_object* v___x_442_; lean_object* v___x_443_; size_t v___x_444_; size_t v___x_445_; lean_object* v___x_446_; 
v_v_434_ = lean_array_uget_borrowed(v_bs_432_, v_i_431_);
v_fst_435_ = lean_ctor_get(v_v_434_, 0);
lean_inc(v_fst_435_);
v_snd_436_ = lean_ctor_get(v_v_434_, 1);
lean_inc(v_snd_436_);
v___x_437_ = lean_unsigned_to_nat(0u);
v_bs_x27_438_ = lean_array_uset(v_bs_432_, v_i_431_, v___x_437_);
v___x_439_ = l_Lake_Toml_ppKey(v_fst_435_);
lean_dec(v_fst_435_);
v___x_440_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Toml_ppInlineTable_spec__0___closed__0));
v___x_441_ = lean_string_append(v___x_439_, v___x_440_);
v___x_442_ = l_Lake_Toml_Value_toString(v_snd_436_);
v___x_443_ = lean_string_append(v___x_441_, v___x_442_);
lean_dec_ref(v___x_442_);
v___x_444_ = ((size_t)1ULL);
v___x_445_ = lean_usize_add(v_i_431_, v___x_444_);
v___x_446_ = lean_array_uset(v_bs_x27_438_, v_i_431_, v___x_443_);
v_i_431_ = v___x_445_;
v_bs_432_ = v___x_446_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Toml_ppInlineTable___flat(lean_object* v_items_450_, lean_object* v_indices_451_){
_start:
{
size_t v_sz_452_; size_t v___x_453_; lean_object* v_xs_454_; lean_object* v___x_455_; lean_object* v___x_456_; lean_object* v___x_457_; lean_object* v___x_458_; lean_object* v___x_459_; lean_object* v___x_460_; lean_object* v___x_461_; 
v_sz_452_ = lean_array_size(v_items_450_);
v___x_453_ = ((size_t)0ULL);
v_xs_454_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Toml_ppInlineTable_spec__0(v_sz_452_, v___x_453_, v_items_450_);
v___x_455_ = ((lean_object*)(l_Lake_Toml_ppInlineTable___flat___closed__0));
v___x_456_ = ((lean_object*)(l_Lake_Toml_ppInlineArray___closed__1));
v___x_457_ = lean_array_to_list(v_xs_454_);
v___x_458_ = l_String_intercalate(v___x_456_, v___x_457_);
v___x_459_ = lean_string_append(v___x_455_, v___x_458_);
lean_dec_ref(v___x_458_);
v___x_460_ = ((lean_object*)(l_Lake_Toml_ppInlineTable___flat___closed__1));
v___x_461_ = lean_string_append(v___x_459_, v___x_460_);
return v___x_461_;
}
}
LEAN_EXPORT lean_object* l_Lake_Toml_Value_toString(lean_object* v_v_462_){
_start:
{
switch(lean_obj_tag(v_v_462_))
{
case 0:
{
lean_object* v_s_463_; lean_object* v___x_464_; 
v_s_463_ = lean_ctor_get(v_v_462_, 1);
lean_inc_ref(v_s_463_);
lean_dec_ref_known(v_v_462_, 2);
v___x_464_ = l_Lake_Toml_ppString(v_s_463_);
lean_dec_ref(v_s_463_);
return v___x_464_;
}
case 1:
{
lean_object* v_n_465_; lean_object* v___x_466_; 
v_n_465_ = lean_ctor_get(v_v_462_, 1);
lean_inc(v_n_465_);
lean_dec_ref_known(v_v_462_, 2);
v___x_466_ = l_Int_repr(v_n_465_);
lean_dec(v_n_465_);
return v___x_466_;
}
case 2:
{
double v_n_467_; lean_object* v___x_468_; 
v_n_467_ = lean_ctor_get_float(v_v_462_, sizeof(void*)*1);
lean_dec_ref_known(v_v_462_, 1);
v___x_468_ = lean_float_to_string(v_n_467_);
return v___x_468_;
}
case 3:
{
uint8_t v_b_469_; 
v_b_469_ = lean_ctor_get_uint8(v_v_462_, sizeof(void*)*1);
lean_dec_ref_known(v_v_462_, 1);
if (v_b_469_ == 0)
{
lean_object* v___x_470_; 
v___x_470_ = ((lean_object*)(l_Lake_Toml_Value_toString___closed__0));
return v___x_470_;
}
else
{
lean_object* v___x_471_; 
v___x_471_ = ((lean_object*)(l_Lake_Toml_Value_toString___closed__1));
return v___x_471_;
}
}
case 4:
{
lean_object* v_dt_472_; lean_object* v___x_473_; 
v_dt_472_ = lean_ctor_get(v_v_462_, 1);
lean_inc_ref(v_dt_472_);
lean_dec_ref_known(v_v_462_, 2);
v___x_473_ = l_Lake_Toml_DateTime_toString(v_dt_472_);
return v___x_473_;
}
case 5:
{
lean_object* v_xs_474_; lean_object* v___x_475_; 
v_xs_474_ = lean_ctor_get(v_v_462_, 1);
lean_inc_ref(v_xs_474_);
lean_dec_ref_known(v_v_462_, 2);
v___x_475_ = l_Lake_Toml_ppInlineArray(v_xs_474_);
return v___x_475_;
}
default: 
{
lean_object* v_xs_476_; lean_object* v___f_477_; lean_object* v___f_478_; lean_object* v___x_479_; 
v_xs_476_ = lean_ctor_get(v_v_462_, 1);
lean_inc_ref(v_xs_476_);
lean_dec_ref_known(v_v_462_, 2);
v___f_477_ = lean_ctor_get(v_xs_476_, 0);
lean_inc_ref(v___f_477_);
v___f_478_ = lean_ctor_get(v_xs_476_, 1);
lean_inc(v___f_478_);
lean_dec_ref(v_xs_476_);
v___x_479_ = l_Lake_Toml_ppInlineTable___flat(v___f_477_, v___f_478_);
lean_dec(v___f_478_);
return v___x_479_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Toml_ppInlineArray_spec__3(size_t v_sz_480_, size_t v_i_481_, lean_object* v_bs_482_){
_start:
{
uint8_t v___x_483_; 
v___x_483_ = lean_usize_dec_lt(v_i_481_, v_sz_480_);
if (v___x_483_ == 0)
{
return v_bs_482_;
}
else
{
lean_object* v_v_484_; lean_object* v___x_485_; lean_object* v_bs_x27_486_; lean_object* v___x_487_; size_t v___x_488_; size_t v___x_489_; lean_object* v___x_490_; 
v_v_484_ = lean_array_uget(v_bs_482_, v_i_481_);
v___x_485_ = lean_unsigned_to_nat(0u);
v_bs_x27_486_ = lean_array_uset(v_bs_482_, v_i_481_, v___x_485_);
v___x_487_ = l_Lake_Toml_Value_toString(v_v_484_);
v___x_488_ = ((size_t)1ULL);
v___x_489_ = lean_usize_add(v_i_481_, v___x_488_);
v___x_490_ = lean_array_uset(v_bs_x27_486_, v_i_481_, v___x_487_);
v_i_481_ = v___x_489_;
v_bs_482_ = v___x_490_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Toml_ppInlineArray(lean_object* v_vs_492_){
_start:
{
size_t v_sz_493_; size_t v___x_494_; lean_object* v_xs_495_; lean_object* v___x_496_; lean_object* v___x_497_; lean_object* v___x_498_; lean_object* v___x_499_; lean_object* v___x_500_; lean_object* v___x_501_; lean_object* v___x_502_; 
v_sz_493_ = lean_array_size(v_vs_492_);
v___x_494_ = ((size_t)0ULL);
v_xs_495_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Toml_ppInlineArray_spec__3(v_sz_493_, v___x_494_, v_vs_492_);
v___x_496_ = ((lean_object*)(l_Lake_Toml_ppInlineArray___closed__0));
v___x_497_ = ((lean_object*)(l_Lake_Toml_ppInlineArray___closed__1));
v___x_498_ = lean_array_to_list(v_xs_495_);
v___x_499_ = l_String_intercalate(v___x_497_, v___x_498_);
v___x_500_ = lean_string_append(v___x_496_, v___x_499_);
lean_dec_ref(v___x_499_);
v___x_501_ = ((lean_object*)(l_Lake_Toml_ppInlineArray___closed__2));
v___x_502_ = lean_string_append(v___x_500_, v___x_501_);
return v___x_502_;
}
}
LEAN_EXPORT lean_object* l_Lake_Toml_ppInlineTable___flat___boxed(lean_object* v_items_503_, lean_object* v_indices_504_){
_start:
{
lean_object* v_res_505_; 
v_res_505_ = l_Lake_Toml_ppInlineTable___flat(v_items_503_, v_indices_504_);
lean_dec(v_indices_504_);
return v_res_505_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Toml_ppInlineArray_spec__3___boxed(lean_object* v_sz_506_, lean_object* v_i_507_, lean_object* v_bs_508_){
_start:
{
size_t v_sz_boxed_509_; size_t v_i_boxed_510_; lean_object* v_res_511_; 
v_sz_boxed_509_ = lean_unbox_usize(v_sz_506_);
lean_dec(v_sz_506_);
v_i_boxed_510_ = lean_unbox_usize(v_i_507_);
lean_dec(v_i_507_);
v_res_511_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Toml_ppInlineArray_spec__3(v_sz_boxed_509_, v_i_boxed_510_, v_bs_508_);
return v_res_511_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Toml_ppInlineTable_spec__0___boxed(lean_object* v_sz_512_, lean_object* v_i_513_, lean_object* v_bs_514_){
_start:
{
size_t v_sz_boxed_515_; size_t v_i_boxed_516_; lean_object* v_res_517_; 
v_sz_boxed_515_ = lean_unbox_usize(v_sz_512_);
lean_dec(v_sz_512_);
v_i_boxed_516_ = lean_unbox_usize(v_i_513_);
lean_dec(v_i_513_);
v_res_517_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Toml_ppInlineTable_spec__0(v_sz_boxed_515_, v_i_boxed_516_, v_bs_514_);
return v_res_517_;
}
}
LEAN_EXPORT lean_object* l_Lake_Toml_ppInlineTable(lean_object* v_t_518_){
_start:
{
lean_object* v___f_519_; lean_object* v___f_520_; lean_object* v___x_521_; 
v___f_519_ = lean_ctor_get(v_t_518_, 0);
lean_inc_ref(v___f_519_);
v___f_520_ = lean_ctor_get(v_t_518_, 1);
lean_inc(v___f_520_);
lean_dec_ref(v_t_518_);
v___x_521_ = l_Lake_Toml_ppInlineTable___flat(v___f_519_, v___f_520_);
lean_dec(v___f_520_);
return v___x_521_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Toml_Data_Value_0__Lake_Toml_ppTable_appendKeyval(lean_object* v_s_525_, lean_object* v_k_526_, lean_object* v_v_527_){
_start:
{
lean_object* v___x_528_; lean_object* v___x_529_; lean_object* v___x_530_; lean_object* v___x_531_; lean_object* v___x_532_; lean_object* v___x_533_; lean_object* v___x_534_; lean_object* v___x_535_; 
v___x_528_ = l_Lake_Toml_ppKey(v_k_526_);
v___x_529_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Toml_ppInlineTable_spec__0___closed__0));
v___x_530_ = lean_string_append(v___x_528_, v___x_529_);
v___x_531_ = l_Lake_Toml_Value_toString(v_v_527_);
v___x_532_ = lean_string_append(v___x_530_, v___x_531_);
lean_dec_ref(v___x_531_);
v___x_533_ = ((lean_object*)(l___private_Lake_Toml_Data_Value_0__Lake_Toml_ppTable_appendKeyval___closed__0));
v___x_534_ = lean_string_append(v___x_532_, v___x_533_);
v___x_535_ = lean_string_append(v_s_525_, v___x_534_);
lean_dec_ref(v___x_534_);
return v___x_535_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Toml_Data_Value_0__Lake_Toml_ppTable_appendKeyval___boxed(lean_object* v_s_536_, lean_object* v_k_537_, lean_object* v_v_538_){
_start:
{
lean_object* v_res_539_; 
v_res_539_ = l___private_Lake_Toml_Data_Value_0__Lake_Toml_ppTable_appendKeyval(v_s_536_, v_k_537_, v_v_538_);
lean_dec(v_k_537_);
return v_res_539_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lake_Toml_ppTable_spec__2(lean_object* v_msg_540_){
_start:
{
lean_object* v___x_541_; lean_object* v___x_542_; 
v___x_541_ = ((lean_object*)(l_Lake_Toml_instInhabitedValue_default___closed__0));
v___x_542_ = lean_panic_fn_borrowed(v___x_541_, v_msg_540_);
return v___x_542_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Toml_ppTable_spec__1(lean_object* v_as_543_, size_t v_i_544_, size_t v_stop_545_, lean_object* v_b_546_){
_start:
{
uint8_t v___x_547_; 
v___x_547_ = lean_usize_dec_eq(v_i_544_, v_stop_545_);
if (v___x_547_ == 0)
{
lean_object* v___x_548_; lean_object* v_fst_549_; lean_object* v_snd_550_; lean_object* v___x_551_; size_t v___x_552_; size_t v___x_553_; 
v___x_548_ = lean_array_uget_borrowed(v_as_543_, v_i_544_);
v_fst_549_ = lean_ctor_get(v___x_548_, 0);
v_snd_550_ = lean_ctor_get(v___x_548_, 1);
lean_inc(v_snd_550_);
v___x_551_ = l___private_Lake_Toml_Data_Value_0__Lake_Toml_ppTable_appendKeyval(v_b_546_, v_fst_549_, v_snd_550_);
v___x_552_ = ((size_t)1ULL);
v___x_553_ = lean_usize_add(v_i_544_, v___x_552_);
v_i_544_ = v___x_553_;
v_b_546_ = v___x_551_;
goto _start;
}
else
{
return v_b_546_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Toml_ppTable_spec__1___boxed(lean_object* v_as_555_, lean_object* v_i_556_, lean_object* v_stop_557_, lean_object* v_b_558_){
_start:
{
size_t v_i_boxed_559_; size_t v_stop_boxed_560_; lean_object* v_res_561_; 
v_i_boxed_559_ = lean_unbox_usize(v_i_556_);
lean_dec(v_i_556_);
v_stop_boxed_560_ = lean_unbox_usize(v_stop_557_);
lean_dec(v_stop_557_);
v_res_561_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Toml_ppTable_spec__1(v_as_555_, v_i_boxed_559_, v_stop_boxed_560_, v_b_558_);
lean_dec_ref(v_as_555_);
return v_res_561_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Toml_ppTable_spec__3___closed__5(void){
_start:
{
lean_object* v___x_567_; lean_object* v___x_568_; lean_object* v___x_569_; lean_object* v___x_570_; lean_object* v___x_571_; lean_object* v___x_572_; 
v___x_567_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Toml_ppTable_spec__3___closed__4));
v___x_568_ = lean_unsigned_to_nat(17u);
v___x_569_ = lean_unsigned_to_nat(128u);
v___x_570_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Toml_ppTable_spec__3___closed__3));
v___x_571_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Toml_ppTable_spec__3___closed__2));
v___x_572_ = l_mkPanicMessageWithDecl(v___x_571_, v___x_570_, v___x_569_, v___x_568_, v___x_567_);
return v___x_572_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Toml_ppTable_spec__3(lean_object* v_fst_573_, lean_object* v_as_574_, size_t v_i_575_, size_t v_stop_576_, lean_object* v_b_577_){
_start:
{
uint8_t v___x_578_; 
v___x_578_ = lean_usize_dec_eq(v_i_575_, v_stop_576_);
if (v___x_578_ == 0)
{
lean_object* v___y_580_; lean_object* v___x_584_; 
v___x_584_ = lean_array_uget_borrowed(v_as_574_, v_i_575_);
if (lean_obj_tag(v___x_584_) == 6)
{
lean_object* v_xs_585_; lean_object* v_items_586_; lean_object* v___y_588_; lean_object* v___x_591_; lean_object* v___x_592_; lean_object* v___x_593_; lean_object* v___x_594_; lean_object* v___x_595_; lean_object* v___x_596_; lean_object* v_s_597_; lean_object* v___x_598_; uint8_t v___x_599_; 
v_xs_585_ = lean_ctor_get(v___x_584_, 1);
v_items_586_ = lean_ctor_get(v_xs_585_, 0);
v___x_591_ = lean_unsigned_to_nat(0u);
v___x_592_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Toml_ppTable_spec__3___closed__0));
v___x_593_ = l_Lake_Toml_ppKey(v_fst_573_);
v___x_594_ = lean_string_append(v___x_592_, v___x_593_);
lean_dec_ref(v___x_593_);
v___x_595_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Toml_ppTable_spec__3___closed__1));
v___x_596_ = lean_string_append(v___x_594_, v___x_595_);
v_s_597_ = lean_string_append(v_b_577_, v___x_596_);
lean_dec_ref(v___x_596_);
v___x_598_ = lean_array_get_size(v_items_586_);
v___x_599_ = lean_nat_dec_lt(v___x_591_, v___x_598_);
if (v___x_599_ == 0)
{
v___y_588_ = v_s_597_;
goto v___jp_587_;
}
else
{
size_t v___x_600_; size_t v___x_601_; lean_object* v___x_602_; 
v___x_600_ = ((size_t)0ULL);
v___x_601_ = lean_usize_of_nat(v___x_598_);
v___x_602_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Toml_ppTable_spec__1(v_items_586_, v___x_600_, v___x_601_, v_s_597_);
v___y_588_ = v___x_602_;
goto v___jp_587_;
}
v___jp_587_:
{
uint32_t v___x_589_; lean_object* v___x_590_; 
v___x_589_ = 10;
v___x_590_ = lean_string_push(v___y_588_, v___x_589_);
v___y_580_ = v___x_590_;
goto v___jp_579_;
}
}
else
{
lean_object* v___x_603_; lean_object* v___x_604_; 
lean_dec_ref(v_b_577_);
v___x_603_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Toml_ppTable_spec__3___closed__5, &l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Toml_ppTable_spec__3___closed__5_once, _init_l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Toml_ppTable_spec__3___closed__5);
v___x_604_ = l_panic___at___00Lake_Toml_ppTable_spec__2(v___x_603_);
v___y_580_ = v___x_604_;
goto v___jp_579_;
}
v___jp_579_:
{
size_t v___x_581_; size_t v___x_582_; 
v___x_581_ = ((size_t)1ULL);
v___x_582_ = lean_usize_add(v_i_575_, v___x_581_);
v_i_575_ = v___x_582_;
v_b_577_ = v___y_580_;
goto _start;
}
}
else
{
return v_b_577_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Toml_ppTable_spec__3___boxed(lean_object* v_fst_605_, lean_object* v_as_606_, lean_object* v_i_607_, lean_object* v_stop_608_, lean_object* v_b_609_){
_start:
{
size_t v_i_boxed_610_; size_t v_stop_boxed_611_; lean_object* v_res_612_; 
v_i_boxed_610_ = lean_unbox_usize(v_i_607_);
lean_dec(v_i_607_);
v_stop_boxed_611_ = lean_unbox_usize(v_stop_608_);
lean_dec(v_stop_608_);
v_res_612_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Toml_ppTable_spec__3(v_fst_605_, v_as_606_, v_i_boxed_610_, v_stop_boxed_611_, v_b_609_);
lean_dec_ref(v_as_606_);
lean_dec(v_fst_605_);
return v_res_612_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Toml_ppTable_spec__4(lean_object* v___x_613_, lean_object* v_as_614_, size_t v_i_615_, size_t v_stop_616_){
_start:
{
uint8_t v___x_617_; 
v___x_617_ = lean_usize_dec_eq(v_i_615_, v_stop_616_);
if (v___x_617_ == 0)
{
uint8_t v___x_618_; lean_object* v___x_619_; 
v___x_618_ = 1;
v___x_619_ = lean_array_uget_borrowed(v_as_614_, v_i_615_);
if (lean_obj_tag(v___x_619_) == 6)
{
lean_object* v___x_620_; uint8_t v___x_621_; 
v___x_620_ = lean_unsigned_to_nat(0u);
v___x_621_ = lean_nat_dec_eq(v___x_613_, v___x_620_);
if (v___x_621_ == 0)
{
size_t v___x_622_; size_t v___x_623_; 
v___x_622_ = ((size_t)1ULL);
v___x_623_ = lean_usize_add(v_i_615_, v___x_622_);
v_i_615_ = v___x_623_;
goto _start;
}
else
{
return v___x_618_;
}
}
else
{
return v___x_618_;
}
}
else
{
uint8_t v___x_625_; 
v___x_625_ = 0;
return v___x_625_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Toml_ppTable_spec__4___boxed(lean_object* v___x_626_, lean_object* v_as_627_, lean_object* v_i_628_, lean_object* v_stop_629_){
_start:
{
size_t v_i_boxed_630_; size_t v_stop_boxed_631_; uint8_t v_res_632_; lean_object* v_r_633_; 
v_i_boxed_630_ = lean_unbox_usize(v_i_628_);
lean_dec(v_i_628_);
v_stop_boxed_631_ = lean_unbox_usize(v_stop_629_);
lean_dec(v_stop_629_);
v_res_632_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Toml_ppTable_spec__4(v___x_626_, v_as_627_, v_i_boxed_630_, v_stop_boxed_631_);
lean_dec_ref(v_as_627_);
lean_dec(v___x_626_);
v_r_633_ = lean_box(v_res_632_);
return v_r_633_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Toml_ppTable_spec__5(lean_object* v_as_636_, size_t v_i_637_, size_t v_stop_638_, lean_object* v_b_639_){
_start:
{
uint8_t v___x_640_; 
v___x_640_ = lean_usize_dec_eq(v_i_637_, v_stop_638_);
if (v___x_640_ == 0)
{
lean_object* v_fst_641_; lean_object* v_snd_642_; lean_object* v___x_643_; lean_object* v_fst_644_; lean_object* v_snd_645_; lean_object* v___x_647_; uint8_t v_isShared_648_; uint8_t v_isSharedCheck_736_; 
v_fst_641_ = lean_ctor_get(v_b_639_, 0);
v_snd_642_ = lean_ctor_get(v_b_639_, 1);
v___x_643_ = lean_array_uget(v_as_636_, v_i_637_);
v_fst_644_ = lean_ctor_get(v___x_643_, 0);
v_snd_645_ = lean_ctor_get(v___x_643_, 1);
v_isSharedCheck_736_ = !lean_is_exclusive(v___x_643_);
if (v_isSharedCheck_736_ == 0)
{
v___x_647_ = v___x_643_;
v_isShared_648_ = v_isSharedCheck_736_;
goto v_resetjp_646_;
}
else
{
lean_inc(v_snd_645_);
lean_inc(v_fst_644_);
lean_dec(v___x_643_);
v___x_647_ = lean_box(0);
v_isShared_648_ = v_isSharedCheck_736_;
goto v_resetjp_646_;
}
v_resetjp_646_:
{
lean_object* v___y_650_; 
switch(lean_obj_tag(v_snd_645_))
{
case 5:
{
lean_object* v_xs_654_; lean_object* v___x_655_; lean_object* v___x_656_; uint8_t v___x_657_; 
v_xs_654_ = lean_ctor_get(v_snd_645_, 1);
lean_inc_ref(v_xs_654_);
lean_dec_ref_known(v_snd_645_, 2);
v___x_655_ = lean_array_get_size(v_xs_654_);
v___x_656_ = lean_unsigned_to_nat(0u);
v___x_657_ = lean_nat_dec_eq(v___x_655_, v___x_656_);
if (v___x_657_ == 0)
{
uint8_t v___x_658_; 
v___x_658_ = lean_nat_dec_lt(v___x_656_, v___x_655_);
if (v___x_658_ == 0)
{
if (v___x_658_ == 0)
{
goto v___jp_659_;
}
else
{
if (v___x_658_ == 0)
{
goto v___jp_659_;
}
else
{
size_t v___x_666_; size_t v___x_667_; uint8_t v___x_668_; 
v___x_666_ = ((size_t)0ULL);
v___x_667_ = lean_usize_of_nat(v___x_655_);
v___x_668_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Toml_ppTable_spec__4(v___x_655_, v_xs_654_, v___x_666_, v___x_667_);
if (v___x_668_ == 0)
{
goto v___jp_659_;
}
else
{
lean_object* v___x_670_; uint8_t v_isShared_671_; uint8_t v_isSharedCheck_683_; 
lean_inc(v_snd_642_);
lean_inc(v_fst_641_);
lean_del_object(v___x_647_);
v_isSharedCheck_683_ = !lean_is_exclusive(v_b_639_);
if (v_isSharedCheck_683_ == 0)
{
lean_object* v_unused_684_; lean_object* v_unused_685_; 
v_unused_684_ = lean_ctor_get(v_b_639_, 1);
lean_dec(v_unused_684_);
v_unused_685_ = lean_ctor_get(v_b_639_, 0);
lean_dec(v_unused_685_);
v___x_670_ = v_b_639_;
v_isShared_671_ = v_isSharedCheck_683_;
goto v_resetjp_669_;
}
else
{
lean_dec(v_b_639_);
v___x_670_ = lean_box(0);
v_isShared_671_ = v_isSharedCheck_683_;
goto v_resetjp_669_;
}
v_resetjp_669_:
{
lean_object* v___x_672_; lean_object* v___x_673_; lean_object* v___x_674_; lean_object* v___x_675_; lean_object* v___x_676_; lean_object* v___x_677_; lean_object* v___x_678_; lean_object* v___x_679_; lean_object* v___x_681_; 
v___x_672_ = l_Lake_Toml_ppKey(v_fst_644_);
lean_dec(v_fst_644_);
v___x_673_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Toml_ppInlineTable_spec__0___closed__0));
v___x_674_ = lean_string_append(v___x_672_, v___x_673_);
v___x_675_ = l_Lake_Toml_ppInlineArray(v_xs_654_);
v___x_676_ = lean_string_append(v___x_674_, v___x_675_);
lean_dec_ref(v___x_675_);
v___x_677_ = ((lean_object*)(l___private_Lake_Toml_Data_Value_0__Lake_Toml_ppTable_appendKeyval___closed__0));
v___x_678_ = lean_string_append(v___x_676_, v___x_677_);
v___x_679_ = lean_string_append(v_fst_641_, v___x_678_);
lean_dec_ref(v___x_678_);
if (v_isShared_671_ == 0)
{
lean_ctor_set(v___x_670_, 0, v___x_679_);
v___x_681_ = v___x_670_;
goto v_reusejp_680_;
}
else
{
lean_object* v_reuseFailAlloc_682_; 
v_reuseFailAlloc_682_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_682_, 0, v___x_679_);
lean_ctor_set(v_reuseFailAlloc_682_, 1, v_snd_642_);
v___x_681_ = v_reuseFailAlloc_682_;
goto v_reusejp_680_;
}
v_reusejp_680_:
{
v___y_650_ = v___x_681_;
goto v___jp_649_;
}
}
}
}
}
v___jp_659_:
{
if (v___x_658_ == 0)
{
lean_dec_ref(v_xs_654_);
lean_del_object(v___x_647_);
lean_dec(v_fst_644_);
v___y_650_ = v_b_639_;
goto v___jp_649_;
}
else
{
size_t v___x_660_; size_t v___x_661_; lean_object* v___x_662_; lean_object* v___x_664_; 
lean_inc(v_snd_642_);
lean_inc(v_fst_641_);
lean_dec_ref(v_b_639_);
v___x_660_ = ((size_t)0ULL);
v___x_661_ = lean_usize_of_nat(v___x_655_);
v___x_662_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Toml_ppTable_spec__3(v_fst_644_, v_xs_654_, v___x_660_, v___x_661_, v_snd_642_);
lean_dec_ref(v_xs_654_);
lean_dec(v_fst_644_);
if (v_isShared_648_ == 0)
{
lean_ctor_set(v___x_647_, 1, v___x_662_);
lean_ctor_set(v___x_647_, 0, v_fst_641_);
v___x_664_ = v___x_647_;
goto v_reusejp_663_;
}
else
{
lean_object* v_reuseFailAlloc_665_; 
v_reuseFailAlloc_665_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_665_, 0, v_fst_641_);
lean_ctor_set(v_reuseFailAlloc_665_, 1, v___x_662_);
v___x_664_ = v_reuseFailAlloc_665_;
goto v_reusejp_663_;
}
v_reusejp_663_:
{
v___y_650_ = v___x_664_;
goto v___jp_649_;
}
}
}
}
else
{
size_t v___x_686_; size_t v___x_687_; uint8_t v___x_688_; 
lean_inc(v_snd_642_);
lean_inc(v_fst_641_);
lean_dec_ref(v_b_639_);
v___x_686_ = ((size_t)0ULL);
v___x_687_ = lean_usize_of_nat(v___x_655_);
v___x_688_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Toml_ppTable_spec__4(v___x_655_, v_xs_654_, v___x_686_, v___x_687_);
if (v___x_688_ == 0)
{
lean_object* v___x_689_; lean_object* v___x_691_; 
v___x_689_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Toml_ppTable_spec__3(v_fst_644_, v_xs_654_, v___x_686_, v___x_687_, v_snd_642_);
lean_dec_ref(v_xs_654_);
lean_dec(v_fst_644_);
if (v_isShared_648_ == 0)
{
lean_ctor_set(v___x_647_, 1, v___x_689_);
lean_ctor_set(v___x_647_, 0, v_fst_641_);
v___x_691_ = v___x_647_;
goto v_reusejp_690_;
}
else
{
lean_object* v_reuseFailAlloc_692_; 
v_reuseFailAlloc_692_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_692_, 0, v_fst_641_);
lean_ctor_set(v_reuseFailAlloc_692_, 1, v___x_689_);
v___x_691_ = v_reuseFailAlloc_692_;
goto v_reusejp_690_;
}
v_reusejp_690_:
{
v___y_650_ = v___x_691_;
goto v___jp_649_;
}
}
else
{
lean_object* v___x_693_; lean_object* v___x_694_; lean_object* v___x_695_; lean_object* v___x_696_; lean_object* v___x_697_; lean_object* v___x_698_; lean_object* v___x_699_; lean_object* v___x_700_; lean_object* v___x_702_; 
v___x_693_ = l_Lake_Toml_ppKey(v_fst_644_);
lean_dec(v_fst_644_);
v___x_694_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_Toml_ppInlineTable_spec__0___closed__0));
v___x_695_ = lean_string_append(v___x_693_, v___x_694_);
v___x_696_ = l_Lake_Toml_ppInlineArray(v_xs_654_);
v___x_697_ = lean_string_append(v___x_695_, v___x_696_);
lean_dec_ref(v___x_696_);
v___x_698_ = ((lean_object*)(l___private_Lake_Toml_Data_Value_0__Lake_Toml_ppTable_appendKeyval___closed__0));
v___x_699_ = lean_string_append(v___x_697_, v___x_698_);
v___x_700_ = lean_string_append(v_fst_641_, v___x_699_);
lean_dec_ref(v___x_699_);
if (v_isShared_648_ == 0)
{
lean_ctor_set(v___x_647_, 1, v_snd_642_);
lean_ctor_set(v___x_647_, 0, v___x_700_);
v___x_702_ = v___x_647_;
goto v_reusejp_701_;
}
else
{
lean_object* v_reuseFailAlloc_703_; 
v_reuseFailAlloc_703_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_703_, 0, v___x_700_);
lean_ctor_set(v_reuseFailAlloc_703_, 1, v_snd_642_);
v___x_702_ = v_reuseFailAlloc_703_;
goto v_reusejp_701_;
}
v_reusejp_701_:
{
v___y_650_ = v___x_702_;
goto v___jp_649_;
}
}
}
}
else
{
lean_object* v___x_704_; lean_object* v___x_705_; lean_object* v___x_706_; lean_object* v___x_707_; lean_object* v___x_709_; 
lean_inc(v_snd_642_);
lean_inc(v_fst_641_);
lean_dec_ref(v_xs_654_);
lean_dec_ref(v_b_639_);
v___x_704_ = l_Lake_Toml_ppKey(v_fst_644_);
lean_dec(v_fst_644_);
v___x_705_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Toml_ppTable_spec__5___closed__0));
v___x_706_ = lean_string_append(v___x_704_, v___x_705_);
v___x_707_ = lean_string_append(v_fst_641_, v___x_706_);
lean_dec_ref(v___x_706_);
if (v_isShared_648_ == 0)
{
lean_ctor_set(v___x_647_, 1, v_snd_642_);
lean_ctor_set(v___x_647_, 0, v___x_707_);
v___x_709_ = v___x_647_;
goto v_reusejp_708_;
}
else
{
lean_object* v_reuseFailAlloc_710_; 
v_reuseFailAlloc_710_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_710_, 0, v___x_707_);
lean_ctor_set(v_reuseFailAlloc_710_, 1, v_snd_642_);
v___x_709_ = v_reuseFailAlloc_710_;
goto v_reusejp_708_;
}
v_reusejp_708_:
{
v___y_650_ = v___x_709_;
goto v___jp_649_;
}
}
}
case 6:
{
lean_object* v_xs_711_; lean_object* v_items_712_; lean_object* v___y_714_; lean_object* v___x_720_; lean_object* v___x_721_; lean_object* v___x_722_; lean_object* v___x_723_; lean_object* v___x_724_; lean_object* v_fs_725_; lean_object* v___x_726_; lean_object* v___x_727_; uint8_t v___x_728_; 
lean_inc(v_snd_642_);
lean_inc(v_fst_641_);
lean_dec_ref(v_b_639_);
v_xs_711_ = lean_ctor_get(v_snd_645_, 1);
lean_inc_ref(v_xs_711_);
lean_dec_ref_known(v_snd_645_, 2);
v_items_712_ = lean_ctor_get(v_xs_711_, 0);
lean_inc_ref(v_items_712_);
lean_dec_ref(v_xs_711_);
v___x_720_ = ((lean_object*)(l_Lake_Toml_ppInlineArray___closed__0));
v___x_721_ = l_Lake_Toml_ppKey(v_fst_644_);
lean_dec(v_fst_644_);
v___x_722_ = lean_string_append(v___x_720_, v___x_721_);
lean_dec_ref(v___x_721_);
v___x_723_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Toml_ppTable_spec__5___closed__1));
v___x_724_ = lean_string_append(v___x_722_, v___x_723_);
v_fs_725_ = lean_string_append(v_snd_642_, v___x_724_);
lean_dec_ref(v___x_724_);
v___x_726_ = lean_unsigned_to_nat(0u);
v___x_727_ = lean_array_get_size(v_items_712_);
v___x_728_ = lean_nat_dec_lt(v___x_726_, v___x_727_);
if (v___x_728_ == 0)
{
lean_dec_ref(v_items_712_);
v___y_714_ = v_fs_725_;
goto v___jp_713_;
}
else
{
size_t v___x_729_; size_t v___x_730_; lean_object* v___x_731_; 
v___x_729_ = ((size_t)0ULL);
v___x_730_ = lean_usize_of_nat(v___x_727_);
v___x_731_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Toml_ppTable_spec__1(v_items_712_, v___x_729_, v___x_730_, v_fs_725_);
lean_dec_ref(v_items_712_);
v___y_714_ = v___x_731_;
goto v___jp_713_;
}
v___jp_713_:
{
uint32_t v___x_715_; lean_object* v___x_716_; lean_object* v___x_718_; 
v___x_715_ = 10;
v___x_716_ = lean_string_push(v___y_714_, v___x_715_);
if (v_isShared_648_ == 0)
{
lean_ctor_set(v___x_647_, 1, v___x_716_);
lean_ctor_set(v___x_647_, 0, v_fst_641_);
v___x_718_ = v___x_647_;
goto v_reusejp_717_;
}
else
{
lean_object* v_reuseFailAlloc_719_; 
v_reuseFailAlloc_719_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_719_, 0, v_fst_641_);
lean_ctor_set(v_reuseFailAlloc_719_, 1, v___x_716_);
v___x_718_ = v_reuseFailAlloc_719_;
goto v_reusejp_717_;
}
v_reusejp_717_:
{
v___y_650_ = v___x_718_;
goto v___jp_649_;
}
}
}
default: 
{
lean_object* v___x_732_; lean_object* v___x_734_; 
lean_inc(v_snd_642_);
lean_inc(v_fst_641_);
lean_dec_ref(v_b_639_);
v___x_732_ = l___private_Lake_Toml_Data_Value_0__Lake_Toml_ppTable_appendKeyval(v_fst_641_, v_fst_644_, v_snd_645_);
lean_dec(v_fst_644_);
if (v_isShared_648_ == 0)
{
lean_ctor_set(v___x_647_, 1, v_snd_642_);
lean_ctor_set(v___x_647_, 0, v___x_732_);
v___x_734_ = v___x_647_;
goto v_reusejp_733_;
}
else
{
lean_object* v_reuseFailAlloc_735_; 
v_reuseFailAlloc_735_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_735_, 0, v___x_732_);
lean_ctor_set(v_reuseFailAlloc_735_, 1, v_snd_642_);
v___x_734_ = v_reuseFailAlloc_735_;
goto v_reusejp_733_;
}
v_reusejp_733_:
{
v___y_650_ = v___x_734_;
goto v___jp_649_;
}
}
}
v___jp_649_:
{
size_t v___x_651_; size_t v___x_652_; 
v___x_651_ = ((size_t)1ULL);
v___x_652_ = lean_usize_add(v_i_637_, v___x_651_);
v_i_637_ = v___x_652_;
v_b_639_ = v___y_650_;
goto _start;
}
}
}
else
{
return v_b_639_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Toml_ppTable_spec__5___boxed(lean_object* v_as_737_, lean_object* v_i_738_, lean_object* v_stop_739_, lean_object* v_b_740_){
_start:
{
size_t v_i_boxed_741_; size_t v_stop_boxed_742_; lean_object* v_res_743_; 
v_i_boxed_741_ = lean_unbox_usize(v_i_738_);
lean_dec(v_i_738_);
v_stop_boxed_742_ = lean_unbox_usize(v_stop_739_);
lean_dec(v_stop_739_);
v_res_743_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Toml_ppTable_spec__5(v_as_737_, v_i_boxed_741_, v_stop_boxed_742_, v_b_740_);
lean_dec_ref(v_as_737_);
return v_res_743_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_revSkipWhile___at___00Lake_Toml_ppTable_spec__0___flat(lean_object* v_str_744_, lean_object* v_startInclusive_745_, lean_object* v_endExclusive_746_, lean_object* v_pos_747_){
_start:
{
lean_object* v___x_748_; lean_object* v___x_749_; lean_object* v___x_750_; uint8_t v_decide_751_; 
v___x_748_ = lean_nat_add(v_startInclusive_745_, v_pos_747_);
v___x_749_ = lean_nat_sub(v___x_748_, v_startInclusive_745_);
v___x_750_ = lean_unsigned_to_nat(0u);
v_decide_751_ = lean_nat_dec_eq(v___x_749_, v___x_750_);
if (v_decide_751_ == 0)
{
lean_object* v___x_752_; lean_object* v___x_753_; lean_object* v___x_754_; lean_object* v___x_755_; lean_object* v___x_760_; uint32_t v___x_761_; uint32_t v___x_762_; uint8_t v___x_763_; 
lean_inc(v_startInclusive_745_);
lean_inc_ref(v_str_744_);
v___x_752_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_752_, 0, v_str_744_);
lean_ctor_set(v___x_752_, 1, v_startInclusive_745_);
lean_ctor_set(v___x_752_, 2, v___x_748_);
v___x_753_ = lean_unsigned_to_nat(1u);
v___x_754_ = lean_nat_sub(v___x_749_, v___x_753_);
lean_dec(v___x_749_);
v___x_755_ = l_String_Slice_posLE(v___x_752_, v___x_754_);
lean_dec_ref_known(v___x_752_, 3);
v___x_760_ = lean_nat_add(v_startInclusive_745_, v___x_755_);
v___x_761_ = lean_string_utf8_get_fast(v_str_744_, v___x_760_);
lean_dec(v___x_760_);
v___x_762_ = 32;
v___x_763_ = lean_uint32_dec_eq(v___x_761_, v___x_762_);
if (v___x_763_ == 0)
{
uint32_t v___x_764_; uint8_t v___x_765_; 
v___x_764_ = 9;
v___x_765_ = lean_uint32_dec_eq(v___x_761_, v___x_764_);
if (v___x_765_ == 0)
{
uint32_t v___x_766_; uint8_t v___x_767_; 
v___x_766_ = 13;
v___x_767_ = lean_uint32_dec_eq(v___x_761_, v___x_766_);
if (v___x_767_ == 0)
{
uint32_t v___x_768_; uint8_t v___x_769_; 
v___x_768_ = 10;
v___x_769_ = lean_uint32_dec_eq(v___x_761_, v___x_768_);
if (v___x_769_ == 0)
{
lean_dec(v___x_755_);
lean_dec(v_startInclusive_745_);
lean_dec_ref(v_str_744_);
return v_pos_747_;
}
else
{
goto v___jp_756_;
}
}
else
{
goto v___jp_756_;
}
}
else
{
goto v___jp_756_;
}
}
else
{
goto v___jp_756_;
}
v___jp_756_:
{
lean_object* v___x_757_; uint8_t v___x_758_; 
v___x_757_ = lean_nat_add(v___x_755_, v___x_753_);
v___x_758_ = lean_nat_dec_le(v___x_757_, v_pos_747_);
lean_dec(v___x_757_);
if (v___x_758_ == 0)
{
lean_dec(v___x_755_);
lean_dec(v_startInclusive_745_);
lean_dec_ref(v_str_744_);
return v_pos_747_;
}
else
{
lean_dec(v_pos_747_);
v_pos_747_ = v___x_755_;
goto _start;
}
}
}
else
{
lean_dec(v___x_749_);
lean_dec(v___x_748_);
lean_dec(v_startInclusive_745_);
lean_dec_ref(v_str_744_);
return v_pos_747_;
}
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_revSkipWhile___at___00Lake_Toml_ppTable_spec__0___flat___boxed(lean_object* v_str_770_, lean_object* v_startInclusive_771_, lean_object* v_endExclusive_772_, lean_object* v_pos_773_){
_start:
{
lean_object* v_res_774_; 
v_res_774_ = l_String_Slice_Pos_revSkipWhile___at___00Lake_Toml_ppTable_spec__0___flat(v_str_770_, v_startInclusive_771_, v_endExclusive_772_, v_pos_773_);
lean_dec(v_endExclusive_772_);
return v_res_774_;
}
}
LEAN_EXPORT lean_object* l_Lake_Toml_ppTable(lean_object* v_t_777_){
_start:
{
lean_object* v___x_778_; lean_object* v___x_779_; lean_object* v_items_780_; lean_object* v_fst_782_; lean_object* v_snd_783_; lean_object* v___x_792_; lean_object* v___x_793_; uint8_t v___x_794_; 
v___x_778_ = ((lean_object*)(l_Lake_Toml_instInhabitedValue_default___closed__0));
v___x_779_ = ((lean_object*)(l_Lake_Toml_ppTable___closed__0));
v_items_780_ = lean_ctor_get(v_t_777_, 0);
v___x_792_ = lean_unsigned_to_nat(0u);
v___x_793_ = lean_array_get_size(v_items_780_);
v___x_794_ = lean_nat_dec_lt(v___x_792_, v___x_793_);
if (v___x_794_ == 0)
{
v_fst_782_ = v___x_778_;
v_snd_783_ = v___x_778_;
goto v___jp_781_;
}
else
{
size_t v___x_795_; size_t v___x_796_; lean_object* v___x_797_; lean_object* v_fst_798_; lean_object* v_snd_799_; 
v___x_795_ = ((size_t)0ULL);
v___x_796_ = lean_usize_of_nat(v___x_793_);
v___x_797_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Toml_ppTable_spec__5(v_items_780_, v___x_795_, v___x_796_, v___x_779_);
v_fst_798_ = lean_ctor_get(v___x_797_, 0);
lean_inc(v_fst_798_);
v_snd_799_ = lean_ctor_get(v___x_797_, 1);
lean_inc(v_snd_799_);
lean_dec_ref(v___x_797_);
v_fst_782_ = v_fst_798_;
v_snd_783_ = v_snd_799_;
goto v___jp_781_;
}
v___jp_781_:
{
uint32_t v___x_784_; lean_object* v___x_785_; lean_object* v___x_786_; lean_object* v___x_787_; lean_object* v___x_788_; lean_object* v___x_789_; lean_object* v___x_790_; lean_object* v___x_791_; 
v___x_784_ = 10;
v___x_785_ = lean_string_push(v_fst_782_, v___x_784_);
v___x_786_ = lean_string_append(v___x_785_, v_snd_783_);
lean_dec_ref(v_snd_783_);
v___x_787_ = lean_unsigned_to_nat(0u);
v___x_788_ = lean_string_utf8_byte_size(v___x_786_);
lean_inc_ref(v___x_786_);
v___x_789_ = l_String_Slice_Pos_revSkipWhile___at___00Lake_Toml_ppTable_spec__0___flat(v___x_786_, v___x_787_, v___x_788_, v___x_788_);
v___x_790_ = lean_string_utf8_extract_fast(v___x_786_, v___x_787_, v___x_789_);
lean_dec(v___x_789_);
lean_dec_ref(v___x_786_);
v___x_791_ = lean_string_push(v___x_790_, v___x_784_);
return v___x_791_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Toml_ppTable___boxed(lean_object* v_t_800_){
_start:
{
lean_object* v_res_801_; 
v_res_801_ = l_Lake_Toml_ppTable(v_t_800_);
lean_dec_ref(v_t_800_);
return v_res_801_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_Pos_revSkipWhile___at___00Lake_Toml_ppTable_spec__0(lean_object* v_s_802_, lean_object* v_pos_803_){
_start:
{
lean_object* v___f_804_; lean_object* v___f_805_; lean_object* v___f_806_; lean_object* v___x_807_; 
v___f_804_ = lean_ctor_get(v_s_802_, 0);
lean_inc_ref(v___f_804_);
v___f_805_ = lean_ctor_get(v_s_802_, 1);
lean_inc(v___f_805_);
v___f_806_ = lean_ctor_get(v_s_802_, 2);
lean_inc(v___f_806_);
lean_dec_ref(v_s_802_);
v___x_807_ = l_String_Slice_Pos_revSkipWhile___at___00Lake_Toml_ppTable_spec__0___flat(v___f_804_, v___f_805_, v___f_806_, v_pos_803_);
lean_dec(v___f_806_);
return v___x_807_;
}
}
lean_object* runtime_initialize_Init_Data_Float_Float(uint8_t builtin);
lean_object* runtime_initialize_Lake_Toml_Data_Dict(uint8_t builtin);
lean_object* runtime_initialize_Lake_Toml_Data_DateTime(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_String(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_TakeDrop(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Search(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Defs(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_ToString_Macro(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Toml_Data_Value(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Init_Data_Float_Float(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Toml_Data_Dict(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Toml_Data_DateTime(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_String(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_TakeDrop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Search(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Defs(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_ToString_Macro(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lake_Toml_Table_empty = _init_l_Lake_Toml_Table_empty();
lean_mark_persistent(l_Lake_Toml_Table_empty);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Toml_Data_Value(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Data_Float_Float(uint8_t builtin);
lean_object* initialize_Lake_Toml_Data_Dict(uint8_t builtin);
lean_object* initialize_Lake_Toml_Data_DateTime(uint8_t builtin);
lean_object* initialize_Lake_Util_String(uint8_t builtin);
lean_object* initialize_Init_Data_String_TakeDrop(uint8_t builtin);
lean_object* initialize_Init_Data_String_Search(uint8_t builtin);
lean_object* initialize_Init_Data_String_Defs(uint8_t builtin);
lean_object* initialize_Init_Data_ToString_Macro(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Toml_Data_Value(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Data_Float_Float(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Toml_Data_Dict(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Toml_Data_DateTime(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_String(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_TakeDrop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Search(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Defs(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_ToString_Macro(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Toml_Data_Value(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Toml_Data_Value(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Toml_Data_Value(builtin);
}
#ifdef __cplusplus
}
#endif
