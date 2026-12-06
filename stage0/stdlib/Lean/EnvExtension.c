// Lean compiler output
// Module: Lean.EnvExtension
// Imports: public import Lean.Environment import Init.Data.UInt.Lemmas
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
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_PersistentEnvExtension_getState___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Name_mkStr4(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_instInhabitedEnvExtension_default___redArg();
uint8_t l_Lean_NameSet_contains(lean_object*, lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* l_List_lengthTR___redArg(lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* l_instMonadEIO___aux__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_registerPersistentEnvExtensionUnsafe___redArg(lean_object*);
lean_object* l_Lean_takeNewEntries___redArg(lean_object*, lean_object*);
lean_object* l_List_appendTR___redArg(lean_object*, lean_object*);
lean_object* l_Lean_mkAtom(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* l_Lean_Environment_getModuleIdxFor_x3f(lean_object*, lean_object*);
uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_NameMap_contains_spec__0___redArg(lean_object*, lean_object*);
lean_object* l_Lean_PersistentEnvExtension_getModuleEntries___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
uint8_t l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_add(size_t, size_t);
size_t lean_usize_shift_right(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
uint8_t lean_usize_dec_le(size_t, size_t);
uint8_t lean_usize_dec_lt(size_t, size_t);
size_t lean_usize_sub(size_t, size_t);
extern lean_object* l_Lean_NameSet_empty;
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_fswap(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Name_quickLt(lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* lean_usize_to_nat(size_t);
lean_object* lean_array_mk(lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_Lean_Environment_allImportedModuleNames(lean_object*);
lean_object* lean_array_get(lean_object*, lean_object*, lean_object*);
lean_object* l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Environment_logDeclChange(lean_object*, lean_object*);
lean_object* l_Lean_NameSet_insert(lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* l___private_Lean_Environment_0__Lean_EnvExtension_panicUnloggedWrite(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Name_isAnonymous(lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkStateFromImportedEntries___redArg___lam__0(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_mkStateFromImportedEntries___redArg___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_mkStateFromImportedEntries___redArg___lam__1___closed__0 = (const lean_object*)&l_Lean_mkStateFromImportedEntries___redArg___lam__1___closed__0_value;
static const lean_closure_object l_Lean_mkStateFromImportedEntries___redArg___lam__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_mkStateFromImportedEntries___redArg___lam__1___closed__1 = (const lean_object*)&l_Lean_mkStateFromImportedEntries___redArg___lam__1___closed__1_value;
static const lean_closure_object l_Lean_mkStateFromImportedEntries___redArg___lam__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_mkStateFromImportedEntries___redArg___lam__1___closed__2 = (const lean_object*)&l_Lean_mkStateFromImportedEntries___redArg___lam__1___closed__2_value;
static const lean_closure_object l_Lean_mkStateFromImportedEntries___redArg___lam__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_mkStateFromImportedEntries___redArg___lam__1___closed__3 = (const lean_object*)&l_Lean_mkStateFromImportedEntries___redArg___lam__1___closed__3_value;
static const lean_closure_object l_Lean_mkStateFromImportedEntries___redArg___lam__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_mkStateFromImportedEntries___redArg___lam__1___closed__4 = (const lean_object*)&l_Lean_mkStateFromImportedEntries___redArg___lam__1___closed__4_value;
static const lean_closure_object l_Lean_mkStateFromImportedEntries___redArg___lam__1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_mkStateFromImportedEntries___redArg___lam__1___closed__5 = (const lean_object*)&l_Lean_mkStateFromImportedEntries___redArg___lam__1___closed__5_value;
static const lean_closure_object l_Lean_mkStateFromImportedEntries___redArg___lam__1___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_mkStateFromImportedEntries___redArg___lam__1___closed__6 = (const lean_object*)&l_Lean_mkStateFromImportedEntries___redArg___lam__1___closed__6_value;
static const lean_ctor_object l_Lean_mkStateFromImportedEntries___redArg___lam__1___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_mkStateFromImportedEntries___redArg___lam__1___closed__0_value),((lean_object*)&l_Lean_mkStateFromImportedEntries___redArg___lam__1___closed__1_value)}};
static const lean_object* l_Lean_mkStateFromImportedEntries___redArg___lam__1___closed__7 = (const lean_object*)&l_Lean_mkStateFromImportedEntries___redArg___lam__1___closed__7_value;
static const lean_ctor_object l_Lean_mkStateFromImportedEntries___redArg___lam__1___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_mkStateFromImportedEntries___redArg___lam__1___closed__7_value),((lean_object*)&l_Lean_mkStateFromImportedEntries___redArg___lam__1___closed__2_value),((lean_object*)&l_Lean_mkStateFromImportedEntries___redArg___lam__1___closed__3_value),((lean_object*)&l_Lean_mkStateFromImportedEntries___redArg___lam__1___closed__4_value),((lean_object*)&l_Lean_mkStateFromImportedEntries___redArg___lam__1___closed__5_value)}};
static const lean_object* l_Lean_mkStateFromImportedEntries___redArg___lam__1___closed__8 = (const lean_object*)&l_Lean_mkStateFromImportedEntries___redArg___lam__1___closed__8_value;
static const lean_ctor_object l_Lean_mkStateFromImportedEntries___redArg___lam__1___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_mkStateFromImportedEntries___redArg___lam__1___closed__8_value),((lean_object*)&l_Lean_mkStateFromImportedEntries___redArg___lam__1___closed__6_value)}};
static const lean_object* l_Lean_mkStateFromImportedEntries___redArg___lam__1___closed__9 = (const lean_object*)&l_Lean_mkStateFromImportedEntries___redArg___lam__1___closed__9_value;
LEAN_EXPORT lean_object* l_Lean_mkStateFromImportedEntries___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkStateFromImportedEntries___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkStateFromImportedEntries(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__0 = (const lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__0_value;
static const lean_string_object l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Parser"};
static const lean_object* l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__1 = (const lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__1_value;
static const lean_string_object l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Tactic"};
static const lean_object* l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__2 = (const lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__2_value;
static const lean_string_object l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "tacticSeq"};
static const lean_object* l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__3 = (const lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__3_value;
static const lean_ctor_object l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__4_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__4_value_aux_0),((lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__4_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__4_value_aux_1),((lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__4_value_aux_2),((lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__3_value),LEAN_SCALAR_PTR_LITERAL(212, 140, 85, 215, 241, 69, 7, 118)}};
static const lean_object* l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__4 = (const lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__4_value;
static const lean_array_object l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__5 = (const lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__5_value;
static const lean_string_object l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "tacticSeq1Indented"};
static const lean_object* l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__6 = (const lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__6_value;
static const lean_ctor_object l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__7_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__7_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__7_value_aux_0),((lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__7_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__7_value_aux_1),((lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__7_value_aux_2),((lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__6_value),LEAN_SCALAR_PTR_LITERAL(223, 90, 160, 238, 133, 180, 23, 239)}};
static const lean_object* l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__7 = (const lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__7_value;
static const lean_string_object l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "null"};
static const lean_object* l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__8 = (const lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__8_value;
static const lean_ctor_object l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__8_value),LEAN_SCALAR_PTR_LITERAL(24, 58, 49, 223, 146, 207, 197, 136)}};
static const lean_object* l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__9 = (const lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__9_value;
static const lean_string_object l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "exact"};
static const lean_object* l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__10 = (const lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__10_value;
static const lean_ctor_object l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__11_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__11_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__11_value_aux_0),((lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__11_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__11_value_aux_1),((lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__2_value),LEAN_SCALAR_PTR_LITERAL(166, 58, 35, 182, 187, 130, 147, 254)}};
static const lean_ctor_object l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__11_value_aux_2),((lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__10_value),LEAN_SCALAR_PTR_LITERAL(108, 106, 111, 83, 219, 207, 32, 208)}};
static const lean_object* l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__11 = (const lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__11_value;
static lean_once_cell_t l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__12;
static lean_once_cell_t l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__13;
static const lean_string_object l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Term"};
static const lean_object* l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__14 = (const lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__14_value;
static const lean_string_object l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "declName"};
static const lean_object* l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__15 = (const lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__15_value;
static const lean_ctor_object l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__16_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__16_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__16_value_aux_0),((lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__1_value),LEAN_SCALAR_PTR_LITERAL(103, 136, 125, 166, 167, 98, 71, 111)}};
static const lean_ctor_object l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__16_value_aux_2 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__16_value_aux_1),((lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__14_value),LEAN_SCALAR_PTR_LITERAL(75, 170, 162, 138, 136, 204, 251, 229)}};
static const lean_ctor_object l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__16_value_aux_2),((lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__15_value),LEAN_SCALAR_PTR_LITERAL(113, 211, 58, 33, 138, 196, 138, 106)}};
static const lean_object* l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__16 = (const lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__16_value;
static const lean_string_object l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "decl_name%"};
static const lean_object* l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__17 = (const lean_object*)&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__17_value;
static lean_once_cell_t l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__18;
static lean_once_cell_t l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__19;
static lean_once_cell_t l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__20_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__20;
static lean_once_cell_t l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__21;
static lean_once_cell_t l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__22_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__22;
static lean_once_cell_t l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__23_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__23;
static lean_once_cell_t l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__24_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__24;
static lean_once_cell_t l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__25_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__25;
static lean_once_cell_t l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__26_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__26;
static lean_once_cell_t l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__27_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__27;
static lean_once_cell_t l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__28_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__28;
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam;
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_SimplePersistentEnvExtension_replayOfFilter_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterTR_loop___at___00Lean_SimplePersistentEnvExtension_replayOfFilter_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_replayOfFilter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_replayOfFilter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_replayOfFilter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterTR_loop___at___00Lean_SimplePersistentEnvExtension_replayOfFilter_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_SimplePersistentEnvExtension_replayOfFilter_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerSimplePersistentEnvExtension___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerSimplePersistentEnvExtension___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_registerSimplePersistentEnvExtension___redArg___lam__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "number of local entries: "};
static const lean_object* l_Lean_registerSimplePersistentEnvExtension___redArg___lam__2___closed__0 = (const lean_object*)&l_Lean_registerSimplePersistentEnvExtension___redArg___lam__2___closed__0_value;
static const lean_ctor_object l_Lean_registerSimplePersistentEnvExtension___redArg___lam__2___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l_Lean_registerSimplePersistentEnvExtension___redArg___lam__2___closed__0_value)}};
static const lean_object* l_Lean_registerSimplePersistentEnvExtension___redArg___lam__2___closed__1 = (const lean_object*)&l_Lean_registerSimplePersistentEnvExtension___redArg___lam__2___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_registerSimplePersistentEnvExtension___redArg___lam__2(lean_object*);
static const lean_array_object l_Lean_registerSimplePersistentEnvExtension___redArg___lam__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_registerSimplePersistentEnvExtension___redArg___lam__3___closed__0 = (const lean_object*)&l_Lean_registerSimplePersistentEnvExtension___redArg___lam__3___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_registerSimplePersistentEnvExtension___redArg___lam__3(lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerSimplePersistentEnvExtension___redArg___lam__3___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerSimplePersistentEnvExtension___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerSimplePersistentEnvExtension___redArg___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerSimplePersistentEnvExtension___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerSimplePersistentEnvExtension___redArg___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_registerSimplePersistentEnvExtension___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_registerSimplePersistentEnvExtension___redArg___lam__2, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_registerSimplePersistentEnvExtension___redArg___closed__0 = (const lean_object*)&l_Lean_registerSimplePersistentEnvExtension___redArg___closed__0_value;
static const lean_closure_object l_Lean_registerSimplePersistentEnvExtension___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_registerSimplePersistentEnvExtension___redArg___lam__3___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_registerSimplePersistentEnvExtension___redArg___closed__1 = (const lean_object*)&l_Lean_registerSimplePersistentEnvExtension___redArg___closed__1_value;
static const lean_array_object l_Lean_registerSimplePersistentEnvExtension___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_registerSimplePersistentEnvExtension___redArg___closed__2 = (const lean_object*)&l_Lean_registerSimplePersistentEnvExtension___redArg___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_registerSimplePersistentEnvExtension___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerSimplePersistentEnvExtension___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerSimplePersistentEnvExtension(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_registerSimplePersistentEnvExtension___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "(`Inhabited.default` for `IO.Error`)"};
static const lean_object* l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___lam__0___closed__0 = (const lean_object*)&l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___lam__0___closed__0_value;
static const lean_ctor_object l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 18}, .m_objs = {((lean_object*)&l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___lam__0___closed__0_value)}};
static const lean_object* l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___lam__0___closed__1 = (const lean_object*)&l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___lam__0___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___lam__1___boxed(lean_object*, lean_object*);
static const lean_ctor_object l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___lam__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_registerSimplePersistentEnvExtension___redArg___lam__3___closed__0_value),((lean_object*)&l_Lean_registerSimplePersistentEnvExtension___redArg___lam__3___closed__0_value),((lean_object*)&l_Lean_registerSimplePersistentEnvExtension___redArg___lam__3___closed__0_value)}};
static const lean_object* l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___lam__2___closed__0 = (const lean_object*)&l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___lam__2___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___lam__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___lam__3(lean_object*);
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___lam__3___boxed(lean_object*);
static const lean_closure_object l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___closed__0 = (const lean_object*)&l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___closed__0_value;
static const lean_closure_object l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___lam__1___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___closed__1 = (const lean_object*)&l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___closed__1_value;
static const lean_closure_object l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___closed__2 = (const lean_object*)&l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___closed__2_value;
static const lean_closure_object l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___lam__3___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___closed__3 = (const lean_object*)&l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___closed__3_value;
static lean_once_cell_t l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___closed__4;
static lean_once_cell_t l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___closed__5;
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg();
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_instInhabited___redArg();
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_instInhabited___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lean_SimplePersistentEnvExtension_instInhabited___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_SimplePersistentEnvExtension_instInhabited___closed__0;
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_instInhabited(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_instInhabited___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_getEntries___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_getEntries___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_getEntries(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_getEntries___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_getState___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_getState___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_getState(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_getState___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_setState___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_setState___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_setState(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_modifyState___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_modifyState___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_modifyState(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_findSortedByName_x3f_goUSize___redArg(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_findSortedByName_x3f_goUSize___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_findSortedByName_x3f_goUSize(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_findSortedByName_x3f_goUSize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_findSortedByName_x3f_goUSize_match__1_splitter___redArg(uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_findSortedByName_x3f_goUSize_match__1_splitter___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_findSortedByName_x3f_goUSize_match__1_splitter(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_findSortedByName_x3f_goUSize_match__1_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_findSortedByName_x3f_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_findSortedByName_x3f_go___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_findSortedByName_x3f_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_findSortedByName_x3f_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_findSortedByName_x3f___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_findSortedByName_x3f___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_findSortedByName_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_findSortedByName_x3f___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_findByName_x3f_go___redArg___usize(lean_object*, lean_object*, size_t);
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_findByName_x3f_go___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_findByName_x3f_go___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_findByName_x3f_go___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_findByName_x3f_go(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_findByName_x3f_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_findByName_x3f___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_findByName_x3f___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_findByName_x3f(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_findByName_x3f___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_EnvExtension_0__Lean_containsSortedName_goUSize___redArg(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_containsSortedName_goUSize___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_EnvExtension_0__Lean_containsSortedName_goUSize(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_containsSortedName_goUSize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_EnvExtension_0__Lean_containsSortedName_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_containsSortedName_go___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_EnvExtension_0__Lean_containsSortedName_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_containsSortedName_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_containsSortedName(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_containsSortedName___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkTagDeclarationExtension___auto__1;
LEAN_EXPORT lean_object* l_Lean_mkTagDeclarationExtension___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkTagDeclarationExtension___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_mkTagDeclarationExtension_spec__0_spec__0___redArg___usize(size_t, lean_object*, lean_object*, lean_object*, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_mkTagDeclarationExtension_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_mkTagDeclarationExtension_spec__0_spec__0___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_mkTagDeclarationExtension_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_mkTagDeclarationExtension_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_mkTagDeclarationExtension_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkTagDeclarationExtension___lam__1(lean_object*);
LEAN_EXPORT uint8_t l_Lean_mkTagDeclarationExtension___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkTagDeclarationExtension___lam__2___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_mkTagDeclarationExtension___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_NameSet_insert, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_mkTagDeclarationExtension___closed__0 = (const lean_object*)&l_Lean_mkTagDeclarationExtension___closed__0_value;
static const lean_closure_object l_Lean_mkTagDeclarationExtension___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_mkTagDeclarationExtension___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_mkTagDeclarationExtension___closed__1 = (const lean_object*)&l_Lean_mkTagDeclarationExtension___closed__1_value;
static const lean_closure_object l_Lean_mkTagDeclarationExtension___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_mkTagDeclarationExtension___lam__1, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_mkTagDeclarationExtension___closed__2 = (const lean_object*)&l_Lean_mkTagDeclarationExtension___closed__2_value;
static const lean_closure_object l_Lean_mkTagDeclarationExtension___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_mkTagDeclarationExtension___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_mkTagDeclarationExtension___closed__3 = (const lean_object*)&l_Lean_mkTagDeclarationExtension___closed__3_value;
static const lean_closure_object l_Lean_mkTagDeclarationExtension___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*4, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_SimplePersistentEnvExtension_replayOfFilter___boxed, .m_arity = 7, .m_num_fixed = 4, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_mkTagDeclarationExtension___closed__3_value),((lean_object*)&l_Lean_mkTagDeclarationExtension___closed__0_value)} };
static const lean_object* l_Lean_mkTagDeclarationExtension___closed__4 = (const lean_object*)&l_Lean_mkTagDeclarationExtension___closed__4_value;
static const lean_ctor_object l_Lean_mkTagDeclarationExtension___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_mkTagDeclarationExtension___closed__4_value)}};
static const lean_object* l_Lean_mkTagDeclarationExtension___closed__5 = (const lean_object*)&l_Lean_mkTagDeclarationExtension___closed__5_value;
LEAN_EXPORT lean_object* l_Lean_mkTagDeclarationExtension(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_mkTagDeclarationExtension___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_mkTagDeclarationExtension_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_mkTagDeclarationExtension_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_mkTagDeclarationExtension_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_mkTagDeclarationExtension_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TagDeclarationExtension_instInhabited___aux__1___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TagDeclarationExtension_instInhabited___aux__1___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TagDeclarationExtension_instInhabited___aux__1___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TagDeclarationExtension_instInhabited___aux__1___lam__1___boxed(lean_object*, lean_object*);
static const lean_array_object l_Lean_TagDeclarationExtension_instInhabited___aux__1___lam__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_TagDeclarationExtension_instInhabited___aux__1___lam__2___closed__0 = (const lean_object*)&l_Lean_TagDeclarationExtension_instInhabited___aux__1___lam__2___closed__0_value;
static const lean_ctor_object l_Lean_TagDeclarationExtension_instInhabited___aux__1___lam__2___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_TagDeclarationExtension_instInhabited___aux__1___lam__2___closed__0_value),((lean_object*)&l_Lean_TagDeclarationExtension_instInhabited___aux__1___lam__2___closed__0_value),((lean_object*)&l_Lean_TagDeclarationExtension_instInhabited___aux__1___lam__2___closed__0_value)}};
static const lean_object* l_Lean_TagDeclarationExtension_instInhabited___aux__1___lam__2___closed__1 = (const lean_object*)&l_Lean_TagDeclarationExtension_instInhabited___aux__1___lam__2___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_TagDeclarationExtension_instInhabited___aux__1___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TagDeclarationExtension_instInhabited___aux__1___lam__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TagDeclarationExtension_instInhabited___aux__1___lam__3(lean_object*);
LEAN_EXPORT lean_object* l_Lean_TagDeclarationExtension_instInhabited___aux__1___lam__3___boxed(lean_object*);
static const lean_closure_object l_Lean_TagDeclarationExtension_instInhabited___aux__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_TagDeclarationExtension_instInhabited___aux__1___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_TagDeclarationExtension_instInhabited___aux__1___closed__0 = (const lean_object*)&l_Lean_TagDeclarationExtension_instInhabited___aux__1___closed__0_value;
static const lean_closure_object l_Lean_TagDeclarationExtension_instInhabited___aux__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_TagDeclarationExtension_instInhabited___aux__1___lam__1___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_TagDeclarationExtension_instInhabited___aux__1___closed__1 = (const lean_object*)&l_Lean_TagDeclarationExtension_instInhabited___aux__1___closed__1_value;
static const lean_closure_object l_Lean_TagDeclarationExtension_instInhabited___aux__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_TagDeclarationExtension_instInhabited___aux__1___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_TagDeclarationExtension_instInhabited___aux__1___closed__2 = (const lean_object*)&l_Lean_TagDeclarationExtension_instInhabited___aux__1___closed__2_value;
static const lean_closure_object l_Lean_TagDeclarationExtension_instInhabited___aux__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_TagDeclarationExtension_instInhabited___aux__1___lam__3___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_TagDeclarationExtension_instInhabited___aux__1___closed__3 = (const lean_object*)&l_Lean_TagDeclarationExtension_instInhabited___aux__1___closed__3_value;
static lean_once_cell_t l_Lean_TagDeclarationExtension_instInhabited___aux__1___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_TagDeclarationExtension_instInhabited___aux__1___closed__4;
LEAN_EXPORT lean_object* l_Lean_TagDeclarationExtension_instInhabited___aux__1;
LEAN_EXPORT lean_object* l_Lean_TagDeclarationExtension_instInhabited;
LEAN_EXPORT lean_object* l_panic___at___00Lean_TagDeclarationExtension_tag_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_TagDeclarationExtension_tag_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TagDeclarationExtension_tag___lam__0(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_TagDeclarationExtension_tag___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "Lean.EnvExtension"};
static const lean_object* l_Lean_TagDeclarationExtension_tag___closed__0 = (const lean_object*)&l_Lean_TagDeclarationExtension_tag___closed__0_value;
static const lean_string_object l_Lean_TagDeclarationExtension_tag___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "Lean.TagDeclarationExtension.tag"};
static const lean_object* l_Lean_TagDeclarationExtension_tag___closed__1 = (const lean_object*)&l_Lean_TagDeclarationExtension_tag___closed__1_value;
static const lean_string_object l_Lean_TagDeclarationExtension_tag___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 310, .m_capacity = 310, .m_length = 309, .m_data = "assertion violation: env.getModuleIdxFor\? declName |>.isNone -- See comment at `TagDeclarationExtension`\n    -- Only the state visible on this branch, as in `MapDeclarationExtension.insert`: a tag added on\n    -- the still-running branch of `declName` is missed, which only costs a superfluous log entry.\n    "};
static const lean_object* l_Lean_TagDeclarationExtension_tag___closed__2 = (const lean_object*)&l_Lean_TagDeclarationExtension_tag___closed__2_value;
static lean_once_cell_t l_Lean_TagDeclarationExtension_tag___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_TagDeclarationExtension_tag___closed__3;
LEAN_EXPORT lean_object* l_Lean_TagDeclarationExtension_tag(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_TagDeclarationExtension_isTagged___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_Lean_TagDeclarationExtension_isTagged___closed__0 = (const lean_object*)&l_Lean_TagDeclarationExtension_isTagged___closed__0_value;
LEAN_EXPORT uint8_t l_Lean_TagDeclarationExtension_isTagged(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_TagDeclarationExtension_isTagged___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedMapDeclarationExtension_default___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedMapDeclarationExtension_default___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedMapDeclarationExtension_default___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedMapDeclarationExtension_default___redArg___lam__1___boxed(lean_object*, lean_object*);
static const lean_array_object l_Lean_instInhabitedMapDeclarationExtension_default___redArg___lam__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_instInhabitedMapDeclarationExtension_default___redArg___lam__2___closed__0 = (const lean_object*)&l_Lean_instInhabitedMapDeclarationExtension_default___redArg___lam__2___closed__0_value;
static const lean_ctor_object l_Lean_instInhabitedMapDeclarationExtension_default___redArg___lam__2___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_instInhabitedMapDeclarationExtension_default___redArg___lam__2___closed__0_value),((lean_object*)&l_Lean_instInhabitedMapDeclarationExtension_default___redArg___lam__2___closed__0_value),((lean_object*)&l_Lean_instInhabitedMapDeclarationExtension_default___redArg___lam__2___closed__0_value)}};
static const lean_object* l_Lean_instInhabitedMapDeclarationExtension_default___redArg___lam__2___closed__1 = (const lean_object*)&l_Lean_instInhabitedMapDeclarationExtension_default___redArg___lam__2___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_instInhabitedMapDeclarationExtension_default___redArg___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedMapDeclarationExtension_default___redArg___lam__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedMapDeclarationExtension_default___redArg___lam__3(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedMapDeclarationExtension_default___redArg___lam__3___boxed(lean_object*);
static const lean_closure_object l_Lean_instInhabitedMapDeclarationExtension_default___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instInhabitedMapDeclarationExtension_default___redArg___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instInhabitedMapDeclarationExtension_default___redArg___closed__0 = (const lean_object*)&l_Lean_instInhabitedMapDeclarationExtension_default___redArg___closed__0_value;
static const lean_closure_object l_Lean_instInhabitedMapDeclarationExtension_default___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instInhabitedMapDeclarationExtension_default___redArg___lam__1___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instInhabitedMapDeclarationExtension_default___redArg___closed__1 = (const lean_object*)&l_Lean_instInhabitedMapDeclarationExtension_default___redArg___closed__1_value;
static const lean_closure_object l_Lean_instInhabitedMapDeclarationExtension_default___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instInhabitedMapDeclarationExtension_default___redArg___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instInhabitedMapDeclarationExtension_default___redArg___closed__2 = (const lean_object*)&l_Lean_instInhabitedMapDeclarationExtension_default___redArg___closed__2_value;
static const lean_closure_object l_Lean_instInhabitedMapDeclarationExtension_default___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instInhabitedMapDeclarationExtension_default___redArg___lam__3___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instInhabitedMapDeclarationExtension_default___redArg___closed__3 = (const lean_object*)&l_Lean_instInhabitedMapDeclarationExtension_default___redArg___closed__3_value;
static lean_once_cell_t l_Lean_instInhabitedMapDeclarationExtension_default___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedMapDeclarationExtension_default___redArg___closed__4;
LEAN_EXPORT lean_object* l_Lean_instInhabitedMapDeclarationExtension_default___redArg();
LEAN_EXPORT lean_object* l_Lean_instInhabitedMapDeclarationExtension_default___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lean_instInhabitedMapDeclarationExtension_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedMapDeclarationExtension_default___closed__0;
LEAN_EXPORT lean_object* l_Lean_instInhabitedMapDeclarationExtension_default(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedMapDeclarationExtension___redArg();
LEAN_EXPORT lean_object* l_Lean_instInhabitedMapDeclarationExtension___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedMapDeclarationExtension(lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkMapDeclarationExtension___auto__3;
LEAN_EXPORT lean_object* l_Lean_mkMapDeclarationExtension___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkMapDeclarationExtension___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_mkMapDeclarationExtension_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_mkMapDeclarationExtension_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkMapDeclarationExtension___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkMapDeclarationExtension___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkMapDeclarationExtension___redArg___lam__2(lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkMapDeclarationExtension___redArg___lam__2___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkMapDeclarationExtension___redArg___lam__4(lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkMapDeclarationExtension___redArg___lam__4___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkMapDeclarationExtension___redArg___lam__5(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkMapDeclarationExtension___redArg___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_mkMapDeclarationExtension___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_mkMapDeclarationExtension___redArg___lam__0, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_mkMapDeclarationExtension___redArg___closed__0 = (const lean_object*)&l_Lean_mkMapDeclarationExtension___redArg___closed__0_value;
static const lean_closure_object l_Lean_mkMapDeclarationExtension___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_mkMapDeclarationExtension___redArg___lam__3___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_mkMapDeclarationExtension___redArg___closed__1 = (const lean_object*)&l_Lean_mkMapDeclarationExtension___redArg___closed__1_value;
static const lean_closure_object l_Lean_mkMapDeclarationExtension___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_mkMapDeclarationExtension___redArg___lam__2___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_mkMapDeclarationExtension___redArg___closed__2 = (const lean_object*)&l_Lean_mkMapDeclarationExtension___redArg___closed__2_value;
static const lean_closure_object l_Lean_mkMapDeclarationExtension___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_mkMapDeclarationExtension___redArg___lam__4___boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))} };
static const lean_object* l_Lean_mkMapDeclarationExtension___redArg___closed__3 = (const lean_object*)&l_Lean_mkMapDeclarationExtension___redArg___closed__3_value;
static const lean_closure_object l_Lean_mkMapDeclarationExtension___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_mkMapDeclarationExtension___redArg___lam__5___boxed, .m_arity = 4, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))} };
static const lean_object* l_Lean_mkMapDeclarationExtension___redArg___closed__4 = (const lean_object*)&l_Lean_mkMapDeclarationExtension___redArg___closed__4_value;
static const lean_ctor_object l_Lean_mkMapDeclarationExtension___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_mkMapDeclarationExtension___redArg___closed__1_value)}};
static const lean_object* l_Lean_mkMapDeclarationExtension___redArg___closed__5 = (const lean_object*)&l_Lean_mkMapDeclarationExtension___redArg___closed__5_value;
LEAN_EXPORT lean_object* l_Lean_mkMapDeclarationExtension___redArg(lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkMapDeclarationExtension___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkMapDeclarationExtension(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkMapDeclarationExtension___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_mkMapDeclarationExtension_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_mkMapDeclarationExtension_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MapDeclarationExtension_insert___redArg___lam__0(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_MapDeclarationExtension_insert___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 36, .m_capacity = 36, .m_length = 35, .m_data = "Lean.MapDeclarationExtension.insert"};
static const lean_object* l_Lean_MapDeclarationExtension_insert___redArg___closed__0 = (const lean_object*)&l_Lean_MapDeclarationExtension_insert___redArg___closed__0_value;
static const lean_string_object l_Lean_MapDeclarationExtension_insert___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "cannot insert `"};
static const lean_object* l_Lean_MapDeclarationExtension_insert___redArg___closed__1 = (const lean_object*)&l_Lean_MapDeclarationExtension_insert___redArg___closed__1_value;
static const lean_string_object l_Lean_MapDeclarationExtension_insert___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "` into `"};
static const lean_object* l_Lean_MapDeclarationExtension_insert___redArg___closed__2 = (const lean_object*)&l_Lean_MapDeclarationExtension_insert___redArg___closed__2_value;
static const lean_string_object l_Lean_MapDeclarationExtension_insert___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 52, .m_capacity = 52, .m_length = 51, .m_data = "`, it is not defined in the current module but in `"};
static const lean_object* l_Lean_MapDeclarationExtension_insert___redArg___closed__3 = (const lean_object*)&l_Lean_MapDeclarationExtension_insert___redArg___closed__3_value;
static const lean_string_object l_Lean_MapDeclarationExtension_insert___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "`"};
static const lean_object* l_Lean_MapDeclarationExtension_insert___redArg___closed__4 = (const lean_object*)&l_Lean_MapDeclarationExtension_insert___redArg___closed__4_value;
static const lean_string_object l_Lean_MapDeclarationExtension_insert___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 136, .m_capacity = 136, .m_length = 135, .m_data = "`, it is already present; declaration-keyed extension entries are write-once (pass `allowOverwrite := true` if this update is intended)"};
static const lean_object* l_Lean_MapDeclarationExtension_insert___redArg___closed__5 = (const lean_object*)&l_Lean_MapDeclarationExtension_insert___redArg___closed__5_value;
LEAN_EXPORT lean_object* l_Lean_MapDeclarationExtension_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_MapDeclarationExtension_insert___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MapDeclarationExtension_insert(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_MapDeclarationExtension_insert___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MapDeclarationExtension_find_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_MapDeclarationExtension_find_x3f___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MapDeclarationExtension_find_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_MapDeclarationExtension_find_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_MapDeclarationExtension_contains___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MapDeclarationExtension_contains___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_MapDeclarationExtension_contains(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MapDeclarationExtension_contains___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkStateFromImportedEntries___redArg___lam__0(lean_object* v_addEntryFn_1_, lean_object* v_x1_2_, lean_object* v_x2_3_){
_start:
{
lean_object* v___x_4_; 
v___x_4_ = lean_apply_2(v_addEntryFn_1_, v_x1_2_, v_x2_3_);
return v___x_4_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkStateFromImportedEntries___redArg___lam__1(lean_object* v___f_24_, lean_object* v_x1_25_, lean_object* v_x2_26_){
_start:
{
lean_object* v___x_27_; lean_object* v___x_28_; lean_object* v___x_29_; uint8_t v___x_30_; 
v___x_27_ = lean_unsigned_to_nat(0u);
v___x_28_ = lean_array_get_size(v_x2_26_);
v___x_29_ = ((lean_object*)(l_Lean_mkStateFromImportedEntries___redArg___lam__1___closed__9));
v___x_30_ = lean_nat_dec_lt(v___x_27_, v___x_28_);
if (v___x_30_ == 0)
{
lean_dec_ref(v_x2_26_);
lean_dec(v___f_24_);
return v_x1_25_;
}
else
{
size_t v___x_31_; size_t v___x_32_; lean_object* v___x_33_; 
v___x_31_ = ((size_t)0ULL);
v___x_32_ = lean_usize_of_nat(v___x_28_);
v___x_33_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_29_, v___f_24_, v_x2_26_, v___x_31_, v___x_32_, v_x1_25_);
return v___x_33_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkStateFromImportedEntries___redArg(lean_object* v_addEntryFn_34_, lean_object* v_initState_35_, lean_object* v_as_36_){
_start:
{
lean_object* v___x_37_; lean_object* v___x_38_; lean_object* v___x_39_; uint8_t v___x_40_; 
v___x_37_ = lean_unsigned_to_nat(0u);
v___x_38_ = lean_array_get_size(v_as_36_);
v___x_39_ = ((lean_object*)(l_Lean_mkStateFromImportedEntries___redArg___lam__1___closed__9));
v___x_40_ = lean_nat_dec_lt(v___x_37_, v___x_38_);
if (v___x_40_ == 0)
{
lean_dec_ref(v_as_36_);
lean_dec(v_addEntryFn_34_);
return v_initState_35_;
}
else
{
lean_object* v___f_41_; lean_object* v___f_42_; size_t v___x_43_; size_t v___x_44_; lean_object* v___x_45_; 
v___f_41_ = lean_alloc_closure((void*)(l_Lean_mkStateFromImportedEntries___redArg___lam__0), 3, 1);
lean_closure_set(v___f_41_, 0, v_addEntryFn_34_);
v___f_42_ = lean_alloc_closure((void*)(l_Lean_mkStateFromImportedEntries___redArg___lam__1), 3, 1);
lean_closure_set(v___f_42_, 0, v___f_41_);
v___x_43_ = ((size_t)0ULL);
v___x_44_ = lean_usize_of_nat(v___x_38_);
v___x_45_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_39_, v___f_42_, v_as_36_, v___x_43_, v___x_44_, v_initState_35_);
return v___x_45_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkStateFromImportedEntries(lean_object* v_00_u03b1_46_, lean_object* v_00_u03c3_47_, lean_object* v_addEntryFn_48_, lean_object* v_initState_49_, lean_object* v_as_50_){
_start:
{
lean_object* v___x_51_; 
v___x_51_ = l_Lean_mkStateFromImportedEntries___redArg(v_addEntryFn_48_, v_initState_49_, v_as_50_);
return v___x_51_;
}
}
static lean_object* _init_l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__12(void){
_start:
{
lean_object* v___x_78_; lean_object* v___x_79_; 
v___x_78_ = ((lean_object*)(l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__10));
v___x_79_ = l_Lean_mkAtom(v___x_78_);
return v___x_79_;
}
}
static lean_object* _init_l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__13(void){
_start:
{
lean_object* v___x_80_; lean_object* v___x_81_; lean_object* v___x_82_; 
v___x_80_ = lean_obj_once(&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__12, &l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__12_once, _init_l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__12);
v___x_81_ = ((lean_object*)(l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__5));
v___x_82_ = lean_array_push(v___x_81_, v___x_80_);
return v___x_82_;
}
}
static lean_object* _init_l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__18(void){
_start:
{
lean_object* v___x_91_; lean_object* v___x_92_; 
v___x_91_ = ((lean_object*)(l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__17));
v___x_92_ = l_Lean_mkAtom(v___x_91_);
return v___x_92_;
}
}
static lean_object* _init_l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__19(void){
_start:
{
lean_object* v___x_93_; lean_object* v___x_94_; lean_object* v___x_95_; 
v___x_93_ = lean_obj_once(&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__18, &l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__18_once, _init_l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__18);
v___x_94_ = ((lean_object*)(l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__5));
v___x_95_ = lean_array_push(v___x_94_, v___x_93_);
return v___x_95_;
}
}
static lean_object* _init_l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__20(void){
_start:
{
lean_object* v___x_96_; lean_object* v___x_97_; lean_object* v___x_98_; lean_object* v___x_99_; 
v___x_96_ = lean_obj_once(&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__19, &l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__19_once, _init_l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__19);
v___x_97_ = ((lean_object*)(l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__16));
v___x_98_ = lean_box(2);
v___x_99_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_99_, 0, v___x_98_);
lean_ctor_set(v___x_99_, 1, v___x_97_);
lean_ctor_set(v___x_99_, 2, v___x_96_);
return v___x_99_;
}
}
static lean_object* _init_l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__21(void){
_start:
{
lean_object* v___x_100_; lean_object* v___x_101_; lean_object* v___x_102_; 
v___x_100_ = lean_obj_once(&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__20, &l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__20_once, _init_l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__20);
v___x_101_ = lean_obj_once(&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__13, &l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__13_once, _init_l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__13);
v___x_102_ = lean_array_push(v___x_101_, v___x_100_);
return v___x_102_;
}
}
static lean_object* _init_l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__22(void){
_start:
{
lean_object* v___x_103_; lean_object* v___x_104_; lean_object* v___x_105_; lean_object* v___x_106_; 
v___x_103_ = lean_obj_once(&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__21, &l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__21_once, _init_l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__21);
v___x_104_ = ((lean_object*)(l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__11));
v___x_105_ = lean_box(2);
v___x_106_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_106_, 0, v___x_105_);
lean_ctor_set(v___x_106_, 1, v___x_104_);
lean_ctor_set(v___x_106_, 2, v___x_103_);
return v___x_106_;
}
}
static lean_object* _init_l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__23(void){
_start:
{
lean_object* v___x_107_; lean_object* v___x_108_; lean_object* v___x_109_; 
v___x_107_ = lean_obj_once(&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__22, &l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__22_once, _init_l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__22);
v___x_108_ = ((lean_object*)(l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__5));
v___x_109_ = lean_array_push(v___x_108_, v___x_107_);
return v___x_109_;
}
}
static lean_object* _init_l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__24(void){
_start:
{
lean_object* v___x_110_; lean_object* v___x_111_; lean_object* v___x_112_; lean_object* v___x_113_; 
v___x_110_ = lean_obj_once(&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__23, &l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__23_once, _init_l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__23);
v___x_111_ = ((lean_object*)(l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__9));
v___x_112_ = lean_box(2);
v___x_113_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_113_, 0, v___x_112_);
lean_ctor_set(v___x_113_, 1, v___x_111_);
lean_ctor_set(v___x_113_, 2, v___x_110_);
return v___x_113_;
}
}
static lean_object* _init_l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__25(void){
_start:
{
lean_object* v___x_114_; lean_object* v___x_115_; lean_object* v___x_116_; 
v___x_114_ = lean_obj_once(&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__24, &l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__24_once, _init_l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__24);
v___x_115_ = ((lean_object*)(l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__5));
v___x_116_ = lean_array_push(v___x_115_, v___x_114_);
return v___x_116_;
}
}
static lean_object* _init_l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__26(void){
_start:
{
lean_object* v___x_117_; lean_object* v___x_118_; lean_object* v___x_119_; lean_object* v___x_120_; 
v___x_117_ = lean_obj_once(&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__25, &l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__25_once, _init_l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__25);
v___x_118_ = ((lean_object*)(l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__7));
v___x_119_ = lean_box(2);
v___x_120_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_120_, 0, v___x_119_);
lean_ctor_set(v___x_120_, 1, v___x_118_);
lean_ctor_set(v___x_120_, 2, v___x_117_);
return v___x_120_;
}
}
static lean_object* _init_l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__27(void){
_start:
{
lean_object* v___x_121_; lean_object* v___x_122_; lean_object* v___x_123_; 
v___x_121_ = lean_obj_once(&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__26, &l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__26_once, _init_l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__26);
v___x_122_ = ((lean_object*)(l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__5));
v___x_123_ = lean_array_push(v___x_122_, v___x_121_);
return v___x_123_;
}
}
static lean_object* _init_l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__28(void){
_start:
{
lean_object* v___x_124_; lean_object* v___x_125_; lean_object* v___x_126_; lean_object* v___x_127_; 
v___x_124_ = lean_obj_once(&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__27, &l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__27_once, _init_l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__27);
v___x_125_ = ((lean_object*)(l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__4));
v___x_126_ = lean_box(2);
v___x_127_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_127_, 0, v___x_126_);
lean_ctor_set(v___x_127_, 1, v___x_125_);
lean_ctor_set(v___x_127_, 2, v___x_124_);
return v___x_127_;
}
}
static lean_object* _init_l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam(void){
_start:
{
lean_object* v___x_128_; 
v___x_128_ = lean_obj_once(&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__28, &l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__28_once, _init_l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__28);
return v___x_128_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_SimplePersistentEnvExtension_replayOfFilter_spec__1___redArg(lean_object* v_addEntryFn_129_, lean_object* v_x_130_, lean_object* v_x_131_){
_start:
{
if (lean_obj_tag(v_x_131_) == 0)
{
lean_dec(v_addEntryFn_129_);
return v_x_130_;
}
else
{
lean_object* v_head_132_; lean_object* v_tail_133_; lean_object* v___x_134_; 
v_head_132_ = lean_ctor_get(v_x_131_, 0);
lean_inc(v_head_132_);
v_tail_133_ = lean_ctor_get(v_x_131_, 1);
lean_inc(v_tail_133_);
lean_dec_ref_known(v_x_131_, 2);
lean_inc(v_addEntryFn_129_);
v___x_134_ = lean_apply_2(v_addEntryFn_129_, v_x_130_, v_head_132_);
v_x_130_ = v___x_134_;
v_x_131_ = v_tail_133_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_List_filterTR_loop___at___00Lean_SimplePersistentEnvExtension_replayOfFilter_spec__0___redArg(lean_object* v___x_136_, lean_object* v_a_137_, lean_object* v_a_138_){
_start:
{
if (lean_obj_tag(v_a_137_) == 0)
{
lean_object* v___x_139_; 
lean_dec_ref(v___x_136_);
v___x_139_ = l_List_reverse___redArg(v_a_138_);
return v___x_139_;
}
else
{
lean_object* v_head_140_; lean_object* v_tail_141_; lean_object* v___x_143_; uint8_t v_isShared_144_; uint8_t v_isSharedCheck_152_; 
v_head_140_ = lean_ctor_get(v_a_137_, 0);
v_tail_141_ = lean_ctor_get(v_a_137_, 1);
v_isSharedCheck_152_ = !lean_is_exclusive(v_a_137_);
if (v_isSharedCheck_152_ == 0)
{
v___x_143_ = v_a_137_;
v_isShared_144_ = v_isSharedCheck_152_;
goto v_resetjp_142_;
}
else
{
lean_inc(v_tail_141_);
lean_inc(v_head_140_);
lean_dec(v_a_137_);
v___x_143_ = lean_box(0);
v_isShared_144_ = v_isSharedCheck_152_;
goto v_resetjp_142_;
}
v_resetjp_142_:
{
lean_object* v___x_145_; uint8_t v___x_146_; 
lean_inc_ref(v___x_136_);
lean_inc(v_head_140_);
v___x_145_ = lean_apply_1(v___x_136_, v_head_140_);
v___x_146_ = lean_unbox(v___x_145_);
if (v___x_146_ == 0)
{
lean_del_object(v___x_143_);
lean_dec(v_head_140_);
v_a_137_ = v_tail_141_;
goto _start;
}
else
{
lean_object* v___x_149_; 
if (v_isShared_144_ == 0)
{
lean_ctor_set(v___x_143_, 1, v_a_138_);
v___x_149_ = v___x_143_;
goto v_reusejp_148_;
}
else
{
lean_object* v_reuseFailAlloc_151_; 
v_reuseFailAlloc_151_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_151_, 0, v_head_140_);
lean_ctor_set(v_reuseFailAlloc_151_, 1, v_a_138_);
v___x_149_ = v_reuseFailAlloc_151_;
goto v_reusejp_148_;
}
v_reusejp_148_:
{
v_a_137_ = v_tail_141_;
v_a_138_ = v___x_149_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_replayOfFilter___redArg(lean_object* v_p_153_, lean_object* v_addEntryFn_154_, lean_object* v_newEntries_155_, lean_object* v_s_156_){
_start:
{
lean_object* v___x_157_; lean_object* v___x_158_; lean_object* v_newEntries_159_; lean_object* v___x_160_; lean_object* v___x_161_; 
lean_inc(v_s_156_);
v___x_157_ = lean_apply_1(v_p_153_, v_s_156_);
v___x_158_ = lean_box(0);
v_newEntries_159_ = l_List_filterTR_loop___at___00Lean_SimplePersistentEnvExtension_replayOfFilter_spec__0___redArg(v___x_157_, v_newEntries_155_, v___x_158_);
lean_inc(v_newEntries_159_);
v___x_160_ = l_List_foldl___at___00Lean_SimplePersistentEnvExtension_replayOfFilter_spec__1___redArg(v_addEntryFn_154_, v_s_156_, v_newEntries_159_);
v___x_161_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_161_, 0, v_newEntries_159_);
lean_ctor_set(v___x_161_, 1, v___x_160_);
return v___x_161_;
}
}
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_replayOfFilter(lean_object* v_00_u03c3_162_, lean_object* v_00_u03b1_163_, lean_object* v_p_164_, lean_object* v_addEntryFn_165_, lean_object* v_newEntries_166_, lean_object* v_x_167_, lean_object* v_s_168_){
_start:
{
lean_object* v___x_169_; 
v___x_169_ = l_Lean_SimplePersistentEnvExtension_replayOfFilter___redArg(v_p_164_, v_addEntryFn_165_, v_newEntries_166_, v_s_168_);
return v___x_169_;
}
}
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_replayOfFilter___boxed(lean_object* v_00_u03c3_170_, lean_object* v_00_u03b1_171_, lean_object* v_p_172_, lean_object* v_addEntryFn_173_, lean_object* v_newEntries_174_, lean_object* v_x_175_, lean_object* v_s_176_){
_start:
{
lean_object* v_res_177_; 
v_res_177_ = l_Lean_SimplePersistentEnvExtension_replayOfFilter(v_00_u03c3_170_, v_00_u03b1_171_, v_p_172_, v_addEntryFn_173_, v_newEntries_174_, v_x_175_, v_s_176_);
lean_dec(v_x_175_);
return v_res_177_;
}
}
LEAN_EXPORT lean_object* l_List_filterTR_loop___at___00Lean_SimplePersistentEnvExtension_replayOfFilter_spec__0(lean_object* v_00_u03b1_178_, lean_object* v___x_179_, lean_object* v_a_180_, lean_object* v_a_181_){
_start:
{
lean_object* v___x_182_; 
v___x_182_ = l_List_filterTR_loop___at___00Lean_SimplePersistentEnvExtension_replayOfFilter_spec__0___redArg(v___x_179_, v_a_180_, v_a_181_);
return v___x_182_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_SimplePersistentEnvExtension_replayOfFilter_spec__1(lean_object* v_00_u03c3_183_, lean_object* v_00_u03b1_184_, lean_object* v_addEntryFn_185_, lean_object* v_x_186_, lean_object* v_x_187_){
_start:
{
lean_object* v___x_188_; 
v___x_188_ = l_List_foldl___at___00Lean_SimplePersistentEnvExtension_replayOfFilter_spec__1___redArg(v_addEntryFn_185_, v_x_186_, v_x_187_);
return v___x_188_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerSimplePersistentEnvExtension___redArg___lam__0(lean_object* v_addEntryFn_189_, lean_object* v_s_190_, lean_object* v_e_191_){
_start:
{
lean_object* v_fst_192_; lean_object* v_snd_193_; lean_object* v___x_195_; uint8_t v_isShared_196_; uint8_t v_isSharedCheck_202_; 
v_fst_192_ = lean_ctor_get(v_s_190_, 0);
v_snd_193_ = lean_ctor_get(v_s_190_, 1);
v_isSharedCheck_202_ = !lean_is_exclusive(v_s_190_);
if (v_isSharedCheck_202_ == 0)
{
v___x_195_ = v_s_190_;
v_isShared_196_ = v_isSharedCheck_202_;
goto v_resetjp_194_;
}
else
{
lean_inc(v_snd_193_);
lean_inc(v_fst_192_);
lean_dec(v_s_190_);
v___x_195_ = lean_box(0);
v_isShared_196_ = v_isSharedCheck_202_;
goto v_resetjp_194_;
}
v_resetjp_194_:
{
lean_object* v___x_197_; lean_object* v___x_198_; lean_object* v___x_200_; 
lean_inc(v_e_191_);
v___x_197_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_197_, 0, v_e_191_);
lean_ctor_set(v___x_197_, 1, v_fst_192_);
v___x_198_ = lean_apply_2(v_addEntryFn_189_, v_snd_193_, v_e_191_);
if (v_isShared_196_ == 0)
{
lean_ctor_set(v___x_195_, 1, v___x_198_);
lean_ctor_set(v___x_195_, 0, v___x_197_);
v___x_200_ = v___x_195_;
goto v_reusejp_199_;
}
else
{
lean_object* v_reuseFailAlloc_201_; 
v_reuseFailAlloc_201_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_201_, 0, v___x_197_);
lean_ctor_set(v_reuseFailAlloc_201_, 1, v___x_198_);
v___x_200_ = v_reuseFailAlloc_201_;
goto v_reusejp_199_;
}
v_reusejp_199_:
{
return v___x_200_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_registerSimplePersistentEnvExtension___redArg___lam__1(lean_object* v_exportEntriesFnEx_x3f_203_, lean_object* v_toArrayFn_204_, lean_object* v_env_205_, lean_object* v_s_206_){
_start:
{
if (lean_obj_tag(v_exportEntriesFnEx_x3f_203_) == 0)
{
lean_object* v_fst_207_; lean_object* v___x_208_; lean_object* v___x_209_; lean_object* v___x_210_; 
lean_dec_ref(v_env_205_);
v_fst_207_ = lean_ctor_get(v_s_206_, 0);
lean_inc(v_fst_207_);
lean_dec_ref(v_s_206_);
v___x_208_ = l_List_reverse___redArg(v_fst_207_);
v___x_209_ = lean_apply_1(v_toArrayFn_204_, v___x_208_);
lean_inc_ref_n(v___x_209_, 2);
v___x_210_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_210_, 0, v___x_209_);
lean_ctor_set(v___x_210_, 1, v___x_209_);
lean_ctor_set(v___x_210_, 2, v___x_209_);
return v___x_210_;
}
else
{
lean_object* v_val_211_; lean_object* v_fst_212_; lean_object* v_snd_213_; lean_object* v___x_214_; lean_object* v___x_215_; 
lean_dec_ref(v_toArrayFn_204_);
v_val_211_ = lean_ctor_get(v_exportEntriesFnEx_x3f_203_, 0);
lean_inc(v_val_211_);
lean_dec_ref_known(v_exportEntriesFnEx_x3f_203_, 1);
v_fst_212_ = lean_ctor_get(v_s_206_, 0);
lean_inc(v_fst_212_);
v_snd_213_ = lean_ctor_get(v_s_206_, 1);
lean_inc(v_snd_213_);
lean_dec_ref(v_s_206_);
v___x_214_ = l_List_reverse___redArg(v_fst_212_);
v___x_215_ = lean_apply_3(v_val_211_, v_env_205_, v_snd_213_, v___x_214_);
return v___x_215_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_registerSimplePersistentEnvExtension___redArg___lam__2(lean_object* v_s_219_){
_start:
{
lean_object* v_fst_220_; lean_object* v___x_222_; uint8_t v_isShared_223_; uint8_t v_isSharedCheck_231_; 
v_fst_220_ = lean_ctor_get(v_s_219_, 0);
v_isSharedCheck_231_ = !lean_is_exclusive(v_s_219_);
if (v_isSharedCheck_231_ == 0)
{
lean_object* v_unused_232_; 
v_unused_232_ = lean_ctor_get(v_s_219_, 1);
lean_dec(v_unused_232_);
v___x_222_ = v_s_219_;
v_isShared_223_ = v_isSharedCheck_231_;
goto v_resetjp_221_;
}
else
{
lean_inc(v_fst_220_);
lean_dec(v_s_219_);
v___x_222_ = lean_box(0);
v_isShared_223_ = v_isSharedCheck_231_;
goto v_resetjp_221_;
}
v_resetjp_221_:
{
lean_object* v___x_224_; lean_object* v___x_225_; lean_object* v___x_226_; lean_object* v___x_227_; lean_object* v___x_229_; 
v___x_224_ = ((lean_object*)(l_Lean_registerSimplePersistentEnvExtension___redArg___lam__2___closed__1));
v___x_225_ = l_List_lengthTR___redArg(v_fst_220_);
lean_dec(v_fst_220_);
v___x_226_ = l_Nat_reprFast(v___x_225_);
v___x_227_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_227_, 0, v___x_226_);
if (v_isShared_223_ == 0)
{
lean_ctor_set_tag(v___x_222_, 5);
lean_ctor_set(v___x_222_, 1, v___x_227_);
lean_ctor_set(v___x_222_, 0, v___x_224_);
v___x_229_ = v___x_222_;
goto v_reusejp_228_;
}
else
{
lean_object* v_reuseFailAlloc_230_; 
v_reuseFailAlloc_230_ = lean_alloc_ctor(5, 2, 0);
lean_ctor_set(v_reuseFailAlloc_230_, 0, v___x_224_);
lean_ctor_set(v_reuseFailAlloc_230_, 1, v___x_227_);
v___x_229_ = v_reuseFailAlloc_230_;
goto v_reusejp_228_;
}
v_reusejp_228_:
{
return v___x_229_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_registerSimplePersistentEnvExtension___redArg___lam__3(lean_object* v_x_235_){
_start:
{
lean_object* v___x_236_; 
v___x_236_ = ((lean_object*)(l_Lean_registerSimplePersistentEnvExtension___redArg___lam__3___closed__0));
return v___x_236_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerSimplePersistentEnvExtension___redArg___lam__3___boxed(lean_object* v_x_237_){
_start:
{
lean_object* v_res_238_; 
v_res_238_ = l_Lean_registerSimplePersistentEnvExtension___redArg___lam__3(v_x_237_);
lean_dec_ref(v_x_237_);
return v_res_238_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerSimplePersistentEnvExtension___redArg___lam__4(lean_object* v_addImportedFn_239_, lean_object* v___x_240_, lean_object* v_as_241_, lean_object* v___y_242_){
_start:
{
lean_object* v___x_244_; lean_object* v___x_245_; lean_object* v___x_246_; 
v___x_244_ = lean_apply_1(v_addImportedFn_239_, v_as_241_);
v___x_245_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_245_, 0, v___x_240_);
lean_ctor_set(v___x_245_, 1, v___x_244_);
v___x_246_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_246_, 0, v___x_245_);
return v___x_246_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerSimplePersistentEnvExtension___redArg___lam__4___boxed(lean_object* v_addImportedFn_247_, lean_object* v___x_248_, lean_object* v_as_249_, lean_object* v___y_250_, lean_object* v___y_251_){
_start:
{
lean_object* v_res_252_; 
v_res_252_ = l_Lean_registerSimplePersistentEnvExtension___redArg___lam__4(v_addImportedFn_247_, v___x_248_, v_as_249_, v___y_250_);
lean_dec_ref(v___y_250_);
return v_res_252_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerSimplePersistentEnvExtension___redArg___lam__5(lean_object* v_val_253_, lean_object* v___y_254_, lean_object* v___y_255_, lean_object* v___y_256_, lean_object* v___y_257_){
_start:
{
lean_object* v_fst_258_; lean_object* v_snd_259_; lean_object* v_fst_260_; lean_object* v_snd_261_; lean_object* v_fst_262_; lean_object* v_newEntries_263_; lean_object* v___x_264_; lean_object* v_fst_265_; lean_object* v_snd_266_; lean_object* v___x_268_; uint8_t v_isShared_269_; uint8_t v_isSharedCheck_274_; 
v_fst_258_ = lean_ctor_get(v___y_257_, 0);
lean_inc(v_fst_258_);
v_snd_259_ = lean_ctor_get(v___y_257_, 1);
lean_inc(v_snd_259_);
lean_dec_ref(v___y_257_);
v_fst_260_ = lean_ctor_get(v___y_255_, 0);
lean_inc(v_fst_260_);
v_snd_261_ = lean_ctor_get(v___y_255_, 1);
lean_inc(v_snd_261_);
lean_dec_ref(v___y_255_);
v_fst_262_ = lean_ctor_get(v___y_254_, 0);
v_newEntries_263_ = l_Lean_takeNewEntries___redArg(v_fst_260_, v_fst_262_);
v___x_264_ = lean_apply_3(v_val_253_, v_newEntries_263_, v_snd_261_, v_snd_259_);
v_fst_265_ = lean_ctor_get(v___x_264_, 0);
v_snd_266_ = lean_ctor_get(v___x_264_, 1);
v_isSharedCheck_274_ = !lean_is_exclusive(v___x_264_);
if (v_isSharedCheck_274_ == 0)
{
v___x_268_ = v___x_264_;
v_isShared_269_ = v_isSharedCheck_274_;
goto v_resetjp_267_;
}
else
{
lean_inc(v_snd_266_);
lean_inc(v_fst_265_);
lean_dec(v___x_264_);
v___x_268_ = lean_box(0);
v_isShared_269_ = v_isSharedCheck_274_;
goto v_resetjp_267_;
}
v_resetjp_267_:
{
lean_object* v___x_270_; lean_object* v___x_272_; 
v___x_270_ = l_List_appendTR___redArg(v_fst_265_, v_fst_258_);
if (v_isShared_269_ == 0)
{
lean_ctor_set(v___x_268_, 0, v___x_270_);
v___x_272_ = v___x_268_;
goto v_reusejp_271_;
}
else
{
lean_object* v_reuseFailAlloc_273_; 
v_reuseFailAlloc_273_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_273_, 0, v___x_270_);
lean_ctor_set(v_reuseFailAlloc_273_, 1, v_snd_266_);
v___x_272_ = v_reuseFailAlloc_273_;
goto v_reusejp_271_;
}
v_reusejp_271_:
{
return v___x_272_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_registerSimplePersistentEnvExtension___redArg___lam__5___boxed(lean_object* v_val_275_, lean_object* v___y_276_, lean_object* v___y_277_, lean_object* v___y_278_, lean_object* v___y_279_){
_start:
{
lean_object* v_res_280_; 
v_res_280_ = l_Lean_registerSimplePersistentEnvExtension___redArg___lam__5(v_val_275_, v___y_276_, v___y_277_, v___y_278_, v___y_279_);
lean_dec(v___y_278_);
lean_dec_ref(v___y_276_);
return v_res_280_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerSimplePersistentEnvExtension___redArg(lean_object* v_descr_285_){
_start:
{
lean_object* v_name_287_; lean_object* v_addEntryFn_288_; lean_object* v_addImportedFn_289_; lean_object* v_toArrayFn_290_; lean_object* v_exportEntriesFnEx_x3f_291_; lean_object* v_asyncMode_292_; lean_object* v_replay_x3f_293_; uint8_t v_logWrites_294_; lean_object* v___f_295_; lean_object* v___f_296_; lean_object* v___f_297_; lean_object* v___f_298_; lean_object* v___x_299_; lean_object* v___f_300_; lean_object* v___x_301_; lean_object* v___x_302_; lean_object* v___x_303_; lean_object* v___x_304_; lean_object* v___y_306_; 
v_name_287_ = lean_ctor_get(v_descr_285_, 0);
lean_inc(v_name_287_);
v_addEntryFn_288_ = lean_ctor_get(v_descr_285_, 1);
lean_inc(v_addEntryFn_288_);
v_addImportedFn_289_ = lean_ctor_get(v_descr_285_, 2);
lean_inc_n(v_addImportedFn_289_, 2);
v_toArrayFn_290_ = lean_ctor_get(v_descr_285_, 3);
lean_inc_ref(v_toArrayFn_290_);
v_exportEntriesFnEx_x3f_291_ = lean_ctor_get(v_descr_285_, 4);
lean_inc(v_exportEntriesFnEx_x3f_291_);
v_asyncMode_292_ = lean_ctor_get(v_descr_285_, 5);
lean_inc(v_asyncMode_292_);
v_replay_x3f_293_ = lean_ctor_get(v_descr_285_, 6);
lean_inc(v_replay_x3f_293_);
v_logWrites_294_ = lean_ctor_get_uint8(v_descr_285_, sizeof(void*)*7);
lean_dec_ref(v_descr_285_);
v___f_295_ = lean_alloc_closure((void*)(l_Lean_registerSimplePersistentEnvExtension___redArg___lam__0), 3, 1);
lean_closure_set(v___f_295_, 0, v_addEntryFn_288_);
v___f_296_ = lean_alloc_closure((void*)(l_Lean_registerSimplePersistentEnvExtension___redArg___lam__1), 4, 2);
lean_closure_set(v___f_296_, 0, v_exportEntriesFnEx_x3f_291_);
lean_closure_set(v___f_296_, 1, v_toArrayFn_290_);
v___f_297_ = ((lean_object*)(l_Lean_registerSimplePersistentEnvExtension___redArg___closed__0));
v___f_298_ = ((lean_object*)(l_Lean_registerSimplePersistentEnvExtension___redArg___closed__1));
v___x_299_ = lean_box(0);
v___f_300_ = lean_alloc_closure((void*)(l_Lean_registerSimplePersistentEnvExtension___redArg___lam__4___boxed), 5, 2);
lean_closure_set(v___f_300_, 0, v_addImportedFn_289_);
lean_closure_set(v___f_300_, 1, v___x_299_);
v___x_301_ = ((lean_object*)(l_Lean_registerSimplePersistentEnvExtension___redArg___closed__2));
v___x_302_ = lean_apply_1(v_addImportedFn_289_, v___x_301_);
v___x_303_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_303_, 0, v___x_299_);
lean_ctor_set(v___x_303_, 1, v___x_302_);
v___x_304_ = lean_alloc_closure((void*)(l_instMonadEIO___aux__5___boxed), 4, 3);
lean_closure_set(v___x_304_, 0, lean_box(0));
lean_closure_set(v___x_304_, 1, lean_box(0));
lean_closure_set(v___x_304_, 2, v___x_303_);
if (lean_obj_tag(v_replay_x3f_293_) == 0)
{
lean_object* v___x_311_; 
v___x_311_ = lean_box(0);
v___y_306_ = v___x_311_;
goto v___jp_305_;
}
else
{
lean_object* v_val_312_; lean_object* v___x_314_; uint8_t v_isShared_315_; uint8_t v_isSharedCheck_320_; 
v_val_312_ = lean_ctor_get(v_replay_x3f_293_, 0);
v_isSharedCheck_320_ = !lean_is_exclusive(v_replay_x3f_293_);
if (v_isSharedCheck_320_ == 0)
{
v___x_314_ = v_replay_x3f_293_;
v_isShared_315_ = v_isSharedCheck_320_;
goto v_resetjp_313_;
}
else
{
lean_inc(v_val_312_);
lean_dec(v_replay_x3f_293_);
v___x_314_ = lean_box(0);
v_isShared_315_ = v_isSharedCheck_320_;
goto v_resetjp_313_;
}
v_resetjp_313_:
{
lean_object* v___f_316_; lean_object* v___x_318_; 
v___f_316_ = lean_alloc_closure((void*)(l_Lean_registerSimplePersistentEnvExtension___redArg___lam__5___boxed), 5, 1);
lean_closure_set(v___f_316_, 0, v_val_312_);
if (v_isShared_315_ == 0)
{
lean_ctor_set(v___x_314_, 0, v___f_316_);
v___x_318_ = v___x_314_;
goto v_reusejp_317_;
}
else
{
lean_object* v_reuseFailAlloc_319_; 
v_reuseFailAlloc_319_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_319_, 0, v___f_316_);
v___x_318_ = v_reuseFailAlloc_319_;
goto v_reusejp_317_;
}
v_reusejp_317_:
{
v___y_306_ = v___x_318_;
goto v___jp_305_;
}
}
}
v___jp_305_:
{
uint8_t v___x_307_; lean_object* v___x_308_; lean_object* v___x_309_; lean_object* v___x_310_; 
v___x_307_ = 0;
v___x_308_ = lean_alloc_ctor(0, 8, 2);
lean_ctor_set(v___x_308_, 0, v_name_287_);
lean_ctor_set(v___x_308_, 1, v___x_304_);
lean_ctor_set(v___x_308_, 2, v___f_300_);
lean_ctor_set(v___x_308_, 3, v___f_295_);
lean_ctor_set(v___x_308_, 4, v___f_296_);
lean_ctor_set(v___x_308_, 5, v___f_297_);
lean_ctor_set(v___x_308_, 6, v_asyncMode_292_);
lean_ctor_set(v___x_308_, 7, v___y_306_);
lean_ctor_set_uint8(v___x_308_, sizeof(void*)*8, v___x_307_);
lean_ctor_set_uint8(v___x_308_, sizeof(void*)*8 + 1, v_logWrites_294_);
v___x_309_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_309_, 0, v___x_308_);
lean_ctor_set(v___x_309_, 1, v___f_298_);
v___x_310_ = l_Lean_registerPersistentEnvExtensionUnsafe___redArg(v___x_309_);
return v___x_310_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_registerSimplePersistentEnvExtension___redArg___boxed(lean_object* v_descr_321_, lean_object* v_a_322_){
_start:
{
lean_object* v_res_323_; 
v_res_323_ = l_Lean_registerSimplePersistentEnvExtension___redArg(v_descr_321_);
return v_res_323_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerSimplePersistentEnvExtension(lean_object* v_00_u03b1_324_, lean_object* v_00_u03c3_325_, lean_object* v_inst_326_, lean_object* v_descr_327_){
_start:
{
lean_object* v___x_329_; 
v___x_329_ = l_Lean_registerSimplePersistentEnvExtension___redArg(v_descr_327_);
return v___x_329_;
}
}
LEAN_EXPORT lean_object* l_Lean_registerSimplePersistentEnvExtension___boxed(lean_object* v_00_u03b1_330_, lean_object* v_00_u03c3_331_, lean_object* v_inst_332_, lean_object* v_descr_333_, lean_object* v_a_334_){
_start:
{
lean_object* v_res_335_; 
v_res_335_ = l_Lean_registerSimplePersistentEnvExtension(v_00_u03b1_330_, v_00_u03c3_331_, v_inst_332_, v_descr_333_);
lean_dec(v_inst_332_);
return v_res_335_;
}
}
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___lam__0(lean_object* v_x_339_, lean_object* v___y_340_){
_start:
{
lean_object* v___x_342_; lean_object* v___x_343_; 
v___x_342_ = ((lean_object*)(l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___lam__0___closed__1));
v___x_343_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_343_, 0, v___x_342_);
return v___x_343_;
}
}
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___lam__0___boxed(lean_object* v_x_344_, lean_object* v___y_345_, lean_object* v___y_346_){
_start:
{
lean_object* v_res_347_; 
v_res_347_ = l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___lam__0(v_x_344_, v___y_345_);
lean_dec_ref(v___y_345_);
lean_dec_ref(v_x_344_);
return v_res_347_;
}
}
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___lam__1(lean_object* v_s_348_, lean_object* v_x_349_){
_start:
{
lean_inc_ref(v_s_348_);
return v_s_348_;
}
}
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___lam__1___boxed(lean_object* v_s_350_, lean_object* v_x_351_){
_start:
{
lean_object* v_res_352_; 
v_res_352_ = l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___lam__1(v_s_350_, v_x_351_);
lean_dec(v_x_351_);
lean_dec_ref(v_s_350_);
return v_res_352_;
}
}
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___lam__2(lean_object* v_x_355_, lean_object* v_x_356_){
_start:
{
lean_object* v___x_357_; 
v___x_357_ = ((lean_object*)(l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___lam__2___closed__0));
return v___x_357_;
}
}
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___lam__2___boxed(lean_object* v_x_358_, lean_object* v_x_359_){
_start:
{
lean_object* v_res_360_; 
v_res_360_ = l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___lam__2(v_x_358_, v_x_359_);
lean_dec_ref(v_x_359_);
lean_dec_ref(v_x_358_);
return v_res_360_;
}
}
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___lam__3(lean_object* v_x_361_){
_start:
{
lean_object* v___x_362_; 
v___x_362_ = lean_box(0);
return v___x_362_;
}
}
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___lam__3___boxed(lean_object* v_x_363_){
_start:
{
lean_object* v_res_364_; 
v_res_364_ = l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___lam__3(v_x_363_);
lean_dec_ref(v_x_363_);
return v_res_364_;
}
}
static lean_object* _init_l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___closed__4(void){
_start:
{
lean_object* v___x_369_; 
v___x_369_ = l_Lean_instInhabitedEnvExtension_default___redArg();
return v___x_369_;
}
}
static lean_object* _init_l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___closed__5(void){
_start:
{
lean_object* v___f_370_; lean_object* v___f_371_; lean_object* v___f_372_; lean_object* v___f_373_; lean_object* v___x_374_; lean_object* v___x_375_; lean_object* v___x_376_; 
v___f_370_ = ((lean_object*)(l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___closed__3));
v___f_371_ = ((lean_object*)(l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___closed__2));
v___f_372_ = ((lean_object*)(l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___closed__1));
v___f_373_ = ((lean_object*)(l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___closed__0));
v___x_374_ = lean_box(0);
v___x_375_ = lean_obj_once(&l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___closed__4, &l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___closed__4_once, _init_l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___closed__4);
v___x_376_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_376_, 0, v___x_375_);
lean_ctor_set(v___x_376_, 1, v___x_374_);
lean_ctor_set(v___x_376_, 2, v___f_373_);
lean_ctor_set(v___x_376_, 3, v___f_372_);
lean_ctor_set(v___x_376_, 4, v___f_371_);
lean_ctor_set(v___x_376_, 5, v___f_370_);
return v___x_376_;
}
}
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg(){
_start:
{
lean_object* v___x_378_; 
v___x_378_ = lean_obj_once(&l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___closed__5, &l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___closed__5_once, _init_l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___closed__5);
return v___x_378_;
}
}
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___boxed(lean_object* v___dummy_379_){
_start:
{
lean_object* v_res_380_; 
v_res_380_ = l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg();
return v_res_380_;
}
}
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1(lean_object* v_00_u03b1_381_, lean_object* v_00_u03c3_382_){
_start:
{
lean_object* v___x_383_; 
v___x_383_ = lean_obj_once(&l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___closed__5, &l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___closed__5_once, _init_l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___closed__5);
return v___x_383_;
}
}
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_instInhabited___redArg(){
_start:
{
lean_object* v___x_385_; 
v___x_385_ = lean_obj_once(&l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___closed__5, &l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___closed__5_once, _init_l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___closed__5);
return v___x_385_;
}
}
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_instInhabited___redArg___boxed(lean_object* v___dummy_386_){
_start:
{
lean_object* v_res_387_; 
v_res_387_ = l_Lean_SimplePersistentEnvExtension_instInhabited___redArg();
return v_res_387_;
}
}
static lean_object* _init_l_Lean_SimplePersistentEnvExtension_instInhabited___closed__0(void){
_start:
{
lean_object* v___x_388_; 
v___x_388_ = l_Lean_SimplePersistentEnvExtension_instInhabited___redArg();
return v___x_388_;
}
}
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_instInhabited(lean_object* v_00_u03b1_389_, lean_object* v_00_u03c3_390_, lean_object* v_inst_391_){
_start:
{
lean_object* v___x_392_; 
v___x_392_ = lean_obj_once(&l_Lean_SimplePersistentEnvExtension_instInhabited___closed__0, &l_Lean_SimplePersistentEnvExtension_instInhabited___closed__0_once, _init_l_Lean_SimplePersistentEnvExtension_instInhabited___closed__0);
return v___x_392_;
}
}
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_instInhabited___boxed(lean_object* v_00_u03b1_393_, lean_object* v_00_u03c3_394_, lean_object* v_inst_395_){
_start:
{
lean_object* v_res_396_; 
v_res_396_ = l_Lean_SimplePersistentEnvExtension_instInhabited(v_00_u03b1_393_, v_00_u03c3_394_, v_inst_395_);
lean_dec(v_inst_395_);
return v_res_396_;
}
}
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_getEntries___redArg(lean_object* v_inst_397_, lean_object* v_ext_398_, lean_object* v_env_399_, lean_object* v_asyncMode_400_){
_start:
{
lean_object* v___x_401_; lean_object* v___x_402_; lean_object* v___x_403_; uint8_t v___x_404_; lean_object* v___x_405_; lean_object* v_fst_406_; 
v___x_401_ = lean_box(0);
v___x_402_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_402_, 0, v___x_401_);
lean_ctor_set(v___x_402_, 1, v_inst_397_);
v___x_403_ = lean_box(0);
v___x_404_ = 0;
v___x_405_ = l_Lean_PersistentEnvExtension_getState___redArg(v___x_402_, v_ext_398_, v_env_399_, v_asyncMode_400_, v___x_403_, v___x_404_);
v_fst_406_ = lean_ctor_get(v___x_405_, 0);
lean_inc(v_fst_406_);
lean_dec(v___x_405_);
return v_fst_406_;
}
}
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_getEntries___redArg___boxed(lean_object* v_inst_407_, lean_object* v_ext_408_, lean_object* v_env_409_, lean_object* v_asyncMode_410_){
_start:
{
lean_object* v_res_411_; 
v_res_411_ = l_Lean_SimplePersistentEnvExtension_getEntries___redArg(v_inst_407_, v_ext_408_, v_env_409_, v_asyncMode_410_);
lean_dec(v_asyncMode_410_);
lean_dec_ref(v_ext_408_);
return v_res_411_;
}
}
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_getEntries(lean_object* v_00_u03b1_412_, lean_object* v_00_u03c3_413_, lean_object* v_inst_414_, lean_object* v_ext_415_, lean_object* v_env_416_, lean_object* v_asyncMode_417_){
_start:
{
lean_object* v___x_418_; 
v___x_418_ = l_Lean_SimplePersistentEnvExtension_getEntries___redArg(v_inst_414_, v_ext_415_, v_env_416_, v_asyncMode_417_);
return v___x_418_;
}
}
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_getEntries___boxed(lean_object* v_00_u03b1_419_, lean_object* v_00_u03c3_420_, lean_object* v_inst_421_, lean_object* v_ext_422_, lean_object* v_env_423_, lean_object* v_asyncMode_424_){
_start:
{
lean_object* v_res_425_; 
v_res_425_ = l_Lean_SimplePersistentEnvExtension_getEntries(v_00_u03b1_419_, v_00_u03c3_420_, v_inst_421_, v_ext_422_, v_env_423_, v_asyncMode_424_);
lean_dec(v_asyncMode_424_);
lean_dec_ref(v_ext_422_);
return v_res_425_;
}
}
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_getState___redArg(lean_object* v_inst_426_, lean_object* v_ext_427_, lean_object* v_env_428_, lean_object* v_asyncMode_429_, lean_object* v_asyncDecl_430_){
_start:
{
lean_object* v___x_431_; lean_object* v___x_432_; uint8_t v___x_433_; lean_object* v___x_434_; lean_object* v_snd_435_; 
v___x_431_ = lean_box(0);
v___x_432_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_432_, 0, v___x_431_);
lean_ctor_set(v___x_432_, 1, v_inst_426_);
v___x_433_ = 0;
v___x_434_ = l_Lean_PersistentEnvExtension_getState___redArg(v___x_432_, v_ext_427_, v_env_428_, v_asyncMode_429_, v_asyncDecl_430_, v___x_433_);
v_snd_435_ = lean_ctor_get(v___x_434_, 1);
lean_inc(v_snd_435_);
lean_dec(v___x_434_);
return v_snd_435_;
}
}
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_getState___redArg___boxed(lean_object* v_inst_436_, lean_object* v_ext_437_, lean_object* v_env_438_, lean_object* v_asyncMode_439_, lean_object* v_asyncDecl_440_){
_start:
{
lean_object* v_res_441_; 
v_res_441_ = l_Lean_SimplePersistentEnvExtension_getState___redArg(v_inst_436_, v_ext_437_, v_env_438_, v_asyncMode_439_, v_asyncDecl_440_);
lean_dec(v_asyncMode_439_);
lean_dec_ref(v_ext_437_);
return v_res_441_;
}
}
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_getState(lean_object* v_00_u03b1_442_, lean_object* v_00_u03c3_443_, lean_object* v_inst_444_, lean_object* v_ext_445_, lean_object* v_env_446_, lean_object* v_asyncMode_447_, lean_object* v_asyncDecl_448_){
_start:
{
lean_object* v___x_449_; 
v___x_449_ = l_Lean_SimplePersistentEnvExtension_getState___redArg(v_inst_444_, v_ext_445_, v_env_446_, v_asyncMode_447_, v_asyncDecl_448_);
return v___x_449_;
}
}
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_getState___boxed(lean_object* v_00_u03b1_450_, lean_object* v_00_u03c3_451_, lean_object* v_inst_452_, lean_object* v_ext_453_, lean_object* v_env_454_, lean_object* v_asyncMode_455_, lean_object* v_asyncDecl_456_){
_start:
{
lean_object* v_res_457_; 
v_res_457_ = l_Lean_SimplePersistentEnvExtension_getState(v_00_u03b1_450_, v_00_u03c3_451_, v_inst_452_, v_ext_453_, v_env_454_, v_asyncMode_455_, v_asyncDecl_456_);
lean_dec(v_asyncMode_455_);
lean_dec_ref(v_ext_453_);
return v_res_457_;
}
}
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_setState___redArg___lam__0(lean_object* v_s_458_, lean_object* v_ps_459_){
_start:
{
lean_object* v_state_460_; lean_object* v_importedEntries_461_; lean_object* v___x_463_; uint8_t v_isShared_464_; uint8_t v_isSharedCheck_477_; 
v_state_460_ = lean_ctor_get(v_ps_459_, 1);
v_importedEntries_461_ = lean_ctor_get(v_ps_459_, 0);
v_isSharedCheck_477_ = !lean_is_exclusive(v_ps_459_);
if (v_isSharedCheck_477_ == 0)
{
v___x_463_ = v_ps_459_;
v_isShared_464_ = v_isSharedCheck_477_;
goto v_resetjp_462_;
}
else
{
lean_inc(v_state_460_);
lean_inc(v_importedEntries_461_);
lean_dec(v_ps_459_);
v___x_463_ = lean_box(0);
v_isShared_464_ = v_isSharedCheck_477_;
goto v_resetjp_462_;
}
v_resetjp_462_:
{
lean_object* v_fst_465_; lean_object* v___x_467_; uint8_t v_isShared_468_; uint8_t v_isSharedCheck_475_; 
v_fst_465_ = lean_ctor_get(v_state_460_, 0);
v_isSharedCheck_475_ = !lean_is_exclusive(v_state_460_);
if (v_isSharedCheck_475_ == 0)
{
lean_object* v_unused_476_; 
v_unused_476_ = lean_ctor_get(v_state_460_, 1);
lean_dec(v_unused_476_);
v___x_467_ = v_state_460_;
v_isShared_468_ = v_isSharedCheck_475_;
goto v_resetjp_466_;
}
else
{
lean_inc(v_fst_465_);
lean_dec(v_state_460_);
v___x_467_ = lean_box(0);
v_isShared_468_ = v_isSharedCheck_475_;
goto v_resetjp_466_;
}
v_resetjp_466_:
{
lean_object* v___x_470_; 
if (v_isShared_468_ == 0)
{
lean_ctor_set(v___x_467_, 1, v_s_458_);
v___x_470_ = v___x_467_;
goto v_reusejp_469_;
}
else
{
lean_object* v_reuseFailAlloc_474_; 
v_reuseFailAlloc_474_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_474_, 0, v_fst_465_);
lean_ctor_set(v_reuseFailAlloc_474_, 1, v_s_458_);
v___x_470_ = v_reuseFailAlloc_474_;
goto v_reusejp_469_;
}
v_reusejp_469_:
{
lean_object* v___x_472_; 
if (v_isShared_464_ == 0)
{
lean_ctor_set(v___x_463_, 1, v___x_470_);
v___x_472_ = v___x_463_;
goto v_reusejp_471_;
}
else
{
lean_object* v_reuseFailAlloc_473_; 
v_reuseFailAlloc_473_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_473_, 0, v_importedEntries_461_);
lean_ctor_set(v_reuseFailAlloc_473_, 1, v___x_470_);
v___x_472_ = v_reuseFailAlloc_473_;
goto v_reusejp_471_;
}
v_reusejp_471_:
{
return v___x_472_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_setState___redArg(lean_object* v_ext_478_, lean_object* v_env_479_, lean_object* v_s_480_){
_start:
{
lean_object* v_toEnvExtension_481_; lean_object* v_asyncMode_482_; uint8_t v_logWrites_483_; lean_object* v___f_484_; lean_object* v___x_485_; uint8_t v___x_486_; 
v_toEnvExtension_481_ = lean_ctor_get(v_ext_478_, 0);
lean_inc_ref(v_toEnvExtension_481_);
lean_dec_ref(v_ext_478_);
v_asyncMode_482_ = lean_ctor_get(v_toEnvExtension_481_, 2);
lean_inc(v_asyncMode_482_);
v_logWrites_483_ = lean_ctor_get_uint8(v_toEnvExtension_481_, sizeof(void*)*6);
v___f_484_ = lean_alloc_closure((void*)(l_Lean_SimplePersistentEnvExtension_setState___redArg___lam__0), 2, 1);
lean_closure_set(v___f_484_, 0, v_s_480_);
v___x_485_ = lean_box(0);
v___x_486_ = 1;
if (v_logWrites_483_ == 0)
{
lean_object* v___x_487_; 
v___x_487_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v_toEnvExtension_481_, v_env_479_, v___f_484_, v_asyncMode_482_, v___x_485_, v___x_486_);
lean_dec(v_asyncMode_482_);
return v___x_487_;
}
else
{
lean_object* v___x_488_; lean_object* v___x_489_; 
lean_inc_ref(v_toEnvExtension_481_);
v___x_488_ = l___private_Lean_Environment_0__Lean_EnvExtension_panicUnloggedWrite(lean_box(0), v_toEnvExtension_481_, v_env_479_);
lean_dec_ref(v_env_479_);
v___x_489_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v_toEnvExtension_481_, v___x_488_, v___f_484_, v_asyncMode_482_, v___x_485_, v___x_486_);
lean_dec(v_asyncMode_482_);
return v___x_489_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_setState(lean_object* v_00_u03b1_490_, lean_object* v_00_u03c3_491_, lean_object* v_ext_492_, lean_object* v_env_493_, lean_object* v_s_494_){
_start:
{
lean_object* v___x_495_; 
v___x_495_ = l_Lean_SimplePersistentEnvExtension_setState___redArg(v_ext_492_, v_env_493_, v_s_494_);
return v___x_495_;
}
}
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_modifyState___redArg___lam__0(lean_object* v_f_496_, lean_object* v_ps_497_){
_start:
{
lean_object* v_state_498_; lean_object* v_importedEntries_499_; lean_object* v___x_501_; uint8_t v_isShared_502_; uint8_t v_isSharedCheck_516_; 
v_state_498_ = lean_ctor_get(v_ps_497_, 1);
v_importedEntries_499_ = lean_ctor_get(v_ps_497_, 0);
v_isSharedCheck_516_ = !lean_is_exclusive(v_ps_497_);
if (v_isSharedCheck_516_ == 0)
{
v___x_501_ = v_ps_497_;
v_isShared_502_ = v_isSharedCheck_516_;
goto v_resetjp_500_;
}
else
{
lean_inc(v_state_498_);
lean_inc(v_importedEntries_499_);
lean_dec(v_ps_497_);
v___x_501_ = lean_box(0);
v_isShared_502_ = v_isSharedCheck_516_;
goto v_resetjp_500_;
}
v_resetjp_500_:
{
lean_object* v_fst_503_; lean_object* v_snd_504_; lean_object* v___x_506_; uint8_t v_isShared_507_; uint8_t v_isSharedCheck_515_; 
v_fst_503_ = lean_ctor_get(v_state_498_, 0);
v_snd_504_ = lean_ctor_get(v_state_498_, 1);
v_isSharedCheck_515_ = !lean_is_exclusive(v_state_498_);
if (v_isSharedCheck_515_ == 0)
{
v___x_506_ = v_state_498_;
v_isShared_507_ = v_isSharedCheck_515_;
goto v_resetjp_505_;
}
else
{
lean_inc(v_snd_504_);
lean_inc(v_fst_503_);
lean_dec(v_state_498_);
v___x_506_ = lean_box(0);
v_isShared_507_ = v_isSharedCheck_515_;
goto v_resetjp_505_;
}
v_resetjp_505_:
{
lean_object* v___x_508_; lean_object* v___x_510_; 
v___x_508_ = lean_apply_1(v_f_496_, v_snd_504_);
if (v_isShared_507_ == 0)
{
lean_ctor_set(v___x_506_, 1, v___x_508_);
v___x_510_ = v___x_506_;
goto v_reusejp_509_;
}
else
{
lean_object* v_reuseFailAlloc_514_; 
v_reuseFailAlloc_514_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_514_, 0, v_fst_503_);
lean_ctor_set(v_reuseFailAlloc_514_, 1, v___x_508_);
v___x_510_ = v_reuseFailAlloc_514_;
goto v_reusejp_509_;
}
v_reusejp_509_:
{
lean_object* v___x_512_; 
if (v_isShared_502_ == 0)
{
lean_ctor_set(v___x_501_, 1, v___x_510_);
v___x_512_ = v___x_501_;
goto v_reusejp_511_;
}
else
{
lean_object* v_reuseFailAlloc_513_; 
v_reuseFailAlloc_513_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_513_, 0, v_importedEntries_499_);
lean_ctor_set(v_reuseFailAlloc_513_, 1, v___x_510_);
v___x_512_ = v_reuseFailAlloc_513_;
goto v_reusejp_511_;
}
v_reusejp_511_:
{
return v___x_512_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_modifyState___redArg(lean_object* v_ext_517_, lean_object* v_env_518_, lean_object* v_f_519_){
_start:
{
lean_object* v_toEnvExtension_520_; lean_object* v_asyncMode_521_; uint8_t v_logWrites_522_; lean_object* v___f_523_; lean_object* v___x_524_; uint8_t v___x_525_; 
v_toEnvExtension_520_ = lean_ctor_get(v_ext_517_, 0);
lean_inc_ref(v_toEnvExtension_520_);
lean_dec_ref(v_ext_517_);
v_asyncMode_521_ = lean_ctor_get(v_toEnvExtension_520_, 2);
lean_inc(v_asyncMode_521_);
v_logWrites_522_ = lean_ctor_get_uint8(v_toEnvExtension_520_, sizeof(void*)*6);
v___f_523_ = lean_alloc_closure((void*)(l_Lean_SimplePersistentEnvExtension_modifyState___redArg___lam__0), 2, 1);
lean_closure_set(v___f_523_, 0, v_f_519_);
v___x_524_ = lean_box(0);
v___x_525_ = 1;
if (v_logWrites_522_ == 0)
{
lean_object* v___x_526_; 
v___x_526_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v_toEnvExtension_520_, v_env_518_, v___f_523_, v_asyncMode_521_, v___x_524_, v___x_525_);
lean_dec(v_asyncMode_521_);
return v___x_526_;
}
else
{
lean_object* v___x_527_; lean_object* v___x_528_; 
lean_inc_ref(v_toEnvExtension_520_);
v___x_527_ = l___private_Lean_Environment_0__Lean_EnvExtension_panicUnloggedWrite(lean_box(0), v_toEnvExtension_520_, v_env_518_);
lean_dec_ref(v_env_518_);
v___x_528_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v_toEnvExtension_520_, v___x_527_, v___f_523_, v_asyncMode_521_, v___x_524_, v___x_525_);
lean_dec(v_asyncMode_521_);
return v___x_528_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_SimplePersistentEnvExtension_modifyState(lean_object* v_00_u03b1_529_, lean_object* v_00_u03c3_530_, lean_object* v_ext_531_, lean_object* v_env_532_, lean_object* v_f_533_){
_start:
{
lean_object* v___x_534_; 
v___x_534_ = l_Lean_SimplePersistentEnvExtension_modifyState___redArg(v_ext_531_, v_env_532_, v_f_533_);
return v___x_534_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_findSortedByName_x3f_goUSize___redArg(lean_object* v_entries_535_, lean_object* v_declName_536_, size_t v_lo_537_, size_t v_hi_538_){
_start:
{
size_t v___x_539_; size_t v___x_540_; size_t v_m_541_; lean_object* v_e_542_; lean_object* v_fst_543_; uint8_t v___x_544_; 
v___x_539_ = lean_usize_add(v_lo_537_, v_hi_538_);
v___x_540_ = ((size_t)1ULL);
v_m_541_ = lean_usize_shift_right(v___x_539_, v___x_540_);
v_e_542_ = lean_array_uget_borrowed(v_entries_535_, v_m_541_);
v_fst_543_ = lean_ctor_get(v_e_542_, 0);
v___x_544_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_fst_543_, v_declName_536_);
switch(v___x_544_)
{
case 0:
{
size_t v___x_545_; uint8_t v___x_546_; 
v___x_545_ = lean_usize_add(v_m_541_, v___x_540_);
v___x_546_ = lean_usize_dec_le(v___x_545_, v_hi_538_);
if (v___x_546_ == 0)
{
lean_object* v___x_547_; 
v___x_547_ = lean_box(0);
return v___x_547_;
}
else
{
v_lo_537_ = v___x_545_;
goto _start;
}
}
case 1:
{
lean_object* v___x_549_; 
lean_inc(v_e_542_);
v___x_549_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_549_, 0, v_e_542_);
return v___x_549_;
}
default: 
{
uint8_t v___x_550_; 
v___x_550_ = lean_usize_dec_lt(v_lo_537_, v_m_541_);
if (v___x_550_ == 0)
{
lean_object* v___x_551_; 
v___x_551_ = lean_box(0);
return v___x_551_;
}
else
{
size_t v___x_552_; 
v___x_552_ = lean_usize_sub(v_m_541_, v___x_540_);
v_hi_538_ = v___x_552_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_findSortedByName_x3f_goUSize___redArg___boxed(lean_object* v_entries_554_, lean_object* v_declName_555_, lean_object* v_lo_556_, lean_object* v_hi_557_){
_start:
{
size_t v_lo_boxed_558_; size_t v_hi_boxed_559_; lean_object* v_res_560_; 
v_lo_boxed_558_ = lean_unbox_usize(v_lo_556_);
lean_dec(v_lo_556_);
v_hi_boxed_559_ = lean_unbox_usize(v_hi_557_);
lean_dec(v_hi_557_);
v_res_560_ = l___private_Lean_EnvExtension_0__Lean_findSortedByName_x3f_goUSize___redArg(v_entries_554_, v_declName_555_, v_lo_boxed_558_, v_hi_boxed_559_);
lean_dec(v_declName_555_);
lean_dec_ref(v_entries_554_);
return v_res_560_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_findSortedByName_x3f_goUSize(lean_object* v_00_u03b1_561_, lean_object* v_entries_562_, lean_object* v_declName_563_, lean_object* v_hsize_564_, size_t v_lo_565_, size_t v_hi_566_, lean_object* v_hlo_567_, lean_object* v_hhi_568_){
_start:
{
lean_object* v___x_569_; 
v___x_569_ = l___private_Lean_EnvExtension_0__Lean_findSortedByName_x3f_goUSize___redArg(v_entries_562_, v_declName_563_, v_lo_565_, v_hi_566_);
return v___x_569_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_findSortedByName_x3f_goUSize___boxed(lean_object* v_00_u03b1_570_, lean_object* v_entries_571_, lean_object* v_declName_572_, lean_object* v_hsize_573_, lean_object* v_lo_574_, lean_object* v_hi_575_, lean_object* v_hlo_576_, lean_object* v_hhi_577_){
_start:
{
size_t v_lo_boxed_578_; size_t v_hi_boxed_579_; lean_object* v_res_580_; 
v_lo_boxed_578_ = lean_unbox_usize(v_lo_574_);
lean_dec(v_lo_574_);
v_hi_boxed_579_ = lean_unbox_usize(v_hi_575_);
lean_dec(v_hi_575_);
v_res_580_ = l___private_Lean_EnvExtension_0__Lean_findSortedByName_x3f_goUSize(v_00_u03b1_570_, v_entries_571_, v_declName_572_, v_hsize_573_, v_lo_boxed_578_, v_hi_boxed_579_, v_hlo_576_, v_hhi_577_);
lean_dec(v_declName_572_);
lean_dec_ref(v_entries_571_);
return v_res_580_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_findSortedByName_x3f_goUSize_match__1_splitter___redArg(uint8_t v_x_581_, lean_object* v_h__1_582_, lean_object* v_h__2_583_, lean_object* v_h__3_584_){
_start:
{
switch(v_x_581_)
{
case 0:
{
lean_object* v___x_585_; lean_object* v___x_586_; 
lean_dec(v_h__3_584_);
lean_dec(v_h__2_583_);
v___x_585_ = lean_box(0);
v___x_586_ = lean_apply_1(v_h__1_582_, v___x_585_);
return v___x_586_;
}
case 1:
{
lean_object* v___x_587_; lean_object* v___x_588_; 
lean_dec(v_h__2_583_);
lean_dec(v_h__1_582_);
v___x_587_ = lean_box(0);
v___x_588_ = lean_apply_1(v_h__3_584_, v___x_587_);
return v___x_588_;
}
default: 
{
lean_object* v___x_589_; lean_object* v___x_590_; 
lean_dec(v_h__3_584_);
lean_dec(v_h__1_582_);
v___x_589_ = lean_box(0);
v___x_590_ = lean_apply_1(v_h__2_583_, v___x_589_);
return v___x_590_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_findSortedByName_x3f_goUSize_match__1_splitter___redArg___boxed(lean_object* v_x_591_, lean_object* v_h__1_592_, lean_object* v_h__2_593_, lean_object* v_h__3_594_){
_start:
{
uint8_t v_x_33__boxed_595_; lean_object* v_res_596_; 
v_x_33__boxed_595_ = lean_unbox(v_x_591_);
v_res_596_ = l___private_Lean_EnvExtension_0__Lean_findSortedByName_x3f_goUSize_match__1_splitter___redArg(v_x_33__boxed_595_, v_h__1_592_, v_h__2_593_, v_h__3_594_);
return v_res_596_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_findSortedByName_x3f_goUSize_match__1_splitter(lean_object* v_motive_597_, uint8_t v_x_598_, lean_object* v_h__1_599_, lean_object* v_h__2_600_, lean_object* v_h__3_601_){
_start:
{
switch(v_x_598_)
{
case 0:
{
lean_object* v___x_602_; lean_object* v___x_603_; 
lean_dec(v_h__3_601_);
lean_dec(v_h__2_600_);
v___x_602_ = lean_box(0);
v___x_603_ = lean_apply_1(v_h__1_599_, v___x_602_);
return v___x_603_;
}
case 1:
{
lean_object* v___x_604_; lean_object* v___x_605_; 
lean_dec(v_h__2_600_);
lean_dec(v_h__1_599_);
v___x_604_ = lean_box(0);
v___x_605_ = lean_apply_1(v_h__3_601_, v___x_604_);
return v___x_605_;
}
default: 
{
lean_object* v___x_606_; lean_object* v___x_607_; 
lean_dec(v_h__3_601_);
lean_dec(v_h__1_599_);
v___x_606_ = lean_box(0);
v___x_607_ = lean_apply_1(v_h__2_600_, v___x_606_);
return v___x_607_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_findSortedByName_x3f_goUSize_match__1_splitter___boxed(lean_object* v_motive_608_, lean_object* v_x_609_, lean_object* v_h__1_610_, lean_object* v_h__2_611_, lean_object* v_h__3_612_){
_start:
{
uint8_t v_x_48__boxed_613_; lean_object* v_res_614_; 
v_x_48__boxed_613_ = lean_unbox(v_x_609_);
v_res_614_ = l___private_Lean_EnvExtension_0__Lean_findSortedByName_x3f_goUSize_match__1_splitter(v_motive_608_, v_x_48__boxed_613_, v_h__1_610_, v_h__2_611_, v_h__3_612_);
return v_res_614_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_findSortedByName_x3f_go___redArg(lean_object* v_entries_615_, lean_object* v_declName_616_, lean_object* v_lo_617_, lean_object* v_hi_618_){
_start:
{
lean_object* v___x_619_; lean_object* v___x_620_; lean_object* v_m_621_; lean_object* v_e_622_; lean_object* v_fst_623_; uint8_t v___x_624_; 
v___x_619_ = lean_nat_add(v_lo_617_, v_hi_618_);
v___x_620_ = lean_unsigned_to_nat(1u);
v_m_621_ = lean_nat_shiftr(v___x_619_, v___x_620_);
lean_dec(v___x_619_);
v_e_622_ = lean_array_fget_borrowed(v_entries_615_, v_m_621_);
v_fst_623_ = lean_ctor_get(v_e_622_, 0);
v___x_624_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_fst_623_, v_declName_616_);
switch(v___x_624_)
{
case 0:
{
lean_object* v___x_625_; uint8_t v___x_626_; 
lean_dec(v_lo_617_);
v___x_625_ = lean_nat_add(v_m_621_, v___x_620_);
lean_dec(v_m_621_);
v___x_626_ = lean_nat_dec_le(v___x_625_, v_hi_618_);
if (v___x_626_ == 0)
{
lean_object* v___x_627_; 
lean_dec(v___x_625_);
lean_dec(v_hi_618_);
v___x_627_ = lean_box(0);
return v___x_627_;
}
else
{
v_lo_617_ = v___x_625_;
goto _start;
}
}
case 1:
{
lean_object* v___x_629_; 
lean_dec(v_m_621_);
lean_dec(v_hi_618_);
lean_dec(v_lo_617_);
lean_inc(v_e_622_);
v___x_629_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_629_, 0, v_e_622_);
return v___x_629_;
}
default: 
{
lean_object* v___x_630_; uint8_t v___x_631_; 
lean_dec(v_hi_618_);
v___x_630_ = lean_unsigned_to_nat(0u);
v___x_631_ = lean_nat_dec_eq(v_m_621_, v___x_630_);
if (v___x_631_ == 0)
{
lean_object* v___x_632_; uint8_t v___x_633_; 
v___x_632_ = lean_nat_sub(v_m_621_, v___x_620_);
lean_dec(v_m_621_);
v___x_633_ = lean_nat_dec_lt(v___x_632_, v_lo_617_);
if (v___x_633_ == 0)
{
v_hi_618_ = v___x_632_;
goto _start;
}
else
{
lean_object* v___x_635_; 
lean_dec(v___x_632_);
lean_dec(v_lo_617_);
v___x_635_ = lean_box(0);
return v___x_635_;
}
}
else
{
lean_object* v___x_636_; 
lean_dec(v_m_621_);
lean_dec(v_lo_617_);
v___x_636_ = lean_box(0);
return v___x_636_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_findSortedByName_x3f_go___redArg___boxed(lean_object* v_entries_637_, lean_object* v_declName_638_, lean_object* v_lo_639_, lean_object* v_hi_640_){
_start:
{
lean_object* v_res_641_; 
v_res_641_ = l___private_Lean_EnvExtension_0__Lean_findSortedByName_x3f_go___redArg(v_entries_637_, v_declName_638_, v_lo_639_, v_hi_640_);
lean_dec(v_declName_638_);
lean_dec_ref(v_entries_637_);
return v_res_641_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_findSortedByName_x3f_go(lean_object* v_00_u03b1_642_, lean_object* v_entries_643_, lean_object* v_declName_644_, lean_object* v_lo_645_, lean_object* v_hi_646_, lean_object* v_hlo_647_, lean_object* v_hhi_648_){
_start:
{
lean_object* v___x_649_; 
v___x_649_ = l___private_Lean_EnvExtension_0__Lean_findSortedByName_x3f_go___redArg(v_entries_643_, v_declName_644_, v_lo_645_, v_hi_646_);
return v___x_649_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_findSortedByName_x3f_go___boxed(lean_object* v_00_u03b1_650_, lean_object* v_entries_651_, lean_object* v_declName_652_, lean_object* v_lo_653_, lean_object* v_hi_654_, lean_object* v_hlo_655_, lean_object* v_hhi_656_){
_start:
{
lean_object* v_res_657_; 
v_res_657_ = l___private_Lean_EnvExtension_0__Lean_findSortedByName_x3f_go(v_00_u03b1_650_, v_entries_651_, v_declName_652_, v_lo_653_, v_hi_654_, v_hlo_655_, v_hhi_656_);
lean_dec(v_declName_652_);
lean_dec_ref(v_entries_651_);
return v_res_657_;
}
}
LEAN_EXPORT lean_object* l_Lean_findSortedByName_x3f___redArg(lean_object* v_entries_658_, lean_object* v_declName_659_){
_start:
{
lean_object* v___x_660_; lean_object* v___x_661_; uint8_t v___x_662_; 
v___x_660_ = lean_unsigned_to_nat(0u);
v___x_661_ = lean_array_get_size(v_entries_658_);
v___x_662_ = lean_nat_dec_lt(v___x_660_, v___x_661_);
if (v___x_662_ == 0)
{
lean_object* v___x_663_; 
v___x_663_ = lean_box(0);
return v___x_663_;
}
else
{
lean_object* v___x_664_; uint8_t v___x_665_; 
v___x_664_ = lean_unsigned_to_nat(2147483647u);
v___x_665_ = lean_nat_dec_lt(v___x_661_, v___x_664_);
if (v___x_665_ == 0)
{
lean_object* v___x_666_; lean_object* v___x_667_; lean_object* v___x_668_; 
v___x_666_ = lean_unsigned_to_nat(1u);
v___x_667_ = lean_nat_sub(v___x_661_, v___x_666_);
v___x_668_ = l___private_Lean_EnvExtension_0__Lean_findSortedByName_x3f_go___redArg(v_entries_658_, v_declName_659_, v___x_660_, v___x_667_);
return v___x_668_;
}
else
{
size_t v___x_669_; lean_object* v___x_670_; lean_object* v___x_671_; size_t v___x_672_; lean_object* v___x_673_; 
v___x_669_ = ((size_t)0ULL);
v___x_670_ = lean_unsigned_to_nat(1u);
v___x_671_ = lean_nat_sub(v___x_661_, v___x_670_);
v___x_672_ = lean_usize_of_nat(v___x_671_);
lean_dec(v___x_671_);
v___x_673_ = l___private_Lean_EnvExtension_0__Lean_findSortedByName_x3f_goUSize___redArg(v_entries_658_, v_declName_659_, v___x_669_, v___x_672_);
return v___x_673_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_findSortedByName_x3f___redArg___boxed(lean_object* v_entries_674_, lean_object* v_declName_675_){
_start:
{
lean_object* v_res_676_; 
v_res_676_ = l_Lean_findSortedByName_x3f___redArg(v_entries_674_, v_declName_675_);
lean_dec(v_declName_675_);
lean_dec_ref(v_entries_674_);
return v_res_676_;
}
}
LEAN_EXPORT lean_object* l_Lean_findSortedByName_x3f(lean_object* v_00_u03b1_677_, lean_object* v_entries_678_, lean_object* v_declName_679_){
_start:
{
lean_object* v___x_680_; 
v___x_680_ = l_Lean_findSortedByName_x3f___redArg(v_entries_678_, v_declName_679_);
return v___x_680_;
}
}
LEAN_EXPORT lean_object* l_Lean_findSortedByName_x3f___boxed(lean_object* v_00_u03b1_681_, lean_object* v_entries_682_, lean_object* v_declName_683_){
_start:
{
lean_object* v_res_684_; 
v_res_684_ = l_Lean_findSortedByName_x3f(v_00_u03b1_681_, v_entries_682_, v_declName_683_);
lean_dec(v_declName_683_);
lean_dec_ref(v_entries_682_);
return v_res_684_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_findByName_x3f_go___redArg___usize(lean_object* v_entries_685_, lean_object* v_declName_686_, size_t v_i_687_){
_start:
{
size_t v___x_688_; uint8_t v___x_689_; 
v___x_688_ = lean_array_size(v_entries_685_);
v___x_689_ = lean_usize_dec_lt(v_i_687_, v___x_688_);
if (v___x_689_ == 0)
{
lean_object* v___x_690_; 
v___x_690_ = lean_box(0);
return v___x_690_;
}
else
{
lean_object* v_e_691_; lean_object* v_fst_692_; uint8_t v___x_693_; 
v_e_691_ = lean_array_uget_borrowed(v_entries_685_, v_i_687_);
v_fst_692_ = lean_ctor_get(v_e_691_, 0);
v___x_693_ = lean_name_eq(v_fst_692_, v_declName_686_);
if (v___x_693_ == 0)
{
size_t v___x_694_; size_t v___x_695_; 
v___x_694_ = ((size_t)1ULL);
v___x_695_ = lean_usize_add(v_i_687_, v___x_694_);
v_i_687_ = v___x_695_;
goto _start;
}
else
{
lean_object* v___x_697_; 
lean_inc(v_e_691_);
v___x_697_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_697_, 0, v_e_691_);
return v___x_697_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_findByName_x3f_go___redArg(lean_object* v_entries_698_, lean_object* v_declName_699_, lean_object* v_i_700_){
_start:
{
uint8_t v___x_701_; 
v___x_701_ = lean_is_scalar(v_i_700_);
if (v___x_701_ == 0)
{
lean_object* v___x_702_; uint8_t v___x_703_; 
v___x_702_ = lean_array_get_size(v_entries_698_);
v___x_703_ = lean_nat_dec_lt(v_i_700_, v___x_702_);
if (v___x_703_ == 0)
{
lean_object* v___x_704_; 
lean_dec(v_i_700_);
v___x_704_ = lean_box(0);
return v___x_704_;
}
else
{
lean_object* v_e_705_; lean_object* v_fst_706_; uint8_t v___x_707_; 
v_e_705_ = lean_array_fget_borrowed(v_entries_698_, v_i_700_);
v_fst_706_ = lean_ctor_get(v_e_705_, 0);
v___x_707_ = lean_name_eq(v_fst_706_, v_declName_699_);
if (v___x_707_ == 0)
{
lean_object* v___x_708_; lean_object* v___x_709_; 
v___x_708_ = lean_unsigned_to_nat(1u);
v___x_709_ = lean_nat_add(v_i_700_, v___x_708_);
lean_dec(v_i_700_);
v_i_700_ = v___x_709_;
goto _start;
}
else
{
lean_object* v___x_711_; 
lean_dec(v_i_700_);
lean_inc(v_e_705_);
v___x_711_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_711_, 0, v_e_705_);
return v___x_711_;
}
}
}
else
{
size_t v___x_712_; lean_object* v___x_713_; 
v___x_712_ = lean_usize_of_nat(v_i_700_);
lean_dec(v_i_700_);
v___x_713_ = l___private_Lean_EnvExtension_0__Lean_findByName_x3f_go___redArg___usize(v_entries_698_, v_declName_699_, v___x_712_);
return v___x_713_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_findByName_x3f_go___redArg___usize___boxed(lean_object* v_entries_714_, lean_object* v_declName_715_, lean_object* v_i_716_){
_start:
{
size_t v_i_boxed_717_; lean_object* v_res_718_; 
v_i_boxed_717_ = lean_unbox_usize(v_i_716_);
lean_dec(v_i_716_);
v_res_718_ = l___private_Lean_EnvExtension_0__Lean_findByName_x3f_go___redArg___usize(v_entries_714_, v_declName_715_, v_i_boxed_717_);
lean_dec(v_declName_715_);
lean_dec_ref(v_entries_714_);
return v_res_718_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_findByName_x3f_go___redArg___boxed(lean_object* v_entries_719_, lean_object* v_declName_720_, lean_object* v_i_721_){
_start:
{
lean_object* v_res_722_; 
v_res_722_ = l___private_Lean_EnvExtension_0__Lean_findByName_x3f_go___redArg(v_entries_719_, v_declName_720_, v_i_721_);
lean_dec(v_declName_720_);
lean_dec_ref(v_entries_719_);
return v_res_722_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_findByName_x3f_go(lean_object* v_00_u03b1_723_, lean_object* v_entries_724_, lean_object* v_declName_725_, lean_object* v_i_726_){
_start:
{
lean_object* v___x_727_; 
v___x_727_ = l___private_Lean_EnvExtension_0__Lean_findByName_x3f_go___redArg(v_entries_724_, v_declName_725_, v_i_726_);
return v___x_727_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_findByName_x3f_go___boxed(lean_object* v_00_u03b1_728_, lean_object* v_entries_729_, lean_object* v_declName_730_, lean_object* v_i_731_){
_start:
{
lean_object* v_res_732_; 
v_res_732_ = l___private_Lean_EnvExtension_0__Lean_findByName_x3f_go(v_00_u03b1_728_, v_entries_729_, v_declName_730_, v_i_731_);
lean_dec(v_declName_730_);
lean_dec_ref(v_entries_729_);
return v_res_732_;
}
}
LEAN_EXPORT lean_object* l_Lean_findByName_x3f___redArg(lean_object* v_entries_733_, lean_object* v_declName_734_){
_start:
{
lean_object* v___x_735_; lean_object* v___x_736_; 
v___x_735_ = lean_unsigned_to_nat(0u);
v___x_736_ = l___private_Lean_EnvExtension_0__Lean_findByName_x3f_go___redArg(v_entries_733_, v_declName_734_, v___x_735_);
return v___x_736_;
}
}
LEAN_EXPORT lean_object* l_Lean_findByName_x3f___redArg___boxed(lean_object* v_entries_737_, lean_object* v_declName_738_){
_start:
{
lean_object* v_res_739_; 
v_res_739_ = l_Lean_findByName_x3f___redArg(v_entries_737_, v_declName_738_);
lean_dec(v_declName_738_);
lean_dec_ref(v_entries_737_);
return v_res_739_;
}
}
LEAN_EXPORT lean_object* l_Lean_findByName_x3f(lean_object* v_00_u03b1_740_, lean_object* v_entries_741_, lean_object* v_declName_742_){
_start:
{
lean_object* v___x_743_; 
v___x_743_ = l_Lean_findByName_x3f___redArg(v_entries_741_, v_declName_742_);
return v___x_743_;
}
}
LEAN_EXPORT lean_object* l_Lean_findByName_x3f___boxed(lean_object* v_00_u03b1_744_, lean_object* v_entries_745_, lean_object* v_declName_746_){
_start:
{
lean_object* v_res_747_; 
v_res_747_ = l_Lean_findByName_x3f(v_00_u03b1_744_, v_entries_745_, v_declName_746_);
lean_dec(v_declName_746_);
lean_dec_ref(v_entries_745_);
return v_res_747_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_EnvExtension_0__Lean_containsSortedName_goUSize___redArg(lean_object* v_names_748_, lean_object* v_declName_749_, size_t v_lo_750_, size_t v_hi_751_){
_start:
{
size_t v___x_752_; size_t v___x_753_; size_t v_m_754_; lean_object* v___x_755_; uint8_t v___x_756_; 
v___x_752_ = lean_usize_add(v_lo_750_, v_hi_751_);
v___x_753_ = ((size_t)1ULL);
v_m_754_ = lean_usize_shift_right(v___x_752_, v___x_753_);
v___x_755_ = lean_array_uget_borrowed(v_names_748_, v_m_754_);
v___x_756_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v___x_755_, v_declName_749_);
switch(v___x_756_)
{
case 0:
{
size_t v___x_757_; uint8_t v___x_758_; 
v___x_757_ = lean_usize_add(v_m_754_, v___x_753_);
v___x_758_ = lean_usize_dec_le(v___x_757_, v_hi_751_);
if (v___x_758_ == 0)
{
return v___x_758_;
}
else
{
v_lo_750_ = v___x_757_;
goto _start;
}
}
case 1:
{
uint8_t v___x_760_; 
v___x_760_ = 1;
return v___x_760_;
}
default: 
{
uint8_t v___x_761_; 
v___x_761_ = lean_usize_dec_lt(v_lo_750_, v_m_754_);
if (v___x_761_ == 0)
{
return v___x_761_;
}
else
{
size_t v___x_762_; 
v___x_762_ = lean_usize_sub(v_m_754_, v___x_753_);
v_hi_751_ = v___x_762_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_containsSortedName_goUSize___redArg___boxed(lean_object* v_names_764_, lean_object* v_declName_765_, lean_object* v_lo_766_, lean_object* v_hi_767_){
_start:
{
size_t v_lo_boxed_768_; size_t v_hi_boxed_769_; uint8_t v_res_770_; lean_object* v_r_771_; 
v_lo_boxed_768_ = lean_unbox_usize(v_lo_766_);
lean_dec(v_lo_766_);
v_hi_boxed_769_ = lean_unbox_usize(v_hi_767_);
lean_dec(v_hi_767_);
v_res_770_ = l___private_Lean_EnvExtension_0__Lean_containsSortedName_goUSize___redArg(v_names_764_, v_declName_765_, v_lo_boxed_768_, v_hi_boxed_769_);
lean_dec(v_declName_765_);
lean_dec_ref(v_names_764_);
v_r_771_ = lean_box(v_res_770_);
return v_r_771_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_EnvExtension_0__Lean_containsSortedName_goUSize(lean_object* v_names_772_, lean_object* v_declName_773_, lean_object* v_hsize_774_, size_t v_lo_775_, size_t v_hi_776_, lean_object* v_hlo_777_, lean_object* v_hhi_778_){
_start:
{
uint8_t v___x_779_; 
v___x_779_ = l___private_Lean_EnvExtension_0__Lean_containsSortedName_goUSize___redArg(v_names_772_, v_declName_773_, v_lo_775_, v_hi_776_);
return v___x_779_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_containsSortedName_goUSize___boxed(lean_object* v_names_780_, lean_object* v_declName_781_, lean_object* v_hsize_782_, lean_object* v_lo_783_, lean_object* v_hi_784_, lean_object* v_hlo_785_, lean_object* v_hhi_786_){
_start:
{
size_t v_lo_boxed_787_; size_t v_hi_boxed_788_; uint8_t v_res_789_; lean_object* v_r_790_; 
v_lo_boxed_787_ = lean_unbox_usize(v_lo_783_);
lean_dec(v_lo_783_);
v_hi_boxed_788_ = lean_unbox_usize(v_hi_784_);
lean_dec(v_hi_784_);
v_res_789_ = l___private_Lean_EnvExtension_0__Lean_containsSortedName_goUSize(v_names_780_, v_declName_781_, v_hsize_782_, v_lo_boxed_787_, v_hi_boxed_788_, v_hlo_785_, v_hhi_786_);
lean_dec(v_declName_781_);
lean_dec_ref(v_names_780_);
v_r_790_ = lean_box(v_res_789_);
return v_r_790_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_EnvExtension_0__Lean_containsSortedName_go___redArg(lean_object* v_names_791_, lean_object* v_declName_792_, lean_object* v_lo_793_, lean_object* v_hi_794_){
_start:
{
lean_object* v___x_795_; lean_object* v___x_796_; lean_object* v_m_797_; lean_object* v___x_798_; uint8_t v___x_799_; 
v___x_795_ = lean_nat_add(v_lo_793_, v_hi_794_);
v___x_796_ = lean_unsigned_to_nat(1u);
v_m_797_ = lean_nat_shiftr(v___x_795_, v___x_796_);
lean_dec(v___x_795_);
v___x_798_ = lean_array_fget_borrowed(v_names_791_, v_m_797_);
v___x_799_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v___x_798_, v_declName_792_);
switch(v___x_799_)
{
case 0:
{
lean_object* v___x_800_; uint8_t v___x_801_; 
lean_dec(v_lo_793_);
v___x_800_ = lean_nat_add(v_m_797_, v___x_796_);
lean_dec(v_m_797_);
v___x_801_ = lean_nat_dec_le(v___x_800_, v_hi_794_);
if (v___x_801_ == 0)
{
lean_dec(v___x_800_);
lean_dec(v_hi_794_);
return v___x_801_;
}
else
{
v_lo_793_ = v___x_800_;
goto _start;
}
}
case 1:
{
uint8_t v___x_803_; 
lean_dec(v_m_797_);
lean_dec(v_hi_794_);
lean_dec(v_lo_793_);
v___x_803_ = 1;
return v___x_803_;
}
default: 
{
lean_object* v___x_804_; uint8_t v___x_805_; 
lean_dec(v_hi_794_);
v___x_804_ = lean_unsigned_to_nat(0u);
v___x_805_ = lean_nat_dec_eq(v_m_797_, v___x_804_);
if (v___x_805_ == 0)
{
lean_object* v___x_806_; uint8_t v___x_807_; 
v___x_806_ = lean_nat_sub(v_m_797_, v___x_796_);
lean_dec(v_m_797_);
v___x_807_ = lean_nat_dec_lt(v___x_806_, v_lo_793_);
if (v___x_807_ == 0)
{
v_hi_794_ = v___x_806_;
goto _start;
}
else
{
lean_dec(v___x_806_);
lean_dec(v_lo_793_);
return v___x_805_;
}
}
else
{
uint8_t v___x_809_; 
lean_dec(v_m_797_);
lean_dec(v_lo_793_);
v___x_809_ = 0;
return v___x_809_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_containsSortedName_go___redArg___boxed(lean_object* v_names_810_, lean_object* v_declName_811_, lean_object* v_lo_812_, lean_object* v_hi_813_){
_start:
{
uint8_t v_res_814_; lean_object* v_r_815_; 
v_res_814_ = l___private_Lean_EnvExtension_0__Lean_containsSortedName_go___redArg(v_names_810_, v_declName_811_, v_lo_812_, v_hi_813_);
lean_dec(v_declName_811_);
lean_dec_ref(v_names_810_);
v_r_815_ = lean_box(v_res_814_);
return v_r_815_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_EnvExtension_0__Lean_containsSortedName_go(lean_object* v_names_816_, lean_object* v_declName_817_, lean_object* v_lo_818_, lean_object* v_hi_819_, lean_object* v_hlo_820_, lean_object* v_hhi_821_){
_start:
{
uint8_t v___x_822_; 
v___x_822_ = l___private_Lean_EnvExtension_0__Lean_containsSortedName_go___redArg(v_names_816_, v_declName_817_, v_lo_818_, v_hi_819_);
return v___x_822_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_EnvExtension_0__Lean_containsSortedName_go___boxed(lean_object* v_names_823_, lean_object* v_declName_824_, lean_object* v_lo_825_, lean_object* v_hi_826_, lean_object* v_hlo_827_, lean_object* v_hhi_828_){
_start:
{
uint8_t v_res_829_; lean_object* v_r_830_; 
v_res_829_ = l___private_Lean_EnvExtension_0__Lean_containsSortedName_go(v_names_823_, v_declName_824_, v_lo_825_, v_hi_826_, v_hlo_827_, v_hhi_828_);
lean_dec(v_declName_824_);
lean_dec_ref(v_names_823_);
v_r_830_ = lean_box(v_res_829_);
return v_r_830_;
}
}
LEAN_EXPORT uint8_t l_Lean_containsSortedName(lean_object* v_names_831_, lean_object* v_declName_832_){
_start:
{
lean_object* v___x_833_; lean_object* v___x_834_; uint8_t v___x_835_; 
v___x_833_ = lean_unsigned_to_nat(0u);
v___x_834_ = lean_array_get_size(v_names_831_);
v___x_835_ = lean_nat_dec_lt(v___x_833_, v___x_834_);
if (v___x_835_ == 0)
{
return v___x_835_;
}
else
{
lean_object* v___x_836_; uint8_t v___x_837_; 
v___x_836_ = lean_unsigned_to_nat(2147483647u);
v___x_837_ = lean_nat_dec_lt(v___x_834_, v___x_836_);
if (v___x_837_ == 0)
{
lean_object* v___x_838_; lean_object* v___x_839_; uint8_t v___x_840_; 
v___x_838_ = lean_unsigned_to_nat(1u);
v___x_839_ = lean_nat_sub(v___x_834_, v___x_838_);
v___x_840_ = l___private_Lean_EnvExtension_0__Lean_containsSortedName_go___redArg(v_names_831_, v_declName_832_, v___x_833_, v___x_839_);
return v___x_840_;
}
else
{
size_t v___x_841_; lean_object* v___x_842_; lean_object* v___x_843_; size_t v___x_844_; uint8_t v___x_845_; 
v___x_841_ = ((size_t)0ULL);
v___x_842_ = lean_unsigned_to_nat(1u);
v___x_843_ = lean_nat_sub(v___x_834_, v___x_842_);
v___x_844_ = lean_usize_of_nat(v___x_843_);
lean_dec(v___x_843_);
v___x_845_ = l___private_Lean_EnvExtension_0__Lean_containsSortedName_goUSize___redArg(v_names_831_, v_declName_832_, v___x_841_, v___x_844_);
return v___x_845_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_containsSortedName___boxed(lean_object* v_names_846_, lean_object* v_declName_847_){
_start:
{
uint8_t v_res_848_; lean_object* v_r_849_; 
v_res_848_ = l_Lean_containsSortedName(v_names_846_, v_declName_847_);
lean_dec(v_declName_847_);
lean_dec_ref(v_names_846_);
v_r_849_ = lean_box(v_res_848_);
return v_r_849_;
}
}
static lean_object* _init_l_Lean_mkTagDeclarationExtension___auto__1(void){
_start:
{
lean_object* v___x_850_; 
v___x_850_ = lean_obj_once(&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__28, &l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__28_once, _init_l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__28);
return v___x_850_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkTagDeclarationExtension___lam__0(lean_object* v_x_851_){
_start:
{
lean_object* v___x_852_; 
v___x_852_ = l_Lean_NameSet_empty;
return v___x_852_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkTagDeclarationExtension___lam__0___boxed(lean_object* v_x_853_){
_start:
{
lean_object* v_res_854_; 
v_res_854_ = l_Lean_mkTagDeclarationExtension___lam__0(v_x_853_);
lean_dec_ref(v_x_853_);
return v_res_854_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_mkTagDeclarationExtension_spec__0_spec__0___redArg___usize(size_t v_hi_855_, lean_object* v_pivot_856_, lean_object* v_as_857_, lean_object* v_i_858_, size_t v_k_859_){
_start:
{
lean_object* v_hi_860_; lean_object* v_k_861_; uint8_t v___x_862_; 
v_hi_860_ = lean_usize_to_nat(v_hi_855_);
v_k_861_ = lean_usize_to_nat(v_k_859_);
v___x_862_ = lean_usize_dec_lt(v_k_859_, v_hi_855_);
if (v___x_862_ == 0)
{
lean_object* v___x_863_; lean_object* v___x_864_; 
lean_dec(v_k_861_);
v___x_863_ = lean_array_fswap(v_as_857_, v_i_858_, v_hi_860_);
lean_dec(v_hi_860_);
v___x_864_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_864_, 0, v_i_858_);
lean_ctor_set(v___x_864_, 1, v___x_863_);
return v___x_864_;
}
else
{
lean_object* v___x_865_; uint8_t v___x_866_; 
lean_dec(v_hi_860_);
v___x_865_ = lean_array_uget_borrowed(v_as_857_, v_k_859_);
v___x_866_ = l_Lean_Name_quickLt(v___x_865_, v_pivot_856_);
if (v___x_866_ == 0)
{
size_t v___x_867_; size_t v___x_868_; 
lean_dec(v_k_861_);
v___x_867_ = ((size_t)1ULL);
v___x_868_ = lean_usize_add(v_k_859_, v___x_867_);
v_k_859_ = v___x_868_;
goto _start;
}
else
{
lean_object* v___x_870_; lean_object* v___x_871_; lean_object* v___x_872_; size_t v___x_873_; size_t v___x_874_; 
v___x_870_ = lean_array_fswap(v_as_857_, v_i_858_, v_k_861_);
lean_dec(v_k_861_);
v___x_871_ = lean_unsigned_to_nat(1u);
v___x_872_ = lean_nat_add(v_i_858_, v___x_871_);
lean_dec(v_i_858_);
v___x_873_ = ((size_t)1ULL);
v___x_874_ = lean_usize_add(v_k_859_, v___x_873_);
v_as_857_ = v___x_870_;
v_i_858_ = v___x_872_;
v_k_859_ = v___x_874_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_mkTagDeclarationExtension_spec__0_spec__0___redArg(lean_object* v_hi_876_, lean_object* v_pivot_877_, lean_object* v_as_878_, lean_object* v_i_879_, lean_object* v_k_880_){
_start:
{
uint8_t v___x_895_; 
v___x_895_ = lean_is_scalar(v_hi_876_);
if (v___x_895_ == 0)
{
goto v___jp_881_;
}
else
{
uint8_t v___x_896_; 
v___x_896_ = lean_is_scalar(v_k_880_);
if (v___x_896_ == 0)
{
goto v___jp_881_;
}
else
{
size_t v___x_897_; size_t v___x_898_; lean_object* v___x_899_; 
v___x_897_ = lean_usize_of_nat(v_hi_876_);
v___x_898_ = lean_usize_of_nat(v_k_880_);
lean_dec(v_k_880_);
v___x_899_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_mkTagDeclarationExtension_spec__0_spec__0___redArg___usize(v___x_897_, v_pivot_877_, v_as_878_, v_i_879_, v___x_898_);
return v___x_899_;
}
}
v___jp_881_:
{
uint8_t v___x_882_; 
v___x_882_ = lean_nat_dec_lt(v_k_880_, v_hi_876_);
if (v___x_882_ == 0)
{
lean_object* v___x_883_; lean_object* v___x_884_; 
lean_dec(v_k_880_);
v___x_883_ = lean_array_fswap(v_as_878_, v_i_879_, v_hi_876_);
v___x_884_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_884_, 0, v_i_879_);
lean_ctor_set(v___x_884_, 1, v___x_883_);
return v___x_884_;
}
else
{
lean_object* v___x_885_; uint8_t v___x_886_; 
v___x_885_ = lean_array_fget_borrowed(v_as_878_, v_k_880_);
v___x_886_ = l_Lean_Name_quickLt(v___x_885_, v_pivot_877_);
if (v___x_886_ == 0)
{
lean_object* v___x_887_; lean_object* v___x_888_; 
v___x_887_ = lean_unsigned_to_nat(1u);
v___x_888_ = lean_nat_add(v_k_880_, v___x_887_);
lean_dec(v_k_880_);
v_k_880_ = v___x_888_;
goto _start;
}
else
{
lean_object* v___x_890_; lean_object* v___x_891_; lean_object* v___x_892_; lean_object* v___x_893_; 
v___x_890_ = lean_array_fswap(v_as_878_, v_i_879_, v_k_880_);
v___x_891_ = lean_unsigned_to_nat(1u);
v___x_892_ = lean_nat_add(v_i_879_, v___x_891_);
lean_dec(v_i_879_);
v___x_893_ = lean_nat_add(v_k_880_, v___x_891_);
lean_dec(v_k_880_);
v_as_878_ = v___x_890_;
v_i_879_ = v___x_892_;
v_k_880_ = v___x_893_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_mkTagDeclarationExtension_spec__0_spec__0___redArg___usize___boxed(lean_object* v_hi_900_, lean_object* v_pivot_901_, lean_object* v_as_902_, lean_object* v_i_903_, lean_object* v_k_904_){
_start:
{
size_t v_hi_boxed_905_; size_t v_k_boxed_906_; lean_object* v_res_907_; 
v_hi_boxed_905_ = lean_unbox_usize(v_hi_900_);
lean_dec(v_hi_900_);
v_k_boxed_906_ = lean_unbox_usize(v_k_904_);
lean_dec(v_k_904_);
v_res_907_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_mkTagDeclarationExtension_spec__0_spec__0___redArg___usize(v_hi_boxed_905_, v_pivot_901_, v_as_902_, v_i_903_, v_k_boxed_906_);
lean_dec(v_pivot_901_);
return v_res_907_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_mkTagDeclarationExtension_spec__0_spec__0___redArg___boxed(lean_object* v_hi_908_, lean_object* v_pivot_909_, lean_object* v_as_910_, lean_object* v_i_911_, lean_object* v_k_912_){
_start:
{
lean_object* v_res_913_; 
v_res_913_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_mkTagDeclarationExtension_spec__0_spec__0___redArg(v_hi_908_, v_pivot_909_, v_as_910_, v_i_911_, v_k_912_);
lean_dec(v_pivot_909_);
lean_dec(v_hi_908_);
return v_res_913_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_mkTagDeclarationExtension_spec__0___redArg(lean_object* v_n_914_, lean_object* v_as_915_, lean_object* v_lo_916_, lean_object* v_hi_917_){
_start:
{
uint8_t v___x_918_; 
v___x_918_ = lean_nat_dec_lt(v_lo_916_, v_hi_917_);
if (v___x_918_ == 0)
{
lean_dec(v_lo_916_);
return v_as_915_;
}
else
{
lean_object* v___y_920_; lean_object* v___x_930_; lean_object* v___x_931_; lean_object* v_mid_932_; lean_object* v___y_934_; lean_object* v___y_940_; lean_object* v___x_945_; lean_object* v___x_946_; uint8_t v___x_947_; 
v___x_930_ = lean_nat_add(v_lo_916_, v_hi_917_);
v___x_931_ = lean_unsigned_to_nat(1u);
v_mid_932_ = lean_nat_shiftr(v___x_930_, v___x_931_);
lean_dec(v___x_930_);
v___x_945_ = lean_array_fget_borrowed(v_as_915_, v_mid_932_);
v___x_946_ = lean_array_fget_borrowed(v_as_915_, v_lo_916_);
v___x_947_ = l_Lean_Name_quickLt(v___x_945_, v___x_946_);
if (v___x_947_ == 0)
{
v___y_940_ = v_as_915_;
goto v___jp_939_;
}
else
{
lean_object* v___x_948_; 
v___x_948_ = lean_array_fswap(v_as_915_, v_lo_916_, v_mid_932_);
v___y_940_ = v___x_948_;
goto v___jp_939_;
}
v___jp_919_:
{
lean_object* v_pivot_921_; lean_object* v___x_922_; lean_object* v_fst_923_; lean_object* v_snd_924_; uint8_t v___x_925_; 
v_pivot_921_ = lean_array_fget(v___y_920_, v_hi_917_);
lean_inc_n(v_lo_916_, 2);
v___x_922_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_mkTagDeclarationExtension_spec__0_spec__0___redArg(v_hi_917_, v_pivot_921_, v___y_920_, v_lo_916_, v_lo_916_);
lean_dec(v_pivot_921_);
v_fst_923_ = lean_ctor_get(v___x_922_, 0);
lean_inc(v_fst_923_);
v_snd_924_ = lean_ctor_get(v___x_922_, 1);
lean_inc(v_snd_924_);
lean_dec_ref(v___x_922_);
v___x_925_ = lean_nat_dec_le(v_hi_917_, v_fst_923_);
if (v___x_925_ == 0)
{
lean_object* v___x_926_; lean_object* v___x_927_; lean_object* v___x_928_; 
v___x_926_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_mkTagDeclarationExtension_spec__0___redArg(v_n_914_, v_snd_924_, v_lo_916_, v_fst_923_);
v___x_927_ = lean_unsigned_to_nat(1u);
v___x_928_ = lean_nat_add(v_fst_923_, v___x_927_);
lean_dec(v_fst_923_);
v_as_915_ = v___x_926_;
v_lo_916_ = v___x_928_;
goto _start;
}
else
{
lean_dec(v_fst_923_);
lean_dec(v_lo_916_);
return v_snd_924_;
}
}
v___jp_933_:
{
lean_object* v___x_935_; lean_object* v___x_936_; uint8_t v___x_937_; 
v___x_935_ = lean_array_fget_borrowed(v___y_934_, v_mid_932_);
v___x_936_ = lean_array_fget_borrowed(v___y_934_, v_hi_917_);
v___x_937_ = l_Lean_Name_quickLt(v___x_935_, v___x_936_);
if (v___x_937_ == 0)
{
lean_dec(v_mid_932_);
v___y_920_ = v___y_934_;
goto v___jp_919_;
}
else
{
lean_object* v___x_938_; 
v___x_938_ = lean_array_fswap(v___y_934_, v_mid_932_, v_hi_917_);
lean_dec(v_mid_932_);
v___y_920_ = v___x_938_;
goto v___jp_919_;
}
}
v___jp_939_:
{
lean_object* v___x_941_; lean_object* v___x_942_; uint8_t v___x_943_; 
v___x_941_ = lean_array_fget_borrowed(v___y_940_, v_hi_917_);
v___x_942_ = lean_array_fget_borrowed(v___y_940_, v_lo_916_);
v___x_943_ = l_Lean_Name_quickLt(v___x_941_, v___x_942_);
if (v___x_943_ == 0)
{
v___y_934_ = v___y_940_;
goto v___jp_933_;
}
else
{
lean_object* v___x_944_; 
v___x_944_ = lean_array_fswap(v___y_940_, v_lo_916_, v_hi_917_);
v___y_934_ = v___x_944_;
goto v___jp_933_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_mkTagDeclarationExtension_spec__0___redArg___boxed(lean_object* v_n_949_, lean_object* v_as_950_, lean_object* v_lo_951_, lean_object* v_hi_952_){
_start:
{
lean_object* v_res_953_; 
v_res_953_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_mkTagDeclarationExtension_spec__0___redArg(v_n_949_, v_as_950_, v_lo_951_, v_hi_952_);
lean_dec(v_hi_952_);
lean_dec(v_n_949_);
return v_res_953_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkTagDeclarationExtension___lam__1(lean_object* v_es_954_){
_start:
{
lean_object* v___x_955_; lean_object* v___x_956_; lean_object* v___x_957_; uint8_t v___x_958_; 
v___x_955_ = lean_array_mk(v_es_954_);
v___x_956_ = lean_array_get_size(v___x_955_);
v___x_957_ = lean_unsigned_to_nat(0u);
v___x_958_ = lean_nat_dec_eq(v___x_956_, v___x_957_);
if (v___x_958_ == 0)
{
lean_object* v___x_959_; lean_object* v___x_960_; lean_object* v___y_962_; uint8_t v___x_966_; 
v___x_959_ = lean_unsigned_to_nat(1u);
v___x_960_ = lean_nat_sub(v___x_956_, v___x_959_);
v___x_966_ = lean_nat_dec_le(v___x_957_, v___x_960_);
if (v___x_966_ == 0)
{
lean_inc(v___x_960_);
v___y_962_ = v___x_960_;
goto v___jp_961_;
}
else
{
v___y_962_ = v___x_957_;
goto v___jp_961_;
}
v___jp_961_:
{
uint8_t v___x_963_; 
v___x_963_ = lean_nat_dec_le(v___y_962_, v___x_960_);
if (v___x_963_ == 0)
{
lean_object* v___x_964_; 
lean_dec(v___x_960_);
lean_inc(v___y_962_);
v___x_964_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_mkTagDeclarationExtension_spec__0___redArg(v___x_956_, v___x_955_, v___y_962_, v___y_962_);
lean_dec(v___y_962_);
return v___x_964_;
}
else
{
lean_object* v___x_965_; 
v___x_965_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_mkTagDeclarationExtension_spec__0___redArg(v___x_956_, v___x_955_, v___y_962_, v___x_960_);
lean_dec(v___x_960_);
return v___x_965_;
}
}
}
else
{
return v___x_955_;
}
}
}
LEAN_EXPORT uint8_t l_Lean_mkTagDeclarationExtension___lam__2(lean_object* v_x1_967_, lean_object* v_x2_968_){
_start:
{
uint8_t v___x_969_; 
v___x_969_ = l_Lean_NameSet_contains(v_x1_967_, v_x2_968_);
if (v___x_969_ == 0)
{
uint8_t v___x_970_; 
v___x_970_ = 1;
return v___x_970_;
}
else
{
uint8_t v___x_971_; 
v___x_971_ = 0;
return v___x_971_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkTagDeclarationExtension___lam__2___boxed(lean_object* v_x1_972_, lean_object* v_x2_973_){
_start:
{
uint8_t v_res_974_; lean_object* v_r_975_; 
v_res_974_ = l_Lean_mkTagDeclarationExtension___lam__2(v_x1_972_, v_x2_973_);
lean_dec(v_x2_973_);
lean_dec(v_x1_972_);
v_r_975_ = lean_box(v_res_974_);
return v_r_975_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkTagDeclarationExtension(lean_object* v_name_985_, lean_object* v_asyncMode_986_, uint8_t v_logWrites_987_){
_start:
{
lean_object* v___f_989_; lean_object* v___f_990_; lean_object* v___f_991_; lean_object* v___x_992_; lean_object* v___x_993_; lean_object* v___x_994_; lean_object* v___x_995_; 
v___f_989_ = ((lean_object*)(l_Lean_mkTagDeclarationExtension___closed__0));
v___f_990_ = ((lean_object*)(l_Lean_mkTagDeclarationExtension___closed__1));
v___f_991_ = ((lean_object*)(l_Lean_mkTagDeclarationExtension___closed__2));
v___x_992_ = lean_box(0);
v___x_993_ = ((lean_object*)(l_Lean_mkTagDeclarationExtension___closed__5));
v___x_994_ = lean_alloc_ctor(0, 7, 1);
lean_ctor_set(v___x_994_, 0, v_name_985_);
lean_ctor_set(v___x_994_, 1, v___f_989_);
lean_ctor_set(v___x_994_, 2, v___f_990_);
lean_ctor_set(v___x_994_, 3, v___f_991_);
lean_ctor_set(v___x_994_, 4, v___x_992_);
lean_ctor_set(v___x_994_, 5, v_asyncMode_986_);
lean_ctor_set(v___x_994_, 6, v___x_993_);
lean_ctor_set_uint8(v___x_994_, sizeof(void*)*7, v_logWrites_987_);
v___x_995_ = l_Lean_registerSimplePersistentEnvExtension___redArg(v___x_994_);
return v___x_995_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkTagDeclarationExtension___boxed(lean_object* v_name_996_, lean_object* v_asyncMode_997_, lean_object* v_logWrites_998_, lean_object* v_a_999_){
_start:
{
uint8_t v_logWrites_boxed_1000_; lean_object* v_res_1001_; 
v_logWrites_boxed_1000_ = lean_unbox(v_logWrites_998_);
v_res_1001_ = l_Lean_mkTagDeclarationExtension(v_name_996_, v_asyncMode_997_, v_logWrites_boxed_1000_);
return v_res_1001_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_mkTagDeclarationExtension_spec__0(lean_object* v_n_1002_, lean_object* v_as_1003_, lean_object* v_lo_1004_, lean_object* v_hi_1005_, lean_object* v_w_1006_, lean_object* v_hlo_1007_, lean_object* v_hhi_1008_){
_start:
{
lean_object* v___x_1009_; 
v___x_1009_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_mkTagDeclarationExtension_spec__0___redArg(v_n_1002_, v_as_1003_, v_lo_1004_, v_hi_1005_);
return v___x_1009_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_mkTagDeclarationExtension_spec__0___boxed(lean_object* v_n_1010_, lean_object* v_as_1011_, lean_object* v_lo_1012_, lean_object* v_hi_1013_, lean_object* v_w_1014_, lean_object* v_hlo_1015_, lean_object* v_hhi_1016_){
_start:
{
lean_object* v_res_1017_; 
v_res_1017_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_mkTagDeclarationExtension_spec__0(v_n_1010_, v_as_1011_, v_lo_1012_, v_hi_1013_, v_w_1014_, v_hlo_1015_, v_hhi_1016_);
lean_dec(v_hi_1013_);
lean_dec(v_n_1010_);
return v_res_1017_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_mkTagDeclarationExtension_spec__0_spec__0(lean_object* v_n_1018_, lean_object* v_lo_1019_, lean_object* v_hi_1020_, lean_object* v_hhi_1021_, lean_object* v_pivot_1022_, lean_object* v_as_1023_, lean_object* v_i_1024_, lean_object* v_k_1025_, lean_object* v_ilo_1026_, lean_object* v_ik_1027_, lean_object* v_w_1028_){
_start:
{
lean_object* v___x_1029_; 
v___x_1029_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_mkTagDeclarationExtension_spec__0_spec__0___redArg(v_hi_1020_, v_pivot_1022_, v_as_1023_, v_i_1024_, v_k_1025_);
return v___x_1029_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_mkTagDeclarationExtension_spec__0_spec__0___boxed(lean_object* v_n_1030_, lean_object* v_lo_1031_, lean_object* v_hi_1032_, lean_object* v_hhi_1033_, lean_object* v_pivot_1034_, lean_object* v_as_1035_, lean_object* v_i_1036_, lean_object* v_k_1037_, lean_object* v_ilo_1038_, lean_object* v_ik_1039_, lean_object* v_w_1040_){
_start:
{
lean_object* v_res_1041_; 
v_res_1041_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_mkTagDeclarationExtension_spec__0_spec__0(v_n_1030_, v_lo_1031_, v_hi_1032_, v_hhi_1033_, v_pivot_1034_, v_as_1035_, v_i_1036_, v_k_1037_, v_ilo_1038_, v_ik_1039_, v_w_1040_);
lean_dec(v_pivot_1034_);
lean_dec(v_hi_1032_);
lean_dec(v_lo_1031_);
lean_dec(v_n_1030_);
return v_res_1041_;
}
}
LEAN_EXPORT lean_object* l_Lean_TagDeclarationExtension_instInhabited___aux__1___lam__0(lean_object* v_x_1042_, lean_object* v___y_1043_){
_start:
{
lean_object* v___x_1045_; lean_object* v___x_1046_; 
v___x_1045_ = ((lean_object*)(l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___lam__0___closed__1));
v___x_1046_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1046_, 0, v___x_1045_);
return v___x_1046_;
}
}
LEAN_EXPORT lean_object* l_Lean_TagDeclarationExtension_instInhabited___aux__1___lam__0___boxed(lean_object* v_x_1047_, lean_object* v___y_1048_, lean_object* v___y_1049_){
_start:
{
lean_object* v_res_1050_; 
v_res_1050_ = l_Lean_TagDeclarationExtension_instInhabited___aux__1___lam__0(v_x_1047_, v___y_1048_);
lean_dec_ref(v___y_1048_);
lean_dec_ref(v_x_1047_);
return v_res_1050_;
}
}
LEAN_EXPORT lean_object* l_Lean_TagDeclarationExtension_instInhabited___aux__1___lam__1(lean_object* v_s_1051_, lean_object* v_x_1052_){
_start:
{
lean_inc_ref(v_s_1051_);
return v_s_1051_;
}
}
LEAN_EXPORT lean_object* l_Lean_TagDeclarationExtension_instInhabited___aux__1___lam__1___boxed(lean_object* v_s_1053_, lean_object* v_x_1054_){
_start:
{
lean_object* v_res_1055_; 
v_res_1055_ = l_Lean_TagDeclarationExtension_instInhabited___aux__1___lam__1(v_s_1053_, v_x_1054_);
lean_dec(v_x_1054_);
lean_dec_ref(v_s_1053_);
return v_res_1055_;
}
}
LEAN_EXPORT lean_object* l_Lean_TagDeclarationExtension_instInhabited___aux__1___lam__2(lean_object* v_x_1060_, lean_object* v_x_1061_){
_start:
{
lean_object* v___x_1062_; 
v___x_1062_ = ((lean_object*)(l_Lean_TagDeclarationExtension_instInhabited___aux__1___lam__2___closed__1));
return v___x_1062_;
}
}
LEAN_EXPORT lean_object* l_Lean_TagDeclarationExtension_instInhabited___aux__1___lam__2___boxed(lean_object* v_x_1063_, lean_object* v_x_1064_){
_start:
{
lean_object* v_res_1065_; 
v_res_1065_ = l_Lean_TagDeclarationExtension_instInhabited___aux__1___lam__2(v_x_1063_, v_x_1064_);
lean_dec_ref(v_x_1064_);
lean_dec_ref(v_x_1063_);
return v_res_1065_;
}
}
LEAN_EXPORT lean_object* l_Lean_TagDeclarationExtension_instInhabited___aux__1___lam__3(lean_object* v_x_1066_){
_start:
{
lean_object* v___x_1067_; 
v___x_1067_ = lean_box(0);
return v___x_1067_;
}
}
LEAN_EXPORT lean_object* l_Lean_TagDeclarationExtension_instInhabited___aux__1___lam__3___boxed(lean_object* v_x_1068_){
_start:
{
lean_object* v_res_1069_; 
v_res_1069_ = l_Lean_TagDeclarationExtension_instInhabited___aux__1___lam__3(v_x_1068_);
lean_dec_ref(v_x_1068_);
return v_res_1069_;
}
}
static lean_object* _init_l_Lean_TagDeclarationExtension_instInhabited___aux__1___closed__4(void){
_start:
{
lean_object* v___f_1074_; lean_object* v___f_1075_; lean_object* v___f_1076_; lean_object* v___f_1077_; lean_object* v___x_1078_; lean_object* v___x_1079_; lean_object* v___x_1080_; 
v___f_1074_ = ((lean_object*)(l_Lean_TagDeclarationExtension_instInhabited___aux__1___closed__3));
v___f_1075_ = ((lean_object*)(l_Lean_TagDeclarationExtension_instInhabited___aux__1___closed__2));
v___f_1076_ = ((lean_object*)(l_Lean_TagDeclarationExtension_instInhabited___aux__1___closed__1));
v___f_1077_ = ((lean_object*)(l_Lean_TagDeclarationExtension_instInhabited___aux__1___closed__0));
v___x_1078_ = lean_box(0);
v___x_1079_ = lean_obj_once(&l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___closed__4, &l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___closed__4_once, _init_l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___closed__4);
v___x_1080_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_1080_, 0, v___x_1079_);
lean_ctor_set(v___x_1080_, 1, v___x_1078_);
lean_ctor_set(v___x_1080_, 2, v___f_1077_);
lean_ctor_set(v___x_1080_, 3, v___f_1076_);
lean_ctor_set(v___x_1080_, 4, v___f_1075_);
lean_ctor_set(v___x_1080_, 5, v___f_1074_);
return v___x_1080_;
}
}
static lean_object* _init_l_Lean_TagDeclarationExtension_instInhabited___aux__1(void){
_start:
{
lean_object* v___x_1081_; 
v___x_1081_ = lean_obj_once(&l_Lean_TagDeclarationExtension_instInhabited___aux__1___closed__4, &l_Lean_TagDeclarationExtension_instInhabited___aux__1___closed__4_once, _init_l_Lean_TagDeclarationExtension_instInhabited___aux__1___closed__4);
return v___x_1081_;
}
}
static lean_object* _init_l_Lean_TagDeclarationExtension_instInhabited(void){
_start:
{
lean_object* v___x_1082_; 
v___x_1082_ = lean_obj_once(&l_Lean_TagDeclarationExtension_instInhabited___aux__1___closed__4, &l_Lean_TagDeclarationExtension_instInhabited___aux__1___closed__4_once, _init_l_Lean_TagDeclarationExtension_instInhabited___aux__1___closed__4);
return v___x_1082_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_TagDeclarationExtension_tag_spec__0(lean_object* v_env_1083_, lean_object* v_msg_1084_){
_start:
{
lean_object* v___x_1085_; 
v___x_1085_ = lean_panic_fn_borrowed(v_env_1083_, v_msg_1084_);
return v___x_1085_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_TagDeclarationExtension_tag_spec__0___boxed(lean_object* v_env_1086_, lean_object* v_msg_1087_){
_start:
{
lean_object* v_res_1088_; 
v_res_1088_ = l_panic___at___00Lean_TagDeclarationExtension_tag_spec__0(v_env_1086_, v_msg_1087_);
lean_dec_ref(v_env_1086_);
return v_res_1088_;
}
}
LEAN_EXPORT lean_object* l_Lean_TagDeclarationExtension_tag___lam__0(lean_object* v_addEntryFn_1089_, lean_object* v_declName_1090_, lean_object* v_s_1091_){
_start:
{
lean_object* v_importedEntries_1092_; lean_object* v_state_1093_; lean_object* v___x_1095_; uint8_t v_isShared_1096_; uint8_t v_isSharedCheck_1101_; 
v_importedEntries_1092_ = lean_ctor_get(v_s_1091_, 0);
v_state_1093_ = lean_ctor_get(v_s_1091_, 1);
v_isSharedCheck_1101_ = !lean_is_exclusive(v_s_1091_);
if (v_isSharedCheck_1101_ == 0)
{
v___x_1095_ = v_s_1091_;
v_isShared_1096_ = v_isSharedCheck_1101_;
goto v_resetjp_1094_;
}
else
{
lean_inc(v_state_1093_);
lean_inc(v_importedEntries_1092_);
lean_dec(v_s_1091_);
v___x_1095_ = lean_box(0);
v_isShared_1096_ = v_isSharedCheck_1101_;
goto v_resetjp_1094_;
}
v_resetjp_1094_:
{
lean_object* v_state_1097_; lean_object* v___x_1099_; 
v_state_1097_ = lean_apply_2(v_addEntryFn_1089_, v_state_1093_, v_declName_1090_);
if (v_isShared_1096_ == 0)
{
lean_ctor_set(v___x_1095_, 1, v_state_1097_);
v___x_1099_ = v___x_1095_;
goto v_reusejp_1098_;
}
else
{
lean_object* v_reuseFailAlloc_1100_; 
v_reuseFailAlloc_1100_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1100_, 0, v_importedEntries_1092_);
lean_ctor_set(v_reuseFailAlloc_1100_, 1, v_state_1097_);
v___x_1099_ = v_reuseFailAlloc_1100_;
goto v_reusejp_1098_;
}
v_reusejp_1098_:
{
return v___x_1099_;
}
}
}
}
static lean_object* _init_l_Lean_TagDeclarationExtension_tag___closed__3(void){
_start:
{
lean_object* v___x_1105_; lean_object* v___x_1106_; lean_object* v___x_1107_; lean_object* v___x_1108_; lean_object* v___x_1109_; lean_object* v___x_1110_; 
v___x_1105_ = ((lean_object*)(l_Lean_TagDeclarationExtension_tag___closed__2));
v___x_1106_ = lean_unsigned_to_nat(4u);
v___x_1107_ = lean_unsigned_to_nat(233u);
v___x_1108_ = ((lean_object*)(l_Lean_TagDeclarationExtension_tag___closed__1));
v___x_1109_ = ((lean_object*)(l_Lean_TagDeclarationExtension_tag___closed__0));
v___x_1110_ = l_mkPanicMessageWithDecl(v___x_1109_, v___x_1108_, v___x_1107_, v___x_1106_, v___x_1105_);
return v___x_1110_;
}
}
LEAN_EXPORT lean_object* l_Lean_TagDeclarationExtension_tag(lean_object* v_ext_1111_, lean_object* v_env_1112_, lean_object* v_declName_1113_){
_start:
{
uint8_t v___x_1114_; 
v___x_1114_ = l_Lean_Name_isAnonymous(v_declName_1113_);
if (v___x_1114_ == 0)
{
lean_object* v___x_1115_; 
v___x_1115_ = l_Lean_Environment_getModuleIdxFor_x3f(v_env_1112_, v_declName_1113_);
if (lean_obj_tag(v___x_1115_) == 0)
{
lean_object* v___x_1116_; lean_object* v___x_1117_; lean_object* v___x_1118_; lean_object* v___x_1119_; uint8_t v___x_1120_; 
v___x_1116_ = lean_box(1);
v___x_1117_ = lean_box(1);
v___x_1118_ = lean_box(0);
lean_inc_ref(v_env_1112_);
v___x_1119_ = l_Lean_SimplePersistentEnvExtension_getState___redArg(v___x_1116_, v_ext_1111_, v_env_1112_, v___x_1117_, v___x_1118_);
v___x_1120_ = l_Lean_NameSet_contains(v___x_1119_, v_declName_1113_);
lean_dec(v___x_1119_);
if (v___x_1120_ == 0)
{
lean_object* v_toEnvExtension_1121_; lean_object* v_addEntryFn_1122_; lean_object* v_asyncMode_1123_; uint8_t v_logWrites_1124_; lean_object* v___f_1125_; uint8_t v___x_1126_; 
v_toEnvExtension_1121_ = lean_ctor_get(v_ext_1111_, 0);
lean_inc_ref(v_toEnvExtension_1121_);
v_addEntryFn_1122_ = lean_ctor_get(v_ext_1111_, 3);
lean_inc(v_addEntryFn_1122_);
lean_dec_ref(v_ext_1111_);
v_asyncMode_1123_ = lean_ctor_get(v_toEnvExtension_1121_, 2);
lean_inc(v_asyncMode_1123_);
v_logWrites_1124_ = lean_ctor_get_uint8(v_toEnvExtension_1121_, sizeof(void*)*6);
lean_inc(v_declName_1113_);
v___f_1125_ = lean_alloc_closure((void*)(l_Lean_TagDeclarationExtension_tag___lam__0), 3, 2);
lean_closure_set(v___f_1125_, 0, v_addEntryFn_1122_);
lean_closure_set(v___f_1125_, 1, v_declName_1113_);
v___x_1126_ = 1;
if (v_logWrites_1124_ == 0)
{
lean_object* v___x_1127_; 
v___x_1127_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v_toEnvExtension_1121_, v_env_1112_, v___f_1125_, v_asyncMode_1123_, v_declName_1113_, v___x_1126_);
lean_dec(v_asyncMode_1123_);
return v___x_1127_;
}
else
{
lean_object* v___x_1128_; lean_object* v___x_1129_; 
lean_inc(v_declName_1113_);
v___x_1128_ = l_Lean_Environment_logDeclChange(v_env_1112_, v_declName_1113_);
v___x_1129_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v_toEnvExtension_1121_, v___x_1128_, v___f_1125_, v_asyncMode_1123_, v_declName_1113_, v___x_1126_);
lean_dec(v_asyncMode_1123_);
return v___x_1129_;
}
}
else
{
lean_dec(v_declName_1113_);
lean_dec_ref(v_ext_1111_);
return v_env_1112_;
}
}
else
{
lean_object* v___x_1130_; lean_object* v___x_1131_; 
lean_dec_ref_known(v___x_1115_, 1);
lean_dec(v_declName_1113_);
lean_dec_ref(v_ext_1111_);
v___x_1130_ = lean_obj_once(&l_Lean_TagDeclarationExtension_tag___closed__3, &l_Lean_TagDeclarationExtension_tag___closed__3_once, _init_l_Lean_TagDeclarationExtension_tag___closed__3);
v___x_1131_ = lean_panic_fn_borrowed(v_env_1112_, v___x_1130_);
lean_dec_ref(v_env_1112_);
return v___x_1131_;
}
}
else
{
lean_dec(v_declName_1113_);
lean_dec_ref(v_ext_1111_);
return v_env_1112_;
}
}
}
LEAN_EXPORT uint8_t l_Lean_TagDeclarationExtension_isTagged(lean_object* v_ext_1135_, lean_object* v_env_1136_, lean_object* v_declName_1137_, lean_object* v_asyncMode_1138_){
_start:
{
lean_object* v___x_1139_; lean_object* v___x_1140_; 
v___x_1139_ = lean_box(1);
v___x_1140_ = l_Lean_Environment_getModuleIdxFor_x3f(v_env_1136_, v_declName_1137_);
if (lean_obj_tag(v___x_1140_) == 0)
{
lean_object* v___x_1141_; uint8_t v___x_1142_; 
lean_inc(v_declName_1137_);
v___x_1141_ = l_Lean_SimplePersistentEnvExtension_getState___redArg(v___x_1139_, v_ext_1135_, v_env_1136_, v_asyncMode_1138_, v_declName_1137_);
v___x_1142_ = l_Lean_NameSet_contains(v___x_1141_, v_declName_1137_);
lean_dec(v_declName_1137_);
lean_dec(v___x_1141_);
return v___x_1142_;
}
else
{
lean_object* v_val_1143_; lean_object* v___x_1144_; uint8_t v___x_1145_; lean_object* v___x_1146_; uint8_t v___x_1147_; 
v_val_1143_ = lean_ctor_get(v___x_1140_, 0);
lean_inc(v_val_1143_);
lean_dec_ref_known(v___x_1140_, 1);
v___x_1144_ = ((lean_object*)(l_Lean_TagDeclarationExtension_isTagged___closed__0));
v___x_1145_ = 0;
v___x_1146_ = l_Lean_PersistentEnvExtension_getModuleEntries___redArg(v___x_1144_, v_ext_1135_, v_env_1136_, v_val_1143_, v___x_1145_);
lean_dec(v_val_1143_);
lean_dec_ref(v_env_1136_);
v___x_1147_ = l_Lean_containsSortedName(v___x_1146_, v_declName_1137_);
lean_dec(v_declName_1137_);
lean_dec_ref(v___x_1146_);
return v___x_1147_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_TagDeclarationExtension_isTagged___boxed(lean_object* v_ext_1148_, lean_object* v_env_1149_, lean_object* v_declName_1150_, lean_object* v_asyncMode_1151_){
_start:
{
uint8_t v_res_1152_; lean_object* v_r_1153_; 
v_res_1152_ = l_Lean_TagDeclarationExtension_isTagged(v_ext_1148_, v_env_1149_, v_declName_1150_, v_asyncMode_1151_);
lean_dec(v_asyncMode_1151_);
lean_dec_ref(v_ext_1148_);
v_r_1153_ = lean_box(v_res_1152_);
return v_r_1153_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedMapDeclarationExtension_default___redArg___lam__0(lean_object* v_x_1154_, lean_object* v___y_1155_){
_start:
{
lean_object* v___x_1157_; lean_object* v___x_1158_; 
v___x_1157_ = ((lean_object*)(l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___lam__0___closed__1));
v___x_1158_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1158_, 0, v___x_1157_);
return v___x_1158_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedMapDeclarationExtension_default___redArg___lam__0___boxed(lean_object* v_x_1159_, lean_object* v___y_1160_, lean_object* v___y_1161_){
_start:
{
lean_object* v_res_1162_; 
v_res_1162_ = l_Lean_instInhabitedMapDeclarationExtension_default___redArg___lam__0(v_x_1159_, v___y_1160_);
lean_dec_ref(v___y_1160_);
lean_dec_ref(v_x_1159_);
return v_res_1162_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedMapDeclarationExtension_default___redArg___lam__1(lean_object* v_s_1163_, lean_object* v_x_1164_){
_start:
{
lean_inc(v_s_1163_);
return v_s_1163_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedMapDeclarationExtension_default___redArg___lam__1___boxed(lean_object* v_s_1165_, lean_object* v_x_1166_){
_start:
{
lean_object* v_res_1167_; 
v_res_1167_ = l_Lean_instInhabitedMapDeclarationExtension_default___redArg___lam__1(v_s_1165_, v_x_1166_);
lean_dec_ref(v_x_1166_);
lean_dec(v_s_1165_);
return v_res_1167_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedMapDeclarationExtension_default___redArg___lam__2(lean_object* v_x_1172_, lean_object* v_x_1173_){
_start:
{
lean_object* v___x_1174_; 
v___x_1174_ = ((lean_object*)(l_Lean_instInhabitedMapDeclarationExtension_default___redArg___lam__2___closed__1));
return v___x_1174_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedMapDeclarationExtension_default___redArg___lam__2___boxed(lean_object* v_x_1175_, lean_object* v_x_1176_){
_start:
{
lean_object* v_res_1177_; 
v_res_1177_ = l_Lean_instInhabitedMapDeclarationExtension_default___redArg___lam__2(v_x_1175_, v_x_1176_);
lean_dec(v_x_1176_);
lean_dec_ref(v_x_1175_);
return v_res_1177_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedMapDeclarationExtension_default___redArg___lam__3(lean_object* v_x_1178_){
_start:
{
lean_object* v___x_1179_; 
v___x_1179_ = lean_box(0);
return v___x_1179_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedMapDeclarationExtension_default___redArg___lam__3___boxed(lean_object* v_x_1180_){
_start:
{
lean_object* v_res_1181_; 
v_res_1181_ = l_Lean_instInhabitedMapDeclarationExtension_default___redArg___lam__3(v_x_1180_);
lean_dec(v_x_1180_);
return v_res_1181_;
}
}
static lean_object* _init_l_Lean_instInhabitedMapDeclarationExtension_default___redArg___closed__4(void){
_start:
{
lean_object* v___f_1186_; lean_object* v___f_1187_; lean_object* v___f_1188_; lean_object* v___f_1189_; lean_object* v___x_1190_; lean_object* v___x_1191_; lean_object* v___x_1192_; 
v___f_1186_ = ((lean_object*)(l_Lean_instInhabitedMapDeclarationExtension_default___redArg___closed__3));
v___f_1187_ = ((lean_object*)(l_Lean_instInhabitedMapDeclarationExtension_default___redArg___closed__2));
v___f_1188_ = ((lean_object*)(l_Lean_instInhabitedMapDeclarationExtension_default___redArg___closed__1));
v___f_1189_ = ((lean_object*)(l_Lean_instInhabitedMapDeclarationExtension_default___redArg___closed__0));
v___x_1190_ = lean_box(0);
v___x_1191_ = lean_obj_once(&l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___closed__4, &l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___closed__4_once, _init_l_Lean_SimplePersistentEnvExtension_instInhabited___aux__1___redArg___closed__4);
v___x_1192_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v___x_1192_, 0, v___x_1191_);
lean_ctor_set(v___x_1192_, 1, v___x_1190_);
lean_ctor_set(v___x_1192_, 2, v___f_1189_);
lean_ctor_set(v___x_1192_, 3, v___f_1188_);
lean_ctor_set(v___x_1192_, 4, v___f_1187_);
lean_ctor_set(v___x_1192_, 5, v___f_1186_);
return v___x_1192_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedMapDeclarationExtension_default___redArg(){
_start:
{
lean_object* v___x_1194_; 
v___x_1194_ = lean_obj_once(&l_Lean_instInhabitedMapDeclarationExtension_default___redArg___closed__4, &l_Lean_instInhabitedMapDeclarationExtension_default___redArg___closed__4_once, _init_l_Lean_instInhabitedMapDeclarationExtension_default___redArg___closed__4);
return v___x_1194_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedMapDeclarationExtension_default___redArg___boxed(lean_object* v___dummy_1195_){
_start:
{
lean_object* v_res_1196_; 
v_res_1196_ = l_Lean_instInhabitedMapDeclarationExtension_default___redArg();
return v_res_1196_;
}
}
static lean_object* _init_l_Lean_instInhabitedMapDeclarationExtension_default___closed__0(void){
_start:
{
lean_object* v___x_1197_; 
v___x_1197_ = l_Lean_instInhabitedMapDeclarationExtension_default___redArg();
return v___x_1197_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedMapDeclarationExtension_default(lean_object* v_00_u03b1_1198_){
_start:
{
lean_object* v___x_1199_; 
v___x_1199_ = lean_obj_once(&l_Lean_instInhabitedMapDeclarationExtension_default___closed__0, &l_Lean_instInhabitedMapDeclarationExtension_default___closed__0_once, _init_l_Lean_instInhabitedMapDeclarationExtension_default___closed__0);
return v___x_1199_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedMapDeclarationExtension___redArg(){
_start:
{
lean_object* v___x_1201_; 
v___x_1201_ = lean_obj_once(&l_Lean_instInhabitedMapDeclarationExtension_default___closed__0, &l_Lean_instInhabitedMapDeclarationExtension_default___closed__0_once, _init_l_Lean_instInhabitedMapDeclarationExtension_default___closed__0);
return v___x_1201_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedMapDeclarationExtension___redArg___boxed(lean_object* v___dummy_1202_){
_start:
{
lean_object* v_res_1203_; 
v_res_1203_ = l_Lean_instInhabitedMapDeclarationExtension___redArg();
return v_res_1203_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedMapDeclarationExtension(lean_object* v_a_1204_){
_start:
{
lean_object* v___x_1205_; 
v___x_1205_ = lean_obj_once(&l_Lean_instInhabitedMapDeclarationExtension_default___closed__0, &l_Lean_instInhabitedMapDeclarationExtension_default___closed__0_once, _init_l_Lean_instInhabitedMapDeclarationExtension_default___closed__0);
return v___x_1205_;
}
}
static lean_object* _init_l_Lean_mkMapDeclarationExtension___auto__3(void){
_start:
{
lean_object* v___x_1206_; 
v___x_1206_ = lean_obj_once(&l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__28, &l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__28_once, _init_l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam___closed__28);
return v___x_1206_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkMapDeclarationExtension___redArg___lam__0(lean_object* v_s_1207_, lean_object* v_x_1208_){
_start:
{
lean_object* v_fst_1209_; lean_object* v_snd_1210_; lean_object* v___x_1211_; 
v_fst_1209_ = lean_ctor_get(v_x_1208_, 0);
lean_inc(v_fst_1209_);
v_snd_1210_ = lean_ctor_get(v_x_1208_, 1);
lean_inc(v_snd_1210_);
lean_dec_ref(v_x_1208_);
v___x_1211_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_fst_1209_, v_snd_1210_, v_s_1207_);
return v___x_1211_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkMapDeclarationExtension___redArg___lam__1(lean_object* v_exportEntriesFn_1212_, lean_object* v_env_1213_, lean_object* v_s_1214_){
_start:
{
lean_object* v___x_1215_; 
v___x_1215_ = lean_apply_2(v_exportEntriesFn_1212_, v_env_1213_, v_s_1214_);
return v___x_1215_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_mkMapDeclarationExtension_spec__0___redArg(lean_object* v_newState_1216_, lean_object* v_x_1217_, lean_object* v_x_1218_){
_start:
{
if (lean_obj_tag(v_x_1218_) == 0)
{
return v_x_1217_;
}
else
{
lean_object* v_head_1219_; lean_object* v_tail_1220_; lean_object* v___x_1221_; 
v_head_1219_ = lean_ctor_get(v_x_1218_, 0);
lean_inc(v_head_1219_);
v_tail_1220_ = lean_ctor_get(v_x_1218_, 1);
lean_inc(v_tail_1220_);
lean_dec_ref_known(v_x_1218_, 2);
v___x_1221_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_newState_1216_, v_head_1219_);
if (lean_obj_tag(v___x_1221_) == 1)
{
lean_object* v_val_1222_; lean_object* v___x_1223_; 
v_val_1222_ = lean_ctor_get(v___x_1221_, 0);
lean_inc(v_val_1222_);
lean_dec_ref_known(v___x_1221_, 1);
v___x_1223_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_head_1219_, v_val_1222_, v_x_1217_);
v_x_1217_ = v___x_1223_;
v_x_1218_ = v_tail_1220_;
goto _start;
}
else
{
lean_dec(v___x_1221_);
lean_dec(v_head_1219_);
v_x_1218_ = v_tail_1220_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_mkMapDeclarationExtension_spec__0___redArg___boxed(lean_object* v_newState_1226_, lean_object* v_x_1227_, lean_object* v_x_1228_){
_start:
{
lean_object* v_res_1229_; 
v_res_1229_ = l_List_foldl___at___00Lean_mkMapDeclarationExtension_spec__0___redArg(v_newState_1226_, v_x_1227_, v_x_1228_);
lean_dec(v_newState_1226_);
return v_res_1229_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkMapDeclarationExtension___redArg___lam__3(lean_object* v_x_1230_, lean_object* v_newState_1231_, lean_object* v_newConsts_1232_, lean_object* v_s_1233_){
_start:
{
lean_object* v___x_1234_; 
v___x_1234_ = l_List_foldl___at___00Lean_mkMapDeclarationExtension_spec__0___redArg(v_newState_1231_, v_s_1233_, v_newConsts_1232_);
return v___x_1234_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkMapDeclarationExtension___redArg___lam__3___boxed(lean_object* v_x_1235_, lean_object* v_newState_1236_, lean_object* v_newConsts_1237_, lean_object* v_s_1238_){
_start:
{
lean_object* v_res_1239_; 
v_res_1239_ = l_Lean_mkMapDeclarationExtension___redArg___lam__3(v_x_1235_, v_newState_1236_, v_newConsts_1237_, v_s_1238_);
lean_dec(v_newState_1236_);
lean_dec(v_x_1235_);
return v_res_1239_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkMapDeclarationExtension___redArg___lam__2(lean_object* v_x_1240_){
_start:
{
lean_object* v___x_1241_; 
v___x_1241_ = ((lean_object*)(l_Lean_instInhabitedMapDeclarationExtension_default___redArg___lam__2___closed__0));
return v___x_1241_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkMapDeclarationExtension___redArg___lam__2___boxed(lean_object* v_x_1242_){
_start:
{
lean_object* v_res_1243_; 
v_res_1243_ = l_Lean_mkMapDeclarationExtension___redArg___lam__2(v_x_1242_);
lean_dec(v_x_1242_);
return v_res_1243_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkMapDeclarationExtension___redArg___lam__4(lean_object* v___x_1244_){
_start:
{
lean_object* v___x_1246_; 
v___x_1246_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1246_, 0, v___x_1244_);
return v___x_1246_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkMapDeclarationExtension___redArg___lam__4___boxed(lean_object* v___x_1247_, lean_object* v___y_1248_){
_start:
{
lean_object* v_res_1249_; 
v_res_1249_ = l_Lean_mkMapDeclarationExtension___redArg___lam__4(v___x_1247_);
return v_res_1249_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkMapDeclarationExtension___redArg___lam__5(lean_object* v___x_1250_, lean_object* v_x_1251_, lean_object* v___y_1252_){
_start:
{
lean_object* v___x_1254_; 
v___x_1254_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1254_, 0, v___x_1250_);
return v___x_1254_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkMapDeclarationExtension___redArg___lam__5___boxed(lean_object* v___x_1255_, lean_object* v_x_1256_, lean_object* v___y_1257_, lean_object* v___y_1258_){
_start:
{
lean_object* v_res_1259_; 
v_res_1259_ = l_Lean_mkMapDeclarationExtension___redArg___lam__5(v___x_1255_, v_x_1256_, v___y_1257_);
lean_dec_ref(v___y_1257_);
lean_dec_ref(v_x_1256_);
return v_res_1259_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkMapDeclarationExtension___redArg(lean_object* v_name_1269_, lean_object* v_asyncMode_1270_, uint8_t v_logWrites_1271_, lean_object* v_exportEntriesFn_1272_){
_start:
{
lean_object* v___f_1274_; lean_object* v___f_1275_; lean_object* v___f_1276_; lean_object* v___f_1277_; lean_object* v___f_1278_; lean_object* v___f_1279_; lean_object* v___x_1280_; uint8_t v___x_1281_; lean_object* v___x_1282_; lean_object* v___x_1283_; lean_object* v___x_1284_; 
v___f_1274_ = ((lean_object*)(l_Lean_mkMapDeclarationExtension___redArg___closed__0));
v___f_1275_ = lean_alloc_closure((void*)(l_Lean_mkMapDeclarationExtension___redArg___lam__1), 3, 1);
lean_closure_set(v___f_1275_, 0, v_exportEntriesFn_1272_);
v___f_1276_ = ((lean_object*)(l_Lean_instInhabitedMapDeclarationExtension_default___redArg___closed__3));
v___f_1277_ = ((lean_object*)(l_Lean_mkMapDeclarationExtension___redArg___closed__2));
v___f_1278_ = ((lean_object*)(l_Lean_mkMapDeclarationExtension___redArg___closed__3));
v___f_1279_ = ((lean_object*)(l_Lean_mkMapDeclarationExtension___redArg___closed__4));
v___x_1280_ = ((lean_object*)(l_Lean_mkMapDeclarationExtension___redArg___closed__5));
v___x_1281_ = 0;
v___x_1282_ = lean_alloc_ctor(0, 8, 2);
lean_ctor_set(v___x_1282_, 0, v_name_1269_);
lean_ctor_set(v___x_1282_, 1, v___f_1278_);
lean_ctor_set(v___x_1282_, 2, v___f_1279_);
lean_ctor_set(v___x_1282_, 3, v___f_1274_);
lean_ctor_set(v___x_1282_, 4, v___f_1275_);
lean_ctor_set(v___x_1282_, 5, v___f_1276_);
lean_ctor_set(v___x_1282_, 6, v_asyncMode_1270_);
lean_ctor_set(v___x_1282_, 7, v___x_1280_);
lean_ctor_set_uint8(v___x_1282_, sizeof(void*)*8, v___x_1281_);
lean_ctor_set_uint8(v___x_1282_, sizeof(void*)*8 + 1, v_logWrites_1271_);
v___x_1283_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1283_, 0, v___x_1282_);
lean_ctor_set(v___x_1283_, 1, v___f_1277_);
v___x_1284_ = l_Lean_registerPersistentEnvExtensionUnsafe___redArg(v___x_1283_);
if (lean_obj_tag(v___x_1284_) == 0)
{
lean_object* v_a_1285_; lean_object* v___x_1287_; uint8_t v_isShared_1288_; uint8_t v_isSharedCheck_1292_; 
v_a_1285_ = lean_ctor_get(v___x_1284_, 0);
v_isSharedCheck_1292_ = !lean_is_exclusive(v___x_1284_);
if (v_isSharedCheck_1292_ == 0)
{
v___x_1287_ = v___x_1284_;
v_isShared_1288_ = v_isSharedCheck_1292_;
goto v_resetjp_1286_;
}
else
{
lean_inc(v_a_1285_);
lean_dec(v___x_1284_);
v___x_1287_ = lean_box(0);
v_isShared_1288_ = v_isSharedCheck_1292_;
goto v_resetjp_1286_;
}
v_resetjp_1286_:
{
lean_object* v___x_1290_; 
if (v_isShared_1288_ == 0)
{
v___x_1290_ = v___x_1287_;
goto v_reusejp_1289_;
}
else
{
lean_object* v_reuseFailAlloc_1291_; 
v_reuseFailAlloc_1291_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1291_, 0, v_a_1285_);
v___x_1290_ = v_reuseFailAlloc_1291_;
goto v_reusejp_1289_;
}
v_reusejp_1289_:
{
return v___x_1290_;
}
}
}
else
{
lean_object* v_a_1293_; lean_object* v___x_1295_; uint8_t v_isShared_1296_; uint8_t v_isSharedCheck_1300_; 
v_a_1293_ = lean_ctor_get(v___x_1284_, 0);
v_isSharedCheck_1300_ = !lean_is_exclusive(v___x_1284_);
if (v_isSharedCheck_1300_ == 0)
{
v___x_1295_ = v___x_1284_;
v_isShared_1296_ = v_isSharedCheck_1300_;
goto v_resetjp_1294_;
}
else
{
lean_inc(v_a_1293_);
lean_dec(v___x_1284_);
v___x_1295_ = lean_box(0);
v_isShared_1296_ = v_isSharedCheck_1300_;
goto v_resetjp_1294_;
}
v_resetjp_1294_:
{
lean_object* v___x_1298_; 
if (v_isShared_1296_ == 0)
{
v___x_1298_ = v___x_1295_;
goto v_reusejp_1297_;
}
else
{
lean_object* v_reuseFailAlloc_1299_; 
v_reuseFailAlloc_1299_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1299_, 0, v_a_1293_);
v___x_1298_ = v_reuseFailAlloc_1299_;
goto v_reusejp_1297_;
}
v_reusejp_1297_:
{
return v___x_1298_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkMapDeclarationExtension___redArg___boxed(lean_object* v_name_1301_, lean_object* v_asyncMode_1302_, lean_object* v_logWrites_1303_, lean_object* v_exportEntriesFn_1304_, lean_object* v_a_1305_){
_start:
{
uint8_t v_logWrites_boxed_1306_; lean_object* v_res_1307_; 
v_logWrites_boxed_1306_ = lean_unbox(v_logWrites_1303_);
v_res_1307_ = l_Lean_mkMapDeclarationExtension___redArg(v_name_1301_, v_asyncMode_1302_, v_logWrites_boxed_1306_, v_exportEntriesFn_1304_);
return v_res_1307_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkMapDeclarationExtension(lean_object* v_00_u03b1_1308_, lean_object* v_name_1309_, lean_object* v_asyncMode_1310_, uint8_t v_logWrites_1311_, lean_object* v_exportEntriesFn_1312_){
_start:
{
lean_object* v___x_1314_; 
v___x_1314_ = l_Lean_mkMapDeclarationExtension___redArg(v_name_1309_, v_asyncMode_1310_, v_logWrites_1311_, v_exportEntriesFn_1312_);
return v___x_1314_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkMapDeclarationExtension___boxed(lean_object* v_00_u03b1_1315_, lean_object* v_name_1316_, lean_object* v_asyncMode_1317_, lean_object* v_logWrites_1318_, lean_object* v_exportEntriesFn_1319_, lean_object* v_a_1320_){
_start:
{
uint8_t v_logWrites_boxed_1321_; lean_object* v_res_1322_; 
v_logWrites_boxed_1321_ = lean_unbox(v_logWrites_1318_);
v_res_1322_ = l_Lean_mkMapDeclarationExtension(v_00_u03b1_1315_, v_name_1316_, v_asyncMode_1317_, v_logWrites_boxed_1321_, v_exportEntriesFn_1319_);
return v_res_1322_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_mkMapDeclarationExtension_spec__0(lean_object* v_00_u03b1_1323_, lean_object* v_newState_1324_, lean_object* v_x_1325_, lean_object* v_x_1326_){
_start:
{
lean_object* v___x_1327_; 
v___x_1327_ = l_List_foldl___at___00Lean_mkMapDeclarationExtension_spec__0___redArg(v_newState_1324_, v_x_1325_, v_x_1326_);
return v___x_1327_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Lean_mkMapDeclarationExtension_spec__0___boxed(lean_object* v_00_u03b1_1328_, lean_object* v_newState_1329_, lean_object* v_x_1330_, lean_object* v_x_1331_){
_start:
{
lean_object* v_res_1332_; 
v_res_1332_ = l_List_foldl___at___00Lean_mkMapDeclarationExtension_spec__0(v_00_u03b1_1328_, v_newState_1329_, v_x_1330_, v_x_1331_);
lean_dec(v_newState_1329_);
return v_res_1332_;
}
}
LEAN_EXPORT lean_object* l_Lean_MapDeclarationExtension_insert___redArg___lam__0(lean_object* v_addEntryFn_1333_, lean_object* v___x_1334_, lean_object* v_s_1335_){
_start:
{
lean_object* v_importedEntries_1336_; lean_object* v_state_1337_; lean_object* v___x_1339_; uint8_t v_isShared_1340_; uint8_t v_isSharedCheck_1345_; 
v_importedEntries_1336_ = lean_ctor_get(v_s_1335_, 0);
v_state_1337_ = lean_ctor_get(v_s_1335_, 1);
v_isSharedCheck_1345_ = !lean_is_exclusive(v_s_1335_);
if (v_isSharedCheck_1345_ == 0)
{
v___x_1339_ = v_s_1335_;
v_isShared_1340_ = v_isSharedCheck_1345_;
goto v_resetjp_1338_;
}
else
{
lean_inc(v_state_1337_);
lean_inc(v_importedEntries_1336_);
lean_dec(v_s_1335_);
v___x_1339_ = lean_box(0);
v_isShared_1340_ = v_isSharedCheck_1345_;
goto v_resetjp_1338_;
}
v_resetjp_1338_:
{
lean_object* v_state_1341_; lean_object* v___x_1343_; 
v_state_1341_ = lean_apply_2(v_addEntryFn_1333_, v_state_1337_, v___x_1334_);
if (v_isShared_1340_ == 0)
{
lean_ctor_set(v___x_1339_, 1, v_state_1341_);
v___x_1343_ = v___x_1339_;
goto v_reusejp_1342_;
}
else
{
lean_object* v_reuseFailAlloc_1344_; 
v_reuseFailAlloc_1344_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1344_, 0, v_importedEntries_1336_);
lean_ctor_set(v_reuseFailAlloc_1344_, 1, v_state_1341_);
v___x_1343_ = v_reuseFailAlloc_1344_;
goto v_reusejp_1342_;
}
v_reusejp_1342_:
{
return v___x_1343_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_MapDeclarationExtension_insert___redArg(lean_object* v_ext_1352_, lean_object* v_env_1353_, lean_object* v_declName_1354_, lean_object* v_val_1355_, uint8_t v_allowOverwrite_1356_){
_start:
{
lean_object* v___x_1357_; 
v___x_1357_ = l_Lean_Environment_getModuleIdxFor_x3f(v_env_1353_, v_declName_1354_);
if (lean_obj_tag(v___x_1357_) == 1)
{
lean_object* v_val_1358_; lean_object* v_name_1359_; lean_object* v___x_1360_; lean_object* v___x_1361_; lean_object* v___x_1362_; lean_object* v___x_1363_; lean_object* v___x_1364_; lean_object* v___x_1365_; uint8_t v___x_1366_; lean_object* v___x_1367_; lean_object* v___x_1368_; lean_object* v___x_1369_; lean_object* v___x_1370_; lean_object* v___x_1371_; lean_object* v___x_1372_; lean_object* v___x_1373_; lean_object* v___x_1374_; lean_object* v___x_1375_; lean_object* v___x_1376_; lean_object* v___x_1377_; lean_object* v___x_1378_; lean_object* v___x_1379_; lean_object* v___x_1380_; lean_object* v___x_1381_; lean_object* v___x_1382_; 
lean_dec(v_val_1355_);
v_val_1358_ = lean_ctor_get(v___x_1357_, 0);
lean_inc(v_val_1358_);
lean_dec_ref_known(v___x_1357_, 1);
v_name_1359_ = lean_ctor_get(v_ext_1352_, 1);
lean_inc(v_name_1359_);
lean_dec_ref(v_ext_1352_);
v___x_1360_ = lean_box(0);
v___x_1361_ = ((lean_object*)(l_Lean_TagDeclarationExtension_tag___closed__0));
v___x_1362_ = ((lean_object*)(l_Lean_MapDeclarationExtension_insert___redArg___closed__0));
v___x_1363_ = lean_unsigned_to_nat(292u);
v___x_1364_ = lean_unsigned_to_nat(4u);
v___x_1365_ = ((lean_object*)(l_Lean_MapDeclarationExtension_insert___redArg___closed__1));
v___x_1366_ = 1;
v___x_1367_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_declName_1354_, v___x_1366_);
v___x_1368_ = lean_string_append(v___x_1365_, v___x_1367_);
lean_dec_ref(v___x_1367_);
v___x_1369_ = ((lean_object*)(l_Lean_MapDeclarationExtension_insert___redArg___closed__2));
v___x_1370_ = lean_string_append(v___x_1368_, v___x_1369_);
v___x_1371_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_1359_, v___x_1366_);
v___x_1372_ = lean_string_append(v___x_1370_, v___x_1371_);
lean_dec_ref(v___x_1371_);
v___x_1373_ = ((lean_object*)(l_Lean_MapDeclarationExtension_insert___redArg___closed__3));
v___x_1374_ = lean_string_append(v___x_1372_, v___x_1373_);
v___x_1375_ = l_Lean_Environment_allImportedModuleNames(v_env_1353_);
v___x_1376_ = lean_array_get(v___x_1360_, v___x_1375_, v_val_1358_);
lean_dec(v_val_1358_);
lean_dec_ref(v___x_1375_);
v___x_1377_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_1376_, v___x_1366_);
v___x_1378_ = lean_string_append(v___x_1374_, v___x_1377_);
lean_dec_ref(v___x_1377_);
v___x_1379_ = ((lean_object*)(l_Lean_MapDeclarationExtension_insert___redArg___closed__4));
v___x_1380_ = lean_string_append(v___x_1378_, v___x_1379_);
v___x_1381_ = l_mkPanicMessageWithDecl(v___x_1361_, v___x_1362_, v___x_1363_, v___x_1364_, v___x_1380_);
lean_dec_ref(v___x_1380_);
v___x_1382_ = lean_panic_fn_borrowed(v_env_1353_, v___x_1381_);
lean_dec_ref(v_env_1353_);
return v___x_1382_;
}
else
{
lean_dec(v___x_1357_);
if (v_allowOverwrite_1356_ == 0)
{
lean_object* v___x_1394_; lean_object* v___x_1395_; lean_object* v___x_1396_; lean_object* v___x_1397_; uint8_t v___x_1398_; 
v___x_1394_ = lean_box(1);
v___x_1395_ = lean_box(1);
v___x_1396_ = lean_box(0);
lean_inc_ref(v_env_1353_);
v___x_1397_ = l_Lean_PersistentEnvExtension_getState___redArg(v___x_1394_, v_ext_1352_, v_env_1353_, v___x_1395_, v___x_1396_, v_allowOverwrite_1356_);
v___x_1398_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_NameMap_contains_spec__0___redArg(v_declName_1354_, v___x_1397_);
lean_dec(v___x_1397_);
if (v___x_1398_ == 0)
{
goto v___jp_1383_;
}
else
{
lean_object* v_name_1399_; lean_object* v___x_1400_; lean_object* v___x_1401_; lean_object* v___x_1402_; lean_object* v___x_1403_; lean_object* v___x_1404_; lean_object* v___x_1405_; lean_object* v___x_1406_; lean_object* v___x_1407_; lean_object* v___x_1408_; lean_object* v___x_1409_; lean_object* v___x_1410_; lean_object* v___x_1411_; lean_object* v___x_1412_; lean_object* v___x_1413_; lean_object* v___x_1414_; 
lean_dec(v_val_1355_);
v_name_1399_ = lean_ctor_get(v_ext_1352_, 1);
lean_inc(v_name_1399_);
lean_dec_ref(v_ext_1352_);
v___x_1400_ = ((lean_object*)(l_Lean_TagDeclarationExtension_tag___closed__0));
v___x_1401_ = ((lean_object*)(l_Lean_MapDeclarationExtension_insert___redArg___closed__0));
v___x_1402_ = lean_unsigned_to_nat(299u);
v___x_1403_ = lean_unsigned_to_nat(4u);
v___x_1404_ = ((lean_object*)(l_Lean_MapDeclarationExtension_insert___redArg___closed__1));
v___x_1405_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_declName_1354_, v___x_1398_);
v___x_1406_ = lean_string_append(v___x_1404_, v___x_1405_);
lean_dec_ref(v___x_1405_);
v___x_1407_ = ((lean_object*)(l_Lean_MapDeclarationExtension_insert___redArg___closed__2));
v___x_1408_ = lean_string_append(v___x_1406_, v___x_1407_);
v___x_1409_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_1399_, v___x_1398_);
v___x_1410_ = lean_string_append(v___x_1408_, v___x_1409_);
lean_dec_ref(v___x_1409_);
v___x_1411_ = ((lean_object*)(l_Lean_MapDeclarationExtension_insert___redArg___closed__5));
v___x_1412_ = lean_string_append(v___x_1410_, v___x_1411_);
v___x_1413_ = l_mkPanicMessageWithDecl(v___x_1400_, v___x_1401_, v___x_1402_, v___x_1403_, v___x_1412_);
lean_dec_ref(v___x_1412_);
v___x_1414_ = lean_panic_fn_borrowed(v_env_1353_, v___x_1413_);
lean_dec_ref(v_env_1353_);
return v___x_1414_;
}
}
else
{
goto v___jp_1383_;
}
v___jp_1383_:
{
lean_object* v_toEnvExtension_1384_; lean_object* v_addEntryFn_1385_; lean_object* v_asyncMode_1386_; uint8_t v_logWrites_1387_; lean_object* v___x_1388_; lean_object* v___f_1389_; uint8_t v___x_1390_; 
v_toEnvExtension_1384_ = lean_ctor_get(v_ext_1352_, 0);
lean_inc_ref(v_toEnvExtension_1384_);
v_addEntryFn_1385_ = lean_ctor_get(v_ext_1352_, 3);
lean_inc(v_addEntryFn_1385_);
lean_dec_ref(v_ext_1352_);
v_asyncMode_1386_ = lean_ctor_get(v_toEnvExtension_1384_, 2);
lean_inc(v_asyncMode_1386_);
v_logWrites_1387_ = lean_ctor_get_uint8(v_toEnvExtension_1384_, sizeof(void*)*6);
lean_inc(v_declName_1354_);
v___x_1388_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1388_, 0, v_declName_1354_);
lean_ctor_set(v___x_1388_, 1, v_val_1355_);
v___f_1389_ = lean_alloc_closure((void*)(l_Lean_MapDeclarationExtension_insert___redArg___lam__0), 3, 2);
lean_closure_set(v___f_1389_, 0, v_addEntryFn_1385_);
lean_closure_set(v___f_1389_, 1, v___x_1388_);
v___x_1390_ = 1;
if (v_logWrites_1387_ == 0)
{
lean_object* v___x_1391_; 
v___x_1391_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v_toEnvExtension_1384_, v_env_1353_, v___f_1389_, v_asyncMode_1386_, v_declName_1354_, v___x_1390_);
lean_dec(v_asyncMode_1386_);
return v___x_1391_;
}
else
{
lean_object* v___x_1392_; lean_object* v___x_1393_; 
lean_inc(v_declName_1354_);
v___x_1392_ = l_Lean_Environment_logDeclChange(v_env_1353_, v_declName_1354_);
v___x_1393_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v_toEnvExtension_1384_, v___x_1392_, v___f_1389_, v_asyncMode_1386_, v_declName_1354_, v___x_1390_);
lean_dec(v_asyncMode_1386_);
return v___x_1393_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_MapDeclarationExtension_insert___redArg___boxed(lean_object* v_ext_1415_, lean_object* v_env_1416_, lean_object* v_declName_1417_, lean_object* v_val_1418_, lean_object* v_allowOverwrite_1419_){
_start:
{
uint8_t v_allowOverwrite_boxed_1420_; lean_object* v_res_1421_; 
v_allowOverwrite_boxed_1420_ = lean_unbox(v_allowOverwrite_1419_);
v_res_1421_ = l_Lean_MapDeclarationExtension_insert___redArg(v_ext_1415_, v_env_1416_, v_declName_1417_, v_val_1418_, v_allowOverwrite_boxed_1420_);
return v_res_1421_;
}
}
LEAN_EXPORT lean_object* l_Lean_MapDeclarationExtension_insert(lean_object* v_00_u03b1_1422_, lean_object* v_ext_1423_, lean_object* v_env_1424_, lean_object* v_declName_1425_, lean_object* v_val_1426_, uint8_t v_allowOverwrite_1427_){
_start:
{
lean_object* v___x_1428_; 
v___x_1428_ = l_Lean_MapDeclarationExtension_insert___redArg(v_ext_1423_, v_env_1424_, v_declName_1425_, v_val_1426_, v_allowOverwrite_1427_);
return v___x_1428_;
}
}
LEAN_EXPORT lean_object* l_Lean_MapDeclarationExtension_insert___boxed(lean_object* v_00_u03b1_1429_, lean_object* v_ext_1430_, lean_object* v_env_1431_, lean_object* v_declName_1432_, lean_object* v_val_1433_, lean_object* v_allowOverwrite_1434_){
_start:
{
uint8_t v_allowOverwrite_boxed_1435_; lean_object* v_res_1436_; 
v_allowOverwrite_boxed_1435_ = lean_unbox(v_allowOverwrite_1434_);
v_res_1436_ = l_Lean_MapDeclarationExtension_insert(v_00_u03b1_1429_, v_ext_1430_, v_env_1431_, v_declName_1432_, v_val_1433_, v_allowOverwrite_boxed_1435_);
return v_res_1436_;
}
}
LEAN_EXPORT lean_object* l_Lean_MapDeclarationExtension_find_x3f___redArg(lean_object* v_ext_1437_, lean_object* v_env_1438_, lean_object* v_declName_1439_, lean_object* v_asyncMode_1440_, uint8_t v_level_1441_){
_start:
{
lean_object* v___x_1442_; lean_object* v___x_1443_; 
v___x_1442_ = lean_box(1);
v___x_1443_ = l_Lean_Environment_getModuleIdxFor_x3f(v_env_1438_, v_declName_1439_);
if (lean_obj_tag(v___x_1443_) == 0)
{
uint8_t v___x_1444_; lean_object* v___x_1445_; lean_object* v___x_1446_; 
v___x_1444_ = 0;
lean_inc(v_declName_1439_);
v___x_1445_ = l_Lean_PersistentEnvExtension_getState___redArg(v___x_1442_, v_ext_1437_, v_env_1438_, v_asyncMode_1440_, v_declName_1439_, v___x_1444_);
v___x_1446_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v___x_1445_, v_declName_1439_);
lean_dec(v_declName_1439_);
lean_dec(v___x_1445_);
return v___x_1446_;
}
else
{
lean_object* v_val_1447_; lean_object* v___x_1448_; lean_object* v___x_1449_; 
v_val_1447_ = lean_ctor_get(v___x_1443_, 0);
lean_inc(v_val_1447_);
lean_dec_ref_known(v___x_1443_, 1);
v___x_1448_ = l_Lean_PersistentEnvExtension_getModuleEntries___redArg(v___x_1442_, v_ext_1437_, v_env_1438_, v_val_1447_, v_level_1441_);
lean_dec(v_val_1447_);
lean_dec_ref(v_env_1438_);
v___x_1449_ = l_Lean_findSortedByName_x3f___redArg(v___x_1448_, v_declName_1439_);
lean_dec(v_declName_1439_);
lean_dec_ref(v___x_1448_);
if (lean_obj_tag(v___x_1449_) == 0)
{
lean_object* v___x_1450_; 
v___x_1450_ = lean_box(0);
return v___x_1450_;
}
else
{
lean_object* v_val_1451_; lean_object* v___x_1453_; uint8_t v_isShared_1454_; uint8_t v_isSharedCheck_1459_; 
v_val_1451_ = lean_ctor_get(v___x_1449_, 0);
v_isSharedCheck_1459_ = !lean_is_exclusive(v___x_1449_);
if (v_isSharedCheck_1459_ == 0)
{
v___x_1453_ = v___x_1449_;
v_isShared_1454_ = v_isSharedCheck_1459_;
goto v_resetjp_1452_;
}
else
{
lean_inc(v_val_1451_);
lean_dec(v___x_1449_);
v___x_1453_ = lean_box(0);
v_isShared_1454_ = v_isSharedCheck_1459_;
goto v_resetjp_1452_;
}
v_resetjp_1452_:
{
lean_object* v_snd_1455_; lean_object* v___x_1457_; 
v_snd_1455_ = lean_ctor_get(v_val_1451_, 1);
lean_inc(v_snd_1455_);
lean_dec(v_val_1451_);
if (v_isShared_1454_ == 0)
{
lean_ctor_set(v___x_1453_, 0, v_snd_1455_);
v___x_1457_ = v___x_1453_;
goto v_reusejp_1456_;
}
else
{
lean_object* v_reuseFailAlloc_1458_; 
v_reuseFailAlloc_1458_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1458_, 0, v_snd_1455_);
v___x_1457_ = v_reuseFailAlloc_1458_;
goto v_reusejp_1456_;
}
v_reusejp_1456_:
{
return v___x_1457_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_MapDeclarationExtension_find_x3f___redArg___boxed(lean_object* v_ext_1460_, lean_object* v_env_1461_, lean_object* v_declName_1462_, lean_object* v_asyncMode_1463_, lean_object* v_level_1464_){
_start:
{
uint8_t v_level_boxed_1465_; lean_object* v_res_1466_; 
v_level_boxed_1465_ = lean_unbox(v_level_1464_);
v_res_1466_ = l_Lean_MapDeclarationExtension_find_x3f___redArg(v_ext_1460_, v_env_1461_, v_declName_1462_, v_asyncMode_1463_, v_level_boxed_1465_);
lean_dec(v_asyncMode_1463_);
lean_dec_ref(v_ext_1460_);
return v_res_1466_;
}
}
LEAN_EXPORT lean_object* l_Lean_MapDeclarationExtension_find_x3f(lean_object* v_00_u03b1_1467_, lean_object* v_inst_1468_, lean_object* v_ext_1469_, lean_object* v_env_1470_, lean_object* v_declName_1471_, lean_object* v_asyncMode_1472_, uint8_t v_level_1473_){
_start:
{
lean_object* v___x_1474_; 
v___x_1474_ = l_Lean_MapDeclarationExtension_find_x3f___redArg(v_ext_1469_, v_env_1470_, v_declName_1471_, v_asyncMode_1472_, v_level_1473_);
return v___x_1474_;
}
}
LEAN_EXPORT lean_object* l_Lean_MapDeclarationExtension_find_x3f___boxed(lean_object* v_00_u03b1_1475_, lean_object* v_inst_1476_, lean_object* v_ext_1477_, lean_object* v_env_1478_, lean_object* v_declName_1479_, lean_object* v_asyncMode_1480_, lean_object* v_level_1481_){
_start:
{
uint8_t v_level_boxed_1482_; lean_object* v_res_1483_; 
v_level_boxed_1482_ = lean_unbox(v_level_1481_);
v_res_1483_ = l_Lean_MapDeclarationExtension_find_x3f(v_00_u03b1_1475_, v_inst_1476_, v_ext_1477_, v_env_1478_, v_declName_1479_, v_asyncMode_1480_, v_level_boxed_1482_);
lean_dec(v_asyncMode_1480_);
lean_dec_ref(v_ext_1477_);
lean_dec(v_inst_1476_);
return v_res_1483_;
}
}
LEAN_EXPORT uint8_t l_Lean_MapDeclarationExtension_contains___redArg(lean_object* v_ext_1484_, lean_object* v_env_1485_, lean_object* v_declName_1486_, lean_object* v_asyncMode_1487_){
_start:
{
lean_object* v___x_1488_; lean_object* v___x_1489_; 
v___x_1488_ = lean_box(1);
v___x_1489_ = l_Lean_Environment_getModuleIdxFor_x3f(v_env_1485_, v_declName_1486_);
if (lean_obj_tag(v___x_1489_) == 0)
{
uint8_t v___x_1490_; lean_object* v___x_1491_; uint8_t v___x_1492_; 
v___x_1490_ = 0;
lean_inc(v_declName_1486_);
v___x_1491_ = l_Lean_PersistentEnvExtension_getState___redArg(v___x_1488_, v_ext_1484_, v_env_1485_, v_asyncMode_1487_, v_declName_1486_, v___x_1490_);
v___x_1492_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_NameMap_contains_spec__0___redArg(v_declName_1486_, v___x_1491_);
lean_dec(v___x_1491_);
lean_dec(v_declName_1486_);
return v___x_1492_;
}
else
{
lean_object* v_val_1493_; uint8_t v___x_1494_; lean_object* v___x_1495_; lean_object* v___x_1496_; 
v_val_1493_ = lean_ctor_get(v___x_1489_, 0);
lean_inc(v_val_1493_);
lean_dec_ref_known(v___x_1489_, 1);
v___x_1494_ = 0;
v___x_1495_ = l_Lean_PersistentEnvExtension_getModuleEntries___redArg(v___x_1488_, v_ext_1484_, v_env_1485_, v_val_1493_, v___x_1494_);
lean_dec(v_val_1493_);
lean_dec_ref(v_env_1485_);
v___x_1496_ = l_Lean_findSortedByName_x3f___redArg(v___x_1495_, v_declName_1486_);
lean_dec(v_declName_1486_);
lean_dec_ref(v___x_1495_);
if (lean_obj_tag(v___x_1496_) == 0)
{
uint8_t v___x_1497_; 
v___x_1497_ = 0;
return v___x_1497_;
}
else
{
uint8_t v___x_1498_; 
lean_dec_ref_known(v___x_1496_, 1);
v___x_1498_ = 1;
return v___x_1498_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_MapDeclarationExtension_contains___redArg___boxed(lean_object* v_ext_1499_, lean_object* v_env_1500_, lean_object* v_declName_1501_, lean_object* v_asyncMode_1502_){
_start:
{
uint8_t v_res_1503_; lean_object* v_r_1504_; 
v_res_1503_ = l_Lean_MapDeclarationExtension_contains___redArg(v_ext_1499_, v_env_1500_, v_declName_1501_, v_asyncMode_1502_);
lean_dec(v_asyncMode_1502_);
lean_dec_ref(v_ext_1499_);
v_r_1504_ = lean_box(v_res_1503_);
return v_r_1504_;
}
}
LEAN_EXPORT uint8_t l_Lean_MapDeclarationExtension_contains(lean_object* v_00_u03b1_1505_, lean_object* v_inst_1506_, lean_object* v_ext_1507_, lean_object* v_env_1508_, lean_object* v_declName_1509_, lean_object* v_asyncMode_1510_){
_start:
{
uint8_t v___x_1511_; 
v___x_1511_ = l_Lean_MapDeclarationExtension_contains___redArg(v_ext_1507_, v_env_1508_, v_declName_1509_, v_asyncMode_1510_);
return v___x_1511_;
}
}
LEAN_EXPORT lean_object* l_Lean_MapDeclarationExtension_contains___boxed(lean_object* v_00_u03b1_1512_, lean_object* v_inst_1513_, lean_object* v_ext_1514_, lean_object* v_env_1515_, lean_object* v_declName_1516_, lean_object* v_asyncMode_1517_){
_start:
{
uint8_t v_res_1518_; lean_object* v_r_1519_; 
v_res_1518_ = l_Lean_MapDeclarationExtension_contains(v_00_u03b1_1512_, v_inst_1513_, v_ext_1514_, v_env_1515_, v_declName_1516_, v_asyncMode_1517_);
lean_dec(v_asyncMode_1517_);
lean_dec_ref(v_ext_1514_);
lean_dec(v_inst_1513_);
v_r_1519_ = lean_box(v_res_1518_);
return v_r_1519_;
}
}
lean_object* runtime_initialize_Lean_Environment(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_UInt_Lemmas(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_EnvExtension(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Environment(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_UInt_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_TagDeclarationExtension_instInhabited___aux__1 = _init_l_Lean_TagDeclarationExtension_instInhabited___aux__1();
lean_mark_persistent(l_Lean_TagDeclarationExtension_instInhabited___aux__1);
l_Lean_TagDeclarationExtension_instInhabited = _init_l_Lean_TagDeclarationExtension_instInhabited();
lean_mark_persistent(l_Lean_TagDeclarationExtension_instInhabited);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_EnvExtension(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam = _init_l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam();
lean_mark_persistent(l_Lean_SimplePersistentEnvExtensionDescr_name___autoParam);
l_Lean_mkTagDeclarationExtension___auto__1 = _init_l_Lean_mkTagDeclarationExtension___auto__1();
lean_mark_persistent(l_Lean_mkTagDeclarationExtension___auto__1);
l_Lean_mkMapDeclarationExtension___auto__3 = _init_l_Lean_mkMapDeclarationExtension___auto__3();
lean_mark_persistent(l_Lean_mkMapDeclarationExtension___auto__3);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Environment(uint8_t builtin);
lean_object* initialize_Init_Data_UInt_Lemmas(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_EnvExtension(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Environment(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_UInt_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_EnvExtension(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_EnvExtension(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_EnvExtension(builtin);
}
#ifdef __cplusplus
}
#endif
