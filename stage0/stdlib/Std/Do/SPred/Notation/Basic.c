// Lean compiler output
// Module: Std.Do.SPred.Notation.Basic
// Imports: public import Std.Do.SPred.SPred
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
lean_object* l_String_toRawSubstring_x27(lean_object*);
lean_object* l_Lean_addMacroScope(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node1(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node2(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr3(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Syntax_isOfKind(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getArg(lean_object*, lean_object*);
lean_object* l_Array_mkArray0___redArg();
lean_object* l_Lean_Syntax_node5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_SourceInfo_fromRef(lean_object*, uint8_t);
uint8_t l_Lean_Syntax_matchesIdent(lean_object*, lean_object*);
uint8_t l_Lean_Syntax_matchesNull(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getArgs(lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_Do_termSpred_x28___x29___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Std"};
static const lean_object* l_Std_Do_termSpred_x28___x29___closed__0 = (const lean_object*)&l_Std_Do_termSpred_x28___x29___closed__0_value;
static const lean_string_object l_Std_Do_termSpred_x28___x29___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "Do"};
static const lean_object* l_Std_Do_termSpred_x28___x29___closed__1 = (const lean_object*)&l_Std_Do_termSpred_x28___x29___closed__1_value;
static const lean_string_object l_Std_Do_termSpred_x28___x29___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "termSpred(_)"};
static const lean_object* l_Std_Do_termSpred_x28___x29___closed__2 = (const lean_object*)&l_Std_Do_termSpred_x28___x29___closed__2_value;
static const lean_ctor_object l_Std_Do_termSpred_x28___x29___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_Do_termSpred_x28___x29___closed__0_value),LEAN_SCALAR_PTR_LITERAL(48, 144, 193, 124, 159, 137, 91, 218)}};
static const lean_ctor_object l_Std_Do_termSpred_x28___x29___closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Do_termSpred_x28___x29___closed__3_value_aux_0),((lean_object*)&l_Std_Do_termSpred_x28___x29___closed__1_value),LEAN_SCALAR_PTR_LITERAL(0, 110, 135, 113, 195, 226, 80, 101)}};
static const lean_ctor_object l_Std_Do_termSpred_x28___x29___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Do_termSpred_x28___x29___closed__3_value_aux_1),((lean_object*)&l_Std_Do_termSpred_x28___x29___closed__2_value),LEAN_SCALAR_PTR_LITERAL(76, 240, 91, 148, 237, 191, 255, 193)}};
static const lean_object* l_Std_Do_termSpred_x28___x29___closed__3 = (const lean_object*)&l_Std_Do_termSpred_x28___x29___closed__3_value;
static const lean_string_object l_Std_Do_termSpred_x28___x29___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "andthen"};
static const lean_object* l_Std_Do_termSpred_x28___x29___closed__4 = (const lean_object*)&l_Std_Do_termSpred_x28___x29___closed__4_value;
static const lean_ctor_object l_Std_Do_termSpred_x28___x29___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_Do_termSpred_x28___x29___closed__4_value),LEAN_SCALAR_PTR_LITERAL(40, 255, 78, 30, 143, 119, 117, 174)}};
static const lean_object* l_Std_Do_termSpred_x28___x29___closed__5 = (const lean_object*)&l_Std_Do_termSpred_x28___x29___closed__5_value;
static const lean_string_object l_Std_Do_termSpred_x28___x29___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "spred("};
static const lean_object* l_Std_Do_termSpred_x28___x29___closed__6 = (const lean_object*)&l_Std_Do_termSpred_x28___x29___closed__6_value;
static const lean_ctor_object l_Std_Do_termSpred_x28___x29___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 5}, .m_objs = {((lean_object*)&l_Std_Do_termSpred_x28___x29___closed__6_value)}};
static const lean_object* l_Std_Do_termSpred_x28___x29___closed__7 = (const lean_object*)&l_Std_Do_termSpred_x28___x29___closed__7_value;
static const lean_string_object l_Std_Do_termSpred_x28___x29___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "term"};
static const lean_object* l_Std_Do_termSpred_x28___x29___closed__8 = (const lean_object*)&l_Std_Do_termSpred_x28___x29___closed__8_value;
static const lean_ctor_object l_Std_Do_termSpred_x28___x29___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_Do_termSpred_x28___x29___closed__8_value),LEAN_SCALAR_PTR_LITERAL(187, 230, 181, 162, 253, 146, 122, 119)}};
static const lean_object* l_Std_Do_termSpred_x28___x29___closed__9 = (const lean_object*)&l_Std_Do_termSpred_x28___x29___closed__9_value;
static const lean_ctor_object l_Std_Do_termSpred_x28___x29___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 7}, .m_objs = {((lean_object*)&l_Std_Do_termSpred_x28___x29___closed__9_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_Do_termSpred_x28___x29___closed__10 = (const lean_object*)&l_Std_Do_termSpred_x28___x29___closed__10_value;
static const lean_ctor_object l_Std_Do_termSpred_x28___x29___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&l_Std_Do_termSpred_x28___x29___closed__5_value),((lean_object*)&l_Std_Do_termSpred_x28___x29___closed__7_value),((lean_object*)&l_Std_Do_termSpred_x28___x29___closed__10_value)}};
static const lean_object* l_Std_Do_termSpred_x28___x29___closed__11 = (const lean_object*)&l_Std_Do_termSpred_x28___x29___closed__11_value;
static const lean_string_object l_Std_Do_termSpred_x28___x29___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ")"};
static const lean_object* l_Std_Do_termSpred_x28___x29___closed__12 = (const lean_object*)&l_Std_Do_termSpred_x28___x29___closed__12_value;
static const lean_ctor_object l_Std_Do_termSpred_x28___x29___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 5}, .m_objs = {((lean_object*)&l_Std_Do_termSpred_x28___x29___closed__12_value)}};
static const lean_object* l_Std_Do_termSpred_x28___x29___closed__13 = (const lean_object*)&l_Std_Do_termSpred_x28___x29___closed__13_value;
static const lean_ctor_object l_Std_Do_termSpred_x28___x29___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&l_Std_Do_termSpred_x28___x29___closed__5_value),((lean_object*)&l_Std_Do_termSpred_x28___x29___closed__11_value),((lean_object*)&l_Std_Do_termSpred_x28___x29___closed__13_value)}};
static const lean_object* l_Std_Do_termSpred_x28___x29___closed__14 = (const lean_object*)&l_Std_Do_termSpred_x28___x29___closed__14_value;
static const lean_ctor_object l_Std_Do_termSpred_x28___x29___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Do_termSpred_x28___x29___closed__3_value),((lean_object*)(((size_t)(1024) << 1) | 1)),((lean_object*)&l_Std_Do_termSpred_x28___x29___closed__14_value)}};
static const lean_object* l_Std_Do_termSpred_x28___x29___closed__15 = (const lean_object*)&l_Std_Do_termSpred_x28___x29___closed__15_value;
LEAN_EXPORT const lean_object* l_Std_Do_termSpred_x28___x29 = (const lean_object*)&l_Std_Do_termSpred_x28___x29___closed__15_value;
static const lean_string_object l_Std_Do_termTerm_x28___x29___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "termTerm(_)"};
static const lean_object* l_Std_Do_termTerm_x28___x29___closed__0 = (const lean_object*)&l_Std_Do_termTerm_x28___x29___closed__0_value;
static const lean_ctor_object l_Std_Do_termTerm_x28___x29___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_Do_termSpred_x28___x29___closed__0_value),LEAN_SCALAR_PTR_LITERAL(48, 144, 193, 124, 159, 137, 91, 218)}};
static const lean_ctor_object l_Std_Do_termTerm_x28___x29___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Do_termTerm_x28___x29___closed__1_value_aux_0),((lean_object*)&l_Std_Do_termSpred_x28___x29___closed__1_value),LEAN_SCALAR_PTR_LITERAL(0, 110, 135, 113, 195, 226, 80, 101)}};
static const lean_ctor_object l_Std_Do_termTerm_x28___x29___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Do_termTerm_x28___x29___closed__1_value_aux_1),((lean_object*)&l_Std_Do_termTerm_x28___x29___closed__0_value),LEAN_SCALAR_PTR_LITERAL(146, 176, 69, 25, 99, 246, 131, 165)}};
static const lean_object* l_Std_Do_termTerm_x28___x29___closed__1 = (const lean_object*)&l_Std_Do_termTerm_x28___x29___closed__1_value;
static const lean_string_object l_Std_Do_termTerm_x28___x29___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "term("};
static const lean_object* l_Std_Do_termTerm_x28___x29___closed__2 = (const lean_object*)&l_Std_Do_termTerm_x28___x29___closed__2_value;
static const lean_ctor_object l_Std_Do_termTerm_x28___x29___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 5}, .m_objs = {((lean_object*)&l_Std_Do_termTerm_x28___x29___closed__2_value)}};
static const lean_object* l_Std_Do_termTerm_x28___x29___closed__3 = (const lean_object*)&l_Std_Do_termTerm_x28___x29___closed__3_value;
static const lean_ctor_object l_Std_Do_termTerm_x28___x29___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&l_Std_Do_termSpred_x28___x29___closed__5_value),((lean_object*)&l_Std_Do_termTerm_x28___x29___closed__3_value),((lean_object*)&l_Std_Do_termSpred_x28___x29___closed__10_value)}};
static const lean_object* l_Std_Do_termTerm_x28___x29___closed__4 = (const lean_object*)&l_Std_Do_termTerm_x28___x29___closed__4_value;
static const lean_ctor_object l_Std_Do_termTerm_x28___x29___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&l_Std_Do_termSpred_x28___x29___closed__5_value),((lean_object*)&l_Std_Do_termTerm_x28___x29___closed__4_value),((lean_object*)&l_Std_Do_termSpred_x28___x29___closed__13_value)}};
static const lean_object* l_Std_Do_termTerm_x28___x29___closed__5 = (const lean_object*)&l_Std_Do_termTerm_x28___x29___closed__5_value;
static const lean_ctor_object l_Std_Do_termTerm_x28___x29___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 3}, .m_objs = {((lean_object*)&l_Std_Do_termTerm_x28___x29___closed__1_value),((lean_object*)(((size_t)(1024) << 1) | 1)),((lean_object*)&l_Std_Do_termTerm_x28___x29___closed__5_value)}};
static const lean_object* l_Std_Do_termTerm_x28___x29___closed__6 = (const lean_object*)&l_Std_Do_termTerm_x28___x29___closed__6_value;
LEAN_EXPORT const lean_object* l_Std_Do_termTerm_x28___x29 = (const lean_object*)&l_Std_Do_termTerm_x28___x29___closed__6_value;
LEAN_EXPORT lean_object* l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__0 = (const lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__0_value;
static const lean_string_object l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Parser"};
static const lean_object* l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__1 = (const lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__1_value;
static const lean_string_object l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Term"};
static const lean_object* l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__2 = (const lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__2_value;
static const lean_string_object l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "paren"};
static const lean_object* l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__3 = (const lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__3_value;
static const lean_ctor_object l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__4_value_aux_0),((lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__4_value_aux_1),((lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__4_value_aux_2),((lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__3_value),LEAN_SCALAR_PTR_LITERAL(124, 9, 161, 194, 227, 100, 20, 110)}};
static const lean_object* l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__4 = (const lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__4_value;
static const lean_string_object l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "fun"};
static const lean_object* l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__5 = (const lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__5_value;
static const lean_ctor_object l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__6_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__6_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__6_value_aux_0),((lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__6_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__6_value_aux_1),((lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__6_value_aux_2),((lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__5_value),LEAN_SCALAR_PTR_LITERAL(249, 155, 133, 242, 71, 132, 191, 97)}};
static const lean_object* l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__6 = (const lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__6_value;
static const lean_string_object l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "termIfThenElse"};
static const lean_object* l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__7 = (const lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__7_value;
static const lean_ctor_object l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__7_value),LEAN_SCALAR_PTR_LITERAL(225, 209, 193, 165, 165, 31, 104, 198)}};
static const lean_object* l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__8 = (const lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__8_value;
static const lean_string_object l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "typeAscription"};
static const lean_object* l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__9 = (const lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__9_value;
static const lean_ctor_object l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__10_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__10_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__10_value_aux_0),((lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__10_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__10_value_aux_1),((lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__10_value_aux_2),((lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__9_value),LEAN_SCALAR_PTR_LITERAL(247, 209, 88, 141, 5, 195, 49, 74)}};
static const lean_object* l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__10 = (const lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__10_value;
static const lean_string_object l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "hygienicLParen"};
static const lean_object* l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__11 = (const lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__11_value;
static const lean_ctor_object l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__12_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__12_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__12_value_aux_0),((lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__12_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__12_value_aux_1),((lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__12_value_aux_2),((lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__11_value),LEAN_SCALAR_PTR_LITERAL(41, 104, 206, 51, 21, 254, 100, 101)}};
static const lean_object* l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__12 = (const lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__12_value;
static const lean_string_object l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "hygieneInfo"};
static const lean_object* l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__13 = (const lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__13_value;
static const lean_ctor_object l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__13_value),LEAN_SCALAR_PTR_LITERAL(27, 64, 36, 144, 170, 151, 255, 136)}};
static const lean_object* l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__14 = (const lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__14_value;
static const lean_string_object l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "("};
static const lean_object* l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__15 = (const lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__15_value;
static const lean_string_object l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__16 = (const lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__16_value;
static lean_once_cell_t l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__17;
static const lean_ctor_object l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__18_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_Do_termSpred_x28___x29___closed__0_value),LEAN_SCALAR_PTR_LITERAL(48, 144, 193, 124, 159, 137, 91, 218)}};
static const lean_ctor_object l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__18_value_aux_0),((lean_object*)&l_Std_Do_termSpred_x28___x29___closed__1_value),LEAN_SCALAR_PTR_LITERAL(0, 110, 135, 113, 195, 226, 80, 101)}};
static const lean_object* l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__18 = (const lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__18_value;
static const lean_ctor_object l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__18_value)}};
static const lean_object* l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__19 = (const lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__19_value;
static const lean_string_object l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "PrettyPrinter"};
static const lean_object* l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__20 = (const lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__20_value;
static const lean_ctor_object l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__21_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__21_value_aux_0),((lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__20_value),LEAN_SCALAR_PTR_LITERAL(120, 167, 117, 148, 131, 202, 42, 4)}};
static const lean_object* l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__21 = (const lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__21_value;
static const lean_ctor_object l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__21_value)}};
static const lean_object* l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__22 = (const lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__22_value;
static const lean_ctor_object l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__23_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__23_value_aux_0),((lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_object* l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__23 = (const lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__23_value;
static const lean_ctor_object l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__23_value)}};
static const lean_object* l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__24 = (const lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__24_value;
static const lean_string_object l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "Macro"};
static const lean_object* l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__25 = (const lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__25_value;
static const lean_ctor_object l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__26_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__26_value_aux_0),((lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__25_value),LEAN_SCALAR_PTR_LITERAL(168, 205, 218, 0, 241, 122, 66, 251)}};
static const lean_object* l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__26 = (const lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__26_value;
static const lean_ctor_object l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__27_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__26_value)}};
static const lean_object* l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__27 = (const lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__27_value;
static const lean_ctor_object l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_object* l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__28 = (const lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__28_value;
static const lean_ctor_object l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__29_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__28_value)}};
static const lean_object* l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__29 = (const lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__29_value;
static const lean_ctor_object l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__30_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__29_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__30 = (const lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__30_value;
static const lean_ctor_object l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__31_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__27_value),((lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__30_value)}};
static const lean_object* l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__31 = (const lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__31_value;
static const lean_ctor_object l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__32_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__24_value),((lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__31_value)}};
static const lean_object* l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__32 = (const lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__32_value;
static const lean_ctor_object l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__33_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__22_value),((lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__32_value)}};
static const lean_object* l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__33 = (const lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__33_value;
static const lean_ctor_object l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__34_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__19_value),((lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__33_value)}};
static const lean_object* l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__34 = (const lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__34_value;
static const lean_string_object l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__35_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ":"};
static const lean_object* l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__35 = (const lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__35_value;
static const lean_string_object l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__36_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "null"};
static const lean_object* l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__36 = (const lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__36_value;
static const lean_ctor_object l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__37_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__36_value),LEAN_SCALAR_PTR_LITERAL(24, 58, 49, 223, 146, 207, 197, 136)}};
static const lean_object* l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__37 = (const lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__37_value;
static const lean_string_object l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__38_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "if"};
static const lean_object* l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__38 = (const lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__38_value;
static const lean_string_object l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__39_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "then"};
static const lean_object* l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__39 = (const lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__39_value;
static const lean_string_object l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__40_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "else"};
static const lean_object* l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__40 = (const lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__40_value;
static const lean_string_object l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__41_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "basicFun"};
static const lean_object* l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__41 = (const lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__41_value;
static const lean_ctor_object l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__42_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__42_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__42_value_aux_0),((lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__42_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__42_value_aux_1),((lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__42_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__42_value_aux_2),((lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__41_value),LEAN_SCALAR_PTR_LITERAL(209, 134, 40, 160, 122, 195, 31, 223)}};
static const lean_object* l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__42 = (const lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__42_value;
static lean_once_cell_t l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__43_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__43;
static const lean_string_object l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__44_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "=>"};
static const lean_object* l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__44 = (const lean_object*)&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__44_value;
LEAN_EXPORT lean_object* l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__3(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__21___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "SPred"};
static const lean_object* l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__21___closed__0 = (const lean_object*)&l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__21___closed__0_value;
static const lean_string_object l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__21___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "Notation"};
static const lean_object* l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__21___closed__1 = (const lean_object*)&l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__21___closed__1_value;
LEAN_EXPORT lean_object* l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__16(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__16___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__8(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__10(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__11(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__18(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__18___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__28(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__13(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__14(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__15(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__17(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__17___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__12___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Std_Do_SPred_Notation_unpack___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__12(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Do_SPred_Notation_unpack___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Do_SPred_Notation_unpack(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__1___redArg(lean_object* v_x_57_, lean_object* v_a_58_){
_start:
{
lean_object* v___x_59_; uint8_t v___x_60_; 
v___x_59_ = ((lean_object*)(l_Std_Do_termSpred_x28___x29___closed__3));
lean_inc(v_x_57_);
v___x_60_ = l_Lean_Syntax_isOfKind(v_x_57_, v___x_59_);
if (v___x_60_ == 0)
{
lean_object* v___x_61_; lean_object* v___x_62_; 
lean_dec(v_x_57_);
v___x_61_ = lean_box(1);
v___x_62_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_62_, 0, v___x_61_);
lean_ctor_set(v___x_62_, 1, v_a_58_);
return v___x_62_;
}
else
{
lean_object* v___x_63_; lean_object* v___x_64_; lean_object* v___x_65_; uint8_t v___x_66_; 
v___x_63_ = lean_unsigned_to_nat(1u);
v___x_64_ = l_Lean_Syntax_getArg(v_x_57_, v___x_63_);
lean_dec(v_x_57_);
v___x_65_ = ((lean_object*)(l_Std_Do_termTerm_x28___x29___closed__1));
lean_inc(v___x_64_);
v___x_66_ = l_Lean_Syntax_isOfKind(v___x_64_, v___x_65_);
if (v___x_66_ == 0)
{
lean_object* v___x_67_; 
v___x_67_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_67_, 0, v___x_64_);
lean_ctor_set(v___x_67_, 1, v_a_58_);
return v___x_67_;
}
else
{
lean_object* v___x_68_; lean_object* v___x_69_; 
v___x_68_ = l_Lean_Syntax_getArg(v___x_64_, v___x_63_);
lean_dec(v___x_64_);
v___x_69_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_69_, 0, v___x_68_);
lean_ctor_set(v___x_69_, 1, v_a_58_);
return v___x_69_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__1(lean_object* v_x_70_, lean_object* v_a_71_, lean_object* v_a_72_){
_start:
{
lean_object* v___x_73_; 
v___x_73_ = l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__1___redArg(v_x_70_, v_a_72_);
return v___x_73_;
}
}
LEAN_EXPORT lean_object* l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__1___boxed(lean_object* v_x_74_, lean_object* v_a_75_, lean_object* v_a_76_){
_start:
{
lean_object* v_res_77_; 
v_res_77_ = l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__1(v_x_74_, v_a_75_, v_a_76_);
lean_dec_ref(v_a_75_);
return v_res_77_;
}
}
static lean_object* _init_l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__17(void){
_start:
{
lean_object* v___x_113_; lean_object* v___x_114_; 
v___x_113_ = ((lean_object*)(l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__16));
v___x_114_ = l_String_toRawSubstring_x27(v___x_113_);
return v___x_114_;
}
}
static lean_object* _init_l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__43(void){
_start:
{
lean_object* v___x_169_; 
v___x_169_ = l_Array_mkArray0___redArg();
return v___x_169_;
}
}
LEAN_EXPORT lean_object* l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2(lean_object* v_x_171_, lean_object* v_a_172_, lean_object* v_a_173_){
_start:
{
lean_object* v___x_174_; uint8_t v___x_175_; 
v___x_174_ = ((lean_object*)(l_Std_Do_termSpred_x28___x29___closed__3));
lean_inc(v_x_171_);
v___x_175_ = l_Lean_Syntax_isOfKind(v_x_171_, v___x_174_);
if (v___x_175_ == 0)
{
lean_object* v___x_176_; lean_object* v___x_177_; 
lean_dec(v_x_171_);
v___x_176_ = lean_box(1);
v___x_177_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_177_, 0, v___x_176_);
lean_ctor_set(v___x_177_, 1, v_a_173_);
return v___x_177_;
}
else
{
lean_object* v___x_178_; lean_object* v___x_179_; lean_object* v___x_180_; lean_object* v___x_181_; uint8_t v___x_182_; 
v___x_178_ = lean_unsigned_to_nat(0u);
v___x_179_ = lean_unsigned_to_nat(1u);
v___x_180_ = l_Lean_Syntax_getArg(v_x_171_, v___x_179_);
lean_dec(v_x_171_);
v___x_181_ = ((lean_object*)(l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__4));
lean_inc(v___x_180_);
v___x_182_ = l_Lean_Syntax_isOfKind(v___x_180_, v___x_181_);
if (v___x_182_ == 0)
{
lean_object* v___x_183_; lean_object* v___x_184_; uint8_t v___x_185_; 
v___x_183_ = ((lean_object*)(l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__5));
v___x_184_ = ((lean_object*)(l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__6));
lean_inc(v___x_180_);
v___x_185_ = l_Lean_Syntax_isOfKind(v___x_180_, v___x_184_);
if (v___x_185_ == 0)
{
lean_object* v___x_186_; uint8_t v___x_187_; 
v___x_186_ = ((lean_object*)(l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__8));
lean_inc(v___x_180_);
v___x_187_ = l_Lean_Syntax_isOfKind(v___x_180_, v___x_186_);
if (v___x_187_ == 0)
{
lean_object* v___x_188_; uint8_t v___x_189_; 
v___x_188_ = ((lean_object*)(l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__10));
lean_inc(v___x_180_);
v___x_189_ = l_Lean_Syntax_isOfKind(v___x_180_, v___x_188_);
if (v___x_189_ == 0)
{
lean_object* v___x_190_; lean_object* v___x_191_; 
lean_dec(v___x_180_);
v___x_190_ = lean_box(1);
v___x_191_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_191_, 0, v___x_190_);
lean_ctor_set(v___x_191_, 1, v_a_173_);
return v___x_191_;
}
else
{
lean_object* v___x_192_; lean_object* v___x_193_; uint8_t v___x_194_; 
v___x_192_ = l_Lean_Syntax_getArg(v___x_180_, v___x_178_);
v___x_193_ = ((lean_object*)(l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__12));
lean_inc(v___x_192_);
v___x_194_ = l_Lean_Syntax_isOfKind(v___x_192_, v___x_193_);
if (v___x_194_ == 0)
{
lean_object* v___x_195_; lean_object* v___x_196_; 
lean_dec(v___x_192_);
lean_dec(v___x_180_);
v___x_195_ = lean_box(1);
v___x_196_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_196_, 0, v___x_195_);
lean_ctor_set(v___x_196_, 1, v_a_173_);
return v___x_196_;
}
else
{
lean_object* v___x_197_; lean_object* v___x_198_; uint8_t v___x_199_; 
v___x_197_ = l_Lean_Syntax_getArg(v___x_192_, v___x_179_);
lean_dec(v___x_192_);
v___x_198_ = ((lean_object*)(l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__14));
lean_inc(v___x_197_);
v___x_199_ = l_Lean_Syntax_isOfKind(v___x_197_, v___x_198_);
if (v___x_199_ == 0)
{
lean_object* v___x_200_; lean_object* v___x_201_; 
lean_dec(v___x_197_);
lean_dec(v___x_180_);
v___x_200_ = lean_box(1);
v___x_201_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_201_, 0, v___x_200_);
lean_ctor_set(v___x_201_, 1, v_a_173_);
return v___x_201_;
}
else
{
lean_object* v___x_202_; lean_object* v___x_203_; uint8_t v___x_204_; 
v___x_202_ = l_Lean_Syntax_getArg(v___x_197_, v___x_178_);
lean_dec(v___x_197_);
v___x_203_ = lean_box(0);
v___x_204_ = l_Lean_Syntax_matchesIdent(v___x_202_, v___x_203_);
lean_dec(v___x_202_);
if (v___x_204_ == 0)
{
lean_object* v___x_205_; lean_object* v___x_206_; 
lean_dec(v___x_180_);
v___x_205_ = lean_box(1);
v___x_206_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_206_, 0, v___x_205_);
lean_ctor_set(v___x_206_, 1, v_a_173_);
return v___x_206_;
}
else
{
lean_object* v___x_207_; lean_object* v___x_208_; uint8_t v___x_209_; 
v___x_207_ = lean_unsigned_to_nat(3u);
v___x_208_ = l_Lean_Syntax_getArg(v___x_180_, v___x_207_);
lean_inc(v___x_208_);
v___x_209_ = l_Lean_Syntax_matchesNull(v___x_208_, v___x_179_);
if (v___x_209_ == 0)
{
lean_object* v___x_210_; lean_object* v___x_211_; 
lean_dec(v___x_208_);
lean_dec(v___x_180_);
v___x_210_ = lean_box(1);
v___x_211_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_211_, 0, v___x_210_);
lean_ctor_set(v___x_211_, 1, v_a_173_);
return v___x_211_;
}
else
{
lean_object* v_quotContext_212_; lean_object* v_currMacroScope_213_; lean_object* v_ref_214_; lean_object* v___x_215_; lean_object* v___x_216_; lean_object* v___x_217_; lean_object* v___x_218_; lean_object* v___x_219_; lean_object* v___x_220_; lean_object* v___x_221_; lean_object* v___x_222_; lean_object* v___x_223_; lean_object* v___x_224_; lean_object* v___x_225_; lean_object* v___x_226_; lean_object* v___x_227_; lean_object* v___x_228_; lean_object* v___x_229_; lean_object* v___x_230_; lean_object* v___x_231_; lean_object* v___x_232_; lean_object* v___x_233_; lean_object* v___x_234_; lean_object* v___x_235_; lean_object* v___x_236_; 
v_quotContext_212_ = lean_ctor_get(v_a_172_, 1);
v_currMacroScope_213_ = lean_ctor_get(v_a_172_, 2);
v_ref_214_ = lean_ctor_get(v_a_172_, 5);
v___x_215_ = l_Lean_Syntax_getArg(v___x_180_, v___x_179_);
lean_dec(v___x_180_);
v___x_216_ = l_Lean_Syntax_getArg(v___x_208_, v___x_178_);
lean_dec(v___x_208_);
v___x_217_ = l_Lean_SourceInfo_fromRef(v_ref_214_, v___x_187_);
v___x_218_ = ((lean_object*)(l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__15));
lean_inc_n(v___x_217_, 9);
v___x_219_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_219_, 0, v___x_217_);
lean_ctor_set(v___x_219_, 1, v___x_218_);
v___x_220_ = lean_obj_once(&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__17, &l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__17_once, _init_l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__17);
lean_inc(v_currMacroScope_213_);
lean_inc(v_quotContext_212_);
v___x_221_ = l_Lean_addMacroScope(v_quotContext_212_, v___x_203_, v_currMacroScope_213_);
v___x_222_ = ((lean_object*)(l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__34));
v___x_223_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_223_, 0, v___x_217_);
lean_ctor_set(v___x_223_, 1, v___x_220_);
lean_ctor_set(v___x_223_, 2, v___x_221_);
lean_ctor_set(v___x_223_, 3, v___x_222_);
v___x_224_ = l_Lean_Syntax_node1(v___x_217_, v___x_198_, v___x_223_);
v___x_225_ = l_Lean_Syntax_node2(v___x_217_, v___x_193_, v___x_219_, v___x_224_);
v___x_226_ = ((lean_object*)(l_Std_Do_termSpred_x28___x29___closed__6));
v___x_227_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_227_, 0, v___x_217_);
lean_ctor_set(v___x_227_, 1, v___x_226_);
v___x_228_ = ((lean_object*)(l_Std_Do_termSpred_x28___x29___closed__12));
v___x_229_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_229_, 0, v___x_217_);
lean_ctor_set(v___x_229_, 1, v___x_228_);
lean_inc_ref(v___x_229_);
v___x_230_ = l_Lean_Syntax_node3(v___x_217_, v___x_174_, v___x_227_, v___x_215_, v___x_229_);
v___x_231_ = ((lean_object*)(l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__35));
v___x_232_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_232_, 0, v___x_217_);
lean_ctor_set(v___x_232_, 1, v___x_231_);
v___x_233_ = ((lean_object*)(l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__37));
v___x_234_ = l_Lean_Syntax_node1(v___x_217_, v___x_233_, v___x_216_);
v___x_235_ = l_Lean_Syntax_node5(v___x_217_, v___x_188_, v___x_225_, v___x_230_, v___x_232_, v___x_234_, v___x_229_);
v___x_236_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_236_, 0, v___x_235_);
lean_ctor_set(v___x_236_, 1, v_a_173_);
return v___x_236_;
}
}
}
}
}
}
else
{
lean_object* v_ref_237_; lean_object* v___x_238_; lean_object* v___x_239_; lean_object* v___x_240_; lean_object* v___x_241_; lean_object* v___x_242_; lean_object* v___x_243_; lean_object* v___x_244_; lean_object* v___x_245_; lean_object* v___x_246_; lean_object* v___x_247_; lean_object* v___x_248_; lean_object* v___x_249_; lean_object* v___x_250_; lean_object* v___x_251_; lean_object* v___x_252_; lean_object* v___x_253_; lean_object* v___x_254_; lean_object* v___x_255_; lean_object* v___x_256_; lean_object* v___x_257_; 
v_ref_237_ = lean_ctor_get(v_a_172_, 5);
v___x_238_ = l_Lean_Syntax_getArg(v___x_180_, v___x_179_);
v___x_239_ = lean_unsigned_to_nat(3u);
v___x_240_ = l_Lean_Syntax_getArg(v___x_180_, v___x_239_);
v___x_241_ = lean_unsigned_to_nat(5u);
v___x_242_ = l_Lean_Syntax_getArg(v___x_180_, v___x_241_);
lean_dec(v___x_180_);
v___x_243_ = l_Lean_SourceInfo_fromRef(v_ref_237_, v___x_185_);
v___x_244_ = ((lean_object*)(l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__38));
lean_inc_n(v___x_243_, 7);
v___x_245_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_245_, 0, v___x_243_);
lean_ctor_set(v___x_245_, 1, v___x_244_);
v___x_246_ = ((lean_object*)(l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__39));
v___x_247_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_247_, 0, v___x_243_);
lean_ctor_set(v___x_247_, 1, v___x_246_);
v___x_248_ = ((lean_object*)(l_Std_Do_termSpred_x28___x29___closed__6));
v___x_249_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_249_, 0, v___x_243_);
lean_ctor_set(v___x_249_, 1, v___x_248_);
v___x_250_ = ((lean_object*)(l_Std_Do_termSpred_x28___x29___closed__12));
v___x_251_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_251_, 0, v___x_243_);
lean_ctor_set(v___x_251_, 1, v___x_250_);
lean_inc_ref(v___x_251_);
lean_inc_ref(v___x_249_);
v___x_252_ = l_Lean_Syntax_node3(v___x_243_, v___x_174_, v___x_249_, v___x_240_, v___x_251_);
v___x_253_ = ((lean_object*)(l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__40));
v___x_254_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_254_, 0, v___x_243_);
lean_ctor_set(v___x_254_, 1, v___x_253_);
v___x_255_ = l_Lean_Syntax_node3(v___x_243_, v___x_174_, v___x_249_, v___x_242_, v___x_251_);
v___x_256_ = l_Lean_Syntax_node6(v___x_243_, v___x_186_, v___x_245_, v___x_238_, v___x_247_, v___x_252_, v___x_254_, v___x_255_);
v___x_257_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_257_, 0, v___x_256_);
lean_ctor_set(v___x_257_, 1, v_a_173_);
return v___x_257_;
}
}
else
{
lean_object* v___x_258_; lean_object* v___x_259_; uint8_t v___x_260_; 
v___x_258_ = l_Lean_Syntax_getArg(v___x_180_, v___x_179_);
lean_dec(v___x_180_);
v___x_259_ = ((lean_object*)(l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__42));
lean_inc(v___x_258_);
v___x_260_ = l_Lean_Syntax_isOfKind(v___x_258_, v___x_259_);
if (v___x_260_ == 0)
{
lean_object* v___x_261_; lean_object* v___x_262_; 
lean_dec(v___x_258_);
v___x_261_ = lean_box(1);
v___x_262_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_262_, 0, v___x_261_);
lean_ctor_set(v___x_262_, 1, v_a_173_);
return v___x_262_;
}
else
{
lean_object* v___x_263_; uint8_t v___x_264_; 
v___x_263_ = l_Lean_Syntax_getArg(v___x_258_, v___x_179_);
v___x_264_ = l_Lean_Syntax_matchesNull(v___x_263_, v___x_178_);
if (v___x_264_ == 0)
{
lean_object* v___x_265_; lean_object* v___x_266_; 
lean_dec(v___x_258_);
v___x_265_ = lean_box(1);
v___x_266_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_266_, 0, v___x_265_);
lean_ctor_set(v___x_266_, 1, v_a_173_);
return v___x_266_;
}
else
{
lean_object* v_ref_267_; lean_object* v___x_268_; lean_object* v___x_269_; lean_object* v___x_270_; lean_object* v_xs_271_; lean_object* v___x_272_; lean_object* v___x_273_; lean_object* v___x_274_; lean_object* v___x_275_; lean_object* v___x_276_; lean_object* v___x_277_; lean_object* v___x_278_; lean_object* v___x_279_; lean_object* v___x_280_; lean_object* v___x_281_; lean_object* v___x_282_; lean_object* v___x_283_; lean_object* v___x_284_; lean_object* v___x_285_; lean_object* v___x_286_; lean_object* v___x_287_; lean_object* v___x_288_; 
v_ref_267_ = lean_ctor_get(v_a_172_, 5);
v___x_268_ = l_Lean_Syntax_getArg(v___x_258_, v___x_178_);
v___x_269_ = lean_unsigned_to_nat(3u);
v___x_270_ = l_Lean_Syntax_getArg(v___x_258_, v___x_269_);
lean_dec(v___x_258_);
v_xs_271_ = l_Lean_Syntax_getArgs(v___x_268_);
lean_dec(v___x_268_);
v___x_272_ = l_Lean_SourceInfo_fromRef(v_ref_267_, v___x_182_);
lean_inc_n(v___x_272_, 8);
v___x_273_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_273_, 0, v___x_272_);
lean_ctor_set(v___x_273_, 1, v___x_183_);
v___x_274_ = ((lean_object*)(l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__37));
v___x_275_ = lean_obj_once(&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__43, &l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__43_once, _init_l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__43);
v___x_276_ = l_Array_append___redArg(v___x_275_, v_xs_271_);
lean_dec_ref(v_xs_271_);
v___x_277_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_277_, 0, v___x_272_);
lean_ctor_set(v___x_277_, 1, v___x_274_);
lean_ctor_set(v___x_277_, 2, v___x_276_);
v___x_278_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_278_, 0, v___x_272_);
lean_ctor_set(v___x_278_, 1, v___x_274_);
lean_ctor_set(v___x_278_, 2, v___x_275_);
v___x_279_ = ((lean_object*)(l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__44));
v___x_280_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_280_, 0, v___x_272_);
lean_ctor_set(v___x_280_, 1, v___x_279_);
v___x_281_ = ((lean_object*)(l_Std_Do_termSpred_x28___x29___closed__6));
v___x_282_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_282_, 0, v___x_272_);
lean_ctor_set(v___x_282_, 1, v___x_281_);
v___x_283_ = ((lean_object*)(l_Std_Do_termSpred_x28___x29___closed__12));
v___x_284_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_284_, 0, v___x_272_);
lean_ctor_set(v___x_284_, 1, v___x_283_);
v___x_285_ = l_Lean_Syntax_node3(v___x_272_, v___x_174_, v___x_282_, v___x_270_, v___x_284_);
v___x_286_ = l_Lean_Syntax_node4(v___x_272_, v___x_259_, v___x_277_, v___x_278_, v___x_280_, v___x_285_);
v___x_287_ = l_Lean_Syntax_node2(v___x_272_, v___x_184_, v___x_273_, v___x_286_);
v___x_288_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_288_, 0, v___x_287_);
lean_ctor_set(v___x_288_, 1, v_a_173_);
return v___x_288_;
}
}
}
}
else
{
lean_object* v___x_289_; lean_object* v___x_290_; uint8_t v___x_291_; 
v___x_289_ = l_Lean_Syntax_getArg(v___x_180_, v___x_178_);
v___x_290_ = ((lean_object*)(l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__12));
lean_inc(v___x_289_);
v___x_291_ = l_Lean_Syntax_isOfKind(v___x_289_, v___x_290_);
if (v___x_291_ == 0)
{
lean_object* v___x_292_; lean_object* v___x_293_; 
lean_dec(v___x_289_);
lean_dec(v___x_180_);
v___x_292_ = lean_box(1);
v___x_293_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_293_, 0, v___x_292_);
lean_ctor_set(v___x_293_, 1, v_a_173_);
return v___x_293_;
}
else
{
lean_object* v___x_294_; lean_object* v___x_295_; uint8_t v___x_296_; 
v___x_294_ = l_Lean_Syntax_getArg(v___x_289_, v___x_179_);
lean_dec(v___x_289_);
v___x_295_ = ((lean_object*)(l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__14));
lean_inc(v___x_294_);
v___x_296_ = l_Lean_Syntax_isOfKind(v___x_294_, v___x_295_);
if (v___x_296_ == 0)
{
lean_object* v___x_297_; lean_object* v___x_298_; 
lean_dec(v___x_294_);
lean_dec(v___x_180_);
v___x_297_ = lean_box(1);
v___x_298_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_298_, 0, v___x_297_);
lean_ctor_set(v___x_298_, 1, v_a_173_);
return v___x_298_;
}
else
{
lean_object* v___x_299_; lean_object* v___x_300_; uint8_t v___x_301_; 
v___x_299_ = l_Lean_Syntax_getArg(v___x_294_, v___x_178_);
lean_dec(v___x_294_);
v___x_300_ = lean_box(0);
v___x_301_ = l_Lean_Syntax_matchesIdent(v___x_299_, v___x_300_);
lean_dec(v___x_299_);
if (v___x_301_ == 0)
{
lean_object* v___x_302_; lean_object* v___x_303_; 
lean_dec(v___x_180_);
v___x_302_ = lean_box(1);
v___x_303_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_303_, 0, v___x_302_);
lean_ctor_set(v___x_303_, 1, v_a_173_);
return v___x_303_;
}
else
{
lean_object* v_quotContext_304_; lean_object* v_currMacroScope_305_; lean_object* v_ref_306_; lean_object* v___x_307_; uint8_t v___x_308_; lean_object* v___x_309_; lean_object* v___x_310_; lean_object* v___x_311_; lean_object* v___x_312_; lean_object* v___x_313_; lean_object* v___x_314_; lean_object* v___x_315_; lean_object* v___x_316_; lean_object* v___x_317_; lean_object* v___x_318_; lean_object* v___x_319_; lean_object* v___x_320_; lean_object* v___x_321_; lean_object* v___x_322_; lean_object* v___x_323_; lean_object* v___x_324_; 
v_quotContext_304_ = lean_ctor_get(v_a_172_, 1);
v_currMacroScope_305_ = lean_ctor_get(v_a_172_, 2);
v_ref_306_ = lean_ctor_get(v_a_172_, 5);
v___x_307_ = l_Lean_Syntax_getArg(v___x_180_, v___x_179_);
lean_dec(v___x_180_);
v___x_308_ = 0;
v___x_309_ = l_Lean_SourceInfo_fromRef(v_ref_306_, v___x_308_);
v___x_310_ = ((lean_object*)(l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__15));
lean_inc_n(v___x_309_, 7);
v___x_311_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_311_, 0, v___x_309_);
lean_ctor_set(v___x_311_, 1, v___x_310_);
v___x_312_ = lean_obj_once(&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__17, &l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__17_once, _init_l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__17);
lean_inc(v_currMacroScope_305_);
lean_inc(v_quotContext_304_);
v___x_313_ = l_Lean_addMacroScope(v_quotContext_304_, v___x_300_, v_currMacroScope_305_);
v___x_314_ = ((lean_object*)(l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__34));
v___x_315_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_315_, 0, v___x_309_);
lean_ctor_set(v___x_315_, 1, v___x_312_);
lean_ctor_set(v___x_315_, 2, v___x_313_);
lean_ctor_set(v___x_315_, 3, v___x_314_);
v___x_316_ = l_Lean_Syntax_node1(v___x_309_, v___x_295_, v___x_315_);
v___x_317_ = l_Lean_Syntax_node2(v___x_309_, v___x_290_, v___x_311_, v___x_316_);
v___x_318_ = ((lean_object*)(l_Std_Do_termSpred_x28___x29___closed__6));
v___x_319_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_319_, 0, v___x_309_);
lean_ctor_set(v___x_319_, 1, v___x_318_);
v___x_320_ = ((lean_object*)(l_Std_Do_termSpred_x28___x29___closed__12));
v___x_321_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_321_, 0, v___x_309_);
lean_ctor_set(v___x_321_, 1, v___x_320_);
lean_inc_ref(v___x_321_);
v___x_322_ = l_Lean_Syntax_node3(v___x_309_, v___x_174_, v___x_319_, v___x_307_, v___x_321_);
v___x_323_ = l_Lean_Syntax_node3(v___x_309_, v___x_181_, v___x_317_, v___x_322_, v___x_321_);
v___x_324_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_324_, 0, v___x_323_);
lean_ctor_set(v___x_324_, 1, v_a_173_);
return v___x_324_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___boxed(lean_object* v_x_325_, lean_object* v_a_326_, lean_object* v_a_327_){
_start:
{
lean_object* v_res_328_; 
v_res_328_ = l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2(v_x_325_, v_a_326_, v_a_327_);
lean_dec_ref(v_a_326_);
return v_res_328_;
}
}
LEAN_EXPORT lean_object* l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__0(lean_object* v_toPure_329_, lean_object* v_x_330_, lean_object* v_quotCtx_331_){
_start:
{
lean_object* v___x_332_; 
v___x_332_ = lean_apply_2(v_toPure_329_, lean_box(0), v_x_330_);
return v___x_332_;
}
}
LEAN_EXPORT lean_object* l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__0___boxed(lean_object* v_toPure_333_, lean_object* v_x_334_, lean_object* v_quotCtx_335_){
_start:
{
lean_object* v_res_336_; 
v_res_336_ = l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__0(v_toPure_333_, v_x_334_, v_quotCtx_335_);
lean_dec(v_quotCtx_335_);
return v_res_336_;
}
}
LEAN_EXPORT lean_object* l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__1(lean_object* v_toBind_337_, lean_object* v_getContext_338_, lean_object* v___f_339_, lean_object* v_scp_340_){
_start:
{
lean_object* v___x_341_; 
v___x_341_ = lean_apply_4(v_toBind_337_, lean_box(0), lean_box(0), v_getContext_338_, v___f_339_);
return v___x_341_;
}
}
LEAN_EXPORT lean_object* l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__1___boxed(lean_object* v_toBind_342_, lean_object* v_getContext_343_, lean_object* v___f_344_, lean_object* v_scp_345_){
_start:
{
lean_object* v_res_346_; 
v_res_346_ = l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__1(v_toBind_342_, v_getContext_343_, v___f_344_, v_scp_345_);
lean_dec(v_scp_345_);
return v_res_346_;
}
}
LEAN_EXPORT lean_object* l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__2(lean_object* v_toBind_347_, lean_object* v_getCurrMacroScope_348_, lean_object* v___f_349_, lean_object* v_info_350_){
_start:
{
lean_object* v___x_351_; 
v___x_351_ = lean_apply_4(v_toBind_347_, lean_box(0), lean_box(0), v_getCurrMacroScope_348_, v___f_349_);
return v___x_351_;
}
}
LEAN_EXPORT lean_object* l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__2___boxed(lean_object* v_toBind_352_, lean_object* v_getCurrMacroScope_353_, lean_object* v___f_354_, lean_object* v_info_355_){
_start:
{
lean_object* v_res_356_; 
v_res_356_ = l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__2(v_toBind_352_, v_getCurrMacroScope_353_, v___f_354_, v_info_355_);
lean_dec(v_info_355_);
return v_res_356_;
}
}
LEAN_EXPORT lean_object* l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__3(uint8_t v___x_357_, lean_object* v_toPure_358_, lean_object* v_____do__lift_359_){
_start:
{
lean_object* v___x_360_; lean_object* v___x_361_; 
v___x_360_ = l_Lean_SourceInfo_fromRef(v_____do__lift_359_, v___x_357_);
v___x_361_ = lean_apply_2(v_toPure_358_, lean_box(0), v___x_360_);
return v___x_361_;
}
}
LEAN_EXPORT lean_object* l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__3___boxed(lean_object* v___x_362_, lean_object* v_toPure_363_, lean_object* v_____do__lift_364_){
_start:
{
uint8_t v___x_1536__boxed_365_; lean_object* v_res_366_; 
v___x_1536__boxed_365_ = lean_unbox(v___x_362_);
v_res_366_ = l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__3(v___x_1536__boxed_365_, v_toPure_363_, v_____do__lift_364_);
lean_dec(v_____do__lift_364_);
return v_res_366_;
}
}
LEAN_EXPORT lean_object* l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__21(lean_object* v_info_369_, lean_object* v___x_370_, lean_object* v_scp_371_, lean_object* v___x_372_, lean_object* v___x_373_, lean_object* v___x_374_, lean_object* v___x_375_, lean_object* v___x_376_, lean_object* v___x_377_, lean_object* v___x_378_, lean_object* v___x_379_, lean_object* v_____do__lift_380_, lean_object* v_toPure_381_, lean_object* v_quotCtx_382_){
_start:
{
lean_object* v___x_383_; lean_object* v___x_384_; lean_object* v___x_385_; lean_object* v___x_386_; lean_object* v___x_387_; lean_object* v___x_388_; lean_object* v___x_389_; lean_object* v___x_390_; lean_object* v___x_391_; lean_object* v___x_392_; lean_object* v___x_393_; lean_object* v___x_394_; lean_object* v___x_395_; lean_object* v___x_396_; lean_object* v___x_397_; lean_object* v___x_398_; lean_object* v___x_399_; lean_object* v___x_400_; lean_object* v___x_401_; lean_object* v___x_402_; lean_object* v___x_403_; lean_object* v___x_404_; lean_object* v___x_405_; lean_object* v___x_406_; lean_object* v___x_407_; lean_object* v___x_408_; lean_object* v___x_409_; lean_object* v___x_410_; lean_object* v___x_411_; lean_object* v___x_412_; lean_object* v___x_413_; lean_object* v___x_414_; lean_object* v___x_415_; lean_object* v___x_416_; lean_object* v___x_417_; 
v___x_383_ = ((lean_object*)(l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__15));
lean_inc_n(v_info_369_, 7);
v___x_384_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_384_, 0, v_info_369_);
lean_ctor_set(v___x_384_, 1, v___x_383_);
v___x_385_ = lean_obj_once(&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__17, &l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__17_once, _init_l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__17);
v___x_386_ = l_Lean_addMacroScope(v_quotCtx_382_, v___x_370_, v_scp_371_);
v___x_387_ = ((lean_object*)(l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__21___closed__0));
v___x_388_ = ((lean_object*)(l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__21___closed__1));
v___x_389_ = l_Lean_Name_mkStr4(v___x_372_, v___x_373_, v___x_387_, v___x_388_);
v___x_390_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_390_, 0, v___x_389_);
v___x_391_ = ((lean_object*)(l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__20));
lean_inc_ref_n(v___x_374_, 3);
v___x_392_ = l_Lean_Name_mkStr2(v___x_374_, v___x_391_);
v___x_393_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_393_, 0, v___x_392_);
v___x_394_ = l_Lean_Name_mkStr2(v___x_374_, v___x_375_);
v___x_395_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_395_, 0, v___x_394_);
v___x_396_ = ((lean_object*)(l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__25));
v___x_397_ = l_Lean_Name_mkStr2(v___x_374_, v___x_396_);
v___x_398_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_398_, 0, v___x_397_);
v___x_399_ = l_Lean_Name_mkStr1(v___x_374_);
v___x_400_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_400_, 0, v___x_399_);
v___x_401_ = lean_box(0);
v___x_402_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_402_, 0, v___x_400_);
lean_ctor_set(v___x_402_, 1, v___x_401_);
v___x_403_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_403_, 0, v___x_398_);
lean_ctor_set(v___x_403_, 1, v___x_402_);
v___x_404_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_404_, 0, v___x_395_);
lean_ctor_set(v___x_404_, 1, v___x_403_);
v___x_405_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_405_, 0, v___x_393_);
lean_ctor_set(v___x_405_, 1, v___x_404_);
v___x_406_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_406_, 0, v___x_390_);
lean_ctor_set(v___x_406_, 1, v___x_405_);
v___x_407_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_407_, 0, v_info_369_);
lean_ctor_set(v___x_407_, 1, v___x_385_);
lean_ctor_set(v___x_407_, 2, v___x_386_);
lean_ctor_set(v___x_407_, 3, v___x_406_);
v___x_408_ = l_Lean_Syntax_node1(v_info_369_, v___x_376_, v___x_407_);
v___x_409_ = l_Lean_Syntax_node2(v_info_369_, v___x_377_, v___x_384_, v___x_408_);
v___x_410_ = ((lean_object*)(l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__35));
v___x_411_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_411_, 0, v_info_369_);
lean_ctor_set(v___x_411_, 1, v___x_410_);
v___x_412_ = ((lean_object*)(l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__37));
v___x_413_ = l_Lean_Syntax_node1(v_info_369_, v___x_412_, v___x_378_);
v___x_414_ = ((lean_object*)(l_Std_Do_termSpred_x28___x29___closed__12));
v___x_415_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_415_, 0, v_info_369_);
lean_ctor_set(v___x_415_, 1, v___x_414_);
v___x_416_ = l_Lean_Syntax_node5(v_info_369_, v___x_379_, v___x_409_, v_____do__lift_380_, v___x_411_, v___x_413_, v___x_415_);
v___x_417_ = lean_apply_2(v_toPure_381_, lean_box(0), v___x_416_);
return v___x_417_;
}
}
LEAN_EXPORT lean_object* l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__4(lean_object* v_info_418_, lean_object* v___x_419_, lean_object* v___x_420_, lean_object* v___x_421_, lean_object* v___x_422_, lean_object* v___x_423_, lean_object* v___x_424_, lean_object* v___x_425_, lean_object* v___x_426_, lean_object* v___x_427_, lean_object* v_____do__lift_428_, lean_object* v_toPure_429_, lean_object* v_toBind_430_, lean_object* v_getContext_431_, lean_object* v_scp_432_){
_start:
{
lean_object* v___f_433_; lean_object* v___x_434_; 
v___f_433_ = lean_alloc_closure((void*)(l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__21), 14, 13);
lean_closure_set(v___f_433_, 0, v_info_418_);
lean_closure_set(v___f_433_, 1, v___x_419_);
lean_closure_set(v___f_433_, 2, v_scp_432_);
lean_closure_set(v___f_433_, 3, v___x_420_);
lean_closure_set(v___f_433_, 4, v___x_421_);
lean_closure_set(v___f_433_, 5, v___x_422_);
lean_closure_set(v___f_433_, 6, v___x_423_);
lean_closure_set(v___f_433_, 7, v___x_424_);
lean_closure_set(v___f_433_, 8, v___x_425_);
lean_closure_set(v___f_433_, 9, v___x_426_);
lean_closure_set(v___f_433_, 10, v___x_427_);
lean_closure_set(v___f_433_, 11, v_____do__lift_428_);
lean_closure_set(v___f_433_, 12, v_toPure_429_);
v___x_434_ = lean_apply_4(v_toBind_430_, lean_box(0), lean_box(0), v_getContext_431_, v___f_433_);
return v___x_434_;
}
}
LEAN_EXPORT lean_object* l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__5(lean_object* v___x_435_, lean_object* v___x_436_, lean_object* v___x_437_, lean_object* v___x_438_, lean_object* v___x_439_, lean_object* v___x_440_, lean_object* v___x_441_, lean_object* v___x_442_, lean_object* v___x_443_, lean_object* v_____do__lift_444_, lean_object* v_toPure_445_, lean_object* v_toBind_446_, lean_object* v_getContext_447_, lean_object* v_getCurrMacroScope_448_, lean_object* v_info_449_){
_start:
{
lean_object* v___f_450_; lean_object* v___x_451_; 
lean_inc(v_toBind_446_);
v___f_450_ = lean_alloc_closure((void*)(l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__4), 15, 14);
lean_closure_set(v___f_450_, 0, v_info_449_);
lean_closure_set(v___f_450_, 1, v___x_435_);
lean_closure_set(v___f_450_, 2, v___x_436_);
lean_closure_set(v___f_450_, 3, v___x_437_);
lean_closure_set(v___f_450_, 4, v___x_438_);
lean_closure_set(v___f_450_, 5, v___x_439_);
lean_closure_set(v___f_450_, 6, v___x_440_);
lean_closure_set(v___f_450_, 7, v___x_441_);
lean_closure_set(v___f_450_, 8, v___x_442_);
lean_closure_set(v___f_450_, 9, v___x_443_);
lean_closure_set(v___f_450_, 10, v_____do__lift_444_);
lean_closure_set(v___f_450_, 11, v_toPure_445_);
lean_closure_set(v___f_450_, 12, v_toBind_446_);
lean_closure_set(v___f_450_, 13, v_getContext_447_);
v___x_451_ = lean_apply_4(v_toBind_446_, lean_box(0), lean_box(0), v_getCurrMacroScope_448_, v___f_450_);
return v___x_451_;
}
}
LEAN_EXPORT lean_object* l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__6(lean_object* v___x_452_, lean_object* v___x_453_, lean_object* v___x_454_, lean_object* v___x_455_, lean_object* v___x_456_, lean_object* v___x_457_, lean_object* v___x_458_, lean_object* v___x_459_, lean_object* v___x_460_, lean_object* v_toPure_461_, lean_object* v_toBind_462_, lean_object* v_getContext_463_, lean_object* v_getCurrMacroScope_464_, lean_object* v_getRef_465_, lean_object* v___f_466_, lean_object* v_____do__lift_467_){
_start:
{
lean_object* v___f_468_; lean_object* v___x_469_; lean_object* v___x_470_; 
lean_inc_n(v_toBind_462_, 2);
v___f_468_ = lean_alloc_closure((void*)(l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__5), 15, 14);
lean_closure_set(v___f_468_, 0, v___x_452_);
lean_closure_set(v___f_468_, 1, v___x_453_);
lean_closure_set(v___f_468_, 2, v___x_454_);
lean_closure_set(v___f_468_, 3, v___x_455_);
lean_closure_set(v___f_468_, 4, v___x_456_);
lean_closure_set(v___f_468_, 5, v___x_457_);
lean_closure_set(v___f_468_, 6, v___x_458_);
lean_closure_set(v___f_468_, 7, v___x_459_);
lean_closure_set(v___f_468_, 8, v___x_460_);
lean_closure_set(v___f_468_, 9, v_____do__lift_467_);
lean_closure_set(v___f_468_, 10, v_toPure_461_);
lean_closure_set(v___f_468_, 11, v_toBind_462_);
lean_closure_set(v___f_468_, 12, v_getContext_463_);
lean_closure_set(v___f_468_, 13, v_getCurrMacroScope_464_);
v___x_469_ = lean_apply_4(v_toBind_462_, lean_box(0), lean_box(0), v_getRef_465_, v___f_466_);
v___x_470_ = lean_apply_4(v_toBind_462_, lean_box(0), lean_box(0), v___x_469_, v___f_468_);
return v___x_470_;
}
}
LEAN_EXPORT lean_object* l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__16(lean_object* v_info_471_, lean_object* v___x_472_, lean_object* v_xs_473_, lean_object* v___x_474_, lean_object* v_b_475_, lean_object* v___x_476_, lean_object* v_toPure_477_, lean_object* v_quotCtx_478_){
_start:
{
lean_object* v___x_479_; lean_object* v___x_480_; lean_object* v___x_481_; lean_object* v___x_482_; lean_object* v___x_483_; lean_object* v___x_484_; lean_object* v___x_485_; lean_object* v___x_486_; lean_object* v___x_487_; lean_object* v___x_488_; lean_object* v___x_489_; 
lean_inc_n(v_info_471_, 5);
v___x_479_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_479_, 0, v_info_471_);
lean_ctor_set(v___x_479_, 1, v___x_472_);
v___x_480_ = ((lean_object*)(l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__37));
v___x_481_ = lean_obj_once(&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__43, &l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__43_once, _init_l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__43);
v___x_482_ = l_Array_append___redArg(v___x_481_, v_xs_473_);
v___x_483_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_483_, 0, v_info_471_);
lean_ctor_set(v___x_483_, 1, v___x_480_);
lean_ctor_set(v___x_483_, 2, v___x_482_);
v___x_484_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_484_, 0, v_info_471_);
lean_ctor_set(v___x_484_, 1, v___x_480_);
lean_ctor_set(v___x_484_, 2, v___x_481_);
v___x_485_ = ((lean_object*)(l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__44));
v___x_486_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_486_, 0, v_info_471_);
lean_ctor_set(v___x_486_, 1, v___x_485_);
v___x_487_ = l_Lean_Syntax_node4(v_info_471_, v___x_474_, v___x_483_, v___x_484_, v___x_486_, v_b_475_);
v___x_488_ = l_Lean_Syntax_node2(v_info_471_, v___x_476_, v___x_479_, v___x_487_);
v___x_489_ = lean_apply_2(v_toPure_477_, lean_box(0), v___x_488_);
return v___x_489_;
}
}
LEAN_EXPORT lean_object* l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__16___boxed(lean_object* v_info_490_, lean_object* v___x_491_, lean_object* v_xs_492_, lean_object* v___x_493_, lean_object* v_b_494_, lean_object* v___x_495_, lean_object* v_toPure_496_, lean_object* v_quotCtx_497_){
_start:
{
lean_object* v_res_498_; 
v_res_498_ = l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__16(v_info_490_, v___x_491_, v_xs_492_, v___x_493_, v_b_494_, v___x_495_, v_toPure_496_, v_quotCtx_497_);
lean_dec(v_quotCtx_497_);
lean_dec_ref(v_xs_492_);
return v_res_498_;
}
}
LEAN_EXPORT lean_object* l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__8(lean_object* v___x_499_, lean_object* v_xs_500_, lean_object* v___x_501_, lean_object* v_b_502_, lean_object* v___x_503_, lean_object* v_toPure_504_, lean_object* v_toBind_505_, lean_object* v_getContext_506_, lean_object* v_getCurrMacroScope_507_, lean_object* v_info_508_){
_start:
{
lean_object* v___f_509_; lean_object* v___f_510_; lean_object* v___x_511_; 
v___f_509_ = lean_alloc_closure((void*)(l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__16___boxed), 8, 7);
lean_closure_set(v___f_509_, 0, v_info_508_);
lean_closure_set(v___f_509_, 1, v___x_499_);
lean_closure_set(v___f_509_, 2, v_xs_500_);
lean_closure_set(v___f_509_, 3, v___x_501_);
lean_closure_set(v___f_509_, 4, v_b_502_);
lean_closure_set(v___f_509_, 5, v___x_503_);
lean_closure_set(v___f_509_, 6, v_toPure_504_);
lean_inc(v_toBind_505_);
v___f_510_ = lean_alloc_closure((void*)(l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__1___boxed), 4, 3);
lean_closure_set(v___f_510_, 0, v_toBind_505_);
lean_closure_set(v___f_510_, 1, v_getContext_506_);
lean_closure_set(v___f_510_, 2, v___f_509_);
v___x_511_ = lean_apply_4(v_toBind_505_, lean_box(0), lean_box(0), v_getCurrMacroScope_507_, v___f_510_);
return v___x_511_;
}
}
LEAN_EXPORT lean_object* l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__7(lean_object* v___x_512_, lean_object* v_xs_513_, lean_object* v___x_514_, lean_object* v___x_515_, lean_object* v_toPure_516_, lean_object* v_toBind_517_, lean_object* v_getContext_518_, lean_object* v_getCurrMacroScope_519_, lean_object* v_getRef_520_, lean_object* v___f_521_, lean_object* v_b_522_){
_start:
{
lean_object* v___f_523_; lean_object* v___x_524_; lean_object* v___x_525_; 
lean_inc_n(v_toBind_517_, 2);
v___f_523_ = lean_alloc_closure((void*)(l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__8), 10, 9);
lean_closure_set(v___f_523_, 0, v___x_512_);
lean_closure_set(v___f_523_, 1, v_xs_513_);
lean_closure_set(v___f_523_, 2, v___x_514_);
lean_closure_set(v___f_523_, 3, v_b_522_);
lean_closure_set(v___f_523_, 4, v___x_515_);
lean_closure_set(v___f_523_, 5, v_toPure_516_);
lean_closure_set(v___f_523_, 6, v_toBind_517_);
lean_closure_set(v___f_523_, 7, v_getContext_518_);
lean_closure_set(v___f_523_, 8, v_getCurrMacroScope_519_);
v___x_524_ = lean_apply_4(v_toBind_517_, lean_box(0), lean_box(0), v_getRef_520_, v___f_521_);
v___x_525_ = lean_apply_4(v_toBind_517_, lean_box(0), lean_box(0), v___x_524_, v___f_523_);
return v___x_525_;
}
}
LEAN_EXPORT lean_object* l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__10(lean_object* v_info_526_, lean_object* v___x_527_, lean_object* v___x_528_, lean_object* v_t_529_, lean_object* v_e_530_, lean_object* v_toPure_531_, lean_object* v_quotCtx_532_){
_start:
{
lean_object* v___x_533_; lean_object* v___x_534_; lean_object* v___x_535_; lean_object* v___x_536_; lean_object* v___x_537_; lean_object* v___x_538_; lean_object* v___x_539_; lean_object* v___x_540_; 
v___x_533_ = ((lean_object*)(l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__38));
lean_inc_n(v_info_526_, 3);
v___x_534_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_534_, 0, v_info_526_);
lean_ctor_set(v___x_534_, 1, v___x_533_);
v___x_535_ = ((lean_object*)(l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__39));
v___x_536_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_536_, 0, v_info_526_);
lean_ctor_set(v___x_536_, 1, v___x_535_);
v___x_537_ = ((lean_object*)(l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__40));
v___x_538_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_538_, 0, v_info_526_);
lean_ctor_set(v___x_538_, 1, v___x_537_);
v___x_539_ = l_Lean_Syntax_node6(v_info_526_, v___x_527_, v___x_534_, v___x_528_, v___x_536_, v_t_529_, v___x_538_, v_e_530_);
v___x_540_ = lean_apply_2(v_toPure_531_, lean_box(0), v___x_539_);
return v___x_540_;
}
}
LEAN_EXPORT lean_object* l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__10___boxed(lean_object* v_info_541_, lean_object* v___x_542_, lean_object* v___x_543_, lean_object* v_t_544_, lean_object* v_e_545_, lean_object* v_toPure_546_, lean_object* v_quotCtx_547_){
_start:
{
lean_object* v_res_548_; 
v_res_548_ = l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__10(v_info_541_, v___x_542_, v___x_543_, v_t_544_, v_e_545_, v_toPure_546_, v_quotCtx_547_);
lean_dec(v_quotCtx_547_);
return v_res_548_;
}
}
LEAN_EXPORT lean_object* l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__11(lean_object* v___x_549_, lean_object* v___x_550_, lean_object* v_t_551_, lean_object* v_e_552_, lean_object* v_toPure_553_, lean_object* v_toBind_554_, lean_object* v_getContext_555_, lean_object* v_getCurrMacroScope_556_, lean_object* v_info_557_){
_start:
{
lean_object* v___f_558_; lean_object* v___f_559_; lean_object* v___x_560_; 
v___f_558_ = lean_alloc_closure((void*)(l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__10___boxed), 7, 6);
lean_closure_set(v___f_558_, 0, v_info_557_);
lean_closure_set(v___f_558_, 1, v___x_549_);
lean_closure_set(v___f_558_, 2, v___x_550_);
lean_closure_set(v___f_558_, 3, v_t_551_);
lean_closure_set(v___f_558_, 4, v_e_552_);
lean_closure_set(v___f_558_, 5, v_toPure_553_);
lean_inc(v_toBind_554_);
v___f_559_ = lean_alloc_closure((void*)(l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__1___boxed), 4, 3);
lean_closure_set(v___f_559_, 0, v_toBind_554_);
lean_closure_set(v___f_559_, 1, v_getContext_555_);
lean_closure_set(v___f_559_, 2, v___f_558_);
v___x_560_ = lean_apply_4(v_toBind_554_, lean_box(0), lean_box(0), v_getCurrMacroScope_556_, v___f_559_);
return v___x_560_;
}
}
LEAN_EXPORT lean_object* l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__9(lean_object* v___x_561_, lean_object* v___x_562_, lean_object* v_t_563_, lean_object* v_toPure_564_, lean_object* v_toBind_565_, lean_object* v_getContext_566_, lean_object* v_getCurrMacroScope_567_, lean_object* v_getRef_568_, lean_object* v___f_569_, lean_object* v_e_570_){
_start:
{
lean_object* v___f_571_; lean_object* v___x_572_; lean_object* v___x_573_; 
lean_inc_n(v_toBind_565_, 2);
v___f_571_ = lean_alloc_closure((void*)(l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__11), 9, 8);
lean_closure_set(v___f_571_, 0, v___x_561_);
lean_closure_set(v___f_571_, 1, v___x_562_);
lean_closure_set(v___f_571_, 2, v_t_563_);
lean_closure_set(v___f_571_, 3, v_e_570_);
lean_closure_set(v___f_571_, 4, v_toPure_564_);
lean_closure_set(v___f_571_, 5, v_toBind_565_);
lean_closure_set(v___f_571_, 6, v_getContext_566_);
lean_closure_set(v___f_571_, 7, v_getCurrMacroScope_567_);
v___x_572_ = lean_apply_4(v_toBind_565_, lean_box(0), lean_box(0), v_getRef_568_, v___f_569_);
v___x_573_ = lean_apply_4(v_toBind_565_, lean_box(0), lean_box(0), v___x_572_, v___f_571_);
return v___x_573_;
}
}
LEAN_EXPORT lean_object* l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__18(lean_object* v_toPure_574_, lean_object* v___x_575_, lean_object* v_quotCtx_576_){
_start:
{
lean_object* v___x_577_; 
v___x_577_ = lean_apply_2(v_toPure_574_, lean_box(0), v___x_575_);
return v___x_577_;
}
}
LEAN_EXPORT lean_object* l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__18___boxed(lean_object* v_toPure_578_, lean_object* v___x_579_, lean_object* v_quotCtx_580_){
_start:
{
lean_object* v_res_581_; 
v_res_581_ = l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__18(v_toPure_578_, v___x_579_, v_quotCtx_580_);
lean_dec(v_quotCtx_580_);
return v_res_581_;
}
}
LEAN_EXPORT lean_object* l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__28(lean_object* v_info_582_, lean_object* v___x_583_, lean_object* v_scp_584_, lean_object* v___x_585_, lean_object* v___x_586_, lean_object* v___x_587_, lean_object* v___x_588_, lean_object* v___x_589_, lean_object* v___x_590_, lean_object* v___x_591_, lean_object* v_____do__lift_592_, lean_object* v_toPure_593_, lean_object* v_quotCtx_594_){
_start:
{
lean_object* v___x_595_; lean_object* v___x_596_; lean_object* v___x_597_; lean_object* v___x_598_; lean_object* v___x_599_; lean_object* v___x_600_; lean_object* v___x_601_; lean_object* v___x_602_; lean_object* v___x_603_; lean_object* v___x_604_; lean_object* v___x_605_; lean_object* v___x_606_; lean_object* v___x_607_; lean_object* v___x_608_; lean_object* v___x_609_; lean_object* v___x_610_; lean_object* v___x_611_; lean_object* v___x_612_; lean_object* v___x_613_; lean_object* v___x_614_; lean_object* v___x_615_; lean_object* v___x_616_; lean_object* v___x_617_; lean_object* v___x_618_; lean_object* v___x_619_; lean_object* v___x_620_; lean_object* v___x_621_; lean_object* v___x_622_; lean_object* v___x_623_; lean_object* v___x_624_; lean_object* v___x_625_; 
v___x_595_ = ((lean_object*)(l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__15));
lean_inc_n(v_info_582_, 5);
v___x_596_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_596_, 0, v_info_582_);
lean_ctor_set(v___x_596_, 1, v___x_595_);
v___x_597_ = lean_obj_once(&l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__17, &l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__17_once, _init_l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__17);
v___x_598_ = l_Lean_addMacroScope(v_quotCtx_594_, v___x_583_, v_scp_584_);
v___x_599_ = ((lean_object*)(l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__21___closed__0));
v___x_600_ = ((lean_object*)(l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__21___closed__1));
v___x_601_ = l_Lean_Name_mkStr4(v___x_585_, v___x_586_, v___x_599_, v___x_600_);
v___x_602_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_602_, 0, v___x_601_);
v___x_603_ = ((lean_object*)(l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__20));
lean_inc_ref_n(v___x_587_, 3);
v___x_604_ = l_Lean_Name_mkStr2(v___x_587_, v___x_603_);
v___x_605_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_605_, 0, v___x_604_);
v___x_606_ = l_Lean_Name_mkStr2(v___x_587_, v___x_588_);
v___x_607_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_607_, 0, v___x_606_);
v___x_608_ = ((lean_object*)(l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__25));
v___x_609_ = l_Lean_Name_mkStr2(v___x_587_, v___x_608_);
v___x_610_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_610_, 0, v___x_609_);
v___x_611_ = l_Lean_Name_mkStr1(v___x_587_);
v___x_612_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_612_, 0, v___x_611_);
v___x_613_ = lean_box(0);
v___x_614_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_614_, 0, v___x_612_);
lean_ctor_set(v___x_614_, 1, v___x_613_);
v___x_615_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_615_, 0, v___x_610_);
lean_ctor_set(v___x_615_, 1, v___x_614_);
v___x_616_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_616_, 0, v___x_607_);
lean_ctor_set(v___x_616_, 1, v___x_615_);
v___x_617_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_617_, 0, v___x_605_);
lean_ctor_set(v___x_617_, 1, v___x_616_);
v___x_618_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_618_, 0, v___x_602_);
lean_ctor_set(v___x_618_, 1, v___x_617_);
v___x_619_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_619_, 0, v_info_582_);
lean_ctor_set(v___x_619_, 1, v___x_597_);
lean_ctor_set(v___x_619_, 2, v___x_598_);
lean_ctor_set(v___x_619_, 3, v___x_618_);
v___x_620_ = l_Lean_Syntax_node1(v_info_582_, v___x_589_, v___x_619_);
v___x_621_ = l_Lean_Syntax_node2(v_info_582_, v___x_590_, v___x_596_, v___x_620_);
v___x_622_ = ((lean_object*)(l_Std_Do_termSpred_x28___x29___closed__12));
v___x_623_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_623_, 0, v_info_582_);
lean_ctor_set(v___x_623_, 1, v___x_622_);
v___x_624_ = l_Lean_Syntax_node3(v_info_582_, v___x_591_, v___x_621_, v_____do__lift_592_, v___x_623_);
v___x_625_ = lean_apply_2(v_toPure_593_, lean_box(0), v___x_624_);
return v___x_625_;
}
}
LEAN_EXPORT lean_object* l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__13(lean_object* v_info_626_, lean_object* v___x_627_, lean_object* v___x_628_, lean_object* v___x_629_, lean_object* v___x_630_, lean_object* v___x_631_, lean_object* v___x_632_, lean_object* v___x_633_, lean_object* v___x_634_, lean_object* v_____do__lift_635_, lean_object* v_toPure_636_, lean_object* v_toBind_637_, lean_object* v_getContext_638_, lean_object* v_scp_639_){
_start:
{
lean_object* v___f_640_; lean_object* v___x_641_; 
v___f_640_ = lean_alloc_closure((void*)(l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__28), 13, 12);
lean_closure_set(v___f_640_, 0, v_info_626_);
lean_closure_set(v___f_640_, 1, v___x_627_);
lean_closure_set(v___f_640_, 2, v_scp_639_);
lean_closure_set(v___f_640_, 3, v___x_628_);
lean_closure_set(v___f_640_, 4, v___x_629_);
lean_closure_set(v___f_640_, 5, v___x_630_);
lean_closure_set(v___f_640_, 6, v___x_631_);
lean_closure_set(v___f_640_, 7, v___x_632_);
lean_closure_set(v___f_640_, 8, v___x_633_);
lean_closure_set(v___f_640_, 9, v___x_634_);
lean_closure_set(v___f_640_, 10, v_____do__lift_635_);
lean_closure_set(v___f_640_, 11, v_toPure_636_);
v___x_641_ = lean_apply_4(v_toBind_637_, lean_box(0), lean_box(0), v_getContext_638_, v___f_640_);
return v___x_641_;
}
}
LEAN_EXPORT lean_object* l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__14(lean_object* v___x_642_, lean_object* v___x_643_, lean_object* v___x_644_, lean_object* v___x_645_, lean_object* v___x_646_, lean_object* v___x_647_, lean_object* v___x_648_, lean_object* v___x_649_, lean_object* v_____do__lift_650_, lean_object* v_toPure_651_, lean_object* v_toBind_652_, lean_object* v_getContext_653_, lean_object* v_getCurrMacroScope_654_, lean_object* v_info_655_){
_start:
{
lean_object* v___f_656_; lean_object* v___x_657_; 
lean_inc(v_toBind_652_);
v___f_656_ = lean_alloc_closure((void*)(l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__13), 14, 13);
lean_closure_set(v___f_656_, 0, v_info_655_);
lean_closure_set(v___f_656_, 1, v___x_642_);
lean_closure_set(v___f_656_, 2, v___x_643_);
lean_closure_set(v___f_656_, 3, v___x_644_);
lean_closure_set(v___f_656_, 4, v___x_645_);
lean_closure_set(v___f_656_, 5, v___x_646_);
lean_closure_set(v___f_656_, 6, v___x_647_);
lean_closure_set(v___f_656_, 7, v___x_648_);
lean_closure_set(v___f_656_, 8, v___x_649_);
lean_closure_set(v___f_656_, 9, v_____do__lift_650_);
lean_closure_set(v___f_656_, 10, v_toPure_651_);
lean_closure_set(v___f_656_, 11, v_toBind_652_);
lean_closure_set(v___f_656_, 12, v_getContext_653_);
v___x_657_ = lean_apply_4(v_toBind_652_, lean_box(0), lean_box(0), v_getCurrMacroScope_654_, v___f_656_);
return v___x_657_;
}
}
LEAN_EXPORT lean_object* l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__15(lean_object* v___x_658_, lean_object* v___x_659_, lean_object* v___x_660_, lean_object* v___x_661_, lean_object* v___x_662_, lean_object* v___x_663_, lean_object* v___x_664_, lean_object* v___x_665_, lean_object* v_toPure_666_, lean_object* v_toBind_667_, lean_object* v_getContext_668_, lean_object* v_getCurrMacroScope_669_, lean_object* v_getRef_670_, lean_object* v___f_671_, lean_object* v_____do__lift_672_){
_start:
{
lean_object* v___f_673_; lean_object* v___x_674_; lean_object* v___x_675_; 
lean_inc_n(v_toBind_667_, 2);
v___f_673_ = lean_alloc_closure((void*)(l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__14), 14, 13);
lean_closure_set(v___f_673_, 0, v___x_658_);
lean_closure_set(v___f_673_, 1, v___x_659_);
lean_closure_set(v___f_673_, 2, v___x_660_);
lean_closure_set(v___f_673_, 3, v___x_661_);
lean_closure_set(v___f_673_, 4, v___x_662_);
lean_closure_set(v___f_673_, 5, v___x_663_);
lean_closure_set(v___f_673_, 6, v___x_664_);
lean_closure_set(v___f_673_, 7, v___x_665_);
lean_closure_set(v___f_673_, 8, v_____do__lift_672_);
lean_closure_set(v___f_673_, 9, v_toPure_666_);
lean_closure_set(v___f_673_, 10, v_toBind_667_);
lean_closure_set(v___f_673_, 11, v_getContext_668_);
lean_closure_set(v___f_673_, 12, v_getCurrMacroScope_669_);
v___x_674_ = lean_apply_4(v_toBind_667_, lean_box(0), lean_box(0), v_getRef_670_, v___f_671_);
v___x_675_ = lean_apply_4(v_toBind_667_, lean_box(0), lean_box(0), v___x_674_, v___f_673_);
return v___x_675_;
}
}
LEAN_EXPORT lean_object* l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__17(lean_object* v_toPure_676_, lean_object* v_____do__lift_677_){
_start:
{
uint8_t v___x_678_; lean_object* v___x_679_; lean_object* v___x_680_; 
v___x_678_ = 0;
v___x_679_ = l_Lean_SourceInfo_fromRef(v_____do__lift_677_, v___x_678_);
v___x_680_ = lean_apply_2(v_toPure_676_, lean_box(0), v___x_679_);
return v___x_680_;
}
}
LEAN_EXPORT lean_object* l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__17___boxed(lean_object* v_toPure_681_, lean_object* v_____do__lift_682_){
_start:
{
lean_object* v_res_683_; 
v_res_683_ = l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__17(v_toPure_681_, v_____do__lift_682_);
lean_dec(v_____do__lift_682_);
return v_res_683_;
}
}
LEAN_EXPORT lean_object* l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__12___boxed(lean_object** _args){
lean_object* v___x_684_ = _args[0];
lean_object* v___x_685_ = _args[1];
lean_object* v_toPure_686_ = _args[2];
lean_object* v_toBind_687_ = _args[3];
lean_object* v_getContext_688_ = _args[4];
lean_object* v_getCurrMacroScope_689_ = _args[5];
lean_object* v_getRef_690_ = _args[6];
lean_object* v___f_691_ = _args[7];
lean_object* v_toFunctor_692_ = _args[8];
lean_object* v_toSeq_693_ = _args[9];
lean_object* v_toSeqLeft_694_ = _args[10];
lean_object* v_toSeqRight_695_ = _args[11];
lean_object* v_withRef_696_ = _args[12];
lean_object* v_toMonadRef_697_ = _args[13];
lean_object* v_withFreshMacroScope_698_ = _args[14];
lean_object* v_e_699_ = _args[15];
lean_object* v_t_700_ = _args[16];
_start:
{
lean_object* v_res_701_; 
v_res_701_ = l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__12(v___x_684_, v___x_685_, v_toPure_686_, v_toBind_687_, v_getContext_688_, v_getCurrMacroScope_689_, v_getRef_690_, v___f_691_, v_toFunctor_692_, v_toSeq_693_, v_toSeqLeft_694_, v_toSeqRight_695_, v_withRef_696_, v_toMonadRef_697_, v_withFreshMacroScope_698_, v_e_699_, v_t_700_);
return v_res_701_;
}
}
LEAN_EXPORT lean_object* l_Std_Do_SPred_Notation_unpack___flat___redArg(lean_object* v_toFunctor_702_, lean_object* v_toPure_703_, lean_object* v_toSeq_704_, lean_object* v_toSeqLeft_705_, lean_object* v_toSeqRight_706_, lean_object* v_toBind_707_, lean_object* v_getRef_708_, lean_object* v_withRef_709_, lean_object* v_toMonadRef_710_, lean_object* v_getCurrMacroScope_711_, lean_object* v_getContext_712_, lean_object* v_withFreshMacroScope_713_, lean_object* v_x_714_){
_start:
{
lean_object* v___x_715_; lean_object* v___x_716_; lean_object* v___x_717_; uint8_t v___x_718_; 
v___x_715_ = ((lean_object*)(l_Std_Do_termSpred_x28___x29___closed__0));
v___x_716_ = ((lean_object*)(l_Std_Do_termSpred_x28___x29___closed__1));
v___x_717_ = ((lean_object*)(l_Std_Do_termSpred_x28___x29___closed__3));
lean_inc(v_x_714_);
v___x_718_ = l_Lean_Syntax_isOfKind(v_x_714_, v___x_717_);
if (v___x_718_ == 0)
{
lean_object* v___x_719_; lean_object* v___x_720_; lean_object* v___x_721_; uint8_t v___x_722_; 
v___x_719_ = ((lean_object*)(l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__0));
v___x_720_ = ((lean_object*)(l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__1));
v___x_721_ = ((lean_object*)(l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__4));
lean_inc(v_x_714_);
v___x_722_ = l_Lean_Syntax_isOfKind(v_x_714_, v___x_721_);
if (v___x_722_ == 0)
{
lean_object* v___x_723_; uint8_t v___x_724_; 
v___x_723_ = ((lean_object*)(l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__8));
lean_inc(v_x_714_);
v___x_724_ = l_Lean_Syntax_isOfKind(v_x_714_, v___x_723_);
if (v___x_724_ == 0)
{
lean_object* v___x_725_; lean_object* v___x_726_; uint8_t v___x_727_; 
v___x_725_ = ((lean_object*)(l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__5));
v___x_726_ = ((lean_object*)(l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__6));
lean_inc(v_x_714_);
v___x_727_ = l_Lean_Syntax_isOfKind(v_x_714_, v___x_726_);
if (v___x_727_ == 0)
{
lean_object* v___x_728_; uint8_t v___x_729_; 
v___x_728_ = ((lean_object*)(l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__10));
lean_inc(v_x_714_);
v___x_729_ = l_Lean_Syntax_isOfKind(v_x_714_, v___x_728_);
if (v___x_729_ == 0)
{
lean_object* v___f_730_; lean_object* v___f_731_; lean_object* v___f_732_; lean_object* v___x_733_; lean_object* v___f_734_; lean_object* v___x_735_; lean_object* v___x_736_; 
lean_dec(v_withFreshMacroScope_713_);
lean_dec_ref(v_toMonadRef_710_);
lean_dec(v_withRef_709_);
lean_dec(v_toSeqRight_706_);
lean_dec(v_toSeqLeft_705_);
lean_dec(v_toSeq_704_);
lean_dec_ref(v_toFunctor_702_);
lean_inc(v_toPure_703_);
v___f_730_ = lean_alloc_closure((void*)(l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_730_, 0, v_toPure_703_);
lean_closure_set(v___f_730_, 1, v_x_714_);
lean_inc_n(v_toBind_707_, 3);
v___f_731_ = lean_alloc_closure((void*)(l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__1___boxed), 4, 3);
lean_closure_set(v___f_731_, 0, v_toBind_707_);
lean_closure_set(v___f_731_, 1, v_getContext_712_);
lean_closure_set(v___f_731_, 2, v___f_730_);
v___f_732_ = lean_alloc_closure((void*)(l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__2___boxed), 4, 3);
lean_closure_set(v___f_732_, 0, v_toBind_707_);
lean_closure_set(v___f_732_, 1, v_getCurrMacroScope_711_);
lean_closure_set(v___f_732_, 2, v___f_731_);
v___x_733_ = lean_box(v___x_729_);
v___f_734_ = lean_alloc_closure((void*)(l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__3___boxed), 3, 2);
lean_closure_set(v___f_734_, 0, v___x_733_);
lean_closure_set(v___f_734_, 1, v_toPure_703_);
v___x_735_ = lean_apply_4(v_toBind_707_, lean_box(0), lean_box(0), v_getRef_708_, v___f_734_);
v___x_736_ = lean_apply_4(v_toBind_707_, lean_box(0), lean_box(0), v___x_735_, v___f_732_);
return v___x_736_;
}
else
{
lean_object* v___x_737_; lean_object* v___x_738_; lean_object* v___x_739_; uint8_t v___x_740_; 
v___x_737_ = lean_unsigned_to_nat(0u);
v___x_738_ = l_Lean_Syntax_getArg(v_x_714_, v___x_737_);
v___x_739_ = ((lean_object*)(l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__12));
lean_inc(v___x_738_);
v___x_740_ = l_Lean_Syntax_isOfKind(v___x_738_, v___x_739_);
if (v___x_740_ == 0)
{
lean_object* v___f_741_; lean_object* v___f_742_; lean_object* v___f_743_; lean_object* v___x_744_; lean_object* v___f_745_; lean_object* v___x_746_; lean_object* v___x_747_; 
lean_dec(v___x_738_);
lean_dec(v_withFreshMacroScope_713_);
lean_dec_ref(v_toMonadRef_710_);
lean_dec(v_withRef_709_);
lean_dec(v_toSeqRight_706_);
lean_dec(v_toSeqLeft_705_);
lean_dec(v_toSeq_704_);
lean_dec_ref(v_toFunctor_702_);
lean_inc(v_toPure_703_);
v___f_741_ = lean_alloc_closure((void*)(l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_741_, 0, v_toPure_703_);
lean_closure_set(v___f_741_, 1, v_x_714_);
lean_inc_n(v_toBind_707_, 3);
v___f_742_ = lean_alloc_closure((void*)(l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__1___boxed), 4, 3);
lean_closure_set(v___f_742_, 0, v_toBind_707_);
lean_closure_set(v___f_742_, 1, v_getContext_712_);
lean_closure_set(v___f_742_, 2, v___f_741_);
v___f_743_ = lean_alloc_closure((void*)(l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__2___boxed), 4, 3);
lean_closure_set(v___f_743_, 0, v_toBind_707_);
lean_closure_set(v___f_743_, 1, v_getCurrMacroScope_711_);
lean_closure_set(v___f_743_, 2, v___f_742_);
v___x_744_ = lean_box(v___x_740_);
v___f_745_ = lean_alloc_closure((void*)(l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__3___boxed), 3, 2);
lean_closure_set(v___f_745_, 0, v___x_744_);
lean_closure_set(v___f_745_, 1, v_toPure_703_);
v___x_746_ = lean_apply_4(v_toBind_707_, lean_box(0), lean_box(0), v_getRef_708_, v___f_745_);
v___x_747_ = lean_apply_4(v_toBind_707_, lean_box(0), lean_box(0), v___x_746_, v___f_743_);
return v___x_747_;
}
else
{
lean_object* v___x_748_; lean_object* v___x_749_; lean_object* v___x_750_; uint8_t v___x_751_; 
v___x_748_ = lean_unsigned_to_nat(1u);
v___x_749_ = l_Lean_Syntax_getArg(v___x_738_, v___x_748_);
lean_dec(v___x_738_);
v___x_750_ = ((lean_object*)(l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__14));
lean_inc(v___x_749_);
v___x_751_ = l_Lean_Syntax_isOfKind(v___x_749_, v___x_750_);
if (v___x_751_ == 0)
{
lean_object* v___f_752_; lean_object* v___f_753_; lean_object* v___f_754_; lean_object* v___x_755_; lean_object* v___f_756_; lean_object* v___x_757_; lean_object* v___x_758_; 
lean_dec(v___x_749_);
lean_dec(v_withFreshMacroScope_713_);
lean_dec_ref(v_toMonadRef_710_);
lean_dec(v_withRef_709_);
lean_dec(v_toSeqRight_706_);
lean_dec(v_toSeqLeft_705_);
lean_dec(v_toSeq_704_);
lean_dec_ref(v_toFunctor_702_);
lean_inc(v_toPure_703_);
v___f_752_ = lean_alloc_closure((void*)(l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_752_, 0, v_toPure_703_);
lean_closure_set(v___f_752_, 1, v_x_714_);
lean_inc_n(v_toBind_707_, 3);
v___f_753_ = lean_alloc_closure((void*)(l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__1___boxed), 4, 3);
lean_closure_set(v___f_753_, 0, v_toBind_707_);
lean_closure_set(v___f_753_, 1, v_getContext_712_);
lean_closure_set(v___f_753_, 2, v___f_752_);
v___f_754_ = lean_alloc_closure((void*)(l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__2___boxed), 4, 3);
lean_closure_set(v___f_754_, 0, v_toBind_707_);
lean_closure_set(v___f_754_, 1, v_getCurrMacroScope_711_);
lean_closure_set(v___f_754_, 2, v___f_753_);
v___x_755_ = lean_box(v___x_751_);
v___f_756_ = lean_alloc_closure((void*)(l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__3___boxed), 3, 2);
lean_closure_set(v___f_756_, 0, v___x_755_);
lean_closure_set(v___f_756_, 1, v_toPure_703_);
v___x_757_ = lean_apply_4(v_toBind_707_, lean_box(0), lean_box(0), v_getRef_708_, v___f_756_);
v___x_758_ = lean_apply_4(v_toBind_707_, lean_box(0), lean_box(0), v___x_757_, v___f_754_);
return v___x_758_;
}
else
{
lean_object* v___x_759_; lean_object* v___x_760_; uint8_t v___x_761_; 
v___x_759_ = l_Lean_Syntax_getArg(v___x_749_, v___x_737_);
lean_dec(v___x_749_);
v___x_760_ = lean_box(0);
v___x_761_ = l_Lean_Syntax_matchesIdent(v___x_759_, v___x_760_);
lean_dec(v___x_759_);
if (v___x_761_ == 0)
{
lean_object* v___f_762_; lean_object* v___f_763_; lean_object* v___f_764_; lean_object* v___x_765_; lean_object* v___f_766_; lean_object* v___x_767_; lean_object* v___x_768_; 
lean_dec(v_withFreshMacroScope_713_);
lean_dec_ref(v_toMonadRef_710_);
lean_dec(v_withRef_709_);
lean_dec(v_toSeqRight_706_);
lean_dec(v_toSeqLeft_705_);
lean_dec(v_toSeq_704_);
lean_dec_ref(v_toFunctor_702_);
lean_inc(v_toPure_703_);
v___f_762_ = lean_alloc_closure((void*)(l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_762_, 0, v_toPure_703_);
lean_closure_set(v___f_762_, 1, v_x_714_);
lean_inc_n(v_toBind_707_, 3);
v___f_763_ = lean_alloc_closure((void*)(l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__1___boxed), 4, 3);
lean_closure_set(v___f_763_, 0, v_toBind_707_);
lean_closure_set(v___f_763_, 1, v_getContext_712_);
lean_closure_set(v___f_763_, 2, v___f_762_);
v___f_764_ = lean_alloc_closure((void*)(l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__2___boxed), 4, 3);
lean_closure_set(v___f_764_, 0, v_toBind_707_);
lean_closure_set(v___f_764_, 1, v_getCurrMacroScope_711_);
lean_closure_set(v___f_764_, 2, v___f_763_);
v___x_765_ = lean_box(v___x_761_);
v___f_766_ = lean_alloc_closure((void*)(l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__3___boxed), 3, 2);
lean_closure_set(v___f_766_, 0, v___x_765_);
lean_closure_set(v___f_766_, 1, v_toPure_703_);
v___x_767_ = lean_apply_4(v_toBind_707_, lean_box(0), lean_box(0), v_getRef_708_, v___f_766_);
v___x_768_ = lean_apply_4(v_toBind_707_, lean_box(0), lean_box(0), v___x_767_, v___f_764_);
return v___x_768_;
}
else
{
lean_object* v___x_769_; lean_object* v___x_770_; uint8_t v___x_771_; 
v___x_769_ = lean_unsigned_to_nat(3u);
v___x_770_ = l_Lean_Syntax_getArg(v_x_714_, v___x_769_);
lean_inc(v___x_770_);
v___x_771_ = l_Lean_Syntax_matchesNull(v___x_770_, v___x_748_);
if (v___x_771_ == 0)
{
lean_object* v___f_772_; lean_object* v___f_773_; lean_object* v___f_774_; lean_object* v___x_775_; lean_object* v___f_776_; lean_object* v___x_777_; lean_object* v___x_778_; 
lean_dec(v___x_770_);
lean_dec(v_withFreshMacroScope_713_);
lean_dec_ref(v_toMonadRef_710_);
lean_dec(v_withRef_709_);
lean_dec(v_toSeqRight_706_);
lean_dec(v_toSeqLeft_705_);
lean_dec(v_toSeq_704_);
lean_dec_ref(v_toFunctor_702_);
lean_inc(v_toPure_703_);
v___f_772_ = lean_alloc_closure((void*)(l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_772_, 0, v_toPure_703_);
lean_closure_set(v___f_772_, 1, v_x_714_);
lean_inc_n(v_toBind_707_, 3);
v___f_773_ = lean_alloc_closure((void*)(l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__1___boxed), 4, 3);
lean_closure_set(v___f_773_, 0, v_toBind_707_);
lean_closure_set(v___f_773_, 1, v_getContext_712_);
lean_closure_set(v___f_773_, 2, v___f_772_);
v___f_774_ = lean_alloc_closure((void*)(l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__2___boxed), 4, 3);
lean_closure_set(v___f_774_, 0, v_toBind_707_);
lean_closure_set(v___f_774_, 1, v_getCurrMacroScope_711_);
lean_closure_set(v___f_774_, 2, v___f_773_);
v___x_775_ = lean_box(v___x_771_);
v___f_776_ = lean_alloc_closure((void*)(l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__3___boxed), 3, 2);
lean_closure_set(v___f_776_, 0, v___x_775_);
lean_closure_set(v___f_776_, 1, v_toPure_703_);
v___x_777_ = lean_apply_4(v_toBind_707_, lean_box(0), lean_box(0), v_getRef_708_, v___f_776_);
v___x_778_ = lean_apply_4(v_toBind_707_, lean_box(0), lean_box(0), v___x_777_, v___f_774_);
return v___x_778_;
}
else
{
lean_object* v___x_779_; lean_object* v___f_780_; lean_object* v_P_781_; lean_object* v___x_782_; lean_object* v___f_783_; lean_object* v___x_784_; lean_object* v___x_785_; 
v___x_779_ = lean_box(v___x_727_);
lean_inc_n(v_toPure_703_, 2);
v___f_780_ = lean_alloc_closure((void*)(l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__3___boxed), 3, 2);
lean_closure_set(v___f_780_, 0, v___x_779_);
lean_closure_set(v___f_780_, 1, v_toPure_703_);
v_P_781_ = l_Lean_Syntax_getArg(v_x_714_, v___x_748_);
lean_dec(v_x_714_);
v___x_782_ = l_Lean_Syntax_getArg(v___x_770_, v___x_737_);
lean_dec(v___x_770_);
lean_inc(v_getRef_708_);
lean_inc(v_getCurrMacroScope_711_);
lean_inc(v_getContext_712_);
lean_inc_n(v_toBind_707_, 2);
v___f_783_ = lean_alloc_closure((void*)(l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__6), 16, 15);
lean_closure_set(v___f_783_, 0, v___x_760_);
lean_closure_set(v___f_783_, 1, v___x_715_);
lean_closure_set(v___f_783_, 2, v___x_716_);
lean_closure_set(v___f_783_, 3, v___x_719_);
lean_closure_set(v___f_783_, 4, v___x_720_);
lean_closure_set(v___f_783_, 5, v___x_750_);
lean_closure_set(v___f_783_, 6, v___x_739_);
lean_closure_set(v___f_783_, 7, v___x_782_);
lean_closure_set(v___f_783_, 8, v___x_728_);
lean_closure_set(v___f_783_, 9, v_toPure_703_);
lean_closure_set(v___f_783_, 10, v_toBind_707_);
lean_closure_set(v___f_783_, 11, v_getContext_712_);
lean_closure_set(v___f_783_, 12, v_getCurrMacroScope_711_);
lean_closure_set(v___f_783_, 13, v_getRef_708_);
lean_closure_set(v___f_783_, 14, v___f_780_);
v___x_784_ = l_Std_Do_SPred_Notation_unpack___flat___redArg(v_toFunctor_702_, v_toPure_703_, v_toSeq_704_, v_toSeqLeft_705_, v_toSeqRight_706_, v_toBind_707_, v_getRef_708_, v_withRef_709_, v_toMonadRef_710_, v_getCurrMacroScope_711_, v_getContext_712_, v_withFreshMacroScope_713_, v_P_781_);
v___x_785_ = lean_apply_4(v_toBind_707_, lean_box(0), lean_box(0), v___x_784_, v___f_783_);
return v___x_785_;
}
}
}
}
}
}
else
{
lean_object* v___x_786_; lean_object* v___x_787_; lean_object* v___x_788_; uint8_t v___x_789_; 
v___x_786_ = lean_unsigned_to_nat(1u);
v___x_787_ = l_Lean_Syntax_getArg(v_x_714_, v___x_786_);
v___x_788_ = ((lean_object*)(l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__42));
lean_inc(v___x_787_);
v___x_789_ = l_Lean_Syntax_isOfKind(v___x_787_, v___x_788_);
if (v___x_789_ == 0)
{
lean_object* v___f_790_; lean_object* v___f_791_; lean_object* v___f_792_; lean_object* v___x_793_; lean_object* v___f_794_; lean_object* v___x_795_; lean_object* v___x_796_; 
lean_dec(v___x_787_);
lean_dec(v_withFreshMacroScope_713_);
lean_dec_ref(v_toMonadRef_710_);
lean_dec(v_withRef_709_);
lean_dec(v_toSeqRight_706_);
lean_dec(v_toSeqLeft_705_);
lean_dec(v_toSeq_704_);
lean_dec_ref(v_toFunctor_702_);
lean_inc(v_toPure_703_);
v___f_790_ = lean_alloc_closure((void*)(l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_790_, 0, v_toPure_703_);
lean_closure_set(v___f_790_, 1, v_x_714_);
lean_inc_n(v_toBind_707_, 3);
v___f_791_ = lean_alloc_closure((void*)(l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__1___boxed), 4, 3);
lean_closure_set(v___f_791_, 0, v_toBind_707_);
lean_closure_set(v___f_791_, 1, v_getContext_712_);
lean_closure_set(v___f_791_, 2, v___f_790_);
v___f_792_ = lean_alloc_closure((void*)(l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__2___boxed), 4, 3);
lean_closure_set(v___f_792_, 0, v_toBind_707_);
lean_closure_set(v___f_792_, 1, v_getCurrMacroScope_711_);
lean_closure_set(v___f_792_, 2, v___f_791_);
v___x_793_ = lean_box(v___x_789_);
v___f_794_ = lean_alloc_closure((void*)(l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__3___boxed), 3, 2);
lean_closure_set(v___f_794_, 0, v___x_793_);
lean_closure_set(v___f_794_, 1, v_toPure_703_);
v___x_795_ = lean_apply_4(v_toBind_707_, lean_box(0), lean_box(0), v_getRef_708_, v___f_794_);
v___x_796_ = lean_apply_4(v_toBind_707_, lean_box(0), lean_box(0), v___x_795_, v___f_792_);
return v___x_796_;
}
else
{
lean_object* v___x_797_; lean_object* v___x_798_; uint8_t v___x_799_; 
v___x_797_ = lean_unsigned_to_nat(0u);
v___x_798_ = l_Lean_Syntax_getArg(v___x_787_, v___x_786_);
v___x_799_ = l_Lean_Syntax_matchesNull(v___x_798_, v___x_797_);
if (v___x_799_ == 0)
{
lean_object* v___f_800_; lean_object* v___f_801_; lean_object* v___f_802_; lean_object* v___x_803_; lean_object* v___f_804_; lean_object* v___x_805_; lean_object* v___x_806_; 
lean_dec(v___x_787_);
lean_dec(v_withFreshMacroScope_713_);
lean_dec_ref(v_toMonadRef_710_);
lean_dec(v_withRef_709_);
lean_dec(v_toSeqRight_706_);
lean_dec(v_toSeqLeft_705_);
lean_dec(v_toSeq_704_);
lean_dec_ref(v_toFunctor_702_);
lean_inc(v_toPure_703_);
v___f_800_ = lean_alloc_closure((void*)(l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_800_, 0, v_toPure_703_);
lean_closure_set(v___f_800_, 1, v_x_714_);
lean_inc_n(v_toBind_707_, 3);
v___f_801_ = lean_alloc_closure((void*)(l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__1___boxed), 4, 3);
lean_closure_set(v___f_801_, 0, v_toBind_707_);
lean_closure_set(v___f_801_, 1, v_getContext_712_);
lean_closure_set(v___f_801_, 2, v___f_800_);
v___f_802_ = lean_alloc_closure((void*)(l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__2___boxed), 4, 3);
lean_closure_set(v___f_802_, 0, v_toBind_707_);
lean_closure_set(v___f_802_, 1, v_getCurrMacroScope_711_);
lean_closure_set(v___f_802_, 2, v___f_801_);
v___x_803_ = lean_box(v___x_799_);
v___f_804_ = lean_alloc_closure((void*)(l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__3___boxed), 3, 2);
lean_closure_set(v___f_804_, 0, v___x_803_);
lean_closure_set(v___f_804_, 1, v_toPure_703_);
v___x_805_ = lean_apply_4(v_toBind_707_, lean_box(0), lean_box(0), v_getRef_708_, v___f_804_);
v___x_806_ = lean_apply_4(v_toBind_707_, lean_box(0), lean_box(0), v___x_805_, v___f_802_);
return v___x_806_;
}
else
{
lean_object* v___x_807_; lean_object* v___f_808_; lean_object* v___x_809_; lean_object* v___x_810_; lean_object* v_b_811_; lean_object* v_xs_812_; lean_object* v___f_813_; lean_object* v___x_814_; lean_object* v___x_815_; 
lean_dec(v_x_714_);
v___x_807_ = lean_box(v___x_724_);
lean_inc_n(v_toPure_703_, 2);
v___f_808_ = lean_alloc_closure((void*)(l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__3___boxed), 3, 2);
lean_closure_set(v___f_808_, 0, v___x_807_);
lean_closure_set(v___f_808_, 1, v_toPure_703_);
v___x_809_ = l_Lean_Syntax_getArg(v___x_787_, v___x_797_);
v___x_810_ = lean_unsigned_to_nat(3u);
v_b_811_ = l_Lean_Syntax_getArg(v___x_787_, v___x_810_);
lean_dec(v___x_787_);
v_xs_812_ = l_Lean_Syntax_getArgs(v___x_809_);
lean_dec(v___x_809_);
lean_inc(v_getRef_708_);
lean_inc(v_getCurrMacroScope_711_);
lean_inc(v_getContext_712_);
lean_inc_n(v_toBind_707_, 2);
v___f_813_ = lean_alloc_closure((void*)(l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__7), 11, 10);
lean_closure_set(v___f_813_, 0, v___x_725_);
lean_closure_set(v___f_813_, 1, v_xs_812_);
lean_closure_set(v___f_813_, 2, v___x_788_);
lean_closure_set(v___f_813_, 3, v___x_726_);
lean_closure_set(v___f_813_, 4, v_toPure_703_);
lean_closure_set(v___f_813_, 5, v_toBind_707_);
lean_closure_set(v___f_813_, 6, v_getContext_712_);
lean_closure_set(v___f_813_, 7, v_getCurrMacroScope_711_);
lean_closure_set(v___f_813_, 8, v_getRef_708_);
lean_closure_set(v___f_813_, 9, v___f_808_);
v___x_814_ = l_Std_Do_SPred_Notation_unpack___flat___redArg(v_toFunctor_702_, v_toPure_703_, v_toSeq_704_, v_toSeqLeft_705_, v_toSeqRight_706_, v_toBind_707_, v_getRef_708_, v_withRef_709_, v_toMonadRef_710_, v_getCurrMacroScope_711_, v_getContext_712_, v_withFreshMacroScope_713_, v_b_811_);
v___x_815_ = lean_apply_4(v_toBind_707_, lean_box(0), lean_box(0), v___x_814_, v___f_813_);
return v___x_815_;
}
}
}
}
else
{
lean_object* v___x_816_; lean_object* v___f_817_; lean_object* v___x_818_; lean_object* v___x_819_; lean_object* v___x_820_; lean_object* v_t_821_; lean_object* v___x_822_; lean_object* v_e_823_; lean_object* v___f_824_; lean_object* v___x_825_; lean_object* v___x_826_; 
v___x_816_ = lean_box(v___x_722_);
lean_inc_n(v_toPure_703_, 2);
v___f_817_ = lean_alloc_closure((void*)(l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__3___boxed), 3, 2);
lean_closure_set(v___f_817_, 0, v___x_816_);
lean_closure_set(v___f_817_, 1, v_toPure_703_);
v___x_818_ = lean_unsigned_to_nat(1u);
v___x_819_ = l_Lean_Syntax_getArg(v_x_714_, v___x_818_);
v___x_820_ = lean_unsigned_to_nat(3u);
v_t_821_ = l_Lean_Syntax_getArg(v_x_714_, v___x_820_);
v___x_822_ = lean_unsigned_to_nat(5u);
v_e_823_ = l_Lean_Syntax_getArg(v_x_714_, v___x_822_);
lean_dec(v_x_714_);
lean_inc(v_withFreshMacroScope_713_);
lean_inc_ref(v_toMonadRef_710_);
lean_inc(v_withRef_709_);
lean_inc(v_toSeqRight_706_);
lean_inc(v_toSeqLeft_705_);
lean_inc(v_toSeq_704_);
lean_inc_ref(v_toFunctor_702_);
lean_inc(v_getRef_708_);
lean_inc(v_getCurrMacroScope_711_);
lean_inc(v_getContext_712_);
lean_inc_n(v_toBind_707_, 2);
v___f_824_ = lean_alloc_closure((void*)(l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__12___boxed), 17, 16);
lean_closure_set(v___f_824_, 0, v___x_723_);
lean_closure_set(v___f_824_, 1, v___x_819_);
lean_closure_set(v___f_824_, 2, v_toPure_703_);
lean_closure_set(v___f_824_, 3, v_toBind_707_);
lean_closure_set(v___f_824_, 4, v_getContext_712_);
lean_closure_set(v___f_824_, 5, v_getCurrMacroScope_711_);
lean_closure_set(v___f_824_, 6, v_getRef_708_);
lean_closure_set(v___f_824_, 7, v___f_817_);
lean_closure_set(v___f_824_, 8, v_toFunctor_702_);
lean_closure_set(v___f_824_, 9, v_toSeq_704_);
lean_closure_set(v___f_824_, 10, v_toSeqLeft_705_);
lean_closure_set(v___f_824_, 11, v_toSeqRight_706_);
lean_closure_set(v___f_824_, 12, v_withRef_709_);
lean_closure_set(v___f_824_, 13, v_toMonadRef_710_);
lean_closure_set(v___f_824_, 14, v_withFreshMacroScope_713_);
lean_closure_set(v___f_824_, 15, v_e_823_);
v___x_825_ = l_Std_Do_SPred_Notation_unpack___flat___redArg(v_toFunctor_702_, v_toPure_703_, v_toSeq_704_, v_toSeqLeft_705_, v_toSeqRight_706_, v_toBind_707_, v_getRef_708_, v_withRef_709_, v_toMonadRef_710_, v_getCurrMacroScope_711_, v_getContext_712_, v_withFreshMacroScope_713_, v_t_821_);
v___x_826_ = lean_apply_4(v_toBind_707_, lean_box(0), lean_box(0), v___x_825_, v___f_824_);
return v___x_826_;
}
}
else
{
lean_object* v___x_827_; lean_object* v___x_828_; lean_object* v___x_829_; uint8_t v___x_830_; 
v___x_827_ = lean_unsigned_to_nat(0u);
v___x_828_ = l_Lean_Syntax_getArg(v_x_714_, v___x_827_);
v___x_829_ = ((lean_object*)(l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__12));
lean_inc(v___x_828_);
v___x_830_ = l_Lean_Syntax_isOfKind(v___x_828_, v___x_829_);
if (v___x_830_ == 0)
{
lean_object* v___f_831_; lean_object* v___f_832_; lean_object* v___f_833_; lean_object* v___x_834_; lean_object* v___f_835_; lean_object* v___x_836_; lean_object* v___x_837_; 
lean_dec(v___x_828_);
lean_dec(v_withFreshMacroScope_713_);
lean_dec_ref(v_toMonadRef_710_);
lean_dec(v_withRef_709_);
lean_dec(v_toSeqRight_706_);
lean_dec(v_toSeqLeft_705_);
lean_dec(v_toSeq_704_);
lean_dec_ref(v_toFunctor_702_);
lean_inc(v_toPure_703_);
v___f_831_ = lean_alloc_closure((void*)(l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_831_, 0, v_toPure_703_);
lean_closure_set(v___f_831_, 1, v_x_714_);
lean_inc_n(v_toBind_707_, 3);
v___f_832_ = lean_alloc_closure((void*)(l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__1___boxed), 4, 3);
lean_closure_set(v___f_832_, 0, v_toBind_707_);
lean_closure_set(v___f_832_, 1, v_getContext_712_);
lean_closure_set(v___f_832_, 2, v___f_831_);
v___f_833_ = lean_alloc_closure((void*)(l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__2___boxed), 4, 3);
lean_closure_set(v___f_833_, 0, v_toBind_707_);
lean_closure_set(v___f_833_, 1, v_getCurrMacroScope_711_);
lean_closure_set(v___f_833_, 2, v___f_832_);
v___x_834_ = lean_box(v___x_830_);
v___f_835_ = lean_alloc_closure((void*)(l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__3___boxed), 3, 2);
lean_closure_set(v___f_835_, 0, v___x_834_);
lean_closure_set(v___f_835_, 1, v_toPure_703_);
v___x_836_ = lean_apply_4(v_toBind_707_, lean_box(0), lean_box(0), v_getRef_708_, v___f_835_);
v___x_837_ = lean_apply_4(v_toBind_707_, lean_box(0), lean_box(0), v___x_836_, v___f_833_);
return v___x_837_;
}
else
{
lean_object* v___x_838_; lean_object* v___x_839_; lean_object* v___x_840_; uint8_t v___x_841_; 
v___x_838_ = lean_unsigned_to_nat(1u);
v___x_839_ = l_Lean_Syntax_getArg(v___x_828_, v___x_838_);
lean_dec(v___x_828_);
v___x_840_ = ((lean_object*)(l_Std_Do___aux__Std__Do__SPred__Notation__Basic______macroRules__Std__Do__termSpred_x28___x29__2___closed__14));
lean_inc(v___x_839_);
v___x_841_ = l_Lean_Syntax_isOfKind(v___x_839_, v___x_840_);
if (v___x_841_ == 0)
{
lean_object* v___f_842_; lean_object* v___f_843_; lean_object* v___f_844_; lean_object* v___x_845_; lean_object* v___f_846_; lean_object* v___x_847_; lean_object* v___x_848_; 
lean_dec(v___x_839_);
lean_dec(v_withFreshMacroScope_713_);
lean_dec_ref(v_toMonadRef_710_);
lean_dec(v_withRef_709_);
lean_dec(v_toSeqRight_706_);
lean_dec(v_toSeqLeft_705_);
lean_dec(v_toSeq_704_);
lean_dec_ref(v_toFunctor_702_);
lean_inc(v_toPure_703_);
v___f_842_ = lean_alloc_closure((void*)(l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_842_, 0, v_toPure_703_);
lean_closure_set(v___f_842_, 1, v_x_714_);
lean_inc_n(v_toBind_707_, 3);
v___f_843_ = lean_alloc_closure((void*)(l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__1___boxed), 4, 3);
lean_closure_set(v___f_843_, 0, v_toBind_707_);
lean_closure_set(v___f_843_, 1, v_getContext_712_);
lean_closure_set(v___f_843_, 2, v___f_842_);
v___f_844_ = lean_alloc_closure((void*)(l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__2___boxed), 4, 3);
lean_closure_set(v___f_844_, 0, v_toBind_707_);
lean_closure_set(v___f_844_, 1, v_getCurrMacroScope_711_);
lean_closure_set(v___f_844_, 2, v___f_843_);
v___x_845_ = lean_box(v___x_841_);
v___f_846_ = lean_alloc_closure((void*)(l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__3___boxed), 3, 2);
lean_closure_set(v___f_846_, 0, v___x_845_);
lean_closure_set(v___f_846_, 1, v_toPure_703_);
v___x_847_ = lean_apply_4(v_toBind_707_, lean_box(0), lean_box(0), v_getRef_708_, v___f_846_);
v___x_848_ = lean_apply_4(v_toBind_707_, lean_box(0), lean_box(0), v___x_847_, v___f_844_);
return v___x_848_;
}
else
{
lean_object* v___x_849_; lean_object* v___x_850_; uint8_t v___x_851_; 
v___x_849_ = l_Lean_Syntax_getArg(v___x_839_, v___x_827_);
lean_dec(v___x_839_);
v___x_850_ = lean_box(0);
v___x_851_ = l_Lean_Syntax_matchesIdent(v___x_849_, v___x_850_);
lean_dec(v___x_849_);
if (v___x_851_ == 0)
{
lean_object* v___f_852_; lean_object* v___f_853_; lean_object* v___f_854_; lean_object* v___x_855_; lean_object* v___f_856_; lean_object* v___x_857_; lean_object* v___x_858_; 
lean_dec(v_withFreshMacroScope_713_);
lean_dec_ref(v_toMonadRef_710_);
lean_dec(v_withRef_709_);
lean_dec(v_toSeqRight_706_);
lean_dec(v_toSeqLeft_705_);
lean_dec(v_toSeq_704_);
lean_dec_ref(v_toFunctor_702_);
lean_inc(v_toPure_703_);
v___f_852_ = lean_alloc_closure((void*)(l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_852_, 0, v_toPure_703_);
lean_closure_set(v___f_852_, 1, v_x_714_);
lean_inc_n(v_toBind_707_, 3);
v___f_853_ = lean_alloc_closure((void*)(l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__1___boxed), 4, 3);
lean_closure_set(v___f_853_, 0, v_toBind_707_);
lean_closure_set(v___f_853_, 1, v_getContext_712_);
lean_closure_set(v___f_853_, 2, v___f_852_);
v___f_854_ = lean_alloc_closure((void*)(l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__2___boxed), 4, 3);
lean_closure_set(v___f_854_, 0, v_toBind_707_);
lean_closure_set(v___f_854_, 1, v_getCurrMacroScope_711_);
lean_closure_set(v___f_854_, 2, v___f_853_);
v___x_855_ = lean_box(v___x_851_);
v___f_856_ = lean_alloc_closure((void*)(l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__3___boxed), 3, 2);
lean_closure_set(v___f_856_, 0, v___x_855_);
lean_closure_set(v___f_856_, 1, v_toPure_703_);
v___x_857_ = lean_apply_4(v_toBind_707_, lean_box(0), lean_box(0), v_getRef_708_, v___f_856_);
v___x_858_ = lean_apply_4(v_toBind_707_, lean_box(0), lean_box(0), v___x_857_, v___f_854_);
return v___x_858_;
}
else
{
lean_object* v___x_859_; lean_object* v___f_860_; lean_object* v___f_861_; lean_object* v_P_862_; lean_object* v___x_863_; lean_object* v___x_864_; 
v___x_859_ = lean_box(v___x_718_);
lean_inc_n(v_toPure_703_, 2);
v___f_860_ = lean_alloc_closure((void*)(l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__3___boxed), 3, 2);
lean_closure_set(v___f_860_, 0, v___x_859_);
lean_closure_set(v___f_860_, 1, v_toPure_703_);
lean_inc(v_getRef_708_);
lean_inc(v_getCurrMacroScope_711_);
lean_inc(v_getContext_712_);
lean_inc_n(v_toBind_707_, 2);
v___f_861_ = lean_alloc_closure((void*)(l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__15), 15, 14);
lean_closure_set(v___f_861_, 0, v___x_850_);
lean_closure_set(v___f_861_, 1, v___x_715_);
lean_closure_set(v___f_861_, 2, v___x_716_);
lean_closure_set(v___f_861_, 3, v___x_719_);
lean_closure_set(v___f_861_, 4, v___x_720_);
lean_closure_set(v___f_861_, 5, v___x_840_);
lean_closure_set(v___f_861_, 6, v___x_829_);
lean_closure_set(v___f_861_, 7, v___x_721_);
lean_closure_set(v___f_861_, 8, v_toPure_703_);
lean_closure_set(v___f_861_, 9, v_toBind_707_);
lean_closure_set(v___f_861_, 10, v_getContext_712_);
lean_closure_set(v___f_861_, 11, v_getCurrMacroScope_711_);
lean_closure_set(v___f_861_, 12, v_getRef_708_);
lean_closure_set(v___f_861_, 13, v___f_860_);
v_P_862_ = l_Lean_Syntax_getArg(v_x_714_, v___x_838_);
lean_dec(v_x_714_);
v___x_863_ = l_Std_Do_SPred_Notation_unpack___flat___redArg(v_toFunctor_702_, v_toPure_703_, v_toSeq_704_, v_toSeqLeft_705_, v_toSeqRight_706_, v_toBind_707_, v_getRef_708_, v_withRef_709_, v_toMonadRef_710_, v_getCurrMacroScope_711_, v_getContext_712_, v_withFreshMacroScope_713_, v_P_862_);
v___x_864_ = lean_apply_4(v_toBind_707_, lean_box(0), lean_box(0), v___x_863_, v___f_861_);
return v___x_864_;
}
}
}
}
}
else
{
lean_object* v___f_865_; lean_object* v___x_866_; lean_object* v___x_867_; lean_object* v___f_868_; lean_object* v___f_869_; lean_object* v___f_870_; lean_object* v___x_871_; lean_object* v___x_872_; 
lean_dec(v_withFreshMacroScope_713_);
lean_dec_ref(v_toMonadRef_710_);
lean_dec(v_withRef_709_);
lean_dec(v_toSeqRight_706_);
lean_dec(v_toSeqLeft_705_);
lean_dec(v_toSeq_704_);
lean_dec_ref(v_toFunctor_702_);
lean_inc(v_toPure_703_);
v___f_865_ = lean_alloc_closure((void*)(l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__17___boxed), 2, 1);
lean_closure_set(v___f_865_, 0, v_toPure_703_);
v___x_866_ = lean_unsigned_to_nat(1u);
v___x_867_ = l_Lean_Syntax_getArg(v_x_714_, v___x_866_);
lean_dec(v_x_714_);
v___f_868_ = lean_alloc_closure((void*)(l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__18___boxed), 3, 2);
lean_closure_set(v___f_868_, 0, v_toPure_703_);
lean_closure_set(v___f_868_, 1, v___x_867_);
lean_inc_n(v_toBind_707_, 3);
v___f_869_ = lean_alloc_closure((void*)(l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__1___boxed), 4, 3);
lean_closure_set(v___f_869_, 0, v_toBind_707_);
lean_closure_set(v___f_869_, 1, v_getContext_712_);
lean_closure_set(v___f_869_, 2, v___f_868_);
v___f_870_ = lean_alloc_closure((void*)(l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__2___boxed), 4, 3);
lean_closure_set(v___f_870_, 0, v_toBind_707_);
lean_closure_set(v___f_870_, 1, v_getCurrMacroScope_711_);
lean_closure_set(v___f_870_, 2, v___f_869_);
v___x_871_ = lean_apply_4(v_toBind_707_, lean_box(0), lean_box(0), v_getRef_708_, v___f_865_);
v___x_872_ = lean_apply_4(v_toBind_707_, lean_box(0), lean_box(0), v___x_871_, v___f_870_);
return v___x_872_;
}
}
}
LEAN_EXPORT lean_object* l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__12(lean_object* v___x_873_, lean_object* v___x_874_, lean_object* v_toPure_875_, lean_object* v_toBind_876_, lean_object* v_getContext_877_, lean_object* v_getCurrMacroScope_878_, lean_object* v_getRef_879_, lean_object* v___f_880_, lean_object* v_toFunctor_881_, lean_object* v_toSeq_882_, lean_object* v_toSeqLeft_883_, lean_object* v_toSeqRight_884_, lean_object* v_withRef_885_, lean_object* v_toMonadRef_886_, lean_object* v_withFreshMacroScope_887_, lean_object* v_e_888_, lean_object* v_t_889_){
_start:
{
lean_object* v___f_890_; lean_object* v___x_891_; lean_object* v___x_892_; 
lean_inc(v_getRef_879_);
lean_inc(v_getCurrMacroScope_878_);
lean_inc(v_getContext_877_);
lean_inc_n(v_toBind_876_, 2);
lean_inc(v_toPure_875_);
v___f_890_ = lean_alloc_closure((void*)(l_Std_Do_SPred_Notation_unpack___flat___redArg___lam__9), 10, 9);
lean_closure_set(v___f_890_, 0, v___x_873_);
lean_closure_set(v___f_890_, 1, v___x_874_);
lean_closure_set(v___f_890_, 2, v_t_889_);
lean_closure_set(v___f_890_, 3, v_toPure_875_);
lean_closure_set(v___f_890_, 4, v_toBind_876_);
lean_closure_set(v___f_890_, 5, v_getContext_877_);
lean_closure_set(v___f_890_, 6, v_getCurrMacroScope_878_);
lean_closure_set(v___f_890_, 7, v_getRef_879_);
lean_closure_set(v___f_890_, 8, v___f_880_);
v___x_891_ = l_Std_Do_SPred_Notation_unpack___flat___redArg(v_toFunctor_881_, v_toPure_875_, v_toSeq_882_, v_toSeqLeft_883_, v_toSeqRight_884_, v_toBind_876_, v_getRef_879_, v_withRef_885_, v_toMonadRef_886_, v_getCurrMacroScope_878_, v_getContext_877_, v_withFreshMacroScope_887_, v_e_888_);
v___x_892_ = lean_apply_4(v_toBind_876_, lean_box(0), lean_box(0), v___x_891_, v___f_890_);
return v___x_892_;
}
}
LEAN_EXPORT lean_object* l_Std_Do_SPred_Notation_unpack___flat(lean_object* v_m_893_, lean_object* v_toFunctor_894_, lean_object* v_toPure_895_, lean_object* v_toSeq_896_, lean_object* v_toSeqLeft_897_, lean_object* v_toSeqRight_898_, lean_object* v_toBind_899_, lean_object* v_getRef_900_, lean_object* v_withRef_901_, lean_object* v_toMonadRef_902_, lean_object* v_getCurrMacroScope_903_, lean_object* v_getContext_904_, lean_object* v_withFreshMacroScope_905_, lean_object* v_x_906_){
_start:
{
lean_object* v___x_907_; 
v___x_907_ = l_Std_Do_SPred_Notation_unpack___flat___redArg(v_toFunctor_894_, v_toPure_895_, v_toSeq_896_, v_toSeqLeft_897_, v_toSeqRight_898_, v_toBind_899_, v_getRef_900_, v_withRef_901_, v_toMonadRef_902_, v_getCurrMacroScope_903_, v_getContext_904_, v_withFreshMacroScope_905_, v_x_906_);
return v___x_907_;
}
}
LEAN_EXPORT lean_object* l_Std_Do_SPred_Notation_unpack(lean_object* v_m_908_, lean_object* v_inst_909_, lean_object* v_inst_910_, lean_object* v_inst_911_, lean_object* v_x_912_){
_start:
{
lean_object* v___f_913_; lean_object* v___f_914_; lean_object* v___f_915_; lean_object* v___f_916_; lean_object* v___f_917_; lean_object* v___f_918_; lean_object* v___f_919_; lean_object* v___f_920_; lean_object* v___f_921_; lean_object* v___f_922_; lean_object* v___f_923_; lean_object* v___f_924_; lean_object* v___f_925_; lean_object* v___x_926_; 
v___f_913_ = lean_ctor_get(v_inst_909_, 0);
lean_inc_ref(v___f_913_);
v___f_914_ = lean_ctor_get(v_inst_909_, 1);
lean_inc(v___f_914_);
lean_dec_ref(v_inst_909_);
v___f_915_ = lean_ctor_get(v___f_913_, 0);
lean_inc_ref(v___f_915_);
v___f_916_ = lean_ctor_get(v___f_913_, 1);
lean_inc(v___f_916_);
v___f_917_ = lean_ctor_get(v___f_913_, 2);
lean_inc(v___f_917_);
v___f_918_ = lean_ctor_get(v___f_913_, 3);
lean_inc(v___f_918_);
v___f_919_ = lean_ctor_get(v___f_913_, 4);
lean_inc(v___f_919_);
lean_dec_ref(v___f_913_);
v___f_920_ = lean_ctor_get(v_inst_910_, 0);
lean_inc(v___f_920_);
v___f_921_ = lean_ctor_get(v_inst_910_, 1);
lean_inc(v___f_921_);
lean_dec_ref(v_inst_910_);
v___f_922_ = lean_ctor_get(v_inst_911_, 0);
lean_inc_ref(v___f_922_);
v___f_923_ = lean_ctor_get(v_inst_911_, 1);
lean_inc(v___f_923_);
v___f_924_ = lean_ctor_get(v_inst_911_, 2);
lean_inc(v___f_924_);
v___f_925_ = lean_ctor_get(v_inst_911_, 3);
lean_inc(v___f_925_);
lean_dec_ref(v_inst_911_);
v___x_926_ = l_Std_Do_SPred_Notation_unpack___flat___redArg(v___f_915_, v___f_916_, v___f_917_, v___f_918_, v___f_919_, v___f_914_, v___f_920_, v___f_921_, v___f_922_, v___f_923_, v___f_924_, v___f_925_, v_x_912_);
return v___x_926_;
}
}
lean_object* runtime_initialize_Std_Do_SPred_SPred(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Do_SPred_Notation_Basic(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Std_Do_SPred_SPred(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Std_Do_SPred_Notation_Basic(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Std_Do_SPred_SPred(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Do_SPred_Notation_Basic(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Std_Do_SPred_SPred(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Do_SPred_Notation_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Do_SPred_Notation_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Do_SPred_Notation_Basic(builtin);
}
#ifdef __cplusplus
}
#endif
