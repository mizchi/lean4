// Lean compiler output
// Module: Std.Data.DTreeMap.Internal.Queries
// Imports: public import Init.Data.Nat.Compare public import Std.Data.DTreeMap.Internal.Balanced public import Std.Data.DTreeMap.Internal.Ordered public import Init.BinderPredicates public import Init.Data.Option.BasicAux import Init.Data.Nat.Lemmas import Init.Data.Nat.Internal.Linear import Init.Omega import Init.RCases import Init.WFTactics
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
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_panic___redArg(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
uint8_t l_Lean_Syntax_isOfKind(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getArg(lean_object*, lean_object*);
lean_object* l_Lean_SourceInfo_fromRef(lean_object*, uint8_t);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_String_toRawSubstring_x27(lean_object*);
lean_object* l_Lean_addMacroScope(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node2(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Syntax_matchesNull(lean_object*, lean_object*);
lean_object* l_Lean_replaceRef(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_instCoeTypeForall___redArg();
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_instCoeTypeForall___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_instCoeTypeForall(lean_object*);
static const lean_string_object l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Std"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__0_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "DTreeMap"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__1 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__1_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "Internal"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__2 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__2_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Impl"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__3 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__3_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "term_~m_"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__4 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__4_value;
static const lean_ctor_object l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__5_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(48, 144, 193, 124, 159, 137, 91, 218)}};
static const lean_ctor_object l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__5_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__5_value_aux_0),((lean_object*)&l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__1_value),LEAN_SCALAR_PTR_LITERAL(194, 1, 106, 2, 110, 100, 218, 30)}};
static const lean_ctor_object l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__5_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__5_value_aux_1),((lean_object*)&l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__2_value),LEAN_SCALAR_PTR_LITERAL(27, 108, 102, 221, 169, 83, 94, 148)}};
static const lean_ctor_object l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__5_value_aux_3 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__5_value_aux_2),((lean_object*)&l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__3_value),LEAN_SCALAR_PTR_LITERAL(7, 90, 101, 118, 142, 120, 198, 229)}};
static const lean_ctor_object l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__5_value_aux_3),((lean_object*)&l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__4_value),LEAN_SCALAR_PTR_LITERAL(173, 252, 101, 70, 173, 83, 175, 204)}};
static const lean_object* l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__5 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__5_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "andthen"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__6 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__6_value;
static const lean_ctor_object l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__6_value),LEAN_SCALAR_PTR_LITERAL(40, 255, 78, 30, 143, 119, 117, 174)}};
static const lean_object* l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__7 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__7_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " ~m "};
static const lean_object* l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__8 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__8_value;
static const lean_ctor_object l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 5}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__8_value)}};
static const lean_object* l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__9 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__9_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "term"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__10 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__10_value;
static const lean_ctor_object l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__10_value),LEAN_SCALAR_PTR_LITERAL(187, 230, 181, 162, 253, 146, 122, 119)}};
static const lean_object* l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__11 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__11_value;
static const lean_ctor_object l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 7}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__11_value),((lean_object*)(((size_t)(51) << 1) | 1))}};
static const lean_object* l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__12 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__12_value;
static const lean_ctor_object l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__7_value),((lean_object*)&l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__9_value),((lean_object*)&l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__12_value)}};
static const lean_object* l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__13 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__13_value;
static const lean_ctor_object l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 4}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__5_value),((lean_object*)(((size_t)(50) << 1) | 1)),((lean_object*)(((size_t)(51) << 1) | 1)),((lean_object*)&l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__13_value)}};
static const lean_object* l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__14 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__14_value;
LEAN_EXPORT const lean_object* l_Std_DTreeMap_Internal_Impl_term___x7em__ = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__14_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__0_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Parser"};
static const lean_object* l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__1 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__1_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Term"};
static const lean_object* l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__2 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__2_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "app"};
static const lean_object* l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__3 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__3_value;
static const lean_ctor_object l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__4_value_aux_0),((lean_object*)&l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__4_value_aux_1),((lean_object*)&l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__4_value_aux_2),((lean_object*)&l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__3_value),LEAN_SCALAR_PTR_LITERAL(69, 118, 10, 41, 220, 156, 243, 179)}};
static const lean_object* l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__4 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__4_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "Equiv"};
static const lean_object* l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__5 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__5_value;
static lean_once_cell_t l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__6;
static const lean_ctor_object l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__5_value),LEAN_SCALAR_PTR_LITERAL(0, 253, 123, 237, 128, 91, 245, 83)}};
static const lean_object* l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__7 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__7_value;
static const lean_ctor_object l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__8_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(48, 144, 193, 124, 159, 137, 91, 218)}};
static const lean_ctor_object l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__8_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__8_value_aux_0),((lean_object*)&l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__1_value),LEAN_SCALAR_PTR_LITERAL(194, 1, 106, 2, 110, 100, 218, 30)}};
static const lean_ctor_object l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__8_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__8_value_aux_1),((lean_object*)&l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__2_value),LEAN_SCALAR_PTR_LITERAL(27, 108, 102, 221, 169, 83, 94, 148)}};
static const lean_ctor_object l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__8_value_aux_3 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__8_value_aux_2),((lean_object*)&l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__3_value),LEAN_SCALAR_PTR_LITERAL(7, 90, 101, 118, 142, 120, 198, 229)}};
static const lean_ctor_object l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__8_value_aux_3),((lean_object*)&l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__5_value),LEAN_SCALAR_PTR_LITERAL(108, 66, 18, 64, 176, 254, 8, 146)}};
static const lean_object* l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__8 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__8_value;
static const lean_ctor_object l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__8_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__9 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__9_value;
static const lean_ctor_object l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__8_value)}};
static const lean_object* l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__10 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__10_value;
static const lean_ctor_object l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__10_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__11 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__11_value;
static const lean_ctor_object l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__9_value),((lean_object*)&l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__11_value)}};
static const lean_object* l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__12 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__12_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "null"};
static const lean_object* l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__13 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__13_value;
static const lean_ctor_object l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__13_value),LEAN_SCALAR_PTR_LITERAL(24, 58, 49, 223, 146, 207, 197, 136)}};
static const lean_object* l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__14 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__14_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______unexpand__Std__DTreeMap__Internal__Impl__Equiv__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "ident"};
static const lean_object* l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______unexpand__Std__DTreeMap__Internal__Impl__Equiv__1___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______unexpand__Std__DTreeMap__Internal__Impl__Equiv__1___closed__0_value;
static const lean_ctor_object l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______unexpand__Std__DTreeMap__Internal__Impl__Equiv__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______unexpand__Std__DTreeMap__Internal__Impl__Equiv__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(52, 159, 208, 51, 14, 60, 6, 71)}};
static const lean_object* l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______unexpand__Std__DTreeMap__Internal__Impl__Equiv__1___closed__1 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______unexpand__Std__DTreeMap__Internal__Impl__Equiv__1___closed__1_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______unexpand__Std__DTreeMap__Internal__Impl__Equiv__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______unexpand__Std__DTreeMap__Internal__Impl__Equiv__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_instMembershipOfOrd___redArg();
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_instMembershipOfOrd___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_instMembershipOfOrd(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_instMembershipOfOrd___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_instDecidableMem___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_instDecidableMem___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_instDecidableMem(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_instDecidableMem___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_contains_match__3_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_contains_match__3_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_contains_match__1_splitter___redArg(uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_contains_match__1_splitter___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_contains_match__1_splitter(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_contains_match__1_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_isEmpty___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_isEmpty___redArg___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_isEmpty(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_isEmpty___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_get_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_get_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_get___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_get(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_DTreeMap_Internal_Impl_get_x21___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "Std.Data.DTreeMap.Internal.Queries"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_get_x21___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_get_x21___redArg___closed__0_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_get_x21___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "Std.DTreeMap.Internal.Impl.get!"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_get_x21___redArg___closed__1 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_get_x21___redArg___closed__1_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_get_x21___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "Key is not present in map"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_get_x21___redArg___closed__2 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_get_x21___redArg___closed__2_value;
static lean_once_cell_t l_Std_DTreeMap_Internal_Impl_get_x21___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Internal_Impl_get_x21___redArg___closed__3;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_get_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_get_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_get_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_get_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntry_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntry_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntry___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntry(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_DTreeMap_Internal_Impl_getEntry_x21___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "Std.DTreeMap.Internal.Impl.getEntry!"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_getEntry_x21___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_getEntry_x21___redArg___closed__0_value;
static lean_once_cell_t l_Std_DTreeMap_Internal_Impl_getEntry_x21___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Internal_Impl_getEntry_x21___redArg___closed__1;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntry_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntry_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntry_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntry_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKey_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKey_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKey___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKey(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_DTreeMap_Internal_Impl_getKey_x21___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "Std.DTreeMap.Internal.Impl.getKey!"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_getKey_x21___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_getKey_x21___redArg___closed__0_value;
static lean_once_cell_t l_Std_DTreeMap_Internal_Impl_getKey_x21___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Internal_Impl_getKey_x21___redArg___closed__1;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKey_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKey_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKey_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKey_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_DTreeMap_Internal_Impl_Const_get_x21___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 38, .m_capacity = 38, .m_length = 37, .m_data = "Std.DTreeMap.Internal.Impl.Const.get!"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x21___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_Const_get_x21___redArg___closed__0_value;
static lean_once_cell_t l_Std_DTreeMap_Internal_Impl_Const_get_x21___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x21___redArg___closed__1;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___flat___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___flat___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__0_value;
static const lean_closure_object l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__1 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__1_value;
static const lean_closure_object l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__2 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__2_value;
static const lean_closure_object l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__3 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__3_value;
static const lean_closure_object l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__4 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__4_value;
static const lean_closure_object l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__5 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__5_value;
static const lean_closure_object l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__6 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__6_value;
static const lean_ctor_object l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__0_value),((lean_object*)&l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__1_value)}};
static const lean_object* l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__7 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__7_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldrM___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldrM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldr___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldr(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forM___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forM___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forIn___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forIn___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forIn(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_instForInSigmaOfMonad___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_instForInSigmaOfMonad___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_instForInSigmaOfMonad___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_instForInSigmaOfMonad(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_any___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_any___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Std_DTreeMap_Internal_Impl_any___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_DTreeMap_Internal_Impl_any___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_any___redArg___closed__0_value;
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_any___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_any___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_any(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_any___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_all___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_all___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_all___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_all___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_all(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_all___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keys___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keys___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_DTreeMap_Internal_Impl_keys___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_DTreeMap_Internal_Impl_keys___redArg___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DTreeMap_Internal_Impl_keys___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_keys___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keys___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keys(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keysArray___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keysArray___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_DTreeMap_Internal_Impl_keysArray___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_DTreeMap_Internal_Impl_keysArray___redArg___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DTreeMap_Internal_Impl_keysArray___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_keysArray___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keysArray___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keysArray(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_values___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_values___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_DTreeMap_Internal_Impl_values___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_DTreeMap_Internal_Impl_values___redArg___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DTreeMap_Internal_Impl_values___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_values___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_values___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_values(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_valuesArray___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_valuesArray___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_DTreeMap_Internal_Impl_valuesArray___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_DTreeMap_Internal_Impl_valuesArray___redArg___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DTreeMap_Internal_Impl_valuesArray___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_valuesArray___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_valuesArray___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_valuesArray(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_toList___redArg___lam__0(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_DTreeMap_Internal_Impl_toList___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_DTreeMap_Internal_Impl_toList___redArg___lam__0, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DTreeMap_Internal_Impl_toList___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_toList___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_toList___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_toList(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_toArray___redArg___lam__0(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_DTreeMap_Internal_Impl_toArray___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_DTreeMap_Internal_Impl_toArray___redArg___lam__0, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DTreeMap_Internal_Impl_toArray___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_toArray___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_toArray___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_toArray(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_toList___redArg___lam__0(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_DTreeMap_Internal_Impl_Const_toList___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_DTreeMap_Internal_Impl_Const_toList___redArg___lam__0, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DTreeMap_Internal_Impl_Const_toList___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_Const_toList___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_toList___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_toList(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_toArray___redArg___lam__0(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_DTreeMap_Internal_Impl_Const_toArray___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_DTreeMap_Internal_Impl_Const_toArray___redArg___lam__0, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DTreeMap_Internal_Impl_Const_toArray___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_Const_toArray___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_toArray___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_toArray(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minEntry_x3f___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minEntry_x3f___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minEntry_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minEntry_x3f___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_minEntry_x3f_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_minEntry_x3f_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minEntry___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minEntry___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minEntry(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minEntry___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_minEntry_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_minEntry_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_DTreeMap_Internal_Impl_minEntry_x21___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "Std.DTreeMap.Internal.Impl.minEntry!"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_minEntry_x21___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_minEntry_x21___redArg___closed__0_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_minEntry_x21___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "Map is empty"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_minEntry_x21___redArg___closed__1 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_minEntry_x21___redArg___closed__1_value;
static lean_once_cell_t l_Std_DTreeMap_Internal_Impl_minEntry_x21___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Internal_Impl_minEntry_x21___redArg___closed__2;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minEntry_x21___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minEntry_x21___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minEntry_x21(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minEntry_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minEntryD___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minEntryD___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minEntryD(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minEntryD___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_minEntryD_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_minEntryD_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxEntry_x3f___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxEntry_x3f___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxEntry_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxEntry_x3f___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_maxEntry_x3f_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_maxEntry_x3f_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxEntry___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxEntry___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxEntry(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxEntry___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_maxEntry_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_maxEntry_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_DTreeMap_Internal_Impl_maxEntry_x21___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "Std.DTreeMap.Internal.Impl.maxEntry!"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_maxEntry_x21___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_maxEntry_x21___redArg___closed__0_value;
static lean_once_cell_t l_Std_DTreeMap_Internal_Impl_maxEntry_x21___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Internal_Impl_maxEntry_x21___redArg___closed__1;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxEntry_x21___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxEntry_x21___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxEntry_x21(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxEntry_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxEntryD___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxEntryD___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxEntryD(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxEntryD___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_maxEntryD_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_maxEntryD_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minKey_x3f___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minKey_x3f___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minKey_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minKey_x3f___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minKey___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minKey___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minKey(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minKey___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_DTreeMap_Internal_Impl_minKey_x21___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "Std.DTreeMap.Internal.Impl.minKey!"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_minKey_x21___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_minKey_x21___redArg___closed__0_value;
static lean_once_cell_t l_Std_DTreeMap_Internal_Impl_minKey_x21___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Internal_Impl_minKey_x21___redArg___closed__1;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minKey_x21___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minKey_x21___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minKey_x21(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minKey_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minKeyD___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minKeyD___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minKeyD(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minKeyD___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_minKeyD_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_minKeyD_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxKey_x3f___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxKey_x3f___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxKey_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxKey_x3f___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxKey___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxKey___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxKey(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxKey___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_DTreeMap_Internal_Impl_maxKey_x21___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "Std.DTreeMap.Internal.Impl.maxKey!"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_maxKey_x21___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_maxKey_x21___redArg___closed__0_value;
static lean_once_cell_t l_Std_DTreeMap_Internal_Impl_maxKey_x21___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Internal_Impl_maxKey_x21___redArg___closed__1;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxKey_x21___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxKey_x21___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxKey_x21(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxKey_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxKeyD___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxKeyD___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxKeyD(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxKeyD___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_maxKeyD_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_maxKeyD_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_entryAtIdx___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_entryAtIdx___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_entryAtIdx(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_entryAtIdx___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_entryAtIdx_x3f___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_entryAtIdx_x3f___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_entryAtIdx_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_entryAtIdx_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_DTreeMap_Internal_Impl_entryAtIdx_x21___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 39, .m_capacity = 39, .m_length = 38, .m_data = "Std.DTreeMap.Internal.Impl.entryAtIdx!"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_entryAtIdx_x21___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_entryAtIdx_x21___redArg___closed__0_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_entryAtIdx_x21___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "Out-of-bounds access"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_entryAtIdx_x21___redArg___closed__1 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_entryAtIdx_x21___redArg___closed__1_value;
static lean_once_cell_t l_Std_DTreeMap_Internal_Impl_entryAtIdx_x21___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Internal_Impl_entryAtIdx_x21___redArg___closed__2;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_entryAtIdx_x21___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_entryAtIdx_x21___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_entryAtIdx_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_entryAtIdx_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_entryAtIdxD___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_entryAtIdxD___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_entryAtIdxD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_entryAtIdxD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdx___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdx___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdx(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdx___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdx_x3f___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdx_x3f___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdx_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdx_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_DTreeMap_Internal_Impl_keyAtIdx_x21___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "Std.DTreeMap.Internal.Impl.keyAtIdx!"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdx_x21___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_keyAtIdx_x21___redArg___closed__0_value;
static lean_once_cell_t l_Std_DTreeMap_Internal_Impl_keyAtIdx_x21___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdx_x21___redArg___closed__1;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdx_x21___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdx_x21___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdx_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdx_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdxD___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdxD___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdxD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdxD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGE_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGE_x3f_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGE_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGE_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGT_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGT_x3f_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGT_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGT_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLE_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLE_x3f_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLE_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLE_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLT_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLT_x3f_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLT_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLT_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "Init.Data.Option.BasicAux"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__0_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "Option.get!"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__1 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__1_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "value is none"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__2 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__2_value;
static lean_once_cell_t l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGE_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGT_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGT_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGT_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGT_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLE_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLE_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLE_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLE_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLT_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLT_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLT_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLT_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGED___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGED___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGED(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGED___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGTD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGTD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGTD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGTD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLED___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLED___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLED(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLED___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLTD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLTD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLTD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLTD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGE___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGE(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGT___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGT(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLE___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLE(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLT___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLT(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGE_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGE_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGE_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGE_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGT_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGT_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGT_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGT_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLE_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLE_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLE_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLE_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLT_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLT_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLT_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLT_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGED___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGED___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGED(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGED___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGTD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGTD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGTD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGTD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLED___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLED___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLED(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLED___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLTD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLTD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLTD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLTD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGE___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGE(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGT___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGT(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLE___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLE(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLT___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLT(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_minEntry_x3f___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_minEntry_x3f___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_minEntry_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_minEntry_x3f___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_Const_minEntry_x3f_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_Const_minEntry_x3f_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_minEntry___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_minEntry___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_minEntry(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_minEntry___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_Const_minEntry_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_Const_minEntry_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_DTreeMap_Internal_Impl_Const_minEntry_x21___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 43, .m_capacity = 43, .m_length = 42, .m_data = "Std.DTreeMap.Internal.Impl.Const.minEntry!"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_Const_minEntry_x21___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_Const_minEntry_x21___redArg___closed__0_value;
static lean_once_cell_t l_Std_DTreeMap_Internal_Impl_Const_minEntry_x21___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Internal_Impl_Const_minEntry_x21___redArg___closed__1;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_minEntry_x21___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_minEntry_x21___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_minEntry_x21(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_minEntry_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_minEntryD___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_minEntryD___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_minEntryD(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_minEntryD___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_Const_minEntryD_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_Const_minEntryD_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x3f___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x3f___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x3f___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_Const_maxEntry_x3f_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_Const_maxEntry_x3f_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_maxEntry___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_maxEntry___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_maxEntry(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_maxEntry___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_Const_maxEntry_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_Const_maxEntry_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x21___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 43, .m_capacity = 43, .m_length = 42, .m_data = "Std.DTreeMap.Internal.Impl.Const.maxEntry!"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x21___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x21___redArg___closed__0_value;
static lean_once_cell_t l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x21___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x21___redArg___closed__1;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x21___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x21___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x21(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_maxEntryD___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_maxEntryD___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_maxEntryD(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_maxEntryD___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_Const_maxEntryD_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_Const_maxEntryD_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x3f___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x3f___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x21___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 45, .m_capacity = 45, .m_length = 44, .m_data = "Std.DTreeMap.Internal.Impl.Const.entryAtIdx!"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x21___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x21___redArg___closed__0_value;
static lean_once_cell_t l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x21___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x21___redArg___closed__1;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x21___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x21___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_entryAtIdxD___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_entryAtIdxD___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_entryAtIdxD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_entryAtIdxD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x3f_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x3f_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x3f_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x3f_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGED___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGED___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGED(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGED___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGTD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGTD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGTD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGTD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLED___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLED___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLED(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLED___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLTD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLTD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLTD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLTD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGE___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGE(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGT___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGT(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLE___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLE(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLT___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLT(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_instCoeTypeForall___redArg(){
_start:
{
lean_object* v___x_2_; 
v___x_2_ = lean_box(0);
return v___x_2_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_instCoeTypeForall___redArg___boxed(lean_object* v___dummy_3_){
_start:
{
lean_object* v_res_4_; 
v_res_4_ = l_Std_DTreeMap_Internal_Impl_instCoeTypeForall___redArg();
return v_res_4_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_instCoeTypeForall(lean_object* v_00_u03b1_5_){
_start:
{
lean_object* v___x_6_; 
v___x_6_ = lean_box(0);
return v___x_6_;
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__6(void){
_start:
{
lean_object* v___x_50_; lean_object* v___x_51_; 
v___x_50_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__5));
v___x_51_ = l_String_toRawSubstring_x27(v___x_50_);
return v___x_51_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1(lean_object* v_x_74_, lean_object* v_a_75_, lean_object* v_a_76_){
_start:
{
lean_object* v___x_77_; uint8_t v___x_78_; 
v___x_77_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__5));
lean_inc(v_x_74_);
v___x_78_ = l_Lean_Syntax_isOfKind(v_x_74_, v___x_77_);
if (v___x_78_ == 0)
{
lean_object* v___x_79_; lean_object* v___x_80_; 
lean_dec(v_x_74_);
v___x_79_ = lean_box(1);
v___x_80_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_80_, 0, v___x_79_);
lean_ctor_set(v___x_80_, 1, v_a_76_);
return v___x_80_;
}
else
{
lean_object* v_quotContext_81_; lean_object* v_currMacroScope_82_; lean_object* v_ref_83_; lean_object* v___x_84_; lean_object* v___x_85_; lean_object* v___x_86_; lean_object* v___x_87_; uint8_t v___x_88_; lean_object* v___x_89_; lean_object* v___x_90_; lean_object* v___x_91_; lean_object* v___x_92_; lean_object* v___x_93_; lean_object* v___x_94_; lean_object* v___x_95_; lean_object* v___x_96_; lean_object* v___x_97_; lean_object* v___x_98_; lean_object* v___x_99_; 
v_quotContext_81_ = lean_ctor_get(v_a_75_, 1);
v_currMacroScope_82_ = lean_ctor_get(v_a_75_, 2);
v_ref_83_ = lean_ctor_get(v_a_75_, 5);
v___x_84_ = lean_unsigned_to_nat(0u);
v___x_85_ = l_Lean_Syntax_getArg(v_x_74_, v___x_84_);
v___x_86_ = lean_unsigned_to_nat(2u);
v___x_87_ = l_Lean_Syntax_getArg(v_x_74_, v___x_86_);
lean_dec(v_x_74_);
v___x_88_ = 0;
v___x_89_ = l_Lean_SourceInfo_fromRef(v_ref_83_, v___x_88_);
v___x_90_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__4));
v___x_91_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__6, &l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__6_once, _init_l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__6);
v___x_92_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__7));
lean_inc(v_currMacroScope_82_);
lean_inc(v_quotContext_81_);
v___x_93_ = l_Lean_addMacroScope(v_quotContext_81_, v___x_92_, v_currMacroScope_82_);
v___x_94_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__12));
lean_inc_n(v___x_89_, 2);
v___x_95_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_95_, 0, v___x_89_);
lean_ctor_set(v___x_95_, 1, v___x_91_);
lean_ctor_set(v___x_95_, 2, v___x_93_);
lean_ctor_set(v___x_95_, 3, v___x_94_);
v___x_96_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__14));
v___x_97_ = l_Lean_Syntax_node2(v___x_89_, v___x_96_, v___x_85_, v___x_87_);
v___x_98_ = l_Lean_Syntax_node2(v___x_89_, v___x_90_, v___x_95_, v___x_97_);
v___x_99_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_99_, 0, v___x_98_);
lean_ctor_set(v___x_99_, 1, v_a_76_);
return v___x_99_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___boxed(lean_object* v_x_100_, lean_object* v_a_101_, lean_object* v_a_102_){
_start:
{
lean_object* v_res_103_; 
v_res_103_ = l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1(v_x_100_, v_a_101_, v_a_102_);
lean_dec_ref(v_a_101_);
return v_res_103_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______unexpand__Std__DTreeMap__Internal__Impl__Equiv__1(lean_object* v_x_107_, lean_object* v_a_108_, lean_object* v_a_109_){
_start:
{
lean_object* v___x_110_; uint8_t v___x_111_; 
v___x_110_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______macroRules__Std__DTreeMap__Internal__Impl__term___x7em____1___closed__4));
lean_inc(v_x_107_);
v___x_111_ = l_Lean_Syntax_isOfKind(v_x_107_, v___x_110_);
if (v___x_111_ == 0)
{
lean_object* v___x_112_; lean_object* v___x_113_; 
lean_dec(v_x_107_);
v___x_112_ = lean_box(0);
v___x_113_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_113_, 0, v___x_112_);
lean_ctor_set(v___x_113_, 1, v_a_109_);
return v___x_113_;
}
else
{
lean_object* v___x_114_; lean_object* v___x_115_; lean_object* v___x_116_; uint8_t v___x_117_; 
v___x_114_ = lean_unsigned_to_nat(0u);
v___x_115_ = l_Lean_Syntax_getArg(v_x_107_, v___x_114_);
v___x_116_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______unexpand__Std__DTreeMap__Internal__Impl__Equiv__1___closed__1));
lean_inc(v___x_115_);
v___x_117_ = l_Lean_Syntax_isOfKind(v___x_115_, v___x_116_);
if (v___x_117_ == 0)
{
lean_object* v___x_118_; lean_object* v___x_119_; 
lean_dec(v___x_115_);
lean_dec(v_x_107_);
v___x_118_ = lean_box(0);
v___x_119_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_119_, 0, v___x_118_);
lean_ctor_set(v___x_119_, 1, v_a_109_);
return v___x_119_;
}
else
{
lean_object* v___x_120_; lean_object* v___x_121_; lean_object* v___x_122_; uint8_t v___x_123_; 
v___x_120_ = lean_unsigned_to_nat(1u);
v___x_121_ = l_Lean_Syntax_getArg(v_x_107_, v___x_120_);
lean_dec(v_x_107_);
v___x_122_ = lean_unsigned_to_nat(2u);
lean_inc(v___x_121_);
v___x_123_ = l_Lean_Syntax_matchesNull(v___x_121_, v___x_122_);
if (v___x_123_ == 0)
{
lean_object* v___x_124_; lean_object* v___x_125_; 
lean_dec(v___x_121_);
lean_dec(v___x_115_);
v___x_124_ = lean_box(0);
v___x_125_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_125_, 0, v___x_124_);
lean_ctor_set(v___x_125_, 1, v_a_109_);
return v___x_125_;
}
else
{
lean_object* v___x_126_; lean_object* v___x_127_; lean_object* v_ref_128_; uint8_t v___x_129_; lean_object* v___x_130_; lean_object* v___x_131_; lean_object* v___x_132_; lean_object* v___x_133_; lean_object* v___x_134_; lean_object* v___x_135_; 
v___x_126_ = l_Lean_Syntax_getArg(v___x_121_, v___x_114_);
v___x_127_ = l_Lean_Syntax_getArg(v___x_121_, v___x_120_);
lean_dec(v___x_121_);
v_ref_128_ = l_Lean_replaceRef(v___x_115_, v_a_108_);
lean_dec(v___x_115_);
v___x_129_ = 0;
v___x_130_ = l_Lean_SourceInfo_fromRef(v_ref_128_, v___x_129_);
lean_dec(v_ref_128_);
v___x_131_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__5));
v___x_132_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_term___x7em___00__closed__8));
lean_inc(v___x_130_);
v___x_133_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_133_, 0, v___x_130_);
lean_ctor_set(v___x_133_, 1, v___x_132_);
v___x_134_ = l_Lean_Syntax_node3(v___x_130_, v___x_131_, v___x_126_, v___x_133_, v___x_127_);
v___x_135_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_135_, 0, v___x_134_);
lean_ctor_set(v___x_135_, 1, v_a_109_);
return v___x_135_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______unexpand__Std__DTreeMap__Internal__Impl__Equiv__1___boxed(lean_object* v_x_136_, lean_object* v_a_137_, lean_object* v_a_138_){
_start:
{
lean_object* v_res_139_; 
v_res_139_ = l_Std_DTreeMap_Internal_Impl___aux__Std__Data__DTreeMap__Internal__Queries______unexpand__Std__DTreeMap__Internal__Impl__Equiv__1(v_x_136_, v_a_137_, v_a_138_);
lean_dec(v_a_137_);
return v_res_139_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains___redArg(lean_object* v_inst_140_, lean_object* v_k_141_, lean_object* v_t_142_){
_start:
{
if (lean_obj_tag(v_t_142_) == 0)
{
lean_object* v_k_143_; lean_object* v_l_144_; lean_object* v_r_145_; lean_object* v___x_146_; uint8_t v___x_147_; 
v_k_143_ = lean_ctor_get(v_t_142_, 1);
lean_inc(v_k_143_);
v_l_144_ = lean_ctor_get(v_t_142_, 3);
lean_inc(v_l_144_);
v_r_145_ = lean_ctor_get(v_t_142_, 4);
lean_inc(v_r_145_);
lean_dec_ref_known(v_t_142_, 5);
lean_inc_ref(v_inst_140_);
lean_inc(v_k_141_);
v___x_146_ = lean_apply_2(v_inst_140_, v_k_141_, v_k_143_);
v___x_147_ = lean_unbox(v___x_146_);
switch(v___x_147_)
{
case 0:
{
lean_dec(v_r_145_);
v_t_142_ = v_l_144_;
goto _start;
}
case 1:
{
uint8_t v___x_149_; 
lean_dec(v_r_145_);
lean_dec(v_l_144_);
lean_dec(v_k_141_);
lean_dec_ref(v_inst_140_);
v___x_149_ = 1;
return v___x_149_;
}
default: 
{
lean_dec(v_l_144_);
v_t_142_ = v_r_145_;
goto _start;
}
}
}
else
{
uint8_t v___x_151_; 
lean_dec(v_k_141_);
lean_dec_ref(v_inst_140_);
v___x_151_ = 0;
return v___x_151_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___redArg___boxed(lean_object* v_inst_152_, lean_object* v_k_153_, lean_object* v_t_154_){
_start:
{
uint8_t v_res_155_; lean_object* v_r_156_; 
v_res_155_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_inst_152_, v_k_153_, v_t_154_);
v_r_156_ = lean_box(v_res_155_);
return v_r_156_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_contains(lean_object* v_00_u03b1_157_, lean_object* v_00_u03b2_158_, lean_object* v_inst_159_, lean_object* v_k_160_, lean_object* v_t_161_){
_start:
{
uint8_t v___x_162_; 
v___x_162_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_inst_159_, v_k_160_, v_t_161_);
return v___x_162_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_contains___boxed(lean_object* v_00_u03b1_163_, lean_object* v_00_u03b2_164_, lean_object* v_inst_165_, lean_object* v_k_166_, lean_object* v_t_167_){
_start:
{
uint8_t v_res_168_; lean_object* v_r_169_; 
v_res_168_ = l_Std_DTreeMap_Internal_Impl_contains(v_00_u03b1_163_, v_00_u03b2_164_, v_inst_165_, v_k_166_, v_t_167_);
v_r_169_ = lean_box(v_res_168_);
return v_r_169_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_instMembershipOfOrd___redArg(){
_start:
{
lean_object* v___x_171_; 
v___x_171_ = lean_box(0);
return v___x_171_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_instMembershipOfOrd___redArg___boxed(lean_object* v___dummy_172_){
_start:
{
lean_object* v_res_173_; 
v_res_173_ = l_Std_DTreeMap_Internal_Impl_instMembershipOfOrd___redArg();
return v_res_173_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_instMembershipOfOrd(lean_object* v_00_u03b1_174_, lean_object* v_00_u03b2_175_, lean_object* v_inst_176_){
_start:
{
lean_object* v___x_177_; 
v___x_177_ = lean_box(0);
return v___x_177_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_instMembershipOfOrd___boxed(lean_object* v_00_u03b1_178_, lean_object* v_00_u03b2_179_, lean_object* v_inst_180_){
_start:
{
lean_object* v_res_181_; 
v_res_181_ = l_Std_DTreeMap_Internal_Impl_instMembershipOfOrd(v_00_u03b1_178_, v_00_u03b2_179_, v_inst_180_);
lean_dec_ref(v_inst_180_);
return v_res_181_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_instDecidableMem___redArg(lean_object* v_inst_182_, lean_object* v_m_183_, lean_object* v_a_184_){
_start:
{
uint8_t v___x_185_; 
v___x_185_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_inst_182_, v_a_184_, v_m_183_);
return v___x_185_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_instDecidableMem___redArg___boxed(lean_object* v_inst_186_, lean_object* v_m_187_, lean_object* v_a_188_){
_start:
{
uint8_t v_res_189_; lean_object* v_r_190_; 
v_res_189_ = l_Std_DTreeMap_Internal_Impl_instDecidableMem___redArg(v_inst_186_, v_m_187_, v_a_188_);
v_r_190_ = lean_box(v_res_189_);
return v_r_190_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_instDecidableMem(lean_object* v_00_u03b1_191_, lean_object* v_00_u03b2_192_, lean_object* v_inst_193_, lean_object* v_m_194_, lean_object* v_a_195_){
_start:
{
uint8_t v___x_196_; 
v___x_196_ = l_Std_DTreeMap_Internal_Impl_contains___redArg(v_inst_193_, v_a_195_, v_m_194_);
return v___x_196_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_instDecidableMem___boxed(lean_object* v_00_u03b1_197_, lean_object* v_00_u03b2_198_, lean_object* v_inst_199_, lean_object* v_m_200_, lean_object* v_a_201_){
_start:
{
uint8_t v_res_202_; lean_object* v_r_203_; 
v_res_202_ = l_Std_DTreeMap_Internal_Impl_instDecidableMem(v_00_u03b1_197_, v_00_u03b2_198_, v_inst_199_, v_m_200_, v_a_201_);
v_r_203_ = lean_box(v_res_202_);
return v_r_203_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_contains_match__3_splitter___redArg(lean_object* v_t_204_, lean_object* v_h__1_205_, lean_object* v_h__2_206_){
_start:
{
if (lean_obj_tag(v_t_204_) == 0)
{
lean_object* v_size_207_; lean_object* v_k_208_; lean_object* v_v_209_; lean_object* v_l_210_; lean_object* v_r_211_; lean_object* v___x_212_; 
lean_dec(v_h__1_205_);
v_size_207_ = lean_ctor_get(v_t_204_, 0);
lean_inc(v_size_207_);
v_k_208_ = lean_ctor_get(v_t_204_, 1);
lean_inc(v_k_208_);
v_v_209_ = lean_ctor_get(v_t_204_, 2);
lean_inc(v_v_209_);
v_l_210_ = lean_ctor_get(v_t_204_, 3);
lean_inc(v_l_210_);
v_r_211_ = lean_ctor_get(v_t_204_, 4);
lean_inc(v_r_211_);
lean_dec_ref_known(v_t_204_, 5);
v___x_212_ = lean_apply_5(v_h__2_206_, v_size_207_, v_k_208_, v_v_209_, v_l_210_, v_r_211_);
return v___x_212_;
}
else
{
lean_object* v___x_213_; lean_object* v___x_214_; 
lean_dec(v_h__2_206_);
v___x_213_ = lean_box(0);
v___x_214_ = lean_apply_1(v_h__1_205_, v___x_213_);
return v___x_214_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_contains_match__3_splitter(lean_object* v_00_u03b1_215_, lean_object* v_00_u03b2_216_, lean_object* v_motive_217_, lean_object* v_t_218_, lean_object* v_h__1_219_, lean_object* v_h__2_220_){
_start:
{
if (lean_obj_tag(v_t_218_) == 0)
{
lean_object* v_size_221_; lean_object* v_k_222_; lean_object* v_v_223_; lean_object* v_l_224_; lean_object* v_r_225_; lean_object* v___x_226_; 
lean_dec(v_h__1_219_);
v_size_221_ = lean_ctor_get(v_t_218_, 0);
lean_inc(v_size_221_);
v_k_222_ = lean_ctor_get(v_t_218_, 1);
lean_inc(v_k_222_);
v_v_223_ = lean_ctor_get(v_t_218_, 2);
lean_inc(v_v_223_);
v_l_224_ = lean_ctor_get(v_t_218_, 3);
lean_inc(v_l_224_);
v_r_225_ = lean_ctor_get(v_t_218_, 4);
lean_inc(v_r_225_);
lean_dec_ref_known(v_t_218_, 5);
v___x_226_ = lean_apply_5(v_h__2_220_, v_size_221_, v_k_222_, v_v_223_, v_l_224_, v_r_225_);
return v___x_226_;
}
else
{
lean_object* v___x_227_; lean_object* v___x_228_; 
lean_dec(v_h__2_220_);
v___x_227_ = lean_box(0);
v___x_228_ = lean_apply_1(v_h__1_219_, v___x_227_);
return v___x_228_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_contains_match__1_splitter___redArg(uint8_t v_x_229_, lean_object* v_h__1_230_, lean_object* v_h__2_231_, lean_object* v_h__3_232_){
_start:
{
switch(v_x_229_)
{
case 0:
{
lean_object* v___x_233_; lean_object* v___x_234_; 
lean_dec(v_h__3_232_);
lean_dec(v_h__2_231_);
v___x_233_ = lean_box(0);
v___x_234_ = lean_apply_1(v_h__1_230_, v___x_233_);
return v___x_234_;
}
case 1:
{
lean_object* v___x_235_; lean_object* v___x_236_; 
lean_dec(v_h__2_231_);
lean_dec(v_h__1_230_);
v___x_235_ = lean_box(0);
v___x_236_ = lean_apply_1(v_h__3_232_, v___x_235_);
return v___x_236_;
}
default: 
{
lean_object* v___x_237_; lean_object* v___x_238_; 
lean_dec(v_h__3_232_);
lean_dec(v_h__1_230_);
v___x_237_ = lean_box(0);
v___x_238_ = lean_apply_1(v_h__2_231_, v___x_237_);
return v___x_238_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_contains_match__1_splitter___redArg___boxed(lean_object* v_x_239_, lean_object* v_h__1_240_, lean_object* v_h__2_241_, lean_object* v_h__3_242_){
_start:
{
uint8_t v_x_33__boxed_243_; lean_object* v_res_244_; 
v_x_33__boxed_243_ = lean_unbox(v_x_239_);
v_res_244_ = l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_contains_match__1_splitter___redArg(v_x_33__boxed_243_, v_h__1_240_, v_h__2_241_, v_h__3_242_);
return v_res_244_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_contains_match__1_splitter(lean_object* v_motive_245_, uint8_t v_x_246_, lean_object* v_h__1_247_, lean_object* v_h__2_248_, lean_object* v_h__3_249_){
_start:
{
switch(v_x_246_)
{
case 0:
{
lean_object* v___x_250_; lean_object* v___x_251_; 
lean_dec(v_h__3_249_);
lean_dec(v_h__2_248_);
v___x_250_ = lean_box(0);
v___x_251_ = lean_apply_1(v_h__1_247_, v___x_250_);
return v___x_251_;
}
case 1:
{
lean_object* v___x_252_; lean_object* v___x_253_; 
lean_dec(v_h__2_248_);
lean_dec(v_h__1_247_);
v___x_252_ = lean_box(0);
v___x_253_ = lean_apply_1(v_h__3_249_, v___x_252_);
return v___x_253_;
}
default: 
{
lean_object* v___x_254_; lean_object* v___x_255_; 
lean_dec(v_h__3_249_);
lean_dec(v_h__1_247_);
v___x_254_ = lean_box(0);
v___x_255_ = lean_apply_1(v_h__2_248_, v___x_254_);
return v___x_255_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_contains_match__1_splitter___boxed(lean_object* v_motive_256_, lean_object* v_x_257_, lean_object* v_h__1_258_, lean_object* v_h__2_259_, lean_object* v_h__3_260_){
_start:
{
uint8_t v_x_48__boxed_261_; lean_object* v_res_262_; 
v_x_48__boxed_261_ = lean_unbox(v_x_257_);
v_res_262_ = l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_contains_match__1_splitter(v_motive_256_, v_x_48__boxed_261_, v_h__1_258_, v_h__2_259_, v_h__3_260_);
return v_res_262_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_isEmpty___redArg(lean_object* v_t_263_){
_start:
{
if (lean_obj_tag(v_t_263_) == 0)
{
uint8_t v___x_264_; 
v___x_264_ = 0;
return v___x_264_;
}
else
{
uint8_t v___x_265_; 
v___x_265_ = 1;
return v___x_265_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_isEmpty___redArg___boxed(lean_object* v_t_266_){
_start:
{
uint8_t v_res_267_; lean_object* v_r_268_; 
v_res_267_ = l_Std_DTreeMap_Internal_Impl_isEmpty___redArg(v_t_266_);
lean_dec(v_t_266_);
v_r_268_ = lean_box(v_res_267_);
return v_r_268_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_isEmpty(lean_object* v_00_u03b1_269_, lean_object* v_00_u03b2_270_, lean_object* v_t_271_){
_start:
{
if (lean_obj_tag(v_t_271_) == 0)
{
uint8_t v___x_272_; 
v___x_272_ = 0;
return v___x_272_;
}
else
{
uint8_t v___x_273_; 
v___x_273_ = 1;
return v___x_273_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_isEmpty___boxed(lean_object* v_00_u03b1_274_, lean_object* v_00_u03b2_275_, lean_object* v_t_276_){
_start:
{
uint8_t v_res_277_; lean_object* v_r_278_; 
v_res_277_ = l_Std_DTreeMap_Internal_Impl_isEmpty(v_00_u03b1_274_, v_00_u03b2_275_, v_t_276_);
lean_dec(v_t_276_);
v_r_278_ = lean_box(v_res_277_);
return v_r_278_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_get_x3f___redArg(lean_object* v_inst_279_, lean_object* v_t_280_, lean_object* v_k_281_){
_start:
{
if (lean_obj_tag(v_t_280_) == 0)
{
lean_object* v_k_282_; lean_object* v_v_283_; lean_object* v_l_284_; lean_object* v_r_285_; lean_object* v___x_286_; uint8_t v___x_287_; 
v_k_282_ = lean_ctor_get(v_t_280_, 1);
lean_inc(v_k_282_);
v_v_283_ = lean_ctor_get(v_t_280_, 2);
lean_inc(v_v_283_);
v_l_284_ = lean_ctor_get(v_t_280_, 3);
lean_inc(v_l_284_);
v_r_285_ = lean_ctor_get(v_t_280_, 4);
lean_inc(v_r_285_);
lean_dec_ref_known(v_t_280_, 5);
lean_inc_ref(v_inst_279_);
lean_inc(v_k_281_);
v___x_286_ = lean_apply_2(v_inst_279_, v_k_281_, v_k_282_);
v___x_287_ = lean_unbox(v___x_286_);
switch(v___x_287_)
{
case 0:
{
lean_dec(v_r_285_);
lean_dec(v_v_283_);
v_t_280_ = v_l_284_;
goto _start;
}
case 1:
{
lean_object* v___x_289_; 
lean_dec(v_r_285_);
lean_dec(v_l_284_);
lean_dec(v_k_281_);
lean_dec_ref(v_inst_279_);
v___x_289_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_289_, 0, v_v_283_);
return v___x_289_;
}
default: 
{
lean_dec(v_l_284_);
lean_dec(v_v_283_);
v_t_280_ = v_r_285_;
goto _start;
}
}
}
else
{
lean_object* v___x_291_; 
lean_dec(v_k_281_);
lean_dec_ref(v_inst_279_);
v___x_291_ = lean_box(0);
return v___x_291_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_get_x3f(lean_object* v_00_u03b1_292_, lean_object* v_00_u03b2_293_, lean_object* v_inst_294_, lean_object* v_inst_295_, lean_object* v_t_296_, lean_object* v_k_297_){
_start:
{
lean_object* v___x_298_; 
v___x_298_ = l_Std_DTreeMap_Internal_Impl_get_x3f___redArg(v_inst_294_, v_t_296_, v_k_297_);
return v___x_298_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_get___redArg(lean_object* v_inst_299_, lean_object* v_t_300_, lean_object* v_k_301_){
_start:
{
lean_object* v_k_302_; lean_object* v_v_303_; lean_object* v_l_304_; lean_object* v_r_305_; lean_object* v___x_306_; uint8_t v___x_307_; 
v_k_302_ = lean_ctor_get(v_t_300_, 1);
lean_inc(v_k_302_);
v_v_303_ = lean_ctor_get(v_t_300_, 2);
lean_inc(v_v_303_);
v_l_304_ = lean_ctor_get(v_t_300_, 3);
lean_inc(v_l_304_);
v_r_305_ = lean_ctor_get(v_t_300_, 4);
lean_inc(v_r_305_);
lean_dec(v_t_300_);
lean_inc_ref(v_inst_299_);
lean_inc(v_k_301_);
v___x_306_ = lean_apply_2(v_inst_299_, v_k_301_, v_k_302_);
v___x_307_ = lean_unbox(v___x_306_);
switch(v___x_307_)
{
case 0:
{
lean_dec(v_r_305_);
lean_dec(v_v_303_);
v_t_300_ = v_l_304_;
goto _start;
}
case 1:
{
lean_dec(v_r_305_);
lean_dec(v_l_304_);
lean_dec(v_k_301_);
lean_dec_ref(v_inst_299_);
return v_v_303_;
}
default: 
{
lean_dec(v_l_304_);
lean_dec(v_v_303_);
v_t_300_ = v_r_305_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_get(lean_object* v_00_u03b1_310_, lean_object* v_00_u03b2_311_, lean_object* v_inst_312_, lean_object* v_inst_313_, lean_object* v_t_314_, lean_object* v_k_315_, lean_object* v_hlk_316_){
_start:
{
lean_object* v___x_317_; 
v___x_317_ = l_Std_DTreeMap_Internal_Impl_get___redArg(v_inst_312_, v_t_314_, v_k_315_);
return v___x_317_;
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_get_x21___redArg___closed__3(void){
_start:
{
lean_object* v___x_321_; lean_object* v___x_322_; lean_object* v___x_323_; lean_object* v___x_324_; lean_object* v___x_325_; lean_object* v___x_326_; 
v___x_321_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_get_x21___redArg___closed__2));
v___x_322_ = lean_unsigned_to_nat(13u);
v___x_323_ = lean_unsigned_to_nat(108u);
v___x_324_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_get_x21___redArg___closed__1));
v___x_325_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_get_x21___redArg___closed__0));
v___x_326_ = l_mkPanicMessageWithDecl(v___x_325_, v___x_324_, v___x_323_, v___x_322_, v___x_321_);
return v___x_326_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_get_x21___redArg(lean_object* v_inst_327_, lean_object* v_t_328_, lean_object* v_k_329_, lean_object* v_inst_330_){
_start:
{
if (lean_obj_tag(v_t_328_) == 0)
{
lean_object* v_k_331_; lean_object* v_v_332_; lean_object* v_l_333_; lean_object* v_r_334_; lean_object* v___x_335_; uint8_t v___x_336_; 
v_k_331_ = lean_ctor_get(v_t_328_, 1);
lean_inc(v_k_331_);
v_v_332_ = lean_ctor_get(v_t_328_, 2);
lean_inc(v_v_332_);
v_l_333_ = lean_ctor_get(v_t_328_, 3);
lean_inc(v_l_333_);
v_r_334_ = lean_ctor_get(v_t_328_, 4);
lean_inc(v_r_334_);
lean_dec_ref_known(v_t_328_, 5);
lean_inc_ref(v_inst_327_);
lean_inc(v_k_329_);
v___x_335_ = lean_apply_2(v_inst_327_, v_k_329_, v_k_331_);
v___x_336_ = lean_unbox(v___x_335_);
switch(v___x_336_)
{
case 0:
{
lean_dec(v_r_334_);
lean_dec(v_v_332_);
v_t_328_ = v_l_333_;
goto _start;
}
case 1:
{
lean_dec(v_r_334_);
lean_dec(v_l_333_);
lean_dec(v_k_329_);
lean_dec_ref(v_inst_327_);
return v_v_332_;
}
default: 
{
lean_dec(v_l_333_);
lean_dec(v_v_332_);
v_t_328_ = v_r_334_;
goto _start;
}
}
}
else
{
lean_object* v___x_339_; lean_object* v___x_340_; 
lean_dec(v_k_329_);
lean_dec_ref(v_inst_327_);
v___x_339_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_get_x21___redArg___closed__3, &l_Std_DTreeMap_Internal_Impl_get_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Internal_Impl_get_x21___redArg___closed__3);
v___x_340_ = l_panic___redArg(v_inst_330_, v___x_339_);
return v___x_340_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_get_x21___redArg___boxed(lean_object* v_inst_341_, lean_object* v_t_342_, lean_object* v_k_343_, lean_object* v_inst_344_){
_start:
{
lean_object* v_res_345_; 
v_res_345_ = l_Std_DTreeMap_Internal_Impl_get_x21___redArg(v_inst_341_, v_t_342_, v_k_343_, v_inst_344_);
lean_dec(v_inst_344_);
return v_res_345_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_get_x21(lean_object* v_00_u03b1_346_, lean_object* v_00_u03b2_347_, lean_object* v_inst_348_, lean_object* v_inst_349_, lean_object* v_t_350_, lean_object* v_k_351_, lean_object* v_inst_352_){
_start:
{
lean_object* v___x_353_; 
v___x_353_ = l_Std_DTreeMap_Internal_Impl_get_x21___redArg(v_inst_348_, v_t_350_, v_k_351_, v_inst_352_);
return v___x_353_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_get_x21___boxed(lean_object* v_00_u03b1_354_, lean_object* v_00_u03b2_355_, lean_object* v_inst_356_, lean_object* v_inst_357_, lean_object* v_t_358_, lean_object* v_k_359_, lean_object* v_inst_360_){
_start:
{
lean_object* v_res_361_; 
v_res_361_ = l_Std_DTreeMap_Internal_Impl_get_x21(v_00_u03b1_354_, v_00_u03b2_355_, v_inst_356_, v_inst_357_, v_t_358_, v_k_359_, v_inst_360_);
lean_dec(v_inst_360_);
return v_res_361_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getD___redArg(lean_object* v_inst_362_, lean_object* v_t_363_, lean_object* v_k_364_, lean_object* v_fallback_365_){
_start:
{
if (lean_obj_tag(v_t_363_) == 0)
{
lean_object* v_k_366_; lean_object* v_v_367_; lean_object* v_l_368_; lean_object* v_r_369_; lean_object* v___x_370_; uint8_t v___x_371_; 
v_k_366_ = lean_ctor_get(v_t_363_, 1);
lean_inc(v_k_366_);
v_v_367_ = lean_ctor_get(v_t_363_, 2);
lean_inc(v_v_367_);
v_l_368_ = lean_ctor_get(v_t_363_, 3);
lean_inc(v_l_368_);
v_r_369_ = lean_ctor_get(v_t_363_, 4);
lean_inc(v_r_369_);
lean_dec_ref_known(v_t_363_, 5);
lean_inc_ref(v_inst_362_);
lean_inc(v_k_364_);
v___x_370_ = lean_apply_2(v_inst_362_, v_k_364_, v_k_366_);
v___x_371_ = lean_unbox(v___x_370_);
switch(v___x_371_)
{
case 0:
{
lean_dec(v_r_369_);
lean_dec(v_v_367_);
v_t_363_ = v_l_368_;
goto _start;
}
case 1:
{
lean_dec(v_r_369_);
lean_dec(v_l_368_);
lean_dec(v_k_364_);
lean_dec_ref(v_inst_362_);
return v_v_367_;
}
default: 
{
lean_dec(v_l_368_);
lean_dec(v_v_367_);
v_t_363_ = v_r_369_;
goto _start;
}
}
}
else
{
lean_dec(v_k_364_);
lean_dec_ref(v_inst_362_);
lean_inc(v_fallback_365_);
return v_fallback_365_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getD___redArg___boxed(lean_object* v_inst_374_, lean_object* v_t_375_, lean_object* v_k_376_, lean_object* v_fallback_377_){
_start:
{
lean_object* v_res_378_; 
v_res_378_ = l_Std_DTreeMap_Internal_Impl_getD___redArg(v_inst_374_, v_t_375_, v_k_376_, v_fallback_377_);
lean_dec(v_fallback_377_);
return v_res_378_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getD(lean_object* v_00_u03b1_379_, lean_object* v_00_u03b2_380_, lean_object* v_inst_381_, lean_object* v_inst_382_, lean_object* v_t_383_, lean_object* v_k_384_, lean_object* v_fallback_385_){
_start:
{
lean_object* v___x_386_; 
v___x_386_ = l_Std_DTreeMap_Internal_Impl_getD___redArg(v_inst_381_, v_t_383_, v_k_384_, v_fallback_385_);
return v___x_386_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getD___boxed(lean_object* v_00_u03b1_387_, lean_object* v_00_u03b2_388_, lean_object* v_inst_389_, lean_object* v_inst_390_, lean_object* v_t_391_, lean_object* v_k_392_, lean_object* v_fallback_393_){
_start:
{
lean_object* v_res_394_; 
v_res_394_ = l_Std_DTreeMap_Internal_Impl_getD(v_00_u03b1_387_, v_00_u03b2_388_, v_inst_389_, v_inst_390_, v_t_391_, v_k_392_, v_fallback_393_);
lean_dec(v_fallback_393_);
return v_res_394_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntry_x3f___redArg(lean_object* v_inst_395_, lean_object* v_t_396_, lean_object* v_k_397_){
_start:
{
if (lean_obj_tag(v_t_396_) == 0)
{
lean_object* v_k_398_; lean_object* v_v_399_; lean_object* v_l_400_; lean_object* v_r_401_; lean_object* v___x_402_; uint8_t v___x_403_; 
v_k_398_ = lean_ctor_get(v_t_396_, 1);
lean_inc_n(v_k_398_, 2);
v_v_399_ = lean_ctor_get(v_t_396_, 2);
lean_inc(v_v_399_);
v_l_400_ = lean_ctor_get(v_t_396_, 3);
lean_inc(v_l_400_);
v_r_401_ = lean_ctor_get(v_t_396_, 4);
lean_inc(v_r_401_);
lean_dec_ref_known(v_t_396_, 5);
lean_inc_ref(v_inst_395_);
lean_inc(v_k_397_);
v___x_402_ = lean_apply_2(v_inst_395_, v_k_397_, v_k_398_);
v___x_403_ = lean_unbox(v___x_402_);
switch(v___x_403_)
{
case 0:
{
lean_dec(v_r_401_);
lean_dec(v_v_399_);
lean_dec(v_k_398_);
v_t_396_ = v_l_400_;
goto _start;
}
case 1:
{
lean_object* v___x_405_; lean_object* v___x_406_; 
lean_dec(v_r_401_);
lean_dec(v_l_400_);
lean_dec(v_k_397_);
lean_dec_ref(v_inst_395_);
v___x_405_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_405_, 0, v_k_398_);
lean_ctor_set(v___x_405_, 1, v_v_399_);
v___x_406_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_406_, 0, v___x_405_);
return v___x_406_;
}
default: 
{
lean_dec(v_l_400_);
lean_dec(v_v_399_);
lean_dec(v_k_398_);
v_t_396_ = v_r_401_;
goto _start;
}
}
}
else
{
lean_object* v___x_408_; 
lean_dec(v_k_397_);
lean_dec_ref(v_inst_395_);
v___x_408_ = lean_box(0);
return v___x_408_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntry_x3f(lean_object* v_00_u03b1_409_, lean_object* v_00_u03b2_410_, lean_object* v_inst_411_, lean_object* v_t_412_, lean_object* v_k_413_){
_start:
{
lean_object* v___x_414_; 
v___x_414_ = l_Std_DTreeMap_Internal_Impl_getEntry_x3f___redArg(v_inst_411_, v_t_412_, v_k_413_);
return v___x_414_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntry___redArg(lean_object* v_inst_415_, lean_object* v_t_416_, lean_object* v_k_417_){
_start:
{
lean_object* v_k_418_; lean_object* v_v_419_; lean_object* v_l_420_; lean_object* v_r_421_; lean_object* v___x_422_; uint8_t v___x_423_; 
v_k_418_ = lean_ctor_get(v_t_416_, 1);
lean_inc_n(v_k_418_, 2);
v_v_419_ = lean_ctor_get(v_t_416_, 2);
lean_inc(v_v_419_);
v_l_420_ = lean_ctor_get(v_t_416_, 3);
lean_inc(v_l_420_);
v_r_421_ = lean_ctor_get(v_t_416_, 4);
lean_inc(v_r_421_);
lean_dec(v_t_416_);
lean_inc_ref(v_inst_415_);
lean_inc(v_k_417_);
v___x_422_ = lean_apply_2(v_inst_415_, v_k_417_, v_k_418_);
v___x_423_ = lean_unbox(v___x_422_);
switch(v___x_423_)
{
case 0:
{
lean_dec(v_r_421_);
lean_dec(v_v_419_);
lean_dec(v_k_418_);
v_t_416_ = v_l_420_;
goto _start;
}
case 1:
{
lean_object* v___x_425_; 
lean_dec(v_r_421_);
lean_dec(v_l_420_);
lean_dec(v_k_417_);
lean_dec_ref(v_inst_415_);
v___x_425_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_425_, 0, v_k_418_);
lean_ctor_set(v___x_425_, 1, v_v_419_);
return v___x_425_;
}
default: 
{
lean_dec(v_l_420_);
lean_dec(v_v_419_);
lean_dec(v_k_418_);
v_t_416_ = v_r_421_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntry(lean_object* v_00_u03b1_427_, lean_object* v_00_u03b2_428_, lean_object* v_inst_429_, lean_object* v_t_430_, lean_object* v_k_431_, lean_object* v_hlk_432_){
_start:
{
lean_object* v___x_433_; 
v___x_433_ = l_Std_DTreeMap_Internal_Impl_getEntry___redArg(v_inst_429_, v_t_430_, v_k_431_);
return v___x_433_;
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_getEntry_x21___redArg___closed__1(void){
_start:
{
lean_object* v___x_435_; lean_object* v___x_436_; lean_object* v___x_437_; lean_object* v___x_438_; lean_object* v___x_439_; lean_object* v___x_440_; 
v___x_435_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_get_x21___redArg___closed__2));
v___x_436_ = lean_unsigned_to_nat(13u);
v___x_437_ = lean_unsigned_to_nat(147u);
v___x_438_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_getEntry_x21___redArg___closed__0));
v___x_439_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_get_x21___redArg___closed__0));
v___x_440_ = l_mkPanicMessageWithDecl(v___x_439_, v___x_438_, v___x_437_, v___x_436_, v___x_435_);
return v___x_440_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntry_x21___redArg(lean_object* v_inst_441_, lean_object* v_inst_442_, lean_object* v_t_443_, lean_object* v_k_444_){
_start:
{
if (lean_obj_tag(v_t_443_) == 0)
{
lean_object* v_k_445_; lean_object* v_v_446_; lean_object* v_l_447_; lean_object* v_r_448_; lean_object* v___x_449_; uint8_t v___x_450_; 
v_k_445_ = lean_ctor_get(v_t_443_, 1);
lean_inc_n(v_k_445_, 2);
v_v_446_ = lean_ctor_get(v_t_443_, 2);
lean_inc(v_v_446_);
v_l_447_ = lean_ctor_get(v_t_443_, 3);
lean_inc(v_l_447_);
v_r_448_ = lean_ctor_get(v_t_443_, 4);
lean_inc(v_r_448_);
lean_dec_ref_known(v_t_443_, 5);
lean_inc_ref(v_inst_441_);
lean_inc(v_k_444_);
v___x_449_ = lean_apply_2(v_inst_441_, v_k_444_, v_k_445_);
v___x_450_ = lean_unbox(v___x_449_);
switch(v___x_450_)
{
case 0:
{
lean_dec(v_r_448_);
lean_dec(v_v_446_);
lean_dec(v_k_445_);
v_t_443_ = v_l_447_;
goto _start;
}
case 1:
{
lean_object* v___x_452_; 
lean_dec(v_r_448_);
lean_dec(v_l_447_);
lean_dec(v_k_444_);
lean_dec_ref(v_inst_441_);
v___x_452_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_452_, 0, v_k_445_);
lean_ctor_set(v___x_452_, 1, v_v_446_);
return v___x_452_;
}
default: 
{
lean_dec(v_l_447_);
lean_dec(v_v_446_);
lean_dec(v_k_445_);
v_t_443_ = v_r_448_;
goto _start;
}
}
}
else
{
lean_object* v___x_454_; lean_object* v___x_455_; 
lean_dec(v_k_444_);
lean_dec_ref(v_inst_441_);
v___x_454_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_getEntry_x21___redArg___closed__1, &l_Std_DTreeMap_Internal_Impl_getEntry_x21___redArg___closed__1_once, _init_l_Std_DTreeMap_Internal_Impl_getEntry_x21___redArg___closed__1);
v___x_455_ = l_panic___redArg(v_inst_442_, v___x_454_);
return v___x_455_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntry_x21___redArg___boxed(lean_object* v_inst_456_, lean_object* v_inst_457_, lean_object* v_t_458_, lean_object* v_k_459_){
_start:
{
lean_object* v_res_460_; 
v_res_460_ = l_Std_DTreeMap_Internal_Impl_getEntry_x21___redArg(v_inst_456_, v_inst_457_, v_t_458_, v_k_459_);
lean_dec_ref(v_inst_457_);
return v_res_460_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntry_x21(lean_object* v_00_u03b1_461_, lean_object* v_00_u03b2_462_, lean_object* v_inst_463_, lean_object* v_inst_464_, lean_object* v_t_465_, lean_object* v_k_466_){
_start:
{
lean_object* v___x_467_; 
v___x_467_ = l_Std_DTreeMap_Internal_Impl_getEntry_x21___redArg(v_inst_463_, v_inst_464_, v_t_465_, v_k_466_);
return v___x_467_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntry_x21___boxed(lean_object* v_00_u03b1_468_, lean_object* v_00_u03b2_469_, lean_object* v_inst_470_, lean_object* v_inst_471_, lean_object* v_t_472_, lean_object* v_k_473_){
_start:
{
lean_object* v_res_474_; 
v_res_474_ = l_Std_DTreeMap_Internal_Impl_getEntry_x21(v_00_u03b1_468_, v_00_u03b2_469_, v_inst_470_, v_inst_471_, v_t_472_, v_k_473_);
lean_dec_ref(v_inst_471_);
return v_res_474_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryD___redArg(lean_object* v_inst_475_, lean_object* v_t_476_, lean_object* v_k_477_, lean_object* v_fallback_478_){
_start:
{
if (lean_obj_tag(v_t_476_) == 0)
{
lean_object* v_k_479_; lean_object* v_v_480_; lean_object* v_l_481_; lean_object* v_r_482_; lean_object* v___x_483_; uint8_t v___x_484_; 
v_k_479_ = lean_ctor_get(v_t_476_, 1);
lean_inc_n(v_k_479_, 2);
v_v_480_ = lean_ctor_get(v_t_476_, 2);
lean_inc(v_v_480_);
v_l_481_ = lean_ctor_get(v_t_476_, 3);
lean_inc(v_l_481_);
v_r_482_ = lean_ctor_get(v_t_476_, 4);
lean_inc(v_r_482_);
lean_dec_ref_known(v_t_476_, 5);
lean_inc_ref(v_inst_475_);
lean_inc(v_k_477_);
v___x_483_ = lean_apply_2(v_inst_475_, v_k_477_, v_k_479_);
v___x_484_ = lean_unbox(v___x_483_);
switch(v___x_484_)
{
case 0:
{
lean_dec(v_r_482_);
lean_dec(v_v_480_);
lean_dec(v_k_479_);
v_t_476_ = v_l_481_;
goto _start;
}
case 1:
{
lean_object* v___x_486_; 
lean_dec(v_r_482_);
lean_dec(v_l_481_);
lean_dec(v_k_477_);
lean_dec_ref(v_inst_475_);
v___x_486_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_486_, 0, v_k_479_);
lean_ctor_set(v___x_486_, 1, v_v_480_);
return v___x_486_;
}
default: 
{
lean_dec(v_l_481_);
lean_dec(v_v_480_);
lean_dec(v_k_479_);
v_t_476_ = v_r_482_;
goto _start;
}
}
}
else
{
lean_dec(v_k_477_);
lean_dec_ref(v_inst_475_);
lean_inc_ref(v_fallback_478_);
return v_fallback_478_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryD___redArg___boxed(lean_object* v_inst_488_, lean_object* v_t_489_, lean_object* v_k_490_, lean_object* v_fallback_491_){
_start:
{
lean_object* v_res_492_; 
v_res_492_ = l_Std_DTreeMap_Internal_Impl_getEntryD___redArg(v_inst_488_, v_t_489_, v_k_490_, v_fallback_491_);
lean_dec_ref(v_fallback_491_);
return v_res_492_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryD(lean_object* v_00_u03b1_493_, lean_object* v_00_u03b2_494_, lean_object* v_inst_495_, lean_object* v_t_496_, lean_object* v_k_497_, lean_object* v_fallback_498_){
_start:
{
lean_object* v___x_499_; 
v___x_499_ = l_Std_DTreeMap_Internal_Impl_getEntryD___redArg(v_inst_495_, v_t_496_, v_k_497_, v_fallback_498_);
return v___x_499_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryD___boxed(lean_object* v_00_u03b1_500_, lean_object* v_00_u03b2_501_, lean_object* v_inst_502_, lean_object* v_t_503_, lean_object* v_k_504_, lean_object* v_fallback_505_){
_start:
{
lean_object* v_res_506_; 
v_res_506_ = l_Std_DTreeMap_Internal_Impl_getEntryD(v_00_u03b1_500_, v_00_u03b2_501_, v_inst_502_, v_t_503_, v_k_504_, v_fallback_505_);
lean_dec_ref(v_fallback_505_);
return v_res_506_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKey_x3f___redArg(lean_object* v_inst_507_, lean_object* v_t_508_, lean_object* v_k_509_){
_start:
{
if (lean_obj_tag(v_t_508_) == 0)
{
lean_object* v_k_510_; lean_object* v_l_511_; lean_object* v_r_512_; lean_object* v___x_513_; uint8_t v___x_514_; 
v_k_510_ = lean_ctor_get(v_t_508_, 1);
lean_inc_n(v_k_510_, 2);
v_l_511_ = lean_ctor_get(v_t_508_, 3);
lean_inc(v_l_511_);
v_r_512_ = lean_ctor_get(v_t_508_, 4);
lean_inc(v_r_512_);
lean_dec_ref_known(v_t_508_, 5);
lean_inc_ref(v_inst_507_);
lean_inc(v_k_509_);
v___x_513_ = lean_apply_2(v_inst_507_, v_k_509_, v_k_510_);
v___x_514_ = lean_unbox(v___x_513_);
switch(v___x_514_)
{
case 0:
{
lean_dec(v_r_512_);
lean_dec(v_k_510_);
v_t_508_ = v_l_511_;
goto _start;
}
case 1:
{
lean_object* v___x_516_; 
lean_dec(v_r_512_);
lean_dec(v_l_511_);
lean_dec(v_k_509_);
lean_dec_ref(v_inst_507_);
v___x_516_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_516_, 0, v_k_510_);
return v___x_516_;
}
default: 
{
lean_dec(v_l_511_);
lean_dec(v_k_510_);
v_t_508_ = v_r_512_;
goto _start;
}
}
}
else
{
lean_object* v___x_518_; 
lean_dec(v_k_509_);
lean_dec_ref(v_inst_507_);
v___x_518_ = lean_box(0);
return v___x_518_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKey_x3f(lean_object* v_00_u03b1_519_, lean_object* v_00_u03b2_520_, lean_object* v_inst_521_, lean_object* v_t_522_, lean_object* v_k_523_){
_start:
{
lean_object* v___x_524_; 
v___x_524_ = l_Std_DTreeMap_Internal_Impl_getKey_x3f___redArg(v_inst_521_, v_t_522_, v_k_523_);
return v___x_524_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKey___redArg(lean_object* v_inst_525_, lean_object* v_t_526_, lean_object* v_k_527_){
_start:
{
lean_object* v_k_528_; lean_object* v_l_529_; lean_object* v_r_530_; lean_object* v___x_531_; uint8_t v___x_532_; 
v_k_528_ = lean_ctor_get(v_t_526_, 1);
lean_inc_n(v_k_528_, 2);
v_l_529_ = lean_ctor_get(v_t_526_, 3);
lean_inc(v_l_529_);
v_r_530_ = lean_ctor_get(v_t_526_, 4);
lean_inc(v_r_530_);
lean_dec(v_t_526_);
lean_inc_ref(v_inst_525_);
lean_inc(v_k_527_);
v___x_531_ = lean_apply_2(v_inst_525_, v_k_527_, v_k_528_);
v___x_532_ = lean_unbox(v___x_531_);
switch(v___x_532_)
{
case 0:
{
lean_dec(v_r_530_);
lean_dec(v_k_528_);
v_t_526_ = v_l_529_;
goto _start;
}
case 1:
{
lean_dec(v_r_530_);
lean_dec(v_l_529_);
lean_dec(v_k_527_);
lean_dec_ref(v_inst_525_);
return v_k_528_;
}
default: 
{
lean_dec(v_l_529_);
lean_dec(v_k_528_);
v_t_526_ = v_r_530_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKey(lean_object* v_00_u03b1_535_, lean_object* v_00_u03b2_536_, lean_object* v_inst_537_, lean_object* v_t_538_, lean_object* v_k_539_, lean_object* v_hlk_540_){
_start:
{
lean_object* v___x_541_; 
v___x_541_ = l_Std_DTreeMap_Internal_Impl_getKey___redArg(v_inst_537_, v_t_538_, v_k_539_);
return v___x_541_;
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_getKey_x21___redArg___closed__1(void){
_start:
{
lean_object* v___x_543_; lean_object* v___x_544_; lean_object* v___x_545_; lean_object* v___x_546_; lean_object* v___x_547_; lean_object* v___x_548_; 
v___x_543_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_get_x21___redArg___closed__2));
v___x_544_ = lean_unsigned_to_nat(13u);
v___x_545_ = lean_unsigned_to_nat(186u);
v___x_546_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_getKey_x21___redArg___closed__0));
v___x_547_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_get_x21___redArg___closed__0));
v___x_548_ = l_mkPanicMessageWithDecl(v___x_547_, v___x_546_, v___x_545_, v___x_544_, v___x_543_);
return v___x_548_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKey_x21___redArg(lean_object* v_inst_549_, lean_object* v_t_550_, lean_object* v_k_551_, lean_object* v_inst_552_){
_start:
{
if (lean_obj_tag(v_t_550_) == 0)
{
lean_object* v_k_553_; lean_object* v_l_554_; lean_object* v_r_555_; lean_object* v___x_556_; uint8_t v___x_557_; 
v_k_553_ = lean_ctor_get(v_t_550_, 1);
lean_inc_n(v_k_553_, 2);
v_l_554_ = lean_ctor_get(v_t_550_, 3);
lean_inc(v_l_554_);
v_r_555_ = lean_ctor_get(v_t_550_, 4);
lean_inc(v_r_555_);
lean_dec_ref_known(v_t_550_, 5);
lean_inc_ref(v_inst_549_);
lean_inc(v_k_551_);
v___x_556_ = lean_apply_2(v_inst_549_, v_k_551_, v_k_553_);
v___x_557_ = lean_unbox(v___x_556_);
switch(v___x_557_)
{
case 0:
{
lean_dec(v_r_555_);
lean_dec(v_k_553_);
v_t_550_ = v_l_554_;
goto _start;
}
case 1:
{
lean_dec(v_r_555_);
lean_dec(v_l_554_);
lean_dec(v_k_551_);
lean_dec_ref(v_inst_549_);
return v_k_553_;
}
default: 
{
lean_dec(v_l_554_);
lean_dec(v_k_553_);
v_t_550_ = v_r_555_;
goto _start;
}
}
}
else
{
lean_object* v___x_560_; lean_object* v___x_561_; 
lean_dec(v_k_551_);
lean_dec_ref(v_inst_549_);
v___x_560_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_getKey_x21___redArg___closed__1, &l_Std_DTreeMap_Internal_Impl_getKey_x21___redArg___closed__1_once, _init_l_Std_DTreeMap_Internal_Impl_getKey_x21___redArg___closed__1);
v___x_561_ = l_panic___redArg(v_inst_552_, v___x_560_);
return v___x_561_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKey_x21___redArg___boxed(lean_object* v_inst_562_, lean_object* v_t_563_, lean_object* v_k_564_, lean_object* v_inst_565_){
_start:
{
lean_object* v_res_566_; 
v_res_566_ = l_Std_DTreeMap_Internal_Impl_getKey_x21___redArg(v_inst_562_, v_t_563_, v_k_564_, v_inst_565_);
lean_dec(v_inst_565_);
return v_res_566_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKey_x21(lean_object* v_00_u03b1_567_, lean_object* v_00_u03b2_568_, lean_object* v_inst_569_, lean_object* v_t_570_, lean_object* v_k_571_, lean_object* v_inst_572_){
_start:
{
lean_object* v___x_573_; 
v___x_573_ = l_Std_DTreeMap_Internal_Impl_getKey_x21___redArg(v_inst_569_, v_t_570_, v_k_571_, v_inst_572_);
return v___x_573_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKey_x21___boxed(lean_object* v_00_u03b1_574_, lean_object* v_00_u03b2_575_, lean_object* v_inst_576_, lean_object* v_t_577_, lean_object* v_k_578_, lean_object* v_inst_579_){
_start:
{
lean_object* v_res_580_; 
v_res_580_ = l_Std_DTreeMap_Internal_Impl_getKey_x21(v_00_u03b1_574_, v_00_u03b2_575_, v_inst_576_, v_t_577_, v_k_578_, v_inst_579_);
lean_dec(v_inst_579_);
return v_res_580_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyD___redArg(lean_object* v_inst_581_, lean_object* v_t_582_, lean_object* v_k_583_, lean_object* v_fallback_584_){
_start:
{
if (lean_obj_tag(v_t_582_) == 0)
{
lean_object* v_k_585_; lean_object* v_l_586_; lean_object* v_r_587_; lean_object* v___x_588_; uint8_t v___x_589_; 
v_k_585_ = lean_ctor_get(v_t_582_, 1);
lean_inc_n(v_k_585_, 2);
v_l_586_ = lean_ctor_get(v_t_582_, 3);
lean_inc(v_l_586_);
v_r_587_ = lean_ctor_get(v_t_582_, 4);
lean_inc(v_r_587_);
lean_dec_ref_known(v_t_582_, 5);
lean_inc_ref(v_inst_581_);
lean_inc(v_k_583_);
v___x_588_ = lean_apply_2(v_inst_581_, v_k_583_, v_k_585_);
v___x_589_ = lean_unbox(v___x_588_);
switch(v___x_589_)
{
case 0:
{
lean_dec(v_r_587_);
lean_dec(v_k_585_);
v_t_582_ = v_l_586_;
goto _start;
}
case 1:
{
lean_dec(v_r_587_);
lean_dec(v_l_586_);
lean_dec(v_k_583_);
lean_dec_ref(v_inst_581_);
return v_k_585_;
}
default: 
{
lean_dec(v_l_586_);
lean_dec(v_k_585_);
v_t_582_ = v_r_587_;
goto _start;
}
}
}
else
{
lean_dec(v_k_583_);
lean_dec_ref(v_inst_581_);
lean_inc(v_fallback_584_);
return v_fallback_584_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyD___redArg___boxed(lean_object* v_inst_592_, lean_object* v_t_593_, lean_object* v_k_594_, lean_object* v_fallback_595_){
_start:
{
lean_object* v_res_596_; 
v_res_596_ = l_Std_DTreeMap_Internal_Impl_getKeyD___redArg(v_inst_592_, v_t_593_, v_k_594_, v_fallback_595_);
lean_dec(v_fallback_595_);
return v_res_596_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyD(lean_object* v_00_u03b1_597_, lean_object* v_00_u03b2_598_, lean_object* v_inst_599_, lean_object* v_t_600_, lean_object* v_k_601_, lean_object* v_fallback_602_){
_start:
{
lean_object* v___x_603_; 
v___x_603_ = l_Std_DTreeMap_Internal_Impl_getKeyD___redArg(v_inst_599_, v_t_600_, v_k_601_, v_fallback_602_);
return v___x_603_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyD___boxed(lean_object* v_00_u03b1_604_, lean_object* v_00_u03b2_605_, lean_object* v_inst_606_, lean_object* v_t_607_, lean_object* v_k_608_, lean_object* v_fallback_609_){
_start:
{
lean_object* v_res_610_; 
v_res_610_ = l_Std_DTreeMap_Internal_Impl_getKeyD(v_00_u03b1_604_, v_00_u03b2_605_, v_inst_606_, v_t_607_, v_k_608_, v_fallback_609_);
lean_dec(v_fallback_609_);
return v_res_610_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___redArg(lean_object* v_inst_611_, lean_object* v_t_612_, lean_object* v_k_613_){
_start:
{
if (lean_obj_tag(v_t_612_) == 0)
{
lean_object* v_k_614_; lean_object* v_v_615_; lean_object* v_l_616_; lean_object* v_r_617_; lean_object* v___x_618_; uint8_t v___x_619_; 
v_k_614_ = lean_ctor_get(v_t_612_, 1);
lean_inc(v_k_614_);
v_v_615_ = lean_ctor_get(v_t_612_, 2);
lean_inc(v_v_615_);
v_l_616_ = lean_ctor_get(v_t_612_, 3);
lean_inc(v_l_616_);
v_r_617_ = lean_ctor_get(v_t_612_, 4);
lean_inc(v_r_617_);
lean_dec_ref_known(v_t_612_, 5);
lean_inc_ref(v_inst_611_);
lean_inc(v_k_613_);
v___x_618_ = lean_apply_2(v_inst_611_, v_k_613_, v_k_614_);
v___x_619_ = lean_unbox(v___x_618_);
switch(v___x_619_)
{
case 0:
{
lean_dec(v_r_617_);
lean_dec(v_v_615_);
v_t_612_ = v_l_616_;
goto _start;
}
case 1:
{
lean_object* v___x_621_; 
lean_dec(v_r_617_);
lean_dec(v_l_616_);
lean_dec(v_k_613_);
lean_dec_ref(v_inst_611_);
v___x_621_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_621_, 0, v_v_615_);
return v___x_621_;
}
default: 
{
lean_dec(v_l_616_);
lean_dec(v_v_615_);
v_t_612_ = v_r_617_;
goto _start;
}
}
}
else
{
lean_object* v___x_623_; 
lean_dec(v_k_613_);
lean_dec_ref(v_inst_611_);
v___x_623_ = lean_box(0);
return v___x_623_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f(lean_object* v_00_u03b1_624_, lean_object* v_00_u03b4_625_, lean_object* v_inst_626_, lean_object* v_t_627_, lean_object* v_k_628_){
_start:
{
lean_object* v___x_629_; 
v___x_629_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___redArg(v_inst_626_, v_t_627_, v_k_628_);
return v___x_629_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get___redArg(lean_object* v_inst_630_, lean_object* v_t_631_, lean_object* v_k_632_){
_start:
{
lean_object* v_k_633_; lean_object* v_v_634_; lean_object* v_l_635_; lean_object* v_r_636_; lean_object* v___x_637_; uint8_t v___x_638_; 
v_k_633_ = lean_ctor_get(v_t_631_, 1);
lean_inc(v_k_633_);
v_v_634_ = lean_ctor_get(v_t_631_, 2);
lean_inc(v_v_634_);
v_l_635_ = lean_ctor_get(v_t_631_, 3);
lean_inc(v_l_635_);
v_r_636_ = lean_ctor_get(v_t_631_, 4);
lean_inc(v_r_636_);
lean_dec(v_t_631_);
lean_inc_ref(v_inst_630_);
lean_inc(v_k_632_);
v___x_637_ = lean_apply_2(v_inst_630_, v_k_632_, v_k_633_);
v___x_638_ = lean_unbox(v___x_637_);
switch(v___x_638_)
{
case 0:
{
lean_dec(v_r_636_);
lean_dec(v_v_634_);
v_t_631_ = v_l_635_;
goto _start;
}
case 1:
{
lean_dec(v_r_636_);
lean_dec(v_l_635_);
lean_dec(v_k_632_);
lean_dec_ref(v_inst_630_);
return v_v_634_;
}
default: 
{
lean_dec(v_l_635_);
lean_dec(v_v_634_);
v_t_631_ = v_r_636_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get(lean_object* v_00_u03b1_641_, lean_object* v_00_u03b4_642_, lean_object* v_inst_643_, lean_object* v_t_644_, lean_object* v_k_645_, lean_object* v_hlk_646_){
_start:
{
lean_object* v___x_647_; 
v___x_647_ = l_Std_DTreeMap_Internal_Impl_Const_get___redArg(v_inst_643_, v_t_644_, v_k_645_);
return v___x_647_;
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_Const_get_x21___redArg___closed__1(void){
_start:
{
lean_object* v___x_649_; lean_object* v___x_650_; lean_object* v___x_651_; lean_object* v___x_652_; lean_object* v___x_653_; lean_object* v___x_654_; 
v___x_649_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_get_x21___redArg___closed__2));
v___x_650_ = lean_unsigned_to_nat(13u);
v___x_651_ = lean_unsigned_to_nat(227u);
v___x_652_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_Const_get_x21___redArg___closed__0));
v___x_653_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_get_x21___redArg___closed__0));
v___x_654_ = l_mkPanicMessageWithDecl(v___x_653_, v___x_652_, v___x_651_, v___x_650_, v___x_649_);
return v___x_654_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x21___redArg(lean_object* v_inst_655_, lean_object* v_inst_656_, lean_object* v_t_657_, lean_object* v_k_658_){
_start:
{
if (lean_obj_tag(v_t_657_) == 0)
{
lean_object* v_k_659_; lean_object* v_v_660_; lean_object* v_l_661_; lean_object* v_r_662_; lean_object* v___x_663_; uint8_t v___x_664_; 
v_k_659_ = lean_ctor_get(v_t_657_, 1);
lean_inc(v_k_659_);
v_v_660_ = lean_ctor_get(v_t_657_, 2);
lean_inc(v_v_660_);
v_l_661_ = lean_ctor_get(v_t_657_, 3);
lean_inc(v_l_661_);
v_r_662_ = lean_ctor_get(v_t_657_, 4);
lean_inc(v_r_662_);
lean_dec_ref_known(v_t_657_, 5);
lean_inc_ref(v_inst_655_);
lean_inc(v_k_658_);
v___x_663_ = lean_apply_2(v_inst_655_, v_k_658_, v_k_659_);
v___x_664_ = lean_unbox(v___x_663_);
switch(v___x_664_)
{
case 0:
{
lean_dec(v_r_662_);
lean_dec(v_v_660_);
v_t_657_ = v_l_661_;
goto _start;
}
case 1:
{
lean_dec(v_r_662_);
lean_dec(v_l_661_);
lean_dec(v_k_658_);
lean_dec_ref(v_inst_655_);
return v_v_660_;
}
default: 
{
lean_dec(v_l_661_);
lean_dec(v_v_660_);
v_t_657_ = v_r_662_;
goto _start;
}
}
}
else
{
lean_object* v___x_667_; lean_object* v___x_668_; 
lean_dec(v_k_658_);
lean_dec_ref(v_inst_655_);
v___x_667_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_Const_get_x21___redArg___closed__1, &l_Std_DTreeMap_Internal_Impl_Const_get_x21___redArg___closed__1_once, _init_l_Std_DTreeMap_Internal_Impl_Const_get_x21___redArg___closed__1);
v___x_668_ = l_panic___redArg(v_inst_656_, v___x_667_);
return v___x_668_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x21___redArg___boxed(lean_object* v_inst_669_, lean_object* v_inst_670_, lean_object* v_t_671_, lean_object* v_k_672_){
_start:
{
lean_object* v_res_673_; 
v_res_673_ = l_Std_DTreeMap_Internal_Impl_Const_get_x21___redArg(v_inst_669_, v_inst_670_, v_t_671_, v_k_672_);
lean_dec(v_inst_670_);
return v_res_673_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x21(lean_object* v_00_u03b1_674_, lean_object* v_00_u03b4_675_, lean_object* v_inst_676_, lean_object* v_inst_677_, lean_object* v_t_678_, lean_object* v_k_679_){
_start:
{
lean_object* v___x_680_; 
v___x_680_ = l_Std_DTreeMap_Internal_Impl_Const_get_x21___redArg(v_inst_676_, v_inst_677_, v_t_678_, v_k_679_);
return v___x_680_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x21___boxed(lean_object* v_00_u03b1_681_, lean_object* v_00_u03b4_682_, lean_object* v_inst_683_, lean_object* v_inst_684_, lean_object* v_t_685_, lean_object* v_k_686_){
_start:
{
lean_object* v_res_687_; 
v_res_687_ = l_Std_DTreeMap_Internal_Impl_Const_get_x21(v_00_u03b1_681_, v_00_u03b4_682_, v_inst_683_, v_inst_684_, v_t_685_, v_k_686_);
lean_dec(v_inst_684_);
return v_res_687_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD___redArg(lean_object* v_inst_688_, lean_object* v_t_689_, lean_object* v_k_690_, lean_object* v_fallback_691_){
_start:
{
if (lean_obj_tag(v_t_689_) == 0)
{
lean_object* v_k_692_; lean_object* v_v_693_; lean_object* v_l_694_; lean_object* v_r_695_; lean_object* v___x_696_; uint8_t v___x_697_; 
v_k_692_ = lean_ctor_get(v_t_689_, 1);
lean_inc(v_k_692_);
v_v_693_ = lean_ctor_get(v_t_689_, 2);
lean_inc(v_v_693_);
v_l_694_ = lean_ctor_get(v_t_689_, 3);
lean_inc(v_l_694_);
v_r_695_ = lean_ctor_get(v_t_689_, 4);
lean_inc(v_r_695_);
lean_dec_ref_known(v_t_689_, 5);
lean_inc_ref(v_inst_688_);
lean_inc(v_k_690_);
v___x_696_ = lean_apply_2(v_inst_688_, v_k_690_, v_k_692_);
v___x_697_ = lean_unbox(v___x_696_);
switch(v___x_697_)
{
case 0:
{
lean_dec(v_r_695_);
lean_dec(v_v_693_);
v_t_689_ = v_l_694_;
goto _start;
}
case 1:
{
lean_dec(v_r_695_);
lean_dec(v_l_694_);
lean_dec(v_k_690_);
lean_dec_ref(v_inst_688_);
return v_v_693_;
}
default: 
{
lean_dec(v_l_694_);
lean_dec(v_v_693_);
v_t_689_ = v_r_695_;
goto _start;
}
}
}
else
{
lean_dec(v_k_690_);
lean_dec_ref(v_inst_688_);
lean_inc(v_fallback_691_);
return v_fallback_691_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD___redArg___boxed(lean_object* v_inst_700_, lean_object* v_t_701_, lean_object* v_k_702_, lean_object* v_fallback_703_){
_start:
{
lean_object* v_res_704_; 
v_res_704_ = l_Std_DTreeMap_Internal_Impl_Const_getD___redArg(v_inst_700_, v_t_701_, v_k_702_, v_fallback_703_);
lean_dec(v_fallback_703_);
return v_res_704_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD(lean_object* v_00_u03b1_705_, lean_object* v_00_u03b4_706_, lean_object* v_inst_707_, lean_object* v_t_708_, lean_object* v_k_709_, lean_object* v_fallback_710_){
_start:
{
lean_object* v___x_711_; 
v___x_711_ = l_Std_DTreeMap_Internal_Impl_Const_getD___redArg(v_inst_707_, v_t_708_, v_k_709_, v_fallback_710_);
return v___x_711_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD___boxed(lean_object* v_00_u03b1_712_, lean_object* v_00_u03b4_713_, lean_object* v_inst_714_, lean_object* v_t_715_, lean_object* v_k_716_, lean_object* v_fallback_717_){
_start:
{
lean_object* v_res_718_; 
v_res_718_ = l_Std_DTreeMap_Internal_Impl_Const_getD(v_00_u03b1_712_, v_00_u03b4_713_, v_inst_714_, v_t_715_, v_k_716_, v_fallback_717_);
lean_dec(v_fallback_717_);
return v_res_718_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___flat___redArg___lam__1(lean_object* v_f_719_, lean_object* v_k_720_, lean_object* v_v_721_, lean_object* v_toBind_722_, lean_object* v___f_723_, lean_object* v_left_724_){
_start:
{
lean_object* v___x_725_; lean_object* v___x_726_; 
v___x_725_ = lean_apply_3(v_f_719_, v_left_724_, v_k_720_, v_v_721_);
v___x_726_ = lean_apply_4(v_toBind_722_, lean_box(0), lean_box(0), v___x_725_, v___f_723_);
return v___x_726_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___flat___redArg(lean_object* v_toFunctor_727_, lean_object* v_toPure_728_, lean_object* v_toSeq_729_, lean_object* v_toSeqLeft_730_, lean_object* v_toSeqRight_731_, lean_object* v_toBind_732_, lean_object* v_f_733_, lean_object* v_init_734_, lean_object* v_x_735_){
_start:
{
if (lean_obj_tag(v_x_735_) == 0)
{
lean_object* v_k_736_; lean_object* v_v_737_; lean_object* v_l_738_; lean_object* v_r_739_; lean_object* v___f_740_; lean_object* v___f_741_; lean_object* v___x_742_; lean_object* v___x_743_; 
v_k_736_ = lean_ctor_get(v_x_735_, 1);
lean_inc(v_k_736_);
v_v_737_ = lean_ctor_get(v_x_735_, 2);
lean_inc(v_v_737_);
v_l_738_ = lean_ctor_get(v_x_735_, 3);
lean_inc(v_l_738_);
v_r_739_ = lean_ctor_get(v_x_735_, 4);
lean_inc(v_r_739_);
lean_dec_ref_known(v_x_735_, 5);
lean_inc_n(v_f_733_, 2);
lean_inc_n(v_toBind_732_, 3);
lean_inc(v_toSeqRight_731_);
lean_inc(v_toSeqLeft_730_);
lean_inc(v_toSeq_729_);
lean_inc(v_toPure_728_);
lean_inc_ref(v_toFunctor_727_);
v___f_740_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Internal_Impl_foldlM___flat___redArg___lam__0), 9, 8);
lean_closure_set(v___f_740_, 0, v_toFunctor_727_);
lean_closure_set(v___f_740_, 1, v_toPure_728_);
lean_closure_set(v___f_740_, 2, v_toSeq_729_);
lean_closure_set(v___f_740_, 3, v_toSeqLeft_730_);
lean_closure_set(v___f_740_, 4, v_toSeqRight_731_);
lean_closure_set(v___f_740_, 5, v_toBind_732_);
lean_closure_set(v___f_740_, 6, v_f_733_);
lean_closure_set(v___f_740_, 7, v_r_739_);
v___f_741_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Internal_Impl_foldlM___flat___redArg___lam__1), 6, 5);
lean_closure_set(v___f_741_, 0, v_f_733_);
lean_closure_set(v___f_741_, 1, v_k_736_);
lean_closure_set(v___f_741_, 2, v_v_737_);
lean_closure_set(v___f_741_, 3, v_toBind_732_);
lean_closure_set(v___f_741_, 4, v___f_740_);
v___x_742_ = l_Std_DTreeMap_Internal_Impl_foldlM___flat___redArg(v_toFunctor_727_, v_toPure_728_, v_toSeq_729_, v_toSeqLeft_730_, v_toSeqRight_731_, v_toBind_732_, v_f_733_, v_init_734_, v_l_738_);
v___x_743_ = lean_apply_4(v_toBind_732_, lean_box(0), lean_box(0), v___x_742_, v___f_741_);
return v___x_743_;
}
else
{
lean_object* v___x_744_; 
lean_dec(v_f_733_);
lean_dec(v_toBind_732_);
lean_dec(v_toSeqRight_731_);
lean_dec(v_toSeqLeft_730_);
lean_dec(v_toSeq_729_);
lean_dec_ref(v_toFunctor_727_);
v___x_744_ = lean_apply_2(v_toPure_728_, lean_box(0), v_init_734_);
return v___x_744_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___flat___redArg___lam__0(lean_object* v_toFunctor_745_, lean_object* v_toPure_746_, lean_object* v_toSeq_747_, lean_object* v_toSeqLeft_748_, lean_object* v_toSeqRight_749_, lean_object* v_toBind_750_, lean_object* v_f_751_, lean_object* v_r_752_, lean_object* v_middle_753_){
_start:
{
lean_object* v___x_754_; 
v___x_754_ = l_Std_DTreeMap_Internal_Impl_foldlM___flat___redArg(v_toFunctor_745_, v_toPure_746_, v_toSeq_747_, v_toSeqLeft_748_, v_toSeqRight_749_, v_toBind_750_, v_f_751_, v_middle_753_, v_r_752_);
return v___x_754_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___flat(lean_object* v_00_u03b1_755_, lean_object* v_00_u03b2_756_, lean_object* v_00_u03b4_757_, lean_object* v_m_758_, lean_object* v_toFunctor_759_, lean_object* v_toPure_760_, lean_object* v_toSeq_761_, lean_object* v_toSeqLeft_762_, lean_object* v_toSeqRight_763_, lean_object* v_toBind_764_, lean_object* v_f_765_, lean_object* v_init_766_, lean_object* v_x_767_){
_start:
{
lean_object* v___x_768_; 
v___x_768_ = l_Std_DTreeMap_Internal_Impl_foldlM___flat___redArg(v_toFunctor_759_, v_toPure_760_, v_toSeq_761_, v_toSeqLeft_762_, v_toSeqRight_763_, v_toBind_764_, v_f_765_, v_init_766_, v_x_767_);
return v___x_768_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM(lean_object* v_00_u03b1_769_, lean_object* v_00_u03b2_770_, lean_object* v_00_u03b4_771_, lean_object* v_m_772_, lean_object* v_inst_773_, lean_object* v_f_774_, lean_object* v_init_775_, lean_object* v_x_776_){
_start:
{
lean_object* v___f_777_; lean_object* v___f_778_; lean_object* v___f_779_; lean_object* v___f_780_; lean_object* v___f_781_; lean_object* v___f_782_; lean_object* v___f_783_; lean_object* v___x_784_; 
v___f_777_ = lean_ctor_get(v_inst_773_, 0);
lean_inc_ref(v___f_777_);
v___f_778_ = lean_ctor_get(v_inst_773_, 1);
lean_inc(v___f_778_);
lean_dec_ref(v_inst_773_);
v___f_779_ = lean_ctor_get(v___f_777_, 0);
lean_inc_ref(v___f_779_);
v___f_780_ = lean_ctor_get(v___f_777_, 1);
lean_inc(v___f_780_);
v___f_781_ = lean_ctor_get(v___f_777_, 2);
lean_inc(v___f_781_);
v___f_782_ = lean_ctor_get(v___f_777_, 3);
lean_inc(v___f_782_);
v___f_783_ = lean_ctor_get(v___f_777_, 4);
lean_inc(v___f_783_);
lean_dec_ref(v___f_777_);
v___x_784_ = l_Std_DTreeMap_Internal_Impl_foldlM___flat___redArg(v___f_779_, v___f_780_, v___f_781_, v___f_782_, v___f_783_, v___f_778_, v_f_774_, v_init_775_, v_x_776_);
return v___x_784_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___redArg___lam__0(lean_object* v_f_785_, lean_object* v_x1_786_, lean_object* v_x2_787_, lean_object* v_x3_788_){
_start:
{
lean_object* v___x_789_; 
v___x_789_ = lean_apply_3(v_f_785_, v_x1_786_, v_x2_787_, v_x3_788_);
return v___x_789_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___redArg(lean_object* v_f_800_, lean_object* v_init_801_, lean_object* v_t_802_){
_start:
{
lean_object* v___f_803_; lean_object* v___f_804_; lean_object* v___f_805_; lean_object* v___f_806_; lean_object* v___f_807_; lean_object* v___f_808_; lean_object* v___x_809_; lean_object* v___x_810_; 
v___f_803_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___lam__0), 4, 1);
lean_closure_set(v___f_803_, 0, v_f_800_);
v___f_804_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__2));
v___f_805_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__3));
v___f_806_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__4));
v___f_807_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__5));
v___f_808_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__6));
v___x_809_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__7));
v___x_810_ = l_Std_DTreeMap_Internal_Impl_foldlM___flat___redArg(v___x_809_, v___f_804_, v___f_805_, v___f_806_, v___f_807_, v___f_808_, v___f_803_, v_init_801_, v_t_802_);
return v___x_810_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl(lean_object* v_00_u03b1_811_, lean_object* v_00_u03b2_812_, lean_object* v_00_u03b4_813_, lean_object* v_f_814_, lean_object* v_init_815_, lean_object* v_t_816_){
_start:
{
lean_object* v___x_817_; 
v___x_817_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v_f_814_, v_init_815_, v_t_816_);
return v___x_817_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg___lam__1(lean_object* v_f_818_, lean_object* v_k_819_, lean_object* v_v_820_, lean_object* v_toBind_821_, lean_object* v___f_822_, lean_object* v_right_823_){
_start:
{
lean_object* v___x_824_; lean_object* v___x_825_; 
v___x_824_ = lean_apply_3(v_f_818_, v_k_819_, v_v_820_, v_right_823_);
v___x_825_ = lean_apply_4(v_toBind_821_, lean_box(0), lean_box(0), v___x_824_, v___f_822_);
return v___x_825_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(lean_object* v_toFunctor_826_, lean_object* v_toPure_827_, lean_object* v_toSeq_828_, lean_object* v_toSeqLeft_829_, lean_object* v_toSeqRight_830_, lean_object* v_toBind_831_, lean_object* v_f_832_, lean_object* v_init_833_, lean_object* v_x_834_){
_start:
{
if (lean_obj_tag(v_x_834_) == 0)
{
lean_object* v_k_835_; lean_object* v_v_836_; lean_object* v_l_837_; lean_object* v_r_838_; lean_object* v___f_839_; lean_object* v___f_840_; lean_object* v___x_841_; lean_object* v___x_842_; 
v_k_835_ = lean_ctor_get(v_x_834_, 1);
lean_inc(v_k_835_);
v_v_836_ = lean_ctor_get(v_x_834_, 2);
lean_inc(v_v_836_);
v_l_837_ = lean_ctor_get(v_x_834_, 3);
lean_inc(v_l_837_);
v_r_838_ = lean_ctor_get(v_x_834_, 4);
lean_inc(v_r_838_);
lean_dec_ref_known(v_x_834_, 5);
lean_inc_n(v_f_832_, 2);
lean_inc_n(v_toBind_831_, 3);
lean_inc(v_toSeqRight_830_);
lean_inc(v_toSeqLeft_829_);
lean_inc(v_toSeq_828_);
lean_inc(v_toPure_827_);
lean_inc_ref(v_toFunctor_826_);
v___f_839_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg___lam__0), 9, 8);
lean_closure_set(v___f_839_, 0, v_toFunctor_826_);
lean_closure_set(v___f_839_, 1, v_toPure_827_);
lean_closure_set(v___f_839_, 2, v_toSeq_828_);
lean_closure_set(v___f_839_, 3, v_toSeqLeft_829_);
lean_closure_set(v___f_839_, 4, v_toSeqRight_830_);
lean_closure_set(v___f_839_, 5, v_toBind_831_);
lean_closure_set(v___f_839_, 6, v_f_832_);
lean_closure_set(v___f_839_, 7, v_l_837_);
v___f_840_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg___lam__1), 6, 5);
lean_closure_set(v___f_840_, 0, v_f_832_);
lean_closure_set(v___f_840_, 1, v_k_835_);
lean_closure_set(v___f_840_, 2, v_v_836_);
lean_closure_set(v___f_840_, 3, v_toBind_831_);
lean_closure_set(v___f_840_, 4, v___f_839_);
v___x_841_ = l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(v_toFunctor_826_, v_toPure_827_, v_toSeq_828_, v_toSeqLeft_829_, v_toSeqRight_830_, v_toBind_831_, v_f_832_, v_init_833_, v_r_838_);
v___x_842_ = lean_apply_4(v_toBind_831_, lean_box(0), lean_box(0), v___x_841_, v___f_840_);
return v___x_842_;
}
else
{
lean_object* v___x_843_; 
lean_dec(v_f_832_);
lean_dec(v_toBind_831_);
lean_dec(v_toSeqRight_830_);
lean_dec(v_toSeqLeft_829_);
lean_dec(v_toSeq_828_);
lean_dec_ref(v_toFunctor_826_);
v___x_843_ = lean_apply_2(v_toPure_827_, lean_box(0), v_init_833_);
return v___x_843_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg___lam__0(lean_object* v_toFunctor_844_, lean_object* v_toPure_845_, lean_object* v_toSeq_846_, lean_object* v_toSeqLeft_847_, lean_object* v_toSeqRight_848_, lean_object* v_toBind_849_, lean_object* v_f_850_, lean_object* v_l_851_, lean_object* v_middle_852_){
_start:
{
lean_object* v___x_853_; 
v___x_853_ = l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(v_toFunctor_844_, v_toPure_845_, v_toSeq_846_, v_toSeqLeft_847_, v_toSeqRight_848_, v_toBind_849_, v_f_850_, v_middle_852_, v_l_851_);
return v___x_853_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldrM___flat(lean_object* v_00_u03b1_854_, lean_object* v_00_u03b2_855_, lean_object* v_00_u03b4_856_, lean_object* v_m_857_, lean_object* v_toFunctor_858_, lean_object* v_toPure_859_, lean_object* v_toSeq_860_, lean_object* v_toSeqLeft_861_, lean_object* v_toSeqRight_862_, lean_object* v_toBind_863_, lean_object* v_f_864_, lean_object* v_init_865_, lean_object* v_x_866_){
_start:
{
lean_object* v___x_867_; 
v___x_867_ = l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(v_toFunctor_858_, v_toPure_859_, v_toSeq_860_, v_toSeqLeft_861_, v_toSeqRight_862_, v_toBind_863_, v_f_864_, v_init_865_, v_x_866_);
return v___x_867_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldrM(lean_object* v_00_u03b1_868_, lean_object* v_00_u03b2_869_, lean_object* v_00_u03b4_870_, lean_object* v_m_871_, lean_object* v_inst_872_, lean_object* v_f_873_, lean_object* v_init_874_, lean_object* v_x_875_){
_start:
{
lean_object* v___f_876_; lean_object* v___f_877_; lean_object* v___f_878_; lean_object* v___f_879_; lean_object* v___f_880_; lean_object* v___f_881_; lean_object* v___f_882_; lean_object* v___x_883_; 
v___f_876_ = lean_ctor_get(v_inst_872_, 0);
lean_inc_ref(v___f_876_);
v___f_877_ = lean_ctor_get(v_inst_872_, 1);
lean_inc(v___f_877_);
lean_dec_ref(v_inst_872_);
v___f_878_ = lean_ctor_get(v___f_876_, 0);
lean_inc_ref(v___f_878_);
v___f_879_ = lean_ctor_get(v___f_876_, 1);
lean_inc(v___f_879_);
v___f_880_ = lean_ctor_get(v___f_876_, 2);
lean_inc(v___f_880_);
v___f_881_ = lean_ctor_get(v___f_876_, 3);
lean_inc(v___f_881_);
v___f_882_ = lean_ctor_get(v___f_876_, 4);
lean_inc(v___f_882_);
lean_dec_ref(v___f_876_);
v___x_883_ = l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(v___f_878_, v___f_879_, v___f_880_, v___f_881_, v___f_882_, v___f_877_, v_f_873_, v_init_874_, v_x_875_);
return v___x_883_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldr___redArg(lean_object* v_f_884_, lean_object* v_init_885_, lean_object* v_t_886_){
_start:
{
lean_object* v___f_887_; lean_object* v___f_888_; lean_object* v___f_889_; lean_object* v___f_890_; lean_object* v___f_891_; lean_object* v___f_892_; lean_object* v___x_893_; lean_object* v___x_894_; 
v___f_887_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___lam__0), 4, 1);
lean_closure_set(v___f_887_, 0, v_f_884_);
v___f_888_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__2));
v___f_889_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__3));
v___f_890_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__4));
v___f_891_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__5));
v___f_892_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__6));
v___x_893_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__7));
v___x_894_ = l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(v___x_893_, v___f_888_, v___f_889_, v___f_890_, v___f_891_, v___f_892_, v___f_887_, v_init_885_, v_t_886_);
return v___x_894_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldr(lean_object* v_00_u03b1_895_, lean_object* v_00_u03b2_896_, lean_object* v_00_u03b4_897_, lean_object* v_f_898_, lean_object* v_init_899_, lean_object* v_t_900_){
_start:
{
lean_object* v___f_901_; lean_object* v___f_902_; lean_object* v___f_903_; lean_object* v___f_904_; lean_object* v___f_905_; lean_object* v___f_906_; lean_object* v___x_907_; lean_object* v___x_908_; 
v___f_901_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___lam__0), 4, 1);
lean_closure_set(v___f_901_, 0, v_f_898_);
v___f_902_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__2));
v___f_903_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__3));
v___f_904_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__4));
v___f_905_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__5));
v___f_906_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__6));
v___x_907_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__7));
v___x_908_ = l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(v___x_907_, v___f_902_, v___f_903_, v___f_904_, v___f_905_, v___f_906_, v___f_901_, v_init_899_, v_t_900_);
return v___x_908_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forM___redArg___lam__0(lean_object* v_f_909_, lean_object* v_x_910_, lean_object* v_k_911_, lean_object* v_v_912_){
_start:
{
lean_object* v___x_913_; 
v___x_913_ = lean_apply_2(v_f_909_, v_k_911_, v_v_912_);
return v___x_913_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forM___redArg(lean_object* v_inst_914_, lean_object* v_f_915_, lean_object* v_t_916_){
_start:
{
lean_object* v___f_917_; lean_object* v___f_918_; lean_object* v___f_919_; lean_object* v___f_920_; lean_object* v___f_921_; lean_object* v___f_922_; lean_object* v___f_923_; lean_object* v___f_924_; lean_object* v___x_925_; lean_object* v___x_926_; 
v___f_917_ = lean_ctor_get(v_inst_914_, 0);
lean_inc_ref(v___f_917_);
v___f_918_ = lean_ctor_get(v_inst_914_, 1);
lean_inc(v___f_918_);
lean_dec_ref(v_inst_914_);
v___f_919_ = lean_ctor_get(v___f_917_, 0);
lean_inc_ref(v___f_919_);
v___f_920_ = lean_ctor_get(v___f_917_, 1);
lean_inc(v___f_920_);
v___f_921_ = lean_ctor_get(v___f_917_, 2);
lean_inc(v___f_921_);
v___f_922_ = lean_ctor_get(v___f_917_, 3);
lean_inc(v___f_922_);
v___f_923_ = lean_ctor_get(v___f_917_, 4);
lean_inc(v___f_923_);
lean_dec_ref(v___f_917_);
v___f_924_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Internal_Impl_forM___redArg___lam__0), 4, 1);
lean_closure_set(v___f_924_, 0, v_f_915_);
v___x_925_ = lean_box(0);
v___x_926_ = l_Std_DTreeMap_Internal_Impl_foldlM___flat___redArg(v___f_919_, v___f_920_, v___f_921_, v___f_922_, v___f_923_, v___f_918_, v___f_924_, v___x_925_, v_t_916_);
return v___x_926_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forM(lean_object* v_00_u03b1_927_, lean_object* v_00_u03b2_928_, lean_object* v_m_929_, lean_object* v_inst_930_, lean_object* v_f_931_, lean_object* v_t_932_){
_start:
{
lean_object* v___f_933_; lean_object* v___f_934_; lean_object* v___f_935_; lean_object* v___f_936_; lean_object* v___f_937_; lean_object* v___f_938_; lean_object* v___f_939_; lean_object* v___f_940_; lean_object* v___x_941_; lean_object* v___x_942_; 
v___f_933_ = lean_ctor_get(v_inst_930_, 0);
lean_inc_ref(v___f_933_);
v___f_934_ = lean_ctor_get(v_inst_930_, 1);
lean_inc(v___f_934_);
lean_dec_ref(v_inst_930_);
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
v___f_940_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Internal_Impl_forM___redArg___lam__0), 4, 1);
lean_closure_set(v___f_940_, 0, v_f_931_);
v___x_941_ = lean_box(0);
v___x_942_ = l_Std_DTreeMap_Internal_Impl_foldlM___flat___redArg(v___f_935_, v___f_936_, v___f_937_, v___f_938_, v___f_939_, v___f_934_, v___f_940_, v___x_941_, v_t_932_);
return v___x_942_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg___lam__0(lean_object* v_toPure_943_, lean_object* v_d_944_){
_start:
{
lean_object* v___x_945_; lean_object* v___x_946_; 
v___x_945_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_945_, 0, v_d_944_);
v___x_946_ = lean_apply_2(v_toPure_943_, lean_box(0), v___x_945_);
return v___x_946_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg___lam__2(lean_object* v___f_947_, lean_object* v_f_948_, lean_object* v_k_949_, lean_object* v_v_950_, lean_object* v_toBind_951_, lean_object* v___f_952_, lean_object* v_____do__lift_953_){
_start:
{
if (lean_obj_tag(v_____do__lift_953_) == 0)
{
lean_object* v_a_954_; lean_object* v___x_955_; 
lean_dec(v___f_952_);
lean_dec(v_toBind_951_);
lean_dec(v_v_950_);
lean_dec(v_k_949_);
lean_dec(v_f_948_);
v_a_954_ = lean_ctor_get(v_____do__lift_953_, 0);
lean_inc(v_a_954_);
lean_dec_ref_known(v_____do__lift_953_, 1);
v___x_955_ = lean_apply_1(v___f_947_, v_a_954_);
return v___x_955_;
}
else
{
lean_object* v_a_956_; lean_object* v___x_957_; lean_object* v___x_958_; 
lean_dec(v___f_947_);
v_a_956_ = lean_ctor_get(v_____do__lift_953_, 0);
lean_inc(v_a_956_);
lean_dec_ref_known(v_____do__lift_953_, 1);
v___x_957_ = lean_apply_3(v_f_948_, v_k_949_, v_v_950_, v_a_956_);
v___x_958_ = lean_apply_4(v_toBind_951_, lean_box(0), lean_box(0), v___x_957_, v___f_952_);
return v___x_958_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(lean_object* v_toFunctor_959_, lean_object* v_toPure_960_, lean_object* v_toSeq_961_, lean_object* v_toSeqLeft_962_, lean_object* v_toSeqRight_963_, lean_object* v_toBind_964_, lean_object* v_f_965_, lean_object* v_init_966_, lean_object* v_x_967_){
_start:
{
if (lean_obj_tag(v_x_967_) == 0)
{
lean_object* v_k_968_; lean_object* v_v_969_; lean_object* v_l_970_; lean_object* v_r_971_; lean_object* v___f_972_; lean_object* v___f_973_; lean_object* v___f_974_; lean_object* v___x_975_; lean_object* v___x_976_; 
v_k_968_ = lean_ctor_get(v_x_967_, 1);
lean_inc(v_k_968_);
v_v_969_ = lean_ctor_get(v_x_967_, 2);
lean_inc(v_v_969_);
v_l_970_ = lean_ctor_get(v_x_967_, 3);
lean_inc(v_l_970_);
v_r_971_ = lean_ctor_get(v_x_967_, 4);
lean_inc(v_r_971_);
lean_dec_ref_known(v_x_967_, 5);
lean_inc_n(v_toPure_960_, 2);
v___f_972_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg___lam__0), 2, 1);
lean_closure_set(v___f_972_, 0, v_toPure_960_);
lean_inc_n(v_f_965_, 2);
lean_inc_n(v_toBind_964_, 3);
lean_inc(v_toSeqRight_963_);
lean_inc(v_toSeqLeft_962_);
lean_inc(v_toSeq_961_);
lean_inc_ref(v_toFunctor_959_);
lean_inc_ref(v___f_972_);
v___f_973_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg___lam__1), 10, 9);
lean_closure_set(v___f_973_, 0, v___f_972_);
lean_closure_set(v___f_973_, 1, v_toFunctor_959_);
lean_closure_set(v___f_973_, 2, v_toPure_960_);
lean_closure_set(v___f_973_, 3, v_toSeq_961_);
lean_closure_set(v___f_973_, 4, v_toSeqLeft_962_);
lean_closure_set(v___f_973_, 5, v_toSeqRight_963_);
lean_closure_set(v___f_973_, 6, v_toBind_964_);
lean_closure_set(v___f_973_, 7, v_f_965_);
lean_closure_set(v___f_973_, 8, v_r_971_);
v___f_974_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg___lam__2), 7, 6);
lean_closure_set(v___f_974_, 0, v___f_972_);
lean_closure_set(v___f_974_, 1, v_f_965_);
lean_closure_set(v___f_974_, 2, v_k_968_);
lean_closure_set(v___f_974_, 3, v_v_969_);
lean_closure_set(v___f_974_, 4, v_toBind_964_);
lean_closure_set(v___f_974_, 5, v___f_973_);
v___x_975_ = l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(v_toFunctor_959_, v_toPure_960_, v_toSeq_961_, v_toSeqLeft_962_, v_toSeqRight_963_, v_toBind_964_, v_f_965_, v_init_966_, v_l_970_);
v___x_976_ = lean_apply_4(v_toBind_964_, lean_box(0), lean_box(0), v___x_975_, v___f_974_);
return v___x_976_;
}
else
{
lean_object* v___x_977_; lean_object* v___x_978_; 
lean_dec(v_f_965_);
lean_dec(v_toBind_964_);
lean_dec(v_toSeqRight_963_);
lean_dec(v_toSeqLeft_962_);
lean_dec(v_toSeq_961_);
lean_dec_ref(v_toFunctor_959_);
v___x_977_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_977_, 0, v_init_966_);
v___x_978_ = lean_apply_2(v_toPure_960_, lean_box(0), v___x_977_);
return v___x_978_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg___lam__1(lean_object* v___f_979_, lean_object* v_toFunctor_980_, lean_object* v_toPure_981_, lean_object* v_toSeq_982_, lean_object* v_toSeqLeft_983_, lean_object* v_toSeqRight_984_, lean_object* v_toBind_985_, lean_object* v_f_986_, lean_object* v_r_987_, lean_object* v_____do__lift_988_){
_start:
{
if (lean_obj_tag(v_____do__lift_988_) == 0)
{
lean_object* v_a_989_; lean_object* v___x_990_; 
lean_dec(v_r_987_);
lean_dec(v_f_986_);
lean_dec(v_toBind_985_);
lean_dec(v_toSeqRight_984_);
lean_dec(v_toSeqLeft_983_);
lean_dec(v_toSeq_982_);
lean_dec(v_toPure_981_);
lean_dec_ref(v_toFunctor_980_);
v_a_989_ = lean_ctor_get(v_____do__lift_988_, 0);
lean_inc(v_a_989_);
lean_dec_ref_known(v_____do__lift_988_, 1);
v___x_990_ = lean_apply_1(v___f_979_, v_a_989_);
return v___x_990_;
}
else
{
lean_object* v_a_991_; lean_object* v___x_992_; 
lean_dec(v___f_979_);
v_a_991_ = lean_ctor_get(v_____do__lift_988_, 0);
lean_inc(v_a_991_);
lean_dec_ref_known(v_____do__lift_988_, 1);
v___x_992_ = l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(v_toFunctor_980_, v_toPure_981_, v_toSeq_982_, v_toSeqLeft_983_, v_toSeqRight_984_, v_toBind_985_, v_f_986_, v_a_991_, v_r_987_);
return v___x_992_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___flat(lean_object* v_00_u03b1_993_, lean_object* v_00_u03b2_994_, lean_object* v_00_u03b4_995_, lean_object* v_m_996_, lean_object* v_toFunctor_997_, lean_object* v_toPure_998_, lean_object* v_toSeq_999_, lean_object* v_toSeqLeft_1000_, lean_object* v_toSeqRight_1001_, lean_object* v_toBind_1002_, lean_object* v_f_1003_, lean_object* v_init_1004_, lean_object* v_x_1005_){
_start:
{
lean_object* v___x_1006_; 
v___x_1006_ = l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(v_toFunctor_997_, v_toPure_998_, v_toSeq_999_, v_toSeqLeft_1000_, v_toSeqRight_1001_, v_toBind_1002_, v_f_1003_, v_init_1004_, v_x_1005_);
return v___x_1006_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep(lean_object* v_00_u03b1_1007_, lean_object* v_00_u03b2_1008_, lean_object* v_00_u03b4_1009_, lean_object* v_m_1010_, lean_object* v_inst_1011_, lean_object* v_f_1012_, lean_object* v_init_1013_, lean_object* v_x_1014_){
_start:
{
lean_object* v___f_1015_; lean_object* v___f_1016_; lean_object* v___f_1017_; lean_object* v___f_1018_; lean_object* v___f_1019_; lean_object* v___f_1020_; lean_object* v___f_1021_; lean_object* v___x_1022_; 
v___f_1015_ = lean_ctor_get(v_inst_1011_, 0);
lean_inc_ref(v___f_1015_);
v___f_1016_ = lean_ctor_get(v_inst_1011_, 1);
lean_inc(v___f_1016_);
lean_dec_ref(v_inst_1011_);
v___f_1017_ = lean_ctor_get(v___f_1015_, 0);
lean_inc_ref(v___f_1017_);
v___f_1018_ = lean_ctor_get(v___f_1015_, 1);
lean_inc(v___f_1018_);
v___f_1019_ = lean_ctor_get(v___f_1015_, 2);
lean_inc(v___f_1019_);
v___f_1020_ = lean_ctor_get(v___f_1015_, 3);
lean_inc(v___f_1020_);
v___f_1021_ = lean_ctor_get(v___f_1015_, 4);
lean_inc(v___f_1021_);
lean_dec_ref(v___f_1015_);
v___x_1022_ = l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(v___f_1017_, v___f_1018_, v___f_1019_, v___f_1020_, v___f_1021_, v___f_1016_, v_f_1012_, v_init_1013_, v_x_1014_);
return v___x_1022_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forIn___redArg___lam__0(lean_object* v___f_1023_, lean_object* v_____do__lift_1024_){
_start:
{
lean_object* v_a_1025_; lean_object* v___x_1026_; 
v_a_1025_ = lean_ctor_get(v_____do__lift_1024_, 0);
lean_inc(v_a_1025_);
lean_dec_ref(v_____do__lift_1024_);
v___x_1026_ = lean_apply_2(v___f_1023_, lean_box(0), v_a_1025_);
return v___x_1026_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forIn___redArg(lean_object* v_inst_1027_, lean_object* v_f_1028_, lean_object* v_init_1029_, lean_object* v_t_1030_){
_start:
{
lean_object* v_toApplicative_1031_; lean_object* v_toBind_1032_; lean_object* v___f_1033_; lean_object* v___f_1034_; lean_object* v___f_1035_; lean_object* v___f_1036_; lean_object* v___f_1037_; lean_object* v___f_1038_; lean_object* v___x_1039_; lean_object* v___x_1040_; 
v_toApplicative_1031_ = lean_ctor_get(v_inst_1027_, 0);
lean_inc_ref(v_toApplicative_1031_);
v_toBind_1032_ = lean_ctor_get(v_inst_1027_, 1);
lean_inc_n(v_toBind_1032_, 2);
lean_dec_ref(v_inst_1027_);
v___f_1033_ = lean_ctor_get(v_toApplicative_1031_, 0);
lean_inc_ref(v___f_1033_);
v___f_1034_ = lean_ctor_get(v_toApplicative_1031_, 1);
lean_inc_n(v___f_1034_, 2);
v___f_1035_ = lean_ctor_get(v_toApplicative_1031_, 2);
lean_inc(v___f_1035_);
v___f_1036_ = lean_ctor_get(v_toApplicative_1031_, 3);
lean_inc(v___f_1036_);
v___f_1037_ = lean_ctor_get(v_toApplicative_1031_, 4);
lean_inc(v___f_1037_);
lean_dec_ref(v_toApplicative_1031_);
v___f_1038_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Internal_Impl_forIn___redArg___lam__0), 2, 1);
lean_closure_set(v___f_1038_, 0, v___f_1034_);
v___x_1039_ = l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(v___f_1033_, v___f_1034_, v___f_1035_, v___f_1036_, v___f_1037_, v_toBind_1032_, v_f_1028_, v_init_1029_, v_t_1030_);
v___x_1040_ = lean_apply_4(v_toBind_1032_, lean_box(0), lean_box(0), v___x_1039_, v___f_1038_);
return v___x_1040_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forIn(lean_object* v_00_u03b1_1041_, lean_object* v_00_u03b2_1042_, lean_object* v_00_u03b4_1043_, lean_object* v_m_1044_, lean_object* v_inst_1045_, lean_object* v_f_1046_, lean_object* v_init_1047_, lean_object* v_t_1048_){
_start:
{
lean_object* v_toApplicative_1049_; lean_object* v_toBind_1050_; lean_object* v___f_1051_; lean_object* v___f_1052_; lean_object* v___f_1053_; lean_object* v___f_1054_; lean_object* v___f_1055_; lean_object* v___f_1056_; lean_object* v___x_1057_; lean_object* v___x_1058_; 
v_toApplicative_1049_ = lean_ctor_get(v_inst_1045_, 0);
lean_inc_ref(v_toApplicative_1049_);
v_toBind_1050_ = lean_ctor_get(v_inst_1045_, 1);
lean_inc_n(v_toBind_1050_, 2);
lean_dec_ref(v_inst_1045_);
v___f_1051_ = lean_ctor_get(v_toApplicative_1049_, 0);
lean_inc_ref(v___f_1051_);
v___f_1052_ = lean_ctor_get(v_toApplicative_1049_, 1);
lean_inc_n(v___f_1052_, 2);
v___f_1053_ = lean_ctor_get(v_toApplicative_1049_, 2);
lean_inc(v___f_1053_);
v___f_1054_ = lean_ctor_get(v_toApplicative_1049_, 3);
lean_inc(v___f_1054_);
v___f_1055_ = lean_ctor_get(v_toApplicative_1049_, 4);
lean_inc(v___f_1055_);
lean_dec_ref(v_toApplicative_1049_);
v___f_1056_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Internal_Impl_forIn___redArg___lam__0), 2, 1);
lean_closure_set(v___f_1056_, 0, v___f_1052_);
v___x_1057_ = l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(v___f_1051_, v___f_1052_, v___f_1053_, v___f_1054_, v___f_1055_, v_toBind_1050_, v_f_1046_, v_init_1047_, v_t_1048_);
v___x_1058_ = lean_apply_4(v_toBind_1050_, lean_box(0), lean_box(0), v___x_1057_, v___f_1056_);
return v___x_1058_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_instForInSigmaOfMonad___redArg___lam__0(lean_object* v_f_1059_, lean_object* v_a_1060_, lean_object* v_b_1061_, lean_object* v_acc_1062_){
_start:
{
lean_object* v___x_1063_; lean_object* v___x_1064_; 
v___x_1063_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1063_, 0, v_a_1060_);
lean_ctor_set(v___x_1063_, 1, v_b_1061_);
v___x_1064_ = lean_apply_2(v_f_1059_, v___x_1063_, v_acc_1062_);
return v___x_1064_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_instForInSigmaOfMonad___redArg___lam__2(lean_object* v_inst_1065_, lean_object* v_00_u03b2_1066_, lean_object* v_m_1067_, lean_object* v_init_1068_, lean_object* v_f_1069_){
_start:
{
lean_object* v_toApplicative_1070_; lean_object* v_toBind_1071_; lean_object* v___f_1072_; lean_object* v___f_1073_; lean_object* v___f_1074_; lean_object* v___f_1075_; lean_object* v___f_1076_; lean_object* v___f_1077_; lean_object* v___f_1078_; lean_object* v___x_1079_; lean_object* v___x_1080_; 
v_toApplicative_1070_ = lean_ctor_get(v_inst_1065_, 0);
lean_inc_ref(v_toApplicative_1070_);
v_toBind_1071_ = lean_ctor_get(v_inst_1065_, 1);
lean_inc_n(v_toBind_1071_, 2);
lean_dec_ref(v_inst_1065_);
v___f_1072_ = lean_ctor_get(v_toApplicative_1070_, 0);
lean_inc_ref(v___f_1072_);
v___f_1073_ = lean_ctor_get(v_toApplicative_1070_, 1);
lean_inc_n(v___f_1073_, 2);
v___f_1074_ = lean_ctor_get(v_toApplicative_1070_, 2);
lean_inc(v___f_1074_);
v___f_1075_ = lean_ctor_get(v_toApplicative_1070_, 3);
lean_inc(v___f_1075_);
v___f_1076_ = lean_ctor_get(v_toApplicative_1070_, 4);
lean_inc(v___f_1076_);
lean_dec_ref(v_toApplicative_1070_);
v___f_1077_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Internal_Impl_instForInSigmaOfMonad___redArg___lam__0), 4, 1);
lean_closure_set(v___f_1077_, 0, v_f_1069_);
v___f_1078_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Internal_Impl_forIn___redArg___lam__0), 2, 1);
lean_closure_set(v___f_1078_, 0, v___f_1073_);
v___x_1079_ = l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(v___f_1072_, v___f_1073_, v___f_1074_, v___f_1075_, v___f_1076_, v_toBind_1071_, v___f_1077_, v_init_1068_, v_m_1067_);
v___x_1080_ = lean_apply_4(v_toBind_1071_, lean_box(0), lean_box(0), v___x_1079_, v___f_1078_);
return v___x_1080_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_instForInSigmaOfMonad___redArg(lean_object* v_inst_1081_){
_start:
{
lean_object* v___f_1082_; 
v___f_1082_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Internal_Impl_instForInSigmaOfMonad___redArg___lam__2), 5, 1);
lean_closure_set(v___f_1082_, 0, v_inst_1081_);
return v___f_1082_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_instForInSigmaOfMonad(lean_object* v_00_u03b1_1083_, lean_object* v_00_u03b2_1084_, lean_object* v_m_1085_, lean_object* v_inst_1086_){
_start:
{
lean_object* v___f_1087_; 
v___f_1087_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Internal_Impl_instForInSigmaOfMonad___redArg___lam__2), 5, 1);
lean_closure_set(v___f_1087_, 0, v_inst_1086_);
return v___f_1087_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_any___redArg___lam__0(lean_object* v_p_1088_, lean_object* v___x_1089_, lean_object* v___x_1090_, lean_object* v_a_1091_, lean_object* v_b_1092_, lean_object* v_acc_1093_){
_start:
{
lean_object* v___x_1094_; uint8_t v___x_1095_; 
v___x_1094_ = lean_apply_2(v_p_1088_, v_a_1091_, v_b_1092_);
v___x_1095_ = lean_unbox(v___x_1094_);
if (v___x_1095_ == 0)
{
lean_object* v___x_1096_; 
v___x_1096_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1096_, 0, v___x_1089_);
return v___x_1096_;
}
else
{
lean_object* v___x_1097_; lean_object* v___x_1098_; lean_object* v___x_1099_; 
lean_dec_ref(v___x_1089_);
v___x_1097_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1097_, 0, v___x_1094_);
v___x_1098_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1098_, 0, v___x_1097_);
lean_ctor_set(v___x_1098_, 1, v___x_1090_);
v___x_1099_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1099_, 0, v___x_1098_);
return v___x_1099_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_any___redArg___lam__0___boxed(lean_object* v_p_1100_, lean_object* v___x_1101_, lean_object* v___x_1102_, lean_object* v_a_1103_, lean_object* v_b_1104_, lean_object* v_acc_1105_){
_start:
{
lean_object* v_res_1106_; 
v_res_1106_ = l_Std_DTreeMap_Internal_Impl_any___redArg___lam__0(v_p_1100_, v___x_1101_, v___x_1102_, v_a_1103_, v_b_1104_, v_acc_1105_);
lean_dec_ref(v_acc_1105_);
return v_res_1106_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_any___redArg(lean_object* v_t_1110_, lean_object* v_p_1111_){
_start:
{
lean_object* v___y_1113_; lean_object* v___f_1118_; lean_object* v___f_1119_; lean_object* v___f_1120_; lean_object* v___f_1121_; lean_object* v___f_1122_; lean_object* v___x_1123_; lean_object* v___x_1124_; lean_object* v___x_1125_; lean_object* v___f_1126_; lean_object* v___x_1127_; lean_object* v_a_1128_; 
v___f_1118_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__2));
v___f_1119_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__3));
v___f_1120_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__4));
v___f_1121_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__5));
v___f_1122_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__6));
v___x_1123_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__7));
v___x_1124_ = lean_box(0);
v___x_1125_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_any___redArg___closed__0));
v___f_1126_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Internal_Impl_any___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_1126_, 0, v_p_1111_);
lean_closure_set(v___f_1126_, 1, v___x_1125_);
lean_closure_set(v___f_1126_, 2, v___x_1124_);
v___x_1127_ = l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(v___x_1123_, v___f_1118_, v___f_1119_, v___f_1120_, v___f_1121_, v___f_1122_, v___f_1126_, v___x_1125_, v_t_1110_);
v_a_1128_ = lean_ctor_get(v___x_1127_, 0);
lean_inc(v_a_1128_);
lean_dec(v___x_1127_);
v___y_1113_ = v_a_1128_;
goto v___jp_1112_;
v___jp_1112_:
{
lean_object* v_fst_1114_; 
v_fst_1114_ = lean_ctor_get(v___y_1113_, 0);
lean_inc(v_fst_1114_);
lean_dec_ref(v___y_1113_);
if (lean_obj_tag(v_fst_1114_) == 0)
{
uint8_t v___x_1115_; 
v___x_1115_ = 0;
return v___x_1115_;
}
else
{
lean_object* v_val_1116_; uint8_t v___x_1117_; 
v_val_1116_ = lean_ctor_get(v_fst_1114_, 0);
lean_inc(v_val_1116_);
lean_dec_ref_known(v_fst_1114_, 1);
v___x_1117_ = lean_unbox(v_val_1116_);
lean_dec(v_val_1116_);
return v___x_1117_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_any___redArg___boxed(lean_object* v_t_1129_, lean_object* v_p_1130_){
_start:
{
uint8_t v_res_1131_; lean_object* v_r_1132_; 
v_res_1131_ = l_Std_DTreeMap_Internal_Impl_any___redArg(v_t_1129_, v_p_1130_);
v_r_1132_ = lean_box(v_res_1131_);
return v_r_1132_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_any(lean_object* v_00_u03b1_1133_, lean_object* v_00_u03b2_1134_, lean_object* v_t_1135_, lean_object* v_p_1136_){
_start:
{
lean_object* v___y_1138_; lean_object* v___f_1143_; lean_object* v___f_1144_; lean_object* v___f_1145_; lean_object* v___f_1146_; lean_object* v___f_1147_; lean_object* v___x_1148_; lean_object* v___x_1149_; lean_object* v___x_1150_; lean_object* v___f_1151_; lean_object* v___x_1152_; lean_object* v_a_1153_; 
v___f_1143_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__2));
v___f_1144_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__3));
v___f_1145_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__4));
v___f_1146_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__5));
v___f_1147_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__6));
v___x_1148_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__7));
v___x_1149_ = lean_box(0);
v___x_1150_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_any___redArg___closed__0));
v___f_1151_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Internal_Impl_any___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_1151_, 0, v_p_1136_);
lean_closure_set(v___f_1151_, 1, v___x_1150_);
lean_closure_set(v___f_1151_, 2, v___x_1149_);
v___x_1152_ = l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(v___x_1148_, v___f_1143_, v___f_1144_, v___f_1145_, v___f_1146_, v___f_1147_, v___f_1151_, v___x_1150_, v_t_1135_);
v_a_1153_ = lean_ctor_get(v___x_1152_, 0);
lean_inc(v_a_1153_);
lean_dec(v___x_1152_);
v___y_1138_ = v_a_1153_;
goto v___jp_1137_;
v___jp_1137_:
{
lean_object* v_fst_1139_; 
v_fst_1139_ = lean_ctor_get(v___y_1138_, 0);
lean_inc(v_fst_1139_);
lean_dec_ref(v___y_1138_);
if (lean_obj_tag(v_fst_1139_) == 0)
{
uint8_t v___x_1140_; 
v___x_1140_ = 0;
return v___x_1140_;
}
else
{
lean_object* v_val_1141_; uint8_t v___x_1142_; 
v_val_1141_ = lean_ctor_get(v_fst_1139_, 0);
lean_inc(v_val_1141_);
lean_dec_ref_known(v_fst_1139_, 1);
v___x_1142_ = lean_unbox(v_val_1141_);
lean_dec(v_val_1141_);
return v___x_1142_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_any___boxed(lean_object* v_00_u03b1_1154_, lean_object* v_00_u03b2_1155_, lean_object* v_t_1156_, lean_object* v_p_1157_){
_start:
{
uint8_t v_res_1158_; lean_object* v_r_1159_; 
v_res_1158_ = l_Std_DTreeMap_Internal_Impl_any(v_00_u03b1_1154_, v_00_u03b2_1155_, v_t_1156_, v_p_1157_);
v_r_1159_ = lean_box(v_res_1158_);
return v_r_1159_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_all___redArg___lam__0(lean_object* v_p_1160_, lean_object* v___x_1161_, lean_object* v___x_1162_, lean_object* v_a_1163_, lean_object* v_b_1164_, lean_object* v_acc_1165_){
_start:
{
lean_object* v___x_1166_; uint8_t v___x_1167_; 
v___x_1166_ = lean_apply_2(v_p_1160_, v_a_1163_, v_b_1164_);
v___x_1167_ = lean_unbox(v___x_1166_);
if (v___x_1167_ == 0)
{
lean_object* v___x_1168_; lean_object* v___x_1169_; lean_object* v___x_1170_; 
lean_dec_ref(v___x_1162_);
v___x_1168_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1168_, 0, v___x_1166_);
v___x_1169_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1169_, 0, v___x_1168_);
lean_ctor_set(v___x_1169_, 1, v___x_1161_);
v___x_1170_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1170_, 0, v___x_1169_);
return v___x_1170_;
}
else
{
lean_object* v___x_1171_; 
v___x_1171_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1171_, 0, v___x_1162_);
return v___x_1171_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_all___redArg___lam__0___boxed(lean_object* v_p_1172_, lean_object* v___x_1173_, lean_object* v___x_1174_, lean_object* v_a_1175_, lean_object* v_b_1176_, lean_object* v_acc_1177_){
_start:
{
lean_object* v_res_1178_; 
v_res_1178_ = l_Std_DTreeMap_Internal_Impl_all___redArg___lam__0(v_p_1172_, v___x_1173_, v___x_1174_, v_a_1175_, v_b_1176_, v_acc_1177_);
lean_dec_ref(v_acc_1177_);
return v_res_1178_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_all___redArg(lean_object* v_t_1179_, lean_object* v_p_1180_){
_start:
{
lean_object* v___y_1182_; lean_object* v___f_1187_; lean_object* v___f_1188_; lean_object* v___f_1189_; lean_object* v___f_1190_; lean_object* v___f_1191_; lean_object* v___x_1192_; lean_object* v___x_1193_; lean_object* v___x_1194_; lean_object* v___f_1195_; lean_object* v___x_1196_; lean_object* v_a_1197_; 
v___f_1187_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__2));
v___f_1188_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__3));
v___f_1189_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__4));
v___f_1190_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__5));
v___f_1191_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__6));
v___x_1192_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__7));
v___x_1193_ = lean_box(0);
v___x_1194_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_any___redArg___closed__0));
v___f_1195_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Internal_Impl_all___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_1195_, 0, v_p_1180_);
lean_closure_set(v___f_1195_, 1, v___x_1193_);
lean_closure_set(v___f_1195_, 2, v___x_1194_);
v___x_1196_ = l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(v___x_1192_, v___f_1187_, v___f_1188_, v___f_1189_, v___f_1190_, v___f_1191_, v___f_1195_, v___x_1194_, v_t_1179_);
v_a_1197_ = lean_ctor_get(v___x_1196_, 0);
lean_inc(v_a_1197_);
lean_dec(v___x_1196_);
v___y_1182_ = v_a_1197_;
goto v___jp_1181_;
v___jp_1181_:
{
lean_object* v_fst_1183_; 
v_fst_1183_ = lean_ctor_get(v___y_1182_, 0);
lean_inc(v_fst_1183_);
lean_dec_ref(v___y_1182_);
if (lean_obj_tag(v_fst_1183_) == 0)
{
uint8_t v___x_1184_; 
v___x_1184_ = 1;
return v___x_1184_;
}
else
{
lean_object* v_val_1185_; uint8_t v___x_1186_; 
v_val_1185_ = lean_ctor_get(v_fst_1183_, 0);
lean_inc(v_val_1185_);
lean_dec_ref_known(v_fst_1183_, 1);
v___x_1186_ = lean_unbox(v_val_1185_);
lean_dec(v_val_1185_);
return v___x_1186_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_all___redArg___boxed(lean_object* v_t_1198_, lean_object* v_p_1199_){
_start:
{
uint8_t v_res_1200_; lean_object* v_r_1201_; 
v_res_1200_ = l_Std_DTreeMap_Internal_Impl_all___redArg(v_t_1198_, v_p_1199_);
v_r_1201_ = lean_box(v_res_1200_);
return v_r_1201_;
}
}
LEAN_EXPORT uint8_t l_Std_DTreeMap_Internal_Impl_all(lean_object* v_00_u03b1_1202_, lean_object* v_00_u03b2_1203_, lean_object* v_t_1204_, lean_object* v_p_1205_){
_start:
{
lean_object* v___y_1207_; lean_object* v___f_1212_; lean_object* v___f_1213_; lean_object* v___f_1214_; lean_object* v___f_1215_; lean_object* v___f_1216_; lean_object* v___x_1217_; lean_object* v___x_1218_; lean_object* v___x_1219_; lean_object* v___f_1220_; lean_object* v___x_1221_; lean_object* v_a_1222_; 
v___f_1212_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__2));
v___f_1213_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__3));
v___f_1214_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__4));
v___f_1215_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__5));
v___f_1216_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__6));
v___x_1217_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__7));
v___x_1218_ = lean_box(0);
v___x_1219_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_any___redArg___closed__0));
v___f_1220_ = lean_alloc_closure((void*)(l_Std_DTreeMap_Internal_Impl_all___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_1220_, 0, v_p_1205_);
lean_closure_set(v___f_1220_, 1, v___x_1218_);
lean_closure_set(v___f_1220_, 2, v___x_1219_);
v___x_1221_ = l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(v___x_1217_, v___f_1212_, v___f_1213_, v___f_1214_, v___f_1215_, v___f_1216_, v___f_1220_, v___x_1219_, v_t_1204_);
v_a_1222_ = lean_ctor_get(v___x_1221_, 0);
lean_inc(v_a_1222_);
lean_dec(v___x_1221_);
v___y_1207_ = v_a_1222_;
goto v___jp_1206_;
v___jp_1206_:
{
lean_object* v_fst_1208_; 
v_fst_1208_ = lean_ctor_get(v___y_1207_, 0);
lean_inc(v_fst_1208_);
lean_dec_ref(v___y_1207_);
if (lean_obj_tag(v_fst_1208_) == 0)
{
uint8_t v___x_1209_; 
v___x_1209_ = 1;
return v___x_1209_;
}
else
{
lean_object* v_val_1210_; uint8_t v___x_1211_; 
v_val_1210_ = lean_ctor_get(v_fst_1208_, 0);
lean_inc(v_val_1210_);
lean_dec_ref_known(v_fst_1208_, 1);
v___x_1211_ = lean_unbox(v_val_1210_);
lean_dec(v_val_1210_);
return v___x_1211_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_all___boxed(lean_object* v_00_u03b1_1223_, lean_object* v_00_u03b2_1224_, lean_object* v_t_1225_, lean_object* v_p_1226_){
_start:
{
uint8_t v_res_1227_; lean_object* v_r_1228_; 
v_res_1227_ = l_Std_DTreeMap_Internal_Impl_all(v_00_u03b1_1223_, v_00_u03b2_1224_, v_t_1225_, v_p_1226_);
v_r_1228_ = lean_box(v_res_1227_);
return v_r_1228_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keys___redArg___lam__0(lean_object* v_x1_1229_, lean_object* v_x2_1230_, lean_object* v_x3_1231_){
_start:
{
lean_object* v___x_1232_; 
v___x_1232_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1232_, 0, v_x1_1229_);
lean_ctor_set(v___x_1232_, 1, v_x3_1231_);
return v___x_1232_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keys___redArg___lam__0___boxed(lean_object* v_x1_1233_, lean_object* v_x2_1234_, lean_object* v_x3_1235_){
_start:
{
lean_object* v_res_1236_; 
v_res_1236_ = l_Std_DTreeMap_Internal_Impl_keys___redArg___lam__0(v_x1_1233_, v_x2_1234_, v_x3_1235_);
lean_dec(v_x2_1234_);
return v_res_1236_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keys___redArg(lean_object* v_t_1238_){
_start:
{
lean_object* v___f_1239_; lean_object* v___x_1240_; lean_object* v___f_1241_; lean_object* v___f_1242_; lean_object* v___f_1243_; lean_object* v___f_1244_; lean_object* v___f_1245_; lean_object* v___x_1246_; lean_object* v___x_1247_; 
v___f_1239_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_keys___redArg___closed__0));
v___x_1240_ = lean_box(0);
v___f_1241_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__2));
v___f_1242_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__3));
v___f_1243_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__4));
v___f_1244_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__5));
v___f_1245_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__6));
v___x_1246_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__7));
v___x_1247_ = l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(v___x_1246_, v___f_1241_, v___f_1242_, v___f_1243_, v___f_1244_, v___f_1245_, v___f_1239_, v___x_1240_, v_t_1238_);
return v___x_1247_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keys(lean_object* v_00_u03b1_1248_, lean_object* v_00_u03b2_1249_, lean_object* v_t_1250_){
_start:
{
lean_object* v___f_1251_; lean_object* v___x_1252_; lean_object* v___f_1253_; lean_object* v___f_1254_; lean_object* v___f_1255_; lean_object* v___f_1256_; lean_object* v___f_1257_; lean_object* v___x_1258_; lean_object* v___x_1259_; 
v___f_1251_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_keys___redArg___closed__0));
v___x_1252_ = lean_box(0);
v___f_1253_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__2));
v___f_1254_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__3));
v___f_1255_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__4));
v___f_1256_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__5));
v___f_1257_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__6));
v___x_1258_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__7));
v___x_1259_ = l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(v___x_1258_, v___f_1253_, v___f_1254_, v___f_1255_, v___f_1256_, v___f_1257_, v___f_1251_, v___x_1252_, v_t_1250_);
return v___x_1259_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keysArray___redArg___lam__0(lean_object* v_l_1260_, lean_object* v_k_1261_, lean_object* v_x_1262_){
_start:
{
lean_object* v___x_1263_; 
v___x_1263_ = lean_array_push(v_l_1260_, v_k_1261_);
return v___x_1263_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keysArray___redArg___lam__0___boxed(lean_object* v_l_1264_, lean_object* v_k_1265_, lean_object* v_x_1266_){
_start:
{
lean_object* v_res_1267_; 
v_res_1267_ = l_Std_DTreeMap_Internal_Impl_keysArray___redArg___lam__0(v_l_1264_, v_k_1265_, v_x_1266_);
lean_dec(v_x_1266_);
return v_res_1267_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keysArray___redArg(lean_object* v_t_1269_){
_start:
{
lean_object* v___f_1270_; lean_object* v___y_1272_; 
v___f_1270_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_keysArray___redArg___closed__0));
if (lean_obj_tag(v_t_1269_) == 0)
{
lean_object* v_size_1275_; 
v_size_1275_ = lean_ctor_get(v_t_1269_, 0);
lean_inc(v_size_1275_);
v___y_1272_ = v_size_1275_;
goto v___jp_1271_;
}
else
{
lean_object* v___x_1276_; 
v___x_1276_ = lean_unsigned_to_nat(0u);
v___y_1272_ = v___x_1276_;
goto v___jp_1271_;
}
v___jp_1271_:
{
lean_object* v___x_1273_; lean_object* v___x_1274_; 
v___x_1273_ = lean_mk_empty_array_with_capacity(v___y_1272_);
lean_dec(v___y_1272_);
v___x_1274_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_1270_, v___x_1273_, v_t_1269_);
return v___x_1274_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keysArray(lean_object* v_00_u03b1_1277_, lean_object* v_00_u03b2_1278_, lean_object* v_t_1279_){
_start:
{
lean_object* v___f_1280_; lean_object* v___y_1282_; 
v___f_1280_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_keysArray___redArg___closed__0));
if (lean_obj_tag(v_t_1279_) == 0)
{
lean_object* v_size_1285_; 
v_size_1285_ = lean_ctor_get(v_t_1279_, 0);
lean_inc(v_size_1285_);
v___y_1282_ = v_size_1285_;
goto v___jp_1281_;
}
else
{
lean_object* v___x_1286_; 
v___x_1286_ = lean_unsigned_to_nat(0u);
v___y_1282_ = v___x_1286_;
goto v___jp_1281_;
}
v___jp_1281_:
{
lean_object* v___x_1283_; lean_object* v___x_1284_; 
v___x_1283_ = lean_mk_empty_array_with_capacity(v___y_1282_);
lean_dec(v___y_1282_);
v___x_1284_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_1280_, v___x_1283_, v_t_1279_);
return v___x_1284_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_values___redArg___lam__0(lean_object* v_x1_1287_, lean_object* v_x2_1288_, lean_object* v_x3_1289_){
_start:
{
lean_object* v___x_1290_; 
v___x_1290_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1290_, 0, v_x2_1288_);
lean_ctor_set(v___x_1290_, 1, v_x3_1289_);
return v___x_1290_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_values___redArg___lam__0___boxed(lean_object* v_x1_1291_, lean_object* v_x2_1292_, lean_object* v_x3_1293_){
_start:
{
lean_object* v_res_1294_; 
v_res_1294_ = l_Std_DTreeMap_Internal_Impl_values___redArg___lam__0(v_x1_1291_, v_x2_1292_, v_x3_1293_);
lean_dec(v_x1_1291_);
return v_res_1294_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_values___redArg(lean_object* v_t_1296_){
_start:
{
lean_object* v___f_1297_; lean_object* v___x_1298_; lean_object* v___f_1299_; lean_object* v___f_1300_; lean_object* v___f_1301_; lean_object* v___f_1302_; lean_object* v___f_1303_; lean_object* v___x_1304_; lean_object* v___x_1305_; 
v___f_1297_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_values___redArg___closed__0));
v___x_1298_ = lean_box(0);
v___f_1299_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__2));
v___f_1300_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__3));
v___f_1301_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__4));
v___f_1302_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__5));
v___f_1303_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__6));
v___x_1304_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__7));
v___x_1305_ = l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(v___x_1304_, v___f_1299_, v___f_1300_, v___f_1301_, v___f_1302_, v___f_1303_, v___f_1297_, v___x_1298_, v_t_1296_);
return v___x_1305_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_values(lean_object* v_00_u03b1_1306_, lean_object* v_00_u03b2_1307_, lean_object* v_t_1308_){
_start:
{
lean_object* v___f_1309_; lean_object* v___x_1310_; lean_object* v___f_1311_; lean_object* v___f_1312_; lean_object* v___f_1313_; lean_object* v___f_1314_; lean_object* v___f_1315_; lean_object* v___x_1316_; lean_object* v___x_1317_; 
v___f_1309_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_values___redArg___closed__0));
v___x_1310_ = lean_box(0);
v___f_1311_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__2));
v___f_1312_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__3));
v___f_1313_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__4));
v___f_1314_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__5));
v___f_1315_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__6));
v___x_1316_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__7));
v___x_1317_ = l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(v___x_1316_, v___f_1311_, v___f_1312_, v___f_1313_, v___f_1314_, v___f_1315_, v___f_1309_, v___x_1310_, v_t_1308_);
return v___x_1317_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_valuesArray___redArg___lam__0(lean_object* v_l_1318_, lean_object* v_x_1319_, lean_object* v_v_1320_){
_start:
{
lean_object* v___x_1321_; 
v___x_1321_ = lean_array_push(v_l_1318_, v_v_1320_);
return v___x_1321_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_valuesArray___redArg___lam__0___boxed(lean_object* v_l_1322_, lean_object* v_x_1323_, lean_object* v_v_1324_){
_start:
{
lean_object* v_res_1325_; 
v_res_1325_ = l_Std_DTreeMap_Internal_Impl_valuesArray___redArg___lam__0(v_l_1322_, v_x_1323_, v_v_1324_);
lean_dec(v_x_1323_);
return v_res_1325_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_valuesArray___redArg(lean_object* v_t_1327_){
_start:
{
lean_object* v___f_1328_; lean_object* v___y_1330_; 
v___f_1328_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_valuesArray___redArg___closed__0));
if (lean_obj_tag(v_t_1327_) == 0)
{
lean_object* v_size_1333_; 
v_size_1333_ = lean_ctor_get(v_t_1327_, 0);
lean_inc(v_size_1333_);
v___y_1330_ = v_size_1333_;
goto v___jp_1329_;
}
else
{
lean_object* v___x_1334_; 
v___x_1334_ = lean_unsigned_to_nat(0u);
v___y_1330_ = v___x_1334_;
goto v___jp_1329_;
}
v___jp_1329_:
{
lean_object* v___x_1331_; lean_object* v___x_1332_; 
v___x_1331_ = lean_mk_empty_array_with_capacity(v___y_1330_);
lean_dec(v___y_1330_);
v___x_1332_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_1328_, v___x_1331_, v_t_1327_);
return v___x_1332_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_valuesArray(lean_object* v_00_u03b1_1335_, lean_object* v_00_u03b2_1336_, lean_object* v_t_1337_){
_start:
{
lean_object* v___f_1338_; lean_object* v___y_1340_; 
v___f_1338_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_valuesArray___redArg___closed__0));
if (lean_obj_tag(v_t_1337_) == 0)
{
lean_object* v_size_1343_; 
v_size_1343_ = lean_ctor_get(v_t_1337_, 0);
lean_inc(v_size_1343_);
v___y_1340_ = v_size_1343_;
goto v___jp_1339_;
}
else
{
lean_object* v___x_1344_; 
v___x_1344_ = lean_unsigned_to_nat(0u);
v___y_1340_ = v___x_1344_;
goto v___jp_1339_;
}
v___jp_1339_:
{
lean_object* v___x_1341_; lean_object* v___x_1342_; 
v___x_1341_ = lean_mk_empty_array_with_capacity(v___y_1340_);
lean_dec(v___y_1340_);
v___x_1342_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_1338_, v___x_1341_, v_t_1337_);
return v___x_1342_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_toList___redArg___lam__0(lean_object* v_x1_1345_, lean_object* v_x2_1346_, lean_object* v_x3_1347_){
_start:
{
lean_object* v___x_1348_; lean_object* v___x_1349_; 
v___x_1348_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1348_, 0, v_x1_1345_);
lean_ctor_set(v___x_1348_, 1, v_x2_1346_);
v___x_1349_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1349_, 0, v___x_1348_);
lean_ctor_set(v___x_1349_, 1, v_x3_1347_);
return v___x_1349_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_toList___redArg(lean_object* v_t_1351_){
_start:
{
lean_object* v___f_1352_; lean_object* v___x_1353_; lean_object* v___f_1354_; lean_object* v___f_1355_; lean_object* v___f_1356_; lean_object* v___f_1357_; lean_object* v___f_1358_; lean_object* v___x_1359_; lean_object* v___x_1360_; 
v___f_1352_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_toList___redArg___closed__0));
v___x_1353_ = lean_box(0);
v___f_1354_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__2));
v___f_1355_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__3));
v___f_1356_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__4));
v___f_1357_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__5));
v___f_1358_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__6));
v___x_1359_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__7));
v___x_1360_ = l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(v___x_1359_, v___f_1354_, v___f_1355_, v___f_1356_, v___f_1357_, v___f_1358_, v___f_1352_, v___x_1353_, v_t_1351_);
return v___x_1360_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_toList(lean_object* v_00_u03b1_1361_, lean_object* v_00_u03b2_1362_, lean_object* v_t_1363_){
_start:
{
lean_object* v___f_1364_; lean_object* v___x_1365_; lean_object* v___f_1366_; lean_object* v___f_1367_; lean_object* v___f_1368_; lean_object* v___f_1369_; lean_object* v___f_1370_; lean_object* v___x_1371_; lean_object* v___x_1372_; 
v___f_1364_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_toList___redArg___closed__0));
v___x_1365_ = lean_box(0);
v___f_1366_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__2));
v___f_1367_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__3));
v___f_1368_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__4));
v___f_1369_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__5));
v___f_1370_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__6));
v___x_1371_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__7));
v___x_1372_ = l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(v___x_1371_, v___f_1366_, v___f_1367_, v___f_1368_, v___f_1369_, v___f_1370_, v___f_1364_, v___x_1365_, v_t_1363_);
return v___x_1372_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_toArray___redArg___lam__0(lean_object* v_l_1373_, lean_object* v_k_1374_, lean_object* v_v_1375_){
_start:
{
lean_object* v___x_1376_; lean_object* v___x_1377_; 
v___x_1376_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1376_, 0, v_k_1374_);
lean_ctor_set(v___x_1376_, 1, v_v_1375_);
v___x_1377_ = lean_array_push(v_l_1373_, v___x_1376_);
return v___x_1377_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_toArray___redArg(lean_object* v_t_1379_){
_start:
{
lean_object* v___f_1380_; lean_object* v___y_1382_; 
v___f_1380_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_toArray___redArg___closed__0));
if (lean_obj_tag(v_t_1379_) == 0)
{
lean_object* v_size_1385_; 
v_size_1385_ = lean_ctor_get(v_t_1379_, 0);
lean_inc(v_size_1385_);
v___y_1382_ = v_size_1385_;
goto v___jp_1381_;
}
else
{
lean_object* v___x_1386_; 
v___x_1386_ = lean_unsigned_to_nat(0u);
v___y_1382_ = v___x_1386_;
goto v___jp_1381_;
}
v___jp_1381_:
{
lean_object* v___x_1383_; lean_object* v___x_1384_; 
v___x_1383_ = lean_mk_empty_array_with_capacity(v___y_1382_);
lean_dec(v___y_1382_);
v___x_1384_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_1380_, v___x_1383_, v_t_1379_);
return v___x_1384_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_toArray(lean_object* v_00_u03b1_1387_, lean_object* v_00_u03b2_1388_, lean_object* v_t_1389_){
_start:
{
lean_object* v___f_1390_; lean_object* v___y_1392_; 
v___f_1390_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_toArray___redArg___closed__0));
if (lean_obj_tag(v_t_1389_) == 0)
{
lean_object* v_size_1395_; 
v_size_1395_ = lean_ctor_get(v_t_1389_, 0);
lean_inc(v_size_1395_);
v___y_1392_ = v_size_1395_;
goto v___jp_1391_;
}
else
{
lean_object* v___x_1396_; 
v___x_1396_ = lean_unsigned_to_nat(0u);
v___y_1392_ = v___x_1396_;
goto v___jp_1391_;
}
v___jp_1391_:
{
lean_object* v___x_1393_; lean_object* v___x_1394_; 
v___x_1393_ = lean_mk_empty_array_with_capacity(v___y_1392_);
lean_dec(v___y_1392_);
v___x_1394_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_1390_, v___x_1393_, v_t_1389_);
return v___x_1394_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_toList___redArg___lam__0(lean_object* v_x1_1397_, lean_object* v_x2_1398_, lean_object* v_x3_1399_){
_start:
{
lean_object* v___x_1400_; lean_object* v___x_1401_; 
v___x_1400_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1400_, 0, v_x1_1397_);
lean_ctor_set(v___x_1400_, 1, v_x2_1398_);
v___x_1401_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1401_, 0, v___x_1400_);
lean_ctor_set(v___x_1401_, 1, v_x3_1399_);
return v___x_1401_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_toList___redArg(lean_object* v_t_1403_){
_start:
{
lean_object* v___f_1404_; lean_object* v___x_1405_; lean_object* v___f_1406_; lean_object* v___f_1407_; lean_object* v___f_1408_; lean_object* v___f_1409_; lean_object* v___f_1410_; lean_object* v___x_1411_; lean_object* v___x_1412_; 
v___f_1404_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_Const_toList___redArg___closed__0));
v___x_1405_ = lean_box(0);
v___f_1406_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__2));
v___f_1407_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__3));
v___f_1408_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__4));
v___f_1409_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__5));
v___f_1410_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__6));
v___x_1411_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__7));
v___x_1412_ = l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(v___x_1411_, v___f_1406_, v___f_1407_, v___f_1408_, v___f_1409_, v___f_1410_, v___f_1404_, v___x_1405_, v_t_1403_);
return v___x_1412_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_toList(lean_object* v_00_u03b1_1413_, lean_object* v_00_u03b2_1414_, lean_object* v_t_1415_){
_start:
{
lean_object* v___f_1416_; lean_object* v___x_1417_; lean_object* v___f_1418_; lean_object* v___f_1419_; lean_object* v___f_1420_; lean_object* v___f_1421_; lean_object* v___f_1422_; lean_object* v___x_1423_; lean_object* v___x_1424_; 
v___f_1416_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_Const_toList___redArg___closed__0));
v___x_1417_ = lean_box(0);
v___f_1418_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__2));
v___f_1419_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__3));
v___f_1420_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__4));
v___f_1421_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__5));
v___f_1422_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__6));
v___x_1423_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldl___redArg___closed__7));
v___x_1424_ = l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(v___x_1423_, v___f_1418_, v___f_1419_, v___f_1420_, v___f_1421_, v___f_1422_, v___f_1416_, v___x_1417_, v_t_1415_);
return v___x_1424_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_toArray___redArg___lam__0(lean_object* v_l_1425_, lean_object* v_k_1426_, lean_object* v_v_1427_){
_start:
{
lean_object* v___x_1428_; lean_object* v___x_1429_; 
v___x_1428_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1428_, 0, v_k_1426_);
lean_ctor_set(v___x_1428_, 1, v_v_1427_);
v___x_1429_ = lean_array_push(v_l_1425_, v___x_1428_);
return v___x_1429_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_toArray___redArg(lean_object* v_t_1431_){
_start:
{
lean_object* v___f_1432_; lean_object* v___y_1434_; 
v___f_1432_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_Const_toArray___redArg___closed__0));
if (lean_obj_tag(v_t_1431_) == 0)
{
lean_object* v_size_1437_; 
v_size_1437_ = lean_ctor_get(v_t_1431_, 0);
lean_inc(v_size_1437_);
v___y_1434_ = v_size_1437_;
goto v___jp_1433_;
}
else
{
lean_object* v___x_1438_; 
v___x_1438_ = lean_unsigned_to_nat(0u);
v___y_1434_ = v___x_1438_;
goto v___jp_1433_;
}
v___jp_1433_:
{
lean_object* v___x_1435_; lean_object* v___x_1436_; 
v___x_1435_ = lean_mk_empty_array_with_capacity(v___y_1434_);
lean_dec(v___y_1434_);
v___x_1436_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_1432_, v___x_1435_, v_t_1431_);
return v___x_1436_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_toArray(lean_object* v_00_u03b1_1439_, lean_object* v_00_u03b2_1440_, lean_object* v_t_1441_){
_start:
{
lean_object* v___f_1442_; lean_object* v___y_1444_; 
v___f_1442_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_Const_toArray___redArg___closed__0));
if (lean_obj_tag(v_t_1441_) == 0)
{
lean_object* v_size_1447_; 
v_size_1447_ = lean_ctor_get(v_t_1441_, 0);
lean_inc(v_size_1447_);
v___y_1444_ = v_size_1447_;
goto v___jp_1443_;
}
else
{
lean_object* v___x_1448_; 
v___x_1448_ = lean_unsigned_to_nat(0u);
v___y_1444_ = v___x_1448_;
goto v___jp_1443_;
}
v___jp_1443_:
{
lean_object* v___x_1445_; lean_object* v___x_1446_; 
v___x_1445_ = lean_mk_empty_array_with_capacity(v___y_1444_);
lean_dec(v___y_1444_);
v___x_1446_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_1442_, v___x_1445_, v_t_1441_);
return v___x_1446_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minEntry_x3f___redArg(lean_object* v_x_1449_){
_start:
{
if (lean_obj_tag(v_x_1449_) == 0)
{
lean_object* v_l_1450_; 
v_l_1450_ = lean_ctor_get(v_x_1449_, 3);
if (lean_obj_tag(v_l_1450_) == 0)
{
v_x_1449_ = v_l_1450_;
goto _start;
}
else
{
lean_object* v_k_1452_; lean_object* v_v_1453_; lean_object* v___x_1454_; lean_object* v___x_1455_; 
v_k_1452_ = lean_ctor_get(v_x_1449_, 1);
v_v_1453_ = lean_ctor_get(v_x_1449_, 2);
lean_inc(v_v_1453_);
lean_inc(v_k_1452_);
v___x_1454_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1454_, 0, v_k_1452_);
lean_ctor_set(v___x_1454_, 1, v_v_1453_);
v___x_1455_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1455_, 0, v___x_1454_);
return v___x_1455_;
}
}
else
{
lean_object* v___x_1456_; 
v___x_1456_ = lean_box(0);
return v___x_1456_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minEntry_x3f___redArg___boxed(lean_object* v_x_1457_){
_start:
{
lean_object* v_res_1458_; 
v_res_1458_ = l_Std_DTreeMap_Internal_Impl_minEntry_x3f___redArg(v_x_1457_);
lean_dec(v_x_1457_);
return v_res_1458_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minEntry_x3f(lean_object* v_00_u03b1_1459_, lean_object* v_00_u03b2_1460_, lean_object* v_x_1461_){
_start:
{
lean_object* v___x_1462_; 
v___x_1462_ = l_Std_DTreeMap_Internal_Impl_minEntry_x3f___redArg(v_x_1461_);
return v___x_1462_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minEntry_x3f___boxed(lean_object* v_00_u03b1_1463_, lean_object* v_00_u03b2_1464_, lean_object* v_x_1465_){
_start:
{
lean_object* v_res_1466_; 
v_res_1466_ = l_Std_DTreeMap_Internal_Impl_minEntry_x3f(v_00_u03b1_1463_, v_00_u03b2_1464_, v_x_1465_);
lean_dec(v_x_1465_);
return v_res_1466_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_minEntry_x3f_match__1_splitter___redArg(lean_object* v_x_1467_, lean_object* v_h__1_1468_, lean_object* v_h__2_1469_, lean_object* v_h__3_1470_){
_start:
{
if (lean_obj_tag(v_x_1467_) == 0)
{
lean_object* v_l_1471_; 
lean_dec(v_h__1_1468_);
v_l_1471_ = lean_ctor_get(v_x_1467_, 3);
if (lean_obj_tag(v_l_1471_) == 0)
{
lean_object* v_size_1472_; lean_object* v_k_1473_; lean_object* v_v_1474_; lean_object* v_r_1475_; lean_object* v_size_1476_; lean_object* v_k_1477_; lean_object* v_v_1478_; lean_object* v_l_1479_; lean_object* v_r_1480_; lean_object* v___x_1481_; 
lean_inc_ref(v_l_1471_);
lean_dec(v_h__2_1469_);
v_size_1472_ = lean_ctor_get(v_x_1467_, 0);
lean_inc(v_size_1472_);
v_k_1473_ = lean_ctor_get(v_x_1467_, 1);
lean_inc(v_k_1473_);
v_v_1474_ = lean_ctor_get(v_x_1467_, 2);
lean_inc(v_v_1474_);
v_r_1475_ = lean_ctor_get(v_x_1467_, 4);
lean_inc(v_r_1475_);
lean_dec_ref_known(v_x_1467_, 5);
v_size_1476_ = lean_ctor_get(v_l_1471_, 0);
lean_inc(v_size_1476_);
v_k_1477_ = lean_ctor_get(v_l_1471_, 1);
lean_inc(v_k_1477_);
v_v_1478_ = lean_ctor_get(v_l_1471_, 2);
lean_inc(v_v_1478_);
v_l_1479_ = lean_ctor_get(v_l_1471_, 3);
lean_inc(v_l_1479_);
v_r_1480_ = lean_ctor_get(v_l_1471_, 4);
lean_inc(v_r_1480_);
lean_dec_ref_known(v_l_1471_, 5);
v___x_1481_ = lean_apply_9(v_h__3_1470_, v_size_1472_, v_k_1473_, v_v_1474_, v_size_1476_, v_k_1477_, v_v_1478_, v_l_1479_, v_r_1480_, v_r_1475_);
return v___x_1481_;
}
else
{
lean_object* v_size_1482_; lean_object* v_k_1483_; lean_object* v_v_1484_; lean_object* v_r_1485_; lean_object* v___x_1486_; 
lean_dec(v_h__3_1470_);
v_size_1482_ = lean_ctor_get(v_x_1467_, 0);
lean_inc(v_size_1482_);
v_k_1483_ = lean_ctor_get(v_x_1467_, 1);
lean_inc(v_k_1483_);
v_v_1484_ = lean_ctor_get(v_x_1467_, 2);
lean_inc(v_v_1484_);
v_r_1485_ = lean_ctor_get(v_x_1467_, 4);
lean_inc(v_r_1485_);
lean_dec_ref_known(v_x_1467_, 5);
v___x_1486_ = lean_apply_4(v_h__2_1469_, v_size_1482_, v_k_1483_, v_v_1484_, v_r_1485_);
return v___x_1486_;
}
}
else
{
lean_object* v___x_1487_; lean_object* v___x_1488_; 
lean_dec(v_h__3_1470_);
lean_dec(v_h__2_1469_);
v___x_1487_ = lean_box(0);
v___x_1488_ = lean_apply_1(v_h__1_1468_, v___x_1487_);
return v___x_1488_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_minEntry_x3f_match__1_splitter(lean_object* v_00_u03b1_1489_, lean_object* v_00_u03b2_1490_, lean_object* v_motive_1491_, lean_object* v_x_1492_, lean_object* v_h__1_1493_, lean_object* v_h__2_1494_, lean_object* v_h__3_1495_){
_start:
{
if (lean_obj_tag(v_x_1492_) == 0)
{
lean_object* v_l_1496_; 
lean_dec(v_h__1_1493_);
v_l_1496_ = lean_ctor_get(v_x_1492_, 3);
if (lean_obj_tag(v_l_1496_) == 0)
{
lean_object* v_size_1497_; lean_object* v_k_1498_; lean_object* v_v_1499_; lean_object* v_r_1500_; lean_object* v_size_1501_; lean_object* v_k_1502_; lean_object* v_v_1503_; lean_object* v_l_1504_; lean_object* v_r_1505_; lean_object* v___x_1506_; 
lean_inc_ref(v_l_1496_);
lean_dec(v_h__2_1494_);
v_size_1497_ = lean_ctor_get(v_x_1492_, 0);
lean_inc(v_size_1497_);
v_k_1498_ = lean_ctor_get(v_x_1492_, 1);
lean_inc(v_k_1498_);
v_v_1499_ = lean_ctor_get(v_x_1492_, 2);
lean_inc(v_v_1499_);
v_r_1500_ = lean_ctor_get(v_x_1492_, 4);
lean_inc(v_r_1500_);
lean_dec_ref_known(v_x_1492_, 5);
v_size_1501_ = lean_ctor_get(v_l_1496_, 0);
lean_inc(v_size_1501_);
v_k_1502_ = lean_ctor_get(v_l_1496_, 1);
lean_inc(v_k_1502_);
v_v_1503_ = lean_ctor_get(v_l_1496_, 2);
lean_inc(v_v_1503_);
v_l_1504_ = lean_ctor_get(v_l_1496_, 3);
lean_inc(v_l_1504_);
v_r_1505_ = lean_ctor_get(v_l_1496_, 4);
lean_inc(v_r_1505_);
lean_dec_ref_known(v_l_1496_, 5);
v___x_1506_ = lean_apply_9(v_h__3_1495_, v_size_1497_, v_k_1498_, v_v_1499_, v_size_1501_, v_k_1502_, v_v_1503_, v_l_1504_, v_r_1505_, v_r_1500_);
return v___x_1506_;
}
else
{
lean_object* v_size_1507_; lean_object* v_k_1508_; lean_object* v_v_1509_; lean_object* v_r_1510_; lean_object* v___x_1511_; 
lean_dec(v_h__3_1495_);
v_size_1507_ = lean_ctor_get(v_x_1492_, 0);
lean_inc(v_size_1507_);
v_k_1508_ = lean_ctor_get(v_x_1492_, 1);
lean_inc(v_k_1508_);
v_v_1509_ = lean_ctor_get(v_x_1492_, 2);
lean_inc(v_v_1509_);
v_r_1510_ = lean_ctor_get(v_x_1492_, 4);
lean_inc(v_r_1510_);
lean_dec_ref_known(v_x_1492_, 5);
v___x_1511_ = lean_apply_4(v_h__2_1494_, v_size_1507_, v_k_1508_, v_v_1509_, v_r_1510_);
return v___x_1511_;
}
}
else
{
lean_object* v___x_1512_; lean_object* v___x_1513_; 
lean_dec(v_h__3_1495_);
lean_dec(v_h__2_1494_);
v___x_1512_ = lean_box(0);
v___x_1513_ = lean_apply_1(v_h__1_1493_, v___x_1512_);
return v___x_1513_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minEntry___redArg(lean_object* v_x_1514_){
_start:
{
lean_object* v_l_1515_; 
v_l_1515_ = lean_ctor_get(v_x_1514_, 3);
if (lean_obj_tag(v_l_1515_) == 0)
{
v_x_1514_ = v_l_1515_;
goto _start;
}
else
{
lean_object* v_k_1517_; lean_object* v_v_1518_; lean_object* v___x_1519_; 
v_k_1517_ = lean_ctor_get(v_x_1514_, 1);
v_v_1518_ = lean_ctor_get(v_x_1514_, 2);
lean_inc(v_v_1518_);
lean_inc(v_k_1517_);
v___x_1519_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1519_, 0, v_k_1517_);
lean_ctor_set(v___x_1519_, 1, v_v_1518_);
return v___x_1519_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minEntry___redArg___boxed(lean_object* v_x_1520_){
_start:
{
lean_object* v_res_1521_; 
v_res_1521_ = l_Std_DTreeMap_Internal_Impl_minEntry___redArg(v_x_1520_);
lean_dec(v_x_1520_);
return v_res_1521_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minEntry(lean_object* v_00_u03b1_1522_, lean_object* v_00_u03b2_1523_, lean_object* v_x_1524_, lean_object* v_x_1525_){
_start:
{
lean_object* v___x_1526_; 
v___x_1526_ = l_Std_DTreeMap_Internal_Impl_minEntry___redArg(v_x_1524_);
return v___x_1526_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minEntry___boxed(lean_object* v_00_u03b1_1527_, lean_object* v_00_u03b2_1528_, lean_object* v_x_1529_, lean_object* v_x_1530_){
_start:
{
lean_object* v_res_1531_; 
v_res_1531_ = l_Std_DTreeMap_Internal_Impl_minEntry(v_00_u03b1_1527_, v_00_u03b2_1528_, v_x_1529_, v_x_1530_);
lean_dec(v_x_1529_);
return v_res_1531_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_minEntry_match__1_splitter___redArg(lean_object* v_x_1532_, lean_object* v_h__1_1533_, lean_object* v_h__2_1534_){
_start:
{
lean_object* v_l_1535_; 
v_l_1535_ = lean_ctor_get(v_x_1532_, 3);
if (lean_obj_tag(v_l_1535_) == 0)
{
lean_object* v_size_1536_; lean_object* v_k_1537_; lean_object* v_v_1538_; lean_object* v_r_1539_; lean_object* v_size_1540_; lean_object* v_k_1541_; lean_object* v_v_1542_; lean_object* v_l_1543_; lean_object* v_r_1544_; lean_object* v___x_1545_; 
lean_inc_ref(v_l_1535_);
lean_dec(v_h__1_1533_);
v_size_1536_ = lean_ctor_get(v_x_1532_, 0);
lean_inc(v_size_1536_);
v_k_1537_ = lean_ctor_get(v_x_1532_, 1);
lean_inc(v_k_1537_);
v_v_1538_ = lean_ctor_get(v_x_1532_, 2);
lean_inc(v_v_1538_);
v_r_1539_ = lean_ctor_get(v_x_1532_, 4);
lean_inc(v_r_1539_);
lean_dec(v_x_1532_);
v_size_1540_ = lean_ctor_get(v_l_1535_, 0);
lean_inc(v_size_1540_);
v_k_1541_ = lean_ctor_get(v_l_1535_, 1);
lean_inc(v_k_1541_);
v_v_1542_ = lean_ctor_get(v_l_1535_, 2);
lean_inc(v_v_1542_);
v_l_1543_ = lean_ctor_get(v_l_1535_, 3);
lean_inc(v_l_1543_);
v_r_1544_ = lean_ctor_get(v_l_1535_, 4);
lean_inc(v_r_1544_);
lean_dec_ref_known(v_l_1535_, 5);
v___x_1545_ = lean_apply_10(v_h__2_1534_, v_size_1536_, v_k_1537_, v_v_1538_, v_size_1540_, v_k_1541_, v_v_1542_, v_l_1543_, v_r_1544_, v_r_1539_, lean_box(0));
return v___x_1545_;
}
else
{
lean_object* v_size_1546_; lean_object* v_k_1547_; lean_object* v_v_1548_; lean_object* v_r_1549_; lean_object* v___x_1550_; 
lean_dec(v_h__2_1534_);
v_size_1546_ = lean_ctor_get(v_x_1532_, 0);
lean_inc(v_size_1546_);
v_k_1547_ = lean_ctor_get(v_x_1532_, 1);
lean_inc(v_k_1547_);
v_v_1548_ = lean_ctor_get(v_x_1532_, 2);
lean_inc(v_v_1548_);
v_r_1549_ = lean_ctor_get(v_x_1532_, 4);
lean_inc(v_r_1549_);
lean_dec(v_x_1532_);
v___x_1550_ = lean_apply_5(v_h__1_1533_, v_size_1546_, v_k_1547_, v_v_1548_, v_r_1549_, lean_box(0));
return v___x_1550_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_minEntry_match__1_splitter(lean_object* v_00_u03b1_1551_, lean_object* v_00_u03b2_1552_, lean_object* v_motive_1553_, lean_object* v_x_1554_, lean_object* v_x_1555_, lean_object* v_h__1_1556_, lean_object* v_h__2_1557_){
_start:
{
lean_object* v_l_1558_; 
v_l_1558_ = lean_ctor_get(v_x_1554_, 3);
if (lean_obj_tag(v_l_1558_) == 0)
{
lean_object* v_size_1559_; lean_object* v_k_1560_; lean_object* v_v_1561_; lean_object* v_r_1562_; lean_object* v_size_1563_; lean_object* v_k_1564_; lean_object* v_v_1565_; lean_object* v_l_1566_; lean_object* v_r_1567_; lean_object* v___x_1568_; 
lean_inc_ref(v_l_1558_);
lean_dec(v_h__1_1556_);
v_size_1559_ = lean_ctor_get(v_x_1554_, 0);
lean_inc(v_size_1559_);
v_k_1560_ = lean_ctor_get(v_x_1554_, 1);
lean_inc(v_k_1560_);
v_v_1561_ = lean_ctor_get(v_x_1554_, 2);
lean_inc(v_v_1561_);
v_r_1562_ = lean_ctor_get(v_x_1554_, 4);
lean_inc(v_r_1562_);
lean_dec(v_x_1554_);
v_size_1563_ = lean_ctor_get(v_l_1558_, 0);
lean_inc(v_size_1563_);
v_k_1564_ = lean_ctor_get(v_l_1558_, 1);
lean_inc(v_k_1564_);
v_v_1565_ = lean_ctor_get(v_l_1558_, 2);
lean_inc(v_v_1565_);
v_l_1566_ = lean_ctor_get(v_l_1558_, 3);
lean_inc(v_l_1566_);
v_r_1567_ = lean_ctor_get(v_l_1558_, 4);
lean_inc(v_r_1567_);
lean_dec_ref_known(v_l_1558_, 5);
v___x_1568_ = lean_apply_10(v_h__2_1557_, v_size_1559_, v_k_1560_, v_v_1561_, v_size_1563_, v_k_1564_, v_v_1565_, v_l_1566_, v_r_1567_, v_r_1562_, lean_box(0));
return v___x_1568_;
}
else
{
lean_object* v_size_1569_; lean_object* v_k_1570_; lean_object* v_v_1571_; lean_object* v_r_1572_; lean_object* v___x_1573_; 
lean_dec(v_h__2_1557_);
v_size_1569_ = lean_ctor_get(v_x_1554_, 0);
lean_inc(v_size_1569_);
v_k_1570_ = lean_ctor_get(v_x_1554_, 1);
lean_inc(v_k_1570_);
v_v_1571_ = lean_ctor_get(v_x_1554_, 2);
lean_inc(v_v_1571_);
v_r_1572_ = lean_ctor_get(v_x_1554_, 4);
lean_inc(v_r_1572_);
lean_dec(v_x_1554_);
v___x_1573_ = lean_apply_5(v_h__1_1556_, v_size_1569_, v_k_1570_, v_v_1571_, v_r_1572_, lean_box(0));
return v___x_1573_;
}
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_minEntry_x21___redArg___closed__2(void){
_start:
{
lean_object* v___x_1576_; lean_object* v___x_1577_; lean_object* v___x_1578_; lean_object* v___x_1579_; lean_object* v___x_1580_; lean_object* v___x_1581_; 
v___x_1576_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_minEntry_x21___redArg___closed__1));
v___x_1577_ = lean_unsigned_to_nat(13u);
v___x_1578_ = lean_unsigned_to_nat(367u);
v___x_1579_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_minEntry_x21___redArg___closed__0));
v___x_1580_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_get_x21___redArg___closed__0));
v___x_1581_ = l_mkPanicMessageWithDecl(v___x_1580_, v___x_1579_, v___x_1578_, v___x_1577_, v___x_1576_);
return v___x_1581_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minEntry_x21___redArg(lean_object* v_inst_1582_, lean_object* v_x_1583_){
_start:
{
if (lean_obj_tag(v_x_1583_) == 0)
{
lean_object* v_l_1584_; 
v_l_1584_ = lean_ctor_get(v_x_1583_, 3);
if (lean_obj_tag(v_l_1584_) == 0)
{
v_x_1583_ = v_l_1584_;
goto _start;
}
else
{
lean_object* v_k_1586_; lean_object* v_v_1587_; lean_object* v___x_1588_; 
v_k_1586_ = lean_ctor_get(v_x_1583_, 1);
v_v_1587_ = lean_ctor_get(v_x_1583_, 2);
lean_inc(v_v_1587_);
lean_inc(v_k_1586_);
v___x_1588_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1588_, 0, v_k_1586_);
lean_ctor_set(v___x_1588_, 1, v_v_1587_);
return v___x_1588_;
}
}
else
{
lean_object* v___x_1589_; lean_object* v___x_1590_; 
v___x_1589_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_minEntry_x21___redArg___closed__2, &l_Std_DTreeMap_Internal_Impl_minEntry_x21___redArg___closed__2_once, _init_l_Std_DTreeMap_Internal_Impl_minEntry_x21___redArg___closed__2);
v___x_1590_ = l_panic___redArg(v_inst_1582_, v___x_1589_);
return v___x_1590_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minEntry_x21___redArg___boxed(lean_object* v_inst_1591_, lean_object* v_x_1592_){
_start:
{
lean_object* v_res_1593_; 
v_res_1593_ = l_Std_DTreeMap_Internal_Impl_minEntry_x21___redArg(v_inst_1591_, v_x_1592_);
lean_dec(v_x_1592_);
lean_dec_ref(v_inst_1591_);
return v_res_1593_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minEntry_x21(lean_object* v_00_u03b1_1594_, lean_object* v_00_u03b2_1595_, lean_object* v_inst_1596_, lean_object* v_x_1597_){
_start:
{
lean_object* v___x_1598_; 
v___x_1598_ = l_Std_DTreeMap_Internal_Impl_minEntry_x21___redArg(v_inst_1596_, v_x_1597_);
return v___x_1598_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minEntry_x21___boxed(lean_object* v_00_u03b1_1599_, lean_object* v_00_u03b2_1600_, lean_object* v_inst_1601_, lean_object* v_x_1602_){
_start:
{
lean_object* v_res_1603_; 
v_res_1603_ = l_Std_DTreeMap_Internal_Impl_minEntry_x21(v_00_u03b1_1599_, v_00_u03b2_1600_, v_inst_1601_, v_x_1602_);
lean_dec(v_x_1602_);
lean_dec_ref(v_inst_1601_);
return v_res_1603_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minEntryD___redArg(lean_object* v_x_1604_, lean_object* v_x_1605_){
_start:
{
if (lean_obj_tag(v_x_1604_) == 0)
{
lean_object* v_l_1606_; 
v_l_1606_ = lean_ctor_get(v_x_1604_, 3);
if (lean_obj_tag(v_l_1606_) == 0)
{
v_x_1604_ = v_l_1606_;
goto _start;
}
else
{
lean_object* v_k_1608_; lean_object* v_v_1609_; lean_object* v___x_1610_; 
v_k_1608_ = lean_ctor_get(v_x_1604_, 1);
v_v_1609_ = lean_ctor_get(v_x_1604_, 2);
lean_inc(v_v_1609_);
lean_inc(v_k_1608_);
v___x_1610_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1610_, 0, v_k_1608_);
lean_ctor_set(v___x_1610_, 1, v_v_1609_);
return v___x_1610_;
}
}
else
{
lean_inc_ref(v_x_1605_);
return v_x_1605_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minEntryD___redArg___boxed(lean_object* v_x_1611_, lean_object* v_x_1612_){
_start:
{
lean_object* v_res_1613_; 
v_res_1613_ = l_Std_DTreeMap_Internal_Impl_minEntryD___redArg(v_x_1611_, v_x_1612_);
lean_dec_ref(v_x_1612_);
lean_dec(v_x_1611_);
return v_res_1613_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minEntryD(lean_object* v_00_u03b1_1614_, lean_object* v_00_u03b2_1615_, lean_object* v_x_1616_, lean_object* v_x_1617_){
_start:
{
lean_object* v___x_1618_; 
v___x_1618_ = l_Std_DTreeMap_Internal_Impl_minEntryD___redArg(v_x_1616_, v_x_1617_);
return v___x_1618_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minEntryD___boxed(lean_object* v_00_u03b1_1619_, lean_object* v_00_u03b2_1620_, lean_object* v_x_1621_, lean_object* v_x_1622_){
_start:
{
lean_object* v_res_1623_; 
v_res_1623_ = l_Std_DTreeMap_Internal_Impl_minEntryD(v_00_u03b1_1619_, v_00_u03b2_1620_, v_x_1621_, v_x_1622_);
lean_dec_ref(v_x_1622_);
lean_dec(v_x_1621_);
return v_res_1623_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_minEntryD_match__1_splitter___redArg(lean_object* v_x_1624_, lean_object* v_x_1625_, lean_object* v_h__1_1626_, lean_object* v_h__2_1627_, lean_object* v_h__3_1628_){
_start:
{
if (lean_obj_tag(v_x_1624_) == 0)
{
lean_object* v_l_1629_; 
lean_dec(v_h__1_1626_);
v_l_1629_ = lean_ctor_get(v_x_1624_, 3);
if (lean_obj_tag(v_l_1629_) == 0)
{
lean_object* v_size_1630_; lean_object* v_k_1631_; lean_object* v_v_1632_; lean_object* v_r_1633_; lean_object* v_size_1634_; lean_object* v_k_1635_; lean_object* v_v_1636_; lean_object* v_l_1637_; lean_object* v_r_1638_; lean_object* v___x_1639_; 
lean_inc_ref(v_l_1629_);
lean_dec(v_h__2_1627_);
v_size_1630_ = lean_ctor_get(v_x_1624_, 0);
lean_inc(v_size_1630_);
v_k_1631_ = lean_ctor_get(v_x_1624_, 1);
lean_inc(v_k_1631_);
v_v_1632_ = lean_ctor_get(v_x_1624_, 2);
lean_inc(v_v_1632_);
v_r_1633_ = lean_ctor_get(v_x_1624_, 4);
lean_inc(v_r_1633_);
lean_dec_ref_known(v_x_1624_, 5);
v_size_1634_ = lean_ctor_get(v_l_1629_, 0);
lean_inc(v_size_1634_);
v_k_1635_ = lean_ctor_get(v_l_1629_, 1);
lean_inc(v_k_1635_);
v_v_1636_ = lean_ctor_get(v_l_1629_, 2);
lean_inc(v_v_1636_);
v_l_1637_ = lean_ctor_get(v_l_1629_, 3);
lean_inc(v_l_1637_);
v_r_1638_ = lean_ctor_get(v_l_1629_, 4);
lean_inc(v_r_1638_);
lean_dec_ref_known(v_l_1629_, 5);
v___x_1639_ = lean_apply_10(v_h__3_1628_, v_size_1630_, v_k_1631_, v_v_1632_, v_size_1634_, v_k_1635_, v_v_1636_, v_l_1637_, v_r_1638_, v_r_1633_, v_x_1625_);
return v___x_1639_;
}
else
{
lean_object* v_size_1640_; lean_object* v_k_1641_; lean_object* v_v_1642_; lean_object* v_r_1643_; lean_object* v___x_1644_; 
lean_dec(v_h__3_1628_);
v_size_1640_ = lean_ctor_get(v_x_1624_, 0);
lean_inc(v_size_1640_);
v_k_1641_ = lean_ctor_get(v_x_1624_, 1);
lean_inc(v_k_1641_);
v_v_1642_ = lean_ctor_get(v_x_1624_, 2);
lean_inc(v_v_1642_);
v_r_1643_ = lean_ctor_get(v_x_1624_, 4);
lean_inc(v_r_1643_);
lean_dec_ref_known(v_x_1624_, 5);
v___x_1644_ = lean_apply_5(v_h__2_1627_, v_size_1640_, v_k_1641_, v_v_1642_, v_r_1643_, v_x_1625_);
return v___x_1644_;
}
}
else
{
lean_object* v___x_1645_; 
lean_dec(v_h__3_1628_);
lean_dec(v_h__2_1627_);
v___x_1645_ = lean_apply_1(v_h__1_1626_, v_x_1625_);
return v___x_1645_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_minEntryD_match__1_splitter(lean_object* v_00_u03b1_1646_, lean_object* v_00_u03b2_1647_, lean_object* v_motive_1648_, lean_object* v_x_1649_, lean_object* v_x_1650_, lean_object* v_h__1_1651_, lean_object* v_h__2_1652_, lean_object* v_h__3_1653_){
_start:
{
if (lean_obj_tag(v_x_1649_) == 0)
{
lean_object* v_l_1654_; 
lean_dec(v_h__1_1651_);
v_l_1654_ = lean_ctor_get(v_x_1649_, 3);
if (lean_obj_tag(v_l_1654_) == 0)
{
lean_object* v_size_1655_; lean_object* v_k_1656_; lean_object* v_v_1657_; lean_object* v_r_1658_; lean_object* v_size_1659_; lean_object* v_k_1660_; lean_object* v_v_1661_; lean_object* v_l_1662_; lean_object* v_r_1663_; lean_object* v___x_1664_; 
lean_inc_ref(v_l_1654_);
lean_dec(v_h__2_1652_);
v_size_1655_ = lean_ctor_get(v_x_1649_, 0);
lean_inc(v_size_1655_);
v_k_1656_ = lean_ctor_get(v_x_1649_, 1);
lean_inc(v_k_1656_);
v_v_1657_ = lean_ctor_get(v_x_1649_, 2);
lean_inc(v_v_1657_);
v_r_1658_ = lean_ctor_get(v_x_1649_, 4);
lean_inc(v_r_1658_);
lean_dec_ref_known(v_x_1649_, 5);
v_size_1659_ = lean_ctor_get(v_l_1654_, 0);
lean_inc(v_size_1659_);
v_k_1660_ = lean_ctor_get(v_l_1654_, 1);
lean_inc(v_k_1660_);
v_v_1661_ = lean_ctor_get(v_l_1654_, 2);
lean_inc(v_v_1661_);
v_l_1662_ = lean_ctor_get(v_l_1654_, 3);
lean_inc(v_l_1662_);
v_r_1663_ = lean_ctor_get(v_l_1654_, 4);
lean_inc(v_r_1663_);
lean_dec_ref_known(v_l_1654_, 5);
v___x_1664_ = lean_apply_10(v_h__3_1653_, v_size_1655_, v_k_1656_, v_v_1657_, v_size_1659_, v_k_1660_, v_v_1661_, v_l_1662_, v_r_1663_, v_r_1658_, v_x_1650_);
return v___x_1664_;
}
else
{
lean_object* v_size_1665_; lean_object* v_k_1666_; lean_object* v_v_1667_; lean_object* v_r_1668_; lean_object* v___x_1669_; 
lean_dec(v_h__3_1653_);
v_size_1665_ = lean_ctor_get(v_x_1649_, 0);
lean_inc(v_size_1665_);
v_k_1666_ = lean_ctor_get(v_x_1649_, 1);
lean_inc(v_k_1666_);
v_v_1667_ = lean_ctor_get(v_x_1649_, 2);
lean_inc(v_v_1667_);
v_r_1668_ = lean_ctor_get(v_x_1649_, 4);
lean_inc(v_r_1668_);
lean_dec_ref_known(v_x_1649_, 5);
v___x_1669_ = lean_apply_5(v_h__2_1652_, v_size_1665_, v_k_1666_, v_v_1667_, v_r_1668_, v_x_1650_);
return v___x_1669_;
}
}
else
{
lean_object* v___x_1670_; 
lean_dec(v_h__3_1653_);
lean_dec(v_h__2_1652_);
v___x_1670_ = lean_apply_1(v_h__1_1651_, v_x_1650_);
return v___x_1670_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxEntry_x3f___redArg(lean_object* v_x_1671_){
_start:
{
if (lean_obj_tag(v_x_1671_) == 0)
{
lean_object* v_r_1672_; 
v_r_1672_ = lean_ctor_get(v_x_1671_, 4);
if (lean_obj_tag(v_r_1672_) == 0)
{
v_x_1671_ = v_r_1672_;
goto _start;
}
else
{
lean_object* v_k_1674_; lean_object* v_v_1675_; lean_object* v___x_1676_; lean_object* v___x_1677_; 
v_k_1674_ = lean_ctor_get(v_x_1671_, 1);
v_v_1675_ = lean_ctor_get(v_x_1671_, 2);
lean_inc(v_v_1675_);
lean_inc(v_k_1674_);
v___x_1676_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1676_, 0, v_k_1674_);
lean_ctor_set(v___x_1676_, 1, v_v_1675_);
v___x_1677_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1677_, 0, v___x_1676_);
return v___x_1677_;
}
}
else
{
lean_object* v___x_1678_; 
v___x_1678_ = lean_box(0);
return v___x_1678_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxEntry_x3f___redArg___boxed(lean_object* v_x_1679_){
_start:
{
lean_object* v_res_1680_; 
v_res_1680_ = l_Std_DTreeMap_Internal_Impl_maxEntry_x3f___redArg(v_x_1679_);
lean_dec(v_x_1679_);
return v_res_1680_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxEntry_x3f(lean_object* v_00_u03b1_1681_, lean_object* v_00_u03b2_1682_, lean_object* v_x_1683_){
_start:
{
lean_object* v___x_1684_; 
v___x_1684_ = l_Std_DTreeMap_Internal_Impl_maxEntry_x3f___redArg(v_x_1683_);
return v___x_1684_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxEntry_x3f___boxed(lean_object* v_00_u03b1_1685_, lean_object* v_00_u03b2_1686_, lean_object* v_x_1687_){
_start:
{
lean_object* v_res_1688_; 
v_res_1688_ = l_Std_DTreeMap_Internal_Impl_maxEntry_x3f(v_00_u03b1_1685_, v_00_u03b2_1686_, v_x_1687_);
lean_dec(v_x_1687_);
return v_res_1688_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_maxEntry_x3f_match__1_splitter___redArg(lean_object* v_x_1689_, lean_object* v_h__1_1690_, lean_object* v_h__2_1691_, lean_object* v_h__3_1692_){
_start:
{
if (lean_obj_tag(v_x_1689_) == 0)
{
lean_object* v_r_1693_; 
lean_dec(v_h__1_1690_);
v_r_1693_ = lean_ctor_get(v_x_1689_, 4);
if (lean_obj_tag(v_r_1693_) == 0)
{
lean_object* v_size_1694_; lean_object* v_k_1695_; lean_object* v_v_1696_; lean_object* v_l_1697_; lean_object* v_size_1698_; lean_object* v_k_1699_; lean_object* v_v_1700_; lean_object* v_l_1701_; lean_object* v_r_1702_; lean_object* v___x_1703_; 
lean_inc_ref(v_r_1693_);
lean_dec(v_h__2_1691_);
v_size_1694_ = lean_ctor_get(v_x_1689_, 0);
lean_inc(v_size_1694_);
v_k_1695_ = lean_ctor_get(v_x_1689_, 1);
lean_inc(v_k_1695_);
v_v_1696_ = lean_ctor_get(v_x_1689_, 2);
lean_inc(v_v_1696_);
v_l_1697_ = lean_ctor_get(v_x_1689_, 3);
lean_inc(v_l_1697_);
lean_dec_ref_known(v_x_1689_, 5);
v_size_1698_ = lean_ctor_get(v_r_1693_, 0);
lean_inc(v_size_1698_);
v_k_1699_ = lean_ctor_get(v_r_1693_, 1);
lean_inc(v_k_1699_);
v_v_1700_ = lean_ctor_get(v_r_1693_, 2);
lean_inc(v_v_1700_);
v_l_1701_ = lean_ctor_get(v_r_1693_, 3);
lean_inc(v_l_1701_);
v_r_1702_ = lean_ctor_get(v_r_1693_, 4);
lean_inc(v_r_1702_);
lean_dec_ref_known(v_r_1693_, 5);
v___x_1703_ = lean_apply_9(v_h__3_1692_, v_size_1694_, v_k_1695_, v_v_1696_, v_l_1697_, v_size_1698_, v_k_1699_, v_v_1700_, v_l_1701_, v_r_1702_);
return v___x_1703_;
}
else
{
lean_object* v_size_1704_; lean_object* v_k_1705_; lean_object* v_v_1706_; lean_object* v_l_1707_; lean_object* v___x_1708_; 
lean_dec(v_h__3_1692_);
v_size_1704_ = lean_ctor_get(v_x_1689_, 0);
lean_inc(v_size_1704_);
v_k_1705_ = lean_ctor_get(v_x_1689_, 1);
lean_inc(v_k_1705_);
v_v_1706_ = lean_ctor_get(v_x_1689_, 2);
lean_inc(v_v_1706_);
v_l_1707_ = lean_ctor_get(v_x_1689_, 3);
lean_inc(v_l_1707_);
lean_dec_ref_known(v_x_1689_, 5);
v___x_1708_ = lean_apply_4(v_h__2_1691_, v_size_1704_, v_k_1705_, v_v_1706_, v_l_1707_);
return v___x_1708_;
}
}
else
{
lean_object* v___x_1709_; lean_object* v___x_1710_; 
lean_dec(v_h__3_1692_);
lean_dec(v_h__2_1691_);
v___x_1709_ = lean_box(0);
v___x_1710_ = lean_apply_1(v_h__1_1690_, v___x_1709_);
return v___x_1710_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_maxEntry_x3f_match__1_splitter(lean_object* v_00_u03b1_1711_, lean_object* v_00_u03b2_1712_, lean_object* v_motive_1713_, lean_object* v_x_1714_, lean_object* v_h__1_1715_, lean_object* v_h__2_1716_, lean_object* v_h__3_1717_){
_start:
{
if (lean_obj_tag(v_x_1714_) == 0)
{
lean_object* v_r_1718_; 
lean_dec(v_h__1_1715_);
v_r_1718_ = lean_ctor_get(v_x_1714_, 4);
if (lean_obj_tag(v_r_1718_) == 0)
{
lean_object* v_size_1719_; lean_object* v_k_1720_; lean_object* v_v_1721_; lean_object* v_l_1722_; lean_object* v_size_1723_; lean_object* v_k_1724_; lean_object* v_v_1725_; lean_object* v_l_1726_; lean_object* v_r_1727_; lean_object* v___x_1728_; 
lean_inc_ref(v_r_1718_);
lean_dec(v_h__2_1716_);
v_size_1719_ = lean_ctor_get(v_x_1714_, 0);
lean_inc(v_size_1719_);
v_k_1720_ = lean_ctor_get(v_x_1714_, 1);
lean_inc(v_k_1720_);
v_v_1721_ = lean_ctor_get(v_x_1714_, 2);
lean_inc(v_v_1721_);
v_l_1722_ = lean_ctor_get(v_x_1714_, 3);
lean_inc(v_l_1722_);
lean_dec_ref_known(v_x_1714_, 5);
v_size_1723_ = lean_ctor_get(v_r_1718_, 0);
lean_inc(v_size_1723_);
v_k_1724_ = lean_ctor_get(v_r_1718_, 1);
lean_inc(v_k_1724_);
v_v_1725_ = lean_ctor_get(v_r_1718_, 2);
lean_inc(v_v_1725_);
v_l_1726_ = lean_ctor_get(v_r_1718_, 3);
lean_inc(v_l_1726_);
v_r_1727_ = lean_ctor_get(v_r_1718_, 4);
lean_inc(v_r_1727_);
lean_dec_ref_known(v_r_1718_, 5);
v___x_1728_ = lean_apply_9(v_h__3_1717_, v_size_1719_, v_k_1720_, v_v_1721_, v_l_1722_, v_size_1723_, v_k_1724_, v_v_1725_, v_l_1726_, v_r_1727_);
return v___x_1728_;
}
else
{
lean_object* v_size_1729_; lean_object* v_k_1730_; lean_object* v_v_1731_; lean_object* v_l_1732_; lean_object* v___x_1733_; 
lean_dec(v_h__3_1717_);
v_size_1729_ = lean_ctor_get(v_x_1714_, 0);
lean_inc(v_size_1729_);
v_k_1730_ = lean_ctor_get(v_x_1714_, 1);
lean_inc(v_k_1730_);
v_v_1731_ = lean_ctor_get(v_x_1714_, 2);
lean_inc(v_v_1731_);
v_l_1732_ = lean_ctor_get(v_x_1714_, 3);
lean_inc(v_l_1732_);
lean_dec_ref_known(v_x_1714_, 5);
v___x_1733_ = lean_apply_4(v_h__2_1716_, v_size_1729_, v_k_1730_, v_v_1731_, v_l_1732_);
return v___x_1733_;
}
}
else
{
lean_object* v___x_1734_; lean_object* v___x_1735_; 
lean_dec(v_h__3_1717_);
lean_dec(v_h__2_1716_);
v___x_1734_ = lean_box(0);
v___x_1735_ = lean_apply_1(v_h__1_1715_, v___x_1734_);
return v___x_1735_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxEntry___redArg(lean_object* v_x_1736_){
_start:
{
lean_object* v_r_1737_; 
v_r_1737_ = lean_ctor_get(v_x_1736_, 4);
if (lean_obj_tag(v_r_1737_) == 0)
{
v_x_1736_ = v_r_1737_;
goto _start;
}
else
{
lean_object* v_k_1739_; lean_object* v_v_1740_; lean_object* v___x_1741_; 
v_k_1739_ = lean_ctor_get(v_x_1736_, 1);
v_v_1740_ = lean_ctor_get(v_x_1736_, 2);
lean_inc(v_v_1740_);
lean_inc(v_k_1739_);
v___x_1741_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1741_, 0, v_k_1739_);
lean_ctor_set(v___x_1741_, 1, v_v_1740_);
return v___x_1741_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxEntry___redArg___boxed(lean_object* v_x_1742_){
_start:
{
lean_object* v_res_1743_; 
v_res_1743_ = l_Std_DTreeMap_Internal_Impl_maxEntry___redArg(v_x_1742_);
lean_dec(v_x_1742_);
return v_res_1743_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxEntry(lean_object* v_00_u03b1_1744_, lean_object* v_00_u03b2_1745_, lean_object* v_x_1746_, lean_object* v_x_1747_){
_start:
{
lean_object* v___x_1748_; 
v___x_1748_ = l_Std_DTreeMap_Internal_Impl_maxEntry___redArg(v_x_1746_);
return v___x_1748_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxEntry___boxed(lean_object* v_00_u03b1_1749_, lean_object* v_00_u03b2_1750_, lean_object* v_x_1751_, lean_object* v_x_1752_){
_start:
{
lean_object* v_res_1753_; 
v_res_1753_ = l_Std_DTreeMap_Internal_Impl_maxEntry(v_00_u03b1_1749_, v_00_u03b2_1750_, v_x_1751_, v_x_1752_);
lean_dec(v_x_1751_);
return v_res_1753_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_maxEntry_match__1_splitter___redArg(lean_object* v_x_1754_, lean_object* v_h__1_1755_, lean_object* v_h__2_1756_){
_start:
{
lean_object* v_r_1757_; 
v_r_1757_ = lean_ctor_get(v_x_1754_, 4);
if (lean_obj_tag(v_r_1757_) == 0)
{
lean_object* v_size_1758_; lean_object* v_k_1759_; lean_object* v_v_1760_; lean_object* v_l_1761_; lean_object* v_size_1762_; lean_object* v_k_1763_; lean_object* v_v_1764_; lean_object* v_l_1765_; lean_object* v_r_1766_; lean_object* v___x_1767_; 
lean_inc_ref(v_r_1757_);
lean_dec(v_h__1_1755_);
v_size_1758_ = lean_ctor_get(v_x_1754_, 0);
lean_inc(v_size_1758_);
v_k_1759_ = lean_ctor_get(v_x_1754_, 1);
lean_inc(v_k_1759_);
v_v_1760_ = lean_ctor_get(v_x_1754_, 2);
lean_inc(v_v_1760_);
v_l_1761_ = lean_ctor_get(v_x_1754_, 3);
lean_inc(v_l_1761_);
lean_dec(v_x_1754_);
v_size_1762_ = lean_ctor_get(v_r_1757_, 0);
lean_inc(v_size_1762_);
v_k_1763_ = lean_ctor_get(v_r_1757_, 1);
lean_inc(v_k_1763_);
v_v_1764_ = lean_ctor_get(v_r_1757_, 2);
lean_inc(v_v_1764_);
v_l_1765_ = lean_ctor_get(v_r_1757_, 3);
lean_inc(v_l_1765_);
v_r_1766_ = lean_ctor_get(v_r_1757_, 4);
lean_inc(v_r_1766_);
lean_dec_ref_known(v_r_1757_, 5);
v___x_1767_ = lean_apply_10(v_h__2_1756_, v_size_1758_, v_k_1759_, v_v_1760_, v_l_1761_, v_size_1762_, v_k_1763_, v_v_1764_, v_l_1765_, v_r_1766_, lean_box(0));
return v___x_1767_;
}
else
{
lean_object* v_size_1768_; lean_object* v_k_1769_; lean_object* v_v_1770_; lean_object* v_l_1771_; lean_object* v___x_1772_; 
lean_dec(v_h__2_1756_);
v_size_1768_ = lean_ctor_get(v_x_1754_, 0);
lean_inc(v_size_1768_);
v_k_1769_ = lean_ctor_get(v_x_1754_, 1);
lean_inc(v_k_1769_);
v_v_1770_ = lean_ctor_get(v_x_1754_, 2);
lean_inc(v_v_1770_);
v_l_1771_ = lean_ctor_get(v_x_1754_, 3);
lean_inc(v_l_1771_);
lean_dec(v_x_1754_);
v___x_1772_ = lean_apply_5(v_h__1_1755_, v_size_1768_, v_k_1769_, v_v_1770_, v_l_1771_, lean_box(0));
return v___x_1772_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_maxEntry_match__1_splitter(lean_object* v_00_u03b1_1773_, lean_object* v_00_u03b2_1774_, lean_object* v_motive_1775_, lean_object* v_x_1776_, lean_object* v_x_1777_, lean_object* v_h__1_1778_, lean_object* v_h__2_1779_){
_start:
{
lean_object* v_r_1780_; 
v_r_1780_ = lean_ctor_get(v_x_1776_, 4);
if (lean_obj_tag(v_r_1780_) == 0)
{
lean_object* v_size_1781_; lean_object* v_k_1782_; lean_object* v_v_1783_; lean_object* v_l_1784_; lean_object* v_size_1785_; lean_object* v_k_1786_; lean_object* v_v_1787_; lean_object* v_l_1788_; lean_object* v_r_1789_; lean_object* v___x_1790_; 
lean_inc_ref(v_r_1780_);
lean_dec(v_h__1_1778_);
v_size_1781_ = lean_ctor_get(v_x_1776_, 0);
lean_inc(v_size_1781_);
v_k_1782_ = lean_ctor_get(v_x_1776_, 1);
lean_inc(v_k_1782_);
v_v_1783_ = lean_ctor_get(v_x_1776_, 2);
lean_inc(v_v_1783_);
v_l_1784_ = lean_ctor_get(v_x_1776_, 3);
lean_inc(v_l_1784_);
lean_dec(v_x_1776_);
v_size_1785_ = lean_ctor_get(v_r_1780_, 0);
lean_inc(v_size_1785_);
v_k_1786_ = lean_ctor_get(v_r_1780_, 1);
lean_inc(v_k_1786_);
v_v_1787_ = lean_ctor_get(v_r_1780_, 2);
lean_inc(v_v_1787_);
v_l_1788_ = lean_ctor_get(v_r_1780_, 3);
lean_inc(v_l_1788_);
v_r_1789_ = lean_ctor_get(v_r_1780_, 4);
lean_inc(v_r_1789_);
lean_dec_ref_known(v_r_1780_, 5);
v___x_1790_ = lean_apply_10(v_h__2_1779_, v_size_1781_, v_k_1782_, v_v_1783_, v_l_1784_, v_size_1785_, v_k_1786_, v_v_1787_, v_l_1788_, v_r_1789_, lean_box(0));
return v___x_1790_;
}
else
{
lean_object* v_size_1791_; lean_object* v_k_1792_; lean_object* v_v_1793_; lean_object* v_l_1794_; lean_object* v___x_1795_; 
lean_dec(v_h__2_1779_);
v_size_1791_ = lean_ctor_get(v_x_1776_, 0);
lean_inc(v_size_1791_);
v_k_1792_ = lean_ctor_get(v_x_1776_, 1);
lean_inc(v_k_1792_);
v_v_1793_ = lean_ctor_get(v_x_1776_, 2);
lean_inc(v_v_1793_);
v_l_1794_ = lean_ctor_get(v_x_1776_, 3);
lean_inc(v_l_1794_);
lean_dec(v_x_1776_);
v___x_1795_ = lean_apply_5(v_h__1_1778_, v_size_1791_, v_k_1792_, v_v_1793_, v_l_1794_, lean_box(0));
return v___x_1795_;
}
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_maxEntry_x21___redArg___closed__1(void){
_start:
{
lean_object* v___x_1797_; lean_object* v___x_1798_; lean_object* v___x_1799_; lean_object* v___x_1800_; lean_object* v___x_1801_; lean_object* v___x_1802_; 
v___x_1797_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_minEntry_x21___redArg___closed__1));
v___x_1798_ = lean_unsigned_to_nat(13u);
v___x_1799_ = lean_unsigned_to_nat(390u);
v___x_1800_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_maxEntry_x21___redArg___closed__0));
v___x_1801_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_get_x21___redArg___closed__0));
v___x_1802_ = l_mkPanicMessageWithDecl(v___x_1801_, v___x_1800_, v___x_1799_, v___x_1798_, v___x_1797_);
return v___x_1802_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxEntry_x21___redArg(lean_object* v_inst_1803_, lean_object* v_x_1804_){
_start:
{
if (lean_obj_tag(v_x_1804_) == 0)
{
lean_object* v_r_1805_; 
v_r_1805_ = lean_ctor_get(v_x_1804_, 4);
if (lean_obj_tag(v_r_1805_) == 0)
{
v_x_1804_ = v_r_1805_;
goto _start;
}
else
{
lean_object* v_k_1807_; lean_object* v_v_1808_; lean_object* v___x_1809_; 
v_k_1807_ = lean_ctor_get(v_x_1804_, 1);
v_v_1808_ = lean_ctor_get(v_x_1804_, 2);
lean_inc(v_v_1808_);
lean_inc(v_k_1807_);
v___x_1809_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1809_, 0, v_k_1807_);
lean_ctor_set(v___x_1809_, 1, v_v_1808_);
return v___x_1809_;
}
}
else
{
lean_object* v___x_1810_; lean_object* v___x_1811_; 
v___x_1810_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_maxEntry_x21___redArg___closed__1, &l_Std_DTreeMap_Internal_Impl_maxEntry_x21___redArg___closed__1_once, _init_l_Std_DTreeMap_Internal_Impl_maxEntry_x21___redArg___closed__1);
v___x_1811_ = l_panic___redArg(v_inst_1803_, v___x_1810_);
return v___x_1811_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxEntry_x21___redArg___boxed(lean_object* v_inst_1812_, lean_object* v_x_1813_){
_start:
{
lean_object* v_res_1814_; 
v_res_1814_ = l_Std_DTreeMap_Internal_Impl_maxEntry_x21___redArg(v_inst_1812_, v_x_1813_);
lean_dec(v_x_1813_);
lean_dec_ref(v_inst_1812_);
return v_res_1814_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxEntry_x21(lean_object* v_00_u03b1_1815_, lean_object* v_00_u03b2_1816_, lean_object* v_inst_1817_, lean_object* v_x_1818_){
_start:
{
lean_object* v___x_1819_; 
v___x_1819_ = l_Std_DTreeMap_Internal_Impl_maxEntry_x21___redArg(v_inst_1817_, v_x_1818_);
return v___x_1819_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxEntry_x21___boxed(lean_object* v_00_u03b1_1820_, lean_object* v_00_u03b2_1821_, lean_object* v_inst_1822_, lean_object* v_x_1823_){
_start:
{
lean_object* v_res_1824_; 
v_res_1824_ = l_Std_DTreeMap_Internal_Impl_maxEntry_x21(v_00_u03b1_1820_, v_00_u03b2_1821_, v_inst_1822_, v_x_1823_);
lean_dec(v_x_1823_);
lean_dec_ref(v_inst_1822_);
return v_res_1824_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxEntryD___redArg(lean_object* v_x_1825_, lean_object* v_x_1826_){
_start:
{
if (lean_obj_tag(v_x_1825_) == 0)
{
lean_object* v_r_1827_; 
v_r_1827_ = lean_ctor_get(v_x_1825_, 4);
if (lean_obj_tag(v_r_1827_) == 0)
{
v_x_1825_ = v_r_1827_;
goto _start;
}
else
{
lean_object* v_k_1829_; lean_object* v_v_1830_; lean_object* v___x_1831_; 
v_k_1829_ = lean_ctor_get(v_x_1825_, 1);
v_v_1830_ = lean_ctor_get(v_x_1825_, 2);
lean_inc(v_v_1830_);
lean_inc(v_k_1829_);
v___x_1831_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1831_, 0, v_k_1829_);
lean_ctor_set(v___x_1831_, 1, v_v_1830_);
return v___x_1831_;
}
}
else
{
lean_inc_ref(v_x_1826_);
return v_x_1826_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxEntryD___redArg___boxed(lean_object* v_x_1832_, lean_object* v_x_1833_){
_start:
{
lean_object* v_res_1834_; 
v_res_1834_ = l_Std_DTreeMap_Internal_Impl_maxEntryD___redArg(v_x_1832_, v_x_1833_);
lean_dec_ref(v_x_1833_);
lean_dec(v_x_1832_);
return v_res_1834_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxEntryD(lean_object* v_00_u03b1_1835_, lean_object* v_00_u03b2_1836_, lean_object* v_x_1837_, lean_object* v_x_1838_){
_start:
{
lean_object* v___x_1839_; 
v___x_1839_ = l_Std_DTreeMap_Internal_Impl_maxEntryD___redArg(v_x_1837_, v_x_1838_);
return v___x_1839_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxEntryD___boxed(lean_object* v_00_u03b1_1840_, lean_object* v_00_u03b2_1841_, lean_object* v_x_1842_, lean_object* v_x_1843_){
_start:
{
lean_object* v_res_1844_; 
v_res_1844_ = l_Std_DTreeMap_Internal_Impl_maxEntryD(v_00_u03b1_1840_, v_00_u03b2_1841_, v_x_1842_, v_x_1843_);
lean_dec_ref(v_x_1843_);
lean_dec(v_x_1842_);
return v_res_1844_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_maxEntryD_match__1_splitter___redArg(lean_object* v_x_1845_, lean_object* v_x_1846_, lean_object* v_h__1_1847_, lean_object* v_h__2_1848_, lean_object* v_h__3_1849_){
_start:
{
if (lean_obj_tag(v_x_1845_) == 0)
{
lean_object* v_r_1850_; 
lean_dec(v_h__1_1847_);
v_r_1850_ = lean_ctor_get(v_x_1845_, 4);
if (lean_obj_tag(v_r_1850_) == 0)
{
lean_object* v_size_1851_; lean_object* v_k_1852_; lean_object* v_v_1853_; lean_object* v_l_1854_; lean_object* v_size_1855_; lean_object* v_k_1856_; lean_object* v_v_1857_; lean_object* v_l_1858_; lean_object* v_r_1859_; lean_object* v___x_1860_; 
lean_inc_ref(v_r_1850_);
lean_dec(v_h__2_1848_);
v_size_1851_ = lean_ctor_get(v_x_1845_, 0);
lean_inc(v_size_1851_);
v_k_1852_ = lean_ctor_get(v_x_1845_, 1);
lean_inc(v_k_1852_);
v_v_1853_ = lean_ctor_get(v_x_1845_, 2);
lean_inc(v_v_1853_);
v_l_1854_ = lean_ctor_get(v_x_1845_, 3);
lean_inc(v_l_1854_);
lean_dec_ref_known(v_x_1845_, 5);
v_size_1855_ = lean_ctor_get(v_r_1850_, 0);
lean_inc(v_size_1855_);
v_k_1856_ = lean_ctor_get(v_r_1850_, 1);
lean_inc(v_k_1856_);
v_v_1857_ = lean_ctor_get(v_r_1850_, 2);
lean_inc(v_v_1857_);
v_l_1858_ = lean_ctor_get(v_r_1850_, 3);
lean_inc(v_l_1858_);
v_r_1859_ = lean_ctor_get(v_r_1850_, 4);
lean_inc(v_r_1859_);
lean_dec_ref_known(v_r_1850_, 5);
v___x_1860_ = lean_apply_10(v_h__3_1849_, v_size_1851_, v_k_1852_, v_v_1853_, v_l_1854_, v_size_1855_, v_k_1856_, v_v_1857_, v_l_1858_, v_r_1859_, v_x_1846_);
return v___x_1860_;
}
else
{
lean_object* v_size_1861_; lean_object* v_k_1862_; lean_object* v_v_1863_; lean_object* v_l_1864_; lean_object* v___x_1865_; 
lean_dec(v_h__3_1849_);
v_size_1861_ = lean_ctor_get(v_x_1845_, 0);
lean_inc(v_size_1861_);
v_k_1862_ = lean_ctor_get(v_x_1845_, 1);
lean_inc(v_k_1862_);
v_v_1863_ = lean_ctor_get(v_x_1845_, 2);
lean_inc(v_v_1863_);
v_l_1864_ = lean_ctor_get(v_x_1845_, 3);
lean_inc(v_l_1864_);
lean_dec_ref_known(v_x_1845_, 5);
v___x_1865_ = lean_apply_5(v_h__2_1848_, v_size_1861_, v_k_1862_, v_v_1863_, v_l_1864_, v_x_1846_);
return v___x_1865_;
}
}
else
{
lean_object* v___x_1866_; 
lean_dec(v_h__3_1849_);
lean_dec(v_h__2_1848_);
v___x_1866_ = lean_apply_1(v_h__1_1847_, v_x_1846_);
return v___x_1866_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_maxEntryD_match__1_splitter(lean_object* v_00_u03b1_1867_, lean_object* v_00_u03b2_1868_, lean_object* v_motive_1869_, lean_object* v_x_1870_, lean_object* v_x_1871_, lean_object* v_h__1_1872_, lean_object* v_h__2_1873_, lean_object* v_h__3_1874_){
_start:
{
if (lean_obj_tag(v_x_1870_) == 0)
{
lean_object* v_r_1875_; 
lean_dec(v_h__1_1872_);
v_r_1875_ = lean_ctor_get(v_x_1870_, 4);
if (lean_obj_tag(v_r_1875_) == 0)
{
lean_object* v_size_1876_; lean_object* v_k_1877_; lean_object* v_v_1878_; lean_object* v_l_1879_; lean_object* v_size_1880_; lean_object* v_k_1881_; lean_object* v_v_1882_; lean_object* v_l_1883_; lean_object* v_r_1884_; lean_object* v___x_1885_; 
lean_inc_ref(v_r_1875_);
lean_dec(v_h__2_1873_);
v_size_1876_ = lean_ctor_get(v_x_1870_, 0);
lean_inc(v_size_1876_);
v_k_1877_ = lean_ctor_get(v_x_1870_, 1);
lean_inc(v_k_1877_);
v_v_1878_ = lean_ctor_get(v_x_1870_, 2);
lean_inc(v_v_1878_);
v_l_1879_ = lean_ctor_get(v_x_1870_, 3);
lean_inc(v_l_1879_);
lean_dec_ref_known(v_x_1870_, 5);
v_size_1880_ = lean_ctor_get(v_r_1875_, 0);
lean_inc(v_size_1880_);
v_k_1881_ = lean_ctor_get(v_r_1875_, 1);
lean_inc(v_k_1881_);
v_v_1882_ = lean_ctor_get(v_r_1875_, 2);
lean_inc(v_v_1882_);
v_l_1883_ = lean_ctor_get(v_r_1875_, 3);
lean_inc(v_l_1883_);
v_r_1884_ = lean_ctor_get(v_r_1875_, 4);
lean_inc(v_r_1884_);
lean_dec_ref_known(v_r_1875_, 5);
v___x_1885_ = lean_apply_10(v_h__3_1874_, v_size_1876_, v_k_1877_, v_v_1878_, v_l_1879_, v_size_1880_, v_k_1881_, v_v_1882_, v_l_1883_, v_r_1884_, v_x_1871_);
return v___x_1885_;
}
else
{
lean_object* v_size_1886_; lean_object* v_k_1887_; lean_object* v_v_1888_; lean_object* v_l_1889_; lean_object* v___x_1890_; 
lean_dec(v_h__3_1874_);
v_size_1886_ = lean_ctor_get(v_x_1870_, 0);
lean_inc(v_size_1886_);
v_k_1887_ = lean_ctor_get(v_x_1870_, 1);
lean_inc(v_k_1887_);
v_v_1888_ = lean_ctor_get(v_x_1870_, 2);
lean_inc(v_v_1888_);
v_l_1889_ = lean_ctor_get(v_x_1870_, 3);
lean_inc(v_l_1889_);
lean_dec_ref_known(v_x_1870_, 5);
v___x_1890_ = lean_apply_5(v_h__2_1873_, v_size_1886_, v_k_1887_, v_v_1888_, v_l_1889_, v_x_1871_);
return v___x_1890_;
}
}
else
{
lean_object* v___x_1891_; 
lean_dec(v_h__3_1874_);
lean_dec(v_h__2_1873_);
v___x_1891_ = lean_apply_1(v_h__1_1872_, v_x_1871_);
return v___x_1891_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minKey_x3f___redArg(lean_object* v_x_1892_){
_start:
{
if (lean_obj_tag(v_x_1892_) == 0)
{
lean_object* v_l_1893_; 
v_l_1893_ = lean_ctor_get(v_x_1892_, 3);
if (lean_obj_tag(v_l_1893_) == 0)
{
v_x_1892_ = v_l_1893_;
goto _start;
}
else
{
lean_object* v_k_1895_; lean_object* v___x_1896_; 
v_k_1895_ = lean_ctor_get(v_x_1892_, 1);
lean_inc(v_k_1895_);
v___x_1896_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1896_, 0, v_k_1895_);
return v___x_1896_;
}
}
else
{
lean_object* v___x_1897_; 
v___x_1897_ = lean_box(0);
return v___x_1897_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minKey_x3f___redArg___boxed(lean_object* v_x_1898_){
_start:
{
lean_object* v_res_1899_; 
v_res_1899_ = l_Std_DTreeMap_Internal_Impl_minKey_x3f___redArg(v_x_1898_);
lean_dec(v_x_1898_);
return v_res_1899_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minKey_x3f(lean_object* v_00_u03b1_1900_, lean_object* v_00_u03b2_1901_, lean_object* v_x_1902_){
_start:
{
lean_object* v___x_1903_; 
v___x_1903_ = l_Std_DTreeMap_Internal_Impl_minKey_x3f___redArg(v_x_1902_);
return v___x_1903_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minKey_x3f___boxed(lean_object* v_00_u03b1_1904_, lean_object* v_00_u03b2_1905_, lean_object* v_x_1906_){
_start:
{
lean_object* v_res_1907_; 
v_res_1907_ = l_Std_DTreeMap_Internal_Impl_minKey_x3f(v_00_u03b1_1904_, v_00_u03b2_1905_, v_x_1906_);
lean_dec(v_x_1906_);
return v_res_1907_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minKey___redArg(lean_object* v_x_1908_){
_start:
{
lean_object* v_l_1909_; 
v_l_1909_ = lean_ctor_get(v_x_1908_, 3);
if (lean_obj_tag(v_l_1909_) == 0)
{
v_x_1908_ = v_l_1909_;
goto _start;
}
else
{
lean_object* v_k_1911_; 
v_k_1911_ = lean_ctor_get(v_x_1908_, 1);
lean_inc(v_k_1911_);
return v_k_1911_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minKey___redArg___boxed(lean_object* v_x_1912_){
_start:
{
lean_object* v_res_1913_; 
v_res_1913_ = l_Std_DTreeMap_Internal_Impl_minKey___redArg(v_x_1912_);
lean_dec(v_x_1912_);
return v_res_1913_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minKey(lean_object* v_00_u03b1_1914_, lean_object* v_00_u03b2_1915_, lean_object* v_x_1916_, lean_object* v_x_1917_){
_start:
{
lean_object* v___x_1918_; 
v___x_1918_ = l_Std_DTreeMap_Internal_Impl_minKey___redArg(v_x_1916_);
return v___x_1918_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minKey___boxed(lean_object* v_00_u03b1_1919_, lean_object* v_00_u03b2_1920_, lean_object* v_x_1921_, lean_object* v_x_1922_){
_start:
{
lean_object* v_res_1923_; 
v_res_1923_ = l_Std_DTreeMap_Internal_Impl_minKey(v_00_u03b1_1919_, v_00_u03b2_1920_, v_x_1921_, v_x_1922_);
lean_dec(v_x_1921_);
return v_res_1923_;
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_minKey_x21___redArg___closed__1(void){
_start:
{
lean_object* v___x_1925_; lean_object* v___x_1926_; lean_object* v___x_1927_; lean_object* v___x_1928_; lean_object* v___x_1929_; lean_object* v___x_1930_; 
v___x_1925_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_minEntry_x21___redArg___closed__1));
v___x_1926_ = lean_unsigned_to_nat(13u);
v___x_1927_ = lean_unsigned_to_nat(413u);
v___x_1928_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_minKey_x21___redArg___closed__0));
v___x_1929_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_get_x21___redArg___closed__0));
v___x_1930_ = l_mkPanicMessageWithDecl(v___x_1929_, v___x_1928_, v___x_1927_, v___x_1926_, v___x_1925_);
return v___x_1930_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minKey_x21___redArg(lean_object* v_inst_1931_, lean_object* v_x_1932_){
_start:
{
if (lean_obj_tag(v_x_1932_) == 0)
{
lean_object* v_l_1933_; 
v_l_1933_ = lean_ctor_get(v_x_1932_, 3);
if (lean_obj_tag(v_l_1933_) == 0)
{
v_x_1932_ = v_l_1933_;
goto _start;
}
else
{
lean_object* v_k_1935_; 
v_k_1935_ = lean_ctor_get(v_x_1932_, 1);
lean_inc(v_k_1935_);
return v_k_1935_;
}
}
else
{
lean_object* v___x_1936_; lean_object* v___x_1937_; 
v___x_1936_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_minKey_x21___redArg___closed__1, &l_Std_DTreeMap_Internal_Impl_minKey_x21___redArg___closed__1_once, _init_l_Std_DTreeMap_Internal_Impl_minKey_x21___redArg___closed__1);
v___x_1937_ = l_panic___redArg(v_inst_1931_, v___x_1936_);
return v___x_1937_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minKey_x21___redArg___boxed(lean_object* v_inst_1938_, lean_object* v_x_1939_){
_start:
{
lean_object* v_res_1940_; 
v_res_1940_ = l_Std_DTreeMap_Internal_Impl_minKey_x21___redArg(v_inst_1938_, v_x_1939_);
lean_dec(v_x_1939_);
lean_dec(v_inst_1938_);
return v_res_1940_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minKey_x21(lean_object* v_00_u03b1_1941_, lean_object* v_00_u03b2_1942_, lean_object* v_inst_1943_, lean_object* v_x_1944_){
_start:
{
lean_object* v___x_1945_; 
v___x_1945_ = l_Std_DTreeMap_Internal_Impl_minKey_x21___redArg(v_inst_1943_, v_x_1944_);
return v___x_1945_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minKey_x21___boxed(lean_object* v_00_u03b1_1946_, lean_object* v_00_u03b2_1947_, lean_object* v_inst_1948_, lean_object* v_x_1949_){
_start:
{
lean_object* v_res_1950_; 
v_res_1950_ = l_Std_DTreeMap_Internal_Impl_minKey_x21(v_00_u03b1_1946_, v_00_u03b2_1947_, v_inst_1948_, v_x_1949_);
lean_dec(v_x_1949_);
lean_dec(v_inst_1948_);
return v_res_1950_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minKeyD___redArg(lean_object* v_x_1951_, lean_object* v_x_1952_){
_start:
{
if (lean_obj_tag(v_x_1951_) == 0)
{
lean_object* v_l_1953_; 
v_l_1953_ = lean_ctor_get(v_x_1951_, 3);
if (lean_obj_tag(v_l_1953_) == 0)
{
v_x_1951_ = v_l_1953_;
goto _start;
}
else
{
lean_object* v_k_1955_; 
v_k_1955_ = lean_ctor_get(v_x_1951_, 1);
lean_inc(v_k_1955_);
return v_k_1955_;
}
}
else
{
lean_inc(v_x_1952_);
return v_x_1952_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minKeyD___redArg___boxed(lean_object* v_x_1956_, lean_object* v_x_1957_){
_start:
{
lean_object* v_res_1958_; 
v_res_1958_ = l_Std_DTreeMap_Internal_Impl_minKeyD___redArg(v_x_1956_, v_x_1957_);
lean_dec(v_x_1957_);
lean_dec(v_x_1956_);
return v_res_1958_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minKeyD(lean_object* v_00_u03b1_1959_, lean_object* v_00_u03b2_1960_, lean_object* v_x_1961_, lean_object* v_x_1962_){
_start:
{
lean_object* v___x_1963_; 
v___x_1963_ = l_Std_DTreeMap_Internal_Impl_minKeyD___redArg(v_x_1961_, v_x_1962_);
return v___x_1963_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_minKeyD___boxed(lean_object* v_00_u03b1_1964_, lean_object* v_00_u03b2_1965_, lean_object* v_x_1966_, lean_object* v_x_1967_){
_start:
{
lean_object* v_res_1968_; 
v_res_1968_ = l_Std_DTreeMap_Internal_Impl_minKeyD(v_00_u03b1_1964_, v_00_u03b2_1965_, v_x_1966_, v_x_1967_);
lean_dec(v_x_1967_);
lean_dec(v_x_1966_);
return v_res_1968_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_minKeyD_match__1_splitter___redArg(lean_object* v_x_1969_, lean_object* v_x_1970_, lean_object* v_h__1_1971_, lean_object* v_h__2_1972_, lean_object* v_h__3_1973_){
_start:
{
if (lean_obj_tag(v_x_1969_) == 0)
{
lean_object* v_l_1974_; 
lean_dec(v_h__1_1971_);
v_l_1974_ = lean_ctor_get(v_x_1969_, 3);
if (lean_obj_tag(v_l_1974_) == 0)
{
lean_object* v_size_1975_; lean_object* v_k_1976_; lean_object* v_v_1977_; lean_object* v_r_1978_; lean_object* v_size_1979_; lean_object* v_k_1980_; lean_object* v_v_1981_; lean_object* v_l_1982_; lean_object* v_r_1983_; lean_object* v___x_1984_; 
lean_inc_ref(v_l_1974_);
lean_dec(v_h__2_1972_);
v_size_1975_ = lean_ctor_get(v_x_1969_, 0);
lean_inc(v_size_1975_);
v_k_1976_ = lean_ctor_get(v_x_1969_, 1);
lean_inc(v_k_1976_);
v_v_1977_ = lean_ctor_get(v_x_1969_, 2);
lean_inc(v_v_1977_);
v_r_1978_ = lean_ctor_get(v_x_1969_, 4);
lean_inc(v_r_1978_);
lean_dec_ref_known(v_x_1969_, 5);
v_size_1979_ = lean_ctor_get(v_l_1974_, 0);
lean_inc(v_size_1979_);
v_k_1980_ = lean_ctor_get(v_l_1974_, 1);
lean_inc(v_k_1980_);
v_v_1981_ = lean_ctor_get(v_l_1974_, 2);
lean_inc(v_v_1981_);
v_l_1982_ = lean_ctor_get(v_l_1974_, 3);
lean_inc(v_l_1982_);
v_r_1983_ = lean_ctor_get(v_l_1974_, 4);
lean_inc(v_r_1983_);
lean_dec_ref_known(v_l_1974_, 5);
v___x_1984_ = lean_apply_10(v_h__3_1973_, v_size_1975_, v_k_1976_, v_v_1977_, v_size_1979_, v_k_1980_, v_v_1981_, v_l_1982_, v_r_1983_, v_r_1978_, v_x_1970_);
return v___x_1984_;
}
else
{
lean_object* v_size_1985_; lean_object* v_k_1986_; lean_object* v_v_1987_; lean_object* v_r_1988_; lean_object* v___x_1989_; 
lean_dec(v_h__3_1973_);
v_size_1985_ = lean_ctor_get(v_x_1969_, 0);
lean_inc(v_size_1985_);
v_k_1986_ = lean_ctor_get(v_x_1969_, 1);
lean_inc(v_k_1986_);
v_v_1987_ = lean_ctor_get(v_x_1969_, 2);
lean_inc(v_v_1987_);
v_r_1988_ = lean_ctor_get(v_x_1969_, 4);
lean_inc(v_r_1988_);
lean_dec_ref_known(v_x_1969_, 5);
v___x_1989_ = lean_apply_5(v_h__2_1972_, v_size_1985_, v_k_1986_, v_v_1987_, v_r_1988_, v_x_1970_);
return v___x_1989_;
}
}
else
{
lean_object* v___x_1990_; 
lean_dec(v_h__3_1973_);
lean_dec(v_h__2_1972_);
v___x_1990_ = lean_apply_1(v_h__1_1971_, v_x_1970_);
return v___x_1990_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_minKeyD_match__1_splitter(lean_object* v_00_u03b1_1991_, lean_object* v_00_u03b2_1992_, lean_object* v_motive_1993_, lean_object* v_x_1994_, lean_object* v_x_1995_, lean_object* v_h__1_1996_, lean_object* v_h__2_1997_, lean_object* v_h__3_1998_){
_start:
{
if (lean_obj_tag(v_x_1994_) == 0)
{
lean_object* v_l_1999_; 
lean_dec(v_h__1_1996_);
v_l_1999_ = lean_ctor_get(v_x_1994_, 3);
if (lean_obj_tag(v_l_1999_) == 0)
{
lean_object* v_size_2000_; lean_object* v_k_2001_; lean_object* v_v_2002_; lean_object* v_r_2003_; lean_object* v_size_2004_; lean_object* v_k_2005_; lean_object* v_v_2006_; lean_object* v_l_2007_; lean_object* v_r_2008_; lean_object* v___x_2009_; 
lean_inc_ref(v_l_1999_);
lean_dec(v_h__2_1997_);
v_size_2000_ = lean_ctor_get(v_x_1994_, 0);
lean_inc(v_size_2000_);
v_k_2001_ = lean_ctor_get(v_x_1994_, 1);
lean_inc(v_k_2001_);
v_v_2002_ = lean_ctor_get(v_x_1994_, 2);
lean_inc(v_v_2002_);
v_r_2003_ = lean_ctor_get(v_x_1994_, 4);
lean_inc(v_r_2003_);
lean_dec_ref_known(v_x_1994_, 5);
v_size_2004_ = lean_ctor_get(v_l_1999_, 0);
lean_inc(v_size_2004_);
v_k_2005_ = lean_ctor_get(v_l_1999_, 1);
lean_inc(v_k_2005_);
v_v_2006_ = lean_ctor_get(v_l_1999_, 2);
lean_inc(v_v_2006_);
v_l_2007_ = lean_ctor_get(v_l_1999_, 3);
lean_inc(v_l_2007_);
v_r_2008_ = lean_ctor_get(v_l_1999_, 4);
lean_inc(v_r_2008_);
lean_dec_ref_known(v_l_1999_, 5);
v___x_2009_ = lean_apply_10(v_h__3_1998_, v_size_2000_, v_k_2001_, v_v_2002_, v_size_2004_, v_k_2005_, v_v_2006_, v_l_2007_, v_r_2008_, v_r_2003_, v_x_1995_);
return v___x_2009_;
}
else
{
lean_object* v_size_2010_; lean_object* v_k_2011_; lean_object* v_v_2012_; lean_object* v_r_2013_; lean_object* v___x_2014_; 
lean_dec(v_h__3_1998_);
v_size_2010_ = lean_ctor_get(v_x_1994_, 0);
lean_inc(v_size_2010_);
v_k_2011_ = lean_ctor_get(v_x_1994_, 1);
lean_inc(v_k_2011_);
v_v_2012_ = lean_ctor_get(v_x_1994_, 2);
lean_inc(v_v_2012_);
v_r_2013_ = lean_ctor_get(v_x_1994_, 4);
lean_inc(v_r_2013_);
lean_dec_ref_known(v_x_1994_, 5);
v___x_2014_ = lean_apply_5(v_h__2_1997_, v_size_2010_, v_k_2011_, v_v_2012_, v_r_2013_, v_x_1995_);
return v___x_2014_;
}
}
else
{
lean_object* v___x_2015_; 
lean_dec(v_h__3_1998_);
lean_dec(v_h__2_1997_);
v___x_2015_ = lean_apply_1(v_h__1_1996_, v_x_1995_);
return v___x_2015_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxKey_x3f___redArg(lean_object* v_x_2016_){
_start:
{
if (lean_obj_tag(v_x_2016_) == 0)
{
lean_object* v_r_2017_; 
v_r_2017_ = lean_ctor_get(v_x_2016_, 4);
if (lean_obj_tag(v_r_2017_) == 0)
{
v_x_2016_ = v_r_2017_;
goto _start;
}
else
{
lean_object* v_k_2019_; lean_object* v___x_2020_; 
v_k_2019_ = lean_ctor_get(v_x_2016_, 1);
lean_inc(v_k_2019_);
v___x_2020_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2020_, 0, v_k_2019_);
return v___x_2020_;
}
}
else
{
lean_object* v___x_2021_; 
v___x_2021_ = lean_box(0);
return v___x_2021_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxKey_x3f___redArg___boxed(lean_object* v_x_2022_){
_start:
{
lean_object* v_res_2023_; 
v_res_2023_ = l_Std_DTreeMap_Internal_Impl_maxKey_x3f___redArg(v_x_2022_);
lean_dec(v_x_2022_);
return v_res_2023_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxKey_x3f(lean_object* v_00_u03b1_2024_, lean_object* v_00_u03b2_2025_, lean_object* v_x_2026_){
_start:
{
lean_object* v___x_2027_; 
v___x_2027_ = l_Std_DTreeMap_Internal_Impl_maxKey_x3f___redArg(v_x_2026_);
return v___x_2027_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxKey_x3f___boxed(lean_object* v_00_u03b1_2028_, lean_object* v_00_u03b2_2029_, lean_object* v_x_2030_){
_start:
{
lean_object* v_res_2031_; 
v_res_2031_ = l_Std_DTreeMap_Internal_Impl_maxKey_x3f(v_00_u03b1_2028_, v_00_u03b2_2029_, v_x_2030_);
lean_dec(v_x_2030_);
return v_res_2031_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxKey___redArg(lean_object* v_x_2032_){
_start:
{
lean_object* v_r_2033_; 
v_r_2033_ = lean_ctor_get(v_x_2032_, 4);
if (lean_obj_tag(v_r_2033_) == 0)
{
v_x_2032_ = v_r_2033_;
goto _start;
}
else
{
lean_object* v_k_2035_; 
v_k_2035_ = lean_ctor_get(v_x_2032_, 1);
lean_inc(v_k_2035_);
return v_k_2035_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxKey___redArg___boxed(lean_object* v_x_2036_){
_start:
{
lean_object* v_res_2037_; 
v_res_2037_ = l_Std_DTreeMap_Internal_Impl_maxKey___redArg(v_x_2036_);
lean_dec(v_x_2036_);
return v_res_2037_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxKey(lean_object* v_00_u03b1_2038_, lean_object* v_00_u03b2_2039_, lean_object* v_x_2040_, lean_object* v_x_2041_){
_start:
{
lean_object* v___x_2042_; 
v___x_2042_ = l_Std_DTreeMap_Internal_Impl_maxKey___redArg(v_x_2040_);
return v___x_2042_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxKey___boxed(lean_object* v_00_u03b1_2043_, lean_object* v_00_u03b2_2044_, lean_object* v_x_2045_, lean_object* v_x_2046_){
_start:
{
lean_object* v_res_2047_; 
v_res_2047_ = l_Std_DTreeMap_Internal_Impl_maxKey(v_00_u03b1_2043_, v_00_u03b2_2044_, v_x_2045_, v_x_2046_);
lean_dec(v_x_2045_);
return v_res_2047_;
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_maxKey_x21___redArg___closed__1(void){
_start:
{
lean_object* v___x_2049_; lean_object* v___x_2050_; lean_object* v___x_2051_; lean_object* v___x_2052_; lean_object* v___x_2053_; lean_object* v___x_2054_; 
v___x_2049_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_minEntry_x21___redArg___closed__1));
v___x_2050_ = lean_unsigned_to_nat(13u);
v___x_2051_ = lean_unsigned_to_nat(436u);
v___x_2052_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_maxKey_x21___redArg___closed__0));
v___x_2053_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_get_x21___redArg___closed__0));
v___x_2054_ = l_mkPanicMessageWithDecl(v___x_2053_, v___x_2052_, v___x_2051_, v___x_2050_, v___x_2049_);
return v___x_2054_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxKey_x21___redArg(lean_object* v_inst_2055_, lean_object* v_x_2056_){
_start:
{
if (lean_obj_tag(v_x_2056_) == 0)
{
lean_object* v_r_2057_; 
v_r_2057_ = lean_ctor_get(v_x_2056_, 4);
if (lean_obj_tag(v_r_2057_) == 0)
{
v_x_2056_ = v_r_2057_;
goto _start;
}
else
{
lean_object* v_k_2059_; 
v_k_2059_ = lean_ctor_get(v_x_2056_, 1);
lean_inc(v_k_2059_);
return v_k_2059_;
}
}
else
{
lean_object* v___x_2060_; lean_object* v___x_2061_; 
v___x_2060_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_maxKey_x21___redArg___closed__1, &l_Std_DTreeMap_Internal_Impl_maxKey_x21___redArg___closed__1_once, _init_l_Std_DTreeMap_Internal_Impl_maxKey_x21___redArg___closed__1);
v___x_2061_ = l_panic___redArg(v_inst_2055_, v___x_2060_);
return v___x_2061_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxKey_x21___redArg___boxed(lean_object* v_inst_2062_, lean_object* v_x_2063_){
_start:
{
lean_object* v_res_2064_; 
v_res_2064_ = l_Std_DTreeMap_Internal_Impl_maxKey_x21___redArg(v_inst_2062_, v_x_2063_);
lean_dec(v_x_2063_);
lean_dec(v_inst_2062_);
return v_res_2064_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxKey_x21(lean_object* v_00_u03b1_2065_, lean_object* v_00_u03b2_2066_, lean_object* v_inst_2067_, lean_object* v_x_2068_){
_start:
{
lean_object* v___x_2069_; 
v___x_2069_ = l_Std_DTreeMap_Internal_Impl_maxKey_x21___redArg(v_inst_2067_, v_x_2068_);
return v___x_2069_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxKey_x21___boxed(lean_object* v_00_u03b1_2070_, lean_object* v_00_u03b2_2071_, lean_object* v_inst_2072_, lean_object* v_x_2073_){
_start:
{
lean_object* v_res_2074_; 
v_res_2074_ = l_Std_DTreeMap_Internal_Impl_maxKey_x21(v_00_u03b1_2070_, v_00_u03b2_2071_, v_inst_2072_, v_x_2073_);
lean_dec(v_x_2073_);
lean_dec(v_inst_2072_);
return v_res_2074_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxKeyD___redArg(lean_object* v_x_2075_, lean_object* v_x_2076_){
_start:
{
if (lean_obj_tag(v_x_2075_) == 0)
{
lean_object* v_r_2077_; 
v_r_2077_ = lean_ctor_get(v_x_2075_, 4);
if (lean_obj_tag(v_r_2077_) == 0)
{
v_x_2075_ = v_r_2077_;
goto _start;
}
else
{
lean_object* v_k_2079_; 
v_k_2079_ = lean_ctor_get(v_x_2075_, 1);
lean_inc(v_k_2079_);
return v_k_2079_;
}
}
else
{
lean_inc(v_x_2076_);
return v_x_2076_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxKeyD___redArg___boxed(lean_object* v_x_2080_, lean_object* v_x_2081_){
_start:
{
lean_object* v_res_2082_; 
v_res_2082_ = l_Std_DTreeMap_Internal_Impl_maxKeyD___redArg(v_x_2080_, v_x_2081_);
lean_dec(v_x_2081_);
lean_dec(v_x_2080_);
return v_res_2082_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxKeyD(lean_object* v_00_u03b1_2083_, lean_object* v_00_u03b2_2084_, lean_object* v_x_2085_, lean_object* v_x_2086_){
_start:
{
lean_object* v___x_2087_; 
v___x_2087_ = l_Std_DTreeMap_Internal_Impl_maxKeyD___redArg(v_x_2085_, v_x_2086_);
return v___x_2087_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_maxKeyD___boxed(lean_object* v_00_u03b1_2088_, lean_object* v_00_u03b2_2089_, lean_object* v_x_2090_, lean_object* v_x_2091_){
_start:
{
lean_object* v_res_2092_; 
v_res_2092_ = l_Std_DTreeMap_Internal_Impl_maxKeyD(v_00_u03b1_2088_, v_00_u03b2_2089_, v_x_2090_, v_x_2091_);
lean_dec(v_x_2091_);
lean_dec(v_x_2090_);
return v_res_2092_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_maxKeyD_match__1_splitter___redArg(lean_object* v_x_2093_, lean_object* v_x_2094_, lean_object* v_h__1_2095_, lean_object* v_h__2_2096_, lean_object* v_h__3_2097_){
_start:
{
if (lean_obj_tag(v_x_2093_) == 0)
{
lean_object* v_r_2098_; 
lean_dec(v_h__1_2095_);
v_r_2098_ = lean_ctor_get(v_x_2093_, 4);
if (lean_obj_tag(v_r_2098_) == 0)
{
lean_object* v_size_2099_; lean_object* v_k_2100_; lean_object* v_v_2101_; lean_object* v_l_2102_; lean_object* v_size_2103_; lean_object* v_k_2104_; lean_object* v_v_2105_; lean_object* v_l_2106_; lean_object* v_r_2107_; lean_object* v___x_2108_; 
lean_inc_ref(v_r_2098_);
lean_dec(v_h__2_2096_);
v_size_2099_ = lean_ctor_get(v_x_2093_, 0);
lean_inc(v_size_2099_);
v_k_2100_ = lean_ctor_get(v_x_2093_, 1);
lean_inc(v_k_2100_);
v_v_2101_ = lean_ctor_get(v_x_2093_, 2);
lean_inc(v_v_2101_);
v_l_2102_ = lean_ctor_get(v_x_2093_, 3);
lean_inc(v_l_2102_);
lean_dec_ref_known(v_x_2093_, 5);
v_size_2103_ = lean_ctor_get(v_r_2098_, 0);
lean_inc(v_size_2103_);
v_k_2104_ = lean_ctor_get(v_r_2098_, 1);
lean_inc(v_k_2104_);
v_v_2105_ = lean_ctor_get(v_r_2098_, 2);
lean_inc(v_v_2105_);
v_l_2106_ = lean_ctor_get(v_r_2098_, 3);
lean_inc(v_l_2106_);
v_r_2107_ = lean_ctor_get(v_r_2098_, 4);
lean_inc(v_r_2107_);
lean_dec_ref_known(v_r_2098_, 5);
v___x_2108_ = lean_apply_10(v_h__3_2097_, v_size_2099_, v_k_2100_, v_v_2101_, v_l_2102_, v_size_2103_, v_k_2104_, v_v_2105_, v_l_2106_, v_r_2107_, v_x_2094_);
return v___x_2108_;
}
else
{
lean_object* v_size_2109_; lean_object* v_k_2110_; lean_object* v_v_2111_; lean_object* v_l_2112_; lean_object* v___x_2113_; 
lean_dec(v_h__3_2097_);
v_size_2109_ = lean_ctor_get(v_x_2093_, 0);
lean_inc(v_size_2109_);
v_k_2110_ = lean_ctor_get(v_x_2093_, 1);
lean_inc(v_k_2110_);
v_v_2111_ = lean_ctor_get(v_x_2093_, 2);
lean_inc(v_v_2111_);
v_l_2112_ = lean_ctor_get(v_x_2093_, 3);
lean_inc(v_l_2112_);
lean_dec_ref_known(v_x_2093_, 5);
v___x_2113_ = lean_apply_5(v_h__2_2096_, v_size_2109_, v_k_2110_, v_v_2111_, v_l_2112_, v_x_2094_);
return v___x_2113_;
}
}
else
{
lean_object* v___x_2114_; 
lean_dec(v_h__3_2097_);
lean_dec(v_h__2_2096_);
v___x_2114_ = lean_apply_1(v_h__1_2095_, v_x_2094_);
return v___x_2114_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_maxKeyD_match__1_splitter(lean_object* v_00_u03b1_2115_, lean_object* v_00_u03b2_2116_, lean_object* v_motive_2117_, lean_object* v_x_2118_, lean_object* v_x_2119_, lean_object* v_h__1_2120_, lean_object* v_h__2_2121_, lean_object* v_h__3_2122_){
_start:
{
if (lean_obj_tag(v_x_2118_) == 0)
{
lean_object* v_r_2123_; 
lean_dec(v_h__1_2120_);
v_r_2123_ = lean_ctor_get(v_x_2118_, 4);
if (lean_obj_tag(v_r_2123_) == 0)
{
lean_object* v_size_2124_; lean_object* v_k_2125_; lean_object* v_v_2126_; lean_object* v_l_2127_; lean_object* v_size_2128_; lean_object* v_k_2129_; lean_object* v_v_2130_; lean_object* v_l_2131_; lean_object* v_r_2132_; lean_object* v___x_2133_; 
lean_inc_ref(v_r_2123_);
lean_dec(v_h__2_2121_);
v_size_2124_ = lean_ctor_get(v_x_2118_, 0);
lean_inc(v_size_2124_);
v_k_2125_ = lean_ctor_get(v_x_2118_, 1);
lean_inc(v_k_2125_);
v_v_2126_ = lean_ctor_get(v_x_2118_, 2);
lean_inc(v_v_2126_);
v_l_2127_ = lean_ctor_get(v_x_2118_, 3);
lean_inc(v_l_2127_);
lean_dec_ref_known(v_x_2118_, 5);
v_size_2128_ = lean_ctor_get(v_r_2123_, 0);
lean_inc(v_size_2128_);
v_k_2129_ = lean_ctor_get(v_r_2123_, 1);
lean_inc(v_k_2129_);
v_v_2130_ = lean_ctor_get(v_r_2123_, 2);
lean_inc(v_v_2130_);
v_l_2131_ = lean_ctor_get(v_r_2123_, 3);
lean_inc(v_l_2131_);
v_r_2132_ = lean_ctor_get(v_r_2123_, 4);
lean_inc(v_r_2132_);
lean_dec_ref_known(v_r_2123_, 5);
v___x_2133_ = lean_apply_10(v_h__3_2122_, v_size_2124_, v_k_2125_, v_v_2126_, v_l_2127_, v_size_2128_, v_k_2129_, v_v_2130_, v_l_2131_, v_r_2132_, v_x_2119_);
return v___x_2133_;
}
else
{
lean_object* v_size_2134_; lean_object* v_k_2135_; lean_object* v_v_2136_; lean_object* v_l_2137_; lean_object* v___x_2138_; 
lean_dec(v_h__3_2122_);
v_size_2134_ = lean_ctor_get(v_x_2118_, 0);
lean_inc(v_size_2134_);
v_k_2135_ = lean_ctor_get(v_x_2118_, 1);
lean_inc(v_k_2135_);
v_v_2136_ = lean_ctor_get(v_x_2118_, 2);
lean_inc(v_v_2136_);
v_l_2137_ = lean_ctor_get(v_x_2118_, 3);
lean_inc(v_l_2137_);
lean_dec_ref_known(v_x_2118_, 5);
v___x_2138_ = lean_apply_5(v_h__2_2121_, v_size_2134_, v_k_2135_, v_v_2136_, v_l_2137_, v_x_2119_);
return v___x_2138_;
}
}
else
{
lean_object* v___x_2139_; 
lean_dec(v_h__3_2122_);
lean_dec(v_h__2_2121_);
v___x_2139_ = lean_apply_1(v_h__1_2120_, v_x_2119_);
return v___x_2139_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_entryAtIdx___redArg(lean_object* v_x_2140_, lean_object* v_x_2141_){
_start:
{
lean_object* v_k_2142_; lean_object* v_v_2143_; lean_object* v_l_2144_; lean_object* v_r_2145_; lean_object* v___y_2147_; lean_object* v___y_2153_; 
v_k_2142_ = lean_ctor_get(v_x_2140_, 1);
v_v_2143_ = lean_ctor_get(v_x_2140_, 2);
v_l_2144_ = lean_ctor_get(v_x_2140_, 3);
v_r_2145_ = lean_ctor_get(v_x_2140_, 4);
if (lean_obj_tag(v_l_2144_) == 0)
{
lean_object* v_size_2160_; 
v_size_2160_ = lean_ctor_get(v_l_2144_, 0);
v___y_2153_ = v_size_2160_;
goto v___jp_2152_;
}
else
{
lean_object* v___x_2161_; 
v___x_2161_ = lean_unsigned_to_nat(0u);
v___y_2153_ = v___x_2161_;
goto v___jp_2152_;
}
v___jp_2146_:
{
lean_object* v___x_2148_; lean_object* v___x_2149_; lean_object* v___x_2150_; 
v___x_2148_ = lean_nat_sub(v_x_2141_, v___y_2147_);
lean_dec(v_x_2141_);
v___x_2149_ = lean_unsigned_to_nat(1u);
v___x_2150_ = lean_nat_sub(v___x_2148_, v___x_2149_);
lean_dec(v___x_2148_);
v_x_2140_ = v_r_2145_;
v_x_2141_ = v___x_2150_;
goto _start;
}
v___jp_2152_:
{
uint8_t v___x_2154_; 
v___x_2154_ = lean_nat_dec_lt(v_x_2141_, v___y_2153_);
if (v___x_2154_ == 0)
{
uint8_t v___x_2155_; 
v___x_2155_ = lean_nat_dec_eq(v_x_2141_, v___y_2153_);
if (v___x_2155_ == 0)
{
if (lean_obj_tag(v_l_2144_) == 0)
{
lean_object* v_size_2156_; 
v_size_2156_ = lean_ctor_get(v_l_2144_, 0);
v___y_2147_ = v_size_2156_;
goto v___jp_2146_;
}
else
{
lean_object* v___x_2157_; 
v___x_2157_ = lean_unsigned_to_nat(0u);
v___y_2147_ = v___x_2157_;
goto v___jp_2146_;
}
}
else
{
lean_object* v___x_2158_; 
lean_dec(v_x_2141_);
lean_inc(v_v_2143_);
lean_inc(v_k_2142_);
v___x_2158_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2158_, 0, v_k_2142_);
lean_ctor_set(v___x_2158_, 1, v_v_2143_);
return v___x_2158_;
}
}
else
{
v_x_2140_ = v_l_2144_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_entryAtIdx___redArg___boxed(lean_object* v_x_2162_, lean_object* v_x_2163_){
_start:
{
lean_object* v_res_2164_; 
v_res_2164_ = l_Std_DTreeMap_Internal_Impl_entryAtIdx___redArg(v_x_2162_, v_x_2163_);
lean_dec(v_x_2162_);
return v_res_2164_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_entryAtIdx(lean_object* v_00_u03b1_2165_, lean_object* v_00_u03b2_2166_, lean_object* v_x_2167_, lean_object* v_x_2168_, lean_object* v_x_2169_, lean_object* v_x_2170_){
_start:
{
lean_object* v___x_2171_; 
v___x_2171_ = l_Std_DTreeMap_Internal_Impl_entryAtIdx___redArg(v_x_2167_, v_x_2169_);
return v___x_2171_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_entryAtIdx___boxed(lean_object* v_00_u03b1_2172_, lean_object* v_00_u03b2_2173_, lean_object* v_x_2174_, lean_object* v_x_2175_, lean_object* v_x_2176_, lean_object* v_x_2177_){
_start:
{
lean_object* v_res_2178_; 
v_res_2178_ = l_Std_DTreeMap_Internal_Impl_entryAtIdx(v_00_u03b1_2172_, v_00_u03b2_2173_, v_x_2174_, v_x_2175_, v_x_2176_, v_x_2177_);
lean_dec(v_x_2174_);
return v_res_2178_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_entryAtIdx_x3f___redArg(lean_object* v_x_2179_, lean_object* v_x_2180_){
_start:
{
if (lean_obj_tag(v_x_2179_) == 0)
{
lean_object* v_k_2181_; lean_object* v_v_2182_; lean_object* v_l_2183_; lean_object* v_r_2184_; lean_object* v___y_2186_; lean_object* v___y_2192_; 
v_k_2181_ = lean_ctor_get(v_x_2179_, 1);
v_v_2182_ = lean_ctor_get(v_x_2179_, 2);
v_l_2183_ = lean_ctor_get(v_x_2179_, 3);
v_r_2184_ = lean_ctor_get(v_x_2179_, 4);
if (lean_obj_tag(v_l_2183_) == 0)
{
lean_object* v_size_2200_; 
v_size_2200_ = lean_ctor_get(v_l_2183_, 0);
v___y_2192_ = v_size_2200_;
goto v___jp_2191_;
}
else
{
lean_object* v___x_2201_; 
v___x_2201_ = lean_unsigned_to_nat(0u);
v___y_2192_ = v___x_2201_;
goto v___jp_2191_;
}
v___jp_2185_:
{
lean_object* v___x_2187_; lean_object* v___x_2188_; lean_object* v___x_2189_; 
v___x_2187_ = lean_nat_sub(v_x_2180_, v___y_2186_);
lean_dec(v_x_2180_);
v___x_2188_ = lean_unsigned_to_nat(1u);
v___x_2189_ = lean_nat_sub(v___x_2187_, v___x_2188_);
lean_dec(v___x_2187_);
v_x_2179_ = v_r_2184_;
v_x_2180_ = v___x_2189_;
goto _start;
}
v___jp_2191_:
{
uint8_t v___x_2193_; 
v___x_2193_ = lean_nat_dec_lt(v_x_2180_, v___y_2192_);
if (v___x_2193_ == 0)
{
uint8_t v___x_2194_; 
v___x_2194_ = lean_nat_dec_eq(v_x_2180_, v___y_2192_);
if (v___x_2194_ == 0)
{
if (lean_obj_tag(v_l_2183_) == 0)
{
lean_object* v_size_2195_; 
v_size_2195_ = lean_ctor_get(v_l_2183_, 0);
v___y_2186_ = v_size_2195_;
goto v___jp_2185_;
}
else
{
lean_object* v___x_2196_; 
v___x_2196_ = lean_unsigned_to_nat(0u);
v___y_2186_ = v___x_2196_;
goto v___jp_2185_;
}
}
else
{
lean_object* v___x_2197_; lean_object* v___x_2198_; 
lean_dec(v_x_2180_);
lean_inc(v_v_2182_);
lean_inc(v_k_2181_);
v___x_2197_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2197_, 0, v_k_2181_);
lean_ctor_set(v___x_2197_, 1, v_v_2182_);
v___x_2198_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2198_, 0, v___x_2197_);
return v___x_2198_;
}
}
else
{
v_x_2179_ = v_l_2183_;
goto _start;
}
}
}
else
{
lean_object* v___x_2202_; 
lean_dec(v_x_2180_);
v___x_2202_ = lean_box(0);
return v___x_2202_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_entryAtIdx_x3f___redArg___boxed(lean_object* v_x_2203_, lean_object* v_x_2204_){
_start:
{
lean_object* v_res_2205_; 
v_res_2205_ = l_Std_DTreeMap_Internal_Impl_entryAtIdx_x3f___redArg(v_x_2203_, v_x_2204_);
lean_dec(v_x_2203_);
return v_res_2205_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_entryAtIdx_x3f(lean_object* v_00_u03b1_2206_, lean_object* v_00_u03b2_2207_, lean_object* v_x_2208_, lean_object* v_x_2209_){
_start:
{
lean_object* v___x_2210_; 
v___x_2210_ = l_Std_DTreeMap_Internal_Impl_entryAtIdx_x3f___redArg(v_x_2208_, v_x_2209_);
return v___x_2210_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_entryAtIdx_x3f___boxed(lean_object* v_00_u03b1_2211_, lean_object* v_00_u03b2_2212_, lean_object* v_x_2213_, lean_object* v_x_2214_){
_start:
{
lean_object* v_res_2215_; 
v_res_2215_ = l_Std_DTreeMap_Internal_Impl_entryAtIdx_x3f(v_00_u03b1_2211_, v_00_u03b2_2212_, v_x_2213_, v_x_2214_);
lean_dec(v_x_2213_);
return v_res_2215_;
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_entryAtIdx_x21___redArg___closed__2(void){
_start:
{
lean_object* v___x_2218_; lean_object* v___x_2219_; lean_object* v___x_2220_; lean_object* v___x_2221_; lean_object* v___x_2222_; lean_object* v___x_2223_; 
v___x_2218_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_entryAtIdx_x21___redArg___closed__1));
v___x_2219_ = lean_unsigned_to_nat(16u);
v___x_2220_ = lean_unsigned_to_nat(467u);
v___x_2221_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_entryAtIdx_x21___redArg___closed__0));
v___x_2222_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_get_x21___redArg___closed__0));
v___x_2223_ = l_mkPanicMessageWithDecl(v___x_2222_, v___x_2221_, v___x_2220_, v___x_2219_, v___x_2218_);
return v___x_2223_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_entryAtIdx_x21___redArg(lean_object* v_inst_2224_, lean_object* v_x_2225_, lean_object* v_x_2226_){
_start:
{
if (lean_obj_tag(v_x_2225_) == 0)
{
lean_object* v_k_2227_; lean_object* v_v_2228_; lean_object* v_l_2229_; lean_object* v_r_2230_; lean_object* v___y_2232_; lean_object* v___y_2238_; 
v_k_2227_ = lean_ctor_get(v_x_2225_, 1);
v_v_2228_ = lean_ctor_get(v_x_2225_, 2);
v_l_2229_ = lean_ctor_get(v_x_2225_, 3);
v_r_2230_ = lean_ctor_get(v_x_2225_, 4);
if (lean_obj_tag(v_l_2229_) == 0)
{
lean_object* v_size_2245_; 
v_size_2245_ = lean_ctor_get(v_l_2229_, 0);
v___y_2238_ = v_size_2245_;
goto v___jp_2237_;
}
else
{
lean_object* v___x_2246_; 
v___x_2246_ = lean_unsigned_to_nat(0u);
v___y_2238_ = v___x_2246_;
goto v___jp_2237_;
}
v___jp_2231_:
{
lean_object* v___x_2233_; lean_object* v___x_2234_; lean_object* v___x_2235_; 
v___x_2233_ = lean_nat_sub(v_x_2226_, v___y_2232_);
lean_dec(v_x_2226_);
v___x_2234_ = lean_unsigned_to_nat(1u);
v___x_2235_ = lean_nat_sub(v___x_2233_, v___x_2234_);
lean_dec(v___x_2233_);
v_x_2225_ = v_r_2230_;
v_x_2226_ = v___x_2235_;
goto _start;
}
v___jp_2237_:
{
uint8_t v___x_2239_; 
v___x_2239_ = lean_nat_dec_lt(v_x_2226_, v___y_2238_);
if (v___x_2239_ == 0)
{
uint8_t v___x_2240_; 
v___x_2240_ = lean_nat_dec_eq(v_x_2226_, v___y_2238_);
if (v___x_2240_ == 0)
{
if (lean_obj_tag(v_l_2229_) == 0)
{
lean_object* v_size_2241_; 
v_size_2241_ = lean_ctor_get(v_l_2229_, 0);
v___y_2232_ = v_size_2241_;
goto v___jp_2231_;
}
else
{
lean_object* v___x_2242_; 
v___x_2242_ = lean_unsigned_to_nat(0u);
v___y_2232_ = v___x_2242_;
goto v___jp_2231_;
}
}
else
{
lean_object* v___x_2243_; 
lean_dec(v_x_2226_);
lean_inc(v_v_2228_);
lean_inc(v_k_2227_);
v___x_2243_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2243_, 0, v_k_2227_);
lean_ctor_set(v___x_2243_, 1, v_v_2228_);
return v___x_2243_;
}
}
else
{
v_x_2225_ = v_l_2229_;
goto _start;
}
}
}
else
{
lean_object* v___x_2247_; lean_object* v___x_2248_; 
lean_dec(v_x_2226_);
v___x_2247_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_entryAtIdx_x21___redArg___closed__2, &l_Std_DTreeMap_Internal_Impl_entryAtIdx_x21___redArg___closed__2_once, _init_l_Std_DTreeMap_Internal_Impl_entryAtIdx_x21___redArg___closed__2);
v___x_2248_ = l_panic___redArg(v_inst_2224_, v___x_2247_);
return v___x_2248_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_entryAtIdx_x21___redArg___boxed(lean_object* v_inst_2249_, lean_object* v_x_2250_, lean_object* v_x_2251_){
_start:
{
lean_object* v_res_2252_; 
v_res_2252_ = l_Std_DTreeMap_Internal_Impl_entryAtIdx_x21___redArg(v_inst_2249_, v_x_2250_, v_x_2251_);
lean_dec(v_x_2250_);
lean_dec_ref(v_inst_2249_);
return v_res_2252_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_entryAtIdx_x21(lean_object* v_00_u03b1_2253_, lean_object* v_00_u03b2_2254_, lean_object* v_inst_2255_, lean_object* v_x_2256_, lean_object* v_x_2257_){
_start:
{
lean_object* v___x_2258_; 
v___x_2258_ = l_Std_DTreeMap_Internal_Impl_entryAtIdx_x21___redArg(v_inst_2255_, v_x_2256_, v_x_2257_);
return v___x_2258_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_entryAtIdx_x21___boxed(lean_object* v_00_u03b1_2259_, lean_object* v_00_u03b2_2260_, lean_object* v_inst_2261_, lean_object* v_x_2262_, lean_object* v_x_2263_){
_start:
{
lean_object* v_res_2264_; 
v_res_2264_ = l_Std_DTreeMap_Internal_Impl_entryAtIdx_x21(v_00_u03b1_2259_, v_00_u03b2_2260_, v_inst_2261_, v_x_2262_, v_x_2263_);
lean_dec(v_x_2262_);
lean_dec_ref(v_inst_2261_);
return v_res_2264_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_entryAtIdxD___redArg(lean_object* v_x_2265_, lean_object* v_x_2266_, lean_object* v_x_2267_){
_start:
{
if (lean_obj_tag(v_x_2265_) == 0)
{
lean_object* v_k_2268_; lean_object* v_v_2269_; lean_object* v_l_2270_; lean_object* v_r_2271_; lean_object* v___y_2273_; lean_object* v___y_2279_; 
v_k_2268_ = lean_ctor_get(v_x_2265_, 1);
v_v_2269_ = lean_ctor_get(v_x_2265_, 2);
v_l_2270_ = lean_ctor_get(v_x_2265_, 3);
v_r_2271_ = lean_ctor_get(v_x_2265_, 4);
if (lean_obj_tag(v_l_2270_) == 0)
{
lean_object* v_size_2286_; 
v_size_2286_ = lean_ctor_get(v_l_2270_, 0);
v___y_2279_ = v_size_2286_;
goto v___jp_2278_;
}
else
{
lean_object* v___x_2287_; 
v___x_2287_ = lean_unsigned_to_nat(0u);
v___y_2279_ = v___x_2287_;
goto v___jp_2278_;
}
v___jp_2272_:
{
lean_object* v___x_2274_; lean_object* v___x_2275_; lean_object* v___x_2276_; 
v___x_2274_ = lean_nat_sub(v_x_2266_, v___y_2273_);
lean_dec(v_x_2266_);
v___x_2275_ = lean_unsigned_to_nat(1u);
v___x_2276_ = lean_nat_sub(v___x_2274_, v___x_2275_);
lean_dec(v___x_2274_);
v_x_2265_ = v_r_2271_;
v_x_2266_ = v___x_2276_;
goto _start;
}
v___jp_2278_:
{
uint8_t v___x_2280_; 
v___x_2280_ = lean_nat_dec_lt(v_x_2266_, v___y_2279_);
if (v___x_2280_ == 0)
{
uint8_t v___x_2281_; 
v___x_2281_ = lean_nat_dec_eq(v_x_2266_, v___y_2279_);
if (v___x_2281_ == 0)
{
if (lean_obj_tag(v_l_2270_) == 0)
{
lean_object* v_size_2282_; 
v_size_2282_ = lean_ctor_get(v_l_2270_, 0);
v___y_2273_ = v_size_2282_;
goto v___jp_2272_;
}
else
{
lean_object* v___x_2283_; 
v___x_2283_ = lean_unsigned_to_nat(0u);
v___y_2273_ = v___x_2283_;
goto v___jp_2272_;
}
}
else
{
lean_object* v___x_2284_; 
lean_dec(v_x_2266_);
lean_inc(v_v_2269_);
lean_inc(v_k_2268_);
v___x_2284_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2284_, 0, v_k_2268_);
lean_ctor_set(v___x_2284_, 1, v_v_2269_);
return v___x_2284_;
}
}
else
{
v_x_2265_ = v_l_2270_;
goto _start;
}
}
}
else
{
lean_dec(v_x_2266_);
lean_inc_ref(v_x_2267_);
return v_x_2267_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_entryAtIdxD___redArg___boxed(lean_object* v_x_2288_, lean_object* v_x_2289_, lean_object* v_x_2290_){
_start:
{
lean_object* v_res_2291_; 
v_res_2291_ = l_Std_DTreeMap_Internal_Impl_entryAtIdxD___redArg(v_x_2288_, v_x_2289_, v_x_2290_);
lean_dec_ref(v_x_2290_);
lean_dec(v_x_2288_);
return v_res_2291_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_entryAtIdxD(lean_object* v_00_u03b1_2292_, lean_object* v_00_u03b2_2293_, lean_object* v_x_2294_, lean_object* v_x_2295_, lean_object* v_x_2296_){
_start:
{
lean_object* v___x_2297_; 
v___x_2297_ = l_Std_DTreeMap_Internal_Impl_entryAtIdxD___redArg(v_x_2294_, v_x_2295_, v_x_2296_);
return v___x_2297_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_entryAtIdxD___boxed(lean_object* v_00_u03b1_2298_, lean_object* v_00_u03b2_2299_, lean_object* v_x_2300_, lean_object* v_x_2301_, lean_object* v_x_2302_){
_start:
{
lean_object* v_res_2303_; 
v_res_2303_ = l_Std_DTreeMap_Internal_Impl_entryAtIdxD(v_00_u03b1_2298_, v_00_u03b2_2299_, v_x_2300_, v_x_2301_, v_x_2302_);
lean_dec_ref(v_x_2302_);
lean_dec(v_x_2300_);
return v_res_2303_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdx___redArg(lean_object* v_x_2304_, lean_object* v_x_2305_){
_start:
{
lean_object* v_k_2306_; lean_object* v_l_2307_; lean_object* v_r_2308_; lean_object* v___y_2310_; lean_object* v___y_2316_; 
v_k_2306_ = lean_ctor_get(v_x_2304_, 1);
v_l_2307_ = lean_ctor_get(v_x_2304_, 3);
v_r_2308_ = lean_ctor_get(v_x_2304_, 4);
if (lean_obj_tag(v_l_2307_) == 0)
{
lean_object* v_size_2322_; 
v_size_2322_ = lean_ctor_get(v_l_2307_, 0);
v___y_2316_ = v_size_2322_;
goto v___jp_2315_;
}
else
{
lean_object* v___x_2323_; 
v___x_2323_ = lean_unsigned_to_nat(0u);
v___y_2316_ = v___x_2323_;
goto v___jp_2315_;
}
v___jp_2309_:
{
lean_object* v___x_2311_; lean_object* v___x_2312_; lean_object* v___x_2313_; 
v___x_2311_ = lean_nat_sub(v_x_2305_, v___y_2310_);
lean_dec(v_x_2305_);
v___x_2312_ = lean_unsigned_to_nat(1u);
v___x_2313_ = lean_nat_sub(v___x_2311_, v___x_2312_);
lean_dec(v___x_2311_);
v_x_2304_ = v_r_2308_;
v_x_2305_ = v___x_2313_;
goto _start;
}
v___jp_2315_:
{
uint8_t v___x_2317_; 
v___x_2317_ = lean_nat_dec_lt(v_x_2305_, v___y_2316_);
if (v___x_2317_ == 0)
{
uint8_t v___x_2318_; 
v___x_2318_ = lean_nat_dec_eq(v_x_2305_, v___y_2316_);
if (v___x_2318_ == 0)
{
if (lean_obj_tag(v_l_2307_) == 0)
{
lean_object* v_size_2319_; 
v_size_2319_ = lean_ctor_get(v_l_2307_, 0);
v___y_2310_ = v_size_2319_;
goto v___jp_2309_;
}
else
{
lean_object* v___x_2320_; 
v___x_2320_ = lean_unsigned_to_nat(0u);
v___y_2310_ = v___x_2320_;
goto v___jp_2309_;
}
}
else
{
lean_dec(v_x_2305_);
lean_inc(v_k_2306_);
return v_k_2306_;
}
}
else
{
v_x_2304_ = v_l_2307_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdx___redArg___boxed(lean_object* v_x_2324_, lean_object* v_x_2325_){
_start:
{
lean_object* v_res_2326_; 
v_res_2326_ = l_Std_DTreeMap_Internal_Impl_keyAtIdx___redArg(v_x_2324_, v_x_2325_);
lean_dec(v_x_2324_);
return v_res_2326_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdx(lean_object* v_00_u03b1_2327_, lean_object* v_00_u03b2_2328_, lean_object* v_x_2329_, lean_object* v_x_2330_, lean_object* v_x_2331_, lean_object* v_x_2332_){
_start:
{
lean_object* v___x_2333_; 
v___x_2333_ = l_Std_DTreeMap_Internal_Impl_keyAtIdx___redArg(v_x_2329_, v_x_2331_);
return v___x_2333_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdx___boxed(lean_object* v_00_u03b1_2334_, lean_object* v_00_u03b2_2335_, lean_object* v_x_2336_, lean_object* v_x_2337_, lean_object* v_x_2338_, lean_object* v_x_2339_){
_start:
{
lean_object* v_res_2340_; 
v_res_2340_ = l_Std_DTreeMap_Internal_Impl_keyAtIdx(v_00_u03b1_2334_, v_00_u03b2_2335_, v_x_2336_, v_x_2337_, v_x_2338_, v_x_2339_);
lean_dec(v_x_2336_);
return v_res_2340_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdx_x3f___redArg(lean_object* v_x_2341_, lean_object* v_x_2342_){
_start:
{
if (lean_obj_tag(v_x_2341_) == 0)
{
lean_object* v_k_2343_; lean_object* v_l_2344_; lean_object* v_r_2345_; lean_object* v___y_2347_; lean_object* v___y_2353_; 
v_k_2343_ = lean_ctor_get(v_x_2341_, 1);
v_l_2344_ = lean_ctor_get(v_x_2341_, 3);
v_r_2345_ = lean_ctor_get(v_x_2341_, 4);
if (lean_obj_tag(v_l_2344_) == 0)
{
lean_object* v_size_2360_; 
v_size_2360_ = lean_ctor_get(v_l_2344_, 0);
v___y_2353_ = v_size_2360_;
goto v___jp_2352_;
}
else
{
lean_object* v___x_2361_; 
v___x_2361_ = lean_unsigned_to_nat(0u);
v___y_2353_ = v___x_2361_;
goto v___jp_2352_;
}
v___jp_2346_:
{
lean_object* v___x_2348_; lean_object* v___x_2349_; lean_object* v___x_2350_; 
v___x_2348_ = lean_nat_sub(v_x_2342_, v___y_2347_);
lean_dec(v_x_2342_);
v___x_2349_ = lean_unsigned_to_nat(1u);
v___x_2350_ = lean_nat_sub(v___x_2348_, v___x_2349_);
lean_dec(v___x_2348_);
v_x_2341_ = v_r_2345_;
v_x_2342_ = v___x_2350_;
goto _start;
}
v___jp_2352_:
{
uint8_t v___x_2354_; 
v___x_2354_ = lean_nat_dec_lt(v_x_2342_, v___y_2353_);
if (v___x_2354_ == 0)
{
uint8_t v___x_2355_; 
v___x_2355_ = lean_nat_dec_eq(v_x_2342_, v___y_2353_);
if (v___x_2355_ == 0)
{
if (lean_obj_tag(v_l_2344_) == 0)
{
lean_object* v_size_2356_; 
v_size_2356_ = lean_ctor_get(v_l_2344_, 0);
v___y_2347_ = v_size_2356_;
goto v___jp_2346_;
}
else
{
lean_object* v___x_2357_; 
v___x_2357_ = lean_unsigned_to_nat(0u);
v___y_2347_ = v___x_2357_;
goto v___jp_2346_;
}
}
else
{
lean_object* v___x_2358_; 
lean_dec(v_x_2342_);
lean_inc(v_k_2343_);
v___x_2358_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2358_, 0, v_k_2343_);
return v___x_2358_;
}
}
else
{
v_x_2341_ = v_l_2344_;
goto _start;
}
}
}
else
{
lean_object* v___x_2362_; 
lean_dec(v_x_2342_);
v___x_2362_ = lean_box(0);
return v___x_2362_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdx_x3f___redArg___boxed(lean_object* v_x_2363_, lean_object* v_x_2364_){
_start:
{
lean_object* v_res_2365_; 
v_res_2365_ = l_Std_DTreeMap_Internal_Impl_keyAtIdx_x3f___redArg(v_x_2363_, v_x_2364_);
lean_dec(v_x_2363_);
return v_res_2365_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdx_x3f(lean_object* v_00_u03b1_2366_, lean_object* v_00_u03b2_2367_, lean_object* v_x_2368_, lean_object* v_x_2369_){
_start:
{
lean_object* v___x_2370_; 
v___x_2370_ = l_Std_DTreeMap_Internal_Impl_keyAtIdx_x3f___redArg(v_x_2368_, v_x_2369_);
return v___x_2370_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdx_x3f___boxed(lean_object* v_00_u03b1_2371_, lean_object* v_00_u03b2_2372_, lean_object* v_x_2373_, lean_object* v_x_2374_){
_start:
{
lean_object* v_res_2375_; 
v_res_2375_ = l_Std_DTreeMap_Internal_Impl_keyAtIdx_x3f(v_00_u03b1_2371_, v_00_u03b2_2372_, v_x_2373_, v_x_2374_);
lean_dec(v_x_2373_);
return v_res_2375_;
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_keyAtIdx_x21___redArg___closed__1(void){
_start:
{
lean_object* v___x_2377_; lean_object* v___x_2378_; lean_object* v___x_2379_; lean_object* v___x_2380_; lean_object* v___x_2381_; lean_object* v___x_2382_; 
v___x_2377_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_entryAtIdx_x21___redArg___closed__1));
v___x_2378_ = lean_unsigned_to_nat(16u);
v___x_2379_ = lean_unsigned_to_nat(503u);
v___x_2380_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_keyAtIdx_x21___redArg___closed__0));
v___x_2381_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_get_x21___redArg___closed__0));
v___x_2382_ = l_mkPanicMessageWithDecl(v___x_2381_, v___x_2380_, v___x_2379_, v___x_2378_, v___x_2377_);
return v___x_2382_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdx_x21___redArg(lean_object* v_inst_2383_, lean_object* v_x_2384_, lean_object* v_x_2385_){
_start:
{
if (lean_obj_tag(v_x_2384_) == 0)
{
lean_object* v_k_2386_; lean_object* v_l_2387_; lean_object* v_r_2388_; lean_object* v___y_2390_; lean_object* v___y_2396_; 
v_k_2386_ = lean_ctor_get(v_x_2384_, 1);
v_l_2387_ = lean_ctor_get(v_x_2384_, 3);
v_r_2388_ = lean_ctor_get(v_x_2384_, 4);
if (lean_obj_tag(v_l_2387_) == 0)
{
lean_object* v_size_2402_; 
v_size_2402_ = lean_ctor_get(v_l_2387_, 0);
v___y_2396_ = v_size_2402_;
goto v___jp_2395_;
}
else
{
lean_object* v___x_2403_; 
v___x_2403_ = lean_unsigned_to_nat(0u);
v___y_2396_ = v___x_2403_;
goto v___jp_2395_;
}
v___jp_2389_:
{
lean_object* v___x_2391_; lean_object* v___x_2392_; lean_object* v___x_2393_; 
v___x_2391_ = lean_nat_sub(v_x_2385_, v___y_2390_);
lean_dec(v_x_2385_);
v___x_2392_ = lean_unsigned_to_nat(1u);
v___x_2393_ = lean_nat_sub(v___x_2391_, v___x_2392_);
lean_dec(v___x_2391_);
v_x_2384_ = v_r_2388_;
v_x_2385_ = v___x_2393_;
goto _start;
}
v___jp_2395_:
{
uint8_t v___x_2397_; 
v___x_2397_ = lean_nat_dec_lt(v_x_2385_, v___y_2396_);
if (v___x_2397_ == 0)
{
uint8_t v___x_2398_; 
v___x_2398_ = lean_nat_dec_eq(v_x_2385_, v___y_2396_);
if (v___x_2398_ == 0)
{
if (lean_obj_tag(v_l_2387_) == 0)
{
lean_object* v_size_2399_; 
v_size_2399_ = lean_ctor_get(v_l_2387_, 0);
v___y_2390_ = v_size_2399_;
goto v___jp_2389_;
}
else
{
lean_object* v___x_2400_; 
v___x_2400_ = lean_unsigned_to_nat(0u);
v___y_2390_ = v___x_2400_;
goto v___jp_2389_;
}
}
else
{
lean_dec(v_x_2385_);
lean_inc(v_k_2386_);
return v_k_2386_;
}
}
else
{
v_x_2384_ = v_l_2387_;
goto _start;
}
}
}
else
{
lean_object* v___x_2404_; lean_object* v___x_2405_; 
lean_dec(v_x_2385_);
v___x_2404_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_keyAtIdx_x21___redArg___closed__1, &l_Std_DTreeMap_Internal_Impl_keyAtIdx_x21___redArg___closed__1_once, _init_l_Std_DTreeMap_Internal_Impl_keyAtIdx_x21___redArg___closed__1);
v___x_2405_ = l_panic___redArg(v_inst_2383_, v___x_2404_);
return v___x_2405_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdx_x21___redArg___boxed(lean_object* v_inst_2406_, lean_object* v_x_2407_, lean_object* v_x_2408_){
_start:
{
lean_object* v_res_2409_; 
v_res_2409_ = l_Std_DTreeMap_Internal_Impl_keyAtIdx_x21___redArg(v_inst_2406_, v_x_2407_, v_x_2408_);
lean_dec(v_x_2407_);
lean_dec(v_inst_2406_);
return v_res_2409_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdx_x21(lean_object* v_00_u03b1_2410_, lean_object* v_00_u03b2_2411_, lean_object* v_inst_2412_, lean_object* v_x_2413_, lean_object* v_x_2414_){
_start:
{
lean_object* v___x_2415_; 
v___x_2415_ = l_Std_DTreeMap_Internal_Impl_keyAtIdx_x21___redArg(v_inst_2412_, v_x_2413_, v_x_2414_);
return v___x_2415_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdx_x21___boxed(lean_object* v_00_u03b1_2416_, lean_object* v_00_u03b2_2417_, lean_object* v_inst_2418_, lean_object* v_x_2419_, lean_object* v_x_2420_){
_start:
{
lean_object* v_res_2421_; 
v_res_2421_ = l_Std_DTreeMap_Internal_Impl_keyAtIdx_x21(v_00_u03b1_2416_, v_00_u03b2_2417_, v_inst_2418_, v_x_2419_, v_x_2420_);
lean_dec(v_x_2419_);
lean_dec(v_inst_2418_);
return v_res_2421_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdxD___redArg(lean_object* v_x_2422_, lean_object* v_x_2423_, lean_object* v_x_2424_){
_start:
{
if (lean_obj_tag(v_x_2422_) == 0)
{
lean_object* v_k_2425_; lean_object* v_l_2426_; lean_object* v_r_2427_; lean_object* v___y_2429_; lean_object* v___y_2435_; 
v_k_2425_ = lean_ctor_get(v_x_2422_, 1);
v_l_2426_ = lean_ctor_get(v_x_2422_, 3);
v_r_2427_ = lean_ctor_get(v_x_2422_, 4);
if (lean_obj_tag(v_l_2426_) == 0)
{
lean_object* v_size_2441_; 
v_size_2441_ = lean_ctor_get(v_l_2426_, 0);
v___y_2435_ = v_size_2441_;
goto v___jp_2434_;
}
else
{
lean_object* v___x_2442_; 
v___x_2442_ = lean_unsigned_to_nat(0u);
v___y_2435_ = v___x_2442_;
goto v___jp_2434_;
}
v___jp_2428_:
{
lean_object* v___x_2430_; lean_object* v___x_2431_; lean_object* v___x_2432_; 
v___x_2430_ = lean_nat_sub(v_x_2423_, v___y_2429_);
lean_dec(v_x_2423_);
v___x_2431_ = lean_unsigned_to_nat(1u);
v___x_2432_ = lean_nat_sub(v___x_2430_, v___x_2431_);
lean_dec(v___x_2430_);
v_x_2422_ = v_r_2427_;
v_x_2423_ = v___x_2432_;
goto _start;
}
v___jp_2434_:
{
uint8_t v___x_2436_; 
v___x_2436_ = lean_nat_dec_lt(v_x_2423_, v___y_2435_);
if (v___x_2436_ == 0)
{
uint8_t v___x_2437_; 
v___x_2437_ = lean_nat_dec_eq(v_x_2423_, v___y_2435_);
if (v___x_2437_ == 0)
{
if (lean_obj_tag(v_l_2426_) == 0)
{
lean_object* v_size_2438_; 
v_size_2438_ = lean_ctor_get(v_l_2426_, 0);
v___y_2429_ = v_size_2438_;
goto v___jp_2428_;
}
else
{
lean_object* v___x_2439_; 
v___x_2439_ = lean_unsigned_to_nat(0u);
v___y_2429_ = v___x_2439_;
goto v___jp_2428_;
}
}
else
{
lean_dec(v_x_2423_);
lean_inc(v_k_2425_);
return v_k_2425_;
}
}
else
{
v_x_2422_ = v_l_2426_;
goto _start;
}
}
}
else
{
lean_dec(v_x_2423_);
lean_inc(v_x_2424_);
return v_x_2424_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdxD___redArg___boxed(lean_object* v_x_2443_, lean_object* v_x_2444_, lean_object* v_x_2445_){
_start:
{
lean_object* v_res_2446_; 
v_res_2446_ = l_Std_DTreeMap_Internal_Impl_keyAtIdxD___redArg(v_x_2443_, v_x_2444_, v_x_2445_);
lean_dec(v_x_2445_);
lean_dec(v_x_2443_);
return v_res_2446_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdxD(lean_object* v_00_u03b1_2447_, lean_object* v_00_u03b2_2448_, lean_object* v_x_2449_, lean_object* v_x_2450_, lean_object* v_x_2451_){
_start:
{
lean_object* v___x_2452_; 
v___x_2452_ = l_Std_DTreeMap_Internal_Impl_keyAtIdxD___redArg(v_x_2449_, v_x_2450_, v_x_2451_);
return v___x_2452_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_keyAtIdxD___boxed(lean_object* v_00_u03b1_2453_, lean_object* v_00_u03b2_2454_, lean_object* v_x_2455_, lean_object* v_x_2456_, lean_object* v_x_2457_){
_start:
{
lean_object* v_res_2458_; 
v_res_2458_ = l_Std_DTreeMap_Internal_Impl_keyAtIdxD(v_00_u03b1_2453_, v_00_u03b2_2454_, v_x_2455_, v_x_2456_, v_x_2457_);
lean_dec(v_x_2457_);
lean_dec(v_x_2455_);
return v_res_2458_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGE_x3f_go___redArg(lean_object* v_inst_2459_, lean_object* v_k_2460_, lean_object* v_best_2461_, lean_object* v_a_2462_){
_start:
{
if (lean_obj_tag(v_a_2462_) == 0)
{
lean_object* v_k_2463_; lean_object* v_v_2464_; lean_object* v_l_2465_; lean_object* v_r_2466_; lean_object* v___x_2467_; uint8_t v___x_2468_; 
v_k_2463_ = lean_ctor_get(v_a_2462_, 1);
lean_inc_n(v_k_2463_, 2);
v_v_2464_ = lean_ctor_get(v_a_2462_, 2);
lean_inc(v_v_2464_);
v_l_2465_ = lean_ctor_get(v_a_2462_, 3);
lean_inc(v_l_2465_);
v_r_2466_ = lean_ctor_get(v_a_2462_, 4);
lean_inc(v_r_2466_);
lean_dec_ref_known(v_a_2462_, 5);
lean_inc_ref(v_inst_2459_);
lean_inc(v_k_2460_);
v___x_2467_ = lean_apply_2(v_inst_2459_, v_k_2460_, v_k_2463_);
v___x_2468_ = lean_unbox(v___x_2467_);
switch(v___x_2468_)
{
case 0:
{
lean_object* v___x_2469_; lean_object* v___x_2470_; 
lean_dec(v_r_2466_);
lean_dec(v_best_2461_);
v___x_2469_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2469_, 0, v_k_2463_);
lean_ctor_set(v___x_2469_, 1, v_v_2464_);
v___x_2470_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2470_, 0, v___x_2469_);
v_best_2461_ = v___x_2470_;
v_a_2462_ = v_l_2465_;
goto _start;
}
case 1:
{
lean_object* v___x_2472_; lean_object* v___x_2473_; 
lean_dec(v_r_2466_);
lean_dec(v_l_2465_);
lean_dec(v_best_2461_);
lean_dec(v_k_2460_);
lean_dec_ref(v_inst_2459_);
v___x_2472_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2472_, 0, v_k_2463_);
lean_ctor_set(v___x_2472_, 1, v_v_2464_);
v___x_2473_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2473_, 0, v___x_2472_);
return v___x_2473_;
}
default: 
{
lean_dec(v_l_2465_);
lean_dec(v_v_2464_);
lean_dec(v_k_2463_);
v_a_2462_ = v_r_2466_;
goto _start;
}
}
}
else
{
lean_dec(v_k_2460_);
lean_dec_ref(v_inst_2459_);
return v_best_2461_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGE_x3f_go(lean_object* v_00_u03b1_2475_, lean_object* v_00_u03b2_2476_, lean_object* v_inst_2477_, lean_object* v_k_2478_, lean_object* v_best_2479_, lean_object* v_a_2480_){
_start:
{
lean_object* v___x_2481_; 
v___x_2481_ = l_Std_DTreeMap_Internal_Impl_getEntryGE_x3f_go___redArg(v_inst_2477_, v_k_2478_, v_best_2479_, v_a_2480_);
return v___x_2481_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGE_x3f___redArg(lean_object* v_inst_2482_, lean_object* v_k_2483_, lean_object* v_a_2484_){
_start:
{
lean_object* v___x_2485_; lean_object* v___x_2486_; 
v___x_2485_ = lean_box(0);
v___x_2486_ = l_Std_DTreeMap_Internal_Impl_getEntryGE_x3f_go___redArg(v_inst_2482_, v_k_2483_, v___x_2485_, v_a_2484_);
return v___x_2486_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGE_x3f(lean_object* v_00_u03b1_2487_, lean_object* v_00_u03b2_2488_, lean_object* v_inst_2489_, lean_object* v_k_2490_, lean_object* v_a_2491_){
_start:
{
lean_object* v___x_2492_; lean_object* v___x_2493_; 
v___x_2492_ = lean_box(0);
v___x_2493_ = l_Std_DTreeMap_Internal_Impl_getEntryGE_x3f_go___redArg(v_inst_2489_, v_k_2490_, v___x_2492_, v_a_2491_);
return v___x_2493_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGT_x3f_go___redArg(lean_object* v_inst_2494_, lean_object* v_k_2495_, lean_object* v_best_2496_, lean_object* v_a_2497_){
_start:
{
if (lean_obj_tag(v_a_2497_) == 0)
{
lean_object* v_k_2498_; lean_object* v_v_2499_; lean_object* v_l_2500_; lean_object* v_r_2501_; lean_object* v___x_2502_; uint8_t v___x_2503_; 
v_k_2498_ = lean_ctor_get(v_a_2497_, 1);
lean_inc_n(v_k_2498_, 2);
v_v_2499_ = lean_ctor_get(v_a_2497_, 2);
lean_inc(v_v_2499_);
v_l_2500_ = lean_ctor_get(v_a_2497_, 3);
lean_inc(v_l_2500_);
v_r_2501_ = lean_ctor_get(v_a_2497_, 4);
lean_inc(v_r_2501_);
lean_dec_ref_known(v_a_2497_, 5);
lean_inc_ref(v_inst_2494_);
lean_inc(v_k_2495_);
v___x_2502_ = lean_apply_2(v_inst_2494_, v_k_2495_, v_k_2498_);
v___x_2503_ = lean_unbox(v___x_2502_);
if (v___x_2503_ == 0)
{
lean_object* v___x_2504_; lean_object* v___x_2505_; 
lean_dec(v_r_2501_);
lean_dec(v_best_2496_);
v___x_2504_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2504_, 0, v_k_2498_);
lean_ctor_set(v___x_2504_, 1, v_v_2499_);
v___x_2505_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2505_, 0, v___x_2504_);
v_best_2496_ = v___x_2505_;
v_a_2497_ = v_l_2500_;
goto _start;
}
else
{
lean_dec(v_l_2500_);
lean_dec(v_v_2499_);
lean_dec(v_k_2498_);
v_a_2497_ = v_r_2501_;
goto _start;
}
}
else
{
lean_dec(v_k_2495_);
lean_dec_ref(v_inst_2494_);
return v_best_2496_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGT_x3f_go(lean_object* v_00_u03b1_2508_, lean_object* v_00_u03b2_2509_, lean_object* v_inst_2510_, lean_object* v_k_2511_, lean_object* v_best_2512_, lean_object* v_a_2513_){
_start:
{
lean_object* v___x_2514_; 
v___x_2514_ = l_Std_DTreeMap_Internal_Impl_getEntryGT_x3f_go___redArg(v_inst_2510_, v_k_2511_, v_best_2512_, v_a_2513_);
return v___x_2514_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGT_x3f___redArg(lean_object* v_inst_2515_, lean_object* v_k_2516_, lean_object* v_a_2517_){
_start:
{
lean_object* v___x_2518_; lean_object* v___x_2519_; 
v___x_2518_ = lean_box(0);
v___x_2519_ = l_Std_DTreeMap_Internal_Impl_getEntryGT_x3f_go___redArg(v_inst_2515_, v_k_2516_, v___x_2518_, v_a_2517_);
return v___x_2519_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGT_x3f(lean_object* v_00_u03b1_2520_, lean_object* v_00_u03b2_2521_, lean_object* v_inst_2522_, lean_object* v_k_2523_, lean_object* v_a_2524_){
_start:
{
lean_object* v___x_2525_; lean_object* v___x_2526_; 
v___x_2525_ = lean_box(0);
v___x_2526_ = l_Std_DTreeMap_Internal_Impl_getEntryGT_x3f_go___redArg(v_inst_2522_, v_k_2523_, v___x_2525_, v_a_2524_);
return v___x_2526_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLE_x3f_go___redArg(lean_object* v_inst_2527_, lean_object* v_k_2528_, lean_object* v_best_2529_, lean_object* v_a_2530_){
_start:
{
if (lean_obj_tag(v_a_2530_) == 0)
{
lean_object* v_k_2531_; lean_object* v_v_2532_; lean_object* v_l_2533_; lean_object* v_r_2534_; lean_object* v___x_2535_; uint8_t v___x_2536_; 
v_k_2531_ = lean_ctor_get(v_a_2530_, 1);
lean_inc_n(v_k_2531_, 2);
v_v_2532_ = lean_ctor_get(v_a_2530_, 2);
lean_inc(v_v_2532_);
v_l_2533_ = lean_ctor_get(v_a_2530_, 3);
lean_inc(v_l_2533_);
v_r_2534_ = lean_ctor_get(v_a_2530_, 4);
lean_inc(v_r_2534_);
lean_dec_ref_known(v_a_2530_, 5);
lean_inc_ref(v_inst_2527_);
lean_inc(v_k_2528_);
v___x_2535_ = lean_apply_2(v_inst_2527_, v_k_2528_, v_k_2531_);
v___x_2536_ = lean_unbox(v___x_2535_);
switch(v___x_2536_)
{
case 0:
{
lean_dec(v_r_2534_);
lean_dec(v_v_2532_);
lean_dec(v_k_2531_);
v_a_2530_ = v_l_2533_;
goto _start;
}
case 1:
{
lean_object* v___x_2538_; lean_object* v___x_2539_; 
lean_dec(v_r_2534_);
lean_dec(v_l_2533_);
lean_dec(v_best_2529_);
lean_dec(v_k_2528_);
lean_dec_ref(v_inst_2527_);
v___x_2538_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2538_, 0, v_k_2531_);
lean_ctor_set(v___x_2538_, 1, v_v_2532_);
v___x_2539_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2539_, 0, v___x_2538_);
return v___x_2539_;
}
default: 
{
lean_object* v___x_2540_; lean_object* v___x_2541_; 
lean_dec(v_l_2533_);
lean_dec(v_best_2529_);
v___x_2540_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2540_, 0, v_k_2531_);
lean_ctor_set(v___x_2540_, 1, v_v_2532_);
v___x_2541_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2541_, 0, v___x_2540_);
v_best_2529_ = v___x_2541_;
v_a_2530_ = v_r_2534_;
goto _start;
}
}
}
else
{
lean_dec(v_k_2528_);
lean_dec_ref(v_inst_2527_);
return v_best_2529_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLE_x3f_go(lean_object* v_00_u03b1_2543_, lean_object* v_00_u03b2_2544_, lean_object* v_inst_2545_, lean_object* v_k_2546_, lean_object* v_best_2547_, lean_object* v_a_2548_){
_start:
{
lean_object* v___x_2549_; 
v___x_2549_ = l_Std_DTreeMap_Internal_Impl_getEntryLE_x3f_go___redArg(v_inst_2545_, v_k_2546_, v_best_2547_, v_a_2548_);
return v___x_2549_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLE_x3f___redArg(lean_object* v_inst_2550_, lean_object* v_k_2551_, lean_object* v_a_2552_){
_start:
{
lean_object* v___x_2553_; lean_object* v___x_2554_; 
v___x_2553_ = lean_box(0);
v___x_2554_ = l_Std_DTreeMap_Internal_Impl_getEntryLE_x3f_go___redArg(v_inst_2550_, v_k_2551_, v___x_2553_, v_a_2552_);
return v___x_2554_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLE_x3f(lean_object* v_00_u03b1_2555_, lean_object* v_00_u03b2_2556_, lean_object* v_inst_2557_, lean_object* v_k_2558_, lean_object* v_a_2559_){
_start:
{
lean_object* v___x_2560_; lean_object* v___x_2561_; 
v___x_2560_ = lean_box(0);
v___x_2561_ = l_Std_DTreeMap_Internal_Impl_getEntryLE_x3f_go___redArg(v_inst_2557_, v_k_2558_, v___x_2560_, v_a_2559_);
return v___x_2561_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLT_x3f_go___redArg(lean_object* v_inst_2562_, lean_object* v_k_2563_, lean_object* v_best_2564_, lean_object* v_a_2565_){
_start:
{
if (lean_obj_tag(v_a_2565_) == 0)
{
lean_object* v_k_2566_; lean_object* v_v_2567_; lean_object* v_l_2568_; lean_object* v_r_2569_; lean_object* v___x_2570_; uint8_t v___x_2571_; 
v_k_2566_ = lean_ctor_get(v_a_2565_, 1);
lean_inc_n(v_k_2566_, 2);
v_v_2567_ = lean_ctor_get(v_a_2565_, 2);
lean_inc(v_v_2567_);
v_l_2568_ = lean_ctor_get(v_a_2565_, 3);
lean_inc(v_l_2568_);
v_r_2569_ = lean_ctor_get(v_a_2565_, 4);
lean_inc(v_r_2569_);
lean_dec_ref_known(v_a_2565_, 5);
lean_inc_ref(v_inst_2562_);
lean_inc(v_k_2563_);
v___x_2570_ = lean_apply_2(v_inst_2562_, v_k_2563_, v_k_2566_);
v___x_2571_ = lean_unbox(v___x_2570_);
if (v___x_2571_ == 2)
{
lean_object* v___x_2572_; lean_object* v___x_2573_; 
lean_dec(v_l_2568_);
lean_dec(v_best_2564_);
v___x_2572_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2572_, 0, v_k_2566_);
lean_ctor_set(v___x_2572_, 1, v_v_2567_);
v___x_2573_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2573_, 0, v___x_2572_);
v_best_2564_ = v___x_2573_;
v_a_2565_ = v_r_2569_;
goto _start;
}
else
{
lean_dec(v_r_2569_);
lean_dec(v_v_2567_);
lean_dec(v_k_2566_);
v_a_2565_ = v_l_2568_;
goto _start;
}
}
else
{
lean_dec(v_k_2563_);
lean_dec_ref(v_inst_2562_);
return v_best_2564_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLT_x3f_go(lean_object* v_00_u03b1_2576_, lean_object* v_00_u03b2_2577_, lean_object* v_inst_2578_, lean_object* v_k_2579_, lean_object* v_best_2580_, lean_object* v_a_2581_){
_start:
{
lean_object* v___x_2582_; 
v___x_2582_ = l_Std_DTreeMap_Internal_Impl_getEntryLT_x3f_go___redArg(v_inst_2578_, v_k_2579_, v_best_2580_, v_a_2581_);
return v___x_2582_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLT_x3f___redArg(lean_object* v_inst_2583_, lean_object* v_k_2584_, lean_object* v_a_2585_){
_start:
{
lean_object* v___x_2586_; lean_object* v___x_2587_; 
v___x_2586_ = lean_box(0);
v___x_2587_ = l_Std_DTreeMap_Internal_Impl_getEntryLT_x3f_go___redArg(v_inst_2583_, v_k_2584_, v___x_2586_, v_a_2585_);
return v___x_2587_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLT_x3f(lean_object* v_00_u03b1_2588_, lean_object* v_00_u03b2_2589_, lean_object* v_inst_2590_, lean_object* v_k_2591_, lean_object* v_a_2592_){
_start:
{
lean_object* v___x_2593_; lean_object* v___x_2594_; 
v___x_2593_ = lean_box(0);
v___x_2594_ = l_Std_DTreeMap_Internal_Impl_getEntryLT_x3f_go___redArg(v_inst_2590_, v_k_2591_, v___x_2593_, v_a_2592_);
return v___x_2594_;
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3(void){
_start:
{
lean_object* v___x_2598_; lean_object* v___x_2599_; lean_object* v___x_2600_; lean_object* v___x_2601_; lean_object* v___x_2602_; lean_object* v___x_2603_; 
v___x_2598_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__2));
v___x_2599_ = lean_unsigned_to_nat(14u);
v___x_2600_ = lean_unsigned_to_nat(22u);
v___x_2601_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__1));
v___x_2602_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__0));
v___x_2603_ = l_mkPanicMessageWithDecl(v___x_2602_, v___x_2601_, v___x_2600_, v___x_2599_, v___x_2598_);
return v___x_2603_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg(lean_object* v_inst_2604_, lean_object* v_inst_2605_, lean_object* v_k_2606_, lean_object* v_t_2607_){
_start:
{
lean_object* v___x_2608_; lean_object* v___x_2609_; 
v___x_2608_ = lean_box(0);
v___x_2609_ = l_Std_DTreeMap_Internal_Impl_getEntryGE_x3f_go___redArg(v_inst_2604_, v_k_2606_, v___x_2608_, v_t_2607_);
if (lean_obj_tag(v___x_2609_) == 0)
{
lean_object* v___x_2610_; lean_object* v___x_2611_; 
v___x_2610_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3);
v___x_2611_ = l_panic___redArg(v_inst_2605_, v___x_2610_);
return v___x_2611_;
}
else
{
lean_object* v_val_2612_; 
v_val_2612_ = lean_ctor_get(v___x_2609_, 0);
lean_inc(v_val_2612_);
lean_dec_ref_known(v___x_2609_, 1);
return v_val_2612_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___boxed(lean_object* v_inst_2613_, lean_object* v_inst_2614_, lean_object* v_k_2615_, lean_object* v_t_2616_){
_start:
{
lean_object* v_res_2617_; 
v_res_2617_ = l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg(v_inst_2613_, v_inst_2614_, v_k_2615_, v_t_2616_);
lean_dec_ref(v_inst_2614_);
return v_res_2617_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGE_x21(lean_object* v_00_u03b1_2618_, lean_object* v_00_u03b2_2619_, lean_object* v_inst_2620_, lean_object* v_inst_2621_, lean_object* v_k_2622_, lean_object* v_t_2623_){
_start:
{
lean_object* v___x_2624_; lean_object* v___x_2625_; 
v___x_2624_ = lean_box(0);
v___x_2625_ = l_Std_DTreeMap_Internal_Impl_getEntryGE_x3f_go___redArg(v_inst_2620_, v_k_2622_, v___x_2624_, v_t_2623_);
if (lean_obj_tag(v___x_2625_) == 0)
{
lean_object* v___x_2626_; lean_object* v___x_2627_; 
v___x_2626_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3);
v___x_2627_ = l_panic___redArg(v_inst_2621_, v___x_2626_);
return v___x_2627_;
}
else
{
lean_object* v_val_2628_; 
v_val_2628_ = lean_ctor_get(v___x_2625_, 0);
lean_inc(v_val_2628_);
lean_dec_ref_known(v___x_2625_, 1);
return v_val_2628_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___boxed(lean_object* v_00_u03b1_2629_, lean_object* v_00_u03b2_2630_, lean_object* v_inst_2631_, lean_object* v_inst_2632_, lean_object* v_k_2633_, lean_object* v_t_2634_){
_start:
{
lean_object* v_res_2635_; 
v_res_2635_ = l_Std_DTreeMap_Internal_Impl_getEntryGE_x21(v_00_u03b1_2629_, v_00_u03b2_2630_, v_inst_2631_, v_inst_2632_, v_k_2633_, v_t_2634_);
lean_dec_ref(v_inst_2632_);
return v_res_2635_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGT_x21___redArg(lean_object* v_inst_2636_, lean_object* v_inst_2637_, lean_object* v_k_2638_, lean_object* v_t_2639_){
_start:
{
lean_object* v___x_2640_; lean_object* v___x_2641_; 
v___x_2640_ = lean_box(0);
v___x_2641_ = l_Std_DTreeMap_Internal_Impl_getEntryGT_x3f_go___redArg(v_inst_2636_, v_k_2638_, v___x_2640_, v_t_2639_);
if (lean_obj_tag(v___x_2641_) == 0)
{
lean_object* v___x_2642_; lean_object* v___x_2643_; 
v___x_2642_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3);
v___x_2643_ = l_panic___redArg(v_inst_2637_, v___x_2642_);
return v___x_2643_;
}
else
{
lean_object* v_val_2644_; 
v_val_2644_ = lean_ctor_get(v___x_2641_, 0);
lean_inc(v_val_2644_);
lean_dec_ref_known(v___x_2641_, 1);
return v_val_2644_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGT_x21___redArg___boxed(lean_object* v_inst_2645_, lean_object* v_inst_2646_, lean_object* v_k_2647_, lean_object* v_t_2648_){
_start:
{
lean_object* v_res_2649_; 
v_res_2649_ = l_Std_DTreeMap_Internal_Impl_getEntryGT_x21___redArg(v_inst_2645_, v_inst_2646_, v_k_2647_, v_t_2648_);
lean_dec_ref(v_inst_2646_);
return v_res_2649_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGT_x21(lean_object* v_00_u03b1_2650_, lean_object* v_00_u03b2_2651_, lean_object* v_inst_2652_, lean_object* v_inst_2653_, lean_object* v_k_2654_, lean_object* v_t_2655_){
_start:
{
lean_object* v___x_2656_; lean_object* v___x_2657_; 
v___x_2656_ = lean_box(0);
v___x_2657_ = l_Std_DTreeMap_Internal_Impl_getEntryGT_x3f_go___redArg(v_inst_2652_, v_k_2654_, v___x_2656_, v_t_2655_);
if (lean_obj_tag(v___x_2657_) == 0)
{
lean_object* v___x_2658_; lean_object* v___x_2659_; 
v___x_2658_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3);
v___x_2659_ = l_panic___redArg(v_inst_2653_, v___x_2658_);
return v___x_2659_;
}
else
{
lean_object* v_val_2660_; 
v_val_2660_ = lean_ctor_get(v___x_2657_, 0);
lean_inc(v_val_2660_);
lean_dec_ref_known(v___x_2657_, 1);
return v_val_2660_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGT_x21___boxed(lean_object* v_00_u03b1_2661_, lean_object* v_00_u03b2_2662_, lean_object* v_inst_2663_, lean_object* v_inst_2664_, lean_object* v_k_2665_, lean_object* v_t_2666_){
_start:
{
lean_object* v_res_2667_; 
v_res_2667_ = l_Std_DTreeMap_Internal_Impl_getEntryGT_x21(v_00_u03b1_2661_, v_00_u03b2_2662_, v_inst_2663_, v_inst_2664_, v_k_2665_, v_t_2666_);
lean_dec_ref(v_inst_2664_);
return v_res_2667_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLE_x21___redArg(lean_object* v_inst_2668_, lean_object* v_inst_2669_, lean_object* v_k_2670_, lean_object* v_t_2671_){
_start:
{
lean_object* v___x_2672_; lean_object* v___x_2673_; 
v___x_2672_ = lean_box(0);
v___x_2673_ = l_Std_DTreeMap_Internal_Impl_getEntryLE_x3f_go___redArg(v_inst_2668_, v_k_2670_, v___x_2672_, v_t_2671_);
if (lean_obj_tag(v___x_2673_) == 0)
{
lean_object* v___x_2674_; lean_object* v___x_2675_; 
v___x_2674_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3);
v___x_2675_ = l_panic___redArg(v_inst_2669_, v___x_2674_);
return v___x_2675_;
}
else
{
lean_object* v_val_2676_; 
v_val_2676_ = lean_ctor_get(v___x_2673_, 0);
lean_inc(v_val_2676_);
lean_dec_ref_known(v___x_2673_, 1);
return v_val_2676_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLE_x21___redArg___boxed(lean_object* v_inst_2677_, lean_object* v_inst_2678_, lean_object* v_k_2679_, lean_object* v_t_2680_){
_start:
{
lean_object* v_res_2681_; 
v_res_2681_ = l_Std_DTreeMap_Internal_Impl_getEntryLE_x21___redArg(v_inst_2677_, v_inst_2678_, v_k_2679_, v_t_2680_);
lean_dec_ref(v_inst_2678_);
return v_res_2681_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLE_x21(lean_object* v_00_u03b1_2682_, lean_object* v_00_u03b2_2683_, lean_object* v_inst_2684_, lean_object* v_inst_2685_, lean_object* v_k_2686_, lean_object* v_t_2687_){
_start:
{
lean_object* v___x_2688_; lean_object* v___x_2689_; 
v___x_2688_ = lean_box(0);
v___x_2689_ = l_Std_DTreeMap_Internal_Impl_getEntryLE_x3f_go___redArg(v_inst_2684_, v_k_2686_, v___x_2688_, v_t_2687_);
if (lean_obj_tag(v___x_2689_) == 0)
{
lean_object* v___x_2690_; lean_object* v___x_2691_; 
v___x_2690_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3);
v___x_2691_ = l_panic___redArg(v_inst_2685_, v___x_2690_);
return v___x_2691_;
}
else
{
lean_object* v_val_2692_; 
v_val_2692_ = lean_ctor_get(v___x_2689_, 0);
lean_inc(v_val_2692_);
lean_dec_ref_known(v___x_2689_, 1);
return v_val_2692_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLE_x21___boxed(lean_object* v_00_u03b1_2693_, lean_object* v_00_u03b2_2694_, lean_object* v_inst_2695_, lean_object* v_inst_2696_, lean_object* v_k_2697_, lean_object* v_t_2698_){
_start:
{
lean_object* v_res_2699_; 
v_res_2699_ = l_Std_DTreeMap_Internal_Impl_getEntryLE_x21(v_00_u03b1_2693_, v_00_u03b2_2694_, v_inst_2695_, v_inst_2696_, v_k_2697_, v_t_2698_);
lean_dec_ref(v_inst_2696_);
return v_res_2699_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLT_x21___redArg(lean_object* v_inst_2700_, lean_object* v_inst_2701_, lean_object* v_k_2702_, lean_object* v_t_2703_){
_start:
{
lean_object* v___x_2704_; lean_object* v___x_2705_; 
v___x_2704_ = lean_box(0);
v___x_2705_ = l_Std_DTreeMap_Internal_Impl_getEntryLT_x3f_go___redArg(v_inst_2700_, v_k_2702_, v___x_2704_, v_t_2703_);
if (lean_obj_tag(v___x_2705_) == 0)
{
lean_object* v___x_2706_; lean_object* v___x_2707_; 
v___x_2706_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3);
v___x_2707_ = l_panic___redArg(v_inst_2701_, v___x_2706_);
return v___x_2707_;
}
else
{
lean_object* v_val_2708_; 
v_val_2708_ = lean_ctor_get(v___x_2705_, 0);
lean_inc(v_val_2708_);
lean_dec_ref_known(v___x_2705_, 1);
return v_val_2708_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLT_x21___redArg___boxed(lean_object* v_inst_2709_, lean_object* v_inst_2710_, lean_object* v_k_2711_, lean_object* v_t_2712_){
_start:
{
lean_object* v_res_2713_; 
v_res_2713_ = l_Std_DTreeMap_Internal_Impl_getEntryLT_x21___redArg(v_inst_2709_, v_inst_2710_, v_k_2711_, v_t_2712_);
lean_dec_ref(v_inst_2710_);
return v_res_2713_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLT_x21(lean_object* v_00_u03b1_2714_, lean_object* v_00_u03b2_2715_, lean_object* v_inst_2716_, lean_object* v_inst_2717_, lean_object* v_k_2718_, lean_object* v_t_2719_){
_start:
{
lean_object* v___x_2720_; lean_object* v___x_2721_; 
v___x_2720_ = lean_box(0);
v___x_2721_ = l_Std_DTreeMap_Internal_Impl_getEntryLT_x3f_go___redArg(v_inst_2716_, v_k_2718_, v___x_2720_, v_t_2719_);
if (lean_obj_tag(v___x_2721_) == 0)
{
lean_object* v___x_2722_; lean_object* v___x_2723_; 
v___x_2722_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3);
v___x_2723_ = l_panic___redArg(v_inst_2717_, v___x_2722_);
return v___x_2723_;
}
else
{
lean_object* v_val_2724_; 
v_val_2724_ = lean_ctor_get(v___x_2721_, 0);
lean_inc(v_val_2724_);
lean_dec_ref_known(v___x_2721_, 1);
return v_val_2724_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLT_x21___boxed(lean_object* v_00_u03b1_2725_, lean_object* v_00_u03b2_2726_, lean_object* v_inst_2727_, lean_object* v_inst_2728_, lean_object* v_k_2729_, lean_object* v_t_2730_){
_start:
{
lean_object* v_res_2731_; 
v_res_2731_ = l_Std_DTreeMap_Internal_Impl_getEntryLT_x21(v_00_u03b1_2725_, v_00_u03b2_2726_, v_inst_2727_, v_inst_2728_, v_k_2729_, v_t_2730_);
lean_dec_ref(v_inst_2728_);
return v_res_2731_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGED___redArg(lean_object* v_inst_2732_, lean_object* v_k_2733_, lean_object* v_t_2734_, lean_object* v_fallback_2735_){
_start:
{
lean_object* v___x_2736_; lean_object* v___x_2737_; 
v___x_2736_ = lean_box(0);
v___x_2737_ = l_Std_DTreeMap_Internal_Impl_getEntryGE_x3f_go___redArg(v_inst_2732_, v_k_2733_, v___x_2736_, v_t_2734_);
if (lean_obj_tag(v___x_2737_) == 0)
{
lean_inc_ref(v_fallback_2735_);
return v_fallback_2735_;
}
else
{
lean_object* v_val_2738_; 
v_val_2738_ = lean_ctor_get(v___x_2737_, 0);
lean_inc(v_val_2738_);
lean_dec_ref_known(v___x_2737_, 1);
return v_val_2738_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGED___redArg___boxed(lean_object* v_inst_2739_, lean_object* v_k_2740_, lean_object* v_t_2741_, lean_object* v_fallback_2742_){
_start:
{
lean_object* v_res_2743_; 
v_res_2743_ = l_Std_DTreeMap_Internal_Impl_getEntryGED___redArg(v_inst_2739_, v_k_2740_, v_t_2741_, v_fallback_2742_);
lean_dec_ref(v_fallback_2742_);
return v_res_2743_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGED(lean_object* v_00_u03b1_2744_, lean_object* v_00_u03b2_2745_, lean_object* v_inst_2746_, lean_object* v_k_2747_, lean_object* v_t_2748_, lean_object* v_fallback_2749_){
_start:
{
lean_object* v___x_2750_; lean_object* v___x_2751_; 
v___x_2750_ = lean_box(0);
v___x_2751_ = l_Std_DTreeMap_Internal_Impl_getEntryGE_x3f_go___redArg(v_inst_2746_, v_k_2747_, v___x_2750_, v_t_2748_);
if (lean_obj_tag(v___x_2751_) == 0)
{
lean_inc_ref(v_fallback_2749_);
return v_fallback_2749_;
}
else
{
lean_object* v_val_2752_; 
v_val_2752_ = lean_ctor_get(v___x_2751_, 0);
lean_inc(v_val_2752_);
lean_dec_ref_known(v___x_2751_, 1);
return v_val_2752_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGED___boxed(lean_object* v_00_u03b1_2753_, lean_object* v_00_u03b2_2754_, lean_object* v_inst_2755_, lean_object* v_k_2756_, lean_object* v_t_2757_, lean_object* v_fallback_2758_){
_start:
{
lean_object* v_res_2759_; 
v_res_2759_ = l_Std_DTreeMap_Internal_Impl_getEntryGED(v_00_u03b1_2753_, v_00_u03b2_2754_, v_inst_2755_, v_k_2756_, v_t_2757_, v_fallback_2758_);
lean_dec_ref(v_fallback_2758_);
return v_res_2759_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGTD___redArg(lean_object* v_inst_2760_, lean_object* v_k_2761_, lean_object* v_t_2762_, lean_object* v_fallback_2763_){
_start:
{
lean_object* v___x_2764_; lean_object* v___x_2765_; 
v___x_2764_ = lean_box(0);
v___x_2765_ = l_Std_DTreeMap_Internal_Impl_getEntryGT_x3f_go___redArg(v_inst_2760_, v_k_2761_, v___x_2764_, v_t_2762_);
if (lean_obj_tag(v___x_2765_) == 0)
{
lean_inc_ref(v_fallback_2763_);
return v_fallback_2763_;
}
else
{
lean_object* v_val_2766_; 
v_val_2766_ = lean_ctor_get(v___x_2765_, 0);
lean_inc(v_val_2766_);
lean_dec_ref_known(v___x_2765_, 1);
return v_val_2766_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGTD___redArg___boxed(lean_object* v_inst_2767_, lean_object* v_k_2768_, lean_object* v_t_2769_, lean_object* v_fallback_2770_){
_start:
{
lean_object* v_res_2771_; 
v_res_2771_ = l_Std_DTreeMap_Internal_Impl_getEntryGTD___redArg(v_inst_2767_, v_k_2768_, v_t_2769_, v_fallback_2770_);
lean_dec_ref(v_fallback_2770_);
return v_res_2771_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGTD(lean_object* v_00_u03b1_2772_, lean_object* v_00_u03b2_2773_, lean_object* v_inst_2774_, lean_object* v_k_2775_, lean_object* v_t_2776_, lean_object* v_fallback_2777_){
_start:
{
lean_object* v___x_2778_; lean_object* v___x_2779_; 
v___x_2778_ = lean_box(0);
v___x_2779_ = l_Std_DTreeMap_Internal_Impl_getEntryGT_x3f_go___redArg(v_inst_2774_, v_k_2775_, v___x_2778_, v_t_2776_);
if (lean_obj_tag(v___x_2779_) == 0)
{
lean_inc_ref(v_fallback_2777_);
return v_fallback_2777_;
}
else
{
lean_object* v_val_2780_; 
v_val_2780_ = lean_ctor_get(v___x_2779_, 0);
lean_inc(v_val_2780_);
lean_dec_ref_known(v___x_2779_, 1);
return v_val_2780_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGTD___boxed(lean_object* v_00_u03b1_2781_, lean_object* v_00_u03b2_2782_, lean_object* v_inst_2783_, lean_object* v_k_2784_, lean_object* v_t_2785_, lean_object* v_fallback_2786_){
_start:
{
lean_object* v_res_2787_; 
v_res_2787_ = l_Std_DTreeMap_Internal_Impl_getEntryGTD(v_00_u03b1_2781_, v_00_u03b2_2782_, v_inst_2783_, v_k_2784_, v_t_2785_, v_fallback_2786_);
lean_dec_ref(v_fallback_2786_);
return v_res_2787_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLED___redArg(lean_object* v_inst_2788_, lean_object* v_k_2789_, lean_object* v_t_2790_, lean_object* v_fallback_2791_){
_start:
{
lean_object* v___x_2792_; lean_object* v___x_2793_; 
v___x_2792_ = lean_box(0);
v___x_2793_ = l_Std_DTreeMap_Internal_Impl_getEntryLE_x3f_go___redArg(v_inst_2788_, v_k_2789_, v___x_2792_, v_t_2790_);
if (lean_obj_tag(v___x_2793_) == 0)
{
lean_inc_ref(v_fallback_2791_);
return v_fallback_2791_;
}
else
{
lean_object* v_val_2794_; 
v_val_2794_ = lean_ctor_get(v___x_2793_, 0);
lean_inc(v_val_2794_);
lean_dec_ref_known(v___x_2793_, 1);
return v_val_2794_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLED___redArg___boxed(lean_object* v_inst_2795_, lean_object* v_k_2796_, lean_object* v_t_2797_, lean_object* v_fallback_2798_){
_start:
{
lean_object* v_res_2799_; 
v_res_2799_ = l_Std_DTreeMap_Internal_Impl_getEntryLED___redArg(v_inst_2795_, v_k_2796_, v_t_2797_, v_fallback_2798_);
lean_dec_ref(v_fallback_2798_);
return v_res_2799_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLED(lean_object* v_00_u03b1_2800_, lean_object* v_00_u03b2_2801_, lean_object* v_inst_2802_, lean_object* v_k_2803_, lean_object* v_t_2804_, lean_object* v_fallback_2805_){
_start:
{
lean_object* v___x_2806_; lean_object* v___x_2807_; 
v___x_2806_ = lean_box(0);
v___x_2807_ = l_Std_DTreeMap_Internal_Impl_getEntryLE_x3f_go___redArg(v_inst_2802_, v_k_2803_, v___x_2806_, v_t_2804_);
if (lean_obj_tag(v___x_2807_) == 0)
{
lean_inc_ref(v_fallback_2805_);
return v_fallback_2805_;
}
else
{
lean_object* v_val_2808_; 
v_val_2808_ = lean_ctor_get(v___x_2807_, 0);
lean_inc(v_val_2808_);
lean_dec_ref_known(v___x_2807_, 1);
return v_val_2808_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLED___boxed(lean_object* v_00_u03b1_2809_, lean_object* v_00_u03b2_2810_, lean_object* v_inst_2811_, lean_object* v_k_2812_, lean_object* v_t_2813_, lean_object* v_fallback_2814_){
_start:
{
lean_object* v_res_2815_; 
v_res_2815_ = l_Std_DTreeMap_Internal_Impl_getEntryLED(v_00_u03b1_2809_, v_00_u03b2_2810_, v_inst_2811_, v_k_2812_, v_t_2813_, v_fallback_2814_);
lean_dec_ref(v_fallback_2814_);
return v_res_2815_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLTD___redArg(lean_object* v_inst_2816_, lean_object* v_k_2817_, lean_object* v_t_2818_, lean_object* v_fallback_2819_){
_start:
{
lean_object* v___x_2820_; lean_object* v___x_2821_; 
v___x_2820_ = lean_box(0);
v___x_2821_ = l_Std_DTreeMap_Internal_Impl_getEntryLT_x3f_go___redArg(v_inst_2816_, v_k_2817_, v___x_2820_, v_t_2818_);
if (lean_obj_tag(v___x_2821_) == 0)
{
lean_inc_ref(v_fallback_2819_);
return v_fallback_2819_;
}
else
{
lean_object* v_val_2822_; 
v_val_2822_ = lean_ctor_get(v___x_2821_, 0);
lean_inc(v_val_2822_);
lean_dec_ref_known(v___x_2821_, 1);
return v_val_2822_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLTD___redArg___boxed(lean_object* v_inst_2823_, lean_object* v_k_2824_, lean_object* v_t_2825_, lean_object* v_fallback_2826_){
_start:
{
lean_object* v_res_2827_; 
v_res_2827_ = l_Std_DTreeMap_Internal_Impl_getEntryLTD___redArg(v_inst_2823_, v_k_2824_, v_t_2825_, v_fallback_2826_);
lean_dec_ref(v_fallback_2826_);
return v_res_2827_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLTD(lean_object* v_00_u03b1_2828_, lean_object* v_00_u03b2_2829_, lean_object* v_inst_2830_, lean_object* v_k_2831_, lean_object* v_t_2832_, lean_object* v_fallback_2833_){
_start:
{
lean_object* v___x_2834_; lean_object* v___x_2835_; 
v___x_2834_ = lean_box(0);
v___x_2835_ = l_Std_DTreeMap_Internal_Impl_getEntryLT_x3f_go___redArg(v_inst_2830_, v_k_2831_, v___x_2834_, v_t_2832_);
if (lean_obj_tag(v___x_2835_) == 0)
{
lean_inc_ref(v_fallback_2833_);
return v_fallback_2833_;
}
else
{
lean_object* v_val_2836_; 
v_val_2836_ = lean_ctor_get(v___x_2835_, 0);
lean_inc(v_val_2836_);
lean_dec_ref_known(v___x_2835_, 1);
return v_val_2836_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLTD___boxed(lean_object* v_00_u03b1_2837_, lean_object* v_00_u03b2_2838_, lean_object* v_inst_2839_, lean_object* v_k_2840_, lean_object* v_t_2841_, lean_object* v_fallback_2842_){
_start:
{
lean_object* v_res_2843_; 
v_res_2843_ = l_Std_DTreeMap_Internal_Impl_getEntryLTD(v_00_u03b1_2837_, v_00_u03b2_2838_, v_inst_2839_, v_k_2840_, v_t_2841_, v_fallback_2842_);
lean_dec_ref(v_fallback_2842_);
return v_res_2843_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGE___redArg(lean_object* v_inst_2844_, lean_object* v_k_2845_, lean_object* v_x_2846_){
_start:
{
lean_object* v_k_2847_; lean_object* v_v_2848_; lean_object* v_l_2849_; lean_object* v_r_2850_; lean_object* v___x_2851_; uint8_t v___x_2852_; 
v_k_2847_ = lean_ctor_get(v_x_2846_, 1);
lean_inc_n(v_k_2847_, 2);
v_v_2848_ = lean_ctor_get(v_x_2846_, 2);
lean_inc(v_v_2848_);
v_l_2849_ = lean_ctor_get(v_x_2846_, 3);
lean_inc(v_l_2849_);
v_r_2850_ = lean_ctor_get(v_x_2846_, 4);
lean_inc(v_r_2850_);
lean_dec(v_x_2846_);
lean_inc_ref(v_inst_2844_);
lean_inc(v_k_2845_);
v___x_2851_ = lean_apply_2(v_inst_2844_, v_k_2845_, v_k_2847_);
v___x_2852_ = lean_unbox(v___x_2851_);
switch(v___x_2852_)
{
case 0:
{
lean_object* v___x_2853_; lean_object* v___x_2854_; 
lean_dec(v_r_2850_);
v___x_2853_ = lean_box(0);
v___x_2854_ = l_Std_DTreeMap_Internal_Impl_getEntryGE_x3f_go___redArg(v_inst_2844_, v_k_2845_, v___x_2853_, v_l_2849_);
if (lean_obj_tag(v___x_2854_) == 0)
{
lean_object* v___x_2855_; 
v___x_2855_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2855_, 0, v_k_2847_);
lean_ctor_set(v___x_2855_, 1, v_v_2848_);
return v___x_2855_;
}
else
{
lean_object* v_val_2856_; 
lean_dec(v_v_2848_);
lean_dec(v_k_2847_);
v_val_2856_ = lean_ctor_get(v___x_2854_, 0);
lean_inc(v_val_2856_);
lean_dec_ref_known(v___x_2854_, 1);
return v_val_2856_;
}
}
case 1:
{
lean_object* v___x_2857_; 
lean_dec(v_r_2850_);
lean_dec(v_l_2849_);
lean_dec(v_k_2845_);
lean_dec_ref(v_inst_2844_);
v___x_2857_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2857_, 0, v_k_2847_);
lean_ctor_set(v___x_2857_, 1, v_v_2848_);
return v___x_2857_;
}
default: 
{
lean_dec(v_l_2849_);
lean_dec(v_v_2848_);
lean_dec(v_k_2847_);
v_x_2846_ = v_r_2850_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGE(lean_object* v_00_u03b1_2859_, lean_object* v_00_u03b2_2860_, lean_object* v_inst_2861_, lean_object* v_inst_2862_, lean_object* v_k_2863_, lean_object* v_x_2864_, lean_object* v_x_2865_, lean_object* v_x_2866_){
_start:
{
lean_object* v___x_2867_; 
v___x_2867_ = l_Std_DTreeMap_Internal_Impl_getEntryGE___redArg(v_inst_2861_, v_k_2863_, v_x_2864_);
return v___x_2867_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGT___redArg(lean_object* v_inst_2868_, lean_object* v_k_2869_, lean_object* v_x_2870_){
_start:
{
lean_object* v_k_2871_; lean_object* v_v_2872_; lean_object* v_l_2873_; lean_object* v_r_2874_; lean_object* v___x_2875_; lean_object* v___x_2876_; lean_object* v___x_2877_; uint8_t v___x_2878_; 
v_k_2871_ = lean_ctor_get(v_x_2870_, 1);
lean_inc_n(v_k_2871_, 2);
v_v_2872_ = lean_ctor_get(v_x_2870_, 2);
lean_inc(v_v_2872_);
v_l_2873_ = lean_ctor_get(v_x_2870_, 3);
lean_inc(v_l_2873_);
v_r_2874_ = lean_ctor_get(v_x_2870_, 4);
lean_inc(v_r_2874_);
lean_dec(v_x_2870_);
lean_inc_ref(v_inst_2868_);
lean_inc(v_k_2869_);
v___x_2875_ = lean_apply_2(v_inst_2868_, v_k_2869_, v_k_2871_);
v___x_2876_ = lean_obj_tag_nat(v___x_2875_);
v___x_2877_ = lean_unsigned_to_nat(0u);
v___x_2878_ = lean_nat_dec_eq(v___x_2876_, v___x_2877_);
if (v___x_2878_ == 0)
{
lean_dec(v_l_2873_);
lean_dec(v_v_2872_);
lean_dec(v_k_2871_);
v_x_2870_ = v_r_2874_;
goto _start;
}
else
{
lean_object* v___x_2880_; lean_object* v___x_2881_; 
lean_dec(v_r_2874_);
v___x_2880_ = lean_box(0);
v___x_2881_ = l_Std_DTreeMap_Internal_Impl_getEntryGT_x3f_go___redArg(v_inst_2868_, v_k_2869_, v___x_2880_, v_l_2873_);
if (lean_obj_tag(v___x_2881_) == 0)
{
lean_object* v___x_2882_; 
v___x_2882_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2882_, 0, v_k_2871_);
lean_ctor_set(v___x_2882_, 1, v_v_2872_);
return v___x_2882_;
}
else
{
lean_object* v_val_2883_; 
lean_dec(v_v_2872_);
lean_dec(v_k_2871_);
v_val_2883_ = lean_ctor_get(v___x_2881_, 0);
lean_inc(v_val_2883_);
lean_dec_ref_known(v___x_2881_, 1);
return v_val_2883_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryGT(lean_object* v_00_u03b1_2884_, lean_object* v_00_u03b2_2885_, lean_object* v_inst_2886_, lean_object* v_inst_2887_, lean_object* v_k_2888_, lean_object* v_x_2889_, lean_object* v_x_2890_, lean_object* v_x_2891_){
_start:
{
lean_object* v___x_2892_; 
v___x_2892_ = l_Std_DTreeMap_Internal_Impl_getEntryGT___redArg(v_inst_2886_, v_k_2888_, v_x_2889_);
return v___x_2892_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLE___redArg(lean_object* v_inst_2893_, lean_object* v_k_2894_, lean_object* v_x_2895_){
_start:
{
lean_object* v_k_2896_; lean_object* v_v_2897_; lean_object* v_l_2898_; lean_object* v_r_2899_; lean_object* v___x_2900_; uint8_t v___x_2901_; 
v_k_2896_ = lean_ctor_get(v_x_2895_, 1);
lean_inc_n(v_k_2896_, 2);
v_v_2897_ = lean_ctor_get(v_x_2895_, 2);
lean_inc(v_v_2897_);
v_l_2898_ = lean_ctor_get(v_x_2895_, 3);
lean_inc(v_l_2898_);
v_r_2899_ = lean_ctor_get(v_x_2895_, 4);
lean_inc(v_r_2899_);
lean_dec(v_x_2895_);
lean_inc_ref(v_inst_2893_);
lean_inc(v_k_2894_);
v___x_2900_ = lean_apply_2(v_inst_2893_, v_k_2894_, v_k_2896_);
v___x_2901_ = lean_unbox(v___x_2900_);
switch(v___x_2901_)
{
case 0:
{
lean_dec(v_r_2899_);
lean_dec(v_v_2897_);
lean_dec(v_k_2896_);
v_x_2895_ = v_l_2898_;
goto _start;
}
case 1:
{
lean_object* v___x_2903_; 
lean_dec(v_r_2899_);
lean_dec(v_l_2898_);
lean_dec(v_k_2894_);
lean_dec_ref(v_inst_2893_);
v___x_2903_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2903_, 0, v_k_2896_);
lean_ctor_set(v___x_2903_, 1, v_v_2897_);
return v___x_2903_;
}
default: 
{
lean_object* v___x_2904_; lean_object* v___x_2905_; 
lean_dec(v_l_2898_);
v___x_2904_ = lean_box(0);
v___x_2905_ = l_Std_DTreeMap_Internal_Impl_getEntryLE_x3f_go___redArg(v_inst_2893_, v_k_2894_, v___x_2904_, v_r_2899_);
if (lean_obj_tag(v___x_2905_) == 0)
{
lean_object* v___x_2906_; 
v___x_2906_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2906_, 0, v_k_2896_);
lean_ctor_set(v___x_2906_, 1, v_v_2897_);
return v___x_2906_;
}
else
{
lean_object* v_val_2907_; 
lean_dec(v_v_2897_);
lean_dec(v_k_2896_);
v_val_2907_ = lean_ctor_get(v___x_2905_, 0);
lean_inc(v_val_2907_);
lean_dec_ref_known(v___x_2905_, 1);
return v_val_2907_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLE(lean_object* v_00_u03b1_2908_, lean_object* v_00_u03b2_2909_, lean_object* v_inst_2910_, lean_object* v_inst_2911_, lean_object* v_k_2912_, lean_object* v_x_2913_, lean_object* v_x_2914_, lean_object* v_x_2915_){
_start:
{
lean_object* v___x_2916_; 
v___x_2916_ = l_Std_DTreeMap_Internal_Impl_getEntryLE___redArg(v_inst_2910_, v_k_2912_, v_x_2913_);
return v___x_2916_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLT___redArg(lean_object* v_inst_2917_, lean_object* v_k_2918_, lean_object* v_x_2919_){
_start:
{
lean_object* v_k_2920_; lean_object* v_v_2921_; lean_object* v_l_2922_; lean_object* v_r_2923_; lean_object* v___x_2924_; lean_object* v___x_2925_; lean_object* v___x_2926_; uint8_t v___x_2927_; 
v_k_2920_ = lean_ctor_get(v_x_2919_, 1);
lean_inc_n(v_k_2920_, 2);
v_v_2921_ = lean_ctor_get(v_x_2919_, 2);
lean_inc(v_v_2921_);
v_l_2922_ = lean_ctor_get(v_x_2919_, 3);
lean_inc(v_l_2922_);
v_r_2923_ = lean_ctor_get(v_x_2919_, 4);
lean_inc(v_r_2923_);
lean_dec(v_x_2919_);
lean_inc_ref(v_inst_2917_);
lean_inc(v_k_2918_);
v___x_2924_ = lean_apply_2(v_inst_2917_, v_k_2918_, v_k_2920_);
v___x_2925_ = lean_obj_tag_nat(v___x_2924_);
v___x_2926_ = lean_unsigned_to_nat(2u);
v___x_2927_ = lean_nat_dec_eq(v___x_2925_, v___x_2926_);
if (v___x_2927_ == 0)
{
lean_dec(v_r_2923_);
lean_dec(v_v_2921_);
lean_dec(v_k_2920_);
v_x_2919_ = v_l_2922_;
goto _start;
}
else
{
lean_object* v___x_2929_; lean_object* v___x_2930_; 
lean_dec(v_l_2922_);
v___x_2929_ = lean_box(0);
v___x_2930_ = l_Std_DTreeMap_Internal_Impl_getEntryLT_x3f_go___redArg(v_inst_2917_, v_k_2918_, v___x_2929_, v_r_2923_);
if (lean_obj_tag(v___x_2930_) == 0)
{
lean_object* v___x_2931_; 
v___x_2931_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2931_, 0, v_k_2920_);
lean_ctor_set(v___x_2931_, 1, v_v_2921_);
return v___x_2931_;
}
else
{
lean_object* v_val_2932_; 
lean_dec(v_v_2921_);
lean_dec(v_k_2920_);
v_val_2932_ = lean_ctor_get(v___x_2930_, 0);
lean_inc(v_val_2932_);
lean_dec_ref_known(v___x_2930_, 1);
return v_val_2932_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getEntryLT(lean_object* v_00_u03b1_2933_, lean_object* v_00_u03b2_2934_, lean_object* v_inst_2935_, lean_object* v_inst_2936_, lean_object* v_k_2937_, lean_object* v_x_2938_, lean_object* v_x_2939_, lean_object* v_x_2940_){
_start:
{
lean_object* v___x_2941_; 
v___x_2941_ = l_Std_DTreeMap_Internal_Impl_getEntryLT___redArg(v_inst_2935_, v_k_2937_, v_x_2938_);
return v___x_2941_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go___redArg(lean_object* v_inst_2942_, lean_object* v_k_2943_, lean_object* v_best_2944_, lean_object* v_a_2945_){
_start:
{
if (lean_obj_tag(v_a_2945_) == 0)
{
lean_object* v_k_2946_; lean_object* v_l_2947_; lean_object* v_r_2948_; lean_object* v___x_2949_; uint8_t v___x_2950_; 
v_k_2946_ = lean_ctor_get(v_a_2945_, 1);
lean_inc_n(v_k_2946_, 2);
v_l_2947_ = lean_ctor_get(v_a_2945_, 3);
lean_inc(v_l_2947_);
v_r_2948_ = lean_ctor_get(v_a_2945_, 4);
lean_inc(v_r_2948_);
lean_dec_ref_known(v_a_2945_, 5);
lean_inc_ref(v_inst_2942_);
lean_inc(v_k_2943_);
v___x_2949_ = lean_apply_2(v_inst_2942_, v_k_2943_, v_k_2946_);
v___x_2950_ = lean_unbox(v___x_2949_);
switch(v___x_2950_)
{
case 0:
{
lean_object* v___x_2951_; 
lean_dec(v_r_2948_);
lean_dec(v_best_2944_);
v___x_2951_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2951_, 0, v_k_2946_);
v_best_2944_ = v___x_2951_;
v_a_2945_ = v_l_2947_;
goto _start;
}
case 1:
{
lean_object* v___x_2953_; 
lean_dec(v_r_2948_);
lean_dec(v_l_2947_);
lean_dec(v_best_2944_);
lean_dec(v_k_2943_);
lean_dec_ref(v_inst_2942_);
v___x_2953_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2953_, 0, v_k_2946_);
return v___x_2953_;
}
default: 
{
lean_dec(v_l_2947_);
lean_dec(v_k_2946_);
v_a_2945_ = v_r_2948_;
goto _start;
}
}
}
else
{
lean_dec(v_k_2943_);
lean_dec_ref(v_inst_2942_);
return v_best_2944_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go(lean_object* v_00_u03b1_2955_, lean_object* v_00_u03b2_2956_, lean_object* v_inst_2957_, lean_object* v_k_2958_, lean_object* v_best_2959_, lean_object* v_a_2960_){
_start:
{
lean_object* v___x_2961_; 
v___x_2961_ = l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go___redArg(v_inst_2957_, v_k_2958_, v_best_2959_, v_a_2960_);
return v___x_2961_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f___redArg(lean_object* v_inst_2962_, lean_object* v_k_2963_, lean_object* v_a_2964_){
_start:
{
lean_object* v___x_2965_; lean_object* v___x_2966_; 
v___x_2965_ = lean_box(0);
v___x_2966_ = l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go___redArg(v_inst_2962_, v_k_2963_, v___x_2965_, v_a_2964_);
return v___x_2966_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f(lean_object* v_00_u03b1_2967_, lean_object* v_00_u03b2_2968_, lean_object* v_inst_2969_, lean_object* v_k_2970_, lean_object* v_a_2971_){
_start:
{
lean_object* v___x_2972_; lean_object* v___x_2973_; 
v___x_2972_ = lean_box(0);
v___x_2973_ = l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go___redArg(v_inst_2969_, v_k_2970_, v___x_2972_, v_a_2971_);
return v___x_2973_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go___redArg(lean_object* v_inst_2974_, lean_object* v_k_2975_, lean_object* v_best_2976_, lean_object* v_a_2977_){
_start:
{
if (lean_obj_tag(v_a_2977_) == 0)
{
lean_object* v_k_2978_; lean_object* v_l_2979_; lean_object* v_r_2980_; lean_object* v___x_2981_; uint8_t v___x_2982_; 
v_k_2978_ = lean_ctor_get(v_a_2977_, 1);
lean_inc_n(v_k_2978_, 2);
v_l_2979_ = lean_ctor_get(v_a_2977_, 3);
lean_inc(v_l_2979_);
v_r_2980_ = lean_ctor_get(v_a_2977_, 4);
lean_inc(v_r_2980_);
lean_dec_ref_known(v_a_2977_, 5);
lean_inc_ref(v_inst_2974_);
lean_inc(v_k_2975_);
v___x_2981_ = lean_apply_2(v_inst_2974_, v_k_2975_, v_k_2978_);
v___x_2982_ = lean_unbox(v___x_2981_);
if (v___x_2982_ == 0)
{
lean_object* v___x_2983_; 
lean_dec(v_r_2980_);
lean_dec(v_best_2976_);
v___x_2983_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2983_, 0, v_k_2978_);
v_best_2976_ = v___x_2983_;
v_a_2977_ = v_l_2979_;
goto _start;
}
else
{
lean_dec(v_l_2979_);
lean_dec(v_k_2978_);
v_a_2977_ = v_r_2980_;
goto _start;
}
}
else
{
lean_dec(v_k_2975_);
lean_dec_ref(v_inst_2974_);
return v_best_2976_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go(lean_object* v_00_u03b1_2986_, lean_object* v_00_u03b2_2987_, lean_object* v_inst_2988_, lean_object* v_k_2989_, lean_object* v_best_2990_, lean_object* v_a_2991_){
_start:
{
lean_object* v___x_2992_; 
v___x_2992_ = l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go___redArg(v_inst_2988_, v_k_2989_, v_best_2990_, v_a_2991_);
return v___x_2992_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f___redArg(lean_object* v_inst_2993_, lean_object* v_k_2994_, lean_object* v_a_2995_){
_start:
{
lean_object* v___x_2996_; lean_object* v___x_2997_; 
v___x_2996_ = lean_box(0);
v___x_2997_ = l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go___redArg(v_inst_2993_, v_k_2994_, v___x_2996_, v_a_2995_);
return v___x_2997_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f(lean_object* v_00_u03b1_2998_, lean_object* v_00_u03b2_2999_, lean_object* v_inst_3000_, lean_object* v_k_3001_, lean_object* v_a_3002_){
_start:
{
lean_object* v___x_3003_; lean_object* v___x_3004_; 
v___x_3003_ = lean_box(0);
v___x_3004_ = l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go___redArg(v_inst_3000_, v_k_3001_, v___x_3003_, v_a_3002_);
return v___x_3004_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go___redArg(lean_object* v_inst_3005_, lean_object* v_k_3006_, lean_object* v_best_3007_, lean_object* v_a_3008_){
_start:
{
if (lean_obj_tag(v_a_3008_) == 0)
{
lean_object* v_k_3009_; lean_object* v_l_3010_; lean_object* v_r_3011_; lean_object* v___x_3012_; uint8_t v___x_3013_; 
v_k_3009_ = lean_ctor_get(v_a_3008_, 1);
lean_inc_n(v_k_3009_, 2);
v_l_3010_ = lean_ctor_get(v_a_3008_, 3);
lean_inc(v_l_3010_);
v_r_3011_ = lean_ctor_get(v_a_3008_, 4);
lean_inc(v_r_3011_);
lean_dec_ref_known(v_a_3008_, 5);
lean_inc_ref(v_inst_3005_);
lean_inc(v_k_3006_);
v___x_3012_ = lean_apply_2(v_inst_3005_, v_k_3006_, v_k_3009_);
v___x_3013_ = lean_unbox(v___x_3012_);
switch(v___x_3013_)
{
case 0:
{
lean_dec(v_r_3011_);
lean_dec(v_k_3009_);
v_a_3008_ = v_l_3010_;
goto _start;
}
case 1:
{
lean_object* v___x_3015_; 
lean_dec(v_r_3011_);
lean_dec(v_l_3010_);
lean_dec(v_best_3007_);
lean_dec(v_k_3006_);
lean_dec_ref(v_inst_3005_);
v___x_3015_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3015_, 0, v_k_3009_);
return v___x_3015_;
}
default: 
{
lean_object* v___x_3016_; 
lean_dec(v_l_3010_);
lean_dec(v_best_3007_);
v___x_3016_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3016_, 0, v_k_3009_);
v_best_3007_ = v___x_3016_;
v_a_3008_ = v_r_3011_;
goto _start;
}
}
}
else
{
lean_dec(v_k_3006_);
lean_dec_ref(v_inst_3005_);
return v_best_3007_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go(lean_object* v_00_u03b1_3018_, lean_object* v_00_u03b2_3019_, lean_object* v_inst_3020_, lean_object* v_k_3021_, lean_object* v_best_3022_, lean_object* v_a_3023_){
_start:
{
lean_object* v___x_3024_; 
v___x_3024_ = l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go___redArg(v_inst_3020_, v_k_3021_, v_best_3022_, v_a_3023_);
return v___x_3024_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f___redArg(lean_object* v_inst_3025_, lean_object* v_k_3026_, lean_object* v_a_3027_){
_start:
{
lean_object* v___x_3028_; lean_object* v___x_3029_; 
v___x_3028_ = lean_box(0);
v___x_3029_ = l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go___redArg(v_inst_3025_, v_k_3026_, v___x_3028_, v_a_3027_);
return v___x_3029_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f(lean_object* v_00_u03b1_3030_, lean_object* v_00_u03b2_3031_, lean_object* v_inst_3032_, lean_object* v_k_3033_, lean_object* v_a_3034_){
_start:
{
lean_object* v___x_3035_; lean_object* v___x_3036_; 
v___x_3035_ = lean_box(0);
v___x_3036_ = l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go___redArg(v_inst_3032_, v_k_3033_, v___x_3035_, v_a_3034_);
return v___x_3036_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go___redArg(lean_object* v_inst_3037_, lean_object* v_k_3038_, lean_object* v_best_3039_, lean_object* v_a_3040_){
_start:
{
if (lean_obj_tag(v_a_3040_) == 0)
{
lean_object* v_k_3041_; lean_object* v_l_3042_; lean_object* v_r_3043_; lean_object* v___x_3044_; uint8_t v___x_3045_; 
v_k_3041_ = lean_ctor_get(v_a_3040_, 1);
lean_inc_n(v_k_3041_, 2);
v_l_3042_ = lean_ctor_get(v_a_3040_, 3);
lean_inc(v_l_3042_);
v_r_3043_ = lean_ctor_get(v_a_3040_, 4);
lean_inc(v_r_3043_);
lean_dec_ref_known(v_a_3040_, 5);
lean_inc_ref(v_inst_3037_);
lean_inc(v_k_3038_);
v___x_3044_ = lean_apply_2(v_inst_3037_, v_k_3038_, v_k_3041_);
v___x_3045_ = lean_unbox(v___x_3044_);
if (v___x_3045_ == 2)
{
lean_object* v___x_3046_; 
lean_dec(v_l_3042_);
lean_dec(v_best_3039_);
v___x_3046_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3046_, 0, v_k_3041_);
v_best_3039_ = v___x_3046_;
v_a_3040_ = v_r_3043_;
goto _start;
}
else
{
lean_dec(v_r_3043_);
lean_dec(v_k_3041_);
v_a_3040_ = v_l_3042_;
goto _start;
}
}
else
{
lean_dec(v_k_3038_);
lean_dec_ref(v_inst_3037_);
return v_best_3039_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go(lean_object* v_00_u03b1_3049_, lean_object* v_00_u03b2_3050_, lean_object* v_inst_3051_, lean_object* v_k_3052_, lean_object* v_best_3053_, lean_object* v_a_3054_){
_start:
{
lean_object* v___x_3055_; 
v___x_3055_ = l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go___redArg(v_inst_3051_, v_k_3052_, v_best_3053_, v_a_3054_);
return v___x_3055_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f___redArg(lean_object* v_inst_3056_, lean_object* v_k_3057_, lean_object* v_a_3058_){
_start:
{
lean_object* v___x_3059_; lean_object* v___x_3060_; 
v___x_3059_ = lean_box(0);
v___x_3060_ = l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go___redArg(v_inst_3056_, v_k_3057_, v___x_3059_, v_a_3058_);
return v___x_3060_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f(lean_object* v_00_u03b1_3061_, lean_object* v_00_u03b2_3062_, lean_object* v_inst_3063_, lean_object* v_k_3064_, lean_object* v_a_3065_){
_start:
{
lean_object* v___x_3066_; lean_object* v___x_3067_; 
v___x_3066_ = lean_box(0);
v___x_3067_ = l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go___redArg(v_inst_3063_, v_k_3064_, v___x_3066_, v_a_3065_);
return v___x_3067_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGE_x21___redArg(lean_object* v_inst_3068_, lean_object* v_inst_3069_, lean_object* v_k_3070_, lean_object* v_t_3071_){
_start:
{
lean_object* v___x_3072_; lean_object* v___x_3073_; 
v___x_3072_ = lean_box(0);
v___x_3073_ = l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go___redArg(v_inst_3068_, v_k_3070_, v___x_3072_, v_t_3071_);
if (lean_obj_tag(v___x_3073_) == 0)
{
lean_object* v___x_3074_; lean_object* v___x_3075_; 
v___x_3074_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3);
v___x_3075_ = l_panic___redArg(v_inst_3069_, v___x_3074_);
return v___x_3075_;
}
else
{
lean_object* v_val_3076_; 
v_val_3076_ = lean_ctor_get(v___x_3073_, 0);
lean_inc(v_val_3076_);
lean_dec_ref_known(v___x_3073_, 1);
return v_val_3076_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGE_x21___redArg___boxed(lean_object* v_inst_3077_, lean_object* v_inst_3078_, lean_object* v_k_3079_, lean_object* v_t_3080_){
_start:
{
lean_object* v_res_3081_; 
v_res_3081_ = l_Std_DTreeMap_Internal_Impl_getKeyGE_x21___redArg(v_inst_3077_, v_inst_3078_, v_k_3079_, v_t_3080_);
lean_dec(v_inst_3078_);
return v_res_3081_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGE_x21(lean_object* v_00_u03b1_3082_, lean_object* v_00_u03b2_3083_, lean_object* v_inst_3084_, lean_object* v_inst_3085_, lean_object* v_k_3086_, lean_object* v_t_3087_){
_start:
{
lean_object* v___x_3088_; lean_object* v___x_3089_; 
v___x_3088_ = lean_box(0);
v___x_3089_ = l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go___redArg(v_inst_3084_, v_k_3086_, v___x_3088_, v_t_3087_);
if (lean_obj_tag(v___x_3089_) == 0)
{
lean_object* v___x_3090_; lean_object* v___x_3091_; 
v___x_3090_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3);
v___x_3091_ = l_panic___redArg(v_inst_3085_, v___x_3090_);
return v___x_3091_;
}
else
{
lean_object* v_val_3092_; 
v_val_3092_ = lean_ctor_get(v___x_3089_, 0);
lean_inc(v_val_3092_);
lean_dec_ref_known(v___x_3089_, 1);
return v_val_3092_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGE_x21___boxed(lean_object* v_00_u03b1_3093_, lean_object* v_00_u03b2_3094_, lean_object* v_inst_3095_, lean_object* v_inst_3096_, lean_object* v_k_3097_, lean_object* v_t_3098_){
_start:
{
lean_object* v_res_3099_; 
v_res_3099_ = l_Std_DTreeMap_Internal_Impl_getKeyGE_x21(v_00_u03b1_3093_, v_00_u03b2_3094_, v_inst_3095_, v_inst_3096_, v_k_3097_, v_t_3098_);
lean_dec(v_inst_3096_);
return v_res_3099_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGT_x21___redArg(lean_object* v_inst_3100_, lean_object* v_inst_3101_, lean_object* v_k_3102_, lean_object* v_t_3103_){
_start:
{
lean_object* v___x_3104_; lean_object* v___x_3105_; 
v___x_3104_ = lean_box(0);
v___x_3105_ = l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go___redArg(v_inst_3100_, v_k_3102_, v___x_3104_, v_t_3103_);
if (lean_obj_tag(v___x_3105_) == 0)
{
lean_object* v___x_3106_; lean_object* v___x_3107_; 
v___x_3106_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3);
v___x_3107_ = l_panic___redArg(v_inst_3101_, v___x_3106_);
return v___x_3107_;
}
else
{
lean_object* v_val_3108_; 
v_val_3108_ = lean_ctor_get(v___x_3105_, 0);
lean_inc(v_val_3108_);
lean_dec_ref_known(v___x_3105_, 1);
return v_val_3108_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGT_x21___redArg___boxed(lean_object* v_inst_3109_, lean_object* v_inst_3110_, lean_object* v_k_3111_, lean_object* v_t_3112_){
_start:
{
lean_object* v_res_3113_; 
v_res_3113_ = l_Std_DTreeMap_Internal_Impl_getKeyGT_x21___redArg(v_inst_3109_, v_inst_3110_, v_k_3111_, v_t_3112_);
lean_dec(v_inst_3110_);
return v_res_3113_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGT_x21(lean_object* v_00_u03b1_3114_, lean_object* v_00_u03b2_3115_, lean_object* v_inst_3116_, lean_object* v_inst_3117_, lean_object* v_k_3118_, lean_object* v_t_3119_){
_start:
{
lean_object* v___x_3120_; lean_object* v___x_3121_; 
v___x_3120_ = lean_box(0);
v___x_3121_ = l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go___redArg(v_inst_3116_, v_k_3118_, v___x_3120_, v_t_3119_);
if (lean_obj_tag(v___x_3121_) == 0)
{
lean_object* v___x_3122_; lean_object* v___x_3123_; 
v___x_3122_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3);
v___x_3123_ = l_panic___redArg(v_inst_3117_, v___x_3122_);
return v___x_3123_;
}
else
{
lean_object* v_val_3124_; 
v_val_3124_ = lean_ctor_get(v___x_3121_, 0);
lean_inc(v_val_3124_);
lean_dec_ref_known(v___x_3121_, 1);
return v_val_3124_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGT_x21___boxed(lean_object* v_00_u03b1_3125_, lean_object* v_00_u03b2_3126_, lean_object* v_inst_3127_, lean_object* v_inst_3128_, lean_object* v_k_3129_, lean_object* v_t_3130_){
_start:
{
lean_object* v_res_3131_; 
v_res_3131_ = l_Std_DTreeMap_Internal_Impl_getKeyGT_x21(v_00_u03b1_3125_, v_00_u03b2_3126_, v_inst_3127_, v_inst_3128_, v_k_3129_, v_t_3130_);
lean_dec(v_inst_3128_);
return v_res_3131_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLE_x21___redArg(lean_object* v_inst_3132_, lean_object* v_inst_3133_, lean_object* v_k_3134_, lean_object* v_t_3135_){
_start:
{
lean_object* v___x_3136_; lean_object* v___x_3137_; 
v___x_3136_ = lean_box(0);
v___x_3137_ = l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go___redArg(v_inst_3132_, v_k_3134_, v___x_3136_, v_t_3135_);
if (lean_obj_tag(v___x_3137_) == 0)
{
lean_object* v___x_3138_; lean_object* v___x_3139_; 
v___x_3138_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3);
v___x_3139_ = l_panic___redArg(v_inst_3133_, v___x_3138_);
return v___x_3139_;
}
else
{
lean_object* v_val_3140_; 
v_val_3140_ = lean_ctor_get(v___x_3137_, 0);
lean_inc(v_val_3140_);
lean_dec_ref_known(v___x_3137_, 1);
return v_val_3140_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLE_x21___redArg___boxed(lean_object* v_inst_3141_, lean_object* v_inst_3142_, lean_object* v_k_3143_, lean_object* v_t_3144_){
_start:
{
lean_object* v_res_3145_; 
v_res_3145_ = l_Std_DTreeMap_Internal_Impl_getKeyLE_x21___redArg(v_inst_3141_, v_inst_3142_, v_k_3143_, v_t_3144_);
lean_dec(v_inst_3142_);
return v_res_3145_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLE_x21(lean_object* v_00_u03b1_3146_, lean_object* v_00_u03b2_3147_, lean_object* v_inst_3148_, lean_object* v_inst_3149_, lean_object* v_k_3150_, lean_object* v_t_3151_){
_start:
{
lean_object* v___x_3152_; lean_object* v___x_3153_; 
v___x_3152_ = lean_box(0);
v___x_3153_ = l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go___redArg(v_inst_3148_, v_k_3150_, v___x_3152_, v_t_3151_);
if (lean_obj_tag(v___x_3153_) == 0)
{
lean_object* v___x_3154_; lean_object* v___x_3155_; 
v___x_3154_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3);
v___x_3155_ = l_panic___redArg(v_inst_3149_, v___x_3154_);
return v___x_3155_;
}
else
{
lean_object* v_val_3156_; 
v_val_3156_ = lean_ctor_get(v___x_3153_, 0);
lean_inc(v_val_3156_);
lean_dec_ref_known(v___x_3153_, 1);
return v_val_3156_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLE_x21___boxed(lean_object* v_00_u03b1_3157_, lean_object* v_00_u03b2_3158_, lean_object* v_inst_3159_, lean_object* v_inst_3160_, lean_object* v_k_3161_, lean_object* v_t_3162_){
_start:
{
lean_object* v_res_3163_; 
v_res_3163_ = l_Std_DTreeMap_Internal_Impl_getKeyLE_x21(v_00_u03b1_3157_, v_00_u03b2_3158_, v_inst_3159_, v_inst_3160_, v_k_3161_, v_t_3162_);
lean_dec(v_inst_3160_);
return v_res_3163_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLT_x21___redArg(lean_object* v_inst_3164_, lean_object* v_inst_3165_, lean_object* v_k_3166_, lean_object* v_t_3167_){
_start:
{
lean_object* v___x_3168_; lean_object* v___x_3169_; 
v___x_3168_ = lean_box(0);
v___x_3169_ = l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go___redArg(v_inst_3164_, v_k_3166_, v___x_3168_, v_t_3167_);
if (lean_obj_tag(v___x_3169_) == 0)
{
lean_object* v___x_3170_; lean_object* v___x_3171_; 
v___x_3170_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3);
v___x_3171_ = l_panic___redArg(v_inst_3165_, v___x_3170_);
return v___x_3171_;
}
else
{
lean_object* v_val_3172_; 
v_val_3172_ = lean_ctor_get(v___x_3169_, 0);
lean_inc(v_val_3172_);
lean_dec_ref_known(v___x_3169_, 1);
return v_val_3172_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLT_x21___redArg___boxed(lean_object* v_inst_3173_, lean_object* v_inst_3174_, lean_object* v_k_3175_, lean_object* v_t_3176_){
_start:
{
lean_object* v_res_3177_; 
v_res_3177_ = l_Std_DTreeMap_Internal_Impl_getKeyLT_x21___redArg(v_inst_3173_, v_inst_3174_, v_k_3175_, v_t_3176_);
lean_dec(v_inst_3174_);
return v_res_3177_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLT_x21(lean_object* v_00_u03b1_3178_, lean_object* v_00_u03b2_3179_, lean_object* v_inst_3180_, lean_object* v_inst_3181_, lean_object* v_k_3182_, lean_object* v_t_3183_){
_start:
{
lean_object* v___x_3184_; lean_object* v___x_3185_; 
v___x_3184_ = lean_box(0);
v___x_3185_ = l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go___redArg(v_inst_3180_, v_k_3182_, v___x_3184_, v_t_3183_);
if (lean_obj_tag(v___x_3185_) == 0)
{
lean_object* v___x_3186_; lean_object* v___x_3187_; 
v___x_3186_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3);
v___x_3187_ = l_panic___redArg(v_inst_3181_, v___x_3186_);
return v___x_3187_;
}
else
{
lean_object* v_val_3188_; 
v_val_3188_ = lean_ctor_get(v___x_3185_, 0);
lean_inc(v_val_3188_);
lean_dec_ref_known(v___x_3185_, 1);
return v_val_3188_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLT_x21___boxed(lean_object* v_00_u03b1_3189_, lean_object* v_00_u03b2_3190_, lean_object* v_inst_3191_, lean_object* v_inst_3192_, lean_object* v_k_3193_, lean_object* v_t_3194_){
_start:
{
lean_object* v_res_3195_; 
v_res_3195_ = l_Std_DTreeMap_Internal_Impl_getKeyLT_x21(v_00_u03b1_3189_, v_00_u03b2_3190_, v_inst_3191_, v_inst_3192_, v_k_3193_, v_t_3194_);
lean_dec(v_inst_3192_);
return v_res_3195_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGED___redArg(lean_object* v_inst_3196_, lean_object* v_k_3197_, lean_object* v_t_3198_, lean_object* v_fallback_3199_){
_start:
{
lean_object* v___x_3200_; lean_object* v___x_3201_; 
v___x_3200_ = lean_box(0);
v___x_3201_ = l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go___redArg(v_inst_3196_, v_k_3197_, v___x_3200_, v_t_3198_);
if (lean_obj_tag(v___x_3201_) == 0)
{
lean_inc(v_fallback_3199_);
return v_fallback_3199_;
}
else
{
lean_object* v_val_3202_; 
v_val_3202_ = lean_ctor_get(v___x_3201_, 0);
lean_inc(v_val_3202_);
lean_dec_ref_known(v___x_3201_, 1);
return v_val_3202_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGED___redArg___boxed(lean_object* v_inst_3203_, lean_object* v_k_3204_, lean_object* v_t_3205_, lean_object* v_fallback_3206_){
_start:
{
lean_object* v_res_3207_; 
v_res_3207_ = l_Std_DTreeMap_Internal_Impl_getKeyGED___redArg(v_inst_3203_, v_k_3204_, v_t_3205_, v_fallback_3206_);
lean_dec(v_fallback_3206_);
return v_res_3207_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGED(lean_object* v_00_u03b1_3208_, lean_object* v_00_u03b2_3209_, lean_object* v_inst_3210_, lean_object* v_k_3211_, lean_object* v_t_3212_, lean_object* v_fallback_3213_){
_start:
{
lean_object* v___x_3214_; lean_object* v___x_3215_; 
v___x_3214_ = lean_box(0);
v___x_3215_ = l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go___redArg(v_inst_3210_, v_k_3211_, v___x_3214_, v_t_3212_);
if (lean_obj_tag(v___x_3215_) == 0)
{
lean_inc(v_fallback_3213_);
return v_fallback_3213_;
}
else
{
lean_object* v_val_3216_; 
v_val_3216_ = lean_ctor_get(v___x_3215_, 0);
lean_inc(v_val_3216_);
lean_dec_ref_known(v___x_3215_, 1);
return v_val_3216_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGED___boxed(lean_object* v_00_u03b1_3217_, lean_object* v_00_u03b2_3218_, lean_object* v_inst_3219_, lean_object* v_k_3220_, lean_object* v_t_3221_, lean_object* v_fallback_3222_){
_start:
{
lean_object* v_res_3223_; 
v_res_3223_ = l_Std_DTreeMap_Internal_Impl_getKeyGED(v_00_u03b1_3217_, v_00_u03b2_3218_, v_inst_3219_, v_k_3220_, v_t_3221_, v_fallback_3222_);
lean_dec(v_fallback_3222_);
return v_res_3223_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGTD___redArg(lean_object* v_inst_3224_, lean_object* v_k_3225_, lean_object* v_t_3226_, lean_object* v_fallback_3227_){
_start:
{
lean_object* v___x_3228_; lean_object* v___x_3229_; 
v___x_3228_ = lean_box(0);
v___x_3229_ = l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go___redArg(v_inst_3224_, v_k_3225_, v___x_3228_, v_t_3226_);
if (lean_obj_tag(v___x_3229_) == 0)
{
lean_inc(v_fallback_3227_);
return v_fallback_3227_;
}
else
{
lean_object* v_val_3230_; 
v_val_3230_ = lean_ctor_get(v___x_3229_, 0);
lean_inc(v_val_3230_);
lean_dec_ref_known(v___x_3229_, 1);
return v_val_3230_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGTD___redArg___boxed(lean_object* v_inst_3231_, lean_object* v_k_3232_, lean_object* v_t_3233_, lean_object* v_fallback_3234_){
_start:
{
lean_object* v_res_3235_; 
v_res_3235_ = l_Std_DTreeMap_Internal_Impl_getKeyGTD___redArg(v_inst_3231_, v_k_3232_, v_t_3233_, v_fallback_3234_);
lean_dec(v_fallback_3234_);
return v_res_3235_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGTD(lean_object* v_00_u03b1_3236_, lean_object* v_00_u03b2_3237_, lean_object* v_inst_3238_, lean_object* v_k_3239_, lean_object* v_t_3240_, lean_object* v_fallback_3241_){
_start:
{
lean_object* v___x_3242_; lean_object* v___x_3243_; 
v___x_3242_ = lean_box(0);
v___x_3243_ = l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go___redArg(v_inst_3238_, v_k_3239_, v___x_3242_, v_t_3240_);
if (lean_obj_tag(v___x_3243_) == 0)
{
lean_inc(v_fallback_3241_);
return v_fallback_3241_;
}
else
{
lean_object* v_val_3244_; 
v_val_3244_ = lean_ctor_get(v___x_3243_, 0);
lean_inc(v_val_3244_);
lean_dec_ref_known(v___x_3243_, 1);
return v_val_3244_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGTD___boxed(lean_object* v_00_u03b1_3245_, lean_object* v_00_u03b2_3246_, lean_object* v_inst_3247_, lean_object* v_k_3248_, lean_object* v_t_3249_, lean_object* v_fallback_3250_){
_start:
{
lean_object* v_res_3251_; 
v_res_3251_ = l_Std_DTreeMap_Internal_Impl_getKeyGTD(v_00_u03b1_3245_, v_00_u03b2_3246_, v_inst_3247_, v_k_3248_, v_t_3249_, v_fallback_3250_);
lean_dec(v_fallback_3250_);
return v_res_3251_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLED___redArg(lean_object* v_inst_3252_, lean_object* v_k_3253_, lean_object* v_t_3254_, lean_object* v_fallback_3255_){
_start:
{
lean_object* v___x_3256_; lean_object* v___x_3257_; 
v___x_3256_ = lean_box(0);
v___x_3257_ = l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go___redArg(v_inst_3252_, v_k_3253_, v___x_3256_, v_t_3254_);
if (lean_obj_tag(v___x_3257_) == 0)
{
lean_inc(v_fallback_3255_);
return v_fallback_3255_;
}
else
{
lean_object* v_val_3258_; 
v_val_3258_ = lean_ctor_get(v___x_3257_, 0);
lean_inc(v_val_3258_);
lean_dec_ref_known(v___x_3257_, 1);
return v_val_3258_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLED___redArg___boxed(lean_object* v_inst_3259_, lean_object* v_k_3260_, lean_object* v_t_3261_, lean_object* v_fallback_3262_){
_start:
{
lean_object* v_res_3263_; 
v_res_3263_ = l_Std_DTreeMap_Internal_Impl_getKeyLED___redArg(v_inst_3259_, v_k_3260_, v_t_3261_, v_fallback_3262_);
lean_dec(v_fallback_3262_);
return v_res_3263_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLED(lean_object* v_00_u03b1_3264_, lean_object* v_00_u03b2_3265_, lean_object* v_inst_3266_, lean_object* v_k_3267_, lean_object* v_t_3268_, lean_object* v_fallback_3269_){
_start:
{
lean_object* v___x_3270_; lean_object* v___x_3271_; 
v___x_3270_ = lean_box(0);
v___x_3271_ = l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go___redArg(v_inst_3266_, v_k_3267_, v___x_3270_, v_t_3268_);
if (lean_obj_tag(v___x_3271_) == 0)
{
lean_inc(v_fallback_3269_);
return v_fallback_3269_;
}
else
{
lean_object* v_val_3272_; 
v_val_3272_ = lean_ctor_get(v___x_3271_, 0);
lean_inc(v_val_3272_);
lean_dec_ref_known(v___x_3271_, 1);
return v_val_3272_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLED___boxed(lean_object* v_00_u03b1_3273_, lean_object* v_00_u03b2_3274_, lean_object* v_inst_3275_, lean_object* v_k_3276_, lean_object* v_t_3277_, lean_object* v_fallback_3278_){
_start:
{
lean_object* v_res_3279_; 
v_res_3279_ = l_Std_DTreeMap_Internal_Impl_getKeyLED(v_00_u03b1_3273_, v_00_u03b2_3274_, v_inst_3275_, v_k_3276_, v_t_3277_, v_fallback_3278_);
lean_dec(v_fallback_3278_);
return v_res_3279_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLTD___redArg(lean_object* v_inst_3280_, lean_object* v_k_3281_, lean_object* v_t_3282_, lean_object* v_fallback_3283_){
_start:
{
lean_object* v___x_3284_; lean_object* v___x_3285_; 
v___x_3284_ = lean_box(0);
v___x_3285_ = l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go___redArg(v_inst_3280_, v_k_3281_, v___x_3284_, v_t_3282_);
if (lean_obj_tag(v___x_3285_) == 0)
{
lean_inc(v_fallback_3283_);
return v_fallback_3283_;
}
else
{
lean_object* v_val_3286_; 
v_val_3286_ = lean_ctor_get(v___x_3285_, 0);
lean_inc(v_val_3286_);
lean_dec_ref_known(v___x_3285_, 1);
return v_val_3286_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLTD___redArg___boxed(lean_object* v_inst_3287_, lean_object* v_k_3288_, lean_object* v_t_3289_, lean_object* v_fallback_3290_){
_start:
{
lean_object* v_res_3291_; 
v_res_3291_ = l_Std_DTreeMap_Internal_Impl_getKeyLTD___redArg(v_inst_3287_, v_k_3288_, v_t_3289_, v_fallback_3290_);
lean_dec(v_fallback_3290_);
return v_res_3291_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLTD(lean_object* v_00_u03b1_3292_, lean_object* v_00_u03b2_3293_, lean_object* v_inst_3294_, lean_object* v_k_3295_, lean_object* v_t_3296_, lean_object* v_fallback_3297_){
_start:
{
lean_object* v___x_3298_; lean_object* v___x_3299_; 
v___x_3298_ = lean_box(0);
v___x_3299_ = l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go___redArg(v_inst_3294_, v_k_3295_, v___x_3298_, v_t_3296_);
if (lean_obj_tag(v___x_3299_) == 0)
{
lean_inc(v_fallback_3297_);
return v_fallback_3297_;
}
else
{
lean_object* v_val_3300_; 
v_val_3300_ = lean_ctor_get(v___x_3299_, 0);
lean_inc(v_val_3300_);
lean_dec_ref_known(v___x_3299_, 1);
return v_val_3300_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLTD___boxed(lean_object* v_00_u03b1_3301_, lean_object* v_00_u03b2_3302_, lean_object* v_inst_3303_, lean_object* v_k_3304_, lean_object* v_t_3305_, lean_object* v_fallback_3306_){
_start:
{
lean_object* v_res_3307_; 
v_res_3307_ = l_Std_DTreeMap_Internal_Impl_getKeyLTD(v_00_u03b1_3301_, v_00_u03b2_3302_, v_inst_3303_, v_k_3304_, v_t_3305_, v_fallback_3306_);
lean_dec(v_fallback_3306_);
return v_res_3307_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGE___redArg(lean_object* v_inst_3308_, lean_object* v_k_3309_, lean_object* v_x_3310_){
_start:
{
lean_object* v_k_3311_; lean_object* v_l_3312_; lean_object* v_r_3313_; lean_object* v___x_3314_; uint8_t v___x_3315_; 
v_k_3311_ = lean_ctor_get(v_x_3310_, 1);
lean_inc_n(v_k_3311_, 2);
v_l_3312_ = lean_ctor_get(v_x_3310_, 3);
lean_inc(v_l_3312_);
v_r_3313_ = lean_ctor_get(v_x_3310_, 4);
lean_inc(v_r_3313_);
lean_dec(v_x_3310_);
lean_inc_ref(v_inst_3308_);
lean_inc(v_k_3309_);
v___x_3314_ = lean_apply_2(v_inst_3308_, v_k_3309_, v_k_3311_);
v___x_3315_ = lean_unbox(v___x_3314_);
switch(v___x_3315_)
{
case 0:
{
lean_object* v___x_3316_; lean_object* v___x_3317_; 
lean_dec(v_r_3313_);
v___x_3316_ = lean_box(0);
v___x_3317_ = l_Std_DTreeMap_Internal_Impl_getKeyGE_x3f_go___redArg(v_inst_3308_, v_k_3309_, v___x_3316_, v_l_3312_);
if (lean_obj_tag(v___x_3317_) == 0)
{
return v_k_3311_;
}
else
{
lean_object* v_val_3318_; 
lean_dec(v_k_3311_);
v_val_3318_ = lean_ctor_get(v___x_3317_, 0);
lean_inc(v_val_3318_);
lean_dec_ref_known(v___x_3317_, 1);
return v_val_3318_;
}
}
case 1:
{
lean_dec(v_r_3313_);
lean_dec(v_l_3312_);
lean_dec(v_k_3309_);
lean_dec_ref(v_inst_3308_);
return v_k_3311_;
}
default: 
{
lean_dec(v_l_3312_);
lean_dec(v_k_3311_);
v_x_3310_ = v_r_3313_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGE(lean_object* v_00_u03b1_3320_, lean_object* v_00_u03b2_3321_, lean_object* v_inst_3322_, lean_object* v_inst_3323_, lean_object* v_k_3324_, lean_object* v_x_3325_, lean_object* v_x_3326_, lean_object* v_x_3327_){
_start:
{
lean_object* v___x_3328_; 
v___x_3328_ = l_Std_DTreeMap_Internal_Impl_getKeyGE___redArg(v_inst_3322_, v_k_3324_, v_x_3325_);
return v___x_3328_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGT___redArg(lean_object* v_inst_3329_, lean_object* v_k_3330_, lean_object* v_x_3331_){
_start:
{
lean_object* v_k_3332_; lean_object* v_l_3333_; lean_object* v_r_3334_; lean_object* v___x_3335_; lean_object* v___x_3336_; lean_object* v___x_3337_; uint8_t v___x_3338_; 
v_k_3332_ = lean_ctor_get(v_x_3331_, 1);
lean_inc_n(v_k_3332_, 2);
v_l_3333_ = lean_ctor_get(v_x_3331_, 3);
lean_inc(v_l_3333_);
v_r_3334_ = lean_ctor_get(v_x_3331_, 4);
lean_inc(v_r_3334_);
lean_dec(v_x_3331_);
lean_inc_ref(v_inst_3329_);
lean_inc(v_k_3330_);
v___x_3335_ = lean_apply_2(v_inst_3329_, v_k_3330_, v_k_3332_);
v___x_3336_ = lean_obj_tag_nat(v___x_3335_);
v___x_3337_ = lean_unsigned_to_nat(0u);
v___x_3338_ = lean_nat_dec_eq(v___x_3336_, v___x_3337_);
if (v___x_3338_ == 0)
{
lean_dec(v_l_3333_);
lean_dec(v_k_3332_);
v_x_3331_ = v_r_3334_;
goto _start;
}
else
{
lean_object* v___x_3340_; lean_object* v___x_3341_; 
lean_dec(v_r_3334_);
v___x_3340_ = lean_box(0);
v___x_3341_ = l_Std_DTreeMap_Internal_Impl_getKeyGT_x3f_go___redArg(v_inst_3329_, v_k_3330_, v___x_3340_, v_l_3333_);
if (lean_obj_tag(v___x_3341_) == 0)
{
return v_k_3332_;
}
else
{
lean_object* v_val_3342_; 
lean_dec(v_k_3332_);
v_val_3342_ = lean_ctor_get(v___x_3341_, 0);
lean_inc(v_val_3342_);
lean_dec_ref_known(v___x_3341_, 1);
return v_val_3342_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyGT(lean_object* v_00_u03b1_3343_, lean_object* v_00_u03b2_3344_, lean_object* v_inst_3345_, lean_object* v_inst_3346_, lean_object* v_k_3347_, lean_object* v_x_3348_, lean_object* v_x_3349_, lean_object* v_x_3350_){
_start:
{
lean_object* v___x_3351_; 
v___x_3351_ = l_Std_DTreeMap_Internal_Impl_getKeyGT___redArg(v_inst_3345_, v_k_3347_, v_x_3348_);
return v___x_3351_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLE___redArg(lean_object* v_inst_3352_, lean_object* v_k_3353_, lean_object* v_x_3354_){
_start:
{
lean_object* v_k_3355_; lean_object* v_l_3356_; lean_object* v_r_3357_; lean_object* v___x_3358_; uint8_t v___x_3359_; 
v_k_3355_ = lean_ctor_get(v_x_3354_, 1);
lean_inc_n(v_k_3355_, 2);
v_l_3356_ = lean_ctor_get(v_x_3354_, 3);
lean_inc(v_l_3356_);
v_r_3357_ = lean_ctor_get(v_x_3354_, 4);
lean_inc(v_r_3357_);
lean_dec(v_x_3354_);
lean_inc_ref(v_inst_3352_);
lean_inc(v_k_3353_);
v___x_3358_ = lean_apply_2(v_inst_3352_, v_k_3353_, v_k_3355_);
v___x_3359_ = lean_unbox(v___x_3358_);
switch(v___x_3359_)
{
case 0:
{
lean_dec(v_r_3357_);
lean_dec(v_k_3355_);
v_x_3354_ = v_l_3356_;
goto _start;
}
case 1:
{
lean_dec(v_r_3357_);
lean_dec(v_l_3356_);
lean_dec(v_k_3353_);
lean_dec_ref(v_inst_3352_);
return v_k_3355_;
}
default: 
{
lean_object* v___x_3361_; lean_object* v___x_3362_; 
lean_dec(v_l_3356_);
v___x_3361_ = lean_box(0);
v___x_3362_ = l_Std_DTreeMap_Internal_Impl_getKeyLE_x3f_go___redArg(v_inst_3352_, v_k_3353_, v___x_3361_, v_r_3357_);
if (lean_obj_tag(v___x_3362_) == 0)
{
return v_k_3355_;
}
else
{
lean_object* v_val_3363_; 
lean_dec(v_k_3355_);
v_val_3363_ = lean_ctor_get(v___x_3362_, 0);
lean_inc(v_val_3363_);
lean_dec_ref_known(v___x_3362_, 1);
return v_val_3363_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLE(lean_object* v_00_u03b1_3364_, lean_object* v_00_u03b2_3365_, lean_object* v_inst_3366_, lean_object* v_inst_3367_, lean_object* v_k_3368_, lean_object* v_x_3369_, lean_object* v_x_3370_, lean_object* v_x_3371_){
_start:
{
lean_object* v___x_3372_; 
v___x_3372_ = l_Std_DTreeMap_Internal_Impl_getKeyLE___redArg(v_inst_3366_, v_k_3368_, v_x_3369_);
return v___x_3372_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLT___redArg(lean_object* v_inst_3373_, lean_object* v_k_3374_, lean_object* v_x_3375_){
_start:
{
lean_object* v_k_3376_; lean_object* v_l_3377_; lean_object* v_r_3378_; lean_object* v___x_3379_; lean_object* v___x_3380_; lean_object* v___x_3381_; uint8_t v___x_3382_; 
v_k_3376_ = lean_ctor_get(v_x_3375_, 1);
lean_inc_n(v_k_3376_, 2);
v_l_3377_ = lean_ctor_get(v_x_3375_, 3);
lean_inc(v_l_3377_);
v_r_3378_ = lean_ctor_get(v_x_3375_, 4);
lean_inc(v_r_3378_);
lean_dec(v_x_3375_);
lean_inc_ref(v_inst_3373_);
lean_inc(v_k_3374_);
v___x_3379_ = lean_apply_2(v_inst_3373_, v_k_3374_, v_k_3376_);
v___x_3380_ = lean_obj_tag_nat(v___x_3379_);
v___x_3381_ = lean_unsigned_to_nat(2u);
v___x_3382_ = lean_nat_dec_eq(v___x_3380_, v___x_3381_);
if (v___x_3382_ == 0)
{
lean_dec(v_r_3378_);
lean_dec(v_k_3376_);
v_x_3375_ = v_l_3377_;
goto _start;
}
else
{
lean_object* v___x_3384_; lean_object* v___x_3385_; 
lean_dec(v_l_3377_);
v___x_3384_ = lean_box(0);
v___x_3385_ = l_Std_DTreeMap_Internal_Impl_getKeyLT_x3f_go___redArg(v_inst_3373_, v_k_3374_, v___x_3384_, v_r_3378_);
if (lean_obj_tag(v___x_3385_) == 0)
{
return v_k_3376_;
}
else
{
lean_object* v_val_3386_; 
lean_dec(v_k_3376_);
v_val_3386_ = lean_ctor_get(v___x_3385_, 0);
lean_inc(v_val_3386_);
lean_dec_ref_known(v___x_3385_, 1);
return v_val_3386_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_getKeyLT(lean_object* v_00_u03b1_3387_, lean_object* v_00_u03b2_3388_, lean_object* v_inst_3389_, lean_object* v_inst_3390_, lean_object* v_k_3391_, lean_object* v_x_3392_, lean_object* v_x_3393_, lean_object* v_x_3394_){
_start:
{
lean_object* v___x_3395_; 
v___x_3395_ = l_Std_DTreeMap_Internal_Impl_getKeyLT___redArg(v_inst_3389_, v_k_3391_, v_x_3392_);
return v___x_3395_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_minEntry_x3f___redArg(lean_object* v_x_3396_){
_start:
{
if (lean_obj_tag(v_x_3396_) == 0)
{
lean_object* v_l_3397_; 
v_l_3397_ = lean_ctor_get(v_x_3396_, 3);
if (lean_obj_tag(v_l_3397_) == 0)
{
v_x_3396_ = v_l_3397_;
goto _start;
}
else
{
lean_object* v_k_3399_; lean_object* v_v_3400_; lean_object* v___x_3401_; lean_object* v___x_3402_; 
v_k_3399_ = lean_ctor_get(v_x_3396_, 1);
v_v_3400_ = lean_ctor_get(v_x_3396_, 2);
lean_inc(v_v_3400_);
lean_inc(v_k_3399_);
v___x_3401_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3401_, 0, v_k_3399_);
lean_ctor_set(v___x_3401_, 1, v_v_3400_);
v___x_3402_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3402_, 0, v___x_3401_);
return v___x_3402_;
}
}
else
{
lean_object* v___x_3403_; 
v___x_3403_ = lean_box(0);
return v___x_3403_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_minEntry_x3f___redArg___boxed(lean_object* v_x_3404_){
_start:
{
lean_object* v_res_3405_; 
v_res_3405_ = l_Std_DTreeMap_Internal_Impl_Const_minEntry_x3f___redArg(v_x_3404_);
lean_dec(v_x_3404_);
return v_res_3405_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_minEntry_x3f(lean_object* v_00_u03b1_3406_, lean_object* v_00_u03b2_3407_, lean_object* v_x_3408_){
_start:
{
lean_object* v___x_3409_; 
v___x_3409_ = l_Std_DTreeMap_Internal_Impl_Const_minEntry_x3f___redArg(v_x_3408_);
return v___x_3409_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_minEntry_x3f___boxed(lean_object* v_00_u03b1_3410_, lean_object* v_00_u03b2_3411_, lean_object* v_x_3412_){
_start:
{
lean_object* v_res_3413_; 
v_res_3413_ = l_Std_DTreeMap_Internal_Impl_Const_minEntry_x3f(v_00_u03b1_3410_, v_00_u03b2_3411_, v_x_3412_);
lean_dec(v_x_3412_);
return v_res_3413_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_Const_minEntry_x3f_match__1_splitter___redArg(lean_object* v_x_3414_, lean_object* v_h__1_3415_, lean_object* v_h__2_3416_, lean_object* v_h__3_3417_){
_start:
{
if (lean_obj_tag(v_x_3414_) == 0)
{
lean_object* v_l_3418_; 
lean_dec(v_h__1_3415_);
v_l_3418_ = lean_ctor_get(v_x_3414_, 3);
if (lean_obj_tag(v_l_3418_) == 0)
{
lean_object* v_size_3419_; lean_object* v_k_3420_; lean_object* v_v_3421_; lean_object* v_r_3422_; lean_object* v_size_3423_; lean_object* v_k_3424_; lean_object* v_v_3425_; lean_object* v_l_3426_; lean_object* v_r_3427_; lean_object* v___x_3428_; 
lean_inc_ref(v_l_3418_);
lean_dec(v_h__2_3416_);
v_size_3419_ = lean_ctor_get(v_x_3414_, 0);
lean_inc(v_size_3419_);
v_k_3420_ = lean_ctor_get(v_x_3414_, 1);
lean_inc(v_k_3420_);
v_v_3421_ = lean_ctor_get(v_x_3414_, 2);
lean_inc(v_v_3421_);
v_r_3422_ = lean_ctor_get(v_x_3414_, 4);
lean_inc(v_r_3422_);
lean_dec_ref_known(v_x_3414_, 5);
v_size_3423_ = lean_ctor_get(v_l_3418_, 0);
lean_inc(v_size_3423_);
v_k_3424_ = lean_ctor_get(v_l_3418_, 1);
lean_inc(v_k_3424_);
v_v_3425_ = lean_ctor_get(v_l_3418_, 2);
lean_inc(v_v_3425_);
v_l_3426_ = lean_ctor_get(v_l_3418_, 3);
lean_inc(v_l_3426_);
v_r_3427_ = lean_ctor_get(v_l_3418_, 4);
lean_inc(v_r_3427_);
lean_dec_ref_known(v_l_3418_, 5);
v___x_3428_ = lean_apply_9(v_h__3_3417_, v_size_3419_, v_k_3420_, v_v_3421_, v_size_3423_, v_k_3424_, v_v_3425_, v_l_3426_, v_r_3427_, v_r_3422_);
return v___x_3428_;
}
else
{
lean_object* v_size_3429_; lean_object* v_k_3430_; lean_object* v_v_3431_; lean_object* v_r_3432_; lean_object* v___x_3433_; 
lean_dec(v_h__3_3417_);
v_size_3429_ = lean_ctor_get(v_x_3414_, 0);
lean_inc(v_size_3429_);
v_k_3430_ = lean_ctor_get(v_x_3414_, 1);
lean_inc(v_k_3430_);
v_v_3431_ = lean_ctor_get(v_x_3414_, 2);
lean_inc(v_v_3431_);
v_r_3432_ = lean_ctor_get(v_x_3414_, 4);
lean_inc(v_r_3432_);
lean_dec_ref_known(v_x_3414_, 5);
v___x_3433_ = lean_apply_4(v_h__2_3416_, v_size_3429_, v_k_3430_, v_v_3431_, v_r_3432_);
return v___x_3433_;
}
}
else
{
lean_object* v___x_3434_; lean_object* v___x_3435_; 
lean_dec(v_h__3_3417_);
lean_dec(v_h__2_3416_);
v___x_3434_ = lean_box(0);
v___x_3435_ = lean_apply_1(v_h__1_3415_, v___x_3434_);
return v___x_3435_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_Const_minEntry_x3f_match__1_splitter(lean_object* v_00_u03b1_3436_, lean_object* v_00_u03b2_3437_, lean_object* v_motive_3438_, lean_object* v_x_3439_, lean_object* v_h__1_3440_, lean_object* v_h__2_3441_, lean_object* v_h__3_3442_){
_start:
{
if (lean_obj_tag(v_x_3439_) == 0)
{
lean_object* v_l_3443_; 
lean_dec(v_h__1_3440_);
v_l_3443_ = lean_ctor_get(v_x_3439_, 3);
if (lean_obj_tag(v_l_3443_) == 0)
{
lean_object* v_size_3444_; lean_object* v_k_3445_; lean_object* v_v_3446_; lean_object* v_r_3447_; lean_object* v_size_3448_; lean_object* v_k_3449_; lean_object* v_v_3450_; lean_object* v_l_3451_; lean_object* v_r_3452_; lean_object* v___x_3453_; 
lean_inc_ref(v_l_3443_);
lean_dec(v_h__2_3441_);
v_size_3444_ = lean_ctor_get(v_x_3439_, 0);
lean_inc(v_size_3444_);
v_k_3445_ = lean_ctor_get(v_x_3439_, 1);
lean_inc(v_k_3445_);
v_v_3446_ = lean_ctor_get(v_x_3439_, 2);
lean_inc(v_v_3446_);
v_r_3447_ = lean_ctor_get(v_x_3439_, 4);
lean_inc(v_r_3447_);
lean_dec_ref_known(v_x_3439_, 5);
v_size_3448_ = lean_ctor_get(v_l_3443_, 0);
lean_inc(v_size_3448_);
v_k_3449_ = lean_ctor_get(v_l_3443_, 1);
lean_inc(v_k_3449_);
v_v_3450_ = lean_ctor_get(v_l_3443_, 2);
lean_inc(v_v_3450_);
v_l_3451_ = lean_ctor_get(v_l_3443_, 3);
lean_inc(v_l_3451_);
v_r_3452_ = lean_ctor_get(v_l_3443_, 4);
lean_inc(v_r_3452_);
lean_dec_ref_known(v_l_3443_, 5);
v___x_3453_ = lean_apply_9(v_h__3_3442_, v_size_3444_, v_k_3445_, v_v_3446_, v_size_3448_, v_k_3449_, v_v_3450_, v_l_3451_, v_r_3452_, v_r_3447_);
return v___x_3453_;
}
else
{
lean_object* v_size_3454_; lean_object* v_k_3455_; lean_object* v_v_3456_; lean_object* v_r_3457_; lean_object* v___x_3458_; 
lean_dec(v_h__3_3442_);
v_size_3454_ = lean_ctor_get(v_x_3439_, 0);
lean_inc(v_size_3454_);
v_k_3455_ = lean_ctor_get(v_x_3439_, 1);
lean_inc(v_k_3455_);
v_v_3456_ = lean_ctor_get(v_x_3439_, 2);
lean_inc(v_v_3456_);
v_r_3457_ = lean_ctor_get(v_x_3439_, 4);
lean_inc(v_r_3457_);
lean_dec_ref_known(v_x_3439_, 5);
v___x_3458_ = lean_apply_4(v_h__2_3441_, v_size_3454_, v_k_3455_, v_v_3456_, v_r_3457_);
return v___x_3458_;
}
}
else
{
lean_object* v___x_3459_; lean_object* v___x_3460_; 
lean_dec(v_h__3_3442_);
lean_dec(v_h__2_3441_);
v___x_3459_ = lean_box(0);
v___x_3460_ = lean_apply_1(v_h__1_3440_, v___x_3459_);
return v___x_3460_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_minEntry___redArg(lean_object* v_x_3461_){
_start:
{
lean_object* v_l_3462_; 
v_l_3462_ = lean_ctor_get(v_x_3461_, 3);
if (lean_obj_tag(v_l_3462_) == 0)
{
v_x_3461_ = v_l_3462_;
goto _start;
}
else
{
lean_object* v_k_3464_; lean_object* v_v_3465_; lean_object* v___x_3466_; 
v_k_3464_ = lean_ctor_get(v_x_3461_, 1);
v_v_3465_ = lean_ctor_get(v_x_3461_, 2);
lean_inc(v_v_3465_);
lean_inc(v_k_3464_);
v___x_3466_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3466_, 0, v_k_3464_);
lean_ctor_set(v___x_3466_, 1, v_v_3465_);
return v___x_3466_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_minEntry___redArg___boxed(lean_object* v_x_3467_){
_start:
{
lean_object* v_res_3468_; 
v_res_3468_ = l_Std_DTreeMap_Internal_Impl_Const_minEntry___redArg(v_x_3467_);
lean_dec(v_x_3467_);
return v_res_3468_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_minEntry(lean_object* v_00_u03b1_3469_, lean_object* v_00_u03b2_3470_, lean_object* v_x_3471_, lean_object* v_x_3472_){
_start:
{
lean_object* v___x_3473_; 
v___x_3473_ = l_Std_DTreeMap_Internal_Impl_Const_minEntry___redArg(v_x_3471_);
return v___x_3473_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_minEntry___boxed(lean_object* v_00_u03b1_3474_, lean_object* v_00_u03b2_3475_, lean_object* v_x_3476_, lean_object* v_x_3477_){
_start:
{
lean_object* v_res_3478_; 
v_res_3478_ = l_Std_DTreeMap_Internal_Impl_Const_minEntry(v_00_u03b1_3474_, v_00_u03b2_3475_, v_x_3476_, v_x_3477_);
lean_dec(v_x_3476_);
return v_res_3478_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_Const_minEntry_match__1_splitter___redArg(lean_object* v_x_3479_, lean_object* v_h__1_3480_, lean_object* v_h__2_3481_){
_start:
{
lean_object* v_l_3482_; 
v_l_3482_ = lean_ctor_get(v_x_3479_, 3);
if (lean_obj_tag(v_l_3482_) == 0)
{
lean_object* v_size_3483_; lean_object* v_k_3484_; lean_object* v_v_3485_; lean_object* v_r_3486_; lean_object* v_size_3487_; lean_object* v_k_3488_; lean_object* v_v_3489_; lean_object* v_l_3490_; lean_object* v_r_3491_; lean_object* v___x_3492_; 
lean_inc_ref(v_l_3482_);
lean_dec(v_h__1_3480_);
v_size_3483_ = lean_ctor_get(v_x_3479_, 0);
lean_inc(v_size_3483_);
v_k_3484_ = lean_ctor_get(v_x_3479_, 1);
lean_inc(v_k_3484_);
v_v_3485_ = lean_ctor_get(v_x_3479_, 2);
lean_inc(v_v_3485_);
v_r_3486_ = lean_ctor_get(v_x_3479_, 4);
lean_inc(v_r_3486_);
lean_dec(v_x_3479_);
v_size_3487_ = lean_ctor_get(v_l_3482_, 0);
lean_inc(v_size_3487_);
v_k_3488_ = lean_ctor_get(v_l_3482_, 1);
lean_inc(v_k_3488_);
v_v_3489_ = lean_ctor_get(v_l_3482_, 2);
lean_inc(v_v_3489_);
v_l_3490_ = lean_ctor_get(v_l_3482_, 3);
lean_inc(v_l_3490_);
v_r_3491_ = lean_ctor_get(v_l_3482_, 4);
lean_inc(v_r_3491_);
lean_dec_ref_known(v_l_3482_, 5);
v___x_3492_ = lean_apply_10(v_h__2_3481_, v_size_3483_, v_k_3484_, v_v_3485_, v_size_3487_, v_k_3488_, v_v_3489_, v_l_3490_, v_r_3491_, v_r_3486_, lean_box(0));
return v___x_3492_;
}
else
{
lean_object* v_size_3493_; lean_object* v_k_3494_; lean_object* v_v_3495_; lean_object* v_r_3496_; lean_object* v___x_3497_; 
lean_dec(v_h__2_3481_);
v_size_3493_ = lean_ctor_get(v_x_3479_, 0);
lean_inc(v_size_3493_);
v_k_3494_ = lean_ctor_get(v_x_3479_, 1);
lean_inc(v_k_3494_);
v_v_3495_ = lean_ctor_get(v_x_3479_, 2);
lean_inc(v_v_3495_);
v_r_3496_ = lean_ctor_get(v_x_3479_, 4);
lean_inc(v_r_3496_);
lean_dec(v_x_3479_);
v___x_3497_ = lean_apply_5(v_h__1_3480_, v_size_3493_, v_k_3494_, v_v_3495_, v_r_3496_, lean_box(0));
return v___x_3497_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_Const_minEntry_match__1_splitter(lean_object* v_00_u03b1_3498_, lean_object* v_00_u03b2_3499_, lean_object* v_motive_3500_, lean_object* v_x_3501_, lean_object* v_x_3502_, lean_object* v_h__1_3503_, lean_object* v_h__2_3504_){
_start:
{
lean_object* v_l_3505_; 
v_l_3505_ = lean_ctor_get(v_x_3501_, 3);
if (lean_obj_tag(v_l_3505_) == 0)
{
lean_object* v_size_3506_; lean_object* v_k_3507_; lean_object* v_v_3508_; lean_object* v_r_3509_; lean_object* v_size_3510_; lean_object* v_k_3511_; lean_object* v_v_3512_; lean_object* v_l_3513_; lean_object* v_r_3514_; lean_object* v___x_3515_; 
lean_inc_ref(v_l_3505_);
lean_dec(v_h__1_3503_);
v_size_3506_ = lean_ctor_get(v_x_3501_, 0);
lean_inc(v_size_3506_);
v_k_3507_ = lean_ctor_get(v_x_3501_, 1);
lean_inc(v_k_3507_);
v_v_3508_ = lean_ctor_get(v_x_3501_, 2);
lean_inc(v_v_3508_);
v_r_3509_ = lean_ctor_get(v_x_3501_, 4);
lean_inc(v_r_3509_);
lean_dec(v_x_3501_);
v_size_3510_ = lean_ctor_get(v_l_3505_, 0);
lean_inc(v_size_3510_);
v_k_3511_ = lean_ctor_get(v_l_3505_, 1);
lean_inc(v_k_3511_);
v_v_3512_ = lean_ctor_get(v_l_3505_, 2);
lean_inc(v_v_3512_);
v_l_3513_ = lean_ctor_get(v_l_3505_, 3);
lean_inc(v_l_3513_);
v_r_3514_ = lean_ctor_get(v_l_3505_, 4);
lean_inc(v_r_3514_);
lean_dec_ref_known(v_l_3505_, 5);
v___x_3515_ = lean_apply_10(v_h__2_3504_, v_size_3506_, v_k_3507_, v_v_3508_, v_size_3510_, v_k_3511_, v_v_3512_, v_l_3513_, v_r_3514_, v_r_3509_, lean_box(0));
return v___x_3515_;
}
else
{
lean_object* v_size_3516_; lean_object* v_k_3517_; lean_object* v_v_3518_; lean_object* v_r_3519_; lean_object* v___x_3520_; 
lean_dec(v_h__2_3504_);
v_size_3516_ = lean_ctor_get(v_x_3501_, 0);
lean_inc(v_size_3516_);
v_k_3517_ = lean_ctor_get(v_x_3501_, 1);
lean_inc(v_k_3517_);
v_v_3518_ = lean_ctor_get(v_x_3501_, 2);
lean_inc(v_v_3518_);
v_r_3519_ = lean_ctor_get(v_x_3501_, 4);
lean_inc(v_r_3519_);
lean_dec(v_x_3501_);
v___x_3520_ = lean_apply_5(v_h__1_3503_, v_size_3516_, v_k_3517_, v_v_3518_, v_r_3519_, lean_box(0));
return v___x_3520_;
}
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_Const_minEntry_x21___redArg___closed__1(void){
_start:
{
lean_object* v___x_3522_; lean_object* v___x_3523_; lean_object* v___x_3524_; lean_object* v___x_3525_; lean_object* v___x_3526_; lean_object* v___x_3527_; 
v___x_3522_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_minEntry_x21___redArg___closed__1));
v___x_3523_ = lean_unsigned_to_nat(13u);
v___x_3524_ = lean_unsigned_to_nat(816u);
v___x_3525_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_Const_minEntry_x21___redArg___closed__0));
v___x_3526_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_get_x21___redArg___closed__0));
v___x_3527_ = l_mkPanicMessageWithDecl(v___x_3526_, v___x_3525_, v___x_3524_, v___x_3523_, v___x_3522_);
return v___x_3527_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_minEntry_x21___redArg(lean_object* v_inst_3528_, lean_object* v_x_3529_){
_start:
{
if (lean_obj_tag(v_x_3529_) == 0)
{
lean_object* v_l_3530_; 
v_l_3530_ = lean_ctor_get(v_x_3529_, 3);
if (lean_obj_tag(v_l_3530_) == 0)
{
v_x_3529_ = v_l_3530_;
goto _start;
}
else
{
lean_object* v_k_3532_; lean_object* v_v_3533_; lean_object* v___x_3534_; 
v_k_3532_ = lean_ctor_get(v_x_3529_, 1);
v_v_3533_ = lean_ctor_get(v_x_3529_, 2);
lean_inc(v_v_3533_);
lean_inc(v_k_3532_);
v___x_3534_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3534_, 0, v_k_3532_);
lean_ctor_set(v___x_3534_, 1, v_v_3533_);
return v___x_3534_;
}
}
else
{
lean_object* v___x_3535_; lean_object* v___x_3536_; 
v___x_3535_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_Const_minEntry_x21___redArg___closed__1, &l_Std_DTreeMap_Internal_Impl_Const_minEntry_x21___redArg___closed__1_once, _init_l_Std_DTreeMap_Internal_Impl_Const_minEntry_x21___redArg___closed__1);
v___x_3536_ = l_panic___redArg(v_inst_3528_, v___x_3535_);
return v___x_3536_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_minEntry_x21___redArg___boxed(lean_object* v_inst_3537_, lean_object* v_x_3538_){
_start:
{
lean_object* v_res_3539_; 
v_res_3539_ = l_Std_DTreeMap_Internal_Impl_Const_minEntry_x21___redArg(v_inst_3537_, v_x_3538_);
lean_dec(v_x_3538_);
lean_dec_ref(v_inst_3537_);
return v_res_3539_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_minEntry_x21(lean_object* v_00_u03b1_3540_, lean_object* v_00_u03b2_3541_, lean_object* v_inst_3542_, lean_object* v_x_3543_){
_start:
{
lean_object* v___x_3544_; 
v___x_3544_ = l_Std_DTreeMap_Internal_Impl_Const_minEntry_x21___redArg(v_inst_3542_, v_x_3543_);
return v___x_3544_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_minEntry_x21___boxed(lean_object* v_00_u03b1_3545_, lean_object* v_00_u03b2_3546_, lean_object* v_inst_3547_, lean_object* v_x_3548_){
_start:
{
lean_object* v_res_3549_; 
v_res_3549_ = l_Std_DTreeMap_Internal_Impl_Const_minEntry_x21(v_00_u03b1_3545_, v_00_u03b2_3546_, v_inst_3547_, v_x_3548_);
lean_dec(v_x_3548_);
lean_dec_ref(v_inst_3547_);
return v_res_3549_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_minEntryD___redArg(lean_object* v_x_3550_, lean_object* v_x_3551_){
_start:
{
if (lean_obj_tag(v_x_3550_) == 0)
{
lean_object* v_l_3552_; 
v_l_3552_ = lean_ctor_get(v_x_3550_, 3);
if (lean_obj_tag(v_l_3552_) == 0)
{
v_x_3550_ = v_l_3552_;
goto _start;
}
else
{
lean_object* v_k_3554_; lean_object* v_v_3555_; lean_object* v___x_3556_; 
v_k_3554_ = lean_ctor_get(v_x_3550_, 1);
v_v_3555_ = lean_ctor_get(v_x_3550_, 2);
lean_inc(v_v_3555_);
lean_inc(v_k_3554_);
v___x_3556_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3556_, 0, v_k_3554_);
lean_ctor_set(v___x_3556_, 1, v_v_3555_);
return v___x_3556_;
}
}
else
{
lean_inc_ref(v_x_3551_);
return v_x_3551_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_minEntryD___redArg___boxed(lean_object* v_x_3557_, lean_object* v_x_3558_){
_start:
{
lean_object* v_res_3559_; 
v_res_3559_ = l_Std_DTreeMap_Internal_Impl_Const_minEntryD___redArg(v_x_3557_, v_x_3558_);
lean_dec_ref(v_x_3558_);
lean_dec(v_x_3557_);
return v_res_3559_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_minEntryD(lean_object* v_00_u03b1_3560_, lean_object* v_00_u03b2_3561_, lean_object* v_x_3562_, lean_object* v_x_3563_){
_start:
{
lean_object* v___x_3564_; 
v___x_3564_ = l_Std_DTreeMap_Internal_Impl_Const_minEntryD___redArg(v_x_3562_, v_x_3563_);
return v___x_3564_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_minEntryD___boxed(lean_object* v_00_u03b1_3565_, lean_object* v_00_u03b2_3566_, lean_object* v_x_3567_, lean_object* v_x_3568_){
_start:
{
lean_object* v_res_3569_; 
v_res_3569_ = l_Std_DTreeMap_Internal_Impl_Const_minEntryD(v_00_u03b1_3565_, v_00_u03b2_3566_, v_x_3567_, v_x_3568_);
lean_dec_ref(v_x_3568_);
lean_dec(v_x_3567_);
return v_res_3569_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_Const_minEntryD_match__1_splitter___redArg(lean_object* v_x_3570_, lean_object* v_x_3571_, lean_object* v_h__1_3572_, lean_object* v_h__2_3573_, lean_object* v_h__3_3574_){
_start:
{
if (lean_obj_tag(v_x_3570_) == 0)
{
lean_object* v_l_3575_; 
lean_dec(v_h__1_3572_);
v_l_3575_ = lean_ctor_get(v_x_3570_, 3);
if (lean_obj_tag(v_l_3575_) == 0)
{
lean_object* v_size_3576_; lean_object* v_k_3577_; lean_object* v_v_3578_; lean_object* v_r_3579_; lean_object* v_size_3580_; lean_object* v_k_3581_; lean_object* v_v_3582_; lean_object* v_l_3583_; lean_object* v_r_3584_; lean_object* v___x_3585_; 
lean_inc_ref(v_l_3575_);
lean_dec(v_h__2_3573_);
v_size_3576_ = lean_ctor_get(v_x_3570_, 0);
lean_inc(v_size_3576_);
v_k_3577_ = lean_ctor_get(v_x_3570_, 1);
lean_inc(v_k_3577_);
v_v_3578_ = lean_ctor_get(v_x_3570_, 2);
lean_inc(v_v_3578_);
v_r_3579_ = lean_ctor_get(v_x_3570_, 4);
lean_inc(v_r_3579_);
lean_dec_ref_known(v_x_3570_, 5);
v_size_3580_ = lean_ctor_get(v_l_3575_, 0);
lean_inc(v_size_3580_);
v_k_3581_ = lean_ctor_get(v_l_3575_, 1);
lean_inc(v_k_3581_);
v_v_3582_ = lean_ctor_get(v_l_3575_, 2);
lean_inc(v_v_3582_);
v_l_3583_ = lean_ctor_get(v_l_3575_, 3);
lean_inc(v_l_3583_);
v_r_3584_ = lean_ctor_get(v_l_3575_, 4);
lean_inc(v_r_3584_);
lean_dec_ref_known(v_l_3575_, 5);
v___x_3585_ = lean_apply_10(v_h__3_3574_, v_size_3576_, v_k_3577_, v_v_3578_, v_size_3580_, v_k_3581_, v_v_3582_, v_l_3583_, v_r_3584_, v_r_3579_, v_x_3571_);
return v___x_3585_;
}
else
{
lean_object* v_size_3586_; lean_object* v_k_3587_; lean_object* v_v_3588_; lean_object* v_r_3589_; lean_object* v___x_3590_; 
lean_dec(v_h__3_3574_);
v_size_3586_ = lean_ctor_get(v_x_3570_, 0);
lean_inc(v_size_3586_);
v_k_3587_ = lean_ctor_get(v_x_3570_, 1);
lean_inc(v_k_3587_);
v_v_3588_ = lean_ctor_get(v_x_3570_, 2);
lean_inc(v_v_3588_);
v_r_3589_ = lean_ctor_get(v_x_3570_, 4);
lean_inc(v_r_3589_);
lean_dec_ref_known(v_x_3570_, 5);
v___x_3590_ = lean_apply_5(v_h__2_3573_, v_size_3586_, v_k_3587_, v_v_3588_, v_r_3589_, v_x_3571_);
return v___x_3590_;
}
}
else
{
lean_object* v___x_3591_; 
lean_dec(v_h__3_3574_);
lean_dec(v_h__2_3573_);
v___x_3591_ = lean_apply_1(v_h__1_3572_, v_x_3571_);
return v___x_3591_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_Const_minEntryD_match__1_splitter(lean_object* v_00_u03b1_3592_, lean_object* v_00_u03b2_3593_, lean_object* v_motive_3594_, lean_object* v_x_3595_, lean_object* v_x_3596_, lean_object* v_h__1_3597_, lean_object* v_h__2_3598_, lean_object* v_h__3_3599_){
_start:
{
if (lean_obj_tag(v_x_3595_) == 0)
{
lean_object* v_l_3600_; 
lean_dec(v_h__1_3597_);
v_l_3600_ = lean_ctor_get(v_x_3595_, 3);
if (lean_obj_tag(v_l_3600_) == 0)
{
lean_object* v_size_3601_; lean_object* v_k_3602_; lean_object* v_v_3603_; lean_object* v_r_3604_; lean_object* v_size_3605_; lean_object* v_k_3606_; lean_object* v_v_3607_; lean_object* v_l_3608_; lean_object* v_r_3609_; lean_object* v___x_3610_; 
lean_inc_ref(v_l_3600_);
lean_dec(v_h__2_3598_);
v_size_3601_ = lean_ctor_get(v_x_3595_, 0);
lean_inc(v_size_3601_);
v_k_3602_ = lean_ctor_get(v_x_3595_, 1);
lean_inc(v_k_3602_);
v_v_3603_ = lean_ctor_get(v_x_3595_, 2);
lean_inc(v_v_3603_);
v_r_3604_ = lean_ctor_get(v_x_3595_, 4);
lean_inc(v_r_3604_);
lean_dec_ref_known(v_x_3595_, 5);
v_size_3605_ = lean_ctor_get(v_l_3600_, 0);
lean_inc(v_size_3605_);
v_k_3606_ = lean_ctor_get(v_l_3600_, 1);
lean_inc(v_k_3606_);
v_v_3607_ = lean_ctor_get(v_l_3600_, 2);
lean_inc(v_v_3607_);
v_l_3608_ = lean_ctor_get(v_l_3600_, 3);
lean_inc(v_l_3608_);
v_r_3609_ = lean_ctor_get(v_l_3600_, 4);
lean_inc(v_r_3609_);
lean_dec_ref_known(v_l_3600_, 5);
v___x_3610_ = lean_apply_10(v_h__3_3599_, v_size_3601_, v_k_3602_, v_v_3603_, v_size_3605_, v_k_3606_, v_v_3607_, v_l_3608_, v_r_3609_, v_r_3604_, v_x_3596_);
return v___x_3610_;
}
else
{
lean_object* v_size_3611_; lean_object* v_k_3612_; lean_object* v_v_3613_; lean_object* v_r_3614_; lean_object* v___x_3615_; 
lean_dec(v_h__3_3599_);
v_size_3611_ = lean_ctor_get(v_x_3595_, 0);
lean_inc(v_size_3611_);
v_k_3612_ = lean_ctor_get(v_x_3595_, 1);
lean_inc(v_k_3612_);
v_v_3613_ = lean_ctor_get(v_x_3595_, 2);
lean_inc(v_v_3613_);
v_r_3614_ = lean_ctor_get(v_x_3595_, 4);
lean_inc(v_r_3614_);
lean_dec_ref_known(v_x_3595_, 5);
v___x_3615_ = lean_apply_5(v_h__2_3598_, v_size_3611_, v_k_3612_, v_v_3613_, v_r_3614_, v_x_3596_);
return v___x_3615_;
}
}
else
{
lean_object* v___x_3616_; 
lean_dec(v_h__3_3599_);
lean_dec(v_h__2_3598_);
v___x_3616_ = lean_apply_1(v_h__1_3597_, v_x_3596_);
return v___x_3616_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x3f___redArg(lean_object* v_x_3617_){
_start:
{
if (lean_obj_tag(v_x_3617_) == 0)
{
lean_object* v_r_3618_; 
v_r_3618_ = lean_ctor_get(v_x_3617_, 4);
if (lean_obj_tag(v_r_3618_) == 0)
{
v_x_3617_ = v_r_3618_;
goto _start;
}
else
{
lean_object* v_k_3620_; lean_object* v_v_3621_; lean_object* v___x_3622_; lean_object* v___x_3623_; 
v_k_3620_ = lean_ctor_get(v_x_3617_, 1);
v_v_3621_ = lean_ctor_get(v_x_3617_, 2);
lean_inc(v_v_3621_);
lean_inc(v_k_3620_);
v___x_3622_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3622_, 0, v_k_3620_);
lean_ctor_set(v___x_3622_, 1, v_v_3621_);
v___x_3623_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3623_, 0, v___x_3622_);
return v___x_3623_;
}
}
else
{
lean_object* v___x_3624_; 
v___x_3624_ = lean_box(0);
return v___x_3624_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x3f___redArg___boxed(lean_object* v_x_3625_){
_start:
{
lean_object* v_res_3626_; 
v_res_3626_ = l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x3f___redArg(v_x_3625_);
lean_dec(v_x_3625_);
return v_res_3626_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x3f(lean_object* v_00_u03b1_3627_, lean_object* v_00_u03b2_3628_, lean_object* v_x_3629_){
_start:
{
lean_object* v___x_3630_; 
v___x_3630_ = l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x3f___redArg(v_x_3629_);
return v___x_3630_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x3f___boxed(lean_object* v_00_u03b1_3631_, lean_object* v_00_u03b2_3632_, lean_object* v_x_3633_){
_start:
{
lean_object* v_res_3634_; 
v_res_3634_ = l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x3f(v_00_u03b1_3631_, v_00_u03b2_3632_, v_x_3633_);
lean_dec(v_x_3633_);
return v_res_3634_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_Const_maxEntry_x3f_match__1_splitter___redArg(lean_object* v_x_3635_, lean_object* v_h__1_3636_, lean_object* v_h__2_3637_, lean_object* v_h__3_3638_){
_start:
{
if (lean_obj_tag(v_x_3635_) == 0)
{
lean_object* v_r_3639_; 
lean_dec(v_h__1_3636_);
v_r_3639_ = lean_ctor_get(v_x_3635_, 4);
if (lean_obj_tag(v_r_3639_) == 0)
{
lean_object* v_size_3640_; lean_object* v_k_3641_; lean_object* v_v_3642_; lean_object* v_l_3643_; lean_object* v_size_3644_; lean_object* v_k_3645_; lean_object* v_v_3646_; lean_object* v_l_3647_; lean_object* v_r_3648_; lean_object* v___x_3649_; 
lean_inc_ref(v_r_3639_);
lean_dec(v_h__2_3637_);
v_size_3640_ = lean_ctor_get(v_x_3635_, 0);
lean_inc(v_size_3640_);
v_k_3641_ = lean_ctor_get(v_x_3635_, 1);
lean_inc(v_k_3641_);
v_v_3642_ = lean_ctor_get(v_x_3635_, 2);
lean_inc(v_v_3642_);
v_l_3643_ = lean_ctor_get(v_x_3635_, 3);
lean_inc(v_l_3643_);
lean_dec_ref_known(v_x_3635_, 5);
v_size_3644_ = lean_ctor_get(v_r_3639_, 0);
lean_inc(v_size_3644_);
v_k_3645_ = lean_ctor_get(v_r_3639_, 1);
lean_inc(v_k_3645_);
v_v_3646_ = lean_ctor_get(v_r_3639_, 2);
lean_inc(v_v_3646_);
v_l_3647_ = lean_ctor_get(v_r_3639_, 3);
lean_inc(v_l_3647_);
v_r_3648_ = lean_ctor_get(v_r_3639_, 4);
lean_inc(v_r_3648_);
lean_dec_ref_known(v_r_3639_, 5);
v___x_3649_ = lean_apply_9(v_h__3_3638_, v_size_3640_, v_k_3641_, v_v_3642_, v_l_3643_, v_size_3644_, v_k_3645_, v_v_3646_, v_l_3647_, v_r_3648_);
return v___x_3649_;
}
else
{
lean_object* v_size_3650_; lean_object* v_k_3651_; lean_object* v_v_3652_; lean_object* v_l_3653_; lean_object* v___x_3654_; 
lean_dec(v_h__3_3638_);
v_size_3650_ = lean_ctor_get(v_x_3635_, 0);
lean_inc(v_size_3650_);
v_k_3651_ = lean_ctor_get(v_x_3635_, 1);
lean_inc(v_k_3651_);
v_v_3652_ = lean_ctor_get(v_x_3635_, 2);
lean_inc(v_v_3652_);
v_l_3653_ = lean_ctor_get(v_x_3635_, 3);
lean_inc(v_l_3653_);
lean_dec_ref_known(v_x_3635_, 5);
v___x_3654_ = lean_apply_4(v_h__2_3637_, v_size_3650_, v_k_3651_, v_v_3652_, v_l_3653_);
return v___x_3654_;
}
}
else
{
lean_object* v___x_3655_; lean_object* v___x_3656_; 
lean_dec(v_h__3_3638_);
lean_dec(v_h__2_3637_);
v___x_3655_ = lean_box(0);
v___x_3656_ = lean_apply_1(v_h__1_3636_, v___x_3655_);
return v___x_3656_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_Const_maxEntry_x3f_match__1_splitter(lean_object* v_00_u03b1_3657_, lean_object* v_00_u03b2_3658_, lean_object* v_motive_3659_, lean_object* v_x_3660_, lean_object* v_h__1_3661_, lean_object* v_h__2_3662_, lean_object* v_h__3_3663_){
_start:
{
if (lean_obj_tag(v_x_3660_) == 0)
{
lean_object* v_r_3664_; 
lean_dec(v_h__1_3661_);
v_r_3664_ = lean_ctor_get(v_x_3660_, 4);
if (lean_obj_tag(v_r_3664_) == 0)
{
lean_object* v_size_3665_; lean_object* v_k_3666_; lean_object* v_v_3667_; lean_object* v_l_3668_; lean_object* v_size_3669_; lean_object* v_k_3670_; lean_object* v_v_3671_; lean_object* v_l_3672_; lean_object* v_r_3673_; lean_object* v___x_3674_; 
lean_inc_ref(v_r_3664_);
lean_dec(v_h__2_3662_);
v_size_3665_ = lean_ctor_get(v_x_3660_, 0);
lean_inc(v_size_3665_);
v_k_3666_ = lean_ctor_get(v_x_3660_, 1);
lean_inc(v_k_3666_);
v_v_3667_ = lean_ctor_get(v_x_3660_, 2);
lean_inc(v_v_3667_);
v_l_3668_ = lean_ctor_get(v_x_3660_, 3);
lean_inc(v_l_3668_);
lean_dec_ref_known(v_x_3660_, 5);
v_size_3669_ = lean_ctor_get(v_r_3664_, 0);
lean_inc(v_size_3669_);
v_k_3670_ = lean_ctor_get(v_r_3664_, 1);
lean_inc(v_k_3670_);
v_v_3671_ = lean_ctor_get(v_r_3664_, 2);
lean_inc(v_v_3671_);
v_l_3672_ = lean_ctor_get(v_r_3664_, 3);
lean_inc(v_l_3672_);
v_r_3673_ = lean_ctor_get(v_r_3664_, 4);
lean_inc(v_r_3673_);
lean_dec_ref_known(v_r_3664_, 5);
v___x_3674_ = lean_apply_9(v_h__3_3663_, v_size_3665_, v_k_3666_, v_v_3667_, v_l_3668_, v_size_3669_, v_k_3670_, v_v_3671_, v_l_3672_, v_r_3673_);
return v___x_3674_;
}
else
{
lean_object* v_size_3675_; lean_object* v_k_3676_; lean_object* v_v_3677_; lean_object* v_l_3678_; lean_object* v___x_3679_; 
lean_dec(v_h__3_3663_);
v_size_3675_ = lean_ctor_get(v_x_3660_, 0);
lean_inc(v_size_3675_);
v_k_3676_ = lean_ctor_get(v_x_3660_, 1);
lean_inc(v_k_3676_);
v_v_3677_ = lean_ctor_get(v_x_3660_, 2);
lean_inc(v_v_3677_);
v_l_3678_ = lean_ctor_get(v_x_3660_, 3);
lean_inc(v_l_3678_);
lean_dec_ref_known(v_x_3660_, 5);
v___x_3679_ = lean_apply_4(v_h__2_3662_, v_size_3675_, v_k_3676_, v_v_3677_, v_l_3678_);
return v___x_3679_;
}
}
else
{
lean_object* v___x_3680_; lean_object* v___x_3681_; 
lean_dec(v_h__3_3663_);
lean_dec(v_h__2_3662_);
v___x_3680_ = lean_box(0);
v___x_3681_ = lean_apply_1(v_h__1_3661_, v___x_3680_);
return v___x_3681_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_maxEntry___redArg(lean_object* v_x_3682_){
_start:
{
lean_object* v_r_3683_; 
v_r_3683_ = lean_ctor_get(v_x_3682_, 4);
if (lean_obj_tag(v_r_3683_) == 0)
{
v_x_3682_ = v_r_3683_;
goto _start;
}
else
{
lean_object* v_k_3685_; lean_object* v_v_3686_; lean_object* v___x_3687_; 
v_k_3685_ = lean_ctor_get(v_x_3682_, 1);
v_v_3686_ = lean_ctor_get(v_x_3682_, 2);
lean_inc(v_v_3686_);
lean_inc(v_k_3685_);
v___x_3687_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3687_, 0, v_k_3685_);
lean_ctor_set(v___x_3687_, 1, v_v_3686_);
return v___x_3687_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_maxEntry___redArg___boxed(lean_object* v_x_3688_){
_start:
{
lean_object* v_res_3689_; 
v_res_3689_ = l_Std_DTreeMap_Internal_Impl_Const_maxEntry___redArg(v_x_3688_);
lean_dec(v_x_3688_);
return v_res_3689_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_maxEntry(lean_object* v_00_u03b1_3690_, lean_object* v_00_u03b2_3691_, lean_object* v_x_3692_, lean_object* v_x_3693_){
_start:
{
lean_object* v___x_3694_; 
v___x_3694_ = l_Std_DTreeMap_Internal_Impl_Const_maxEntry___redArg(v_x_3692_);
return v___x_3694_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_maxEntry___boxed(lean_object* v_00_u03b1_3695_, lean_object* v_00_u03b2_3696_, lean_object* v_x_3697_, lean_object* v_x_3698_){
_start:
{
lean_object* v_res_3699_; 
v_res_3699_ = l_Std_DTreeMap_Internal_Impl_Const_maxEntry(v_00_u03b1_3695_, v_00_u03b2_3696_, v_x_3697_, v_x_3698_);
lean_dec(v_x_3697_);
return v_res_3699_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_Const_maxEntry_match__1_splitter___redArg(lean_object* v_x_3700_, lean_object* v_h__1_3701_, lean_object* v_h__2_3702_){
_start:
{
lean_object* v_r_3703_; 
v_r_3703_ = lean_ctor_get(v_x_3700_, 4);
if (lean_obj_tag(v_r_3703_) == 0)
{
lean_object* v_size_3704_; lean_object* v_k_3705_; lean_object* v_v_3706_; lean_object* v_l_3707_; lean_object* v_size_3708_; lean_object* v_k_3709_; lean_object* v_v_3710_; lean_object* v_l_3711_; lean_object* v_r_3712_; lean_object* v___x_3713_; 
lean_inc_ref(v_r_3703_);
lean_dec(v_h__1_3701_);
v_size_3704_ = lean_ctor_get(v_x_3700_, 0);
lean_inc(v_size_3704_);
v_k_3705_ = lean_ctor_get(v_x_3700_, 1);
lean_inc(v_k_3705_);
v_v_3706_ = lean_ctor_get(v_x_3700_, 2);
lean_inc(v_v_3706_);
v_l_3707_ = lean_ctor_get(v_x_3700_, 3);
lean_inc(v_l_3707_);
lean_dec(v_x_3700_);
v_size_3708_ = lean_ctor_get(v_r_3703_, 0);
lean_inc(v_size_3708_);
v_k_3709_ = lean_ctor_get(v_r_3703_, 1);
lean_inc(v_k_3709_);
v_v_3710_ = lean_ctor_get(v_r_3703_, 2);
lean_inc(v_v_3710_);
v_l_3711_ = lean_ctor_get(v_r_3703_, 3);
lean_inc(v_l_3711_);
v_r_3712_ = lean_ctor_get(v_r_3703_, 4);
lean_inc(v_r_3712_);
lean_dec_ref_known(v_r_3703_, 5);
v___x_3713_ = lean_apply_10(v_h__2_3702_, v_size_3704_, v_k_3705_, v_v_3706_, v_l_3707_, v_size_3708_, v_k_3709_, v_v_3710_, v_l_3711_, v_r_3712_, lean_box(0));
return v___x_3713_;
}
else
{
lean_object* v_size_3714_; lean_object* v_k_3715_; lean_object* v_v_3716_; lean_object* v_l_3717_; lean_object* v___x_3718_; 
lean_dec(v_h__2_3702_);
v_size_3714_ = lean_ctor_get(v_x_3700_, 0);
lean_inc(v_size_3714_);
v_k_3715_ = lean_ctor_get(v_x_3700_, 1);
lean_inc(v_k_3715_);
v_v_3716_ = lean_ctor_get(v_x_3700_, 2);
lean_inc(v_v_3716_);
v_l_3717_ = lean_ctor_get(v_x_3700_, 3);
lean_inc(v_l_3717_);
lean_dec(v_x_3700_);
v___x_3718_ = lean_apply_5(v_h__1_3701_, v_size_3714_, v_k_3715_, v_v_3716_, v_l_3717_, lean_box(0));
return v___x_3718_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_Const_maxEntry_match__1_splitter(lean_object* v_00_u03b1_3719_, lean_object* v_00_u03b2_3720_, lean_object* v_motive_3721_, lean_object* v_x_3722_, lean_object* v_x_3723_, lean_object* v_h__1_3724_, lean_object* v_h__2_3725_){
_start:
{
lean_object* v_r_3726_; 
v_r_3726_ = lean_ctor_get(v_x_3722_, 4);
if (lean_obj_tag(v_r_3726_) == 0)
{
lean_object* v_size_3727_; lean_object* v_k_3728_; lean_object* v_v_3729_; lean_object* v_l_3730_; lean_object* v_size_3731_; lean_object* v_k_3732_; lean_object* v_v_3733_; lean_object* v_l_3734_; lean_object* v_r_3735_; lean_object* v___x_3736_; 
lean_inc_ref(v_r_3726_);
lean_dec(v_h__1_3724_);
v_size_3727_ = lean_ctor_get(v_x_3722_, 0);
lean_inc(v_size_3727_);
v_k_3728_ = lean_ctor_get(v_x_3722_, 1);
lean_inc(v_k_3728_);
v_v_3729_ = lean_ctor_get(v_x_3722_, 2);
lean_inc(v_v_3729_);
v_l_3730_ = lean_ctor_get(v_x_3722_, 3);
lean_inc(v_l_3730_);
lean_dec(v_x_3722_);
v_size_3731_ = lean_ctor_get(v_r_3726_, 0);
lean_inc(v_size_3731_);
v_k_3732_ = lean_ctor_get(v_r_3726_, 1);
lean_inc(v_k_3732_);
v_v_3733_ = lean_ctor_get(v_r_3726_, 2);
lean_inc(v_v_3733_);
v_l_3734_ = lean_ctor_get(v_r_3726_, 3);
lean_inc(v_l_3734_);
v_r_3735_ = lean_ctor_get(v_r_3726_, 4);
lean_inc(v_r_3735_);
lean_dec_ref_known(v_r_3726_, 5);
v___x_3736_ = lean_apply_10(v_h__2_3725_, v_size_3727_, v_k_3728_, v_v_3729_, v_l_3730_, v_size_3731_, v_k_3732_, v_v_3733_, v_l_3734_, v_r_3735_, lean_box(0));
return v___x_3736_;
}
else
{
lean_object* v_size_3737_; lean_object* v_k_3738_; lean_object* v_v_3739_; lean_object* v_l_3740_; lean_object* v___x_3741_; 
lean_dec(v_h__2_3725_);
v_size_3737_ = lean_ctor_get(v_x_3722_, 0);
lean_inc(v_size_3737_);
v_k_3738_ = lean_ctor_get(v_x_3722_, 1);
lean_inc(v_k_3738_);
v_v_3739_ = lean_ctor_get(v_x_3722_, 2);
lean_inc(v_v_3739_);
v_l_3740_ = lean_ctor_get(v_x_3722_, 3);
lean_inc(v_l_3740_);
lean_dec(v_x_3722_);
v___x_3741_ = lean_apply_5(v_h__1_3724_, v_size_3737_, v_k_3738_, v_v_3739_, v_l_3740_, lean_box(0));
return v___x_3741_;
}
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x21___redArg___closed__1(void){
_start:
{
lean_object* v___x_3743_; lean_object* v___x_3744_; lean_object* v___x_3745_; lean_object* v___x_3746_; lean_object* v___x_3747_; lean_object* v___x_3748_; 
v___x_3743_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_minEntry_x21___redArg___closed__1));
v___x_3744_ = lean_unsigned_to_nat(13u);
v___x_3745_ = lean_unsigned_to_nat(839u);
v___x_3746_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x21___redArg___closed__0));
v___x_3747_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_get_x21___redArg___closed__0));
v___x_3748_ = l_mkPanicMessageWithDecl(v___x_3747_, v___x_3746_, v___x_3745_, v___x_3744_, v___x_3743_);
return v___x_3748_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x21___redArg(lean_object* v_inst_3749_, lean_object* v_x_3750_){
_start:
{
if (lean_obj_tag(v_x_3750_) == 0)
{
lean_object* v_r_3751_; 
v_r_3751_ = lean_ctor_get(v_x_3750_, 4);
if (lean_obj_tag(v_r_3751_) == 0)
{
v_x_3750_ = v_r_3751_;
goto _start;
}
else
{
lean_object* v_k_3753_; lean_object* v_v_3754_; lean_object* v___x_3755_; 
v_k_3753_ = lean_ctor_get(v_x_3750_, 1);
v_v_3754_ = lean_ctor_get(v_x_3750_, 2);
lean_inc(v_v_3754_);
lean_inc(v_k_3753_);
v___x_3755_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3755_, 0, v_k_3753_);
lean_ctor_set(v___x_3755_, 1, v_v_3754_);
return v___x_3755_;
}
}
else
{
lean_object* v___x_3756_; lean_object* v___x_3757_; 
v___x_3756_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x21___redArg___closed__1, &l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x21___redArg___closed__1_once, _init_l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x21___redArg___closed__1);
v___x_3757_ = l_panic___redArg(v_inst_3749_, v___x_3756_);
return v___x_3757_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x21___redArg___boxed(lean_object* v_inst_3758_, lean_object* v_x_3759_){
_start:
{
lean_object* v_res_3760_; 
v_res_3760_ = l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x21___redArg(v_inst_3758_, v_x_3759_);
lean_dec(v_x_3759_);
lean_dec_ref(v_inst_3758_);
return v_res_3760_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x21(lean_object* v_00_u03b1_3761_, lean_object* v_00_u03b2_3762_, lean_object* v_inst_3763_, lean_object* v_x_3764_){
_start:
{
lean_object* v___x_3765_; 
v___x_3765_ = l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x21___redArg(v_inst_3763_, v_x_3764_);
return v___x_3765_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x21___boxed(lean_object* v_00_u03b1_3766_, lean_object* v_00_u03b2_3767_, lean_object* v_inst_3768_, lean_object* v_x_3769_){
_start:
{
lean_object* v_res_3770_; 
v_res_3770_ = l_Std_DTreeMap_Internal_Impl_Const_maxEntry_x21(v_00_u03b1_3766_, v_00_u03b2_3767_, v_inst_3768_, v_x_3769_);
lean_dec(v_x_3769_);
lean_dec_ref(v_inst_3768_);
return v_res_3770_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_maxEntryD___redArg(lean_object* v_x_3771_, lean_object* v_x_3772_){
_start:
{
if (lean_obj_tag(v_x_3771_) == 0)
{
lean_object* v_r_3773_; 
v_r_3773_ = lean_ctor_get(v_x_3771_, 4);
if (lean_obj_tag(v_r_3773_) == 0)
{
v_x_3771_ = v_r_3773_;
goto _start;
}
else
{
lean_object* v_k_3775_; lean_object* v_v_3776_; lean_object* v___x_3777_; 
v_k_3775_ = lean_ctor_get(v_x_3771_, 1);
v_v_3776_ = lean_ctor_get(v_x_3771_, 2);
lean_inc(v_v_3776_);
lean_inc(v_k_3775_);
v___x_3777_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3777_, 0, v_k_3775_);
lean_ctor_set(v___x_3777_, 1, v_v_3776_);
return v___x_3777_;
}
}
else
{
lean_inc_ref(v_x_3772_);
return v_x_3772_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_maxEntryD___redArg___boxed(lean_object* v_x_3778_, lean_object* v_x_3779_){
_start:
{
lean_object* v_res_3780_; 
v_res_3780_ = l_Std_DTreeMap_Internal_Impl_Const_maxEntryD___redArg(v_x_3778_, v_x_3779_);
lean_dec_ref(v_x_3779_);
lean_dec(v_x_3778_);
return v_res_3780_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_maxEntryD(lean_object* v_00_u03b1_3781_, lean_object* v_00_u03b2_3782_, lean_object* v_x_3783_, lean_object* v_x_3784_){
_start:
{
lean_object* v___x_3785_; 
v___x_3785_ = l_Std_DTreeMap_Internal_Impl_Const_maxEntryD___redArg(v_x_3783_, v_x_3784_);
return v___x_3785_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_maxEntryD___boxed(lean_object* v_00_u03b1_3786_, lean_object* v_00_u03b2_3787_, lean_object* v_x_3788_, lean_object* v_x_3789_){
_start:
{
lean_object* v_res_3790_; 
v_res_3790_ = l_Std_DTreeMap_Internal_Impl_Const_maxEntryD(v_00_u03b1_3786_, v_00_u03b2_3787_, v_x_3788_, v_x_3789_);
lean_dec_ref(v_x_3789_);
lean_dec(v_x_3788_);
return v_res_3790_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_Const_maxEntryD_match__1_splitter___redArg(lean_object* v_x_3791_, lean_object* v_x_3792_, lean_object* v_h__1_3793_, lean_object* v_h__2_3794_, lean_object* v_h__3_3795_){
_start:
{
if (lean_obj_tag(v_x_3791_) == 0)
{
lean_object* v_r_3796_; 
lean_dec(v_h__1_3793_);
v_r_3796_ = lean_ctor_get(v_x_3791_, 4);
if (lean_obj_tag(v_r_3796_) == 0)
{
lean_object* v_size_3797_; lean_object* v_k_3798_; lean_object* v_v_3799_; lean_object* v_l_3800_; lean_object* v_size_3801_; lean_object* v_k_3802_; lean_object* v_v_3803_; lean_object* v_l_3804_; lean_object* v_r_3805_; lean_object* v___x_3806_; 
lean_inc_ref(v_r_3796_);
lean_dec(v_h__2_3794_);
v_size_3797_ = lean_ctor_get(v_x_3791_, 0);
lean_inc(v_size_3797_);
v_k_3798_ = lean_ctor_get(v_x_3791_, 1);
lean_inc(v_k_3798_);
v_v_3799_ = lean_ctor_get(v_x_3791_, 2);
lean_inc(v_v_3799_);
v_l_3800_ = lean_ctor_get(v_x_3791_, 3);
lean_inc(v_l_3800_);
lean_dec_ref_known(v_x_3791_, 5);
v_size_3801_ = lean_ctor_get(v_r_3796_, 0);
lean_inc(v_size_3801_);
v_k_3802_ = lean_ctor_get(v_r_3796_, 1);
lean_inc(v_k_3802_);
v_v_3803_ = lean_ctor_get(v_r_3796_, 2);
lean_inc(v_v_3803_);
v_l_3804_ = lean_ctor_get(v_r_3796_, 3);
lean_inc(v_l_3804_);
v_r_3805_ = lean_ctor_get(v_r_3796_, 4);
lean_inc(v_r_3805_);
lean_dec_ref_known(v_r_3796_, 5);
v___x_3806_ = lean_apply_10(v_h__3_3795_, v_size_3797_, v_k_3798_, v_v_3799_, v_l_3800_, v_size_3801_, v_k_3802_, v_v_3803_, v_l_3804_, v_r_3805_, v_x_3792_);
return v___x_3806_;
}
else
{
lean_object* v_size_3807_; lean_object* v_k_3808_; lean_object* v_v_3809_; lean_object* v_l_3810_; lean_object* v___x_3811_; 
lean_dec(v_h__3_3795_);
v_size_3807_ = lean_ctor_get(v_x_3791_, 0);
lean_inc(v_size_3807_);
v_k_3808_ = lean_ctor_get(v_x_3791_, 1);
lean_inc(v_k_3808_);
v_v_3809_ = lean_ctor_get(v_x_3791_, 2);
lean_inc(v_v_3809_);
v_l_3810_ = lean_ctor_get(v_x_3791_, 3);
lean_inc(v_l_3810_);
lean_dec_ref_known(v_x_3791_, 5);
v___x_3811_ = lean_apply_5(v_h__2_3794_, v_size_3807_, v_k_3808_, v_v_3809_, v_l_3810_, v_x_3792_);
return v___x_3811_;
}
}
else
{
lean_object* v___x_3812_; 
lean_dec(v_h__3_3795_);
lean_dec(v_h__2_3794_);
v___x_3812_ = lean_apply_1(v_h__1_3793_, v_x_3792_);
return v___x_3812_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DTreeMap_Internal_Queries_0__Std_DTreeMap_Internal_Impl_Const_maxEntryD_match__1_splitter(lean_object* v_00_u03b1_3813_, lean_object* v_00_u03b2_3814_, lean_object* v_motive_3815_, lean_object* v_x_3816_, lean_object* v_x_3817_, lean_object* v_h__1_3818_, lean_object* v_h__2_3819_, lean_object* v_h__3_3820_){
_start:
{
if (lean_obj_tag(v_x_3816_) == 0)
{
lean_object* v_r_3821_; 
lean_dec(v_h__1_3818_);
v_r_3821_ = lean_ctor_get(v_x_3816_, 4);
if (lean_obj_tag(v_r_3821_) == 0)
{
lean_object* v_size_3822_; lean_object* v_k_3823_; lean_object* v_v_3824_; lean_object* v_l_3825_; lean_object* v_size_3826_; lean_object* v_k_3827_; lean_object* v_v_3828_; lean_object* v_l_3829_; lean_object* v_r_3830_; lean_object* v___x_3831_; 
lean_inc_ref(v_r_3821_);
lean_dec(v_h__2_3819_);
v_size_3822_ = lean_ctor_get(v_x_3816_, 0);
lean_inc(v_size_3822_);
v_k_3823_ = lean_ctor_get(v_x_3816_, 1);
lean_inc(v_k_3823_);
v_v_3824_ = lean_ctor_get(v_x_3816_, 2);
lean_inc(v_v_3824_);
v_l_3825_ = lean_ctor_get(v_x_3816_, 3);
lean_inc(v_l_3825_);
lean_dec_ref_known(v_x_3816_, 5);
v_size_3826_ = lean_ctor_get(v_r_3821_, 0);
lean_inc(v_size_3826_);
v_k_3827_ = lean_ctor_get(v_r_3821_, 1);
lean_inc(v_k_3827_);
v_v_3828_ = lean_ctor_get(v_r_3821_, 2);
lean_inc(v_v_3828_);
v_l_3829_ = lean_ctor_get(v_r_3821_, 3);
lean_inc(v_l_3829_);
v_r_3830_ = lean_ctor_get(v_r_3821_, 4);
lean_inc(v_r_3830_);
lean_dec_ref_known(v_r_3821_, 5);
v___x_3831_ = lean_apply_10(v_h__3_3820_, v_size_3822_, v_k_3823_, v_v_3824_, v_l_3825_, v_size_3826_, v_k_3827_, v_v_3828_, v_l_3829_, v_r_3830_, v_x_3817_);
return v___x_3831_;
}
else
{
lean_object* v_size_3832_; lean_object* v_k_3833_; lean_object* v_v_3834_; lean_object* v_l_3835_; lean_object* v___x_3836_; 
lean_dec(v_h__3_3820_);
v_size_3832_ = lean_ctor_get(v_x_3816_, 0);
lean_inc(v_size_3832_);
v_k_3833_ = lean_ctor_get(v_x_3816_, 1);
lean_inc(v_k_3833_);
v_v_3834_ = lean_ctor_get(v_x_3816_, 2);
lean_inc(v_v_3834_);
v_l_3835_ = lean_ctor_get(v_x_3816_, 3);
lean_inc(v_l_3835_);
lean_dec_ref_known(v_x_3816_, 5);
v___x_3836_ = lean_apply_5(v_h__2_3819_, v_size_3832_, v_k_3833_, v_v_3834_, v_l_3835_, v_x_3817_);
return v___x_3836_;
}
}
else
{
lean_object* v___x_3837_; 
lean_dec(v_h__3_3820_);
lean_dec(v_h__2_3819_);
v___x_3837_ = lean_apply_1(v_h__1_3818_, v_x_3817_);
return v___x_3837_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx___redArg(lean_object* v_x_3838_, lean_object* v_x_3839_){
_start:
{
lean_object* v_k_3840_; lean_object* v_v_3841_; lean_object* v_l_3842_; lean_object* v_r_3843_; lean_object* v___y_3845_; lean_object* v___y_3851_; 
v_k_3840_ = lean_ctor_get(v_x_3838_, 1);
v_v_3841_ = lean_ctor_get(v_x_3838_, 2);
v_l_3842_ = lean_ctor_get(v_x_3838_, 3);
v_r_3843_ = lean_ctor_get(v_x_3838_, 4);
if (lean_obj_tag(v_l_3842_) == 0)
{
lean_object* v_size_3858_; 
v_size_3858_ = lean_ctor_get(v_l_3842_, 0);
v___y_3851_ = v_size_3858_;
goto v___jp_3850_;
}
else
{
lean_object* v___x_3859_; 
v___x_3859_ = lean_unsigned_to_nat(0u);
v___y_3851_ = v___x_3859_;
goto v___jp_3850_;
}
v___jp_3844_:
{
lean_object* v___x_3846_; lean_object* v___x_3847_; lean_object* v___x_3848_; 
v___x_3846_ = lean_nat_sub(v_x_3839_, v___y_3845_);
lean_dec(v_x_3839_);
v___x_3847_ = lean_unsigned_to_nat(1u);
v___x_3848_ = lean_nat_sub(v___x_3846_, v___x_3847_);
lean_dec(v___x_3846_);
v_x_3838_ = v_r_3843_;
v_x_3839_ = v___x_3848_;
goto _start;
}
v___jp_3850_:
{
uint8_t v___x_3852_; 
v___x_3852_ = lean_nat_dec_lt(v_x_3839_, v___y_3851_);
if (v___x_3852_ == 0)
{
uint8_t v___x_3853_; 
v___x_3853_ = lean_nat_dec_eq(v_x_3839_, v___y_3851_);
if (v___x_3853_ == 0)
{
if (lean_obj_tag(v_l_3842_) == 0)
{
lean_object* v_size_3854_; 
v_size_3854_ = lean_ctor_get(v_l_3842_, 0);
v___y_3845_ = v_size_3854_;
goto v___jp_3844_;
}
else
{
lean_object* v___x_3855_; 
v___x_3855_ = lean_unsigned_to_nat(0u);
v___y_3845_ = v___x_3855_;
goto v___jp_3844_;
}
}
else
{
lean_object* v___x_3856_; 
lean_dec(v_x_3839_);
lean_inc(v_v_3841_);
lean_inc(v_k_3840_);
v___x_3856_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3856_, 0, v_k_3840_);
lean_ctor_set(v___x_3856_, 1, v_v_3841_);
return v___x_3856_;
}
}
else
{
v_x_3838_ = v_l_3842_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx___redArg___boxed(lean_object* v_x_3860_, lean_object* v_x_3861_){
_start:
{
lean_object* v_res_3862_; 
v_res_3862_ = l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx___redArg(v_x_3860_, v_x_3861_);
lean_dec(v_x_3860_);
return v_res_3862_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx(lean_object* v_00_u03b1_3863_, lean_object* v_00_u03b2_3864_, lean_object* v_x_3865_, lean_object* v_x_3866_, lean_object* v_x_3867_, lean_object* v_x_3868_){
_start:
{
lean_object* v___x_3869_; 
v___x_3869_ = l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx___redArg(v_x_3865_, v_x_3867_);
return v___x_3869_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx___boxed(lean_object* v_00_u03b1_3870_, lean_object* v_00_u03b2_3871_, lean_object* v_x_3872_, lean_object* v_x_3873_, lean_object* v_x_3874_, lean_object* v_x_3875_){
_start:
{
lean_object* v_res_3876_; 
v_res_3876_ = l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx(v_00_u03b1_3870_, v_00_u03b2_3871_, v_x_3872_, v_x_3873_, v_x_3874_, v_x_3875_);
lean_dec(v_x_3872_);
return v_res_3876_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x3f___redArg(lean_object* v_x_3877_, lean_object* v_x_3878_){
_start:
{
if (lean_obj_tag(v_x_3877_) == 0)
{
lean_object* v_k_3879_; lean_object* v_v_3880_; lean_object* v_l_3881_; lean_object* v_r_3882_; lean_object* v___y_3884_; lean_object* v___y_3890_; 
v_k_3879_ = lean_ctor_get(v_x_3877_, 1);
v_v_3880_ = lean_ctor_get(v_x_3877_, 2);
v_l_3881_ = lean_ctor_get(v_x_3877_, 3);
v_r_3882_ = lean_ctor_get(v_x_3877_, 4);
if (lean_obj_tag(v_l_3881_) == 0)
{
lean_object* v_size_3898_; 
v_size_3898_ = lean_ctor_get(v_l_3881_, 0);
v___y_3890_ = v_size_3898_;
goto v___jp_3889_;
}
else
{
lean_object* v___x_3899_; 
v___x_3899_ = lean_unsigned_to_nat(0u);
v___y_3890_ = v___x_3899_;
goto v___jp_3889_;
}
v___jp_3883_:
{
lean_object* v___x_3885_; lean_object* v___x_3886_; lean_object* v___x_3887_; 
v___x_3885_ = lean_nat_sub(v_x_3878_, v___y_3884_);
lean_dec(v_x_3878_);
v___x_3886_ = lean_unsigned_to_nat(1u);
v___x_3887_ = lean_nat_sub(v___x_3885_, v___x_3886_);
lean_dec(v___x_3885_);
v_x_3877_ = v_r_3882_;
v_x_3878_ = v___x_3887_;
goto _start;
}
v___jp_3889_:
{
uint8_t v___x_3891_; 
v___x_3891_ = lean_nat_dec_lt(v_x_3878_, v___y_3890_);
if (v___x_3891_ == 0)
{
uint8_t v___x_3892_; 
v___x_3892_ = lean_nat_dec_eq(v_x_3878_, v___y_3890_);
if (v___x_3892_ == 0)
{
if (lean_obj_tag(v_l_3881_) == 0)
{
lean_object* v_size_3893_; 
v_size_3893_ = lean_ctor_get(v_l_3881_, 0);
v___y_3884_ = v_size_3893_;
goto v___jp_3883_;
}
else
{
lean_object* v___x_3894_; 
v___x_3894_ = lean_unsigned_to_nat(0u);
v___y_3884_ = v___x_3894_;
goto v___jp_3883_;
}
}
else
{
lean_object* v___x_3895_; lean_object* v___x_3896_; 
lean_dec(v_x_3878_);
lean_inc(v_v_3880_);
lean_inc(v_k_3879_);
v___x_3895_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3895_, 0, v_k_3879_);
lean_ctor_set(v___x_3895_, 1, v_v_3880_);
v___x_3896_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3896_, 0, v___x_3895_);
return v___x_3896_;
}
}
else
{
v_x_3877_ = v_l_3881_;
goto _start;
}
}
}
else
{
lean_object* v___x_3900_; 
lean_dec(v_x_3878_);
v___x_3900_ = lean_box(0);
return v___x_3900_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x3f___redArg___boxed(lean_object* v_x_3901_, lean_object* v_x_3902_){
_start:
{
lean_object* v_res_3903_; 
v_res_3903_ = l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x3f___redArg(v_x_3901_, v_x_3902_);
lean_dec(v_x_3901_);
return v_res_3903_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x3f(lean_object* v_00_u03b1_3904_, lean_object* v_00_u03b2_3905_, lean_object* v_x_3906_, lean_object* v_x_3907_){
_start:
{
lean_object* v___x_3908_; 
v___x_3908_ = l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x3f___redArg(v_x_3906_, v_x_3907_);
return v___x_3908_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x3f___boxed(lean_object* v_00_u03b1_3909_, lean_object* v_00_u03b2_3910_, lean_object* v_x_3911_, lean_object* v_x_3912_){
_start:
{
lean_object* v_res_3913_; 
v_res_3913_ = l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x3f(v_00_u03b1_3909_, v_00_u03b2_3910_, v_x_3911_, v_x_3912_);
lean_dec(v_x_3911_);
return v_res_3913_;
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x21___redArg___closed__1(void){
_start:
{
lean_object* v___x_3915_; lean_object* v___x_3916_; lean_object* v___x_3917_; lean_object* v___x_3918_; lean_object* v___x_3919_; lean_object* v___x_3920_; 
v___x_3915_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_entryAtIdx_x21___redArg___closed__1));
v___x_3916_ = lean_unsigned_to_nat(16u);
v___x_3917_ = lean_unsigned_to_nat(870u);
v___x_3918_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x21___redArg___closed__0));
v___x_3919_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_get_x21___redArg___closed__0));
v___x_3920_ = l_mkPanicMessageWithDecl(v___x_3919_, v___x_3918_, v___x_3917_, v___x_3916_, v___x_3915_);
return v___x_3920_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x21___redArg(lean_object* v_inst_3921_, lean_object* v_x_3922_, lean_object* v_x_3923_){
_start:
{
if (lean_obj_tag(v_x_3922_) == 0)
{
lean_object* v_k_3924_; lean_object* v_v_3925_; lean_object* v_l_3926_; lean_object* v_r_3927_; lean_object* v___y_3929_; lean_object* v___y_3935_; 
v_k_3924_ = lean_ctor_get(v_x_3922_, 1);
v_v_3925_ = lean_ctor_get(v_x_3922_, 2);
v_l_3926_ = lean_ctor_get(v_x_3922_, 3);
v_r_3927_ = lean_ctor_get(v_x_3922_, 4);
if (lean_obj_tag(v_l_3926_) == 0)
{
lean_object* v_size_3942_; 
v_size_3942_ = lean_ctor_get(v_l_3926_, 0);
v___y_3935_ = v_size_3942_;
goto v___jp_3934_;
}
else
{
lean_object* v___x_3943_; 
v___x_3943_ = lean_unsigned_to_nat(0u);
v___y_3935_ = v___x_3943_;
goto v___jp_3934_;
}
v___jp_3928_:
{
lean_object* v___x_3930_; lean_object* v___x_3931_; lean_object* v___x_3932_; 
v___x_3930_ = lean_nat_sub(v_x_3923_, v___y_3929_);
lean_dec(v_x_3923_);
v___x_3931_ = lean_unsigned_to_nat(1u);
v___x_3932_ = lean_nat_sub(v___x_3930_, v___x_3931_);
lean_dec(v___x_3930_);
v_x_3922_ = v_r_3927_;
v_x_3923_ = v___x_3932_;
goto _start;
}
v___jp_3934_:
{
uint8_t v___x_3936_; 
v___x_3936_ = lean_nat_dec_lt(v_x_3923_, v___y_3935_);
if (v___x_3936_ == 0)
{
uint8_t v___x_3937_; 
v___x_3937_ = lean_nat_dec_eq(v_x_3923_, v___y_3935_);
if (v___x_3937_ == 0)
{
if (lean_obj_tag(v_l_3926_) == 0)
{
lean_object* v_size_3938_; 
v_size_3938_ = lean_ctor_get(v_l_3926_, 0);
v___y_3929_ = v_size_3938_;
goto v___jp_3928_;
}
else
{
lean_object* v___x_3939_; 
v___x_3939_ = lean_unsigned_to_nat(0u);
v___y_3929_ = v___x_3939_;
goto v___jp_3928_;
}
}
else
{
lean_object* v___x_3940_; 
lean_dec(v_x_3923_);
lean_inc(v_v_3925_);
lean_inc(v_k_3924_);
v___x_3940_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3940_, 0, v_k_3924_);
lean_ctor_set(v___x_3940_, 1, v_v_3925_);
return v___x_3940_;
}
}
else
{
v_x_3922_ = v_l_3926_;
goto _start;
}
}
}
else
{
lean_object* v___x_3944_; lean_object* v___x_3945_; 
lean_dec(v_x_3923_);
v___x_3944_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x21___redArg___closed__1, &l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x21___redArg___closed__1_once, _init_l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x21___redArg___closed__1);
v___x_3945_ = l_panic___redArg(v_inst_3921_, v___x_3944_);
return v___x_3945_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x21___redArg___boxed(lean_object* v_inst_3946_, lean_object* v_x_3947_, lean_object* v_x_3948_){
_start:
{
lean_object* v_res_3949_; 
v_res_3949_ = l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x21___redArg(v_inst_3946_, v_x_3947_, v_x_3948_);
lean_dec(v_x_3947_);
lean_dec_ref(v_inst_3946_);
return v_res_3949_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x21(lean_object* v_00_u03b1_3950_, lean_object* v_00_u03b2_3951_, lean_object* v_inst_3952_, lean_object* v_x_3953_, lean_object* v_x_3954_){
_start:
{
lean_object* v___x_3955_; 
v___x_3955_ = l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x21___redArg(v_inst_3952_, v_x_3953_, v_x_3954_);
return v___x_3955_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x21___boxed(lean_object* v_00_u03b1_3956_, lean_object* v_00_u03b2_3957_, lean_object* v_inst_3958_, lean_object* v_x_3959_, lean_object* v_x_3960_){
_start:
{
lean_object* v_res_3961_; 
v_res_3961_ = l_Std_DTreeMap_Internal_Impl_Const_entryAtIdx_x21(v_00_u03b1_3956_, v_00_u03b2_3957_, v_inst_3958_, v_x_3959_, v_x_3960_);
lean_dec(v_x_3959_);
lean_dec_ref(v_inst_3958_);
return v_res_3961_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_entryAtIdxD___redArg(lean_object* v_x_3962_, lean_object* v_x_3963_, lean_object* v_x_3964_){
_start:
{
if (lean_obj_tag(v_x_3962_) == 0)
{
lean_object* v_k_3965_; lean_object* v_v_3966_; lean_object* v_l_3967_; lean_object* v_r_3968_; lean_object* v___y_3970_; lean_object* v___y_3976_; 
v_k_3965_ = lean_ctor_get(v_x_3962_, 1);
v_v_3966_ = lean_ctor_get(v_x_3962_, 2);
v_l_3967_ = lean_ctor_get(v_x_3962_, 3);
v_r_3968_ = lean_ctor_get(v_x_3962_, 4);
if (lean_obj_tag(v_l_3967_) == 0)
{
lean_object* v_size_3983_; 
v_size_3983_ = lean_ctor_get(v_l_3967_, 0);
v___y_3976_ = v_size_3983_;
goto v___jp_3975_;
}
else
{
lean_object* v___x_3984_; 
v___x_3984_ = lean_unsigned_to_nat(0u);
v___y_3976_ = v___x_3984_;
goto v___jp_3975_;
}
v___jp_3969_:
{
lean_object* v___x_3971_; lean_object* v___x_3972_; lean_object* v___x_3973_; 
v___x_3971_ = lean_nat_sub(v_x_3963_, v___y_3970_);
lean_dec(v_x_3963_);
v___x_3972_ = lean_unsigned_to_nat(1u);
v___x_3973_ = lean_nat_sub(v___x_3971_, v___x_3972_);
lean_dec(v___x_3971_);
v_x_3962_ = v_r_3968_;
v_x_3963_ = v___x_3973_;
goto _start;
}
v___jp_3975_:
{
uint8_t v___x_3977_; 
v___x_3977_ = lean_nat_dec_lt(v_x_3963_, v___y_3976_);
if (v___x_3977_ == 0)
{
uint8_t v___x_3978_; 
v___x_3978_ = lean_nat_dec_eq(v_x_3963_, v___y_3976_);
if (v___x_3978_ == 0)
{
if (lean_obj_tag(v_l_3967_) == 0)
{
lean_object* v_size_3979_; 
v_size_3979_ = lean_ctor_get(v_l_3967_, 0);
v___y_3970_ = v_size_3979_;
goto v___jp_3969_;
}
else
{
lean_object* v___x_3980_; 
v___x_3980_ = lean_unsigned_to_nat(0u);
v___y_3970_ = v___x_3980_;
goto v___jp_3969_;
}
}
else
{
lean_object* v___x_3981_; 
lean_dec(v_x_3963_);
lean_inc(v_v_3966_);
lean_inc(v_k_3965_);
v___x_3981_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3981_, 0, v_k_3965_);
lean_ctor_set(v___x_3981_, 1, v_v_3966_);
return v___x_3981_;
}
}
else
{
v_x_3962_ = v_l_3967_;
goto _start;
}
}
}
else
{
lean_dec(v_x_3963_);
lean_inc_ref(v_x_3964_);
return v_x_3964_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_entryAtIdxD___redArg___boxed(lean_object* v_x_3985_, lean_object* v_x_3986_, lean_object* v_x_3987_){
_start:
{
lean_object* v_res_3988_; 
v_res_3988_ = l_Std_DTreeMap_Internal_Impl_Const_entryAtIdxD___redArg(v_x_3985_, v_x_3986_, v_x_3987_);
lean_dec_ref(v_x_3987_);
lean_dec(v_x_3985_);
return v_res_3988_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_entryAtIdxD(lean_object* v_00_u03b1_3989_, lean_object* v_00_u03b2_3990_, lean_object* v_x_3991_, lean_object* v_x_3992_, lean_object* v_x_3993_){
_start:
{
lean_object* v___x_3994_; 
v___x_3994_ = l_Std_DTreeMap_Internal_Impl_Const_entryAtIdxD___redArg(v_x_3991_, v_x_3992_, v_x_3993_);
return v___x_3994_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_entryAtIdxD___boxed(lean_object* v_00_u03b1_3995_, lean_object* v_00_u03b2_3996_, lean_object* v_x_3997_, lean_object* v_x_3998_, lean_object* v_x_3999_){
_start:
{
lean_object* v_res_4000_; 
v_res_4000_ = l_Std_DTreeMap_Internal_Impl_Const_entryAtIdxD(v_00_u03b1_3995_, v_00_u03b2_3996_, v_x_3997_, v_x_3998_, v_x_3999_);
lean_dec_ref(v_x_3999_);
lean_dec(v_x_3997_);
return v_res_4000_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x3f_go___redArg(lean_object* v_inst_4001_, lean_object* v_k_4002_, lean_object* v_best_4003_, lean_object* v_a_4004_){
_start:
{
if (lean_obj_tag(v_a_4004_) == 0)
{
lean_object* v_k_4005_; lean_object* v_v_4006_; lean_object* v_l_4007_; lean_object* v_r_4008_; lean_object* v___x_4009_; uint8_t v___x_4010_; 
v_k_4005_ = lean_ctor_get(v_a_4004_, 1);
lean_inc_n(v_k_4005_, 2);
v_v_4006_ = lean_ctor_get(v_a_4004_, 2);
lean_inc(v_v_4006_);
v_l_4007_ = lean_ctor_get(v_a_4004_, 3);
lean_inc(v_l_4007_);
v_r_4008_ = lean_ctor_get(v_a_4004_, 4);
lean_inc(v_r_4008_);
lean_dec_ref_known(v_a_4004_, 5);
lean_inc_ref(v_inst_4001_);
lean_inc(v_k_4002_);
v___x_4009_ = lean_apply_2(v_inst_4001_, v_k_4002_, v_k_4005_);
v___x_4010_ = lean_unbox(v___x_4009_);
switch(v___x_4010_)
{
case 0:
{
lean_object* v___x_4011_; lean_object* v___x_4012_; 
lean_dec(v_r_4008_);
lean_dec(v_best_4003_);
v___x_4011_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4011_, 0, v_k_4005_);
lean_ctor_set(v___x_4011_, 1, v_v_4006_);
v___x_4012_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4012_, 0, v___x_4011_);
v_best_4003_ = v___x_4012_;
v_a_4004_ = v_l_4007_;
goto _start;
}
case 1:
{
lean_object* v___x_4014_; lean_object* v___x_4015_; 
lean_dec(v_r_4008_);
lean_dec(v_l_4007_);
lean_dec(v_best_4003_);
lean_dec(v_k_4002_);
lean_dec_ref(v_inst_4001_);
v___x_4014_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4014_, 0, v_k_4005_);
lean_ctor_set(v___x_4014_, 1, v_v_4006_);
v___x_4015_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4015_, 0, v___x_4014_);
return v___x_4015_;
}
default: 
{
lean_dec(v_l_4007_);
lean_dec(v_v_4006_);
lean_dec(v_k_4005_);
v_a_4004_ = v_r_4008_;
goto _start;
}
}
}
else
{
lean_dec(v_k_4002_);
lean_dec_ref(v_inst_4001_);
return v_best_4003_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x3f_go(lean_object* v_00_u03b1_4017_, lean_object* v_00_u03b2_4018_, lean_object* v_inst_4019_, lean_object* v_k_4020_, lean_object* v_best_4021_, lean_object* v_a_4022_){
_start:
{
lean_object* v___x_4023_; 
v___x_4023_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x3f_go___redArg(v_inst_4019_, v_k_4020_, v_best_4021_, v_a_4022_);
return v___x_4023_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x3f___redArg(lean_object* v_inst_4024_, lean_object* v_k_4025_, lean_object* v_a_4026_){
_start:
{
lean_object* v___x_4027_; lean_object* v___x_4028_; 
v___x_4027_ = lean_box(0);
v___x_4028_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x3f_go___redArg(v_inst_4024_, v_k_4025_, v___x_4027_, v_a_4026_);
return v___x_4028_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x3f(lean_object* v_00_u03b1_4029_, lean_object* v_00_u03b2_4030_, lean_object* v_inst_4031_, lean_object* v_k_4032_, lean_object* v_a_4033_){
_start:
{
lean_object* v___x_4034_; lean_object* v___x_4035_; 
v___x_4034_ = lean_box(0);
v___x_4035_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x3f_go___redArg(v_inst_4031_, v_k_4032_, v___x_4034_, v_a_4033_);
return v___x_4035_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x3f_go___redArg(lean_object* v_inst_4036_, lean_object* v_k_4037_, lean_object* v_best_4038_, lean_object* v_a_4039_){
_start:
{
if (lean_obj_tag(v_a_4039_) == 0)
{
lean_object* v_k_4040_; lean_object* v_v_4041_; lean_object* v_l_4042_; lean_object* v_r_4043_; lean_object* v___x_4044_; uint8_t v___x_4045_; 
v_k_4040_ = lean_ctor_get(v_a_4039_, 1);
lean_inc_n(v_k_4040_, 2);
v_v_4041_ = lean_ctor_get(v_a_4039_, 2);
lean_inc(v_v_4041_);
v_l_4042_ = lean_ctor_get(v_a_4039_, 3);
lean_inc(v_l_4042_);
v_r_4043_ = lean_ctor_get(v_a_4039_, 4);
lean_inc(v_r_4043_);
lean_dec_ref_known(v_a_4039_, 5);
lean_inc_ref(v_inst_4036_);
lean_inc(v_k_4037_);
v___x_4044_ = lean_apply_2(v_inst_4036_, v_k_4037_, v_k_4040_);
v___x_4045_ = lean_unbox(v___x_4044_);
if (v___x_4045_ == 0)
{
lean_object* v___x_4046_; lean_object* v___x_4047_; 
lean_dec(v_r_4043_);
lean_dec(v_best_4038_);
v___x_4046_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4046_, 0, v_k_4040_);
lean_ctor_set(v___x_4046_, 1, v_v_4041_);
v___x_4047_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4047_, 0, v___x_4046_);
v_best_4038_ = v___x_4047_;
v_a_4039_ = v_l_4042_;
goto _start;
}
else
{
lean_dec(v_l_4042_);
lean_dec(v_v_4041_);
lean_dec(v_k_4040_);
v_a_4039_ = v_r_4043_;
goto _start;
}
}
else
{
lean_dec(v_k_4037_);
lean_dec_ref(v_inst_4036_);
return v_best_4038_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x3f_go(lean_object* v_00_u03b1_4050_, lean_object* v_00_u03b2_4051_, lean_object* v_inst_4052_, lean_object* v_k_4053_, lean_object* v_best_4054_, lean_object* v_a_4055_){
_start:
{
lean_object* v___x_4056_; 
v___x_4056_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x3f_go___redArg(v_inst_4052_, v_k_4053_, v_best_4054_, v_a_4055_);
return v___x_4056_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x3f___redArg(lean_object* v_inst_4057_, lean_object* v_k_4058_, lean_object* v_a_4059_){
_start:
{
lean_object* v___x_4060_; lean_object* v___x_4061_; 
v___x_4060_ = lean_box(0);
v___x_4061_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x3f_go___redArg(v_inst_4057_, v_k_4058_, v___x_4060_, v_a_4059_);
return v___x_4061_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x3f(lean_object* v_00_u03b1_4062_, lean_object* v_00_u03b2_4063_, lean_object* v_inst_4064_, lean_object* v_k_4065_, lean_object* v_a_4066_){
_start:
{
lean_object* v___x_4067_; lean_object* v___x_4068_; 
v___x_4067_ = lean_box(0);
v___x_4068_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x3f_go___redArg(v_inst_4064_, v_k_4065_, v___x_4067_, v_a_4066_);
return v___x_4068_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x3f_go___redArg(lean_object* v_inst_4069_, lean_object* v_k_4070_, lean_object* v_best_4071_, lean_object* v_a_4072_){
_start:
{
if (lean_obj_tag(v_a_4072_) == 0)
{
lean_object* v_k_4073_; lean_object* v_v_4074_; lean_object* v_l_4075_; lean_object* v_r_4076_; lean_object* v___x_4077_; uint8_t v___x_4078_; 
v_k_4073_ = lean_ctor_get(v_a_4072_, 1);
lean_inc_n(v_k_4073_, 2);
v_v_4074_ = lean_ctor_get(v_a_4072_, 2);
lean_inc(v_v_4074_);
v_l_4075_ = lean_ctor_get(v_a_4072_, 3);
lean_inc(v_l_4075_);
v_r_4076_ = lean_ctor_get(v_a_4072_, 4);
lean_inc(v_r_4076_);
lean_dec_ref_known(v_a_4072_, 5);
lean_inc_ref(v_inst_4069_);
lean_inc(v_k_4070_);
v___x_4077_ = lean_apply_2(v_inst_4069_, v_k_4070_, v_k_4073_);
v___x_4078_ = lean_unbox(v___x_4077_);
switch(v___x_4078_)
{
case 0:
{
lean_dec(v_r_4076_);
lean_dec(v_v_4074_);
lean_dec(v_k_4073_);
v_a_4072_ = v_l_4075_;
goto _start;
}
case 1:
{
lean_object* v___x_4080_; lean_object* v___x_4081_; 
lean_dec(v_r_4076_);
lean_dec(v_l_4075_);
lean_dec(v_best_4071_);
lean_dec(v_k_4070_);
lean_dec_ref(v_inst_4069_);
v___x_4080_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4080_, 0, v_k_4073_);
lean_ctor_set(v___x_4080_, 1, v_v_4074_);
v___x_4081_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4081_, 0, v___x_4080_);
return v___x_4081_;
}
default: 
{
lean_object* v___x_4082_; lean_object* v___x_4083_; 
lean_dec(v_l_4075_);
lean_dec(v_best_4071_);
v___x_4082_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4082_, 0, v_k_4073_);
lean_ctor_set(v___x_4082_, 1, v_v_4074_);
v___x_4083_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4083_, 0, v___x_4082_);
v_best_4071_ = v___x_4083_;
v_a_4072_ = v_r_4076_;
goto _start;
}
}
}
else
{
lean_dec(v_k_4070_);
lean_dec_ref(v_inst_4069_);
return v_best_4071_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x3f_go(lean_object* v_00_u03b1_4085_, lean_object* v_00_u03b2_4086_, lean_object* v_inst_4087_, lean_object* v_k_4088_, lean_object* v_best_4089_, lean_object* v_a_4090_){
_start:
{
lean_object* v___x_4091_; 
v___x_4091_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x3f_go___redArg(v_inst_4087_, v_k_4088_, v_best_4089_, v_a_4090_);
return v___x_4091_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x3f___redArg(lean_object* v_inst_4092_, lean_object* v_k_4093_, lean_object* v_a_4094_){
_start:
{
lean_object* v___x_4095_; lean_object* v___x_4096_; 
v___x_4095_ = lean_box(0);
v___x_4096_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x3f_go___redArg(v_inst_4092_, v_k_4093_, v___x_4095_, v_a_4094_);
return v___x_4096_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x3f(lean_object* v_00_u03b1_4097_, lean_object* v_00_u03b2_4098_, lean_object* v_inst_4099_, lean_object* v_k_4100_, lean_object* v_a_4101_){
_start:
{
lean_object* v___x_4102_; lean_object* v___x_4103_; 
v___x_4102_ = lean_box(0);
v___x_4103_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x3f_go___redArg(v_inst_4099_, v_k_4100_, v___x_4102_, v_a_4101_);
return v___x_4103_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x3f_go___redArg(lean_object* v_inst_4104_, lean_object* v_k_4105_, lean_object* v_best_4106_, lean_object* v_a_4107_){
_start:
{
if (lean_obj_tag(v_a_4107_) == 0)
{
lean_object* v_k_4108_; lean_object* v_v_4109_; lean_object* v_l_4110_; lean_object* v_r_4111_; lean_object* v___x_4112_; uint8_t v___x_4113_; 
v_k_4108_ = lean_ctor_get(v_a_4107_, 1);
lean_inc_n(v_k_4108_, 2);
v_v_4109_ = lean_ctor_get(v_a_4107_, 2);
lean_inc(v_v_4109_);
v_l_4110_ = lean_ctor_get(v_a_4107_, 3);
lean_inc(v_l_4110_);
v_r_4111_ = lean_ctor_get(v_a_4107_, 4);
lean_inc(v_r_4111_);
lean_dec_ref_known(v_a_4107_, 5);
lean_inc_ref(v_inst_4104_);
lean_inc(v_k_4105_);
v___x_4112_ = lean_apply_2(v_inst_4104_, v_k_4105_, v_k_4108_);
v___x_4113_ = lean_unbox(v___x_4112_);
if (v___x_4113_ == 2)
{
lean_object* v___x_4114_; lean_object* v___x_4115_; 
lean_dec(v_l_4110_);
lean_dec(v_best_4106_);
v___x_4114_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4114_, 0, v_k_4108_);
lean_ctor_set(v___x_4114_, 1, v_v_4109_);
v___x_4115_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4115_, 0, v___x_4114_);
v_best_4106_ = v___x_4115_;
v_a_4107_ = v_r_4111_;
goto _start;
}
else
{
lean_dec(v_r_4111_);
lean_dec(v_v_4109_);
lean_dec(v_k_4108_);
v_a_4107_ = v_l_4110_;
goto _start;
}
}
else
{
lean_dec(v_k_4105_);
lean_dec_ref(v_inst_4104_);
return v_best_4106_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x3f_go(lean_object* v_00_u03b1_4118_, lean_object* v_00_u03b2_4119_, lean_object* v_inst_4120_, lean_object* v_k_4121_, lean_object* v_best_4122_, lean_object* v_a_4123_){
_start:
{
lean_object* v___x_4124_; 
v___x_4124_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x3f_go___redArg(v_inst_4120_, v_k_4121_, v_best_4122_, v_a_4123_);
return v___x_4124_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x3f___redArg(lean_object* v_inst_4125_, lean_object* v_k_4126_, lean_object* v_a_4127_){
_start:
{
lean_object* v___x_4128_; lean_object* v___x_4129_; 
v___x_4128_ = lean_box(0);
v___x_4129_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x3f_go___redArg(v_inst_4125_, v_k_4126_, v___x_4128_, v_a_4127_);
return v___x_4129_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x3f(lean_object* v_00_u03b1_4130_, lean_object* v_00_u03b2_4131_, lean_object* v_inst_4132_, lean_object* v_k_4133_, lean_object* v_a_4134_){
_start:
{
lean_object* v___x_4135_; lean_object* v___x_4136_; 
v___x_4135_ = lean_box(0);
v___x_4136_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x3f_go___redArg(v_inst_4132_, v_k_4133_, v___x_4135_, v_a_4134_);
return v___x_4136_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x21___redArg(lean_object* v_inst_4137_, lean_object* v_inst_4138_, lean_object* v_k_4139_, lean_object* v_t_4140_){
_start:
{
lean_object* v___x_4141_; lean_object* v___x_4142_; 
v___x_4141_ = lean_box(0);
v___x_4142_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x3f_go___redArg(v_inst_4137_, v_k_4139_, v___x_4141_, v_t_4140_);
if (lean_obj_tag(v___x_4142_) == 0)
{
lean_object* v___x_4143_; lean_object* v___x_4144_; 
v___x_4143_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3);
v___x_4144_ = l_panic___redArg(v_inst_4138_, v___x_4143_);
return v___x_4144_;
}
else
{
lean_object* v_val_4145_; 
v_val_4145_ = lean_ctor_get(v___x_4142_, 0);
lean_inc(v_val_4145_);
lean_dec_ref_known(v___x_4142_, 1);
return v_val_4145_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x21___redArg___boxed(lean_object* v_inst_4146_, lean_object* v_inst_4147_, lean_object* v_k_4148_, lean_object* v_t_4149_){
_start:
{
lean_object* v_res_4150_; 
v_res_4150_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x21___redArg(v_inst_4146_, v_inst_4147_, v_k_4148_, v_t_4149_);
lean_dec_ref(v_inst_4147_);
return v_res_4150_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x21(lean_object* v_00_u03b1_4151_, lean_object* v_00_u03b2_4152_, lean_object* v_inst_4153_, lean_object* v_inst_4154_, lean_object* v_k_4155_, lean_object* v_t_4156_){
_start:
{
lean_object* v___x_4157_; lean_object* v___x_4158_; 
v___x_4157_ = lean_box(0);
v___x_4158_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x3f_go___redArg(v_inst_4153_, v_k_4155_, v___x_4157_, v_t_4156_);
if (lean_obj_tag(v___x_4158_) == 0)
{
lean_object* v___x_4159_; lean_object* v___x_4160_; 
v___x_4159_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3);
v___x_4160_ = l_panic___redArg(v_inst_4154_, v___x_4159_);
return v___x_4160_;
}
else
{
lean_object* v_val_4161_; 
v_val_4161_ = lean_ctor_get(v___x_4158_, 0);
lean_inc(v_val_4161_);
lean_dec_ref_known(v___x_4158_, 1);
return v_val_4161_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x21___boxed(lean_object* v_00_u03b1_4162_, lean_object* v_00_u03b2_4163_, lean_object* v_inst_4164_, lean_object* v_inst_4165_, lean_object* v_k_4166_, lean_object* v_t_4167_){
_start:
{
lean_object* v_res_4168_; 
v_res_4168_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x21(v_00_u03b1_4162_, v_00_u03b2_4163_, v_inst_4164_, v_inst_4165_, v_k_4166_, v_t_4167_);
lean_dec_ref(v_inst_4165_);
return v_res_4168_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x21___redArg(lean_object* v_inst_4169_, lean_object* v_inst_4170_, lean_object* v_k_4171_, lean_object* v_t_4172_){
_start:
{
lean_object* v___x_4173_; lean_object* v___x_4174_; 
v___x_4173_ = lean_box(0);
v___x_4174_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x3f_go___redArg(v_inst_4169_, v_k_4171_, v___x_4173_, v_t_4172_);
if (lean_obj_tag(v___x_4174_) == 0)
{
lean_object* v___x_4175_; lean_object* v___x_4176_; 
v___x_4175_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3);
v___x_4176_ = l_panic___redArg(v_inst_4170_, v___x_4175_);
return v___x_4176_;
}
else
{
lean_object* v_val_4177_; 
v_val_4177_ = lean_ctor_get(v___x_4174_, 0);
lean_inc(v_val_4177_);
lean_dec_ref_known(v___x_4174_, 1);
return v_val_4177_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x21___redArg___boxed(lean_object* v_inst_4178_, lean_object* v_inst_4179_, lean_object* v_k_4180_, lean_object* v_t_4181_){
_start:
{
lean_object* v_res_4182_; 
v_res_4182_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x21___redArg(v_inst_4178_, v_inst_4179_, v_k_4180_, v_t_4181_);
lean_dec_ref(v_inst_4179_);
return v_res_4182_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x21(lean_object* v_00_u03b1_4183_, lean_object* v_00_u03b2_4184_, lean_object* v_inst_4185_, lean_object* v_inst_4186_, lean_object* v_k_4187_, lean_object* v_t_4188_){
_start:
{
lean_object* v___x_4189_; lean_object* v___x_4190_; 
v___x_4189_ = lean_box(0);
v___x_4190_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x3f_go___redArg(v_inst_4185_, v_k_4187_, v___x_4189_, v_t_4188_);
if (lean_obj_tag(v___x_4190_) == 0)
{
lean_object* v___x_4191_; lean_object* v___x_4192_; 
v___x_4191_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3);
v___x_4192_ = l_panic___redArg(v_inst_4186_, v___x_4191_);
return v___x_4192_;
}
else
{
lean_object* v_val_4193_; 
v_val_4193_ = lean_ctor_get(v___x_4190_, 0);
lean_inc(v_val_4193_);
lean_dec_ref_known(v___x_4190_, 1);
return v_val_4193_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x21___boxed(lean_object* v_00_u03b1_4194_, lean_object* v_00_u03b2_4195_, lean_object* v_inst_4196_, lean_object* v_inst_4197_, lean_object* v_k_4198_, lean_object* v_t_4199_){
_start:
{
lean_object* v_res_4200_; 
v_res_4200_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x21(v_00_u03b1_4194_, v_00_u03b2_4195_, v_inst_4196_, v_inst_4197_, v_k_4198_, v_t_4199_);
lean_dec_ref(v_inst_4197_);
return v_res_4200_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x21___redArg(lean_object* v_inst_4201_, lean_object* v_inst_4202_, lean_object* v_k_4203_, lean_object* v_t_4204_){
_start:
{
lean_object* v___x_4205_; lean_object* v___x_4206_; 
v___x_4205_ = lean_box(0);
v___x_4206_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x3f_go___redArg(v_inst_4201_, v_k_4203_, v___x_4205_, v_t_4204_);
if (lean_obj_tag(v___x_4206_) == 0)
{
lean_object* v___x_4207_; lean_object* v___x_4208_; 
v___x_4207_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3);
v___x_4208_ = l_panic___redArg(v_inst_4202_, v___x_4207_);
return v___x_4208_;
}
else
{
lean_object* v_val_4209_; 
v_val_4209_ = lean_ctor_get(v___x_4206_, 0);
lean_inc(v_val_4209_);
lean_dec_ref_known(v___x_4206_, 1);
return v_val_4209_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x21___redArg___boxed(lean_object* v_inst_4210_, lean_object* v_inst_4211_, lean_object* v_k_4212_, lean_object* v_t_4213_){
_start:
{
lean_object* v_res_4214_; 
v_res_4214_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x21___redArg(v_inst_4210_, v_inst_4211_, v_k_4212_, v_t_4213_);
lean_dec_ref(v_inst_4211_);
return v_res_4214_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x21(lean_object* v_00_u03b1_4215_, lean_object* v_00_u03b2_4216_, lean_object* v_inst_4217_, lean_object* v_inst_4218_, lean_object* v_k_4219_, lean_object* v_t_4220_){
_start:
{
lean_object* v___x_4221_; lean_object* v___x_4222_; 
v___x_4221_ = lean_box(0);
v___x_4222_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x3f_go___redArg(v_inst_4217_, v_k_4219_, v___x_4221_, v_t_4220_);
if (lean_obj_tag(v___x_4222_) == 0)
{
lean_object* v___x_4223_; lean_object* v___x_4224_; 
v___x_4223_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3);
v___x_4224_ = l_panic___redArg(v_inst_4218_, v___x_4223_);
return v___x_4224_;
}
else
{
lean_object* v_val_4225_; 
v_val_4225_ = lean_ctor_get(v___x_4222_, 0);
lean_inc(v_val_4225_);
lean_dec_ref_known(v___x_4222_, 1);
return v_val_4225_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x21___boxed(lean_object* v_00_u03b1_4226_, lean_object* v_00_u03b2_4227_, lean_object* v_inst_4228_, lean_object* v_inst_4229_, lean_object* v_k_4230_, lean_object* v_t_4231_){
_start:
{
lean_object* v_res_4232_; 
v_res_4232_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x21(v_00_u03b1_4226_, v_00_u03b2_4227_, v_inst_4228_, v_inst_4229_, v_k_4230_, v_t_4231_);
lean_dec_ref(v_inst_4229_);
return v_res_4232_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x21___redArg(lean_object* v_inst_4233_, lean_object* v_inst_4234_, lean_object* v_k_4235_, lean_object* v_t_4236_){
_start:
{
lean_object* v___x_4237_; lean_object* v___x_4238_; 
v___x_4237_ = lean_box(0);
v___x_4238_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x3f_go___redArg(v_inst_4233_, v_k_4235_, v___x_4237_, v_t_4236_);
if (lean_obj_tag(v___x_4238_) == 0)
{
lean_object* v___x_4239_; lean_object* v___x_4240_; 
v___x_4239_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3);
v___x_4240_ = l_panic___redArg(v_inst_4234_, v___x_4239_);
return v___x_4240_;
}
else
{
lean_object* v_val_4241_; 
v_val_4241_ = lean_ctor_get(v___x_4238_, 0);
lean_inc(v_val_4241_);
lean_dec_ref_known(v___x_4238_, 1);
return v_val_4241_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x21___redArg___boxed(lean_object* v_inst_4242_, lean_object* v_inst_4243_, lean_object* v_k_4244_, lean_object* v_t_4245_){
_start:
{
lean_object* v_res_4246_; 
v_res_4246_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x21___redArg(v_inst_4242_, v_inst_4243_, v_k_4244_, v_t_4245_);
lean_dec_ref(v_inst_4243_);
return v_res_4246_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x21(lean_object* v_00_u03b1_4247_, lean_object* v_00_u03b2_4248_, lean_object* v_inst_4249_, lean_object* v_inst_4250_, lean_object* v_k_4251_, lean_object* v_t_4252_){
_start:
{
lean_object* v___x_4253_; lean_object* v___x_4254_; 
v___x_4253_ = lean_box(0);
v___x_4254_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x3f_go___redArg(v_inst_4249_, v_k_4251_, v___x_4253_, v_t_4252_);
if (lean_obj_tag(v___x_4254_) == 0)
{
lean_object* v___x_4255_; lean_object* v___x_4256_; 
v___x_4255_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3, &l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3_once, _init_l_Std_DTreeMap_Internal_Impl_getEntryGE_x21___redArg___closed__3);
v___x_4256_ = l_panic___redArg(v_inst_4250_, v___x_4255_);
return v___x_4256_;
}
else
{
lean_object* v_val_4257_; 
v_val_4257_ = lean_ctor_get(v___x_4254_, 0);
lean_inc(v_val_4257_);
lean_dec_ref_known(v___x_4254_, 1);
return v_val_4257_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x21___boxed(lean_object* v_00_u03b1_4258_, lean_object* v_00_u03b2_4259_, lean_object* v_inst_4260_, lean_object* v_inst_4261_, lean_object* v_k_4262_, lean_object* v_t_4263_){
_start:
{
lean_object* v_res_4264_; 
v_res_4264_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x21(v_00_u03b1_4258_, v_00_u03b2_4259_, v_inst_4260_, v_inst_4261_, v_k_4262_, v_t_4263_);
lean_dec_ref(v_inst_4261_);
return v_res_4264_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGED___redArg(lean_object* v_inst_4265_, lean_object* v_k_4266_, lean_object* v_t_4267_, lean_object* v_fallback_4268_){
_start:
{
lean_object* v___x_4269_; lean_object* v___x_4270_; 
v___x_4269_ = lean_box(0);
v___x_4270_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x3f_go___redArg(v_inst_4265_, v_k_4266_, v___x_4269_, v_t_4267_);
if (lean_obj_tag(v___x_4270_) == 0)
{
lean_inc_ref(v_fallback_4268_);
return v_fallback_4268_;
}
else
{
lean_object* v_val_4271_; 
v_val_4271_ = lean_ctor_get(v___x_4270_, 0);
lean_inc(v_val_4271_);
lean_dec_ref_known(v___x_4270_, 1);
return v_val_4271_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGED___redArg___boxed(lean_object* v_inst_4272_, lean_object* v_k_4273_, lean_object* v_t_4274_, lean_object* v_fallback_4275_){
_start:
{
lean_object* v_res_4276_; 
v_res_4276_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGED___redArg(v_inst_4272_, v_k_4273_, v_t_4274_, v_fallback_4275_);
lean_dec_ref(v_fallback_4275_);
return v_res_4276_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGED(lean_object* v_00_u03b1_4277_, lean_object* v_00_u03b2_4278_, lean_object* v_inst_4279_, lean_object* v_k_4280_, lean_object* v_t_4281_, lean_object* v_fallback_4282_){
_start:
{
lean_object* v___x_4283_; lean_object* v___x_4284_; 
v___x_4283_ = lean_box(0);
v___x_4284_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x3f_go___redArg(v_inst_4279_, v_k_4280_, v___x_4283_, v_t_4281_);
if (lean_obj_tag(v___x_4284_) == 0)
{
lean_inc_ref(v_fallback_4282_);
return v_fallback_4282_;
}
else
{
lean_object* v_val_4285_; 
v_val_4285_ = lean_ctor_get(v___x_4284_, 0);
lean_inc(v_val_4285_);
lean_dec_ref_known(v___x_4284_, 1);
return v_val_4285_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGED___boxed(lean_object* v_00_u03b1_4286_, lean_object* v_00_u03b2_4287_, lean_object* v_inst_4288_, lean_object* v_k_4289_, lean_object* v_t_4290_, lean_object* v_fallback_4291_){
_start:
{
lean_object* v_res_4292_; 
v_res_4292_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGED(v_00_u03b1_4286_, v_00_u03b2_4287_, v_inst_4288_, v_k_4289_, v_t_4290_, v_fallback_4291_);
lean_dec_ref(v_fallback_4291_);
return v_res_4292_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGTD___redArg(lean_object* v_inst_4293_, lean_object* v_k_4294_, lean_object* v_t_4295_, lean_object* v_fallback_4296_){
_start:
{
lean_object* v___x_4297_; lean_object* v___x_4298_; 
v___x_4297_ = lean_box(0);
v___x_4298_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x3f_go___redArg(v_inst_4293_, v_k_4294_, v___x_4297_, v_t_4295_);
if (lean_obj_tag(v___x_4298_) == 0)
{
lean_inc_ref(v_fallback_4296_);
return v_fallback_4296_;
}
else
{
lean_object* v_val_4299_; 
v_val_4299_ = lean_ctor_get(v___x_4298_, 0);
lean_inc(v_val_4299_);
lean_dec_ref_known(v___x_4298_, 1);
return v_val_4299_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGTD___redArg___boxed(lean_object* v_inst_4300_, lean_object* v_k_4301_, lean_object* v_t_4302_, lean_object* v_fallback_4303_){
_start:
{
lean_object* v_res_4304_; 
v_res_4304_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGTD___redArg(v_inst_4300_, v_k_4301_, v_t_4302_, v_fallback_4303_);
lean_dec_ref(v_fallback_4303_);
return v_res_4304_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGTD(lean_object* v_00_u03b1_4305_, lean_object* v_00_u03b2_4306_, lean_object* v_inst_4307_, lean_object* v_k_4308_, lean_object* v_t_4309_, lean_object* v_fallback_4310_){
_start:
{
lean_object* v___x_4311_; lean_object* v___x_4312_; 
v___x_4311_ = lean_box(0);
v___x_4312_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x3f_go___redArg(v_inst_4307_, v_k_4308_, v___x_4311_, v_t_4309_);
if (lean_obj_tag(v___x_4312_) == 0)
{
lean_inc_ref(v_fallback_4310_);
return v_fallback_4310_;
}
else
{
lean_object* v_val_4313_; 
v_val_4313_ = lean_ctor_get(v___x_4312_, 0);
lean_inc(v_val_4313_);
lean_dec_ref_known(v___x_4312_, 1);
return v_val_4313_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGTD___boxed(lean_object* v_00_u03b1_4314_, lean_object* v_00_u03b2_4315_, lean_object* v_inst_4316_, lean_object* v_k_4317_, lean_object* v_t_4318_, lean_object* v_fallback_4319_){
_start:
{
lean_object* v_res_4320_; 
v_res_4320_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGTD(v_00_u03b1_4314_, v_00_u03b2_4315_, v_inst_4316_, v_k_4317_, v_t_4318_, v_fallback_4319_);
lean_dec_ref(v_fallback_4319_);
return v_res_4320_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLED___redArg(lean_object* v_inst_4321_, lean_object* v_k_4322_, lean_object* v_t_4323_, lean_object* v_fallback_4324_){
_start:
{
lean_object* v___x_4325_; lean_object* v___x_4326_; 
v___x_4325_ = lean_box(0);
v___x_4326_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x3f_go___redArg(v_inst_4321_, v_k_4322_, v___x_4325_, v_t_4323_);
if (lean_obj_tag(v___x_4326_) == 0)
{
lean_inc_ref(v_fallback_4324_);
return v_fallback_4324_;
}
else
{
lean_object* v_val_4327_; 
v_val_4327_ = lean_ctor_get(v___x_4326_, 0);
lean_inc(v_val_4327_);
lean_dec_ref_known(v___x_4326_, 1);
return v_val_4327_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLED___redArg___boxed(lean_object* v_inst_4328_, lean_object* v_k_4329_, lean_object* v_t_4330_, lean_object* v_fallback_4331_){
_start:
{
lean_object* v_res_4332_; 
v_res_4332_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLED___redArg(v_inst_4328_, v_k_4329_, v_t_4330_, v_fallback_4331_);
lean_dec_ref(v_fallback_4331_);
return v_res_4332_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLED(lean_object* v_00_u03b1_4333_, lean_object* v_00_u03b2_4334_, lean_object* v_inst_4335_, lean_object* v_k_4336_, lean_object* v_t_4337_, lean_object* v_fallback_4338_){
_start:
{
lean_object* v___x_4339_; lean_object* v___x_4340_; 
v___x_4339_ = lean_box(0);
v___x_4340_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x3f_go___redArg(v_inst_4335_, v_k_4336_, v___x_4339_, v_t_4337_);
if (lean_obj_tag(v___x_4340_) == 0)
{
lean_inc_ref(v_fallback_4338_);
return v_fallback_4338_;
}
else
{
lean_object* v_val_4341_; 
v_val_4341_ = lean_ctor_get(v___x_4340_, 0);
lean_inc(v_val_4341_);
lean_dec_ref_known(v___x_4340_, 1);
return v_val_4341_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLED___boxed(lean_object* v_00_u03b1_4342_, lean_object* v_00_u03b2_4343_, lean_object* v_inst_4344_, lean_object* v_k_4345_, lean_object* v_t_4346_, lean_object* v_fallback_4347_){
_start:
{
lean_object* v_res_4348_; 
v_res_4348_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLED(v_00_u03b1_4342_, v_00_u03b2_4343_, v_inst_4344_, v_k_4345_, v_t_4346_, v_fallback_4347_);
lean_dec_ref(v_fallback_4347_);
return v_res_4348_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLTD___redArg(lean_object* v_inst_4349_, lean_object* v_k_4350_, lean_object* v_t_4351_, lean_object* v_fallback_4352_){
_start:
{
lean_object* v___x_4353_; lean_object* v___x_4354_; 
v___x_4353_ = lean_box(0);
v___x_4354_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x3f_go___redArg(v_inst_4349_, v_k_4350_, v___x_4353_, v_t_4351_);
if (lean_obj_tag(v___x_4354_) == 0)
{
lean_inc_ref(v_fallback_4352_);
return v_fallback_4352_;
}
else
{
lean_object* v_val_4355_; 
v_val_4355_ = lean_ctor_get(v___x_4354_, 0);
lean_inc(v_val_4355_);
lean_dec_ref_known(v___x_4354_, 1);
return v_val_4355_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLTD___redArg___boxed(lean_object* v_inst_4356_, lean_object* v_k_4357_, lean_object* v_t_4358_, lean_object* v_fallback_4359_){
_start:
{
lean_object* v_res_4360_; 
v_res_4360_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLTD___redArg(v_inst_4356_, v_k_4357_, v_t_4358_, v_fallback_4359_);
lean_dec_ref(v_fallback_4359_);
return v_res_4360_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLTD(lean_object* v_00_u03b1_4361_, lean_object* v_00_u03b2_4362_, lean_object* v_inst_4363_, lean_object* v_k_4364_, lean_object* v_t_4365_, lean_object* v_fallback_4366_){
_start:
{
lean_object* v___x_4367_; lean_object* v___x_4368_; 
v___x_4367_ = lean_box(0);
v___x_4368_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x3f_go___redArg(v_inst_4363_, v_k_4364_, v___x_4367_, v_t_4365_);
if (lean_obj_tag(v___x_4368_) == 0)
{
lean_inc_ref(v_fallback_4366_);
return v_fallback_4366_;
}
else
{
lean_object* v_val_4369_; 
v_val_4369_ = lean_ctor_get(v___x_4368_, 0);
lean_inc(v_val_4369_);
lean_dec_ref_known(v___x_4368_, 1);
return v_val_4369_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLTD___boxed(lean_object* v_00_u03b1_4370_, lean_object* v_00_u03b2_4371_, lean_object* v_inst_4372_, lean_object* v_k_4373_, lean_object* v_t_4374_, lean_object* v_fallback_4375_){
_start:
{
lean_object* v_res_4376_; 
v_res_4376_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLTD(v_00_u03b1_4370_, v_00_u03b2_4371_, v_inst_4372_, v_k_4373_, v_t_4374_, v_fallback_4375_);
lean_dec_ref(v_fallback_4375_);
return v_res_4376_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGE___redArg(lean_object* v_inst_4377_, lean_object* v_k_4378_, lean_object* v_x_4379_){
_start:
{
lean_object* v_k_4380_; lean_object* v_v_4381_; lean_object* v_l_4382_; lean_object* v_r_4383_; lean_object* v___x_4384_; uint8_t v___x_4385_; 
v_k_4380_ = lean_ctor_get(v_x_4379_, 1);
lean_inc_n(v_k_4380_, 2);
v_v_4381_ = lean_ctor_get(v_x_4379_, 2);
lean_inc(v_v_4381_);
v_l_4382_ = lean_ctor_get(v_x_4379_, 3);
lean_inc(v_l_4382_);
v_r_4383_ = lean_ctor_get(v_x_4379_, 4);
lean_inc(v_r_4383_);
lean_dec(v_x_4379_);
lean_inc_ref(v_inst_4377_);
lean_inc(v_k_4378_);
v___x_4384_ = lean_apply_2(v_inst_4377_, v_k_4378_, v_k_4380_);
v___x_4385_ = lean_unbox(v___x_4384_);
switch(v___x_4385_)
{
case 0:
{
lean_object* v___x_4386_; lean_object* v___x_4387_; 
lean_dec(v_r_4383_);
v___x_4386_ = lean_box(0);
v___x_4387_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGE_x3f_go___redArg(v_inst_4377_, v_k_4378_, v___x_4386_, v_l_4382_);
if (lean_obj_tag(v___x_4387_) == 0)
{
lean_object* v___x_4388_; 
v___x_4388_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4388_, 0, v_k_4380_);
lean_ctor_set(v___x_4388_, 1, v_v_4381_);
return v___x_4388_;
}
else
{
lean_object* v_val_4389_; 
lean_dec(v_v_4381_);
lean_dec(v_k_4380_);
v_val_4389_ = lean_ctor_get(v___x_4387_, 0);
lean_inc(v_val_4389_);
lean_dec_ref_known(v___x_4387_, 1);
return v_val_4389_;
}
}
case 1:
{
lean_object* v___x_4390_; 
lean_dec(v_r_4383_);
lean_dec(v_l_4382_);
lean_dec(v_k_4378_);
lean_dec_ref(v_inst_4377_);
v___x_4390_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4390_, 0, v_k_4380_);
lean_ctor_set(v___x_4390_, 1, v_v_4381_);
return v___x_4390_;
}
default: 
{
lean_dec(v_l_4382_);
lean_dec(v_v_4381_);
lean_dec(v_k_4380_);
v_x_4379_ = v_r_4383_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGE(lean_object* v_00_u03b1_4392_, lean_object* v_00_u03b2_4393_, lean_object* v_inst_4394_, lean_object* v_inst_4395_, lean_object* v_k_4396_, lean_object* v_x_4397_, lean_object* v_x_4398_, lean_object* v_x_4399_){
_start:
{
lean_object* v___x_4400_; 
v___x_4400_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGE___redArg(v_inst_4394_, v_k_4396_, v_x_4397_);
return v___x_4400_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGT___redArg(lean_object* v_inst_4401_, lean_object* v_k_4402_, lean_object* v_x_4403_){
_start:
{
lean_object* v_k_4404_; lean_object* v_v_4405_; lean_object* v_l_4406_; lean_object* v_r_4407_; lean_object* v___x_4408_; lean_object* v___x_4409_; lean_object* v___x_4410_; uint8_t v___x_4411_; 
v_k_4404_ = lean_ctor_get(v_x_4403_, 1);
lean_inc_n(v_k_4404_, 2);
v_v_4405_ = lean_ctor_get(v_x_4403_, 2);
lean_inc(v_v_4405_);
v_l_4406_ = lean_ctor_get(v_x_4403_, 3);
lean_inc(v_l_4406_);
v_r_4407_ = lean_ctor_get(v_x_4403_, 4);
lean_inc(v_r_4407_);
lean_dec(v_x_4403_);
lean_inc_ref(v_inst_4401_);
lean_inc(v_k_4402_);
v___x_4408_ = lean_apply_2(v_inst_4401_, v_k_4402_, v_k_4404_);
v___x_4409_ = lean_obj_tag_nat(v___x_4408_);
v___x_4410_ = lean_unsigned_to_nat(0u);
v___x_4411_ = lean_nat_dec_eq(v___x_4409_, v___x_4410_);
if (v___x_4411_ == 0)
{
lean_dec(v_l_4406_);
lean_dec(v_v_4405_);
lean_dec(v_k_4404_);
v_x_4403_ = v_r_4407_;
goto _start;
}
else
{
lean_object* v___x_4413_; lean_object* v___x_4414_; 
lean_dec(v_r_4407_);
v___x_4413_ = lean_box(0);
v___x_4414_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGT_x3f_go___redArg(v_inst_4401_, v_k_4402_, v___x_4413_, v_l_4406_);
if (lean_obj_tag(v___x_4414_) == 0)
{
lean_object* v___x_4415_; 
v___x_4415_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4415_, 0, v_k_4404_);
lean_ctor_set(v___x_4415_, 1, v_v_4405_);
return v___x_4415_;
}
else
{
lean_object* v_val_4416_; 
lean_dec(v_v_4405_);
lean_dec(v_k_4404_);
v_val_4416_ = lean_ctor_get(v___x_4414_, 0);
lean_inc(v_val_4416_);
lean_dec_ref_known(v___x_4414_, 1);
return v_val_4416_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryGT(lean_object* v_00_u03b1_4417_, lean_object* v_00_u03b2_4418_, lean_object* v_inst_4419_, lean_object* v_inst_4420_, lean_object* v_k_4421_, lean_object* v_x_4422_, lean_object* v_x_4423_, lean_object* v_x_4424_){
_start:
{
lean_object* v___x_4425_; 
v___x_4425_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryGT___redArg(v_inst_4419_, v_k_4421_, v_x_4422_);
return v___x_4425_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLE___redArg(lean_object* v_inst_4426_, lean_object* v_k_4427_, lean_object* v_x_4428_){
_start:
{
lean_object* v_k_4429_; lean_object* v_v_4430_; lean_object* v_l_4431_; lean_object* v_r_4432_; lean_object* v___x_4433_; uint8_t v___x_4434_; 
v_k_4429_ = lean_ctor_get(v_x_4428_, 1);
lean_inc_n(v_k_4429_, 2);
v_v_4430_ = lean_ctor_get(v_x_4428_, 2);
lean_inc(v_v_4430_);
v_l_4431_ = lean_ctor_get(v_x_4428_, 3);
lean_inc(v_l_4431_);
v_r_4432_ = lean_ctor_get(v_x_4428_, 4);
lean_inc(v_r_4432_);
lean_dec(v_x_4428_);
lean_inc_ref(v_inst_4426_);
lean_inc(v_k_4427_);
v___x_4433_ = lean_apply_2(v_inst_4426_, v_k_4427_, v_k_4429_);
v___x_4434_ = lean_unbox(v___x_4433_);
switch(v___x_4434_)
{
case 0:
{
lean_dec(v_r_4432_);
lean_dec(v_v_4430_);
lean_dec(v_k_4429_);
v_x_4428_ = v_l_4431_;
goto _start;
}
case 1:
{
lean_object* v___x_4436_; 
lean_dec(v_r_4432_);
lean_dec(v_l_4431_);
lean_dec(v_k_4427_);
lean_dec_ref(v_inst_4426_);
v___x_4436_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4436_, 0, v_k_4429_);
lean_ctor_set(v___x_4436_, 1, v_v_4430_);
return v___x_4436_;
}
default: 
{
lean_object* v___x_4437_; lean_object* v___x_4438_; 
lean_dec(v_l_4431_);
v___x_4437_ = lean_box(0);
v___x_4438_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLE_x3f_go___redArg(v_inst_4426_, v_k_4427_, v___x_4437_, v_r_4432_);
if (lean_obj_tag(v___x_4438_) == 0)
{
lean_object* v___x_4439_; 
v___x_4439_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4439_, 0, v_k_4429_);
lean_ctor_set(v___x_4439_, 1, v_v_4430_);
return v___x_4439_;
}
else
{
lean_object* v_val_4440_; 
lean_dec(v_v_4430_);
lean_dec(v_k_4429_);
v_val_4440_ = lean_ctor_get(v___x_4438_, 0);
lean_inc(v_val_4440_);
lean_dec_ref_known(v___x_4438_, 1);
return v_val_4440_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLE(lean_object* v_00_u03b1_4441_, lean_object* v_00_u03b2_4442_, lean_object* v_inst_4443_, lean_object* v_inst_4444_, lean_object* v_k_4445_, lean_object* v_x_4446_, lean_object* v_x_4447_, lean_object* v_x_4448_){
_start:
{
lean_object* v___x_4449_; 
v___x_4449_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLE___redArg(v_inst_4443_, v_k_4445_, v_x_4446_);
return v___x_4449_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLT___redArg(lean_object* v_inst_4450_, lean_object* v_k_4451_, lean_object* v_x_4452_){
_start:
{
lean_object* v_k_4453_; lean_object* v_v_4454_; lean_object* v_l_4455_; lean_object* v_r_4456_; lean_object* v___x_4457_; lean_object* v___x_4458_; lean_object* v___x_4459_; uint8_t v___x_4460_; 
v_k_4453_ = lean_ctor_get(v_x_4452_, 1);
lean_inc_n(v_k_4453_, 2);
v_v_4454_ = lean_ctor_get(v_x_4452_, 2);
lean_inc(v_v_4454_);
v_l_4455_ = lean_ctor_get(v_x_4452_, 3);
lean_inc(v_l_4455_);
v_r_4456_ = lean_ctor_get(v_x_4452_, 4);
lean_inc(v_r_4456_);
lean_dec(v_x_4452_);
lean_inc_ref(v_inst_4450_);
lean_inc(v_k_4451_);
v___x_4457_ = lean_apply_2(v_inst_4450_, v_k_4451_, v_k_4453_);
v___x_4458_ = lean_obj_tag_nat(v___x_4457_);
v___x_4459_ = lean_unsigned_to_nat(2u);
v___x_4460_ = lean_nat_dec_eq(v___x_4458_, v___x_4459_);
if (v___x_4460_ == 0)
{
lean_dec(v_r_4456_);
lean_dec(v_v_4454_);
lean_dec(v_k_4453_);
v_x_4452_ = v_l_4455_;
goto _start;
}
else
{
lean_object* v___x_4462_; lean_object* v___x_4463_; 
lean_dec(v_l_4455_);
v___x_4462_ = lean_box(0);
v___x_4463_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLT_x3f_go___redArg(v_inst_4450_, v_k_4451_, v___x_4462_, v_r_4456_);
if (lean_obj_tag(v___x_4463_) == 0)
{
lean_object* v___x_4464_; 
v___x_4464_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4464_, 0, v_k_4453_);
lean_ctor_set(v___x_4464_, 1, v_v_4454_);
return v___x_4464_;
}
else
{
lean_object* v_val_4465_; 
lean_dec(v_v_4454_);
lean_dec(v_k_4453_);
v_val_4465_ = lean_ctor_get(v___x_4463_, 0);
lean_inc(v_val_4465_);
lean_dec_ref_known(v___x_4463_, 1);
return v_val_4465_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getEntryLT(lean_object* v_00_u03b1_4466_, lean_object* v_00_u03b2_4467_, lean_object* v_inst_4468_, lean_object* v_inst_4469_, lean_object* v_k_4470_, lean_object* v_x_4471_, lean_object* v_x_4472_, lean_object* v_x_4473_){
_start:
{
lean_object* v___x_4474_; 
v___x_4474_ = l_Std_DTreeMap_Internal_Impl_Const_getEntryLT___redArg(v_inst_4468_, v_k_4470_, v_x_4471_);
return v___x_4474_;
}
}
lean_object* runtime_initialize_Init_Data_Nat_Compare(uint8_t builtin);
lean_object* runtime_initialize_Std_Data_DTreeMap_Internal_Balanced(uint8_t builtin);
lean_object* runtime_initialize_Std_Data_DTreeMap_Internal_Ordered(uint8_t builtin);
lean_object* runtime_initialize_Init_BinderPredicates(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Option_BasicAux(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Nat_Lemmas(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Nat_Internal_Linear(uint8_t builtin);
lean_object* runtime_initialize_Init_Omega(uint8_t builtin);
lean_object* runtime_initialize_Init_RCases(uint8_t builtin);
lean_object* runtime_initialize_Init_WFTactics(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Data_DTreeMap_Internal_Queries(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Data_Nat_Compare(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Data_DTreeMap_Internal_Balanced(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Data_DTreeMap_Internal_Ordered(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_BinderPredicates(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Option_BasicAux(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Nat_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Nat_Internal_Linear(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_RCases(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_WFTactics(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Std_Data_DTreeMap_Internal_Queries(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Data_Nat_Compare(uint8_t builtin);
lean_object* initialize_Std_Data_DTreeMap_Internal_Balanced(uint8_t builtin);
lean_object* initialize_Std_Data_DTreeMap_Internal_Ordered(uint8_t builtin);
lean_object* initialize_Init_BinderPredicates(uint8_t builtin);
lean_object* initialize_Init_Data_Option_BasicAux(uint8_t builtin);
lean_object* initialize_Init_Data_Nat_Lemmas(uint8_t builtin);
lean_object* initialize_Init_Data_Nat_Internal_Linear(uint8_t builtin);
lean_object* initialize_Init_Omega(uint8_t builtin);
lean_object* initialize_Init_RCases(uint8_t builtin);
lean_object* initialize_Init_WFTactics(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Data_DTreeMap_Internal_Queries(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Data_Nat_Compare(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Data_DTreeMap_Internal_Balanced(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Data_DTreeMap_Internal_Ordered(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_BinderPredicates(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Option_BasicAux(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Nat_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Nat_Internal_Linear(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_RCases(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_WFTactics(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Data_DTreeMap_Internal_Queries(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Data_DTreeMap_Internal_Queries(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Data_DTreeMap_Internal_Queries(builtin);
}
#ifdef __cplusplus
}
#endif
