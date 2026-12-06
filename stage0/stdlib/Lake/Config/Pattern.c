// Lean compiler output
// Module: Lake.Config.Pattern
// Imports: public import Init.System.FilePath public import Std.Data.TreeMap.Basic public import Lean.Data.Name import Lake.Util.Name import Init.Data.String.TakeDrop public import Init.Data.String.Basic import Init.Data.Option.Coe import Init.Omega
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
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint8_t lean_string_memcmp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* l_flip(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
uint8_t l_Lean_Syntax_isOfKind(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getArg(lean_object*, lean_object*);
lean_object* l_Lean_SourceInfo_fromRef(lean_object*, uint8_t);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_String_toRawSubstring_x27(lean_object*);
lean_object* l_Lean_addMacroScope(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr3(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node2(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Syntax_matchesNull(lean_object*, lean_object*);
lean_object* l_Lean_replaceRef(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
uint8_t lean_uint32_dec_le(uint32_t, uint32_t);
lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(lean_object*, lean_object*, lean_object*);
uint8_t l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l_System_FilePath_normalize(lean_object*);
lean_object* l_System_FilePath_extension(lean_object*);
lean_object* l_System_FilePath_fileName(lean_object*);
static const lean_string_object l_Lake_term___x3d_x7e___00__closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lake"};
static const lean_object* l_Lake_term___x3d_x7e___00__closed__0 = (const lean_object*)&l_Lake_term___x3d_x7e___00__closed__0_value;
static const lean_string_object l_Lake_term___x3d_x7e___00__closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "term_=~_"};
static const lean_object* l_Lake_term___x3d_x7e___00__closed__1 = (const lean_object*)&l_Lake_term___x3d_x7e___00__closed__1_value;
static const lean_ctor_object l_Lake_term___x3d_x7e___00__closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_term___x3d_x7e___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(111, 69, 182, 10, 108, 181, 149, 180)}};
static const lean_ctor_object l_Lake_term___x3d_x7e___00__closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lake_term___x3d_x7e___00__closed__2_value_aux_0),((lean_object*)&l_Lake_term___x3d_x7e___00__closed__1_value),LEAN_SCALAR_PTR_LITERAL(61, 9, 58, 153, 13, 139, 75, 99)}};
static const lean_object* l_Lake_term___x3d_x7e___00__closed__2 = (const lean_object*)&l_Lake_term___x3d_x7e___00__closed__2_value;
static const lean_string_object l_Lake_term___x3d_x7e___00__closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "andthen"};
static const lean_object* l_Lake_term___x3d_x7e___00__closed__3 = (const lean_object*)&l_Lake_term___x3d_x7e___00__closed__3_value;
static const lean_ctor_object l_Lake_term___x3d_x7e___00__closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_term___x3d_x7e___00__closed__3_value),LEAN_SCALAR_PTR_LITERAL(40, 255, 78, 30, 143, 119, 117, 174)}};
static const lean_object* l_Lake_term___x3d_x7e___00__closed__4 = (const lean_object*)&l_Lake_term___x3d_x7e___00__closed__4_value;
static const lean_string_object l_Lake_term___x3d_x7e___00__closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " =~ "};
static const lean_object* l_Lake_term___x3d_x7e___00__closed__5 = (const lean_object*)&l_Lake_term___x3d_x7e___00__closed__5_value;
static const lean_ctor_object l_Lake_term___x3d_x7e___00__closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lake_term___x3d_x7e___00__closed__5_value)}};
static const lean_object* l_Lake_term___x3d_x7e___00__closed__6 = (const lean_object*)&l_Lake_term___x3d_x7e___00__closed__6_value;
static const lean_string_object l_Lake_term___x3d_x7e___00__closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "term"};
static const lean_object* l_Lake_term___x3d_x7e___00__closed__7 = (const lean_object*)&l_Lake_term___x3d_x7e___00__closed__7_value;
static const lean_ctor_object l_Lake_term___x3d_x7e___00__closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_term___x3d_x7e___00__closed__7_value),LEAN_SCALAR_PTR_LITERAL(187, 230, 181, 162, 253, 146, 122, 119)}};
static const lean_object* l_Lake_term___x3d_x7e___00__closed__8 = (const lean_object*)&l_Lake_term___x3d_x7e___00__closed__8_value;
static const lean_ctor_object l_Lake_term___x3d_x7e___00__closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 7}, .m_objs = {((lean_object*)&l_Lake_term___x3d_x7e___00__closed__8_value),((lean_object*)(((size_t)(51) << 1) | 1))}};
static const lean_object* l_Lake_term___x3d_x7e___00__closed__9 = (const lean_object*)&l_Lake_term___x3d_x7e___00__closed__9_value;
static const lean_ctor_object l_Lake_term___x3d_x7e___00__closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&l_Lake_term___x3d_x7e___00__closed__4_value),((lean_object*)&l_Lake_term___x3d_x7e___00__closed__6_value),((lean_object*)&l_Lake_term___x3d_x7e___00__closed__9_value)}};
static const lean_object* l_Lake_term___x3d_x7e___00__closed__10 = (const lean_object*)&l_Lake_term___x3d_x7e___00__closed__10_value;
static const lean_ctor_object l_Lake_term___x3d_x7e___00__closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 0, .m_other = 4, .m_tag = 4}, .m_objs = {((lean_object*)&l_Lake_term___x3d_x7e___00__closed__2_value),((lean_object*)(((size_t)(50) << 1) | 1)),((lean_object*)(((size_t)(51) << 1) | 1)),((lean_object*)&l_Lake_term___x3d_x7e___00__closed__10_value)}};
static const lean_object* l_Lake_term___x3d_x7e___00__closed__11 = (const lean_object*)&l_Lake_term___x3d_x7e___00__closed__11_value;
LEAN_EXPORT const lean_object* l_Lake_term___x3d_x7e__ = (const lean_object*)&l_Lake_term___x3d_x7e___00__closed__11_value;
static const lean_string_object l_Lake___aux__Lake__Config__Pattern______macroRules__Lake__term___x3d_x7e____1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l_Lake___aux__Lake__Config__Pattern______macroRules__Lake__term___x3d_x7e____1___closed__0 = (const lean_object*)&l_Lake___aux__Lake__Config__Pattern______macroRules__Lake__term___x3d_x7e____1___closed__0_value;
static const lean_string_object l_Lake___aux__Lake__Config__Pattern______macroRules__Lake__term___x3d_x7e____1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Parser"};
static const lean_object* l_Lake___aux__Lake__Config__Pattern______macroRules__Lake__term___x3d_x7e____1___closed__1 = (const lean_object*)&l_Lake___aux__Lake__Config__Pattern______macroRules__Lake__term___x3d_x7e____1___closed__1_value;
static const lean_string_object l_Lake___aux__Lake__Config__Pattern______macroRules__Lake__term___x3d_x7e____1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Term"};
static const lean_object* l_Lake___aux__Lake__Config__Pattern______macroRules__Lake__term___x3d_x7e____1___closed__2 = (const lean_object*)&l_Lake___aux__Lake__Config__Pattern______macroRules__Lake__term___x3d_x7e____1___closed__2_value;
static const lean_string_object l_Lake___aux__Lake__Config__Pattern______macroRules__Lake__term___x3d_x7e____1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "app"};
static const lean_object* l_Lake___aux__Lake__Config__Pattern______macroRules__Lake__term___x3d_x7e____1___closed__3 = (const lean_object*)&l_Lake___aux__Lake__Config__Pattern______macroRules__Lake__term___x3d_x7e____1___closed__3_value;
static const lean_ctor_object l_Lake___aux__Lake__Config__Pattern______macroRules__Lake__term___x3d_x7e____1___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake___aux__Lake__Config__Pattern______macroRules__Lake__term___x3d_x7e____1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lake___aux__Lake__Config__Pattern______macroRules__Lake__term___x3d_x7e____1___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lake___aux__Lake__Config__Pattern______macroRules__Lake__term___x3d_x7e____1___closed__4_value_aux_0),((lean_object*)&l_Lake___aux__Lake__Config__Pattern______macroRules__Lake__term___x3d_x7e____1___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lake___aux__Lake__Config__Pattern______macroRules__Lake__term___x3d_x7e____1___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lake___aux__Lake__Config__Pattern______macroRules__Lake__term___x3d_x7e____1___closed__4_value_aux_1),((lean_object*)&l_Lake___aux__Lake__Config__Pattern______macroRules__Lake__term___x3d_x7e____1___closed__2_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lake___aux__Lake__Config__Pattern______macroRules__Lake__term___x3d_x7e____1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lake___aux__Lake__Config__Pattern______macroRules__Lake__term___x3d_x7e____1___closed__4_value_aux_2),((lean_object*)&l_Lake___aux__Lake__Config__Pattern______macroRules__Lake__term___x3d_x7e____1___closed__3_value),LEAN_SCALAR_PTR_LITERAL(69, 118, 10, 41, 220, 156, 243, 179)}};
static const lean_object* l_Lake___aux__Lake__Config__Pattern______macroRules__Lake__term___x3d_x7e____1___closed__4 = (const lean_object*)&l_Lake___aux__Lake__Config__Pattern______macroRules__Lake__term___x3d_x7e____1___closed__4_value;
static const lean_string_object l_Lake___aux__Lake__Config__Pattern______macroRules__Lake__term___x3d_x7e____1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "IsPattern.satisfies"};
static const lean_object* l_Lake___aux__Lake__Config__Pattern______macroRules__Lake__term___x3d_x7e____1___closed__5 = (const lean_object*)&l_Lake___aux__Lake__Config__Pattern______macroRules__Lake__term___x3d_x7e____1___closed__5_value;
static lean_once_cell_t l_Lake___aux__Lake__Config__Pattern______macroRules__Lake__term___x3d_x7e____1___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake___aux__Lake__Config__Pattern______macroRules__Lake__term___x3d_x7e____1___closed__6;
static const lean_string_object l_Lake___aux__Lake__Config__Pattern______macroRules__Lake__term___x3d_x7e____1___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "IsPattern"};
static const lean_object* l_Lake___aux__Lake__Config__Pattern______macroRules__Lake__term___x3d_x7e____1___closed__7 = (const lean_object*)&l_Lake___aux__Lake__Config__Pattern______macroRules__Lake__term___x3d_x7e____1___closed__7_value;
static const lean_string_object l_Lake___aux__Lake__Config__Pattern______macroRules__Lake__term___x3d_x7e____1___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "satisfies"};
static const lean_object* l_Lake___aux__Lake__Config__Pattern______macroRules__Lake__term___x3d_x7e____1___closed__8 = (const lean_object*)&l_Lake___aux__Lake__Config__Pattern______macroRules__Lake__term___x3d_x7e____1___closed__8_value;
static const lean_ctor_object l_Lake___aux__Lake__Config__Pattern______macroRules__Lake__term___x3d_x7e____1___closed__9_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake___aux__Lake__Config__Pattern______macroRules__Lake__term___x3d_x7e____1___closed__7_value),LEAN_SCALAR_PTR_LITERAL(203, 197, 37, 81, 87, 23, 4, 135)}};
static const lean_ctor_object l_Lake___aux__Lake__Config__Pattern______macroRules__Lake__term___x3d_x7e____1___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lake___aux__Lake__Config__Pattern______macroRules__Lake__term___x3d_x7e____1___closed__9_value_aux_0),((lean_object*)&l_Lake___aux__Lake__Config__Pattern______macroRules__Lake__term___x3d_x7e____1___closed__8_value),LEAN_SCALAR_PTR_LITERAL(125, 16, 93, 115, 165, 91, 116, 240)}};
static const lean_object* l_Lake___aux__Lake__Config__Pattern______macroRules__Lake__term___x3d_x7e____1___closed__9 = (const lean_object*)&l_Lake___aux__Lake__Config__Pattern______macroRules__Lake__term___x3d_x7e____1___closed__9_value;
static const lean_ctor_object l_Lake___aux__Lake__Config__Pattern______macroRules__Lake__term___x3d_x7e____1___closed__10_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_term___x3d_x7e___00__closed__0_value),LEAN_SCALAR_PTR_LITERAL(111, 69, 182, 10, 108, 181, 149, 180)}};
static const lean_ctor_object l_Lake___aux__Lake__Config__Pattern______macroRules__Lake__term___x3d_x7e____1___closed__10_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lake___aux__Lake__Config__Pattern______macroRules__Lake__term___x3d_x7e____1___closed__10_value_aux_0),((lean_object*)&l_Lake___aux__Lake__Config__Pattern______macroRules__Lake__term___x3d_x7e____1___closed__7_value),LEAN_SCALAR_PTR_LITERAL(103, 171, 122, 173, 131, 19, 19, 187)}};
static const lean_ctor_object l_Lake___aux__Lake__Config__Pattern______macroRules__Lake__term___x3d_x7e____1___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lake___aux__Lake__Config__Pattern______macroRules__Lake__term___x3d_x7e____1___closed__10_value_aux_1),((lean_object*)&l_Lake___aux__Lake__Config__Pattern______macroRules__Lake__term___x3d_x7e____1___closed__8_value),LEAN_SCALAR_PTR_LITERAL(73, 173, 192, 140, 178, 195, 226, 127)}};
static const lean_object* l_Lake___aux__Lake__Config__Pattern______macroRules__Lake__term___x3d_x7e____1___closed__10 = (const lean_object*)&l_Lake___aux__Lake__Config__Pattern______macroRules__Lake__term___x3d_x7e____1___closed__10_value;
static const lean_ctor_object l_Lake___aux__Lake__Config__Pattern______macroRules__Lake__term___x3d_x7e____1___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lake___aux__Lake__Config__Pattern______macroRules__Lake__term___x3d_x7e____1___closed__10_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake___aux__Lake__Config__Pattern______macroRules__Lake__term___x3d_x7e____1___closed__11 = (const lean_object*)&l_Lake___aux__Lake__Config__Pattern______macroRules__Lake__term___x3d_x7e____1___closed__11_value;
static const lean_ctor_object l_Lake___aux__Lake__Config__Pattern______macroRules__Lake__term___x3d_x7e____1___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lake___aux__Lake__Config__Pattern______macroRules__Lake__term___x3d_x7e____1___closed__11_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake___aux__Lake__Config__Pattern______macroRules__Lake__term___x3d_x7e____1___closed__12 = (const lean_object*)&l_Lake___aux__Lake__Config__Pattern______macroRules__Lake__term___x3d_x7e____1___closed__12_value;
static const lean_string_object l_Lake___aux__Lake__Config__Pattern______macroRules__Lake__term___x3d_x7e____1___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "null"};
static const lean_object* l_Lake___aux__Lake__Config__Pattern______macroRules__Lake__term___x3d_x7e____1___closed__13 = (const lean_object*)&l_Lake___aux__Lake__Config__Pattern______macroRules__Lake__term___x3d_x7e____1___closed__13_value;
static const lean_ctor_object l_Lake___aux__Lake__Config__Pattern______macroRules__Lake__term___x3d_x7e____1___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake___aux__Lake__Config__Pattern______macroRules__Lake__term___x3d_x7e____1___closed__13_value),LEAN_SCALAR_PTR_LITERAL(24, 58, 49, 223, 146, 207, 197, 136)}};
static const lean_object* l_Lake___aux__Lake__Config__Pattern______macroRules__Lake__term___x3d_x7e____1___closed__14 = (const lean_object*)&l_Lake___aux__Lake__Config__Pattern______macroRules__Lake__term___x3d_x7e____1___closed__14_value;
LEAN_EXPORT lean_object* l_Lake___aux__Lake__Config__Pattern______macroRules__Lake__term___x3d_x7e____1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake___aux__Lake__Config__Pattern______macroRules__Lake__term___x3d_x7e____1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake___aux__Lake__Config__Pattern______unexpand__Lake__IsPattern__satisfies__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "ident"};
static const lean_object* l_Lake___aux__Lake__Config__Pattern______unexpand__Lake__IsPattern__satisfies__1___closed__0 = (const lean_object*)&l_Lake___aux__Lake__Config__Pattern______unexpand__Lake__IsPattern__satisfies__1___closed__0_value;
static const lean_ctor_object l_Lake___aux__Lake__Config__Pattern______unexpand__Lake__IsPattern__satisfies__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake___aux__Lake__Config__Pattern______unexpand__Lake__IsPattern__satisfies__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(52, 159, 208, 51, 14, 60, 6, 71)}};
static const lean_object* l_Lake___aux__Lake__Config__Pattern______unexpand__Lake__IsPattern__satisfies__1___closed__1 = (const lean_object*)&l_Lake___aux__Lake__Config__Pattern______unexpand__Lake__IsPattern__satisfies__1___closed__1_value;
LEAN_EXPORT lean_object* l_Lake___aux__Lake__Config__Pattern______unexpand__Lake__IsPattern__satisfies__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake___aux__Lake__Config__Pattern______unexpand__Lake__IsPattern__satisfies__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_PatternDescr_ctorIdx___impl___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_PatternDescr_ctorIdx___impl___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_PatternDescr_ctorIdx___impl(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_PatternDescr_ctorIdx___impl___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_PatternDescr_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_PatternDescr_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_PatternDescr_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_PatternDescr_not_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_PatternDescr_not_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_PatternDescr_all_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_PatternDescr_all_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_PatternDescr_any_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_PatternDescr_any_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_PatternDescr_coe_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_PatternDescr_coe_elim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_instInhabitedPattern_default__1___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_instInhabitedPattern_default__1___redArg___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lake_instInhabitedPattern_default__1___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instInhabitedPattern_default__1___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instInhabitedPattern_default__1___redArg___closed__0 = (const lean_object*)&l_Lake_instInhabitedPattern_default__1___redArg___closed__0_value;
static const lean_ctor_object l_Lake_instInhabitedPattern_default__1___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_instInhabitedPattern_default__1___redArg___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_instInhabitedPattern_default__1___redArg___closed__1 = (const lean_object*)&l_Lake_instInhabitedPattern_default__1___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Lake_instInhabitedPattern_default__1___redArg();
LEAN_EXPORT lean_object* l_Lake_instInhabitedPattern_default__1___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lake_instInhabitedPattern_default__1___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instInhabitedPattern_default__1___closed__0;
LEAN_EXPORT lean_object* l_Lake_instInhabitedPattern_default__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instInhabitedPattern___redArg();
LEAN_EXPORT lean_object* l_Lake_instInhabitedPattern___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_instInhabitedPattern(lean_object*, lean_object*);
static lean_once_cell_t l_Lake_instInhabitedPatternDescr_default__1___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instInhabitedPatternDescr_default__1___redArg___closed__0;
LEAN_EXPORT lean_object* l_Lake_instInhabitedPatternDescr_default__1___redArg();
LEAN_EXPORT lean_object* l_Lake_instInhabitedPatternDescr_default__1___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lake_instInhabitedPatternDescr_default__1___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instInhabitedPatternDescr_default__1___closed__0;
LEAN_EXPORT lean_object* l_Lake_instInhabitedPatternDescr_default__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instInhabitedPatternDescr___redArg();
LEAN_EXPORT lean_object* l_Lake_instInhabitedPatternDescr___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_instInhabitedPatternDescr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instCoePatternDescr___redArg___lam__0(lean_object*);
static const lean_closure_object l_Lake_instCoePatternDescr___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instCoePatternDescr___redArg___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instCoePatternDescr___redArg___closed__0 = (const lean_object*)&l_Lake_instCoePatternDescr___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_instCoePatternDescr___redArg();
LEAN_EXPORT lean_object* l_Lake_instCoePatternDescr___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_instCoePatternDescr(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_Pattern_matches___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Pattern_matches___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_Pattern_matches(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Pattern_matches___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_instIsPatternPattern___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instIsPatternPattern___redArg___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_instIsPatternPattern___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instIsPatternPattern___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instIsPatternPattern___redArg___closed__0 = (const lean_object*)&l_Lake_instIsPatternPattern___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_instIsPatternPattern___redArg();
LEAN_EXPORT lean_object* l_Lake_instIsPatternPattern___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_instIsPatternPattern(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_PatternDescr_matches___redArg___lam__0(lean_object*, uint8_t, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_PatternDescr_matches___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_PatternDescr_matches___redArg___lam__1(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_PatternDescr_matches___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_PatternDescr_matches___redArg___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_PatternDescr_matches___redArg___lam__2___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_PatternDescr_matches___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_PatternDescr_matches___redArg___closed__0 = (const lean_object*)&l_Lake_PatternDescr_matches___redArg___closed__0_value;
static const lean_closure_object l_Lake_PatternDescr_matches___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_PatternDescr_matches___redArg___closed__1 = (const lean_object*)&l_Lake_PatternDescr_matches___redArg___closed__1_value;
static const lean_closure_object l_Lake_PatternDescr_matches___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_PatternDescr_matches___redArg___closed__2 = (const lean_object*)&l_Lake_PatternDescr_matches___redArg___closed__2_value;
static const lean_closure_object l_Lake_PatternDescr_matches___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_PatternDescr_matches___redArg___closed__3 = (const lean_object*)&l_Lake_PatternDescr_matches___redArg___closed__3_value;
static const lean_closure_object l_Lake_PatternDescr_matches___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_PatternDescr_matches___redArg___closed__4 = (const lean_object*)&l_Lake_PatternDescr_matches___redArg___closed__4_value;
static const lean_closure_object l_Lake_PatternDescr_matches___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_PatternDescr_matches___redArg___closed__5 = (const lean_object*)&l_Lake_PatternDescr_matches___redArg___closed__5_value;
static const lean_closure_object l_Lake_PatternDescr_matches___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_PatternDescr_matches___redArg___closed__6 = (const lean_object*)&l_Lake_PatternDescr_matches___redArg___closed__6_value;
static const lean_ctor_object l_Lake_PatternDescr_matches___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_PatternDescr_matches___redArg___closed__0_value),((lean_object*)&l_Lake_PatternDescr_matches___redArg___closed__1_value)}};
static const lean_object* l_Lake_PatternDescr_matches___redArg___closed__7 = (const lean_object*)&l_Lake_PatternDescr_matches___redArg___closed__7_value;
static const lean_ctor_object l_Lake_PatternDescr_matches___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_PatternDescr_matches___redArg___closed__7_value),((lean_object*)&l_Lake_PatternDescr_matches___redArg___closed__2_value),((lean_object*)&l_Lake_PatternDescr_matches___redArg___closed__3_value),((lean_object*)&l_Lake_PatternDescr_matches___redArg___closed__4_value),((lean_object*)&l_Lake_PatternDescr_matches___redArg___closed__5_value)}};
static const lean_object* l_Lake_PatternDescr_matches___redArg___closed__8 = (const lean_object*)&l_Lake_PatternDescr_matches___redArg___closed__8_value;
static const lean_ctor_object l_Lake_PatternDescr_matches___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_PatternDescr_matches___redArg___closed__8_value),((lean_object*)&l_Lake_PatternDescr_matches___redArg___closed__6_value)}};
static const lean_object* l_Lake_PatternDescr_matches___redArg___closed__9 = (const lean_object*)&l_Lake_PatternDescr_matches___redArg___closed__9_value;
LEAN_EXPORT uint8_t l_Lake_PatternDescr_matches___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_PatternDescr_matches___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_PatternDescr_matches(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_PatternDescr_matches___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instIsPatternPatternDescr___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_instIsPatternPatternDescr(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Pattern_ofFn___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Pattern_ofFn(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instCoeForallBoolPattern___redArg___lam__0(lean_object*);
static const lean_closure_object l_Lake_instCoeForallBoolPattern___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instCoeForallBoolPattern___redArg___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instCoeForallBoolPattern___redArg___closed__0 = (const lean_object*)&l_Lake_instCoeForallBoolPattern___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_instCoeForallBoolPattern___redArg();
LEAN_EXPORT lean_object* l_Lake_instCoeForallBoolPattern___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_instCoeForallBoolPattern(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_Pattern_ofDescr___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Pattern_ofDescr___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Pattern_ofDescr___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Pattern_ofDescr(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_instCoePatternDescrPatternOfIsPattern___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instCoePatternDescrPatternOfIsPattern___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instCoePatternDescrPatternOfIsPattern___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instCoePatternDescrPatternOfIsPattern___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_instCoePatternDescrPatternOfIsPattern(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_Pattern_not___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Pattern_not___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Pattern_not___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Pattern_not(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Pattern_all___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Pattern_all(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Pattern_any___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Pattern_any(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lake_PatternDescr_empty___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_PatternDescr_empty___redArg___closed__0 = (const lean_object*)&l_Lake_PatternDescr_empty___redArg___closed__0_value;
static const lean_ctor_object l_Lake_PatternDescr_empty___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 2}, .m_objs = {((lean_object*)&l_Lake_PatternDescr_empty___redArg___closed__0_value)}};
static const lean_object* l_Lake_PatternDescr_empty___redArg___closed__1 = (const lean_object*)&l_Lake_PatternDescr_empty___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Lake_PatternDescr_empty___redArg();
LEAN_EXPORT lean_object* l_Lake_PatternDescr_empty___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lake_PatternDescr_empty___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_PatternDescr_empty___closed__0;
LEAN_EXPORT lean_object* l_Lake_PatternDescr_empty(lean_object*, lean_object*);
static const lean_string_object l_Lake_Pattern_empty___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "empty"};
static const lean_object* l_Lake_Pattern_empty___redArg___closed__0 = (const lean_object*)&l_Lake_Pattern_empty___redArg___closed__0_value;
static const lean_ctor_object l_Lake_Pattern_empty___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_Pattern_empty___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(103, 82, 154, 99, 191, 124, 127, 105)}};
static const lean_object* l_Lake_Pattern_empty___redArg___closed__1 = (const lean_object*)&l_Lake_Pattern_empty___redArg___closed__1_value;
static lean_once_cell_t l_Lake_Pattern_empty___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Pattern_empty___redArg___closed__2;
static lean_once_cell_t l_Lake_Pattern_empty___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Pattern_empty___redArg___closed__3;
LEAN_EXPORT lean_object* l_Lake_Pattern_empty___redArg();
LEAN_EXPORT lean_object* l_Lake_Pattern_empty___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lake_Pattern_empty___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Pattern_empty___closed__0;
LEAN_EXPORT lean_object* l_Lake_Pattern_empty(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instEmptyCollectionPatternDescr___redArg();
LEAN_EXPORT lean_object* l_Lake_instEmptyCollectionPatternDescr___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_instEmptyCollectionPatternDescr(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instEmptyCollectionPattern___redArg();
LEAN_EXPORT lean_object* l_Lake_instEmptyCollectionPattern___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_instEmptyCollectionPattern(lean_object*, lean_object*);
static const lean_ctor_object l_Lake_PatternDescr_star___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lake_PatternDescr_empty___redArg___closed__0_value)}};
static const lean_object* l_Lake_PatternDescr_star___redArg___closed__0 = (const lean_object*)&l_Lake_PatternDescr_star___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_PatternDescr_star___redArg();
LEAN_EXPORT lean_object* l_Lake_PatternDescr_star___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lake_PatternDescr_star___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_PatternDescr_star___closed__0;
LEAN_EXPORT lean_object* l_Lake_PatternDescr_star(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_Pattern_star___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Pattern_star___redArg___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lake_Pattern_star___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_Pattern_star___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Pattern_star___redArg___closed__0 = (const lean_object*)&l_Lake_Pattern_star___redArg___closed__0_value;
static const lean_string_object l_Lake_Pattern_star___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "star"};
static const lean_object* l_Lake_Pattern_star___redArg___closed__1 = (const lean_object*)&l_Lake_Pattern_star___redArg___closed__1_value;
static const lean_ctor_object l_Lake_Pattern_star___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_Pattern_star___redArg___closed__1_value),LEAN_SCALAR_PTR_LITERAL(111, 171, 138, 133, 66, 70, 83, 43)}};
static const lean_object* l_Lake_Pattern_star___redArg___closed__2 = (const lean_object*)&l_Lake_Pattern_star___redArg___closed__2_value;
static lean_once_cell_t l_Lake_Pattern_star___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Pattern_star___redArg___closed__3;
static lean_once_cell_t l_Lake_Pattern_star___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Pattern_star___redArg___closed__4;
LEAN_EXPORT lean_object* l_Lake_Pattern_star___redArg();
LEAN_EXPORT lean_object* l_Lake_Pattern_star___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lake_Pattern_star___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Pattern_star___closed__0;
LEAN_EXPORT lean_object* l_Lake_Pattern_star(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_StrPatDescr_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Lake_StrPatDescr_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_StrPatDescr_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_StrPatDescr_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_StrPatDescr_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_StrPatDescr_mem_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_StrPatDescr_mem_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_StrPatDescr_startsWith_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_StrPatDescr_startsWith_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_StrPatDescr_endsWith_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_StrPatDescr_endsWith_elim(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lake_instInhabitedStrPatDescr_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_instInhabitedStrPatDescr_default___closed__0 = (const lean_object*)&l_Lake_instInhabitedStrPatDescr_default___closed__0_value;
static const lean_ctor_object l_Lake_instInhabitedStrPatDescr_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_instInhabitedStrPatDescr_default___closed__0_value)}};
static const lean_object* l_Lake_instInhabitedStrPatDescr_default___closed__1 = (const lean_object*)&l_Lake_instInhabitedStrPatDescr_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lake_instInhabitedStrPatDescr_default = (const lean_object*)&l_Lake_instInhabitedStrPatDescr_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lake_instInhabitedStrPatDescr = (const lean_object*)&l_Lake_instInhabitedStrPatDescr_default___closed__1_value;
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lake_StrPatDescr_matches_spec__0_spec__0(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lake_StrPatDescr_matches_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_contains___at___00Lake_StrPatDescr_matches_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_contains___at___00Lake_StrPatDescr_matches_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_StrPatDescr_matches(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_StrPatDescr_matches___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_instIsPatternStrPatDescrString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_StrPatDescr_matches___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instIsPatternStrPatDescrString___closed__0 = (const lean_object*)&l_Lake_instIsPatternStrPatDescrString___closed__0_value;
static const lean_closure_object l_Lake_instIsPatternStrPatDescrString___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*4, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_flip, .m_arity = 6, .m_num_fixed = 4, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_instIsPatternStrPatDescrString___closed__0_value)} };
static const lean_object* l_Lake_instIsPatternStrPatDescrString___closed__1 = (const lean_object*)&l_Lake_instIsPatternStrPatDescrString___closed__1_value;
LEAN_EXPORT const lean_object* l_Lake_instIsPatternStrPatDescrString = (const lean_object*)&l_Lake_instIsPatternStrPatDescrString___closed__1_value;
LEAN_EXPORT uint8_t l_Lake_StrPat_mem___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_StrPat_mem___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_StrPat_mem(lean_object*);
LEAN_EXPORT lean_object* l_Lake_instCoeArrayStringStrPatDescr___lam__0(lean_object*);
static const lean_closure_object l_Lake_instCoeArrayStringStrPatDescr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instCoeArrayStringStrPatDescr___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instCoeArrayStringStrPatDescr___closed__0 = (const lean_object*)&l_Lake_instCoeArrayStringStrPatDescr___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instCoeArrayStringStrPatDescr = (const lean_object*)&l_Lake_instCoeArrayStringStrPatDescr___closed__0_value;
static const lean_closure_object l_Lake_instCoeArrayStringStrPat___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_StrPat_mem, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instCoeArrayStringStrPat___closed__0 = (const lean_object*)&l_Lake_instCoeArrayStringStrPat___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instCoeArrayStringStrPat = (const lean_object*)&l_Lake_instCoeArrayStringStrPat___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_StrPat_startsWith(lean_object*);
LEAN_EXPORT lean_object* l_Lake_StrPat_endsWith(lean_object*);
LEAN_EXPORT lean_object* l_Lake_StrPatDescr_beq(lean_object*);
LEAN_EXPORT uint8_t l_Lake_StrPat_beq___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_StrPat_beq___lam__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lake_StrPat_beq___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "beq"};
static const lean_object* l_Lake_StrPat_beq___closed__0 = (const lean_object*)&l_Lake_StrPat_beq___closed__0_value;
static const lean_ctor_object l_Lake_StrPat_beq___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_StrPat_beq___closed__0_value),LEAN_SCALAR_PTR_LITERAL(218, 198, 220, 8, 234, 83, 51, 77)}};
static const lean_object* l_Lake_StrPat_beq___closed__1 = (const lean_object*)&l_Lake_StrPat_beq___closed__1_value;
LEAN_EXPORT lean_object* l_Lake_StrPat_beq(lean_object*);
static const lean_closure_object l_Lake_instCoeStringStrPatDescr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_StrPatDescr_beq, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instCoeStringStrPatDescr___closed__0 = (const lean_object*)&l_Lake_instCoeStringStrPatDescr___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instCoeStringStrPatDescr = (const lean_object*)&l_Lake_instCoeStringStrPatDescr___closed__0_value;
static const lean_closure_object l_Lake_instCoeStringStrPat___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_StrPat_beq, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instCoeStringStrPat___closed__0 = (const lean_object*)&l_Lake_instCoeStringStrPat___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instCoeStringStrPat = (const lean_object*)&l_Lake_instCoeStringStrPat___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_PathPatDescr_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l_Lake_PathPatDescr_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_PathPatDescr_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_PathPatDescr_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_PathPatDescr_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_PathPatDescr_path_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_PathPatDescr_path_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_PathPatDescr_extension_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_PathPatDescr_extension_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_PathPatDescr_fileName_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_PathPatDescr_fileName_elim(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lake_instInhabitedPathPatDescr_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instInhabitedPathPatDescr_default___closed__0;
LEAN_EXPORT lean_object* l_Lake_instInhabitedPathPatDescr_default;
LEAN_EXPORT lean_object* l_Lake_instInhabitedPathPatDescr;
LEAN_EXPORT uint8_t l_Lake_PathPatDescr_eq___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_PathPatDescr_eq___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_PathPatDescr_eq(lean_object*);
LEAN_EXPORT uint8_t l_Lake_PathPatDescr_matches(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_PathPatDescr_matches___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_instIsPatternPathPatDescrFilePath___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_PathPatDescr_matches___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instIsPatternPathPatDescrFilePath___closed__0 = (const lean_object*)&l_Lake_instIsPatternPathPatDescrFilePath___closed__0_value;
static const lean_closure_object l_Lake_instIsPatternPathPatDescrFilePath___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*4, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_flip, .m_arity = 6, .m_num_fixed = 4, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_instIsPatternPathPatDescrFilePath___closed__0_value)} };
static const lean_object* l_Lake_instIsPatternPathPatDescrFilePath___closed__1 = (const lean_object*)&l_Lake_instIsPatternPathPatDescrFilePath___closed__1_value;
LEAN_EXPORT const lean_object* l_Lake_instIsPatternPathPatDescrFilePath = (const lean_object*)&l_Lake_instIsPatternPathPatDescrFilePath___closed__1_value;
LEAN_EXPORT uint8_t l_Lake_PathPat_path___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_PathPat_path___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_PathPat_path(lean_object*);
LEAN_EXPORT lean_object* l_Lake_PathPat_extension(lean_object*);
LEAN_EXPORT lean_object* l_Lake_PathPat_fileName(lean_object*);
LEAN_EXPORT uint8_t l_Lake_isVerLike(lean_object*);
LEAN_EXPORT lean_object* l_Lake_isVerLike___boxed(lean_object*);
static const lean_closure_object l_Lake_StrPat_verLike___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_isVerLike___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_StrPat_verLike___closed__0 = (const lean_object*)&l_Lake_StrPat_verLike___closed__0_value;
static const lean_string_object l_Lake_StrPat_verLike___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "verLike"};
static const lean_object* l_Lake_StrPat_verLike___closed__1 = (const lean_object*)&l_Lake_StrPat_verLike___closed__1_value;
static const lean_ctor_object l_Lake_StrPat_verLike___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_StrPat_verLike___closed__1_value),LEAN_SCALAR_PTR_LITERAL(106, 174, 94, 161, 245, 97, 255, 76)}};
static const lean_object* l_Lake_StrPat_verLike___closed__2 = (const lean_object*)&l_Lake_StrPat_verLike___closed__2_value;
static const lean_ctor_object l_Lake_StrPat_verLike___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_StrPat_verLike___closed__0_value),((lean_object*)&l_Lake_StrPat_verLike___closed__2_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_StrPat_verLike___closed__3 = (const lean_object*)&l_Lake_StrPat_verLike___closed__3_value;
LEAN_EXPORT const lean_object* l_Lake_StrPat_verLike = (const lean_object*)&l_Lake_StrPat_verLike___closed__3_value;
static const lean_string_object l_Lake_defaultVersionTags___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "default"};
static const lean_object* l_Lake_defaultVersionTags___closed__0 = (const lean_object*)&l_Lake_defaultVersionTags___closed__0_value;
static const lean_ctor_object l_Lake_defaultVersionTags___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_defaultVersionTags___closed__0_value),LEAN_SCALAR_PTR_LITERAL(29, 214, 131, 210, 10, 90, 37, 134)}};
static const lean_object* l_Lake_defaultVersionTags___closed__1 = (const lean_object*)&l_Lake_defaultVersionTags___closed__1_value;
static const lean_ctor_object l_Lake_defaultVersionTags___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_StrPat_verLike___closed__0_value),((lean_object*)&l_Lake_defaultVersionTags___closed__1_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_defaultVersionTags___closed__2 = (const lean_object*)&l_Lake_defaultVersionTags___closed__2_value;
LEAN_EXPORT const lean_object* l_Lake_defaultVersionTags = (const lean_object*)&l_Lake_defaultVersionTags___closed__2_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_versionTagPresets_spec__0___redArg(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lake_versionTagPresets___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_versionTagPresets___closed__0;
static lean_once_cell_t l_Lake_versionTagPresets___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_versionTagPresets___closed__1;
LEAN_EXPORT lean_object* l_Lake_versionTagPresets;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_versionTagPresets_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_object* _init_l_Lake___aux__Lake__Config__Pattern______macroRules__Lake__term___x3d_x7e____1___closed__6(void){
_start:
{
lean_object* v___x_38_; lean_object* v___x_39_; 
v___x_38_ = ((lean_object*)(l_Lake___aux__Lake__Config__Pattern______macroRules__Lake__term___x3d_x7e____1___closed__5));
v___x_39_ = l_String_toRawSubstring_x27(v___x_38_);
return v___x_39_;
}
}
LEAN_EXPORT lean_object* l_Lake___aux__Lake__Config__Pattern______macroRules__Lake__term___x3d_x7e____1(lean_object* v_x_58_, lean_object* v_a_59_, lean_object* v_a_60_){
_start:
{
lean_object* v___x_61_; uint8_t v___x_62_; 
v___x_61_ = ((lean_object*)(l_Lake_term___x3d_x7e___00__closed__2));
lean_inc(v_x_58_);
v___x_62_ = l_Lean_Syntax_isOfKind(v_x_58_, v___x_61_);
if (v___x_62_ == 0)
{
lean_object* v___x_63_; lean_object* v___x_64_; 
lean_dec(v_x_58_);
v___x_63_ = lean_box(1);
v___x_64_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_64_, 0, v___x_63_);
lean_ctor_set(v___x_64_, 1, v_a_60_);
return v___x_64_;
}
else
{
lean_object* v_quotContext_65_; lean_object* v_currMacroScope_66_; lean_object* v_ref_67_; lean_object* v___x_68_; lean_object* v___x_69_; lean_object* v___x_70_; lean_object* v___x_71_; uint8_t v___x_72_; lean_object* v___x_73_; lean_object* v___x_74_; lean_object* v___x_75_; lean_object* v___x_76_; lean_object* v___x_77_; lean_object* v___x_78_; lean_object* v___x_79_; lean_object* v___x_80_; lean_object* v___x_81_; lean_object* v___x_82_; lean_object* v___x_83_; 
v_quotContext_65_ = lean_ctor_get(v_a_59_, 1);
v_currMacroScope_66_ = lean_ctor_get(v_a_59_, 2);
v_ref_67_ = lean_ctor_get(v_a_59_, 5);
v___x_68_ = lean_unsigned_to_nat(0u);
v___x_69_ = l_Lean_Syntax_getArg(v_x_58_, v___x_68_);
v___x_70_ = lean_unsigned_to_nat(2u);
v___x_71_ = l_Lean_Syntax_getArg(v_x_58_, v___x_70_);
lean_dec(v_x_58_);
v___x_72_ = 0;
v___x_73_ = l_Lean_SourceInfo_fromRef(v_ref_67_, v___x_72_);
v___x_74_ = ((lean_object*)(l_Lake___aux__Lake__Config__Pattern______macroRules__Lake__term___x3d_x7e____1___closed__4));
v___x_75_ = lean_obj_once(&l_Lake___aux__Lake__Config__Pattern______macroRules__Lake__term___x3d_x7e____1___closed__6, &l_Lake___aux__Lake__Config__Pattern______macroRules__Lake__term___x3d_x7e____1___closed__6_once, _init_l_Lake___aux__Lake__Config__Pattern______macroRules__Lake__term___x3d_x7e____1___closed__6);
v___x_76_ = ((lean_object*)(l_Lake___aux__Lake__Config__Pattern______macroRules__Lake__term___x3d_x7e____1___closed__9));
lean_inc(v_currMacroScope_66_);
lean_inc(v_quotContext_65_);
v___x_77_ = l_Lean_addMacroScope(v_quotContext_65_, v___x_76_, v_currMacroScope_66_);
v___x_78_ = ((lean_object*)(l_Lake___aux__Lake__Config__Pattern______macroRules__Lake__term___x3d_x7e____1___closed__12));
lean_inc_n(v___x_73_, 2);
v___x_79_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_79_, 0, v___x_73_);
lean_ctor_set(v___x_79_, 1, v___x_75_);
lean_ctor_set(v___x_79_, 2, v___x_77_);
lean_ctor_set(v___x_79_, 3, v___x_78_);
v___x_80_ = ((lean_object*)(l_Lake___aux__Lake__Config__Pattern______macroRules__Lake__term___x3d_x7e____1___closed__14));
v___x_81_ = l_Lean_Syntax_node2(v___x_73_, v___x_80_, v___x_69_, v___x_71_);
v___x_82_ = l_Lean_Syntax_node2(v___x_73_, v___x_74_, v___x_79_, v___x_81_);
v___x_83_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_83_, 0, v___x_82_);
lean_ctor_set(v___x_83_, 1, v_a_60_);
return v___x_83_;
}
}
}
LEAN_EXPORT lean_object* l_Lake___aux__Lake__Config__Pattern______macroRules__Lake__term___x3d_x7e____1___boxed(lean_object* v_x_84_, lean_object* v_a_85_, lean_object* v_a_86_){
_start:
{
lean_object* v_res_87_; 
v_res_87_ = l_Lake___aux__Lake__Config__Pattern______macroRules__Lake__term___x3d_x7e____1(v_x_84_, v_a_85_, v_a_86_);
lean_dec_ref(v_a_85_);
return v_res_87_;
}
}
LEAN_EXPORT lean_object* l_Lake___aux__Lake__Config__Pattern______unexpand__Lake__IsPattern__satisfies__1(lean_object* v_x_91_, lean_object* v_a_92_, lean_object* v_a_93_){
_start:
{
lean_object* v___x_94_; uint8_t v___x_95_; 
v___x_94_ = ((lean_object*)(l_Lake___aux__Lake__Config__Pattern______macroRules__Lake__term___x3d_x7e____1___closed__4));
lean_inc(v_x_91_);
v___x_95_ = l_Lean_Syntax_isOfKind(v_x_91_, v___x_94_);
if (v___x_95_ == 0)
{
lean_object* v___x_96_; lean_object* v___x_97_; 
lean_dec(v_x_91_);
v___x_96_ = lean_box(0);
v___x_97_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_97_, 0, v___x_96_);
lean_ctor_set(v___x_97_, 1, v_a_93_);
return v___x_97_;
}
else
{
lean_object* v___x_98_; lean_object* v___x_99_; lean_object* v___x_100_; uint8_t v___x_101_; 
v___x_98_ = lean_unsigned_to_nat(0u);
v___x_99_ = l_Lean_Syntax_getArg(v_x_91_, v___x_98_);
v___x_100_ = ((lean_object*)(l_Lake___aux__Lake__Config__Pattern______unexpand__Lake__IsPattern__satisfies__1___closed__1));
lean_inc(v___x_99_);
v___x_101_ = l_Lean_Syntax_isOfKind(v___x_99_, v___x_100_);
if (v___x_101_ == 0)
{
lean_object* v___x_102_; lean_object* v___x_103_; 
lean_dec(v___x_99_);
lean_dec(v_x_91_);
v___x_102_ = lean_box(0);
v___x_103_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_103_, 0, v___x_102_);
lean_ctor_set(v___x_103_, 1, v_a_93_);
return v___x_103_;
}
else
{
lean_object* v___x_104_; lean_object* v___x_105_; lean_object* v___x_106_; uint8_t v___x_107_; 
v___x_104_ = lean_unsigned_to_nat(1u);
v___x_105_ = l_Lean_Syntax_getArg(v_x_91_, v___x_104_);
lean_dec(v_x_91_);
v___x_106_ = lean_unsigned_to_nat(2u);
lean_inc(v___x_105_);
v___x_107_ = l_Lean_Syntax_matchesNull(v___x_105_, v___x_106_);
if (v___x_107_ == 0)
{
lean_object* v___x_108_; lean_object* v___x_109_; 
lean_dec(v___x_105_);
lean_dec(v___x_99_);
v___x_108_ = lean_box(0);
v___x_109_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_109_, 0, v___x_108_);
lean_ctor_set(v___x_109_, 1, v_a_93_);
return v___x_109_;
}
else
{
lean_object* v___x_110_; lean_object* v___x_111_; lean_object* v_ref_112_; uint8_t v___x_113_; lean_object* v___x_114_; lean_object* v___x_115_; lean_object* v___x_116_; lean_object* v___x_117_; lean_object* v___x_118_; lean_object* v___x_119_; 
v___x_110_ = l_Lean_Syntax_getArg(v___x_105_, v___x_98_);
v___x_111_ = l_Lean_Syntax_getArg(v___x_105_, v___x_104_);
lean_dec(v___x_105_);
v_ref_112_ = l_Lean_replaceRef(v___x_99_, v_a_92_);
lean_dec(v___x_99_);
v___x_113_ = 0;
v___x_114_ = l_Lean_SourceInfo_fromRef(v_ref_112_, v___x_113_);
lean_dec(v_ref_112_);
v___x_115_ = ((lean_object*)(l_Lake_term___x3d_x7e___00__closed__2));
v___x_116_ = ((lean_object*)(l_Lake_term___x3d_x7e___00__closed__5));
lean_inc(v___x_114_);
v___x_117_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_117_, 0, v___x_114_);
lean_ctor_set(v___x_117_, 1, v___x_116_);
v___x_118_ = l_Lean_Syntax_node3(v___x_114_, v___x_115_, v___x_110_, v___x_117_, v___x_111_);
v___x_119_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_119_, 0, v___x_118_);
lean_ctor_set(v___x_119_, 1, v_a_93_);
return v___x_119_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake___aux__Lake__Config__Pattern______unexpand__Lake__IsPattern__satisfies__1___boxed(lean_object* v_x_120_, lean_object* v_a_121_, lean_object* v_a_122_){
_start:
{
lean_object* v_res_123_; 
v_res_123_ = l_Lake___aux__Lake__Config__Pattern______unexpand__Lake__IsPattern__satisfies__1(v_x_120_, v_a_121_, v_a_122_);
lean_dec(v_a_121_);
return v_res_123_;
}
}
LEAN_EXPORT lean_object* l_Lake_PatternDescr_ctorIdx___impl___redArg(lean_object* v_x_124_){
_start:
{
lean_object* v___x_125_; 
v___x_125_ = lean_obj_tag_nat(v_x_124_);
return v___x_125_;
}
}
LEAN_EXPORT lean_object* l_Lake_PatternDescr_ctorIdx___impl___redArg___boxed(lean_object* v_x_126_){
_start:
{
lean_object* v_res_127_; 
v_res_127_ = l_Lake_PatternDescr_ctorIdx___impl___redArg(v_x_126_);
lean_dec_ref(v_x_126_);
return v_res_127_;
}
}
LEAN_EXPORT lean_object* l_Lake_PatternDescr_ctorIdx___impl(lean_object* v_00_u03b1_128_, lean_object* v_00_u03b2_129_, lean_object* v_x_130_){
_start:
{
lean_object* v___x_131_; 
v___x_131_ = lean_obj_tag_nat(v_x_130_);
return v___x_131_;
}
}
LEAN_EXPORT lean_object* l_Lake_PatternDescr_ctorIdx___impl___boxed(lean_object* v_00_u03b1_132_, lean_object* v_00_u03b2_133_, lean_object* v_x_134_){
_start:
{
lean_object* v_res_135_; 
v_res_135_ = l_Lake_PatternDescr_ctorIdx___impl(v_00_u03b1_132_, v_00_u03b2_133_, v_x_134_);
lean_dec_ref(v_x_134_);
return v_res_135_;
}
}
LEAN_EXPORT lean_object* l_Lake_PatternDescr_ctorElim___redArg(lean_object* v_t_136_, lean_object* v_k_137_){
_start:
{
if (lean_obj_tag(v_t_136_) == 3)
{
lean_object* v_p_138_; lean_object* v___x_139_; 
v_p_138_ = lean_ctor_get(v_t_136_, 0);
lean_inc(v_p_138_);
lean_dec_ref_known(v_t_136_, 1);
v___x_139_ = lean_apply_1(v_k_137_, v_p_138_);
return v___x_139_;
}
else
{
lean_object* v_p_140_; lean_object* v___x_141_; 
v_p_140_ = lean_ctor_get(v_t_136_, 0);
lean_inc_ref(v_p_140_);
lean_dec_ref(v_t_136_);
v___x_141_ = lean_apply_1(v_k_137_, v_p_140_);
return v___x_141_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_PatternDescr_ctorElim(lean_object* v_00_u03b1_142_, lean_object* v_00_u03b2_143_, lean_object* v_motive__2_144_, lean_object* v_ctorIdx_145_, lean_object* v_t_146_, lean_object* v_h_147_, lean_object* v_k_148_){
_start:
{
lean_object* v___x_149_; 
v___x_149_ = l_Lake_PatternDescr_ctorElim___redArg(v_t_146_, v_k_148_);
return v___x_149_;
}
}
LEAN_EXPORT lean_object* l_Lake_PatternDescr_ctorElim___boxed(lean_object* v_00_u03b1_150_, lean_object* v_00_u03b2_151_, lean_object* v_motive__2_152_, lean_object* v_ctorIdx_153_, lean_object* v_t_154_, lean_object* v_h_155_, lean_object* v_k_156_){
_start:
{
lean_object* v_res_157_; 
v_res_157_ = l_Lake_PatternDescr_ctorElim(v_00_u03b1_150_, v_00_u03b2_151_, v_motive__2_152_, v_ctorIdx_153_, v_t_154_, v_h_155_, v_k_156_);
lean_dec(v_ctorIdx_153_);
return v_res_157_;
}
}
LEAN_EXPORT lean_object* l_Lake_PatternDescr_not_elim___redArg(lean_object* v_t_158_, lean_object* v_not_159_){
_start:
{
lean_object* v___x_160_; 
v___x_160_ = l_Lake_PatternDescr_ctorElim___redArg(v_t_158_, v_not_159_);
return v___x_160_;
}
}
LEAN_EXPORT lean_object* l_Lake_PatternDescr_not_elim(lean_object* v_00_u03b1_161_, lean_object* v_00_u03b2_162_, lean_object* v_motive__2_163_, lean_object* v_t_164_, lean_object* v_h_165_, lean_object* v_not_166_){
_start:
{
lean_object* v___x_167_; 
v___x_167_ = l_Lake_PatternDescr_ctorElim___redArg(v_t_164_, v_not_166_);
return v___x_167_;
}
}
LEAN_EXPORT lean_object* l_Lake_PatternDescr_all_elim___redArg(lean_object* v_t_168_, lean_object* v_all_169_){
_start:
{
lean_object* v___x_170_; 
v___x_170_ = l_Lake_PatternDescr_ctorElim___redArg(v_t_168_, v_all_169_);
return v___x_170_;
}
}
LEAN_EXPORT lean_object* l_Lake_PatternDescr_all_elim(lean_object* v_00_u03b1_171_, lean_object* v_00_u03b2_172_, lean_object* v_motive__2_173_, lean_object* v_t_174_, lean_object* v_h_175_, lean_object* v_all_176_){
_start:
{
lean_object* v___x_177_; 
v___x_177_ = l_Lake_PatternDescr_ctorElim___redArg(v_t_174_, v_all_176_);
return v___x_177_;
}
}
LEAN_EXPORT lean_object* l_Lake_PatternDescr_any_elim___redArg(lean_object* v_t_178_, lean_object* v_any_179_){
_start:
{
lean_object* v___x_180_; 
v___x_180_ = l_Lake_PatternDescr_ctorElim___redArg(v_t_178_, v_any_179_);
return v___x_180_;
}
}
LEAN_EXPORT lean_object* l_Lake_PatternDescr_any_elim(lean_object* v_00_u03b1_181_, lean_object* v_00_u03b2_182_, lean_object* v_motive__2_183_, lean_object* v_t_184_, lean_object* v_h_185_, lean_object* v_any_186_){
_start:
{
lean_object* v___x_187_; 
v___x_187_ = l_Lake_PatternDescr_ctorElim___redArg(v_t_184_, v_any_186_);
return v___x_187_;
}
}
LEAN_EXPORT lean_object* l_Lake_PatternDescr_coe_elim___redArg(lean_object* v_t_188_, lean_object* v_coe_189_){
_start:
{
lean_object* v___x_190_; 
v___x_190_ = l_Lake_PatternDescr_ctorElim___redArg(v_t_188_, v_coe_189_);
return v___x_190_;
}
}
LEAN_EXPORT lean_object* l_Lake_PatternDescr_coe_elim(lean_object* v_00_u03b1_191_, lean_object* v_00_u03b2_192_, lean_object* v_motive__2_193_, lean_object* v_t_194_, lean_object* v_h_195_, lean_object* v_coe_196_){
_start:
{
lean_object* v___x_197_; 
v___x_197_ = l_Lake_PatternDescr_ctorElim___redArg(v_t_194_, v_coe_196_);
return v___x_197_;
}
}
LEAN_EXPORT uint8_t l_Lake_instInhabitedPattern_default__1___redArg___lam__0(lean_object* v_x_198_){
_start:
{
uint8_t v___x_199_; 
v___x_199_ = 0;
return v___x_199_;
}
}
LEAN_EXPORT lean_object* l_Lake_instInhabitedPattern_default__1___redArg___lam__0___boxed(lean_object* v_x_200_){
_start:
{
uint8_t v_res_201_; lean_object* v_r_202_; 
v_res_201_ = l_Lake_instInhabitedPattern_default__1___redArg___lam__0(v_x_200_);
lean_dec(v_x_200_);
v_r_202_ = lean_box(v_res_201_);
return v_r_202_;
}
}
LEAN_EXPORT lean_object* l_Lake_instInhabitedPattern_default__1___redArg(){
_start:
{
lean_object* v___x_209_; 
v___x_209_ = ((lean_object*)(l_Lake_instInhabitedPattern_default__1___redArg___closed__1));
return v___x_209_;
}
}
LEAN_EXPORT lean_object* l_Lake_instInhabitedPattern_default__1___redArg___boxed(lean_object* v___dummy_210_){
_start:
{
lean_object* v_res_211_; 
v_res_211_ = l_Lake_instInhabitedPattern_default__1___redArg();
return v_res_211_;
}
}
static lean_object* _init_l_Lake_instInhabitedPattern_default__1___closed__0(void){
_start:
{
lean_object* v___x_212_; 
v___x_212_ = l_Lake_instInhabitedPattern_default__1___redArg();
return v___x_212_;
}
}
LEAN_EXPORT lean_object* l_Lake_instInhabitedPattern_default__1(lean_object* v_00_u03b1_213_, lean_object* v_00_u03b2_214_){
_start:
{
lean_object* v___x_215_; 
v___x_215_ = lean_obj_once(&l_Lake_instInhabitedPattern_default__1___closed__0, &l_Lake_instInhabitedPattern_default__1___closed__0_once, _init_l_Lake_instInhabitedPattern_default__1___closed__0);
return v___x_215_;
}
}
LEAN_EXPORT lean_object* l_Lake_instInhabitedPattern___redArg(){
_start:
{
lean_object* v___x_217_; 
v___x_217_ = lean_obj_once(&l_Lake_instInhabitedPattern_default__1___closed__0, &l_Lake_instInhabitedPattern_default__1___closed__0_once, _init_l_Lake_instInhabitedPattern_default__1___closed__0);
return v___x_217_;
}
}
LEAN_EXPORT lean_object* l_Lake_instInhabitedPattern___redArg___boxed(lean_object* v___dummy_218_){
_start:
{
lean_object* v_res_219_; 
v_res_219_ = l_Lake_instInhabitedPattern___redArg();
return v_res_219_;
}
}
LEAN_EXPORT lean_object* l_Lake_instInhabitedPattern(lean_object* v_a_220_, lean_object* v_a_221_){
_start:
{
lean_object* v___x_222_; 
v___x_222_ = lean_obj_once(&l_Lake_instInhabitedPattern_default__1___closed__0, &l_Lake_instInhabitedPattern_default__1___closed__0_once, _init_l_Lake_instInhabitedPattern_default__1___closed__0);
return v___x_222_;
}
}
static lean_object* _init_l_Lake_instInhabitedPatternDescr_default__1___redArg___closed__0(void){
_start:
{
lean_object* v___x_223_; lean_object* v___x_224_; 
v___x_223_ = lean_obj_once(&l_Lake_instInhabitedPattern_default__1___closed__0, &l_Lake_instInhabitedPattern_default__1___closed__0_once, _init_l_Lake_instInhabitedPattern_default__1___closed__0);
v___x_224_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_224_, 0, v___x_223_);
return v___x_224_;
}
}
LEAN_EXPORT lean_object* l_Lake_instInhabitedPatternDescr_default__1___redArg(){
_start:
{
lean_object* v___x_226_; 
v___x_226_ = lean_obj_once(&l_Lake_instInhabitedPatternDescr_default__1___redArg___closed__0, &l_Lake_instInhabitedPatternDescr_default__1___redArg___closed__0_once, _init_l_Lake_instInhabitedPatternDescr_default__1___redArg___closed__0);
return v___x_226_;
}
}
LEAN_EXPORT lean_object* l_Lake_instInhabitedPatternDescr_default__1___redArg___boxed(lean_object* v___dummy_227_){
_start:
{
lean_object* v_res_228_; 
v_res_228_ = l_Lake_instInhabitedPatternDescr_default__1___redArg();
return v_res_228_;
}
}
static lean_object* _init_l_Lake_instInhabitedPatternDescr_default__1___closed__0(void){
_start:
{
lean_object* v___x_229_; 
v___x_229_ = l_Lake_instInhabitedPatternDescr_default__1___redArg();
return v___x_229_;
}
}
LEAN_EXPORT lean_object* l_Lake_instInhabitedPatternDescr_default__1(lean_object* v_00_u03b1_230_, lean_object* v_00_u03b2_231_){
_start:
{
lean_object* v___x_232_; 
v___x_232_ = lean_obj_once(&l_Lake_instInhabitedPatternDescr_default__1___closed__0, &l_Lake_instInhabitedPatternDescr_default__1___closed__0_once, _init_l_Lake_instInhabitedPatternDescr_default__1___closed__0);
return v___x_232_;
}
}
LEAN_EXPORT lean_object* l_Lake_instInhabitedPatternDescr___redArg(){
_start:
{
lean_object* v___x_234_; 
v___x_234_ = lean_obj_once(&l_Lake_instInhabitedPatternDescr_default__1___closed__0, &l_Lake_instInhabitedPatternDescr_default__1___closed__0_once, _init_l_Lake_instInhabitedPatternDescr_default__1___closed__0);
return v___x_234_;
}
}
LEAN_EXPORT lean_object* l_Lake_instInhabitedPatternDescr___redArg___boxed(lean_object* v___dummy_235_){
_start:
{
lean_object* v_res_236_; 
v_res_236_ = l_Lake_instInhabitedPatternDescr___redArg();
return v_res_236_;
}
}
LEAN_EXPORT lean_object* l_Lake_instInhabitedPatternDescr(lean_object* v_a_237_, lean_object* v_a_238_){
_start:
{
lean_object* v___x_239_; 
v___x_239_ = lean_obj_once(&l_Lake_instInhabitedPatternDescr_default__1___closed__0, &l_Lake_instInhabitedPatternDescr_default__1___closed__0_once, _init_l_Lake_instInhabitedPatternDescr_default__1___closed__0);
return v___x_239_;
}
}
LEAN_EXPORT lean_object* l_Lake_instCoePatternDescr___redArg___lam__0(lean_object* v_p_240_){
_start:
{
lean_object* v___x_241_; 
v___x_241_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_241_, 0, v_p_240_);
return v___x_241_;
}
}
LEAN_EXPORT lean_object* l_Lake_instCoePatternDescr___redArg(){
_start:
{
lean_object* v___f_244_; 
v___f_244_ = ((lean_object*)(l_Lake_instCoePatternDescr___redArg___closed__0));
return v___f_244_;
}
}
LEAN_EXPORT lean_object* l_Lake_instCoePatternDescr___redArg___boxed(lean_object* v___dummy_245_){
_start:
{
lean_object* v_res_246_; 
v_res_246_ = l_Lake_instCoePatternDescr___redArg();
return v_res_246_;
}
}
LEAN_EXPORT lean_object* l_Lake_instCoePatternDescr(lean_object* v_00_u03b2_247_, lean_object* v_00_u03b1_248_){
_start:
{
lean_object* v___f_249_; 
v___f_249_ = ((lean_object*)(l_Lake_instCoePatternDescr___redArg___closed__0));
return v___f_249_;
}
}
LEAN_EXPORT uint8_t l_Lake_Pattern_matches___redArg(lean_object* v_a_250_, lean_object* v_self_251_){
_start:
{
lean_object* v_filter_252_; lean_object* v___x_253_; uint8_t v___x_254_; 
v_filter_252_ = lean_ctor_get(v_self_251_, 0);
lean_inc_ref(v_filter_252_);
lean_dec_ref(v_self_251_);
v___x_253_ = lean_apply_1(v_filter_252_, v_a_250_);
v___x_254_ = lean_unbox(v___x_253_);
return v___x_254_;
}
}
LEAN_EXPORT lean_object* l_Lake_Pattern_matches___redArg___boxed(lean_object* v_a_255_, lean_object* v_self_256_){
_start:
{
uint8_t v_res_257_; lean_object* v_r_258_; 
v_res_257_ = l_Lake_Pattern_matches___redArg(v_a_255_, v_self_256_);
v_r_258_ = lean_box(v_res_257_);
return v_r_258_;
}
}
LEAN_EXPORT uint8_t l_Lake_Pattern_matches(lean_object* v_00_u03b1_259_, lean_object* v_00_u03b2_260_, lean_object* v_a_261_, lean_object* v_self_262_){
_start:
{
lean_object* v_filter_263_; lean_object* v___x_264_; uint8_t v___x_265_; 
v_filter_263_ = lean_ctor_get(v_self_262_, 0);
lean_inc_ref(v_filter_263_);
lean_dec_ref(v_self_262_);
v___x_264_ = lean_apply_1(v_filter_263_, v_a_261_);
v___x_265_ = lean_unbox(v___x_264_);
return v___x_265_;
}
}
LEAN_EXPORT lean_object* l_Lake_Pattern_matches___boxed(lean_object* v_00_u03b1_266_, lean_object* v_00_u03b2_267_, lean_object* v_a_268_, lean_object* v_self_269_){
_start:
{
uint8_t v_res_270_; lean_object* v_r_271_; 
v_res_270_ = l_Lake_Pattern_matches(v_00_u03b1_266_, v_00_u03b2_267_, v_a_268_, v_self_269_);
v_r_271_ = lean_box(v_res_270_);
return v_r_271_;
}
}
LEAN_EXPORT uint8_t l_Lake_instIsPatternPattern___redArg___lam__0(lean_object* v_self_272_, lean_object* v___y_273_){
_start:
{
lean_object* v_filter_274_; lean_object* v___x_275_; uint8_t v___x_276_; 
v_filter_274_ = lean_ctor_get(v_self_272_, 0);
lean_inc_ref(v_filter_274_);
lean_dec_ref(v_self_272_);
v___x_275_ = lean_apply_1(v_filter_274_, v___y_273_);
v___x_276_ = lean_unbox(v___x_275_);
return v___x_276_;
}
}
LEAN_EXPORT lean_object* l_Lake_instIsPatternPattern___redArg___lam__0___boxed(lean_object* v_self_277_, lean_object* v___y_278_){
_start:
{
uint8_t v_res_279_; lean_object* v_r_280_; 
v_res_279_ = l_Lake_instIsPatternPattern___redArg___lam__0(v_self_277_, v___y_278_);
v_r_280_ = lean_box(v_res_279_);
return v_r_280_;
}
}
LEAN_EXPORT lean_object* l_Lake_instIsPatternPattern___redArg(){
_start:
{
lean_object* v___f_283_; 
v___f_283_ = ((lean_object*)(l_Lake_instIsPatternPattern___redArg___closed__0));
return v___f_283_;
}
}
LEAN_EXPORT lean_object* l_Lake_instIsPatternPattern___redArg___boxed(lean_object* v___dummy_284_){
_start:
{
lean_object* v_res_285_; 
v_res_285_ = l_Lake_instIsPatternPattern___redArg();
return v_res_285_;
}
}
LEAN_EXPORT lean_object* l_Lake_instIsPatternPattern(lean_object* v_00_u03b1_286_, lean_object* v_00_u03b2_287_){
_start:
{
lean_object* v___f_288_; 
v___f_288_ = ((lean_object*)(l_Lake_instIsPatternPattern___redArg___closed__0));
return v___f_288_;
}
}
LEAN_EXPORT uint8_t l_Lake_PatternDescr_matches___redArg___lam__0(lean_object* v_val_289_, uint8_t v___x_290_, uint8_t v___x_291_, lean_object* v_v_292_){
_start:
{
lean_object* v_filter_293_; lean_object* v___x_294_; uint8_t v___x_295_; 
v_filter_293_ = lean_ctor_get(v_v_292_, 0);
lean_inc_ref(v_filter_293_);
lean_dec_ref(v_v_292_);
v___x_294_ = lean_apply_1(v_filter_293_, v_val_289_);
v___x_295_ = lean_unbox(v___x_294_);
if (v___x_295_ == 0)
{
return v___x_290_;
}
else
{
return v___x_291_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_PatternDescr_matches___redArg___lam__0___boxed(lean_object* v_val_296_, lean_object* v___x_297_, lean_object* v___x_298_, lean_object* v_v_299_){
_start:
{
uint8_t v___x_230__boxed_300_; uint8_t v___x_231__boxed_301_; uint8_t v_res_302_; lean_object* v_r_303_; 
v___x_230__boxed_300_ = lean_unbox(v___x_297_);
v___x_231__boxed_301_ = lean_unbox(v___x_298_);
v_res_302_ = l_Lake_PatternDescr_matches___redArg___lam__0(v_val_296_, v___x_230__boxed_300_, v___x_231__boxed_301_, v_v_299_);
v_r_303_ = lean_box(v_res_302_);
return v_r_303_;
}
}
LEAN_EXPORT uint8_t l_Lake_PatternDescr_matches___redArg___lam__1(lean_object* v_val_304_, uint8_t v___x_305_, lean_object* v_v_306_){
_start:
{
lean_object* v_filter_307_; lean_object* v___x_308_; uint8_t v___x_309_; 
v_filter_307_ = lean_ctor_get(v_v_306_, 0);
lean_inc_ref(v_filter_307_);
lean_dec_ref(v_v_306_);
v___x_308_ = lean_apply_1(v_filter_307_, v_val_304_);
v___x_309_ = lean_unbox(v___x_308_);
if (v___x_309_ == 0)
{
return v___x_305_;
}
else
{
uint8_t v___x_310_; 
v___x_310_ = 0;
return v___x_310_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_PatternDescr_matches___redArg___lam__1___boxed(lean_object* v_val_311_, lean_object* v___x_312_, lean_object* v_v_313_){
_start:
{
uint8_t v___x_240__boxed_314_; uint8_t v_res_315_; lean_object* v_r_316_; 
v___x_240__boxed_314_ = lean_unbox(v___x_312_);
v_res_315_ = l_Lake_PatternDescr_matches___redArg___lam__1(v_val_311_, v___x_240__boxed_314_, v_v_313_);
v_r_316_ = lean_box(v_res_315_);
return v_r_316_;
}
}
LEAN_EXPORT uint8_t l_Lake_PatternDescr_matches___redArg___lam__2(lean_object* v_val_317_, lean_object* v_x_318_){
_start:
{
lean_object* v_filter_319_; lean_object* v___x_320_; uint8_t v___x_321_; 
v_filter_319_ = lean_ctor_get(v_x_318_, 0);
lean_inc_ref(v_filter_319_);
lean_dec_ref(v_x_318_);
v___x_320_ = lean_apply_1(v_filter_319_, v_val_317_);
v___x_321_ = lean_unbox(v___x_320_);
return v___x_321_;
}
}
LEAN_EXPORT lean_object* l_Lake_PatternDescr_matches___redArg___lam__2___boxed(lean_object* v_val_322_, lean_object* v_x_323_){
_start:
{
uint8_t v_res_324_; lean_object* v_r_325_; 
v_res_324_ = l_Lake_PatternDescr_matches___redArg___lam__2(v_val_322_, v_x_323_);
v_r_325_ = lean_box(v_res_324_);
return v_r_325_;
}
}
LEAN_EXPORT uint8_t l_Lake_PatternDescr_matches___redArg(lean_object* v_inst_345_, lean_object* v_val_346_, lean_object* v_self_347_){
_start:
{
switch(lean_obj_tag(v_self_347_))
{
case 0:
{
lean_object* v_p_348_; lean_object* v_filter_349_; lean_object* v___x_350_; uint8_t v___x_351_; 
lean_dec_ref(v_inst_345_);
v_p_348_ = lean_ctor_get(v_self_347_, 0);
lean_inc_ref(v_p_348_);
lean_dec_ref_known(v_self_347_, 1);
v_filter_349_ = lean_ctor_get(v_p_348_, 0);
lean_inc_ref(v_filter_349_);
lean_dec_ref(v_p_348_);
v___x_350_ = lean_apply_1(v_filter_349_, v_val_346_);
v___x_351_ = lean_unbox(v___x_350_);
if (v___x_351_ == 0)
{
uint8_t v___x_352_; 
v___x_352_ = 1;
return v___x_352_;
}
else
{
uint8_t v___x_353_; 
v___x_353_ = 0;
return v___x_353_;
}
}
case 1:
{
lean_object* v_ps_354_; lean_object* v___x_355_; lean_object* v___x_356_; lean_object* v___x_357_; uint8_t v___x_358_; 
lean_dec_ref(v_inst_345_);
v_ps_354_ = lean_ctor_get(v_self_347_, 0);
lean_inc_ref(v_ps_354_);
lean_dec_ref_known(v_self_347_, 1);
v___x_355_ = lean_unsigned_to_nat(0u);
v___x_356_ = lean_array_get_size(v_ps_354_);
v___x_357_ = ((lean_object*)(l_Lake_PatternDescr_matches___redArg___closed__9));
v___x_358_ = lean_nat_dec_lt(v___x_355_, v___x_356_);
if (v___x_358_ == 0)
{
if (v___x_358_ == 0)
{
uint8_t v___x_359_; 
lean_dec_ref(v_ps_354_);
lean_dec(v_val_346_);
v___x_359_ = 1;
return v___x_359_;
}
else
{
if (v___x_358_ == 0)
{
lean_dec_ref(v_ps_354_);
lean_dec(v_val_346_);
return v___x_358_;
}
else
{
lean_object* v___x_360_; lean_object* v___x_361_; lean_object* v___f_362_; size_t v___x_363_; size_t v___x_364_; lean_object* v___x_365_; 
v___x_360_ = lean_box(v___x_358_);
v___x_361_ = lean_box(v___x_358_);
v___f_362_ = lean_alloc_closure((void*)(l_Lake_PatternDescr_matches___redArg___lam__0___boxed), 4, 3);
lean_closure_set(v___f_362_, 0, v_val_346_);
lean_closure_set(v___f_362_, 1, v___x_360_);
lean_closure_set(v___f_362_, 2, v___x_361_);
v___x_363_ = ((size_t)0ULL);
v___x_364_ = lean_usize_of_nat(v___x_356_);
v___x_365_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(lean_box(0), lean_box(0), v___x_357_, v___f_362_, v_ps_354_, v___x_363_, v___x_364_);
lean_dec(v___x_365_);
return v___x_358_;
}
}
}
else
{
lean_object* v___x_366_; lean_object* v___f_367_; size_t v___x_368_; size_t v___x_369_; lean_object* v___x_370_; uint8_t v___x_371_; 
v___x_366_ = lean_box(v___x_358_);
v___f_367_ = lean_alloc_closure((void*)(l_Lake_PatternDescr_matches___redArg___lam__1___boxed), 3, 2);
lean_closure_set(v___f_367_, 0, v_val_346_);
lean_closure_set(v___f_367_, 1, v___x_366_);
v___x_368_ = ((size_t)0ULL);
v___x_369_ = lean_usize_of_nat(v___x_356_);
v___x_370_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(lean_box(0), lean_box(0), v___x_357_, v___f_367_, v_ps_354_, v___x_368_, v___x_369_);
v___x_371_ = lean_unbox(v___x_370_);
lean_dec(v___x_370_);
if (v___x_371_ == 0)
{
return v___x_358_;
}
else
{
uint8_t v___x_372_; 
v___x_372_ = 0;
return v___x_372_;
}
}
}
case 2:
{
lean_object* v_ps_373_; lean_object* v___x_374_; lean_object* v___x_375_; lean_object* v___x_376_; uint8_t v___x_377_; 
lean_dec_ref(v_inst_345_);
v_ps_373_ = lean_ctor_get(v_self_347_, 0);
lean_inc_ref(v_ps_373_);
lean_dec_ref_known(v_self_347_, 1);
v___x_374_ = lean_unsigned_to_nat(0u);
v___x_375_ = lean_array_get_size(v_ps_373_);
v___x_376_ = ((lean_object*)(l_Lake_PatternDescr_matches___redArg___closed__9));
v___x_377_ = lean_nat_dec_lt(v___x_374_, v___x_375_);
if (v___x_377_ == 0)
{
if (v___x_377_ == 0)
{
lean_dec_ref(v_ps_373_);
lean_dec(v_val_346_);
return v___x_377_;
}
else
{
if (v___x_377_ == 0)
{
lean_dec_ref(v_ps_373_);
lean_dec(v_val_346_);
return v___x_377_;
}
else
{
lean_object* v___f_378_; size_t v___x_379_; size_t v___x_380_; lean_object* v___x_381_; uint8_t v___x_382_; 
v___f_378_ = lean_alloc_closure((void*)(l_Lake_PatternDescr_matches___redArg___lam__2___boxed), 2, 1);
lean_closure_set(v___f_378_, 0, v_val_346_);
v___x_379_ = ((size_t)0ULL);
v___x_380_ = lean_usize_of_nat(v___x_375_);
v___x_381_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(lean_box(0), lean_box(0), v___x_376_, v___f_378_, v_ps_373_, v___x_379_, v___x_380_);
v___x_382_ = lean_unbox(v___x_381_);
lean_dec(v___x_381_);
return v___x_382_;
}
}
}
else
{
lean_object* v___f_383_; size_t v___x_384_; size_t v___x_385_; lean_object* v___x_386_; uint8_t v___x_387_; 
v___f_383_ = lean_alloc_closure((void*)(l_Lake_PatternDescr_matches___redArg___lam__2___boxed), 2, 1);
lean_closure_set(v___f_383_, 0, v_val_346_);
v___x_384_ = ((size_t)0ULL);
v___x_385_ = lean_usize_of_nat(v___x_375_);
v___x_386_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any(lean_box(0), lean_box(0), v___x_376_, v___f_383_, v_ps_373_, v___x_384_, v___x_385_);
v___x_387_ = lean_unbox(v___x_386_);
lean_dec(v___x_386_);
return v___x_387_;
}
}
default: 
{
lean_object* v_p_388_; lean_object* v___x_389_; uint8_t v___x_390_; 
v_p_388_ = lean_ctor_get(v_self_347_, 0);
lean_inc(v_p_388_);
lean_dec_ref_known(v_self_347_, 1);
v___x_389_ = lean_apply_2(v_inst_345_, v_p_388_, v_val_346_);
v___x_390_ = lean_unbox(v___x_389_);
return v___x_390_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_PatternDescr_matches___redArg___boxed(lean_object* v_inst_391_, lean_object* v_val_392_, lean_object* v_self_393_){
_start:
{
uint8_t v_res_394_; lean_object* v_r_395_; 
v_res_394_ = l_Lake_PatternDescr_matches___redArg(v_inst_391_, v_val_392_, v_self_393_);
v_r_395_ = lean_box(v_res_394_);
return v_r_395_;
}
}
LEAN_EXPORT uint8_t l_Lake_PatternDescr_matches(lean_object* v_00_u03b2_396_, lean_object* v_00_u03b1_397_, lean_object* v_inst_398_, lean_object* v_val_399_, lean_object* v_self_400_){
_start:
{
uint8_t v___x_401_; 
v___x_401_ = l_Lake_PatternDescr_matches___redArg(v_inst_398_, v_val_399_, v_self_400_);
return v___x_401_;
}
}
LEAN_EXPORT lean_object* l_Lake_PatternDescr_matches___boxed(lean_object* v_00_u03b2_402_, lean_object* v_00_u03b1_403_, lean_object* v_inst_404_, lean_object* v_val_405_, lean_object* v_self_406_){
_start:
{
uint8_t v_res_407_; lean_object* v_r_408_; 
v_res_407_ = l_Lake_PatternDescr_matches(v_00_u03b2_402_, v_00_u03b1_403_, v_inst_404_, v_val_405_, v_self_406_);
v_r_408_ = lean_box(v_res_407_);
return v_r_408_;
}
}
LEAN_EXPORT lean_object* l_Lake_instIsPatternPatternDescr___redArg(lean_object* v_inst_409_){
_start:
{
lean_object* v___x_410_; lean_object* v___x_411_; 
v___x_410_ = lean_alloc_closure((void*)(l_Lake_PatternDescr_matches___boxed), 5, 3);
lean_closure_set(v___x_410_, 0, lean_box(0));
lean_closure_set(v___x_410_, 1, lean_box(0));
lean_closure_set(v___x_410_, 2, v_inst_409_);
v___x_411_ = lean_alloc_closure((void*)(l_flip), 6, 4);
lean_closure_set(v___x_411_, 0, lean_box(0));
lean_closure_set(v___x_411_, 1, lean_box(0));
lean_closure_set(v___x_411_, 2, lean_box(0));
lean_closure_set(v___x_411_, 3, v___x_410_);
return v___x_411_;
}
}
LEAN_EXPORT lean_object* l_Lake_instIsPatternPatternDescr(lean_object* v_00_u03b2_412_, lean_object* v_00_u03b1_413_, lean_object* v_inst_414_){
_start:
{
lean_object* v___x_415_; 
v___x_415_ = l_Lake_instIsPatternPatternDescr___redArg(v_inst_414_);
return v___x_415_;
}
}
LEAN_EXPORT lean_object* l_Lake_Pattern_ofFn___redArg(lean_object* v_f_416_, lean_object* v_name_417_){
_start:
{
lean_object* v___x_418_; lean_object* v___x_419_; 
v___x_418_ = lean_box(0);
v___x_419_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_419_, 0, v_f_416_);
lean_ctor_set(v___x_419_, 1, v_name_417_);
lean_ctor_set(v___x_419_, 2, v___x_418_);
return v___x_419_;
}
}
LEAN_EXPORT lean_object* l_Lake_Pattern_ofFn(lean_object* v_00_u03b1_420_, lean_object* v_00_u03b2_421_, lean_object* v_f_422_, lean_object* v_name_423_){
_start:
{
lean_object* v___x_424_; lean_object* v___x_425_; 
v___x_424_ = lean_box(0);
v___x_425_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_425_, 0, v_f_422_);
lean_ctor_set(v___x_425_, 1, v_name_423_);
lean_ctor_set(v___x_425_, 2, v___x_424_);
return v___x_425_;
}
}
LEAN_EXPORT lean_object* l_Lake_instCoeForallBoolPattern___redArg___lam__0(lean_object* v_f_426_){
_start:
{
lean_object* v___x_427_; lean_object* v___x_428_; lean_object* v___x_429_; 
v___x_427_ = lean_box(0);
v___x_428_ = lean_box(0);
v___x_429_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_429_, 0, v_f_426_);
lean_ctor_set(v___x_429_, 1, v___x_427_);
lean_ctor_set(v___x_429_, 2, v___x_428_);
return v___x_429_;
}
}
LEAN_EXPORT lean_object* l_Lake_instCoeForallBoolPattern___redArg(){
_start:
{
lean_object* v___f_432_; 
v___f_432_ = ((lean_object*)(l_Lake_instCoeForallBoolPattern___redArg___closed__0));
return v___f_432_;
}
}
LEAN_EXPORT lean_object* l_Lake_instCoeForallBoolPattern___redArg___boxed(lean_object* v___dummy_433_){
_start:
{
lean_object* v_res_434_; 
v_res_434_ = l_Lake_instCoeForallBoolPattern___redArg();
return v_res_434_;
}
}
LEAN_EXPORT lean_object* l_Lake_instCoeForallBoolPattern(lean_object* v_00_u03b1_435_, lean_object* v_00_u03b2_436_){
_start:
{
lean_object* v___f_437_; 
v___f_437_ = ((lean_object*)(l_Lake_instCoeForallBoolPattern___redArg___closed__0));
return v___f_437_;
}
}
LEAN_EXPORT uint8_t l_Lake_Pattern_ofDescr___redArg___lam__0(lean_object* v_inst_438_, lean_object* v_descr_439_, lean_object* v_x_440_){
_start:
{
uint8_t v___x_441_; 
v___x_441_ = l_Lake_PatternDescr_matches___redArg(v_inst_438_, v_x_440_, v_descr_439_);
return v___x_441_;
}
}
LEAN_EXPORT lean_object* l_Lake_Pattern_ofDescr___redArg___lam__0___boxed(lean_object* v_inst_442_, lean_object* v_descr_443_, lean_object* v_x_444_){
_start:
{
uint8_t v_res_445_; lean_object* v_r_446_; 
v_res_445_ = l_Lake_Pattern_ofDescr___redArg___lam__0(v_inst_442_, v_descr_443_, v_x_444_);
v_r_446_ = lean_box(v_res_445_);
return v_r_446_;
}
}
LEAN_EXPORT lean_object* l_Lake_Pattern_ofDescr___redArg(lean_object* v_inst_447_, lean_object* v_descr_448_, lean_object* v_name_449_){
_start:
{
lean_object* v___f_450_; lean_object* v___x_451_; lean_object* v___x_452_; 
lean_inc_ref(v_descr_448_);
v___f_450_ = lean_alloc_closure((void*)(l_Lake_Pattern_ofDescr___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_450_, 0, v_inst_447_);
lean_closure_set(v___f_450_, 1, v_descr_448_);
v___x_451_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_451_, 0, v_descr_448_);
v___x_452_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_452_, 0, v___f_450_);
lean_ctor_set(v___x_452_, 1, v_name_449_);
lean_ctor_set(v___x_452_, 2, v___x_451_);
return v___x_452_;
}
}
LEAN_EXPORT lean_object* l_Lake_Pattern_ofDescr(lean_object* v_00_u03b2_453_, lean_object* v_00_u03b1_454_, lean_object* v_inst_455_, lean_object* v_descr_456_, lean_object* v_name_457_){
_start:
{
lean_object* v___f_458_; lean_object* v___x_459_; lean_object* v___x_460_; 
lean_inc_ref(v_descr_456_);
v___f_458_ = lean_alloc_closure((void*)(l_Lake_Pattern_ofDescr___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_458_, 0, v_inst_455_);
lean_closure_set(v___f_458_, 1, v_descr_456_);
v___x_459_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_459_, 0, v_descr_456_);
v___x_460_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_460_, 0, v___f_458_);
lean_ctor_set(v___x_460_, 1, v_name_457_);
lean_ctor_set(v___x_460_, 2, v___x_459_);
return v___x_460_;
}
}
LEAN_EXPORT uint8_t l_Lake_instCoePatternDescrPatternOfIsPattern___redArg___lam__0(lean_object* v_inst_461_, lean_object* v_x_462_, lean_object* v_x_463_){
_start:
{
uint8_t v___x_464_; 
v___x_464_ = l_Lake_PatternDescr_matches___redArg(v_inst_461_, v_x_463_, v_x_462_);
return v___x_464_;
}
}
LEAN_EXPORT lean_object* l_Lake_instCoePatternDescrPatternOfIsPattern___redArg___lam__0___boxed(lean_object* v_inst_465_, lean_object* v_x_466_, lean_object* v_x_467_){
_start:
{
uint8_t v_res_468_; lean_object* v_r_469_; 
v_res_468_ = l_Lake_instCoePatternDescrPatternOfIsPattern___redArg___lam__0(v_inst_465_, v_x_466_, v_x_467_);
v_r_469_ = lean_box(v_res_468_);
return v_r_469_;
}
}
LEAN_EXPORT lean_object* l_Lake_instCoePatternDescrPatternOfIsPattern___redArg___lam__1(lean_object* v_inst_470_, lean_object* v_x_471_){
_start:
{
lean_object* v___f_472_; lean_object* v___x_473_; lean_object* v___x_474_; lean_object* v___x_475_; 
lean_inc_ref(v_x_471_);
v___f_472_ = lean_alloc_closure((void*)(l_Lake_instCoePatternDescrPatternOfIsPattern___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_472_, 0, v_inst_470_);
lean_closure_set(v___f_472_, 1, v_x_471_);
v___x_473_ = lean_box(0);
v___x_474_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_474_, 0, v_x_471_);
v___x_475_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_475_, 0, v___f_472_);
lean_ctor_set(v___x_475_, 1, v___x_473_);
lean_ctor_set(v___x_475_, 2, v___x_474_);
return v___x_475_;
}
}
LEAN_EXPORT lean_object* l_Lake_instCoePatternDescrPatternOfIsPattern___redArg(lean_object* v_inst_476_){
_start:
{
lean_object* v___f_477_; 
v___f_477_ = lean_alloc_closure((void*)(l_Lake_instCoePatternDescrPatternOfIsPattern___redArg___lam__1), 2, 1);
lean_closure_set(v___f_477_, 0, v_inst_476_);
return v___f_477_;
}
}
LEAN_EXPORT lean_object* l_Lake_instCoePatternDescrPatternOfIsPattern(lean_object* v_00_u03b2_478_, lean_object* v_00_u03b1_479_, lean_object* v_inst_480_){
_start:
{
lean_object* v___f_481_; 
v___f_481_ = lean_alloc_closure((void*)(l_Lake_instCoePatternDescrPatternOfIsPattern___redArg___lam__1), 2, 1);
lean_closure_set(v___f_481_, 0, v_inst_480_);
return v___f_481_;
}
}
LEAN_EXPORT uint8_t l_Lake_Pattern_not___redArg___lam__0(lean_object* v_inst_482_, lean_object* v___x_483_, lean_object* v_x_484_){
_start:
{
uint8_t v___x_485_; 
v___x_485_ = l_Lake_PatternDescr_matches___redArg(v_inst_482_, v_x_484_, v___x_483_);
return v___x_485_;
}
}
LEAN_EXPORT lean_object* l_Lake_Pattern_not___redArg___lam__0___boxed(lean_object* v_inst_486_, lean_object* v___x_487_, lean_object* v_x_488_){
_start:
{
uint8_t v_res_489_; lean_object* v_r_490_; 
v_res_489_ = l_Lake_Pattern_not___redArg___lam__0(v_inst_486_, v___x_487_, v_x_488_);
v_r_490_ = lean_box(v_res_489_);
return v_r_490_;
}
}
LEAN_EXPORT lean_object* l_Lake_Pattern_not___redArg(lean_object* v_inst_491_, lean_object* v_p_492_){
_start:
{
lean_object* v___x_493_; lean_object* v___f_494_; lean_object* v___x_495_; lean_object* v___x_496_; lean_object* v___x_497_; 
v___x_493_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_493_, 0, v_p_492_);
lean_inc_ref(v___x_493_);
v___f_494_ = lean_alloc_closure((void*)(l_Lake_Pattern_not___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_494_, 0, v_inst_491_);
lean_closure_set(v___f_494_, 1, v___x_493_);
v___x_495_ = lean_box(0);
v___x_496_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_496_, 0, v___x_493_);
v___x_497_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_497_, 0, v___f_494_);
lean_ctor_set(v___x_497_, 1, v___x_495_);
lean_ctor_set(v___x_497_, 2, v___x_496_);
return v___x_497_;
}
}
LEAN_EXPORT lean_object* l_Lake_Pattern_not(lean_object* v_00_u03b2_498_, lean_object* v_00_u03b1_499_, lean_object* v_inst_500_, lean_object* v_p_501_){
_start:
{
lean_object* v___x_502_; lean_object* v___f_503_; lean_object* v___x_504_; lean_object* v___x_505_; lean_object* v___x_506_; 
v___x_502_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_502_, 0, v_p_501_);
lean_inc_ref(v___x_502_);
v___f_503_ = lean_alloc_closure((void*)(l_Lake_Pattern_not___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_503_, 0, v_inst_500_);
lean_closure_set(v___f_503_, 1, v___x_502_);
v___x_504_ = lean_box(0);
v___x_505_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_505_, 0, v___x_502_);
v___x_506_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_506_, 0, v___f_503_);
lean_ctor_set(v___x_506_, 1, v___x_504_);
lean_ctor_set(v___x_506_, 2, v___x_505_);
return v___x_506_;
}
}
LEAN_EXPORT lean_object* l_Lake_Pattern_all___redArg(lean_object* v_inst_507_, lean_object* v_ps_508_){
_start:
{
lean_object* v___x_509_; lean_object* v___f_510_; lean_object* v___x_511_; lean_object* v___x_512_; lean_object* v___x_513_; 
v___x_509_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_509_, 0, v_ps_508_);
lean_inc_ref(v___x_509_);
v___f_510_ = lean_alloc_closure((void*)(l_Lake_Pattern_not___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_510_, 0, v_inst_507_);
lean_closure_set(v___f_510_, 1, v___x_509_);
v___x_511_ = lean_box(0);
v___x_512_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_512_, 0, v___x_509_);
v___x_513_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_513_, 0, v___f_510_);
lean_ctor_set(v___x_513_, 1, v___x_511_);
lean_ctor_set(v___x_513_, 2, v___x_512_);
return v___x_513_;
}
}
LEAN_EXPORT lean_object* l_Lake_Pattern_all(lean_object* v_00_u03b2_514_, lean_object* v_00_u03b1_515_, lean_object* v_inst_516_, lean_object* v_ps_517_){
_start:
{
lean_object* v___x_518_; lean_object* v___f_519_; lean_object* v___x_520_; lean_object* v___x_521_; lean_object* v___x_522_; 
v___x_518_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_518_, 0, v_ps_517_);
lean_inc_ref(v___x_518_);
v___f_519_ = lean_alloc_closure((void*)(l_Lake_Pattern_not___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_519_, 0, v_inst_516_);
lean_closure_set(v___f_519_, 1, v___x_518_);
v___x_520_ = lean_box(0);
v___x_521_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_521_, 0, v___x_518_);
v___x_522_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_522_, 0, v___f_519_);
lean_ctor_set(v___x_522_, 1, v___x_520_);
lean_ctor_set(v___x_522_, 2, v___x_521_);
return v___x_522_;
}
}
LEAN_EXPORT lean_object* l_Lake_Pattern_any___redArg(lean_object* v_inst_523_, lean_object* v_ps_524_){
_start:
{
lean_object* v___x_525_; lean_object* v___f_526_; lean_object* v___x_527_; lean_object* v___x_528_; lean_object* v___x_529_; 
v___x_525_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_525_, 0, v_ps_524_);
lean_inc_ref(v___x_525_);
v___f_526_ = lean_alloc_closure((void*)(l_Lake_Pattern_not___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_526_, 0, v_inst_523_);
lean_closure_set(v___f_526_, 1, v___x_525_);
v___x_527_ = lean_box(0);
v___x_528_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_528_, 0, v___x_525_);
v___x_529_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_529_, 0, v___f_526_);
lean_ctor_set(v___x_529_, 1, v___x_527_);
lean_ctor_set(v___x_529_, 2, v___x_528_);
return v___x_529_;
}
}
LEAN_EXPORT lean_object* l_Lake_Pattern_any(lean_object* v_00_u03b2_530_, lean_object* v_00_u03b1_531_, lean_object* v_inst_532_, lean_object* v_ps_533_){
_start:
{
lean_object* v___x_534_; lean_object* v___f_535_; lean_object* v___x_536_; lean_object* v___x_537_; lean_object* v___x_538_; 
v___x_534_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_534_, 0, v_ps_533_);
lean_inc_ref(v___x_534_);
v___f_535_ = lean_alloc_closure((void*)(l_Lake_Pattern_not___redArg___lam__0___boxed), 3, 2);
lean_closure_set(v___f_535_, 0, v_inst_532_);
lean_closure_set(v___f_535_, 1, v___x_534_);
v___x_536_ = lean_box(0);
v___x_537_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_537_, 0, v___x_534_);
v___x_538_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_538_, 0, v___f_535_);
lean_ctor_set(v___x_538_, 1, v___x_536_);
lean_ctor_set(v___x_538_, 2, v___x_537_);
return v___x_538_;
}
}
LEAN_EXPORT lean_object* l_Lake_PatternDescr_empty___redArg(){
_start:
{
lean_object* v___x_544_; 
v___x_544_ = ((lean_object*)(l_Lake_PatternDescr_empty___redArg___closed__1));
return v___x_544_;
}
}
LEAN_EXPORT lean_object* l_Lake_PatternDescr_empty___redArg___boxed(lean_object* v___dummy_545_){
_start:
{
lean_object* v_res_546_; 
v_res_546_ = l_Lake_PatternDescr_empty___redArg();
return v_res_546_;
}
}
static lean_object* _init_l_Lake_PatternDescr_empty___closed__0(void){
_start:
{
lean_object* v___x_547_; 
v___x_547_ = l_Lake_PatternDescr_empty___redArg();
return v___x_547_;
}
}
LEAN_EXPORT lean_object* l_Lake_PatternDescr_empty(lean_object* v_00_u03b1_548_, lean_object* v_00_u03b2_549_){
_start:
{
lean_object* v___x_550_; 
v___x_550_ = lean_obj_once(&l_Lake_PatternDescr_empty___closed__0, &l_Lake_PatternDescr_empty___closed__0_once, _init_l_Lake_PatternDescr_empty___closed__0);
return v___x_550_;
}
}
static lean_object* _init_l_Lake_Pattern_empty___redArg___closed__2(void){
_start:
{
lean_object* v___x_554_; lean_object* v___x_555_; 
v___x_554_ = lean_obj_once(&l_Lake_PatternDescr_empty___closed__0, &l_Lake_PatternDescr_empty___closed__0_once, _init_l_Lake_PatternDescr_empty___closed__0);
v___x_555_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_555_, 0, v___x_554_);
return v___x_555_;
}
}
static lean_object* _init_l_Lake_Pattern_empty___redArg___closed__3(void){
_start:
{
lean_object* v___x_556_; lean_object* v___x_557_; lean_object* v___f_558_; lean_object* v___x_559_; 
v___x_556_ = lean_obj_once(&l_Lake_Pattern_empty___redArg___closed__2, &l_Lake_Pattern_empty___redArg___closed__2_once, _init_l_Lake_Pattern_empty___redArg___closed__2);
v___x_557_ = ((lean_object*)(l_Lake_Pattern_empty___redArg___closed__1));
v___f_558_ = ((lean_object*)(l_Lake_instInhabitedPattern_default__1___redArg___closed__0));
v___x_559_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_559_, 0, v___f_558_);
lean_ctor_set(v___x_559_, 1, v___x_557_);
lean_ctor_set(v___x_559_, 2, v___x_556_);
return v___x_559_;
}
}
LEAN_EXPORT lean_object* l_Lake_Pattern_empty___redArg(){
_start:
{
lean_object* v___x_561_; 
v___x_561_ = lean_obj_once(&l_Lake_Pattern_empty___redArg___closed__3, &l_Lake_Pattern_empty___redArg___closed__3_once, _init_l_Lake_Pattern_empty___redArg___closed__3);
return v___x_561_;
}
}
LEAN_EXPORT lean_object* l_Lake_Pattern_empty___redArg___boxed(lean_object* v___dummy_562_){
_start:
{
lean_object* v_res_563_; 
v_res_563_ = l_Lake_Pattern_empty___redArg();
return v_res_563_;
}
}
static lean_object* _init_l_Lake_Pattern_empty___closed__0(void){
_start:
{
lean_object* v___x_564_; 
v___x_564_ = l_Lake_Pattern_empty___redArg();
return v___x_564_;
}
}
LEAN_EXPORT lean_object* l_Lake_Pattern_empty(lean_object* v_00_u03b1_565_, lean_object* v_00_u03b2_566_){
_start:
{
lean_object* v___x_567_; 
v___x_567_ = lean_obj_once(&l_Lake_Pattern_empty___closed__0, &l_Lake_Pattern_empty___closed__0_once, _init_l_Lake_Pattern_empty___closed__0);
return v___x_567_;
}
}
LEAN_EXPORT lean_object* l_Lake_instEmptyCollectionPatternDescr___redArg(){
_start:
{
lean_object* v___x_569_; 
v___x_569_ = lean_obj_once(&l_Lake_PatternDescr_empty___closed__0, &l_Lake_PatternDescr_empty___closed__0_once, _init_l_Lake_PatternDescr_empty___closed__0);
return v___x_569_;
}
}
LEAN_EXPORT lean_object* l_Lake_instEmptyCollectionPatternDescr___redArg___boxed(lean_object* v___dummy_570_){
_start:
{
lean_object* v_res_571_; 
v_res_571_ = l_Lake_instEmptyCollectionPatternDescr___redArg();
return v_res_571_;
}
}
LEAN_EXPORT lean_object* l_Lake_instEmptyCollectionPatternDescr(lean_object* v_00_u03b1_572_, lean_object* v_00_u03b2_573_){
_start:
{
lean_object* v___x_574_; 
v___x_574_ = lean_obj_once(&l_Lake_PatternDescr_empty___closed__0, &l_Lake_PatternDescr_empty___closed__0_once, _init_l_Lake_PatternDescr_empty___closed__0);
return v___x_574_;
}
}
LEAN_EXPORT lean_object* l_Lake_instEmptyCollectionPattern___redArg(){
_start:
{
lean_object* v___x_576_; 
v___x_576_ = lean_obj_once(&l_Lake_Pattern_empty___closed__0, &l_Lake_Pattern_empty___closed__0_once, _init_l_Lake_Pattern_empty___closed__0);
return v___x_576_;
}
}
LEAN_EXPORT lean_object* l_Lake_instEmptyCollectionPattern___redArg___boxed(lean_object* v___dummy_577_){
_start:
{
lean_object* v_res_578_; 
v_res_578_ = l_Lake_instEmptyCollectionPattern___redArg();
return v_res_578_;
}
}
LEAN_EXPORT lean_object* l_Lake_instEmptyCollectionPattern(lean_object* v_00_u03b1_579_, lean_object* v_00_u03b2_580_){
_start:
{
lean_object* v___x_581_; 
v___x_581_ = lean_obj_once(&l_Lake_Pattern_empty___closed__0, &l_Lake_Pattern_empty___closed__0_once, _init_l_Lake_Pattern_empty___closed__0);
return v___x_581_;
}
}
LEAN_EXPORT lean_object* l_Lake_PatternDescr_star___redArg(){
_start:
{
lean_object* v___x_585_; 
v___x_585_ = ((lean_object*)(l_Lake_PatternDescr_star___redArg___closed__0));
return v___x_585_;
}
}
LEAN_EXPORT lean_object* l_Lake_PatternDescr_star___redArg___boxed(lean_object* v___dummy_586_){
_start:
{
lean_object* v_res_587_; 
v_res_587_ = l_Lake_PatternDescr_star___redArg();
return v_res_587_;
}
}
static lean_object* _init_l_Lake_PatternDescr_star___closed__0(void){
_start:
{
lean_object* v___x_588_; 
v___x_588_ = l_Lake_PatternDescr_star___redArg();
return v___x_588_;
}
}
LEAN_EXPORT lean_object* l_Lake_PatternDescr_star(lean_object* v_00_u03b1_589_, lean_object* v_00_u03b2_590_){
_start:
{
lean_object* v___x_591_; 
v___x_591_ = lean_obj_once(&l_Lake_PatternDescr_star___closed__0, &l_Lake_PatternDescr_star___closed__0_once, _init_l_Lake_PatternDescr_star___closed__0);
return v___x_591_;
}
}
LEAN_EXPORT uint8_t l_Lake_Pattern_star___redArg___lam__0(lean_object* v_x_592_){
_start:
{
uint8_t v___x_593_; 
v___x_593_ = 1;
return v___x_593_;
}
}
LEAN_EXPORT lean_object* l_Lake_Pattern_star___redArg___lam__0___boxed(lean_object* v_x_594_){
_start:
{
uint8_t v_res_595_; lean_object* v_r_596_; 
v_res_595_ = l_Lake_Pattern_star___redArg___lam__0(v_x_594_);
lean_dec(v_x_594_);
v_r_596_ = lean_box(v_res_595_);
return v_r_596_;
}
}
static lean_object* _init_l_Lake_Pattern_star___redArg___closed__3(void){
_start:
{
lean_object* v___x_601_; lean_object* v___x_602_; 
v___x_601_ = lean_obj_once(&l_Lake_PatternDescr_star___closed__0, &l_Lake_PatternDescr_star___closed__0_once, _init_l_Lake_PatternDescr_star___closed__0);
v___x_602_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_602_, 0, v___x_601_);
return v___x_602_;
}
}
static lean_object* _init_l_Lake_Pattern_star___redArg___closed__4(void){
_start:
{
lean_object* v___x_603_; lean_object* v___x_604_; lean_object* v___f_605_; lean_object* v___x_606_; 
v___x_603_ = lean_obj_once(&l_Lake_Pattern_star___redArg___closed__3, &l_Lake_Pattern_star___redArg___closed__3_once, _init_l_Lake_Pattern_star___redArg___closed__3);
v___x_604_ = ((lean_object*)(l_Lake_Pattern_star___redArg___closed__2));
v___f_605_ = ((lean_object*)(l_Lake_Pattern_star___redArg___closed__0));
v___x_606_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_606_, 0, v___f_605_);
lean_ctor_set(v___x_606_, 1, v___x_604_);
lean_ctor_set(v___x_606_, 2, v___x_603_);
return v___x_606_;
}
}
LEAN_EXPORT lean_object* l_Lake_Pattern_star___redArg(){
_start:
{
lean_object* v___x_608_; 
v___x_608_ = lean_obj_once(&l_Lake_Pattern_star___redArg___closed__4, &l_Lake_Pattern_star___redArg___closed__4_once, _init_l_Lake_Pattern_star___redArg___closed__4);
return v___x_608_;
}
}
LEAN_EXPORT lean_object* l_Lake_Pattern_star___redArg___boxed(lean_object* v___dummy_609_){
_start:
{
lean_object* v_res_610_; 
v_res_610_ = l_Lake_Pattern_star___redArg();
return v_res_610_;
}
}
static lean_object* _init_l_Lake_Pattern_star___closed__0(void){
_start:
{
lean_object* v___x_611_; 
v___x_611_ = l_Lake_Pattern_star___redArg();
return v___x_611_;
}
}
LEAN_EXPORT lean_object* l_Lake_Pattern_star(lean_object* v_00_u03b1_612_, lean_object* v_00_u03b2_613_){
_start:
{
lean_object* v___x_614_; 
v___x_614_ = lean_obj_once(&l_Lake_Pattern_star___closed__0, &l_Lake_Pattern_star___closed__0_once, _init_l_Lake_Pattern_star___closed__0);
return v___x_614_;
}
}
LEAN_EXPORT lean_object* l_Lake_StrPatDescr_ctorIdx___impl(lean_object* v_x_615_){
_start:
{
lean_object* v___x_616_; 
v___x_616_ = lean_obj_tag_nat(v_x_615_);
return v___x_616_;
}
}
LEAN_EXPORT lean_object* l_Lake_StrPatDescr_ctorIdx___impl___boxed(lean_object* v_x_617_){
_start:
{
lean_object* v_res_618_; 
v_res_618_ = l_Lake_StrPatDescr_ctorIdx___impl(v_x_617_);
lean_dec_ref(v_x_617_);
return v_res_618_;
}
}
LEAN_EXPORT lean_object* l_Lake_StrPatDescr_ctorElim___redArg(lean_object* v_t_619_, lean_object* v_k_620_){
_start:
{
lean_object* v_xs_621_; lean_object* v___x_622_; 
v_xs_621_ = lean_ctor_get(v_t_619_, 0);
lean_inc_ref(v_xs_621_);
lean_dec_ref(v_t_619_);
v___x_622_ = lean_apply_1(v_k_620_, v_xs_621_);
return v___x_622_;
}
}
LEAN_EXPORT lean_object* l_Lake_StrPatDescr_ctorElim(lean_object* v_motive_623_, lean_object* v_ctorIdx_624_, lean_object* v_t_625_, lean_object* v_h_626_, lean_object* v_k_627_){
_start:
{
lean_object* v___x_628_; 
v___x_628_ = l_Lake_StrPatDescr_ctorElim___redArg(v_t_625_, v_k_627_);
return v___x_628_;
}
}
LEAN_EXPORT lean_object* l_Lake_StrPatDescr_ctorElim___boxed(lean_object* v_motive_629_, lean_object* v_ctorIdx_630_, lean_object* v_t_631_, lean_object* v_h_632_, lean_object* v_k_633_){
_start:
{
lean_object* v_res_634_; 
v_res_634_ = l_Lake_StrPatDescr_ctorElim(v_motive_629_, v_ctorIdx_630_, v_t_631_, v_h_632_, v_k_633_);
lean_dec(v_ctorIdx_630_);
return v_res_634_;
}
}
LEAN_EXPORT lean_object* l_Lake_StrPatDescr_mem_elim___redArg(lean_object* v_t_635_, lean_object* v_mem_636_){
_start:
{
lean_object* v___x_637_; 
v___x_637_ = l_Lake_StrPatDescr_ctorElim___redArg(v_t_635_, v_mem_636_);
return v___x_637_;
}
}
LEAN_EXPORT lean_object* l_Lake_StrPatDescr_mem_elim(lean_object* v_motive_638_, lean_object* v_t_639_, lean_object* v_h_640_, lean_object* v_mem_641_){
_start:
{
lean_object* v___x_642_; 
v___x_642_ = l_Lake_StrPatDescr_ctorElim___redArg(v_t_639_, v_mem_641_);
return v___x_642_;
}
}
LEAN_EXPORT lean_object* l_Lake_StrPatDescr_startsWith_elim___redArg(lean_object* v_t_643_, lean_object* v_startsWith_644_){
_start:
{
lean_object* v___x_645_; 
v___x_645_ = l_Lake_StrPatDescr_ctorElim___redArg(v_t_643_, v_startsWith_644_);
return v___x_645_;
}
}
LEAN_EXPORT lean_object* l_Lake_StrPatDescr_startsWith_elim(lean_object* v_motive_646_, lean_object* v_t_647_, lean_object* v_h_648_, lean_object* v_startsWith_649_){
_start:
{
lean_object* v___x_650_; 
v___x_650_ = l_Lake_StrPatDescr_ctorElim___redArg(v_t_647_, v_startsWith_649_);
return v___x_650_;
}
}
LEAN_EXPORT lean_object* l_Lake_StrPatDescr_endsWith_elim___redArg(lean_object* v_t_651_, lean_object* v_endsWith_652_){
_start:
{
lean_object* v___x_653_; 
v___x_653_ = l_Lake_StrPatDescr_ctorElim___redArg(v_t_651_, v_endsWith_652_);
return v___x_653_;
}
}
LEAN_EXPORT lean_object* l_Lake_StrPatDescr_endsWith_elim(lean_object* v_motive_654_, lean_object* v_t_655_, lean_object* v_h_656_, lean_object* v_endsWith_657_){
_start:
{
lean_object* v___x_658_; 
v___x_658_ = l_Lake_StrPatDescr_ctorElim___redArg(v_t_655_, v_endsWith_657_);
return v___x_658_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lake_StrPatDescr_matches_spec__0_spec__0(lean_object* v_a_665_, lean_object* v_as_666_, size_t v_i_667_, size_t v_stop_668_){
_start:
{
uint8_t v___x_669_; 
v___x_669_ = lean_usize_dec_eq(v_i_667_, v_stop_668_);
if (v___x_669_ == 0)
{
lean_object* v___x_670_; uint8_t v___x_671_; 
v___x_670_ = lean_array_uget_borrowed(v_as_666_, v_i_667_);
v___x_671_ = lean_string_dec_eq(v_a_665_, v___x_670_);
if (v___x_671_ == 0)
{
size_t v___x_672_; size_t v___x_673_; 
v___x_672_ = ((size_t)1ULL);
v___x_673_ = lean_usize_add(v_i_667_, v___x_672_);
v_i_667_ = v___x_673_;
goto _start;
}
else
{
return v___x_671_;
}
}
else
{
uint8_t v___x_675_; 
v___x_675_ = 0;
return v___x_675_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lake_StrPatDescr_matches_spec__0_spec__0___boxed(lean_object* v_a_676_, lean_object* v_as_677_, lean_object* v_i_678_, lean_object* v_stop_679_){
_start:
{
size_t v_i_boxed_680_; size_t v_stop_boxed_681_; uint8_t v_res_682_; lean_object* v_r_683_; 
v_i_boxed_680_ = lean_unbox_usize(v_i_678_);
lean_dec(v_i_678_);
v_stop_boxed_681_ = lean_unbox_usize(v_stop_679_);
lean_dec(v_stop_679_);
v_res_682_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lake_StrPatDescr_matches_spec__0_spec__0(v_a_676_, v_as_677_, v_i_boxed_680_, v_stop_boxed_681_);
lean_dec_ref(v_as_677_);
lean_dec_ref(v_a_676_);
v_r_683_ = lean_box(v_res_682_);
return v_r_683_;
}
}
LEAN_EXPORT uint8_t l_Array_contains___at___00Lake_StrPatDescr_matches_spec__0(lean_object* v_as_684_, lean_object* v_a_685_){
_start:
{
lean_object* v___x_686_; lean_object* v___x_687_; uint8_t v___x_688_; 
v___x_686_ = lean_unsigned_to_nat(0u);
v___x_687_ = lean_array_get_size(v_as_684_);
v___x_688_ = lean_nat_dec_lt(v___x_686_, v___x_687_);
if (v___x_688_ == 0)
{
return v___x_688_;
}
else
{
size_t v___x_689_; size_t v___x_690_; uint8_t v___x_691_; 
v___x_689_ = ((size_t)0ULL);
v___x_690_ = lean_usize_of_nat(v___x_687_);
v___x_691_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lake_StrPatDescr_matches_spec__0_spec__0(v_a_685_, v_as_684_, v___x_689_, v___x_690_);
return v___x_691_;
}
}
}
LEAN_EXPORT lean_object* l_Array_contains___at___00Lake_StrPatDescr_matches_spec__0___boxed(lean_object* v_as_692_, lean_object* v_a_693_){
_start:
{
uint8_t v_res_694_; lean_object* v_r_695_; 
v_res_694_ = l_Array_contains___at___00Lake_StrPatDescr_matches_spec__0(v_as_692_, v_a_693_);
lean_dec_ref(v_a_693_);
lean_dec_ref(v_as_692_);
v_r_695_ = lean_box(v_res_694_);
return v_r_695_;
}
}
LEAN_EXPORT uint8_t l_Lake_StrPatDescr_matches(lean_object* v_s_696_, lean_object* v_self_697_){
_start:
{
switch(lean_obj_tag(v_self_697_))
{
case 0:
{
lean_object* v_xs_698_; uint8_t v___x_699_; 
v_xs_698_ = lean_ctor_get(v_self_697_, 0);
v___x_699_ = l_Array_contains___at___00Lake_StrPatDescr_matches_spec__0(v_xs_698_, v_s_696_);
return v___x_699_;
}
case 1:
{
lean_object* v_affix_700_; lean_object* v___x_701_; lean_object* v___x_702_; uint8_t v___x_703_; 
v_affix_700_ = lean_ctor_get(v_self_697_, 0);
v___x_701_ = lean_string_utf8_byte_size(v_s_696_);
v___x_702_ = lean_string_utf8_byte_size(v_affix_700_);
v___x_703_ = lean_nat_dec_le(v___x_702_, v___x_701_);
if (v___x_703_ == 0)
{
return v___x_703_;
}
else
{
lean_object* v___x_704_; uint8_t v___x_705_; 
v___x_704_ = lean_unsigned_to_nat(0u);
v___x_705_ = lean_string_memcmp(v_s_696_, v_affix_700_, v___x_704_, v___x_704_, v___x_702_);
return v___x_705_;
}
}
default: 
{
lean_object* v_affix_706_; lean_object* v___x_707_; lean_object* v___x_708_; uint8_t v___x_709_; 
v_affix_706_ = lean_ctor_get(v_self_697_, 0);
v___x_707_ = lean_string_utf8_byte_size(v_s_696_);
v___x_708_ = lean_string_utf8_byte_size(v_affix_706_);
v___x_709_ = lean_nat_dec_le(v___x_708_, v___x_707_);
if (v___x_709_ == 0)
{
return v___x_709_;
}
else
{
lean_object* v___x_710_; lean_object* v___x_711_; uint8_t v___x_712_; 
v___x_710_ = lean_unsigned_to_nat(0u);
v___x_711_ = lean_nat_sub(v___x_707_, v___x_708_);
v___x_712_ = lean_string_memcmp(v_s_696_, v_affix_706_, v___x_711_, v___x_710_, v___x_708_);
lean_dec(v___x_711_);
return v___x_712_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_StrPatDescr_matches___boxed(lean_object* v_s_713_, lean_object* v_self_714_){
_start:
{
uint8_t v_res_715_; lean_object* v_r_716_; 
v_res_715_ = l_Lake_StrPatDescr_matches(v_s_713_, v_self_714_);
lean_dec_ref(v_self_714_);
lean_dec_ref(v_s_713_);
v_r_716_ = lean_box(v_res_715_);
return v_r_716_;
}
}
LEAN_EXPORT uint8_t l_Lake_StrPat_mem___lam__0(lean_object* v___x_721_, lean_object* v___x_722_, lean_object* v_x_723_){
_start:
{
uint8_t v___x_724_; 
v___x_724_ = l_Lake_PatternDescr_matches___redArg(v___x_721_, v_x_723_, v___x_722_);
return v___x_724_;
}
}
LEAN_EXPORT lean_object* l_Lake_StrPat_mem___lam__0___boxed(lean_object* v___x_725_, lean_object* v___x_726_, lean_object* v_x_727_){
_start:
{
uint8_t v_res_728_; lean_object* v_r_729_; 
v_res_728_ = l_Lake_StrPat_mem___lam__0(v___x_725_, v___x_726_, v_x_727_);
v_r_729_ = lean_box(v_res_728_);
return v_r_729_;
}
}
LEAN_EXPORT lean_object* l_Lake_StrPat_mem(lean_object* v_xs_730_){
_start:
{
lean_object* v___x_731_; lean_object* v___x_732_; lean_object* v___x_733_; lean_object* v___f_734_; lean_object* v___x_735_; lean_object* v___x_736_; lean_object* v___x_737_; 
v___x_731_ = ((lean_object*)(l_Lake_instIsPatternStrPatDescrString));
v___x_732_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_732_, 0, v_xs_730_);
v___x_733_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_733_, 0, v___x_732_);
lean_inc_ref(v___x_733_);
v___f_734_ = lean_alloc_closure((void*)(l_Lake_StrPat_mem___lam__0___boxed), 3, 2);
lean_closure_set(v___f_734_, 0, v___x_731_);
lean_closure_set(v___f_734_, 1, v___x_733_);
v___x_735_ = lean_box(0);
v___x_736_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_736_, 0, v___x_733_);
v___x_737_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_737_, 0, v___f_734_);
lean_ctor_set(v___x_737_, 1, v___x_735_);
lean_ctor_set(v___x_737_, 2, v___x_736_);
return v___x_737_;
}
}
LEAN_EXPORT lean_object* l_Lake_instCoeArrayStringStrPatDescr___lam__0(lean_object* v_xs_738_){
_start:
{
lean_object* v___x_739_; 
v___x_739_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_739_, 0, v_xs_738_);
return v___x_739_;
}
}
LEAN_EXPORT lean_object* l_Lake_StrPat_startsWith(lean_object* v_affix_744_){
_start:
{
lean_object* v___x_745_; lean_object* v___x_746_; lean_object* v___x_747_; lean_object* v___f_748_; lean_object* v___x_749_; lean_object* v___x_750_; lean_object* v___x_751_; 
v___x_745_ = ((lean_object*)(l_Lake_instIsPatternStrPatDescrString));
v___x_746_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_746_, 0, v_affix_744_);
v___x_747_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_747_, 0, v___x_746_);
lean_inc_ref(v___x_747_);
v___f_748_ = lean_alloc_closure((void*)(l_Lake_StrPat_mem___lam__0___boxed), 3, 2);
lean_closure_set(v___f_748_, 0, v___x_745_);
lean_closure_set(v___f_748_, 1, v___x_747_);
v___x_749_ = lean_box(0);
v___x_750_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_750_, 0, v___x_747_);
v___x_751_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_751_, 0, v___f_748_);
lean_ctor_set(v___x_751_, 1, v___x_749_);
lean_ctor_set(v___x_751_, 2, v___x_750_);
return v___x_751_;
}
}
LEAN_EXPORT lean_object* l_Lake_StrPat_endsWith(lean_object* v_affix_752_){
_start:
{
lean_object* v___x_753_; lean_object* v___x_754_; lean_object* v___x_755_; lean_object* v___f_756_; lean_object* v___x_757_; lean_object* v___x_758_; lean_object* v___x_759_; 
v___x_753_ = ((lean_object*)(l_Lake_instIsPatternStrPatDescrString));
v___x_754_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_754_, 0, v_affix_752_);
v___x_755_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_755_, 0, v___x_754_);
lean_inc_ref(v___x_755_);
v___f_756_ = lean_alloc_closure((void*)(l_Lake_StrPat_mem___lam__0___boxed), 3, 2);
lean_closure_set(v___f_756_, 0, v___x_753_);
lean_closure_set(v___f_756_, 1, v___x_755_);
v___x_757_ = lean_box(0);
v___x_758_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_758_, 0, v___x_755_);
v___x_759_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_759_, 0, v___f_756_);
lean_ctor_set(v___x_759_, 1, v___x_757_);
lean_ctor_set(v___x_759_, 2, v___x_758_);
return v___x_759_;
}
}
LEAN_EXPORT lean_object* l_Lake_StrPatDescr_beq(lean_object* v_s_760_){
_start:
{
lean_object* v___x_761_; lean_object* v___x_762_; lean_object* v___x_763_; lean_object* v___x_764_; 
v___x_761_ = lean_unsigned_to_nat(1u);
v___x_762_ = lean_mk_empty_array_with_capacity(v___x_761_);
v___x_763_ = lean_array_push(v___x_762_, v_s_760_);
v___x_764_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_764_, 0, v___x_763_);
return v___x_764_;
}
}
LEAN_EXPORT uint8_t l_Lake_StrPat_beq___lam__0(lean_object* v_s_765_, lean_object* v_x_766_){
_start:
{
uint8_t v___x_767_; 
v___x_767_ = lean_string_dec_eq(v_x_766_, v_s_765_);
return v___x_767_;
}
}
LEAN_EXPORT lean_object* l_Lake_StrPat_beq___lam__0___boxed(lean_object* v_s_768_, lean_object* v_x_769_){
_start:
{
uint8_t v_res_770_; lean_object* v_r_771_; 
v_res_770_ = l_Lake_StrPat_beq___lam__0(v_s_768_, v_x_769_);
lean_dec_ref(v_x_769_);
lean_dec_ref(v_s_768_);
v_r_771_ = lean_box(v_res_770_);
return v_r_771_;
}
}
LEAN_EXPORT lean_object* l_Lake_StrPat_beq(lean_object* v_s_775_){
_start:
{
lean_object* v___f_776_; lean_object* v___x_777_; lean_object* v___x_778_; lean_object* v___x_779_; lean_object* v___x_780_; lean_object* v___x_781_; 
lean_inc_ref(v_s_775_);
v___f_776_ = lean_alloc_closure((void*)(l_Lake_StrPat_beq___lam__0___boxed), 2, 1);
lean_closure_set(v___f_776_, 0, v_s_775_);
v___x_777_ = ((lean_object*)(l_Lake_StrPat_beq___closed__1));
v___x_778_ = l_Lake_StrPatDescr_beq(v_s_775_);
v___x_779_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_779_, 0, v___x_778_);
v___x_780_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_780_, 0, v___x_779_);
v___x_781_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_781_, 0, v___f_776_);
lean_ctor_set(v___x_781_, 1, v___x_777_);
lean_ctor_set(v___x_781_, 2, v___x_780_);
return v___x_781_;
}
}
LEAN_EXPORT lean_object* l_Lake_PathPatDescr_ctorIdx___impl(lean_object* v_x_786_){
_start:
{
lean_object* v___x_787_; 
v___x_787_ = lean_obj_tag_nat(v_x_786_);
return v___x_787_;
}
}
LEAN_EXPORT lean_object* l_Lake_PathPatDescr_ctorIdx___impl___boxed(lean_object* v_x_788_){
_start:
{
lean_object* v_res_789_; 
v_res_789_ = l_Lake_PathPatDescr_ctorIdx___impl(v_x_788_);
lean_dec_ref(v_x_788_);
return v_res_789_;
}
}
LEAN_EXPORT lean_object* l_Lake_PathPatDescr_ctorElim___redArg(lean_object* v_t_790_, lean_object* v_k_791_){
_start:
{
lean_object* v_p_792_; lean_object* v___x_793_; 
v_p_792_ = lean_ctor_get(v_t_790_, 0);
lean_inc_ref(v_p_792_);
lean_dec_ref(v_t_790_);
v___x_793_ = lean_apply_1(v_k_791_, v_p_792_);
return v___x_793_;
}
}
LEAN_EXPORT lean_object* l_Lake_PathPatDescr_ctorElim(lean_object* v_motive_794_, lean_object* v_ctorIdx_795_, lean_object* v_t_796_, lean_object* v_h_797_, lean_object* v_k_798_){
_start:
{
lean_object* v___x_799_; 
v___x_799_ = l_Lake_PathPatDescr_ctorElim___redArg(v_t_796_, v_k_798_);
return v___x_799_;
}
}
LEAN_EXPORT lean_object* l_Lake_PathPatDescr_ctorElim___boxed(lean_object* v_motive_800_, lean_object* v_ctorIdx_801_, lean_object* v_t_802_, lean_object* v_h_803_, lean_object* v_k_804_){
_start:
{
lean_object* v_res_805_; 
v_res_805_ = l_Lake_PathPatDescr_ctorElim(v_motive_800_, v_ctorIdx_801_, v_t_802_, v_h_803_, v_k_804_);
lean_dec(v_ctorIdx_801_);
return v_res_805_;
}
}
LEAN_EXPORT lean_object* l_Lake_PathPatDescr_path_elim___redArg(lean_object* v_t_806_, lean_object* v_path_807_){
_start:
{
lean_object* v___x_808_; 
v___x_808_ = l_Lake_PathPatDescr_ctorElim___redArg(v_t_806_, v_path_807_);
return v___x_808_;
}
}
LEAN_EXPORT lean_object* l_Lake_PathPatDescr_path_elim(lean_object* v_motive_809_, lean_object* v_t_810_, lean_object* v_h_811_, lean_object* v_path_812_){
_start:
{
lean_object* v___x_813_; 
v___x_813_ = l_Lake_PathPatDescr_ctorElim___redArg(v_t_810_, v_path_812_);
return v___x_813_;
}
}
LEAN_EXPORT lean_object* l_Lake_PathPatDescr_extension_elim___redArg(lean_object* v_t_814_, lean_object* v_extension_815_){
_start:
{
lean_object* v___x_816_; 
v___x_816_ = l_Lake_PathPatDescr_ctorElim___redArg(v_t_814_, v_extension_815_);
return v___x_816_;
}
}
LEAN_EXPORT lean_object* l_Lake_PathPatDescr_extension_elim(lean_object* v_motive_817_, lean_object* v_t_818_, lean_object* v_h_819_, lean_object* v_extension_820_){
_start:
{
lean_object* v___x_821_; 
v___x_821_ = l_Lake_PathPatDescr_ctorElim___redArg(v_t_818_, v_extension_820_);
return v___x_821_;
}
}
LEAN_EXPORT lean_object* l_Lake_PathPatDescr_fileName_elim___redArg(lean_object* v_t_822_, lean_object* v_fileName_823_){
_start:
{
lean_object* v___x_824_; 
v___x_824_ = l_Lake_PathPatDescr_ctorElim___redArg(v_t_822_, v_fileName_823_);
return v___x_824_;
}
}
LEAN_EXPORT lean_object* l_Lake_PathPatDescr_fileName_elim(lean_object* v_motive_825_, lean_object* v_t_826_, lean_object* v_h_827_, lean_object* v_fileName_828_){
_start:
{
lean_object* v___x_829_; 
v___x_829_ = l_Lake_PathPatDescr_ctorElim___redArg(v_t_826_, v_fileName_828_);
return v___x_829_;
}
}
static lean_object* _init_l_Lake_instInhabitedPathPatDescr_default___closed__0(void){
_start:
{
lean_object* v___x_830_; lean_object* v___x_831_; 
v___x_830_ = lean_obj_once(&l_Lake_instInhabitedPattern_default__1___closed__0, &l_Lake_instInhabitedPattern_default__1___closed__0_once, _init_l_Lake_instInhabitedPattern_default__1___closed__0);
v___x_831_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_831_, 0, v___x_830_);
return v___x_831_;
}
}
static lean_object* _init_l_Lake_instInhabitedPathPatDescr_default(void){
_start:
{
lean_object* v___x_832_; 
v___x_832_ = lean_obj_once(&l_Lake_instInhabitedPathPatDescr_default___closed__0, &l_Lake_instInhabitedPathPatDescr_default___closed__0_once, _init_l_Lake_instInhabitedPathPatDescr_default___closed__0);
return v___x_832_;
}
}
static lean_object* _init_l_Lake_instInhabitedPathPatDescr(void){
_start:
{
lean_object* v___x_833_; 
v___x_833_ = l_Lake_instInhabitedPathPatDescr_default;
return v___x_833_;
}
}
LEAN_EXPORT uint8_t l_Lake_PathPatDescr_eq___lam__0(lean_object* v_p_834_, lean_object* v_x_835_){
_start:
{
uint8_t v___x_836_; 
v___x_836_ = lean_string_dec_eq(v_x_835_, v_p_834_);
return v___x_836_;
}
}
LEAN_EXPORT lean_object* l_Lake_PathPatDescr_eq___lam__0___boxed(lean_object* v_p_837_, lean_object* v_x_838_){
_start:
{
uint8_t v_res_839_; lean_object* v_r_840_; 
v_res_839_ = l_Lake_PathPatDescr_eq___lam__0(v_p_837_, v_x_838_);
lean_dec_ref(v_x_838_);
lean_dec_ref(v_p_837_);
v_r_840_ = lean_box(v_res_839_);
return v_r_840_;
}
}
LEAN_EXPORT lean_object* l_Lake_PathPatDescr_eq(lean_object* v_p_841_){
_start:
{
lean_object* v___f_842_; lean_object* v___x_843_; lean_object* v___x_844_; lean_object* v___x_845_; lean_object* v___x_846_; lean_object* v___x_847_; lean_object* v___x_848_; 
lean_inc_ref(v_p_841_);
v___f_842_ = lean_alloc_closure((void*)(l_Lake_PathPatDescr_eq___lam__0___boxed), 2, 1);
lean_closure_set(v___f_842_, 0, v_p_841_);
v___x_843_ = ((lean_object*)(l_Lake_StrPat_beq___closed__1));
v___x_844_ = l_Lake_StrPatDescr_beq(v_p_841_);
v___x_845_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_845_, 0, v___x_844_);
v___x_846_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_846_, 0, v___x_845_);
v___x_847_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_847_, 0, v___f_842_);
lean_ctor_set(v___x_847_, 1, v___x_843_);
lean_ctor_set(v___x_847_, 2, v___x_846_);
v___x_848_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_848_, 0, v___x_847_);
return v___x_848_;
}
}
LEAN_EXPORT uint8_t l_Lake_PathPatDescr_matches(lean_object* v_path_849_, lean_object* v_self_850_){
_start:
{
switch(lean_obj_tag(v_self_850_))
{
case 0:
{
lean_object* v_p_851_; lean_object* v_filter_852_; lean_object* v___x_853_; lean_object* v___x_854_; uint8_t v___x_855_; 
v_p_851_ = lean_ctor_get(v_self_850_, 0);
lean_inc_ref(v_p_851_);
lean_dec_ref_known(v_self_850_, 1);
v_filter_852_ = lean_ctor_get(v_p_851_, 0);
lean_inc_ref(v_filter_852_);
lean_dec_ref(v_p_851_);
v___x_853_ = l_System_FilePath_normalize(v_path_849_);
v___x_854_ = lean_apply_1(v_filter_852_, v___x_853_);
v___x_855_ = lean_unbox(v___x_854_);
return v___x_855_;
}
case 1:
{
lean_object* v_p_856_; lean_object* v___x_857_; 
v_p_856_ = lean_ctor_get(v_self_850_, 0);
lean_inc_ref(v_p_856_);
lean_dec_ref_known(v_self_850_, 1);
v___x_857_ = l_System_FilePath_extension(v_path_849_);
if (lean_obj_tag(v___x_857_) == 0)
{
uint8_t v___x_858_; 
lean_dec_ref(v_p_856_);
v___x_858_ = 0;
return v___x_858_;
}
else
{
lean_object* v_val_859_; lean_object* v_filter_860_; lean_object* v___x_861_; uint8_t v___x_862_; 
v_val_859_ = lean_ctor_get(v___x_857_, 0);
lean_inc(v_val_859_);
lean_dec_ref_known(v___x_857_, 1);
v_filter_860_ = lean_ctor_get(v_p_856_, 0);
lean_inc_ref(v_filter_860_);
lean_dec_ref(v_p_856_);
v___x_861_ = lean_apply_1(v_filter_860_, v_val_859_);
v___x_862_ = lean_unbox(v___x_861_);
return v___x_862_;
}
}
default: 
{
lean_object* v_p_863_; lean_object* v___x_864_; 
v_p_863_ = lean_ctor_get(v_self_850_, 0);
lean_inc_ref(v_p_863_);
lean_dec_ref_known(v_self_850_, 1);
v___x_864_ = l_System_FilePath_fileName(v_path_849_);
if (lean_obj_tag(v___x_864_) == 0)
{
uint8_t v___x_865_; 
lean_dec_ref(v_p_863_);
v___x_865_ = 0;
return v___x_865_;
}
else
{
lean_object* v_val_866_; lean_object* v_filter_867_; lean_object* v___x_868_; uint8_t v___x_869_; 
v_val_866_ = lean_ctor_get(v___x_864_, 0);
lean_inc(v_val_866_);
lean_dec_ref_known(v___x_864_, 1);
v_filter_867_ = lean_ctor_get(v_p_863_, 0);
lean_inc_ref(v_filter_867_);
lean_dec_ref(v_p_863_);
v___x_868_ = lean_apply_1(v_filter_867_, v_val_866_);
v___x_869_ = lean_unbox(v___x_868_);
return v___x_869_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_PathPatDescr_matches___boxed(lean_object* v_path_870_, lean_object* v_self_871_){
_start:
{
uint8_t v_res_872_; lean_object* v_r_873_; 
v_res_872_ = l_Lake_PathPatDescr_matches(v_path_870_, v_self_871_);
v_r_873_ = lean_box(v_res_872_);
return v_r_873_;
}
}
LEAN_EXPORT uint8_t l_Lake_PathPat_path___lam__0(lean_object* v___x_878_, lean_object* v___x_879_, lean_object* v_x_880_){
_start:
{
uint8_t v___x_881_; 
v___x_881_ = l_Lake_PatternDescr_matches___redArg(v___x_878_, v_x_880_, v___x_879_);
return v___x_881_;
}
}
LEAN_EXPORT lean_object* l_Lake_PathPat_path___lam__0___boxed(lean_object* v___x_882_, lean_object* v___x_883_, lean_object* v_x_884_){
_start:
{
uint8_t v_res_885_; lean_object* v_r_886_; 
v_res_885_ = l_Lake_PathPat_path___lam__0(v___x_882_, v___x_883_, v_x_884_);
v_r_886_ = lean_box(v_res_885_);
return v_r_886_;
}
}
LEAN_EXPORT lean_object* l_Lake_PathPat_path(lean_object* v_p_887_){
_start:
{
lean_object* v___x_888_; lean_object* v___x_889_; lean_object* v___x_890_; lean_object* v___f_891_; lean_object* v___x_892_; lean_object* v___x_893_; lean_object* v___x_894_; 
v___x_888_ = ((lean_object*)(l_Lake_instIsPatternPathPatDescrFilePath));
v___x_889_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_889_, 0, v_p_887_);
v___x_890_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_890_, 0, v___x_889_);
lean_inc_ref(v___x_890_);
v___f_891_ = lean_alloc_closure((void*)(l_Lake_PathPat_path___lam__0___boxed), 3, 2);
lean_closure_set(v___f_891_, 0, v___x_888_);
lean_closure_set(v___f_891_, 1, v___x_890_);
v___x_892_ = lean_box(0);
v___x_893_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_893_, 0, v___x_890_);
v___x_894_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_894_, 0, v___f_891_);
lean_ctor_set(v___x_894_, 1, v___x_892_);
lean_ctor_set(v___x_894_, 2, v___x_893_);
return v___x_894_;
}
}
LEAN_EXPORT lean_object* l_Lake_PathPat_extension(lean_object* v_p_895_){
_start:
{
lean_object* v___x_896_; lean_object* v___x_897_; lean_object* v___x_898_; lean_object* v___f_899_; lean_object* v___x_900_; lean_object* v___x_901_; lean_object* v___x_902_; 
v___x_896_ = ((lean_object*)(l_Lake_instIsPatternPathPatDescrFilePath));
v___x_897_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_897_, 0, v_p_895_);
v___x_898_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_898_, 0, v___x_897_);
lean_inc_ref(v___x_898_);
v___f_899_ = lean_alloc_closure((void*)(l_Lake_PathPat_path___lam__0___boxed), 3, 2);
lean_closure_set(v___f_899_, 0, v___x_896_);
lean_closure_set(v___f_899_, 1, v___x_898_);
v___x_900_ = lean_box(0);
v___x_901_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_901_, 0, v___x_898_);
v___x_902_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_902_, 0, v___f_899_);
lean_ctor_set(v___x_902_, 1, v___x_900_);
lean_ctor_set(v___x_902_, 2, v___x_901_);
return v___x_902_;
}
}
LEAN_EXPORT lean_object* l_Lake_PathPat_fileName(lean_object* v_p_903_){
_start:
{
lean_object* v___x_904_; lean_object* v___x_905_; lean_object* v___x_906_; lean_object* v___f_907_; lean_object* v___x_908_; lean_object* v___x_909_; lean_object* v___x_910_; 
v___x_904_ = ((lean_object*)(l_Lake_instIsPatternPathPatDescrFilePath));
v___x_905_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_905_, 0, v_p_903_);
v___x_906_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_906_, 0, v___x_905_);
lean_inc_ref(v___x_906_);
v___f_907_ = lean_alloc_closure((void*)(l_Lake_PathPat_path___lam__0___boxed), 3, 2);
lean_closure_set(v___f_907_, 0, v___x_904_);
lean_closure_set(v___f_907_, 1, v___x_906_);
v___x_908_ = lean_box(0);
v___x_909_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_909_, 0, v___x_906_);
v___x_910_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_910_, 0, v___f_907_);
lean_ctor_set(v___x_910_, 1, v___x_908_);
lean_ctor_set(v___x_910_, 2, v___x_909_);
return v___x_910_;
}
}
LEAN_EXPORT uint8_t l_Lake_isVerLike(lean_object* v_s_911_){
_start:
{
lean_object* v___x_912_; lean_object* v___x_913_; uint8_t v___x_914_; 
v___x_912_ = lean_unsigned_to_nat(2u);
v___x_913_ = lean_string_utf8_byte_size(v_s_911_);
v___x_914_ = lean_nat_dec_le(v___x_912_, v___x_913_);
if (v___x_914_ == 0)
{
return v___x_914_;
}
else
{
lean_object* v___x_915_; uint32_t v___x_916_; uint32_t v___x_917_; uint8_t v___x_918_; 
v___x_915_ = lean_unsigned_to_nat(0u);
v___x_916_ = lean_string_utf8_get_fast(v_s_911_, v___x_915_);
v___x_917_ = 118;
v___x_918_ = lean_uint32_dec_eq(v___x_916_, v___x_917_);
if (v___x_918_ == 0)
{
return v___x_918_;
}
else
{
lean_object* v___x_919_; uint32_t v___x_920_; uint32_t v___x_921_; uint8_t v___x_922_; 
v___x_919_ = lean_unsigned_to_nat(1u);
v___x_920_ = lean_string_utf8_get_fast(v_s_911_, v___x_919_);
v___x_921_ = 48;
v___x_922_ = lean_uint32_dec_le(v___x_921_, v___x_920_);
if (v___x_922_ == 0)
{
return v___x_922_;
}
else
{
uint32_t v___x_923_; uint8_t v___x_924_; 
v___x_923_ = 57;
v___x_924_ = lean_uint32_dec_le(v___x_920_, v___x_923_);
return v___x_924_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_isVerLike___boxed(lean_object* v_s_925_){
_start:
{
uint8_t v_res_926_; lean_object* v_r_927_; 
v_res_926_ = l_Lake_isVerLike(v_s_925_);
lean_dec_ref(v_s_925_);
v_r_927_ = lean_box(v_res_926_);
return v_r_927_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_versionTagPresets_spec__0___redArg(lean_object* v_k_945_, lean_object* v_v_946_, lean_object* v_t_947_){
_start:
{
if (lean_obj_tag(v_t_947_) == 0)
{
lean_object* v_size_948_; lean_object* v_k_949_; lean_object* v_v_950_; lean_object* v_l_951_; lean_object* v_r_952_; lean_object* v___x_954_; uint8_t v_isShared_955_; uint8_t v_isSharedCheck_1232_; 
v_size_948_ = lean_ctor_get(v_t_947_, 0);
v_k_949_ = lean_ctor_get(v_t_947_, 1);
v_v_950_ = lean_ctor_get(v_t_947_, 2);
v_l_951_ = lean_ctor_get(v_t_947_, 3);
v_r_952_ = lean_ctor_get(v_t_947_, 4);
v_isSharedCheck_1232_ = !lean_is_exclusive(v_t_947_);
if (v_isSharedCheck_1232_ == 0)
{
v___x_954_ = v_t_947_;
v_isShared_955_ = v_isSharedCheck_1232_;
goto v_resetjp_953_;
}
else
{
lean_inc(v_r_952_);
lean_inc(v_l_951_);
lean_inc(v_v_950_);
lean_inc(v_k_949_);
lean_inc(v_size_948_);
lean_dec(v_t_947_);
v___x_954_ = lean_box(0);
v_isShared_955_ = v_isSharedCheck_1232_;
goto v_resetjp_953_;
}
v_resetjp_953_:
{
uint8_t v___x_956_; 
v___x_956_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_k_945_, v_k_949_);
switch(v___x_956_)
{
case 0:
{
lean_object* v_impl_957_; lean_object* v___x_958_; 
lean_dec(v_size_948_);
v_impl_957_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_versionTagPresets_spec__0___redArg(v_k_945_, v_v_946_, v_l_951_);
v___x_958_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_r_952_) == 0)
{
lean_object* v_size_959_; lean_object* v_size_960_; lean_object* v_k_961_; lean_object* v_v_962_; lean_object* v_l_963_; lean_object* v_r_964_; lean_object* v___x_965_; lean_object* v___x_966_; uint8_t v___x_967_; 
v_size_959_ = lean_ctor_get(v_r_952_, 0);
v_size_960_ = lean_ctor_get(v_impl_957_, 0);
v_k_961_ = lean_ctor_get(v_impl_957_, 1);
v_v_962_ = lean_ctor_get(v_impl_957_, 2);
v_l_963_ = lean_ctor_get(v_impl_957_, 3);
v_r_964_ = lean_ctor_get(v_impl_957_, 4);
lean_inc(v_r_964_);
v___x_965_ = lean_unsigned_to_nat(3u);
v___x_966_ = lean_nat_mul(v___x_965_, v_size_959_);
v___x_967_ = lean_nat_dec_lt(v___x_966_, v_size_960_);
lean_dec(v___x_966_);
if (v___x_967_ == 0)
{
lean_object* v___x_968_; lean_object* v___x_969_; lean_object* v___x_971_; 
lean_dec(v_r_964_);
v___x_968_ = lean_nat_add(v___x_958_, v_size_960_);
v___x_969_ = lean_nat_add(v___x_968_, v_size_959_);
lean_dec(v___x_968_);
if (v_isShared_955_ == 0)
{
lean_ctor_set(v___x_954_, 3, v_impl_957_);
lean_ctor_set(v___x_954_, 0, v___x_969_);
v___x_971_ = v___x_954_;
goto v_reusejp_970_;
}
else
{
lean_object* v_reuseFailAlloc_972_; 
v_reuseFailAlloc_972_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_972_, 0, v___x_969_);
lean_ctor_set(v_reuseFailAlloc_972_, 1, v_k_949_);
lean_ctor_set(v_reuseFailAlloc_972_, 2, v_v_950_);
lean_ctor_set(v_reuseFailAlloc_972_, 3, v_impl_957_);
lean_ctor_set(v_reuseFailAlloc_972_, 4, v_r_952_);
v___x_971_ = v_reuseFailAlloc_972_;
goto v_reusejp_970_;
}
v_reusejp_970_:
{
return v___x_971_;
}
}
else
{
lean_object* v___x_974_; uint8_t v_isShared_975_; uint8_t v_isSharedCheck_1038_; 
lean_inc(v_l_963_);
lean_inc(v_v_962_);
lean_inc(v_k_961_);
lean_inc(v_size_960_);
v_isSharedCheck_1038_ = !lean_is_exclusive(v_impl_957_);
if (v_isSharedCheck_1038_ == 0)
{
lean_object* v_unused_1039_; lean_object* v_unused_1040_; lean_object* v_unused_1041_; lean_object* v_unused_1042_; lean_object* v_unused_1043_; 
v_unused_1039_ = lean_ctor_get(v_impl_957_, 4);
lean_dec(v_unused_1039_);
v_unused_1040_ = lean_ctor_get(v_impl_957_, 3);
lean_dec(v_unused_1040_);
v_unused_1041_ = lean_ctor_get(v_impl_957_, 2);
lean_dec(v_unused_1041_);
v_unused_1042_ = lean_ctor_get(v_impl_957_, 1);
lean_dec(v_unused_1042_);
v_unused_1043_ = lean_ctor_get(v_impl_957_, 0);
lean_dec(v_unused_1043_);
v___x_974_ = v_impl_957_;
v_isShared_975_ = v_isSharedCheck_1038_;
goto v_resetjp_973_;
}
else
{
lean_dec(v_impl_957_);
v___x_974_ = lean_box(0);
v_isShared_975_ = v_isSharedCheck_1038_;
goto v_resetjp_973_;
}
v_resetjp_973_:
{
lean_object* v_size_976_; lean_object* v_size_977_; lean_object* v_k_978_; lean_object* v_v_979_; lean_object* v_l_980_; lean_object* v_r_981_; lean_object* v___x_982_; lean_object* v___x_983_; uint8_t v___x_984_; 
v_size_976_ = lean_ctor_get(v_l_963_, 0);
v_size_977_ = lean_ctor_get(v_r_964_, 0);
v_k_978_ = lean_ctor_get(v_r_964_, 1);
v_v_979_ = lean_ctor_get(v_r_964_, 2);
v_l_980_ = lean_ctor_get(v_r_964_, 3);
v_r_981_ = lean_ctor_get(v_r_964_, 4);
v___x_982_ = lean_unsigned_to_nat(2u);
v___x_983_ = lean_nat_mul(v___x_982_, v_size_976_);
v___x_984_ = lean_nat_dec_lt(v_size_977_, v___x_983_);
lean_dec(v___x_983_);
if (v___x_984_ == 0)
{
lean_object* v___x_986_; uint8_t v_isShared_987_; uint8_t v_isSharedCheck_1013_; 
lean_inc(v_r_981_);
lean_inc(v_l_980_);
lean_inc(v_v_979_);
lean_inc(v_k_978_);
v_isSharedCheck_1013_ = !lean_is_exclusive(v_r_964_);
if (v_isSharedCheck_1013_ == 0)
{
lean_object* v_unused_1014_; lean_object* v_unused_1015_; lean_object* v_unused_1016_; lean_object* v_unused_1017_; lean_object* v_unused_1018_; 
v_unused_1014_ = lean_ctor_get(v_r_964_, 4);
lean_dec(v_unused_1014_);
v_unused_1015_ = lean_ctor_get(v_r_964_, 3);
lean_dec(v_unused_1015_);
v_unused_1016_ = lean_ctor_get(v_r_964_, 2);
lean_dec(v_unused_1016_);
v_unused_1017_ = lean_ctor_get(v_r_964_, 1);
lean_dec(v_unused_1017_);
v_unused_1018_ = lean_ctor_get(v_r_964_, 0);
lean_dec(v_unused_1018_);
v___x_986_ = v_r_964_;
v_isShared_987_ = v_isSharedCheck_1013_;
goto v_resetjp_985_;
}
else
{
lean_dec(v_r_964_);
v___x_986_ = lean_box(0);
v_isShared_987_ = v_isSharedCheck_1013_;
goto v_resetjp_985_;
}
v_resetjp_985_:
{
lean_object* v___x_988_; lean_object* v___x_989_; lean_object* v___y_991_; lean_object* v___y_992_; lean_object* v___y_993_; lean_object* v___x_1001_; lean_object* v___y_1003_; 
v___x_988_ = lean_nat_add(v___x_958_, v_size_960_);
lean_dec(v_size_960_);
v___x_989_ = lean_nat_add(v___x_988_, v_size_959_);
lean_dec(v___x_988_);
v___x_1001_ = lean_nat_add(v___x_958_, v_size_976_);
if (lean_obj_tag(v_l_980_) == 0)
{
lean_object* v_size_1011_; 
v_size_1011_ = lean_ctor_get(v_l_980_, 0);
lean_inc(v_size_1011_);
v___y_1003_ = v_size_1011_;
goto v___jp_1002_;
}
else
{
lean_object* v___x_1012_; 
v___x_1012_ = lean_unsigned_to_nat(0u);
v___y_1003_ = v___x_1012_;
goto v___jp_1002_;
}
v___jp_990_:
{
lean_object* v___x_994_; lean_object* v___x_996_; 
v___x_994_ = lean_nat_add(v___y_991_, v___y_993_);
lean_dec(v___y_993_);
lean_dec(v___y_991_);
if (v_isShared_987_ == 0)
{
lean_ctor_set(v___x_986_, 4, v_r_952_);
lean_ctor_set(v___x_986_, 3, v_r_981_);
lean_ctor_set(v___x_986_, 2, v_v_950_);
lean_ctor_set(v___x_986_, 1, v_k_949_);
lean_ctor_set(v___x_986_, 0, v___x_994_);
v___x_996_ = v___x_986_;
goto v_reusejp_995_;
}
else
{
lean_object* v_reuseFailAlloc_1000_; 
v_reuseFailAlloc_1000_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1000_, 0, v___x_994_);
lean_ctor_set(v_reuseFailAlloc_1000_, 1, v_k_949_);
lean_ctor_set(v_reuseFailAlloc_1000_, 2, v_v_950_);
lean_ctor_set(v_reuseFailAlloc_1000_, 3, v_r_981_);
lean_ctor_set(v_reuseFailAlloc_1000_, 4, v_r_952_);
v___x_996_ = v_reuseFailAlloc_1000_;
goto v_reusejp_995_;
}
v_reusejp_995_:
{
lean_object* v___x_998_; 
if (v_isShared_975_ == 0)
{
lean_ctor_set(v___x_974_, 4, v___x_996_);
lean_ctor_set(v___x_974_, 3, v___y_992_);
lean_ctor_set(v___x_974_, 2, v_v_979_);
lean_ctor_set(v___x_974_, 1, v_k_978_);
lean_ctor_set(v___x_974_, 0, v___x_989_);
v___x_998_ = v___x_974_;
goto v_reusejp_997_;
}
else
{
lean_object* v_reuseFailAlloc_999_; 
v_reuseFailAlloc_999_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_999_, 0, v___x_989_);
lean_ctor_set(v_reuseFailAlloc_999_, 1, v_k_978_);
lean_ctor_set(v_reuseFailAlloc_999_, 2, v_v_979_);
lean_ctor_set(v_reuseFailAlloc_999_, 3, v___y_992_);
lean_ctor_set(v_reuseFailAlloc_999_, 4, v___x_996_);
v___x_998_ = v_reuseFailAlloc_999_;
goto v_reusejp_997_;
}
v_reusejp_997_:
{
return v___x_998_;
}
}
}
v___jp_1002_:
{
lean_object* v___x_1004_; lean_object* v___x_1006_; 
v___x_1004_ = lean_nat_add(v___x_1001_, v___y_1003_);
lean_dec(v___y_1003_);
lean_dec(v___x_1001_);
if (v_isShared_955_ == 0)
{
lean_ctor_set(v___x_954_, 4, v_l_980_);
lean_ctor_set(v___x_954_, 3, v_l_963_);
lean_ctor_set(v___x_954_, 2, v_v_962_);
lean_ctor_set(v___x_954_, 1, v_k_961_);
lean_ctor_set(v___x_954_, 0, v___x_1004_);
v___x_1006_ = v___x_954_;
goto v_reusejp_1005_;
}
else
{
lean_object* v_reuseFailAlloc_1010_; 
v_reuseFailAlloc_1010_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1010_, 0, v___x_1004_);
lean_ctor_set(v_reuseFailAlloc_1010_, 1, v_k_961_);
lean_ctor_set(v_reuseFailAlloc_1010_, 2, v_v_962_);
lean_ctor_set(v_reuseFailAlloc_1010_, 3, v_l_963_);
lean_ctor_set(v_reuseFailAlloc_1010_, 4, v_l_980_);
v___x_1006_ = v_reuseFailAlloc_1010_;
goto v_reusejp_1005_;
}
v_reusejp_1005_:
{
lean_object* v___x_1007_; 
v___x_1007_ = lean_nat_add(v___x_958_, v_size_959_);
if (lean_obj_tag(v_r_981_) == 0)
{
lean_object* v_size_1008_; 
v_size_1008_ = lean_ctor_get(v_r_981_, 0);
lean_inc(v_size_1008_);
v___y_991_ = v___x_1007_;
v___y_992_ = v___x_1006_;
v___y_993_ = v_size_1008_;
goto v___jp_990_;
}
else
{
lean_object* v___x_1009_; 
v___x_1009_ = lean_unsigned_to_nat(0u);
v___y_991_ = v___x_1007_;
v___y_992_ = v___x_1006_;
v___y_993_ = v___x_1009_;
goto v___jp_990_;
}
}
}
}
}
else
{
lean_object* v___x_1019_; lean_object* v___x_1020_; lean_object* v___x_1021_; lean_object* v___x_1022_; lean_object* v___x_1024_; 
lean_del_object(v___x_954_);
v___x_1019_ = lean_nat_add(v___x_958_, v_size_960_);
lean_dec(v_size_960_);
v___x_1020_ = lean_nat_add(v___x_1019_, v_size_959_);
lean_dec(v___x_1019_);
v___x_1021_ = lean_nat_add(v___x_958_, v_size_959_);
v___x_1022_ = lean_nat_add(v___x_1021_, v_size_977_);
lean_dec(v___x_1021_);
lean_inc_ref(v_r_952_);
if (v_isShared_975_ == 0)
{
lean_ctor_set(v___x_974_, 4, v_r_952_);
lean_ctor_set(v___x_974_, 3, v_r_964_);
lean_ctor_set(v___x_974_, 2, v_v_950_);
lean_ctor_set(v___x_974_, 1, v_k_949_);
lean_ctor_set(v___x_974_, 0, v___x_1022_);
v___x_1024_ = v___x_974_;
goto v_reusejp_1023_;
}
else
{
lean_object* v_reuseFailAlloc_1037_; 
v_reuseFailAlloc_1037_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1037_, 0, v___x_1022_);
lean_ctor_set(v_reuseFailAlloc_1037_, 1, v_k_949_);
lean_ctor_set(v_reuseFailAlloc_1037_, 2, v_v_950_);
lean_ctor_set(v_reuseFailAlloc_1037_, 3, v_r_964_);
lean_ctor_set(v_reuseFailAlloc_1037_, 4, v_r_952_);
v___x_1024_ = v_reuseFailAlloc_1037_;
goto v_reusejp_1023_;
}
v_reusejp_1023_:
{
lean_object* v___x_1026_; uint8_t v_isShared_1027_; uint8_t v_isSharedCheck_1031_; 
v_isSharedCheck_1031_ = !lean_is_exclusive(v_r_952_);
if (v_isSharedCheck_1031_ == 0)
{
lean_object* v_unused_1032_; lean_object* v_unused_1033_; lean_object* v_unused_1034_; lean_object* v_unused_1035_; lean_object* v_unused_1036_; 
v_unused_1032_ = lean_ctor_get(v_r_952_, 4);
lean_dec(v_unused_1032_);
v_unused_1033_ = lean_ctor_get(v_r_952_, 3);
lean_dec(v_unused_1033_);
v_unused_1034_ = lean_ctor_get(v_r_952_, 2);
lean_dec(v_unused_1034_);
v_unused_1035_ = lean_ctor_get(v_r_952_, 1);
lean_dec(v_unused_1035_);
v_unused_1036_ = lean_ctor_get(v_r_952_, 0);
lean_dec(v_unused_1036_);
v___x_1026_ = v_r_952_;
v_isShared_1027_ = v_isSharedCheck_1031_;
goto v_resetjp_1025_;
}
else
{
lean_dec(v_r_952_);
v___x_1026_ = lean_box(0);
v_isShared_1027_ = v_isSharedCheck_1031_;
goto v_resetjp_1025_;
}
v_resetjp_1025_:
{
lean_object* v___x_1029_; 
if (v_isShared_1027_ == 0)
{
lean_ctor_set(v___x_1026_, 4, v___x_1024_);
lean_ctor_set(v___x_1026_, 3, v_l_963_);
lean_ctor_set(v___x_1026_, 2, v_v_962_);
lean_ctor_set(v___x_1026_, 1, v_k_961_);
lean_ctor_set(v___x_1026_, 0, v___x_1020_);
v___x_1029_ = v___x_1026_;
goto v_reusejp_1028_;
}
else
{
lean_object* v_reuseFailAlloc_1030_; 
v_reuseFailAlloc_1030_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1030_, 0, v___x_1020_);
lean_ctor_set(v_reuseFailAlloc_1030_, 1, v_k_961_);
lean_ctor_set(v_reuseFailAlloc_1030_, 2, v_v_962_);
lean_ctor_set(v_reuseFailAlloc_1030_, 3, v_l_963_);
lean_ctor_set(v_reuseFailAlloc_1030_, 4, v___x_1024_);
v___x_1029_ = v_reuseFailAlloc_1030_;
goto v_reusejp_1028_;
}
v_reusejp_1028_:
{
return v___x_1029_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_1044_; 
v_l_1044_ = lean_ctor_get(v_impl_957_, 3);
if (lean_obj_tag(v_l_1044_) == 0)
{
lean_object* v_r_1045_; lean_object* v_k_1046_; lean_object* v_v_1047_; lean_object* v___x_1049_; uint8_t v_isShared_1050_; uint8_t v_isSharedCheck_1058_; 
lean_inc_ref(v_l_1044_);
v_r_1045_ = lean_ctor_get(v_impl_957_, 4);
v_k_1046_ = lean_ctor_get(v_impl_957_, 1);
v_v_1047_ = lean_ctor_get(v_impl_957_, 2);
v_isSharedCheck_1058_ = !lean_is_exclusive(v_impl_957_);
if (v_isSharedCheck_1058_ == 0)
{
lean_object* v_unused_1059_; lean_object* v_unused_1060_; 
v_unused_1059_ = lean_ctor_get(v_impl_957_, 3);
lean_dec(v_unused_1059_);
v_unused_1060_ = lean_ctor_get(v_impl_957_, 0);
lean_dec(v_unused_1060_);
v___x_1049_ = v_impl_957_;
v_isShared_1050_ = v_isSharedCheck_1058_;
goto v_resetjp_1048_;
}
else
{
lean_inc(v_r_1045_);
lean_inc(v_v_1047_);
lean_inc(v_k_1046_);
lean_dec(v_impl_957_);
v___x_1049_ = lean_box(0);
v_isShared_1050_ = v_isSharedCheck_1058_;
goto v_resetjp_1048_;
}
v_resetjp_1048_:
{
lean_object* v___x_1051_; lean_object* v___x_1053_; 
v___x_1051_ = lean_unsigned_to_nat(3u);
lean_inc(v_r_1045_);
if (v_isShared_1050_ == 0)
{
lean_ctor_set(v___x_1049_, 3, v_r_1045_);
lean_ctor_set(v___x_1049_, 2, v_v_950_);
lean_ctor_set(v___x_1049_, 1, v_k_949_);
lean_ctor_set(v___x_1049_, 0, v___x_958_);
v___x_1053_ = v___x_1049_;
goto v_reusejp_1052_;
}
else
{
lean_object* v_reuseFailAlloc_1057_; 
v_reuseFailAlloc_1057_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1057_, 0, v___x_958_);
lean_ctor_set(v_reuseFailAlloc_1057_, 1, v_k_949_);
lean_ctor_set(v_reuseFailAlloc_1057_, 2, v_v_950_);
lean_ctor_set(v_reuseFailAlloc_1057_, 3, v_r_1045_);
lean_ctor_set(v_reuseFailAlloc_1057_, 4, v_r_1045_);
v___x_1053_ = v_reuseFailAlloc_1057_;
goto v_reusejp_1052_;
}
v_reusejp_1052_:
{
lean_object* v___x_1055_; 
if (v_isShared_955_ == 0)
{
lean_ctor_set(v___x_954_, 4, v___x_1053_);
lean_ctor_set(v___x_954_, 3, v_l_1044_);
lean_ctor_set(v___x_954_, 2, v_v_1047_);
lean_ctor_set(v___x_954_, 1, v_k_1046_);
lean_ctor_set(v___x_954_, 0, v___x_1051_);
v___x_1055_ = v___x_954_;
goto v_reusejp_1054_;
}
else
{
lean_object* v_reuseFailAlloc_1056_; 
v_reuseFailAlloc_1056_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1056_, 0, v___x_1051_);
lean_ctor_set(v_reuseFailAlloc_1056_, 1, v_k_1046_);
lean_ctor_set(v_reuseFailAlloc_1056_, 2, v_v_1047_);
lean_ctor_set(v_reuseFailAlloc_1056_, 3, v_l_1044_);
lean_ctor_set(v_reuseFailAlloc_1056_, 4, v___x_1053_);
v___x_1055_ = v_reuseFailAlloc_1056_;
goto v_reusejp_1054_;
}
v_reusejp_1054_:
{
return v___x_1055_;
}
}
}
}
else
{
lean_object* v_r_1061_; 
v_r_1061_ = lean_ctor_get(v_impl_957_, 4);
lean_inc(v_r_1061_);
if (lean_obj_tag(v_r_1061_) == 0)
{
lean_object* v_k_1062_; lean_object* v_v_1063_; lean_object* v___x_1065_; uint8_t v_isShared_1066_; uint8_t v_isSharedCheck_1086_; 
lean_inc(v_l_1044_);
v_k_1062_ = lean_ctor_get(v_impl_957_, 1);
v_v_1063_ = lean_ctor_get(v_impl_957_, 2);
v_isSharedCheck_1086_ = !lean_is_exclusive(v_impl_957_);
if (v_isSharedCheck_1086_ == 0)
{
lean_object* v_unused_1087_; lean_object* v_unused_1088_; lean_object* v_unused_1089_; 
v_unused_1087_ = lean_ctor_get(v_impl_957_, 4);
lean_dec(v_unused_1087_);
v_unused_1088_ = lean_ctor_get(v_impl_957_, 3);
lean_dec(v_unused_1088_);
v_unused_1089_ = lean_ctor_get(v_impl_957_, 0);
lean_dec(v_unused_1089_);
v___x_1065_ = v_impl_957_;
v_isShared_1066_ = v_isSharedCheck_1086_;
goto v_resetjp_1064_;
}
else
{
lean_inc(v_v_1063_);
lean_inc(v_k_1062_);
lean_dec(v_impl_957_);
v___x_1065_ = lean_box(0);
v_isShared_1066_ = v_isSharedCheck_1086_;
goto v_resetjp_1064_;
}
v_resetjp_1064_:
{
lean_object* v_k_1067_; lean_object* v_v_1068_; lean_object* v___x_1070_; uint8_t v_isShared_1071_; uint8_t v_isSharedCheck_1082_; 
v_k_1067_ = lean_ctor_get(v_r_1061_, 1);
v_v_1068_ = lean_ctor_get(v_r_1061_, 2);
v_isSharedCheck_1082_ = !lean_is_exclusive(v_r_1061_);
if (v_isSharedCheck_1082_ == 0)
{
lean_object* v_unused_1083_; lean_object* v_unused_1084_; lean_object* v_unused_1085_; 
v_unused_1083_ = lean_ctor_get(v_r_1061_, 4);
lean_dec(v_unused_1083_);
v_unused_1084_ = lean_ctor_get(v_r_1061_, 3);
lean_dec(v_unused_1084_);
v_unused_1085_ = lean_ctor_get(v_r_1061_, 0);
lean_dec(v_unused_1085_);
v___x_1070_ = v_r_1061_;
v_isShared_1071_ = v_isSharedCheck_1082_;
goto v_resetjp_1069_;
}
else
{
lean_inc(v_v_1068_);
lean_inc(v_k_1067_);
lean_dec(v_r_1061_);
v___x_1070_ = lean_box(0);
v_isShared_1071_ = v_isSharedCheck_1082_;
goto v_resetjp_1069_;
}
v_resetjp_1069_:
{
lean_object* v___x_1072_; lean_object* v___x_1074_; 
v___x_1072_ = lean_unsigned_to_nat(3u);
if (v_isShared_1071_ == 0)
{
lean_ctor_set(v___x_1070_, 4, v_l_1044_);
lean_ctor_set(v___x_1070_, 3, v_l_1044_);
lean_ctor_set(v___x_1070_, 2, v_v_1063_);
lean_ctor_set(v___x_1070_, 1, v_k_1062_);
lean_ctor_set(v___x_1070_, 0, v___x_958_);
v___x_1074_ = v___x_1070_;
goto v_reusejp_1073_;
}
else
{
lean_object* v_reuseFailAlloc_1081_; 
v_reuseFailAlloc_1081_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1081_, 0, v___x_958_);
lean_ctor_set(v_reuseFailAlloc_1081_, 1, v_k_1062_);
lean_ctor_set(v_reuseFailAlloc_1081_, 2, v_v_1063_);
lean_ctor_set(v_reuseFailAlloc_1081_, 3, v_l_1044_);
lean_ctor_set(v_reuseFailAlloc_1081_, 4, v_l_1044_);
v___x_1074_ = v_reuseFailAlloc_1081_;
goto v_reusejp_1073_;
}
v_reusejp_1073_:
{
lean_object* v___x_1076_; 
if (v_isShared_1066_ == 0)
{
lean_ctor_set(v___x_1065_, 4, v_l_1044_);
lean_ctor_set(v___x_1065_, 2, v_v_950_);
lean_ctor_set(v___x_1065_, 1, v_k_949_);
lean_ctor_set(v___x_1065_, 0, v___x_958_);
v___x_1076_ = v___x_1065_;
goto v_reusejp_1075_;
}
else
{
lean_object* v_reuseFailAlloc_1080_; 
v_reuseFailAlloc_1080_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1080_, 0, v___x_958_);
lean_ctor_set(v_reuseFailAlloc_1080_, 1, v_k_949_);
lean_ctor_set(v_reuseFailAlloc_1080_, 2, v_v_950_);
lean_ctor_set(v_reuseFailAlloc_1080_, 3, v_l_1044_);
lean_ctor_set(v_reuseFailAlloc_1080_, 4, v_l_1044_);
v___x_1076_ = v_reuseFailAlloc_1080_;
goto v_reusejp_1075_;
}
v_reusejp_1075_:
{
lean_object* v___x_1078_; 
if (v_isShared_955_ == 0)
{
lean_ctor_set(v___x_954_, 4, v___x_1076_);
lean_ctor_set(v___x_954_, 3, v___x_1074_);
lean_ctor_set(v___x_954_, 2, v_v_1068_);
lean_ctor_set(v___x_954_, 1, v_k_1067_);
lean_ctor_set(v___x_954_, 0, v___x_1072_);
v___x_1078_ = v___x_954_;
goto v_reusejp_1077_;
}
else
{
lean_object* v_reuseFailAlloc_1079_; 
v_reuseFailAlloc_1079_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1079_, 0, v___x_1072_);
lean_ctor_set(v_reuseFailAlloc_1079_, 1, v_k_1067_);
lean_ctor_set(v_reuseFailAlloc_1079_, 2, v_v_1068_);
lean_ctor_set(v_reuseFailAlloc_1079_, 3, v___x_1074_);
lean_ctor_set(v_reuseFailAlloc_1079_, 4, v___x_1076_);
v___x_1078_ = v_reuseFailAlloc_1079_;
goto v_reusejp_1077_;
}
v_reusejp_1077_:
{
return v___x_1078_;
}
}
}
}
}
}
else
{
lean_object* v___x_1090_; lean_object* v___x_1092_; 
v___x_1090_ = lean_unsigned_to_nat(2u);
if (v_isShared_955_ == 0)
{
lean_ctor_set(v___x_954_, 4, v_r_1061_);
lean_ctor_set(v___x_954_, 3, v_impl_957_);
lean_ctor_set(v___x_954_, 0, v___x_1090_);
v___x_1092_ = v___x_954_;
goto v_reusejp_1091_;
}
else
{
lean_object* v_reuseFailAlloc_1093_; 
v_reuseFailAlloc_1093_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1093_, 0, v___x_1090_);
lean_ctor_set(v_reuseFailAlloc_1093_, 1, v_k_949_);
lean_ctor_set(v_reuseFailAlloc_1093_, 2, v_v_950_);
lean_ctor_set(v_reuseFailAlloc_1093_, 3, v_impl_957_);
lean_ctor_set(v_reuseFailAlloc_1093_, 4, v_r_1061_);
v___x_1092_ = v_reuseFailAlloc_1093_;
goto v_reusejp_1091_;
}
v_reusejp_1091_:
{
return v___x_1092_;
}
}
}
}
}
case 1:
{
lean_object* v___x_1095_; 
lean_dec(v_v_950_);
lean_dec(v_k_949_);
if (v_isShared_955_ == 0)
{
lean_ctor_set(v___x_954_, 2, v_v_946_);
lean_ctor_set(v___x_954_, 1, v_k_945_);
v___x_1095_ = v___x_954_;
goto v_reusejp_1094_;
}
else
{
lean_object* v_reuseFailAlloc_1096_; 
v_reuseFailAlloc_1096_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1096_, 0, v_size_948_);
lean_ctor_set(v_reuseFailAlloc_1096_, 1, v_k_945_);
lean_ctor_set(v_reuseFailAlloc_1096_, 2, v_v_946_);
lean_ctor_set(v_reuseFailAlloc_1096_, 3, v_l_951_);
lean_ctor_set(v_reuseFailAlloc_1096_, 4, v_r_952_);
v___x_1095_ = v_reuseFailAlloc_1096_;
goto v_reusejp_1094_;
}
v_reusejp_1094_:
{
return v___x_1095_;
}
}
default: 
{
lean_object* v_impl_1097_; lean_object* v___x_1098_; 
lean_dec(v_size_948_);
v_impl_1097_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_versionTagPresets_spec__0___redArg(v_k_945_, v_v_946_, v_r_952_);
v___x_1098_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_l_951_) == 0)
{
lean_object* v_size_1099_; lean_object* v_size_1100_; lean_object* v_k_1101_; lean_object* v_v_1102_; lean_object* v_l_1103_; lean_object* v_r_1104_; lean_object* v___x_1105_; lean_object* v___x_1106_; uint8_t v___x_1107_; 
v_size_1099_ = lean_ctor_get(v_l_951_, 0);
v_size_1100_ = lean_ctor_get(v_impl_1097_, 0);
v_k_1101_ = lean_ctor_get(v_impl_1097_, 1);
v_v_1102_ = lean_ctor_get(v_impl_1097_, 2);
v_l_1103_ = lean_ctor_get(v_impl_1097_, 3);
lean_inc(v_l_1103_);
v_r_1104_ = lean_ctor_get(v_impl_1097_, 4);
v___x_1105_ = lean_unsigned_to_nat(3u);
v___x_1106_ = lean_nat_mul(v___x_1105_, v_size_1099_);
v___x_1107_ = lean_nat_dec_lt(v___x_1106_, v_size_1100_);
lean_dec(v___x_1106_);
if (v___x_1107_ == 0)
{
lean_object* v___x_1108_; lean_object* v___x_1109_; lean_object* v___x_1111_; 
lean_dec(v_l_1103_);
v___x_1108_ = lean_nat_add(v___x_1098_, v_size_1099_);
v___x_1109_ = lean_nat_add(v___x_1108_, v_size_1100_);
lean_dec(v___x_1108_);
if (v_isShared_955_ == 0)
{
lean_ctor_set(v___x_954_, 4, v_impl_1097_);
lean_ctor_set(v___x_954_, 0, v___x_1109_);
v___x_1111_ = v___x_954_;
goto v_reusejp_1110_;
}
else
{
lean_object* v_reuseFailAlloc_1112_; 
v_reuseFailAlloc_1112_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1112_, 0, v___x_1109_);
lean_ctor_set(v_reuseFailAlloc_1112_, 1, v_k_949_);
lean_ctor_set(v_reuseFailAlloc_1112_, 2, v_v_950_);
lean_ctor_set(v_reuseFailAlloc_1112_, 3, v_l_951_);
lean_ctor_set(v_reuseFailAlloc_1112_, 4, v_impl_1097_);
v___x_1111_ = v_reuseFailAlloc_1112_;
goto v_reusejp_1110_;
}
v_reusejp_1110_:
{
return v___x_1111_;
}
}
else
{
lean_object* v___x_1114_; uint8_t v_isShared_1115_; uint8_t v_isSharedCheck_1176_; 
lean_inc(v_r_1104_);
lean_inc(v_v_1102_);
lean_inc(v_k_1101_);
lean_inc(v_size_1100_);
v_isSharedCheck_1176_ = !lean_is_exclusive(v_impl_1097_);
if (v_isSharedCheck_1176_ == 0)
{
lean_object* v_unused_1177_; lean_object* v_unused_1178_; lean_object* v_unused_1179_; lean_object* v_unused_1180_; lean_object* v_unused_1181_; 
v_unused_1177_ = lean_ctor_get(v_impl_1097_, 4);
lean_dec(v_unused_1177_);
v_unused_1178_ = lean_ctor_get(v_impl_1097_, 3);
lean_dec(v_unused_1178_);
v_unused_1179_ = lean_ctor_get(v_impl_1097_, 2);
lean_dec(v_unused_1179_);
v_unused_1180_ = lean_ctor_get(v_impl_1097_, 1);
lean_dec(v_unused_1180_);
v_unused_1181_ = lean_ctor_get(v_impl_1097_, 0);
lean_dec(v_unused_1181_);
v___x_1114_ = v_impl_1097_;
v_isShared_1115_ = v_isSharedCheck_1176_;
goto v_resetjp_1113_;
}
else
{
lean_dec(v_impl_1097_);
v___x_1114_ = lean_box(0);
v_isShared_1115_ = v_isSharedCheck_1176_;
goto v_resetjp_1113_;
}
v_resetjp_1113_:
{
lean_object* v_size_1116_; lean_object* v_k_1117_; lean_object* v_v_1118_; lean_object* v_l_1119_; lean_object* v_r_1120_; lean_object* v_size_1121_; lean_object* v___x_1122_; lean_object* v___x_1123_; uint8_t v___x_1124_; 
v_size_1116_ = lean_ctor_get(v_l_1103_, 0);
v_k_1117_ = lean_ctor_get(v_l_1103_, 1);
v_v_1118_ = lean_ctor_get(v_l_1103_, 2);
v_l_1119_ = lean_ctor_get(v_l_1103_, 3);
v_r_1120_ = lean_ctor_get(v_l_1103_, 4);
v_size_1121_ = lean_ctor_get(v_r_1104_, 0);
v___x_1122_ = lean_unsigned_to_nat(2u);
v___x_1123_ = lean_nat_mul(v___x_1122_, v_size_1121_);
v___x_1124_ = lean_nat_dec_lt(v_size_1116_, v___x_1123_);
lean_dec(v___x_1123_);
if (v___x_1124_ == 0)
{
lean_object* v___x_1126_; uint8_t v_isShared_1127_; uint8_t v_isSharedCheck_1152_; 
lean_inc(v_r_1120_);
lean_inc(v_l_1119_);
lean_inc(v_v_1118_);
lean_inc(v_k_1117_);
v_isSharedCheck_1152_ = !lean_is_exclusive(v_l_1103_);
if (v_isSharedCheck_1152_ == 0)
{
lean_object* v_unused_1153_; lean_object* v_unused_1154_; lean_object* v_unused_1155_; lean_object* v_unused_1156_; lean_object* v_unused_1157_; 
v_unused_1153_ = lean_ctor_get(v_l_1103_, 4);
lean_dec(v_unused_1153_);
v_unused_1154_ = lean_ctor_get(v_l_1103_, 3);
lean_dec(v_unused_1154_);
v_unused_1155_ = lean_ctor_get(v_l_1103_, 2);
lean_dec(v_unused_1155_);
v_unused_1156_ = lean_ctor_get(v_l_1103_, 1);
lean_dec(v_unused_1156_);
v_unused_1157_ = lean_ctor_get(v_l_1103_, 0);
lean_dec(v_unused_1157_);
v___x_1126_ = v_l_1103_;
v_isShared_1127_ = v_isSharedCheck_1152_;
goto v_resetjp_1125_;
}
else
{
lean_dec(v_l_1103_);
v___x_1126_ = lean_box(0);
v_isShared_1127_ = v_isSharedCheck_1152_;
goto v_resetjp_1125_;
}
v_resetjp_1125_:
{
lean_object* v___x_1128_; lean_object* v___x_1129_; lean_object* v___y_1131_; lean_object* v___y_1132_; lean_object* v___y_1133_; lean_object* v___y_1142_; 
v___x_1128_ = lean_nat_add(v___x_1098_, v_size_1099_);
v___x_1129_ = lean_nat_add(v___x_1128_, v_size_1100_);
lean_dec(v_size_1100_);
if (lean_obj_tag(v_l_1119_) == 0)
{
lean_object* v_size_1150_; 
v_size_1150_ = lean_ctor_get(v_l_1119_, 0);
lean_inc(v_size_1150_);
v___y_1142_ = v_size_1150_;
goto v___jp_1141_;
}
else
{
lean_object* v___x_1151_; 
v___x_1151_ = lean_unsigned_to_nat(0u);
v___y_1142_ = v___x_1151_;
goto v___jp_1141_;
}
v___jp_1130_:
{
lean_object* v___x_1134_; lean_object* v___x_1136_; 
v___x_1134_ = lean_nat_add(v___y_1132_, v___y_1133_);
lean_dec(v___y_1133_);
lean_dec(v___y_1132_);
if (v_isShared_1127_ == 0)
{
lean_ctor_set(v___x_1126_, 4, v_r_1104_);
lean_ctor_set(v___x_1126_, 3, v_r_1120_);
lean_ctor_set(v___x_1126_, 2, v_v_1102_);
lean_ctor_set(v___x_1126_, 1, v_k_1101_);
lean_ctor_set(v___x_1126_, 0, v___x_1134_);
v___x_1136_ = v___x_1126_;
goto v_reusejp_1135_;
}
else
{
lean_object* v_reuseFailAlloc_1140_; 
v_reuseFailAlloc_1140_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1140_, 0, v___x_1134_);
lean_ctor_set(v_reuseFailAlloc_1140_, 1, v_k_1101_);
lean_ctor_set(v_reuseFailAlloc_1140_, 2, v_v_1102_);
lean_ctor_set(v_reuseFailAlloc_1140_, 3, v_r_1120_);
lean_ctor_set(v_reuseFailAlloc_1140_, 4, v_r_1104_);
v___x_1136_ = v_reuseFailAlloc_1140_;
goto v_reusejp_1135_;
}
v_reusejp_1135_:
{
lean_object* v___x_1138_; 
if (v_isShared_1115_ == 0)
{
lean_ctor_set(v___x_1114_, 4, v___x_1136_);
lean_ctor_set(v___x_1114_, 3, v___y_1131_);
lean_ctor_set(v___x_1114_, 2, v_v_1118_);
lean_ctor_set(v___x_1114_, 1, v_k_1117_);
lean_ctor_set(v___x_1114_, 0, v___x_1129_);
v___x_1138_ = v___x_1114_;
goto v_reusejp_1137_;
}
else
{
lean_object* v_reuseFailAlloc_1139_; 
v_reuseFailAlloc_1139_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1139_, 0, v___x_1129_);
lean_ctor_set(v_reuseFailAlloc_1139_, 1, v_k_1117_);
lean_ctor_set(v_reuseFailAlloc_1139_, 2, v_v_1118_);
lean_ctor_set(v_reuseFailAlloc_1139_, 3, v___y_1131_);
lean_ctor_set(v_reuseFailAlloc_1139_, 4, v___x_1136_);
v___x_1138_ = v_reuseFailAlloc_1139_;
goto v_reusejp_1137_;
}
v_reusejp_1137_:
{
return v___x_1138_;
}
}
}
v___jp_1141_:
{
lean_object* v___x_1143_; lean_object* v___x_1145_; 
v___x_1143_ = lean_nat_add(v___x_1128_, v___y_1142_);
lean_dec(v___y_1142_);
lean_dec(v___x_1128_);
if (v_isShared_955_ == 0)
{
lean_ctor_set(v___x_954_, 4, v_l_1119_);
lean_ctor_set(v___x_954_, 0, v___x_1143_);
v___x_1145_ = v___x_954_;
goto v_reusejp_1144_;
}
else
{
lean_object* v_reuseFailAlloc_1149_; 
v_reuseFailAlloc_1149_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1149_, 0, v___x_1143_);
lean_ctor_set(v_reuseFailAlloc_1149_, 1, v_k_949_);
lean_ctor_set(v_reuseFailAlloc_1149_, 2, v_v_950_);
lean_ctor_set(v_reuseFailAlloc_1149_, 3, v_l_951_);
lean_ctor_set(v_reuseFailAlloc_1149_, 4, v_l_1119_);
v___x_1145_ = v_reuseFailAlloc_1149_;
goto v_reusejp_1144_;
}
v_reusejp_1144_:
{
lean_object* v___x_1146_; 
v___x_1146_ = lean_nat_add(v___x_1098_, v_size_1121_);
if (lean_obj_tag(v_r_1120_) == 0)
{
lean_object* v_size_1147_; 
v_size_1147_ = lean_ctor_get(v_r_1120_, 0);
lean_inc(v_size_1147_);
v___y_1131_ = v___x_1145_;
v___y_1132_ = v___x_1146_;
v___y_1133_ = v_size_1147_;
goto v___jp_1130_;
}
else
{
lean_object* v___x_1148_; 
v___x_1148_ = lean_unsigned_to_nat(0u);
v___y_1131_ = v___x_1145_;
v___y_1132_ = v___x_1146_;
v___y_1133_ = v___x_1148_;
goto v___jp_1130_;
}
}
}
}
}
else
{
lean_object* v___x_1158_; lean_object* v___x_1159_; lean_object* v___x_1160_; lean_object* v___x_1162_; 
lean_del_object(v___x_954_);
v___x_1158_ = lean_nat_add(v___x_1098_, v_size_1099_);
v___x_1159_ = lean_nat_add(v___x_1158_, v_size_1100_);
lean_dec(v_size_1100_);
v___x_1160_ = lean_nat_add(v___x_1158_, v_size_1116_);
lean_dec(v___x_1158_);
lean_inc_ref(v_l_951_);
if (v_isShared_1115_ == 0)
{
lean_ctor_set(v___x_1114_, 4, v_l_1103_);
lean_ctor_set(v___x_1114_, 3, v_l_951_);
lean_ctor_set(v___x_1114_, 2, v_v_950_);
lean_ctor_set(v___x_1114_, 1, v_k_949_);
lean_ctor_set(v___x_1114_, 0, v___x_1160_);
v___x_1162_ = v___x_1114_;
goto v_reusejp_1161_;
}
else
{
lean_object* v_reuseFailAlloc_1175_; 
v_reuseFailAlloc_1175_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1175_, 0, v___x_1160_);
lean_ctor_set(v_reuseFailAlloc_1175_, 1, v_k_949_);
lean_ctor_set(v_reuseFailAlloc_1175_, 2, v_v_950_);
lean_ctor_set(v_reuseFailAlloc_1175_, 3, v_l_951_);
lean_ctor_set(v_reuseFailAlloc_1175_, 4, v_l_1103_);
v___x_1162_ = v_reuseFailAlloc_1175_;
goto v_reusejp_1161_;
}
v_reusejp_1161_:
{
lean_object* v___x_1164_; uint8_t v_isShared_1165_; uint8_t v_isSharedCheck_1169_; 
v_isSharedCheck_1169_ = !lean_is_exclusive(v_l_951_);
if (v_isSharedCheck_1169_ == 0)
{
lean_object* v_unused_1170_; lean_object* v_unused_1171_; lean_object* v_unused_1172_; lean_object* v_unused_1173_; lean_object* v_unused_1174_; 
v_unused_1170_ = lean_ctor_get(v_l_951_, 4);
lean_dec(v_unused_1170_);
v_unused_1171_ = lean_ctor_get(v_l_951_, 3);
lean_dec(v_unused_1171_);
v_unused_1172_ = lean_ctor_get(v_l_951_, 2);
lean_dec(v_unused_1172_);
v_unused_1173_ = lean_ctor_get(v_l_951_, 1);
lean_dec(v_unused_1173_);
v_unused_1174_ = lean_ctor_get(v_l_951_, 0);
lean_dec(v_unused_1174_);
v___x_1164_ = v_l_951_;
v_isShared_1165_ = v_isSharedCheck_1169_;
goto v_resetjp_1163_;
}
else
{
lean_dec(v_l_951_);
v___x_1164_ = lean_box(0);
v_isShared_1165_ = v_isSharedCheck_1169_;
goto v_resetjp_1163_;
}
v_resetjp_1163_:
{
lean_object* v___x_1167_; 
if (v_isShared_1165_ == 0)
{
lean_ctor_set(v___x_1164_, 4, v_r_1104_);
lean_ctor_set(v___x_1164_, 3, v___x_1162_);
lean_ctor_set(v___x_1164_, 2, v_v_1102_);
lean_ctor_set(v___x_1164_, 1, v_k_1101_);
lean_ctor_set(v___x_1164_, 0, v___x_1159_);
v___x_1167_ = v___x_1164_;
goto v_reusejp_1166_;
}
else
{
lean_object* v_reuseFailAlloc_1168_; 
v_reuseFailAlloc_1168_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1168_, 0, v___x_1159_);
lean_ctor_set(v_reuseFailAlloc_1168_, 1, v_k_1101_);
lean_ctor_set(v_reuseFailAlloc_1168_, 2, v_v_1102_);
lean_ctor_set(v_reuseFailAlloc_1168_, 3, v___x_1162_);
lean_ctor_set(v_reuseFailAlloc_1168_, 4, v_r_1104_);
v___x_1167_ = v_reuseFailAlloc_1168_;
goto v_reusejp_1166_;
}
v_reusejp_1166_:
{
return v___x_1167_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_1182_; 
v_l_1182_ = lean_ctor_get(v_impl_1097_, 3);
lean_inc(v_l_1182_);
if (lean_obj_tag(v_l_1182_) == 0)
{
lean_object* v_r_1183_; lean_object* v_k_1184_; lean_object* v_v_1185_; lean_object* v___x_1187_; uint8_t v_isShared_1188_; uint8_t v_isSharedCheck_1208_; 
v_r_1183_ = lean_ctor_get(v_impl_1097_, 4);
v_k_1184_ = lean_ctor_get(v_impl_1097_, 1);
v_v_1185_ = lean_ctor_get(v_impl_1097_, 2);
v_isSharedCheck_1208_ = !lean_is_exclusive(v_impl_1097_);
if (v_isSharedCheck_1208_ == 0)
{
lean_object* v_unused_1209_; lean_object* v_unused_1210_; 
v_unused_1209_ = lean_ctor_get(v_impl_1097_, 3);
lean_dec(v_unused_1209_);
v_unused_1210_ = lean_ctor_get(v_impl_1097_, 0);
lean_dec(v_unused_1210_);
v___x_1187_ = v_impl_1097_;
v_isShared_1188_ = v_isSharedCheck_1208_;
goto v_resetjp_1186_;
}
else
{
lean_inc(v_r_1183_);
lean_inc(v_v_1185_);
lean_inc(v_k_1184_);
lean_dec(v_impl_1097_);
v___x_1187_ = lean_box(0);
v_isShared_1188_ = v_isSharedCheck_1208_;
goto v_resetjp_1186_;
}
v_resetjp_1186_:
{
lean_object* v_k_1189_; lean_object* v_v_1190_; lean_object* v___x_1192_; uint8_t v_isShared_1193_; uint8_t v_isSharedCheck_1204_; 
v_k_1189_ = lean_ctor_get(v_l_1182_, 1);
v_v_1190_ = lean_ctor_get(v_l_1182_, 2);
v_isSharedCheck_1204_ = !lean_is_exclusive(v_l_1182_);
if (v_isSharedCheck_1204_ == 0)
{
lean_object* v_unused_1205_; lean_object* v_unused_1206_; lean_object* v_unused_1207_; 
v_unused_1205_ = lean_ctor_get(v_l_1182_, 4);
lean_dec(v_unused_1205_);
v_unused_1206_ = lean_ctor_get(v_l_1182_, 3);
lean_dec(v_unused_1206_);
v_unused_1207_ = lean_ctor_get(v_l_1182_, 0);
lean_dec(v_unused_1207_);
v___x_1192_ = v_l_1182_;
v_isShared_1193_ = v_isSharedCheck_1204_;
goto v_resetjp_1191_;
}
else
{
lean_inc(v_v_1190_);
lean_inc(v_k_1189_);
lean_dec(v_l_1182_);
v___x_1192_ = lean_box(0);
v_isShared_1193_ = v_isSharedCheck_1204_;
goto v_resetjp_1191_;
}
v_resetjp_1191_:
{
lean_object* v___x_1194_; lean_object* v___x_1196_; 
v___x_1194_ = lean_unsigned_to_nat(3u);
lean_inc_n(v_r_1183_, 2);
if (v_isShared_1193_ == 0)
{
lean_ctor_set(v___x_1192_, 4, v_r_1183_);
lean_ctor_set(v___x_1192_, 3, v_r_1183_);
lean_ctor_set(v___x_1192_, 2, v_v_950_);
lean_ctor_set(v___x_1192_, 1, v_k_949_);
lean_ctor_set(v___x_1192_, 0, v___x_1098_);
v___x_1196_ = v___x_1192_;
goto v_reusejp_1195_;
}
else
{
lean_object* v_reuseFailAlloc_1203_; 
v_reuseFailAlloc_1203_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1203_, 0, v___x_1098_);
lean_ctor_set(v_reuseFailAlloc_1203_, 1, v_k_949_);
lean_ctor_set(v_reuseFailAlloc_1203_, 2, v_v_950_);
lean_ctor_set(v_reuseFailAlloc_1203_, 3, v_r_1183_);
lean_ctor_set(v_reuseFailAlloc_1203_, 4, v_r_1183_);
v___x_1196_ = v_reuseFailAlloc_1203_;
goto v_reusejp_1195_;
}
v_reusejp_1195_:
{
lean_object* v___x_1198_; 
lean_inc(v_r_1183_);
if (v_isShared_1188_ == 0)
{
lean_ctor_set(v___x_1187_, 3, v_r_1183_);
lean_ctor_set(v___x_1187_, 0, v___x_1098_);
v___x_1198_ = v___x_1187_;
goto v_reusejp_1197_;
}
else
{
lean_object* v_reuseFailAlloc_1202_; 
v_reuseFailAlloc_1202_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1202_, 0, v___x_1098_);
lean_ctor_set(v_reuseFailAlloc_1202_, 1, v_k_1184_);
lean_ctor_set(v_reuseFailAlloc_1202_, 2, v_v_1185_);
lean_ctor_set(v_reuseFailAlloc_1202_, 3, v_r_1183_);
lean_ctor_set(v_reuseFailAlloc_1202_, 4, v_r_1183_);
v___x_1198_ = v_reuseFailAlloc_1202_;
goto v_reusejp_1197_;
}
v_reusejp_1197_:
{
lean_object* v___x_1200_; 
if (v_isShared_955_ == 0)
{
lean_ctor_set(v___x_954_, 4, v___x_1198_);
lean_ctor_set(v___x_954_, 3, v___x_1196_);
lean_ctor_set(v___x_954_, 2, v_v_1190_);
lean_ctor_set(v___x_954_, 1, v_k_1189_);
lean_ctor_set(v___x_954_, 0, v___x_1194_);
v___x_1200_ = v___x_954_;
goto v_reusejp_1199_;
}
else
{
lean_object* v_reuseFailAlloc_1201_; 
v_reuseFailAlloc_1201_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1201_, 0, v___x_1194_);
lean_ctor_set(v_reuseFailAlloc_1201_, 1, v_k_1189_);
lean_ctor_set(v_reuseFailAlloc_1201_, 2, v_v_1190_);
lean_ctor_set(v_reuseFailAlloc_1201_, 3, v___x_1196_);
lean_ctor_set(v_reuseFailAlloc_1201_, 4, v___x_1198_);
v___x_1200_ = v_reuseFailAlloc_1201_;
goto v_reusejp_1199_;
}
v_reusejp_1199_:
{
return v___x_1200_;
}
}
}
}
}
}
else
{
lean_object* v_r_1211_; 
v_r_1211_ = lean_ctor_get(v_impl_1097_, 4);
lean_inc(v_r_1211_);
if (lean_obj_tag(v_r_1211_) == 0)
{
lean_object* v_k_1212_; lean_object* v_v_1213_; lean_object* v___x_1215_; uint8_t v_isShared_1216_; uint8_t v_isSharedCheck_1224_; 
v_k_1212_ = lean_ctor_get(v_impl_1097_, 1);
v_v_1213_ = lean_ctor_get(v_impl_1097_, 2);
v_isSharedCheck_1224_ = !lean_is_exclusive(v_impl_1097_);
if (v_isSharedCheck_1224_ == 0)
{
lean_object* v_unused_1225_; lean_object* v_unused_1226_; lean_object* v_unused_1227_; 
v_unused_1225_ = lean_ctor_get(v_impl_1097_, 4);
lean_dec(v_unused_1225_);
v_unused_1226_ = lean_ctor_get(v_impl_1097_, 3);
lean_dec(v_unused_1226_);
v_unused_1227_ = lean_ctor_get(v_impl_1097_, 0);
lean_dec(v_unused_1227_);
v___x_1215_ = v_impl_1097_;
v_isShared_1216_ = v_isSharedCheck_1224_;
goto v_resetjp_1214_;
}
else
{
lean_inc(v_v_1213_);
lean_inc(v_k_1212_);
lean_dec(v_impl_1097_);
v___x_1215_ = lean_box(0);
v_isShared_1216_ = v_isSharedCheck_1224_;
goto v_resetjp_1214_;
}
v_resetjp_1214_:
{
lean_object* v___x_1217_; lean_object* v___x_1219_; 
v___x_1217_ = lean_unsigned_to_nat(3u);
if (v_isShared_1216_ == 0)
{
lean_ctor_set(v___x_1215_, 4, v_l_1182_);
lean_ctor_set(v___x_1215_, 2, v_v_950_);
lean_ctor_set(v___x_1215_, 1, v_k_949_);
lean_ctor_set(v___x_1215_, 0, v___x_1098_);
v___x_1219_ = v___x_1215_;
goto v_reusejp_1218_;
}
else
{
lean_object* v_reuseFailAlloc_1223_; 
v_reuseFailAlloc_1223_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1223_, 0, v___x_1098_);
lean_ctor_set(v_reuseFailAlloc_1223_, 1, v_k_949_);
lean_ctor_set(v_reuseFailAlloc_1223_, 2, v_v_950_);
lean_ctor_set(v_reuseFailAlloc_1223_, 3, v_l_1182_);
lean_ctor_set(v_reuseFailAlloc_1223_, 4, v_l_1182_);
v___x_1219_ = v_reuseFailAlloc_1223_;
goto v_reusejp_1218_;
}
v_reusejp_1218_:
{
lean_object* v___x_1221_; 
if (v_isShared_955_ == 0)
{
lean_ctor_set(v___x_954_, 4, v_r_1211_);
lean_ctor_set(v___x_954_, 3, v___x_1219_);
lean_ctor_set(v___x_954_, 2, v_v_1213_);
lean_ctor_set(v___x_954_, 1, v_k_1212_);
lean_ctor_set(v___x_954_, 0, v___x_1217_);
v___x_1221_ = v___x_954_;
goto v_reusejp_1220_;
}
else
{
lean_object* v_reuseFailAlloc_1222_; 
v_reuseFailAlloc_1222_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1222_, 0, v___x_1217_);
lean_ctor_set(v_reuseFailAlloc_1222_, 1, v_k_1212_);
lean_ctor_set(v_reuseFailAlloc_1222_, 2, v_v_1213_);
lean_ctor_set(v_reuseFailAlloc_1222_, 3, v___x_1219_);
lean_ctor_set(v_reuseFailAlloc_1222_, 4, v_r_1211_);
v___x_1221_ = v_reuseFailAlloc_1222_;
goto v_reusejp_1220_;
}
v_reusejp_1220_:
{
return v___x_1221_;
}
}
}
}
else
{
lean_object* v___x_1228_; lean_object* v___x_1230_; 
v___x_1228_ = lean_unsigned_to_nat(2u);
if (v_isShared_955_ == 0)
{
lean_ctor_set(v___x_954_, 4, v_impl_1097_);
lean_ctor_set(v___x_954_, 3, v_r_1211_);
lean_ctor_set(v___x_954_, 0, v___x_1228_);
v___x_1230_ = v___x_954_;
goto v_reusejp_1229_;
}
else
{
lean_object* v_reuseFailAlloc_1231_; 
v_reuseFailAlloc_1231_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1231_, 0, v___x_1228_);
lean_ctor_set(v_reuseFailAlloc_1231_, 1, v_k_949_);
lean_ctor_set(v_reuseFailAlloc_1231_, 2, v_v_950_);
lean_ctor_set(v_reuseFailAlloc_1231_, 3, v_r_1211_);
lean_ctor_set(v_reuseFailAlloc_1231_, 4, v_impl_1097_);
v___x_1230_ = v_reuseFailAlloc_1231_;
goto v_reusejp_1229_;
}
v_reusejp_1229_:
{
return v___x_1230_;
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
lean_object* v___x_1233_; lean_object* v___x_1234_; 
v___x_1233_ = lean_unsigned_to_nat(1u);
v___x_1234_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_1234_, 0, v___x_1233_);
lean_ctor_set(v___x_1234_, 1, v_k_945_);
lean_ctor_set(v___x_1234_, 2, v_v_946_);
lean_ctor_set(v___x_1234_, 3, v_t_947_);
lean_ctor_set(v___x_1234_, 4, v_t_947_);
return v___x_1234_;
}
}
}
static lean_object* _init_l_Lake_versionTagPresets___closed__0(void){
_start:
{
lean_object* v___x_1235_; lean_object* v___x_1236_; lean_object* v___x_1237_; lean_object* v___x_1238_; 
v___x_1235_ = lean_box(1);
v___x_1236_ = ((lean_object*)(l_Lake_StrPat_verLike));
v___x_1237_ = ((lean_object*)(l_Lake_StrPat_verLike___closed__2));
v___x_1238_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v___x_1237_, v___x_1236_, v___x_1235_);
return v___x_1238_;
}
}
static lean_object* _init_l_Lake_versionTagPresets___closed__1(void){
_start:
{
lean_object* v___x_1239_; lean_object* v___x_1240_; lean_object* v___x_1241_; lean_object* v___x_1242_; 
v___x_1239_ = lean_obj_once(&l_Lake_versionTagPresets___closed__0, &l_Lake_versionTagPresets___closed__0_once, _init_l_Lake_versionTagPresets___closed__0);
v___x_1240_ = ((lean_object*)(l_Lake_defaultVersionTags));
v___x_1241_ = ((lean_object*)(l_Lake_defaultVersionTags___closed__1));
v___x_1242_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_versionTagPresets_spec__0___redArg(v___x_1241_, v___x_1240_, v___x_1239_);
return v___x_1242_;
}
}
static lean_object* _init_l_Lake_versionTagPresets(void){
_start:
{
lean_object* v___x_1243_; 
v___x_1243_ = lean_obj_once(&l_Lake_versionTagPresets___closed__1, &l_Lake_versionTagPresets___closed__1_once, _init_l_Lake_versionTagPresets___closed__1);
return v___x_1243_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_versionTagPresets_spec__0(lean_object* v_00_u03b2_1244_, lean_object* v_k_1245_, lean_object* v_v_1246_, lean_object* v_t_1247_, lean_object* v_hl_1248_){
_start:
{
lean_object* v___x_1249_; 
v___x_1249_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_versionTagPresets_spec__0___redArg(v_k_1245_, v_v_1246_, v_t_1247_);
return v___x_1249_;
}
}
lean_object* runtime_initialize_Init_System_FilePath(uint8_t builtin);
lean_object* runtime_initialize_Std_Data_TreeMap_Basic(uint8_t builtin);
lean_object* runtime_initialize_Lean_Data_Name(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_Name(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_TakeDrop(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Option_Coe(uint8_t builtin);
lean_object* runtime_initialize_Init_Omega(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Config_Pattern(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Init_System_FilePath(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Data_TreeMap_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_Name(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_Name(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_TakeDrop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Option_Coe(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lake_instInhabitedPathPatDescr_default = _init_l_Lake_instInhabitedPathPatDescr_default();
lean_mark_persistent(l_Lake_instInhabitedPathPatDescr_default);
l_Lake_instInhabitedPathPatDescr = _init_l_Lake_instInhabitedPathPatDescr();
lean_mark_persistent(l_Lake_instInhabitedPathPatDescr);
l_Lake_versionTagPresets = _init_l_Lake_versionTagPresets();
lean_mark_persistent(l_Lake_versionTagPresets);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Config_Pattern(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_System_FilePath(uint8_t builtin);
lean_object* initialize_Std_Data_TreeMap_Basic(uint8_t builtin);
lean_object* initialize_Lean_Data_Name(uint8_t builtin);
lean_object* initialize_Lake_Util_Name(uint8_t builtin);
lean_object* initialize_Init_Data_String_TakeDrop(uint8_t builtin);
lean_object* initialize_Init_Data_String_Basic(uint8_t builtin);
lean_object* initialize_Init_Data_Option_Coe(uint8_t builtin);
lean_object* initialize_Init_Omega(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Config_Pattern(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_System_FilePath(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Data_TreeMap_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Data_Name(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_Name(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_TakeDrop(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Option_Coe(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Config_Pattern(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Config_Pattern(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Config_Pattern(builtin);
}
#ifdef __cplusplus
}
#endif
