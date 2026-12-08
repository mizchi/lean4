// Lean compiler output
// Module: Lean.Data.Html.Basic
// Imports: public import Init.Data.Array.GetLit import Init.Data.Array.Mem public import Init.Dynamic public import Lean.Data.Json.Elab public import Lean.ToExpr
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
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* l_Lean_Json_compress(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
size_t lean_usize_add(size_t, size_t);
size_t lean_array_size(lean_object*);
uint8_t lean_string_compare(lean_object*, lean_object*);
lean_object* l_Lean_Json_getObjValD(lean_object*, lean_object*);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* l_Lean_Json_pretty(lean_object*, lean_object*);
lean_object* l_Lean_Json_getObjVal_x3f(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr3(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_const___override(lean_object*, lean_object*);
lean_object* l_Lean_mkStrLit(lean_object*);
lean_object* l_Lean_Expr_app___override(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_mkConst(lean_object*, lean_object*);
lean_object* l_Lean_mkAppB(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_Lean_mkApp4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_mkStrLit(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l_Lean_mkCIdent(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_mkCApp(lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
uint64_t lean_string_hash(lean_object*);
uint64_t lean_uint64_mix_hash(uint64_t, uint64_t);
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* lean_string_length(lean_object*);
lean_object* l_String_quote(lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* lean_nat_to_int(lean_object*);
lean_object* l_Std_Format_fill(lean_object*);
lean_object* l_Repr_addAppParen(lean_object*, lean_object*);
lean_object* lean_usize_to_nat(size_t);
uint8_t lean_usize_dec_le(size_t, size_t);
lean_object* l_Lean_Json_mkObj(lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Html_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Html_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Html_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Html_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Html_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Html_element_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Html_element_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Html_text_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Html_text_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Html_raw_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Html_raw_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Html_seq_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Html_seq_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Prod_repr___at___00Array_repr___at___00Lean_instReprHtml_repr_spec__0_spec__0_spec__1_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Prod_repr___at___00Array_repr___at___00Lean_instReprHtml_repr_spec__0_spec__0_spec__1(lean_object*, lean_object*);
static const lean_string_object l_Prod_repr___at___00Array_repr___at___00Lean_instReprHtml_repr_spec__0_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "("};
static const lean_object* l_Prod_repr___at___00Array_repr___at___00Lean_instReprHtml_repr_spec__0_spec__0___redArg___closed__0 = (const lean_object*)&l_Prod_repr___at___00Array_repr___at___00Lean_instReprHtml_repr_spec__0_spec__0___redArg___closed__0_value;
static const lean_string_object l_Prod_repr___at___00Array_repr___at___00Lean_instReprHtml_repr_spec__0_spec__0___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ","};
static const lean_object* l_Prod_repr___at___00Array_repr___at___00Lean_instReprHtml_repr_spec__0_spec__0___redArg___closed__1 = (const lean_object*)&l_Prod_repr___at___00Array_repr___at___00Lean_instReprHtml_repr_spec__0_spec__0___redArg___closed__1_value;
static const lean_ctor_object l_Prod_repr___at___00Array_repr___at___00Lean_instReprHtml_repr_spec__0_spec__0___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Prod_repr___at___00Array_repr___at___00Lean_instReprHtml_repr_spec__0_spec__0___redArg___closed__1_value)}};
static const lean_object* l_Prod_repr___at___00Array_repr___at___00Lean_instReprHtml_repr_spec__0_spec__0___redArg___closed__2 = (const lean_object*)&l_Prod_repr___at___00Array_repr___at___00Lean_instReprHtml_repr_spec__0_spec__0___redArg___closed__2_value;
static const lean_ctor_object l_Prod_repr___at___00Array_repr___at___00Lean_instReprHtml_repr_spec__0_spec__0___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Prod_repr___at___00Array_repr___at___00Lean_instReprHtml_repr_spec__0_spec__0___redArg___closed__2_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Prod_repr___at___00Array_repr___at___00Lean_instReprHtml_repr_spec__0_spec__0___redArg___closed__3 = (const lean_object*)&l_Prod_repr___at___00Array_repr___at___00Lean_instReprHtml_repr_spec__0_spec__0___redArg___closed__3_value;
static const lean_string_object l_Prod_repr___at___00Array_repr___at___00Lean_instReprHtml_repr_spec__0_spec__0___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ")"};
static const lean_object* l_Prod_repr___at___00Array_repr___at___00Lean_instReprHtml_repr_spec__0_spec__0___redArg___closed__4 = (const lean_object*)&l_Prod_repr___at___00Array_repr___at___00Lean_instReprHtml_repr_spec__0_spec__0___redArg___closed__4_value;
static lean_once_cell_t l_Prod_repr___at___00Array_repr___at___00Lean_instReprHtml_repr_spec__0_spec__0___redArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Prod_repr___at___00Array_repr___at___00Lean_instReprHtml_repr_spec__0_spec__0___redArg___closed__5;
static lean_once_cell_t l_Prod_repr___at___00Array_repr___at___00Lean_instReprHtml_repr_spec__0_spec__0___redArg___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Prod_repr___at___00Array_repr___at___00Lean_instReprHtml_repr_spec__0_spec__0___redArg___closed__6;
static const lean_ctor_object l_Prod_repr___at___00Array_repr___at___00Lean_instReprHtml_repr_spec__0_spec__0___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Prod_repr___at___00Array_repr___at___00Lean_instReprHtml_repr_spec__0_spec__0___redArg___closed__0_value)}};
static const lean_object* l_Prod_repr___at___00Array_repr___at___00Lean_instReprHtml_repr_spec__0_spec__0___redArg___closed__7 = (const lean_object*)&l_Prod_repr___at___00Array_repr___at___00Lean_instReprHtml_repr_spec__0_spec__0___redArg___closed__7_value;
static const lean_ctor_object l_Prod_repr___at___00Array_repr___at___00Lean_instReprHtml_repr_spec__0_spec__0___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Prod_repr___at___00Array_repr___at___00Lean_instReprHtml_repr_spec__0_spec__0___redArg___closed__4_value)}};
static const lean_object* l_Prod_repr___at___00Array_repr___at___00Lean_instReprHtml_repr_spec__0_spec__0___redArg___closed__8 = (const lean_object*)&l_Prod_repr___at___00Array_repr___at___00Lean_instReprHtml_repr_spec__0_spec__0___redArg___closed__8_value;
LEAN_EXPORT lean_object* l_Prod_repr___at___00Array_repr___at___00Lean_instReprHtml_repr_spec__0_spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_instReprHtml_repr_spec__0_spec__1_spec__3_spec__7(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_instReprHtml_repr_spec__0_spec__1_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Lean_instReprHtml_repr_spec__0_spec__1(lean_object*, lean_object*);
static const lean_string_object l_Array_repr___at___00Lean_instReprHtml_repr_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "#["};
static const lean_object* l_Array_repr___at___00Lean_instReprHtml_repr_spec__0___closed__0 = (const lean_object*)&l_Array_repr___at___00Lean_instReprHtml_repr_spec__0___closed__0_value;
static const lean_string_object l_Array_repr___at___00Lean_instReprHtml_repr_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "]"};
static const lean_object* l_Array_repr___at___00Lean_instReprHtml_repr_spec__0___closed__1 = (const lean_object*)&l_Array_repr___at___00Lean_instReprHtml_repr_spec__0___closed__1_value;
static lean_once_cell_t l_Array_repr___at___00Lean_instReprHtml_repr_spec__0___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_repr___at___00Lean_instReprHtml_repr_spec__0___closed__2;
static lean_once_cell_t l_Array_repr___at___00Lean_instReprHtml_repr_spec__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_repr___at___00Lean_instReprHtml_repr_spec__0___closed__3;
static const lean_ctor_object l_Array_repr___at___00Lean_instReprHtml_repr_spec__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Array_repr___at___00Lean_instReprHtml_repr_spec__0___closed__0_value)}};
static const lean_object* l_Array_repr___at___00Lean_instReprHtml_repr_spec__0___closed__4 = (const lean_object*)&l_Array_repr___at___00Lean_instReprHtml_repr_spec__0___closed__4_value;
static const lean_ctor_object l_Array_repr___at___00Lean_instReprHtml_repr_spec__0___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Array_repr___at___00Lean_instReprHtml_repr_spec__0___closed__1_value)}};
static const lean_object* l_Array_repr___at___00Lean_instReprHtml_repr_spec__0___closed__5 = (const lean_object*)&l_Array_repr___at___00Lean_instReprHtml_repr_spec__0___closed__5_value;
static const lean_string_object l_Array_repr___at___00Lean_instReprHtml_repr_spec__0___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "#[]"};
static const lean_object* l_Array_repr___at___00Lean_instReprHtml_repr_spec__0___closed__6 = (const lean_object*)&l_Array_repr___at___00Lean_instReprHtml_repr_spec__0___closed__6_value;
static const lean_ctor_object l_Array_repr___at___00Lean_instReprHtml_repr_spec__0___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Array_repr___at___00Lean_instReprHtml_repr_spec__0___closed__6_value)}};
static const lean_object* l_Array_repr___at___00Lean_instReprHtml_repr_spec__0___closed__7 = (const lean_object*)&l_Array_repr___at___00Lean_instReprHtml_repr_spec__0___closed__7_value;
LEAN_EXPORT lean_object* l_Array_repr___at___00Lean_instReprHtml_repr_spec__0(lean_object*);
static const lean_string_object l_Lean_instReprHtml_repr___usize___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "Lean.Html.element"};
static const lean_object* l_Lean_instReprHtml_repr___usize___closed__0 = (const lean_object*)&l_Lean_instReprHtml_repr___usize___closed__0_value;
static const lean_ctor_object l_Lean_instReprHtml_repr___usize___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprHtml_repr___usize___closed__0_value)}};
static const lean_object* l_Lean_instReprHtml_repr___usize___closed__1 = (const lean_object*)&l_Lean_instReprHtml_repr___usize___closed__1_value;
static const lean_ctor_object l_Lean_instReprHtml_repr___usize___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_instReprHtml_repr___usize___closed__1_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_instReprHtml_repr___usize___closed__2 = (const lean_object*)&l_Lean_instReprHtml_repr___usize___closed__2_value;
static lean_once_cell_t l_Lean_instReprHtml_repr___usize___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instReprHtml_repr___usize___closed__3;
static lean_once_cell_t l_Lean_instReprHtml_repr___usize___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instReprHtml_repr___usize___closed__4;
static const lean_string_object l_Lean_instReprHtml_repr___usize___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "Lean.Html.text"};
static const lean_object* l_Lean_instReprHtml_repr___usize___closed__5 = (const lean_object*)&l_Lean_instReprHtml_repr___usize___closed__5_value;
static const lean_ctor_object l_Lean_instReprHtml_repr___usize___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprHtml_repr___usize___closed__5_value)}};
static const lean_object* l_Lean_instReprHtml_repr___usize___closed__6 = (const lean_object*)&l_Lean_instReprHtml_repr___usize___closed__6_value;
static const lean_ctor_object l_Lean_instReprHtml_repr___usize___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_instReprHtml_repr___usize___closed__6_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_instReprHtml_repr___usize___closed__7 = (const lean_object*)&l_Lean_instReprHtml_repr___usize___closed__7_value;
static const lean_string_object l_Lean_instReprHtml_repr___usize___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "Lean.Html.raw"};
static const lean_object* l_Lean_instReprHtml_repr___usize___closed__8 = (const lean_object*)&l_Lean_instReprHtml_repr___usize___closed__8_value;
static const lean_ctor_object l_Lean_instReprHtml_repr___usize___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprHtml_repr___usize___closed__8_value)}};
static const lean_object* l_Lean_instReprHtml_repr___usize___closed__9 = (const lean_object*)&l_Lean_instReprHtml_repr___usize___closed__9_value;
static const lean_ctor_object l_Lean_instReprHtml_repr___usize___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_instReprHtml_repr___usize___closed__9_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_instReprHtml_repr___usize___closed__10 = (const lean_object*)&l_Lean_instReprHtml_repr___usize___closed__10_value;
static const lean_string_object l_Lean_instReprHtml_repr___usize___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "Lean.Html.seq"};
static const lean_object* l_Lean_instReprHtml_repr___usize___closed__11 = (const lean_object*)&l_Lean_instReprHtml_repr___usize___closed__11_value;
static const lean_ctor_object l_Lean_instReprHtml_repr___usize___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_instReprHtml_repr___usize___closed__11_value)}};
static const lean_object* l_Lean_instReprHtml_repr___usize___closed__12 = (const lean_object*)&l_Lean_instReprHtml_repr___usize___closed__12_value;
static const lean_ctor_object l_Lean_instReprHtml_repr___usize___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_instReprHtml_repr___usize___closed__12_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_instReprHtml_repr___usize___closed__13 = (const lean_object*)&l_Lean_instReprHtml_repr___usize___closed__13_value;
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_instReprHtml_repr_spec__1_spec__4_spec__7_spec__10(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_instReprHtml_repr_spec__1_spec__4_spec__7(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Lean_instReprHtml_repr_spec__1_spec__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_repr___at___00Lean_instReprHtml_repr_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instReprHtml_repr___usize(lean_object*, size_t);
LEAN_EXPORT lean_object* l_Lean_instReprHtml_repr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Lean_instReprHtml_repr_spec__1_spec__4___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instReprHtml_repr___usize___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instReprHtml_repr___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_cast___at___00Array_repr___at___00Lean_instReprHtml_repr_spec__0_spec__2(lean_object*);
LEAN_EXPORT lean_object* l_Prod_repr___at___00Array_repr___at___00Lean_instReprHtml_repr_spec__0_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Prod_repr___at___00Array_repr___at___00Lean_instReprHtml_repr_spec__0_spec__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_instReprHtml___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instReprHtml_repr___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instReprHtml___closed__0 = (const lean_object*)&l_Lean_instReprHtml___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instReprHtml = (const lean_object*)&l_Lean_instReprHtml___closed__0_value;
static const lean_string_object l_Lean_instInhabitedHtml_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lean_instInhabitedHtml_default___closed__0 = (const lean_object*)&l_Lean_instInhabitedHtml_default___closed__0_value;
static const lean_ctor_object l_Lean_instInhabitedHtml_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_instInhabitedHtml_default___closed__0_value)}};
static const lean_object* l_Lean_instInhabitedHtml_default___closed__1 = (const lean_object*)&l_Lean_instInhabitedHtml_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_instInhabitedHtml_default = (const lean_object*)&l_Lean_instInhabitedHtml_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_instInhabitedHtml = (const lean_object*)&l_Lean_instInhabitedHtml_default___closed__1_value;
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_instBEqHtml_beq_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_instBEqHtml_beq_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_instBEqHtml_beq(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_instBEqHtml_beq_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_instBEqHtml_beq_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instBEqHtml_beq___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_instBEqHtml_beq_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_instBEqHtml_beq_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_instBEqHtml_beq_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_instBEqHtml_beq_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_instBEqHtml___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instBEqHtml_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instBEqHtml___closed__0 = (const lean_object*)&l_Lean_instBEqHtml___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instBEqHtml = (const lean_object*)&l_Lean_instBEqHtml___closed__0_value;
LEAN_EXPORT uint64_t l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_instHashableHtml_hash_spec__0(lean_object*, size_t, size_t, uint64_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_instHashableHtml_hash_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint64_t l_Lean_instHashableHtml_hash(lean_object*);
LEAN_EXPORT uint64_t l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_instHashableHtml_hash_spec__1(lean_object*, size_t, size_t, uint64_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_instHashableHtml_hash_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instHashableHtml_hash___boxed(lean_object*);
static const lean_closure_object l_Lean_instHashableHtml___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instHashableHtml_hash___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instHashableHtml___closed__0 = (const lean_object*)&l_Lean_instHashableHtml___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_instHashableHtml = (const lean_object*)&l_Lean_instHashableHtml___closed__0_value;
static const lean_string_object l_Lean_instImpl___closed__0_00___x40_Lean_Data_Html_Basic_2686543190____hygCtx___hyg_148__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l_Lean_instImpl___closed__0_00___x40_Lean_Data_Html_Basic_2686543190____hygCtx___hyg_148_ = (const lean_object*)&l_Lean_instImpl___closed__0_00___x40_Lean_Data_Html_Basic_2686543190____hygCtx___hyg_148__value;
static const lean_string_object l_Lean_instImpl___closed__1_00___x40_Lean_Data_Html_Basic_2686543190____hygCtx___hyg_148__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Html"};
static const lean_object* l_Lean_instImpl___closed__1_00___x40_Lean_Data_Html_Basic_2686543190____hygCtx___hyg_148_ = (const lean_object*)&l_Lean_instImpl___closed__1_00___x40_Lean_Data_Html_Basic_2686543190____hygCtx___hyg_148__value;
static const lean_ctor_object l_Lean_instImpl___closed__2_00___x40_Lean_Data_Html_Basic_2686543190____hygCtx___hyg_148__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instImpl___closed__0_00___x40_Lean_Data_Html_Basic_2686543190____hygCtx___hyg_148__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_instImpl___closed__2_00___x40_Lean_Data_Html_Basic_2686543190____hygCtx___hyg_148__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_instImpl___closed__2_00___x40_Lean_Data_Html_Basic_2686543190____hygCtx___hyg_148__value_aux_0),((lean_object*)&l_Lean_instImpl___closed__1_00___x40_Lean_Data_Html_Basic_2686543190____hygCtx___hyg_148__value),LEAN_SCALAR_PTR_LITERAL(63, 204, 11, 254, 52, 252, 208, 28)}};
static const lean_object* l_Lean_instImpl___closed__2_00___x40_Lean_Data_Html_Basic_2686543190____hygCtx___hyg_148_ = (const lean_object*)&l_Lean_instImpl___closed__2_00___x40_Lean_Data_Html_Basic_2686543190____hygCtx___hyg_148__value;
LEAN_EXPORT const lean_object* l_Lean_instImpl_00___x40_Lean_Data_Html_Basic_2686543190____hygCtx___hyg_148_ = (const lean_object*)&l_Lean_instImpl___closed__2_00___x40_Lean_Data_Html_Basic_2686543190____hygCtx___hyg_148__value;
LEAN_EXPORT const lean_object* l_Lean_instTypeNameHtml = (const lean_object*)&l_Lean_instImpl___closed__2_00___x40_Lean_Data_Html_Basic_2686543190____hygCtx___hyg_148__value;
static const lean_string_object l___private_Lean_ToExpr_0__Lean_List_toExprAux___at___00Lean_instToExprHtml_toExpr_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "String"};
static const lean_object* l___private_Lean_ToExpr_0__Lean_List_toExprAux___at___00Lean_instToExprHtml_toExpr_spec__0___closed__0 = (const lean_object*)&l___private_Lean_ToExpr_0__Lean_List_toExprAux___at___00Lean_instToExprHtml_toExpr_spec__0___closed__0_value;
static const lean_ctor_object l___private_Lean_ToExpr_0__Lean_List_toExprAux___at___00Lean_instToExprHtml_toExpr_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_ToExpr_0__Lean_List_toExprAux___at___00Lean_instToExprHtml_toExpr_spec__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(6, 130, 56, 8, 41, 104, 134, 43)}};
static const lean_object* l___private_Lean_ToExpr_0__Lean_List_toExprAux___at___00Lean_instToExprHtml_toExpr_spec__0___closed__1 = (const lean_object*)&l___private_Lean_ToExpr_0__Lean_List_toExprAux___at___00Lean_instToExprHtml_toExpr_spec__0___closed__1_value;
static lean_once_cell_t l___private_Lean_ToExpr_0__Lean_List_toExprAux___at___00Lean_instToExprHtml_toExpr_spec__0___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_ToExpr_0__Lean_List_toExprAux___at___00Lean_instToExprHtml_toExpr_spec__0___closed__2;
static const lean_string_object l___private_Lean_ToExpr_0__Lean_List_toExprAux___at___00Lean_instToExprHtml_toExpr_spec__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Prod"};
static const lean_object* l___private_Lean_ToExpr_0__Lean_List_toExprAux___at___00Lean_instToExprHtml_toExpr_spec__0___closed__3 = (const lean_object*)&l___private_Lean_ToExpr_0__Lean_List_toExprAux___at___00Lean_instToExprHtml_toExpr_spec__0___closed__3_value;
static const lean_string_object l___private_Lean_ToExpr_0__Lean_List_toExprAux___at___00Lean_instToExprHtml_toExpr_spec__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "mk"};
static const lean_object* l___private_Lean_ToExpr_0__Lean_List_toExprAux___at___00Lean_instToExprHtml_toExpr_spec__0___closed__4 = (const lean_object*)&l___private_Lean_ToExpr_0__Lean_List_toExprAux___at___00Lean_instToExprHtml_toExpr_spec__0___closed__4_value;
static const lean_ctor_object l___private_Lean_ToExpr_0__Lean_List_toExprAux___at___00Lean_instToExprHtml_toExpr_spec__0___closed__5_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_ToExpr_0__Lean_List_toExprAux___at___00Lean_instToExprHtml_toExpr_spec__0___closed__3_value),LEAN_SCALAR_PTR_LITERAL(121, 119, 164, 206, 221, 118, 48, 212)}};
static const lean_ctor_object l___private_Lean_ToExpr_0__Lean_List_toExprAux___at___00Lean_instToExprHtml_toExpr_spec__0___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_ToExpr_0__Lean_List_toExprAux___at___00Lean_instToExprHtml_toExpr_spec__0___closed__5_value_aux_0),((lean_object*)&l___private_Lean_ToExpr_0__Lean_List_toExprAux___at___00Lean_instToExprHtml_toExpr_spec__0___closed__4_value),LEAN_SCALAR_PTR_LITERAL(117, 121, 37, 123, 104, 28, 189, 89)}};
static const lean_object* l___private_Lean_ToExpr_0__Lean_List_toExprAux___at___00Lean_instToExprHtml_toExpr_spec__0___closed__5 = (const lean_object*)&l___private_Lean_ToExpr_0__Lean_List_toExprAux___at___00Lean_instToExprHtml_toExpr_spec__0___closed__5_value;
static const lean_ctor_object l___private_Lean_ToExpr_0__Lean_List_toExprAux___at___00Lean_instToExprHtml_toExpr_spec__0___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_ToExpr_0__Lean_List_toExprAux___at___00Lean_instToExprHtml_toExpr_spec__0___closed__6 = (const lean_object*)&l___private_Lean_ToExpr_0__Lean_List_toExprAux___at___00Lean_instToExprHtml_toExpr_spec__0___closed__6_value;
static const lean_ctor_object l___private_Lean_ToExpr_0__Lean_List_toExprAux___at___00Lean_instToExprHtml_toExpr_spec__0___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_ToExpr_0__Lean_List_toExprAux___at___00Lean_instToExprHtml_toExpr_spec__0___closed__6_value)}};
static const lean_object* l___private_Lean_ToExpr_0__Lean_List_toExprAux___at___00Lean_instToExprHtml_toExpr_spec__0___closed__7 = (const lean_object*)&l___private_Lean_ToExpr_0__Lean_List_toExprAux___at___00Lean_instToExprHtml_toExpr_spec__0___closed__7_value;
static lean_once_cell_t l___private_Lean_ToExpr_0__Lean_List_toExprAux___at___00Lean_instToExprHtml_toExpr_spec__0___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_ToExpr_0__Lean_List_toExprAux___at___00Lean_instToExprHtml_toExpr_spec__0___closed__8;
LEAN_EXPORT lean_object* l___private_Lean_ToExpr_0__Lean_List_toExprAux___at___00Lean_instToExprHtml_toExpr_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ToExpr_0__Lean_List_toExprAux___at___00Lean_instToExprHtml_toExpr_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_instToExprHtml_toExpr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "element"};
static const lean_object* l_Lean_instToExprHtml_toExpr___closed__0 = (const lean_object*)&l_Lean_instToExprHtml_toExpr___closed__0_value;
static const lean_ctor_object l_Lean_instToExprHtml_toExpr___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instImpl___closed__0_00___x40_Lean_Data_Html_Basic_2686543190____hygCtx___hyg_148__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_instToExprHtml_toExpr___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_instToExprHtml_toExpr___closed__1_value_aux_0),((lean_object*)&l_Lean_instImpl___closed__1_00___x40_Lean_Data_Html_Basic_2686543190____hygCtx___hyg_148__value),LEAN_SCALAR_PTR_LITERAL(63, 204, 11, 254, 52, 252, 208, 28)}};
static const lean_ctor_object l_Lean_instToExprHtml_toExpr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_instToExprHtml_toExpr___closed__1_value_aux_1),((lean_object*)&l_Lean_instToExprHtml_toExpr___closed__0_value),LEAN_SCALAR_PTR_LITERAL(111, 132, 38, 126, 255, 196, 59, 29)}};
static const lean_object* l_Lean_instToExprHtml_toExpr___closed__1 = (const lean_object*)&l_Lean_instToExprHtml_toExpr___closed__1_value;
static lean_once_cell_t l_Lean_instToExprHtml_toExpr___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instToExprHtml_toExpr___closed__2;
static const lean_ctor_object l_Lean_instToExprHtml_toExpr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_ToExpr_0__Lean_List_toExprAux___at___00Lean_instToExprHtml_toExpr_spec__0___closed__3_value),LEAN_SCALAR_PTR_LITERAL(121, 119, 164, 206, 221, 118, 48, 212)}};
static const lean_object* l_Lean_instToExprHtml_toExpr___closed__3 = (const lean_object*)&l_Lean_instToExprHtml_toExpr___closed__3_value;
static lean_once_cell_t l_Lean_instToExprHtml_toExpr___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instToExprHtml_toExpr___closed__4;
static lean_once_cell_t l_Lean_instToExprHtml_toExpr___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instToExprHtml_toExpr___closed__5;
static const lean_string_object l_Lean_instToExprHtml_toExpr___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "toArray"};
static const lean_object* l_Lean_instToExprHtml_toExpr___closed__7 = (const lean_object*)&l_Lean_instToExprHtml_toExpr___closed__7_value;
static const lean_string_object l_Lean_instToExprHtml_toExpr___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "List"};
static const lean_object* l_Lean_instToExprHtml_toExpr___closed__6 = (const lean_object*)&l_Lean_instToExprHtml_toExpr___closed__6_value;
static const lean_ctor_object l_Lean_instToExprHtml_toExpr___closed__8_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instToExprHtml_toExpr___closed__6_value),LEAN_SCALAR_PTR_LITERAL(245, 188, 225, 225, 165, 5, 251, 132)}};
static const lean_ctor_object l_Lean_instToExprHtml_toExpr___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_instToExprHtml_toExpr___closed__8_value_aux_0),((lean_object*)&l_Lean_instToExprHtml_toExpr___closed__7_value),LEAN_SCALAR_PTR_LITERAL(225, 54, 189, 64, 249, 49, 198, 116)}};
static const lean_object* l_Lean_instToExprHtml_toExpr___closed__8 = (const lean_object*)&l_Lean_instToExprHtml_toExpr___closed__8_value;
static lean_once_cell_t l_Lean_instToExprHtml_toExpr___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instToExprHtml_toExpr___closed__9;
static const lean_string_object l_Lean_instToExprHtml_toExpr___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "nil"};
static const lean_object* l_Lean_instToExprHtml_toExpr___closed__10 = (const lean_object*)&l_Lean_instToExprHtml_toExpr___closed__10_value;
static const lean_ctor_object l_Lean_instToExprHtml_toExpr___closed__11_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instToExprHtml_toExpr___closed__6_value),LEAN_SCALAR_PTR_LITERAL(245, 188, 225, 225, 165, 5, 251, 132)}};
static const lean_ctor_object l_Lean_instToExprHtml_toExpr___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_instToExprHtml_toExpr___closed__11_value_aux_0),((lean_object*)&l_Lean_instToExprHtml_toExpr___closed__10_value),LEAN_SCALAR_PTR_LITERAL(90, 150, 134, 113, 145, 38, 173, 251)}};
static const lean_object* l_Lean_instToExprHtml_toExpr___closed__11 = (const lean_object*)&l_Lean_instToExprHtml_toExpr___closed__11_value;
static lean_once_cell_t l_Lean_instToExprHtml_toExpr___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instToExprHtml_toExpr___closed__12;
static lean_once_cell_t l_Lean_instToExprHtml_toExpr___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instToExprHtml_toExpr___closed__13;
static const lean_string_object l_Lean_instToExprHtml_toExpr___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "cons"};
static const lean_object* l_Lean_instToExprHtml_toExpr___closed__14 = (const lean_object*)&l_Lean_instToExprHtml_toExpr___closed__14_value;
static const lean_ctor_object l_Lean_instToExprHtml_toExpr___closed__15_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instToExprHtml_toExpr___closed__6_value),LEAN_SCALAR_PTR_LITERAL(245, 188, 225, 225, 165, 5, 251, 132)}};
static const lean_ctor_object l_Lean_instToExprHtml_toExpr___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_instToExprHtml_toExpr___closed__15_value_aux_0),((lean_object*)&l_Lean_instToExprHtml_toExpr___closed__14_value),LEAN_SCALAR_PTR_LITERAL(98, 170, 59, 223, 79, 132, 139, 119)}};
static const lean_object* l_Lean_instToExprHtml_toExpr___closed__15 = (const lean_object*)&l_Lean_instToExprHtml_toExpr___closed__15_value;
static lean_once_cell_t l_Lean_instToExprHtml_toExpr___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instToExprHtml_toExpr___closed__16;
static lean_once_cell_t l_Lean_instToExprHtml_toExpr___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instToExprHtml_toExpr___closed__17;
static const lean_string_object l_Lean_instToExprHtml_toExpr___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "text"};
static const lean_object* l_Lean_instToExprHtml_toExpr___closed__18 = (const lean_object*)&l_Lean_instToExprHtml_toExpr___closed__18_value;
static const lean_ctor_object l_Lean_instToExprHtml_toExpr___closed__19_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instImpl___closed__0_00___x40_Lean_Data_Html_Basic_2686543190____hygCtx___hyg_148__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_instToExprHtml_toExpr___closed__19_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_instToExprHtml_toExpr___closed__19_value_aux_0),((lean_object*)&l_Lean_instImpl___closed__1_00___x40_Lean_Data_Html_Basic_2686543190____hygCtx___hyg_148__value),LEAN_SCALAR_PTR_LITERAL(63, 204, 11, 254, 52, 252, 208, 28)}};
static const lean_ctor_object l_Lean_instToExprHtml_toExpr___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_instToExprHtml_toExpr___closed__19_value_aux_1),((lean_object*)&l_Lean_instToExprHtml_toExpr___closed__18_value),LEAN_SCALAR_PTR_LITERAL(238, 210, 74, 251, 7, 54, 231, 214)}};
static const lean_object* l_Lean_instToExprHtml_toExpr___closed__19 = (const lean_object*)&l_Lean_instToExprHtml_toExpr___closed__19_value;
static lean_once_cell_t l_Lean_instToExprHtml_toExpr___closed__20_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instToExprHtml_toExpr___closed__20;
static const lean_string_object l_Lean_instToExprHtml_toExpr___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "raw"};
static const lean_object* l_Lean_instToExprHtml_toExpr___closed__21 = (const lean_object*)&l_Lean_instToExprHtml_toExpr___closed__21_value;
static const lean_ctor_object l_Lean_instToExprHtml_toExpr___closed__22_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instImpl___closed__0_00___x40_Lean_Data_Html_Basic_2686543190____hygCtx___hyg_148__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_instToExprHtml_toExpr___closed__22_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_instToExprHtml_toExpr___closed__22_value_aux_0),((lean_object*)&l_Lean_instImpl___closed__1_00___x40_Lean_Data_Html_Basic_2686543190____hygCtx___hyg_148__value),LEAN_SCALAR_PTR_LITERAL(63, 204, 11, 254, 52, 252, 208, 28)}};
static const lean_ctor_object l_Lean_instToExprHtml_toExpr___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_instToExprHtml_toExpr___closed__22_value_aux_1),((lean_object*)&l_Lean_instToExprHtml_toExpr___closed__21_value),LEAN_SCALAR_PTR_LITERAL(180, 158, 139, 217, 84, 192, 171, 23)}};
static const lean_object* l_Lean_instToExprHtml_toExpr___closed__22 = (const lean_object*)&l_Lean_instToExprHtml_toExpr___closed__22_value;
static lean_once_cell_t l_Lean_instToExprHtml_toExpr___closed__23_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instToExprHtml_toExpr___closed__23;
static lean_once_cell_t l_Lean_instToExprHtml_toExpr___closed__24_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instToExprHtml_toExpr___closed__24;
static const lean_string_object l_Lean_instToExprHtml_toExpr___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "seq"};
static const lean_object* l_Lean_instToExprHtml_toExpr___closed__25 = (const lean_object*)&l_Lean_instToExprHtml_toExpr___closed__25_value;
static const lean_ctor_object l_Lean_instToExprHtml_toExpr___closed__26_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_instImpl___closed__0_00___x40_Lean_Data_Html_Basic_2686543190____hygCtx___hyg_148__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_instToExprHtml_toExpr___closed__26_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_instToExprHtml_toExpr___closed__26_value_aux_0),((lean_object*)&l_Lean_instImpl___closed__1_00___x40_Lean_Data_Html_Basic_2686543190____hygCtx___hyg_148__value),LEAN_SCALAR_PTR_LITERAL(63, 204, 11, 254, 52, 252, 208, 28)}};
static const lean_ctor_object l_Lean_instToExprHtml_toExpr___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_instToExprHtml_toExpr___closed__26_value_aux_1),((lean_object*)&l_Lean_instToExprHtml_toExpr___closed__25_value),LEAN_SCALAR_PTR_LITERAL(187, 159, 6, 14, 33, 55, 218, 203)}};
static const lean_object* l_Lean_instToExprHtml_toExpr___closed__26 = (const lean_object*)&l_Lean_instToExprHtml_toExpr___closed__26_value;
static lean_once_cell_t l_Lean_instToExprHtml_toExpr___closed__27_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instToExprHtml_toExpr___closed__27;
static lean_once_cell_t l_Lean_instToExprHtml_toExpr___closed__28_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instToExprHtml_toExpr___closed__28;
static lean_once_cell_t l_Lean_instToExprHtml_toExpr___closed__29_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instToExprHtml_toExpr___closed__29;
LEAN_EXPORT lean_object* l_Lean_instToExprHtml_toExpr(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ToExpr_0__Lean_List_toExprAux___at___00Lean_instToExprHtml_toExpr_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ToExpr_0__Lean_List_toExprAux___at___00Lean_instToExprHtml_toExpr_spec__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_instToExprHtml___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instToExprHtml_toExpr, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instToExprHtml___closed__0 = (const lean_object*)&l_Lean_instToExprHtml___closed__0_value;
static lean_once_cell_t l_Lean_instToExprHtml___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instToExprHtml___closed__1;
LEAN_EXPORT lean_object* l_Lean_instToExprHtml;
static const lean_array_object l_Lean_Html_empty___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Html_empty___closed__0 = (const lean_object*)&l_Lean_Html_empty___closed__0_value;
static const lean_ctor_object l_Lean_Html_empty___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Html_empty___closed__0_value)}};
static const lean_object* l_Lean_Html_empty___closed__1 = (const lean_object*)&l_Lean_Html_empty___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_Html_empty = (const lean_object*)&l_Lean_Html_empty___closed__1_value;
LEAN_EXPORT uint8_t l_Lean_Html_isEmpty(lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Html_isEmpty_spec__0(lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Html_isEmpty_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Html_isEmpty___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Html_Basic_0__Lean_Html_isEmpty_match__3_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Html_Basic_0__Lean_Html_isEmpty_match__3_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Html_Basic_0__Lean_Html_isEmpty_match__1_splitter___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Html_Basic_0__Lean_Html_isEmpty_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Html_Basic_0__Lean_Html_isEmpty_match__1_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Html_ofString(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Html_ofString___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Html_instCoeString___lam__0(lean_object*);
static const lean_closure_object l_Lean_Html_instCoeString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Html_instCoeString___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Html_instCoeString___closed__0 = (const lean_object*)&l_Lean_Html_instCoeString___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Html_instCoeString = (const lean_object*)&l_Lean_Html_instCoeString___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Html_append(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Html_instAppend___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Html_append, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Html_instAppend___closed__0 = (const lean_object*)&l_Lean_Html_instAppend___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Html_instAppend = (const lean_object*)&l_Lean_Html_instAppend___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Html_ofCollection___redArg___lam__0(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Html_ofCollection___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Html_ofCollection___redArg___lam__0, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Html_ofCollection___redArg___closed__0 = (const lean_object*)&l_Lean_Html_ofCollection___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Html_ofCollection___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Html_ofCollection(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Html_ofCollection___at___00Lean_Html_ofArray_spec__0_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Html_ofCollection___at___00Lean_Html_ofArray_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Html_ofCollection___at___00Lean_Html_ofArray_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Html_ofCollection___at___00Lean_Html_ofArray_spec__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Html_ofArray(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Html_ofArray___boxed(lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Html_ofCollection___at___00Lean_Html_ofList_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Html_ofCollection___at___00Lean_Html_ofList_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Html_ofCollection___at___00Lean_Html_ofList_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Html_ofCollection___at___00Lean_Html_ofList_spec__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Html_ofList(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Html_ofList___boxed(lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Html_ofCollection___at___00Lean_Html_ofList_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Html_ofCollection___at___00Lean_Html_ofList_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Html_ofOption(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Html_ofOption___boxed(lean_object*);
static const lean_closure_object l_Lean_Html_instCoeArray___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Html_ofArray___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Html_instCoeArray___closed__0 = (const lean_object*)&l_Lean_Html_instCoeArray___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Html_instCoeArray = (const lean_object*)&l_Lean_Html_instCoeArray___closed__0_value;
static const lean_closure_object l_Lean_Html_instCoeList___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Html_ofList___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Html_instCoeList___closed__0 = (const lean_object*)&l_Lean_Html_instCoeList___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Html_instCoeList = (const lean_object*)&l_Lean_Html_instCoeList___closed__0_value;
static const lean_closure_object l_Lean_Html_instCoeOption___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Html_ofOption___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Html_instCoeOption___closed__0 = (const lean_object*)&l_Lean_Html_instCoeOption___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Html_instCoeOption = (const lean_object*)&l_Lean_Html_instCoeOption___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Html_instToJson_to_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Html_instToJson_to_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Html_instToJson_to_spec__1_spec__1(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Html_instToJson_to_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lean_Html_instToJson_to_spec__1(lean_object*);
static const lean_string_object l_Lean_Html_instToJson_to___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "t"};
static const lean_object* l_Lean_Html_instToJson_to___closed__0 = (const lean_object*)&l_Lean_Html_instToJson_to___closed__0_value;
static const lean_string_object l_Lean_Html_instToJson_to___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "a"};
static const lean_object* l_Lean_Html_instToJson_to___closed__1 = (const lean_object*)&l_Lean_Html_instToJson_to___closed__1_value;
static const lean_string_object l_Lean_Html_instToJson_to___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "c"};
static const lean_object* l_Lean_Html_instToJson_to___closed__2 = (const lean_object*)&l_Lean_Html_instToJson_to___closed__2_value;
static const lean_string_object l_Lean_Html_instToJson_to___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "r"};
static const lean_object* l_Lean_Html_instToJson_to___closed__3 = (const lean_object*)&l_Lean_Html_instToJson_to___closed__3_value;
LEAN_EXPORT lean_object* l_Lean_Html_instToJson_to(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Html_instToJson_to_spec__2(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Html_instToJson_to_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Html_Basic_0__Lean_Html_instToJson_match__3_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Html_Basic_0__Lean_Html_instToJson_match__3_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Html_Basic_0__Array_map__unattach_match__1_splitter___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Html_Basic_0__Array_map__unattach_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Html_Basic_0__Lean_Html_instToJson_match__1_splitter___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Html_Basic_0__Lean_Html_instToJson_match__1_splitter(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Html_instToJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Html_instToJson_to, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Html_instToJson___closed__0 = (const lean_object*)&l_Lean_Html_instToJson___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Html_instToJson = (const lean_object*)&l_Lean_Html_instToJson___closed__0_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Html_instFromJson_from_x3f_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Html_instFromJson_from_x3f_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Html_instFromJson_from_x3f_spec__2_spec__2_spec__3(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Html_instFromJson_from_x3f_spec__2_spec__2_spec__3___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Html_instFromJson_from_x3f_spec__2_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "expected JSON array, got '"};
static const lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Html_instFromJson_from_x3f_spec__2_spec__2___closed__0 = (const lean_object*)&l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Html_instFromJson_from_x3f_spec__2_spec__2___closed__0_value;
static const lean_string_object l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Html_instFromJson_from_x3f_spec__2_spec__2___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "'"};
static const lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Html_instFromJson_from_x3f_spec__2_spec__2___closed__1 = (const lean_object*)&l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Html_instFromJson_from_x3f_spec__2_spec__2___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Html_instFromJson_from_x3f_spec__2_spec__2(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Html_instFromJson_from_x3f_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Html_instFromJson_from_x3f_spec__2___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Html_instFromJson_from_x3f_spec__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 40, .m_capacity = 40, .m_length = 39, .m_data = "Expected an array of two strings, got: "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Html_instFromJson_from_x3f_spec__3___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Html_instFromJson_from_x3f_spec__3___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Html_instFromJson_from_x3f_spec__3(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Html_instFromJson_from_x3f_spec__3___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Html_instFromJson_from_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "Expected a string, got: "};
static const lean_object* l_Lean_Html_instFromJson_from_x3f___closed__0 = (const lean_object*)&l_Lean_Html_instFromJson_from_x3f___closed__0_value;
static const lean_string_object l_Lean_Html_instFromJson_from_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "Expected key \"t\" or key \"r\" in: "};
static const lean_object* l_Lean_Html_instFromJson_from_x3f___closed__1 = (const lean_object*)&l_Lean_Html_instFromJson_from_x3f___closed__1_value;
static const lean_string_object l_Lean_Html_instFromJson_from_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 49, .m_capacity = 49, .m_length = 48, .m_data = "Expected a string, an object, or an array, got: "};
static const lean_object* l_Lean_Html_instFromJson_from_x3f___closed__2 = (const lean_object*)&l_Lean_Html_instFromJson_from_x3f___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_Html_instFromJson_from_x3f(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Html_instFromJson_from_x3f_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Html_instFromJson_from_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Html_instFromJson_from_x3f_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Html_instFromJson_from_x3f_spec__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Html_instFromJson___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 38, .m_capacity = 38, .m_length = 37, .m_data = "Failed to deserialize HTML from JSON "};
static const lean_object* l_Lean_Html_instFromJson___lam__0___closed__0 = (const lean_object*)&l_Lean_Html_instFromJson___lam__0___closed__0_value;
static const lean_string_object l_Lean_Html_instFromJson___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ": "};
static const lean_object* l_Lean_Html_instFromJson___lam__0___closed__1 = (const lean_object*)&l_Lean_Html_instFromJson___lam__0___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Html_instFromJson___lam__0(lean_object*);
static const lean_closure_object l_Lean_Html_instFromJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Html_instFromJson___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Html_instFromJson___closed__0 = (const lean_object*)&l_Lean_Html_instFromJson___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Html_instFromJson = (const lean_object*)&l_Lean_Html_instFromJson___closed__0_value;
static const lean_string_object l___private_Init_Meta_Defs_0__Lean_quoteArray_go___at___00__private_Init_Meta_Defs_0__Lean_quoteArray___at___00Lean_Html_instQuoteMkStr1_q_spec__0_spec__1___usize___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "Array"};
static const lean_object* l___private_Init_Meta_Defs_0__Lean_quoteArray_go___at___00__private_Init_Meta_Defs_0__Lean_quoteArray___at___00Lean_Html_instQuoteMkStr1_q_spec__0_spec__1___usize___closed__0 = (const lean_object*)&l___private_Init_Meta_Defs_0__Lean_quoteArray_go___at___00__private_Init_Meta_Defs_0__Lean_quoteArray___at___00Lean_Html_instQuoteMkStr1_q_spec__0_spec__1___usize___closed__0_value;
static const lean_string_object l___private_Init_Meta_Defs_0__Lean_quoteArray_go___at___00__private_Init_Meta_Defs_0__Lean_quoteArray___at___00Lean_Html_instQuoteMkStr1_q_spec__0_spec__1___usize___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "mkArray"};
static const lean_object* l___private_Init_Meta_Defs_0__Lean_quoteArray_go___at___00__private_Init_Meta_Defs_0__Lean_quoteArray___at___00Lean_Html_instQuoteMkStr1_q_spec__0_spec__1___usize___closed__1 = (const lean_object*)&l___private_Init_Meta_Defs_0__Lean_quoteArray_go___at___00__private_Init_Meta_Defs_0__Lean_quoteArray___at___00Lean_Html_instQuoteMkStr1_q_spec__0_spec__1___usize___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_quoteArray_go___at___00__private_Init_Meta_Defs_0__Lean_quoteArray___at___00Lean_Html_instQuoteMkStr1_q_spec__0_spec__1___usize(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_quoteArray_go___at___00__private_Init_Meta_Defs_0__Lean_quoteArray___at___00Lean_Html_instQuoteMkStr1_q_spec__0_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_quoteArray_go___at___00__private_Init_Meta_Defs_0__Lean_quoteArray___at___00Lean_Html_instQuoteMkStr1_q_spec__0_spec__1___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_quoteArray_go___at___00__private_Init_Meta_Defs_0__Lean_quoteArray___at___00Lean_Html_instQuoteMkStr1_q_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Init_Meta_Defs_0__Lean_quoteList___at___00__private_Init_Meta_Defs_0__Lean_quoteArray___at___00Lean_Html_instQuoteMkStr1_q_spec__0_spec__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Meta_Defs_0__Lean_quoteList___at___00__private_Init_Meta_Defs_0__Lean_quoteArray___at___00Lean_Html_instQuoteMkStr1_q_spec__0_spec__0___closed__0;
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_quoteList___at___00__private_Init_Meta_Defs_0__Lean_quoteArray___at___00Lean_Html_instQuoteMkStr1_q_spec__0_spec__0(lean_object*);
static const lean_array_object l___private_Init_Meta_Defs_0__Lean_quoteArray___at___00Lean_Html_instQuoteMkStr1_q_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Init_Meta_Defs_0__Lean_quoteArray___at___00Lean_Html_instQuoteMkStr1_q_spec__0___closed__0 = (const lean_object*)&l___private_Init_Meta_Defs_0__Lean_quoteArray___at___00Lean_Html_instQuoteMkStr1_q_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_quoteArray___at___00Lean_Html_instQuoteMkStr1_q_spec__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_quoteArray_go___at___00__private_Init_Meta_Defs_0__Lean_quoteArray___at___00Lean_Html_instQuoteMkStr1_q_spec__1_spec__4___usize(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_quoteArray_go___at___00__private_Init_Meta_Defs_0__Lean_quoteArray___at___00Lean_Html_instQuoteMkStr1_q_spec__1_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_quoteArray___at___00Lean_Html_instQuoteMkStr1_q_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Html_instQuoteMkStr1_q(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_quoteList___at___00__private_Init_Meta_Defs_0__Lean_quoteArray___at___00Lean_Html_instQuoteMkStr1_q_spec__1_spec__3(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_quoteArray_go___at___00__private_Init_Meta_Defs_0__Lean_quoteArray___at___00Lean_Html_instQuoteMkStr1_q_spec__1_spec__4___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_quoteArray_go___at___00__private_Init_Meta_Defs_0__Lean_quoteArray___at___00Lean_Html_instQuoteMkStr1_q_spec__1_spec__4___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Html_instQuoteMkStr1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Html_instQuoteMkStr1_q, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Html_instQuoteMkStr1___closed__0 = (const lean_object*)&l_Lean_Html_instQuoteMkStr1___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Html_instQuoteMkStr1 = (const lean_object*)&l_Lean_Html_instQuoteMkStr1___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Html_rewritePostM___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Html_rewritePostM___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Html_rewritePostM___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Html_rewritePostM(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Html_rewritePostM___at___00Lean_Html_rewritePost_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Html_rewritePostM___at___00Lean_Html_rewritePost_spec__0_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Html_rewritePostM___at___00Lean_Html_rewritePost_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Html_rewritePost(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Html_ctorIdx___impl(lean_object* v_x_1_){
_start:
{
lean_object* v___x_2_; 
v___x_2_ = lean_obj_tag_nat(v_x_1_);
return v___x_2_;
}
}
LEAN_EXPORT lean_object* l_Lean_Html_ctorIdx___impl___boxed(lean_object* v_x_3_){
_start:
{
lean_object* v_res_4_; 
v_res_4_ = l_Lean_Html_ctorIdx___impl(v_x_3_);
lean_dec_ref(v_x_3_);
return v_res_4_;
}
}
LEAN_EXPORT lean_object* l_Lean_Html_ctorElim___redArg(lean_object* v_t_5_, lean_object* v_k_6_){
_start:
{
if (lean_obj_tag(v_t_5_) == 0)
{
lean_object* v_tag_7_; lean_object* v_attrs_8_; lean_object* v_children_9_; lean_object* v___x_10_; 
v_tag_7_ = lean_ctor_get(v_t_5_, 0);
lean_inc_ref(v_tag_7_);
v_attrs_8_ = lean_ctor_get(v_t_5_, 1);
lean_inc_ref(v_attrs_8_);
v_children_9_ = lean_ctor_get(v_t_5_, 2);
lean_inc_ref(v_children_9_);
lean_dec_ref_known(v_t_5_, 3);
v___x_10_ = lean_apply_3(v_k_6_, v_tag_7_, v_attrs_8_, v_children_9_);
return v___x_10_;
}
else
{
lean_object* v_a_11_; lean_object* v___x_12_; 
v_a_11_ = lean_ctor_get(v_t_5_, 0);
lean_inc_ref(v_a_11_);
lean_dec_ref(v_t_5_);
v___x_12_ = lean_apply_1(v_k_6_, v_a_11_);
return v___x_12_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Html_ctorElim(lean_object* v_motive__1_13_, lean_object* v_ctorIdx_14_, lean_object* v_t_15_, lean_object* v_h_16_, lean_object* v_k_17_){
_start:
{
lean_object* v___x_18_; 
v___x_18_ = l_Lean_Html_ctorElim___redArg(v_t_15_, v_k_17_);
return v___x_18_;
}
}
LEAN_EXPORT lean_object* l_Lean_Html_ctorElim___boxed(lean_object* v_motive__1_19_, lean_object* v_ctorIdx_20_, lean_object* v_t_21_, lean_object* v_h_22_, lean_object* v_k_23_){
_start:
{
lean_object* v_res_24_; 
v_res_24_ = l_Lean_Html_ctorElim(v_motive__1_19_, v_ctorIdx_20_, v_t_21_, v_h_22_, v_k_23_);
lean_dec(v_ctorIdx_20_);
return v_res_24_;
}
}
LEAN_EXPORT lean_object* l_Lean_Html_element_elim___redArg(lean_object* v_t_25_, lean_object* v_element_26_){
_start:
{
lean_object* v___x_27_; 
v___x_27_ = l_Lean_Html_ctorElim___redArg(v_t_25_, v_element_26_);
return v___x_27_;
}
}
LEAN_EXPORT lean_object* l_Lean_Html_element_elim(lean_object* v_motive__1_28_, lean_object* v_t_29_, lean_object* v_h_30_, lean_object* v_element_31_){
_start:
{
lean_object* v___x_32_; 
v___x_32_ = l_Lean_Html_ctorElim___redArg(v_t_29_, v_element_31_);
return v___x_32_;
}
}
LEAN_EXPORT lean_object* l_Lean_Html_text_elim___redArg(lean_object* v_t_33_, lean_object* v_text_34_){
_start:
{
lean_object* v___x_35_; 
v___x_35_ = l_Lean_Html_ctorElim___redArg(v_t_33_, v_text_34_);
return v___x_35_;
}
}
LEAN_EXPORT lean_object* l_Lean_Html_text_elim(lean_object* v_motive__1_36_, lean_object* v_t_37_, lean_object* v_h_38_, lean_object* v_text_39_){
_start:
{
lean_object* v___x_40_; 
v___x_40_ = l_Lean_Html_ctorElim___redArg(v_t_37_, v_text_39_);
return v___x_40_;
}
}
LEAN_EXPORT lean_object* l_Lean_Html_raw_elim___redArg(lean_object* v_t_41_, lean_object* v_raw_42_){
_start:
{
lean_object* v___x_43_; 
v___x_43_ = l_Lean_Html_ctorElim___redArg(v_t_41_, v_raw_42_);
return v___x_43_;
}
}
LEAN_EXPORT lean_object* l_Lean_Html_raw_elim(lean_object* v_motive__1_44_, lean_object* v_t_45_, lean_object* v_h_46_, lean_object* v_raw_47_){
_start:
{
lean_object* v___x_48_; 
v___x_48_ = l_Lean_Html_ctorElim___redArg(v_t_45_, v_raw_47_);
return v___x_48_;
}
}
LEAN_EXPORT lean_object* l_Lean_Html_seq_elim___redArg(lean_object* v_t_49_, lean_object* v_seq_50_){
_start:
{
lean_object* v___x_51_; 
v___x_51_ = l_Lean_Html_ctorElim___redArg(v_t_49_, v_seq_50_);
return v___x_51_;
}
}
LEAN_EXPORT lean_object* l_Lean_Html_seq_elim(lean_object* v_motive__1_52_, lean_object* v_t_53_, lean_object* v_h_54_, lean_object* v_seq_55_){
_start:
{
lean_object* v___x_56_; 
v___x_56_ = l_Lean_Html_ctorElim___redArg(v_t_53_, v_seq_55_);
return v___x_56_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Prod_repr___at___00Array_repr___at___00Lean_instReprHtml_repr_spec__0_spec__0_spec__1_spec__4(lean_object* v_x_57_, lean_object* v_x_58_, lean_object* v_x_59_){
_start:
{
if (lean_obj_tag(v_x_59_) == 0)
{
lean_dec(v_x_57_);
return v_x_58_;
}
else
{
lean_object* v_head_60_; lean_object* v_tail_61_; lean_object* v___x_63_; uint8_t v_isShared_64_; uint8_t v_isSharedCheck_70_; 
v_head_60_ = lean_ctor_get(v_x_59_, 0);
v_tail_61_ = lean_ctor_get(v_x_59_, 1);
v_isSharedCheck_70_ = !lean_is_exclusive(v_x_59_);
if (v_isSharedCheck_70_ == 0)
{
v___x_63_ = v_x_59_;
v_isShared_64_ = v_isSharedCheck_70_;
goto v_resetjp_62_;
}
else
{
lean_inc(v_tail_61_);
lean_inc(v_head_60_);
lean_dec(v_x_59_);
v___x_63_ = lean_box(0);
v_isShared_64_ = v_isSharedCheck_70_;
goto v_resetjp_62_;
}
v_resetjp_62_:
{
lean_object* v___x_66_; 
lean_inc(v_x_57_);
if (v_isShared_64_ == 0)
{
lean_ctor_set_tag(v___x_63_, 5);
lean_ctor_set(v___x_63_, 1, v_x_57_);
lean_ctor_set(v___x_63_, 0, v_x_58_);
v___x_66_ = v___x_63_;
goto v_reusejp_65_;
}
else
{
lean_object* v_reuseFailAlloc_69_; 
v_reuseFailAlloc_69_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_69_, 0, v_x_58_);
lean_ctor_set(v_reuseFailAlloc_69_, 1, v_x_57_);
v___x_66_ = v_reuseFailAlloc_69_;
goto v_reusejp_65_;
}
v_reusejp_65_:
{
lean_object* v___x_67_; 
v___x_67_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_67_, 0, v___x_66_);
lean_ctor_set(v___x_67_, 1, v_head_60_);
v_x_58_ = v___x_67_;
v_x_59_ = v_tail_61_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Prod_repr___at___00Array_repr___at___00Lean_instReprHtml_repr_spec__0_spec__0_spec__1(lean_object* v_x_71_, lean_object* v_x_72_){
_start:
{
if (lean_obj_tag(v_x_71_) == 0)
{
lean_object* v___x_73_; 
lean_dec(v_x_72_);
v___x_73_ = lean_box(0);
return v___x_73_;
}
else
{
lean_object* v_tail_74_; 
v_tail_74_ = lean_ctor_get(v_x_71_, 1);
if (lean_obj_tag(v_tail_74_) == 0)
{
lean_object* v_head_75_; 
lean_dec(v_x_72_);
v_head_75_ = lean_ctor_get(v_x_71_, 0);
lean_inc(v_head_75_);
lean_dec_ref_known(v_x_71_, 2);
return v_head_75_;
}
else
{
lean_object* v_head_76_; lean_object* v___x_77_; 
lean_inc(v_tail_74_);
v_head_76_ = lean_ctor_get(v_x_71_, 0);
lean_inc(v_head_76_);
lean_dec_ref_known(v_x_71_, 2);
v___x_77_ = l_List_foldl___at___00Std_Format_joinSep___at___00Prod_repr___at___00Array_repr___at___00Lean_instReprHtml_repr_spec__0_spec__0_spec__1_spec__4(v_x_72_, v_head_76_, v_tail_74_);
return v___x_77_;
}
}
}
}
static lean_object* _init_l_Prod_repr___at___00Array_repr___at___00Lean_instReprHtml_repr_spec__0_spec__0___redArg___closed__5(void){
_start:
{
lean_object* v___x_86_; lean_object* v___x_87_; 
v___x_86_ = ((lean_object*)(l_Prod_repr___at___00Array_repr___at___00Lean_instReprHtml_repr_spec__0_spec__0___redArg___closed__0));
v___x_87_ = lean_string_length(v___x_86_);
return v___x_87_;
}
}
static lean_object* _init_l_Prod_repr___at___00Array_repr___at___00Lean_instReprHtml_repr_spec__0_spec__0___redArg___closed__6(void){
_start:
{
lean_object* v___x_88_; lean_object* v___x_89_; 
v___x_88_ = lean_obj_once(&l_Prod_repr___at___00Array_repr___at___00Lean_instReprHtml_repr_spec__0_spec__0___redArg___closed__5, &l_Prod_repr___at___00Array_repr___at___00Lean_instReprHtml_repr_spec__0_spec__0___redArg___closed__5_once, _init_l_Prod_repr___at___00Array_repr___at___00Lean_instReprHtml_repr_spec__0_spec__0___redArg___closed__5);
v___x_89_ = lean_nat_to_int(v___x_88_);
return v___x_89_;
}
}
LEAN_EXPORT lean_object* l_Prod_repr___at___00Array_repr___at___00Lean_instReprHtml_repr_spec__0_spec__0___redArg(lean_object* v_x_94_){
_start:
{
lean_object* v_fst_95_; lean_object* v_snd_96_; lean_object* v___x_98_; uint8_t v_isShared_99_; uint8_t v_isSharedCheck_120_; 
v_fst_95_ = lean_ctor_get(v_x_94_, 0);
v_snd_96_ = lean_ctor_get(v_x_94_, 1);
v_isSharedCheck_120_ = !lean_is_exclusive(v_x_94_);
if (v_isSharedCheck_120_ == 0)
{
v___x_98_ = v_x_94_;
v_isShared_99_ = v_isSharedCheck_120_;
goto v_resetjp_97_;
}
else
{
lean_inc(v_snd_96_);
lean_inc(v_fst_95_);
lean_dec(v_x_94_);
v___x_98_ = lean_box(0);
v_isShared_99_ = v_isSharedCheck_120_;
goto v_resetjp_97_;
}
v_resetjp_97_:
{
lean_object* v___x_100_; lean_object* v___x_101_; lean_object* v___x_102_; lean_object* v___x_104_; 
v___x_100_ = l_String_quote(v_fst_95_);
v___x_101_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_101_, 0, v___x_100_);
v___x_102_ = lean_box(0);
if (v_isShared_99_ == 0)
{
lean_ctor_set_tag(v___x_98_, 1);
lean_ctor_set(v___x_98_, 1, v___x_102_);
lean_ctor_set(v___x_98_, 0, v___x_101_);
v___x_104_ = v___x_98_;
goto v_reusejp_103_;
}
else
{
lean_object* v_reuseFailAlloc_119_; 
v_reuseFailAlloc_119_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_119_, 0, v___x_101_);
lean_ctor_set(v_reuseFailAlloc_119_, 1, v___x_102_);
v___x_104_ = v_reuseFailAlloc_119_;
goto v_reusejp_103_;
}
v_reusejp_103_:
{
lean_object* v___x_105_; lean_object* v___x_106_; lean_object* v___x_107_; lean_object* v___x_108_; lean_object* v___x_109_; lean_object* v___x_110_; lean_object* v___x_111_; lean_object* v___x_112_; lean_object* v___x_113_; lean_object* v___x_114_; lean_object* v___x_115_; lean_object* v___x_116_; uint8_t v___x_117_; lean_object* v___x_118_; 
v___x_105_ = l_String_quote(v_snd_96_);
v___x_106_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_106_, 0, v___x_105_);
v___x_107_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_107_, 0, v___x_106_);
lean_ctor_set(v___x_107_, 1, v___x_104_);
v___x_108_ = l_List_reverse___redArg(v___x_107_);
v___x_109_ = ((lean_object*)(l_Prod_repr___at___00Array_repr___at___00Lean_instReprHtml_repr_spec__0_spec__0___redArg___closed__3));
v___x_110_ = l_Std_Format_joinSep___at___00Prod_repr___at___00Array_repr___at___00Lean_instReprHtml_repr_spec__0_spec__0_spec__1(v___x_108_, v___x_109_);
v___x_111_ = lean_obj_once(&l_Prod_repr___at___00Array_repr___at___00Lean_instReprHtml_repr_spec__0_spec__0___redArg___closed__6, &l_Prod_repr___at___00Array_repr___at___00Lean_instReprHtml_repr_spec__0_spec__0___redArg___closed__6_once, _init_l_Prod_repr___at___00Array_repr___at___00Lean_instReprHtml_repr_spec__0_spec__0___redArg___closed__6);
v___x_112_ = ((lean_object*)(l_Prod_repr___at___00Array_repr___at___00Lean_instReprHtml_repr_spec__0_spec__0___redArg___closed__7));
v___x_113_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_113_, 0, v___x_112_);
lean_ctor_set(v___x_113_, 1, v___x_110_);
v___x_114_ = ((lean_object*)(l_Prod_repr___at___00Array_repr___at___00Lean_instReprHtml_repr_spec__0_spec__0___redArg___closed__8));
v___x_115_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_115_, 0, v___x_113_);
lean_ctor_set(v___x_115_, 1, v___x_114_);
v___x_116_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_116_, 0, v___x_111_);
lean_ctor_set(v___x_116_, 1, v___x_115_);
v___x_117_ = 0;
v___x_118_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_118_, 0, v___x_116_);
lean_ctor_set_uint8(v___x_118_, sizeof(void*)*1, v___x_117_);
return v___x_118_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_instReprHtml_repr_spec__0_spec__1_spec__3_spec__7(lean_object* v_x_121_, lean_object* v_x_122_, lean_object* v_x_123_){
_start:
{
if (lean_obj_tag(v_x_123_) == 0)
{
lean_dec(v_x_121_);
return v_x_122_;
}
else
{
lean_object* v_head_124_; lean_object* v_tail_125_; lean_object* v___x_127_; uint8_t v_isShared_128_; uint8_t v_isSharedCheck_135_; 
v_head_124_ = lean_ctor_get(v_x_123_, 0);
v_tail_125_ = lean_ctor_get(v_x_123_, 1);
v_isSharedCheck_135_ = !lean_is_exclusive(v_x_123_);
if (v_isSharedCheck_135_ == 0)
{
v___x_127_ = v_x_123_;
v_isShared_128_ = v_isSharedCheck_135_;
goto v_resetjp_126_;
}
else
{
lean_inc(v_tail_125_);
lean_inc(v_head_124_);
lean_dec(v_x_123_);
v___x_127_ = lean_box(0);
v_isShared_128_ = v_isSharedCheck_135_;
goto v_resetjp_126_;
}
v_resetjp_126_:
{
lean_object* v___x_130_; 
lean_inc(v_x_121_);
if (v_isShared_128_ == 0)
{
lean_ctor_set_tag(v___x_127_, 5);
lean_ctor_set(v___x_127_, 1, v_x_121_);
lean_ctor_set(v___x_127_, 0, v_x_122_);
v___x_130_ = v___x_127_;
goto v_reusejp_129_;
}
else
{
lean_object* v_reuseFailAlloc_134_; 
v_reuseFailAlloc_134_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_134_, 0, v_x_122_);
lean_ctor_set(v_reuseFailAlloc_134_, 1, v_x_121_);
v___x_130_ = v_reuseFailAlloc_134_;
goto v_reusejp_129_;
}
v_reusejp_129_:
{
lean_object* v___x_131_; lean_object* v___x_132_; 
v___x_131_ = l_Prod_repr___at___00Array_repr___at___00Lean_instReprHtml_repr_spec__0_spec__0___redArg(v_head_124_);
v___x_132_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_132_, 0, v___x_130_);
lean_ctor_set(v___x_132_, 1, v___x_131_);
v_x_122_ = v___x_132_;
v_x_123_ = v_tail_125_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_instReprHtml_repr_spec__0_spec__1_spec__3(lean_object* v_x_136_, lean_object* v_x_137_, lean_object* v_x_138_){
_start:
{
if (lean_obj_tag(v_x_138_) == 0)
{
lean_dec(v_x_136_);
return v_x_137_;
}
else
{
lean_object* v_head_139_; lean_object* v_tail_140_; lean_object* v___x_142_; uint8_t v_isShared_143_; uint8_t v_isSharedCheck_150_; 
v_head_139_ = lean_ctor_get(v_x_138_, 0);
v_tail_140_ = lean_ctor_get(v_x_138_, 1);
v_isSharedCheck_150_ = !lean_is_exclusive(v_x_138_);
if (v_isSharedCheck_150_ == 0)
{
v___x_142_ = v_x_138_;
v_isShared_143_ = v_isSharedCheck_150_;
goto v_resetjp_141_;
}
else
{
lean_inc(v_tail_140_);
lean_inc(v_head_139_);
lean_dec(v_x_138_);
v___x_142_ = lean_box(0);
v_isShared_143_ = v_isSharedCheck_150_;
goto v_resetjp_141_;
}
v_resetjp_141_:
{
lean_object* v___x_145_; 
lean_inc(v_x_136_);
if (v_isShared_143_ == 0)
{
lean_ctor_set_tag(v___x_142_, 5);
lean_ctor_set(v___x_142_, 1, v_x_136_);
lean_ctor_set(v___x_142_, 0, v_x_137_);
v___x_145_ = v___x_142_;
goto v_reusejp_144_;
}
else
{
lean_object* v_reuseFailAlloc_149_; 
v_reuseFailAlloc_149_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_149_, 0, v_x_137_);
lean_ctor_set(v_reuseFailAlloc_149_, 1, v_x_136_);
v___x_145_ = v_reuseFailAlloc_149_;
goto v_reusejp_144_;
}
v_reusejp_144_:
{
lean_object* v___x_146_; lean_object* v___x_147_; lean_object* v___x_148_; 
v___x_146_ = l_Prod_repr___at___00Array_repr___at___00Lean_instReprHtml_repr_spec__0_spec__0___redArg(v_head_139_);
v___x_147_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_147_, 0, v___x_145_);
lean_ctor_set(v___x_147_, 1, v___x_146_);
v___x_148_ = l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_instReprHtml_repr_spec__0_spec__1_spec__3_spec__7(v_x_136_, v___x_147_, v_tail_140_);
return v___x_148_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Lean_instReprHtml_repr_spec__0_spec__1(lean_object* v_x_151_, lean_object* v_x_152_){
_start:
{
if (lean_obj_tag(v_x_151_) == 0)
{
lean_object* v___x_153_; 
lean_dec(v_x_152_);
v___x_153_ = lean_box(0);
return v___x_153_;
}
else
{
lean_object* v_tail_154_; 
v_tail_154_ = lean_ctor_get(v_x_151_, 1);
if (lean_obj_tag(v_tail_154_) == 0)
{
lean_object* v_head_155_; lean_object* v___x_156_; 
lean_dec(v_x_152_);
v_head_155_ = lean_ctor_get(v_x_151_, 0);
lean_inc(v_head_155_);
lean_dec_ref_known(v_x_151_, 2);
v___x_156_ = l_Prod_repr___at___00Array_repr___at___00Lean_instReprHtml_repr_spec__0_spec__0___redArg(v_head_155_);
return v___x_156_;
}
else
{
lean_object* v_head_157_; lean_object* v___x_158_; lean_object* v___x_159_; 
lean_inc(v_tail_154_);
v_head_157_ = lean_ctor_get(v_x_151_, 0);
lean_inc(v_head_157_);
lean_dec_ref_known(v_x_151_, 2);
v___x_158_ = l_Prod_repr___at___00Array_repr___at___00Lean_instReprHtml_repr_spec__0_spec__0___redArg(v_head_157_);
v___x_159_ = l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_instReprHtml_repr_spec__0_spec__1_spec__3(v_x_152_, v___x_158_, v_tail_154_);
return v___x_159_;
}
}
}
}
static lean_object* _init_l_Array_repr___at___00Lean_instReprHtml_repr_spec__0___closed__2(void){
_start:
{
lean_object* v___x_162_; lean_object* v___x_163_; 
v___x_162_ = ((lean_object*)(l_Array_repr___at___00Lean_instReprHtml_repr_spec__0___closed__0));
v___x_163_ = lean_string_length(v___x_162_);
return v___x_163_;
}
}
static lean_object* _init_l_Array_repr___at___00Lean_instReprHtml_repr_spec__0___closed__3(void){
_start:
{
lean_object* v___x_164_; lean_object* v___x_165_; 
v___x_164_ = lean_obj_once(&l_Array_repr___at___00Lean_instReprHtml_repr_spec__0___closed__2, &l_Array_repr___at___00Lean_instReprHtml_repr_spec__0___closed__2_once, _init_l_Array_repr___at___00Lean_instReprHtml_repr_spec__0___closed__2);
v___x_165_ = lean_nat_to_int(v___x_164_);
return v___x_165_;
}
}
LEAN_EXPORT lean_object* l_Array_repr___at___00Lean_instReprHtml_repr_spec__0(lean_object* v_xs_173_){
_start:
{
lean_object* v___x_174_; lean_object* v___x_175_; uint8_t v___x_176_; 
v___x_174_ = lean_array_get_size(v_xs_173_);
v___x_175_ = lean_unsigned_to_nat(0u);
v___x_176_ = lean_nat_dec_eq(v___x_174_, v___x_175_);
if (v___x_176_ == 0)
{
lean_object* v___x_177_; lean_object* v___x_178_; lean_object* v___x_179_; lean_object* v___x_180_; lean_object* v___x_181_; lean_object* v___x_182_; lean_object* v___x_183_; lean_object* v___x_184_; lean_object* v___x_185_; lean_object* v___x_186_; 
v___x_177_ = lean_array_to_list(v_xs_173_);
v___x_178_ = ((lean_object*)(l_Prod_repr___at___00Array_repr___at___00Lean_instReprHtml_repr_spec__0_spec__0___redArg___closed__3));
v___x_179_ = l_Std_Format_joinSep___at___00Array_repr___at___00Lean_instReprHtml_repr_spec__0_spec__1(v___x_177_, v___x_178_);
v___x_180_ = lean_obj_once(&l_Array_repr___at___00Lean_instReprHtml_repr_spec__0___closed__3, &l_Array_repr___at___00Lean_instReprHtml_repr_spec__0___closed__3_once, _init_l_Array_repr___at___00Lean_instReprHtml_repr_spec__0___closed__3);
v___x_181_ = ((lean_object*)(l_Array_repr___at___00Lean_instReprHtml_repr_spec__0___closed__4));
v___x_182_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_182_, 0, v___x_181_);
lean_ctor_set(v___x_182_, 1, v___x_179_);
v___x_183_ = ((lean_object*)(l_Array_repr___at___00Lean_instReprHtml_repr_spec__0___closed__5));
v___x_184_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_184_, 0, v___x_182_);
lean_ctor_set(v___x_184_, 1, v___x_183_);
v___x_185_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_185_, 0, v___x_180_);
lean_ctor_set(v___x_185_, 1, v___x_184_);
v___x_186_ = l_Std_Format_fill(v___x_185_);
return v___x_186_;
}
else
{
lean_object* v___x_187_; 
lean_dec_ref(v_xs_173_);
v___x_187_ = ((lean_object*)(l_Array_repr___at___00Lean_instReprHtml_repr_spec__0___closed__7));
return v___x_187_;
}
}
}
static lean_object* _init_l_Lean_instReprHtml_repr___usize___closed__3(void){
_start:
{
lean_object* v___x_194_; lean_object* v___x_195_; 
v___x_194_ = lean_unsigned_to_nat(2u);
v___x_195_ = lean_nat_to_int(v___x_194_);
return v___x_195_;
}
}
static lean_object* _init_l_Lean_instReprHtml_repr___usize___closed__4(void){
_start:
{
lean_object* v___x_196_; lean_object* v___x_197_; 
v___x_196_ = lean_unsigned_to_nat(1u);
v___x_197_ = lean_nat_to_int(v___x_196_);
return v___x_197_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_instReprHtml_repr_spec__1_spec__4_spec__7_spec__10(lean_object* v_x_216_, lean_object* v_x_217_, lean_object* v_x_218_){
_start:
{
if (lean_obj_tag(v_x_218_) == 0)
{
lean_dec(v_x_216_);
return v_x_217_;
}
else
{
lean_object* v_head_219_; lean_object* v_tail_220_; lean_object* v___x_222_; uint8_t v_isShared_223_; uint8_t v_isSharedCheck_231_; 
v_head_219_ = lean_ctor_get(v_x_218_, 0);
v_tail_220_ = lean_ctor_get(v_x_218_, 1);
v_isSharedCheck_231_ = !lean_is_exclusive(v_x_218_);
if (v_isSharedCheck_231_ == 0)
{
v___x_222_ = v_x_218_;
v_isShared_223_ = v_isSharedCheck_231_;
goto v_resetjp_221_;
}
else
{
lean_inc(v_tail_220_);
lean_inc(v_head_219_);
lean_dec(v_x_218_);
v___x_222_ = lean_box(0);
v_isShared_223_ = v_isSharedCheck_231_;
goto v_resetjp_221_;
}
v_resetjp_221_:
{
lean_object* v___x_225_; 
lean_inc(v_x_216_);
if (v_isShared_223_ == 0)
{
lean_ctor_set_tag(v___x_222_, 5);
lean_ctor_set(v___x_222_, 1, v_x_216_);
lean_ctor_set(v___x_222_, 0, v_x_217_);
v___x_225_ = v___x_222_;
goto v_reusejp_224_;
}
else
{
lean_object* v_reuseFailAlloc_230_; 
v_reuseFailAlloc_230_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_230_, 0, v_x_217_);
lean_ctor_set(v_reuseFailAlloc_230_, 1, v_x_216_);
v___x_225_ = v_reuseFailAlloc_230_;
goto v_reusejp_224_;
}
v_reusejp_224_:
{
lean_object* v___x_226_; lean_object* v___x_227_; lean_object* v___x_228_; 
v___x_226_ = lean_unsigned_to_nat(0u);
v___x_227_ = l_Lean_instReprHtml_repr(v_head_219_, v___x_226_);
v___x_228_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_228_, 0, v___x_225_);
lean_ctor_set(v___x_228_, 1, v___x_227_);
v_x_217_ = v___x_228_;
v_x_218_ = v_tail_220_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_instReprHtml_repr_spec__1_spec__4_spec__7(lean_object* v_x_232_, lean_object* v_x_233_, lean_object* v_x_234_){
_start:
{
if (lean_obj_tag(v_x_234_) == 0)
{
lean_dec(v_x_232_);
return v_x_233_;
}
else
{
lean_object* v_head_235_; lean_object* v_tail_236_; lean_object* v___x_238_; uint8_t v_isShared_239_; uint8_t v_isSharedCheck_247_; 
v_head_235_ = lean_ctor_get(v_x_234_, 0);
v_tail_236_ = lean_ctor_get(v_x_234_, 1);
v_isSharedCheck_247_ = !lean_is_exclusive(v_x_234_);
if (v_isSharedCheck_247_ == 0)
{
v___x_238_ = v_x_234_;
v_isShared_239_ = v_isSharedCheck_247_;
goto v_resetjp_237_;
}
else
{
lean_inc(v_tail_236_);
lean_inc(v_head_235_);
lean_dec(v_x_234_);
v___x_238_ = lean_box(0);
v_isShared_239_ = v_isSharedCheck_247_;
goto v_resetjp_237_;
}
v_resetjp_237_:
{
lean_object* v___x_241_; 
lean_inc(v_x_232_);
if (v_isShared_239_ == 0)
{
lean_ctor_set_tag(v___x_238_, 5);
lean_ctor_set(v___x_238_, 1, v_x_232_);
lean_ctor_set(v___x_238_, 0, v_x_233_);
v___x_241_ = v___x_238_;
goto v_reusejp_240_;
}
else
{
lean_object* v_reuseFailAlloc_246_; 
v_reuseFailAlloc_246_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_246_, 0, v_x_233_);
lean_ctor_set(v_reuseFailAlloc_246_, 1, v_x_232_);
v___x_241_ = v_reuseFailAlloc_246_;
goto v_reusejp_240_;
}
v_reusejp_240_:
{
lean_object* v___x_242_; lean_object* v___x_243_; lean_object* v___x_244_; lean_object* v___x_245_; 
v___x_242_ = lean_unsigned_to_nat(0u);
v___x_243_ = l_Lean_instReprHtml_repr(v_head_235_, v___x_242_);
v___x_244_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_244_, 0, v___x_241_);
lean_ctor_set(v___x_244_, 1, v___x_243_);
v___x_245_ = l_List_foldl___at___00List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_instReprHtml_repr_spec__1_spec__4_spec__7_spec__10(v_x_232_, v___x_244_, v_tail_236_);
return v___x_245_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Lean_instReprHtml_repr_spec__1_spec__4(lean_object* v_x_248_, lean_object* v_x_249_){
_start:
{
if (lean_obj_tag(v_x_248_) == 0)
{
lean_object* v___x_250_; 
lean_dec(v_x_249_);
v___x_250_ = lean_box(0);
return v___x_250_;
}
else
{
lean_object* v_tail_251_; 
v_tail_251_ = lean_ctor_get(v_x_248_, 1);
if (lean_obj_tag(v_tail_251_) == 0)
{
lean_object* v_head_252_; lean_object* v___x_253_; 
lean_dec(v_x_249_);
v_head_252_ = lean_ctor_get(v_x_248_, 0);
lean_inc(v_head_252_);
lean_dec_ref_known(v_x_248_, 2);
v___x_253_ = l_Std_Format_joinSep___at___00Array_repr___at___00Lean_instReprHtml_repr_spec__1_spec__4___lam__0(v_head_252_);
return v___x_253_;
}
else
{
lean_object* v_head_254_; lean_object* v___x_255_; lean_object* v___x_256_; 
lean_inc(v_tail_251_);
v_head_254_ = lean_ctor_get(v_x_248_, 0);
lean_inc(v_head_254_);
lean_dec_ref_known(v_x_248_, 2);
v___x_255_ = l_Std_Format_joinSep___at___00Array_repr___at___00Lean_instReprHtml_repr_spec__1_spec__4___lam__0(v_head_254_);
v___x_256_ = l_List_foldl___at___00Std_Format_joinSep___at___00Array_repr___at___00Lean_instReprHtml_repr_spec__1_spec__4_spec__7(v_x_249_, v___x_255_, v_tail_251_);
return v___x_256_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_repr___at___00Lean_instReprHtml_repr_spec__1(lean_object* v_xs_257_){
_start:
{
lean_object* v___x_258_; lean_object* v___x_259_; uint8_t v___x_260_; 
v___x_258_ = lean_array_get_size(v_xs_257_);
v___x_259_ = lean_unsigned_to_nat(0u);
v___x_260_ = lean_nat_dec_eq(v___x_258_, v___x_259_);
if (v___x_260_ == 0)
{
lean_object* v___x_261_; lean_object* v___x_262_; lean_object* v___x_263_; lean_object* v___x_264_; lean_object* v___x_265_; lean_object* v___x_266_; lean_object* v___x_267_; lean_object* v___x_268_; lean_object* v___x_269_; lean_object* v___x_270_; 
v___x_261_ = lean_array_to_list(v_xs_257_);
v___x_262_ = ((lean_object*)(l_Prod_repr___at___00Array_repr___at___00Lean_instReprHtml_repr_spec__0_spec__0___redArg___closed__3));
v___x_263_ = l_Std_Format_joinSep___at___00Array_repr___at___00Lean_instReprHtml_repr_spec__1_spec__4(v___x_261_, v___x_262_);
v___x_264_ = lean_obj_once(&l_Array_repr___at___00Lean_instReprHtml_repr_spec__0___closed__3, &l_Array_repr___at___00Lean_instReprHtml_repr_spec__0___closed__3_once, _init_l_Array_repr___at___00Lean_instReprHtml_repr_spec__0___closed__3);
v___x_265_ = ((lean_object*)(l_Array_repr___at___00Lean_instReprHtml_repr_spec__0___closed__4));
v___x_266_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_266_, 0, v___x_265_);
lean_ctor_set(v___x_266_, 1, v___x_263_);
v___x_267_ = ((lean_object*)(l_Array_repr___at___00Lean_instReprHtml_repr_spec__0___closed__5));
v___x_268_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_268_, 0, v___x_266_);
lean_ctor_set(v___x_268_, 1, v___x_267_);
v___x_269_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_269_, 0, v___x_264_);
lean_ctor_set(v___x_269_, 1, v___x_268_);
v___x_270_ = l_Std_Format_fill(v___x_269_);
return v___x_270_;
}
else
{
lean_object* v___x_271_; 
lean_dec_ref(v_xs_257_);
v___x_271_ = ((lean_object*)(l_Array_repr___at___00Lean_instReprHtml_repr_spec__0___closed__7));
return v___x_271_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_instReprHtml_repr___usize(lean_object* v_x_272_, size_t v_prec_273_){
_start:
{
lean_object* v_prec_274_; 
v_prec_274_ = lean_usize_to_nat(v_prec_273_);
switch(lean_obj_tag(v_x_272_))
{
case 0:
{
lean_object* v_tag_275_; lean_object* v_attrs_276_; lean_object* v_children_277_; lean_object* v___y_279_; size_t v___x_296_; uint8_t v___x_297_; 
v_tag_275_ = lean_ctor_get(v_x_272_, 0);
lean_inc_ref(v_tag_275_);
v_attrs_276_ = lean_ctor_get(v_x_272_, 1);
lean_inc_ref(v_attrs_276_);
v_children_277_ = lean_ctor_get(v_x_272_, 2);
lean_inc_ref(v_children_277_);
lean_dec_ref_known(v_x_272_, 3);
v___x_296_ = ((size_t)1024ULL);
v___x_297_ = lean_usize_dec_le(v___x_296_, v_prec_273_);
if (v___x_297_ == 0)
{
lean_object* v___x_298_; 
v___x_298_ = lean_obj_once(&l_Lean_instReprHtml_repr___usize___closed__3, &l_Lean_instReprHtml_repr___usize___closed__3_once, _init_l_Lean_instReprHtml_repr___usize___closed__3);
v___y_279_ = v___x_298_;
goto v___jp_278_;
}
else
{
lean_object* v___x_299_; 
v___x_299_ = lean_obj_once(&l_Lean_instReprHtml_repr___usize___closed__4, &l_Lean_instReprHtml_repr___usize___closed__4_once, _init_l_Lean_instReprHtml_repr___usize___closed__4);
v___y_279_ = v___x_299_;
goto v___jp_278_;
}
v___jp_278_:
{
lean_object* v___x_280_; lean_object* v___x_281_; lean_object* v___x_282_; lean_object* v___x_283_; lean_object* v___x_284_; lean_object* v___x_285_; lean_object* v___x_286_; lean_object* v___x_287_; lean_object* v___x_288_; size_t v___x_289_; lean_object* v___x_290_; lean_object* v___x_291_; lean_object* v___x_292_; uint8_t v___x_293_; lean_object* v___x_294_; lean_object* v___x_295_; 
v___x_280_ = lean_box(1);
v___x_281_ = ((lean_object*)(l_Lean_instReprHtml_repr___usize___closed__2));
v___x_282_ = l_String_quote(v_tag_275_);
v___x_283_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_283_, 0, v___x_282_);
v___x_284_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_284_, 0, v___x_281_);
lean_ctor_set(v___x_284_, 1, v___x_283_);
v___x_285_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_285_, 0, v___x_284_);
lean_ctor_set(v___x_285_, 1, v___x_280_);
v___x_286_ = l_Array_repr___at___00Lean_instReprHtml_repr_spec__0(v_attrs_276_);
v___x_287_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_287_, 0, v___x_285_);
lean_ctor_set(v___x_287_, 1, v___x_286_);
v___x_288_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_288_, 0, v___x_287_);
lean_ctor_set(v___x_288_, 1, v___x_280_);
v___x_289_ = ((size_t)1024ULL);
v___x_290_ = l_Lean_instReprHtml_repr___usize(v_children_277_, v___x_289_);
v___x_291_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_291_, 0, v___x_288_);
lean_ctor_set(v___x_291_, 1, v___x_290_);
lean_inc(v___y_279_);
v___x_292_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_292_, 0, v___y_279_);
lean_ctor_set(v___x_292_, 1, v___x_291_);
v___x_293_ = 0;
v___x_294_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_294_, 0, v___x_292_);
lean_ctor_set_uint8(v___x_294_, sizeof(void*)*1, v___x_293_);
v___x_295_ = l_Repr_addAppParen(v___x_294_, v_prec_274_);
lean_dec(v_prec_274_);
return v___x_295_;
}
}
case 1:
{
lean_object* v_a_300_; lean_object* v___x_302_; uint8_t v_isShared_303_; uint8_t v_isSharedCheck_320_; 
v_a_300_ = lean_ctor_get(v_x_272_, 0);
v_isSharedCheck_320_ = !lean_is_exclusive(v_x_272_);
if (v_isSharedCheck_320_ == 0)
{
v___x_302_ = v_x_272_;
v_isShared_303_ = v_isSharedCheck_320_;
goto v_resetjp_301_;
}
else
{
lean_inc(v_a_300_);
lean_dec(v_x_272_);
v___x_302_ = lean_box(0);
v_isShared_303_ = v_isSharedCheck_320_;
goto v_resetjp_301_;
}
v_resetjp_301_:
{
lean_object* v___y_305_; size_t v___x_316_; uint8_t v___x_317_; 
v___x_316_ = ((size_t)1024ULL);
v___x_317_ = lean_usize_dec_le(v___x_316_, v_prec_273_);
if (v___x_317_ == 0)
{
lean_object* v___x_318_; 
v___x_318_ = lean_obj_once(&l_Lean_instReprHtml_repr___usize___closed__3, &l_Lean_instReprHtml_repr___usize___closed__3_once, _init_l_Lean_instReprHtml_repr___usize___closed__3);
v___y_305_ = v___x_318_;
goto v___jp_304_;
}
else
{
lean_object* v___x_319_; 
v___x_319_ = lean_obj_once(&l_Lean_instReprHtml_repr___usize___closed__4, &l_Lean_instReprHtml_repr___usize___closed__4_once, _init_l_Lean_instReprHtml_repr___usize___closed__4);
v___y_305_ = v___x_319_;
goto v___jp_304_;
}
v___jp_304_:
{
lean_object* v___x_306_; lean_object* v___x_307_; lean_object* v___x_309_; 
v___x_306_ = ((lean_object*)(l_Lean_instReprHtml_repr___usize___closed__7));
v___x_307_ = l_String_quote(v_a_300_);
if (v_isShared_303_ == 0)
{
lean_ctor_set_tag(v___x_302_, 3);
lean_ctor_set(v___x_302_, 0, v___x_307_);
v___x_309_ = v___x_302_;
goto v_reusejp_308_;
}
else
{
lean_object* v_reuseFailAlloc_315_; 
v_reuseFailAlloc_315_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_315_, 0, v___x_307_);
v___x_309_ = v_reuseFailAlloc_315_;
goto v_reusejp_308_;
}
v_reusejp_308_:
{
lean_object* v___x_310_; lean_object* v___x_311_; uint8_t v___x_312_; lean_object* v___x_313_; lean_object* v___x_314_; 
v___x_310_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_310_, 0, v___x_306_);
lean_ctor_set(v___x_310_, 1, v___x_309_);
lean_inc(v___y_305_);
v___x_311_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_311_, 0, v___y_305_);
lean_ctor_set(v___x_311_, 1, v___x_310_);
v___x_312_ = 0;
v___x_313_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_313_, 0, v___x_311_);
lean_ctor_set_uint8(v___x_313_, sizeof(void*)*1, v___x_312_);
v___x_314_ = l_Repr_addAppParen(v___x_313_, v_prec_274_);
lean_dec(v_prec_274_);
return v___x_314_;
}
}
}
}
case 2:
{
lean_object* v_a_321_; lean_object* v___x_323_; uint8_t v_isShared_324_; uint8_t v_isSharedCheck_341_; 
v_a_321_ = lean_ctor_get(v_x_272_, 0);
v_isSharedCheck_341_ = !lean_is_exclusive(v_x_272_);
if (v_isSharedCheck_341_ == 0)
{
v___x_323_ = v_x_272_;
v_isShared_324_ = v_isSharedCheck_341_;
goto v_resetjp_322_;
}
else
{
lean_inc(v_a_321_);
lean_dec(v_x_272_);
v___x_323_ = lean_box(0);
v_isShared_324_ = v_isSharedCheck_341_;
goto v_resetjp_322_;
}
v_resetjp_322_:
{
lean_object* v___y_326_; size_t v___x_337_; uint8_t v___x_338_; 
v___x_337_ = ((size_t)1024ULL);
v___x_338_ = lean_usize_dec_le(v___x_337_, v_prec_273_);
if (v___x_338_ == 0)
{
lean_object* v___x_339_; 
v___x_339_ = lean_obj_once(&l_Lean_instReprHtml_repr___usize___closed__3, &l_Lean_instReprHtml_repr___usize___closed__3_once, _init_l_Lean_instReprHtml_repr___usize___closed__3);
v___y_326_ = v___x_339_;
goto v___jp_325_;
}
else
{
lean_object* v___x_340_; 
v___x_340_ = lean_obj_once(&l_Lean_instReprHtml_repr___usize___closed__4, &l_Lean_instReprHtml_repr___usize___closed__4_once, _init_l_Lean_instReprHtml_repr___usize___closed__4);
v___y_326_ = v___x_340_;
goto v___jp_325_;
}
v___jp_325_:
{
lean_object* v___x_327_; lean_object* v___x_328_; lean_object* v___x_330_; 
v___x_327_ = ((lean_object*)(l_Lean_instReprHtml_repr___usize___closed__10));
v___x_328_ = l_String_quote(v_a_321_);
if (v_isShared_324_ == 0)
{
lean_ctor_set_tag(v___x_323_, 3);
lean_ctor_set(v___x_323_, 0, v___x_328_);
v___x_330_ = v___x_323_;
goto v_reusejp_329_;
}
else
{
lean_object* v_reuseFailAlloc_336_; 
v_reuseFailAlloc_336_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_336_, 0, v___x_328_);
v___x_330_ = v_reuseFailAlloc_336_;
goto v_reusejp_329_;
}
v_reusejp_329_:
{
lean_object* v___x_331_; lean_object* v___x_332_; uint8_t v___x_333_; lean_object* v___x_334_; lean_object* v___x_335_; 
v___x_331_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_331_, 0, v___x_327_);
lean_ctor_set(v___x_331_, 1, v___x_330_);
lean_inc(v___y_326_);
v___x_332_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_332_, 0, v___y_326_);
lean_ctor_set(v___x_332_, 1, v___x_331_);
v___x_333_ = 0;
v___x_334_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_334_, 0, v___x_332_);
lean_ctor_set_uint8(v___x_334_, sizeof(void*)*1, v___x_333_);
v___x_335_ = l_Repr_addAppParen(v___x_334_, v_prec_274_);
lean_dec(v_prec_274_);
return v___x_335_;
}
}
}
}
default: 
{
lean_object* v_a_342_; lean_object* v___y_344_; size_t v___x_352_; uint8_t v___x_353_; 
v_a_342_ = lean_ctor_get(v_x_272_, 0);
lean_inc_ref(v_a_342_);
lean_dec_ref_known(v_x_272_, 1);
v___x_352_ = ((size_t)1024ULL);
v___x_353_ = lean_usize_dec_le(v___x_352_, v_prec_273_);
if (v___x_353_ == 0)
{
lean_object* v___x_354_; 
v___x_354_ = lean_obj_once(&l_Lean_instReprHtml_repr___usize___closed__3, &l_Lean_instReprHtml_repr___usize___closed__3_once, _init_l_Lean_instReprHtml_repr___usize___closed__3);
v___y_344_ = v___x_354_;
goto v___jp_343_;
}
else
{
lean_object* v___x_355_; 
v___x_355_ = lean_obj_once(&l_Lean_instReprHtml_repr___usize___closed__4, &l_Lean_instReprHtml_repr___usize___closed__4_once, _init_l_Lean_instReprHtml_repr___usize___closed__4);
v___y_344_ = v___x_355_;
goto v___jp_343_;
}
v___jp_343_:
{
lean_object* v___x_345_; lean_object* v___x_346_; lean_object* v___x_347_; lean_object* v___x_348_; uint8_t v___x_349_; lean_object* v___x_350_; lean_object* v___x_351_; 
v___x_345_ = ((lean_object*)(l_Lean_instReprHtml_repr___usize___closed__13));
v___x_346_ = l_Array_repr___at___00Lean_instReprHtml_repr_spec__1(v_a_342_);
v___x_347_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_347_, 0, v___x_345_);
lean_ctor_set(v___x_347_, 1, v___x_346_);
lean_inc(v___y_344_);
v___x_348_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_348_, 0, v___y_344_);
lean_ctor_set(v___x_348_, 1, v___x_347_);
v___x_349_ = 0;
v___x_350_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_350_, 0, v___x_348_);
lean_ctor_set_uint8(v___x_350_, sizeof(void*)*1, v___x_349_);
v___x_351_ = l_Repr_addAppParen(v___x_350_, v_prec_274_);
lean_dec(v_prec_274_);
return v___x_351_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instReprHtml_repr(lean_object* v_x_356_, lean_object* v_prec_357_){
_start:
{
uint8_t v___x_358_; 
v___x_358_ = lean_is_scalar(v_prec_357_);
if (v___x_358_ == 0)
{
switch(lean_obj_tag(v_x_356_))
{
case 0:
{
lean_object* v_tag_359_; lean_object* v_attrs_360_; lean_object* v_children_361_; lean_object* v___x_362_; lean_object* v___y_364_; uint8_t v___x_380_; 
v_tag_359_ = lean_ctor_get(v_x_356_, 0);
lean_inc_ref(v_tag_359_);
v_attrs_360_ = lean_ctor_get(v_x_356_, 1);
lean_inc_ref(v_attrs_360_);
v_children_361_ = lean_ctor_get(v_x_356_, 2);
lean_inc_ref(v_children_361_);
lean_dec_ref_known(v_x_356_, 3);
v___x_362_ = lean_unsigned_to_nat(1024u);
v___x_380_ = lean_nat_dec_le(v___x_362_, v_prec_357_);
if (v___x_380_ == 0)
{
lean_object* v___x_381_; 
v___x_381_ = lean_obj_once(&l_Lean_instReprHtml_repr___usize___closed__3, &l_Lean_instReprHtml_repr___usize___closed__3_once, _init_l_Lean_instReprHtml_repr___usize___closed__3);
v___y_364_ = v___x_381_;
goto v___jp_363_;
}
else
{
lean_object* v___x_382_; 
v___x_382_ = lean_obj_once(&l_Lean_instReprHtml_repr___usize___closed__4, &l_Lean_instReprHtml_repr___usize___closed__4_once, _init_l_Lean_instReprHtml_repr___usize___closed__4);
v___y_364_ = v___x_382_;
goto v___jp_363_;
}
v___jp_363_:
{
lean_object* v___x_365_; lean_object* v___x_366_; lean_object* v___x_367_; lean_object* v___x_368_; lean_object* v___x_369_; lean_object* v___x_370_; lean_object* v___x_371_; lean_object* v___x_372_; lean_object* v___x_373_; lean_object* v___x_374_; lean_object* v___x_375_; lean_object* v___x_376_; uint8_t v___x_377_; lean_object* v___x_378_; lean_object* v___x_379_; 
v___x_365_ = lean_box(1);
v___x_366_ = ((lean_object*)(l_Lean_instReprHtml_repr___usize___closed__2));
v___x_367_ = l_String_quote(v_tag_359_);
v___x_368_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_368_, 0, v___x_367_);
v___x_369_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_369_, 0, v___x_366_);
lean_ctor_set(v___x_369_, 1, v___x_368_);
v___x_370_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_370_, 0, v___x_369_);
lean_ctor_set(v___x_370_, 1, v___x_365_);
v___x_371_ = l_Array_repr___at___00Lean_instReprHtml_repr_spec__0(v_attrs_360_);
v___x_372_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_372_, 0, v___x_370_);
lean_ctor_set(v___x_372_, 1, v___x_371_);
v___x_373_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_373_, 0, v___x_372_);
lean_ctor_set(v___x_373_, 1, v___x_365_);
v___x_374_ = l_Lean_instReprHtml_repr(v_children_361_, v___x_362_);
v___x_375_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_375_, 0, v___x_373_);
lean_ctor_set(v___x_375_, 1, v___x_374_);
lean_inc(v___y_364_);
v___x_376_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_376_, 0, v___y_364_);
lean_ctor_set(v___x_376_, 1, v___x_375_);
v___x_377_ = 0;
v___x_378_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_378_, 0, v___x_376_);
lean_ctor_set_uint8(v___x_378_, sizeof(void*)*1, v___x_377_);
v___x_379_ = l_Repr_addAppParen(v___x_378_, v_prec_357_);
return v___x_379_;
}
}
case 1:
{
lean_object* v_a_383_; lean_object* v___x_385_; uint8_t v_isShared_386_; uint8_t v_isSharedCheck_403_; 
v_a_383_ = lean_ctor_get(v_x_356_, 0);
v_isSharedCheck_403_ = !lean_is_exclusive(v_x_356_);
if (v_isSharedCheck_403_ == 0)
{
v___x_385_ = v_x_356_;
v_isShared_386_ = v_isSharedCheck_403_;
goto v_resetjp_384_;
}
else
{
lean_inc(v_a_383_);
lean_dec(v_x_356_);
v___x_385_ = lean_box(0);
v_isShared_386_ = v_isSharedCheck_403_;
goto v_resetjp_384_;
}
v_resetjp_384_:
{
lean_object* v___y_388_; lean_object* v___x_399_; uint8_t v___x_400_; 
v___x_399_ = lean_unsigned_to_nat(1024u);
v___x_400_ = lean_nat_dec_le(v___x_399_, v_prec_357_);
if (v___x_400_ == 0)
{
lean_object* v___x_401_; 
v___x_401_ = lean_obj_once(&l_Lean_instReprHtml_repr___usize___closed__3, &l_Lean_instReprHtml_repr___usize___closed__3_once, _init_l_Lean_instReprHtml_repr___usize___closed__3);
v___y_388_ = v___x_401_;
goto v___jp_387_;
}
else
{
lean_object* v___x_402_; 
v___x_402_ = lean_obj_once(&l_Lean_instReprHtml_repr___usize___closed__4, &l_Lean_instReprHtml_repr___usize___closed__4_once, _init_l_Lean_instReprHtml_repr___usize___closed__4);
v___y_388_ = v___x_402_;
goto v___jp_387_;
}
v___jp_387_:
{
lean_object* v___x_389_; lean_object* v___x_390_; lean_object* v___x_392_; 
v___x_389_ = ((lean_object*)(l_Lean_instReprHtml_repr___usize___closed__7));
v___x_390_ = l_String_quote(v_a_383_);
if (v_isShared_386_ == 0)
{
lean_ctor_set_tag(v___x_385_, 3);
lean_ctor_set(v___x_385_, 0, v___x_390_);
v___x_392_ = v___x_385_;
goto v_reusejp_391_;
}
else
{
lean_object* v_reuseFailAlloc_398_; 
v_reuseFailAlloc_398_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_398_, 0, v___x_390_);
v___x_392_ = v_reuseFailAlloc_398_;
goto v_reusejp_391_;
}
v_reusejp_391_:
{
lean_object* v___x_393_; lean_object* v___x_394_; uint8_t v___x_395_; lean_object* v___x_396_; lean_object* v___x_397_; 
v___x_393_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_393_, 0, v___x_389_);
lean_ctor_set(v___x_393_, 1, v___x_392_);
lean_inc(v___y_388_);
v___x_394_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_394_, 0, v___y_388_);
lean_ctor_set(v___x_394_, 1, v___x_393_);
v___x_395_ = 0;
v___x_396_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_396_, 0, v___x_394_);
lean_ctor_set_uint8(v___x_396_, sizeof(void*)*1, v___x_395_);
v___x_397_ = l_Repr_addAppParen(v___x_396_, v_prec_357_);
return v___x_397_;
}
}
}
}
case 2:
{
lean_object* v_a_404_; lean_object* v___x_406_; uint8_t v_isShared_407_; uint8_t v_isSharedCheck_424_; 
v_a_404_ = lean_ctor_get(v_x_356_, 0);
v_isSharedCheck_424_ = !lean_is_exclusive(v_x_356_);
if (v_isSharedCheck_424_ == 0)
{
v___x_406_ = v_x_356_;
v_isShared_407_ = v_isSharedCheck_424_;
goto v_resetjp_405_;
}
else
{
lean_inc(v_a_404_);
lean_dec(v_x_356_);
v___x_406_ = lean_box(0);
v_isShared_407_ = v_isSharedCheck_424_;
goto v_resetjp_405_;
}
v_resetjp_405_:
{
lean_object* v___y_409_; lean_object* v___x_420_; uint8_t v___x_421_; 
v___x_420_ = lean_unsigned_to_nat(1024u);
v___x_421_ = lean_nat_dec_le(v___x_420_, v_prec_357_);
if (v___x_421_ == 0)
{
lean_object* v___x_422_; 
v___x_422_ = lean_obj_once(&l_Lean_instReprHtml_repr___usize___closed__3, &l_Lean_instReprHtml_repr___usize___closed__3_once, _init_l_Lean_instReprHtml_repr___usize___closed__3);
v___y_409_ = v___x_422_;
goto v___jp_408_;
}
else
{
lean_object* v___x_423_; 
v___x_423_ = lean_obj_once(&l_Lean_instReprHtml_repr___usize___closed__4, &l_Lean_instReprHtml_repr___usize___closed__4_once, _init_l_Lean_instReprHtml_repr___usize___closed__4);
v___y_409_ = v___x_423_;
goto v___jp_408_;
}
v___jp_408_:
{
lean_object* v___x_410_; lean_object* v___x_411_; lean_object* v___x_413_; 
v___x_410_ = ((lean_object*)(l_Lean_instReprHtml_repr___usize___closed__10));
v___x_411_ = l_String_quote(v_a_404_);
if (v_isShared_407_ == 0)
{
lean_ctor_set_tag(v___x_406_, 3);
lean_ctor_set(v___x_406_, 0, v___x_411_);
v___x_413_ = v___x_406_;
goto v_reusejp_412_;
}
else
{
lean_object* v_reuseFailAlloc_419_; 
v_reuseFailAlloc_419_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_419_, 0, v___x_411_);
v___x_413_ = v_reuseFailAlloc_419_;
goto v_reusejp_412_;
}
v_reusejp_412_:
{
lean_object* v___x_414_; lean_object* v___x_415_; uint8_t v___x_416_; lean_object* v___x_417_; lean_object* v___x_418_; 
v___x_414_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_414_, 0, v___x_410_);
lean_ctor_set(v___x_414_, 1, v___x_413_);
lean_inc(v___y_409_);
v___x_415_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_415_, 0, v___y_409_);
lean_ctor_set(v___x_415_, 1, v___x_414_);
v___x_416_ = 0;
v___x_417_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_417_, 0, v___x_415_);
lean_ctor_set_uint8(v___x_417_, sizeof(void*)*1, v___x_416_);
v___x_418_ = l_Repr_addAppParen(v___x_417_, v_prec_357_);
return v___x_418_;
}
}
}
}
default: 
{
lean_object* v_a_425_; lean_object* v___y_427_; lean_object* v___x_435_; uint8_t v___x_436_; 
v_a_425_ = lean_ctor_get(v_x_356_, 0);
lean_inc_ref(v_a_425_);
lean_dec_ref_known(v_x_356_, 1);
v___x_435_ = lean_unsigned_to_nat(1024u);
v___x_436_ = lean_nat_dec_le(v___x_435_, v_prec_357_);
if (v___x_436_ == 0)
{
lean_object* v___x_437_; 
v___x_437_ = lean_obj_once(&l_Lean_instReprHtml_repr___usize___closed__3, &l_Lean_instReprHtml_repr___usize___closed__3_once, _init_l_Lean_instReprHtml_repr___usize___closed__3);
v___y_427_ = v___x_437_;
goto v___jp_426_;
}
else
{
lean_object* v___x_438_; 
v___x_438_ = lean_obj_once(&l_Lean_instReprHtml_repr___usize___closed__4, &l_Lean_instReprHtml_repr___usize___closed__4_once, _init_l_Lean_instReprHtml_repr___usize___closed__4);
v___y_427_ = v___x_438_;
goto v___jp_426_;
}
v___jp_426_:
{
lean_object* v___x_428_; lean_object* v___x_429_; lean_object* v___x_430_; lean_object* v___x_431_; uint8_t v___x_432_; lean_object* v___x_433_; lean_object* v___x_434_; 
v___x_428_ = ((lean_object*)(l_Lean_instReprHtml_repr___usize___closed__13));
v___x_429_ = l_Array_repr___at___00Lean_instReprHtml_repr_spec__1(v_a_425_);
v___x_430_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_430_, 0, v___x_428_);
lean_ctor_set(v___x_430_, 1, v___x_429_);
lean_inc(v___y_427_);
v___x_431_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_431_, 0, v___y_427_);
lean_ctor_set(v___x_431_, 1, v___x_430_);
v___x_432_ = 0;
v___x_433_ = lean_alloc_ctor(6, 1, 1);
lean_ctor_set(v___x_433_, 0, v___x_431_);
lean_ctor_set_uint8(v___x_433_, sizeof(void*)*1, v___x_432_);
v___x_434_ = l_Repr_addAppParen(v___x_433_, v_prec_357_);
return v___x_434_;
}
}
}
}
else
{
size_t v___x_439_; lean_object* v___x_440_; 
v___x_439_ = lean_usize_of_nat(v_prec_357_);
v___x_440_ = l_Lean_instReprHtml_repr___usize(v_x_356_, v___x_439_);
return v___x_440_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Format_joinSep___at___00Array_repr___at___00Lean_instReprHtml_repr_spec__1_spec__4___lam__0(lean_object* v___y_441_){
_start:
{
lean_object* v___x_442_; lean_object* v___x_443_; 
v___x_442_ = lean_unsigned_to_nat(0u);
v___x_443_ = l_Lean_instReprHtml_repr(v___y_441_, v___x_442_);
return v___x_443_;
}
}
LEAN_EXPORT lean_object* l_Lean_instReprHtml_repr___usize___boxed(lean_object* v_x_444_, lean_object* v_prec_445_){
_start:
{
size_t v_prec_1571__boxed_446_; lean_object* v_res_447_; 
v_prec_1571__boxed_446_ = lean_unbox_usize(v_prec_445_);
lean_dec(v_prec_445_);
v_res_447_ = l_Lean_instReprHtml_repr___usize(v_x_444_, v_prec_1571__boxed_446_);
return v_res_447_;
}
}
LEAN_EXPORT lean_object* l_Lean_instReprHtml_repr___boxed(lean_object* v_x_448_, lean_object* v_prec_449_){
_start:
{
lean_object* v_res_450_; 
v_res_450_ = l_Lean_instReprHtml_repr(v_x_448_, v_prec_449_);
lean_dec(v_prec_449_);
return v_res_450_;
}
}
LEAN_EXPORT lean_object* l_Nat_cast___at___00Array_repr___at___00Lean_instReprHtml_repr_spec__0_spec__2(lean_object* v_a_451_){
_start:
{
lean_object* v___x_452_; 
v___x_452_ = lean_nat_to_int(v_a_451_);
return v___x_452_;
}
}
LEAN_EXPORT lean_object* l_Prod_repr___at___00Array_repr___at___00Lean_instReprHtml_repr_spec__0_spec__0(lean_object* v_x_453_, lean_object* v_x_454_){
_start:
{
lean_object* v___x_455_; 
v___x_455_ = l_Prod_repr___at___00Array_repr___at___00Lean_instReprHtml_repr_spec__0_spec__0___redArg(v_x_453_);
return v___x_455_;
}
}
LEAN_EXPORT lean_object* l_Prod_repr___at___00Array_repr___at___00Lean_instReprHtml_repr_spec__0_spec__0___boxed(lean_object* v_x_456_, lean_object* v_x_457_){
_start:
{
lean_object* v_res_458_; 
v_res_458_ = l_Prod_repr___at___00Array_repr___at___00Lean_instReprHtml_repr_spec__0_spec__0(v_x_456_, v_x_457_);
lean_dec(v_x_457_);
return v_res_458_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_instBEqHtml_beq_spec__0___redArg(lean_object* v_xs_466_, lean_object* v_ys_467_, lean_object* v_x_468_){
_start:
{
lean_object* v_zero_469_; uint8_t v_isZero_470_; 
v_zero_469_ = lean_unsigned_to_nat(0u);
v_isZero_470_ = lean_nat_dec_eq(v_x_468_, v_zero_469_);
if (v_isZero_470_ == 1)
{
lean_dec(v_x_468_);
return v_isZero_470_;
}
else
{
lean_object* v_one_471_; lean_object* v_n_472_; lean_object* v___x_473_; lean_object* v_fst_474_; lean_object* v_snd_475_; lean_object* v___x_476_; lean_object* v_fst_477_; lean_object* v_snd_478_; uint8_t v___x_479_; 
v_one_471_ = lean_unsigned_to_nat(1u);
v_n_472_ = lean_nat_sub(v_x_468_, v_one_471_);
lean_dec(v_x_468_);
v___x_473_ = lean_array_fget_borrowed(v_xs_466_, v_n_472_);
v_fst_474_ = lean_ctor_get(v___x_473_, 0);
v_snd_475_ = lean_ctor_get(v___x_473_, 1);
v___x_476_ = lean_array_fget_borrowed(v_ys_467_, v_n_472_);
v_fst_477_ = lean_ctor_get(v___x_476_, 0);
v_snd_478_ = lean_ctor_get(v___x_476_, 1);
v___x_479_ = lean_string_dec_eq(v_fst_474_, v_fst_477_);
if (v___x_479_ == 0)
{
lean_dec(v_n_472_);
return v___x_479_;
}
else
{
uint8_t v___x_480_; 
v___x_480_ = lean_string_dec_eq(v_snd_475_, v_snd_478_);
if (v___x_480_ == 0)
{
lean_dec(v_n_472_);
return v___x_480_;
}
else
{
v_x_468_ = v_n_472_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_instBEqHtml_beq_spec__0___redArg___boxed(lean_object* v_xs_482_, lean_object* v_ys_483_, lean_object* v_x_484_){
_start:
{
uint8_t v_res_485_; lean_object* v_r_486_; 
v_res_485_ = l_Array_isEqvAux___at___00Lean_instBEqHtml_beq_spec__0___redArg(v_xs_482_, v_ys_483_, v_x_484_);
lean_dec_ref(v_ys_483_);
lean_dec_ref(v_xs_482_);
v_r_486_ = lean_box(v_res_485_);
return v_r_486_;
}
}
LEAN_EXPORT uint8_t l_Lean_instBEqHtml_beq(lean_object* v_x_487_, lean_object* v_x_488_){
_start:
{
switch(lean_obj_tag(v_x_487_))
{
case 0:
{
if (lean_obj_tag(v_x_488_) == 0)
{
lean_object* v_tag_489_; lean_object* v_attrs_490_; lean_object* v_children_491_; lean_object* v_tag_492_; lean_object* v_attrs_493_; lean_object* v_children_494_; uint8_t v___x_495_; 
v_tag_489_ = lean_ctor_get(v_x_487_, 0);
v_attrs_490_ = lean_ctor_get(v_x_487_, 1);
v_children_491_ = lean_ctor_get(v_x_487_, 2);
v_tag_492_ = lean_ctor_get(v_x_488_, 0);
v_attrs_493_ = lean_ctor_get(v_x_488_, 1);
v_children_494_ = lean_ctor_get(v_x_488_, 2);
v___x_495_ = lean_string_dec_eq(v_tag_489_, v_tag_492_);
if (v___x_495_ == 0)
{
return v___x_495_;
}
else
{
lean_object* v___x_496_; lean_object* v___x_497_; uint8_t v___x_498_; 
v___x_496_ = lean_array_get_size(v_attrs_490_);
v___x_497_ = lean_array_get_size(v_attrs_493_);
v___x_498_ = lean_nat_dec_eq(v___x_496_, v___x_497_);
if (v___x_498_ == 0)
{
return v___x_498_;
}
else
{
uint8_t v___x_499_; 
v___x_499_ = l_Array_isEqvAux___at___00Lean_instBEqHtml_beq_spec__0___redArg(v_attrs_490_, v_attrs_493_, v___x_496_);
if (v___x_499_ == 0)
{
return v___x_499_;
}
else
{
v_x_487_ = v_children_491_;
v_x_488_ = v_children_494_;
goto _start;
}
}
}
}
else
{
uint8_t v___x_501_; 
v___x_501_ = 0;
return v___x_501_;
}
}
case 1:
{
if (lean_obj_tag(v_x_488_) == 1)
{
lean_object* v_a_502_; lean_object* v_a_503_; uint8_t v___x_504_; 
v_a_502_ = lean_ctor_get(v_x_487_, 0);
v_a_503_ = lean_ctor_get(v_x_488_, 0);
v___x_504_ = lean_string_dec_eq(v_a_502_, v_a_503_);
return v___x_504_;
}
else
{
uint8_t v___x_505_; 
v___x_505_ = 0;
return v___x_505_;
}
}
case 2:
{
if (lean_obj_tag(v_x_488_) == 2)
{
lean_object* v_a_506_; lean_object* v_a_507_; uint8_t v___x_508_; 
v_a_506_ = lean_ctor_get(v_x_487_, 0);
v_a_507_ = lean_ctor_get(v_x_488_, 0);
v___x_508_ = lean_string_dec_eq(v_a_506_, v_a_507_);
return v___x_508_;
}
else
{
uint8_t v___x_509_; 
v___x_509_ = 0;
return v___x_509_;
}
}
default: 
{
if (lean_obj_tag(v_x_488_) == 3)
{
lean_object* v_a_510_; lean_object* v_a_511_; lean_object* v___x_512_; lean_object* v___x_513_; uint8_t v___x_514_; 
v_a_510_ = lean_ctor_get(v_x_487_, 0);
v_a_511_ = lean_ctor_get(v_x_488_, 0);
v___x_512_ = lean_array_get_size(v_a_510_);
v___x_513_ = lean_array_get_size(v_a_511_);
v___x_514_ = lean_nat_dec_eq(v___x_512_, v___x_513_);
if (v___x_514_ == 0)
{
return v___x_514_;
}
else
{
uint8_t v___x_515_; 
v___x_515_ = l_Array_isEqvAux___at___00Lean_instBEqHtml_beq_spec__1___redArg(v_a_510_, v_a_511_, v___x_512_);
return v___x_515_;
}
}
else
{
uint8_t v___x_516_; 
v___x_516_ = 0;
return v___x_516_;
}
}
}
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_instBEqHtml_beq_spec__1___redArg(lean_object* v_xs_517_, lean_object* v_ys_518_, lean_object* v_x_519_){
_start:
{
lean_object* v_zero_520_; uint8_t v_isZero_521_; 
v_zero_520_ = lean_unsigned_to_nat(0u);
v_isZero_521_ = lean_nat_dec_eq(v_x_519_, v_zero_520_);
if (v_isZero_521_ == 1)
{
lean_dec(v_x_519_);
return v_isZero_521_;
}
else
{
lean_object* v_one_522_; lean_object* v_n_523_; lean_object* v___x_524_; lean_object* v___x_525_; uint8_t v___x_526_; 
v_one_522_ = lean_unsigned_to_nat(1u);
v_n_523_ = lean_nat_sub(v_x_519_, v_one_522_);
lean_dec(v_x_519_);
v___x_524_ = lean_array_fget_borrowed(v_xs_517_, v_n_523_);
v___x_525_ = lean_array_fget_borrowed(v_ys_518_, v_n_523_);
v___x_526_ = l_Lean_instBEqHtml_beq(v___x_524_, v___x_525_);
if (v___x_526_ == 0)
{
lean_dec(v_n_523_);
return v___x_526_;
}
else
{
v_x_519_ = v_n_523_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_instBEqHtml_beq_spec__1___redArg___boxed(lean_object* v_xs_528_, lean_object* v_ys_529_, lean_object* v_x_530_){
_start:
{
uint8_t v_res_531_; lean_object* v_r_532_; 
v_res_531_ = l_Array_isEqvAux___at___00Lean_instBEqHtml_beq_spec__1___redArg(v_xs_528_, v_ys_529_, v_x_530_);
lean_dec_ref(v_ys_529_);
lean_dec_ref(v_xs_528_);
v_r_532_ = lean_box(v_res_531_);
return v_r_532_;
}
}
LEAN_EXPORT lean_object* l_Lean_instBEqHtml_beq___boxed(lean_object* v_x_533_, lean_object* v_x_534_){
_start:
{
uint8_t v_res_535_; lean_object* v_r_536_; 
v_res_535_ = l_Lean_instBEqHtml_beq(v_x_533_, v_x_534_);
lean_dec_ref(v_x_534_);
lean_dec_ref(v_x_533_);
v_r_536_ = lean_box(v_res_535_);
return v_r_536_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_instBEqHtml_beq_spec__0(lean_object* v_xs_537_, lean_object* v_ys_538_, lean_object* v_hsz_539_, lean_object* v_x_540_, lean_object* v_x_541_){
_start:
{
uint8_t v___x_542_; 
v___x_542_ = l_Array_isEqvAux___at___00Lean_instBEqHtml_beq_spec__0___redArg(v_xs_537_, v_ys_538_, v_x_540_);
return v___x_542_;
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_instBEqHtml_beq_spec__0___boxed(lean_object* v_xs_543_, lean_object* v_ys_544_, lean_object* v_hsz_545_, lean_object* v_x_546_, lean_object* v_x_547_){
_start:
{
uint8_t v_res_548_; lean_object* v_r_549_; 
v_res_548_ = l_Array_isEqvAux___at___00Lean_instBEqHtml_beq_spec__0(v_xs_543_, v_ys_544_, v_hsz_545_, v_x_546_, v_x_547_);
lean_dec_ref(v_ys_544_);
lean_dec_ref(v_xs_543_);
v_r_549_ = lean_box(v_res_548_);
return v_r_549_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Lean_instBEqHtml_beq_spec__1(lean_object* v_xs_550_, lean_object* v_ys_551_, lean_object* v_hsz_552_, lean_object* v_x_553_, lean_object* v_x_554_){
_start:
{
uint8_t v___x_555_; 
v___x_555_ = l_Array_isEqvAux___at___00Lean_instBEqHtml_beq_spec__1___redArg(v_xs_550_, v_ys_551_, v_x_553_);
return v___x_555_;
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Lean_instBEqHtml_beq_spec__1___boxed(lean_object* v_xs_556_, lean_object* v_ys_557_, lean_object* v_hsz_558_, lean_object* v_x_559_, lean_object* v_x_560_){
_start:
{
uint8_t v_res_561_; lean_object* v_r_562_; 
v_res_561_ = l_Array_isEqvAux___at___00Lean_instBEqHtml_beq_spec__1(v_xs_556_, v_ys_557_, v_hsz_558_, v_x_559_, v_x_560_);
lean_dec_ref(v_ys_557_);
lean_dec_ref(v_xs_556_);
v_r_562_ = lean_box(v_res_561_);
return v_r_562_;
}
}
LEAN_EXPORT uint64_t l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_instHashableHtml_hash_spec__0(lean_object* v_as_565_, size_t v_i_566_, size_t v_stop_567_, uint64_t v_b_568_){
_start:
{
uint8_t v___x_569_; 
v___x_569_ = lean_usize_dec_eq(v_i_566_, v_stop_567_);
if (v___x_569_ == 0)
{
lean_object* v___x_570_; lean_object* v_fst_571_; lean_object* v_snd_572_; uint64_t v___x_573_; uint64_t v___x_574_; uint64_t v___x_575_; uint64_t v___x_576_; size_t v___x_577_; size_t v___x_578_; 
v___x_570_ = lean_array_uget_borrowed(v_as_565_, v_i_566_);
v_fst_571_ = lean_ctor_get(v___x_570_, 0);
v_snd_572_ = lean_ctor_get(v___x_570_, 1);
v___x_573_ = lean_string_hash(v_fst_571_);
v___x_574_ = lean_string_hash(v_snd_572_);
v___x_575_ = lean_uint64_mix_hash(v___x_573_, v___x_574_);
v___x_576_ = lean_uint64_mix_hash(v_b_568_, v___x_575_);
v___x_577_ = ((size_t)1ULL);
v___x_578_ = lean_usize_add(v_i_566_, v___x_577_);
v_i_566_ = v___x_578_;
v_b_568_ = v___x_576_;
goto _start;
}
else
{
return v_b_568_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_instHashableHtml_hash_spec__0___boxed(lean_object* v_as_580_, lean_object* v_i_581_, lean_object* v_stop_582_, lean_object* v_b_583_){
_start:
{
size_t v_i_boxed_584_; size_t v_stop_boxed_585_; uint64_t v_b_boxed_586_; uint64_t v_res_587_; lean_object* v_r_588_; 
v_i_boxed_584_ = lean_unbox_usize(v_i_581_);
lean_dec(v_i_581_);
v_stop_boxed_585_ = lean_unbox_usize(v_stop_582_);
lean_dec(v_stop_582_);
v_b_boxed_586_ = lean_unbox_uint64(v_b_583_);
lean_dec_ref(v_b_583_);
v_res_587_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_instHashableHtml_hash_spec__0(v_as_580_, v_i_boxed_584_, v_stop_boxed_585_, v_b_boxed_586_);
lean_dec_ref(v_as_580_);
v_r_588_ = lean_box_uint64(v_res_587_);
return v_r_588_;
}
}
LEAN_EXPORT uint64_t l_Lean_instHashableHtml_hash(lean_object* v_x_589_){
_start:
{
switch(lean_obj_tag(v_x_589_))
{
case 0:
{
lean_object* v_tag_590_; lean_object* v_attrs_591_; lean_object* v_children_592_; uint64_t v___x_593_; uint64_t v___x_594_; uint64_t v___x_595_; uint64_t v___y_597_; uint64_t v___x_601_; lean_object* v___x_602_; lean_object* v___x_603_; uint8_t v___x_604_; 
v_tag_590_ = lean_ctor_get(v_x_589_, 0);
v_attrs_591_ = lean_ctor_get(v_x_589_, 1);
v_children_592_ = lean_ctor_get(v_x_589_, 2);
v___x_593_ = 0ULL;
v___x_594_ = lean_string_hash(v_tag_590_);
v___x_595_ = lean_uint64_mix_hash(v___x_593_, v___x_594_);
v___x_601_ = 7ULL;
v___x_602_ = lean_unsigned_to_nat(0u);
v___x_603_ = lean_array_get_size(v_attrs_591_);
v___x_604_ = lean_nat_dec_lt(v___x_602_, v___x_603_);
if (v___x_604_ == 0)
{
v___y_597_ = v___x_601_;
goto v___jp_596_;
}
else
{
size_t v___x_605_; size_t v___x_606_; uint64_t v___x_607_; 
v___x_605_ = ((size_t)0ULL);
v___x_606_ = lean_usize_of_nat(v___x_603_);
v___x_607_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_instHashableHtml_hash_spec__0(v_attrs_591_, v___x_605_, v___x_606_, v___x_601_);
v___y_597_ = v___x_607_;
goto v___jp_596_;
}
v___jp_596_:
{
uint64_t v___x_598_; uint64_t v___x_599_; uint64_t v___x_600_; 
v___x_598_ = lean_uint64_mix_hash(v___x_595_, v___y_597_);
v___x_599_ = l_Lean_instHashableHtml_hash(v_children_592_);
v___x_600_ = lean_uint64_mix_hash(v___x_598_, v___x_599_);
return v___x_600_;
}
}
case 1:
{
lean_object* v_a_608_; uint64_t v___x_609_; uint64_t v___x_610_; uint64_t v___x_611_; 
v_a_608_ = lean_ctor_get(v_x_589_, 0);
v___x_609_ = 1ULL;
v___x_610_ = lean_string_hash(v_a_608_);
v___x_611_ = lean_uint64_mix_hash(v___x_609_, v___x_610_);
return v___x_611_;
}
case 2:
{
lean_object* v_a_612_; uint64_t v___x_613_; uint64_t v___x_614_; uint64_t v___x_615_; 
v_a_612_ = lean_ctor_get(v_x_589_, 0);
v___x_613_ = 2ULL;
v___x_614_ = lean_string_hash(v_a_612_);
v___x_615_ = lean_uint64_mix_hash(v___x_613_, v___x_614_);
return v___x_615_;
}
default: 
{
lean_object* v_a_616_; lean_object* v___x_617_; lean_object* v___x_618_; uint8_t v___x_619_; 
v_a_616_ = lean_ctor_get(v_x_589_, 0);
v___x_617_ = lean_unsigned_to_nat(0u);
v___x_618_ = lean_array_get_size(v_a_616_);
v___x_619_ = lean_nat_dec_lt(v___x_617_, v___x_618_);
if (v___x_619_ == 0)
{
uint64_t v___x_620_; 
v___x_620_ = 12882348691112465364ULL;
return v___x_620_;
}
else
{
uint64_t v___x_621_; uint64_t v___x_622_; size_t v___x_623_; size_t v___x_624_; uint64_t v___x_625_; uint64_t v___x_626_; 
v___x_621_ = 3ULL;
v___x_622_ = 7ULL;
v___x_623_ = ((size_t)0ULL);
v___x_624_ = lean_usize_of_nat(v___x_618_);
v___x_625_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_instHashableHtml_hash_spec__1(v_a_616_, v___x_623_, v___x_624_, v___x_622_);
v___x_626_ = lean_uint64_mix_hash(v___x_621_, v___x_625_);
return v___x_626_;
}
}
}
}
}
LEAN_EXPORT uint64_t l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_instHashableHtml_hash_spec__1(lean_object* v_as_627_, size_t v_i_628_, size_t v_stop_629_, uint64_t v_b_630_){
_start:
{
uint8_t v___x_631_; 
v___x_631_ = lean_usize_dec_eq(v_i_628_, v_stop_629_);
if (v___x_631_ == 0)
{
lean_object* v___x_632_; uint64_t v___x_633_; uint64_t v___x_634_; size_t v___x_635_; size_t v___x_636_; 
v___x_632_ = lean_array_uget_borrowed(v_as_627_, v_i_628_);
v___x_633_ = l_Lean_instHashableHtml_hash(v___x_632_);
v___x_634_ = lean_uint64_mix_hash(v_b_630_, v___x_633_);
v___x_635_ = ((size_t)1ULL);
v___x_636_ = lean_usize_add(v_i_628_, v___x_635_);
v_i_628_ = v___x_636_;
v_b_630_ = v___x_634_;
goto _start;
}
else
{
return v_b_630_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_instHashableHtml_hash_spec__1___boxed(lean_object* v_as_638_, lean_object* v_i_639_, lean_object* v_stop_640_, lean_object* v_b_641_){
_start:
{
size_t v_i_boxed_642_; size_t v_stop_boxed_643_; uint64_t v_b_boxed_644_; uint64_t v_res_645_; lean_object* v_r_646_; 
v_i_boxed_642_ = lean_unbox_usize(v_i_639_);
lean_dec(v_i_639_);
v_stop_boxed_643_ = lean_unbox_usize(v_stop_640_);
lean_dec(v_stop_640_);
v_b_boxed_644_ = lean_unbox_uint64(v_b_641_);
lean_dec_ref(v_b_641_);
v_res_645_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_instHashableHtml_hash_spec__1(v_as_638_, v_i_boxed_642_, v_stop_boxed_643_, v_b_boxed_644_);
lean_dec_ref(v_as_638_);
v_r_646_ = lean_box_uint64(v_res_645_);
return v_r_646_;
}
}
LEAN_EXPORT lean_object* l_Lean_instHashableHtml_hash___boxed(lean_object* v_x_647_){
_start:
{
uint64_t v_res_648_; lean_object* v_r_649_; 
v_res_648_ = l_Lean_instHashableHtml_hash(v_x_647_);
lean_dec_ref(v_x_647_);
v_r_649_ = lean_box_uint64(v_res_648_);
return v_r_649_;
}
}
static lean_object* _init_l___private_Lean_ToExpr_0__Lean_List_toExprAux___at___00Lean_instToExprHtml_toExpr_spec__0___closed__2(void){
_start:
{
lean_object* v___x_662_; lean_object* v___x_663_; lean_object* v_00_u03b1Type_664_; 
v___x_662_ = lean_box(0);
v___x_663_ = ((lean_object*)(l___private_Lean_ToExpr_0__Lean_List_toExprAux___at___00Lean_instToExprHtml_toExpr_spec__0___closed__1));
v_00_u03b1Type_664_ = l_Lean_mkConst(v___x_663_, v___x_662_);
return v_00_u03b1Type_664_;
}
}
static lean_object* _init_l___private_Lean_ToExpr_0__Lean_List_toExprAux___at___00Lean_instToExprHtml_toExpr_spec__0___closed__8(void){
_start:
{
lean_object* v___x_676_; lean_object* v___x_677_; lean_object* v___x_678_; 
v___x_676_ = ((lean_object*)(l___private_Lean_ToExpr_0__Lean_List_toExprAux___at___00Lean_instToExprHtml_toExpr_spec__0___closed__7));
v___x_677_ = ((lean_object*)(l___private_Lean_ToExpr_0__Lean_List_toExprAux___at___00Lean_instToExprHtml_toExpr_spec__0___closed__5));
v___x_678_ = l_Lean_mkConst(v___x_677_, v___x_676_);
return v___x_678_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ToExpr_0__Lean_List_toExprAux___at___00Lean_instToExprHtml_toExpr_spec__0(lean_object* v_nilFn_679_, lean_object* v_consFn_680_, lean_object* v_x_681_){
_start:
{
if (lean_obj_tag(v_x_681_) == 0)
{
lean_dec_ref(v_consFn_680_);
lean_inc_ref(v_nilFn_679_);
return v_nilFn_679_;
}
else
{
lean_object* v_head_682_; lean_object* v_tail_683_; lean_object* v_fst_684_; lean_object* v_snd_685_; lean_object* v_00_u03b1Type_686_; lean_object* v___x_687_; lean_object* v___x_688_; lean_object* v___x_689_; lean_object* v___x_690_; lean_object* v___x_691_; lean_object* v___x_692_; 
v_head_682_ = lean_ctor_get(v_x_681_, 0);
lean_inc(v_head_682_);
v_tail_683_ = lean_ctor_get(v_x_681_, 1);
lean_inc(v_tail_683_);
lean_dec_ref_known(v_x_681_, 2);
v_fst_684_ = lean_ctor_get(v_head_682_, 0);
lean_inc(v_fst_684_);
v_snd_685_ = lean_ctor_get(v_head_682_, 1);
lean_inc(v_snd_685_);
lean_dec(v_head_682_);
v_00_u03b1Type_686_ = lean_obj_once(&l___private_Lean_ToExpr_0__Lean_List_toExprAux___at___00Lean_instToExprHtml_toExpr_spec__0___closed__2, &l___private_Lean_ToExpr_0__Lean_List_toExprAux___at___00Lean_instToExprHtml_toExpr_spec__0___closed__2_once, _init_l___private_Lean_ToExpr_0__Lean_List_toExprAux___at___00Lean_instToExprHtml_toExpr_spec__0___closed__2);
v___x_687_ = lean_obj_once(&l___private_Lean_ToExpr_0__Lean_List_toExprAux___at___00Lean_instToExprHtml_toExpr_spec__0___closed__8, &l___private_Lean_ToExpr_0__Lean_List_toExprAux___at___00Lean_instToExprHtml_toExpr_spec__0___closed__8_once, _init_l___private_Lean_ToExpr_0__Lean_List_toExprAux___at___00Lean_instToExprHtml_toExpr_spec__0___closed__8);
v___x_688_ = l_Lean_mkStrLit(v_fst_684_);
v___x_689_ = l_Lean_mkStrLit(v_snd_685_);
v___x_690_ = l_Lean_mkApp4(v___x_687_, v_00_u03b1Type_686_, v_00_u03b1Type_686_, v___x_688_, v___x_689_);
lean_inc_ref(v_consFn_680_);
v___x_691_ = l___private_Lean_ToExpr_0__Lean_List_toExprAux___at___00Lean_instToExprHtml_toExpr_spec__0(v_nilFn_679_, v_consFn_680_, v_tail_683_);
v___x_692_ = l_Lean_mkAppB(v_consFn_680_, v___x_690_, v___x_691_);
return v___x_692_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ToExpr_0__Lean_List_toExprAux___at___00Lean_instToExprHtml_toExpr_spec__0___boxed(lean_object* v_nilFn_693_, lean_object* v_consFn_694_, lean_object* v_x_695_){
_start:
{
lean_object* v_res_696_; 
v_res_696_ = l___private_Lean_ToExpr_0__Lean_List_toExprAux___at___00Lean_instToExprHtml_toExpr_spec__0(v_nilFn_693_, v_consFn_694_, v_x_695_);
lean_dec_ref(v_nilFn_693_);
return v_res_696_;
}
}
static lean_object* _init_l_Lean_instToExprHtml_toExpr___closed__2(void){
_start:
{
lean_object* v___x_702_; lean_object* v___x_703_; lean_object* v___x_704_; 
v___x_702_ = lean_box(0);
v___x_703_ = ((lean_object*)(l_Lean_instToExprHtml_toExpr___closed__1));
v___x_704_ = l_Lean_Expr_const___override(v___x_703_, v___x_702_);
return v___x_704_;
}
}
static lean_object* _init_l_Lean_instToExprHtml_toExpr___closed__4(void){
_start:
{
lean_object* v___x_707_; lean_object* v___x_708_; lean_object* v___x_709_; 
v___x_707_ = ((lean_object*)(l___private_Lean_ToExpr_0__Lean_List_toExprAux___at___00Lean_instToExprHtml_toExpr_spec__0___closed__7));
v___x_708_ = ((lean_object*)(l_Lean_instToExprHtml_toExpr___closed__3));
v___x_709_ = l_Lean_mkConst(v___x_708_, v___x_707_);
return v___x_709_;
}
}
static lean_object* _init_l_Lean_instToExprHtml_toExpr___closed__5(void){
_start:
{
lean_object* v_00_u03b1Type_710_; lean_object* v___x_711_; lean_object* v_type_712_; 
v_00_u03b1Type_710_ = lean_obj_once(&l___private_Lean_ToExpr_0__Lean_List_toExprAux___at___00Lean_instToExprHtml_toExpr_spec__0___closed__2, &l___private_Lean_ToExpr_0__Lean_List_toExprAux___at___00Lean_instToExprHtml_toExpr_spec__0___closed__2_once, _init_l___private_Lean_ToExpr_0__Lean_List_toExprAux___at___00Lean_instToExprHtml_toExpr_spec__0___closed__2);
v___x_711_ = lean_obj_once(&l_Lean_instToExprHtml_toExpr___closed__4, &l_Lean_instToExprHtml_toExpr___closed__4_once, _init_l_Lean_instToExprHtml_toExpr___closed__4);
v_type_712_ = l_Lean_mkAppB(v___x_711_, v_00_u03b1Type_710_, v_00_u03b1Type_710_);
return v_type_712_;
}
}
static lean_object* _init_l_Lean_instToExprHtml_toExpr___closed__9(void){
_start:
{
lean_object* v___x_718_; lean_object* v___x_719_; lean_object* v___x_720_; 
v___x_718_ = ((lean_object*)(l___private_Lean_ToExpr_0__Lean_List_toExprAux___at___00Lean_instToExprHtml_toExpr_spec__0___closed__6));
v___x_719_ = ((lean_object*)(l_Lean_instToExprHtml_toExpr___closed__8));
v___x_720_ = l_Lean_mkConst(v___x_719_, v___x_718_);
return v___x_720_;
}
}
static lean_object* _init_l_Lean_instToExprHtml_toExpr___closed__12(void){
_start:
{
lean_object* v___x_725_; lean_object* v___x_726_; lean_object* v___x_727_; 
v___x_725_ = ((lean_object*)(l___private_Lean_ToExpr_0__Lean_List_toExprAux___at___00Lean_instToExprHtml_toExpr_spec__0___closed__6));
v___x_726_ = ((lean_object*)(l_Lean_instToExprHtml_toExpr___closed__11));
v___x_727_ = l_Lean_mkConst(v___x_726_, v___x_725_);
return v___x_727_;
}
}
static lean_object* _init_l_Lean_instToExprHtml_toExpr___closed__13(void){
_start:
{
lean_object* v_type_728_; lean_object* v___x_729_; lean_object* v_nil_730_; 
v_type_728_ = lean_obj_once(&l_Lean_instToExprHtml_toExpr___closed__5, &l_Lean_instToExprHtml_toExpr___closed__5_once, _init_l_Lean_instToExprHtml_toExpr___closed__5);
v___x_729_ = lean_obj_once(&l_Lean_instToExprHtml_toExpr___closed__12, &l_Lean_instToExprHtml_toExpr___closed__12_once, _init_l_Lean_instToExprHtml_toExpr___closed__12);
v_nil_730_ = l_Lean_Expr_app___override(v___x_729_, v_type_728_);
return v_nil_730_;
}
}
static lean_object* _init_l_Lean_instToExprHtml_toExpr___closed__16(void){
_start:
{
lean_object* v___x_735_; lean_object* v___x_736_; lean_object* v___x_737_; 
v___x_735_ = ((lean_object*)(l___private_Lean_ToExpr_0__Lean_List_toExprAux___at___00Lean_instToExprHtml_toExpr_spec__0___closed__6));
v___x_736_ = ((lean_object*)(l_Lean_instToExprHtml_toExpr___closed__15));
v___x_737_ = l_Lean_mkConst(v___x_736_, v___x_735_);
return v___x_737_;
}
}
static lean_object* _init_l_Lean_instToExprHtml_toExpr___closed__17(void){
_start:
{
lean_object* v_type_738_; lean_object* v___x_739_; lean_object* v_cons_740_; 
v_type_738_ = lean_obj_once(&l_Lean_instToExprHtml_toExpr___closed__5, &l_Lean_instToExprHtml_toExpr___closed__5_once, _init_l_Lean_instToExprHtml_toExpr___closed__5);
v___x_739_ = lean_obj_once(&l_Lean_instToExprHtml_toExpr___closed__16, &l_Lean_instToExprHtml_toExpr___closed__16_once, _init_l_Lean_instToExprHtml_toExpr___closed__16);
v_cons_740_ = l_Lean_Expr_app___override(v___x_739_, v_type_738_);
return v_cons_740_;
}
}
static lean_object* _init_l_Lean_instToExprHtml_toExpr___closed__20(void){
_start:
{
lean_object* v___x_746_; lean_object* v___x_747_; lean_object* v___x_748_; 
v___x_746_ = lean_box(0);
v___x_747_ = ((lean_object*)(l_Lean_instToExprHtml_toExpr___closed__19));
v___x_748_ = l_Lean_Expr_const___override(v___x_747_, v___x_746_);
return v___x_748_;
}
}
static lean_object* _init_l_Lean_instToExprHtml_toExpr___closed__23(void){
_start:
{
lean_object* v___x_754_; lean_object* v___x_755_; lean_object* v___x_756_; 
v___x_754_ = lean_box(0);
v___x_755_ = ((lean_object*)(l_Lean_instToExprHtml_toExpr___closed__22));
v___x_756_ = l_Lean_Expr_const___override(v___x_755_, v___x_754_);
return v___x_756_;
}
}
static lean_object* _init_l_Lean_instToExprHtml_toExpr___closed__24(void){
_start:
{
lean_object* v___x_757_; lean_object* v___x_758_; lean_object* v_type_759_; 
v___x_757_ = lean_box(0);
v___x_758_ = ((lean_object*)(l_Lean_instImpl___closed__2_00___x40_Lean_Data_Html_Basic_2686543190____hygCtx___hyg_148_));
v_type_759_ = l_Lean_Expr_const___override(v___x_758_, v___x_757_);
return v_type_759_;
}
}
static lean_object* _init_l_Lean_instToExprHtml_toExpr___closed__27(void){
_start:
{
lean_object* v___x_765_; lean_object* v___x_766_; lean_object* v___x_767_; 
v___x_765_ = lean_box(0);
v___x_766_ = ((lean_object*)(l_Lean_instToExprHtml_toExpr___closed__26));
v___x_767_ = l_Lean_Expr_const___override(v___x_766_, v___x_765_);
return v___x_767_;
}
}
static lean_object* _init_l_Lean_instToExprHtml_toExpr___closed__28(void){
_start:
{
lean_object* v_type_768_; lean_object* v___x_769_; lean_object* v_nil_770_; 
v_type_768_ = lean_obj_once(&l_Lean_instToExprHtml_toExpr___closed__24, &l_Lean_instToExprHtml_toExpr___closed__24_once, _init_l_Lean_instToExprHtml_toExpr___closed__24);
v___x_769_ = lean_obj_once(&l_Lean_instToExprHtml_toExpr___closed__12, &l_Lean_instToExprHtml_toExpr___closed__12_once, _init_l_Lean_instToExprHtml_toExpr___closed__12);
v_nil_770_ = l_Lean_Expr_app___override(v___x_769_, v_type_768_);
return v_nil_770_;
}
}
static lean_object* _init_l_Lean_instToExprHtml_toExpr___closed__29(void){
_start:
{
lean_object* v_type_771_; lean_object* v___x_772_; lean_object* v_cons_773_; 
v_type_771_ = lean_obj_once(&l_Lean_instToExprHtml_toExpr___closed__24, &l_Lean_instToExprHtml_toExpr___closed__24_once, _init_l_Lean_instToExprHtml_toExpr___closed__24);
v___x_772_ = lean_obj_once(&l_Lean_instToExprHtml_toExpr___closed__16, &l_Lean_instToExprHtml_toExpr___closed__16_once, _init_l_Lean_instToExprHtml_toExpr___closed__16);
v_cons_773_ = l_Lean_Expr_app___override(v___x_772_, v_type_771_);
return v_cons_773_;
}
}
LEAN_EXPORT lean_object* l_Lean_instToExprHtml_toExpr(lean_object* v_x_774_){
_start:
{
switch(lean_obj_tag(v_x_774_))
{
case 0:
{
lean_object* v_tag_775_; lean_object* v_attrs_776_; lean_object* v_children_777_; lean_object* v___x_778_; lean_object* v___x_779_; lean_object* v___x_780_; lean_object* v_type_781_; lean_object* v___x_782_; lean_object* v_nil_783_; lean_object* v_cons_784_; lean_object* v___x_785_; lean_object* v___x_786_; lean_object* v___x_787_; lean_object* v___x_788_; lean_object* v___x_789_; lean_object* v___x_790_; 
v_tag_775_ = lean_ctor_get(v_x_774_, 0);
lean_inc_ref(v_tag_775_);
v_attrs_776_ = lean_ctor_get(v_x_774_, 1);
lean_inc_ref(v_attrs_776_);
v_children_777_ = lean_ctor_get(v_x_774_, 2);
lean_inc_ref(v_children_777_);
lean_dec_ref_known(v_x_774_, 3);
v___x_778_ = lean_obj_once(&l_Lean_instToExprHtml_toExpr___closed__2, &l_Lean_instToExprHtml_toExpr___closed__2_once, _init_l_Lean_instToExprHtml_toExpr___closed__2);
v___x_779_ = l_Lean_mkStrLit(v_tag_775_);
v___x_780_ = l_Lean_Expr_app___override(v___x_778_, v___x_779_);
v_type_781_ = lean_obj_once(&l_Lean_instToExprHtml_toExpr___closed__5, &l_Lean_instToExprHtml_toExpr___closed__5_once, _init_l_Lean_instToExprHtml_toExpr___closed__5);
v___x_782_ = lean_obj_once(&l_Lean_instToExprHtml_toExpr___closed__9, &l_Lean_instToExprHtml_toExpr___closed__9_once, _init_l_Lean_instToExprHtml_toExpr___closed__9);
v_nil_783_ = lean_obj_once(&l_Lean_instToExprHtml_toExpr___closed__13, &l_Lean_instToExprHtml_toExpr___closed__13_once, _init_l_Lean_instToExprHtml_toExpr___closed__13);
v_cons_784_ = lean_obj_once(&l_Lean_instToExprHtml_toExpr___closed__17, &l_Lean_instToExprHtml_toExpr___closed__17_once, _init_l_Lean_instToExprHtml_toExpr___closed__17);
v___x_785_ = lean_array_to_list(v_attrs_776_);
v___x_786_ = l___private_Lean_ToExpr_0__Lean_List_toExprAux___at___00Lean_instToExprHtml_toExpr_spec__0(v_nil_783_, v_cons_784_, v___x_785_);
v___x_787_ = l_Lean_mkAppB(v___x_782_, v_type_781_, v___x_786_);
v___x_788_ = l_Lean_Expr_app___override(v___x_780_, v___x_787_);
v___x_789_ = l_Lean_instToExprHtml_toExpr(v_children_777_);
v___x_790_ = l_Lean_Expr_app___override(v___x_788_, v___x_789_);
return v___x_790_;
}
case 1:
{
lean_object* v_a_791_; lean_object* v___x_792_; lean_object* v___x_793_; lean_object* v___x_794_; 
v_a_791_ = lean_ctor_get(v_x_774_, 0);
lean_inc_ref(v_a_791_);
lean_dec_ref_known(v_x_774_, 1);
v___x_792_ = lean_obj_once(&l_Lean_instToExprHtml_toExpr___closed__20, &l_Lean_instToExprHtml_toExpr___closed__20_once, _init_l_Lean_instToExprHtml_toExpr___closed__20);
v___x_793_ = l_Lean_mkStrLit(v_a_791_);
v___x_794_ = l_Lean_Expr_app___override(v___x_792_, v___x_793_);
return v___x_794_;
}
case 2:
{
lean_object* v_a_795_; lean_object* v___x_796_; lean_object* v___x_797_; lean_object* v___x_798_; 
v_a_795_ = lean_ctor_get(v_x_774_, 0);
lean_inc_ref(v_a_795_);
lean_dec_ref_known(v_x_774_, 1);
v___x_796_ = lean_obj_once(&l_Lean_instToExprHtml_toExpr___closed__23, &l_Lean_instToExprHtml_toExpr___closed__23_once, _init_l_Lean_instToExprHtml_toExpr___closed__23);
v___x_797_ = l_Lean_mkStrLit(v_a_795_);
v___x_798_ = l_Lean_Expr_app___override(v___x_796_, v___x_797_);
return v___x_798_;
}
default: 
{
lean_object* v_a_799_; lean_object* v_type_800_; lean_object* v___x_801_; lean_object* v___x_802_; lean_object* v_nil_803_; lean_object* v_cons_804_; lean_object* v___x_805_; lean_object* v___x_806_; lean_object* v___x_807_; lean_object* v___x_808_; 
v_a_799_ = lean_ctor_get(v_x_774_, 0);
lean_inc_ref(v_a_799_);
lean_dec_ref_known(v_x_774_, 1);
v_type_800_ = lean_obj_once(&l_Lean_instToExprHtml_toExpr___closed__24, &l_Lean_instToExprHtml_toExpr___closed__24_once, _init_l_Lean_instToExprHtml_toExpr___closed__24);
v___x_801_ = lean_obj_once(&l_Lean_instToExprHtml_toExpr___closed__27, &l_Lean_instToExprHtml_toExpr___closed__27_once, _init_l_Lean_instToExprHtml_toExpr___closed__27);
v___x_802_ = lean_obj_once(&l_Lean_instToExprHtml_toExpr___closed__9, &l_Lean_instToExprHtml_toExpr___closed__9_once, _init_l_Lean_instToExprHtml_toExpr___closed__9);
v_nil_803_ = lean_obj_once(&l_Lean_instToExprHtml_toExpr___closed__28, &l_Lean_instToExprHtml_toExpr___closed__28_once, _init_l_Lean_instToExprHtml_toExpr___closed__28);
v_cons_804_ = lean_obj_once(&l_Lean_instToExprHtml_toExpr___closed__29, &l_Lean_instToExprHtml_toExpr___closed__29_once, _init_l_Lean_instToExprHtml_toExpr___closed__29);
v___x_805_ = lean_array_to_list(v_a_799_);
v___x_806_ = l___private_Lean_ToExpr_0__Lean_List_toExprAux___at___00Lean_instToExprHtml_toExpr_spec__1(v_nil_803_, v_cons_804_, v___x_805_);
v___x_807_ = l_Lean_mkAppB(v___x_802_, v_type_800_, v___x_806_);
v___x_808_ = l_Lean_Expr_app___override(v___x_801_, v___x_807_);
return v___x_808_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ToExpr_0__Lean_List_toExprAux___at___00Lean_instToExprHtml_toExpr_spec__1(lean_object* v_nilFn_809_, lean_object* v_consFn_810_, lean_object* v_x_811_){
_start:
{
if (lean_obj_tag(v_x_811_) == 0)
{
lean_dec_ref(v_consFn_810_);
lean_inc_ref(v_nilFn_809_);
return v_nilFn_809_;
}
else
{
lean_object* v_head_812_; lean_object* v_tail_813_; lean_object* v___x_814_; lean_object* v___x_815_; lean_object* v___x_816_; 
v_head_812_ = lean_ctor_get(v_x_811_, 0);
lean_inc(v_head_812_);
v_tail_813_ = lean_ctor_get(v_x_811_, 1);
lean_inc(v_tail_813_);
lean_dec_ref_known(v_x_811_, 2);
v___x_814_ = l_Lean_instToExprHtml_toExpr(v_head_812_);
lean_inc_ref(v_consFn_810_);
v___x_815_ = l___private_Lean_ToExpr_0__Lean_List_toExprAux___at___00Lean_instToExprHtml_toExpr_spec__1(v_nilFn_809_, v_consFn_810_, v_tail_813_);
v___x_816_ = l_Lean_mkAppB(v_consFn_810_, v___x_814_, v___x_815_);
return v___x_816_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_ToExpr_0__Lean_List_toExprAux___at___00Lean_instToExprHtml_toExpr_spec__1___boxed(lean_object* v_nilFn_817_, lean_object* v_consFn_818_, lean_object* v_x_819_){
_start:
{
lean_object* v_res_820_; 
v_res_820_ = l___private_Lean_ToExpr_0__Lean_List_toExprAux___at___00Lean_instToExprHtml_toExpr_spec__1(v_nilFn_817_, v_consFn_818_, v_x_819_);
lean_dec_ref(v_nilFn_817_);
return v_res_820_;
}
}
static lean_object* _init_l_Lean_instToExprHtml___closed__1(void){
_start:
{
lean_object* v___x_822_; lean_object* v___x_823_; lean_object* v___x_824_; 
v___x_822_ = lean_obj_once(&l_Lean_instToExprHtml_toExpr___closed__24, &l_Lean_instToExprHtml_toExpr___closed__24_once, _init_l_Lean_instToExprHtml_toExpr___closed__24);
v___x_823_ = ((lean_object*)(l_Lean_instToExprHtml___closed__0));
v___x_824_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_824_, 0, v___x_823_);
lean_ctor_set(v___x_824_, 1, v___x_822_);
return v___x_824_;
}
}
static lean_object* _init_l_Lean_instToExprHtml(void){
_start:
{
lean_object* v___x_825_; 
v___x_825_ = lean_obj_once(&l_Lean_instToExprHtml___closed__1, &l_Lean_instToExprHtml___closed__1_once, _init_l_Lean_instToExprHtml___closed__1);
return v___x_825_;
}
}
LEAN_EXPORT uint8_t l_Lean_Html_isEmpty(lean_object* v_x_831_){
_start:
{
lean_object* v_s_833_; 
switch(lean_obj_tag(v_x_831_))
{
case 0:
{
uint8_t v___x_837_; 
v___x_837_ = 0;
return v___x_837_;
}
case 3:
{
lean_object* v_a_838_; lean_object* v___x_839_; lean_object* v___x_840_; uint8_t v___x_841_; 
v_a_838_ = lean_ctor_get(v_x_831_, 0);
v___x_839_ = lean_unsigned_to_nat(0u);
v___x_840_ = lean_array_get_size(v_a_838_);
v___x_841_ = lean_nat_dec_lt(v___x_839_, v___x_840_);
if (v___x_841_ == 0)
{
if (v___x_841_ == 0)
{
uint8_t v___x_842_; 
v___x_842_ = 1;
return v___x_842_;
}
else
{
if (v___x_841_ == 0)
{
return v___x_841_;
}
else
{
size_t v___x_843_; size_t v___x_844_; uint8_t v___x_845_; 
v___x_843_ = ((size_t)0ULL);
v___x_844_ = lean_usize_of_nat(v___x_840_);
v___x_845_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Html_isEmpty_spec__0(v_a_838_, v___x_843_, v___x_844_);
return v___x_841_;
}
}
}
else
{
size_t v___x_846_; size_t v___x_847_; uint8_t v___x_848_; 
v___x_846_ = ((size_t)0ULL);
v___x_847_ = lean_usize_of_nat(v___x_840_);
v___x_848_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Html_isEmpty_spec__0(v_a_838_, v___x_846_, v___x_847_);
if (v___x_848_ == 0)
{
return v___x_841_;
}
else
{
uint8_t v___x_849_; 
v___x_849_ = 0;
return v___x_849_;
}
}
}
default: 
{
lean_object* v_a_850_; 
v_a_850_ = lean_ctor_get(v_x_831_, 0);
v_s_833_ = v_a_850_;
goto v___jp_832_;
}
}
v___jp_832_:
{
lean_object* v___x_834_; lean_object* v___x_835_; uint8_t v___x_836_; 
v___x_834_ = lean_string_utf8_byte_size(v_s_833_);
v___x_835_ = lean_unsigned_to_nat(0u);
v___x_836_ = lean_nat_dec_eq(v___x_834_, v___x_835_);
return v___x_836_;
}
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Html_isEmpty_spec__0(lean_object* v_as_851_, size_t v_i_852_, size_t v_stop_853_){
_start:
{
uint8_t v___x_854_; 
v___x_854_ = lean_usize_dec_eq(v_i_852_, v_stop_853_);
if (v___x_854_ == 0)
{
lean_object* v_val_855_; uint8_t v___x_856_; 
v_val_855_ = lean_array_uget_borrowed(v_as_851_, v_i_852_);
v___x_856_ = l_Lean_Html_isEmpty(v_val_855_);
if (v___x_856_ == 0)
{
uint8_t v___x_857_; 
v___x_857_ = 1;
return v___x_857_;
}
else
{
size_t v___x_858_; size_t v___x_859_; 
v___x_858_ = ((size_t)1ULL);
v___x_859_ = lean_usize_add(v_i_852_, v___x_858_);
v_i_852_ = v___x_859_;
goto _start;
}
}
else
{
uint8_t v___x_861_; 
v___x_861_ = 0;
return v___x_861_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Html_isEmpty_spec__0___boxed(lean_object* v_as_862_, lean_object* v_i_863_, lean_object* v_stop_864_){
_start:
{
size_t v_i_boxed_865_; size_t v_stop_boxed_866_; uint8_t v_res_867_; lean_object* v_r_868_; 
v_i_boxed_865_ = lean_unbox_usize(v_i_863_);
lean_dec(v_i_863_);
v_stop_boxed_866_ = lean_unbox_usize(v_stop_864_);
lean_dec(v_stop_864_);
v_res_867_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Html_isEmpty_spec__0(v_as_862_, v_i_boxed_865_, v_stop_boxed_866_);
lean_dec_ref(v_as_862_);
v_r_868_ = lean_box(v_res_867_);
return v_r_868_;
}
}
LEAN_EXPORT lean_object* l_Lean_Html_isEmpty___boxed(lean_object* v_x_869_){
_start:
{
uint8_t v_res_870_; lean_object* v_r_871_; 
v_res_870_ = l_Lean_Html_isEmpty(v_x_869_);
lean_dec_ref(v_x_869_);
v_r_871_ = lean_box(v_res_870_);
return v_r_871_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Html_Basic_0__Lean_Html_isEmpty_match__3_splitter___redArg(lean_object* v_x_872_, lean_object* v_h__1_873_, lean_object* v_h__2_874_, lean_object* v_h__3_875_, lean_object* v_h__4_876_){
_start:
{
switch(lean_obj_tag(v_x_872_))
{
case 0:
{
lean_object* v_tag_877_; lean_object* v_attrs_878_; lean_object* v_children_879_; lean_object* v___x_880_; 
lean_dec(v_h__3_875_);
lean_dec(v_h__2_874_);
lean_dec(v_h__1_873_);
v_tag_877_ = lean_ctor_get(v_x_872_, 0);
lean_inc_ref(v_tag_877_);
v_attrs_878_ = lean_ctor_get(v_x_872_, 1);
lean_inc_ref(v_attrs_878_);
v_children_879_ = lean_ctor_get(v_x_872_, 2);
lean_inc_ref(v_children_879_);
lean_dec_ref_known(v_x_872_, 3);
v___x_880_ = lean_apply_3(v_h__4_876_, v_tag_877_, v_attrs_878_, v_children_879_);
return v___x_880_;
}
case 1:
{
lean_object* v_a_881_; lean_object* v___x_882_; 
lean_dec(v_h__4_876_);
lean_dec(v_h__3_875_);
lean_dec(v_h__1_873_);
v_a_881_ = lean_ctor_get(v_x_872_, 0);
lean_inc_ref(v_a_881_);
lean_dec_ref_known(v_x_872_, 1);
v___x_882_ = lean_apply_1(v_h__2_874_, v_a_881_);
return v___x_882_;
}
case 2:
{
lean_object* v_a_883_; lean_object* v___x_884_; 
lean_dec(v_h__4_876_);
lean_dec(v_h__2_874_);
lean_dec(v_h__1_873_);
v_a_883_ = lean_ctor_get(v_x_872_, 0);
lean_inc_ref(v_a_883_);
lean_dec_ref_known(v_x_872_, 1);
v___x_884_ = lean_apply_1(v_h__3_875_, v_a_883_);
return v___x_884_;
}
default: 
{
lean_object* v_a_885_; lean_object* v___x_886_; 
lean_dec(v_h__4_876_);
lean_dec(v_h__3_875_);
lean_dec(v_h__2_874_);
v_a_885_ = lean_ctor_get(v_x_872_, 0);
lean_inc_ref(v_a_885_);
lean_dec_ref_known(v_x_872_, 1);
v___x_886_ = lean_apply_1(v_h__1_873_, v_a_885_);
return v___x_886_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Html_Basic_0__Lean_Html_isEmpty_match__3_splitter(lean_object* v_motive_887_, lean_object* v_x_888_, lean_object* v_h__1_889_, lean_object* v_h__2_890_, lean_object* v_h__3_891_, lean_object* v_h__4_892_){
_start:
{
switch(lean_obj_tag(v_x_888_))
{
case 0:
{
lean_object* v_tag_893_; lean_object* v_attrs_894_; lean_object* v_children_895_; lean_object* v___x_896_; 
lean_dec(v_h__3_891_);
lean_dec(v_h__2_890_);
lean_dec(v_h__1_889_);
v_tag_893_ = lean_ctor_get(v_x_888_, 0);
lean_inc_ref(v_tag_893_);
v_attrs_894_ = lean_ctor_get(v_x_888_, 1);
lean_inc_ref(v_attrs_894_);
v_children_895_ = lean_ctor_get(v_x_888_, 2);
lean_inc_ref(v_children_895_);
lean_dec_ref_known(v_x_888_, 3);
v___x_896_ = lean_apply_3(v_h__4_892_, v_tag_893_, v_attrs_894_, v_children_895_);
return v___x_896_;
}
case 1:
{
lean_object* v_a_897_; lean_object* v___x_898_; 
lean_dec(v_h__4_892_);
lean_dec(v_h__3_891_);
lean_dec(v_h__1_889_);
v_a_897_ = lean_ctor_get(v_x_888_, 0);
lean_inc_ref(v_a_897_);
lean_dec_ref_known(v_x_888_, 1);
v___x_898_ = lean_apply_1(v_h__2_890_, v_a_897_);
return v___x_898_;
}
case 2:
{
lean_object* v_a_899_; lean_object* v___x_900_; 
lean_dec(v_h__4_892_);
lean_dec(v_h__2_890_);
lean_dec(v_h__1_889_);
v_a_899_ = lean_ctor_get(v_x_888_, 0);
lean_inc_ref(v_a_899_);
lean_dec_ref_known(v_x_888_, 1);
v___x_900_ = lean_apply_1(v_h__3_891_, v_a_899_);
return v___x_900_;
}
default: 
{
lean_object* v_a_901_; lean_object* v___x_902_; 
lean_dec(v_h__4_892_);
lean_dec(v_h__3_891_);
lean_dec(v_h__2_890_);
v_a_901_ = lean_ctor_get(v_x_888_, 0);
lean_inc_ref(v_a_901_);
lean_dec_ref_known(v_x_888_, 1);
v___x_902_ = lean_apply_1(v_h__1_889_, v_a_901_);
return v___x_902_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Html_Basic_0__Lean_Html_isEmpty_match__1_splitter___redArg(lean_object* v_x_903_, lean_object* v_h__1_904_){
_start:
{
lean_object* v___x_905_; 
v___x_905_ = lean_apply_2(v_h__1_904_, v_x_903_, lean_box(0));
return v___x_905_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Html_Basic_0__Lean_Html_isEmpty_match__1_splitter(lean_object* v_a_906_, lean_object* v_motive_907_, lean_object* v_x_908_, lean_object* v_h__1_909_){
_start:
{
lean_object* v___x_910_; 
v___x_910_ = lean_apply_2(v_h__1_909_, v_x_908_, lean_box(0));
return v___x_910_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Html_Basic_0__Lean_Html_isEmpty_match__1_splitter___boxed(lean_object* v_a_911_, lean_object* v_motive_912_, lean_object* v_x_913_, lean_object* v_h__1_914_){
_start:
{
lean_object* v_res_915_; 
v_res_915_ = l___private_Lean_Data_Html_Basic_0__Lean_Html_isEmpty_match__1_splitter(v_a_911_, v_motive_912_, v_x_913_, v_h__1_914_);
lean_dec_ref(v_a_911_);
return v_res_915_;
}
}
LEAN_EXPORT lean_object* l_Lean_Html_ofString(uint8_t v_escape_916_, lean_object* v_a_917_){
_start:
{
if (v_escape_916_ == 0)
{
lean_object* v___x_918_; 
v___x_918_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_918_, 0, v_a_917_);
return v___x_918_;
}
else
{
lean_object* v___x_919_; 
v___x_919_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_919_, 0, v_a_917_);
return v___x_919_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Html_ofString___boxed(lean_object* v_escape_920_, lean_object* v_a_921_){
_start:
{
uint8_t v_escape_boxed_922_; lean_object* v_res_923_; 
v_escape_boxed_922_ = lean_unbox(v_escape_920_);
v_res_923_ = l_Lean_Html_ofString(v_escape_boxed_922_, v_a_921_);
return v_res_923_;
}
}
LEAN_EXPORT lean_object* l_Lean_Html_instCoeString___lam__0(lean_object* v_a_924_){
_start:
{
lean_object* v___x_925_; 
v___x_925_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_925_, 0, v_a_924_);
return v___x_925_;
}
}
LEAN_EXPORT lean_object* l_Lean_Html_append(lean_object* v_x_928_, lean_object* v_x_929_){
_start:
{
if (lean_obj_tag(v_x_928_) == 3)
{
if (lean_obj_tag(v_x_929_) == 3)
{
lean_object* v_a_930_; lean_object* v_a_931_; uint8_t v___x_932_; 
v_a_930_ = lean_ctor_get(v_x_928_, 0);
v_a_931_ = lean_ctor_get(v_x_929_, 0);
v___x_932_ = l_Lean_Html_isEmpty(v_x_928_);
if (v___x_932_ == 0)
{
uint8_t v___x_933_; lean_object* v___x_935_; uint8_t v_isShared_936_; uint8_t v_isSharedCheck_941_; 
lean_inc_ref(v_a_931_);
v___x_933_ = l_Lean_Html_isEmpty(v_x_929_);
v_isSharedCheck_941_ = !lean_is_exclusive(v_x_929_);
if (v_isSharedCheck_941_ == 0)
{
lean_object* v_unused_942_; 
v_unused_942_ = lean_ctor_get(v_x_929_, 0);
lean_dec(v_unused_942_);
v___x_935_ = v_x_929_;
v_isShared_936_ = v_isSharedCheck_941_;
goto v_resetjp_934_;
}
else
{
lean_dec(v_x_929_);
v___x_935_ = lean_box(0);
v_isShared_936_ = v_isSharedCheck_941_;
goto v_resetjp_934_;
}
v_resetjp_934_:
{
if (v___x_933_ == 0)
{
lean_object* v___x_937_; lean_object* v___x_939_; 
lean_inc_ref(v_a_930_);
lean_dec_ref_known(v_x_928_, 1);
v___x_937_ = l_Array_append___redArg(v_a_930_, v_a_931_);
lean_dec_ref(v_a_931_);
if (v_isShared_936_ == 0)
{
lean_ctor_set(v___x_935_, 0, v___x_937_);
v___x_939_ = v___x_935_;
goto v_reusejp_938_;
}
else
{
lean_object* v_reuseFailAlloc_940_; 
v_reuseFailAlloc_940_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_940_, 0, v___x_937_);
v___x_939_ = v_reuseFailAlloc_940_;
goto v_reusejp_938_;
}
v_reusejp_938_:
{
return v___x_939_;
}
}
else
{
lean_del_object(v___x_935_);
lean_dec_ref(v_a_931_);
return v_x_928_;
}
}
}
else
{
lean_dec_ref_known(v_x_928_, 1);
return v_x_929_;
}
}
else
{
lean_object* v_a_943_; lean_object* v___x_945_; uint8_t v_isShared_946_; uint8_t v_isSharedCheck_954_; 
v_a_943_ = lean_ctor_get(v_x_928_, 0);
v_isSharedCheck_954_ = !lean_is_exclusive(v_x_928_);
if (v_isSharedCheck_954_ == 0)
{
v___x_945_ = v_x_928_;
v_isShared_946_ = v_isSharedCheck_954_;
goto v_resetjp_944_;
}
else
{
lean_inc(v_a_943_);
lean_dec(v_x_928_);
v___x_945_ = lean_box(0);
v_isShared_946_ = v_isSharedCheck_954_;
goto v_resetjp_944_;
}
v_resetjp_944_:
{
lean_object* v___x_947_; lean_object* v___x_948_; uint8_t v___x_949_; 
v___x_947_ = lean_array_get_size(v_a_943_);
v___x_948_ = lean_unsigned_to_nat(0u);
v___x_949_ = lean_nat_dec_eq(v___x_947_, v___x_948_);
if (v___x_949_ == 0)
{
lean_object* v___x_950_; lean_object* v___x_952_; 
v___x_950_ = lean_array_push(v_a_943_, v_x_929_);
if (v_isShared_946_ == 0)
{
lean_ctor_set(v___x_945_, 0, v___x_950_);
v___x_952_ = v___x_945_;
goto v_reusejp_951_;
}
else
{
lean_object* v_reuseFailAlloc_953_; 
v_reuseFailAlloc_953_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_953_, 0, v___x_950_);
v___x_952_ = v_reuseFailAlloc_953_;
goto v_reusejp_951_;
}
v_reusejp_951_:
{
return v___x_952_;
}
}
else
{
lean_del_object(v___x_945_);
lean_dec_ref(v_a_943_);
return v_x_929_;
}
}
}
}
else
{
if (lean_obj_tag(v_x_929_) == 3)
{
lean_object* v_a_955_; lean_object* v___x_957_; uint8_t v_isShared_958_; uint8_t v_isSharedCheck_969_; 
v_a_955_ = lean_ctor_get(v_x_929_, 0);
v_isSharedCheck_969_ = !lean_is_exclusive(v_x_929_);
if (v_isSharedCheck_969_ == 0)
{
v___x_957_ = v_x_929_;
v_isShared_958_ = v_isSharedCheck_969_;
goto v_resetjp_956_;
}
else
{
lean_inc(v_a_955_);
lean_dec(v_x_929_);
v___x_957_ = lean_box(0);
v_isShared_958_ = v_isSharedCheck_969_;
goto v_resetjp_956_;
}
v_resetjp_956_:
{
lean_object* v___x_959_; lean_object* v___x_960_; uint8_t v___x_961_; 
v___x_959_ = lean_array_get_size(v_a_955_);
v___x_960_ = lean_unsigned_to_nat(0u);
v___x_961_ = lean_nat_dec_eq(v___x_959_, v___x_960_);
if (v___x_961_ == 0)
{
lean_object* v___x_962_; lean_object* v___x_963_; lean_object* v___x_964_; lean_object* v___x_965_; lean_object* v___x_967_; 
v___x_962_ = lean_unsigned_to_nat(1u);
v___x_963_ = lean_mk_empty_array_with_capacity(v___x_962_);
v___x_964_ = lean_array_push(v___x_963_, v_x_928_);
v___x_965_ = l_Array_append___redArg(v___x_964_, v_a_955_);
lean_dec_ref(v_a_955_);
if (v_isShared_958_ == 0)
{
lean_ctor_set(v___x_957_, 0, v___x_965_);
v___x_967_ = v___x_957_;
goto v_reusejp_966_;
}
else
{
lean_object* v_reuseFailAlloc_968_; 
v_reuseFailAlloc_968_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_968_, 0, v___x_965_);
v___x_967_ = v_reuseFailAlloc_968_;
goto v_reusejp_966_;
}
v_reusejp_966_:
{
return v___x_967_;
}
}
else
{
lean_del_object(v___x_957_);
lean_dec_ref(v_a_955_);
return v_x_928_;
}
}
}
else
{
lean_object* v___x_970_; lean_object* v___x_971_; lean_object* v___x_972_; lean_object* v___x_973_; lean_object* v___x_974_; 
v___x_970_ = lean_unsigned_to_nat(2u);
v___x_971_ = lean_mk_empty_array_with_capacity(v___x_970_);
v___x_972_ = lean_array_push(v___x_971_, v_x_928_);
v___x_973_ = lean_array_push(v___x_972_, v_x_929_);
v___x_974_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_974_, 0, v___x_973_);
return v___x_974_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Html_ofCollection___redArg___lam__0(lean_object* v_h_977_, lean_object* v_____s_978_){
_start:
{
lean_object* v_out_979_; lean_object* v___x_980_; 
v_out_979_ = l_Lean_Html_append(v_____s_978_, v_h_977_);
v___x_980_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_980_, 0, v_out_979_);
return v___x_980_;
}
}
LEAN_EXPORT lean_object* l_Lean_Html_ofCollection___redArg(lean_object* v_inst_982_, lean_object* v_hs_983_){
_start:
{
lean_object* v___f_984_; lean_object* v_out_985_; lean_object* v___x_986_; 
v___f_984_ = ((lean_object*)(l_Lean_Html_ofCollection___redArg___closed__0));
v_out_985_ = ((lean_object*)(l_Lean_Html_empty));
v___x_986_ = lean_apply_4(v_inst_982_, lean_box(0), v_hs_983_, v_out_985_, v___f_984_);
return v___x_986_;
}
}
LEAN_EXPORT lean_object* l_Lean_Html_ofCollection(lean_object* v_00_u03c1_987_, lean_object* v_inst_988_, lean_object* v_hs_989_){
_start:
{
lean_object* v___x_990_; 
v___x_990_ = l_Lean_Html_ofCollection___redArg(v_inst_988_, v_hs_989_);
return v___x_990_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Html_ofCollection___at___00Lean_Html_ofArray_spec__0_spec__0(lean_object* v_as_991_, size_t v_sz_992_, size_t v_i_993_, lean_object* v_b_994_){
_start:
{
uint8_t v___x_995_; 
v___x_995_ = lean_usize_dec_lt(v_i_993_, v_sz_992_);
if (v___x_995_ == 0)
{
return v_b_994_;
}
else
{
lean_object* v_a_996_; lean_object* v_out_997_; size_t v___x_998_; size_t v___x_999_; 
v_a_996_ = lean_array_uget_borrowed(v_as_991_, v_i_993_);
lean_inc(v_a_996_);
v_out_997_ = l_Lean_Html_append(v_b_994_, v_a_996_);
v___x_998_ = ((size_t)1ULL);
v___x_999_ = lean_usize_add(v_i_993_, v___x_998_);
v_i_993_ = v___x_999_;
v_b_994_ = v_out_997_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Html_ofCollection___at___00Lean_Html_ofArray_spec__0_spec__0___boxed(lean_object* v_as_1001_, lean_object* v_sz_1002_, lean_object* v_i_1003_, lean_object* v_b_1004_){
_start:
{
size_t v_sz_boxed_1005_; size_t v_i_boxed_1006_; lean_object* v_res_1007_; 
v_sz_boxed_1005_ = lean_unbox_usize(v_sz_1002_);
lean_dec(v_sz_1002_);
v_i_boxed_1006_ = lean_unbox_usize(v_i_1003_);
lean_dec(v_i_1003_);
v_res_1007_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Html_ofCollection___at___00Lean_Html_ofArray_spec__0_spec__0(v_as_1001_, v_sz_boxed_1005_, v_i_boxed_1006_, v_b_1004_);
lean_dec_ref(v_as_1001_);
return v_res_1007_;
}
}
LEAN_EXPORT lean_object* l_Lean_Html_ofCollection___at___00Lean_Html_ofArray_spec__0(lean_object* v_hs_1008_){
_start:
{
lean_object* v_out_1009_; size_t v_sz_1010_; size_t v___x_1011_; lean_object* v___x_1012_; 
v_out_1009_ = ((lean_object*)(l_Lean_Html_empty));
v_sz_1010_ = lean_array_size(v_hs_1008_);
v___x_1011_ = ((size_t)0ULL);
v___x_1012_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Html_ofCollection___at___00Lean_Html_ofArray_spec__0_spec__0(v_hs_1008_, v_sz_1010_, v___x_1011_, v_out_1009_);
return v___x_1012_;
}
}
LEAN_EXPORT lean_object* l_Lean_Html_ofCollection___at___00Lean_Html_ofArray_spec__0___boxed(lean_object* v_hs_1013_){
_start:
{
lean_object* v_res_1014_; 
v_res_1014_ = l_Lean_Html_ofCollection___at___00Lean_Html_ofArray_spec__0(v_hs_1013_);
lean_dec_ref(v_hs_1013_);
return v_res_1014_;
}
}
LEAN_EXPORT lean_object* l_Lean_Html_ofArray(lean_object* v_hs_1015_){
_start:
{
lean_object* v___x_1016_; 
v___x_1016_ = l_Lean_Html_ofCollection___at___00Lean_Html_ofArray_spec__0(v_hs_1015_);
return v___x_1016_;
}
}
LEAN_EXPORT lean_object* l_Lean_Html_ofArray___boxed(lean_object* v_hs_1017_){
_start:
{
lean_object* v_res_1018_; 
v_res_1018_ = l_Lean_Html_ofArray(v_hs_1017_);
lean_dec_ref(v_hs_1017_);
return v_res_1018_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Html_ofCollection___at___00Lean_Html_ofList_spec__0_spec__0___redArg(lean_object* v_as_x27_1019_, lean_object* v_b_1020_){
_start:
{
if (lean_obj_tag(v_as_x27_1019_) == 0)
{
return v_b_1020_;
}
else
{
lean_object* v_head_1021_; lean_object* v_tail_1022_; lean_object* v_out_1023_; 
v_head_1021_ = lean_ctor_get(v_as_x27_1019_, 0);
v_tail_1022_ = lean_ctor_get(v_as_x27_1019_, 1);
lean_inc(v_head_1021_);
v_out_1023_ = l_Lean_Html_append(v_b_1020_, v_head_1021_);
v_as_x27_1019_ = v_tail_1022_;
v_b_1020_ = v_out_1023_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Html_ofCollection___at___00Lean_Html_ofList_spec__0_spec__0___redArg___boxed(lean_object* v_as_x27_1025_, lean_object* v_b_1026_){
_start:
{
lean_object* v_res_1027_; 
v_res_1027_ = l_List_forIn_x27_loop___at___00Lean_Html_ofCollection___at___00Lean_Html_ofList_spec__0_spec__0___redArg(v_as_x27_1025_, v_b_1026_);
lean_dec(v_as_x27_1025_);
return v_res_1027_;
}
}
LEAN_EXPORT lean_object* l_Lean_Html_ofCollection___at___00Lean_Html_ofList_spec__0(lean_object* v_hs_1028_){
_start:
{
lean_object* v_out_1029_; lean_object* v___x_1030_; 
v_out_1029_ = ((lean_object*)(l_Lean_Html_empty));
v___x_1030_ = l_List_forIn_x27_loop___at___00Lean_Html_ofCollection___at___00Lean_Html_ofList_spec__0_spec__0___redArg(v_hs_1028_, v_out_1029_);
return v___x_1030_;
}
}
LEAN_EXPORT lean_object* l_Lean_Html_ofCollection___at___00Lean_Html_ofList_spec__0___boxed(lean_object* v_hs_1031_){
_start:
{
lean_object* v_res_1032_; 
v_res_1032_ = l_Lean_Html_ofCollection___at___00Lean_Html_ofList_spec__0(v_hs_1031_);
lean_dec(v_hs_1031_);
return v_res_1032_;
}
}
LEAN_EXPORT lean_object* l_Lean_Html_ofList(lean_object* v_hs_1033_){
_start:
{
lean_object* v___x_1034_; 
v___x_1034_ = l_Lean_Html_ofCollection___at___00Lean_Html_ofList_spec__0(v_hs_1033_);
return v___x_1034_;
}
}
LEAN_EXPORT lean_object* l_Lean_Html_ofList___boxed(lean_object* v_hs_1035_){
_start:
{
lean_object* v_res_1036_; 
v_res_1036_ = l_Lean_Html_ofList(v_hs_1035_);
lean_dec(v_hs_1035_);
return v_res_1036_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Html_ofCollection___at___00Lean_Html_ofList_spec__0_spec__0(lean_object* v_as_1037_, lean_object* v_as_x27_1038_, lean_object* v_b_1039_, lean_object* v_a_1040_){
_start:
{
lean_object* v___x_1041_; 
v___x_1041_ = l_List_forIn_x27_loop___at___00Lean_Html_ofCollection___at___00Lean_Html_ofList_spec__0_spec__0___redArg(v_as_x27_1038_, v_b_1039_);
return v___x_1041_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_Html_ofCollection___at___00Lean_Html_ofList_spec__0_spec__0___boxed(lean_object* v_as_1042_, lean_object* v_as_x27_1043_, lean_object* v_b_1044_, lean_object* v_a_1045_){
_start:
{
lean_object* v_res_1046_; 
v_res_1046_ = l_List_forIn_x27_loop___at___00Lean_Html_ofCollection___at___00Lean_Html_ofList_spec__0_spec__0(v_as_1042_, v_as_x27_1043_, v_b_1044_, v_a_1045_);
lean_dec(v_as_x27_1043_);
lean_dec(v_as_1042_);
return v_res_1046_;
}
}
LEAN_EXPORT lean_object* l_Lean_Html_ofOption(lean_object* v_h_x3f_1047_){
_start:
{
if (lean_obj_tag(v_h_x3f_1047_) == 0)
{
lean_object* v___x_1048_; 
v___x_1048_ = ((lean_object*)(l_Lean_Html_empty));
return v___x_1048_;
}
else
{
lean_object* v_val_1049_; 
v_val_1049_ = lean_ctor_get(v_h_x3f_1047_, 0);
lean_inc(v_val_1049_);
return v_val_1049_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Html_ofOption___boxed(lean_object* v_h_x3f_1050_){
_start:
{
lean_object* v_res_1051_; 
v_res_1051_ = l_Lean_Html_ofOption(v_h_x3f_1050_);
lean_dec(v_h_x3f_1050_);
return v_res_1051_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Html_instToJson_to_spec__0(size_t v_sz_1058_, size_t v_i_1059_, lean_object* v_bs_1060_){
_start:
{
uint8_t v___x_1061_; 
v___x_1061_ = lean_usize_dec_lt(v_i_1059_, v_sz_1058_);
if (v___x_1061_ == 0)
{
return v_bs_1060_;
}
else
{
lean_object* v_v_1062_; lean_object* v_fst_1063_; lean_object* v_snd_1064_; lean_object* v___x_1065_; lean_object* v_bs_x27_1066_; lean_object* v___x_1067_; lean_object* v___x_1068_; lean_object* v___x_1069_; lean_object* v___x_1070_; lean_object* v___x_1071_; lean_object* v___x_1072_; lean_object* v___x_1073_; size_t v___x_1074_; size_t v___x_1075_; lean_object* v___x_1076_; 
v_v_1062_ = lean_array_uget_borrowed(v_bs_1060_, v_i_1059_);
v_fst_1063_ = lean_ctor_get(v_v_1062_, 0);
lean_inc(v_fst_1063_);
v_snd_1064_ = lean_ctor_get(v_v_1062_, 1);
lean_inc(v_snd_1064_);
v___x_1065_ = lean_unsigned_to_nat(0u);
v_bs_x27_1066_ = lean_array_uset(v_bs_1060_, v_i_1059_, v___x_1065_);
v___x_1067_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1067_, 0, v_fst_1063_);
v___x_1068_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1068_, 0, v_snd_1064_);
v___x_1069_ = lean_unsigned_to_nat(2u);
v___x_1070_ = lean_mk_empty_array_with_capacity(v___x_1069_);
v___x_1071_ = lean_array_push(v___x_1070_, v___x_1067_);
v___x_1072_ = lean_array_push(v___x_1071_, v___x_1068_);
v___x_1073_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_1073_, 0, v___x_1072_);
v___x_1074_ = ((size_t)1ULL);
v___x_1075_ = lean_usize_add(v_i_1059_, v___x_1074_);
v___x_1076_ = lean_array_uset(v_bs_x27_1066_, v_i_1059_, v___x_1073_);
v_i_1059_ = v___x_1075_;
v_bs_1060_ = v___x_1076_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Html_instToJson_to_spec__0___boxed(lean_object* v_sz_1078_, lean_object* v_i_1079_, lean_object* v_bs_1080_){
_start:
{
size_t v_sz_boxed_1081_; size_t v_i_boxed_1082_; lean_object* v_res_1083_; 
v_sz_boxed_1081_ = lean_unbox_usize(v_sz_1078_);
lean_dec(v_sz_1078_);
v_i_boxed_1082_ = lean_unbox_usize(v_i_1079_);
lean_dec(v_i_1079_);
v_res_1083_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Html_instToJson_to_spec__0(v_sz_boxed_1081_, v_i_boxed_1082_, v_bs_1080_);
return v_res_1083_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Html_instToJson_to_spec__1_spec__1(size_t v_sz_1084_, size_t v_i_1085_, lean_object* v_bs_1086_){
_start:
{
uint8_t v___x_1087_; 
v___x_1087_ = lean_usize_dec_lt(v_i_1085_, v_sz_1084_);
if (v___x_1087_ == 0)
{
return v_bs_1086_;
}
else
{
lean_object* v_v_1088_; lean_object* v___x_1089_; lean_object* v_bs_x27_1090_; size_t v___x_1091_; size_t v___x_1092_; lean_object* v___x_1093_; 
v_v_1088_ = lean_array_uget(v_bs_1086_, v_i_1085_);
v___x_1089_ = lean_unsigned_to_nat(0u);
v_bs_x27_1090_ = lean_array_uset(v_bs_1086_, v_i_1085_, v___x_1089_);
v___x_1091_ = ((size_t)1ULL);
v___x_1092_ = lean_usize_add(v_i_1085_, v___x_1091_);
v___x_1093_ = lean_array_uset(v_bs_x27_1090_, v_i_1085_, v_v_1088_);
v_i_1085_ = v___x_1092_;
v_bs_1086_ = v___x_1093_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Html_instToJson_to_spec__1_spec__1___boxed(lean_object* v_sz_1095_, lean_object* v_i_1096_, lean_object* v_bs_1097_){
_start:
{
size_t v_sz_boxed_1098_; size_t v_i_boxed_1099_; lean_object* v_res_1100_; 
v_sz_boxed_1098_ = lean_unbox_usize(v_sz_1095_);
lean_dec(v_sz_1095_);
v_i_boxed_1099_ = lean_unbox_usize(v_i_1096_);
lean_dec(v_i_1096_);
v_res_1100_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Html_instToJson_to_spec__1_spec__1(v_sz_boxed_1098_, v_i_boxed_1099_, v_bs_1097_);
return v_res_1100_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lean_Html_instToJson_to_spec__1(lean_object* v_a_1101_){
_start:
{
size_t v_sz_1102_; size_t v___x_1103_; lean_object* v___x_1104_; lean_object* v___x_1105_; 
v_sz_1102_ = lean_array_size(v_a_1101_);
v___x_1103_ = ((size_t)0ULL);
v___x_1104_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Html_instToJson_to_spec__1_spec__1(v_sz_1102_, v___x_1103_, v_a_1101_);
v___x_1105_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_1105_, 0, v___x_1104_);
return v___x_1105_;
}
}
LEAN_EXPORT lean_object* l_Lean_Html_instToJson_to(lean_object* v_x_1110_){
_start:
{
switch(lean_obj_tag(v_x_1110_))
{
case 0:
{
lean_object* v_tag_1111_; lean_object* v_attrs_1112_; lean_object* v_children_1113_; size_t v_sz_1114_; size_t v___x_1115_; lean_object* v_attrs_1116_; lean_object* v___x_1117_; lean_object* v___x_1118_; lean_object* v___x_1119_; lean_object* v___x_1120_; lean_object* v___x_1121_; lean_object* v___x_1122_; lean_object* v___x_1123_; lean_object* v___x_1124_; lean_object* v___x_1125_; lean_object* v___x_1126_; lean_object* v___x_1127_; lean_object* v___x_1128_; lean_object* v___x_1129_; lean_object* v___x_1130_; 
v_tag_1111_ = lean_ctor_get(v_x_1110_, 0);
lean_inc_ref(v_tag_1111_);
v_attrs_1112_ = lean_ctor_get(v_x_1110_, 1);
lean_inc_ref(v_attrs_1112_);
v_children_1113_ = lean_ctor_get(v_x_1110_, 2);
lean_inc_ref(v_children_1113_);
lean_dec_ref_known(v_x_1110_, 3);
v_sz_1114_ = lean_array_size(v_attrs_1112_);
v___x_1115_ = ((size_t)0ULL);
v_attrs_1116_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Html_instToJson_to_spec__0(v_sz_1114_, v___x_1115_, v_attrs_1112_);
v___x_1117_ = ((lean_object*)(l_Lean_Html_instToJson_to___closed__0));
v___x_1118_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1118_, 0, v_tag_1111_);
v___x_1119_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1119_, 0, v___x_1117_);
lean_ctor_set(v___x_1119_, 1, v___x_1118_);
v___x_1120_ = ((lean_object*)(l_Lean_Html_instToJson_to___closed__1));
v___x_1121_ = l_Lean_Array_toJson___at___00Lean_Html_instToJson_to_spec__1(v_attrs_1116_);
v___x_1122_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1122_, 0, v___x_1120_);
lean_ctor_set(v___x_1122_, 1, v___x_1121_);
v___x_1123_ = ((lean_object*)(l_Lean_Html_instToJson_to___closed__2));
v___x_1124_ = l_Lean_Html_instToJson_to(v_children_1113_);
v___x_1125_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1125_, 0, v___x_1123_);
lean_ctor_set(v___x_1125_, 1, v___x_1124_);
v___x_1126_ = lean_box(0);
v___x_1127_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1127_, 0, v___x_1125_);
lean_ctor_set(v___x_1127_, 1, v___x_1126_);
v___x_1128_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1128_, 0, v___x_1122_);
lean_ctor_set(v___x_1128_, 1, v___x_1127_);
v___x_1129_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1129_, 0, v___x_1119_);
lean_ctor_set(v___x_1129_, 1, v___x_1128_);
v___x_1130_ = l_Lean_Json_mkObj(v___x_1129_);
lean_dec_ref_known(v___x_1129_, 2);
return v___x_1130_;
}
case 1:
{
lean_object* v_a_1131_; lean_object* v___x_1133_; uint8_t v_isShared_1134_; uint8_t v_isSharedCheck_1138_; 
v_a_1131_ = lean_ctor_get(v_x_1110_, 0);
v_isSharedCheck_1138_ = !lean_is_exclusive(v_x_1110_);
if (v_isSharedCheck_1138_ == 0)
{
v___x_1133_ = v_x_1110_;
v_isShared_1134_ = v_isSharedCheck_1138_;
goto v_resetjp_1132_;
}
else
{
lean_inc(v_a_1131_);
lean_dec(v_x_1110_);
v___x_1133_ = lean_box(0);
v_isShared_1134_ = v_isSharedCheck_1138_;
goto v_resetjp_1132_;
}
v_resetjp_1132_:
{
lean_object* v___x_1136_; 
if (v_isShared_1134_ == 0)
{
lean_ctor_set_tag(v___x_1133_, 3);
v___x_1136_ = v___x_1133_;
goto v_reusejp_1135_;
}
else
{
lean_object* v_reuseFailAlloc_1137_; 
v_reuseFailAlloc_1137_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1137_, 0, v_a_1131_);
v___x_1136_ = v_reuseFailAlloc_1137_;
goto v_reusejp_1135_;
}
v_reusejp_1135_:
{
return v___x_1136_;
}
}
}
case 2:
{
lean_object* v_a_1139_; lean_object* v___x_1141_; uint8_t v_isShared_1142_; uint8_t v_isSharedCheck_1151_; 
v_a_1139_ = lean_ctor_get(v_x_1110_, 0);
v_isSharedCheck_1151_ = !lean_is_exclusive(v_x_1110_);
if (v_isSharedCheck_1151_ == 0)
{
v___x_1141_ = v_x_1110_;
v_isShared_1142_ = v_isSharedCheck_1151_;
goto v_resetjp_1140_;
}
else
{
lean_inc(v_a_1139_);
lean_dec(v_x_1110_);
v___x_1141_ = lean_box(0);
v_isShared_1142_ = v_isSharedCheck_1151_;
goto v_resetjp_1140_;
}
v_resetjp_1140_:
{
lean_object* v___x_1143_; lean_object* v___x_1145_; 
v___x_1143_ = ((lean_object*)(l_Lean_Html_instToJson_to___closed__3));
if (v_isShared_1142_ == 0)
{
lean_ctor_set_tag(v___x_1141_, 3);
v___x_1145_ = v___x_1141_;
goto v_reusejp_1144_;
}
else
{
lean_object* v_reuseFailAlloc_1150_; 
v_reuseFailAlloc_1150_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1150_, 0, v_a_1139_);
v___x_1145_ = v_reuseFailAlloc_1150_;
goto v_reusejp_1144_;
}
v_reusejp_1144_:
{
lean_object* v___x_1146_; lean_object* v___x_1147_; lean_object* v___x_1148_; lean_object* v___x_1149_; 
v___x_1146_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1146_, 0, v___x_1143_);
lean_ctor_set(v___x_1146_, 1, v___x_1145_);
v___x_1147_ = lean_box(0);
v___x_1148_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1148_, 0, v___x_1146_);
lean_ctor_set(v___x_1148_, 1, v___x_1147_);
v___x_1149_ = l_Lean_Json_mkObj(v___x_1148_);
lean_dec_ref_known(v___x_1148_, 2);
return v___x_1149_;
}
}
}
default: 
{
lean_object* v_a_1152_; lean_object* v___x_1154_; uint8_t v_isShared_1155_; uint8_t v_isSharedCheck_1162_; 
v_a_1152_ = lean_ctor_get(v_x_1110_, 0);
v_isSharedCheck_1162_ = !lean_is_exclusive(v_x_1110_);
if (v_isSharedCheck_1162_ == 0)
{
v___x_1154_ = v_x_1110_;
v_isShared_1155_ = v_isSharedCheck_1162_;
goto v_resetjp_1153_;
}
else
{
lean_inc(v_a_1152_);
lean_dec(v_x_1110_);
v___x_1154_ = lean_box(0);
v_isShared_1155_ = v_isSharedCheck_1162_;
goto v_resetjp_1153_;
}
v_resetjp_1153_:
{
size_t v_sz_1156_; size_t v___x_1157_; lean_object* v___x_1158_; lean_object* v___x_1160_; 
v_sz_1156_ = lean_array_size(v_a_1152_);
v___x_1157_ = ((size_t)0ULL);
v___x_1158_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Html_instToJson_to_spec__2(v_sz_1156_, v___x_1157_, v_a_1152_);
if (v_isShared_1155_ == 0)
{
lean_ctor_set_tag(v___x_1154_, 4);
lean_ctor_set(v___x_1154_, 0, v___x_1158_);
v___x_1160_ = v___x_1154_;
goto v_reusejp_1159_;
}
else
{
lean_object* v_reuseFailAlloc_1161_; 
v_reuseFailAlloc_1161_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1161_, 0, v___x_1158_);
v___x_1160_ = v_reuseFailAlloc_1161_;
goto v_reusejp_1159_;
}
v_reusejp_1159_:
{
return v___x_1160_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Html_instToJson_to_spec__2(size_t v_sz_1163_, size_t v_i_1164_, lean_object* v_bs_1165_){
_start:
{
uint8_t v___x_1166_; 
v___x_1166_ = lean_usize_dec_lt(v_i_1164_, v_sz_1163_);
if (v___x_1166_ == 0)
{
return v_bs_1165_;
}
else
{
lean_object* v_v_1167_; lean_object* v___x_1168_; lean_object* v_bs_x27_1169_; lean_object* v___x_1170_; size_t v___x_1171_; size_t v___x_1172_; lean_object* v___x_1173_; 
v_v_1167_ = lean_array_uget(v_bs_1165_, v_i_1164_);
v___x_1168_ = lean_unsigned_to_nat(0u);
v_bs_x27_1169_ = lean_array_uset(v_bs_1165_, v_i_1164_, v___x_1168_);
v___x_1170_ = l_Lean_Html_instToJson_to(v_v_1167_);
v___x_1171_ = ((size_t)1ULL);
v___x_1172_ = lean_usize_add(v_i_1164_, v___x_1171_);
v___x_1173_ = lean_array_uset(v_bs_x27_1169_, v_i_1164_, v___x_1170_);
v_i_1164_ = v___x_1172_;
v_bs_1165_ = v___x_1173_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Html_instToJson_to_spec__2___boxed(lean_object* v_sz_1175_, lean_object* v_i_1176_, lean_object* v_bs_1177_){
_start:
{
size_t v_sz_boxed_1178_; size_t v_i_boxed_1179_; lean_object* v_res_1180_; 
v_sz_boxed_1178_ = lean_unbox_usize(v_sz_1175_);
lean_dec(v_sz_1175_);
v_i_boxed_1179_ = lean_unbox_usize(v_i_1176_);
lean_dec(v_i_1176_);
v_res_1180_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Html_instToJson_to_spec__2(v_sz_boxed_1178_, v_i_boxed_1179_, v_bs_1177_);
return v_res_1180_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Html_Basic_0__Lean_Html_instToJson_match__3_splitter___redArg(lean_object* v_x_1181_, lean_object* v_h__1_1182_, lean_object* v_h__2_1183_, lean_object* v_h__3_1184_, lean_object* v_h__4_1185_){
_start:
{
switch(lean_obj_tag(v_x_1181_))
{
case 0:
{
lean_object* v_tag_1186_; lean_object* v_attrs_1187_; lean_object* v_children_1188_; lean_object* v___x_1189_; 
lean_dec(v_h__4_1185_);
lean_dec(v_h__2_1183_);
lean_dec(v_h__1_1182_);
v_tag_1186_ = lean_ctor_get(v_x_1181_, 0);
lean_inc_ref(v_tag_1186_);
v_attrs_1187_ = lean_ctor_get(v_x_1181_, 1);
lean_inc_ref(v_attrs_1187_);
v_children_1188_ = lean_ctor_get(v_x_1181_, 2);
lean_inc_ref(v_children_1188_);
lean_dec_ref_known(v_x_1181_, 3);
v___x_1189_ = lean_apply_3(v_h__3_1184_, v_tag_1186_, v_attrs_1187_, v_children_1188_);
return v___x_1189_;
}
case 1:
{
lean_object* v_a_1190_; lean_object* v___x_1191_; 
lean_dec(v_h__4_1185_);
lean_dec(v_h__3_1184_);
lean_dec(v_h__2_1183_);
v_a_1190_ = lean_ctor_get(v_x_1181_, 0);
lean_inc_ref(v_a_1190_);
lean_dec_ref_known(v_x_1181_, 1);
v___x_1191_ = lean_apply_1(v_h__1_1182_, v_a_1190_);
return v___x_1191_;
}
case 2:
{
lean_object* v_a_1192_; lean_object* v___x_1193_; 
lean_dec(v_h__4_1185_);
lean_dec(v_h__3_1184_);
lean_dec(v_h__1_1182_);
v_a_1192_ = lean_ctor_get(v_x_1181_, 0);
lean_inc_ref(v_a_1192_);
lean_dec_ref_known(v_x_1181_, 1);
v___x_1193_ = lean_apply_1(v_h__2_1183_, v_a_1192_);
return v___x_1193_;
}
default: 
{
lean_object* v_a_1194_; lean_object* v___x_1195_; 
lean_dec(v_h__3_1184_);
lean_dec(v_h__2_1183_);
lean_dec(v_h__1_1182_);
v_a_1194_ = lean_ctor_get(v_x_1181_, 0);
lean_inc_ref(v_a_1194_);
lean_dec_ref_known(v_x_1181_, 1);
v___x_1195_ = lean_apply_1(v_h__4_1185_, v_a_1194_);
return v___x_1195_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Html_Basic_0__Lean_Html_instToJson_match__3_splitter(lean_object* v_motive_1196_, lean_object* v_x_1197_, lean_object* v_h__1_1198_, lean_object* v_h__2_1199_, lean_object* v_h__3_1200_, lean_object* v_h__4_1201_){
_start:
{
switch(lean_obj_tag(v_x_1197_))
{
case 0:
{
lean_object* v_tag_1202_; lean_object* v_attrs_1203_; lean_object* v_children_1204_; lean_object* v___x_1205_; 
lean_dec(v_h__4_1201_);
lean_dec(v_h__2_1199_);
lean_dec(v_h__1_1198_);
v_tag_1202_ = lean_ctor_get(v_x_1197_, 0);
lean_inc_ref(v_tag_1202_);
v_attrs_1203_ = lean_ctor_get(v_x_1197_, 1);
lean_inc_ref(v_attrs_1203_);
v_children_1204_ = lean_ctor_get(v_x_1197_, 2);
lean_inc_ref(v_children_1204_);
lean_dec_ref_known(v_x_1197_, 3);
v___x_1205_ = lean_apply_3(v_h__3_1200_, v_tag_1202_, v_attrs_1203_, v_children_1204_);
return v___x_1205_;
}
case 1:
{
lean_object* v_a_1206_; lean_object* v___x_1207_; 
lean_dec(v_h__4_1201_);
lean_dec(v_h__3_1200_);
lean_dec(v_h__2_1199_);
v_a_1206_ = lean_ctor_get(v_x_1197_, 0);
lean_inc_ref(v_a_1206_);
lean_dec_ref_known(v_x_1197_, 1);
v___x_1207_ = lean_apply_1(v_h__1_1198_, v_a_1206_);
return v___x_1207_;
}
case 2:
{
lean_object* v_a_1208_; lean_object* v___x_1209_; 
lean_dec(v_h__4_1201_);
lean_dec(v_h__3_1200_);
lean_dec(v_h__1_1198_);
v_a_1208_ = lean_ctor_get(v_x_1197_, 0);
lean_inc_ref(v_a_1208_);
lean_dec_ref_known(v_x_1197_, 1);
v___x_1209_ = lean_apply_1(v_h__2_1199_, v_a_1208_);
return v___x_1209_;
}
default: 
{
lean_object* v_a_1210_; lean_object* v___x_1211_; 
lean_dec(v_h__3_1200_);
lean_dec(v_h__2_1199_);
lean_dec(v_h__1_1198_);
v_a_1210_ = lean_ctor_get(v_x_1197_, 0);
lean_inc_ref(v_a_1210_);
lean_dec_ref_known(v_x_1197_, 1);
v___x_1211_ = lean_apply_1(v_h__4_1201_, v_a_1210_);
return v___x_1211_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Html_Basic_0__Array_map__unattach_match__1_splitter___redArg(lean_object* v_x_1212_, lean_object* v_h__1_1213_){
_start:
{
lean_object* v___x_1214_; 
v___x_1214_ = lean_apply_2(v_h__1_1213_, v_x_1212_, lean_box(0));
return v___x_1214_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Html_Basic_0__Array_map__unattach_match__1_splitter(lean_object* v_00_u03b1_1215_, lean_object* v_P_1216_, lean_object* v_motive_1217_, lean_object* v_x_1218_, lean_object* v_h__1_1219_){
_start:
{
lean_object* v___x_1220_; 
v___x_1220_ = lean_apply_2(v_h__1_1219_, v_x_1218_, lean_box(0));
return v___x_1220_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Html_Basic_0__Lean_Html_instToJson_match__1_splitter___redArg(lean_object* v_x_1221_, lean_object* v_h__1_1222_){
_start:
{
lean_object* v_fst_1223_; lean_object* v_snd_1224_; lean_object* v___x_1225_; 
v_fst_1223_ = lean_ctor_get(v_x_1221_, 0);
lean_inc(v_fst_1223_);
v_snd_1224_ = lean_ctor_get(v_x_1221_, 1);
lean_inc(v_snd_1224_);
lean_dec_ref(v_x_1221_);
v___x_1225_ = lean_apply_2(v_h__1_1222_, v_fst_1223_, v_snd_1224_);
return v___x_1225_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Html_Basic_0__Lean_Html_instToJson_match__1_splitter(lean_object* v_motive_1226_, lean_object* v_x_1227_, lean_object* v_h__1_1228_){
_start:
{
lean_object* v_fst_1229_; lean_object* v_snd_1230_; lean_object* v___x_1231_; 
v_fst_1229_ = lean_ctor_get(v_x_1227_, 0);
lean_inc(v_fst_1229_);
v_snd_1230_ = lean_ctor_get(v_x_1227_, 1);
lean_inc(v_snd_1230_);
lean_dec_ref(v_x_1227_);
v___x_1231_ = lean_apply_2(v_h__1_1228_, v_fst_1229_, v_snd_1230_);
return v___x_1231_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Html_instFromJson_from_x3f_spec__1___redArg(lean_object* v_t_1234_, lean_object* v_k_1235_){
_start:
{
if (lean_obj_tag(v_t_1234_) == 0)
{
lean_object* v_k_1236_; lean_object* v_v_1237_; lean_object* v_l_1238_; lean_object* v_r_1239_; uint8_t v___x_1240_; 
v_k_1236_ = lean_ctor_get(v_t_1234_, 1);
v_v_1237_ = lean_ctor_get(v_t_1234_, 2);
v_l_1238_ = lean_ctor_get(v_t_1234_, 3);
v_r_1239_ = lean_ctor_get(v_t_1234_, 4);
v___x_1240_ = lean_string_compare(v_k_1235_, v_k_1236_);
switch(v___x_1240_)
{
case 0:
{
v_t_1234_ = v_l_1238_;
goto _start;
}
case 1:
{
lean_object* v___x_1242_; 
lean_inc(v_v_1237_);
v___x_1242_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1242_, 0, v_v_1237_);
return v___x_1242_;
}
default: 
{
v_t_1234_ = v_r_1239_;
goto _start;
}
}
}
else
{
lean_object* v___x_1244_; 
v___x_1244_ = lean_box(0);
return v___x_1244_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Html_instFromJson_from_x3f_spec__1___redArg___boxed(lean_object* v_t_1245_, lean_object* v_k_1246_){
_start:
{
lean_object* v_res_1247_; 
v_res_1247_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Html_instFromJson_from_x3f_spec__1___redArg(v_t_1245_, v_k_1246_);
lean_dec_ref(v_k_1246_);
lean_dec(v_t_1245_);
return v_res_1247_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Html_instFromJson_from_x3f_spec__2_spec__2_spec__3(size_t v_sz_1248_, size_t v_i_1249_, lean_object* v_bs_1250_){
_start:
{
uint8_t v___x_1251_; 
v___x_1251_ = lean_usize_dec_lt(v_i_1249_, v_sz_1248_);
if (v___x_1251_ == 0)
{
lean_object* v___x_1252_; 
v___x_1252_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1252_, 0, v_bs_1250_);
return v___x_1252_;
}
else
{
lean_object* v_v_1253_; lean_object* v___x_1254_; lean_object* v_bs_x27_1255_; size_t v___x_1256_; size_t v___x_1257_; lean_object* v___x_1258_; 
v_v_1253_ = lean_array_uget(v_bs_1250_, v_i_1249_);
v___x_1254_ = lean_unsigned_to_nat(0u);
v_bs_x27_1255_ = lean_array_uset(v_bs_1250_, v_i_1249_, v___x_1254_);
v___x_1256_ = ((size_t)1ULL);
v___x_1257_ = lean_usize_add(v_i_1249_, v___x_1256_);
v___x_1258_ = lean_array_uset(v_bs_x27_1255_, v_i_1249_, v_v_1253_);
v_i_1249_ = v___x_1257_;
v_bs_1250_ = v___x_1258_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Html_instFromJson_from_x3f_spec__2_spec__2_spec__3___boxed(lean_object* v_sz_1260_, lean_object* v_i_1261_, lean_object* v_bs_1262_){
_start:
{
size_t v_sz_boxed_1263_; size_t v_i_boxed_1264_; lean_object* v_res_1265_; 
v_sz_boxed_1263_ = lean_unbox_usize(v_sz_1260_);
lean_dec(v_sz_1260_);
v_i_boxed_1264_ = lean_unbox_usize(v_i_1261_);
lean_dec(v_i_1261_);
v_res_1265_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Html_instFromJson_from_x3f_spec__2_spec__2_spec__3(v_sz_boxed_1263_, v_i_boxed_1264_, v_bs_1262_);
return v_res_1265_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Html_instFromJson_from_x3f_spec__2_spec__2(lean_object* v_x_1268_){
_start:
{
if (lean_obj_tag(v_x_1268_) == 4)
{
lean_object* v_elems_1269_; size_t v_sz_1270_; size_t v___x_1271_; lean_object* v___x_1272_; 
v_elems_1269_ = lean_ctor_get(v_x_1268_, 0);
lean_inc_ref(v_elems_1269_);
lean_dec_ref_known(v_x_1268_, 1);
v_sz_1270_ = lean_array_size(v_elems_1269_);
v___x_1271_ = ((size_t)0ULL);
v___x_1272_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Html_instFromJson_from_x3f_spec__2_spec__2_spec__3(v_sz_1270_, v___x_1271_, v_elems_1269_);
return v___x_1272_;
}
else
{
lean_object* v___x_1273_; lean_object* v___x_1274_; lean_object* v___x_1275_; lean_object* v___x_1276_; lean_object* v___x_1277_; lean_object* v___x_1278_; lean_object* v___x_1279_; 
v___x_1273_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Html_instFromJson_from_x3f_spec__2_spec__2___closed__0));
v___x_1274_ = lean_unsigned_to_nat(80u);
v___x_1275_ = l_Lean_Json_pretty(v_x_1268_, v___x_1274_);
v___x_1276_ = lean_string_append(v___x_1273_, v___x_1275_);
lean_dec_ref(v___x_1275_);
v___x_1277_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Html_instFromJson_from_x3f_spec__2_spec__2___closed__1));
v___x_1278_ = lean_string_append(v___x_1276_, v___x_1277_);
v___x_1279_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1279_, 0, v___x_1278_);
return v___x_1279_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Html_instFromJson_from_x3f_spec__2(lean_object* v_j_1280_, lean_object* v_k_1281_){
_start:
{
lean_object* v___x_1282_; lean_object* v___x_1283_; 
v___x_1282_ = l_Lean_Json_getObjValD(v_j_1280_, v_k_1281_);
v___x_1283_ = l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_Html_instFromJson_from_x3f_spec__2_spec__2(v___x_1282_);
return v___x_1283_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_Html_instFromJson_from_x3f_spec__2___boxed(lean_object* v_j_1284_, lean_object* v_k_1285_){
_start:
{
lean_object* v_res_1286_; 
v_res_1286_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Html_instFromJson_from_x3f_spec__2(v_j_1284_, v_k_1285_);
lean_dec_ref(v_k_1285_);
return v_res_1286_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Html_instFromJson_from_x3f_spec__3(size_t v_sz_1288_, size_t v_i_1289_, lean_object* v_bs_1290_){
_start:
{
uint8_t v___x_1291_; 
v___x_1291_ = lean_usize_dec_lt(v_i_1289_, v_sz_1288_);
if (v___x_1291_ == 0)
{
lean_object* v___x_1292_; 
v___x_1292_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1292_, 0, v_bs_1290_);
return v___x_1292_;
}
else
{
lean_object* v_v_1293_; 
v_v_1293_ = lean_array_uget_borrowed(v_bs_1290_, v_i_1289_);
if (lean_obj_tag(v_v_1293_) == 4)
{
lean_object* v_elems_1299_; lean_object* v___x_1300_; lean_object* v___x_1301_; uint8_t v___x_1302_; 
v_elems_1299_ = lean_ctor_get(v_v_1293_, 0);
v___x_1300_ = lean_array_get_size(v_elems_1299_);
v___x_1301_ = lean_unsigned_to_nat(2u);
v___x_1302_ = lean_nat_dec_eq(v___x_1300_, v___x_1301_);
if (v___x_1302_ == 0)
{
lean_inc_ref(v_v_1293_);
lean_dec_ref(v_bs_1290_);
goto v___jp_1294_;
}
else
{
lean_object* v___x_1303_; lean_object* v___x_1304_; 
v___x_1303_ = lean_unsigned_to_nat(0u);
v___x_1304_ = lean_array_fget_borrowed(v_elems_1299_, v___x_1303_);
if (lean_obj_tag(v___x_1304_) == 3)
{
lean_object* v_s_1305_; lean_object* v___x_1306_; lean_object* v___x_1307_; 
v_s_1305_ = lean_ctor_get(v___x_1304_, 0);
v___x_1306_ = lean_unsigned_to_nat(1u);
v___x_1307_ = lean_array_fget_borrowed(v_elems_1299_, v___x_1306_);
if (lean_obj_tag(v___x_1307_) == 3)
{
lean_object* v_s_1308_; lean_object* v_bs_x27_1309_; lean_object* v___x_1310_; size_t v___x_1311_; size_t v___x_1312_; lean_object* v___x_1313_; 
lean_inc_ref(v_s_1305_);
v_s_1308_ = lean_ctor_get(v___x_1307_, 0);
lean_inc_ref(v_s_1308_);
v_bs_x27_1309_ = lean_array_uset(v_bs_1290_, v_i_1289_, v___x_1303_);
v___x_1310_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1310_, 0, v_s_1305_);
lean_ctor_set(v___x_1310_, 1, v_s_1308_);
v___x_1311_ = ((size_t)1ULL);
v___x_1312_ = lean_usize_add(v_i_1289_, v___x_1311_);
v___x_1313_ = lean_array_uset(v_bs_x27_1309_, v_i_1289_, v___x_1310_);
v_i_1289_ = v___x_1312_;
v_bs_1290_ = v___x_1313_;
goto _start;
}
else
{
lean_inc_ref(v_v_1293_);
lean_dec_ref(v_bs_1290_);
goto v___jp_1294_;
}
}
else
{
lean_inc_ref(v_v_1293_);
lean_dec_ref(v_bs_1290_);
goto v___jp_1294_;
}
}
}
else
{
lean_inc(v_v_1293_);
lean_dec_ref(v_bs_1290_);
goto v___jp_1294_;
}
v___jp_1294_:
{
lean_object* v___x_1295_; lean_object* v___x_1296_; lean_object* v___x_1297_; lean_object* v___x_1298_; 
v___x_1295_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Html_instFromJson_from_x3f_spec__3___closed__0));
v___x_1296_ = l_Lean_Json_compress(v_v_1293_);
v___x_1297_ = lean_string_append(v___x_1295_, v___x_1296_);
lean_dec_ref(v___x_1296_);
v___x_1298_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1298_, 0, v___x_1297_);
return v___x_1298_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Html_instFromJson_from_x3f_spec__3___boxed(lean_object* v_sz_1315_, lean_object* v_i_1316_, lean_object* v_bs_1317_){
_start:
{
size_t v_sz_boxed_1318_; size_t v_i_boxed_1319_; lean_object* v_res_1320_; 
v_sz_boxed_1318_ = lean_unbox_usize(v_sz_1315_);
lean_dec(v_sz_1315_);
v_i_boxed_1319_ = lean_unbox_usize(v_i_1316_);
lean_dec(v_i_1316_);
v_res_1320_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Html_instFromJson_from_x3f_spec__3(v_sz_boxed_1318_, v_i_boxed_1319_, v_bs_1317_);
return v_res_1320_;
}
}
LEAN_EXPORT lean_object* l_Lean_Html_instFromJson_from_x3f(lean_object* v_x_1324_){
_start:
{
switch(lean_obj_tag(v_x_1324_))
{
case 3:
{
lean_object* v_s_1325_; lean_object* v___x_1327_; uint8_t v_isShared_1328_; uint8_t v_isSharedCheck_1333_; 
v_s_1325_ = lean_ctor_get(v_x_1324_, 0);
v_isSharedCheck_1333_ = !lean_is_exclusive(v_x_1324_);
if (v_isSharedCheck_1333_ == 0)
{
v___x_1327_ = v_x_1324_;
v_isShared_1328_ = v_isSharedCheck_1333_;
goto v_resetjp_1326_;
}
else
{
lean_inc(v_s_1325_);
lean_dec(v_x_1324_);
v___x_1327_ = lean_box(0);
v_isShared_1328_ = v_isSharedCheck_1333_;
goto v_resetjp_1326_;
}
v_resetjp_1326_:
{
lean_object* v___x_1330_; 
if (v_isShared_1328_ == 0)
{
lean_ctor_set_tag(v___x_1327_, 1);
v___x_1330_ = v___x_1327_;
goto v_reusejp_1329_;
}
else
{
lean_object* v_reuseFailAlloc_1332_; 
v_reuseFailAlloc_1332_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1332_, 0, v_s_1325_);
v___x_1330_ = v_reuseFailAlloc_1332_;
goto v_reusejp_1329_;
}
v_reusejp_1329_:
{
lean_object* v___x_1331_; 
v___x_1331_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1331_, 0, v___x_1330_);
return v___x_1331_;
}
}
}
case 4:
{
lean_object* v_elems_1334_; lean_object* v___x_1336_; uint8_t v_isShared_1337_; uint8_t v_isSharedCheck_1360_; 
v_elems_1334_ = lean_ctor_get(v_x_1324_, 0);
v_isSharedCheck_1360_ = !lean_is_exclusive(v_x_1324_);
if (v_isSharedCheck_1360_ == 0)
{
v___x_1336_ = v_x_1324_;
v_isShared_1337_ = v_isSharedCheck_1360_;
goto v_resetjp_1335_;
}
else
{
lean_inc(v_elems_1334_);
lean_dec(v_x_1324_);
v___x_1336_ = lean_box(0);
v_isShared_1337_ = v_isSharedCheck_1360_;
goto v_resetjp_1335_;
}
v_resetjp_1335_:
{
size_t v_sz_1338_; size_t v___x_1339_; lean_object* v___x_1340_; 
v_sz_1338_ = lean_array_size(v_elems_1334_);
v___x_1339_ = ((size_t)0ULL);
v___x_1340_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Html_instFromJson_from_x3f_spec__0(v_sz_1338_, v___x_1339_, v_elems_1334_);
if (lean_obj_tag(v___x_1340_) == 0)
{
lean_object* v_a_1341_; lean_object* v___x_1343_; uint8_t v_isShared_1344_; uint8_t v_isSharedCheck_1348_; 
lean_del_object(v___x_1336_);
v_a_1341_ = lean_ctor_get(v___x_1340_, 0);
v_isSharedCheck_1348_ = !lean_is_exclusive(v___x_1340_);
if (v_isSharedCheck_1348_ == 0)
{
v___x_1343_ = v___x_1340_;
v_isShared_1344_ = v_isSharedCheck_1348_;
goto v_resetjp_1342_;
}
else
{
lean_inc(v_a_1341_);
lean_dec(v___x_1340_);
v___x_1343_ = lean_box(0);
v_isShared_1344_ = v_isSharedCheck_1348_;
goto v_resetjp_1342_;
}
v_resetjp_1342_:
{
lean_object* v___x_1346_; 
if (v_isShared_1344_ == 0)
{
v___x_1346_ = v___x_1343_;
goto v_reusejp_1345_;
}
else
{
lean_object* v_reuseFailAlloc_1347_; 
v_reuseFailAlloc_1347_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1347_, 0, v_a_1341_);
v___x_1346_ = v_reuseFailAlloc_1347_;
goto v_reusejp_1345_;
}
v_reusejp_1345_:
{
return v___x_1346_;
}
}
}
else
{
lean_object* v_a_1349_; lean_object* v___x_1351_; uint8_t v_isShared_1352_; uint8_t v_isSharedCheck_1359_; 
v_a_1349_ = lean_ctor_get(v___x_1340_, 0);
v_isSharedCheck_1359_ = !lean_is_exclusive(v___x_1340_);
if (v_isSharedCheck_1359_ == 0)
{
v___x_1351_ = v___x_1340_;
v_isShared_1352_ = v_isSharedCheck_1359_;
goto v_resetjp_1350_;
}
else
{
lean_inc(v_a_1349_);
lean_dec(v___x_1340_);
v___x_1351_ = lean_box(0);
v_isShared_1352_ = v_isSharedCheck_1359_;
goto v_resetjp_1350_;
}
v_resetjp_1350_:
{
lean_object* v___x_1354_; 
if (v_isShared_1337_ == 0)
{
lean_ctor_set_tag(v___x_1336_, 3);
lean_ctor_set(v___x_1336_, 0, v_a_1349_);
v___x_1354_ = v___x_1336_;
goto v_reusejp_1353_;
}
else
{
lean_object* v_reuseFailAlloc_1358_; 
v_reuseFailAlloc_1358_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1358_, 0, v_a_1349_);
v___x_1354_ = v_reuseFailAlloc_1358_;
goto v_reusejp_1353_;
}
v_reusejp_1353_:
{
lean_object* v___x_1356_; 
if (v_isShared_1352_ == 0)
{
lean_ctor_set(v___x_1351_, 0, v___x_1354_);
v___x_1356_ = v___x_1351_;
goto v_reusejp_1355_;
}
else
{
lean_object* v_reuseFailAlloc_1357_; 
v_reuseFailAlloc_1357_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1357_, 0, v___x_1354_);
v___x_1356_ = v_reuseFailAlloc_1357_;
goto v_reusejp_1355_;
}
v_reusejp_1355_:
{
return v___x_1356_;
}
}
}
}
}
}
case 5:
{
lean_object* v_kvPairs_1361_; lean_object* v___x_1362_; lean_object* v___x_1363_; 
v_kvPairs_1361_ = lean_ctor_get(v_x_1324_, 0);
v___x_1362_ = ((lean_object*)(l_Lean_Html_instToJson_to___closed__0));
v___x_1363_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Html_instFromJson_from_x3f_spec__1___redArg(v_kvPairs_1361_, v___x_1362_);
if (lean_obj_tag(v___x_1363_) == 1)
{
lean_object* v_val_1364_; lean_object* v___x_1366_; uint8_t v_isShared_1367_; uint8_t v_isSharedCheck_1419_; 
v_val_1364_ = lean_ctor_get(v___x_1363_, 0);
v_isSharedCheck_1419_ = !lean_is_exclusive(v___x_1363_);
if (v_isSharedCheck_1419_ == 0)
{
v___x_1366_ = v___x_1363_;
v_isShared_1367_ = v_isSharedCheck_1419_;
goto v_resetjp_1365_;
}
else
{
lean_inc(v_val_1364_);
lean_dec(v___x_1363_);
v___x_1366_ = lean_box(0);
v_isShared_1367_ = v_isSharedCheck_1419_;
goto v_resetjp_1365_;
}
v_resetjp_1365_:
{
if (lean_obj_tag(v_val_1364_) == 3)
{
lean_object* v_s_1368_; lean_object* v___x_1369_; lean_object* v___x_1370_; 
lean_del_object(v___x_1366_);
v_s_1368_ = lean_ctor_get(v_val_1364_, 0);
lean_inc_ref(v_s_1368_);
lean_dec_ref_known(v_val_1364_, 1);
v___x_1369_ = ((lean_object*)(l_Lean_Html_instToJson_to___closed__1));
lean_inc_ref(v_x_1324_);
v___x_1370_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_Html_instFromJson_from_x3f_spec__2(v_x_1324_, v___x_1369_);
if (lean_obj_tag(v___x_1370_) == 0)
{
lean_object* v_a_1371_; lean_object* v___x_1373_; uint8_t v_isShared_1374_; uint8_t v_isSharedCheck_1378_; 
lean_dec_ref(v_s_1368_);
lean_dec_ref_known(v_x_1324_, 1);
v_a_1371_ = lean_ctor_get(v___x_1370_, 0);
v_isSharedCheck_1378_ = !lean_is_exclusive(v___x_1370_);
if (v_isSharedCheck_1378_ == 0)
{
v___x_1373_ = v___x_1370_;
v_isShared_1374_ = v_isSharedCheck_1378_;
goto v_resetjp_1372_;
}
else
{
lean_inc(v_a_1371_);
lean_dec(v___x_1370_);
v___x_1373_ = lean_box(0);
v_isShared_1374_ = v_isSharedCheck_1378_;
goto v_resetjp_1372_;
}
v_resetjp_1372_:
{
lean_object* v___x_1376_; 
if (v_isShared_1374_ == 0)
{
v___x_1376_ = v___x_1373_;
goto v_reusejp_1375_;
}
else
{
lean_object* v_reuseFailAlloc_1377_; 
v_reuseFailAlloc_1377_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1377_, 0, v_a_1371_);
v___x_1376_ = v_reuseFailAlloc_1377_;
goto v_reusejp_1375_;
}
v_reusejp_1375_:
{
return v___x_1376_;
}
}
}
else
{
lean_object* v_a_1379_; size_t v_sz_1380_; size_t v___x_1381_; lean_object* v___x_1382_; 
v_a_1379_ = lean_ctor_get(v___x_1370_, 0);
lean_inc(v_a_1379_);
lean_dec_ref_known(v___x_1370_, 1);
v_sz_1380_ = lean_array_size(v_a_1379_);
v___x_1381_ = ((size_t)0ULL);
v___x_1382_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Html_instFromJson_from_x3f_spec__3(v_sz_1380_, v___x_1381_, v_a_1379_);
if (lean_obj_tag(v___x_1382_) == 0)
{
lean_object* v_a_1383_; lean_object* v___x_1385_; uint8_t v_isShared_1386_; uint8_t v_isSharedCheck_1390_; 
lean_dec_ref(v_s_1368_);
lean_dec_ref_known(v_x_1324_, 1);
v_a_1383_ = lean_ctor_get(v___x_1382_, 0);
v_isSharedCheck_1390_ = !lean_is_exclusive(v___x_1382_);
if (v_isSharedCheck_1390_ == 0)
{
v___x_1385_ = v___x_1382_;
v_isShared_1386_ = v_isSharedCheck_1390_;
goto v_resetjp_1384_;
}
else
{
lean_inc(v_a_1383_);
lean_dec(v___x_1382_);
v___x_1385_ = lean_box(0);
v_isShared_1386_ = v_isSharedCheck_1390_;
goto v_resetjp_1384_;
}
v_resetjp_1384_:
{
lean_object* v___x_1388_; 
if (v_isShared_1386_ == 0)
{
v___x_1388_ = v___x_1385_;
goto v_reusejp_1387_;
}
else
{
lean_object* v_reuseFailAlloc_1389_; 
v_reuseFailAlloc_1389_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1389_, 0, v_a_1383_);
v___x_1388_ = v_reuseFailAlloc_1389_;
goto v_reusejp_1387_;
}
v_reusejp_1387_:
{
return v___x_1388_;
}
}
}
else
{
lean_object* v_a_1391_; lean_object* v___x_1392_; lean_object* v___x_1393_; 
v_a_1391_ = lean_ctor_get(v___x_1382_, 0);
lean_inc(v_a_1391_);
lean_dec_ref_known(v___x_1382_, 1);
v___x_1392_ = ((lean_object*)(l_Lean_Html_instToJson_to___closed__2));
v___x_1393_ = l_Lean_Json_getObjVal_x3f(v_x_1324_, v___x_1392_);
if (lean_obj_tag(v___x_1393_) == 0)
{
lean_object* v_a_1394_; lean_object* v___x_1396_; uint8_t v_isShared_1397_; uint8_t v_isSharedCheck_1401_; 
lean_dec(v_a_1391_);
lean_dec_ref(v_s_1368_);
v_a_1394_ = lean_ctor_get(v___x_1393_, 0);
v_isSharedCheck_1401_ = !lean_is_exclusive(v___x_1393_);
if (v_isSharedCheck_1401_ == 0)
{
v___x_1396_ = v___x_1393_;
v_isShared_1397_ = v_isSharedCheck_1401_;
goto v_resetjp_1395_;
}
else
{
lean_inc(v_a_1394_);
lean_dec(v___x_1393_);
v___x_1396_ = lean_box(0);
v_isShared_1397_ = v_isSharedCheck_1401_;
goto v_resetjp_1395_;
}
v_resetjp_1395_:
{
lean_object* v___x_1399_; 
if (v_isShared_1397_ == 0)
{
v___x_1399_ = v___x_1396_;
goto v_reusejp_1398_;
}
else
{
lean_object* v_reuseFailAlloc_1400_; 
v_reuseFailAlloc_1400_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1400_, 0, v_a_1394_);
v___x_1399_ = v_reuseFailAlloc_1400_;
goto v_reusejp_1398_;
}
v_reusejp_1398_:
{
return v___x_1399_;
}
}
}
else
{
lean_object* v_a_1402_; lean_object* v___x_1403_; 
v_a_1402_ = lean_ctor_get(v___x_1393_, 0);
lean_inc(v_a_1402_);
lean_dec_ref_known(v___x_1393_, 1);
v___x_1403_ = l_Lean_Html_instFromJson_from_x3f(v_a_1402_);
if (lean_obj_tag(v___x_1403_) == 0)
{
lean_dec(v_a_1391_);
lean_dec_ref(v_s_1368_);
return v___x_1403_;
}
else
{
lean_object* v_a_1404_; lean_object* v___x_1406_; uint8_t v_isShared_1407_; uint8_t v_isSharedCheck_1412_; 
v_a_1404_ = lean_ctor_get(v___x_1403_, 0);
v_isSharedCheck_1412_ = !lean_is_exclusive(v___x_1403_);
if (v_isSharedCheck_1412_ == 0)
{
v___x_1406_ = v___x_1403_;
v_isShared_1407_ = v_isSharedCheck_1412_;
goto v_resetjp_1405_;
}
else
{
lean_inc(v_a_1404_);
lean_dec(v___x_1403_);
v___x_1406_ = lean_box(0);
v_isShared_1407_ = v_isSharedCheck_1412_;
goto v_resetjp_1405_;
}
v_resetjp_1405_:
{
lean_object* v___x_1408_; lean_object* v___x_1410_; 
v___x_1408_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1408_, 0, v_s_1368_);
lean_ctor_set(v___x_1408_, 1, v_a_1391_);
lean_ctor_set(v___x_1408_, 2, v_a_1404_);
if (v_isShared_1407_ == 0)
{
lean_ctor_set(v___x_1406_, 0, v___x_1408_);
v___x_1410_ = v___x_1406_;
goto v_reusejp_1409_;
}
else
{
lean_object* v_reuseFailAlloc_1411_; 
v_reuseFailAlloc_1411_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1411_, 0, v___x_1408_);
v___x_1410_ = v_reuseFailAlloc_1411_;
goto v_reusejp_1409_;
}
v_reusejp_1409_:
{
return v___x_1410_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_1413_; lean_object* v___x_1414_; lean_object* v___x_1415_; lean_object* v___x_1417_; 
lean_dec_ref_known(v_x_1324_, 1);
v___x_1413_ = ((lean_object*)(l_Lean_Html_instFromJson_from_x3f___closed__0));
v___x_1414_ = l_Lean_Json_compress(v_val_1364_);
v___x_1415_ = lean_string_append(v___x_1413_, v___x_1414_);
lean_dec_ref(v___x_1414_);
if (v_isShared_1367_ == 0)
{
lean_ctor_set_tag(v___x_1366_, 0);
lean_ctor_set(v___x_1366_, 0, v___x_1415_);
v___x_1417_ = v___x_1366_;
goto v_reusejp_1416_;
}
else
{
lean_object* v_reuseFailAlloc_1418_; 
v_reuseFailAlloc_1418_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1418_, 0, v___x_1415_);
v___x_1417_ = v_reuseFailAlloc_1418_;
goto v_reusejp_1416_;
}
v_reusejp_1416_:
{
return v___x_1417_;
}
}
}
}
else
{
lean_object* v___x_1420_; lean_object* v___x_1421_; 
lean_dec(v___x_1363_);
v___x_1420_ = ((lean_object*)(l_Lean_Html_instToJson_to___closed__3));
v___x_1421_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Html_instFromJson_from_x3f_spec__1___redArg(v_kvPairs_1361_, v___x_1420_);
if (lean_obj_tag(v___x_1421_) == 1)
{
lean_object* v_val_1422_; lean_object* v___x_1424_; uint8_t v_isShared_1425_; uint8_t v_isSharedCheck_1443_; 
lean_dec_ref_known(v_x_1324_, 1);
v_val_1422_ = lean_ctor_get(v___x_1421_, 0);
v_isSharedCheck_1443_ = !lean_is_exclusive(v___x_1421_);
if (v_isSharedCheck_1443_ == 0)
{
v___x_1424_ = v___x_1421_;
v_isShared_1425_ = v_isSharedCheck_1443_;
goto v_resetjp_1423_;
}
else
{
lean_inc(v_val_1422_);
lean_dec(v___x_1421_);
v___x_1424_ = lean_box(0);
v_isShared_1425_ = v_isSharedCheck_1443_;
goto v_resetjp_1423_;
}
v_resetjp_1423_:
{
if (lean_obj_tag(v_val_1422_) == 3)
{
lean_object* v_s_1426_; lean_object* v___x_1428_; uint8_t v_isShared_1429_; uint8_t v_isSharedCheck_1436_; 
v_s_1426_ = lean_ctor_get(v_val_1422_, 0);
v_isSharedCheck_1436_ = !lean_is_exclusive(v_val_1422_);
if (v_isSharedCheck_1436_ == 0)
{
v___x_1428_ = v_val_1422_;
v_isShared_1429_ = v_isSharedCheck_1436_;
goto v_resetjp_1427_;
}
else
{
lean_inc(v_s_1426_);
lean_dec(v_val_1422_);
v___x_1428_ = lean_box(0);
v_isShared_1429_ = v_isSharedCheck_1436_;
goto v_resetjp_1427_;
}
v_resetjp_1427_:
{
lean_object* v___x_1431_; 
if (v_isShared_1429_ == 0)
{
lean_ctor_set_tag(v___x_1428_, 2);
v___x_1431_ = v___x_1428_;
goto v_reusejp_1430_;
}
else
{
lean_object* v_reuseFailAlloc_1435_; 
v_reuseFailAlloc_1435_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1435_, 0, v_s_1426_);
v___x_1431_ = v_reuseFailAlloc_1435_;
goto v_reusejp_1430_;
}
v_reusejp_1430_:
{
lean_object* v___x_1433_; 
if (v_isShared_1425_ == 0)
{
lean_ctor_set(v___x_1424_, 0, v___x_1431_);
v___x_1433_ = v___x_1424_;
goto v_reusejp_1432_;
}
else
{
lean_object* v_reuseFailAlloc_1434_; 
v_reuseFailAlloc_1434_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1434_, 0, v___x_1431_);
v___x_1433_ = v_reuseFailAlloc_1434_;
goto v_reusejp_1432_;
}
v_reusejp_1432_:
{
return v___x_1433_;
}
}
}
}
else
{
lean_object* v___x_1437_; lean_object* v___x_1438_; lean_object* v___x_1439_; lean_object* v___x_1441_; 
v___x_1437_ = ((lean_object*)(l_Lean_Html_instFromJson_from_x3f___closed__0));
v___x_1438_ = l_Lean_Json_compress(v_val_1422_);
v___x_1439_ = lean_string_append(v___x_1437_, v___x_1438_);
lean_dec_ref(v___x_1438_);
if (v_isShared_1425_ == 0)
{
lean_ctor_set_tag(v___x_1424_, 0);
lean_ctor_set(v___x_1424_, 0, v___x_1439_);
v___x_1441_ = v___x_1424_;
goto v_reusejp_1440_;
}
else
{
lean_object* v_reuseFailAlloc_1442_; 
v_reuseFailAlloc_1442_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1442_, 0, v___x_1439_);
v___x_1441_ = v_reuseFailAlloc_1442_;
goto v_reusejp_1440_;
}
v_reusejp_1440_:
{
return v___x_1441_;
}
}
}
}
else
{
lean_object* v___x_1444_; lean_object* v___x_1445_; lean_object* v___x_1446_; lean_object* v___x_1447_; 
lean_dec(v___x_1421_);
v___x_1444_ = ((lean_object*)(l_Lean_Html_instFromJson_from_x3f___closed__1));
v___x_1445_ = l_Lean_Json_compress(v_x_1324_);
v___x_1446_ = lean_string_append(v___x_1444_, v___x_1445_);
lean_dec_ref(v___x_1445_);
v___x_1447_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1447_, 0, v___x_1446_);
return v___x_1447_;
}
}
}
default: 
{
lean_object* v___x_1448_; lean_object* v___x_1449_; lean_object* v___x_1450_; lean_object* v___x_1451_; 
v___x_1448_ = ((lean_object*)(l_Lean_Html_instFromJson_from_x3f___closed__2));
v___x_1449_ = l_Lean_Json_compress(v_x_1324_);
v___x_1450_ = lean_string_append(v___x_1448_, v___x_1449_);
lean_dec_ref(v___x_1449_);
v___x_1451_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1451_, 0, v___x_1450_);
return v___x_1451_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Html_instFromJson_from_x3f_spec__0(size_t v_sz_1452_, size_t v_i_1453_, lean_object* v_bs_1454_){
_start:
{
uint8_t v___x_1455_; 
v___x_1455_ = lean_usize_dec_lt(v_i_1453_, v_sz_1452_);
if (v___x_1455_ == 0)
{
lean_object* v___x_1456_; 
v___x_1456_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1456_, 0, v_bs_1454_);
return v___x_1456_;
}
else
{
lean_object* v_v_1457_; lean_object* v___x_1458_; 
v_v_1457_ = lean_array_uget_borrowed(v_bs_1454_, v_i_1453_);
lean_inc(v_v_1457_);
v___x_1458_ = l_Lean_Html_instFromJson_from_x3f(v_v_1457_);
if (lean_obj_tag(v___x_1458_) == 0)
{
lean_object* v_a_1459_; lean_object* v___x_1461_; uint8_t v_isShared_1462_; uint8_t v_isSharedCheck_1466_; 
lean_dec_ref(v_bs_1454_);
v_a_1459_ = lean_ctor_get(v___x_1458_, 0);
v_isSharedCheck_1466_ = !lean_is_exclusive(v___x_1458_);
if (v_isSharedCheck_1466_ == 0)
{
v___x_1461_ = v___x_1458_;
v_isShared_1462_ = v_isSharedCheck_1466_;
goto v_resetjp_1460_;
}
else
{
lean_inc(v_a_1459_);
lean_dec(v___x_1458_);
v___x_1461_ = lean_box(0);
v_isShared_1462_ = v_isSharedCheck_1466_;
goto v_resetjp_1460_;
}
v_resetjp_1460_:
{
lean_object* v___x_1464_; 
if (v_isShared_1462_ == 0)
{
v___x_1464_ = v___x_1461_;
goto v_reusejp_1463_;
}
else
{
lean_object* v_reuseFailAlloc_1465_; 
v_reuseFailAlloc_1465_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1465_, 0, v_a_1459_);
v___x_1464_ = v_reuseFailAlloc_1465_;
goto v_reusejp_1463_;
}
v_reusejp_1463_:
{
return v___x_1464_;
}
}
}
else
{
lean_object* v_a_1467_; lean_object* v___x_1468_; lean_object* v_bs_x27_1469_; size_t v___x_1470_; size_t v___x_1471_; lean_object* v___x_1472_; 
v_a_1467_ = lean_ctor_get(v___x_1458_, 0);
lean_inc(v_a_1467_);
lean_dec_ref_known(v___x_1458_, 1);
v___x_1468_ = lean_unsigned_to_nat(0u);
v_bs_x27_1469_ = lean_array_uset(v_bs_1454_, v_i_1453_, v___x_1468_);
v___x_1470_ = ((size_t)1ULL);
v___x_1471_ = lean_usize_add(v_i_1453_, v___x_1470_);
v___x_1472_ = lean_array_uset(v_bs_x27_1469_, v_i_1453_, v_a_1467_);
v_i_1453_ = v___x_1471_;
v_bs_1454_ = v___x_1472_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Html_instFromJson_from_x3f_spec__0___boxed(lean_object* v_sz_1474_, lean_object* v_i_1475_, lean_object* v_bs_1476_){
_start:
{
size_t v_sz_boxed_1477_; size_t v_i_boxed_1478_; lean_object* v_res_1479_; 
v_sz_boxed_1477_ = lean_unbox_usize(v_sz_1474_);
lean_dec(v_sz_1474_);
v_i_boxed_1478_ = lean_unbox_usize(v_i_1475_);
lean_dec(v_i_1475_);
v_res_1479_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Html_instFromJson_from_x3f_spec__0(v_sz_boxed_1477_, v_i_boxed_1478_, v_bs_1476_);
return v_res_1479_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Html_instFromJson_from_x3f_spec__1(lean_object* v_00_u03b4_1480_, lean_object* v_t_1481_, lean_object* v_k_1482_){
_start:
{
lean_object* v___x_1483_; 
v___x_1483_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Html_instFromJson_from_x3f_spec__1___redArg(v_t_1481_, v_k_1482_);
return v___x_1483_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Html_instFromJson_from_x3f_spec__1___boxed(lean_object* v_00_u03b4_1484_, lean_object* v_t_1485_, lean_object* v_k_1486_){
_start:
{
lean_object* v_res_1487_; 
v_res_1487_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_Html_instFromJson_from_x3f_spec__1(v_00_u03b4_1484_, v_t_1485_, v_k_1486_);
lean_dec_ref(v_k_1486_);
lean_dec(v_t_1485_);
return v_res_1487_;
}
}
LEAN_EXPORT lean_object* l_Lean_Html_instFromJson___lam__0(lean_object* v_j_1490_){
_start:
{
lean_object* v___x_1491_; 
lean_inc(v_j_1490_);
v___x_1491_ = l_Lean_Html_instFromJson_from_x3f(v_j_1490_);
if (lean_obj_tag(v___x_1491_) == 0)
{
lean_object* v_a_1492_; lean_object* v___x_1494_; uint8_t v_isShared_1495_; uint8_t v_isSharedCheck_1505_; 
v_a_1492_ = lean_ctor_get(v___x_1491_, 0);
v_isSharedCheck_1505_ = !lean_is_exclusive(v___x_1491_);
if (v_isSharedCheck_1505_ == 0)
{
v___x_1494_ = v___x_1491_;
v_isShared_1495_ = v_isSharedCheck_1505_;
goto v_resetjp_1493_;
}
else
{
lean_inc(v_a_1492_);
lean_dec(v___x_1491_);
v___x_1494_ = lean_box(0);
v_isShared_1495_ = v_isSharedCheck_1505_;
goto v_resetjp_1493_;
}
v_resetjp_1493_:
{
lean_object* v___x_1496_; lean_object* v___x_1497_; lean_object* v___x_1498_; lean_object* v___x_1499_; lean_object* v___x_1500_; lean_object* v___x_1501_; lean_object* v___x_1503_; 
v___x_1496_ = ((lean_object*)(l_Lean_Html_instFromJson___lam__0___closed__0));
v___x_1497_ = l_Lean_Json_compress(v_j_1490_);
v___x_1498_ = lean_string_append(v___x_1496_, v___x_1497_);
lean_dec_ref(v___x_1497_);
v___x_1499_ = ((lean_object*)(l_Lean_Html_instFromJson___lam__0___closed__1));
v___x_1500_ = lean_string_append(v___x_1498_, v___x_1499_);
v___x_1501_ = lean_string_append(v___x_1500_, v_a_1492_);
lean_dec(v_a_1492_);
if (v_isShared_1495_ == 0)
{
lean_ctor_set(v___x_1494_, 0, v___x_1501_);
v___x_1503_ = v___x_1494_;
goto v_reusejp_1502_;
}
else
{
lean_object* v_reuseFailAlloc_1504_; 
v_reuseFailAlloc_1504_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1504_, 0, v___x_1501_);
v___x_1503_ = v_reuseFailAlloc_1504_;
goto v_reusejp_1502_;
}
v_reusejp_1502_:
{
return v___x_1503_;
}
}
}
else
{
lean_dec(v_j_1490_);
return v___x_1491_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_quoteArray_go___at___00__private_Init_Meta_Defs_0__Lean_quoteArray___at___00Lean_Html_instQuoteMkStr1_q_spec__0_spec__1___usize(lean_object* v_xs_1510_, size_t v_i_1511_, lean_object* v_args_1512_){
_start:
{
size_t v___x_1513_; uint8_t v___x_1514_; 
v___x_1513_ = lean_array_size(v_xs_1510_);
v___x_1514_ = lean_usize_dec_lt(v_i_1511_, v___x_1513_);
if (v___x_1514_ == 0)
{
lean_object* v___x_1515_; lean_object* v___x_1516_; lean_object* v___x_1517_; lean_object* v___x_1518_; lean_object* v___x_1519_; lean_object* v___x_1520_; lean_object* v___x_1521_; 
v___x_1515_ = lean_array_get_size(v_xs_1510_);
v___x_1516_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_quoteArray_go___at___00__private_Init_Meta_Defs_0__Lean_quoteArray___at___00Lean_Html_instQuoteMkStr1_q_spec__0_spec__1___usize___closed__0));
v___x_1517_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_quoteArray_go___at___00__private_Init_Meta_Defs_0__Lean_quoteArray___at___00Lean_Html_instQuoteMkStr1_q_spec__0_spec__1___usize___closed__1));
v___x_1518_ = l_Nat_reprFast(v___x_1515_);
v___x_1519_ = lean_string_append(v___x_1517_, v___x_1518_);
lean_dec_ref(v___x_1518_);
v___x_1520_ = l_Lean_Name_mkStr2(v___x_1516_, v___x_1519_);
v___x_1521_ = l_Lean_Syntax_mkCApp(v___x_1520_, v_args_1512_);
return v___x_1521_;
}
else
{
lean_object* v___x_1522_; lean_object* v_fst_1523_; lean_object* v_snd_1524_; lean_object* v___x_1525_; lean_object* v___x_1526_; lean_object* v___x_1527_; lean_object* v___x_1528_; lean_object* v___x_1529_; lean_object* v___x_1530_; lean_object* v___x_1531_; lean_object* v___x_1532_; lean_object* v___x_1533_; lean_object* v___x_1534_; size_t v___x_1535_; size_t v___x_1536_; 
v___x_1522_ = lean_array_uget_borrowed(v_xs_1510_, v_i_1511_);
v_fst_1523_ = lean_ctor_get(v___x_1522_, 0);
v_snd_1524_ = lean_ctor_get(v___x_1522_, 1);
v___x_1525_ = ((lean_object*)(l___private_Lean_ToExpr_0__Lean_List_toExprAux___at___00Lean_instToExprHtml_toExpr_spec__0___closed__5));
v___x_1526_ = lean_box(2);
lean_inc(v_fst_1523_);
v___x_1527_ = l_Lean_Syntax_mkStrLit(v_fst_1523_, v___x_1526_);
lean_inc(v_snd_1524_);
v___x_1528_ = l_Lean_Syntax_mkStrLit(v_snd_1524_, v___x_1526_);
v___x_1529_ = lean_unsigned_to_nat(2u);
v___x_1530_ = lean_mk_empty_array_with_capacity(v___x_1529_);
v___x_1531_ = lean_array_push(v___x_1530_, v___x_1527_);
v___x_1532_ = lean_array_push(v___x_1531_, v___x_1528_);
v___x_1533_ = l_Lean_Syntax_mkCApp(v___x_1525_, v___x_1532_);
v___x_1534_ = lean_array_push(v_args_1512_, v___x_1533_);
v___x_1535_ = ((size_t)1ULL);
v___x_1536_ = lean_usize_add(v_i_1511_, v___x_1535_);
v_i_1511_ = v___x_1536_;
v_args_1512_ = v___x_1534_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_quoteArray_go___at___00__private_Init_Meta_Defs_0__Lean_quoteArray___at___00Lean_Html_instQuoteMkStr1_q_spec__0_spec__1(lean_object* v_xs_1538_, lean_object* v_i_1539_, lean_object* v_args_1540_){
_start:
{
uint8_t v___x_1541_; 
v___x_1541_ = lean_is_scalar(v_i_1539_);
if (v___x_1541_ == 0)
{
lean_object* v___x_1542_; uint8_t v___x_1543_; 
v___x_1542_ = lean_array_get_size(v_xs_1538_);
v___x_1543_ = lean_nat_dec_lt(v_i_1539_, v___x_1542_);
if (v___x_1543_ == 0)
{
lean_object* v___x_1544_; lean_object* v___x_1545_; lean_object* v___x_1546_; lean_object* v___x_1547_; lean_object* v___x_1548_; lean_object* v___x_1549_; 
lean_dec(v_i_1539_);
v___x_1544_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_quoteArray_go___at___00__private_Init_Meta_Defs_0__Lean_quoteArray___at___00Lean_Html_instQuoteMkStr1_q_spec__0_spec__1___usize___closed__0));
v___x_1545_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_quoteArray_go___at___00__private_Init_Meta_Defs_0__Lean_quoteArray___at___00Lean_Html_instQuoteMkStr1_q_spec__0_spec__1___usize___closed__1));
v___x_1546_ = l_Nat_reprFast(v___x_1542_);
v___x_1547_ = lean_string_append(v___x_1545_, v___x_1546_);
lean_dec_ref(v___x_1546_);
v___x_1548_ = l_Lean_Name_mkStr2(v___x_1544_, v___x_1547_);
v___x_1549_ = l_Lean_Syntax_mkCApp(v___x_1548_, v_args_1540_);
return v___x_1549_;
}
else
{
lean_object* v___x_1550_; lean_object* v_fst_1551_; lean_object* v_snd_1552_; lean_object* v___x_1553_; lean_object* v___x_1554_; lean_object* v___x_1555_; lean_object* v___x_1556_; lean_object* v___x_1557_; lean_object* v___x_1558_; lean_object* v___x_1559_; lean_object* v___x_1560_; lean_object* v___x_1561_; lean_object* v___x_1562_; lean_object* v___x_1563_; lean_object* v___x_1564_; 
v___x_1550_ = lean_array_fget_borrowed(v_xs_1538_, v_i_1539_);
v_fst_1551_ = lean_ctor_get(v___x_1550_, 0);
v_snd_1552_ = lean_ctor_get(v___x_1550_, 1);
v___x_1553_ = lean_unsigned_to_nat(1u);
v___x_1554_ = lean_nat_add(v_i_1539_, v___x_1553_);
lean_dec(v_i_1539_);
v___x_1555_ = ((lean_object*)(l___private_Lean_ToExpr_0__Lean_List_toExprAux___at___00Lean_instToExprHtml_toExpr_spec__0___closed__5));
v___x_1556_ = lean_box(2);
lean_inc(v_fst_1551_);
v___x_1557_ = l_Lean_Syntax_mkStrLit(v_fst_1551_, v___x_1556_);
lean_inc(v_snd_1552_);
v___x_1558_ = l_Lean_Syntax_mkStrLit(v_snd_1552_, v___x_1556_);
v___x_1559_ = lean_unsigned_to_nat(2u);
v___x_1560_ = lean_mk_empty_array_with_capacity(v___x_1559_);
v___x_1561_ = lean_array_push(v___x_1560_, v___x_1557_);
v___x_1562_ = lean_array_push(v___x_1561_, v___x_1558_);
v___x_1563_ = l_Lean_Syntax_mkCApp(v___x_1555_, v___x_1562_);
v___x_1564_ = lean_array_push(v_args_1540_, v___x_1563_);
v_i_1539_ = v___x_1554_;
v_args_1540_ = v___x_1564_;
goto _start;
}
}
else
{
size_t v___x_1566_; lean_object* v___x_1567_; 
v___x_1566_ = lean_usize_of_nat(v_i_1539_);
lean_dec(v_i_1539_);
v___x_1567_ = l___private_Init_Meta_Defs_0__Lean_quoteArray_go___at___00__private_Init_Meta_Defs_0__Lean_quoteArray___at___00Lean_Html_instQuoteMkStr1_q_spec__0_spec__1___usize(v_xs_1538_, v___x_1566_, v_args_1540_);
return v___x_1567_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_quoteArray_go___at___00__private_Init_Meta_Defs_0__Lean_quoteArray___at___00Lean_Html_instQuoteMkStr1_q_spec__0_spec__1___usize___boxed(lean_object* v_xs_1568_, lean_object* v_i_1569_, lean_object* v_args_1570_){
_start:
{
size_t v_i_boxed_1571_; lean_object* v_res_1572_; 
v_i_boxed_1571_ = lean_unbox_usize(v_i_1569_);
lean_dec(v_i_1569_);
v_res_1572_ = l___private_Init_Meta_Defs_0__Lean_quoteArray_go___at___00__private_Init_Meta_Defs_0__Lean_quoteArray___at___00Lean_Html_instQuoteMkStr1_q_spec__0_spec__1___usize(v_xs_1568_, v_i_boxed_1571_, v_args_1570_);
lean_dec_ref(v_xs_1568_);
return v_res_1572_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_quoteArray_go___at___00__private_Init_Meta_Defs_0__Lean_quoteArray___at___00Lean_Html_instQuoteMkStr1_q_spec__0_spec__1___boxed(lean_object* v_xs_1573_, lean_object* v_i_1574_, lean_object* v_args_1575_){
_start:
{
lean_object* v_res_1576_; 
v_res_1576_ = l___private_Init_Meta_Defs_0__Lean_quoteArray_go___at___00__private_Init_Meta_Defs_0__Lean_quoteArray___at___00Lean_Html_instQuoteMkStr1_q_spec__0_spec__1(v_xs_1573_, v_i_1574_, v_args_1575_);
lean_dec_ref(v_xs_1573_);
return v_res_1576_;
}
}
static lean_object* _init_l___private_Init_Meta_Defs_0__Lean_quoteList___at___00__private_Init_Meta_Defs_0__Lean_quoteArray___at___00Lean_Html_instQuoteMkStr1_q_spec__0_spec__0___closed__0(void){
_start:
{
lean_object* v___x_1577_; lean_object* v___x_1578_; 
v___x_1577_ = ((lean_object*)(l_Lean_instToExprHtml_toExpr___closed__11));
v___x_1578_ = l_Lean_mkCIdent(v___x_1577_);
return v___x_1578_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_quoteList___at___00__private_Init_Meta_Defs_0__Lean_quoteArray___at___00Lean_Html_instQuoteMkStr1_q_spec__0_spec__0(lean_object* v_x_1579_){
_start:
{
if (lean_obj_tag(v_x_1579_) == 0)
{
lean_object* v___x_1580_; 
v___x_1580_ = lean_obj_once(&l___private_Init_Meta_Defs_0__Lean_quoteList___at___00__private_Init_Meta_Defs_0__Lean_quoteArray___at___00Lean_Html_instQuoteMkStr1_q_spec__0_spec__0___closed__0, &l___private_Init_Meta_Defs_0__Lean_quoteList___at___00__private_Init_Meta_Defs_0__Lean_quoteArray___at___00Lean_Html_instQuoteMkStr1_q_spec__0_spec__0___closed__0_once, _init_l___private_Init_Meta_Defs_0__Lean_quoteList___at___00__private_Init_Meta_Defs_0__Lean_quoteArray___at___00Lean_Html_instQuoteMkStr1_q_spec__0_spec__0___closed__0);
return v___x_1580_;
}
else
{
lean_object* v_head_1581_; lean_object* v_tail_1582_; lean_object* v_fst_1583_; lean_object* v_snd_1584_; lean_object* v___x_1585_; lean_object* v___x_1586_; lean_object* v___x_1587_; lean_object* v___x_1588_; lean_object* v___x_1589_; lean_object* v___x_1590_; lean_object* v___x_1591_; lean_object* v___x_1592_; lean_object* v___x_1593_; lean_object* v___x_1594_; lean_object* v___x_1595_; lean_object* v___x_1596_; lean_object* v___x_1597_; lean_object* v___x_1598_; 
v_head_1581_ = lean_ctor_get(v_x_1579_, 0);
lean_inc(v_head_1581_);
v_tail_1582_ = lean_ctor_get(v_x_1579_, 1);
lean_inc(v_tail_1582_);
lean_dec_ref_known(v_x_1579_, 2);
v_fst_1583_ = lean_ctor_get(v_head_1581_, 0);
lean_inc(v_fst_1583_);
v_snd_1584_ = lean_ctor_get(v_head_1581_, 1);
lean_inc(v_snd_1584_);
lean_dec(v_head_1581_);
v___x_1585_ = ((lean_object*)(l_Lean_instToExprHtml_toExpr___closed__15));
v___x_1586_ = ((lean_object*)(l___private_Lean_ToExpr_0__Lean_List_toExprAux___at___00Lean_instToExprHtml_toExpr_spec__0___closed__5));
v___x_1587_ = lean_box(2);
v___x_1588_ = l_Lean_Syntax_mkStrLit(v_fst_1583_, v___x_1587_);
v___x_1589_ = l_Lean_Syntax_mkStrLit(v_snd_1584_, v___x_1587_);
v___x_1590_ = lean_unsigned_to_nat(2u);
v___x_1591_ = lean_mk_empty_array_with_capacity(v___x_1590_);
lean_inc_ref(v___x_1591_);
v___x_1592_ = lean_array_push(v___x_1591_, v___x_1588_);
v___x_1593_ = lean_array_push(v___x_1592_, v___x_1589_);
v___x_1594_ = l_Lean_Syntax_mkCApp(v___x_1586_, v___x_1593_);
v___x_1595_ = l___private_Init_Meta_Defs_0__Lean_quoteList___at___00__private_Init_Meta_Defs_0__Lean_quoteArray___at___00Lean_Html_instQuoteMkStr1_q_spec__0_spec__0(v_tail_1582_);
v___x_1596_ = lean_array_push(v___x_1591_, v___x_1594_);
v___x_1597_ = lean_array_push(v___x_1596_, v___x_1595_);
v___x_1598_ = l_Lean_Syntax_mkCApp(v___x_1585_, v___x_1597_);
return v___x_1598_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_quoteArray___at___00Lean_Html_instQuoteMkStr1_q_spec__0(lean_object* v_xs_1601_){
_start:
{
lean_object* v___x_1602_; lean_object* v___x_1603_; uint8_t v___x_1604_; 
v___x_1602_ = lean_array_get_size(v_xs_1601_);
v___x_1603_ = lean_unsigned_to_nat(8u);
v___x_1604_ = lean_nat_dec_le(v___x_1602_, v___x_1603_);
if (v___x_1604_ == 0)
{
lean_object* v___x_1605_; lean_object* v___x_1606_; lean_object* v___x_1607_; lean_object* v___x_1608_; lean_object* v___x_1609_; lean_object* v___x_1610_; lean_object* v___x_1611_; 
v___x_1605_ = ((lean_object*)(l_Lean_instToExprHtml_toExpr___closed__8));
v___x_1606_ = lean_array_to_list(v_xs_1601_);
v___x_1607_ = l___private_Init_Meta_Defs_0__Lean_quoteList___at___00__private_Init_Meta_Defs_0__Lean_quoteArray___at___00Lean_Html_instQuoteMkStr1_q_spec__0_spec__0(v___x_1606_);
v___x_1608_ = lean_unsigned_to_nat(1u);
v___x_1609_ = lean_mk_empty_array_with_capacity(v___x_1608_);
v___x_1610_ = lean_array_push(v___x_1609_, v___x_1607_);
v___x_1611_ = l_Lean_Syntax_mkCApp(v___x_1605_, v___x_1610_);
return v___x_1611_;
}
else
{
lean_object* v___x_1612_; lean_object* v___x_1613_; lean_object* v___x_1614_; 
v___x_1612_ = lean_unsigned_to_nat(0u);
v___x_1613_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_quoteArray___at___00Lean_Html_instQuoteMkStr1_q_spec__0___closed__0));
v___x_1614_ = l___private_Init_Meta_Defs_0__Lean_quoteArray_go___at___00__private_Init_Meta_Defs_0__Lean_quoteArray___at___00Lean_Html_instQuoteMkStr1_q_spec__0_spec__1(v_xs_1601_, v___x_1612_, v___x_1613_);
lean_dec_ref(v_xs_1601_);
return v___x_1614_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_quoteArray_go___at___00__private_Init_Meta_Defs_0__Lean_quoteArray___at___00Lean_Html_instQuoteMkStr1_q_spec__1_spec__4___usize(lean_object* v_xs_1615_, size_t v_i_1616_, lean_object* v_args_1617_){
_start:
{
size_t v___x_1618_; uint8_t v___x_1619_; 
v___x_1618_ = lean_array_size(v_xs_1615_);
v___x_1619_ = lean_usize_dec_lt(v_i_1616_, v___x_1618_);
if (v___x_1619_ == 0)
{
lean_object* v___x_1620_; lean_object* v___x_1621_; lean_object* v___x_1622_; lean_object* v___x_1623_; lean_object* v___x_1624_; lean_object* v___x_1625_; lean_object* v___x_1626_; 
v___x_1620_ = lean_array_get_size(v_xs_1615_);
v___x_1621_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_quoteArray_go___at___00__private_Init_Meta_Defs_0__Lean_quoteArray___at___00Lean_Html_instQuoteMkStr1_q_spec__0_spec__1___usize___closed__0));
v___x_1622_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_quoteArray_go___at___00__private_Init_Meta_Defs_0__Lean_quoteArray___at___00Lean_Html_instQuoteMkStr1_q_spec__0_spec__1___usize___closed__1));
v___x_1623_ = l_Nat_reprFast(v___x_1620_);
v___x_1624_ = lean_string_append(v___x_1622_, v___x_1623_);
lean_dec_ref(v___x_1623_);
v___x_1625_ = l_Lean_Name_mkStr2(v___x_1621_, v___x_1624_);
v___x_1626_ = l_Lean_Syntax_mkCApp(v___x_1625_, v_args_1617_);
return v___x_1626_;
}
else
{
lean_object* v___x_1627_; lean_object* v___x_1628_; lean_object* v___x_1629_; size_t v___x_1630_; size_t v___x_1631_; 
v___x_1627_ = lean_array_uget_borrowed(v_xs_1615_, v_i_1616_);
lean_inc(v___x_1627_);
v___x_1628_ = l_Lean_Html_instQuoteMkStr1_q(v___x_1627_);
v___x_1629_ = lean_array_push(v_args_1617_, v___x_1628_);
v___x_1630_ = ((size_t)1ULL);
v___x_1631_ = lean_usize_add(v_i_1616_, v___x_1630_);
v_i_1616_ = v___x_1631_;
v_args_1617_ = v___x_1629_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_quoteArray_go___at___00__private_Init_Meta_Defs_0__Lean_quoteArray___at___00Lean_Html_instQuoteMkStr1_q_spec__1_spec__4(lean_object* v_xs_1633_, lean_object* v_i_1634_, lean_object* v_args_1635_){
_start:
{
uint8_t v___x_1636_; 
v___x_1636_ = lean_is_scalar(v_i_1634_);
if (v___x_1636_ == 0)
{
lean_object* v___x_1637_; uint8_t v___x_1638_; 
v___x_1637_ = lean_array_get_size(v_xs_1633_);
v___x_1638_ = lean_nat_dec_lt(v_i_1634_, v___x_1637_);
if (v___x_1638_ == 0)
{
lean_object* v___x_1639_; lean_object* v___x_1640_; lean_object* v___x_1641_; lean_object* v___x_1642_; lean_object* v___x_1643_; lean_object* v___x_1644_; 
lean_dec(v_i_1634_);
v___x_1639_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_quoteArray_go___at___00__private_Init_Meta_Defs_0__Lean_quoteArray___at___00Lean_Html_instQuoteMkStr1_q_spec__0_spec__1___usize___closed__0));
v___x_1640_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_quoteArray_go___at___00__private_Init_Meta_Defs_0__Lean_quoteArray___at___00Lean_Html_instQuoteMkStr1_q_spec__0_spec__1___usize___closed__1));
v___x_1641_ = l_Nat_reprFast(v___x_1637_);
v___x_1642_ = lean_string_append(v___x_1640_, v___x_1641_);
lean_dec_ref(v___x_1641_);
v___x_1643_ = l_Lean_Name_mkStr2(v___x_1639_, v___x_1642_);
v___x_1644_ = l_Lean_Syntax_mkCApp(v___x_1643_, v_args_1635_);
return v___x_1644_;
}
else
{
lean_object* v___x_1645_; lean_object* v___x_1646_; lean_object* v___x_1647_; lean_object* v___x_1648_; lean_object* v___x_1649_; 
v___x_1645_ = lean_unsigned_to_nat(1u);
v___x_1646_ = lean_nat_add(v_i_1634_, v___x_1645_);
v___x_1647_ = lean_array_fget_borrowed(v_xs_1633_, v_i_1634_);
lean_dec(v_i_1634_);
lean_inc(v___x_1647_);
v___x_1648_ = l_Lean_Html_instQuoteMkStr1_q(v___x_1647_);
v___x_1649_ = lean_array_push(v_args_1635_, v___x_1648_);
v_i_1634_ = v___x_1646_;
v_args_1635_ = v___x_1649_;
goto _start;
}
}
else
{
size_t v___x_1651_; lean_object* v___x_1652_; 
v___x_1651_ = lean_usize_of_nat(v_i_1634_);
lean_dec(v_i_1634_);
v___x_1652_ = l___private_Init_Meta_Defs_0__Lean_quoteArray_go___at___00__private_Init_Meta_Defs_0__Lean_quoteArray___at___00Lean_Html_instQuoteMkStr1_q_spec__1_spec__4___usize(v_xs_1633_, v___x_1651_, v_args_1635_);
return v___x_1652_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_quoteArray___at___00Lean_Html_instQuoteMkStr1_q_spec__1(lean_object* v_xs_1653_){
_start:
{
lean_object* v___x_1654_; lean_object* v___x_1655_; uint8_t v___x_1656_; 
v___x_1654_ = lean_array_get_size(v_xs_1653_);
v___x_1655_ = lean_unsigned_to_nat(8u);
v___x_1656_ = lean_nat_dec_le(v___x_1654_, v___x_1655_);
if (v___x_1656_ == 0)
{
lean_object* v___x_1657_; lean_object* v___x_1658_; lean_object* v___x_1659_; lean_object* v___x_1660_; lean_object* v___x_1661_; lean_object* v___x_1662_; lean_object* v___x_1663_; 
v___x_1657_ = ((lean_object*)(l_Lean_instToExprHtml_toExpr___closed__8));
v___x_1658_ = lean_array_to_list(v_xs_1653_);
v___x_1659_ = l___private_Init_Meta_Defs_0__Lean_quoteList___at___00__private_Init_Meta_Defs_0__Lean_quoteArray___at___00Lean_Html_instQuoteMkStr1_q_spec__1_spec__3(v___x_1658_);
v___x_1660_ = lean_unsigned_to_nat(1u);
v___x_1661_ = lean_mk_empty_array_with_capacity(v___x_1660_);
v___x_1662_ = lean_array_push(v___x_1661_, v___x_1659_);
v___x_1663_ = l_Lean_Syntax_mkCApp(v___x_1657_, v___x_1662_);
return v___x_1663_;
}
else
{
lean_object* v___x_1664_; lean_object* v___x_1665_; lean_object* v___x_1666_; 
v___x_1664_ = lean_unsigned_to_nat(0u);
v___x_1665_ = ((lean_object*)(l___private_Init_Meta_Defs_0__Lean_quoteArray___at___00Lean_Html_instQuoteMkStr1_q_spec__0___closed__0));
v___x_1666_ = l___private_Init_Meta_Defs_0__Lean_quoteArray_go___at___00__private_Init_Meta_Defs_0__Lean_quoteArray___at___00Lean_Html_instQuoteMkStr1_q_spec__1_spec__4(v_xs_1653_, v___x_1664_, v___x_1665_);
lean_dec_ref(v_xs_1653_);
return v___x_1666_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Html_instQuoteMkStr1_q(lean_object* v_x_1667_){
_start:
{
switch(lean_obj_tag(v_x_1667_))
{
case 0:
{
lean_object* v_tag_1668_; lean_object* v_attrs_1669_; lean_object* v_children_1670_; lean_object* v___x_1671_; lean_object* v___x_1672_; lean_object* v___x_1673_; lean_object* v___x_1674_; lean_object* v___x_1675_; lean_object* v___x_1676_; lean_object* v___x_1677_; lean_object* v___x_1678_; lean_object* v___x_1679_; lean_object* v___x_1680_; lean_object* v___x_1681_; 
v_tag_1668_ = lean_ctor_get(v_x_1667_, 0);
lean_inc_ref(v_tag_1668_);
v_attrs_1669_ = lean_ctor_get(v_x_1667_, 1);
lean_inc_ref(v_attrs_1669_);
v_children_1670_ = lean_ctor_get(v_x_1667_, 2);
lean_inc_ref(v_children_1670_);
lean_dec_ref_known(v_x_1667_, 3);
v___x_1671_ = ((lean_object*)(l_Lean_instToExprHtml_toExpr___closed__1));
v___x_1672_ = lean_box(2);
v___x_1673_ = l_Lean_Syntax_mkStrLit(v_tag_1668_, v___x_1672_);
v___x_1674_ = l___private_Init_Meta_Defs_0__Lean_quoteArray___at___00Lean_Html_instQuoteMkStr1_q_spec__0(v_attrs_1669_);
v___x_1675_ = l_Lean_Html_instQuoteMkStr1_q(v_children_1670_);
v___x_1676_ = lean_unsigned_to_nat(3u);
v___x_1677_ = lean_mk_empty_array_with_capacity(v___x_1676_);
v___x_1678_ = lean_array_push(v___x_1677_, v___x_1673_);
v___x_1679_ = lean_array_push(v___x_1678_, v___x_1674_);
v___x_1680_ = lean_array_push(v___x_1679_, v___x_1675_);
v___x_1681_ = l_Lean_Syntax_mkCApp(v___x_1671_, v___x_1680_);
return v___x_1681_;
}
case 1:
{
lean_object* v_a_1682_; lean_object* v___x_1683_; lean_object* v___x_1684_; lean_object* v___x_1685_; lean_object* v___x_1686_; lean_object* v___x_1687_; lean_object* v___x_1688_; lean_object* v___x_1689_; 
v_a_1682_ = lean_ctor_get(v_x_1667_, 0);
lean_inc_ref(v_a_1682_);
lean_dec_ref_known(v_x_1667_, 1);
v___x_1683_ = ((lean_object*)(l_Lean_instToExprHtml_toExpr___closed__19));
v___x_1684_ = lean_box(2);
v___x_1685_ = l_Lean_Syntax_mkStrLit(v_a_1682_, v___x_1684_);
v___x_1686_ = lean_unsigned_to_nat(1u);
v___x_1687_ = lean_mk_empty_array_with_capacity(v___x_1686_);
v___x_1688_ = lean_array_push(v___x_1687_, v___x_1685_);
v___x_1689_ = l_Lean_Syntax_mkCApp(v___x_1683_, v___x_1688_);
return v___x_1689_;
}
case 2:
{
lean_object* v_a_1690_; lean_object* v___x_1691_; lean_object* v___x_1692_; lean_object* v___x_1693_; lean_object* v___x_1694_; lean_object* v___x_1695_; lean_object* v___x_1696_; lean_object* v___x_1697_; 
v_a_1690_ = lean_ctor_get(v_x_1667_, 0);
lean_inc_ref(v_a_1690_);
lean_dec_ref_known(v_x_1667_, 1);
v___x_1691_ = ((lean_object*)(l_Lean_instToExprHtml_toExpr___closed__22));
v___x_1692_ = lean_box(2);
v___x_1693_ = l_Lean_Syntax_mkStrLit(v_a_1690_, v___x_1692_);
v___x_1694_ = lean_unsigned_to_nat(1u);
v___x_1695_ = lean_mk_empty_array_with_capacity(v___x_1694_);
v___x_1696_ = lean_array_push(v___x_1695_, v___x_1693_);
v___x_1697_ = l_Lean_Syntax_mkCApp(v___x_1691_, v___x_1696_);
return v___x_1697_;
}
default: 
{
lean_object* v_a_1698_; lean_object* v___x_1699_; lean_object* v___x_1700_; lean_object* v___x_1701_; lean_object* v___x_1702_; lean_object* v___x_1703_; lean_object* v___x_1704_; 
v_a_1698_ = lean_ctor_get(v_x_1667_, 0);
lean_inc_ref(v_a_1698_);
lean_dec_ref_known(v_x_1667_, 1);
v___x_1699_ = ((lean_object*)(l_Lean_instToExprHtml_toExpr___closed__26));
v___x_1700_ = l___private_Init_Meta_Defs_0__Lean_quoteArray___at___00Lean_Html_instQuoteMkStr1_q_spec__1(v_a_1698_);
v___x_1701_ = lean_unsigned_to_nat(1u);
v___x_1702_ = lean_mk_empty_array_with_capacity(v___x_1701_);
v___x_1703_ = lean_array_push(v___x_1702_, v___x_1700_);
v___x_1704_ = l_Lean_Syntax_mkCApp(v___x_1699_, v___x_1703_);
return v___x_1704_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_quoteList___at___00__private_Init_Meta_Defs_0__Lean_quoteArray___at___00Lean_Html_instQuoteMkStr1_q_spec__1_spec__3(lean_object* v_x_1705_){
_start:
{
if (lean_obj_tag(v_x_1705_) == 0)
{
lean_object* v___x_1706_; 
v___x_1706_ = lean_obj_once(&l___private_Init_Meta_Defs_0__Lean_quoteList___at___00__private_Init_Meta_Defs_0__Lean_quoteArray___at___00Lean_Html_instQuoteMkStr1_q_spec__0_spec__0___closed__0, &l___private_Init_Meta_Defs_0__Lean_quoteList___at___00__private_Init_Meta_Defs_0__Lean_quoteArray___at___00Lean_Html_instQuoteMkStr1_q_spec__0_spec__0___closed__0_once, _init_l___private_Init_Meta_Defs_0__Lean_quoteList___at___00__private_Init_Meta_Defs_0__Lean_quoteArray___at___00Lean_Html_instQuoteMkStr1_q_spec__0_spec__0___closed__0);
return v___x_1706_;
}
else
{
lean_object* v_head_1707_; lean_object* v_tail_1708_; lean_object* v___x_1709_; lean_object* v___x_1710_; lean_object* v___x_1711_; lean_object* v___x_1712_; lean_object* v___x_1713_; lean_object* v___x_1714_; lean_object* v___x_1715_; lean_object* v___x_1716_; 
v_head_1707_ = lean_ctor_get(v_x_1705_, 0);
lean_inc(v_head_1707_);
v_tail_1708_ = lean_ctor_get(v_x_1705_, 1);
lean_inc(v_tail_1708_);
lean_dec_ref_known(v_x_1705_, 2);
v___x_1709_ = ((lean_object*)(l_Lean_instToExprHtml_toExpr___closed__15));
v___x_1710_ = l_Lean_Html_instQuoteMkStr1_q(v_head_1707_);
v___x_1711_ = l___private_Init_Meta_Defs_0__Lean_quoteList___at___00__private_Init_Meta_Defs_0__Lean_quoteArray___at___00Lean_Html_instQuoteMkStr1_q_spec__1_spec__3(v_tail_1708_);
v___x_1712_ = lean_unsigned_to_nat(2u);
v___x_1713_ = lean_mk_empty_array_with_capacity(v___x_1712_);
v___x_1714_ = lean_array_push(v___x_1713_, v___x_1710_);
v___x_1715_ = lean_array_push(v___x_1714_, v___x_1711_);
v___x_1716_ = l_Lean_Syntax_mkCApp(v___x_1709_, v___x_1715_);
return v___x_1716_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_quoteArray_go___at___00__private_Init_Meta_Defs_0__Lean_quoteArray___at___00Lean_Html_instQuoteMkStr1_q_spec__1_spec__4___usize___boxed(lean_object* v_xs_1717_, lean_object* v_i_1718_, lean_object* v_args_1719_){
_start:
{
size_t v_i_boxed_1720_; lean_object* v_res_1721_; 
v_i_boxed_1720_ = lean_unbox_usize(v_i_1718_);
lean_dec(v_i_1718_);
v_res_1721_ = l___private_Init_Meta_Defs_0__Lean_quoteArray_go___at___00__private_Init_Meta_Defs_0__Lean_quoteArray___at___00Lean_Html_instQuoteMkStr1_q_spec__1_spec__4___usize(v_xs_1717_, v_i_boxed_1720_, v_args_1719_);
lean_dec_ref(v_xs_1717_);
return v_res_1721_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Meta_Defs_0__Lean_quoteArray_go___at___00__private_Init_Meta_Defs_0__Lean_quoteArray___at___00Lean_Html_instQuoteMkStr1_q_spec__1_spec__4___boxed(lean_object* v_xs_1722_, lean_object* v_i_1723_, lean_object* v_args_1724_){
_start:
{
lean_object* v_res_1725_; 
v_res_1725_ = l___private_Init_Meta_Defs_0__Lean_quoteArray_go___at___00__private_Init_Meta_Defs_0__Lean_quoteArray___at___00Lean_Html_instQuoteMkStr1_q_spec__1_spec__4(v_xs_1722_, v_i_1723_, v_args_1724_);
lean_dec_ref(v_xs_1722_);
return v_res_1725_;
}
}
LEAN_EXPORT lean_object* l_Lean_Html_rewritePostM___redArg___lam__0(lean_object* v_tag_1728_, lean_object* v_attrs_1729_, lean_object* v_fn_1730_, lean_object* v_children_x27_1731_){
_start:
{
lean_object* v___x_1732_; lean_object* v___x_1733_; 
v___x_1732_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1732_, 0, v_tag_1728_);
lean_ctor_set(v___x_1732_, 1, v_attrs_1729_);
lean_ctor_set(v___x_1732_, 2, v_children_x27_1731_);
v___x_1733_ = lean_apply_1(v_fn_1730_, v___x_1732_);
return v___x_1733_;
}
}
LEAN_EXPORT lean_object* l_Lean_Html_rewritePostM___redArg___lam__1(lean_object* v_fn_1734_, lean_object* v_s_x27_1735_){
_start:
{
lean_object* v___x_1736_; lean_object* v___x_1737_; 
v___x_1736_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1736_, 0, v_s_x27_1735_);
v___x_1737_ = lean_apply_1(v_fn_1734_, v___x_1736_);
return v___x_1737_;
}
}
LEAN_EXPORT lean_object* l_Lean_Html_rewritePostM___redArg(lean_object* v_inst_1738_, lean_object* v_fn_1739_, lean_object* v_x_1740_){
_start:
{
switch(lean_obj_tag(v_x_1740_))
{
case 0:
{
lean_object* v_toBind_1741_; lean_object* v_tag_1742_; lean_object* v_attrs_1743_; lean_object* v_children_1744_; lean_object* v___f_1745_; lean_object* v___x_1746_; lean_object* v___x_1747_; 
v_toBind_1741_ = lean_ctor_get(v_inst_1738_, 1);
lean_inc(v_toBind_1741_);
v_tag_1742_ = lean_ctor_get(v_x_1740_, 0);
lean_inc_ref(v_tag_1742_);
v_attrs_1743_ = lean_ctor_get(v_x_1740_, 1);
lean_inc_ref(v_attrs_1743_);
v_children_1744_ = lean_ctor_get(v_x_1740_, 2);
lean_inc_ref(v_children_1744_);
lean_dec_ref_known(v_x_1740_, 3);
lean_inc(v_fn_1739_);
v___f_1745_ = lean_alloc_closure((void*)(l_Lean_Html_rewritePostM___redArg___lam__0), 4, 3);
lean_closure_set(v___f_1745_, 0, v_tag_1742_);
lean_closure_set(v___f_1745_, 1, v_attrs_1743_);
lean_closure_set(v___f_1745_, 2, v_fn_1739_);
v___x_1746_ = l_Lean_Html_rewritePostM___redArg(v_inst_1738_, v_fn_1739_, v_children_1744_);
v___x_1747_ = lean_apply_4(v_toBind_1741_, lean_box(0), lean_box(0), v___x_1746_, v___f_1745_);
return v___x_1747_;
}
case 3:
{
lean_object* v_toBind_1748_; lean_object* v_a_1749_; lean_object* v___f_1750_; lean_object* v___x_1751_; size_t v_sz_1752_; size_t v___x_1753_; lean_object* v___x_1754_; lean_object* v___x_1755_; 
v_toBind_1748_ = lean_ctor_get(v_inst_1738_, 1);
lean_inc(v_toBind_1748_);
v_a_1749_ = lean_ctor_get(v_x_1740_, 0);
lean_inc_ref(v_a_1749_);
lean_dec_ref_known(v_x_1740_, 1);
lean_inc(v_fn_1739_);
v___f_1750_ = lean_alloc_closure((void*)(l_Lean_Html_rewritePostM___redArg___lam__1), 2, 1);
lean_closure_set(v___f_1750_, 0, v_fn_1739_);
lean_inc_ref(v_inst_1738_);
v___x_1751_ = lean_alloc_closure((void*)(l_Lean_Html_rewritePostM___redArg), 3, 2);
lean_closure_set(v___x_1751_, 0, v_inst_1738_);
lean_closure_set(v___x_1751_, 1, v_fn_1739_);
v_sz_1752_ = lean_array_size(v_a_1749_);
v___x_1753_ = ((size_t)0ULL);
v___x_1754_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v_inst_1738_, v___x_1751_, v_sz_1752_, v___x_1753_, v_a_1749_);
v___x_1755_ = lean_apply_4(v_toBind_1748_, lean_box(0), lean_box(0), v___x_1754_, v___f_1750_);
return v___x_1755_;
}
default: 
{
lean_object* v___x_1756_; 
lean_dec_ref(v_inst_1738_);
v___x_1756_ = lean_apply_1(v_fn_1739_, v_x_1740_);
return v___x_1756_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Html_rewritePostM(lean_object* v_m_1757_, lean_object* v_inst_1758_, lean_object* v_fn_1759_, lean_object* v_x_1760_){
_start:
{
lean_object* v___x_1761_; 
v___x_1761_ = l_Lean_Html_rewritePostM___redArg(v_inst_1758_, v_fn_1759_, v_x_1760_);
return v___x_1761_;
}
}
LEAN_EXPORT lean_object* l_Lean_Html_rewritePostM___at___00Lean_Html_rewritePost_spec__0(lean_object* v_fn_1762_, lean_object* v_x_1763_){
_start:
{
switch(lean_obj_tag(v_x_1763_))
{
case 0:
{
lean_object* v_tag_1764_; lean_object* v_attrs_1765_; lean_object* v_children_1766_; lean_object* v___x_1768_; uint8_t v_isShared_1769_; uint8_t v_isSharedCheck_1775_; 
v_tag_1764_ = lean_ctor_get(v_x_1763_, 0);
v_attrs_1765_ = lean_ctor_get(v_x_1763_, 1);
v_children_1766_ = lean_ctor_get(v_x_1763_, 2);
v_isSharedCheck_1775_ = !lean_is_exclusive(v_x_1763_);
if (v_isSharedCheck_1775_ == 0)
{
v___x_1768_ = v_x_1763_;
v_isShared_1769_ = v_isSharedCheck_1775_;
goto v_resetjp_1767_;
}
else
{
lean_inc(v_children_1766_);
lean_inc(v_attrs_1765_);
lean_inc(v_tag_1764_);
lean_dec(v_x_1763_);
v___x_1768_ = lean_box(0);
v_isShared_1769_ = v_isSharedCheck_1775_;
goto v_resetjp_1767_;
}
v_resetjp_1767_:
{
lean_object* v___x_1770_; lean_object* v___x_1772_; 
lean_inc_ref(v_fn_1762_);
v___x_1770_ = l_Lean_Html_rewritePostM___at___00Lean_Html_rewritePost_spec__0(v_fn_1762_, v_children_1766_);
if (v_isShared_1769_ == 0)
{
lean_ctor_set(v___x_1768_, 2, v___x_1770_);
v___x_1772_ = v___x_1768_;
goto v_reusejp_1771_;
}
else
{
lean_object* v_reuseFailAlloc_1774_; 
v_reuseFailAlloc_1774_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1774_, 0, v_tag_1764_);
lean_ctor_set(v_reuseFailAlloc_1774_, 1, v_attrs_1765_);
lean_ctor_set(v_reuseFailAlloc_1774_, 2, v___x_1770_);
v___x_1772_ = v_reuseFailAlloc_1774_;
goto v_reusejp_1771_;
}
v_reusejp_1771_:
{
lean_object* v___x_1773_; 
v___x_1773_ = lean_apply_1(v_fn_1762_, v___x_1772_);
return v___x_1773_;
}
}
}
case 3:
{
lean_object* v_a_1776_; lean_object* v___x_1778_; uint8_t v_isShared_1779_; uint8_t v_isSharedCheck_1787_; 
v_a_1776_ = lean_ctor_get(v_x_1763_, 0);
v_isSharedCheck_1787_ = !lean_is_exclusive(v_x_1763_);
if (v_isSharedCheck_1787_ == 0)
{
v___x_1778_ = v_x_1763_;
v_isShared_1779_ = v_isSharedCheck_1787_;
goto v_resetjp_1777_;
}
else
{
lean_inc(v_a_1776_);
lean_dec(v_x_1763_);
v___x_1778_ = lean_box(0);
v_isShared_1779_ = v_isSharedCheck_1787_;
goto v_resetjp_1777_;
}
v_resetjp_1777_:
{
size_t v_sz_1780_; size_t v___x_1781_; lean_object* v___x_1782_; lean_object* v___x_1784_; 
v_sz_1780_ = lean_array_size(v_a_1776_);
v___x_1781_ = ((size_t)0ULL);
lean_inc_ref(v_fn_1762_);
v___x_1782_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Html_rewritePostM___at___00Lean_Html_rewritePost_spec__0_spec__0(v_fn_1762_, v_sz_1780_, v___x_1781_, v_a_1776_);
if (v_isShared_1779_ == 0)
{
lean_ctor_set(v___x_1778_, 0, v___x_1782_);
v___x_1784_ = v___x_1778_;
goto v_reusejp_1783_;
}
else
{
lean_object* v_reuseFailAlloc_1786_; 
v_reuseFailAlloc_1786_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1786_, 0, v___x_1782_);
v___x_1784_ = v_reuseFailAlloc_1786_;
goto v_reusejp_1783_;
}
v_reusejp_1783_:
{
lean_object* v___x_1785_; 
v___x_1785_ = lean_apply_1(v_fn_1762_, v___x_1784_);
return v___x_1785_;
}
}
}
default: 
{
lean_object* v___x_1788_; 
v___x_1788_ = lean_apply_1(v_fn_1762_, v_x_1763_);
return v___x_1788_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Html_rewritePostM___at___00Lean_Html_rewritePost_spec__0_spec__0(lean_object* v_fn_1789_, size_t v_sz_1790_, size_t v_i_1791_, lean_object* v_bs_1792_){
_start:
{
uint8_t v___x_1793_; 
v___x_1793_ = lean_usize_dec_lt(v_i_1791_, v_sz_1790_);
if (v___x_1793_ == 0)
{
lean_dec_ref(v_fn_1789_);
return v_bs_1792_;
}
else
{
lean_object* v_v_1794_; lean_object* v___x_1795_; lean_object* v_bs_x27_1796_; lean_object* v___x_1797_; size_t v___x_1798_; size_t v___x_1799_; lean_object* v___x_1800_; 
v_v_1794_ = lean_array_uget(v_bs_1792_, v_i_1791_);
v___x_1795_ = lean_unsigned_to_nat(0u);
v_bs_x27_1796_ = lean_array_uset(v_bs_1792_, v_i_1791_, v___x_1795_);
lean_inc_ref(v_fn_1789_);
v___x_1797_ = l_Lean_Html_rewritePostM___at___00Lean_Html_rewritePost_spec__0(v_fn_1789_, v_v_1794_);
v___x_1798_ = ((size_t)1ULL);
v___x_1799_ = lean_usize_add(v_i_1791_, v___x_1798_);
v___x_1800_ = lean_array_uset(v_bs_x27_1796_, v_i_1791_, v___x_1797_);
v_i_1791_ = v___x_1799_;
v_bs_1792_ = v___x_1800_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Html_rewritePostM___at___00Lean_Html_rewritePost_spec__0_spec__0___boxed(lean_object* v_fn_1802_, lean_object* v_sz_1803_, lean_object* v_i_1804_, lean_object* v_bs_1805_){
_start:
{
size_t v_sz_boxed_1806_; size_t v_i_boxed_1807_; lean_object* v_res_1808_; 
v_sz_boxed_1806_ = lean_unbox_usize(v_sz_1803_);
lean_dec(v_sz_1803_);
v_i_boxed_1807_ = lean_unbox_usize(v_i_1804_);
lean_dec(v_i_1804_);
v_res_1808_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Html_rewritePostM___at___00Lean_Html_rewritePost_spec__0_spec__0(v_fn_1802_, v_sz_boxed_1806_, v_i_boxed_1807_, v_bs_1805_);
return v_res_1808_;
}
}
LEAN_EXPORT lean_object* l_Lean_Html_rewritePost(lean_object* v_fn_1809_, lean_object* v_h_1810_){
_start:
{
lean_object* v___x_1811_; 
v___x_1811_ = l_Lean_Html_rewritePostM___at___00Lean_Html_rewritePost_spec__0(v_fn_1809_, v_h_1810_);
return v___x_1811_;
}
}
lean_object* runtime_initialize_Init_Data_Array_GetLit(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Array_Mem(uint8_t builtin);
lean_object* runtime_initialize_Init_Dynamic(uint8_t builtin);
lean_object* runtime_initialize_Lean_Data_Json_Elab(uint8_t builtin);
lean_object* runtime_initialize_Lean_ToExpr(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Data_Html_Basic(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Data_Array_GetLit(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Array_Mem(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Dynamic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_Json_Elab(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_ToExpr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_instToExprHtml = _init_l_Lean_instToExprHtml();
lean_mark_persistent(l_Lean_instToExprHtml);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Data_Html_Basic(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Data_Array_GetLit(uint8_t builtin);
lean_object* initialize_Init_Data_Array_Mem(uint8_t builtin);
lean_object* initialize_Init_Dynamic(uint8_t builtin);
lean_object* initialize_Lean_Data_Json_Elab(uint8_t builtin);
lean_object* initialize_Lean_ToExpr(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Data_Html_Basic(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Data_Array_GetLit(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Array_Mem(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Dynamic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Data_Json_Elab(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_ToExpr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_Html_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Data_Html_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Data_Html_Basic(builtin);
}
#ifdef __cplusplus
}
#endif
