// Lean compiler output
// Module: Lean.DeclKeyedMap
// Imports: public import Lean.ResolveName import Init.Data.Array.QSort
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
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_array_get(lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_Except_instMonad___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Except_instMonad___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Except_instMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Except_pure(lean_object*, lean_object*, lean_object*);
lean_object* l_Except_instMonad___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Except_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_find_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_imported_consts_find_mod_idx_cached(lean_object*, lean_object*, lean_object*);
lean_object* l_Array_instInhabited___redArg();
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
uint8_t l_Lean_PersistentHashMap_contains___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_ImportedConsts_empty___redArg();
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l_Except_bind(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_foldlMAux___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_empty___redArg();
lean_object* l_id___boxed(lean_object*, lean_object*);
lean_object* l_Lean_Name_quickLt___boxed(lean_object*, lean_object*);
lean_object* l_Lean_Environment_setExporting(lean_object*, uint8_t);
lean_object* l_Lean_Environment_getModuleIdxFor_x3f(lean_object*, lean_object*);
uint8_t lean_is_reserved_name(lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_erase___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_instKeyName___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_id___boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Lean_instKeyName___closed__0 = (const lean_object*)&l_Lean_instKeyName___closed__0_value;
static const lean_closure_object l_Lean_instKeyName___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Name_quickLt___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_instKeyName___closed__1 = (const lean_object*)&l_Lean_instKeyName___closed__1_value;
static const lean_ctor_object l_Lean_instKeyName___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_instKeyName___closed__0_value),((lean_object*)&l_Lean_instKeyName___closed__1_value)}};
static const lean_object* l_Lean_instKeyName___closed__2 = (const lean_object*)&l_Lean_instKeyName___closed__2_value;
LEAN_EXPORT const lean_object* l_Lean_instKeyName = (const lean_object*)&l_Lean_instKeyName___closed__2_value;
static lean_once_cell_t l_Lean_instInhabitedImportedDeclKeyedMap_default___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedImportedDeclKeyedMap_default___redArg___closed__0;
static const lean_array_object l_Lean_instInhabitedImportedDeclKeyedMap_default___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_instInhabitedImportedDeclKeyedMap_default___redArg___closed__1 = (const lean_object*)&l_Lean_instInhabitedImportedDeclKeyedMap_default___redArg___closed__1_value;
static lean_once_cell_t l_Lean_instInhabitedImportedDeclKeyedMap_default___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedImportedDeclKeyedMap_default___redArg___closed__2;
static lean_once_cell_t l_Lean_instInhabitedImportedDeclKeyedMap_default___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedImportedDeclKeyedMap_default___redArg___closed__3;
static lean_once_cell_t l_Lean_instInhabitedImportedDeclKeyedMap_default___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedImportedDeclKeyedMap_default___redArg___closed__4;
LEAN_EXPORT lean_object* l_Lean_instInhabitedImportedDeclKeyedMap_default___redArg();
LEAN_EXPORT lean_object* l_Lean_instInhabitedImportedDeclKeyedMap_default___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lean_instInhabitedImportedDeclKeyedMap_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedImportedDeclKeyedMap_default___closed__0;
LEAN_EXPORT lean_object* l_Lean_instInhabitedImportedDeclKeyedMap_default(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedImportedDeclKeyedMap_default___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedImportedDeclKeyedMap___redArg();
LEAN_EXPORT lean_object* l_Lean_instInhabitedImportedDeclKeyedMap___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedImportedDeclKeyedMap(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedImportedDeclKeyedMap___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_ImportedDeclKeyedMap_isOwned(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_isOwned___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___lam__1, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__0 = (const lean_object*)&l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__0_value;
static const lean_closure_object l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__1 = (const lean_object*)&l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__1_value;
static const lean_closure_object l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__2 = (const lean_object*)&l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__2_value;
static const lean_closure_object l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__3 = (const lean_object*)&l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__3_value;
static const lean_closure_object l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__4 = (const lean_object*)&l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__4_value;
static const lean_closure_object l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__5 = (const lean_object*)&l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__5_value;
static const lean_closure_object l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__6 = (const lean_object*)&l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__6_value;
static const lean_closure_object l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__7 = (const lean_object*)&l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__7_value;
static const lean_ctor_object l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__1_value),((lean_object*)&l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__2_value)}};
static const lean_object* l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__8 = (const lean_object*)&l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__8_value;
static const lean_ctor_object l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__8_value),((lean_object*)&l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__3_value),((lean_object*)&l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__4_value),((lean_object*)&l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__5_value),((lean_object*)&l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__6_value)}};
static const lean_object* l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__9 = (const lean_object*)&l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__9_value;
static const lean_ctor_object l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__9_value),((lean_object*)&l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__7_value)}};
static const lean_object* l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__10 = (const lean_object*)&l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__10_value;
static const lean_array_object l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__11 = (const lean_object*)&l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__11_value;
static const lean_ctor_object l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__11_value),((lean_object*)&l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__11_value)}};
static const lean_object* l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__12 = (const lean_object*)&l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__12_value;
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_sortOwned___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_sortOwned(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findIdx_x3f_go___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findIdx_x3f_go___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findIdx_x3f_go___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findIdx_x3f_go___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findIdx_x3f_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findIdx_x3f_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findIdx_x3f___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findIdx_x3f___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findIdx_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findIdx_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_valAt___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_valAt___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_valAt(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_valAt___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findOwned_x3f___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findOwned_x3f___redArg___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findOwned_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findOwned_x3f___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findOwned_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findOwned_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_ofModules___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_ofModules___redArg___lam__0___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_ofModules___redArg___lam__1(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_ofModules___redArg___lam__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_ofModules___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_ofModules___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_ofModules___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_ImportedDeclKeyedMap_ofModules___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ImportedDeclKeyedMap_ofModules___redArg___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ImportedDeclKeyedMap_ofModules___redArg___closed__0 = (const lean_object*)&l_Lean_ImportedDeclKeyedMap_ofModules___redArg___closed__0_value;
static const lean_closure_object l_Lean_ImportedDeclKeyedMap_ofModules___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ImportedDeclKeyedMap_ofModules___redArg___lam__1___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ImportedDeclKeyedMap_ofModules___redArg___closed__1 = (const lean_object*)&l_Lean_ImportedDeclKeyedMap_ofModules___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_ofModules___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_ofModules(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_find_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_find_x3f___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_find_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_find_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_ImportedDeclKeyedMap_contains___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_contains___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_ImportedDeclKeyedMap_contains(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_contains___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_foldM___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_foldM___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_foldM___redArg___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_foldM___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_foldM___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_foldM___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_foldM___redArg___lam__4___boxed(lean_object**);
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_foldM___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_foldM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_instInhabitedDeclKeyedMap_default___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedDeclKeyedMap_default___redArg___closed__0;
static lean_once_cell_t l_Lean_instInhabitedDeclKeyedMap_default___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedDeclKeyedMap_default___redArg___closed__1;
LEAN_EXPORT lean_object* l_Lean_instInhabitedDeclKeyedMap_default___redArg();
LEAN_EXPORT lean_object* l_Lean_instInhabitedDeclKeyedMap_default___redArg___boxed(lean_object*);
static lean_once_cell_t l_Lean_instInhabitedDeclKeyedMap_default___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedDeclKeyedMap_default___closed__0;
LEAN_EXPORT lean_object* l_Lean_instInhabitedDeclKeyedMap_default(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedDeclKeyedMap_default___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedDeclKeyedMap___redArg();
LEAN_EXPORT lean_object* l_Lean_instInhabitedDeclKeyedMap___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedDeclKeyedMap(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedDeclKeyedMap___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_DeclKeyedMap_find_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_DeclKeyedMap_find_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_DeclKeyedMap_contains___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_DeclKeyedMap_contains___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_DeclKeyedMap_contains(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_DeclKeyedMap_contains___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_DeclKeyedMap_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_DeclKeyedMap_insert(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_DeclKeyedMap_erase___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_DeclKeyedMap_erase(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_DeclKeyedMap_foldM___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_DeclKeyedMap_foldM___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_DeclKeyedMap_foldM___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_DeclKeyedMap_foldM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_DeclKeyedMap_fold___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_DeclKeyedMap_fold___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_DeclKeyedMap_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_DeclKeyedMap_toList___redArg___lam__0(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_DeclKeyedMap_toList___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_DeclKeyedMap_toList___redArg___lam__0, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_DeclKeyedMap_toList___redArg___closed__0 = (const lean_object*)&l_Lean_DeclKeyedMap_toList___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_DeclKeyedMap_toList___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_DeclKeyedMap_toList(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_DeclKeyedMap_isEmpty___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_DeclKeyedMap_isEmpty___redArg___lam__0___closed__0 = (const lean_object*)&l_Lean_DeclKeyedMap_isEmpty___redArg___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_DeclKeyedMap_isEmpty___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_DeclKeyedMap_isEmpty___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_DeclKeyedMap_isEmpty___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_DeclKeyedMap_isEmpty___redArg___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_DeclKeyedMap_isEmpty___redArg___closed__0 = (const lean_object*)&l_Lean_DeclKeyedMap_isEmpty___redArg___closed__0_value;
static const lean_closure_object l_Lean_DeclKeyedMap_isEmpty___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Except_instMonad___redArg___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_DeclKeyedMap_isEmpty___redArg___closed__1 = (const lean_object*)&l_Lean_DeclKeyedMap_isEmpty___redArg___closed__1_value;
static const lean_closure_object l_Lean_DeclKeyedMap_isEmpty___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Except_instMonad___redArg___lam__1, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_DeclKeyedMap_isEmpty___redArg___closed__2 = (const lean_object*)&l_Lean_DeclKeyedMap_isEmpty___redArg___closed__2_value;
static const lean_closure_object l_Lean_DeclKeyedMap_isEmpty___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Except_instMonad___redArg___lam__2___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_DeclKeyedMap_isEmpty___redArg___closed__3 = (const lean_object*)&l_Lean_DeclKeyedMap_isEmpty___redArg___closed__3_value;
static const lean_closure_object l_Lean_DeclKeyedMap_isEmpty___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Except_instMonad___redArg___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_DeclKeyedMap_isEmpty___redArg___closed__4 = (const lean_object*)&l_Lean_DeclKeyedMap_isEmpty___redArg___closed__4_value;
static const lean_closure_object l_Lean_DeclKeyedMap_isEmpty___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Except_map, .m_arity = 5, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Lean_DeclKeyedMap_isEmpty___redArg___closed__5 = (const lean_object*)&l_Lean_DeclKeyedMap_isEmpty___redArg___closed__5_value;
static const lean_ctor_object l_Lean_DeclKeyedMap_isEmpty___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_DeclKeyedMap_isEmpty___redArg___closed__5_value),((lean_object*)&l_Lean_DeclKeyedMap_isEmpty___redArg___closed__1_value)}};
static const lean_object* l_Lean_DeclKeyedMap_isEmpty___redArg___closed__6 = (const lean_object*)&l_Lean_DeclKeyedMap_isEmpty___redArg___closed__6_value;
static const lean_closure_object l_Lean_DeclKeyedMap_isEmpty___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Except_pure, .m_arity = 3, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Lean_DeclKeyedMap_isEmpty___redArg___closed__7 = (const lean_object*)&l_Lean_DeclKeyedMap_isEmpty___redArg___closed__7_value;
static const lean_ctor_object l_Lean_DeclKeyedMap_isEmpty___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_DeclKeyedMap_isEmpty___redArg___closed__6_value),((lean_object*)&l_Lean_DeclKeyedMap_isEmpty___redArg___closed__7_value),((lean_object*)&l_Lean_DeclKeyedMap_isEmpty___redArg___closed__2_value),((lean_object*)&l_Lean_DeclKeyedMap_isEmpty___redArg___closed__3_value),((lean_object*)&l_Lean_DeclKeyedMap_isEmpty___redArg___closed__4_value)}};
static const lean_object* l_Lean_DeclKeyedMap_isEmpty___redArg___closed__8 = (const lean_object*)&l_Lean_DeclKeyedMap_isEmpty___redArg___closed__8_value;
static const lean_closure_object l_Lean_DeclKeyedMap_isEmpty___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Except_bind, .m_arity = 5, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Lean_DeclKeyedMap_isEmpty___redArg___closed__9 = (const lean_object*)&l_Lean_DeclKeyedMap_isEmpty___redArg___closed__9_value;
static const lean_ctor_object l_Lean_DeclKeyedMap_isEmpty___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_DeclKeyedMap_isEmpty___redArg___closed__8_value),((lean_object*)&l_Lean_DeclKeyedMap_isEmpty___redArg___closed__9_value)}};
static const lean_object* l_Lean_DeclKeyedMap_isEmpty___redArg___closed__10 = (const lean_object*)&l_Lean_DeclKeyedMap_isEmpty___redArg___closed__10_value;
LEAN_EXPORT uint8_t l_Lean_DeclKeyedMap_isEmpty___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_DeclKeyedMap_isEmpty___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_DeclKeyedMap_isEmpty(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_DeclKeyedMap_isEmpty___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_object* _init_l_Lean_instInhabitedImportedDeclKeyedMap_default___redArg___closed__0(void){
_start:
{
lean_object* v___x_7_; 
v___x_7_ = l_Lean_ImportedConsts_empty___redArg();
return v___x_7_;
}
}
static lean_object* _init_l_Lean_instInhabitedImportedDeclKeyedMap_default___redArg___closed__2(void){
_start:
{
lean_object* v___x_10_; 
v___x_10_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_10_;
}
}
static lean_object* _init_l_Lean_instInhabitedImportedDeclKeyedMap_default___redArg___closed__3(void){
_start:
{
lean_object* v___x_11_; lean_object* v___x_12_; 
v___x_11_ = lean_obj_once(&l_Lean_instInhabitedImportedDeclKeyedMap_default___redArg___closed__2, &l_Lean_instInhabitedImportedDeclKeyedMap_default___redArg___closed__2_once, _init_l_Lean_instInhabitedImportedDeclKeyedMap_default___redArg___closed__2);
v___x_12_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_12_, 0, v___x_11_);
return v___x_12_;
}
}
static lean_object* _init_l_Lean_instInhabitedImportedDeclKeyedMap_default___redArg___closed__4(void){
_start:
{
lean_object* v___x_13_; lean_object* v___x_14_; lean_object* v___x_15_; lean_object* v___x_16_; 
v___x_13_ = lean_obj_once(&l_Lean_instInhabitedImportedDeclKeyedMap_default___redArg___closed__3, &l_Lean_instInhabitedImportedDeclKeyedMap_default___redArg___closed__3_once, _init_l_Lean_instInhabitedImportedDeclKeyedMap_default___redArg___closed__3);
v___x_14_ = ((lean_object*)(l_Lean_instInhabitedImportedDeclKeyedMap_default___redArg___closed__1));
v___x_15_ = lean_obj_once(&l_Lean_instInhabitedImportedDeclKeyedMap_default___redArg___closed__0, &l_Lean_instInhabitedImportedDeclKeyedMap_default___redArg___closed__0_once, _init_l_Lean_instInhabitedImportedDeclKeyedMap_default___redArg___closed__0);
v___x_16_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_16_, 0, v___x_15_);
lean_ctor_set(v___x_16_, 1, v___x_14_);
lean_ctor_set(v___x_16_, 2, v___x_14_);
lean_ctor_set(v___x_16_, 3, v___x_13_);
return v___x_16_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedImportedDeclKeyedMap_default___redArg(){
_start:
{
lean_object* v___x_18_; 
v___x_18_ = lean_obj_once(&l_Lean_instInhabitedImportedDeclKeyedMap_default___redArg___closed__4, &l_Lean_instInhabitedImportedDeclKeyedMap_default___redArg___closed__4_once, _init_l_Lean_instInhabitedImportedDeclKeyedMap_default___redArg___closed__4);
return v___x_18_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedImportedDeclKeyedMap_default___redArg___boxed(lean_object* v___dummy_19_){
_start:
{
lean_object* v_res_20_; 
v_res_20_ = l_Lean_instInhabitedImportedDeclKeyedMap_default___redArg();
return v_res_20_;
}
}
static lean_object* _init_l_Lean_instInhabitedImportedDeclKeyedMap_default___closed__0(void){
_start:
{
lean_object* v___x_21_; 
v___x_21_ = l_Lean_instInhabitedImportedDeclKeyedMap_default___redArg();
return v___x_21_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedImportedDeclKeyedMap_default(lean_object* v_00_u03ba_22_, lean_object* v_00_u03b1_23_, lean_object* v_inst_24_, lean_object* v_inst_25_){
_start:
{
lean_object* v___x_26_; 
v___x_26_ = lean_obj_once(&l_Lean_instInhabitedImportedDeclKeyedMap_default___closed__0, &l_Lean_instInhabitedImportedDeclKeyedMap_default___closed__0_once, _init_l_Lean_instInhabitedImportedDeclKeyedMap_default___closed__0);
return v___x_26_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedImportedDeclKeyedMap_default___boxed(lean_object* v_00_u03ba_27_, lean_object* v_00_u03b1_28_, lean_object* v_inst_29_, lean_object* v_inst_30_){
_start:
{
lean_object* v_res_31_; 
v_res_31_ = l_Lean_instInhabitedImportedDeclKeyedMap_default(v_00_u03ba_27_, v_00_u03b1_28_, v_inst_29_, v_inst_30_);
lean_dec_ref(v_inst_30_);
lean_dec_ref(v_inst_29_);
return v_res_31_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedImportedDeclKeyedMap___redArg(){
_start:
{
lean_object* v___x_33_; 
v___x_33_ = lean_obj_once(&l_Lean_instInhabitedImportedDeclKeyedMap_default___closed__0, &l_Lean_instInhabitedImportedDeclKeyedMap_default___closed__0_once, _init_l_Lean_instInhabitedImportedDeclKeyedMap_default___closed__0);
return v___x_33_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedImportedDeclKeyedMap___redArg___boxed(lean_object* v___dummy_34_){
_start:
{
lean_object* v_res_35_; 
v_res_35_ = l_Lean_instInhabitedImportedDeclKeyedMap___redArg();
return v_res_35_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedImportedDeclKeyedMap(lean_object* v_a_36_, lean_object* v_a_37_, lean_object* v_a_38_, lean_object* v_a_39_){
_start:
{
lean_object* v___x_40_; 
v___x_40_ = lean_obj_once(&l_Lean_instInhabitedImportedDeclKeyedMap_default___closed__0, &l_Lean_instInhabitedImportedDeclKeyedMap_default___closed__0_once, _init_l_Lean_instInhabitedImportedDeclKeyedMap_default___closed__0);
return v___x_40_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedImportedDeclKeyedMap___boxed(lean_object* v_a_41_, lean_object* v_a_42_, lean_object* v_a_43_, lean_object* v_a_44_){
_start:
{
lean_object* v_res_45_; 
v_res_45_ = l_Lean_instInhabitedImportedDeclKeyedMap(v_a_41_, v_a_42_, v_a_43_, v_a_44_);
lean_dec_ref(v_a_44_);
lean_dec_ref(v_a_43_);
return v_res_45_;
}
}
LEAN_EXPORT uint8_t l_Lean_ImportedDeclKeyedMap_isOwned(lean_object* v_env_46_, lean_object* v_n_47_){
_start:
{
uint8_t v___x_48_; lean_object* v___x_49_; lean_object* v___x_50_; 
v___x_48_ = 0;
lean_inc_ref(v_env_46_);
v___x_49_ = l_Lean_Environment_setExporting(v_env_46_, v___x_48_);
v___x_50_ = l_Lean_Environment_getModuleIdxFor_x3f(v___x_49_, v_n_47_);
lean_dec_ref(v___x_49_);
if (lean_obj_tag(v___x_50_) == 0)
{
uint8_t v___x_51_; 
v___x_51_ = lean_is_reserved_name(v_env_46_, v_n_47_);
if (v___x_51_ == 0)
{
uint8_t v___x_52_; 
v___x_52_ = 1;
return v___x_52_;
}
else
{
return v___x_48_;
}
}
else
{
lean_dec_ref_known(v___x_50_, 1);
lean_dec(v_n_47_);
lean_dec_ref(v_env_46_);
return v___x_48_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_isOwned___boxed(lean_object* v_env_53_, lean_object* v_n_54_){
_start:
{
uint8_t v_res_55_; lean_object* v_r_56_; 
v_res_55_ = l_Lean_ImportedDeclKeyedMap_isOwned(v_env_53_, v_n_54_);
v_r_56_ = lean_box(v_res_55_);
return v_r_56_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___lam__0(lean_object* v_inst_57_, lean_object* v_x1_58_, lean_object* v_x2_59_){
_start:
{
lean_object* v_snd_60_; lean_object* v_fst_61_; lean_object* v_snd_62_; lean_object* v_fst_63_; lean_object* v_snd_64_; lean_object* v___x_66_; uint8_t v_isShared_67_; uint8_t v_isSharedCheck_81_; 
v_snd_60_ = lean_ctor_get(v_x2_59_, 1);
lean_inc(v_snd_60_);
lean_dec_ref(v_x2_59_);
v_fst_61_ = lean_ctor_get(v_x1_58_, 0);
v_snd_62_ = lean_ctor_get(v_x1_58_, 1);
v_fst_63_ = lean_ctor_get(v_snd_60_, 0);
v_snd_64_ = lean_ctor_get(v_snd_60_, 1);
v_isSharedCheck_81_ = !lean_is_exclusive(v_snd_60_);
if (v_isSharedCheck_81_ == 0)
{
v___x_66_ = v_snd_60_;
v_isShared_67_ = v_isSharedCheck_81_;
goto v_resetjp_65_;
}
else
{
lean_inc(v_snd_64_);
lean_inc(v_fst_63_);
lean_dec(v_snd_60_);
v___x_66_ = lean_box(0);
v_isShared_67_ = v_isSharedCheck_81_;
goto v_resetjp_65_;
}
v_resetjp_65_:
{
lean_object* v___x_74_; lean_object* v___x_75_; lean_object* v___x_76_; uint8_t v___x_77_; 
v___x_74_ = lean_array_get_size(v_fst_61_);
v___x_75_ = lean_unsigned_to_nat(1u);
v___x_76_ = lean_nat_sub(v___x_74_, v___x_75_);
v___x_77_ = lean_nat_dec_lt(v___x_76_, v___x_74_);
if (v___x_77_ == 0)
{
lean_inc(v_snd_62_);
lean_inc(v_fst_61_);
lean_dec(v___x_76_);
lean_dec_ref(v_x1_58_);
lean_dec_ref(v_inst_57_);
goto v___jp_68_;
}
else
{
lean_object* v___x_78_; lean_object* v___x_79_; uint8_t v___x_80_; 
v___x_78_ = lean_array_fget_borrowed(v_fst_61_, v___x_76_);
lean_dec(v___x_76_);
lean_inc(v_fst_63_);
lean_inc(v___x_78_);
v___x_79_ = lean_apply_2(v_inst_57_, v___x_78_, v_fst_63_);
v___x_80_ = lean_unbox(v___x_79_);
if (v___x_80_ == 0)
{
lean_inc(v_snd_62_);
lean_inc(v_fst_61_);
lean_dec_ref(v_x1_58_);
goto v___jp_68_;
}
else
{
lean_del_object(v___x_66_);
lean_dec(v_snd_64_);
lean_dec(v_fst_63_);
return v_x1_58_;
}
}
v___jp_68_:
{
lean_object* v___x_69_; lean_object* v___x_70_; lean_object* v___x_72_; 
v___x_69_ = lean_array_push(v_fst_61_, v_fst_63_);
v___x_70_ = lean_array_push(v_snd_62_, v_snd_64_);
if (v_isShared_67_ == 0)
{
lean_ctor_set(v___x_66_, 1, v___x_70_);
lean_ctor_set(v___x_66_, 0, v___x_69_);
v___x_72_ = v___x_66_;
goto v_reusejp_71_;
}
else
{
lean_object* v_reuseFailAlloc_73_; 
v_reuseFailAlloc_73_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_73_, 0, v___x_69_);
lean_ctor_set(v_reuseFailAlloc_73_, 1, v___x_70_);
v___x_72_ = v_reuseFailAlloc_73_;
goto v_reusejp_71_;
}
v_reusejp_71_:
{
return v___x_72_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___lam__1(lean_object* v_i_82_, lean_object* v_a_83_, lean_object* v_x_84_){
_start:
{
lean_object* v___x_85_; 
v___x_85_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_85_, 0, v_i_82_);
lean_ctor_set(v___x_85_, 1, v_a_83_);
return v___x_85_;
}
}
LEAN_EXPORT uint8_t l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___lam__2(lean_object* v_inst_86_, lean_object* v_inst_87_, lean_object* v_x_88_, lean_object* v_x_89_){
_start:
{
lean_object* v_snd_90_; lean_object* v_snd_91_; lean_object* v_fst_92_; lean_object* v_fst_93_; lean_object* v_fst_94_; lean_object* v_fst_95_; lean_object* v_lt_96_; lean_object* v___x_97_; uint8_t v___x_98_; 
v_snd_90_ = lean_ctor_get(v_x_88_, 1);
lean_inc(v_snd_90_);
v_snd_91_ = lean_ctor_get(v_x_89_, 1);
lean_inc(v_snd_91_);
v_fst_92_ = lean_ctor_get(v_x_88_, 0);
lean_inc(v_fst_92_);
lean_dec_ref(v_x_88_);
v_fst_93_ = lean_ctor_get(v_snd_90_, 0);
lean_inc_n(v_fst_93_, 2);
lean_dec(v_snd_90_);
v_fst_94_ = lean_ctor_get(v_x_89_, 0);
lean_inc(v_fst_94_);
lean_dec_ref(v_x_89_);
v_fst_95_ = lean_ctor_get(v_snd_91_, 0);
lean_inc_n(v_fst_95_, 2);
lean_dec(v_snd_91_);
v_lt_96_ = lean_ctor_get(v_inst_86_, 1);
lean_inc_ref(v_lt_96_);
lean_dec_ref(v_inst_86_);
v___x_97_ = lean_apply_2(v_lt_96_, v_fst_93_, v_fst_95_);
v___x_98_ = lean_unbox(v___x_97_);
if (v___x_98_ == 0)
{
lean_object* v___x_99_; uint8_t v___x_100_; 
v___x_99_ = lean_apply_2(v_inst_87_, v_fst_93_, v_fst_95_);
v___x_100_ = lean_unbox(v___x_99_);
if (v___x_100_ == 0)
{
uint8_t v___x_101_; 
lean_dec(v_fst_94_);
lean_dec(v_fst_92_);
v___x_101_ = lean_unbox(v___x_99_);
return v___x_101_;
}
else
{
uint8_t v___x_102_; 
v___x_102_ = lean_nat_dec_lt(v_fst_94_, v_fst_92_);
lean_dec(v_fst_92_);
lean_dec(v_fst_94_);
return v___x_102_;
}
}
else
{
uint8_t v___x_103_; 
lean_dec(v_fst_95_);
lean_dec(v_fst_94_);
lean_dec(v_fst_93_);
lean_dec(v_fst_92_);
lean_dec_ref(v_inst_87_);
v___x_103_ = lean_unbox(v___x_97_);
return v___x_103_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___lam__2___boxed(lean_object* v_inst_104_, lean_object* v_inst_105_, lean_object* v_x_106_, lean_object* v_x_107_){
_start:
{
uint8_t v_res_108_; lean_object* v_r_109_; 
v_res_108_ = l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___lam__2(v_inst_104_, v_inst_105_, v_x_106_, v_x_107_);
v_r_109_ = lean_box(v_res_108_);
return v_r_109_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_sortOwned___redArg(lean_object* v_inst_134_, lean_object* v_inst_135_, lean_object* v_es_136_){
_start:
{
lean_object* v___f_137_; lean_object* v___f_138_; lean_object* v___x_139_; size_t v_sz_140_; size_t v___x_141_; lean_object* v_es_142_; lean_object* v___x_143_; lean_object* v___y_145_; lean_object* v___x_151_; uint8_t v___x_152_; 
lean_inc_ref(v_inst_134_);
v___f_137_ = lean_alloc_closure((void*)(l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___lam__0), 3, 1);
lean_closure_set(v___f_137_, 0, v_inst_134_);
v___f_138_ = ((lean_object*)(l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__0));
v___x_139_ = ((lean_object*)(l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__10));
v_sz_140_ = lean_array_size(v_es_136_);
v___x_141_ = ((size_t)0ULL);
lean_inc_ref(v_es_136_);
v_es_142_ = l___private_Init_Data_Array_Basic_0__Array_mapFinIdxMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_139_, v_es_136_, v___f_138_, v_sz_140_, v___x_141_, v_es_136_);
v___x_143_ = lean_unsigned_to_nat(0u);
v___x_151_ = lean_array_get_size(v_es_142_);
v___x_152_ = lean_nat_dec_eq(v___x_151_, v___x_143_);
if (v___x_152_ == 0)
{
lean_object* v___f_153_; lean_object* v___y_155_; lean_object* v___y_156_; lean_object* v___x_158_; lean_object* v___x_159_; lean_object* v___y_161_; uint8_t v___x_163_; 
v___f_153_ = lean_alloc_closure((void*)(l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___lam__2___boxed), 4, 2);
lean_closure_set(v___f_153_, 0, v_inst_135_);
lean_closure_set(v___f_153_, 1, v_inst_134_);
v___x_158_ = lean_unsigned_to_nat(1u);
v___x_159_ = lean_nat_sub(v___x_151_, v___x_158_);
v___x_163_ = lean_nat_dec_le(v___x_143_, v___x_159_);
if (v___x_163_ == 0)
{
lean_inc(v___x_159_);
v___y_161_ = v___x_159_;
goto v___jp_160_;
}
else
{
v___y_161_ = v___x_143_;
goto v___jp_160_;
}
v___jp_154_:
{
lean_object* v___x_157_; 
v___x_157_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort(lean_box(0), v___f_153_, v___x_151_, v_es_142_, v___y_155_, v___y_156_, lean_box(0), lean_box(0), lean_box(0));
lean_dec(v___y_156_);
v___y_145_ = v___x_157_;
goto v___jp_144_;
}
v___jp_160_:
{
uint8_t v___x_162_; 
v___x_162_ = lean_nat_dec_le(v___y_161_, v___x_159_);
if (v___x_162_ == 0)
{
lean_dec(v___x_159_);
lean_inc(v___y_161_);
v___y_155_ = v___y_161_;
v___y_156_ = v___y_161_;
goto v___jp_154_;
}
else
{
v___y_155_ = v___y_161_;
v___y_156_ = v___x_159_;
goto v___jp_154_;
}
}
}
else
{
lean_dec_ref(v_inst_135_);
lean_dec_ref(v_inst_134_);
v___y_145_ = v_es_142_;
goto v___jp_144_;
}
v___jp_144_:
{
lean_object* v___x_146_; lean_object* v___x_147_; uint8_t v___x_148_; 
v___x_146_ = ((lean_object*)(l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__12));
v___x_147_ = lean_array_get_size(v___y_145_);
v___x_148_ = lean_nat_dec_lt(v___x_143_, v___x_147_);
if (v___x_148_ == 0)
{
lean_dec_ref(v___y_145_);
lean_dec_ref(v___f_137_);
return v___x_146_;
}
else
{
size_t v___x_149_; lean_object* v___x_150_; 
v___x_149_ = lean_usize_of_nat(v___x_147_);
v___x_150_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_139_, v___f_137_, v___y_145_, v___x_141_, v___x_149_, v___x_146_);
return v___x_150_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_sortOwned(lean_object* v_00_u03ba_164_, lean_object* v_00_u03b1_165_, lean_object* v_inst_166_, lean_object* v_inst_167_, lean_object* v_es_168_){
_start:
{
lean_object* v___x_169_; 
v___x_169_ = l_Lean_ImportedDeclKeyedMap_sortOwned___redArg(v_inst_166_, v_inst_167_, v_es_168_);
return v___x_169_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findIdx_x3f_go___flat___redArg(lean_object* v_declName_170_, lean_object* v_lt_171_, lean_object* v_ks_172_, lean_object* v_k_173_, lean_object* v_lo_174_, lean_object* v_hi_175_){
_start:
{
uint8_t v___x_176_; 
v___x_176_ = lean_nat_dec_lt(v_lo_174_, v_hi_175_);
if (v___x_176_ == 0)
{
lean_object* v___x_177_; 
lean_dec(v_hi_175_);
lean_dec(v_lo_174_);
lean_dec(v_k_173_);
lean_dec_ref(v_lt_171_);
v___x_177_ = lean_box(0);
return v___x_177_;
}
else
{
lean_object* v___x_178_; lean_object* v___x_179_; lean_object* v_mid_180_; lean_object* v___x_181_; uint8_t v___x_182_; 
v___x_178_ = lean_nat_add(v_lo_174_, v_hi_175_);
v___x_179_ = lean_unsigned_to_nat(1u);
v_mid_180_ = lean_nat_shiftr(v___x_178_, v___x_179_);
lean_dec(v___x_178_);
v___x_181_ = lean_array_get_size(v_ks_172_);
v___x_182_ = lean_nat_dec_lt(v_mid_180_, v___x_181_);
if (v___x_182_ == 0)
{
lean_object* v___x_183_; 
lean_dec(v_mid_180_);
lean_dec(v_hi_175_);
lean_dec(v_lo_174_);
lean_dec(v_k_173_);
lean_dec_ref(v_lt_171_);
v___x_183_ = lean_box(0);
return v___x_183_;
}
else
{
lean_object* v_k_x27_184_; lean_object* v___x_185_; uint8_t v___x_186_; 
v_k_x27_184_ = lean_array_fget_borrowed(v_ks_172_, v_mid_180_);
lean_inc_ref(v_lt_171_);
lean_inc(v_k_173_);
lean_inc(v_k_x27_184_);
v___x_185_ = lean_apply_2(v_lt_171_, v_k_x27_184_, v_k_173_);
v___x_186_ = lean_unbox(v___x_185_);
if (v___x_186_ == 0)
{
lean_object* v___x_187_; uint8_t v___x_188_; 
lean_dec(v_hi_175_);
lean_inc_ref(v_lt_171_);
lean_inc(v_k_x27_184_);
lean_inc(v_k_173_);
v___x_187_ = lean_apply_2(v_lt_171_, v_k_173_, v_k_x27_184_);
v___x_188_ = lean_unbox(v___x_187_);
if (v___x_188_ == 0)
{
lean_object* v___x_189_; 
lean_dec(v_lo_174_);
lean_dec(v_k_173_);
lean_dec_ref(v_lt_171_);
v___x_189_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_189_, 0, v_mid_180_);
return v___x_189_;
}
else
{
v_hi_175_ = v_mid_180_;
goto _start;
}
}
else
{
lean_object* v___x_191_; 
lean_dec(v_lo_174_);
v___x_191_ = lean_nat_add(v_mid_180_, v___x_179_);
lean_dec(v_mid_180_);
v_lo_174_ = v___x_191_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findIdx_x3f_go___flat___redArg___boxed(lean_object* v_declName_193_, lean_object* v_lt_194_, lean_object* v_ks_195_, lean_object* v_k_196_, lean_object* v_lo_197_, lean_object* v_hi_198_){
_start:
{
lean_object* v_res_199_; 
v_res_199_ = l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findIdx_x3f_go___flat___redArg(v_declName_193_, v_lt_194_, v_ks_195_, v_k_196_, v_lo_197_, v_hi_198_);
lean_dec_ref(v_ks_195_);
lean_dec_ref(v_declName_193_);
return v_res_199_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findIdx_x3f_go___flat(lean_object* v_00_u03ba_200_, lean_object* v_declName_201_, lean_object* v_lt_202_, lean_object* v_ks_203_, lean_object* v_k_204_, lean_object* v_lo_205_, lean_object* v_hi_206_){
_start:
{
lean_object* v___x_207_; 
v___x_207_ = l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findIdx_x3f_go___flat___redArg(v_declName_201_, v_lt_202_, v_ks_203_, v_k_204_, v_lo_205_, v_hi_206_);
return v___x_207_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findIdx_x3f_go___flat___boxed(lean_object* v_00_u03ba_208_, lean_object* v_declName_209_, lean_object* v_lt_210_, lean_object* v_ks_211_, lean_object* v_k_212_, lean_object* v_lo_213_, lean_object* v_hi_214_){
_start:
{
lean_object* v_res_215_; 
v_res_215_ = l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findIdx_x3f_go___flat(v_00_u03ba_208_, v_declName_209_, v_lt_210_, v_ks_211_, v_k_212_, v_lo_213_, v_hi_214_);
lean_dec_ref(v_ks_211_);
lean_dec_ref(v_declName_209_);
return v_res_215_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findIdx_x3f_go(lean_object* v_00_u03ba_216_, lean_object* v_inst_217_, lean_object* v_ks_218_, lean_object* v_k_219_, lean_object* v_lo_220_, lean_object* v_hi_221_){
_start:
{
lean_object* v___f_222_; lean_object* v___f_223_; lean_object* v___x_224_; 
v___f_222_ = lean_ctor_get(v_inst_217_, 0);
lean_inc_ref(v___f_222_);
v___f_223_ = lean_ctor_get(v_inst_217_, 1);
lean_inc_ref(v___f_223_);
lean_dec_ref(v_inst_217_);
v___x_224_ = l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findIdx_x3f_go___flat___redArg(v___f_222_, v___f_223_, v_ks_218_, v_k_219_, v_lo_220_, v_hi_221_);
lean_dec_ref(v___f_222_);
return v___x_224_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findIdx_x3f_go___boxed(lean_object* v_00_u03ba_225_, lean_object* v_inst_226_, lean_object* v_ks_227_, lean_object* v_k_228_, lean_object* v_lo_229_, lean_object* v_hi_230_){
_start:
{
lean_object* v_res_231_; 
v_res_231_ = l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findIdx_x3f_go(v_00_u03ba_225_, v_inst_226_, v_ks_227_, v_k_228_, v_lo_229_, v_hi_230_);
lean_dec_ref(v_ks_227_);
return v_res_231_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findIdx_x3f___redArg(lean_object* v_inst_232_, lean_object* v_ks_233_, lean_object* v_k_234_){
_start:
{
lean_object* v___f_235_; lean_object* v___f_236_; lean_object* v___x_237_; lean_object* v___x_238_; lean_object* v___x_239_; 
v___f_235_ = lean_ctor_get(v_inst_232_, 0);
lean_inc_ref(v___f_235_);
v___f_236_ = lean_ctor_get(v_inst_232_, 1);
lean_inc_ref(v___f_236_);
lean_dec_ref(v_inst_232_);
v___x_237_ = lean_unsigned_to_nat(0u);
v___x_238_ = lean_array_get_size(v_ks_233_);
v___x_239_ = l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findIdx_x3f_go___flat___redArg(v___f_235_, v___f_236_, v_ks_233_, v_k_234_, v___x_237_, v___x_238_);
lean_dec_ref(v___f_235_);
return v___x_239_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findIdx_x3f___redArg___boxed(lean_object* v_inst_240_, lean_object* v_ks_241_, lean_object* v_k_242_){
_start:
{
lean_object* v_res_243_; 
v_res_243_ = l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findIdx_x3f___redArg(v_inst_240_, v_ks_241_, v_k_242_);
lean_dec_ref(v_ks_241_);
return v_res_243_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findIdx_x3f(lean_object* v_00_u03ba_244_, lean_object* v_inst_245_, lean_object* v_ks_246_, lean_object* v_k_247_){
_start:
{
lean_object* v___x_248_; 
v___x_248_ = l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findIdx_x3f___redArg(v_inst_245_, v_ks_246_, v_k_247_);
return v___x_248_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findIdx_x3f___boxed(lean_object* v_00_u03ba_249_, lean_object* v_inst_250_, lean_object* v_ks_251_, lean_object* v_k_252_){
_start:
{
lean_object* v_res_253_; 
v_res_253_ = l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findIdx_x3f(v_00_u03ba_249_, v_inst_250_, v_ks_251_, v_k_252_);
lean_dec_ref(v_ks_251_);
return v_res_253_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_valAt___redArg(lean_object* v_inst_254_, lean_object* v_vs_255_, lean_object* v_j_256_){
_start:
{
lean_object* v___x_257_; lean_object* v___x_258_; uint8_t v___x_259_; 
v___x_257_ = lean_array_get_size(v_vs_255_);
v___x_258_ = lean_unsigned_to_nat(0u);
v___x_259_ = lean_nat_dec_eq(v___x_257_, v___x_258_);
if (v___x_259_ == 0)
{
lean_object* v___x_260_; 
v___x_260_ = lean_array_get_borrowed(v_inst_254_, v_vs_255_, v_j_256_);
lean_inc(v___x_260_);
return v___x_260_;
}
else
{
lean_inc(v_inst_254_);
return v_inst_254_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_valAt___redArg___boxed(lean_object* v_inst_261_, lean_object* v_vs_262_, lean_object* v_j_263_){
_start:
{
lean_object* v_res_264_; 
v_res_264_ = l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_valAt___redArg(v_inst_261_, v_vs_262_, v_j_263_);
lean_dec(v_j_263_);
lean_dec_ref(v_vs_262_);
lean_dec(v_inst_261_);
return v_res_264_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_valAt(lean_object* v_00_u03b1_265_, lean_object* v_inst_266_, lean_object* v_vs_267_, lean_object* v_j_268_){
_start:
{
lean_object* v___x_269_; lean_object* v___x_270_; uint8_t v___x_271_; 
v___x_269_ = lean_array_get_size(v_vs_267_);
v___x_270_ = lean_unsigned_to_nat(0u);
v___x_271_ = lean_nat_dec_eq(v___x_269_, v___x_270_);
if (v___x_271_ == 0)
{
lean_object* v___x_272_; 
v___x_272_ = lean_array_get_borrowed(v_inst_266_, v_vs_267_, v_j_268_);
lean_inc(v___x_272_);
return v___x_272_;
}
else
{
lean_inc(v_inst_266_);
return v_inst_266_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_valAt___boxed(lean_object* v_00_u03b1_273_, lean_object* v_inst_274_, lean_object* v_vs_275_, lean_object* v_j_276_){
_start:
{
lean_object* v_res_277_; 
v_res_277_ = l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_valAt(v_00_u03b1_273_, v_inst_274_, v_vs_275_, v_j_276_);
lean_dec(v_j_276_);
lean_dec_ref(v_vs_275_);
lean_dec(v_inst_274_);
return v_res_277_;
}
}
static lean_object* _init_l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findOwned_x3f___redArg___closed__0(void){
_start:
{
lean_object* v___x_278_; 
v___x_278_ = l_Array_instInhabited___redArg();
return v___x_278_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findOwned_x3f___redArg(lean_object* v_inst_279_, lean_object* v_inst_280_, lean_object* v_m_281_, lean_object* v_k_282_){
_start:
{
lean_object* v_consts_283_; lean_object* v_ownedKeys_284_; lean_object* v_ownedVals_285_; lean_object* v___x_286_; lean_object* v___x_287_; uint8_t v___x_288_; 
v_consts_283_ = lean_ctor_get(v_m_281_, 0);
v_ownedKeys_284_ = lean_ctor_get(v_m_281_, 1);
v_ownedVals_285_ = lean_ctor_get(v_m_281_, 2);
v___x_286_ = lean_array_get_size(v_ownedKeys_284_);
v___x_287_ = lean_unsigned_to_nat(0u);
v___x_288_ = lean_nat_dec_eq(v___x_286_, v___x_287_);
if (v___x_288_ == 0)
{
lean_object* v_declName_289_; lean_object* v_cache_x3f_290_; lean_object* v___x_291_; lean_object* v___x_292_; uint8_t v_isZero_293_; 
v_declName_289_ = lean_ctor_get(v_inst_279_, 0);
v_cache_x3f_290_ = lean_ctor_get(v_consts_283_, 0);
lean_inc_ref(v_declName_289_);
lean_inc(v_k_282_);
v___x_291_ = lean_apply_1(v_declName_289_, v_k_282_);
v___x_292_ = lean_imported_consts_find_mod_idx_cached(v_cache_x3f_290_, v_consts_283_, v___x_291_);
lean_dec(v___x_291_);
v_isZero_293_ = lean_nat_dec_eq(v___x_292_, v___x_287_);
if (v_isZero_293_ == 1)
{
lean_object* v___x_294_; 
lean_dec(v___x_292_);
lean_dec(v_k_282_);
lean_dec(v_inst_280_);
lean_dec_ref(v_inst_279_);
v___x_294_ = lean_box(0);
return v___x_294_;
}
else
{
lean_object* v___x_295_; lean_object* v_one_296_; lean_object* v_n_297_; lean_object* v___x_298_; lean_object* v___x_299_; 
v___x_295_ = lean_obj_once(&l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findOwned_x3f___redArg___closed__0, &l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findOwned_x3f___redArg___closed__0_once, _init_l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findOwned_x3f___redArg___closed__0);
v_one_296_ = lean_unsigned_to_nat(1u);
v_n_297_ = lean_nat_sub(v___x_292_, v_one_296_);
lean_dec(v___x_292_);
v___x_298_ = lean_array_get_borrowed(v___x_295_, v_ownedKeys_284_, v_n_297_);
v___x_299_ = l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findIdx_x3f___redArg(v_inst_279_, v___x_298_, v_k_282_);
if (lean_obj_tag(v___x_299_) == 0)
{
lean_object* v___x_300_; 
lean_dec(v_n_297_);
lean_dec(v_inst_280_);
v___x_300_ = lean_box(0);
return v___x_300_;
}
else
{
lean_object* v_val_301_; lean_object* v___x_303_; uint8_t v_isShared_304_; uint8_t v_isSharedCheck_315_; 
v_val_301_ = lean_ctor_get(v___x_299_, 0);
v_isSharedCheck_315_ = !lean_is_exclusive(v___x_299_);
if (v_isSharedCheck_315_ == 0)
{
v___x_303_ = v___x_299_;
v_isShared_304_ = v_isSharedCheck_315_;
goto v_resetjp_302_;
}
else
{
lean_inc(v_val_301_);
lean_dec(v___x_299_);
v___x_303_ = lean_box(0);
v_isShared_304_ = v_isSharedCheck_315_;
goto v_resetjp_302_;
}
v_resetjp_302_:
{
lean_object* v___x_305_; lean_object* v___x_306_; uint8_t v___x_307_; 
v___x_305_ = lean_array_get_borrowed(v___x_295_, v_ownedVals_285_, v_n_297_);
lean_dec(v_n_297_);
v___x_306_ = lean_array_get_size(v___x_305_);
v___x_307_ = lean_nat_dec_eq(v___x_306_, v___x_287_);
if (v___x_307_ == 0)
{
lean_object* v___x_308_; lean_object* v___x_310_; 
v___x_308_ = lean_array_get(v_inst_280_, v___x_305_, v_val_301_);
lean_dec(v_val_301_);
lean_dec(v_inst_280_);
if (v_isShared_304_ == 0)
{
lean_ctor_set(v___x_303_, 0, v___x_308_);
v___x_310_ = v___x_303_;
goto v_reusejp_309_;
}
else
{
lean_object* v_reuseFailAlloc_311_; 
v_reuseFailAlloc_311_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_311_, 0, v___x_308_);
v___x_310_ = v_reuseFailAlloc_311_;
goto v_reusejp_309_;
}
v_reusejp_309_:
{
return v___x_310_;
}
}
else
{
lean_object* v___x_313_; 
lean_dec(v_val_301_);
if (v_isShared_304_ == 0)
{
lean_ctor_set(v___x_303_, 0, v_inst_280_);
v___x_313_ = v___x_303_;
goto v_reusejp_312_;
}
else
{
lean_object* v_reuseFailAlloc_314_; 
v_reuseFailAlloc_314_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_314_, 0, v_inst_280_);
v___x_313_ = v_reuseFailAlloc_314_;
goto v_reusejp_312_;
}
v_reusejp_312_:
{
return v___x_313_;
}
}
}
}
}
}
else
{
lean_object* v___x_316_; 
lean_dec(v_k_282_);
lean_dec(v_inst_280_);
lean_dec_ref(v_inst_279_);
v___x_316_ = lean_box(0);
return v___x_316_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findOwned_x3f___redArg___boxed(lean_object* v_inst_317_, lean_object* v_inst_318_, lean_object* v_m_319_, lean_object* v_k_320_){
_start:
{
lean_object* v_res_321_; 
v_res_321_ = l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findOwned_x3f___redArg(v_inst_317_, v_inst_318_, v_m_319_, v_k_320_);
lean_dec_ref(v_m_319_);
return v_res_321_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findOwned_x3f(lean_object* v_00_u03ba_322_, lean_object* v_00_u03b1_323_, lean_object* v_inst_324_, lean_object* v_inst_325_, lean_object* v_inst_326_, lean_object* v_inst_327_, lean_object* v_m_328_, lean_object* v_k_329_){
_start:
{
lean_object* v___x_330_; 
v___x_330_ = l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findOwned_x3f___redArg(v_inst_326_, v_inst_327_, v_m_328_, v_k_329_);
return v___x_330_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findOwned_x3f___boxed(lean_object* v_00_u03ba_331_, lean_object* v_00_u03b1_332_, lean_object* v_inst_333_, lean_object* v_inst_334_, lean_object* v_inst_335_, lean_object* v_inst_336_, lean_object* v_m_337_, lean_object* v_k_338_){
_start:
{
lean_object* v_res_339_; 
v_res_339_ = l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findOwned_x3f(v_00_u03ba_331_, v_00_u03b1_332_, v_inst_333_, v_inst_334_, v_inst_335_, v_inst_336_, v_m_337_, v_k_338_);
lean_dec_ref(v_m_337_);
lean_dec_ref(v_inst_334_);
lean_dec_ref(v_inst_333_);
return v_res_339_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_ofModules___redArg___lam__0(lean_object* v_x_340_){
_start:
{
lean_object* v_fst_341_; 
v_fst_341_ = lean_ctor_get(v_x_340_, 0);
lean_inc(v_fst_341_);
return v_fst_341_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_ofModules___redArg___lam__0___boxed(lean_object* v_x_342_){
_start:
{
lean_object* v_res_343_; 
v_res_343_ = l_Lean_ImportedDeclKeyedMap_ofModules___redArg___lam__0(v_x_342_);
lean_dec_ref(v_x_342_);
return v_res_343_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_ofModules___redArg___lam__1(lean_object* v_x_344_){
_start:
{
lean_object* v_snd_345_; 
v_snd_345_ = lean_ctor_get(v_x_344_, 1);
lean_inc(v_snd_345_);
return v_snd_345_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_ofModules___redArg___lam__1___boxed(lean_object* v_x_346_){
_start:
{
lean_object* v_res_347_; 
v_res_347_ = l_Lean_ImportedDeclKeyedMap_ofModules___redArg___lam__1(v_x_346_);
lean_dec_ref(v_x_346_);
return v_res_347_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_ofModules___redArg___lam__2(lean_object* v_fst_348_, lean_object* v_inst_349_, lean_object* v_inst_350_, lean_object* v_snd_351_, lean_object* v_inst_352_, lean_object* v_j_353_, lean_object* v_h_354_, lean_object* v_____s_355_){
_start:
{
lean_object* v_consts_356_; lean_object* v_ownedKeys_357_; lean_object* v_ownedVals_358_; lean_object* v_foreign_359_; lean_object* v___x_361_; uint8_t v_isShared_362_; uint8_t v_isSharedCheck_375_; 
v_consts_356_ = lean_ctor_get(v_____s_355_, 0);
v_ownedKeys_357_ = lean_ctor_get(v_____s_355_, 1);
v_ownedVals_358_ = lean_ctor_get(v_____s_355_, 2);
v_foreign_359_ = lean_ctor_get(v_____s_355_, 3);
v_isSharedCheck_375_ = !lean_is_exclusive(v_____s_355_);
if (v_isSharedCheck_375_ == 0)
{
v___x_361_ = v_____s_355_;
v_isShared_362_ = v_isSharedCheck_375_;
goto v_resetjp_360_;
}
else
{
lean_inc(v_foreign_359_);
lean_inc(v_ownedVals_358_);
lean_inc(v_ownedKeys_357_);
lean_inc(v_consts_356_);
lean_dec(v_____s_355_);
v___x_361_ = lean_box(0);
v_isShared_362_ = v_isSharedCheck_375_;
goto v_resetjp_360_;
}
v_resetjp_360_:
{
lean_object* v___x_363_; lean_object* v___y_365_; lean_object* v___x_371_; lean_object* v___x_372_; uint8_t v___x_373_; 
v___x_363_ = lean_array_fget_borrowed(v_fst_348_, v_j_353_);
v___x_371_ = lean_array_get_size(v_snd_351_);
v___x_372_ = lean_unsigned_to_nat(0u);
v___x_373_ = lean_nat_dec_eq(v___x_371_, v___x_372_);
if (v___x_373_ == 0)
{
lean_object* v___x_374_; 
v___x_374_ = lean_array_get(v_inst_352_, v_snd_351_, v_j_353_);
lean_dec(v_inst_352_);
v___y_365_ = v___x_374_;
goto v___jp_364_;
}
else
{
v___y_365_ = v_inst_352_;
goto v___jp_364_;
}
v___jp_364_:
{
lean_object* v___x_366_; lean_object* v___x_368_; 
lean_inc(v___x_363_);
v___x_366_ = l_Lean_PersistentHashMap_insert___redArg(v_inst_349_, v_inst_350_, v_foreign_359_, v___x_363_, v___y_365_);
if (v_isShared_362_ == 0)
{
lean_ctor_set(v___x_361_, 3, v___x_366_);
v___x_368_ = v___x_361_;
goto v_reusejp_367_;
}
else
{
lean_object* v_reuseFailAlloc_370_; 
v_reuseFailAlloc_370_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_370_, 0, v_consts_356_);
lean_ctor_set(v_reuseFailAlloc_370_, 1, v_ownedKeys_357_);
lean_ctor_set(v_reuseFailAlloc_370_, 2, v_ownedVals_358_);
lean_ctor_set(v_reuseFailAlloc_370_, 3, v___x_366_);
v___x_368_ = v_reuseFailAlloc_370_;
goto v_reusejp_367_;
}
v_reusejp_367_:
{
lean_object* v___x_369_; 
v___x_369_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_369_, 0, v___x_368_);
return v___x_369_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_ofModules___redArg___lam__2___boxed(lean_object* v_fst_376_, lean_object* v_inst_377_, lean_object* v_inst_378_, lean_object* v_snd_379_, lean_object* v_inst_380_, lean_object* v_j_381_, lean_object* v_h_382_, lean_object* v_____s_383_){
_start:
{
lean_object* v_res_384_; 
v_res_384_ = l_Lean_ImportedDeclKeyedMap_ofModules___redArg___lam__2(v_fst_376_, v_inst_377_, v_inst_378_, v_snd_379_, v_inst_380_, v_j_381_, v_h_382_, v_____s_383_);
lean_dec(v_j_381_);
lean_dec_ref(v_snd_379_);
lean_dec_ref(v_fst_376_);
return v_res_384_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_ofModules___redArg___lam__3(lean_object* v_inst_385_, lean_object* v_inst_386_, lean_object* v_inst_387_, lean_object* v___x_388_, lean_object* v_a_389_, lean_object* v_x_390_, lean_object* v___y_391_){
_start:
{
lean_object* v_fst_392_; lean_object* v_snd_393_; lean_object* v___f_394_; lean_object* v___x_395_; lean_object* v___x_396_; lean_object* v___x_397_; lean_object* v___x_398_; lean_object* v___x_399_; lean_object* v___x_400_; 
v_fst_392_ = lean_ctor_get(v_a_389_, 0);
lean_inc_n(v_fst_392_, 2);
v_snd_393_ = lean_ctor_get(v_a_389_, 1);
lean_inc(v_snd_393_);
lean_dec_ref(v_a_389_);
v___f_394_ = lean_alloc_closure((void*)(l_Lean_ImportedDeclKeyedMap_ofModules___redArg___lam__2___boxed), 8, 5);
lean_closure_set(v___f_394_, 0, v_fst_392_);
lean_closure_set(v___f_394_, 1, v_inst_385_);
lean_closure_set(v___f_394_, 2, v_inst_386_);
lean_closure_set(v___f_394_, 3, v_snd_393_);
lean_closure_set(v___f_394_, 4, v_inst_387_);
v___x_395_ = lean_unsigned_to_nat(0u);
v___x_396_ = lean_array_get_size(v_fst_392_);
lean_dec(v_fst_392_);
v___x_397_ = lean_unsigned_to_nat(1u);
v___x_398_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_398_, 0, v___x_395_);
lean_ctor_set(v___x_398_, 1, v___x_396_);
lean_ctor_set(v___x_398_, 2, v___x_397_);
v___x_399_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop(lean_box(0), lean_box(0), v___x_388_, v___x_398_, v___f_394_, v___y_391_, v___x_395_, lean_box(0), lean_box(0));
v___x_400_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_400_, 0, v___x_399_);
return v___x_400_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_ofModules___redArg(lean_object* v_inst_403_, lean_object* v_inst_404_, lean_object* v_inst_405_, lean_object* v_consts_406_, lean_object* v_owned_407_, lean_object* v_foreign_408_){
_start:
{
lean_object* v___f_409_; lean_object* v___f_410_; lean_object* v___x_411_; lean_object* v___f_412_; size_t v_sz_413_; size_t v___x_414_; lean_object* v___x_415_; lean_object* v___x_416_; lean_object* v___x_417_; lean_object* v_m_418_; size_t v_sz_419_; lean_object* v___x_420_; 
v___f_409_ = ((lean_object*)(l_Lean_ImportedDeclKeyedMap_ofModules___redArg___closed__0));
v___f_410_ = ((lean_object*)(l_Lean_ImportedDeclKeyedMap_ofModules___redArg___closed__1));
v___x_411_ = ((lean_object*)(l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__10));
v___f_412_ = lean_alloc_closure((void*)(l_Lean_ImportedDeclKeyedMap_ofModules___redArg___lam__3), 7, 4);
lean_closure_set(v___f_412_, 0, v_inst_403_);
lean_closure_set(v___f_412_, 1, v_inst_404_);
lean_closure_set(v___f_412_, 2, v_inst_405_);
lean_closure_set(v___f_412_, 3, v___x_411_);
v_sz_413_ = lean_array_size(v_owned_407_);
v___x_414_ = ((size_t)0ULL);
lean_inc_ref(v_owned_407_);
v___x_415_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_411_, v___f_409_, v_sz_413_, v___x_414_, v_owned_407_);
v___x_416_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_411_, v___f_410_, v_sz_413_, v___x_414_, v_owned_407_);
v___x_417_ = lean_obj_once(&l_Lean_instInhabitedImportedDeclKeyedMap_default___redArg___closed__3, &l_Lean_instInhabitedImportedDeclKeyedMap_default___redArg___closed__3_once, _init_l_Lean_instInhabitedImportedDeclKeyedMap_default___redArg___closed__3);
v_m_418_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_m_418_, 0, v_consts_406_);
lean_ctor_set(v_m_418_, 1, v___x_415_);
lean_ctor_set(v_m_418_, 2, v___x_416_);
lean_ctor_set(v_m_418_, 3, v___x_417_);
v_sz_419_ = lean_array_size(v_foreign_408_);
v___x_420_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_411_, v_foreign_408_, v___f_412_, v_sz_419_, v___x_414_, v_m_418_);
return v___x_420_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_ofModules(lean_object* v_00_u03ba_421_, lean_object* v_00_u03b1_422_, lean_object* v_inst_423_, lean_object* v_inst_424_, lean_object* v_inst_425_, lean_object* v_consts_426_, lean_object* v_owned_427_, lean_object* v_foreign_428_){
_start:
{
lean_object* v___x_429_; 
v___x_429_ = l_Lean_ImportedDeclKeyedMap_ofModules___redArg(v_inst_423_, v_inst_424_, v_inst_425_, v_consts_426_, v_owned_427_, v_foreign_428_);
return v___x_429_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_find_x3f___redArg(lean_object* v_inst_430_, lean_object* v_inst_431_, lean_object* v_inst_432_, lean_object* v_inst_433_, lean_object* v_m_434_, lean_object* v_k_435_){
_start:
{
lean_object* v_foreign_436_; lean_object* v___x_437_; 
v_foreign_436_ = lean_ctor_get(v_m_434_, 3);
lean_inc(v_k_435_);
v___x_437_ = l_Lean_PersistentHashMap_find_x3f___redArg(v_inst_430_, v_inst_431_, v_foreign_436_, v_k_435_);
if (lean_obj_tag(v___x_437_) == 0)
{
lean_object* v___x_438_; 
v___x_438_ = l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findOwned_x3f___redArg(v_inst_432_, v_inst_433_, v_m_434_, v_k_435_);
return v___x_438_;
}
else
{
lean_dec(v_k_435_);
lean_dec(v_inst_433_);
lean_dec_ref(v_inst_432_);
return v___x_437_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_find_x3f___redArg___boxed(lean_object* v_inst_439_, lean_object* v_inst_440_, lean_object* v_inst_441_, lean_object* v_inst_442_, lean_object* v_m_443_, lean_object* v_k_444_){
_start:
{
lean_object* v_res_445_; 
v_res_445_ = l_Lean_ImportedDeclKeyedMap_find_x3f___redArg(v_inst_439_, v_inst_440_, v_inst_441_, v_inst_442_, v_m_443_, v_k_444_);
lean_dec_ref(v_m_443_);
return v_res_445_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_find_x3f(lean_object* v_00_u03ba_446_, lean_object* v_00_u03b1_447_, lean_object* v_inst_448_, lean_object* v_inst_449_, lean_object* v_inst_450_, lean_object* v_inst_451_, lean_object* v_m_452_, lean_object* v_k_453_){
_start:
{
lean_object* v___x_454_; 
v___x_454_ = l_Lean_ImportedDeclKeyedMap_find_x3f___redArg(v_inst_448_, v_inst_449_, v_inst_450_, v_inst_451_, v_m_452_, v_k_453_);
return v___x_454_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_find_x3f___boxed(lean_object* v_00_u03ba_455_, lean_object* v_00_u03b1_456_, lean_object* v_inst_457_, lean_object* v_inst_458_, lean_object* v_inst_459_, lean_object* v_inst_460_, lean_object* v_m_461_, lean_object* v_k_462_){
_start:
{
lean_object* v_res_463_; 
v_res_463_ = l_Lean_ImportedDeclKeyedMap_find_x3f(v_00_u03ba_455_, v_00_u03b1_456_, v_inst_457_, v_inst_458_, v_inst_459_, v_inst_460_, v_m_461_, v_k_462_);
lean_dec_ref(v_m_461_);
return v_res_463_;
}
}
LEAN_EXPORT uint8_t l_Lean_ImportedDeclKeyedMap_contains___redArg(lean_object* v_inst_464_, lean_object* v_inst_465_, lean_object* v_inst_466_, lean_object* v_inst_467_, lean_object* v_m_468_, lean_object* v_k_469_){
_start:
{
lean_object* v___x_470_; 
v___x_470_ = l_Lean_ImportedDeclKeyedMap_find_x3f___redArg(v_inst_464_, v_inst_465_, v_inst_466_, v_inst_467_, v_m_468_, v_k_469_);
if (lean_obj_tag(v___x_470_) == 0)
{
uint8_t v___x_471_; 
v___x_471_ = 0;
return v___x_471_;
}
else
{
uint8_t v___x_472_; 
lean_dec_ref_known(v___x_470_, 1);
v___x_472_ = 1;
return v___x_472_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_contains___redArg___boxed(lean_object* v_inst_473_, lean_object* v_inst_474_, lean_object* v_inst_475_, lean_object* v_inst_476_, lean_object* v_m_477_, lean_object* v_k_478_){
_start:
{
uint8_t v_res_479_; lean_object* v_r_480_; 
v_res_479_ = l_Lean_ImportedDeclKeyedMap_contains___redArg(v_inst_473_, v_inst_474_, v_inst_475_, v_inst_476_, v_m_477_, v_k_478_);
lean_dec_ref(v_m_477_);
v_r_480_ = lean_box(v_res_479_);
return v_r_480_;
}
}
LEAN_EXPORT uint8_t l_Lean_ImportedDeclKeyedMap_contains(lean_object* v_00_u03ba_481_, lean_object* v_00_u03b1_482_, lean_object* v_inst_483_, lean_object* v_inst_484_, lean_object* v_inst_485_, lean_object* v_inst_486_, lean_object* v_m_487_, lean_object* v_k_488_){
_start:
{
uint8_t v___x_489_; 
v___x_489_ = l_Lean_ImportedDeclKeyedMap_contains___redArg(v_inst_483_, v_inst_484_, v_inst_485_, v_inst_486_, v_m_487_, v_k_488_);
return v___x_489_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_contains___boxed(lean_object* v_00_u03ba_490_, lean_object* v_00_u03b1_491_, lean_object* v_inst_492_, lean_object* v_inst_493_, lean_object* v_inst_494_, lean_object* v_inst_495_, lean_object* v_m_496_, lean_object* v_k_497_){
_start:
{
uint8_t v_res_498_; lean_object* v_r_499_; 
v_res_498_ = l_Lean_ImportedDeclKeyedMap_contains(v_00_u03ba_490_, v_00_u03b1_491_, v_inst_492_, v_inst_493_, v_inst_494_, v_inst_495_, v_m_496_, v_k_497_);
lean_dec_ref(v_m_496_);
v_r_499_ = lean_box(v_res_498_);
return v_r_499_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_foldM___redArg___lam__0(lean_object* v_inst_500_, lean_object* v_f_501_, lean_object* v_foreign_502_, lean_object* v_____s_503_){
_start:
{
lean_object* v___x_504_; 
v___x_504_ = l_Lean_PersistentHashMap_foldlMAux___redArg(v_inst_500_, v_f_501_, v_foreign_502_, v_____s_503_);
return v___x_504_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_foldM___redArg___lam__1(lean_object* v_toPure_505_, lean_object* v_____s_506_){
_start:
{
lean_object* v___x_507_; lean_object* v___x_508_; 
v___x_507_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_507_, 0, v_____s_506_);
v___x_508_ = lean_apply_2(v_toPure_505_, lean_box(0), v___x_507_);
return v___x_508_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_foldM___redArg___lam__2(lean_object* v_toPure_509_, lean_object* v_____x_510_){
_start:
{
lean_object* v___x_511_; lean_object* v___x_512_; 
v___x_511_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_511_, 0, v_____x_510_);
v___x_512_ = lean_apply_2(v_toPure_509_, lean_box(0), v___x_511_);
return v___x_512_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_foldM___redArg___lam__3(lean_object* v___x_513_, lean_object* v_inst_514_, lean_object* v_inst_515_, lean_object* v_foreign_516_, lean_object* v_f_517_, lean_object* v_toBind_518_, lean_object* v___f_519_, lean_object* v_vs_520_, lean_object* v___x_521_, lean_object* v_inst_522_, lean_object* v_toPure_523_, lean_object* v_j_524_, lean_object* v_h_525_, lean_object* v_____s_526_){
_start:
{
lean_object* v_k_527_; uint8_t v___x_528_; 
v_k_527_ = lean_array_fget_borrowed(v___x_513_, v_j_524_);
lean_inc(v_k_527_);
v___x_528_ = l_Lean_PersistentHashMap_contains___redArg(v_inst_514_, v_inst_515_, v_foreign_516_, v_k_527_);
if (v___x_528_ == 0)
{
lean_object* v___y_530_; lean_object* v___x_533_; uint8_t v___x_534_; 
lean_dec(v_toPure_523_);
v___x_533_ = lean_array_get_size(v_vs_520_);
v___x_534_ = lean_nat_dec_eq(v___x_533_, v___x_521_);
if (v___x_534_ == 0)
{
lean_object* v___x_535_; 
v___x_535_ = lean_array_get(v_inst_522_, v_vs_520_, v_j_524_);
lean_dec(v_inst_522_);
v___y_530_ = v___x_535_;
goto v___jp_529_;
}
else
{
v___y_530_ = v_inst_522_;
goto v___jp_529_;
}
v___jp_529_:
{
lean_object* v___x_531_; lean_object* v___x_532_; 
lean_inc(v_k_527_);
v___x_531_ = lean_apply_3(v_f_517_, v_____s_526_, v_k_527_, v___y_530_);
v___x_532_ = lean_apply_4(v_toBind_518_, lean_box(0), lean_box(0), v___x_531_, v___f_519_);
return v___x_532_;
}
}
else
{
lean_object* v___x_536_; lean_object* v___x_537_; 
lean_dec(v_inst_522_);
lean_dec(v___f_519_);
lean_dec(v_toBind_518_);
lean_dec(v_f_517_);
v___x_536_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_536_, 0, v_____s_526_);
v___x_537_ = lean_apply_2(v_toPure_523_, lean_box(0), v___x_536_);
return v___x_537_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_foldM___redArg___lam__3___boxed(lean_object* v___x_538_, lean_object* v_inst_539_, lean_object* v_inst_540_, lean_object* v_foreign_541_, lean_object* v_f_542_, lean_object* v_toBind_543_, lean_object* v___f_544_, lean_object* v_vs_545_, lean_object* v___x_546_, lean_object* v_inst_547_, lean_object* v_toPure_548_, lean_object* v_j_549_, lean_object* v_h_550_, lean_object* v_____s_551_){
_start:
{
lean_object* v_res_552_; 
v_res_552_ = l_Lean_ImportedDeclKeyedMap_foldM___redArg___lam__3(v___x_538_, v_inst_539_, v_inst_540_, v_foreign_541_, v_f_542_, v_toBind_543_, v___f_544_, v_vs_545_, v___x_546_, v_inst_547_, v_toPure_548_, v_j_549_, v_h_550_, v_____s_551_);
lean_dec(v_j_549_);
lean_dec(v___x_546_);
lean_dec_ref(v_vs_545_);
lean_dec_ref(v___x_538_);
return v_res_552_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_foldM___redArg___lam__4(lean_object* v___x_553_, lean_object* v_ownedVals_554_, lean_object* v_ownedKeys_555_, lean_object* v_inst_556_, lean_object* v_inst_557_, lean_object* v_foreign_558_, lean_object* v_f_559_, lean_object* v_toBind_560_, lean_object* v___f_561_, lean_object* v___x_562_, lean_object* v_inst_563_, lean_object* v_toPure_564_, lean_object* v___x_565_, lean_object* v_inst_566_, lean_object* v___f_567_, lean_object* v_i_568_, lean_object* v_h_569_, lean_object* v_____s_570_){
_start:
{
lean_object* v_vs_571_; lean_object* v___x_572_; lean_object* v___f_573_; lean_object* v___x_574_; lean_object* v___x_575_; lean_object* v___x_576_; lean_object* v___x_577_; 
v_vs_571_ = lean_array_get_borrowed(v___x_553_, v_ownedVals_554_, v_i_568_);
v___x_572_ = lean_array_fget_borrowed(v_ownedKeys_555_, v_i_568_);
lean_inc_n(v___x_562_, 2);
lean_inc(v_vs_571_);
lean_inc(v_toBind_560_);
lean_inc(v___x_572_);
v___f_573_ = lean_alloc_closure((void*)(l_Lean_ImportedDeclKeyedMap_foldM___redArg___lam__3___boxed), 14, 11);
lean_closure_set(v___f_573_, 0, v___x_572_);
lean_closure_set(v___f_573_, 1, v_inst_556_);
lean_closure_set(v___f_573_, 2, v_inst_557_);
lean_closure_set(v___f_573_, 3, v_foreign_558_);
lean_closure_set(v___f_573_, 4, v_f_559_);
lean_closure_set(v___f_573_, 5, v_toBind_560_);
lean_closure_set(v___f_573_, 6, v___f_561_);
lean_closure_set(v___f_573_, 7, v_vs_571_);
lean_closure_set(v___f_573_, 8, v___x_562_);
lean_closure_set(v___f_573_, 9, v_inst_563_);
lean_closure_set(v___f_573_, 10, v_toPure_564_);
v___x_574_ = lean_array_get_size(v___x_572_);
v___x_575_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_575_, 0, v___x_562_);
lean_ctor_set(v___x_575_, 1, v___x_574_);
lean_ctor_set(v___x_575_, 2, v___x_565_);
v___x_576_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop(lean_box(0), lean_box(0), v_inst_566_, v___x_575_, v___f_573_, v_____s_570_, v___x_562_, lean_box(0), lean_box(0));
v___x_577_ = lean_apply_4(v_toBind_560_, lean_box(0), lean_box(0), v___x_576_, v___f_567_);
return v___x_577_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_foldM___redArg___lam__4___boxed(lean_object** _args){
lean_object* v___x_578_ = _args[0];
lean_object* v_ownedVals_579_ = _args[1];
lean_object* v_ownedKeys_580_ = _args[2];
lean_object* v_inst_581_ = _args[3];
lean_object* v_inst_582_ = _args[4];
lean_object* v_foreign_583_ = _args[5];
lean_object* v_f_584_ = _args[6];
lean_object* v_toBind_585_ = _args[7];
lean_object* v___f_586_ = _args[8];
lean_object* v___x_587_ = _args[9];
lean_object* v_inst_588_ = _args[10];
lean_object* v_toPure_589_ = _args[11];
lean_object* v___x_590_ = _args[12];
lean_object* v_inst_591_ = _args[13];
lean_object* v___f_592_ = _args[14];
lean_object* v_i_593_ = _args[15];
lean_object* v_h_594_ = _args[16];
lean_object* v_____s_595_ = _args[17];
_start:
{
lean_object* v_res_596_; 
v_res_596_ = l_Lean_ImportedDeclKeyedMap_foldM___redArg___lam__4(v___x_578_, v_ownedVals_579_, v_ownedKeys_580_, v_inst_581_, v_inst_582_, v_foreign_583_, v_f_584_, v_toBind_585_, v___f_586_, v___x_587_, v_inst_588_, v_toPure_589_, v___x_590_, v_inst_591_, v___f_592_, v_i_593_, v_h_594_, v_____s_595_);
lean_dec(v_i_593_);
lean_dec_ref(v_ownedKeys_580_);
lean_dec_ref(v_ownedVals_579_);
lean_dec_ref(v___x_578_);
return v_res_596_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_foldM___redArg(lean_object* v_inst_597_, lean_object* v_inst_598_, lean_object* v_inst_599_, lean_object* v_inst_600_, lean_object* v_f_601_, lean_object* v_init_602_, lean_object* v_d_603_){
_start:
{
lean_object* v_toApplicative_604_; lean_object* v_toBind_605_; lean_object* v_ownedKeys_606_; lean_object* v_ownedVals_607_; lean_object* v_foreign_608_; lean_object* v_toPure_609_; lean_object* v___f_610_; lean_object* v___x_611_; lean_object* v___x_612_; lean_object* v___x_613_; lean_object* v___x_614_; lean_object* v___x_615_; lean_object* v___f_616_; lean_object* v___f_617_; lean_object* v___f_618_; lean_object* v___x_619_; lean_object* v___x_620_; 
v_toApplicative_604_ = lean_ctor_get(v_inst_600_, 0);
v_toBind_605_ = lean_ctor_get(v_inst_600_, 1);
lean_inc_n(v_toBind_605_, 2);
v_ownedKeys_606_ = lean_ctor_get(v_d_603_, 1);
lean_inc_ref(v_ownedKeys_606_);
v_ownedVals_607_ = lean_ctor_get(v_d_603_, 2);
lean_inc_ref(v_ownedVals_607_);
v_foreign_608_ = lean_ctor_get(v_d_603_, 3);
lean_inc_ref_n(v_foreign_608_, 2);
lean_dec_ref(v_d_603_);
v_toPure_609_ = lean_ctor_get(v_toApplicative_604_, 1);
lean_inc(v_f_601_);
lean_inc_ref_n(v_inst_600_, 2);
v___f_610_ = lean_alloc_closure((void*)(l_Lean_ImportedDeclKeyedMap_foldM___redArg___lam__0), 4, 3);
lean_closure_set(v___f_610_, 0, v_inst_600_);
lean_closure_set(v___f_610_, 1, v_f_601_);
lean_closure_set(v___f_610_, 2, v_foreign_608_);
v___x_611_ = lean_unsigned_to_nat(0u);
v___x_612_ = lean_array_get_size(v_ownedKeys_606_);
v___x_613_ = lean_unsigned_to_nat(1u);
v___x_614_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_614_, 0, v___x_611_);
lean_ctor_set(v___x_614_, 1, v___x_612_);
lean_ctor_set(v___x_614_, 2, v___x_613_);
v___x_615_ = lean_obj_once(&l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findOwned_x3f___redArg___closed__0, &l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findOwned_x3f___redArg___closed__0_once, _init_l___private_Lean_DeclKeyedMap_0__Lean_ImportedDeclKeyedMap_findOwned_x3f___redArg___closed__0);
lean_inc_n(v_toPure_609_, 3);
v___f_616_ = lean_alloc_closure((void*)(l_Lean_ImportedDeclKeyedMap_foldM___redArg___lam__1), 2, 1);
lean_closure_set(v___f_616_, 0, v_toPure_609_);
v___f_617_ = lean_alloc_closure((void*)(l_Lean_ImportedDeclKeyedMap_foldM___redArg___lam__2), 2, 1);
lean_closure_set(v___f_617_, 0, v_toPure_609_);
v___f_618_ = lean_alloc_closure((void*)(l_Lean_ImportedDeclKeyedMap_foldM___redArg___lam__4___boxed), 18, 15);
lean_closure_set(v___f_618_, 0, v___x_615_);
lean_closure_set(v___f_618_, 1, v_ownedVals_607_);
lean_closure_set(v___f_618_, 2, v_ownedKeys_606_);
lean_closure_set(v___f_618_, 3, v_inst_597_);
lean_closure_set(v___f_618_, 4, v_inst_598_);
lean_closure_set(v___f_618_, 5, v_foreign_608_);
lean_closure_set(v___f_618_, 6, v_f_601_);
lean_closure_set(v___f_618_, 7, v_toBind_605_);
lean_closure_set(v___f_618_, 8, v___f_617_);
lean_closure_set(v___f_618_, 9, v___x_611_);
lean_closure_set(v___f_618_, 10, v_inst_599_);
lean_closure_set(v___f_618_, 11, v_toPure_609_);
lean_closure_set(v___f_618_, 12, v___x_613_);
lean_closure_set(v___f_618_, 13, v_inst_600_);
lean_closure_set(v___f_618_, 14, v___f_616_);
v___x_619_ = l___private_Init_Data_Range_Basic_0__Std_Legacy_Range_forIn_x27_loop(lean_box(0), lean_box(0), v_inst_600_, v___x_614_, v___f_618_, v_init_602_, v___x_611_, lean_box(0), lean_box(0));
v___x_620_ = lean_apply_4(v_toBind_605_, lean_box(0), lean_box(0), v___x_619_, v___f_610_);
return v___x_620_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedDeclKeyedMap_foldM(lean_object* v_00_u03ba_621_, lean_object* v_00_u03b1_622_, lean_object* v_inst_623_, lean_object* v_inst_624_, lean_object* v_inst_625_, lean_object* v_m_626_, lean_object* v_00_u03b2_627_, lean_object* v_inst_628_, lean_object* v_f_629_, lean_object* v_init_630_, lean_object* v_d_631_){
_start:
{
lean_object* v___x_632_; 
v___x_632_ = l_Lean_ImportedDeclKeyedMap_foldM___redArg(v_inst_623_, v_inst_624_, v_inst_625_, v_inst_628_, v_f_629_, v_init_630_, v_d_631_);
return v___x_632_;
}
}
static lean_object* _init_l_Lean_instInhabitedDeclKeyedMap_default___redArg___closed__0(void){
_start:
{
lean_object* v___x_633_; 
v___x_633_ = l_Lean_PersistentHashMap_empty___redArg();
return v___x_633_;
}
}
static lean_object* _init_l_Lean_instInhabitedDeclKeyedMap_default___redArg___closed__1(void){
_start:
{
lean_object* v___x_634_; lean_object* v___x_635_; lean_object* v___x_636_; lean_object* v___x_637_; 
v___x_634_ = lean_obj_once(&l_Lean_instInhabitedImportedDeclKeyedMap_default___redArg___closed__3, &l_Lean_instInhabitedImportedDeclKeyedMap_default___redArg___closed__3_once, _init_l_Lean_instInhabitedImportedDeclKeyedMap_default___redArg___closed__3);
v___x_635_ = lean_obj_once(&l_Lean_instInhabitedDeclKeyedMap_default___redArg___closed__0, &l_Lean_instInhabitedDeclKeyedMap_default___redArg___closed__0_once, _init_l_Lean_instInhabitedDeclKeyedMap_default___redArg___closed__0);
v___x_636_ = lean_obj_once(&l_Lean_instInhabitedImportedDeclKeyedMap_default___redArg___closed__4, &l_Lean_instInhabitedImportedDeclKeyedMap_default___redArg___closed__4_once, _init_l_Lean_instInhabitedImportedDeclKeyedMap_default___redArg___closed__4);
v___x_637_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_637_, 0, v___x_636_);
lean_ctor_set(v___x_637_, 1, v___x_635_);
lean_ctor_set(v___x_637_, 2, v___x_634_);
return v___x_637_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedDeclKeyedMap_default___redArg(){
_start:
{
lean_object* v___x_639_; 
v___x_639_ = lean_obj_once(&l_Lean_instInhabitedDeclKeyedMap_default___redArg___closed__1, &l_Lean_instInhabitedDeclKeyedMap_default___redArg___closed__1_once, _init_l_Lean_instInhabitedDeclKeyedMap_default___redArg___closed__1);
return v___x_639_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedDeclKeyedMap_default___redArg___boxed(lean_object* v___dummy_640_){
_start:
{
lean_object* v_res_641_; 
v_res_641_ = l_Lean_instInhabitedDeclKeyedMap_default___redArg();
return v_res_641_;
}
}
static lean_object* _init_l_Lean_instInhabitedDeclKeyedMap_default___closed__0(void){
_start:
{
lean_object* v___x_642_; 
v___x_642_ = l_Lean_instInhabitedDeclKeyedMap_default___redArg();
return v___x_642_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedDeclKeyedMap_default(lean_object* v_00_u03ba_643_, lean_object* v_00_u03b1_644_, lean_object* v_inst_645_, lean_object* v_inst_646_){
_start:
{
lean_object* v___x_647_; 
v___x_647_ = lean_obj_once(&l_Lean_instInhabitedDeclKeyedMap_default___closed__0, &l_Lean_instInhabitedDeclKeyedMap_default___closed__0_once, _init_l_Lean_instInhabitedDeclKeyedMap_default___closed__0);
return v___x_647_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedDeclKeyedMap_default___boxed(lean_object* v_00_u03ba_648_, lean_object* v_00_u03b1_649_, lean_object* v_inst_650_, lean_object* v_inst_651_){
_start:
{
lean_object* v_res_652_; 
v_res_652_ = l_Lean_instInhabitedDeclKeyedMap_default(v_00_u03ba_648_, v_00_u03b1_649_, v_inst_650_, v_inst_651_);
lean_dec_ref(v_inst_651_);
lean_dec_ref(v_inst_650_);
return v_res_652_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedDeclKeyedMap___redArg(){
_start:
{
lean_object* v___x_654_; 
v___x_654_ = lean_obj_once(&l_Lean_instInhabitedDeclKeyedMap_default___closed__0, &l_Lean_instInhabitedDeclKeyedMap_default___closed__0_once, _init_l_Lean_instInhabitedDeclKeyedMap_default___closed__0);
return v___x_654_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedDeclKeyedMap___redArg___boxed(lean_object* v___dummy_655_){
_start:
{
lean_object* v_res_656_; 
v_res_656_ = l_Lean_instInhabitedDeclKeyedMap___redArg();
return v_res_656_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedDeclKeyedMap(lean_object* v_a_657_, lean_object* v_a_658_, lean_object* v_a_659_, lean_object* v_a_660_){
_start:
{
lean_object* v___x_661_; 
v___x_661_ = lean_obj_once(&l_Lean_instInhabitedDeclKeyedMap_default___closed__0, &l_Lean_instInhabitedDeclKeyedMap_default___closed__0_once, _init_l_Lean_instInhabitedDeclKeyedMap_default___closed__0);
return v___x_661_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedDeclKeyedMap___boxed(lean_object* v_a_662_, lean_object* v_a_663_, lean_object* v_a_664_, lean_object* v_a_665_){
_start:
{
lean_object* v_res_666_; 
v_res_666_ = l_Lean_instInhabitedDeclKeyedMap(v_a_662_, v_a_663_, v_a_664_, v_a_665_);
lean_dec_ref(v_a_665_);
lean_dec_ref(v_a_664_);
return v_res_666_;
}
}
LEAN_EXPORT lean_object* l_Lean_DeclKeyedMap_find_x3f___redArg(lean_object* v_inst_667_, lean_object* v_inst_668_, lean_object* v_inst_669_, lean_object* v_inst_670_, lean_object* v_m_671_, lean_object* v_k_672_){
_start:
{
lean_object* v_imported_673_; lean_object* v_removed_674_; lean_object* v_added_675_; lean_object* v___x_676_; 
v_imported_673_ = lean_ctor_get(v_m_671_, 0);
lean_inc_ref(v_imported_673_);
v_removed_674_ = lean_ctor_get(v_m_671_, 1);
lean_inc_ref(v_removed_674_);
v_added_675_ = lean_ctor_get(v_m_671_, 2);
lean_inc_ref(v_added_675_);
lean_dec_ref(v_m_671_);
lean_inc(v_k_672_);
lean_inc_ref(v_inst_668_);
lean_inc_ref(v_inst_667_);
v___x_676_ = l_Lean_PersistentHashMap_find_x3f___redArg(v_inst_667_, v_inst_668_, v_added_675_, v_k_672_);
lean_dec_ref(v_added_675_);
if (lean_obj_tag(v___x_676_) == 0)
{
uint8_t v___x_677_; 
lean_inc(v_k_672_);
lean_inc_ref(v_inst_668_);
lean_inc_ref(v_inst_667_);
v___x_677_ = l_Lean_PersistentHashMap_contains___redArg(v_inst_667_, v_inst_668_, v_removed_674_, v_k_672_);
if (v___x_677_ == 0)
{
lean_object* v___x_678_; 
v___x_678_ = l_Lean_ImportedDeclKeyedMap_find_x3f___redArg(v_inst_667_, v_inst_668_, v_inst_669_, v_inst_670_, v_imported_673_, v_k_672_);
lean_dec_ref(v_imported_673_);
return v___x_678_;
}
else
{
lean_dec_ref(v_imported_673_);
lean_dec(v_k_672_);
lean_dec(v_inst_670_);
lean_dec_ref(v_inst_669_);
lean_dec_ref(v_inst_668_);
lean_dec_ref(v_inst_667_);
return v___x_676_;
}
}
else
{
lean_dec_ref(v_removed_674_);
lean_dec_ref(v_imported_673_);
lean_dec(v_k_672_);
lean_dec(v_inst_670_);
lean_dec_ref(v_inst_669_);
lean_dec_ref(v_inst_668_);
lean_dec_ref(v_inst_667_);
return v___x_676_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_DeclKeyedMap_find_x3f(lean_object* v_00_u03ba_679_, lean_object* v_00_u03b1_680_, lean_object* v_inst_681_, lean_object* v_inst_682_, lean_object* v_inst_683_, lean_object* v_inst_684_, lean_object* v_m_685_, lean_object* v_k_686_){
_start:
{
lean_object* v___x_687_; 
v___x_687_ = l_Lean_DeclKeyedMap_find_x3f___redArg(v_inst_681_, v_inst_682_, v_inst_683_, v_inst_684_, v_m_685_, v_k_686_);
return v___x_687_;
}
}
LEAN_EXPORT uint8_t l_Lean_DeclKeyedMap_contains___redArg(lean_object* v_inst_688_, lean_object* v_inst_689_, lean_object* v_inst_690_, lean_object* v_inst_691_, lean_object* v_m_692_, lean_object* v_k_693_){
_start:
{
lean_object* v___x_694_; 
v___x_694_ = l_Lean_DeclKeyedMap_find_x3f___redArg(v_inst_688_, v_inst_689_, v_inst_690_, v_inst_691_, v_m_692_, v_k_693_);
if (lean_obj_tag(v___x_694_) == 0)
{
uint8_t v___x_695_; 
v___x_695_ = 0;
return v___x_695_;
}
else
{
uint8_t v___x_696_; 
lean_dec_ref_known(v___x_694_, 1);
v___x_696_ = 1;
return v___x_696_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_DeclKeyedMap_contains___redArg___boxed(lean_object* v_inst_697_, lean_object* v_inst_698_, lean_object* v_inst_699_, lean_object* v_inst_700_, lean_object* v_m_701_, lean_object* v_k_702_){
_start:
{
uint8_t v_res_703_; lean_object* v_r_704_; 
v_res_703_ = l_Lean_DeclKeyedMap_contains___redArg(v_inst_697_, v_inst_698_, v_inst_699_, v_inst_700_, v_m_701_, v_k_702_);
v_r_704_ = lean_box(v_res_703_);
return v_r_704_;
}
}
LEAN_EXPORT uint8_t l_Lean_DeclKeyedMap_contains(lean_object* v_00_u03ba_705_, lean_object* v_00_u03b1_706_, lean_object* v_inst_707_, lean_object* v_inst_708_, lean_object* v_inst_709_, lean_object* v_inst_710_, lean_object* v_m_711_, lean_object* v_k_712_){
_start:
{
uint8_t v___x_713_; 
v___x_713_ = l_Lean_DeclKeyedMap_contains___redArg(v_inst_707_, v_inst_708_, v_inst_709_, v_inst_710_, v_m_711_, v_k_712_);
return v___x_713_;
}
}
LEAN_EXPORT lean_object* l_Lean_DeclKeyedMap_contains___boxed(lean_object* v_00_u03ba_714_, lean_object* v_00_u03b1_715_, lean_object* v_inst_716_, lean_object* v_inst_717_, lean_object* v_inst_718_, lean_object* v_inst_719_, lean_object* v_m_720_, lean_object* v_k_721_){
_start:
{
uint8_t v_res_722_; lean_object* v_r_723_; 
v_res_722_ = l_Lean_DeclKeyedMap_contains(v_00_u03ba_714_, v_00_u03b1_715_, v_inst_716_, v_inst_717_, v_inst_718_, v_inst_719_, v_m_720_, v_k_721_);
v_r_723_ = lean_box(v_res_722_);
return v_r_723_;
}
}
LEAN_EXPORT lean_object* l_Lean_DeclKeyedMap_insert___redArg(lean_object* v_inst_724_, lean_object* v_inst_725_, lean_object* v_m_726_, lean_object* v_k_727_, lean_object* v_v_728_){
_start:
{
lean_object* v_imported_729_; lean_object* v_removed_730_; lean_object* v_added_731_; lean_object* v___x_733_; uint8_t v_isShared_734_; uint8_t v_isSharedCheck_740_; 
v_imported_729_ = lean_ctor_get(v_m_726_, 0);
v_removed_730_ = lean_ctor_get(v_m_726_, 1);
v_added_731_ = lean_ctor_get(v_m_726_, 2);
v_isSharedCheck_740_ = !lean_is_exclusive(v_m_726_);
if (v_isSharedCheck_740_ == 0)
{
v___x_733_ = v_m_726_;
v_isShared_734_ = v_isSharedCheck_740_;
goto v_resetjp_732_;
}
else
{
lean_inc(v_added_731_);
lean_inc(v_removed_730_);
lean_inc(v_imported_729_);
lean_dec(v_m_726_);
v___x_733_ = lean_box(0);
v_isShared_734_ = v_isSharedCheck_740_;
goto v_resetjp_732_;
}
v_resetjp_732_:
{
lean_object* v___x_735_; lean_object* v___x_736_; lean_object* v___x_738_; 
lean_inc(v_k_727_);
lean_inc_ref(v_inst_725_);
lean_inc_ref(v_inst_724_);
v___x_735_ = l_Lean_PersistentHashMap_erase___redArg(v_inst_724_, v_inst_725_, v_removed_730_, v_k_727_);
v___x_736_ = l_Lean_PersistentHashMap_insert___redArg(v_inst_724_, v_inst_725_, v_added_731_, v_k_727_, v_v_728_);
if (v_isShared_734_ == 0)
{
lean_ctor_set(v___x_733_, 2, v___x_736_);
lean_ctor_set(v___x_733_, 1, v___x_735_);
v___x_738_ = v___x_733_;
goto v_reusejp_737_;
}
else
{
lean_object* v_reuseFailAlloc_739_; 
v_reuseFailAlloc_739_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_739_, 0, v_imported_729_);
lean_ctor_set(v_reuseFailAlloc_739_, 1, v___x_735_);
lean_ctor_set(v_reuseFailAlloc_739_, 2, v___x_736_);
v___x_738_ = v_reuseFailAlloc_739_;
goto v_reusejp_737_;
}
v_reusejp_737_:
{
return v___x_738_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_DeclKeyedMap_insert(lean_object* v_00_u03ba_741_, lean_object* v_00_u03b1_742_, lean_object* v_inst_743_, lean_object* v_inst_744_, lean_object* v_m_745_, lean_object* v_k_746_, lean_object* v_v_747_){
_start:
{
lean_object* v___x_748_; 
v___x_748_ = l_Lean_DeclKeyedMap_insert___redArg(v_inst_743_, v_inst_744_, v_m_745_, v_k_746_, v_v_747_);
return v___x_748_;
}
}
LEAN_EXPORT lean_object* l_Lean_DeclKeyedMap_erase___redArg(lean_object* v_inst_749_, lean_object* v_inst_750_, lean_object* v_inst_751_, lean_object* v_inst_752_, lean_object* v_m_753_, lean_object* v_k_754_){
_start:
{
lean_object* v_imported_755_; lean_object* v_removed_756_; lean_object* v_added_757_; lean_object* v___x_759_; uint8_t v_isShared_760_; uint8_t v_isSharedCheck_770_; 
v_imported_755_ = lean_ctor_get(v_m_753_, 0);
v_removed_756_ = lean_ctor_get(v_m_753_, 1);
v_added_757_ = lean_ctor_get(v_m_753_, 2);
v_isSharedCheck_770_ = !lean_is_exclusive(v_m_753_);
if (v_isSharedCheck_770_ == 0)
{
v___x_759_ = v_m_753_;
v_isShared_760_ = v_isSharedCheck_770_;
goto v_resetjp_758_;
}
else
{
lean_inc(v_added_757_);
lean_inc(v_removed_756_);
lean_inc(v_imported_755_);
lean_dec(v_m_753_);
v___x_759_ = lean_box(0);
v_isShared_760_ = v_isSharedCheck_770_;
goto v_resetjp_758_;
}
v_resetjp_758_:
{
lean_object* v___y_762_; uint8_t v___x_767_; 
lean_inc(v_k_754_);
lean_inc_ref(v_inst_750_);
lean_inc_ref(v_inst_749_);
v___x_767_ = l_Lean_ImportedDeclKeyedMap_contains___redArg(v_inst_749_, v_inst_750_, v_inst_751_, v_inst_752_, v_imported_755_, v_k_754_);
if (v___x_767_ == 0)
{
v___y_762_ = v_removed_756_;
goto v___jp_761_;
}
else
{
lean_object* v___x_768_; lean_object* v___x_769_; 
v___x_768_ = lean_box(0);
lean_inc(v_k_754_);
lean_inc_ref(v_inst_750_);
lean_inc_ref(v_inst_749_);
v___x_769_ = l_Lean_PersistentHashMap_insert___redArg(v_inst_749_, v_inst_750_, v_removed_756_, v_k_754_, v___x_768_);
v___y_762_ = v___x_769_;
goto v___jp_761_;
}
v___jp_761_:
{
lean_object* v___x_763_; lean_object* v___x_765_; 
v___x_763_ = l_Lean_PersistentHashMap_erase___redArg(v_inst_749_, v_inst_750_, v_added_757_, v_k_754_);
if (v_isShared_760_ == 0)
{
lean_ctor_set(v___x_759_, 2, v___x_763_);
lean_ctor_set(v___x_759_, 1, v___y_762_);
v___x_765_ = v___x_759_;
goto v_reusejp_764_;
}
else
{
lean_object* v_reuseFailAlloc_766_; 
v_reuseFailAlloc_766_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_766_, 0, v_imported_755_);
lean_ctor_set(v_reuseFailAlloc_766_, 1, v___y_762_);
lean_ctor_set(v_reuseFailAlloc_766_, 2, v___x_763_);
v___x_765_ = v_reuseFailAlloc_766_;
goto v_reusejp_764_;
}
v_reusejp_764_:
{
return v___x_765_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_DeclKeyedMap_erase(lean_object* v_00_u03ba_771_, lean_object* v_00_u03b1_772_, lean_object* v_inst_773_, lean_object* v_inst_774_, lean_object* v_inst_775_, lean_object* v_inst_776_, lean_object* v_m_777_, lean_object* v_k_778_){
_start:
{
lean_object* v___x_779_; 
v___x_779_ = l_Lean_DeclKeyedMap_erase___redArg(v_inst_773_, v_inst_774_, v_inst_775_, v_inst_776_, v_m_777_, v_k_778_);
return v___x_779_;
}
}
LEAN_EXPORT lean_object* l_Lean_DeclKeyedMap_foldM___redArg___lam__0(lean_object* v_inst_780_, lean_object* v_f_781_, lean_object* v_added_782_, lean_object* v_b_783_){
_start:
{
lean_object* v___x_784_; 
v___x_784_ = l_Lean_PersistentHashMap_foldlMAux___redArg(v_inst_780_, v_f_781_, v_added_782_, v_b_783_);
return v___x_784_;
}
}
LEAN_EXPORT lean_object* l_Lean_DeclKeyedMap_foldM___redArg___lam__1(lean_object* v_inst_785_, lean_object* v_inst_786_, lean_object* v_removed_787_, lean_object* v_added_788_, lean_object* v_f_789_, lean_object* v_toPure_790_, lean_object* v_b_791_, lean_object* v_k_792_, lean_object* v_v_793_){
_start:
{
uint8_t v___x_794_; 
lean_inc(v_k_792_);
lean_inc_ref(v_inst_786_);
lean_inc_ref(v_inst_785_);
v___x_794_ = l_Lean_PersistentHashMap_contains___redArg(v_inst_785_, v_inst_786_, v_removed_787_, v_k_792_);
if (v___x_794_ == 0)
{
uint8_t v___x_795_; 
lean_inc(v_k_792_);
v___x_795_ = l_Lean_PersistentHashMap_contains___redArg(v_inst_785_, v_inst_786_, v_added_788_, v_k_792_);
if (v___x_795_ == 0)
{
lean_object* v___x_796_; 
lean_dec(v_toPure_790_);
v___x_796_ = lean_apply_3(v_f_789_, v_b_791_, v_k_792_, v_v_793_);
return v___x_796_;
}
else
{
lean_object* v___x_797_; 
lean_dec(v_v_793_);
lean_dec(v_k_792_);
lean_dec(v_f_789_);
v___x_797_ = lean_apply_2(v_toPure_790_, lean_box(0), v_b_791_);
return v___x_797_;
}
}
else
{
lean_object* v___x_798_; 
lean_dec(v_v_793_);
lean_dec(v_k_792_);
lean_dec(v_f_789_);
lean_dec_ref(v_added_788_);
lean_dec_ref(v_inst_786_);
lean_dec_ref(v_inst_785_);
v___x_798_ = lean_apply_2(v_toPure_790_, lean_box(0), v_b_791_);
return v___x_798_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_DeclKeyedMap_foldM___redArg(lean_object* v_inst_799_, lean_object* v_inst_800_, lean_object* v_inst_801_, lean_object* v_inst_802_, lean_object* v_f_803_, lean_object* v_init_804_, lean_object* v_d_805_){
_start:
{
lean_object* v_toApplicative_806_; lean_object* v_toBind_807_; lean_object* v_toPure_808_; lean_object* v_imported_809_; lean_object* v_removed_810_; lean_object* v_added_811_; lean_object* v___f_812_; lean_object* v___f_813_; lean_object* v___x_814_; lean_object* v___x_815_; 
v_toApplicative_806_ = lean_ctor_get(v_inst_802_, 0);
v_toBind_807_ = lean_ctor_get(v_inst_802_, 1);
lean_inc(v_toBind_807_);
v_toPure_808_ = lean_ctor_get(v_toApplicative_806_, 1);
v_imported_809_ = lean_ctor_get(v_d_805_, 0);
lean_inc_ref(v_imported_809_);
v_removed_810_ = lean_ctor_get(v_d_805_, 1);
lean_inc_ref(v_removed_810_);
v_added_811_ = lean_ctor_get(v_d_805_, 2);
lean_inc_ref_n(v_added_811_, 2);
lean_dec_ref(v_d_805_);
lean_inc(v_f_803_);
lean_inc_ref(v_inst_802_);
v___f_812_ = lean_alloc_closure((void*)(l_Lean_DeclKeyedMap_foldM___redArg___lam__0), 4, 3);
lean_closure_set(v___f_812_, 0, v_inst_802_);
lean_closure_set(v___f_812_, 1, v_f_803_);
lean_closure_set(v___f_812_, 2, v_added_811_);
lean_inc(v_toPure_808_);
lean_inc_ref(v_inst_800_);
lean_inc_ref(v_inst_799_);
v___f_813_ = lean_alloc_closure((void*)(l_Lean_DeclKeyedMap_foldM___redArg___lam__1), 9, 6);
lean_closure_set(v___f_813_, 0, v_inst_799_);
lean_closure_set(v___f_813_, 1, v_inst_800_);
lean_closure_set(v___f_813_, 2, v_removed_810_);
lean_closure_set(v___f_813_, 3, v_added_811_);
lean_closure_set(v___f_813_, 4, v_f_803_);
lean_closure_set(v___f_813_, 5, v_toPure_808_);
v___x_814_ = l_Lean_ImportedDeclKeyedMap_foldM___redArg(v_inst_799_, v_inst_800_, v_inst_801_, v_inst_802_, v___f_813_, v_init_804_, v_imported_809_);
v___x_815_ = lean_apply_4(v_toBind_807_, lean_box(0), lean_box(0), v___x_814_, v___f_812_);
return v___x_815_;
}
}
LEAN_EXPORT lean_object* l_Lean_DeclKeyedMap_foldM(lean_object* v_00_u03ba_816_, lean_object* v_00_u03b1_817_, lean_object* v_inst_818_, lean_object* v_inst_819_, lean_object* v_inst_820_, lean_object* v_m_821_, lean_object* v_00_u03b2_822_, lean_object* v_inst_823_, lean_object* v_f_824_, lean_object* v_init_825_, lean_object* v_d_826_){
_start:
{
lean_object* v___x_827_; 
v___x_827_ = l_Lean_DeclKeyedMap_foldM___redArg(v_inst_818_, v_inst_819_, v_inst_820_, v_inst_823_, v_f_824_, v_init_825_, v_d_826_);
return v___x_827_;
}
}
LEAN_EXPORT lean_object* l_Lean_DeclKeyedMap_fold___redArg___lam__0(lean_object* v_f_828_, lean_object* v_x1_829_, lean_object* v_x2_830_, lean_object* v_x3_831_){
_start:
{
lean_object* v___x_832_; 
v___x_832_ = lean_apply_3(v_f_828_, v_x1_829_, v_x2_830_, v_x3_831_);
return v___x_832_;
}
}
LEAN_EXPORT lean_object* l_Lean_DeclKeyedMap_fold___redArg(lean_object* v_inst_833_, lean_object* v_inst_834_, lean_object* v_inst_835_, lean_object* v_f_836_, lean_object* v_init_837_, lean_object* v_d_838_){
_start:
{
lean_object* v___f_839_; lean_object* v___x_840_; lean_object* v___x_841_; 
v___f_839_ = lean_alloc_closure((void*)(l_Lean_DeclKeyedMap_fold___redArg___lam__0), 4, 1);
lean_closure_set(v___f_839_, 0, v_f_836_);
v___x_840_ = ((lean_object*)(l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__10));
v___x_841_ = l_Lean_DeclKeyedMap_foldM___redArg(v_inst_833_, v_inst_834_, v_inst_835_, v___x_840_, v___f_839_, v_init_837_, v_d_838_);
return v___x_841_;
}
}
LEAN_EXPORT lean_object* l_Lean_DeclKeyedMap_fold(lean_object* v_00_u03ba_842_, lean_object* v_00_u03b1_843_, lean_object* v_inst_844_, lean_object* v_inst_845_, lean_object* v_inst_846_, lean_object* v_00_u03b2_847_, lean_object* v_f_848_, lean_object* v_init_849_, lean_object* v_d_850_){
_start:
{
lean_object* v___f_851_; lean_object* v___x_852_; lean_object* v___x_853_; 
v___f_851_ = lean_alloc_closure((void*)(l_Lean_DeclKeyedMap_fold___redArg___lam__0), 4, 1);
lean_closure_set(v___f_851_, 0, v_f_848_);
v___x_852_ = ((lean_object*)(l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__10));
v___x_853_ = l_Lean_DeclKeyedMap_foldM___redArg(v_inst_844_, v_inst_845_, v_inst_846_, v___x_852_, v___f_851_, v_init_849_, v_d_850_);
return v___x_853_;
}
}
LEAN_EXPORT lean_object* l_Lean_DeclKeyedMap_toList___redArg___lam__0(lean_object* v_x1_854_, lean_object* v_x2_855_, lean_object* v_x3_856_){
_start:
{
lean_object* v___x_857_; lean_object* v___x_858_; 
v___x_857_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_857_, 0, v_x2_855_);
lean_ctor_set(v___x_857_, 1, v_x3_856_);
v___x_858_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_858_, 0, v___x_857_);
lean_ctor_set(v___x_858_, 1, v_x1_854_);
return v___x_858_;
}
}
LEAN_EXPORT lean_object* l_Lean_DeclKeyedMap_toList___redArg(lean_object* v_inst_860_, lean_object* v_inst_861_, lean_object* v_inst_862_, lean_object* v_d_863_){
_start:
{
lean_object* v___f_864_; lean_object* v___x_865_; lean_object* v___x_866_; lean_object* v___x_867_; 
v___f_864_ = ((lean_object*)(l_Lean_DeclKeyedMap_toList___redArg___closed__0));
v___x_865_ = lean_box(0);
v___x_866_ = ((lean_object*)(l_Lean_ImportedDeclKeyedMap_sortOwned___redArg___closed__10));
v___x_867_ = l_Lean_DeclKeyedMap_foldM___redArg(v_inst_860_, v_inst_861_, v_inst_862_, v___x_866_, v___f_864_, v___x_865_, v_d_863_);
return v___x_867_;
}
}
LEAN_EXPORT lean_object* l_Lean_DeclKeyedMap_toList(lean_object* v_00_u03ba_868_, lean_object* v_00_u03b1_869_, lean_object* v_inst_870_, lean_object* v_inst_871_, lean_object* v_inst_872_, lean_object* v_d_873_){
_start:
{
lean_object* v___x_874_; 
v___x_874_ = l_Lean_DeclKeyedMap_toList___redArg(v_inst_870_, v_inst_871_, v_inst_872_, v_d_873_);
return v___x_874_;
}
}
LEAN_EXPORT lean_object* l_Lean_DeclKeyedMap_isEmpty___redArg___lam__0(lean_object* v_x_877_, lean_object* v_x_878_, lean_object* v_x_879_){
_start:
{
lean_object* v___x_880_; 
v___x_880_ = ((lean_object*)(l_Lean_DeclKeyedMap_isEmpty___redArg___lam__0___closed__0));
return v___x_880_;
}
}
LEAN_EXPORT lean_object* l_Lean_DeclKeyedMap_isEmpty___redArg___lam__0___boxed(lean_object* v_x_881_, lean_object* v_x_882_, lean_object* v_x_883_){
_start:
{
lean_object* v_res_884_; 
v_res_884_ = l_Lean_DeclKeyedMap_isEmpty___redArg___lam__0(v_x_881_, v_x_882_, v_x_883_);
lean_dec(v_x_883_);
lean_dec(v_x_882_);
return v_res_884_;
}
}
LEAN_EXPORT uint8_t l_Lean_DeclKeyedMap_isEmpty___redArg(lean_object* v_inst_905_, lean_object* v_inst_906_, lean_object* v_inst_907_, lean_object* v_d_908_){
_start:
{
lean_object* v___f_909_; lean_object* v___x_910_; lean_object* v___x_911_; lean_object* v___x_912_; 
v___f_909_ = ((lean_object*)(l_Lean_DeclKeyedMap_isEmpty___redArg___closed__0));
v___x_910_ = ((lean_object*)(l_Lean_DeclKeyedMap_isEmpty___redArg___closed__10));
v___x_911_ = lean_box(0);
v___x_912_ = l_Lean_DeclKeyedMap_foldM___redArg(v_inst_905_, v_inst_906_, v_inst_907_, v___x_910_, v___f_909_, v___x_911_, v_d_908_);
if (lean_obj_tag(v___x_912_) == 1)
{
uint8_t v___x_913_; 
lean_dec_ref_known(v___x_912_, 1);
v___x_913_ = 1;
return v___x_913_;
}
else
{
uint8_t v___x_914_; 
lean_dec(v___x_912_);
v___x_914_ = 0;
return v___x_914_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_DeclKeyedMap_isEmpty___redArg___boxed(lean_object* v_inst_915_, lean_object* v_inst_916_, lean_object* v_inst_917_, lean_object* v_d_918_){
_start:
{
uint8_t v_res_919_; lean_object* v_r_920_; 
v_res_919_ = l_Lean_DeclKeyedMap_isEmpty___redArg(v_inst_915_, v_inst_916_, v_inst_917_, v_d_918_);
v_r_920_ = lean_box(v_res_919_);
return v_r_920_;
}
}
LEAN_EXPORT uint8_t l_Lean_DeclKeyedMap_isEmpty(lean_object* v_00_u03ba_921_, lean_object* v_00_u03b1_922_, lean_object* v_inst_923_, lean_object* v_inst_924_, lean_object* v_inst_925_, lean_object* v_d_926_){
_start:
{
uint8_t v___x_927_; 
v___x_927_ = l_Lean_DeclKeyedMap_isEmpty___redArg(v_inst_923_, v_inst_924_, v_inst_925_, v_d_926_);
return v___x_927_;
}
}
LEAN_EXPORT lean_object* l_Lean_DeclKeyedMap_isEmpty___boxed(lean_object* v_00_u03ba_928_, lean_object* v_00_u03b1_929_, lean_object* v_inst_930_, lean_object* v_inst_931_, lean_object* v_inst_932_, lean_object* v_d_933_){
_start:
{
uint8_t v_res_934_; lean_object* v_r_935_; 
v_res_934_ = l_Lean_DeclKeyedMap_isEmpty(v_00_u03ba_928_, v_00_u03b1_929_, v_inst_930_, v_inst_931_, v_inst_932_, v_d_933_);
v_r_935_ = lean_box(v_res_934_);
return v_r_935_;
}
}
lean_object* runtime_initialize_Lean_ResolveName(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Array_QSort(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_DeclKeyedMap(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_ResolveName(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Array_QSort(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_DeclKeyedMap(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_ResolveName(uint8_t builtin);
lean_object* initialize_Init_Data_Array_QSort(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_DeclKeyedMap(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_ResolveName(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Array_QSort(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_DeclKeyedMap(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_DeclKeyedMap(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_DeclKeyedMap(builtin);
}
#ifdef __cplusplus
}
#endif
