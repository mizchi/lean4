// Lean compiler output
// Module: Lean.ConstMap
// Imports: public import Lean.ConstTrie public import Lean.Declaration public import Lean.Data.PersistentHashMap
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
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_usize_to_nat(size_t);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
size_t lean_usize_shift_right(size_t, size_t);
uint8_t lean_is_scalar(lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* l_Lean_PersistentHashMap_mkCollisionNode___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
uint8_t lean_usize_dec_le(size_t, size_t);
lean_object* l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_mul(size_t, size_t);
lean_object* l_Lean_PersistentHashMap_foldlMAux___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_ImportedConsts_foldlM___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
lean_object* l_Lean_PersistentHashMap_forM___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_ImportedConsts_forM___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_ExceptT_instMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ExceptT_instMonad___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ExceptT_instMonad___redArg___lam__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ExceptT_instMonad___redArg___lam__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ExceptT_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ExceptT_pure(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ExceptT_bind(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_instMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_instMonad___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_instMonad___redArg___lam__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_instMonad___redArg___lam__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_pure(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_bind(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_ImportedConsts_findEntry_x3f___redArg(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* l_Lean_ImportedConsts_empty___redArg();
lean_object* l_Lean_PersistentHashMap_foldl___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* lean_imported_consts_find_entry_core(lean_object*, lean_object*);
lean_object* lean_imported_consts_find_entry_cached(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstMap_0__Lean_ImportedConsts_findConstEntryCachedImpl___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_findConstEntryCached_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_findConstEntryCached_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_findConstCached_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_findConstCached_x3f___boxed(lean_object*, lean_object*);
lean_object* lean_imported_consts_find_mod_idx_cached(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_ConstMap_0__Lean_ImportedConsts_findConstModIdxCachedImpl___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_findConstModIdxCached_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_findConstModIdxCached_x3f___boxed(lean_object*, lean_object*);
static lean_once_cell_t l_Lean_instInhabitedConstMap___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedConstMap___closed__0;
static lean_once_cell_t l_Lean_instInhabitedConstMap___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedConstMap___closed__1;
static lean_once_cell_t l_Lean_instInhabitedConstMap___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedConstMap___closed__2;
static lean_once_cell_t l_Lean_instInhabitedConstMap___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_instInhabitedConstMap___closed__3;
LEAN_EXPORT lean_object* l_Lean_instInhabitedConstMap;
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_ConstMap_find_x3f_spec__0_spec__0_spec__1___redArg___usize(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_ConstMap_find_x3f_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_ConstMap_find_x3f_spec__0_spec__0_spec__1___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_ConstMap_find_x3f_spec__0_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_ConstMap_find_x3f_spec__0_spec__0___redArg(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_ConstMap_find_x3f_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_ConstMap_find_x3f_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_ConstMap_find_x3f_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstMap_find_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstMap_find_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_ConstMap_find_x3f_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_ConstMap_find_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_ConstMap_find_x3f_spec__0_spec__0(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_ConstMap_find_x3f_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_ConstMap_find_x3f_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_ConstMap_find_x3f_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstMap_find_x3f_x27(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstMap_find_x3f_x27___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_ConstMap_contains_spec__0_spec__0_spec__1___redArg___usize(lean_object*, size_t, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_ConstMap_contains_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_ConstMap_contains_spec__0_spec__0_spec__1___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_ConstMap_contains_spec__0_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_ConstMap_contains_spec__0_spec__0___redArg(lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_ConstMap_contains_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00Lean_ConstMap_contains_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00Lean_ConstMap_contains_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_ConstMap_contains(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstMap_contains___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00Lean_ConstMap_contains_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00Lean_ConstMap_contains_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_ConstMap_contains_spec__0_spec__0(lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_ConstMap_contains_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_ConstMap_contains_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_ConstMap_contains_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ConstMap_insert_spec__0_spec__0_spec__1_spec__2___redArg___usize(lean_object*, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ConstMap_insert_spec__0_spec__0_spec__1_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ConstMap_insert_spec__0_spec__0_spec__1_spec__2___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ConstMap_insert_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ConstMap_insert_spec__0_spec__0___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ConstMap_insert_spec__0_spec__0___redArg___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ConstMap_insert_spec__0_spec__0_spec__2___redArg(size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ConstMap_insert_spec__0_spec__0___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ConstMap_insert_spec__0_spec__0_spec__2___redArg___usize(size_t, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ConstMap_insert_spec__0_spec__0_spec__2___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ConstMap_insert_spec__0_spec__0_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ConstMap_insert_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_ConstMap_insert_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstMap_insert(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_ConstMap_insert_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ConstMap_insert_spec__0_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ConstMap_insert_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ConstMap_insert_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ConstMap_insert_spec__0_spec__0_spec__2(lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ConstMap_insert_spec__0_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ConstMap_insert_spec__0_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstMap_foldStage2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstMap_foldStage2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstMap_foldM___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstMap_foldM___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstMap_foldM(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___at___00Lean_ConstMap_fold_spec__0___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_ConstMap_fold_spec__0_spec__0_spec__1_spec__3___redArg___usize(lean_object*, lean_object*, lean_object*, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_ConstMap_fold_spec__0_spec__0_spec__1_spec__3___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_ConstMap_fold_spec__0_spec__0_spec__1_spec__3___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_ConstMap_fold_spec__0_spec__0_spec__1_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_ConstMap_fold_spec__0_spec__0_spec__1_spec__2___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_ConstMap_fold_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_ConstMap_fold_spec__0_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_ConstMap_fold_spec__0_spec__0_spec__1_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___at___00Lean_ConstMap_fold_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___at___00Lean_ConstMap_fold_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstMap_fold___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstMap_fold(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___at___00Lean_ConstMap_fold_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___at___00Lean_ConstMap_fold_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_ConstMap_fold_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_ConstMap_fold_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_ConstMap_fold_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_ConstMap_fold_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_ConstMap_fold_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_ConstMap_fold_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_ConstMap_fold_spec__0_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_ConstMap_fold_spec__0_spec__0_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_ConstMap_fold_spec__0_spec__0_spec__1_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_ConstMap_fold_spec__0_spec__0_spec__1_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstMap_forM___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstMap_forM___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstMap_forM(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstMap_instForMProdNameConstantInfoOfMonad___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstMap_instForMProdNameConstantInfoOfMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstMap_instForMProdNameConstantInfoOfMonad___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstMap_instForMProdNameConstantInfoOfMonad(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstMap_instForInProdNameConstantInfoOfMonad___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstMap_instForInProdNameConstantInfoOfMonad___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstMap_instForInProdNameConstantInfoOfMonad___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstMap_instForInProdNameConstantInfoOfMonad___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstMap_instForInProdNameConstantInfoOfMonad___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstMap_instForInProdNameConstantInfoOfMonad(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ConstMap_toList___lam__0(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_ConstMap_toList___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_ConstMap_toList___lam__0, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_ConstMap_toList___closed__0 = (const lean_object*)&l_Lean_ConstMap_toList___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_ConstMap_toList(lean_object*);
LEAN_EXPORT lean_object* lean_imported_consts_find_entry_core(lean_object* v_t_1_, lean_object* v_n_2_){
_start:
{
lean_object* v___x_3_; 
v___x_3_ = l_Lean_ImportedConsts_findEntry_x3f___redArg(v_t_1_, v_n_2_);
return v___x_3_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstMap_0__Lean_ImportedConsts_findConstEntryCachedImpl___boxed(lean_object* v_cache_x3f_7_, lean_object* v_t_8_, lean_object* v_n_9_){
_start:
{
lean_object* v_res_10_; 
v_res_10_ = lean_imported_consts_find_entry_cached(v_cache_x3f_7_, v_t_8_, v_n_9_);
lean_dec(v_n_9_);
lean_dec_ref(v_t_8_);
lean_dec(v_cache_x3f_7_);
return v_res_10_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_findConstEntryCached_x3f(lean_object* v_t_11_, lean_object* v_n_12_){
_start:
{
lean_object* v_cache_x3f_13_; lean_object* v___x_14_; 
v_cache_x3f_13_ = lean_ctor_get(v_t_11_, 0);
v___x_14_ = lean_imported_consts_find_entry_cached(v_cache_x3f_13_, v_t_11_, v_n_12_);
return v___x_14_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_findConstEntryCached_x3f___boxed(lean_object* v_t_15_, lean_object* v_n_16_){
_start:
{
lean_object* v_res_17_; 
v_res_17_ = l_Lean_ImportedConsts_findConstEntryCached_x3f(v_t_15_, v_n_16_);
lean_dec(v_n_16_);
lean_dec_ref(v_t_15_);
return v_res_17_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_findConstCached_x3f(lean_object* v_t_18_, lean_object* v_n_19_){
_start:
{
lean_object* v_cache_x3f_20_; lean_object* v___x_21_; 
v_cache_x3f_20_ = lean_ctor_get(v_t_18_, 0);
v___x_21_ = lean_imported_consts_find_entry_cached(v_cache_x3f_20_, v_t_18_, v_n_19_);
if (lean_obj_tag(v___x_21_) == 0)
{
lean_object* v___x_22_; 
v___x_22_ = lean_box(0);
return v___x_22_;
}
else
{
lean_object* v_val_23_; lean_object* v___x_25_; uint8_t v_isShared_26_; uint8_t v_isSharedCheck_31_; 
v_val_23_ = lean_ctor_get(v___x_21_, 0);
v_isSharedCheck_31_ = !lean_is_exclusive(v___x_21_);
if (v_isSharedCheck_31_ == 0)
{
v___x_25_ = v___x_21_;
v_isShared_26_ = v_isSharedCheck_31_;
goto v_resetjp_24_;
}
else
{
lean_inc(v_val_23_);
lean_dec(v___x_21_);
v___x_25_ = lean_box(0);
v_isShared_26_ = v_isSharedCheck_31_;
goto v_resetjp_24_;
}
v_resetjp_24_:
{
lean_object* v_fst_27_; lean_object* v___x_29_; 
v_fst_27_ = lean_ctor_get(v_val_23_, 0);
lean_inc(v_fst_27_);
lean_dec(v_val_23_);
if (v_isShared_26_ == 0)
{
lean_ctor_set(v___x_25_, 0, v_fst_27_);
v___x_29_ = v___x_25_;
goto v_reusejp_28_;
}
else
{
lean_object* v_reuseFailAlloc_30_; 
v_reuseFailAlloc_30_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_30_, 0, v_fst_27_);
v___x_29_ = v_reuseFailAlloc_30_;
goto v_reusejp_28_;
}
v_reusejp_28_:
{
return v___x_29_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_findConstCached_x3f___boxed(lean_object* v_t_32_, lean_object* v_n_33_){
_start:
{
lean_object* v_res_34_; 
v_res_34_ = l_Lean_ImportedConsts_findConstCached_x3f(v_t_32_, v_n_33_);
lean_dec(v_n_33_);
lean_dec_ref(v_t_32_);
return v_res_34_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_ConstMap_0__Lean_ImportedConsts_findConstModIdxCachedImpl___boxed(lean_object* v_cache_x3f_38_, lean_object* v_t_39_, lean_object* v_n_40_){
_start:
{
lean_object* v_res_41_; 
v_res_41_ = lean_imported_consts_find_mod_idx_cached(v_cache_x3f_38_, v_t_39_, v_n_40_);
lean_dec(v_n_40_);
lean_dec_ref(v_t_39_);
lean_dec(v_cache_x3f_38_);
return v_res_41_;
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_findConstModIdxCached_x3f(lean_object* v_t_42_, lean_object* v_n_43_){
_start:
{
lean_object* v_cache_x3f_44_; lean_object* v___x_45_; lean_object* v_zero_46_; uint8_t v_isZero_47_; 
v_cache_x3f_44_ = lean_ctor_get(v_t_42_, 0);
v___x_45_ = lean_imported_consts_find_mod_idx_cached(v_cache_x3f_44_, v_t_42_, v_n_43_);
v_zero_46_ = lean_unsigned_to_nat(0u);
v_isZero_47_ = lean_nat_dec_eq(v___x_45_, v_zero_46_);
if (v_isZero_47_ == 1)
{
lean_object* v___x_48_; 
lean_dec(v___x_45_);
v___x_48_ = lean_box(0);
return v___x_48_;
}
else
{
lean_object* v_one_49_; lean_object* v_n_50_; lean_object* v___x_51_; 
v_one_49_ = lean_unsigned_to_nat(1u);
v_n_50_ = lean_nat_sub(v___x_45_, v_one_49_);
lean_dec(v___x_45_);
v___x_51_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_51_, 0, v_n_50_);
return v___x_51_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ImportedConsts_findConstModIdxCached_x3f___boxed(lean_object* v_t_52_, lean_object* v_n_53_){
_start:
{
lean_object* v_res_54_; 
v_res_54_ = l_Lean_ImportedConsts_findConstModIdxCached_x3f(v_t_52_, v_n_53_);
lean_dec(v_n_53_);
lean_dec_ref(v_t_52_);
return v_res_54_;
}
}
static lean_object* _init_l_Lean_instInhabitedConstMap___closed__0(void){
_start:
{
lean_object* v___x_55_; 
v___x_55_ = l_Lean_ImportedConsts_empty___redArg();
return v___x_55_;
}
}
static lean_object* _init_l_Lean_instInhabitedConstMap___closed__1(void){
_start:
{
lean_object* v___x_56_; 
v___x_56_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_56_;
}
}
static lean_object* _init_l_Lean_instInhabitedConstMap___closed__2(void){
_start:
{
lean_object* v___x_57_; lean_object* v___x_58_; 
v___x_57_ = lean_obj_once(&l_Lean_instInhabitedConstMap___closed__1, &l_Lean_instInhabitedConstMap___closed__1_once, _init_l_Lean_instInhabitedConstMap___closed__1);
v___x_58_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_58_, 0, v___x_57_);
return v___x_58_;
}
}
static lean_object* _init_l_Lean_instInhabitedConstMap___closed__3(void){
_start:
{
lean_object* v___x_59_; lean_object* v___x_60_; lean_object* v___x_61_; 
v___x_59_ = lean_obj_once(&l_Lean_instInhabitedConstMap___closed__2, &l_Lean_instInhabitedConstMap___closed__2_once, _init_l_Lean_instInhabitedConstMap___closed__2);
v___x_60_ = lean_obj_once(&l_Lean_instInhabitedConstMap___closed__0, &l_Lean_instInhabitedConstMap___closed__0_once, _init_l_Lean_instInhabitedConstMap___closed__0);
v___x_61_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_61_, 0, v___x_60_);
lean_ctor_set(v___x_61_, 1, v___x_59_);
return v___x_61_;
}
}
static lean_object* _init_l_Lean_instInhabitedConstMap(void){
_start:
{
lean_object* v___x_62_; 
v___x_62_ = lean_obj_once(&l_Lean_instInhabitedConstMap___closed__3, &l_Lean_instInhabitedConstMap___closed__3_once, _init_l_Lean_instInhabitedConstMap___closed__3);
return v___x_62_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_ConstMap_find_x3f_spec__0_spec__0_spec__1___redArg___usize(lean_object* v_keys_63_, lean_object* v_vals_64_, size_t v_i_65_, lean_object* v_k_66_){
_start:
{
size_t v___x_67_; uint8_t v___x_68_; 
v___x_67_ = lean_array_size(v_keys_63_);
v___x_68_ = lean_usize_dec_lt(v_i_65_, v___x_67_);
if (v___x_68_ == 0)
{
lean_object* v___x_69_; 
v___x_69_ = lean_box(0);
return v___x_69_;
}
else
{
lean_object* v_k_x27_70_; uint8_t v___x_71_; 
v_k_x27_70_ = lean_array_uget_borrowed(v_keys_63_, v_i_65_);
v___x_71_ = lean_name_eq(v_k_66_, v_k_x27_70_);
if (v___x_71_ == 0)
{
size_t v___x_72_; size_t v___x_73_; 
v___x_72_ = ((size_t)1ULL);
v___x_73_ = lean_usize_add(v_i_65_, v___x_72_);
v_i_65_ = v___x_73_;
goto _start;
}
else
{
lean_object* v___x_75_; lean_object* v___x_76_; 
v___x_75_ = lean_array_uget_borrowed(v_vals_64_, v_i_65_);
lean_inc(v___x_75_);
v___x_76_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_76_, 0, v___x_75_);
return v___x_76_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_ConstMap_find_x3f_spec__0_spec__0_spec__1___redArg(lean_object* v_keys_77_, lean_object* v_vals_78_, lean_object* v_i_79_, lean_object* v_k_80_){
_start:
{
uint8_t v___x_81_; 
v___x_81_ = lean_is_scalar(v_i_79_);
if (v___x_81_ == 0)
{
lean_object* v___x_82_; uint8_t v___x_83_; 
v___x_82_ = lean_array_get_size(v_keys_77_);
v___x_83_ = lean_nat_dec_lt(v_i_79_, v___x_82_);
if (v___x_83_ == 0)
{
lean_object* v___x_84_; 
lean_dec(v_i_79_);
v___x_84_ = lean_box(0);
return v___x_84_;
}
else
{
lean_object* v_k_x27_85_; uint8_t v___x_86_; 
v_k_x27_85_ = lean_array_fget_borrowed(v_keys_77_, v_i_79_);
v___x_86_ = lean_name_eq(v_k_80_, v_k_x27_85_);
if (v___x_86_ == 0)
{
lean_object* v___x_87_; lean_object* v___x_88_; 
v___x_87_ = lean_unsigned_to_nat(1u);
v___x_88_ = lean_nat_add(v_i_79_, v___x_87_);
lean_dec(v_i_79_);
v_i_79_ = v___x_88_;
goto _start;
}
else
{
lean_object* v___x_90_; lean_object* v___x_91_; 
v___x_90_ = lean_array_fget_borrowed(v_vals_78_, v_i_79_);
lean_dec(v_i_79_);
lean_inc(v___x_90_);
v___x_91_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_91_, 0, v___x_90_);
return v___x_91_;
}
}
}
else
{
size_t v___x_92_; lean_object* v___x_93_; 
v___x_92_ = lean_usize_of_nat(v_i_79_);
lean_dec(v_i_79_);
v___x_93_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_ConstMap_find_x3f_spec__0_spec__0_spec__1___redArg___usize(v_keys_77_, v_vals_78_, v___x_92_, v_k_80_);
return v___x_93_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_ConstMap_find_x3f_spec__0_spec__0_spec__1___redArg___usize___boxed(lean_object* v_keys_94_, lean_object* v_vals_95_, lean_object* v_i_96_, lean_object* v_k_97_){
_start:
{
size_t v_i_boxed_98_; lean_object* v_res_99_; 
v_i_boxed_98_ = lean_unbox_usize(v_i_96_);
lean_dec(v_i_96_);
v_res_99_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_ConstMap_find_x3f_spec__0_spec__0_spec__1___redArg___usize(v_keys_94_, v_vals_95_, v_i_boxed_98_, v_k_97_);
lean_dec(v_k_97_);
lean_dec_ref(v_vals_95_);
lean_dec_ref(v_keys_94_);
return v_res_99_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_ConstMap_find_x3f_spec__0_spec__0_spec__1___redArg___boxed(lean_object* v_keys_100_, lean_object* v_vals_101_, lean_object* v_i_102_, lean_object* v_k_103_){
_start:
{
lean_object* v_res_104_; 
v_res_104_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_ConstMap_find_x3f_spec__0_spec__0_spec__1___redArg(v_keys_100_, v_vals_101_, v_i_102_, v_k_103_);
lean_dec(v_k_103_);
lean_dec_ref(v_vals_101_);
lean_dec_ref(v_keys_100_);
return v_res_104_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_ConstMap_find_x3f_spec__0_spec__0___redArg(lean_object* v_x_105_, size_t v_x_106_, lean_object* v_x_107_){
_start:
{
if (lean_obj_tag(v_x_105_) == 0)
{
lean_object* v_es_108_; lean_object* v___x_109_; size_t v___x_110_; size_t v___x_111_; lean_object* v_j_112_; lean_object* v___x_113_; 
v_es_108_ = lean_ctor_get(v_x_105_, 0);
v___x_109_ = lean_box(2);
v___x_110_ = ((size_t)31ULL);
v___x_111_ = lean_usize_land(v_x_106_, v___x_110_);
v_j_112_ = lean_usize_to_nat(v___x_111_);
v___x_113_ = lean_array_get_borrowed(v___x_109_, v_es_108_, v_j_112_);
lean_dec(v_j_112_);
switch(lean_obj_tag(v___x_113_))
{
case 0:
{
lean_object* v_key_114_; lean_object* v_val_115_; uint8_t v___x_116_; 
v_key_114_ = lean_ctor_get(v___x_113_, 0);
v_val_115_ = lean_ctor_get(v___x_113_, 1);
v___x_116_ = lean_name_eq(v_x_107_, v_key_114_);
if (v___x_116_ == 0)
{
lean_object* v___x_117_; 
v___x_117_ = lean_box(0);
return v___x_117_;
}
else
{
lean_object* v___x_118_; 
lean_inc(v_val_115_);
v___x_118_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_118_, 0, v_val_115_);
return v___x_118_;
}
}
case 1:
{
lean_object* v_node_119_; size_t v___x_120_; size_t v___x_121_; 
v_node_119_ = lean_ctor_get(v___x_113_, 0);
v___x_120_ = ((size_t)5ULL);
v___x_121_ = lean_usize_shift_right(v_x_106_, v___x_120_);
v_x_105_ = v_node_119_;
v_x_106_ = v___x_121_;
goto _start;
}
default: 
{
lean_object* v___x_123_; 
v___x_123_ = lean_box(0);
return v___x_123_;
}
}
}
else
{
lean_object* v_ks_124_; lean_object* v_vs_125_; lean_object* v___x_126_; lean_object* v___x_127_; 
v_ks_124_ = lean_ctor_get(v_x_105_, 0);
v_vs_125_ = lean_ctor_get(v_x_105_, 1);
v___x_126_ = lean_unsigned_to_nat(0u);
v___x_127_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_ConstMap_find_x3f_spec__0_spec__0_spec__1___redArg(v_ks_124_, v_vs_125_, v___x_126_, v_x_107_);
return v___x_127_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_ConstMap_find_x3f_spec__0_spec__0___redArg___boxed(lean_object* v_x_128_, lean_object* v_x_129_, lean_object* v_x_130_){
_start:
{
size_t v_x_224__boxed_131_; lean_object* v_res_132_; 
v_x_224__boxed_131_ = lean_unbox_usize(v_x_129_);
lean_dec(v_x_129_);
v_res_132_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_ConstMap_find_x3f_spec__0_spec__0___redArg(v_x_128_, v_x_224__boxed_131_, v_x_130_);
lean_dec(v_x_130_);
lean_dec_ref(v_x_128_);
return v_res_132_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_ConstMap_find_x3f_spec__0___redArg(lean_object* v_x_133_, lean_object* v_x_134_){
_start:
{
uint64_t v___y_136_; 
if (lean_obj_tag(v_x_134_) == 0)
{
uint64_t v___x_139_; 
v___x_139_ = 1723ULL;
v___y_136_ = v___x_139_;
goto v___jp_135_;
}
else
{
uint64_t v_hash_140_; 
v_hash_140_ = lean_ctor_get_uint64(v_x_134_, sizeof(void*)*2);
v___y_136_ = v_hash_140_;
goto v___jp_135_;
}
v___jp_135_:
{
size_t v___x_137_; lean_object* v___x_138_; 
v___x_137_ = lean_uint64_to_usize(v___y_136_);
v___x_138_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_ConstMap_find_x3f_spec__0_spec__0___redArg(v_x_133_, v___x_137_, v_x_134_);
return v___x_138_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_ConstMap_find_x3f_spec__0___redArg___boxed(lean_object* v_x_141_, lean_object* v_x_142_){
_start:
{
lean_object* v_res_143_; 
v_res_143_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_ConstMap_find_x3f_spec__0___redArg(v_x_141_, v_x_142_);
lean_dec(v_x_142_);
lean_dec_ref(v_x_141_);
return v_res_143_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstMap_find_x3f(lean_object* v_m_144_, lean_object* v_n_145_){
_start:
{
lean_object* v_map_u2081_146_; lean_object* v_map_u2082_147_; lean_object* v___x_148_; 
v_map_u2081_146_ = lean_ctor_get(v_m_144_, 0);
v_map_u2082_147_ = lean_ctor_get(v_m_144_, 1);
v___x_148_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_ConstMap_find_x3f_spec__0___redArg(v_map_u2082_147_, v_n_145_);
if (lean_obj_tag(v___x_148_) == 0)
{
lean_object* v_cache_x3f_149_; lean_object* v___x_150_; 
v_cache_x3f_149_ = lean_ctor_get(v_map_u2081_146_, 0);
v___x_150_ = lean_imported_consts_find_entry_cached(v_cache_x3f_149_, v_map_u2081_146_, v_n_145_);
if (lean_obj_tag(v___x_150_) == 0)
{
return v___x_148_;
}
else
{
lean_object* v_val_151_; lean_object* v___x_153_; uint8_t v_isShared_154_; uint8_t v_isSharedCheck_159_; 
v_val_151_ = lean_ctor_get(v___x_150_, 0);
v_isSharedCheck_159_ = !lean_is_exclusive(v___x_150_);
if (v_isSharedCheck_159_ == 0)
{
v___x_153_ = v___x_150_;
v_isShared_154_ = v_isSharedCheck_159_;
goto v_resetjp_152_;
}
else
{
lean_inc(v_val_151_);
lean_dec(v___x_150_);
v___x_153_ = lean_box(0);
v_isShared_154_ = v_isSharedCheck_159_;
goto v_resetjp_152_;
}
v_resetjp_152_:
{
lean_object* v_fst_155_; lean_object* v___x_157_; 
v_fst_155_ = lean_ctor_get(v_val_151_, 0);
lean_inc(v_fst_155_);
lean_dec(v_val_151_);
if (v_isShared_154_ == 0)
{
lean_ctor_set(v___x_153_, 0, v_fst_155_);
v___x_157_ = v___x_153_;
goto v_reusejp_156_;
}
else
{
lean_object* v_reuseFailAlloc_158_; 
v_reuseFailAlloc_158_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_158_, 0, v_fst_155_);
v___x_157_ = v_reuseFailAlloc_158_;
goto v_reusejp_156_;
}
v_reusejp_156_:
{
return v___x_157_;
}
}
}
}
else
{
return v___x_148_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstMap_find_x3f___boxed(lean_object* v_m_160_, lean_object* v_n_161_){
_start:
{
lean_object* v_res_162_; 
v_res_162_ = l_Lean_ConstMap_find_x3f(v_m_160_, v_n_161_);
lean_dec(v_n_161_);
lean_dec_ref(v_m_160_);
return v_res_162_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_ConstMap_find_x3f_spec__0(lean_object* v_00_u03b2_163_, lean_object* v_x_164_, lean_object* v_x_165_){
_start:
{
lean_object* v___x_166_; 
v___x_166_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_ConstMap_find_x3f_spec__0___redArg(v_x_164_, v_x_165_);
return v___x_166_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_find_x3f___at___00Lean_ConstMap_find_x3f_spec__0___boxed(lean_object* v_00_u03b2_167_, lean_object* v_x_168_, lean_object* v_x_169_){
_start:
{
lean_object* v_res_170_; 
v_res_170_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_ConstMap_find_x3f_spec__0(v_00_u03b2_167_, v_x_168_, v_x_169_);
lean_dec(v_x_169_);
lean_dec_ref(v_x_168_);
return v_res_170_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_ConstMap_find_x3f_spec__0_spec__0(lean_object* v_00_u03b2_171_, lean_object* v_x_172_, size_t v_x_173_, lean_object* v_x_174_){
_start:
{
lean_object* v___x_175_; 
v___x_175_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_ConstMap_find_x3f_spec__0_spec__0___redArg(v_x_172_, v_x_173_, v_x_174_);
return v___x_175_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_ConstMap_find_x3f_spec__0_spec__0___boxed(lean_object* v_00_u03b2_176_, lean_object* v_x_177_, lean_object* v_x_178_, lean_object* v_x_179_){
_start:
{
size_t v_x_316__boxed_180_; lean_object* v_res_181_; 
v_x_316__boxed_180_ = lean_unbox_usize(v_x_178_);
lean_dec(v_x_178_);
v_res_181_ = l_Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_ConstMap_find_x3f_spec__0_spec__0(v_00_u03b2_176_, v_x_177_, v_x_316__boxed_180_, v_x_179_);
lean_dec(v_x_179_);
lean_dec_ref(v_x_177_);
return v_res_181_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_ConstMap_find_x3f_spec__0_spec__0_spec__1(lean_object* v_00_u03b2_182_, lean_object* v_keys_183_, lean_object* v_vals_184_, lean_object* v_heq_185_, lean_object* v_i_186_, lean_object* v_k_187_){
_start:
{
lean_object* v___x_188_; 
v___x_188_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_ConstMap_find_x3f_spec__0_spec__0_spec__1___redArg(v_keys_183_, v_vals_184_, v_i_186_, v_k_187_);
return v___x_188_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_ConstMap_find_x3f_spec__0_spec__0_spec__1___boxed(lean_object* v_00_u03b2_189_, lean_object* v_keys_190_, lean_object* v_vals_191_, lean_object* v_heq_192_, lean_object* v_i_193_, lean_object* v_k_194_){
_start:
{
lean_object* v_res_195_; 
v_res_195_ = l_Lean_PersistentHashMap_findAtAux___at___00Lean_PersistentHashMap_findAux___at___00Lean_PersistentHashMap_find_x3f___at___00Lean_ConstMap_find_x3f_spec__0_spec__0_spec__1(v_00_u03b2_189_, v_keys_190_, v_vals_191_, v_heq_192_, v_i_193_, v_k_194_);
lean_dec(v_k_194_);
lean_dec_ref(v_vals_191_);
lean_dec_ref(v_keys_190_);
return v_res_195_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstMap_find_x3f_x27(lean_object* v_m_196_, lean_object* v_n_197_){
_start:
{
lean_object* v_map_u2081_198_; lean_object* v_map_u2082_199_; lean_object* v_cache_x3f_200_; lean_object* v___x_201_; 
v_map_u2081_198_ = lean_ctor_get(v_m_196_, 0);
v_map_u2082_199_ = lean_ctor_get(v_m_196_, 1);
v_cache_x3f_200_ = lean_ctor_get(v_map_u2081_198_, 0);
v___x_201_ = lean_imported_consts_find_entry_cached(v_cache_x3f_200_, v_map_u2081_198_, v_n_197_);
if (lean_obj_tag(v___x_201_) == 0)
{
lean_object* v___x_202_; 
v___x_202_ = l_Lean_PersistentHashMap_find_x3f___at___00Lean_ConstMap_find_x3f_spec__0___redArg(v_map_u2082_199_, v_n_197_);
return v___x_202_;
}
else
{
lean_object* v_val_203_; lean_object* v___x_205_; uint8_t v_isShared_206_; uint8_t v_isSharedCheck_211_; 
v_val_203_ = lean_ctor_get(v___x_201_, 0);
v_isSharedCheck_211_ = !lean_is_exclusive(v___x_201_);
if (v_isSharedCheck_211_ == 0)
{
v___x_205_ = v___x_201_;
v_isShared_206_ = v_isSharedCheck_211_;
goto v_resetjp_204_;
}
else
{
lean_inc(v_val_203_);
lean_dec(v___x_201_);
v___x_205_ = lean_box(0);
v_isShared_206_ = v_isSharedCheck_211_;
goto v_resetjp_204_;
}
v_resetjp_204_:
{
lean_object* v_fst_207_; lean_object* v___x_209_; 
v_fst_207_ = lean_ctor_get(v_val_203_, 0);
lean_inc(v_fst_207_);
lean_dec(v_val_203_);
if (v_isShared_206_ == 0)
{
lean_ctor_set(v___x_205_, 0, v_fst_207_);
v___x_209_ = v___x_205_;
goto v_reusejp_208_;
}
else
{
lean_object* v_reuseFailAlloc_210_; 
v_reuseFailAlloc_210_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_210_, 0, v_fst_207_);
v___x_209_ = v_reuseFailAlloc_210_;
goto v_reusejp_208_;
}
v_reusejp_208_:
{
return v___x_209_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstMap_find_x3f_x27___boxed(lean_object* v_m_212_, lean_object* v_n_213_){
_start:
{
lean_object* v_res_214_; 
v_res_214_ = l_Lean_ConstMap_find_x3f_x27(v_m_212_, v_n_213_);
lean_dec(v_n_213_);
lean_dec_ref(v_m_212_);
return v_res_214_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_ConstMap_contains_spec__0_spec__0_spec__1___redArg___usize(lean_object* v_keys_215_, size_t v_i_216_, lean_object* v_k_217_){
_start:
{
size_t v___x_218_; uint8_t v___x_219_; 
v___x_218_ = lean_array_size(v_keys_215_);
v___x_219_ = lean_usize_dec_lt(v_i_216_, v___x_218_);
if (v___x_219_ == 0)
{
return v___x_219_;
}
else
{
lean_object* v_k_x27_220_; uint8_t v___x_221_; 
v_k_x27_220_ = lean_array_uget_borrowed(v_keys_215_, v_i_216_);
v___x_221_ = lean_name_eq(v_k_217_, v_k_x27_220_);
if (v___x_221_ == 0)
{
size_t v___x_222_; size_t v___x_223_; 
v___x_222_ = ((size_t)1ULL);
v___x_223_ = lean_usize_add(v_i_216_, v___x_222_);
v_i_216_ = v___x_223_;
goto _start;
}
else
{
return v___x_219_;
}
}
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_ConstMap_contains_spec__0_spec__0_spec__1___redArg(lean_object* v_keys_225_, lean_object* v_i_226_, lean_object* v_k_227_){
_start:
{
uint8_t v___x_228_; 
v___x_228_ = lean_is_scalar(v_i_226_);
if (v___x_228_ == 0)
{
lean_object* v___x_229_; uint8_t v___x_230_; 
v___x_229_ = lean_array_get_size(v_keys_225_);
v___x_230_ = lean_nat_dec_lt(v_i_226_, v___x_229_);
if (v___x_230_ == 0)
{
lean_dec(v_i_226_);
return v___x_230_;
}
else
{
lean_object* v_k_x27_231_; uint8_t v___x_232_; 
v_k_x27_231_ = lean_array_fget_borrowed(v_keys_225_, v_i_226_);
v___x_232_ = lean_name_eq(v_k_227_, v_k_x27_231_);
if (v___x_232_ == 0)
{
lean_object* v___x_233_; lean_object* v___x_234_; 
v___x_233_ = lean_unsigned_to_nat(1u);
v___x_234_ = lean_nat_add(v_i_226_, v___x_233_);
lean_dec(v_i_226_);
v_i_226_ = v___x_234_;
goto _start;
}
else
{
lean_dec(v_i_226_);
return v___x_230_;
}
}
}
else
{
size_t v___x_236_; uint8_t v___x_237_; 
v___x_236_ = lean_usize_of_nat(v_i_226_);
lean_dec(v_i_226_);
v___x_237_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_ConstMap_contains_spec__0_spec__0_spec__1___redArg___usize(v_keys_225_, v___x_236_, v_k_227_);
return v___x_237_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_ConstMap_contains_spec__0_spec__0_spec__1___redArg___usize___boxed(lean_object* v_keys_238_, lean_object* v_i_239_, lean_object* v_k_240_){
_start:
{
size_t v_i_boxed_241_; uint8_t v_res_242_; lean_object* v_r_243_; 
v_i_boxed_241_ = lean_unbox_usize(v_i_239_);
lean_dec(v_i_239_);
v_res_242_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_ConstMap_contains_spec__0_spec__0_spec__1___redArg___usize(v_keys_238_, v_i_boxed_241_, v_k_240_);
lean_dec(v_k_240_);
lean_dec_ref(v_keys_238_);
v_r_243_ = lean_box(v_res_242_);
return v_r_243_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_ConstMap_contains_spec__0_spec__0_spec__1___redArg___boxed(lean_object* v_keys_244_, lean_object* v_i_245_, lean_object* v_k_246_){
_start:
{
uint8_t v_res_247_; lean_object* v_r_248_; 
v_res_247_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_ConstMap_contains_spec__0_spec__0_spec__1___redArg(v_keys_244_, v_i_245_, v_k_246_);
lean_dec(v_k_246_);
lean_dec_ref(v_keys_244_);
v_r_248_ = lean_box(v_res_247_);
return v_r_248_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_ConstMap_contains_spec__0_spec__0___redArg(lean_object* v_x_249_, size_t v_x_250_, lean_object* v_x_251_){
_start:
{
if (lean_obj_tag(v_x_249_) == 0)
{
lean_object* v_es_252_; lean_object* v___x_253_; size_t v___x_254_; size_t v___x_255_; lean_object* v_j_256_; lean_object* v___x_257_; 
v_es_252_ = lean_ctor_get(v_x_249_, 0);
v___x_253_ = lean_box(2);
v___x_254_ = ((size_t)31ULL);
v___x_255_ = lean_usize_land(v_x_250_, v___x_254_);
v_j_256_ = lean_usize_to_nat(v___x_255_);
v___x_257_ = lean_array_get_borrowed(v___x_253_, v_es_252_, v_j_256_);
lean_dec(v_j_256_);
switch(lean_obj_tag(v___x_257_))
{
case 0:
{
lean_object* v_key_258_; uint8_t v___x_259_; 
v_key_258_ = lean_ctor_get(v___x_257_, 0);
v___x_259_ = lean_name_eq(v_x_251_, v_key_258_);
return v___x_259_;
}
case 1:
{
lean_object* v_node_260_; size_t v___x_261_; size_t v___x_262_; 
v_node_260_ = lean_ctor_get(v___x_257_, 0);
v___x_261_ = ((size_t)5ULL);
v___x_262_ = lean_usize_shift_right(v_x_250_, v___x_261_);
v_x_249_ = v_node_260_;
v_x_250_ = v___x_262_;
goto _start;
}
default: 
{
uint8_t v___x_264_; 
v___x_264_ = 0;
return v___x_264_;
}
}
}
else
{
lean_object* v_ks_265_; lean_object* v___x_266_; uint8_t v___x_267_; 
v_ks_265_ = lean_ctor_get(v_x_249_, 0);
v___x_266_ = lean_unsigned_to_nat(0u);
v___x_267_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_ConstMap_contains_spec__0_spec__0_spec__1___redArg(v_ks_265_, v___x_266_, v_x_251_);
return v___x_267_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_ConstMap_contains_spec__0_spec__0___redArg___boxed(lean_object* v_x_268_, lean_object* v_x_269_, lean_object* v_x_270_){
_start:
{
size_t v_x_207__boxed_271_; uint8_t v_res_272_; lean_object* v_r_273_; 
v_x_207__boxed_271_ = lean_unbox_usize(v_x_269_);
lean_dec(v_x_269_);
v_res_272_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_ConstMap_contains_spec__0_spec__0___redArg(v_x_268_, v_x_207__boxed_271_, v_x_270_);
lean_dec(v_x_270_);
lean_dec_ref(v_x_268_);
v_r_273_ = lean_box(v_res_272_);
return v_r_273_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00Lean_ConstMap_contains_spec__0___redArg(lean_object* v_x_274_, lean_object* v_x_275_){
_start:
{
uint64_t v___y_277_; 
if (lean_obj_tag(v_x_275_) == 0)
{
uint64_t v___x_280_; 
v___x_280_ = 1723ULL;
v___y_277_ = v___x_280_;
goto v___jp_276_;
}
else
{
uint64_t v_hash_281_; 
v_hash_281_ = lean_ctor_get_uint64(v_x_275_, sizeof(void*)*2);
v___y_277_ = v_hash_281_;
goto v___jp_276_;
}
v___jp_276_:
{
size_t v___x_278_; uint8_t v___x_279_; 
v___x_278_ = lean_uint64_to_usize(v___y_277_);
v___x_279_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_ConstMap_contains_spec__0_spec__0___redArg(v_x_274_, v___x_278_, v_x_275_);
return v___x_279_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00Lean_ConstMap_contains_spec__0___redArg___boxed(lean_object* v_x_282_, lean_object* v_x_283_){
_start:
{
uint8_t v_res_284_; lean_object* v_r_285_; 
v_res_284_ = l_Lean_PersistentHashMap_contains___at___00Lean_ConstMap_contains_spec__0___redArg(v_x_282_, v_x_283_);
lean_dec(v_x_283_);
lean_dec_ref(v_x_282_);
v_r_285_ = lean_box(v_res_284_);
return v_r_285_;
}
}
LEAN_EXPORT uint8_t l_Lean_ConstMap_contains(lean_object* v_m_286_, lean_object* v_n_287_){
_start:
{
lean_object* v_map_u2081_288_; lean_object* v_map_u2082_289_; uint8_t v___x_290_; 
v_map_u2081_288_ = lean_ctor_get(v_m_286_, 0);
v_map_u2082_289_ = lean_ctor_get(v_m_286_, 1);
v___x_290_ = l_Lean_PersistentHashMap_contains___at___00Lean_ConstMap_contains_spec__0___redArg(v_map_u2082_289_, v_n_287_);
if (v___x_290_ == 0)
{
lean_object* v_cache_x3f_291_; lean_object* v___x_292_; 
v_cache_x3f_291_ = lean_ctor_get(v_map_u2081_288_, 0);
v___x_292_ = lean_imported_consts_find_entry_cached(v_cache_x3f_291_, v_map_u2081_288_, v_n_287_);
if (lean_obj_tag(v___x_292_) == 0)
{
return v___x_290_;
}
else
{
uint8_t v___x_293_; 
lean_dec_ref_known(v___x_292_, 1);
v___x_293_ = 1;
return v___x_293_;
}
}
else
{
return v___x_290_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstMap_contains___boxed(lean_object* v_m_294_, lean_object* v_n_295_){
_start:
{
uint8_t v_res_296_; lean_object* v_r_297_; 
v_res_296_ = l_Lean_ConstMap_contains(v_m_294_, v_n_295_);
lean_dec(v_n_295_);
lean_dec_ref(v_m_294_);
v_r_297_ = lean_box(v_res_296_);
return v_r_297_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_contains___at___00Lean_ConstMap_contains_spec__0(lean_object* v_00_u03b2_298_, lean_object* v_x_299_, lean_object* v_x_300_){
_start:
{
uint8_t v___x_301_; 
v___x_301_ = l_Lean_PersistentHashMap_contains___at___00Lean_ConstMap_contains_spec__0___redArg(v_x_299_, v_x_300_);
return v___x_301_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_contains___at___00Lean_ConstMap_contains_spec__0___boxed(lean_object* v_00_u03b2_302_, lean_object* v_x_303_, lean_object* v_x_304_){
_start:
{
uint8_t v_res_305_; lean_object* v_r_306_; 
v_res_305_ = l_Lean_PersistentHashMap_contains___at___00Lean_ConstMap_contains_spec__0(v_00_u03b2_302_, v_x_303_, v_x_304_);
lean_dec(v_x_304_);
lean_dec_ref(v_x_303_);
v_r_306_ = lean_box(v_res_305_);
return v_r_306_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_ConstMap_contains_spec__0_spec__0(lean_object* v_00_u03b2_307_, lean_object* v_x_308_, size_t v_x_309_, lean_object* v_x_310_){
_start:
{
uint8_t v___x_311_; 
v___x_311_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_ConstMap_contains_spec__0_spec__0___redArg(v_x_308_, v_x_309_, v_x_310_);
return v___x_311_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_ConstMap_contains_spec__0_spec__0___boxed(lean_object* v_00_u03b2_312_, lean_object* v_x_313_, lean_object* v_x_314_, lean_object* v_x_315_){
_start:
{
size_t v_x_279__boxed_316_; uint8_t v_res_317_; lean_object* v_r_318_; 
v_x_279__boxed_316_ = lean_unbox_usize(v_x_314_);
lean_dec(v_x_314_);
v_res_317_ = l_Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_ConstMap_contains_spec__0_spec__0(v_00_u03b2_312_, v_x_313_, v_x_279__boxed_316_, v_x_315_);
lean_dec(v_x_315_);
lean_dec_ref(v_x_313_);
v_r_318_ = lean_box(v_res_317_);
return v_r_318_;
}
}
LEAN_EXPORT uint8_t l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_ConstMap_contains_spec__0_spec__0_spec__1(lean_object* v_00_u03b2_319_, lean_object* v_keys_320_, lean_object* v_vals_321_, lean_object* v_heq_322_, lean_object* v_i_323_, lean_object* v_k_324_){
_start:
{
uint8_t v___x_325_; 
v___x_325_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_ConstMap_contains_spec__0_spec__0_spec__1___redArg(v_keys_320_, v_i_323_, v_k_324_);
return v___x_325_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_ConstMap_contains_spec__0_spec__0_spec__1___boxed(lean_object* v_00_u03b2_326_, lean_object* v_keys_327_, lean_object* v_vals_328_, lean_object* v_heq_329_, lean_object* v_i_330_, lean_object* v_k_331_){
_start:
{
uint8_t v_res_332_; lean_object* v_r_333_; 
v_res_332_ = l_Lean_PersistentHashMap_containsAtAux___at___00Lean_PersistentHashMap_containsAux___at___00Lean_PersistentHashMap_contains___at___00Lean_ConstMap_contains_spec__0_spec__0_spec__1(v_00_u03b2_326_, v_keys_327_, v_vals_328_, v_heq_329_, v_i_330_, v_k_331_);
lean_dec(v_k_331_);
lean_dec_ref(v_vals_328_);
lean_dec_ref(v_keys_327_);
v_r_333_ = lean_box(v_res_332_);
return v_r_333_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ConstMap_insert_spec__0_spec__0_spec__1_spec__2___redArg___usize(lean_object* v_x_334_, size_t v_x_335_, lean_object* v_x_336_, lean_object* v_x_337_){
_start:
{
lean_object* v_ks_338_; lean_object* v_vs_339_; lean_object* v___x_341_; uint8_t v_isShared_342_; uint8_t v_isSharedCheck_363_; 
v_ks_338_ = lean_ctor_get(v_x_334_, 0);
v_vs_339_ = lean_ctor_get(v_x_334_, 1);
v_isSharedCheck_363_ = !lean_is_exclusive(v_x_334_);
if (v_isSharedCheck_363_ == 0)
{
v___x_341_ = v_x_334_;
v_isShared_342_ = v_isSharedCheck_363_;
goto v_resetjp_340_;
}
else
{
lean_inc(v_vs_339_);
lean_inc(v_ks_338_);
lean_dec(v_x_334_);
v___x_341_ = lean_box(0);
v_isShared_342_ = v_isSharedCheck_363_;
goto v_resetjp_340_;
}
v_resetjp_340_:
{
size_t v___x_343_; uint8_t v___x_344_; 
v___x_343_ = lean_array_size(v_ks_338_);
v___x_344_ = lean_usize_dec_lt(v_x_335_, v___x_343_);
if (v___x_344_ == 0)
{
lean_object* v___x_345_; lean_object* v___x_346_; lean_object* v___x_348_; 
v___x_345_ = lean_array_push(v_ks_338_, v_x_336_);
v___x_346_ = lean_array_push(v_vs_339_, v_x_337_);
if (v_isShared_342_ == 0)
{
lean_ctor_set(v___x_341_, 1, v___x_346_);
lean_ctor_set(v___x_341_, 0, v___x_345_);
v___x_348_ = v___x_341_;
goto v_reusejp_347_;
}
else
{
lean_object* v_reuseFailAlloc_349_; 
v_reuseFailAlloc_349_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_349_, 0, v___x_345_);
lean_ctor_set(v_reuseFailAlloc_349_, 1, v___x_346_);
v___x_348_ = v_reuseFailAlloc_349_;
goto v_reusejp_347_;
}
v_reusejp_347_:
{
return v___x_348_;
}
}
else
{
lean_object* v_k_x27_350_; uint8_t v___x_351_; 
v_k_x27_350_ = lean_array_uget_borrowed(v_ks_338_, v_x_335_);
v___x_351_ = lean_name_eq(v_x_336_, v_k_x27_350_);
if (v___x_351_ == 0)
{
lean_object* v___x_353_; 
if (v_isShared_342_ == 0)
{
v___x_353_ = v___x_341_;
goto v_reusejp_352_;
}
else
{
lean_object* v_reuseFailAlloc_357_; 
v_reuseFailAlloc_357_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_357_, 0, v_ks_338_);
lean_ctor_set(v_reuseFailAlloc_357_, 1, v_vs_339_);
v___x_353_ = v_reuseFailAlloc_357_;
goto v_reusejp_352_;
}
v_reusejp_352_:
{
size_t v___x_354_; size_t v___x_355_; 
v___x_354_ = ((size_t)1ULL);
v___x_355_ = lean_usize_add(v_x_335_, v___x_354_);
v_x_334_ = v___x_353_;
v_x_335_ = v___x_355_;
goto _start;
}
}
else
{
lean_object* v___x_358_; lean_object* v___x_359_; lean_object* v___x_361_; 
v___x_358_ = lean_array_uset(v_ks_338_, v_x_335_, v_x_336_);
v___x_359_ = lean_array_uset(v_vs_339_, v_x_335_, v_x_337_);
if (v_isShared_342_ == 0)
{
lean_ctor_set(v___x_341_, 1, v___x_359_);
lean_ctor_set(v___x_341_, 0, v___x_358_);
v___x_361_ = v___x_341_;
goto v_reusejp_360_;
}
else
{
lean_object* v_reuseFailAlloc_362_; 
v_reuseFailAlloc_362_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_362_, 0, v___x_358_);
lean_ctor_set(v_reuseFailAlloc_362_, 1, v___x_359_);
v___x_361_ = v_reuseFailAlloc_362_;
goto v_reusejp_360_;
}
v_reusejp_360_:
{
return v___x_361_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ConstMap_insert_spec__0_spec__0_spec__1_spec__2___redArg(lean_object* v_x_364_, lean_object* v_x_365_, lean_object* v_x_366_, lean_object* v_x_367_){
_start:
{
uint8_t v___x_368_; 
v___x_368_ = lean_is_scalar(v_x_365_);
if (v___x_368_ == 0)
{
lean_object* v_ks_369_; lean_object* v_vs_370_; lean_object* v___x_372_; uint8_t v_isShared_373_; uint8_t v_isSharedCheck_394_; 
v_ks_369_ = lean_ctor_get(v_x_364_, 0);
v_vs_370_ = lean_ctor_get(v_x_364_, 1);
v_isSharedCheck_394_ = !lean_is_exclusive(v_x_364_);
if (v_isSharedCheck_394_ == 0)
{
v___x_372_ = v_x_364_;
v_isShared_373_ = v_isSharedCheck_394_;
goto v_resetjp_371_;
}
else
{
lean_inc(v_vs_370_);
lean_inc(v_ks_369_);
lean_dec(v_x_364_);
v___x_372_ = lean_box(0);
v_isShared_373_ = v_isSharedCheck_394_;
goto v_resetjp_371_;
}
v_resetjp_371_:
{
lean_object* v___x_374_; uint8_t v___x_375_; 
v___x_374_ = lean_array_get_size(v_ks_369_);
v___x_375_ = lean_nat_dec_lt(v_x_365_, v___x_374_);
if (v___x_375_ == 0)
{
lean_object* v___x_376_; lean_object* v___x_377_; lean_object* v___x_379_; 
lean_dec(v_x_365_);
v___x_376_ = lean_array_push(v_ks_369_, v_x_366_);
v___x_377_ = lean_array_push(v_vs_370_, v_x_367_);
if (v_isShared_373_ == 0)
{
lean_ctor_set(v___x_372_, 1, v___x_377_);
lean_ctor_set(v___x_372_, 0, v___x_376_);
v___x_379_ = v___x_372_;
goto v_reusejp_378_;
}
else
{
lean_object* v_reuseFailAlloc_380_; 
v_reuseFailAlloc_380_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_380_, 0, v___x_376_);
lean_ctor_set(v_reuseFailAlloc_380_, 1, v___x_377_);
v___x_379_ = v_reuseFailAlloc_380_;
goto v_reusejp_378_;
}
v_reusejp_378_:
{
return v___x_379_;
}
}
else
{
lean_object* v_k_x27_381_; uint8_t v___x_382_; 
v_k_x27_381_ = lean_array_fget_borrowed(v_ks_369_, v_x_365_);
v___x_382_ = lean_name_eq(v_x_366_, v_k_x27_381_);
if (v___x_382_ == 0)
{
lean_object* v___x_384_; 
if (v_isShared_373_ == 0)
{
v___x_384_ = v___x_372_;
goto v_reusejp_383_;
}
else
{
lean_object* v_reuseFailAlloc_388_; 
v_reuseFailAlloc_388_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_388_, 0, v_ks_369_);
lean_ctor_set(v_reuseFailAlloc_388_, 1, v_vs_370_);
v___x_384_ = v_reuseFailAlloc_388_;
goto v_reusejp_383_;
}
v_reusejp_383_:
{
lean_object* v___x_385_; lean_object* v___x_386_; 
v___x_385_ = lean_unsigned_to_nat(1u);
v___x_386_ = lean_nat_add(v_x_365_, v___x_385_);
lean_dec(v_x_365_);
v_x_364_ = v___x_384_;
v_x_365_ = v___x_386_;
goto _start;
}
}
else
{
lean_object* v___x_389_; lean_object* v___x_390_; lean_object* v___x_392_; 
v___x_389_ = lean_array_fset(v_ks_369_, v_x_365_, v_x_366_);
v___x_390_ = lean_array_fset(v_vs_370_, v_x_365_, v_x_367_);
lean_dec(v_x_365_);
if (v_isShared_373_ == 0)
{
lean_ctor_set(v___x_372_, 1, v___x_390_);
lean_ctor_set(v___x_372_, 0, v___x_389_);
v___x_392_ = v___x_372_;
goto v_reusejp_391_;
}
else
{
lean_object* v_reuseFailAlloc_393_; 
v_reuseFailAlloc_393_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_393_, 0, v___x_389_);
lean_ctor_set(v_reuseFailAlloc_393_, 1, v___x_390_);
v___x_392_ = v_reuseFailAlloc_393_;
goto v_reusejp_391_;
}
v_reusejp_391_:
{
return v___x_392_;
}
}
}
}
}
else
{
size_t v___x_395_; lean_object* v___x_396_; 
v___x_395_ = lean_usize_of_nat(v_x_365_);
lean_dec(v_x_365_);
v___x_396_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ConstMap_insert_spec__0_spec__0_spec__1_spec__2___redArg___usize(v_x_364_, v___x_395_, v_x_366_, v_x_367_);
return v___x_396_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ConstMap_insert_spec__0_spec__0_spec__1_spec__2___redArg___usize___boxed(lean_object* v_x_397_, lean_object* v_x_398_, lean_object* v_x_399_, lean_object* v_x_400_){
_start:
{
size_t v_x_326__boxed_401_; lean_object* v_res_402_; 
v_x_326__boxed_401_ = lean_unbox_usize(v_x_398_);
lean_dec(v_x_398_);
v_res_402_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ConstMap_insert_spec__0_spec__0_spec__1_spec__2___redArg___usize(v_x_397_, v_x_326__boxed_401_, v_x_399_, v_x_400_);
return v_res_402_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ConstMap_insert_spec__0_spec__0_spec__1___redArg(lean_object* v_n_403_, lean_object* v_k_404_, lean_object* v_v_405_){
_start:
{
lean_object* v___x_406_; lean_object* v___x_407_; 
v___x_406_ = lean_unsigned_to_nat(0u);
v___x_407_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ConstMap_insert_spec__0_spec__0_spec__1_spec__2___redArg(v_n_403_, v___x_406_, v_k_404_, v_v_405_);
return v___x_407_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ConstMap_insert_spec__0_spec__0___redArg___closed__0(void){
_start:
{
lean_object* v___x_408_; 
v___x_408_ = l_Lean_PersistentHashMap_mkEmptyEntries___redArg();
return v___x_408_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ConstMap_insert_spec__0_spec__0_spec__2___redArg(size_t v_depth_409_, lean_object* v_keys_410_, lean_object* v_vals_411_, lean_object* v_i_412_, lean_object* v_entries_413_){
_start:
{
uint8_t v___x_414_; 
v___x_414_ = lean_is_scalar(v_i_412_);
if (v___x_414_ == 0)
{
lean_object* v___x_415_; uint8_t v___x_416_; 
v___x_415_ = lean_array_get_size(v_keys_410_);
v___x_416_ = lean_nat_dec_lt(v_i_412_, v___x_415_);
if (v___x_416_ == 0)
{
lean_dec(v_i_412_);
return v_entries_413_;
}
else
{
lean_object* v_k_417_; lean_object* v_v_418_; uint64_t v___y_420_; 
v_k_417_ = lean_array_fget_borrowed(v_keys_410_, v_i_412_);
v_v_418_ = lean_array_fget_borrowed(v_vals_411_, v_i_412_);
if (lean_obj_tag(v_k_417_) == 0)
{
uint64_t v___x_431_; 
v___x_431_ = 1723ULL;
v___y_420_ = v___x_431_;
goto v___jp_419_;
}
else
{
uint64_t v_hash_432_; 
v_hash_432_ = lean_ctor_get_uint64(v_k_417_, sizeof(void*)*2);
v___y_420_ = v_hash_432_;
goto v___jp_419_;
}
v___jp_419_:
{
size_t v_h_421_; size_t v___x_422_; lean_object* v___x_423_; size_t v___x_424_; size_t v___x_425_; size_t v___x_426_; size_t v_h_427_; lean_object* v___x_428_; lean_object* v___x_429_; 
v_h_421_ = lean_uint64_to_usize(v___y_420_);
v___x_422_ = ((size_t)5ULL);
v___x_423_ = lean_unsigned_to_nat(1u);
v___x_424_ = ((size_t)1ULL);
v___x_425_ = lean_usize_sub(v_depth_409_, v___x_424_);
v___x_426_ = lean_usize_mul(v___x_422_, v___x_425_);
v_h_427_ = lean_usize_shift_right(v_h_421_, v___x_426_);
v___x_428_ = lean_nat_add(v_i_412_, v___x_423_);
lean_dec(v_i_412_);
lean_inc(v_v_418_);
lean_inc(v_k_417_);
v___x_429_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ConstMap_insert_spec__0_spec__0___redArg(v_entries_413_, v_h_427_, v_depth_409_, v_k_417_, v_v_418_);
v_i_412_ = v___x_428_;
v_entries_413_ = v___x_429_;
goto _start;
}
}
}
else
{
size_t v___x_433_; lean_object* v___x_434_; 
v___x_433_ = lean_usize_of_nat(v_i_412_);
lean_dec(v_i_412_);
v___x_434_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ConstMap_insert_spec__0_spec__0_spec__2___redArg___usize(v_depth_409_, v_keys_410_, v_vals_411_, v___x_433_, v_entries_413_);
return v___x_434_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ConstMap_insert_spec__0_spec__0___redArg(lean_object* v_x_435_, size_t v_x_436_, size_t v_x_437_, lean_object* v_x_438_, lean_object* v_x_439_){
_start:
{
if (lean_obj_tag(v_x_435_) == 0)
{
lean_object* v_es_440_; size_t v___x_441_; size_t v___x_442_; lean_object* v_j_443_; lean_object* v___x_444_; uint8_t v___x_445_; 
v_es_440_ = lean_ctor_get(v_x_435_, 0);
v___x_441_ = ((size_t)31ULL);
v___x_442_ = lean_usize_land(v_x_436_, v___x_441_);
v_j_443_ = lean_usize_to_nat(v___x_442_);
v___x_444_ = lean_array_get_size(v_es_440_);
v___x_445_ = lean_nat_dec_lt(v_j_443_, v___x_444_);
lean_dec(v_j_443_);
if (v___x_445_ == 0)
{
lean_dec(v_x_439_);
lean_dec(v_x_438_);
return v_x_435_;
}
else
{
lean_object* v___x_447_; uint8_t v_isShared_448_; uint8_t v_isSharedCheck_484_; 
lean_inc_ref(v_es_440_);
v_isSharedCheck_484_ = !lean_is_exclusive(v_x_435_);
if (v_isSharedCheck_484_ == 0)
{
lean_object* v_unused_485_; 
v_unused_485_ = lean_ctor_get(v_x_435_, 0);
lean_dec(v_unused_485_);
v___x_447_ = v_x_435_;
v_isShared_448_ = v_isSharedCheck_484_;
goto v_resetjp_446_;
}
else
{
lean_dec(v_x_435_);
v___x_447_ = lean_box(0);
v_isShared_448_ = v_isSharedCheck_484_;
goto v_resetjp_446_;
}
v_resetjp_446_:
{
lean_object* v_v_449_; lean_object* v___x_450_; lean_object* v_xs_x27_451_; lean_object* v___y_453_; 
v_v_449_ = lean_array_uget(v_es_440_, v___x_442_);
v___x_450_ = lean_box(0);
v_xs_x27_451_ = lean_array_uset(v_es_440_, v___x_442_, v___x_450_);
switch(lean_obj_tag(v_v_449_))
{
case 0:
{
lean_object* v_key_458_; lean_object* v_val_459_; lean_object* v___x_461_; uint8_t v_isShared_462_; uint8_t v_isSharedCheck_469_; 
v_key_458_ = lean_ctor_get(v_v_449_, 0);
v_val_459_ = lean_ctor_get(v_v_449_, 1);
v_isSharedCheck_469_ = !lean_is_exclusive(v_v_449_);
if (v_isSharedCheck_469_ == 0)
{
v___x_461_ = v_v_449_;
v_isShared_462_ = v_isSharedCheck_469_;
goto v_resetjp_460_;
}
else
{
lean_inc(v_val_459_);
lean_inc(v_key_458_);
lean_dec(v_v_449_);
v___x_461_ = lean_box(0);
v_isShared_462_ = v_isSharedCheck_469_;
goto v_resetjp_460_;
}
v_resetjp_460_:
{
uint8_t v___x_463_; 
v___x_463_ = lean_name_eq(v_x_438_, v_key_458_);
if (v___x_463_ == 0)
{
lean_object* v___x_464_; lean_object* v___x_465_; 
lean_del_object(v___x_461_);
v___x_464_ = l_Lean_PersistentHashMap_mkCollisionNode___redArg(v_key_458_, v_val_459_, v_x_438_, v_x_439_);
v___x_465_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_465_, 0, v___x_464_);
v___y_453_ = v___x_465_;
goto v___jp_452_;
}
else
{
lean_object* v___x_467_; 
lean_dec(v_val_459_);
lean_dec(v_key_458_);
if (v_isShared_462_ == 0)
{
lean_ctor_set(v___x_461_, 1, v_x_439_);
lean_ctor_set(v___x_461_, 0, v_x_438_);
v___x_467_ = v___x_461_;
goto v_reusejp_466_;
}
else
{
lean_object* v_reuseFailAlloc_468_; 
v_reuseFailAlloc_468_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_468_, 0, v_x_438_);
lean_ctor_set(v_reuseFailAlloc_468_, 1, v_x_439_);
v___x_467_ = v_reuseFailAlloc_468_;
goto v_reusejp_466_;
}
v_reusejp_466_:
{
v___y_453_ = v___x_467_;
goto v___jp_452_;
}
}
}
}
case 1:
{
lean_object* v_node_470_; lean_object* v___x_472_; uint8_t v_isShared_473_; uint8_t v_isSharedCheck_482_; 
v_node_470_ = lean_ctor_get(v_v_449_, 0);
v_isSharedCheck_482_ = !lean_is_exclusive(v_v_449_);
if (v_isSharedCheck_482_ == 0)
{
v___x_472_ = v_v_449_;
v_isShared_473_ = v_isSharedCheck_482_;
goto v_resetjp_471_;
}
else
{
lean_inc(v_node_470_);
lean_dec(v_v_449_);
v___x_472_ = lean_box(0);
v_isShared_473_ = v_isSharedCheck_482_;
goto v_resetjp_471_;
}
v_resetjp_471_:
{
size_t v___x_474_; size_t v___x_475_; size_t v___x_476_; size_t v___x_477_; lean_object* v___x_478_; lean_object* v___x_480_; 
v___x_474_ = ((size_t)5ULL);
v___x_475_ = lean_usize_shift_right(v_x_436_, v___x_474_);
v___x_476_ = ((size_t)1ULL);
v___x_477_ = lean_usize_add(v_x_437_, v___x_476_);
v___x_478_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ConstMap_insert_spec__0_spec__0___redArg(v_node_470_, v___x_475_, v___x_477_, v_x_438_, v_x_439_);
if (v_isShared_473_ == 0)
{
lean_ctor_set(v___x_472_, 0, v___x_478_);
v___x_480_ = v___x_472_;
goto v_reusejp_479_;
}
else
{
lean_object* v_reuseFailAlloc_481_; 
v_reuseFailAlloc_481_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_481_, 0, v___x_478_);
v___x_480_ = v_reuseFailAlloc_481_;
goto v_reusejp_479_;
}
v_reusejp_479_:
{
v___y_453_ = v___x_480_;
goto v___jp_452_;
}
}
}
default: 
{
lean_object* v___x_483_; 
v___x_483_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_483_, 0, v_x_438_);
lean_ctor_set(v___x_483_, 1, v_x_439_);
v___y_453_ = v___x_483_;
goto v___jp_452_;
}
}
v___jp_452_:
{
lean_object* v___x_454_; lean_object* v___x_456_; 
v___x_454_ = lean_array_uset(v_xs_x27_451_, v___x_442_, v___y_453_);
if (v_isShared_448_ == 0)
{
lean_ctor_set(v___x_447_, 0, v___x_454_);
v___x_456_ = v___x_447_;
goto v_reusejp_455_;
}
else
{
lean_object* v_reuseFailAlloc_457_; 
v_reuseFailAlloc_457_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_457_, 0, v___x_454_);
v___x_456_ = v_reuseFailAlloc_457_;
goto v_reusejp_455_;
}
v_reusejp_455_:
{
return v___x_456_;
}
}
}
}
}
else
{
lean_object* v_ks_486_; lean_object* v_vs_487_; lean_object* v___x_489_; uint8_t v_isShared_490_; uint8_t v_isSharedCheck_505_; 
v_ks_486_ = lean_ctor_get(v_x_435_, 0);
v_vs_487_ = lean_ctor_get(v_x_435_, 1);
v_isSharedCheck_505_ = !lean_is_exclusive(v_x_435_);
if (v_isSharedCheck_505_ == 0)
{
v___x_489_ = v_x_435_;
v_isShared_490_ = v_isSharedCheck_505_;
goto v_resetjp_488_;
}
else
{
lean_inc(v_vs_487_);
lean_inc(v_ks_486_);
lean_dec(v_x_435_);
v___x_489_ = lean_box(0);
v_isShared_490_ = v_isSharedCheck_505_;
goto v_resetjp_488_;
}
v_resetjp_488_:
{
lean_object* v___x_492_; 
if (v_isShared_490_ == 0)
{
v___x_492_ = v___x_489_;
goto v_reusejp_491_;
}
else
{
lean_object* v_reuseFailAlloc_504_; 
v_reuseFailAlloc_504_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_504_, 0, v_ks_486_);
lean_ctor_set(v_reuseFailAlloc_504_, 1, v_vs_487_);
v___x_492_ = v_reuseFailAlloc_504_;
goto v_reusejp_491_;
}
v_reusejp_491_:
{
lean_object* v_newNode_493_; size_t v___x_494_; uint8_t v___x_495_; 
v_newNode_493_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ConstMap_insert_spec__0_spec__0_spec__1___redArg(v___x_492_, v_x_438_, v_x_439_);
v___x_494_ = ((size_t)7ULL);
v___x_495_ = lean_usize_dec_le(v___x_494_, v_x_437_);
if (v___x_495_ == 0)
{
lean_object* v___x_496_; lean_object* v___x_497_; uint8_t v___x_498_; 
v___x_496_ = l_Lean_PersistentHashMap_getCollisionNodeSize___redArg(v_newNode_493_);
v___x_497_ = lean_unsigned_to_nat(4u);
v___x_498_ = lean_nat_dec_lt(v___x_496_, v___x_497_);
lean_dec(v___x_496_);
if (v___x_498_ == 0)
{
lean_object* v_ks_499_; lean_object* v_vs_500_; lean_object* v___x_501_; lean_object* v___x_502_; lean_object* v___x_503_; 
v_ks_499_ = lean_ctor_get(v_newNode_493_, 0);
lean_inc_ref(v_ks_499_);
v_vs_500_ = lean_ctor_get(v_newNode_493_, 1);
lean_inc_ref(v_vs_500_);
lean_dec_ref(v_newNode_493_);
v___x_501_ = lean_unsigned_to_nat(0u);
v___x_502_ = lean_obj_once(&l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ConstMap_insert_spec__0_spec__0___redArg___closed__0, &l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ConstMap_insert_spec__0_spec__0___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ConstMap_insert_spec__0_spec__0___redArg___closed__0);
v___x_503_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ConstMap_insert_spec__0_spec__0_spec__2___redArg(v_x_437_, v_ks_499_, v_vs_500_, v___x_501_, v___x_502_);
lean_dec_ref(v_vs_500_);
lean_dec_ref(v_ks_499_);
return v___x_503_;
}
else
{
return v_newNode_493_;
}
}
else
{
return v_newNode_493_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ConstMap_insert_spec__0_spec__0_spec__2___redArg___usize(size_t v_depth_506_, lean_object* v_keys_507_, lean_object* v_vals_508_, size_t v_i_509_, lean_object* v_entries_510_){
_start:
{
size_t v___x_511_; uint8_t v___x_512_; 
v___x_511_ = lean_array_size(v_keys_507_);
v___x_512_ = lean_usize_dec_lt(v_i_509_, v___x_511_);
if (v___x_512_ == 0)
{
return v_entries_510_;
}
else
{
lean_object* v_k_513_; lean_object* v_v_514_; uint64_t v___y_516_; 
v_k_513_ = lean_array_uget_borrowed(v_keys_507_, v_i_509_);
v_v_514_ = lean_array_uget_borrowed(v_vals_508_, v_i_509_);
if (lean_obj_tag(v_k_513_) == 0)
{
uint64_t v___x_526_; 
v___x_526_ = 1723ULL;
v___y_516_ = v___x_526_;
goto v___jp_515_;
}
else
{
uint64_t v_hash_527_; 
v_hash_527_ = lean_ctor_get_uint64(v_k_513_, sizeof(void*)*2);
v___y_516_ = v_hash_527_;
goto v___jp_515_;
}
v___jp_515_:
{
size_t v_h_517_; size_t v___x_518_; size_t v___x_519_; size_t v___x_520_; size_t v___x_521_; size_t v_h_522_; lean_object* v___x_523_; size_t v___x_524_; 
v_h_517_ = lean_uint64_to_usize(v___y_516_);
v___x_518_ = ((size_t)5ULL);
v___x_519_ = ((size_t)1ULL);
v___x_520_ = lean_usize_sub(v_depth_506_, v___x_519_);
v___x_521_ = lean_usize_mul(v___x_518_, v___x_520_);
v_h_522_ = lean_usize_shift_right(v_h_517_, v___x_521_);
lean_inc(v_v_514_);
lean_inc(v_k_513_);
v___x_523_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ConstMap_insert_spec__0_spec__0___redArg(v_entries_510_, v_h_522_, v_depth_506_, v_k_513_, v_v_514_);
v___x_524_ = lean_usize_add(v_i_509_, v___x_519_);
v_i_509_ = v___x_524_;
v_entries_510_ = v___x_523_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ConstMap_insert_spec__0_spec__0_spec__2___redArg___usize___boxed(lean_object* v_depth_528_, lean_object* v_keys_529_, lean_object* v_vals_530_, lean_object* v_i_531_, lean_object* v_entries_532_){
_start:
{
size_t v_depth_boxed_533_; size_t v_i_boxed_534_; lean_object* v_res_535_; 
v_depth_boxed_533_ = lean_unbox_usize(v_depth_528_);
lean_dec(v_depth_528_);
v_i_boxed_534_ = lean_unbox_usize(v_i_531_);
lean_dec(v_i_531_);
v_res_535_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ConstMap_insert_spec__0_spec__0_spec__2___redArg___usize(v_depth_boxed_533_, v_keys_529_, v_vals_530_, v_i_boxed_534_, v_entries_532_);
lean_dec_ref(v_vals_530_);
lean_dec_ref(v_keys_529_);
return v_res_535_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ConstMap_insert_spec__0_spec__0_spec__2___redArg___boxed(lean_object* v_depth_536_, lean_object* v_keys_537_, lean_object* v_vals_538_, lean_object* v_i_539_, lean_object* v_entries_540_){
_start:
{
size_t v_depth_boxed_541_; lean_object* v_res_542_; 
v_depth_boxed_541_ = lean_unbox_usize(v_depth_536_);
lean_dec(v_depth_536_);
v_res_542_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ConstMap_insert_spec__0_spec__0_spec__2___redArg(v_depth_boxed_541_, v_keys_537_, v_vals_538_, v_i_539_, v_entries_540_);
lean_dec_ref(v_vals_538_);
lean_dec_ref(v_keys_537_);
return v_res_542_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ConstMap_insert_spec__0_spec__0___redArg___boxed(lean_object* v_x_543_, lean_object* v_x_544_, lean_object* v_x_545_, lean_object* v_x_546_, lean_object* v_x_547_){
_start:
{
size_t v_x_521__boxed_548_; size_t v_x_522__boxed_549_; lean_object* v_res_550_; 
v_x_521__boxed_548_ = lean_unbox_usize(v_x_544_);
lean_dec(v_x_544_);
v_x_522__boxed_549_ = lean_unbox_usize(v_x_545_);
lean_dec(v_x_545_);
v_res_550_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ConstMap_insert_spec__0_spec__0___redArg(v_x_543_, v_x_521__boxed_548_, v_x_522__boxed_549_, v_x_546_, v_x_547_);
return v_res_550_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_ConstMap_insert_spec__0___redArg(lean_object* v_x_551_, lean_object* v_x_552_, lean_object* v_x_553_){
_start:
{
uint64_t v___y_555_; 
if (lean_obj_tag(v_x_552_) == 0)
{
uint64_t v___x_559_; 
v___x_559_ = 1723ULL;
v___y_555_ = v___x_559_;
goto v___jp_554_;
}
else
{
uint64_t v_hash_560_; 
v_hash_560_ = lean_ctor_get_uint64(v_x_552_, sizeof(void*)*2);
v___y_555_ = v_hash_560_;
goto v___jp_554_;
}
v___jp_554_:
{
size_t v___x_556_; size_t v___x_557_; lean_object* v___x_558_; 
v___x_556_ = lean_uint64_to_usize(v___y_555_);
v___x_557_ = ((size_t)1ULL);
v___x_558_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ConstMap_insert_spec__0_spec__0___redArg(v_x_551_, v___x_556_, v___x_557_, v_x_552_, v_x_553_);
return v___x_558_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstMap_insert(lean_object* v_m_561_, lean_object* v_n_562_, lean_object* v_v_563_){
_start:
{
lean_object* v_map_u2081_564_; lean_object* v_map_u2082_565_; lean_object* v___x_567_; uint8_t v_isShared_568_; uint8_t v_isSharedCheck_573_; 
v_map_u2081_564_ = lean_ctor_get(v_m_561_, 0);
v_map_u2082_565_ = lean_ctor_get(v_m_561_, 1);
v_isSharedCheck_573_ = !lean_is_exclusive(v_m_561_);
if (v_isSharedCheck_573_ == 0)
{
v___x_567_ = v_m_561_;
v_isShared_568_ = v_isSharedCheck_573_;
goto v_resetjp_566_;
}
else
{
lean_inc(v_map_u2082_565_);
lean_inc(v_map_u2081_564_);
lean_dec(v_m_561_);
v___x_567_ = lean_box(0);
v_isShared_568_ = v_isSharedCheck_573_;
goto v_resetjp_566_;
}
v_resetjp_566_:
{
lean_object* v___x_569_; lean_object* v___x_571_; 
v___x_569_ = l_Lean_PersistentHashMap_insert___at___00Lean_ConstMap_insert_spec__0___redArg(v_map_u2082_565_, v_n_562_, v_v_563_);
if (v_isShared_568_ == 0)
{
lean_ctor_set(v___x_567_, 1, v___x_569_);
v___x_571_ = v___x_567_;
goto v_reusejp_570_;
}
else
{
lean_object* v_reuseFailAlloc_572_; 
v_reuseFailAlloc_572_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_572_, 0, v_map_u2081_564_);
lean_ctor_set(v_reuseFailAlloc_572_, 1, v___x_569_);
v___x_571_ = v_reuseFailAlloc_572_;
goto v_reusejp_570_;
}
v_reusejp_570_:
{
return v___x_571_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_ConstMap_insert_spec__0(lean_object* v_00_u03b2_574_, lean_object* v_x_575_, lean_object* v_x_576_, lean_object* v_x_577_){
_start:
{
lean_object* v___x_578_; 
v___x_578_ = l_Lean_PersistentHashMap_insert___at___00Lean_ConstMap_insert_spec__0___redArg(v_x_575_, v_x_576_, v_x_577_);
return v___x_578_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ConstMap_insert_spec__0_spec__0(lean_object* v_00_u03b2_579_, lean_object* v_x_580_, size_t v_x_581_, size_t v_x_582_, lean_object* v_x_583_, lean_object* v_x_584_){
_start:
{
lean_object* v___x_585_; 
v___x_585_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ConstMap_insert_spec__0_spec__0___redArg(v_x_580_, v_x_581_, v_x_582_, v_x_583_, v_x_584_);
return v___x_585_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ConstMap_insert_spec__0_spec__0___boxed(lean_object* v_00_u03b2_586_, lean_object* v_x_587_, lean_object* v_x_588_, lean_object* v_x_589_, lean_object* v_x_590_, lean_object* v_x_591_){
_start:
{
size_t v_x_732__boxed_592_; size_t v_x_733__boxed_593_; lean_object* v_res_594_; 
v_x_732__boxed_592_ = lean_unbox_usize(v_x_588_);
lean_dec(v_x_588_);
v_x_733__boxed_593_ = lean_unbox_usize(v_x_589_);
lean_dec(v_x_589_);
v_res_594_ = l_Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ConstMap_insert_spec__0_spec__0(v_00_u03b2_586_, v_x_587_, v_x_732__boxed_592_, v_x_733__boxed_593_, v_x_590_, v_x_591_);
return v_res_594_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ConstMap_insert_spec__0_spec__0_spec__1(lean_object* v_00_u03b2_595_, lean_object* v_n_596_, lean_object* v_k_597_, lean_object* v_v_598_){
_start:
{
lean_object* v___x_599_; 
v___x_599_ = l_Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ConstMap_insert_spec__0_spec__0_spec__1___redArg(v_n_596_, v_k_597_, v_v_598_);
return v___x_599_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ConstMap_insert_spec__0_spec__0_spec__2(lean_object* v_00_u03b2_600_, size_t v_depth_601_, lean_object* v_keys_602_, lean_object* v_vals_603_, lean_object* v_heq_604_, lean_object* v_i_605_, lean_object* v_entries_606_){
_start:
{
lean_object* v___x_607_; 
v___x_607_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ConstMap_insert_spec__0_spec__0_spec__2___redArg(v_depth_601_, v_keys_602_, v_vals_603_, v_i_605_, v_entries_606_);
return v___x_607_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ConstMap_insert_spec__0_spec__0_spec__2___boxed(lean_object* v_00_u03b2_608_, lean_object* v_depth_609_, lean_object* v_keys_610_, lean_object* v_vals_611_, lean_object* v_heq_612_, lean_object* v_i_613_, lean_object* v_entries_614_){
_start:
{
size_t v_depth_boxed_615_; lean_object* v_res_616_; 
v_depth_boxed_615_ = lean_unbox_usize(v_depth_609_);
lean_dec(v_depth_609_);
v_res_616_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_insertAux_traverse___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ConstMap_insert_spec__0_spec__0_spec__2(v_00_u03b2_608_, v_depth_boxed_615_, v_keys_610_, v_vals_611_, v_heq_612_, v_i_613_, v_entries_614_);
lean_dec_ref(v_vals_611_);
lean_dec_ref(v_keys_610_);
return v_res_616_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ConstMap_insert_spec__0_spec__0_spec__1_spec__2(lean_object* v_00_u03b2_617_, lean_object* v_x_618_, lean_object* v_x_619_, lean_object* v_x_620_, lean_object* v_x_621_){
_start:
{
lean_object* v___x_622_; 
v___x_622_ = l_Lean_PersistentHashMap_insertAtCollisionNodeAux___at___00Lean_PersistentHashMap_insertAtCollisionNode___at___00Lean_PersistentHashMap_insertAux___at___00Lean_PersistentHashMap_insert___at___00Lean_ConstMap_insert_spec__0_spec__0_spec__1_spec__2___redArg(v_x_618_, v_x_619_, v_x_620_, v_x_621_);
return v___x_622_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstMap_foldStage2___redArg(lean_object* v_f_623_, lean_object* v_s_624_, lean_object* v_m_625_){
_start:
{
lean_object* v_map_u2082_626_; lean_object* v___x_627_; 
v_map_u2082_626_ = lean_ctor_get(v_m_625_, 1);
lean_inc_ref(v_map_u2082_626_);
lean_dec_ref(v_m_625_);
v___x_627_ = l_Lean_PersistentHashMap_foldl___redArg(v_map_u2082_626_, v_f_623_, v_s_624_);
return v___x_627_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstMap_foldStage2(lean_object* v_00_u03c3_628_, lean_object* v_f_629_, lean_object* v_s_630_, lean_object* v_m_631_){
_start:
{
lean_object* v_map_u2082_632_; lean_object* v___x_633_; 
v_map_u2082_632_ = lean_ctor_get(v_m_631_, 1);
lean_inc_ref(v_map_u2082_632_);
lean_dec_ref(v_m_631_);
v___x_633_ = l_Lean_PersistentHashMap_foldl___redArg(v_map_u2082_632_, v_f_629_, v_s_630_);
return v___x_633_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstMap_foldM___redArg___lam__0(lean_object* v_inst_634_, lean_object* v_f_635_, lean_object* v_map_u2082_636_, lean_object* v_____do__lift_637_){
_start:
{
lean_object* v___x_638_; 
v___x_638_ = l_Lean_PersistentHashMap_foldlMAux___redArg(v_inst_634_, v_f_635_, v_map_u2082_636_, v_____do__lift_637_);
return v___x_638_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstMap_foldM___redArg(lean_object* v_inst_639_, lean_object* v_f_640_, lean_object* v_init_641_, lean_object* v_map_642_){
_start:
{
lean_object* v_toBind_643_; lean_object* v_map_u2081_644_; lean_object* v_map_u2082_645_; lean_object* v___f_646_; lean_object* v___x_647_; lean_object* v___x_648_; 
v_toBind_643_ = lean_ctor_get(v_inst_639_, 1);
lean_inc(v_toBind_643_);
v_map_u2081_644_ = lean_ctor_get(v_map_642_, 0);
lean_inc_ref(v_map_u2081_644_);
v_map_u2082_645_ = lean_ctor_get(v_map_642_, 1);
lean_inc_ref(v_map_u2082_645_);
lean_dec_ref(v_map_642_);
lean_inc(v_f_640_);
lean_inc_ref(v_inst_639_);
v___f_646_ = lean_alloc_closure((void*)(l_Lean_ConstMap_foldM___redArg___lam__0), 4, 3);
lean_closure_set(v___f_646_, 0, v_inst_639_);
lean_closure_set(v___f_646_, 1, v_f_640_);
lean_closure_set(v___f_646_, 2, v_map_u2082_645_);
v___x_647_ = l_Lean_ImportedConsts_foldlM___redArg(v_inst_639_, v_map_u2081_644_, v_f_640_, v_init_641_);
v___x_648_ = lean_apply_4(v_toBind_643_, lean_box(0), lean_box(0), v___x_647_, v___f_646_);
return v___x_648_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstMap_foldM(lean_object* v_00_u03c3_649_, lean_object* v_m_650_, lean_object* v_inst_651_, lean_object* v_f_652_, lean_object* v_init_653_, lean_object* v_map_654_){
_start:
{
lean_object* v___x_655_; 
v___x_655_ = l_Lean_ConstMap_foldM___redArg(v_inst_651_, v_f_652_, v_init_653_, v_map_654_);
return v___x_655_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___at___00Lean_ConstMap_fold_spec__0___redArg___lam__0(lean_object* v_f_656_, lean_object* v_x1_657_, lean_object* v_x2_658_, lean_object* v_x3_659_){
_start:
{
lean_object* v___x_660_; 
v___x_660_ = lean_apply_3(v_f_656_, v_x1_657_, v_x2_658_, v_x3_659_);
return v___x_660_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_ConstMap_fold_spec__0_spec__0_spec__1_spec__3___redArg___usize(lean_object* v_f_661_, lean_object* v_keys_662_, lean_object* v_vals_663_, size_t v_i_664_, lean_object* v_acc_665_){
_start:
{
size_t v___x_666_; uint8_t v___x_667_; 
v___x_666_ = lean_array_size(v_keys_662_);
v___x_667_ = lean_usize_dec_lt(v_i_664_, v___x_666_);
if (v___x_667_ == 0)
{
lean_dec(v_f_661_);
return v_acc_665_;
}
else
{
lean_object* v_k_668_; lean_object* v_v_669_; lean_object* v___x_670_; size_t v___x_671_; size_t v___x_672_; 
v_k_668_ = lean_array_uget_borrowed(v_keys_662_, v_i_664_);
v_v_669_ = lean_array_uget_borrowed(v_vals_663_, v_i_664_);
lean_inc(v_f_661_);
lean_inc(v_v_669_);
lean_inc(v_k_668_);
v___x_670_ = lean_apply_3(v_f_661_, v_acc_665_, v_k_668_, v_v_669_);
v___x_671_ = ((size_t)1ULL);
v___x_672_ = lean_usize_add(v_i_664_, v___x_671_);
v_i_664_ = v___x_672_;
v_acc_665_ = v___x_670_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_ConstMap_fold_spec__0_spec__0_spec__1_spec__3___redArg(lean_object* v_f_674_, lean_object* v_keys_675_, lean_object* v_vals_676_, lean_object* v_i_677_, lean_object* v_acc_678_){
_start:
{
uint8_t v___x_679_; 
v___x_679_ = lean_is_scalar(v_i_677_);
if (v___x_679_ == 0)
{
lean_object* v___x_680_; uint8_t v___x_681_; 
v___x_680_ = lean_array_get_size(v_keys_675_);
v___x_681_ = lean_nat_dec_lt(v_i_677_, v___x_680_);
if (v___x_681_ == 0)
{
lean_dec(v_i_677_);
lean_dec(v_f_674_);
return v_acc_678_;
}
else
{
lean_object* v_k_682_; lean_object* v_v_683_; lean_object* v___x_684_; lean_object* v___x_685_; lean_object* v___x_686_; 
v_k_682_ = lean_array_fget_borrowed(v_keys_675_, v_i_677_);
v_v_683_ = lean_array_fget_borrowed(v_vals_676_, v_i_677_);
lean_inc(v_f_674_);
lean_inc(v_v_683_);
lean_inc(v_k_682_);
v___x_684_ = lean_apply_3(v_f_674_, v_acc_678_, v_k_682_, v_v_683_);
v___x_685_ = lean_unsigned_to_nat(1u);
v___x_686_ = lean_nat_add(v_i_677_, v___x_685_);
lean_dec(v_i_677_);
v_i_677_ = v___x_686_;
v_acc_678_ = v___x_684_;
goto _start;
}
}
else
{
size_t v___x_688_; lean_object* v___x_689_; 
v___x_688_ = lean_usize_of_nat(v_i_677_);
lean_dec(v_i_677_);
v___x_689_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_ConstMap_fold_spec__0_spec__0_spec__1_spec__3___redArg___usize(v_f_674_, v_keys_675_, v_vals_676_, v___x_688_, v_acc_678_);
return v___x_689_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_ConstMap_fold_spec__0_spec__0_spec__1_spec__3___redArg___usize___boxed(lean_object* v_f_690_, lean_object* v_keys_691_, lean_object* v_vals_692_, lean_object* v_i_693_, lean_object* v_acc_694_){
_start:
{
size_t v_i_boxed_695_; lean_object* v_res_696_; 
v_i_boxed_695_ = lean_unbox_usize(v_i_693_);
lean_dec(v_i_693_);
v_res_696_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_ConstMap_fold_spec__0_spec__0_spec__1_spec__3___redArg___usize(v_f_690_, v_keys_691_, v_vals_692_, v_i_boxed_695_, v_acc_694_);
lean_dec_ref(v_vals_692_);
lean_dec_ref(v_keys_691_);
return v_res_696_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_ConstMap_fold_spec__0_spec__0_spec__1_spec__3___redArg___boxed(lean_object* v_f_697_, lean_object* v_keys_698_, lean_object* v_vals_699_, lean_object* v_i_700_, lean_object* v_acc_701_){
_start:
{
lean_object* v_res_702_; 
v_res_702_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_ConstMap_fold_spec__0_spec__0_spec__1_spec__3___redArg(v_f_697_, v_keys_698_, v_vals_699_, v_i_700_, v_acc_701_);
lean_dec_ref(v_vals_699_);
lean_dec_ref(v_keys_698_);
return v_res_702_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_ConstMap_fold_spec__0_spec__0_spec__1_spec__2___redArg(lean_object* v_f_703_, lean_object* v_as_704_, size_t v_i_705_, size_t v_stop_706_, lean_object* v_b_707_){
_start:
{
uint8_t v___x_708_; 
v___x_708_ = lean_usize_dec_eq(v_i_705_, v_stop_706_);
if (v___x_708_ == 0)
{
lean_object* v___y_710_; lean_object* v___x_714_; 
v___x_714_ = lean_array_uget_borrowed(v_as_704_, v_i_705_);
switch(lean_obj_tag(v___x_714_))
{
case 0:
{
lean_object* v_key_715_; lean_object* v_val_716_; lean_object* v___x_717_; 
v_key_715_ = lean_ctor_get(v___x_714_, 0);
v_val_716_ = lean_ctor_get(v___x_714_, 1);
lean_inc(v_f_703_);
lean_inc(v_val_716_);
lean_inc(v_key_715_);
v___x_717_ = lean_apply_3(v_f_703_, v_b_707_, v_key_715_, v_val_716_);
v___y_710_ = v___x_717_;
goto v___jp_709_;
}
case 1:
{
lean_object* v_node_718_; lean_object* v___x_719_; 
v_node_718_ = lean_ctor_get(v___x_714_, 0);
lean_inc(v_f_703_);
v___x_719_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_ConstMap_fold_spec__0_spec__0_spec__1___redArg(v_f_703_, v_node_718_, v_b_707_);
v___y_710_ = v___x_719_;
goto v___jp_709_;
}
default: 
{
v___y_710_ = v_b_707_;
goto v___jp_709_;
}
}
v___jp_709_:
{
size_t v___x_711_; size_t v___x_712_; 
v___x_711_ = ((size_t)1ULL);
v___x_712_ = lean_usize_add(v_i_705_, v___x_711_);
v_i_705_ = v___x_712_;
v_b_707_ = v___y_710_;
goto _start;
}
}
else
{
lean_dec(v_f_703_);
return v_b_707_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_ConstMap_fold_spec__0_spec__0_spec__1___redArg(lean_object* v_f_720_, lean_object* v_x_721_, lean_object* v_x_722_){
_start:
{
if (lean_obj_tag(v_x_721_) == 0)
{
lean_object* v_es_723_; lean_object* v___x_724_; lean_object* v___x_725_; uint8_t v___x_726_; 
v_es_723_ = lean_ctor_get(v_x_721_, 0);
v___x_724_ = lean_unsigned_to_nat(0u);
v___x_725_ = lean_array_get_size(v_es_723_);
v___x_726_ = lean_nat_dec_lt(v___x_724_, v___x_725_);
if (v___x_726_ == 0)
{
lean_dec(v_f_720_);
return v_x_722_;
}
else
{
size_t v___x_727_; size_t v___x_728_; lean_object* v___x_729_; 
v___x_727_ = ((size_t)0ULL);
v___x_728_ = lean_usize_of_nat(v___x_725_);
v___x_729_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_ConstMap_fold_spec__0_spec__0_spec__1_spec__2___redArg(v_f_720_, v_es_723_, v___x_727_, v___x_728_, v_x_722_);
return v___x_729_;
}
}
else
{
lean_object* v_ks_730_; lean_object* v_vs_731_; lean_object* v___x_732_; lean_object* v___x_733_; 
v_ks_730_ = lean_ctor_get(v_x_721_, 0);
v_vs_731_ = lean_ctor_get(v_x_721_, 1);
v___x_732_ = lean_unsigned_to_nat(0u);
v___x_733_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_ConstMap_fold_spec__0_spec__0_spec__1_spec__3___redArg(v_f_720_, v_ks_730_, v_vs_731_, v___x_732_, v_x_722_);
return v___x_733_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_ConstMap_fold_spec__0_spec__0_spec__1___redArg___boxed(lean_object* v_f_734_, lean_object* v_x_735_, lean_object* v_x_736_){
_start:
{
lean_object* v_res_737_; 
v_res_737_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_ConstMap_fold_spec__0_spec__0_spec__1___redArg(v_f_734_, v_x_735_, v_x_736_);
lean_dec_ref(v_x_735_);
return v_res_737_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_ConstMap_fold_spec__0_spec__0_spec__1_spec__2___redArg___boxed(lean_object* v_f_738_, lean_object* v_as_739_, lean_object* v_i_740_, lean_object* v_stop_741_, lean_object* v_b_742_){
_start:
{
size_t v_i_boxed_743_; size_t v_stop_boxed_744_; lean_object* v_res_745_; 
v_i_boxed_743_ = lean_unbox_usize(v_i_740_);
lean_dec(v_i_740_);
v_stop_boxed_744_ = lean_unbox_usize(v_stop_741_);
lean_dec(v_stop_741_);
v_res_745_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_ConstMap_fold_spec__0_spec__0_spec__1_spec__2___redArg(v_f_738_, v_as_739_, v_i_boxed_743_, v_stop_boxed_744_, v_b_742_);
lean_dec_ref(v_as_739_);
return v_res_745_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___at___00Lean_ConstMap_fold_spec__0___redArg(lean_object* v_map_746_, lean_object* v_f_747_, lean_object* v_init_748_){
_start:
{
lean_object* v___f_749_; lean_object* v___x_750_; 
v___f_749_ = lean_alloc_closure((void*)(l_Lean_PersistentHashMap_foldl___at___00Lean_ConstMap_fold_spec__0___redArg___lam__0), 4, 1);
lean_closure_set(v___f_749_, 0, v_f_747_);
v___x_750_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_ConstMap_fold_spec__0_spec__0_spec__1___redArg(v___f_749_, v_map_746_, v_init_748_);
return v___x_750_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___at___00Lean_ConstMap_fold_spec__0___redArg___boxed(lean_object* v_map_751_, lean_object* v_f_752_, lean_object* v_init_753_){
_start:
{
lean_object* v_res_754_; 
v_res_754_ = l_Lean_PersistentHashMap_foldl___at___00Lean_ConstMap_fold_spec__0___redArg(v_map_751_, v_f_752_, v_init_753_);
lean_dec_ref(v_map_751_);
return v_res_754_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstMap_fold___redArg(lean_object* v_f_755_, lean_object* v_init_756_, lean_object* v_m_757_){
_start:
{
lean_object* v_map_u2081_758_; lean_object* v_map_u2082_759_; lean_object* v___x_760_; lean_object* v___x_761_; 
v_map_u2081_758_ = lean_ctor_get(v_m_757_, 0);
lean_inc_ref(v_map_u2081_758_);
v_map_u2082_759_ = lean_ctor_get(v_m_757_, 1);
lean_inc_ref(v_map_u2082_759_);
lean_dec_ref(v_m_757_);
lean_inc(v_f_755_);
v___x_760_ = l_Lean_ImportedConsts_foldlM___at___00Lean_ImportedConsts_foldl_spec__0___redArg(v_map_u2081_758_, v_f_755_, v_init_756_);
v___x_761_ = l_Lean_PersistentHashMap_foldl___at___00Lean_ConstMap_fold_spec__0___redArg(v_map_u2082_759_, v_f_755_, v___x_760_);
lean_dec_ref(v_map_u2082_759_);
return v___x_761_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstMap_fold(lean_object* v_00_u03c3_762_, lean_object* v_f_763_, lean_object* v_init_764_, lean_object* v_m_765_){
_start:
{
lean_object* v___x_766_; 
v___x_766_ = l_Lean_ConstMap_fold___redArg(v_f_763_, v_init_764_, v_m_765_);
return v___x_766_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___at___00Lean_ConstMap_fold_spec__0(lean_object* v_00_u03c3_767_, lean_object* v_00_u03b2_768_, lean_object* v_map_769_, lean_object* v_f_770_, lean_object* v_init_771_){
_start:
{
lean_object* v___x_772_; 
v___x_772_ = l_Lean_PersistentHashMap_foldl___at___00Lean_ConstMap_fold_spec__0___redArg(v_map_769_, v_f_770_, v_init_771_);
return v___x_772_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldl___at___00Lean_ConstMap_fold_spec__0___boxed(lean_object* v_00_u03c3_773_, lean_object* v_00_u03b2_774_, lean_object* v_map_775_, lean_object* v_f_776_, lean_object* v_init_777_){
_start:
{
lean_object* v_res_778_; 
v_res_778_ = l_Lean_PersistentHashMap_foldl___at___00Lean_ConstMap_fold_spec__0(v_00_u03c3_773_, v_00_u03b2_774_, v_map_775_, v_f_776_, v_init_777_);
lean_dec_ref(v_map_775_);
return v_res_778_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_ConstMap_fold_spec__0_spec__0___redArg(lean_object* v_map_779_, lean_object* v_f_780_, lean_object* v_init_781_){
_start:
{
lean_object* v___x_782_; 
v___x_782_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_ConstMap_fold_spec__0_spec__0_spec__1___redArg(v_f_780_, v_map_779_, v_init_781_);
return v___x_782_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_ConstMap_fold_spec__0_spec__0___redArg___boxed(lean_object* v_map_783_, lean_object* v_f_784_, lean_object* v_init_785_){
_start:
{
lean_object* v_res_786_; 
v_res_786_ = l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_ConstMap_fold_spec__0_spec__0___redArg(v_map_783_, v_f_784_, v_init_785_);
lean_dec_ref(v_map_783_);
return v_res_786_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_ConstMap_fold_spec__0_spec__0(lean_object* v_00_u03c3_787_, lean_object* v_00_u03b2_788_, lean_object* v_map_789_, lean_object* v_f_790_, lean_object* v_init_791_){
_start:
{
lean_object* v___x_792_; 
v___x_792_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_ConstMap_fold_spec__0_spec__0_spec__1___redArg(v_f_790_, v_map_789_, v_init_791_);
return v___x_792_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_ConstMap_fold_spec__0_spec__0___boxed(lean_object* v_00_u03c3_793_, lean_object* v_00_u03b2_794_, lean_object* v_map_795_, lean_object* v_f_796_, lean_object* v_init_797_){
_start:
{
lean_object* v_res_798_; 
v_res_798_ = l_Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_ConstMap_fold_spec__0_spec__0(v_00_u03c3_793_, v_00_u03b2_794_, v_map_795_, v_f_796_, v_init_797_);
lean_dec_ref(v_map_795_);
return v_res_798_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_ConstMap_fold_spec__0_spec__0_spec__1(lean_object* v_00_u03c3_799_, lean_object* v_00_u03b1_800_, lean_object* v_00_u03b2_801_, lean_object* v_f_802_, lean_object* v_x_803_, lean_object* v_x_804_){
_start:
{
lean_object* v___x_805_; 
v___x_805_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_ConstMap_fold_spec__0_spec__0_spec__1___redArg(v_f_802_, v_x_803_, v_x_804_);
return v___x_805_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_ConstMap_fold_spec__0_spec__0_spec__1___boxed(lean_object* v_00_u03c3_806_, lean_object* v_00_u03b1_807_, lean_object* v_00_u03b2_808_, lean_object* v_f_809_, lean_object* v_x_810_, lean_object* v_x_811_){
_start:
{
lean_object* v_res_812_; 
v_res_812_ = l_Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_ConstMap_fold_spec__0_spec__0_spec__1(v_00_u03c3_806_, v_00_u03b1_807_, v_00_u03b2_808_, v_f_809_, v_x_810_, v_x_811_);
lean_dec_ref(v_x_810_);
return v_res_812_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_ConstMap_fold_spec__0_spec__0_spec__1_spec__2(lean_object* v_00_u03b1_813_, lean_object* v_00_u03b2_814_, lean_object* v_00_u03c3_815_, lean_object* v_f_816_, lean_object* v_as_817_, size_t v_i_818_, size_t v_stop_819_, lean_object* v_b_820_){
_start:
{
lean_object* v___x_821_; 
v___x_821_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_ConstMap_fold_spec__0_spec__0_spec__1_spec__2___redArg(v_f_816_, v_as_817_, v_i_818_, v_stop_819_, v_b_820_);
return v___x_821_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_ConstMap_fold_spec__0_spec__0_spec__1_spec__2___boxed(lean_object* v_00_u03b1_822_, lean_object* v_00_u03b2_823_, lean_object* v_00_u03c3_824_, lean_object* v_f_825_, lean_object* v_as_826_, lean_object* v_i_827_, lean_object* v_stop_828_, lean_object* v_b_829_){
_start:
{
size_t v_i_boxed_830_; size_t v_stop_boxed_831_; lean_object* v_res_832_; 
v_i_boxed_830_ = lean_unbox_usize(v_i_827_);
lean_dec(v_i_827_);
v_stop_boxed_831_ = lean_unbox_usize(v_stop_828_);
lean_dec(v_stop_828_);
v_res_832_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_ConstMap_fold_spec__0_spec__0_spec__1_spec__2(v_00_u03b1_822_, v_00_u03b2_823_, v_00_u03c3_824_, v_f_825_, v_as_826_, v_i_boxed_830_, v_stop_boxed_831_, v_b_829_);
lean_dec_ref(v_as_826_);
return v_res_832_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_ConstMap_fold_spec__0_spec__0_spec__1_spec__3(lean_object* v_00_u03c3_833_, lean_object* v_00_u03b1_834_, lean_object* v_00_u03b2_835_, lean_object* v_f_836_, lean_object* v_keys_837_, lean_object* v_vals_838_, lean_object* v_heq_839_, lean_object* v_i_840_, lean_object* v_acc_841_){
_start:
{
lean_object* v___x_842_; 
v___x_842_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_ConstMap_fold_spec__0_spec__0_spec__1_spec__3___redArg(v_f_836_, v_keys_837_, v_vals_838_, v_i_840_, v_acc_841_);
return v___x_842_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_ConstMap_fold_spec__0_spec__0_spec__1_spec__3___boxed(lean_object* v_00_u03c3_843_, lean_object* v_00_u03b1_844_, lean_object* v_00_u03b2_845_, lean_object* v_f_846_, lean_object* v_keys_847_, lean_object* v_vals_848_, lean_object* v_heq_849_, lean_object* v_i_850_, lean_object* v_acc_851_){
_start:
{
lean_object* v_res_852_; 
v_res_852_ = l___private_Lean_Data_PersistentHashMap_0__Lean_PersistentHashMap_foldlMAux_traverse___at___00Lean_PersistentHashMap_foldlMAux___at___00Lean_PersistentHashMap_foldlM___at___00Lean_PersistentHashMap_foldl___at___00Lean_ConstMap_fold_spec__0_spec__0_spec__1_spec__3(v_00_u03c3_843_, v_00_u03b1_844_, v_00_u03b2_845_, v_f_846_, v_keys_847_, v_vals_848_, v_heq_849_, v_i_850_, v_acc_851_);
lean_dec_ref(v_vals_848_);
lean_dec_ref(v_keys_847_);
return v_res_852_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstMap_forM___redArg___lam__0(lean_object* v_inst_853_, lean_object* v_map_u2082_854_, lean_object* v_f_855_, lean_object* v_____r_856_){
_start:
{
lean_object* v___x_857_; 
v___x_857_ = l_Lean_PersistentHashMap_forM___redArg(v_inst_853_, v_map_u2082_854_, v_f_855_);
return v___x_857_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstMap_forM___redArg(lean_object* v_inst_858_, lean_object* v_map_859_, lean_object* v_f_860_){
_start:
{
lean_object* v_toBind_861_; lean_object* v_map_u2081_862_; lean_object* v_map_u2082_863_; lean_object* v___f_864_; lean_object* v___x_865_; lean_object* v___x_866_; 
v_toBind_861_ = lean_ctor_get(v_inst_858_, 1);
lean_inc(v_toBind_861_);
v_map_u2081_862_ = lean_ctor_get(v_map_859_, 0);
lean_inc_ref(v_map_u2081_862_);
v_map_u2082_863_ = lean_ctor_get(v_map_859_, 1);
lean_inc_ref(v_map_u2082_863_);
lean_dec_ref(v_map_859_);
lean_inc(v_f_860_);
lean_inc_ref(v_inst_858_);
v___f_864_ = lean_alloc_closure((void*)(l_Lean_ConstMap_forM___redArg___lam__0), 4, 3);
lean_closure_set(v___f_864_, 0, v_inst_858_);
lean_closure_set(v___f_864_, 1, v_map_u2082_863_);
lean_closure_set(v___f_864_, 2, v_f_860_);
v___x_865_ = l_Lean_ImportedConsts_forM___redArg(v_inst_858_, v_map_u2081_862_, v_f_860_);
v___x_866_ = lean_apply_4(v_toBind_861_, lean_box(0), lean_box(0), v___x_865_, v___f_864_);
return v___x_866_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstMap_forM(lean_object* v_m_867_, lean_object* v_inst_868_, lean_object* v_map_869_, lean_object* v_f_870_){
_start:
{
lean_object* v___x_871_; 
v___x_871_ = l_Lean_ConstMap_forM___redArg(v_inst_868_, v_map_869_, v_f_870_);
return v___x_871_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstMap_instForMProdNameConstantInfoOfMonad___redArg___lam__0(lean_object* v_f_872_, lean_object* v_n_873_, lean_object* v_v_874_){
_start:
{
lean_object* v___x_875_; lean_object* v___x_876_; 
v___x_875_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_875_, 0, v_n_873_);
lean_ctor_set(v___x_875_, 1, v_v_874_);
v___x_876_ = lean_apply_1(v_f_872_, v___x_875_);
return v___x_876_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstMap_instForMProdNameConstantInfoOfMonad___redArg___lam__1(lean_object* v_inst_877_, lean_object* v_map_878_, lean_object* v_f_879_){
_start:
{
lean_object* v___f_880_; lean_object* v___x_881_; 
v___f_880_ = lean_alloc_closure((void*)(l_Lean_ConstMap_instForMProdNameConstantInfoOfMonad___redArg___lam__0), 3, 1);
lean_closure_set(v___f_880_, 0, v_f_879_);
v___x_881_ = l_Lean_ConstMap_forM___redArg(v_inst_877_, v_map_878_, v___f_880_);
return v___x_881_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstMap_instForMProdNameConstantInfoOfMonad___redArg(lean_object* v_inst_882_){
_start:
{
lean_object* v___f_883_; 
v___f_883_ = lean_alloc_closure((void*)(l_Lean_ConstMap_instForMProdNameConstantInfoOfMonad___redArg___lam__1), 3, 1);
lean_closure_set(v___f_883_, 0, v_inst_882_);
return v___f_883_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstMap_instForMProdNameConstantInfoOfMonad(lean_object* v_m_884_, lean_object* v_inst_885_){
_start:
{
lean_object* v___f_886_; 
v___f_886_ = lean_alloc_closure((void*)(l_Lean_ConstMap_instForMProdNameConstantInfoOfMonad___redArg___lam__1), 3, 1);
lean_closure_set(v___f_886_, 0, v_inst_885_);
return v___f_886_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstMap_instForInProdNameConstantInfoOfMonad___redArg___lam__0(lean_object* v_toPure_887_, lean_object* v_____do__lift_888_){
_start:
{
if (lean_obj_tag(v_____do__lift_888_) == 0)
{
lean_object* v_a_889_; lean_object* v___x_890_; 
v_a_889_ = lean_ctor_get(v_____do__lift_888_, 0);
lean_inc(v_a_889_);
lean_dec_ref_known(v_____do__lift_888_, 1);
v___x_890_ = lean_apply_2(v_toPure_887_, lean_box(0), v_a_889_);
return v___x_890_;
}
else
{
lean_object* v_a_891_; lean_object* v_snd_892_; lean_object* v___x_893_; 
v_a_891_ = lean_ctor_get(v_____do__lift_888_, 0);
lean_inc(v_a_891_);
lean_dec_ref_known(v_____do__lift_888_, 1);
v_snd_892_ = lean_ctor_get(v_a_891_, 1);
lean_inc(v_snd_892_);
lean_dec(v_a_891_);
v___x_893_ = lean_apply_2(v_toPure_887_, lean_box(0), v_snd_892_);
return v___x_893_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstMap_instForInProdNameConstantInfoOfMonad___redArg___lam__1(lean_object* v_toPure_894_, lean_object* v_____do__lift_895_){
_start:
{
if (lean_obj_tag(v_____do__lift_895_) == 0)
{
lean_object* v_a_896_; lean_object* v___x_898_; uint8_t v_isShared_899_; uint8_t v_isSharedCheck_904_; 
v_a_896_ = lean_ctor_get(v_____do__lift_895_, 0);
v_isSharedCheck_904_ = !lean_is_exclusive(v_____do__lift_895_);
if (v_isSharedCheck_904_ == 0)
{
v___x_898_ = v_____do__lift_895_;
v_isShared_899_ = v_isSharedCheck_904_;
goto v_resetjp_897_;
}
else
{
lean_inc(v_a_896_);
lean_dec(v_____do__lift_895_);
v___x_898_ = lean_box(0);
v_isShared_899_ = v_isSharedCheck_904_;
goto v_resetjp_897_;
}
v_resetjp_897_:
{
lean_object* v___x_901_; 
if (v_isShared_899_ == 0)
{
v___x_901_ = v___x_898_;
goto v_reusejp_900_;
}
else
{
lean_object* v_reuseFailAlloc_903_; 
v_reuseFailAlloc_903_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_903_, 0, v_a_896_);
v___x_901_ = v_reuseFailAlloc_903_;
goto v_reusejp_900_;
}
v_reusejp_900_:
{
lean_object* v___x_902_; 
v___x_902_ = lean_apply_2(v_toPure_894_, lean_box(0), v___x_901_);
return v___x_902_;
}
}
}
else
{
lean_object* v_a_905_; lean_object* v___x_907_; uint8_t v_isShared_908_; uint8_t v_isSharedCheck_915_; 
v_a_905_ = lean_ctor_get(v_____do__lift_895_, 0);
v_isSharedCheck_915_ = !lean_is_exclusive(v_____do__lift_895_);
if (v_isSharedCheck_915_ == 0)
{
v___x_907_ = v_____do__lift_895_;
v_isShared_908_ = v_isSharedCheck_915_;
goto v_resetjp_906_;
}
else
{
lean_inc(v_a_905_);
lean_dec(v_____do__lift_895_);
v___x_907_ = lean_box(0);
v_isShared_908_ = v_isSharedCheck_915_;
goto v_resetjp_906_;
}
v_resetjp_906_:
{
lean_object* v___x_909_; lean_object* v___x_910_; lean_object* v___x_912_; 
v___x_909_ = lean_box(0);
v___x_910_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_910_, 0, v___x_909_);
lean_ctor_set(v___x_910_, 1, v_a_905_);
if (v_isShared_908_ == 0)
{
lean_ctor_set(v___x_907_, 0, v___x_910_);
v___x_912_ = v___x_907_;
goto v_reusejp_911_;
}
else
{
lean_object* v_reuseFailAlloc_914_; 
v_reuseFailAlloc_914_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_914_, 0, v___x_910_);
v___x_912_ = v_reuseFailAlloc_914_;
goto v_reusejp_911_;
}
v_reusejp_911_:
{
lean_object* v___x_913_; 
v___x_913_ = lean_apply_2(v_toPure_894_, lean_box(0), v___x_912_);
return v___x_913_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ConstMap_instForInProdNameConstantInfoOfMonad___redArg___lam__2(lean_object* v___y_916_, lean_object* v_toBind_917_, lean_object* v___f_918_, lean_object* v_n_919_, lean_object* v_v_920_, lean_object* v___y_921_){
_start:
{
lean_object* v___x_922_; lean_object* v___x_923_; lean_object* v___x_924_; 
v___x_922_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_922_, 0, v_n_919_);
lean_ctor_set(v___x_922_, 1, v_v_920_);
v___x_923_ = lean_apply_2(v___y_916_, v___x_922_, v___y_921_);
v___x_924_ = lean_apply_4(v_toBind_917_, lean_box(0), lean_box(0), v___x_923_, v___f_918_);
return v___x_924_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstMap_instForInProdNameConstantInfoOfMonad___redArg___lam__3(lean_object* v_inst_925_, lean_object* v_00_u03b2_926_, lean_object* v___y_927_, lean_object* v___y_928_, lean_object* v___y_929_){
_start:
{
lean_object* v___f_930_; lean_object* v___f_931_; lean_object* v___f_932_; lean_object* v___f_933_; lean_object* v___x_934_; lean_object* v___x_935_; lean_object* v___x_936_; lean_object* v___x_937_; lean_object* v___x_938_; lean_object* v___x_939_; lean_object* v___f_940_; lean_object* v___f_941_; lean_object* v___f_942_; lean_object* v___f_943_; lean_object* v___x_944_; lean_object* v___x_945_; lean_object* v___x_946_; lean_object* v___x_947_; lean_object* v___x_948_; lean_object* v___x_949_; lean_object* v_toApplicative_950_; lean_object* v_toBind_951_; lean_object* v_toPure_952_; lean_object* v___f_953_; lean_object* v___f_954_; lean_object* v___f_955_; lean_object* v___x_138__overap_956_; lean_object* v___x_957_; lean_object* v___x_958_; 
lean_inc_ref_n(v_inst_925_, 7);
v___f_930_ = lean_alloc_closure((void*)(l_ExceptT_instMonad___redArg___lam__1), 5, 1);
lean_closure_set(v___f_930_, 0, v_inst_925_);
v___f_931_ = lean_alloc_closure((void*)(l_ExceptT_instMonad___redArg___lam__4), 5, 1);
lean_closure_set(v___f_931_, 0, v_inst_925_);
v___f_932_ = lean_alloc_closure((void*)(l_ExceptT_instMonad___redArg___lam__7), 5, 1);
lean_closure_set(v___f_932_, 0, v_inst_925_);
v___f_933_ = lean_alloc_closure((void*)(l_ExceptT_instMonad___redArg___lam__9), 5, 1);
lean_closure_set(v___f_933_, 0, v_inst_925_);
v___x_934_ = lean_alloc_closure((void*)(l_ExceptT_map), 7, 3);
lean_closure_set(v___x_934_, 0, lean_box(0));
lean_closure_set(v___x_934_, 1, lean_box(0));
lean_closure_set(v___x_934_, 2, v_inst_925_);
v___x_935_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_935_, 0, v___x_934_);
lean_ctor_set(v___x_935_, 1, v___f_930_);
v___x_936_ = lean_alloc_closure((void*)(l_ExceptT_pure), 5, 3);
lean_closure_set(v___x_936_, 0, lean_box(0));
lean_closure_set(v___x_936_, 1, lean_box(0));
lean_closure_set(v___x_936_, 2, v_inst_925_);
v___x_937_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_937_, 0, v___x_935_);
lean_ctor_set(v___x_937_, 1, v___x_936_);
lean_ctor_set(v___x_937_, 2, v___f_931_);
lean_ctor_set(v___x_937_, 3, v___f_932_);
lean_ctor_set(v___x_937_, 4, v___f_933_);
v___x_938_ = lean_alloc_closure((void*)(l_ExceptT_bind), 7, 3);
lean_closure_set(v___x_938_, 0, lean_box(0));
lean_closure_set(v___x_938_, 1, lean_box(0));
lean_closure_set(v___x_938_, 2, v_inst_925_);
v___x_939_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_939_, 0, v___x_937_);
lean_ctor_set(v___x_939_, 1, v___x_938_);
lean_inc_ref_n(v___x_939_, 6);
v___f_940_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_940_, 0, v___x_939_);
v___f_941_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_941_, 0, v___x_939_);
v___f_942_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__7), 6, 1);
lean_closure_set(v___f_942_, 0, v___x_939_);
v___f_943_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__9), 6, 1);
lean_closure_set(v___f_943_, 0, v___x_939_);
v___x_944_ = lean_alloc_closure((void*)(l_StateT_map), 8, 3);
lean_closure_set(v___x_944_, 0, lean_box(0));
lean_closure_set(v___x_944_, 1, lean_box(0));
lean_closure_set(v___x_944_, 2, v___x_939_);
v___x_945_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_945_, 0, v___x_944_);
lean_ctor_set(v___x_945_, 1, v___f_940_);
v___x_946_ = lean_alloc_closure((void*)(l_StateT_pure), 6, 3);
lean_closure_set(v___x_946_, 0, lean_box(0));
lean_closure_set(v___x_946_, 1, lean_box(0));
lean_closure_set(v___x_946_, 2, v___x_939_);
v___x_947_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_947_, 0, v___x_945_);
lean_ctor_set(v___x_947_, 1, v___x_946_);
lean_ctor_set(v___x_947_, 2, v___f_941_);
lean_ctor_set(v___x_947_, 3, v___f_942_);
lean_ctor_set(v___x_947_, 4, v___f_943_);
v___x_948_ = lean_alloc_closure((void*)(l_StateT_bind), 8, 3);
lean_closure_set(v___x_948_, 0, lean_box(0));
lean_closure_set(v___x_948_, 1, lean_box(0));
lean_closure_set(v___x_948_, 2, v___x_939_);
v___x_949_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_949_, 0, v___x_947_);
lean_ctor_set(v___x_949_, 1, v___x_948_);
v_toApplicative_950_ = lean_ctor_get(v_inst_925_, 0);
lean_inc_ref(v_toApplicative_950_);
v_toBind_951_ = lean_ctor_get(v_inst_925_, 1);
lean_inc_n(v_toBind_951_, 2);
lean_dec_ref(v_inst_925_);
v_toPure_952_ = lean_ctor_get(v_toApplicative_950_, 1);
lean_inc_n(v_toPure_952_, 2);
lean_dec_ref(v_toApplicative_950_);
v___f_953_ = lean_alloc_closure((void*)(l_Lean_ConstMap_instForInProdNameConstantInfoOfMonad___redArg___lam__0), 2, 1);
lean_closure_set(v___f_953_, 0, v_toPure_952_);
v___f_954_ = lean_alloc_closure((void*)(l_Lean_ConstMap_instForInProdNameConstantInfoOfMonad___redArg___lam__1), 2, 1);
lean_closure_set(v___f_954_, 0, v_toPure_952_);
v___f_955_ = lean_alloc_closure((void*)(l_Lean_ConstMap_instForInProdNameConstantInfoOfMonad___redArg___lam__2), 6, 3);
lean_closure_set(v___f_955_, 0, v___y_929_);
lean_closure_set(v___f_955_, 1, v_toBind_951_);
lean_closure_set(v___f_955_, 2, v___f_954_);
v___x_138__overap_956_ = l_Lean_ConstMap_forM___redArg(v___x_949_, v___y_927_, v___f_955_);
v___x_957_ = lean_apply_1(v___x_138__overap_956_, v___y_928_);
v___x_958_ = lean_apply_4(v_toBind_951_, lean_box(0), lean_box(0), v___x_957_, v___f_953_);
return v___x_958_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstMap_instForInProdNameConstantInfoOfMonad___redArg(lean_object* v_inst_959_){
_start:
{
lean_object* v___f_960_; 
v___f_960_ = lean_alloc_closure((void*)(l_Lean_ConstMap_instForInProdNameConstantInfoOfMonad___redArg___lam__3), 5, 1);
lean_closure_set(v___f_960_, 0, v_inst_959_);
return v___f_960_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstMap_instForInProdNameConstantInfoOfMonad(lean_object* v_m_961_, lean_object* v_inst_962_){
_start:
{
lean_object* v___f_963_; 
v___f_963_ = lean_alloc_closure((void*)(l_Lean_ConstMap_instForInProdNameConstantInfoOfMonad___redArg___lam__3), 5, 1);
lean_closure_set(v___f_963_, 0, v_inst_962_);
return v___f_963_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstMap_toList___lam__0(lean_object* v_es_964_, lean_object* v_n_965_, lean_object* v_v_966_){
_start:
{
lean_object* v___x_967_; lean_object* v___x_968_; 
v___x_967_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_967_, 0, v_n_965_);
lean_ctor_set(v___x_967_, 1, v_v_966_);
v___x_968_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_968_, 0, v___x_967_);
lean_ctor_set(v___x_968_, 1, v_es_964_);
return v___x_968_;
}
}
LEAN_EXPORT lean_object* l_Lean_ConstMap_toList(lean_object* v_m_970_){
_start:
{
lean_object* v___f_971_; lean_object* v___x_972_; lean_object* v___x_973_; 
v___f_971_ = ((lean_object*)(l_Lean_ConstMap_toList___closed__0));
v___x_972_ = lean_box(0);
v___x_973_ = l_Lean_ConstMap_fold___redArg(v___f_971_, v___x_972_, v_m_970_);
return v___x_973_;
}
}
lean_object* runtime_initialize_Lean_ConstTrie(uint8_t builtin);
lean_object* runtime_initialize_Lean_Declaration(uint8_t builtin);
lean_object* runtime_initialize_Lean_Data_PersistentHashMap(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_ConstMap(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_ConstTrie(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Declaration(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_PersistentHashMap(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_instInhabitedConstMap = _init_l_Lean_instInhabitedConstMap();
lean_mark_persistent(l_Lean_instInhabitedConstMap);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_ConstMap(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_ConstTrie(uint8_t builtin);
lean_object* initialize_Lean_Declaration(uint8_t builtin);
lean_object* initialize_Lean_Data_PersistentHashMap(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_ConstMap(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_ConstTrie(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Declaration(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Data_PersistentHashMap(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_ConstMap(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_ConstMap(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_ConstMap(builtin);
}
#ifdef __cplusplus
}
#endif
