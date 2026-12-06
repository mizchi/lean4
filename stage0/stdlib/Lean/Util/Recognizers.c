// Lean compiler output
// Module: Lean.Util.Recognizers
// Imports: public import Lean.Environment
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
lean_object* l_Lean_Name_mkStr1(lean_object*);
uint8_t l_Lean_Expr_isAppOfArity(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_appFn_x21(lean_object*);
lean_object* l_Lean_Expr_appArg_x21(lean_object*);
uint8_t l_Lean_Expr_hasLooseBVars(lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
uint8_t l_Lean_Expr_isAppOfArity_x27(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_appArg_x21_x27(lean_object*);
lean_object* l_Lean_Expr_appFn_x21_x27(lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_Name_num___override(lean_object*, lean_object*);
lean_object* l_Lean_Expr_rawNatLit_x3f(lean_object*);
lean_object* l_Lean_Expr_nat_x3f(lean_object*);
lean_object* l_Lean_Name_str___override(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr3(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr8(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_const_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_const_x3f___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_app1_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_app1_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_app2_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_app2_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_app3_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_app3_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_app4_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_app4_x3f___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Expr_eq_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "Eq"};
static const lean_object* l_Lean_Expr_eq_x3f___closed__0 = (const lean_object*)&l_Lean_Expr_eq_x3f___closed__0_value;
static const lean_ctor_object l_Lean_Expr_eq_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Expr_eq_x3f___closed__0_value),LEAN_SCALAR_PTR_LITERAL(143, 37, 101, 248, 9, 246, 191, 223)}};
static const lean_object* l_Lean_Expr_eq_x3f___closed__1 = (const lean_object*)&l_Lean_Expr_eq_x3f___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Expr_eq_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_eq_x3f___boxed(lean_object*);
static const lean_string_object l_Lean_Expr_ne_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "Ne"};
static const lean_object* l_Lean_Expr_ne_x3f___closed__0 = (const lean_object*)&l_Lean_Expr_ne_x3f___closed__0_value;
static const lean_ctor_object l_Lean_Expr_ne_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Expr_ne_x3f___closed__0_value),LEAN_SCALAR_PTR_LITERAL(161, 247, 70, 70, 118, 145, 235, 92)}};
static const lean_object* l_Lean_Expr_ne_x3f___closed__1 = (const lean_object*)&l_Lean_Expr_ne_x3f___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Expr_ne_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_ne_x3f___boxed(lean_object*);
static const lean_string_object l_Lean_Expr_iff_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Iff"};
static const lean_object* l_Lean_Expr_iff_x3f___closed__0 = (const lean_object*)&l_Lean_Expr_iff_x3f___closed__0_value;
static const lean_ctor_object l_Lean_Expr_iff_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Expr_iff_x3f___closed__0_value),LEAN_SCALAR_PTR_LITERAL(19, 54, 203, 28, 77, 25, 163, 137)}};
static const lean_object* l_Lean_Expr_iff_x3f___closed__1 = (const lean_object*)&l_Lean_Expr_iff_x3f___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Expr_iff_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_iff_x3f___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_eqOrIff_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_eqOrIff_x3f___boxed(lean_object*);
static const lean_string_object l_Lean_Expr_not_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Not"};
static const lean_object* l_Lean_Expr_not_x3f___closed__0 = (const lean_object*)&l_Lean_Expr_not_x3f___closed__0_value;
static const lean_ctor_object l_Lean_Expr_not_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Expr_not_x3f___closed__0_value),LEAN_SCALAR_PTR_LITERAL(185, 11, 203, 55, 27, 192, 137, 230)}};
static const lean_object* l_Lean_Expr_not_x3f___closed__1 = (const lean_object*)&l_Lean_Expr_not_x3f___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Expr_not_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_not_x3f___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_notNot_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_notNot_x3f___boxed(lean_object*);
static const lean_string_object l_Lean_Expr_and_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "And"};
static const lean_object* l_Lean_Expr_and_x3f___closed__0 = (const lean_object*)&l_Lean_Expr_and_x3f___closed__0_value;
static const lean_ctor_object l_Lean_Expr_and_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Expr_and_x3f___closed__0_value),LEAN_SCALAR_PTR_LITERAL(49, 220, 212, 156, 122, 214, 55, 135)}};
static const lean_object* l_Lean_Expr_and_x3f___closed__1 = (const lean_object*)&l_Lean_Expr_and_x3f___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Expr_and_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_and_x3f___boxed(lean_object*);
static const lean_string_object l_Lean_Expr_heq_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "HEq"};
static const lean_object* l_Lean_Expr_heq_x3f___closed__0 = (const lean_object*)&l_Lean_Expr_heq_x3f___closed__0_value;
static const lean_ctor_object l_Lean_Expr_heq_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Expr_heq_x3f___closed__0_value),LEAN_SCALAR_PTR_LITERAL(67, 180, 169, 191, 74, 196, 152, 188)}};
static const lean_object* l_Lean_Expr_heq_x3f___closed__1 = (const lean_object*)&l_Lean_Expr_heq_x3f___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Expr_heq_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_heq_x3f___boxed(lean_object*);
static const lean_string_object l_Lean_Expr_natAdd_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Nat"};
static const lean_object* l_Lean_Expr_natAdd_x3f___closed__0 = (const lean_object*)&l_Lean_Expr_natAdd_x3f___closed__0_value;
static const lean_string_object l_Lean_Expr_natAdd_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "add"};
static const lean_object* l_Lean_Expr_natAdd_x3f___closed__1 = (const lean_object*)&l_Lean_Expr_natAdd_x3f___closed__1_value;
static const lean_ctor_object l_Lean_Expr_natAdd_x3f___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Expr_natAdd_x3f___closed__0_value),LEAN_SCALAR_PTR_LITERAL(155, 221, 223, 104, 58, 13, 204, 158)}};
static const lean_ctor_object l_Lean_Expr_natAdd_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Expr_natAdd_x3f___closed__2_value_aux_0),((lean_object*)&l_Lean_Expr_natAdd_x3f___closed__1_value),LEAN_SCALAR_PTR_LITERAL(210, 189, 86, 121, 130, 22, 242, 236)}};
static const lean_object* l_Lean_Expr_natAdd_x3f___closed__2 = (const lean_object*)&l_Lean_Expr_natAdd_x3f___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_Expr_natAdd_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_natAdd_x3f___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_arrow_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_arrow_x3f___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Expr_isEq(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_isEq___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Expr_isHEq(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_isHEq___boxed(lean_object*);
static const lean_string_object l_Lean_Expr_isIte___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "ite"};
static const lean_object* l_Lean_Expr_isIte___closed__0 = (const lean_object*)&l_Lean_Expr_isIte___closed__0_value;
static const lean_ctor_object l_Lean_Expr_isIte___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Expr_isIte___closed__0_value),LEAN_SCALAR_PTR_LITERAL(15, 2, 151, 246, 61, 29, 192, 254)}};
static const lean_object* l_Lean_Expr_isIte___closed__1 = (const lean_object*)&l_Lean_Expr_isIte___closed__1_value;
LEAN_EXPORT uint8_t l_Lean_Expr_isIte(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_isIte___boxed(lean_object*);
static const lean_string_object l_Lean_Expr_isDIte___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "dite"};
static const lean_object* l_Lean_Expr_isDIte___closed__0 = (const lean_object*)&l_Lean_Expr_isDIte___closed__0_value;
static const lean_ctor_object l_Lean_Expr_isDIte___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Expr_isDIte___closed__0_value),LEAN_SCALAR_PTR_LITERAL(137, 166, 197, 161, 68, 218, 116, 116)}};
static const lean_object* l_Lean_Expr_isDIte___closed__1 = (const lean_object*)&l_Lean_Expr_isDIte___closed__1_value;
LEAN_EXPORT uint8_t l_Lean_Expr_isDIte(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_isDIte___boxed(lean_object*);
static const lean_string_object l___private_Lean_Util_Recognizers_0__Lean_Expr_listLit_x3f_loop___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "List"};
static const lean_object* l___private_Lean_Util_Recognizers_0__Lean_Expr_listLit_x3f_loop___closed__0 = (const lean_object*)&l___private_Lean_Util_Recognizers_0__Lean_Expr_listLit_x3f_loop___closed__0_value;
static const lean_string_object l___private_Lean_Util_Recognizers_0__Lean_Expr_listLit_x3f_loop___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "nil"};
static const lean_object* l___private_Lean_Util_Recognizers_0__Lean_Expr_listLit_x3f_loop___closed__1 = (const lean_object*)&l___private_Lean_Util_Recognizers_0__Lean_Expr_listLit_x3f_loop___closed__1_value;
static const lean_ctor_object l___private_Lean_Util_Recognizers_0__Lean_Expr_listLit_x3f_loop___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Util_Recognizers_0__Lean_Expr_listLit_x3f_loop___closed__0_value),LEAN_SCALAR_PTR_LITERAL(245, 188, 225, 225, 165, 5, 251, 132)}};
static const lean_ctor_object l___private_Lean_Util_Recognizers_0__Lean_Expr_listLit_x3f_loop___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_Recognizers_0__Lean_Expr_listLit_x3f_loop___closed__2_value_aux_0),((lean_object*)&l___private_Lean_Util_Recognizers_0__Lean_Expr_listLit_x3f_loop___closed__1_value),LEAN_SCALAR_PTR_LITERAL(90, 150, 134, 113, 145, 38, 173, 251)}};
static const lean_object* l___private_Lean_Util_Recognizers_0__Lean_Expr_listLit_x3f_loop___closed__2 = (const lean_object*)&l___private_Lean_Util_Recognizers_0__Lean_Expr_listLit_x3f_loop___closed__2_value;
static const lean_string_object l___private_Lean_Util_Recognizers_0__Lean_Expr_listLit_x3f_loop___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "cons"};
static const lean_object* l___private_Lean_Util_Recognizers_0__Lean_Expr_listLit_x3f_loop___closed__3 = (const lean_object*)&l___private_Lean_Util_Recognizers_0__Lean_Expr_listLit_x3f_loop___closed__3_value;
static const lean_ctor_object l___private_Lean_Util_Recognizers_0__Lean_Expr_listLit_x3f_loop___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Util_Recognizers_0__Lean_Expr_listLit_x3f_loop___closed__0_value),LEAN_SCALAR_PTR_LITERAL(245, 188, 225, 225, 165, 5, 251, 132)}};
static const lean_ctor_object l___private_Lean_Util_Recognizers_0__Lean_Expr_listLit_x3f_loop___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Util_Recognizers_0__Lean_Expr_listLit_x3f_loop___closed__4_value_aux_0),((lean_object*)&l___private_Lean_Util_Recognizers_0__Lean_Expr_listLit_x3f_loop___closed__3_value),LEAN_SCALAR_PTR_LITERAL(98, 170, 59, 223, 79, 132, 139, 119)}};
static const lean_object* l___private_Lean_Util_Recognizers_0__Lean_Expr_listLit_x3f_loop___closed__4 = (const lean_object*)&l___private_Lean_Util_Recognizers_0__Lean_Expr_listLit_x3f_loop___closed__4_value;
LEAN_EXPORT lean_object* l___private_Lean_Util_Recognizers_0__Lean_Expr_listLit_x3f_loop(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_listLit_x3f(lean_object*);
static const lean_string_object l_Lean_Expr_arrayLit_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "toArray"};
static const lean_object* l_Lean_Expr_arrayLit_x3f___closed__0 = (const lean_object*)&l_Lean_Expr_arrayLit_x3f___closed__0_value;
static const lean_ctor_object l_Lean_Expr_arrayLit_x3f___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Util_Recognizers_0__Lean_Expr_listLit_x3f_loop___closed__0_value),LEAN_SCALAR_PTR_LITERAL(245, 188, 225, 225, 165, 5, 251, 132)}};
static const lean_ctor_object l_Lean_Expr_arrayLit_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Expr_arrayLit_x3f___closed__1_value_aux_0),((lean_object*)&l_Lean_Expr_arrayLit_x3f___closed__0_value),LEAN_SCALAR_PTR_LITERAL(225, 54, 189, 64, 249, 49, 198, 116)}};
static const lean_object* l_Lean_Expr_arrayLit_x3f___closed__1 = (const lean_object*)&l_Lean_Expr_arrayLit_x3f___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Expr_arrayLit_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_arrayLit_x3f___boxed(lean_object*);
static const lean_string_object l_Lean_Expr_prod_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Prod"};
static const lean_object* l_Lean_Expr_prod_x3f___closed__0 = (const lean_object*)&l_Lean_Expr_prod_x3f___closed__0_value;
static const lean_ctor_object l_Lean_Expr_prod_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Expr_prod_x3f___closed__0_value),LEAN_SCALAR_PTR_LITERAL(121, 119, 164, 206, 221, 118, 48, 212)}};
static const lean_object* l_Lean_Expr_prod_x3f___closed__1 = (const lean_object*)&l_Lean_Expr_prod_x3f___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Expr_prod_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_prod_x3f___boxed(lean_object*);
static const lean_string_object l_Lean_Expr_name_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l_Lean_Expr_name_x3f___closed__0 = (const lean_object*)&l_Lean_Expr_name_x3f___closed__0_value;
static const lean_string_object l_Lean_Expr_name_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Name"};
static const lean_object* l_Lean_Expr_name_x3f___closed__1 = (const lean_object*)&l_Lean_Expr_name_x3f___closed__1_value;
static const lean_string_object l_Lean_Expr_name_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "anonymous"};
static const lean_object* l_Lean_Expr_name_x3f___closed__2 = (const lean_object*)&l_Lean_Expr_name_x3f___closed__2_value;
static const lean_string_object l_Lean_Expr_name_x3f___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "str"};
static const lean_object* l_Lean_Expr_name_x3f___closed__3 = (const lean_object*)&l_Lean_Expr_name_x3f___closed__3_value;
static const lean_string_object l_Lean_Expr_name_x3f___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "num"};
static const lean_object* l_Lean_Expr_name_x3f___closed__4 = (const lean_object*)&l_Lean_Expr_name_x3f___closed__4_value;
static const lean_string_object l_Lean_Expr_name_x3f___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "mkStr2"};
static const lean_object* l_Lean_Expr_name_x3f___closed__5 = (const lean_object*)&l_Lean_Expr_name_x3f___closed__5_value;
static const lean_string_object l_Lean_Expr_name_x3f___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "mkStr3"};
static const lean_object* l_Lean_Expr_name_x3f___closed__6 = (const lean_object*)&l_Lean_Expr_name_x3f___closed__6_value;
static const lean_string_object l_Lean_Expr_name_x3f___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "mkStr4"};
static const lean_object* l_Lean_Expr_name_x3f___closed__7 = (const lean_object*)&l_Lean_Expr_name_x3f___closed__7_value;
static const lean_string_object l_Lean_Expr_name_x3f___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "mkStr5"};
static const lean_object* l_Lean_Expr_name_x3f___closed__8 = (const lean_object*)&l_Lean_Expr_name_x3f___closed__8_value;
static const lean_string_object l_Lean_Expr_name_x3f___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "mkStr6"};
static const lean_object* l_Lean_Expr_name_x3f___closed__9 = (const lean_object*)&l_Lean_Expr_name_x3f___closed__9_value;
static const lean_string_object l_Lean_Expr_name_x3f___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "mkStr7"};
static const lean_object* l_Lean_Expr_name_x3f___closed__10 = (const lean_object*)&l_Lean_Expr_name_x3f___closed__10_value;
static const lean_string_object l_Lean_Expr_name_x3f___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "mkStr8"};
static const lean_object* l_Lean_Expr_name_x3f___closed__11 = (const lean_object*)&l_Lean_Expr_name_x3f___closed__11_value;
static const lean_string_object l_Lean_Expr_name_x3f___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "mkStr1"};
static const lean_object* l_Lean_Expr_name_x3f___closed__12 = (const lean_object*)&l_Lean_Expr_name_x3f___closed__12_value;
LEAN_EXPORT lean_object* l_Lean_Expr_name_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_const_x3f(lean_object* v_e_1_){
_start:
{
if (lean_obj_tag(v_e_1_) == 4)
{
lean_object* v_declName_2_; lean_object* v_us_3_; lean_object* v___x_4_; lean_object* v___x_5_; 
v_declName_2_ = lean_ctor_get(v_e_1_, 0);
v_us_3_ = lean_ctor_get(v_e_1_, 1);
lean_inc(v_us_3_);
lean_inc(v_declName_2_);
v___x_4_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4_, 0, v_declName_2_);
lean_ctor_set(v___x_4_, 1, v_us_3_);
v___x_5_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5_, 0, v___x_4_);
return v___x_5_;
}
else
{
lean_object* v___x_6_; 
v___x_6_ = lean_box(0);
return v___x_6_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_const_x3f___boxed(lean_object* v_e_7_){
_start:
{
lean_object* v_res_8_; 
v_res_8_ = l_Lean_Expr_const_x3f(v_e_7_);
lean_dec_ref(v_e_7_);
return v_res_8_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_app1_x3f(lean_object* v_e_9_, lean_object* v_fName_10_){
_start:
{
lean_object* v___x_11_; uint8_t v___x_12_; 
v___x_11_ = lean_unsigned_to_nat(1u);
v___x_12_ = l_Lean_Expr_isAppOfArity(v_e_9_, v_fName_10_, v___x_11_);
if (v___x_12_ == 0)
{
lean_object* v___x_13_; 
v___x_13_ = lean_box(0);
return v___x_13_;
}
else
{
lean_object* v___x_14_; lean_object* v___x_15_; 
v___x_14_ = l_Lean_Expr_appArg_x21(v_e_9_);
v___x_15_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_15_, 0, v___x_14_);
return v___x_15_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_app1_x3f___boxed(lean_object* v_e_16_, lean_object* v_fName_17_){
_start:
{
lean_object* v_res_18_; 
v_res_18_ = l_Lean_Expr_app1_x3f(v_e_16_, v_fName_17_);
lean_dec(v_fName_17_);
lean_dec_ref(v_e_16_);
return v_res_18_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_app2_x3f(lean_object* v_e_19_, lean_object* v_fName_20_){
_start:
{
lean_object* v___x_21_; uint8_t v___x_22_; 
v___x_21_ = lean_unsigned_to_nat(2u);
v___x_22_ = l_Lean_Expr_isAppOfArity(v_e_19_, v_fName_20_, v___x_21_);
if (v___x_22_ == 0)
{
lean_object* v___x_23_; 
v___x_23_ = lean_box(0);
return v___x_23_;
}
else
{
lean_object* v___x_24_; lean_object* v___x_25_; lean_object* v___x_26_; lean_object* v___x_27_; lean_object* v___x_28_; 
v___x_24_ = l_Lean_Expr_appFn_x21(v_e_19_);
v___x_25_ = l_Lean_Expr_appArg_x21(v___x_24_);
lean_dec_ref(v___x_24_);
v___x_26_ = l_Lean_Expr_appArg_x21(v_e_19_);
v___x_27_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_27_, 0, v___x_25_);
lean_ctor_set(v___x_27_, 1, v___x_26_);
v___x_28_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_28_, 0, v___x_27_);
return v___x_28_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_app2_x3f___boxed(lean_object* v_e_29_, lean_object* v_fName_30_){
_start:
{
lean_object* v_res_31_; 
v_res_31_ = l_Lean_Expr_app2_x3f(v_e_29_, v_fName_30_);
lean_dec(v_fName_30_);
lean_dec_ref(v_e_29_);
return v_res_31_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_app3_x3f(lean_object* v_e_32_, lean_object* v_fName_33_){
_start:
{
lean_object* v___x_34_; uint8_t v___x_35_; 
v___x_34_ = lean_unsigned_to_nat(3u);
v___x_35_ = l_Lean_Expr_isAppOfArity(v_e_32_, v_fName_33_, v___x_34_);
if (v___x_35_ == 0)
{
lean_object* v___x_36_; 
v___x_36_ = lean_box(0);
return v___x_36_;
}
else
{
lean_object* v___x_37_; lean_object* v___x_38_; lean_object* v___x_39_; lean_object* v___x_40_; lean_object* v___x_41_; lean_object* v___x_42_; lean_object* v___x_43_; lean_object* v___x_44_; 
v___x_37_ = l_Lean_Expr_appFn_x21(v_e_32_);
v___x_38_ = l_Lean_Expr_appFn_x21(v___x_37_);
v___x_39_ = l_Lean_Expr_appArg_x21(v___x_38_);
lean_dec_ref(v___x_38_);
v___x_40_ = l_Lean_Expr_appArg_x21(v___x_37_);
lean_dec_ref(v___x_37_);
v___x_41_ = l_Lean_Expr_appArg_x21(v_e_32_);
v___x_42_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_42_, 0, v___x_40_);
lean_ctor_set(v___x_42_, 1, v___x_41_);
v___x_43_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_43_, 0, v___x_39_);
lean_ctor_set(v___x_43_, 1, v___x_42_);
v___x_44_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_44_, 0, v___x_43_);
return v___x_44_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_app3_x3f___boxed(lean_object* v_e_45_, lean_object* v_fName_46_){
_start:
{
lean_object* v_res_47_; 
v_res_47_ = l_Lean_Expr_app3_x3f(v_e_45_, v_fName_46_);
lean_dec(v_fName_46_);
lean_dec_ref(v_e_45_);
return v_res_47_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_app4_x3f(lean_object* v_e_48_, lean_object* v_fName_49_){
_start:
{
lean_object* v___x_50_; uint8_t v___x_51_; 
v___x_50_ = lean_unsigned_to_nat(4u);
v___x_51_ = l_Lean_Expr_isAppOfArity(v_e_48_, v_fName_49_, v___x_50_);
if (v___x_51_ == 0)
{
lean_object* v___x_52_; 
v___x_52_ = lean_box(0);
return v___x_52_;
}
else
{
lean_object* v___x_53_; lean_object* v___x_54_; lean_object* v___x_55_; lean_object* v___x_56_; lean_object* v___x_57_; lean_object* v___x_58_; lean_object* v___x_59_; lean_object* v___x_60_; lean_object* v___x_61_; lean_object* v___x_62_; lean_object* v___x_63_; 
v___x_53_ = l_Lean_Expr_appFn_x21(v_e_48_);
v___x_54_ = l_Lean_Expr_appFn_x21(v___x_53_);
v___x_55_ = l_Lean_Expr_appFn_x21(v___x_54_);
v___x_56_ = l_Lean_Expr_appArg_x21(v___x_55_);
lean_dec_ref(v___x_55_);
v___x_57_ = l_Lean_Expr_appArg_x21(v___x_54_);
lean_dec_ref(v___x_54_);
v___x_58_ = l_Lean_Expr_appArg_x21(v___x_53_);
lean_dec_ref(v___x_53_);
v___x_59_ = l_Lean_Expr_appArg_x21(v_e_48_);
v___x_60_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_60_, 0, v___x_58_);
lean_ctor_set(v___x_60_, 1, v___x_59_);
v___x_61_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_61_, 0, v___x_57_);
lean_ctor_set(v___x_61_, 1, v___x_60_);
v___x_62_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_62_, 0, v___x_56_);
lean_ctor_set(v___x_62_, 1, v___x_61_);
v___x_63_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_63_, 0, v___x_62_);
return v___x_63_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_app4_x3f___boxed(lean_object* v_e_64_, lean_object* v_fName_65_){
_start:
{
lean_object* v_res_66_; 
v_res_66_ = l_Lean_Expr_app4_x3f(v_e_64_, v_fName_65_);
lean_dec(v_fName_65_);
lean_dec_ref(v_e_64_);
return v_res_66_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_eq_x3f(lean_object* v_p_70_){
_start:
{
lean_object* v___x_71_; lean_object* v___x_72_; uint8_t v___x_73_; 
v___x_71_ = ((lean_object*)(l_Lean_Expr_eq_x3f___closed__1));
v___x_72_ = lean_unsigned_to_nat(3u);
v___x_73_ = l_Lean_Expr_isAppOfArity(v_p_70_, v___x_71_, v___x_72_);
if (v___x_73_ == 0)
{
lean_object* v___x_74_; 
v___x_74_ = lean_box(0);
return v___x_74_;
}
else
{
lean_object* v___x_75_; lean_object* v___x_76_; lean_object* v___x_77_; lean_object* v___x_78_; lean_object* v___x_79_; lean_object* v___x_80_; lean_object* v___x_81_; lean_object* v___x_82_; 
v___x_75_ = l_Lean_Expr_appFn_x21(v_p_70_);
v___x_76_ = l_Lean_Expr_appFn_x21(v___x_75_);
v___x_77_ = l_Lean_Expr_appArg_x21(v___x_76_);
lean_dec_ref(v___x_76_);
v___x_78_ = l_Lean_Expr_appArg_x21(v___x_75_);
lean_dec_ref(v___x_75_);
v___x_79_ = l_Lean_Expr_appArg_x21(v_p_70_);
v___x_80_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_80_, 0, v___x_78_);
lean_ctor_set(v___x_80_, 1, v___x_79_);
v___x_81_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_81_, 0, v___x_77_);
lean_ctor_set(v___x_81_, 1, v___x_80_);
v___x_82_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_82_, 0, v___x_81_);
return v___x_82_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_eq_x3f___boxed(lean_object* v_p_83_){
_start:
{
lean_object* v_res_84_; 
v_res_84_ = l_Lean_Expr_eq_x3f(v_p_83_);
lean_dec_ref(v_p_83_);
return v_res_84_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_ne_x3f(lean_object* v_p_88_){
_start:
{
lean_object* v___x_89_; lean_object* v___x_90_; uint8_t v___x_91_; 
v___x_89_ = ((lean_object*)(l_Lean_Expr_ne_x3f___closed__1));
v___x_90_ = lean_unsigned_to_nat(3u);
v___x_91_ = l_Lean_Expr_isAppOfArity(v_p_88_, v___x_89_, v___x_90_);
if (v___x_91_ == 0)
{
lean_object* v___x_92_; 
v___x_92_ = lean_box(0);
return v___x_92_;
}
else
{
lean_object* v___x_93_; lean_object* v___x_94_; lean_object* v___x_95_; lean_object* v___x_96_; lean_object* v___x_97_; lean_object* v___x_98_; lean_object* v___x_99_; lean_object* v___x_100_; 
v___x_93_ = l_Lean_Expr_appFn_x21(v_p_88_);
v___x_94_ = l_Lean_Expr_appFn_x21(v___x_93_);
v___x_95_ = l_Lean_Expr_appArg_x21(v___x_94_);
lean_dec_ref(v___x_94_);
v___x_96_ = l_Lean_Expr_appArg_x21(v___x_93_);
lean_dec_ref(v___x_93_);
v___x_97_ = l_Lean_Expr_appArg_x21(v_p_88_);
v___x_98_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_98_, 0, v___x_96_);
lean_ctor_set(v___x_98_, 1, v___x_97_);
v___x_99_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_99_, 0, v___x_95_);
lean_ctor_set(v___x_99_, 1, v___x_98_);
v___x_100_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_100_, 0, v___x_99_);
return v___x_100_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_ne_x3f___boxed(lean_object* v_p_101_){
_start:
{
lean_object* v_res_102_; 
v_res_102_ = l_Lean_Expr_ne_x3f(v_p_101_);
lean_dec_ref(v_p_101_);
return v_res_102_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_iff_x3f(lean_object* v_p_106_){
_start:
{
lean_object* v___x_107_; lean_object* v___x_108_; uint8_t v___x_109_; 
v___x_107_ = ((lean_object*)(l_Lean_Expr_iff_x3f___closed__1));
v___x_108_ = lean_unsigned_to_nat(2u);
v___x_109_ = l_Lean_Expr_isAppOfArity(v_p_106_, v___x_107_, v___x_108_);
if (v___x_109_ == 0)
{
lean_object* v___x_110_; 
v___x_110_ = lean_box(0);
return v___x_110_;
}
else
{
lean_object* v___x_111_; lean_object* v___x_112_; lean_object* v___x_113_; lean_object* v___x_114_; lean_object* v___x_115_; 
v___x_111_ = l_Lean_Expr_appFn_x21(v_p_106_);
v___x_112_ = l_Lean_Expr_appArg_x21(v___x_111_);
lean_dec_ref(v___x_111_);
v___x_113_ = l_Lean_Expr_appArg_x21(v_p_106_);
v___x_114_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_114_, 0, v___x_112_);
lean_ctor_set(v___x_114_, 1, v___x_113_);
v___x_115_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_115_, 0, v___x_114_);
return v___x_115_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_iff_x3f___boxed(lean_object* v_p_116_){
_start:
{
lean_object* v_res_117_; 
v_res_117_ = l_Lean_Expr_iff_x3f(v_p_116_);
lean_dec_ref(v_p_116_);
return v_res_117_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_eqOrIff_x3f(lean_object* v_p_118_){
_start:
{
lean_object* v___x_119_; lean_object* v___x_120_; uint8_t v___x_121_; 
v___x_119_ = ((lean_object*)(l_Lean_Expr_eq_x3f___closed__1));
v___x_120_ = lean_unsigned_to_nat(3u);
v___x_121_ = l_Lean_Expr_isAppOfArity(v_p_118_, v___x_119_, v___x_120_);
if (v___x_121_ == 0)
{
lean_object* v___x_122_; lean_object* v___x_123_; uint8_t v___x_124_; 
v___x_122_ = ((lean_object*)(l_Lean_Expr_iff_x3f___closed__1));
v___x_123_ = lean_unsigned_to_nat(2u);
v___x_124_ = l_Lean_Expr_isAppOfArity(v_p_118_, v___x_122_, v___x_123_);
if (v___x_124_ == 0)
{
lean_object* v___x_125_; 
v___x_125_ = lean_box(0);
return v___x_125_;
}
else
{
lean_object* v___x_126_; lean_object* v___x_127_; lean_object* v___x_128_; lean_object* v___x_129_; lean_object* v___x_130_; 
v___x_126_ = l_Lean_Expr_appFn_x21(v_p_118_);
v___x_127_ = l_Lean_Expr_appArg_x21(v___x_126_);
lean_dec_ref(v___x_126_);
v___x_128_ = l_Lean_Expr_appArg_x21(v_p_118_);
v___x_129_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_129_, 0, v___x_127_);
lean_ctor_set(v___x_129_, 1, v___x_128_);
v___x_130_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_130_, 0, v___x_129_);
return v___x_130_;
}
}
else
{
lean_object* v___x_131_; lean_object* v___x_132_; lean_object* v___x_133_; lean_object* v___x_134_; lean_object* v___x_135_; 
v___x_131_ = l_Lean_Expr_appFn_x21(v_p_118_);
v___x_132_ = l_Lean_Expr_appArg_x21(v___x_131_);
lean_dec_ref(v___x_131_);
v___x_133_ = l_Lean_Expr_appArg_x21(v_p_118_);
v___x_134_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_134_, 0, v___x_132_);
lean_ctor_set(v___x_134_, 1, v___x_133_);
v___x_135_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_135_, 0, v___x_134_);
return v___x_135_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_eqOrIff_x3f___boxed(lean_object* v_p_136_){
_start:
{
lean_object* v_res_137_; 
v_res_137_ = l_Lean_Expr_eqOrIff_x3f(v_p_136_);
lean_dec_ref(v_p_136_);
return v_res_137_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_not_x3f(lean_object* v_p_141_){
_start:
{
lean_object* v___x_142_; lean_object* v___x_143_; uint8_t v___x_144_; 
v___x_142_ = ((lean_object*)(l_Lean_Expr_not_x3f___closed__1));
v___x_143_ = lean_unsigned_to_nat(1u);
v___x_144_ = l_Lean_Expr_isAppOfArity(v_p_141_, v___x_142_, v___x_143_);
if (v___x_144_ == 0)
{
lean_object* v___x_145_; 
v___x_145_ = lean_box(0);
return v___x_145_;
}
else
{
lean_object* v___x_146_; lean_object* v___x_147_; 
v___x_146_ = l_Lean_Expr_appArg_x21(v_p_141_);
v___x_147_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_147_, 0, v___x_146_);
return v___x_147_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_not_x3f___boxed(lean_object* v_p_148_){
_start:
{
lean_object* v_res_149_; 
v_res_149_ = l_Lean_Expr_not_x3f(v_p_148_);
lean_dec_ref(v_p_148_);
return v_res_149_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_notNot_x3f(lean_object* v_p_150_){
_start:
{
lean_object* v___x_151_; lean_object* v___x_152_; uint8_t v___x_153_; 
v___x_151_ = ((lean_object*)(l_Lean_Expr_not_x3f___closed__1));
v___x_152_ = lean_unsigned_to_nat(1u);
v___x_153_ = l_Lean_Expr_isAppOfArity(v_p_150_, v___x_151_, v___x_152_);
if (v___x_153_ == 0)
{
lean_object* v___x_154_; 
v___x_154_ = lean_box(0);
return v___x_154_;
}
else
{
lean_object* v___x_155_; uint8_t v___x_156_; 
v___x_155_ = l_Lean_Expr_appArg_x21(v_p_150_);
v___x_156_ = l_Lean_Expr_isAppOfArity(v___x_155_, v___x_151_, v___x_152_);
if (v___x_156_ == 0)
{
lean_object* v___x_157_; 
lean_dec_ref(v___x_155_);
v___x_157_ = lean_box(0);
return v___x_157_;
}
else
{
lean_object* v___x_158_; lean_object* v___x_159_; 
v___x_158_ = l_Lean_Expr_appArg_x21(v___x_155_);
lean_dec_ref(v___x_155_);
v___x_159_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_159_, 0, v___x_158_);
return v___x_159_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_notNot_x3f___boxed(lean_object* v_p_160_){
_start:
{
lean_object* v_res_161_; 
v_res_161_ = l_Lean_Expr_notNot_x3f(v_p_160_);
lean_dec_ref(v_p_160_);
return v_res_161_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_and_x3f(lean_object* v_p_165_){
_start:
{
lean_object* v___x_166_; lean_object* v___x_167_; uint8_t v___x_168_; 
v___x_166_ = ((lean_object*)(l_Lean_Expr_and_x3f___closed__1));
v___x_167_ = lean_unsigned_to_nat(2u);
v___x_168_ = l_Lean_Expr_isAppOfArity(v_p_165_, v___x_166_, v___x_167_);
if (v___x_168_ == 0)
{
lean_object* v___x_169_; 
v___x_169_ = lean_box(0);
return v___x_169_;
}
else
{
lean_object* v___x_170_; lean_object* v___x_171_; lean_object* v___x_172_; lean_object* v___x_173_; lean_object* v___x_174_; 
v___x_170_ = l_Lean_Expr_appFn_x21(v_p_165_);
v___x_171_ = l_Lean_Expr_appArg_x21(v___x_170_);
lean_dec_ref(v___x_170_);
v___x_172_ = l_Lean_Expr_appArg_x21(v_p_165_);
v___x_173_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_173_, 0, v___x_171_);
lean_ctor_set(v___x_173_, 1, v___x_172_);
v___x_174_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_174_, 0, v___x_173_);
return v___x_174_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_and_x3f___boxed(lean_object* v_p_175_){
_start:
{
lean_object* v_res_176_; 
v_res_176_ = l_Lean_Expr_and_x3f(v_p_175_);
lean_dec_ref(v_p_175_);
return v_res_176_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_heq_x3f(lean_object* v_p_180_){
_start:
{
lean_object* v___x_181_; lean_object* v___x_182_; uint8_t v___x_183_; 
v___x_181_ = ((lean_object*)(l_Lean_Expr_heq_x3f___closed__1));
v___x_182_ = lean_unsigned_to_nat(4u);
v___x_183_ = l_Lean_Expr_isAppOfArity(v_p_180_, v___x_181_, v___x_182_);
if (v___x_183_ == 0)
{
lean_object* v___x_184_; 
v___x_184_ = lean_box(0);
return v___x_184_;
}
else
{
lean_object* v___x_185_; lean_object* v___x_186_; lean_object* v___x_187_; lean_object* v___x_188_; lean_object* v___x_189_; lean_object* v___x_190_; lean_object* v___x_191_; lean_object* v___x_192_; lean_object* v___x_193_; lean_object* v___x_194_; lean_object* v___x_195_; 
v___x_185_ = l_Lean_Expr_appFn_x21(v_p_180_);
v___x_186_ = l_Lean_Expr_appFn_x21(v___x_185_);
v___x_187_ = l_Lean_Expr_appFn_x21(v___x_186_);
v___x_188_ = l_Lean_Expr_appArg_x21(v___x_187_);
lean_dec_ref(v___x_187_);
v___x_189_ = l_Lean_Expr_appArg_x21(v___x_186_);
lean_dec_ref(v___x_186_);
v___x_190_ = l_Lean_Expr_appArg_x21(v___x_185_);
lean_dec_ref(v___x_185_);
v___x_191_ = l_Lean_Expr_appArg_x21(v_p_180_);
v___x_192_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_192_, 0, v___x_190_);
lean_ctor_set(v___x_192_, 1, v___x_191_);
v___x_193_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_193_, 0, v___x_189_);
lean_ctor_set(v___x_193_, 1, v___x_192_);
v___x_194_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_194_, 0, v___x_188_);
lean_ctor_set(v___x_194_, 1, v___x_193_);
v___x_195_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_195_, 0, v___x_194_);
return v___x_195_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_heq_x3f___boxed(lean_object* v_p_196_){
_start:
{
lean_object* v_res_197_; 
v_res_197_ = l_Lean_Expr_heq_x3f(v_p_196_);
lean_dec_ref(v_p_196_);
return v_res_197_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_natAdd_x3f(lean_object* v_e_203_){
_start:
{
lean_object* v___x_204_; lean_object* v___x_205_; uint8_t v___x_206_; 
v___x_204_ = ((lean_object*)(l_Lean_Expr_natAdd_x3f___closed__2));
v___x_205_ = lean_unsigned_to_nat(2u);
v___x_206_ = l_Lean_Expr_isAppOfArity(v_e_203_, v___x_204_, v___x_205_);
if (v___x_206_ == 0)
{
lean_object* v___x_207_; 
v___x_207_ = lean_box(0);
return v___x_207_;
}
else
{
lean_object* v___x_208_; lean_object* v___x_209_; lean_object* v___x_210_; lean_object* v___x_211_; lean_object* v___x_212_; 
v___x_208_ = l_Lean_Expr_appFn_x21(v_e_203_);
v___x_209_ = l_Lean_Expr_appArg_x21(v___x_208_);
lean_dec_ref(v___x_208_);
v___x_210_ = l_Lean_Expr_appArg_x21(v_e_203_);
v___x_211_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_211_, 0, v___x_209_);
lean_ctor_set(v___x_211_, 1, v___x_210_);
v___x_212_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_212_, 0, v___x_211_);
return v___x_212_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_natAdd_x3f___boxed(lean_object* v_e_213_){
_start:
{
lean_object* v_res_214_; 
v_res_214_ = l_Lean_Expr_natAdd_x3f(v_e_213_);
lean_dec_ref(v_e_213_);
return v_res_214_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_arrow_x3f(lean_object* v_x_215_){
_start:
{
if (lean_obj_tag(v_x_215_) == 7)
{
lean_object* v_binderType_216_; lean_object* v_body_217_; uint8_t v___x_218_; 
v_binderType_216_ = lean_ctor_get(v_x_215_, 1);
v_body_217_ = lean_ctor_get(v_x_215_, 2);
v___x_218_ = l_Lean_Expr_hasLooseBVars(v_body_217_);
if (v___x_218_ == 0)
{
lean_object* v___x_219_; lean_object* v___x_220_; 
lean_inc_ref(v_body_217_);
lean_inc_ref(v_binderType_216_);
v___x_219_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_219_, 0, v_binderType_216_);
lean_ctor_set(v___x_219_, 1, v_body_217_);
v___x_220_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_220_, 0, v___x_219_);
return v___x_220_;
}
else
{
lean_object* v___x_221_; 
v___x_221_ = lean_box(0);
return v___x_221_;
}
}
else
{
lean_object* v___x_222_; 
v___x_222_ = lean_box(0);
return v___x_222_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_arrow_x3f___boxed(lean_object* v_x_223_){
_start:
{
lean_object* v_res_224_; 
v_res_224_ = l_Lean_Expr_arrow_x3f(v_x_223_);
lean_dec_ref(v_x_223_);
return v_res_224_;
}
}
LEAN_EXPORT uint8_t l_Lean_Expr_isEq(lean_object* v_e_225_){
_start:
{
lean_object* v___x_226_; lean_object* v___x_227_; uint8_t v___x_228_; 
v___x_226_ = ((lean_object*)(l_Lean_Expr_eq_x3f___closed__1));
v___x_227_ = lean_unsigned_to_nat(3u);
v___x_228_ = l_Lean_Expr_isAppOfArity(v_e_225_, v___x_226_, v___x_227_);
return v___x_228_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_isEq___boxed(lean_object* v_e_229_){
_start:
{
uint8_t v_res_230_; lean_object* v_r_231_; 
v_res_230_ = l_Lean_Expr_isEq(v_e_229_);
lean_dec_ref(v_e_229_);
v_r_231_ = lean_box(v_res_230_);
return v_r_231_;
}
}
LEAN_EXPORT uint8_t l_Lean_Expr_isHEq(lean_object* v_e_232_){
_start:
{
lean_object* v___x_233_; lean_object* v___x_234_; uint8_t v___x_235_; 
v___x_233_ = ((lean_object*)(l_Lean_Expr_heq_x3f___closed__1));
v___x_234_ = lean_unsigned_to_nat(4u);
v___x_235_ = l_Lean_Expr_isAppOfArity(v_e_232_, v___x_233_, v___x_234_);
return v___x_235_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_isHEq___boxed(lean_object* v_e_236_){
_start:
{
uint8_t v_res_237_; lean_object* v_r_238_; 
v_res_237_ = l_Lean_Expr_isHEq(v_e_236_);
lean_dec_ref(v_e_236_);
v_r_238_ = lean_box(v_res_237_);
return v_r_238_;
}
}
LEAN_EXPORT uint8_t l_Lean_Expr_isIte(lean_object* v_e_242_){
_start:
{
lean_object* v___x_243_; lean_object* v___x_244_; uint8_t v___x_245_; 
v___x_243_ = ((lean_object*)(l_Lean_Expr_isIte___closed__1));
v___x_244_ = lean_unsigned_to_nat(5u);
v___x_245_ = l_Lean_Expr_isAppOfArity(v_e_242_, v___x_243_, v___x_244_);
return v___x_245_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_isIte___boxed(lean_object* v_e_246_){
_start:
{
uint8_t v_res_247_; lean_object* v_r_248_; 
v_res_247_ = l_Lean_Expr_isIte(v_e_246_);
lean_dec_ref(v_e_246_);
v_r_248_ = lean_box(v_res_247_);
return v_r_248_;
}
}
LEAN_EXPORT uint8_t l_Lean_Expr_isDIte(lean_object* v_e_252_){
_start:
{
lean_object* v___x_253_; lean_object* v___x_254_; uint8_t v___x_255_; 
v___x_253_ = ((lean_object*)(l_Lean_Expr_isDIte___closed__1));
v___x_254_ = lean_unsigned_to_nat(5u);
v___x_255_ = l_Lean_Expr_isAppOfArity(v_e_252_, v___x_253_, v___x_254_);
return v___x_255_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_isDIte___boxed(lean_object* v_e_256_){
_start:
{
uint8_t v_res_257_; lean_object* v_r_258_; 
v_res_257_ = l_Lean_Expr_isDIte(v_e_256_);
lean_dec_ref(v_e_256_);
v_r_258_ = lean_box(v_res_257_);
return v_r_258_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Recognizers_0__Lean_Expr_listLit_x3f_loop(lean_object* v_e_268_, lean_object* v_acc_269_){
_start:
{
lean_object* v___x_270_; lean_object* v___x_271_; uint8_t v___x_272_; 
v___x_270_ = ((lean_object*)(l___private_Lean_Util_Recognizers_0__Lean_Expr_listLit_x3f_loop___closed__2));
v___x_271_ = lean_unsigned_to_nat(1u);
v___x_272_ = l_Lean_Expr_isAppOfArity_x27(v_e_268_, v___x_270_, v___x_271_);
if (v___x_272_ == 0)
{
lean_object* v___x_273_; lean_object* v___x_274_; uint8_t v___x_275_; 
v___x_273_ = ((lean_object*)(l___private_Lean_Util_Recognizers_0__Lean_Expr_listLit_x3f_loop___closed__4));
v___x_274_ = lean_unsigned_to_nat(3u);
v___x_275_ = l_Lean_Expr_isAppOfArity_x27(v_e_268_, v___x_273_, v___x_274_);
if (v___x_275_ == 0)
{
lean_object* v___x_276_; 
lean_dec(v_acc_269_);
lean_dec_ref(v_e_268_);
v___x_276_ = lean_box(0);
return v___x_276_;
}
else
{
lean_object* v___x_277_; lean_object* v___x_278_; lean_object* v___x_279_; lean_object* v___x_280_; 
v___x_277_ = l_Lean_Expr_appArg_x21_x27(v_e_268_);
v___x_278_ = l_Lean_Expr_appFn_x21_x27(v_e_268_);
lean_dec_ref(v_e_268_);
v___x_279_ = l_Lean_Expr_appArg_x21_x27(v___x_278_);
lean_dec_ref(v___x_278_);
v___x_280_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_280_, 0, v___x_279_);
lean_ctor_set(v___x_280_, 1, v_acc_269_);
v_e_268_ = v___x_277_;
v_acc_269_ = v___x_280_;
goto _start;
}
}
else
{
lean_object* v___x_282_; lean_object* v___x_283_; lean_object* v___x_284_; lean_object* v___x_285_; 
v___x_282_ = l_Lean_Expr_appArg_x21_x27(v_e_268_);
lean_dec_ref(v_e_268_);
v___x_283_ = l_List_reverse___redArg(v_acc_269_);
v___x_284_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_284_, 0, v___x_282_);
lean_ctor_set(v___x_284_, 1, v___x_283_);
v___x_285_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_285_, 0, v___x_284_);
return v___x_285_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_listLit_x3f(lean_object* v_e_286_){
_start:
{
lean_object* v___x_287_; lean_object* v___x_288_; 
v___x_287_ = lean_box(0);
v___x_288_ = l___private_Lean_Util_Recognizers_0__Lean_Expr_listLit_x3f_loop(v_e_286_, v___x_287_);
return v___x_288_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_arrayLit_x3f(lean_object* v_e_293_){
_start:
{
lean_object* v___x_294_; lean_object* v___x_295_; uint8_t v___x_296_; 
v___x_294_ = ((lean_object*)(l_Lean_Expr_arrayLit_x3f___closed__1));
v___x_295_ = lean_unsigned_to_nat(2u);
v___x_296_ = l_Lean_Expr_isAppOfArity_x27(v_e_293_, v___x_294_, v___x_295_);
if (v___x_296_ == 0)
{
lean_object* v___x_297_; 
v___x_297_ = lean_box(0);
return v___x_297_;
}
else
{
lean_object* v___x_298_; lean_object* v___x_299_; 
v___x_298_ = l_Lean_Expr_appArg_x21_x27(v_e_293_);
v___x_299_ = l_Lean_Expr_listLit_x3f(v___x_298_);
return v___x_299_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_arrayLit_x3f___boxed(lean_object* v_e_300_){
_start:
{
lean_object* v_res_301_; 
v_res_301_ = l_Lean_Expr_arrayLit_x3f(v_e_300_);
lean_dec_ref(v_e_300_);
return v_res_301_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_prod_x3f(lean_object* v_e_305_){
_start:
{
lean_object* v___x_306_; lean_object* v___x_307_; uint8_t v___x_308_; 
v___x_306_ = ((lean_object*)(l_Lean_Expr_prod_x3f___closed__1));
v___x_307_ = lean_unsigned_to_nat(2u);
v___x_308_ = l_Lean_Expr_isAppOfArity(v_e_305_, v___x_306_, v___x_307_);
if (v___x_308_ == 0)
{
lean_object* v___x_309_; 
v___x_309_ = lean_box(0);
return v___x_309_;
}
else
{
lean_object* v___x_310_; lean_object* v___x_311_; lean_object* v___x_312_; lean_object* v___x_313_; lean_object* v___x_314_; 
v___x_310_ = l_Lean_Expr_appFn_x21(v_e_305_);
v___x_311_ = l_Lean_Expr_appArg_x21(v___x_310_);
lean_dec_ref(v___x_310_);
v___x_312_ = l_Lean_Expr_appArg_x21(v_e_305_);
v___x_313_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_313_, 0, v___x_311_);
lean_ctor_set(v___x_313_, 1, v___x_312_);
v___x_314_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_314_, 0, v___x_313_);
return v___x_314_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_prod_x3f___boxed(lean_object* v_e_315_){
_start:
{
lean_object* v_res_316_; 
v_res_316_ = l_Lean_Expr_prod_x3f(v_e_315_);
lean_dec_ref(v_e_315_);
return v_res_316_;
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_name_x3f(lean_object* v_x_330_){
_start:
{
switch(lean_obj_tag(v_x_330_))
{
case 4:
{
lean_object* v_declName_331_; 
v_declName_331_ = lean_ctor_get(v_x_330_, 0);
lean_inc(v_declName_331_);
lean_dec_ref_known(v_x_330_, 2);
if (lean_obj_tag(v_declName_331_) == 1)
{
lean_object* v_pre_332_; 
v_pre_332_ = lean_ctor_get(v_declName_331_, 0);
lean_inc(v_pre_332_);
if (lean_obj_tag(v_pre_332_) == 1)
{
lean_object* v_pre_333_; 
v_pre_333_ = lean_ctor_get(v_pre_332_, 0);
lean_inc(v_pre_333_);
if (lean_obj_tag(v_pre_333_) == 1)
{
lean_object* v_pre_334_; 
v_pre_334_ = lean_ctor_get(v_pre_333_, 0);
lean_inc(v_pre_334_);
if (lean_obj_tag(v_pre_334_) == 0)
{
lean_object* v_str_335_; lean_object* v_str_336_; lean_object* v_str_337_; lean_object* v___x_338_; uint8_t v___x_339_; 
v_str_335_ = lean_ctor_get(v_declName_331_, 1);
lean_inc_ref(v_str_335_);
lean_dec_ref_known(v_declName_331_, 2);
v_str_336_ = lean_ctor_get(v_pre_332_, 1);
lean_inc_ref(v_str_336_);
lean_dec_ref_known(v_pre_332_, 2);
v_str_337_ = lean_ctor_get(v_pre_333_, 1);
lean_inc_ref(v_str_337_);
lean_dec_ref_known(v_pre_333_, 2);
v___x_338_ = ((lean_object*)(l_Lean_Expr_name_x3f___closed__0));
v___x_339_ = lean_string_dec_eq(v_str_337_, v___x_338_);
lean_dec_ref(v_str_337_);
if (v___x_339_ == 0)
{
lean_object* v___x_340_; 
lean_dec_ref(v_str_336_);
lean_dec_ref(v_str_335_);
v___x_340_ = lean_box(0);
return v___x_340_;
}
else
{
lean_object* v___x_341_; uint8_t v___x_342_; 
v___x_341_ = ((lean_object*)(l_Lean_Expr_name_x3f___closed__1));
v___x_342_ = lean_string_dec_eq(v_str_336_, v___x_341_);
lean_dec_ref(v_str_336_);
if (v___x_342_ == 0)
{
lean_object* v___x_343_; 
lean_dec_ref(v_str_335_);
v___x_343_ = lean_box(0);
return v___x_343_;
}
else
{
lean_object* v___x_344_; uint8_t v___x_345_; 
v___x_344_ = ((lean_object*)(l_Lean_Expr_name_x3f___closed__2));
v___x_345_ = lean_string_dec_eq(v_str_335_, v___x_344_);
lean_dec_ref(v_str_335_);
if (v___x_345_ == 0)
{
lean_object* v___x_346_; 
v___x_346_ = lean_box(0);
return v___x_346_;
}
else
{
lean_object* v___x_347_; 
v___x_347_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_347_, 0, v_pre_334_);
return v___x_347_;
}
}
}
}
else
{
lean_object* v___x_348_; 
lean_dec(v_pre_334_);
lean_dec_ref_known(v_pre_333_, 2);
lean_dec_ref_known(v_pre_332_, 2);
lean_dec_ref_known(v_declName_331_, 2);
v___x_348_ = lean_box(0);
return v___x_348_;
}
}
else
{
lean_object* v___x_349_; 
lean_dec_ref_known(v_pre_332_, 2);
lean_dec(v_pre_333_);
lean_dec_ref_known(v_declName_331_, 2);
v___x_349_ = lean_box(0);
return v___x_349_;
}
}
else
{
lean_object* v___x_350_; 
lean_dec(v_pre_332_);
lean_dec_ref_known(v_declName_331_, 2);
v___x_350_ = lean_box(0);
return v___x_350_;
}
}
else
{
lean_object* v___x_351_; 
lean_dec(v_declName_331_);
v___x_351_ = lean_box(0);
return v___x_351_;
}
}
case 5:
{
lean_object* v_fn_352_; 
v_fn_352_ = lean_ctor_get(v_x_330_, 0);
switch(lean_obj_tag(v_fn_352_))
{
case 5:
{
lean_object* v_fn_353_; 
lean_inc_ref(v_fn_352_);
v_fn_353_ = lean_ctor_get(v_fn_352_, 0);
switch(lean_obj_tag(v_fn_353_))
{
case 4:
{
lean_object* v_declName_354_; 
v_declName_354_ = lean_ctor_get(v_fn_353_, 0);
lean_inc(v_declName_354_);
if (lean_obj_tag(v_declName_354_) == 1)
{
lean_object* v_pre_355_; 
v_pre_355_ = lean_ctor_get(v_declName_354_, 0);
lean_inc(v_pre_355_);
if (lean_obj_tag(v_pre_355_) == 1)
{
lean_object* v_pre_356_; 
v_pre_356_ = lean_ctor_get(v_pre_355_, 0);
lean_inc(v_pre_356_);
if (lean_obj_tag(v_pre_356_) == 1)
{
lean_object* v_pre_357_; 
v_pre_357_ = lean_ctor_get(v_pre_356_, 0);
if (lean_obj_tag(v_pre_357_) == 0)
{
lean_object* v_arg_358_; lean_object* v_arg_359_; lean_object* v_str_360_; lean_object* v_str_361_; lean_object* v_str_362_; lean_object* v___x_363_; uint8_t v___x_364_; 
v_arg_358_ = lean_ctor_get(v_x_330_, 1);
lean_inc_ref(v_arg_358_);
lean_dec_ref_known(v_x_330_, 2);
v_arg_359_ = lean_ctor_get(v_fn_352_, 1);
lean_inc_ref(v_arg_359_);
lean_dec_ref_known(v_fn_352_, 2);
v_str_360_ = lean_ctor_get(v_declName_354_, 1);
lean_inc_ref(v_str_360_);
lean_dec_ref_known(v_declName_354_, 2);
v_str_361_ = lean_ctor_get(v_pre_355_, 1);
lean_inc_ref(v_str_361_);
lean_dec_ref_known(v_pre_355_, 2);
v_str_362_ = lean_ctor_get(v_pre_356_, 1);
lean_inc_ref(v_str_362_);
lean_dec_ref_known(v_pre_356_, 2);
v___x_363_ = ((lean_object*)(l_Lean_Expr_name_x3f___closed__0));
v___x_364_ = lean_string_dec_eq(v_str_362_, v___x_363_);
lean_dec_ref(v_str_362_);
if (v___x_364_ == 0)
{
lean_object* v___x_365_; 
lean_dec_ref(v_str_361_);
lean_dec_ref(v_str_360_);
lean_dec_ref(v_arg_359_);
lean_dec_ref(v_arg_358_);
v___x_365_ = lean_box(0);
return v___x_365_;
}
else
{
lean_object* v___x_366_; uint8_t v___x_367_; 
v___x_366_ = ((lean_object*)(l_Lean_Expr_name_x3f___closed__1));
v___x_367_ = lean_string_dec_eq(v_str_361_, v___x_366_);
lean_dec_ref(v_str_361_);
if (v___x_367_ == 0)
{
lean_object* v___x_368_; 
lean_dec_ref(v_str_360_);
lean_dec_ref(v_arg_359_);
lean_dec_ref(v_arg_358_);
v___x_368_ = lean_box(0);
return v___x_368_;
}
else
{
lean_object* v___x_369_; uint8_t v___x_370_; 
v___x_369_ = ((lean_object*)(l_Lean_Expr_name_x3f___closed__3));
v___x_370_ = lean_string_dec_eq(v_str_360_, v___x_369_);
if (v___x_370_ == 0)
{
lean_object* v___x_371_; uint8_t v___x_372_; 
v___x_371_ = ((lean_object*)(l_Lean_Expr_name_x3f___closed__4));
v___x_372_ = lean_string_dec_eq(v_str_360_, v___x_371_);
if (v___x_372_ == 0)
{
lean_object* v___x_373_; uint8_t v___x_374_; 
v___x_373_ = ((lean_object*)(l_Lean_Expr_name_x3f___closed__5));
v___x_374_ = lean_string_dec_eq(v_str_360_, v___x_373_);
lean_dec_ref(v_str_360_);
if (v___x_374_ == 0)
{
lean_object* v___x_375_; 
lean_dec_ref(v_arg_359_);
lean_dec_ref(v_arg_358_);
v___x_375_ = lean_box(0);
return v___x_375_;
}
else
{
if (lean_obj_tag(v_arg_359_) == 9)
{
lean_object* v_a_376_; 
v_a_376_ = lean_ctor_get(v_arg_359_, 0);
lean_inc_ref(v_a_376_);
lean_dec_ref_known(v_arg_359_, 1);
if (lean_obj_tag(v_a_376_) == 1)
{
if (lean_obj_tag(v_arg_358_) == 9)
{
lean_object* v_a_377_; 
v_a_377_ = lean_ctor_get(v_arg_358_, 0);
lean_inc_ref(v_a_377_);
lean_dec_ref_known(v_arg_358_, 1);
if (lean_obj_tag(v_a_377_) == 1)
{
lean_object* v_val_378_; lean_object* v_val_379_; lean_object* v___x_381_; uint8_t v_isShared_382_; uint8_t v_isSharedCheck_387_; 
v_val_378_ = lean_ctor_get(v_a_376_, 0);
lean_inc_ref(v_val_378_);
lean_dec_ref_known(v_a_376_, 1);
v_val_379_ = lean_ctor_get(v_a_377_, 0);
v_isSharedCheck_387_ = !lean_is_exclusive(v_a_377_);
if (v_isSharedCheck_387_ == 0)
{
v___x_381_ = v_a_377_;
v_isShared_382_ = v_isSharedCheck_387_;
goto v_resetjp_380_;
}
else
{
lean_inc(v_val_379_);
lean_dec(v_a_377_);
v___x_381_ = lean_box(0);
v_isShared_382_ = v_isSharedCheck_387_;
goto v_resetjp_380_;
}
v_resetjp_380_:
{
lean_object* v___x_383_; lean_object* v___x_385_; 
v___x_383_ = l_Lean_Name_mkStr2(v_val_378_, v_val_379_);
if (v_isShared_382_ == 0)
{
lean_ctor_set(v___x_381_, 0, v___x_383_);
v___x_385_ = v___x_381_;
goto v_reusejp_384_;
}
else
{
lean_object* v_reuseFailAlloc_386_; 
v_reuseFailAlloc_386_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_386_, 0, v___x_383_);
v___x_385_ = v_reuseFailAlloc_386_;
goto v_reusejp_384_;
}
v_reusejp_384_:
{
return v___x_385_;
}
}
}
else
{
lean_object* v___x_388_; 
lean_dec_ref(v_a_377_);
lean_dec_ref_known(v_a_376_, 1);
v___x_388_ = lean_box(0);
return v___x_388_;
}
}
else
{
lean_object* v___x_389_; 
lean_dec_ref_known(v_a_376_, 1);
lean_dec_ref(v_arg_358_);
v___x_389_ = lean_box(0);
return v___x_389_;
}
}
else
{
lean_object* v___x_390_; 
lean_dec_ref(v_a_376_);
lean_dec_ref(v_arg_358_);
v___x_390_ = lean_box(0);
return v___x_390_;
}
}
else
{
lean_object* v___x_391_; 
lean_dec_ref(v_arg_359_);
lean_dec_ref(v_arg_358_);
v___x_391_ = lean_box(0);
return v___x_391_;
}
}
}
else
{
lean_object* v_val_393_; lean_object* v___x_404_; 
lean_dec_ref(v_str_360_);
lean_inc_ref(v_arg_358_);
v___x_404_ = l_Lean_Expr_rawNatLit_x3f(v_arg_358_);
if (lean_obj_tag(v___x_404_) == 0)
{
lean_object* v___x_405_; 
v___x_405_ = l_Lean_Expr_nat_x3f(v_arg_358_);
lean_dec_ref(v_arg_358_);
if (lean_obj_tag(v___x_405_) == 0)
{
lean_object* v___x_406_; 
lean_dec_ref(v_arg_359_);
v___x_406_ = lean_box(0);
return v___x_406_;
}
else
{
lean_object* v_val_407_; 
v_val_407_ = lean_ctor_get(v___x_405_, 0);
lean_inc(v_val_407_);
lean_dec_ref_known(v___x_405_, 1);
v_val_393_ = v_val_407_;
goto v___jp_392_;
}
}
else
{
lean_object* v_val_408_; 
lean_dec_ref(v_arg_358_);
v_val_408_ = lean_ctor_get(v___x_404_, 0);
lean_inc(v_val_408_);
lean_dec_ref_known(v___x_404_, 1);
v_val_393_ = v_val_408_;
goto v___jp_392_;
}
v___jp_392_:
{
lean_object* v___x_394_; 
v___x_394_ = l_Lean_Expr_name_x3f(v_arg_359_);
if (lean_obj_tag(v___x_394_) == 0)
{
lean_dec(v_val_393_);
return v___x_394_;
}
else
{
lean_object* v_val_395_; lean_object* v___x_397_; uint8_t v_isShared_398_; uint8_t v_isSharedCheck_403_; 
v_val_395_ = lean_ctor_get(v___x_394_, 0);
v_isSharedCheck_403_ = !lean_is_exclusive(v___x_394_);
if (v_isSharedCheck_403_ == 0)
{
v___x_397_ = v___x_394_;
v_isShared_398_ = v_isSharedCheck_403_;
goto v_resetjp_396_;
}
else
{
lean_inc(v_val_395_);
lean_dec(v___x_394_);
v___x_397_ = lean_box(0);
v_isShared_398_ = v_isSharedCheck_403_;
goto v_resetjp_396_;
}
v_resetjp_396_:
{
lean_object* v___x_399_; lean_object* v___x_401_; 
v___x_399_ = l_Lean_Name_num___override(v_val_395_, v_val_393_);
if (v_isShared_398_ == 0)
{
lean_ctor_set(v___x_397_, 0, v___x_399_);
v___x_401_ = v___x_397_;
goto v_reusejp_400_;
}
else
{
lean_object* v_reuseFailAlloc_402_; 
v_reuseFailAlloc_402_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_402_, 0, v___x_399_);
v___x_401_ = v_reuseFailAlloc_402_;
goto v_reusejp_400_;
}
v_reusejp_400_:
{
return v___x_401_;
}
}
}
}
}
}
else
{
lean_dec_ref(v_str_360_);
if (lean_obj_tag(v_arg_358_) == 9)
{
lean_object* v_a_409_; 
v_a_409_ = lean_ctor_get(v_arg_358_, 0);
lean_inc_ref(v_a_409_);
lean_dec_ref_known(v_arg_358_, 1);
if (lean_obj_tag(v_a_409_) == 1)
{
lean_object* v_val_410_; lean_object* v___x_411_; 
v_val_410_ = lean_ctor_get(v_a_409_, 0);
lean_inc_ref(v_val_410_);
lean_dec_ref_known(v_a_409_, 1);
v___x_411_ = l_Lean_Expr_name_x3f(v_arg_359_);
if (lean_obj_tag(v___x_411_) == 0)
{
lean_dec_ref(v_val_410_);
return v___x_411_;
}
else
{
lean_object* v_val_412_; lean_object* v___x_414_; uint8_t v_isShared_415_; uint8_t v_isSharedCheck_420_; 
v_val_412_ = lean_ctor_get(v___x_411_, 0);
v_isSharedCheck_420_ = !lean_is_exclusive(v___x_411_);
if (v_isSharedCheck_420_ == 0)
{
v___x_414_ = v___x_411_;
v_isShared_415_ = v_isSharedCheck_420_;
goto v_resetjp_413_;
}
else
{
lean_inc(v_val_412_);
lean_dec(v___x_411_);
v___x_414_ = lean_box(0);
v_isShared_415_ = v_isSharedCheck_420_;
goto v_resetjp_413_;
}
v_resetjp_413_:
{
lean_object* v___x_416_; lean_object* v___x_418_; 
v___x_416_ = l_Lean_Name_str___override(v_val_412_, v_val_410_);
if (v_isShared_415_ == 0)
{
lean_ctor_set(v___x_414_, 0, v___x_416_);
v___x_418_ = v___x_414_;
goto v_reusejp_417_;
}
else
{
lean_object* v_reuseFailAlloc_419_; 
v_reuseFailAlloc_419_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_419_, 0, v___x_416_);
v___x_418_ = v_reuseFailAlloc_419_;
goto v_reusejp_417_;
}
v_reusejp_417_:
{
return v___x_418_;
}
}
}
}
else
{
lean_object* v___x_421_; 
lean_dec_ref(v_a_409_);
lean_dec_ref(v_arg_359_);
v___x_421_ = lean_box(0);
return v___x_421_;
}
}
else
{
lean_object* v___x_422_; 
lean_dec_ref(v_arg_359_);
lean_dec_ref(v_arg_358_);
v___x_422_ = lean_box(0);
return v___x_422_;
}
}
}
}
}
else
{
lean_object* v___x_423_; 
lean_dec_ref_known(v_pre_356_, 2);
lean_dec_ref_known(v_pre_355_, 2);
lean_dec_ref_known(v_declName_354_, 2);
lean_dec_ref_known(v_fn_352_, 2);
lean_dec_ref_known(v_x_330_, 2);
v___x_423_ = lean_box(0);
return v___x_423_;
}
}
else
{
lean_object* v___x_424_; 
lean_dec_ref_known(v_pre_355_, 2);
lean_dec(v_pre_356_);
lean_dec_ref_known(v_declName_354_, 2);
lean_dec_ref_known(v_fn_352_, 2);
lean_dec_ref_known(v_x_330_, 2);
v___x_424_ = lean_box(0);
return v___x_424_;
}
}
else
{
lean_object* v___x_425_; 
lean_dec(v_pre_355_);
lean_dec_ref_known(v_declName_354_, 2);
lean_dec_ref_known(v_fn_352_, 2);
lean_dec_ref_known(v_x_330_, 2);
v___x_425_ = lean_box(0);
return v___x_425_;
}
}
else
{
lean_object* v___x_426_; 
lean_dec(v_declName_354_);
lean_dec_ref_known(v_fn_352_, 2);
lean_dec_ref_known(v_x_330_, 2);
v___x_426_ = lean_box(0);
return v___x_426_;
}
}
case 5:
{
lean_object* v_fn_427_; 
lean_inc_ref(v_fn_353_);
v_fn_427_ = lean_ctor_get(v_fn_353_, 0);
switch(lean_obj_tag(v_fn_427_))
{
case 4:
{
lean_object* v_declName_428_; 
v_declName_428_ = lean_ctor_get(v_fn_427_, 0);
lean_inc(v_declName_428_);
if (lean_obj_tag(v_declName_428_) == 1)
{
lean_object* v_pre_429_; 
v_pre_429_ = lean_ctor_get(v_declName_428_, 0);
lean_inc(v_pre_429_);
if (lean_obj_tag(v_pre_429_) == 1)
{
lean_object* v_pre_430_; 
v_pre_430_ = lean_ctor_get(v_pre_429_, 0);
lean_inc(v_pre_430_);
if (lean_obj_tag(v_pre_430_) == 1)
{
lean_object* v_pre_431_; 
v_pre_431_ = lean_ctor_get(v_pre_430_, 0);
if (lean_obj_tag(v_pre_431_) == 0)
{
lean_object* v_arg_432_; lean_object* v_arg_433_; lean_object* v_arg_434_; lean_object* v_str_435_; lean_object* v_str_436_; lean_object* v_str_437_; lean_object* v___x_438_; uint8_t v___x_439_; 
v_arg_432_ = lean_ctor_get(v_x_330_, 1);
lean_inc_ref(v_arg_432_);
lean_dec_ref_known(v_x_330_, 2);
v_arg_433_ = lean_ctor_get(v_fn_352_, 1);
lean_inc_ref(v_arg_433_);
lean_dec_ref_known(v_fn_352_, 2);
v_arg_434_ = lean_ctor_get(v_fn_353_, 1);
lean_inc_ref(v_arg_434_);
lean_dec_ref_known(v_fn_353_, 2);
v_str_435_ = lean_ctor_get(v_declName_428_, 1);
lean_inc_ref(v_str_435_);
lean_dec_ref_known(v_declName_428_, 2);
v_str_436_ = lean_ctor_get(v_pre_429_, 1);
lean_inc_ref(v_str_436_);
lean_dec_ref_known(v_pre_429_, 2);
v_str_437_ = lean_ctor_get(v_pre_430_, 1);
lean_inc_ref(v_str_437_);
lean_dec_ref_known(v_pre_430_, 2);
v___x_438_ = ((lean_object*)(l_Lean_Expr_name_x3f___closed__0));
v___x_439_ = lean_string_dec_eq(v_str_437_, v___x_438_);
lean_dec_ref(v_str_437_);
if (v___x_439_ == 0)
{
lean_object* v___x_440_; 
lean_dec_ref(v_str_436_);
lean_dec_ref(v_str_435_);
lean_dec_ref(v_arg_434_);
lean_dec_ref(v_arg_433_);
lean_dec_ref(v_arg_432_);
v___x_440_ = lean_box(0);
return v___x_440_;
}
else
{
lean_object* v___x_441_; uint8_t v___x_442_; 
v___x_441_ = ((lean_object*)(l_Lean_Expr_name_x3f___closed__1));
v___x_442_ = lean_string_dec_eq(v_str_436_, v___x_441_);
lean_dec_ref(v_str_436_);
if (v___x_442_ == 0)
{
lean_object* v___x_443_; 
lean_dec_ref(v_str_435_);
lean_dec_ref(v_arg_434_);
lean_dec_ref(v_arg_433_);
lean_dec_ref(v_arg_432_);
v___x_443_ = lean_box(0);
return v___x_443_;
}
else
{
lean_object* v___x_444_; uint8_t v___x_445_; 
v___x_444_ = ((lean_object*)(l_Lean_Expr_name_x3f___closed__6));
v___x_445_ = lean_string_dec_eq(v_str_435_, v___x_444_);
lean_dec_ref(v_str_435_);
if (v___x_445_ == 0)
{
lean_object* v___x_446_; 
lean_dec_ref(v_arg_434_);
lean_dec_ref(v_arg_433_);
lean_dec_ref(v_arg_432_);
v___x_446_ = lean_box(0);
return v___x_446_;
}
else
{
if (lean_obj_tag(v_arg_434_) == 9)
{
lean_object* v_a_447_; 
v_a_447_ = lean_ctor_get(v_arg_434_, 0);
lean_inc_ref(v_a_447_);
lean_dec_ref_known(v_arg_434_, 1);
if (lean_obj_tag(v_a_447_) == 1)
{
if (lean_obj_tag(v_arg_433_) == 9)
{
lean_object* v_a_448_; 
v_a_448_ = lean_ctor_get(v_arg_433_, 0);
lean_inc_ref(v_a_448_);
lean_dec_ref_known(v_arg_433_, 1);
if (lean_obj_tag(v_a_448_) == 1)
{
if (lean_obj_tag(v_arg_432_) == 9)
{
lean_object* v_a_449_; 
v_a_449_ = lean_ctor_get(v_arg_432_, 0);
lean_inc_ref(v_a_449_);
lean_dec_ref_known(v_arg_432_, 1);
if (lean_obj_tag(v_a_449_) == 1)
{
lean_object* v_val_450_; lean_object* v_val_451_; lean_object* v_val_452_; lean_object* v___x_454_; uint8_t v_isShared_455_; uint8_t v_isSharedCheck_460_; 
v_val_450_ = lean_ctor_get(v_a_447_, 0);
lean_inc_ref(v_val_450_);
lean_dec_ref_known(v_a_447_, 1);
v_val_451_ = lean_ctor_get(v_a_448_, 0);
lean_inc_ref(v_val_451_);
lean_dec_ref_known(v_a_448_, 1);
v_val_452_ = lean_ctor_get(v_a_449_, 0);
v_isSharedCheck_460_ = !lean_is_exclusive(v_a_449_);
if (v_isSharedCheck_460_ == 0)
{
v___x_454_ = v_a_449_;
v_isShared_455_ = v_isSharedCheck_460_;
goto v_resetjp_453_;
}
else
{
lean_inc(v_val_452_);
lean_dec(v_a_449_);
v___x_454_ = lean_box(0);
v_isShared_455_ = v_isSharedCheck_460_;
goto v_resetjp_453_;
}
v_resetjp_453_:
{
lean_object* v___x_456_; lean_object* v___x_458_; 
v___x_456_ = l_Lean_Name_mkStr3(v_val_450_, v_val_451_, v_val_452_);
if (v_isShared_455_ == 0)
{
lean_ctor_set(v___x_454_, 0, v___x_456_);
v___x_458_ = v___x_454_;
goto v_reusejp_457_;
}
else
{
lean_object* v_reuseFailAlloc_459_; 
v_reuseFailAlloc_459_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_459_, 0, v___x_456_);
v___x_458_ = v_reuseFailAlloc_459_;
goto v_reusejp_457_;
}
v_reusejp_457_:
{
return v___x_458_;
}
}
}
else
{
lean_object* v___x_461_; 
lean_dec_ref(v_a_449_);
lean_dec_ref_known(v_a_448_, 1);
lean_dec_ref_known(v_a_447_, 1);
v___x_461_ = lean_box(0);
return v___x_461_;
}
}
else
{
lean_object* v___x_462_; 
lean_dec_ref_known(v_a_448_, 1);
lean_dec_ref_known(v_a_447_, 1);
lean_dec_ref(v_arg_432_);
v___x_462_ = lean_box(0);
return v___x_462_;
}
}
else
{
lean_object* v___x_463_; 
lean_dec_ref(v_a_448_);
lean_dec_ref_known(v_a_447_, 1);
lean_dec_ref(v_arg_432_);
v___x_463_ = lean_box(0);
return v___x_463_;
}
}
else
{
lean_object* v___x_464_; 
lean_dec_ref_known(v_a_447_, 1);
lean_dec_ref(v_arg_433_);
lean_dec_ref(v_arg_432_);
v___x_464_ = lean_box(0);
return v___x_464_;
}
}
else
{
lean_object* v___x_465_; 
lean_dec_ref(v_a_447_);
lean_dec_ref(v_arg_433_);
lean_dec_ref(v_arg_432_);
v___x_465_ = lean_box(0);
return v___x_465_;
}
}
else
{
lean_object* v___x_466_; 
lean_dec_ref(v_arg_434_);
lean_dec_ref(v_arg_433_);
lean_dec_ref(v_arg_432_);
v___x_466_ = lean_box(0);
return v___x_466_;
}
}
}
}
}
else
{
lean_object* v___x_467_; 
lean_dec_ref_known(v_pre_430_, 2);
lean_dec_ref_known(v_pre_429_, 2);
lean_dec_ref_known(v_declName_428_, 2);
lean_dec_ref_known(v_fn_353_, 2);
lean_dec_ref_known(v_fn_352_, 2);
lean_dec_ref_known(v_x_330_, 2);
v___x_467_ = lean_box(0);
return v___x_467_;
}
}
else
{
lean_object* v___x_468_; 
lean_dec_ref_known(v_pre_429_, 2);
lean_dec(v_pre_430_);
lean_dec_ref_known(v_declName_428_, 2);
lean_dec_ref_known(v_fn_353_, 2);
lean_dec_ref_known(v_fn_352_, 2);
lean_dec_ref_known(v_x_330_, 2);
v___x_468_ = lean_box(0);
return v___x_468_;
}
}
else
{
lean_object* v___x_469_; 
lean_dec(v_pre_429_);
lean_dec_ref_known(v_declName_428_, 2);
lean_dec_ref_known(v_fn_353_, 2);
lean_dec_ref_known(v_fn_352_, 2);
lean_dec_ref_known(v_x_330_, 2);
v___x_469_ = lean_box(0);
return v___x_469_;
}
}
else
{
lean_object* v___x_470_; 
lean_dec(v_declName_428_);
lean_dec_ref_known(v_fn_353_, 2);
lean_dec_ref_known(v_fn_352_, 2);
lean_dec_ref_known(v_x_330_, 2);
v___x_470_ = lean_box(0);
return v___x_470_;
}
}
case 5:
{
lean_object* v_fn_471_; 
lean_inc_ref(v_fn_427_);
v_fn_471_ = lean_ctor_get(v_fn_427_, 0);
switch(lean_obj_tag(v_fn_471_))
{
case 4:
{
lean_object* v_declName_472_; 
v_declName_472_ = lean_ctor_get(v_fn_471_, 0);
lean_inc(v_declName_472_);
if (lean_obj_tag(v_declName_472_) == 1)
{
lean_object* v_pre_473_; 
v_pre_473_ = lean_ctor_get(v_declName_472_, 0);
lean_inc(v_pre_473_);
if (lean_obj_tag(v_pre_473_) == 1)
{
lean_object* v_pre_474_; 
v_pre_474_ = lean_ctor_get(v_pre_473_, 0);
lean_inc(v_pre_474_);
if (lean_obj_tag(v_pre_474_) == 1)
{
lean_object* v_pre_475_; 
v_pre_475_ = lean_ctor_get(v_pre_474_, 0);
if (lean_obj_tag(v_pre_475_) == 0)
{
lean_object* v_arg_476_; lean_object* v_arg_477_; lean_object* v_arg_478_; lean_object* v_arg_479_; lean_object* v_str_480_; lean_object* v_str_481_; lean_object* v_str_482_; lean_object* v___x_483_; uint8_t v___x_484_; 
v_arg_476_ = lean_ctor_get(v_x_330_, 1);
lean_inc_ref(v_arg_476_);
lean_dec_ref_known(v_x_330_, 2);
v_arg_477_ = lean_ctor_get(v_fn_352_, 1);
lean_inc_ref(v_arg_477_);
lean_dec_ref_known(v_fn_352_, 2);
v_arg_478_ = lean_ctor_get(v_fn_353_, 1);
lean_inc_ref(v_arg_478_);
lean_dec_ref_known(v_fn_353_, 2);
v_arg_479_ = lean_ctor_get(v_fn_427_, 1);
lean_inc_ref(v_arg_479_);
lean_dec_ref_known(v_fn_427_, 2);
v_str_480_ = lean_ctor_get(v_declName_472_, 1);
lean_inc_ref(v_str_480_);
lean_dec_ref_known(v_declName_472_, 2);
v_str_481_ = lean_ctor_get(v_pre_473_, 1);
lean_inc_ref(v_str_481_);
lean_dec_ref_known(v_pre_473_, 2);
v_str_482_ = lean_ctor_get(v_pre_474_, 1);
lean_inc_ref(v_str_482_);
lean_dec_ref_known(v_pre_474_, 2);
v___x_483_ = ((lean_object*)(l_Lean_Expr_name_x3f___closed__0));
v___x_484_ = lean_string_dec_eq(v_str_482_, v___x_483_);
lean_dec_ref(v_str_482_);
if (v___x_484_ == 0)
{
lean_object* v___x_485_; 
lean_dec_ref(v_str_481_);
lean_dec_ref(v_str_480_);
lean_dec_ref(v_arg_479_);
lean_dec_ref(v_arg_478_);
lean_dec_ref(v_arg_477_);
lean_dec_ref(v_arg_476_);
v___x_485_ = lean_box(0);
return v___x_485_;
}
else
{
lean_object* v___x_486_; uint8_t v___x_487_; 
v___x_486_ = ((lean_object*)(l_Lean_Expr_name_x3f___closed__1));
v___x_487_ = lean_string_dec_eq(v_str_481_, v___x_486_);
lean_dec_ref(v_str_481_);
if (v___x_487_ == 0)
{
lean_object* v___x_488_; 
lean_dec_ref(v_str_480_);
lean_dec_ref(v_arg_479_);
lean_dec_ref(v_arg_478_);
lean_dec_ref(v_arg_477_);
lean_dec_ref(v_arg_476_);
v___x_488_ = lean_box(0);
return v___x_488_;
}
else
{
lean_object* v___x_489_; uint8_t v___x_490_; 
v___x_489_ = ((lean_object*)(l_Lean_Expr_name_x3f___closed__7));
v___x_490_ = lean_string_dec_eq(v_str_480_, v___x_489_);
lean_dec_ref(v_str_480_);
if (v___x_490_ == 0)
{
lean_object* v___x_491_; 
lean_dec_ref(v_arg_479_);
lean_dec_ref(v_arg_478_);
lean_dec_ref(v_arg_477_);
lean_dec_ref(v_arg_476_);
v___x_491_ = lean_box(0);
return v___x_491_;
}
else
{
if (lean_obj_tag(v_arg_479_) == 9)
{
lean_object* v_a_492_; 
v_a_492_ = lean_ctor_get(v_arg_479_, 0);
lean_inc_ref(v_a_492_);
lean_dec_ref_known(v_arg_479_, 1);
if (lean_obj_tag(v_a_492_) == 1)
{
if (lean_obj_tag(v_arg_478_) == 9)
{
lean_object* v_a_493_; 
v_a_493_ = lean_ctor_get(v_arg_478_, 0);
lean_inc_ref(v_a_493_);
lean_dec_ref_known(v_arg_478_, 1);
if (lean_obj_tag(v_a_493_) == 1)
{
if (lean_obj_tag(v_arg_477_) == 9)
{
lean_object* v_a_494_; 
v_a_494_ = lean_ctor_get(v_arg_477_, 0);
lean_inc_ref(v_a_494_);
lean_dec_ref_known(v_arg_477_, 1);
if (lean_obj_tag(v_a_494_) == 1)
{
if (lean_obj_tag(v_arg_476_) == 9)
{
lean_object* v_a_495_; 
v_a_495_ = lean_ctor_get(v_arg_476_, 0);
lean_inc_ref(v_a_495_);
lean_dec_ref_known(v_arg_476_, 1);
if (lean_obj_tag(v_a_495_) == 1)
{
lean_object* v_val_496_; lean_object* v_val_497_; lean_object* v_val_498_; lean_object* v_val_499_; lean_object* v___x_501_; uint8_t v_isShared_502_; uint8_t v_isSharedCheck_507_; 
v_val_496_ = lean_ctor_get(v_a_492_, 0);
lean_inc_ref(v_val_496_);
lean_dec_ref_known(v_a_492_, 1);
v_val_497_ = lean_ctor_get(v_a_493_, 0);
lean_inc_ref(v_val_497_);
lean_dec_ref_known(v_a_493_, 1);
v_val_498_ = lean_ctor_get(v_a_494_, 0);
lean_inc_ref(v_val_498_);
lean_dec_ref_known(v_a_494_, 1);
v_val_499_ = lean_ctor_get(v_a_495_, 0);
v_isSharedCheck_507_ = !lean_is_exclusive(v_a_495_);
if (v_isSharedCheck_507_ == 0)
{
v___x_501_ = v_a_495_;
v_isShared_502_ = v_isSharedCheck_507_;
goto v_resetjp_500_;
}
else
{
lean_inc(v_val_499_);
lean_dec(v_a_495_);
v___x_501_ = lean_box(0);
v_isShared_502_ = v_isSharedCheck_507_;
goto v_resetjp_500_;
}
v_resetjp_500_:
{
lean_object* v___x_503_; lean_object* v___x_505_; 
v___x_503_ = l_Lean_Name_mkStr4(v_val_496_, v_val_497_, v_val_498_, v_val_499_);
if (v_isShared_502_ == 0)
{
lean_ctor_set(v___x_501_, 0, v___x_503_);
v___x_505_ = v___x_501_;
goto v_reusejp_504_;
}
else
{
lean_object* v_reuseFailAlloc_506_; 
v_reuseFailAlloc_506_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_506_, 0, v___x_503_);
v___x_505_ = v_reuseFailAlloc_506_;
goto v_reusejp_504_;
}
v_reusejp_504_:
{
return v___x_505_;
}
}
}
else
{
lean_object* v___x_508_; 
lean_dec_ref(v_a_495_);
lean_dec_ref_known(v_a_494_, 1);
lean_dec_ref_known(v_a_493_, 1);
lean_dec_ref_known(v_a_492_, 1);
v___x_508_ = lean_box(0);
return v___x_508_;
}
}
else
{
lean_object* v___x_509_; 
lean_dec_ref_known(v_a_494_, 1);
lean_dec_ref_known(v_a_493_, 1);
lean_dec_ref_known(v_a_492_, 1);
lean_dec_ref(v_arg_476_);
v___x_509_ = lean_box(0);
return v___x_509_;
}
}
else
{
lean_object* v___x_510_; 
lean_dec_ref(v_a_494_);
lean_dec_ref_known(v_a_493_, 1);
lean_dec_ref_known(v_a_492_, 1);
lean_dec_ref(v_arg_476_);
v___x_510_ = lean_box(0);
return v___x_510_;
}
}
else
{
lean_object* v___x_511_; 
lean_dec_ref_known(v_a_493_, 1);
lean_dec_ref_known(v_a_492_, 1);
lean_dec_ref(v_arg_477_);
lean_dec_ref(v_arg_476_);
v___x_511_ = lean_box(0);
return v___x_511_;
}
}
else
{
lean_object* v___x_512_; 
lean_dec_ref(v_a_493_);
lean_dec_ref_known(v_a_492_, 1);
lean_dec_ref(v_arg_477_);
lean_dec_ref(v_arg_476_);
v___x_512_ = lean_box(0);
return v___x_512_;
}
}
else
{
lean_object* v___x_513_; 
lean_dec_ref_known(v_a_492_, 1);
lean_dec_ref(v_arg_478_);
lean_dec_ref(v_arg_477_);
lean_dec_ref(v_arg_476_);
v___x_513_ = lean_box(0);
return v___x_513_;
}
}
else
{
lean_object* v___x_514_; 
lean_dec_ref(v_a_492_);
lean_dec_ref(v_arg_478_);
lean_dec_ref(v_arg_477_);
lean_dec_ref(v_arg_476_);
v___x_514_ = lean_box(0);
return v___x_514_;
}
}
else
{
lean_object* v___x_515_; 
lean_dec_ref(v_arg_479_);
lean_dec_ref(v_arg_478_);
lean_dec_ref(v_arg_477_);
lean_dec_ref(v_arg_476_);
v___x_515_ = lean_box(0);
return v___x_515_;
}
}
}
}
}
else
{
lean_object* v___x_516_; 
lean_dec_ref_known(v_pre_474_, 2);
lean_dec_ref_known(v_pre_473_, 2);
lean_dec_ref_known(v_declName_472_, 2);
lean_dec_ref_known(v_fn_427_, 2);
lean_dec_ref_known(v_fn_353_, 2);
lean_dec_ref_known(v_fn_352_, 2);
lean_dec_ref_known(v_x_330_, 2);
v___x_516_ = lean_box(0);
return v___x_516_;
}
}
else
{
lean_object* v___x_517_; 
lean_dec_ref_known(v_pre_473_, 2);
lean_dec(v_pre_474_);
lean_dec_ref_known(v_declName_472_, 2);
lean_dec_ref_known(v_fn_427_, 2);
lean_dec_ref_known(v_fn_353_, 2);
lean_dec_ref_known(v_fn_352_, 2);
lean_dec_ref_known(v_x_330_, 2);
v___x_517_ = lean_box(0);
return v___x_517_;
}
}
else
{
lean_object* v___x_518_; 
lean_dec(v_pre_473_);
lean_dec_ref_known(v_declName_472_, 2);
lean_dec_ref_known(v_fn_427_, 2);
lean_dec_ref_known(v_fn_353_, 2);
lean_dec_ref_known(v_fn_352_, 2);
lean_dec_ref_known(v_x_330_, 2);
v___x_518_ = lean_box(0);
return v___x_518_;
}
}
else
{
lean_object* v___x_519_; 
lean_dec(v_declName_472_);
lean_dec_ref_known(v_fn_427_, 2);
lean_dec_ref_known(v_fn_353_, 2);
lean_dec_ref_known(v_fn_352_, 2);
lean_dec_ref_known(v_x_330_, 2);
v___x_519_ = lean_box(0);
return v___x_519_;
}
}
case 5:
{
lean_object* v_fn_520_; 
lean_inc_ref(v_fn_471_);
v_fn_520_ = lean_ctor_get(v_fn_471_, 0);
switch(lean_obj_tag(v_fn_520_))
{
case 4:
{
lean_object* v_declName_521_; 
v_declName_521_ = lean_ctor_get(v_fn_520_, 0);
lean_inc(v_declName_521_);
if (lean_obj_tag(v_declName_521_) == 1)
{
lean_object* v_pre_522_; 
v_pre_522_ = lean_ctor_get(v_declName_521_, 0);
lean_inc(v_pre_522_);
if (lean_obj_tag(v_pre_522_) == 1)
{
lean_object* v_pre_523_; 
v_pre_523_ = lean_ctor_get(v_pre_522_, 0);
lean_inc(v_pre_523_);
if (lean_obj_tag(v_pre_523_) == 1)
{
lean_object* v_pre_524_; 
v_pre_524_ = lean_ctor_get(v_pre_523_, 0);
if (lean_obj_tag(v_pre_524_) == 0)
{
lean_object* v_arg_525_; lean_object* v_arg_526_; lean_object* v_arg_527_; lean_object* v_arg_528_; lean_object* v_arg_529_; lean_object* v_str_530_; lean_object* v_str_531_; lean_object* v_str_532_; lean_object* v___x_533_; uint8_t v___x_534_; 
v_arg_525_ = lean_ctor_get(v_x_330_, 1);
lean_inc_ref(v_arg_525_);
lean_dec_ref_known(v_x_330_, 2);
v_arg_526_ = lean_ctor_get(v_fn_352_, 1);
lean_inc_ref(v_arg_526_);
lean_dec_ref_known(v_fn_352_, 2);
v_arg_527_ = lean_ctor_get(v_fn_353_, 1);
lean_inc_ref(v_arg_527_);
lean_dec_ref_known(v_fn_353_, 2);
v_arg_528_ = lean_ctor_get(v_fn_427_, 1);
lean_inc_ref(v_arg_528_);
lean_dec_ref_known(v_fn_427_, 2);
v_arg_529_ = lean_ctor_get(v_fn_471_, 1);
lean_inc_ref(v_arg_529_);
lean_dec_ref_known(v_fn_471_, 2);
v_str_530_ = lean_ctor_get(v_declName_521_, 1);
lean_inc_ref(v_str_530_);
lean_dec_ref_known(v_declName_521_, 2);
v_str_531_ = lean_ctor_get(v_pre_522_, 1);
lean_inc_ref(v_str_531_);
lean_dec_ref_known(v_pre_522_, 2);
v_str_532_ = lean_ctor_get(v_pre_523_, 1);
lean_inc_ref(v_str_532_);
lean_dec_ref_known(v_pre_523_, 2);
v___x_533_ = ((lean_object*)(l_Lean_Expr_name_x3f___closed__0));
v___x_534_ = lean_string_dec_eq(v_str_532_, v___x_533_);
lean_dec_ref(v_str_532_);
if (v___x_534_ == 0)
{
lean_object* v___x_535_; 
lean_dec_ref(v_str_531_);
lean_dec_ref(v_str_530_);
lean_dec_ref(v_arg_529_);
lean_dec_ref(v_arg_528_);
lean_dec_ref(v_arg_527_);
lean_dec_ref(v_arg_526_);
lean_dec_ref(v_arg_525_);
v___x_535_ = lean_box(0);
return v___x_535_;
}
else
{
lean_object* v___x_536_; uint8_t v___x_537_; 
v___x_536_ = ((lean_object*)(l_Lean_Expr_name_x3f___closed__1));
v___x_537_ = lean_string_dec_eq(v_str_531_, v___x_536_);
lean_dec_ref(v_str_531_);
if (v___x_537_ == 0)
{
lean_object* v___x_538_; 
lean_dec_ref(v_str_530_);
lean_dec_ref(v_arg_529_);
lean_dec_ref(v_arg_528_);
lean_dec_ref(v_arg_527_);
lean_dec_ref(v_arg_526_);
lean_dec_ref(v_arg_525_);
v___x_538_ = lean_box(0);
return v___x_538_;
}
else
{
lean_object* v___x_539_; uint8_t v___x_540_; 
v___x_539_ = ((lean_object*)(l_Lean_Expr_name_x3f___closed__8));
v___x_540_ = lean_string_dec_eq(v_str_530_, v___x_539_);
lean_dec_ref(v_str_530_);
if (v___x_540_ == 0)
{
lean_object* v___x_541_; 
lean_dec_ref(v_arg_529_);
lean_dec_ref(v_arg_528_);
lean_dec_ref(v_arg_527_);
lean_dec_ref(v_arg_526_);
lean_dec_ref(v_arg_525_);
v___x_541_ = lean_box(0);
return v___x_541_;
}
else
{
if (lean_obj_tag(v_arg_529_) == 9)
{
lean_object* v_a_542_; 
v_a_542_ = lean_ctor_get(v_arg_529_, 0);
lean_inc_ref(v_a_542_);
lean_dec_ref_known(v_arg_529_, 1);
if (lean_obj_tag(v_a_542_) == 1)
{
if (lean_obj_tag(v_arg_528_) == 9)
{
lean_object* v_a_543_; 
v_a_543_ = lean_ctor_get(v_arg_528_, 0);
lean_inc_ref(v_a_543_);
lean_dec_ref_known(v_arg_528_, 1);
if (lean_obj_tag(v_a_543_) == 1)
{
if (lean_obj_tag(v_arg_527_) == 9)
{
lean_object* v_a_544_; 
v_a_544_ = lean_ctor_get(v_arg_527_, 0);
lean_inc_ref(v_a_544_);
lean_dec_ref_known(v_arg_527_, 1);
if (lean_obj_tag(v_a_544_) == 1)
{
if (lean_obj_tag(v_arg_526_) == 9)
{
lean_object* v_a_545_; 
v_a_545_ = lean_ctor_get(v_arg_526_, 0);
lean_inc_ref(v_a_545_);
lean_dec_ref_known(v_arg_526_, 1);
if (lean_obj_tag(v_a_545_) == 1)
{
if (lean_obj_tag(v_arg_525_) == 9)
{
lean_object* v_a_546_; 
v_a_546_ = lean_ctor_get(v_arg_525_, 0);
lean_inc_ref(v_a_546_);
lean_dec_ref_known(v_arg_525_, 1);
if (lean_obj_tag(v_a_546_) == 1)
{
lean_object* v_val_547_; lean_object* v_val_548_; lean_object* v_val_549_; lean_object* v_val_550_; lean_object* v_val_551_; lean_object* v___x_553_; uint8_t v_isShared_554_; uint8_t v_isSharedCheck_559_; 
v_val_547_ = lean_ctor_get(v_a_542_, 0);
lean_inc_ref(v_val_547_);
lean_dec_ref_known(v_a_542_, 1);
v_val_548_ = lean_ctor_get(v_a_543_, 0);
lean_inc_ref(v_val_548_);
lean_dec_ref_known(v_a_543_, 1);
v_val_549_ = lean_ctor_get(v_a_544_, 0);
lean_inc_ref(v_val_549_);
lean_dec_ref_known(v_a_544_, 1);
v_val_550_ = lean_ctor_get(v_a_545_, 0);
lean_inc_ref(v_val_550_);
lean_dec_ref_known(v_a_545_, 1);
v_val_551_ = lean_ctor_get(v_a_546_, 0);
v_isSharedCheck_559_ = !lean_is_exclusive(v_a_546_);
if (v_isSharedCheck_559_ == 0)
{
v___x_553_ = v_a_546_;
v_isShared_554_ = v_isSharedCheck_559_;
goto v_resetjp_552_;
}
else
{
lean_inc(v_val_551_);
lean_dec(v_a_546_);
v___x_553_ = lean_box(0);
v_isShared_554_ = v_isSharedCheck_559_;
goto v_resetjp_552_;
}
v_resetjp_552_:
{
lean_object* v___x_555_; lean_object* v___x_557_; 
v___x_555_ = l_Lean_Name_mkStr5(v_val_547_, v_val_548_, v_val_549_, v_val_550_, v_val_551_);
if (v_isShared_554_ == 0)
{
lean_ctor_set(v___x_553_, 0, v___x_555_);
v___x_557_ = v___x_553_;
goto v_reusejp_556_;
}
else
{
lean_object* v_reuseFailAlloc_558_; 
v_reuseFailAlloc_558_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_558_, 0, v___x_555_);
v___x_557_ = v_reuseFailAlloc_558_;
goto v_reusejp_556_;
}
v_reusejp_556_:
{
return v___x_557_;
}
}
}
else
{
lean_object* v___x_560_; 
lean_dec_ref(v_a_546_);
lean_dec_ref_known(v_a_545_, 1);
lean_dec_ref_known(v_a_544_, 1);
lean_dec_ref_known(v_a_543_, 1);
lean_dec_ref_known(v_a_542_, 1);
v___x_560_ = lean_box(0);
return v___x_560_;
}
}
else
{
lean_object* v___x_561_; 
lean_dec_ref_known(v_a_545_, 1);
lean_dec_ref_known(v_a_544_, 1);
lean_dec_ref_known(v_a_543_, 1);
lean_dec_ref_known(v_a_542_, 1);
lean_dec_ref(v_arg_525_);
v___x_561_ = lean_box(0);
return v___x_561_;
}
}
else
{
lean_object* v___x_562_; 
lean_dec_ref(v_a_545_);
lean_dec_ref_known(v_a_544_, 1);
lean_dec_ref_known(v_a_543_, 1);
lean_dec_ref_known(v_a_542_, 1);
lean_dec_ref(v_arg_525_);
v___x_562_ = lean_box(0);
return v___x_562_;
}
}
else
{
lean_object* v___x_563_; 
lean_dec_ref_known(v_a_544_, 1);
lean_dec_ref_known(v_a_543_, 1);
lean_dec_ref_known(v_a_542_, 1);
lean_dec_ref(v_arg_526_);
lean_dec_ref(v_arg_525_);
v___x_563_ = lean_box(0);
return v___x_563_;
}
}
else
{
lean_object* v___x_564_; 
lean_dec_ref(v_a_544_);
lean_dec_ref_known(v_a_543_, 1);
lean_dec_ref_known(v_a_542_, 1);
lean_dec_ref(v_arg_526_);
lean_dec_ref(v_arg_525_);
v___x_564_ = lean_box(0);
return v___x_564_;
}
}
else
{
lean_object* v___x_565_; 
lean_dec_ref_known(v_a_543_, 1);
lean_dec_ref_known(v_a_542_, 1);
lean_dec_ref(v_arg_527_);
lean_dec_ref(v_arg_526_);
lean_dec_ref(v_arg_525_);
v___x_565_ = lean_box(0);
return v___x_565_;
}
}
else
{
lean_object* v___x_566_; 
lean_dec_ref(v_a_543_);
lean_dec_ref_known(v_a_542_, 1);
lean_dec_ref(v_arg_527_);
lean_dec_ref(v_arg_526_);
lean_dec_ref(v_arg_525_);
v___x_566_ = lean_box(0);
return v___x_566_;
}
}
else
{
lean_object* v___x_567_; 
lean_dec_ref_known(v_a_542_, 1);
lean_dec_ref(v_arg_528_);
lean_dec_ref(v_arg_527_);
lean_dec_ref(v_arg_526_);
lean_dec_ref(v_arg_525_);
v___x_567_ = lean_box(0);
return v___x_567_;
}
}
else
{
lean_object* v___x_568_; 
lean_dec_ref(v_a_542_);
lean_dec_ref(v_arg_528_);
lean_dec_ref(v_arg_527_);
lean_dec_ref(v_arg_526_);
lean_dec_ref(v_arg_525_);
v___x_568_ = lean_box(0);
return v___x_568_;
}
}
else
{
lean_object* v___x_569_; 
lean_dec_ref(v_arg_529_);
lean_dec_ref(v_arg_528_);
lean_dec_ref(v_arg_527_);
lean_dec_ref(v_arg_526_);
lean_dec_ref(v_arg_525_);
v___x_569_ = lean_box(0);
return v___x_569_;
}
}
}
}
}
else
{
lean_object* v___x_570_; 
lean_dec_ref_known(v_pre_523_, 2);
lean_dec_ref_known(v_pre_522_, 2);
lean_dec_ref_known(v_declName_521_, 2);
lean_dec_ref_known(v_fn_471_, 2);
lean_dec_ref_known(v_fn_427_, 2);
lean_dec_ref_known(v_fn_353_, 2);
lean_dec_ref_known(v_fn_352_, 2);
lean_dec_ref_known(v_x_330_, 2);
v___x_570_ = lean_box(0);
return v___x_570_;
}
}
else
{
lean_object* v___x_571_; 
lean_dec_ref_known(v_pre_522_, 2);
lean_dec(v_pre_523_);
lean_dec_ref_known(v_declName_521_, 2);
lean_dec_ref_known(v_fn_471_, 2);
lean_dec_ref_known(v_fn_427_, 2);
lean_dec_ref_known(v_fn_353_, 2);
lean_dec_ref_known(v_fn_352_, 2);
lean_dec_ref_known(v_x_330_, 2);
v___x_571_ = lean_box(0);
return v___x_571_;
}
}
else
{
lean_object* v___x_572_; 
lean_dec_ref_known(v_declName_521_, 2);
lean_dec(v_pre_522_);
lean_dec_ref_known(v_fn_471_, 2);
lean_dec_ref_known(v_fn_427_, 2);
lean_dec_ref_known(v_fn_353_, 2);
lean_dec_ref_known(v_fn_352_, 2);
lean_dec_ref_known(v_x_330_, 2);
v___x_572_ = lean_box(0);
return v___x_572_;
}
}
else
{
lean_object* v___x_573_; 
lean_dec(v_declName_521_);
lean_dec_ref_known(v_fn_471_, 2);
lean_dec_ref_known(v_fn_427_, 2);
lean_dec_ref_known(v_fn_353_, 2);
lean_dec_ref_known(v_fn_352_, 2);
lean_dec_ref_known(v_x_330_, 2);
v___x_573_ = lean_box(0);
return v___x_573_;
}
}
case 5:
{
lean_object* v_fn_574_; 
lean_inc_ref(v_fn_520_);
v_fn_574_ = lean_ctor_get(v_fn_520_, 0);
switch(lean_obj_tag(v_fn_574_))
{
case 4:
{
lean_object* v_declName_575_; 
v_declName_575_ = lean_ctor_get(v_fn_574_, 0);
lean_inc(v_declName_575_);
if (lean_obj_tag(v_declName_575_) == 1)
{
lean_object* v_pre_576_; 
v_pre_576_ = lean_ctor_get(v_declName_575_, 0);
lean_inc(v_pre_576_);
if (lean_obj_tag(v_pre_576_) == 1)
{
lean_object* v_pre_577_; 
v_pre_577_ = lean_ctor_get(v_pre_576_, 0);
lean_inc(v_pre_577_);
if (lean_obj_tag(v_pre_577_) == 1)
{
lean_object* v_pre_578_; 
v_pre_578_ = lean_ctor_get(v_pre_577_, 0);
if (lean_obj_tag(v_pre_578_) == 0)
{
lean_object* v_arg_579_; lean_object* v_arg_580_; lean_object* v_arg_581_; lean_object* v_arg_582_; lean_object* v_arg_583_; lean_object* v_arg_584_; lean_object* v_str_585_; lean_object* v_str_586_; lean_object* v_str_587_; lean_object* v___x_588_; uint8_t v___x_589_; 
v_arg_579_ = lean_ctor_get(v_x_330_, 1);
lean_inc_ref(v_arg_579_);
lean_dec_ref_known(v_x_330_, 2);
v_arg_580_ = lean_ctor_get(v_fn_352_, 1);
lean_inc_ref(v_arg_580_);
lean_dec_ref_known(v_fn_352_, 2);
v_arg_581_ = lean_ctor_get(v_fn_353_, 1);
lean_inc_ref(v_arg_581_);
lean_dec_ref_known(v_fn_353_, 2);
v_arg_582_ = lean_ctor_get(v_fn_427_, 1);
lean_inc_ref(v_arg_582_);
lean_dec_ref_known(v_fn_427_, 2);
v_arg_583_ = lean_ctor_get(v_fn_471_, 1);
lean_inc_ref(v_arg_583_);
lean_dec_ref_known(v_fn_471_, 2);
v_arg_584_ = lean_ctor_get(v_fn_520_, 1);
lean_inc_ref(v_arg_584_);
lean_dec_ref_known(v_fn_520_, 2);
v_str_585_ = lean_ctor_get(v_declName_575_, 1);
lean_inc_ref(v_str_585_);
lean_dec_ref_known(v_declName_575_, 2);
v_str_586_ = lean_ctor_get(v_pre_576_, 1);
lean_inc_ref(v_str_586_);
lean_dec_ref_known(v_pre_576_, 2);
v_str_587_ = lean_ctor_get(v_pre_577_, 1);
lean_inc_ref(v_str_587_);
lean_dec_ref_known(v_pre_577_, 2);
v___x_588_ = ((lean_object*)(l_Lean_Expr_name_x3f___closed__0));
v___x_589_ = lean_string_dec_eq(v_str_587_, v___x_588_);
lean_dec_ref(v_str_587_);
if (v___x_589_ == 0)
{
lean_object* v___x_590_; 
lean_dec_ref(v_str_586_);
lean_dec_ref(v_str_585_);
lean_dec_ref(v_arg_584_);
lean_dec_ref(v_arg_583_);
lean_dec_ref(v_arg_582_);
lean_dec_ref(v_arg_581_);
lean_dec_ref(v_arg_580_);
lean_dec_ref(v_arg_579_);
v___x_590_ = lean_box(0);
return v___x_590_;
}
else
{
lean_object* v___x_591_; uint8_t v___x_592_; 
v___x_591_ = ((lean_object*)(l_Lean_Expr_name_x3f___closed__1));
v___x_592_ = lean_string_dec_eq(v_str_586_, v___x_591_);
lean_dec_ref(v_str_586_);
if (v___x_592_ == 0)
{
lean_object* v___x_593_; 
lean_dec_ref(v_str_585_);
lean_dec_ref(v_arg_584_);
lean_dec_ref(v_arg_583_);
lean_dec_ref(v_arg_582_);
lean_dec_ref(v_arg_581_);
lean_dec_ref(v_arg_580_);
lean_dec_ref(v_arg_579_);
v___x_593_ = lean_box(0);
return v___x_593_;
}
else
{
lean_object* v___x_594_; uint8_t v___x_595_; 
v___x_594_ = ((lean_object*)(l_Lean_Expr_name_x3f___closed__9));
v___x_595_ = lean_string_dec_eq(v_str_585_, v___x_594_);
lean_dec_ref(v_str_585_);
if (v___x_595_ == 0)
{
lean_object* v___x_596_; 
lean_dec_ref(v_arg_584_);
lean_dec_ref(v_arg_583_);
lean_dec_ref(v_arg_582_);
lean_dec_ref(v_arg_581_);
lean_dec_ref(v_arg_580_);
lean_dec_ref(v_arg_579_);
v___x_596_ = lean_box(0);
return v___x_596_;
}
else
{
if (lean_obj_tag(v_arg_584_) == 9)
{
lean_object* v_a_597_; 
v_a_597_ = lean_ctor_get(v_arg_584_, 0);
lean_inc_ref(v_a_597_);
lean_dec_ref_known(v_arg_584_, 1);
if (lean_obj_tag(v_a_597_) == 1)
{
if (lean_obj_tag(v_arg_583_) == 9)
{
lean_object* v_a_598_; 
v_a_598_ = lean_ctor_get(v_arg_583_, 0);
lean_inc_ref(v_a_598_);
lean_dec_ref_known(v_arg_583_, 1);
if (lean_obj_tag(v_a_598_) == 1)
{
if (lean_obj_tag(v_arg_582_) == 9)
{
lean_object* v_a_599_; 
v_a_599_ = lean_ctor_get(v_arg_582_, 0);
lean_inc_ref(v_a_599_);
lean_dec_ref_known(v_arg_582_, 1);
if (lean_obj_tag(v_a_599_) == 1)
{
if (lean_obj_tag(v_arg_581_) == 9)
{
lean_object* v_a_600_; 
v_a_600_ = lean_ctor_get(v_arg_581_, 0);
lean_inc_ref(v_a_600_);
lean_dec_ref_known(v_arg_581_, 1);
if (lean_obj_tag(v_a_600_) == 1)
{
if (lean_obj_tag(v_arg_580_) == 9)
{
lean_object* v_a_601_; 
v_a_601_ = lean_ctor_get(v_arg_580_, 0);
lean_inc_ref(v_a_601_);
lean_dec_ref_known(v_arg_580_, 1);
if (lean_obj_tag(v_a_601_) == 1)
{
if (lean_obj_tag(v_arg_579_) == 9)
{
lean_object* v_a_602_; 
v_a_602_ = lean_ctor_get(v_arg_579_, 0);
lean_inc_ref(v_a_602_);
lean_dec_ref_known(v_arg_579_, 1);
if (lean_obj_tag(v_a_602_) == 1)
{
lean_object* v_val_603_; lean_object* v_val_604_; lean_object* v_val_605_; lean_object* v_val_606_; lean_object* v_val_607_; lean_object* v_val_608_; lean_object* v___x_610_; uint8_t v_isShared_611_; uint8_t v_isSharedCheck_616_; 
v_val_603_ = lean_ctor_get(v_a_597_, 0);
lean_inc_ref(v_val_603_);
lean_dec_ref_known(v_a_597_, 1);
v_val_604_ = lean_ctor_get(v_a_598_, 0);
lean_inc_ref(v_val_604_);
lean_dec_ref_known(v_a_598_, 1);
v_val_605_ = lean_ctor_get(v_a_599_, 0);
lean_inc_ref(v_val_605_);
lean_dec_ref_known(v_a_599_, 1);
v_val_606_ = lean_ctor_get(v_a_600_, 0);
lean_inc_ref(v_val_606_);
lean_dec_ref_known(v_a_600_, 1);
v_val_607_ = lean_ctor_get(v_a_601_, 0);
lean_inc_ref(v_val_607_);
lean_dec_ref_known(v_a_601_, 1);
v_val_608_ = lean_ctor_get(v_a_602_, 0);
v_isSharedCheck_616_ = !lean_is_exclusive(v_a_602_);
if (v_isSharedCheck_616_ == 0)
{
v___x_610_ = v_a_602_;
v_isShared_611_ = v_isSharedCheck_616_;
goto v_resetjp_609_;
}
else
{
lean_inc(v_val_608_);
lean_dec(v_a_602_);
v___x_610_ = lean_box(0);
v_isShared_611_ = v_isSharedCheck_616_;
goto v_resetjp_609_;
}
v_resetjp_609_:
{
lean_object* v___x_612_; lean_object* v___x_614_; 
v___x_612_ = l_Lean_Name_mkStr6(v_val_603_, v_val_604_, v_val_605_, v_val_606_, v_val_607_, v_val_608_);
if (v_isShared_611_ == 0)
{
lean_ctor_set(v___x_610_, 0, v___x_612_);
v___x_614_ = v___x_610_;
goto v_reusejp_613_;
}
else
{
lean_object* v_reuseFailAlloc_615_; 
v_reuseFailAlloc_615_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_615_, 0, v___x_612_);
v___x_614_ = v_reuseFailAlloc_615_;
goto v_reusejp_613_;
}
v_reusejp_613_:
{
return v___x_614_;
}
}
}
else
{
lean_object* v___x_617_; 
lean_dec_ref(v_a_602_);
lean_dec_ref_known(v_a_601_, 1);
lean_dec_ref_known(v_a_600_, 1);
lean_dec_ref_known(v_a_599_, 1);
lean_dec_ref_known(v_a_598_, 1);
lean_dec_ref_known(v_a_597_, 1);
v___x_617_ = lean_box(0);
return v___x_617_;
}
}
else
{
lean_object* v___x_618_; 
lean_dec_ref_known(v_a_601_, 1);
lean_dec_ref_known(v_a_600_, 1);
lean_dec_ref_known(v_a_599_, 1);
lean_dec_ref_known(v_a_598_, 1);
lean_dec_ref_known(v_a_597_, 1);
lean_dec_ref(v_arg_579_);
v___x_618_ = lean_box(0);
return v___x_618_;
}
}
else
{
lean_object* v___x_619_; 
lean_dec_ref(v_a_601_);
lean_dec_ref_known(v_a_600_, 1);
lean_dec_ref_known(v_a_599_, 1);
lean_dec_ref_known(v_a_598_, 1);
lean_dec_ref_known(v_a_597_, 1);
lean_dec_ref(v_arg_579_);
v___x_619_ = lean_box(0);
return v___x_619_;
}
}
else
{
lean_object* v___x_620_; 
lean_dec_ref_known(v_a_600_, 1);
lean_dec_ref_known(v_a_599_, 1);
lean_dec_ref_known(v_a_598_, 1);
lean_dec_ref_known(v_a_597_, 1);
lean_dec_ref(v_arg_580_);
lean_dec_ref(v_arg_579_);
v___x_620_ = lean_box(0);
return v___x_620_;
}
}
else
{
lean_object* v___x_621_; 
lean_dec_ref(v_a_600_);
lean_dec_ref_known(v_a_599_, 1);
lean_dec_ref_known(v_a_598_, 1);
lean_dec_ref_known(v_a_597_, 1);
lean_dec_ref(v_arg_580_);
lean_dec_ref(v_arg_579_);
v___x_621_ = lean_box(0);
return v___x_621_;
}
}
else
{
lean_object* v___x_622_; 
lean_dec_ref_known(v_a_599_, 1);
lean_dec_ref_known(v_a_598_, 1);
lean_dec_ref_known(v_a_597_, 1);
lean_dec_ref(v_arg_581_);
lean_dec_ref(v_arg_580_);
lean_dec_ref(v_arg_579_);
v___x_622_ = lean_box(0);
return v___x_622_;
}
}
else
{
lean_object* v___x_623_; 
lean_dec_ref(v_a_599_);
lean_dec_ref_known(v_a_598_, 1);
lean_dec_ref_known(v_a_597_, 1);
lean_dec_ref(v_arg_581_);
lean_dec_ref(v_arg_580_);
lean_dec_ref(v_arg_579_);
v___x_623_ = lean_box(0);
return v___x_623_;
}
}
else
{
lean_object* v___x_624_; 
lean_dec_ref_known(v_a_598_, 1);
lean_dec_ref_known(v_a_597_, 1);
lean_dec_ref(v_arg_582_);
lean_dec_ref(v_arg_581_);
lean_dec_ref(v_arg_580_);
lean_dec_ref(v_arg_579_);
v___x_624_ = lean_box(0);
return v___x_624_;
}
}
else
{
lean_object* v___x_625_; 
lean_dec_ref(v_a_598_);
lean_dec_ref_known(v_a_597_, 1);
lean_dec_ref(v_arg_582_);
lean_dec_ref(v_arg_581_);
lean_dec_ref(v_arg_580_);
lean_dec_ref(v_arg_579_);
v___x_625_ = lean_box(0);
return v___x_625_;
}
}
else
{
lean_object* v___x_626_; 
lean_dec_ref_known(v_a_597_, 1);
lean_dec_ref(v_arg_583_);
lean_dec_ref(v_arg_582_);
lean_dec_ref(v_arg_581_);
lean_dec_ref(v_arg_580_);
lean_dec_ref(v_arg_579_);
v___x_626_ = lean_box(0);
return v___x_626_;
}
}
else
{
lean_object* v___x_627_; 
lean_dec_ref(v_a_597_);
lean_dec_ref(v_arg_583_);
lean_dec_ref(v_arg_582_);
lean_dec_ref(v_arg_581_);
lean_dec_ref(v_arg_580_);
lean_dec_ref(v_arg_579_);
v___x_627_ = lean_box(0);
return v___x_627_;
}
}
else
{
lean_object* v___x_628_; 
lean_dec_ref(v_arg_584_);
lean_dec_ref(v_arg_583_);
lean_dec_ref(v_arg_582_);
lean_dec_ref(v_arg_581_);
lean_dec_ref(v_arg_580_);
lean_dec_ref(v_arg_579_);
v___x_628_ = lean_box(0);
return v___x_628_;
}
}
}
}
}
else
{
lean_object* v___x_629_; 
lean_dec_ref_known(v_pre_577_, 2);
lean_dec_ref_known(v_pre_576_, 2);
lean_dec_ref_known(v_declName_575_, 2);
lean_dec_ref_known(v_fn_520_, 2);
lean_dec_ref_known(v_fn_471_, 2);
lean_dec_ref_known(v_fn_427_, 2);
lean_dec_ref_known(v_fn_353_, 2);
lean_dec_ref_known(v_fn_352_, 2);
lean_dec_ref_known(v_x_330_, 2);
v___x_629_ = lean_box(0);
return v___x_629_;
}
}
else
{
lean_object* v___x_630_; 
lean_dec(v_pre_577_);
lean_dec_ref_known(v_pre_576_, 2);
lean_dec_ref_known(v_declName_575_, 2);
lean_dec_ref_known(v_fn_520_, 2);
lean_dec_ref_known(v_fn_471_, 2);
lean_dec_ref_known(v_fn_427_, 2);
lean_dec_ref_known(v_fn_353_, 2);
lean_dec_ref_known(v_fn_352_, 2);
lean_dec_ref_known(v_x_330_, 2);
v___x_630_ = lean_box(0);
return v___x_630_;
}
}
else
{
lean_object* v___x_631_; 
lean_dec_ref_known(v_declName_575_, 2);
lean_dec(v_pre_576_);
lean_dec_ref_known(v_fn_520_, 2);
lean_dec_ref_known(v_fn_471_, 2);
lean_dec_ref_known(v_fn_427_, 2);
lean_dec_ref_known(v_fn_353_, 2);
lean_dec_ref_known(v_fn_352_, 2);
lean_dec_ref_known(v_x_330_, 2);
v___x_631_ = lean_box(0);
return v___x_631_;
}
}
else
{
lean_object* v___x_632_; 
lean_dec(v_declName_575_);
lean_dec_ref_known(v_fn_520_, 2);
lean_dec_ref_known(v_fn_471_, 2);
lean_dec_ref_known(v_fn_427_, 2);
lean_dec_ref_known(v_fn_353_, 2);
lean_dec_ref_known(v_fn_352_, 2);
lean_dec_ref_known(v_x_330_, 2);
v___x_632_ = lean_box(0);
return v___x_632_;
}
}
case 5:
{
lean_object* v_fn_633_; 
lean_inc_ref(v_fn_574_);
v_fn_633_ = lean_ctor_get(v_fn_574_, 0);
switch(lean_obj_tag(v_fn_633_))
{
case 4:
{
lean_object* v_declName_634_; 
v_declName_634_ = lean_ctor_get(v_fn_633_, 0);
lean_inc(v_declName_634_);
if (lean_obj_tag(v_declName_634_) == 1)
{
lean_object* v_pre_635_; 
v_pre_635_ = lean_ctor_get(v_declName_634_, 0);
lean_inc(v_pre_635_);
if (lean_obj_tag(v_pre_635_) == 1)
{
lean_object* v_pre_636_; 
v_pre_636_ = lean_ctor_get(v_pre_635_, 0);
lean_inc(v_pre_636_);
if (lean_obj_tag(v_pre_636_) == 1)
{
lean_object* v_pre_637_; 
v_pre_637_ = lean_ctor_get(v_pre_636_, 0);
if (lean_obj_tag(v_pre_637_) == 0)
{
lean_object* v_arg_638_; lean_object* v_arg_639_; lean_object* v_arg_640_; lean_object* v_arg_641_; lean_object* v_arg_642_; lean_object* v_arg_643_; lean_object* v_arg_644_; lean_object* v_str_645_; lean_object* v_str_646_; lean_object* v_str_647_; lean_object* v___x_648_; uint8_t v___x_649_; 
v_arg_638_ = lean_ctor_get(v_x_330_, 1);
lean_inc_ref(v_arg_638_);
lean_dec_ref_known(v_x_330_, 2);
v_arg_639_ = lean_ctor_get(v_fn_352_, 1);
lean_inc_ref(v_arg_639_);
lean_dec_ref_known(v_fn_352_, 2);
v_arg_640_ = lean_ctor_get(v_fn_353_, 1);
lean_inc_ref(v_arg_640_);
lean_dec_ref_known(v_fn_353_, 2);
v_arg_641_ = lean_ctor_get(v_fn_427_, 1);
lean_inc_ref(v_arg_641_);
lean_dec_ref_known(v_fn_427_, 2);
v_arg_642_ = lean_ctor_get(v_fn_471_, 1);
lean_inc_ref(v_arg_642_);
lean_dec_ref_known(v_fn_471_, 2);
v_arg_643_ = lean_ctor_get(v_fn_520_, 1);
lean_inc_ref(v_arg_643_);
lean_dec_ref_known(v_fn_520_, 2);
v_arg_644_ = lean_ctor_get(v_fn_574_, 1);
lean_inc_ref(v_arg_644_);
lean_dec_ref_known(v_fn_574_, 2);
v_str_645_ = lean_ctor_get(v_declName_634_, 1);
lean_inc_ref(v_str_645_);
lean_dec_ref_known(v_declName_634_, 2);
v_str_646_ = lean_ctor_get(v_pre_635_, 1);
lean_inc_ref(v_str_646_);
lean_dec_ref_known(v_pre_635_, 2);
v_str_647_ = lean_ctor_get(v_pre_636_, 1);
lean_inc_ref(v_str_647_);
lean_dec_ref_known(v_pre_636_, 2);
v___x_648_ = ((lean_object*)(l_Lean_Expr_name_x3f___closed__0));
v___x_649_ = lean_string_dec_eq(v_str_647_, v___x_648_);
lean_dec_ref(v_str_647_);
if (v___x_649_ == 0)
{
lean_object* v___x_650_; 
lean_dec_ref(v_str_646_);
lean_dec_ref(v_str_645_);
lean_dec_ref(v_arg_644_);
lean_dec_ref(v_arg_643_);
lean_dec_ref(v_arg_642_);
lean_dec_ref(v_arg_641_);
lean_dec_ref(v_arg_640_);
lean_dec_ref(v_arg_639_);
lean_dec_ref(v_arg_638_);
v___x_650_ = lean_box(0);
return v___x_650_;
}
else
{
lean_object* v___x_651_; uint8_t v___x_652_; 
v___x_651_ = ((lean_object*)(l_Lean_Expr_name_x3f___closed__1));
v___x_652_ = lean_string_dec_eq(v_str_646_, v___x_651_);
lean_dec_ref(v_str_646_);
if (v___x_652_ == 0)
{
lean_object* v___x_653_; 
lean_dec_ref(v_str_645_);
lean_dec_ref(v_arg_644_);
lean_dec_ref(v_arg_643_);
lean_dec_ref(v_arg_642_);
lean_dec_ref(v_arg_641_);
lean_dec_ref(v_arg_640_);
lean_dec_ref(v_arg_639_);
lean_dec_ref(v_arg_638_);
v___x_653_ = lean_box(0);
return v___x_653_;
}
else
{
lean_object* v___x_654_; uint8_t v___x_655_; 
v___x_654_ = ((lean_object*)(l_Lean_Expr_name_x3f___closed__10));
v___x_655_ = lean_string_dec_eq(v_str_645_, v___x_654_);
lean_dec_ref(v_str_645_);
if (v___x_655_ == 0)
{
lean_object* v___x_656_; 
lean_dec_ref(v_arg_644_);
lean_dec_ref(v_arg_643_);
lean_dec_ref(v_arg_642_);
lean_dec_ref(v_arg_641_);
lean_dec_ref(v_arg_640_);
lean_dec_ref(v_arg_639_);
lean_dec_ref(v_arg_638_);
v___x_656_ = lean_box(0);
return v___x_656_;
}
else
{
if (lean_obj_tag(v_arg_644_) == 9)
{
lean_object* v_a_657_; 
v_a_657_ = lean_ctor_get(v_arg_644_, 0);
lean_inc_ref(v_a_657_);
lean_dec_ref_known(v_arg_644_, 1);
if (lean_obj_tag(v_a_657_) == 1)
{
if (lean_obj_tag(v_arg_643_) == 9)
{
lean_object* v_a_658_; 
v_a_658_ = lean_ctor_get(v_arg_643_, 0);
lean_inc_ref(v_a_658_);
lean_dec_ref_known(v_arg_643_, 1);
if (lean_obj_tag(v_a_658_) == 1)
{
if (lean_obj_tag(v_arg_642_) == 9)
{
lean_object* v_a_659_; 
v_a_659_ = lean_ctor_get(v_arg_642_, 0);
lean_inc_ref(v_a_659_);
lean_dec_ref_known(v_arg_642_, 1);
if (lean_obj_tag(v_a_659_) == 1)
{
if (lean_obj_tag(v_arg_641_) == 9)
{
lean_object* v_a_660_; 
v_a_660_ = lean_ctor_get(v_arg_641_, 0);
lean_inc_ref(v_a_660_);
lean_dec_ref_known(v_arg_641_, 1);
if (lean_obj_tag(v_a_660_) == 1)
{
if (lean_obj_tag(v_arg_640_) == 9)
{
lean_object* v_a_661_; 
v_a_661_ = lean_ctor_get(v_arg_640_, 0);
lean_inc_ref(v_a_661_);
lean_dec_ref_known(v_arg_640_, 1);
if (lean_obj_tag(v_a_661_) == 1)
{
if (lean_obj_tag(v_arg_639_) == 9)
{
lean_object* v_a_662_; 
v_a_662_ = lean_ctor_get(v_arg_639_, 0);
lean_inc_ref(v_a_662_);
lean_dec_ref_known(v_arg_639_, 1);
if (lean_obj_tag(v_a_662_) == 1)
{
if (lean_obj_tag(v_arg_638_) == 9)
{
lean_object* v_a_663_; 
v_a_663_ = lean_ctor_get(v_arg_638_, 0);
lean_inc_ref(v_a_663_);
lean_dec_ref_known(v_arg_638_, 1);
if (lean_obj_tag(v_a_663_) == 1)
{
lean_object* v_val_664_; lean_object* v_val_665_; lean_object* v_val_666_; lean_object* v_val_667_; lean_object* v_val_668_; lean_object* v_val_669_; lean_object* v_val_670_; lean_object* v___x_672_; uint8_t v_isShared_673_; uint8_t v_isSharedCheck_678_; 
v_val_664_ = lean_ctor_get(v_a_657_, 0);
lean_inc_ref(v_val_664_);
lean_dec_ref_known(v_a_657_, 1);
v_val_665_ = lean_ctor_get(v_a_658_, 0);
lean_inc_ref(v_val_665_);
lean_dec_ref_known(v_a_658_, 1);
v_val_666_ = lean_ctor_get(v_a_659_, 0);
lean_inc_ref(v_val_666_);
lean_dec_ref_known(v_a_659_, 1);
v_val_667_ = lean_ctor_get(v_a_660_, 0);
lean_inc_ref(v_val_667_);
lean_dec_ref_known(v_a_660_, 1);
v_val_668_ = lean_ctor_get(v_a_661_, 0);
lean_inc_ref(v_val_668_);
lean_dec_ref_known(v_a_661_, 1);
v_val_669_ = lean_ctor_get(v_a_662_, 0);
lean_inc_ref(v_val_669_);
lean_dec_ref_known(v_a_662_, 1);
v_val_670_ = lean_ctor_get(v_a_663_, 0);
v_isSharedCheck_678_ = !lean_is_exclusive(v_a_663_);
if (v_isSharedCheck_678_ == 0)
{
v___x_672_ = v_a_663_;
v_isShared_673_ = v_isSharedCheck_678_;
goto v_resetjp_671_;
}
else
{
lean_inc(v_val_670_);
lean_dec(v_a_663_);
v___x_672_ = lean_box(0);
v_isShared_673_ = v_isSharedCheck_678_;
goto v_resetjp_671_;
}
v_resetjp_671_:
{
lean_object* v___x_674_; lean_object* v___x_676_; 
v___x_674_ = l_Lean_Name_mkStr7(v_val_664_, v_val_665_, v_val_666_, v_val_667_, v_val_668_, v_val_669_, v_val_670_);
if (v_isShared_673_ == 0)
{
lean_ctor_set(v___x_672_, 0, v___x_674_);
v___x_676_ = v___x_672_;
goto v_reusejp_675_;
}
else
{
lean_object* v_reuseFailAlloc_677_; 
v_reuseFailAlloc_677_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_677_, 0, v___x_674_);
v___x_676_ = v_reuseFailAlloc_677_;
goto v_reusejp_675_;
}
v_reusejp_675_:
{
return v___x_676_;
}
}
}
else
{
lean_object* v___x_679_; 
lean_dec_ref(v_a_663_);
lean_dec_ref_known(v_a_662_, 1);
lean_dec_ref_known(v_a_661_, 1);
lean_dec_ref_known(v_a_660_, 1);
lean_dec_ref_known(v_a_659_, 1);
lean_dec_ref_known(v_a_658_, 1);
lean_dec_ref_known(v_a_657_, 1);
v___x_679_ = lean_box(0);
return v___x_679_;
}
}
else
{
lean_object* v___x_680_; 
lean_dec_ref_known(v_a_662_, 1);
lean_dec_ref_known(v_a_661_, 1);
lean_dec_ref_known(v_a_660_, 1);
lean_dec_ref_known(v_a_659_, 1);
lean_dec_ref_known(v_a_658_, 1);
lean_dec_ref_known(v_a_657_, 1);
lean_dec_ref(v_arg_638_);
v___x_680_ = lean_box(0);
return v___x_680_;
}
}
else
{
lean_object* v___x_681_; 
lean_dec_ref(v_a_662_);
lean_dec_ref_known(v_a_661_, 1);
lean_dec_ref_known(v_a_660_, 1);
lean_dec_ref_known(v_a_659_, 1);
lean_dec_ref_known(v_a_658_, 1);
lean_dec_ref_known(v_a_657_, 1);
lean_dec_ref(v_arg_638_);
v___x_681_ = lean_box(0);
return v___x_681_;
}
}
else
{
lean_object* v___x_682_; 
lean_dec_ref_known(v_a_661_, 1);
lean_dec_ref_known(v_a_660_, 1);
lean_dec_ref_known(v_a_659_, 1);
lean_dec_ref_known(v_a_658_, 1);
lean_dec_ref_known(v_a_657_, 1);
lean_dec_ref(v_arg_639_);
lean_dec_ref(v_arg_638_);
v___x_682_ = lean_box(0);
return v___x_682_;
}
}
else
{
lean_object* v___x_683_; 
lean_dec_ref(v_a_661_);
lean_dec_ref_known(v_a_660_, 1);
lean_dec_ref_known(v_a_659_, 1);
lean_dec_ref_known(v_a_658_, 1);
lean_dec_ref_known(v_a_657_, 1);
lean_dec_ref(v_arg_639_);
lean_dec_ref(v_arg_638_);
v___x_683_ = lean_box(0);
return v___x_683_;
}
}
else
{
lean_object* v___x_684_; 
lean_dec_ref_known(v_a_660_, 1);
lean_dec_ref_known(v_a_659_, 1);
lean_dec_ref_known(v_a_658_, 1);
lean_dec_ref_known(v_a_657_, 1);
lean_dec_ref(v_arg_640_);
lean_dec_ref(v_arg_639_);
lean_dec_ref(v_arg_638_);
v___x_684_ = lean_box(0);
return v___x_684_;
}
}
else
{
lean_object* v___x_685_; 
lean_dec_ref(v_a_660_);
lean_dec_ref_known(v_a_659_, 1);
lean_dec_ref_known(v_a_658_, 1);
lean_dec_ref_known(v_a_657_, 1);
lean_dec_ref(v_arg_640_);
lean_dec_ref(v_arg_639_);
lean_dec_ref(v_arg_638_);
v___x_685_ = lean_box(0);
return v___x_685_;
}
}
else
{
lean_object* v___x_686_; 
lean_dec_ref_known(v_a_659_, 1);
lean_dec_ref_known(v_a_658_, 1);
lean_dec_ref_known(v_a_657_, 1);
lean_dec_ref(v_arg_641_);
lean_dec_ref(v_arg_640_);
lean_dec_ref(v_arg_639_);
lean_dec_ref(v_arg_638_);
v___x_686_ = lean_box(0);
return v___x_686_;
}
}
else
{
lean_object* v___x_687_; 
lean_dec_ref(v_a_659_);
lean_dec_ref_known(v_a_658_, 1);
lean_dec_ref_known(v_a_657_, 1);
lean_dec_ref(v_arg_641_);
lean_dec_ref(v_arg_640_);
lean_dec_ref(v_arg_639_);
lean_dec_ref(v_arg_638_);
v___x_687_ = lean_box(0);
return v___x_687_;
}
}
else
{
lean_object* v___x_688_; 
lean_dec_ref_known(v_a_658_, 1);
lean_dec_ref_known(v_a_657_, 1);
lean_dec_ref(v_arg_642_);
lean_dec_ref(v_arg_641_);
lean_dec_ref(v_arg_640_);
lean_dec_ref(v_arg_639_);
lean_dec_ref(v_arg_638_);
v___x_688_ = lean_box(0);
return v___x_688_;
}
}
else
{
lean_object* v___x_689_; 
lean_dec_ref(v_a_658_);
lean_dec_ref_known(v_a_657_, 1);
lean_dec_ref(v_arg_642_);
lean_dec_ref(v_arg_641_);
lean_dec_ref(v_arg_640_);
lean_dec_ref(v_arg_639_);
lean_dec_ref(v_arg_638_);
v___x_689_ = lean_box(0);
return v___x_689_;
}
}
else
{
lean_object* v___x_690_; 
lean_dec_ref_known(v_a_657_, 1);
lean_dec_ref(v_arg_643_);
lean_dec_ref(v_arg_642_);
lean_dec_ref(v_arg_641_);
lean_dec_ref(v_arg_640_);
lean_dec_ref(v_arg_639_);
lean_dec_ref(v_arg_638_);
v___x_690_ = lean_box(0);
return v___x_690_;
}
}
else
{
lean_object* v___x_691_; 
lean_dec_ref(v_a_657_);
lean_dec_ref(v_arg_643_);
lean_dec_ref(v_arg_642_);
lean_dec_ref(v_arg_641_);
lean_dec_ref(v_arg_640_);
lean_dec_ref(v_arg_639_);
lean_dec_ref(v_arg_638_);
v___x_691_ = lean_box(0);
return v___x_691_;
}
}
else
{
lean_object* v___x_692_; 
lean_dec_ref(v_arg_644_);
lean_dec_ref(v_arg_643_);
lean_dec_ref(v_arg_642_);
lean_dec_ref(v_arg_641_);
lean_dec_ref(v_arg_640_);
lean_dec_ref(v_arg_639_);
lean_dec_ref(v_arg_638_);
v___x_692_ = lean_box(0);
return v___x_692_;
}
}
}
}
}
else
{
lean_object* v___x_693_; 
lean_dec_ref_known(v_pre_636_, 2);
lean_dec_ref_known(v_pre_635_, 2);
lean_dec_ref_known(v_declName_634_, 2);
lean_dec_ref_known(v_fn_574_, 2);
lean_dec_ref_known(v_fn_520_, 2);
lean_dec_ref_known(v_fn_471_, 2);
lean_dec_ref_known(v_fn_427_, 2);
lean_dec_ref_known(v_fn_353_, 2);
lean_dec_ref_known(v_fn_352_, 2);
lean_dec_ref_known(v_x_330_, 2);
v___x_693_ = lean_box(0);
return v___x_693_;
}
}
else
{
lean_object* v___x_694_; 
lean_dec_ref_known(v_pre_635_, 2);
lean_dec(v_pre_636_);
lean_dec_ref_known(v_declName_634_, 2);
lean_dec_ref_known(v_fn_574_, 2);
lean_dec_ref_known(v_fn_520_, 2);
lean_dec_ref_known(v_fn_471_, 2);
lean_dec_ref_known(v_fn_427_, 2);
lean_dec_ref_known(v_fn_353_, 2);
lean_dec_ref_known(v_fn_352_, 2);
lean_dec_ref_known(v_x_330_, 2);
v___x_694_ = lean_box(0);
return v___x_694_;
}
}
else
{
lean_object* v___x_695_; 
lean_dec(v_pre_635_);
lean_dec_ref_known(v_declName_634_, 2);
lean_dec_ref_known(v_fn_574_, 2);
lean_dec_ref_known(v_fn_520_, 2);
lean_dec_ref_known(v_fn_471_, 2);
lean_dec_ref_known(v_fn_427_, 2);
lean_dec_ref_known(v_fn_353_, 2);
lean_dec_ref_known(v_fn_352_, 2);
lean_dec_ref_known(v_x_330_, 2);
v___x_695_ = lean_box(0);
return v___x_695_;
}
}
else
{
lean_object* v___x_696_; 
lean_dec(v_declName_634_);
lean_dec_ref_known(v_fn_574_, 2);
lean_dec_ref_known(v_fn_520_, 2);
lean_dec_ref_known(v_fn_471_, 2);
lean_dec_ref_known(v_fn_427_, 2);
lean_dec_ref_known(v_fn_353_, 2);
lean_dec_ref_known(v_fn_352_, 2);
lean_dec_ref_known(v_x_330_, 2);
v___x_696_ = lean_box(0);
return v___x_696_;
}
}
case 5:
{
lean_object* v_fn_697_; 
lean_inc_ref(v_fn_633_);
v_fn_697_ = lean_ctor_get(v_fn_633_, 0);
if (lean_obj_tag(v_fn_697_) == 4)
{
lean_object* v_declName_698_; 
v_declName_698_ = lean_ctor_get(v_fn_697_, 0);
lean_inc(v_declName_698_);
if (lean_obj_tag(v_declName_698_) == 1)
{
lean_object* v_pre_699_; 
v_pre_699_ = lean_ctor_get(v_declName_698_, 0);
lean_inc(v_pre_699_);
if (lean_obj_tag(v_pre_699_) == 1)
{
lean_object* v_pre_700_; 
v_pre_700_ = lean_ctor_get(v_pre_699_, 0);
lean_inc(v_pre_700_);
if (lean_obj_tag(v_pre_700_) == 1)
{
lean_object* v_pre_701_; 
v_pre_701_ = lean_ctor_get(v_pre_700_, 0);
if (lean_obj_tag(v_pre_701_) == 0)
{
lean_object* v_arg_702_; lean_object* v_arg_703_; lean_object* v_arg_704_; lean_object* v_arg_705_; lean_object* v_arg_706_; lean_object* v_arg_707_; lean_object* v_arg_708_; lean_object* v_arg_709_; lean_object* v_str_710_; lean_object* v_str_711_; lean_object* v_str_712_; lean_object* v___x_713_; uint8_t v___x_714_; 
v_arg_702_ = lean_ctor_get(v_x_330_, 1);
lean_inc_ref(v_arg_702_);
lean_dec_ref_known(v_x_330_, 2);
v_arg_703_ = lean_ctor_get(v_fn_352_, 1);
lean_inc_ref(v_arg_703_);
lean_dec_ref_known(v_fn_352_, 2);
v_arg_704_ = lean_ctor_get(v_fn_353_, 1);
lean_inc_ref(v_arg_704_);
lean_dec_ref_known(v_fn_353_, 2);
v_arg_705_ = lean_ctor_get(v_fn_427_, 1);
lean_inc_ref(v_arg_705_);
lean_dec_ref_known(v_fn_427_, 2);
v_arg_706_ = lean_ctor_get(v_fn_471_, 1);
lean_inc_ref(v_arg_706_);
lean_dec_ref_known(v_fn_471_, 2);
v_arg_707_ = lean_ctor_get(v_fn_520_, 1);
lean_inc_ref(v_arg_707_);
lean_dec_ref_known(v_fn_520_, 2);
v_arg_708_ = lean_ctor_get(v_fn_574_, 1);
lean_inc_ref(v_arg_708_);
lean_dec_ref_known(v_fn_574_, 2);
v_arg_709_ = lean_ctor_get(v_fn_633_, 1);
lean_inc_ref(v_arg_709_);
lean_dec_ref_known(v_fn_633_, 2);
v_str_710_ = lean_ctor_get(v_declName_698_, 1);
lean_inc_ref(v_str_710_);
lean_dec_ref_known(v_declName_698_, 2);
v_str_711_ = lean_ctor_get(v_pre_699_, 1);
lean_inc_ref(v_str_711_);
lean_dec_ref_known(v_pre_699_, 2);
v_str_712_ = lean_ctor_get(v_pre_700_, 1);
lean_inc_ref(v_str_712_);
lean_dec_ref_known(v_pre_700_, 2);
v___x_713_ = ((lean_object*)(l_Lean_Expr_name_x3f___closed__0));
v___x_714_ = lean_string_dec_eq(v_str_712_, v___x_713_);
lean_dec_ref(v_str_712_);
if (v___x_714_ == 0)
{
lean_object* v___x_715_; 
lean_dec_ref(v_str_711_);
lean_dec_ref(v_str_710_);
lean_dec_ref(v_arg_709_);
lean_dec_ref(v_arg_708_);
lean_dec_ref(v_arg_707_);
lean_dec_ref(v_arg_706_);
lean_dec_ref(v_arg_705_);
lean_dec_ref(v_arg_704_);
lean_dec_ref(v_arg_703_);
lean_dec_ref(v_arg_702_);
v___x_715_ = lean_box(0);
return v___x_715_;
}
else
{
lean_object* v___x_716_; uint8_t v___x_717_; 
v___x_716_ = ((lean_object*)(l_Lean_Expr_name_x3f___closed__1));
v___x_717_ = lean_string_dec_eq(v_str_711_, v___x_716_);
lean_dec_ref(v_str_711_);
if (v___x_717_ == 0)
{
lean_object* v___x_718_; 
lean_dec_ref(v_str_710_);
lean_dec_ref(v_arg_709_);
lean_dec_ref(v_arg_708_);
lean_dec_ref(v_arg_707_);
lean_dec_ref(v_arg_706_);
lean_dec_ref(v_arg_705_);
lean_dec_ref(v_arg_704_);
lean_dec_ref(v_arg_703_);
lean_dec_ref(v_arg_702_);
v___x_718_ = lean_box(0);
return v___x_718_;
}
else
{
lean_object* v___x_719_; uint8_t v___x_720_; 
v___x_719_ = ((lean_object*)(l_Lean_Expr_name_x3f___closed__11));
v___x_720_ = lean_string_dec_eq(v_str_710_, v___x_719_);
lean_dec_ref(v_str_710_);
if (v___x_720_ == 0)
{
lean_object* v___x_721_; 
lean_dec_ref(v_arg_709_);
lean_dec_ref(v_arg_708_);
lean_dec_ref(v_arg_707_);
lean_dec_ref(v_arg_706_);
lean_dec_ref(v_arg_705_);
lean_dec_ref(v_arg_704_);
lean_dec_ref(v_arg_703_);
lean_dec_ref(v_arg_702_);
v___x_721_ = lean_box(0);
return v___x_721_;
}
else
{
if (lean_obj_tag(v_arg_709_) == 9)
{
lean_object* v_a_722_; 
v_a_722_ = lean_ctor_get(v_arg_709_, 0);
lean_inc_ref(v_a_722_);
lean_dec_ref_known(v_arg_709_, 1);
if (lean_obj_tag(v_a_722_) == 1)
{
if (lean_obj_tag(v_arg_708_) == 9)
{
lean_object* v_a_723_; 
v_a_723_ = lean_ctor_get(v_arg_708_, 0);
lean_inc_ref(v_a_723_);
lean_dec_ref_known(v_arg_708_, 1);
if (lean_obj_tag(v_a_723_) == 1)
{
if (lean_obj_tag(v_arg_707_) == 9)
{
lean_object* v_a_724_; 
v_a_724_ = lean_ctor_get(v_arg_707_, 0);
lean_inc_ref(v_a_724_);
lean_dec_ref_known(v_arg_707_, 1);
if (lean_obj_tag(v_a_724_) == 1)
{
if (lean_obj_tag(v_arg_706_) == 9)
{
lean_object* v_a_725_; 
v_a_725_ = lean_ctor_get(v_arg_706_, 0);
lean_inc_ref(v_a_725_);
lean_dec_ref_known(v_arg_706_, 1);
if (lean_obj_tag(v_a_725_) == 1)
{
if (lean_obj_tag(v_arg_705_) == 9)
{
lean_object* v_a_726_; 
v_a_726_ = lean_ctor_get(v_arg_705_, 0);
lean_inc_ref(v_a_726_);
lean_dec_ref_known(v_arg_705_, 1);
if (lean_obj_tag(v_a_726_) == 1)
{
if (lean_obj_tag(v_arg_704_) == 9)
{
lean_object* v_a_727_; 
v_a_727_ = lean_ctor_get(v_arg_704_, 0);
lean_inc_ref(v_a_727_);
lean_dec_ref_known(v_arg_704_, 1);
if (lean_obj_tag(v_a_727_) == 1)
{
if (lean_obj_tag(v_arg_703_) == 9)
{
lean_object* v_a_728_; 
v_a_728_ = lean_ctor_get(v_arg_703_, 0);
lean_inc_ref(v_a_728_);
lean_dec_ref_known(v_arg_703_, 1);
if (lean_obj_tag(v_a_728_) == 1)
{
if (lean_obj_tag(v_arg_702_) == 9)
{
lean_object* v_a_729_; 
v_a_729_ = lean_ctor_get(v_arg_702_, 0);
lean_inc_ref(v_a_729_);
lean_dec_ref_known(v_arg_702_, 1);
if (lean_obj_tag(v_a_729_) == 1)
{
lean_object* v_val_730_; lean_object* v_val_731_; lean_object* v_val_732_; lean_object* v_val_733_; lean_object* v_val_734_; lean_object* v_val_735_; lean_object* v_val_736_; lean_object* v_val_737_; lean_object* v___x_739_; uint8_t v_isShared_740_; uint8_t v_isSharedCheck_745_; 
v_val_730_ = lean_ctor_get(v_a_722_, 0);
lean_inc_ref(v_val_730_);
lean_dec_ref_known(v_a_722_, 1);
v_val_731_ = lean_ctor_get(v_a_723_, 0);
lean_inc_ref(v_val_731_);
lean_dec_ref_known(v_a_723_, 1);
v_val_732_ = lean_ctor_get(v_a_724_, 0);
lean_inc_ref(v_val_732_);
lean_dec_ref_known(v_a_724_, 1);
v_val_733_ = lean_ctor_get(v_a_725_, 0);
lean_inc_ref(v_val_733_);
lean_dec_ref_known(v_a_725_, 1);
v_val_734_ = lean_ctor_get(v_a_726_, 0);
lean_inc_ref(v_val_734_);
lean_dec_ref_known(v_a_726_, 1);
v_val_735_ = lean_ctor_get(v_a_727_, 0);
lean_inc_ref(v_val_735_);
lean_dec_ref_known(v_a_727_, 1);
v_val_736_ = lean_ctor_get(v_a_728_, 0);
lean_inc_ref(v_val_736_);
lean_dec_ref_known(v_a_728_, 1);
v_val_737_ = lean_ctor_get(v_a_729_, 0);
v_isSharedCheck_745_ = !lean_is_exclusive(v_a_729_);
if (v_isSharedCheck_745_ == 0)
{
v___x_739_ = v_a_729_;
v_isShared_740_ = v_isSharedCheck_745_;
goto v_resetjp_738_;
}
else
{
lean_inc(v_val_737_);
lean_dec(v_a_729_);
v___x_739_ = lean_box(0);
v_isShared_740_ = v_isSharedCheck_745_;
goto v_resetjp_738_;
}
v_resetjp_738_:
{
lean_object* v___x_741_; lean_object* v___x_743_; 
v___x_741_ = l_Lean_Name_mkStr8(v_val_730_, v_val_731_, v_val_732_, v_val_733_, v_val_734_, v_val_735_, v_val_736_, v_val_737_);
if (v_isShared_740_ == 0)
{
lean_ctor_set(v___x_739_, 0, v___x_741_);
v___x_743_ = v___x_739_;
goto v_reusejp_742_;
}
else
{
lean_object* v_reuseFailAlloc_744_; 
v_reuseFailAlloc_744_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_744_, 0, v___x_741_);
v___x_743_ = v_reuseFailAlloc_744_;
goto v_reusejp_742_;
}
v_reusejp_742_:
{
return v___x_743_;
}
}
}
else
{
lean_object* v___x_746_; 
lean_dec_ref(v_a_729_);
lean_dec_ref_known(v_a_728_, 1);
lean_dec_ref_known(v_a_727_, 1);
lean_dec_ref_known(v_a_726_, 1);
lean_dec_ref_known(v_a_725_, 1);
lean_dec_ref_known(v_a_724_, 1);
lean_dec_ref_known(v_a_723_, 1);
lean_dec_ref_known(v_a_722_, 1);
v___x_746_ = lean_box(0);
return v___x_746_;
}
}
else
{
lean_object* v___x_747_; 
lean_dec_ref_known(v_a_728_, 1);
lean_dec_ref_known(v_a_727_, 1);
lean_dec_ref_known(v_a_726_, 1);
lean_dec_ref_known(v_a_725_, 1);
lean_dec_ref_known(v_a_724_, 1);
lean_dec_ref_known(v_a_723_, 1);
lean_dec_ref_known(v_a_722_, 1);
lean_dec_ref(v_arg_702_);
v___x_747_ = lean_box(0);
return v___x_747_;
}
}
else
{
lean_object* v___x_748_; 
lean_dec_ref(v_a_728_);
lean_dec_ref_known(v_a_727_, 1);
lean_dec_ref_known(v_a_726_, 1);
lean_dec_ref_known(v_a_725_, 1);
lean_dec_ref_known(v_a_724_, 1);
lean_dec_ref_known(v_a_723_, 1);
lean_dec_ref_known(v_a_722_, 1);
lean_dec_ref(v_arg_702_);
v___x_748_ = lean_box(0);
return v___x_748_;
}
}
else
{
lean_object* v___x_749_; 
lean_dec_ref_known(v_a_727_, 1);
lean_dec_ref_known(v_a_726_, 1);
lean_dec_ref_known(v_a_725_, 1);
lean_dec_ref_known(v_a_724_, 1);
lean_dec_ref_known(v_a_723_, 1);
lean_dec_ref_known(v_a_722_, 1);
lean_dec_ref(v_arg_703_);
lean_dec_ref(v_arg_702_);
v___x_749_ = lean_box(0);
return v___x_749_;
}
}
else
{
lean_object* v___x_750_; 
lean_dec_ref(v_a_727_);
lean_dec_ref_known(v_a_726_, 1);
lean_dec_ref_known(v_a_725_, 1);
lean_dec_ref_known(v_a_724_, 1);
lean_dec_ref_known(v_a_723_, 1);
lean_dec_ref_known(v_a_722_, 1);
lean_dec_ref(v_arg_703_);
lean_dec_ref(v_arg_702_);
v___x_750_ = lean_box(0);
return v___x_750_;
}
}
else
{
lean_object* v___x_751_; 
lean_dec_ref_known(v_a_726_, 1);
lean_dec_ref_known(v_a_725_, 1);
lean_dec_ref_known(v_a_724_, 1);
lean_dec_ref_known(v_a_723_, 1);
lean_dec_ref_known(v_a_722_, 1);
lean_dec_ref(v_arg_704_);
lean_dec_ref(v_arg_703_);
lean_dec_ref(v_arg_702_);
v___x_751_ = lean_box(0);
return v___x_751_;
}
}
else
{
lean_object* v___x_752_; 
lean_dec_ref(v_a_726_);
lean_dec_ref_known(v_a_725_, 1);
lean_dec_ref_known(v_a_724_, 1);
lean_dec_ref_known(v_a_723_, 1);
lean_dec_ref_known(v_a_722_, 1);
lean_dec_ref(v_arg_704_);
lean_dec_ref(v_arg_703_);
lean_dec_ref(v_arg_702_);
v___x_752_ = lean_box(0);
return v___x_752_;
}
}
else
{
lean_object* v___x_753_; 
lean_dec_ref_known(v_a_725_, 1);
lean_dec_ref_known(v_a_724_, 1);
lean_dec_ref_known(v_a_723_, 1);
lean_dec_ref_known(v_a_722_, 1);
lean_dec_ref(v_arg_705_);
lean_dec_ref(v_arg_704_);
lean_dec_ref(v_arg_703_);
lean_dec_ref(v_arg_702_);
v___x_753_ = lean_box(0);
return v___x_753_;
}
}
else
{
lean_object* v___x_754_; 
lean_dec_ref(v_a_725_);
lean_dec_ref_known(v_a_724_, 1);
lean_dec_ref_known(v_a_723_, 1);
lean_dec_ref_known(v_a_722_, 1);
lean_dec_ref(v_arg_705_);
lean_dec_ref(v_arg_704_);
lean_dec_ref(v_arg_703_);
lean_dec_ref(v_arg_702_);
v___x_754_ = lean_box(0);
return v___x_754_;
}
}
else
{
lean_object* v___x_755_; 
lean_dec_ref_known(v_a_724_, 1);
lean_dec_ref_known(v_a_723_, 1);
lean_dec_ref_known(v_a_722_, 1);
lean_dec_ref(v_arg_706_);
lean_dec_ref(v_arg_705_);
lean_dec_ref(v_arg_704_);
lean_dec_ref(v_arg_703_);
lean_dec_ref(v_arg_702_);
v___x_755_ = lean_box(0);
return v___x_755_;
}
}
else
{
lean_object* v___x_756_; 
lean_dec_ref(v_a_724_);
lean_dec_ref_known(v_a_723_, 1);
lean_dec_ref_known(v_a_722_, 1);
lean_dec_ref(v_arg_706_);
lean_dec_ref(v_arg_705_);
lean_dec_ref(v_arg_704_);
lean_dec_ref(v_arg_703_);
lean_dec_ref(v_arg_702_);
v___x_756_ = lean_box(0);
return v___x_756_;
}
}
else
{
lean_object* v___x_757_; 
lean_dec_ref_known(v_a_723_, 1);
lean_dec_ref_known(v_a_722_, 1);
lean_dec_ref(v_arg_707_);
lean_dec_ref(v_arg_706_);
lean_dec_ref(v_arg_705_);
lean_dec_ref(v_arg_704_);
lean_dec_ref(v_arg_703_);
lean_dec_ref(v_arg_702_);
v___x_757_ = lean_box(0);
return v___x_757_;
}
}
else
{
lean_object* v___x_758_; 
lean_dec_ref(v_a_723_);
lean_dec_ref_known(v_a_722_, 1);
lean_dec_ref(v_arg_707_);
lean_dec_ref(v_arg_706_);
lean_dec_ref(v_arg_705_);
lean_dec_ref(v_arg_704_);
lean_dec_ref(v_arg_703_);
lean_dec_ref(v_arg_702_);
v___x_758_ = lean_box(0);
return v___x_758_;
}
}
else
{
lean_object* v___x_759_; 
lean_dec_ref_known(v_a_722_, 1);
lean_dec_ref(v_arg_708_);
lean_dec_ref(v_arg_707_);
lean_dec_ref(v_arg_706_);
lean_dec_ref(v_arg_705_);
lean_dec_ref(v_arg_704_);
lean_dec_ref(v_arg_703_);
lean_dec_ref(v_arg_702_);
v___x_759_ = lean_box(0);
return v___x_759_;
}
}
else
{
lean_object* v___x_760_; 
lean_dec_ref(v_a_722_);
lean_dec_ref(v_arg_708_);
lean_dec_ref(v_arg_707_);
lean_dec_ref(v_arg_706_);
lean_dec_ref(v_arg_705_);
lean_dec_ref(v_arg_704_);
lean_dec_ref(v_arg_703_);
lean_dec_ref(v_arg_702_);
v___x_760_ = lean_box(0);
return v___x_760_;
}
}
else
{
lean_object* v___x_761_; 
lean_dec_ref(v_arg_709_);
lean_dec_ref(v_arg_708_);
lean_dec_ref(v_arg_707_);
lean_dec_ref(v_arg_706_);
lean_dec_ref(v_arg_705_);
lean_dec_ref(v_arg_704_);
lean_dec_ref(v_arg_703_);
lean_dec_ref(v_arg_702_);
v___x_761_ = lean_box(0);
return v___x_761_;
}
}
}
}
}
else
{
lean_object* v___x_762_; 
lean_dec_ref_known(v_pre_700_, 2);
lean_dec_ref_known(v_pre_699_, 2);
lean_dec_ref_known(v_declName_698_, 2);
lean_dec_ref_known(v_fn_633_, 2);
lean_dec_ref_known(v_fn_574_, 2);
lean_dec_ref_known(v_fn_520_, 2);
lean_dec_ref_known(v_fn_471_, 2);
lean_dec_ref_known(v_fn_427_, 2);
lean_dec_ref_known(v_fn_353_, 2);
lean_dec_ref_known(v_fn_352_, 2);
lean_dec_ref_known(v_x_330_, 2);
v___x_762_ = lean_box(0);
return v___x_762_;
}
}
else
{
lean_object* v___x_763_; 
lean_dec(v_pre_700_);
lean_dec_ref_known(v_pre_699_, 2);
lean_dec_ref_known(v_declName_698_, 2);
lean_dec_ref_known(v_fn_633_, 2);
lean_dec_ref_known(v_fn_574_, 2);
lean_dec_ref_known(v_fn_520_, 2);
lean_dec_ref_known(v_fn_471_, 2);
lean_dec_ref_known(v_fn_427_, 2);
lean_dec_ref_known(v_fn_353_, 2);
lean_dec_ref_known(v_fn_352_, 2);
lean_dec_ref_known(v_x_330_, 2);
v___x_763_ = lean_box(0);
return v___x_763_;
}
}
else
{
lean_object* v___x_764_; 
lean_dec_ref_known(v_declName_698_, 2);
lean_dec(v_pre_699_);
lean_dec_ref_known(v_fn_633_, 2);
lean_dec_ref_known(v_fn_574_, 2);
lean_dec_ref_known(v_fn_520_, 2);
lean_dec_ref_known(v_fn_471_, 2);
lean_dec_ref_known(v_fn_427_, 2);
lean_dec_ref_known(v_fn_353_, 2);
lean_dec_ref_known(v_fn_352_, 2);
lean_dec_ref_known(v_x_330_, 2);
v___x_764_ = lean_box(0);
return v___x_764_;
}
}
else
{
lean_object* v___x_765_; 
lean_dec(v_declName_698_);
lean_dec_ref_known(v_fn_633_, 2);
lean_dec_ref_known(v_fn_574_, 2);
lean_dec_ref_known(v_fn_520_, 2);
lean_dec_ref_known(v_fn_471_, 2);
lean_dec_ref_known(v_fn_427_, 2);
lean_dec_ref_known(v_fn_353_, 2);
lean_dec_ref_known(v_fn_352_, 2);
lean_dec_ref_known(v_x_330_, 2);
v___x_765_ = lean_box(0);
return v___x_765_;
}
}
else
{
lean_object* v___x_766_; 
lean_dec_ref_known(v_fn_633_, 2);
lean_dec_ref_known(v_fn_574_, 2);
lean_dec_ref_known(v_fn_520_, 2);
lean_dec_ref_known(v_fn_471_, 2);
lean_dec_ref_known(v_fn_427_, 2);
lean_dec_ref_known(v_fn_353_, 2);
lean_dec_ref_known(v_fn_352_, 2);
lean_dec_ref_known(v_x_330_, 2);
v___x_766_ = lean_box(0);
return v___x_766_;
}
}
default: 
{
lean_object* v___x_767_; 
lean_dec_ref_known(v_fn_574_, 2);
lean_dec_ref_known(v_fn_520_, 2);
lean_dec_ref_known(v_fn_471_, 2);
lean_dec_ref_known(v_fn_427_, 2);
lean_dec_ref_known(v_fn_353_, 2);
lean_dec_ref_known(v_fn_352_, 2);
lean_dec_ref_known(v_x_330_, 2);
v___x_767_ = lean_box(0);
return v___x_767_;
}
}
}
default: 
{
lean_object* v___x_768_; 
lean_dec_ref_known(v_fn_520_, 2);
lean_dec_ref_known(v_fn_471_, 2);
lean_dec_ref_known(v_fn_427_, 2);
lean_dec_ref_known(v_fn_353_, 2);
lean_dec_ref_known(v_fn_352_, 2);
lean_dec_ref_known(v_x_330_, 2);
v___x_768_ = lean_box(0);
return v___x_768_;
}
}
}
default: 
{
lean_object* v___x_769_; 
lean_dec_ref_known(v_fn_471_, 2);
lean_dec_ref_known(v_fn_427_, 2);
lean_dec_ref_known(v_fn_353_, 2);
lean_dec_ref_known(v_fn_352_, 2);
lean_dec_ref_known(v_x_330_, 2);
v___x_769_ = lean_box(0);
return v___x_769_;
}
}
}
default: 
{
lean_object* v___x_770_; 
lean_dec_ref_known(v_fn_427_, 2);
lean_dec_ref_known(v_fn_353_, 2);
lean_dec_ref_known(v_fn_352_, 2);
lean_dec_ref_known(v_x_330_, 2);
v___x_770_ = lean_box(0);
return v___x_770_;
}
}
}
default: 
{
lean_object* v___x_771_; 
lean_dec_ref_known(v_fn_353_, 2);
lean_dec_ref_known(v_fn_352_, 2);
lean_dec_ref_known(v_x_330_, 2);
v___x_771_ = lean_box(0);
return v___x_771_;
}
}
}
default: 
{
lean_object* v___x_772_; 
lean_dec_ref_known(v_fn_352_, 2);
lean_dec_ref_known(v_x_330_, 2);
v___x_772_ = lean_box(0);
return v___x_772_;
}
}
}
case 4:
{
lean_object* v_declName_773_; 
v_declName_773_ = lean_ctor_get(v_fn_352_, 0);
lean_inc(v_declName_773_);
if (lean_obj_tag(v_declName_773_) == 1)
{
lean_object* v_pre_774_; 
v_pre_774_ = lean_ctor_get(v_declName_773_, 0);
lean_inc(v_pre_774_);
if (lean_obj_tag(v_pre_774_) == 1)
{
lean_object* v_pre_775_; 
v_pre_775_ = lean_ctor_get(v_pre_774_, 0);
lean_inc(v_pre_775_);
if (lean_obj_tag(v_pre_775_) == 1)
{
lean_object* v_pre_776_; 
v_pre_776_ = lean_ctor_get(v_pre_775_, 0);
if (lean_obj_tag(v_pre_776_) == 0)
{
lean_object* v_arg_777_; lean_object* v_str_778_; lean_object* v_str_779_; lean_object* v_str_780_; lean_object* v___x_781_; uint8_t v___x_782_; 
v_arg_777_ = lean_ctor_get(v_x_330_, 1);
lean_inc_ref(v_arg_777_);
lean_dec_ref_known(v_x_330_, 2);
v_str_778_ = lean_ctor_get(v_declName_773_, 1);
lean_inc_ref(v_str_778_);
lean_dec_ref_known(v_declName_773_, 2);
v_str_779_ = lean_ctor_get(v_pre_774_, 1);
lean_inc_ref(v_str_779_);
lean_dec_ref_known(v_pre_774_, 2);
v_str_780_ = lean_ctor_get(v_pre_775_, 1);
lean_inc_ref(v_str_780_);
lean_dec_ref_known(v_pre_775_, 2);
v___x_781_ = ((lean_object*)(l_Lean_Expr_name_x3f___closed__0));
v___x_782_ = lean_string_dec_eq(v_str_780_, v___x_781_);
lean_dec_ref(v_str_780_);
if (v___x_782_ == 0)
{
lean_object* v___x_783_; 
lean_dec_ref(v_str_779_);
lean_dec_ref(v_str_778_);
lean_dec_ref(v_arg_777_);
v___x_783_ = lean_box(0);
return v___x_783_;
}
else
{
lean_object* v___x_784_; uint8_t v___x_785_; 
v___x_784_ = ((lean_object*)(l_Lean_Expr_name_x3f___closed__1));
v___x_785_ = lean_string_dec_eq(v_str_779_, v___x_784_);
lean_dec_ref(v_str_779_);
if (v___x_785_ == 0)
{
lean_object* v___x_786_; 
lean_dec_ref(v_str_778_);
lean_dec_ref(v_arg_777_);
v___x_786_ = lean_box(0);
return v___x_786_;
}
else
{
lean_object* v___x_787_; uint8_t v___x_788_; 
v___x_787_ = ((lean_object*)(l_Lean_Expr_name_x3f___closed__12));
v___x_788_ = lean_string_dec_eq(v_str_778_, v___x_787_);
lean_dec_ref(v_str_778_);
if (v___x_788_ == 0)
{
lean_object* v___x_789_; 
lean_dec_ref(v_arg_777_);
v___x_789_ = lean_box(0);
return v___x_789_;
}
else
{
if (lean_obj_tag(v_arg_777_) == 9)
{
lean_object* v_a_790_; 
v_a_790_ = lean_ctor_get(v_arg_777_, 0);
lean_inc_ref(v_a_790_);
lean_dec_ref_known(v_arg_777_, 1);
if (lean_obj_tag(v_a_790_) == 1)
{
lean_object* v_val_791_; lean_object* v___x_793_; uint8_t v_isShared_794_; uint8_t v_isSharedCheck_799_; 
v_val_791_ = lean_ctor_get(v_a_790_, 0);
v_isSharedCheck_799_ = !lean_is_exclusive(v_a_790_);
if (v_isSharedCheck_799_ == 0)
{
v___x_793_ = v_a_790_;
v_isShared_794_ = v_isSharedCheck_799_;
goto v_resetjp_792_;
}
else
{
lean_inc(v_val_791_);
lean_dec(v_a_790_);
v___x_793_ = lean_box(0);
v_isShared_794_ = v_isSharedCheck_799_;
goto v_resetjp_792_;
}
v_resetjp_792_:
{
lean_object* v___x_795_; lean_object* v___x_797_; 
v___x_795_ = l_Lean_Name_mkStr1(v_val_791_);
if (v_isShared_794_ == 0)
{
lean_ctor_set(v___x_793_, 0, v___x_795_);
v___x_797_ = v___x_793_;
goto v_reusejp_796_;
}
else
{
lean_object* v_reuseFailAlloc_798_; 
v_reuseFailAlloc_798_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_798_, 0, v___x_795_);
v___x_797_ = v_reuseFailAlloc_798_;
goto v_reusejp_796_;
}
v_reusejp_796_:
{
return v___x_797_;
}
}
}
else
{
lean_object* v___x_800_; 
lean_dec_ref(v_a_790_);
v___x_800_ = lean_box(0);
return v___x_800_;
}
}
else
{
lean_object* v___x_801_; 
lean_dec_ref(v_arg_777_);
v___x_801_ = lean_box(0);
return v___x_801_;
}
}
}
}
}
else
{
lean_object* v___x_802_; 
lean_dec_ref_known(v_pre_775_, 2);
lean_dec_ref_known(v_pre_774_, 2);
lean_dec_ref_known(v_declName_773_, 2);
lean_dec_ref_known(v_x_330_, 2);
v___x_802_ = lean_box(0);
return v___x_802_;
}
}
else
{
lean_object* v___x_803_; 
lean_dec_ref_known(v_pre_774_, 2);
lean_dec(v_pre_775_);
lean_dec_ref_known(v_declName_773_, 2);
lean_dec_ref_known(v_x_330_, 2);
v___x_803_ = lean_box(0);
return v___x_803_;
}
}
else
{
lean_object* v___x_804_; 
lean_dec_ref_known(v_declName_773_, 2);
lean_dec(v_pre_774_);
lean_dec_ref_known(v_x_330_, 2);
v___x_804_ = lean_box(0);
return v___x_804_;
}
}
else
{
lean_object* v___x_805_; 
lean_dec(v_declName_773_);
lean_dec_ref_known(v_x_330_, 2);
v___x_805_ = lean_box(0);
return v___x_805_;
}
}
default: 
{
lean_object* v___x_806_; 
lean_dec_ref_known(v_x_330_, 2);
v___x_806_ = lean_box(0);
return v___x_806_;
}
}
}
default: 
{
lean_object* v___x_807_; 
lean_dec_ref(v_x_330_);
v___x_807_ = lean_box(0);
return v___x_807_;
}
}
}
}
lean_object* runtime_initialize_Lean_Environment(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Util_Recognizers(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Environment(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Util_Recognizers(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Environment(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Util_Recognizers(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Environment(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_Recognizers(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Util_Recognizers(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Util_Recognizers(builtin);
}
#ifdef __cplusplus
}
#endif
