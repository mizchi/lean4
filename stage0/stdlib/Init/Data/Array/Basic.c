// Lean compiler output
// Module: Init.Data.Array.Basic
// Imports: public import Init.Control.Do public import Init.GetElem public import Init.Data.List.ToArrayImpl import all Init.Data.List.ToArrayImpl public import Init.Data.Array.Set import all Init.Data.Array.Set public import Init.WF meta import Init.MetaTypes import Init.WFTactics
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
size_t lean_usize_add(size_t, size_t);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_usize_to_nat(size_t);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
uint8_t lean_is_scalar(lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
uint8_t l_Lean_Syntax_isOfKind(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getArg(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getArgs(lean_object*);
lean_object* l_Lean_SourceInfo_fromRef(lean_object*, uint8_t);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_String_toRawSubstring_x27(lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
lean_object* l_Lean_addMacroScope(lean_object*, lean_object*, lean_object*);
lean_object* l_Array_mkArray0___redArg();
lean_object* l_Array_appendCore___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node1(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node2(lean_object*, lean_object*, lean_object*, lean_object*);
size_t lean_usize_sub(size_t, size_t);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkAtom(lean_object*);
lean_object* l_Array_extract___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* l_repr(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_Std_Format_joinSep___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lean_string_length(lean_object*);
lean_object* lean_nat_to_int(lean_object*);
lean_object* l_Std_Format_fill(lean_object*);
lean_object* l_panic___redArg(lean_object*, lean_object*);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
static const lean_string_object l_term_x23_x5b___x2c_x5d___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "term#[_,]"};
static const lean_object* l_term_x23_x5b___x2c_x5d___closed__0 = (const lean_object*)&l_term_x23_x5b___x2c_x5d___closed__0_value;
static const lean_ctor_object l_term_x23_x5b___x2c_x5d___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_term_x23_x5b___x2c_x5d___closed__0_value),LEAN_SCALAR_PTR_LITERAL(69, 119, 178, 128, 145, 112, 206, 247)}};
static const lean_object* l_term_x23_x5b___x2c_x5d___closed__1 = (const lean_object*)&l_term_x23_x5b___x2c_x5d___closed__1_value;
static const lean_string_object l_term_x23_x5b___x2c_x5d___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "andthen"};
static const lean_object* l_term_x23_x5b___x2c_x5d___closed__2 = (const lean_object*)&l_term_x23_x5b___x2c_x5d___closed__2_value;
static const lean_ctor_object l_term_x23_x5b___x2c_x5d___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_term_x23_x5b___x2c_x5d___closed__2_value),LEAN_SCALAR_PTR_LITERAL(40, 255, 78, 30, 143, 119, 117, 174)}};
static const lean_object* l_term_x23_x5b___x2c_x5d___closed__3 = (const lean_object*)&l_term_x23_x5b___x2c_x5d___closed__3_value;
static const lean_string_object l_term_x23_x5b___x2c_x5d___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "#["};
static const lean_object* l_term_x23_x5b___x2c_x5d___closed__4 = (const lean_object*)&l_term_x23_x5b___x2c_x5d___closed__4_value;
static const lean_ctor_object l_term_x23_x5b___x2c_x5d___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 5}, .m_objs = {((lean_object*)&l_term_x23_x5b___x2c_x5d___closed__4_value)}};
static const lean_object* l_term_x23_x5b___x2c_x5d___closed__5 = (const lean_object*)&l_term_x23_x5b___x2c_x5d___closed__5_value;
static const lean_string_object l_term_x23_x5b___x2c_x5d___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "withoutPosition"};
static const lean_object* l_term_x23_x5b___x2c_x5d___closed__6 = (const lean_object*)&l_term_x23_x5b___x2c_x5d___closed__6_value;
static const lean_ctor_object l_term_x23_x5b___x2c_x5d___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_term_x23_x5b___x2c_x5d___closed__6_value),LEAN_SCALAR_PTR_LITERAL(69, 6, 27, 142, 141, 165, 41, 16)}};
static const lean_object* l_term_x23_x5b___x2c_x5d___closed__7 = (const lean_object*)&l_term_x23_x5b___x2c_x5d___closed__7_value;
static const lean_string_object l_term_x23_x5b___x2c_x5d___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "term"};
static const lean_object* l_term_x23_x5b___x2c_x5d___closed__8 = (const lean_object*)&l_term_x23_x5b___x2c_x5d___closed__8_value;
static const lean_ctor_object l_term_x23_x5b___x2c_x5d___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_term_x23_x5b___x2c_x5d___closed__8_value),LEAN_SCALAR_PTR_LITERAL(187, 230, 181, 162, 253, 146, 122, 119)}};
static const lean_object* l_term_x23_x5b___x2c_x5d___closed__9 = (const lean_object*)&l_term_x23_x5b___x2c_x5d___closed__9_value;
static const lean_ctor_object l_term_x23_x5b___x2c_x5d___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 7}, .m_objs = {((lean_object*)&l_term_x23_x5b___x2c_x5d___closed__9_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_term_x23_x5b___x2c_x5d___closed__10 = (const lean_object*)&l_term_x23_x5b___x2c_x5d___closed__10_value;
static const lean_string_object l_term_x23_x5b___x2c_x5d___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ","};
static const lean_object* l_term_x23_x5b___x2c_x5d___closed__11 = (const lean_object*)&l_term_x23_x5b___x2c_x5d___closed__11_value;
static const lean_string_object l_term_x23_x5b___x2c_x5d___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ", "};
static const lean_object* l_term_x23_x5b___x2c_x5d___closed__12 = (const lean_object*)&l_term_x23_x5b___x2c_x5d___closed__12_value;
static const lean_ctor_object l_term_x23_x5b___x2c_x5d___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 5}, .m_objs = {((lean_object*)&l_term_x23_x5b___x2c_x5d___closed__12_value)}};
static const lean_object* l_term_x23_x5b___x2c_x5d___closed__13 = (const lean_object*)&l_term_x23_x5b___x2c_x5d___closed__13_value;
static const lean_ctor_object l_term_x23_x5b___x2c_x5d___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 8, .m_other = 3, .m_tag = 10}, .m_objs = {((lean_object*)&l_term_x23_x5b___x2c_x5d___closed__10_value),((lean_object*)&l_term_x23_x5b___x2c_x5d___closed__11_value),((lean_object*)&l_term_x23_x5b___x2c_x5d___closed__13_value),LEAN_SCALAR_PTR_LITERAL(1, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_term_x23_x5b___x2c_x5d___closed__14 = (const lean_object*)&l_term_x23_x5b___x2c_x5d___closed__14_value;
static const lean_ctor_object l_term_x23_x5b___x2c_x5d___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_term_x23_x5b___x2c_x5d___closed__7_value),((lean_object*)&l_term_x23_x5b___x2c_x5d___closed__14_value)}};
static const lean_object* l_term_x23_x5b___x2c_x5d___closed__15 = (const lean_object*)&l_term_x23_x5b___x2c_x5d___closed__15_value;
static const lean_ctor_object l_term_x23_x5b___x2c_x5d___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&l_term_x23_x5b___x2c_x5d___closed__3_value),((lean_object*)&l_term_x23_x5b___x2c_x5d___closed__5_value),((lean_object*)&l_term_x23_x5b___x2c_x5d___closed__15_value)}};
static const lean_object* l_term_x23_x5b___x2c_x5d___closed__16 = (const lean_object*)&l_term_x23_x5b___x2c_x5d___closed__16_value;
static const lean_string_object l_term_x23_x5b___x2c_x5d___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "]"};
static const lean_object* l_term_x23_x5b___x2c_x5d___closed__17 = (const lean_object*)&l_term_x23_x5b___x2c_x5d___closed__17_value;
static const lean_ctor_object l_term_x23_x5b___x2c_x5d___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 5}, .m_objs = {((lean_object*)&l_term_x23_x5b___x2c_x5d___closed__17_value)}};
static const lean_object* l_term_x23_x5b___x2c_x5d___closed__18 = (const lean_object*)&l_term_x23_x5b___x2c_x5d___closed__18_value;
static const lean_ctor_object l_term_x23_x5b___x2c_x5d___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&l_term_x23_x5b___x2c_x5d___closed__3_value),((lean_object*)&l_term_x23_x5b___x2c_x5d___closed__16_value),((lean_object*)&l_term_x23_x5b___x2c_x5d___closed__18_value)}};
static const lean_object* l_term_x23_x5b___x2c_x5d___closed__19 = (const lean_object*)&l_term_x23_x5b___x2c_x5d___closed__19_value;
static const lean_ctor_object l_term_x23_x5b___x2c_x5d___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 3}, .m_objs = {((lean_object*)&l_term_x23_x5b___x2c_x5d___closed__1_value),((lean_object*)(((size_t)(1024) << 1) | 1)),((lean_object*)&l_term_x23_x5b___x2c_x5d___closed__19_value)}};
static const lean_object* l_term_x23_x5b___x2c_x5d___closed__20 = (const lean_object*)&l_term_x23_x5b___x2c_x5d___closed__20_value;
LEAN_EXPORT const lean_object* l_term_x23_x5b___x2c_x5d = (const lean_object*)&l_term_x23_x5b___x2c_x5d___closed__20_value;
static const lean_string_object l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__0 = (const lean_object*)&l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__0_value;
static const lean_string_object l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Parser"};
static const lean_object* l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__1 = (const lean_object*)&l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__1_value;
static const lean_string_object l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Term"};
static const lean_object* l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__2 = (const lean_object*)&l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__2_value;
static const lean_string_object l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "app"};
static const lean_object* l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__3 = (const lean_object*)&l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__3_value;
static const lean_ctor_object l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__4_value_aux_0),((lean_object*)&l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__4_value_aux_1),((lean_object*)&l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__4_value_aux_2),((lean_object*)&l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__3_value),LEAN_SCALAR_PTR_LITERAL(69, 118, 10, 41, 220, 156, 243, 179)}};
static const lean_object* l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__4 = (const lean_object*)&l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__4_value;
static const lean_string_object l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "List.toArray"};
static const lean_object* l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__5 = (const lean_object*)&l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__5_value;
static lean_once_cell_t l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__6;
static const lean_string_object l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "List"};
static const lean_object* l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__7 = (const lean_object*)&l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__7_value;
static const lean_string_object l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "toArray"};
static const lean_object* l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__8 = (const lean_object*)&l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__8_value;
static const lean_ctor_object l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__9_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__7_value),LEAN_SCALAR_PTR_LITERAL(245, 188, 225, 225, 165, 5, 251, 132)}};
static const lean_ctor_object l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__9_value_aux_0),((lean_object*)&l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__8_value),LEAN_SCALAR_PTR_LITERAL(225, 54, 189, 64, 249, 49, 198, 116)}};
static const lean_object* l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__9 = (const lean_object*)&l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__9_value;
static const lean_ctor_object l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__9_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__10 = (const lean_object*)&l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__10_value;
static const lean_ctor_object l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__10_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__11 = (const lean_object*)&l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__11_value;
static const lean_string_object l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "null"};
static const lean_object* l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__12 = (const lean_object*)&l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__12_value;
static const lean_ctor_object l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__12_value),LEAN_SCALAR_PTR_LITERAL(24, 58, 49, 223, 146, 207, 197, 136)}};
static const lean_object* l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__13 = (const lean_object*)&l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__13_value;
static const lean_string_object l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "term[_]"};
static const lean_object* l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__14 = (const lean_object*)&l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__14_value;
static const lean_ctor_object l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__14_value),LEAN_SCALAR_PTR_LITERAL(86, 147, 168, 74, 195, 98, 232, 161)}};
static const lean_object* l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__15 = (const lean_object*)&l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__15_value;
static const lean_string_object l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "["};
static const lean_object* l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__16 = (const lean_object*)&l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__16_value;
static lean_once_cell_t l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__17;
LEAN_EXPORT lean_object* l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__List_toArrayAux_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__List_toArrayAux_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_instMembership___redArg();
LEAN_EXPORT lean_object* l_Array_instMembership___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Array_instMembership(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__GetElem_x3f_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__GetElem_x3f_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
LEAN_EXPORT lean_object* l_Array_usize___boxed(lean_object*, lean_object*);
lean_object* lean_array_uget(lean_object*, size_t);
LEAN_EXPORT lean_object* l_Array_uget___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
LEAN_EXPORT lean_object* l_Array_ugetBorrowed___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Array_uset___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_pop(lean_object*);
LEAN_EXPORT lean_object* l_Array_pop___boxed(lean_object*, lean_object*);
lean_object* lean_array_mark_linear(lean_object*);
LEAN_EXPORT lean_object* l_Array_markLinear___boxed(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_propagateMark___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_replicate___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Array_swap___auto__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Tactic"};
static const lean_object* l_Array_swap___auto__1___closed__0 = (const lean_object*)&l_Array_swap___auto__1___closed__0_value;
static const lean_string_object l_Array_swap___auto__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "tacticSeq"};
static const lean_object* l_Array_swap___auto__1___closed__1 = (const lean_object*)&l_Array_swap___auto__1___closed__1_value;
static const lean_ctor_object l_Array_swap___auto__1___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Array_swap___auto__1___closed__2_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Array_swap___auto__1___closed__2_value_aux_0),((lean_object*)&l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Array_swap___auto__1___closed__2_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Array_swap___auto__1___closed__2_value_aux_1),((lean_object*)&l_Array_swap___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Array_swap___auto__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Array_swap___auto__1___closed__2_value_aux_2),((lean_object*)&l_Array_swap___auto__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(212, 140, 85, 215, 241, 69, 7, 118)}};
static const lean_object* l_Array_swap___auto__1___closed__2 = (const lean_object*)&l_Array_swap___auto__1___closed__2_value;
static const lean_array_object l_Array_swap___auto__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Array_swap___auto__1___closed__3 = (const lean_object*)&l_Array_swap___auto__1___closed__3_value;
static const lean_string_object l_Array_swap___auto__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "tacticSeq1Indented"};
static const lean_object* l_Array_swap___auto__1___closed__4 = (const lean_object*)&l_Array_swap___auto__1___closed__4_value;
static const lean_ctor_object l_Array_swap___auto__1___closed__5_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Array_swap___auto__1___closed__5_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Array_swap___auto__1___closed__5_value_aux_0),((lean_object*)&l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Array_swap___auto__1___closed__5_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Array_swap___auto__1___closed__5_value_aux_1),((lean_object*)&l_Array_swap___auto__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Array_swap___auto__1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Array_swap___auto__1___closed__5_value_aux_2),((lean_object*)&l_Array_swap___auto__1___closed__4_value),LEAN_SCALAR_PTR_LITERAL(223, 90, 160, 238, 133, 180, 23, 239)}};
static const lean_object* l_Array_swap___auto__1___closed__5 = (const lean_object*)&l_Array_swap___auto__1___closed__5_value;
static const lean_string_object l_Array_swap___auto__1___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "tacticGet_elem_tactic"};
static const lean_object* l_Array_swap___auto__1___closed__6 = (const lean_object*)&l_Array_swap___auto__1___closed__6_value;
static const lean_ctor_object l_Array_swap___auto__1___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Array_swap___auto__1___closed__6_value),LEAN_SCALAR_PTR_LITERAL(141, 31, 109, 153, 11, 229, 201, 51)}};
static const lean_object* l_Array_swap___auto__1___closed__7 = (const lean_object*)&l_Array_swap___auto__1___closed__7_value;
static const lean_string_object l_Array_swap___auto__1___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "get_elem_tactic"};
static const lean_object* l_Array_swap___auto__1___closed__8 = (const lean_object*)&l_Array_swap___auto__1___closed__8_value;
static lean_once_cell_t l_Array_swap___auto__1___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_swap___auto__1___closed__9;
static lean_once_cell_t l_Array_swap___auto__1___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_swap___auto__1___closed__10;
static lean_once_cell_t l_Array_swap___auto__1___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_swap___auto__1___closed__11;
static lean_once_cell_t l_Array_swap___auto__1___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_swap___auto__1___closed__12;
static lean_once_cell_t l_Array_swap___auto__1___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_swap___auto__1___closed__13;
static lean_once_cell_t l_Array_swap___auto__1___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_swap___auto__1___closed__14;
static lean_once_cell_t l_Array_swap___auto__1___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_swap___auto__1___closed__15;
static lean_once_cell_t l_Array_swap___auto__1___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_swap___auto__1___closed__16;
static lean_once_cell_t l_Array_swap___auto__1___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_swap___auto__1___closed__17;
LEAN_EXPORT lean_object* l_Array_swap___auto__1;
LEAN_EXPORT lean_object* l_Array_swap___auto__3;
lean_object* lean_array_fswap(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_swap___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_swap(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_swapIfInBounds___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_instGetElemUSizeLtNatToNatSize___redArg___lam__0(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Array_instGetElemUSizeLtNatToNatSize___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Array_instGetElemUSizeLtNatToNatSize___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Array_instGetElemUSizeLtNatToNatSize___redArg___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Array_instGetElemUSizeLtNatToNatSize___redArg___closed__0 = (const lean_object*)&l_Array_instGetElemUSizeLtNatToNatSize___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Array_instGetElemUSizeLtNatToNatSize___redArg();
LEAN_EXPORT lean_object* l_Array_instGetElemUSizeLtNatToNatSize___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Array_instGetElemUSizeLtNatToNatSize(lean_object*);
static const lean_array_object l_Array_instEmptyCollection___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Array_instEmptyCollection___redArg___closed__0 = (const lean_object*)&l_Array_instEmptyCollection___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Array_instEmptyCollection___redArg();
LEAN_EXPORT lean_object* l_Array_instEmptyCollection___redArg___boxed(lean_object*);
static lean_once_cell_t l_Array_instEmptyCollection___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_instEmptyCollection___closed__0;
LEAN_EXPORT lean_object* l_Array_instEmptyCollection(lean_object*);
LEAN_EXPORT lean_object* l_Array_instInhabited___redArg();
LEAN_EXPORT lean_object* l_Array_instInhabited___redArg___boxed(lean_object*);
static lean_once_cell_t l_Array_instInhabited___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_instInhabited___closed__0;
LEAN_EXPORT lean_object* l_Array_instInhabited(lean_object*);
LEAN_EXPORT uint8_t l_Array_isEmpty___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Array_isEmpty___redArg___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Array_isEmpty(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEmpty___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqv___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqv___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqv(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqv___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_instBEq___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_instBEq___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_instBEq___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Array_instBEq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_ofFn_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_ofFn_go___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_ofFn_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_ofFn_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_ofFn___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_ofFn(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_range___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Array_range___lam__0___boxed(lean_object*);
static const lean_closure_object l_Array_range___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Array_range___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Array_range___closed__0 = (const lean_object*)&l_Array_range___closed__0_value;
LEAN_EXPORT lean_object* l_Array_range(lean_object*);
LEAN_EXPORT lean_object* l_Array_range_x27___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_range_x27___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_range_x27(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_singleton___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Array_singleton(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_back_x21___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_back_x21___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_back_x21(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_back_x21___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_back___auto__1;
LEAN_EXPORT lean_object* l_Array_back___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Array_back___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Array_back(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_back___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_back_x3f___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Array_back_x3f___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Array_back_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_back_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_swapAt___auto__1;
LEAN_EXPORT lean_object* l_Array_swapAt___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_swapAt___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_swapAt(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_swapAt___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Array_swapAt_x21___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "Init.Data.Array.Basic"};
static const lean_object* l_Array_swapAt_x21___redArg___closed__0 = (const lean_object*)&l_Array_swapAt_x21___redArg___closed__0_value;
static const lean_string_object l_Array_swapAt_x21___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "Array.swapAt!"};
static const lean_object* l_Array_swapAt_x21___redArg___closed__1 = (const lean_object*)&l_Array_swapAt_x21___redArg___closed__1_value;
static const lean_string_object l_Array_swapAt_x21___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "index "};
static const lean_object* l_Array_swapAt_x21___redArg___closed__2 = (const lean_object*)&l_Array_swapAt_x21___redArg___closed__2_value;
static const lean_string_object l_Array_swapAt_x21___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = " out of bounds"};
static const lean_object* l_Array_swapAt_x21___redArg___closed__3 = (const lean_object*)&l_Array_swapAt_x21___redArg___closed__3_value;
LEAN_EXPORT lean_object* l_Array_swapAt_x21___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_swapAt_x21(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_shrink_loop___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_shrink_loop(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_shrink___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_shrink___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_shrink(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_shrink___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_take___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_take___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_take(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_take___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_drop___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_drop___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_drop(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_drop___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_modifyMUnsafe___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_modifyMUnsafe___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_modifyMUnsafe___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_modifyMUnsafe(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_modify___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_modify___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_modify(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_modify___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_modifyOp___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_modifyOp___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_modifyOp(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_modifyOp___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___flat___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___flat___redArg___lam__0(lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_forIn_x27Unsafe___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_forIn_x27Unsafe(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_forIn_x27_loop___flat___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_forIn_x27_loop___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_forIn_x27_loop___flat___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_forIn_x27_loop___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_forIn_x27_loop___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_forIn_x27_loop___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_forIn_x27_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_forIn_x27_loop___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_instForIn_x27InferInstanceMembershipOfMonad___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_instForIn_x27InferInstanceMembershipOfMonad___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Array_instForIn_x27InferInstanceMembershipOfMonad(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___flat___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___flat___redArg___lam__0(size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_foldlMUnsafe___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_foldlMUnsafe___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_foldlMUnsafe(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_foldlMUnsafe___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_foldlM_loop___flat___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_foldlM_loop___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_foldlM_loop___flat___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_foldlM_loop___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_foldlM_loop___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_foldlM_loop___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_foldlM_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_foldlM_loop___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___flat___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___flat___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_foldrMUnsafe___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_foldrMUnsafe___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_foldrMUnsafe(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_foldrMUnsafe___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_foldrM_fold___flat___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_foldrM_fold___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_foldrM_fold___flat___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_foldrM_fold___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_foldrM_fold___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_foldrM_fold___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_foldrM_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_foldrM_fold___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___flat___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___flat___redArg___lam__0(size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_mapMUnsafe___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_mapMUnsafe(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_mapM_map___flat___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_mapM_map___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_mapM_map___flat___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_mapM_map___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_mapM_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___flat___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___flat___redArg___lam__0(size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_mapFinIdxMUnsafe___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_mapFinIdxMUnsafe(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_mapFinIdxM_map___flat___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_mapFinIdxM_map___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_mapFinIdxM_map___flat___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_mapFinIdxM_map___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_mapFinIdxM_map___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_mapFinIdxM_map___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_mapFinIdxM_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_mapFinIdxM_map___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_mapIdxM___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_mapIdxM___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_mapIdxM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_firstM_go___flat___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_firstM_go___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_firstM_go___flat___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_firstM_go___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_firstM_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_firstM___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_firstM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findSomeM_x3f___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findSomeM_x3f___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findSomeM_x3f___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findSomeM_x3f___redArg___lam__2(lean_object*, lean_object*);
static const lean_ctor_object l_Array_findSomeM_x3f___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Array_findSomeM_x3f___redArg___closed__0 = (const lean_object*)&l_Array_findSomeM_x3f___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Array_findSomeM_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findSomeM_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findM_x3f___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Array_findM_x3f___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findM_x3f___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findM_x3f___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findM_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findM_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findIdxM_x3f___redArg___lam__0(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Array_findIdxM_x3f___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findIdxM_x3f___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findIdxM_x3f___redArg___lam__2(lean_object*, lean_object*);
static const lean_ctor_object l_Array_findIdxM_x3f___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Array_findIdxM_x3f___redArg___closed__0 = (const lean_object*)&l_Array_findIdxM_x3f___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Array_findIdxM_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findIdxM_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___flat___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___flat___redArg___lam__0(size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_anyMUnsafe___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_anyMUnsafe___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_anyMUnsafe(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_anyMUnsafe___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_anyM_loop___flat___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_anyM_loop___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_anyM_loop___flat___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Array_anyM_loop___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_anyM_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_allM___redArg___lam__0(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Array_allM___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_allM___redArg___lam__1(lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Array_allM___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_allM___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_allM___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_allM___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_allM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_allM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___flat___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___flat___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findSomeRevM_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findSomeRevM_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findRevM_x3f___redArg___lam__0(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Array_findRevM_x3f___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findRevM_x3f___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findRevM_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findRevM_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_forM___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_forM___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_forM___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_forM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_forM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_instForMOfMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_instForMOfMonad___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Array_instForMOfMonad(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_forRevM___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_forRevM___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_forRevM___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_forRevM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_forRevM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_foldl___redArg___lam__0(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Array_foldl___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Array_foldl___redArg___closed__0 = (const lean_object*)&l_Array_foldl___redArg___closed__0_value;
static const lean_closure_object l_Array_foldl___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Array_foldl___redArg___closed__1 = (const lean_object*)&l_Array_foldl___redArg___closed__1_value;
static const lean_ctor_object l_Array_foldl___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Array_foldl___redArg___closed__0_value),((lean_object*)&l_Array_foldl___redArg___closed__1_value)}};
static const lean_object* l_Array_foldl___redArg___closed__2 = (const lean_object*)&l_Array_foldl___redArg___closed__2_value;
static const lean_closure_object l_Array_foldl___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Array_foldl___redArg___closed__3 = (const lean_object*)&l_Array_foldl___redArg___closed__3_value;
static const lean_closure_object l_Array_foldl___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Array_foldl___redArg___closed__4 = (const lean_object*)&l_Array_foldl___redArg___closed__4_value;
static const lean_closure_object l_Array_foldl___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Array_foldl___redArg___closed__5 = (const lean_object*)&l_Array_foldl___redArg___closed__5_value;
static const lean_closure_object l_Array_foldl___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Array_foldl___redArg___closed__6 = (const lean_object*)&l_Array_foldl___redArg___closed__6_value;
static const lean_closure_object l_Array_foldl___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Array_foldl___redArg___closed__7 = (const lean_object*)&l_Array_foldl___redArg___closed__7_value;
LEAN_EXPORT lean_object* l_Array_foldl___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_foldl___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_foldl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_foldl___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_foldr___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_foldr___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_foldr(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_foldr___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_sum___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_sum___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_sum(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_prod___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_prod(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_countP___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_countP___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_countP___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_countP(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_count___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_count___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_count___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_count(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_map___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_map___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_map(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_instFunctor___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_instFunctor___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_instFunctor___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Array_instFunctor___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Array_instFunctor___lam__1, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Array_instFunctor___closed__0 = (const lean_object*)&l_Array_instFunctor___closed__0_value;
static const lean_closure_object l_Array_instFunctor___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Array_map, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Array_instFunctor___closed__1 = (const lean_object*)&l_Array_instFunctor___closed__1_value;
static const lean_ctor_object l_Array_instFunctor___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Array_instFunctor___closed__1_value),((lean_object*)&l_Array_instFunctor___closed__0_value)}};
static const lean_object* l_Array_instFunctor___closed__2 = (const lean_object*)&l_Array_instFunctor___closed__2_value;
LEAN_EXPORT const lean_object* l_Array_instFunctor = (const lean_object*)&l_Array_instFunctor___closed__2_value;
LEAN_EXPORT lean_object* l_Array_mapFinIdx___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_mapFinIdx___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_mapFinIdx(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_mapIdx___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_mapIdx(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Array_zipIdx_spec__0___redArg(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Array_zipIdx_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_zipIdx___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_zipIdx___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_zipIdx(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_zipIdx___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Array_zipIdx_spec__0(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Array_zipIdx_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_find_x3f___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_find_x3f___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_find_x3f___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_find_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findSome_x3f___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findSome_x3f___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findSome_x3f___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findSome_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Array_findSome_x21___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "Array.findSome!"};
static const lean_object* l_Array_findSome_x21___redArg___closed__0 = (const lean_object*)&l_Array_findSome_x21___redArg___closed__0_value;
static const lean_string_object l_Array_findSome_x21___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "failed to find element"};
static const lean_object* l_Array_findSome_x21___redArg___closed__1 = (const lean_object*)&l_Array_findSome_x21___redArg___closed__1_value;
static lean_once_cell_t l_Array_findSome_x21___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_findSome_x21___redArg___closed__2;
LEAN_EXPORT lean_object* l_Array_findSome_x21___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findSome_x21___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findSome_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findSome_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findSomeRev_x3f___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findSomeRev_x3f___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findSomeRev_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findRev_x3f___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findRev_x3f___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findRev_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___redArg___usize(lean_object*, lean_object*, size_t);
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findIdx_x3f___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findIdx_x3f___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findIdx_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findIdx_x3f___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findFinIdx_x3f_loop___redArg___usize(lean_object*, lean_object*, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findFinIdx_x3f_loop___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findFinIdx_x3f_loop___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findFinIdx_x3f_loop___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findFinIdx_x3f_loop(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findFinIdx_x3f_loop___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findFinIdx_x3f___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findFinIdx_x3f___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findFinIdx_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findFinIdx_x3f___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findIdx___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findIdx___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findIdx(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findIdx___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_idxOfAux___redArg___usize(lean_object*, lean_object*, lean_object*, size_t);
LEAN_EXPORT lean_object* l_Array_idxOfAux___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_idxOfAux___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_idxOfAux___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_idxOfAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_idxOfAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_finIdxOf_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_finIdxOf_x3f___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_finIdxOf_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_finIdxOf_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_idxOf___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_idxOf___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_idxOf___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_idxOf___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_idxOf(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_idxOf___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_idxOf_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_idxOf_x3f___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_idxOf_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_idxOf_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_any___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_any___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_any___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_any___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_any(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_any___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_all___redArg___lam__0(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Array_all___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_all___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_all___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_all(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_all___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_contains___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_contains___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_contains___redArg___cold(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_contains___redArg___cold___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_contains___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_contains___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_contains(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_contains___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_elem___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_elem___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_elem(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_elem___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Array_toListImpl_spec__0___redArg(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Array_toListImpl_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_toListImpl___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Array_toListImpl___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lean_array_to_list_impl(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Array_toListImpl_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Array_toListImpl_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_toListAppend___redArg___lam__0(lean_object*, lean_object*);
static const lean_closure_object l_Array_toListAppend___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Array_toListAppend___redArg___lam__0, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Array_toListAppend___redArg___closed__0 = (const lean_object*)&l_Array_toListAppend___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Array_toListAppend___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_toListAppend(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_append_spec__0___redArg(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_append_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_append___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_append___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_append(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_append___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_append_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_append_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Array_instAppend___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Array_append___boxed, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Array_instAppend___redArg___closed__0 = (const lean_object*)&l_Array_instAppend___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Array_instAppend___redArg();
LEAN_EXPORT lean_object* l_Array_instAppend___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Array_instAppend(lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Array_appendList_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_appendList___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_appendList(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Array_appendList_spec__0(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Array_instHAppendList___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Array_appendList, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Array_instHAppendList___redArg___closed__0 = (const lean_object*)&l_Array_instHAppendList___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Array_instHAppendList___redArg();
LEAN_EXPORT lean_object* l_Array_instHAppendList___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Array_instHAppendList(lean_object*);
LEAN_EXPORT lean_object* l_Array_flatMapM___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_flatMapM___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_flatMapM___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_flatMapM___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_flatMapM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_flatMap___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_flatMap___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_flatMap(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Array_flatten___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Array_append___redArg___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Array_flatten___redArg___closed__0 = (const lean_object*)&l_Array_flatten___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Array_flatten___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Array_flatten(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_reverse_loop___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_reverse_loop(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_reverse___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Array_reverse(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filter___redArg___lam__0(lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Array_filter___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Array_filter___redArg___closed__0 = (const lean_object*)&l_Array_filter___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Array_filter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filter___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterM___redArg___lam__0(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Array_filterM___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterM___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterM___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterM___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterRevM___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Array_filterRevM___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Array_reverse, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Array_filterRevM___redArg___closed__0 = (const lean_object*)&l_Array_filterRevM___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Array_filterRevM___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterRevM___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterRevM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterRevM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Array_filterMap___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Array_foldl___redArg___closed__2_value),((lean_object*)&l_Array_foldl___redArg___closed__3_value),((lean_object*)&l_Array_foldl___redArg___closed__4_value),((lean_object*)&l_Array_foldl___redArg___closed__5_value),((lean_object*)&l_Array_foldl___redArg___closed__6_value)}};
static const lean_object* l_Array_filterMap___redArg___closed__0 = (const lean_object*)&l_Array_filterMap___redArg___closed__0_value;
static const lean_ctor_object l_Array_filterMap___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Array_filterMap___redArg___closed__0_value),((lean_object*)&l_Array_foldl___redArg___closed__7_value)}};
static const lean_object* l_Array_filterMap___redArg___closed__1 = (const lean_object*)&l_Array_filterMap___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Array_filterMap___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMap___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMap(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMap___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_getMax_x3f___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_getMax_x3f___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_getMax_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_partition___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Array_partition___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Array_filter___redArg___closed__0_value),((lean_object*)&l_Array_filter___redArg___closed__0_value)}};
static const lean_object* l_Array_partition___redArg___closed__0 = (const lean_object*)&l_Array_partition___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Array_partition___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_partition(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_popWhile___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_popWhile(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_takeWhile_go___redArg___usize(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_takeWhile_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_takeWhile_go___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_takeWhile_go___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_takeWhile_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_takeWhile_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_takeWhile___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_takeWhile___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_takeWhile(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_takeWhile___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_eraseIdx___auto__1;
LEAN_EXPORT lean_object* l_Array_eraseIdx___redArg___usize(lean_object*, size_t);
LEAN_EXPORT lean_object* l_Array_eraseIdx___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_eraseIdx___redArg___usize___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_eraseIdx(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_eraseIdxIfInBounds___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_eraseIdxIfInBounds(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Array_eraseIdx_x21_spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Array_eraseIdx_x21_spec__0(lean_object*, lean_object*);
static const lean_string_object l_Array_eraseIdx_x21___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "Array.eraseIdx!"};
static const lean_object* l_Array_eraseIdx_x21___redArg___closed__0 = (const lean_object*)&l_Array_eraseIdx_x21___redArg___closed__0_value;
static const lean_string_object l_Array_eraseIdx_x21___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "invalid index"};
static const lean_object* l_Array_eraseIdx_x21___redArg___closed__1 = (const lean_object*)&l_Array_eraseIdx_x21___redArg___closed__1_value;
static lean_once_cell_t l_Array_eraseIdx_x21___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_eraseIdx_x21___redArg___closed__2;
LEAN_EXPORT lean_object* l_Array_eraseIdx_x21___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_eraseIdx_x21(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_erase___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_erase(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_eraseP___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_eraseP(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_insertIdx___auto__1;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_insertIdx_loop___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_insertIdx_loop___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_insertIdx_loop(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_insertIdx_loop___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_insertIdx___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_insertIdx___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_insertIdx(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_insertIdx___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Array_insertIdx_x21___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "Array.insertIdx!"};
static const lean_object* l_Array_insertIdx_x21___redArg___closed__0 = (const lean_object*)&l_Array_insertIdx_x21___redArg___closed__0_value;
static lean_once_cell_t l_Array_insertIdx_x21___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_insertIdx_x21___redArg___closed__1;
LEAN_EXPORT lean_object* l_Array_insertIdx_x21___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_insertIdx_x21___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_insertIdx_x21(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_insertIdx_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_insertIdxIfInBounds___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_insertIdxIfInBounds___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_insertIdxIfInBounds(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_insertIdxIfInBounds___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isPrefixOfAux___redArg___usize(lean_object*, lean_object*, lean_object*, size_t);
LEAN_EXPORT uint8_t l_Array_isPrefixOfAux___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isPrefixOfAux___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isPrefixOfAux___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isPrefixOfAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isPrefixOfAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isPrefixOf___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isPrefixOf___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isPrefixOf(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isPrefixOf___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_zipWithMAux___flat___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_zipWithMAux___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_zipWithMAux___flat___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_zipWithMAux___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_zipWithMAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_zipWith___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_zipWith(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_zipWithMAux___at___00Array_zip_spec__0___redArg___usize(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Array_zipWithMAux___at___00Array_zip_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_zipWithMAux___at___00Array_zip_spec__0___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_zipWithMAux___at___00Array_zip_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Array_zip___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Array_zip___redArg___closed__0 = (const lean_object*)&l_Array_zip___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Array_zip___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_zip___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_zip(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_zip___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_zipWithMAux___at___00Array_zip_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_zipWithMAux___at___00Array_zip_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_zipWithAll_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_zipWithAll_go___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_zipWithAll_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_zipWithAll_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_zipWithAll___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_zipWithAll___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_zipWithAll(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_zipWithAll___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_zipWithM___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_zipWithM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_unzip_spec__0___flat___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_unzip_spec__0___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_unzip___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Array_unzip___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Array_unzip(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_unzip___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_unzip_spec__0___flat(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_unzip_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_unzip_spec__0(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_unzip_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_replace___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_replace(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_instLT___redArg();
LEAN_EXPORT lean_object* l_Array_instLT___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Array_instLT(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_instLE___redArg();
LEAN_EXPORT lean_object* l_Array_instLE___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Array_instLE(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_leftpad___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_leftpad___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_leftpad(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_leftpad___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_rightpad___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_rightpad___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_rightpad(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_rightpad___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_reduceOption___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Array_reduceOption___redArg___lam__0___boxed(lean_object*);
static const lean_closure_object l_Array_reduceOption___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Array_reduceOption___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Array_reduceOption___redArg___closed__0 = (const lean_object*)&l_Array_reduceOption___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Array_reduceOption___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Array_reduceOption(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_eraseReps___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_eraseReps___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_eraseReps(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_allDiffAuxAux___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_allDiffAuxAux___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_allDiffAuxAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_allDiffAuxAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_allDiffAux___redArg___usize(lean_object*, lean_object*, size_t);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_allDiffAux___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_allDiffAux___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_allDiffAux___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_allDiffAux(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_allDiffAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_allDiff___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_allDiff___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_allDiff(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_allDiff___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_getEvenElems___redArg___lam__0(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_getEvenElems___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_getEvenElems___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Array_getEvenElems(lean_object*, lean_object*);
static const lean_ctor_object l_Array_repr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_term_x23_x5b___x2c_x5d___closed__11_value)}};
static const lean_object* l_Array_repr___redArg___closed__0 = (const lean_object*)&l_Array_repr___redArg___closed__0_value;
static const lean_ctor_object l_Array_repr___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 5}, .m_objs = {((lean_object*)&l_Array_repr___redArg___closed__0_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Array_repr___redArg___closed__1 = (const lean_object*)&l_Array_repr___redArg___closed__1_value;
static lean_once_cell_t l_Array_repr___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_repr___redArg___closed__2;
static lean_once_cell_t l_Array_repr___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Array_repr___redArg___closed__3;
static const lean_ctor_object l_Array_repr___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_term_x23_x5b___x2c_x5d___closed__4_value)}};
static const lean_object* l_Array_repr___redArg___closed__4 = (const lean_object*)&l_Array_repr___redArg___closed__4_value;
static const lean_ctor_object l_Array_repr___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_term_x23_x5b___x2c_x5d___closed__17_value)}};
static const lean_object* l_Array_repr___redArg___closed__5 = (const lean_object*)&l_Array_repr___redArg___closed__5_value;
static const lean_string_object l_Array_repr___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "#[]"};
static const lean_object* l_Array_repr___redArg___closed__6 = (const lean_object*)&l_Array_repr___redArg___closed__6_value;
static const lean_ctor_object l_Array_repr___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Array_repr___redArg___closed__6_value)}};
static const lean_object* l_Array_repr___redArg___closed__7 = (const lean_object*)&l_Array_repr___redArg___closed__7_value;
LEAN_EXPORT lean_object* l_Array_repr___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_repr(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_instRepr___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_instRepr___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_instRepr___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Array_instRepr(lean_object*, lean_object*);
static lean_object* _init_l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__6(void){
_start:
{
lean_object* v___x_57_; lean_object* v___x_58_; 
v___x_57_ = ((lean_object*)(l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__5));
v___x_58_ = l_String_toRawSubstring_x27(v___x_57_);
return v___x_58_;
}
}
static lean_object* _init_l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__17(void){
_start:
{
lean_object* v___x_77_; 
v___x_77_ = l_Array_mkArray0___redArg();
return v___x_77_;
}
}
LEAN_EXPORT lean_object* l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1(lean_object* v_x_78_, lean_object* v_a_79_, lean_object* v_a_80_){
_start:
{
lean_object* v___x_81_; uint8_t v___x_82_; 
v___x_81_ = ((lean_object*)(l_term_x23_x5b___x2c_x5d___closed__1));
lean_inc(v_x_78_);
v___x_82_ = l_Lean_Syntax_isOfKind(v_x_78_, v___x_81_);
if (v___x_82_ == 0)
{
lean_object* v___x_83_; lean_object* v___x_84_; 
lean_dec(v_x_78_);
v___x_83_ = lean_box(1);
v___x_84_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_84_, 0, v___x_83_);
lean_ctor_set(v___x_84_, 1, v_a_80_);
return v___x_84_;
}
else
{
lean_object* v_quotContext_85_; lean_object* v_currMacroScope_86_; lean_object* v_ref_87_; lean_object* v___x_88_; lean_object* v___x_89_; lean_object* v___x_90_; uint8_t v___x_91_; lean_object* v___x_92_; lean_object* v___x_93_; lean_object* v___x_94_; lean_object* v___x_95_; lean_object* v___x_96_; lean_object* v___x_97_; lean_object* v___x_98_; lean_object* v___x_99_; lean_object* v___x_100_; lean_object* v___x_101_; lean_object* v___x_102_; lean_object* v___x_103_; lean_object* v___x_104_; lean_object* v___x_105_; lean_object* v___x_106_; lean_object* v___x_107_; lean_object* v___x_108_; lean_object* v___x_109_; lean_object* v___x_110_; lean_object* v___x_111_; 
v_quotContext_85_ = lean_ctor_get(v_a_79_, 1);
v_currMacroScope_86_ = lean_ctor_get(v_a_79_, 2);
v_ref_87_ = lean_ctor_get(v_a_79_, 5);
v___x_88_ = lean_unsigned_to_nat(1u);
v___x_89_ = l_Lean_Syntax_getArg(v_x_78_, v___x_88_);
lean_dec(v_x_78_);
v___x_90_ = l_Lean_Syntax_getArgs(v___x_89_);
lean_dec(v___x_89_);
v___x_91_ = 0;
v___x_92_ = l_Lean_SourceInfo_fromRef(v_ref_87_, v___x_91_);
v___x_93_ = ((lean_object*)(l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__4));
v___x_94_ = lean_obj_once(&l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__6, &l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__6_once, _init_l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__6);
v___x_95_ = ((lean_object*)(l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__9));
lean_inc(v_currMacroScope_86_);
lean_inc(v_quotContext_85_);
v___x_96_ = l_Lean_addMacroScope(v_quotContext_85_, v___x_95_, v_currMacroScope_86_);
v___x_97_ = ((lean_object*)(l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__11));
lean_inc_n(v___x_92_, 6);
v___x_98_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_98_, 0, v___x_92_);
lean_ctor_set(v___x_98_, 1, v___x_94_);
lean_ctor_set(v___x_98_, 2, v___x_96_);
lean_ctor_set(v___x_98_, 3, v___x_97_);
v___x_99_ = ((lean_object*)(l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__13));
v___x_100_ = ((lean_object*)(l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__15));
v___x_101_ = ((lean_object*)(l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__16));
v___x_102_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_102_, 0, v___x_92_);
lean_ctor_set(v___x_102_, 1, v___x_101_);
v___x_103_ = lean_obj_once(&l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__17, &l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__17_once, _init_l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__17);
v___x_104_ = l_Array_appendCore___redArg(v___x_103_, v___x_90_);
lean_dec_ref(v___x_90_);
v___x_105_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_105_, 0, v___x_92_);
lean_ctor_set(v___x_105_, 1, v___x_99_);
lean_ctor_set(v___x_105_, 2, v___x_104_);
v___x_106_ = ((lean_object*)(l_term_x23_x5b___x2c_x5d___closed__17));
v___x_107_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_107_, 0, v___x_92_);
lean_ctor_set(v___x_107_, 1, v___x_106_);
v___x_108_ = l_Lean_Syntax_node3(v___x_92_, v___x_100_, v___x_102_, v___x_105_, v___x_107_);
v___x_109_ = l_Lean_Syntax_node1(v___x_92_, v___x_99_, v___x_108_);
v___x_110_ = l_Lean_Syntax_node2(v___x_92_, v___x_93_, v___x_98_, v___x_109_);
v___x_111_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_111_, 0, v___x_110_);
lean_ctor_set(v___x_111_, 1, v_a_80_);
return v___x_111_;
}
}
}
LEAN_EXPORT lean_object* l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___boxed(lean_object* v_x_112_, lean_object* v_a_113_, lean_object* v_a_114_){
_start:
{
lean_object* v_res_115_; 
v_res_115_ = l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1(v_x_112_, v_a_113_, v_a_114_);
lean_dec_ref(v_a_113_);
return v_res_115_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__List_toArrayAux_match__1_splitter___redArg(lean_object* v_x_116_, lean_object* v_x_117_, lean_object* v_h__1_118_, lean_object* v_h__2_119_){
_start:
{
if (lean_obj_tag(v_x_116_) == 0)
{
lean_object* v___x_120_; 
lean_dec(v_h__2_119_);
v___x_120_ = lean_apply_1(v_h__1_118_, v_x_117_);
return v___x_120_;
}
else
{
lean_object* v_head_121_; lean_object* v_tail_122_; lean_object* v___x_123_; 
lean_dec(v_h__1_118_);
v_head_121_ = lean_ctor_get(v_x_116_, 0);
lean_inc(v_head_121_);
v_tail_122_ = lean_ctor_get(v_x_116_, 1);
lean_inc(v_tail_122_);
lean_dec_ref_known(v_x_116_, 2);
v___x_123_ = lean_apply_3(v_h__2_119_, v_head_121_, v_tail_122_, v_x_117_);
return v___x_123_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__List_toArrayAux_match__1_splitter(lean_object* v_00_u03b1_124_, lean_object* v_motive_125_, lean_object* v_x_126_, lean_object* v_x_127_, lean_object* v_h__1_128_, lean_object* v_h__2_129_){
_start:
{
if (lean_obj_tag(v_x_126_) == 0)
{
lean_object* v___x_130_; 
lean_dec(v_h__2_129_);
v___x_130_ = lean_apply_1(v_h__1_128_, v_x_127_);
return v___x_130_;
}
else
{
lean_object* v_head_131_; lean_object* v_tail_132_; lean_object* v___x_133_; 
lean_dec(v_h__1_128_);
v_head_131_ = lean_ctor_get(v_x_126_, 0);
lean_inc(v_head_131_);
v_tail_132_ = lean_ctor_get(v_x_126_, 1);
lean_inc(v_tail_132_);
lean_dec_ref_known(v_x_126_, 2);
v___x_133_ = lean_apply_3(v_h__2_129_, v_head_131_, v_tail_132_, v_x_127_);
return v___x_133_;
}
}
}
LEAN_EXPORT lean_object* l_Array_instMembership___redArg(){
_start:
{
lean_object* v___x_135_; 
v___x_135_ = lean_box(0);
return v___x_135_;
}
}
LEAN_EXPORT lean_object* l_Array_instMembership___redArg___boxed(lean_object* v___dummy_136_){
_start:
{
lean_object* v_res_137_; 
v_res_137_ = l_Array_instMembership___redArg();
return v_res_137_;
}
}
LEAN_EXPORT lean_object* l_Array_instMembership(lean_object* v_00_u03b1_138_){
_start:
{
lean_object* v___x_139_; 
v___x_139_ = lean_box(0);
return v___x_139_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__GetElem_x3f_match__1_splitter___redArg(lean_object* v_x_140_, lean_object* v_h__1_141_, lean_object* v_h__2_142_){
_start:
{
if (lean_obj_tag(v_x_140_) == 0)
{
lean_object* v___x_143_; lean_object* v___x_144_; 
lean_dec(v_h__1_141_);
v___x_143_ = lean_box(0);
v___x_144_ = lean_apply_1(v_h__2_142_, v___x_143_);
return v___x_144_;
}
else
{
lean_object* v_val_145_; lean_object* v___x_146_; 
lean_dec(v_h__2_142_);
v_val_145_ = lean_ctor_get(v_x_140_, 0);
lean_inc(v_val_145_);
lean_dec_ref_known(v_x_140_, 1);
v___x_146_ = lean_apply_1(v_h__1_141_, v_val_145_);
return v___x_146_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__GetElem_x3f_match__1_splitter(lean_object* v_elem_147_, lean_object* v_motive_148_, lean_object* v_x_149_, lean_object* v_h__1_150_, lean_object* v_h__2_151_){
_start:
{
if (lean_obj_tag(v_x_149_) == 0)
{
lean_object* v___x_152_; lean_object* v___x_153_; 
lean_dec(v_h__1_150_);
v___x_152_ = lean_box(0);
v___x_153_ = lean_apply_1(v_h__2_151_, v___x_152_);
return v___x_153_;
}
else
{
lean_object* v_val_154_; lean_object* v___x_155_; 
lean_dec(v_h__2_151_);
v_val_154_ = lean_ctor_get(v_x_149_, 0);
lean_inc(v_val_154_);
lean_dec_ref_known(v_x_149_, 1);
v___x_155_ = lean_apply_1(v_h__1_150_, v_val_154_);
return v___x_155_;
}
}
}
LEAN_EXPORT lean_object* l_Array_usize___boxed(lean_object* v_00_u03b1_158_, lean_object* v_xs_159_){
_start:
{
size_t v_res_160_; lean_object* v_r_161_; 
v_res_160_ = lean_array_size(v_xs_159_);
lean_dec_ref(v_xs_159_);
v_r_161_ = lean_box_usize(v_res_160_);
return v_r_161_;
}
}
LEAN_EXPORT lean_object* l_Array_uget___boxed(lean_object* v_00_u03b1_166_, lean_object* v_xs_167_, lean_object* v_i_168_, lean_object* v_h_169_){
_start:
{
size_t v_i_boxed_170_; lean_object* v_res_171_; 
v_i_boxed_170_ = lean_unbox_usize(v_i_168_);
lean_dec(v_i_168_);
v_res_171_ = lean_array_uget(v_xs_167_, v_i_boxed_170_);
lean_dec_ref(v_xs_167_);
return v_res_171_;
}
}
LEAN_EXPORT lean_object* l_Array_ugetBorrowed___boxed(lean_object* v_00_u03b1_176_, lean_object* v_xs_177_, lean_object* v_i_178_, lean_object* v_h_179_){
_start:
{
size_t v_i_boxed_180_; lean_object* v_res_181_; 
v_i_boxed_180_ = lean_unbox_usize(v_i_178_);
lean_dec(v_i_178_);
v_res_181_ = lean_array_uget_borrowed(v_xs_177_, v_i_boxed_180_);
lean_dec_ref(v_xs_177_);
return v_res_181_;
}
}
LEAN_EXPORT lean_object* l_Array_uset___boxed(lean_object* v_00_u03b1_187_, lean_object* v_xs_188_, lean_object* v_i_189_, lean_object* v_v_190_, lean_object* v_h_191_){
_start:
{
size_t v_i_boxed_192_; lean_object* v_res_193_; 
v_i_boxed_192_ = lean_unbox_usize(v_i_189_);
lean_dec(v_i_189_);
v_res_193_ = lean_array_uset(v_xs_188_, v_i_boxed_192_, v_v_190_);
return v_res_193_;
}
}
LEAN_EXPORT lean_object* l_Array_pop___boxed(lean_object* v_00_u03b1_196_, lean_object* v_xs_197_){
_start:
{
lean_object* v_res_198_; 
v_res_198_ = lean_array_pop(v_xs_197_);
return v_res_198_;
}
}
LEAN_EXPORT lean_object* l_Array_markLinear___boxed(lean_object* v_00_u03b1_201_, lean_object* v_xs_202_){
_start:
{
lean_object* v_res_203_; 
v_res_203_ = lean_array_mark_linear(v_xs_202_);
return v_res_203_;
}
}
LEAN_EXPORT lean_object* l_Array_propagateMark___boxed(lean_object* v_00_u03b1_208_, lean_object* v_00_u03b2_209_, lean_object* v_xs_210_, lean_object* v_ys_211_){
_start:
{
lean_object* v_res_212_; 
v_res_212_ = lean_array_propagate_mark(v_xs_210_, v_ys_211_);
lean_dec_ref(v_xs_210_);
return v_res_212_;
}
}
LEAN_EXPORT lean_object* l_Array_replicate___boxed(lean_object* v_00_u03b1_216_, lean_object* v_n_217_, lean_object* v_v_218_){
_start:
{
lean_object* v_res_219_; 
v_res_219_ = lean_mk_array(v_n_217_, v_v_218_);
return v_res_219_;
}
}
static lean_object* _init_l_Array_swap___auto__1___closed__9(void){
_start:
{
lean_object* v___x_239_; lean_object* v___x_240_; 
v___x_239_ = ((lean_object*)(l_Array_swap___auto__1___closed__8));
v___x_240_ = l_Lean_mkAtom(v___x_239_);
return v___x_240_;
}
}
static lean_object* _init_l_Array_swap___auto__1___closed__10(void){
_start:
{
lean_object* v___x_241_; lean_object* v___x_242_; lean_object* v___x_243_; 
v___x_241_ = lean_obj_once(&l_Array_swap___auto__1___closed__9, &l_Array_swap___auto__1___closed__9_once, _init_l_Array_swap___auto__1___closed__9);
v___x_242_ = ((lean_object*)(l_Array_swap___auto__1___closed__3));
v___x_243_ = lean_array_push(v___x_242_, v___x_241_);
return v___x_243_;
}
}
static lean_object* _init_l_Array_swap___auto__1___closed__11(void){
_start:
{
lean_object* v___x_244_; lean_object* v___x_245_; lean_object* v___x_246_; lean_object* v___x_247_; 
v___x_244_ = lean_obj_once(&l_Array_swap___auto__1___closed__10, &l_Array_swap___auto__1___closed__10_once, _init_l_Array_swap___auto__1___closed__10);
v___x_245_ = ((lean_object*)(l_Array_swap___auto__1___closed__7));
v___x_246_ = lean_box(2);
v___x_247_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_247_, 0, v___x_246_);
lean_ctor_set(v___x_247_, 1, v___x_245_);
lean_ctor_set(v___x_247_, 2, v___x_244_);
return v___x_247_;
}
}
static lean_object* _init_l_Array_swap___auto__1___closed__12(void){
_start:
{
lean_object* v___x_248_; lean_object* v___x_249_; lean_object* v___x_250_; 
v___x_248_ = lean_obj_once(&l_Array_swap___auto__1___closed__11, &l_Array_swap___auto__1___closed__11_once, _init_l_Array_swap___auto__1___closed__11);
v___x_249_ = ((lean_object*)(l_Array_swap___auto__1___closed__3));
v___x_250_ = lean_array_push(v___x_249_, v___x_248_);
return v___x_250_;
}
}
static lean_object* _init_l_Array_swap___auto__1___closed__13(void){
_start:
{
lean_object* v___x_251_; lean_object* v___x_252_; lean_object* v___x_253_; lean_object* v___x_254_; 
v___x_251_ = lean_obj_once(&l_Array_swap___auto__1___closed__12, &l_Array_swap___auto__1___closed__12_once, _init_l_Array_swap___auto__1___closed__12);
v___x_252_ = ((lean_object*)(l___aux__Init__Data__Array__Basic______macroRules__term_x23_x5b___x2c_x5d__1___closed__13));
v___x_253_ = lean_box(2);
v___x_254_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_254_, 0, v___x_253_);
lean_ctor_set(v___x_254_, 1, v___x_252_);
lean_ctor_set(v___x_254_, 2, v___x_251_);
return v___x_254_;
}
}
static lean_object* _init_l_Array_swap___auto__1___closed__14(void){
_start:
{
lean_object* v___x_255_; lean_object* v___x_256_; lean_object* v___x_257_; 
v___x_255_ = lean_obj_once(&l_Array_swap___auto__1___closed__13, &l_Array_swap___auto__1___closed__13_once, _init_l_Array_swap___auto__1___closed__13);
v___x_256_ = ((lean_object*)(l_Array_swap___auto__1___closed__3));
v___x_257_ = lean_array_push(v___x_256_, v___x_255_);
return v___x_257_;
}
}
static lean_object* _init_l_Array_swap___auto__1___closed__15(void){
_start:
{
lean_object* v___x_258_; lean_object* v___x_259_; lean_object* v___x_260_; lean_object* v___x_261_; 
v___x_258_ = lean_obj_once(&l_Array_swap___auto__1___closed__14, &l_Array_swap___auto__1___closed__14_once, _init_l_Array_swap___auto__1___closed__14);
v___x_259_ = ((lean_object*)(l_Array_swap___auto__1___closed__5));
v___x_260_ = lean_box(2);
v___x_261_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_261_, 0, v___x_260_);
lean_ctor_set(v___x_261_, 1, v___x_259_);
lean_ctor_set(v___x_261_, 2, v___x_258_);
return v___x_261_;
}
}
static lean_object* _init_l_Array_swap___auto__1___closed__16(void){
_start:
{
lean_object* v___x_262_; lean_object* v___x_263_; lean_object* v___x_264_; 
v___x_262_ = lean_obj_once(&l_Array_swap___auto__1___closed__15, &l_Array_swap___auto__1___closed__15_once, _init_l_Array_swap___auto__1___closed__15);
v___x_263_ = ((lean_object*)(l_Array_swap___auto__1___closed__3));
v___x_264_ = lean_array_push(v___x_263_, v___x_262_);
return v___x_264_;
}
}
static lean_object* _init_l_Array_swap___auto__1___closed__17(void){
_start:
{
lean_object* v___x_265_; lean_object* v___x_266_; lean_object* v___x_267_; lean_object* v___x_268_; 
v___x_265_ = lean_obj_once(&l_Array_swap___auto__1___closed__16, &l_Array_swap___auto__1___closed__16_once, _init_l_Array_swap___auto__1___closed__16);
v___x_266_ = ((lean_object*)(l_Array_swap___auto__1___closed__2));
v___x_267_ = lean_box(2);
v___x_268_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_268_, 0, v___x_267_);
lean_ctor_set(v___x_268_, 1, v___x_266_);
lean_ctor_set(v___x_268_, 2, v___x_265_);
return v___x_268_;
}
}
static lean_object* _init_l_Array_swap___auto__1(void){
_start:
{
lean_object* v___x_269_; 
v___x_269_ = lean_obj_once(&l_Array_swap___auto__1___closed__17, &l_Array_swap___auto__1___closed__17_once, _init_l_Array_swap___auto__1___closed__17);
return v___x_269_;
}
}
static lean_object* _init_l_Array_swap___auto__3(void){
_start:
{
lean_object* v___x_270_; 
v___x_270_ = lean_obj_once(&l_Array_swap___auto__1___closed__17, &l_Array_swap___auto__1___closed__17_once, _init_l_Array_swap___auto__1___closed__17);
return v___x_270_;
}
}
LEAN_EXPORT lean_object* l_Array_swap___boxed(lean_object* v_00_u03b1_277_, lean_object* v_xs_278_, lean_object* v_i_279_, lean_object* v_j_280_, lean_object* v_hi_281_, lean_object* v_hj_282_){
_start:
{
lean_object* v_res_283_; 
v_res_283_ = lean_array_fswap(v_xs_278_, v_i_279_, v_j_280_);
lean_dec(v_j_280_);
lean_dec(v_i_279_);
return v_res_283_;
}
}
LEAN_EXPORT lean_object* l_Array_swapIfInBounds___boxed(lean_object* v_00_u03b1_288_, lean_object* v_xs_289_, lean_object* v_i_290_, lean_object* v_j_291_){
_start:
{
lean_object* v_res_292_; 
v_res_292_ = lean_array_swap(v_xs_289_, v_i_290_, v_j_291_);
lean_dec(v_j_291_);
lean_dec(v_i_290_);
return v_res_292_;
}
}
LEAN_EXPORT lean_object* l_Array_instGetElemUSizeLtNatToNatSize___redArg___lam__0(lean_object* v_xs_293_, size_t v_i_294_, lean_object* v_h_295_){
_start:
{
lean_object* v___x_296_; 
v___x_296_ = lean_array_uget_borrowed(v_xs_293_, v_i_294_);
lean_inc(v___x_296_);
return v___x_296_;
}
}
LEAN_EXPORT lean_object* l_Array_instGetElemUSizeLtNatToNatSize___redArg___lam__0___boxed(lean_object* v_xs_297_, lean_object* v_i_298_, lean_object* v_h_299_){
_start:
{
size_t v_i_boxed_300_; lean_object* v_res_301_; 
v_i_boxed_300_ = lean_unbox_usize(v_i_298_);
lean_dec(v_i_298_);
v_res_301_ = l_Array_instGetElemUSizeLtNatToNatSize___redArg___lam__0(v_xs_297_, v_i_boxed_300_, v_h_299_);
lean_dec_ref(v_xs_297_);
return v_res_301_;
}
}
LEAN_EXPORT lean_object* l_Array_instGetElemUSizeLtNatToNatSize___redArg(){
_start:
{
lean_object* v___f_304_; 
v___f_304_ = ((lean_object*)(l_Array_instGetElemUSizeLtNatToNatSize___redArg___closed__0));
return v___f_304_;
}
}
LEAN_EXPORT lean_object* l_Array_instGetElemUSizeLtNatToNatSize___redArg___boxed(lean_object* v___dummy_305_){
_start:
{
lean_object* v_res_306_; 
v_res_306_ = l_Array_instGetElemUSizeLtNatToNatSize___redArg();
return v_res_306_;
}
}
LEAN_EXPORT lean_object* l_Array_instGetElemUSizeLtNatToNatSize(lean_object* v_00_u03b1_307_){
_start:
{
lean_object* v___f_308_; 
v___f_308_ = ((lean_object*)(l_Array_instGetElemUSizeLtNatToNatSize___redArg___closed__0));
return v___f_308_;
}
}
LEAN_EXPORT lean_object* l_Array_instEmptyCollection___redArg(){
_start:
{
lean_object* v___x_312_; 
v___x_312_ = ((lean_object*)(l_Array_instEmptyCollection___redArg___closed__0));
return v___x_312_;
}
}
LEAN_EXPORT lean_object* l_Array_instEmptyCollection___redArg___boxed(lean_object* v___dummy_313_){
_start:
{
lean_object* v_res_314_; 
v_res_314_ = l_Array_instEmptyCollection___redArg();
return v_res_314_;
}
}
static lean_object* _init_l_Array_instEmptyCollection___closed__0(void){
_start:
{
lean_object* v___x_315_; 
v___x_315_ = l_Array_instEmptyCollection___redArg();
return v___x_315_;
}
}
LEAN_EXPORT lean_object* l_Array_instEmptyCollection(lean_object* v_00_u03b1_316_){
_start:
{
lean_object* v___x_317_; 
v___x_317_ = lean_obj_once(&l_Array_instEmptyCollection___closed__0, &l_Array_instEmptyCollection___closed__0_once, _init_l_Array_instEmptyCollection___closed__0);
return v___x_317_;
}
}
LEAN_EXPORT lean_object* l_Array_instInhabited___redArg(){
_start:
{
lean_object* v___x_319_; 
v___x_319_ = ((lean_object*)(l_Array_instEmptyCollection___redArg___closed__0));
return v___x_319_;
}
}
LEAN_EXPORT lean_object* l_Array_instInhabited___redArg___boxed(lean_object* v___dummy_320_){
_start:
{
lean_object* v_res_321_; 
v_res_321_ = l_Array_instInhabited___redArg();
return v_res_321_;
}
}
static lean_object* _init_l_Array_instInhabited___closed__0(void){
_start:
{
lean_object* v___x_322_; 
v___x_322_ = l_Array_instInhabited___redArg();
return v___x_322_;
}
}
LEAN_EXPORT lean_object* l_Array_instInhabited(lean_object* v_00_u03b1_323_){
_start:
{
lean_object* v___x_324_; 
v___x_324_ = lean_obj_once(&l_Array_instInhabited___closed__0, &l_Array_instInhabited___closed__0_once, _init_l_Array_instInhabited___closed__0);
return v___x_324_;
}
}
LEAN_EXPORT uint8_t l_Array_isEmpty___redArg(lean_object* v_xs_325_){
_start:
{
lean_object* v___x_326_; lean_object* v___x_327_; uint8_t v___x_328_; 
v___x_326_ = lean_array_get_size(v_xs_325_);
v___x_327_ = lean_unsigned_to_nat(0u);
v___x_328_ = lean_nat_dec_eq(v___x_326_, v___x_327_);
return v___x_328_;
}
}
LEAN_EXPORT lean_object* l_Array_isEmpty___redArg___boxed(lean_object* v_xs_329_){
_start:
{
uint8_t v_res_330_; lean_object* v_r_331_; 
v_res_330_ = l_Array_isEmpty___redArg(v_xs_329_);
lean_dec_ref(v_xs_329_);
v_r_331_ = lean_box(v_res_330_);
return v_r_331_;
}
}
LEAN_EXPORT uint8_t l_Array_isEmpty(lean_object* v_00_u03b1_332_, lean_object* v_xs_333_){
_start:
{
lean_object* v___x_334_; lean_object* v___x_335_; uint8_t v___x_336_; 
v___x_334_ = lean_array_get_size(v_xs_333_);
v___x_335_ = lean_unsigned_to_nat(0u);
v___x_336_ = lean_nat_dec_eq(v___x_334_, v___x_335_);
return v___x_336_;
}
}
LEAN_EXPORT lean_object* l_Array_isEmpty___boxed(lean_object* v_00_u03b1_337_, lean_object* v_xs_338_){
_start:
{
uint8_t v_res_339_; lean_object* v_r_340_; 
v_res_339_ = l_Array_isEmpty(v_00_u03b1_337_, v_xs_338_);
lean_dec_ref(v_xs_338_);
v_r_340_ = lean_box(v_res_339_);
return v_r_340_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___redArg(lean_object* v_xs_341_, lean_object* v_ys_342_, lean_object* v_p_343_, lean_object* v_x_344_){
_start:
{
lean_object* v_zero_345_; uint8_t v_isZero_346_; 
v_zero_345_ = lean_unsigned_to_nat(0u);
v_isZero_346_ = lean_nat_dec_eq(v_x_344_, v_zero_345_);
if (v_isZero_346_ == 1)
{
lean_dec(v_x_344_);
lean_dec_ref(v_p_343_);
return v_isZero_346_;
}
else
{
lean_object* v_one_347_; lean_object* v_n_348_; lean_object* v___x_349_; lean_object* v___x_350_; lean_object* v___x_351_; uint8_t v___x_352_; 
v_one_347_ = lean_unsigned_to_nat(1u);
v_n_348_ = lean_nat_sub(v_x_344_, v_one_347_);
lean_dec(v_x_344_);
v___x_349_ = lean_array_fget_borrowed(v_xs_341_, v_n_348_);
v___x_350_ = lean_array_fget_borrowed(v_ys_342_, v_n_348_);
lean_inc_ref(v_p_343_);
lean_inc(v___x_350_);
lean_inc(v___x_349_);
v___x_351_ = lean_apply_2(v_p_343_, v___x_349_, v___x_350_);
v___x_352_ = lean_unbox(v___x_351_);
if (v___x_352_ == 0)
{
uint8_t v___x_353_; 
lean_dec(v_n_348_);
lean_dec_ref(v_p_343_);
v___x_353_ = lean_unbox(v___x_351_);
return v___x_353_;
}
else
{
v_x_344_ = v_n_348_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___redArg___boxed(lean_object* v_xs_355_, lean_object* v_ys_356_, lean_object* v_p_357_, lean_object* v_x_358_){
_start:
{
uint8_t v_res_359_; lean_object* v_r_360_; 
v_res_359_ = l_Array_isEqvAux___redArg(v_xs_355_, v_ys_356_, v_p_357_, v_x_358_);
lean_dec_ref(v_ys_356_);
lean_dec_ref(v_xs_355_);
v_r_360_ = lean_box(v_res_359_);
return v_r_360_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux(lean_object* v_00_u03b1_361_, lean_object* v_xs_362_, lean_object* v_ys_363_, lean_object* v_hsz_364_, lean_object* v_p_365_, lean_object* v_x_366_, lean_object* v_x_367_){
_start:
{
uint8_t v___x_368_; 
v___x_368_ = l_Array_isEqvAux___redArg(v_xs_362_, v_ys_363_, v_p_365_, v_x_366_);
return v___x_368_;
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___boxed(lean_object* v_00_u03b1_369_, lean_object* v_xs_370_, lean_object* v_ys_371_, lean_object* v_hsz_372_, lean_object* v_p_373_, lean_object* v_x_374_, lean_object* v_x_375_){
_start:
{
uint8_t v_res_376_; lean_object* v_r_377_; 
v_res_376_ = l_Array_isEqvAux(v_00_u03b1_369_, v_xs_370_, v_ys_371_, v_hsz_372_, v_p_373_, v_x_374_, v_x_375_);
lean_dec_ref(v_ys_371_);
lean_dec_ref(v_xs_370_);
v_r_377_ = lean_box(v_res_376_);
return v_r_377_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqv___redArg(lean_object* v_xs_378_, lean_object* v_ys_379_, lean_object* v_p_380_){
_start:
{
lean_object* v___x_381_; lean_object* v___x_382_; uint8_t v___x_383_; 
v___x_381_ = lean_array_get_size(v_xs_378_);
v___x_382_ = lean_array_get_size(v_ys_379_);
v___x_383_ = lean_nat_dec_eq(v___x_381_, v___x_382_);
if (v___x_383_ == 0)
{
lean_dec_ref(v_p_380_);
return v___x_383_;
}
else
{
uint8_t v___x_384_; 
v___x_384_ = l_Array_isEqvAux___redArg(v_xs_378_, v_ys_379_, v_p_380_, v___x_381_);
return v___x_384_;
}
}
}
LEAN_EXPORT lean_object* l_Array_isEqv___redArg___boxed(lean_object* v_xs_385_, lean_object* v_ys_386_, lean_object* v_p_387_){
_start:
{
uint8_t v_res_388_; lean_object* v_r_389_; 
v_res_388_ = l_Array_isEqv___redArg(v_xs_385_, v_ys_386_, v_p_387_);
lean_dec_ref(v_ys_386_);
lean_dec_ref(v_xs_385_);
v_r_389_ = lean_box(v_res_388_);
return v_r_389_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqv(lean_object* v_00_u03b1_390_, lean_object* v_xs_391_, lean_object* v_ys_392_, lean_object* v_p_393_){
_start:
{
lean_object* v___x_394_; lean_object* v___x_395_; uint8_t v___x_396_; 
v___x_394_ = lean_array_get_size(v_xs_391_);
v___x_395_ = lean_array_get_size(v_ys_392_);
v___x_396_ = lean_nat_dec_eq(v___x_394_, v___x_395_);
if (v___x_396_ == 0)
{
lean_dec_ref(v_p_393_);
return v___x_396_;
}
else
{
uint8_t v___x_397_; 
v___x_397_ = l_Array_isEqvAux___redArg(v_xs_391_, v_ys_392_, v_p_393_, v___x_394_);
return v___x_397_;
}
}
}
LEAN_EXPORT lean_object* l_Array_isEqv___boxed(lean_object* v_00_u03b1_398_, lean_object* v_xs_399_, lean_object* v_ys_400_, lean_object* v_p_401_){
_start:
{
uint8_t v_res_402_; lean_object* v_r_403_; 
v_res_402_ = l_Array_isEqv(v_00_u03b1_398_, v_xs_399_, v_ys_400_, v_p_401_);
lean_dec_ref(v_ys_400_);
lean_dec_ref(v_xs_399_);
v_r_403_ = lean_box(v_res_402_);
return v_r_403_;
}
}
LEAN_EXPORT uint8_t l_Array_instBEq___redArg___lam__0(lean_object* v_inst_404_, lean_object* v_xs_405_, lean_object* v_ys_406_){
_start:
{
lean_object* v___x_407_; lean_object* v___x_408_; uint8_t v___x_409_; 
v___x_407_ = lean_array_get_size(v_xs_405_);
v___x_408_ = lean_array_get_size(v_ys_406_);
v___x_409_ = lean_nat_dec_eq(v___x_407_, v___x_408_);
if (v___x_409_ == 0)
{
lean_dec_ref(v_inst_404_);
return v___x_409_;
}
else
{
uint8_t v___x_410_; 
v___x_410_ = l_Array_isEqvAux___redArg(v_xs_405_, v_ys_406_, v_inst_404_, v___x_407_);
return v___x_410_;
}
}
}
LEAN_EXPORT lean_object* l_Array_instBEq___redArg___lam__0___boxed(lean_object* v_inst_411_, lean_object* v_xs_412_, lean_object* v_ys_413_){
_start:
{
uint8_t v_res_414_; lean_object* v_r_415_; 
v_res_414_ = l_Array_instBEq___redArg___lam__0(v_inst_411_, v_xs_412_, v_ys_413_);
lean_dec_ref(v_ys_413_);
lean_dec_ref(v_xs_412_);
v_r_415_ = lean_box(v_res_414_);
return v_r_415_;
}
}
LEAN_EXPORT lean_object* l_Array_instBEq___redArg(lean_object* v_inst_416_){
_start:
{
lean_object* v___f_417_; 
v___f_417_ = lean_alloc_closure((void*)(l_Array_instBEq___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_417_, 0, v_inst_416_);
return v___f_417_;
}
}
LEAN_EXPORT lean_object* l_Array_instBEq(lean_object* v_00_u03b1_418_, lean_object* v_inst_419_){
_start:
{
lean_object* v___f_420_; 
v___f_420_ = lean_alloc_closure((void*)(l_Array_instBEq___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_420_, 0, v_inst_419_);
return v___f_420_;
}
}
LEAN_EXPORT lean_object* l_Array_ofFn_go___redArg(lean_object* v_n_421_, lean_object* v_f_422_, lean_object* v_acc_423_, lean_object* v_i_424_){
_start:
{
lean_object* v_zero_425_; uint8_t v_isZero_426_; 
v_zero_425_ = lean_unsigned_to_nat(0u);
v_isZero_426_ = lean_nat_dec_eq(v_i_424_, v_zero_425_);
if (v_isZero_426_ == 1)
{
lean_dec(v_i_424_);
lean_dec(v_f_422_);
return v_acc_423_;
}
else
{
lean_object* v_one_427_; lean_object* v_n_428_; lean_object* v___x_429_; lean_object* v___x_430_; lean_object* v___x_431_; lean_object* v___x_432_; 
v_one_427_ = lean_unsigned_to_nat(1u);
v_n_428_ = lean_nat_sub(v_i_424_, v_one_427_);
lean_dec(v_i_424_);
v___x_429_ = lean_nat_sub(v_n_421_, v_n_428_);
v___x_430_ = lean_nat_sub(v___x_429_, v_one_427_);
lean_dec(v___x_429_);
lean_inc(v_f_422_);
v___x_431_ = lean_apply_1(v_f_422_, v___x_430_);
v___x_432_ = lean_array_push(v_acc_423_, v___x_431_);
v_acc_423_ = v___x_432_;
v_i_424_ = v_n_428_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Array_ofFn_go___redArg___boxed(lean_object* v_n_434_, lean_object* v_f_435_, lean_object* v_acc_436_, lean_object* v_i_437_){
_start:
{
lean_object* v_res_438_; 
v_res_438_ = l_Array_ofFn_go___redArg(v_n_434_, v_f_435_, v_acc_436_, v_i_437_);
lean_dec(v_n_434_);
return v_res_438_;
}
}
LEAN_EXPORT lean_object* l_Array_ofFn_go(lean_object* v_00_u03b1_439_, lean_object* v_n_440_, lean_object* v_f_441_, lean_object* v_acc_442_, lean_object* v_i_443_, lean_object* v_a_444_){
_start:
{
lean_object* v___x_445_; 
v___x_445_ = l_Array_ofFn_go___redArg(v_n_440_, v_f_441_, v_acc_442_, v_i_443_);
return v___x_445_;
}
}
LEAN_EXPORT lean_object* l_Array_ofFn_go___boxed(lean_object* v_00_u03b1_446_, lean_object* v_n_447_, lean_object* v_f_448_, lean_object* v_acc_449_, lean_object* v_i_450_, lean_object* v_a_451_){
_start:
{
lean_object* v_res_452_; 
v_res_452_ = l_Array_ofFn_go(v_00_u03b1_446_, v_n_447_, v_f_448_, v_acc_449_, v_i_450_, v_a_451_);
lean_dec(v_n_447_);
return v_res_452_;
}
}
LEAN_EXPORT lean_object* l_Array_ofFn___redArg(lean_object* v_n_453_, lean_object* v_f_454_){
_start:
{
lean_object* v___x_455_; lean_object* v___x_456_; 
v___x_455_ = lean_mk_empty_array_with_capacity(v_n_453_);
lean_inc(v_n_453_);
v___x_456_ = l_Array_ofFn_go___redArg(v_n_453_, v_f_454_, v___x_455_, v_n_453_);
lean_dec(v_n_453_);
return v___x_456_;
}
}
LEAN_EXPORT lean_object* l_Array_ofFn(lean_object* v_00_u03b1_457_, lean_object* v_n_458_, lean_object* v_f_459_){
_start:
{
lean_object* v___x_460_; 
v___x_460_ = l_Array_ofFn___redArg(v_n_458_, v_f_459_);
return v___x_460_;
}
}
LEAN_EXPORT lean_object* l_Array_range___lam__0(lean_object* v_i_461_){
_start:
{
lean_inc(v_i_461_);
return v_i_461_;
}
}
LEAN_EXPORT lean_object* l_Array_range___lam__0___boxed(lean_object* v_i_462_){
_start:
{
lean_object* v_res_463_; 
v_res_463_ = l_Array_range___lam__0(v_i_462_);
lean_dec(v_i_462_);
return v_res_463_;
}
}
LEAN_EXPORT lean_object* l_Array_range(lean_object* v_n_465_){
_start:
{
lean_object* v___f_466_; lean_object* v___x_467_; 
v___f_466_ = ((lean_object*)(l_Array_range___closed__0));
v___x_467_ = l_Array_ofFn___redArg(v_n_465_, v___f_466_);
return v___x_467_;
}
}
LEAN_EXPORT lean_object* l_Array_range_x27___lam__0(lean_object* v_step_468_, lean_object* v_start_469_, lean_object* v_i_470_){
_start:
{
lean_object* v___x_471_; lean_object* v___x_472_; 
v___x_471_ = lean_nat_mul(v_step_468_, v_i_470_);
v___x_472_ = lean_nat_add(v_start_469_, v___x_471_);
lean_dec(v___x_471_);
return v___x_472_;
}
}
LEAN_EXPORT lean_object* l_Array_range_x27___lam__0___boxed(lean_object* v_step_473_, lean_object* v_start_474_, lean_object* v_i_475_){
_start:
{
lean_object* v_res_476_; 
v_res_476_ = l_Array_range_x27___lam__0(v_step_473_, v_start_474_, v_i_475_);
lean_dec(v_i_475_);
lean_dec(v_start_474_);
lean_dec(v_step_473_);
return v_res_476_;
}
}
LEAN_EXPORT lean_object* l_Array_range_x27(lean_object* v_start_477_, lean_object* v_size_478_, lean_object* v_step_479_){
_start:
{
lean_object* v___f_480_; lean_object* v___x_481_; 
v___f_480_ = lean_alloc_closure((void*)(l_Array_range_x27___lam__0___boxed), 3, 2);
lean_closure_set(v___f_480_, 0, v_step_479_);
lean_closure_set(v___f_480_, 1, v_start_477_);
v___x_481_ = l_Array_ofFn___redArg(v_size_478_, v___f_480_);
return v___x_481_;
}
}
LEAN_EXPORT lean_object* l_Array_singleton___redArg(lean_object* v_v_482_){
_start:
{
lean_object* v___x_483_; lean_object* v___x_484_; lean_object* v___x_485_; 
v___x_483_ = lean_unsigned_to_nat(1u);
v___x_484_ = lean_mk_empty_array_with_capacity(v___x_483_);
v___x_485_ = lean_array_push(v___x_484_, v_v_482_);
return v___x_485_;
}
}
LEAN_EXPORT lean_object* l_Array_singleton(lean_object* v_00_u03b1_486_, lean_object* v_v_487_){
_start:
{
lean_object* v___x_488_; lean_object* v___x_489_; lean_object* v___x_490_; 
v___x_488_ = lean_unsigned_to_nat(1u);
v___x_489_ = lean_mk_empty_array_with_capacity(v___x_488_);
v___x_490_ = lean_array_push(v___x_489_, v_v_487_);
return v___x_490_;
}
}
LEAN_EXPORT lean_object* l_Array_back_x21___redArg(lean_object* v_inst_491_, lean_object* v_xs_492_){
_start:
{
lean_object* v___x_493_; lean_object* v___x_494_; lean_object* v___x_495_; lean_object* v___x_496_; 
v___x_493_ = lean_array_get_size(v_xs_492_);
v___x_494_ = lean_unsigned_to_nat(1u);
v___x_495_ = lean_nat_sub(v___x_493_, v___x_494_);
v___x_496_ = lean_array_get_borrowed(v_inst_491_, v_xs_492_, v___x_495_);
lean_dec(v___x_495_);
lean_inc(v___x_496_);
return v___x_496_;
}
}
LEAN_EXPORT lean_object* l_Array_back_x21___redArg___boxed(lean_object* v_inst_497_, lean_object* v_xs_498_){
_start:
{
lean_object* v_res_499_; 
v_res_499_ = l_Array_back_x21___redArg(v_inst_497_, v_xs_498_);
lean_dec_ref(v_xs_498_);
lean_dec(v_inst_497_);
return v_res_499_;
}
}
LEAN_EXPORT lean_object* l_Array_back_x21(lean_object* v_00_u03b1_500_, lean_object* v_inst_501_, lean_object* v_xs_502_){
_start:
{
lean_object* v___x_503_; lean_object* v___x_504_; lean_object* v___x_505_; lean_object* v___x_506_; 
v___x_503_ = lean_array_get_size(v_xs_502_);
v___x_504_ = lean_unsigned_to_nat(1u);
v___x_505_ = lean_nat_sub(v___x_503_, v___x_504_);
v___x_506_ = lean_array_get_borrowed(v_inst_501_, v_xs_502_, v___x_505_);
lean_dec(v___x_505_);
lean_inc(v___x_506_);
return v___x_506_;
}
}
LEAN_EXPORT lean_object* l_Array_back_x21___boxed(lean_object* v_00_u03b1_507_, lean_object* v_inst_508_, lean_object* v_xs_509_){
_start:
{
lean_object* v_res_510_; 
v_res_510_ = l_Array_back_x21(v_00_u03b1_507_, v_inst_508_, v_xs_509_);
lean_dec_ref(v_xs_509_);
lean_dec(v_inst_508_);
return v_res_510_;
}
}
static lean_object* _init_l_Array_back___auto__1(void){
_start:
{
lean_object* v___x_511_; 
v___x_511_ = lean_obj_once(&l_Array_swap___auto__1___closed__17, &l_Array_swap___auto__1___closed__17_once, _init_l_Array_swap___auto__1___closed__17);
return v___x_511_;
}
}
LEAN_EXPORT lean_object* l_Array_back___redArg(lean_object* v_xs_512_){
_start:
{
lean_object* v___x_513_; lean_object* v___x_514_; lean_object* v___x_515_; lean_object* v___x_516_; 
v___x_513_ = lean_array_get_size(v_xs_512_);
v___x_514_ = lean_unsigned_to_nat(1u);
v___x_515_ = lean_nat_sub(v___x_513_, v___x_514_);
v___x_516_ = lean_array_fget_borrowed(v_xs_512_, v___x_515_);
lean_dec(v___x_515_);
lean_inc(v___x_516_);
return v___x_516_;
}
}
LEAN_EXPORT lean_object* l_Array_back___redArg___boxed(lean_object* v_xs_517_){
_start:
{
lean_object* v_res_518_; 
v_res_518_ = l_Array_back___redArg(v_xs_517_);
lean_dec_ref(v_xs_517_);
return v_res_518_;
}
}
LEAN_EXPORT lean_object* l_Array_back(lean_object* v_00_u03b1_519_, lean_object* v_xs_520_, lean_object* v_h_521_){
_start:
{
lean_object* v___x_522_; lean_object* v___x_523_; lean_object* v___x_524_; lean_object* v___x_525_; 
v___x_522_ = lean_array_get_size(v_xs_520_);
v___x_523_ = lean_unsigned_to_nat(1u);
v___x_524_ = lean_nat_sub(v___x_522_, v___x_523_);
v___x_525_ = lean_array_fget_borrowed(v_xs_520_, v___x_524_);
lean_dec(v___x_524_);
lean_inc(v___x_525_);
return v___x_525_;
}
}
LEAN_EXPORT lean_object* l_Array_back___boxed(lean_object* v_00_u03b1_526_, lean_object* v_xs_527_, lean_object* v_h_528_){
_start:
{
lean_object* v_res_529_; 
v_res_529_ = l_Array_back(v_00_u03b1_526_, v_xs_527_, v_h_528_);
lean_dec_ref(v_xs_527_);
return v_res_529_;
}
}
LEAN_EXPORT lean_object* l_Array_back_x3f___redArg(lean_object* v_xs_530_){
_start:
{
lean_object* v___x_531_; lean_object* v___x_532_; lean_object* v___x_533_; uint8_t v___x_534_; 
v___x_531_ = lean_array_get_size(v_xs_530_);
v___x_532_ = lean_unsigned_to_nat(1u);
v___x_533_ = lean_nat_sub(v___x_531_, v___x_532_);
v___x_534_ = lean_nat_dec_lt(v___x_533_, v___x_531_);
if (v___x_534_ == 0)
{
lean_object* v___x_535_; 
lean_dec(v___x_533_);
v___x_535_ = lean_box(0);
return v___x_535_;
}
else
{
lean_object* v___x_536_; lean_object* v___x_537_; 
v___x_536_ = lean_array_fget_borrowed(v_xs_530_, v___x_533_);
lean_dec(v___x_533_);
lean_inc(v___x_536_);
v___x_537_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_537_, 0, v___x_536_);
return v___x_537_;
}
}
}
LEAN_EXPORT lean_object* l_Array_back_x3f___redArg___boxed(lean_object* v_xs_538_){
_start:
{
lean_object* v_res_539_; 
v_res_539_ = l_Array_back_x3f___redArg(v_xs_538_);
lean_dec_ref(v_xs_538_);
return v_res_539_;
}
}
LEAN_EXPORT lean_object* l_Array_back_x3f(lean_object* v_00_u03b1_540_, lean_object* v_xs_541_){
_start:
{
lean_object* v___x_542_; lean_object* v___x_543_; lean_object* v___x_544_; uint8_t v___x_545_; 
v___x_542_ = lean_array_get_size(v_xs_541_);
v___x_543_ = lean_unsigned_to_nat(1u);
v___x_544_ = lean_nat_sub(v___x_542_, v___x_543_);
v___x_545_ = lean_nat_dec_lt(v___x_544_, v___x_542_);
if (v___x_545_ == 0)
{
lean_object* v___x_546_; 
lean_dec(v___x_544_);
v___x_546_ = lean_box(0);
return v___x_546_;
}
else
{
lean_object* v___x_547_; lean_object* v___x_548_; 
v___x_547_ = lean_array_fget_borrowed(v_xs_541_, v___x_544_);
lean_dec(v___x_544_);
lean_inc(v___x_547_);
v___x_548_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_548_, 0, v___x_547_);
return v___x_548_;
}
}
}
LEAN_EXPORT lean_object* l_Array_back_x3f___boxed(lean_object* v_00_u03b1_549_, lean_object* v_xs_550_){
_start:
{
lean_object* v_res_551_; 
v_res_551_ = l_Array_back_x3f(v_00_u03b1_549_, v_xs_550_);
lean_dec_ref(v_xs_550_);
return v_res_551_;
}
}
static lean_object* _init_l_Array_swapAt___auto__1(void){
_start:
{
lean_object* v___x_552_; 
v___x_552_ = lean_obj_once(&l_Array_swap___auto__1___closed__17, &l_Array_swap___auto__1___closed__17_once, _init_l_Array_swap___auto__1___closed__17);
return v___x_552_;
}
}
LEAN_EXPORT lean_object* l_Array_swapAt___redArg(lean_object* v_xs_553_, lean_object* v_i_554_, lean_object* v_v_555_){
_start:
{
lean_object* v_e_556_; lean_object* v_xs_x27_557_; lean_object* v___x_558_; 
v_e_556_ = lean_array_fget(v_xs_553_, v_i_554_);
v_xs_x27_557_ = lean_array_fset(v_xs_553_, v_i_554_, v_v_555_);
v___x_558_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_558_, 0, v_e_556_);
lean_ctor_set(v___x_558_, 1, v_xs_x27_557_);
return v___x_558_;
}
}
LEAN_EXPORT lean_object* l_Array_swapAt___redArg___boxed(lean_object* v_xs_559_, lean_object* v_i_560_, lean_object* v_v_561_){
_start:
{
lean_object* v_res_562_; 
v_res_562_ = l_Array_swapAt___redArg(v_xs_559_, v_i_560_, v_v_561_);
lean_dec(v_i_560_);
return v_res_562_;
}
}
LEAN_EXPORT lean_object* l_Array_swapAt(lean_object* v_00_u03b1_563_, lean_object* v_xs_564_, lean_object* v_i_565_, lean_object* v_v_566_, lean_object* v_hi_567_){
_start:
{
lean_object* v_e_568_; lean_object* v_xs_x27_569_; lean_object* v___x_570_; 
v_e_568_ = lean_array_fget(v_xs_564_, v_i_565_);
v_xs_x27_569_ = lean_array_fset(v_xs_564_, v_i_565_, v_v_566_);
v___x_570_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_570_, 0, v_e_568_);
lean_ctor_set(v___x_570_, 1, v_xs_x27_569_);
return v___x_570_;
}
}
LEAN_EXPORT lean_object* l_Array_swapAt___boxed(lean_object* v_00_u03b1_571_, lean_object* v_xs_572_, lean_object* v_i_573_, lean_object* v_v_574_, lean_object* v_hi_575_){
_start:
{
lean_object* v_res_576_; 
v_res_576_ = l_Array_swapAt(v_00_u03b1_571_, v_xs_572_, v_i_573_, v_v_574_, v_hi_575_);
lean_dec(v_i_573_);
return v_res_576_;
}
}
LEAN_EXPORT lean_object* l_Array_swapAt_x21___redArg(lean_object* v_xs_581_, lean_object* v_i_582_, lean_object* v_v_583_){
_start:
{
lean_object* v___x_584_; uint8_t v___x_585_; 
v___x_584_ = lean_array_get_size(v_xs_581_);
v___x_585_ = lean_nat_dec_lt(v_i_582_, v___x_584_);
if (v___x_585_ == 0)
{
lean_object* v_this_586_; lean_object* v___x_587_; lean_object* v___x_588_; lean_object* v___x_589_; lean_object* v___x_590_; lean_object* v___x_591_; lean_object* v___x_592_; lean_object* v___x_593_; lean_object* v___x_594_; lean_object* v___x_595_; lean_object* v___x_596_; lean_object* v___x_597_; 
v_this_586_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_this_586_, 0, v_v_583_);
lean_ctor_set(v_this_586_, 1, v_xs_581_);
v___x_587_ = ((lean_object*)(l_Array_swapAt_x21___redArg___closed__0));
v___x_588_ = ((lean_object*)(l_Array_swapAt_x21___redArg___closed__1));
v___x_589_ = lean_unsigned_to_nat(463u);
v___x_590_ = lean_unsigned_to_nat(4u);
v___x_591_ = ((lean_object*)(l_Array_swapAt_x21___redArg___closed__2));
v___x_592_ = l_Nat_reprFast(v_i_582_);
v___x_593_ = lean_string_append(v___x_591_, v___x_592_);
lean_dec_ref(v___x_592_);
v___x_594_ = ((lean_object*)(l_Array_swapAt_x21___redArg___closed__3));
v___x_595_ = lean_string_append(v___x_593_, v___x_594_);
v___x_596_ = l_mkPanicMessageWithDecl(v___x_587_, v___x_588_, v___x_589_, v___x_590_, v___x_595_);
lean_dec_ref(v___x_595_);
v___x_597_ = l_panic___redArg(v_this_586_, v___x_596_);
lean_dec_ref_known(v_this_586_, 2);
return v___x_597_;
}
else
{
lean_object* v_e_598_; lean_object* v_xs_x27_599_; lean_object* v___x_600_; 
v_e_598_ = lean_array_fget(v_xs_581_, v_i_582_);
v_xs_x27_599_ = lean_array_fset(v_xs_581_, v_i_582_, v_v_583_);
lean_dec(v_i_582_);
v___x_600_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_600_, 0, v_e_598_);
lean_ctor_set(v___x_600_, 1, v_xs_x27_599_);
return v___x_600_;
}
}
}
LEAN_EXPORT lean_object* l_Array_swapAt_x21(lean_object* v_00_u03b1_601_, lean_object* v_xs_602_, lean_object* v_i_603_, lean_object* v_v_604_){
_start:
{
lean_object* v___x_605_; uint8_t v___x_606_; 
v___x_605_ = lean_array_get_size(v_xs_602_);
v___x_606_ = lean_nat_dec_lt(v_i_603_, v___x_605_);
if (v___x_606_ == 0)
{
lean_object* v_this_607_; lean_object* v___x_608_; lean_object* v___x_609_; lean_object* v___x_610_; lean_object* v___x_611_; lean_object* v___x_612_; lean_object* v___x_613_; lean_object* v___x_614_; lean_object* v___x_615_; lean_object* v___x_616_; lean_object* v___x_617_; lean_object* v___x_618_; 
v_this_607_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_this_607_, 0, v_v_604_);
lean_ctor_set(v_this_607_, 1, v_xs_602_);
v___x_608_ = ((lean_object*)(l_Array_swapAt_x21___redArg___closed__0));
v___x_609_ = ((lean_object*)(l_Array_swapAt_x21___redArg___closed__1));
v___x_610_ = lean_unsigned_to_nat(463u);
v___x_611_ = lean_unsigned_to_nat(4u);
v___x_612_ = ((lean_object*)(l_Array_swapAt_x21___redArg___closed__2));
v___x_613_ = l_Nat_reprFast(v_i_603_);
v___x_614_ = lean_string_append(v___x_612_, v___x_613_);
lean_dec_ref(v___x_613_);
v___x_615_ = ((lean_object*)(l_Array_swapAt_x21___redArg___closed__3));
v___x_616_ = lean_string_append(v___x_614_, v___x_615_);
v___x_617_ = l_mkPanicMessageWithDecl(v___x_608_, v___x_609_, v___x_610_, v___x_611_, v___x_616_);
lean_dec_ref(v___x_616_);
v___x_618_ = l_panic___redArg(v_this_607_, v___x_617_);
lean_dec_ref_known(v_this_607_, 2);
return v___x_618_;
}
else
{
lean_object* v_e_619_; lean_object* v_xs_x27_620_; lean_object* v___x_621_; 
v_e_619_ = lean_array_fget(v_xs_602_, v_i_603_);
v_xs_x27_620_ = lean_array_fset(v_xs_602_, v_i_603_, v_v_604_);
lean_dec(v_i_603_);
v___x_621_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_621_, 0, v_e_619_);
lean_ctor_set(v___x_621_, 1, v_xs_x27_620_);
return v___x_621_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_shrink_loop___redArg(lean_object* v_x_622_, lean_object* v_x_623_){
_start:
{
lean_object* v_zero_624_; uint8_t v_isZero_625_; 
v_zero_624_ = lean_unsigned_to_nat(0u);
v_isZero_625_ = lean_nat_dec_eq(v_x_622_, v_zero_624_);
if (v_isZero_625_ == 1)
{
lean_dec(v_x_622_);
return v_x_623_;
}
else
{
lean_object* v_one_626_; lean_object* v_n_627_; lean_object* v___x_628_; 
v_one_626_ = lean_unsigned_to_nat(1u);
v_n_627_ = lean_nat_sub(v_x_622_, v_one_626_);
lean_dec(v_x_622_);
v___x_628_ = lean_array_pop(v_x_623_);
v_x_622_ = v_n_627_;
v_x_623_ = v___x_628_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_shrink_loop(lean_object* v_00_u03b1_630_, lean_object* v_x_631_, lean_object* v_x_632_){
_start:
{
lean_object* v___x_633_; 
v___x_633_ = l___private_Init_Data_Array_Basic_0__Array_shrink_loop___redArg(v_x_631_, v_x_632_);
return v___x_633_;
}
}
LEAN_EXPORT lean_object* l_Array_shrink___redArg(lean_object* v_xs_634_, lean_object* v_n_635_){
_start:
{
lean_object* v___x_636_; lean_object* v___x_637_; lean_object* v___x_638_; 
v___x_636_ = lean_array_get_size(v_xs_634_);
v___x_637_ = lean_nat_sub(v___x_636_, v_n_635_);
v___x_638_ = l___private_Init_Data_Array_Basic_0__Array_shrink_loop___redArg(v___x_637_, v_xs_634_);
return v___x_638_;
}
}
LEAN_EXPORT lean_object* l_Array_shrink___redArg___boxed(lean_object* v_xs_639_, lean_object* v_n_640_){
_start:
{
lean_object* v_res_641_; 
v_res_641_ = l_Array_shrink___redArg(v_xs_639_, v_n_640_);
lean_dec(v_n_640_);
return v_res_641_;
}
}
LEAN_EXPORT lean_object* l_Array_shrink(lean_object* v_00_u03b1_642_, lean_object* v_xs_643_, lean_object* v_n_644_){
_start:
{
lean_object* v___x_645_; 
v___x_645_ = l_Array_shrink___redArg(v_xs_643_, v_n_644_);
return v___x_645_;
}
}
LEAN_EXPORT lean_object* l_Array_shrink___boxed(lean_object* v_00_u03b1_646_, lean_object* v_xs_647_, lean_object* v_n_648_){
_start:
{
lean_object* v_res_649_; 
v_res_649_ = l_Array_shrink(v_00_u03b1_646_, v_xs_647_, v_n_648_);
lean_dec(v_n_648_);
return v_res_649_;
}
}
LEAN_EXPORT lean_object* l_Array_take___redArg(lean_object* v_xs_650_, lean_object* v_i_651_){
_start:
{
lean_object* v___x_652_; lean_object* v___x_653_; 
v___x_652_ = lean_unsigned_to_nat(0u);
v___x_653_ = l_Array_extract___redArg(v_xs_650_, v___x_652_, v_i_651_);
return v___x_653_;
}
}
LEAN_EXPORT lean_object* l_Array_take___redArg___boxed(lean_object* v_xs_654_, lean_object* v_i_655_){
_start:
{
lean_object* v_res_656_; 
v_res_656_ = l_Array_take___redArg(v_xs_654_, v_i_655_);
lean_dec_ref(v_xs_654_);
return v_res_656_;
}
}
LEAN_EXPORT lean_object* l_Array_take(lean_object* v_00_u03b1_657_, lean_object* v_xs_658_, lean_object* v_i_659_){
_start:
{
lean_object* v___x_660_; lean_object* v___x_661_; 
v___x_660_ = lean_unsigned_to_nat(0u);
v___x_661_ = l_Array_extract___redArg(v_xs_658_, v___x_660_, v_i_659_);
return v___x_661_;
}
}
LEAN_EXPORT lean_object* l_Array_take___boxed(lean_object* v_00_u03b1_662_, lean_object* v_xs_663_, lean_object* v_i_664_){
_start:
{
lean_object* v_res_665_; 
v_res_665_ = l_Array_take(v_00_u03b1_662_, v_xs_663_, v_i_664_);
lean_dec_ref(v_xs_663_);
return v_res_665_;
}
}
LEAN_EXPORT lean_object* l_Array_drop___redArg(lean_object* v_xs_666_, lean_object* v_i_667_){
_start:
{
lean_object* v___x_668_; lean_object* v___x_669_; 
v___x_668_ = lean_array_get_size(v_xs_666_);
v___x_669_ = l_Array_extract___redArg(v_xs_666_, v_i_667_, v___x_668_);
return v___x_669_;
}
}
LEAN_EXPORT lean_object* l_Array_drop___redArg___boxed(lean_object* v_xs_670_, lean_object* v_i_671_){
_start:
{
lean_object* v_res_672_; 
v_res_672_ = l_Array_drop___redArg(v_xs_670_, v_i_671_);
lean_dec_ref(v_xs_670_);
return v_res_672_;
}
}
LEAN_EXPORT lean_object* l_Array_drop(lean_object* v_00_u03b1_673_, lean_object* v_xs_674_, lean_object* v_i_675_){
_start:
{
lean_object* v___x_676_; lean_object* v___x_677_; 
v___x_676_ = lean_array_get_size(v_xs_674_);
v___x_677_ = l_Array_extract___redArg(v_xs_674_, v_i_675_, v___x_676_);
return v___x_677_;
}
}
LEAN_EXPORT lean_object* l_Array_drop___boxed(lean_object* v_00_u03b1_678_, lean_object* v_xs_679_, lean_object* v_i_680_){
_start:
{
lean_object* v_res_681_; 
v_res_681_ = l_Array_drop(v_00_u03b1_678_, v_xs_679_, v_i_680_);
lean_dec_ref(v_xs_679_);
return v_res_681_;
}
}
LEAN_EXPORT lean_object* l_Array_modifyMUnsafe___redArg___lam__0(lean_object* v_xs_x27_682_, lean_object* v_i_683_, lean_object* v_toPure_684_, lean_object* v_v_685_){
_start:
{
lean_object* v___x_686_; lean_object* v___x_687_; 
v___x_686_ = lean_array_fset(v_xs_x27_682_, v_i_683_, v_v_685_);
v___x_687_ = lean_apply_2(v_toPure_684_, lean_box(0), v___x_686_);
return v___x_687_;
}
}
LEAN_EXPORT lean_object* l_Array_modifyMUnsafe___redArg___lam__0___boxed(lean_object* v_xs_x27_688_, lean_object* v_i_689_, lean_object* v_toPure_690_, lean_object* v_v_691_){
_start:
{
lean_object* v_res_692_; 
v_res_692_ = l_Array_modifyMUnsafe___redArg___lam__0(v_xs_x27_688_, v_i_689_, v_toPure_690_, v_v_691_);
lean_dec(v_i_689_);
return v_res_692_;
}
}
LEAN_EXPORT lean_object* l_Array_modifyMUnsafe___redArg(lean_object* v_inst_693_, lean_object* v_xs_694_, lean_object* v_i_695_, lean_object* v_f_696_){
_start:
{
lean_object* v_toApplicative_697_; lean_object* v_toBind_698_; lean_object* v_toPure_699_; lean_object* v___x_700_; uint8_t v___x_701_; 
v_toApplicative_697_ = lean_ctor_get(v_inst_693_, 0);
lean_inc_ref(v_toApplicative_697_);
v_toBind_698_ = lean_ctor_get(v_inst_693_, 1);
lean_inc(v_toBind_698_);
lean_dec_ref(v_inst_693_);
v_toPure_699_ = lean_ctor_get(v_toApplicative_697_, 1);
lean_inc(v_toPure_699_);
lean_dec_ref(v_toApplicative_697_);
v___x_700_ = lean_array_get_size(v_xs_694_);
v___x_701_ = lean_nat_dec_lt(v_i_695_, v___x_700_);
if (v___x_701_ == 0)
{
lean_object* v___x_702_; 
lean_dec(v_toBind_698_);
lean_dec(v_f_696_);
lean_dec(v_i_695_);
v___x_702_ = lean_apply_2(v_toPure_699_, lean_box(0), v_xs_694_);
return v___x_702_;
}
else
{
lean_object* v_v_703_; lean_object* v___x_704_; lean_object* v_xs_x27_705_; lean_object* v___f_706_; lean_object* v___x_707_; lean_object* v___x_708_; 
v_v_703_ = lean_array_fget(v_xs_694_, v_i_695_);
v___x_704_ = lean_box(0);
v_xs_x27_705_ = lean_array_fset(v_xs_694_, v_i_695_, v___x_704_);
v___f_706_ = lean_alloc_closure((void*)(l_Array_modifyMUnsafe___redArg___lam__0___boxed), 4, 3);
lean_closure_set(v___f_706_, 0, v_xs_x27_705_);
lean_closure_set(v___f_706_, 1, v_i_695_);
lean_closure_set(v___f_706_, 2, v_toPure_699_);
v___x_707_ = lean_apply_1(v_f_696_, v_v_703_);
v___x_708_ = lean_apply_4(v_toBind_698_, lean_box(0), lean_box(0), v___x_707_, v___f_706_);
return v___x_708_;
}
}
}
LEAN_EXPORT lean_object* l_Array_modifyMUnsafe(lean_object* v_00_u03b1_709_, lean_object* v_m_710_, lean_object* v_inst_711_, lean_object* v_xs_712_, lean_object* v_i_713_, lean_object* v_f_714_){
_start:
{
lean_object* v_toApplicative_715_; lean_object* v_toBind_716_; lean_object* v_toPure_717_; lean_object* v___x_718_; uint8_t v___x_719_; 
v_toApplicative_715_ = lean_ctor_get(v_inst_711_, 0);
lean_inc_ref(v_toApplicative_715_);
v_toBind_716_ = lean_ctor_get(v_inst_711_, 1);
lean_inc(v_toBind_716_);
lean_dec_ref(v_inst_711_);
v_toPure_717_ = lean_ctor_get(v_toApplicative_715_, 1);
lean_inc(v_toPure_717_);
lean_dec_ref(v_toApplicative_715_);
v___x_718_ = lean_array_get_size(v_xs_712_);
v___x_719_ = lean_nat_dec_lt(v_i_713_, v___x_718_);
if (v___x_719_ == 0)
{
lean_object* v___x_720_; 
lean_dec(v_toBind_716_);
lean_dec(v_f_714_);
lean_dec(v_i_713_);
v___x_720_ = lean_apply_2(v_toPure_717_, lean_box(0), v_xs_712_);
return v___x_720_;
}
else
{
lean_object* v_v_721_; lean_object* v___x_722_; lean_object* v_xs_x27_723_; lean_object* v___f_724_; lean_object* v___x_725_; lean_object* v___x_726_; 
v_v_721_ = lean_array_fget(v_xs_712_, v_i_713_);
v___x_722_ = lean_box(0);
v_xs_x27_723_ = lean_array_fset(v_xs_712_, v_i_713_, v___x_722_);
v___f_724_ = lean_alloc_closure((void*)(l_Array_modifyMUnsafe___redArg___lam__0___boxed), 4, 3);
lean_closure_set(v___f_724_, 0, v_xs_x27_723_);
lean_closure_set(v___f_724_, 1, v_i_713_);
lean_closure_set(v___f_724_, 2, v_toPure_717_);
v___x_725_ = lean_apply_1(v_f_714_, v_v_721_);
v___x_726_ = lean_apply_4(v_toBind_716_, lean_box(0), lean_box(0), v___x_725_, v___f_724_);
return v___x_726_;
}
}
}
LEAN_EXPORT lean_object* l_Array_modify___redArg(lean_object* v_xs_727_, lean_object* v_i_728_, lean_object* v_f_729_){
_start:
{
lean_object* v___x_730_; uint8_t v___x_731_; 
v___x_730_ = lean_array_get_size(v_xs_727_);
v___x_731_ = lean_nat_dec_lt(v_i_728_, v___x_730_);
if (v___x_731_ == 0)
{
lean_dec(v_f_729_);
return v_xs_727_;
}
else
{
lean_object* v_v_732_; lean_object* v___x_733_; lean_object* v_xs_x27_734_; lean_object* v___x_735_; lean_object* v___x_736_; 
v_v_732_ = lean_array_fget(v_xs_727_, v_i_728_);
v___x_733_ = lean_box(0);
v_xs_x27_734_ = lean_array_fset(v_xs_727_, v_i_728_, v___x_733_);
v___x_735_ = lean_apply_1(v_f_729_, v_v_732_);
v___x_736_ = lean_array_fset(v_xs_x27_734_, v_i_728_, v___x_735_);
return v___x_736_;
}
}
}
LEAN_EXPORT lean_object* l_Array_modify___redArg___boxed(lean_object* v_xs_737_, lean_object* v_i_738_, lean_object* v_f_739_){
_start:
{
lean_object* v_res_740_; 
v_res_740_ = l_Array_modify___redArg(v_xs_737_, v_i_738_, v_f_739_);
lean_dec(v_i_738_);
return v_res_740_;
}
}
LEAN_EXPORT lean_object* l_Array_modify(lean_object* v_00_u03b1_741_, lean_object* v_xs_742_, lean_object* v_i_743_, lean_object* v_f_744_){
_start:
{
lean_object* v___x_745_; uint8_t v___x_746_; 
v___x_745_ = lean_array_get_size(v_xs_742_);
v___x_746_ = lean_nat_dec_lt(v_i_743_, v___x_745_);
if (v___x_746_ == 0)
{
lean_dec(v_f_744_);
return v_xs_742_;
}
else
{
lean_object* v_v_747_; lean_object* v___x_748_; lean_object* v_xs_x27_749_; lean_object* v___x_750_; lean_object* v___x_751_; 
v_v_747_ = lean_array_fget(v_xs_742_, v_i_743_);
v___x_748_ = lean_box(0);
v_xs_x27_749_ = lean_array_fset(v_xs_742_, v_i_743_, v___x_748_);
v___x_750_ = lean_apply_1(v_f_744_, v_v_747_);
v___x_751_ = lean_array_fset(v_xs_x27_749_, v_i_743_, v___x_750_);
return v___x_751_;
}
}
}
LEAN_EXPORT lean_object* l_Array_modify___boxed(lean_object* v_00_u03b1_752_, lean_object* v_xs_753_, lean_object* v_i_754_, lean_object* v_f_755_){
_start:
{
lean_object* v_res_756_; 
v_res_756_ = l_Array_modify(v_00_u03b1_752_, v_xs_753_, v_i_754_, v_f_755_);
lean_dec(v_i_754_);
return v_res_756_;
}
}
LEAN_EXPORT lean_object* l_Array_modifyOp___redArg(lean_object* v_xs_757_, lean_object* v_idx_758_, lean_object* v_f_759_){
_start:
{
lean_object* v___x_760_; uint8_t v___x_761_; 
v___x_760_ = lean_array_get_size(v_xs_757_);
v___x_761_ = lean_nat_dec_lt(v_idx_758_, v___x_760_);
if (v___x_761_ == 0)
{
lean_dec(v_f_759_);
return v_xs_757_;
}
else
{
lean_object* v_v_762_; lean_object* v___x_763_; lean_object* v_xs_x27_764_; lean_object* v___x_765_; lean_object* v___x_766_; 
v_v_762_ = lean_array_fget(v_xs_757_, v_idx_758_);
v___x_763_ = lean_box(0);
v_xs_x27_764_ = lean_array_fset(v_xs_757_, v_idx_758_, v___x_763_);
v___x_765_ = lean_apply_1(v_f_759_, v_v_762_);
v___x_766_ = lean_array_fset(v_xs_x27_764_, v_idx_758_, v___x_765_);
return v___x_766_;
}
}
}
LEAN_EXPORT lean_object* l_Array_modifyOp___redArg___boxed(lean_object* v_xs_767_, lean_object* v_idx_768_, lean_object* v_f_769_){
_start:
{
lean_object* v_res_770_; 
v_res_770_ = l_Array_modifyOp___redArg(v_xs_767_, v_idx_768_, v_f_769_);
lean_dec(v_idx_768_);
return v_res_770_;
}
}
LEAN_EXPORT lean_object* l_Array_modifyOp(lean_object* v_00_u03b1_771_, lean_object* v_xs_772_, lean_object* v_idx_773_, lean_object* v_f_774_){
_start:
{
lean_object* v___x_775_; uint8_t v___x_776_; 
v___x_775_ = lean_array_get_size(v_xs_772_);
v___x_776_ = lean_nat_dec_lt(v_idx_773_, v___x_775_);
if (v___x_776_ == 0)
{
lean_dec(v_f_774_);
return v_xs_772_;
}
else
{
lean_object* v_v_777_; lean_object* v___x_778_; lean_object* v_xs_x27_779_; lean_object* v___x_780_; lean_object* v___x_781_; 
v_v_777_ = lean_array_fget(v_xs_772_, v_idx_773_);
v___x_778_ = lean_box(0);
v_xs_x27_779_ = lean_array_fset(v_xs_772_, v_idx_773_, v___x_778_);
v___x_780_ = lean_apply_1(v_f_774_, v_v_777_);
v___x_781_ = lean_array_fset(v_xs_x27_779_, v_idx_773_, v___x_780_);
return v___x_781_;
}
}
}
LEAN_EXPORT lean_object* l_Array_modifyOp___boxed(lean_object* v_00_u03b1_782_, lean_object* v_xs_783_, lean_object* v_idx_784_, lean_object* v_f_785_){
_start:
{
lean_object* v_res_786_; 
v_res_786_ = l_Array_modifyOp(v_00_u03b1_782_, v_xs_783_, v_idx_784_, v_f_785_);
lean_dec(v_idx_784_);
return v_res_786_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___flat___redArg___lam__0___boxed(lean_object* v_toPure_787_, lean_object* v_i_788_, lean_object* v_toFunctor_789_, lean_object* v_toSeq_790_, lean_object* v_toSeqLeft_791_, lean_object* v_toSeqRight_792_, lean_object* v_toBind_793_, lean_object* v_as_794_, lean_object* v_f_795_, lean_object* v_sz_796_, lean_object* v_____do__lift_797_){
_start:
{
size_t v_i_boxed_798_; size_t v_sz_boxed_799_; lean_object* v_res_800_; 
v_i_boxed_798_ = lean_unbox_usize(v_i_788_);
lean_dec(v_i_788_);
v_sz_boxed_799_ = lean_unbox_usize(v_sz_796_);
lean_dec(v_sz_796_);
v_res_800_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___flat___redArg___lam__0(v_toPure_787_, v_i_boxed_798_, v_toFunctor_789_, v_toSeq_790_, v_toSeqLeft_791_, v_toSeqRight_792_, v_toBind_793_, v_as_794_, v_f_795_, v_sz_boxed_799_, v_____do__lift_797_);
return v_res_800_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___flat___redArg(lean_object* v_toFunctor_801_, lean_object* v_toPure_802_, lean_object* v_toSeq_803_, lean_object* v_toSeqLeft_804_, lean_object* v_toSeqRight_805_, lean_object* v_toBind_806_, lean_object* v_as_807_, lean_object* v_f_808_, size_t v_sz_809_, size_t v_i_810_, lean_object* v_b_811_){
_start:
{
uint8_t v___x_812_; 
v___x_812_ = lean_usize_dec_lt(v_i_810_, v_sz_809_);
if (v___x_812_ == 0)
{
lean_object* v___x_813_; 
lean_dec(v_f_808_);
lean_dec_ref(v_as_807_);
lean_dec(v_toBind_806_);
lean_dec(v_toSeqRight_805_);
lean_dec(v_toSeqLeft_804_);
lean_dec(v_toSeq_803_);
lean_dec_ref(v_toFunctor_801_);
v___x_813_ = lean_apply_2(v_toPure_802_, lean_box(0), v_b_811_);
return v___x_813_;
}
else
{
lean_object* v___x_814_; lean_object* v___x_815_; lean_object* v___f_816_; lean_object* v_a_817_; lean_object* v___x_818_; lean_object* v___x_819_; 
v___x_814_ = lean_box_usize(v_i_810_);
v___x_815_ = lean_box_usize(v_sz_809_);
lean_inc(v_f_808_);
lean_inc_ref(v_as_807_);
lean_inc(v_toBind_806_);
v___f_816_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___flat___redArg___lam__0___boxed), 11, 10);
lean_closure_set(v___f_816_, 0, v_toPure_802_);
lean_closure_set(v___f_816_, 1, v___x_814_);
lean_closure_set(v___f_816_, 2, v_toFunctor_801_);
lean_closure_set(v___f_816_, 3, v_toSeq_803_);
lean_closure_set(v___f_816_, 4, v_toSeqLeft_804_);
lean_closure_set(v___f_816_, 5, v_toSeqRight_805_);
lean_closure_set(v___f_816_, 6, v_toBind_806_);
lean_closure_set(v___f_816_, 7, v_as_807_);
lean_closure_set(v___f_816_, 8, v_f_808_);
lean_closure_set(v___f_816_, 9, v___x_815_);
v_a_817_ = lean_array_uget(v_as_807_, v_i_810_);
lean_dec_ref(v_as_807_);
v___x_818_ = lean_apply_3(v_f_808_, v_a_817_, lean_box(0), v_b_811_);
v___x_819_ = lean_apply_4(v_toBind_806_, lean_box(0), lean_box(0), v___x_818_, v___f_816_);
return v___x_819_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___flat___redArg___lam__0(lean_object* v_toPure_820_, size_t v_i_821_, lean_object* v_toFunctor_822_, lean_object* v_toSeq_823_, lean_object* v_toSeqLeft_824_, lean_object* v_toSeqRight_825_, lean_object* v_toBind_826_, lean_object* v_as_827_, lean_object* v_f_828_, size_t v_sz_829_, lean_object* v_____do__lift_830_){
_start:
{
if (lean_obj_tag(v_____do__lift_830_) == 0)
{
lean_object* v_a_831_; lean_object* v___x_832_; 
lean_dec(v_f_828_);
lean_dec_ref(v_as_827_);
lean_dec(v_toBind_826_);
lean_dec(v_toSeqRight_825_);
lean_dec(v_toSeqLeft_824_);
lean_dec(v_toSeq_823_);
lean_dec_ref(v_toFunctor_822_);
v_a_831_ = lean_ctor_get(v_____do__lift_830_, 0);
lean_inc(v_a_831_);
lean_dec_ref_known(v_____do__lift_830_, 1);
v___x_832_ = lean_apply_2(v_toPure_820_, lean_box(0), v_a_831_);
return v___x_832_;
}
else
{
lean_object* v_a_833_; size_t v___x_834_; size_t v___x_835_; lean_object* v___x_836_; 
v_a_833_ = lean_ctor_get(v_____do__lift_830_, 0);
lean_inc(v_a_833_);
lean_dec_ref_known(v_____do__lift_830_, 1);
v___x_834_ = ((size_t)1ULL);
v___x_835_ = lean_usize_add(v_i_821_, v___x_834_);
v___x_836_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___flat___redArg(v_toFunctor_822_, v_toPure_820_, v_toSeq_823_, v_toSeqLeft_824_, v_toSeqRight_825_, v_toBind_826_, v_as_827_, v_f_828_, v_sz_829_, v___x_835_, v_a_833_);
return v___x_836_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___flat___redArg___boxed(lean_object* v_toFunctor_837_, lean_object* v_toPure_838_, lean_object* v_toSeq_839_, lean_object* v_toSeqLeft_840_, lean_object* v_toSeqRight_841_, lean_object* v_toBind_842_, lean_object* v_as_843_, lean_object* v_f_844_, lean_object* v_sz_845_, lean_object* v_i_846_, lean_object* v_b_847_){
_start:
{
size_t v_sz_boxed_848_; size_t v_i_boxed_849_; lean_object* v_res_850_; 
v_sz_boxed_848_ = lean_unbox_usize(v_sz_845_);
lean_dec(v_sz_845_);
v_i_boxed_849_ = lean_unbox_usize(v_i_846_);
lean_dec(v_i_846_);
v_res_850_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___flat___redArg(v_toFunctor_837_, v_toPure_838_, v_toSeq_839_, v_toSeqLeft_840_, v_toSeqRight_841_, v_toBind_842_, v_as_843_, v_f_844_, v_sz_boxed_848_, v_i_boxed_849_, v_b_847_);
return v_res_850_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___flat(lean_object* v_00_u03b1_851_, lean_object* v_00_u03b2_852_, lean_object* v_m_853_, lean_object* v_toFunctor_854_, lean_object* v_toPure_855_, lean_object* v_toSeq_856_, lean_object* v_toSeqLeft_857_, lean_object* v_toSeqRight_858_, lean_object* v_toBind_859_, lean_object* v_as_860_, lean_object* v_f_861_, size_t v_sz_862_, size_t v_i_863_, lean_object* v_b_864_){
_start:
{
lean_object* v___x_865_; 
v___x_865_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___flat___redArg(v_toFunctor_854_, v_toPure_855_, v_toSeq_856_, v_toSeqLeft_857_, v_toSeqRight_858_, v_toBind_859_, v_as_860_, v_f_861_, v_sz_862_, v_i_863_, v_b_864_);
return v___x_865_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___flat___boxed(lean_object* v_00_u03b1_866_, lean_object* v_00_u03b2_867_, lean_object* v_m_868_, lean_object* v_toFunctor_869_, lean_object* v_toPure_870_, lean_object* v_toSeq_871_, lean_object* v_toSeqLeft_872_, lean_object* v_toSeqRight_873_, lean_object* v_toBind_874_, lean_object* v_as_875_, lean_object* v_f_876_, lean_object* v_sz_877_, lean_object* v_i_878_, lean_object* v_b_879_){
_start:
{
size_t v_sz_boxed_880_; size_t v_i_boxed_881_; lean_object* v_res_882_; 
v_sz_boxed_880_ = lean_unbox_usize(v_sz_877_);
lean_dec(v_sz_877_);
v_i_boxed_881_ = lean_unbox_usize(v_i_878_);
lean_dec(v_i_878_);
v_res_882_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___flat(v_00_u03b1_866_, v_00_u03b2_867_, v_m_868_, v_toFunctor_869_, v_toPure_870_, v_toSeq_871_, v_toSeqLeft_872_, v_toSeqRight_873_, v_toBind_874_, v_as_875_, v_f_876_, v_sz_boxed_880_, v_i_boxed_881_, v_b_879_);
return v_res_882_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_object* v_00_u03b1_883_, lean_object* v_00_u03b2_884_, lean_object* v_m_885_, lean_object* v_inst_886_, lean_object* v_as_887_, lean_object* v_f_888_, size_t v_sz_889_, size_t v_i_890_, lean_object* v_b_891_){
_start:
{
lean_object* v___f_892_; lean_object* v___f_893_; lean_object* v___f_894_; lean_object* v___f_895_; lean_object* v___f_896_; lean_object* v___f_897_; lean_object* v___f_898_; lean_object* v___x_899_; 
v___f_892_ = lean_ctor_get(v_inst_886_, 0);
lean_inc_ref(v___f_892_);
v___f_893_ = lean_ctor_get(v_inst_886_, 1);
lean_inc(v___f_893_);
lean_dec_ref(v_inst_886_);
v___f_894_ = lean_ctor_get(v___f_892_, 0);
lean_inc_ref(v___f_894_);
v___f_895_ = lean_ctor_get(v___f_892_, 1);
lean_inc(v___f_895_);
v___f_896_ = lean_ctor_get(v___f_892_, 2);
lean_inc(v___f_896_);
v___f_897_ = lean_ctor_get(v___f_892_, 3);
lean_inc(v___f_897_);
v___f_898_ = lean_ctor_get(v___f_892_, 4);
lean_inc(v___f_898_);
lean_dec_ref(v___f_892_);
v___x_899_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___flat___redArg(v___f_894_, v___f_895_, v___f_896_, v___f_897_, v___f_898_, v___f_893_, v_as_887_, v_f_888_, v_sz_889_, v_i_890_, v_b_891_);
return v___x_899_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___boxed(lean_object* v_00_u03b1_900_, lean_object* v_00_u03b2_901_, lean_object* v_m_902_, lean_object* v_inst_903_, lean_object* v_as_904_, lean_object* v_f_905_, lean_object* v_sz_906_, lean_object* v_i_907_, lean_object* v_b_908_){
_start:
{
size_t v_sz_boxed_909_; size_t v_i_boxed_910_; lean_object* v_res_911_; 
v_sz_boxed_909_ = lean_unbox_usize(v_sz_906_);
lean_dec(v_sz_906_);
v_i_boxed_910_ = lean_unbox_usize(v_i_907_);
lean_dec(v_i_907_);
v_res_911_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(v_00_u03b1_900_, v_00_u03b2_901_, v_m_902_, v_inst_903_, v_as_904_, v_f_905_, v_sz_boxed_909_, v_i_boxed_910_, v_b_908_);
return v_res_911_;
}
}
LEAN_EXPORT lean_object* l_Array_forIn_x27Unsafe___redArg(lean_object* v_inst_912_, lean_object* v_as_913_, lean_object* v_b_914_, lean_object* v_f_915_){
_start:
{
lean_object* v___f_916_; lean_object* v___f_917_; lean_object* v___f_918_; lean_object* v___f_919_; lean_object* v___f_920_; lean_object* v___f_921_; lean_object* v___f_922_; size_t v_sz_923_; size_t v___x_924_; lean_object* v___x_925_; 
v___f_916_ = lean_ctor_get(v_inst_912_, 0);
lean_inc_ref(v___f_916_);
v___f_917_ = lean_ctor_get(v_inst_912_, 1);
lean_inc(v___f_917_);
lean_dec_ref(v_inst_912_);
v___f_918_ = lean_ctor_get(v___f_916_, 0);
lean_inc_ref(v___f_918_);
v___f_919_ = lean_ctor_get(v___f_916_, 1);
lean_inc(v___f_919_);
v___f_920_ = lean_ctor_get(v___f_916_, 2);
lean_inc(v___f_920_);
v___f_921_ = lean_ctor_get(v___f_916_, 3);
lean_inc(v___f_921_);
v___f_922_ = lean_ctor_get(v___f_916_, 4);
lean_inc(v___f_922_);
lean_dec_ref(v___f_916_);
v_sz_923_ = lean_array_size(v_as_913_);
v___x_924_ = ((size_t)0ULL);
v___x_925_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___flat___redArg(v___f_918_, v___f_919_, v___f_920_, v___f_921_, v___f_922_, v___f_917_, v_as_913_, v_f_915_, v_sz_923_, v___x_924_, v_b_914_);
return v___x_925_;
}
}
LEAN_EXPORT lean_object* l_Array_forIn_x27Unsafe(lean_object* v_00_u03b1_926_, lean_object* v_00_u03b2_927_, lean_object* v_m_928_, lean_object* v_inst_929_, lean_object* v_as_930_, lean_object* v_b_931_, lean_object* v_f_932_){
_start:
{
lean_object* v___f_933_; lean_object* v___f_934_; lean_object* v___f_935_; lean_object* v___f_936_; lean_object* v___f_937_; lean_object* v___f_938_; lean_object* v___f_939_; size_t v_sz_940_; size_t v___x_941_; lean_object* v___x_942_; 
v___f_933_ = lean_ctor_get(v_inst_929_, 0);
lean_inc_ref(v___f_933_);
v___f_934_ = lean_ctor_get(v_inst_929_, 1);
lean_inc(v___f_934_);
lean_dec_ref(v_inst_929_);
v___f_935_ = lean_ctor_get(v___f_933_, 0);
lean_inc_ref(v___f_935_);
v___f_936_ = lean_ctor_get(v___f_933_, 1);
lean_inc(v___f_936_);
v___f_937_ = lean_ctor_get(v___f_933_, 2);
lean_inc(v___f_937_);
v___f_938_ = lean_ctor_get(v___f_933_, 3);
lean_inc(v___f_938_);
v___f_939_ = lean_ctor_get(v___f_933_, 4);
lean_inc(v___f_939_);
lean_dec_ref(v___f_933_);
v_sz_940_ = lean_array_size(v_as_930_);
v___x_941_ = ((size_t)0ULL);
v___x_942_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___flat___redArg(v___f_935_, v___f_936_, v___f_937_, v___f_938_, v___f_939_, v___f_934_, v_as_930_, v_f_932_, v_sz_940_, v___x_941_, v_b_931_);
return v___x_942_;
}
}
LEAN_EXPORT lean_object* l_Array_forIn_x27_loop___flat___redArg___lam__0___boxed(lean_object* v_toPure_943_, lean_object* v_toFunctor_944_, lean_object* v_toSeq_945_, lean_object* v_toSeqLeft_946_, lean_object* v_toSeqRight_947_, lean_object* v_toBind_948_, lean_object* v_as_949_, lean_object* v_f_950_, lean_object* v_n_951_, lean_object* v_____do__lift_952_){
_start:
{
lean_object* v_res_953_; 
v_res_953_ = l_Array_forIn_x27_loop___flat___redArg___lam__0(v_toPure_943_, v_toFunctor_944_, v_toSeq_945_, v_toSeqLeft_946_, v_toSeqRight_947_, v_toBind_948_, v_as_949_, v_f_950_, v_n_951_, v_____do__lift_952_);
lean_dec(v_n_951_);
return v_res_953_;
}
}
LEAN_EXPORT lean_object* l_Array_forIn_x27_loop___flat___redArg(lean_object* v_toFunctor_954_, lean_object* v_toPure_955_, lean_object* v_toSeq_956_, lean_object* v_toSeqLeft_957_, lean_object* v_toSeqRight_958_, lean_object* v_toBind_959_, lean_object* v_as_960_, lean_object* v_f_961_, lean_object* v_i_962_, lean_object* v_b_963_){
_start:
{
lean_object* v_zero_964_; uint8_t v_isZero_965_; 
v_zero_964_ = lean_unsigned_to_nat(0u);
v_isZero_965_ = lean_nat_dec_eq(v_i_962_, v_zero_964_);
if (v_isZero_965_ == 1)
{
lean_object* v___x_966_; 
lean_dec(v_f_961_);
lean_dec_ref(v_as_960_);
lean_dec(v_toBind_959_);
lean_dec(v_toSeqRight_958_);
lean_dec(v_toSeqLeft_957_);
lean_dec(v_toSeq_956_);
lean_dec_ref(v_toFunctor_954_);
v___x_966_ = lean_apply_2(v_toPure_955_, lean_box(0), v_b_963_);
return v___x_966_;
}
else
{
lean_object* v_one_967_; lean_object* v_n_968_; lean_object* v___f_969_; lean_object* v___x_970_; lean_object* v___x_971_; lean_object* v___x_972_; lean_object* v___x_973_; lean_object* v___x_974_; lean_object* v___x_975_; 
v_one_967_ = lean_unsigned_to_nat(1u);
v_n_968_ = lean_nat_sub(v_i_962_, v_one_967_);
lean_inc(v_n_968_);
lean_inc(v_f_961_);
lean_inc_ref(v_as_960_);
lean_inc(v_toBind_959_);
v___f_969_ = lean_alloc_closure((void*)(l_Array_forIn_x27_loop___flat___redArg___lam__0___boxed), 10, 9);
lean_closure_set(v___f_969_, 0, v_toPure_955_);
lean_closure_set(v___f_969_, 1, v_toFunctor_954_);
lean_closure_set(v___f_969_, 2, v_toSeq_956_);
lean_closure_set(v___f_969_, 3, v_toSeqLeft_957_);
lean_closure_set(v___f_969_, 4, v_toSeqRight_958_);
lean_closure_set(v___f_969_, 5, v_toBind_959_);
lean_closure_set(v___f_969_, 6, v_as_960_);
lean_closure_set(v___f_969_, 7, v_f_961_);
lean_closure_set(v___f_969_, 8, v_n_968_);
v___x_970_ = lean_array_get_size(v_as_960_);
v___x_971_ = lean_nat_sub(v___x_970_, v_one_967_);
v___x_972_ = lean_nat_sub(v___x_971_, v_n_968_);
lean_dec(v_n_968_);
lean_dec(v___x_971_);
v___x_973_ = lean_array_fget(v_as_960_, v___x_972_);
lean_dec(v___x_972_);
lean_dec_ref(v_as_960_);
v___x_974_ = lean_apply_3(v_f_961_, v___x_973_, lean_box(0), v_b_963_);
v___x_975_ = lean_apply_4(v_toBind_959_, lean_box(0), lean_box(0), v___x_974_, v___f_969_);
return v___x_975_;
}
}
}
LEAN_EXPORT lean_object* l_Array_forIn_x27_loop___flat___redArg___lam__0(lean_object* v_toPure_976_, lean_object* v_toFunctor_977_, lean_object* v_toSeq_978_, lean_object* v_toSeqLeft_979_, lean_object* v_toSeqRight_980_, lean_object* v_toBind_981_, lean_object* v_as_982_, lean_object* v_f_983_, lean_object* v_n_984_, lean_object* v_____do__lift_985_){
_start:
{
if (lean_obj_tag(v_____do__lift_985_) == 0)
{
lean_object* v_a_986_; lean_object* v___x_987_; 
lean_dec(v_f_983_);
lean_dec_ref(v_as_982_);
lean_dec(v_toBind_981_);
lean_dec(v_toSeqRight_980_);
lean_dec(v_toSeqLeft_979_);
lean_dec(v_toSeq_978_);
lean_dec_ref(v_toFunctor_977_);
v_a_986_ = lean_ctor_get(v_____do__lift_985_, 0);
lean_inc(v_a_986_);
lean_dec_ref_known(v_____do__lift_985_, 1);
v___x_987_ = lean_apply_2(v_toPure_976_, lean_box(0), v_a_986_);
return v___x_987_;
}
else
{
lean_object* v_a_988_; lean_object* v___x_989_; 
v_a_988_ = lean_ctor_get(v_____do__lift_985_, 0);
lean_inc(v_a_988_);
lean_dec_ref_known(v_____do__lift_985_, 1);
v___x_989_ = l_Array_forIn_x27_loop___flat___redArg(v_toFunctor_977_, v_toPure_976_, v_toSeq_978_, v_toSeqLeft_979_, v_toSeqRight_980_, v_toBind_981_, v_as_982_, v_f_983_, v_n_984_, v_a_988_);
return v___x_989_;
}
}
}
LEAN_EXPORT lean_object* l_Array_forIn_x27_loop___flat___redArg___boxed(lean_object* v_toFunctor_990_, lean_object* v_toPure_991_, lean_object* v_toSeq_992_, lean_object* v_toSeqLeft_993_, lean_object* v_toSeqRight_994_, lean_object* v_toBind_995_, lean_object* v_as_996_, lean_object* v_f_997_, lean_object* v_i_998_, lean_object* v_b_999_){
_start:
{
lean_object* v_res_1000_; 
v_res_1000_ = l_Array_forIn_x27_loop___flat___redArg(v_toFunctor_990_, v_toPure_991_, v_toSeq_992_, v_toSeqLeft_993_, v_toSeqRight_994_, v_toBind_995_, v_as_996_, v_f_997_, v_i_998_, v_b_999_);
lean_dec(v_i_998_);
return v_res_1000_;
}
}
LEAN_EXPORT lean_object* l_Array_forIn_x27_loop___flat(lean_object* v_00_u03b1_1001_, lean_object* v_00_u03b2_1002_, lean_object* v_m_1003_, lean_object* v_toFunctor_1004_, lean_object* v_toPure_1005_, lean_object* v_toSeq_1006_, lean_object* v_toSeqLeft_1007_, lean_object* v_toSeqRight_1008_, lean_object* v_toBind_1009_, lean_object* v_as_1010_, lean_object* v_f_1011_, lean_object* v_i_1012_, lean_object* v_h_1013_, lean_object* v_b_1014_){
_start:
{
lean_object* v___x_1015_; 
v___x_1015_ = l_Array_forIn_x27_loop___flat___redArg(v_toFunctor_1004_, v_toPure_1005_, v_toSeq_1006_, v_toSeqLeft_1007_, v_toSeqRight_1008_, v_toBind_1009_, v_as_1010_, v_f_1011_, v_i_1012_, v_b_1014_);
return v___x_1015_;
}
}
LEAN_EXPORT lean_object* l_Array_forIn_x27_loop___flat___boxed(lean_object* v_00_u03b1_1016_, lean_object* v_00_u03b2_1017_, lean_object* v_m_1018_, lean_object* v_toFunctor_1019_, lean_object* v_toPure_1020_, lean_object* v_toSeq_1021_, lean_object* v_toSeqLeft_1022_, lean_object* v_toSeqRight_1023_, lean_object* v_toBind_1024_, lean_object* v_as_1025_, lean_object* v_f_1026_, lean_object* v_i_1027_, lean_object* v_h_1028_, lean_object* v_b_1029_){
_start:
{
lean_object* v_res_1030_; 
v_res_1030_ = l_Array_forIn_x27_loop___flat(v_00_u03b1_1016_, v_00_u03b2_1017_, v_m_1018_, v_toFunctor_1019_, v_toPure_1020_, v_toSeq_1021_, v_toSeqLeft_1022_, v_toSeqRight_1023_, v_toBind_1024_, v_as_1025_, v_f_1026_, v_i_1027_, v_h_1028_, v_b_1029_);
lean_dec(v_i_1027_);
return v_res_1030_;
}
}
LEAN_EXPORT lean_object* l_Array_forIn_x27_loop(lean_object* v_00_u03b1_1031_, lean_object* v_00_u03b2_1032_, lean_object* v_m_1033_, lean_object* v_inst_1034_, lean_object* v_as_1035_, lean_object* v_f_1036_, lean_object* v_i_1037_, lean_object* v_h_1038_, lean_object* v_b_1039_){
_start:
{
lean_object* v___f_1040_; lean_object* v___f_1041_; lean_object* v___f_1042_; lean_object* v___f_1043_; lean_object* v___f_1044_; lean_object* v___f_1045_; lean_object* v___f_1046_; lean_object* v___x_1047_; 
v___f_1040_ = lean_ctor_get(v_inst_1034_, 0);
lean_inc_ref(v___f_1040_);
v___f_1041_ = lean_ctor_get(v_inst_1034_, 1);
lean_inc(v___f_1041_);
lean_dec_ref(v_inst_1034_);
v___f_1042_ = lean_ctor_get(v___f_1040_, 0);
lean_inc_ref(v___f_1042_);
v___f_1043_ = lean_ctor_get(v___f_1040_, 1);
lean_inc(v___f_1043_);
v___f_1044_ = lean_ctor_get(v___f_1040_, 2);
lean_inc(v___f_1044_);
v___f_1045_ = lean_ctor_get(v___f_1040_, 3);
lean_inc(v___f_1045_);
v___f_1046_ = lean_ctor_get(v___f_1040_, 4);
lean_inc(v___f_1046_);
lean_dec_ref(v___f_1040_);
v___x_1047_ = l_Array_forIn_x27_loop___flat___redArg(v___f_1042_, v___f_1043_, v___f_1044_, v___f_1045_, v___f_1046_, v___f_1041_, v_as_1035_, v_f_1036_, v_i_1037_, v_b_1039_);
return v___x_1047_;
}
}
LEAN_EXPORT lean_object* l_Array_forIn_x27_loop___boxed(lean_object* v_00_u03b1_1048_, lean_object* v_00_u03b2_1049_, lean_object* v_m_1050_, lean_object* v_inst_1051_, lean_object* v_as_1052_, lean_object* v_f_1053_, lean_object* v_i_1054_, lean_object* v_h_1055_, lean_object* v_b_1056_){
_start:
{
lean_object* v_res_1057_; 
v_res_1057_ = l_Array_forIn_x27_loop(v_00_u03b1_1048_, v_00_u03b2_1049_, v_m_1050_, v_inst_1051_, v_as_1052_, v_f_1053_, v_i_1054_, v_h_1055_, v_b_1056_);
lean_dec(v_i_1054_);
return v_res_1057_;
}
}
LEAN_EXPORT lean_object* l_Array_instForIn_x27InferInstanceMembershipOfMonad___redArg___lam__0(lean_object* v_inst_1058_, lean_object* v_00_u03b2_1059_, lean_object* v___y_1060_, lean_object* v___y_1061_, lean_object* v___y_1062_){
_start:
{
lean_object* v___f_1063_; lean_object* v___f_1064_; lean_object* v___f_1065_; lean_object* v___f_1066_; lean_object* v___f_1067_; lean_object* v___f_1068_; lean_object* v___f_1069_; size_t v_sz_1070_; size_t v___x_1071_; lean_object* v___x_1072_; 
v___f_1063_ = lean_ctor_get(v_inst_1058_, 0);
lean_inc_ref(v___f_1063_);
v___f_1064_ = lean_ctor_get(v_inst_1058_, 1);
lean_inc(v___f_1064_);
lean_dec_ref(v_inst_1058_);
v___f_1065_ = lean_ctor_get(v___f_1063_, 0);
lean_inc_ref(v___f_1065_);
v___f_1066_ = lean_ctor_get(v___f_1063_, 1);
lean_inc(v___f_1066_);
v___f_1067_ = lean_ctor_get(v___f_1063_, 2);
lean_inc(v___f_1067_);
v___f_1068_ = lean_ctor_get(v___f_1063_, 3);
lean_inc(v___f_1068_);
v___f_1069_ = lean_ctor_get(v___f_1063_, 4);
lean_inc(v___f_1069_);
lean_dec_ref(v___f_1063_);
v_sz_1070_ = lean_array_size(v___y_1060_);
v___x_1071_ = ((size_t)0ULL);
v___x_1072_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___flat___redArg(v___f_1065_, v___f_1066_, v___f_1067_, v___f_1068_, v___f_1069_, v___f_1064_, v___y_1060_, v___y_1062_, v_sz_1070_, v___x_1071_, v___y_1061_);
return v___x_1072_;
}
}
LEAN_EXPORT lean_object* l_Array_instForIn_x27InferInstanceMembershipOfMonad___redArg(lean_object* v_inst_1073_){
_start:
{
lean_object* v___f_1074_; 
v___f_1074_ = lean_alloc_closure((void*)(l_Array_instForIn_x27InferInstanceMembershipOfMonad___redArg___lam__0), 5, 1);
lean_closure_set(v___f_1074_, 0, v_inst_1073_);
return v___f_1074_;
}
}
LEAN_EXPORT lean_object* l_Array_instForIn_x27InferInstanceMembershipOfMonad(lean_object* v_00_u03b1_1075_, lean_object* v_m_1076_, lean_object* v_inst_1077_){
_start:
{
lean_object* v___f_1078_; 
v___f_1078_ = lean_alloc_closure((void*)(l_Array_instForIn_x27InferInstanceMembershipOfMonad___redArg___lam__0), 5, 1);
lean_closure_set(v___f_1078_, 0, v_inst_1077_);
return v___f_1078_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___flat___redArg___lam__0___boxed(lean_object* v_i_1079_, lean_object* v_toFunctor_1080_, lean_object* v_toPure_1081_, lean_object* v_toSeq_1082_, lean_object* v_toSeqLeft_1083_, lean_object* v_toSeqRight_1084_, lean_object* v_toBind_1085_, lean_object* v_f_1086_, lean_object* v_as_1087_, lean_object* v_stop_1088_, lean_object* v_____do__lift_1089_){
_start:
{
size_t v_i_boxed_1090_; size_t v_stop_boxed_1091_; lean_object* v_res_1092_; 
v_i_boxed_1090_ = lean_unbox_usize(v_i_1079_);
lean_dec(v_i_1079_);
v_stop_boxed_1091_ = lean_unbox_usize(v_stop_1088_);
lean_dec(v_stop_1088_);
v_res_1092_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___flat___redArg___lam__0(v_i_boxed_1090_, v_toFunctor_1080_, v_toPure_1081_, v_toSeq_1082_, v_toSeqLeft_1083_, v_toSeqRight_1084_, v_toBind_1085_, v_f_1086_, v_as_1087_, v_stop_boxed_1091_, v_____do__lift_1089_);
return v_res_1092_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___flat___redArg(lean_object* v_toFunctor_1093_, lean_object* v_toPure_1094_, lean_object* v_toSeq_1095_, lean_object* v_toSeqLeft_1096_, lean_object* v_toSeqRight_1097_, lean_object* v_toBind_1098_, lean_object* v_f_1099_, lean_object* v_as_1100_, size_t v_i_1101_, size_t v_stop_1102_, lean_object* v_b_1103_){
_start:
{
uint8_t v___x_1104_; 
v___x_1104_ = lean_usize_dec_eq(v_i_1101_, v_stop_1102_);
if (v___x_1104_ == 0)
{
lean_object* v___x_1105_; lean_object* v___x_1106_; lean_object* v___f_1107_; lean_object* v___x_1108_; lean_object* v___x_1109_; lean_object* v___x_1110_; 
v___x_1105_ = lean_box_usize(v_i_1101_);
v___x_1106_ = lean_box_usize(v_stop_1102_);
lean_inc_ref(v_as_1100_);
lean_inc(v_f_1099_);
lean_inc(v_toBind_1098_);
v___f_1107_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___flat___redArg___lam__0___boxed), 11, 10);
lean_closure_set(v___f_1107_, 0, v___x_1105_);
lean_closure_set(v___f_1107_, 1, v_toFunctor_1093_);
lean_closure_set(v___f_1107_, 2, v_toPure_1094_);
lean_closure_set(v___f_1107_, 3, v_toSeq_1095_);
lean_closure_set(v___f_1107_, 4, v_toSeqLeft_1096_);
lean_closure_set(v___f_1107_, 5, v_toSeqRight_1097_);
lean_closure_set(v___f_1107_, 6, v_toBind_1098_);
lean_closure_set(v___f_1107_, 7, v_f_1099_);
lean_closure_set(v___f_1107_, 8, v_as_1100_);
lean_closure_set(v___f_1107_, 9, v___x_1106_);
v___x_1108_ = lean_array_uget(v_as_1100_, v_i_1101_);
lean_dec_ref(v_as_1100_);
v___x_1109_ = lean_apply_2(v_f_1099_, v_b_1103_, v___x_1108_);
v___x_1110_ = lean_apply_4(v_toBind_1098_, lean_box(0), lean_box(0), v___x_1109_, v___f_1107_);
return v___x_1110_;
}
else
{
lean_object* v___x_1111_; 
lean_dec_ref(v_as_1100_);
lean_dec(v_f_1099_);
lean_dec(v_toBind_1098_);
lean_dec(v_toSeqRight_1097_);
lean_dec(v_toSeqLeft_1096_);
lean_dec(v_toSeq_1095_);
lean_dec_ref(v_toFunctor_1093_);
v___x_1111_ = lean_apply_2(v_toPure_1094_, lean_box(0), v_b_1103_);
return v___x_1111_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___flat___redArg___lam__0(size_t v_i_1112_, lean_object* v_toFunctor_1113_, lean_object* v_toPure_1114_, lean_object* v_toSeq_1115_, lean_object* v_toSeqLeft_1116_, lean_object* v_toSeqRight_1117_, lean_object* v_toBind_1118_, lean_object* v_f_1119_, lean_object* v_as_1120_, size_t v_stop_1121_, lean_object* v_____do__lift_1122_){
_start:
{
size_t v___x_1123_; size_t v___x_1124_; lean_object* v___x_1125_; 
v___x_1123_ = ((size_t)1ULL);
v___x_1124_ = lean_usize_add(v_i_1112_, v___x_1123_);
v___x_1125_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___flat___redArg(v_toFunctor_1113_, v_toPure_1114_, v_toSeq_1115_, v_toSeqLeft_1116_, v_toSeqRight_1117_, v_toBind_1118_, v_f_1119_, v_as_1120_, v___x_1124_, v_stop_1121_, v_____do__lift_1122_);
return v___x_1125_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___flat___redArg___boxed(lean_object* v_toFunctor_1126_, lean_object* v_toPure_1127_, lean_object* v_toSeq_1128_, lean_object* v_toSeqLeft_1129_, lean_object* v_toSeqRight_1130_, lean_object* v_toBind_1131_, lean_object* v_f_1132_, lean_object* v_as_1133_, lean_object* v_i_1134_, lean_object* v_stop_1135_, lean_object* v_b_1136_){
_start:
{
size_t v_i_boxed_1137_; size_t v_stop_boxed_1138_; lean_object* v_res_1139_; 
v_i_boxed_1137_ = lean_unbox_usize(v_i_1134_);
lean_dec(v_i_1134_);
v_stop_boxed_1138_ = lean_unbox_usize(v_stop_1135_);
lean_dec(v_stop_1135_);
v_res_1139_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___flat___redArg(v_toFunctor_1126_, v_toPure_1127_, v_toSeq_1128_, v_toSeqLeft_1129_, v_toSeqRight_1130_, v_toBind_1131_, v_f_1132_, v_as_1133_, v_i_boxed_1137_, v_stop_boxed_1138_, v_b_1136_);
return v_res_1139_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___flat(lean_object* v_00_u03b1_1140_, lean_object* v_00_u03b2_1141_, lean_object* v_m_1142_, lean_object* v_toFunctor_1143_, lean_object* v_toPure_1144_, lean_object* v_toSeq_1145_, lean_object* v_toSeqLeft_1146_, lean_object* v_toSeqRight_1147_, lean_object* v_toBind_1148_, lean_object* v_f_1149_, lean_object* v_as_1150_, size_t v_i_1151_, size_t v_stop_1152_, lean_object* v_b_1153_){
_start:
{
lean_object* v___x_1154_; 
v___x_1154_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___flat___redArg(v_toFunctor_1143_, v_toPure_1144_, v_toSeq_1145_, v_toSeqLeft_1146_, v_toSeqRight_1147_, v_toBind_1148_, v_f_1149_, v_as_1150_, v_i_1151_, v_stop_1152_, v_b_1153_);
return v___x_1154_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___flat___boxed(lean_object* v_00_u03b1_1155_, lean_object* v_00_u03b2_1156_, lean_object* v_m_1157_, lean_object* v_toFunctor_1158_, lean_object* v_toPure_1159_, lean_object* v_toSeq_1160_, lean_object* v_toSeqLeft_1161_, lean_object* v_toSeqRight_1162_, lean_object* v_toBind_1163_, lean_object* v_f_1164_, lean_object* v_as_1165_, lean_object* v_i_1166_, lean_object* v_stop_1167_, lean_object* v_b_1168_){
_start:
{
size_t v_i_boxed_1169_; size_t v_stop_boxed_1170_; lean_object* v_res_1171_; 
v_i_boxed_1169_ = lean_unbox_usize(v_i_1166_);
lean_dec(v_i_1166_);
v_stop_boxed_1170_ = lean_unbox_usize(v_stop_1167_);
lean_dec(v_stop_1167_);
v_res_1171_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___flat(v_00_u03b1_1155_, v_00_u03b2_1156_, v_m_1157_, v_toFunctor_1158_, v_toPure_1159_, v_toSeq_1160_, v_toSeqLeft_1161_, v_toSeqRight_1162_, v_toBind_1163_, v_f_1164_, v_as_1165_, v_i_boxed_1169_, v_stop_boxed_1170_, v_b_1168_);
return v_res_1171_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_object* v_00_u03b1_1172_, lean_object* v_00_u03b2_1173_, lean_object* v_m_1174_, lean_object* v_inst_1175_, lean_object* v_f_1176_, lean_object* v_as_1177_, size_t v_i_1178_, size_t v_stop_1179_, lean_object* v_b_1180_){
_start:
{
lean_object* v___f_1181_; lean_object* v___f_1182_; lean_object* v___f_1183_; lean_object* v___f_1184_; lean_object* v___f_1185_; lean_object* v___f_1186_; lean_object* v___f_1187_; lean_object* v___x_1188_; 
v___f_1181_ = lean_ctor_get(v_inst_1175_, 0);
lean_inc_ref(v___f_1181_);
v___f_1182_ = lean_ctor_get(v_inst_1175_, 1);
lean_inc(v___f_1182_);
lean_dec_ref(v_inst_1175_);
v___f_1183_ = lean_ctor_get(v___f_1181_, 0);
lean_inc_ref(v___f_1183_);
v___f_1184_ = lean_ctor_get(v___f_1181_, 1);
lean_inc(v___f_1184_);
v___f_1185_ = lean_ctor_get(v___f_1181_, 2);
lean_inc(v___f_1185_);
v___f_1186_ = lean_ctor_get(v___f_1181_, 3);
lean_inc(v___f_1186_);
v___f_1187_ = lean_ctor_get(v___f_1181_, 4);
lean_inc(v___f_1187_);
lean_dec_ref(v___f_1181_);
v___x_1188_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___flat___redArg(v___f_1183_, v___f_1184_, v___f_1185_, v___f_1186_, v___f_1187_, v___f_1182_, v_f_1176_, v_as_1177_, v_i_1178_, v_stop_1179_, v_b_1180_);
return v___x_1188_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___boxed(lean_object* v_00_u03b1_1189_, lean_object* v_00_u03b2_1190_, lean_object* v_m_1191_, lean_object* v_inst_1192_, lean_object* v_f_1193_, lean_object* v_as_1194_, lean_object* v_i_1195_, lean_object* v_stop_1196_, lean_object* v_b_1197_){
_start:
{
size_t v_i_boxed_1198_; size_t v_stop_boxed_1199_; lean_object* v_res_1200_; 
v_i_boxed_1198_ = lean_unbox_usize(v_i_1195_);
lean_dec(v_i_1195_);
v_stop_boxed_1199_ = lean_unbox_usize(v_stop_1196_);
lean_dec(v_stop_1196_);
v_res_1200_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(v_00_u03b1_1189_, v_00_u03b2_1190_, v_m_1191_, v_inst_1192_, v_f_1193_, v_as_1194_, v_i_boxed_1198_, v_stop_boxed_1199_, v_b_1197_);
return v_res_1200_;
}
}
LEAN_EXPORT lean_object* l_Array_foldlMUnsafe___redArg(lean_object* v_inst_1201_, lean_object* v_f_1202_, lean_object* v_init_1203_, lean_object* v_as_1204_, lean_object* v_start_1205_, lean_object* v_stop_1206_){
_start:
{
lean_object* v_toApplicative_1207_; lean_object* v_toBind_1208_; lean_object* v_toFunctor_1209_; lean_object* v_toPure_1210_; lean_object* v_toSeq_1211_; lean_object* v_toSeqLeft_1212_; lean_object* v_toSeqRight_1213_; uint8_t v___x_1214_; 
v_toApplicative_1207_ = lean_ctor_get(v_inst_1201_, 0);
lean_inc_ref(v_toApplicative_1207_);
v_toBind_1208_ = lean_ctor_get(v_inst_1201_, 1);
lean_inc(v_toBind_1208_);
lean_dec_ref(v_inst_1201_);
v_toFunctor_1209_ = lean_ctor_get(v_toApplicative_1207_, 0);
lean_inc_ref(v_toFunctor_1209_);
v_toPure_1210_ = lean_ctor_get(v_toApplicative_1207_, 1);
lean_inc(v_toPure_1210_);
v_toSeq_1211_ = lean_ctor_get(v_toApplicative_1207_, 2);
lean_inc(v_toSeq_1211_);
v_toSeqLeft_1212_ = lean_ctor_get(v_toApplicative_1207_, 3);
lean_inc(v_toSeqLeft_1212_);
v_toSeqRight_1213_ = lean_ctor_get(v_toApplicative_1207_, 4);
lean_inc(v_toSeqRight_1213_);
lean_dec_ref(v_toApplicative_1207_);
v___x_1214_ = lean_nat_dec_lt(v_start_1205_, v_stop_1206_);
if (v___x_1214_ == 0)
{
lean_object* v___x_1215_; 
lean_dec(v_toSeqRight_1213_);
lean_dec(v_toSeqLeft_1212_);
lean_dec(v_toSeq_1211_);
lean_dec_ref(v_toFunctor_1209_);
lean_dec(v_toBind_1208_);
lean_dec_ref(v_as_1204_);
lean_dec(v_f_1202_);
v___x_1215_ = lean_apply_2(v_toPure_1210_, lean_box(0), v_init_1203_);
return v___x_1215_;
}
else
{
lean_object* v___x_1216_; uint8_t v___x_1217_; 
v___x_1216_ = lean_array_get_size(v_as_1204_);
v___x_1217_ = lean_nat_dec_le(v_stop_1206_, v___x_1216_);
if (v___x_1217_ == 0)
{
uint8_t v___x_1218_; 
v___x_1218_ = lean_nat_dec_lt(v_start_1205_, v___x_1216_);
if (v___x_1218_ == 0)
{
lean_object* v___x_1219_; 
lean_dec(v_toSeqRight_1213_);
lean_dec(v_toSeqLeft_1212_);
lean_dec(v_toSeq_1211_);
lean_dec_ref(v_toFunctor_1209_);
lean_dec(v_toBind_1208_);
lean_dec_ref(v_as_1204_);
lean_dec(v_f_1202_);
v___x_1219_ = lean_apply_2(v_toPure_1210_, lean_box(0), v_init_1203_);
return v___x_1219_;
}
else
{
size_t v___x_1220_; size_t v___x_1221_; lean_object* v___x_1222_; 
v___x_1220_ = lean_usize_of_nat(v_start_1205_);
v___x_1221_ = lean_usize_of_nat(v___x_1216_);
v___x_1222_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___flat___redArg(v_toFunctor_1209_, v_toPure_1210_, v_toSeq_1211_, v_toSeqLeft_1212_, v_toSeqRight_1213_, v_toBind_1208_, v_f_1202_, v_as_1204_, v___x_1220_, v___x_1221_, v_init_1203_);
return v___x_1222_;
}
}
else
{
size_t v___x_1223_; size_t v___x_1224_; lean_object* v___x_1225_; 
v___x_1223_ = lean_usize_of_nat(v_start_1205_);
v___x_1224_ = lean_usize_of_nat(v_stop_1206_);
v___x_1225_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___flat___redArg(v_toFunctor_1209_, v_toPure_1210_, v_toSeq_1211_, v_toSeqLeft_1212_, v_toSeqRight_1213_, v_toBind_1208_, v_f_1202_, v_as_1204_, v___x_1223_, v___x_1224_, v_init_1203_);
return v___x_1225_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_foldlMUnsafe___redArg___boxed(lean_object* v_inst_1226_, lean_object* v_f_1227_, lean_object* v_init_1228_, lean_object* v_as_1229_, lean_object* v_start_1230_, lean_object* v_stop_1231_){
_start:
{
lean_object* v_res_1232_; 
v_res_1232_ = l_Array_foldlMUnsafe___redArg(v_inst_1226_, v_f_1227_, v_init_1228_, v_as_1229_, v_start_1230_, v_stop_1231_);
lean_dec(v_stop_1231_);
lean_dec(v_start_1230_);
return v_res_1232_;
}
}
LEAN_EXPORT lean_object* l_Array_foldlMUnsafe(lean_object* v_00_u03b1_1233_, lean_object* v_00_u03b2_1234_, lean_object* v_m_1235_, lean_object* v_inst_1236_, lean_object* v_f_1237_, lean_object* v_init_1238_, lean_object* v_as_1239_, lean_object* v_start_1240_, lean_object* v_stop_1241_){
_start:
{
lean_object* v_toApplicative_1242_; lean_object* v_toBind_1243_; lean_object* v_toFunctor_1244_; lean_object* v_toPure_1245_; lean_object* v_toSeq_1246_; lean_object* v_toSeqLeft_1247_; lean_object* v_toSeqRight_1248_; uint8_t v___x_1249_; 
v_toApplicative_1242_ = lean_ctor_get(v_inst_1236_, 0);
lean_inc_ref(v_toApplicative_1242_);
v_toBind_1243_ = lean_ctor_get(v_inst_1236_, 1);
lean_inc(v_toBind_1243_);
lean_dec_ref(v_inst_1236_);
v_toFunctor_1244_ = lean_ctor_get(v_toApplicative_1242_, 0);
lean_inc_ref(v_toFunctor_1244_);
v_toPure_1245_ = lean_ctor_get(v_toApplicative_1242_, 1);
lean_inc(v_toPure_1245_);
v_toSeq_1246_ = lean_ctor_get(v_toApplicative_1242_, 2);
lean_inc(v_toSeq_1246_);
v_toSeqLeft_1247_ = lean_ctor_get(v_toApplicative_1242_, 3);
lean_inc(v_toSeqLeft_1247_);
v_toSeqRight_1248_ = lean_ctor_get(v_toApplicative_1242_, 4);
lean_inc(v_toSeqRight_1248_);
lean_dec_ref(v_toApplicative_1242_);
v___x_1249_ = lean_nat_dec_lt(v_start_1240_, v_stop_1241_);
if (v___x_1249_ == 0)
{
lean_object* v___x_1250_; 
lean_dec(v_toSeqRight_1248_);
lean_dec(v_toSeqLeft_1247_);
lean_dec(v_toSeq_1246_);
lean_dec_ref(v_toFunctor_1244_);
lean_dec(v_toBind_1243_);
lean_dec_ref(v_as_1239_);
lean_dec(v_f_1237_);
v___x_1250_ = lean_apply_2(v_toPure_1245_, lean_box(0), v_init_1238_);
return v___x_1250_;
}
else
{
lean_object* v___x_1251_; uint8_t v___x_1252_; 
v___x_1251_ = lean_array_get_size(v_as_1239_);
v___x_1252_ = lean_nat_dec_le(v_stop_1241_, v___x_1251_);
if (v___x_1252_ == 0)
{
uint8_t v___x_1253_; 
v___x_1253_ = lean_nat_dec_lt(v_start_1240_, v___x_1251_);
if (v___x_1253_ == 0)
{
lean_object* v___x_1254_; 
lean_dec(v_toSeqRight_1248_);
lean_dec(v_toSeqLeft_1247_);
lean_dec(v_toSeq_1246_);
lean_dec_ref(v_toFunctor_1244_);
lean_dec(v_toBind_1243_);
lean_dec_ref(v_as_1239_);
lean_dec(v_f_1237_);
v___x_1254_ = lean_apply_2(v_toPure_1245_, lean_box(0), v_init_1238_);
return v___x_1254_;
}
else
{
size_t v___x_1255_; size_t v___x_1256_; lean_object* v___x_1257_; 
v___x_1255_ = lean_usize_of_nat(v_start_1240_);
v___x_1256_ = lean_usize_of_nat(v___x_1251_);
v___x_1257_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___flat___redArg(v_toFunctor_1244_, v_toPure_1245_, v_toSeq_1246_, v_toSeqLeft_1247_, v_toSeqRight_1248_, v_toBind_1243_, v_f_1237_, v_as_1239_, v___x_1255_, v___x_1256_, v_init_1238_);
return v___x_1257_;
}
}
else
{
size_t v___x_1258_; size_t v___x_1259_; lean_object* v___x_1260_; 
v___x_1258_ = lean_usize_of_nat(v_start_1240_);
v___x_1259_ = lean_usize_of_nat(v_stop_1241_);
v___x_1260_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___flat___redArg(v_toFunctor_1244_, v_toPure_1245_, v_toSeq_1246_, v_toSeqLeft_1247_, v_toSeqRight_1248_, v_toBind_1243_, v_f_1237_, v_as_1239_, v___x_1258_, v___x_1259_, v_init_1238_);
return v___x_1260_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_foldlMUnsafe___boxed(lean_object* v_00_u03b1_1261_, lean_object* v_00_u03b2_1262_, lean_object* v_m_1263_, lean_object* v_inst_1264_, lean_object* v_f_1265_, lean_object* v_init_1266_, lean_object* v_as_1267_, lean_object* v_start_1268_, lean_object* v_stop_1269_){
_start:
{
lean_object* v_res_1270_; 
v_res_1270_ = l_Array_foldlMUnsafe(v_00_u03b1_1261_, v_00_u03b2_1262_, v_m_1263_, v_inst_1264_, v_f_1265_, v_init_1266_, v_as_1267_, v_start_1268_, v_stop_1269_);
lean_dec(v_stop_1269_);
lean_dec(v_start_1268_);
return v_res_1270_;
}
}
LEAN_EXPORT lean_object* l_Array_foldlM_loop___flat___redArg___lam__0___boxed(lean_object* v_j_1271_, lean_object* v_toFunctor_1272_, lean_object* v_toPure_1273_, lean_object* v_toSeq_1274_, lean_object* v_toSeqLeft_1275_, lean_object* v_toSeqRight_1276_, lean_object* v_toBind_1277_, lean_object* v_f_1278_, lean_object* v_as_1279_, lean_object* v_stop_1280_, lean_object* v_n_1281_, lean_object* v_____do__lift_1282_){
_start:
{
lean_object* v_res_1283_; 
v_res_1283_ = l_Array_foldlM_loop___flat___redArg___lam__0(v_j_1271_, v_toFunctor_1272_, v_toPure_1273_, v_toSeq_1274_, v_toSeqLeft_1275_, v_toSeqRight_1276_, v_toBind_1277_, v_f_1278_, v_as_1279_, v_stop_1280_, v_n_1281_, v_____do__lift_1282_);
lean_dec(v_n_1281_);
lean_dec(v_j_1271_);
return v_res_1283_;
}
}
LEAN_EXPORT lean_object* l_Array_foldlM_loop___flat___redArg(lean_object* v_toFunctor_1284_, lean_object* v_toPure_1285_, lean_object* v_toSeq_1286_, lean_object* v_toSeqLeft_1287_, lean_object* v_toSeqRight_1288_, lean_object* v_toBind_1289_, lean_object* v_f_1290_, lean_object* v_as_1291_, lean_object* v_stop_1292_, lean_object* v_i_1293_, lean_object* v_j_1294_, lean_object* v_b_1295_){
_start:
{
uint8_t v___x_1296_; 
v___x_1296_ = lean_nat_dec_lt(v_j_1294_, v_stop_1292_);
if (v___x_1296_ == 0)
{
lean_object* v___x_1297_; 
lean_dec(v_j_1294_);
lean_dec(v_stop_1292_);
lean_dec_ref(v_as_1291_);
lean_dec(v_f_1290_);
lean_dec(v_toBind_1289_);
lean_dec(v_toSeqRight_1288_);
lean_dec(v_toSeqLeft_1287_);
lean_dec(v_toSeq_1286_);
lean_dec_ref(v_toFunctor_1284_);
v___x_1297_ = lean_apply_2(v_toPure_1285_, lean_box(0), v_b_1295_);
return v___x_1297_;
}
else
{
lean_object* v_zero_1298_; uint8_t v_isZero_1299_; 
v_zero_1298_ = lean_unsigned_to_nat(0u);
v_isZero_1299_ = lean_nat_dec_eq(v_i_1293_, v_zero_1298_);
if (v_isZero_1299_ == 1)
{
lean_object* v___x_1300_; 
lean_dec(v_j_1294_);
lean_dec(v_stop_1292_);
lean_dec_ref(v_as_1291_);
lean_dec(v_f_1290_);
lean_dec(v_toBind_1289_);
lean_dec(v_toSeqRight_1288_);
lean_dec(v_toSeqLeft_1287_);
lean_dec(v_toSeq_1286_);
lean_dec_ref(v_toFunctor_1284_);
v___x_1300_ = lean_apply_2(v_toPure_1285_, lean_box(0), v_b_1295_);
return v___x_1300_;
}
else
{
lean_object* v_one_1301_; lean_object* v_n_1302_; lean_object* v___f_1303_; lean_object* v___x_1304_; lean_object* v___x_1305_; lean_object* v___x_1306_; 
v_one_1301_ = lean_unsigned_to_nat(1u);
v_n_1302_ = lean_nat_sub(v_i_1293_, v_one_1301_);
lean_inc_ref(v_as_1291_);
lean_inc(v_f_1290_);
lean_inc(v_toBind_1289_);
lean_inc(v_j_1294_);
v___f_1303_ = lean_alloc_closure((void*)(l_Array_foldlM_loop___flat___redArg___lam__0___boxed), 12, 11);
lean_closure_set(v___f_1303_, 0, v_j_1294_);
lean_closure_set(v___f_1303_, 1, v_toFunctor_1284_);
lean_closure_set(v___f_1303_, 2, v_toPure_1285_);
lean_closure_set(v___f_1303_, 3, v_toSeq_1286_);
lean_closure_set(v___f_1303_, 4, v_toSeqLeft_1287_);
lean_closure_set(v___f_1303_, 5, v_toSeqRight_1288_);
lean_closure_set(v___f_1303_, 6, v_toBind_1289_);
lean_closure_set(v___f_1303_, 7, v_f_1290_);
lean_closure_set(v___f_1303_, 8, v_as_1291_);
lean_closure_set(v___f_1303_, 9, v_stop_1292_);
lean_closure_set(v___f_1303_, 10, v_n_1302_);
v___x_1304_ = lean_array_fget(v_as_1291_, v_j_1294_);
lean_dec(v_j_1294_);
lean_dec_ref(v_as_1291_);
v___x_1305_ = lean_apply_2(v_f_1290_, v_b_1295_, v___x_1304_);
v___x_1306_ = lean_apply_4(v_toBind_1289_, lean_box(0), lean_box(0), v___x_1305_, v___f_1303_);
return v___x_1306_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_foldlM_loop___flat___redArg___lam__0(lean_object* v_j_1307_, lean_object* v_toFunctor_1308_, lean_object* v_toPure_1309_, lean_object* v_toSeq_1310_, lean_object* v_toSeqLeft_1311_, lean_object* v_toSeqRight_1312_, lean_object* v_toBind_1313_, lean_object* v_f_1314_, lean_object* v_as_1315_, lean_object* v_stop_1316_, lean_object* v_n_1317_, lean_object* v_____do__lift_1318_){
_start:
{
lean_object* v___x_1319_; lean_object* v___x_1320_; lean_object* v___x_1321_; 
v___x_1319_ = lean_unsigned_to_nat(1u);
v___x_1320_ = lean_nat_add(v_j_1307_, v___x_1319_);
v___x_1321_ = l_Array_foldlM_loop___flat___redArg(v_toFunctor_1308_, v_toPure_1309_, v_toSeq_1310_, v_toSeqLeft_1311_, v_toSeqRight_1312_, v_toBind_1313_, v_f_1314_, v_as_1315_, v_stop_1316_, v_n_1317_, v___x_1320_, v_____do__lift_1318_);
return v___x_1321_;
}
}
LEAN_EXPORT lean_object* l_Array_foldlM_loop___flat___redArg___boxed(lean_object* v_toFunctor_1322_, lean_object* v_toPure_1323_, lean_object* v_toSeq_1324_, lean_object* v_toSeqLeft_1325_, lean_object* v_toSeqRight_1326_, lean_object* v_toBind_1327_, lean_object* v_f_1328_, lean_object* v_as_1329_, lean_object* v_stop_1330_, lean_object* v_i_1331_, lean_object* v_j_1332_, lean_object* v_b_1333_){
_start:
{
lean_object* v_res_1334_; 
v_res_1334_ = l_Array_foldlM_loop___flat___redArg(v_toFunctor_1322_, v_toPure_1323_, v_toSeq_1324_, v_toSeqLeft_1325_, v_toSeqRight_1326_, v_toBind_1327_, v_f_1328_, v_as_1329_, v_stop_1330_, v_i_1331_, v_j_1332_, v_b_1333_);
lean_dec(v_i_1331_);
return v_res_1334_;
}
}
LEAN_EXPORT lean_object* l_Array_foldlM_loop___flat(lean_object* v_00_u03b1_1335_, lean_object* v_00_u03b2_1336_, lean_object* v_m_1337_, lean_object* v_toFunctor_1338_, lean_object* v_toPure_1339_, lean_object* v_toSeq_1340_, lean_object* v_toSeqLeft_1341_, lean_object* v_toSeqRight_1342_, lean_object* v_toBind_1343_, lean_object* v_f_1344_, lean_object* v_as_1345_, lean_object* v_stop_1346_, lean_object* v_h_1347_, lean_object* v_i_1348_, lean_object* v_j_1349_, lean_object* v_b_1350_){
_start:
{
lean_object* v___x_1351_; 
v___x_1351_ = l_Array_foldlM_loop___flat___redArg(v_toFunctor_1338_, v_toPure_1339_, v_toSeq_1340_, v_toSeqLeft_1341_, v_toSeqRight_1342_, v_toBind_1343_, v_f_1344_, v_as_1345_, v_stop_1346_, v_i_1348_, v_j_1349_, v_b_1350_);
return v___x_1351_;
}
}
LEAN_EXPORT lean_object* l_Array_foldlM_loop___flat___boxed(lean_object* v_00_u03b1_1352_, lean_object* v_00_u03b2_1353_, lean_object* v_m_1354_, lean_object* v_toFunctor_1355_, lean_object* v_toPure_1356_, lean_object* v_toSeq_1357_, lean_object* v_toSeqLeft_1358_, lean_object* v_toSeqRight_1359_, lean_object* v_toBind_1360_, lean_object* v_f_1361_, lean_object* v_as_1362_, lean_object* v_stop_1363_, lean_object* v_h_1364_, lean_object* v_i_1365_, lean_object* v_j_1366_, lean_object* v_b_1367_){
_start:
{
lean_object* v_res_1368_; 
v_res_1368_ = l_Array_foldlM_loop___flat(v_00_u03b1_1352_, v_00_u03b2_1353_, v_m_1354_, v_toFunctor_1355_, v_toPure_1356_, v_toSeq_1357_, v_toSeqLeft_1358_, v_toSeqRight_1359_, v_toBind_1360_, v_f_1361_, v_as_1362_, v_stop_1363_, v_h_1364_, v_i_1365_, v_j_1366_, v_b_1367_);
lean_dec(v_i_1365_);
return v_res_1368_;
}
}
LEAN_EXPORT lean_object* l_Array_foldlM_loop(lean_object* v_00_u03b1_1369_, lean_object* v_00_u03b2_1370_, lean_object* v_m_1371_, lean_object* v_inst_1372_, lean_object* v_f_1373_, lean_object* v_as_1374_, lean_object* v_stop_1375_, lean_object* v_h_1376_, lean_object* v_i_1377_, lean_object* v_j_1378_, lean_object* v_b_1379_){
_start:
{
lean_object* v___f_1380_; lean_object* v___f_1381_; lean_object* v___f_1382_; lean_object* v___f_1383_; lean_object* v___f_1384_; lean_object* v___f_1385_; lean_object* v___f_1386_; lean_object* v___x_1387_; 
v___f_1380_ = lean_ctor_get(v_inst_1372_, 0);
lean_inc_ref(v___f_1380_);
v___f_1381_ = lean_ctor_get(v_inst_1372_, 1);
lean_inc(v___f_1381_);
lean_dec_ref(v_inst_1372_);
v___f_1382_ = lean_ctor_get(v___f_1380_, 0);
lean_inc_ref(v___f_1382_);
v___f_1383_ = lean_ctor_get(v___f_1380_, 1);
lean_inc(v___f_1383_);
v___f_1384_ = lean_ctor_get(v___f_1380_, 2);
lean_inc(v___f_1384_);
v___f_1385_ = lean_ctor_get(v___f_1380_, 3);
lean_inc(v___f_1385_);
v___f_1386_ = lean_ctor_get(v___f_1380_, 4);
lean_inc(v___f_1386_);
lean_dec_ref(v___f_1380_);
v___x_1387_ = l_Array_foldlM_loop___flat___redArg(v___f_1382_, v___f_1383_, v___f_1384_, v___f_1385_, v___f_1386_, v___f_1381_, v_f_1373_, v_as_1374_, v_stop_1375_, v_i_1377_, v_j_1378_, v_b_1379_);
return v___x_1387_;
}
}
LEAN_EXPORT lean_object* l_Array_foldlM_loop___boxed(lean_object* v_00_u03b1_1388_, lean_object* v_00_u03b2_1389_, lean_object* v_m_1390_, lean_object* v_inst_1391_, lean_object* v_f_1392_, lean_object* v_as_1393_, lean_object* v_stop_1394_, lean_object* v_h_1395_, lean_object* v_i_1396_, lean_object* v_j_1397_, lean_object* v_b_1398_){
_start:
{
lean_object* v_res_1399_; 
v_res_1399_ = l_Array_foldlM_loop(v_00_u03b1_1388_, v_00_u03b2_1389_, v_m_1390_, v_inst_1391_, v_f_1392_, v_as_1393_, v_stop_1394_, v_h_1395_, v_i_1396_, v_j_1397_, v_b_1398_);
lean_dec(v_i_1396_);
return v_res_1399_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___flat___redArg___lam__0___boxed(lean_object* v_toFunctor_1400_, lean_object* v_toPure_1401_, lean_object* v_toSeq_1402_, lean_object* v_toSeqLeft_1403_, lean_object* v_toSeqRight_1404_, lean_object* v_toBind_1405_, lean_object* v_f_1406_, lean_object* v_as_1407_, lean_object* v___x_1408_, lean_object* v_stop_1409_, lean_object* v_____do__lift_1410_){
_start:
{
size_t v___x_65__boxed_1411_; size_t v_stop_boxed_1412_; lean_object* v_res_1413_; 
v___x_65__boxed_1411_ = lean_unbox_usize(v___x_1408_);
lean_dec(v___x_1408_);
v_stop_boxed_1412_ = lean_unbox_usize(v_stop_1409_);
lean_dec(v_stop_1409_);
v_res_1413_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___flat___redArg___lam__0(v_toFunctor_1400_, v_toPure_1401_, v_toSeq_1402_, v_toSeqLeft_1403_, v_toSeqRight_1404_, v_toBind_1405_, v_f_1406_, v_as_1407_, v___x_65__boxed_1411_, v_stop_boxed_1412_, v_____do__lift_1410_);
return v_res_1413_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___flat___redArg(lean_object* v_toFunctor_1414_, lean_object* v_toPure_1415_, lean_object* v_toSeq_1416_, lean_object* v_toSeqLeft_1417_, lean_object* v_toSeqRight_1418_, lean_object* v_toBind_1419_, lean_object* v_f_1420_, lean_object* v_as_1421_, size_t v_i_1422_, size_t v_stop_1423_, lean_object* v_b_1424_){
_start:
{
uint8_t v___x_1425_; 
v___x_1425_ = lean_usize_dec_eq(v_i_1422_, v_stop_1423_);
if (v___x_1425_ == 0)
{
size_t v___x_1426_; size_t v___x_1427_; lean_object* v___x_1428_; lean_object* v___x_1429_; lean_object* v___f_1430_; lean_object* v___x_1431_; lean_object* v___x_1432_; lean_object* v___x_1433_; 
v___x_1426_ = ((size_t)1ULL);
v___x_1427_ = lean_usize_sub(v_i_1422_, v___x_1426_);
v___x_1428_ = lean_box_usize(v___x_1427_);
v___x_1429_ = lean_box_usize(v_stop_1423_);
lean_inc_ref(v_as_1421_);
lean_inc(v_f_1420_);
lean_inc(v_toBind_1419_);
v___f_1430_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___flat___redArg___lam__0___boxed), 11, 10);
lean_closure_set(v___f_1430_, 0, v_toFunctor_1414_);
lean_closure_set(v___f_1430_, 1, v_toPure_1415_);
lean_closure_set(v___f_1430_, 2, v_toSeq_1416_);
lean_closure_set(v___f_1430_, 3, v_toSeqLeft_1417_);
lean_closure_set(v___f_1430_, 4, v_toSeqRight_1418_);
lean_closure_set(v___f_1430_, 5, v_toBind_1419_);
lean_closure_set(v___f_1430_, 6, v_f_1420_);
lean_closure_set(v___f_1430_, 7, v_as_1421_);
lean_closure_set(v___f_1430_, 8, v___x_1428_);
lean_closure_set(v___f_1430_, 9, v___x_1429_);
v___x_1431_ = lean_array_uget(v_as_1421_, v___x_1427_);
lean_dec_ref(v_as_1421_);
v___x_1432_ = lean_apply_2(v_f_1420_, v___x_1431_, v_b_1424_);
v___x_1433_ = lean_apply_4(v_toBind_1419_, lean_box(0), lean_box(0), v___x_1432_, v___f_1430_);
return v___x_1433_;
}
else
{
lean_object* v___x_1434_; 
lean_dec_ref(v_as_1421_);
lean_dec(v_f_1420_);
lean_dec(v_toBind_1419_);
lean_dec(v_toSeqRight_1418_);
lean_dec(v_toSeqLeft_1417_);
lean_dec(v_toSeq_1416_);
lean_dec_ref(v_toFunctor_1414_);
v___x_1434_ = lean_apply_2(v_toPure_1415_, lean_box(0), v_b_1424_);
return v___x_1434_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___flat___redArg___lam__0(lean_object* v_toFunctor_1435_, lean_object* v_toPure_1436_, lean_object* v_toSeq_1437_, lean_object* v_toSeqLeft_1438_, lean_object* v_toSeqRight_1439_, lean_object* v_toBind_1440_, lean_object* v_f_1441_, lean_object* v_as_1442_, size_t v___x_1443_, size_t v_stop_1444_, lean_object* v_____do__lift_1445_){
_start:
{
lean_object* v___x_1446_; 
v___x_1446_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___flat___redArg(v_toFunctor_1435_, v_toPure_1436_, v_toSeq_1437_, v_toSeqLeft_1438_, v_toSeqRight_1439_, v_toBind_1440_, v_f_1441_, v_as_1442_, v___x_1443_, v_stop_1444_, v_____do__lift_1445_);
return v___x_1446_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___flat___redArg___boxed(lean_object* v_toFunctor_1447_, lean_object* v_toPure_1448_, lean_object* v_toSeq_1449_, lean_object* v_toSeqLeft_1450_, lean_object* v_toSeqRight_1451_, lean_object* v_toBind_1452_, lean_object* v_f_1453_, lean_object* v_as_1454_, lean_object* v_i_1455_, lean_object* v_stop_1456_, lean_object* v_b_1457_){
_start:
{
size_t v_i_boxed_1458_; size_t v_stop_boxed_1459_; lean_object* v_res_1460_; 
v_i_boxed_1458_ = lean_unbox_usize(v_i_1455_);
lean_dec(v_i_1455_);
v_stop_boxed_1459_ = lean_unbox_usize(v_stop_1456_);
lean_dec(v_stop_1456_);
v_res_1460_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___flat___redArg(v_toFunctor_1447_, v_toPure_1448_, v_toSeq_1449_, v_toSeqLeft_1450_, v_toSeqRight_1451_, v_toBind_1452_, v_f_1453_, v_as_1454_, v_i_boxed_1458_, v_stop_boxed_1459_, v_b_1457_);
return v_res_1460_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___flat(lean_object* v_00_u03b1_1461_, lean_object* v_00_u03b2_1462_, lean_object* v_m_1463_, lean_object* v_toFunctor_1464_, lean_object* v_toPure_1465_, lean_object* v_toSeq_1466_, lean_object* v_toSeqLeft_1467_, lean_object* v_toSeqRight_1468_, lean_object* v_toBind_1469_, lean_object* v_f_1470_, lean_object* v_as_1471_, size_t v_i_1472_, size_t v_stop_1473_, lean_object* v_b_1474_){
_start:
{
lean_object* v___x_1475_; 
v___x_1475_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___flat___redArg(v_toFunctor_1464_, v_toPure_1465_, v_toSeq_1466_, v_toSeqLeft_1467_, v_toSeqRight_1468_, v_toBind_1469_, v_f_1470_, v_as_1471_, v_i_1472_, v_stop_1473_, v_b_1474_);
return v___x_1475_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___flat___boxed(lean_object* v_00_u03b1_1476_, lean_object* v_00_u03b2_1477_, lean_object* v_m_1478_, lean_object* v_toFunctor_1479_, lean_object* v_toPure_1480_, lean_object* v_toSeq_1481_, lean_object* v_toSeqLeft_1482_, lean_object* v_toSeqRight_1483_, lean_object* v_toBind_1484_, lean_object* v_f_1485_, lean_object* v_as_1486_, lean_object* v_i_1487_, lean_object* v_stop_1488_, lean_object* v_b_1489_){
_start:
{
size_t v_i_boxed_1490_; size_t v_stop_boxed_1491_; lean_object* v_res_1492_; 
v_i_boxed_1490_ = lean_unbox_usize(v_i_1487_);
lean_dec(v_i_1487_);
v_stop_boxed_1491_ = lean_unbox_usize(v_stop_1488_);
lean_dec(v_stop_1488_);
v_res_1492_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___flat(v_00_u03b1_1476_, v_00_u03b2_1477_, v_m_1478_, v_toFunctor_1479_, v_toPure_1480_, v_toSeq_1481_, v_toSeqLeft_1482_, v_toSeqRight_1483_, v_toBind_1484_, v_f_1485_, v_as_1486_, v_i_boxed_1490_, v_stop_boxed_1491_, v_b_1489_);
return v_res_1492_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold(lean_object* v_00_u03b1_1493_, lean_object* v_00_u03b2_1494_, lean_object* v_m_1495_, lean_object* v_inst_1496_, lean_object* v_f_1497_, lean_object* v_as_1498_, size_t v_i_1499_, size_t v_stop_1500_, lean_object* v_b_1501_){
_start:
{
lean_object* v___f_1502_; lean_object* v___f_1503_; lean_object* v___f_1504_; lean_object* v___f_1505_; lean_object* v___f_1506_; lean_object* v___f_1507_; lean_object* v___f_1508_; lean_object* v___x_1509_; 
v___f_1502_ = lean_ctor_get(v_inst_1496_, 0);
lean_inc_ref(v___f_1502_);
v___f_1503_ = lean_ctor_get(v_inst_1496_, 1);
lean_inc(v___f_1503_);
lean_dec_ref(v_inst_1496_);
v___f_1504_ = lean_ctor_get(v___f_1502_, 0);
lean_inc_ref(v___f_1504_);
v___f_1505_ = lean_ctor_get(v___f_1502_, 1);
lean_inc(v___f_1505_);
v___f_1506_ = lean_ctor_get(v___f_1502_, 2);
lean_inc(v___f_1506_);
v___f_1507_ = lean_ctor_get(v___f_1502_, 3);
lean_inc(v___f_1507_);
v___f_1508_ = lean_ctor_get(v___f_1502_, 4);
lean_inc(v___f_1508_);
lean_dec_ref(v___f_1502_);
v___x_1509_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___flat___redArg(v___f_1504_, v___f_1505_, v___f_1506_, v___f_1507_, v___f_1508_, v___f_1503_, v_f_1497_, v_as_1498_, v_i_1499_, v_stop_1500_, v_b_1501_);
return v___x_1509_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___boxed(lean_object* v_00_u03b1_1510_, lean_object* v_00_u03b2_1511_, lean_object* v_m_1512_, lean_object* v_inst_1513_, lean_object* v_f_1514_, lean_object* v_as_1515_, lean_object* v_i_1516_, lean_object* v_stop_1517_, lean_object* v_b_1518_){
_start:
{
size_t v_i_boxed_1519_; size_t v_stop_boxed_1520_; lean_object* v_res_1521_; 
v_i_boxed_1519_ = lean_unbox_usize(v_i_1516_);
lean_dec(v_i_1516_);
v_stop_boxed_1520_ = lean_unbox_usize(v_stop_1517_);
lean_dec(v_stop_1517_);
v_res_1521_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold(v_00_u03b1_1510_, v_00_u03b2_1511_, v_m_1512_, v_inst_1513_, v_f_1514_, v_as_1515_, v_i_boxed_1519_, v_stop_boxed_1520_, v_b_1518_);
return v_res_1521_;
}
}
LEAN_EXPORT lean_object* l_Array_foldrMUnsafe___redArg(lean_object* v_inst_1522_, lean_object* v_f_1523_, lean_object* v_init_1524_, lean_object* v_as_1525_, lean_object* v_start_1526_, lean_object* v_stop_1527_){
_start:
{
lean_object* v_toApplicative_1528_; lean_object* v_toBind_1529_; lean_object* v_toFunctor_1530_; lean_object* v_toPure_1531_; lean_object* v_toSeq_1532_; lean_object* v_toSeqLeft_1533_; lean_object* v_toSeqRight_1534_; lean_object* v___x_1535_; uint8_t v___x_1536_; 
v_toApplicative_1528_ = lean_ctor_get(v_inst_1522_, 0);
lean_inc_ref(v_toApplicative_1528_);
v_toBind_1529_ = lean_ctor_get(v_inst_1522_, 1);
lean_inc(v_toBind_1529_);
lean_dec_ref(v_inst_1522_);
v_toFunctor_1530_ = lean_ctor_get(v_toApplicative_1528_, 0);
lean_inc_ref(v_toFunctor_1530_);
v_toPure_1531_ = lean_ctor_get(v_toApplicative_1528_, 1);
lean_inc(v_toPure_1531_);
v_toSeq_1532_ = lean_ctor_get(v_toApplicative_1528_, 2);
lean_inc(v_toSeq_1532_);
v_toSeqLeft_1533_ = lean_ctor_get(v_toApplicative_1528_, 3);
lean_inc(v_toSeqLeft_1533_);
v_toSeqRight_1534_ = lean_ctor_get(v_toApplicative_1528_, 4);
lean_inc(v_toSeqRight_1534_);
lean_dec_ref(v_toApplicative_1528_);
v___x_1535_ = lean_array_get_size(v_as_1525_);
v___x_1536_ = lean_nat_dec_le(v_start_1526_, v___x_1535_);
if (v___x_1536_ == 0)
{
uint8_t v___x_1537_; 
v___x_1537_ = lean_nat_dec_lt(v_stop_1527_, v___x_1535_);
if (v___x_1537_ == 0)
{
lean_object* v___x_1538_; 
lean_dec(v_toSeqRight_1534_);
lean_dec(v_toSeqLeft_1533_);
lean_dec(v_toSeq_1532_);
lean_dec_ref(v_toFunctor_1530_);
lean_dec(v_toBind_1529_);
lean_dec_ref(v_as_1525_);
lean_dec(v_f_1523_);
v___x_1538_ = lean_apply_2(v_toPure_1531_, lean_box(0), v_init_1524_);
return v___x_1538_;
}
else
{
size_t v___x_1539_; size_t v___x_1540_; lean_object* v___x_1541_; 
v___x_1539_ = lean_usize_of_nat(v___x_1535_);
v___x_1540_ = lean_usize_of_nat(v_stop_1527_);
v___x_1541_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___flat___redArg(v_toFunctor_1530_, v_toPure_1531_, v_toSeq_1532_, v_toSeqLeft_1533_, v_toSeqRight_1534_, v_toBind_1529_, v_f_1523_, v_as_1525_, v___x_1539_, v___x_1540_, v_init_1524_);
return v___x_1541_;
}
}
else
{
uint8_t v___x_1542_; 
v___x_1542_ = lean_nat_dec_lt(v_stop_1527_, v_start_1526_);
if (v___x_1542_ == 0)
{
lean_object* v___x_1543_; 
lean_dec(v_toSeqRight_1534_);
lean_dec(v_toSeqLeft_1533_);
lean_dec(v_toSeq_1532_);
lean_dec_ref(v_toFunctor_1530_);
lean_dec(v_toBind_1529_);
lean_dec_ref(v_as_1525_);
lean_dec(v_f_1523_);
v___x_1543_ = lean_apply_2(v_toPure_1531_, lean_box(0), v_init_1524_);
return v___x_1543_;
}
else
{
size_t v___x_1544_; size_t v___x_1545_; lean_object* v___x_1546_; 
v___x_1544_ = lean_usize_of_nat(v_start_1526_);
v___x_1545_ = lean_usize_of_nat(v_stop_1527_);
v___x_1546_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___flat___redArg(v_toFunctor_1530_, v_toPure_1531_, v_toSeq_1532_, v_toSeqLeft_1533_, v_toSeqRight_1534_, v_toBind_1529_, v_f_1523_, v_as_1525_, v___x_1544_, v___x_1545_, v_init_1524_);
return v___x_1546_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_foldrMUnsafe___redArg___boxed(lean_object* v_inst_1547_, lean_object* v_f_1548_, lean_object* v_init_1549_, lean_object* v_as_1550_, lean_object* v_start_1551_, lean_object* v_stop_1552_){
_start:
{
lean_object* v_res_1553_; 
v_res_1553_ = l_Array_foldrMUnsafe___redArg(v_inst_1547_, v_f_1548_, v_init_1549_, v_as_1550_, v_start_1551_, v_stop_1552_);
lean_dec(v_stop_1552_);
lean_dec(v_start_1551_);
return v_res_1553_;
}
}
LEAN_EXPORT lean_object* l_Array_foldrMUnsafe(lean_object* v_00_u03b1_1554_, lean_object* v_00_u03b2_1555_, lean_object* v_m_1556_, lean_object* v_inst_1557_, lean_object* v_f_1558_, lean_object* v_init_1559_, lean_object* v_as_1560_, lean_object* v_start_1561_, lean_object* v_stop_1562_){
_start:
{
lean_object* v_toApplicative_1563_; lean_object* v_toBind_1564_; lean_object* v_toFunctor_1565_; lean_object* v_toPure_1566_; lean_object* v_toSeq_1567_; lean_object* v_toSeqLeft_1568_; lean_object* v_toSeqRight_1569_; lean_object* v___x_1570_; uint8_t v___x_1571_; 
v_toApplicative_1563_ = lean_ctor_get(v_inst_1557_, 0);
lean_inc_ref(v_toApplicative_1563_);
v_toBind_1564_ = lean_ctor_get(v_inst_1557_, 1);
lean_inc(v_toBind_1564_);
lean_dec_ref(v_inst_1557_);
v_toFunctor_1565_ = lean_ctor_get(v_toApplicative_1563_, 0);
lean_inc_ref(v_toFunctor_1565_);
v_toPure_1566_ = lean_ctor_get(v_toApplicative_1563_, 1);
lean_inc(v_toPure_1566_);
v_toSeq_1567_ = lean_ctor_get(v_toApplicative_1563_, 2);
lean_inc(v_toSeq_1567_);
v_toSeqLeft_1568_ = lean_ctor_get(v_toApplicative_1563_, 3);
lean_inc(v_toSeqLeft_1568_);
v_toSeqRight_1569_ = lean_ctor_get(v_toApplicative_1563_, 4);
lean_inc(v_toSeqRight_1569_);
lean_dec_ref(v_toApplicative_1563_);
v___x_1570_ = lean_array_get_size(v_as_1560_);
v___x_1571_ = lean_nat_dec_le(v_start_1561_, v___x_1570_);
if (v___x_1571_ == 0)
{
uint8_t v___x_1572_; 
v___x_1572_ = lean_nat_dec_lt(v_stop_1562_, v___x_1570_);
if (v___x_1572_ == 0)
{
lean_object* v___x_1573_; 
lean_dec(v_toSeqRight_1569_);
lean_dec(v_toSeqLeft_1568_);
lean_dec(v_toSeq_1567_);
lean_dec_ref(v_toFunctor_1565_);
lean_dec(v_toBind_1564_);
lean_dec_ref(v_as_1560_);
lean_dec(v_f_1558_);
v___x_1573_ = lean_apply_2(v_toPure_1566_, lean_box(0), v_init_1559_);
return v___x_1573_;
}
else
{
size_t v___x_1574_; size_t v___x_1575_; lean_object* v___x_1576_; 
v___x_1574_ = lean_usize_of_nat(v___x_1570_);
v___x_1575_ = lean_usize_of_nat(v_stop_1562_);
v___x_1576_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___flat___redArg(v_toFunctor_1565_, v_toPure_1566_, v_toSeq_1567_, v_toSeqLeft_1568_, v_toSeqRight_1569_, v_toBind_1564_, v_f_1558_, v_as_1560_, v___x_1574_, v___x_1575_, v_init_1559_);
return v___x_1576_;
}
}
else
{
uint8_t v___x_1577_; 
v___x_1577_ = lean_nat_dec_lt(v_stop_1562_, v_start_1561_);
if (v___x_1577_ == 0)
{
lean_object* v___x_1578_; 
lean_dec(v_toSeqRight_1569_);
lean_dec(v_toSeqLeft_1568_);
lean_dec(v_toSeq_1567_);
lean_dec_ref(v_toFunctor_1565_);
lean_dec(v_toBind_1564_);
lean_dec_ref(v_as_1560_);
lean_dec(v_f_1558_);
v___x_1578_ = lean_apply_2(v_toPure_1566_, lean_box(0), v_init_1559_);
return v___x_1578_;
}
else
{
size_t v___x_1579_; size_t v___x_1580_; lean_object* v___x_1581_; 
v___x_1579_ = lean_usize_of_nat(v_start_1561_);
v___x_1580_ = lean_usize_of_nat(v_stop_1562_);
v___x_1581_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___flat___redArg(v_toFunctor_1565_, v_toPure_1566_, v_toSeq_1567_, v_toSeqLeft_1568_, v_toSeqRight_1569_, v_toBind_1564_, v_f_1558_, v_as_1560_, v___x_1579_, v___x_1580_, v_init_1559_);
return v___x_1581_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_foldrMUnsafe___boxed(lean_object* v_00_u03b1_1582_, lean_object* v_00_u03b2_1583_, lean_object* v_m_1584_, lean_object* v_inst_1585_, lean_object* v_f_1586_, lean_object* v_init_1587_, lean_object* v_as_1588_, lean_object* v_start_1589_, lean_object* v_stop_1590_){
_start:
{
lean_object* v_res_1591_; 
v_res_1591_ = l_Array_foldrMUnsafe(v_00_u03b1_1582_, v_00_u03b2_1583_, v_m_1584_, v_inst_1585_, v_f_1586_, v_init_1587_, v_as_1588_, v_start_1589_, v_stop_1590_);
lean_dec(v_stop_1590_);
lean_dec(v_start_1589_);
return v_res_1591_;
}
}
LEAN_EXPORT lean_object* l_Array_foldrM_fold___flat___redArg___lam__0___boxed(lean_object* v_toFunctor_1592_, lean_object* v_toPure_1593_, lean_object* v_toSeq_1594_, lean_object* v_toSeqLeft_1595_, lean_object* v_toSeqRight_1596_, lean_object* v_toBind_1597_, lean_object* v_f_1598_, lean_object* v_as_1599_, lean_object* v_stop_1600_, lean_object* v_n_1601_, lean_object* v_____do__lift_1602_){
_start:
{
lean_object* v_res_1603_; 
v_res_1603_ = l_Array_foldrM_fold___flat___redArg___lam__0(v_toFunctor_1592_, v_toPure_1593_, v_toSeq_1594_, v_toSeqLeft_1595_, v_toSeqRight_1596_, v_toBind_1597_, v_f_1598_, v_as_1599_, v_stop_1600_, v_n_1601_, v_____do__lift_1602_);
lean_dec(v_n_1601_);
return v_res_1603_;
}
}
LEAN_EXPORT lean_object* l_Array_foldrM_fold___flat___redArg(lean_object* v_toFunctor_1604_, lean_object* v_toPure_1605_, lean_object* v_toSeq_1606_, lean_object* v_toSeqLeft_1607_, lean_object* v_toSeqRight_1608_, lean_object* v_toBind_1609_, lean_object* v_f_1610_, lean_object* v_as_1611_, lean_object* v_stop_1612_, lean_object* v_i_1613_, lean_object* v_b_1614_){
_start:
{
uint8_t v___x_1615_; 
v___x_1615_ = lean_nat_dec_eq(v_i_1613_, v_stop_1612_);
if (v___x_1615_ == 0)
{
lean_object* v_zero_1616_; uint8_t v_isZero_1617_; 
v_zero_1616_ = lean_unsigned_to_nat(0u);
v_isZero_1617_ = lean_nat_dec_eq(v_i_1613_, v_zero_1616_);
if (v_isZero_1617_ == 1)
{
lean_object* v___x_1618_; 
lean_dec(v_stop_1612_);
lean_dec_ref(v_as_1611_);
lean_dec(v_f_1610_);
lean_dec(v_toBind_1609_);
lean_dec(v_toSeqRight_1608_);
lean_dec(v_toSeqLeft_1607_);
lean_dec(v_toSeq_1606_);
lean_dec_ref(v_toFunctor_1604_);
v___x_1618_ = lean_apply_2(v_toPure_1605_, lean_box(0), v_b_1614_);
return v___x_1618_;
}
else
{
lean_object* v_one_1619_; lean_object* v_n_1620_; lean_object* v___f_1621_; lean_object* v___x_1622_; lean_object* v___x_1623_; lean_object* v___x_1624_; 
v_one_1619_ = lean_unsigned_to_nat(1u);
v_n_1620_ = lean_nat_sub(v_i_1613_, v_one_1619_);
lean_inc(v_n_1620_);
lean_inc_ref(v_as_1611_);
lean_inc(v_f_1610_);
lean_inc(v_toBind_1609_);
v___f_1621_ = lean_alloc_closure((void*)(l_Array_foldrM_fold___flat___redArg___lam__0___boxed), 11, 10);
lean_closure_set(v___f_1621_, 0, v_toFunctor_1604_);
lean_closure_set(v___f_1621_, 1, v_toPure_1605_);
lean_closure_set(v___f_1621_, 2, v_toSeq_1606_);
lean_closure_set(v___f_1621_, 3, v_toSeqLeft_1607_);
lean_closure_set(v___f_1621_, 4, v_toSeqRight_1608_);
lean_closure_set(v___f_1621_, 5, v_toBind_1609_);
lean_closure_set(v___f_1621_, 6, v_f_1610_);
lean_closure_set(v___f_1621_, 7, v_as_1611_);
lean_closure_set(v___f_1621_, 8, v_stop_1612_);
lean_closure_set(v___f_1621_, 9, v_n_1620_);
v___x_1622_ = lean_array_fget(v_as_1611_, v_n_1620_);
lean_dec(v_n_1620_);
lean_dec_ref(v_as_1611_);
v___x_1623_ = lean_apply_2(v_f_1610_, v___x_1622_, v_b_1614_);
v___x_1624_ = lean_apply_4(v_toBind_1609_, lean_box(0), lean_box(0), v___x_1623_, v___f_1621_);
return v___x_1624_;
}
}
else
{
lean_object* v___x_1625_; 
lean_dec(v_stop_1612_);
lean_dec_ref(v_as_1611_);
lean_dec(v_f_1610_);
lean_dec(v_toBind_1609_);
lean_dec(v_toSeqRight_1608_);
lean_dec(v_toSeqLeft_1607_);
lean_dec(v_toSeq_1606_);
lean_dec_ref(v_toFunctor_1604_);
v___x_1625_ = lean_apply_2(v_toPure_1605_, lean_box(0), v_b_1614_);
return v___x_1625_;
}
}
}
LEAN_EXPORT lean_object* l_Array_foldrM_fold___flat___redArg___lam__0(lean_object* v_toFunctor_1626_, lean_object* v_toPure_1627_, lean_object* v_toSeq_1628_, lean_object* v_toSeqLeft_1629_, lean_object* v_toSeqRight_1630_, lean_object* v_toBind_1631_, lean_object* v_f_1632_, lean_object* v_as_1633_, lean_object* v_stop_1634_, lean_object* v_n_1635_, lean_object* v_____do__lift_1636_){
_start:
{
lean_object* v___x_1637_; 
v___x_1637_ = l_Array_foldrM_fold___flat___redArg(v_toFunctor_1626_, v_toPure_1627_, v_toSeq_1628_, v_toSeqLeft_1629_, v_toSeqRight_1630_, v_toBind_1631_, v_f_1632_, v_as_1633_, v_stop_1634_, v_n_1635_, v_____do__lift_1636_);
return v___x_1637_;
}
}
LEAN_EXPORT lean_object* l_Array_foldrM_fold___flat___redArg___boxed(lean_object* v_toFunctor_1638_, lean_object* v_toPure_1639_, lean_object* v_toSeq_1640_, lean_object* v_toSeqLeft_1641_, lean_object* v_toSeqRight_1642_, lean_object* v_toBind_1643_, lean_object* v_f_1644_, lean_object* v_as_1645_, lean_object* v_stop_1646_, lean_object* v_i_1647_, lean_object* v_b_1648_){
_start:
{
lean_object* v_res_1649_; 
v_res_1649_ = l_Array_foldrM_fold___flat___redArg(v_toFunctor_1638_, v_toPure_1639_, v_toSeq_1640_, v_toSeqLeft_1641_, v_toSeqRight_1642_, v_toBind_1643_, v_f_1644_, v_as_1645_, v_stop_1646_, v_i_1647_, v_b_1648_);
lean_dec(v_i_1647_);
return v_res_1649_;
}
}
LEAN_EXPORT lean_object* l_Array_foldrM_fold___flat(lean_object* v_00_u03b1_1650_, lean_object* v_00_u03b2_1651_, lean_object* v_m_1652_, lean_object* v_toFunctor_1653_, lean_object* v_toPure_1654_, lean_object* v_toSeq_1655_, lean_object* v_toSeqLeft_1656_, lean_object* v_toSeqRight_1657_, lean_object* v_toBind_1658_, lean_object* v_f_1659_, lean_object* v_as_1660_, lean_object* v_stop_1661_, lean_object* v_i_1662_, lean_object* v_h_1663_, lean_object* v_b_1664_){
_start:
{
lean_object* v___x_1665_; 
v___x_1665_ = l_Array_foldrM_fold___flat___redArg(v_toFunctor_1653_, v_toPure_1654_, v_toSeq_1655_, v_toSeqLeft_1656_, v_toSeqRight_1657_, v_toBind_1658_, v_f_1659_, v_as_1660_, v_stop_1661_, v_i_1662_, v_b_1664_);
return v___x_1665_;
}
}
LEAN_EXPORT lean_object* l_Array_foldrM_fold___flat___boxed(lean_object* v_00_u03b1_1666_, lean_object* v_00_u03b2_1667_, lean_object* v_m_1668_, lean_object* v_toFunctor_1669_, lean_object* v_toPure_1670_, lean_object* v_toSeq_1671_, lean_object* v_toSeqLeft_1672_, lean_object* v_toSeqRight_1673_, lean_object* v_toBind_1674_, lean_object* v_f_1675_, lean_object* v_as_1676_, lean_object* v_stop_1677_, lean_object* v_i_1678_, lean_object* v_h_1679_, lean_object* v_b_1680_){
_start:
{
lean_object* v_res_1681_; 
v_res_1681_ = l_Array_foldrM_fold___flat(v_00_u03b1_1666_, v_00_u03b2_1667_, v_m_1668_, v_toFunctor_1669_, v_toPure_1670_, v_toSeq_1671_, v_toSeqLeft_1672_, v_toSeqRight_1673_, v_toBind_1674_, v_f_1675_, v_as_1676_, v_stop_1677_, v_i_1678_, v_h_1679_, v_b_1680_);
lean_dec(v_i_1678_);
return v_res_1681_;
}
}
LEAN_EXPORT lean_object* l_Array_foldrM_fold(lean_object* v_00_u03b1_1682_, lean_object* v_00_u03b2_1683_, lean_object* v_m_1684_, lean_object* v_inst_1685_, lean_object* v_f_1686_, lean_object* v_as_1687_, lean_object* v_stop_1688_, lean_object* v_i_1689_, lean_object* v_h_1690_, lean_object* v_b_1691_){
_start:
{
lean_object* v___f_1692_; lean_object* v___f_1693_; lean_object* v___f_1694_; lean_object* v___f_1695_; lean_object* v___f_1696_; lean_object* v___f_1697_; lean_object* v___f_1698_; lean_object* v___x_1699_; 
v___f_1692_ = lean_ctor_get(v_inst_1685_, 0);
lean_inc_ref(v___f_1692_);
v___f_1693_ = lean_ctor_get(v_inst_1685_, 1);
lean_inc(v___f_1693_);
lean_dec_ref(v_inst_1685_);
v___f_1694_ = lean_ctor_get(v___f_1692_, 0);
lean_inc_ref(v___f_1694_);
v___f_1695_ = lean_ctor_get(v___f_1692_, 1);
lean_inc(v___f_1695_);
v___f_1696_ = lean_ctor_get(v___f_1692_, 2);
lean_inc(v___f_1696_);
v___f_1697_ = lean_ctor_get(v___f_1692_, 3);
lean_inc(v___f_1697_);
v___f_1698_ = lean_ctor_get(v___f_1692_, 4);
lean_inc(v___f_1698_);
lean_dec_ref(v___f_1692_);
v___x_1699_ = l_Array_foldrM_fold___flat___redArg(v___f_1694_, v___f_1695_, v___f_1696_, v___f_1697_, v___f_1698_, v___f_1693_, v_f_1686_, v_as_1687_, v_stop_1688_, v_i_1689_, v_b_1691_);
return v___x_1699_;
}
}
LEAN_EXPORT lean_object* l_Array_foldrM_fold___boxed(lean_object* v_00_u03b1_1700_, lean_object* v_00_u03b2_1701_, lean_object* v_m_1702_, lean_object* v_inst_1703_, lean_object* v_f_1704_, lean_object* v_as_1705_, lean_object* v_stop_1706_, lean_object* v_i_1707_, lean_object* v_h_1708_, lean_object* v_b_1709_){
_start:
{
lean_object* v_res_1710_; 
v_res_1710_ = l_Array_foldrM_fold(v_00_u03b1_1700_, v_00_u03b2_1701_, v_m_1702_, v_inst_1703_, v_f_1704_, v_as_1705_, v_stop_1706_, v_i_1707_, v_h_1708_, v_b_1709_);
lean_dec(v_i_1707_);
return v_res_1710_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___flat___redArg___lam__0___boxed(lean_object* v_i_1711_, lean_object* v_bs_x27_1712_, lean_object* v_toFunctor_1713_, lean_object* v_toPure_1714_, lean_object* v_toSeq_1715_, lean_object* v_toSeqLeft_1716_, lean_object* v_toSeqRight_1717_, lean_object* v_toBind_1718_, lean_object* v_f_1719_, lean_object* v_sz_1720_, lean_object* v_vNew_1721_){
_start:
{
size_t v_i_boxed_1722_; size_t v_sz_boxed_1723_; lean_object* v_res_1724_; 
v_i_boxed_1722_ = lean_unbox_usize(v_i_1711_);
lean_dec(v_i_1711_);
v_sz_boxed_1723_ = lean_unbox_usize(v_sz_1720_);
lean_dec(v_sz_1720_);
v_res_1724_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___flat___redArg___lam__0(v_i_boxed_1722_, v_bs_x27_1712_, v_toFunctor_1713_, v_toPure_1714_, v_toSeq_1715_, v_toSeqLeft_1716_, v_toSeqRight_1717_, v_toBind_1718_, v_f_1719_, v_sz_boxed_1723_, v_vNew_1721_);
return v_res_1724_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___flat___redArg(lean_object* v_toFunctor_1725_, lean_object* v_toPure_1726_, lean_object* v_toSeq_1727_, lean_object* v_toSeqLeft_1728_, lean_object* v_toSeqRight_1729_, lean_object* v_toBind_1730_, lean_object* v_f_1731_, size_t v_sz_1732_, size_t v_i_1733_, lean_object* v_bs_1734_){
_start:
{
uint8_t v___x_1735_; 
v___x_1735_ = lean_usize_dec_lt(v_i_1733_, v_sz_1732_);
if (v___x_1735_ == 0)
{
lean_object* v___x_1736_; 
lean_dec(v_f_1731_);
lean_dec(v_toBind_1730_);
lean_dec(v_toSeqRight_1729_);
lean_dec(v_toSeqLeft_1728_);
lean_dec(v_toSeq_1727_);
lean_dec_ref(v_toFunctor_1725_);
v___x_1736_ = lean_apply_2(v_toPure_1726_, lean_box(0), v_bs_1734_);
return v___x_1736_;
}
else
{
lean_object* v_v_1737_; lean_object* v___x_1738_; lean_object* v_bs_x27_1739_; lean_object* v___x_1740_; lean_object* v___x_1741_; lean_object* v___f_1742_; lean_object* v___x_1743_; lean_object* v___x_1744_; 
v_v_1737_ = lean_array_uget(v_bs_1734_, v_i_1733_);
v___x_1738_ = lean_unsigned_to_nat(0u);
v_bs_x27_1739_ = lean_array_uset(v_bs_1734_, v_i_1733_, v___x_1738_);
v___x_1740_ = lean_box_usize(v_i_1733_);
v___x_1741_ = lean_box_usize(v_sz_1732_);
lean_inc(v_f_1731_);
lean_inc(v_toBind_1730_);
v___f_1742_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___flat___redArg___lam__0___boxed), 11, 10);
lean_closure_set(v___f_1742_, 0, v___x_1740_);
lean_closure_set(v___f_1742_, 1, v_bs_x27_1739_);
lean_closure_set(v___f_1742_, 2, v_toFunctor_1725_);
lean_closure_set(v___f_1742_, 3, v_toPure_1726_);
lean_closure_set(v___f_1742_, 4, v_toSeq_1727_);
lean_closure_set(v___f_1742_, 5, v_toSeqLeft_1728_);
lean_closure_set(v___f_1742_, 6, v_toSeqRight_1729_);
lean_closure_set(v___f_1742_, 7, v_toBind_1730_);
lean_closure_set(v___f_1742_, 8, v_f_1731_);
lean_closure_set(v___f_1742_, 9, v___x_1741_);
v___x_1743_ = lean_apply_1(v_f_1731_, v_v_1737_);
v___x_1744_ = lean_apply_4(v_toBind_1730_, lean_box(0), lean_box(0), v___x_1743_, v___f_1742_);
return v___x_1744_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___flat___redArg___lam__0(size_t v_i_1745_, lean_object* v_bs_x27_1746_, lean_object* v_toFunctor_1747_, lean_object* v_toPure_1748_, lean_object* v_toSeq_1749_, lean_object* v_toSeqLeft_1750_, lean_object* v_toSeqRight_1751_, lean_object* v_toBind_1752_, lean_object* v_f_1753_, size_t v_sz_1754_, lean_object* v_vNew_1755_){
_start:
{
size_t v___x_1756_; size_t v___x_1757_; lean_object* v___x_1758_; lean_object* v___x_1759_; 
v___x_1756_ = ((size_t)1ULL);
v___x_1757_ = lean_usize_add(v_i_1745_, v___x_1756_);
v___x_1758_ = lean_array_uset(v_bs_x27_1746_, v_i_1745_, v_vNew_1755_);
v___x_1759_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___flat___redArg(v_toFunctor_1747_, v_toPure_1748_, v_toSeq_1749_, v_toSeqLeft_1750_, v_toSeqRight_1751_, v_toBind_1752_, v_f_1753_, v_sz_1754_, v___x_1757_, v___x_1758_);
return v___x_1759_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___flat___redArg___boxed(lean_object* v_toFunctor_1760_, lean_object* v_toPure_1761_, lean_object* v_toSeq_1762_, lean_object* v_toSeqLeft_1763_, lean_object* v_toSeqRight_1764_, lean_object* v_toBind_1765_, lean_object* v_f_1766_, lean_object* v_sz_1767_, lean_object* v_i_1768_, lean_object* v_bs_1769_){
_start:
{
size_t v_sz_boxed_1770_; size_t v_i_boxed_1771_; lean_object* v_res_1772_; 
v_sz_boxed_1770_ = lean_unbox_usize(v_sz_1767_);
lean_dec(v_sz_1767_);
v_i_boxed_1771_ = lean_unbox_usize(v_i_1768_);
lean_dec(v_i_1768_);
v_res_1772_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___flat___redArg(v_toFunctor_1760_, v_toPure_1761_, v_toSeq_1762_, v_toSeqLeft_1763_, v_toSeqRight_1764_, v_toBind_1765_, v_f_1766_, v_sz_boxed_1770_, v_i_boxed_1771_, v_bs_1769_);
return v_res_1772_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___flat(lean_object* v_00_u03b1_1773_, lean_object* v_00_u03b2_1774_, lean_object* v_m_1775_, lean_object* v_toFunctor_1776_, lean_object* v_toPure_1777_, lean_object* v_toSeq_1778_, lean_object* v_toSeqLeft_1779_, lean_object* v_toSeqRight_1780_, lean_object* v_toBind_1781_, lean_object* v_f_1782_, size_t v_sz_1783_, size_t v_i_1784_, lean_object* v_bs_1785_){
_start:
{
lean_object* v___x_1786_; 
v___x_1786_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___flat___redArg(v_toFunctor_1776_, v_toPure_1777_, v_toSeq_1778_, v_toSeqLeft_1779_, v_toSeqRight_1780_, v_toBind_1781_, v_f_1782_, v_sz_1783_, v_i_1784_, v_bs_1785_);
return v___x_1786_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___flat___boxed(lean_object* v_00_u03b1_1787_, lean_object* v_00_u03b2_1788_, lean_object* v_m_1789_, lean_object* v_toFunctor_1790_, lean_object* v_toPure_1791_, lean_object* v_toSeq_1792_, lean_object* v_toSeqLeft_1793_, lean_object* v_toSeqRight_1794_, lean_object* v_toBind_1795_, lean_object* v_f_1796_, lean_object* v_sz_1797_, lean_object* v_i_1798_, lean_object* v_bs_1799_){
_start:
{
size_t v_sz_boxed_1800_; size_t v_i_boxed_1801_; lean_object* v_res_1802_; 
v_sz_boxed_1800_ = lean_unbox_usize(v_sz_1797_);
lean_dec(v_sz_1797_);
v_i_boxed_1801_ = lean_unbox_usize(v_i_1798_);
lean_dec(v_i_1798_);
v_res_1802_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___flat(v_00_u03b1_1787_, v_00_u03b2_1788_, v_m_1789_, v_toFunctor_1790_, v_toPure_1791_, v_toSeq_1792_, v_toSeqLeft_1793_, v_toSeqRight_1794_, v_toBind_1795_, v_f_1796_, v_sz_boxed_1800_, v_i_boxed_1801_, v_bs_1799_);
return v_res_1802_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_object* v_00_u03b1_1803_, lean_object* v_00_u03b2_1804_, lean_object* v_m_1805_, lean_object* v_inst_1806_, lean_object* v_f_1807_, size_t v_sz_1808_, size_t v_i_1809_, lean_object* v_bs_1810_){
_start:
{
lean_object* v___f_1811_; lean_object* v___f_1812_; lean_object* v___f_1813_; lean_object* v___f_1814_; lean_object* v___f_1815_; lean_object* v___f_1816_; lean_object* v___f_1817_; lean_object* v___x_1818_; 
v___f_1811_ = lean_ctor_get(v_inst_1806_, 0);
lean_inc_ref(v___f_1811_);
v___f_1812_ = lean_ctor_get(v_inst_1806_, 1);
lean_inc(v___f_1812_);
lean_dec_ref(v_inst_1806_);
v___f_1813_ = lean_ctor_get(v___f_1811_, 0);
lean_inc_ref(v___f_1813_);
v___f_1814_ = lean_ctor_get(v___f_1811_, 1);
lean_inc(v___f_1814_);
v___f_1815_ = lean_ctor_get(v___f_1811_, 2);
lean_inc(v___f_1815_);
v___f_1816_ = lean_ctor_get(v___f_1811_, 3);
lean_inc(v___f_1816_);
v___f_1817_ = lean_ctor_get(v___f_1811_, 4);
lean_inc(v___f_1817_);
lean_dec_ref(v___f_1811_);
v___x_1818_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___flat___redArg(v___f_1813_, v___f_1814_, v___f_1815_, v___f_1816_, v___f_1817_, v___f_1812_, v_f_1807_, v_sz_1808_, v_i_1809_, v_bs_1810_);
return v___x_1818_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___boxed(lean_object* v_00_u03b1_1819_, lean_object* v_00_u03b2_1820_, lean_object* v_m_1821_, lean_object* v_inst_1822_, lean_object* v_f_1823_, lean_object* v_sz_1824_, lean_object* v_i_1825_, lean_object* v_bs_1826_){
_start:
{
size_t v_sz_boxed_1827_; size_t v_i_boxed_1828_; lean_object* v_res_1829_; 
v_sz_boxed_1827_ = lean_unbox_usize(v_sz_1824_);
lean_dec(v_sz_1824_);
v_i_boxed_1828_ = lean_unbox_usize(v_i_1825_);
lean_dec(v_i_1825_);
v_res_1829_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(v_00_u03b1_1819_, v_00_u03b2_1820_, v_m_1821_, v_inst_1822_, v_f_1823_, v_sz_boxed_1827_, v_i_boxed_1828_, v_bs_1826_);
return v_res_1829_;
}
}
LEAN_EXPORT lean_object* l_Array_mapMUnsafe___redArg(lean_object* v_inst_1830_, lean_object* v_f_1831_, lean_object* v_as_1832_){
_start:
{
lean_object* v___f_1833_; lean_object* v___f_1834_; lean_object* v___f_1835_; lean_object* v___f_1836_; lean_object* v___f_1837_; lean_object* v___f_1838_; lean_object* v___f_1839_; size_t v_sz_1840_; size_t v___x_1841_; lean_object* v___x_1842_; 
v___f_1833_ = lean_ctor_get(v_inst_1830_, 0);
lean_inc_ref(v___f_1833_);
v___f_1834_ = lean_ctor_get(v_inst_1830_, 1);
lean_inc(v___f_1834_);
lean_dec_ref(v_inst_1830_);
v___f_1835_ = lean_ctor_get(v___f_1833_, 0);
lean_inc_ref(v___f_1835_);
v___f_1836_ = lean_ctor_get(v___f_1833_, 1);
lean_inc(v___f_1836_);
v___f_1837_ = lean_ctor_get(v___f_1833_, 2);
lean_inc(v___f_1837_);
v___f_1838_ = lean_ctor_get(v___f_1833_, 3);
lean_inc(v___f_1838_);
v___f_1839_ = lean_ctor_get(v___f_1833_, 4);
lean_inc(v___f_1839_);
lean_dec_ref(v___f_1833_);
v_sz_1840_ = lean_array_size(v_as_1832_);
v___x_1841_ = ((size_t)0ULL);
v___x_1842_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___flat___redArg(v___f_1835_, v___f_1836_, v___f_1837_, v___f_1838_, v___f_1839_, v___f_1834_, v_f_1831_, v_sz_1840_, v___x_1841_, v_as_1832_);
return v___x_1842_;
}
}
LEAN_EXPORT lean_object* l_Array_mapMUnsafe(lean_object* v_00_u03b1_1843_, lean_object* v_00_u03b2_1844_, lean_object* v_m_1845_, lean_object* v_inst_1846_, lean_object* v_f_1847_, lean_object* v_as_1848_){
_start:
{
lean_object* v___f_1849_; lean_object* v___f_1850_; lean_object* v___f_1851_; lean_object* v___f_1852_; lean_object* v___f_1853_; lean_object* v___f_1854_; lean_object* v___f_1855_; size_t v_sz_1856_; size_t v___x_1857_; lean_object* v___x_1858_; 
v___f_1849_ = lean_ctor_get(v_inst_1846_, 0);
lean_inc_ref(v___f_1849_);
v___f_1850_ = lean_ctor_get(v_inst_1846_, 1);
lean_inc(v___f_1850_);
lean_dec_ref(v_inst_1846_);
v___f_1851_ = lean_ctor_get(v___f_1849_, 0);
lean_inc_ref(v___f_1851_);
v___f_1852_ = lean_ctor_get(v___f_1849_, 1);
lean_inc(v___f_1852_);
v___f_1853_ = lean_ctor_get(v___f_1849_, 2);
lean_inc(v___f_1853_);
v___f_1854_ = lean_ctor_get(v___f_1849_, 3);
lean_inc(v___f_1854_);
v___f_1855_ = lean_ctor_get(v___f_1849_, 4);
lean_inc(v___f_1855_);
lean_dec_ref(v___f_1849_);
v_sz_1856_ = lean_array_size(v_as_1848_);
v___x_1857_ = ((size_t)0ULL);
v___x_1858_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___flat___redArg(v___f_1851_, v___f_1852_, v___f_1853_, v___f_1854_, v___f_1855_, v___f_1850_, v_f_1847_, v_sz_1856_, v___x_1857_, v_as_1848_);
return v___x_1858_;
}
}
LEAN_EXPORT lean_object* l_Array_mapM_map___flat___redArg___lam__0___boxed(lean_object* v_i_1859_, lean_object* v_bs_1860_, lean_object* v_toFunctor_1861_, lean_object* v_toPure_1862_, lean_object* v_toSeq_1863_, lean_object* v_toSeqLeft_1864_, lean_object* v_toSeqRight_1865_, lean_object* v_toBind_1866_, lean_object* v_f_1867_, lean_object* v_as_1868_, lean_object* v_____do__lift_1869_){
_start:
{
lean_object* v_res_1870_; 
v_res_1870_ = l_Array_mapM_map___flat___redArg___lam__0(v_i_1859_, v_bs_1860_, v_toFunctor_1861_, v_toPure_1862_, v_toSeq_1863_, v_toSeqLeft_1864_, v_toSeqRight_1865_, v_toBind_1866_, v_f_1867_, v_as_1868_, v_____do__lift_1869_);
lean_dec(v_i_1859_);
return v_res_1870_;
}
}
LEAN_EXPORT lean_object* l_Array_mapM_map___flat___redArg(lean_object* v_toFunctor_1871_, lean_object* v_toPure_1872_, lean_object* v_toSeq_1873_, lean_object* v_toSeqLeft_1874_, lean_object* v_toSeqRight_1875_, lean_object* v_toBind_1876_, lean_object* v_f_1877_, lean_object* v_as_1878_, lean_object* v_i_1879_, lean_object* v_bs_1880_){
_start:
{
lean_object* v___x_1881_; uint8_t v___x_1882_; 
v___x_1881_ = lean_array_get_size(v_as_1878_);
v___x_1882_ = lean_nat_dec_lt(v_i_1879_, v___x_1881_);
if (v___x_1882_ == 0)
{
lean_object* v___x_1883_; 
lean_dec(v_i_1879_);
lean_dec_ref(v_as_1878_);
lean_dec(v_f_1877_);
lean_dec(v_toBind_1876_);
lean_dec(v_toSeqRight_1875_);
lean_dec(v_toSeqLeft_1874_);
lean_dec(v_toSeq_1873_);
lean_dec_ref(v_toFunctor_1871_);
v___x_1883_ = lean_apply_2(v_toPure_1872_, lean_box(0), v_bs_1880_);
return v___x_1883_;
}
else
{
lean_object* v___f_1884_; lean_object* v___x_1885_; lean_object* v___x_1886_; lean_object* v___x_1887_; 
lean_inc_ref(v_as_1878_);
lean_inc(v_f_1877_);
lean_inc(v_toBind_1876_);
lean_inc(v_i_1879_);
v___f_1884_ = lean_alloc_closure((void*)(l_Array_mapM_map___flat___redArg___lam__0___boxed), 11, 10);
lean_closure_set(v___f_1884_, 0, v_i_1879_);
lean_closure_set(v___f_1884_, 1, v_bs_1880_);
lean_closure_set(v___f_1884_, 2, v_toFunctor_1871_);
lean_closure_set(v___f_1884_, 3, v_toPure_1872_);
lean_closure_set(v___f_1884_, 4, v_toSeq_1873_);
lean_closure_set(v___f_1884_, 5, v_toSeqLeft_1874_);
lean_closure_set(v___f_1884_, 6, v_toSeqRight_1875_);
lean_closure_set(v___f_1884_, 7, v_toBind_1876_);
lean_closure_set(v___f_1884_, 8, v_f_1877_);
lean_closure_set(v___f_1884_, 9, v_as_1878_);
v___x_1885_ = lean_array_fget(v_as_1878_, v_i_1879_);
lean_dec(v_i_1879_);
lean_dec_ref(v_as_1878_);
v___x_1886_ = lean_apply_1(v_f_1877_, v___x_1885_);
v___x_1887_ = lean_apply_4(v_toBind_1876_, lean_box(0), lean_box(0), v___x_1886_, v___f_1884_);
return v___x_1887_;
}
}
}
LEAN_EXPORT lean_object* l_Array_mapM_map___flat___redArg___lam__0(lean_object* v_i_1888_, lean_object* v_bs_1889_, lean_object* v_toFunctor_1890_, lean_object* v_toPure_1891_, lean_object* v_toSeq_1892_, lean_object* v_toSeqLeft_1893_, lean_object* v_toSeqRight_1894_, lean_object* v_toBind_1895_, lean_object* v_f_1896_, lean_object* v_as_1897_, lean_object* v_____do__lift_1898_){
_start:
{
lean_object* v___x_1899_; lean_object* v___x_1900_; lean_object* v___x_1901_; lean_object* v___x_1902_; 
v___x_1899_ = lean_unsigned_to_nat(1u);
v___x_1900_ = lean_nat_add(v_i_1888_, v___x_1899_);
v___x_1901_ = lean_array_push(v_bs_1889_, v_____do__lift_1898_);
v___x_1902_ = l_Array_mapM_map___flat___redArg(v_toFunctor_1890_, v_toPure_1891_, v_toSeq_1892_, v_toSeqLeft_1893_, v_toSeqRight_1894_, v_toBind_1895_, v_f_1896_, v_as_1897_, v___x_1900_, v___x_1901_);
return v___x_1902_;
}
}
LEAN_EXPORT lean_object* l_Array_mapM_map___flat(lean_object* v_00_u03b1_1903_, lean_object* v_00_u03b2_1904_, lean_object* v_m_1905_, lean_object* v_toFunctor_1906_, lean_object* v_toPure_1907_, lean_object* v_toSeq_1908_, lean_object* v_toSeqLeft_1909_, lean_object* v_toSeqRight_1910_, lean_object* v_toBind_1911_, lean_object* v_f_1912_, lean_object* v_as_1913_, lean_object* v_i_1914_, lean_object* v_bs_1915_){
_start:
{
lean_object* v___x_1916_; 
v___x_1916_ = l_Array_mapM_map___flat___redArg(v_toFunctor_1906_, v_toPure_1907_, v_toSeq_1908_, v_toSeqLeft_1909_, v_toSeqRight_1910_, v_toBind_1911_, v_f_1912_, v_as_1913_, v_i_1914_, v_bs_1915_);
return v___x_1916_;
}
}
LEAN_EXPORT lean_object* l_Array_mapM_map(lean_object* v_00_u03b1_1917_, lean_object* v_00_u03b2_1918_, lean_object* v_m_1919_, lean_object* v_inst_1920_, lean_object* v_f_1921_, lean_object* v_as_1922_, lean_object* v_i_1923_, lean_object* v_bs_1924_){
_start:
{
lean_object* v___f_1925_; lean_object* v___f_1926_; lean_object* v___f_1927_; lean_object* v___f_1928_; lean_object* v___f_1929_; lean_object* v___f_1930_; lean_object* v___f_1931_; lean_object* v___x_1932_; 
v___f_1925_ = lean_ctor_get(v_inst_1920_, 0);
lean_inc_ref(v___f_1925_);
v___f_1926_ = lean_ctor_get(v_inst_1920_, 1);
lean_inc(v___f_1926_);
lean_dec_ref(v_inst_1920_);
v___f_1927_ = lean_ctor_get(v___f_1925_, 0);
lean_inc_ref(v___f_1927_);
v___f_1928_ = lean_ctor_get(v___f_1925_, 1);
lean_inc(v___f_1928_);
v___f_1929_ = lean_ctor_get(v___f_1925_, 2);
lean_inc(v___f_1929_);
v___f_1930_ = lean_ctor_get(v___f_1925_, 3);
lean_inc(v___f_1930_);
v___f_1931_ = lean_ctor_get(v___f_1925_, 4);
lean_inc(v___f_1931_);
lean_dec_ref(v___f_1925_);
v___x_1932_ = l_Array_mapM_map___flat___redArg(v___f_1927_, v___f_1928_, v___f_1929_, v___f_1930_, v___f_1931_, v___f_1926_, v_f_1921_, v_as_1922_, v_i_1923_, v_bs_1924_);
return v___x_1932_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___flat___redArg___lam__0___boxed(lean_object* v_i_1933_, lean_object* v_bs_x27_1934_, lean_object* v_toFunctor_1935_, lean_object* v_toPure_1936_, lean_object* v_toSeq_1937_, lean_object* v_toSeqLeft_1938_, lean_object* v_toSeqRight_1939_, lean_object* v_toBind_1940_, lean_object* v_as_1941_, lean_object* v_f_1942_, lean_object* v_sz_1943_, lean_object* v_vNew_1944_){
_start:
{
size_t v_i_boxed_1945_; size_t v_sz_boxed_1946_; lean_object* v_res_1947_; 
v_i_boxed_1945_ = lean_unbox_usize(v_i_1933_);
lean_dec(v_i_1933_);
v_sz_boxed_1946_ = lean_unbox_usize(v_sz_1943_);
lean_dec(v_sz_1943_);
v_res_1947_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___flat___redArg___lam__0(v_i_boxed_1945_, v_bs_x27_1934_, v_toFunctor_1935_, v_toPure_1936_, v_toSeq_1937_, v_toSeqLeft_1938_, v_toSeqRight_1939_, v_toBind_1940_, v_as_1941_, v_f_1942_, v_sz_boxed_1946_, v_vNew_1944_);
return v_res_1947_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___flat___redArg(lean_object* v_toFunctor_1948_, lean_object* v_toPure_1949_, lean_object* v_toSeq_1950_, lean_object* v_toSeqLeft_1951_, lean_object* v_toSeqRight_1952_, lean_object* v_toBind_1953_, lean_object* v_as_1954_, lean_object* v_f_1955_, size_t v_sz_1956_, size_t v_i_1957_, lean_object* v_bs_1958_){
_start:
{
uint8_t v___x_1959_; 
v___x_1959_ = lean_usize_dec_lt(v_i_1957_, v_sz_1956_);
if (v___x_1959_ == 0)
{
lean_object* v___x_1960_; 
lean_dec(v_f_1955_);
lean_dec_ref(v_as_1954_);
lean_dec(v_toBind_1953_);
lean_dec(v_toSeqRight_1952_);
lean_dec(v_toSeqLeft_1951_);
lean_dec(v_toSeq_1950_);
lean_dec_ref(v_toFunctor_1948_);
v___x_1960_ = lean_apply_2(v_toPure_1949_, lean_box(0), v_bs_1958_);
return v___x_1960_;
}
else
{
lean_object* v_v_1961_; lean_object* v___x_1962_; lean_object* v_bs_x27_1963_; lean_object* v___x_1964_; lean_object* v___x_1965_; lean_object* v___f_1966_; lean_object* v___x_1967_; lean_object* v___x_1968_; lean_object* v___x_1969_; 
v_v_1961_ = lean_array_uget(v_bs_1958_, v_i_1957_);
v___x_1962_ = lean_unsigned_to_nat(0u);
v_bs_x27_1963_ = lean_array_uset(v_bs_1958_, v_i_1957_, v___x_1962_);
v___x_1964_ = lean_box_usize(v_i_1957_);
v___x_1965_ = lean_box_usize(v_sz_1956_);
lean_inc(v_f_1955_);
lean_inc(v_toBind_1953_);
v___f_1966_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___flat___redArg___lam__0___boxed), 12, 11);
lean_closure_set(v___f_1966_, 0, v___x_1964_);
lean_closure_set(v___f_1966_, 1, v_bs_x27_1963_);
lean_closure_set(v___f_1966_, 2, v_toFunctor_1948_);
lean_closure_set(v___f_1966_, 3, v_toPure_1949_);
lean_closure_set(v___f_1966_, 4, v_toSeq_1950_);
lean_closure_set(v___f_1966_, 5, v_toSeqLeft_1951_);
lean_closure_set(v___f_1966_, 6, v_toSeqRight_1952_);
lean_closure_set(v___f_1966_, 7, v_toBind_1953_);
lean_closure_set(v___f_1966_, 8, v_as_1954_);
lean_closure_set(v___f_1966_, 9, v_f_1955_);
lean_closure_set(v___f_1966_, 10, v___x_1965_);
v___x_1967_ = lean_usize_to_nat(v_i_1957_);
v___x_1968_ = lean_apply_3(v_f_1955_, v___x_1967_, v_v_1961_, lean_box(0));
v___x_1969_ = lean_apply_4(v_toBind_1953_, lean_box(0), lean_box(0), v___x_1968_, v___f_1966_);
return v___x_1969_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___flat___redArg___lam__0(size_t v_i_1970_, lean_object* v_bs_x27_1971_, lean_object* v_toFunctor_1972_, lean_object* v_toPure_1973_, lean_object* v_toSeq_1974_, lean_object* v_toSeqLeft_1975_, lean_object* v_toSeqRight_1976_, lean_object* v_toBind_1977_, lean_object* v_as_1978_, lean_object* v_f_1979_, size_t v_sz_1980_, lean_object* v_vNew_1981_){
_start:
{
size_t v___x_1982_; size_t v___x_1983_; lean_object* v___x_1984_; lean_object* v___x_1985_; 
v___x_1982_ = ((size_t)1ULL);
v___x_1983_ = lean_usize_add(v_i_1970_, v___x_1982_);
v___x_1984_ = lean_array_uset(v_bs_x27_1971_, v_i_1970_, v_vNew_1981_);
v___x_1985_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___flat___redArg(v_toFunctor_1972_, v_toPure_1973_, v_toSeq_1974_, v_toSeqLeft_1975_, v_toSeqRight_1976_, v_toBind_1977_, v_as_1978_, v_f_1979_, v_sz_1980_, v___x_1983_, v___x_1984_);
return v___x_1985_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___flat___redArg___boxed(lean_object* v_toFunctor_1986_, lean_object* v_toPure_1987_, lean_object* v_toSeq_1988_, lean_object* v_toSeqLeft_1989_, lean_object* v_toSeqRight_1990_, lean_object* v_toBind_1991_, lean_object* v_as_1992_, lean_object* v_f_1993_, lean_object* v_sz_1994_, lean_object* v_i_1995_, lean_object* v_bs_1996_){
_start:
{
size_t v_sz_boxed_1997_; size_t v_i_boxed_1998_; lean_object* v_res_1999_; 
v_sz_boxed_1997_ = lean_unbox_usize(v_sz_1994_);
lean_dec(v_sz_1994_);
v_i_boxed_1998_ = lean_unbox_usize(v_i_1995_);
lean_dec(v_i_1995_);
v_res_1999_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___flat___redArg(v_toFunctor_1986_, v_toPure_1987_, v_toSeq_1988_, v_toSeqLeft_1989_, v_toSeqRight_1990_, v_toBind_1991_, v_as_1992_, v_f_1993_, v_sz_boxed_1997_, v_i_boxed_1998_, v_bs_1996_);
return v_res_1999_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___flat(lean_object* v_00_u03b1_2000_, lean_object* v_00_u03b2_2001_, lean_object* v_m_2002_, lean_object* v_toFunctor_2003_, lean_object* v_toPure_2004_, lean_object* v_toSeq_2005_, lean_object* v_toSeqLeft_2006_, lean_object* v_toSeqRight_2007_, lean_object* v_toBind_2008_, lean_object* v_as_2009_, lean_object* v_f_2010_, size_t v_sz_2011_, size_t v_i_2012_, lean_object* v_bs_2013_){
_start:
{
lean_object* v___x_2014_; 
v___x_2014_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___flat___redArg(v_toFunctor_2003_, v_toPure_2004_, v_toSeq_2005_, v_toSeqLeft_2006_, v_toSeqRight_2007_, v_toBind_2008_, v_as_2009_, v_f_2010_, v_sz_2011_, v_i_2012_, v_bs_2013_);
return v___x_2014_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___flat___boxed(lean_object* v_00_u03b1_2015_, lean_object* v_00_u03b2_2016_, lean_object* v_m_2017_, lean_object* v_toFunctor_2018_, lean_object* v_toPure_2019_, lean_object* v_toSeq_2020_, lean_object* v_toSeqLeft_2021_, lean_object* v_toSeqRight_2022_, lean_object* v_toBind_2023_, lean_object* v_as_2024_, lean_object* v_f_2025_, lean_object* v_sz_2026_, lean_object* v_i_2027_, lean_object* v_bs_2028_){
_start:
{
size_t v_sz_boxed_2029_; size_t v_i_boxed_2030_; lean_object* v_res_2031_; 
v_sz_boxed_2029_ = lean_unbox_usize(v_sz_2026_);
lean_dec(v_sz_2026_);
v_i_boxed_2030_ = lean_unbox_usize(v_i_2027_);
lean_dec(v_i_2027_);
v_res_2031_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___flat(v_00_u03b1_2015_, v_00_u03b2_2016_, v_m_2017_, v_toFunctor_2018_, v_toPure_2019_, v_toSeq_2020_, v_toSeqLeft_2021_, v_toSeqRight_2022_, v_toBind_2023_, v_as_2024_, v_f_2025_, v_sz_boxed_2029_, v_i_boxed_2030_, v_bs_2028_);
return v_res_2031_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map(lean_object* v_00_u03b1_2032_, lean_object* v_00_u03b2_2033_, lean_object* v_m_2034_, lean_object* v_inst_2035_, lean_object* v_as_2036_, lean_object* v_f_2037_, size_t v_sz_2038_, size_t v_i_2039_, lean_object* v_bs_2040_){
_start:
{
lean_object* v___f_2041_; lean_object* v___f_2042_; lean_object* v___f_2043_; lean_object* v___f_2044_; lean_object* v___f_2045_; lean_object* v___f_2046_; lean_object* v___f_2047_; lean_object* v___x_2048_; 
v___f_2041_ = lean_ctor_get(v_inst_2035_, 0);
lean_inc_ref(v___f_2041_);
v___f_2042_ = lean_ctor_get(v_inst_2035_, 1);
lean_inc(v___f_2042_);
lean_dec_ref(v_inst_2035_);
v___f_2043_ = lean_ctor_get(v___f_2041_, 0);
lean_inc_ref(v___f_2043_);
v___f_2044_ = lean_ctor_get(v___f_2041_, 1);
lean_inc(v___f_2044_);
v___f_2045_ = lean_ctor_get(v___f_2041_, 2);
lean_inc(v___f_2045_);
v___f_2046_ = lean_ctor_get(v___f_2041_, 3);
lean_inc(v___f_2046_);
v___f_2047_ = lean_ctor_get(v___f_2041_, 4);
lean_inc(v___f_2047_);
lean_dec_ref(v___f_2041_);
v___x_2048_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___flat___redArg(v___f_2043_, v___f_2044_, v___f_2045_, v___f_2046_, v___f_2047_, v___f_2042_, v_as_2036_, v_f_2037_, v_sz_2038_, v_i_2039_, v_bs_2040_);
return v___x_2048_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___boxed(lean_object* v_00_u03b1_2049_, lean_object* v_00_u03b2_2050_, lean_object* v_m_2051_, lean_object* v_inst_2052_, lean_object* v_as_2053_, lean_object* v_f_2054_, lean_object* v_sz_2055_, lean_object* v_i_2056_, lean_object* v_bs_2057_){
_start:
{
size_t v_sz_boxed_2058_; size_t v_i_boxed_2059_; lean_object* v_res_2060_; 
v_sz_boxed_2058_ = lean_unbox_usize(v_sz_2055_);
lean_dec(v_sz_2055_);
v_i_boxed_2059_ = lean_unbox_usize(v_i_2056_);
lean_dec(v_i_2056_);
v_res_2060_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map(v_00_u03b1_2049_, v_00_u03b2_2050_, v_m_2051_, v_inst_2052_, v_as_2053_, v_f_2054_, v_sz_boxed_2058_, v_i_boxed_2059_, v_bs_2057_);
return v_res_2060_;
}
}
LEAN_EXPORT lean_object* l_Array_mapFinIdxMUnsafe___redArg(lean_object* v_inst_2061_, lean_object* v_as_2062_, lean_object* v_f_2063_){
_start:
{
lean_object* v___f_2064_; lean_object* v___f_2065_; lean_object* v___f_2066_; lean_object* v___f_2067_; lean_object* v___f_2068_; lean_object* v___f_2069_; lean_object* v___f_2070_; size_t v_sz_2071_; size_t v___x_2072_; lean_object* v___x_2073_; 
v___f_2064_ = lean_ctor_get(v_inst_2061_, 0);
lean_inc_ref(v___f_2064_);
v___f_2065_ = lean_ctor_get(v_inst_2061_, 1);
lean_inc(v___f_2065_);
lean_dec_ref(v_inst_2061_);
v___f_2066_ = lean_ctor_get(v___f_2064_, 0);
lean_inc_ref(v___f_2066_);
v___f_2067_ = lean_ctor_get(v___f_2064_, 1);
lean_inc(v___f_2067_);
v___f_2068_ = lean_ctor_get(v___f_2064_, 2);
lean_inc(v___f_2068_);
v___f_2069_ = lean_ctor_get(v___f_2064_, 3);
lean_inc(v___f_2069_);
v___f_2070_ = lean_ctor_get(v___f_2064_, 4);
lean_inc(v___f_2070_);
lean_dec_ref(v___f_2064_);
v_sz_2071_ = lean_array_size(v_as_2062_);
v___x_2072_ = ((size_t)0ULL);
lean_inc_ref(v_as_2062_);
v___x_2073_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___flat___redArg(v___f_2066_, v___f_2067_, v___f_2068_, v___f_2069_, v___f_2070_, v___f_2065_, v_as_2062_, v_f_2063_, v_sz_2071_, v___x_2072_, v_as_2062_);
return v___x_2073_;
}
}
LEAN_EXPORT lean_object* l_Array_mapFinIdxMUnsafe(lean_object* v_00_u03b1_2074_, lean_object* v_00_u03b2_2075_, lean_object* v_m_2076_, lean_object* v_inst_2077_, lean_object* v_as_2078_, lean_object* v_f_2079_){
_start:
{
lean_object* v___f_2080_; lean_object* v___f_2081_; lean_object* v___f_2082_; lean_object* v___f_2083_; lean_object* v___f_2084_; lean_object* v___f_2085_; lean_object* v___f_2086_; size_t v_sz_2087_; size_t v___x_2088_; lean_object* v___x_2089_; 
v___f_2080_ = lean_ctor_get(v_inst_2077_, 0);
lean_inc_ref(v___f_2080_);
v___f_2081_ = lean_ctor_get(v_inst_2077_, 1);
lean_inc(v___f_2081_);
lean_dec_ref(v_inst_2077_);
v___f_2082_ = lean_ctor_get(v___f_2080_, 0);
lean_inc_ref(v___f_2082_);
v___f_2083_ = lean_ctor_get(v___f_2080_, 1);
lean_inc(v___f_2083_);
v___f_2084_ = lean_ctor_get(v___f_2080_, 2);
lean_inc(v___f_2084_);
v___f_2085_ = lean_ctor_get(v___f_2080_, 3);
lean_inc(v___f_2085_);
v___f_2086_ = lean_ctor_get(v___f_2080_, 4);
lean_inc(v___f_2086_);
lean_dec_ref(v___f_2080_);
v_sz_2087_ = lean_array_size(v_as_2078_);
v___x_2088_ = ((size_t)0ULL);
lean_inc_ref(v_as_2078_);
v___x_2089_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___flat___redArg(v___f_2082_, v___f_2083_, v___f_2084_, v___f_2085_, v___f_2086_, v___f_2081_, v_as_2078_, v_f_2079_, v_sz_2087_, v___x_2088_, v_as_2078_);
return v___x_2089_;
}
}
LEAN_EXPORT lean_object* l_Array_mapFinIdxM_map___flat___redArg___lam__0___boxed(lean_object* v_j_2090_, lean_object* v_bs_2091_, lean_object* v_toFunctor_2092_, lean_object* v_toPure_2093_, lean_object* v_toSeq_2094_, lean_object* v_toSeqLeft_2095_, lean_object* v_toSeqRight_2096_, lean_object* v_toBind_2097_, lean_object* v_as_2098_, lean_object* v_f_2099_, lean_object* v_n_2100_, lean_object* v_____do__lift_2101_){
_start:
{
lean_object* v_res_2102_; 
v_res_2102_ = l_Array_mapFinIdxM_map___flat___redArg___lam__0(v_j_2090_, v_bs_2091_, v_toFunctor_2092_, v_toPure_2093_, v_toSeq_2094_, v_toSeqLeft_2095_, v_toSeqRight_2096_, v_toBind_2097_, v_as_2098_, v_f_2099_, v_n_2100_, v_____do__lift_2101_);
lean_dec(v_n_2100_);
lean_dec(v_j_2090_);
return v_res_2102_;
}
}
LEAN_EXPORT lean_object* l_Array_mapFinIdxM_map___flat___redArg(lean_object* v_toFunctor_2103_, lean_object* v_toPure_2104_, lean_object* v_toSeq_2105_, lean_object* v_toSeqLeft_2106_, lean_object* v_toSeqRight_2107_, lean_object* v_toBind_2108_, lean_object* v_as_2109_, lean_object* v_f_2110_, lean_object* v_i_2111_, lean_object* v_j_2112_, lean_object* v_bs_2113_){
_start:
{
lean_object* v_zero_2114_; uint8_t v_isZero_2115_; 
v_zero_2114_ = lean_unsigned_to_nat(0u);
v_isZero_2115_ = lean_nat_dec_eq(v_i_2111_, v_zero_2114_);
if (v_isZero_2115_ == 1)
{
lean_object* v___x_2116_; 
lean_dec(v_j_2112_);
lean_dec(v_f_2110_);
lean_dec_ref(v_as_2109_);
lean_dec(v_toBind_2108_);
lean_dec(v_toSeqRight_2107_);
lean_dec(v_toSeqLeft_2106_);
lean_dec(v_toSeq_2105_);
lean_dec_ref(v_toFunctor_2103_);
v___x_2116_ = lean_apply_2(v_toPure_2104_, lean_box(0), v_bs_2113_);
return v___x_2116_;
}
else
{
lean_object* v_one_2117_; lean_object* v_n_2118_; lean_object* v___f_2119_; lean_object* v___x_2120_; lean_object* v___x_2121_; lean_object* v___x_2122_; 
v_one_2117_ = lean_unsigned_to_nat(1u);
v_n_2118_ = lean_nat_sub(v_i_2111_, v_one_2117_);
lean_inc(v_f_2110_);
lean_inc_ref(v_as_2109_);
lean_inc(v_toBind_2108_);
lean_inc(v_j_2112_);
v___f_2119_ = lean_alloc_closure((void*)(l_Array_mapFinIdxM_map___flat___redArg___lam__0___boxed), 12, 11);
lean_closure_set(v___f_2119_, 0, v_j_2112_);
lean_closure_set(v___f_2119_, 1, v_bs_2113_);
lean_closure_set(v___f_2119_, 2, v_toFunctor_2103_);
lean_closure_set(v___f_2119_, 3, v_toPure_2104_);
lean_closure_set(v___f_2119_, 4, v_toSeq_2105_);
lean_closure_set(v___f_2119_, 5, v_toSeqLeft_2106_);
lean_closure_set(v___f_2119_, 6, v_toSeqRight_2107_);
lean_closure_set(v___f_2119_, 7, v_toBind_2108_);
lean_closure_set(v___f_2119_, 8, v_as_2109_);
lean_closure_set(v___f_2119_, 9, v_f_2110_);
lean_closure_set(v___f_2119_, 10, v_n_2118_);
v___x_2120_ = lean_array_fget(v_as_2109_, v_j_2112_);
lean_dec_ref(v_as_2109_);
v___x_2121_ = lean_apply_3(v_f_2110_, v_j_2112_, v___x_2120_, lean_box(0));
v___x_2122_ = lean_apply_4(v_toBind_2108_, lean_box(0), lean_box(0), v___x_2121_, v___f_2119_);
return v___x_2122_;
}
}
}
LEAN_EXPORT lean_object* l_Array_mapFinIdxM_map___flat___redArg___lam__0(lean_object* v_j_2123_, lean_object* v_bs_2124_, lean_object* v_toFunctor_2125_, lean_object* v_toPure_2126_, lean_object* v_toSeq_2127_, lean_object* v_toSeqLeft_2128_, lean_object* v_toSeqRight_2129_, lean_object* v_toBind_2130_, lean_object* v_as_2131_, lean_object* v_f_2132_, lean_object* v_n_2133_, lean_object* v_____do__lift_2134_){
_start:
{
lean_object* v___x_2135_; lean_object* v___x_2136_; lean_object* v___x_2137_; lean_object* v___x_2138_; 
v___x_2135_ = lean_unsigned_to_nat(1u);
v___x_2136_ = lean_nat_add(v_j_2123_, v___x_2135_);
v___x_2137_ = lean_array_push(v_bs_2124_, v_____do__lift_2134_);
v___x_2138_ = l_Array_mapFinIdxM_map___flat___redArg(v_toFunctor_2125_, v_toPure_2126_, v_toSeq_2127_, v_toSeqLeft_2128_, v_toSeqRight_2129_, v_toBind_2130_, v_as_2131_, v_f_2132_, v_n_2133_, v___x_2136_, v___x_2137_);
return v___x_2138_;
}
}
LEAN_EXPORT lean_object* l_Array_mapFinIdxM_map___flat___redArg___boxed(lean_object* v_toFunctor_2139_, lean_object* v_toPure_2140_, lean_object* v_toSeq_2141_, lean_object* v_toSeqLeft_2142_, lean_object* v_toSeqRight_2143_, lean_object* v_toBind_2144_, lean_object* v_as_2145_, lean_object* v_f_2146_, lean_object* v_i_2147_, lean_object* v_j_2148_, lean_object* v_bs_2149_){
_start:
{
lean_object* v_res_2150_; 
v_res_2150_ = l_Array_mapFinIdxM_map___flat___redArg(v_toFunctor_2139_, v_toPure_2140_, v_toSeq_2141_, v_toSeqLeft_2142_, v_toSeqRight_2143_, v_toBind_2144_, v_as_2145_, v_f_2146_, v_i_2147_, v_j_2148_, v_bs_2149_);
lean_dec(v_i_2147_);
return v_res_2150_;
}
}
LEAN_EXPORT lean_object* l_Array_mapFinIdxM_map___flat(lean_object* v_00_u03b1_2151_, lean_object* v_00_u03b2_2152_, lean_object* v_m_2153_, lean_object* v_toFunctor_2154_, lean_object* v_toPure_2155_, lean_object* v_toSeq_2156_, lean_object* v_toSeqLeft_2157_, lean_object* v_toSeqRight_2158_, lean_object* v_toBind_2159_, lean_object* v_as_2160_, lean_object* v_f_2161_, lean_object* v_i_2162_, lean_object* v_j_2163_, lean_object* v_inv_2164_, lean_object* v_bs_2165_){
_start:
{
lean_object* v___x_2166_; 
v___x_2166_ = l_Array_mapFinIdxM_map___flat___redArg(v_toFunctor_2154_, v_toPure_2155_, v_toSeq_2156_, v_toSeqLeft_2157_, v_toSeqRight_2158_, v_toBind_2159_, v_as_2160_, v_f_2161_, v_i_2162_, v_j_2163_, v_bs_2165_);
return v___x_2166_;
}
}
LEAN_EXPORT lean_object* l_Array_mapFinIdxM_map___flat___boxed(lean_object* v_00_u03b1_2167_, lean_object* v_00_u03b2_2168_, lean_object* v_m_2169_, lean_object* v_toFunctor_2170_, lean_object* v_toPure_2171_, lean_object* v_toSeq_2172_, lean_object* v_toSeqLeft_2173_, lean_object* v_toSeqRight_2174_, lean_object* v_toBind_2175_, lean_object* v_as_2176_, lean_object* v_f_2177_, lean_object* v_i_2178_, lean_object* v_j_2179_, lean_object* v_inv_2180_, lean_object* v_bs_2181_){
_start:
{
lean_object* v_res_2182_; 
v_res_2182_ = l_Array_mapFinIdxM_map___flat(v_00_u03b1_2167_, v_00_u03b2_2168_, v_m_2169_, v_toFunctor_2170_, v_toPure_2171_, v_toSeq_2172_, v_toSeqLeft_2173_, v_toSeqRight_2174_, v_toBind_2175_, v_as_2176_, v_f_2177_, v_i_2178_, v_j_2179_, v_inv_2180_, v_bs_2181_);
lean_dec(v_i_2178_);
return v_res_2182_;
}
}
LEAN_EXPORT lean_object* l_Array_mapFinIdxM_map(lean_object* v_00_u03b1_2183_, lean_object* v_00_u03b2_2184_, lean_object* v_m_2185_, lean_object* v_inst_2186_, lean_object* v_as_2187_, lean_object* v_f_2188_, lean_object* v_i_2189_, lean_object* v_j_2190_, lean_object* v_inv_2191_, lean_object* v_bs_2192_){
_start:
{
lean_object* v___f_2193_; lean_object* v___f_2194_; lean_object* v___f_2195_; lean_object* v___f_2196_; lean_object* v___f_2197_; lean_object* v___f_2198_; lean_object* v___f_2199_; lean_object* v___x_2200_; 
v___f_2193_ = lean_ctor_get(v_inst_2186_, 0);
lean_inc_ref(v___f_2193_);
v___f_2194_ = lean_ctor_get(v_inst_2186_, 1);
lean_inc(v___f_2194_);
lean_dec_ref(v_inst_2186_);
v___f_2195_ = lean_ctor_get(v___f_2193_, 0);
lean_inc_ref(v___f_2195_);
v___f_2196_ = lean_ctor_get(v___f_2193_, 1);
lean_inc(v___f_2196_);
v___f_2197_ = lean_ctor_get(v___f_2193_, 2);
lean_inc(v___f_2197_);
v___f_2198_ = lean_ctor_get(v___f_2193_, 3);
lean_inc(v___f_2198_);
v___f_2199_ = lean_ctor_get(v___f_2193_, 4);
lean_inc(v___f_2199_);
lean_dec_ref(v___f_2193_);
v___x_2200_ = l_Array_mapFinIdxM_map___flat___redArg(v___f_2195_, v___f_2196_, v___f_2197_, v___f_2198_, v___f_2199_, v___f_2194_, v_as_2187_, v_f_2188_, v_i_2189_, v_j_2190_, v_bs_2192_);
return v___x_2200_;
}
}
LEAN_EXPORT lean_object* l_Array_mapFinIdxM_map___boxed(lean_object* v_00_u03b1_2201_, lean_object* v_00_u03b2_2202_, lean_object* v_m_2203_, lean_object* v_inst_2204_, lean_object* v_as_2205_, lean_object* v_f_2206_, lean_object* v_i_2207_, lean_object* v_j_2208_, lean_object* v_inv_2209_, lean_object* v_bs_2210_){
_start:
{
lean_object* v_res_2211_; 
v_res_2211_ = l_Array_mapFinIdxM_map(v_00_u03b1_2201_, v_00_u03b2_2202_, v_m_2203_, v_inst_2204_, v_as_2205_, v_f_2206_, v_i_2207_, v_j_2208_, v_inv_2209_, v_bs_2210_);
lean_dec(v_i_2207_);
return v_res_2211_;
}
}
LEAN_EXPORT lean_object* l_Array_mapIdxM___redArg___lam__0(lean_object* v_f_2212_, lean_object* v_i_2213_, lean_object* v_a_2214_, lean_object* v_x_2215_){
_start:
{
lean_object* v___x_2216_; 
v___x_2216_ = lean_apply_2(v_f_2212_, v_i_2213_, v_a_2214_);
return v___x_2216_;
}
}
LEAN_EXPORT lean_object* l_Array_mapIdxM___redArg(lean_object* v_inst_2217_, lean_object* v_f_2218_, lean_object* v_as_2219_){
_start:
{
lean_object* v___f_2220_; lean_object* v___f_2221_; lean_object* v___f_2222_; lean_object* v___f_2223_; lean_object* v___f_2224_; lean_object* v___f_2225_; lean_object* v___f_2226_; lean_object* v___f_2227_; size_t v_sz_2228_; size_t v___x_2229_; lean_object* v___x_2230_; 
v___f_2220_ = lean_ctor_get(v_inst_2217_, 0);
lean_inc_ref(v___f_2220_);
v___f_2221_ = lean_ctor_get(v_inst_2217_, 1);
lean_inc(v___f_2221_);
lean_dec_ref(v_inst_2217_);
v___f_2222_ = lean_ctor_get(v___f_2220_, 0);
lean_inc_ref(v___f_2222_);
v___f_2223_ = lean_ctor_get(v___f_2220_, 1);
lean_inc(v___f_2223_);
v___f_2224_ = lean_ctor_get(v___f_2220_, 2);
lean_inc(v___f_2224_);
v___f_2225_ = lean_ctor_get(v___f_2220_, 3);
lean_inc(v___f_2225_);
v___f_2226_ = lean_ctor_get(v___f_2220_, 4);
lean_inc(v___f_2226_);
lean_dec_ref(v___f_2220_);
v___f_2227_ = lean_alloc_closure((void*)(l_Array_mapIdxM___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2227_, 0, v_f_2218_);
v_sz_2228_ = lean_array_size(v_as_2219_);
v___x_2229_ = ((size_t)0ULL);
lean_inc_ref(v_as_2219_);
v___x_2230_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___flat___redArg(v___f_2222_, v___f_2223_, v___f_2224_, v___f_2225_, v___f_2226_, v___f_2221_, v_as_2219_, v___f_2227_, v_sz_2228_, v___x_2229_, v_as_2219_);
return v___x_2230_;
}
}
LEAN_EXPORT lean_object* l_Array_mapIdxM(lean_object* v_00_u03b1_2231_, lean_object* v_00_u03b2_2232_, lean_object* v_m_2233_, lean_object* v_inst_2234_, lean_object* v_f_2235_, lean_object* v_as_2236_){
_start:
{
lean_object* v___f_2237_; lean_object* v___f_2238_; lean_object* v___f_2239_; lean_object* v___f_2240_; lean_object* v___f_2241_; lean_object* v___f_2242_; lean_object* v___f_2243_; lean_object* v___f_2244_; size_t v_sz_2245_; size_t v___x_2246_; lean_object* v___x_2247_; 
v___f_2237_ = lean_ctor_get(v_inst_2234_, 0);
lean_inc_ref(v___f_2237_);
v___f_2238_ = lean_ctor_get(v_inst_2234_, 1);
lean_inc(v___f_2238_);
lean_dec_ref(v_inst_2234_);
v___f_2239_ = lean_ctor_get(v___f_2237_, 0);
lean_inc_ref(v___f_2239_);
v___f_2240_ = lean_ctor_get(v___f_2237_, 1);
lean_inc(v___f_2240_);
v___f_2241_ = lean_ctor_get(v___f_2237_, 2);
lean_inc(v___f_2241_);
v___f_2242_ = lean_ctor_get(v___f_2237_, 3);
lean_inc(v___f_2242_);
v___f_2243_ = lean_ctor_get(v___f_2237_, 4);
lean_inc(v___f_2243_);
lean_dec_ref(v___f_2237_);
v___f_2244_ = lean_alloc_closure((void*)(l_Array_mapIdxM___redArg___lam__0), 4, 1);
lean_closure_set(v___f_2244_, 0, v_f_2235_);
v_sz_2245_ = lean_array_size(v_as_2236_);
v___x_2246_ = ((size_t)0ULL);
lean_inc_ref(v_as_2236_);
v___x_2247_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___flat___redArg(v___f_2239_, v___f_2240_, v___f_2241_, v___f_2242_, v___f_2243_, v___f_2238_, v_as_2236_, v___f_2244_, v_sz_2245_, v___x_2246_, v_as_2236_);
return v___x_2247_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_firstM_go___flat___redArg___lam__0___boxed(lean_object* v_i_2248_, lean_object* v_toApplicative_2249_, lean_object* v_failure_2250_, lean_object* v_orElse_2251_, lean_object* v_f_2252_, lean_object* v_as_2253_, lean_object* v_x_2254_){
_start:
{
lean_object* v_res_2255_; 
v_res_2255_ = l___private_Init_Data_Array_Basic_0__Array_firstM_go___flat___redArg___lam__0(v_i_2248_, v_toApplicative_2249_, v_failure_2250_, v_orElse_2251_, v_f_2252_, v_as_2253_, v_x_2254_);
lean_dec(v_i_2248_);
return v_res_2255_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_firstM_go___flat___redArg(lean_object* v_toApplicative_2256_, lean_object* v_failure_2257_, lean_object* v_orElse_2258_, lean_object* v_f_2259_, lean_object* v_as_2260_, lean_object* v_i_2261_){
_start:
{
lean_object* v___x_2262_; uint8_t v___x_2263_; 
v___x_2262_ = lean_array_get_size(v_as_2260_);
v___x_2263_ = lean_nat_dec_lt(v_i_2261_, v___x_2262_);
if (v___x_2263_ == 0)
{
lean_object* v___x_2264_; 
lean_dec(v_i_2261_);
lean_dec_ref(v_as_2260_);
lean_dec(v_f_2259_);
lean_dec(v_orElse_2258_);
lean_dec_ref(v_toApplicative_2256_);
v___x_2264_ = lean_apply_1(v_failure_2257_, lean_box(0));
return v___x_2264_;
}
else
{
lean_object* v___f_2265_; lean_object* v___x_2266_; lean_object* v___x_2267_; lean_object* v___x_2268_; 
lean_inc_ref(v_as_2260_);
lean_inc(v_f_2259_);
lean_inc(v_orElse_2258_);
lean_inc(v_i_2261_);
v___f_2265_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_firstM_go___flat___redArg___lam__0___boxed), 7, 6);
lean_closure_set(v___f_2265_, 0, v_i_2261_);
lean_closure_set(v___f_2265_, 1, v_toApplicative_2256_);
lean_closure_set(v___f_2265_, 2, v_failure_2257_);
lean_closure_set(v___f_2265_, 3, v_orElse_2258_);
lean_closure_set(v___f_2265_, 4, v_f_2259_);
lean_closure_set(v___f_2265_, 5, v_as_2260_);
v___x_2266_ = lean_array_fget(v_as_2260_, v_i_2261_);
lean_dec(v_i_2261_);
lean_dec_ref(v_as_2260_);
v___x_2267_ = lean_apply_1(v_f_2259_, v___x_2266_);
v___x_2268_ = lean_apply_3(v_orElse_2258_, lean_box(0), v___x_2267_, v___f_2265_);
return v___x_2268_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_firstM_go___flat___redArg___lam__0(lean_object* v_i_2269_, lean_object* v_toApplicative_2270_, lean_object* v_failure_2271_, lean_object* v_orElse_2272_, lean_object* v_f_2273_, lean_object* v_as_2274_, lean_object* v_x_2275_){
_start:
{
lean_object* v___x_2276_; lean_object* v___x_2277_; lean_object* v___x_2278_; 
v___x_2276_ = lean_unsigned_to_nat(1u);
v___x_2277_ = lean_nat_add(v_i_2269_, v___x_2276_);
v___x_2278_ = l___private_Init_Data_Array_Basic_0__Array_firstM_go___flat___redArg(v_toApplicative_2270_, v_failure_2271_, v_orElse_2272_, v_f_2273_, v_as_2274_, v___x_2277_);
return v___x_2278_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_firstM_go___flat(lean_object* v_00_u03b2_2279_, lean_object* v_00_u03b1_2280_, lean_object* v_m_2281_, lean_object* v_toApplicative_2282_, lean_object* v_failure_2283_, lean_object* v_orElse_2284_, lean_object* v_f_2285_, lean_object* v_as_2286_, lean_object* v_i_2287_){
_start:
{
lean_object* v___x_2288_; 
v___x_2288_ = l___private_Init_Data_Array_Basic_0__Array_firstM_go___flat___redArg(v_toApplicative_2282_, v_failure_2283_, v_orElse_2284_, v_f_2285_, v_as_2286_, v_i_2287_);
return v___x_2288_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_firstM_go(lean_object* v_00_u03b2_2289_, lean_object* v_00_u03b1_2290_, lean_object* v_m_2291_, lean_object* v_inst_2292_, lean_object* v_f_2293_, lean_object* v_as_2294_, lean_object* v_i_2295_){
_start:
{
lean_object* v___f_2296_; lean_object* v___f_2297_; lean_object* v___f_2298_; lean_object* v___x_2299_; 
v___f_2296_ = lean_ctor_get(v_inst_2292_, 0);
lean_inc_ref(v___f_2296_);
v___f_2297_ = lean_ctor_get(v_inst_2292_, 1);
lean_inc(v___f_2297_);
v___f_2298_ = lean_ctor_get(v_inst_2292_, 2);
lean_inc(v___f_2298_);
lean_dec_ref(v_inst_2292_);
v___x_2299_ = l___private_Init_Data_Array_Basic_0__Array_firstM_go___flat___redArg(v___f_2296_, v___f_2297_, v___f_2298_, v_f_2293_, v_as_2294_, v_i_2295_);
return v___x_2299_;
}
}
LEAN_EXPORT lean_object* l_Array_firstM___redArg(lean_object* v_inst_2300_, lean_object* v_f_2301_, lean_object* v_as_2302_){
_start:
{
lean_object* v___f_2303_; lean_object* v___f_2304_; lean_object* v___f_2305_; lean_object* v___x_2306_; lean_object* v___x_2307_; 
v___f_2303_ = lean_ctor_get(v_inst_2300_, 0);
lean_inc_ref(v___f_2303_);
v___f_2304_ = lean_ctor_get(v_inst_2300_, 1);
lean_inc(v___f_2304_);
v___f_2305_ = lean_ctor_get(v_inst_2300_, 2);
lean_inc(v___f_2305_);
lean_dec_ref(v_inst_2300_);
v___x_2306_ = lean_unsigned_to_nat(0u);
v___x_2307_ = l___private_Init_Data_Array_Basic_0__Array_firstM_go___flat___redArg(v___f_2303_, v___f_2304_, v___f_2305_, v_f_2301_, v_as_2302_, v___x_2306_);
return v___x_2307_;
}
}
LEAN_EXPORT lean_object* l_Array_firstM(lean_object* v_00_u03b2_2308_, lean_object* v_00_u03b1_2309_, lean_object* v_m_2310_, lean_object* v_inst_2311_, lean_object* v_f_2312_, lean_object* v_as_2313_){
_start:
{
lean_object* v___f_2314_; lean_object* v___f_2315_; lean_object* v___f_2316_; lean_object* v___x_2317_; lean_object* v___x_2318_; 
v___f_2314_ = lean_ctor_get(v_inst_2311_, 0);
lean_inc_ref(v___f_2314_);
v___f_2315_ = lean_ctor_get(v_inst_2311_, 1);
lean_inc(v___f_2315_);
v___f_2316_ = lean_ctor_get(v_inst_2311_, 2);
lean_inc(v___f_2316_);
lean_dec_ref(v_inst_2311_);
v___x_2317_ = lean_unsigned_to_nat(0u);
v___x_2318_ = l___private_Init_Data_Array_Basic_0__Array_firstM_go___flat___redArg(v___f_2314_, v___f_2315_, v___f_2316_, v_f_2312_, v_as_2313_, v___x_2317_);
return v___x_2318_;
}
}
LEAN_EXPORT lean_object* l_Array_findSomeM_x3f___redArg___lam__0(lean_object* v___x_2319_, lean_object* v_toPure_2320_, lean_object* v___x_2321_, lean_object* v_____do__lift_2322_){
_start:
{
if (lean_obj_tag(v_____do__lift_2322_) == 1)
{
lean_object* v___x_2323_; lean_object* v___x_2324_; lean_object* v___x_2325_; lean_object* v___x_2326_; 
lean_dec_ref(v___x_2321_);
v___x_2323_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2323_, 0, v_____do__lift_2322_);
v___x_2324_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2324_, 0, v___x_2323_);
lean_ctor_set(v___x_2324_, 1, v___x_2319_);
v___x_2325_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2325_, 0, v___x_2324_);
v___x_2326_ = lean_apply_2(v_toPure_2320_, lean_box(0), v___x_2325_);
return v___x_2326_;
}
else
{
lean_object* v___x_2327_; lean_object* v___x_2328_; 
lean_dec(v_____do__lift_2322_);
v___x_2327_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2327_, 0, v___x_2321_);
v___x_2328_ = lean_apply_2(v_toPure_2320_, lean_box(0), v___x_2327_);
return v___x_2328_;
}
}
}
LEAN_EXPORT lean_object* l_Array_findSomeM_x3f___redArg___lam__1(lean_object* v_f_2329_, lean_object* v_toBind_2330_, lean_object* v___f_2331_, lean_object* v_a_2332_, lean_object* v_x_2333_, lean_object* v___y_2334_){
_start:
{
lean_object* v___x_2335_; lean_object* v___x_2336_; 
v___x_2335_ = lean_apply_1(v_f_2329_, v_a_2332_);
v___x_2336_ = lean_apply_4(v_toBind_2330_, lean_box(0), lean_box(0), v___x_2335_, v___f_2331_);
return v___x_2336_;
}
}
LEAN_EXPORT lean_object* l_Array_findSomeM_x3f___redArg___lam__1___boxed(lean_object* v_f_2337_, lean_object* v_toBind_2338_, lean_object* v___f_2339_, lean_object* v_a_2340_, lean_object* v_x_2341_, lean_object* v___y_2342_){
_start:
{
lean_object* v_res_2343_; 
v_res_2343_ = l_Array_findSomeM_x3f___redArg___lam__1(v_f_2337_, v_toBind_2338_, v___f_2339_, v_a_2340_, v_x_2341_, v___y_2342_);
lean_dec_ref(v___y_2342_);
return v_res_2343_;
}
}
LEAN_EXPORT lean_object* l_Array_findSomeM_x3f___redArg___lam__2(lean_object* v_toPure_2344_, lean_object* v_____s_2345_){
_start:
{
lean_object* v_fst_2346_; 
v_fst_2346_ = lean_ctor_get(v_____s_2345_, 0);
lean_inc(v_fst_2346_);
lean_dec_ref(v_____s_2345_);
if (lean_obj_tag(v_fst_2346_) == 0)
{
lean_object* v___x_2347_; lean_object* v___x_2348_; 
v___x_2347_ = lean_box(0);
v___x_2348_ = lean_apply_2(v_toPure_2344_, lean_box(0), v___x_2347_);
return v___x_2348_;
}
else
{
lean_object* v_val_2349_; lean_object* v___x_2350_; 
v_val_2349_ = lean_ctor_get(v_fst_2346_, 0);
lean_inc(v_val_2349_);
lean_dec_ref_known(v_fst_2346_, 1);
v___x_2350_ = lean_apply_2(v_toPure_2344_, lean_box(0), v_val_2349_);
return v___x_2350_;
}
}
}
LEAN_EXPORT lean_object* l_Array_findSomeM_x3f___redArg(lean_object* v_inst_2354_, lean_object* v_f_2355_, lean_object* v_as_2356_){
_start:
{
lean_object* v_toApplicative_2357_; lean_object* v_toBind_2358_; lean_object* v_toFunctor_2359_; lean_object* v_toPure_2360_; lean_object* v_toSeq_2361_; lean_object* v_toSeqLeft_2362_; lean_object* v_toSeqRight_2363_; lean_object* v___x_2364_; lean_object* v___x_2365_; lean_object* v___f_2366_; lean_object* v___f_2367_; lean_object* v___f_2368_; size_t v_sz_2369_; size_t v___x_2370_; lean_object* v___x_2371_; lean_object* v___x_2372_; 
v_toApplicative_2357_ = lean_ctor_get(v_inst_2354_, 0);
lean_inc_ref(v_toApplicative_2357_);
v_toBind_2358_ = lean_ctor_get(v_inst_2354_, 1);
lean_inc_n(v_toBind_2358_, 3);
lean_dec_ref(v_inst_2354_);
v_toFunctor_2359_ = lean_ctor_get(v_toApplicative_2357_, 0);
lean_inc_ref(v_toFunctor_2359_);
v_toPure_2360_ = lean_ctor_get(v_toApplicative_2357_, 1);
lean_inc_n(v_toPure_2360_, 3);
v_toSeq_2361_ = lean_ctor_get(v_toApplicative_2357_, 2);
lean_inc(v_toSeq_2361_);
v_toSeqLeft_2362_ = lean_ctor_get(v_toApplicative_2357_, 3);
lean_inc(v_toSeqLeft_2362_);
v_toSeqRight_2363_ = lean_ctor_get(v_toApplicative_2357_, 4);
lean_inc(v_toSeqRight_2363_);
lean_dec_ref(v_toApplicative_2357_);
v___x_2364_ = lean_box(0);
v___x_2365_ = ((lean_object*)(l_Array_findSomeM_x3f___redArg___closed__0));
v___f_2366_ = lean_alloc_closure((void*)(l_Array_findSomeM_x3f___redArg___lam__0), 4, 3);
lean_closure_set(v___f_2366_, 0, v___x_2364_);
lean_closure_set(v___f_2366_, 1, v_toPure_2360_);
lean_closure_set(v___f_2366_, 2, v___x_2365_);
v___f_2367_ = lean_alloc_closure((void*)(l_Array_findSomeM_x3f___redArg___lam__1___boxed), 6, 3);
lean_closure_set(v___f_2367_, 0, v_f_2355_);
lean_closure_set(v___f_2367_, 1, v_toBind_2358_);
lean_closure_set(v___f_2367_, 2, v___f_2366_);
v___f_2368_ = lean_alloc_closure((void*)(l_Array_findSomeM_x3f___redArg___lam__2), 2, 1);
lean_closure_set(v___f_2368_, 0, v_toPure_2360_);
v_sz_2369_ = lean_array_size(v_as_2356_);
v___x_2370_ = ((size_t)0ULL);
v___x_2371_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___flat___redArg(v_toFunctor_2359_, v_toPure_2360_, v_toSeq_2361_, v_toSeqLeft_2362_, v_toSeqRight_2363_, v_toBind_2358_, v_as_2356_, v___f_2367_, v_sz_2369_, v___x_2370_, v___x_2365_);
v___x_2372_ = lean_apply_4(v_toBind_2358_, lean_box(0), lean_box(0), v___x_2371_, v___f_2368_);
return v___x_2372_;
}
}
LEAN_EXPORT lean_object* l_Array_findSomeM_x3f(lean_object* v_00_u03b1_2373_, lean_object* v_00_u03b2_2374_, lean_object* v_m_2375_, lean_object* v_inst_2376_, lean_object* v_f_2377_, lean_object* v_as_2378_){
_start:
{
lean_object* v_toApplicative_2379_; lean_object* v_toBind_2380_; lean_object* v_toFunctor_2381_; lean_object* v_toPure_2382_; lean_object* v_toSeq_2383_; lean_object* v_toSeqLeft_2384_; lean_object* v_toSeqRight_2385_; lean_object* v___x_2386_; lean_object* v___x_2387_; lean_object* v___f_2388_; lean_object* v___f_2389_; lean_object* v___f_2390_; size_t v_sz_2391_; size_t v___x_2392_; lean_object* v___x_2393_; lean_object* v___x_2394_; 
v_toApplicative_2379_ = lean_ctor_get(v_inst_2376_, 0);
lean_inc_ref(v_toApplicative_2379_);
v_toBind_2380_ = lean_ctor_get(v_inst_2376_, 1);
lean_inc_n(v_toBind_2380_, 3);
lean_dec_ref(v_inst_2376_);
v_toFunctor_2381_ = lean_ctor_get(v_toApplicative_2379_, 0);
lean_inc_ref(v_toFunctor_2381_);
v_toPure_2382_ = lean_ctor_get(v_toApplicative_2379_, 1);
lean_inc_n(v_toPure_2382_, 3);
v_toSeq_2383_ = lean_ctor_get(v_toApplicative_2379_, 2);
lean_inc(v_toSeq_2383_);
v_toSeqLeft_2384_ = lean_ctor_get(v_toApplicative_2379_, 3);
lean_inc(v_toSeqLeft_2384_);
v_toSeqRight_2385_ = lean_ctor_get(v_toApplicative_2379_, 4);
lean_inc(v_toSeqRight_2385_);
lean_dec_ref(v_toApplicative_2379_);
v___x_2386_ = lean_box(0);
v___x_2387_ = ((lean_object*)(l_Array_findSomeM_x3f___redArg___closed__0));
v___f_2388_ = lean_alloc_closure((void*)(l_Array_findSomeM_x3f___redArg___lam__0), 4, 3);
lean_closure_set(v___f_2388_, 0, v___x_2386_);
lean_closure_set(v___f_2388_, 1, v_toPure_2382_);
lean_closure_set(v___f_2388_, 2, v___x_2387_);
v___f_2389_ = lean_alloc_closure((void*)(l_Array_findSomeM_x3f___redArg___lam__1___boxed), 6, 3);
lean_closure_set(v___f_2389_, 0, v_f_2377_);
lean_closure_set(v___f_2389_, 1, v_toBind_2380_);
lean_closure_set(v___f_2389_, 2, v___f_2388_);
v___f_2390_ = lean_alloc_closure((void*)(l_Array_findSomeM_x3f___redArg___lam__2), 2, 1);
lean_closure_set(v___f_2390_, 0, v_toPure_2382_);
v_sz_2391_ = lean_array_size(v_as_2378_);
v___x_2392_ = ((size_t)0ULL);
v___x_2393_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___flat___redArg(v_toFunctor_2381_, v_toPure_2382_, v_toSeq_2383_, v_toSeqLeft_2384_, v_toSeqRight_2385_, v_toBind_2380_, v_as_2378_, v___f_2389_, v_sz_2391_, v___x_2392_, v___x_2387_);
v___x_2394_ = lean_apply_4(v_toBind_2380_, lean_box(0), lean_box(0), v___x_2393_, v___f_2390_);
return v___x_2394_;
}
}
LEAN_EXPORT lean_object* l_Array_findM_x3f___redArg___lam__0(lean_object* v___x_2395_, lean_object* v_toPure_2396_, lean_object* v_a_2397_, lean_object* v___x_2398_, uint8_t v_____do__lift_2399_){
_start:
{
if (v_____do__lift_2399_ == 0)
{
lean_object* v___x_2400_; lean_object* v___x_2401_; 
lean_dec(v_a_2397_);
v___x_2400_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2400_, 0, v___x_2395_);
v___x_2401_ = lean_apply_2(v_toPure_2396_, lean_box(0), v___x_2400_);
return v___x_2401_;
}
else
{
lean_object* v___x_2402_; lean_object* v___x_2403_; lean_object* v___x_2404_; lean_object* v___x_2405_; lean_object* v___x_2406_; 
lean_dec_ref(v___x_2395_);
v___x_2402_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2402_, 0, v_a_2397_);
v___x_2403_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2403_, 0, v___x_2402_);
v___x_2404_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2404_, 0, v___x_2403_);
lean_ctor_set(v___x_2404_, 1, v___x_2398_);
v___x_2405_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2405_, 0, v___x_2404_);
v___x_2406_ = lean_apply_2(v_toPure_2396_, lean_box(0), v___x_2405_);
return v___x_2406_;
}
}
}
LEAN_EXPORT lean_object* l_Array_findM_x3f___redArg___lam__0___boxed(lean_object* v___x_2407_, lean_object* v_toPure_2408_, lean_object* v_a_2409_, lean_object* v___x_2410_, lean_object* v_____do__lift_2411_){
_start:
{
uint8_t v_____do__lift_184__boxed_2412_; lean_object* v_res_2413_; 
v_____do__lift_184__boxed_2412_ = lean_unbox(v_____do__lift_2411_);
v_res_2413_ = l_Array_findM_x3f___redArg___lam__0(v___x_2407_, v_toPure_2408_, v_a_2409_, v___x_2410_, v_____do__lift_184__boxed_2412_);
return v_res_2413_;
}
}
LEAN_EXPORT lean_object* l_Array_findM_x3f___redArg___lam__1(lean_object* v___x_2414_, lean_object* v_toPure_2415_, lean_object* v___x_2416_, lean_object* v_p_2417_, lean_object* v_toBind_2418_, lean_object* v_a_2419_, lean_object* v_x_2420_, lean_object* v___y_2421_){
_start:
{
lean_object* v___f_2422_; lean_object* v___x_2423_; lean_object* v___x_2424_; 
lean_inc(v_a_2419_);
v___f_2422_ = lean_alloc_closure((void*)(l_Array_findM_x3f___redArg___lam__0___boxed), 5, 4);
lean_closure_set(v___f_2422_, 0, v___x_2414_);
lean_closure_set(v___f_2422_, 1, v_toPure_2415_);
lean_closure_set(v___f_2422_, 2, v_a_2419_);
lean_closure_set(v___f_2422_, 3, v___x_2416_);
v___x_2423_ = lean_apply_1(v_p_2417_, v_a_2419_);
v___x_2424_ = lean_apply_4(v_toBind_2418_, lean_box(0), lean_box(0), v___x_2423_, v___f_2422_);
return v___x_2424_;
}
}
LEAN_EXPORT lean_object* l_Array_findM_x3f___redArg___lam__1___boxed(lean_object* v___x_2425_, lean_object* v_toPure_2426_, lean_object* v___x_2427_, lean_object* v_p_2428_, lean_object* v_toBind_2429_, lean_object* v_a_2430_, lean_object* v_x_2431_, lean_object* v___y_2432_){
_start:
{
lean_object* v_res_2433_; 
v_res_2433_ = l_Array_findM_x3f___redArg___lam__1(v___x_2425_, v_toPure_2426_, v___x_2427_, v_p_2428_, v_toBind_2429_, v_a_2430_, v_x_2431_, v___y_2432_);
lean_dec_ref(v___y_2432_);
return v_res_2433_;
}
}
LEAN_EXPORT lean_object* l_Array_findM_x3f___redArg(lean_object* v_inst_2434_, lean_object* v_p_2435_, lean_object* v_as_2436_){
_start:
{
lean_object* v_toApplicative_2437_; lean_object* v_toBind_2438_; lean_object* v_toFunctor_2439_; lean_object* v_toPure_2440_; lean_object* v_toSeq_2441_; lean_object* v_toSeqLeft_2442_; lean_object* v_toSeqRight_2443_; lean_object* v___x_2444_; lean_object* v___x_2445_; lean_object* v___f_2446_; lean_object* v___f_2447_; size_t v_sz_2448_; size_t v___x_2449_; lean_object* v___x_2450_; lean_object* v___x_2451_; 
v_toApplicative_2437_ = lean_ctor_get(v_inst_2434_, 0);
lean_inc_ref(v_toApplicative_2437_);
v_toBind_2438_ = lean_ctor_get(v_inst_2434_, 1);
lean_inc_n(v_toBind_2438_, 3);
lean_dec_ref(v_inst_2434_);
v_toFunctor_2439_ = lean_ctor_get(v_toApplicative_2437_, 0);
lean_inc_ref(v_toFunctor_2439_);
v_toPure_2440_ = lean_ctor_get(v_toApplicative_2437_, 1);
lean_inc_n(v_toPure_2440_, 3);
v_toSeq_2441_ = lean_ctor_get(v_toApplicative_2437_, 2);
lean_inc(v_toSeq_2441_);
v_toSeqLeft_2442_ = lean_ctor_get(v_toApplicative_2437_, 3);
lean_inc(v_toSeqLeft_2442_);
v_toSeqRight_2443_ = lean_ctor_get(v_toApplicative_2437_, 4);
lean_inc(v_toSeqRight_2443_);
lean_dec_ref(v_toApplicative_2437_);
v___x_2444_ = lean_box(0);
v___x_2445_ = ((lean_object*)(l_Array_findSomeM_x3f___redArg___closed__0));
v___f_2446_ = lean_alloc_closure((void*)(l_Array_findM_x3f___redArg___lam__1___boxed), 8, 5);
lean_closure_set(v___f_2446_, 0, v___x_2445_);
lean_closure_set(v___f_2446_, 1, v_toPure_2440_);
lean_closure_set(v___f_2446_, 2, v___x_2444_);
lean_closure_set(v___f_2446_, 3, v_p_2435_);
lean_closure_set(v___f_2446_, 4, v_toBind_2438_);
v___f_2447_ = lean_alloc_closure((void*)(l_Array_findSomeM_x3f___redArg___lam__2), 2, 1);
lean_closure_set(v___f_2447_, 0, v_toPure_2440_);
v_sz_2448_ = lean_array_size(v_as_2436_);
v___x_2449_ = ((size_t)0ULL);
v___x_2450_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___flat___redArg(v_toFunctor_2439_, v_toPure_2440_, v_toSeq_2441_, v_toSeqLeft_2442_, v_toSeqRight_2443_, v_toBind_2438_, v_as_2436_, v___f_2446_, v_sz_2448_, v___x_2449_, v___x_2445_);
v___x_2451_ = lean_apply_4(v_toBind_2438_, lean_box(0), lean_box(0), v___x_2450_, v___f_2447_);
return v___x_2451_;
}
}
LEAN_EXPORT lean_object* l_Array_findM_x3f(lean_object* v_m_2452_, lean_object* v_00_u03b1_2453_, lean_object* v_inst_2454_, lean_object* v_p_2455_, lean_object* v_as_2456_){
_start:
{
lean_object* v_toApplicative_2457_; lean_object* v_toBind_2458_; lean_object* v_toFunctor_2459_; lean_object* v_toPure_2460_; lean_object* v_toSeq_2461_; lean_object* v_toSeqLeft_2462_; lean_object* v_toSeqRight_2463_; lean_object* v___x_2464_; lean_object* v___x_2465_; lean_object* v___f_2466_; lean_object* v___f_2467_; size_t v_sz_2468_; size_t v___x_2469_; lean_object* v___x_2470_; lean_object* v___x_2471_; 
v_toApplicative_2457_ = lean_ctor_get(v_inst_2454_, 0);
lean_inc_ref(v_toApplicative_2457_);
v_toBind_2458_ = lean_ctor_get(v_inst_2454_, 1);
lean_inc_n(v_toBind_2458_, 3);
lean_dec_ref(v_inst_2454_);
v_toFunctor_2459_ = lean_ctor_get(v_toApplicative_2457_, 0);
lean_inc_ref(v_toFunctor_2459_);
v_toPure_2460_ = lean_ctor_get(v_toApplicative_2457_, 1);
lean_inc_n(v_toPure_2460_, 3);
v_toSeq_2461_ = lean_ctor_get(v_toApplicative_2457_, 2);
lean_inc(v_toSeq_2461_);
v_toSeqLeft_2462_ = lean_ctor_get(v_toApplicative_2457_, 3);
lean_inc(v_toSeqLeft_2462_);
v_toSeqRight_2463_ = lean_ctor_get(v_toApplicative_2457_, 4);
lean_inc(v_toSeqRight_2463_);
lean_dec_ref(v_toApplicative_2457_);
v___x_2464_ = lean_box(0);
v___x_2465_ = ((lean_object*)(l_Array_findSomeM_x3f___redArg___closed__0));
v___f_2466_ = lean_alloc_closure((void*)(l_Array_findM_x3f___redArg___lam__1___boxed), 8, 5);
lean_closure_set(v___f_2466_, 0, v___x_2465_);
lean_closure_set(v___f_2466_, 1, v_toPure_2460_);
lean_closure_set(v___f_2466_, 2, v___x_2464_);
lean_closure_set(v___f_2466_, 3, v_p_2455_);
lean_closure_set(v___f_2466_, 4, v_toBind_2458_);
v___f_2467_ = lean_alloc_closure((void*)(l_Array_findSomeM_x3f___redArg___lam__2), 2, 1);
lean_closure_set(v___f_2467_, 0, v_toPure_2460_);
v_sz_2468_ = lean_array_size(v_as_2456_);
v___x_2469_ = ((size_t)0ULL);
v___x_2470_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___flat___redArg(v_toFunctor_2459_, v_toPure_2460_, v_toSeq_2461_, v_toSeqLeft_2462_, v_toSeqRight_2463_, v_toBind_2458_, v_as_2456_, v___f_2466_, v_sz_2468_, v___x_2469_, v___x_2465_);
v___x_2471_ = lean_apply_4(v_toBind_2458_, lean_box(0), lean_box(0), v___x_2470_, v___f_2467_);
return v___x_2471_;
}
}
LEAN_EXPORT lean_object* l_Array_findIdxM_x3f___redArg___lam__0(lean_object* v_snd_2472_, lean_object* v___x_2473_, lean_object* v_toPure_2474_, uint8_t v_____do__lift_2475_){
_start:
{
if (v_____do__lift_2475_ == 0)
{
lean_object* v___x_2476_; lean_object* v___x_2477_; lean_object* v___x_2478_; lean_object* v___x_2479_; lean_object* v___x_2480_; 
v___x_2476_ = lean_unsigned_to_nat(1u);
v___x_2477_ = lean_nat_add(v_snd_2472_, v___x_2476_);
lean_dec(v_snd_2472_);
v___x_2478_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2478_, 0, v___x_2473_);
lean_ctor_set(v___x_2478_, 1, v___x_2477_);
v___x_2479_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2479_, 0, v___x_2478_);
v___x_2480_ = lean_apply_2(v_toPure_2474_, lean_box(0), v___x_2479_);
return v___x_2480_;
}
else
{
lean_object* v___x_2481_; lean_object* v___x_2482_; lean_object* v___x_2483_; lean_object* v___x_2484_; lean_object* v___x_2485_; 
lean_dec(v___x_2473_);
lean_inc(v_snd_2472_);
v___x_2481_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2481_, 0, v_snd_2472_);
v___x_2482_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2482_, 0, v___x_2481_);
v___x_2483_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2483_, 0, v___x_2482_);
lean_ctor_set(v___x_2483_, 1, v_snd_2472_);
v___x_2484_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2484_, 0, v___x_2483_);
v___x_2485_ = lean_apply_2(v_toPure_2474_, lean_box(0), v___x_2484_);
return v___x_2485_;
}
}
}
LEAN_EXPORT lean_object* l_Array_findIdxM_x3f___redArg___lam__0___boxed(lean_object* v_snd_2486_, lean_object* v___x_2487_, lean_object* v_toPure_2488_, lean_object* v_____do__lift_2489_){
_start:
{
uint8_t v_____do__lift_215__boxed_2490_; lean_object* v_res_2491_; 
v_____do__lift_215__boxed_2490_ = lean_unbox(v_____do__lift_2489_);
v_res_2491_ = l_Array_findIdxM_x3f___redArg___lam__0(v_snd_2486_, v___x_2487_, v_toPure_2488_, v_____do__lift_215__boxed_2490_);
return v_res_2491_;
}
}
LEAN_EXPORT lean_object* l_Array_findIdxM_x3f___redArg___lam__1(lean_object* v___x_2492_, lean_object* v_toPure_2493_, lean_object* v_p_2494_, lean_object* v_toBind_2495_, lean_object* v_a_2496_, lean_object* v_x_2497_, lean_object* v___y_2498_){
_start:
{
lean_object* v_snd_2499_; lean_object* v___f_2500_; lean_object* v___x_2501_; lean_object* v___x_2502_; 
v_snd_2499_ = lean_ctor_get(v___y_2498_, 1);
lean_inc(v_snd_2499_);
lean_dec_ref(v___y_2498_);
v___f_2500_ = lean_alloc_closure((void*)(l_Array_findIdxM_x3f___redArg___lam__0___boxed), 4, 3);
lean_closure_set(v___f_2500_, 0, v_snd_2499_);
lean_closure_set(v___f_2500_, 1, v___x_2492_);
lean_closure_set(v___f_2500_, 2, v_toPure_2493_);
v___x_2501_ = lean_apply_1(v_p_2494_, v_a_2496_);
v___x_2502_ = lean_apply_4(v_toBind_2495_, lean_box(0), lean_box(0), v___x_2501_, v___f_2500_);
return v___x_2502_;
}
}
LEAN_EXPORT lean_object* l_Array_findIdxM_x3f___redArg___lam__2(lean_object* v_toPure_2503_, lean_object* v_____s_2504_){
_start:
{
lean_object* v_fst_2505_; 
v_fst_2505_ = lean_ctor_get(v_____s_2504_, 0);
lean_inc(v_fst_2505_);
lean_dec_ref(v_____s_2504_);
if (lean_obj_tag(v_fst_2505_) == 0)
{
lean_object* v___x_2506_; lean_object* v___x_2507_; 
v___x_2506_ = lean_box(0);
v___x_2507_ = lean_apply_2(v_toPure_2503_, lean_box(0), v___x_2506_);
return v___x_2507_;
}
else
{
lean_object* v_val_2508_; lean_object* v___x_2509_; 
v_val_2508_ = lean_ctor_get(v_fst_2505_, 0);
lean_inc(v_val_2508_);
lean_dec_ref_known(v_fst_2505_, 1);
v___x_2509_ = lean_apply_2(v_toPure_2503_, lean_box(0), v_val_2508_);
return v___x_2509_;
}
}
}
LEAN_EXPORT lean_object* l_Array_findIdxM_x3f___redArg(lean_object* v_inst_2513_, lean_object* v_p_2514_, lean_object* v_as_2515_){
_start:
{
lean_object* v_toApplicative_2516_; lean_object* v_toBind_2517_; lean_object* v_toFunctor_2518_; lean_object* v_toPure_2519_; lean_object* v_toSeq_2520_; lean_object* v_toSeqLeft_2521_; lean_object* v_toSeqRight_2522_; lean_object* v___x_2523_; lean_object* v___x_2524_; lean_object* v___f_2525_; lean_object* v___f_2526_; size_t v_sz_2527_; size_t v___x_2528_; lean_object* v___x_2529_; lean_object* v___x_2530_; 
v_toApplicative_2516_ = lean_ctor_get(v_inst_2513_, 0);
lean_inc_ref(v_toApplicative_2516_);
v_toBind_2517_ = lean_ctor_get(v_inst_2513_, 1);
lean_inc_n(v_toBind_2517_, 3);
lean_dec_ref(v_inst_2513_);
v_toFunctor_2518_ = lean_ctor_get(v_toApplicative_2516_, 0);
lean_inc_ref(v_toFunctor_2518_);
v_toPure_2519_ = lean_ctor_get(v_toApplicative_2516_, 1);
lean_inc_n(v_toPure_2519_, 3);
v_toSeq_2520_ = lean_ctor_get(v_toApplicative_2516_, 2);
lean_inc(v_toSeq_2520_);
v_toSeqLeft_2521_ = lean_ctor_get(v_toApplicative_2516_, 3);
lean_inc(v_toSeqLeft_2521_);
v_toSeqRight_2522_ = lean_ctor_get(v_toApplicative_2516_, 4);
lean_inc(v_toSeqRight_2522_);
lean_dec_ref(v_toApplicative_2516_);
v___x_2523_ = lean_box(0);
v___x_2524_ = ((lean_object*)(l_Array_findIdxM_x3f___redArg___closed__0));
v___f_2525_ = lean_alloc_closure((void*)(l_Array_findIdxM_x3f___redArg___lam__1), 7, 4);
lean_closure_set(v___f_2525_, 0, v___x_2523_);
lean_closure_set(v___f_2525_, 1, v_toPure_2519_);
lean_closure_set(v___f_2525_, 2, v_p_2514_);
lean_closure_set(v___f_2525_, 3, v_toBind_2517_);
v___f_2526_ = lean_alloc_closure((void*)(l_Array_findIdxM_x3f___redArg___lam__2), 2, 1);
lean_closure_set(v___f_2526_, 0, v_toPure_2519_);
v_sz_2527_ = lean_array_size(v_as_2515_);
v___x_2528_ = ((size_t)0ULL);
v___x_2529_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___flat___redArg(v_toFunctor_2518_, v_toPure_2519_, v_toSeq_2520_, v_toSeqLeft_2521_, v_toSeqRight_2522_, v_toBind_2517_, v_as_2515_, v___f_2525_, v_sz_2527_, v___x_2528_, v___x_2524_);
v___x_2530_ = lean_apply_4(v_toBind_2517_, lean_box(0), lean_box(0), v___x_2529_, v___f_2526_);
return v___x_2530_;
}
}
LEAN_EXPORT lean_object* l_Array_findIdxM_x3f(lean_object* v_00_u03b1_2531_, lean_object* v_m_2532_, lean_object* v_inst_2533_, lean_object* v_p_2534_, lean_object* v_as_2535_){
_start:
{
lean_object* v_toApplicative_2536_; lean_object* v_toBind_2537_; lean_object* v_toFunctor_2538_; lean_object* v_toPure_2539_; lean_object* v_toSeq_2540_; lean_object* v_toSeqLeft_2541_; lean_object* v_toSeqRight_2542_; lean_object* v___x_2543_; lean_object* v___x_2544_; lean_object* v___f_2545_; lean_object* v___f_2546_; size_t v_sz_2547_; size_t v___x_2548_; lean_object* v___x_2549_; lean_object* v___x_2550_; 
v_toApplicative_2536_ = lean_ctor_get(v_inst_2533_, 0);
lean_inc_ref(v_toApplicative_2536_);
v_toBind_2537_ = lean_ctor_get(v_inst_2533_, 1);
lean_inc_n(v_toBind_2537_, 3);
lean_dec_ref(v_inst_2533_);
v_toFunctor_2538_ = lean_ctor_get(v_toApplicative_2536_, 0);
lean_inc_ref(v_toFunctor_2538_);
v_toPure_2539_ = lean_ctor_get(v_toApplicative_2536_, 1);
lean_inc_n(v_toPure_2539_, 3);
v_toSeq_2540_ = lean_ctor_get(v_toApplicative_2536_, 2);
lean_inc(v_toSeq_2540_);
v_toSeqLeft_2541_ = lean_ctor_get(v_toApplicative_2536_, 3);
lean_inc(v_toSeqLeft_2541_);
v_toSeqRight_2542_ = lean_ctor_get(v_toApplicative_2536_, 4);
lean_inc(v_toSeqRight_2542_);
lean_dec_ref(v_toApplicative_2536_);
v___x_2543_ = lean_box(0);
v___x_2544_ = ((lean_object*)(l_Array_findIdxM_x3f___redArg___closed__0));
v___f_2545_ = lean_alloc_closure((void*)(l_Array_findIdxM_x3f___redArg___lam__1), 7, 4);
lean_closure_set(v___f_2545_, 0, v___x_2543_);
lean_closure_set(v___f_2545_, 1, v_toPure_2539_);
lean_closure_set(v___f_2545_, 2, v_p_2534_);
lean_closure_set(v___f_2545_, 3, v_toBind_2537_);
v___f_2546_ = lean_alloc_closure((void*)(l_Array_findIdxM_x3f___redArg___lam__2), 2, 1);
lean_closure_set(v___f_2546_, 0, v_toPure_2539_);
v_sz_2547_ = lean_array_size(v_as_2535_);
v___x_2548_ = ((size_t)0ULL);
v___x_2549_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___flat___redArg(v_toFunctor_2538_, v_toPure_2539_, v_toSeq_2540_, v_toSeqLeft_2541_, v_toSeqRight_2542_, v_toBind_2537_, v_as_2535_, v___f_2545_, v_sz_2547_, v___x_2548_, v___x_2544_);
v___x_2550_ = lean_apply_4(v_toBind_2537_, lean_box(0), lean_box(0), v___x_2549_, v___f_2546_);
return v___x_2550_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___flat___redArg___lam__0___boxed(lean_object* v_i_2551_, lean_object* v_toFunctor_2552_, lean_object* v_toPure_2553_, lean_object* v_toSeq_2554_, lean_object* v_toSeqLeft_2555_, lean_object* v_toSeqRight_2556_, lean_object* v_toBind_2557_, lean_object* v_p_2558_, lean_object* v_as_2559_, lean_object* v_stop_2560_, lean_object* v___x_2561_, lean_object* v_____do__lift_2562_){
_start:
{
size_t v_i_boxed_2563_; size_t v_stop_boxed_2564_; uint8_t v___x_80__boxed_2565_; uint8_t v_____do__lift_81__boxed_2566_; lean_object* v_res_2567_; 
v_i_boxed_2563_ = lean_unbox_usize(v_i_2551_);
lean_dec(v_i_2551_);
v_stop_boxed_2564_ = lean_unbox_usize(v_stop_2560_);
lean_dec(v_stop_2560_);
v___x_80__boxed_2565_ = lean_unbox(v___x_2561_);
v_____do__lift_81__boxed_2566_ = lean_unbox(v_____do__lift_2562_);
v_res_2567_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___flat___redArg___lam__0(v_i_boxed_2563_, v_toFunctor_2552_, v_toPure_2553_, v_toSeq_2554_, v_toSeqLeft_2555_, v_toSeqRight_2556_, v_toBind_2557_, v_p_2558_, v_as_2559_, v_stop_boxed_2564_, v___x_80__boxed_2565_, v_____do__lift_81__boxed_2566_);
return v_res_2567_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___flat___redArg(lean_object* v_toFunctor_2568_, lean_object* v_toPure_2569_, lean_object* v_toSeq_2570_, lean_object* v_toSeqLeft_2571_, lean_object* v_toSeqRight_2572_, lean_object* v_toBind_2573_, lean_object* v_p_2574_, lean_object* v_as_2575_, size_t v_i_2576_, size_t v_stop_2577_){
_start:
{
uint8_t v___x_2578_; 
v___x_2578_ = lean_usize_dec_eq(v_i_2576_, v_stop_2577_);
if (v___x_2578_ == 0)
{
uint8_t v___x_2579_; lean_object* v___x_2580_; lean_object* v___x_2581_; lean_object* v___x_2582_; lean_object* v___f_2583_; lean_object* v___x_2584_; lean_object* v___x_2585_; lean_object* v___x_2586_; 
v___x_2579_ = 1;
v___x_2580_ = lean_box_usize(v_i_2576_);
v___x_2581_ = lean_box_usize(v_stop_2577_);
v___x_2582_ = lean_box(v___x_2579_);
lean_inc_ref(v_as_2575_);
lean_inc(v_p_2574_);
lean_inc(v_toBind_2573_);
v___f_2583_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___flat___redArg___lam__0___boxed), 12, 11);
lean_closure_set(v___f_2583_, 0, v___x_2580_);
lean_closure_set(v___f_2583_, 1, v_toFunctor_2568_);
lean_closure_set(v___f_2583_, 2, v_toPure_2569_);
lean_closure_set(v___f_2583_, 3, v_toSeq_2570_);
lean_closure_set(v___f_2583_, 4, v_toSeqLeft_2571_);
lean_closure_set(v___f_2583_, 5, v_toSeqRight_2572_);
lean_closure_set(v___f_2583_, 6, v_toBind_2573_);
lean_closure_set(v___f_2583_, 7, v_p_2574_);
lean_closure_set(v___f_2583_, 8, v_as_2575_);
lean_closure_set(v___f_2583_, 9, v___x_2581_);
lean_closure_set(v___f_2583_, 10, v___x_2582_);
v___x_2584_ = lean_array_uget(v_as_2575_, v_i_2576_);
lean_dec_ref(v_as_2575_);
v___x_2585_ = lean_apply_1(v_p_2574_, v___x_2584_);
v___x_2586_ = lean_apply_4(v_toBind_2573_, lean_box(0), lean_box(0), v___x_2585_, v___f_2583_);
return v___x_2586_;
}
else
{
uint8_t v___x_2587_; lean_object* v___x_2588_; lean_object* v___x_2589_; 
lean_dec_ref(v_as_2575_);
lean_dec(v_p_2574_);
lean_dec(v_toBind_2573_);
lean_dec(v_toSeqRight_2572_);
lean_dec(v_toSeqLeft_2571_);
lean_dec(v_toSeq_2570_);
lean_dec_ref(v_toFunctor_2568_);
v___x_2587_ = 0;
v___x_2588_ = lean_box(v___x_2587_);
v___x_2589_ = lean_apply_2(v_toPure_2569_, lean_box(0), v___x_2588_);
return v___x_2589_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___flat___redArg___lam__0(size_t v_i_2590_, lean_object* v_toFunctor_2591_, lean_object* v_toPure_2592_, lean_object* v_toSeq_2593_, lean_object* v_toSeqLeft_2594_, lean_object* v_toSeqRight_2595_, lean_object* v_toBind_2596_, lean_object* v_p_2597_, lean_object* v_as_2598_, size_t v_stop_2599_, uint8_t v___x_2600_, uint8_t v_____do__lift_2601_){
_start:
{
if (v_____do__lift_2601_ == 0)
{
size_t v___x_2602_; size_t v___x_2603_; lean_object* v___x_2604_; 
v___x_2602_ = ((size_t)1ULL);
v___x_2603_ = lean_usize_add(v_i_2590_, v___x_2602_);
v___x_2604_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___flat___redArg(v_toFunctor_2591_, v_toPure_2592_, v_toSeq_2593_, v_toSeqLeft_2594_, v_toSeqRight_2595_, v_toBind_2596_, v_p_2597_, v_as_2598_, v___x_2603_, v_stop_2599_);
return v___x_2604_;
}
else
{
lean_object* v___x_2605_; lean_object* v___x_2606_; 
lean_dec_ref(v_as_2598_);
lean_dec(v_p_2597_);
lean_dec(v_toBind_2596_);
lean_dec(v_toSeqRight_2595_);
lean_dec(v_toSeqLeft_2594_);
lean_dec(v_toSeq_2593_);
lean_dec_ref(v_toFunctor_2591_);
v___x_2605_ = lean_box(v___x_2600_);
v___x_2606_ = lean_apply_2(v_toPure_2592_, lean_box(0), v___x_2605_);
return v___x_2606_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___flat___redArg___boxed(lean_object* v_toFunctor_2607_, lean_object* v_toPure_2608_, lean_object* v_toSeq_2609_, lean_object* v_toSeqLeft_2610_, lean_object* v_toSeqRight_2611_, lean_object* v_toBind_2612_, lean_object* v_p_2613_, lean_object* v_as_2614_, lean_object* v_i_2615_, lean_object* v_stop_2616_){
_start:
{
size_t v_i_boxed_2617_; size_t v_stop_boxed_2618_; lean_object* v_res_2619_; 
v_i_boxed_2617_ = lean_unbox_usize(v_i_2615_);
lean_dec(v_i_2615_);
v_stop_boxed_2618_ = lean_unbox_usize(v_stop_2616_);
lean_dec(v_stop_2616_);
v_res_2619_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___flat___redArg(v_toFunctor_2607_, v_toPure_2608_, v_toSeq_2609_, v_toSeqLeft_2610_, v_toSeqRight_2611_, v_toBind_2612_, v_p_2613_, v_as_2614_, v_i_boxed_2617_, v_stop_boxed_2618_);
return v_res_2619_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___flat(lean_object* v_00_u03b1_2620_, lean_object* v_m_2621_, lean_object* v_toFunctor_2622_, lean_object* v_toPure_2623_, lean_object* v_toSeq_2624_, lean_object* v_toSeqLeft_2625_, lean_object* v_toSeqRight_2626_, lean_object* v_toBind_2627_, lean_object* v_p_2628_, lean_object* v_as_2629_, size_t v_i_2630_, size_t v_stop_2631_){
_start:
{
lean_object* v___x_2632_; 
v___x_2632_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___flat___redArg(v_toFunctor_2622_, v_toPure_2623_, v_toSeq_2624_, v_toSeqLeft_2625_, v_toSeqRight_2626_, v_toBind_2627_, v_p_2628_, v_as_2629_, v_i_2630_, v_stop_2631_);
return v___x_2632_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___flat___boxed(lean_object* v_00_u03b1_2633_, lean_object* v_m_2634_, lean_object* v_toFunctor_2635_, lean_object* v_toPure_2636_, lean_object* v_toSeq_2637_, lean_object* v_toSeqLeft_2638_, lean_object* v_toSeqRight_2639_, lean_object* v_toBind_2640_, lean_object* v_p_2641_, lean_object* v_as_2642_, lean_object* v_i_2643_, lean_object* v_stop_2644_){
_start:
{
size_t v_i_boxed_2645_; size_t v_stop_boxed_2646_; lean_object* v_res_2647_; 
v_i_boxed_2645_ = lean_unbox_usize(v_i_2643_);
lean_dec(v_i_2643_);
v_stop_boxed_2646_ = lean_unbox_usize(v_stop_2644_);
lean_dec(v_stop_2644_);
v_res_2647_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___flat(v_00_u03b1_2633_, v_m_2634_, v_toFunctor_2635_, v_toPure_2636_, v_toSeq_2637_, v_toSeqLeft_2638_, v_toSeqRight_2639_, v_toBind_2640_, v_p_2641_, v_as_2642_, v_i_boxed_2645_, v_stop_boxed_2646_);
return v_res_2647_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(lean_object* v_00_u03b1_2648_, lean_object* v_m_2649_, lean_object* v_inst_2650_, lean_object* v_p_2651_, lean_object* v_as_2652_, size_t v_i_2653_, size_t v_stop_2654_){
_start:
{
lean_object* v___f_2655_; lean_object* v___f_2656_; lean_object* v___f_2657_; lean_object* v___f_2658_; lean_object* v___f_2659_; lean_object* v___f_2660_; lean_object* v___f_2661_; lean_object* v___x_2662_; 
v___f_2655_ = lean_ctor_get(v_inst_2650_, 0);
lean_inc_ref(v___f_2655_);
v___f_2656_ = lean_ctor_get(v_inst_2650_, 1);
lean_inc(v___f_2656_);
lean_dec_ref(v_inst_2650_);
v___f_2657_ = lean_ctor_get(v___f_2655_, 0);
lean_inc_ref(v___f_2657_);
v___f_2658_ = lean_ctor_get(v___f_2655_, 1);
lean_inc(v___f_2658_);
v___f_2659_ = lean_ctor_get(v___f_2655_, 2);
lean_inc(v___f_2659_);
v___f_2660_ = lean_ctor_get(v___f_2655_, 3);
lean_inc(v___f_2660_);
v___f_2661_ = lean_ctor_get(v___f_2655_, 4);
lean_inc(v___f_2661_);
lean_dec_ref(v___f_2655_);
v___x_2662_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___flat___redArg(v___f_2657_, v___f_2658_, v___f_2659_, v___f_2660_, v___f_2661_, v___f_2656_, v_p_2651_, v_as_2652_, v_i_2653_, v_stop_2654_);
return v___x_2662_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___boxed(lean_object* v_00_u03b1_2663_, lean_object* v_m_2664_, lean_object* v_inst_2665_, lean_object* v_p_2666_, lean_object* v_as_2667_, lean_object* v_i_2668_, lean_object* v_stop_2669_){
_start:
{
size_t v_i_boxed_2670_; size_t v_stop_boxed_2671_; lean_object* v_res_2672_; 
v_i_boxed_2670_ = lean_unbox_usize(v_i_2668_);
lean_dec(v_i_2668_);
v_stop_boxed_2671_ = lean_unbox_usize(v_stop_2669_);
lean_dec(v_stop_2669_);
v_res_2672_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(v_00_u03b1_2663_, v_m_2664_, v_inst_2665_, v_p_2666_, v_as_2667_, v_i_boxed_2670_, v_stop_boxed_2671_);
return v_res_2672_;
}
}
LEAN_EXPORT lean_object* l_Array_anyMUnsafe___redArg(lean_object* v_inst_2673_, lean_object* v_p_2674_, lean_object* v_as_2675_, lean_object* v_start_2676_, lean_object* v_stop_2677_){
_start:
{
lean_object* v_toApplicative_2678_; lean_object* v_toBind_2679_; lean_object* v_toFunctor_2680_; lean_object* v_toPure_2681_; lean_object* v_toSeq_2682_; lean_object* v_toSeqLeft_2683_; lean_object* v_toSeqRight_2684_; uint8_t v___x_2685_; 
v_toApplicative_2678_ = lean_ctor_get(v_inst_2673_, 0);
lean_inc_ref(v_toApplicative_2678_);
v_toBind_2679_ = lean_ctor_get(v_inst_2673_, 1);
lean_inc(v_toBind_2679_);
lean_dec_ref(v_inst_2673_);
v_toFunctor_2680_ = lean_ctor_get(v_toApplicative_2678_, 0);
lean_inc_ref(v_toFunctor_2680_);
v_toPure_2681_ = lean_ctor_get(v_toApplicative_2678_, 1);
lean_inc(v_toPure_2681_);
v_toSeq_2682_ = lean_ctor_get(v_toApplicative_2678_, 2);
lean_inc(v_toSeq_2682_);
v_toSeqLeft_2683_ = lean_ctor_get(v_toApplicative_2678_, 3);
lean_inc(v_toSeqLeft_2683_);
v_toSeqRight_2684_ = lean_ctor_get(v_toApplicative_2678_, 4);
lean_inc(v_toSeqRight_2684_);
lean_dec_ref(v_toApplicative_2678_);
v___x_2685_ = lean_nat_dec_lt(v_start_2676_, v_stop_2677_);
if (v___x_2685_ == 0)
{
lean_object* v___x_2686_; lean_object* v___x_2687_; 
lean_dec(v_toSeqRight_2684_);
lean_dec(v_toSeqLeft_2683_);
lean_dec(v_toSeq_2682_);
lean_dec_ref(v_toFunctor_2680_);
lean_dec(v_toBind_2679_);
lean_dec(v_stop_2677_);
lean_dec_ref(v_as_2675_);
lean_dec(v_p_2674_);
v___x_2686_ = lean_box(v___x_2685_);
v___x_2687_ = lean_apply_2(v_toPure_2681_, lean_box(0), v___x_2686_);
return v___x_2687_;
}
else
{
lean_object* v___y_2689_; lean_object* v___x_2696_; uint8_t v___x_2697_; 
v___x_2696_ = lean_array_get_size(v_as_2675_);
v___x_2697_ = lean_nat_dec_le(v_stop_2677_, v___x_2696_);
if (v___x_2697_ == 0)
{
lean_dec(v_stop_2677_);
v___y_2689_ = v___x_2696_;
goto v___jp_2688_;
}
else
{
v___y_2689_ = v_stop_2677_;
goto v___jp_2688_;
}
v___jp_2688_:
{
uint8_t v___x_2690_; 
v___x_2690_ = lean_nat_dec_lt(v_start_2676_, v___y_2689_);
if (v___x_2690_ == 0)
{
lean_object* v___x_2691_; lean_object* v___x_2692_; 
lean_dec(v___y_2689_);
lean_dec(v_toSeqRight_2684_);
lean_dec(v_toSeqLeft_2683_);
lean_dec(v_toSeq_2682_);
lean_dec_ref(v_toFunctor_2680_);
lean_dec(v_toBind_2679_);
lean_dec_ref(v_as_2675_);
lean_dec(v_p_2674_);
v___x_2691_ = lean_box(v___x_2690_);
v___x_2692_ = lean_apply_2(v_toPure_2681_, lean_box(0), v___x_2691_);
return v___x_2692_;
}
else
{
size_t v___x_2693_; size_t v___x_2694_; lean_object* v___x_2695_; 
v___x_2693_ = lean_usize_of_nat(v_start_2676_);
v___x_2694_ = lean_usize_of_nat(v___y_2689_);
lean_dec(v___y_2689_);
v___x_2695_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___flat___redArg(v_toFunctor_2680_, v_toPure_2681_, v_toSeq_2682_, v_toSeqLeft_2683_, v_toSeqRight_2684_, v_toBind_2679_, v_p_2674_, v_as_2675_, v___x_2693_, v___x_2694_);
return v___x_2695_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Array_anyMUnsafe___redArg___boxed(lean_object* v_inst_2698_, lean_object* v_p_2699_, lean_object* v_as_2700_, lean_object* v_start_2701_, lean_object* v_stop_2702_){
_start:
{
lean_object* v_res_2703_; 
v_res_2703_ = l_Array_anyMUnsafe___redArg(v_inst_2698_, v_p_2699_, v_as_2700_, v_start_2701_, v_stop_2702_);
lean_dec(v_start_2701_);
return v_res_2703_;
}
}
LEAN_EXPORT lean_object* l_Array_anyMUnsafe(lean_object* v_00_u03b1_2704_, lean_object* v_m_2705_, lean_object* v_inst_2706_, lean_object* v_p_2707_, lean_object* v_as_2708_, lean_object* v_start_2709_, lean_object* v_stop_2710_){
_start:
{
lean_object* v_toApplicative_2711_; lean_object* v_toBind_2712_; lean_object* v_toFunctor_2713_; lean_object* v_toPure_2714_; lean_object* v_toSeq_2715_; lean_object* v_toSeqLeft_2716_; lean_object* v_toSeqRight_2717_; uint8_t v___x_2718_; 
v_toApplicative_2711_ = lean_ctor_get(v_inst_2706_, 0);
lean_inc_ref(v_toApplicative_2711_);
v_toBind_2712_ = lean_ctor_get(v_inst_2706_, 1);
lean_inc(v_toBind_2712_);
lean_dec_ref(v_inst_2706_);
v_toFunctor_2713_ = lean_ctor_get(v_toApplicative_2711_, 0);
lean_inc_ref(v_toFunctor_2713_);
v_toPure_2714_ = lean_ctor_get(v_toApplicative_2711_, 1);
lean_inc(v_toPure_2714_);
v_toSeq_2715_ = lean_ctor_get(v_toApplicative_2711_, 2);
lean_inc(v_toSeq_2715_);
v_toSeqLeft_2716_ = lean_ctor_get(v_toApplicative_2711_, 3);
lean_inc(v_toSeqLeft_2716_);
v_toSeqRight_2717_ = lean_ctor_get(v_toApplicative_2711_, 4);
lean_inc(v_toSeqRight_2717_);
lean_dec_ref(v_toApplicative_2711_);
v___x_2718_ = lean_nat_dec_lt(v_start_2709_, v_stop_2710_);
if (v___x_2718_ == 0)
{
lean_object* v___x_2719_; lean_object* v___x_2720_; 
lean_dec(v_toSeqRight_2717_);
lean_dec(v_toSeqLeft_2716_);
lean_dec(v_toSeq_2715_);
lean_dec_ref(v_toFunctor_2713_);
lean_dec(v_toBind_2712_);
lean_dec(v_stop_2710_);
lean_dec_ref(v_as_2708_);
lean_dec(v_p_2707_);
v___x_2719_ = lean_box(v___x_2718_);
v___x_2720_ = lean_apply_2(v_toPure_2714_, lean_box(0), v___x_2719_);
return v___x_2720_;
}
else
{
lean_object* v___y_2722_; lean_object* v___x_2729_; uint8_t v___x_2730_; 
v___x_2729_ = lean_array_get_size(v_as_2708_);
v___x_2730_ = lean_nat_dec_le(v_stop_2710_, v___x_2729_);
if (v___x_2730_ == 0)
{
lean_dec(v_stop_2710_);
v___y_2722_ = v___x_2729_;
goto v___jp_2721_;
}
else
{
v___y_2722_ = v_stop_2710_;
goto v___jp_2721_;
}
v___jp_2721_:
{
uint8_t v___x_2723_; 
v___x_2723_ = lean_nat_dec_lt(v_start_2709_, v___y_2722_);
if (v___x_2723_ == 0)
{
lean_object* v___x_2724_; lean_object* v___x_2725_; 
lean_dec(v___y_2722_);
lean_dec(v_toSeqRight_2717_);
lean_dec(v_toSeqLeft_2716_);
lean_dec(v_toSeq_2715_);
lean_dec_ref(v_toFunctor_2713_);
lean_dec(v_toBind_2712_);
lean_dec_ref(v_as_2708_);
lean_dec(v_p_2707_);
v___x_2724_ = lean_box(v___x_2723_);
v___x_2725_ = lean_apply_2(v_toPure_2714_, lean_box(0), v___x_2724_);
return v___x_2725_;
}
else
{
size_t v___x_2726_; size_t v___x_2727_; lean_object* v___x_2728_; 
v___x_2726_ = lean_usize_of_nat(v_start_2709_);
v___x_2727_ = lean_usize_of_nat(v___y_2722_);
lean_dec(v___y_2722_);
v___x_2728_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___flat___redArg(v_toFunctor_2713_, v_toPure_2714_, v_toSeq_2715_, v_toSeqLeft_2716_, v_toSeqRight_2717_, v_toBind_2712_, v_p_2707_, v_as_2708_, v___x_2726_, v___x_2727_);
return v___x_2728_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Array_anyMUnsafe___boxed(lean_object* v_00_u03b1_2731_, lean_object* v_m_2732_, lean_object* v_inst_2733_, lean_object* v_p_2734_, lean_object* v_as_2735_, lean_object* v_start_2736_, lean_object* v_stop_2737_){
_start:
{
lean_object* v_res_2738_; 
v_res_2738_ = l_Array_anyMUnsafe(v_00_u03b1_2731_, v_m_2732_, v_inst_2733_, v_p_2734_, v_as_2735_, v_start_2736_, v_stop_2737_);
lean_dec(v_start_2736_);
return v_res_2738_;
}
}
LEAN_EXPORT lean_object* l_Array_anyM_loop___flat___redArg___lam__0___boxed(lean_object* v_j_2739_, lean_object* v_toFunctor_2740_, lean_object* v_toPure_2741_, lean_object* v_toSeq_2742_, lean_object* v_toSeqLeft_2743_, lean_object* v_toSeqRight_2744_, lean_object* v_toBind_2745_, lean_object* v_p_2746_, lean_object* v_as_2747_, lean_object* v_stop_2748_, lean_object* v___x_2749_, lean_object* v_____do__lift_2750_){
_start:
{
uint8_t v___x_65__boxed_2751_; uint8_t v_____do__lift_66__boxed_2752_; lean_object* v_res_2753_; 
v___x_65__boxed_2751_ = lean_unbox(v___x_2749_);
v_____do__lift_66__boxed_2752_ = lean_unbox(v_____do__lift_2750_);
v_res_2753_ = l_Array_anyM_loop___flat___redArg___lam__0(v_j_2739_, v_toFunctor_2740_, v_toPure_2741_, v_toSeq_2742_, v_toSeqLeft_2743_, v_toSeqRight_2744_, v_toBind_2745_, v_p_2746_, v_as_2747_, v_stop_2748_, v___x_65__boxed_2751_, v_____do__lift_66__boxed_2752_);
lean_dec(v_j_2739_);
return v_res_2753_;
}
}
LEAN_EXPORT lean_object* l_Array_anyM_loop___flat___redArg(lean_object* v_toFunctor_2754_, lean_object* v_toPure_2755_, lean_object* v_toSeq_2756_, lean_object* v_toSeqLeft_2757_, lean_object* v_toSeqRight_2758_, lean_object* v_toBind_2759_, lean_object* v_p_2760_, lean_object* v_as_2761_, lean_object* v_stop_2762_, lean_object* v_j_2763_){
_start:
{
uint8_t v___x_2764_; 
v___x_2764_ = lean_nat_dec_lt(v_j_2763_, v_stop_2762_);
if (v___x_2764_ == 0)
{
lean_object* v___x_2765_; lean_object* v___x_2766_; 
lean_dec(v_j_2763_);
lean_dec(v_stop_2762_);
lean_dec_ref(v_as_2761_);
lean_dec(v_p_2760_);
lean_dec(v_toBind_2759_);
lean_dec(v_toSeqRight_2758_);
lean_dec(v_toSeqLeft_2757_);
lean_dec(v_toSeq_2756_);
lean_dec_ref(v_toFunctor_2754_);
v___x_2765_ = lean_box(v___x_2764_);
v___x_2766_ = lean_apply_2(v_toPure_2755_, lean_box(0), v___x_2765_);
return v___x_2766_;
}
else
{
lean_object* v___x_2767_; lean_object* v___f_2768_; lean_object* v___x_2769_; lean_object* v___x_2770_; lean_object* v___x_2771_; 
v___x_2767_ = lean_box(v___x_2764_);
lean_inc_ref(v_as_2761_);
lean_inc(v_p_2760_);
lean_inc(v_toBind_2759_);
lean_inc(v_j_2763_);
v___f_2768_ = lean_alloc_closure((void*)(l_Array_anyM_loop___flat___redArg___lam__0___boxed), 12, 11);
lean_closure_set(v___f_2768_, 0, v_j_2763_);
lean_closure_set(v___f_2768_, 1, v_toFunctor_2754_);
lean_closure_set(v___f_2768_, 2, v_toPure_2755_);
lean_closure_set(v___f_2768_, 3, v_toSeq_2756_);
lean_closure_set(v___f_2768_, 4, v_toSeqLeft_2757_);
lean_closure_set(v___f_2768_, 5, v_toSeqRight_2758_);
lean_closure_set(v___f_2768_, 6, v_toBind_2759_);
lean_closure_set(v___f_2768_, 7, v_p_2760_);
lean_closure_set(v___f_2768_, 8, v_as_2761_);
lean_closure_set(v___f_2768_, 9, v_stop_2762_);
lean_closure_set(v___f_2768_, 10, v___x_2767_);
v___x_2769_ = lean_array_fget(v_as_2761_, v_j_2763_);
lean_dec(v_j_2763_);
lean_dec_ref(v_as_2761_);
v___x_2770_ = lean_apply_1(v_p_2760_, v___x_2769_);
v___x_2771_ = lean_apply_4(v_toBind_2759_, lean_box(0), lean_box(0), v___x_2770_, v___f_2768_);
return v___x_2771_;
}
}
}
LEAN_EXPORT lean_object* l_Array_anyM_loop___flat___redArg___lam__0(lean_object* v_j_2772_, lean_object* v_toFunctor_2773_, lean_object* v_toPure_2774_, lean_object* v_toSeq_2775_, lean_object* v_toSeqLeft_2776_, lean_object* v_toSeqRight_2777_, lean_object* v_toBind_2778_, lean_object* v_p_2779_, lean_object* v_as_2780_, lean_object* v_stop_2781_, uint8_t v___x_2782_, uint8_t v_____do__lift_2783_){
_start:
{
if (v_____do__lift_2783_ == 0)
{
lean_object* v___x_2784_; lean_object* v___x_2785_; lean_object* v___x_2786_; 
v___x_2784_ = lean_unsigned_to_nat(1u);
v___x_2785_ = lean_nat_add(v_j_2772_, v___x_2784_);
v___x_2786_ = l_Array_anyM_loop___flat___redArg(v_toFunctor_2773_, v_toPure_2774_, v_toSeq_2775_, v_toSeqLeft_2776_, v_toSeqRight_2777_, v_toBind_2778_, v_p_2779_, v_as_2780_, v_stop_2781_, v___x_2785_);
return v___x_2786_;
}
else
{
lean_object* v___x_2787_; lean_object* v___x_2788_; 
lean_dec(v_stop_2781_);
lean_dec_ref(v_as_2780_);
lean_dec(v_p_2779_);
lean_dec(v_toBind_2778_);
lean_dec(v_toSeqRight_2777_);
lean_dec(v_toSeqLeft_2776_);
lean_dec(v_toSeq_2775_);
lean_dec_ref(v_toFunctor_2773_);
v___x_2787_ = lean_box(v___x_2782_);
v___x_2788_ = lean_apply_2(v_toPure_2774_, lean_box(0), v___x_2787_);
return v___x_2788_;
}
}
}
LEAN_EXPORT lean_object* l_Array_anyM_loop___flat(lean_object* v_00_u03b1_2789_, lean_object* v_m_2790_, lean_object* v_toFunctor_2791_, lean_object* v_toPure_2792_, lean_object* v_toSeq_2793_, lean_object* v_toSeqLeft_2794_, lean_object* v_toSeqRight_2795_, lean_object* v_toBind_2796_, lean_object* v_p_2797_, lean_object* v_as_2798_, lean_object* v_stop_2799_, lean_object* v_h_2800_, lean_object* v_j_2801_){
_start:
{
lean_object* v___x_2802_; 
v___x_2802_ = l_Array_anyM_loop___flat___redArg(v_toFunctor_2791_, v_toPure_2792_, v_toSeq_2793_, v_toSeqLeft_2794_, v_toSeqRight_2795_, v_toBind_2796_, v_p_2797_, v_as_2798_, v_stop_2799_, v_j_2801_);
return v___x_2802_;
}
}
LEAN_EXPORT lean_object* l_Array_anyM_loop(lean_object* v_00_u03b1_2803_, lean_object* v_m_2804_, lean_object* v_inst_2805_, lean_object* v_p_2806_, lean_object* v_as_2807_, lean_object* v_stop_2808_, lean_object* v_h_2809_, lean_object* v_j_2810_){
_start:
{
lean_object* v___f_2811_; lean_object* v___f_2812_; lean_object* v___f_2813_; lean_object* v___f_2814_; lean_object* v___f_2815_; lean_object* v___f_2816_; lean_object* v___f_2817_; lean_object* v___x_2818_; 
v___f_2811_ = lean_ctor_get(v_inst_2805_, 0);
lean_inc_ref(v___f_2811_);
v___f_2812_ = lean_ctor_get(v_inst_2805_, 1);
lean_inc(v___f_2812_);
lean_dec_ref(v_inst_2805_);
v___f_2813_ = lean_ctor_get(v___f_2811_, 0);
lean_inc_ref(v___f_2813_);
v___f_2814_ = lean_ctor_get(v___f_2811_, 1);
lean_inc(v___f_2814_);
v___f_2815_ = lean_ctor_get(v___f_2811_, 2);
lean_inc(v___f_2815_);
v___f_2816_ = lean_ctor_get(v___f_2811_, 3);
lean_inc(v___f_2816_);
v___f_2817_ = lean_ctor_get(v___f_2811_, 4);
lean_inc(v___f_2817_);
lean_dec_ref(v___f_2811_);
v___x_2818_ = l_Array_anyM_loop___flat___redArg(v___f_2813_, v___f_2814_, v___f_2815_, v___f_2816_, v___f_2817_, v___f_2812_, v_p_2806_, v_as_2807_, v_stop_2808_, v_j_2810_);
return v___x_2818_;
}
}
LEAN_EXPORT lean_object* l_Array_allM___redArg___lam__0(lean_object* v_toPure_2819_, uint8_t v_____do__lift_2820_){
_start:
{
if (v_____do__lift_2820_ == 0)
{
uint8_t v___x_2821_; lean_object* v___x_2822_; lean_object* v___x_2823_; 
v___x_2821_ = 1;
v___x_2822_ = lean_box(v___x_2821_);
v___x_2823_ = lean_apply_2(v_toPure_2819_, lean_box(0), v___x_2822_);
return v___x_2823_;
}
else
{
uint8_t v___x_2824_; lean_object* v___x_2825_; lean_object* v___x_2826_; 
v___x_2824_ = 0;
v___x_2825_ = lean_box(v___x_2824_);
v___x_2826_ = lean_apply_2(v_toPure_2819_, lean_box(0), v___x_2825_);
return v___x_2826_;
}
}
}
LEAN_EXPORT lean_object* l_Array_allM___redArg___lam__0___boxed(lean_object* v_toPure_2827_, lean_object* v_____do__lift_2828_){
_start:
{
uint8_t v_____do__lift_117__boxed_2829_; lean_object* v_res_2830_; 
v_____do__lift_117__boxed_2829_ = lean_unbox(v_____do__lift_2828_);
v_res_2830_ = l_Array_allM___redArg___lam__0(v_toPure_2827_, v_____do__lift_117__boxed_2829_);
return v_res_2830_;
}
}
LEAN_EXPORT lean_object* l_Array_allM___redArg___lam__1(lean_object* v_toPure_2831_, uint8_t v___x_2832_, uint8_t v_____do__lift_2833_){
_start:
{
if (v_____do__lift_2833_ == 0)
{
lean_object* v___x_2834_; lean_object* v___x_2835_; 
v___x_2834_ = lean_box(v___x_2832_);
v___x_2835_ = lean_apply_2(v_toPure_2831_, lean_box(0), v___x_2834_);
return v___x_2835_;
}
else
{
uint8_t v___x_2836_; lean_object* v___x_2837_; lean_object* v___x_2838_; 
v___x_2836_ = 0;
v___x_2837_ = lean_box(v___x_2836_);
v___x_2838_ = lean_apply_2(v_toPure_2831_, lean_box(0), v___x_2837_);
return v___x_2838_;
}
}
}
LEAN_EXPORT lean_object* l_Array_allM___redArg___lam__1___boxed(lean_object* v_toPure_2839_, lean_object* v___x_2840_, lean_object* v_____do__lift_2841_){
_start:
{
uint8_t v___x_132__boxed_2842_; uint8_t v_____do__lift_133__boxed_2843_; lean_object* v_res_2844_; 
v___x_132__boxed_2842_ = lean_unbox(v___x_2840_);
v_____do__lift_133__boxed_2843_ = lean_unbox(v_____do__lift_2841_);
v_res_2844_ = l_Array_allM___redArg___lam__1(v_toPure_2839_, v___x_132__boxed_2842_, v_____do__lift_133__boxed_2843_);
return v_res_2844_;
}
}
LEAN_EXPORT lean_object* l_Array_allM___redArg___lam__2(lean_object* v_p_2845_, lean_object* v_toBind_2846_, lean_object* v___f_2847_, lean_object* v_v_2848_){
_start:
{
lean_object* v___x_2849_; lean_object* v___x_2850_; 
v___x_2849_ = lean_apply_1(v_p_2845_, v_v_2848_);
v___x_2850_ = lean_apply_4(v_toBind_2846_, lean_box(0), lean_box(0), v___x_2849_, v___f_2847_);
return v___x_2850_;
}
}
LEAN_EXPORT lean_object* l_Array_allM___redArg(lean_object* v_inst_2851_, lean_object* v_p_2852_, lean_object* v_as_2853_, lean_object* v_start_2854_, lean_object* v_stop_2855_){
_start:
{
lean_object* v_toApplicative_2856_; lean_object* v_toBind_2857_; lean_object* v_toFunctor_2858_; lean_object* v_toPure_2859_; lean_object* v_toSeq_2860_; lean_object* v_toSeqLeft_2861_; lean_object* v_toSeqRight_2862_; lean_object* v___f_2863_; uint8_t v___x_2864_; 
v_toApplicative_2856_ = lean_ctor_get(v_inst_2851_, 0);
lean_inc_ref(v_toApplicative_2856_);
v_toBind_2857_ = lean_ctor_get(v_inst_2851_, 1);
lean_inc(v_toBind_2857_);
lean_dec_ref(v_inst_2851_);
v_toFunctor_2858_ = lean_ctor_get(v_toApplicative_2856_, 0);
lean_inc_ref(v_toFunctor_2858_);
v_toPure_2859_ = lean_ctor_get(v_toApplicative_2856_, 1);
lean_inc_n(v_toPure_2859_, 2);
v_toSeq_2860_ = lean_ctor_get(v_toApplicative_2856_, 2);
lean_inc(v_toSeq_2860_);
v_toSeqLeft_2861_ = lean_ctor_get(v_toApplicative_2856_, 3);
lean_inc(v_toSeqLeft_2861_);
v_toSeqRight_2862_ = lean_ctor_get(v_toApplicative_2856_, 4);
lean_inc(v_toSeqRight_2862_);
lean_dec_ref(v_toApplicative_2856_);
v___f_2863_ = lean_alloc_closure((void*)(l_Array_allM___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_2863_, 0, v_toPure_2859_);
v___x_2864_ = lean_nat_dec_lt(v_start_2854_, v_stop_2855_);
if (v___x_2864_ == 0)
{
lean_object* v___x_2865_; lean_object* v___x_2866_; lean_object* v___x_2867_; 
lean_dec(v_toSeqRight_2862_);
lean_dec(v_toSeqLeft_2861_);
lean_dec(v_toSeq_2860_);
lean_dec_ref(v_toFunctor_2858_);
lean_dec(v_stop_2855_);
lean_dec_ref(v_as_2853_);
lean_dec(v_p_2852_);
v___x_2865_ = lean_box(v___x_2864_);
v___x_2866_ = lean_apply_2(v_toPure_2859_, lean_box(0), v___x_2865_);
v___x_2867_ = lean_apply_4(v_toBind_2857_, lean_box(0), lean_box(0), v___x_2866_, v___f_2863_);
return v___x_2867_;
}
else
{
lean_object* v___x_2868_; lean_object* v___f_2869_; lean_object* v___f_2870_; lean_object* v___y_2872_; lean_object* v___x_2881_; uint8_t v___x_2882_; 
v___x_2868_ = lean_box(v___x_2864_);
lean_inc(v_toPure_2859_);
v___f_2869_ = lean_alloc_closure((void*)(l_Array_allM___redArg___lam__1___boxed), 3, 2);
lean_closure_set(v___f_2869_, 0, v_toPure_2859_);
lean_closure_set(v___f_2869_, 1, v___x_2868_);
lean_inc(v_toBind_2857_);
v___f_2870_ = lean_alloc_closure((void*)(l_Array_allM___redArg___lam__2), 4, 3);
lean_closure_set(v___f_2870_, 0, v_p_2852_);
lean_closure_set(v___f_2870_, 1, v_toBind_2857_);
lean_closure_set(v___f_2870_, 2, v___f_2869_);
v___x_2881_ = lean_array_get_size(v_as_2853_);
v___x_2882_ = lean_nat_dec_le(v_stop_2855_, v___x_2881_);
if (v___x_2882_ == 0)
{
lean_dec(v_stop_2855_);
v___y_2872_ = v___x_2881_;
goto v___jp_2871_;
}
else
{
v___y_2872_ = v_stop_2855_;
goto v___jp_2871_;
}
v___jp_2871_:
{
uint8_t v___x_2873_; 
v___x_2873_ = lean_nat_dec_lt(v_start_2854_, v___y_2872_);
if (v___x_2873_ == 0)
{
lean_object* v___x_2874_; lean_object* v___x_2875_; lean_object* v___x_2876_; 
lean_dec(v___y_2872_);
lean_dec_ref(v___f_2870_);
lean_dec(v_toSeqRight_2862_);
lean_dec(v_toSeqLeft_2861_);
lean_dec(v_toSeq_2860_);
lean_dec_ref(v_toFunctor_2858_);
lean_dec_ref(v_as_2853_);
v___x_2874_ = lean_box(v___x_2873_);
v___x_2875_ = lean_apply_2(v_toPure_2859_, lean_box(0), v___x_2874_);
v___x_2876_ = lean_apply_4(v_toBind_2857_, lean_box(0), lean_box(0), v___x_2875_, v___f_2863_);
return v___x_2876_;
}
else
{
size_t v___x_2877_; size_t v___x_2878_; lean_object* v___x_2879_; lean_object* v___x_2880_; 
v___x_2877_ = lean_usize_of_nat(v_start_2854_);
v___x_2878_ = lean_usize_of_nat(v___y_2872_);
lean_dec(v___y_2872_);
lean_inc(v_toBind_2857_);
v___x_2879_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___flat___redArg(v_toFunctor_2858_, v_toPure_2859_, v_toSeq_2860_, v_toSeqLeft_2861_, v_toSeqRight_2862_, v_toBind_2857_, v___f_2870_, v_as_2853_, v___x_2877_, v___x_2878_);
v___x_2880_ = lean_apply_4(v_toBind_2857_, lean_box(0), lean_box(0), v___x_2879_, v___f_2863_);
return v___x_2880_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Array_allM___redArg___boxed(lean_object* v_inst_2883_, lean_object* v_p_2884_, lean_object* v_as_2885_, lean_object* v_start_2886_, lean_object* v_stop_2887_){
_start:
{
lean_object* v_res_2888_; 
v_res_2888_ = l_Array_allM___redArg(v_inst_2883_, v_p_2884_, v_as_2885_, v_start_2886_, v_stop_2887_);
lean_dec(v_start_2886_);
return v_res_2888_;
}
}
LEAN_EXPORT lean_object* l_Array_allM(lean_object* v_00_u03b1_2889_, lean_object* v_m_2890_, lean_object* v_inst_2891_, lean_object* v_p_2892_, lean_object* v_as_2893_, lean_object* v_start_2894_, lean_object* v_stop_2895_){
_start:
{
lean_object* v_toApplicative_2896_; lean_object* v_toBind_2897_; lean_object* v_toFunctor_2898_; lean_object* v_toPure_2899_; lean_object* v_toSeq_2900_; lean_object* v_toSeqLeft_2901_; lean_object* v_toSeqRight_2902_; lean_object* v___f_2903_; uint8_t v___x_2904_; 
v_toApplicative_2896_ = lean_ctor_get(v_inst_2891_, 0);
lean_inc_ref(v_toApplicative_2896_);
v_toBind_2897_ = lean_ctor_get(v_inst_2891_, 1);
lean_inc(v_toBind_2897_);
lean_dec_ref(v_inst_2891_);
v_toFunctor_2898_ = lean_ctor_get(v_toApplicative_2896_, 0);
lean_inc_ref(v_toFunctor_2898_);
v_toPure_2899_ = lean_ctor_get(v_toApplicative_2896_, 1);
lean_inc_n(v_toPure_2899_, 2);
v_toSeq_2900_ = lean_ctor_get(v_toApplicative_2896_, 2);
lean_inc(v_toSeq_2900_);
v_toSeqLeft_2901_ = lean_ctor_get(v_toApplicative_2896_, 3);
lean_inc(v_toSeqLeft_2901_);
v_toSeqRight_2902_ = lean_ctor_get(v_toApplicative_2896_, 4);
lean_inc(v_toSeqRight_2902_);
lean_dec_ref(v_toApplicative_2896_);
v___f_2903_ = lean_alloc_closure((void*)(l_Array_allM___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_2903_, 0, v_toPure_2899_);
v___x_2904_ = lean_nat_dec_lt(v_start_2894_, v_stop_2895_);
if (v___x_2904_ == 0)
{
lean_object* v___x_2905_; lean_object* v___x_2906_; lean_object* v___x_2907_; 
lean_dec(v_toSeqRight_2902_);
lean_dec(v_toSeqLeft_2901_);
lean_dec(v_toSeq_2900_);
lean_dec_ref(v_toFunctor_2898_);
lean_dec(v_stop_2895_);
lean_dec_ref(v_as_2893_);
lean_dec(v_p_2892_);
v___x_2905_ = lean_box(v___x_2904_);
v___x_2906_ = lean_apply_2(v_toPure_2899_, lean_box(0), v___x_2905_);
v___x_2907_ = lean_apply_4(v_toBind_2897_, lean_box(0), lean_box(0), v___x_2906_, v___f_2903_);
return v___x_2907_;
}
else
{
lean_object* v___x_2908_; lean_object* v___f_2909_; lean_object* v___f_2910_; lean_object* v___y_2912_; lean_object* v___x_2921_; uint8_t v___x_2922_; 
v___x_2908_ = lean_box(v___x_2904_);
lean_inc(v_toPure_2899_);
v___f_2909_ = lean_alloc_closure((void*)(l_Array_allM___redArg___lam__1___boxed), 3, 2);
lean_closure_set(v___f_2909_, 0, v_toPure_2899_);
lean_closure_set(v___f_2909_, 1, v___x_2908_);
lean_inc(v_toBind_2897_);
v___f_2910_ = lean_alloc_closure((void*)(l_Array_allM___redArg___lam__2), 4, 3);
lean_closure_set(v___f_2910_, 0, v_p_2892_);
lean_closure_set(v___f_2910_, 1, v_toBind_2897_);
lean_closure_set(v___f_2910_, 2, v___f_2909_);
v___x_2921_ = lean_array_get_size(v_as_2893_);
v___x_2922_ = lean_nat_dec_le(v_stop_2895_, v___x_2921_);
if (v___x_2922_ == 0)
{
lean_dec(v_stop_2895_);
v___y_2912_ = v___x_2921_;
goto v___jp_2911_;
}
else
{
v___y_2912_ = v_stop_2895_;
goto v___jp_2911_;
}
v___jp_2911_:
{
uint8_t v___x_2913_; 
v___x_2913_ = lean_nat_dec_lt(v_start_2894_, v___y_2912_);
if (v___x_2913_ == 0)
{
lean_object* v___x_2914_; lean_object* v___x_2915_; lean_object* v___x_2916_; 
lean_dec(v___y_2912_);
lean_dec_ref(v___f_2910_);
lean_dec(v_toSeqRight_2902_);
lean_dec(v_toSeqLeft_2901_);
lean_dec(v_toSeq_2900_);
lean_dec_ref(v_toFunctor_2898_);
lean_dec_ref(v_as_2893_);
v___x_2914_ = lean_box(v___x_2913_);
v___x_2915_ = lean_apply_2(v_toPure_2899_, lean_box(0), v___x_2914_);
v___x_2916_ = lean_apply_4(v_toBind_2897_, lean_box(0), lean_box(0), v___x_2915_, v___f_2903_);
return v___x_2916_;
}
else
{
size_t v___x_2917_; size_t v___x_2918_; lean_object* v___x_2919_; lean_object* v___x_2920_; 
v___x_2917_ = lean_usize_of_nat(v_start_2894_);
v___x_2918_ = lean_usize_of_nat(v___y_2912_);
lean_dec(v___y_2912_);
lean_inc(v_toBind_2897_);
v___x_2919_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___flat___redArg(v_toFunctor_2898_, v_toPure_2899_, v_toSeq_2900_, v_toSeqLeft_2901_, v_toSeqRight_2902_, v_toBind_2897_, v___f_2910_, v_as_2893_, v___x_2917_, v___x_2918_);
v___x_2920_ = lean_apply_4(v_toBind_2897_, lean_box(0), lean_box(0), v___x_2919_, v___f_2903_);
return v___x_2920_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Array_allM___boxed(lean_object* v_00_u03b1_2923_, lean_object* v_m_2924_, lean_object* v_inst_2925_, lean_object* v_p_2926_, lean_object* v_as_2927_, lean_object* v_start_2928_, lean_object* v_stop_2929_){
_start:
{
lean_object* v_res_2930_; 
v_res_2930_ = l_Array_allM(v_00_u03b1_2923_, v_m_2924_, v_inst_2925_, v_p_2926_, v_as_2927_, v_start_2928_, v_stop_2929_);
lean_dec(v_start_2928_);
return v_res_2930_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___flat___redArg___lam__0___boxed(lean_object* v_toFunctor_2931_, lean_object* v_toPure_2932_, lean_object* v_toSeq_2933_, lean_object* v_toSeqLeft_2934_, lean_object* v_toSeqRight_2935_, lean_object* v_toBind_2936_, lean_object* v_f_2937_, lean_object* v_as_2938_, lean_object* v_n_2939_, lean_object* v_r_2940_){
_start:
{
lean_object* v_res_2941_; 
v_res_2941_ = l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___flat___redArg___lam__0(v_toFunctor_2931_, v_toPure_2932_, v_toSeq_2933_, v_toSeqLeft_2934_, v_toSeqRight_2935_, v_toBind_2936_, v_f_2937_, v_as_2938_, v_n_2939_, v_r_2940_);
lean_dec(v_n_2939_);
return v_res_2941_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___flat___redArg(lean_object* v_toFunctor_2942_, lean_object* v_toPure_2943_, lean_object* v_toSeq_2944_, lean_object* v_toSeqLeft_2945_, lean_object* v_toSeqRight_2946_, lean_object* v_toBind_2947_, lean_object* v_f_2948_, lean_object* v_as_2949_, lean_object* v_i_2950_){
_start:
{
lean_object* v_zero_2951_; uint8_t v_isZero_2952_; 
v_zero_2951_ = lean_unsigned_to_nat(0u);
v_isZero_2952_ = lean_nat_dec_eq(v_i_2950_, v_zero_2951_);
if (v_isZero_2952_ == 1)
{
lean_object* v___x_2953_; lean_object* v___x_2954_; 
lean_dec_ref(v_as_2949_);
lean_dec(v_f_2948_);
lean_dec(v_toBind_2947_);
lean_dec(v_toSeqRight_2946_);
lean_dec(v_toSeqLeft_2945_);
lean_dec(v_toSeq_2944_);
lean_dec_ref(v_toFunctor_2942_);
v___x_2953_ = lean_box(0);
v___x_2954_ = lean_apply_2(v_toPure_2943_, lean_box(0), v___x_2953_);
return v___x_2954_;
}
else
{
lean_object* v_one_2955_; lean_object* v_n_2956_; lean_object* v___f_2957_; lean_object* v___x_2958_; lean_object* v___x_2959_; lean_object* v___x_2960_; 
v_one_2955_ = lean_unsigned_to_nat(1u);
v_n_2956_ = lean_nat_sub(v_i_2950_, v_one_2955_);
lean_inc(v_n_2956_);
lean_inc_ref(v_as_2949_);
lean_inc(v_f_2948_);
lean_inc(v_toBind_2947_);
v___f_2957_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___flat___redArg___lam__0___boxed), 10, 9);
lean_closure_set(v___f_2957_, 0, v_toFunctor_2942_);
lean_closure_set(v___f_2957_, 1, v_toPure_2943_);
lean_closure_set(v___f_2957_, 2, v_toSeq_2944_);
lean_closure_set(v___f_2957_, 3, v_toSeqLeft_2945_);
lean_closure_set(v___f_2957_, 4, v_toSeqRight_2946_);
lean_closure_set(v___f_2957_, 5, v_toBind_2947_);
lean_closure_set(v___f_2957_, 6, v_f_2948_);
lean_closure_set(v___f_2957_, 7, v_as_2949_);
lean_closure_set(v___f_2957_, 8, v_n_2956_);
v___x_2958_ = lean_array_fget(v_as_2949_, v_n_2956_);
lean_dec(v_n_2956_);
lean_dec_ref(v_as_2949_);
v___x_2959_ = lean_apply_1(v_f_2948_, v___x_2958_);
v___x_2960_ = lean_apply_4(v_toBind_2947_, lean_box(0), lean_box(0), v___x_2959_, v___f_2957_);
return v___x_2960_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___flat___redArg___lam__0(lean_object* v_toFunctor_2961_, lean_object* v_toPure_2962_, lean_object* v_toSeq_2963_, lean_object* v_toSeqLeft_2964_, lean_object* v_toSeqRight_2965_, lean_object* v_toBind_2966_, lean_object* v_f_2967_, lean_object* v_as_2968_, lean_object* v_n_2969_, lean_object* v_r_2970_){
_start:
{
if (lean_obj_tag(v_r_2970_) == 0)
{
lean_object* v___x_2971_; 
v___x_2971_ = l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___flat___redArg(v_toFunctor_2961_, v_toPure_2962_, v_toSeq_2963_, v_toSeqLeft_2964_, v_toSeqRight_2965_, v_toBind_2966_, v_f_2967_, v_as_2968_, v_n_2969_);
return v___x_2971_;
}
else
{
lean_object* v___x_2972_; 
lean_dec_ref(v_as_2968_);
lean_dec(v_f_2967_);
lean_dec(v_toBind_2966_);
lean_dec(v_toSeqRight_2965_);
lean_dec(v_toSeqLeft_2964_);
lean_dec(v_toSeq_2963_);
lean_dec_ref(v_toFunctor_2961_);
v___x_2972_ = lean_apply_2(v_toPure_2962_, lean_box(0), v_r_2970_);
return v___x_2972_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___flat___redArg___boxed(lean_object* v_toFunctor_2973_, lean_object* v_toPure_2974_, lean_object* v_toSeq_2975_, lean_object* v_toSeqLeft_2976_, lean_object* v_toSeqRight_2977_, lean_object* v_toBind_2978_, lean_object* v_f_2979_, lean_object* v_as_2980_, lean_object* v_i_2981_){
_start:
{
lean_object* v_res_2982_; 
v_res_2982_ = l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___flat___redArg(v_toFunctor_2973_, v_toPure_2974_, v_toSeq_2975_, v_toSeqLeft_2976_, v_toSeqRight_2977_, v_toBind_2978_, v_f_2979_, v_as_2980_, v_i_2981_);
lean_dec(v_i_2981_);
return v_res_2982_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___flat(lean_object* v_00_u03b1_2983_, lean_object* v_00_u03b2_2984_, lean_object* v_m_2985_, lean_object* v_toFunctor_2986_, lean_object* v_toPure_2987_, lean_object* v_toSeq_2988_, lean_object* v_toSeqLeft_2989_, lean_object* v_toSeqRight_2990_, lean_object* v_toBind_2991_, lean_object* v_f_2992_, lean_object* v_as_2993_, lean_object* v_i_2994_, lean_object* v_a_2995_){
_start:
{
lean_object* v___x_2996_; 
v___x_2996_ = l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___flat___redArg(v_toFunctor_2986_, v_toPure_2987_, v_toSeq_2988_, v_toSeqLeft_2989_, v_toSeqRight_2990_, v_toBind_2991_, v_f_2992_, v_as_2993_, v_i_2994_);
return v___x_2996_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___flat___boxed(lean_object* v_00_u03b1_2997_, lean_object* v_00_u03b2_2998_, lean_object* v_m_2999_, lean_object* v_toFunctor_3000_, lean_object* v_toPure_3001_, lean_object* v_toSeq_3002_, lean_object* v_toSeqLeft_3003_, lean_object* v_toSeqRight_3004_, lean_object* v_toBind_3005_, lean_object* v_f_3006_, lean_object* v_as_3007_, lean_object* v_i_3008_, lean_object* v_a_3009_){
_start:
{
lean_object* v_res_3010_; 
v_res_3010_ = l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___flat(v_00_u03b1_2997_, v_00_u03b2_2998_, v_m_2999_, v_toFunctor_3000_, v_toPure_3001_, v_toSeq_3002_, v_toSeqLeft_3003_, v_toSeqRight_3004_, v_toBind_3005_, v_f_3006_, v_as_3007_, v_i_3008_, v_a_3009_);
lean_dec(v_i_3008_);
return v_res_3010_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find(lean_object* v_00_u03b1_3011_, lean_object* v_00_u03b2_3012_, lean_object* v_m_3013_, lean_object* v_inst_3014_, lean_object* v_f_3015_, lean_object* v_as_3016_, lean_object* v_i_3017_, lean_object* v_a_3018_){
_start:
{
lean_object* v___f_3019_; lean_object* v___f_3020_; lean_object* v___f_3021_; lean_object* v___f_3022_; lean_object* v___f_3023_; lean_object* v___f_3024_; lean_object* v___f_3025_; lean_object* v___x_3026_; 
v___f_3019_ = lean_ctor_get(v_inst_3014_, 0);
lean_inc_ref(v___f_3019_);
v___f_3020_ = lean_ctor_get(v_inst_3014_, 1);
lean_inc(v___f_3020_);
lean_dec_ref(v_inst_3014_);
v___f_3021_ = lean_ctor_get(v___f_3019_, 0);
lean_inc_ref(v___f_3021_);
v___f_3022_ = lean_ctor_get(v___f_3019_, 1);
lean_inc(v___f_3022_);
v___f_3023_ = lean_ctor_get(v___f_3019_, 2);
lean_inc(v___f_3023_);
v___f_3024_ = lean_ctor_get(v___f_3019_, 3);
lean_inc(v___f_3024_);
v___f_3025_ = lean_ctor_get(v___f_3019_, 4);
lean_inc(v___f_3025_);
lean_dec_ref(v___f_3019_);
v___x_3026_ = l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___flat___redArg(v___f_3021_, v___f_3022_, v___f_3023_, v___f_3024_, v___f_3025_, v___f_3020_, v_f_3015_, v_as_3016_, v_i_3017_);
return v___x_3026_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___boxed(lean_object* v_00_u03b1_3027_, lean_object* v_00_u03b2_3028_, lean_object* v_m_3029_, lean_object* v_inst_3030_, lean_object* v_f_3031_, lean_object* v_as_3032_, lean_object* v_i_3033_, lean_object* v_a_3034_){
_start:
{
lean_object* v_res_3035_; 
v_res_3035_ = l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find(v_00_u03b1_3027_, v_00_u03b2_3028_, v_m_3029_, v_inst_3030_, v_f_3031_, v_as_3032_, v_i_3033_, v_a_3034_);
lean_dec(v_i_3033_);
return v_res_3035_;
}
}
LEAN_EXPORT lean_object* l_Array_findSomeRevM_x3f___redArg(lean_object* v_inst_3036_, lean_object* v_f_3037_, lean_object* v_as_3038_){
_start:
{
lean_object* v___f_3039_; lean_object* v___f_3040_; lean_object* v___f_3041_; lean_object* v___f_3042_; lean_object* v___f_3043_; lean_object* v___f_3044_; lean_object* v___f_3045_; lean_object* v___x_3046_; lean_object* v___x_3047_; 
v___f_3039_ = lean_ctor_get(v_inst_3036_, 0);
lean_inc_ref(v___f_3039_);
v___f_3040_ = lean_ctor_get(v_inst_3036_, 1);
lean_inc(v___f_3040_);
lean_dec_ref(v_inst_3036_);
v___f_3041_ = lean_ctor_get(v___f_3039_, 0);
lean_inc_ref(v___f_3041_);
v___f_3042_ = lean_ctor_get(v___f_3039_, 1);
lean_inc(v___f_3042_);
v___f_3043_ = lean_ctor_get(v___f_3039_, 2);
lean_inc(v___f_3043_);
v___f_3044_ = lean_ctor_get(v___f_3039_, 3);
lean_inc(v___f_3044_);
v___f_3045_ = lean_ctor_get(v___f_3039_, 4);
lean_inc(v___f_3045_);
lean_dec_ref(v___f_3039_);
v___x_3046_ = lean_array_get_size(v_as_3038_);
v___x_3047_ = l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___flat___redArg(v___f_3041_, v___f_3042_, v___f_3043_, v___f_3044_, v___f_3045_, v___f_3040_, v_f_3037_, v_as_3038_, v___x_3046_);
return v___x_3047_;
}
}
LEAN_EXPORT lean_object* l_Array_findSomeRevM_x3f(lean_object* v_00_u03b1_3048_, lean_object* v_00_u03b2_3049_, lean_object* v_m_3050_, lean_object* v_inst_3051_, lean_object* v_f_3052_, lean_object* v_as_3053_){
_start:
{
lean_object* v___f_3054_; lean_object* v___f_3055_; lean_object* v___f_3056_; lean_object* v___f_3057_; lean_object* v___f_3058_; lean_object* v___f_3059_; lean_object* v___f_3060_; lean_object* v___x_3061_; lean_object* v___x_3062_; 
v___f_3054_ = lean_ctor_get(v_inst_3051_, 0);
lean_inc_ref(v___f_3054_);
v___f_3055_ = lean_ctor_get(v_inst_3051_, 1);
lean_inc(v___f_3055_);
lean_dec_ref(v_inst_3051_);
v___f_3056_ = lean_ctor_get(v___f_3054_, 0);
lean_inc_ref(v___f_3056_);
v___f_3057_ = lean_ctor_get(v___f_3054_, 1);
lean_inc(v___f_3057_);
v___f_3058_ = lean_ctor_get(v___f_3054_, 2);
lean_inc(v___f_3058_);
v___f_3059_ = lean_ctor_get(v___f_3054_, 3);
lean_inc(v___f_3059_);
v___f_3060_ = lean_ctor_get(v___f_3054_, 4);
lean_inc(v___f_3060_);
lean_dec_ref(v___f_3054_);
v___x_3061_ = lean_array_get_size(v_as_3053_);
v___x_3062_ = l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___flat___redArg(v___f_3056_, v___f_3057_, v___f_3058_, v___f_3059_, v___f_3060_, v___f_3055_, v_f_3052_, v_as_3053_, v___x_3061_);
return v___x_3062_;
}
}
LEAN_EXPORT lean_object* l_Array_findRevM_x3f___redArg___lam__0(lean_object* v_toPure_3063_, lean_object* v_a_3064_, uint8_t v_____do__lift_3065_){
_start:
{
if (v_____do__lift_3065_ == 0)
{
lean_object* v___x_3066_; lean_object* v___x_3067_; 
lean_dec(v_a_3064_);
v___x_3066_ = lean_box(0);
v___x_3067_ = lean_apply_2(v_toPure_3063_, lean_box(0), v___x_3066_);
return v___x_3067_;
}
else
{
lean_object* v___x_3068_; lean_object* v___x_3069_; 
v___x_3068_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3068_, 0, v_a_3064_);
v___x_3069_ = lean_apply_2(v_toPure_3063_, lean_box(0), v___x_3068_);
return v___x_3069_;
}
}
}
LEAN_EXPORT lean_object* l_Array_findRevM_x3f___redArg___lam__0___boxed(lean_object* v_toPure_3070_, lean_object* v_a_3071_, lean_object* v_____do__lift_3072_){
_start:
{
uint8_t v_____do__lift_60__boxed_3073_; lean_object* v_res_3074_; 
v_____do__lift_60__boxed_3073_ = lean_unbox(v_____do__lift_3072_);
v_res_3074_ = l_Array_findRevM_x3f___redArg___lam__0(v_toPure_3070_, v_a_3071_, v_____do__lift_60__boxed_3073_);
return v_res_3074_;
}
}
LEAN_EXPORT lean_object* l_Array_findRevM_x3f___redArg___lam__1(lean_object* v_toPure_3075_, lean_object* v_p_3076_, lean_object* v_toBind_3077_, lean_object* v_a_3078_){
_start:
{
lean_object* v___f_3079_; lean_object* v___x_3080_; lean_object* v___x_3081_; 
lean_inc(v_a_3078_);
v___f_3079_ = lean_alloc_closure((void*)(l_Array_findRevM_x3f___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_3079_, 0, v_toPure_3075_);
lean_closure_set(v___f_3079_, 1, v_a_3078_);
v___x_3080_ = lean_apply_1(v_p_3076_, v_a_3078_);
v___x_3081_ = lean_apply_4(v_toBind_3077_, lean_box(0), lean_box(0), v___x_3080_, v___f_3079_);
return v___x_3081_;
}
}
LEAN_EXPORT lean_object* l_Array_findRevM_x3f___redArg(lean_object* v_inst_3082_, lean_object* v_p_3083_, lean_object* v_as_3084_){
_start:
{
lean_object* v_toApplicative_3085_; lean_object* v_toBind_3086_; lean_object* v_toFunctor_3087_; lean_object* v_toPure_3088_; lean_object* v_toSeq_3089_; lean_object* v_toSeqLeft_3090_; lean_object* v_toSeqRight_3091_; lean_object* v___f_3092_; lean_object* v___x_3093_; lean_object* v___x_3094_; 
v_toApplicative_3085_ = lean_ctor_get(v_inst_3082_, 0);
lean_inc_ref(v_toApplicative_3085_);
v_toBind_3086_ = lean_ctor_get(v_inst_3082_, 1);
lean_inc_n(v_toBind_3086_, 2);
lean_dec_ref(v_inst_3082_);
v_toFunctor_3087_ = lean_ctor_get(v_toApplicative_3085_, 0);
lean_inc_ref(v_toFunctor_3087_);
v_toPure_3088_ = lean_ctor_get(v_toApplicative_3085_, 1);
lean_inc_n(v_toPure_3088_, 2);
v_toSeq_3089_ = lean_ctor_get(v_toApplicative_3085_, 2);
lean_inc(v_toSeq_3089_);
v_toSeqLeft_3090_ = lean_ctor_get(v_toApplicative_3085_, 3);
lean_inc(v_toSeqLeft_3090_);
v_toSeqRight_3091_ = lean_ctor_get(v_toApplicative_3085_, 4);
lean_inc(v_toSeqRight_3091_);
lean_dec_ref(v_toApplicative_3085_);
v___f_3092_ = lean_alloc_closure((void*)(l_Array_findRevM_x3f___redArg___lam__1), 4, 3);
lean_closure_set(v___f_3092_, 0, v_toPure_3088_);
lean_closure_set(v___f_3092_, 1, v_p_3083_);
lean_closure_set(v___f_3092_, 2, v_toBind_3086_);
v___x_3093_ = lean_array_get_size(v_as_3084_);
v___x_3094_ = l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___flat___redArg(v_toFunctor_3087_, v_toPure_3088_, v_toSeq_3089_, v_toSeqLeft_3090_, v_toSeqRight_3091_, v_toBind_3086_, v___f_3092_, v_as_3084_, v___x_3093_);
return v___x_3094_;
}
}
LEAN_EXPORT lean_object* l_Array_findRevM_x3f(lean_object* v_00_u03b1_3095_, lean_object* v_m_3096_, lean_object* v_inst_3097_, lean_object* v_p_3098_, lean_object* v_as_3099_){
_start:
{
lean_object* v_toApplicative_3100_; lean_object* v_toBind_3101_; lean_object* v_toFunctor_3102_; lean_object* v_toPure_3103_; lean_object* v_toSeq_3104_; lean_object* v_toSeqLeft_3105_; lean_object* v_toSeqRight_3106_; lean_object* v___f_3107_; lean_object* v___x_3108_; lean_object* v___x_3109_; 
v_toApplicative_3100_ = lean_ctor_get(v_inst_3097_, 0);
lean_inc_ref(v_toApplicative_3100_);
v_toBind_3101_ = lean_ctor_get(v_inst_3097_, 1);
lean_inc_n(v_toBind_3101_, 2);
lean_dec_ref(v_inst_3097_);
v_toFunctor_3102_ = lean_ctor_get(v_toApplicative_3100_, 0);
lean_inc_ref(v_toFunctor_3102_);
v_toPure_3103_ = lean_ctor_get(v_toApplicative_3100_, 1);
lean_inc_n(v_toPure_3103_, 2);
v_toSeq_3104_ = lean_ctor_get(v_toApplicative_3100_, 2);
lean_inc(v_toSeq_3104_);
v_toSeqLeft_3105_ = lean_ctor_get(v_toApplicative_3100_, 3);
lean_inc(v_toSeqLeft_3105_);
v_toSeqRight_3106_ = lean_ctor_get(v_toApplicative_3100_, 4);
lean_inc(v_toSeqRight_3106_);
lean_dec_ref(v_toApplicative_3100_);
v___f_3107_ = lean_alloc_closure((void*)(l_Array_findRevM_x3f___redArg___lam__1), 4, 3);
lean_closure_set(v___f_3107_, 0, v_toPure_3103_);
lean_closure_set(v___f_3107_, 1, v_p_3098_);
lean_closure_set(v___f_3107_, 2, v_toBind_3101_);
v___x_3108_ = lean_array_get_size(v_as_3099_);
v___x_3109_ = l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___flat___redArg(v_toFunctor_3102_, v_toPure_3103_, v_toSeq_3104_, v_toSeqLeft_3105_, v_toSeqRight_3106_, v_toBind_3101_, v___f_3107_, v_as_3099_, v___x_3108_);
return v___x_3109_;
}
}
LEAN_EXPORT lean_object* l_Array_forM___redArg___lam__0(lean_object* v_f_3110_, lean_object* v_x_3111_, lean_object* v___y_3112_){
_start:
{
lean_object* v___x_3113_; 
v___x_3113_ = lean_apply_1(v_f_3110_, v___y_3112_);
return v___x_3113_;
}
}
LEAN_EXPORT lean_object* l_Array_forM___redArg(lean_object* v_inst_3114_, lean_object* v_f_3115_, lean_object* v_as_3116_, lean_object* v_start_3117_, lean_object* v_stop_3118_){
_start:
{
lean_object* v_toApplicative_3119_; lean_object* v_toBind_3120_; lean_object* v_toFunctor_3121_; lean_object* v_toPure_3122_; lean_object* v_toSeq_3123_; lean_object* v_toSeqLeft_3124_; lean_object* v_toSeqRight_3125_; lean_object* v___x_3126_; uint8_t v___x_3127_; 
v_toApplicative_3119_ = lean_ctor_get(v_inst_3114_, 0);
lean_inc_ref(v_toApplicative_3119_);
v_toBind_3120_ = lean_ctor_get(v_inst_3114_, 1);
lean_inc(v_toBind_3120_);
lean_dec_ref(v_inst_3114_);
v_toFunctor_3121_ = lean_ctor_get(v_toApplicative_3119_, 0);
lean_inc_ref(v_toFunctor_3121_);
v_toPure_3122_ = lean_ctor_get(v_toApplicative_3119_, 1);
lean_inc(v_toPure_3122_);
v_toSeq_3123_ = lean_ctor_get(v_toApplicative_3119_, 2);
lean_inc(v_toSeq_3123_);
v_toSeqLeft_3124_ = lean_ctor_get(v_toApplicative_3119_, 3);
lean_inc(v_toSeqLeft_3124_);
v_toSeqRight_3125_ = lean_ctor_get(v_toApplicative_3119_, 4);
lean_inc(v_toSeqRight_3125_);
lean_dec_ref(v_toApplicative_3119_);
v___x_3126_ = lean_box(0);
v___x_3127_ = lean_nat_dec_lt(v_start_3117_, v_stop_3118_);
if (v___x_3127_ == 0)
{
lean_object* v___x_3128_; 
lean_dec(v_toSeqRight_3125_);
lean_dec(v_toSeqLeft_3124_);
lean_dec(v_toSeq_3123_);
lean_dec_ref(v_toFunctor_3121_);
lean_dec(v_toBind_3120_);
lean_dec_ref(v_as_3116_);
lean_dec(v_f_3115_);
v___x_3128_ = lean_apply_2(v_toPure_3122_, lean_box(0), v___x_3126_);
return v___x_3128_;
}
else
{
lean_object* v___f_3129_; lean_object* v___x_3130_; uint8_t v___x_3131_; 
v___f_3129_ = lean_alloc_closure((void*)(l_Array_forM___redArg___lam__0), 3, 1);
lean_closure_set(v___f_3129_, 0, v_f_3115_);
v___x_3130_ = lean_array_get_size(v_as_3116_);
v___x_3131_ = lean_nat_dec_le(v_stop_3118_, v___x_3130_);
if (v___x_3131_ == 0)
{
uint8_t v___x_3132_; 
v___x_3132_ = lean_nat_dec_lt(v_start_3117_, v___x_3130_);
if (v___x_3132_ == 0)
{
lean_object* v___x_3133_; 
lean_dec_ref(v___f_3129_);
lean_dec(v_toSeqRight_3125_);
lean_dec(v_toSeqLeft_3124_);
lean_dec(v_toSeq_3123_);
lean_dec_ref(v_toFunctor_3121_);
lean_dec(v_toBind_3120_);
lean_dec_ref(v_as_3116_);
v___x_3133_ = lean_apply_2(v_toPure_3122_, lean_box(0), v___x_3126_);
return v___x_3133_;
}
else
{
size_t v___x_3134_; size_t v___x_3135_; lean_object* v___x_3136_; 
v___x_3134_ = lean_usize_of_nat(v_start_3117_);
v___x_3135_ = lean_usize_of_nat(v___x_3130_);
v___x_3136_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___flat___redArg(v_toFunctor_3121_, v_toPure_3122_, v_toSeq_3123_, v_toSeqLeft_3124_, v_toSeqRight_3125_, v_toBind_3120_, v___f_3129_, v_as_3116_, v___x_3134_, v___x_3135_, v___x_3126_);
return v___x_3136_;
}
}
else
{
size_t v___x_3137_; size_t v___x_3138_; lean_object* v___x_3139_; 
v___x_3137_ = lean_usize_of_nat(v_start_3117_);
v___x_3138_ = lean_usize_of_nat(v_stop_3118_);
v___x_3139_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___flat___redArg(v_toFunctor_3121_, v_toPure_3122_, v_toSeq_3123_, v_toSeqLeft_3124_, v_toSeqRight_3125_, v_toBind_3120_, v___f_3129_, v_as_3116_, v___x_3137_, v___x_3138_, v___x_3126_);
return v___x_3139_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_forM___redArg___boxed(lean_object* v_inst_3140_, lean_object* v_f_3141_, lean_object* v_as_3142_, lean_object* v_start_3143_, lean_object* v_stop_3144_){
_start:
{
lean_object* v_res_3145_; 
v_res_3145_ = l_Array_forM___redArg(v_inst_3140_, v_f_3141_, v_as_3142_, v_start_3143_, v_stop_3144_);
lean_dec(v_stop_3144_);
lean_dec(v_start_3143_);
return v_res_3145_;
}
}
LEAN_EXPORT lean_object* l_Array_forM(lean_object* v_00_u03b1_3146_, lean_object* v_m_3147_, lean_object* v_inst_3148_, lean_object* v_f_3149_, lean_object* v_as_3150_, lean_object* v_start_3151_, lean_object* v_stop_3152_){
_start:
{
lean_object* v_toApplicative_3153_; lean_object* v_toBind_3154_; lean_object* v_toFunctor_3155_; lean_object* v_toPure_3156_; lean_object* v_toSeq_3157_; lean_object* v_toSeqLeft_3158_; lean_object* v_toSeqRight_3159_; lean_object* v___x_3160_; uint8_t v___x_3161_; 
v_toApplicative_3153_ = lean_ctor_get(v_inst_3148_, 0);
lean_inc_ref(v_toApplicative_3153_);
v_toBind_3154_ = lean_ctor_get(v_inst_3148_, 1);
lean_inc(v_toBind_3154_);
lean_dec_ref(v_inst_3148_);
v_toFunctor_3155_ = lean_ctor_get(v_toApplicative_3153_, 0);
lean_inc_ref(v_toFunctor_3155_);
v_toPure_3156_ = lean_ctor_get(v_toApplicative_3153_, 1);
lean_inc(v_toPure_3156_);
v_toSeq_3157_ = lean_ctor_get(v_toApplicative_3153_, 2);
lean_inc(v_toSeq_3157_);
v_toSeqLeft_3158_ = lean_ctor_get(v_toApplicative_3153_, 3);
lean_inc(v_toSeqLeft_3158_);
v_toSeqRight_3159_ = lean_ctor_get(v_toApplicative_3153_, 4);
lean_inc(v_toSeqRight_3159_);
lean_dec_ref(v_toApplicative_3153_);
v___x_3160_ = lean_box(0);
v___x_3161_ = lean_nat_dec_lt(v_start_3151_, v_stop_3152_);
if (v___x_3161_ == 0)
{
lean_object* v___x_3162_; 
lean_dec(v_toSeqRight_3159_);
lean_dec(v_toSeqLeft_3158_);
lean_dec(v_toSeq_3157_);
lean_dec_ref(v_toFunctor_3155_);
lean_dec(v_toBind_3154_);
lean_dec_ref(v_as_3150_);
lean_dec(v_f_3149_);
v___x_3162_ = lean_apply_2(v_toPure_3156_, lean_box(0), v___x_3160_);
return v___x_3162_;
}
else
{
lean_object* v___f_3163_; lean_object* v___x_3164_; uint8_t v___x_3165_; 
v___f_3163_ = lean_alloc_closure((void*)(l_Array_forM___redArg___lam__0), 3, 1);
lean_closure_set(v___f_3163_, 0, v_f_3149_);
v___x_3164_ = lean_array_get_size(v_as_3150_);
v___x_3165_ = lean_nat_dec_le(v_stop_3152_, v___x_3164_);
if (v___x_3165_ == 0)
{
uint8_t v___x_3166_; 
v___x_3166_ = lean_nat_dec_lt(v_start_3151_, v___x_3164_);
if (v___x_3166_ == 0)
{
lean_object* v___x_3167_; 
lean_dec_ref(v___f_3163_);
lean_dec(v_toSeqRight_3159_);
lean_dec(v_toSeqLeft_3158_);
lean_dec(v_toSeq_3157_);
lean_dec_ref(v_toFunctor_3155_);
lean_dec(v_toBind_3154_);
lean_dec_ref(v_as_3150_);
v___x_3167_ = lean_apply_2(v_toPure_3156_, lean_box(0), v___x_3160_);
return v___x_3167_;
}
else
{
size_t v___x_3168_; size_t v___x_3169_; lean_object* v___x_3170_; 
v___x_3168_ = lean_usize_of_nat(v_start_3151_);
v___x_3169_ = lean_usize_of_nat(v___x_3164_);
v___x_3170_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___flat___redArg(v_toFunctor_3155_, v_toPure_3156_, v_toSeq_3157_, v_toSeqLeft_3158_, v_toSeqRight_3159_, v_toBind_3154_, v___f_3163_, v_as_3150_, v___x_3168_, v___x_3169_, v___x_3160_);
return v___x_3170_;
}
}
else
{
size_t v___x_3171_; size_t v___x_3172_; lean_object* v___x_3173_; 
v___x_3171_ = lean_usize_of_nat(v_start_3151_);
v___x_3172_ = lean_usize_of_nat(v_stop_3152_);
v___x_3173_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___flat___redArg(v_toFunctor_3155_, v_toPure_3156_, v_toSeq_3157_, v_toSeqLeft_3158_, v_toSeqRight_3159_, v_toBind_3154_, v___f_3163_, v_as_3150_, v___x_3171_, v___x_3172_, v___x_3160_);
return v___x_3173_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_forM___boxed(lean_object* v_00_u03b1_3174_, lean_object* v_m_3175_, lean_object* v_inst_3176_, lean_object* v_f_3177_, lean_object* v_as_3178_, lean_object* v_start_3179_, lean_object* v_stop_3180_){
_start:
{
lean_object* v_res_3181_; 
v_res_3181_ = l_Array_forM(v_00_u03b1_3174_, v_m_3175_, v_inst_3176_, v_f_3177_, v_as_3178_, v_start_3179_, v_stop_3180_);
lean_dec(v_stop_3180_);
lean_dec(v_start_3179_);
return v_res_3181_;
}
}
LEAN_EXPORT lean_object* l_Array_instForMOfMonad___redArg___lam__1(lean_object* v_inst_3182_, lean_object* v_xs_3183_, lean_object* v_f_3184_){
_start:
{
lean_object* v_toApplicative_3185_; lean_object* v_toBind_3186_; lean_object* v_toFunctor_3187_; lean_object* v_toPure_3188_; lean_object* v_toSeq_3189_; lean_object* v_toSeqLeft_3190_; lean_object* v_toSeqRight_3191_; lean_object* v___x_3192_; lean_object* v___x_3193_; lean_object* v___x_3194_; uint8_t v___x_3195_; 
v_toApplicative_3185_ = lean_ctor_get(v_inst_3182_, 0);
lean_inc_ref(v_toApplicative_3185_);
v_toBind_3186_ = lean_ctor_get(v_inst_3182_, 1);
lean_inc(v_toBind_3186_);
lean_dec_ref(v_inst_3182_);
v_toFunctor_3187_ = lean_ctor_get(v_toApplicative_3185_, 0);
lean_inc_ref(v_toFunctor_3187_);
v_toPure_3188_ = lean_ctor_get(v_toApplicative_3185_, 1);
lean_inc(v_toPure_3188_);
v_toSeq_3189_ = lean_ctor_get(v_toApplicative_3185_, 2);
lean_inc(v_toSeq_3189_);
v_toSeqLeft_3190_ = lean_ctor_get(v_toApplicative_3185_, 3);
lean_inc(v_toSeqLeft_3190_);
v_toSeqRight_3191_ = lean_ctor_get(v_toApplicative_3185_, 4);
lean_inc(v_toSeqRight_3191_);
lean_dec_ref(v_toApplicative_3185_);
v___x_3192_ = lean_unsigned_to_nat(0u);
v___x_3193_ = lean_array_get_size(v_xs_3183_);
v___x_3194_ = lean_box(0);
v___x_3195_ = lean_nat_dec_lt(v___x_3192_, v___x_3193_);
if (v___x_3195_ == 0)
{
lean_object* v___x_3196_; 
lean_dec(v_toSeqRight_3191_);
lean_dec(v_toSeqLeft_3190_);
lean_dec(v_toSeq_3189_);
lean_dec_ref(v_toFunctor_3187_);
lean_dec(v_toBind_3186_);
lean_dec(v_f_3184_);
lean_dec_ref(v_xs_3183_);
v___x_3196_ = lean_apply_2(v_toPure_3188_, lean_box(0), v___x_3194_);
return v___x_3196_;
}
else
{
lean_object* v___f_3197_; size_t v___x_3198_; size_t v___x_3199_; lean_object* v___x_3200_; 
v___f_3197_ = lean_alloc_closure((void*)(l_Array_forM___redArg___lam__0), 3, 1);
lean_closure_set(v___f_3197_, 0, v_f_3184_);
v___x_3198_ = ((size_t)0ULL);
v___x_3199_ = lean_usize_of_nat(v___x_3193_);
v___x_3200_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___flat___redArg(v_toFunctor_3187_, v_toPure_3188_, v_toSeq_3189_, v_toSeqLeft_3190_, v_toSeqRight_3191_, v_toBind_3186_, v___f_3197_, v_xs_3183_, v___x_3198_, v___x_3199_, v___x_3194_);
return v___x_3200_;
}
}
}
LEAN_EXPORT lean_object* l_Array_instForMOfMonad___redArg(lean_object* v_inst_3201_){
_start:
{
lean_object* v___f_3202_; 
v___f_3202_ = lean_alloc_closure((void*)(l_Array_instForMOfMonad___redArg___lam__1), 3, 1);
lean_closure_set(v___f_3202_, 0, v_inst_3201_);
return v___f_3202_;
}
}
LEAN_EXPORT lean_object* l_Array_instForMOfMonad(lean_object* v_00_u03b1_3203_, lean_object* v_m_3204_, lean_object* v_inst_3205_){
_start:
{
lean_object* v___f_3206_; 
v___f_3206_ = lean_alloc_closure((void*)(l_Array_instForMOfMonad___redArg___lam__1), 3, 1);
lean_closure_set(v___f_3206_, 0, v_inst_3205_);
return v___f_3206_;
}
}
LEAN_EXPORT lean_object* l_Array_forRevM___redArg___lam__0(lean_object* v_f_3207_, lean_object* v_a_3208_, lean_object* v_x_3209_){
_start:
{
lean_object* v___x_3210_; 
v___x_3210_ = lean_apply_1(v_f_3207_, v_a_3208_);
return v___x_3210_;
}
}
LEAN_EXPORT lean_object* l_Array_forRevM___redArg(lean_object* v_inst_3211_, lean_object* v_f_3212_, lean_object* v_as_3213_, lean_object* v_start_3214_, lean_object* v_stop_3215_){
_start:
{
lean_object* v_toApplicative_3216_; lean_object* v_toBind_3217_; lean_object* v_toFunctor_3218_; lean_object* v_toPure_3219_; lean_object* v_toSeq_3220_; lean_object* v_toSeqLeft_3221_; lean_object* v_toSeqRight_3222_; lean_object* v___f_3223_; lean_object* v___x_3224_; lean_object* v___x_3225_; uint8_t v___x_3226_; 
v_toApplicative_3216_ = lean_ctor_get(v_inst_3211_, 0);
lean_inc_ref(v_toApplicative_3216_);
v_toBind_3217_ = lean_ctor_get(v_inst_3211_, 1);
lean_inc(v_toBind_3217_);
lean_dec_ref(v_inst_3211_);
v_toFunctor_3218_ = lean_ctor_get(v_toApplicative_3216_, 0);
lean_inc_ref(v_toFunctor_3218_);
v_toPure_3219_ = lean_ctor_get(v_toApplicative_3216_, 1);
lean_inc(v_toPure_3219_);
v_toSeq_3220_ = lean_ctor_get(v_toApplicative_3216_, 2);
lean_inc(v_toSeq_3220_);
v_toSeqLeft_3221_ = lean_ctor_get(v_toApplicative_3216_, 3);
lean_inc(v_toSeqLeft_3221_);
v_toSeqRight_3222_ = lean_ctor_get(v_toApplicative_3216_, 4);
lean_inc(v_toSeqRight_3222_);
lean_dec_ref(v_toApplicative_3216_);
v___f_3223_ = lean_alloc_closure((void*)(l_Array_forRevM___redArg___lam__0), 3, 1);
lean_closure_set(v___f_3223_, 0, v_f_3212_);
v___x_3224_ = lean_box(0);
v___x_3225_ = lean_array_get_size(v_as_3213_);
v___x_3226_ = lean_nat_dec_le(v_start_3214_, v___x_3225_);
if (v___x_3226_ == 0)
{
uint8_t v___x_3227_; 
v___x_3227_ = lean_nat_dec_lt(v_stop_3215_, v___x_3225_);
if (v___x_3227_ == 0)
{
lean_object* v___x_3228_; 
lean_dec_ref(v___f_3223_);
lean_dec(v_toSeqRight_3222_);
lean_dec(v_toSeqLeft_3221_);
lean_dec(v_toSeq_3220_);
lean_dec_ref(v_toFunctor_3218_);
lean_dec(v_toBind_3217_);
lean_dec_ref(v_as_3213_);
v___x_3228_ = lean_apply_2(v_toPure_3219_, lean_box(0), v___x_3224_);
return v___x_3228_;
}
else
{
size_t v___x_3229_; size_t v___x_3230_; lean_object* v___x_3231_; 
v___x_3229_ = lean_usize_of_nat(v___x_3225_);
v___x_3230_ = lean_usize_of_nat(v_stop_3215_);
v___x_3231_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___flat___redArg(v_toFunctor_3218_, v_toPure_3219_, v_toSeq_3220_, v_toSeqLeft_3221_, v_toSeqRight_3222_, v_toBind_3217_, v___f_3223_, v_as_3213_, v___x_3229_, v___x_3230_, v___x_3224_);
return v___x_3231_;
}
}
else
{
uint8_t v___x_3232_; 
v___x_3232_ = lean_nat_dec_lt(v_stop_3215_, v_start_3214_);
if (v___x_3232_ == 0)
{
lean_object* v___x_3233_; 
lean_dec_ref(v___f_3223_);
lean_dec(v_toSeqRight_3222_);
lean_dec(v_toSeqLeft_3221_);
lean_dec(v_toSeq_3220_);
lean_dec_ref(v_toFunctor_3218_);
lean_dec(v_toBind_3217_);
lean_dec_ref(v_as_3213_);
v___x_3233_ = lean_apply_2(v_toPure_3219_, lean_box(0), v___x_3224_);
return v___x_3233_;
}
else
{
size_t v___x_3234_; size_t v___x_3235_; lean_object* v___x_3236_; 
v___x_3234_ = lean_usize_of_nat(v_start_3214_);
v___x_3235_ = lean_usize_of_nat(v_stop_3215_);
v___x_3236_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___flat___redArg(v_toFunctor_3218_, v_toPure_3219_, v_toSeq_3220_, v_toSeqLeft_3221_, v_toSeqRight_3222_, v_toBind_3217_, v___f_3223_, v_as_3213_, v___x_3234_, v___x_3235_, v___x_3224_);
return v___x_3236_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_forRevM___redArg___boxed(lean_object* v_inst_3237_, lean_object* v_f_3238_, lean_object* v_as_3239_, lean_object* v_start_3240_, lean_object* v_stop_3241_){
_start:
{
lean_object* v_res_3242_; 
v_res_3242_ = l_Array_forRevM___redArg(v_inst_3237_, v_f_3238_, v_as_3239_, v_start_3240_, v_stop_3241_);
lean_dec(v_stop_3241_);
lean_dec(v_start_3240_);
return v_res_3242_;
}
}
LEAN_EXPORT lean_object* l_Array_forRevM(lean_object* v_00_u03b1_3243_, lean_object* v_m_3244_, lean_object* v_inst_3245_, lean_object* v_f_3246_, lean_object* v_as_3247_, lean_object* v_start_3248_, lean_object* v_stop_3249_){
_start:
{
lean_object* v_toApplicative_3250_; lean_object* v_toBind_3251_; lean_object* v_toFunctor_3252_; lean_object* v_toPure_3253_; lean_object* v_toSeq_3254_; lean_object* v_toSeqLeft_3255_; lean_object* v_toSeqRight_3256_; lean_object* v___f_3257_; lean_object* v___x_3258_; lean_object* v___x_3259_; uint8_t v___x_3260_; 
v_toApplicative_3250_ = lean_ctor_get(v_inst_3245_, 0);
lean_inc_ref(v_toApplicative_3250_);
v_toBind_3251_ = lean_ctor_get(v_inst_3245_, 1);
lean_inc(v_toBind_3251_);
lean_dec_ref(v_inst_3245_);
v_toFunctor_3252_ = lean_ctor_get(v_toApplicative_3250_, 0);
lean_inc_ref(v_toFunctor_3252_);
v_toPure_3253_ = lean_ctor_get(v_toApplicative_3250_, 1);
lean_inc(v_toPure_3253_);
v_toSeq_3254_ = lean_ctor_get(v_toApplicative_3250_, 2);
lean_inc(v_toSeq_3254_);
v_toSeqLeft_3255_ = lean_ctor_get(v_toApplicative_3250_, 3);
lean_inc(v_toSeqLeft_3255_);
v_toSeqRight_3256_ = lean_ctor_get(v_toApplicative_3250_, 4);
lean_inc(v_toSeqRight_3256_);
lean_dec_ref(v_toApplicative_3250_);
v___f_3257_ = lean_alloc_closure((void*)(l_Array_forRevM___redArg___lam__0), 3, 1);
lean_closure_set(v___f_3257_, 0, v_f_3246_);
v___x_3258_ = lean_box(0);
v___x_3259_ = lean_array_get_size(v_as_3247_);
v___x_3260_ = lean_nat_dec_le(v_start_3248_, v___x_3259_);
if (v___x_3260_ == 0)
{
uint8_t v___x_3261_; 
v___x_3261_ = lean_nat_dec_lt(v_stop_3249_, v___x_3259_);
if (v___x_3261_ == 0)
{
lean_object* v___x_3262_; 
lean_dec_ref(v___f_3257_);
lean_dec(v_toSeqRight_3256_);
lean_dec(v_toSeqLeft_3255_);
lean_dec(v_toSeq_3254_);
lean_dec_ref(v_toFunctor_3252_);
lean_dec(v_toBind_3251_);
lean_dec_ref(v_as_3247_);
v___x_3262_ = lean_apply_2(v_toPure_3253_, lean_box(0), v___x_3258_);
return v___x_3262_;
}
else
{
size_t v___x_3263_; size_t v___x_3264_; lean_object* v___x_3265_; 
v___x_3263_ = lean_usize_of_nat(v___x_3259_);
v___x_3264_ = lean_usize_of_nat(v_stop_3249_);
v___x_3265_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___flat___redArg(v_toFunctor_3252_, v_toPure_3253_, v_toSeq_3254_, v_toSeqLeft_3255_, v_toSeqRight_3256_, v_toBind_3251_, v___f_3257_, v_as_3247_, v___x_3263_, v___x_3264_, v___x_3258_);
return v___x_3265_;
}
}
else
{
uint8_t v___x_3266_; 
v___x_3266_ = lean_nat_dec_lt(v_stop_3249_, v_start_3248_);
if (v___x_3266_ == 0)
{
lean_object* v___x_3267_; 
lean_dec_ref(v___f_3257_);
lean_dec(v_toSeqRight_3256_);
lean_dec(v_toSeqLeft_3255_);
lean_dec(v_toSeq_3254_);
lean_dec_ref(v_toFunctor_3252_);
lean_dec(v_toBind_3251_);
lean_dec_ref(v_as_3247_);
v___x_3267_ = lean_apply_2(v_toPure_3253_, lean_box(0), v___x_3258_);
return v___x_3267_;
}
else
{
size_t v___x_3268_; size_t v___x_3269_; lean_object* v___x_3270_; 
v___x_3268_ = lean_usize_of_nat(v_start_3248_);
v___x_3269_ = lean_usize_of_nat(v_stop_3249_);
v___x_3270_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___flat___redArg(v_toFunctor_3252_, v_toPure_3253_, v_toSeq_3254_, v_toSeqLeft_3255_, v_toSeqRight_3256_, v_toBind_3251_, v___f_3257_, v_as_3247_, v___x_3268_, v___x_3269_, v___x_3258_);
return v___x_3270_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_forRevM___boxed(lean_object* v_00_u03b1_3271_, lean_object* v_m_3272_, lean_object* v_inst_3273_, lean_object* v_f_3274_, lean_object* v_as_3275_, lean_object* v_start_3276_, lean_object* v_stop_3277_){
_start:
{
lean_object* v_res_3278_; 
v_res_3278_ = l_Array_forRevM(v_00_u03b1_3271_, v_m_3272_, v_inst_3273_, v_f_3274_, v_as_3275_, v_start_3276_, v_stop_3277_);
lean_dec(v_stop_3277_);
lean_dec(v_start_3276_);
return v_res_3278_;
}
}
LEAN_EXPORT lean_object* l_Array_foldl___redArg___lam__0(lean_object* v_f_3279_, lean_object* v_x1_3280_, lean_object* v_x2_3281_){
_start:
{
lean_object* v___x_3282_; 
v___x_3282_ = lean_apply_2(v_f_3279_, v_x1_3280_, v_x2_3281_);
return v___x_3282_;
}
}
LEAN_EXPORT lean_object* l_Array_foldl___redArg(lean_object* v_f_3293_, lean_object* v_init_3294_, lean_object* v_as_3295_, lean_object* v_start_3296_, lean_object* v_stop_3297_){
_start:
{
lean_object* v___x_3298_; uint8_t v___x_3299_; 
v___x_3298_ = ((lean_object*)(l_Array_foldl___redArg___closed__2));
v___x_3299_ = lean_nat_dec_lt(v_start_3296_, v_stop_3297_);
if (v___x_3299_ == 0)
{
lean_dec_ref(v_as_3295_);
lean_dec(v_f_3293_);
return v_init_3294_;
}
else
{
lean_object* v___f_3300_; lean_object* v___f_3301_; lean_object* v___f_3302_; lean_object* v___f_3303_; lean_object* v___f_3304_; lean_object* v___f_3305_; lean_object* v___x_3306_; uint8_t v___x_3307_; 
v___f_3300_ = lean_alloc_closure((void*)(l_Array_foldl___redArg___lam__0), 3, 1);
lean_closure_set(v___f_3300_, 0, v_f_3293_);
v___f_3301_ = ((lean_object*)(l_Array_foldl___redArg___closed__3));
v___f_3302_ = ((lean_object*)(l_Array_foldl___redArg___closed__4));
v___f_3303_ = ((lean_object*)(l_Array_foldl___redArg___closed__5));
v___f_3304_ = ((lean_object*)(l_Array_foldl___redArg___closed__6));
v___f_3305_ = ((lean_object*)(l_Array_foldl___redArg___closed__7));
v___x_3306_ = lean_array_get_size(v_as_3295_);
v___x_3307_ = lean_nat_dec_le(v_stop_3297_, v___x_3306_);
if (v___x_3307_ == 0)
{
uint8_t v___x_3308_; 
v___x_3308_ = lean_nat_dec_lt(v_start_3296_, v___x_3306_);
if (v___x_3308_ == 0)
{
lean_dec_ref(v___f_3300_);
lean_dec_ref(v_as_3295_);
return v_init_3294_;
}
else
{
size_t v___x_3309_; size_t v___x_3310_; lean_object* v___x_3311_; 
v___x_3309_ = lean_usize_of_nat(v_start_3296_);
v___x_3310_ = lean_usize_of_nat(v___x_3306_);
v___x_3311_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___flat___redArg(v___x_3298_, v___f_3301_, v___f_3302_, v___f_3303_, v___f_3304_, v___f_3305_, v___f_3300_, v_as_3295_, v___x_3309_, v___x_3310_, v_init_3294_);
return v___x_3311_;
}
}
else
{
size_t v___x_3312_; size_t v___x_3313_; lean_object* v___x_3314_; 
v___x_3312_ = lean_usize_of_nat(v_start_3296_);
v___x_3313_ = lean_usize_of_nat(v_stop_3297_);
v___x_3314_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___flat___redArg(v___x_3298_, v___f_3301_, v___f_3302_, v___f_3303_, v___f_3304_, v___f_3305_, v___f_3300_, v_as_3295_, v___x_3312_, v___x_3313_, v_init_3294_);
return v___x_3314_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_foldl___redArg___boxed(lean_object* v_f_3315_, lean_object* v_init_3316_, lean_object* v_as_3317_, lean_object* v_start_3318_, lean_object* v_stop_3319_){
_start:
{
lean_object* v_res_3320_; 
v_res_3320_ = l_Array_foldl___redArg(v_f_3315_, v_init_3316_, v_as_3317_, v_start_3318_, v_stop_3319_);
lean_dec(v_stop_3319_);
lean_dec(v_start_3318_);
return v_res_3320_;
}
}
LEAN_EXPORT lean_object* l_Array_foldl(lean_object* v_00_u03b1_3321_, lean_object* v_00_u03b2_3322_, lean_object* v_f_3323_, lean_object* v_init_3324_, lean_object* v_as_3325_, lean_object* v_start_3326_, lean_object* v_stop_3327_){
_start:
{
lean_object* v___x_3328_; uint8_t v___x_3329_; 
v___x_3328_ = ((lean_object*)(l_Array_foldl___redArg___closed__2));
v___x_3329_ = lean_nat_dec_lt(v_start_3326_, v_stop_3327_);
if (v___x_3329_ == 0)
{
lean_dec_ref(v_as_3325_);
lean_dec(v_f_3323_);
return v_init_3324_;
}
else
{
lean_object* v___f_3330_; lean_object* v___f_3331_; lean_object* v___f_3332_; lean_object* v___f_3333_; lean_object* v___f_3334_; lean_object* v___f_3335_; lean_object* v___x_3336_; uint8_t v___x_3337_; 
v___f_3330_ = lean_alloc_closure((void*)(l_Array_foldl___redArg___lam__0), 3, 1);
lean_closure_set(v___f_3330_, 0, v_f_3323_);
v___f_3331_ = ((lean_object*)(l_Array_foldl___redArg___closed__3));
v___f_3332_ = ((lean_object*)(l_Array_foldl___redArg___closed__4));
v___f_3333_ = ((lean_object*)(l_Array_foldl___redArg___closed__5));
v___f_3334_ = ((lean_object*)(l_Array_foldl___redArg___closed__6));
v___f_3335_ = ((lean_object*)(l_Array_foldl___redArg___closed__7));
v___x_3336_ = lean_array_get_size(v_as_3325_);
v___x_3337_ = lean_nat_dec_le(v_stop_3327_, v___x_3336_);
if (v___x_3337_ == 0)
{
uint8_t v___x_3338_; 
v___x_3338_ = lean_nat_dec_lt(v_start_3326_, v___x_3336_);
if (v___x_3338_ == 0)
{
lean_dec_ref(v___f_3330_);
lean_dec_ref(v_as_3325_);
return v_init_3324_;
}
else
{
size_t v___x_3339_; size_t v___x_3340_; lean_object* v___x_3341_; 
v___x_3339_ = lean_usize_of_nat(v_start_3326_);
v___x_3340_ = lean_usize_of_nat(v___x_3336_);
v___x_3341_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___flat___redArg(v___x_3328_, v___f_3331_, v___f_3332_, v___f_3333_, v___f_3334_, v___f_3335_, v___f_3330_, v_as_3325_, v___x_3339_, v___x_3340_, v_init_3324_);
return v___x_3341_;
}
}
else
{
size_t v___x_3342_; size_t v___x_3343_; lean_object* v___x_3344_; 
v___x_3342_ = lean_usize_of_nat(v_start_3326_);
v___x_3343_ = lean_usize_of_nat(v_stop_3327_);
v___x_3344_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___flat___redArg(v___x_3328_, v___f_3331_, v___f_3332_, v___f_3333_, v___f_3334_, v___f_3335_, v___f_3330_, v_as_3325_, v___x_3342_, v___x_3343_, v_init_3324_);
return v___x_3344_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_foldl___boxed(lean_object* v_00_u03b1_3345_, lean_object* v_00_u03b2_3346_, lean_object* v_f_3347_, lean_object* v_init_3348_, lean_object* v_as_3349_, lean_object* v_start_3350_, lean_object* v_stop_3351_){
_start:
{
lean_object* v_res_3352_; 
v_res_3352_ = l_Array_foldl(v_00_u03b1_3345_, v_00_u03b2_3346_, v_f_3347_, v_init_3348_, v_as_3349_, v_start_3350_, v_stop_3351_);
lean_dec(v_stop_3351_);
lean_dec(v_start_3350_);
return v_res_3352_;
}
}
LEAN_EXPORT lean_object* l_Array_foldr___redArg(lean_object* v_f_3353_, lean_object* v_init_3354_, lean_object* v_as_3355_, lean_object* v_start_3356_, lean_object* v_stop_3357_){
_start:
{
lean_object* v___f_3358_; lean_object* v___f_3359_; lean_object* v___f_3360_; lean_object* v___f_3361_; lean_object* v___f_3362_; lean_object* v___f_3363_; lean_object* v___x_3364_; lean_object* v___x_3365_; uint8_t v___x_3366_; 
v___f_3358_ = lean_alloc_closure((void*)(l_Array_foldl___redArg___lam__0), 3, 1);
lean_closure_set(v___f_3358_, 0, v_f_3353_);
v___f_3359_ = ((lean_object*)(l_Array_foldl___redArg___closed__3));
v___f_3360_ = ((lean_object*)(l_Array_foldl___redArg___closed__4));
v___f_3361_ = ((lean_object*)(l_Array_foldl___redArg___closed__5));
v___f_3362_ = ((lean_object*)(l_Array_foldl___redArg___closed__6));
v___f_3363_ = ((lean_object*)(l_Array_foldl___redArg___closed__7));
v___x_3364_ = ((lean_object*)(l_Array_foldl___redArg___closed__2));
v___x_3365_ = lean_array_get_size(v_as_3355_);
v___x_3366_ = lean_nat_dec_le(v_start_3356_, v___x_3365_);
if (v___x_3366_ == 0)
{
uint8_t v___x_3367_; 
v___x_3367_ = lean_nat_dec_lt(v_stop_3357_, v___x_3365_);
if (v___x_3367_ == 0)
{
lean_dec_ref(v___f_3358_);
lean_dec_ref(v_as_3355_);
return v_init_3354_;
}
else
{
size_t v___x_3368_; size_t v___x_3369_; lean_object* v___x_3370_; 
v___x_3368_ = lean_usize_of_nat(v___x_3365_);
v___x_3369_ = lean_usize_of_nat(v_stop_3357_);
v___x_3370_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___flat___redArg(v___x_3364_, v___f_3359_, v___f_3360_, v___f_3361_, v___f_3362_, v___f_3363_, v___f_3358_, v_as_3355_, v___x_3368_, v___x_3369_, v_init_3354_);
return v___x_3370_;
}
}
else
{
uint8_t v___x_3371_; 
v___x_3371_ = lean_nat_dec_lt(v_stop_3357_, v_start_3356_);
if (v___x_3371_ == 0)
{
lean_dec_ref(v___f_3358_);
lean_dec_ref(v_as_3355_);
return v_init_3354_;
}
else
{
size_t v___x_3372_; size_t v___x_3373_; lean_object* v___x_3374_; 
v___x_3372_ = lean_usize_of_nat(v_start_3356_);
v___x_3373_ = lean_usize_of_nat(v_stop_3357_);
v___x_3374_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___flat___redArg(v___x_3364_, v___f_3359_, v___f_3360_, v___f_3361_, v___f_3362_, v___f_3363_, v___f_3358_, v_as_3355_, v___x_3372_, v___x_3373_, v_init_3354_);
return v___x_3374_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_foldr___redArg___boxed(lean_object* v_f_3375_, lean_object* v_init_3376_, lean_object* v_as_3377_, lean_object* v_start_3378_, lean_object* v_stop_3379_){
_start:
{
lean_object* v_res_3380_; 
v_res_3380_ = l_Array_foldr___redArg(v_f_3375_, v_init_3376_, v_as_3377_, v_start_3378_, v_stop_3379_);
lean_dec(v_stop_3379_);
lean_dec(v_start_3378_);
return v_res_3380_;
}
}
LEAN_EXPORT lean_object* l_Array_foldr(lean_object* v_00_u03b1_3381_, lean_object* v_00_u03b2_3382_, lean_object* v_f_3383_, lean_object* v_init_3384_, lean_object* v_as_3385_, lean_object* v_start_3386_, lean_object* v_stop_3387_){
_start:
{
lean_object* v___f_3388_; lean_object* v___f_3389_; lean_object* v___f_3390_; lean_object* v___f_3391_; lean_object* v___f_3392_; lean_object* v___f_3393_; lean_object* v___x_3394_; lean_object* v___x_3395_; uint8_t v___x_3396_; 
v___f_3388_ = lean_alloc_closure((void*)(l_Array_foldl___redArg___lam__0), 3, 1);
lean_closure_set(v___f_3388_, 0, v_f_3383_);
v___f_3389_ = ((lean_object*)(l_Array_foldl___redArg___closed__3));
v___f_3390_ = ((lean_object*)(l_Array_foldl___redArg___closed__4));
v___f_3391_ = ((lean_object*)(l_Array_foldl___redArg___closed__5));
v___f_3392_ = ((lean_object*)(l_Array_foldl___redArg___closed__6));
v___f_3393_ = ((lean_object*)(l_Array_foldl___redArg___closed__7));
v___x_3394_ = ((lean_object*)(l_Array_foldl___redArg___closed__2));
v___x_3395_ = lean_array_get_size(v_as_3385_);
v___x_3396_ = lean_nat_dec_le(v_start_3386_, v___x_3395_);
if (v___x_3396_ == 0)
{
uint8_t v___x_3397_; 
v___x_3397_ = lean_nat_dec_lt(v_stop_3387_, v___x_3395_);
if (v___x_3397_ == 0)
{
lean_dec_ref(v___f_3388_);
lean_dec_ref(v_as_3385_);
return v_init_3384_;
}
else
{
size_t v___x_3398_; size_t v___x_3399_; lean_object* v___x_3400_; 
v___x_3398_ = lean_usize_of_nat(v___x_3395_);
v___x_3399_ = lean_usize_of_nat(v_stop_3387_);
v___x_3400_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___flat___redArg(v___x_3394_, v___f_3389_, v___f_3390_, v___f_3391_, v___f_3392_, v___f_3393_, v___f_3388_, v_as_3385_, v___x_3398_, v___x_3399_, v_init_3384_);
return v___x_3400_;
}
}
else
{
uint8_t v___x_3401_; 
v___x_3401_ = lean_nat_dec_lt(v_stop_3387_, v_start_3386_);
if (v___x_3401_ == 0)
{
lean_dec_ref(v___f_3388_);
lean_dec_ref(v_as_3385_);
return v_init_3384_;
}
else
{
size_t v___x_3402_; size_t v___x_3403_; lean_object* v___x_3404_; 
v___x_3402_ = lean_usize_of_nat(v_start_3386_);
v___x_3403_ = lean_usize_of_nat(v_stop_3387_);
v___x_3404_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___flat___redArg(v___x_3394_, v___f_3389_, v___f_3390_, v___f_3391_, v___f_3392_, v___f_3393_, v___f_3388_, v_as_3385_, v___x_3402_, v___x_3403_, v_init_3384_);
return v___x_3404_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_foldr___boxed(lean_object* v_00_u03b1_3405_, lean_object* v_00_u03b2_3406_, lean_object* v_f_3407_, lean_object* v_init_3408_, lean_object* v_as_3409_, lean_object* v_start_3410_, lean_object* v_stop_3411_){
_start:
{
lean_object* v_res_3412_; 
v_res_3412_ = l_Array_foldr(v_00_u03b1_3405_, v_00_u03b2_3406_, v_f_3407_, v_init_3408_, v_as_3409_, v_start_3410_, v_stop_3411_);
lean_dec(v_stop_3411_);
lean_dec(v_start_3410_);
return v_res_3412_;
}
}
LEAN_EXPORT lean_object* l_Array_sum___redArg___lam__0(lean_object* v_inst_3413_, lean_object* v_x1_3414_, lean_object* v_x2_3415_){
_start:
{
lean_object* v___x_3416_; 
v___x_3416_ = lean_apply_2(v_inst_3413_, v_x1_3414_, v_x2_3415_);
return v___x_3416_;
}
}
LEAN_EXPORT lean_object* l_Array_sum___redArg(lean_object* v_inst_3417_, lean_object* v_inst_3418_, lean_object* v_as_3419_){
_start:
{
lean_object* v___x_3420_; lean_object* v___x_3421_; lean_object* v___x_3422_; uint8_t v___x_3423_; 
v___x_3420_ = lean_array_get_size(v_as_3419_);
v___x_3421_ = lean_unsigned_to_nat(0u);
v___x_3422_ = ((lean_object*)(l_Array_foldl___redArg___closed__2));
v___x_3423_ = lean_nat_dec_lt(v___x_3421_, v___x_3420_);
if (v___x_3423_ == 0)
{
lean_dec_ref(v_as_3419_);
lean_dec(v_inst_3417_);
return v_inst_3418_;
}
else
{
lean_object* v___f_3424_; lean_object* v___f_3425_; lean_object* v___f_3426_; lean_object* v___f_3427_; lean_object* v___f_3428_; lean_object* v___f_3429_; size_t v___x_3430_; size_t v___x_3431_; lean_object* v___x_3432_; 
v___f_3424_ = lean_alloc_closure((void*)(l_Array_sum___redArg___lam__0), 3, 1);
lean_closure_set(v___f_3424_, 0, v_inst_3417_);
v___f_3425_ = ((lean_object*)(l_Array_foldl___redArg___closed__3));
v___f_3426_ = ((lean_object*)(l_Array_foldl___redArg___closed__4));
v___f_3427_ = ((lean_object*)(l_Array_foldl___redArg___closed__5));
v___f_3428_ = ((lean_object*)(l_Array_foldl___redArg___closed__6));
v___f_3429_ = ((lean_object*)(l_Array_foldl___redArg___closed__7));
v___x_3430_ = lean_usize_of_nat(v___x_3420_);
v___x_3431_ = ((size_t)0ULL);
v___x_3432_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___flat___redArg(v___x_3422_, v___f_3425_, v___f_3426_, v___f_3427_, v___f_3428_, v___f_3429_, v___f_3424_, v_as_3419_, v___x_3430_, v___x_3431_, v_inst_3418_);
return v___x_3432_;
}
}
}
LEAN_EXPORT lean_object* l_Array_sum(lean_object* v_00_u03b1_3433_, lean_object* v_inst_3434_, lean_object* v_inst_3435_, lean_object* v_as_3436_){
_start:
{
lean_object* v___x_3437_; lean_object* v___x_3438_; lean_object* v___x_3439_; uint8_t v___x_3440_; 
v___x_3437_ = lean_array_get_size(v_as_3436_);
v___x_3438_ = lean_unsigned_to_nat(0u);
v___x_3439_ = ((lean_object*)(l_Array_foldl___redArg___closed__2));
v___x_3440_ = lean_nat_dec_lt(v___x_3438_, v___x_3437_);
if (v___x_3440_ == 0)
{
lean_dec_ref(v_as_3436_);
lean_dec(v_inst_3434_);
return v_inst_3435_;
}
else
{
lean_object* v___f_3441_; lean_object* v___f_3442_; lean_object* v___f_3443_; lean_object* v___f_3444_; lean_object* v___f_3445_; lean_object* v___f_3446_; size_t v___x_3447_; size_t v___x_3448_; lean_object* v___x_3449_; 
v___f_3441_ = lean_alloc_closure((void*)(l_Array_sum___redArg___lam__0), 3, 1);
lean_closure_set(v___f_3441_, 0, v_inst_3434_);
v___f_3442_ = ((lean_object*)(l_Array_foldl___redArg___closed__3));
v___f_3443_ = ((lean_object*)(l_Array_foldl___redArg___closed__4));
v___f_3444_ = ((lean_object*)(l_Array_foldl___redArg___closed__5));
v___f_3445_ = ((lean_object*)(l_Array_foldl___redArg___closed__6));
v___f_3446_ = ((lean_object*)(l_Array_foldl___redArg___closed__7));
v___x_3447_ = lean_usize_of_nat(v___x_3437_);
v___x_3448_ = ((size_t)0ULL);
v___x_3449_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___flat___redArg(v___x_3439_, v___f_3442_, v___f_3443_, v___f_3444_, v___f_3445_, v___f_3446_, v___f_3441_, v_as_3436_, v___x_3447_, v___x_3448_, v_inst_3435_);
return v___x_3449_;
}
}
}
LEAN_EXPORT lean_object* l_Array_prod___redArg(lean_object* v_inst_3450_, lean_object* v_inst_3451_, lean_object* v_as_3452_){
_start:
{
lean_object* v___x_3453_; lean_object* v___x_3454_; lean_object* v___x_3455_; uint8_t v___x_3456_; 
v___x_3453_ = lean_array_get_size(v_as_3452_);
v___x_3454_ = lean_unsigned_to_nat(0u);
v___x_3455_ = ((lean_object*)(l_Array_foldl___redArg___closed__2));
v___x_3456_ = lean_nat_dec_lt(v___x_3454_, v___x_3453_);
if (v___x_3456_ == 0)
{
lean_dec_ref(v_as_3452_);
lean_dec(v_inst_3450_);
return v_inst_3451_;
}
else
{
lean_object* v___f_3457_; lean_object* v___f_3458_; lean_object* v___f_3459_; lean_object* v___f_3460_; lean_object* v___f_3461_; lean_object* v___f_3462_; size_t v___x_3463_; size_t v___x_3464_; lean_object* v___x_3465_; 
v___f_3457_ = lean_alloc_closure((void*)(l_Array_sum___redArg___lam__0), 3, 1);
lean_closure_set(v___f_3457_, 0, v_inst_3450_);
v___f_3458_ = ((lean_object*)(l_Array_foldl___redArg___closed__3));
v___f_3459_ = ((lean_object*)(l_Array_foldl___redArg___closed__4));
v___f_3460_ = ((lean_object*)(l_Array_foldl___redArg___closed__5));
v___f_3461_ = ((lean_object*)(l_Array_foldl___redArg___closed__6));
v___f_3462_ = ((lean_object*)(l_Array_foldl___redArg___closed__7));
v___x_3463_ = lean_usize_of_nat(v___x_3453_);
v___x_3464_ = ((size_t)0ULL);
v___x_3465_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___flat___redArg(v___x_3455_, v___f_3458_, v___f_3459_, v___f_3460_, v___f_3461_, v___f_3462_, v___f_3457_, v_as_3452_, v___x_3463_, v___x_3464_, v_inst_3451_);
return v___x_3465_;
}
}
}
LEAN_EXPORT lean_object* l_Array_prod(lean_object* v_00_u03b1_3466_, lean_object* v_inst_3467_, lean_object* v_inst_3468_, lean_object* v_as_3469_){
_start:
{
lean_object* v___x_3470_; lean_object* v___x_3471_; lean_object* v___x_3472_; uint8_t v___x_3473_; 
v___x_3470_ = lean_array_get_size(v_as_3469_);
v___x_3471_ = lean_unsigned_to_nat(0u);
v___x_3472_ = ((lean_object*)(l_Array_foldl___redArg___closed__2));
v___x_3473_ = lean_nat_dec_lt(v___x_3471_, v___x_3470_);
if (v___x_3473_ == 0)
{
lean_dec_ref(v_as_3469_);
lean_dec(v_inst_3467_);
return v_inst_3468_;
}
else
{
lean_object* v___f_3474_; lean_object* v___f_3475_; lean_object* v___f_3476_; lean_object* v___f_3477_; lean_object* v___f_3478_; lean_object* v___f_3479_; size_t v___x_3480_; size_t v___x_3481_; lean_object* v___x_3482_; 
v___f_3474_ = lean_alloc_closure((void*)(l_Array_sum___redArg___lam__0), 3, 1);
lean_closure_set(v___f_3474_, 0, v_inst_3467_);
v___f_3475_ = ((lean_object*)(l_Array_foldl___redArg___closed__3));
v___f_3476_ = ((lean_object*)(l_Array_foldl___redArg___closed__4));
v___f_3477_ = ((lean_object*)(l_Array_foldl___redArg___closed__5));
v___f_3478_ = ((lean_object*)(l_Array_foldl___redArg___closed__6));
v___f_3479_ = ((lean_object*)(l_Array_foldl___redArg___closed__7));
v___x_3480_ = lean_usize_of_nat(v___x_3470_);
v___x_3481_ = ((size_t)0ULL);
v___x_3482_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___flat___redArg(v___x_3472_, v___f_3475_, v___f_3476_, v___f_3477_, v___f_3478_, v___f_3479_, v___f_3474_, v_as_3469_, v___x_3480_, v___x_3481_, v_inst_3468_);
return v___x_3482_;
}
}
}
LEAN_EXPORT lean_object* l_Array_countP___redArg___lam__0(lean_object* v_p_3483_, lean_object* v_x1_3484_, lean_object* v_x2_3485_){
_start:
{
lean_object* v___x_3486_; uint8_t v___x_3487_; 
v___x_3486_ = lean_apply_1(v_p_3483_, v_x1_3484_);
v___x_3487_ = lean_unbox(v___x_3486_);
if (v___x_3487_ == 0)
{
lean_inc(v_x2_3485_);
return v_x2_3485_;
}
else
{
lean_object* v___x_3488_; lean_object* v___x_3489_; 
v___x_3488_ = lean_unsigned_to_nat(1u);
v___x_3489_ = lean_nat_add(v_x2_3485_, v___x_3488_);
return v___x_3489_;
}
}
}
LEAN_EXPORT lean_object* l_Array_countP___redArg___lam__0___boxed(lean_object* v_p_3490_, lean_object* v_x1_3491_, lean_object* v_x2_3492_){
_start:
{
lean_object* v_res_3493_; 
v_res_3493_ = l_Array_countP___redArg___lam__0(v_p_3490_, v_x1_3491_, v_x2_3492_);
lean_dec(v_x2_3492_);
return v_res_3493_;
}
}
LEAN_EXPORT lean_object* l_Array_countP___redArg(lean_object* v_p_3494_, lean_object* v_as_3495_){
_start:
{
lean_object* v___x_3496_; lean_object* v___x_3497_; lean_object* v___x_3498_; uint8_t v___x_3499_; 
v___x_3496_ = lean_unsigned_to_nat(0u);
v___x_3497_ = lean_array_get_size(v_as_3495_);
v___x_3498_ = ((lean_object*)(l_Array_foldl___redArg___closed__2));
v___x_3499_ = lean_nat_dec_lt(v___x_3496_, v___x_3497_);
if (v___x_3499_ == 0)
{
lean_dec_ref(v_as_3495_);
lean_dec_ref(v_p_3494_);
return v___x_3496_;
}
else
{
lean_object* v___f_3500_; lean_object* v___f_3501_; lean_object* v___f_3502_; lean_object* v___f_3503_; lean_object* v___f_3504_; lean_object* v___f_3505_; size_t v___x_3506_; size_t v___x_3507_; lean_object* v___x_3508_; 
v___f_3500_ = lean_alloc_closure((void*)(l_Array_countP___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_3500_, 0, v_p_3494_);
v___f_3501_ = ((lean_object*)(l_Array_foldl___redArg___closed__3));
v___f_3502_ = ((lean_object*)(l_Array_foldl___redArg___closed__4));
v___f_3503_ = ((lean_object*)(l_Array_foldl___redArg___closed__5));
v___f_3504_ = ((lean_object*)(l_Array_foldl___redArg___closed__6));
v___f_3505_ = ((lean_object*)(l_Array_foldl___redArg___closed__7));
v___x_3506_ = lean_usize_of_nat(v___x_3497_);
v___x_3507_ = ((size_t)0ULL);
v___x_3508_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___flat___redArg(v___x_3498_, v___f_3501_, v___f_3502_, v___f_3503_, v___f_3504_, v___f_3505_, v___f_3500_, v_as_3495_, v___x_3506_, v___x_3507_, v___x_3496_);
return v___x_3508_;
}
}
}
LEAN_EXPORT lean_object* l_Array_countP(lean_object* v_00_u03b1_3509_, lean_object* v_p_3510_, lean_object* v_as_3511_){
_start:
{
lean_object* v___x_3512_; lean_object* v___x_3513_; lean_object* v___x_3514_; uint8_t v___x_3515_; 
v___x_3512_ = lean_unsigned_to_nat(0u);
v___x_3513_ = lean_array_get_size(v_as_3511_);
v___x_3514_ = ((lean_object*)(l_Array_foldl___redArg___closed__2));
v___x_3515_ = lean_nat_dec_lt(v___x_3512_, v___x_3513_);
if (v___x_3515_ == 0)
{
lean_dec_ref(v_as_3511_);
lean_dec_ref(v_p_3510_);
return v___x_3512_;
}
else
{
lean_object* v___f_3516_; lean_object* v___f_3517_; lean_object* v___f_3518_; lean_object* v___f_3519_; lean_object* v___f_3520_; lean_object* v___f_3521_; size_t v___x_3522_; size_t v___x_3523_; lean_object* v___x_3524_; 
v___f_3516_ = lean_alloc_closure((void*)(l_Array_countP___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_3516_, 0, v_p_3510_);
v___f_3517_ = ((lean_object*)(l_Array_foldl___redArg___closed__3));
v___f_3518_ = ((lean_object*)(l_Array_foldl___redArg___closed__4));
v___f_3519_ = ((lean_object*)(l_Array_foldl___redArg___closed__5));
v___f_3520_ = ((lean_object*)(l_Array_foldl___redArg___closed__6));
v___f_3521_ = ((lean_object*)(l_Array_foldl___redArg___closed__7));
v___x_3522_ = lean_usize_of_nat(v___x_3513_);
v___x_3523_ = ((size_t)0ULL);
v___x_3524_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___flat___redArg(v___x_3514_, v___f_3517_, v___f_3518_, v___f_3519_, v___f_3520_, v___f_3521_, v___f_3516_, v_as_3511_, v___x_3522_, v___x_3523_, v___x_3512_);
return v___x_3524_;
}
}
}
LEAN_EXPORT lean_object* l_Array_count___redArg___lam__0(lean_object* v_inst_3525_, lean_object* v_a_3526_, lean_object* v_x1_3527_, lean_object* v_x2_3528_){
_start:
{
lean_object* v___x_3529_; uint8_t v___x_3530_; 
v___x_3529_ = lean_apply_2(v_inst_3525_, v_x1_3527_, v_a_3526_);
v___x_3530_ = lean_unbox(v___x_3529_);
if (v___x_3530_ == 0)
{
lean_inc(v_x2_3528_);
return v_x2_3528_;
}
else
{
lean_object* v___x_3531_; lean_object* v___x_3532_; 
v___x_3531_ = lean_unsigned_to_nat(1u);
v___x_3532_ = lean_nat_add(v_x2_3528_, v___x_3531_);
return v___x_3532_;
}
}
}
LEAN_EXPORT lean_object* l_Array_count___redArg___lam__0___boxed(lean_object* v_inst_3533_, lean_object* v_a_3534_, lean_object* v_x1_3535_, lean_object* v_x2_3536_){
_start:
{
lean_object* v_res_3537_; 
v_res_3537_ = l_Array_count___redArg___lam__0(v_inst_3533_, v_a_3534_, v_x1_3535_, v_x2_3536_);
lean_dec(v_x2_3536_);
return v_res_3537_;
}
}
LEAN_EXPORT lean_object* l_Array_count___redArg(lean_object* v_inst_3538_, lean_object* v_a_3539_, lean_object* v_as_3540_){
_start:
{
lean_object* v___x_3541_; lean_object* v___x_3542_; lean_object* v___x_3543_; uint8_t v___x_3544_; 
v___x_3541_ = lean_unsigned_to_nat(0u);
v___x_3542_ = lean_array_get_size(v_as_3540_);
v___x_3543_ = ((lean_object*)(l_Array_foldl___redArg___closed__2));
v___x_3544_ = lean_nat_dec_lt(v___x_3541_, v___x_3542_);
if (v___x_3544_ == 0)
{
lean_dec_ref(v_as_3540_);
lean_dec(v_a_3539_);
lean_dec_ref(v_inst_3538_);
return v___x_3541_;
}
else
{
lean_object* v___f_3545_; lean_object* v___f_3546_; lean_object* v___f_3547_; lean_object* v___f_3548_; lean_object* v___f_3549_; lean_object* v___f_3550_; size_t v___x_3551_; size_t v___x_3552_; lean_object* v___x_3553_; 
v___f_3545_ = lean_alloc_closure((void*)(l_Array_count___redArg___lam__0___boxed), 4, 2);
lean_closure_set(v___f_3545_, 0, v_inst_3538_);
lean_closure_set(v___f_3545_, 1, v_a_3539_);
v___f_3546_ = ((lean_object*)(l_Array_foldl___redArg___closed__3));
v___f_3547_ = ((lean_object*)(l_Array_foldl___redArg___closed__4));
v___f_3548_ = ((lean_object*)(l_Array_foldl___redArg___closed__5));
v___f_3549_ = ((lean_object*)(l_Array_foldl___redArg___closed__6));
v___f_3550_ = ((lean_object*)(l_Array_foldl___redArg___closed__7));
v___x_3551_ = lean_usize_of_nat(v___x_3542_);
v___x_3552_ = ((size_t)0ULL);
v___x_3553_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___flat___redArg(v___x_3543_, v___f_3546_, v___f_3547_, v___f_3548_, v___f_3549_, v___f_3550_, v___f_3545_, v_as_3540_, v___x_3551_, v___x_3552_, v___x_3541_);
return v___x_3553_;
}
}
}
LEAN_EXPORT lean_object* l_Array_count(lean_object* v_00_u03b1_3554_, lean_object* v_inst_3555_, lean_object* v_a_3556_, lean_object* v_as_3557_){
_start:
{
lean_object* v___x_3558_; lean_object* v___x_3559_; lean_object* v___x_3560_; uint8_t v___x_3561_; 
v___x_3558_ = lean_unsigned_to_nat(0u);
v___x_3559_ = lean_array_get_size(v_as_3557_);
v___x_3560_ = ((lean_object*)(l_Array_foldl___redArg___closed__2));
v___x_3561_ = lean_nat_dec_lt(v___x_3558_, v___x_3559_);
if (v___x_3561_ == 0)
{
lean_dec_ref(v_as_3557_);
lean_dec(v_a_3556_);
lean_dec_ref(v_inst_3555_);
return v___x_3558_;
}
else
{
lean_object* v___f_3562_; lean_object* v___f_3563_; lean_object* v___f_3564_; lean_object* v___f_3565_; lean_object* v___f_3566_; lean_object* v___f_3567_; size_t v___x_3568_; size_t v___x_3569_; lean_object* v___x_3570_; 
v___f_3562_ = lean_alloc_closure((void*)(l_Array_count___redArg___lam__0___boxed), 4, 2);
lean_closure_set(v___f_3562_, 0, v_inst_3555_);
lean_closure_set(v___f_3562_, 1, v_a_3556_);
v___f_3563_ = ((lean_object*)(l_Array_foldl___redArg___closed__3));
v___f_3564_ = ((lean_object*)(l_Array_foldl___redArg___closed__4));
v___f_3565_ = ((lean_object*)(l_Array_foldl___redArg___closed__5));
v___f_3566_ = ((lean_object*)(l_Array_foldl___redArg___closed__6));
v___f_3567_ = ((lean_object*)(l_Array_foldl___redArg___closed__7));
v___x_3568_ = lean_usize_of_nat(v___x_3559_);
v___x_3569_ = ((size_t)0ULL);
v___x_3570_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___flat___redArg(v___x_3560_, v___f_3563_, v___f_3564_, v___f_3565_, v___f_3566_, v___f_3567_, v___f_3562_, v_as_3557_, v___x_3568_, v___x_3569_, v___x_3558_);
return v___x_3570_;
}
}
}
LEAN_EXPORT lean_object* l_Array_map___redArg___lam__0(lean_object* v_f_3571_, lean_object* v_x_3572_){
_start:
{
lean_object* v___x_3573_; 
v___x_3573_ = lean_apply_1(v_f_3571_, v_x_3572_);
return v___x_3573_;
}
}
LEAN_EXPORT lean_object* l_Array_map___redArg(lean_object* v_f_3574_, lean_object* v_as_3575_){
_start:
{
lean_object* v___f_3576_; lean_object* v___f_3577_; lean_object* v___f_3578_; lean_object* v___f_3579_; lean_object* v___f_3580_; lean_object* v___f_3581_; lean_object* v___x_3582_; size_t v_sz_3583_; size_t v___x_3584_; lean_object* v___x_3585_; 
v___f_3576_ = lean_alloc_closure((void*)(l_Array_map___redArg___lam__0), 2, 1);
lean_closure_set(v___f_3576_, 0, v_f_3574_);
v___f_3577_ = ((lean_object*)(l_Array_foldl___redArg___closed__3));
v___f_3578_ = ((lean_object*)(l_Array_foldl___redArg___closed__4));
v___f_3579_ = ((lean_object*)(l_Array_foldl___redArg___closed__5));
v___f_3580_ = ((lean_object*)(l_Array_foldl___redArg___closed__6));
v___f_3581_ = ((lean_object*)(l_Array_foldl___redArg___closed__7));
v___x_3582_ = ((lean_object*)(l_Array_foldl___redArg___closed__2));
v_sz_3583_ = lean_array_size(v_as_3575_);
v___x_3584_ = ((size_t)0ULL);
v___x_3585_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___flat___redArg(v___x_3582_, v___f_3577_, v___f_3578_, v___f_3579_, v___f_3580_, v___f_3581_, v___f_3576_, v_sz_3583_, v___x_3584_, v_as_3575_);
return v___x_3585_;
}
}
LEAN_EXPORT lean_object* l_Array_map(lean_object* v_00_u03b1_3586_, lean_object* v_00_u03b2_3587_, lean_object* v_f_3588_, lean_object* v_as_3589_){
_start:
{
lean_object* v___f_3590_; lean_object* v___f_3591_; lean_object* v___f_3592_; lean_object* v___f_3593_; lean_object* v___f_3594_; lean_object* v___f_3595_; lean_object* v___x_3596_; size_t v_sz_3597_; size_t v___x_3598_; lean_object* v___x_3599_; 
v___f_3590_ = lean_alloc_closure((void*)(l_Array_map___redArg___lam__0), 2, 1);
lean_closure_set(v___f_3590_, 0, v_f_3588_);
v___f_3591_ = ((lean_object*)(l_Array_foldl___redArg___closed__3));
v___f_3592_ = ((lean_object*)(l_Array_foldl___redArg___closed__4));
v___f_3593_ = ((lean_object*)(l_Array_foldl___redArg___closed__5));
v___f_3594_ = ((lean_object*)(l_Array_foldl___redArg___closed__6));
v___f_3595_ = ((lean_object*)(l_Array_foldl___redArg___closed__7));
v___x_3596_ = ((lean_object*)(l_Array_foldl___redArg___closed__2));
v_sz_3597_ = lean_array_size(v_as_3589_);
v___x_3598_ = ((size_t)0ULL);
v___x_3599_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___flat___redArg(v___x_3596_, v___f_3591_, v___f_3592_, v___f_3593_, v___f_3594_, v___f_3595_, v___f_3590_, v_sz_3597_, v___x_3598_, v_as_3589_);
return v___x_3599_;
}
}
LEAN_EXPORT lean_object* l_Array_instFunctor___lam__0(lean_object* v___y_3600_, lean_object* v_x_3601_){
_start:
{
lean_inc(v___y_3600_);
return v___y_3600_;
}
}
LEAN_EXPORT lean_object* l_Array_instFunctor___lam__0___boxed(lean_object* v___y_3602_, lean_object* v_x_3603_){
_start:
{
lean_object* v_res_3604_; 
v_res_3604_ = l_Array_instFunctor___lam__0(v___y_3602_, v_x_3603_);
lean_dec(v_x_3603_);
lean_dec(v___y_3602_);
return v_res_3604_;
}
}
LEAN_EXPORT lean_object* l_Array_instFunctor___lam__1(lean_object* v_00_u03b1_3605_, lean_object* v_00_u03b2_3606_, lean_object* v___y_3607_, lean_object* v___y_3608_){
_start:
{
lean_object* v___f_3609_; lean_object* v___f_3610_; lean_object* v___f_3611_; lean_object* v___f_3612_; lean_object* v___f_3613_; lean_object* v___f_3614_; lean_object* v___x_3615_; size_t v_sz_3616_; size_t v___x_3617_; lean_object* v___x_3618_; 
v___f_3609_ = lean_alloc_closure((void*)(l_Array_instFunctor___lam__0___boxed), 2, 1);
lean_closure_set(v___f_3609_, 0, v___y_3607_);
v___f_3610_ = ((lean_object*)(l_Array_foldl___redArg___closed__3));
v___f_3611_ = ((lean_object*)(l_Array_foldl___redArg___closed__4));
v___f_3612_ = ((lean_object*)(l_Array_foldl___redArg___closed__5));
v___f_3613_ = ((lean_object*)(l_Array_foldl___redArg___closed__6));
v___f_3614_ = ((lean_object*)(l_Array_foldl___redArg___closed__7));
v___x_3615_ = ((lean_object*)(l_Array_foldl___redArg___closed__2));
v_sz_3616_ = lean_array_size(v___y_3608_);
v___x_3617_ = ((size_t)0ULL);
v___x_3618_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___flat___redArg(v___x_3615_, v___f_3610_, v___f_3611_, v___f_3612_, v___f_3613_, v___f_3614_, v___f_3609_, v_sz_3616_, v___x_3617_, v___y_3608_);
return v___x_3618_;
}
}
LEAN_EXPORT lean_object* l_Array_mapFinIdx___redArg___lam__0(lean_object* v_f_3625_, lean_object* v_x1_3626_, lean_object* v_x2_3627_, lean_object* v_x3_3628_){
_start:
{
lean_object* v___x_3629_; 
v___x_3629_ = lean_apply_3(v_f_3625_, v_x1_3626_, v_x2_3627_, lean_box(0));
return v___x_3629_;
}
}
LEAN_EXPORT lean_object* l_Array_mapFinIdx___redArg(lean_object* v_as_3630_, lean_object* v_f_3631_){
_start:
{
lean_object* v___f_3632_; lean_object* v___f_3633_; lean_object* v___f_3634_; lean_object* v___f_3635_; lean_object* v___f_3636_; lean_object* v___f_3637_; lean_object* v___x_3638_; size_t v_sz_3639_; size_t v___x_3640_; lean_object* v___x_3641_; 
v___f_3632_ = lean_alloc_closure((void*)(l_Array_mapFinIdx___redArg___lam__0), 4, 1);
lean_closure_set(v___f_3632_, 0, v_f_3631_);
v___f_3633_ = ((lean_object*)(l_Array_foldl___redArg___closed__3));
v___f_3634_ = ((lean_object*)(l_Array_foldl___redArg___closed__4));
v___f_3635_ = ((lean_object*)(l_Array_foldl___redArg___closed__5));
v___f_3636_ = ((lean_object*)(l_Array_foldl___redArg___closed__6));
v___f_3637_ = ((lean_object*)(l_Array_foldl___redArg___closed__7));
v___x_3638_ = ((lean_object*)(l_Array_foldl___redArg___closed__2));
v_sz_3639_ = lean_array_size(v_as_3630_);
v___x_3640_ = ((size_t)0ULL);
lean_inc_ref(v_as_3630_);
v___x_3641_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___flat___redArg(v___x_3638_, v___f_3633_, v___f_3634_, v___f_3635_, v___f_3636_, v___f_3637_, v_as_3630_, v___f_3632_, v_sz_3639_, v___x_3640_, v_as_3630_);
return v___x_3641_;
}
}
LEAN_EXPORT lean_object* l_Array_mapFinIdx(lean_object* v_00_u03b1_3642_, lean_object* v_00_u03b2_3643_, lean_object* v_as_3644_, lean_object* v_f_3645_){
_start:
{
lean_object* v___f_3646_; lean_object* v___f_3647_; lean_object* v___f_3648_; lean_object* v___f_3649_; lean_object* v___f_3650_; lean_object* v___f_3651_; lean_object* v___x_3652_; size_t v_sz_3653_; size_t v___x_3654_; lean_object* v___x_3655_; 
v___f_3646_ = lean_alloc_closure((void*)(l_Array_mapFinIdx___redArg___lam__0), 4, 1);
lean_closure_set(v___f_3646_, 0, v_f_3645_);
v___f_3647_ = ((lean_object*)(l_Array_foldl___redArg___closed__3));
v___f_3648_ = ((lean_object*)(l_Array_foldl___redArg___closed__4));
v___f_3649_ = ((lean_object*)(l_Array_foldl___redArg___closed__5));
v___f_3650_ = ((lean_object*)(l_Array_foldl___redArg___closed__6));
v___f_3651_ = ((lean_object*)(l_Array_foldl___redArg___closed__7));
v___x_3652_ = ((lean_object*)(l_Array_foldl___redArg___closed__2));
v_sz_3653_ = lean_array_size(v_as_3644_);
v___x_3654_ = ((size_t)0ULL);
lean_inc_ref(v_as_3644_);
v___x_3655_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___flat___redArg(v___x_3652_, v___f_3647_, v___f_3648_, v___f_3649_, v___f_3650_, v___f_3651_, v_as_3644_, v___f_3646_, v_sz_3653_, v___x_3654_, v_as_3644_);
return v___x_3655_;
}
}
LEAN_EXPORT lean_object* l_Array_mapIdx___redArg(lean_object* v_f_3656_, lean_object* v_as_3657_){
_start:
{
lean_object* v___f_3658_; lean_object* v___f_3659_; lean_object* v___f_3660_; lean_object* v___f_3661_; lean_object* v___f_3662_; lean_object* v___f_3663_; lean_object* v___x_3664_; size_t v_sz_3665_; size_t v___x_3666_; lean_object* v___x_3667_; 
v___f_3658_ = lean_alloc_closure((void*)(l_Array_mapIdxM___redArg___lam__0), 4, 1);
lean_closure_set(v___f_3658_, 0, v_f_3656_);
v___f_3659_ = ((lean_object*)(l_Array_foldl___redArg___closed__3));
v___f_3660_ = ((lean_object*)(l_Array_foldl___redArg___closed__4));
v___f_3661_ = ((lean_object*)(l_Array_foldl___redArg___closed__5));
v___f_3662_ = ((lean_object*)(l_Array_foldl___redArg___closed__6));
v___f_3663_ = ((lean_object*)(l_Array_foldl___redArg___closed__7));
v___x_3664_ = ((lean_object*)(l_Array_foldl___redArg___closed__2));
v_sz_3665_ = lean_array_size(v_as_3657_);
v___x_3666_ = ((size_t)0ULL);
lean_inc_ref(v_as_3657_);
v___x_3667_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___flat___redArg(v___x_3664_, v___f_3659_, v___f_3660_, v___f_3661_, v___f_3662_, v___f_3663_, v_as_3657_, v___f_3658_, v_sz_3665_, v___x_3666_, v_as_3657_);
return v___x_3667_;
}
}
LEAN_EXPORT lean_object* l_Array_mapIdx(lean_object* v_00_u03b1_3668_, lean_object* v_00_u03b2_3669_, lean_object* v_f_3670_, lean_object* v_as_3671_){
_start:
{
lean_object* v___f_3672_; lean_object* v___f_3673_; lean_object* v___f_3674_; lean_object* v___f_3675_; lean_object* v___f_3676_; lean_object* v___f_3677_; lean_object* v___x_3678_; size_t v_sz_3679_; size_t v___x_3680_; lean_object* v___x_3681_; 
v___f_3672_ = lean_alloc_closure((void*)(l_Array_mapIdxM___redArg___lam__0), 4, 1);
lean_closure_set(v___f_3672_, 0, v_f_3670_);
v___f_3673_ = ((lean_object*)(l_Array_foldl___redArg___closed__3));
v___f_3674_ = ((lean_object*)(l_Array_foldl___redArg___closed__4));
v___f_3675_ = ((lean_object*)(l_Array_foldl___redArg___closed__5));
v___f_3676_ = ((lean_object*)(l_Array_foldl___redArg___closed__6));
v___f_3677_ = ((lean_object*)(l_Array_foldl___redArg___closed__7));
v___x_3678_ = ((lean_object*)(l_Array_foldl___redArg___closed__2));
v_sz_3679_ = lean_array_size(v_as_3671_);
v___x_3680_ = ((size_t)0ULL);
lean_inc_ref(v_as_3671_);
v___x_3681_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___flat___redArg(v___x_3678_, v___f_3673_, v___f_3674_, v___f_3675_, v___f_3676_, v___f_3677_, v_as_3671_, v___f_3672_, v_sz_3679_, v___x_3680_, v_as_3671_);
return v___x_3681_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Array_zipIdx_spec__0___redArg(lean_object* v_start_3682_, size_t v_sz_3683_, size_t v_i_3684_, lean_object* v_bs_3685_){
_start:
{
uint8_t v___x_3686_; 
v___x_3686_ = lean_usize_dec_lt(v_i_3684_, v_sz_3683_);
if (v___x_3686_ == 0)
{
return v_bs_3685_;
}
else
{
lean_object* v_v_3687_; lean_object* v___x_3688_; lean_object* v_bs_x27_3689_; lean_object* v___x_3690_; lean_object* v___x_3691_; lean_object* v___x_3692_; size_t v___x_3693_; size_t v___x_3694_; lean_object* v___x_3695_; 
v_v_3687_ = lean_array_uget(v_bs_3685_, v_i_3684_);
v___x_3688_ = lean_unsigned_to_nat(0u);
v_bs_x27_3689_ = lean_array_uset(v_bs_3685_, v_i_3684_, v___x_3688_);
v___x_3690_ = lean_usize_to_nat(v_i_3684_);
v___x_3691_ = lean_nat_add(v_start_3682_, v___x_3690_);
lean_dec(v___x_3690_);
v___x_3692_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3692_, 0, v_v_3687_);
lean_ctor_set(v___x_3692_, 1, v___x_3691_);
v___x_3693_ = ((size_t)1ULL);
v___x_3694_ = lean_usize_add(v_i_3684_, v___x_3693_);
v___x_3695_ = lean_array_uset(v_bs_x27_3689_, v_i_3684_, v___x_3692_);
v_i_3684_ = v___x_3694_;
v_bs_3685_ = v___x_3695_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Array_zipIdx_spec__0___redArg___boxed(lean_object* v_start_3697_, lean_object* v_sz_3698_, lean_object* v_i_3699_, lean_object* v_bs_3700_){
_start:
{
size_t v_sz_boxed_3701_; size_t v_i_boxed_3702_; lean_object* v_res_3703_; 
v_sz_boxed_3701_ = lean_unbox_usize(v_sz_3698_);
lean_dec(v_sz_3698_);
v_i_boxed_3702_ = lean_unbox_usize(v_i_3699_);
lean_dec(v_i_3699_);
v_res_3703_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Array_zipIdx_spec__0___redArg(v_start_3697_, v_sz_boxed_3701_, v_i_boxed_3702_, v_bs_3700_);
lean_dec(v_start_3697_);
return v_res_3703_;
}
}
LEAN_EXPORT lean_object* l_Array_zipIdx___redArg(lean_object* v_xs_3704_, lean_object* v_start_3705_){
_start:
{
size_t v_sz_3706_; size_t v___x_3707_; lean_object* v___x_3708_; 
v_sz_3706_ = lean_array_size(v_xs_3704_);
v___x_3707_ = ((size_t)0ULL);
v___x_3708_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Array_zipIdx_spec__0___redArg(v_start_3705_, v_sz_3706_, v___x_3707_, v_xs_3704_);
return v___x_3708_;
}
}
LEAN_EXPORT lean_object* l_Array_zipIdx___redArg___boxed(lean_object* v_xs_3709_, lean_object* v_start_3710_){
_start:
{
lean_object* v_res_3711_; 
v_res_3711_ = l_Array_zipIdx___redArg(v_xs_3709_, v_start_3710_);
lean_dec(v_start_3710_);
return v_res_3711_;
}
}
LEAN_EXPORT lean_object* l_Array_zipIdx(lean_object* v_00_u03b1_3712_, lean_object* v_xs_3713_, lean_object* v_start_3714_){
_start:
{
lean_object* v___x_3715_; 
v___x_3715_ = l_Array_zipIdx___redArg(v_xs_3713_, v_start_3714_);
return v___x_3715_;
}
}
LEAN_EXPORT lean_object* l_Array_zipIdx___boxed(lean_object* v_00_u03b1_3716_, lean_object* v_xs_3717_, lean_object* v_start_3718_){
_start:
{
lean_object* v_res_3719_; 
v_res_3719_ = l_Array_zipIdx(v_00_u03b1_3716_, v_xs_3717_, v_start_3718_);
lean_dec(v_start_3718_);
return v_res_3719_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Array_zipIdx_spec__0(lean_object* v_00_u03b1_3720_, lean_object* v_start_3721_, lean_object* v_as_3722_, size_t v_sz_3723_, size_t v_i_3724_, lean_object* v_bs_3725_){
_start:
{
lean_object* v___x_3726_; 
v___x_3726_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Array_zipIdx_spec__0___redArg(v_start_3721_, v_sz_3723_, v_i_3724_, v_bs_3725_);
return v___x_3726_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Array_zipIdx_spec__0___boxed(lean_object* v_00_u03b1_3727_, lean_object* v_start_3728_, lean_object* v_as_3729_, lean_object* v_sz_3730_, lean_object* v_i_3731_, lean_object* v_bs_3732_){
_start:
{
size_t v_sz_boxed_3733_; size_t v_i_boxed_3734_; lean_object* v_res_3735_; 
v_sz_boxed_3733_ = lean_unbox_usize(v_sz_3730_);
lean_dec(v_sz_3730_);
v_i_boxed_3734_ = lean_unbox_usize(v_i_3731_);
lean_dec(v_i_3731_);
v_res_3735_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map___at___00Array_zipIdx_spec__0(v_00_u03b1_3727_, v_start_3728_, v_as_3729_, v_sz_boxed_3733_, v_i_boxed_3734_, v_bs_3732_);
lean_dec_ref(v_as_3729_);
lean_dec(v_start_3728_);
return v_res_3735_;
}
}
LEAN_EXPORT lean_object* l_Array_find_x3f___redArg___lam__0(lean_object* v_p_3736_, lean_object* v___x_3737_, lean_object* v___x_3738_, lean_object* v_a_3739_, lean_object* v_x_3740_, lean_object* v___y_3741_){
_start:
{
lean_object* v___x_3742_; uint8_t v___x_3743_; 
lean_inc(v_a_3739_);
v___x_3742_ = lean_apply_1(v_p_3736_, v_a_3739_);
v___x_3743_ = lean_unbox(v___x_3742_);
if (v___x_3743_ == 0)
{
lean_object* v___x_3744_; 
lean_dec(v_a_3739_);
v___x_3744_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3744_, 0, v___x_3737_);
return v___x_3744_;
}
else
{
lean_object* v___x_3745_; lean_object* v___x_3746_; lean_object* v___x_3747_; lean_object* v___x_3748_; 
lean_dec_ref(v___x_3737_);
v___x_3745_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3745_, 0, v_a_3739_);
v___x_3746_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3746_, 0, v___x_3745_);
v___x_3747_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3747_, 0, v___x_3746_);
lean_ctor_set(v___x_3747_, 1, v___x_3738_);
v___x_3748_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3748_, 0, v___x_3747_);
return v___x_3748_;
}
}
}
LEAN_EXPORT lean_object* l_Array_find_x3f___redArg___lam__0___boxed(lean_object* v_p_3749_, lean_object* v___x_3750_, lean_object* v___x_3751_, lean_object* v_a_3752_, lean_object* v_x_3753_, lean_object* v___y_3754_){
_start:
{
lean_object* v_res_3755_; 
v_res_3755_ = l_Array_find_x3f___redArg___lam__0(v_p_3749_, v___x_3750_, v___x_3751_, v_a_3752_, v_x_3753_, v___y_3754_);
lean_dec_ref(v___y_3754_);
return v_res_3755_;
}
}
LEAN_EXPORT lean_object* l_Array_find_x3f___redArg(lean_object* v_p_3756_, lean_object* v_as_3757_){
_start:
{
lean_object* v___f_3758_; lean_object* v___f_3759_; lean_object* v___f_3760_; lean_object* v___f_3761_; lean_object* v___f_3762_; lean_object* v___x_3763_; lean_object* v___x_3764_; lean_object* v___x_3765_; lean_object* v___x_3766_; lean_object* v___f_3767_; size_t v_sz_3768_; size_t v___x_3769_; lean_object* v___x_3770_; lean_object* v_fst_3771_; 
v___f_3758_ = ((lean_object*)(l_Array_foldl___redArg___closed__3));
v___f_3759_ = ((lean_object*)(l_Array_foldl___redArg___closed__4));
v___f_3760_ = ((lean_object*)(l_Array_foldl___redArg___closed__5));
v___f_3761_ = ((lean_object*)(l_Array_foldl___redArg___closed__6));
v___f_3762_ = ((lean_object*)(l_Array_foldl___redArg___closed__7));
v___x_3763_ = ((lean_object*)(l_Array_foldl___redArg___closed__2));
v___x_3764_ = lean_box(0);
v___x_3765_ = lean_box(0);
v___x_3766_ = ((lean_object*)(l_Array_findSomeM_x3f___redArg___closed__0));
v___f_3767_ = lean_alloc_closure((void*)(l_Array_find_x3f___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_3767_, 0, v_p_3756_);
lean_closure_set(v___f_3767_, 1, v___x_3766_);
lean_closure_set(v___f_3767_, 2, v___x_3765_);
v_sz_3768_ = lean_array_size(v_as_3757_);
v___x_3769_ = ((size_t)0ULL);
v___x_3770_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___flat___redArg(v___x_3763_, v___f_3758_, v___f_3759_, v___f_3760_, v___f_3761_, v___f_3762_, v_as_3757_, v___f_3767_, v_sz_3768_, v___x_3769_, v___x_3766_);
v_fst_3771_ = lean_ctor_get(v___x_3770_, 0);
lean_inc(v_fst_3771_);
lean_dec(v___x_3770_);
if (lean_obj_tag(v_fst_3771_) == 0)
{
return v___x_3764_;
}
else
{
lean_object* v_val_3772_; 
v_val_3772_ = lean_ctor_get(v_fst_3771_, 0);
lean_inc(v_val_3772_);
lean_dec_ref_known(v_fst_3771_, 1);
return v_val_3772_;
}
}
}
LEAN_EXPORT lean_object* l_Array_find_x3f(lean_object* v_00_u03b1_3773_, lean_object* v_p_3774_, lean_object* v_as_3775_){
_start:
{
lean_object* v___f_3776_; lean_object* v___f_3777_; lean_object* v___f_3778_; lean_object* v___f_3779_; lean_object* v___f_3780_; lean_object* v___x_3781_; lean_object* v___x_3782_; lean_object* v___x_3783_; lean_object* v___x_3784_; lean_object* v___f_3785_; size_t v_sz_3786_; size_t v___x_3787_; lean_object* v___x_3788_; lean_object* v_fst_3789_; 
v___f_3776_ = ((lean_object*)(l_Array_foldl___redArg___closed__3));
v___f_3777_ = ((lean_object*)(l_Array_foldl___redArg___closed__4));
v___f_3778_ = ((lean_object*)(l_Array_foldl___redArg___closed__5));
v___f_3779_ = ((lean_object*)(l_Array_foldl___redArg___closed__6));
v___f_3780_ = ((lean_object*)(l_Array_foldl___redArg___closed__7));
v___x_3781_ = ((lean_object*)(l_Array_foldl___redArg___closed__2));
v___x_3782_ = lean_box(0);
v___x_3783_ = lean_box(0);
v___x_3784_ = ((lean_object*)(l_Array_findSomeM_x3f___redArg___closed__0));
v___f_3785_ = lean_alloc_closure((void*)(l_Array_find_x3f___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_3785_, 0, v_p_3774_);
lean_closure_set(v___f_3785_, 1, v___x_3784_);
lean_closure_set(v___f_3785_, 2, v___x_3783_);
v_sz_3786_ = lean_array_size(v_as_3775_);
v___x_3787_ = ((size_t)0ULL);
v___x_3788_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___flat___redArg(v___x_3781_, v___f_3776_, v___f_3777_, v___f_3778_, v___f_3779_, v___f_3780_, v_as_3775_, v___f_3785_, v_sz_3786_, v___x_3787_, v___x_3784_);
v_fst_3789_ = lean_ctor_get(v___x_3788_, 0);
lean_inc(v_fst_3789_);
lean_dec(v___x_3788_);
if (lean_obj_tag(v_fst_3789_) == 0)
{
return v___x_3782_;
}
else
{
lean_object* v_val_3790_; 
v_val_3790_ = lean_ctor_get(v_fst_3789_, 0);
lean_inc(v_val_3790_);
lean_dec_ref_known(v_fst_3789_, 1);
return v_val_3790_;
}
}
}
LEAN_EXPORT lean_object* l_Array_findSome_x3f___redArg___lam__0(lean_object* v_f_3791_, lean_object* v___x_3792_, lean_object* v___x_3793_, lean_object* v_a_3794_, lean_object* v_x_3795_, lean_object* v___y_3796_){
_start:
{
lean_object* v___x_3797_; 
v___x_3797_ = lean_apply_1(v_f_3791_, v_a_3794_);
if (lean_obj_tag(v___x_3797_) == 1)
{
lean_object* v___x_3798_; lean_object* v___x_3799_; lean_object* v___x_3800_; 
lean_dec_ref(v___x_3793_);
v___x_3798_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3798_, 0, v___x_3797_);
v___x_3799_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3799_, 0, v___x_3798_);
lean_ctor_set(v___x_3799_, 1, v___x_3792_);
v___x_3800_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3800_, 0, v___x_3799_);
return v___x_3800_;
}
else
{
lean_object* v___x_3801_; 
lean_dec(v___x_3797_);
v___x_3801_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3801_, 0, v___x_3793_);
return v___x_3801_;
}
}
}
LEAN_EXPORT lean_object* l_Array_findSome_x3f___redArg___lam__0___boxed(lean_object* v_f_3802_, lean_object* v___x_3803_, lean_object* v___x_3804_, lean_object* v_a_3805_, lean_object* v_x_3806_, lean_object* v___y_3807_){
_start:
{
lean_object* v_res_3808_; 
v_res_3808_ = l_Array_findSome_x3f___redArg___lam__0(v_f_3802_, v___x_3803_, v___x_3804_, v_a_3805_, v_x_3806_, v___y_3807_);
lean_dec_ref(v___y_3807_);
return v_res_3808_;
}
}
LEAN_EXPORT lean_object* l_Array_findSome_x3f___redArg(lean_object* v_f_3809_, lean_object* v_as_3810_){
_start:
{
lean_object* v___f_3811_; lean_object* v___f_3812_; lean_object* v___f_3813_; lean_object* v___f_3814_; lean_object* v___f_3815_; lean_object* v___x_3816_; lean_object* v___x_3817_; lean_object* v___x_3818_; lean_object* v___x_3819_; lean_object* v___f_3820_; size_t v_sz_3821_; size_t v___x_3822_; lean_object* v___x_3823_; lean_object* v_fst_3824_; 
v___f_3811_ = ((lean_object*)(l_Array_foldl___redArg___closed__3));
v___f_3812_ = ((lean_object*)(l_Array_foldl___redArg___closed__4));
v___f_3813_ = ((lean_object*)(l_Array_foldl___redArg___closed__5));
v___f_3814_ = ((lean_object*)(l_Array_foldl___redArg___closed__6));
v___f_3815_ = ((lean_object*)(l_Array_foldl___redArg___closed__7));
v___x_3816_ = ((lean_object*)(l_Array_foldl___redArg___closed__2));
v___x_3817_ = lean_box(0);
v___x_3818_ = lean_box(0);
v___x_3819_ = ((lean_object*)(l_Array_findSomeM_x3f___redArg___closed__0));
v___f_3820_ = lean_alloc_closure((void*)(l_Array_findSome_x3f___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_3820_, 0, v_f_3809_);
lean_closure_set(v___f_3820_, 1, v___x_3818_);
lean_closure_set(v___f_3820_, 2, v___x_3819_);
v_sz_3821_ = lean_array_size(v_as_3810_);
v___x_3822_ = ((size_t)0ULL);
v___x_3823_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___flat___redArg(v___x_3816_, v___f_3811_, v___f_3812_, v___f_3813_, v___f_3814_, v___f_3815_, v_as_3810_, v___f_3820_, v_sz_3821_, v___x_3822_, v___x_3819_);
v_fst_3824_ = lean_ctor_get(v___x_3823_, 0);
lean_inc(v_fst_3824_);
lean_dec(v___x_3823_);
if (lean_obj_tag(v_fst_3824_) == 0)
{
return v___x_3817_;
}
else
{
lean_object* v_val_3825_; 
v_val_3825_ = lean_ctor_get(v_fst_3824_, 0);
lean_inc(v_val_3825_);
lean_dec_ref_known(v_fst_3824_, 1);
return v_val_3825_;
}
}
}
LEAN_EXPORT lean_object* l_Array_findSome_x3f(lean_object* v_00_u03b1_3826_, lean_object* v_00_u03b2_3827_, lean_object* v_f_3828_, lean_object* v_as_3829_){
_start:
{
lean_object* v___f_3830_; lean_object* v___f_3831_; lean_object* v___f_3832_; lean_object* v___f_3833_; lean_object* v___f_3834_; lean_object* v___x_3835_; lean_object* v___x_3836_; lean_object* v___x_3837_; lean_object* v___x_3838_; lean_object* v___f_3839_; size_t v_sz_3840_; size_t v___x_3841_; lean_object* v___x_3842_; lean_object* v_fst_3843_; 
v___f_3830_ = ((lean_object*)(l_Array_foldl___redArg___closed__3));
v___f_3831_ = ((lean_object*)(l_Array_foldl___redArg___closed__4));
v___f_3832_ = ((lean_object*)(l_Array_foldl___redArg___closed__5));
v___f_3833_ = ((lean_object*)(l_Array_foldl___redArg___closed__6));
v___f_3834_ = ((lean_object*)(l_Array_foldl___redArg___closed__7));
v___x_3835_ = ((lean_object*)(l_Array_foldl___redArg___closed__2));
v___x_3836_ = lean_box(0);
v___x_3837_ = lean_box(0);
v___x_3838_ = ((lean_object*)(l_Array_findSomeM_x3f___redArg___closed__0));
v___f_3839_ = lean_alloc_closure((void*)(l_Array_findSome_x3f___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_3839_, 0, v_f_3828_);
lean_closure_set(v___f_3839_, 1, v___x_3837_);
lean_closure_set(v___f_3839_, 2, v___x_3838_);
v_sz_3840_ = lean_array_size(v_as_3829_);
v___x_3841_ = ((size_t)0ULL);
v___x_3842_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___flat___redArg(v___x_3835_, v___f_3830_, v___f_3831_, v___f_3832_, v___f_3833_, v___f_3834_, v_as_3829_, v___f_3839_, v_sz_3840_, v___x_3841_, v___x_3838_);
v_fst_3843_ = lean_ctor_get(v___x_3842_, 0);
lean_inc(v_fst_3843_);
lean_dec(v___x_3842_);
if (lean_obj_tag(v_fst_3843_) == 0)
{
return v___x_3836_;
}
else
{
lean_object* v_val_3844_; 
v_val_3844_ = lean_ctor_get(v_fst_3843_, 0);
lean_inc(v_val_3844_);
lean_dec_ref_known(v_fst_3843_, 1);
return v_val_3844_;
}
}
}
static lean_object* _init_l_Array_findSome_x21___redArg___closed__2(void){
_start:
{
lean_object* v___x_3847_; lean_object* v___x_3848_; lean_object* v___x_3849_; lean_object* v___x_3850_; lean_object* v___x_3851_; lean_object* v___x_3852_; 
v___x_3847_ = ((lean_object*)(l_Array_findSome_x21___redArg___closed__1));
v___x_3848_ = lean_unsigned_to_nat(14u);
v___x_3849_ = lean_unsigned_to_nat(1286u);
v___x_3850_ = ((lean_object*)(l_Array_findSome_x21___redArg___closed__0));
v___x_3851_ = ((lean_object*)(l_Array_swapAt_x21___redArg___closed__0));
v___x_3852_ = l_mkPanicMessageWithDecl(v___x_3851_, v___x_3850_, v___x_3849_, v___x_3848_, v___x_3847_);
return v___x_3852_;
}
}
LEAN_EXPORT lean_object* l_Array_findSome_x21___redArg(lean_object* v_inst_3853_, lean_object* v_f_3854_, lean_object* v_xs_3855_){
_start:
{
lean_object* v___f_3856_; lean_object* v___f_3857_; lean_object* v___f_3858_; lean_object* v___f_3859_; lean_object* v___f_3860_; lean_object* v___x_3861_; lean_object* v___x_3862_; lean_object* v___x_3863_; lean_object* v___f_3864_; size_t v_sz_3865_; size_t v___x_3866_; lean_object* v___x_3867_; lean_object* v_fst_3868_; 
v___f_3856_ = ((lean_object*)(l_Array_foldl___redArg___closed__3));
v___f_3857_ = ((lean_object*)(l_Array_foldl___redArg___closed__4));
v___f_3858_ = ((lean_object*)(l_Array_foldl___redArg___closed__5));
v___f_3859_ = ((lean_object*)(l_Array_foldl___redArg___closed__6));
v___f_3860_ = ((lean_object*)(l_Array_foldl___redArg___closed__7));
v___x_3861_ = ((lean_object*)(l_Array_foldl___redArg___closed__2));
v___x_3862_ = lean_box(0);
v___x_3863_ = ((lean_object*)(l_Array_findSomeM_x3f___redArg___closed__0));
v___f_3864_ = lean_alloc_closure((void*)(l_Array_findSome_x3f___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_3864_, 0, v_f_3854_);
lean_closure_set(v___f_3864_, 1, v___x_3862_);
lean_closure_set(v___f_3864_, 2, v___x_3863_);
v_sz_3865_ = lean_array_size(v_xs_3855_);
v___x_3866_ = ((size_t)0ULL);
v___x_3867_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___flat___redArg(v___x_3861_, v___f_3856_, v___f_3857_, v___f_3858_, v___f_3859_, v___f_3860_, v_xs_3855_, v___f_3864_, v_sz_3865_, v___x_3866_, v___x_3863_);
v_fst_3868_ = lean_ctor_get(v___x_3867_, 0);
lean_inc(v_fst_3868_);
lean_dec(v___x_3867_);
if (lean_obj_tag(v_fst_3868_) == 0)
{
goto v___jp_3869_;
}
else
{
lean_object* v_val_3872_; 
v_val_3872_ = lean_ctor_get(v_fst_3868_, 0);
lean_inc(v_val_3872_);
lean_dec_ref_known(v_fst_3868_, 1);
if (lean_obj_tag(v_val_3872_) == 0)
{
goto v___jp_3869_;
}
else
{
lean_object* v_val_3873_; 
v_val_3873_ = lean_ctor_get(v_val_3872_, 0);
lean_inc(v_val_3873_);
lean_dec_ref_known(v_val_3872_, 1);
return v_val_3873_;
}
}
v___jp_3869_:
{
lean_object* v___x_3870_; lean_object* v___x_3871_; 
v___x_3870_ = lean_obj_once(&l_Array_findSome_x21___redArg___closed__2, &l_Array_findSome_x21___redArg___closed__2_once, _init_l_Array_findSome_x21___redArg___closed__2);
v___x_3871_ = l_panic___redArg(v_inst_3853_, v___x_3870_);
return v___x_3871_;
}
}
}
LEAN_EXPORT lean_object* l_Array_findSome_x21___redArg___boxed(lean_object* v_inst_3874_, lean_object* v_f_3875_, lean_object* v_xs_3876_){
_start:
{
lean_object* v_res_3877_; 
v_res_3877_ = l_Array_findSome_x21___redArg(v_inst_3874_, v_f_3875_, v_xs_3876_);
lean_dec(v_inst_3874_);
return v_res_3877_;
}
}
LEAN_EXPORT lean_object* l_Array_findSome_x21(lean_object* v_00_u03b1_3878_, lean_object* v_00_u03b2_3879_, lean_object* v_inst_3880_, lean_object* v_f_3881_, lean_object* v_xs_3882_){
_start:
{
lean_object* v___f_3883_; lean_object* v___f_3884_; lean_object* v___f_3885_; lean_object* v___f_3886_; lean_object* v___f_3887_; lean_object* v___x_3888_; lean_object* v___x_3889_; lean_object* v___x_3890_; lean_object* v___f_3891_; size_t v_sz_3892_; size_t v___x_3893_; lean_object* v___x_3894_; lean_object* v_fst_3895_; 
v___f_3883_ = ((lean_object*)(l_Array_foldl___redArg___closed__3));
v___f_3884_ = ((lean_object*)(l_Array_foldl___redArg___closed__4));
v___f_3885_ = ((lean_object*)(l_Array_foldl___redArg___closed__5));
v___f_3886_ = ((lean_object*)(l_Array_foldl___redArg___closed__6));
v___f_3887_ = ((lean_object*)(l_Array_foldl___redArg___closed__7));
v___x_3888_ = ((lean_object*)(l_Array_foldl___redArg___closed__2));
v___x_3889_ = lean_box(0);
v___x_3890_ = ((lean_object*)(l_Array_findSomeM_x3f___redArg___closed__0));
v___f_3891_ = lean_alloc_closure((void*)(l_Array_findSome_x3f___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_3891_, 0, v_f_3881_);
lean_closure_set(v___f_3891_, 1, v___x_3889_);
lean_closure_set(v___f_3891_, 2, v___x_3890_);
v_sz_3892_ = lean_array_size(v_xs_3882_);
v___x_3893_ = ((size_t)0ULL);
v___x_3894_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___flat___redArg(v___x_3888_, v___f_3883_, v___f_3884_, v___f_3885_, v___f_3886_, v___f_3887_, v_xs_3882_, v___f_3891_, v_sz_3892_, v___x_3893_, v___x_3890_);
v_fst_3895_ = lean_ctor_get(v___x_3894_, 0);
lean_inc(v_fst_3895_);
lean_dec(v___x_3894_);
if (lean_obj_tag(v_fst_3895_) == 0)
{
goto v___jp_3896_;
}
else
{
lean_object* v_val_3899_; 
v_val_3899_ = lean_ctor_get(v_fst_3895_, 0);
lean_inc(v_val_3899_);
lean_dec_ref_known(v_fst_3895_, 1);
if (lean_obj_tag(v_val_3899_) == 0)
{
goto v___jp_3896_;
}
else
{
lean_object* v_val_3900_; 
v_val_3900_ = lean_ctor_get(v_val_3899_, 0);
lean_inc(v_val_3900_);
lean_dec_ref_known(v_val_3899_, 1);
return v_val_3900_;
}
}
v___jp_3896_:
{
lean_object* v___x_3897_; lean_object* v___x_3898_; 
v___x_3897_ = lean_obj_once(&l_Array_findSome_x21___redArg___closed__2, &l_Array_findSome_x21___redArg___closed__2_once, _init_l_Array_findSome_x21___redArg___closed__2);
v___x_3898_ = l_panic___redArg(v_inst_3880_, v___x_3897_);
return v___x_3898_;
}
}
}
LEAN_EXPORT lean_object* l_Array_findSome_x21___boxed(lean_object* v_00_u03b1_3901_, lean_object* v_00_u03b2_3902_, lean_object* v_inst_3903_, lean_object* v_f_3904_, lean_object* v_xs_3905_){
_start:
{
lean_object* v_res_3906_; 
v_res_3906_ = l_Array_findSome_x21(v_00_u03b1_3901_, v_00_u03b2_3902_, v_inst_3903_, v_f_3904_, v_xs_3905_);
lean_dec(v_inst_3903_);
return v_res_3906_;
}
}
LEAN_EXPORT lean_object* l_Array_findSomeRev_x3f___redArg___lam__0(lean_object* v_f_3907_, lean_object* v_x_3908_){
_start:
{
lean_object* v___x_3909_; 
v___x_3909_ = lean_apply_1(v_f_3907_, v_x_3908_);
return v___x_3909_;
}
}
LEAN_EXPORT lean_object* l_Array_findSomeRev_x3f___redArg(lean_object* v_f_3910_, lean_object* v_as_3911_){
_start:
{
lean_object* v___f_3912_; lean_object* v___f_3913_; lean_object* v___f_3914_; lean_object* v___f_3915_; lean_object* v___f_3916_; lean_object* v___f_3917_; lean_object* v___x_3918_; lean_object* v___x_3919_; lean_object* v___x_3920_; 
v___f_3912_ = lean_alloc_closure((void*)(l_Array_findSomeRev_x3f___redArg___lam__0), 2, 1);
lean_closure_set(v___f_3912_, 0, v_f_3910_);
v___f_3913_ = ((lean_object*)(l_Array_foldl___redArg___closed__3));
v___f_3914_ = ((lean_object*)(l_Array_foldl___redArg___closed__4));
v___f_3915_ = ((lean_object*)(l_Array_foldl___redArg___closed__5));
v___f_3916_ = ((lean_object*)(l_Array_foldl___redArg___closed__6));
v___f_3917_ = ((lean_object*)(l_Array_foldl___redArg___closed__7));
v___x_3918_ = ((lean_object*)(l_Array_foldl___redArg___closed__2));
v___x_3919_ = lean_array_get_size(v_as_3911_);
v___x_3920_ = l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___flat___redArg(v___x_3918_, v___f_3913_, v___f_3914_, v___f_3915_, v___f_3916_, v___f_3917_, v___f_3912_, v_as_3911_, v___x_3919_);
return v___x_3920_;
}
}
LEAN_EXPORT lean_object* l_Array_findSomeRev_x3f(lean_object* v_00_u03b1_3921_, lean_object* v_00_u03b2_3922_, lean_object* v_f_3923_, lean_object* v_as_3924_){
_start:
{
lean_object* v___f_3925_; lean_object* v___f_3926_; lean_object* v___f_3927_; lean_object* v___f_3928_; lean_object* v___f_3929_; lean_object* v___f_3930_; lean_object* v___x_3931_; lean_object* v___x_3932_; lean_object* v___x_3933_; 
v___f_3925_ = lean_alloc_closure((void*)(l_Array_findSomeRev_x3f___redArg___lam__0), 2, 1);
lean_closure_set(v___f_3925_, 0, v_f_3923_);
v___f_3926_ = ((lean_object*)(l_Array_foldl___redArg___closed__3));
v___f_3927_ = ((lean_object*)(l_Array_foldl___redArg___closed__4));
v___f_3928_ = ((lean_object*)(l_Array_foldl___redArg___closed__5));
v___f_3929_ = ((lean_object*)(l_Array_foldl___redArg___closed__6));
v___f_3930_ = ((lean_object*)(l_Array_foldl___redArg___closed__7));
v___x_3931_ = ((lean_object*)(l_Array_foldl___redArg___closed__2));
v___x_3932_ = lean_array_get_size(v_as_3924_);
v___x_3933_ = l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___flat___redArg(v___x_3931_, v___f_3926_, v___f_3927_, v___f_3928_, v___f_3929_, v___f_3930_, v___f_3925_, v_as_3924_, v___x_3932_);
return v___x_3933_;
}
}
LEAN_EXPORT lean_object* l_Array_findRev_x3f___redArg___lam__0(lean_object* v_p_3934_, lean_object* v_a_3935_){
_start:
{
lean_object* v___x_3936_; uint8_t v___x_3937_; 
lean_inc(v_a_3935_);
v___x_3936_ = lean_apply_1(v_p_3934_, v_a_3935_);
v___x_3937_ = lean_unbox(v___x_3936_);
if (v___x_3937_ == 0)
{
lean_object* v___x_3938_; 
lean_dec(v_a_3935_);
v___x_3938_ = lean_box(0);
return v___x_3938_;
}
else
{
lean_object* v___x_3939_; 
v___x_3939_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3939_, 0, v_a_3935_);
return v___x_3939_;
}
}
}
LEAN_EXPORT lean_object* l_Array_findRev_x3f___redArg(lean_object* v_p_3940_, lean_object* v_as_3941_){
_start:
{
lean_object* v___f_3942_; lean_object* v___f_3943_; lean_object* v___f_3944_; lean_object* v___f_3945_; lean_object* v___f_3946_; lean_object* v___f_3947_; lean_object* v___x_3948_; lean_object* v___x_3949_; lean_object* v___x_3950_; 
v___f_3942_ = lean_alloc_closure((void*)(l_Array_findRev_x3f___redArg___lam__0), 2, 1);
lean_closure_set(v___f_3942_, 0, v_p_3940_);
v___f_3943_ = ((lean_object*)(l_Array_foldl___redArg___closed__3));
v___f_3944_ = ((lean_object*)(l_Array_foldl___redArg___closed__4));
v___f_3945_ = ((lean_object*)(l_Array_foldl___redArg___closed__5));
v___f_3946_ = ((lean_object*)(l_Array_foldl___redArg___closed__6));
v___f_3947_ = ((lean_object*)(l_Array_foldl___redArg___closed__7));
v___x_3948_ = ((lean_object*)(l_Array_foldl___redArg___closed__2));
v___x_3949_ = lean_array_get_size(v_as_3941_);
v___x_3950_ = l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___flat___redArg(v___x_3948_, v___f_3943_, v___f_3944_, v___f_3945_, v___f_3946_, v___f_3947_, v___f_3942_, v_as_3941_, v___x_3949_);
return v___x_3950_;
}
}
LEAN_EXPORT lean_object* l_Array_findRev_x3f(lean_object* v_00_u03b1_3951_, lean_object* v_p_3952_, lean_object* v_as_3953_){
_start:
{
lean_object* v___f_3954_; lean_object* v___f_3955_; lean_object* v___f_3956_; lean_object* v___f_3957_; lean_object* v___f_3958_; lean_object* v___f_3959_; lean_object* v___x_3960_; lean_object* v___x_3961_; lean_object* v___x_3962_; 
v___f_3954_ = lean_alloc_closure((void*)(l_Array_findRev_x3f___redArg___lam__0), 2, 1);
lean_closure_set(v___f_3954_, 0, v_p_3952_);
v___f_3955_ = ((lean_object*)(l_Array_foldl___redArg___closed__3));
v___f_3956_ = ((lean_object*)(l_Array_foldl___redArg___closed__4));
v___f_3957_ = ((lean_object*)(l_Array_foldl___redArg___closed__5));
v___f_3958_ = ((lean_object*)(l_Array_foldl___redArg___closed__6));
v___f_3959_ = ((lean_object*)(l_Array_foldl___redArg___closed__7));
v___x_3960_ = ((lean_object*)(l_Array_foldl___redArg___closed__2));
v___x_3961_ = lean_array_get_size(v_as_3953_);
v___x_3962_ = l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___flat___redArg(v___x_3960_, v___f_3955_, v___f_3956_, v___f_3957_, v___f_3958_, v___f_3959_, v___f_3954_, v_as_3953_, v___x_3961_);
return v___x_3962_;
}
}
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___redArg___usize(lean_object* v_p_3963_, lean_object* v_as_3964_, size_t v_j_3965_){
_start:
{
lean_object* v_j_3966_; size_t v___x_3967_; uint8_t v___x_3968_; 
v_j_3966_ = lean_usize_to_nat(v_j_3965_);
v___x_3967_ = lean_array_size(v_as_3964_);
v___x_3968_ = lean_usize_dec_lt(v_j_3965_, v___x_3967_);
if (v___x_3968_ == 0)
{
lean_object* v___x_3969_; 
lean_dec(v_j_3966_);
lean_dec_ref(v_p_3963_);
v___x_3969_ = lean_box(0);
return v___x_3969_;
}
else
{
lean_object* v___x_3970_; lean_object* v___x_3971_; uint8_t v___x_3972_; 
v___x_3970_ = lean_array_fget_borrowed(v_as_3964_, v_j_3966_);
lean_inc_ref(v_p_3963_);
lean_inc(v___x_3970_);
v___x_3971_ = lean_apply_1(v_p_3963_, v___x_3970_);
v___x_3972_ = lean_unbox(v___x_3971_);
if (v___x_3972_ == 0)
{
size_t v___x_3973_; size_t v___x_3974_; 
lean_dec(v_j_3966_);
v___x_3973_ = ((size_t)1ULL);
v___x_3974_ = lean_usize_add(v_j_3965_, v___x_3973_);
v_j_3965_ = v___x_3974_;
goto _start;
}
else
{
lean_object* v___x_3976_; 
lean_dec_ref(v_p_3963_);
v___x_3976_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3976_, 0, v_j_3966_);
return v___x_3976_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___redArg(lean_object* v_p_3977_, lean_object* v_as_3978_, lean_object* v_j_3979_){
_start:
{
uint8_t v___x_3980_; 
v___x_3980_ = lean_is_scalar(v_j_3979_);
if (v___x_3980_ == 0)
{
lean_object* v___x_3981_; uint8_t v___x_3982_; 
v___x_3981_ = lean_array_get_size(v_as_3978_);
v___x_3982_ = lean_nat_dec_lt(v_j_3979_, v___x_3981_);
if (v___x_3982_ == 0)
{
lean_object* v___x_3983_; 
lean_dec(v_j_3979_);
lean_dec_ref(v_p_3977_);
v___x_3983_ = lean_box(0);
return v___x_3983_;
}
else
{
lean_object* v___x_3984_; lean_object* v___x_3985_; uint8_t v___x_3986_; 
v___x_3984_ = lean_array_fget_borrowed(v_as_3978_, v_j_3979_);
lean_inc_ref(v_p_3977_);
lean_inc(v___x_3984_);
v___x_3985_ = lean_apply_1(v_p_3977_, v___x_3984_);
v___x_3986_ = lean_unbox(v___x_3985_);
if (v___x_3986_ == 0)
{
lean_object* v___x_3987_; lean_object* v___x_3988_; 
v___x_3987_ = lean_unsigned_to_nat(1u);
v___x_3988_ = lean_nat_add(v_j_3979_, v___x_3987_);
lean_dec(v_j_3979_);
v_j_3979_ = v___x_3988_;
goto _start;
}
else
{
lean_object* v___x_3990_; 
lean_dec_ref(v_p_3977_);
v___x_3990_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3990_, 0, v_j_3979_);
return v___x_3990_;
}
}
}
else
{
size_t v___x_3991_; lean_object* v___x_3992_; 
v___x_3991_ = lean_usize_of_nat(v_j_3979_);
lean_dec(v_j_3979_);
v___x_3992_ = l_Array_findIdx_x3f_loop___redArg___usize(v_p_3977_, v_as_3978_, v___x_3991_);
return v___x_3992_;
}
}
}
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___redArg___usize___boxed(lean_object* v_p_3993_, lean_object* v_as_3994_, lean_object* v_j_3995_){
_start:
{
size_t v_j_boxed_3996_; lean_object* v_res_3997_; 
v_j_boxed_3996_ = lean_unbox_usize(v_j_3995_);
lean_dec(v_j_3995_);
v_res_3997_ = l_Array_findIdx_x3f_loop___redArg___usize(v_p_3993_, v_as_3994_, v_j_boxed_3996_);
lean_dec_ref(v_as_3994_);
return v_res_3997_;
}
}
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___redArg___boxed(lean_object* v_p_3998_, lean_object* v_as_3999_, lean_object* v_j_4000_){
_start:
{
lean_object* v_res_4001_; 
v_res_4001_ = l_Array_findIdx_x3f_loop___redArg(v_p_3998_, v_as_3999_, v_j_4000_);
lean_dec_ref(v_as_3999_);
return v_res_4001_;
}
}
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop(lean_object* v_00_u03b1_4002_, lean_object* v_p_4003_, lean_object* v_as_4004_, lean_object* v_j_4005_){
_start:
{
lean_object* v___x_4006_; 
v___x_4006_ = l_Array_findIdx_x3f_loop___redArg(v_p_4003_, v_as_4004_, v_j_4005_);
return v___x_4006_;
}
}
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___boxed(lean_object* v_00_u03b1_4007_, lean_object* v_p_4008_, lean_object* v_as_4009_, lean_object* v_j_4010_){
_start:
{
lean_object* v_res_4011_; 
v_res_4011_ = l_Array_findIdx_x3f_loop(v_00_u03b1_4007_, v_p_4008_, v_as_4009_, v_j_4010_);
lean_dec_ref(v_as_4009_);
return v_res_4011_;
}
}
LEAN_EXPORT lean_object* l_Array_findIdx_x3f___redArg(lean_object* v_p_4012_, lean_object* v_as_4013_){
_start:
{
lean_object* v___x_4014_; lean_object* v___x_4015_; 
v___x_4014_ = lean_unsigned_to_nat(0u);
v___x_4015_ = l_Array_findIdx_x3f_loop___redArg(v_p_4012_, v_as_4013_, v___x_4014_);
return v___x_4015_;
}
}
LEAN_EXPORT lean_object* l_Array_findIdx_x3f___redArg___boxed(lean_object* v_p_4016_, lean_object* v_as_4017_){
_start:
{
lean_object* v_res_4018_; 
v_res_4018_ = l_Array_findIdx_x3f___redArg(v_p_4016_, v_as_4017_);
lean_dec_ref(v_as_4017_);
return v_res_4018_;
}
}
LEAN_EXPORT lean_object* l_Array_findIdx_x3f(lean_object* v_00_u03b1_4019_, lean_object* v_p_4020_, lean_object* v_as_4021_){
_start:
{
lean_object* v___x_4022_; lean_object* v___x_4023_; 
v___x_4022_ = lean_unsigned_to_nat(0u);
v___x_4023_ = l_Array_findIdx_x3f_loop___redArg(v_p_4020_, v_as_4021_, v___x_4022_);
return v___x_4023_;
}
}
LEAN_EXPORT lean_object* l_Array_findIdx_x3f___boxed(lean_object* v_00_u03b1_4024_, lean_object* v_p_4025_, lean_object* v_as_4026_){
_start:
{
lean_object* v_res_4027_; 
v_res_4027_ = l_Array_findIdx_x3f(v_00_u03b1_4024_, v_p_4025_, v_as_4026_);
lean_dec_ref(v_as_4026_);
return v_res_4027_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findFinIdx_x3f_loop___redArg___usize(lean_object* v_p_4028_, lean_object* v_as_4029_, size_t v_j_4030_){
_start:
{
lean_object* v_j_4031_; size_t v___x_4032_; uint8_t v___x_4033_; 
v_j_4031_ = lean_usize_to_nat(v_j_4030_);
v___x_4032_ = lean_array_size(v_as_4029_);
v___x_4033_ = lean_usize_dec_lt(v_j_4030_, v___x_4032_);
if (v___x_4033_ == 0)
{
lean_object* v___x_4034_; 
lean_dec(v_j_4031_);
lean_dec_ref(v_p_4028_);
v___x_4034_ = lean_box(0);
return v___x_4034_;
}
else
{
lean_object* v___x_4035_; lean_object* v___x_4036_; uint8_t v___x_4037_; 
v___x_4035_ = lean_array_fget_borrowed(v_as_4029_, v_j_4031_);
lean_inc_ref(v_p_4028_);
lean_inc(v___x_4035_);
v___x_4036_ = lean_apply_1(v_p_4028_, v___x_4035_);
v___x_4037_ = lean_unbox(v___x_4036_);
if (v___x_4037_ == 0)
{
size_t v___x_4038_; size_t v___x_4039_; 
lean_dec(v_j_4031_);
v___x_4038_ = ((size_t)1ULL);
v___x_4039_ = lean_usize_add(v_j_4030_, v___x_4038_);
v_j_4030_ = v___x_4039_;
goto _start;
}
else
{
lean_object* v___x_4041_; 
lean_dec_ref(v_p_4028_);
v___x_4041_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4041_, 0, v_j_4031_);
return v___x_4041_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findFinIdx_x3f_loop___redArg(lean_object* v_p_4042_, lean_object* v_as_4043_, lean_object* v_j_4044_){
_start:
{
uint8_t v___x_4045_; 
v___x_4045_ = lean_is_scalar(v_j_4044_);
if (v___x_4045_ == 0)
{
lean_object* v___x_4046_; uint8_t v___x_4047_; 
v___x_4046_ = lean_array_get_size(v_as_4043_);
v___x_4047_ = lean_nat_dec_lt(v_j_4044_, v___x_4046_);
if (v___x_4047_ == 0)
{
lean_object* v___x_4048_; 
lean_dec(v_j_4044_);
lean_dec_ref(v_p_4042_);
v___x_4048_ = lean_box(0);
return v___x_4048_;
}
else
{
lean_object* v___x_4049_; lean_object* v___x_4050_; uint8_t v___x_4051_; 
v___x_4049_ = lean_array_fget_borrowed(v_as_4043_, v_j_4044_);
lean_inc_ref(v_p_4042_);
lean_inc(v___x_4049_);
v___x_4050_ = lean_apply_1(v_p_4042_, v___x_4049_);
v___x_4051_ = lean_unbox(v___x_4050_);
if (v___x_4051_ == 0)
{
lean_object* v___x_4052_; lean_object* v___x_4053_; 
v___x_4052_ = lean_unsigned_to_nat(1u);
v___x_4053_ = lean_nat_add(v_j_4044_, v___x_4052_);
lean_dec(v_j_4044_);
v_j_4044_ = v___x_4053_;
goto _start;
}
else
{
lean_object* v___x_4055_; 
lean_dec_ref(v_p_4042_);
v___x_4055_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4055_, 0, v_j_4044_);
return v___x_4055_;
}
}
}
else
{
size_t v___x_4056_; lean_object* v___x_4057_; 
v___x_4056_ = lean_usize_of_nat(v_j_4044_);
lean_dec(v_j_4044_);
v___x_4057_ = l___private_Init_Data_Array_Basic_0__Array_findFinIdx_x3f_loop___redArg___usize(v_p_4042_, v_as_4043_, v___x_4056_);
return v___x_4057_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findFinIdx_x3f_loop___redArg___usize___boxed(lean_object* v_p_4058_, lean_object* v_as_4059_, lean_object* v_j_4060_){
_start:
{
size_t v_j_boxed_4061_; lean_object* v_res_4062_; 
v_j_boxed_4061_ = lean_unbox_usize(v_j_4060_);
lean_dec(v_j_4060_);
v_res_4062_ = l___private_Init_Data_Array_Basic_0__Array_findFinIdx_x3f_loop___redArg___usize(v_p_4058_, v_as_4059_, v_j_boxed_4061_);
lean_dec_ref(v_as_4059_);
return v_res_4062_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findFinIdx_x3f_loop___redArg___boxed(lean_object* v_p_4063_, lean_object* v_as_4064_, lean_object* v_j_4065_){
_start:
{
lean_object* v_res_4066_; 
v_res_4066_ = l___private_Init_Data_Array_Basic_0__Array_findFinIdx_x3f_loop___redArg(v_p_4063_, v_as_4064_, v_j_4065_);
lean_dec_ref(v_as_4064_);
return v_res_4066_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findFinIdx_x3f_loop(lean_object* v_00_u03b1_4067_, lean_object* v_p_4068_, lean_object* v_as_4069_, lean_object* v_j_4070_){
_start:
{
lean_object* v___x_4071_; 
v___x_4071_ = l___private_Init_Data_Array_Basic_0__Array_findFinIdx_x3f_loop___redArg(v_p_4068_, v_as_4069_, v_j_4070_);
return v___x_4071_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findFinIdx_x3f_loop___boxed(lean_object* v_00_u03b1_4072_, lean_object* v_p_4073_, lean_object* v_as_4074_, lean_object* v_j_4075_){
_start:
{
lean_object* v_res_4076_; 
v_res_4076_ = l___private_Init_Data_Array_Basic_0__Array_findFinIdx_x3f_loop(v_00_u03b1_4072_, v_p_4073_, v_as_4074_, v_j_4075_);
lean_dec_ref(v_as_4074_);
return v_res_4076_;
}
}
LEAN_EXPORT lean_object* l_Array_findFinIdx_x3f___redArg(lean_object* v_p_4077_, lean_object* v_as_4078_){
_start:
{
lean_object* v___x_4079_; lean_object* v___x_4080_; 
v___x_4079_ = lean_unsigned_to_nat(0u);
v___x_4080_ = l___private_Init_Data_Array_Basic_0__Array_findFinIdx_x3f_loop___redArg(v_p_4077_, v_as_4078_, v___x_4079_);
return v___x_4080_;
}
}
LEAN_EXPORT lean_object* l_Array_findFinIdx_x3f___redArg___boxed(lean_object* v_p_4081_, lean_object* v_as_4082_){
_start:
{
lean_object* v_res_4083_; 
v_res_4083_ = l_Array_findFinIdx_x3f___redArg(v_p_4081_, v_as_4082_);
lean_dec_ref(v_as_4082_);
return v_res_4083_;
}
}
LEAN_EXPORT lean_object* l_Array_findFinIdx_x3f(lean_object* v_00_u03b1_4084_, lean_object* v_p_4085_, lean_object* v_as_4086_){
_start:
{
lean_object* v___x_4087_; lean_object* v___x_4088_; 
v___x_4087_ = lean_unsigned_to_nat(0u);
v___x_4088_ = l___private_Init_Data_Array_Basic_0__Array_findFinIdx_x3f_loop___redArg(v_p_4085_, v_as_4086_, v___x_4087_);
return v___x_4088_;
}
}
LEAN_EXPORT lean_object* l_Array_findFinIdx_x3f___boxed(lean_object* v_00_u03b1_4089_, lean_object* v_p_4090_, lean_object* v_as_4091_){
_start:
{
lean_object* v_res_4092_; 
v_res_4092_ = l_Array_findFinIdx_x3f(v_00_u03b1_4089_, v_p_4090_, v_as_4091_);
lean_dec_ref(v_as_4091_);
return v_res_4092_;
}
}
LEAN_EXPORT lean_object* l_Array_findIdx___redArg(lean_object* v_p_4093_, lean_object* v_as_4094_){
_start:
{
lean_object* v___x_4095_; lean_object* v___x_4096_; 
v___x_4095_ = lean_unsigned_to_nat(0u);
v___x_4096_ = l_Array_findIdx_x3f_loop___redArg(v_p_4093_, v_as_4094_, v___x_4095_);
if (lean_obj_tag(v___x_4096_) == 0)
{
lean_object* v___x_4097_; 
v___x_4097_ = lean_array_get_size(v_as_4094_);
return v___x_4097_;
}
else
{
lean_object* v_val_4098_; 
v_val_4098_ = lean_ctor_get(v___x_4096_, 0);
lean_inc(v_val_4098_);
lean_dec_ref_known(v___x_4096_, 1);
return v_val_4098_;
}
}
}
LEAN_EXPORT lean_object* l_Array_findIdx___redArg___boxed(lean_object* v_p_4099_, lean_object* v_as_4100_){
_start:
{
lean_object* v_res_4101_; 
v_res_4101_ = l_Array_findIdx___redArg(v_p_4099_, v_as_4100_);
lean_dec_ref(v_as_4100_);
return v_res_4101_;
}
}
LEAN_EXPORT lean_object* l_Array_findIdx(lean_object* v_00_u03b1_4102_, lean_object* v_p_4103_, lean_object* v_as_4104_){
_start:
{
lean_object* v___x_4105_; lean_object* v___x_4106_; 
v___x_4105_ = lean_unsigned_to_nat(0u);
v___x_4106_ = l_Array_findIdx_x3f_loop___redArg(v_p_4103_, v_as_4104_, v___x_4105_);
if (lean_obj_tag(v___x_4106_) == 0)
{
lean_object* v___x_4107_; 
v___x_4107_ = lean_array_get_size(v_as_4104_);
return v___x_4107_;
}
else
{
lean_object* v_val_4108_; 
v_val_4108_ = lean_ctor_get(v___x_4106_, 0);
lean_inc(v_val_4108_);
lean_dec_ref_known(v___x_4106_, 1);
return v_val_4108_;
}
}
}
LEAN_EXPORT lean_object* l_Array_findIdx___boxed(lean_object* v_00_u03b1_4109_, lean_object* v_p_4110_, lean_object* v_as_4111_){
_start:
{
lean_object* v_res_4112_; 
v_res_4112_ = l_Array_findIdx(v_00_u03b1_4109_, v_p_4110_, v_as_4111_);
lean_dec_ref(v_as_4111_);
return v_res_4112_;
}
}
LEAN_EXPORT lean_object* l_Array_idxOfAux___redArg___usize(lean_object* v_inst_4113_, lean_object* v_xs_4114_, lean_object* v_v_4115_, size_t v_i_4116_){
_start:
{
lean_object* v_i_4117_; size_t v___x_4118_; uint8_t v___x_4119_; 
v_i_4117_ = lean_usize_to_nat(v_i_4116_);
v___x_4118_ = lean_array_size(v_xs_4114_);
v___x_4119_ = lean_usize_dec_lt(v_i_4116_, v___x_4118_);
if (v___x_4119_ == 0)
{
lean_object* v___x_4120_; 
lean_dec(v_i_4117_);
lean_dec(v_v_4115_);
lean_dec_ref(v_inst_4113_);
v___x_4120_ = lean_box(0);
return v___x_4120_;
}
else
{
lean_object* v___x_4121_; lean_object* v___x_4122_; uint8_t v___x_4123_; 
v___x_4121_ = lean_array_fget_borrowed(v_xs_4114_, v_i_4117_);
lean_inc_ref(v_inst_4113_);
lean_inc(v_v_4115_);
lean_inc(v___x_4121_);
v___x_4122_ = lean_apply_2(v_inst_4113_, v___x_4121_, v_v_4115_);
v___x_4123_ = lean_unbox(v___x_4122_);
if (v___x_4123_ == 0)
{
size_t v___x_4124_; size_t v___x_4125_; 
lean_dec(v_i_4117_);
v___x_4124_ = ((size_t)1ULL);
v___x_4125_ = lean_usize_add(v_i_4116_, v___x_4124_);
v_i_4116_ = v___x_4125_;
goto _start;
}
else
{
lean_object* v___x_4127_; 
lean_dec(v_v_4115_);
lean_dec_ref(v_inst_4113_);
v___x_4127_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4127_, 0, v_i_4117_);
return v___x_4127_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_idxOfAux___redArg(lean_object* v_inst_4128_, lean_object* v_xs_4129_, lean_object* v_v_4130_, lean_object* v_i_4131_){
_start:
{
uint8_t v___x_4132_; 
v___x_4132_ = lean_is_scalar(v_i_4131_);
if (v___x_4132_ == 0)
{
lean_object* v___x_4133_; uint8_t v___x_4134_; 
v___x_4133_ = lean_array_get_size(v_xs_4129_);
v___x_4134_ = lean_nat_dec_lt(v_i_4131_, v___x_4133_);
if (v___x_4134_ == 0)
{
lean_object* v___x_4135_; 
lean_dec(v_i_4131_);
lean_dec(v_v_4130_);
lean_dec_ref(v_inst_4128_);
v___x_4135_ = lean_box(0);
return v___x_4135_;
}
else
{
lean_object* v___x_4136_; lean_object* v___x_4137_; uint8_t v___x_4138_; 
v___x_4136_ = lean_array_fget_borrowed(v_xs_4129_, v_i_4131_);
lean_inc_ref(v_inst_4128_);
lean_inc(v_v_4130_);
lean_inc(v___x_4136_);
v___x_4137_ = lean_apply_2(v_inst_4128_, v___x_4136_, v_v_4130_);
v___x_4138_ = lean_unbox(v___x_4137_);
if (v___x_4138_ == 0)
{
lean_object* v___x_4139_; lean_object* v___x_4140_; 
v___x_4139_ = lean_unsigned_to_nat(1u);
v___x_4140_ = lean_nat_add(v_i_4131_, v___x_4139_);
lean_dec(v_i_4131_);
v_i_4131_ = v___x_4140_;
goto _start;
}
else
{
lean_object* v___x_4142_; 
lean_dec(v_v_4130_);
lean_dec_ref(v_inst_4128_);
v___x_4142_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4142_, 0, v_i_4131_);
return v___x_4142_;
}
}
}
else
{
size_t v___x_4143_; lean_object* v___x_4144_; 
v___x_4143_ = lean_usize_of_nat(v_i_4131_);
lean_dec(v_i_4131_);
v___x_4144_ = l_Array_idxOfAux___redArg___usize(v_inst_4128_, v_xs_4129_, v_v_4130_, v___x_4143_);
return v___x_4144_;
}
}
}
LEAN_EXPORT lean_object* l_Array_idxOfAux___redArg___usize___boxed(lean_object* v_inst_4145_, lean_object* v_xs_4146_, lean_object* v_v_4147_, lean_object* v_i_4148_){
_start:
{
size_t v_i_boxed_4149_; lean_object* v_res_4150_; 
v_i_boxed_4149_ = lean_unbox_usize(v_i_4148_);
lean_dec(v_i_4148_);
v_res_4150_ = l_Array_idxOfAux___redArg___usize(v_inst_4145_, v_xs_4146_, v_v_4147_, v_i_boxed_4149_);
lean_dec_ref(v_xs_4146_);
return v_res_4150_;
}
}
LEAN_EXPORT lean_object* l_Array_idxOfAux___redArg___boxed(lean_object* v_inst_4151_, lean_object* v_xs_4152_, lean_object* v_v_4153_, lean_object* v_i_4154_){
_start:
{
lean_object* v_res_4155_; 
v_res_4155_ = l_Array_idxOfAux___redArg(v_inst_4151_, v_xs_4152_, v_v_4153_, v_i_4154_);
lean_dec_ref(v_xs_4152_);
return v_res_4155_;
}
}
LEAN_EXPORT lean_object* l_Array_idxOfAux(lean_object* v_00_u03b1_4156_, lean_object* v_inst_4157_, lean_object* v_xs_4158_, lean_object* v_v_4159_, lean_object* v_i_4160_){
_start:
{
lean_object* v___x_4161_; 
v___x_4161_ = l_Array_idxOfAux___redArg(v_inst_4157_, v_xs_4158_, v_v_4159_, v_i_4160_);
return v___x_4161_;
}
}
LEAN_EXPORT lean_object* l_Array_idxOfAux___boxed(lean_object* v_00_u03b1_4162_, lean_object* v_inst_4163_, lean_object* v_xs_4164_, lean_object* v_v_4165_, lean_object* v_i_4166_){
_start:
{
lean_object* v_res_4167_; 
v_res_4167_ = l_Array_idxOfAux(v_00_u03b1_4162_, v_inst_4163_, v_xs_4164_, v_v_4165_, v_i_4166_);
lean_dec_ref(v_xs_4164_);
return v_res_4167_;
}
}
LEAN_EXPORT lean_object* l_Array_finIdxOf_x3f___redArg(lean_object* v_inst_4168_, lean_object* v_xs_4169_, lean_object* v_v_4170_){
_start:
{
lean_object* v___x_4171_; lean_object* v___x_4172_; 
v___x_4171_ = lean_unsigned_to_nat(0u);
v___x_4172_ = l_Array_idxOfAux___redArg(v_inst_4168_, v_xs_4169_, v_v_4170_, v___x_4171_);
return v___x_4172_;
}
}
LEAN_EXPORT lean_object* l_Array_finIdxOf_x3f___redArg___boxed(lean_object* v_inst_4173_, lean_object* v_xs_4174_, lean_object* v_v_4175_){
_start:
{
lean_object* v_res_4176_; 
v_res_4176_ = l_Array_finIdxOf_x3f___redArg(v_inst_4173_, v_xs_4174_, v_v_4175_);
lean_dec_ref(v_xs_4174_);
return v_res_4176_;
}
}
LEAN_EXPORT lean_object* l_Array_finIdxOf_x3f(lean_object* v_00_u03b1_4177_, lean_object* v_inst_4178_, lean_object* v_xs_4179_, lean_object* v_v_4180_){
_start:
{
lean_object* v___x_4181_; 
v___x_4181_ = l_Array_finIdxOf_x3f___redArg(v_inst_4178_, v_xs_4179_, v_v_4180_);
return v___x_4181_;
}
}
LEAN_EXPORT lean_object* l_Array_finIdxOf_x3f___boxed(lean_object* v_00_u03b1_4182_, lean_object* v_inst_4183_, lean_object* v_xs_4184_, lean_object* v_v_4185_){
_start:
{
lean_object* v_res_4186_; 
v_res_4186_ = l_Array_finIdxOf_x3f(v_00_u03b1_4182_, v_inst_4183_, v_xs_4184_, v_v_4185_);
lean_dec_ref(v_xs_4184_);
return v_res_4186_;
}
}
LEAN_EXPORT uint8_t l_Array_idxOf___redArg___lam__0(lean_object* v_inst_4187_, lean_object* v_a_4188_, lean_object* v_x_4189_){
_start:
{
lean_object* v___x_4190_; uint8_t v___x_4191_; 
v___x_4190_ = lean_apply_2(v_inst_4187_, v_x_4189_, v_a_4188_);
v___x_4191_ = lean_unbox(v___x_4190_);
return v___x_4191_;
}
}
LEAN_EXPORT lean_object* l_Array_idxOf___redArg___lam__0___boxed(lean_object* v_inst_4192_, lean_object* v_a_4193_, lean_object* v_x_4194_){
_start:
{
uint8_t v_res_4195_; lean_object* v_r_4196_; 
v_res_4195_ = l_Array_idxOf___redArg___lam__0(v_inst_4192_, v_a_4193_, v_x_4194_);
v_r_4196_ = lean_box(v_res_4195_);
return v_r_4196_;
}
}
LEAN_EXPORT lean_object* l_Array_idxOf___redArg(lean_object* v_inst_4197_, lean_object* v_a_4198_, lean_object* v_as_4199_){
_start:
{
lean_object* v___f_4200_; lean_object* v___x_4201_; lean_object* v___x_4202_; 
v___f_4200_ = lean_alloc_closure((void*)(l_Array_idxOf___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_4200_, 0, v_inst_4197_);
lean_closure_set(v___f_4200_, 1, v_a_4198_);
v___x_4201_ = lean_unsigned_to_nat(0u);
v___x_4202_ = l_Array_findIdx_x3f_loop___redArg(v___f_4200_, v_as_4199_, v___x_4201_);
if (lean_obj_tag(v___x_4202_) == 0)
{
lean_object* v___x_4203_; 
v___x_4203_ = lean_array_get_size(v_as_4199_);
return v___x_4203_;
}
else
{
lean_object* v_val_4204_; 
v_val_4204_ = lean_ctor_get(v___x_4202_, 0);
lean_inc(v_val_4204_);
lean_dec_ref_known(v___x_4202_, 1);
return v_val_4204_;
}
}
}
LEAN_EXPORT lean_object* l_Array_idxOf___redArg___boxed(lean_object* v_inst_4205_, lean_object* v_a_4206_, lean_object* v_as_4207_){
_start:
{
lean_object* v_res_4208_; 
v_res_4208_ = l_Array_idxOf___redArg(v_inst_4205_, v_a_4206_, v_as_4207_);
lean_dec_ref(v_as_4207_);
return v_res_4208_;
}
}
LEAN_EXPORT lean_object* l_Array_idxOf(lean_object* v_00_u03b1_4209_, lean_object* v_inst_4210_, lean_object* v_a_4211_, lean_object* v_as_4212_){
_start:
{
lean_object* v___x_4213_; 
v___x_4213_ = l_Array_idxOf___redArg(v_inst_4210_, v_a_4211_, v_as_4212_);
return v___x_4213_;
}
}
LEAN_EXPORT lean_object* l_Array_idxOf___boxed(lean_object* v_00_u03b1_4214_, lean_object* v_inst_4215_, lean_object* v_a_4216_, lean_object* v_as_4217_){
_start:
{
lean_object* v_res_4218_; 
v_res_4218_ = l_Array_idxOf(v_00_u03b1_4214_, v_inst_4215_, v_a_4216_, v_as_4217_);
lean_dec_ref(v_as_4217_);
return v_res_4218_;
}
}
LEAN_EXPORT lean_object* l_Array_idxOf_x3f___redArg(lean_object* v_inst_4219_, lean_object* v_xs_4220_, lean_object* v_v_4221_){
_start:
{
lean_object* v___x_4222_; 
v___x_4222_ = l_Array_finIdxOf_x3f___redArg(v_inst_4219_, v_xs_4220_, v_v_4221_);
if (lean_obj_tag(v___x_4222_) == 0)
{
lean_object* v___x_4223_; 
v___x_4223_ = lean_box(0);
return v___x_4223_;
}
else
{
lean_object* v_val_4224_; lean_object* v___x_4226_; uint8_t v_isShared_4227_; uint8_t v_isSharedCheck_4231_; 
v_val_4224_ = lean_ctor_get(v___x_4222_, 0);
v_isSharedCheck_4231_ = !lean_is_exclusive(v___x_4222_);
if (v_isSharedCheck_4231_ == 0)
{
v___x_4226_ = v___x_4222_;
v_isShared_4227_ = v_isSharedCheck_4231_;
goto v_resetjp_4225_;
}
else
{
lean_inc(v_val_4224_);
lean_dec(v___x_4222_);
v___x_4226_ = lean_box(0);
v_isShared_4227_ = v_isSharedCheck_4231_;
goto v_resetjp_4225_;
}
v_resetjp_4225_:
{
lean_object* v___x_4229_; 
if (v_isShared_4227_ == 0)
{
v___x_4229_ = v___x_4226_;
goto v_reusejp_4228_;
}
else
{
lean_object* v_reuseFailAlloc_4230_; 
v_reuseFailAlloc_4230_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4230_, 0, v_val_4224_);
v___x_4229_ = v_reuseFailAlloc_4230_;
goto v_reusejp_4228_;
}
v_reusejp_4228_:
{
return v___x_4229_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Array_idxOf_x3f___redArg___boxed(lean_object* v_inst_4232_, lean_object* v_xs_4233_, lean_object* v_v_4234_){
_start:
{
lean_object* v_res_4235_; 
v_res_4235_ = l_Array_idxOf_x3f___redArg(v_inst_4232_, v_xs_4233_, v_v_4234_);
lean_dec_ref(v_xs_4233_);
return v_res_4235_;
}
}
LEAN_EXPORT lean_object* l_Array_idxOf_x3f(lean_object* v_00_u03b1_4236_, lean_object* v_inst_4237_, lean_object* v_xs_4238_, lean_object* v_v_4239_){
_start:
{
lean_object* v___x_4240_; 
v___x_4240_ = l_Array_idxOf_x3f___redArg(v_inst_4237_, v_xs_4238_, v_v_4239_);
return v___x_4240_;
}
}
LEAN_EXPORT lean_object* l_Array_idxOf_x3f___boxed(lean_object* v_00_u03b1_4241_, lean_object* v_inst_4242_, lean_object* v_xs_4243_, lean_object* v_v_4244_){
_start:
{
lean_object* v_res_4245_; 
v_res_4245_ = l_Array_idxOf_x3f(v_00_u03b1_4241_, v_inst_4242_, v_xs_4243_, v_v_4244_);
lean_dec_ref(v_xs_4243_);
return v_res_4245_;
}
}
LEAN_EXPORT uint8_t l_Array_any___redArg___lam__0(lean_object* v_p_4246_, lean_object* v_x_4247_){
_start:
{
lean_object* v___x_4248_; uint8_t v___x_4249_; 
v___x_4248_ = lean_apply_1(v_p_4246_, v_x_4247_);
v___x_4249_ = lean_unbox(v___x_4248_);
return v___x_4249_;
}
}
LEAN_EXPORT lean_object* l_Array_any___redArg___lam__0___boxed(lean_object* v_p_4250_, lean_object* v_x_4251_){
_start:
{
uint8_t v_res_4252_; lean_object* v_r_4253_; 
v_res_4252_ = l_Array_any___redArg___lam__0(v_p_4250_, v_x_4251_);
v_r_4253_ = lean_box(v_res_4252_);
return v_r_4253_;
}
}
LEAN_EXPORT uint8_t l_Array_any___redArg(lean_object* v_as_4254_, lean_object* v_p_4255_, lean_object* v_start_4256_, lean_object* v_stop_4257_){
_start:
{
lean_object* v___x_4258_; uint8_t v___x_4259_; 
v___x_4258_ = ((lean_object*)(l_Array_foldl___redArg___closed__2));
v___x_4259_ = lean_nat_dec_lt(v_start_4256_, v_stop_4257_);
if (v___x_4259_ == 0)
{
lean_dec(v_stop_4257_);
lean_dec_ref(v_p_4255_);
lean_dec_ref(v_as_4254_);
return v___x_4259_;
}
else
{
lean_object* v___f_4260_; lean_object* v___f_4261_; lean_object* v___f_4262_; lean_object* v___f_4263_; lean_object* v___f_4264_; lean_object* v___f_4265_; lean_object* v___y_4267_; lean_object* v___x_4273_; uint8_t v___x_4274_; 
v___f_4260_ = lean_alloc_closure((void*)(l_Array_any___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_4260_, 0, v_p_4255_);
v___f_4261_ = ((lean_object*)(l_Array_foldl___redArg___closed__3));
v___f_4262_ = ((lean_object*)(l_Array_foldl___redArg___closed__4));
v___f_4263_ = ((lean_object*)(l_Array_foldl___redArg___closed__5));
v___f_4264_ = ((lean_object*)(l_Array_foldl___redArg___closed__6));
v___f_4265_ = ((lean_object*)(l_Array_foldl___redArg___closed__7));
v___x_4273_ = lean_array_get_size(v_as_4254_);
v___x_4274_ = lean_nat_dec_le(v_stop_4257_, v___x_4273_);
if (v___x_4274_ == 0)
{
lean_dec(v_stop_4257_);
v___y_4267_ = v___x_4273_;
goto v___jp_4266_;
}
else
{
v___y_4267_ = v_stop_4257_;
goto v___jp_4266_;
}
v___jp_4266_:
{
uint8_t v___x_4268_; 
v___x_4268_ = lean_nat_dec_lt(v_start_4256_, v___y_4267_);
if (v___x_4268_ == 0)
{
lean_dec(v___y_4267_);
lean_dec_ref(v___f_4260_);
lean_dec_ref(v_as_4254_);
return v___x_4268_;
}
else
{
size_t v___x_4269_; size_t v___x_4270_; lean_object* v___x_4271_; uint8_t v___x_4272_; 
v___x_4269_ = lean_usize_of_nat(v_start_4256_);
v___x_4270_ = lean_usize_of_nat(v___y_4267_);
lean_dec(v___y_4267_);
v___x_4271_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___flat___redArg(v___x_4258_, v___f_4261_, v___f_4262_, v___f_4263_, v___f_4264_, v___f_4265_, v___f_4260_, v_as_4254_, v___x_4269_, v___x_4270_);
v___x_4272_ = lean_unbox(v___x_4271_);
lean_dec(v___x_4271_);
return v___x_4272_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Array_any___redArg___boxed(lean_object* v_as_4275_, lean_object* v_p_4276_, lean_object* v_start_4277_, lean_object* v_stop_4278_){
_start:
{
uint8_t v_res_4279_; lean_object* v_r_4280_; 
v_res_4279_ = l_Array_any___redArg(v_as_4275_, v_p_4276_, v_start_4277_, v_stop_4278_);
lean_dec(v_start_4277_);
v_r_4280_ = lean_box(v_res_4279_);
return v_r_4280_;
}
}
LEAN_EXPORT uint8_t l_Array_any(lean_object* v_00_u03b1_4281_, lean_object* v_as_4282_, lean_object* v_p_4283_, lean_object* v_start_4284_, lean_object* v_stop_4285_){
_start:
{
lean_object* v___x_4286_; uint8_t v___x_4287_; 
v___x_4286_ = ((lean_object*)(l_Array_foldl___redArg___closed__2));
v___x_4287_ = lean_nat_dec_lt(v_start_4284_, v_stop_4285_);
if (v___x_4287_ == 0)
{
lean_dec(v_stop_4285_);
lean_dec_ref(v_p_4283_);
lean_dec_ref(v_as_4282_);
return v___x_4287_;
}
else
{
lean_object* v___f_4288_; lean_object* v___f_4289_; lean_object* v___f_4290_; lean_object* v___f_4291_; lean_object* v___f_4292_; lean_object* v___f_4293_; lean_object* v___y_4295_; lean_object* v___x_4301_; uint8_t v___x_4302_; 
v___f_4288_ = lean_alloc_closure((void*)(l_Array_any___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_4288_, 0, v_p_4283_);
v___f_4289_ = ((lean_object*)(l_Array_foldl___redArg___closed__3));
v___f_4290_ = ((lean_object*)(l_Array_foldl___redArg___closed__4));
v___f_4291_ = ((lean_object*)(l_Array_foldl___redArg___closed__5));
v___f_4292_ = ((lean_object*)(l_Array_foldl___redArg___closed__6));
v___f_4293_ = ((lean_object*)(l_Array_foldl___redArg___closed__7));
v___x_4301_ = lean_array_get_size(v_as_4282_);
v___x_4302_ = lean_nat_dec_le(v_stop_4285_, v___x_4301_);
if (v___x_4302_ == 0)
{
lean_dec(v_stop_4285_);
v___y_4295_ = v___x_4301_;
goto v___jp_4294_;
}
else
{
v___y_4295_ = v_stop_4285_;
goto v___jp_4294_;
}
v___jp_4294_:
{
uint8_t v___x_4296_; 
v___x_4296_ = lean_nat_dec_lt(v_start_4284_, v___y_4295_);
if (v___x_4296_ == 0)
{
lean_dec(v___y_4295_);
lean_dec_ref(v___f_4288_);
lean_dec_ref(v_as_4282_);
return v___x_4296_;
}
else
{
size_t v___x_4297_; size_t v___x_4298_; lean_object* v___x_4299_; uint8_t v___x_4300_; 
v___x_4297_ = lean_usize_of_nat(v_start_4284_);
v___x_4298_ = lean_usize_of_nat(v___y_4295_);
lean_dec(v___y_4295_);
v___x_4299_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___flat___redArg(v___x_4286_, v___f_4289_, v___f_4290_, v___f_4291_, v___f_4292_, v___f_4293_, v___f_4288_, v_as_4282_, v___x_4297_, v___x_4298_);
v___x_4300_ = lean_unbox(v___x_4299_);
lean_dec(v___x_4299_);
return v___x_4300_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Array_any___boxed(lean_object* v_00_u03b1_4303_, lean_object* v_as_4304_, lean_object* v_p_4305_, lean_object* v_start_4306_, lean_object* v_stop_4307_){
_start:
{
uint8_t v_res_4308_; lean_object* v_r_4309_; 
v_res_4308_ = l_Array_any(v_00_u03b1_4303_, v_as_4304_, v_p_4305_, v_start_4306_, v_stop_4307_);
lean_dec(v_start_4306_);
v_r_4309_ = lean_box(v_res_4308_);
return v_r_4309_;
}
}
LEAN_EXPORT uint8_t l_Array_all___redArg___lam__0(lean_object* v_p_4310_, uint8_t v___x_4311_, lean_object* v_v_4312_){
_start:
{
lean_object* v___x_4313_; uint8_t v___x_4314_; 
v___x_4313_ = lean_apply_1(v_p_4310_, v_v_4312_);
v___x_4314_ = lean_unbox(v___x_4313_);
if (v___x_4314_ == 0)
{
return v___x_4311_;
}
else
{
uint8_t v___x_4315_; 
v___x_4315_ = 0;
return v___x_4315_;
}
}
}
LEAN_EXPORT lean_object* l_Array_all___redArg___lam__0___boxed(lean_object* v_p_4316_, lean_object* v___x_4317_, lean_object* v_v_4318_){
_start:
{
uint8_t v___x_333__boxed_4319_; uint8_t v_res_4320_; lean_object* v_r_4321_; 
v___x_333__boxed_4319_ = lean_unbox(v___x_4317_);
v_res_4320_ = l_Array_all___redArg___lam__0(v_p_4316_, v___x_333__boxed_4319_, v_v_4318_);
v_r_4321_ = lean_box(v_res_4320_);
return v_r_4321_;
}
}
LEAN_EXPORT uint8_t l_Array_all___redArg(lean_object* v_as_4322_, lean_object* v_p_4323_, lean_object* v_start_4324_, lean_object* v_stop_4325_){
_start:
{
lean_object* v___x_4326_; uint8_t v___x_4327_; 
v___x_4326_ = ((lean_object*)(l_Array_foldl___redArg___closed__2));
v___x_4327_ = lean_nat_dec_lt(v_start_4324_, v_stop_4325_);
if (v___x_4327_ == 0)
{
uint8_t v___x_4328_; 
lean_dec(v_stop_4325_);
lean_dec_ref(v_p_4323_);
lean_dec_ref(v_as_4322_);
v___x_4328_ = 1;
return v___x_4328_;
}
else
{
lean_object* v___x_4329_; lean_object* v___f_4330_; lean_object* v___f_4331_; lean_object* v___f_4332_; lean_object* v___f_4333_; lean_object* v___f_4334_; lean_object* v___f_4335_; lean_object* v___y_4337_; lean_object* v___x_4344_; uint8_t v___x_4345_; 
v___x_4329_ = lean_box(v___x_4327_);
v___f_4330_ = lean_alloc_closure((void*)(l_Array_all___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_4330_, 0, v_p_4323_);
lean_closure_set(v___f_4330_, 1, v___x_4329_);
v___f_4331_ = ((lean_object*)(l_Array_foldl___redArg___closed__3));
v___f_4332_ = ((lean_object*)(l_Array_foldl___redArg___closed__4));
v___f_4333_ = ((lean_object*)(l_Array_foldl___redArg___closed__5));
v___f_4334_ = ((lean_object*)(l_Array_foldl___redArg___closed__6));
v___f_4335_ = ((lean_object*)(l_Array_foldl___redArg___closed__7));
v___x_4344_ = lean_array_get_size(v_as_4322_);
v___x_4345_ = lean_nat_dec_le(v_stop_4325_, v___x_4344_);
if (v___x_4345_ == 0)
{
lean_dec(v_stop_4325_);
v___y_4337_ = v___x_4344_;
goto v___jp_4336_;
}
else
{
v___y_4337_ = v_stop_4325_;
goto v___jp_4336_;
}
v___jp_4336_:
{
uint8_t v___x_4338_; 
v___x_4338_ = lean_nat_dec_lt(v_start_4324_, v___y_4337_);
if (v___x_4338_ == 0)
{
lean_dec(v___y_4337_);
lean_dec_ref(v___f_4330_);
lean_dec_ref(v_as_4322_);
return v___x_4327_;
}
else
{
size_t v___x_4339_; size_t v___x_4340_; lean_object* v___x_4341_; uint8_t v___x_4342_; 
v___x_4339_ = lean_usize_of_nat(v_start_4324_);
v___x_4340_ = lean_usize_of_nat(v___y_4337_);
lean_dec(v___y_4337_);
v___x_4341_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___flat___redArg(v___x_4326_, v___f_4331_, v___f_4332_, v___f_4333_, v___f_4334_, v___f_4335_, v___f_4330_, v_as_4322_, v___x_4339_, v___x_4340_);
v___x_4342_ = lean_unbox(v___x_4341_);
lean_dec(v___x_4341_);
if (v___x_4342_ == 0)
{
return v___x_4338_;
}
else
{
uint8_t v___x_4343_; 
v___x_4343_ = 0;
return v___x_4343_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Array_all___redArg___boxed(lean_object* v_as_4346_, lean_object* v_p_4347_, lean_object* v_start_4348_, lean_object* v_stop_4349_){
_start:
{
uint8_t v_res_4350_; lean_object* v_r_4351_; 
v_res_4350_ = l_Array_all___redArg(v_as_4346_, v_p_4347_, v_start_4348_, v_stop_4349_);
lean_dec(v_start_4348_);
v_r_4351_ = lean_box(v_res_4350_);
return v_r_4351_;
}
}
LEAN_EXPORT uint8_t l_Array_all(lean_object* v_00_u03b1_4352_, lean_object* v_as_4353_, lean_object* v_p_4354_, lean_object* v_start_4355_, lean_object* v_stop_4356_){
_start:
{
lean_object* v___x_4357_; uint8_t v___x_4358_; 
v___x_4357_ = ((lean_object*)(l_Array_foldl___redArg___closed__2));
v___x_4358_ = lean_nat_dec_lt(v_start_4355_, v_stop_4356_);
if (v___x_4358_ == 0)
{
uint8_t v___x_4359_; 
lean_dec(v_stop_4356_);
lean_dec_ref(v_p_4354_);
lean_dec_ref(v_as_4353_);
v___x_4359_ = 1;
return v___x_4359_;
}
else
{
lean_object* v___x_4360_; lean_object* v___f_4361_; lean_object* v___f_4362_; lean_object* v___f_4363_; lean_object* v___f_4364_; lean_object* v___f_4365_; lean_object* v___f_4366_; lean_object* v___y_4368_; lean_object* v___x_4375_; uint8_t v___x_4376_; 
v___x_4360_ = lean_box(v___x_4358_);
v___f_4361_ = lean_alloc_closure((void*)(l_Array_all___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_4361_, 0, v_p_4354_);
lean_closure_set(v___f_4361_, 1, v___x_4360_);
v___f_4362_ = ((lean_object*)(l_Array_foldl___redArg___closed__3));
v___f_4363_ = ((lean_object*)(l_Array_foldl___redArg___closed__4));
v___f_4364_ = ((lean_object*)(l_Array_foldl___redArg___closed__5));
v___f_4365_ = ((lean_object*)(l_Array_foldl___redArg___closed__6));
v___f_4366_ = ((lean_object*)(l_Array_foldl___redArg___closed__7));
v___x_4375_ = lean_array_get_size(v_as_4353_);
v___x_4376_ = lean_nat_dec_le(v_stop_4356_, v___x_4375_);
if (v___x_4376_ == 0)
{
lean_dec(v_stop_4356_);
v___y_4368_ = v___x_4375_;
goto v___jp_4367_;
}
else
{
v___y_4368_ = v_stop_4356_;
goto v___jp_4367_;
}
v___jp_4367_:
{
uint8_t v___x_4369_; 
v___x_4369_ = lean_nat_dec_lt(v_start_4355_, v___y_4368_);
if (v___x_4369_ == 0)
{
lean_dec(v___y_4368_);
lean_dec_ref(v___f_4361_);
lean_dec_ref(v_as_4353_);
return v___x_4358_;
}
else
{
size_t v___x_4370_; size_t v___x_4371_; lean_object* v___x_4372_; uint8_t v___x_4373_; 
v___x_4370_ = lean_usize_of_nat(v_start_4355_);
v___x_4371_ = lean_usize_of_nat(v___y_4368_);
lean_dec(v___y_4368_);
v___x_4372_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___flat___redArg(v___x_4357_, v___f_4362_, v___f_4363_, v___f_4364_, v___f_4365_, v___f_4366_, v___f_4361_, v_as_4353_, v___x_4370_, v___x_4371_);
v___x_4373_ = lean_unbox(v___x_4372_);
lean_dec(v___x_4372_);
if (v___x_4373_ == 0)
{
return v___x_4369_;
}
else
{
uint8_t v___x_4374_; 
v___x_4374_ = 0;
return v___x_4374_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Array_all___boxed(lean_object* v_00_u03b1_4377_, lean_object* v_as_4378_, lean_object* v_p_4379_, lean_object* v_start_4380_, lean_object* v_stop_4381_){
_start:
{
uint8_t v_res_4382_; lean_object* v_r_4383_; 
v_res_4382_ = l_Array_all(v_00_u03b1_4377_, v_as_4378_, v_p_4379_, v_start_4380_, v_stop_4381_);
lean_dec(v_start_4380_);
v_r_4383_ = lean_box(v_res_4382_);
return v_r_4383_;
}
}
LEAN_EXPORT uint8_t l_Array_contains___redArg___lam__0(lean_object* v_inst_4384_, lean_object* v_a_4385_, lean_object* v_x_4386_){
_start:
{
lean_object* v___x_4387_; uint8_t v___x_4388_; 
v___x_4387_ = lean_apply_2(v_inst_4384_, v_a_4385_, v_x_4386_);
v___x_4388_ = lean_unbox(v___x_4387_);
return v___x_4388_;
}
}
LEAN_EXPORT lean_object* l_Array_contains___redArg___lam__0___boxed(lean_object* v_inst_4389_, lean_object* v_a_4390_, lean_object* v_x_4391_){
_start:
{
uint8_t v_res_4392_; lean_object* v_r_4393_; 
v_res_4392_ = l_Array_contains___redArg___lam__0(v_inst_4389_, v_a_4390_, v_x_4391_);
v_r_4393_ = lean_box(v_res_4392_);
return v_r_4393_;
}
}
LEAN_EXPORT uint8_t l_Array_contains___redArg___cold(lean_object* v_inst_4394_, lean_object* v_as_4395_, lean_object* v_a_4396_){
_start:
{
lean_object* v___x_4397_; lean_object* v___x_4398_; lean_object* v___x_4399_; uint8_t v___x_4400_; 
v___x_4397_ = lean_unsigned_to_nat(0u);
v___x_4398_ = lean_array_get_size(v_as_4395_);
v___x_4399_ = ((lean_object*)(l_Array_foldl___redArg___closed__2));
v___x_4400_ = lean_nat_dec_lt(v___x_4397_, v___x_4398_);
if (v___x_4400_ == 0)
{
lean_dec(v_a_4396_);
lean_dec_ref(v_as_4395_);
lean_dec_ref(v_inst_4394_);
return v___x_4400_;
}
else
{
if (v___x_4400_ == 0)
{
lean_dec(v_a_4396_);
lean_dec_ref(v_as_4395_);
lean_dec_ref(v_inst_4394_);
return v___x_4400_;
}
else
{
lean_object* v___f_4401_; lean_object* v___f_4402_; lean_object* v___f_4403_; lean_object* v___f_4404_; lean_object* v___f_4405_; lean_object* v___f_4406_; size_t v___x_4407_; size_t v___x_4408_; lean_object* v___x_4409_; uint8_t v___x_4410_; 
v___f_4401_ = lean_alloc_closure((void*)(l_Array_contains___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_4401_, 0, v_inst_4394_);
lean_closure_set(v___f_4401_, 1, v_a_4396_);
v___f_4402_ = ((lean_object*)(l_Array_foldl___redArg___closed__3));
v___f_4403_ = ((lean_object*)(l_Array_foldl___redArg___closed__4));
v___f_4404_ = ((lean_object*)(l_Array_foldl___redArg___closed__5));
v___f_4405_ = ((lean_object*)(l_Array_foldl___redArg___closed__6));
v___f_4406_ = ((lean_object*)(l_Array_foldl___redArg___closed__7));
v___x_4407_ = ((size_t)0ULL);
v___x_4408_ = lean_usize_of_nat(v___x_4398_);
v___x_4409_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___flat___redArg(v___x_4399_, v___f_4402_, v___f_4403_, v___f_4404_, v___f_4405_, v___f_4406_, v___f_4401_, v_as_4395_, v___x_4407_, v___x_4408_);
v___x_4410_ = lean_unbox(v___x_4409_);
lean_dec(v___x_4409_);
return v___x_4410_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_contains___redArg___cold___boxed(lean_object* v_inst_4411_, lean_object* v_as_4412_, lean_object* v_a_4413_){
_start:
{
uint8_t v_res_4414_; lean_object* v_r_4415_; 
v_res_4414_ = l_Array_contains___redArg___cold(v_inst_4411_, v_as_4412_, v_a_4413_);
v_r_4415_ = lean_box(v_res_4414_);
return v_r_4415_;
}
}
LEAN_EXPORT uint8_t l_Array_contains___redArg(lean_object* v_inst_4416_, lean_object* v_as_4417_, lean_object* v_a_4418_){
_start:
{
lean_object* v___x_4419_; lean_object* v___x_4420_; lean_object* v___x_4421_; uint8_t v___x_4422_; 
v___x_4419_ = lean_unsigned_to_nat(0u);
v___x_4420_ = ((lean_object*)(l_Array_foldl___redArg___closed__2));
v___x_4421_ = lean_array_get_size(v_as_4417_);
v___x_4422_ = lean_nat_dec_lt(v___x_4419_, v___x_4421_);
if (v___x_4422_ == 0)
{
uint8_t v___x_4423_; 
v___x_4423_ = l_Array_contains___redArg___cold(v_inst_4416_, v_as_4417_, v_a_4418_);
return v___x_4423_;
}
else
{
lean_object* v___f_4424_; lean_object* v___f_4425_; lean_object* v___f_4426_; lean_object* v___f_4427_; lean_object* v___f_4428_; lean_object* v___f_4429_; size_t v___x_4430_; size_t v___x_4431_; lean_object* v___x_4432_; uint8_t v___x_4433_; 
v___f_4424_ = lean_alloc_closure((void*)(l_Array_contains___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_4424_, 0, v_inst_4416_);
lean_closure_set(v___f_4424_, 1, v_a_4418_);
v___f_4425_ = ((lean_object*)(l_Array_foldl___redArg___closed__3));
v___f_4426_ = ((lean_object*)(l_Array_foldl___redArg___closed__4));
v___f_4427_ = ((lean_object*)(l_Array_foldl___redArg___closed__5));
v___f_4428_ = ((lean_object*)(l_Array_foldl___redArg___closed__6));
v___f_4429_ = ((lean_object*)(l_Array_foldl___redArg___closed__7));
v___x_4430_ = ((size_t)0ULL);
v___x_4431_ = lean_usize_of_nat(v___x_4421_);
v___x_4432_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___flat___redArg(v___x_4420_, v___f_4425_, v___f_4426_, v___f_4427_, v___f_4428_, v___f_4429_, v___f_4424_, v_as_4417_, v___x_4430_, v___x_4431_);
v___x_4433_ = lean_unbox(v___x_4432_);
lean_dec(v___x_4432_);
return v___x_4433_;
}
}
}
LEAN_EXPORT lean_object* l_Array_contains___redArg___boxed(lean_object* v_inst_4434_, lean_object* v_as_4435_, lean_object* v_a_4436_){
_start:
{
uint8_t v_res_4437_; lean_object* v_r_4438_; 
v_res_4437_ = l_Array_contains___redArg(v_inst_4434_, v_as_4435_, v_a_4436_);
v_r_4438_ = lean_box(v_res_4437_);
return v_r_4438_;
}
}
LEAN_EXPORT uint8_t l_Array_contains(lean_object* v_00_u03b1_4439_, lean_object* v_inst_4440_, lean_object* v_as_4441_, lean_object* v_a_4442_){
_start:
{
lean_object* v___x_4443_; lean_object* v___x_4444_; lean_object* v___x_4445_; uint8_t v___x_4446_; 
v___x_4443_ = lean_unsigned_to_nat(0u);
v___x_4444_ = ((lean_object*)(l_Array_foldl___redArg___closed__2));
v___x_4445_ = lean_array_get_size(v_as_4441_);
v___x_4446_ = lean_nat_dec_lt(v___x_4443_, v___x_4445_);
if (v___x_4446_ == 0)
{
uint8_t v___x_4447_; 
v___x_4447_ = l_Array_contains___redArg___cold(v_inst_4440_, v_as_4441_, v_a_4442_);
return v___x_4447_;
}
else
{
lean_object* v___f_4448_; lean_object* v___f_4449_; lean_object* v___f_4450_; lean_object* v___f_4451_; lean_object* v___f_4452_; lean_object* v___f_4453_; size_t v___x_4454_; size_t v___x_4455_; lean_object* v___x_4456_; uint8_t v___x_4457_; 
v___f_4448_ = lean_alloc_closure((void*)(l_Array_contains___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_4448_, 0, v_inst_4440_);
lean_closure_set(v___f_4448_, 1, v_a_4442_);
v___f_4449_ = ((lean_object*)(l_Array_foldl___redArg___closed__3));
v___f_4450_ = ((lean_object*)(l_Array_foldl___redArg___closed__4));
v___f_4451_ = ((lean_object*)(l_Array_foldl___redArg___closed__5));
v___f_4452_ = ((lean_object*)(l_Array_foldl___redArg___closed__6));
v___f_4453_ = ((lean_object*)(l_Array_foldl___redArg___closed__7));
v___x_4454_ = ((size_t)0ULL);
v___x_4455_ = lean_usize_of_nat(v___x_4445_);
v___x_4456_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___flat___redArg(v___x_4444_, v___f_4449_, v___f_4450_, v___f_4451_, v___f_4452_, v___f_4453_, v___f_4448_, v_as_4441_, v___x_4454_, v___x_4455_);
v___x_4457_ = lean_unbox(v___x_4456_);
lean_dec(v___x_4456_);
return v___x_4457_;
}
}
}
LEAN_EXPORT lean_object* l_Array_contains___boxed(lean_object* v_00_u03b1_4458_, lean_object* v_inst_4459_, lean_object* v_as_4460_, lean_object* v_a_4461_){
_start:
{
uint8_t v_res_4462_; lean_object* v_r_4463_; 
v_res_4462_ = l_Array_contains(v_00_u03b1_4458_, v_inst_4459_, v_as_4460_, v_a_4461_);
v_r_4463_ = lean_box(v_res_4462_);
return v_r_4463_;
}
}
LEAN_EXPORT uint8_t l_Array_elem___redArg(lean_object* v_inst_4464_, lean_object* v_a_4465_, lean_object* v_as_4466_){
_start:
{
lean_object* v___x_4467_; lean_object* v___x_4468_; lean_object* v___x_4469_; uint8_t v___x_4470_; 
v___x_4467_ = lean_unsigned_to_nat(0u);
v___x_4468_ = ((lean_object*)(l_Array_foldl___redArg___closed__2));
v___x_4469_ = lean_array_get_size(v_as_4466_);
v___x_4470_ = lean_nat_dec_lt(v___x_4467_, v___x_4469_);
if (v___x_4470_ == 0)
{
uint8_t v___x_4471_; 
v___x_4471_ = l_Array_contains___redArg___cold(v_inst_4464_, v_as_4466_, v_a_4465_);
return v___x_4471_;
}
else
{
lean_object* v___f_4472_; lean_object* v___f_4473_; lean_object* v___f_4474_; lean_object* v___f_4475_; lean_object* v___f_4476_; lean_object* v___f_4477_; size_t v___x_4478_; size_t v___x_4479_; lean_object* v___x_4480_; uint8_t v___x_4481_; 
v___f_4472_ = lean_alloc_closure((void*)(l_Array_contains___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_4472_, 0, v_inst_4464_);
lean_closure_set(v___f_4472_, 1, v_a_4465_);
v___f_4473_ = ((lean_object*)(l_Array_foldl___redArg___closed__3));
v___f_4474_ = ((lean_object*)(l_Array_foldl___redArg___closed__4));
v___f_4475_ = ((lean_object*)(l_Array_foldl___redArg___closed__5));
v___f_4476_ = ((lean_object*)(l_Array_foldl___redArg___closed__6));
v___f_4477_ = ((lean_object*)(l_Array_foldl___redArg___closed__7));
v___x_4478_ = ((size_t)0ULL);
v___x_4479_ = lean_usize_of_nat(v___x_4469_);
v___x_4480_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___flat___redArg(v___x_4468_, v___f_4473_, v___f_4474_, v___f_4475_, v___f_4476_, v___f_4477_, v___f_4472_, v_as_4466_, v___x_4478_, v___x_4479_);
v___x_4481_ = lean_unbox(v___x_4480_);
lean_dec(v___x_4480_);
return v___x_4481_;
}
}
}
LEAN_EXPORT lean_object* l_Array_elem___redArg___boxed(lean_object* v_inst_4482_, lean_object* v_a_4483_, lean_object* v_as_4484_){
_start:
{
uint8_t v_res_4485_; lean_object* v_r_4486_; 
v_res_4485_ = l_Array_elem___redArg(v_inst_4482_, v_a_4483_, v_as_4484_);
v_r_4486_ = lean_box(v_res_4485_);
return v_r_4486_;
}
}
LEAN_EXPORT uint8_t l_Array_elem(lean_object* v_00_u03b1_4487_, lean_object* v_inst_4488_, lean_object* v_a_4489_, lean_object* v_as_4490_){
_start:
{
uint8_t v___x_4491_; 
v___x_4491_ = l_Array_elem___redArg(v_inst_4488_, v_a_4489_, v_as_4490_);
return v___x_4491_;
}
}
LEAN_EXPORT lean_object* l_Array_elem___boxed(lean_object* v_00_u03b1_4492_, lean_object* v_inst_4493_, lean_object* v_a_4494_, lean_object* v_as_4495_){
_start:
{
uint8_t v_res_4496_; lean_object* v_r_4497_; 
v_res_4496_ = l_Array_elem(v_00_u03b1_4492_, v_inst_4493_, v_a_4494_, v_as_4495_);
v_r_4497_ = lean_box(v_res_4496_);
return v_r_4497_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Array_toListImpl_spec__0___redArg(lean_object* v_as_4498_, size_t v_i_4499_, size_t v_stop_4500_, lean_object* v_b_4501_){
_start:
{
uint8_t v___x_4502_; 
v___x_4502_ = lean_usize_dec_eq(v_i_4499_, v_stop_4500_);
if (v___x_4502_ == 0)
{
size_t v___x_4503_; size_t v___x_4504_; lean_object* v___x_4505_; lean_object* v___x_4506_; 
v___x_4503_ = ((size_t)1ULL);
v___x_4504_ = lean_usize_sub(v_i_4499_, v___x_4503_);
v___x_4505_ = lean_array_uget_borrowed(v_as_4498_, v___x_4504_);
lean_inc(v___x_4505_);
v___x_4506_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4506_, 0, v___x_4505_);
lean_ctor_set(v___x_4506_, 1, v_b_4501_);
v_i_4499_ = v___x_4504_;
v_b_4501_ = v___x_4506_;
goto _start;
}
else
{
return v_b_4501_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Array_toListImpl_spec__0___redArg___boxed(lean_object* v_as_4508_, lean_object* v_i_4509_, lean_object* v_stop_4510_, lean_object* v_b_4511_){
_start:
{
size_t v_i_boxed_4512_; size_t v_stop_boxed_4513_; lean_object* v_res_4514_; 
v_i_boxed_4512_ = lean_unbox_usize(v_i_4509_);
lean_dec(v_i_4509_);
v_stop_boxed_4513_ = lean_unbox_usize(v_stop_4510_);
lean_dec(v_stop_4510_);
v_res_4514_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Array_toListImpl_spec__0___redArg(v_as_4508_, v_i_boxed_4512_, v_stop_boxed_4513_, v_b_4511_);
lean_dec_ref(v_as_4508_);
return v_res_4514_;
}
}
LEAN_EXPORT lean_object* l_Array_toListImpl___redArg(lean_object* v_as_4515_){
_start:
{
lean_object* v___x_4516_; lean_object* v___x_4517_; lean_object* v___x_4518_; uint8_t v___x_4519_; 
v___x_4516_ = lean_box(0);
v___x_4517_ = lean_array_get_size(v_as_4515_);
v___x_4518_ = lean_unsigned_to_nat(0u);
v___x_4519_ = lean_nat_dec_lt(v___x_4518_, v___x_4517_);
if (v___x_4519_ == 0)
{
return v___x_4516_;
}
else
{
size_t v___x_4520_; size_t v___x_4521_; lean_object* v___x_4522_; 
v___x_4520_ = lean_usize_of_nat(v___x_4517_);
v___x_4521_ = ((size_t)0ULL);
v___x_4522_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Array_toListImpl_spec__0___redArg(v_as_4515_, v___x_4520_, v___x_4521_, v___x_4516_);
return v___x_4522_;
}
}
}
LEAN_EXPORT lean_object* l_Array_toListImpl___redArg___boxed(lean_object* v_as_4523_){
_start:
{
lean_object* v_res_4524_; 
v_res_4524_ = l_Array_toListImpl___redArg(v_as_4523_);
lean_dec_ref(v_as_4523_);
return v_res_4524_;
}
}
LEAN_EXPORT lean_object* lean_array_to_list_impl(lean_object* v_00_u03b1_4525_, lean_object* v_as_4526_){
_start:
{
lean_object* v___x_4527_; 
v___x_4527_ = l_Array_toListImpl___redArg(v_as_4526_);
lean_dec_ref(v_as_4526_);
return v___x_4527_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Array_toListImpl_spec__0(lean_object* v_00_u03b1_4528_, lean_object* v_as_4529_, size_t v_i_4530_, size_t v_stop_4531_, lean_object* v_b_4532_){
_start:
{
lean_object* v___x_4533_; 
v___x_4533_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Array_toListImpl_spec__0___redArg(v_as_4529_, v_i_4530_, v_stop_4531_, v_b_4532_);
return v___x_4533_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Array_toListImpl_spec__0___boxed(lean_object* v_00_u03b1_4534_, lean_object* v_as_4535_, lean_object* v_i_4536_, lean_object* v_stop_4537_, lean_object* v_b_4538_){
_start:
{
size_t v_i_boxed_4539_; size_t v_stop_boxed_4540_; lean_object* v_res_4541_; 
v_i_boxed_4539_ = lean_unbox_usize(v_i_4536_);
lean_dec(v_i_4536_);
v_stop_boxed_4540_ = lean_unbox_usize(v_stop_4537_);
lean_dec(v_stop_4537_);
v_res_4541_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Array_toListImpl_spec__0(v_00_u03b1_4534_, v_as_4535_, v_i_boxed_4539_, v_stop_boxed_4540_, v_b_4538_);
lean_dec_ref(v_as_4535_);
return v_res_4541_;
}
}
LEAN_EXPORT lean_object* l_Array_toListAppend___redArg___lam__0(lean_object* v_x1_4542_, lean_object* v_x2_4543_){
_start:
{
lean_object* v___x_4544_; 
v___x_4544_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4544_, 0, v_x1_4542_);
lean_ctor_set(v___x_4544_, 1, v_x2_4543_);
return v___x_4544_;
}
}
LEAN_EXPORT lean_object* l_Array_toListAppend___redArg(lean_object* v_as_4546_, lean_object* v_l_4547_){
_start:
{
lean_object* v___x_4548_; lean_object* v___x_4549_; lean_object* v___x_4550_; uint8_t v___x_4551_; 
v___x_4548_ = lean_array_get_size(v_as_4546_);
v___x_4549_ = lean_unsigned_to_nat(0u);
v___x_4550_ = ((lean_object*)(l_Array_foldl___redArg___closed__2));
v___x_4551_ = lean_nat_dec_lt(v___x_4549_, v___x_4548_);
if (v___x_4551_ == 0)
{
lean_dec_ref(v_as_4546_);
return v_l_4547_;
}
else
{
lean_object* v___f_4552_; lean_object* v___f_4553_; lean_object* v___f_4554_; lean_object* v___f_4555_; lean_object* v___f_4556_; lean_object* v___f_4557_; size_t v___x_4558_; size_t v___x_4559_; lean_object* v___x_4560_; 
v___f_4552_ = ((lean_object*)(l_Array_toListAppend___redArg___closed__0));
v___f_4553_ = ((lean_object*)(l_Array_foldl___redArg___closed__3));
v___f_4554_ = ((lean_object*)(l_Array_foldl___redArg___closed__4));
v___f_4555_ = ((lean_object*)(l_Array_foldl___redArg___closed__5));
v___f_4556_ = ((lean_object*)(l_Array_foldl___redArg___closed__6));
v___f_4557_ = ((lean_object*)(l_Array_foldl___redArg___closed__7));
v___x_4558_ = lean_usize_of_nat(v___x_4548_);
v___x_4559_ = ((size_t)0ULL);
v___x_4560_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___flat___redArg(v___x_4550_, v___f_4553_, v___f_4554_, v___f_4555_, v___f_4556_, v___f_4557_, v___f_4552_, v_as_4546_, v___x_4558_, v___x_4559_, v_l_4547_);
return v___x_4560_;
}
}
}
LEAN_EXPORT lean_object* l_Array_toListAppend(lean_object* v_00_u03b1_4561_, lean_object* v_as_4562_, lean_object* v_l_4563_){
_start:
{
lean_object* v___x_4564_; lean_object* v___x_4565_; lean_object* v___x_4566_; uint8_t v___x_4567_; 
v___x_4564_ = lean_array_get_size(v_as_4562_);
v___x_4565_ = lean_unsigned_to_nat(0u);
v___x_4566_ = ((lean_object*)(l_Array_foldl___redArg___closed__2));
v___x_4567_ = lean_nat_dec_lt(v___x_4565_, v___x_4564_);
if (v___x_4567_ == 0)
{
lean_dec_ref(v_as_4562_);
return v_l_4563_;
}
else
{
lean_object* v___f_4568_; lean_object* v___f_4569_; lean_object* v___f_4570_; lean_object* v___f_4571_; lean_object* v___f_4572_; lean_object* v___f_4573_; size_t v___x_4574_; size_t v___x_4575_; lean_object* v___x_4576_; 
v___f_4568_ = ((lean_object*)(l_Array_toListAppend___redArg___closed__0));
v___f_4569_ = ((lean_object*)(l_Array_foldl___redArg___closed__3));
v___f_4570_ = ((lean_object*)(l_Array_foldl___redArg___closed__4));
v___f_4571_ = ((lean_object*)(l_Array_foldl___redArg___closed__5));
v___f_4572_ = ((lean_object*)(l_Array_foldl___redArg___closed__6));
v___f_4573_ = ((lean_object*)(l_Array_foldl___redArg___closed__7));
v___x_4574_ = lean_usize_of_nat(v___x_4564_);
v___x_4575_ = ((size_t)0ULL);
v___x_4576_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___flat___redArg(v___x_4566_, v___f_4569_, v___f_4570_, v___f_4571_, v___f_4572_, v___f_4573_, v___f_4568_, v_as_4562_, v___x_4574_, v___x_4575_, v_l_4563_);
return v___x_4576_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_append_spec__0___redArg(lean_object* v_as_4577_, size_t v_i_4578_, size_t v_stop_4579_, lean_object* v_b_4580_){
_start:
{
uint8_t v___x_4581_; 
v___x_4581_ = lean_usize_dec_eq(v_i_4578_, v_stop_4579_);
if (v___x_4581_ == 0)
{
lean_object* v___x_4582_; lean_object* v___x_4583_; size_t v___x_4584_; size_t v___x_4585_; 
v___x_4582_ = lean_array_uget_borrowed(v_as_4577_, v_i_4578_);
lean_inc(v___x_4582_);
v___x_4583_ = lean_array_push(v_b_4580_, v___x_4582_);
v___x_4584_ = ((size_t)1ULL);
v___x_4585_ = lean_usize_add(v_i_4578_, v___x_4584_);
v_i_4578_ = v___x_4585_;
v_b_4580_ = v___x_4583_;
goto _start;
}
else
{
return v_b_4580_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_append_spec__0___redArg___boxed(lean_object* v_as_4587_, lean_object* v_i_4588_, lean_object* v_stop_4589_, lean_object* v_b_4590_){
_start:
{
size_t v_i_boxed_4591_; size_t v_stop_boxed_4592_; lean_object* v_res_4593_; 
v_i_boxed_4591_ = lean_unbox_usize(v_i_4588_);
lean_dec(v_i_4588_);
v_stop_boxed_4592_ = lean_unbox_usize(v_stop_4589_);
lean_dec(v_stop_4589_);
v_res_4593_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_append_spec__0___redArg(v_as_4587_, v_i_boxed_4591_, v_stop_boxed_4592_, v_b_4590_);
lean_dec_ref(v_as_4587_);
return v_res_4593_;
}
}
LEAN_EXPORT lean_object* l_Array_append___redArg(lean_object* v_as_4594_, lean_object* v_bs_4595_){
_start:
{
lean_object* v___x_4596_; lean_object* v___x_4597_; uint8_t v___x_4598_; 
v___x_4596_ = lean_unsigned_to_nat(0u);
v___x_4597_ = lean_array_get_size(v_bs_4595_);
v___x_4598_ = lean_nat_dec_lt(v___x_4596_, v___x_4597_);
if (v___x_4598_ == 0)
{
return v_as_4594_;
}
else
{
size_t v___x_4599_; size_t v___x_4600_; lean_object* v___x_4601_; 
v___x_4599_ = ((size_t)0ULL);
v___x_4600_ = lean_usize_of_nat(v___x_4597_);
v___x_4601_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_append_spec__0___redArg(v_bs_4595_, v___x_4599_, v___x_4600_, v_as_4594_);
return v___x_4601_;
}
}
}
LEAN_EXPORT lean_object* l_Array_append___redArg___boxed(lean_object* v_as_4602_, lean_object* v_bs_4603_){
_start:
{
lean_object* v_res_4604_; 
v_res_4604_ = l_Array_append___redArg(v_as_4602_, v_bs_4603_);
lean_dec_ref(v_bs_4603_);
return v_res_4604_;
}
}
LEAN_EXPORT lean_object* l_Array_append(lean_object* v_00_u03b1_4605_, lean_object* v_as_4606_, lean_object* v_bs_4607_){
_start:
{
lean_object* v___x_4608_; 
v___x_4608_ = l_Array_append___redArg(v_as_4606_, v_bs_4607_);
return v___x_4608_;
}
}
LEAN_EXPORT lean_object* l_Array_append___boxed(lean_object* v_00_u03b1_4609_, lean_object* v_as_4610_, lean_object* v_bs_4611_){
_start:
{
lean_object* v_res_4612_; 
v_res_4612_ = l_Array_append(v_00_u03b1_4609_, v_as_4610_, v_bs_4611_);
lean_dec_ref(v_bs_4611_);
return v_res_4612_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_append_spec__0(lean_object* v_00_u03b1_4613_, lean_object* v_as_4614_, size_t v_i_4615_, size_t v_stop_4616_, lean_object* v_b_4617_){
_start:
{
lean_object* v___x_4618_; 
v___x_4618_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_append_spec__0___redArg(v_as_4614_, v_i_4615_, v_stop_4616_, v_b_4617_);
return v___x_4618_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_append_spec__0___boxed(lean_object* v_00_u03b1_4619_, lean_object* v_as_4620_, lean_object* v_i_4621_, lean_object* v_stop_4622_, lean_object* v_b_4623_){
_start:
{
size_t v_i_boxed_4624_; size_t v_stop_boxed_4625_; lean_object* v_res_4626_; 
v_i_boxed_4624_ = lean_unbox_usize(v_i_4621_);
lean_dec(v_i_4621_);
v_stop_boxed_4625_ = lean_unbox_usize(v_stop_4622_);
lean_dec(v_stop_4622_);
v_res_4626_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_append_spec__0(v_00_u03b1_4619_, v_as_4620_, v_i_boxed_4624_, v_stop_boxed_4625_, v_b_4623_);
lean_dec_ref(v_as_4620_);
return v_res_4626_;
}
}
LEAN_EXPORT lean_object* l_Array_instAppend___redArg(){
_start:
{
lean_object* v___x_4629_; 
v___x_4629_ = ((lean_object*)(l_Array_instAppend___redArg___closed__0));
return v___x_4629_;
}
}
LEAN_EXPORT lean_object* l_Array_instAppend___redArg___boxed(lean_object* v___dummy_4630_){
_start:
{
lean_object* v_res_4631_; 
v_res_4631_ = l_Array_instAppend___redArg();
return v_res_4631_;
}
}
LEAN_EXPORT lean_object* l_Array_instAppend(lean_object* v_00_u03b1_4632_){
_start:
{
lean_object* v___x_4633_; 
v___x_4633_ = ((lean_object*)(l_Array_instAppend___redArg___closed__0));
return v___x_4633_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Array_appendList_spec__0___redArg(lean_object* v_x_4634_, lean_object* v_x_4635_){
_start:
{
if (lean_obj_tag(v_x_4635_) == 0)
{
return v_x_4634_;
}
else
{
lean_object* v_head_4636_; lean_object* v_tail_4637_; lean_object* v___x_4638_; 
v_head_4636_ = lean_ctor_get(v_x_4635_, 0);
lean_inc(v_head_4636_);
v_tail_4637_ = lean_ctor_get(v_x_4635_, 1);
lean_inc(v_tail_4637_);
lean_dec_ref_known(v_x_4635_, 2);
v___x_4638_ = lean_array_push(v_x_4634_, v_head_4636_);
v_x_4634_ = v___x_4638_;
v_x_4635_ = v_tail_4637_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Array_appendList___redArg(lean_object* v_as_4640_, lean_object* v_bs_4641_){
_start:
{
lean_object* v___x_4642_; 
v___x_4642_ = l_List_foldl___at___00Array_appendList_spec__0___redArg(v_as_4640_, v_bs_4641_);
return v___x_4642_;
}
}
LEAN_EXPORT lean_object* l_Array_appendList(lean_object* v_00_u03b1_4643_, lean_object* v_as_4644_, lean_object* v_bs_4645_){
_start:
{
lean_object* v___x_4646_; 
v___x_4646_ = l_List_foldl___at___00Array_appendList_spec__0___redArg(v_as_4644_, v_bs_4645_);
return v___x_4646_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Array_appendList_spec__0(lean_object* v_00_u03b1_4647_, lean_object* v_x_4648_, lean_object* v_x_4649_){
_start:
{
lean_object* v___x_4650_; 
v___x_4650_ = l_List_foldl___at___00Array_appendList_spec__0___redArg(v_x_4648_, v_x_4649_);
return v___x_4650_;
}
}
LEAN_EXPORT lean_object* l_Array_instHAppendList___redArg(){
_start:
{
lean_object* v___x_4653_; 
v___x_4653_ = ((lean_object*)(l_Array_instHAppendList___redArg___closed__0));
return v___x_4653_;
}
}
LEAN_EXPORT lean_object* l_Array_instHAppendList___redArg___boxed(lean_object* v___dummy_4654_){
_start:
{
lean_object* v_res_4655_; 
v_res_4655_ = l_Array_instHAppendList___redArg();
return v_res_4655_;
}
}
LEAN_EXPORT lean_object* l_Array_instHAppendList(lean_object* v_00_u03b1_4656_){
_start:
{
lean_object* v___x_4657_; 
v___x_4657_ = ((lean_object*)(l_Array_instHAppendList___redArg___closed__0));
return v___x_4657_;
}
}
LEAN_EXPORT lean_object* l_Array_flatMapM___redArg___lam__0(lean_object* v_bs_4658_, lean_object* v_toPure_4659_, lean_object* v_____do__lift_4660_){
_start:
{
lean_object* v___x_4661_; lean_object* v___x_4662_; 
v___x_4661_ = l_Array_append___redArg(v_bs_4658_, v_____do__lift_4660_);
v___x_4662_ = lean_apply_2(v_toPure_4659_, lean_box(0), v___x_4661_);
return v___x_4662_;
}
}
LEAN_EXPORT lean_object* l_Array_flatMapM___redArg___lam__0___boxed(lean_object* v_bs_4663_, lean_object* v_toPure_4664_, lean_object* v_____do__lift_4665_){
_start:
{
lean_object* v_res_4666_; 
v_res_4666_ = l_Array_flatMapM___redArg___lam__0(v_bs_4663_, v_toPure_4664_, v_____do__lift_4665_);
lean_dec_ref(v_____do__lift_4665_);
return v_res_4666_;
}
}
LEAN_EXPORT lean_object* l_Array_flatMapM___redArg___lam__1(lean_object* v_toPure_4667_, lean_object* v_f_4668_, lean_object* v_toBind_4669_, lean_object* v_bs_4670_, lean_object* v_a_4671_){
_start:
{
lean_object* v___f_4672_; lean_object* v___x_4673_; lean_object* v___x_4674_; 
v___f_4672_ = lean_alloc_closure((void*)(l_Array_flatMapM___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_4672_, 0, v_bs_4670_);
lean_closure_set(v___f_4672_, 1, v_toPure_4667_);
v___x_4673_ = lean_apply_1(v_f_4668_, v_a_4671_);
v___x_4674_ = lean_apply_4(v_toBind_4669_, lean_box(0), lean_box(0), v___x_4673_, v___f_4672_);
return v___x_4674_;
}
}
LEAN_EXPORT lean_object* l_Array_flatMapM___redArg(lean_object* v_inst_4675_, lean_object* v_f_4676_, lean_object* v_as_4677_){
_start:
{
lean_object* v_toApplicative_4678_; lean_object* v_toBind_4679_; lean_object* v_toFunctor_4680_; lean_object* v_toPure_4681_; lean_object* v_toSeq_4682_; lean_object* v_toSeqLeft_4683_; lean_object* v_toSeqRight_4684_; lean_object* v___x_4685_; lean_object* v___x_4686_; lean_object* v___x_4687_; uint8_t v___x_4688_; 
v_toApplicative_4678_ = lean_ctor_get(v_inst_4675_, 0);
lean_inc_ref(v_toApplicative_4678_);
v_toBind_4679_ = lean_ctor_get(v_inst_4675_, 1);
lean_inc(v_toBind_4679_);
lean_dec_ref(v_inst_4675_);
v_toFunctor_4680_ = lean_ctor_get(v_toApplicative_4678_, 0);
lean_inc_ref(v_toFunctor_4680_);
v_toPure_4681_ = lean_ctor_get(v_toApplicative_4678_, 1);
lean_inc(v_toPure_4681_);
v_toSeq_4682_ = lean_ctor_get(v_toApplicative_4678_, 2);
lean_inc(v_toSeq_4682_);
v_toSeqLeft_4683_ = lean_ctor_get(v_toApplicative_4678_, 3);
lean_inc(v_toSeqLeft_4683_);
v_toSeqRight_4684_ = lean_ctor_get(v_toApplicative_4678_, 4);
lean_inc(v_toSeqRight_4684_);
lean_dec_ref(v_toApplicative_4678_);
v___x_4685_ = lean_unsigned_to_nat(0u);
v___x_4686_ = ((lean_object*)(l_Array_instEmptyCollection___redArg___closed__0));
v___x_4687_ = lean_array_get_size(v_as_4677_);
v___x_4688_ = lean_nat_dec_lt(v___x_4685_, v___x_4687_);
if (v___x_4688_ == 0)
{
lean_object* v___x_4689_; 
lean_dec(v_toSeqRight_4684_);
lean_dec(v_toSeqLeft_4683_);
lean_dec(v_toSeq_4682_);
lean_dec_ref(v_toFunctor_4680_);
lean_dec(v_toBind_4679_);
lean_dec_ref(v_as_4677_);
lean_dec(v_f_4676_);
v___x_4689_ = lean_apply_2(v_toPure_4681_, lean_box(0), v___x_4686_);
return v___x_4689_;
}
else
{
lean_object* v___f_4690_; size_t v___x_4691_; size_t v___x_4692_; lean_object* v___x_4693_; 
lean_inc(v_toBind_4679_);
lean_inc(v_toPure_4681_);
v___f_4690_ = lean_alloc_closure((void*)(l_Array_flatMapM___redArg___lam__1), 5, 3);
lean_closure_set(v___f_4690_, 0, v_toPure_4681_);
lean_closure_set(v___f_4690_, 1, v_f_4676_);
lean_closure_set(v___f_4690_, 2, v_toBind_4679_);
v___x_4691_ = ((size_t)0ULL);
v___x_4692_ = lean_usize_of_nat(v___x_4687_);
v___x_4693_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___flat___redArg(v_toFunctor_4680_, v_toPure_4681_, v_toSeq_4682_, v_toSeqLeft_4683_, v_toSeqRight_4684_, v_toBind_4679_, v___f_4690_, v_as_4677_, v___x_4691_, v___x_4692_, v___x_4686_);
return v___x_4693_;
}
}
}
LEAN_EXPORT lean_object* l_Array_flatMapM(lean_object* v_00_u03b1_4694_, lean_object* v_m_4695_, lean_object* v_00_u03b2_4696_, lean_object* v_inst_4697_, lean_object* v_f_4698_, lean_object* v_as_4699_){
_start:
{
lean_object* v_toApplicative_4700_; lean_object* v_toBind_4701_; lean_object* v_toFunctor_4702_; lean_object* v_toPure_4703_; lean_object* v_toSeq_4704_; lean_object* v_toSeqLeft_4705_; lean_object* v_toSeqRight_4706_; lean_object* v___x_4707_; lean_object* v___x_4708_; lean_object* v___x_4709_; uint8_t v___x_4710_; 
v_toApplicative_4700_ = lean_ctor_get(v_inst_4697_, 0);
lean_inc_ref(v_toApplicative_4700_);
v_toBind_4701_ = lean_ctor_get(v_inst_4697_, 1);
lean_inc(v_toBind_4701_);
lean_dec_ref(v_inst_4697_);
v_toFunctor_4702_ = lean_ctor_get(v_toApplicative_4700_, 0);
lean_inc_ref(v_toFunctor_4702_);
v_toPure_4703_ = lean_ctor_get(v_toApplicative_4700_, 1);
lean_inc(v_toPure_4703_);
v_toSeq_4704_ = lean_ctor_get(v_toApplicative_4700_, 2);
lean_inc(v_toSeq_4704_);
v_toSeqLeft_4705_ = lean_ctor_get(v_toApplicative_4700_, 3);
lean_inc(v_toSeqLeft_4705_);
v_toSeqRight_4706_ = lean_ctor_get(v_toApplicative_4700_, 4);
lean_inc(v_toSeqRight_4706_);
lean_dec_ref(v_toApplicative_4700_);
v___x_4707_ = lean_unsigned_to_nat(0u);
v___x_4708_ = ((lean_object*)(l_Array_instEmptyCollection___redArg___closed__0));
v___x_4709_ = lean_array_get_size(v_as_4699_);
v___x_4710_ = lean_nat_dec_lt(v___x_4707_, v___x_4709_);
if (v___x_4710_ == 0)
{
lean_object* v___x_4711_; 
lean_dec(v_toSeqRight_4706_);
lean_dec(v_toSeqLeft_4705_);
lean_dec(v_toSeq_4704_);
lean_dec_ref(v_toFunctor_4702_);
lean_dec(v_toBind_4701_);
lean_dec_ref(v_as_4699_);
lean_dec(v_f_4698_);
v___x_4711_ = lean_apply_2(v_toPure_4703_, lean_box(0), v___x_4708_);
return v___x_4711_;
}
else
{
lean_object* v___f_4712_; size_t v___x_4713_; size_t v___x_4714_; lean_object* v___x_4715_; 
lean_inc(v_toBind_4701_);
lean_inc(v_toPure_4703_);
v___f_4712_ = lean_alloc_closure((void*)(l_Array_flatMapM___redArg___lam__1), 5, 3);
lean_closure_set(v___f_4712_, 0, v_toPure_4703_);
lean_closure_set(v___f_4712_, 1, v_f_4698_);
lean_closure_set(v___f_4712_, 2, v_toBind_4701_);
v___x_4713_ = ((size_t)0ULL);
v___x_4714_ = lean_usize_of_nat(v___x_4709_);
v___x_4715_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___flat___redArg(v_toFunctor_4702_, v_toPure_4703_, v_toSeq_4704_, v_toSeqLeft_4705_, v_toSeqRight_4706_, v_toBind_4701_, v___f_4712_, v_as_4699_, v___x_4713_, v___x_4714_, v___x_4708_);
return v___x_4715_;
}
}
}
LEAN_EXPORT lean_object* l_Array_flatMap___redArg___lam__0(lean_object* v_f_4716_, lean_object* v_x1_4717_, lean_object* v_x2_4718_){
_start:
{
lean_object* v___x_4719_; lean_object* v___x_4720_; 
v___x_4719_ = lean_apply_1(v_f_4716_, v_x2_4718_);
v___x_4720_ = l_Array_append___redArg(v_x1_4717_, v___x_4719_);
lean_dec_ref(v___x_4719_);
return v___x_4720_;
}
}
LEAN_EXPORT lean_object* l_Array_flatMap___redArg(lean_object* v_f_4721_, lean_object* v_as_4722_){
_start:
{
lean_object* v___x_4723_; lean_object* v___x_4724_; lean_object* v___x_4725_; lean_object* v___x_4726_; uint8_t v___x_4727_; 
v___x_4723_ = lean_unsigned_to_nat(0u);
v___x_4724_ = ((lean_object*)(l_Array_instEmptyCollection___redArg___closed__0));
v___x_4725_ = lean_array_get_size(v_as_4722_);
v___x_4726_ = ((lean_object*)(l_Array_foldl___redArg___closed__2));
v___x_4727_ = lean_nat_dec_lt(v___x_4723_, v___x_4725_);
if (v___x_4727_ == 0)
{
lean_dec_ref(v_as_4722_);
lean_dec_ref(v_f_4721_);
return v___x_4724_;
}
else
{
lean_object* v___f_4728_; lean_object* v___f_4729_; lean_object* v___f_4730_; lean_object* v___f_4731_; lean_object* v___f_4732_; lean_object* v___f_4733_; size_t v___x_4734_; size_t v___x_4735_; lean_object* v___x_4736_; 
v___f_4728_ = lean_alloc_closure((void*)(l_Array_flatMap___redArg___lam__0), 3, 1);
lean_closure_set(v___f_4728_, 0, v_f_4721_);
v___f_4729_ = ((lean_object*)(l_Array_foldl___redArg___closed__3));
v___f_4730_ = ((lean_object*)(l_Array_foldl___redArg___closed__4));
v___f_4731_ = ((lean_object*)(l_Array_foldl___redArg___closed__5));
v___f_4732_ = ((lean_object*)(l_Array_foldl___redArg___closed__6));
v___f_4733_ = ((lean_object*)(l_Array_foldl___redArg___closed__7));
v___x_4734_ = ((size_t)0ULL);
v___x_4735_ = lean_usize_of_nat(v___x_4725_);
v___x_4736_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___flat___redArg(v___x_4726_, v___f_4729_, v___f_4730_, v___f_4731_, v___f_4732_, v___f_4733_, v___f_4728_, v_as_4722_, v___x_4734_, v___x_4735_, v___x_4724_);
return v___x_4736_;
}
}
}
LEAN_EXPORT lean_object* l_Array_flatMap(lean_object* v_00_u03b1_4737_, lean_object* v_00_u03b2_4738_, lean_object* v_f_4739_, lean_object* v_as_4740_){
_start:
{
lean_object* v___x_4741_; lean_object* v___x_4742_; lean_object* v___x_4743_; lean_object* v___x_4744_; uint8_t v___x_4745_; 
v___x_4741_ = lean_unsigned_to_nat(0u);
v___x_4742_ = ((lean_object*)(l_Array_instEmptyCollection___redArg___closed__0));
v___x_4743_ = lean_array_get_size(v_as_4740_);
v___x_4744_ = ((lean_object*)(l_Array_foldl___redArg___closed__2));
v___x_4745_ = lean_nat_dec_lt(v___x_4741_, v___x_4743_);
if (v___x_4745_ == 0)
{
lean_dec_ref(v_as_4740_);
lean_dec_ref(v_f_4739_);
return v___x_4742_;
}
else
{
lean_object* v___f_4746_; lean_object* v___f_4747_; lean_object* v___f_4748_; lean_object* v___f_4749_; lean_object* v___f_4750_; lean_object* v___f_4751_; size_t v___x_4752_; size_t v___x_4753_; lean_object* v___x_4754_; 
v___f_4746_ = lean_alloc_closure((void*)(l_Array_flatMap___redArg___lam__0), 3, 1);
lean_closure_set(v___f_4746_, 0, v_f_4739_);
v___f_4747_ = ((lean_object*)(l_Array_foldl___redArg___closed__3));
v___f_4748_ = ((lean_object*)(l_Array_foldl___redArg___closed__4));
v___f_4749_ = ((lean_object*)(l_Array_foldl___redArg___closed__5));
v___f_4750_ = ((lean_object*)(l_Array_foldl___redArg___closed__6));
v___f_4751_ = ((lean_object*)(l_Array_foldl___redArg___closed__7));
v___x_4752_ = ((size_t)0ULL);
v___x_4753_ = lean_usize_of_nat(v___x_4743_);
v___x_4754_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___flat___redArg(v___x_4744_, v___f_4747_, v___f_4748_, v___f_4749_, v___f_4750_, v___f_4751_, v___f_4746_, v_as_4740_, v___x_4752_, v___x_4753_, v___x_4742_);
return v___x_4754_;
}
}
}
LEAN_EXPORT lean_object* l_Array_flatten___redArg(lean_object* v_xss_4756_){
_start:
{
lean_object* v___x_4757_; lean_object* v___x_4758_; lean_object* v___x_4759_; lean_object* v___x_4760_; uint8_t v___x_4761_; 
v___x_4757_ = lean_unsigned_to_nat(0u);
v___x_4758_ = ((lean_object*)(l_Array_instEmptyCollection___redArg___closed__0));
v___x_4759_ = lean_array_get_size(v_xss_4756_);
v___x_4760_ = ((lean_object*)(l_Array_foldl___redArg___closed__2));
v___x_4761_ = lean_nat_dec_lt(v___x_4757_, v___x_4759_);
if (v___x_4761_ == 0)
{
lean_dec_ref(v_xss_4756_);
return v___x_4758_;
}
else
{
lean_object* v___f_4762_; lean_object* v___f_4763_; lean_object* v___f_4764_; lean_object* v___f_4765_; lean_object* v___f_4766_; lean_object* v___f_4767_; size_t v___x_4768_; size_t v___x_4769_; lean_object* v___x_4770_; 
v___f_4762_ = ((lean_object*)(l_Array_flatten___redArg___closed__0));
v___f_4763_ = ((lean_object*)(l_Array_foldl___redArg___closed__3));
v___f_4764_ = ((lean_object*)(l_Array_foldl___redArg___closed__4));
v___f_4765_ = ((lean_object*)(l_Array_foldl___redArg___closed__5));
v___f_4766_ = ((lean_object*)(l_Array_foldl___redArg___closed__6));
v___f_4767_ = ((lean_object*)(l_Array_foldl___redArg___closed__7));
v___x_4768_ = ((size_t)0ULL);
v___x_4769_ = lean_usize_of_nat(v___x_4759_);
v___x_4770_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___flat___redArg(v___x_4760_, v___f_4763_, v___f_4764_, v___f_4765_, v___f_4766_, v___f_4767_, v___f_4762_, v_xss_4756_, v___x_4768_, v___x_4769_, v___x_4758_);
return v___x_4770_;
}
}
}
LEAN_EXPORT lean_object* l_Array_flatten(lean_object* v_00_u03b1_4771_, lean_object* v_xss_4772_){
_start:
{
lean_object* v___x_4773_; lean_object* v___x_4774_; lean_object* v___x_4775_; lean_object* v___x_4776_; uint8_t v___x_4777_; 
v___x_4773_ = lean_unsigned_to_nat(0u);
v___x_4774_ = ((lean_object*)(l_Array_instEmptyCollection___redArg___closed__0));
v___x_4775_ = lean_array_get_size(v_xss_4772_);
v___x_4776_ = ((lean_object*)(l_Array_foldl___redArg___closed__2));
v___x_4777_ = lean_nat_dec_lt(v___x_4773_, v___x_4775_);
if (v___x_4777_ == 0)
{
lean_dec_ref(v_xss_4772_);
return v___x_4774_;
}
else
{
lean_object* v___f_4778_; lean_object* v___f_4779_; lean_object* v___f_4780_; lean_object* v___f_4781_; lean_object* v___f_4782_; lean_object* v___f_4783_; size_t v___x_4784_; size_t v___x_4785_; lean_object* v___x_4786_; 
v___f_4778_ = ((lean_object*)(l_Array_flatten___redArg___closed__0));
v___f_4779_ = ((lean_object*)(l_Array_foldl___redArg___closed__3));
v___f_4780_ = ((lean_object*)(l_Array_foldl___redArg___closed__4));
v___f_4781_ = ((lean_object*)(l_Array_foldl___redArg___closed__5));
v___f_4782_ = ((lean_object*)(l_Array_foldl___redArg___closed__6));
v___f_4783_ = ((lean_object*)(l_Array_foldl___redArg___closed__7));
v___x_4784_ = ((size_t)0ULL);
v___x_4785_ = lean_usize_of_nat(v___x_4775_);
v___x_4786_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___flat___redArg(v___x_4776_, v___f_4779_, v___f_4780_, v___f_4781_, v___f_4782_, v___f_4783_, v___f_4778_, v_xss_4772_, v___x_4784_, v___x_4785_, v___x_4774_);
return v___x_4786_;
}
}
}
LEAN_EXPORT lean_object* l_Array_reverse_loop___redArg(lean_object* v_as_4787_, lean_object* v_i_4788_, lean_object* v_j_4789_){
_start:
{
uint8_t v___x_4790_; 
v___x_4790_ = lean_nat_dec_lt(v_i_4788_, v_j_4789_);
if (v___x_4790_ == 0)
{
lean_dec(v_j_4789_);
lean_dec(v_i_4788_);
return v_as_4787_;
}
else
{
lean_object* v_as_4791_; lean_object* v___x_4792_; lean_object* v___x_4793_; lean_object* v___x_4794_; 
v_as_4791_ = lean_array_fswap(v_as_4787_, v_i_4788_, v_j_4789_);
v___x_4792_ = lean_unsigned_to_nat(1u);
v___x_4793_ = lean_nat_add(v_i_4788_, v___x_4792_);
lean_dec(v_i_4788_);
v___x_4794_ = lean_nat_sub(v_j_4789_, v___x_4792_);
lean_dec(v_j_4789_);
v_as_4787_ = v_as_4791_;
v_i_4788_ = v___x_4793_;
v_j_4789_ = v___x_4794_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Array_reverse_loop(lean_object* v_00_u03b1_4796_, lean_object* v_as_4797_, lean_object* v_i_4798_, lean_object* v_j_4799_){
_start:
{
lean_object* v___x_4800_; 
v___x_4800_ = l_Array_reverse_loop___redArg(v_as_4797_, v_i_4798_, v_j_4799_);
return v___x_4800_;
}
}
LEAN_EXPORT lean_object* l_Array_reverse___redArg(lean_object* v_as_4801_){
_start:
{
lean_object* v___x_4802_; lean_object* v___x_4803_; uint8_t v___x_4804_; 
v___x_4802_ = lean_array_get_size(v_as_4801_);
v___x_4803_ = lean_unsigned_to_nat(1u);
v___x_4804_ = lean_nat_dec_le(v___x_4802_, v___x_4803_);
if (v___x_4804_ == 0)
{
lean_object* v___x_4805_; lean_object* v___x_4806_; lean_object* v___x_4807_; 
v___x_4805_ = lean_unsigned_to_nat(0u);
v___x_4806_ = lean_nat_sub(v___x_4802_, v___x_4803_);
v___x_4807_ = l_Array_reverse_loop___redArg(v_as_4801_, v___x_4805_, v___x_4806_);
return v___x_4807_;
}
else
{
return v_as_4801_;
}
}
}
LEAN_EXPORT lean_object* l_Array_reverse(lean_object* v_00_u03b1_4808_, lean_object* v_as_4809_){
_start:
{
lean_object* v___x_4810_; 
v___x_4810_ = l_Array_reverse___redArg(v_as_4809_);
return v___x_4810_;
}
}
LEAN_EXPORT lean_object* l_Array_filter___redArg___lam__0(lean_object* v_p_4811_, lean_object* v_x1_4812_, lean_object* v_x2_4813_){
_start:
{
lean_object* v___x_4814_; uint8_t v___x_4815_; 
lean_inc(v_x2_4813_);
v___x_4814_ = lean_apply_1(v_p_4811_, v_x2_4813_);
v___x_4815_ = lean_unbox(v___x_4814_);
if (v___x_4815_ == 0)
{
lean_dec(v_x2_4813_);
return v_x1_4812_;
}
else
{
lean_object* v___x_4816_; 
v___x_4816_ = lean_array_push(v_x1_4812_, v_x2_4813_);
return v___x_4816_;
}
}
}
LEAN_EXPORT lean_object* l_Array_filter___redArg(lean_object* v_p_4819_, lean_object* v_as_4820_, lean_object* v_start_4821_, lean_object* v_stop_4822_){
_start:
{
lean_object* v___x_4823_; lean_object* v___x_4824_; uint8_t v___x_4825_; 
v___x_4823_ = ((lean_object*)(l_Array_filter___redArg___closed__0));
v___x_4824_ = ((lean_object*)(l_Array_foldl___redArg___closed__2));
v___x_4825_ = lean_nat_dec_lt(v_start_4821_, v_stop_4822_);
if (v___x_4825_ == 0)
{
lean_dec_ref(v_as_4820_);
lean_dec_ref(v_p_4819_);
return v___x_4823_;
}
else
{
lean_object* v___f_4826_; lean_object* v___f_4827_; lean_object* v___f_4828_; lean_object* v___f_4829_; lean_object* v___f_4830_; lean_object* v___f_4831_; lean_object* v___x_4832_; uint8_t v___x_4833_; 
v___f_4826_ = lean_alloc_closure((void*)(l_Array_filter___redArg___lam__0), 3, 1);
lean_closure_set(v___f_4826_, 0, v_p_4819_);
v___f_4827_ = ((lean_object*)(l_Array_foldl___redArg___closed__3));
v___f_4828_ = ((lean_object*)(l_Array_foldl___redArg___closed__4));
v___f_4829_ = ((lean_object*)(l_Array_foldl___redArg___closed__5));
v___f_4830_ = ((lean_object*)(l_Array_foldl___redArg___closed__6));
v___f_4831_ = ((lean_object*)(l_Array_foldl___redArg___closed__7));
v___x_4832_ = lean_array_get_size(v_as_4820_);
v___x_4833_ = lean_nat_dec_le(v_stop_4822_, v___x_4832_);
if (v___x_4833_ == 0)
{
uint8_t v___x_4834_; 
v___x_4834_ = lean_nat_dec_lt(v_start_4821_, v___x_4832_);
if (v___x_4834_ == 0)
{
lean_dec_ref(v___f_4826_);
lean_dec_ref(v_as_4820_);
return v___x_4823_;
}
else
{
size_t v___x_4835_; size_t v___x_4836_; lean_object* v___x_4837_; 
v___x_4835_ = lean_usize_of_nat(v_start_4821_);
v___x_4836_ = lean_usize_of_nat(v___x_4832_);
v___x_4837_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___flat___redArg(v___x_4824_, v___f_4827_, v___f_4828_, v___f_4829_, v___f_4830_, v___f_4831_, v___f_4826_, v_as_4820_, v___x_4835_, v___x_4836_, v___x_4823_);
return v___x_4837_;
}
}
else
{
size_t v___x_4838_; size_t v___x_4839_; lean_object* v___x_4840_; 
v___x_4838_ = lean_usize_of_nat(v_start_4821_);
v___x_4839_ = lean_usize_of_nat(v_stop_4822_);
v___x_4840_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___flat___redArg(v___x_4824_, v___f_4827_, v___f_4828_, v___f_4829_, v___f_4830_, v___f_4831_, v___f_4826_, v_as_4820_, v___x_4838_, v___x_4839_, v___x_4823_);
return v___x_4840_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filter___redArg___boxed(lean_object* v_p_4841_, lean_object* v_as_4842_, lean_object* v_start_4843_, lean_object* v_stop_4844_){
_start:
{
lean_object* v_res_4845_; 
v_res_4845_ = l_Array_filter___redArg(v_p_4841_, v_as_4842_, v_start_4843_, v_stop_4844_);
lean_dec(v_stop_4844_);
lean_dec(v_start_4843_);
return v_res_4845_;
}
}
LEAN_EXPORT lean_object* l_Array_filter(lean_object* v_00_u03b1_4846_, lean_object* v_p_4847_, lean_object* v_as_4848_, lean_object* v_start_4849_, lean_object* v_stop_4850_){
_start:
{
lean_object* v___x_4851_; lean_object* v___x_4852_; uint8_t v___x_4853_; 
v___x_4851_ = ((lean_object*)(l_Array_filter___redArg___closed__0));
v___x_4852_ = ((lean_object*)(l_Array_foldl___redArg___closed__2));
v___x_4853_ = lean_nat_dec_lt(v_start_4849_, v_stop_4850_);
if (v___x_4853_ == 0)
{
lean_dec_ref(v_as_4848_);
lean_dec_ref(v_p_4847_);
return v___x_4851_;
}
else
{
lean_object* v___f_4854_; lean_object* v___f_4855_; lean_object* v___f_4856_; lean_object* v___f_4857_; lean_object* v___f_4858_; lean_object* v___f_4859_; lean_object* v___x_4860_; uint8_t v___x_4861_; 
v___f_4854_ = lean_alloc_closure((void*)(l_Array_filter___redArg___lam__0), 3, 1);
lean_closure_set(v___f_4854_, 0, v_p_4847_);
v___f_4855_ = ((lean_object*)(l_Array_foldl___redArg___closed__3));
v___f_4856_ = ((lean_object*)(l_Array_foldl___redArg___closed__4));
v___f_4857_ = ((lean_object*)(l_Array_foldl___redArg___closed__5));
v___f_4858_ = ((lean_object*)(l_Array_foldl___redArg___closed__6));
v___f_4859_ = ((lean_object*)(l_Array_foldl___redArg___closed__7));
v___x_4860_ = lean_array_get_size(v_as_4848_);
v___x_4861_ = lean_nat_dec_le(v_stop_4850_, v___x_4860_);
if (v___x_4861_ == 0)
{
uint8_t v___x_4862_; 
v___x_4862_ = lean_nat_dec_lt(v_start_4849_, v___x_4860_);
if (v___x_4862_ == 0)
{
lean_dec_ref(v___f_4854_);
lean_dec_ref(v_as_4848_);
return v___x_4851_;
}
else
{
size_t v___x_4863_; size_t v___x_4864_; lean_object* v___x_4865_; 
v___x_4863_ = lean_usize_of_nat(v_start_4849_);
v___x_4864_ = lean_usize_of_nat(v___x_4860_);
v___x_4865_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___flat___redArg(v___x_4852_, v___f_4855_, v___f_4856_, v___f_4857_, v___f_4858_, v___f_4859_, v___f_4854_, v_as_4848_, v___x_4863_, v___x_4864_, v___x_4851_);
return v___x_4865_;
}
}
else
{
size_t v___x_4866_; size_t v___x_4867_; lean_object* v___x_4868_; 
v___x_4866_ = lean_usize_of_nat(v_start_4849_);
v___x_4867_ = lean_usize_of_nat(v_stop_4850_);
v___x_4868_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___flat___redArg(v___x_4852_, v___f_4855_, v___f_4856_, v___f_4857_, v___f_4858_, v___f_4859_, v___f_4854_, v_as_4848_, v___x_4866_, v___x_4867_, v___x_4851_);
return v___x_4868_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filter___boxed(lean_object* v_00_u03b1_4869_, lean_object* v_p_4870_, lean_object* v_as_4871_, lean_object* v_start_4872_, lean_object* v_stop_4873_){
_start:
{
lean_object* v_res_4874_; 
v_res_4874_ = l_Array_filter(v_00_u03b1_4869_, v_p_4870_, v_as_4871_, v_start_4872_, v_stop_4873_);
lean_dec(v_stop_4873_);
lean_dec(v_start_4872_);
return v_res_4874_;
}
}
LEAN_EXPORT lean_object* l_Array_filterM___redArg___lam__0(lean_object* v_toPure_4875_, lean_object* v_acc_4876_, lean_object* v_a_4877_, uint8_t v_____do__lift_4878_){
_start:
{
if (v_____do__lift_4878_ == 0)
{
lean_object* v___x_4879_; 
lean_dec(v_a_4877_);
v___x_4879_ = lean_apply_2(v_toPure_4875_, lean_box(0), v_acc_4876_);
return v___x_4879_;
}
else
{
lean_object* v___x_4880_; lean_object* v___x_4881_; 
v___x_4880_ = lean_array_push(v_acc_4876_, v_a_4877_);
v___x_4881_ = lean_apply_2(v_toPure_4875_, lean_box(0), v___x_4880_);
return v___x_4881_;
}
}
}
LEAN_EXPORT lean_object* l_Array_filterM___redArg___lam__0___boxed(lean_object* v_toPure_4882_, lean_object* v_acc_4883_, lean_object* v_a_4884_, lean_object* v_____do__lift_4885_){
_start:
{
uint8_t v_____do__lift_91__boxed_4886_; lean_object* v_res_4887_; 
v_____do__lift_91__boxed_4886_ = lean_unbox(v_____do__lift_4885_);
v_res_4887_ = l_Array_filterM___redArg___lam__0(v_toPure_4882_, v_acc_4883_, v_a_4884_, v_____do__lift_91__boxed_4886_);
return v_res_4887_;
}
}
LEAN_EXPORT lean_object* l_Array_filterM___redArg___lam__1(lean_object* v_toPure_4888_, lean_object* v_p_4889_, lean_object* v_toBind_4890_, lean_object* v_acc_4891_, lean_object* v_a_4892_){
_start:
{
lean_object* v___f_4893_; lean_object* v___x_4894_; lean_object* v___x_4895_; 
lean_inc(v_a_4892_);
v___f_4893_ = lean_alloc_closure((void*)(l_Array_filterM___redArg___lam__0___boxed), 4, 3);
lean_closure_set(v___f_4893_, 0, v_toPure_4888_);
lean_closure_set(v___f_4893_, 1, v_acc_4891_);
lean_closure_set(v___f_4893_, 2, v_a_4892_);
v___x_4894_ = lean_apply_1(v_p_4889_, v_a_4892_);
v___x_4895_ = lean_apply_4(v_toBind_4890_, lean_box(0), lean_box(0), v___x_4894_, v___f_4893_);
return v___x_4895_;
}
}
LEAN_EXPORT lean_object* l_Array_filterM___redArg(lean_object* v_inst_4896_, lean_object* v_p_4897_, lean_object* v_as_4898_, lean_object* v_start_4899_, lean_object* v_stop_4900_){
_start:
{
lean_object* v_toApplicative_4901_; lean_object* v_toBind_4902_; lean_object* v_toFunctor_4903_; lean_object* v_toPure_4904_; lean_object* v_toSeq_4905_; lean_object* v_toSeqLeft_4906_; lean_object* v_toSeqRight_4907_; lean_object* v___x_4908_; uint8_t v___x_4909_; 
v_toApplicative_4901_ = lean_ctor_get(v_inst_4896_, 0);
lean_inc_ref(v_toApplicative_4901_);
v_toBind_4902_ = lean_ctor_get(v_inst_4896_, 1);
lean_inc(v_toBind_4902_);
lean_dec_ref(v_inst_4896_);
v_toFunctor_4903_ = lean_ctor_get(v_toApplicative_4901_, 0);
lean_inc_ref(v_toFunctor_4903_);
v_toPure_4904_ = lean_ctor_get(v_toApplicative_4901_, 1);
lean_inc(v_toPure_4904_);
v_toSeq_4905_ = lean_ctor_get(v_toApplicative_4901_, 2);
lean_inc(v_toSeq_4905_);
v_toSeqLeft_4906_ = lean_ctor_get(v_toApplicative_4901_, 3);
lean_inc(v_toSeqLeft_4906_);
v_toSeqRight_4907_ = lean_ctor_get(v_toApplicative_4901_, 4);
lean_inc(v_toSeqRight_4907_);
lean_dec_ref(v_toApplicative_4901_);
v___x_4908_ = ((lean_object*)(l_Array_filter___redArg___closed__0));
v___x_4909_ = lean_nat_dec_lt(v_start_4899_, v_stop_4900_);
if (v___x_4909_ == 0)
{
lean_object* v___x_4910_; 
lean_dec(v_toSeqRight_4907_);
lean_dec(v_toSeqLeft_4906_);
lean_dec(v_toSeq_4905_);
lean_dec_ref(v_toFunctor_4903_);
lean_dec(v_toBind_4902_);
lean_dec_ref(v_as_4898_);
lean_dec(v_p_4897_);
v___x_4910_ = lean_apply_2(v_toPure_4904_, lean_box(0), v___x_4908_);
return v___x_4910_;
}
else
{
lean_object* v___f_4911_; lean_object* v___x_4912_; uint8_t v___x_4913_; 
lean_inc(v_toBind_4902_);
lean_inc(v_toPure_4904_);
v___f_4911_ = lean_alloc_closure((void*)(l_Array_filterM___redArg___lam__1), 5, 3);
lean_closure_set(v___f_4911_, 0, v_toPure_4904_);
lean_closure_set(v___f_4911_, 1, v_p_4897_);
lean_closure_set(v___f_4911_, 2, v_toBind_4902_);
v___x_4912_ = lean_array_get_size(v_as_4898_);
v___x_4913_ = lean_nat_dec_le(v_stop_4900_, v___x_4912_);
if (v___x_4913_ == 0)
{
uint8_t v___x_4914_; 
v___x_4914_ = lean_nat_dec_lt(v_start_4899_, v___x_4912_);
if (v___x_4914_ == 0)
{
lean_object* v___x_4915_; 
lean_dec_ref(v___f_4911_);
lean_dec(v_toSeqRight_4907_);
lean_dec(v_toSeqLeft_4906_);
lean_dec(v_toSeq_4905_);
lean_dec_ref(v_toFunctor_4903_);
lean_dec(v_toBind_4902_);
lean_dec_ref(v_as_4898_);
v___x_4915_ = lean_apply_2(v_toPure_4904_, lean_box(0), v___x_4908_);
return v___x_4915_;
}
else
{
size_t v___x_4916_; size_t v___x_4917_; lean_object* v___x_4918_; 
v___x_4916_ = lean_usize_of_nat(v_start_4899_);
v___x_4917_ = lean_usize_of_nat(v___x_4912_);
v___x_4918_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___flat___redArg(v_toFunctor_4903_, v_toPure_4904_, v_toSeq_4905_, v_toSeqLeft_4906_, v_toSeqRight_4907_, v_toBind_4902_, v___f_4911_, v_as_4898_, v___x_4916_, v___x_4917_, v___x_4908_);
return v___x_4918_;
}
}
else
{
size_t v___x_4919_; size_t v___x_4920_; lean_object* v___x_4921_; 
v___x_4919_ = lean_usize_of_nat(v_start_4899_);
v___x_4920_ = lean_usize_of_nat(v_stop_4900_);
v___x_4921_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___flat___redArg(v_toFunctor_4903_, v_toPure_4904_, v_toSeq_4905_, v_toSeqLeft_4906_, v_toSeqRight_4907_, v_toBind_4902_, v___f_4911_, v_as_4898_, v___x_4919_, v___x_4920_, v___x_4908_);
return v___x_4921_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filterM___redArg___boxed(lean_object* v_inst_4922_, lean_object* v_p_4923_, lean_object* v_as_4924_, lean_object* v_start_4925_, lean_object* v_stop_4926_){
_start:
{
lean_object* v_res_4927_; 
v_res_4927_ = l_Array_filterM___redArg(v_inst_4922_, v_p_4923_, v_as_4924_, v_start_4925_, v_stop_4926_);
lean_dec(v_stop_4926_);
lean_dec(v_start_4925_);
return v_res_4927_;
}
}
LEAN_EXPORT lean_object* l_Array_filterM(lean_object* v_m_4928_, lean_object* v_00_u03b1_4929_, lean_object* v_inst_4930_, lean_object* v_p_4931_, lean_object* v_as_4932_, lean_object* v_start_4933_, lean_object* v_stop_4934_){
_start:
{
lean_object* v_toApplicative_4935_; lean_object* v_toBind_4936_; lean_object* v_toFunctor_4937_; lean_object* v_toPure_4938_; lean_object* v_toSeq_4939_; lean_object* v_toSeqLeft_4940_; lean_object* v_toSeqRight_4941_; lean_object* v___x_4942_; uint8_t v___x_4943_; 
v_toApplicative_4935_ = lean_ctor_get(v_inst_4930_, 0);
lean_inc_ref(v_toApplicative_4935_);
v_toBind_4936_ = lean_ctor_get(v_inst_4930_, 1);
lean_inc(v_toBind_4936_);
lean_dec_ref(v_inst_4930_);
v_toFunctor_4937_ = lean_ctor_get(v_toApplicative_4935_, 0);
lean_inc_ref(v_toFunctor_4937_);
v_toPure_4938_ = lean_ctor_get(v_toApplicative_4935_, 1);
lean_inc(v_toPure_4938_);
v_toSeq_4939_ = lean_ctor_get(v_toApplicative_4935_, 2);
lean_inc(v_toSeq_4939_);
v_toSeqLeft_4940_ = lean_ctor_get(v_toApplicative_4935_, 3);
lean_inc(v_toSeqLeft_4940_);
v_toSeqRight_4941_ = lean_ctor_get(v_toApplicative_4935_, 4);
lean_inc(v_toSeqRight_4941_);
lean_dec_ref(v_toApplicative_4935_);
v___x_4942_ = ((lean_object*)(l_Array_filter___redArg___closed__0));
v___x_4943_ = lean_nat_dec_lt(v_start_4933_, v_stop_4934_);
if (v___x_4943_ == 0)
{
lean_object* v___x_4944_; 
lean_dec(v_toSeqRight_4941_);
lean_dec(v_toSeqLeft_4940_);
lean_dec(v_toSeq_4939_);
lean_dec_ref(v_toFunctor_4937_);
lean_dec(v_toBind_4936_);
lean_dec_ref(v_as_4932_);
lean_dec(v_p_4931_);
v___x_4944_ = lean_apply_2(v_toPure_4938_, lean_box(0), v___x_4942_);
return v___x_4944_;
}
else
{
lean_object* v___f_4945_; lean_object* v___x_4946_; uint8_t v___x_4947_; 
lean_inc(v_toBind_4936_);
lean_inc(v_toPure_4938_);
v___f_4945_ = lean_alloc_closure((void*)(l_Array_filterM___redArg___lam__1), 5, 3);
lean_closure_set(v___f_4945_, 0, v_toPure_4938_);
lean_closure_set(v___f_4945_, 1, v_p_4931_);
lean_closure_set(v___f_4945_, 2, v_toBind_4936_);
v___x_4946_ = lean_array_get_size(v_as_4932_);
v___x_4947_ = lean_nat_dec_le(v_stop_4934_, v___x_4946_);
if (v___x_4947_ == 0)
{
uint8_t v___x_4948_; 
v___x_4948_ = lean_nat_dec_lt(v_start_4933_, v___x_4946_);
if (v___x_4948_ == 0)
{
lean_object* v___x_4949_; 
lean_dec_ref(v___f_4945_);
lean_dec(v_toSeqRight_4941_);
lean_dec(v_toSeqLeft_4940_);
lean_dec(v_toSeq_4939_);
lean_dec_ref(v_toFunctor_4937_);
lean_dec(v_toBind_4936_);
lean_dec_ref(v_as_4932_);
v___x_4949_ = lean_apply_2(v_toPure_4938_, lean_box(0), v___x_4942_);
return v___x_4949_;
}
else
{
size_t v___x_4950_; size_t v___x_4951_; lean_object* v___x_4952_; 
v___x_4950_ = lean_usize_of_nat(v_start_4933_);
v___x_4951_ = lean_usize_of_nat(v___x_4946_);
v___x_4952_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___flat___redArg(v_toFunctor_4937_, v_toPure_4938_, v_toSeq_4939_, v_toSeqLeft_4940_, v_toSeqRight_4941_, v_toBind_4936_, v___f_4945_, v_as_4932_, v___x_4950_, v___x_4951_, v___x_4942_);
return v___x_4952_;
}
}
else
{
size_t v___x_4953_; size_t v___x_4954_; lean_object* v___x_4955_; 
v___x_4953_ = lean_usize_of_nat(v_start_4933_);
v___x_4954_ = lean_usize_of_nat(v_stop_4934_);
v___x_4955_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___flat___redArg(v_toFunctor_4937_, v_toPure_4938_, v_toSeq_4939_, v_toSeqLeft_4940_, v_toSeqRight_4941_, v_toBind_4936_, v___f_4945_, v_as_4932_, v___x_4953_, v___x_4954_, v___x_4942_);
return v___x_4955_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filterM___boxed(lean_object* v_m_4956_, lean_object* v_00_u03b1_4957_, lean_object* v_inst_4958_, lean_object* v_p_4959_, lean_object* v_as_4960_, lean_object* v_start_4961_, lean_object* v_stop_4962_){
_start:
{
lean_object* v_res_4963_; 
v_res_4963_ = l_Array_filterM(v_m_4956_, v_00_u03b1_4957_, v_inst_4958_, v_p_4959_, v_as_4960_, v_start_4961_, v_stop_4962_);
lean_dec(v_stop_4962_);
lean_dec(v_start_4961_);
return v_res_4963_;
}
}
LEAN_EXPORT lean_object* l_Array_filterRevM___redArg___lam__1(lean_object* v_toPure_4964_, lean_object* v_p_4965_, lean_object* v_toBind_4966_, lean_object* v_a_4967_, lean_object* v_acc_4968_){
_start:
{
lean_object* v___f_4969_; lean_object* v___x_4970_; lean_object* v___x_4971_; 
lean_inc(v_a_4967_);
v___f_4969_ = lean_alloc_closure((void*)(l_Array_filterM___redArg___lam__0___boxed), 4, 3);
lean_closure_set(v___f_4969_, 0, v_toPure_4964_);
lean_closure_set(v___f_4969_, 1, v_acc_4968_);
lean_closure_set(v___f_4969_, 2, v_a_4967_);
v___x_4970_ = lean_apply_1(v_p_4965_, v_a_4967_);
v___x_4971_ = lean_apply_4(v_toBind_4966_, lean_box(0), lean_box(0), v___x_4970_, v___f_4969_);
return v___x_4971_;
}
}
LEAN_EXPORT lean_object* l_Array_filterRevM___redArg(lean_object* v_inst_4973_, lean_object* v_p_4974_, lean_object* v_as_4975_, lean_object* v_start_4976_, lean_object* v_stop_4977_){
_start:
{
lean_object* v_toApplicative_4978_; lean_object* v_toFunctor_4979_; lean_object* v_toBind_4980_; lean_object* v_toPure_4981_; lean_object* v_toSeq_4982_; lean_object* v_toSeqLeft_4983_; lean_object* v_toSeqRight_4984_; lean_object* v_map_4985_; lean_object* v___f_4986_; lean_object* v___x_4987_; lean_object* v___x_4988_; lean_object* v___x_4989_; uint8_t v___x_4990_; 
v_toApplicative_4978_ = lean_ctor_get(v_inst_4973_, 0);
lean_inc_ref(v_toApplicative_4978_);
v_toFunctor_4979_ = lean_ctor_get(v_toApplicative_4978_, 0);
lean_inc_ref(v_toFunctor_4979_);
v_toBind_4980_ = lean_ctor_get(v_inst_4973_, 1);
lean_inc_n(v_toBind_4980_, 2);
lean_dec_ref(v_inst_4973_);
v_toPure_4981_ = lean_ctor_get(v_toApplicative_4978_, 1);
lean_inc_n(v_toPure_4981_, 2);
v_toSeq_4982_ = lean_ctor_get(v_toApplicative_4978_, 2);
lean_inc(v_toSeq_4982_);
v_toSeqLeft_4983_ = lean_ctor_get(v_toApplicative_4978_, 3);
lean_inc(v_toSeqLeft_4983_);
v_toSeqRight_4984_ = lean_ctor_get(v_toApplicative_4978_, 4);
lean_inc(v_toSeqRight_4984_);
lean_dec_ref(v_toApplicative_4978_);
v_map_4985_ = lean_ctor_get(v_toFunctor_4979_, 0);
lean_inc(v_map_4985_);
v___f_4986_ = lean_alloc_closure((void*)(l_Array_filterRevM___redArg___lam__1), 5, 3);
lean_closure_set(v___f_4986_, 0, v_toPure_4981_);
lean_closure_set(v___f_4986_, 1, v_p_4974_);
lean_closure_set(v___f_4986_, 2, v_toBind_4980_);
v___x_4987_ = ((lean_object*)(l_Array_filterRevM___redArg___closed__0));
v___x_4988_ = ((lean_object*)(l_Array_filter___redArg___closed__0));
v___x_4989_ = lean_array_get_size(v_as_4975_);
v___x_4990_ = lean_nat_dec_le(v_start_4976_, v___x_4989_);
if (v___x_4990_ == 0)
{
uint8_t v___x_4991_; 
v___x_4991_ = lean_nat_dec_lt(v_stop_4977_, v___x_4989_);
if (v___x_4991_ == 0)
{
lean_object* v___x_4992_; lean_object* v___x_4993_; 
lean_dec_ref(v___f_4986_);
lean_dec(v_toSeqRight_4984_);
lean_dec(v_toSeqLeft_4983_);
lean_dec(v_toSeq_4982_);
lean_dec(v_toBind_4980_);
lean_dec_ref(v_toFunctor_4979_);
lean_dec_ref(v_as_4975_);
v___x_4992_ = lean_apply_2(v_toPure_4981_, lean_box(0), v___x_4988_);
v___x_4993_ = lean_apply_4(v_map_4985_, lean_box(0), lean_box(0), v___x_4987_, v___x_4992_);
return v___x_4993_;
}
else
{
size_t v___x_4994_; size_t v___x_4995_; lean_object* v___x_4996_; lean_object* v___x_4997_; 
v___x_4994_ = lean_usize_of_nat(v___x_4989_);
v___x_4995_ = lean_usize_of_nat(v_stop_4977_);
v___x_4996_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___flat___redArg(v_toFunctor_4979_, v_toPure_4981_, v_toSeq_4982_, v_toSeqLeft_4983_, v_toSeqRight_4984_, v_toBind_4980_, v___f_4986_, v_as_4975_, v___x_4994_, v___x_4995_, v___x_4988_);
v___x_4997_ = lean_apply_4(v_map_4985_, lean_box(0), lean_box(0), v___x_4987_, v___x_4996_);
return v___x_4997_;
}
}
else
{
uint8_t v___x_4998_; 
v___x_4998_ = lean_nat_dec_lt(v_stop_4977_, v_start_4976_);
if (v___x_4998_ == 0)
{
lean_object* v___x_4999_; lean_object* v___x_5000_; 
lean_dec_ref(v___f_4986_);
lean_dec(v_toSeqRight_4984_);
lean_dec(v_toSeqLeft_4983_);
lean_dec(v_toSeq_4982_);
lean_dec(v_toBind_4980_);
lean_dec_ref(v_toFunctor_4979_);
lean_dec_ref(v_as_4975_);
v___x_4999_ = lean_apply_2(v_toPure_4981_, lean_box(0), v___x_4988_);
v___x_5000_ = lean_apply_4(v_map_4985_, lean_box(0), lean_box(0), v___x_4987_, v___x_4999_);
return v___x_5000_;
}
else
{
size_t v___x_5001_; size_t v___x_5002_; lean_object* v___x_5003_; lean_object* v___x_5004_; 
v___x_5001_ = lean_usize_of_nat(v_start_4976_);
v___x_5002_ = lean_usize_of_nat(v_stop_4977_);
v___x_5003_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___flat___redArg(v_toFunctor_4979_, v_toPure_4981_, v_toSeq_4982_, v_toSeqLeft_4983_, v_toSeqRight_4984_, v_toBind_4980_, v___f_4986_, v_as_4975_, v___x_5001_, v___x_5002_, v___x_4988_);
v___x_5004_ = lean_apply_4(v_map_4985_, lean_box(0), lean_box(0), v___x_4987_, v___x_5003_);
return v___x_5004_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filterRevM___redArg___boxed(lean_object* v_inst_5005_, lean_object* v_p_5006_, lean_object* v_as_5007_, lean_object* v_start_5008_, lean_object* v_stop_5009_){
_start:
{
lean_object* v_res_5010_; 
v_res_5010_ = l_Array_filterRevM___redArg(v_inst_5005_, v_p_5006_, v_as_5007_, v_start_5008_, v_stop_5009_);
lean_dec(v_stop_5009_);
lean_dec(v_start_5008_);
return v_res_5010_;
}
}
LEAN_EXPORT lean_object* l_Array_filterRevM(lean_object* v_m_5011_, lean_object* v_00_u03b1_5012_, lean_object* v_inst_5013_, lean_object* v_p_5014_, lean_object* v_as_5015_, lean_object* v_start_5016_, lean_object* v_stop_5017_){
_start:
{
lean_object* v_toApplicative_5018_; lean_object* v_toFunctor_5019_; lean_object* v_toBind_5020_; lean_object* v_toPure_5021_; lean_object* v_toSeq_5022_; lean_object* v_toSeqLeft_5023_; lean_object* v_toSeqRight_5024_; lean_object* v_map_5025_; lean_object* v___f_5026_; lean_object* v___x_5027_; lean_object* v___x_5028_; lean_object* v___x_5029_; uint8_t v___x_5030_; 
v_toApplicative_5018_ = lean_ctor_get(v_inst_5013_, 0);
lean_inc_ref(v_toApplicative_5018_);
v_toFunctor_5019_ = lean_ctor_get(v_toApplicative_5018_, 0);
lean_inc_ref(v_toFunctor_5019_);
v_toBind_5020_ = lean_ctor_get(v_inst_5013_, 1);
lean_inc_n(v_toBind_5020_, 2);
lean_dec_ref(v_inst_5013_);
v_toPure_5021_ = lean_ctor_get(v_toApplicative_5018_, 1);
lean_inc_n(v_toPure_5021_, 2);
v_toSeq_5022_ = lean_ctor_get(v_toApplicative_5018_, 2);
lean_inc(v_toSeq_5022_);
v_toSeqLeft_5023_ = lean_ctor_get(v_toApplicative_5018_, 3);
lean_inc(v_toSeqLeft_5023_);
v_toSeqRight_5024_ = lean_ctor_get(v_toApplicative_5018_, 4);
lean_inc(v_toSeqRight_5024_);
lean_dec_ref(v_toApplicative_5018_);
v_map_5025_ = lean_ctor_get(v_toFunctor_5019_, 0);
lean_inc(v_map_5025_);
v___f_5026_ = lean_alloc_closure((void*)(l_Array_filterRevM___redArg___lam__1), 5, 3);
lean_closure_set(v___f_5026_, 0, v_toPure_5021_);
lean_closure_set(v___f_5026_, 1, v_p_5014_);
lean_closure_set(v___f_5026_, 2, v_toBind_5020_);
v___x_5027_ = ((lean_object*)(l_Array_filterRevM___redArg___closed__0));
v___x_5028_ = ((lean_object*)(l_Array_filter___redArg___closed__0));
v___x_5029_ = lean_array_get_size(v_as_5015_);
v___x_5030_ = lean_nat_dec_le(v_start_5016_, v___x_5029_);
if (v___x_5030_ == 0)
{
uint8_t v___x_5031_; 
v___x_5031_ = lean_nat_dec_lt(v_stop_5017_, v___x_5029_);
if (v___x_5031_ == 0)
{
lean_object* v___x_5032_; lean_object* v___x_5033_; 
lean_dec_ref(v___f_5026_);
lean_dec(v_toSeqRight_5024_);
lean_dec(v_toSeqLeft_5023_);
lean_dec(v_toSeq_5022_);
lean_dec(v_toBind_5020_);
lean_dec_ref(v_toFunctor_5019_);
lean_dec_ref(v_as_5015_);
v___x_5032_ = lean_apply_2(v_toPure_5021_, lean_box(0), v___x_5028_);
v___x_5033_ = lean_apply_4(v_map_5025_, lean_box(0), lean_box(0), v___x_5027_, v___x_5032_);
return v___x_5033_;
}
else
{
size_t v___x_5034_; size_t v___x_5035_; lean_object* v___x_5036_; lean_object* v___x_5037_; 
v___x_5034_ = lean_usize_of_nat(v___x_5029_);
v___x_5035_ = lean_usize_of_nat(v_stop_5017_);
v___x_5036_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___flat___redArg(v_toFunctor_5019_, v_toPure_5021_, v_toSeq_5022_, v_toSeqLeft_5023_, v_toSeqRight_5024_, v_toBind_5020_, v___f_5026_, v_as_5015_, v___x_5034_, v___x_5035_, v___x_5028_);
v___x_5037_ = lean_apply_4(v_map_5025_, lean_box(0), lean_box(0), v___x_5027_, v___x_5036_);
return v___x_5037_;
}
}
else
{
uint8_t v___x_5038_; 
v___x_5038_ = lean_nat_dec_lt(v_stop_5017_, v_start_5016_);
if (v___x_5038_ == 0)
{
lean_object* v___x_5039_; lean_object* v___x_5040_; 
lean_dec_ref(v___f_5026_);
lean_dec(v_toSeqRight_5024_);
lean_dec(v_toSeqLeft_5023_);
lean_dec(v_toSeq_5022_);
lean_dec(v_toBind_5020_);
lean_dec_ref(v_toFunctor_5019_);
lean_dec_ref(v_as_5015_);
v___x_5039_ = lean_apply_2(v_toPure_5021_, lean_box(0), v___x_5028_);
v___x_5040_ = lean_apply_4(v_map_5025_, lean_box(0), lean_box(0), v___x_5027_, v___x_5039_);
return v___x_5040_;
}
else
{
size_t v___x_5041_; size_t v___x_5042_; lean_object* v___x_5043_; lean_object* v___x_5044_; 
v___x_5041_ = lean_usize_of_nat(v_start_5016_);
v___x_5042_ = lean_usize_of_nat(v_stop_5017_);
v___x_5043_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___flat___redArg(v_toFunctor_5019_, v_toPure_5021_, v_toSeq_5022_, v_toSeqLeft_5023_, v_toSeqRight_5024_, v_toBind_5020_, v___f_5026_, v_as_5015_, v___x_5041_, v___x_5042_, v___x_5028_);
v___x_5044_ = lean_apply_4(v_map_5025_, lean_box(0), lean_box(0), v___x_5027_, v___x_5043_);
return v___x_5044_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filterRevM___boxed(lean_object* v_m_5045_, lean_object* v_00_u03b1_5046_, lean_object* v_inst_5047_, lean_object* v_p_5048_, lean_object* v_as_5049_, lean_object* v_start_5050_, lean_object* v_stop_5051_){
_start:
{
lean_object* v_res_5052_; 
v_res_5052_ = l_Array_filterRevM(v_m_5045_, v_00_u03b1_5046_, v_inst_5047_, v_p_5048_, v_as_5049_, v_start_5050_, v_stop_5051_);
lean_dec(v_stop_5051_);
lean_dec(v_start_5050_);
return v_res_5052_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___redArg___lam__0(lean_object* v_toPure_5053_, lean_object* v_bs_5054_, lean_object* v_____do__lift_5055_){
_start:
{
if (lean_obj_tag(v_____do__lift_5055_) == 0)
{
lean_object* v___x_5056_; 
v___x_5056_ = lean_apply_2(v_toPure_5053_, lean_box(0), v_bs_5054_);
return v___x_5056_;
}
else
{
lean_object* v_val_5057_; lean_object* v___x_5058_; lean_object* v___x_5059_; 
v_val_5057_ = lean_ctor_get(v_____do__lift_5055_, 0);
lean_inc(v_val_5057_);
lean_dec_ref_known(v_____do__lift_5055_, 1);
v___x_5058_ = lean_array_push(v_bs_5054_, v_val_5057_);
v___x_5059_ = lean_apply_2(v_toPure_5053_, lean_box(0), v___x_5058_);
return v___x_5059_;
}
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___redArg___lam__1(lean_object* v_toPure_5060_, lean_object* v_f_5061_, lean_object* v_toBind_5062_, lean_object* v_bs_5063_, lean_object* v_a_5064_){
_start:
{
lean_object* v___f_5065_; lean_object* v___x_5066_; lean_object* v___x_5067_; 
v___f_5065_ = lean_alloc_closure((void*)(l_Array_filterMapM___redArg___lam__0), 3, 2);
lean_closure_set(v___f_5065_, 0, v_toPure_5060_);
lean_closure_set(v___f_5065_, 1, v_bs_5063_);
v___x_5066_ = lean_apply_1(v_f_5061_, v_a_5064_);
v___x_5067_ = lean_apply_4(v_toBind_5062_, lean_box(0), lean_box(0), v___x_5066_, v___f_5065_);
return v___x_5067_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___redArg(lean_object* v_inst_5068_, lean_object* v_f_5069_, lean_object* v_as_5070_, lean_object* v_start_5071_, lean_object* v_stop_5072_){
_start:
{
lean_object* v_toApplicative_5073_; lean_object* v_toBind_5074_; lean_object* v_toFunctor_5075_; lean_object* v_toPure_5076_; lean_object* v_toSeq_5077_; lean_object* v_toSeqLeft_5078_; lean_object* v_toSeqRight_5079_; lean_object* v___x_5080_; uint8_t v___x_5081_; 
v_toApplicative_5073_ = lean_ctor_get(v_inst_5068_, 0);
lean_inc_ref(v_toApplicative_5073_);
v_toBind_5074_ = lean_ctor_get(v_inst_5068_, 1);
lean_inc(v_toBind_5074_);
lean_dec_ref(v_inst_5068_);
v_toFunctor_5075_ = lean_ctor_get(v_toApplicative_5073_, 0);
lean_inc_ref(v_toFunctor_5075_);
v_toPure_5076_ = lean_ctor_get(v_toApplicative_5073_, 1);
lean_inc(v_toPure_5076_);
v_toSeq_5077_ = lean_ctor_get(v_toApplicative_5073_, 2);
lean_inc(v_toSeq_5077_);
v_toSeqLeft_5078_ = lean_ctor_get(v_toApplicative_5073_, 3);
lean_inc(v_toSeqLeft_5078_);
v_toSeqRight_5079_ = lean_ctor_get(v_toApplicative_5073_, 4);
lean_inc(v_toSeqRight_5079_);
lean_dec_ref(v_toApplicative_5073_);
v___x_5080_ = ((lean_object*)(l_Array_filter___redArg___closed__0));
v___x_5081_ = lean_nat_dec_lt(v_start_5071_, v_stop_5072_);
if (v___x_5081_ == 0)
{
lean_object* v___x_5082_; 
lean_dec(v_toSeqRight_5079_);
lean_dec(v_toSeqLeft_5078_);
lean_dec(v_toSeq_5077_);
lean_dec_ref(v_toFunctor_5075_);
lean_dec(v_toBind_5074_);
lean_dec_ref(v_as_5070_);
lean_dec(v_f_5069_);
v___x_5082_ = lean_apply_2(v_toPure_5076_, lean_box(0), v___x_5080_);
return v___x_5082_;
}
else
{
lean_object* v___f_5083_; lean_object* v___x_5084_; uint8_t v___x_5085_; 
lean_inc(v_toBind_5074_);
lean_inc(v_toPure_5076_);
v___f_5083_ = lean_alloc_closure((void*)(l_Array_filterMapM___redArg___lam__1), 5, 3);
lean_closure_set(v___f_5083_, 0, v_toPure_5076_);
lean_closure_set(v___f_5083_, 1, v_f_5069_);
lean_closure_set(v___f_5083_, 2, v_toBind_5074_);
v___x_5084_ = lean_array_get_size(v_as_5070_);
v___x_5085_ = lean_nat_dec_le(v_stop_5072_, v___x_5084_);
if (v___x_5085_ == 0)
{
uint8_t v___x_5086_; 
v___x_5086_ = lean_nat_dec_lt(v_start_5071_, v___x_5084_);
if (v___x_5086_ == 0)
{
lean_object* v___x_5087_; 
lean_dec_ref(v___f_5083_);
lean_dec(v_toSeqRight_5079_);
lean_dec(v_toSeqLeft_5078_);
lean_dec(v_toSeq_5077_);
lean_dec_ref(v_toFunctor_5075_);
lean_dec(v_toBind_5074_);
lean_dec_ref(v_as_5070_);
v___x_5087_ = lean_apply_2(v_toPure_5076_, lean_box(0), v___x_5080_);
return v___x_5087_;
}
else
{
size_t v___x_5088_; size_t v___x_5089_; lean_object* v___x_5090_; 
v___x_5088_ = lean_usize_of_nat(v_start_5071_);
v___x_5089_ = lean_usize_of_nat(v___x_5084_);
v___x_5090_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___flat___redArg(v_toFunctor_5075_, v_toPure_5076_, v_toSeq_5077_, v_toSeqLeft_5078_, v_toSeqRight_5079_, v_toBind_5074_, v___f_5083_, v_as_5070_, v___x_5088_, v___x_5089_, v___x_5080_);
return v___x_5090_;
}
}
else
{
size_t v___x_5091_; size_t v___x_5092_; lean_object* v___x_5093_; 
v___x_5091_ = lean_usize_of_nat(v_start_5071_);
v___x_5092_ = lean_usize_of_nat(v_stop_5072_);
v___x_5093_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___flat___redArg(v_toFunctor_5075_, v_toPure_5076_, v_toSeq_5077_, v_toSeqLeft_5078_, v_toSeqRight_5079_, v_toBind_5074_, v___f_5083_, v_as_5070_, v___x_5091_, v___x_5092_, v___x_5080_);
return v___x_5093_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___redArg___boxed(lean_object* v_inst_5094_, lean_object* v_f_5095_, lean_object* v_as_5096_, lean_object* v_start_5097_, lean_object* v_stop_5098_){
_start:
{
lean_object* v_res_5099_; 
v_res_5099_ = l_Array_filterMapM___redArg(v_inst_5094_, v_f_5095_, v_as_5096_, v_start_5097_, v_stop_5098_);
lean_dec(v_stop_5098_);
lean_dec(v_start_5097_);
return v_res_5099_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM(lean_object* v_00_u03b1_5100_, lean_object* v_m_5101_, lean_object* v_00_u03b2_5102_, lean_object* v_inst_5103_, lean_object* v_f_5104_, lean_object* v_as_5105_, lean_object* v_start_5106_, lean_object* v_stop_5107_){
_start:
{
lean_object* v___x_5108_; 
v___x_5108_ = l_Array_filterMapM___redArg(v_inst_5103_, v_f_5104_, v_as_5105_, v_start_5106_, v_stop_5107_);
return v___x_5108_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___boxed(lean_object* v_00_u03b1_5109_, lean_object* v_m_5110_, lean_object* v_00_u03b2_5111_, lean_object* v_inst_5112_, lean_object* v_f_5113_, lean_object* v_as_5114_, lean_object* v_start_5115_, lean_object* v_stop_5116_){
_start:
{
lean_object* v_res_5117_; 
v_res_5117_ = l_Array_filterMapM(v_00_u03b1_5109_, v_m_5110_, v_00_u03b2_5111_, v_inst_5112_, v_f_5113_, v_as_5114_, v_start_5115_, v_stop_5116_);
lean_dec(v_stop_5116_);
lean_dec(v_start_5115_);
return v_res_5117_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMap___redArg(lean_object* v_f_5127_, lean_object* v_as_5128_, lean_object* v_start_5129_, lean_object* v_stop_5130_){
_start:
{
lean_object* v___f_5131_; lean_object* v___x_5132_; lean_object* v___x_5133_; 
v___f_5131_ = lean_alloc_closure((void*)(l_Array_findSomeRev_x3f___redArg___lam__0), 2, 1);
lean_closure_set(v___f_5131_, 0, v_f_5127_);
v___x_5132_ = ((lean_object*)(l_Array_filterMap___redArg___closed__1));
v___x_5133_ = l_Array_filterMapM___redArg(v___x_5132_, v___f_5131_, v_as_5128_, v_start_5129_, v_stop_5130_);
return v___x_5133_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMap___redArg___boxed(lean_object* v_f_5134_, lean_object* v_as_5135_, lean_object* v_start_5136_, lean_object* v_stop_5137_){
_start:
{
lean_object* v_res_5138_; 
v_res_5138_ = l_Array_filterMap___redArg(v_f_5134_, v_as_5135_, v_start_5136_, v_stop_5137_);
lean_dec(v_stop_5137_);
lean_dec(v_start_5136_);
return v_res_5138_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMap(lean_object* v_00_u03b1_5139_, lean_object* v_00_u03b2_5140_, lean_object* v_f_5141_, lean_object* v_as_5142_, lean_object* v_start_5143_, lean_object* v_stop_5144_){
_start:
{
lean_object* v___f_5145_; lean_object* v___x_5146_; lean_object* v___x_5147_; 
v___f_5145_ = lean_alloc_closure((void*)(l_Array_findSomeRev_x3f___redArg___lam__0), 2, 1);
lean_closure_set(v___f_5145_, 0, v_f_5141_);
v___x_5146_ = ((lean_object*)(l_Array_filterMap___redArg___closed__1));
v___x_5147_ = l_Array_filterMapM___redArg(v___x_5146_, v___f_5145_, v_as_5142_, v_start_5143_, v_stop_5144_);
return v___x_5147_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMap___boxed(lean_object* v_00_u03b1_5148_, lean_object* v_00_u03b2_5149_, lean_object* v_f_5150_, lean_object* v_as_5151_, lean_object* v_start_5152_, lean_object* v_stop_5153_){
_start:
{
lean_object* v_res_5154_; 
v_res_5154_ = l_Array_filterMap(v_00_u03b1_5148_, v_00_u03b2_5149_, v_f_5150_, v_as_5151_, v_start_5152_, v_stop_5153_);
lean_dec(v_stop_5153_);
lean_dec(v_start_5152_);
return v_res_5154_;
}
}
LEAN_EXPORT lean_object* l_Array_getMax_x3f___redArg___lam__0(lean_object* v_lt_5155_, lean_object* v_x1_5156_, lean_object* v_x2_5157_){
_start:
{
lean_object* v___x_5158_; uint8_t v___x_5159_; 
lean_inc(v_x2_5157_);
lean_inc(v_x1_5156_);
v___x_5158_ = lean_apply_2(v_lt_5155_, v_x1_5156_, v_x2_5157_);
v___x_5159_ = lean_unbox(v___x_5158_);
if (v___x_5159_ == 0)
{
lean_dec(v_x2_5157_);
return v_x1_5156_;
}
else
{
lean_dec(v_x1_5156_);
return v_x2_5157_;
}
}
}
LEAN_EXPORT lean_object* l_Array_getMax_x3f___redArg(lean_object* v_as_5160_, lean_object* v_lt_5161_){
_start:
{
lean_object* v___x_5162_; lean_object* v___x_5163_; uint8_t v___x_5164_; 
v___x_5162_ = lean_unsigned_to_nat(0u);
v___x_5163_ = lean_array_get_size(v_as_5160_);
v___x_5164_ = lean_nat_dec_lt(v___x_5162_, v___x_5163_);
if (v___x_5164_ == 0)
{
lean_object* v___x_5165_; 
lean_dec_ref(v_lt_5161_);
lean_dec_ref(v_as_5160_);
v___x_5165_ = lean_box(0);
return v___x_5165_;
}
else
{
lean_object* v_a0_5166_; lean_object* v___x_5167_; lean_object* v___x_5168_; uint8_t v___x_5169_; 
v_a0_5166_ = lean_array_fget(v_as_5160_, v___x_5162_);
v___x_5167_ = lean_unsigned_to_nat(1u);
v___x_5168_ = ((lean_object*)(l_Array_foldl___redArg___closed__2));
v___x_5169_ = lean_nat_dec_lt(v___x_5167_, v___x_5163_);
if (v___x_5169_ == 0)
{
lean_object* v___x_5170_; 
lean_dec_ref(v_lt_5161_);
lean_dec_ref(v_as_5160_);
v___x_5170_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5170_, 0, v_a0_5166_);
return v___x_5170_;
}
else
{
lean_object* v___f_5171_; lean_object* v___f_5172_; lean_object* v___f_5173_; lean_object* v___f_5174_; lean_object* v___f_5175_; lean_object* v___f_5176_; size_t v___x_5177_; size_t v___x_5178_; lean_object* v___x_5179_; lean_object* v___x_5180_; 
v___f_5171_ = lean_alloc_closure((void*)(l_Array_getMax_x3f___redArg___lam__0), 3, 1);
lean_closure_set(v___f_5171_, 0, v_lt_5161_);
v___f_5172_ = ((lean_object*)(l_Array_foldl___redArg___closed__3));
v___f_5173_ = ((lean_object*)(l_Array_foldl___redArg___closed__4));
v___f_5174_ = ((lean_object*)(l_Array_foldl___redArg___closed__5));
v___f_5175_ = ((lean_object*)(l_Array_foldl___redArg___closed__6));
v___f_5176_ = ((lean_object*)(l_Array_foldl___redArg___closed__7));
v___x_5177_ = ((size_t)1ULL);
v___x_5178_ = lean_usize_of_nat(v___x_5163_);
v___x_5179_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___flat___redArg(v___x_5168_, v___f_5172_, v___f_5173_, v___f_5174_, v___f_5175_, v___f_5176_, v___f_5171_, v_as_5160_, v___x_5177_, v___x_5178_, v_a0_5166_);
v___x_5180_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5180_, 0, v___x_5179_);
return v___x_5180_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_getMax_x3f(lean_object* v_00_u03b1_5181_, lean_object* v_as_5182_, lean_object* v_lt_5183_){
_start:
{
lean_object* v___x_5184_; 
v___x_5184_ = l_Array_getMax_x3f___redArg(v_as_5182_, v_lt_5183_);
return v___x_5184_;
}
}
LEAN_EXPORT lean_object* l_Array_partition___redArg___lam__0(lean_object* v_p_5185_, lean_object* v_a_5186_, lean_object* v_x_5187_, lean_object* v___y_5188_){
_start:
{
lean_object* v_fst_5189_; lean_object* v_snd_5190_; lean_object* v___x_5192_; uint8_t v_isShared_5193_; uint8_t v_isSharedCheck_5206_; 
v_fst_5189_ = lean_ctor_get(v___y_5188_, 0);
v_snd_5190_ = lean_ctor_get(v___y_5188_, 1);
v_isSharedCheck_5206_ = !lean_is_exclusive(v___y_5188_);
if (v_isSharedCheck_5206_ == 0)
{
v___x_5192_ = v___y_5188_;
v_isShared_5193_ = v_isSharedCheck_5206_;
goto v_resetjp_5191_;
}
else
{
lean_inc(v_snd_5190_);
lean_inc(v_fst_5189_);
lean_dec(v___y_5188_);
v___x_5192_ = lean_box(0);
v_isShared_5193_ = v_isSharedCheck_5206_;
goto v_resetjp_5191_;
}
v_resetjp_5191_:
{
lean_object* v___x_5194_; uint8_t v___x_5195_; 
lean_inc(v_a_5186_);
v___x_5194_ = lean_apply_1(v_p_5185_, v_a_5186_);
v___x_5195_ = lean_unbox(v___x_5194_);
if (v___x_5195_ == 0)
{
lean_object* v___x_5196_; lean_object* v___x_5198_; 
v___x_5196_ = lean_array_push(v_snd_5190_, v_a_5186_);
if (v_isShared_5193_ == 0)
{
lean_ctor_set(v___x_5192_, 1, v___x_5196_);
v___x_5198_ = v___x_5192_;
goto v_reusejp_5197_;
}
else
{
lean_object* v_reuseFailAlloc_5200_; 
v_reuseFailAlloc_5200_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5200_, 0, v_fst_5189_);
lean_ctor_set(v_reuseFailAlloc_5200_, 1, v___x_5196_);
v___x_5198_ = v_reuseFailAlloc_5200_;
goto v_reusejp_5197_;
}
v_reusejp_5197_:
{
lean_object* v___x_5199_; 
v___x_5199_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5199_, 0, v___x_5198_);
return v___x_5199_;
}
}
else
{
lean_object* v___x_5201_; lean_object* v___x_5203_; 
v___x_5201_ = lean_array_push(v_fst_5189_, v_a_5186_);
if (v_isShared_5193_ == 0)
{
lean_ctor_set(v___x_5192_, 0, v___x_5201_);
v___x_5203_ = v___x_5192_;
goto v_reusejp_5202_;
}
else
{
lean_object* v_reuseFailAlloc_5205_; 
v_reuseFailAlloc_5205_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5205_, 0, v___x_5201_);
lean_ctor_set(v_reuseFailAlloc_5205_, 1, v_snd_5190_);
v___x_5203_ = v_reuseFailAlloc_5205_;
goto v_reusejp_5202_;
}
v_reusejp_5202_:
{
lean_object* v___x_5204_; 
v___x_5204_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5204_, 0, v___x_5203_);
return v___x_5204_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Array_partition___redArg(lean_object* v_p_5209_, lean_object* v_as_5210_){
_start:
{
lean_object* v___f_5211_; lean_object* v___f_5212_; lean_object* v___f_5213_; lean_object* v___f_5214_; lean_object* v___f_5215_; lean_object* v___f_5216_; lean_object* v___x_5217_; lean_object* v___x_5218_; size_t v_sz_5219_; size_t v___x_5220_; lean_object* v___x_5221_; lean_object* v_fst_5222_; lean_object* v_snd_5223_; lean_object* v___x_5225_; uint8_t v_isShared_5226_; uint8_t v_isSharedCheck_5230_; 
v___f_5211_ = lean_alloc_closure((void*)(l_Array_partition___redArg___lam__0), 4, 1);
lean_closure_set(v___f_5211_, 0, v_p_5209_);
v___f_5212_ = ((lean_object*)(l_Array_foldl___redArg___closed__3));
v___f_5213_ = ((lean_object*)(l_Array_foldl___redArg___closed__4));
v___f_5214_ = ((lean_object*)(l_Array_foldl___redArg___closed__5));
v___f_5215_ = ((lean_object*)(l_Array_foldl___redArg___closed__6));
v___f_5216_ = ((lean_object*)(l_Array_foldl___redArg___closed__7));
v___x_5217_ = ((lean_object*)(l_Array_foldl___redArg___closed__2));
v___x_5218_ = ((lean_object*)(l_Array_partition___redArg___closed__0));
v_sz_5219_ = lean_array_size(v_as_5210_);
v___x_5220_ = ((size_t)0ULL);
v___x_5221_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___flat___redArg(v___x_5217_, v___f_5212_, v___f_5213_, v___f_5214_, v___f_5215_, v___f_5216_, v_as_5210_, v___f_5211_, v_sz_5219_, v___x_5220_, v___x_5218_);
v_fst_5222_ = lean_ctor_get(v___x_5221_, 0);
v_snd_5223_ = lean_ctor_get(v___x_5221_, 1);
v_isSharedCheck_5230_ = !lean_is_exclusive(v___x_5221_);
if (v_isSharedCheck_5230_ == 0)
{
v___x_5225_ = v___x_5221_;
v_isShared_5226_ = v_isSharedCheck_5230_;
goto v_resetjp_5224_;
}
else
{
lean_inc(v_snd_5223_);
lean_inc(v_fst_5222_);
lean_dec(v___x_5221_);
v___x_5225_ = lean_box(0);
v_isShared_5226_ = v_isSharedCheck_5230_;
goto v_resetjp_5224_;
}
v_resetjp_5224_:
{
lean_object* v___x_5228_; 
if (v_isShared_5226_ == 0)
{
v___x_5228_ = v___x_5225_;
goto v_reusejp_5227_;
}
else
{
lean_object* v_reuseFailAlloc_5229_; 
v_reuseFailAlloc_5229_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5229_, 0, v_fst_5222_);
lean_ctor_set(v_reuseFailAlloc_5229_, 1, v_snd_5223_);
v___x_5228_ = v_reuseFailAlloc_5229_;
goto v_reusejp_5227_;
}
v_reusejp_5227_:
{
return v___x_5228_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_partition(lean_object* v_00_u03b1_5231_, lean_object* v_p_5232_, lean_object* v_as_5233_){
_start:
{
lean_object* v___f_5234_; lean_object* v___f_5235_; lean_object* v___f_5236_; lean_object* v___f_5237_; lean_object* v___f_5238_; lean_object* v___f_5239_; lean_object* v___x_5240_; lean_object* v___x_5241_; size_t v_sz_5242_; size_t v___x_5243_; lean_object* v___x_5244_; lean_object* v_fst_5245_; lean_object* v_snd_5246_; lean_object* v___x_5248_; uint8_t v_isShared_5249_; uint8_t v_isSharedCheck_5253_; 
v___f_5234_ = lean_alloc_closure((void*)(l_Array_partition___redArg___lam__0), 4, 1);
lean_closure_set(v___f_5234_, 0, v_p_5232_);
v___f_5235_ = ((lean_object*)(l_Array_foldl___redArg___closed__3));
v___f_5236_ = ((lean_object*)(l_Array_foldl___redArg___closed__4));
v___f_5237_ = ((lean_object*)(l_Array_foldl___redArg___closed__5));
v___f_5238_ = ((lean_object*)(l_Array_foldl___redArg___closed__6));
v___f_5239_ = ((lean_object*)(l_Array_foldl___redArg___closed__7));
v___x_5240_ = ((lean_object*)(l_Array_foldl___redArg___closed__2));
v___x_5241_ = ((lean_object*)(l_Array_partition___redArg___closed__0));
v_sz_5242_ = lean_array_size(v_as_5233_);
v___x_5243_ = ((size_t)0ULL);
v___x_5244_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___flat___redArg(v___x_5240_, v___f_5235_, v___f_5236_, v___f_5237_, v___f_5238_, v___f_5239_, v_as_5233_, v___f_5234_, v_sz_5242_, v___x_5243_, v___x_5241_);
v_fst_5245_ = lean_ctor_get(v___x_5244_, 0);
v_snd_5246_ = lean_ctor_get(v___x_5244_, 1);
v_isSharedCheck_5253_ = !lean_is_exclusive(v___x_5244_);
if (v_isSharedCheck_5253_ == 0)
{
v___x_5248_ = v___x_5244_;
v_isShared_5249_ = v_isSharedCheck_5253_;
goto v_resetjp_5247_;
}
else
{
lean_inc(v_snd_5246_);
lean_inc(v_fst_5245_);
lean_dec(v___x_5244_);
v___x_5248_ = lean_box(0);
v_isShared_5249_ = v_isSharedCheck_5253_;
goto v_resetjp_5247_;
}
v_resetjp_5247_:
{
lean_object* v___x_5251_; 
if (v_isShared_5249_ == 0)
{
v___x_5251_ = v___x_5248_;
goto v_reusejp_5250_;
}
else
{
lean_object* v_reuseFailAlloc_5252_; 
v_reuseFailAlloc_5252_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5252_, 0, v_fst_5245_);
lean_ctor_set(v_reuseFailAlloc_5252_, 1, v_snd_5246_);
v___x_5251_ = v_reuseFailAlloc_5252_;
goto v_reusejp_5250_;
}
v_reusejp_5250_:
{
return v___x_5251_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_popWhile___redArg(lean_object* v_p_5254_, lean_object* v_as_5255_){
_start:
{
lean_object* v___x_5256_; lean_object* v___x_5257_; uint8_t v___x_5258_; 
v___x_5256_ = lean_unsigned_to_nat(0u);
v___x_5257_ = lean_array_get_size(v_as_5255_);
v___x_5258_ = lean_nat_dec_lt(v___x_5256_, v___x_5257_);
if (v___x_5258_ == 0)
{
lean_dec_ref(v_p_5254_);
return v_as_5255_;
}
else
{
lean_object* v___x_5259_; lean_object* v___x_5260_; lean_object* v___x_5261_; lean_object* v___x_5262_; uint8_t v___x_5263_; 
v___x_5259_ = lean_unsigned_to_nat(1u);
v___x_5260_ = lean_nat_sub(v___x_5257_, v___x_5259_);
v___x_5261_ = lean_array_fget_borrowed(v_as_5255_, v___x_5260_);
lean_dec(v___x_5260_);
lean_inc_ref(v_p_5254_);
lean_inc(v___x_5261_);
v___x_5262_ = lean_apply_1(v_p_5254_, v___x_5261_);
v___x_5263_ = lean_unbox(v___x_5262_);
if (v___x_5263_ == 0)
{
lean_dec_ref(v_p_5254_);
return v_as_5255_;
}
else
{
lean_object* v___x_5264_; 
v___x_5264_ = lean_array_pop(v_as_5255_);
v_as_5255_ = v___x_5264_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_popWhile(lean_object* v_00_u03b1_5266_, lean_object* v_p_5267_, lean_object* v_as_5268_){
_start:
{
lean_object* v___x_5269_; 
v___x_5269_ = l_Array_popWhile___redArg(v_p_5267_, v_as_5268_);
return v___x_5269_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_takeWhile_go___redArg___usize(lean_object* v_p_5270_, lean_object* v_as_5271_, size_t v_i_5272_, lean_object* v_acc_5273_){
_start:
{
lean_object* v_i_5274_; size_t v___x_5275_; uint8_t v___x_5276_; 
v_i_5274_ = lean_usize_to_nat(v_i_5272_);
v___x_5275_ = lean_array_size(v_as_5271_);
v___x_5276_ = lean_usize_dec_lt(v_i_5272_, v___x_5275_);
if (v___x_5276_ == 0)
{
lean_dec(v_i_5274_);
lean_dec_ref(v_p_5270_);
return v_acc_5273_;
}
else
{
lean_object* v_a_5277_; lean_object* v___x_5278_; uint8_t v___x_5279_; 
v_a_5277_ = lean_array_fget_borrowed(v_as_5271_, v_i_5274_);
lean_dec(v_i_5274_);
lean_inc_ref(v_p_5270_);
lean_inc(v_a_5277_);
v___x_5278_ = lean_apply_1(v_p_5270_, v_a_5277_);
v___x_5279_ = lean_unbox(v___x_5278_);
if (v___x_5279_ == 0)
{
lean_dec_ref(v_p_5270_);
return v_acc_5273_;
}
else
{
lean_object* v___x_5280_; size_t v___x_5281_; size_t v___x_5282_; 
lean_inc(v_a_5277_);
v___x_5280_ = lean_array_push(v_acc_5273_, v_a_5277_);
v___x_5281_ = ((size_t)1ULL);
v___x_5282_ = lean_usize_add(v_i_5272_, v___x_5281_);
v_i_5272_ = v___x_5282_;
v_acc_5273_ = v___x_5280_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_takeWhile_go___redArg(lean_object* v_p_5284_, lean_object* v_as_5285_, lean_object* v_i_5286_, lean_object* v_acc_5287_){
_start:
{
uint8_t v___x_5288_; 
v___x_5288_ = lean_is_scalar(v_i_5286_);
if (v___x_5288_ == 0)
{
lean_object* v___x_5289_; uint8_t v___x_5290_; 
v___x_5289_ = lean_array_get_size(v_as_5285_);
v___x_5290_ = lean_nat_dec_lt(v_i_5286_, v___x_5289_);
if (v___x_5290_ == 0)
{
lean_dec(v_i_5286_);
lean_dec_ref(v_p_5284_);
return v_acc_5287_;
}
else
{
lean_object* v_a_5291_; lean_object* v___x_5292_; uint8_t v___x_5293_; 
v_a_5291_ = lean_array_fget_borrowed(v_as_5285_, v_i_5286_);
lean_inc_ref(v_p_5284_);
lean_inc(v_a_5291_);
v___x_5292_ = lean_apply_1(v_p_5284_, v_a_5291_);
v___x_5293_ = lean_unbox(v___x_5292_);
if (v___x_5293_ == 0)
{
lean_dec(v_i_5286_);
lean_dec_ref(v_p_5284_);
return v_acc_5287_;
}
else
{
lean_object* v___x_5294_; lean_object* v___x_5295_; lean_object* v___x_5296_; 
v___x_5294_ = lean_unsigned_to_nat(1u);
v___x_5295_ = lean_nat_add(v_i_5286_, v___x_5294_);
lean_dec(v_i_5286_);
lean_inc(v_a_5291_);
v___x_5296_ = lean_array_push(v_acc_5287_, v_a_5291_);
v_i_5286_ = v___x_5295_;
v_acc_5287_ = v___x_5296_;
goto _start;
}
}
}
else
{
size_t v___x_5298_; lean_object* v___x_5299_; 
v___x_5298_ = lean_usize_of_nat(v_i_5286_);
lean_dec(v_i_5286_);
v___x_5299_ = l___private_Init_Data_Array_Basic_0__Array_takeWhile_go___redArg___usize(v_p_5284_, v_as_5285_, v___x_5298_, v_acc_5287_);
return v___x_5299_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_takeWhile_go___redArg___usize___boxed(lean_object* v_p_5300_, lean_object* v_as_5301_, lean_object* v_i_5302_, lean_object* v_acc_5303_){
_start:
{
size_t v_i_boxed_5304_; lean_object* v_res_5305_; 
v_i_boxed_5304_ = lean_unbox_usize(v_i_5302_);
lean_dec(v_i_5302_);
v_res_5305_ = l___private_Init_Data_Array_Basic_0__Array_takeWhile_go___redArg___usize(v_p_5300_, v_as_5301_, v_i_boxed_5304_, v_acc_5303_);
lean_dec_ref(v_as_5301_);
return v_res_5305_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_takeWhile_go___redArg___boxed(lean_object* v_p_5306_, lean_object* v_as_5307_, lean_object* v_i_5308_, lean_object* v_acc_5309_){
_start:
{
lean_object* v_res_5310_; 
v_res_5310_ = l___private_Init_Data_Array_Basic_0__Array_takeWhile_go___redArg(v_p_5306_, v_as_5307_, v_i_5308_, v_acc_5309_);
lean_dec_ref(v_as_5307_);
return v_res_5310_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_takeWhile_go(lean_object* v_00_u03b1_5311_, lean_object* v_p_5312_, lean_object* v_as_5313_, lean_object* v_i_5314_, lean_object* v_acc_5315_){
_start:
{
lean_object* v___x_5316_; 
v___x_5316_ = l___private_Init_Data_Array_Basic_0__Array_takeWhile_go___redArg(v_p_5312_, v_as_5313_, v_i_5314_, v_acc_5315_);
return v___x_5316_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_takeWhile_go___boxed(lean_object* v_00_u03b1_5317_, lean_object* v_p_5318_, lean_object* v_as_5319_, lean_object* v_i_5320_, lean_object* v_acc_5321_){
_start:
{
lean_object* v_res_5322_; 
v_res_5322_ = l___private_Init_Data_Array_Basic_0__Array_takeWhile_go(v_00_u03b1_5317_, v_p_5318_, v_as_5319_, v_i_5320_, v_acc_5321_);
lean_dec_ref(v_as_5319_);
return v_res_5322_;
}
}
LEAN_EXPORT lean_object* l_Array_takeWhile___redArg(lean_object* v_p_5323_, lean_object* v_as_5324_){
_start:
{
lean_object* v___x_5325_; lean_object* v___x_5326_; lean_object* v___x_5327_; 
v___x_5325_ = lean_unsigned_to_nat(0u);
v___x_5326_ = ((lean_object*)(l_Array_filter___redArg___closed__0));
v___x_5327_ = l___private_Init_Data_Array_Basic_0__Array_takeWhile_go___redArg(v_p_5323_, v_as_5324_, v___x_5325_, v___x_5326_);
return v___x_5327_;
}
}
LEAN_EXPORT lean_object* l_Array_takeWhile___redArg___boxed(lean_object* v_p_5328_, lean_object* v_as_5329_){
_start:
{
lean_object* v_res_5330_; 
v_res_5330_ = l_Array_takeWhile___redArg(v_p_5328_, v_as_5329_);
lean_dec_ref(v_as_5329_);
return v_res_5330_;
}
}
LEAN_EXPORT lean_object* l_Array_takeWhile(lean_object* v_00_u03b1_5331_, lean_object* v_p_5332_, lean_object* v_as_5333_){
_start:
{
lean_object* v___x_5334_; 
v___x_5334_ = l_Array_takeWhile___redArg(v_p_5332_, v_as_5333_);
return v___x_5334_;
}
}
LEAN_EXPORT lean_object* l_Array_takeWhile___boxed(lean_object* v_00_u03b1_5335_, lean_object* v_p_5336_, lean_object* v_as_5337_){
_start:
{
lean_object* v_res_5338_; 
v_res_5338_ = l_Array_takeWhile(v_00_u03b1_5335_, v_p_5336_, v_as_5337_);
lean_dec_ref(v_as_5337_);
return v_res_5338_;
}
}
static lean_object* _init_l_Array_eraseIdx___auto__1(void){
_start:
{
lean_object* v___x_5339_; 
v___x_5339_ = lean_obj_once(&l_Array_swap___auto__1___closed__17, &l_Array_swap___auto__1___closed__17_once, _init_l_Array_swap___auto__1___closed__17);
return v___x_5339_;
}
}
LEAN_EXPORT lean_object* l_Array_eraseIdx___redArg___usize(lean_object* v_xs_5340_, size_t v_i_5341_){
_start:
{
lean_object* v_i_5342_; size_t v___x_5343_; size_t v___x_5344_; size_t v___x_5345_; uint8_t v___x_5346_; 
v_i_5342_ = lean_usize_to_nat(v_i_5341_);
v___x_5343_ = ((size_t)1ULL);
v___x_5344_ = lean_usize_add(v_i_5341_, v___x_5343_);
v___x_5345_ = lean_array_size(v_xs_5340_);
v___x_5346_ = lean_usize_dec_lt(v___x_5344_, v___x_5345_);
if (v___x_5346_ == 0)
{
lean_object* v___x_5347_; 
lean_dec(v_i_5342_);
v___x_5347_ = lean_array_pop(v_xs_5340_);
return v___x_5347_;
}
else
{
lean_object* v___x_5348_; lean_object* v___x_5349_; lean_object* v_xs_x27_5350_; 
v___x_5348_ = lean_unsigned_to_nat(1u);
v___x_5349_ = lean_nat_add(v_i_5342_, v___x_5348_);
v_xs_x27_5350_ = lean_array_fswap(v_xs_5340_, v___x_5349_, v_i_5342_);
lean_dec(v_i_5342_);
lean_dec(v___x_5349_);
v_xs_5340_ = v_xs_x27_5350_;
v_i_5341_ = v___x_5344_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Array_eraseIdx___redArg(lean_object* v_xs_5352_, lean_object* v_i_5353_){
_start:
{
uint8_t v___x_5354_; 
v___x_5354_ = lean_is_scalar(v_i_5353_);
if (v___x_5354_ == 0)
{
lean_object* v___x_5355_; lean_object* v___x_5356_; lean_object* v___x_5357_; uint8_t v___x_5358_; 
v___x_5355_ = lean_unsigned_to_nat(1u);
v___x_5356_ = lean_nat_add(v_i_5353_, v___x_5355_);
v___x_5357_ = lean_array_get_size(v_xs_5352_);
v___x_5358_ = lean_nat_dec_lt(v___x_5356_, v___x_5357_);
if (v___x_5358_ == 0)
{
lean_object* v___x_5359_; 
lean_dec(v___x_5356_);
lean_dec(v_i_5353_);
v___x_5359_ = lean_array_pop(v_xs_5352_);
return v___x_5359_;
}
else
{
lean_object* v_xs_x27_5360_; 
v_xs_x27_5360_ = lean_array_fswap(v_xs_5352_, v___x_5356_, v_i_5353_);
lean_dec(v_i_5353_);
v_xs_5352_ = v_xs_x27_5360_;
v_i_5353_ = v___x_5356_;
goto _start;
}
}
else
{
size_t v___x_5362_; lean_object* v___x_5363_; 
v___x_5362_ = lean_usize_of_nat(v_i_5353_);
lean_dec(v_i_5353_);
v___x_5363_ = l_Array_eraseIdx___redArg___usize(v_xs_5352_, v___x_5362_);
return v___x_5363_;
}
}
}
LEAN_EXPORT lean_object* l_Array_eraseIdx___redArg___usize___boxed(lean_object* v_xs_5364_, lean_object* v_i_5365_){
_start:
{
size_t v_i_boxed_5366_; lean_object* v_res_5367_; 
v_i_boxed_5366_ = lean_unbox_usize(v_i_5365_);
lean_dec(v_i_5365_);
v_res_5367_ = l_Array_eraseIdx___redArg___usize(v_xs_5364_, v_i_boxed_5366_);
return v_res_5367_;
}
}
LEAN_EXPORT lean_object* l_Array_eraseIdx(lean_object* v_00_u03b1_5368_, lean_object* v_xs_5369_, lean_object* v_i_5370_, lean_object* v_h_5371_){
_start:
{
lean_object* v___x_5372_; 
v___x_5372_ = l_Array_eraseIdx___redArg(v_xs_5369_, v_i_5370_);
return v___x_5372_;
}
}
LEAN_EXPORT lean_object* l_Array_eraseIdxIfInBounds___redArg(lean_object* v_xs_5373_, lean_object* v_i_5374_){
_start:
{
lean_object* v___x_5375_; uint8_t v___x_5376_; 
v___x_5375_ = lean_array_get_size(v_xs_5373_);
v___x_5376_ = lean_nat_dec_lt(v_i_5374_, v___x_5375_);
if (v___x_5376_ == 0)
{
lean_dec(v_i_5374_);
return v_xs_5373_;
}
else
{
lean_object* v___x_5377_; 
v___x_5377_ = l_Array_eraseIdx___redArg(v_xs_5373_, v_i_5374_);
return v___x_5377_;
}
}
}
LEAN_EXPORT lean_object* l_Array_eraseIdxIfInBounds(lean_object* v_00_u03b1_5378_, lean_object* v_xs_5379_, lean_object* v_i_5380_){
_start:
{
lean_object* v___x_5381_; 
v___x_5381_ = l_Array_eraseIdxIfInBounds___redArg(v_xs_5379_, v_i_5380_);
return v___x_5381_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Array_eraseIdx_x21_spec__0___redArg(lean_object* v_msg_5382_){
_start:
{
lean_object* v___x_5383_; lean_object* v___x_5384_; 
v___x_5383_ = lean_obj_once(&l_Array_instInhabited___closed__0, &l_Array_instInhabited___closed__0_once, _init_l_Array_instInhabited___closed__0);
v___x_5384_ = lean_panic_fn_borrowed(v___x_5383_, v_msg_5382_);
return v___x_5384_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Array_eraseIdx_x21_spec__0(lean_object* v_00_u03b1_5385_, lean_object* v_msg_5386_){
_start:
{
lean_object* v___x_5387_; 
v___x_5387_ = l_panic___at___00Array_eraseIdx_x21_spec__0___redArg(v_msg_5386_);
return v___x_5387_;
}
}
static lean_object* _init_l_Array_eraseIdx_x21___redArg___closed__2(void){
_start:
{
lean_object* v___x_5390_; lean_object* v___x_5391_; lean_object* v___x_5392_; lean_object* v___x_5393_; lean_object* v___x_5394_; lean_object* v___x_5395_; 
v___x_5390_ = ((lean_object*)(l_Array_eraseIdx_x21___redArg___closed__1));
v___x_5391_ = lean_unsigned_to_nat(47u);
v___x_5392_ = lean_unsigned_to_nat(1874u);
v___x_5393_ = ((lean_object*)(l_Array_eraseIdx_x21___redArg___closed__0));
v___x_5394_ = ((lean_object*)(l_Array_swapAt_x21___redArg___closed__0));
v___x_5395_ = l_mkPanicMessageWithDecl(v___x_5394_, v___x_5393_, v___x_5392_, v___x_5391_, v___x_5390_);
return v___x_5395_;
}
}
LEAN_EXPORT lean_object* l_Array_eraseIdx_x21___redArg(lean_object* v_xs_5396_, lean_object* v_i_5397_){
_start:
{
lean_object* v___x_5398_; uint8_t v___x_5399_; 
v___x_5398_ = lean_array_get_size(v_xs_5396_);
v___x_5399_ = lean_nat_dec_lt(v_i_5397_, v___x_5398_);
if (v___x_5399_ == 0)
{
lean_object* v___x_5400_; lean_object* v___x_5401_; 
lean_dec(v_i_5397_);
lean_dec_ref(v_xs_5396_);
v___x_5400_ = lean_obj_once(&l_Array_eraseIdx_x21___redArg___closed__2, &l_Array_eraseIdx_x21___redArg___closed__2_once, _init_l_Array_eraseIdx_x21___redArg___closed__2);
v___x_5401_ = l_panic___at___00Array_eraseIdx_x21_spec__0___redArg(v___x_5400_);
return v___x_5401_;
}
else
{
lean_object* v___x_5402_; 
v___x_5402_ = l_Array_eraseIdx___redArg(v_xs_5396_, v_i_5397_);
return v___x_5402_;
}
}
}
LEAN_EXPORT lean_object* l_Array_eraseIdx_x21(lean_object* v_00_u03b1_5403_, lean_object* v_xs_5404_, lean_object* v_i_5405_){
_start:
{
lean_object* v___x_5406_; 
v___x_5406_ = l_Array_eraseIdx_x21___redArg(v_xs_5404_, v_i_5405_);
return v___x_5406_;
}
}
LEAN_EXPORT lean_object* l_Array_erase___redArg(lean_object* v_inst_5407_, lean_object* v_as_5408_, lean_object* v_a_5409_){
_start:
{
lean_object* v___x_5410_; 
v___x_5410_ = l_Array_finIdxOf_x3f___redArg(v_inst_5407_, v_as_5408_, v_a_5409_);
if (lean_obj_tag(v___x_5410_) == 0)
{
return v_as_5408_;
}
else
{
lean_object* v_val_5411_; lean_object* v___x_5412_; 
v_val_5411_ = lean_ctor_get(v___x_5410_, 0);
lean_inc(v_val_5411_);
lean_dec_ref_known(v___x_5410_, 1);
v___x_5412_ = l_Array_eraseIdx___redArg(v_as_5408_, v_val_5411_);
return v___x_5412_;
}
}
}
LEAN_EXPORT lean_object* l_Array_erase(lean_object* v_00_u03b1_5413_, lean_object* v_inst_5414_, lean_object* v_as_5415_, lean_object* v_a_5416_){
_start:
{
lean_object* v___x_5417_; 
v___x_5417_ = l_Array_erase___redArg(v_inst_5414_, v_as_5415_, v_a_5416_);
return v___x_5417_;
}
}
LEAN_EXPORT lean_object* l_Array_eraseP___redArg(lean_object* v_as_5418_, lean_object* v_p_5419_){
_start:
{
lean_object* v___x_5420_; lean_object* v___x_5421_; 
v___x_5420_ = lean_unsigned_to_nat(0u);
v___x_5421_ = l___private_Init_Data_Array_Basic_0__Array_findFinIdx_x3f_loop___redArg(v_p_5419_, v_as_5418_, v___x_5420_);
if (lean_obj_tag(v___x_5421_) == 0)
{
return v_as_5418_;
}
else
{
lean_object* v_val_5422_; lean_object* v___x_5423_; 
v_val_5422_ = lean_ctor_get(v___x_5421_, 0);
lean_inc(v_val_5422_);
lean_dec_ref_known(v___x_5421_, 1);
v___x_5423_ = l_Array_eraseIdx___redArg(v_as_5418_, v_val_5422_);
return v___x_5423_;
}
}
}
LEAN_EXPORT lean_object* l_Array_eraseP(lean_object* v_00_u03b1_5424_, lean_object* v_as_5425_, lean_object* v_p_5426_){
_start:
{
lean_object* v___x_5427_; 
v___x_5427_ = l_Array_eraseP___redArg(v_as_5425_, v_p_5426_);
return v___x_5427_;
}
}
static lean_object* _init_l_Array_insertIdx___auto__1(void){
_start:
{
lean_object* v___x_5428_; 
v___x_5428_ = lean_obj_once(&l_Array_swap___auto__1___closed__17, &l_Array_swap___auto__1___closed__17_once, _init_l_Array_swap___auto__1___closed__17);
return v___x_5428_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_insertIdx_loop___redArg(lean_object* v_i_5429_, lean_object* v_as_5430_, lean_object* v_j_5431_){
_start:
{
uint8_t v___x_5432_; 
v___x_5432_ = lean_nat_dec_lt(v_i_5429_, v_j_5431_);
if (v___x_5432_ == 0)
{
lean_dec(v_j_5431_);
return v_as_5430_;
}
else
{
lean_object* v___x_5433_; lean_object* v___x_5434_; lean_object* v_as_5435_; 
v___x_5433_ = lean_unsigned_to_nat(1u);
v___x_5434_ = lean_nat_sub(v_j_5431_, v___x_5433_);
v_as_5435_ = lean_array_fswap(v_as_5430_, v___x_5434_, v_j_5431_);
lean_dec(v_j_5431_);
v_as_5430_ = v_as_5435_;
v_j_5431_ = v___x_5434_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_insertIdx_loop___redArg___boxed(lean_object* v_i_5437_, lean_object* v_as_5438_, lean_object* v_j_5439_){
_start:
{
lean_object* v_res_5440_; 
v_res_5440_ = l___private_Init_Data_Array_Basic_0__Array_insertIdx_loop___redArg(v_i_5437_, v_as_5438_, v_j_5439_);
lean_dec(v_i_5437_);
return v_res_5440_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_insertIdx_loop(lean_object* v_00_u03b1_5441_, lean_object* v_i_5442_, lean_object* v_as_5443_, lean_object* v_j_5444_){
_start:
{
lean_object* v___x_5445_; 
v___x_5445_ = l___private_Init_Data_Array_Basic_0__Array_insertIdx_loop___redArg(v_i_5442_, v_as_5443_, v_j_5444_);
return v___x_5445_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_insertIdx_loop___boxed(lean_object* v_00_u03b1_5446_, lean_object* v_i_5447_, lean_object* v_as_5448_, lean_object* v_j_5449_){
_start:
{
lean_object* v_res_5450_; 
v_res_5450_ = l___private_Init_Data_Array_Basic_0__Array_insertIdx_loop(v_00_u03b1_5446_, v_i_5447_, v_as_5448_, v_j_5449_);
lean_dec(v_i_5447_);
return v_res_5450_;
}
}
LEAN_EXPORT lean_object* l_Array_insertIdx___redArg(lean_object* v_as_5451_, lean_object* v_i_5452_, lean_object* v_a_5453_){
_start:
{
lean_object* v_j_5454_; lean_object* v_as_5455_; lean_object* v___x_5456_; 
v_j_5454_ = lean_array_get_size(v_as_5451_);
v_as_5455_ = lean_array_push(v_as_5451_, v_a_5453_);
v___x_5456_ = l___private_Init_Data_Array_Basic_0__Array_insertIdx_loop___redArg(v_i_5452_, v_as_5455_, v_j_5454_);
return v___x_5456_;
}
}
LEAN_EXPORT lean_object* l_Array_insertIdx___redArg___boxed(lean_object* v_as_5457_, lean_object* v_i_5458_, lean_object* v_a_5459_){
_start:
{
lean_object* v_res_5460_; 
v_res_5460_ = l_Array_insertIdx___redArg(v_as_5457_, v_i_5458_, v_a_5459_);
lean_dec(v_i_5458_);
return v_res_5460_;
}
}
LEAN_EXPORT lean_object* l_Array_insertIdx(lean_object* v_00_u03b1_5461_, lean_object* v_as_5462_, lean_object* v_i_5463_, lean_object* v_a_5464_, lean_object* v_x_5465_){
_start:
{
lean_object* v_j_5466_; lean_object* v_as_5467_; lean_object* v___x_5468_; 
v_j_5466_ = lean_array_get_size(v_as_5462_);
v_as_5467_ = lean_array_push(v_as_5462_, v_a_5464_);
v___x_5468_ = l___private_Init_Data_Array_Basic_0__Array_insertIdx_loop___redArg(v_i_5463_, v_as_5467_, v_j_5466_);
return v___x_5468_;
}
}
LEAN_EXPORT lean_object* l_Array_insertIdx___boxed(lean_object* v_00_u03b1_5469_, lean_object* v_as_5470_, lean_object* v_i_5471_, lean_object* v_a_5472_, lean_object* v_x_5473_){
_start:
{
lean_object* v_res_5474_; 
v_res_5474_ = l_Array_insertIdx(v_00_u03b1_5469_, v_as_5470_, v_i_5471_, v_a_5472_, v_x_5473_);
lean_dec(v_i_5471_);
return v_res_5474_;
}
}
static lean_object* _init_l_Array_insertIdx_x21___redArg___closed__1(void){
_start:
{
lean_object* v___x_5476_; lean_object* v___x_5477_; lean_object* v___x_5478_; lean_object* v___x_5479_; lean_object* v___x_5480_; lean_object* v___x_5481_; 
v___x_5476_ = ((lean_object*)(l_Array_eraseIdx_x21___redArg___closed__1));
v___x_5477_ = lean_unsigned_to_nat(7u);
v___x_5478_ = lean_unsigned_to_nat(1956u);
v___x_5479_ = ((lean_object*)(l_Array_insertIdx_x21___redArg___closed__0));
v___x_5480_ = ((lean_object*)(l_Array_swapAt_x21___redArg___closed__0));
v___x_5481_ = l_mkPanicMessageWithDecl(v___x_5480_, v___x_5479_, v___x_5478_, v___x_5477_, v___x_5476_);
return v___x_5481_;
}
}
LEAN_EXPORT lean_object* l_Array_insertIdx_x21___redArg(lean_object* v_as_5482_, lean_object* v_i_5483_, lean_object* v_a_5484_){
_start:
{
lean_object* v___x_5485_; uint8_t v___x_5486_; 
v___x_5485_ = lean_array_get_size(v_as_5482_);
v___x_5486_ = lean_nat_dec_le(v_i_5483_, v___x_5485_);
if (v___x_5486_ == 0)
{
lean_object* v___x_5487_; lean_object* v___x_5488_; 
lean_dec(v_a_5484_);
lean_dec_ref(v_as_5482_);
v___x_5487_ = lean_obj_once(&l_Array_insertIdx_x21___redArg___closed__1, &l_Array_insertIdx_x21___redArg___closed__1_once, _init_l_Array_insertIdx_x21___redArg___closed__1);
v___x_5488_ = l_panic___at___00Array_eraseIdx_x21_spec__0___redArg(v___x_5487_);
return v___x_5488_;
}
else
{
lean_object* v_as_5489_; lean_object* v___x_5490_; 
v_as_5489_ = lean_array_push(v_as_5482_, v_a_5484_);
v___x_5490_ = l___private_Init_Data_Array_Basic_0__Array_insertIdx_loop___redArg(v_i_5483_, v_as_5489_, v___x_5485_);
return v___x_5490_;
}
}
}
LEAN_EXPORT lean_object* l_Array_insertIdx_x21___redArg___boxed(lean_object* v_as_5491_, lean_object* v_i_5492_, lean_object* v_a_5493_){
_start:
{
lean_object* v_res_5494_; 
v_res_5494_ = l_Array_insertIdx_x21___redArg(v_as_5491_, v_i_5492_, v_a_5493_);
lean_dec(v_i_5492_);
return v_res_5494_;
}
}
LEAN_EXPORT lean_object* l_Array_insertIdx_x21(lean_object* v_00_u03b1_5495_, lean_object* v_as_5496_, lean_object* v_i_5497_, lean_object* v_a_5498_){
_start:
{
lean_object* v___x_5499_; 
v___x_5499_ = l_Array_insertIdx_x21___redArg(v_as_5496_, v_i_5497_, v_a_5498_);
return v___x_5499_;
}
}
LEAN_EXPORT lean_object* l_Array_insertIdx_x21___boxed(lean_object* v_00_u03b1_5500_, lean_object* v_as_5501_, lean_object* v_i_5502_, lean_object* v_a_5503_){
_start:
{
lean_object* v_res_5504_; 
v_res_5504_ = l_Array_insertIdx_x21(v_00_u03b1_5500_, v_as_5501_, v_i_5502_, v_a_5503_);
lean_dec(v_i_5502_);
return v_res_5504_;
}
}
LEAN_EXPORT lean_object* l_Array_insertIdxIfInBounds___redArg(lean_object* v_as_5505_, lean_object* v_i_5506_, lean_object* v_a_5507_){
_start:
{
lean_object* v___x_5508_; uint8_t v___x_5509_; 
v___x_5508_ = lean_array_get_size(v_as_5505_);
v___x_5509_ = lean_nat_dec_le(v_i_5506_, v___x_5508_);
if (v___x_5509_ == 0)
{
lean_dec(v_a_5507_);
return v_as_5505_;
}
else
{
lean_object* v_as_5510_; lean_object* v___x_5511_; 
v_as_5510_ = lean_array_push(v_as_5505_, v_a_5507_);
v___x_5511_ = l___private_Init_Data_Array_Basic_0__Array_insertIdx_loop___redArg(v_i_5506_, v_as_5510_, v___x_5508_);
return v___x_5511_;
}
}
}
LEAN_EXPORT lean_object* l_Array_insertIdxIfInBounds___redArg___boxed(lean_object* v_as_5512_, lean_object* v_i_5513_, lean_object* v_a_5514_){
_start:
{
lean_object* v_res_5515_; 
v_res_5515_ = l_Array_insertIdxIfInBounds___redArg(v_as_5512_, v_i_5513_, v_a_5514_);
lean_dec(v_i_5513_);
return v_res_5515_;
}
}
LEAN_EXPORT lean_object* l_Array_insertIdxIfInBounds(lean_object* v_00_u03b1_5516_, lean_object* v_as_5517_, lean_object* v_i_5518_, lean_object* v_a_5519_){
_start:
{
lean_object* v___x_5520_; 
v___x_5520_ = l_Array_insertIdxIfInBounds___redArg(v_as_5517_, v_i_5518_, v_a_5519_);
return v___x_5520_;
}
}
LEAN_EXPORT lean_object* l_Array_insertIdxIfInBounds___boxed(lean_object* v_00_u03b1_5521_, lean_object* v_as_5522_, lean_object* v_i_5523_, lean_object* v_a_5524_){
_start:
{
lean_object* v_res_5525_; 
v_res_5525_ = l_Array_insertIdxIfInBounds(v_00_u03b1_5521_, v_as_5522_, v_i_5523_, v_a_5524_);
lean_dec(v_i_5523_);
return v_res_5525_;
}
}
LEAN_EXPORT uint8_t l_Array_isPrefixOfAux___redArg___usize(lean_object* v_inst_5526_, lean_object* v_as_5527_, lean_object* v_bs_5528_, size_t v_i_5529_){
_start:
{
lean_object* v_i_5530_; size_t v___x_5531_; uint8_t v___x_5532_; 
v_i_5530_ = lean_usize_to_nat(v_i_5529_);
v___x_5531_ = lean_array_size(v_as_5527_);
v___x_5532_ = lean_usize_dec_lt(v_i_5529_, v___x_5531_);
if (v___x_5532_ == 0)
{
uint8_t v___x_5533_; 
lean_dec(v_i_5530_);
lean_dec_ref(v_inst_5526_);
v___x_5533_ = 1;
return v___x_5533_;
}
else
{
lean_object* v_a_5534_; lean_object* v_b_5535_; lean_object* v___x_5536_; uint8_t v___x_5537_; 
v_a_5534_ = lean_array_fget_borrowed(v_as_5527_, v_i_5530_);
v_b_5535_ = lean_array_fget_borrowed(v_bs_5528_, v_i_5530_);
lean_dec(v_i_5530_);
lean_inc_ref(v_inst_5526_);
lean_inc(v_b_5535_);
lean_inc(v_a_5534_);
v___x_5536_ = lean_apply_2(v_inst_5526_, v_a_5534_, v_b_5535_);
v___x_5537_ = lean_unbox(v___x_5536_);
if (v___x_5537_ == 0)
{
uint8_t v___x_5538_; 
lean_dec_ref(v_inst_5526_);
v___x_5538_ = lean_unbox(v___x_5536_);
return v___x_5538_;
}
else
{
size_t v___x_5539_; size_t v___x_5540_; 
v___x_5539_ = ((size_t)1ULL);
v___x_5540_ = lean_usize_add(v_i_5529_, v___x_5539_);
v_i_5529_ = v___x_5540_;
goto _start;
}
}
}
}
LEAN_EXPORT uint8_t l_Array_isPrefixOfAux___redArg(lean_object* v_inst_5542_, lean_object* v_as_5543_, lean_object* v_bs_5544_, lean_object* v_i_5545_){
_start:
{
uint8_t v___x_5546_; 
v___x_5546_ = lean_is_scalar(v_i_5545_);
if (v___x_5546_ == 0)
{
lean_object* v___x_5547_; uint8_t v___x_5548_; 
v___x_5547_ = lean_array_get_size(v_as_5543_);
v___x_5548_ = lean_nat_dec_lt(v_i_5545_, v___x_5547_);
if (v___x_5548_ == 0)
{
uint8_t v___x_5549_; 
lean_dec(v_i_5545_);
lean_dec_ref(v_inst_5542_);
v___x_5549_ = 1;
return v___x_5549_;
}
else
{
lean_object* v_a_5550_; lean_object* v_b_5551_; lean_object* v___x_5552_; uint8_t v___x_5553_; 
v_a_5550_ = lean_array_fget_borrowed(v_as_5543_, v_i_5545_);
v_b_5551_ = lean_array_fget_borrowed(v_bs_5544_, v_i_5545_);
lean_inc_ref(v_inst_5542_);
lean_inc(v_b_5551_);
lean_inc(v_a_5550_);
v___x_5552_ = lean_apply_2(v_inst_5542_, v_a_5550_, v_b_5551_);
v___x_5553_ = lean_unbox(v___x_5552_);
if (v___x_5553_ == 0)
{
uint8_t v___x_5554_; 
lean_dec(v_i_5545_);
lean_dec_ref(v_inst_5542_);
v___x_5554_ = lean_unbox(v___x_5552_);
return v___x_5554_;
}
else
{
lean_object* v___x_5555_; lean_object* v___x_5556_; 
v___x_5555_ = lean_unsigned_to_nat(1u);
v___x_5556_ = lean_nat_add(v_i_5545_, v___x_5555_);
lean_dec(v_i_5545_);
v_i_5545_ = v___x_5556_;
goto _start;
}
}
}
else
{
size_t v___x_5558_; uint8_t v___x_5559_; 
v___x_5558_ = lean_usize_of_nat(v_i_5545_);
lean_dec(v_i_5545_);
v___x_5559_ = l_Array_isPrefixOfAux___redArg___usize(v_inst_5542_, v_as_5543_, v_bs_5544_, v___x_5558_);
return v___x_5559_;
}
}
}
LEAN_EXPORT lean_object* l_Array_isPrefixOfAux___redArg___usize___boxed(lean_object* v_inst_5560_, lean_object* v_as_5561_, lean_object* v_bs_5562_, lean_object* v_i_5563_){
_start:
{
size_t v_i_boxed_5564_; uint8_t v_res_5565_; lean_object* v_r_5566_; 
v_i_boxed_5564_ = lean_unbox_usize(v_i_5563_);
lean_dec(v_i_5563_);
v_res_5565_ = l_Array_isPrefixOfAux___redArg___usize(v_inst_5560_, v_as_5561_, v_bs_5562_, v_i_boxed_5564_);
lean_dec_ref(v_bs_5562_);
lean_dec_ref(v_as_5561_);
v_r_5566_ = lean_box(v_res_5565_);
return v_r_5566_;
}
}
LEAN_EXPORT lean_object* l_Array_isPrefixOfAux___redArg___boxed(lean_object* v_inst_5567_, lean_object* v_as_5568_, lean_object* v_bs_5569_, lean_object* v_i_5570_){
_start:
{
uint8_t v_res_5571_; lean_object* v_r_5572_; 
v_res_5571_ = l_Array_isPrefixOfAux___redArg(v_inst_5567_, v_as_5568_, v_bs_5569_, v_i_5570_);
lean_dec_ref(v_bs_5569_);
lean_dec_ref(v_as_5568_);
v_r_5572_ = lean_box(v_res_5571_);
return v_r_5572_;
}
}
LEAN_EXPORT uint8_t l_Array_isPrefixOfAux(lean_object* v_00_u03b1_5573_, lean_object* v_inst_5574_, lean_object* v_as_5575_, lean_object* v_bs_5576_, lean_object* v_hle_5577_, lean_object* v_i_5578_){
_start:
{
uint8_t v___x_5579_; 
v___x_5579_ = l_Array_isPrefixOfAux___redArg(v_inst_5574_, v_as_5575_, v_bs_5576_, v_i_5578_);
return v___x_5579_;
}
}
LEAN_EXPORT lean_object* l_Array_isPrefixOfAux___boxed(lean_object* v_00_u03b1_5580_, lean_object* v_inst_5581_, lean_object* v_as_5582_, lean_object* v_bs_5583_, lean_object* v_hle_5584_, lean_object* v_i_5585_){
_start:
{
uint8_t v_res_5586_; lean_object* v_r_5587_; 
v_res_5586_ = l_Array_isPrefixOfAux(v_00_u03b1_5580_, v_inst_5581_, v_as_5582_, v_bs_5583_, v_hle_5584_, v_i_5585_);
lean_dec_ref(v_bs_5583_);
lean_dec_ref(v_as_5582_);
v_r_5587_ = lean_box(v_res_5586_);
return v_r_5587_;
}
}
LEAN_EXPORT uint8_t l_Array_isPrefixOf___redArg(lean_object* v_inst_5588_, lean_object* v_as_5589_, lean_object* v_bs_5590_){
_start:
{
lean_object* v___x_5591_; lean_object* v___x_5592_; uint8_t v___x_5593_; 
v___x_5591_ = lean_array_get_size(v_as_5589_);
v___x_5592_ = lean_array_get_size(v_bs_5590_);
v___x_5593_ = lean_nat_dec_le(v___x_5591_, v___x_5592_);
if (v___x_5593_ == 0)
{
lean_dec_ref(v_inst_5588_);
return v___x_5593_;
}
else
{
lean_object* v___x_5594_; uint8_t v___x_5595_; 
v___x_5594_ = lean_unsigned_to_nat(0u);
v___x_5595_ = l_Array_isPrefixOfAux___redArg(v_inst_5588_, v_as_5589_, v_bs_5590_, v___x_5594_);
return v___x_5595_;
}
}
}
LEAN_EXPORT lean_object* l_Array_isPrefixOf___redArg___boxed(lean_object* v_inst_5596_, lean_object* v_as_5597_, lean_object* v_bs_5598_){
_start:
{
uint8_t v_res_5599_; lean_object* v_r_5600_; 
v_res_5599_ = l_Array_isPrefixOf___redArg(v_inst_5596_, v_as_5597_, v_bs_5598_);
lean_dec_ref(v_bs_5598_);
lean_dec_ref(v_as_5597_);
v_r_5600_ = lean_box(v_res_5599_);
return v_r_5600_;
}
}
LEAN_EXPORT uint8_t l_Array_isPrefixOf(lean_object* v_00_u03b1_5601_, lean_object* v_inst_5602_, lean_object* v_as_5603_, lean_object* v_bs_5604_){
_start:
{
uint8_t v___x_5605_; 
v___x_5605_ = l_Array_isPrefixOf___redArg(v_inst_5602_, v_as_5603_, v_bs_5604_);
return v___x_5605_;
}
}
LEAN_EXPORT lean_object* l_Array_isPrefixOf___boxed(lean_object* v_00_u03b1_5606_, lean_object* v_inst_5607_, lean_object* v_as_5608_, lean_object* v_bs_5609_){
_start:
{
uint8_t v_res_5610_; lean_object* v_r_5611_; 
v_res_5610_ = l_Array_isPrefixOf(v_00_u03b1_5606_, v_inst_5607_, v_as_5608_, v_bs_5609_);
lean_dec_ref(v_bs_5609_);
lean_dec_ref(v_as_5608_);
v_r_5611_ = lean_box(v_res_5610_);
return v_r_5611_;
}
}
LEAN_EXPORT lean_object* l_Array_zipWithMAux___flat___redArg___lam__0___boxed(lean_object* v_i_5612_, lean_object* v_cs_5613_, lean_object* v_toFunctor_5614_, lean_object* v_toPure_5615_, lean_object* v_toSeq_5616_, lean_object* v_toSeqLeft_5617_, lean_object* v_toSeqRight_5618_, lean_object* v_toBind_5619_, lean_object* v_as_5620_, lean_object* v_bs_5621_, lean_object* v_f_5622_, lean_object* v_____do__lift_5623_){
_start:
{
lean_object* v_res_5624_; 
v_res_5624_ = l_Array_zipWithMAux___flat___redArg___lam__0(v_i_5612_, v_cs_5613_, v_toFunctor_5614_, v_toPure_5615_, v_toSeq_5616_, v_toSeqLeft_5617_, v_toSeqRight_5618_, v_toBind_5619_, v_as_5620_, v_bs_5621_, v_f_5622_, v_____do__lift_5623_);
lean_dec(v_i_5612_);
return v_res_5624_;
}
}
LEAN_EXPORT lean_object* l_Array_zipWithMAux___flat___redArg(lean_object* v_toFunctor_5625_, lean_object* v_toPure_5626_, lean_object* v_toSeq_5627_, lean_object* v_toSeqLeft_5628_, lean_object* v_toSeqRight_5629_, lean_object* v_toBind_5630_, lean_object* v_as_5631_, lean_object* v_bs_5632_, lean_object* v_f_5633_, lean_object* v_i_5634_, lean_object* v_cs_5635_){
_start:
{
lean_object* v___x_5636_; uint8_t v___x_5637_; 
v___x_5636_ = lean_array_get_size(v_as_5631_);
v___x_5637_ = lean_nat_dec_lt(v_i_5634_, v___x_5636_);
if (v___x_5637_ == 0)
{
lean_object* v___x_5638_; 
lean_dec(v_i_5634_);
lean_dec(v_f_5633_);
lean_dec_ref(v_bs_5632_);
lean_dec_ref(v_as_5631_);
lean_dec(v_toBind_5630_);
lean_dec(v_toSeqRight_5629_);
lean_dec(v_toSeqLeft_5628_);
lean_dec(v_toSeq_5627_);
lean_dec_ref(v_toFunctor_5625_);
v___x_5638_ = lean_apply_2(v_toPure_5626_, lean_box(0), v_cs_5635_);
return v___x_5638_;
}
else
{
lean_object* v___x_5639_; uint8_t v___x_5640_; 
v___x_5639_ = lean_array_get_size(v_bs_5632_);
v___x_5640_ = lean_nat_dec_lt(v_i_5634_, v___x_5639_);
if (v___x_5640_ == 0)
{
lean_object* v___x_5641_; 
lean_dec(v_i_5634_);
lean_dec(v_f_5633_);
lean_dec_ref(v_bs_5632_);
lean_dec_ref(v_as_5631_);
lean_dec(v_toBind_5630_);
lean_dec(v_toSeqRight_5629_);
lean_dec(v_toSeqLeft_5628_);
lean_dec(v_toSeq_5627_);
lean_dec_ref(v_toFunctor_5625_);
v___x_5641_ = lean_apply_2(v_toPure_5626_, lean_box(0), v_cs_5635_);
return v___x_5641_;
}
else
{
lean_object* v___f_5642_; lean_object* v_a_5643_; lean_object* v_b_5644_; lean_object* v___x_5645_; lean_object* v___x_5646_; 
lean_inc(v_f_5633_);
lean_inc_ref(v_bs_5632_);
lean_inc_ref(v_as_5631_);
lean_inc(v_toBind_5630_);
lean_inc(v_i_5634_);
v___f_5642_ = lean_alloc_closure((void*)(l_Array_zipWithMAux___flat___redArg___lam__0___boxed), 12, 11);
lean_closure_set(v___f_5642_, 0, v_i_5634_);
lean_closure_set(v___f_5642_, 1, v_cs_5635_);
lean_closure_set(v___f_5642_, 2, v_toFunctor_5625_);
lean_closure_set(v___f_5642_, 3, v_toPure_5626_);
lean_closure_set(v___f_5642_, 4, v_toSeq_5627_);
lean_closure_set(v___f_5642_, 5, v_toSeqLeft_5628_);
lean_closure_set(v___f_5642_, 6, v_toSeqRight_5629_);
lean_closure_set(v___f_5642_, 7, v_toBind_5630_);
lean_closure_set(v___f_5642_, 8, v_as_5631_);
lean_closure_set(v___f_5642_, 9, v_bs_5632_);
lean_closure_set(v___f_5642_, 10, v_f_5633_);
v_a_5643_ = lean_array_fget(v_as_5631_, v_i_5634_);
lean_dec_ref(v_as_5631_);
v_b_5644_ = lean_array_fget(v_bs_5632_, v_i_5634_);
lean_dec(v_i_5634_);
lean_dec_ref(v_bs_5632_);
v___x_5645_ = lean_apply_2(v_f_5633_, v_a_5643_, v_b_5644_);
v___x_5646_ = lean_apply_4(v_toBind_5630_, lean_box(0), lean_box(0), v___x_5645_, v___f_5642_);
return v___x_5646_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_zipWithMAux___flat___redArg___lam__0(lean_object* v_i_5647_, lean_object* v_cs_5648_, lean_object* v_toFunctor_5649_, lean_object* v_toPure_5650_, lean_object* v_toSeq_5651_, lean_object* v_toSeqLeft_5652_, lean_object* v_toSeqRight_5653_, lean_object* v_toBind_5654_, lean_object* v_as_5655_, lean_object* v_bs_5656_, lean_object* v_f_5657_, lean_object* v_____do__lift_5658_){
_start:
{
lean_object* v___x_5659_; lean_object* v___x_5660_; lean_object* v___x_5661_; lean_object* v___x_5662_; 
v___x_5659_ = lean_unsigned_to_nat(1u);
v___x_5660_ = lean_nat_add(v_i_5647_, v___x_5659_);
v___x_5661_ = lean_array_push(v_cs_5648_, v_____do__lift_5658_);
v___x_5662_ = l_Array_zipWithMAux___flat___redArg(v_toFunctor_5649_, v_toPure_5650_, v_toSeq_5651_, v_toSeqLeft_5652_, v_toSeqRight_5653_, v_toBind_5654_, v_as_5655_, v_bs_5656_, v_f_5657_, v___x_5660_, v___x_5661_);
return v___x_5662_;
}
}
LEAN_EXPORT lean_object* l_Array_zipWithMAux___flat(lean_object* v_00_u03b1_5663_, lean_object* v_00_u03b2_5664_, lean_object* v_00_u03b3_5665_, lean_object* v_m_5666_, lean_object* v_toFunctor_5667_, lean_object* v_toPure_5668_, lean_object* v_toSeq_5669_, lean_object* v_toSeqLeft_5670_, lean_object* v_toSeqRight_5671_, lean_object* v_toBind_5672_, lean_object* v_as_5673_, lean_object* v_bs_5674_, lean_object* v_f_5675_, lean_object* v_i_5676_, lean_object* v_cs_5677_){
_start:
{
lean_object* v___x_5678_; 
v___x_5678_ = l_Array_zipWithMAux___flat___redArg(v_toFunctor_5667_, v_toPure_5668_, v_toSeq_5669_, v_toSeqLeft_5670_, v_toSeqRight_5671_, v_toBind_5672_, v_as_5673_, v_bs_5674_, v_f_5675_, v_i_5676_, v_cs_5677_);
return v___x_5678_;
}
}
LEAN_EXPORT lean_object* l_Array_zipWithMAux(lean_object* v_00_u03b1_5679_, lean_object* v_00_u03b2_5680_, lean_object* v_00_u03b3_5681_, lean_object* v_m_5682_, lean_object* v_inst_5683_, lean_object* v_as_5684_, lean_object* v_bs_5685_, lean_object* v_f_5686_, lean_object* v_i_5687_, lean_object* v_cs_5688_){
_start:
{
lean_object* v___f_5689_; lean_object* v___f_5690_; lean_object* v___f_5691_; lean_object* v___f_5692_; lean_object* v___f_5693_; lean_object* v___f_5694_; lean_object* v___f_5695_; lean_object* v___x_5696_; 
v___f_5689_ = lean_ctor_get(v_inst_5683_, 0);
lean_inc_ref(v___f_5689_);
v___f_5690_ = lean_ctor_get(v_inst_5683_, 1);
lean_inc(v___f_5690_);
lean_dec_ref(v_inst_5683_);
v___f_5691_ = lean_ctor_get(v___f_5689_, 0);
lean_inc_ref(v___f_5691_);
v___f_5692_ = lean_ctor_get(v___f_5689_, 1);
lean_inc(v___f_5692_);
v___f_5693_ = lean_ctor_get(v___f_5689_, 2);
lean_inc(v___f_5693_);
v___f_5694_ = lean_ctor_get(v___f_5689_, 3);
lean_inc(v___f_5694_);
v___f_5695_ = lean_ctor_get(v___f_5689_, 4);
lean_inc(v___f_5695_);
lean_dec_ref(v___f_5689_);
v___x_5696_ = l_Array_zipWithMAux___flat___redArg(v___f_5691_, v___f_5692_, v___f_5693_, v___f_5694_, v___f_5695_, v___f_5690_, v_as_5684_, v_bs_5685_, v_f_5686_, v_i_5687_, v_cs_5688_);
return v___x_5696_;
}
}
LEAN_EXPORT lean_object* l_Array_zipWith___redArg(lean_object* v_f_5697_, lean_object* v_as_5698_, lean_object* v_bs_5699_){
_start:
{
lean_object* v___f_5700_; lean_object* v___f_5701_; lean_object* v___f_5702_; lean_object* v___f_5703_; lean_object* v___f_5704_; lean_object* v___f_5705_; lean_object* v___x_5706_; lean_object* v___x_5707_; lean_object* v___x_5708_; lean_object* v___x_5709_; 
v___f_5700_ = lean_alloc_closure((void*)(l_Array_foldl___redArg___lam__0), 3, 1);
lean_closure_set(v___f_5700_, 0, v_f_5697_);
v___f_5701_ = ((lean_object*)(l_Array_foldl___redArg___closed__3));
v___f_5702_ = ((lean_object*)(l_Array_foldl___redArg___closed__4));
v___f_5703_ = ((lean_object*)(l_Array_foldl___redArg___closed__5));
v___f_5704_ = ((lean_object*)(l_Array_foldl___redArg___closed__6));
v___f_5705_ = ((lean_object*)(l_Array_foldl___redArg___closed__7));
v___x_5706_ = ((lean_object*)(l_Array_foldl___redArg___closed__2));
v___x_5707_ = lean_unsigned_to_nat(0u);
v___x_5708_ = ((lean_object*)(l_Array_filter___redArg___closed__0));
v___x_5709_ = l_Array_zipWithMAux___flat___redArg(v___x_5706_, v___f_5701_, v___f_5702_, v___f_5703_, v___f_5704_, v___f_5705_, v_as_5698_, v_bs_5699_, v___f_5700_, v___x_5707_, v___x_5708_);
return v___x_5709_;
}
}
LEAN_EXPORT lean_object* l_Array_zipWith(lean_object* v_00_u03b1_5710_, lean_object* v_00_u03b2_5711_, lean_object* v_00_u03b3_5712_, lean_object* v_f_5713_, lean_object* v_as_5714_, lean_object* v_bs_5715_){
_start:
{
lean_object* v___f_5716_; lean_object* v___f_5717_; lean_object* v___f_5718_; lean_object* v___f_5719_; lean_object* v___f_5720_; lean_object* v___f_5721_; lean_object* v___x_5722_; lean_object* v___x_5723_; lean_object* v___x_5724_; lean_object* v___x_5725_; 
v___f_5716_ = lean_alloc_closure((void*)(l_Array_foldl___redArg___lam__0), 3, 1);
lean_closure_set(v___f_5716_, 0, v_f_5713_);
v___f_5717_ = ((lean_object*)(l_Array_foldl___redArg___closed__3));
v___f_5718_ = ((lean_object*)(l_Array_foldl___redArg___closed__4));
v___f_5719_ = ((lean_object*)(l_Array_foldl___redArg___closed__5));
v___f_5720_ = ((lean_object*)(l_Array_foldl___redArg___closed__6));
v___f_5721_ = ((lean_object*)(l_Array_foldl___redArg___closed__7));
v___x_5722_ = ((lean_object*)(l_Array_foldl___redArg___closed__2));
v___x_5723_ = lean_unsigned_to_nat(0u);
v___x_5724_ = ((lean_object*)(l_Array_filter___redArg___closed__0));
v___x_5725_ = l_Array_zipWithMAux___flat___redArg(v___x_5722_, v___f_5717_, v___f_5718_, v___f_5719_, v___f_5720_, v___f_5721_, v_as_5714_, v_bs_5715_, v___f_5716_, v___x_5723_, v___x_5724_);
return v___x_5725_;
}
}
LEAN_EXPORT lean_object* l_Array_zipWithMAux___at___00Array_zip_spec__0___redArg___usize(lean_object* v_as_5726_, lean_object* v_bs_5727_, size_t v_i_5728_, lean_object* v_cs_5729_){
_start:
{
lean_object* v_i_5730_; size_t v___x_5731_; uint8_t v___x_5732_; 
v_i_5730_ = lean_usize_to_nat(v_i_5728_);
v___x_5731_ = lean_array_size(v_as_5726_);
v___x_5732_ = lean_usize_dec_lt(v_i_5728_, v___x_5731_);
if (v___x_5732_ == 0)
{
lean_dec(v_i_5730_);
return v_cs_5729_;
}
else
{
size_t v___x_5733_; uint8_t v___x_5734_; 
v___x_5733_ = lean_array_size(v_bs_5727_);
v___x_5734_ = lean_usize_dec_lt(v_i_5728_, v___x_5733_);
if (v___x_5734_ == 0)
{
lean_dec(v_i_5730_);
return v_cs_5729_;
}
else
{
lean_object* v_a_5735_; lean_object* v_b_5736_; lean_object* v___x_5737_; lean_object* v___x_5738_; size_t v___x_5739_; size_t v___x_5740_; 
v_a_5735_ = lean_array_fget_borrowed(v_as_5726_, v_i_5730_);
v_b_5736_ = lean_array_fget_borrowed(v_bs_5727_, v_i_5730_);
lean_dec(v_i_5730_);
lean_inc(v_b_5736_);
lean_inc(v_a_5735_);
v___x_5737_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5737_, 0, v_a_5735_);
lean_ctor_set(v___x_5737_, 1, v_b_5736_);
v___x_5738_ = lean_array_push(v_cs_5729_, v___x_5737_);
v___x_5739_ = ((size_t)1ULL);
v___x_5740_ = lean_usize_add(v_i_5728_, v___x_5739_);
v_i_5728_ = v___x_5740_;
v_cs_5729_ = v___x_5738_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_zipWithMAux___at___00Array_zip_spec__0___redArg(lean_object* v_as_5742_, lean_object* v_bs_5743_, lean_object* v_i_5744_, lean_object* v_cs_5745_){
_start:
{
uint8_t v___x_5746_; 
v___x_5746_ = lean_is_scalar(v_i_5744_);
if (v___x_5746_ == 0)
{
lean_object* v___x_5747_; uint8_t v___x_5748_; 
v___x_5747_ = lean_array_get_size(v_as_5742_);
v___x_5748_ = lean_nat_dec_lt(v_i_5744_, v___x_5747_);
if (v___x_5748_ == 0)
{
lean_dec(v_i_5744_);
return v_cs_5745_;
}
else
{
lean_object* v___x_5749_; uint8_t v___x_5750_; 
v___x_5749_ = lean_array_get_size(v_bs_5743_);
v___x_5750_ = lean_nat_dec_lt(v_i_5744_, v___x_5749_);
if (v___x_5750_ == 0)
{
lean_dec(v_i_5744_);
return v_cs_5745_;
}
else
{
lean_object* v_a_5751_; lean_object* v_b_5752_; lean_object* v___x_5753_; lean_object* v___x_5754_; lean_object* v___x_5755_; lean_object* v___x_5756_; 
v_a_5751_ = lean_array_fget_borrowed(v_as_5742_, v_i_5744_);
v_b_5752_ = lean_array_fget_borrowed(v_bs_5743_, v_i_5744_);
lean_inc(v_b_5752_);
lean_inc(v_a_5751_);
v___x_5753_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5753_, 0, v_a_5751_);
lean_ctor_set(v___x_5753_, 1, v_b_5752_);
v___x_5754_ = lean_unsigned_to_nat(1u);
v___x_5755_ = lean_nat_add(v_i_5744_, v___x_5754_);
lean_dec(v_i_5744_);
v___x_5756_ = lean_array_push(v_cs_5745_, v___x_5753_);
v_i_5744_ = v___x_5755_;
v_cs_5745_ = v___x_5756_;
goto _start;
}
}
}
else
{
size_t v___x_5758_; lean_object* v___x_5759_; 
v___x_5758_ = lean_usize_of_nat(v_i_5744_);
lean_dec(v_i_5744_);
v___x_5759_ = l_Array_zipWithMAux___at___00Array_zip_spec__0___redArg___usize(v_as_5742_, v_bs_5743_, v___x_5758_, v_cs_5745_);
return v___x_5759_;
}
}
}
LEAN_EXPORT lean_object* l_Array_zipWithMAux___at___00Array_zip_spec__0___redArg___usize___boxed(lean_object* v_as_5760_, lean_object* v_bs_5761_, lean_object* v_i_5762_, lean_object* v_cs_5763_){
_start:
{
size_t v_i_boxed_5764_; lean_object* v_res_5765_; 
v_i_boxed_5764_ = lean_unbox_usize(v_i_5762_);
lean_dec(v_i_5762_);
v_res_5765_ = l_Array_zipWithMAux___at___00Array_zip_spec__0___redArg___usize(v_as_5760_, v_bs_5761_, v_i_boxed_5764_, v_cs_5763_);
lean_dec_ref(v_bs_5761_);
lean_dec_ref(v_as_5760_);
return v_res_5765_;
}
}
LEAN_EXPORT lean_object* l_Array_zipWithMAux___at___00Array_zip_spec__0___redArg___boxed(lean_object* v_as_5766_, lean_object* v_bs_5767_, lean_object* v_i_5768_, lean_object* v_cs_5769_){
_start:
{
lean_object* v_res_5770_; 
v_res_5770_ = l_Array_zipWithMAux___at___00Array_zip_spec__0___redArg(v_as_5766_, v_bs_5767_, v_i_5768_, v_cs_5769_);
lean_dec_ref(v_bs_5767_);
lean_dec_ref(v_as_5766_);
return v_res_5770_;
}
}
LEAN_EXPORT lean_object* l_Array_zip___redArg(lean_object* v_as_5773_, lean_object* v_bs_5774_){
_start:
{
lean_object* v___x_5775_; lean_object* v___x_5776_; lean_object* v___x_5777_; 
v___x_5775_ = lean_unsigned_to_nat(0u);
v___x_5776_ = ((lean_object*)(l_Array_zip___redArg___closed__0));
v___x_5777_ = l_Array_zipWithMAux___at___00Array_zip_spec__0___redArg(v_as_5773_, v_bs_5774_, v___x_5775_, v___x_5776_);
return v___x_5777_;
}
}
LEAN_EXPORT lean_object* l_Array_zip___redArg___boxed(lean_object* v_as_5778_, lean_object* v_bs_5779_){
_start:
{
lean_object* v_res_5780_; 
v_res_5780_ = l_Array_zip___redArg(v_as_5778_, v_bs_5779_);
lean_dec_ref(v_bs_5779_);
lean_dec_ref(v_as_5778_);
return v_res_5780_;
}
}
LEAN_EXPORT lean_object* l_Array_zip(lean_object* v_00_u03b1_5781_, lean_object* v_00_u03b2_5782_, lean_object* v_as_5783_, lean_object* v_bs_5784_){
_start:
{
lean_object* v___x_5785_; 
v___x_5785_ = l_Array_zip___redArg(v_as_5783_, v_bs_5784_);
return v___x_5785_;
}
}
LEAN_EXPORT lean_object* l_Array_zip___boxed(lean_object* v_00_u03b1_5786_, lean_object* v_00_u03b2_5787_, lean_object* v_as_5788_, lean_object* v_bs_5789_){
_start:
{
lean_object* v_res_5790_; 
v_res_5790_ = l_Array_zip(v_00_u03b1_5786_, v_00_u03b2_5787_, v_as_5788_, v_bs_5789_);
lean_dec_ref(v_bs_5789_);
lean_dec_ref(v_as_5788_);
return v_res_5790_;
}
}
LEAN_EXPORT lean_object* l_Array_zipWithMAux___at___00Array_zip_spec__0(lean_object* v_00_u03b1_5791_, lean_object* v_00_u03b2_5792_, lean_object* v_as_5793_, lean_object* v_bs_5794_, lean_object* v_i_5795_, lean_object* v_cs_5796_){
_start:
{
lean_object* v___x_5797_; 
v___x_5797_ = l_Array_zipWithMAux___at___00Array_zip_spec__0___redArg(v_as_5793_, v_bs_5794_, v_i_5795_, v_cs_5796_);
return v___x_5797_;
}
}
LEAN_EXPORT lean_object* l_Array_zipWithMAux___at___00Array_zip_spec__0___boxed(lean_object* v_00_u03b1_5798_, lean_object* v_00_u03b2_5799_, lean_object* v_as_5800_, lean_object* v_bs_5801_, lean_object* v_i_5802_, lean_object* v_cs_5803_){
_start:
{
lean_object* v_res_5804_; 
v_res_5804_ = l_Array_zipWithMAux___at___00Array_zip_spec__0(v_00_u03b1_5798_, v_00_u03b2_5799_, v_as_5800_, v_bs_5801_, v_i_5802_, v_cs_5803_);
lean_dec_ref(v_bs_5801_);
lean_dec_ref(v_as_5800_);
return v_res_5804_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_zipWithAll_go___redArg(lean_object* v_f_5805_, lean_object* v_as_5806_, lean_object* v_bs_5807_, lean_object* v_i_5808_, lean_object* v_cs_5809_){
_start:
{
lean_object* v___y_5811_; lean_object* v___y_5812_; lean_object* v___y_5819_; lean_object* v___y_5826_; lean_object* v___x_5833_; lean_object* v___x_5834_; uint8_t v___x_5835_; 
v___x_5833_ = lean_array_get_size(v_as_5806_);
v___x_5834_ = lean_array_get_size(v_bs_5807_);
v___x_5835_ = lean_nat_dec_le(v___x_5833_, v___x_5834_);
if (v___x_5835_ == 0)
{
v___y_5826_ = v___x_5833_;
goto v___jp_5825_;
}
else
{
v___y_5826_ = v___x_5834_;
goto v___jp_5825_;
}
v___jp_5810_:
{
lean_object* v___x_5813_; lean_object* v___x_5814_; lean_object* v___x_5815_; lean_object* v___x_5816_; 
v___x_5813_ = lean_unsigned_to_nat(1u);
v___x_5814_ = lean_nat_add(v_i_5808_, v___x_5813_);
lean_dec(v_i_5808_);
lean_inc(v_f_5805_);
v___x_5815_ = lean_apply_2(v_f_5805_, v___y_5811_, v___y_5812_);
v___x_5816_ = lean_array_push(v_cs_5809_, v___x_5815_);
v_i_5808_ = v___x_5814_;
v_cs_5809_ = v___x_5816_;
goto _start;
}
v___jp_5818_:
{
lean_object* v___x_5820_; uint8_t v___x_5821_; 
v___x_5820_ = lean_array_get_size(v_bs_5807_);
v___x_5821_ = lean_nat_dec_lt(v_i_5808_, v___x_5820_);
if (v___x_5821_ == 0)
{
lean_object* v___x_5822_; 
v___x_5822_ = lean_box(0);
v___y_5811_ = v___y_5819_;
v___y_5812_ = v___x_5822_;
goto v___jp_5810_;
}
else
{
lean_object* v___x_5823_; lean_object* v___x_5824_; 
v___x_5823_ = lean_array_fget_borrowed(v_bs_5807_, v_i_5808_);
lean_inc(v___x_5823_);
v___x_5824_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5824_, 0, v___x_5823_);
v___y_5811_ = v___y_5819_;
v___y_5812_ = v___x_5824_;
goto v___jp_5810_;
}
}
v___jp_5825_:
{
uint8_t v___x_5827_; 
v___x_5827_ = lean_nat_dec_lt(v_i_5808_, v___y_5826_);
lean_dec(v___y_5826_);
if (v___x_5827_ == 0)
{
lean_dec(v_i_5808_);
lean_dec(v_f_5805_);
return v_cs_5809_;
}
else
{
lean_object* v___x_5828_; uint8_t v___x_5829_; 
v___x_5828_ = lean_array_get_size(v_as_5806_);
v___x_5829_ = lean_nat_dec_lt(v_i_5808_, v___x_5828_);
if (v___x_5829_ == 0)
{
lean_object* v___x_5830_; 
v___x_5830_ = lean_box(0);
v___y_5819_ = v___x_5830_;
goto v___jp_5818_;
}
else
{
lean_object* v___x_5831_; lean_object* v___x_5832_; 
v___x_5831_ = lean_array_fget_borrowed(v_as_5806_, v_i_5808_);
lean_inc(v___x_5831_);
v___x_5832_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5832_, 0, v___x_5831_);
v___y_5819_ = v___x_5832_;
goto v___jp_5818_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_zipWithAll_go___redArg___boxed(lean_object* v_f_5836_, lean_object* v_as_5837_, lean_object* v_bs_5838_, lean_object* v_i_5839_, lean_object* v_cs_5840_){
_start:
{
lean_object* v_res_5841_; 
v_res_5841_ = l___private_Init_Data_Array_Basic_0__Array_zipWithAll_go___redArg(v_f_5836_, v_as_5837_, v_bs_5838_, v_i_5839_, v_cs_5840_);
lean_dec_ref(v_bs_5838_);
lean_dec_ref(v_as_5837_);
return v_res_5841_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_zipWithAll_go(lean_object* v_00_u03b1_5842_, lean_object* v_00_u03b2_5843_, lean_object* v_00_u03b3_5844_, lean_object* v_f_5845_, lean_object* v_as_5846_, lean_object* v_bs_5847_, lean_object* v_i_5848_, lean_object* v_cs_5849_){
_start:
{
lean_object* v___x_5850_; 
v___x_5850_ = l___private_Init_Data_Array_Basic_0__Array_zipWithAll_go___redArg(v_f_5845_, v_as_5846_, v_bs_5847_, v_i_5848_, v_cs_5849_);
return v___x_5850_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_zipWithAll_go___boxed(lean_object* v_00_u03b1_5851_, lean_object* v_00_u03b2_5852_, lean_object* v_00_u03b3_5853_, lean_object* v_f_5854_, lean_object* v_as_5855_, lean_object* v_bs_5856_, lean_object* v_i_5857_, lean_object* v_cs_5858_){
_start:
{
lean_object* v_res_5859_; 
v_res_5859_ = l___private_Init_Data_Array_Basic_0__Array_zipWithAll_go(v_00_u03b1_5851_, v_00_u03b2_5852_, v_00_u03b3_5853_, v_f_5854_, v_as_5855_, v_bs_5856_, v_i_5857_, v_cs_5858_);
lean_dec_ref(v_bs_5856_);
lean_dec_ref(v_as_5855_);
return v_res_5859_;
}
}
LEAN_EXPORT lean_object* l_Array_zipWithAll___redArg(lean_object* v_f_5860_, lean_object* v_as_5861_, lean_object* v_bs_5862_){
_start:
{
lean_object* v___x_5863_; lean_object* v___x_5864_; lean_object* v___x_5865_; 
v___x_5863_ = lean_unsigned_to_nat(0u);
v___x_5864_ = ((lean_object*)(l_Array_filter___redArg___closed__0));
v___x_5865_ = l___private_Init_Data_Array_Basic_0__Array_zipWithAll_go___redArg(v_f_5860_, v_as_5861_, v_bs_5862_, v___x_5863_, v___x_5864_);
return v___x_5865_;
}
}
LEAN_EXPORT lean_object* l_Array_zipWithAll___redArg___boxed(lean_object* v_f_5866_, lean_object* v_as_5867_, lean_object* v_bs_5868_){
_start:
{
lean_object* v_res_5869_; 
v_res_5869_ = l_Array_zipWithAll___redArg(v_f_5866_, v_as_5867_, v_bs_5868_);
lean_dec_ref(v_bs_5868_);
lean_dec_ref(v_as_5867_);
return v_res_5869_;
}
}
LEAN_EXPORT lean_object* l_Array_zipWithAll(lean_object* v_00_u03b1_5870_, lean_object* v_00_u03b2_5871_, lean_object* v_00_u03b3_5872_, lean_object* v_f_5873_, lean_object* v_as_5874_, lean_object* v_bs_5875_){
_start:
{
lean_object* v___x_5876_; 
v___x_5876_ = l_Array_zipWithAll___redArg(v_f_5873_, v_as_5874_, v_bs_5875_);
return v___x_5876_;
}
}
LEAN_EXPORT lean_object* l_Array_zipWithAll___boxed(lean_object* v_00_u03b1_5877_, lean_object* v_00_u03b2_5878_, lean_object* v_00_u03b3_5879_, lean_object* v_f_5880_, lean_object* v_as_5881_, lean_object* v_bs_5882_){
_start:
{
lean_object* v_res_5883_; 
v_res_5883_ = l_Array_zipWithAll(v_00_u03b1_5877_, v_00_u03b2_5878_, v_00_u03b3_5879_, v_f_5880_, v_as_5881_, v_bs_5882_);
lean_dec_ref(v_bs_5882_);
lean_dec_ref(v_as_5881_);
return v_res_5883_;
}
}
LEAN_EXPORT lean_object* l_Array_zipWithM___redArg(lean_object* v_inst_5884_, lean_object* v_f_5885_, lean_object* v_as_5886_, lean_object* v_bs_5887_){
_start:
{
lean_object* v___f_5888_; lean_object* v___f_5889_; lean_object* v___f_5890_; lean_object* v___f_5891_; lean_object* v___f_5892_; lean_object* v___f_5893_; lean_object* v___f_5894_; lean_object* v___x_5895_; lean_object* v___x_5896_; lean_object* v___x_5897_; 
v___f_5888_ = lean_ctor_get(v_inst_5884_, 0);
lean_inc_ref(v___f_5888_);
v___f_5889_ = lean_ctor_get(v_inst_5884_, 1);
lean_inc(v___f_5889_);
lean_dec_ref(v_inst_5884_);
v___f_5890_ = lean_ctor_get(v___f_5888_, 0);
lean_inc_ref(v___f_5890_);
v___f_5891_ = lean_ctor_get(v___f_5888_, 1);
lean_inc(v___f_5891_);
v___f_5892_ = lean_ctor_get(v___f_5888_, 2);
lean_inc(v___f_5892_);
v___f_5893_ = lean_ctor_get(v___f_5888_, 3);
lean_inc(v___f_5893_);
v___f_5894_ = lean_ctor_get(v___f_5888_, 4);
lean_inc(v___f_5894_);
lean_dec_ref(v___f_5888_);
v___x_5895_ = lean_unsigned_to_nat(0u);
v___x_5896_ = ((lean_object*)(l_Array_filter___redArg___closed__0));
v___x_5897_ = l_Array_zipWithMAux___flat___redArg(v___f_5890_, v___f_5891_, v___f_5892_, v___f_5893_, v___f_5894_, v___f_5889_, v_as_5886_, v_bs_5887_, v_f_5885_, v___x_5895_, v___x_5896_);
return v___x_5897_;
}
}
LEAN_EXPORT lean_object* l_Array_zipWithM(lean_object* v_00_u03b1_5898_, lean_object* v_00_u03b2_5899_, lean_object* v_00_u03b3_5900_, lean_object* v_m_5901_, lean_object* v_inst_5902_, lean_object* v_f_5903_, lean_object* v_as_5904_, lean_object* v_bs_5905_){
_start:
{
lean_object* v___f_5906_; lean_object* v___f_5907_; lean_object* v___f_5908_; lean_object* v___f_5909_; lean_object* v___f_5910_; lean_object* v___f_5911_; lean_object* v___f_5912_; lean_object* v___x_5913_; lean_object* v___x_5914_; lean_object* v___x_5915_; 
v___f_5906_ = lean_ctor_get(v_inst_5902_, 0);
lean_inc_ref(v___f_5906_);
v___f_5907_ = lean_ctor_get(v_inst_5902_, 1);
lean_inc(v___f_5907_);
lean_dec_ref(v_inst_5902_);
v___f_5908_ = lean_ctor_get(v___f_5906_, 0);
lean_inc_ref(v___f_5908_);
v___f_5909_ = lean_ctor_get(v___f_5906_, 1);
lean_inc(v___f_5909_);
v___f_5910_ = lean_ctor_get(v___f_5906_, 2);
lean_inc(v___f_5910_);
v___f_5911_ = lean_ctor_get(v___f_5906_, 3);
lean_inc(v___f_5911_);
v___f_5912_ = lean_ctor_get(v___f_5906_, 4);
lean_inc(v___f_5912_);
lean_dec_ref(v___f_5906_);
v___x_5913_ = lean_unsigned_to_nat(0u);
v___x_5914_ = ((lean_object*)(l_Array_filter___redArg___closed__0));
v___x_5915_ = l_Array_zipWithMAux___flat___redArg(v___f_5908_, v___f_5909_, v___f_5910_, v___f_5911_, v___f_5912_, v___f_5907_, v_as_5904_, v_bs_5905_, v_f_5903_, v___x_5913_, v___x_5914_);
return v___x_5915_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_unzip_spec__0___flat___redArg(lean_object* v_as_5916_, size_t v_i_5917_, size_t v_stop_5918_, lean_object* v_fst_5919_, lean_object* v_snd_5920_){
_start:
{
uint8_t v___x_5921_; 
v___x_5921_ = lean_usize_dec_eq(v_i_5917_, v_stop_5918_);
if (v___x_5921_ == 0)
{
lean_object* v___x_5922_; lean_object* v_fst_5923_; lean_object* v_snd_5924_; lean_object* v___x_5925_; lean_object* v___x_5926_; size_t v___x_5927_; size_t v___x_5928_; 
v___x_5922_ = lean_array_uget_borrowed(v_as_5916_, v_i_5917_);
v_fst_5923_ = lean_ctor_get(v___x_5922_, 0);
v_snd_5924_ = lean_ctor_get(v___x_5922_, 1);
lean_inc(v_fst_5923_);
v___x_5925_ = lean_array_push(v_fst_5919_, v_fst_5923_);
lean_inc(v_snd_5924_);
v___x_5926_ = lean_array_push(v_snd_5920_, v_snd_5924_);
v___x_5927_ = ((size_t)1ULL);
v___x_5928_ = lean_usize_add(v_i_5917_, v___x_5927_);
v_i_5917_ = v___x_5928_;
v_fst_5919_ = v___x_5925_;
v_snd_5920_ = v___x_5926_;
goto _start;
}
else
{
lean_object* v___s_5930_; 
v___s_5930_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___s_5930_, 0, v_fst_5919_);
lean_ctor_set(v___s_5930_, 1, v_snd_5920_);
return v___s_5930_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_unzip_spec__0___flat___redArg___boxed(lean_object* v_as_5931_, lean_object* v_i_5932_, lean_object* v_stop_5933_, lean_object* v_fst_5934_, lean_object* v_snd_5935_){
_start:
{
size_t v_i_boxed_5936_; size_t v_stop_boxed_5937_; lean_object* v_res_5938_; 
v_i_boxed_5936_ = lean_unbox_usize(v_i_5932_);
lean_dec(v_i_5932_);
v_stop_boxed_5937_ = lean_unbox_usize(v_stop_5933_);
lean_dec(v_stop_5933_);
v_res_5938_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_unzip_spec__0___flat___redArg(v_as_5931_, v_i_boxed_5936_, v_stop_boxed_5937_, v_fst_5934_, v_snd_5935_);
lean_dec_ref(v_as_5931_);
return v_res_5938_;
}
}
LEAN_EXPORT lean_object* l_Array_unzip___redArg(lean_object* v_as_5939_){
_start:
{
lean_object* v___x_5940_; lean_object* v___x_5941_; lean_object* v___x_5942_; uint8_t v___x_5943_; 
v___x_5940_ = lean_unsigned_to_nat(0u);
v___x_5941_ = ((lean_object*)(l_Array_filter___redArg___closed__0));
v___x_5942_ = lean_array_get_size(v_as_5939_);
v___x_5943_ = lean_nat_dec_lt(v___x_5940_, v___x_5942_);
if (v___x_5943_ == 0)
{
lean_object* v___x_5944_; 
v___x_5944_ = ((lean_object*)(l_Array_partition___redArg___closed__0));
return v___x_5944_;
}
else
{
size_t v___x_5945_; size_t v___x_5946_; lean_object* v___x_5947_; 
v___x_5945_ = ((size_t)0ULL);
v___x_5946_ = lean_usize_of_nat(v___x_5942_);
v___x_5947_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_unzip_spec__0___flat___redArg(v_as_5939_, v___x_5945_, v___x_5946_, v___x_5941_, v___x_5941_);
return v___x_5947_;
}
}
}
LEAN_EXPORT lean_object* l_Array_unzip___redArg___boxed(lean_object* v_as_5948_){
_start:
{
lean_object* v_res_5949_; 
v_res_5949_ = l_Array_unzip___redArg(v_as_5948_);
lean_dec_ref(v_as_5948_);
return v_res_5949_;
}
}
LEAN_EXPORT lean_object* l_Array_unzip(lean_object* v_00_u03b1_5950_, lean_object* v_00_u03b2_5951_, lean_object* v_as_5952_){
_start:
{
lean_object* v___x_5953_; 
v___x_5953_ = l_Array_unzip___redArg(v_as_5952_);
return v___x_5953_;
}
}
LEAN_EXPORT lean_object* l_Array_unzip___boxed(lean_object* v_00_u03b1_5954_, lean_object* v_00_u03b2_5955_, lean_object* v_as_5956_){
_start:
{
lean_object* v_res_5957_; 
v_res_5957_ = l_Array_unzip(v_00_u03b1_5954_, v_00_u03b2_5955_, v_as_5956_);
lean_dec_ref(v_as_5956_);
return v_res_5957_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_unzip_spec__0___flat(lean_object* v_00_u03b1_5958_, lean_object* v_00_u03b2_5959_, lean_object* v_as_5960_, size_t v_i_5961_, size_t v_stop_5962_, lean_object* v_fst_5963_, lean_object* v_snd_5964_){
_start:
{
lean_object* v___x_5965_; 
v___x_5965_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_unzip_spec__0___flat___redArg(v_as_5960_, v_i_5961_, v_stop_5962_, v_fst_5963_, v_snd_5964_);
return v___x_5965_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_unzip_spec__0___flat___boxed(lean_object* v_00_u03b1_5966_, lean_object* v_00_u03b2_5967_, lean_object* v_as_5968_, lean_object* v_i_5969_, lean_object* v_stop_5970_, lean_object* v_fst_5971_, lean_object* v_snd_5972_){
_start:
{
size_t v_i_boxed_5973_; size_t v_stop_boxed_5974_; lean_object* v_res_5975_; 
v_i_boxed_5973_ = lean_unbox_usize(v_i_5969_);
lean_dec(v_i_5969_);
v_stop_boxed_5974_ = lean_unbox_usize(v_stop_5970_);
lean_dec(v_stop_5970_);
v_res_5975_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_unzip_spec__0___flat(v_00_u03b1_5966_, v_00_u03b2_5967_, v_as_5968_, v_i_boxed_5973_, v_stop_boxed_5974_, v_fst_5971_, v_snd_5972_);
lean_dec_ref(v_as_5968_);
return v_res_5975_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_unzip_spec__0(lean_object* v_00_u03b1_5976_, lean_object* v_00_u03b2_5977_, lean_object* v_as_5978_, size_t v_i_5979_, size_t v_stop_5980_, lean_object* v_b_5981_){
_start:
{
lean_object* v___f_5982_; lean_object* v___f_5983_; lean_object* v___x_5984_; 
v___f_5982_ = lean_ctor_get(v_b_5981_, 0);
lean_inc(v___f_5982_);
v___f_5983_ = lean_ctor_get(v_b_5981_, 1);
lean_inc(v___f_5983_);
lean_dec_ref(v_b_5981_);
v___x_5984_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_unzip_spec__0___flat___redArg(v_as_5978_, v_i_5979_, v_stop_5980_, v___f_5982_, v___f_5983_);
return v___x_5984_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_unzip_spec__0___boxed(lean_object* v_00_u03b1_5985_, lean_object* v_00_u03b2_5986_, lean_object* v_as_5987_, lean_object* v_i_5988_, lean_object* v_stop_5989_, lean_object* v_b_5990_){
_start:
{
size_t v_i_boxed_5991_; size_t v_stop_boxed_5992_; lean_object* v_res_5993_; 
v_i_boxed_5991_ = lean_unbox_usize(v_i_5988_);
lean_dec(v_i_5988_);
v_stop_boxed_5992_ = lean_unbox_usize(v_stop_5989_);
lean_dec(v_stop_5989_);
v_res_5993_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_unzip_spec__0(v_00_u03b1_5985_, v_00_u03b2_5986_, v_as_5987_, v_i_boxed_5991_, v_stop_boxed_5992_, v_b_5990_);
lean_dec_ref(v_as_5987_);
return v_res_5993_;
}
}
LEAN_EXPORT lean_object* l_Array_replace___redArg(lean_object* v_inst_5994_, lean_object* v_xs_5995_, lean_object* v_a_5996_, lean_object* v_b_5997_){
_start:
{
lean_object* v___x_5998_; 
v___x_5998_ = l_Array_finIdxOf_x3f___redArg(v_inst_5994_, v_xs_5995_, v_a_5996_);
if (lean_obj_tag(v___x_5998_) == 0)
{
lean_dec(v_b_5997_);
return v_xs_5995_;
}
else
{
lean_object* v_val_5999_; lean_object* v___x_6000_; 
v_val_5999_ = lean_ctor_get(v___x_5998_, 0);
lean_inc(v_val_5999_);
lean_dec_ref_known(v___x_5998_, 1);
v___x_6000_ = lean_array_fset(v_xs_5995_, v_val_5999_, v_b_5997_);
lean_dec(v_val_5999_);
return v___x_6000_;
}
}
}
LEAN_EXPORT lean_object* l_Array_replace(lean_object* v_00_u03b1_6001_, lean_object* v_inst_6002_, lean_object* v_xs_6003_, lean_object* v_a_6004_, lean_object* v_b_6005_){
_start:
{
lean_object* v___x_6006_; 
v___x_6006_ = l_Array_replace___redArg(v_inst_6002_, v_xs_6003_, v_a_6004_, v_b_6005_);
return v___x_6006_;
}
}
LEAN_EXPORT lean_object* l_Array_instLT___redArg(){
_start:
{
lean_object* v___x_6008_; 
v___x_6008_ = lean_box(0);
return v___x_6008_;
}
}
LEAN_EXPORT lean_object* l_Array_instLT___redArg___boxed(lean_object* v___dummy_6009_){
_start:
{
lean_object* v_res_6010_; 
v_res_6010_ = l_Array_instLT___redArg();
return v_res_6010_;
}
}
LEAN_EXPORT lean_object* l_Array_instLT(lean_object* v_00_u03b1_6011_, lean_object* v_inst_6012_){
_start:
{
lean_object* v___x_6013_; 
v___x_6013_ = lean_box(0);
return v___x_6013_;
}
}
LEAN_EXPORT lean_object* l_Array_instLE___redArg(){
_start:
{
lean_object* v___x_6015_; 
v___x_6015_ = lean_box(0);
return v___x_6015_;
}
}
LEAN_EXPORT lean_object* l_Array_instLE___redArg___boxed(lean_object* v___dummy_6016_){
_start:
{
lean_object* v_res_6017_; 
v_res_6017_ = l_Array_instLE___redArg();
return v_res_6017_;
}
}
LEAN_EXPORT lean_object* l_Array_instLE(lean_object* v_00_u03b1_6018_, lean_object* v_inst_6019_){
_start:
{
lean_object* v___x_6020_; 
v___x_6020_ = lean_box(0);
return v___x_6020_;
}
}
LEAN_EXPORT lean_object* l_Array_leftpad___redArg(lean_object* v_n_6021_, lean_object* v_a_6022_, lean_object* v_xs_6023_){
_start:
{
lean_object* v___x_6024_; lean_object* v___x_6025_; lean_object* v___x_6026_; lean_object* v___x_6027_; 
v___x_6024_ = lean_array_get_size(v_xs_6023_);
v___x_6025_ = lean_nat_sub(v_n_6021_, v___x_6024_);
v___x_6026_ = lean_mk_array(v___x_6025_, v_a_6022_);
v___x_6027_ = l_Array_append___redArg(v___x_6026_, v_xs_6023_);
return v___x_6027_;
}
}
LEAN_EXPORT lean_object* l_Array_leftpad___redArg___boxed(lean_object* v_n_6028_, lean_object* v_a_6029_, lean_object* v_xs_6030_){
_start:
{
lean_object* v_res_6031_; 
v_res_6031_ = l_Array_leftpad___redArg(v_n_6028_, v_a_6029_, v_xs_6030_);
lean_dec_ref(v_xs_6030_);
lean_dec(v_n_6028_);
return v_res_6031_;
}
}
LEAN_EXPORT lean_object* l_Array_leftpad(lean_object* v_00_u03b1_6032_, lean_object* v_n_6033_, lean_object* v_a_6034_, lean_object* v_xs_6035_){
_start:
{
lean_object* v___x_6036_; 
v___x_6036_ = l_Array_leftpad___redArg(v_n_6033_, v_a_6034_, v_xs_6035_);
return v___x_6036_;
}
}
LEAN_EXPORT lean_object* l_Array_leftpad___boxed(lean_object* v_00_u03b1_6037_, lean_object* v_n_6038_, lean_object* v_a_6039_, lean_object* v_xs_6040_){
_start:
{
lean_object* v_res_6041_; 
v_res_6041_ = l_Array_leftpad(v_00_u03b1_6037_, v_n_6038_, v_a_6039_, v_xs_6040_);
lean_dec_ref(v_xs_6040_);
lean_dec(v_n_6038_);
return v_res_6041_;
}
}
LEAN_EXPORT lean_object* l_Array_rightpad___redArg(lean_object* v_n_6042_, lean_object* v_a_6043_, lean_object* v_xs_6044_){
_start:
{
lean_object* v___x_6045_; lean_object* v___x_6046_; lean_object* v___x_6047_; lean_object* v___x_6048_; 
v___x_6045_ = lean_array_get_size(v_xs_6044_);
v___x_6046_ = lean_nat_sub(v_n_6042_, v___x_6045_);
v___x_6047_ = lean_mk_array(v___x_6046_, v_a_6043_);
v___x_6048_ = l_Array_append___redArg(v_xs_6044_, v___x_6047_);
lean_dec_ref(v___x_6047_);
return v___x_6048_;
}
}
LEAN_EXPORT lean_object* l_Array_rightpad___redArg___boxed(lean_object* v_n_6049_, lean_object* v_a_6050_, lean_object* v_xs_6051_){
_start:
{
lean_object* v_res_6052_; 
v_res_6052_ = l_Array_rightpad___redArg(v_n_6049_, v_a_6050_, v_xs_6051_);
lean_dec(v_n_6049_);
return v_res_6052_;
}
}
LEAN_EXPORT lean_object* l_Array_rightpad(lean_object* v_00_u03b1_6053_, lean_object* v_n_6054_, lean_object* v_a_6055_, lean_object* v_xs_6056_){
_start:
{
lean_object* v___x_6057_; 
v___x_6057_ = l_Array_rightpad___redArg(v_n_6054_, v_a_6055_, v_xs_6056_);
return v___x_6057_;
}
}
LEAN_EXPORT lean_object* l_Array_rightpad___boxed(lean_object* v_00_u03b1_6058_, lean_object* v_n_6059_, lean_object* v_a_6060_, lean_object* v_xs_6061_){
_start:
{
lean_object* v_res_6062_; 
v_res_6062_ = l_Array_rightpad(v_00_u03b1_6058_, v_n_6059_, v_a_6060_, v_xs_6061_);
lean_dec(v_n_6059_);
return v_res_6062_;
}
}
LEAN_EXPORT lean_object* l_Array_reduceOption___redArg___lam__0(lean_object* v_x_6063_){
_start:
{
lean_inc(v_x_6063_);
return v_x_6063_;
}
}
LEAN_EXPORT lean_object* l_Array_reduceOption___redArg___lam__0___boxed(lean_object* v_x_6064_){
_start:
{
lean_object* v_res_6065_; 
v_res_6065_ = l_Array_reduceOption___redArg___lam__0(v_x_6064_);
lean_dec(v_x_6064_);
return v_res_6065_;
}
}
LEAN_EXPORT lean_object* l_Array_reduceOption___redArg(lean_object* v_as_6067_){
_start:
{
lean_object* v___f_6068_; lean_object* v___x_6069_; lean_object* v___x_6070_; lean_object* v___x_6071_; lean_object* v___x_6072_; 
v___f_6068_ = ((lean_object*)(l_Array_reduceOption___redArg___closed__0));
v___x_6069_ = lean_unsigned_to_nat(0u);
v___x_6070_ = lean_array_get_size(v_as_6067_);
v___x_6071_ = ((lean_object*)(l_Array_filterMap___redArg___closed__1));
v___x_6072_ = l_Array_filterMapM___redArg(v___x_6071_, v___f_6068_, v_as_6067_, v___x_6069_, v___x_6070_);
return v___x_6072_;
}
}
LEAN_EXPORT lean_object* l_Array_reduceOption(lean_object* v_00_u03b1_6073_, lean_object* v_as_6074_){
_start:
{
lean_object* v___f_6075_; lean_object* v___x_6076_; lean_object* v___x_6077_; lean_object* v___x_6078_; lean_object* v___x_6079_; 
v___f_6075_ = ((lean_object*)(l_Array_reduceOption___redArg___closed__0));
v___x_6076_ = lean_unsigned_to_nat(0u);
v___x_6077_ = lean_array_get_size(v_as_6074_);
v___x_6078_ = ((lean_object*)(l_Array_filterMap___redArg___closed__1));
v___x_6079_ = l_Array_filterMapM___redArg(v___x_6078_, v___f_6075_, v_as_6074_, v___x_6076_, v___x_6077_);
return v___x_6079_;
}
}
LEAN_EXPORT lean_object* l_Array_eraseReps___redArg___lam__0(lean_object* v_inst_6080_, lean_object* v_x1_6081_, lean_object* v_x2_6082_){
_start:
{
lean_object* v_fst_6083_; lean_object* v_snd_6084_; lean_object* v___x_6085_; uint8_t v___x_6086_; 
v_fst_6083_ = lean_ctor_get(v_x1_6081_, 0);
v_snd_6084_ = lean_ctor_get(v_x1_6081_, 1);
lean_inc(v_fst_6083_);
lean_inc(v_x2_6082_);
v___x_6085_ = lean_apply_2(v_inst_6080_, v_x2_6082_, v_fst_6083_);
v___x_6086_ = lean_unbox(v___x_6085_);
if (v___x_6086_ == 0)
{
lean_object* v___x_6088_; uint8_t v_isShared_6089_; uint8_t v_isSharedCheck_6094_; 
lean_inc(v_snd_6084_);
lean_inc(v_fst_6083_);
v_isSharedCheck_6094_ = !lean_is_exclusive(v_x1_6081_);
if (v_isSharedCheck_6094_ == 0)
{
lean_object* v_unused_6095_; lean_object* v_unused_6096_; 
v_unused_6095_ = lean_ctor_get(v_x1_6081_, 1);
lean_dec(v_unused_6095_);
v_unused_6096_ = lean_ctor_get(v_x1_6081_, 0);
lean_dec(v_unused_6096_);
v___x_6088_ = v_x1_6081_;
v_isShared_6089_ = v_isSharedCheck_6094_;
goto v_resetjp_6087_;
}
else
{
lean_dec(v_x1_6081_);
v___x_6088_ = lean_box(0);
v_isShared_6089_ = v_isSharedCheck_6094_;
goto v_resetjp_6087_;
}
v_resetjp_6087_:
{
lean_object* v___x_6090_; lean_object* v___x_6092_; 
v___x_6090_ = lean_array_push(v_snd_6084_, v_fst_6083_);
if (v_isShared_6089_ == 0)
{
lean_ctor_set(v___x_6088_, 1, v___x_6090_);
lean_ctor_set(v___x_6088_, 0, v_x2_6082_);
v___x_6092_ = v___x_6088_;
goto v_reusejp_6091_;
}
else
{
lean_object* v_reuseFailAlloc_6093_; 
v_reuseFailAlloc_6093_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6093_, 0, v_x2_6082_);
lean_ctor_set(v_reuseFailAlloc_6093_, 1, v___x_6090_);
v___x_6092_ = v_reuseFailAlloc_6093_;
goto v_reusejp_6091_;
}
v_reusejp_6091_:
{
return v___x_6092_;
}
}
}
else
{
lean_dec(v_x2_6082_);
return v_x1_6081_;
}
}
}
LEAN_EXPORT lean_object* l_Array_eraseReps___redArg(lean_object* v_inst_6097_, lean_object* v_as_6098_){
_start:
{
lean_object* v___x_6099_; lean_object* v___x_6100_; uint8_t v___x_6101_; 
v___x_6099_ = lean_unsigned_to_nat(0u);
v___x_6100_ = lean_array_get_size(v_as_6098_);
v___x_6101_ = lean_nat_dec_lt(v___x_6099_, v___x_6100_);
if (v___x_6101_ == 0)
{
lean_object* v___x_6102_; 
lean_dec_ref(v_as_6098_);
lean_dec_ref(v_inst_6097_);
v___x_6102_ = ((lean_object*)(l_Array_filter___redArg___closed__0));
return v___x_6102_;
}
else
{
lean_object* v___f_6103_; lean_object* v___x_6104_; lean_object* v___x_6105_; lean_object* v___f_6106_; lean_object* v___f_6107_; lean_object* v___f_6108_; lean_object* v___f_6109_; lean_object* v___f_6110_; lean_object* v___x_6111_; lean_object* v___x_6112_; size_t v___x_6113_; size_t v___x_6114_; lean_object* v___x_6115_; lean_object* v_fst_6116_; lean_object* v_snd_6117_; lean_object* v___x_6118_; 
v___f_6103_ = lean_alloc_closure((void*)(l_Array_eraseReps___redArg___lam__0), 3, 1);
lean_closure_set(v___f_6103_, 0, v_inst_6097_);
v___x_6104_ = lean_array_fget_borrowed(v_as_6098_, v___x_6099_);
v___x_6105_ = ((lean_object*)(l_Array_filter___redArg___closed__0));
v___f_6106_ = ((lean_object*)(l_Array_foldl___redArg___closed__3));
v___f_6107_ = ((lean_object*)(l_Array_foldl___redArg___closed__4));
v___f_6108_ = ((lean_object*)(l_Array_foldl___redArg___closed__5));
v___f_6109_ = ((lean_object*)(l_Array_foldl___redArg___closed__6));
v___f_6110_ = ((lean_object*)(l_Array_foldl___redArg___closed__7));
v___x_6111_ = ((lean_object*)(l_Array_foldl___redArg___closed__2));
lean_inc(v___x_6104_);
v___x_6112_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6112_, 0, v___x_6104_);
lean_ctor_set(v___x_6112_, 1, v___x_6105_);
v___x_6113_ = ((size_t)0ULL);
v___x_6114_ = lean_usize_of_nat(v___x_6100_);
v___x_6115_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___flat___redArg(v___x_6111_, v___f_6106_, v___f_6107_, v___f_6108_, v___f_6109_, v___f_6110_, v___f_6103_, v_as_6098_, v___x_6113_, v___x_6114_, v___x_6112_);
v_fst_6116_ = lean_ctor_get(v___x_6115_, 0);
lean_inc(v_fst_6116_);
v_snd_6117_ = lean_ctor_get(v___x_6115_, 1);
lean_inc(v_snd_6117_);
lean_dec(v___x_6115_);
v___x_6118_ = lean_array_push(v_snd_6117_, v_fst_6116_);
return v___x_6118_;
}
}
}
LEAN_EXPORT lean_object* l_Array_eraseReps(lean_object* v_00_u03b1_6119_, lean_object* v_inst_6120_, lean_object* v_as_6121_){
_start:
{
lean_object* v___x_6122_; 
v___x_6122_ = l_Array_eraseReps___redArg(v_inst_6120_, v_as_6121_);
return v___x_6122_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_allDiffAuxAux___redArg(lean_object* v_inst_6123_, lean_object* v_as_6124_, lean_object* v_a_6125_, lean_object* v_x_6126_){
_start:
{
lean_object* v_zero_6127_; uint8_t v_isZero_6128_; 
v_zero_6127_ = lean_unsigned_to_nat(0u);
v_isZero_6128_ = lean_nat_dec_eq(v_x_6126_, v_zero_6127_);
if (v_isZero_6128_ == 1)
{
lean_dec(v_x_6126_);
lean_dec(v_a_6125_);
lean_dec_ref(v_inst_6123_);
return v_isZero_6128_;
}
else
{
lean_object* v_one_6129_; lean_object* v_n_6130_; lean_object* v___x_6131_; lean_object* v___x_6132_; uint8_t v___x_6133_; 
v_one_6129_ = lean_unsigned_to_nat(1u);
v_n_6130_ = lean_nat_sub(v_x_6126_, v_one_6129_);
lean_dec(v_x_6126_);
v___x_6131_ = lean_array_fget_borrowed(v_as_6124_, v_n_6130_);
lean_inc_ref(v_inst_6123_);
lean_inc(v___x_6131_);
lean_inc(v_a_6125_);
v___x_6132_ = lean_apply_2(v_inst_6123_, v_a_6125_, v___x_6131_);
v___x_6133_ = lean_unbox(v___x_6132_);
if (v___x_6133_ == 0)
{
v_x_6126_ = v_n_6130_;
goto _start;
}
else
{
lean_dec(v_n_6130_);
lean_dec(v_a_6125_);
lean_dec_ref(v_inst_6123_);
return v_isZero_6128_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_allDiffAuxAux___redArg___boxed(lean_object* v_inst_6135_, lean_object* v_as_6136_, lean_object* v_a_6137_, lean_object* v_x_6138_){
_start:
{
uint8_t v_res_6139_; lean_object* v_r_6140_; 
v_res_6139_ = l___private_Init_Data_Array_Basic_0__Array_allDiffAuxAux___redArg(v_inst_6135_, v_as_6136_, v_a_6137_, v_x_6138_);
lean_dec_ref(v_as_6136_);
v_r_6140_ = lean_box(v_res_6139_);
return v_r_6140_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_allDiffAuxAux(lean_object* v_00_u03b1_6141_, lean_object* v_inst_6142_, lean_object* v_as_6143_, lean_object* v_a_6144_, lean_object* v_x_6145_, lean_object* v_x_6146_){
_start:
{
uint8_t v___x_6147_; 
v___x_6147_ = l___private_Init_Data_Array_Basic_0__Array_allDiffAuxAux___redArg(v_inst_6142_, v_as_6143_, v_a_6144_, v_x_6145_);
return v___x_6147_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_allDiffAuxAux___boxed(lean_object* v_00_u03b1_6148_, lean_object* v_inst_6149_, lean_object* v_as_6150_, lean_object* v_a_6151_, lean_object* v_x_6152_, lean_object* v_x_6153_){
_start:
{
uint8_t v_res_6154_; lean_object* v_r_6155_; 
v_res_6154_ = l___private_Init_Data_Array_Basic_0__Array_allDiffAuxAux(v_00_u03b1_6148_, v_inst_6149_, v_as_6150_, v_a_6151_, v_x_6152_, v_x_6153_);
lean_dec_ref(v_as_6150_);
v_r_6155_ = lean_box(v_res_6154_);
return v_r_6155_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_allDiffAux___redArg___usize(lean_object* v_inst_6156_, lean_object* v_as_6157_, size_t v_i_6158_){
_start:
{
lean_object* v_i_6159_; size_t v___x_6160_; uint8_t v___x_6161_; 
v_i_6159_ = lean_usize_to_nat(v_i_6158_);
v___x_6160_ = lean_array_size(v_as_6157_);
v___x_6161_ = lean_usize_dec_lt(v_i_6158_, v___x_6160_);
if (v___x_6161_ == 0)
{
uint8_t v___x_6162_; 
lean_dec(v_i_6159_);
lean_dec_ref(v_inst_6156_);
v___x_6162_ = 1;
return v___x_6162_;
}
else
{
lean_object* v___x_6163_; uint8_t v___x_6164_; 
v___x_6163_ = lean_array_fget_borrowed(v_as_6157_, v_i_6159_);
lean_inc(v___x_6163_);
lean_inc_ref(v_inst_6156_);
v___x_6164_ = l___private_Init_Data_Array_Basic_0__Array_allDiffAuxAux___redArg(v_inst_6156_, v_as_6157_, v___x_6163_, v_i_6159_);
if (v___x_6164_ == 0)
{
lean_dec_ref(v_inst_6156_);
return v___x_6164_;
}
else
{
size_t v___x_6165_; size_t v___x_6166_; 
v___x_6165_ = ((size_t)1ULL);
v___x_6166_ = lean_usize_add(v_i_6158_, v___x_6165_);
v_i_6158_ = v___x_6166_;
goto _start;
}
}
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_allDiffAux___redArg(lean_object* v_inst_6168_, lean_object* v_as_6169_, lean_object* v_i_6170_){
_start:
{
uint8_t v___x_6171_; 
v___x_6171_ = lean_is_scalar(v_i_6170_);
if (v___x_6171_ == 0)
{
lean_object* v___x_6172_; uint8_t v___x_6173_; 
v___x_6172_ = lean_array_get_size(v_as_6169_);
v___x_6173_ = lean_nat_dec_lt(v_i_6170_, v___x_6172_);
if (v___x_6173_ == 0)
{
uint8_t v___x_6174_; 
lean_dec(v_i_6170_);
lean_dec_ref(v_inst_6168_);
v___x_6174_ = 1;
return v___x_6174_;
}
else
{
lean_object* v___x_6175_; uint8_t v___x_6176_; 
v___x_6175_ = lean_array_fget_borrowed(v_as_6169_, v_i_6170_);
lean_inc(v_i_6170_);
lean_inc(v___x_6175_);
lean_inc_ref(v_inst_6168_);
v___x_6176_ = l___private_Init_Data_Array_Basic_0__Array_allDiffAuxAux___redArg(v_inst_6168_, v_as_6169_, v___x_6175_, v_i_6170_);
if (v___x_6176_ == 0)
{
lean_dec(v_i_6170_);
lean_dec_ref(v_inst_6168_);
return v___x_6176_;
}
else
{
lean_object* v___x_6177_; lean_object* v___x_6178_; 
v___x_6177_ = lean_unsigned_to_nat(1u);
v___x_6178_ = lean_nat_add(v_i_6170_, v___x_6177_);
lean_dec(v_i_6170_);
v_i_6170_ = v___x_6178_;
goto _start;
}
}
}
else
{
size_t v___x_6180_; uint8_t v___x_6181_; 
v___x_6180_ = lean_usize_of_nat(v_i_6170_);
lean_dec(v_i_6170_);
v___x_6181_ = l___private_Init_Data_Array_Basic_0__Array_allDiffAux___redArg___usize(v_inst_6168_, v_as_6169_, v___x_6180_);
return v___x_6181_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_allDiffAux___redArg___usize___boxed(lean_object* v_inst_6182_, lean_object* v_as_6183_, lean_object* v_i_6184_){
_start:
{
size_t v_i_boxed_6185_; uint8_t v_res_6186_; lean_object* v_r_6187_; 
v_i_boxed_6185_ = lean_unbox_usize(v_i_6184_);
lean_dec(v_i_6184_);
v_res_6186_ = l___private_Init_Data_Array_Basic_0__Array_allDiffAux___redArg___usize(v_inst_6182_, v_as_6183_, v_i_boxed_6185_);
lean_dec_ref(v_as_6183_);
v_r_6187_ = lean_box(v_res_6186_);
return v_r_6187_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_allDiffAux___redArg___boxed(lean_object* v_inst_6188_, lean_object* v_as_6189_, lean_object* v_i_6190_){
_start:
{
uint8_t v_res_6191_; lean_object* v_r_6192_; 
v_res_6191_ = l___private_Init_Data_Array_Basic_0__Array_allDiffAux___redArg(v_inst_6188_, v_as_6189_, v_i_6190_);
lean_dec_ref(v_as_6189_);
v_r_6192_ = lean_box(v_res_6191_);
return v_r_6192_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_allDiffAux(lean_object* v_00_u03b1_6193_, lean_object* v_inst_6194_, lean_object* v_as_6195_, lean_object* v_i_6196_){
_start:
{
uint8_t v___x_6197_; 
v___x_6197_ = l___private_Init_Data_Array_Basic_0__Array_allDiffAux___redArg(v_inst_6194_, v_as_6195_, v_i_6196_);
return v___x_6197_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_allDiffAux___boxed(lean_object* v_00_u03b1_6198_, lean_object* v_inst_6199_, lean_object* v_as_6200_, lean_object* v_i_6201_){
_start:
{
uint8_t v_res_6202_; lean_object* v_r_6203_; 
v_res_6202_ = l___private_Init_Data_Array_Basic_0__Array_allDiffAux(v_00_u03b1_6198_, v_inst_6199_, v_as_6200_, v_i_6201_);
lean_dec_ref(v_as_6200_);
v_r_6203_ = lean_box(v_res_6202_);
return v_r_6203_;
}
}
LEAN_EXPORT uint8_t l_Array_allDiff___redArg(lean_object* v_inst_6204_, lean_object* v_as_6205_){
_start:
{
lean_object* v___x_6206_; uint8_t v___x_6207_; 
v___x_6206_ = lean_unsigned_to_nat(0u);
v___x_6207_ = l___private_Init_Data_Array_Basic_0__Array_allDiffAux___redArg(v_inst_6204_, v_as_6205_, v___x_6206_);
return v___x_6207_;
}
}
LEAN_EXPORT lean_object* l_Array_allDiff___redArg___boxed(lean_object* v_inst_6208_, lean_object* v_as_6209_){
_start:
{
uint8_t v_res_6210_; lean_object* v_r_6211_; 
v_res_6210_ = l_Array_allDiff___redArg(v_inst_6208_, v_as_6209_);
lean_dec_ref(v_as_6209_);
v_r_6211_ = lean_box(v_res_6210_);
return v_r_6211_;
}
}
LEAN_EXPORT uint8_t l_Array_allDiff(lean_object* v_00_u03b1_6212_, lean_object* v_inst_6213_, lean_object* v_as_6214_){
_start:
{
uint8_t v___x_6215_; 
v___x_6215_ = l_Array_allDiff___redArg(v_inst_6213_, v_as_6214_);
return v___x_6215_;
}
}
LEAN_EXPORT lean_object* l_Array_allDiff___boxed(lean_object* v_00_u03b1_6216_, lean_object* v_inst_6217_, lean_object* v_as_6218_){
_start:
{
uint8_t v_res_6219_; lean_object* v_r_6220_; 
v_res_6219_ = l_Array_allDiff(v_00_u03b1_6216_, v_inst_6217_, v_as_6218_);
lean_dec_ref(v_as_6218_);
v_r_6220_ = lean_box(v_res_6219_);
return v_r_6220_;
}
}
LEAN_EXPORT lean_object* l_Array_getEvenElems___redArg___lam__0(uint8_t v___x_6221_, lean_object* v_x1_6222_, lean_object* v_x2_6223_){
_start:
{
lean_object* v_fst_6224_; uint8_t v___x_6225_; 
v_fst_6224_ = lean_ctor_get(v_x1_6222_, 0);
v___x_6225_ = lean_unbox(v_fst_6224_);
if (v___x_6225_ == 0)
{
lean_object* v_snd_6226_; lean_object* v___x_6228_; uint8_t v_isShared_6229_; uint8_t v_isSharedCheck_6234_; 
lean_dec(v_x2_6223_);
v_snd_6226_ = lean_ctor_get(v_x1_6222_, 1);
v_isSharedCheck_6234_ = !lean_is_exclusive(v_x1_6222_);
if (v_isSharedCheck_6234_ == 0)
{
lean_object* v_unused_6235_; 
v_unused_6235_ = lean_ctor_get(v_x1_6222_, 0);
lean_dec(v_unused_6235_);
v___x_6228_ = v_x1_6222_;
v_isShared_6229_ = v_isSharedCheck_6234_;
goto v_resetjp_6227_;
}
else
{
lean_inc(v_snd_6226_);
lean_dec(v_x1_6222_);
v___x_6228_ = lean_box(0);
v_isShared_6229_ = v_isSharedCheck_6234_;
goto v_resetjp_6227_;
}
v_resetjp_6227_:
{
lean_object* v___x_6230_; lean_object* v___x_6232_; 
v___x_6230_ = lean_box(v___x_6221_);
if (v_isShared_6229_ == 0)
{
lean_ctor_set(v___x_6228_, 0, v___x_6230_);
v___x_6232_ = v___x_6228_;
goto v_reusejp_6231_;
}
else
{
lean_object* v_reuseFailAlloc_6233_; 
v_reuseFailAlloc_6233_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6233_, 0, v___x_6230_);
lean_ctor_set(v_reuseFailAlloc_6233_, 1, v_snd_6226_);
v___x_6232_ = v_reuseFailAlloc_6233_;
goto v_reusejp_6231_;
}
v_reusejp_6231_:
{
return v___x_6232_;
}
}
}
else
{
lean_object* v_snd_6236_; lean_object* v___x_6238_; uint8_t v_isShared_6239_; uint8_t v_isSharedCheck_6246_; 
v_snd_6236_ = lean_ctor_get(v_x1_6222_, 1);
v_isSharedCheck_6246_ = !lean_is_exclusive(v_x1_6222_);
if (v_isSharedCheck_6246_ == 0)
{
lean_object* v_unused_6247_; 
v_unused_6247_ = lean_ctor_get(v_x1_6222_, 0);
lean_dec(v_unused_6247_);
v___x_6238_ = v_x1_6222_;
v_isShared_6239_ = v_isSharedCheck_6246_;
goto v_resetjp_6237_;
}
else
{
lean_inc(v_snd_6236_);
lean_dec(v_x1_6222_);
v___x_6238_ = lean_box(0);
v_isShared_6239_ = v_isSharedCheck_6246_;
goto v_resetjp_6237_;
}
v_resetjp_6237_:
{
uint8_t v___x_6240_; lean_object* v___x_6241_; lean_object* v___x_6242_; lean_object* v___x_6244_; 
v___x_6240_ = 0;
v___x_6241_ = lean_array_push(v_snd_6236_, v_x2_6223_);
v___x_6242_ = lean_box(v___x_6240_);
if (v_isShared_6239_ == 0)
{
lean_ctor_set(v___x_6238_, 1, v___x_6241_);
lean_ctor_set(v___x_6238_, 0, v___x_6242_);
v___x_6244_ = v___x_6238_;
goto v_reusejp_6243_;
}
else
{
lean_object* v_reuseFailAlloc_6245_; 
v_reuseFailAlloc_6245_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_6245_, 0, v___x_6242_);
lean_ctor_set(v_reuseFailAlloc_6245_, 1, v___x_6241_);
v___x_6244_ = v_reuseFailAlloc_6245_;
goto v_reusejp_6243_;
}
v_reusejp_6243_:
{
return v___x_6244_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Array_getEvenElems___redArg___lam__0___boxed(lean_object* v___x_6248_, lean_object* v_x1_6249_, lean_object* v_x2_6250_){
_start:
{
uint8_t v___x_135__boxed_6251_; lean_object* v_res_6252_; 
v___x_135__boxed_6251_ = lean_unbox(v___x_6248_);
v_res_6252_ = l_Array_getEvenElems___redArg___lam__0(v___x_135__boxed_6251_, v_x1_6249_, v_x2_6250_);
return v_res_6252_;
}
}
LEAN_EXPORT lean_object* l_Array_getEvenElems___redArg(lean_object* v_as_6253_){
_start:
{
lean_object* v___x_6254_; lean_object* v___x_6255_; lean_object* v___x_6256_; lean_object* v___x_6257_; uint8_t v___x_6258_; 
v___x_6254_ = lean_unsigned_to_nat(0u);
v___x_6255_ = ((lean_object*)(l_Array_instEmptyCollection___redArg___closed__0));
v___x_6256_ = lean_array_get_size(v_as_6253_);
v___x_6257_ = ((lean_object*)(l_Array_foldl___redArg___closed__2));
v___x_6258_ = lean_nat_dec_lt(v___x_6254_, v___x_6256_);
if (v___x_6258_ == 0)
{
lean_dec_ref(v_as_6253_);
return v___x_6255_;
}
else
{
lean_object* v___x_6259_; lean_object* v___f_6260_; lean_object* v___f_6261_; lean_object* v___f_6262_; lean_object* v___f_6263_; lean_object* v___f_6264_; lean_object* v___f_6265_; lean_object* v___x_6266_; lean_object* v___x_6267_; size_t v___x_6268_; size_t v___x_6269_; lean_object* v___x_6270_; lean_object* v_snd_6271_; 
v___x_6259_ = lean_box(v___x_6258_);
v___f_6260_ = lean_alloc_closure((void*)(l_Array_getEvenElems___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_6260_, 0, v___x_6259_);
v___f_6261_ = ((lean_object*)(l_Array_foldl___redArg___closed__3));
v___f_6262_ = ((lean_object*)(l_Array_foldl___redArg___closed__4));
v___f_6263_ = ((lean_object*)(l_Array_foldl___redArg___closed__5));
v___f_6264_ = ((lean_object*)(l_Array_foldl___redArg___closed__6));
v___f_6265_ = ((lean_object*)(l_Array_foldl___redArg___closed__7));
v___x_6266_ = lean_box(v___x_6258_);
v___x_6267_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6267_, 0, v___x_6266_);
lean_ctor_set(v___x_6267_, 1, v___x_6255_);
v___x_6268_ = ((size_t)0ULL);
v___x_6269_ = lean_usize_of_nat(v___x_6256_);
v___x_6270_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___flat___redArg(v___x_6257_, v___f_6261_, v___f_6262_, v___f_6263_, v___f_6264_, v___f_6265_, v___f_6260_, v_as_6253_, v___x_6268_, v___x_6269_, v___x_6267_);
v_snd_6271_ = lean_ctor_get(v___x_6270_, 1);
lean_inc(v_snd_6271_);
lean_dec(v___x_6270_);
return v_snd_6271_;
}
}
}
LEAN_EXPORT lean_object* l_Array_getEvenElems(lean_object* v_00_u03b1_6272_, lean_object* v_as_6273_){
_start:
{
lean_object* v___x_6274_; lean_object* v___x_6275_; lean_object* v___x_6276_; lean_object* v___x_6277_; uint8_t v___x_6278_; 
v___x_6274_ = lean_unsigned_to_nat(0u);
v___x_6275_ = ((lean_object*)(l_Array_instEmptyCollection___redArg___closed__0));
v___x_6276_ = lean_array_get_size(v_as_6273_);
v___x_6277_ = ((lean_object*)(l_Array_foldl___redArg___closed__2));
v___x_6278_ = lean_nat_dec_lt(v___x_6274_, v___x_6276_);
if (v___x_6278_ == 0)
{
lean_dec_ref(v_as_6273_);
return v___x_6275_;
}
else
{
lean_object* v___x_6279_; lean_object* v___f_6280_; lean_object* v___f_6281_; lean_object* v___f_6282_; lean_object* v___f_6283_; lean_object* v___f_6284_; lean_object* v___f_6285_; lean_object* v___x_6286_; lean_object* v___x_6287_; size_t v___x_6288_; size_t v___x_6289_; lean_object* v___x_6290_; lean_object* v_snd_6291_; 
v___x_6279_ = lean_box(v___x_6278_);
v___f_6280_ = lean_alloc_closure((void*)(l_Array_getEvenElems___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_6280_, 0, v___x_6279_);
v___f_6281_ = ((lean_object*)(l_Array_foldl___redArg___closed__3));
v___f_6282_ = ((lean_object*)(l_Array_foldl___redArg___closed__4));
v___f_6283_ = ((lean_object*)(l_Array_foldl___redArg___closed__5));
v___f_6284_ = ((lean_object*)(l_Array_foldl___redArg___closed__6));
v___f_6285_ = ((lean_object*)(l_Array_foldl___redArg___closed__7));
v___x_6286_ = lean_box(v___x_6278_);
v___x_6287_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6287_, 0, v___x_6286_);
lean_ctor_set(v___x_6287_, 1, v___x_6275_);
v___x_6288_ = ((size_t)0ULL);
v___x_6289_ = lean_usize_of_nat(v___x_6276_);
v___x_6290_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___flat___redArg(v___x_6277_, v___f_6281_, v___f_6282_, v___f_6283_, v___f_6284_, v___f_6285_, v___f_6280_, v_as_6273_, v___x_6288_, v___x_6289_, v___x_6287_);
v_snd_6291_ = lean_ctor_get(v___x_6290_, 1);
lean_inc(v_snd_6291_);
lean_dec(v___x_6290_);
return v_snd_6291_;
}
}
}
static lean_object* _init_l_Array_repr___redArg___closed__2(void){
_start:
{
lean_object* v___x_6297_; lean_object* v___x_6298_; 
v___x_6297_ = ((lean_object*)(l_term_x23_x5b___x2c_x5d___closed__4));
v___x_6298_ = lean_string_length(v___x_6297_);
return v___x_6298_;
}
}
static lean_object* _init_l_Array_repr___redArg___closed__3(void){
_start:
{
lean_object* v___x_6299_; lean_object* v___x_6300_; 
v___x_6299_ = lean_obj_once(&l_Array_repr___redArg___closed__2, &l_Array_repr___redArg___closed__2_once, _init_l_Array_repr___redArg___closed__2);
v___x_6300_ = lean_nat_to_int(v___x_6299_);
return v___x_6300_;
}
}
LEAN_EXPORT lean_object* l_Array_repr___redArg(lean_object* v_inst_6308_, lean_object* v_xs_6309_){
_start:
{
lean_object* v___x_6310_; lean_object* v___x_6311_; uint8_t v___x_6312_; 
v___x_6310_ = lean_array_get_size(v_xs_6309_);
v___x_6311_ = lean_unsigned_to_nat(0u);
v___x_6312_ = lean_nat_dec_eq(v___x_6310_, v___x_6311_);
if (v___x_6312_ == 0)
{
lean_object* v_x_6313_; lean_object* v___x_6314_; lean_object* v___x_6315_; lean_object* v___x_6316_; lean_object* v___x_6317_; lean_object* v___x_6318_; lean_object* v___x_6319_; lean_object* v___x_6320_; lean_object* v___x_6321_; lean_object* v___x_6322_; lean_object* v___x_6323_; 
v_x_6313_ = lean_alloc_closure((void*)(l_repr), 3, 2);
lean_closure_set(v_x_6313_, 0, lean_box(0));
lean_closure_set(v_x_6313_, 1, v_inst_6308_);
v___x_6314_ = lean_array_to_list(v_xs_6309_);
v___x_6315_ = ((lean_object*)(l_Array_repr___redArg___closed__1));
v___x_6316_ = l_Std_Format_joinSep___redArg(v_x_6313_, v___x_6314_, v___x_6315_);
v___x_6317_ = lean_obj_once(&l_Array_repr___redArg___closed__3, &l_Array_repr___redArg___closed__3_once, _init_l_Array_repr___redArg___closed__3);
v___x_6318_ = ((lean_object*)(l_Array_repr___redArg___closed__4));
v___x_6319_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6319_, 0, v___x_6318_);
lean_ctor_set(v___x_6319_, 1, v___x_6316_);
v___x_6320_ = ((lean_object*)(l_Array_repr___redArg___closed__5));
v___x_6321_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v___x_6321_, 0, v___x_6319_);
lean_ctor_set(v___x_6321_, 1, v___x_6320_);
v___x_6322_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_6322_, 0, v___x_6317_);
lean_ctor_set(v___x_6322_, 1, v___x_6321_);
v___x_6323_ = l_Std_Format_fill(v___x_6322_);
return v___x_6323_;
}
else
{
lean_object* v___x_6324_; 
lean_dec_ref(v_xs_6309_);
lean_dec_ref(v_inst_6308_);
v___x_6324_ = ((lean_object*)(l_Array_repr___redArg___closed__7));
return v___x_6324_;
}
}
}
LEAN_EXPORT lean_object* l_Array_repr(lean_object* v_00_u03b1_6325_, lean_object* v_inst_6326_, lean_object* v_xs_6327_){
_start:
{
lean_object* v___x_6328_; 
v___x_6328_ = l_Array_repr___redArg(v_inst_6326_, v_xs_6327_);
return v___x_6328_;
}
}
LEAN_EXPORT lean_object* l_Array_instRepr___redArg___lam__0(lean_object* v_inst_6329_, lean_object* v_xs_6330_, lean_object* v_x_6331_){
_start:
{
lean_object* v___x_6332_; 
v___x_6332_ = l_Array_repr___redArg(v_inst_6329_, v_xs_6330_);
return v___x_6332_;
}
}
LEAN_EXPORT lean_object* l_Array_instRepr___redArg___lam__0___boxed(lean_object* v_inst_6333_, lean_object* v_xs_6334_, lean_object* v_x_6335_){
_start:
{
lean_object* v_res_6336_; 
v_res_6336_ = l_Array_instRepr___redArg___lam__0(v_inst_6333_, v_xs_6334_, v_x_6335_);
lean_dec(v_x_6335_);
return v_res_6336_;
}
}
LEAN_EXPORT lean_object* l_Array_instRepr___redArg(lean_object* v_inst_6337_){
_start:
{
lean_object* v___f_6338_; 
v___f_6338_ = lean_alloc_closure((void*)(l_Array_instRepr___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_6338_, 0, v_inst_6337_);
return v___f_6338_;
}
}
LEAN_EXPORT lean_object* l_Array_instRepr(lean_object* v_00_u03b1_6339_, lean_object* v_inst_6340_){
_start:
{
lean_object* v___f_6341_; 
v___f_6341_ = lean_alloc_closure((void*)(l_Array_instRepr___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_6341_, 0, v_inst_6340_);
return v___f_6341_;
}
}
lean_object* runtime_initialize_Init_Control_Do(uint8_t builtin);
lean_object* runtime_initialize_Init_GetElem(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_List_ToArrayImpl(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_List_ToArrayImpl(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Array_Set(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Array_Set(uint8_t builtin);
lean_object* runtime_initialize_Init_WF(uint8_t builtin);
lean_object* runtime_initialize_Init_WFTactics(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Init_Data_Array_Basic(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Control_Do(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_GetElem(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_List_ToArrayImpl(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_List_ToArrayImpl(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Array_Set(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Array_Set(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_WF(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_WFTactics(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* runtime_initialize_Init_MetaTypes(uint8_t builtin);
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Init_Data_Array_Basic(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
res = runtime_initialize_Init_MetaTypes(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Array_swap___auto__1 = _init_l_Array_swap___auto__1();
lean_mark_persistent(l_Array_swap___auto__1);
l_Array_swap___auto__3 = _init_l_Array_swap___auto__3();
lean_mark_persistent(l_Array_swap___auto__3);
l_Array_back___auto__1 = _init_l_Array_back___auto__1();
lean_mark_persistent(l_Array_back___auto__1);
l_Array_swapAt___auto__1 = _init_l_Array_swapAt___auto__1();
lean_mark_persistent(l_Array_swapAt___auto__1);
l_Array_eraseIdx___auto__1 = _init_l_Array_eraseIdx___auto__1();
lean_mark_persistent(l_Array_eraseIdx___auto__1);
l_Array_insertIdx___auto__1 = _init_l_Array_insertIdx___auto__1();
lean_mark_persistent(l_Array_insertIdx___auto__1);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Control_Do(uint8_t builtin);
lean_object* initialize_Init_GetElem(uint8_t builtin);
lean_object* initialize_Init_Data_List_ToArrayImpl(uint8_t builtin);
lean_object* initialize_Init_Data_List_ToArrayImpl(uint8_t builtin);
lean_object* initialize_Init_Data_Array_Set(uint8_t builtin);
lean_object* initialize_Init_Data_Array_Set(uint8_t builtin);
lean_object* initialize_Init_WF(uint8_t builtin);
lean_object* initialize_Init_MetaTypes(uint8_t builtin);
lean_object* initialize_Init_WFTactics(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Init_Data_Array_Basic(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Control_Do(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_GetElem(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_List_ToArrayImpl(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_List_ToArrayImpl(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Array_Set(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Array_Set(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_WF(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_MetaTypes(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_WFTactics(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Array_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Init_Data_Array_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Init_Data_Array_Basic(builtin);
}
#ifdef __cplusplus
}
#endif
