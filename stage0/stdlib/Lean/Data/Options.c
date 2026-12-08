// Lean compiler output
// Module: Lean.Data.Options
// Imports: public import Lean.ImportingFlag public import Lean.Data.KVMap public import Lean.Data.NameMap.Basic import Init.Data.ToString.Macro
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
lean_object* l_Std_DTreeMap_Internal_Impl_balance___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
uint8_t l_Lean_Name_isPrefixOf(lean_object*, lean_object*);
lean_object* lean_st_mk_ref(lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_maxView___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_minView___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_DataValue_str(lean_object*);
lean_object* l_Lean_Name_instToString___lam__0(lean_object*);
lean_object* l_instToStringProd___redArg___lam__0(lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_List_toString___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr3(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_initializing();
lean_object* lean_mk_io_user_error(lean_object*);
lean_object* lean_st_ref_get(lean_object*);
uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_NameMap_contains_spec__0___redArg(lean_object*, lean_object*);
lean_object* lean_st_ref_swap(lean_object*, lean_object*);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_mkAtom(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_instBEqDataValue_beq___boxed(lean_object*, lean_object*);
lean_object* l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl___boxed(lean_object*, lean_object*);
uint8_t l_Std_DTreeMap_Internal_Impl_Const_beq___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_String_toRawSubstring_x27(lean_object*);
extern lean_object* l_Lean_KVMap_instValueBool;
lean_object* l_Lean_SourceInfo_fromRef(lean_object*, uint8_t);
lean_object* l_Lean_Syntax_node1(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_addMacroScope(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node2(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Array_mkArray0___redArg();
lean_object* l_Lean_Syntax_node4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_TSyntax_getId(lean_object*);
lean_object* l___private_Init_Meta_Defs_0__Lean_getEscapedNameParts_x3f(lean_object*, lean_object*);
lean_object* l_Lean_quoteNameMk(lean_object*);
lean_object* lean_string_intercalate(lean_object*, lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_mkNameLit(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_Syntax_getId(lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
extern lean_object* l_Lean_instInhabitedDataValue_default;
uint8_t l_Lean_Syntax_isOfKind(lean_object*, lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getArg(lean_object*, lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Array_mkArray1___redArg(lean_object*);
lean_object* l_Lean_Syntax_getOptional_x3f(lean_object*);
lean_object* l_Lean_Syntax_node5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Syntax_node6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Syntax_isNone(lean_object*);
uint8_t l_Lean_Syntax_matchesNull(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_find_x3f(lean_object*, lean_object*);
lean_object* l_Lean_Macro_throwErrorAt___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Options_empty___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_Options_empty___closed__0 = (const lean_object*)&l_Lean_Options_empty___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Options_empty = (const lean_object*)&l_Lean_Options_empty___closed__0_value;
LEAN_EXPORT lean_struct_o_u8 l___private_Lean_Data_Options_0__Lean_Options_getEmpty___redArg___unboxed();
LEAN_EXPORT lean_object* l___private_Lean_Data_Options_0__Lean_Options_getEmpty___redArg();
LEAN_EXPORT lean_object* l___private_Lean_Data_Options_0__Lean_Options_getEmpty___redArg___unboxed___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Options_0__Lean_Options_getEmpty___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* lean_options_get_empty(lean_object*);
LEAN_EXPORT const lean_object* l_Lean_Options_instInhabited = (const lean_object*)&l_Lean_Options_empty___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Options_instToString___private__1___lam__0(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Options_instToString___private__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Options_instToString___private__1___lam__0, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Options_instToString___private__1___closed__0 = (const lean_object*)&l_Lean_Options_instToString___private__1___closed__0_value;
static const lean_closure_object l_Lean_Options_instToString___private__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Name_instToString___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Options_instToString___private__1___closed__1 = (const lean_object*)&l_Lean_Options_instToString___private__1___closed__1_value;
static const lean_closure_object l_Lean_Options_instToString___private__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_DataValue_str, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Options_instToString___private__1___closed__2 = (const lean_object*)&l_Lean_Options_instToString___private__1___closed__2_value;
static const lean_closure_object l_Lean_Options_instToString___private__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instToStringProd___redArg___lam__0, .m_arity = 3, .m_num_fixed = 2, .m_objs = {((lean_object*)&l_Lean_Options_instToString___private__1___closed__1_value),((lean_object*)&l_Lean_Options_instToString___private__1___closed__2_value)} };
static const lean_object* l_Lean_Options_instToString___private__1___closed__3 = (const lean_object*)&l_Lean_Options_instToString___private__1___closed__3_value;
static const lean_closure_object l_Lean_Options_instToString___private__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Options_instToString___private__1___closed__4 = (const lean_object*)&l_Lean_Options_instToString___private__1___closed__4_value;
static const lean_closure_object l_Lean_Options_instToString___private__1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Options_instToString___private__1___closed__5 = (const lean_object*)&l_Lean_Options_instToString___private__1___closed__5_value;
static const lean_closure_object l_Lean_Options_instToString___private__1___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Options_instToString___private__1___closed__6 = (const lean_object*)&l_Lean_Options_instToString___private__1___closed__6_value;
static const lean_closure_object l_Lean_Options_instToString___private__1___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Options_instToString___private__1___closed__7 = (const lean_object*)&l_Lean_Options_instToString___private__1___closed__7_value;
static const lean_closure_object l_Lean_Options_instToString___private__1___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Options_instToString___private__1___closed__8 = (const lean_object*)&l_Lean_Options_instToString___private__1___closed__8_value;
static const lean_closure_object l_Lean_Options_instToString___private__1___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Options_instToString___private__1___closed__9 = (const lean_object*)&l_Lean_Options_instToString___private__1___closed__9_value;
static const lean_closure_object l_Lean_Options_instToString___private__1___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Options_instToString___private__1___closed__10 = (const lean_object*)&l_Lean_Options_instToString___private__1___closed__10_value;
static const lean_ctor_object l_Lean_Options_instToString___private__1___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Options_instToString___private__1___closed__4_value),((lean_object*)&l_Lean_Options_instToString___private__1___closed__5_value)}};
static const lean_object* l_Lean_Options_instToString___private__1___closed__11 = (const lean_object*)&l_Lean_Options_instToString___private__1___closed__11_value;
LEAN_EXPORT lean_object* l_Lean_Options_instToString___private__1(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Options_instToString___lam__1(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Options_instToString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Options_instToString___lam__1, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Lean_Options_instToString___private__1___closed__0_value)} };
static const lean_object* l_Lean_Options_instToString___closed__0 = (const lean_object*)&l_Lean_Options_instToString___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Options_instToString = (const lean_object*)&l_Lean_Options_instToString___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Options_instForInProdNameDataValueOfMonad___private__1___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Options_instForInProdNameDataValueOfMonad___private__1___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Options_instForInProdNameDataValueOfMonad___private__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Options_instForInProdNameDataValueOfMonad___private__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Options_instForInProdNameDataValueOfMonad___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Options_instForInProdNameDataValueOfMonad___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Options_instForInProdNameDataValueOfMonad(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Options_instBEq___private__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instBEqDataValue_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Options_instBEq___private__1___closed__0 = (const lean_object*)&l_Lean_Options_instBEq___private__1___closed__0_value;
static const lean_closure_object l_Lean_Options_instBEq___private__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Options_instBEq___private__1___closed__1 = (const lean_object*)&l_Lean_Options_instBEq___private__1___closed__1_value;
LEAN_EXPORT uint8_t l_Lean_Options_instBEq___private__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Options_instBEq___private__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Options_instBEq___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Options_instBEq___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Options_instBEq___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Options_instBEq___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Options_instBEq___closed__0 = (const lean_object*)&l_Lean_Options_instBEq___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Options_instBEq = (const lean_object*)&l_Lean_Options_instBEq___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Options_instEmptyCollection = (const lean_object*)&l_Lean_Options_empty___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Options_find_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Options_find_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Options_find(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Options_find___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Options_get_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Options_get_x3f___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Options_get_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Options_get_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Options_get___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Options_get___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Options_get(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Options_get___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Options_getBool(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Options_getBool___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Options_contains(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Options_contains___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Options_insert___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "trace"};
static const lean_object* l_Lean_Options_insert___closed__0 = (const lean_object*)&l_Lean_Options_insert___closed__0_value;
static const lean_ctor_object l_Lean_Options_insert___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Options_insert___closed__0_value),LEAN_SCALAR_PTR_LITERAL(212, 145, 141, 177, 67, 149, 127, 197)}};
static const lean_object* l_Lean_Options_insert___closed__1 = (const lean_object*)&l_Lean_Options_insert___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Options_insert(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Options_set___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Options_set(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Options_setBool(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Options_setBool___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldrM___at___00Lean_Options_erase_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldrM___at___00Lean_Options_erase_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_any___at___00Lean_Options_erase_spec__2(lean_object*);
LEAN_EXPORT lean_object* l_List_any___at___00Lean_Options_erase_spec__2___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_Options_erase_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_Options_erase_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Options_erase(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Options_erase___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_Options_erase_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_Options_erase_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_Options_mergeBy_spec__0___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_Options_mergeBy_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Options_mergeBy_spec__1_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Options_mergeBy(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_Options_mergeBy_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Options_mergeBy_spec__1(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_instInhabitedOptionDeprecation_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lean_instInhabitedOptionDeprecation_default___closed__0 = (const lean_object*)&l_Lean_instInhabitedOptionDeprecation_default___closed__0_value;
static const lean_ctor_object l_Lean_instInhabitedOptionDeprecation_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_instInhabitedOptionDeprecation_default___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_instInhabitedOptionDeprecation_default___closed__1 = (const lean_object*)&l_Lean_instInhabitedOptionDeprecation_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_instInhabitedOptionDeprecation_default = (const lean_object*)&l_Lean_instInhabitedOptionDeprecation_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_instInhabitedOptionDeprecation = (const lean_object*)&l_Lean_instInhabitedOptionDeprecation_default___closed__1_value;
static const lean_string_object l_Lean_OptionDecl_declName___autoParam___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l_Lean_OptionDecl_declName___autoParam___closed__0 = (const lean_object*)&l_Lean_OptionDecl_declName___autoParam___closed__0_value;
static const lean_string_object l_Lean_OptionDecl_declName___autoParam___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Parser"};
static const lean_object* l_Lean_OptionDecl_declName___autoParam___closed__1 = (const lean_object*)&l_Lean_OptionDecl_declName___autoParam___closed__1_value;
static const lean_string_object l_Lean_OptionDecl_declName___autoParam___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Tactic"};
static const lean_object* l_Lean_OptionDecl_declName___autoParam___closed__2 = (const lean_object*)&l_Lean_OptionDecl_declName___autoParam___closed__2_value;
static const lean_string_object l_Lean_OptionDecl_declName___autoParam___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "tacticSeq"};
static const lean_object* l_Lean_OptionDecl_declName___autoParam___closed__3 = (const lean_object*)&l_Lean_OptionDecl_declName___autoParam___closed__3_value;
static const lean_ctor_object l_Lean_OptionDecl_declName___autoParam___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_OptionDecl_declName___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_OptionDecl_declName___autoParam___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_OptionDecl_declName___autoParam___closed__4_value_aux_0),((lean_object*)&l_Lean_OptionDecl_declName___autoParam___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_OptionDecl_declName___autoParam___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_OptionDecl_declName___autoParam___closed__4_value_aux_1),((lean_object*)&l_Lean_OptionDecl_declName___autoParam___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Lean_OptionDecl_declName___autoParam___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_OptionDecl_declName___autoParam___closed__4_value_aux_2),((lean_object*)&l_Lean_OptionDecl_declName___autoParam___closed__3_value),LEAN_SCALAR_PTR_LITERAL(212, 140, 85, 215, 241, 69, 7, 118)}};
static const lean_object* l_Lean_OptionDecl_declName___autoParam___closed__4 = (const lean_object*)&l_Lean_OptionDecl_declName___autoParam___closed__4_value;
static const lean_array_object l_Lean_OptionDecl_declName___autoParam___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_OptionDecl_declName___autoParam___closed__5 = (const lean_object*)&l_Lean_OptionDecl_declName___autoParam___closed__5_value;
static const lean_string_object l_Lean_OptionDecl_declName___autoParam___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "tacticSeq1Indented"};
static const lean_object* l_Lean_OptionDecl_declName___autoParam___closed__6 = (const lean_object*)&l_Lean_OptionDecl_declName___autoParam___closed__6_value;
static const lean_ctor_object l_Lean_OptionDecl_declName___autoParam___closed__7_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_OptionDecl_declName___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_OptionDecl_declName___autoParam___closed__7_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_OptionDecl_declName___autoParam___closed__7_value_aux_0),((lean_object*)&l_Lean_OptionDecl_declName___autoParam___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_OptionDecl_declName___autoParam___closed__7_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_OptionDecl_declName___autoParam___closed__7_value_aux_1),((lean_object*)&l_Lean_OptionDecl_declName___autoParam___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Lean_OptionDecl_declName___autoParam___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_OptionDecl_declName___autoParam___closed__7_value_aux_2),((lean_object*)&l_Lean_OptionDecl_declName___autoParam___closed__6_value),LEAN_SCALAR_PTR_LITERAL(223, 90, 160, 238, 133, 180, 23, 239)}};
static const lean_object* l_Lean_OptionDecl_declName___autoParam___closed__7 = (const lean_object*)&l_Lean_OptionDecl_declName___autoParam___closed__7_value;
static const lean_string_object l_Lean_OptionDecl_declName___autoParam___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "null"};
static const lean_object* l_Lean_OptionDecl_declName___autoParam___closed__8 = (const lean_object*)&l_Lean_OptionDecl_declName___autoParam___closed__8_value;
static const lean_ctor_object l_Lean_OptionDecl_declName___autoParam___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_OptionDecl_declName___autoParam___closed__8_value),LEAN_SCALAR_PTR_LITERAL(24, 58, 49, 223, 146, 207, 197, 136)}};
static const lean_object* l_Lean_OptionDecl_declName___autoParam___closed__9 = (const lean_object*)&l_Lean_OptionDecl_declName___autoParam___closed__9_value;
static const lean_string_object l_Lean_OptionDecl_declName___autoParam___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "exact"};
static const lean_object* l_Lean_OptionDecl_declName___autoParam___closed__10 = (const lean_object*)&l_Lean_OptionDecl_declName___autoParam___closed__10_value;
static const lean_ctor_object l_Lean_OptionDecl_declName___autoParam___closed__11_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_OptionDecl_declName___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_OptionDecl_declName___autoParam___closed__11_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_OptionDecl_declName___autoParam___closed__11_value_aux_0),((lean_object*)&l_Lean_OptionDecl_declName___autoParam___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_OptionDecl_declName___autoParam___closed__11_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_OptionDecl_declName___autoParam___closed__11_value_aux_1),((lean_object*)&l_Lean_OptionDecl_declName___autoParam___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Lean_OptionDecl_declName___autoParam___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_OptionDecl_declName___autoParam___closed__11_value_aux_2),((lean_object*)&l_Lean_OptionDecl_declName___autoParam___closed__10_value),LEAN_SCALAR_PTR_LITERAL(108, 106, 111, 83, 219, 207, 32, 208)}};
static const lean_object* l_Lean_OptionDecl_declName___autoParam___closed__11 = (const lean_object*)&l_Lean_OptionDecl_declName___autoParam___closed__11_value;
static lean_once_cell_t l_Lean_OptionDecl_declName___autoParam___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_OptionDecl_declName___autoParam___closed__12;
static lean_once_cell_t l_Lean_OptionDecl_declName___autoParam___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_OptionDecl_declName___autoParam___closed__13;
static const lean_string_object l_Lean_OptionDecl_declName___autoParam___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Term"};
static const lean_object* l_Lean_OptionDecl_declName___autoParam___closed__14 = (const lean_object*)&l_Lean_OptionDecl_declName___autoParam___closed__14_value;
static const lean_string_object l_Lean_OptionDecl_declName___autoParam___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "declName"};
static const lean_object* l_Lean_OptionDecl_declName___autoParam___closed__15 = (const lean_object*)&l_Lean_OptionDecl_declName___autoParam___closed__15_value;
static const lean_ctor_object l_Lean_OptionDecl_declName___autoParam___closed__16_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_OptionDecl_declName___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_OptionDecl_declName___autoParam___closed__16_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_OptionDecl_declName___autoParam___closed__16_value_aux_0),((lean_object*)&l_Lean_OptionDecl_declName___autoParam___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_OptionDecl_declName___autoParam___closed__16_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_OptionDecl_declName___autoParam___closed__16_value_aux_1),((lean_object*)&l_Lean_OptionDecl_declName___autoParam___closed__14_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_OptionDecl_declName___autoParam___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_OptionDecl_declName___autoParam___closed__16_value_aux_2),((lean_object*)&l_Lean_OptionDecl_declName___autoParam___closed__15_value),LEAN_SCALAR_PTR_LITERAL(113, 211, 58, 33, 138, 196, 138, 106)}};
static const lean_object* l_Lean_OptionDecl_declName___autoParam___closed__16 = (const lean_object*)&l_Lean_OptionDecl_declName___autoParam___closed__16_value;
static const lean_string_object l_Lean_OptionDecl_declName___autoParam___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "decl_name%"};
static const lean_object* l_Lean_OptionDecl_declName___autoParam___closed__17 = (const lean_object*)&l_Lean_OptionDecl_declName___autoParam___closed__17_value;
static lean_once_cell_t l_Lean_OptionDecl_declName___autoParam___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_OptionDecl_declName___autoParam___closed__18;
static lean_once_cell_t l_Lean_OptionDecl_declName___autoParam___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_OptionDecl_declName___autoParam___closed__19;
static lean_once_cell_t l_Lean_OptionDecl_declName___autoParam___closed__20_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_OptionDecl_declName___autoParam___closed__20;
static lean_once_cell_t l_Lean_OptionDecl_declName___autoParam___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_OptionDecl_declName___autoParam___closed__21;
static lean_once_cell_t l_Lean_OptionDecl_declName___autoParam___closed__22_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_OptionDecl_declName___autoParam___closed__22;
static lean_once_cell_t l_Lean_OptionDecl_declName___autoParam___closed__23_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_OptionDecl_declName___autoParam___closed__23;
static lean_once_cell_t l_Lean_OptionDecl_declName___autoParam___closed__24_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_OptionDecl_declName___autoParam___closed__24;
static lean_once_cell_t l_Lean_OptionDecl_declName___autoParam___closed__25_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_OptionDecl_declName___autoParam___closed__25;
static lean_once_cell_t l_Lean_OptionDecl_declName___autoParam___closed__26_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_OptionDecl_declName___autoParam___closed__26;
static lean_once_cell_t l_Lean_OptionDecl_declName___autoParam___closed__27_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_OptionDecl_declName___autoParam___closed__27;
static lean_once_cell_t l_Lean_OptionDecl_declName___autoParam___closed__28_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_OptionDecl_declName___autoParam___closed__28;
LEAN_EXPORT lean_object* l_Lean_OptionDecl_declName___autoParam;
static const lean_string_object l_Lean_instInhabitedOptionDecl_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "instInhabitedOptionDecl"};
static const lean_object* l_Lean_instInhabitedOptionDecl_default___closed__0 = (const lean_object*)&l_Lean_instInhabitedOptionDecl_default___closed__0_value;
static const lean_string_object l_Lean_instInhabitedOptionDecl_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "default"};
static const lean_object* l_Lean_instInhabitedOptionDecl_default___closed__1 = (const lean_object*)&l_Lean_instInhabitedOptionDecl_default___closed__1_value;
static const lean_ctor_object l_Lean_instInhabitedOptionDecl_default___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_OptionDecl_declName___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_instInhabitedOptionDecl_default___closed__2_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_instInhabitedOptionDecl_default___closed__2_value_aux_0),((lean_object*)&l_Lean_instInhabitedOptionDecl_default___closed__0_value),LEAN_SCALAR_PTR_LITERAL(119, 13, 8, 149, 203, 82, 241, 178)}};
static const lean_ctor_object l_Lean_instInhabitedOptionDecl_default___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_instInhabitedOptionDecl_default___closed__2_value_aux_1),((lean_object*)&l_Lean_instInhabitedOptionDecl_default___closed__1_value),LEAN_SCALAR_PTR_LITERAL(9, 172, 126, 56, 195, 32, 77, 110)}};
static const lean_object* l_Lean_instInhabitedOptionDecl_default___closed__2 = (const lean_object*)&l_Lean_instInhabitedOptionDecl_default___closed__2_value;
static lean_once_cell_t l_Lean_instInhabitedOptionDecl_default___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedOptionDecl_default___closed__3;
LEAN_EXPORT lean_object* l_Lean_instInhabitedOptionDecl_default;
LEAN_EXPORT lean_object* l_Lean_instInhabitedOptionDecl;
static const lean_string_object l_Lean_OptionDecl_fullDescr___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "backward"};
static const lean_object* l_Lean_OptionDecl_fullDescr___closed__0 = (const lean_object*)&l_Lean_OptionDecl_fullDescr___closed__0_value;
static const lean_ctor_object l_Lean_OptionDecl_fullDescr___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_OptionDecl_fullDescr___closed__0_value),LEAN_SCALAR_PTR_LITERAL(77, 196, 98, 49, 58, 220, 29, 220)}};
static const lean_object* l_Lean_OptionDecl_fullDescr___closed__1 = (const lean_object*)&l_Lean_OptionDecl_fullDescr___closed__1_value;
static const lean_string_object l_Lean_OptionDecl_fullDescr___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 218, .m_capacity = 218, .m_length = 217, .m_data = "This is a backwards compatibility option, intended to help migrating to new Lean releases. It may be removed without further notice 6 months after their introduction. Please report an issue if you rely on this option."};
static const lean_object* l_Lean_OptionDecl_fullDescr___closed__2 = (const lean_object*)&l_Lean_OptionDecl_fullDescr___closed__2_value;
static const lean_string_object l_Lean_OptionDecl_fullDescr___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "\n\n"};
static const lean_object* l_Lean_OptionDecl_fullDescr___closed__3 = (const lean_object*)&l_Lean_OptionDecl_fullDescr___closed__3_value;
LEAN_EXPORT lean_object* l_Lean_OptionDecl_fullDescr(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedOptionDecls;
LEAN_EXPORT lean_object* l___private_Lean_Data_Options_0__Lean_initFn_00___x40_Lean_Data_Options_2861175937____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Data_Options_0__Lean_initFn_00___x40_Lean_Data_Options_2861175937____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Options_0__Lean_optionDeclsRef;
static const lean_string_object l_Lean_registerOption___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 80, .m_capacity = 80, .m_length = 79, .m_data = "Failed to register option: Options can only be registered during initialization"};
static const lean_object* l_Lean_registerOption___closed__0 = (const lean_object*)&l_Lean_registerOption___closed__0_value;
static lean_once_cell_t l_Lean_registerOption___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_registerOption___closed__1;
static const lean_string_object l_Lean_registerOption___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "Invalid option declaration `"};
static const lean_object* l_Lean_registerOption___closed__2 = (const lean_object*)&l_Lean_registerOption___closed__2_value;
static const lean_string_object l_Lean_registerOption___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "`: Option already exists"};
static const lean_object* l_Lean_registerOption___closed__3 = (const lean_object*)&l_Lean_registerOption___closed__3_value;
LEAN_EXPORT lean_object* lean_register_option(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerOption___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getOptionDecls();
LEAN_EXPORT lean_object* l_Lean_getOptionDecls___boxed(lean_object*);
static const lean_string_object l_Lean_getOptionDecl___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "Unknown option `"};
static const lean_object* l_Lean_getOptionDecl___closed__0 = (const lean_object*)&l_Lean_getOptionDecl___closed__0_value;
static const lean_string_object l_Lean_getOptionDecl___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "`"};
static const lean_object* l_Lean_getOptionDecl___closed__1 = (const lean_object*)&l_Lean_getOptionDecl___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_getOptionDecl(lean_object*);
LEAN_EXPORT lean_object* l_Lean_getOptionDecl___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getOptionDefaultValue(lean_object*);
LEAN_EXPORT lean_object* l_Lean_getOptionDefaultValue___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getOptionDescr(lean_object*);
LEAN_EXPORT lean_object* l_Lean_getOptionDescr___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instMonadOptionsOfMonadLift___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instMonadOptionsOfMonadLift(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getBoolOption___redArg___lam__0(lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getBoolOption___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getBoolOption___redArg(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_getBoolOption___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getBoolOption(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_getBoolOption___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getNatOption___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getNatOption___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getNatOption___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getNatOption(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instMonadWithOptionsOfMonadFunctor___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instMonadWithOptionsOfMonadFunctor___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instMonadWithOptionsOfMonadFunctor___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instMonadWithOptionsOfMonadFunctor(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_withInPattern___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "_inPattern"};
static const lean_object* l_Lean_withInPattern___redArg___lam__0___closed__0 = (const lean_object*)&l_Lean_withInPattern___redArg___lam__0___closed__0_value;
static const lean_ctor_object l_Lean_withInPattern___redArg___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_withInPattern___redArg___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(133, 19, 88, 13, 241, 130, 160, 23)}};
static const lean_object* l_Lean_withInPattern___redArg___lam__0___closed__1 = (const lean_object*)&l_Lean_withInPattern___redArg___lam__0___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_withInPattern___redArg___lam__0(lean_object*, lean_object*);
static lean_once_cell_t l_Lean_withInPattern___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_withInPattern___redArg___closed__0;
LEAN_EXPORT lean_object* l_Lean_withInPattern___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_withInPattern(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Options_getInPattern(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Options_getInPattern___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedOption_default___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedOption_default(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedOption___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedOption(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get_x3f___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t lean_options_get_bool(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_Data_Options_0__Lean_Option_getBool___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_getM___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_getM___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_getM___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_getM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_set___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_set(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00__private_Lean_Data_Options_0__Lean_Option_updateBool_spec__0(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00__private_Lean_Data_Options_0__Lean_Option_updateBool_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lean_options_update_bool(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_Data_Options_0__Lean_Option_updateBool___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_setIfNotSet___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_setIfNotSet(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_register___auto__1;
LEAN_EXPORT lean_object* l_Lean_Option_register___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_register___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_register(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_register___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Option_registerBuiltinOption___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Option"};
static const lean_object* l_Lean_Option_registerBuiltinOption___closed__0 = (const lean_object*)&l_Lean_Option_registerBuiltinOption___closed__0_value;
static const lean_string_object l_Lean_Option_registerBuiltinOption___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "registerBuiltinOption"};
static const lean_object* l_Lean_Option_registerBuiltinOption___closed__1 = (const lean_object*)&l_Lean_Option_registerBuiltinOption___closed__1_value;
static const lean_ctor_object l_Lean_Option_registerBuiltinOption___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_OptionDecl_declName___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Option_registerBuiltinOption___closed__2_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Option_registerBuiltinOption___closed__2_value_aux_0),((lean_object*)&l_Lean_Option_registerBuiltinOption___closed__0_value),LEAN_SCALAR_PTR_LITERAL(54, 183, 132, 140, 253, 175, 101, 43)}};
static const lean_ctor_object l_Lean_Option_registerBuiltinOption___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Option_registerBuiltinOption___closed__2_value_aux_1),((lean_object*)&l_Lean_Option_registerBuiltinOption___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 128, 225, 170, 242, 224, 12, 82)}};
static const lean_object* l_Lean_Option_registerBuiltinOption___closed__2 = (const lean_object*)&l_Lean_Option_registerBuiltinOption___closed__2_value;
static const lean_string_object l_Lean_Option_registerBuiltinOption___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "andthen"};
static const lean_object* l_Lean_Option_registerBuiltinOption___closed__3 = (const lean_object*)&l_Lean_Option_registerBuiltinOption___closed__3_value;
static const lean_ctor_object l_Lean_Option_registerBuiltinOption___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Option_registerBuiltinOption___closed__3_value),LEAN_SCALAR_PTR_LITERAL(40, 255, 78, 30, 143, 119, 117, 174)}};
static const lean_object* l_Lean_Option_registerBuiltinOption___closed__4 = (const lean_object*)&l_Lean_Option_registerBuiltinOption___closed__4_value;
static const lean_string_object l_Lean_Option_registerBuiltinOption___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "optional"};
static const lean_object* l_Lean_Option_registerBuiltinOption___closed__5 = (const lean_object*)&l_Lean_Option_registerBuiltinOption___closed__5_value;
static const lean_ctor_object l_Lean_Option_registerBuiltinOption___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Option_registerBuiltinOption___closed__5_value),LEAN_SCALAR_PTR_LITERAL(233, 141, 154, 50, 143, 135, 42, 252)}};
static const lean_object* l_Lean_Option_registerBuiltinOption___closed__6 = (const lean_object*)&l_Lean_Option_registerBuiltinOption___closed__6_value;
static const lean_string_object l_Lean_Option_registerBuiltinOption___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "docComment"};
static const lean_object* l_Lean_Option_registerBuiltinOption___closed__7 = (const lean_object*)&l_Lean_Option_registerBuiltinOption___closed__7_value;
static const lean_ctor_object l_Lean_Option_registerBuiltinOption___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Option_registerBuiltinOption___closed__7_value),LEAN_SCALAR_PTR_LITERAL(229, 56, 215, 222, 243, 187, 251, 54)}};
static const lean_object* l_Lean_Option_registerBuiltinOption___closed__8 = (const lean_object*)&l_Lean_Option_registerBuiltinOption___closed__8_value;
static const lean_ctor_object l_Lean_Option_registerBuiltinOption___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Option_registerBuiltinOption___closed__8_value)}};
static const lean_object* l_Lean_Option_registerBuiltinOption___closed__9 = (const lean_object*)&l_Lean_Option_registerBuiltinOption___closed__9_value;
static const lean_ctor_object l_Lean_Option_registerBuiltinOption___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Option_registerBuiltinOption___closed__6_value),((lean_object*)&l_Lean_Option_registerBuiltinOption___closed__9_value)}};
static const lean_object* l_Lean_Option_registerBuiltinOption___closed__10 = (const lean_object*)&l_Lean_Option_registerBuiltinOption___closed__10_value;
static const lean_string_object l_Lean_Option_registerBuiltinOption___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "visibility"};
static const lean_object* l_Lean_Option_registerBuiltinOption___closed__11 = (const lean_object*)&l_Lean_Option_registerBuiltinOption___closed__11_value;
static const lean_ctor_object l_Lean_Option_registerBuiltinOption___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Option_registerBuiltinOption___closed__11_value),LEAN_SCALAR_PTR_LITERAL(70, 205, 25, 140, 55, 50, 241, 254)}};
static const lean_object* l_Lean_Option_registerBuiltinOption___closed__12 = (const lean_object*)&l_Lean_Option_registerBuiltinOption___closed__12_value;
static const lean_ctor_object l_Lean_Option_registerBuiltinOption___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Option_registerBuiltinOption___closed__12_value)}};
static const lean_object* l_Lean_Option_registerBuiltinOption___closed__13 = (const lean_object*)&l_Lean_Option_registerBuiltinOption___closed__13_value;
static const lean_ctor_object l_Lean_Option_registerBuiltinOption___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Option_registerBuiltinOption___closed__6_value),((lean_object*)&l_Lean_Option_registerBuiltinOption___closed__13_value)}};
static const lean_object* l_Lean_Option_registerBuiltinOption___closed__14 = (const lean_object*)&l_Lean_Option_registerBuiltinOption___closed__14_value;
static const lean_ctor_object l_Lean_Option_registerBuiltinOption___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&l_Lean_Option_registerBuiltinOption___closed__4_value),((lean_object*)&l_Lean_Option_registerBuiltinOption___closed__10_value),((lean_object*)&l_Lean_Option_registerBuiltinOption___closed__14_value)}};
static const lean_object* l_Lean_Option_registerBuiltinOption___closed__15 = (const lean_object*)&l_Lean_Option_registerBuiltinOption___closed__15_value;
static const lean_string_object l_Lean_Option_registerBuiltinOption___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "register_builtin_option"};
static const lean_object* l_Lean_Option_registerBuiltinOption___closed__16 = (const lean_object*)&l_Lean_Option_registerBuiltinOption___closed__16_value;
static const lean_ctor_object l_Lean_Option_registerBuiltinOption___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Option_registerBuiltinOption___closed__16_value)}};
static const lean_object* l_Lean_Option_registerBuiltinOption___closed__17 = (const lean_object*)&l_Lean_Option_registerBuiltinOption___closed__17_value;
static const lean_ctor_object l_Lean_Option_registerBuiltinOption___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&l_Lean_Option_registerBuiltinOption___closed__4_value),((lean_object*)&l_Lean_Option_registerBuiltinOption___closed__15_value),((lean_object*)&l_Lean_Option_registerBuiltinOption___closed__17_value)}};
static const lean_object* l_Lean_Option_registerBuiltinOption___closed__18 = (const lean_object*)&l_Lean_Option_registerBuiltinOption___closed__18_value;
static const lean_string_object l_Lean_Option_registerBuiltinOption___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "ident"};
static const lean_object* l_Lean_Option_registerBuiltinOption___closed__19 = (const lean_object*)&l_Lean_Option_registerBuiltinOption___closed__19_value;
static const lean_ctor_object l_Lean_Option_registerBuiltinOption___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Option_registerBuiltinOption___closed__19_value),LEAN_SCALAR_PTR_LITERAL(52, 159, 208, 51, 14, 60, 6, 71)}};
static const lean_object* l_Lean_Option_registerBuiltinOption___closed__20 = (const lean_object*)&l_Lean_Option_registerBuiltinOption___closed__20_value;
static const lean_ctor_object l_Lean_Option_registerBuiltinOption___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Option_registerBuiltinOption___closed__20_value)}};
static const lean_object* l_Lean_Option_registerBuiltinOption___closed__21 = (const lean_object*)&l_Lean_Option_registerBuiltinOption___closed__21_value;
static const lean_ctor_object l_Lean_Option_registerBuiltinOption___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&l_Lean_Option_registerBuiltinOption___closed__4_value),((lean_object*)&l_Lean_Option_registerBuiltinOption___closed__18_value),((lean_object*)&l_Lean_Option_registerBuiltinOption___closed__21_value)}};
static const lean_object* l_Lean_Option_registerBuiltinOption___closed__22 = (const lean_object*)&l_Lean_Option_registerBuiltinOption___closed__22_value;
static const lean_string_object l_Lean_Option_registerBuiltinOption___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = " : "};
static const lean_object* l_Lean_Option_registerBuiltinOption___closed__23 = (const lean_object*)&l_Lean_Option_registerBuiltinOption___closed__23_value;
static const lean_ctor_object l_Lean_Option_registerBuiltinOption___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Option_registerBuiltinOption___closed__23_value)}};
static const lean_object* l_Lean_Option_registerBuiltinOption___closed__24 = (const lean_object*)&l_Lean_Option_registerBuiltinOption___closed__24_value;
static const lean_ctor_object l_Lean_Option_registerBuiltinOption___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&l_Lean_Option_registerBuiltinOption___closed__4_value),((lean_object*)&l_Lean_Option_registerBuiltinOption___closed__22_value),((lean_object*)&l_Lean_Option_registerBuiltinOption___closed__24_value)}};
static const lean_object* l_Lean_Option_registerBuiltinOption___closed__25 = (const lean_object*)&l_Lean_Option_registerBuiltinOption___closed__25_value;
static const lean_string_object l_Lean_Option_registerBuiltinOption___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "term"};
static const lean_object* l_Lean_Option_registerBuiltinOption___closed__26 = (const lean_object*)&l_Lean_Option_registerBuiltinOption___closed__26_value;
static const lean_ctor_object l_Lean_Option_registerBuiltinOption___closed__27_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Option_registerBuiltinOption___closed__26_value),LEAN_SCALAR_PTR_LITERAL(187, 230, 181, 162, 253, 146, 122, 119)}};
static const lean_object* l_Lean_Option_registerBuiltinOption___closed__27 = (const lean_object*)&l_Lean_Option_registerBuiltinOption___closed__27_value;
static const lean_ctor_object l_Lean_Option_registerBuiltinOption___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 7}, .m_objs = {((lean_object*)&l_Lean_Option_registerBuiltinOption___closed__27_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Option_registerBuiltinOption___closed__28 = (const lean_object*)&l_Lean_Option_registerBuiltinOption___closed__28_value;
static const lean_ctor_object l_Lean_Option_registerBuiltinOption___closed__29_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&l_Lean_Option_registerBuiltinOption___closed__4_value),((lean_object*)&l_Lean_Option_registerBuiltinOption___closed__25_value),((lean_object*)&l_Lean_Option_registerBuiltinOption___closed__28_value)}};
static const lean_object* l_Lean_Option_registerBuiltinOption___closed__29 = (const lean_object*)&l_Lean_Option_registerBuiltinOption___closed__29_value;
static const lean_string_object l_Lean_Option_registerBuiltinOption___closed__30_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " := "};
static const lean_object* l_Lean_Option_registerBuiltinOption___closed__30 = (const lean_object*)&l_Lean_Option_registerBuiltinOption___closed__30_value;
static const lean_ctor_object l_Lean_Option_registerBuiltinOption___closed__31_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Option_registerBuiltinOption___closed__30_value)}};
static const lean_object* l_Lean_Option_registerBuiltinOption___closed__31 = (const lean_object*)&l_Lean_Option_registerBuiltinOption___closed__31_value;
static const lean_ctor_object l_Lean_Option_registerBuiltinOption___closed__32_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&l_Lean_Option_registerBuiltinOption___closed__4_value),((lean_object*)&l_Lean_Option_registerBuiltinOption___closed__29_value),((lean_object*)&l_Lean_Option_registerBuiltinOption___closed__31_value)}};
static const lean_object* l_Lean_Option_registerBuiltinOption___closed__32 = (const lean_object*)&l_Lean_Option_registerBuiltinOption___closed__32_value;
static const lean_ctor_object l_Lean_Option_registerBuiltinOption___closed__33_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&l_Lean_Option_registerBuiltinOption___closed__4_value),((lean_object*)&l_Lean_Option_registerBuiltinOption___closed__32_value),((lean_object*)&l_Lean_Option_registerBuiltinOption___closed__28_value)}};
static const lean_object* l_Lean_Option_registerBuiltinOption___closed__33 = (const lean_object*)&l_Lean_Option_registerBuiltinOption___closed__33_value;
static const lean_ctor_object l_Lean_Option_registerBuiltinOption___closed__34_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Option_registerBuiltinOption___closed__2_value),((lean_object*)(((size_t)(1022) << 1) | 1)),((lean_object*)&l_Lean_Option_registerBuiltinOption___closed__33_value)}};
static const lean_object* l_Lean_Option_registerBuiltinOption___closed__34 = (const lean_object*)&l_Lean_Option_registerBuiltinOption___closed__34_value;
LEAN_EXPORT const lean_object* l_Lean_Option_registerBuiltinOption = (const lean_object*)&l_Lean_Option_registerBuiltinOption___closed__34_value;
static const lean_string_object l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "initializeKeyword"};
static const lean_object* l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__0 = (const lean_object*)&l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__0_value;
static const lean_string_object l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "builtin_initialize"};
static const lean_object* l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__1 = (const lean_object*)&l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__1_value;
static const lean_string_object l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "typeSpec"};
static const lean_object* l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__2 = (const lean_object*)&l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__2_value;
static const lean_string_object l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ":"};
static const lean_object* l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__3 = (const lean_object*)&l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__3_value;
static const lean_string_object l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "app"};
static const lean_object* l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__4 = (const lean_object*)&l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__4_value;
static const lean_string_object l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "Lean.Option"};
static const lean_object* l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__5 = (const lean_object*)&l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__5_value;
static lean_once_cell_t l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__6;
static const lean_ctor_object l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__7_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_OptionDecl_declName___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__7_value_aux_0),((lean_object*)&l_Lean_Option_registerBuiltinOption___closed__0_value),LEAN_SCALAR_PTR_LITERAL(54, 183, 132, 140, 253, 175, 101, 43)}};
static const lean_object* l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__7 = (const lean_object*)&l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__7_value;
static const lean_ctor_object l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__7_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__8 = (const lean_object*)&l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__8_value;
static const lean_ctor_object l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__7_value)}};
static const lean_object* l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__9 = (const lean_object*)&l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__9_value;
static const lean_ctor_object l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__9_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__10 = (const lean_object*)&l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__10_value;
static const lean_ctor_object l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__8_value),((lean_object*)&l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__10_value)}};
static const lean_object* l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__11 = (const lean_object*)&l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__11_value;
static const lean_string_object l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 1, .m_data = "←"};
static const lean_object* l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__12 = (const lean_object*)&l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__12_value;
static const lean_string_object l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "doSeqIndent"};
static const lean_object* l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__13 = (const lean_object*)&l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__13_value;
static const lean_string_object l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "doSeqItem"};
static const lean_object* l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__14 = (const lean_object*)&l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__14_value;
static const lean_string_object l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "doExpr"};
static const lean_object* l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__15 = (const lean_object*)&l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__15_value;
static const lean_string_object l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "Lean.Option.register"};
static const lean_object* l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__16 = (const lean_object*)&l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__16_value;
static lean_once_cell_t l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__17;
static const lean_string_object l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "register"};
static const lean_object* l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__18 = (const lean_object*)&l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__18_value;
static const lean_ctor_object l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__19_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_OptionDecl_declName___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__19_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__19_value_aux_0),((lean_object*)&l_Lean_Option_registerBuiltinOption___closed__0_value),LEAN_SCALAR_PTR_LITERAL(54, 183, 132, 140, 253, 175, 101, 43)}};
static const lean_ctor_object l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__19_value_aux_1),((lean_object*)&l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__18_value),LEAN_SCALAR_PTR_LITERAL(127, 81, 22, 2, 70, 205, 7, 158)}};
static const lean_object* l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__19 = (const lean_object*)&l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__19_value;
static const lean_ctor_object l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__19_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__20 = (const lean_object*)&l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__20_value;
static const lean_ctor_object l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__20_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__21 = (const lean_object*)&l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__21_value;
static const lean_string_object l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "quotedName"};
static const lean_object* l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__22 = (const lean_object*)&l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__22_value;
static const lean_string_object l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "."};
static const lean_object* l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__23 = (const lean_object*)&l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__23_value;
static const lean_string_object l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "Command"};
static const lean_object* l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__24 = (const lean_object*)&l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__24_value;
static const lean_string_object l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "initialize"};
static const lean_object* l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__25 = (const lean_object*)&l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__25_value;
static const lean_ctor_object l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__26_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_OptionDecl_declName___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__26_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__26_value_aux_0),((lean_object*)&l_Lean_OptionDecl_declName___autoParam___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__26_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__26_value_aux_1),((lean_object*)&l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__24_value),LEAN_SCALAR_PTR_LITERAL(214, 208, 105, 11, 221, 56, 173, 240)}};
static const lean_ctor_object l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__26_value_aux_2),((lean_object*)&l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__25_value),LEAN_SCALAR_PTR_LITERAL(55, 206, 156, 211, 241, 221, 187, 166)}};
static const lean_object* l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__26 = (const lean_object*)&l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__26_value;
static const lean_string_object l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__27_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "declModifiers"};
static const lean_object* l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__27 = (const lean_object*)&l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__27_value;
static const lean_ctor_object l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__28_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_OptionDecl_declName___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__28_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__28_value_aux_0),((lean_object*)&l_Lean_OptionDecl_declName___autoParam___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__28_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__28_value_aux_1),((lean_object*)&l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__24_value),LEAN_SCALAR_PTR_LITERAL(214, 208, 105, 11, 221, 56, 173, 240)}};
static const lean_ctor_object l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__28_value_aux_2),((lean_object*)&l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__27_value),LEAN_SCALAR_PTR_LITERAL(0, 165, 146, 53, 36, 89, 7, 202)}};
static const lean_object* l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__28 = (const lean_object*)&l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__28_value;
static lean_once_cell_t l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__29_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__29;
LEAN_EXPORT lean_object* l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "deprecated"};
static const lean_object* l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__0 = (const lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__0_value;
static const lean_ctor_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_OptionDecl_declName___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__1_value_aux_0),((lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__0_value),LEAN_SCALAR_PTR_LITERAL(71, 123, 37, 172, 84, 157, 83, 143)}};
static const lean_object* l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__1 = (const lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__1_value;
static const lean_string_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "structInst"};
static const lean_object* l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__2 = (const lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__2_value;
static const lean_ctor_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_OptionDecl_declName___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__3_value_aux_0),((lean_object*)&l_Lean_OptionDecl_declName___autoParam___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__3_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__3_value_aux_1),((lean_object*)&l_Lean_OptionDecl_declName___autoParam___closed__14_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__3_value_aux_2),((lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__2_value),LEAN_SCALAR_PTR_LITERAL(50, 43, 73, 62, 118, 124, 31, 28)}};
static const lean_object* l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__3 = (const lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__3_value;
static const lean_string_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "{"};
static const lean_object* l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__4 = (const lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__4_value;
static const lean_string_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "typeAscription"};
static const lean_object* l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__5 = (const lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__5_value;
static const lean_ctor_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__6_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_OptionDecl_declName___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__6_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__6_value_aux_0),((lean_object*)&l_Lean_OptionDecl_declName___autoParam___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__6_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__6_value_aux_1),((lean_object*)&l_Lean_OptionDecl_declName___autoParam___closed__14_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__6_value_aux_2),((lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__5_value),LEAN_SCALAR_PTR_LITERAL(247, 209, 88, 141, 5, 195, 49, 74)}};
static const lean_object* l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__6 = (const lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__6_value;
static const lean_string_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "hygienicLParen"};
static const lean_object* l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__7 = (const lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__7_value;
static const lean_ctor_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__8_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_OptionDecl_declName___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__8_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__8_value_aux_0),((lean_object*)&l_Lean_OptionDecl_declName___autoParam___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__8_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__8_value_aux_1),((lean_object*)&l_Lean_OptionDecl_declName___autoParam___closed__14_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__8_value_aux_2),((lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__7_value),LEAN_SCALAR_PTR_LITERAL(41, 104, 206, 51, 21, 254, 100, 101)}};
static const lean_object* l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__8 = (const lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__8_value;
static const lean_string_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "("};
static const lean_object* l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__9 = (const lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__9_value;
static const lean_string_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "hygieneInfo"};
static const lean_object* l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__10 = (const lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__10_value;
static const lean_ctor_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__10_value),LEAN_SCALAR_PTR_LITERAL(27, 64, 36, 144, 170, 151, 255, 136)}};
static const lean_object* l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__11 = (const lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__11_value;
static lean_once_cell_t l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__12;
static const lean_ctor_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__9_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__13 = (const lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__13_value;
static const lean_ctor_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__14_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_OptionDecl_declName___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__14_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__14_value_aux_0),((lean_object*)&l_Lean_OptionDecl_declName___autoParam___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__14_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__14_value_aux_1),((lean_object*)&l_Lean_OptionDecl_declName___autoParam___closed__14_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__14_value_aux_2),((lean_object*)&l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__4_value),LEAN_SCALAR_PTR_LITERAL(69, 118, 10, 41, 220, 156, 243, 179)}};
static const lean_object* l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__14 = (const lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__14_value;
static const lean_string_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "Lean.Option.Decl"};
static const lean_object* l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__15 = (const lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__15_value;
static lean_once_cell_t l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__16;
static const lean_string_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Decl"};
static const lean_object* l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__17 = (const lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__17_value;
static const lean_ctor_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__18_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_OptionDecl_declName___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__18_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__18_value_aux_0),((lean_object*)&l_Lean_Option_registerBuiltinOption___closed__0_value),LEAN_SCALAR_PTR_LITERAL(54, 183, 132, 140, 253, 175, 101, 43)}};
static const lean_ctor_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__18_value_aux_1),((lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__17_value),LEAN_SCALAR_PTR_LITERAL(16, 81, 68, 143, 61, 155, 11, 11)}};
static const lean_object* l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__18 = (const lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__18_value;
static const lean_ctor_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__18_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__19 = (const lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__19_value;
static const lean_ctor_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__18_value)}};
static const lean_object* l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__20 = (const lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__20_value;
static const lean_ctor_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__20_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__21 = (const lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__21_value;
static const lean_ctor_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__19_value),((lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__21_value)}};
static const lean_object* l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__22 = (const lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__22_value;
static const lean_string_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ")"};
static const lean_object* l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__23 = (const lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__23_value;
static const lean_string_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "with"};
static const lean_object* l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__24 = (const lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__24_value;
static const lean_string_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "structInstFields"};
static const lean_object* l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__25 = (const lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__25_value;
static const lean_ctor_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__26_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_OptionDecl_declName___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__26_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__26_value_aux_0),((lean_object*)&l_Lean_OptionDecl_declName___autoParam___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__26_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__26_value_aux_1),((lean_object*)&l_Lean_OptionDecl_declName___autoParam___closed__14_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__26_value_aux_2),((lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__25_value),LEAN_SCALAR_PTR_LITERAL(0, 82, 141, 43, 62, 171, 163, 69)}};
static const lean_object* l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__26 = (const lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__26_value;
static const lean_string_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__27_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "structInstField"};
static const lean_object* l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__27 = (const lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__27_value;
static const lean_ctor_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__28_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_OptionDecl_declName___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__28_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__28_value_aux_0),((lean_object*)&l_Lean_OptionDecl_declName___autoParam___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__28_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__28_value_aux_1),((lean_object*)&l_Lean_OptionDecl_declName___autoParam___closed__14_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__28_value_aux_2),((lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__27_value),LEAN_SCALAR_PTR_LITERAL(50, 77, 20, 88, 28, 210, 230, 84)}};
static const lean_object* l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__28 = (const lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__28_value;
static const lean_string_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__29_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "structInstLVal"};
static const lean_object* l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__29 = (const lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__29_value;
static const lean_ctor_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__30_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_OptionDecl_declName___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__30_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__30_value_aux_0),((lean_object*)&l_Lean_OptionDecl_declName___autoParam___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__30_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__30_value_aux_1),((lean_object*)&l_Lean_OptionDecl_declName___autoParam___closed__14_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__30_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__30_value_aux_2),((lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__29_value),LEAN_SCALAR_PTR_LITERAL(185, 133, 6, 147, 6, 183, 100, 198)}};
static const lean_object* l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__30 = (const lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__30_value;
static const lean_string_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__31_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "deprecation\?"};
static const lean_object* l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__31 = (const lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__31_value;
static lean_once_cell_t l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__32_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__32;
static const lean_ctor_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__33_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__31_value),LEAN_SCALAR_PTR_LITERAL(163, 80, 239, 206, 134, 73, 163, 23)}};
static const lean_object* l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__33 = (const lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__33_value;
static const lean_string_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__34_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "structInstFieldDef"};
static const lean_object* l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__34 = (const lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__34_value;
static const lean_ctor_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__35_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_OptionDecl_declName___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__35_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__35_value_aux_0),((lean_object*)&l_Lean_OptionDecl_declName___autoParam___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__35_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__35_value_aux_1),((lean_object*)&l_Lean_OptionDecl_declName___autoParam___closed__14_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__35_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__35_value_aux_2),((lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__34_value),LEAN_SCALAR_PTR_LITERAL(81, 102, 39, 227, 176, 252, 65, 103)}};
static const lean_object* l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__35 = (const lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__35_value;
static const lean_string_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__36_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ":="};
static const lean_object* l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__36 = (const lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__36_value;
static const lean_string_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__37_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "some"};
static const lean_object* l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__37 = (const lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__37_value;
static lean_once_cell_t l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__38_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__38;
static const lean_ctor_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__39_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__37_value),LEAN_SCALAR_PTR_LITERAL(37, 202, 7, 33, 103, 74, 114, 212)}};
static const lean_object* l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__39 = (const lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__39_value;
static const lean_ctor_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__40_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Option_registerBuiltinOption___closed__0_value),LEAN_SCALAR_PTR_LITERAL(95, 234, 177, 188, 3, 226, 91, 252)}};
static const lean_ctor_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__40_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__40_value_aux_0),((lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__37_value),LEAN_SCALAR_PTR_LITERAL(89, 148, 40, 55, 221, 242, 231, 67)}};
static const lean_object* l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__40 = (const lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__40_value;
static const lean_ctor_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__41_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__40_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__41 = (const lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__41_value;
static const lean_ctor_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__42_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__41_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__42 = (const lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__42_value;
static const lean_string_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__43_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "since"};
static const lean_object* l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__43 = (const lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__43_value;
static lean_once_cell_t l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__44_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__44;
static const lean_ctor_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__45_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__43_value),LEAN_SCALAR_PTR_LITERAL(227, 79, 129, 16, 148, 113, 14, 88)}};
static const lean_object* l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__45 = (const lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__45_value;
static const lean_string_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__46_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ","};
static const lean_object* l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__46 = (const lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__46_value;
static const lean_string_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__47_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "text\?"};
static const lean_object* l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__47 = (const lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__47_value;
static lean_once_cell_t l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__48_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__48;
static const lean_ctor_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__49_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__47_value),LEAN_SCALAR_PTR_LITERAL(119, 11, 87, 192, 206, 66, 232, 28)}};
static const lean_object* l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__49 = (const lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__49_value;
static const lean_string_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__50_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "newName\?"};
static const lean_object* l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__50 = (const lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__50_value;
static lean_once_cell_t l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__51_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__51;
static const lean_ctor_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__52_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__50_value),LEAN_SCALAR_PTR_LITERAL(77, 105, 171, 104, 123, 82, 208, 222)}};
static const lean_object* l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__52 = (const lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__52_value;
static const lean_string_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__53_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "optEllipsis"};
static const lean_object* l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__53 = (const lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__53_value;
static const lean_ctor_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__54_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_OptionDecl_declName___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__54_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__54_value_aux_0),((lean_object*)&l_Lean_OptionDecl_declName___autoParam___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__54_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__54_value_aux_1),((lean_object*)&l_Lean_OptionDecl_declName___autoParam___closed__14_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__54_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__54_value_aux_2),((lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__53_value),LEAN_SCALAR_PTR_LITERAL(13, 1, 242, 203, 207, 188, 181, 160)}};
static const lean_object* l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__54 = (const lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__54_value;
static const lean_string_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__55_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "}"};
static const lean_object* l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__55 = (const lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__55_value;
static const lean_string_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__56_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "none"};
static const lean_object* l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__56 = (const lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__56_value;
static lean_once_cell_t l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__57_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__57;
static const lean_ctor_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__58_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__56_value),LEAN_SCALAR_PTR_LITERAL(73, 239, 30, 105, 8, 60, 178, 241)}};
static const lean_object* l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__58 = (const lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__58_value;
static const lean_ctor_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__59_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Option_registerBuiltinOption___closed__0_value),LEAN_SCALAR_PTR_LITERAL(95, 234, 177, 188, 3, 226, 91, 252)}};
static const lean_ctor_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__59_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__59_value_aux_0),((lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__56_value),LEAN_SCALAR_PTR_LITERAL(149, 114, 34, 228, 75, 195, 143, 131)}};
static const lean_object* l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__59 = (const lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__59_value;
static const lean_ctor_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__60_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__59_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__60 = (const lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__60_value;
static const lean_ctor_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__61_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__60_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__61 = (const lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__61_value;
static const lean_ctor_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__62_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__40_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__62 = (const lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__62_value;
static const lean_ctor_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__63_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__62_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__63 = (const lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__63_value;
static const lean_string_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__64_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "proj"};
static const lean_object* l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__64 = (const lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__64_value;
static const lean_ctor_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__65_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_OptionDecl_declName___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__65_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__65_value_aux_0),((lean_object*)&l_Lean_OptionDecl_declName___autoParam___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__65_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__65_value_aux_1),((lean_object*)&l_Lean_OptionDecl_declName___autoParam___closed__14_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__65_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__65_value_aux_2),((lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__64_value),LEAN_SCALAR_PTR_LITERAL(103, 149, 207, 196, 17, 4, 77, 74)}};
static const lean_object* l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__65 = (const lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__65_value;
static const lean_string_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__66_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "paren"};
static const lean_object* l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__66 = (const lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__66_value;
static const lean_ctor_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__67_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_OptionDecl_declName___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__67_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__67_value_aux_0),((lean_object*)&l_Lean_OptionDecl_declName___autoParam___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__67_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__67_value_aux_1),((lean_object*)&l_Lean_OptionDecl_declName___autoParam___closed__14_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__67_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__67_value_aux_2),((lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__66_value),LEAN_SCALAR_PTR_LITERAL(124, 9, 161, 194, 227, 100, 20, 110)}};
static const lean_object* l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__67 = (const lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__67_value;
static const lean_string_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__68_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "name"};
static const lean_object* l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__68 = (const lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__68_value;
static lean_once_cell_t l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__69_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__69;
static const lean_ctor_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__70_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__68_value),LEAN_SCALAR_PTR_LITERAL(84, 246, 234, 130, 97, 205, 144, 82)}};
static const lean_object* l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__70 = (const lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__70_value;
static const lean_ctor_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__71_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_OptionDecl_declName___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__71_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__71_value_aux_0),((lean_object*)&l_Lean_Option_registerBuiltinOption___closed__0_value),LEAN_SCALAR_PTR_LITERAL(54, 183, 132, 140, 253, 175, 101, 43)}};
static const lean_ctor_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__71_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__71_value_aux_1),((lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__68_value),LEAN_SCALAR_PTR_LITERAL(189, 181, 26, 9, 96, 98, 157, 222)}};
static const lean_object* l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__71 = (const lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__71_value;
static const lean_ctor_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__72_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__71_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__72 = (const lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__72_value;
static const lean_ctor_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__73_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__72_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__73 = (const lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__73_value;
static const lean_string_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__74_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "str"};
static const lean_object* l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__74 = (const lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__74_value;
static const lean_ctor_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__75_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__74_value),LEAN_SCALAR_PTR_LITERAL(255, 188, 142, 1, 190, 33, 34, 128)}};
static const lean_object* l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__75 = (const lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__75_value;
static const lean_string_object l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__76_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "\"\""};
static const lean_object* l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__76 = (const lean_object*)&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__76_value;
LEAN_EXPORT lean_object* l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Option_registerOption___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "registerOption"};
static const lean_object* l_Lean_Option_registerOption___closed__0 = (const lean_object*)&l_Lean_Option_registerOption___closed__0_value;
static const lean_ctor_object l_Lean_Option_registerOption___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_OptionDecl_declName___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_Option_registerOption___closed__1_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Option_registerOption___closed__1_value_aux_0),((lean_object*)&l_Lean_Option_registerBuiltinOption___closed__0_value),LEAN_SCALAR_PTR_LITERAL(54, 183, 132, 140, 253, 175, 101, 43)}};
static const lean_ctor_object l_Lean_Option_registerOption___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Option_registerOption___closed__1_value_aux_1),((lean_object*)&l_Lean_Option_registerOption___closed__0_value),LEAN_SCALAR_PTR_LITERAL(198, 95, 60, 142, 241, 184, 36, 53)}};
static const lean_object* l_Lean_Option_registerOption___closed__1 = (const lean_object*)&l_Lean_Option_registerOption___closed__1_value;
static const lean_ctor_object l_Lean_Option_registerOption___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__27_value),LEAN_SCALAR_PTR_LITERAL(113, 135, 0, 93, 130, 217, 220, 132)}};
static const lean_object* l_Lean_Option_registerOption___closed__2 = (const lean_object*)&l_Lean_Option_registerOption___closed__2_value;
static const lean_ctor_object l_Lean_Option_registerOption___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Option_registerOption___closed__2_value)}};
static const lean_object* l_Lean_Option_registerOption___closed__3 = (const lean_object*)&l_Lean_Option_registerOption___closed__3_value;
static const lean_string_object l_Lean_Option_registerOption___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "register_option"};
static const lean_object* l_Lean_Option_registerOption___closed__4 = (const lean_object*)&l_Lean_Option_registerOption___closed__4_value;
static const lean_ctor_object l_Lean_Option_registerOption___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 5}, .m_objs = {((lean_object*)&l_Lean_Option_registerOption___closed__4_value)}};
static const lean_object* l_Lean_Option_registerOption___closed__5 = (const lean_object*)&l_Lean_Option_registerOption___closed__5_value;
static const lean_ctor_object l_Lean_Option_registerOption___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&l_Lean_Option_registerBuiltinOption___closed__4_value),((lean_object*)&l_Lean_Option_registerOption___closed__3_value),((lean_object*)&l_Lean_Option_registerOption___closed__5_value)}};
static const lean_object* l_Lean_Option_registerOption___closed__6 = (const lean_object*)&l_Lean_Option_registerOption___closed__6_value;
static const lean_ctor_object l_Lean_Option_registerOption___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&l_Lean_Option_registerBuiltinOption___closed__4_value),((lean_object*)&l_Lean_Option_registerOption___closed__6_value),((lean_object*)&l_Lean_Option_registerBuiltinOption___closed__21_value)}};
static const lean_object* l_Lean_Option_registerOption___closed__7 = (const lean_object*)&l_Lean_Option_registerOption___closed__7_value;
static const lean_ctor_object l_Lean_Option_registerOption___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&l_Lean_Option_registerBuiltinOption___closed__4_value),((lean_object*)&l_Lean_Option_registerOption___closed__7_value),((lean_object*)&l_Lean_Option_registerBuiltinOption___closed__24_value)}};
static const lean_object* l_Lean_Option_registerOption___closed__8 = (const lean_object*)&l_Lean_Option_registerOption___closed__8_value;
static const lean_ctor_object l_Lean_Option_registerOption___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&l_Lean_Option_registerBuiltinOption___closed__4_value),((lean_object*)&l_Lean_Option_registerOption___closed__8_value),((lean_object*)&l_Lean_Option_registerBuiltinOption___closed__28_value)}};
static const lean_object* l_Lean_Option_registerOption___closed__9 = (const lean_object*)&l_Lean_Option_registerOption___closed__9_value;
static const lean_ctor_object l_Lean_Option_registerOption___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&l_Lean_Option_registerBuiltinOption___closed__4_value),((lean_object*)&l_Lean_Option_registerOption___closed__9_value),((lean_object*)&l_Lean_Option_registerBuiltinOption___closed__31_value)}};
static const lean_object* l_Lean_Option_registerOption___closed__10 = (const lean_object*)&l_Lean_Option_registerOption___closed__10_value;
static const lean_ctor_object l_Lean_Option_registerOption___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 2}, .m_objs = {((lean_object*)&l_Lean_Option_registerBuiltinOption___closed__4_value),((lean_object*)&l_Lean_Option_registerOption___closed__10_value),((lean_object*)&l_Lean_Option_registerBuiltinOption___closed__28_value)}};
static const lean_object* l_Lean_Option_registerOption___closed__11 = (const lean_object*)&l_Lean_Option_registerOption___closed__11_value;
static const lean_ctor_object l_Lean_Option_registerOption___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_Option_registerOption___closed__1_value),((lean_object*)(((size_t)(1022) << 1) | 1)),((lean_object*)&l_Lean_Option_registerOption___closed__11_value)}};
static const lean_object* l_Lean_Option_registerOption___closed__12 = (const lean_object*)&l_Lean_Option_registerOption___closed__12_value;
LEAN_EXPORT const lean_object* l_Lean_Option_registerOption = (const lean_object*)&l_Lean_Option_registerOption___closed__12_value;
LEAN_EXPORT uint8_t l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerOption__1___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerOption__1___lam__0___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerOption__1___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerOption__1___lam__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerOption__1___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerOption__1___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerOption__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerOption__1___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerOption__1___closed__0 = (const lean_object*)&l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerOption__1___closed__0_value;
static const lean_closure_object l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerOption__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerOption__1___lam__1___boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Lean_OptionDecl_declName___autoParam___closed__0_value)} };
static const lean_object* l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerOption__1___closed__1 = (const lean_object*)&l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerOption__1___closed__1_value;
static const lean_string_object l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerOption__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 172, .m_capacity = 172, .m_length = 171, .m_data = "do not set the `deprecation\?` field directly; it is an internal implementation detail. Deprecate the option with a `@[deprecated \"...\" (since := \"...\")]` attribute instead"};
static const lean_object* l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerOption__1___closed__2 = (const lean_object*)&l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerOption__1___closed__2_value;
static const lean_string_object l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerOption__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 107, .m_capacity = 107, .m_length = 106, .m_data = "remove the `deprecation\?` field: it is populated automatically from the option's `@[deprecated]` attribute"};
static const lean_object* l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerOption__1___closed__3 = (const lean_object*)&l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerOption__1___closed__3_value;
LEAN_EXPORT lean_object* l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerOption__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerOption__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_register___at___00__private_Lean_Data_Options_0__Lean_initFn_00___x40_Lean_Data_Options_4063831272____hygCtx___hyg_4__spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_register___at___00__private_Lean_Data_Options_0__Lean_initFn_00___x40_Lean_Data_Options_4063831272____hygCtx___hyg_4__spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Data_Options_0__Lean_initFn___closed__0_00___x40_Lean_Data_Options_4063831272____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "meta"};
static const lean_object* l___private_Lean_Data_Options_0__Lean_initFn___closed__0_00___x40_Lean_Data_Options_4063831272____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Data_Options_0__Lean_initFn___closed__0_00___x40_Lean_Data_Options_4063831272____hygCtx___hyg_4__value;
static const lean_string_object l___private_Lean_Data_Options_0__Lean_initFn___closed__1_00___x40_Lean_Data_Options_4063831272____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "restrict"};
static const lean_object* l___private_Lean_Data_Options_0__Lean_initFn___closed__1_00___x40_Lean_Data_Options_4063831272____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Data_Options_0__Lean_initFn___closed__1_00___x40_Lean_Data_Options_4063831272____hygCtx___hyg_4__value;
static const lean_ctor_object l___private_Lean_Data_Options_0__Lean_initFn___closed__2_00___x40_Lean_Data_Options_4063831272____hygCtx___hyg_4__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Data_Options_0__Lean_initFn___closed__0_00___x40_Lean_Data_Options_4063831272____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(245, 159, 21, 79, 192, 127, 97, 20)}};
static const lean_ctor_object l___private_Lean_Data_Options_0__Lean_initFn___closed__2_00___x40_Lean_Data_Options_4063831272____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Data_Options_0__Lean_initFn___closed__2_00___x40_Lean_Data_Options_4063831272____hygCtx___hyg_4__value_aux_0),((lean_object*)&l___private_Lean_Data_Options_0__Lean_initFn___closed__1_00___x40_Lean_Data_Options_4063831272____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(192, 29, 3, 91, 190, 156, 223, 176)}};
static const lean_object* l___private_Lean_Data_Options_0__Lean_initFn___closed__2_00___x40_Lean_Data_Options_4063831272____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Data_Options_0__Lean_initFn___closed__2_00___x40_Lean_Data_Options_4063831272____hygCtx___hyg_4__value;
static const lean_string_object l___private_Lean_Data_Options_0__Lean_initFn___closed__3_00___x40_Lean_Data_Options_4063831272____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1100, .m_capacity = 1100, .m_length = 1099, .m_data = "Prevent modules elaborated with this option from running arbitrary metaprograms during elaboration, best-effort. Declarations of the module are not compiled, so nothing defined in it can be evaluated, neither in this file (`#eval`, `macro`, `notation`, `elab`, `native_decide`, ...) nor by modules importing it; tactics such as `bv_decide` relying on other effects outside the build process are rejected as well. Code of imported modules, such as their macros and tactics, is still allowed to run. Read-only effects such as from `include_str` are currently accepted as well.\n\nAs this option is implemented best-effort given the large surface of potential for effects through existing metaprograms, including those imported from dependencies outside Lean itself, it cannot and does not aim to obviate the need for operating system-level sandboxing of untrusted code but any known defects (in the `lean4` repository) will be handled as high-priority issues and fixed.\n\nThis option takes effect only when passed on the command line or via Lake's `leanOptions`; `set_option` cannot enable or disable it."};
static const lean_object* l___private_Lean_Data_Options_0__Lean_initFn___closed__3_00___x40_Lean_Data_Options_4063831272____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Data_Options_0__Lean_initFn___closed__3_00___x40_Lean_Data_Options_4063831272____hygCtx___hyg_4__value;
static const lean_ctor_object l___private_Lean_Data_Options_0__Lean_initFn___closed__4_00___x40_Lean_Data_Options_4063831272____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Data_Options_0__Lean_initFn___closed__3_00___x40_Lean_Data_Options_4063831272____hygCtx___hyg_4__value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_Data_Options_0__Lean_initFn___closed__4_00___x40_Lean_Data_Options_4063831272____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Data_Options_0__Lean_initFn___closed__4_00___x40_Lean_Data_Options_4063831272____hygCtx___hyg_4__value;
static const lean_ctor_object l___private_Lean_Data_Options_0__Lean_initFn___closed__5_00___x40_Lean_Data_Options_4063831272____hygCtx___hyg_4__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_OptionDecl_declName___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_Data_Options_0__Lean_initFn___closed__5_00___x40_Lean_Data_Options_4063831272____hygCtx___hyg_4__value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Data_Options_0__Lean_initFn___closed__5_00___x40_Lean_Data_Options_4063831272____hygCtx___hyg_4__value_aux_0),((lean_object*)&l___private_Lean_Data_Options_0__Lean_initFn___closed__0_00___x40_Lean_Data_Options_4063831272____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(76, 11, 120, 183, 166, 101, 95, 33)}};
static const lean_ctor_object l___private_Lean_Data_Options_0__Lean_initFn___closed__5_00___x40_Lean_Data_Options_4063831272____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Data_Options_0__Lean_initFn___closed__5_00___x40_Lean_Data_Options_4063831272____hygCtx___hyg_4__value_aux_1),((lean_object*)&l___private_Lean_Data_Options_0__Lean_initFn___closed__1_00___x40_Lean_Data_Options_4063831272____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(109, 49, 202, 88, 32, 69, 105, 60)}};
static const lean_object* l___private_Lean_Data_Options_0__Lean_initFn___closed__5_00___x40_Lean_Data_Options_4063831272____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_Data_Options_0__Lean_initFn___closed__5_00___x40_Lean_Data_Options_4063831272____hygCtx___hyg_4__value;
LEAN_EXPORT lean_object* l___private_Lean_Data_Options_0__Lean_initFn_00___x40_Lean_Data_Options_4063831272____hygCtx___hyg_4_();
LEAN_EXPORT lean_object* l___private_Lean_Data_Options_0__Lean_initFn_00___x40_Lean_Data_Options_4063831272____hygCtx___hyg_4____boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_meta_restrict;
LEAN_EXPORT lean_object* l___private_Lean_Data_Options_0__Lean_initFn_00___x40_Lean_Data_Options_121719395____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Data_Options_0__Lean_initFn_00___x40_Lean_Data_Options_121719395____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_Options_0__Lean_metaRestrictedRef;
LEAN_EXPORT uint8_t l_Lean_Option_get___at___00Lean_restrictMetaIfRequested_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00Lean_restrictMetaIfRequested_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_restrictMetaIfRequested(lean_object*);
LEAN_EXPORT lean_object* l_Lean_restrictMetaIfRequested___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lean_is_meta_restricted();
LEAN_EXPORT lean_object* l_Lean_isMetaRestricted___boxed(lean_object*);
LEAN_EXPORT lean_struct_o_u8 l___private_Lean_Data_Options_0__Lean_Options_getEmpty___redArg___unboxed(){
_start:
{
lean_object* v___x_6_; lean_object* v___f_7_; uint8_t v___f_8_; lean_struct_o_u8 v___s_9_; 
v___x_6_ = ((lean_object*)(l_Lean_Options_empty));
v___f_7_ = lean_ctor_get(v___x_6_, 0);
v___f_8_ = lean_ctor_get_uint8(v___x_6_, sizeof(void*)*1);
lean_inc(v___f_7_);
v___s_9_.f0 = v___f_7_;
v___s_9_.f1 = v___f_8_;
return v___s_9_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Options_0__Lean_Options_getEmpty___redArg(){
_start:
{
lean_struct_o_u8 v___r_11_; lean_object* v___f_12_; uint8_t v___f_13_; lean_object* v___y_14_; 
v___r_11_ = l___private_Lean_Data_Options_0__Lean_Options_getEmpty___redArg___unboxed();
v___f_12_ = v___r_11_.f0;
v___f_13_ = v___r_11_.f1;
v___y_14_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___y_14_, 0, v___f_12_);
lean_ctor_set_uint8(v___y_14_, sizeof(void*)*1, v___f_13_);
return v___y_14_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Options_0__Lean_Options_getEmpty___redArg___unboxed___boxed(lean_object* v___dummy_15_){
_start:
{
lean_struct_o_u8 v_res_16_; lean_object* v_r_17_; 
v_res_16_ = l___private_Lean_Data_Options_0__Lean_Options_getEmpty___redArg___unboxed();
v_r_17_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_r_17_, 0, v_res_16_.f0);
lean_ctor_set(v_r_17_, 1, lean_box(v_res_16_.f1));
return v_r_17_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Options_0__Lean_Options_getEmpty___redArg___boxed(lean_object* v___dummy_18_){
_start:
{
lean_object* v_res_19_; 
v_res_19_ = l___private_Lean_Data_Options_0__Lean_Options_getEmpty___redArg();
return v_res_19_;
}
}
LEAN_EXPORT lean_object* lean_options_get_empty(lean_object* v_x_20_){
_start:
{
lean_object* v___x_21_; 
v___x_21_ = ((lean_object*)(l_Lean_Options_empty));
return v___x_21_;
}
}
LEAN_EXPORT lean_object* l_Lean_Options_instToString___private__1___lam__0(lean_object* v_x1_23_, lean_object* v_x2_24_, lean_object* v_x3_25_){
_start:
{
lean_object* v___x_26_; lean_object* v___x_27_; 
v___x_26_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_26_, 0, v_x1_23_);
lean_ctor_set(v___x_26_, 1, v_x2_24_);
v___x_27_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_27_, 0, v___x_26_);
lean_ctor_set(v___x_27_, 1, v_x3_25_);
return v___x_27_;
}
}
LEAN_EXPORT lean_object* l_Lean_Options_instToString___private__1(lean_object* v_o_44_){
_start:
{
lean_object* v_map_45_; lean_object* v___f_46_; lean_object* v___f_47_; lean_object* v___x_48_; lean_object* v___f_49_; lean_object* v___f_50_; lean_object* v___f_51_; lean_object* v___f_52_; lean_object* v___f_53_; lean_object* v___x_54_; lean_object* v___x_55_; lean_object* v___x_56_; 
v_map_45_ = lean_ctor_get(v_o_44_, 0);
lean_inc(v_map_45_);
lean_dec_ref(v_o_44_);
v___f_46_ = ((lean_object*)(l_Lean_Options_instToString___private__1___closed__0));
v___f_47_ = ((lean_object*)(l_Lean_Options_instToString___private__1___closed__3));
v___x_48_ = lean_box(0);
v___f_49_ = ((lean_object*)(l_Lean_Options_instToString___private__1___closed__6));
v___f_50_ = ((lean_object*)(l_Lean_Options_instToString___private__1___closed__7));
v___f_51_ = ((lean_object*)(l_Lean_Options_instToString___private__1___closed__8));
v___f_52_ = ((lean_object*)(l_Lean_Options_instToString___private__1___closed__9));
v___f_53_ = ((lean_object*)(l_Lean_Options_instToString___private__1___closed__10));
v___x_54_ = ((lean_object*)(l_Lean_Options_instToString___private__1___closed__11));
v___x_55_ = l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(v___x_54_, v___f_49_, v___f_50_, v___f_51_, v___f_52_, v___f_53_, v___f_46_, v___x_48_, v_map_45_);
v___x_56_ = l_List_toString___redArg(v___f_47_, v___x_55_);
return v___x_56_;
}
}
LEAN_EXPORT lean_object* l_Lean_Options_instToString___lam__1(lean_object* v___f_57_, lean_object* v_o_58_){
_start:
{
lean_object* v_map_59_; lean_object* v___f_60_; lean_object* v___x_61_; lean_object* v___f_62_; lean_object* v___f_63_; lean_object* v___f_64_; lean_object* v___f_65_; lean_object* v___f_66_; lean_object* v___x_67_; lean_object* v___x_68_; lean_object* v___x_69_; 
v_map_59_ = lean_ctor_get(v_o_58_, 0);
lean_inc(v_map_59_);
lean_dec_ref(v_o_58_);
v___f_60_ = ((lean_object*)(l_Lean_Options_instToString___private__1___closed__3));
v___x_61_ = lean_box(0);
v___f_62_ = ((lean_object*)(l_Lean_Options_instToString___private__1___closed__6));
v___f_63_ = ((lean_object*)(l_Lean_Options_instToString___private__1___closed__7));
v___f_64_ = ((lean_object*)(l_Lean_Options_instToString___private__1___closed__8));
v___f_65_ = ((lean_object*)(l_Lean_Options_instToString___private__1___closed__9));
v___f_66_ = ((lean_object*)(l_Lean_Options_instToString___private__1___closed__10));
v___x_67_ = ((lean_object*)(l_Lean_Options_instToString___private__1___closed__11));
v___x_68_ = l_Std_DTreeMap_Internal_Impl_foldrM___flat___redArg(v___x_67_, v___f_62_, v___f_63_, v___f_64_, v___f_65_, v___f_66_, v___f_57_, v___x_61_, v_map_59_);
v___x_69_ = l_List_toString___redArg(v___f_60_, v___x_68_);
return v___x_69_;
}
}
LEAN_EXPORT lean_object* l_Lean_Options_instForInProdNameDataValueOfMonad___private__1___redArg___lam__0(lean_object* v_f_73_, lean_object* v_a_74_, lean_object* v_b_75_, lean_object* v_c_76_){
_start:
{
lean_object* v___x_77_; lean_object* v___x_78_; 
v___x_77_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_77_, 0, v_a_74_);
lean_ctor_set(v___x_77_, 1, v_b_75_);
v___x_78_ = lean_apply_2(v_f_73_, v___x_77_, v_c_76_);
return v___x_78_;
}
}
LEAN_EXPORT lean_object* l_Lean_Options_instForInProdNameDataValueOfMonad___private__1___redArg___lam__1(lean_object* v___f_79_, lean_object* v_____do__lift_80_){
_start:
{
lean_object* v_a_81_; lean_object* v___x_82_; 
v_a_81_ = lean_ctor_get(v_____do__lift_80_, 0);
lean_inc(v_a_81_);
lean_dec_ref(v_____do__lift_80_);
v___x_82_ = lean_apply_2(v___f_79_, lean_box(0), v_a_81_);
return v___x_82_;
}
}
LEAN_EXPORT lean_object* l_Lean_Options_instForInProdNameDataValueOfMonad___private__1___redArg(lean_object* v_inst_83_, lean_object* v_o_84_, lean_object* v_init_85_, lean_object* v_f_86_){
_start:
{
lean_object* v_toApplicative_87_; lean_object* v_map_88_; lean_object* v_toBind_89_; lean_object* v___f_90_; lean_object* v___f_91_; lean_object* v___f_92_; lean_object* v___f_93_; lean_object* v___f_94_; lean_object* v___f_95_; lean_object* v___f_96_; lean_object* v___x_97_; lean_object* v___x_98_; 
v_toApplicative_87_ = lean_ctor_get(v_inst_83_, 0);
lean_inc_ref(v_toApplicative_87_);
v_map_88_ = lean_ctor_get(v_o_84_, 0);
lean_inc(v_map_88_);
lean_dec_ref(v_o_84_);
v_toBind_89_ = lean_ctor_get(v_inst_83_, 1);
lean_inc_n(v_toBind_89_, 2);
lean_dec_ref(v_inst_83_);
v___f_90_ = lean_ctor_get(v_toApplicative_87_, 0);
lean_inc_ref(v___f_90_);
v___f_91_ = lean_ctor_get(v_toApplicative_87_, 1);
lean_inc_n(v___f_91_, 2);
v___f_92_ = lean_ctor_get(v_toApplicative_87_, 2);
lean_inc(v___f_92_);
v___f_93_ = lean_ctor_get(v_toApplicative_87_, 3);
lean_inc(v___f_93_);
v___f_94_ = lean_ctor_get(v_toApplicative_87_, 4);
lean_inc(v___f_94_);
lean_dec_ref(v_toApplicative_87_);
v___f_95_ = lean_alloc_closure((void*)(l_Lean_Options_instForInProdNameDataValueOfMonad___private__1___redArg___lam__0), 4, 1);
lean_closure_set(v___f_95_, 0, v_f_86_);
v___f_96_ = lean_alloc_closure((void*)(l_Lean_Options_instForInProdNameDataValueOfMonad___private__1___redArg___lam__1), 2, 1);
lean_closure_set(v___f_96_, 0, v___f_91_);
v___x_97_ = l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(v___f_90_, v___f_91_, v___f_92_, v___f_93_, v___f_94_, v_toBind_89_, v___f_95_, v_init_85_, v_map_88_);
v___x_98_ = lean_apply_4(v_toBind_89_, lean_box(0), lean_box(0), v___x_97_, v___f_96_);
return v___x_98_;
}
}
LEAN_EXPORT lean_object* l_Lean_Options_instForInProdNameDataValueOfMonad___private__1(lean_object* v_m_99_, lean_object* v_inst_100_, lean_object* v_00_u03b2_101_, lean_object* v_o_102_, lean_object* v_init_103_, lean_object* v_f_104_){
_start:
{
lean_object* v_toApplicative_105_; lean_object* v_map_106_; lean_object* v_toBind_107_; lean_object* v___f_108_; lean_object* v___f_109_; lean_object* v___f_110_; lean_object* v___f_111_; lean_object* v___f_112_; lean_object* v___f_113_; lean_object* v___f_114_; lean_object* v___x_115_; lean_object* v___x_116_; 
v_toApplicative_105_ = lean_ctor_get(v_inst_100_, 0);
lean_inc_ref(v_toApplicative_105_);
v_map_106_ = lean_ctor_get(v_o_102_, 0);
lean_inc(v_map_106_);
lean_dec_ref(v_o_102_);
v_toBind_107_ = lean_ctor_get(v_inst_100_, 1);
lean_inc_n(v_toBind_107_, 2);
lean_dec_ref(v_inst_100_);
v___f_108_ = lean_ctor_get(v_toApplicative_105_, 0);
lean_inc_ref(v___f_108_);
v___f_109_ = lean_ctor_get(v_toApplicative_105_, 1);
lean_inc_n(v___f_109_, 2);
v___f_110_ = lean_ctor_get(v_toApplicative_105_, 2);
lean_inc(v___f_110_);
v___f_111_ = lean_ctor_get(v_toApplicative_105_, 3);
lean_inc(v___f_111_);
v___f_112_ = lean_ctor_get(v_toApplicative_105_, 4);
lean_inc(v___f_112_);
lean_dec_ref(v_toApplicative_105_);
v___f_113_ = lean_alloc_closure((void*)(l_Lean_Options_instForInProdNameDataValueOfMonad___private__1___redArg___lam__0), 4, 1);
lean_closure_set(v___f_113_, 0, v_f_104_);
v___f_114_ = lean_alloc_closure((void*)(l_Lean_Options_instForInProdNameDataValueOfMonad___private__1___redArg___lam__1), 2, 1);
lean_closure_set(v___f_114_, 0, v___f_109_);
v___x_115_ = l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(v___f_108_, v___f_109_, v___f_110_, v___f_111_, v___f_112_, v_toBind_107_, v___f_113_, v_init_103_, v_map_106_);
v___x_116_ = lean_apply_4(v_toBind_107_, lean_box(0), lean_box(0), v___x_115_, v___f_114_);
return v___x_116_;
}
}
LEAN_EXPORT lean_object* l_Lean_Options_instForInProdNameDataValueOfMonad___redArg___lam__2(lean_object* v_inst_117_, lean_object* v_00_u03b2_118_, lean_object* v_o_119_, lean_object* v_init_120_, lean_object* v_f_121_){
_start:
{
lean_object* v_toApplicative_122_; lean_object* v_map_123_; lean_object* v_toBind_124_; lean_object* v___f_125_; lean_object* v___f_126_; lean_object* v___f_127_; lean_object* v___f_128_; lean_object* v___f_129_; lean_object* v___f_130_; lean_object* v___f_131_; lean_object* v___x_132_; lean_object* v___x_133_; 
v_toApplicative_122_ = lean_ctor_get(v_inst_117_, 0);
lean_inc_ref(v_toApplicative_122_);
v_map_123_ = lean_ctor_get(v_o_119_, 0);
lean_inc(v_map_123_);
lean_dec_ref(v_o_119_);
v_toBind_124_ = lean_ctor_get(v_inst_117_, 1);
lean_inc_n(v_toBind_124_, 2);
lean_dec_ref(v_inst_117_);
v___f_125_ = lean_ctor_get(v_toApplicative_122_, 0);
lean_inc_ref(v___f_125_);
v___f_126_ = lean_ctor_get(v_toApplicative_122_, 1);
lean_inc_n(v___f_126_, 2);
v___f_127_ = lean_ctor_get(v_toApplicative_122_, 2);
lean_inc(v___f_127_);
v___f_128_ = lean_ctor_get(v_toApplicative_122_, 3);
lean_inc(v___f_128_);
v___f_129_ = lean_ctor_get(v_toApplicative_122_, 4);
lean_inc(v___f_129_);
lean_dec_ref(v_toApplicative_122_);
v___f_130_ = lean_alloc_closure((void*)(l_Lean_Options_instForInProdNameDataValueOfMonad___private__1___redArg___lam__0), 4, 1);
lean_closure_set(v___f_130_, 0, v_f_121_);
v___f_131_ = lean_alloc_closure((void*)(l_Lean_Options_instForInProdNameDataValueOfMonad___private__1___redArg___lam__1), 2, 1);
lean_closure_set(v___f_131_, 0, v___f_126_);
v___x_132_ = l_Std_DTreeMap_Internal_Impl_forInStep___flat___redArg(v___f_125_, v___f_126_, v___f_127_, v___f_128_, v___f_129_, v_toBind_124_, v___f_130_, v_init_120_, v_map_123_);
v___x_133_ = lean_apply_4(v_toBind_124_, lean_box(0), lean_box(0), v___x_132_, v___f_131_);
return v___x_133_;
}
}
LEAN_EXPORT lean_object* l_Lean_Options_instForInProdNameDataValueOfMonad___redArg(lean_object* v_inst_134_){
_start:
{
lean_object* v___f_135_; 
v___f_135_ = lean_alloc_closure((void*)(l_Lean_Options_instForInProdNameDataValueOfMonad___redArg___lam__2), 5, 1);
lean_closure_set(v___f_135_, 0, v_inst_134_);
return v___f_135_;
}
}
LEAN_EXPORT lean_object* l_Lean_Options_instForInProdNameDataValueOfMonad(lean_object* v_m_136_, lean_object* v_inst_137_){
_start:
{
lean_object* v___f_138_; 
v___f_138_ = lean_alloc_closure((void*)(l_Lean_Options_instForInProdNameDataValueOfMonad___redArg___lam__2), 5, 1);
lean_closure_set(v___f_138_, 0, v_inst_137_);
return v___f_138_;
}
}
LEAN_EXPORT uint8_t l_Lean_Options_instBEq___private__1(lean_object* v_o1_141_, lean_object* v_o2_142_){
_start:
{
lean_object* v_map_143_; lean_object* v_map_144_; lean_object* v___x_145_; lean_object* v___x_146_; uint8_t v___x_147_; 
v_map_143_ = lean_ctor_get(v_o1_141_, 0);
lean_inc(v_map_143_);
lean_dec_ref(v_o1_141_);
v_map_144_ = lean_ctor_get(v_o2_142_, 0);
lean_inc(v_map_144_);
lean_dec_ref(v_o2_142_);
v___x_145_ = ((lean_object*)(l_Lean_Options_instBEq___private__1___closed__0));
v___x_146_ = ((lean_object*)(l_Lean_Options_instBEq___private__1___closed__1));
v___x_147_ = l_Std_DTreeMap_Internal_Impl_Const_beq___redArg(v___x_146_, v___x_145_, v_map_143_, v_map_144_);
return v___x_147_;
}
}
LEAN_EXPORT lean_object* l_Lean_Options_instBEq___private__1___boxed(lean_object* v_o1_148_, lean_object* v_o2_149_){
_start:
{
uint8_t v_res_150_; lean_object* v_r_151_; 
v_res_150_ = l_Lean_Options_instBEq___private__1(v_o1_148_, v_o2_149_);
v_r_151_ = lean_box(v_res_150_);
return v_r_151_;
}
}
LEAN_EXPORT uint8_t l_Lean_Options_instBEq___lam__0(lean_object* v_o1_152_, lean_object* v_o2_153_){
_start:
{
lean_object* v_map_154_; lean_object* v_map_155_; lean_object* v___x_156_; lean_object* v___x_157_; uint8_t v___x_158_; 
v_map_154_ = lean_ctor_get(v_o1_152_, 0);
lean_inc(v_map_154_);
lean_dec_ref(v_o1_152_);
v_map_155_ = lean_ctor_get(v_o2_153_, 0);
lean_inc(v_map_155_);
lean_dec_ref(v_o2_153_);
v___x_156_ = ((lean_object*)(l_Lean_Options_instBEq___private__1___closed__0));
v___x_157_ = ((lean_object*)(l_Lean_Options_instBEq___private__1___closed__1));
v___x_158_ = l_Std_DTreeMap_Internal_Impl_Const_beq___redArg(v___x_157_, v___x_156_, v_map_154_, v_map_155_);
return v___x_158_;
}
}
LEAN_EXPORT lean_object* l_Lean_Options_instBEq___lam__0___boxed(lean_object* v_o1_159_, lean_object* v_o2_160_){
_start:
{
uint8_t v_res_161_; lean_object* v_r_162_; 
v_res_161_ = l_Lean_Options_instBEq___lam__0(v_o1_159_, v_o2_160_);
v_r_162_ = lean_box(v_res_161_);
return v_r_162_;
}
}
LEAN_EXPORT lean_object* l_Lean_Options_find_x3f(lean_object* v_o_166_, lean_object* v_k_167_){
_start:
{
lean_object* v_map_168_; lean_object* v___x_169_; 
v_map_168_ = lean_ctor_get(v_o_166_, 0);
v___x_169_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_168_, v_k_167_);
return v___x_169_;
}
}
LEAN_EXPORT lean_object* l_Lean_Options_find_x3f___boxed(lean_object* v_o_170_, lean_object* v_k_171_){
_start:
{
lean_object* v_res_172_; 
v_res_172_ = l_Lean_Options_find_x3f(v_o_170_, v_k_171_);
lean_dec(v_k_171_);
lean_dec_ref(v_o_170_);
return v_res_172_;
}
}
LEAN_EXPORT lean_object* l_Lean_Options_find(lean_object* v_o_173_, lean_object* v_k_174_){
_start:
{
lean_object* v_map_175_; lean_object* v___x_176_; 
v_map_175_ = lean_ctor_get(v_o_173_, 0);
v___x_176_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_175_, v_k_174_);
return v___x_176_;
}
}
LEAN_EXPORT lean_object* l_Lean_Options_find___boxed(lean_object* v_o_177_, lean_object* v_k_178_){
_start:
{
lean_object* v_res_179_; 
v_res_179_ = l_Lean_Options_find(v_o_177_, v_k_178_);
lean_dec(v_k_178_);
lean_dec_ref(v_o_177_);
return v_res_179_;
}
}
LEAN_EXPORT lean_object* l_Lean_Options_get_x3f___redArg(lean_object* v_inst_180_, lean_object* v_o_181_, lean_object* v_k_182_){
_start:
{
lean_object* v_map_183_; lean_object* v_ofDataValue_x3f_184_; lean_object* v___x_185_; 
v_map_183_ = lean_ctor_get(v_o_181_, 0);
v_ofDataValue_x3f_184_ = lean_ctor_get(v_inst_180_, 1);
lean_inc_ref(v_ofDataValue_x3f_184_);
lean_dec_ref(v_inst_180_);
v___x_185_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_183_, v_k_182_);
if (lean_obj_tag(v___x_185_) == 0)
{
lean_object* v___x_186_; 
lean_dec_ref(v_ofDataValue_x3f_184_);
v___x_186_ = lean_box(0);
return v___x_186_;
}
else
{
lean_object* v_val_187_; lean_object* v___x_188_; 
v_val_187_ = lean_ctor_get(v___x_185_, 0);
lean_inc(v_val_187_);
lean_dec_ref_known(v___x_185_, 1);
v___x_188_ = lean_apply_1(v_ofDataValue_x3f_184_, v_val_187_);
return v___x_188_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Options_get_x3f___redArg___boxed(lean_object* v_inst_189_, lean_object* v_o_190_, lean_object* v_k_191_){
_start:
{
lean_object* v_res_192_; 
v_res_192_ = l_Lean_Options_get_x3f___redArg(v_inst_189_, v_o_190_, v_k_191_);
lean_dec(v_k_191_);
lean_dec_ref(v_o_190_);
return v_res_192_;
}
}
LEAN_EXPORT lean_object* l_Lean_Options_get_x3f(lean_object* v_00_u03b1_193_, lean_object* v_inst_194_, lean_object* v_o_195_, lean_object* v_k_196_){
_start:
{
lean_object* v_map_197_; lean_object* v_ofDataValue_x3f_198_; lean_object* v___x_199_; 
v_map_197_ = lean_ctor_get(v_o_195_, 0);
v_ofDataValue_x3f_198_ = lean_ctor_get(v_inst_194_, 1);
lean_inc_ref(v_ofDataValue_x3f_198_);
lean_dec_ref(v_inst_194_);
v___x_199_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_197_, v_k_196_);
if (lean_obj_tag(v___x_199_) == 0)
{
lean_object* v___x_200_; 
lean_dec_ref(v_ofDataValue_x3f_198_);
v___x_200_ = lean_box(0);
return v___x_200_;
}
else
{
lean_object* v_val_201_; lean_object* v___x_202_; 
v_val_201_ = lean_ctor_get(v___x_199_, 0);
lean_inc(v_val_201_);
lean_dec_ref_known(v___x_199_, 1);
v___x_202_ = lean_apply_1(v_ofDataValue_x3f_198_, v_val_201_);
return v___x_202_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Options_get_x3f___boxed(lean_object* v_00_u03b1_203_, lean_object* v_inst_204_, lean_object* v_o_205_, lean_object* v_k_206_){
_start:
{
lean_object* v_res_207_; 
v_res_207_ = l_Lean_Options_get_x3f(v_00_u03b1_203_, v_inst_204_, v_o_205_, v_k_206_);
lean_dec(v_k_206_);
lean_dec_ref(v_o_205_);
return v_res_207_;
}
}
LEAN_EXPORT lean_object* l_Lean_Options_get___redArg(lean_object* v_inst_208_, lean_object* v_o_209_, lean_object* v_k_210_, lean_object* v_defVal_211_){
_start:
{
lean_object* v_map_212_; lean_object* v_ofDataValue_x3f_213_; lean_object* v___x_214_; 
v_map_212_ = lean_ctor_get(v_o_209_, 0);
v_ofDataValue_x3f_213_ = lean_ctor_get(v_inst_208_, 1);
lean_inc_ref(v_ofDataValue_x3f_213_);
lean_dec_ref(v_inst_208_);
v___x_214_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_212_, v_k_210_);
if (lean_obj_tag(v___x_214_) == 0)
{
lean_dec_ref(v_ofDataValue_x3f_213_);
lean_inc(v_defVal_211_);
return v_defVal_211_;
}
else
{
lean_object* v_val_215_; lean_object* v___x_216_; 
v_val_215_ = lean_ctor_get(v___x_214_, 0);
lean_inc(v_val_215_);
lean_dec_ref_known(v___x_214_, 1);
v___x_216_ = lean_apply_1(v_ofDataValue_x3f_213_, v_val_215_);
if (lean_obj_tag(v___x_216_) == 0)
{
lean_inc(v_defVal_211_);
return v_defVal_211_;
}
else
{
lean_object* v_val_217_; 
v_val_217_ = lean_ctor_get(v___x_216_, 0);
lean_inc(v_val_217_);
lean_dec_ref_known(v___x_216_, 1);
return v_val_217_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Options_get___redArg___boxed(lean_object* v_inst_218_, lean_object* v_o_219_, lean_object* v_k_220_, lean_object* v_defVal_221_){
_start:
{
lean_object* v_res_222_; 
v_res_222_ = l_Lean_Options_get___redArg(v_inst_218_, v_o_219_, v_k_220_, v_defVal_221_);
lean_dec(v_defVal_221_);
lean_dec(v_k_220_);
lean_dec_ref(v_o_219_);
return v_res_222_;
}
}
LEAN_EXPORT lean_object* l_Lean_Options_get(lean_object* v_00_u03b1_223_, lean_object* v_inst_224_, lean_object* v_o_225_, lean_object* v_k_226_, lean_object* v_defVal_227_){
_start:
{
lean_object* v_map_228_; lean_object* v_ofDataValue_x3f_229_; lean_object* v___x_230_; 
v_map_228_ = lean_ctor_get(v_o_225_, 0);
v_ofDataValue_x3f_229_ = lean_ctor_get(v_inst_224_, 1);
lean_inc_ref(v_ofDataValue_x3f_229_);
lean_dec_ref(v_inst_224_);
v___x_230_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_228_, v_k_226_);
if (lean_obj_tag(v___x_230_) == 0)
{
lean_dec_ref(v_ofDataValue_x3f_229_);
lean_inc(v_defVal_227_);
return v_defVal_227_;
}
else
{
lean_object* v_val_231_; lean_object* v___x_232_; 
v_val_231_ = lean_ctor_get(v___x_230_, 0);
lean_inc(v_val_231_);
lean_dec_ref_known(v___x_230_, 1);
v___x_232_ = lean_apply_1(v_ofDataValue_x3f_229_, v_val_231_);
if (lean_obj_tag(v___x_232_) == 0)
{
lean_inc(v_defVal_227_);
return v_defVal_227_;
}
else
{
lean_object* v_val_233_; 
v_val_233_ = lean_ctor_get(v___x_232_, 0);
lean_inc(v_val_233_);
lean_dec_ref_known(v___x_232_, 1);
return v_val_233_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Options_get___boxed(lean_object* v_00_u03b1_234_, lean_object* v_inst_235_, lean_object* v_o_236_, lean_object* v_k_237_, lean_object* v_defVal_238_){
_start:
{
lean_object* v_res_239_; 
v_res_239_ = l_Lean_Options_get(v_00_u03b1_234_, v_inst_235_, v_o_236_, v_k_237_, v_defVal_238_);
lean_dec(v_defVal_238_);
lean_dec(v_k_237_);
lean_dec_ref(v_o_236_);
return v_res_239_;
}
}
LEAN_EXPORT uint8_t l_Lean_Options_getBool(lean_object* v_o_240_, lean_object* v_k_241_, uint8_t v_defVal_242_){
_start:
{
lean_object* v_map_243_; lean_object* v___x_244_; 
v_map_243_ = lean_ctor_get(v_o_240_, 0);
v___x_244_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_243_, v_k_241_);
if (lean_obj_tag(v___x_244_) == 0)
{
return v_defVal_242_;
}
else
{
lean_object* v_val_245_; 
v_val_245_ = lean_ctor_get(v___x_244_, 0);
lean_inc(v_val_245_);
lean_dec_ref_known(v___x_244_, 1);
if (lean_obj_tag(v_val_245_) == 1)
{
uint8_t v_v_246_; 
v_v_246_ = lean_ctor_get_uint8(v_val_245_, 0);
lean_dec_ref_known(v_val_245_, 0);
return v_v_246_;
}
else
{
lean_dec(v_val_245_);
return v_defVal_242_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Options_getBool___boxed(lean_object* v_o_247_, lean_object* v_k_248_, lean_object* v_defVal_249_){
_start:
{
uint8_t v_defVal_boxed_250_; uint8_t v_res_251_; lean_object* v_r_252_; 
v_defVal_boxed_250_ = lean_unbox(v_defVal_249_);
v_res_251_ = l_Lean_Options_getBool(v_o_247_, v_k_248_, v_defVal_boxed_250_);
lean_dec(v_k_248_);
lean_dec_ref(v_o_247_);
v_r_252_ = lean_box(v_res_251_);
return v_r_252_;
}
}
LEAN_EXPORT uint8_t l_Lean_Options_contains(lean_object* v_o_253_, lean_object* v_k_254_){
_start:
{
lean_object* v_map_255_; uint8_t v___x_256_; 
v_map_255_ = lean_ctor_get(v_o_253_, 0);
v___x_256_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_NameMap_contains_spec__0___redArg(v_k_254_, v_map_255_);
return v___x_256_;
}
}
LEAN_EXPORT lean_object* l_Lean_Options_contains___boxed(lean_object* v_o_257_, lean_object* v_k_258_){
_start:
{
uint8_t v_res_259_; lean_object* v_r_260_; 
v_res_259_ = l_Lean_Options_contains(v_o_257_, v_k_258_);
lean_dec(v_k_258_);
lean_dec_ref(v_o_257_);
v_r_260_ = lean_box(v_res_259_);
return v_r_260_;
}
}
LEAN_EXPORT lean_object* l_Lean_Options_insert(lean_object* v_o_264_, lean_object* v_k_265_, lean_object* v_v_266_){
_start:
{
lean_object* v_map_267_; uint8_t v_hasTrace_268_; lean_object* v___x_270_; uint8_t v_isShared_271_; uint8_t v_isSharedCheck_281_; 
v_map_267_ = lean_ctor_get(v_o_264_, 0);
v_hasTrace_268_ = lean_ctor_get_uint8(v_o_264_, sizeof(void*)*1);
v_isSharedCheck_281_ = !lean_is_exclusive(v_o_264_);
if (v_isSharedCheck_281_ == 0)
{
v___x_270_ = v_o_264_;
v_isShared_271_ = v_isSharedCheck_281_;
goto v_resetjp_269_;
}
else
{
lean_inc(v_map_267_);
lean_dec(v_o_264_);
v___x_270_ = lean_box(0);
v_isShared_271_ = v_isSharedCheck_281_;
goto v_resetjp_269_;
}
v_resetjp_269_:
{
lean_object* v___x_272_; 
lean_inc(v_k_265_);
v___x_272_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_k_265_, v_v_266_, v_map_267_);
if (v_hasTrace_268_ == 0)
{
lean_object* v___x_273_; uint8_t v___x_274_; lean_object* v___x_276_; 
v___x_273_ = ((lean_object*)(l_Lean_Options_insert___closed__1));
v___x_274_ = l_Lean_Name_isPrefixOf(v___x_273_, v_k_265_);
lean_dec(v_k_265_);
if (v_isShared_271_ == 0)
{
lean_ctor_set(v___x_270_, 0, v___x_272_);
v___x_276_ = v___x_270_;
goto v_reusejp_275_;
}
else
{
lean_object* v_reuseFailAlloc_277_; 
v_reuseFailAlloc_277_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_277_, 0, v___x_272_);
v___x_276_ = v_reuseFailAlloc_277_;
goto v_reusejp_275_;
}
v_reusejp_275_:
{
lean_ctor_set_uint8(v___x_276_, sizeof(void*)*1, v___x_274_);
return v___x_276_;
}
}
else
{
lean_object* v___x_279_; 
lean_dec(v_k_265_);
if (v_isShared_271_ == 0)
{
lean_ctor_set(v___x_270_, 0, v___x_272_);
v___x_279_ = v___x_270_;
goto v_reusejp_278_;
}
else
{
lean_object* v_reuseFailAlloc_280_; 
v_reuseFailAlloc_280_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_280_, 0, v___x_272_);
lean_ctor_set_uint8(v_reuseFailAlloc_280_, sizeof(void*)*1, v_hasTrace_268_);
v___x_279_ = v_reuseFailAlloc_280_;
goto v_reusejp_278_;
}
v_reusejp_278_:
{
return v___x_279_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Options_set___redArg(lean_object* v_inst_282_, lean_object* v_o_283_, lean_object* v_k_284_, lean_object* v_v_285_){
_start:
{
lean_object* v_toDataValue_286_; lean_object* v_map_287_; uint8_t v_hasTrace_288_; lean_object* v___x_290_; uint8_t v_isShared_291_; uint8_t v_isSharedCheck_302_; 
v_toDataValue_286_ = lean_ctor_get(v_inst_282_, 0);
lean_inc_ref(v_toDataValue_286_);
lean_dec_ref(v_inst_282_);
v_map_287_ = lean_ctor_get(v_o_283_, 0);
v_hasTrace_288_ = lean_ctor_get_uint8(v_o_283_, sizeof(void*)*1);
v_isSharedCheck_302_ = !lean_is_exclusive(v_o_283_);
if (v_isSharedCheck_302_ == 0)
{
v___x_290_ = v_o_283_;
v_isShared_291_ = v_isSharedCheck_302_;
goto v_resetjp_289_;
}
else
{
lean_inc(v_map_287_);
lean_dec(v_o_283_);
v___x_290_ = lean_box(0);
v_isShared_291_ = v_isSharedCheck_302_;
goto v_resetjp_289_;
}
v_resetjp_289_:
{
lean_object* v___x_292_; lean_object* v___x_293_; 
v___x_292_ = lean_apply_1(v_toDataValue_286_, v_v_285_);
lean_inc(v_k_284_);
v___x_293_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_k_284_, v___x_292_, v_map_287_);
if (v_hasTrace_288_ == 0)
{
lean_object* v___x_294_; uint8_t v___x_295_; lean_object* v___x_297_; 
v___x_294_ = ((lean_object*)(l_Lean_Options_insert___closed__1));
v___x_295_ = l_Lean_Name_isPrefixOf(v___x_294_, v_k_284_);
lean_dec(v_k_284_);
if (v_isShared_291_ == 0)
{
lean_ctor_set(v___x_290_, 0, v___x_293_);
v___x_297_ = v___x_290_;
goto v_reusejp_296_;
}
else
{
lean_object* v_reuseFailAlloc_298_; 
v_reuseFailAlloc_298_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_298_, 0, v___x_293_);
v___x_297_ = v_reuseFailAlloc_298_;
goto v_reusejp_296_;
}
v_reusejp_296_:
{
lean_ctor_set_uint8(v___x_297_, sizeof(void*)*1, v___x_295_);
return v___x_297_;
}
}
else
{
lean_object* v___x_300_; 
lean_dec(v_k_284_);
if (v_isShared_291_ == 0)
{
lean_ctor_set(v___x_290_, 0, v___x_293_);
v___x_300_ = v___x_290_;
goto v_reusejp_299_;
}
else
{
lean_object* v_reuseFailAlloc_301_; 
v_reuseFailAlloc_301_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_301_, 0, v___x_293_);
lean_ctor_set_uint8(v_reuseFailAlloc_301_, sizeof(void*)*1, v_hasTrace_288_);
v___x_300_ = v_reuseFailAlloc_301_;
goto v_reusejp_299_;
}
v_reusejp_299_:
{
return v___x_300_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Options_set(lean_object* v_00_u03b1_303_, lean_object* v_inst_304_, lean_object* v_o_305_, lean_object* v_k_306_, lean_object* v_v_307_){
_start:
{
lean_object* v___x_308_; 
v___x_308_ = l_Lean_Options_set___redArg(v_inst_304_, v_o_305_, v_k_306_, v_v_307_);
return v___x_308_;
}
}
LEAN_EXPORT lean_object* l_Lean_Options_setBool(lean_object* v_o_309_, lean_object* v_k_310_, uint8_t v_v_311_){
_start:
{
lean_object* v___x_312_; lean_object* v___x_313_; lean_object* v___x_314_; 
v___x_312_ = l_Lean_KVMap_instValueBool;
v___x_313_ = lean_box(v_v_311_);
v___x_314_ = l_Lean_Options_set___redArg(v___x_312_, v_o_309_, v_k_310_, v___x_313_);
return v___x_314_;
}
}
LEAN_EXPORT lean_object* l_Lean_Options_setBool___boxed(lean_object* v_o_315_, lean_object* v_k_316_, lean_object* v_v_317_){
_start:
{
uint8_t v_v_boxed_318_; lean_object* v_res_319_; 
v_v_boxed_318_ = lean_unbox(v_v_317_);
v_res_319_ = l_Lean_Options_setBool(v_o_315_, v_k_316_, v_v_boxed_318_);
return v_res_319_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldrM___at___00Lean_Options_erase_spec__1(lean_object* v_init_320_, lean_object* v_x_321_){
_start:
{
if (lean_obj_tag(v_x_321_) == 0)
{
lean_object* v_k_322_; lean_object* v_l_323_; lean_object* v_r_324_; lean_object* v___x_325_; lean_object* v___x_326_; 
v_k_322_ = lean_ctor_get(v_x_321_, 1);
v_l_323_ = lean_ctor_get(v_x_321_, 3);
v_r_324_ = lean_ctor_get(v_x_321_, 4);
v___x_325_ = l_Std_DTreeMap_Internal_Impl_foldrM___at___00Lean_Options_erase_spec__1(v_init_320_, v_r_324_);
lean_inc(v_k_322_);
v___x_326_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_326_, 0, v_k_322_);
lean_ctor_set(v___x_326_, 1, v___x_325_);
v_init_320_ = v___x_326_;
v_x_321_ = v_l_323_;
goto _start;
}
else
{
return v_init_320_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldrM___at___00Lean_Options_erase_spec__1___boxed(lean_object* v_init_328_, lean_object* v_x_329_){
_start:
{
lean_object* v_res_330_; 
v_res_330_ = l_Std_DTreeMap_Internal_Impl_foldrM___at___00Lean_Options_erase_spec__1(v_init_328_, v_x_329_);
lean_dec(v_x_329_);
return v_res_330_;
}
}
LEAN_EXPORT uint8_t l_List_any___at___00Lean_Options_erase_spec__2(lean_object* v_x_331_){
_start:
{
if (lean_obj_tag(v_x_331_) == 0)
{
uint8_t v___x_332_; 
v___x_332_ = 0;
return v___x_332_;
}
else
{
lean_object* v_head_333_; lean_object* v_tail_334_; lean_object* v___x_335_; uint8_t v___x_336_; 
v_head_333_ = lean_ctor_get(v_x_331_, 0);
v_tail_334_ = lean_ctor_get(v_x_331_, 1);
v___x_335_ = ((lean_object*)(l_Lean_Options_insert___closed__1));
v___x_336_ = l_Lean_Name_isPrefixOf(v___x_335_, v_head_333_);
if (v___x_336_ == 0)
{
v_x_331_ = v_tail_334_;
goto _start;
}
else
{
return v___x_336_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_any___at___00Lean_Options_erase_spec__2___boxed(lean_object* v_x_338_){
_start:
{
uint8_t v_res_339_; lean_object* v_r_340_; 
v_res_339_ = l_List_any___at___00Lean_Options_erase_spec__2(v_x_338_);
lean_dec(v_x_338_);
v_r_340_ = lean_box(v_res_339_);
return v_r_340_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_Options_erase_spec__0___redArg(lean_object* v_k_341_, lean_object* v_t_342_){
_start:
{
if (lean_obj_tag(v_t_342_) == 0)
{
lean_object* v_k_343_; lean_object* v_v_344_; lean_object* v_l_345_; lean_object* v_r_346_; lean_object* v___x_348_; uint8_t v_isShared_349_; uint8_t v_isSharedCheck_1000_; 
v_k_343_ = lean_ctor_get(v_t_342_, 1);
v_v_344_ = lean_ctor_get(v_t_342_, 2);
v_l_345_ = lean_ctor_get(v_t_342_, 3);
v_r_346_ = lean_ctor_get(v_t_342_, 4);
v_isSharedCheck_1000_ = !lean_is_exclusive(v_t_342_);
if (v_isSharedCheck_1000_ == 0)
{
lean_object* v_unused_1001_; 
v_unused_1001_ = lean_ctor_get(v_t_342_, 0);
lean_dec(v_unused_1001_);
v___x_348_ = v_t_342_;
v_isShared_349_ = v_isSharedCheck_1000_;
goto v_resetjp_347_;
}
else
{
lean_inc(v_r_346_);
lean_inc(v_l_345_);
lean_inc(v_v_344_);
lean_inc(v_k_343_);
lean_dec(v_t_342_);
v___x_348_ = lean_box(0);
v_isShared_349_ = v_isSharedCheck_1000_;
goto v_resetjp_347_;
}
v_resetjp_347_:
{
uint8_t v___x_350_; 
v___x_350_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_k_341_, v_k_343_);
switch(v___x_350_)
{
case 0:
{
lean_object* v_impl_351_; lean_object* v___x_352_; 
v_impl_351_ = l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_Options_erase_spec__0___redArg(v_k_341_, v_l_345_);
v___x_352_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_impl_351_) == 0)
{
if (lean_obj_tag(v_r_346_) == 0)
{
lean_object* v_size_353_; lean_object* v_size_354_; lean_object* v_k_355_; lean_object* v_v_356_; lean_object* v_l_357_; lean_object* v_r_358_; lean_object* v___x_359_; lean_object* v___x_360_; uint8_t v___x_361_; 
v_size_353_ = lean_ctor_get(v_impl_351_, 0);
v_size_354_ = lean_ctor_get(v_r_346_, 0);
v_k_355_ = lean_ctor_get(v_r_346_, 1);
v_v_356_ = lean_ctor_get(v_r_346_, 2);
v_l_357_ = lean_ctor_get(v_r_346_, 3);
lean_inc(v_l_357_);
v_r_358_ = lean_ctor_get(v_r_346_, 4);
v___x_359_ = lean_unsigned_to_nat(3u);
v___x_360_ = lean_nat_mul(v___x_359_, v_size_353_);
v___x_361_ = lean_nat_dec_lt(v___x_360_, v_size_354_);
lean_dec(v___x_360_);
if (v___x_361_ == 0)
{
lean_object* v___x_362_; lean_object* v___x_363_; lean_object* v___x_365_; 
lean_dec(v_l_357_);
v___x_362_ = lean_nat_add(v___x_352_, v_size_353_);
v___x_363_ = lean_nat_add(v___x_362_, v_size_354_);
lean_dec(v___x_362_);
if (v_isShared_349_ == 0)
{
lean_ctor_set(v___x_348_, 3, v_impl_351_);
lean_ctor_set(v___x_348_, 0, v___x_363_);
v___x_365_ = v___x_348_;
goto v_reusejp_364_;
}
else
{
lean_object* v_reuseFailAlloc_366_; 
v_reuseFailAlloc_366_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_366_, 0, v___x_363_);
lean_ctor_set(v_reuseFailAlloc_366_, 1, v_k_343_);
lean_ctor_set(v_reuseFailAlloc_366_, 2, v_v_344_);
lean_ctor_set(v_reuseFailAlloc_366_, 3, v_impl_351_);
lean_ctor_set(v_reuseFailAlloc_366_, 4, v_r_346_);
v___x_365_ = v_reuseFailAlloc_366_;
goto v_reusejp_364_;
}
v_reusejp_364_:
{
return v___x_365_;
}
}
else
{
lean_object* v___x_368_; uint8_t v_isShared_369_; uint8_t v_isSharedCheck_430_; 
lean_inc(v_r_358_);
lean_inc(v_v_356_);
lean_inc(v_k_355_);
lean_inc(v_size_354_);
v_isSharedCheck_430_ = !lean_is_exclusive(v_r_346_);
if (v_isSharedCheck_430_ == 0)
{
lean_object* v_unused_431_; lean_object* v_unused_432_; lean_object* v_unused_433_; lean_object* v_unused_434_; lean_object* v_unused_435_; 
v_unused_431_ = lean_ctor_get(v_r_346_, 4);
lean_dec(v_unused_431_);
v_unused_432_ = lean_ctor_get(v_r_346_, 3);
lean_dec(v_unused_432_);
v_unused_433_ = lean_ctor_get(v_r_346_, 2);
lean_dec(v_unused_433_);
v_unused_434_ = lean_ctor_get(v_r_346_, 1);
lean_dec(v_unused_434_);
v_unused_435_ = lean_ctor_get(v_r_346_, 0);
lean_dec(v_unused_435_);
v___x_368_ = v_r_346_;
v_isShared_369_ = v_isSharedCheck_430_;
goto v_resetjp_367_;
}
else
{
lean_dec(v_r_346_);
v___x_368_ = lean_box(0);
v_isShared_369_ = v_isSharedCheck_430_;
goto v_resetjp_367_;
}
v_resetjp_367_:
{
lean_object* v_size_370_; lean_object* v_k_371_; lean_object* v_v_372_; lean_object* v_l_373_; lean_object* v_r_374_; lean_object* v_size_375_; lean_object* v___x_376_; lean_object* v___x_377_; uint8_t v___x_378_; 
v_size_370_ = lean_ctor_get(v_l_357_, 0);
v_k_371_ = lean_ctor_get(v_l_357_, 1);
v_v_372_ = lean_ctor_get(v_l_357_, 2);
v_l_373_ = lean_ctor_get(v_l_357_, 3);
v_r_374_ = lean_ctor_get(v_l_357_, 4);
v_size_375_ = lean_ctor_get(v_r_358_, 0);
v___x_376_ = lean_unsigned_to_nat(2u);
v___x_377_ = lean_nat_mul(v___x_376_, v_size_375_);
v___x_378_ = lean_nat_dec_lt(v_size_370_, v___x_377_);
lean_dec(v___x_377_);
if (v___x_378_ == 0)
{
lean_object* v___x_380_; uint8_t v_isShared_381_; uint8_t v_isSharedCheck_406_; 
lean_inc(v_r_374_);
lean_inc(v_l_373_);
lean_inc(v_v_372_);
lean_inc(v_k_371_);
v_isSharedCheck_406_ = !lean_is_exclusive(v_l_357_);
if (v_isSharedCheck_406_ == 0)
{
lean_object* v_unused_407_; lean_object* v_unused_408_; lean_object* v_unused_409_; lean_object* v_unused_410_; lean_object* v_unused_411_; 
v_unused_407_ = lean_ctor_get(v_l_357_, 4);
lean_dec(v_unused_407_);
v_unused_408_ = lean_ctor_get(v_l_357_, 3);
lean_dec(v_unused_408_);
v_unused_409_ = lean_ctor_get(v_l_357_, 2);
lean_dec(v_unused_409_);
v_unused_410_ = lean_ctor_get(v_l_357_, 1);
lean_dec(v_unused_410_);
v_unused_411_ = lean_ctor_get(v_l_357_, 0);
lean_dec(v_unused_411_);
v___x_380_ = v_l_357_;
v_isShared_381_ = v_isSharedCheck_406_;
goto v_resetjp_379_;
}
else
{
lean_dec(v_l_357_);
v___x_380_ = lean_box(0);
v_isShared_381_ = v_isSharedCheck_406_;
goto v_resetjp_379_;
}
v_resetjp_379_:
{
lean_object* v___x_382_; lean_object* v___x_383_; lean_object* v___y_385_; lean_object* v___y_386_; lean_object* v___y_387_; lean_object* v___y_396_; 
v___x_382_ = lean_nat_add(v___x_352_, v_size_353_);
v___x_383_ = lean_nat_add(v___x_382_, v_size_354_);
lean_dec(v_size_354_);
if (lean_obj_tag(v_l_373_) == 0)
{
lean_object* v_size_404_; 
v_size_404_ = lean_ctor_get(v_l_373_, 0);
lean_inc(v_size_404_);
v___y_396_ = v_size_404_;
goto v___jp_395_;
}
else
{
lean_object* v___x_405_; 
v___x_405_ = lean_unsigned_to_nat(0u);
v___y_396_ = v___x_405_;
goto v___jp_395_;
}
v___jp_384_:
{
lean_object* v___x_388_; lean_object* v___x_390_; 
v___x_388_ = lean_nat_add(v___y_385_, v___y_387_);
lean_dec(v___y_387_);
lean_dec(v___y_385_);
if (v_isShared_381_ == 0)
{
lean_ctor_set(v___x_380_, 4, v_r_358_);
lean_ctor_set(v___x_380_, 3, v_r_374_);
lean_ctor_set(v___x_380_, 2, v_v_356_);
lean_ctor_set(v___x_380_, 1, v_k_355_);
lean_ctor_set(v___x_380_, 0, v___x_388_);
v___x_390_ = v___x_380_;
goto v_reusejp_389_;
}
else
{
lean_object* v_reuseFailAlloc_394_; 
v_reuseFailAlloc_394_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_394_, 0, v___x_388_);
lean_ctor_set(v_reuseFailAlloc_394_, 1, v_k_355_);
lean_ctor_set(v_reuseFailAlloc_394_, 2, v_v_356_);
lean_ctor_set(v_reuseFailAlloc_394_, 3, v_r_374_);
lean_ctor_set(v_reuseFailAlloc_394_, 4, v_r_358_);
v___x_390_ = v_reuseFailAlloc_394_;
goto v_reusejp_389_;
}
v_reusejp_389_:
{
lean_object* v___x_392_; 
if (v_isShared_369_ == 0)
{
lean_ctor_set(v___x_368_, 4, v___x_390_);
lean_ctor_set(v___x_368_, 3, v___y_386_);
lean_ctor_set(v___x_368_, 2, v_v_372_);
lean_ctor_set(v___x_368_, 1, v_k_371_);
lean_ctor_set(v___x_368_, 0, v___x_383_);
v___x_392_ = v___x_368_;
goto v_reusejp_391_;
}
else
{
lean_object* v_reuseFailAlloc_393_; 
v_reuseFailAlloc_393_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_393_, 0, v___x_383_);
lean_ctor_set(v_reuseFailAlloc_393_, 1, v_k_371_);
lean_ctor_set(v_reuseFailAlloc_393_, 2, v_v_372_);
lean_ctor_set(v_reuseFailAlloc_393_, 3, v___y_386_);
lean_ctor_set(v_reuseFailAlloc_393_, 4, v___x_390_);
v___x_392_ = v_reuseFailAlloc_393_;
goto v_reusejp_391_;
}
v_reusejp_391_:
{
return v___x_392_;
}
}
}
v___jp_395_:
{
lean_object* v___x_397_; lean_object* v___x_399_; 
v___x_397_ = lean_nat_add(v___x_382_, v___y_396_);
lean_dec(v___y_396_);
lean_dec(v___x_382_);
if (v_isShared_349_ == 0)
{
lean_ctor_set(v___x_348_, 4, v_l_373_);
lean_ctor_set(v___x_348_, 3, v_impl_351_);
lean_ctor_set(v___x_348_, 0, v___x_397_);
v___x_399_ = v___x_348_;
goto v_reusejp_398_;
}
else
{
lean_object* v_reuseFailAlloc_403_; 
v_reuseFailAlloc_403_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_403_, 0, v___x_397_);
lean_ctor_set(v_reuseFailAlloc_403_, 1, v_k_343_);
lean_ctor_set(v_reuseFailAlloc_403_, 2, v_v_344_);
lean_ctor_set(v_reuseFailAlloc_403_, 3, v_impl_351_);
lean_ctor_set(v_reuseFailAlloc_403_, 4, v_l_373_);
v___x_399_ = v_reuseFailAlloc_403_;
goto v_reusejp_398_;
}
v_reusejp_398_:
{
lean_object* v___x_400_; 
v___x_400_ = lean_nat_add(v___x_352_, v_size_375_);
if (lean_obj_tag(v_r_374_) == 0)
{
lean_object* v_size_401_; 
v_size_401_ = lean_ctor_get(v_r_374_, 0);
lean_inc(v_size_401_);
v___y_385_ = v___x_400_;
v___y_386_ = v___x_399_;
v___y_387_ = v_size_401_;
goto v___jp_384_;
}
else
{
lean_object* v___x_402_; 
v___x_402_ = lean_unsigned_to_nat(0u);
v___y_385_ = v___x_400_;
v___y_386_ = v___x_399_;
v___y_387_ = v___x_402_;
goto v___jp_384_;
}
}
}
}
}
else
{
lean_object* v___x_412_; lean_object* v___x_413_; lean_object* v___x_414_; lean_object* v___x_416_; 
lean_del_object(v___x_348_);
v___x_412_ = lean_nat_add(v___x_352_, v_size_353_);
v___x_413_ = lean_nat_add(v___x_412_, v_size_354_);
lean_dec(v_size_354_);
v___x_414_ = lean_nat_add(v___x_412_, v_size_370_);
lean_dec(v___x_412_);
lean_inc_ref(v_impl_351_);
if (v_isShared_369_ == 0)
{
lean_ctor_set(v___x_368_, 4, v_l_357_);
lean_ctor_set(v___x_368_, 3, v_impl_351_);
lean_ctor_set(v___x_368_, 2, v_v_344_);
lean_ctor_set(v___x_368_, 1, v_k_343_);
lean_ctor_set(v___x_368_, 0, v___x_414_);
v___x_416_ = v___x_368_;
goto v_reusejp_415_;
}
else
{
lean_object* v_reuseFailAlloc_429_; 
v_reuseFailAlloc_429_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_429_, 0, v___x_414_);
lean_ctor_set(v_reuseFailAlloc_429_, 1, v_k_343_);
lean_ctor_set(v_reuseFailAlloc_429_, 2, v_v_344_);
lean_ctor_set(v_reuseFailAlloc_429_, 3, v_impl_351_);
lean_ctor_set(v_reuseFailAlloc_429_, 4, v_l_357_);
v___x_416_ = v_reuseFailAlloc_429_;
goto v_reusejp_415_;
}
v_reusejp_415_:
{
lean_object* v___x_418_; uint8_t v_isShared_419_; uint8_t v_isSharedCheck_423_; 
v_isSharedCheck_423_ = !lean_is_exclusive(v_impl_351_);
if (v_isSharedCheck_423_ == 0)
{
lean_object* v_unused_424_; lean_object* v_unused_425_; lean_object* v_unused_426_; lean_object* v_unused_427_; lean_object* v_unused_428_; 
v_unused_424_ = lean_ctor_get(v_impl_351_, 4);
lean_dec(v_unused_424_);
v_unused_425_ = lean_ctor_get(v_impl_351_, 3);
lean_dec(v_unused_425_);
v_unused_426_ = lean_ctor_get(v_impl_351_, 2);
lean_dec(v_unused_426_);
v_unused_427_ = lean_ctor_get(v_impl_351_, 1);
lean_dec(v_unused_427_);
v_unused_428_ = lean_ctor_get(v_impl_351_, 0);
lean_dec(v_unused_428_);
v___x_418_ = v_impl_351_;
v_isShared_419_ = v_isSharedCheck_423_;
goto v_resetjp_417_;
}
else
{
lean_dec(v_impl_351_);
v___x_418_ = lean_box(0);
v_isShared_419_ = v_isSharedCheck_423_;
goto v_resetjp_417_;
}
v_resetjp_417_:
{
lean_object* v___x_421_; 
if (v_isShared_419_ == 0)
{
lean_ctor_set(v___x_418_, 4, v_r_358_);
lean_ctor_set(v___x_418_, 3, v___x_416_);
lean_ctor_set(v___x_418_, 2, v_v_356_);
lean_ctor_set(v___x_418_, 1, v_k_355_);
lean_ctor_set(v___x_418_, 0, v___x_413_);
v___x_421_ = v___x_418_;
goto v_reusejp_420_;
}
else
{
lean_object* v_reuseFailAlloc_422_; 
v_reuseFailAlloc_422_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_422_, 0, v___x_413_);
lean_ctor_set(v_reuseFailAlloc_422_, 1, v_k_355_);
lean_ctor_set(v_reuseFailAlloc_422_, 2, v_v_356_);
lean_ctor_set(v_reuseFailAlloc_422_, 3, v___x_416_);
lean_ctor_set(v_reuseFailAlloc_422_, 4, v_r_358_);
v___x_421_ = v_reuseFailAlloc_422_;
goto v_reusejp_420_;
}
v_reusejp_420_:
{
return v___x_421_;
}
}
}
}
}
}
}
else
{
lean_object* v_size_436_; lean_object* v___x_437_; lean_object* v___x_439_; 
v_size_436_ = lean_ctor_get(v_impl_351_, 0);
v___x_437_ = lean_nat_add(v___x_352_, v_size_436_);
if (v_isShared_349_ == 0)
{
lean_ctor_set(v___x_348_, 3, v_impl_351_);
lean_ctor_set(v___x_348_, 0, v___x_437_);
v___x_439_ = v___x_348_;
goto v_reusejp_438_;
}
else
{
lean_object* v_reuseFailAlloc_440_; 
v_reuseFailAlloc_440_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_440_, 0, v___x_437_);
lean_ctor_set(v_reuseFailAlloc_440_, 1, v_k_343_);
lean_ctor_set(v_reuseFailAlloc_440_, 2, v_v_344_);
lean_ctor_set(v_reuseFailAlloc_440_, 3, v_impl_351_);
lean_ctor_set(v_reuseFailAlloc_440_, 4, v_r_346_);
v___x_439_ = v_reuseFailAlloc_440_;
goto v_reusejp_438_;
}
v_reusejp_438_:
{
return v___x_439_;
}
}
}
else
{
if (lean_obj_tag(v_r_346_) == 0)
{
lean_object* v_l_441_; 
v_l_441_ = lean_ctor_get(v_r_346_, 3);
lean_inc(v_l_441_);
if (lean_obj_tag(v_l_441_) == 0)
{
lean_object* v_r_442_; 
v_r_442_ = lean_ctor_get(v_r_346_, 4);
lean_inc(v_r_442_);
if (lean_obj_tag(v_r_442_) == 0)
{
lean_object* v_size_443_; lean_object* v_k_444_; lean_object* v_v_445_; lean_object* v___x_447_; uint8_t v_isShared_448_; uint8_t v_isSharedCheck_458_; 
v_size_443_ = lean_ctor_get(v_r_346_, 0);
v_k_444_ = lean_ctor_get(v_r_346_, 1);
v_v_445_ = lean_ctor_get(v_r_346_, 2);
v_isSharedCheck_458_ = !lean_is_exclusive(v_r_346_);
if (v_isSharedCheck_458_ == 0)
{
lean_object* v_unused_459_; lean_object* v_unused_460_; 
v_unused_459_ = lean_ctor_get(v_r_346_, 4);
lean_dec(v_unused_459_);
v_unused_460_ = lean_ctor_get(v_r_346_, 3);
lean_dec(v_unused_460_);
v___x_447_ = v_r_346_;
v_isShared_448_ = v_isSharedCheck_458_;
goto v_resetjp_446_;
}
else
{
lean_inc(v_v_445_);
lean_inc(v_k_444_);
lean_inc(v_size_443_);
lean_dec(v_r_346_);
v___x_447_ = lean_box(0);
v_isShared_448_ = v_isSharedCheck_458_;
goto v_resetjp_446_;
}
v_resetjp_446_:
{
lean_object* v_size_449_; lean_object* v___x_450_; lean_object* v___x_451_; lean_object* v___x_453_; 
v_size_449_ = lean_ctor_get(v_l_441_, 0);
v___x_450_ = lean_nat_add(v___x_352_, v_size_443_);
lean_dec(v_size_443_);
v___x_451_ = lean_nat_add(v___x_352_, v_size_449_);
if (v_isShared_448_ == 0)
{
lean_ctor_set(v___x_447_, 4, v_l_441_);
lean_ctor_set(v___x_447_, 3, v_impl_351_);
lean_ctor_set(v___x_447_, 2, v_v_344_);
lean_ctor_set(v___x_447_, 1, v_k_343_);
lean_ctor_set(v___x_447_, 0, v___x_451_);
v___x_453_ = v___x_447_;
goto v_reusejp_452_;
}
else
{
lean_object* v_reuseFailAlloc_457_; 
v_reuseFailAlloc_457_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_457_, 0, v___x_451_);
lean_ctor_set(v_reuseFailAlloc_457_, 1, v_k_343_);
lean_ctor_set(v_reuseFailAlloc_457_, 2, v_v_344_);
lean_ctor_set(v_reuseFailAlloc_457_, 3, v_impl_351_);
lean_ctor_set(v_reuseFailAlloc_457_, 4, v_l_441_);
v___x_453_ = v_reuseFailAlloc_457_;
goto v_reusejp_452_;
}
v_reusejp_452_:
{
lean_object* v___x_455_; 
if (v_isShared_349_ == 0)
{
lean_ctor_set(v___x_348_, 4, v_r_442_);
lean_ctor_set(v___x_348_, 3, v___x_453_);
lean_ctor_set(v___x_348_, 2, v_v_445_);
lean_ctor_set(v___x_348_, 1, v_k_444_);
lean_ctor_set(v___x_348_, 0, v___x_450_);
v___x_455_ = v___x_348_;
goto v_reusejp_454_;
}
else
{
lean_object* v_reuseFailAlloc_456_; 
v_reuseFailAlloc_456_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_456_, 0, v___x_450_);
lean_ctor_set(v_reuseFailAlloc_456_, 1, v_k_444_);
lean_ctor_set(v_reuseFailAlloc_456_, 2, v_v_445_);
lean_ctor_set(v_reuseFailAlloc_456_, 3, v___x_453_);
lean_ctor_set(v_reuseFailAlloc_456_, 4, v_r_442_);
v___x_455_ = v_reuseFailAlloc_456_;
goto v_reusejp_454_;
}
v_reusejp_454_:
{
return v___x_455_;
}
}
}
}
else
{
lean_object* v_k_461_; lean_object* v_v_462_; lean_object* v___x_464_; uint8_t v_isShared_465_; uint8_t v_isSharedCheck_485_; 
v_k_461_ = lean_ctor_get(v_r_346_, 1);
v_v_462_ = lean_ctor_get(v_r_346_, 2);
v_isSharedCheck_485_ = !lean_is_exclusive(v_r_346_);
if (v_isSharedCheck_485_ == 0)
{
lean_object* v_unused_486_; lean_object* v_unused_487_; lean_object* v_unused_488_; 
v_unused_486_ = lean_ctor_get(v_r_346_, 4);
lean_dec(v_unused_486_);
v_unused_487_ = lean_ctor_get(v_r_346_, 3);
lean_dec(v_unused_487_);
v_unused_488_ = lean_ctor_get(v_r_346_, 0);
lean_dec(v_unused_488_);
v___x_464_ = v_r_346_;
v_isShared_465_ = v_isSharedCheck_485_;
goto v_resetjp_463_;
}
else
{
lean_inc(v_v_462_);
lean_inc(v_k_461_);
lean_dec(v_r_346_);
v___x_464_ = lean_box(0);
v_isShared_465_ = v_isSharedCheck_485_;
goto v_resetjp_463_;
}
v_resetjp_463_:
{
lean_object* v_k_466_; lean_object* v_v_467_; lean_object* v___x_469_; uint8_t v_isShared_470_; uint8_t v_isSharedCheck_481_; 
v_k_466_ = lean_ctor_get(v_l_441_, 1);
v_v_467_ = lean_ctor_get(v_l_441_, 2);
v_isSharedCheck_481_ = !lean_is_exclusive(v_l_441_);
if (v_isSharedCheck_481_ == 0)
{
lean_object* v_unused_482_; lean_object* v_unused_483_; lean_object* v_unused_484_; 
v_unused_482_ = lean_ctor_get(v_l_441_, 4);
lean_dec(v_unused_482_);
v_unused_483_ = lean_ctor_get(v_l_441_, 3);
lean_dec(v_unused_483_);
v_unused_484_ = lean_ctor_get(v_l_441_, 0);
lean_dec(v_unused_484_);
v___x_469_ = v_l_441_;
v_isShared_470_ = v_isSharedCheck_481_;
goto v_resetjp_468_;
}
else
{
lean_inc(v_v_467_);
lean_inc(v_k_466_);
lean_dec(v_l_441_);
v___x_469_ = lean_box(0);
v_isShared_470_ = v_isSharedCheck_481_;
goto v_resetjp_468_;
}
v_resetjp_468_:
{
lean_object* v___x_471_; lean_object* v___x_473_; 
v___x_471_ = lean_unsigned_to_nat(3u);
if (v_isShared_470_ == 0)
{
lean_ctor_set(v___x_469_, 4, v_r_442_);
lean_ctor_set(v___x_469_, 3, v_r_442_);
lean_ctor_set(v___x_469_, 2, v_v_344_);
lean_ctor_set(v___x_469_, 1, v_k_343_);
lean_ctor_set(v___x_469_, 0, v___x_352_);
v___x_473_ = v___x_469_;
goto v_reusejp_472_;
}
else
{
lean_object* v_reuseFailAlloc_480_; 
v_reuseFailAlloc_480_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_480_, 0, v___x_352_);
lean_ctor_set(v_reuseFailAlloc_480_, 1, v_k_343_);
lean_ctor_set(v_reuseFailAlloc_480_, 2, v_v_344_);
lean_ctor_set(v_reuseFailAlloc_480_, 3, v_r_442_);
lean_ctor_set(v_reuseFailAlloc_480_, 4, v_r_442_);
v___x_473_ = v_reuseFailAlloc_480_;
goto v_reusejp_472_;
}
v_reusejp_472_:
{
lean_object* v___x_475_; 
if (v_isShared_465_ == 0)
{
lean_ctor_set(v___x_464_, 3, v_r_442_);
lean_ctor_set(v___x_464_, 0, v___x_352_);
v___x_475_ = v___x_464_;
goto v_reusejp_474_;
}
else
{
lean_object* v_reuseFailAlloc_479_; 
v_reuseFailAlloc_479_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_479_, 0, v___x_352_);
lean_ctor_set(v_reuseFailAlloc_479_, 1, v_k_461_);
lean_ctor_set(v_reuseFailAlloc_479_, 2, v_v_462_);
lean_ctor_set(v_reuseFailAlloc_479_, 3, v_r_442_);
lean_ctor_set(v_reuseFailAlloc_479_, 4, v_r_442_);
v___x_475_ = v_reuseFailAlloc_479_;
goto v_reusejp_474_;
}
v_reusejp_474_:
{
lean_object* v___x_477_; 
if (v_isShared_349_ == 0)
{
lean_ctor_set(v___x_348_, 4, v___x_475_);
lean_ctor_set(v___x_348_, 3, v___x_473_);
lean_ctor_set(v___x_348_, 2, v_v_467_);
lean_ctor_set(v___x_348_, 1, v_k_466_);
lean_ctor_set(v___x_348_, 0, v___x_471_);
v___x_477_ = v___x_348_;
goto v_reusejp_476_;
}
else
{
lean_object* v_reuseFailAlloc_478_; 
v_reuseFailAlloc_478_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_478_, 0, v___x_471_);
lean_ctor_set(v_reuseFailAlloc_478_, 1, v_k_466_);
lean_ctor_set(v_reuseFailAlloc_478_, 2, v_v_467_);
lean_ctor_set(v_reuseFailAlloc_478_, 3, v___x_473_);
lean_ctor_set(v_reuseFailAlloc_478_, 4, v___x_475_);
v___x_477_ = v_reuseFailAlloc_478_;
goto v_reusejp_476_;
}
v_reusejp_476_:
{
return v___x_477_;
}
}
}
}
}
}
}
else
{
lean_object* v_r_489_; 
v_r_489_ = lean_ctor_get(v_r_346_, 4);
lean_inc(v_r_489_);
if (lean_obj_tag(v_r_489_) == 0)
{
lean_object* v_k_490_; lean_object* v_v_491_; lean_object* v___x_493_; uint8_t v_isShared_494_; uint8_t v_isSharedCheck_502_; 
v_k_490_ = lean_ctor_get(v_r_346_, 1);
v_v_491_ = lean_ctor_get(v_r_346_, 2);
v_isSharedCheck_502_ = !lean_is_exclusive(v_r_346_);
if (v_isSharedCheck_502_ == 0)
{
lean_object* v_unused_503_; lean_object* v_unused_504_; lean_object* v_unused_505_; 
v_unused_503_ = lean_ctor_get(v_r_346_, 4);
lean_dec(v_unused_503_);
v_unused_504_ = lean_ctor_get(v_r_346_, 3);
lean_dec(v_unused_504_);
v_unused_505_ = lean_ctor_get(v_r_346_, 0);
lean_dec(v_unused_505_);
v___x_493_ = v_r_346_;
v_isShared_494_ = v_isSharedCheck_502_;
goto v_resetjp_492_;
}
else
{
lean_inc(v_v_491_);
lean_inc(v_k_490_);
lean_dec(v_r_346_);
v___x_493_ = lean_box(0);
v_isShared_494_ = v_isSharedCheck_502_;
goto v_resetjp_492_;
}
v_resetjp_492_:
{
lean_object* v___x_495_; lean_object* v___x_497_; 
v___x_495_ = lean_unsigned_to_nat(3u);
if (v_isShared_494_ == 0)
{
lean_ctor_set(v___x_493_, 4, v_l_441_);
lean_ctor_set(v___x_493_, 2, v_v_344_);
lean_ctor_set(v___x_493_, 1, v_k_343_);
lean_ctor_set(v___x_493_, 0, v___x_352_);
v___x_497_ = v___x_493_;
goto v_reusejp_496_;
}
else
{
lean_object* v_reuseFailAlloc_501_; 
v_reuseFailAlloc_501_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_501_, 0, v___x_352_);
lean_ctor_set(v_reuseFailAlloc_501_, 1, v_k_343_);
lean_ctor_set(v_reuseFailAlloc_501_, 2, v_v_344_);
lean_ctor_set(v_reuseFailAlloc_501_, 3, v_l_441_);
lean_ctor_set(v_reuseFailAlloc_501_, 4, v_l_441_);
v___x_497_ = v_reuseFailAlloc_501_;
goto v_reusejp_496_;
}
v_reusejp_496_:
{
lean_object* v___x_499_; 
if (v_isShared_349_ == 0)
{
lean_ctor_set(v___x_348_, 4, v_r_489_);
lean_ctor_set(v___x_348_, 3, v___x_497_);
lean_ctor_set(v___x_348_, 2, v_v_491_);
lean_ctor_set(v___x_348_, 1, v_k_490_);
lean_ctor_set(v___x_348_, 0, v___x_495_);
v___x_499_ = v___x_348_;
goto v_reusejp_498_;
}
else
{
lean_object* v_reuseFailAlloc_500_; 
v_reuseFailAlloc_500_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_500_, 0, v___x_495_);
lean_ctor_set(v_reuseFailAlloc_500_, 1, v_k_490_);
lean_ctor_set(v_reuseFailAlloc_500_, 2, v_v_491_);
lean_ctor_set(v_reuseFailAlloc_500_, 3, v___x_497_);
lean_ctor_set(v_reuseFailAlloc_500_, 4, v_r_489_);
v___x_499_ = v_reuseFailAlloc_500_;
goto v_reusejp_498_;
}
v_reusejp_498_:
{
return v___x_499_;
}
}
}
}
else
{
lean_object* v_size_506_; lean_object* v_k_507_; lean_object* v_v_508_; lean_object* v___x_510_; uint8_t v_isShared_511_; uint8_t v_isSharedCheck_519_; 
v_size_506_ = lean_ctor_get(v_r_346_, 0);
v_k_507_ = lean_ctor_get(v_r_346_, 1);
v_v_508_ = lean_ctor_get(v_r_346_, 2);
v_isSharedCheck_519_ = !lean_is_exclusive(v_r_346_);
if (v_isSharedCheck_519_ == 0)
{
lean_object* v_unused_520_; lean_object* v_unused_521_; 
v_unused_520_ = lean_ctor_get(v_r_346_, 4);
lean_dec(v_unused_520_);
v_unused_521_ = lean_ctor_get(v_r_346_, 3);
lean_dec(v_unused_521_);
v___x_510_ = v_r_346_;
v_isShared_511_ = v_isSharedCheck_519_;
goto v_resetjp_509_;
}
else
{
lean_inc(v_v_508_);
lean_inc(v_k_507_);
lean_inc(v_size_506_);
lean_dec(v_r_346_);
v___x_510_ = lean_box(0);
v_isShared_511_ = v_isSharedCheck_519_;
goto v_resetjp_509_;
}
v_resetjp_509_:
{
lean_object* v___x_513_; 
if (v_isShared_511_ == 0)
{
lean_ctor_set(v___x_510_, 3, v_r_489_);
v___x_513_ = v___x_510_;
goto v_reusejp_512_;
}
else
{
lean_object* v_reuseFailAlloc_518_; 
v_reuseFailAlloc_518_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_518_, 0, v_size_506_);
lean_ctor_set(v_reuseFailAlloc_518_, 1, v_k_507_);
lean_ctor_set(v_reuseFailAlloc_518_, 2, v_v_508_);
lean_ctor_set(v_reuseFailAlloc_518_, 3, v_r_489_);
lean_ctor_set(v_reuseFailAlloc_518_, 4, v_r_489_);
v___x_513_ = v_reuseFailAlloc_518_;
goto v_reusejp_512_;
}
v_reusejp_512_:
{
lean_object* v___x_514_; lean_object* v___x_516_; 
v___x_514_ = lean_unsigned_to_nat(2u);
if (v_isShared_349_ == 0)
{
lean_ctor_set(v___x_348_, 4, v___x_513_);
lean_ctor_set(v___x_348_, 3, v_r_489_);
lean_ctor_set(v___x_348_, 0, v___x_514_);
v___x_516_ = v___x_348_;
goto v_reusejp_515_;
}
else
{
lean_object* v_reuseFailAlloc_517_; 
v_reuseFailAlloc_517_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_517_, 0, v___x_514_);
lean_ctor_set(v_reuseFailAlloc_517_, 1, v_k_343_);
lean_ctor_set(v_reuseFailAlloc_517_, 2, v_v_344_);
lean_ctor_set(v_reuseFailAlloc_517_, 3, v_r_489_);
lean_ctor_set(v_reuseFailAlloc_517_, 4, v___x_513_);
v___x_516_ = v_reuseFailAlloc_517_;
goto v_reusejp_515_;
}
v_reusejp_515_:
{
return v___x_516_;
}
}
}
}
}
}
else
{
lean_object* v___x_523_; 
if (v_isShared_349_ == 0)
{
lean_ctor_set(v___x_348_, 3, v_r_346_);
lean_ctor_set(v___x_348_, 0, v___x_352_);
v___x_523_ = v___x_348_;
goto v_reusejp_522_;
}
else
{
lean_object* v_reuseFailAlloc_524_; 
v_reuseFailAlloc_524_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_524_, 0, v___x_352_);
lean_ctor_set(v_reuseFailAlloc_524_, 1, v_k_343_);
lean_ctor_set(v_reuseFailAlloc_524_, 2, v_v_344_);
lean_ctor_set(v_reuseFailAlloc_524_, 3, v_r_346_);
lean_ctor_set(v_reuseFailAlloc_524_, 4, v_r_346_);
v___x_523_ = v_reuseFailAlloc_524_;
goto v_reusejp_522_;
}
v_reusejp_522_:
{
return v___x_523_;
}
}
}
}
case 1:
{
lean_del_object(v___x_348_);
lean_dec(v_v_344_);
lean_dec(v_k_343_);
if (lean_obj_tag(v_l_345_) == 0)
{
if (lean_obj_tag(v_r_346_) == 0)
{
lean_object* v_size_525_; lean_object* v_k_526_; lean_object* v_v_527_; lean_object* v_l_528_; lean_object* v_r_529_; lean_object* v_size_530_; lean_object* v_k_531_; lean_object* v_v_532_; lean_object* v_l_533_; lean_object* v_r_534_; lean_object* v___x_535_; uint8_t v___x_536_; 
v_size_525_ = lean_ctor_get(v_l_345_, 0);
v_k_526_ = lean_ctor_get(v_l_345_, 1);
v_v_527_ = lean_ctor_get(v_l_345_, 2);
v_l_528_ = lean_ctor_get(v_l_345_, 3);
v_r_529_ = lean_ctor_get(v_l_345_, 4);
lean_inc(v_r_529_);
v_size_530_ = lean_ctor_get(v_r_346_, 0);
v_k_531_ = lean_ctor_get(v_r_346_, 1);
v_v_532_ = lean_ctor_get(v_r_346_, 2);
v_l_533_ = lean_ctor_get(v_r_346_, 3);
lean_inc(v_l_533_);
v_r_534_ = lean_ctor_get(v_r_346_, 4);
v___x_535_ = lean_unsigned_to_nat(1u);
v___x_536_ = lean_nat_dec_lt(v_size_525_, v_size_530_);
if (v___x_536_ == 0)
{
lean_object* v___x_538_; uint8_t v_isShared_539_; uint8_t v_isSharedCheck_672_; 
lean_inc(v_l_528_);
lean_inc(v_v_527_);
lean_inc(v_k_526_);
v_isSharedCheck_672_ = !lean_is_exclusive(v_l_345_);
if (v_isSharedCheck_672_ == 0)
{
lean_object* v_unused_673_; lean_object* v_unused_674_; lean_object* v_unused_675_; lean_object* v_unused_676_; lean_object* v_unused_677_; 
v_unused_673_ = lean_ctor_get(v_l_345_, 4);
lean_dec(v_unused_673_);
v_unused_674_ = lean_ctor_get(v_l_345_, 3);
lean_dec(v_unused_674_);
v_unused_675_ = lean_ctor_get(v_l_345_, 2);
lean_dec(v_unused_675_);
v_unused_676_ = lean_ctor_get(v_l_345_, 1);
lean_dec(v_unused_676_);
v_unused_677_ = lean_ctor_get(v_l_345_, 0);
lean_dec(v_unused_677_);
v___x_538_ = v_l_345_;
v_isShared_539_ = v_isSharedCheck_672_;
goto v_resetjp_537_;
}
else
{
lean_dec(v_l_345_);
v___x_538_ = lean_box(0);
v_isShared_539_ = v_isSharedCheck_672_;
goto v_resetjp_537_;
}
v_resetjp_537_:
{
lean_object* v___x_540_; lean_object* v_tree_541_; 
v___x_540_ = l_Std_DTreeMap_Internal_Impl_maxView___redArg(v_k_526_, v_v_527_, v_l_528_, v_r_529_);
v_tree_541_ = lean_ctor_get(v___x_540_, 2);
if (lean_obj_tag(v_tree_541_) == 0)
{
lean_object* v_k_542_; lean_object* v_v_543_; lean_object* v_size_544_; lean_object* v___x_545_; lean_object* v___x_546_; uint8_t v___x_547_; 
lean_inc_ref(v_tree_541_);
v_k_542_ = lean_ctor_get(v___x_540_, 0);
lean_inc(v_k_542_);
v_v_543_ = lean_ctor_get(v___x_540_, 1);
lean_inc(v_v_543_);
lean_dec_ref(v___x_540_);
v_size_544_ = lean_ctor_get(v_tree_541_, 0);
v___x_545_ = lean_unsigned_to_nat(3u);
v___x_546_ = lean_nat_mul(v___x_545_, v_size_544_);
v___x_547_ = lean_nat_dec_lt(v___x_546_, v_size_530_);
lean_dec(v___x_546_);
if (v___x_547_ == 0)
{
lean_object* v___x_548_; lean_object* v___x_549_; lean_object* v___x_551_; 
lean_dec(v_l_533_);
v___x_548_ = lean_nat_add(v___x_535_, v_size_544_);
v___x_549_ = lean_nat_add(v___x_548_, v_size_530_);
lean_dec(v___x_548_);
if (v_isShared_539_ == 0)
{
lean_ctor_set(v___x_538_, 4, v_r_346_);
lean_ctor_set(v___x_538_, 3, v_tree_541_);
lean_ctor_set(v___x_538_, 2, v_v_543_);
lean_ctor_set(v___x_538_, 1, v_k_542_);
lean_ctor_set(v___x_538_, 0, v___x_549_);
v___x_551_ = v___x_538_;
goto v_reusejp_550_;
}
else
{
lean_object* v_reuseFailAlloc_552_; 
v_reuseFailAlloc_552_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_552_, 0, v___x_549_);
lean_ctor_set(v_reuseFailAlloc_552_, 1, v_k_542_);
lean_ctor_set(v_reuseFailAlloc_552_, 2, v_v_543_);
lean_ctor_set(v_reuseFailAlloc_552_, 3, v_tree_541_);
lean_ctor_set(v_reuseFailAlloc_552_, 4, v_r_346_);
v___x_551_ = v_reuseFailAlloc_552_;
goto v_reusejp_550_;
}
v_reusejp_550_:
{
return v___x_551_;
}
}
else
{
lean_object* v___x_554_; uint8_t v_isShared_555_; uint8_t v_isSharedCheck_607_; 
lean_inc(v_r_534_);
lean_inc(v_v_532_);
lean_inc(v_k_531_);
lean_inc(v_size_530_);
v_isSharedCheck_607_ = !lean_is_exclusive(v_r_346_);
if (v_isSharedCheck_607_ == 0)
{
lean_object* v_unused_608_; lean_object* v_unused_609_; lean_object* v_unused_610_; lean_object* v_unused_611_; lean_object* v_unused_612_; 
v_unused_608_ = lean_ctor_get(v_r_346_, 4);
lean_dec(v_unused_608_);
v_unused_609_ = lean_ctor_get(v_r_346_, 3);
lean_dec(v_unused_609_);
v_unused_610_ = lean_ctor_get(v_r_346_, 2);
lean_dec(v_unused_610_);
v_unused_611_ = lean_ctor_get(v_r_346_, 1);
lean_dec(v_unused_611_);
v_unused_612_ = lean_ctor_get(v_r_346_, 0);
lean_dec(v_unused_612_);
v___x_554_ = v_r_346_;
v_isShared_555_ = v_isSharedCheck_607_;
goto v_resetjp_553_;
}
else
{
lean_dec(v_r_346_);
v___x_554_ = lean_box(0);
v_isShared_555_ = v_isSharedCheck_607_;
goto v_resetjp_553_;
}
v_resetjp_553_:
{
lean_object* v_size_556_; lean_object* v_k_557_; lean_object* v_v_558_; lean_object* v_l_559_; lean_object* v_r_560_; lean_object* v_size_561_; lean_object* v___x_562_; lean_object* v___x_563_; uint8_t v___x_564_; 
v_size_556_ = lean_ctor_get(v_l_533_, 0);
v_k_557_ = lean_ctor_get(v_l_533_, 1);
v_v_558_ = lean_ctor_get(v_l_533_, 2);
v_l_559_ = lean_ctor_get(v_l_533_, 3);
v_r_560_ = lean_ctor_get(v_l_533_, 4);
v_size_561_ = lean_ctor_get(v_r_534_, 0);
v___x_562_ = lean_unsigned_to_nat(2u);
v___x_563_ = lean_nat_mul(v___x_562_, v_size_561_);
v___x_564_ = lean_nat_dec_lt(v_size_556_, v___x_563_);
lean_dec(v___x_563_);
if (v___x_564_ == 0)
{
lean_object* v___x_566_; uint8_t v_isShared_567_; uint8_t v_isSharedCheck_592_; 
lean_inc(v_r_560_);
lean_inc(v_l_559_);
lean_inc(v_v_558_);
lean_inc(v_k_557_);
v_isSharedCheck_592_ = !lean_is_exclusive(v_l_533_);
if (v_isSharedCheck_592_ == 0)
{
lean_object* v_unused_593_; lean_object* v_unused_594_; lean_object* v_unused_595_; lean_object* v_unused_596_; lean_object* v_unused_597_; 
v_unused_593_ = lean_ctor_get(v_l_533_, 4);
lean_dec(v_unused_593_);
v_unused_594_ = lean_ctor_get(v_l_533_, 3);
lean_dec(v_unused_594_);
v_unused_595_ = lean_ctor_get(v_l_533_, 2);
lean_dec(v_unused_595_);
v_unused_596_ = lean_ctor_get(v_l_533_, 1);
lean_dec(v_unused_596_);
v_unused_597_ = lean_ctor_get(v_l_533_, 0);
lean_dec(v_unused_597_);
v___x_566_ = v_l_533_;
v_isShared_567_ = v_isSharedCheck_592_;
goto v_resetjp_565_;
}
else
{
lean_dec(v_l_533_);
v___x_566_ = lean_box(0);
v_isShared_567_ = v_isSharedCheck_592_;
goto v_resetjp_565_;
}
v_resetjp_565_:
{
lean_object* v___x_568_; lean_object* v___x_569_; lean_object* v___y_571_; lean_object* v___y_572_; lean_object* v___y_573_; lean_object* v___y_582_; 
v___x_568_ = lean_nat_add(v___x_535_, v_size_544_);
v___x_569_ = lean_nat_add(v___x_568_, v_size_530_);
lean_dec(v_size_530_);
if (lean_obj_tag(v_l_559_) == 0)
{
lean_object* v_size_590_; 
v_size_590_ = lean_ctor_get(v_l_559_, 0);
lean_inc(v_size_590_);
v___y_582_ = v_size_590_;
goto v___jp_581_;
}
else
{
lean_object* v___x_591_; 
v___x_591_ = lean_unsigned_to_nat(0u);
v___y_582_ = v___x_591_;
goto v___jp_581_;
}
v___jp_570_:
{
lean_object* v___x_574_; lean_object* v___x_576_; 
v___x_574_ = lean_nat_add(v___y_571_, v___y_573_);
lean_dec(v___y_573_);
lean_dec(v___y_571_);
if (v_isShared_567_ == 0)
{
lean_ctor_set(v___x_566_, 4, v_r_534_);
lean_ctor_set(v___x_566_, 3, v_r_560_);
lean_ctor_set(v___x_566_, 2, v_v_532_);
lean_ctor_set(v___x_566_, 1, v_k_531_);
lean_ctor_set(v___x_566_, 0, v___x_574_);
v___x_576_ = v___x_566_;
goto v_reusejp_575_;
}
else
{
lean_object* v_reuseFailAlloc_580_; 
v_reuseFailAlloc_580_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_580_, 0, v___x_574_);
lean_ctor_set(v_reuseFailAlloc_580_, 1, v_k_531_);
lean_ctor_set(v_reuseFailAlloc_580_, 2, v_v_532_);
lean_ctor_set(v_reuseFailAlloc_580_, 3, v_r_560_);
lean_ctor_set(v_reuseFailAlloc_580_, 4, v_r_534_);
v___x_576_ = v_reuseFailAlloc_580_;
goto v_reusejp_575_;
}
v_reusejp_575_:
{
lean_object* v___x_578_; 
if (v_isShared_555_ == 0)
{
lean_ctor_set(v___x_554_, 4, v___x_576_);
lean_ctor_set(v___x_554_, 3, v___y_572_);
lean_ctor_set(v___x_554_, 2, v_v_558_);
lean_ctor_set(v___x_554_, 1, v_k_557_);
lean_ctor_set(v___x_554_, 0, v___x_569_);
v___x_578_ = v___x_554_;
goto v_reusejp_577_;
}
else
{
lean_object* v_reuseFailAlloc_579_; 
v_reuseFailAlloc_579_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_579_, 0, v___x_569_);
lean_ctor_set(v_reuseFailAlloc_579_, 1, v_k_557_);
lean_ctor_set(v_reuseFailAlloc_579_, 2, v_v_558_);
lean_ctor_set(v_reuseFailAlloc_579_, 3, v___y_572_);
lean_ctor_set(v_reuseFailAlloc_579_, 4, v___x_576_);
v___x_578_ = v_reuseFailAlloc_579_;
goto v_reusejp_577_;
}
v_reusejp_577_:
{
return v___x_578_;
}
}
}
v___jp_581_:
{
lean_object* v___x_583_; lean_object* v___x_585_; 
v___x_583_ = lean_nat_add(v___x_568_, v___y_582_);
lean_dec(v___y_582_);
lean_dec(v___x_568_);
if (v_isShared_539_ == 0)
{
lean_ctor_set(v___x_538_, 4, v_l_559_);
lean_ctor_set(v___x_538_, 3, v_tree_541_);
lean_ctor_set(v___x_538_, 2, v_v_543_);
lean_ctor_set(v___x_538_, 1, v_k_542_);
lean_ctor_set(v___x_538_, 0, v___x_583_);
v___x_585_ = v___x_538_;
goto v_reusejp_584_;
}
else
{
lean_object* v_reuseFailAlloc_589_; 
v_reuseFailAlloc_589_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_589_, 0, v___x_583_);
lean_ctor_set(v_reuseFailAlloc_589_, 1, v_k_542_);
lean_ctor_set(v_reuseFailAlloc_589_, 2, v_v_543_);
lean_ctor_set(v_reuseFailAlloc_589_, 3, v_tree_541_);
lean_ctor_set(v_reuseFailAlloc_589_, 4, v_l_559_);
v___x_585_ = v_reuseFailAlloc_589_;
goto v_reusejp_584_;
}
v_reusejp_584_:
{
lean_object* v___x_586_; 
v___x_586_ = lean_nat_add(v___x_535_, v_size_561_);
if (lean_obj_tag(v_r_560_) == 0)
{
lean_object* v_size_587_; 
v_size_587_ = lean_ctor_get(v_r_560_, 0);
lean_inc(v_size_587_);
v___y_571_ = v___x_586_;
v___y_572_ = v___x_585_;
v___y_573_ = v_size_587_;
goto v___jp_570_;
}
else
{
lean_object* v___x_588_; 
v___x_588_ = lean_unsigned_to_nat(0u);
v___y_571_ = v___x_586_;
v___y_572_ = v___x_585_;
v___y_573_ = v___x_588_;
goto v___jp_570_;
}
}
}
}
}
else
{
lean_object* v___x_598_; lean_object* v___x_599_; lean_object* v___x_600_; lean_object* v___x_602_; 
v___x_598_ = lean_nat_add(v___x_535_, v_size_544_);
v___x_599_ = lean_nat_add(v___x_598_, v_size_530_);
lean_dec(v_size_530_);
v___x_600_ = lean_nat_add(v___x_598_, v_size_556_);
lean_dec(v___x_598_);
if (v_isShared_555_ == 0)
{
lean_ctor_set(v___x_554_, 4, v_l_533_);
lean_ctor_set(v___x_554_, 3, v_tree_541_);
lean_ctor_set(v___x_554_, 2, v_v_543_);
lean_ctor_set(v___x_554_, 1, v_k_542_);
lean_ctor_set(v___x_554_, 0, v___x_600_);
v___x_602_ = v___x_554_;
goto v_reusejp_601_;
}
else
{
lean_object* v_reuseFailAlloc_606_; 
v_reuseFailAlloc_606_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_606_, 0, v___x_600_);
lean_ctor_set(v_reuseFailAlloc_606_, 1, v_k_542_);
lean_ctor_set(v_reuseFailAlloc_606_, 2, v_v_543_);
lean_ctor_set(v_reuseFailAlloc_606_, 3, v_tree_541_);
lean_ctor_set(v_reuseFailAlloc_606_, 4, v_l_533_);
v___x_602_ = v_reuseFailAlloc_606_;
goto v_reusejp_601_;
}
v_reusejp_601_:
{
lean_object* v___x_604_; 
if (v_isShared_539_ == 0)
{
lean_ctor_set(v___x_538_, 4, v_r_534_);
lean_ctor_set(v___x_538_, 3, v___x_602_);
lean_ctor_set(v___x_538_, 2, v_v_532_);
lean_ctor_set(v___x_538_, 1, v_k_531_);
lean_ctor_set(v___x_538_, 0, v___x_599_);
v___x_604_ = v___x_538_;
goto v_reusejp_603_;
}
else
{
lean_object* v_reuseFailAlloc_605_; 
v_reuseFailAlloc_605_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_605_, 0, v___x_599_);
lean_ctor_set(v_reuseFailAlloc_605_, 1, v_k_531_);
lean_ctor_set(v_reuseFailAlloc_605_, 2, v_v_532_);
lean_ctor_set(v_reuseFailAlloc_605_, 3, v___x_602_);
lean_ctor_set(v_reuseFailAlloc_605_, 4, v_r_534_);
v___x_604_ = v_reuseFailAlloc_605_;
goto v_reusejp_603_;
}
v_reusejp_603_:
{
return v___x_604_;
}
}
}
}
}
}
else
{
lean_object* v___x_614_; uint8_t v_isShared_615_; uint8_t v_isSharedCheck_666_; 
lean_inc(v_r_534_);
lean_inc(v_v_532_);
lean_inc(v_k_531_);
lean_inc(v_size_530_);
v_isSharedCheck_666_ = !lean_is_exclusive(v_r_346_);
if (v_isSharedCheck_666_ == 0)
{
lean_object* v_unused_667_; lean_object* v_unused_668_; lean_object* v_unused_669_; lean_object* v_unused_670_; lean_object* v_unused_671_; 
v_unused_667_ = lean_ctor_get(v_r_346_, 4);
lean_dec(v_unused_667_);
v_unused_668_ = lean_ctor_get(v_r_346_, 3);
lean_dec(v_unused_668_);
v_unused_669_ = lean_ctor_get(v_r_346_, 2);
lean_dec(v_unused_669_);
v_unused_670_ = lean_ctor_get(v_r_346_, 1);
lean_dec(v_unused_670_);
v_unused_671_ = lean_ctor_get(v_r_346_, 0);
lean_dec(v_unused_671_);
v___x_614_ = v_r_346_;
v_isShared_615_ = v_isSharedCheck_666_;
goto v_resetjp_613_;
}
else
{
lean_dec(v_r_346_);
v___x_614_ = lean_box(0);
v_isShared_615_ = v_isSharedCheck_666_;
goto v_resetjp_613_;
}
v_resetjp_613_:
{
if (lean_obj_tag(v_l_533_) == 0)
{
if (lean_obj_tag(v_r_534_) == 0)
{
lean_object* v_k_616_; lean_object* v_v_617_; lean_object* v_size_618_; lean_object* v___x_619_; lean_object* v___x_620_; lean_object* v___x_622_; 
lean_inc(v_tree_541_);
v_k_616_ = lean_ctor_get(v___x_540_, 0);
lean_inc(v_k_616_);
v_v_617_ = lean_ctor_get(v___x_540_, 1);
lean_inc(v_v_617_);
lean_dec_ref(v___x_540_);
v_size_618_ = lean_ctor_get(v_l_533_, 0);
v___x_619_ = lean_nat_add(v___x_535_, v_size_530_);
lean_dec(v_size_530_);
v___x_620_ = lean_nat_add(v___x_535_, v_size_618_);
if (v_isShared_615_ == 0)
{
lean_ctor_set(v___x_614_, 4, v_l_533_);
lean_ctor_set(v___x_614_, 3, v_tree_541_);
lean_ctor_set(v___x_614_, 2, v_v_617_);
lean_ctor_set(v___x_614_, 1, v_k_616_);
lean_ctor_set(v___x_614_, 0, v___x_620_);
v___x_622_ = v___x_614_;
goto v_reusejp_621_;
}
else
{
lean_object* v_reuseFailAlloc_626_; 
v_reuseFailAlloc_626_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_626_, 0, v___x_620_);
lean_ctor_set(v_reuseFailAlloc_626_, 1, v_k_616_);
lean_ctor_set(v_reuseFailAlloc_626_, 2, v_v_617_);
lean_ctor_set(v_reuseFailAlloc_626_, 3, v_tree_541_);
lean_ctor_set(v_reuseFailAlloc_626_, 4, v_l_533_);
v___x_622_ = v_reuseFailAlloc_626_;
goto v_reusejp_621_;
}
v_reusejp_621_:
{
lean_object* v___x_624_; 
if (v_isShared_539_ == 0)
{
lean_ctor_set(v___x_538_, 4, v_r_534_);
lean_ctor_set(v___x_538_, 3, v___x_622_);
lean_ctor_set(v___x_538_, 2, v_v_532_);
lean_ctor_set(v___x_538_, 1, v_k_531_);
lean_ctor_set(v___x_538_, 0, v___x_619_);
v___x_624_ = v___x_538_;
goto v_reusejp_623_;
}
else
{
lean_object* v_reuseFailAlloc_625_; 
v_reuseFailAlloc_625_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_625_, 0, v___x_619_);
lean_ctor_set(v_reuseFailAlloc_625_, 1, v_k_531_);
lean_ctor_set(v_reuseFailAlloc_625_, 2, v_v_532_);
lean_ctor_set(v_reuseFailAlloc_625_, 3, v___x_622_);
lean_ctor_set(v_reuseFailAlloc_625_, 4, v_r_534_);
v___x_624_ = v_reuseFailAlloc_625_;
goto v_reusejp_623_;
}
v_reusejp_623_:
{
return v___x_624_;
}
}
}
else
{
lean_object* v_k_627_; lean_object* v_v_628_; lean_object* v_k_629_; lean_object* v_v_630_; lean_object* v___x_632_; uint8_t v_isShared_633_; uint8_t v_isSharedCheck_644_; 
lean_dec(v_size_530_);
v_k_627_ = lean_ctor_get(v___x_540_, 0);
lean_inc(v_k_627_);
v_v_628_ = lean_ctor_get(v___x_540_, 1);
lean_inc(v_v_628_);
lean_dec_ref(v___x_540_);
v_k_629_ = lean_ctor_get(v_l_533_, 1);
v_v_630_ = lean_ctor_get(v_l_533_, 2);
v_isSharedCheck_644_ = !lean_is_exclusive(v_l_533_);
if (v_isSharedCheck_644_ == 0)
{
lean_object* v_unused_645_; lean_object* v_unused_646_; lean_object* v_unused_647_; 
v_unused_645_ = lean_ctor_get(v_l_533_, 4);
lean_dec(v_unused_645_);
v_unused_646_ = lean_ctor_get(v_l_533_, 3);
lean_dec(v_unused_646_);
v_unused_647_ = lean_ctor_get(v_l_533_, 0);
lean_dec(v_unused_647_);
v___x_632_ = v_l_533_;
v_isShared_633_ = v_isSharedCheck_644_;
goto v_resetjp_631_;
}
else
{
lean_inc(v_v_630_);
lean_inc(v_k_629_);
lean_dec(v_l_533_);
v___x_632_ = lean_box(0);
v_isShared_633_ = v_isSharedCheck_644_;
goto v_resetjp_631_;
}
v_resetjp_631_:
{
lean_object* v___x_634_; lean_object* v___x_636_; 
v___x_634_ = lean_unsigned_to_nat(3u);
if (v_isShared_633_ == 0)
{
lean_ctor_set(v___x_632_, 4, v_r_534_);
lean_ctor_set(v___x_632_, 3, v_r_534_);
lean_ctor_set(v___x_632_, 2, v_v_628_);
lean_ctor_set(v___x_632_, 1, v_k_627_);
lean_ctor_set(v___x_632_, 0, v___x_535_);
v___x_636_ = v___x_632_;
goto v_reusejp_635_;
}
else
{
lean_object* v_reuseFailAlloc_643_; 
v_reuseFailAlloc_643_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_643_, 0, v___x_535_);
lean_ctor_set(v_reuseFailAlloc_643_, 1, v_k_627_);
lean_ctor_set(v_reuseFailAlloc_643_, 2, v_v_628_);
lean_ctor_set(v_reuseFailAlloc_643_, 3, v_r_534_);
lean_ctor_set(v_reuseFailAlloc_643_, 4, v_r_534_);
v___x_636_ = v_reuseFailAlloc_643_;
goto v_reusejp_635_;
}
v_reusejp_635_:
{
lean_object* v___x_638_; 
if (v_isShared_615_ == 0)
{
lean_ctor_set(v___x_614_, 3, v_r_534_);
lean_ctor_set(v___x_614_, 0, v___x_535_);
v___x_638_ = v___x_614_;
goto v_reusejp_637_;
}
else
{
lean_object* v_reuseFailAlloc_642_; 
v_reuseFailAlloc_642_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_642_, 0, v___x_535_);
lean_ctor_set(v_reuseFailAlloc_642_, 1, v_k_531_);
lean_ctor_set(v_reuseFailAlloc_642_, 2, v_v_532_);
lean_ctor_set(v_reuseFailAlloc_642_, 3, v_r_534_);
lean_ctor_set(v_reuseFailAlloc_642_, 4, v_r_534_);
v___x_638_ = v_reuseFailAlloc_642_;
goto v_reusejp_637_;
}
v_reusejp_637_:
{
lean_object* v___x_640_; 
if (v_isShared_539_ == 0)
{
lean_ctor_set(v___x_538_, 4, v___x_638_);
lean_ctor_set(v___x_538_, 3, v___x_636_);
lean_ctor_set(v___x_538_, 2, v_v_630_);
lean_ctor_set(v___x_538_, 1, v_k_629_);
lean_ctor_set(v___x_538_, 0, v___x_634_);
v___x_640_ = v___x_538_;
goto v_reusejp_639_;
}
else
{
lean_object* v_reuseFailAlloc_641_; 
v_reuseFailAlloc_641_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_641_, 0, v___x_634_);
lean_ctor_set(v_reuseFailAlloc_641_, 1, v_k_629_);
lean_ctor_set(v_reuseFailAlloc_641_, 2, v_v_630_);
lean_ctor_set(v_reuseFailAlloc_641_, 3, v___x_636_);
lean_ctor_set(v_reuseFailAlloc_641_, 4, v___x_638_);
v___x_640_ = v_reuseFailAlloc_641_;
goto v_reusejp_639_;
}
v_reusejp_639_:
{
return v___x_640_;
}
}
}
}
}
}
else
{
if (lean_obj_tag(v_r_534_) == 0)
{
lean_object* v_k_648_; lean_object* v_v_649_; lean_object* v___x_650_; lean_object* v___x_652_; 
lean_dec(v_size_530_);
v_k_648_ = lean_ctor_get(v___x_540_, 0);
lean_inc(v_k_648_);
v_v_649_ = lean_ctor_get(v___x_540_, 1);
lean_inc(v_v_649_);
lean_dec_ref(v___x_540_);
v___x_650_ = lean_unsigned_to_nat(3u);
if (v_isShared_615_ == 0)
{
lean_ctor_set(v___x_614_, 4, v_l_533_);
lean_ctor_set(v___x_614_, 2, v_v_649_);
lean_ctor_set(v___x_614_, 1, v_k_648_);
lean_ctor_set(v___x_614_, 0, v___x_535_);
v___x_652_ = v___x_614_;
goto v_reusejp_651_;
}
else
{
lean_object* v_reuseFailAlloc_656_; 
v_reuseFailAlloc_656_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_656_, 0, v___x_535_);
lean_ctor_set(v_reuseFailAlloc_656_, 1, v_k_648_);
lean_ctor_set(v_reuseFailAlloc_656_, 2, v_v_649_);
lean_ctor_set(v_reuseFailAlloc_656_, 3, v_l_533_);
lean_ctor_set(v_reuseFailAlloc_656_, 4, v_l_533_);
v___x_652_ = v_reuseFailAlloc_656_;
goto v_reusejp_651_;
}
v_reusejp_651_:
{
lean_object* v___x_654_; 
if (v_isShared_539_ == 0)
{
lean_ctor_set(v___x_538_, 4, v_r_534_);
lean_ctor_set(v___x_538_, 3, v___x_652_);
lean_ctor_set(v___x_538_, 2, v_v_532_);
lean_ctor_set(v___x_538_, 1, v_k_531_);
lean_ctor_set(v___x_538_, 0, v___x_650_);
v___x_654_ = v___x_538_;
goto v_reusejp_653_;
}
else
{
lean_object* v_reuseFailAlloc_655_; 
v_reuseFailAlloc_655_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_655_, 0, v___x_650_);
lean_ctor_set(v_reuseFailAlloc_655_, 1, v_k_531_);
lean_ctor_set(v_reuseFailAlloc_655_, 2, v_v_532_);
lean_ctor_set(v_reuseFailAlloc_655_, 3, v___x_652_);
lean_ctor_set(v_reuseFailAlloc_655_, 4, v_r_534_);
v___x_654_ = v_reuseFailAlloc_655_;
goto v_reusejp_653_;
}
v_reusejp_653_:
{
return v___x_654_;
}
}
}
else
{
lean_object* v_k_657_; lean_object* v_v_658_; lean_object* v___x_660_; 
v_k_657_ = lean_ctor_get(v___x_540_, 0);
lean_inc(v_k_657_);
v_v_658_ = lean_ctor_get(v___x_540_, 1);
lean_inc(v_v_658_);
lean_dec_ref(v___x_540_);
if (v_isShared_615_ == 0)
{
lean_ctor_set(v___x_614_, 3, v_r_534_);
v___x_660_ = v___x_614_;
goto v_reusejp_659_;
}
else
{
lean_object* v_reuseFailAlloc_665_; 
v_reuseFailAlloc_665_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_665_, 0, v_size_530_);
lean_ctor_set(v_reuseFailAlloc_665_, 1, v_k_531_);
lean_ctor_set(v_reuseFailAlloc_665_, 2, v_v_532_);
lean_ctor_set(v_reuseFailAlloc_665_, 3, v_r_534_);
lean_ctor_set(v_reuseFailAlloc_665_, 4, v_r_534_);
v___x_660_ = v_reuseFailAlloc_665_;
goto v_reusejp_659_;
}
v_reusejp_659_:
{
lean_object* v___x_661_; lean_object* v___x_663_; 
v___x_661_ = lean_unsigned_to_nat(2u);
if (v_isShared_539_ == 0)
{
lean_ctor_set(v___x_538_, 4, v___x_660_);
lean_ctor_set(v___x_538_, 3, v_r_534_);
lean_ctor_set(v___x_538_, 2, v_v_658_);
lean_ctor_set(v___x_538_, 1, v_k_657_);
lean_ctor_set(v___x_538_, 0, v___x_661_);
v___x_663_ = v___x_538_;
goto v_reusejp_662_;
}
else
{
lean_object* v_reuseFailAlloc_664_; 
v_reuseFailAlloc_664_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_664_, 0, v___x_661_);
lean_ctor_set(v_reuseFailAlloc_664_, 1, v_k_657_);
lean_ctor_set(v_reuseFailAlloc_664_, 2, v_v_658_);
lean_ctor_set(v_reuseFailAlloc_664_, 3, v_r_534_);
lean_ctor_set(v_reuseFailAlloc_664_, 4, v___x_660_);
v___x_663_ = v_reuseFailAlloc_664_;
goto v_reusejp_662_;
}
v_reusejp_662_:
{
return v___x_663_;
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
lean_object* v___x_679_; uint8_t v_isShared_680_; uint8_t v_isSharedCheck_830_; 
lean_inc(v_r_534_);
lean_inc(v_v_532_);
lean_inc(v_k_531_);
v_isSharedCheck_830_ = !lean_is_exclusive(v_r_346_);
if (v_isSharedCheck_830_ == 0)
{
lean_object* v_unused_831_; lean_object* v_unused_832_; lean_object* v_unused_833_; lean_object* v_unused_834_; lean_object* v_unused_835_; 
v_unused_831_ = lean_ctor_get(v_r_346_, 4);
lean_dec(v_unused_831_);
v_unused_832_ = lean_ctor_get(v_r_346_, 3);
lean_dec(v_unused_832_);
v_unused_833_ = lean_ctor_get(v_r_346_, 2);
lean_dec(v_unused_833_);
v_unused_834_ = lean_ctor_get(v_r_346_, 1);
lean_dec(v_unused_834_);
v_unused_835_ = lean_ctor_get(v_r_346_, 0);
lean_dec(v_unused_835_);
v___x_679_ = v_r_346_;
v_isShared_680_ = v_isSharedCheck_830_;
goto v_resetjp_678_;
}
else
{
lean_dec(v_r_346_);
v___x_679_ = lean_box(0);
v_isShared_680_ = v_isSharedCheck_830_;
goto v_resetjp_678_;
}
v_resetjp_678_:
{
lean_object* v___x_681_; lean_object* v_tree_682_; 
v___x_681_ = l_Std_DTreeMap_Internal_Impl_minView___redArg(v_k_531_, v_v_532_, v_l_533_, v_r_534_);
v_tree_682_ = lean_ctor_get(v___x_681_, 2);
lean_inc(v_tree_682_);
if (lean_obj_tag(v_tree_682_) == 0)
{
lean_object* v_k_683_; lean_object* v_v_684_; lean_object* v_size_685_; lean_object* v___x_686_; lean_object* v___x_687_; uint8_t v___x_688_; 
v_k_683_ = lean_ctor_get(v___x_681_, 0);
lean_inc(v_k_683_);
v_v_684_ = lean_ctor_get(v___x_681_, 1);
lean_inc(v_v_684_);
lean_dec_ref(v___x_681_);
v_size_685_ = lean_ctor_get(v_tree_682_, 0);
v___x_686_ = lean_unsigned_to_nat(3u);
v___x_687_ = lean_nat_mul(v___x_686_, v_size_685_);
v___x_688_ = lean_nat_dec_lt(v___x_687_, v_size_525_);
lean_dec(v___x_687_);
if (v___x_688_ == 0)
{
lean_object* v___x_689_; lean_object* v___x_690_; lean_object* v___x_692_; 
lean_dec(v_r_529_);
v___x_689_ = lean_nat_add(v___x_535_, v_size_525_);
v___x_690_ = lean_nat_add(v___x_689_, v_size_685_);
lean_dec(v___x_689_);
if (v_isShared_680_ == 0)
{
lean_ctor_set(v___x_679_, 4, v_tree_682_);
lean_ctor_set(v___x_679_, 3, v_l_345_);
lean_ctor_set(v___x_679_, 2, v_v_684_);
lean_ctor_set(v___x_679_, 1, v_k_683_);
lean_ctor_set(v___x_679_, 0, v___x_690_);
v___x_692_ = v___x_679_;
goto v_reusejp_691_;
}
else
{
lean_object* v_reuseFailAlloc_693_; 
v_reuseFailAlloc_693_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_693_, 0, v___x_690_);
lean_ctor_set(v_reuseFailAlloc_693_, 1, v_k_683_);
lean_ctor_set(v_reuseFailAlloc_693_, 2, v_v_684_);
lean_ctor_set(v_reuseFailAlloc_693_, 3, v_l_345_);
lean_ctor_set(v_reuseFailAlloc_693_, 4, v_tree_682_);
v___x_692_ = v_reuseFailAlloc_693_;
goto v_reusejp_691_;
}
v_reusejp_691_:
{
return v___x_692_;
}
}
else
{
lean_object* v___x_695_; uint8_t v_isShared_696_; uint8_t v_isSharedCheck_759_; 
lean_inc(v_l_528_);
lean_inc(v_v_527_);
lean_inc(v_k_526_);
lean_inc(v_size_525_);
v_isSharedCheck_759_ = !lean_is_exclusive(v_l_345_);
if (v_isSharedCheck_759_ == 0)
{
lean_object* v_unused_760_; lean_object* v_unused_761_; lean_object* v_unused_762_; lean_object* v_unused_763_; lean_object* v_unused_764_; 
v_unused_760_ = lean_ctor_get(v_l_345_, 4);
lean_dec(v_unused_760_);
v_unused_761_ = lean_ctor_get(v_l_345_, 3);
lean_dec(v_unused_761_);
v_unused_762_ = lean_ctor_get(v_l_345_, 2);
lean_dec(v_unused_762_);
v_unused_763_ = lean_ctor_get(v_l_345_, 1);
lean_dec(v_unused_763_);
v_unused_764_ = lean_ctor_get(v_l_345_, 0);
lean_dec(v_unused_764_);
v___x_695_ = v_l_345_;
v_isShared_696_ = v_isSharedCheck_759_;
goto v_resetjp_694_;
}
else
{
lean_dec(v_l_345_);
v___x_695_ = lean_box(0);
v_isShared_696_ = v_isSharedCheck_759_;
goto v_resetjp_694_;
}
v_resetjp_694_:
{
lean_object* v_size_697_; lean_object* v_size_698_; lean_object* v_k_699_; lean_object* v_v_700_; lean_object* v_l_701_; lean_object* v_r_702_; lean_object* v___x_703_; lean_object* v___x_704_; uint8_t v___x_705_; 
v_size_697_ = lean_ctor_get(v_l_528_, 0);
v_size_698_ = lean_ctor_get(v_r_529_, 0);
v_k_699_ = lean_ctor_get(v_r_529_, 1);
v_v_700_ = lean_ctor_get(v_r_529_, 2);
v_l_701_ = lean_ctor_get(v_r_529_, 3);
v_r_702_ = lean_ctor_get(v_r_529_, 4);
v___x_703_ = lean_unsigned_to_nat(2u);
v___x_704_ = lean_nat_mul(v___x_703_, v_size_697_);
v___x_705_ = lean_nat_dec_lt(v_size_698_, v___x_704_);
lean_dec(v___x_704_);
if (v___x_705_ == 0)
{
lean_object* v___x_707_; uint8_t v_isShared_708_; uint8_t v_isSharedCheck_743_; 
lean_inc(v_r_702_);
lean_inc(v_l_701_);
lean_inc(v_v_700_);
lean_inc(v_k_699_);
lean_del_object(v___x_695_);
v_isSharedCheck_743_ = !lean_is_exclusive(v_r_529_);
if (v_isSharedCheck_743_ == 0)
{
lean_object* v_unused_744_; lean_object* v_unused_745_; lean_object* v_unused_746_; lean_object* v_unused_747_; lean_object* v_unused_748_; 
v_unused_744_ = lean_ctor_get(v_r_529_, 4);
lean_dec(v_unused_744_);
v_unused_745_ = lean_ctor_get(v_r_529_, 3);
lean_dec(v_unused_745_);
v_unused_746_ = lean_ctor_get(v_r_529_, 2);
lean_dec(v_unused_746_);
v_unused_747_ = lean_ctor_get(v_r_529_, 1);
lean_dec(v_unused_747_);
v_unused_748_ = lean_ctor_get(v_r_529_, 0);
lean_dec(v_unused_748_);
v___x_707_ = v_r_529_;
v_isShared_708_ = v_isSharedCheck_743_;
goto v_resetjp_706_;
}
else
{
lean_dec(v_r_529_);
v___x_707_ = lean_box(0);
v_isShared_708_ = v_isSharedCheck_743_;
goto v_resetjp_706_;
}
v_resetjp_706_:
{
lean_object* v___x_709_; lean_object* v___x_710_; lean_object* v___y_712_; lean_object* v___y_713_; lean_object* v___y_714_; lean_object* v___x_731_; lean_object* v___y_733_; 
v___x_709_ = lean_nat_add(v___x_535_, v_size_525_);
lean_dec(v_size_525_);
v___x_710_ = lean_nat_add(v___x_709_, v_size_685_);
lean_dec(v___x_709_);
v___x_731_ = lean_nat_add(v___x_535_, v_size_697_);
if (lean_obj_tag(v_l_701_) == 0)
{
lean_object* v_size_741_; 
v_size_741_ = lean_ctor_get(v_l_701_, 0);
lean_inc(v_size_741_);
v___y_733_ = v_size_741_;
goto v___jp_732_;
}
else
{
lean_object* v___x_742_; 
v___x_742_ = lean_unsigned_to_nat(0u);
v___y_733_ = v___x_742_;
goto v___jp_732_;
}
v___jp_711_:
{
lean_object* v___x_715_; lean_object* v___x_717_; 
v___x_715_ = lean_nat_add(v___y_713_, v___y_714_);
lean_dec(v___y_714_);
lean_dec(v___y_713_);
lean_inc_ref(v_tree_682_);
if (v_isShared_708_ == 0)
{
lean_ctor_set(v___x_707_, 4, v_tree_682_);
lean_ctor_set(v___x_707_, 3, v_r_702_);
lean_ctor_set(v___x_707_, 2, v_v_684_);
lean_ctor_set(v___x_707_, 1, v_k_683_);
lean_ctor_set(v___x_707_, 0, v___x_715_);
v___x_717_ = v___x_707_;
goto v_reusejp_716_;
}
else
{
lean_object* v_reuseFailAlloc_730_; 
v_reuseFailAlloc_730_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_730_, 0, v___x_715_);
lean_ctor_set(v_reuseFailAlloc_730_, 1, v_k_683_);
lean_ctor_set(v_reuseFailAlloc_730_, 2, v_v_684_);
lean_ctor_set(v_reuseFailAlloc_730_, 3, v_r_702_);
lean_ctor_set(v_reuseFailAlloc_730_, 4, v_tree_682_);
v___x_717_ = v_reuseFailAlloc_730_;
goto v_reusejp_716_;
}
v_reusejp_716_:
{
lean_object* v___x_719_; uint8_t v_isShared_720_; uint8_t v_isSharedCheck_724_; 
v_isSharedCheck_724_ = !lean_is_exclusive(v_tree_682_);
if (v_isSharedCheck_724_ == 0)
{
lean_object* v_unused_725_; lean_object* v_unused_726_; lean_object* v_unused_727_; lean_object* v_unused_728_; lean_object* v_unused_729_; 
v_unused_725_ = lean_ctor_get(v_tree_682_, 4);
lean_dec(v_unused_725_);
v_unused_726_ = lean_ctor_get(v_tree_682_, 3);
lean_dec(v_unused_726_);
v_unused_727_ = lean_ctor_get(v_tree_682_, 2);
lean_dec(v_unused_727_);
v_unused_728_ = lean_ctor_get(v_tree_682_, 1);
lean_dec(v_unused_728_);
v_unused_729_ = lean_ctor_get(v_tree_682_, 0);
lean_dec(v_unused_729_);
v___x_719_ = v_tree_682_;
v_isShared_720_ = v_isSharedCheck_724_;
goto v_resetjp_718_;
}
else
{
lean_dec(v_tree_682_);
v___x_719_ = lean_box(0);
v_isShared_720_ = v_isSharedCheck_724_;
goto v_resetjp_718_;
}
v_resetjp_718_:
{
lean_object* v___x_722_; 
if (v_isShared_720_ == 0)
{
lean_ctor_set(v___x_719_, 4, v___x_717_);
lean_ctor_set(v___x_719_, 3, v___y_712_);
lean_ctor_set(v___x_719_, 2, v_v_700_);
lean_ctor_set(v___x_719_, 1, v_k_699_);
lean_ctor_set(v___x_719_, 0, v___x_710_);
v___x_722_ = v___x_719_;
goto v_reusejp_721_;
}
else
{
lean_object* v_reuseFailAlloc_723_; 
v_reuseFailAlloc_723_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_723_, 0, v___x_710_);
lean_ctor_set(v_reuseFailAlloc_723_, 1, v_k_699_);
lean_ctor_set(v_reuseFailAlloc_723_, 2, v_v_700_);
lean_ctor_set(v_reuseFailAlloc_723_, 3, v___y_712_);
lean_ctor_set(v_reuseFailAlloc_723_, 4, v___x_717_);
v___x_722_ = v_reuseFailAlloc_723_;
goto v_reusejp_721_;
}
v_reusejp_721_:
{
return v___x_722_;
}
}
}
}
v___jp_732_:
{
lean_object* v___x_734_; lean_object* v___x_736_; 
v___x_734_ = lean_nat_add(v___x_731_, v___y_733_);
lean_dec(v___y_733_);
lean_dec(v___x_731_);
if (v_isShared_680_ == 0)
{
lean_ctor_set(v___x_679_, 4, v_l_701_);
lean_ctor_set(v___x_679_, 3, v_l_528_);
lean_ctor_set(v___x_679_, 2, v_v_527_);
lean_ctor_set(v___x_679_, 1, v_k_526_);
lean_ctor_set(v___x_679_, 0, v___x_734_);
v___x_736_ = v___x_679_;
goto v_reusejp_735_;
}
else
{
lean_object* v_reuseFailAlloc_740_; 
v_reuseFailAlloc_740_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_740_, 0, v___x_734_);
lean_ctor_set(v_reuseFailAlloc_740_, 1, v_k_526_);
lean_ctor_set(v_reuseFailAlloc_740_, 2, v_v_527_);
lean_ctor_set(v_reuseFailAlloc_740_, 3, v_l_528_);
lean_ctor_set(v_reuseFailAlloc_740_, 4, v_l_701_);
v___x_736_ = v_reuseFailAlloc_740_;
goto v_reusejp_735_;
}
v_reusejp_735_:
{
lean_object* v___x_737_; 
v___x_737_ = lean_nat_add(v___x_535_, v_size_685_);
if (lean_obj_tag(v_r_702_) == 0)
{
lean_object* v_size_738_; 
v_size_738_ = lean_ctor_get(v_r_702_, 0);
lean_inc(v_size_738_);
v___y_712_ = v___x_736_;
v___y_713_ = v___x_737_;
v___y_714_ = v_size_738_;
goto v___jp_711_;
}
else
{
lean_object* v___x_739_; 
v___x_739_ = lean_unsigned_to_nat(0u);
v___y_712_ = v___x_736_;
v___y_713_ = v___x_737_;
v___y_714_ = v___x_739_;
goto v___jp_711_;
}
}
}
}
}
else
{
lean_object* v___x_749_; lean_object* v___x_750_; lean_object* v___x_751_; lean_object* v___x_752_; lean_object* v___x_754_; 
v___x_749_ = lean_nat_add(v___x_535_, v_size_525_);
lean_dec(v_size_525_);
v___x_750_ = lean_nat_add(v___x_749_, v_size_685_);
lean_dec(v___x_749_);
v___x_751_ = lean_nat_add(v___x_535_, v_size_685_);
v___x_752_ = lean_nat_add(v___x_751_, v_size_698_);
lean_dec(v___x_751_);
if (v_isShared_680_ == 0)
{
lean_ctor_set(v___x_679_, 4, v_tree_682_);
lean_ctor_set(v___x_679_, 3, v_r_529_);
lean_ctor_set(v___x_679_, 2, v_v_684_);
lean_ctor_set(v___x_679_, 1, v_k_683_);
lean_ctor_set(v___x_679_, 0, v___x_752_);
v___x_754_ = v___x_679_;
goto v_reusejp_753_;
}
else
{
lean_object* v_reuseFailAlloc_758_; 
v_reuseFailAlloc_758_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_758_, 0, v___x_752_);
lean_ctor_set(v_reuseFailAlloc_758_, 1, v_k_683_);
lean_ctor_set(v_reuseFailAlloc_758_, 2, v_v_684_);
lean_ctor_set(v_reuseFailAlloc_758_, 3, v_r_529_);
lean_ctor_set(v_reuseFailAlloc_758_, 4, v_tree_682_);
v___x_754_ = v_reuseFailAlloc_758_;
goto v_reusejp_753_;
}
v_reusejp_753_:
{
lean_object* v___x_756_; 
if (v_isShared_696_ == 0)
{
lean_ctor_set(v___x_695_, 4, v___x_754_);
lean_ctor_set(v___x_695_, 0, v___x_750_);
v___x_756_ = v___x_695_;
goto v_reusejp_755_;
}
else
{
lean_object* v_reuseFailAlloc_757_; 
v_reuseFailAlloc_757_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_757_, 0, v___x_750_);
lean_ctor_set(v_reuseFailAlloc_757_, 1, v_k_526_);
lean_ctor_set(v_reuseFailAlloc_757_, 2, v_v_527_);
lean_ctor_set(v_reuseFailAlloc_757_, 3, v_l_528_);
lean_ctor_set(v_reuseFailAlloc_757_, 4, v___x_754_);
v___x_756_ = v_reuseFailAlloc_757_;
goto v_reusejp_755_;
}
v_reusejp_755_:
{
return v___x_756_;
}
}
}
}
}
}
else
{
if (lean_obj_tag(v_l_528_) == 0)
{
lean_object* v___x_766_; uint8_t v_isShared_767_; uint8_t v_isSharedCheck_788_; 
lean_inc_ref(v_l_528_);
lean_inc(v_v_527_);
lean_inc(v_k_526_);
lean_inc(v_size_525_);
v_isSharedCheck_788_ = !lean_is_exclusive(v_l_345_);
if (v_isSharedCheck_788_ == 0)
{
lean_object* v_unused_789_; lean_object* v_unused_790_; lean_object* v_unused_791_; lean_object* v_unused_792_; lean_object* v_unused_793_; 
v_unused_789_ = lean_ctor_get(v_l_345_, 4);
lean_dec(v_unused_789_);
v_unused_790_ = lean_ctor_get(v_l_345_, 3);
lean_dec(v_unused_790_);
v_unused_791_ = lean_ctor_get(v_l_345_, 2);
lean_dec(v_unused_791_);
v_unused_792_ = lean_ctor_get(v_l_345_, 1);
lean_dec(v_unused_792_);
v_unused_793_ = lean_ctor_get(v_l_345_, 0);
lean_dec(v_unused_793_);
v___x_766_ = v_l_345_;
v_isShared_767_ = v_isSharedCheck_788_;
goto v_resetjp_765_;
}
else
{
lean_dec(v_l_345_);
v___x_766_ = lean_box(0);
v_isShared_767_ = v_isSharedCheck_788_;
goto v_resetjp_765_;
}
v_resetjp_765_:
{
if (lean_obj_tag(v_r_529_) == 0)
{
lean_object* v_k_768_; lean_object* v_v_769_; lean_object* v_size_770_; lean_object* v___x_771_; lean_object* v___x_772_; lean_object* v___x_774_; 
v_k_768_ = lean_ctor_get(v___x_681_, 0);
lean_inc(v_k_768_);
v_v_769_ = lean_ctor_get(v___x_681_, 1);
lean_inc(v_v_769_);
lean_dec_ref(v___x_681_);
v_size_770_ = lean_ctor_get(v_r_529_, 0);
v___x_771_ = lean_nat_add(v___x_535_, v_size_525_);
lean_dec(v_size_525_);
v___x_772_ = lean_nat_add(v___x_535_, v_size_770_);
if (v_isShared_680_ == 0)
{
lean_ctor_set(v___x_679_, 4, v_tree_682_);
lean_ctor_set(v___x_679_, 3, v_r_529_);
lean_ctor_set(v___x_679_, 2, v_v_769_);
lean_ctor_set(v___x_679_, 1, v_k_768_);
lean_ctor_set(v___x_679_, 0, v___x_772_);
v___x_774_ = v___x_679_;
goto v_reusejp_773_;
}
else
{
lean_object* v_reuseFailAlloc_778_; 
v_reuseFailAlloc_778_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_778_, 0, v___x_772_);
lean_ctor_set(v_reuseFailAlloc_778_, 1, v_k_768_);
lean_ctor_set(v_reuseFailAlloc_778_, 2, v_v_769_);
lean_ctor_set(v_reuseFailAlloc_778_, 3, v_r_529_);
lean_ctor_set(v_reuseFailAlloc_778_, 4, v_tree_682_);
v___x_774_ = v_reuseFailAlloc_778_;
goto v_reusejp_773_;
}
v_reusejp_773_:
{
lean_object* v___x_776_; 
if (v_isShared_767_ == 0)
{
lean_ctor_set(v___x_766_, 4, v___x_774_);
lean_ctor_set(v___x_766_, 0, v___x_771_);
v___x_776_ = v___x_766_;
goto v_reusejp_775_;
}
else
{
lean_object* v_reuseFailAlloc_777_; 
v_reuseFailAlloc_777_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_777_, 0, v___x_771_);
lean_ctor_set(v_reuseFailAlloc_777_, 1, v_k_526_);
lean_ctor_set(v_reuseFailAlloc_777_, 2, v_v_527_);
lean_ctor_set(v_reuseFailAlloc_777_, 3, v_l_528_);
lean_ctor_set(v_reuseFailAlloc_777_, 4, v___x_774_);
v___x_776_ = v_reuseFailAlloc_777_;
goto v_reusejp_775_;
}
v_reusejp_775_:
{
return v___x_776_;
}
}
}
else
{
lean_object* v_k_779_; lean_object* v_v_780_; lean_object* v___x_781_; lean_object* v___x_783_; 
lean_dec(v_size_525_);
v_k_779_ = lean_ctor_get(v___x_681_, 0);
lean_inc(v_k_779_);
v_v_780_ = lean_ctor_get(v___x_681_, 1);
lean_inc(v_v_780_);
lean_dec_ref(v___x_681_);
v___x_781_ = lean_unsigned_to_nat(3u);
if (v_isShared_680_ == 0)
{
lean_ctor_set(v___x_679_, 4, v_r_529_);
lean_ctor_set(v___x_679_, 3, v_r_529_);
lean_ctor_set(v___x_679_, 2, v_v_780_);
lean_ctor_set(v___x_679_, 1, v_k_779_);
lean_ctor_set(v___x_679_, 0, v___x_535_);
v___x_783_ = v___x_679_;
goto v_reusejp_782_;
}
else
{
lean_object* v_reuseFailAlloc_787_; 
v_reuseFailAlloc_787_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_787_, 0, v___x_535_);
lean_ctor_set(v_reuseFailAlloc_787_, 1, v_k_779_);
lean_ctor_set(v_reuseFailAlloc_787_, 2, v_v_780_);
lean_ctor_set(v_reuseFailAlloc_787_, 3, v_r_529_);
lean_ctor_set(v_reuseFailAlloc_787_, 4, v_r_529_);
v___x_783_ = v_reuseFailAlloc_787_;
goto v_reusejp_782_;
}
v_reusejp_782_:
{
lean_object* v___x_785_; 
if (v_isShared_767_ == 0)
{
lean_ctor_set(v___x_766_, 4, v___x_783_);
lean_ctor_set(v___x_766_, 0, v___x_781_);
v___x_785_ = v___x_766_;
goto v_reusejp_784_;
}
else
{
lean_object* v_reuseFailAlloc_786_; 
v_reuseFailAlloc_786_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_786_, 0, v___x_781_);
lean_ctor_set(v_reuseFailAlloc_786_, 1, v_k_526_);
lean_ctor_set(v_reuseFailAlloc_786_, 2, v_v_527_);
lean_ctor_set(v_reuseFailAlloc_786_, 3, v_l_528_);
lean_ctor_set(v_reuseFailAlloc_786_, 4, v___x_783_);
v___x_785_ = v_reuseFailAlloc_786_;
goto v_reusejp_784_;
}
v_reusejp_784_:
{
return v___x_785_;
}
}
}
}
}
else
{
if (lean_obj_tag(v_r_529_) == 0)
{
lean_object* v___x_795_; uint8_t v_isShared_796_; uint8_t v_isSharedCheck_818_; 
lean_inc(v_l_528_);
lean_inc(v_v_527_);
lean_inc(v_k_526_);
v_isSharedCheck_818_ = !lean_is_exclusive(v_l_345_);
if (v_isSharedCheck_818_ == 0)
{
lean_object* v_unused_819_; lean_object* v_unused_820_; lean_object* v_unused_821_; lean_object* v_unused_822_; lean_object* v_unused_823_; 
v_unused_819_ = lean_ctor_get(v_l_345_, 4);
lean_dec(v_unused_819_);
v_unused_820_ = lean_ctor_get(v_l_345_, 3);
lean_dec(v_unused_820_);
v_unused_821_ = lean_ctor_get(v_l_345_, 2);
lean_dec(v_unused_821_);
v_unused_822_ = lean_ctor_get(v_l_345_, 1);
lean_dec(v_unused_822_);
v_unused_823_ = lean_ctor_get(v_l_345_, 0);
lean_dec(v_unused_823_);
v___x_795_ = v_l_345_;
v_isShared_796_ = v_isSharedCheck_818_;
goto v_resetjp_794_;
}
else
{
lean_dec(v_l_345_);
v___x_795_ = lean_box(0);
v_isShared_796_ = v_isSharedCheck_818_;
goto v_resetjp_794_;
}
v_resetjp_794_:
{
lean_object* v_k_797_; lean_object* v_v_798_; lean_object* v_k_799_; lean_object* v_v_800_; lean_object* v___x_802_; uint8_t v_isShared_803_; uint8_t v_isSharedCheck_814_; 
v_k_797_ = lean_ctor_get(v___x_681_, 0);
lean_inc(v_k_797_);
v_v_798_ = lean_ctor_get(v___x_681_, 1);
lean_inc(v_v_798_);
lean_dec_ref(v___x_681_);
v_k_799_ = lean_ctor_get(v_r_529_, 1);
v_v_800_ = lean_ctor_get(v_r_529_, 2);
v_isSharedCheck_814_ = !lean_is_exclusive(v_r_529_);
if (v_isSharedCheck_814_ == 0)
{
lean_object* v_unused_815_; lean_object* v_unused_816_; lean_object* v_unused_817_; 
v_unused_815_ = lean_ctor_get(v_r_529_, 4);
lean_dec(v_unused_815_);
v_unused_816_ = lean_ctor_get(v_r_529_, 3);
lean_dec(v_unused_816_);
v_unused_817_ = lean_ctor_get(v_r_529_, 0);
lean_dec(v_unused_817_);
v___x_802_ = v_r_529_;
v_isShared_803_ = v_isSharedCheck_814_;
goto v_resetjp_801_;
}
else
{
lean_inc(v_v_800_);
lean_inc(v_k_799_);
lean_dec(v_r_529_);
v___x_802_ = lean_box(0);
v_isShared_803_ = v_isSharedCheck_814_;
goto v_resetjp_801_;
}
v_resetjp_801_:
{
lean_object* v___x_804_; lean_object* v___x_806_; 
v___x_804_ = lean_unsigned_to_nat(3u);
if (v_isShared_803_ == 0)
{
lean_ctor_set(v___x_802_, 4, v_l_528_);
lean_ctor_set(v___x_802_, 3, v_l_528_);
lean_ctor_set(v___x_802_, 2, v_v_527_);
lean_ctor_set(v___x_802_, 1, v_k_526_);
lean_ctor_set(v___x_802_, 0, v___x_535_);
v___x_806_ = v___x_802_;
goto v_reusejp_805_;
}
else
{
lean_object* v_reuseFailAlloc_813_; 
v_reuseFailAlloc_813_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_813_, 0, v___x_535_);
lean_ctor_set(v_reuseFailAlloc_813_, 1, v_k_526_);
lean_ctor_set(v_reuseFailAlloc_813_, 2, v_v_527_);
lean_ctor_set(v_reuseFailAlloc_813_, 3, v_l_528_);
lean_ctor_set(v_reuseFailAlloc_813_, 4, v_l_528_);
v___x_806_ = v_reuseFailAlloc_813_;
goto v_reusejp_805_;
}
v_reusejp_805_:
{
lean_object* v___x_808_; 
if (v_isShared_680_ == 0)
{
lean_ctor_set(v___x_679_, 4, v_l_528_);
lean_ctor_set(v___x_679_, 3, v_l_528_);
lean_ctor_set(v___x_679_, 2, v_v_798_);
lean_ctor_set(v___x_679_, 1, v_k_797_);
lean_ctor_set(v___x_679_, 0, v___x_535_);
v___x_808_ = v___x_679_;
goto v_reusejp_807_;
}
else
{
lean_object* v_reuseFailAlloc_812_; 
v_reuseFailAlloc_812_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_812_, 0, v___x_535_);
lean_ctor_set(v_reuseFailAlloc_812_, 1, v_k_797_);
lean_ctor_set(v_reuseFailAlloc_812_, 2, v_v_798_);
lean_ctor_set(v_reuseFailAlloc_812_, 3, v_l_528_);
lean_ctor_set(v_reuseFailAlloc_812_, 4, v_l_528_);
v___x_808_ = v_reuseFailAlloc_812_;
goto v_reusejp_807_;
}
v_reusejp_807_:
{
lean_object* v___x_810_; 
if (v_isShared_796_ == 0)
{
lean_ctor_set(v___x_795_, 4, v___x_808_);
lean_ctor_set(v___x_795_, 3, v___x_806_);
lean_ctor_set(v___x_795_, 2, v_v_800_);
lean_ctor_set(v___x_795_, 1, v_k_799_);
lean_ctor_set(v___x_795_, 0, v___x_804_);
v___x_810_ = v___x_795_;
goto v_reusejp_809_;
}
else
{
lean_object* v_reuseFailAlloc_811_; 
v_reuseFailAlloc_811_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_811_, 0, v___x_804_);
lean_ctor_set(v_reuseFailAlloc_811_, 1, v_k_799_);
lean_ctor_set(v_reuseFailAlloc_811_, 2, v_v_800_);
lean_ctor_set(v_reuseFailAlloc_811_, 3, v___x_806_);
lean_ctor_set(v_reuseFailAlloc_811_, 4, v___x_808_);
v___x_810_ = v_reuseFailAlloc_811_;
goto v_reusejp_809_;
}
v_reusejp_809_:
{
return v___x_810_;
}
}
}
}
}
}
else
{
lean_object* v_k_824_; lean_object* v_v_825_; lean_object* v___x_826_; lean_object* v___x_828_; 
v_k_824_ = lean_ctor_get(v___x_681_, 0);
lean_inc(v_k_824_);
v_v_825_ = lean_ctor_get(v___x_681_, 1);
lean_inc(v_v_825_);
lean_dec_ref(v___x_681_);
v___x_826_ = lean_unsigned_to_nat(2u);
if (v_isShared_680_ == 0)
{
lean_ctor_set(v___x_679_, 4, v_r_529_);
lean_ctor_set(v___x_679_, 3, v_l_345_);
lean_ctor_set(v___x_679_, 2, v_v_825_);
lean_ctor_set(v___x_679_, 1, v_k_824_);
lean_ctor_set(v___x_679_, 0, v___x_826_);
v___x_828_ = v___x_679_;
goto v_reusejp_827_;
}
else
{
lean_object* v_reuseFailAlloc_829_; 
v_reuseFailAlloc_829_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_829_, 0, v___x_826_);
lean_ctor_set(v_reuseFailAlloc_829_, 1, v_k_824_);
lean_ctor_set(v_reuseFailAlloc_829_, 2, v_v_825_);
lean_ctor_set(v_reuseFailAlloc_829_, 3, v_l_345_);
lean_ctor_set(v_reuseFailAlloc_829_, 4, v_r_529_);
v___x_828_ = v_reuseFailAlloc_829_;
goto v_reusejp_827_;
}
v_reusejp_827_:
{
return v___x_828_;
}
}
}
}
}
}
}
else
{
return v_l_345_;
}
}
else
{
return v_r_346_;
}
}
default: 
{
lean_object* v_impl_836_; lean_object* v___x_837_; 
v_impl_836_ = l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_Options_erase_spec__0___redArg(v_k_341_, v_r_346_);
v___x_837_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_impl_836_) == 0)
{
if (lean_obj_tag(v_l_345_) == 0)
{
lean_object* v_size_838_; lean_object* v_size_839_; lean_object* v_k_840_; lean_object* v_v_841_; lean_object* v_l_842_; lean_object* v_r_843_; lean_object* v___x_844_; lean_object* v___x_845_; uint8_t v___x_846_; 
v_size_838_ = lean_ctor_get(v_impl_836_, 0);
v_size_839_ = lean_ctor_get(v_l_345_, 0);
v_k_840_ = lean_ctor_get(v_l_345_, 1);
v_v_841_ = lean_ctor_get(v_l_345_, 2);
v_l_842_ = lean_ctor_get(v_l_345_, 3);
v_r_843_ = lean_ctor_get(v_l_345_, 4);
lean_inc(v_r_843_);
v___x_844_ = lean_unsigned_to_nat(3u);
v___x_845_ = lean_nat_mul(v___x_844_, v_size_838_);
v___x_846_ = lean_nat_dec_lt(v___x_845_, v_size_839_);
lean_dec(v___x_845_);
if (v___x_846_ == 0)
{
lean_object* v___x_847_; lean_object* v___x_848_; lean_object* v___x_850_; 
lean_dec(v_r_843_);
v___x_847_ = lean_nat_add(v___x_837_, v_size_839_);
v___x_848_ = lean_nat_add(v___x_847_, v_size_838_);
lean_dec(v___x_847_);
if (v_isShared_349_ == 0)
{
lean_ctor_set(v___x_348_, 4, v_impl_836_);
lean_ctor_set(v___x_348_, 0, v___x_848_);
v___x_850_ = v___x_348_;
goto v_reusejp_849_;
}
else
{
lean_object* v_reuseFailAlloc_851_; 
v_reuseFailAlloc_851_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_851_, 0, v___x_848_);
lean_ctor_set(v_reuseFailAlloc_851_, 1, v_k_343_);
lean_ctor_set(v_reuseFailAlloc_851_, 2, v_v_344_);
lean_ctor_set(v_reuseFailAlloc_851_, 3, v_l_345_);
lean_ctor_set(v_reuseFailAlloc_851_, 4, v_impl_836_);
v___x_850_ = v_reuseFailAlloc_851_;
goto v_reusejp_849_;
}
v_reusejp_849_:
{
return v___x_850_;
}
}
else
{
lean_object* v___x_853_; uint8_t v_isShared_854_; uint8_t v_isSharedCheck_917_; 
lean_inc(v_l_842_);
lean_inc(v_v_841_);
lean_inc(v_k_840_);
lean_inc(v_size_839_);
v_isSharedCheck_917_ = !lean_is_exclusive(v_l_345_);
if (v_isSharedCheck_917_ == 0)
{
lean_object* v_unused_918_; lean_object* v_unused_919_; lean_object* v_unused_920_; lean_object* v_unused_921_; lean_object* v_unused_922_; 
v_unused_918_ = lean_ctor_get(v_l_345_, 4);
lean_dec(v_unused_918_);
v_unused_919_ = lean_ctor_get(v_l_345_, 3);
lean_dec(v_unused_919_);
v_unused_920_ = lean_ctor_get(v_l_345_, 2);
lean_dec(v_unused_920_);
v_unused_921_ = lean_ctor_get(v_l_345_, 1);
lean_dec(v_unused_921_);
v_unused_922_ = lean_ctor_get(v_l_345_, 0);
lean_dec(v_unused_922_);
v___x_853_ = v_l_345_;
v_isShared_854_ = v_isSharedCheck_917_;
goto v_resetjp_852_;
}
else
{
lean_dec(v_l_345_);
v___x_853_ = lean_box(0);
v_isShared_854_ = v_isSharedCheck_917_;
goto v_resetjp_852_;
}
v_resetjp_852_:
{
lean_object* v_size_855_; lean_object* v_size_856_; lean_object* v_k_857_; lean_object* v_v_858_; lean_object* v_l_859_; lean_object* v_r_860_; lean_object* v___x_861_; lean_object* v___x_862_; uint8_t v___x_863_; 
v_size_855_ = lean_ctor_get(v_l_842_, 0);
v_size_856_ = lean_ctor_get(v_r_843_, 0);
v_k_857_ = lean_ctor_get(v_r_843_, 1);
v_v_858_ = lean_ctor_get(v_r_843_, 2);
v_l_859_ = lean_ctor_get(v_r_843_, 3);
v_r_860_ = lean_ctor_get(v_r_843_, 4);
v___x_861_ = lean_unsigned_to_nat(2u);
v___x_862_ = lean_nat_mul(v___x_861_, v_size_855_);
v___x_863_ = lean_nat_dec_lt(v_size_856_, v___x_862_);
lean_dec(v___x_862_);
if (v___x_863_ == 0)
{
lean_object* v___x_865_; uint8_t v_isShared_866_; uint8_t v_isSharedCheck_892_; 
lean_inc(v_r_860_);
lean_inc(v_l_859_);
lean_inc(v_v_858_);
lean_inc(v_k_857_);
v_isSharedCheck_892_ = !lean_is_exclusive(v_r_843_);
if (v_isSharedCheck_892_ == 0)
{
lean_object* v_unused_893_; lean_object* v_unused_894_; lean_object* v_unused_895_; lean_object* v_unused_896_; lean_object* v_unused_897_; 
v_unused_893_ = lean_ctor_get(v_r_843_, 4);
lean_dec(v_unused_893_);
v_unused_894_ = lean_ctor_get(v_r_843_, 3);
lean_dec(v_unused_894_);
v_unused_895_ = lean_ctor_get(v_r_843_, 2);
lean_dec(v_unused_895_);
v_unused_896_ = lean_ctor_get(v_r_843_, 1);
lean_dec(v_unused_896_);
v_unused_897_ = lean_ctor_get(v_r_843_, 0);
lean_dec(v_unused_897_);
v___x_865_ = v_r_843_;
v_isShared_866_ = v_isSharedCheck_892_;
goto v_resetjp_864_;
}
else
{
lean_dec(v_r_843_);
v___x_865_ = lean_box(0);
v_isShared_866_ = v_isSharedCheck_892_;
goto v_resetjp_864_;
}
v_resetjp_864_:
{
lean_object* v___x_867_; lean_object* v___x_868_; lean_object* v___y_870_; lean_object* v___y_871_; lean_object* v___y_872_; lean_object* v___x_880_; lean_object* v___y_882_; 
v___x_867_ = lean_nat_add(v___x_837_, v_size_839_);
lean_dec(v_size_839_);
v___x_868_ = lean_nat_add(v___x_867_, v_size_838_);
lean_dec(v___x_867_);
v___x_880_ = lean_nat_add(v___x_837_, v_size_855_);
if (lean_obj_tag(v_l_859_) == 0)
{
lean_object* v_size_890_; 
v_size_890_ = lean_ctor_get(v_l_859_, 0);
lean_inc(v_size_890_);
v___y_882_ = v_size_890_;
goto v___jp_881_;
}
else
{
lean_object* v___x_891_; 
v___x_891_ = lean_unsigned_to_nat(0u);
v___y_882_ = v___x_891_;
goto v___jp_881_;
}
v___jp_869_:
{
lean_object* v___x_873_; lean_object* v___x_875_; 
v___x_873_ = lean_nat_add(v___y_871_, v___y_872_);
lean_dec(v___y_872_);
lean_dec(v___y_871_);
if (v_isShared_866_ == 0)
{
lean_ctor_set(v___x_865_, 4, v_impl_836_);
lean_ctor_set(v___x_865_, 3, v_r_860_);
lean_ctor_set(v___x_865_, 2, v_v_344_);
lean_ctor_set(v___x_865_, 1, v_k_343_);
lean_ctor_set(v___x_865_, 0, v___x_873_);
v___x_875_ = v___x_865_;
goto v_reusejp_874_;
}
else
{
lean_object* v_reuseFailAlloc_879_; 
v_reuseFailAlloc_879_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_879_, 0, v___x_873_);
lean_ctor_set(v_reuseFailAlloc_879_, 1, v_k_343_);
lean_ctor_set(v_reuseFailAlloc_879_, 2, v_v_344_);
lean_ctor_set(v_reuseFailAlloc_879_, 3, v_r_860_);
lean_ctor_set(v_reuseFailAlloc_879_, 4, v_impl_836_);
v___x_875_ = v_reuseFailAlloc_879_;
goto v_reusejp_874_;
}
v_reusejp_874_:
{
lean_object* v___x_877_; 
if (v_isShared_854_ == 0)
{
lean_ctor_set(v___x_853_, 4, v___x_875_);
lean_ctor_set(v___x_853_, 3, v___y_870_);
lean_ctor_set(v___x_853_, 2, v_v_858_);
lean_ctor_set(v___x_853_, 1, v_k_857_);
lean_ctor_set(v___x_853_, 0, v___x_868_);
v___x_877_ = v___x_853_;
goto v_reusejp_876_;
}
else
{
lean_object* v_reuseFailAlloc_878_; 
v_reuseFailAlloc_878_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_878_, 0, v___x_868_);
lean_ctor_set(v_reuseFailAlloc_878_, 1, v_k_857_);
lean_ctor_set(v_reuseFailAlloc_878_, 2, v_v_858_);
lean_ctor_set(v_reuseFailAlloc_878_, 3, v___y_870_);
lean_ctor_set(v_reuseFailAlloc_878_, 4, v___x_875_);
v___x_877_ = v_reuseFailAlloc_878_;
goto v_reusejp_876_;
}
v_reusejp_876_:
{
return v___x_877_;
}
}
}
v___jp_881_:
{
lean_object* v___x_883_; lean_object* v___x_885_; 
v___x_883_ = lean_nat_add(v___x_880_, v___y_882_);
lean_dec(v___y_882_);
lean_dec(v___x_880_);
if (v_isShared_349_ == 0)
{
lean_ctor_set(v___x_348_, 4, v_l_859_);
lean_ctor_set(v___x_348_, 3, v_l_842_);
lean_ctor_set(v___x_348_, 2, v_v_841_);
lean_ctor_set(v___x_348_, 1, v_k_840_);
lean_ctor_set(v___x_348_, 0, v___x_883_);
v___x_885_ = v___x_348_;
goto v_reusejp_884_;
}
else
{
lean_object* v_reuseFailAlloc_889_; 
v_reuseFailAlloc_889_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_889_, 0, v___x_883_);
lean_ctor_set(v_reuseFailAlloc_889_, 1, v_k_840_);
lean_ctor_set(v_reuseFailAlloc_889_, 2, v_v_841_);
lean_ctor_set(v_reuseFailAlloc_889_, 3, v_l_842_);
lean_ctor_set(v_reuseFailAlloc_889_, 4, v_l_859_);
v___x_885_ = v_reuseFailAlloc_889_;
goto v_reusejp_884_;
}
v_reusejp_884_:
{
lean_object* v___x_886_; 
v___x_886_ = lean_nat_add(v___x_837_, v_size_838_);
if (lean_obj_tag(v_r_860_) == 0)
{
lean_object* v_size_887_; 
v_size_887_ = lean_ctor_get(v_r_860_, 0);
lean_inc(v_size_887_);
v___y_870_ = v___x_885_;
v___y_871_ = v___x_886_;
v___y_872_ = v_size_887_;
goto v___jp_869_;
}
else
{
lean_object* v___x_888_; 
v___x_888_ = lean_unsigned_to_nat(0u);
v___y_870_ = v___x_885_;
v___y_871_ = v___x_886_;
v___y_872_ = v___x_888_;
goto v___jp_869_;
}
}
}
}
}
else
{
lean_object* v___x_898_; lean_object* v___x_899_; lean_object* v___x_900_; lean_object* v___x_901_; lean_object* v___x_903_; 
lean_del_object(v___x_348_);
v___x_898_ = lean_nat_add(v___x_837_, v_size_839_);
lean_dec(v_size_839_);
v___x_899_ = lean_nat_add(v___x_898_, v_size_838_);
lean_dec(v___x_898_);
v___x_900_ = lean_nat_add(v___x_837_, v_size_838_);
v___x_901_ = lean_nat_add(v___x_900_, v_size_856_);
lean_dec(v___x_900_);
lean_inc_ref(v_impl_836_);
if (v_isShared_854_ == 0)
{
lean_ctor_set(v___x_853_, 4, v_impl_836_);
lean_ctor_set(v___x_853_, 3, v_r_843_);
lean_ctor_set(v___x_853_, 2, v_v_344_);
lean_ctor_set(v___x_853_, 1, v_k_343_);
lean_ctor_set(v___x_853_, 0, v___x_901_);
v___x_903_ = v___x_853_;
goto v_reusejp_902_;
}
else
{
lean_object* v_reuseFailAlloc_916_; 
v_reuseFailAlloc_916_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_916_, 0, v___x_901_);
lean_ctor_set(v_reuseFailAlloc_916_, 1, v_k_343_);
lean_ctor_set(v_reuseFailAlloc_916_, 2, v_v_344_);
lean_ctor_set(v_reuseFailAlloc_916_, 3, v_r_843_);
lean_ctor_set(v_reuseFailAlloc_916_, 4, v_impl_836_);
v___x_903_ = v_reuseFailAlloc_916_;
goto v_reusejp_902_;
}
v_reusejp_902_:
{
lean_object* v___x_905_; uint8_t v_isShared_906_; uint8_t v_isSharedCheck_910_; 
v_isSharedCheck_910_ = !lean_is_exclusive(v_impl_836_);
if (v_isSharedCheck_910_ == 0)
{
lean_object* v_unused_911_; lean_object* v_unused_912_; lean_object* v_unused_913_; lean_object* v_unused_914_; lean_object* v_unused_915_; 
v_unused_911_ = lean_ctor_get(v_impl_836_, 4);
lean_dec(v_unused_911_);
v_unused_912_ = lean_ctor_get(v_impl_836_, 3);
lean_dec(v_unused_912_);
v_unused_913_ = lean_ctor_get(v_impl_836_, 2);
lean_dec(v_unused_913_);
v_unused_914_ = lean_ctor_get(v_impl_836_, 1);
lean_dec(v_unused_914_);
v_unused_915_ = lean_ctor_get(v_impl_836_, 0);
lean_dec(v_unused_915_);
v___x_905_ = v_impl_836_;
v_isShared_906_ = v_isSharedCheck_910_;
goto v_resetjp_904_;
}
else
{
lean_dec(v_impl_836_);
v___x_905_ = lean_box(0);
v_isShared_906_ = v_isSharedCheck_910_;
goto v_resetjp_904_;
}
v_resetjp_904_:
{
lean_object* v___x_908_; 
if (v_isShared_906_ == 0)
{
lean_ctor_set(v___x_905_, 4, v___x_903_);
lean_ctor_set(v___x_905_, 3, v_l_842_);
lean_ctor_set(v___x_905_, 2, v_v_841_);
lean_ctor_set(v___x_905_, 1, v_k_840_);
lean_ctor_set(v___x_905_, 0, v___x_899_);
v___x_908_ = v___x_905_;
goto v_reusejp_907_;
}
else
{
lean_object* v_reuseFailAlloc_909_; 
v_reuseFailAlloc_909_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_909_, 0, v___x_899_);
lean_ctor_set(v_reuseFailAlloc_909_, 1, v_k_840_);
lean_ctor_set(v_reuseFailAlloc_909_, 2, v_v_841_);
lean_ctor_set(v_reuseFailAlloc_909_, 3, v_l_842_);
lean_ctor_set(v_reuseFailAlloc_909_, 4, v___x_903_);
v___x_908_ = v_reuseFailAlloc_909_;
goto v_reusejp_907_;
}
v_reusejp_907_:
{
return v___x_908_;
}
}
}
}
}
}
}
else
{
lean_object* v_size_923_; lean_object* v___x_924_; lean_object* v___x_926_; 
v_size_923_ = lean_ctor_get(v_impl_836_, 0);
v___x_924_ = lean_nat_add(v___x_837_, v_size_923_);
if (v_isShared_349_ == 0)
{
lean_ctor_set(v___x_348_, 4, v_impl_836_);
lean_ctor_set(v___x_348_, 0, v___x_924_);
v___x_926_ = v___x_348_;
goto v_reusejp_925_;
}
else
{
lean_object* v_reuseFailAlloc_927_; 
v_reuseFailAlloc_927_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_927_, 0, v___x_924_);
lean_ctor_set(v_reuseFailAlloc_927_, 1, v_k_343_);
lean_ctor_set(v_reuseFailAlloc_927_, 2, v_v_344_);
lean_ctor_set(v_reuseFailAlloc_927_, 3, v_l_345_);
lean_ctor_set(v_reuseFailAlloc_927_, 4, v_impl_836_);
v___x_926_ = v_reuseFailAlloc_927_;
goto v_reusejp_925_;
}
v_reusejp_925_:
{
return v___x_926_;
}
}
}
else
{
if (lean_obj_tag(v_l_345_) == 0)
{
lean_object* v_l_928_; 
v_l_928_ = lean_ctor_get(v_l_345_, 3);
if (lean_obj_tag(v_l_928_) == 0)
{
lean_object* v_r_929_; 
lean_inc_ref(v_l_928_);
v_r_929_ = lean_ctor_get(v_l_345_, 4);
lean_inc(v_r_929_);
if (lean_obj_tag(v_r_929_) == 0)
{
lean_object* v_size_930_; lean_object* v_k_931_; lean_object* v_v_932_; lean_object* v___x_934_; uint8_t v_isShared_935_; uint8_t v_isSharedCheck_945_; 
v_size_930_ = lean_ctor_get(v_l_345_, 0);
v_k_931_ = lean_ctor_get(v_l_345_, 1);
v_v_932_ = lean_ctor_get(v_l_345_, 2);
v_isSharedCheck_945_ = !lean_is_exclusive(v_l_345_);
if (v_isSharedCheck_945_ == 0)
{
lean_object* v_unused_946_; lean_object* v_unused_947_; 
v_unused_946_ = lean_ctor_get(v_l_345_, 4);
lean_dec(v_unused_946_);
v_unused_947_ = lean_ctor_get(v_l_345_, 3);
lean_dec(v_unused_947_);
v___x_934_ = v_l_345_;
v_isShared_935_ = v_isSharedCheck_945_;
goto v_resetjp_933_;
}
else
{
lean_inc(v_v_932_);
lean_inc(v_k_931_);
lean_inc(v_size_930_);
lean_dec(v_l_345_);
v___x_934_ = lean_box(0);
v_isShared_935_ = v_isSharedCheck_945_;
goto v_resetjp_933_;
}
v_resetjp_933_:
{
lean_object* v_size_936_; lean_object* v___x_937_; lean_object* v___x_938_; lean_object* v___x_940_; 
v_size_936_ = lean_ctor_get(v_r_929_, 0);
v___x_937_ = lean_nat_add(v___x_837_, v_size_930_);
lean_dec(v_size_930_);
v___x_938_ = lean_nat_add(v___x_837_, v_size_936_);
if (v_isShared_935_ == 0)
{
lean_ctor_set(v___x_934_, 4, v_impl_836_);
lean_ctor_set(v___x_934_, 3, v_r_929_);
lean_ctor_set(v___x_934_, 2, v_v_344_);
lean_ctor_set(v___x_934_, 1, v_k_343_);
lean_ctor_set(v___x_934_, 0, v___x_938_);
v___x_940_ = v___x_934_;
goto v_reusejp_939_;
}
else
{
lean_object* v_reuseFailAlloc_944_; 
v_reuseFailAlloc_944_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_944_, 0, v___x_938_);
lean_ctor_set(v_reuseFailAlloc_944_, 1, v_k_343_);
lean_ctor_set(v_reuseFailAlloc_944_, 2, v_v_344_);
lean_ctor_set(v_reuseFailAlloc_944_, 3, v_r_929_);
lean_ctor_set(v_reuseFailAlloc_944_, 4, v_impl_836_);
v___x_940_ = v_reuseFailAlloc_944_;
goto v_reusejp_939_;
}
v_reusejp_939_:
{
lean_object* v___x_942_; 
if (v_isShared_349_ == 0)
{
lean_ctor_set(v___x_348_, 4, v___x_940_);
lean_ctor_set(v___x_348_, 3, v_l_928_);
lean_ctor_set(v___x_348_, 2, v_v_932_);
lean_ctor_set(v___x_348_, 1, v_k_931_);
lean_ctor_set(v___x_348_, 0, v___x_937_);
v___x_942_ = v___x_348_;
goto v_reusejp_941_;
}
else
{
lean_object* v_reuseFailAlloc_943_; 
v_reuseFailAlloc_943_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_943_, 0, v___x_937_);
lean_ctor_set(v_reuseFailAlloc_943_, 1, v_k_931_);
lean_ctor_set(v_reuseFailAlloc_943_, 2, v_v_932_);
lean_ctor_set(v_reuseFailAlloc_943_, 3, v_l_928_);
lean_ctor_set(v_reuseFailAlloc_943_, 4, v___x_940_);
v___x_942_ = v_reuseFailAlloc_943_;
goto v_reusejp_941_;
}
v_reusejp_941_:
{
return v___x_942_;
}
}
}
}
else
{
lean_object* v_k_948_; lean_object* v_v_949_; lean_object* v___x_951_; uint8_t v_isShared_952_; uint8_t v_isSharedCheck_960_; 
v_k_948_ = lean_ctor_get(v_l_345_, 1);
v_v_949_ = lean_ctor_get(v_l_345_, 2);
v_isSharedCheck_960_ = !lean_is_exclusive(v_l_345_);
if (v_isSharedCheck_960_ == 0)
{
lean_object* v_unused_961_; lean_object* v_unused_962_; lean_object* v_unused_963_; 
v_unused_961_ = lean_ctor_get(v_l_345_, 4);
lean_dec(v_unused_961_);
v_unused_962_ = lean_ctor_get(v_l_345_, 3);
lean_dec(v_unused_962_);
v_unused_963_ = lean_ctor_get(v_l_345_, 0);
lean_dec(v_unused_963_);
v___x_951_ = v_l_345_;
v_isShared_952_ = v_isSharedCheck_960_;
goto v_resetjp_950_;
}
else
{
lean_inc(v_v_949_);
lean_inc(v_k_948_);
lean_dec(v_l_345_);
v___x_951_ = lean_box(0);
v_isShared_952_ = v_isSharedCheck_960_;
goto v_resetjp_950_;
}
v_resetjp_950_:
{
lean_object* v___x_953_; lean_object* v___x_955_; 
v___x_953_ = lean_unsigned_to_nat(3u);
if (v_isShared_952_ == 0)
{
lean_ctor_set(v___x_951_, 3, v_r_929_);
lean_ctor_set(v___x_951_, 2, v_v_344_);
lean_ctor_set(v___x_951_, 1, v_k_343_);
lean_ctor_set(v___x_951_, 0, v___x_837_);
v___x_955_ = v___x_951_;
goto v_reusejp_954_;
}
else
{
lean_object* v_reuseFailAlloc_959_; 
v_reuseFailAlloc_959_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_959_, 0, v___x_837_);
lean_ctor_set(v_reuseFailAlloc_959_, 1, v_k_343_);
lean_ctor_set(v_reuseFailAlloc_959_, 2, v_v_344_);
lean_ctor_set(v_reuseFailAlloc_959_, 3, v_r_929_);
lean_ctor_set(v_reuseFailAlloc_959_, 4, v_r_929_);
v___x_955_ = v_reuseFailAlloc_959_;
goto v_reusejp_954_;
}
v_reusejp_954_:
{
lean_object* v___x_957_; 
if (v_isShared_349_ == 0)
{
lean_ctor_set(v___x_348_, 4, v___x_955_);
lean_ctor_set(v___x_348_, 3, v_l_928_);
lean_ctor_set(v___x_348_, 2, v_v_949_);
lean_ctor_set(v___x_348_, 1, v_k_948_);
lean_ctor_set(v___x_348_, 0, v___x_953_);
v___x_957_ = v___x_348_;
goto v_reusejp_956_;
}
else
{
lean_object* v_reuseFailAlloc_958_; 
v_reuseFailAlloc_958_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_958_, 0, v___x_953_);
lean_ctor_set(v_reuseFailAlloc_958_, 1, v_k_948_);
lean_ctor_set(v_reuseFailAlloc_958_, 2, v_v_949_);
lean_ctor_set(v_reuseFailAlloc_958_, 3, v_l_928_);
lean_ctor_set(v_reuseFailAlloc_958_, 4, v___x_955_);
v___x_957_ = v_reuseFailAlloc_958_;
goto v_reusejp_956_;
}
v_reusejp_956_:
{
return v___x_957_;
}
}
}
}
}
else
{
lean_object* v_r_964_; 
v_r_964_ = lean_ctor_get(v_l_345_, 4);
lean_inc(v_r_964_);
if (lean_obj_tag(v_r_964_) == 0)
{
lean_object* v_k_965_; lean_object* v_v_966_; lean_object* v___x_968_; uint8_t v_isShared_969_; uint8_t v_isSharedCheck_989_; 
lean_inc(v_l_928_);
v_k_965_ = lean_ctor_get(v_l_345_, 1);
v_v_966_ = lean_ctor_get(v_l_345_, 2);
v_isSharedCheck_989_ = !lean_is_exclusive(v_l_345_);
if (v_isSharedCheck_989_ == 0)
{
lean_object* v_unused_990_; lean_object* v_unused_991_; lean_object* v_unused_992_; 
v_unused_990_ = lean_ctor_get(v_l_345_, 4);
lean_dec(v_unused_990_);
v_unused_991_ = lean_ctor_get(v_l_345_, 3);
lean_dec(v_unused_991_);
v_unused_992_ = lean_ctor_get(v_l_345_, 0);
lean_dec(v_unused_992_);
v___x_968_ = v_l_345_;
v_isShared_969_ = v_isSharedCheck_989_;
goto v_resetjp_967_;
}
else
{
lean_inc(v_v_966_);
lean_inc(v_k_965_);
lean_dec(v_l_345_);
v___x_968_ = lean_box(0);
v_isShared_969_ = v_isSharedCheck_989_;
goto v_resetjp_967_;
}
v_resetjp_967_:
{
lean_object* v_k_970_; lean_object* v_v_971_; lean_object* v___x_973_; uint8_t v_isShared_974_; uint8_t v_isSharedCheck_985_; 
v_k_970_ = lean_ctor_get(v_r_964_, 1);
v_v_971_ = lean_ctor_get(v_r_964_, 2);
v_isSharedCheck_985_ = !lean_is_exclusive(v_r_964_);
if (v_isSharedCheck_985_ == 0)
{
lean_object* v_unused_986_; lean_object* v_unused_987_; lean_object* v_unused_988_; 
v_unused_986_ = lean_ctor_get(v_r_964_, 4);
lean_dec(v_unused_986_);
v_unused_987_ = lean_ctor_get(v_r_964_, 3);
lean_dec(v_unused_987_);
v_unused_988_ = lean_ctor_get(v_r_964_, 0);
lean_dec(v_unused_988_);
v___x_973_ = v_r_964_;
v_isShared_974_ = v_isSharedCheck_985_;
goto v_resetjp_972_;
}
else
{
lean_inc(v_v_971_);
lean_inc(v_k_970_);
lean_dec(v_r_964_);
v___x_973_ = lean_box(0);
v_isShared_974_ = v_isSharedCheck_985_;
goto v_resetjp_972_;
}
v_resetjp_972_:
{
lean_object* v___x_975_; lean_object* v___x_977_; 
v___x_975_ = lean_unsigned_to_nat(3u);
if (v_isShared_974_ == 0)
{
lean_ctor_set(v___x_973_, 4, v_l_928_);
lean_ctor_set(v___x_973_, 3, v_l_928_);
lean_ctor_set(v___x_973_, 2, v_v_966_);
lean_ctor_set(v___x_973_, 1, v_k_965_);
lean_ctor_set(v___x_973_, 0, v___x_837_);
v___x_977_ = v___x_973_;
goto v_reusejp_976_;
}
else
{
lean_object* v_reuseFailAlloc_984_; 
v_reuseFailAlloc_984_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_984_, 0, v___x_837_);
lean_ctor_set(v_reuseFailAlloc_984_, 1, v_k_965_);
lean_ctor_set(v_reuseFailAlloc_984_, 2, v_v_966_);
lean_ctor_set(v_reuseFailAlloc_984_, 3, v_l_928_);
lean_ctor_set(v_reuseFailAlloc_984_, 4, v_l_928_);
v___x_977_ = v_reuseFailAlloc_984_;
goto v_reusejp_976_;
}
v_reusejp_976_:
{
lean_object* v___x_979_; 
if (v_isShared_969_ == 0)
{
lean_ctor_set(v___x_968_, 4, v_l_928_);
lean_ctor_set(v___x_968_, 2, v_v_344_);
lean_ctor_set(v___x_968_, 1, v_k_343_);
lean_ctor_set(v___x_968_, 0, v___x_837_);
v___x_979_ = v___x_968_;
goto v_reusejp_978_;
}
else
{
lean_object* v_reuseFailAlloc_983_; 
v_reuseFailAlloc_983_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_983_, 0, v___x_837_);
lean_ctor_set(v_reuseFailAlloc_983_, 1, v_k_343_);
lean_ctor_set(v_reuseFailAlloc_983_, 2, v_v_344_);
lean_ctor_set(v_reuseFailAlloc_983_, 3, v_l_928_);
lean_ctor_set(v_reuseFailAlloc_983_, 4, v_l_928_);
v___x_979_ = v_reuseFailAlloc_983_;
goto v_reusejp_978_;
}
v_reusejp_978_:
{
lean_object* v___x_981_; 
if (v_isShared_349_ == 0)
{
lean_ctor_set(v___x_348_, 4, v___x_979_);
lean_ctor_set(v___x_348_, 3, v___x_977_);
lean_ctor_set(v___x_348_, 2, v_v_971_);
lean_ctor_set(v___x_348_, 1, v_k_970_);
lean_ctor_set(v___x_348_, 0, v___x_975_);
v___x_981_ = v___x_348_;
goto v_reusejp_980_;
}
else
{
lean_object* v_reuseFailAlloc_982_; 
v_reuseFailAlloc_982_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_982_, 0, v___x_975_);
lean_ctor_set(v_reuseFailAlloc_982_, 1, v_k_970_);
lean_ctor_set(v_reuseFailAlloc_982_, 2, v_v_971_);
lean_ctor_set(v_reuseFailAlloc_982_, 3, v___x_977_);
lean_ctor_set(v_reuseFailAlloc_982_, 4, v___x_979_);
v___x_981_ = v_reuseFailAlloc_982_;
goto v_reusejp_980_;
}
v_reusejp_980_:
{
return v___x_981_;
}
}
}
}
}
}
else
{
lean_object* v___x_993_; lean_object* v___x_995_; 
v___x_993_ = lean_unsigned_to_nat(2u);
if (v_isShared_349_ == 0)
{
lean_ctor_set(v___x_348_, 4, v_r_964_);
lean_ctor_set(v___x_348_, 0, v___x_993_);
v___x_995_ = v___x_348_;
goto v_reusejp_994_;
}
else
{
lean_object* v_reuseFailAlloc_996_; 
v_reuseFailAlloc_996_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_996_, 0, v___x_993_);
lean_ctor_set(v_reuseFailAlloc_996_, 1, v_k_343_);
lean_ctor_set(v_reuseFailAlloc_996_, 2, v_v_344_);
lean_ctor_set(v_reuseFailAlloc_996_, 3, v_l_345_);
lean_ctor_set(v_reuseFailAlloc_996_, 4, v_r_964_);
v___x_995_ = v_reuseFailAlloc_996_;
goto v_reusejp_994_;
}
v_reusejp_994_:
{
return v___x_995_;
}
}
}
}
else
{
lean_object* v___x_998_; 
if (v_isShared_349_ == 0)
{
lean_ctor_set(v___x_348_, 4, v_l_345_);
lean_ctor_set(v___x_348_, 0, v___x_837_);
v___x_998_ = v___x_348_;
goto v_reusejp_997_;
}
else
{
lean_object* v_reuseFailAlloc_999_; 
v_reuseFailAlloc_999_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_999_, 0, v___x_837_);
lean_ctor_set(v_reuseFailAlloc_999_, 1, v_k_343_);
lean_ctor_set(v_reuseFailAlloc_999_, 2, v_v_344_);
lean_ctor_set(v_reuseFailAlloc_999_, 3, v_l_345_);
lean_ctor_set(v_reuseFailAlloc_999_, 4, v_l_345_);
v___x_998_ = v_reuseFailAlloc_999_;
goto v_reusejp_997_;
}
v_reusejp_997_:
{
return v___x_998_;
}
}
}
}
}
}
}
else
{
return v_t_342_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_Options_erase_spec__0___redArg___boxed(lean_object* v_k_1002_, lean_object* v_t_1003_){
_start:
{
lean_object* v_res_1004_; 
v_res_1004_ = l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_Options_erase_spec__0___redArg(v_k_1002_, v_t_1003_);
lean_dec(v_k_1002_);
return v_res_1004_;
}
}
LEAN_EXPORT lean_object* l_Lean_Options_erase(lean_object* v_o_1005_, lean_object* v_k_1006_){
_start:
{
lean_object* v_map_1007_; lean_object* v___x_1009_; uint8_t v_isShared_1010_; uint8_t v_isSharedCheck_1018_; 
v_map_1007_ = lean_ctor_get(v_o_1005_, 0);
v_isSharedCheck_1018_ = !lean_is_exclusive(v_o_1005_);
if (v_isSharedCheck_1018_ == 0)
{
v___x_1009_ = v_o_1005_;
v_isShared_1010_ = v_isSharedCheck_1018_;
goto v_resetjp_1008_;
}
else
{
lean_inc(v_map_1007_);
lean_dec(v_o_1005_);
v___x_1009_ = lean_box(0);
v_isShared_1010_ = v_isSharedCheck_1018_;
goto v_resetjp_1008_;
}
v_resetjp_1008_:
{
lean_object* v___x_1011_; lean_object* v___x_1012_; lean_object* v___x_1013_; uint8_t v___x_1014_; lean_object* v___x_1016_; 
lean_inc(v_map_1007_);
v___x_1011_ = l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_Options_erase_spec__0___redArg(v_k_1006_, v_map_1007_);
v___x_1012_ = lean_box(0);
v___x_1013_ = l_Std_DTreeMap_Internal_Impl_foldrM___at___00Lean_Options_erase_spec__1(v___x_1012_, v_map_1007_);
lean_dec(v_map_1007_);
v___x_1014_ = l_List_any___at___00Lean_Options_erase_spec__2(v___x_1013_);
lean_dec(v___x_1013_);
if (v_isShared_1010_ == 0)
{
lean_ctor_set(v___x_1009_, 0, v___x_1011_);
v___x_1016_ = v___x_1009_;
goto v_reusejp_1015_;
}
else
{
lean_object* v_reuseFailAlloc_1017_; 
v_reuseFailAlloc_1017_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_1017_, 0, v___x_1011_);
v___x_1016_ = v_reuseFailAlloc_1017_;
goto v_reusejp_1015_;
}
v_reusejp_1015_:
{
lean_ctor_set_uint8(v___x_1016_, sizeof(void*)*1, v___x_1014_);
return v___x_1016_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Options_erase___boxed(lean_object* v_o_1019_, lean_object* v_k_1020_){
_start:
{
lean_object* v_res_1021_; 
v_res_1021_ = l_Lean_Options_erase(v_o_1019_, v_k_1020_);
lean_dec(v_k_1020_);
return v_res_1021_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_Options_erase_spec__0(lean_object* v_00_u03b2_1022_, lean_object* v_k_1023_, lean_object* v_t_1024_, lean_object* v_h_1025_){
_start:
{
lean_object* v___x_1026_; 
v___x_1026_ = l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_Options_erase_spec__0___redArg(v_k_1023_, v_t_1024_);
return v___x_1026_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_Options_erase_spec__0___boxed(lean_object* v_00_u03b2_1027_, lean_object* v_k_1028_, lean_object* v_t_1029_, lean_object* v_h_1030_){
_start:
{
lean_object* v_res_1031_; 
v_res_1031_ = l_Std_DTreeMap_Internal_Impl_erase___at___00Lean_Options_erase_spec__0(v_00_u03b2_1027_, v_k_1028_, v_t_1029_, v_h_1030_);
lean_dec(v_k_1028_);
return v_res_1031_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_Options_mergeBy_spec__0___redArg___lam__0(lean_object* v_b_u2082_1032_, lean_object* v_f_1033_, lean_object* v_a_1034_, lean_object* v_x_1035_){
_start:
{
if (lean_obj_tag(v_x_1035_) == 0)
{
lean_object* v___x_1036_; 
lean_dec(v_a_1034_);
lean_dec_ref(v_f_1033_);
v___x_1036_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1036_, 0, v_b_u2082_1032_);
return v___x_1036_;
}
else
{
lean_object* v_val_1037_; lean_object* v___x_1039_; uint8_t v_isShared_1040_; uint8_t v_isSharedCheck_1045_; 
v_val_1037_ = lean_ctor_get(v_x_1035_, 0);
v_isSharedCheck_1045_ = !lean_is_exclusive(v_x_1035_);
if (v_isSharedCheck_1045_ == 0)
{
v___x_1039_ = v_x_1035_;
v_isShared_1040_ = v_isSharedCheck_1045_;
goto v_resetjp_1038_;
}
else
{
lean_inc(v_val_1037_);
lean_dec(v_x_1035_);
v___x_1039_ = lean_box(0);
v_isShared_1040_ = v_isSharedCheck_1045_;
goto v_resetjp_1038_;
}
v_resetjp_1038_:
{
lean_object* v___x_1041_; lean_object* v___x_1043_; 
v___x_1041_ = lean_apply_3(v_f_1033_, v_a_1034_, v_val_1037_, v_b_u2082_1032_);
if (v_isShared_1040_ == 0)
{
lean_ctor_set(v___x_1039_, 0, v___x_1041_);
v___x_1043_ = v___x_1039_;
goto v_reusejp_1042_;
}
else
{
lean_object* v_reuseFailAlloc_1044_; 
v_reuseFailAlloc_1044_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1044_, 0, v___x_1041_);
v___x_1043_ = v_reuseFailAlloc_1044_;
goto v_reusejp_1042_;
}
v_reusejp_1042_:
{
return v___x_1043_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_Options_mergeBy_spec__0___redArg(lean_object* v_b_u2082_1046_, lean_object* v_f_1047_, lean_object* v_a_1048_, lean_object* v_k_1049_, lean_object* v_t_1050_){
_start:
{
if (lean_obj_tag(v_t_1050_) == 0)
{
lean_object* v_size_1051_; lean_object* v_k_1052_; lean_object* v_v_1053_; lean_object* v_l_1054_; lean_object* v_r_1055_; lean_object* v___x_1057_; uint8_t v_isShared_1058_; uint8_t v_isSharedCheck_1070_; 
v_size_1051_ = lean_ctor_get(v_t_1050_, 0);
v_k_1052_ = lean_ctor_get(v_t_1050_, 1);
v_v_1053_ = lean_ctor_get(v_t_1050_, 2);
v_l_1054_ = lean_ctor_get(v_t_1050_, 3);
v_r_1055_ = lean_ctor_get(v_t_1050_, 4);
v_isSharedCheck_1070_ = !lean_is_exclusive(v_t_1050_);
if (v_isSharedCheck_1070_ == 0)
{
v___x_1057_ = v_t_1050_;
v_isShared_1058_ = v_isSharedCheck_1070_;
goto v_resetjp_1056_;
}
else
{
lean_inc(v_r_1055_);
lean_inc(v_l_1054_);
lean_inc(v_v_1053_);
lean_inc(v_k_1052_);
lean_inc(v_size_1051_);
lean_dec(v_t_1050_);
v___x_1057_ = lean_box(0);
v_isShared_1058_ = v_isSharedCheck_1070_;
goto v_resetjp_1056_;
}
v_resetjp_1056_:
{
uint8_t v___x_1059_; 
v___x_1059_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_k_1049_, v_k_1052_);
switch(v___x_1059_)
{
case 0:
{
lean_object* v_impl_1060_; lean_object* v___x_1061_; 
lean_del_object(v___x_1057_);
lean_dec(v_size_1051_);
v_impl_1060_ = l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_Options_mergeBy_spec__0___redArg(v_b_u2082_1046_, v_f_1047_, v_a_1048_, v_k_1049_, v_l_1054_);
v___x_1061_ = l_Std_DTreeMap_Internal_Impl_balance___redArg(v_k_1052_, v_v_1053_, v_impl_1060_, v_r_1055_);
return v___x_1061_;
}
case 1:
{
lean_object* v___x_1062_; lean_object* v___x_1063_; lean_object* v_val_1064_; lean_object* v___x_1066_; 
lean_dec(v_k_1052_);
v___x_1062_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1062_, 0, v_v_1053_);
v___x_1063_ = l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_Options_mergeBy_spec__0___redArg___lam__0(v_b_u2082_1046_, v_f_1047_, v_a_1048_, v___x_1062_);
v_val_1064_ = lean_ctor_get(v___x_1063_, 0);
lean_inc(v_val_1064_);
lean_dec(v___x_1063_);
if (v_isShared_1058_ == 0)
{
lean_ctor_set(v___x_1057_, 2, v_val_1064_);
lean_ctor_set(v___x_1057_, 1, v_k_1049_);
v___x_1066_ = v___x_1057_;
goto v_reusejp_1065_;
}
else
{
lean_object* v_reuseFailAlloc_1067_; 
v_reuseFailAlloc_1067_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1067_, 0, v_size_1051_);
lean_ctor_set(v_reuseFailAlloc_1067_, 1, v_k_1049_);
lean_ctor_set(v_reuseFailAlloc_1067_, 2, v_val_1064_);
lean_ctor_set(v_reuseFailAlloc_1067_, 3, v_l_1054_);
lean_ctor_set(v_reuseFailAlloc_1067_, 4, v_r_1055_);
v___x_1066_ = v_reuseFailAlloc_1067_;
goto v_reusejp_1065_;
}
v_reusejp_1065_:
{
return v___x_1066_;
}
}
default: 
{
lean_object* v_impl_1068_; lean_object* v___x_1069_; 
lean_del_object(v___x_1057_);
lean_dec(v_size_1051_);
v_impl_1068_ = l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_Options_mergeBy_spec__0___redArg(v_b_u2082_1046_, v_f_1047_, v_a_1048_, v_k_1049_, v_r_1055_);
v___x_1069_ = l_Std_DTreeMap_Internal_Impl_balance___redArg(v_k_1052_, v_v_1053_, v_l_1054_, v_impl_1068_);
return v___x_1069_;
}
}
}
}
else
{
lean_object* v___x_1071_; lean_object* v___x_1072_; lean_object* v_val_1073_; lean_object* v___x_1074_; lean_object* v___x_1075_; 
v___x_1071_ = lean_box(0);
v___x_1072_ = l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_Options_mergeBy_spec__0___redArg___lam__0(v_b_u2082_1046_, v_f_1047_, v_a_1048_, v___x_1071_);
v_val_1073_ = lean_ctor_get(v___x_1072_, 0);
lean_inc(v_val_1073_);
lean_dec(v___x_1072_);
v___x_1074_ = lean_unsigned_to_nat(1u);
v___x_1075_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_1075_, 0, v___x_1074_);
lean_ctor_set(v___x_1075_, 1, v_k_1049_);
lean_ctor_set(v___x_1075_, 2, v_val_1073_);
lean_ctor_set(v___x_1075_, 3, v_t_1050_);
lean_ctor_set(v___x_1075_, 4, v_t_1050_);
return v___x_1075_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Options_mergeBy_spec__1_spec__1(lean_object* v_f_1076_, lean_object* v_init_1077_, lean_object* v_x_1078_){
_start:
{
if (lean_obj_tag(v_x_1078_) == 0)
{
lean_object* v_k_1079_; lean_object* v_v_1080_; lean_object* v_l_1081_; lean_object* v_r_1082_; lean_object* v___x_1083_; lean_object* v___x_1084_; 
v_k_1079_ = lean_ctor_get(v_x_1078_, 1);
lean_inc_n(v_k_1079_, 2);
v_v_1080_ = lean_ctor_get(v_x_1078_, 2);
lean_inc(v_v_1080_);
v_l_1081_ = lean_ctor_get(v_x_1078_, 3);
lean_inc(v_l_1081_);
v_r_1082_ = lean_ctor_get(v_x_1078_, 4);
lean_inc(v_r_1082_);
lean_dec_ref_known(v_x_1078_, 5);
lean_inc_ref_n(v_f_1076_, 2);
v___x_1083_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Options_mergeBy_spec__1_spec__1(v_f_1076_, v_init_1077_, v_l_1081_);
v___x_1084_ = l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_Options_mergeBy_spec__0___redArg(v_v_1080_, v_f_1076_, v_k_1079_, v_k_1079_, v___x_1083_);
v_init_1077_ = v___x_1084_;
v_x_1078_ = v_r_1082_;
goto _start;
}
else
{
lean_dec_ref(v_f_1076_);
return v_init_1077_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Options_mergeBy(lean_object* v_f_1086_, lean_object* v_o1_1087_, lean_object* v_o2_1088_){
_start:
{
lean_object* v_map_1089_; uint8_t v_hasTrace_1090_; lean_object* v_map_1091_; uint8_t v_hasTrace_1092_; lean_object* v___x_1094_; uint8_t v_isShared_1095_; uint8_t v_isSharedCheck_1103_; 
v_map_1089_ = lean_ctor_get(v_o1_1087_, 0);
lean_inc(v_map_1089_);
v_hasTrace_1090_ = lean_ctor_get_uint8(v_o1_1087_, sizeof(void*)*1);
lean_dec_ref(v_o1_1087_);
v_map_1091_ = lean_ctor_get(v_o2_1088_, 0);
v_hasTrace_1092_ = lean_ctor_get_uint8(v_o2_1088_, sizeof(void*)*1);
v_isSharedCheck_1103_ = !lean_is_exclusive(v_o2_1088_);
if (v_isSharedCheck_1103_ == 0)
{
v___x_1094_ = v_o2_1088_;
v_isShared_1095_ = v_isSharedCheck_1103_;
goto v_resetjp_1093_;
}
else
{
lean_inc(v_map_1091_);
lean_dec(v_o2_1088_);
v___x_1094_ = lean_box(0);
v_isShared_1095_ = v_isSharedCheck_1103_;
goto v_resetjp_1093_;
}
v_resetjp_1093_:
{
lean_object* v___x_1096_; 
v___x_1096_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Options_mergeBy_spec__1_spec__1(v_f_1086_, v_map_1089_, v_map_1091_);
if (v_hasTrace_1090_ == 0)
{
lean_object* v___x_1098_; 
if (v_isShared_1095_ == 0)
{
lean_ctor_set(v___x_1094_, 0, v___x_1096_);
v___x_1098_ = v___x_1094_;
goto v_reusejp_1097_;
}
else
{
lean_object* v_reuseFailAlloc_1099_; 
v_reuseFailAlloc_1099_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_1099_, 0, v___x_1096_);
lean_ctor_set_uint8(v_reuseFailAlloc_1099_, sizeof(void*)*1, v_hasTrace_1092_);
v___x_1098_ = v_reuseFailAlloc_1099_;
goto v_reusejp_1097_;
}
v_reusejp_1097_:
{
return v___x_1098_;
}
}
else
{
lean_object* v___x_1101_; 
if (v_isShared_1095_ == 0)
{
lean_ctor_set(v___x_1094_, 0, v___x_1096_);
v___x_1101_ = v___x_1094_;
goto v_reusejp_1100_;
}
else
{
lean_object* v_reuseFailAlloc_1102_; 
v_reuseFailAlloc_1102_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_1102_, 0, v___x_1096_);
v___x_1101_ = v_reuseFailAlloc_1102_;
goto v_reusejp_1100_;
}
v_reusejp_1100_:
{
lean_ctor_set_uint8(v___x_1101_, sizeof(void*)*1, v_hasTrace_1090_);
return v___x_1101_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_Options_mergeBy_spec__0(lean_object* v_b_u2082_1104_, lean_object* v_f_1105_, lean_object* v_a_1106_, lean_object* v_k_1107_, lean_object* v_t_1108_, lean_object* v_hl_1109_){
_start:
{
lean_object* v___x_1110_; 
v___x_1110_ = l_Std_DTreeMap_Internal_Impl_Const_alter___at___00Lean_Options_mergeBy_spec__0___redArg(v_b_u2082_1104_, v_f_1105_, v_a_1106_, v_k_1107_, v_t_1108_);
return v___x_1110_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Options_mergeBy_spec__1(lean_object* v_f_1111_, lean_object* v_init_1112_, lean_object* v_t_1113_){
_start:
{
lean_object* v___x_1114_; 
v___x_1114_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_Options_mergeBy_spec__1_spec__1(v_f_1111_, v_init_1112_, v_t_1113_);
return v___x_1114_;
}
}
static lean_object* _init_l_Lean_OptionDecl_declName___autoParam___closed__12(void){
_start:
{
lean_object* v___x_1147_; lean_object* v___x_1148_; 
v___x_1147_ = ((lean_object*)(l_Lean_OptionDecl_declName___autoParam___closed__10));
v___x_1148_ = l_Lean_mkAtom(v___x_1147_);
return v___x_1148_;
}
}
static lean_object* _init_l_Lean_OptionDecl_declName___autoParam___closed__13(void){
_start:
{
lean_object* v___x_1149_; lean_object* v___x_1150_; lean_object* v___x_1151_; 
v___x_1149_ = lean_obj_once(&l_Lean_OptionDecl_declName___autoParam___closed__12, &l_Lean_OptionDecl_declName___autoParam___closed__12_once, _init_l_Lean_OptionDecl_declName___autoParam___closed__12);
v___x_1150_ = ((lean_object*)(l_Lean_OptionDecl_declName___autoParam___closed__5));
v___x_1151_ = lean_array_push(v___x_1150_, v___x_1149_);
return v___x_1151_;
}
}
static lean_object* _init_l_Lean_OptionDecl_declName___autoParam___closed__18(void){
_start:
{
lean_object* v___x_1160_; lean_object* v___x_1161_; 
v___x_1160_ = ((lean_object*)(l_Lean_OptionDecl_declName___autoParam___closed__17));
v___x_1161_ = l_Lean_mkAtom(v___x_1160_);
return v___x_1161_;
}
}
static lean_object* _init_l_Lean_OptionDecl_declName___autoParam___closed__19(void){
_start:
{
lean_object* v___x_1162_; lean_object* v___x_1163_; lean_object* v___x_1164_; 
v___x_1162_ = lean_obj_once(&l_Lean_OptionDecl_declName___autoParam___closed__18, &l_Lean_OptionDecl_declName___autoParam___closed__18_once, _init_l_Lean_OptionDecl_declName___autoParam___closed__18);
v___x_1163_ = ((lean_object*)(l_Lean_OptionDecl_declName___autoParam___closed__5));
v___x_1164_ = lean_array_push(v___x_1163_, v___x_1162_);
return v___x_1164_;
}
}
static lean_object* _init_l_Lean_OptionDecl_declName___autoParam___closed__20(void){
_start:
{
lean_object* v___x_1165_; lean_object* v___x_1166_; lean_object* v___x_1167_; lean_object* v___x_1168_; 
v___x_1165_ = lean_obj_once(&l_Lean_OptionDecl_declName___autoParam___closed__19, &l_Lean_OptionDecl_declName___autoParam___closed__19_once, _init_l_Lean_OptionDecl_declName___autoParam___closed__19);
v___x_1166_ = ((lean_object*)(l_Lean_OptionDecl_declName___autoParam___closed__16));
v___x_1167_ = lean_box(2);
v___x_1168_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1168_, 0, v___x_1167_);
lean_ctor_set(v___x_1168_, 1, v___x_1166_);
lean_ctor_set(v___x_1168_, 2, v___x_1165_);
return v___x_1168_;
}
}
static lean_object* _init_l_Lean_OptionDecl_declName___autoParam___closed__21(void){
_start:
{
lean_object* v___x_1169_; lean_object* v___x_1170_; lean_object* v___x_1171_; 
v___x_1169_ = lean_obj_once(&l_Lean_OptionDecl_declName___autoParam___closed__20, &l_Lean_OptionDecl_declName___autoParam___closed__20_once, _init_l_Lean_OptionDecl_declName___autoParam___closed__20);
v___x_1170_ = lean_obj_once(&l_Lean_OptionDecl_declName___autoParam___closed__13, &l_Lean_OptionDecl_declName___autoParam___closed__13_once, _init_l_Lean_OptionDecl_declName___autoParam___closed__13);
v___x_1171_ = lean_array_push(v___x_1170_, v___x_1169_);
return v___x_1171_;
}
}
static lean_object* _init_l_Lean_OptionDecl_declName___autoParam___closed__22(void){
_start:
{
lean_object* v___x_1172_; lean_object* v___x_1173_; lean_object* v___x_1174_; lean_object* v___x_1175_; 
v___x_1172_ = lean_obj_once(&l_Lean_OptionDecl_declName___autoParam___closed__21, &l_Lean_OptionDecl_declName___autoParam___closed__21_once, _init_l_Lean_OptionDecl_declName___autoParam___closed__21);
v___x_1173_ = ((lean_object*)(l_Lean_OptionDecl_declName___autoParam___closed__11));
v___x_1174_ = lean_box(2);
v___x_1175_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1175_, 0, v___x_1174_);
lean_ctor_set(v___x_1175_, 1, v___x_1173_);
lean_ctor_set(v___x_1175_, 2, v___x_1172_);
return v___x_1175_;
}
}
static lean_object* _init_l_Lean_OptionDecl_declName___autoParam___closed__23(void){
_start:
{
lean_object* v___x_1176_; lean_object* v___x_1177_; lean_object* v___x_1178_; 
v___x_1176_ = lean_obj_once(&l_Lean_OptionDecl_declName___autoParam___closed__22, &l_Lean_OptionDecl_declName___autoParam___closed__22_once, _init_l_Lean_OptionDecl_declName___autoParam___closed__22);
v___x_1177_ = ((lean_object*)(l_Lean_OptionDecl_declName___autoParam___closed__5));
v___x_1178_ = lean_array_push(v___x_1177_, v___x_1176_);
return v___x_1178_;
}
}
static lean_object* _init_l_Lean_OptionDecl_declName___autoParam___closed__24(void){
_start:
{
lean_object* v___x_1179_; lean_object* v___x_1180_; lean_object* v___x_1181_; lean_object* v___x_1182_; 
v___x_1179_ = lean_obj_once(&l_Lean_OptionDecl_declName___autoParam___closed__23, &l_Lean_OptionDecl_declName___autoParam___closed__23_once, _init_l_Lean_OptionDecl_declName___autoParam___closed__23);
v___x_1180_ = ((lean_object*)(l_Lean_OptionDecl_declName___autoParam___closed__9));
v___x_1181_ = lean_box(2);
v___x_1182_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1182_, 0, v___x_1181_);
lean_ctor_set(v___x_1182_, 1, v___x_1180_);
lean_ctor_set(v___x_1182_, 2, v___x_1179_);
return v___x_1182_;
}
}
static lean_object* _init_l_Lean_OptionDecl_declName___autoParam___closed__25(void){
_start:
{
lean_object* v___x_1183_; lean_object* v___x_1184_; lean_object* v___x_1185_; 
v___x_1183_ = lean_obj_once(&l_Lean_OptionDecl_declName___autoParam___closed__24, &l_Lean_OptionDecl_declName___autoParam___closed__24_once, _init_l_Lean_OptionDecl_declName___autoParam___closed__24);
v___x_1184_ = ((lean_object*)(l_Lean_OptionDecl_declName___autoParam___closed__5));
v___x_1185_ = lean_array_push(v___x_1184_, v___x_1183_);
return v___x_1185_;
}
}
static lean_object* _init_l_Lean_OptionDecl_declName___autoParam___closed__26(void){
_start:
{
lean_object* v___x_1186_; lean_object* v___x_1187_; lean_object* v___x_1188_; lean_object* v___x_1189_; 
v___x_1186_ = lean_obj_once(&l_Lean_OptionDecl_declName___autoParam___closed__25, &l_Lean_OptionDecl_declName___autoParam___closed__25_once, _init_l_Lean_OptionDecl_declName___autoParam___closed__25);
v___x_1187_ = ((lean_object*)(l_Lean_OptionDecl_declName___autoParam___closed__7));
v___x_1188_ = lean_box(2);
v___x_1189_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1189_, 0, v___x_1188_);
lean_ctor_set(v___x_1189_, 1, v___x_1187_);
lean_ctor_set(v___x_1189_, 2, v___x_1186_);
return v___x_1189_;
}
}
static lean_object* _init_l_Lean_OptionDecl_declName___autoParam___closed__27(void){
_start:
{
lean_object* v___x_1190_; lean_object* v___x_1191_; lean_object* v___x_1192_; 
v___x_1190_ = lean_obj_once(&l_Lean_OptionDecl_declName___autoParam___closed__26, &l_Lean_OptionDecl_declName___autoParam___closed__26_once, _init_l_Lean_OptionDecl_declName___autoParam___closed__26);
v___x_1191_ = ((lean_object*)(l_Lean_OptionDecl_declName___autoParam___closed__5));
v___x_1192_ = lean_array_push(v___x_1191_, v___x_1190_);
return v___x_1192_;
}
}
static lean_object* _init_l_Lean_OptionDecl_declName___autoParam___closed__28(void){
_start:
{
lean_object* v___x_1193_; lean_object* v___x_1194_; lean_object* v___x_1195_; lean_object* v___x_1196_; 
v___x_1193_ = lean_obj_once(&l_Lean_OptionDecl_declName___autoParam___closed__27, &l_Lean_OptionDecl_declName___autoParam___closed__27_once, _init_l_Lean_OptionDecl_declName___autoParam___closed__27);
v___x_1194_ = ((lean_object*)(l_Lean_OptionDecl_declName___autoParam___closed__4));
v___x_1195_ = lean_box(2);
v___x_1196_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1196_, 0, v___x_1195_);
lean_ctor_set(v___x_1196_, 1, v___x_1194_);
lean_ctor_set(v___x_1196_, 2, v___x_1193_);
return v___x_1196_;
}
}
static lean_object* _init_l_Lean_OptionDecl_declName___autoParam(void){
_start:
{
lean_object* v___x_1197_; 
v___x_1197_ = lean_obj_once(&l_Lean_OptionDecl_declName___autoParam___closed__28, &l_Lean_OptionDecl_declName___autoParam___closed__28_once, _init_l_Lean_OptionDecl_declName___autoParam___closed__28);
return v___x_1197_;
}
}
static lean_object* _init_l_Lean_instInhabitedOptionDecl_default___closed__3(void){
_start:
{
lean_object* v___x_1204_; lean_object* v___x_1205_; lean_object* v___x_1206_; lean_object* v___x_1207_; lean_object* v___x_1208_; lean_object* v___x_1209_; 
v___x_1204_ = lean_box(0);
v___x_1205_ = ((lean_object*)(l_Lean_instInhabitedOptionDeprecation_default___closed__0));
v___x_1206_ = l_Lean_instInhabitedDataValue_default;
v___x_1207_ = ((lean_object*)(l_Lean_instInhabitedOptionDecl_default___closed__2));
v___x_1208_ = lean_box(0);
v___x_1209_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_1209_, 0, v___x_1208_);
lean_ctor_set(v___x_1209_, 1, v___x_1207_);
lean_ctor_set(v___x_1209_, 2, v___x_1206_);
lean_ctor_set(v___x_1209_, 3, v___x_1205_);
lean_ctor_set(v___x_1209_, 4, v___x_1204_);
return v___x_1209_;
}
}
static lean_object* _init_l_Lean_instInhabitedOptionDecl_default(void){
_start:
{
lean_object* v___x_1210_; 
v___x_1210_ = lean_obj_once(&l_Lean_instInhabitedOptionDecl_default___closed__3, &l_Lean_instInhabitedOptionDecl_default___closed__3_once, _init_l_Lean_instInhabitedOptionDecl_default___closed__3);
return v___x_1210_;
}
}
static lean_object* _init_l_Lean_instInhabitedOptionDecl(void){
_start:
{
lean_object* v___x_1211_; 
v___x_1211_ = l_Lean_instInhabitedOptionDecl_default;
return v___x_1211_;
}
}
LEAN_EXPORT lean_object* l_Lean_OptionDecl_fullDescr(lean_object* v_self_1217_){
_start:
{
lean_object* v_name_1218_; lean_object* v_descr_1219_; lean_object* v___x_1220_; uint8_t v___x_1221_; 
v_name_1218_ = lean_ctor_get(v_self_1217_, 0);
lean_inc(v_name_1218_);
v_descr_1219_ = lean_ctor_get(v_self_1217_, 3);
lean_inc_ref(v_descr_1219_);
lean_dec_ref(v_self_1217_);
v___x_1220_ = ((lean_object*)(l_Lean_OptionDecl_fullDescr___closed__1));
v___x_1221_ = l_Lean_Name_isPrefixOf(v___x_1220_, v_name_1218_);
lean_dec(v_name_1218_);
if (v___x_1221_ == 0)
{
return v_descr_1219_;
}
else
{
lean_object* v_descr_1223_; lean_object* v___x_1226_; lean_object* v___x_1227_; uint8_t v___x_1228_; 
v___x_1226_ = lean_string_utf8_byte_size(v_descr_1219_);
v___x_1227_ = lean_unsigned_to_nat(0u);
v___x_1228_ = lean_nat_dec_eq(v___x_1226_, v___x_1227_);
if (v___x_1228_ == 0)
{
lean_object* v___x_1229_; lean_object* v_descr_1230_; 
v___x_1229_ = ((lean_object*)(l_Lean_OptionDecl_fullDescr___closed__3));
v_descr_1230_ = lean_string_append(v_descr_1219_, v___x_1229_);
v_descr_1223_ = v_descr_1230_;
goto v___jp_1222_;
}
else
{
v_descr_1223_ = v_descr_1219_;
goto v___jp_1222_;
}
v___jp_1222_:
{
lean_object* v___x_1224_; lean_object* v_descr_1225_; 
v___x_1224_ = ((lean_object*)(l_Lean_OptionDecl_fullDescr___closed__2));
v_descr_1225_ = lean_string_append(v_descr_1223_, v___x_1224_);
return v_descr_1225_;
}
}
}
}
static lean_object* _init_l_Lean_instInhabitedOptionDecls(void){
_start:
{
lean_object* v___x_1231_; 
v___x_1231_ = lean_box(1);
return v___x_1231_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Options_0__Lean_initFn_00___x40_Lean_Data_Options_2861175937____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_1233_; lean_object* v___x_1234_; lean_object* v___x_1235_; 
v___x_1233_ = lean_box(1);
v___x_1234_ = lean_st_mk_ref(v___x_1233_);
v___x_1235_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1235_, 0, v___x_1234_);
return v___x_1235_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Options_0__Lean_initFn_00___x40_Lean_Data_Options_2861175937____hygCtx___hyg_2____boxed(lean_object* v_a_1236_){
_start:
{
lean_object* v_res_1237_; 
v_res_1237_ = l___private_Lean_Data_Options_0__Lean_initFn_00___x40_Lean_Data_Options_2861175937____hygCtx___hyg_2_();
return v_res_1237_;
}
}
static lean_object* _init_l_Lean_registerOption___closed__1(void){
_start:
{
lean_object* v___x_1239_; lean_object* v___x_1240_; 
v___x_1239_ = ((lean_object*)(l_Lean_registerOption___closed__0));
v___x_1240_ = lean_mk_io_user_error(v___x_1239_);
return v___x_1240_;
}
}
LEAN_EXPORT lean_object* lean_register_option(lean_object* v_name_1243_, lean_object* v_decl_1244_){
_start:
{
uint8_t v___x_1246_; 
v___x_1246_ = l_Lean_initializing();
if (v___x_1246_ == 0)
{
lean_object* v___x_1247_; lean_object* v___x_1248_; 
lean_dec_ref(v_decl_1244_);
lean_dec(v_name_1243_);
v___x_1247_ = lean_obj_once(&l_Lean_registerOption___closed__1, &l_Lean_registerOption___closed__1_once, _init_l_Lean_registerOption___closed__1);
v___x_1248_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1248_, 0, v___x_1247_);
return v___x_1248_;
}
else
{
lean_object* v___x_1249_; lean_object* v___x_1250_; uint8_t v___x_1251_; 
v___x_1249_ = l___private_Lean_Data_Options_0__Lean_optionDeclsRef;
v___x_1250_ = lean_st_ref_get(v___x_1249_);
v___x_1251_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_NameMap_contains_spec__0___redArg(v_name_1243_, v___x_1250_);
if (v___x_1251_ == 0)
{
lean_object* v___x_1252_; lean_object* v___x_1253_; lean_object* v___x_1254_; lean_object* v___x_1255_; 
v___x_1252_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_name_1243_, v_decl_1244_, v___x_1250_);
v___x_1253_ = lean_box(0);
v___x_1254_ = lean_st_ref_swap(v___x_1249_, v___x_1252_);
lean_dec(v___x_1254_);
v___x_1255_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1255_, 0, v___x_1253_);
return v___x_1255_;
}
else
{
lean_object* v___x_1256_; lean_object* v___x_1257_; lean_object* v___x_1258_; lean_object* v___x_1259_; lean_object* v___x_1260_; lean_object* v___x_1261_; lean_object* v___x_1262_; 
lean_dec(v___x_1250_);
lean_dec_ref(v_decl_1244_);
v___x_1256_ = ((lean_object*)(l_Lean_registerOption___closed__2));
v___x_1257_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_1243_, v___x_1251_);
v___x_1258_ = lean_string_append(v___x_1256_, v___x_1257_);
lean_dec_ref(v___x_1257_);
v___x_1259_ = ((lean_object*)(l_Lean_registerOption___closed__3));
v___x_1260_ = lean_string_append(v___x_1258_, v___x_1259_);
v___x_1261_ = lean_mk_io_user_error(v___x_1260_);
v___x_1262_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1262_, 0, v___x_1261_);
return v___x_1262_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_registerOption___boxed(lean_object* v_name_1263_, lean_object* v_decl_1264_, lean_object* v_a_1265_){
_start:
{
lean_object* v_res_1266_; 
v_res_1266_ = lean_register_option(v_name_1263_, v_decl_1264_);
return v_res_1266_;
}
}
LEAN_EXPORT lean_object* l_Lean_getOptionDecls(){
_start:
{
lean_object* v___x_1268_; lean_object* v___x_1269_; lean_object* v___x_1270_; 
v___x_1268_ = l___private_Lean_Data_Options_0__Lean_optionDeclsRef;
v___x_1269_ = lean_st_ref_get(v___x_1268_);
v___x_1270_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1270_, 0, v___x_1269_);
return v___x_1270_;
}
}
LEAN_EXPORT lean_object* l_Lean_getOptionDecls___boxed(lean_object* v_a_1271_){
_start:
{
lean_object* v_res_1272_; 
v_res_1272_ = l_Lean_getOptionDecls();
return v_res_1272_;
}
}
LEAN_EXPORT lean_object* l_Lean_getOptionDecl(lean_object* v_name_1275_){
_start:
{
lean_object* v___x_1277_; lean_object* v_a_1278_; lean_object* v___x_1280_; uint8_t v_isShared_1281_; uint8_t v_isSharedCheck_1297_; 
v___x_1277_ = l_Lean_getOptionDecls();
v_a_1278_ = lean_ctor_get(v___x_1277_, 0);
v_isSharedCheck_1297_ = !lean_is_exclusive(v___x_1277_);
if (v_isSharedCheck_1297_ == 0)
{
v___x_1280_ = v___x_1277_;
v_isShared_1281_ = v_isSharedCheck_1297_;
goto v_resetjp_1279_;
}
else
{
lean_inc(v_a_1278_);
lean_dec(v___x_1277_);
v___x_1280_ = lean_box(0);
v_isShared_1281_ = v_isSharedCheck_1297_;
goto v_resetjp_1279_;
}
v_resetjp_1279_:
{
lean_object* v___x_1282_; 
v___x_1282_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_a_1278_, v_name_1275_);
lean_dec(v_a_1278_);
if (lean_obj_tag(v___x_1282_) == 1)
{
lean_object* v_val_1283_; lean_object* v___x_1285_; 
lean_dec(v_name_1275_);
v_val_1283_ = lean_ctor_get(v___x_1282_, 0);
lean_inc(v_val_1283_);
lean_dec_ref_known(v___x_1282_, 1);
if (v_isShared_1281_ == 0)
{
lean_ctor_set(v___x_1280_, 0, v_val_1283_);
v___x_1285_ = v___x_1280_;
goto v_reusejp_1284_;
}
else
{
lean_object* v_reuseFailAlloc_1286_; 
v_reuseFailAlloc_1286_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1286_, 0, v_val_1283_);
v___x_1285_ = v_reuseFailAlloc_1286_;
goto v_reusejp_1284_;
}
v_reusejp_1284_:
{
return v___x_1285_;
}
}
else
{
lean_object* v___x_1287_; uint8_t v___x_1288_; lean_object* v___x_1289_; lean_object* v___x_1290_; lean_object* v___x_1291_; lean_object* v___x_1292_; lean_object* v___x_1293_; lean_object* v___x_1295_; 
lean_dec(v___x_1282_);
v___x_1287_ = ((lean_object*)(l_Lean_getOptionDecl___closed__0));
v___x_1288_ = 1;
v___x_1289_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_1275_, v___x_1288_);
v___x_1290_ = lean_string_append(v___x_1287_, v___x_1289_);
lean_dec_ref(v___x_1289_);
v___x_1291_ = ((lean_object*)(l_Lean_getOptionDecl___closed__1));
v___x_1292_ = lean_string_append(v___x_1290_, v___x_1291_);
v___x_1293_ = lean_mk_io_user_error(v___x_1292_);
if (v_isShared_1281_ == 0)
{
lean_ctor_set_tag(v___x_1280_, 1);
lean_ctor_set(v___x_1280_, 0, v___x_1293_);
v___x_1295_ = v___x_1280_;
goto v_reusejp_1294_;
}
else
{
lean_object* v_reuseFailAlloc_1296_; 
v_reuseFailAlloc_1296_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1296_, 0, v___x_1293_);
v___x_1295_ = v_reuseFailAlloc_1296_;
goto v_reusejp_1294_;
}
v_reusejp_1294_:
{
return v___x_1295_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_getOptionDecl___boxed(lean_object* v_name_1298_, lean_object* v_a_1299_){
_start:
{
lean_object* v_res_1300_; 
v_res_1300_ = l_Lean_getOptionDecl(v_name_1298_);
return v_res_1300_;
}
}
LEAN_EXPORT lean_object* l_Lean_getOptionDefaultValue(lean_object* v_name_1301_){
_start:
{
lean_object* v___x_1303_; 
v___x_1303_ = l_Lean_getOptionDecl(v_name_1301_);
if (lean_obj_tag(v___x_1303_) == 0)
{
lean_object* v_a_1304_; lean_object* v___x_1306_; uint8_t v_isShared_1307_; uint8_t v_isSharedCheck_1312_; 
v_a_1304_ = lean_ctor_get(v___x_1303_, 0);
v_isSharedCheck_1312_ = !lean_is_exclusive(v___x_1303_);
if (v_isSharedCheck_1312_ == 0)
{
v___x_1306_ = v___x_1303_;
v_isShared_1307_ = v_isSharedCheck_1312_;
goto v_resetjp_1305_;
}
else
{
lean_inc(v_a_1304_);
lean_dec(v___x_1303_);
v___x_1306_ = lean_box(0);
v_isShared_1307_ = v_isSharedCheck_1312_;
goto v_resetjp_1305_;
}
v_resetjp_1305_:
{
lean_object* v_defValue_1308_; lean_object* v___x_1310_; 
v_defValue_1308_ = lean_ctor_get(v_a_1304_, 2);
lean_inc_ref(v_defValue_1308_);
lean_dec(v_a_1304_);
if (v_isShared_1307_ == 0)
{
lean_ctor_set(v___x_1306_, 0, v_defValue_1308_);
v___x_1310_ = v___x_1306_;
goto v_reusejp_1309_;
}
else
{
lean_object* v_reuseFailAlloc_1311_; 
v_reuseFailAlloc_1311_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1311_, 0, v_defValue_1308_);
v___x_1310_ = v_reuseFailAlloc_1311_;
goto v_reusejp_1309_;
}
v_reusejp_1309_:
{
return v___x_1310_;
}
}
}
else
{
lean_object* v_a_1313_; lean_object* v___x_1315_; uint8_t v_isShared_1316_; uint8_t v_isSharedCheck_1320_; 
v_a_1313_ = lean_ctor_get(v___x_1303_, 0);
v_isSharedCheck_1320_ = !lean_is_exclusive(v___x_1303_);
if (v_isSharedCheck_1320_ == 0)
{
v___x_1315_ = v___x_1303_;
v_isShared_1316_ = v_isSharedCheck_1320_;
goto v_resetjp_1314_;
}
else
{
lean_inc(v_a_1313_);
lean_dec(v___x_1303_);
v___x_1315_ = lean_box(0);
v_isShared_1316_ = v_isSharedCheck_1320_;
goto v_resetjp_1314_;
}
v_resetjp_1314_:
{
lean_object* v___x_1318_; 
if (v_isShared_1316_ == 0)
{
v___x_1318_ = v___x_1315_;
goto v_reusejp_1317_;
}
else
{
lean_object* v_reuseFailAlloc_1319_; 
v_reuseFailAlloc_1319_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1319_, 0, v_a_1313_);
v___x_1318_ = v_reuseFailAlloc_1319_;
goto v_reusejp_1317_;
}
v_reusejp_1317_:
{
return v___x_1318_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_getOptionDefaultValue___boxed(lean_object* v_name_1321_, lean_object* v_a_1322_){
_start:
{
lean_object* v_res_1323_; 
v_res_1323_ = l_Lean_getOptionDefaultValue(v_name_1321_);
return v_res_1323_;
}
}
LEAN_EXPORT lean_object* l_Lean_getOptionDescr(lean_object* v_name_1324_){
_start:
{
lean_object* v___x_1326_; 
v___x_1326_ = l_Lean_getOptionDecl(v_name_1324_);
if (lean_obj_tag(v___x_1326_) == 0)
{
lean_object* v_a_1327_; lean_object* v___x_1329_; uint8_t v_isShared_1330_; uint8_t v_isSharedCheck_1335_; 
v_a_1327_ = lean_ctor_get(v___x_1326_, 0);
v_isSharedCheck_1335_ = !lean_is_exclusive(v___x_1326_);
if (v_isSharedCheck_1335_ == 0)
{
v___x_1329_ = v___x_1326_;
v_isShared_1330_ = v_isSharedCheck_1335_;
goto v_resetjp_1328_;
}
else
{
lean_inc(v_a_1327_);
lean_dec(v___x_1326_);
v___x_1329_ = lean_box(0);
v_isShared_1330_ = v_isSharedCheck_1335_;
goto v_resetjp_1328_;
}
v_resetjp_1328_:
{
lean_object* v_descr_1331_; lean_object* v___x_1333_; 
v_descr_1331_ = lean_ctor_get(v_a_1327_, 3);
lean_inc_ref(v_descr_1331_);
lean_dec(v_a_1327_);
if (v_isShared_1330_ == 0)
{
lean_ctor_set(v___x_1329_, 0, v_descr_1331_);
v___x_1333_ = v___x_1329_;
goto v_reusejp_1332_;
}
else
{
lean_object* v_reuseFailAlloc_1334_; 
v_reuseFailAlloc_1334_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1334_, 0, v_descr_1331_);
v___x_1333_ = v_reuseFailAlloc_1334_;
goto v_reusejp_1332_;
}
v_reusejp_1332_:
{
return v___x_1333_;
}
}
}
else
{
lean_object* v_a_1336_; lean_object* v___x_1338_; uint8_t v_isShared_1339_; uint8_t v_isSharedCheck_1343_; 
v_a_1336_ = lean_ctor_get(v___x_1326_, 0);
v_isSharedCheck_1343_ = !lean_is_exclusive(v___x_1326_);
if (v_isSharedCheck_1343_ == 0)
{
v___x_1338_ = v___x_1326_;
v_isShared_1339_ = v_isSharedCheck_1343_;
goto v_resetjp_1337_;
}
else
{
lean_inc(v_a_1336_);
lean_dec(v___x_1326_);
v___x_1338_ = lean_box(0);
v_isShared_1339_ = v_isSharedCheck_1343_;
goto v_resetjp_1337_;
}
v_resetjp_1337_:
{
lean_object* v___x_1341_; 
if (v_isShared_1339_ == 0)
{
v___x_1341_ = v___x_1338_;
goto v_reusejp_1340_;
}
else
{
lean_object* v_reuseFailAlloc_1342_; 
v_reuseFailAlloc_1342_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1342_, 0, v_a_1336_);
v___x_1341_ = v_reuseFailAlloc_1342_;
goto v_reusejp_1340_;
}
v_reusejp_1340_:
{
return v___x_1341_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_getOptionDescr___boxed(lean_object* v_name_1344_, lean_object* v_a_1345_){
_start:
{
lean_object* v_res_1346_; 
v_res_1346_ = l_Lean_getOptionDescr(v_name_1344_);
return v_res_1346_;
}
}
LEAN_EXPORT lean_object* l_Lean_instMonadOptionsOfMonadLift___redArg(lean_object* v_inst_1347_, lean_object* v_inst_1348_){
_start:
{
lean_object* v_getOptions_1349_; lean_object* v_getOptionsUnrestricted_1350_; lean_object* v___x_1352_; uint8_t v_isShared_1353_; uint8_t v_isSharedCheck_1359_; 
v_getOptions_1349_ = lean_ctor_get(v_inst_1348_, 0);
v_getOptionsUnrestricted_1350_ = lean_ctor_get(v_inst_1348_, 1);
v_isSharedCheck_1359_ = !lean_is_exclusive(v_inst_1348_);
if (v_isSharedCheck_1359_ == 0)
{
v___x_1352_ = v_inst_1348_;
v_isShared_1353_ = v_isSharedCheck_1359_;
goto v_resetjp_1351_;
}
else
{
lean_inc(v_getOptionsUnrestricted_1350_);
lean_inc(v_getOptions_1349_);
lean_dec(v_inst_1348_);
v___x_1352_ = lean_box(0);
v_isShared_1353_ = v_isSharedCheck_1359_;
goto v_resetjp_1351_;
}
v_resetjp_1351_:
{
lean_object* v___x_1354_; lean_object* v___x_1355_; lean_object* v___x_1357_; 
lean_inc(v_inst_1347_);
v___x_1354_ = lean_apply_2(v_inst_1347_, lean_box(0), v_getOptions_1349_);
v___x_1355_ = lean_apply_2(v_inst_1347_, lean_box(0), v_getOptionsUnrestricted_1350_);
if (v_isShared_1353_ == 0)
{
lean_ctor_set(v___x_1352_, 1, v___x_1355_);
lean_ctor_set(v___x_1352_, 0, v___x_1354_);
v___x_1357_ = v___x_1352_;
goto v_reusejp_1356_;
}
else
{
lean_object* v_reuseFailAlloc_1358_; 
v_reuseFailAlloc_1358_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1358_, 0, v___x_1354_);
lean_ctor_set(v_reuseFailAlloc_1358_, 1, v___x_1355_);
v___x_1357_ = v_reuseFailAlloc_1358_;
goto v_reusejp_1356_;
}
v_reusejp_1356_:
{
return v___x_1357_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_instMonadOptionsOfMonadLift(lean_object* v_m_1360_, lean_object* v_n_1361_, lean_object* v_inst_1362_, lean_object* v_inst_1363_){
_start:
{
lean_object* v___x_1364_; 
v___x_1364_ = l_Lean_instMonadOptionsOfMonadLift___redArg(v_inst_1362_, v_inst_1363_);
return v___x_1364_;
}
}
LEAN_EXPORT lean_object* l_Lean_getBoolOption___redArg___lam__0(lean_object* v_k_1365_, lean_object* v_toPure_1366_, uint8_t v_defValue_1367_, lean_object* v_opts_1368_){
_start:
{
lean_object* v_map_1369_; lean_object* v___x_1370_; 
v_map_1369_ = lean_ctor_get(v_opts_1368_, 0);
v___x_1370_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_1369_, v_k_1365_);
if (lean_obj_tag(v___x_1370_) == 0)
{
lean_object* v___x_1371_; lean_object* v___x_1372_; 
v___x_1371_ = lean_box(v_defValue_1367_);
v___x_1372_ = lean_apply_2(v_toPure_1366_, lean_box(0), v___x_1371_);
return v___x_1372_;
}
else
{
lean_object* v_val_1373_; 
v_val_1373_ = lean_ctor_get(v___x_1370_, 0);
lean_inc(v_val_1373_);
lean_dec_ref_known(v___x_1370_, 1);
if (lean_obj_tag(v_val_1373_) == 1)
{
uint8_t v_v_1374_; lean_object* v___x_1375_; lean_object* v___x_1376_; 
v_v_1374_ = lean_ctor_get_uint8(v_val_1373_, 0);
lean_dec_ref_known(v_val_1373_, 0);
v___x_1375_ = lean_box(v_v_1374_);
v___x_1376_ = lean_apply_2(v_toPure_1366_, lean_box(0), v___x_1375_);
return v___x_1376_;
}
else
{
lean_object* v___x_1377_; lean_object* v___x_1378_; 
lean_dec(v_val_1373_);
v___x_1377_ = lean_box(v_defValue_1367_);
v___x_1378_ = lean_apply_2(v_toPure_1366_, lean_box(0), v___x_1377_);
return v___x_1378_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_getBoolOption___redArg___lam__0___boxed(lean_object* v_k_1379_, lean_object* v_toPure_1380_, lean_object* v_defValue_1381_, lean_object* v_opts_1382_){
_start:
{
uint8_t v_defValue_boxed_1383_; lean_object* v_res_1384_; 
v_defValue_boxed_1383_ = lean_unbox(v_defValue_1381_);
v_res_1384_ = l_Lean_getBoolOption___redArg___lam__0(v_k_1379_, v_toPure_1380_, v_defValue_boxed_1383_, v_opts_1382_);
lean_dec_ref(v_opts_1382_);
lean_dec(v_k_1379_);
return v_res_1384_;
}
}
LEAN_EXPORT lean_object* l_Lean_getBoolOption___redArg(lean_object* v_inst_1385_, lean_object* v_inst_1386_, lean_object* v_k_1387_, uint8_t v_defValue_1388_){
_start:
{
lean_object* v_toApplicative_1389_; lean_object* v_toBind_1390_; lean_object* v_getOptions_1391_; lean_object* v_toPure_1392_; lean_object* v___x_1393_; lean_object* v___f_1394_; lean_object* v___x_1395_; 
v_toApplicative_1389_ = lean_ctor_get(v_inst_1385_, 0);
lean_inc_ref(v_toApplicative_1389_);
v_toBind_1390_ = lean_ctor_get(v_inst_1385_, 1);
lean_inc(v_toBind_1390_);
lean_dec_ref(v_inst_1385_);
v_getOptions_1391_ = lean_ctor_get(v_inst_1386_, 0);
lean_inc(v_getOptions_1391_);
lean_dec_ref(v_inst_1386_);
v_toPure_1392_ = lean_ctor_get(v_toApplicative_1389_, 1);
lean_inc(v_toPure_1392_);
lean_dec_ref(v_toApplicative_1389_);
v___x_1393_ = lean_box(v_defValue_1388_);
v___f_1394_ = lean_alloc_closure((void*)(l_Lean_getBoolOption___redArg___lam__0___boxed), 4, 3);
lean_closure_set(v___f_1394_, 0, v_k_1387_);
lean_closure_set(v___f_1394_, 1, v_toPure_1392_);
lean_closure_set(v___f_1394_, 2, v___x_1393_);
v___x_1395_ = lean_apply_4(v_toBind_1390_, lean_box(0), lean_box(0), v_getOptions_1391_, v___f_1394_);
return v___x_1395_;
}
}
LEAN_EXPORT lean_object* l_Lean_getBoolOption___redArg___boxed(lean_object* v_inst_1396_, lean_object* v_inst_1397_, lean_object* v_k_1398_, lean_object* v_defValue_1399_){
_start:
{
uint8_t v_defValue_boxed_1400_; lean_object* v_res_1401_; 
v_defValue_boxed_1400_ = lean_unbox(v_defValue_1399_);
v_res_1401_ = l_Lean_getBoolOption___redArg(v_inst_1396_, v_inst_1397_, v_k_1398_, v_defValue_boxed_1400_);
return v_res_1401_;
}
}
LEAN_EXPORT lean_object* l_Lean_getBoolOption(lean_object* v_m_1402_, lean_object* v_inst_1403_, lean_object* v_inst_1404_, lean_object* v_k_1405_, uint8_t v_defValue_1406_){
_start:
{
lean_object* v___x_1407_; 
v___x_1407_ = l_Lean_getBoolOption___redArg(v_inst_1403_, v_inst_1404_, v_k_1405_, v_defValue_1406_);
return v___x_1407_;
}
}
LEAN_EXPORT lean_object* l_Lean_getBoolOption___boxed(lean_object* v_m_1408_, lean_object* v_inst_1409_, lean_object* v_inst_1410_, lean_object* v_k_1411_, lean_object* v_defValue_1412_){
_start:
{
uint8_t v_defValue_boxed_1413_; lean_object* v_res_1414_; 
v_defValue_boxed_1413_ = lean_unbox(v_defValue_1412_);
v_res_1414_ = l_Lean_getBoolOption(v_m_1408_, v_inst_1409_, v_inst_1410_, v_k_1411_, v_defValue_boxed_1413_);
return v_res_1414_;
}
}
LEAN_EXPORT lean_object* l_Lean_getNatOption___redArg___lam__0(lean_object* v_k_1415_, lean_object* v_toPure_1416_, lean_object* v_defValue_1417_, lean_object* v_opts_1418_){
_start:
{
lean_object* v_map_1419_; lean_object* v___x_1420_; 
v_map_1419_ = lean_ctor_get(v_opts_1418_, 0);
v___x_1420_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_1419_, v_k_1415_);
if (lean_obj_tag(v___x_1420_) == 0)
{
lean_object* v___x_1421_; 
v___x_1421_ = lean_apply_2(v_toPure_1416_, lean_box(0), v_defValue_1417_);
return v___x_1421_;
}
else
{
lean_object* v_val_1422_; 
v_val_1422_ = lean_ctor_get(v___x_1420_, 0);
lean_inc(v_val_1422_);
lean_dec_ref_known(v___x_1420_, 1);
if (lean_obj_tag(v_val_1422_) == 3)
{
lean_object* v_v_1423_; lean_object* v___x_1424_; 
lean_dec(v_defValue_1417_);
v_v_1423_ = lean_ctor_get(v_val_1422_, 0);
lean_inc(v_v_1423_);
lean_dec_ref_known(v_val_1422_, 1);
v___x_1424_ = lean_apply_2(v_toPure_1416_, lean_box(0), v_v_1423_);
return v___x_1424_;
}
else
{
lean_object* v___x_1425_; 
lean_dec(v_val_1422_);
v___x_1425_ = lean_apply_2(v_toPure_1416_, lean_box(0), v_defValue_1417_);
return v___x_1425_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_getNatOption___redArg___lam__0___boxed(lean_object* v_k_1426_, lean_object* v_toPure_1427_, lean_object* v_defValue_1428_, lean_object* v_opts_1429_){
_start:
{
lean_object* v_res_1430_; 
v_res_1430_ = l_Lean_getNatOption___redArg___lam__0(v_k_1426_, v_toPure_1427_, v_defValue_1428_, v_opts_1429_);
lean_dec_ref(v_opts_1429_);
lean_dec(v_k_1426_);
return v_res_1430_;
}
}
LEAN_EXPORT lean_object* l_Lean_getNatOption___redArg(lean_object* v_inst_1431_, lean_object* v_inst_1432_, lean_object* v_k_1433_, lean_object* v_defValue_1434_){
_start:
{
lean_object* v_toApplicative_1435_; lean_object* v_toBind_1436_; lean_object* v_getOptions_1437_; lean_object* v_toPure_1438_; lean_object* v___f_1439_; lean_object* v___x_1440_; 
v_toApplicative_1435_ = lean_ctor_get(v_inst_1431_, 0);
lean_inc_ref(v_toApplicative_1435_);
v_toBind_1436_ = lean_ctor_get(v_inst_1431_, 1);
lean_inc(v_toBind_1436_);
lean_dec_ref(v_inst_1431_);
v_getOptions_1437_ = lean_ctor_get(v_inst_1432_, 0);
lean_inc(v_getOptions_1437_);
lean_dec_ref(v_inst_1432_);
v_toPure_1438_ = lean_ctor_get(v_toApplicative_1435_, 1);
lean_inc(v_toPure_1438_);
lean_dec_ref(v_toApplicative_1435_);
v___f_1439_ = lean_alloc_closure((void*)(l_Lean_getNatOption___redArg___lam__0___boxed), 4, 3);
lean_closure_set(v___f_1439_, 0, v_k_1433_);
lean_closure_set(v___f_1439_, 1, v_toPure_1438_);
lean_closure_set(v___f_1439_, 2, v_defValue_1434_);
v___x_1440_ = lean_apply_4(v_toBind_1436_, lean_box(0), lean_box(0), v_getOptions_1437_, v___f_1439_);
return v___x_1440_;
}
}
LEAN_EXPORT lean_object* l_Lean_getNatOption(lean_object* v_m_1441_, lean_object* v_inst_1442_, lean_object* v_inst_1443_, lean_object* v_k_1444_, lean_object* v_defValue_1445_){
_start:
{
lean_object* v___x_1446_; 
v___x_1446_ = l_Lean_getNatOption___redArg(v_inst_1442_, v_inst_1443_, v_k_1444_, v_defValue_1445_);
return v___x_1446_;
}
}
LEAN_EXPORT lean_object* l_Lean_instMonadWithOptionsOfMonadFunctor___redArg___lam__0(lean_object* v_inst_1447_, lean_object* v_f_1448_, lean_object* v_00_u03b2_1449_, lean_object* v___y_1450_){
_start:
{
lean_object* v___x_1451_; 
v___x_1451_ = lean_apply_3(v_inst_1447_, lean_box(0), v_f_1448_, v___y_1450_);
return v___x_1451_;
}
}
LEAN_EXPORT lean_object* l_Lean_instMonadWithOptionsOfMonadFunctor___redArg___lam__1(lean_object* v_inst_1452_, lean_object* v_inst_1453_, lean_object* v_00_u03b1_1454_, lean_object* v_f_1455_, lean_object* v_x_1456_){
_start:
{
lean_object* v___f_1457_; lean_object* v___x_1458_; 
v___f_1457_ = lean_alloc_closure((void*)(l_Lean_instMonadWithOptionsOfMonadFunctor___redArg___lam__0), 4, 2);
lean_closure_set(v___f_1457_, 0, v_inst_1452_);
lean_closure_set(v___f_1457_, 1, v_f_1455_);
v___x_1458_ = lean_apply_3(v_inst_1453_, lean_box(0), v___f_1457_, v_x_1456_);
return v___x_1458_;
}
}
LEAN_EXPORT lean_object* l_Lean_instMonadWithOptionsOfMonadFunctor___redArg(lean_object* v_inst_1459_, lean_object* v_inst_1460_){
_start:
{
lean_object* v___f_1461_; 
v___f_1461_ = lean_alloc_closure((void*)(l_Lean_instMonadWithOptionsOfMonadFunctor___redArg___lam__1), 5, 2);
lean_closure_set(v___f_1461_, 0, v_inst_1460_);
lean_closure_set(v___f_1461_, 1, v_inst_1459_);
return v___f_1461_;
}
}
LEAN_EXPORT lean_object* l_Lean_instMonadWithOptionsOfMonadFunctor(lean_object* v_m_1462_, lean_object* v_n_1463_, lean_object* v_inst_1464_, lean_object* v_inst_1465_){
_start:
{
lean_object* v___f_1466_; 
v___f_1466_ = lean_alloc_closure((void*)(l_Lean_instMonadWithOptionsOfMonadFunctor___redArg___lam__1), 5, 2);
lean_closure_set(v___f_1466_, 0, v_inst_1465_);
lean_closure_set(v___f_1466_, 1, v_inst_1464_);
return v___f_1466_;
}
}
LEAN_EXPORT lean_object* l_Lean_withInPattern___redArg___lam__0(lean_object* v___x_1470_, lean_object* v_o_1471_){
_start:
{
lean_object* v___x_1472_; uint8_t v___x_1473_; lean_object* v___x_1474_; lean_object* v___x_1475_; 
v___x_1472_ = ((lean_object*)(l_Lean_withInPattern___redArg___lam__0___closed__1));
v___x_1473_ = 1;
v___x_1474_ = lean_box(v___x_1473_);
v___x_1475_ = l_Lean_Options_set___redArg(v___x_1470_, v_o_1471_, v___x_1472_, v___x_1474_);
return v___x_1475_;
}
}
static lean_object* _init_l_Lean_withInPattern___redArg___closed__0(void){
_start:
{
lean_object* v___x_1476_; lean_object* v___f_1477_; 
v___x_1476_ = l_Lean_KVMap_instValueBool;
v___f_1477_ = lean_alloc_closure((void*)(l_Lean_withInPattern___redArg___lam__0), 2, 1);
lean_closure_set(v___f_1477_, 0, v___x_1476_);
return v___f_1477_;
}
}
LEAN_EXPORT lean_object* l_Lean_withInPattern___redArg(lean_object* v_inst_1478_, lean_object* v_x_1479_){
_start:
{
lean_object* v___f_1480_; lean_object* v___x_1481_; 
v___f_1480_ = lean_obj_once(&l_Lean_withInPattern___redArg___closed__0, &l_Lean_withInPattern___redArg___closed__0_once, _init_l_Lean_withInPattern___redArg___closed__0);
v___x_1481_ = lean_apply_3(v_inst_1478_, lean_box(0), v___f_1480_, v_x_1479_);
return v___x_1481_;
}
}
LEAN_EXPORT lean_object* l_Lean_withInPattern(lean_object* v_m_1482_, lean_object* v_00_u03b1_1483_, lean_object* v_inst_1484_, lean_object* v_x_1485_){
_start:
{
lean_object* v___x_1486_; 
v___x_1486_ = l_Lean_withInPattern___redArg(v_inst_1484_, v_x_1485_);
return v___x_1486_;
}
}
LEAN_EXPORT uint8_t l_Lean_Options_getInPattern(lean_object* v_o_1487_){
_start:
{
lean_object* v_map_1488_; lean_object* v___x_1489_; uint8_t v___x_1490_; lean_object* v___x_1491_; 
v_map_1488_ = lean_ctor_get(v_o_1487_, 0);
v___x_1489_ = ((lean_object*)(l_Lean_withInPattern___redArg___lam__0___closed__1));
v___x_1490_ = 0;
v___x_1491_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_1488_, v___x_1489_);
if (lean_obj_tag(v___x_1491_) == 0)
{
return v___x_1490_;
}
else
{
lean_object* v_val_1492_; 
v_val_1492_ = lean_ctor_get(v___x_1491_, 0);
lean_inc(v_val_1492_);
lean_dec_ref_known(v___x_1491_, 1);
if (lean_obj_tag(v_val_1492_) == 1)
{
uint8_t v_v_1493_; 
v_v_1493_ = lean_ctor_get_uint8(v_val_1492_, 0);
lean_dec_ref_known(v_val_1492_, 0);
return v_v_1493_;
}
else
{
lean_dec(v_val_1492_);
return v___x_1490_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Options_getInPattern___boxed(lean_object* v_o_1494_){
_start:
{
uint8_t v_res_1495_; lean_object* v_r_1496_; 
v_res_1495_ = l_Lean_Options_getInPattern(v_o_1494_);
lean_dec_ref(v_o_1494_);
v_r_1496_ = lean_box(v_res_1495_);
return v_r_1496_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedOption_default___redArg(lean_object* v_inst_1497_){
_start:
{
lean_object* v___x_1498_; lean_object* v___x_1499_; 
v___x_1498_ = lean_box(0);
v___x_1499_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1499_, 0, v___x_1498_);
lean_ctor_set(v___x_1499_, 1, v_inst_1497_);
return v___x_1499_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedOption_default(lean_object* v_00_u03b1_1500_, lean_object* v_inst_1501_){
_start:
{
lean_object* v___x_1502_; 
v___x_1502_ = l_Lean_instInhabitedOption_default___redArg(v_inst_1501_);
return v___x_1502_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedOption___redArg(lean_object* v_inst_1503_){
_start:
{
lean_object* v___x_1504_; 
v___x_1504_ = l_Lean_instInhabitedOption_default___redArg(v_inst_1503_);
return v___x_1504_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedOption(lean_object* v_a_1505_, lean_object* v_inst_1506_){
_start:
{
lean_object* v___x_1507_; 
v___x_1507_ = l_Lean_instInhabitedOption_default___redArg(v_inst_1506_);
return v___x_1507_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get_x3f___redArg(lean_object* v_inst_1508_, lean_object* v_opts_1509_, lean_object* v_opt_1510_){
_start:
{
lean_object* v_name_1511_; lean_object* v_map_1512_; lean_object* v_ofDataValue_x3f_1513_; lean_object* v___x_1514_; 
v_name_1511_ = lean_ctor_get(v_opt_1510_, 0);
v_map_1512_ = lean_ctor_get(v_opts_1509_, 0);
v_ofDataValue_x3f_1513_ = lean_ctor_get(v_inst_1508_, 1);
lean_inc_ref(v_ofDataValue_x3f_1513_);
lean_dec_ref(v_inst_1508_);
v___x_1514_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_1512_, v_name_1511_);
if (lean_obj_tag(v___x_1514_) == 0)
{
lean_object* v___x_1515_; 
lean_dec_ref(v_ofDataValue_x3f_1513_);
v___x_1515_ = lean_box(0);
return v___x_1515_;
}
else
{
lean_object* v_val_1516_; lean_object* v___x_1517_; 
v_val_1516_ = lean_ctor_get(v___x_1514_, 0);
lean_inc(v_val_1516_);
lean_dec_ref_known(v___x_1514_, 1);
v___x_1517_ = lean_apply_1(v_ofDataValue_x3f_1513_, v_val_1516_);
return v___x_1517_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get_x3f___redArg___boxed(lean_object* v_inst_1518_, lean_object* v_opts_1519_, lean_object* v_opt_1520_){
_start:
{
lean_object* v_res_1521_; 
v_res_1521_ = l_Lean_Option_get_x3f___redArg(v_inst_1518_, v_opts_1519_, v_opt_1520_);
lean_dec_ref(v_opt_1520_);
lean_dec_ref(v_opts_1519_);
return v_res_1521_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get_x3f(lean_object* v_00_u03b1_1522_, lean_object* v_inst_1523_, lean_object* v_opts_1524_, lean_object* v_opt_1525_){
_start:
{
lean_object* v___x_1526_; 
v___x_1526_ = l_Lean_Option_get_x3f___redArg(v_inst_1523_, v_opts_1524_, v_opt_1525_);
return v___x_1526_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get_x3f___boxed(lean_object* v_00_u03b1_1527_, lean_object* v_inst_1528_, lean_object* v_opts_1529_, lean_object* v_opt_1530_){
_start:
{
lean_object* v_res_1531_; 
v_res_1531_ = l_Lean_Option_get_x3f(v_00_u03b1_1527_, v_inst_1528_, v_opts_1529_, v_opt_1530_);
lean_dec_ref(v_opt_1530_);
lean_dec_ref(v_opts_1529_);
return v_res_1531_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get___redArg(lean_object* v_inst_1532_, lean_object* v_opts_1533_, lean_object* v_opt_1534_){
_start:
{
lean_object* v_name_1535_; lean_object* v_defValue_1536_; lean_object* v_map_1537_; lean_object* v_ofDataValue_x3f_1538_; lean_object* v___x_1539_; 
v_name_1535_ = lean_ctor_get(v_opt_1534_, 0);
v_defValue_1536_ = lean_ctor_get(v_opt_1534_, 1);
v_map_1537_ = lean_ctor_get(v_opts_1533_, 0);
v_ofDataValue_x3f_1538_ = lean_ctor_get(v_inst_1532_, 1);
lean_inc_ref(v_ofDataValue_x3f_1538_);
lean_dec_ref(v_inst_1532_);
v___x_1539_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_1537_, v_name_1535_);
if (lean_obj_tag(v___x_1539_) == 0)
{
lean_dec_ref(v_ofDataValue_x3f_1538_);
lean_inc(v_defValue_1536_);
return v_defValue_1536_;
}
else
{
lean_object* v_val_1540_; lean_object* v___x_1541_; 
v_val_1540_ = lean_ctor_get(v___x_1539_, 0);
lean_inc(v_val_1540_);
lean_dec_ref_known(v___x_1539_, 1);
v___x_1541_ = lean_apply_1(v_ofDataValue_x3f_1538_, v_val_1540_);
if (lean_obj_tag(v___x_1541_) == 0)
{
lean_inc(v_defValue_1536_);
return v_defValue_1536_;
}
else
{
lean_object* v_val_1542_; 
v_val_1542_ = lean_ctor_get(v___x_1541_, 0);
lean_inc(v_val_1542_);
lean_dec_ref_known(v___x_1541_, 1);
return v_val_1542_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get___redArg___boxed(lean_object* v_inst_1543_, lean_object* v_opts_1544_, lean_object* v_opt_1545_){
_start:
{
lean_object* v_res_1546_; 
v_res_1546_ = l_Lean_Option_get___redArg(v_inst_1543_, v_opts_1544_, v_opt_1545_);
lean_dec_ref(v_opt_1545_);
lean_dec_ref(v_opts_1544_);
return v_res_1546_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get(lean_object* v_00_u03b1_1547_, lean_object* v_inst_1548_, lean_object* v_opts_1549_, lean_object* v_opt_1550_){
_start:
{
lean_object* v___x_1551_; 
v___x_1551_ = l_Lean_Option_get___redArg(v_inst_1548_, v_opts_1549_, v_opt_1550_);
return v___x_1551_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get___boxed(lean_object* v_00_u03b1_1552_, lean_object* v_inst_1553_, lean_object* v_opts_1554_, lean_object* v_opt_1555_){
_start:
{
lean_object* v_res_1556_; 
v_res_1556_ = l_Lean_Option_get(v_00_u03b1_1552_, v_inst_1553_, v_opts_1554_, v_opt_1555_);
lean_dec_ref(v_opt_1555_);
lean_dec_ref(v_opts_1554_);
return v_res_1556_;
}
}
LEAN_EXPORT uint8_t lean_options_get_bool(lean_object* v_opts_1557_, lean_object* v_name_1558_, uint8_t v_defValue_1559_){
_start:
{
lean_object* v_map_1560_; lean_object* v___x_1561_; 
v_map_1560_ = lean_ctor_get(v_opts_1557_, 0);
lean_inc(v_map_1560_);
lean_dec_ref(v_opts_1557_);
v___x_1561_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_1560_, v_name_1558_);
lean_dec(v_name_1558_);
lean_dec(v_map_1560_);
if (lean_obj_tag(v___x_1561_) == 0)
{
return v_defValue_1559_;
}
else
{
lean_object* v_val_1562_; 
v_val_1562_ = lean_ctor_get(v___x_1561_, 0);
lean_inc(v_val_1562_);
lean_dec_ref_known(v___x_1561_, 1);
if (lean_obj_tag(v_val_1562_) == 1)
{
uint8_t v_v_1563_; 
v_v_1563_ = lean_ctor_get_uint8(v_val_1562_, 0);
lean_dec_ref_known(v_val_1562_, 0);
return v_v_1563_;
}
else
{
lean_dec(v_val_1562_);
return v_defValue_1559_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Options_0__Lean_Option_getBool___boxed(lean_object* v_opts_1564_, lean_object* v_name_1565_, lean_object* v_defValue_1566_){
_start:
{
uint8_t v_defValue_boxed_1567_; uint8_t v_res_1568_; lean_object* v_r_1569_; 
v_defValue_boxed_1567_ = lean_unbox(v_defValue_1566_);
v_res_1568_ = lean_options_get_bool(v_opts_1564_, v_name_1565_, v_defValue_boxed_1567_);
v_r_1569_ = lean_box(v_res_1568_);
return v_r_1569_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_getM___redArg___lam__0(lean_object* v_inst_1570_, lean_object* v_opt_1571_, lean_object* v_toPure_1572_, lean_object* v_____do__lift_1573_){
_start:
{
lean_object* v___x_1574_; lean_object* v___x_1575_; 
v___x_1574_ = l_Lean_Option_get___redArg(v_inst_1570_, v_____do__lift_1573_, v_opt_1571_);
v___x_1575_ = lean_apply_2(v_toPure_1572_, lean_box(0), v___x_1574_);
return v___x_1575_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_getM___redArg___lam__0___boxed(lean_object* v_inst_1576_, lean_object* v_opt_1577_, lean_object* v_toPure_1578_, lean_object* v_____do__lift_1579_){
_start:
{
lean_object* v_res_1580_; 
v_res_1580_ = l_Lean_Option_getM___redArg___lam__0(v_inst_1576_, v_opt_1577_, v_toPure_1578_, v_____do__lift_1579_);
lean_dec_ref(v_____do__lift_1579_);
lean_dec_ref(v_opt_1577_);
return v_res_1580_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_getM___redArg(lean_object* v_inst_1581_, lean_object* v_inst_1582_, lean_object* v_inst_1583_, lean_object* v_opt_1584_){
_start:
{
lean_object* v_toApplicative_1585_; lean_object* v_toBind_1586_; lean_object* v_getOptions_1587_; lean_object* v_toPure_1588_; lean_object* v___f_1589_; lean_object* v___x_1590_; 
v_toApplicative_1585_ = lean_ctor_get(v_inst_1581_, 0);
lean_inc_ref(v_toApplicative_1585_);
v_toBind_1586_ = lean_ctor_get(v_inst_1581_, 1);
lean_inc(v_toBind_1586_);
lean_dec_ref(v_inst_1581_);
v_getOptions_1587_ = lean_ctor_get(v_inst_1582_, 0);
lean_inc(v_getOptions_1587_);
lean_dec_ref(v_inst_1582_);
v_toPure_1588_ = lean_ctor_get(v_toApplicative_1585_, 1);
lean_inc(v_toPure_1588_);
lean_dec_ref(v_toApplicative_1585_);
v___f_1589_ = lean_alloc_closure((void*)(l_Lean_Option_getM___redArg___lam__0___boxed), 4, 3);
lean_closure_set(v___f_1589_, 0, v_inst_1583_);
lean_closure_set(v___f_1589_, 1, v_opt_1584_);
lean_closure_set(v___f_1589_, 2, v_toPure_1588_);
v___x_1590_ = lean_apply_4(v_toBind_1586_, lean_box(0), lean_box(0), v_getOptions_1587_, v___f_1589_);
return v___x_1590_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_getM(lean_object* v_m_1591_, lean_object* v_00_u03b1_1592_, lean_object* v_inst_1593_, lean_object* v_inst_1594_, lean_object* v_inst_1595_, lean_object* v_opt_1596_){
_start:
{
lean_object* v___x_1597_; 
v___x_1597_ = l_Lean_Option_getM___redArg(v_inst_1593_, v_inst_1594_, v_inst_1595_, v_opt_1596_);
return v___x_1597_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_set___redArg(lean_object* v_inst_1598_, lean_object* v_opts_1599_, lean_object* v_opt_1600_, lean_object* v_val_1601_){
_start:
{
lean_object* v_name_1602_; lean_object* v___x_1603_; 
v_name_1602_ = lean_ctor_get(v_opt_1600_, 0);
lean_inc(v_name_1602_);
lean_dec_ref(v_opt_1600_);
v___x_1603_ = l_Lean_Options_set___redArg(v_inst_1598_, v_opts_1599_, v_name_1602_, v_val_1601_);
return v___x_1603_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_set(lean_object* v_00_u03b1_1604_, lean_object* v_inst_1605_, lean_object* v_opts_1606_, lean_object* v_opt_1607_, lean_object* v_val_1608_){
_start:
{
lean_object* v___x_1609_; 
v___x_1609_ = l_Lean_Option_set___redArg(v_inst_1605_, v_opts_1606_, v_opt_1607_, v_val_1608_);
return v___x_1609_;
}
}
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00__private_Lean_Data_Options_0__Lean_Option_updateBool_spec__0(lean_object* v_o_1610_, lean_object* v_k_1611_, uint8_t v_v_1612_){
_start:
{
lean_object* v_map_1613_; uint8_t v_hasTrace_1614_; lean_object* v___x_1616_; uint8_t v_isShared_1617_; uint8_t v_isSharedCheck_1628_; 
v_map_1613_ = lean_ctor_get(v_o_1610_, 0);
v_hasTrace_1614_ = lean_ctor_get_uint8(v_o_1610_, sizeof(void*)*1);
v_isSharedCheck_1628_ = !lean_is_exclusive(v_o_1610_);
if (v_isSharedCheck_1628_ == 0)
{
v___x_1616_ = v_o_1610_;
v_isShared_1617_ = v_isSharedCheck_1628_;
goto v_resetjp_1615_;
}
else
{
lean_inc(v_map_1613_);
lean_dec(v_o_1610_);
v___x_1616_ = lean_box(0);
v_isShared_1617_ = v_isSharedCheck_1628_;
goto v_resetjp_1615_;
}
v_resetjp_1615_:
{
lean_object* v___x_1618_; lean_object* v___x_1619_; 
v___x_1618_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_1618_, 0, v_v_1612_);
lean_inc(v_k_1611_);
v___x_1619_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_k_1611_, v___x_1618_, v_map_1613_);
if (v_hasTrace_1614_ == 0)
{
lean_object* v___x_1620_; uint8_t v___x_1621_; lean_object* v___x_1623_; 
v___x_1620_ = ((lean_object*)(l_Lean_Options_insert___closed__1));
v___x_1621_ = l_Lean_Name_isPrefixOf(v___x_1620_, v_k_1611_);
lean_dec(v_k_1611_);
if (v_isShared_1617_ == 0)
{
lean_ctor_set(v___x_1616_, 0, v___x_1619_);
v___x_1623_ = v___x_1616_;
goto v_reusejp_1622_;
}
else
{
lean_object* v_reuseFailAlloc_1624_; 
v_reuseFailAlloc_1624_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_1624_, 0, v___x_1619_);
v___x_1623_ = v_reuseFailAlloc_1624_;
goto v_reusejp_1622_;
}
v_reusejp_1622_:
{
lean_ctor_set_uint8(v___x_1623_, sizeof(void*)*1, v___x_1621_);
return v___x_1623_;
}
}
else
{
lean_object* v___x_1626_; 
lean_dec(v_k_1611_);
if (v_isShared_1617_ == 0)
{
lean_ctor_set(v___x_1616_, 0, v___x_1619_);
v___x_1626_ = v___x_1616_;
goto v_reusejp_1625_;
}
else
{
lean_object* v_reuseFailAlloc_1627_; 
v_reuseFailAlloc_1627_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_1627_, 0, v___x_1619_);
lean_ctor_set_uint8(v_reuseFailAlloc_1627_, sizeof(void*)*1, v_hasTrace_1614_);
v___x_1626_ = v_reuseFailAlloc_1627_;
goto v_reusejp_1625_;
}
v_reusejp_1625_:
{
return v___x_1626_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00__private_Lean_Data_Options_0__Lean_Option_updateBool_spec__0___boxed(lean_object* v_o_1629_, lean_object* v_k_1630_, lean_object* v_v_1631_){
_start:
{
uint8_t v_v_boxed_1632_; lean_object* v_res_1633_; 
v_v_boxed_1632_ = lean_unbox(v_v_1631_);
v_res_1633_ = l_Lean_Options_set___at___00__private_Lean_Data_Options_0__Lean_Option_updateBool_spec__0(v_o_1629_, v_k_1630_, v_v_boxed_1632_);
return v_res_1633_;
}
}
LEAN_EXPORT lean_object* lean_options_update_bool(lean_object* v_opts_1634_, lean_object* v_name_1635_, uint8_t v_val_1636_){
_start:
{
lean_object* v___x_1637_; 
v___x_1637_ = l_Lean_Options_set___at___00__private_Lean_Data_Options_0__Lean_Option_updateBool_spec__0(v_opts_1634_, v_name_1635_, v_val_1636_);
return v___x_1637_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Options_0__Lean_Option_updateBool___boxed(lean_object* v_opts_1638_, lean_object* v_name_1639_, lean_object* v_val_1640_){
_start:
{
uint8_t v_val_boxed_1641_; lean_object* v_res_1642_; 
v_val_boxed_1641_ = lean_unbox(v_val_1640_);
v_res_1642_ = lean_options_update_bool(v_opts_1638_, v_name_1639_, v_val_boxed_1641_);
return v_res_1642_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_setIfNotSet___redArg(lean_object* v_inst_1643_, lean_object* v_opts_1644_, lean_object* v_opt_1645_, lean_object* v_val_1646_){
_start:
{
lean_object* v_name_1647_; lean_object* v_map_1648_; uint8_t v___x_1649_; 
v_name_1647_ = lean_ctor_get(v_opt_1645_, 0);
v_map_1648_ = lean_ctor_get(v_opts_1644_, 0);
v___x_1649_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_NameMap_contains_spec__0___redArg(v_name_1647_, v_map_1648_);
if (v___x_1649_ == 0)
{
lean_object* v___x_1650_; 
v___x_1650_ = l_Lean_Option_set___redArg(v_inst_1643_, v_opts_1644_, v_opt_1645_, v_val_1646_);
return v___x_1650_;
}
else
{
lean_dec(v_val_1646_);
lean_dec_ref(v_opt_1645_);
lean_dec_ref(v_inst_1643_);
return v_opts_1644_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_setIfNotSet(lean_object* v_00_u03b1_1651_, lean_object* v_inst_1652_, lean_object* v_opts_1653_, lean_object* v_opt_1654_, lean_object* v_val_1655_){
_start:
{
lean_object* v___x_1656_; 
v___x_1656_ = l_Lean_Option_setIfNotSet___redArg(v_inst_1652_, v_opts_1653_, v_opt_1654_, v_val_1655_);
return v___x_1656_;
}
}
static lean_object* _init_l_Lean_Option_register___auto__1(void){
_start:
{
lean_object* v___x_1657_; 
v___x_1657_ = lean_obj_once(&l_Lean_OptionDecl_declName___autoParam___closed__28, &l_Lean_OptionDecl_declName___autoParam___closed__28_once, _init_l_Lean_OptionDecl_declName___autoParam___closed__28);
return v___x_1657_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_register___redArg(lean_object* v_inst_1658_, lean_object* v_name_1659_, lean_object* v_decl_1660_, lean_object* v_ref_1661_){
_start:
{
lean_object* v_toDataValue_1663_; lean_object* v___x_1665_; uint8_t v_isShared_1666_; uint8_t v_isSharedCheck_1692_; 
v_toDataValue_1663_ = lean_ctor_get(v_inst_1658_, 0);
v_isSharedCheck_1692_ = !lean_is_exclusive(v_inst_1658_);
if (v_isSharedCheck_1692_ == 0)
{
lean_object* v_unused_1693_; 
v_unused_1693_ = lean_ctor_get(v_inst_1658_, 1);
lean_dec(v_unused_1693_);
v___x_1665_ = v_inst_1658_;
v_isShared_1666_ = v_isSharedCheck_1692_;
goto v_resetjp_1664_;
}
else
{
lean_inc(v_toDataValue_1663_);
lean_dec(v_inst_1658_);
v___x_1665_ = lean_box(0);
v_isShared_1666_ = v_isSharedCheck_1692_;
goto v_resetjp_1664_;
}
v_resetjp_1664_:
{
lean_object* v_defValue_1667_; lean_object* v_descr_1668_; lean_object* v_deprecation_x3f_1669_; lean_object* v___x_1670_; lean_object* v___x_1671_; lean_object* v___x_1672_; 
v_defValue_1667_ = lean_ctor_get(v_decl_1660_, 0);
lean_inc_n(v_defValue_1667_, 2);
v_descr_1668_ = lean_ctor_get(v_decl_1660_, 1);
lean_inc_ref(v_descr_1668_);
v_deprecation_x3f_1669_ = lean_ctor_get(v_decl_1660_, 2);
lean_inc(v_deprecation_x3f_1669_);
lean_dec_ref(v_decl_1660_);
v___x_1670_ = lean_apply_1(v_toDataValue_1663_, v_defValue_1667_);
lean_inc_n(v_name_1659_, 2);
v___x_1671_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_1671_, 0, v_name_1659_);
lean_ctor_set(v___x_1671_, 1, v_ref_1661_);
lean_ctor_set(v___x_1671_, 2, v___x_1670_);
lean_ctor_set(v___x_1671_, 3, v_descr_1668_);
lean_ctor_set(v___x_1671_, 4, v_deprecation_x3f_1669_);
v___x_1672_ = lean_register_option(v_name_1659_, v___x_1671_);
if (lean_obj_tag(v___x_1672_) == 0)
{
lean_object* v___x_1674_; uint8_t v_isShared_1675_; uint8_t v_isSharedCheck_1682_; 
v_isSharedCheck_1682_ = !lean_is_exclusive(v___x_1672_);
if (v_isSharedCheck_1682_ == 0)
{
lean_object* v_unused_1683_; 
v_unused_1683_ = lean_ctor_get(v___x_1672_, 0);
lean_dec(v_unused_1683_);
v___x_1674_ = v___x_1672_;
v_isShared_1675_ = v_isSharedCheck_1682_;
goto v_resetjp_1673_;
}
else
{
lean_dec(v___x_1672_);
v___x_1674_ = lean_box(0);
v_isShared_1675_ = v_isSharedCheck_1682_;
goto v_resetjp_1673_;
}
v_resetjp_1673_:
{
lean_object* v___x_1677_; 
if (v_isShared_1666_ == 0)
{
lean_ctor_set(v___x_1665_, 1, v_defValue_1667_);
lean_ctor_set(v___x_1665_, 0, v_name_1659_);
v___x_1677_ = v___x_1665_;
goto v_reusejp_1676_;
}
else
{
lean_object* v_reuseFailAlloc_1681_; 
v_reuseFailAlloc_1681_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1681_, 0, v_name_1659_);
lean_ctor_set(v_reuseFailAlloc_1681_, 1, v_defValue_1667_);
v___x_1677_ = v_reuseFailAlloc_1681_;
goto v_reusejp_1676_;
}
v_reusejp_1676_:
{
lean_object* v___x_1679_; 
if (v_isShared_1675_ == 0)
{
lean_ctor_set(v___x_1674_, 0, v___x_1677_);
v___x_1679_ = v___x_1674_;
goto v_reusejp_1678_;
}
else
{
lean_object* v_reuseFailAlloc_1680_; 
v_reuseFailAlloc_1680_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1680_, 0, v___x_1677_);
v___x_1679_ = v_reuseFailAlloc_1680_;
goto v_reusejp_1678_;
}
v_reusejp_1678_:
{
return v___x_1679_;
}
}
}
}
else
{
lean_object* v_a_1684_; lean_object* v___x_1686_; uint8_t v_isShared_1687_; uint8_t v_isSharedCheck_1691_; 
lean_dec(v_defValue_1667_);
lean_del_object(v___x_1665_);
lean_dec(v_name_1659_);
v_a_1684_ = lean_ctor_get(v___x_1672_, 0);
v_isSharedCheck_1691_ = !lean_is_exclusive(v___x_1672_);
if (v_isSharedCheck_1691_ == 0)
{
v___x_1686_ = v___x_1672_;
v_isShared_1687_ = v_isSharedCheck_1691_;
goto v_resetjp_1685_;
}
else
{
lean_inc(v_a_1684_);
lean_dec(v___x_1672_);
v___x_1686_ = lean_box(0);
v_isShared_1687_ = v_isSharedCheck_1691_;
goto v_resetjp_1685_;
}
v_resetjp_1685_:
{
lean_object* v___x_1689_; 
if (v_isShared_1687_ == 0)
{
v___x_1689_ = v___x_1686_;
goto v_reusejp_1688_;
}
else
{
lean_object* v_reuseFailAlloc_1690_; 
v_reuseFailAlloc_1690_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1690_, 0, v_a_1684_);
v___x_1689_ = v_reuseFailAlloc_1690_;
goto v_reusejp_1688_;
}
v_reusejp_1688_:
{
return v___x_1689_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_register___redArg___boxed(lean_object* v_inst_1694_, lean_object* v_name_1695_, lean_object* v_decl_1696_, lean_object* v_ref_1697_, lean_object* v_a_1698_){
_start:
{
lean_object* v_res_1699_; 
v_res_1699_ = l_Lean_Option_register___redArg(v_inst_1694_, v_name_1695_, v_decl_1696_, v_ref_1697_);
return v_res_1699_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_register(lean_object* v_00_u03b1_1700_, lean_object* v_inst_1701_, lean_object* v_name_1702_, lean_object* v_decl_1703_, lean_object* v_ref_1704_){
_start:
{
lean_object* v___x_1706_; 
v___x_1706_ = l_Lean_Option_register___redArg(v_inst_1701_, v_name_1702_, v_decl_1703_, v_ref_1704_);
return v___x_1706_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_register___boxed(lean_object* v_00_u03b1_1707_, lean_object* v_inst_1708_, lean_object* v_name_1709_, lean_object* v_decl_1710_, lean_object* v_ref_1711_, lean_object* v_a_1712_){
_start:
{
lean_object* v_res_1713_; 
v_res_1713_ = l_Lean_Option_register(v_00_u03b1_1707_, v_inst_1708_, v_name_1709_, v_decl_1710_, v_ref_1711_);
return v_res_1713_;
}
}
static lean_object* _init_l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__6(void){
_start:
{
lean_object* v___x_1801_; lean_object* v___x_1802_; 
v___x_1801_ = ((lean_object*)(l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__5));
v___x_1802_ = l_String_toRawSubstring_x27(v___x_1801_);
return v___x_1802_;
}
}
static lean_object* _init_l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__17(void){
_start:
{
lean_object* v___x_1822_; lean_object* v___x_1823_; 
v___x_1822_ = ((lean_object*)(l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__16));
v___x_1823_ = l_String_toRawSubstring_x27(v___x_1822_);
return v___x_1823_;
}
}
static lean_object* _init_l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__29(void){
_start:
{
lean_object* v___x_1850_; 
v___x_1850_ = l_Array_mkArray0___redArg();
return v___x_1850_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1(lean_object* v_x_1851_, lean_object* v_a_1852_, lean_object* v_a_1853_){
_start:
{
lean_object* v___x_1854_; lean_object* v___x_1855_; uint8_t v___x_1856_; 
v___x_1854_ = ((lean_object*)(l_Lean_OptionDecl_declName___autoParam___closed__0));
v___x_1855_ = ((lean_object*)(l_Lean_Option_registerBuiltinOption___closed__2));
lean_inc(v_x_1851_);
v___x_1856_ = l_Lean_Syntax_isOfKind(v_x_1851_, v___x_1855_);
if (v___x_1856_ == 0)
{
lean_object* v___x_1857_; lean_object* v___x_1858_; 
lean_dec(v_x_1851_);
v___x_1857_ = lean_box(1);
v___x_1858_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1858_, 0, v___x_1857_);
lean_ctor_set(v___x_1858_, 1, v_a_1853_);
return v___x_1858_;
}
else
{
lean_object* v___x_1859_; lean_object* v___x_1860_; lean_object* v___x_1861_; lean_object* v___x_1862_; lean_object* v___x_1863_; lean_object* v_name_1864_; lean_object* v___x_1865_; lean_object* v___x_1866_; lean_object* v___x_1867_; lean_object* v___x_1868_; lean_object* v___y_1870_; lean_object* v___y_1871_; lean_object* v___y_1872_; lean_object* v___y_1873_; lean_object* v___y_1874_; lean_object* v___y_1875_; lean_object* v___y_1876_; lean_object* v___y_1877_; lean_object* v___y_1878_; lean_object* v___y_1879_; lean_object* v___y_1880_; lean_object* v___y_1881_; lean_object* v___y_1882_; lean_object* v___y_1892_; lean_object* v___y_1893_; lean_object* v___y_1894_; lean_object* v___y_1895_; lean_object* v___y_1896_; lean_object* v___y_1897_; lean_object* v___y_1898_; lean_object* v___y_1899_; lean_object* v___y_1900_; lean_object* v___y_1901_; lean_object* v___y_1902_; lean_object* v___y_1903_; lean_object* v___y_1958_; lean_object* v___y_1959_; lean_object* v___y_1960_; lean_object* v___y_1961_; lean_object* v___y_1962_; lean_object* v___y_1963_; lean_object* v___y_1964_; lean_object* v___y_1965_; lean_object* v___y_1966_; lean_object* v___y_1967_; lean_object* v___y_1968_; lean_object* v___y_1976_; lean_object* v___y_1977_; lean_object* v___y_1993_; lean_object* v___x_2004_; 
v___x_1859_ = lean_unsigned_to_nat(0u);
v___x_1860_ = l_Lean_Syntax_getArg(v_x_1851_, v___x_1859_);
v___x_1861_ = lean_unsigned_to_nat(1u);
v___x_1862_ = l_Lean_Syntax_getArg(v_x_1851_, v___x_1861_);
v___x_1863_ = lean_unsigned_to_nat(3u);
v_name_1864_ = l_Lean_Syntax_getArg(v_x_1851_, v___x_1863_);
v___x_1865_ = lean_unsigned_to_nat(5u);
v___x_1866_ = l_Lean_Syntax_getArg(v_x_1851_, v___x_1865_);
v___x_1867_ = lean_unsigned_to_nat(7u);
v___x_1868_ = l_Lean_Syntax_getArg(v_x_1851_, v___x_1867_);
lean_dec(v_x_1851_);
v___x_2004_ = l_Lean_Syntax_getOptional_x3f(v___x_1862_);
lean_dec(v___x_1862_);
if (lean_obj_tag(v___x_2004_) == 0)
{
lean_object* v___x_2005_; 
v___x_2005_ = lean_box(0);
v___y_1993_ = v___x_2005_;
goto v___jp_1992_;
}
else
{
lean_object* v_val_2006_; lean_object* v___x_2008_; uint8_t v_isShared_2009_; uint8_t v_isSharedCheck_2013_; 
v_val_2006_ = lean_ctor_get(v___x_2004_, 0);
v_isSharedCheck_2013_ = !lean_is_exclusive(v___x_2004_);
if (v_isSharedCheck_2013_ == 0)
{
v___x_2008_ = v___x_2004_;
v_isShared_2009_ = v_isSharedCheck_2013_;
goto v_resetjp_2007_;
}
else
{
lean_inc(v_val_2006_);
lean_dec(v___x_2004_);
v___x_2008_ = lean_box(0);
v_isShared_2009_ = v_isSharedCheck_2013_;
goto v_resetjp_2007_;
}
v_resetjp_2007_:
{
lean_object* v___x_2011_; 
if (v_isShared_2009_ == 0)
{
v___x_2011_ = v___x_2008_;
goto v_reusejp_2010_;
}
else
{
lean_object* v_reuseFailAlloc_2012_; 
v_reuseFailAlloc_2012_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2012_, 0, v_val_2006_);
v___x_2011_ = v_reuseFailAlloc_2012_;
goto v_reusejp_2010_;
}
v_reusejp_2010_:
{
v___y_1993_ = v___x_2011_;
goto v___jp_1992_;
}
}
}
v___jp_1869_:
{
lean_object* v___x_1883_; lean_object* v___x_1884_; lean_object* v___x_1885_; lean_object* v___x_1886_; lean_object* v___x_1887_; lean_object* v___x_1888_; lean_object* v___x_1889_; lean_object* v___x_1890_; 
lean_inc_n(v___y_1878_, 2);
lean_inc_n(v___y_1880_, 6);
v___x_1883_ = l_Lean_Syntax_node2(v___y_1880_, v___y_1878_, v___y_1882_, v___x_1868_);
v___x_1884_ = l_Lean_Syntax_node2(v___y_1880_, v___y_1874_, v___y_1879_, v___x_1883_);
v___x_1885_ = l_Lean_Syntax_node1(v___y_1880_, v___y_1873_, v___x_1884_);
v___x_1886_ = l_Lean_Syntax_node2(v___y_1880_, v___y_1881_, v___x_1885_, v___y_1875_);
v___x_1887_ = l_Lean_Syntax_node1(v___y_1880_, v___y_1878_, v___x_1886_);
v___x_1888_ = l_Lean_Syntax_node1(v___y_1880_, v___y_1877_, v___x_1887_);
lean_inc(v___y_1871_);
v___x_1889_ = l_Lean_Syntax_node4(v___y_1880_, v___y_1871_, v___y_1870_, v___y_1872_, v___y_1876_, v___x_1888_);
v___x_1890_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1890_, 0, v___x_1889_);
lean_ctor_set(v___x_1890_, 1, v_a_1853_);
return v___x_1890_;
}
v___jp_1891_:
{
lean_object* v___x_1904_; lean_object* v___x_1905_; lean_object* v___x_1906_; lean_object* v___x_1907_; lean_object* v___x_1908_; lean_object* v___x_1909_; lean_object* v___x_1910_; lean_object* v___x_1911_; lean_object* v___x_1912_; lean_object* v___x_1913_; lean_object* v___x_1914_; lean_object* v___x_1915_; lean_object* v___x_1916_; lean_object* v___x_1917_; lean_object* v___x_1918_; lean_object* v___x_1919_; lean_object* v___x_1920_; lean_object* v___x_1921_; lean_object* v___x_1922_; lean_object* v___x_1923_; lean_object* v___x_1924_; lean_object* v___x_1925_; lean_object* v___x_1926_; lean_object* v___x_1927_; lean_object* v___x_1928_; lean_object* v___x_1929_; lean_object* v___x_1930_; lean_object* v___x_1931_; lean_object* v___x_1932_; lean_object* v___x_1933_; lean_object* v___x_1934_; lean_object* v___x_1935_; lean_object* v___x_1936_; lean_object* v___x_1937_; lean_object* v___x_1938_; lean_object* v___x_1939_; lean_object* v___x_1940_; lean_object* v___x_1941_; lean_object* v___x_1942_; lean_object* v___x_1943_; 
lean_inc_ref(v___y_1902_);
v___x_1904_ = l_Array_append___redArg(v___y_1902_, v___y_1903_);
lean_dec_ref(v___y_1903_);
lean_inc_n(v___y_1898_, 3);
lean_inc_n(v___y_1900_, 12);
v___x_1905_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1905_, 0, v___y_1900_);
lean_ctor_set(v___x_1905_, 1, v___y_1898_);
lean_ctor_set(v___x_1905_, 2, v___x_1904_);
lean_inc_n(v___y_1895_, 5);
lean_inc(v___y_1892_);
v___x_1906_ = l_Lean_Syntax_node7(v___y_1900_, v___y_1892_, v___y_1894_, v___y_1895_, v___x_1905_, v___y_1895_, v___y_1895_, v___y_1895_, v___y_1895_);
v___x_1907_ = ((lean_object*)(l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__0));
lean_inc_ref(v___y_1896_);
lean_inc_ref_n(v___y_1901_, 6);
v___x_1908_ = l_Lean_Name_mkStr4(v___x_1854_, v___y_1901_, v___y_1896_, v___x_1907_);
v___x_1909_ = ((lean_object*)(l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__1));
v___x_1910_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1910_, 0, v___y_1900_);
lean_ctor_set(v___x_1910_, 1, v___x_1909_);
v___x_1911_ = l_Lean_Syntax_node1(v___y_1900_, v___x_1908_, v___x_1910_);
v___x_1912_ = ((lean_object*)(l_Lean_OptionDecl_declName___autoParam___closed__14));
v___x_1913_ = ((lean_object*)(l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__2));
v___x_1914_ = l_Lean_Name_mkStr4(v___x_1854_, v___y_1901_, v___x_1912_, v___x_1913_);
v___x_1915_ = ((lean_object*)(l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__3));
v___x_1916_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1916_, 0, v___y_1900_);
lean_ctor_set(v___x_1916_, 1, v___x_1915_);
v___x_1917_ = ((lean_object*)(l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__4));
v___x_1918_ = l_Lean_Name_mkStr4(v___x_1854_, v___y_1901_, v___x_1912_, v___x_1917_);
v___x_1919_ = lean_obj_once(&l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__6, &l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__6_once, _init_l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__6);
v___x_1920_ = ((lean_object*)(l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__7));
lean_inc_n(v___y_1897_, 2);
lean_inc_n(v___y_1899_, 2);
v___x_1921_ = l_Lean_addMacroScope(v___y_1899_, v___x_1920_, v___y_1897_);
v___x_1922_ = lean_box(0);
v___x_1923_ = ((lean_object*)(l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__11));
v___x_1924_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_1924_, 0, v___y_1900_);
lean_ctor_set(v___x_1924_, 1, v___x_1919_);
lean_ctor_set(v___x_1924_, 2, v___x_1921_);
lean_ctor_set(v___x_1924_, 3, v___x_1923_);
v___x_1925_ = l_Lean_Syntax_node1(v___y_1900_, v___y_1898_, v___x_1866_);
lean_inc(v___x_1918_);
v___x_1926_ = l_Lean_Syntax_node2(v___y_1900_, v___x_1918_, v___x_1924_, v___x_1925_);
v___x_1927_ = l_Lean_Syntax_node2(v___y_1900_, v___x_1914_, v___x_1916_, v___x_1926_);
v___x_1928_ = ((lean_object*)(l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__12));
v___x_1929_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_1929_, 0, v___y_1900_);
lean_ctor_set(v___x_1929_, 1, v___x_1928_);
lean_inc(v_name_1864_);
v___x_1930_ = l_Lean_Syntax_node3(v___y_1900_, v___y_1898_, v_name_1864_, v___x_1927_, v___x_1929_);
v___x_1931_ = ((lean_object*)(l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__13));
v___x_1932_ = l_Lean_Name_mkStr4(v___x_1854_, v___y_1901_, v___x_1912_, v___x_1931_);
v___x_1933_ = ((lean_object*)(l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__14));
v___x_1934_ = l_Lean_Name_mkStr4(v___x_1854_, v___y_1901_, v___x_1912_, v___x_1933_);
v___x_1935_ = ((lean_object*)(l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__15));
v___x_1936_ = l_Lean_Name_mkStr4(v___x_1854_, v___y_1901_, v___x_1912_, v___x_1935_);
v___x_1937_ = lean_obj_once(&l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__17, &l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__17_once, _init_l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__17);
v___x_1938_ = ((lean_object*)(l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__19));
v___x_1939_ = l_Lean_addMacroScope(v___y_1899_, v___x_1938_, v___y_1897_);
v___x_1940_ = ((lean_object*)(l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__21));
v___x_1941_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_1941_, 0, v___y_1900_);
lean_ctor_set(v___x_1941_, 1, v___x_1937_);
lean_ctor_set(v___x_1941_, 2, v___x_1939_);
lean_ctor_set(v___x_1941_, 3, v___x_1940_);
v___x_1942_ = l_Lean_TSyntax_getId(v_name_1864_);
lean_dec(v_name_1864_);
lean_inc(v___x_1942_);
v___x_1943_ = l___private_Init_Meta_Defs_0__Lean_getEscapedNameParts_x3f(v___x_1922_, v___x_1942_);
if (lean_obj_tag(v___x_1943_) == 0)
{
lean_object* v___x_1944_; 
v___x_1944_ = l_Lean_quoteNameMk(v___x_1942_);
v___y_1870_ = v___x_1906_;
v___y_1871_ = v___y_1893_;
v___y_1872_ = v___x_1911_;
v___y_1873_ = v___x_1936_;
v___y_1874_ = v___x_1918_;
v___y_1875_ = v___y_1895_;
v___y_1876_ = v___x_1930_;
v___y_1877_ = v___x_1932_;
v___y_1878_ = v___y_1898_;
v___y_1879_ = v___x_1941_;
v___y_1880_ = v___y_1900_;
v___y_1881_ = v___x_1934_;
v___y_1882_ = v___x_1944_;
goto v___jp_1869_;
}
else
{
lean_object* v_val_1945_; lean_object* v___x_1946_; lean_object* v___x_1947_; lean_object* v___x_1948_; lean_object* v___x_1949_; lean_object* v___x_1950_; lean_object* v___x_1951_; lean_object* v___x_1952_; lean_object* v___x_1953_; lean_object* v___x_1954_; lean_object* v___x_1955_; lean_object* v___x_1956_; 
lean_dec(v___x_1942_);
v_val_1945_ = lean_ctor_get(v___x_1943_, 0);
lean_inc(v_val_1945_);
lean_dec_ref_known(v___x_1943_, 1);
v___x_1946_ = ((lean_object*)(l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__22));
lean_inc_ref(v___y_1901_);
v___x_1947_ = l_Lean_Name_mkStr4(v___x_1854_, v___y_1901_, v___x_1912_, v___x_1946_);
v___x_1948_ = ((lean_object*)(l_Lean_getOptionDecl___closed__1));
v___x_1949_ = ((lean_object*)(l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__23));
v___x_1950_ = lean_string_intercalate(v___x_1949_, v_val_1945_);
v___x_1951_ = lean_string_append(v___x_1948_, v___x_1950_);
lean_dec_ref(v___x_1950_);
v___x_1952_ = lean_box(2);
v___x_1953_ = l_Lean_Syntax_mkNameLit(v___x_1951_, v___x_1952_);
v___x_1954_ = lean_mk_empty_array_with_capacity(v___x_1861_);
v___x_1955_ = lean_array_push(v___x_1954_, v___x_1953_);
v___x_1956_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1956_, 0, v___x_1952_);
lean_ctor_set(v___x_1956_, 1, v___x_1947_);
lean_ctor_set(v___x_1956_, 2, v___x_1955_);
v___y_1870_ = v___x_1906_;
v___y_1871_ = v___y_1893_;
v___y_1872_ = v___x_1911_;
v___y_1873_ = v___x_1936_;
v___y_1874_ = v___x_1918_;
v___y_1875_ = v___y_1895_;
v___y_1876_ = v___x_1930_;
v___y_1877_ = v___x_1932_;
v___y_1878_ = v___y_1898_;
v___y_1879_ = v___x_1941_;
v___y_1880_ = v___y_1900_;
v___y_1881_ = v___x_1934_;
v___y_1882_ = v___x_1956_;
goto v___jp_1869_;
}
}
v___jp_1957_:
{
lean_object* v___x_1969_; lean_object* v___x_1970_; lean_object* v___x_1971_; 
lean_inc_ref_n(v___y_1967_, 2);
v___x_1969_ = l_Array_append___redArg(v___y_1967_, v___y_1968_);
lean_dec_ref(v___y_1968_);
lean_inc_n(v___y_1963_, 2);
lean_inc_n(v___y_1965_, 2);
v___x_1970_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1970_, 0, v___y_1965_);
lean_ctor_set(v___x_1970_, 1, v___y_1963_);
lean_ctor_set(v___x_1970_, 2, v___x_1969_);
v___x_1971_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1971_, 0, v___y_1965_);
lean_ctor_set(v___x_1971_, 1, v___y_1963_);
lean_ctor_set(v___x_1971_, 2, v___y_1967_);
if (lean_obj_tag(v___y_1959_) == 1)
{
lean_object* v_val_1972_; lean_object* v___x_1973_; 
v_val_1972_ = lean_ctor_get(v___y_1959_, 0);
lean_inc(v_val_1972_);
lean_dec_ref_known(v___y_1959_, 1);
v___x_1973_ = l_Array_mkArray1___redArg(v_val_1972_);
v___y_1892_ = v___y_1958_;
v___y_1893_ = v___y_1960_;
v___y_1894_ = v___x_1970_;
v___y_1895_ = v___x_1971_;
v___y_1896_ = v___y_1961_;
v___y_1897_ = v___y_1962_;
v___y_1898_ = v___y_1963_;
v___y_1899_ = v___y_1964_;
v___y_1900_ = v___y_1965_;
v___y_1901_ = v___y_1966_;
v___y_1902_ = v___y_1967_;
v___y_1903_ = v___x_1973_;
goto v___jp_1891_;
}
else
{
lean_object* v___x_1974_; 
lean_dec(v___y_1959_);
v___x_1974_ = ((lean_object*)(l_Lean_OptionDecl_declName___autoParam___closed__5));
v___y_1892_ = v___y_1958_;
v___y_1893_ = v___y_1960_;
v___y_1894_ = v___x_1970_;
v___y_1895_ = v___x_1971_;
v___y_1896_ = v___y_1961_;
v___y_1897_ = v___y_1962_;
v___y_1898_ = v___y_1963_;
v___y_1899_ = v___y_1964_;
v___y_1900_ = v___y_1965_;
v___y_1901_ = v___y_1966_;
v___y_1902_ = v___y_1967_;
v___y_1903_ = v___x_1974_;
goto v___jp_1891_;
}
}
v___jp_1975_:
{
lean_object* v_quotContext_1978_; lean_object* v_currMacroScope_1979_; lean_object* v_ref_1980_; uint8_t v___x_1981_; lean_object* v___x_1982_; lean_object* v___x_1983_; lean_object* v___x_1984_; lean_object* v___x_1985_; lean_object* v___x_1986_; lean_object* v___x_1987_; lean_object* v___x_1988_; 
v_quotContext_1978_ = lean_ctor_get(v_a_1852_, 1);
v_currMacroScope_1979_ = lean_ctor_get(v_a_1852_, 2);
v_ref_1980_ = lean_ctor_get(v_a_1852_, 5);
v___x_1981_ = 0;
v___x_1982_ = l_Lean_SourceInfo_fromRef(v_ref_1980_, v___x_1981_);
v___x_1983_ = ((lean_object*)(l_Lean_OptionDecl_declName___autoParam___closed__1));
v___x_1984_ = ((lean_object*)(l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__24));
v___x_1985_ = ((lean_object*)(l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__26));
v___x_1986_ = ((lean_object*)(l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__28));
v___x_1987_ = ((lean_object*)(l_Lean_OptionDecl_declName___autoParam___closed__9));
v___x_1988_ = lean_obj_once(&l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__29, &l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__29_once, _init_l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__29);
if (lean_obj_tag(v___y_1977_) == 1)
{
lean_object* v_val_1989_; lean_object* v___x_1990_; 
v_val_1989_ = lean_ctor_get(v___y_1977_, 0);
lean_inc(v_val_1989_);
lean_dec_ref_known(v___y_1977_, 1);
v___x_1990_ = l_Array_mkArray1___redArg(v_val_1989_);
v___y_1958_ = v___x_1986_;
v___y_1959_ = v___y_1976_;
v___y_1960_ = v___x_1985_;
v___y_1961_ = v___x_1984_;
v___y_1962_ = v_currMacroScope_1979_;
v___y_1963_ = v___x_1987_;
v___y_1964_ = v_quotContext_1978_;
v___y_1965_ = v___x_1982_;
v___y_1966_ = v___x_1983_;
v___y_1967_ = v___x_1988_;
v___y_1968_ = v___x_1990_;
goto v___jp_1957_;
}
else
{
lean_object* v___x_1991_; 
lean_dec(v___y_1977_);
v___x_1991_ = ((lean_object*)(l_Lean_OptionDecl_declName___autoParam___closed__5));
v___y_1958_ = v___x_1986_;
v___y_1959_ = v___y_1976_;
v___y_1960_ = v___x_1985_;
v___y_1961_ = v___x_1984_;
v___y_1962_ = v_currMacroScope_1979_;
v___y_1963_ = v___x_1987_;
v___y_1964_ = v_quotContext_1978_;
v___y_1965_ = v___x_1982_;
v___y_1966_ = v___x_1983_;
v___y_1967_ = v___x_1988_;
v___y_1968_ = v___x_1991_;
goto v___jp_1957_;
}
}
v___jp_1992_:
{
lean_object* v___x_1994_; 
v___x_1994_ = l_Lean_Syntax_getOptional_x3f(v___x_1860_);
lean_dec(v___x_1860_);
if (lean_obj_tag(v___x_1994_) == 0)
{
lean_object* v___x_1995_; 
v___x_1995_ = lean_box(0);
v___y_1976_ = v___y_1993_;
v___y_1977_ = v___x_1995_;
goto v___jp_1975_;
}
else
{
lean_object* v_val_1996_; lean_object* v___x_1998_; uint8_t v_isShared_1999_; uint8_t v_isSharedCheck_2003_; 
v_val_1996_ = lean_ctor_get(v___x_1994_, 0);
v_isSharedCheck_2003_ = !lean_is_exclusive(v___x_1994_);
if (v_isSharedCheck_2003_ == 0)
{
v___x_1998_ = v___x_1994_;
v_isShared_1999_ = v_isSharedCheck_2003_;
goto v_resetjp_1997_;
}
else
{
lean_inc(v_val_1996_);
lean_dec(v___x_1994_);
v___x_1998_ = lean_box(0);
v_isShared_1999_ = v_isSharedCheck_2003_;
goto v_resetjp_1997_;
}
v_resetjp_1997_:
{
lean_object* v___x_2001_; 
if (v_isShared_1999_ == 0)
{
v___x_2001_ = v___x_1998_;
goto v_reusejp_2000_;
}
else
{
lean_object* v_reuseFailAlloc_2002_; 
v_reuseFailAlloc_2002_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2002_, 0, v_val_1996_);
v___x_2001_ = v_reuseFailAlloc_2002_;
goto v_reusejp_2000_;
}
v_reusejp_2000_:
{
v___y_1976_ = v___y_1993_;
v___y_1977_ = v___x_2001_;
goto v___jp_1975_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___boxed(lean_object* v_x_2014_, lean_object* v_a_2015_, lean_object* v_a_2016_){
_start:
{
lean_object* v_res_2017_; 
v_res_2017_ = l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1(v_x_2014_, v_a_2015_, v_a_2016_);
lean_dec_ref(v_a_2015_);
return v_res_2017_;
}
}
static lean_object* _init_l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__12(void){
_start:
{
lean_object* v___x_2045_; lean_object* v___x_2046_; 
v___x_2045_ = ((lean_object*)(l_Lean_instInhabitedOptionDeprecation_default___closed__0));
v___x_2046_ = l_String_toRawSubstring_x27(v___x_2045_);
return v___x_2046_;
}
}
static lean_object* _init_l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__16(void){
_start:
{
lean_object* v___x_2056_; lean_object* v___x_2057_; 
v___x_2056_ = ((lean_object*)(l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__15));
v___x_2057_ = l_String_toRawSubstring_x27(v___x_2056_);
return v___x_2057_;
}
}
static lean_object* _init_l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__32(void){
_start:
{
lean_object* v___x_2095_; lean_object* v___x_2096_; 
v___x_2095_ = ((lean_object*)(l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__31));
v___x_2096_ = l_String_toRawSubstring_x27(v___x_2095_);
return v___x_2096_;
}
}
static lean_object* _init_l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__38(void){
_start:
{
lean_object* v___x_2107_; lean_object* v___x_2108_; 
v___x_2107_ = ((lean_object*)(l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__37));
v___x_2108_ = l_String_toRawSubstring_x27(v___x_2107_);
return v___x_2108_;
}
}
static lean_object* _init_l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__44(void){
_start:
{
lean_object* v___x_2121_; lean_object* v___x_2122_; 
v___x_2121_ = ((lean_object*)(l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__43));
v___x_2122_ = l_String_toRawSubstring_x27(v___x_2121_);
return v___x_2122_;
}
}
static lean_object* _init_l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__48(void){
_start:
{
lean_object* v___x_2127_; lean_object* v___x_2128_; 
v___x_2127_ = ((lean_object*)(l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__47));
v___x_2128_ = l_String_toRawSubstring_x27(v___x_2127_);
return v___x_2128_;
}
}
static lean_object* _init_l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__51(void){
_start:
{
lean_object* v___x_2132_; lean_object* v___x_2133_; 
v___x_2132_ = ((lean_object*)(l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__50));
v___x_2133_ = l_String_toRawSubstring_x27(v___x_2132_);
return v___x_2133_;
}
}
static lean_object* _init_l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__57(void){
_start:
{
lean_object* v___x_2144_; lean_object* v___x_2145_; 
v___x_2144_ = ((lean_object*)(l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__56));
v___x_2145_ = l_String_toRawSubstring_x27(v___x_2144_);
return v___x_2145_;
}
}
static lean_object* _init_l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__69(void){
_start:
{
lean_object* v___x_2176_; lean_object* v___x_2177_; 
v___x_2176_ = ((lean_object*)(l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__68));
v___x_2177_ = l_String_toRawSubstring_x27(v___x_2176_);
return v___x_2177_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation(lean_object* v_attr_2194_, lean_object* v_type_2195_, lean_object* v_decl_2196_, lean_object* v_a_2197_, lean_object* v_a_2198_){
_start:
{
lean_object* v___x_2199_; uint8_t v___x_2200_; 
v___x_2199_ = ((lean_object*)(l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__1));
lean_inc(v_attr_2194_);
v___x_2200_ = l_Lean_Syntax_isOfKind(v_attr_2194_, v___x_2199_);
if (v___x_2200_ == 0)
{
lean_object* v___x_2201_; 
lean_dec(v_type_2195_);
lean_dec(v_attr_2194_);
v___x_2201_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2201_, 0, v_decl_2196_);
lean_ctor_set(v___x_2201_, 1, v_a_2198_);
return v___x_2201_;
}
else
{
lean_object* v___y_2203_; lean_object* v___y_2204_; lean_object* v_newName_2205_; lean_object* v_quotContext_2206_; lean_object* v_currMacroScope_2207_; lean_object* v_ref_2208_; lean_object* v___y_2209_; lean_object* v___y_2308_; lean_object* v___y_2309_; lean_object* v_text_2310_; lean_object* v___y_2311_; lean_object* v___y_2312_; lean_object* v___y_2363_; lean_object* v___y_2364_; lean_object* v_since_2365_; lean_object* v___y_2366_; lean_object* v___y_2367_; lean_object* v___y_2394_; lean_object* v___y_2395_; lean_object* v___y_2396_; lean_object* v___y_2397_; lean_object* v___y_2398_; lean_object* v___x_2413_; lean_object* v___x_2414_; lean_object* v___y_2416_; lean_object* v_text_x3f_2417_; lean_object* v___y_2418_; lean_object* v___y_2419_; lean_object* v_id_x3f_2426_; lean_object* v___y_2427_; lean_object* v___y_2428_; lean_object* v___x_2437_; uint8_t v___x_2438_; 
v___x_2413_ = lean_unsigned_to_nat(0u);
v___x_2414_ = lean_unsigned_to_nat(1u);
v___x_2437_ = l_Lean_Syntax_getArg(v_attr_2194_, v___x_2414_);
v___x_2438_ = l_Lean_Syntax_isNone(v___x_2437_);
if (v___x_2438_ == 0)
{
uint8_t v___x_2439_; 
lean_inc(v___x_2437_);
v___x_2439_ = l_Lean_Syntax_matchesNull(v___x_2437_, v___x_2414_);
if (v___x_2439_ == 0)
{
lean_object* v___x_2440_; 
lean_dec(v___x_2437_);
lean_dec(v_type_2195_);
lean_dec(v_attr_2194_);
v___x_2440_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2440_, 0, v_decl_2196_);
lean_ctor_set(v___x_2440_, 1, v_a_2198_);
return v___x_2440_;
}
else
{
lean_object* v_id_x3f_2441_; lean_object* v___x_2442_; 
v_id_x3f_2441_ = l_Lean_Syntax_getArg(v___x_2437_, v___x_2413_);
lean_dec(v___x_2437_);
v___x_2442_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2442_, 0, v_id_x3f_2441_);
v_id_x3f_2426_ = v___x_2442_;
v___y_2427_ = v_a_2197_;
v___y_2428_ = v_a_2198_;
goto v___jp_2425_;
}
}
else
{
lean_object* v___x_2443_; 
lean_dec(v___x_2437_);
v___x_2443_ = lean_box(0);
v_id_x3f_2426_ = v___x_2443_;
v___y_2427_ = v_a_2197_;
v___y_2428_ = v_a_2198_;
goto v___jp_2425_;
}
v___jp_2202_:
{
uint8_t v___x_2210_; lean_object* v___x_2211_; lean_object* v___x_2212_; lean_object* v___x_2213_; lean_object* v___x_2214_; lean_object* v___x_2215_; lean_object* v___x_2216_; lean_object* v___x_2217_; lean_object* v___x_2218_; lean_object* v___x_2219_; lean_object* v___x_2220_; lean_object* v___x_2221_; lean_object* v___x_2222_; lean_object* v___x_2223_; lean_object* v___x_2224_; lean_object* v___x_2225_; lean_object* v___x_2226_; lean_object* v___x_2227_; lean_object* v___x_2228_; lean_object* v___x_2229_; lean_object* v___x_2230_; lean_object* v___x_2231_; lean_object* v___x_2232_; lean_object* v___x_2233_; lean_object* v___x_2234_; lean_object* v___x_2235_; lean_object* v___x_2236_; lean_object* v___x_2237_; lean_object* v___x_2238_; lean_object* v___x_2239_; lean_object* v___x_2240_; lean_object* v___x_2241_; lean_object* v___x_2242_; lean_object* v___x_2243_; lean_object* v___x_2244_; lean_object* v___x_2245_; lean_object* v___x_2246_; lean_object* v___x_2247_; lean_object* v___x_2248_; lean_object* v___x_2249_; lean_object* v___x_2250_; lean_object* v___x_2251_; lean_object* v___x_2252_; lean_object* v___x_2253_; lean_object* v___x_2254_; lean_object* v___x_2255_; lean_object* v___x_2256_; lean_object* v___x_2257_; lean_object* v___x_2258_; lean_object* v___x_2259_; lean_object* v___x_2260_; lean_object* v___x_2261_; lean_object* v___x_2262_; lean_object* v___x_2263_; lean_object* v___x_2264_; lean_object* v___x_2265_; lean_object* v___x_2266_; lean_object* v___x_2267_; lean_object* v___x_2268_; lean_object* v___x_2269_; lean_object* v___x_2270_; lean_object* v___x_2271_; lean_object* v___x_2272_; lean_object* v___x_2273_; lean_object* v___x_2274_; lean_object* v___x_2275_; lean_object* v___x_2276_; lean_object* v___x_2277_; lean_object* v___x_2278_; lean_object* v___x_2279_; lean_object* v___x_2280_; lean_object* v___x_2281_; lean_object* v___x_2282_; lean_object* v___x_2283_; lean_object* v___x_2284_; lean_object* v___x_2285_; lean_object* v___x_2286_; lean_object* v___x_2287_; lean_object* v___x_2288_; lean_object* v___x_2289_; lean_object* v___x_2290_; lean_object* v___x_2291_; lean_object* v___x_2292_; lean_object* v___x_2293_; lean_object* v___x_2294_; lean_object* v___x_2295_; lean_object* v___x_2296_; lean_object* v___x_2297_; lean_object* v___x_2298_; lean_object* v___x_2299_; lean_object* v___x_2300_; lean_object* v___x_2301_; lean_object* v___x_2302_; lean_object* v___x_2303_; lean_object* v___x_2304_; lean_object* v___x_2305_; lean_object* v___x_2306_; 
v___x_2210_ = 0;
v___x_2211_ = l_Lean_SourceInfo_fromRef(v_ref_2208_, v___x_2210_);
v___x_2212_ = ((lean_object*)(l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__3));
v___x_2213_ = ((lean_object*)(l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__4));
lean_inc_n(v___x_2211_, 48);
v___x_2214_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2214_, 0, v___x_2211_);
lean_ctor_set(v___x_2214_, 1, v___x_2213_);
v___x_2215_ = ((lean_object*)(l_Lean_OptionDecl_declName___autoParam___closed__9));
v___x_2216_ = ((lean_object*)(l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__6));
v___x_2217_ = ((lean_object*)(l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__8));
v___x_2218_ = ((lean_object*)(l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__9));
v___x_2219_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2219_, 0, v___x_2211_);
lean_ctor_set(v___x_2219_, 1, v___x_2218_);
v___x_2220_ = ((lean_object*)(l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__11));
v___x_2221_ = lean_obj_once(&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__12, &l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__12_once, _init_l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__12);
v___x_2222_ = lean_box(0);
lean_inc_n(v_currMacroScope_2207_, 6);
lean_inc_n(v_quotContext_2206_, 6);
v___x_2223_ = l_Lean_addMacroScope(v_quotContext_2206_, v___x_2222_, v_currMacroScope_2207_);
v___x_2224_ = lean_box(0);
v___x_2225_ = ((lean_object*)(l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__13));
v___x_2226_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_2226_, 0, v___x_2211_);
lean_ctor_set(v___x_2226_, 1, v___x_2221_);
lean_ctor_set(v___x_2226_, 2, v___x_2223_);
lean_ctor_set(v___x_2226_, 3, v___x_2225_);
v___x_2227_ = l_Lean_Syntax_node1(v___x_2211_, v___x_2220_, v___x_2226_);
v___x_2228_ = l_Lean_Syntax_node2(v___x_2211_, v___x_2217_, v___x_2219_, v___x_2227_);
v___x_2229_ = ((lean_object*)(l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__3));
v___x_2230_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2230_, 0, v___x_2211_);
lean_ctor_set(v___x_2230_, 1, v___x_2229_);
v___x_2231_ = ((lean_object*)(l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__14));
v___x_2232_ = lean_obj_once(&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__16, &l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__16_once, _init_l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__16);
v___x_2233_ = ((lean_object*)(l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__18));
v___x_2234_ = l_Lean_addMacroScope(v_quotContext_2206_, v___x_2233_, v_currMacroScope_2207_);
v___x_2235_ = ((lean_object*)(l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__22));
v___x_2236_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_2236_, 0, v___x_2211_);
lean_ctor_set(v___x_2236_, 1, v___x_2232_);
lean_ctor_set(v___x_2236_, 2, v___x_2234_);
lean_ctor_set(v___x_2236_, 3, v___x_2235_);
v___x_2237_ = l_Lean_Syntax_node1(v___x_2211_, v___x_2215_, v_type_2195_);
v___x_2238_ = l_Lean_Syntax_node2(v___x_2211_, v___x_2231_, v___x_2236_, v___x_2237_);
v___x_2239_ = l_Lean_Syntax_node1(v___x_2211_, v___x_2215_, v___x_2238_);
v___x_2240_ = ((lean_object*)(l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__23));
v___x_2241_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2241_, 0, v___x_2211_);
lean_ctor_set(v___x_2241_, 1, v___x_2240_);
v___x_2242_ = l_Lean_Syntax_node5(v___x_2211_, v___x_2216_, v___x_2228_, v_decl_2196_, v___x_2230_, v___x_2239_, v___x_2241_);
v___x_2243_ = l_Lean_Syntax_node1(v___x_2211_, v___x_2215_, v___x_2242_);
v___x_2244_ = ((lean_object*)(l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__24));
v___x_2245_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2245_, 0, v___x_2211_);
lean_ctor_set(v___x_2245_, 1, v___x_2244_);
v___x_2246_ = l_Lean_Syntax_node2(v___x_2211_, v___x_2215_, v___x_2243_, v___x_2245_);
v___x_2247_ = ((lean_object*)(l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__26));
v___x_2248_ = ((lean_object*)(l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__28));
v___x_2249_ = ((lean_object*)(l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__30));
v___x_2250_ = lean_obj_once(&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__32, &l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__32_once, _init_l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__32);
v___x_2251_ = ((lean_object*)(l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__33));
v___x_2252_ = l_Lean_addMacroScope(v_quotContext_2206_, v___x_2251_, v_currMacroScope_2207_);
v___x_2253_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_2253_, 0, v___x_2211_);
lean_ctor_set(v___x_2253_, 1, v___x_2250_);
lean_ctor_set(v___x_2253_, 2, v___x_2252_);
lean_ctor_set(v___x_2253_, 3, v___x_2224_);
v___x_2254_ = lean_obj_once(&l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__29, &l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__29_once, _init_l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__29);
v___x_2255_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2255_, 0, v___x_2211_);
lean_ctor_set(v___x_2255_, 1, v___x_2215_);
lean_ctor_set(v___x_2255_, 2, v___x_2254_);
lean_inc_ref_n(v___x_2255_, 19);
v___x_2256_ = l_Lean_Syntax_node2(v___x_2211_, v___x_2249_, v___x_2253_, v___x_2255_);
v___x_2257_ = ((lean_object*)(l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__35));
v___x_2258_ = ((lean_object*)(l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__36));
v___x_2259_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2259_, 0, v___x_2211_);
lean_ctor_set(v___x_2259_, 1, v___x_2258_);
v___x_2260_ = lean_obj_once(&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__38, &l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__38_once, _init_l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__38);
v___x_2261_ = ((lean_object*)(l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__39));
v___x_2262_ = l_Lean_addMacroScope(v_quotContext_2206_, v___x_2261_, v_currMacroScope_2207_);
v___x_2263_ = ((lean_object*)(l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__42));
v___x_2264_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_2264_, 0, v___x_2211_);
lean_ctor_set(v___x_2264_, 1, v___x_2260_);
lean_ctor_set(v___x_2264_, 2, v___x_2262_);
lean_ctor_set(v___x_2264_, 3, v___x_2263_);
v___x_2265_ = lean_obj_once(&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__44, &l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__44_once, _init_l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__44);
v___x_2266_ = ((lean_object*)(l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__45));
v___x_2267_ = l_Lean_addMacroScope(v_quotContext_2206_, v___x_2266_, v_currMacroScope_2207_);
v___x_2268_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_2268_, 0, v___x_2211_);
lean_ctor_set(v___x_2268_, 1, v___x_2265_);
lean_ctor_set(v___x_2268_, 2, v___x_2267_);
lean_ctor_set(v___x_2268_, 3, v___x_2224_);
v___x_2269_ = l_Lean_Syntax_node2(v___x_2211_, v___x_2249_, v___x_2268_, v___x_2255_);
lean_inc_ref_n(v___x_2259_, 3);
v___x_2270_ = l_Lean_Syntax_node3(v___x_2211_, v___x_2257_, v___x_2259_, v___x_2255_, v___y_2204_);
v___x_2271_ = l_Lean_Syntax_node3(v___x_2211_, v___x_2215_, v___x_2255_, v___x_2255_, v___x_2270_);
v___x_2272_ = l_Lean_Syntax_node2(v___x_2211_, v___x_2248_, v___x_2269_, v___x_2271_);
v___x_2273_ = ((lean_object*)(l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__46));
v___x_2274_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2274_, 0, v___x_2211_);
lean_ctor_set(v___x_2274_, 1, v___x_2273_);
v___x_2275_ = lean_obj_once(&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__48, &l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__48_once, _init_l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__48);
v___x_2276_ = ((lean_object*)(l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__49));
v___x_2277_ = l_Lean_addMacroScope(v_quotContext_2206_, v___x_2276_, v_currMacroScope_2207_);
v___x_2278_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_2278_, 0, v___x_2211_);
lean_ctor_set(v___x_2278_, 1, v___x_2275_);
lean_ctor_set(v___x_2278_, 2, v___x_2277_);
lean_ctor_set(v___x_2278_, 3, v___x_2224_);
v___x_2279_ = l_Lean_Syntax_node2(v___x_2211_, v___x_2249_, v___x_2278_, v___x_2255_);
v___x_2280_ = l_Lean_Syntax_node3(v___x_2211_, v___x_2257_, v___x_2259_, v___x_2255_, v___y_2203_);
v___x_2281_ = l_Lean_Syntax_node3(v___x_2211_, v___x_2215_, v___x_2255_, v___x_2255_, v___x_2280_);
v___x_2282_ = l_Lean_Syntax_node2(v___x_2211_, v___x_2248_, v___x_2279_, v___x_2281_);
v___x_2283_ = lean_obj_once(&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__51, &l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__51_once, _init_l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__51);
v___x_2284_ = ((lean_object*)(l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__52));
v___x_2285_ = l_Lean_addMacroScope(v_quotContext_2206_, v___x_2284_, v_currMacroScope_2207_);
v___x_2286_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_2286_, 0, v___x_2211_);
lean_ctor_set(v___x_2286_, 1, v___x_2283_);
lean_ctor_set(v___x_2286_, 2, v___x_2285_);
lean_ctor_set(v___x_2286_, 3, v___x_2224_);
v___x_2287_ = l_Lean_Syntax_node2(v___x_2211_, v___x_2249_, v___x_2286_, v___x_2255_);
v___x_2288_ = l_Lean_Syntax_node3(v___x_2211_, v___x_2257_, v___x_2259_, v___x_2255_, v_newName_2205_);
v___x_2289_ = l_Lean_Syntax_node3(v___x_2211_, v___x_2215_, v___x_2255_, v___x_2255_, v___x_2288_);
v___x_2290_ = l_Lean_Syntax_node2(v___x_2211_, v___x_2248_, v___x_2287_, v___x_2289_);
lean_inc_ref(v___x_2274_);
v___x_2291_ = l_Lean_Syntax_node5(v___x_2211_, v___x_2215_, v___x_2272_, v___x_2274_, v___x_2282_, v___x_2274_, v___x_2290_);
v___x_2292_ = l_Lean_Syntax_node1(v___x_2211_, v___x_2247_, v___x_2291_);
v___x_2293_ = ((lean_object*)(l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__54));
v___x_2294_ = l_Lean_Syntax_node1(v___x_2211_, v___x_2293_, v___x_2255_);
v___x_2295_ = ((lean_object*)(l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__55));
v___x_2296_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2296_, 0, v___x_2211_);
lean_ctor_set(v___x_2296_, 1, v___x_2295_);
lean_inc_ref(v___x_2296_);
lean_inc(v___x_2294_);
lean_inc_ref(v___x_2214_);
v___x_2297_ = l_Lean_Syntax_node6(v___x_2211_, v___x_2212_, v___x_2214_, v___x_2255_, v___x_2292_, v___x_2294_, v___x_2255_, v___x_2296_);
v___x_2298_ = l_Lean_Syntax_node1(v___x_2211_, v___x_2215_, v___x_2297_);
v___x_2299_ = l_Lean_Syntax_node2(v___x_2211_, v___x_2231_, v___x_2264_, v___x_2298_);
v___x_2300_ = l_Lean_Syntax_node3(v___x_2211_, v___x_2257_, v___x_2259_, v___x_2255_, v___x_2299_);
v___x_2301_ = l_Lean_Syntax_node3(v___x_2211_, v___x_2215_, v___x_2255_, v___x_2255_, v___x_2300_);
v___x_2302_ = l_Lean_Syntax_node2(v___x_2211_, v___x_2248_, v___x_2256_, v___x_2301_);
v___x_2303_ = l_Lean_Syntax_node1(v___x_2211_, v___x_2215_, v___x_2302_);
v___x_2304_ = l_Lean_Syntax_node1(v___x_2211_, v___x_2247_, v___x_2303_);
v___x_2305_ = l_Lean_Syntax_node6(v___x_2211_, v___x_2212_, v___x_2214_, v___x_2246_, v___x_2304_, v___x_2294_, v___x_2255_, v___x_2296_);
v___x_2306_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2306_, 0, v___x_2305_);
lean_ctor_set(v___x_2306_, 1, v___y_2209_);
return v___x_2306_;
}
v___jp_2307_:
{
if (lean_obj_tag(v___y_2309_) == 0)
{
lean_object* v_quotContext_2313_; lean_object* v_currMacroScope_2314_; lean_object* v_ref_2315_; uint8_t v___x_2316_; lean_object* v___x_2317_; lean_object* v___x_2318_; lean_object* v___x_2319_; lean_object* v___x_2320_; lean_object* v___x_2321_; lean_object* v___x_2322_; 
v_quotContext_2313_ = lean_ctor_get(v___y_2311_, 1);
v_currMacroScope_2314_ = lean_ctor_get(v___y_2311_, 2);
v_ref_2315_ = lean_ctor_get(v___y_2311_, 5);
v___x_2316_ = 0;
v___x_2317_ = l_Lean_SourceInfo_fromRef(v_ref_2315_, v___x_2316_);
v___x_2318_ = lean_obj_once(&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__57, &l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__57_once, _init_l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__57);
v___x_2319_ = ((lean_object*)(l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__58));
lean_inc_n(v_currMacroScope_2314_, 2);
lean_inc_n(v_quotContext_2313_, 2);
v___x_2320_ = l_Lean_addMacroScope(v_quotContext_2313_, v___x_2319_, v_currMacroScope_2314_);
v___x_2321_ = ((lean_object*)(l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__61));
v___x_2322_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_2322_, 0, v___x_2317_);
lean_ctor_set(v___x_2322_, 1, v___x_2318_);
lean_ctor_set(v___x_2322_, 2, v___x_2320_);
lean_ctor_set(v___x_2322_, 3, v___x_2321_);
v___y_2203_ = v_text_2310_;
v___y_2204_ = v___y_2308_;
v_newName_2205_ = v___x_2322_;
v_quotContext_2206_ = v_quotContext_2313_;
v_currMacroScope_2207_ = v_currMacroScope_2314_;
v_ref_2208_ = v_ref_2315_;
v___y_2209_ = v___y_2312_;
goto v___jp_2202_;
}
else
{
lean_object* v_val_2323_; lean_object* v_quotContext_2324_; lean_object* v_currMacroScope_2325_; lean_object* v_ref_2326_; uint8_t v___x_2327_; lean_object* v___x_2328_; lean_object* v___x_2329_; lean_object* v___x_2330_; lean_object* v___x_2331_; lean_object* v___x_2332_; lean_object* v___x_2333_; lean_object* v___x_2334_; lean_object* v___x_2335_; lean_object* v___x_2336_; lean_object* v___x_2337_; lean_object* v___x_2338_; lean_object* v___x_2339_; lean_object* v___x_2340_; lean_object* v___x_2341_; lean_object* v___x_2342_; lean_object* v___x_2343_; lean_object* v___x_2344_; lean_object* v___x_2345_; lean_object* v___x_2346_; lean_object* v___x_2347_; lean_object* v___x_2348_; lean_object* v___x_2349_; lean_object* v___x_2350_; lean_object* v___x_2351_; lean_object* v___x_2352_; lean_object* v___x_2353_; lean_object* v___x_2354_; lean_object* v___x_2355_; lean_object* v___x_2356_; lean_object* v___x_2357_; lean_object* v___x_2358_; lean_object* v___x_2359_; lean_object* v___x_2360_; lean_object* v___x_2361_; 
v_val_2323_ = lean_ctor_get(v___y_2309_, 0);
lean_inc(v_val_2323_);
lean_dec_ref_known(v___y_2309_, 1);
v_quotContext_2324_ = lean_ctor_get(v___y_2311_, 1);
v_currMacroScope_2325_ = lean_ctor_get(v___y_2311_, 2);
v_ref_2326_ = lean_ctor_get(v___y_2311_, 5);
v___x_2327_ = 0;
v___x_2328_ = l_Lean_SourceInfo_fromRef(v_ref_2326_, v___x_2327_);
v___x_2329_ = ((lean_object*)(l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__14));
v___x_2330_ = lean_obj_once(&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__38, &l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__38_once, _init_l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__38);
v___x_2331_ = ((lean_object*)(l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__39));
lean_inc_n(v_currMacroScope_2325_, 4);
lean_inc_n(v_quotContext_2324_, 4);
v___x_2332_ = l_Lean_addMacroScope(v_quotContext_2324_, v___x_2331_, v_currMacroScope_2325_);
v___x_2333_ = ((lean_object*)(l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__63));
lean_inc_n(v___x_2328_, 11);
v___x_2334_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_2334_, 0, v___x_2328_);
lean_ctor_set(v___x_2334_, 1, v___x_2330_);
lean_ctor_set(v___x_2334_, 2, v___x_2332_);
lean_ctor_set(v___x_2334_, 3, v___x_2333_);
v___x_2335_ = ((lean_object*)(l_Lean_OptionDecl_declName___autoParam___closed__9));
v___x_2336_ = ((lean_object*)(l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__65));
v___x_2337_ = ((lean_object*)(l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__67));
v___x_2338_ = ((lean_object*)(l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__8));
v___x_2339_ = ((lean_object*)(l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__9));
v___x_2340_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2340_, 0, v___x_2328_);
lean_ctor_set(v___x_2340_, 1, v___x_2339_);
v___x_2341_ = ((lean_object*)(l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__11));
v___x_2342_ = lean_obj_once(&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__12, &l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__12_once, _init_l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__12);
v___x_2343_ = lean_box(0);
v___x_2344_ = l_Lean_addMacroScope(v_quotContext_2324_, v___x_2343_, v_currMacroScope_2325_);
v___x_2345_ = ((lean_object*)(l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__10));
v___x_2346_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_2346_, 0, v___x_2328_);
lean_ctor_set(v___x_2346_, 1, v___x_2342_);
lean_ctor_set(v___x_2346_, 2, v___x_2344_);
lean_ctor_set(v___x_2346_, 3, v___x_2345_);
v___x_2347_ = l_Lean_Syntax_node1(v___x_2328_, v___x_2341_, v___x_2346_);
v___x_2348_ = l_Lean_Syntax_node2(v___x_2328_, v___x_2338_, v___x_2340_, v___x_2347_);
v___x_2349_ = ((lean_object*)(l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__23));
v___x_2350_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2350_, 0, v___x_2328_);
lean_ctor_set(v___x_2350_, 1, v___x_2349_);
v___x_2351_ = l_Lean_Syntax_node3(v___x_2328_, v___x_2337_, v___x_2348_, v_val_2323_, v___x_2350_);
v___x_2352_ = ((lean_object*)(l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__23));
v___x_2353_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2353_, 0, v___x_2328_);
lean_ctor_set(v___x_2353_, 1, v___x_2352_);
v___x_2354_ = lean_obj_once(&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__69, &l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__69_once, _init_l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__69);
v___x_2355_ = ((lean_object*)(l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__70));
v___x_2356_ = l_Lean_addMacroScope(v_quotContext_2324_, v___x_2355_, v_currMacroScope_2325_);
v___x_2357_ = ((lean_object*)(l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__73));
v___x_2358_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_2358_, 0, v___x_2328_);
lean_ctor_set(v___x_2358_, 1, v___x_2354_);
lean_ctor_set(v___x_2358_, 2, v___x_2356_);
lean_ctor_set(v___x_2358_, 3, v___x_2357_);
v___x_2359_ = l_Lean_Syntax_node3(v___x_2328_, v___x_2336_, v___x_2351_, v___x_2353_, v___x_2358_);
v___x_2360_ = l_Lean_Syntax_node1(v___x_2328_, v___x_2335_, v___x_2359_);
v___x_2361_ = l_Lean_Syntax_node2(v___x_2328_, v___x_2329_, v___x_2334_, v___x_2360_);
v___y_2203_ = v_text_2310_;
v___y_2204_ = v___y_2308_;
v_newName_2205_ = v___x_2361_;
v_quotContext_2206_ = v_quotContext_2324_;
v_currMacroScope_2207_ = v_currMacroScope_2325_;
v_ref_2208_ = v_ref_2326_;
v___y_2209_ = v___y_2312_;
goto v___jp_2202_;
}
}
v___jp_2362_:
{
if (lean_obj_tag(v___y_2363_) == 0)
{
lean_object* v_quotContext_2368_; lean_object* v_currMacroScope_2369_; lean_object* v_ref_2370_; uint8_t v___x_2371_; lean_object* v___x_2372_; lean_object* v___x_2373_; lean_object* v___x_2374_; lean_object* v___x_2375_; lean_object* v___x_2376_; lean_object* v___x_2377_; 
v_quotContext_2368_ = lean_ctor_get(v___y_2366_, 1);
v_currMacroScope_2369_ = lean_ctor_get(v___y_2366_, 2);
v_ref_2370_ = lean_ctor_get(v___y_2366_, 5);
v___x_2371_ = 0;
v___x_2372_ = l_Lean_SourceInfo_fromRef(v_ref_2370_, v___x_2371_);
v___x_2373_ = lean_obj_once(&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__57, &l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__57_once, _init_l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__57);
v___x_2374_ = ((lean_object*)(l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__58));
lean_inc(v_currMacroScope_2369_);
lean_inc(v_quotContext_2368_);
v___x_2375_ = l_Lean_addMacroScope(v_quotContext_2368_, v___x_2374_, v_currMacroScope_2369_);
v___x_2376_ = ((lean_object*)(l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__61));
v___x_2377_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_2377_, 0, v___x_2372_);
lean_ctor_set(v___x_2377_, 1, v___x_2373_);
lean_ctor_set(v___x_2377_, 2, v___x_2375_);
lean_ctor_set(v___x_2377_, 3, v___x_2376_);
v___y_2308_ = v_since_2365_;
v___y_2309_ = v___y_2364_;
v_text_2310_ = v___x_2377_;
v___y_2311_ = v___y_2366_;
v___y_2312_ = v___y_2367_;
goto v___jp_2307_;
}
else
{
lean_object* v_val_2378_; lean_object* v_quotContext_2379_; lean_object* v_currMacroScope_2380_; lean_object* v_ref_2381_; uint8_t v___x_2382_; lean_object* v___x_2383_; lean_object* v___x_2384_; lean_object* v___x_2385_; lean_object* v___x_2386_; lean_object* v___x_2387_; lean_object* v___x_2388_; lean_object* v___x_2389_; lean_object* v___x_2390_; lean_object* v___x_2391_; lean_object* v___x_2392_; 
v_val_2378_ = lean_ctor_get(v___y_2363_, 0);
lean_inc(v_val_2378_);
lean_dec_ref_known(v___y_2363_, 1);
v_quotContext_2379_ = lean_ctor_get(v___y_2366_, 1);
v_currMacroScope_2380_ = lean_ctor_get(v___y_2366_, 2);
v_ref_2381_ = lean_ctor_get(v___y_2366_, 5);
v___x_2382_ = 0;
v___x_2383_ = l_Lean_SourceInfo_fromRef(v_ref_2381_, v___x_2382_);
v___x_2384_ = ((lean_object*)(l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__14));
v___x_2385_ = lean_obj_once(&l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__38, &l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__38_once, _init_l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__38);
v___x_2386_ = ((lean_object*)(l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__39));
lean_inc(v_currMacroScope_2380_);
lean_inc(v_quotContext_2379_);
v___x_2387_ = l_Lean_addMacroScope(v_quotContext_2379_, v___x_2386_, v_currMacroScope_2380_);
v___x_2388_ = ((lean_object*)(l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__63));
lean_inc_n(v___x_2383_, 2);
v___x_2389_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_2389_, 0, v___x_2383_);
lean_ctor_set(v___x_2389_, 1, v___x_2385_);
lean_ctor_set(v___x_2389_, 2, v___x_2387_);
lean_ctor_set(v___x_2389_, 3, v___x_2388_);
v___x_2390_ = ((lean_object*)(l_Lean_OptionDecl_declName___autoParam___closed__9));
v___x_2391_ = l_Lean_Syntax_node1(v___x_2383_, v___x_2390_, v_val_2378_);
v___x_2392_ = l_Lean_Syntax_node2(v___x_2383_, v___x_2384_, v___x_2389_, v___x_2391_);
v___y_2308_ = v_since_2365_;
v___y_2309_ = v___y_2364_;
v_text_2310_ = v___x_2392_;
v___y_2311_ = v___y_2366_;
v___y_2312_ = v___y_2367_;
goto v___jp_2307_;
}
}
v___jp_2393_:
{
lean_object* v___x_2399_; lean_object* v___x_2400_; uint8_t v___x_2401_; 
v___x_2399_ = lean_unsigned_to_nat(4u);
v___x_2400_ = l_Lean_Syntax_getArg(v_attr_2194_, v___x_2399_);
lean_dec(v_attr_2194_);
v___x_2401_ = l_Lean_Syntax_isNone(v___x_2400_);
if (v___x_2401_ == 0)
{
lean_object* v___x_2402_; uint8_t v___x_2403_; 
v___x_2402_ = lean_unsigned_to_nat(5u);
lean_inc(v___x_2400_);
v___x_2403_ = l_Lean_Syntax_matchesNull(v___x_2400_, v___x_2402_);
if (v___x_2403_ == 0)
{
lean_object* v___x_2404_; 
lean_dec(v___x_2400_);
lean_dec(v___y_2396_);
lean_dec(v___y_2395_);
lean_dec(v_type_2195_);
v___x_2404_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2404_, 0, v_decl_2196_);
lean_ctor_set(v___x_2404_, 1, v___y_2398_);
return v___x_2404_;
}
else
{
lean_object* v___x_2405_; 
v___x_2405_ = l_Lean_Syntax_getArg(v___x_2400_, v___y_2394_);
lean_dec(v___x_2400_);
v___y_2363_ = v___y_2395_;
v___y_2364_ = v___y_2396_;
v_since_2365_ = v___x_2405_;
v___y_2366_ = v___y_2397_;
v___y_2367_ = v___y_2398_;
goto v___jp_2362_;
}
}
else
{
lean_object* v_ref_2406_; uint8_t v___x_2407_; lean_object* v___x_2408_; lean_object* v___x_2409_; lean_object* v___x_2410_; lean_object* v___x_2411_; lean_object* v___x_2412_; 
lean_dec(v___x_2400_);
v_ref_2406_ = lean_ctor_get(v___y_2397_, 5);
v___x_2407_ = 0;
v___x_2408_ = l_Lean_SourceInfo_fromRef(v_ref_2406_, v___x_2407_);
v___x_2409_ = ((lean_object*)(l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__75));
v___x_2410_ = ((lean_object*)(l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__76));
lean_inc(v___x_2408_);
v___x_2411_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2411_, 0, v___x_2408_);
lean_ctor_set(v___x_2411_, 1, v___x_2410_);
v___x_2412_ = l_Lean_Syntax_node1(v___x_2408_, v___x_2409_, v___x_2411_);
v___y_2363_ = v___y_2395_;
v___y_2364_ = v___y_2396_;
v_since_2365_ = v___x_2412_;
v___y_2366_ = v___y_2397_;
v___y_2367_ = v___y_2398_;
goto v___jp_2362_;
}
}
v___jp_2415_:
{
lean_object* v___x_2420_; lean_object* v___x_2421_; uint8_t v___x_2422_; 
v___x_2420_ = lean_unsigned_to_nat(3u);
v___x_2421_ = l_Lean_Syntax_getArg(v_attr_2194_, v___x_2420_);
v___x_2422_ = l_Lean_Syntax_isNone(v___x_2421_);
if (v___x_2422_ == 0)
{
uint8_t v___x_2423_; 
v___x_2423_ = l_Lean_Syntax_matchesNull(v___x_2421_, v___x_2414_);
if (v___x_2423_ == 0)
{
lean_object* v___x_2424_; 
lean_dec(v_text_x3f_2417_);
lean_dec(v___y_2416_);
lean_dec(v_type_2195_);
lean_dec(v_attr_2194_);
v___x_2424_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2424_, 0, v_decl_2196_);
lean_ctor_set(v___x_2424_, 1, v___y_2419_);
return v___x_2424_;
}
else
{
v___y_2394_ = v___x_2420_;
v___y_2395_ = v_text_x3f_2417_;
v___y_2396_ = v___y_2416_;
v___y_2397_ = v___y_2418_;
v___y_2398_ = v___y_2419_;
goto v___jp_2393_;
}
}
else
{
lean_dec(v___x_2421_);
v___y_2394_ = v___x_2420_;
v___y_2395_ = v_text_x3f_2417_;
v___y_2396_ = v___y_2416_;
v___y_2397_ = v___y_2418_;
v___y_2398_ = v___y_2419_;
goto v___jp_2393_;
}
}
v___jp_2425_:
{
lean_object* v___x_2429_; lean_object* v___x_2430_; uint8_t v___x_2431_; 
v___x_2429_ = lean_unsigned_to_nat(2u);
v___x_2430_ = l_Lean_Syntax_getArg(v_attr_2194_, v___x_2429_);
v___x_2431_ = l_Lean_Syntax_isNone(v___x_2430_);
if (v___x_2431_ == 0)
{
uint8_t v___x_2432_; 
lean_inc(v___x_2430_);
v___x_2432_ = l_Lean_Syntax_matchesNull(v___x_2430_, v___x_2414_);
if (v___x_2432_ == 0)
{
lean_object* v___x_2433_; 
lean_dec(v___x_2430_);
lean_dec(v_id_x3f_2426_);
lean_dec(v_type_2195_);
lean_dec(v_attr_2194_);
v___x_2433_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2433_, 0, v_decl_2196_);
lean_ctor_set(v___x_2433_, 1, v___y_2428_);
return v___x_2433_;
}
else
{
lean_object* v_text_x3f_2434_; lean_object* v___x_2435_; 
v_text_x3f_2434_ = l_Lean_Syntax_getArg(v___x_2430_, v___x_2413_);
lean_dec(v___x_2430_);
v___x_2435_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2435_, 0, v_text_x3f_2434_);
v___y_2416_ = v_id_x3f_2426_;
v_text_x3f_2417_ = v___x_2435_;
v___y_2418_ = v___y_2427_;
v___y_2419_ = v___y_2428_;
goto v___jp_2415_;
}
}
else
{
lean_object* v___x_2436_; 
lean_dec(v___x_2430_);
v___x_2436_ = lean_box(0);
v___y_2416_ = v_id_x3f_2426_;
v_text_x3f_2417_ = v___x_2436_;
v___y_2418_ = v___y_2427_;
v___y_2419_ = v___y_2428_;
goto v___jp_2415_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___boxed(lean_object* v_attr_2444_, lean_object* v_type_2445_, lean_object* v_decl_2446_, lean_object* v_a_2447_, lean_object* v_a_2448_){
_start:
{
lean_object* v_res_2449_; 
v_res_2449_ = l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation(v_attr_2444_, v_type_2445_, v_decl_2446_, v_a_2447_, v_a_2448_);
lean_dec_ref(v_a_2447_);
return v_res_2449_;
}
}
LEAN_EXPORT uint8_t l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerOption__1___lam__0(lean_object* v_x_2491_){
_start:
{
lean_object* v___x_2492_; lean_object* v___x_2493_; uint8_t v___x_2494_; 
v___x_2492_ = l_Lean_Syntax_getId(v_x_2491_);
v___x_2493_ = ((lean_object*)(l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__33));
v___x_2494_ = lean_name_eq(v___x_2492_, v___x_2493_);
lean_dec(v___x_2492_);
return v___x_2494_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerOption__1___lam__0___boxed(lean_object* v_x_2495_){
_start:
{
uint8_t v_res_2496_; lean_object* v_r_2497_; 
v_res_2496_ = l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerOption__1___lam__0(v_x_2495_);
lean_dec(v_x_2495_);
v_r_2497_ = lean_box(v_res_2496_);
return v_r_2497_;
}
}
LEAN_EXPORT uint8_t l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerOption__1___lam__1(lean_object* v___x_2498_, lean_object* v_x_2499_){
_start:
{
lean_object* v___x_2500_; lean_object* v___x_2501_; uint8_t v___x_2502_; 
v___x_2500_ = ((lean_object*)(l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation___closed__0));
v___x_2501_ = l_Lean_Name_mkStr2(v___x_2498_, v___x_2500_);
v___x_2502_ = l_Lean_Syntax_isOfKind(v_x_2499_, v___x_2501_);
lean_dec(v___x_2501_);
return v___x_2502_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerOption__1___lam__1___boxed(lean_object* v___x_2503_, lean_object* v_x_2504_){
_start:
{
uint8_t v_res_2505_; lean_object* v_r_2506_; 
v_res_2505_ = l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerOption__1___lam__1(v___x_2503_, v_x_2504_);
v_r_2506_ = lean_box(v_res_2505_);
return v_r_2506_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerOption__1___lam__2(lean_object* v___x_2507_, lean_object* v___x_2508_, lean_object* v___x_2509_, lean_object* v___x_2510_, lean_object* v_type_2511_, lean_object* v_name_2512_, lean_object* v___x_2513_, lean_object* v_decl_2514_, lean_object* v___y_2515_, lean_object* v___y_2516_){
_start:
{
lean_object* v_quotContext_2517_; lean_object* v_currMacroScope_2518_; lean_object* v_ref_2519_; uint8_t v___x_2520_; lean_object* v___x_2521_; lean_object* v___x_2522_; lean_object* v___x_2523_; lean_object* v___x_2524_; lean_object* v___x_2525_; lean_object* v___x_2526_; lean_object* v___x_2527_; lean_object* v___x_2528_; lean_object* v___x_2529_; lean_object* v___x_2530_; lean_object* v___x_2531_; lean_object* v___x_2532_; lean_object* v___x_2533_; lean_object* v___x_2534_; lean_object* v___x_2535_; lean_object* v___x_2536_; lean_object* v___x_2537_; lean_object* v___x_2538_; lean_object* v___x_2539_; lean_object* v___x_2540_; lean_object* v___x_2541_; lean_object* v___x_2542_; lean_object* v___x_2543_; lean_object* v___x_2544_; lean_object* v___x_2545_; lean_object* v___x_2546_; lean_object* v___x_2547_; lean_object* v___x_2548_; lean_object* v___x_2549_; lean_object* v___x_2550_; lean_object* v___x_2551_; lean_object* v___x_2552_; lean_object* v___x_2553_; lean_object* v___x_2554_; lean_object* v___x_2555_; lean_object* v___x_2556_; lean_object* v___x_2557_; lean_object* v___x_2558_; lean_object* v___x_2559_; lean_object* v___x_2560_; lean_object* v___x_2561_; lean_object* v___x_2562_; lean_object* v___x_2563_; lean_object* v___y_2565_; lean_object* v___x_2576_; lean_object* v___x_2577_; 
v_quotContext_2517_ = lean_ctor_get(v___y_2515_, 1);
v_currMacroScope_2518_ = lean_ctor_get(v___y_2515_, 2);
v_ref_2519_ = lean_ctor_get(v___y_2515_, 5);
v___x_2520_ = 0;
v___x_2521_ = l_Lean_SourceInfo_fromRef(v_ref_2519_, v___x_2520_);
v___x_2522_ = ((lean_object*)(l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__25));
lean_inc_ref(v___x_2509_);
lean_inc_ref_n(v___x_2508_, 7);
lean_inc_ref_n(v___x_2507_, 9);
v___x_2523_ = l_Lean_Name_mkStr4(v___x_2507_, v___x_2508_, v___x_2509_, v___x_2522_);
v___x_2524_ = ((lean_object*)(l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__0));
v___x_2525_ = l_Lean_Name_mkStr4(v___x_2507_, v___x_2508_, v___x_2509_, v___x_2524_);
lean_inc_n(v___x_2521_, 10);
v___x_2526_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2526_, 0, v___x_2521_);
lean_ctor_set(v___x_2526_, 1, v___x_2522_);
v___x_2527_ = l_Lean_Syntax_node1(v___x_2521_, v___x_2525_, v___x_2526_);
v___x_2528_ = ((lean_object*)(l_Lean_OptionDecl_declName___autoParam___closed__9));
v___x_2529_ = ((lean_object*)(l_Lean_OptionDecl_declName___autoParam___closed__14));
v___x_2530_ = ((lean_object*)(l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__2));
v___x_2531_ = l_Lean_Name_mkStr4(v___x_2507_, v___x_2508_, v___x_2529_, v___x_2530_);
v___x_2532_ = ((lean_object*)(l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__3));
v___x_2533_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2533_, 0, v___x_2521_);
lean_ctor_set(v___x_2533_, 1, v___x_2532_);
v___x_2534_ = ((lean_object*)(l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__4));
v___x_2535_ = l_Lean_Name_mkStr4(v___x_2507_, v___x_2508_, v___x_2529_, v___x_2534_);
v___x_2536_ = lean_obj_once(&l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__6, &l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__6_once, _init_l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__6);
lean_inc_ref(v___x_2510_);
v___x_2537_ = l_Lean_Name_mkStr2(v___x_2507_, v___x_2510_);
lean_inc_n(v_currMacroScope_2518_, 2);
lean_inc_n(v___x_2537_, 2);
lean_inc_n(v_quotContext_2517_, 2);
v___x_2538_ = l_Lean_addMacroScope(v_quotContext_2517_, v___x_2537_, v_currMacroScope_2518_);
v___x_2539_ = lean_box(0);
v___x_2540_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2540_, 0, v___x_2537_);
lean_ctor_set(v___x_2540_, 1, v___x_2539_);
v___x_2541_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2541_, 0, v___x_2537_);
v___x_2542_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2542_, 0, v___x_2541_);
lean_ctor_set(v___x_2542_, 1, v___x_2539_);
v___x_2543_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2543_, 0, v___x_2540_);
lean_ctor_set(v___x_2543_, 1, v___x_2542_);
v___x_2544_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_2544_, 0, v___x_2521_);
lean_ctor_set(v___x_2544_, 1, v___x_2536_);
lean_ctor_set(v___x_2544_, 2, v___x_2538_);
lean_ctor_set(v___x_2544_, 3, v___x_2543_);
v___x_2545_ = l_Lean_Syntax_node1(v___x_2521_, v___x_2528_, v_type_2511_);
lean_inc(v___x_2535_);
v___x_2546_ = l_Lean_Syntax_node2(v___x_2521_, v___x_2535_, v___x_2544_, v___x_2545_);
v___x_2547_ = l_Lean_Syntax_node2(v___x_2521_, v___x_2531_, v___x_2533_, v___x_2546_);
v___x_2548_ = ((lean_object*)(l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__12));
v___x_2549_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2549_, 0, v___x_2521_);
lean_ctor_set(v___x_2549_, 1, v___x_2548_);
lean_inc(v_name_2512_);
v___x_2550_ = l_Lean_Syntax_node3(v___x_2521_, v___x_2528_, v_name_2512_, v___x_2547_, v___x_2549_);
v___x_2551_ = ((lean_object*)(l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__13));
v___x_2552_ = l_Lean_Name_mkStr4(v___x_2507_, v___x_2508_, v___x_2529_, v___x_2551_);
v___x_2553_ = ((lean_object*)(l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__14));
v___x_2554_ = l_Lean_Name_mkStr4(v___x_2507_, v___x_2508_, v___x_2529_, v___x_2553_);
v___x_2555_ = ((lean_object*)(l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__15));
v___x_2556_ = l_Lean_Name_mkStr4(v___x_2507_, v___x_2508_, v___x_2529_, v___x_2555_);
v___x_2557_ = lean_obj_once(&l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__17, &l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__17_once, _init_l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__17);
v___x_2558_ = ((lean_object*)(l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__18));
v___x_2559_ = l_Lean_Name_mkStr3(v___x_2507_, v___x_2510_, v___x_2558_);
lean_inc(v___x_2559_);
v___x_2560_ = l_Lean_addMacroScope(v_quotContext_2517_, v___x_2559_, v_currMacroScope_2518_);
v___x_2561_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2561_, 0, v___x_2559_);
lean_ctor_set(v___x_2561_, 1, v___x_2539_);
v___x_2562_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2562_, 0, v___x_2561_);
lean_ctor_set(v___x_2562_, 1, v___x_2539_);
v___x_2563_ = lean_alloc_ctor(3, 4, 0);
lean_ctor_set(v___x_2563_, 0, v___x_2521_);
lean_ctor_set(v___x_2563_, 1, v___x_2557_);
lean_ctor_set(v___x_2563_, 2, v___x_2560_);
lean_ctor_set(v___x_2563_, 3, v___x_2562_);
v___x_2576_ = l_Lean_TSyntax_getId(v_name_2512_);
lean_dec(v_name_2512_);
lean_inc(v___x_2576_);
v___x_2577_ = l___private_Init_Meta_Defs_0__Lean_getEscapedNameParts_x3f(v___x_2539_, v___x_2576_);
if (lean_obj_tag(v___x_2577_) == 0)
{
lean_object* v___x_2578_; 
lean_dec_ref(v___x_2508_);
lean_dec_ref(v___x_2507_);
v___x_2578_ = l_Lean_quoteNameMk(v___x_2576_);
v___y_2565_ = v___x_2578_;
goto v___jp_2564_;
}
else
{
lean_object* v_val_2579_; lean_object* v___x_2580_; lean_object* v___x_2581_; lean_object* v___x_2582_; lean_object* v___x_2583_; lean_object* v___x_2584_; lean_object* v___x_2585_; lean_object* v___x_2586_; lean_object* v___x_2587_; lean_object* v___x_2588_; lean_object* v___x_2589_; lean_object* v___x_2590_; lean_object* v___x_2591_; 
lean_dec(v___x_2576_);
v_val_2579_ = lean_ctor_get(v___x_2577_, 0);
lean_inc(v_val_2579_);
lean_dec_ref_known(v___x_2577_, 1);
v___x_2580_ = ((lean_object*)(l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__22));
v___x_2581_ = l_Lean_Name_mkStr4(v___x_2507_, v___x_2508_, v___x_2529_, v___x_2580_);
v___x_2582_ = ((lean_object*)(l_Lean_getOptionDecl___closed__1));
v___x_2583_ = ((lean_object*)(l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__23));
v___x_2584_ = lean_string_intercalate(v___x_2583_, v_val_2579_);
v___x_2585_ = lean_string_append(v___x_2582_, v___x_2584_);
lean_dec_ref(v___x_2584_);
v___x_2586_ = lean_box(2);
v___x_2587_ = l_Lean_Syntax_mkNameLit(v___x_2585_, v___x_2586_);
v___x_2588_ = lean_unsigned_to_nat(1u);
v___x_2589_ = lean_mk_empty_array_with_capacity(v___x_2588_);
v___x_2590_ = lean_array_push(v___x_2589_, v___x_2587_);
v___x_2591_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2591_, 0, v___x_2586_);
lean_ctor_set(v___x_2591_, 1, v___x_2581_);
lean_ctor_set(v___x_2591_, 2, v___x_2590_);
v___y_2565_ = v___x_2591_;
goto v___jp_2564_;
}
v___jp_2564_:
{
lean_object* v___x_2566_; lean_object* v___x_2567_; lean_object* v___x_2568_; lean_object* v___x_2569_; lean_object* v___x_2570_; lean_object* v___x_2571_; lean_object* v___x_2572_; lean_object* v___x_2573_; lean_object* v___x_2574_; lean_object* v___x_2575_; 
lean_inc_n(v___x_2521_, 7);
v___x_2566_ = l_Lean_Syntax_node2(v___x_2521_, v___x_2528_, v___y_2565_, v_decl_2514_);
v___x_2567_ = l_Lean_Syntax_node2(v___x_2521_, v___x_2535_, v___x_2563_, v___x_2566_);
v___x_2568_ = l_Lean_Syntax_node1(v___x_2521_, v___x_2556_, v___x_2567_);
v___x_2569_ = lean_obj_once(&l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__29, &l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__29_once, _init_l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__29);
v___x_2570_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2570_, 0, v___x_2521_);
lean_ctor_set(v___x_2570_, 1, v___x_2528_);
lean_ctor_set(v___x_2570_, 2, v___x_2569_);
v___x_2571_ = l_Lean_Syntax_node2(v___x_2521_, v___x_2554_, v___x_2568_, v___x_2570_);
v___x_2572_ = l_Lean_Syntax_node1(v___x_2521_, v___x_2528_, v___x_2571_);
v___x_2573_ = l_Lean_Syntax_node1(v___x_2521_, v___x_2552_, v___x_2572_);
v___x_2574_ = l_Lean_Syntax_node4(v___x_2521_, v___x_2523_, v___x_2513_, v___x_2527_, v___x_2550_, v___x_2573_);
v___x_2575_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2575_, 0, v___x_2574_);
lean_ctor_set(v___x_2575_, 1, v___y_2516_);
return v___x_2575_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerOption__1___lam__2___boxed(lean_object* v___x_2592_, lean_object* v___x_2593_, lean_object* v___x_2594_, lean_object* v___x_2595_, lean_object* v_type_2596_, lean_object* v_name_2597_, lean_object* v___x_2598_, lean_object* v_decl_2599_, lean_object* v___y_2600_, lean_object* v___y_2601_){
_start:
{
lean_object* v_res_2602_; 
v_res_2602_ = l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerOption__1___lam__2(v___x_2592_, v___x_2593_, v___x_2594_, v___x_2595_, v_type_2596_, v_name_2597_, v___x_2598_, v_decl_2599_, v___y_2600_, v___y_2601_);
lean_dec_ref(v___y_2600_);
return v_res_2602_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerOption__1(lean_object* v_x_2608_, lean_object* v_a_2609_, lean_object* v_a_2610_){
_start:
{
lean_object* v___x_2611_; lean_object* v___x_2612_; lean_object* v___x_2613_; uint8_t v___x_2614_; 
v___x_2611_ = ((lean_object*)(l_Lean_OptionDecl_declName___autoParam___closed__0));
v___x_2612_ = ((lean_object*)(l_Lean_Option_registerBuiltinOption___closed__0));
v___x_2613_ = ((lean_object*)(l_Lean_Option_registerOption___closed__1));
lean_inc(v_x_2608_);
v___x_2614_ = l_Lean_Syntax_isOfKind(v_x_2608_, v___x_2613_);
if (v___x_2614_ == 0)
{
lean_object* v___x_2615_; lean_object* v___x_2616_; 
lean_dec(v_x_2608_);
v___x_2615_ = lean_box(1);
v___x_2616_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2616_, 0, v___x_2615_);
lean_ctor_set(v___x_2616_, 1, v_a_2610_);
return v___x_2616_;
}
else
{
lean_object* v___y_2618_; lean_object* v___f_2628_; lean_object* v___f_2629_; lean_object* v___x_2630_; lean_object* v___x_2631_; lean_object* v___x_2632_; lean_object* v_name_2633_; lean_object* v___x_2634_; lean_object* v_type_2635_; lean_object* v___x_2636_; lean_object* v_decl_2637_; lean_object* v___x_2638_; lean_object* v___x_2639_; lean_object* v_attr_x3f_2640_; lean_object* v_field_x3f_2641_; 
v___f_2628_ = ((lean_object*)(l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerOption__1___closed__0));
v___f_2629_ = ((lean_object*)(l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerOption__1___closed__1));
v___x_2630_ = lean_unsigned_to_nat(0u);
v___x_2631_ = l_Lean_Syntax_getArg(v_x_2608_, v___x_2630_);
v___x_2632_ = lean_unsigned_to_nat(2u);
v_name_2633_ = l_Lean_Syntax_getArg(v_x_2608_, v___x_2632_);
v___x_2634_ = lean_unsigned_to_nat(4u);
v_type_2635_ = l_Lean_Syntax_getArg(v_x_2608_, v___x_2634_);
v___x_2636_ = lean_unsigned_to_nat(6u);
v_decl_2637_ = l_Lean_Syntax_getArg(v_x_2608_, v___x_2636_);
lean_dec(v_x_2608_);
v___x_2638_ = ((lean_object*)(l_Lean_OptionDecl_declName___autoParam___closed__1));
v___x_2639_ = ((lean_object*)(l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerBuiltinOption__1___closed__24));
lean_inc(v___x_2631_);
v_attr_x3f_2640_ = l_Lean_Syntax_find_x3f(v___x_2631_, v___f_2629_);
lean_inc(v_decl_2637_);
v_field_x3f_2641_ = l_Lean_Syntax_find_x3f(v_decl_2637_, v___f_2628_);
if (lean_obj_tag(v_attr_x3f_2640_) == 0)
{
if (lean_obj_tag(v_field_x3f_2641_) == 0)
{
lean_object* v___x_2642_; 
v___x_2642_ = l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerOption__1___lam__2(v___x_2611_, v___x_2638_, v___x_2639_, v___x_2612_, v_type_2635_, v_name_2633_, v___x_2631_, v_decl_2637_, v_a_2609_, v_a_2610_);
v___y_2618_ = v___x_2642_;
goto v___jp_2617_;
}
else
{
lean_object* v_val_2643_; lean_object* v___x_2644_; lean_object* v___x_2645_; 
lean_dec(v_decl_2637_);
v_val_2643_ = lean_ctor_get(v_field_x3f_2641_, 0);
lean_inc(v_val_2643_);
lean_dec_ref_known(v_field_x3f_2641_, 1);
v___x_2644_ = ((lean_object*)(l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerOption__1___closed__2));
v___x_2645_ = l_Lean_Macro_throwErrorAt___redArg(v_val_2643_, v___x_2644_, v_a_2609_, v_a_2610_);
lean_dec(v_val_2643_);
if (lean_obj_tag(v___x_2645_) == 0)
{
lean_object* v_a_2646_; lean_object* v_a_2647_; lean_object* v___x_2648_; 
v_a_2646_ = lean_ctor_get(v___x_2645_, 0);
lean_inc(v_a_2646_);
v_a_2647_ = lean_ctor_get(v___x_2645_, 1);
lean_inc(v_a_2647_);
lean_dec_ref_known(v___x_2645_, 2);
v___x_2648_ = l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerOption__1___lam__2(v___x_2611_, v___x_2638_, v___x_2639_, v___x_2612_, v_type_2635_, v_name_2633_, v___x_2631_, v_a_2646_, v_a_2609_, v_a_2647_);
v___y_2618_ = v___x_2648_;
goto v___jp_2617_;
}
else
{
lean_object* v_a_2649_; lean_object* v_a_2650_; lean_object* v___x_2652_; uint8_t v_isShared_2653_; uint8_t v_isSharedCheck_2657_; 
lean_dec(v_type_2635_);
lean_dec(v_name_2633_);
lean_dec(v___x_2631_);
v_a_2649_ = lean_ctor_get(v___x_2645_, 0);
v_a_2650_ = lean_ctor_get(v___x_2645_, 1);
v_isSharedCheck_2657_ = !lean_is_exclusive(v___x_2645_);
if (v_isSharedCheck_2657_ == 0)
{
v___x_2652_ = v___x_2645_;
v_isShared_2653_ = v_isSharedCheck_2657_;
goto v_resetjp_2651_;
}
else
{
lean_inc(v_a_2650_);
lean_inc(v_a_2649_);
lean_dec(v___x_2645_);
v___x_2652_ = lean_box(0);
v_isShared_2653_ = v_isSharedCheck_2657_;
goto v_resetjp_2651_;
}
v_resetjp_2651_:
{
lean_object* v___x_2655_; 
if (v_isShared_2653_ == 0)
{
v___x_2655_ = v___x_2652_;
goto v_reusejp_2654_;
}
else
{
lean_object* v_reuseFailAlloc_2656_; 
v_reuseFailAlloc_2656_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2656_, 0, v_a_2649_);
lean_ctor_set(v_reuseFailAlloc_2656_, 1, v_a_2650_);
v___x_2655_ = v_reuseFailAlloc_2656_;
goto v_reusejp_2654_;
}
v_reusejp_2654_:
{
return v___x_2655_;
}
}
}
}
}
else
{
if (lean_obj_tag(v_field_x3f_2641_) == 0)
{
lean_object* v_val_2658_; lean_object* v___x_2659_; lean_object* v_a_2660_; lean_object* v_a_2661_; lean_object* v___x_2662_; 
v_val_2658_ = lean_ctor_get(v_attr_x3f_2640_, 0);
lean_inc(v_val_2658_);
lean_dec_ref_known(v_attr_x3f_2640_, 1);
lean_inc(v_type_2635_);
v___x_2659_ = l___private_Lean_Data_Options_0__Lean_Option_declWithDeprecation(v_val_2658_, v_type_2635_, v_decl_2637_, v_a_2609_, v_a_2610_);
v_a_2660_ = lean_ctor_get(v___x_2659_, 0);
lean_inc(v_a_2660_);
v_a_2661_ = lean_ctor_get(v___x_2659_, 1);
lean_inc(v_a_2661_);
lean_dec_ref(v___x_2659_);
v___x_2662_ = l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerOption__1___lam__2(v___x_2611_, v___x_2638_, v___x_2639_, v___x_2612_, v_type_2635_, v_name_2633_, v___x_2631_, v_a_2660_, v_a_2609_, v_a_2661_);
v___y_2618_ = v___x_2662_;
goto v___jp_2617_;
}
else
{
lean_object* v_val_2663_; lean_object* v___x_2664_; lean_object* v___x_2665_; 
lean_dec_ref_known(v_attr_x3f_2640_, 1);
lean_dec(v_decl_2637_);
v_val_2663_ = lean_ctor_get(v_field_x3f_2641_, 0);
lean_inc(v_val_2663_);
lean_dec_ref_known(v_field_x3f_2641_, 1);
v___x_2664_ = ((lean_object*)(l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerOption__1___closed__3));
v___x_2665_ = l_Lean_Macro_throwErrorAt___redArg(v_val_2663_, v___x_2664_, v_a_2609_, v_a_2610_);
lean_dec(v_val_2663_);
if (lean_obj_tag(v___x_2665_) == 0)
{
lean_object* v_a_2666_; lean_object* v_a_2667_; lean_object* v___x_2668_; 
v_a_2666_ = lean_ctor_get(v___x_2665_, 0);
lean_inc(v_a_2666_);
v_a_2667_ = lean_ctor_get(v___x_2665_, 1);
lean_inc(v_a_2667_);
lean_dec_ref_known(v___x_2665_, 2);
v___x_2668_ = l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerOption__1___lam__2(v___x_2611_, v___x_2638_, v___x_2639_, v___x_2612_, v_type_2635_, v_name_2633_, v___x_2631_, v_a_2666_, v_a_2609_, v_a_2667_);
v___y_2618_ = v___x_2668_;
goto v___jp_2617_;
}
else
{
lean_object* v_a_2669_; lean_object* v_a_2670_; lean_object* v___x_2672_; uint8_t v_isShared_2673_; uint8_t v_isSharedCheck_2677_; 
lean_dec(v_type_2635_);
lean_dec(v_name_2633_);
lean_dec(v___x_2631_);
v_a_2669_ = lean_ctor_get(v___x_2665_, 0);
v_a_2670_ = lean_ctor_get(v___x_2665_, 1);
v_isSharedCheck_2677_ = !lean_is_exclusive(v___x_2665_);
if (v_isSharedCheck_2677_ == 0)
{
v___x_2672_ = v___x_2665_;
v_isShared_2673_ = v_isSharedCheck_2677_;
goto v_resetjp_2671_;
}
else
{
lean_inc(v_a_2670_);
lean_inc(v_a_2669_);
lean_dec(v___x_2665_);
v___x_2672_ = lean_box(0);
v_isShared_2673_ = v_isSharedCheck_2677_;
goto v_resetjp_2671_;
}
v_resetjp_2671_:
{
lean_object* v___x_2675_; 
if (v_isShared_2673_ == 0)
{
v___x_2675_ = v___x_2672_;
goto v_reusejp_2674_;
}
else
{
lean_object* v_reuseFailAlloc_2676_; 
v_reuseFailAlloc_2676_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2676_, 0, v_a_2669_);
lean_ctor_set(v_reuseFailAlloc_2676_, 1, v_a_2670_);
v___x_2675_ = v_reuseFailAlloc_2676_;
goto v_reusejp_2674_;
}
v_reusejp_2674_:
{
return v___x_2675_;
}
}
}
}
}
v___jp_2617_:
{
lean_object* v_a_2619_; lean_object* v_a_2620_; lean_object* v___x_2622_; uint8_t v_isShared_2623_; uint8_t v_isSharedCheck_2627_; 
v_a_2619_ = lean_ctor_get(v___y_2618_, 0);
v_a_2620_ = lean_ctor_get(v___y_2618_, 1);
v_isSharedCheck_2627_ = !lean_is_exclusive(v___y_2618_);
if (v_isSharedCheck_2627_ == 0)
{
v___x_2622_ = v___y_2618_;
v_isShared_2623_ = v_isSharedCheck_2627_;
goto v_resetjp_2621_;
}
else
{
lean_inc(v_a_2620_);
lean_inc(v_a_2619_);
lean_dec(v___y_2618_);
v___x_2622_ = lean_box(0);
v_isShared_2623_ = v_isSharedCheck_2627_;
goto v_resetjp_2621_;
}
v_resetjp_2621_:
{
lean_object* v___x_2625_; 
if (v_isShared_2623_ == 0)
{
v___x_2625_ = v___x_2622_;
goto v_reusejp_2624_;
}
else
{
lean_object* v_reuseFailAlloc_2626_; 
v_reuseFailAlloc_2626_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2626_, 0, v_a_2619_);
lean_ctor_set(v_reuseFailAlloc_2626_, 1, v_a_2620_);
v___x_2625_ = v_reuseFailAlloc_2626_;
goto v_reusejp_2624_;
}
v_reusejp_2624_:
{
return v___x_2625_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerOption__1___boxed(lean_object* v_x_2678_, lean_object* v_a_2679_, lean_object* v_a_2680_){
_start:
{
lean_object* v_res_2681_; 
v_res_2681_ = l_Lean_Option___aux__Lean__Data__Options______macroRules__Lean__Option__registerOption__1(v_x_2678_, v_a_2679_, v_a_2680_);
lean_dec_ref(v_a_2679_);
return v_res_2681_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_register___at___00__private_Lean_Data_Options_0__Lean_initFn_00___x40_Lean_Data_Options_4063831272____hygCtx___hyg_4__spec__0(lean_object* v_name_2682_, lean_object* v_decl_2683_, lean_object* v_ref_2684_){
_start:
{
lean_object* v_defValue_2686_; lean_object* v_descr_2687_; lean_object* v_deprecation_x3f_2688_; lean_object* v___x_2689_; uint8_t v___x_2690_; lean_object* v___x_2691_; lean_object* v___x_2692_; 
v_defValue_2686_ = lean_ctor_get(v_decl_2683_, 0);
v_descr_2687_ = lean_ctor_get(v_decl_2683_, 1);
v_deprecation_x3f_2688_ = lean_ctor_get(v_decl_2683_, 2);
v___x_2689_ = lean_alloc_ctor(1, 0, 1);
v___x_2690_ = lean_unbox(v_defValue_2686_);
lean_ctor_set_uint8(v___x_2689_, 0, v___x_2690_);
lean_inc(v_deprecation_x3f_2688_);
lean_inc_ref(v_descr_2687_);
lean_inc_n(v_name_2682_, 2);
v___x_2691_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2691_, 0, v_name_2682_);
lean_ctor_set(v___x_2691_, 1, v_ref_2684_);
lean_ctor_set(v___x_2691_, 2, v___x_2689_);
lean_ctor_set(v___x_2691_, 3, v_descr_2687_);
lean_ctor_set(v___x_2691_, 4, v_deprecation_x3f_2688_);
v___x_2692_ = lean_register_option(v_name_2682_, v___x_2691_);
if (lean_obj_tag(v___x_2692_) == 0)
{
lean_object* v___x_2694_; uint8_t v_isShared_2695_; uint8_t v_isSharedCheck_2700_; 
v_isSharedCheck_2700_ = !lean_is_exclusive(v___x_2692_);
if (v_isSharedCheck_2700_ == 0)
{
lean_object* v_unused_2701_; 
v_unused_2701_ = lean_ctor_get(v___x_2692_, 0);
lean_dec(v_unused_2701_);
v___x_2694_ = v___x_2692_;
v_isShared_2695_ = v_isSharedCheck_2700_;
goto v_resetjp_2693_;
}
else
{
lean_dec(v___x_2692_);
v___x_2694_ = lean_box(0);
v_isShared_2695_ = v_isSharedCheck_2700_;
goto v_resetjp_2693_;
}
v_resetjp_2693_:
{
lean_object* v___x_2696_; lean_object* v___x_2698_; 
lean_inc(v_defValue_2686_);
v___x_2696_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2696_, 0, v_name_2682_);
lean_ctor_set(v___x_2696_, 1, v_defValue_2686_);
if (v_isShared_2695_ == 0)
{
lean_ctor_set(v___x_2694_, 0, v___x_2696_);
v___x_2698_ = v___x_2694_;
goto v_reusejp_2697_;
}
else
{
lean_object* v_reuseFailAlloc_2699_; 
v_reuseFailAlloc_2699_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2699_, 0, v___x_2696_);
v___x_2698_ = v_reuseFailAlloc_2699_;
goto v_reusejp_2697_;
}
v_reusejp_2697_:
{
return v___x_2698_;
}
}
}
else
{
lean_object* v_a_2702_; lean_object* v___x_2704_; uint8_t v_isShared_2705_; uint8_t v_isSharedCheck_2709_; 
lean_dec(v_name_2682_);
v_a_2702_ = lean_ctor_get(v___x_2692_, 0);
v_isSharedCheck_2709_ = !lean_is_exclusive(v___x_2692_);
if (v_isSharedCheck_2709_ == 0)
{
v___x_2704_ = v___x_2692_;
v_isShared_2705_ = v_isSharedCheck_2709_;
goto v_resetjp_2703_;
}
else
{
lean_inc(v_a_2702_);
lean_dec(v___x_2692_);
v___x_2704_ = lean_box(0);
v_isShared_2705_ = v_isSharedCheck_2709_;
goto v_resetjp_2703_;
}
v_resetjp_2703_:
{
lean_object* v___x_2707_; 
if (v_isShared_2705_ == 0)
{
v___x_2707_ = v___x_2704_;
goto v_reusejp_2706_;
}
else
{
lean_object* v_reuseFailAlloc_2708_; 
v_reuseFailAlloc_2708_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2708_, 0, v_a_2702_);
v___x_2707_ = v_reuseFailAlloc_2708_;
goto v_reusejp_2706_;
}
v_reusejp_2706_:
{
return v___x_2707_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_register___at___00__private_Lean_Data_Options_0__Lean_initFn_00___x40_Lean_Data_Options_4063831272____hygCtx___hyg_4__spec__0___boxed(lean_object* v_name_2710_, lean_object* v_decl_2711_, lean_object* v_ref_2712_, lean_object* v_a_2713_){
_start:
{
lean_object* v_res_2714_; 
v_res_2714_ = l_Lean_Option_register___at___00__private_Lean_Data_Options_0__Lean_initFn_00___x40_Lean_Data_Options_4063831272____hygCtx___hyg_4__spec__0(v_name_2710_, v_decl_2711_, v_ref_2712_);
lean_dec_ref(v_decl_2711_);
return v_res_2714_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Options_0__Lean_initFn_00___x40_Lean_Data_Options_4063831272____hygCtx___hyg_4_(){
_start:
{
lean_object* v___x_2731_; lean_object* v___x_2732_; lean_object* v___x_2733_; lean_object* v___x_2734_; 
v___x_2731_ = ((lean_object*)(l___private_Lean_Data_Options_0__Lean_initFn___closed__2_00___x40_Lean_Data_Options_4063831272____hygCtx___hyg_4_));
v___x_2732_ = ((lean_object*)(l___private_Lean_Data_Options_0__Lean_initFn___closed__4_00___x40_Lean_Data_Options_4063831272____hygCtx___hyg_4_));
v___x_2733_ = ((lean_object*)(l___private_Lean_Data_Options_0__Lean_initFn___closed__5_00___x40_Lean_Data_Options_4063831272____hygCtx___hyg_4_));
v___x_2734_ = l_Lean_Option_register___at___00__private_Lean_Data_Options_0__Lean_initFn_00___x40_Lean_Data_Options_4063831272____hygCtx___hyg_4__spec__0(v___x_2731_, v___x_2732_, v___x_2733_);
return v___x_2734_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Options_0__Lean_initFn_00___x40_Lean_Data_Options_4063831272____hygCtx___hyg_4____boxed(lean_object* v_a_2735_){
_start:
{
lean_object* v_res_2736_; 
v_res_2736_ = l___private_Lean_Data_Options_0__Lean_initFn_00___x40_Lean_Data_Options_4063831272____hygCtx___hyg_4_();
return v_res_2736_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Options_0__Lean_initFn_00___x40_Lean_Data_Options_121719395____hygCtx___hyg_2_(){
_start:
{
uint8_t v___x_2738_; lean_object* v___x_2739_; lean_object* v___x_2740_; lean_object* v___x_2741_; 
v___x_2738_ = 0;
v___x_2739_ = lean_box(v___x_2738_);
v___x_2740_ = lean_st_mk_ref(v___x_2739_);
v___x_2741_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2741_, 0, v___x_2740_);
return v___x_2741_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_Options_0__Lean_initFn_00___x40_Lean_Data_Options_121719395____hygCtx___hyg_2____boxed(lean_object* v_a_2742_){
_start:
{
lean_object* v_res_2743_; 
v_res_2743_ = l___private_Lean_Data_Options_0__Lean_initFn_00___x40_Lean_Data_Options_121719395____hygCtx___hyg_2_();
return v_res_2743_;
}
}
LEAN_EXPORT uint8_t l_Lean_Option_get___at___00Lean_restrictMetaIfRequested_spec__0(lean_object* v_opts_2744_, lean_object* v_opt_2745_){
_start:
{
lean_object* v_name_2746_; lean_object* v_defValue_2747_; lean_object* v_map_2748_; lean_object* v___x_2749_; 
v_name_2746_ = lean_ctor_get(v_opt_2745_, 0);
v_defValue_2747_ = lean_ctor_get(v_opt_2745_, 1);
v_map_2748_ = lean_ctor_get(v_opts_2744_, 0);
v___x_2749_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_2748_, v_name_2746_);
if (lean_obj_tag(v___x_2749_) == 0)
{
uint8_t v___x_2750_; 
v___x_2750_ = lean_unbox(v_defValue_2747_);
return v___x_2750_;
}
else
{
lean_object* v_val_2751_; 
v_val_2751_ = lean_ctor_get(v___x_2749_, 0);
lean_inc(v_val_2751_);
lean_dec_ref_known(v___x_2749_, 1);
if (lean_obj_tag(v_val_2751_) == 1)
{
uint8_t v_v_2752_; 
v_v_2752_ = lean_ctor_get_uint8(v_val_2751_, 0);
lean_dec_ref_known(v_val_2751_, 0);
return v_v_2752_;
}
else
{
uint8_t v___x_2753_; 
lean_dec(v_val_2751_);
v___x_2753_ = lean_unbox(v_defValue_2747_);
return v___x_2753_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00Lean_restrictMetaIfRequested_spec__0___boxed(lean_object* v_opts_2754_, lean_object* v_opt_2755_){
_start:
{
uint8_t v_res_2756_; lean_object* v_r_2757_; 
v_res_2756_ = l_Lean_Option_get___at___00Lean_restrictMetaIfRequested_spec__0(v_opts_2754_, v_opt_2755_);
lean_dec_ref(v_opt_2755_);
lean_dec_ref(v_opts_2754_);
v_r_2757_ = lean_box(v_res_2756_);
return v_r_2757_;
}
}
LEAN_EXPORT lean_object* l_Lean_restrictMetaIfRequested(lean_object* v_opts_2758_){
_start:
{
lean_object* v___x_2760_; uint8_t v___x_2761_; 
v___x_2760_ = l_Lean_meta_restrict;
v___x_2761_ = l_Lean_Option_get___at___00Lean_restrictMetaIfRequested_spec__0(v_opts_2758_, v___x_2760_);
if (v___x_2761_ == 0)
{
lean_object* v___x_2762_; 
v___x_2762_ = lean_box(0);
return v___x_2762_;
}
else
{
lean_object* v___x_2763_; lean_object* v___x_2764_; lean_object* v___x_2765_; lean_object* v___x_2766_; 
v___x_2763_ = l___private_Lean_Data_Options_0__Lean_metaRestrictedRef;
v___x_2764_ = lean_box(0);
v___x_2765_ = lean_box(v___x_2761_);
v___x_2766_ = lean_st_ref_swap(v___x_2763_, v___x_2765_);
lean_dec(v___x_2766_);
return v___x_2764_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_restrictMetaIfRequested___boxed(lean_object* v_opts_2767_, lean_object* v_a_2768_){
_start:
{
lean_object* v_res_2769_; 
v_res_2769_ = l_Lean_restrictMetaIfRequested(v_opts_2767_);
lean_dec_ref(v_opts_2767_);
return v_res_2769_;
}
}
LEAN_EXPORT uint8_t lean_is_meta_restricted(){
_start:
{
lean_object* v___x_2771_; lean_object* v___x_2772_; uint8_t v___x_2773_; 
v___x_2771_ = l___private_Lean_Data_Options_0__Lean_metaRestrictedRef;
v___x_2772_ = lean_st_ref_get(v___x_2771_);
v___x_2773_ = lean_unbox(v___x_2772_);
lean_dec(v___x_2772_);
return v___x_2773_;
}
}
LEAN_EXPORT lean_object* l_Lean_isMetaRestricted___boxed(lean_object* v_a_2774_){
_start:
{
uint8_t v_res_2775_; lean_object* v_r_2776_; 
v_res_2775_ = lean_is_meta_restricted();
v_r_2776_ = lean_box(v_res_2775_);
return v_r_2776_;
}
}
lean_object* runtime_initialize_Lean_ImportingFlag(uint8_t builtin);
lean_object* runtime_initialize_Lean_Data_KVMap(uint8_t builtin);
lean_object* runtime_initialize_Lean_Data_NameMap_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_ToString_Macro(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Data_Options(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_ImportingFlag(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_KVMap(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_NameMap_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_ToString_Macro(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_instInhabitedOptionDecl_default = _init_l_Lean_instInhabitedOptionDecl_default();
lean_mark_persistent(l_Lean_instInhabitedOptionDecl_default);
l_Lean_instInhabitedOptionDecl = _init_l_Lean_instInhabitedOptionDecl();
lean_mark_persistent(l_Lean_instInhabitedOptionDecl);
l_Lean_instInhabitedOptionDecls = _init_l_Lean_instInhabitedOptionDecls();
lean_mark_persistent(l_Lean_instInhabitedOptionDecls);
res = l___private_Lean_Data_Options_0__Lean_initFn_00___x40_Lean_Data_Options_2861175937____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l___private_Lean_Data_Options_0__Lean_optionDeclsRef = lean_io_result_get_value(res);
lean_mark_persistent(l___private_Lean_Data_Options_0__Lean_optionDeclsRef);
lean_dec_ref(res);
res = l___private_Lean_Data_Options_0__Lean_initFn_00___x40_Lean_Data_Options_4063831272____hygCtx___hyg_4_();
if (lean_io_result_is_error(res)) return res;
l_Lean_meta_restrict = lean_io_result_get_value(res);
lean_mark_persistent(l_Lean_meta_restrict);
lean_dec_ref(res);
res = l___private_Lean_Data_Options_0__Lean_initFn_00___x40_Lean_Data_Options_121719395____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l___private_Lean_Data_Options_0__Lean_metaRestrictedRef = lean_io_result_get_value(res);
lean_mark_persistent(l___private_Lean_Data_Options_0__Lean_metaRestrictedRef);
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Data_Options(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
l_Lean_OptionDecl_declName___autoParam = _init_l_Lean_OptionDecl_declName___autoParam();
lean_mark_persistent(l_Lean_OptionDecl_declName___autoParam);
l_Lean_Option_register___auto__1 = _init_l_Lean_Option_register___auto__1();
lean_mark_persistent(l_Lean_Option_register___auto__1);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_ImportingFlag(uint8_t builtin);
lean_object* initialize_Lean_Data_KVMap(uint8_t builtin);
lean_object* initialize_Lean_Data_NameMap_Basic(uint8_t builtin);
lean_object* initialize_Init_Data_ToString_Macro(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Data_Options(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_ImportingFlag(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Data_KVMap(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Data_NameMap_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_ToString_Macro(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_Options(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Data_Options(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Data_Options(builtin);
}
#ifdef __cplusplus
}
#endif
