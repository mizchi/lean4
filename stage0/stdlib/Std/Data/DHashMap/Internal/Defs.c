// Lean compiler output
// Module: Std.Data.DHashMap.Internal.Defs
// Imports: public import Init.Data.Array.Lemmas public import Std.Data.DHashMap.RawDef public import Std.Data.Internal.List.Defs public import Std.Data.DHashMap.Internal.Index public import Init.Data.Nat.Power2.Basic import Init.Data.Nat.Power2.Lemmas import Init.Data.List.Impl import Init.Omega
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
lean_object* lean_array_get_size(lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___redArg(lean_object*, lean_object*, lean_object*);
uint8_t l_instBEqOption_beq___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* l_Std_DHashMap_Internal_AssocList_length___redArg(lean_object*);
lean_object* l_Std_DHashMap_Internal_AssocList_getD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_AssocList_get_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_AssocList_getEntry_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
lean_object* l_Nat_nextPowerOfTwo(lean_object*);
lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_filter_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
uint8_t l_Std_DHashMap_Internal_AssocList_contains___redArg(lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_AssocList_replace___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_AssocList_getCast_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_AssocList_getCastD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_AssocList_getKeyD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_filterMap_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_AssocList_getEntry_x3f___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_AssocList_get___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_AssocList_getKey_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_AssocList_getCast_x3f___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_Std_DHashMap_Internal_AssocList_getKey___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Raw_instForInSigmaOfMonad___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_AssocList_erase___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Std_DHashMap_Internal_AssocList_modify___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_AssocList_getCast___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_Std_DHashMap_Internal_AssocList_toList___redArg(lean_object*);
lean_object* l_List_foldl___at___00Array_appendList_spec__0___redArg(lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_AssocList_getEntry___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_AssocList_getEntryD___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_AssocList_getKey_x3f___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_AssocList_alter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_AssocList_Const_modify___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_map_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_numBucketsForCapacity(lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_numBucketsForCapacity___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Std_DHashMap_Internal_toListModel_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Std_DHashMap_Internal_toListModel_spec__0___redArg___boxed(lean_object*, lean_object*);
static const lean_array_object l_Std_DHashMap_Internal_toListModel___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Std_DHashMap_Internal_toListModel___redArg___closed__0 = (const lean_object*)&l_Std_DHashMap_Internal_toListModel___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_toListModel___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_toListModel(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Std_DHashMap_Internal_toListModel_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Std_DHashMap_Internal_toListModel_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_computeSize___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_computeSize___redArg___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Std_DHashMap_Internal_computeSize___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DHashMap_Internal_computeSize___redArg___closed__0 = (const lean_object*)&l_Std_DHashMap_Internal_computeSize___redArg___closed__0_value;
static const lean_closure_object l_Std_DHashMap_Internal_computeSize___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DHashMap_Internal_computeSize___redArg___closed__1 = (const lean_object*)&l_Std_DHashMap_Internal_computeSize___redArg___closed__1_value;
static const lean_closure_object l_Std_DHashMap_Internal_computeSize___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DHashMap_Internal_computeSize___redArg___closed__2 = (const lean_object*)&l_Std_DHashMap_Internal_computeSize___redArg___closed__2_value;
static const lean_closure_object l_Std_DHashMap_Internal_computeSize___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DHashMap_Internal_computeSize___redArg___closed__3 = (const lean_object*)&l_Std_DHashMap_Internal_computeSize___redArg___closed__3_value;
static const lean_closure_object l_Std_DHashMap_Internal_computeSize___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DHashMap_Internal_computeSize___redArg___closed__4 = (const lean_object*)&l_Std_DHashMap_Internal_computeSize___redArg___closed__4_value;
static const lean_closure_object l_Std_DHashMap_Internal_computeSize___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DHashMap_Internal_computeSize___redArg___closed__5 = (const lean_object*)&l_Std_DHashMap_Internal_computeSize___redArg___closed__5_value;
static const lean_closure_object l_Std_DHashMap_Internal_computeSize___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DHashMap_Internal_computeSize___redArg___closed__6 = (const lean_object*)&l_Std_DHashMap_Internal_computeSize___redArg___closed__6_value;
static const lean_ctor_object l_Std_DHashMap_Internal_computeSize___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_DHashMap_Internal_computeSize___redArg___closed__0_value),((lean_object*)&l_Std_DHashMap_Internal_computeSize___redArg___closed__1_value)}};
static const lean_object* l_Std_DHashMap_Internal_computeSize___redArg___closed__7 = (const lean_object*)&l_Std_DHashMap_Internal_computeSize___redArg___closed__7_value;
static const lean_ctor_object l_Std_DHashMap_Internal_computeSize___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_DHashMap_Internal_computeSize___redArg___closed__7_value),((lean_object*)&l_Std_DHashMap_Internal_computeSize___redArg___closed__2_value),((lean_object*)&l_Std_DHashMap_Internal_computeSize___redArg___closed__3_value),((lean_object*)&l_Std_DHashMap_Internal_computeSize___redArg___closed__4_value),((lean_object*)&l_Std_DHashMap_Internal_computeSize___redArg___closed__5_value)}};
static const lean_object* l_Std_DHashMap_Internal_computeSize___redArg___closed__8 = (const lean_object*)&l_Std_DHashMap_Internal_computeSize___redArg___closed__8_value;
static const lean_ctor_object l_Std_DHashMap_Internal_computeSize___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Std_DHashMap_Internal_computeSize___redArg___closed__8_value),((lean_object*)&l_Std_DHashMap_Internal_computeSize___redArg___closed__6_value)}};
static const lean_object* l_Std_DHashMap_Internal_computeSize___redArg___closed__9 = (const lean_object*)&l_Std_DHashMap_Internal_computeSize___redArg___closed__9_value;
static const lean_closure_object l_Std_DHashMap_Internal_computeSize___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_DHashMap_Internal_computeSize___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Std_DHashMap_Internal_computeSize___redArg___closed__10 = (const lean_object*)&l_Std_DHashMap_Internal_computeSize___redArg___closed__10_value;
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_computeSize___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_computeSize(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_emptyWithCapacity___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_emptyWithCapacity___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_emptyWithCapacity(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_emptyWithCapacity___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_reinsertAux___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_reinsertAux(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___redArg___usize(lean_object*, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expandIfNecessary___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expandIfNecessary(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expandIfNecessary___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_modify___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_modify(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_modify___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_modify(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_alter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_alter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_alter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_alter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_containsThenInsert___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_containsThenInsert(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_containsThenInsertIfNew___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_containsThenInsertIfNew(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_getThenInsertIfNew_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_getThenInsertIfNew_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_get_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_get_x3f___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_get_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_get_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_get___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_get___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_get(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_get___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_getEntry___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_getEntry___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_getEntry(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_getEntry___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_getEntry_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_getEntry_x3f___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_getEntry_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_getEntry_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_getEntryD___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_getEntryD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_getEntryD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_getEntryD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_getEntry_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_getEntry_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_getEntry_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_getEntry_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_getD___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_getD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_getD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_getD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_get_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_get_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_get_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_get_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_erase___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_erase(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_filterMap___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_filterMap___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_filterMap(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_map___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_map___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_filter___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_filter___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_filter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertMany___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertMany___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertMany(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_eraseManyEntries___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_eraseManyEntries___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_eraseManyEntries(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertManyIfNew___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertManyIfNew___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertManyIfNew(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_interSmallerFn___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_interSmallerFn___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_interSmallerFn(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_interSmallerFn___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_interSmaller___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_interSmaller___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_interSmaller___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Std_DHashMap_Internal_Raw_u2080_interSmaller___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DHashMap_Internal_Raw_u2080_interSmaller___redArg___closed__0;
static lean_once_cell_t l_Std_DHashMap_Internal_Raw_u2080_interSmaller___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DHashMap_Internal_Raw_u2080_interSmaller___redArg___closed__1;
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_interSmaller___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_interSmaller(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_union___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_union___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Std_DHashMap_Internal_Raw_u2080_union___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Std_DHashMap_Raw_instForInSigmaOfMonad___redArg___lam__2, .m_arity = 5, .m_num_fixed = 1, .m_objs = {((lean_object*)&l_Std_DHashMap_Internal_computeSize___redArg___closed__9_value)} };
static const lean_object* l_Std_DHashMap_Internal_Raw_u2080_union___redArg___closed__0 = (const lean_object*)&l_Std_DHashMap_Internal_Raw_u2080_union___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_union___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_union(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_inter___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_inter___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_inter___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_inter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_beq___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_beq___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_beq___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Std_DHashMap_Internal_Raw_u2080_beq___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Std_DHashMap_Internal_Raw_u2080_beq___redArg___closed__0 = (const lean_object*)&l_Std_DHashMap_Internal_Raw_u2080_beq___redArg___closed__0_value;
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_beq___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_beq___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_beq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_beq___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_diff___redArg___lam__0(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_diff___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_diff___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_diff(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_beq___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_beq___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_Const_beq___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_beq___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_Const_beq(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_beq___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getThenInsertIfNew_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getThenInsertIfNew_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_insertMany___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_insertMany___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_insertMany(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_getKey_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_getKey_x3f___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_getKey_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_getKey_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_getKey___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_getKey___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_getKey(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_getKey___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_getKeyD___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_getKeyD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_getKeyD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_getKeyD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_getKey_x21___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_getKey_x21___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_getKey_x21(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_getKey_x21___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_numBucketsForCapacity(lean_object* v_capacity_1_){
_start:
{
lean_object* v___x_2_; lean_object* v___x_3_; lean_object* v___x_4_; lean_object* v___x_5_; 
v___x_2_ = lean_unsigned_to_nat(4u);
v___x_3_ = lean_nat_mul(v_capacity_1_, v___x_2_);
v___x_4_ = lean_unsigned_to_nat(3u);
v___x_5_ = lean_nat_div(v___x_3_, v___x_4_);
lean_dec(v___x_3_);
return v___x_5_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_numBucketsForCapacity___boxed(lean_object* v_capacity_6_){
_start:
{
lean_object* v_res_7_; 
v_res_7_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_numBucketsForCapacity(v_capacity_6_);
lean_dec(v_capacity_6_);
return v_res_7_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Std_DHashMap_Internal_toListModel_spec__0___redArg(lean_object* v_a_8_, lean_object* v_a_9_){
_start:
{
if (lean_obj_tag(v_a_8_) == 0)
{
lean_object* v___x_10_; 
v___x_10_ = lean_array_to_list(v_a_9_);
return v___x_10_;
}
else
{
lean_object* v_head_11_; lean_object* v_tail_12_; lean_object* v___x_13_; lean_object* v___x_14_; 
v_head_11_ = lean_ctor_get(v_a_8_, 0);
v_tail_12_ = lean_ctor_get(v_a_8_, 1);
v___x_13_ = l_Std_DHashMap_Internal_AssocList_toList___redArg(v_head_11_);
v___x_14_ = l_List_foldl___at___00Array_appendList_spec__0___redArg(v_a_9_, v___x_13_);
v_a_8_ = v_tail_12_;
v_a_9_ = v___x_14_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Std_DHashMap_Internal_toListModel_spec__0___redArg___boxed(lean_object* v_a_16_, lean_object* v_a_17_){
_start:
{
lean_object* v_res_18_; 
v_res_18_ = l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Std_DHashMap_Internal_toListModel_spec__0___redArg(v_a_16_, v_a_17_);
lean_dec(v_a_16_);
return v_res_18_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_toListModel___redArg(lean_object* v_buckets_21_){
_start:
{
lean_object* v___x_22_; lean_object* v___x_23_; lean_object* v___x_24_; 
v___x_22_ = lean_array_to_list(v_buckets_21_);
v___x_23_ = ((lean_object*)(l_Std_DHashMap_Internal_toListModel___redArg___closed__0));
v___x_24_ = l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Std_DHashMap_Internal_toListModel_spec__0___redArg(v___x_22_, v___x_23_);
lean_dec(v___x_22_);
return v___x_24_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_toListModel(lean_object* v_00_u03b1_25_, lean_object* v_00_u03b2_26_, lean_object* v_buckets_27_){
_start:
{
lean_object* v___x_28_; 
v___x_28_ = l_Std_DHashMap_Internal_toListModel___redArg(v_buckets_27_);
return v___x_28_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Std_DHashMap_Internal_toListModel_spec__0(lean_object* v_00_u03b1_29_, lean_object* v_00_u03b2_30_, lean_object* v_a_31_, lean_object* v_a_32_){
_start:
{
lean_object* v___x_33_; 
v___x_33_ = l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Std_DHashMap_Internal_toListModel_spec__0___redArg(v_a_31_, v_a_32_);
return v___x_33_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Std_DHashMap_Internal_toListModel_spec__0___boxed(lean_object* v_00_u03b1_34_, lean_object* v_00_u03b2_35_, lean_object* v_a_36_, lean_object* v_a_37_){
_start:
{
lean_object* v_res_38_; 
v_res_38_ = l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Std_DHashMap_Internal_toListModel_spec__0(v_00_u03b1_34_, v_00_u03b2_35_, v_a_36_, v_a_37_);
lean_dec(v_a_36_);
return v_res_38_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_computeSize___redArg___lam__0(lean_object* v_x1_39_, lean_object* v_x2_40_){
_start:
{
lean_object* v___x_41_; lean_object* v___x_42_; 
v___x_41_ = l_Std_DHashMap_Internal_AssocList_length___redArg(v_x2_40_);
v___x_42_ = lean_nat_add(v_x1_39_, v___x_41_);
lean_dec(v___x_41_);
return v___x_42_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_computeSize___redArg___lam__0___boxed(lean_object* v_x1_43_, lean_object* v_x2_44_){
_start:
{
lean_object* v_res_45_; 
v_res_45_ = l_Std_DHashMap_Internal_computeSize___redArg___lam__0(v_x1_43_, v_x2_44_);
lean_dec(v_x2_44_);
lean_dec(v_x1_43_);
return v_res_45_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_computeSize___redArg(lean_object* v_buckets_66_){
_start:
{
lean_object* v___x_67_; lean_object* v___x_68_; lean_object* v___x_69_; uint8_t v___x_70_; 
v___x_67_ = lean_unsigned_to_nat(0u);
v___x_68_ = lean_array_get_size(v_buckets_66_);
v___x_69_ = ((lean_object*)(l_Std_DHashMap_Internal_computeSize___redArg___closed__9));
v___x_70_ = lean_nat_dec_lt(v___x_67_, v___x_68_);
if (v___x_70_ == 0)
{
lean_dec_ref(v_buckets_66_);
return v___x_67_;
}
else
{
lean_object* v___f_71_; size_t v___x_72_; size_t v___x_73_; lean_object* v___x_74_; 
v___f_71_ = ((lean_object*)(l_Std_DHashMap_Internal_computeSize___redArg___closed__10));
v___x_72_ = ((size_t)0ULL);
v___x_73_ = lean_usize_of_nat(v___x_68_);
v___x_74_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_69_, v___f_71_, v_buckets_66_, v___x_72_, v___x_73_, v___x_67_);
return v___x_74_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_computeSize(lean_object* v_00_u03b1_75_, lean_object* v_00_u03b2_76_, lean_object* v_buckets_77_){
_start:
{
lean_object* v___x_78_; lean_object* v___x_79_; lean_object* v___x_80_; uint8_t v___x_81_; 
v___x_78_ = lean_unsigned_to_nat(0u);
v___x_79_ = lean_array_get_size(v_buckets_77_);
v___x_80_ = ((lean_object*)(l_Std_DHashMap_Internal_computeSize___redArg___closed__9));
v___x_81_ = lean_nat_dec_lt(v___x_78_, v___x_79_);
if (v___x_81_ == 0)
{
lean_dec_ref(v_buckets_77_);
return v___x_78_;
}
else
{
lean_object* v___f_82_; size_t v___x_83_; size_t v___x_84_; lean_object* v___x_85_; 
v___f_82_ = ((lean_object*)(l_Std_DHashMap_Internal_computeSize___redArg___closed__10));
v___x_83_ = ((size_t)0ULL);
v___x_84_ = lean_usize_of_nat(v___x_79_);
v___x_85_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_80_, v___f_82_, v_buckets_77_, v___x_83_, v___x_84_, v___x_78_);
return v___x_85_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_emptyWithCapacity___redArg(lean_object* v_capacity_86_){
_start:
{
lean_object* v___x_87_; lean_object* v___x_88_; lean_object* v___x_89_; lean_object* v___x_90_; lean_object* v___x_91_; lean_object* v___x_92_; lean_object* v___x_93_; lean_object* v___x_94_; lean_object* v___x_95_; 
v___x_87_ = lean_unsigned_to_nat(0u);
v___x_88_ = lean_unsigned_to_nat(4u);
v___x_89_ = lean_nat_mul(v_capacity_86_, v___x_88_);
v___x_90_ = lean_unsigned_to_nat(3u);
v___x_91_ = lean_nat_div(v___x_89_, v___x_90_);
lean_dec(v___x_89_);
v___x_92_ = l_Nat_nextPowerOfTwo(v___x_91_);
lean_dec(v___x_91_);
v___x_93_ = lean_box(0);
v___x_94_ = lean_mk_array(v___x_92_, v___x_93_);
v___x_95_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_95_, 0, v___x_87_);
lean_ctor_set(v___x_95_, 1, v___x_94_);
return v___x_95_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_emptyWithCapacity___redArg___boxed(lean_object* v_capacity_96_){
_start:
{
lean_object* v_res_97_; 
v_res_97_ = l_Std_DHashMap_Internal_Raw_u2080_emptyWithCapacity___redArg(v_capacity_96_);
lean_dec(v_capacity_96_);
return v_res_97_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_emptyWithCapacity(lean_object* v_00_u03b1_98_, lean_object* v_00_u03b2_99_, lean_object* v_capacity_100_){
_start:
{
lean_object* v___x_101_; lean_object* v___x_102_; lean_object* v___x_103_; lean_object* v___x_104_; lean_object* v___x_105_; lean_object* v___x_106_; lean_object* v___x_107_; lean_object* v___x_108_; lean_object* v___x_109_; 
v___x_101_ = lean_unsigned_to_nat(0u);
v___x_102_ = lean_unsigned_to_nat(4u);
v___x_103_ = lean_nat_mul(v_capacity_100_, v___x_102_);
v___x_104_ = lean_unsigned_to_nat(3u);
v___x_105_ = lean_nat_div(v___x_103_, v___x_104_);
lean_dec(v___x_103_);
v___x_106_ = l_Nat_nextPowerOfTwo(v___x_105_);
lean_dec(v___x_105_);
v___x_107_ = lean_box(0);
v___x_108_ = lean_mk_array(v___x_106_, v___x_107_);
v___x_109_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_109_, 0, v___x_101_);
lean_ctor_set(v___x_109_, 1, v___x_108_);
return v___x_109_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_emptyWithCapacity___boxed(lean_object* v_00_u03b1_110_, lean_object* v_00_u03b2_111_, lean_object* v_capacity_112_){
_start:
{
lean_object* v_res_113_; 
v_res_113_ = l_Std_DHashMap_Internal_Raw_u2080_emptyWithCapacity(v_00_u03b1_110_, v_00_u03b2_111_, v_capacity_112_);
lean_dec(v_capacity_112_);
return v_res_113_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_reinsertAux___redArg(lean_object* v_hash_114_, lean_object* v_data_115_, lean_object* v_a_116_, lean_object* v_b_117_){
_start:
{
lean_object* v___x_118_; lean_object* v___x_119_; uint64_t v___x_120_; uint64_t v___x_121_; uint64_t v___x_122_; uint64_t v___x_123_; uint64_t v_fold_124_; uint64_t v___x_125_; uint64_t v___x_126_; uint64_t v___x_127_; size_t v___x_128_; size_t v___x_129_; size_t v___x_130_; size_t v___x_131_; size_t v___x_132_; lean_object* v___x_133_; lean_object* v___x_134_; lean_object* v___x_135_; 
v___x_118_ = lean_array_get_size(v_data_115_);
lean_inc(v_a_116_);
v___x_119_ = lean_apply_1(v_hash_114_, v_a_116_);
v___x_120_ = 32ULL;
v___x_121_ = lean_unbox_uint64(v___x_119_);
v___x_122_ = lean_uint64_shift_right(v___x_121_, v___x_120_);
v___x_123_ = lean_unbox_uint64(v___x_119_);
lean_dec_ref(v___x_119_);
v_fold_124_ = lean_uint64_xor(v___x_123_, v___x_122_);
v___x_125_ = 16ULL;
v___x_126_ = lean_uint64_shift_right(v_fold_124_, v___x_125_);
v___x_127_ = lean_uint64_xor(v_fold_124_, v___x_126_);
v___x_128_ = lean_uint64_to_usize(v___x_127_);
v___x_129_ = lean_usize_of_nat(v___x_118_);
v___x_130_ = ((size_t)1ULL);
v___x_131_ = lean_usize_sub(v___x_129_, v___x_130_);
v___x_132_ = lean_usize_land(v___x_128_, v___x_131_);
v___x_133_ = lean_array_uget_borrowed(v_data_115_, v___x_132_);
lean_inc(v___x_133_);
v___x_134_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_134_, 0, v_a_116_);
lean_ctor_set(v___x_134_, 1, v_b_117_);
lean_ctor_set(v___x_134_, 2, v___x_133_);
v___x_135_ = lean_array_uset(v_data_115_, v___x_132_, v___x_134_);
return v___x_135_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_reinsertAux(lean_object* v_00_u03b1_136_, lean_object* v_00_u03b2_137_, lean_object* v_hash_138_, lean_object* v_data_139_, lean_object* v_a_140_, lean_object* v_b_141_){
_start:
{
lean_object* v___x_142_; lean_object* v___x_143_; uint64_t v___x_144_; uint64_t v___x_145_; uint64_t v___x_146_; uint64_t v___x_147_; uint64_t v_fold_148_; uint64_t v___x_149_; uint64_t v___x_150_; uint64_t v___x_151_; size_t v___x_152_; size_t v___x_153_; size_t v___x_154_; size_t v___x_155_; size_t v___x_156_; lean_object* v___x_157_; lean_object* v___x_158_; lean_object* v___x_159_; 
v___x_142_ = lean_array_get_size(v_data_139_);
lean_inc(v_a_140_);
v___x_143_ = lean_apply_1(v_hash_138_, v_a_140_);
v___x_144_ = 32ULL;
v___x_145_ = lean_unbox_uint64(v___x_143_);
v___x_146_ = lean_uint64_shift_right(v___x_145_, v___x_144_);
v___x_147_ = lean_unbox_uint64(v___x_143_);
lean_dec_ref(v___x_143_);
v_fold_148_ = lean_uint64_xor(v___x_147_, v___x_146_);
v___x_149_ = 16ULL;
v___x_150_ = lean_uint64_shift_right(v_fold_148_, v___x_149_);
v___x_151_ = lean_uint64_xor(v_fold_148_, v___x_150_);
v___x_152_ = lean_uint64_to_usize(v___x_151_);
v___x_153_ = lean_usize_of_nat(v___x_142_);
v___x_154_ = ((size_t)1ULL);
v___x_155_ = lean_usize_sub(v___x_153_, v___x_154_);
v___x_156_ = lean_usize_land(v___x_152_, v___x_155_);
v___x_157_ = lean_array_uget_borrowed(v_data_139_, v___x_156_);
lean_inc(v___x_157_);
v___x_158_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_158_, 0, v_a_140_);
lean_ctor_set(v___x_158_, 1, v_b_141_);
lean_ctor_set(v___x_158_, 2, v___x_157_);
v___x_159_ = lean_array_uset(v_data_139_, v___x_156_, v___x_158_);
return v___x_159_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___redArg___lam__0(lean_object* v_inst_160_, lean_object* v_x1_161_, lean_object* v_x2_162_, lean_object* v_x3_163_){
_start:
{
lean_object* v___x_164_; lean_object* v___x_165_; uint64_t v___x_166_; uint64_t v___x_167_; uint64_t v___x_168_; uint64_t v___x_169_; uint64_t v_fold_170_; uint64_t v___x_171_; uint64_t v___x_172_; uint64_t v___x_173_; size_t v___x_174_; size_t v___x_175_; size_t v___x_176_; size_t v___x_177_; size_t v___x_178_; lean_object* v___x_179_; lean_object* v___x_180_; lean_object* v___x_181_; 
v___x_164_ = lean_array_get_size(v_x1_161_);
lean_inc(v_x2_162_);
v___x_165_ = lean_apply_1(v_inst_160_, v_x2_162_);
v___x_166_ = 32ULL;
v___x_167_ = lean_unbox_uint64(v___x_165_);
v___x_168_ = lean_uint64_shift_right(v___x_167_, v___x_166_);
v___x_169_ = lean_unbox_uint64(v___x_165_);
lean_dec_ref(v___x_165_);
v_fold_170_ = lean_uint64_xor(v___x_169_, v___x_168_);
v___x_171_ = 16ULL;
v___x_172_ = lean_uint64_shift_right(v_fold_170_, v___x_171_);
v___x_173_ = lean_uint64_xor(v_fold_170_, v___x_172_);
v___x_174_ = lean_uint64_to_usize(v___x_173_);
v___x_175_ = lean_usize_of_nat(v___x_164_);
v___x_176_ = ((size_t)1ULL);
v___x_177_ = lean_usize_sub(v___x_175_, v___x_176_);
v___x_178_ = lean_usize_land(v___x_174_, v___x_177_);
v___x_179_ = lean_array_uget_borrowed(v_x1_161_, v___x_178_);
lean_inc(v___x_179_);
v___x_180_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_180_, 0, v_x2_162_);
lean_ctor_set(v___x_180_, 1, v_x3_163_);
lean_ctor_set(v___x_180_, 2, v___x_179_);
v___x_181_ = lean_array_uset(v_x1_161_, v___x_178_, v___x_180_);
return v___x_181_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___redArg___usize(lean_object* v_inst_182_, size_t v_i_183_, lean_object* v_source_184_, lean_object* v_target_185_){
_start:
{
size_t v___x_186_; uint8_t v___x_187_; 
v___x_186_ = lean_array_size(v_source_184_);
v___x_187_ = lean_usize_dec_lt(v_i_183_, v___x_186_);
if (v___x_187_ == 0)
{
lean_dec_ref(v_source_184_);
lean_dec_ref(v_inst_182_);
return v_target_185_;
}
else
{
lean_object* v___f_188_; lean_object* v_es_189_; lean_object* v___x_190_; lean_object* v_source_191_; lean_object* v___f_192_; lean_object* v___f_193_; lean_object* v___f_194_; lean_object* v___f_195_; lean_object* v___f_196_; lean_object* v___x_197_; lean_object* v_target_198_; size_t v___x_199_; size_t v___x_200_; 
lean_inc_ref(v_inst_182_);
v___f_188_ = lean_alloc_closure((void*)(l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___redArg___lam__0), 4, 1);
lean_closure_set(v___f_188_, 0, v_inst_182_);
v_es_189_ = lean_array_uget(v_source_184_, v_i_183_);
v___x_190_ = lean_box(0);
v_source_191_ = lean_array_uset(v_source_184_, v_i_183_, v___x_190_);
v___f_192_ = ((lean_object*)(l_Std_DHashMap_Internal_computeSize___redArg___closed__2));
v___f_193_ = ((lean_object*)(l_Std_DHashMap_Internal_computeSize___redArg___closed__3));
v___f_194_ = ((lean_object*)(l_Std_DHashMap_Internal_computeSize___redArg___closed__4));
v___f_195_ = ((lean_object*)(l_Std_DHashMap_Internal_computeSize___redArg___closed__5));
v___f_196_ = ((lean_object*)(l_Std_DHashMap_Internal_computeSize___redArg___closed__6));
v___x_197_ = ((lean_object*)(l_Std_DHashMap_Internal_computeSize___redArg___closed__7));
v_target_198_ = l_Std_DHashMap_Internal_AssocList_foldlM___flat___redArg(v___x_197_, v___f_192_, v___f_193_, v___f_194_, v___f_195_, v___f_196_, v___f_188_, v_target_185_, v_es_189_);
v___x_199_ = ((size_t)1ULL);
v___x_200_ = lean_usize_add(v_i_183_, v___x_199_);
v_i_183_ = v___x_200_;
v_source_184_ = v_source_191_;
v_target_185_ = v_target_198_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___redArg(lean_object* v_inst_202_, lean_object* v_i_203_, lean_object* v_source_204_, lean_object* v_target_205_){
_start:
{
uint8_t v___x_206_; 
v___x_206_ = lean_is_scalar(v_i_203_);
if (v___x_206_ == 0)
{
lean_object* v___x_207_; uint8_t v___x_208_; 
v___x_207_ = lean_array_get_size(v_source_204_);
v___x_208_ = lean_nat_dec_lt(v_i_203_, v___x_207_);
if (v___x_208_ == 0)
{
lean_dec_ref(v_source_204_);
lean_dec(v_i_203_);
lean_dec_ref(v_inst_202_);
return v_target_205_;
}
else
{
lean_object* v___f_209_; lean_object* v_es_210_; lean_object* v___x_211_; lean_object* v_source_212_; lean_object* v___f_213_; lean_object* v___f_214_; lean_object* v___f_215_; lean_object* v___f_216_; lean_object* v___f_217_; lean_object* v___x_218_; lean_object* v_target_219_; lean_object* v___x_220_; lean_object* v___x_221_; 
lean_inc_ref(v_inst_202_);
v___f_209_ = lean_alloc_closure((void*)(l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___redArg___lam__0), 4, 1);
lean_closure_set(v___f_209_, 0, v_inst_202_);
v_es_210_ = lean_array_fget(v_source_204_, v_i_203_);
v___x_211_ = lean_box(0);
v_source_212_ = lean_array_fset(v_source_204_, v_i_203_, v___x_211_);
v___f_213_ = ((lean_object*)(l_Std_DHashMap_Internal_computeSize___redArg___closed__2));
v___f_214_ = ((lean_object*)(l_Std_DHashMap_Internal_computeSize___redArg___closed__3));
v___f_215_ = ((lean_object*)(l_Std_DHashMap_Internal_computeSize___redArg___closed__4));
v___f_216_ = ((lean_object*)(l_Std_DHashMap_Internal_computeSize___redArg___closed__5));
v___f_217_ = ((lean_object*)(l_Std_DHashMap_Internal_computeSize___redArg___closed__6));
v___x_218_ = ((lean_object*)(l_Std_DHashMap_Internal_computeSize___redArg___closed__7));
v_target_219_ = l_Std_DHashMap_Internal_AssocList_foldlM___flat___redArg(v___x_218_, v___f_213_, v___f_214_, v___f_215_, v___f_216_, v___f_217_, v___f_209_, v_target_205_, v_es_210_);
v___x_220_ = lean_unsigned_to_nat(1u);
v___x_221_ = lean_nat_add(v_i_203_, v___x_220_);
lean_dec(v_i_203_);
v_i_203_ = v___x_221_;
v_source_204_ = v_source_212_;
v_target_205_ = v_target_219_;
goto _start;
}
}
else
{
size_t v___x_223_; lean_object* v___x_224_; 
v___x_223_ = lean_usize_of_nat(v_i_203_);
lean_dec(v_i_203_);
v___x_224_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___redArg___usize(v_inst_202_, v___x_223_, v_source_204_, v_target_205_);
return v___x_224_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___redArg___usize___boxed(lean_object* v_inst_225_, lean_object* v_i_226_, lean_object* v_source_227_, lean_object* v_target_228_){
_start:
{
size_t v_i_boxed_229_; lean_object* v_res_230_; 
v_i_boxed_229_ = lean_unbox_usize(v_i_226_);
lean_dec(v_i_226_);
v_res_230_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___redArg___usize(v_inst_225_, v_i_boxed_229_, v_source_227_, v_target_228_);
return v_res_230_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go(lean_object* v_00_u03b1_231_, lean_object* v_00_u03b2_232_, lean_object* v_inst_233_, lean_object* v_i_234_, lean_object* v_source_235_, lean_object* v_target_236_){
_start:
{
lean_object* v___x_237_; 
v___x_237_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___redArg(v_inst_233_, v_i_234_, v_source_235_, v_target_236_);
return v___x_237_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___redArg(lean_object* v_inst_238_, lean_object* v_data_239_){
_start:
{
lean_object* v___x_240_; lean_object* v___x_241_; lean_object* v_nbuckets_242_; lean_object* v___x_243_; lean_object* v___x_244_; lean_object* v___x_245_; lean_object* v___x_246_; lean_object* v___x_247_; 
v___x_240_ = lean_array_get_size(v_data_239_);
v___x_241_ = lean_unsigned_to_nat(2u);
v_nbuckets_242_ = lean_nat_mul(v___x_240_, v___x_241_);
v___x_243_ = lean_unsigned_to_nat(0u);
v___x_244_ = lean_box(0);
v___x_245_ = lean_mk_array(v_nbuckets_242_, v___x_244_);
v___x_246_ = lean_array_propagate_mark(v_data_239_, v___x_245_);
v___x_247_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___redArg(v_inst_238_, v___x_243_, v_data_239_, v___x_246_);
return v___x_247_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand(lean_object* v_00_u03b1_248_, lean_object* v_00_u03b2_249_, lean_object* v_inst_250_, lean_object* v_data_251_){
_start:
{
lean_object* v___x_252_; 
v___x_252_ = l_Std_DHashMap_Internal_Raw_u2080_expand___redArg(v_inst_250_, v_data_251_);
return v___x_252_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expandIfNecessary___redArg(lean_object* v_inst_253_, lean_object* v_m_254_){
_start:
{
lean_object* v_size_255_; lean_object* v_buckets_256_; lean_object* v___x_257_; lean_object* v___x_258_; lean_object* v___x_259_; lean_object* v___x_260_; lean_object* v___x_261_; uint8_t v___x_262_; 
v_size_255_ = lean_ctor_get(v_m_254_, 0);
v_buckets_256_ = lean_ctor_get(v_m_254_, 1);
v___x_257_ = lean_unsigned_to_nat(4u);
v___x_258_ = lean_nat_mul(v_size_255_, v___x_257_);
v___x_259_ = lean_unsigned_to_nat(3u);
v___x_260_ = lean_nat_div(v___x_258_, v___x_259_);
lean_dec(v___x_258_);
v___x_261_ = lean_array_get_size(v_buckets_256_);
v___x_262_ = lean_nat_dec_le(v___x_260_, v___x_261_);
lean_dec(v___x_260_);
if (v___x_262_ == 0)
{
lean_object* v___x_264_; uint8_t v_isShared_265_; uint8_t v_isSharedCheck_270_; 
lean_inc_ref(v_buckets_256_);
lean_inc(v_size_255_);
v_isSharedCheck_270_ = !lean_is_exclusive(v_m_254_);
if (v_isSharedCheck_270_ == 0)
{
lean_object* v_unused_271_; lean_object* v_unused_272_; 
v_unused_271_ = lean_ctor_get(v_m_254_, 1);
lean_dec(v_unused_271_);
v_unused_272_ = lean_ctor_get(v_m_254_, 0);
lean_dec(v_unused_272_);
v___x_264_ = v_m_254_;
v_isShared_265_ = v_isSharedCheck_270_;
goto v_resetjp_263_;
}
else
{
lean_dec(v_m_254_);
v___x_264_ = lean_box(0);
v_isShared_265_ = v_isSharedCheck_270_;
goto v_resetjp_263_;
}
v_resetjp_263_:
{
lean_object* v_val_266_; lean_object* v___x_268_; 
v_val_266_ = l_Std_DHashMap_Internal_Raw_u2080_expand___redArg(v_inst_253_, v_buckets_256_);
if (v_isShared_265_ == 0)
{
lean_ctor_set(v___x_264_, 1, v_val_266_);
v___x_268_ = v___x_264_;
goto v_reusejp_267_;
}
else
{
lean_object* v_reuseFailAlloc_269_; 
v_reuseFailAlloc_269_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_269_, 0, v_size_255_);
lean_ctor_set(v_reuseFailAlloc_269_, 1, v_val_266_);
v___x_268_ = v_reuseFailAlloc_269_;
goto v_reusejp_267_;
}
v_reusejp_267_:
{
return v___x_268_;
}
}
}
else
{
lean_dec_ref(v_inst_253_);
return v_m_254_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expandIfNecessary(lean_object* v_00_u03b1_273_, lean_object* v_00_u03b2_274_, lean_object* v_inst_275_, lean_object* v_inst_276_, lean_object* v_m_277_){
_start:
{
lean_object* v_size_278_; lean_object* v_buckets_279_; lean_object* v___x_280_; lean_object* v___x_281_; lean_object* v___x_282_; lean_object* v___x_283_; lean_object* v___x_284_; uint8_t v___x_285_; 
v_size_278_ = lean_ctor_get(v_m_277_, 0);
v_buckets_279_ = lean_ctor_get(v_m_277_, 1);
v___x_280_ = lean_unsigned_to_nat(4u);
v___x_281_ = lean_nat_mul(v_size_278_, v___x_280_);
v___x_282_ = lean_unsigned_to_nat(3u);
v___x_283_ = lean_nat_div(v___x_281_, v___x_282_);
lean_dec(v___x_281_);
v___x_284_ = lean_array_get_size(v_buckets_279_);
v___x_285_ = lean_nat_dec_le(v___x_283_, v___x_284_);
lean_dec(v___x_283_);
if (v___x_285_ == 0)
{
lean_object* v___x_287_; uint8_t v_isShared_288_; uint8_t v_isSharedCheck_293_; 
lean_inc_ref(v_buckets_279_);
lean_inc(v_size_278_);
v_isSharedCheck_293_ = !lean_is_exclusive(v_m_277_);
if (v_isSharedCheck_293_ == 0)
{
lean_object* v_unused_294_; lean_object* v_unused_295_; 
v_unused_294_ = lean_ctor_get(v_m_277_, 1);
lean_dec(v_unused_294_);
v_unused_295_ = lean_ctor_get(v_m_277_, 0);
lean_dec(v_unused_295_);
v___x_287_ = v_m_277_;
v_isShared_288_ = v_isSharedCheck_293_;
goto v_resetjp_286_;
}
else
{
lean_dec(v_m_277_);
v___x_287_ = lean_box(0);
v_isShared_288_ = v_isSharedCheck_293_;
goto v_resetjp_286_;
}
v_resetjp_286_:
{
lean_object* v_val_289_; lean_object* v___x_291_; 
v_val_289_ = l_Std_DHashMap_Internal_Raw_u2080_expand___redArg(v_inst_276_, v_buckets_279_);
if (v_isShared_288_ == 0)
{
lean_ctor_set(v___x_287_, 1, v_val_289_);
v___x_291_ = v___x_287_;
goto v_reusejp_290_;
}
else
{
lean_object* v_reuseFailAlloc_292_; 
v_reuseFailAlloc_292_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_292_, 0, v_size_278_);
lean_ctor_set(v_reuseFailAlloc_292_, 1, v_val_289_);
v___x_291_ = v_reuseFailAlloc_292_;
goto v_reusejp_290_;
}
v_reusejp_290_:
{
return v___x_291_;
}
}
}
else
{
lean_dec_ref(v_inst_276_);
return v_m_277_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expandIfNecessary___boxed(lean_object* v_00_u03b1_296_, lean_object* v_00_u03b2_297_, lean_object* v_inst_298_, lean_object* v_inst_299_, lean_object* v_m_300_){
_start:
{
lean_object* v_res_301_; 
v_res_301_ = l_Std_DHashMap_Internal_Raw_u2080_expandIfNecessary(v_00_u03b1_296_, v_00_u03b2_297_, v_inst_298_, v_inst_299_, v_m_300_);
lean_dec_ref(v_inst_298_);
return v_res_301_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(lean_object* v_inst_302_, lean_object* v_inst_303_, lean_object* v_m_304_, lean_object* v_a_305_, lean_object* v_b_306_){
_start:
{
lean_object* v_size_307_; lean_object* v_buckets_308_; lean_object* v___x_310_; uint8_t v_isShared_311_; uint8_t v_isSharedCheck_353_; 
v_size_307_ = lean_ctor_get(v_m_304_, 0);
v_buckets_308_ = lean_ctor_get(v_m_304_, 1);
v_isSharedCheck_353_ = !lean_is_exclusive(v_m_304_);
if (v_isSharedCheck_353_ == 0)
{
v___x_310_ = v_m_304_;
v_isShared_311_ = v_isSharedCheck_353_;
goto v_resetjp_309_;
}
else
{
lean_inc(v_buckets_308_);
lean_inc(v_size_307_);
lean_dec(v_m_304_);
v___x_310_ = lean_box(0);
v_isShared_311_ = v_isSharedCheck_353_;
goto v_resetjp_309_;
}
v_resetjp_309_:
{
lean_object* v___x_312_; lean_object* v___x_313_; uint64_t v___x_314_; uint64_t v___x_315_; uint64_t v___x_316_; uint64_t v___x_317_; uint64_t v_fold_318_; uint64_t v___x_319_; uint64_t v___x_320_; uint64_t v___x_321_; size_t v___x_322_; size_t v___x_323_; size_t v___x_324_; size_t v___x_325_; size_t v___x_326_; lean_object* v_bkt_327_; uint8_t v___x_328_; 
v___x_312_ = lean_array_get_size(v_buckets_308_);
lean_inc_ref(v_inst_303_);
lean_inc_n(v_a_305_, 2);
v___x_313_ = lean_apply_1(v_inst_303_, v_a_305_);
v___x_314_ = 32ULL;
v___x_315_ = lean_unbox_uint64(v___x_313_);
v___x_316_ = lean_uint64_shift_right(v___x_315_, v___x_314_);
v___x_317_ = lean_unbox_uint64(v___x_313_);
lean_dec_ref(v___x_313_);
v_fold_318_ = lean_uint64_xor(v___x_317_, v___x_316_);
v___x_319_ = 16ULL;
v___x_320_ = lean_uint64_shift_right(v_fold_318_, v___x_319_);
v___x_321_ = lean_uint64_xor(v_fold_318_, v___x_320_);
v___x_322_ = lean_uint64_to_usize(v___x_321_);
v___x_323_ = lean_usize_of_nat(v___x_312_);
v___x_324_ = ((size_t)1ULL);
v___x_325_ = lean_usize_sub(v___x_323_, v___x_324_);
v___x_326_ = lean_usize_land(v___x_322_, v___x_325_);
v_bkt_327_ = lean_array_uget_borrowed(v_buckets_308_, v___x_326_);
lean_inc(v_bkt_327_);
lean_inc_ref(v_inst_302_);
v___x_328_ = l_Std_DHashMap_Internal_AssocList_contains___redArg(v_inst_302_, v_a_305_, v_bkt_327_);
if (v___x_328_ == 0)
{
lean_object* v___x_329_; lean_object* v_size_x27_330_; lean_object* v___x_331_; lean_object* v_buckets_x27_332_; lean_object* v___x_333_; lean_object* v___x_334_; lean_object* v___x_335_; lean_object* v___x_336_; lean_object* v___x_337_; uint8_t v___x_338_; 
lean_dec_ref(v_inst_302_);
v___x_329_ = lean_unsigned_to_nat(1u);
v_size_x27_330_ = lean_nat_add(v_size_307_, v___x_329_);
lean_dec(v_size_307_);
lean_inc(v_bkt_327_);
v___x_331_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_331_, 0, v_a_305_);
lean_ctor_set(v___x_331_, 1, v_b_306_);
lean_ctor_set(v___x_331_, 2, v_bkt_327_);
v_buckets_x27_332_ = lean_array_uset(v_buckets_308_, v___x_326_, v___x_331_);
v___x_333_ = lean_unsigned_to_nat(4u);
v___x_334_ = lean_nat_mul(v_size_x27_330_, v___x_333_);
v___x_335_ = lean_unsigned_to_nat(3u);
v___x_336_ = lean_nat_div(v___x_334_, v___x_335_);
lean_dec(v___x_334_);
v___x_337_ = lean_array_get_size(v_buckets_x27_332_);
v___x_338_ = lean_nat_dec_le(v___x_336_, v___x_337_);
lean_dec(v___x_336_);
if (v___x_338_ == 0)
{
lean_object* v_val_339_; lean_object* v___x_341_; 
v_val_339_ = l_Std_DHashMap_Internal_Raw_u2080_expand___redArg(v_inst_303_, v_buckets_x27_332_);
if (v_isShared_311_ == 0)
{
lean_ctor_set(v___x_310_, 1, v_val_339_);
lean_ctor_set(v___x_310_, 0, v_size_x27_330_);
v___x_341_ = v___x_310_;
goto v_reusejp_340_;
}
else
{
lean_object* v_reuseFailAlloc_342_; 
v_reuseFailAlloc_342_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_342_, 0, v_size_x27_330_);
lean_ctor_set(v_reuseFailAlloc_342_, 1, v_val_339_);
v___x_341_ = v_reuseFailAlloc_342_;
goto v_reusejp_340_;
}
v_reusejp_340_:
{
return v___x_341_;
}
}
else
{
lean_object* v___x_344_; 
lean_dec_ref(v_inst_303_);
if (v_isShared_311_ == 0)
{
lean_ctor_set(v___x_310_, 1, v_buckets_x27_332_);
lean_ctor_set(v___x_310_, 0, v_size_x27_330_);
v___x_344_ = v___x_310_;
goto v_reusejp_343_;
}
else
{
lean_object* v_reuseFailAlloc_345_; 
v_reuseFailAlloc_345_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_345_, 0, v_size_x27_330_);
lean_ctor_set(v_reuseFailAlloc_345_, 1, v_buckets_x27_332_);
v___x_344_ = v_reuseFailAlloc_345_;
goto v_reusejp_343_;
}
v_reusejp_343_:
{
return v___x_344_;
}
}
}
else
{
lean_object* v___x_346_; lean_object* v_buckets_x27_347_; lean_object* v___x_348_; lean_object* v___x_349_; lean_object* v___x_351_; 
lean_inc(v_bkt_327_);
lean_dec_ref(v_inst_303_);
v___x_346_ = lean_box(0);
v_buckets_x27_347_ = lean_array_uset(v_buckets_308_, v___x_326_, v___x_346_);
v___x_348_ = l_Std_DHashMap_Internal_AssocList_replace___redArg(v_inst_302_, v_a_305_, v_b_306_, v_bkt_327_);
v___x_349_ = lean_array_uset(v_buckets_x27_347_, v___x_326_, v___x_348_);
if (v_isShared_311_ == 0)
{
lean_ctor_set(v___x_310_, 1, v___x_349_);
v___x_351_ = v___x_310_;
goto v_reusejp_350_;
}
else
{
lean_object* v_reuseFailAlloc_352_; 
v_reuseFailAlloc_352_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_352_, 0, v_size_307_);
lean_ctor_set(v_reuseFailAlloc_352_, 1, v___x_349_);
v___x_351_ = v_reuseFailAlloc_352_;
goto v_reusejp_350_;
}
v_reusejp_350_:
{
return v___x_351_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert(lean_object* v_00_u03b1_354_, lean_object* v_00_u03b2_355_, lean_object* v_inst_356_, lean_object* v_inst_357_, lean_object* v_m_358_, lean_object* v_a_359_, lean_object* v_b_360_){
_start:
{
lean_object* v___x_361_; 
v___x_361_ = l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(v_inst_356_, v_inst_357_, v_m_358_, v_a_359_, v_b_360_);
return v___x_361_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_modify___redArg(lean_object* v_inst_362_, lean_object* v_inst_363_, lean_object* v_m_364_, lean_object* v_a_365_, lean_object* v_f_366_){
_start:
{
lean_object* v_size_367_; lean_object* v_buckets_368_; lean_object* v___x_369_; lean_object* v___x_370_; uint64_t v___x_371_; uint64_t v___x_372_; uint64_t v___x_373_; uint64_t v___x_374_; uint64_t v_fold_375_; uint64_t v___x_376_; uint64_t v___x_377_; uint64_t v___x_378_; size_t v___x_379_; size_t v___x_380_; size_t v___x_381_; size_t v___x_382_; size_t v___x_383_; lean_object* v_bucket_384_; uint8_t v___x_385_; 
v_size_367_ = lean_ctor_get(v_m_364_, 0);
v_buckets_368_ = lean_ctor_get(v_m_364_, 1);
v___x_369_ = lean_array_get_size(v_buckets_368_);
lean_inc_n(v_a_365_, 2);
v___x_370_ = lean_apply_1(v_inst_363_, v_a_365_);
v___x_371_ = 32ULL;
v___x_372_ = lean_unbox_uint64(v___x_370_);
v___x_373_ = lean_uint64_shift_right(v___x_372_, v___x_371_);
v___x_374_ = lean_unbox_uint64(v___x_370_);
lean_dec_ref(v___x_370_);
v_fold_375_ = lean_uint64_xor(v___x_374_, v___x_373_);
v___x_376_ = 16ULL;
v___x_377_ = lean_uint64_shift_right(v_fold_375_, v___x_376_);
v___x_378_ = lean_uint64_xor(v_fold_375_, v___x_377_);
v___x_379_ = lean_uint64_to_usize(v___x_378_);
v___x_380_ = lean_usize_of_nat(v___x_369_);
v___x_381_ = ((size_t)1ULL);
v___x_382_ = lean_usize_sub(v___x_380_, v___x_381_);
v___x_383_ = lean_usize_land(v___x_379_, v___x_382_);
v_bucket_384_ = lean_array_uget_borrowed(v_buckets_368_, v___x_383_);
lean_inc(v_bucket_384_);
lean_inc_ref(v_inst_362_);
v___x_385_ = l_Std_DHashMap_Internal_AssocList_contains___redArg(v_inst_362_, v_a_365_, v_bucket_384_);
if (v___x_385_ == 0)
{
lean_dec(v_f_366_);
lean_dec(v_a_365_);
lean_dec_ref(v_inst_362_);
return v_m_364_;
}
else
{
lean_object* v___x_387_; uint8_t v_isShared_388_; uint8_t v_isSharedCheck_396_; 
lean_inc(v_bucket_384_);
lean_inc_ref(v_buckets_368_);
lean_inc(v_size_367_);
v_isSharedCheck_396_ = !lean_is_exclusive(v_m_364_);
if (v_isSharedCheck_396_ == 0)
{
lean_object* v_unused_397_; lean_object* v_unused_398_; 
v_unused_397_ = lean_ctor_get(v_m_364_, 1);
lean_dec(v_unused_397_);
v_unused_398_ = lean_ctor_get(v_m_364_, 0);
lean_dec(v_unused_398_);
v___x_387_ = v_m_364_;
v_isShared_388_ = v_isSharedCheck_396_;
goto v_resetjp_386_;
}
else
{
lean_dec(v_m_364_);
v___x_387_ = lean_box(0);
v_isShared_388_ = v_isSharedCheck_396_;
goto v_resetjp_386_;
}
v_resetjp_386_:
{
lean_object* v___x_389_; lean_object* v_buckets_390_; lean_object* v_bucket_391_; lean_object* v___x_392_; lean_object* v___x_394_; 
v___x_389_ = lean_box(0);
v_buckets_390_ = lean_array_uset(v_buckets_368_, v___x_383_, v___x_389_);
v_bucket_391_ = l_Std_DHashMap_Internal_AssocList_modify___redArg(v_inst_362_, v_a_365_, v_f_366_, v_bucket_384_);
v___x_392_ = lean_array_uset(v_buckets_390_, v___x_383_, v_bucket_391_);
if (v_isShared_388_ == 0)
{
lean_ctor_set(v___x_387_, 1, v___x_392_);
v___x_394_ = v___x_387_;
goto v_reusejp_393_;
}
else
{
lean_object* v_reuseFailAlloc_395_; 
v_reuseFailAlloc_395_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_395_, 0, v_size_367_);
lean_ctor_set(v_reuseFailAlloc_395_, 1, v___x_392_);
v___x_394_ = v_reuseFailAlloc_395_;
goto v_reusejp_393_;
}
v_reusejp_393_:
{
return v___x_394_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_modify(lean_object* v_00_u03b1_399_, lean_object* v_00_u03b2_400_, lean_object* v_inst_401_, lean_object* v_inst_402_, lean_object* v_inst_403_, lean_object* v_m_404_, lean_object* v_a_405_, lean_object* v_f_406_){
_start:
{
lean_object* v___x_407_; 
v___x_407_ = l_Std_DHashMap_Internal_Raw_u2080_modify___redArg(v_inst_401_, v_inst_402_, v_m_404_, v_a_405_, v_f_406_);
return v___x_407_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_modify___redArg(lean_object* v_inst_408_, lean_object* v_inst_409_, lean_object* v_m_410_, lean_object* v_a_411_, lean_object* v_f_412_){
_start:
{
lean_object* v_size_413_; lean_object* v_buckets_414_; lean_object* v___x_415_; lean_object* v___x_416_; uint64_t v___x_417_; uint64_t v___x_418_; uint64_t v___x_419_; uint64_t v___x_420_; uint64_t v_fold_421_; uint64_t v___x_422_; uint64_t v___x_423_; uint64_t v___x_424_; size_t v___x_425_; size_t v___x_426_; size_t v___x_427_; size_t v___x_428_; size_t v___x_429_; lean_object* v_bucket_430_; uint8_t v___x_431_; 
v_size_413_ = lean_ctor_get(v_m_410_, 0);
v_buckets_414_ = lean_ctor_get(v_m_410_, 1);
v___x_415_ = lean_array_get_size(v_buckets_414_);
lean_inc_n(v_a_411_, 2);
v___x_416_ = lean_apply_1(v_inst_409_, v_a_411_);
v___x_417_ = 32ULL;
v___x_418_ = lean_unbox_uint64(v___x_416_);
v___x_419_ = lean_uint64_shift_right(v___x_418_, v___x_417_);
v___x_420_ = lean_unbox_uint64(v___x_416_);
lean_dec_ref(v___x_416_);
v_fold_421_ = lean_uint64_xor(v___x_420_, v___x_419_);
v___x_422_ = 16ULL;
v___x_423_ = lean_uint64_shift_right(v_fold_421_, v___x_422_);
v___x_424_ = lean_uint64_xor(v_fold_421_, v___x_423_);
v___x_425_ = lean_uint64_to_usize(v___x_424_);
v___x_426_ = lean_usize_of_nat(v___x_415_);
v___x_427_ = ((size_t)1ULL);
v___x_428_ = lean_usize_sub(v___x_426_, v___x_427_);
v___x_429_ = lean_usize_land(v___x_425_, v___x_428_);
v_bucket_430_ = lean_array_uget_borrowed(v_buckets_414_, v___x_429_);
lean_inc(v_bucket_430_);
lean_inc_ref(v_inst_408_);
v___x_431_ = l_Std_DHashMap_Internal_AssocList_contains___redArg(v_inst_408_, v_a_411_, v_bucket_430_);
if (v___x_431_ == 0)
{
lean_dec(v_f_412_);
lean_dec(v_a_411_);
lean_dec_ref(v_inst_408_);
return v_m_410_;
}
else
{
lean_object* v___x_433_; uint8_t v_isShared_434_; uint8_t v_isSharedCheck_442_; 
lean_inc(v_bucket_430_);
lean_inc_ref(v_buckets_414_);
lean_inc(v_size_413_);
v_isSharedCheck_442_ = !lean_is_exclusive(v_m_410_);
if (v_isSharedCheck_442_ == 0)
{
lean_object* v_unused_443_; lean_object* v_unused_444_; 
v_unused_443_ = lean_ctor_get(v_m_410_, 1);
lean_dec(v_unused_443_);
v_unused_444_ = lean_ctor_get(v_m_410_, 0);
lean_dec(v_unused_444_);
v___x_433_ = v_m_410_;
v_isShared_434_ = v_isSharedCheck_442_;
goto v_resetjp_432_;
}
else
{
lean_dec(v_m_410_);
v___x_433_ = lean_box(0);
v_isShared_434_ = v_isSharedCheck_442_;
goto v_resetjp_432_;
}
v_resetjp_432_:
{
lean_object* v___x_435_; lean_object* v_buckets_436_; lean_object* v_bucket_437_; lean_object* v___x_438_; lean_object* v___x_440_; 
v___x_435_ = lean_box(0);
v_buckets_436_ = lean_array_uset(v_buckets_414_, v___x_429_, v___x_435_);
v_bucket_437_ = l_Std_DHashMap_Internal_AssocList_Const_modify___redArg(v_inst_408_, v_a_411_, v_f_412_, v_bucket_430_);
v___x_438_ = lean_array_uset(v_buckets_436_, v___x_429_, v_bucket_437_);
if (v_isShared_434_ == 0)
{
lean_ctor_set(v___x_433_, 1, v___x_438_);
v___x_440_ = v___x_433_;
goto v_reusejp_439_;
}
else
{
lean_object* v_reuseFailAlloc_441_; 
v_reuseFailAlloc_441_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_441_, 0, v_size_413_);
lean_ctor_set(v_reuseFailAlloc_441_, 1, v___x_438_);
v___x_440_ = v_reuseFailAlloc_441_;
goto v_reusejp_439_;
}
v_reusejp_439_:
{
return v___x_440_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_modify(lean_object* v_00_u03b1_445_, lean_object* v_inst_446_, lean_object* v_00_u03b2_447_, lean_object* v_inst_448_, lean_object* v_m_449_, lean_object* v_a_450_, lean_object* v_f_451_){
_start:
{
lean_object* v___x_452_; 
v___x_452_ = l_Std_DHashMap_Internal_Raw_u2080_Const_modify___redArg(v_inst_446_, v_inst_448_, v_m_449_, v_a_450_, v_f_451_);
return v___x_452_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_alter___redArg(lean_object* v_inst_453_, lean_object* v_inst_454_, lean_object* v_m_455_, lean_object* v_a_456_, lean_object* v_f_457_){
_start:
{
lean_object* v_size_458_; lean_object* v_buckets_459_; lean_object* v___x_460_; lean_object* v___x_461_; uint64_t v___x_462_; uint64_t v___x_463_; uint64_t v___x_464_; uint64_t v___x_465_; uint64_t v_fold_466_; uint64_t v___x_467_; uint64_t v___x_468_; uint64_t v___x_469_; size_t v___x_470_; size_t v___x_471_; size_t v___x_472_; size_t v___x_473_; size_t v___x_474_; lean_object* v_bkt_475_; uint8_t v___x_476_; 
v_size_458_ = lean_ctor_get(v_m_455_, 0);
v_buckets_459_ = lean_ctor_get(v_m_455_, 1);
v___x_460_ = lean_array_get_size(v_buckets_459_);
lean_inc_ref(v_inst_454_);
lean_inc_n(v_a_456_, 2);
v___x_461_ = lean_apply_1(v_inst_454_, v_a_456_);
v___x_462_ = 32ULL;
v___x_463_ = lean_unbox_uint64(v___x_461_);
v___x_464_ = lean_uint64_shift_right(v___x_463_, v___x_462_);
v___x_465_ = lean_unbox_uint64(v___x_461_);
lean_dec_ref(v___x_461_);
v_fold_466_ = lean_uint64_xor(v___x_465_, v___x_464_);
v___x_467_ = 16ULL;
v___x_468_ = lean_uint64_shift_right(v_fold_466_, v___x_467_);
v___x_469_ = lean_uint64_xor(v_fold_466_, v___x_468_);
v___x_470_ = lean_uint64_to_usize(v___x_469_);
v___x_471_ = lean_usize_of_nat(v___x_460_);
v___x_472_ = ((size_t)1ULL);
v___x_473_ = lean_usize_sub(v___x_471_, v___x_472_);
v___x_474_ = lean_usize_land(v___x_470_, v___x_473_);
v_bkt_475_ = lean_array_uget_borrowed(v_buckets_459_, v___x_474_);
lean_inc(v_bkt_475_);
lean_inc_ref(v_inst_453_);
v___x_476_ = l_Std_DHashMap_Internal_AssocList_contains___redArg(v_inst_453_, v_a_456_, v_bkt_475_);
if (v___x_476_ == 0)
{
lean_object* v___x_477_; lean_object* v___x_478_; 
lean_dec_ref(v_inst_453_);
v___x_477_ = lean_box(0);
v___x_478_ = lean_apply_1(v_f_457_, v___x_477_);
if (lean_obj_tag(v___x_478_) == 0)
{
lean_dec(v_a_456_);
lean_dec_ref(v_inst_454_);
return v_m_455_;
}
else
{
lean_object* v___x_480_; uint8_t v_isShared_481_; uint8_t v_isSharedCheck_500_; 
lean_inc_ref(v_buckets_459_);
lean_inc(v_size_458_);
v_isSharedCheck_500_ = !lean_is_exclusive(v_m_455_);
if (v_isSharedCheck_500_ == 0)
{
lean_object* v_unused_501_; lean_object* v_unused_502_; 
v_unused_501_ = lean_ctor_get(v_m_455_, 1);
lean_dec(v_unused_501_);
v_unused_502_ = lean_ctor_get(v_m_455_, 0);
lean_dec(v_unused_502_);
v___x_480_ = v_m_455_;
v_isShared_481_ = v_isSharedCheck_500_;
goto v_resetjp_479_;
}
else
{
lean_dec(v_m_455_);
v___x_480_ = lean_box(0);
v_isShared_481_ = v_isSharedCheck_500_;
goto v_resetjp_479_;
}
v_resetjp_479_:
{
lean_object* v_val_482_; lean_object* v___x_483_; lean_object* v_size_x27_484_; lean_object* v___x_485_; lean_object* v_buckets_x27_486_; lean_object* v___x_487_; lean_object* v___x_488_; lean_object* v___x_489_; lean_object* v___x_490_; lean_object* v___x_491_; uint8_t v___x_492_; 
v_val_482_ = lean_ctor_get(v___x_478_, 0);
lean_inc(v_val_482_);
lean_dec_ref_known(v___x_478_, 1);
v___x_483_ = lean_unsigned_to_nat(1u);
v_size_x27_484_ = lean_nat_add(v_size_458_, v___x_483_);
lean_dec(v_size_458_);
lean_inc(v_bkt_475_);
v___x_485_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_485_, 0, v_a_456_);
lean_ctor_set(v___x_485_, 1, v_val_482_);
lean_ctor_set(v___x_485_, 2, v_bkt_475_);
v_buckets_x27_486_ = lean_array_uset(v_buckets_459_, v___x_474_, v___x_485_);
v___x_487_ = lean_unsigned_to_nat(4u);
v___x_488_ = lean_nat_mul(v_size_x27_484_, v___x_487_);
v___x_489_ = lean_unsigned_to_nat(3u);
v___x_490_ = lean_nat_div(v___x_488_, v___x_489_);
lean_dec(v___x_488_);
v___x_491_ = lean_array_get_size(v_buckets_x27_486_);
v___x_492_ = lean_nat_dec_le(v___x_490_, v___x_491_);
lean_dec(v___x_490_);
if (v___x_492_ == 0)
{
lean_object* v_val_493_; lean_object* v___x_495_; 
v_val_493_ = l_Std_DHashMap_Internal_Raw_u2080_expand___redArg(v_inst_454_, v_buckets_x27_486_);
if (v_isShared_481_ == 0)
{
lean_ctor_set(v___x_480_, 1, v_val_493_);
lean_ctor_set(v___x_480_, 0, v_size_x27_484_);
v___x_495_ = v___x_480_;
goto v_reusejp_494_;
}
else
{
lean_object* v_reuseFailAlloc_496_; 
v_reuseFailAlloc_496_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_496_, 0, v_size_x27_484_);
lean_ctor_set(v_reuseFailAlloc_496_, 1, v_val_493_);
v___x_495_ = v_reuseFailAlloc_496_;
goto v_reusejp_494_;
}
v_reusejp_494_:
{
return v___x_495_;
}
}
else
{
lean_object* v___x_498_; 
lean_dec_ref(v_inst_454_);
if (v_isShared_481_ == 0)
{
lean_ctor_set(v___x_480_, 1, v_buckets_x27_486_);
lean_ctor_set(v___x_480_, 0, v_size_x27_484_);
v___x_498_ = v___x_480_;
goto v_reusejp_497_;
}
else
{
lean_object* v_reuseFailAlloc_499_; 
v_reuseFailAlloc_499_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_499_, 0, v_size_x27_484_);
lean_ctor_set(v_reuseFailAlloc_499_, 1, v_buckets_x27_486_);
v___x_498_ = v_reuseFailAlloc_499_;
goto v_reusejp_497_;
}
v_reusejp_497_:
{
return v___x_498_;
}
}
}
}
}
else
{
lean_object* v___x_504_; uint8_t v_isShared_505_; uint8_t v_isSharedCheck_518_; 
lean_inc(v_bkt_475_);
lean_inc_ref(v_buckets_459_);
lean_inc(v_size_458_);
lean_dec_ref(v_inst_454_);
v_isSharedCheck_518_ = !lean_is_exclusive(v_m_455_);
if (v_isSharedCheck_518_ == 0)
{
lean_object* v_unused_519_; lean_object* v_unused_520_; 
v_unused_519_ = lean_ctor_get(v_m_455_, 1);
lean_dec(v_unused_519_);
v_unused_520_ = lean_ctor_get(v_m_455_, 0);
lean_dec(v_unused_520_);
v___x_504_ = v_m_455_;
v_isShared_505_ = v_isSharedCheck_518_;
goto v_resetjp_503_;
}
else
{
lean_dec(v_m_455_);
v___x_504_ = lean_box(0);
v_isShared_505_ = v_isSharedCheck_518_;
goto v_resetjp_503_;
}
v_resetjp_503_:
{
lean_object* v___x_506_; lean_object* v_buckets_x27_507_; lean_object* v_bkt_x27_508_; lean_object* v___y_510_; uint8_t v___x_515_; 
v___x_506_ = lean_box(0);
v_buckets_x27_507_ = lean_array_uset(v_buckets_459_, v___x_474_, v___x_506_);
lean_inc(v_a_456_);
lean_inc_ref(v_inst_453_);
v_bkt_x27_508_ = l_Std_DHashMap_Internal_AssocList_alter___redArg(v_inst_453_, v_a_456_, v_f_457_, v_bkt_475_);
lean_inc(v_bkt_x27_508_);
v___x_515_ = l_Std_DHashMap_Internal_AssocList_contains___redArg(v_inst_453_, v_a_456_, v_bkt_x27_508_);
if (v___x_515_ == 0)
{
lean_object* v___x_516_; lean_object* v___x_517_; 
v___x_516_ = lean_unsigned_to_nat(1u);
v___x_517_ = lean_nat_sub(v_size_458_, v___x_516_);
lean_dec(v_size_458_);
v___y_510_ = v___x_517_;
goto v___jp_509_;
}
else
{
v___y_510_ = v_size_458_;
goto v___jp_509_;
}
v___jp_509_:
{
lean_object* v___x_511_; lean_object* v___x_513_; 
v___x_511_ = lean_array_uset(v_buckets_x27_507_, v___x_474_, v_bkt_x27_508_);
if (v_isShared_505_ == 0)
{
lean_ctor_set(v___x_504_, 1, v___x_511_);
lean_ctor_set(v___x_504_, 0, v___y_510_);
v___x_513_ = v___x_504_;
goto v_reusejp_512_;
}
else
{
lean_object* v_reuseFailAlloc_514_; 
v_reuseFailAlloc_514_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_514_, 0, v___y_510_);
lean_ctor_set(v_reuseFailAlloc_514_, 1, v___x_511_);
v___x_513_ = v_reuseFailAlloc_514_;
goto v_reusejp_512_;
}
v_reusejp_512_:
{
return v___x_513_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_alter(lean_object* v_00_u03b1_521_, lean_object* v_00_u03b2_522_, lean_object* v_inst_523_, lean_object* v_inst_524_, lean_object* v_inst_525_, lean_object* v_m_526_, lean_object* v_a_527_, lean_object* v_f_528_){
_start:
{
lean_object* v___x_529_; 
v___x_529_ = l_Std_DHashMap_Internal_Raw_u2080_alter___redArg(v_inst_523_, v_inst_524_, v_m_526_, v_a_527_, v_f_528_);
return v___x_529_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_alter___redArg(lean_object* v_inst_530_, lean_object* v_inst_531_, lean_object* v_m_532_, lean_object* v_a_533_, lean_object* v_f_534_){
_start:
{
lean_object* v_size_535_; lean_object* v_buckets_536_; lean_object* v___x_537_; lean_object* v___x_538_; uint64_t v___x_539_; uint64_t v___x_540_; uint64_t v___x_541_; uint64_t v___x_542_; uint64_t v_fold_543_; uint64_t v___x_544_; uint64_t v___x_545_; uint64_t v___x_546_; size_t v___x_547_; size_t v___x_548_; size_t v___x_549_; size_t v___x_550_; size_t v___x_551_; lean_object* v_bkt_552_; uint8_t v___x_553_; 
v_size_535_ = lean_ctor_get(v_m_532_, 0);
v_buckets_536_ = lean_ctor_get(v_m_532_, 1);
v___x_537_ = lean_array_get_size(v_buckets_536_);
lean_inc_ref(v_inst_531_);
lean_inc_n(v_a_533_, 2);
v___x_538_ = lean_apply_1(v_inst_531_, v_a_533_);
v___x_539_ = 32ULL;
v___x_540_ = lean_unbox_uint64(v___x_538_);
v___x_541_ = lean_uint64_shift_right(v___x_540_, v___x_539_);
v___x_542_ = lean_unbox_uint64(v___x_538_);
lean_dec_ref(v___x_538_);
v_fold_543_ = lean_uint64_xor(v___x_542_, v___x_541_);
v___x_544_ = 16ULL;
v___x_545_ = lean_uint64_shift_right(v_fold_543_, v___x_544_);
v___x_546_ = lean_uint64_xor(v_fold_543_, v___x_545_);
v___x_547_ = lean_uint64_to_usize(v___x_546_);
v___x_548_ = lean_usize_of_nat(v___x_537_);
v___x_549_ = ((size_t)1ULL);
v___x_550_ = lean_usize_sub(v___x_548_, v___x_549_);
v___x_551_ = lean_usize_land(v___x_547_, v___x_550_);
v_bkt_552_ = lean_array_uget_borrowed(v_buckets_536_, v___x_551_);
lean_inc(v_bkt_552_);
lean_inc_ref(v_inst_530_);
v___x_553_ = l_Std_DHashMap_Internal_AssocList_contains___redArg(v_inst_530_, v_a_533_, v_bkt_552_);
if (v___x_553_ == 0)
{
lean_object* v___x_554_; lean_object* v___x_555_; 
lean_dec_ref(v_inst_530_);
v___x_554_ = lean_box(0);
v___x_555_ = lean_apply_1(v_f_534_, v___x_554_);
if (lean_obj_tag(v___x_555_) == 0)
{
lean_dec(v_a_533_);
lean_dec_ref(v_inst_531_);
return v_m_532_;
}
else
{
lean_object* v___x_557_; uint8_t v_isShared_558_; uint8_t v_isSharedCheck_577_; 
lean_inc_ref(v_buckets_536_);
lean_inc(v_size_535_);
v_isSharedCheck_577_ = !lean_is_exclusive(v_m_532_);
if (v_isSharedCheck_577_ == 0)
{
lean_object* v_unused_578_; lean_object* v_unused_579_; 
v_unused_578_ = lean_ctor_get(v_m_532_, 1);
lean_dec(v_unused_578_);
v_unused_579_ = lean_ctor_get(v_m_532_, 0);
lean_dec(v_unused_579_);
v___x_557_ = v_m_532_;
v_isShared_558_ = v_isSharedCheck_577_;
goto v_resetjp_556_;
}
else
{
lean_dec(v_m_532_);
v___x_557_ = lean_box(0);
v_isShared_558_ = v_isSharedCheck_577_;
goto v_resetjp_556_;
}
v_resetjp_556_:
{
lean_object* v_val_559_; lean_object* v___x_560_; lean_object* v_size_x27_561_; lean_object* v___x_562_; lean_object* v_buckets_x27_563_; lean_object* v___x_564_; lean_object* v___x_565_; lean_object* v___x_566_; lean_object* v___x_567_; lean_object* v___x_568_; uint8_t v___x_569_; 
v_val_559_ = lean_ctor_get(v___x_555_, 0);
lean_inc(v_val_559_);
lean_dec_ref_known(v___x_555_, 1);
v___x_560_ = lean_unsigned_to_nat(1u);
v_size_x27_561_ = lean_nat_add(v_size_535_, v___x_560_);
lean_dec(v_size_535_);
lean_inc(v_bkt_552_);
v___x_562_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_562_, 0, v_a_533_);
lean_ctor_set(v___x_562_, 1, v_val_559_);
lean_ctor_set(v___x_562_, 2, v_bkt_552_);
v_buckets_x27_563_ = lean_array_uset(v_buckets_536_, v___x_551_, v___x_562_);
v___x_564_ = lean_unsigned_to_nat(4u);
v___x_565_ = lean_nat_mul(v_size_x27_561_, v___x_564_);
v___x_566_ = lean_unsigned_to_nat(3u);
v___x_567_ = lean_nat_div(v___x_565_, v___x_566_);
lean_dec(v___x_565_);
v___x_568_ = lean_array_get_size(v_buckets_x27_563_);
v___x_569_ = lean_nat_dec_le(v___x_567_, v___x_568_);
lean_dec(v___x_567_);
if (v___x_569_ == 0)
{
lean_object* v_val_570_; lean_object* v___x_572_; 
v_val_570_ = l_Std_DHashMap_Internal_Raw_u2080_expand___redArg(v_inst_531_, v_buckets_x27_563_);
if (v_isShared_558_ == 0)
{
lean_ctor_set(v___x_557_, 1, v_val_570_);
lean_ctor_set(v___x_557_, 0, v_size_x27_561_);
v___x_572_ = v___x_557_;
goto v_reusejp_571_;
}
else
{
lean_object* v_reuseFailAlloc_573_; 
v_reuseFailAlloc_573_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_573_, 0, v_size_x27_561_);
lean_ctor_set(v_reuseFailAlloc_573_, 1, v_val_570_);
v___x_572_ = v_reuseFailAlloc_573_;
goto v_reusejp_571_;
}
v_reusejp_571_:
{
return v___x_572_;
}
}
else
{
lean_object* v___x_575_; 
lean_dec_ref(v_inst_531_);
if (v_isShared_558_ == 0)
{
lean_ctor_set(v___x_557_, 1, v_buckets_x27_563_);
lean_ctor_set(v___x_557_, 0, v_size_x27_561_);
v___x_575_ = v___x_557_;
goto v_reusejp_574_;
}
else
{
lean_object* v_reuseFailAlloc_576_; 
v_reuseFailAlloc_576_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_576_, 0, v_size_x27_561_);
lean_ctor_set(v_reuseFailAlloc_576_, 1, v_buckets_x27_563_);
v___x_575_ = v_reuseFailAlloc_576_;
goto v_reusejp_574_;
}
v_reusejp_574_:
{
return v___x_575_;
}
}
}
}
}
else
{
lean_object* v___x_581_; uint8_t v_isShared_582_; uint8_t v_isSharedCheck_595_; 
lean_inc(v_bkt_552_);
lean_inc_ref(v_buckets_536_);
lean_inc(v_size_535_);
lean_dec_ref(v_inst_531_);
v_isSharedCheck_595_ = !lean_is_exclusive(v_m_532_);
if (v_isSharedCheck_595_ == 0)
{
lean_object* v_unused_596_; lean_object* v_unused_597_; 
v_unused_596_ = lean_ctor_get(v_m_532_, 1);
lean_dec(v_unused_596_);
v_unused_597_ = lean_ctor_get(v_m_532_, 0);
lean_dec(v_unused_597_);
v___x_581_ = v_m_532_;
v_isShared_582_ = v_isSharedCheck_595_;
goto v_resetjp_580_;
}
else
{
lean_dec(v_m_532_);
v___x_581_ = lean_box(0);
v_isShared_582_ = v_isSharedCheck_595_;
goto v_resetjp_580_;
}
v_resetjp_580_:
{
lean_object* v___x_583_; lean_object* v_buckets_x27_584_; lean_object* v_bkt_x27_585_; lean_object* v___y_587_; uint8_t v___x_592_; 
v___x_583_ = lean_box(0);
v_buckets_x27_584_ = lean_array_uset(v_buckets_536_, v___x_551_, v___x_583_);
lean_inc(v_a_533_);
lean_inc_ref(v_inst_530_);
v_bkt_x27_585_ = l_Std_DHashMap_Internal_AssocList_Const_alter___redArg(v_inst_530_, v_a_533_, v_f_534_, v_bkt_552_);
lean_inc(v_bkt_x27_585_);
v___x_592_ = l_Std_DHashMap_Internal_AssocList_contains___redArg(v_inst_530_, v_a_533_, v_bkt_x27_585_);
if (v___x_592_ == 0)
{
lean_object* v___x_593_; lean_object* v___x_594_; 
v___x_593_ = lean_unsigned_to_nat(1u);
v___x_594_ = lean_nat_sub(v_size_535_, v___x_593_);
lean_dec(v_size_535_);
v___y_587_ = v___x_594_;
goto v___jp_586_;
}
else
{
v___y_587_ = v_size_535_;
goto v___jp_586_;
}
v___jp_586_:
{
lean_object* v___x_588_; lean_object* v___x_590_; 
v___x_588_ = lean_array_uset(v_buckets_x27_584_, v___x_551_, v_bkt_x27_585_);
if (v_isShared_582_ == 0)
{
lean_ctor_set(v___x_581_, 1, v___x_588_);
lean_ctor_set(v___x_581_, 0, v___y_587_);
v___x_590_ = v___x_581_;
goto v_reusejp_589_;
}
else
{
lean_object* v_reuseFailAlloc_591_; 
v_reuseFailAlloc_591_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_591_, 0, v___y_587_);
lean_ctor_set(v_reuseFailAlloc_591_, 1, v___x_588_);
v___x_590_ = v_reuseFailAlloc_591_;
goto v_reusejp_589_;
}
v_reusejp_589_:
{
return v___x_590_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_alter(lean_object* v_00_u03b1_598_, lean_object* v_inst_599_, lean_object* v_inst_600_, lean_object* v_00_u03b2_601_, lean_object* v_m_602_, lean_object* v_a_603_, lean_object* v_f_604_){
_start:
{
lean_object* v___x_605_; 
v___x_605_ = l_Std_DHashMap_Internal_Raw_u2080_Const_alter___redArg(v_inst_599_, v_inst_600_, v_m_602_, v_a_603_, v_f_604_);
return v___x_605_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_containsThenInsert___redArg(lean_object* v_inst_606_, lean_object* v_inst_607_, lean_object* v_m_608_, lean_object* v_a_609_, lean_object* v_b_610_){
_start:
{
lean_object* v_size_611_; lean_object* v_buckets_612_; lean_object* v___x_614_; uint8_t v_isShared_615_; uint8_t v_isSharedCheck_663_; 
v_size_611_ = lean_ctor_get(v_m_608_, 0);
v_buckets_612_ = lean_ctor_get(v_m_608_, 1);
v_isSharedCheck_663_ = !lean_is_exclusive(v_m_608_);
if (v_isSharedCheck_663_ == 0)
{
v___x_614_ = v_m_608_;
v_isShared_615_ = v_isSharedCheck_663_;
goto v_resetjp_613_;
}
else
{
lean_inc(v_buckets_612_);
lean_inc(v_size_611_);
lean_dec(v_m_608_);
v___x_614_ = lean_box(0);
v_isShared_615_ = v_isSharedCheck_663_;
goto v_resetjp_613_;
}
v_resetjp_613_:
{
lean_object* v___x_616_; lean_object* v___x_617_; uint64_t v___x_618_; uint64_t v___x_619_; uint64_t v___x_620_; uint64_t v___x_621_; uint64_t v_fold_622_; uint64_t v___x_623_; uint64_t v___x_624_; uint64_t v___x_625_; size_t v___x_626_; size_t v___x_627_; size_t v___x_628_; size_t v___x_629_; size_t v___x_630_; lean_object* v_bkt_631_; uint8_t v___x_632_; 
v___x_616_ = lean_array_get_size(v_buckets_612_);
lean_inc_ref(v_inst_607_);
lean_inc_n(v_a_609_, 2);
v___x_617_ = lean_apply_1(v_inst_607_, v_a_609_);
v___x_618_ = 32ULL;
v___x_619_ = lean_unbox_uint64(v___x_617_);
v___x_620_ = lean_uint64_shift_right(v___x_619_, v___x_618_);
v___x_621_ = lean_unbox_uint64(v___x_617_);
lean_dec_ref(v___x_617_);
v_fold_622_ = lean_uint64_xor(v___x_621_, v___x_620_);
v___x_623_ = 16ULL;
v___x_624_ = lean_uint64_shift_right(v_fold_622_, v___x_623_);
v___x_625_ = lean_uint64_xor(v_fold_622_, v___x_624_);
v___x_626_ = lean_uint64_to_usize(v___x_625_);
v___x_627_ = lean_usize_of_nat(v___x_616_);
v___x_628_ = ((size_t)1ULL);
v___x_629_ = lean_usize_sub(v___x_627_, v___x_628_);
v___x_630_ = lean_usize_land(v___x_626_, v___x_629_);
v_bkt_631_ = lean_array_uget_borrowed(v_buckets_612_, v___x_630_);
lean_inc(v_bkt_631_);
lean_inc_ref(v_inst_606_);
v___x_632_ = l_Std_DHashMap_Internal_AssocList_contains___redArg(v_inst_606_, v_a_609_, v_bkt_631_);
if (v___x_632_ == 0)
{
lean_object* v___x_633_; lean_object* v_size_x27_634_; lean_object* v___x_635_; lean_object* v_buckets_x27_636_; lean_object* v___x_637_; lean_object* v___x_638_; lean_object* v___x_639_; lean_object* v___x_640_; lean_object* v___x_641_; uint8_t v___x_642_; 
lean_dec_ref(v_inst_606_);
v___x_633_ = lean_unsigned_to_nat(1u);
v_size_x27_634_ = lean_nat_add(v_size_611_, v___x_633_);
lean_dec(v_size_611_);
lean_inc(v_bkt_631_);
v___x_635_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_635_, 0, v_a_609_);
lean_ctor_set(v___x_635_, 1, v_b_610_);
lean_ctor_set(v___x_635_, 2, v_bkt_631_);
v_buckets_x27_636_ = lean_array_uset(v_buckets_612_, v___x_630_, v___x_635_);
v___x_637_ = lean_unsigned_to_nat(4u);
v___x_638_ = lean_nat_mul(v_size_x27_634_, v___x_637_);
v___x_639_ = lean_unsigned_to_nat(3u);
v___x_640_ = lean_nat_div(v___x_638_, v___x_639_);
lean_dec(v___x_638_);
v___x_641_ = lean_array_get_size(v_buckets_x27_636_);
v___x_642_ = lean_nat_dec_le(v___x_640_, v___x_641_);
lean_dec(v___x_640_);
if (v___x_642_ == 0)
{
lean_object* v_val_643_; lean_object* v___x_645_; 
v_val_643_ = l_Std_DHashMap_Internal_Raw_u2080_expand___redArg(v_inst_607_, v_buckets_x27_636_);
if (v_isShared_615_ == 0)
{
lean_ctor_set(v___x_614_, 1, v_val_643_);
lean_ctor_set(v___x_614_, 0, v_size_x27_634_);
v___x_645_ = v___x_614_;
goto v_reusejp_644_;
}
else
{
lean_object* v_reuseFailAlloc_648_; 
v_reuseFailAlloc_648_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_648_, 0, v_size_x27_634_);
lean_ctor_set(v_reuseFailAlloc_648_, 1, v_val_643_);
v___x_645_ = v_reuseFailAlloc_648_;
goto v_reusejp_644_;
}
v_reusejp_644_:
{
lean_object* v___x_646_; lean_object* v___x_647_; 
v___x_646_ = lean_box(v___x_632_);
v___x_647_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_647_, 0, v___x_646_);
lean_ctor_set(v___x_647_, 1, v___x_645_);
return v___x_647_;
}
}
else
{
lean_object* v___x_650_; 
lean_dec_ref(v_inst_607_);
if (v_isShared_615_ == 0)
{
lean_ctor_set(v___x_614_, 1, v_buckets_x27_636_);
lean_ctor_set(v___x_614_, 0, v_size_x27_634_);
v___x_650_ = v___x_614_;
goto v_reusejp_649_;
}
else
{
lean_object* v_reuseFailAlloc_653_; 
v_reuseFailAlloc_653_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_653_, 0, v_size_x27_634_);
lean_ctor_set(v_reuseFailAlloc_653_, 1, v_buckets_x27_636_);
v___x_650_ = v_reuseFailAlloc_653_;
goto v_reusejp_649_;
}
v_reusejp_649_:
{
lean_object* v___x_651_; lean_object* v___x_652_; 
v___x_651_ = lean_box(v___x_632_);
v___x_652_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_652_, 0, v___x_651_);
lean_ctor_set(v___x_652_, 1, v___x_650_);
return v___x_652_;
}
}
}
else
{
lean_object* v___x_654_; lean_object* v_buckets_x27_655_; lean_object* v___x_656_; lean_object* v___x_657_; lean_object* v___x_659_; 
lean_inc(v_bkt_631_);
lean_dec_ref(v_inst_607_);
v___x_654_ = lean_box(0);
v_buckets_x27_655_ = lean_array_uset(v_buckets_612_, v___x_630_, v___x_654_);
v___x_656_ = l_Std_DHashMap_Internal_AssocList_replace___redArg(v_inst_606_, v_a_609_, v_b_610_, v_bkt_631_);
v___x_657_ = lean_array_uset(v_buckets_x27_655_, v___x_630_, v___x_656_);
if (v_isShared_615_ == 0)
{
lean_ctor_set(v___x_614_, 1, v___x_657_);
v___x_659_ = v___x_614_;
goto v_reusejp_658_;
}
else
{
lean_object* v_reuseFailAlloc_662_; 
v_reuseFailAlloc_662_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_662_, 0, v_size_611_);
lean_ctor_set(v_reuseFailAlloc_662_, 1, v___x_657_);
v___x_659_ = v_reuseFailAlloc_662_;
goto v_reusejp_658_;
}
v_reusejp_658_:
{
lean_object* v___x_660_; lean_object* v___x_661_; 
v___x_660_ = lean_box(v___x_632_);
v___x_661_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_661_, 0, v___x_660_);
lean_ctor_set(v___x_661_, 1, v___x_659_);
return v___x_661_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_containsThenInsert(lean_object* v_00_u03b1_664_, lean_object* v_00_u03b2_665_, lean_object* v_inst_666_, lean_object* v_inst_667_, lean_object* v_m_668_, lean_object* v_a_669_, lean_object* v_b_670_){
_start:
{
lean_object* v_size_671_; lean_object* v_buckets_672_; lean_object* v___x_674_; uint8_t v_isShared_675_; uint8_t v_isSharedCheck_723_; 
v_size_671_ = lean_ctor_get(v_m_668_, 0);
v_buckets_672_ = lean_ctor_get(v_m_668_, 1);
v_isSharedCheck_723_ = !lean_is_exclusive(v_m_668_);
if (v_isSharedCheck_723_ == 0)
{
v___x_674_ = v_m_668_;
v_isShared_675_ = v_isSharedCheck_723_;
goto v_resetjp_673_;
}
else
{
lean_inc(v_buckets_672_);
lean_inc(v_size_671_);
lean_dec(v_m_668_);
v___x_674_ = lean_box(0);
v_isShared_675_ = v_isSharedCheck_723_;
goto v_resetjp_673_;
}
v_resetjp_673_:
{
lean_object* v___x_676_; lean_object* v___x_677_; uint64_t v___x_678_; uint64_t v___x_679_; uint64_t v___x_680_; uint64_t v___x_681_; uint64_t v_fold_682_; uint64_t v___x_683_; uint64_t v___x_684_; uint64_t v___x_685_; size_t v___x_686_; size_t v___x_687_; size_t v___x_688_; size_t v___x_689_; size_t v___x_690_; lean_object* v_bkt_691_; uint8_t v___x_692_; 
v___x_676_ = lean_array_get_size(v_buckets_672_);
lean_inc_ref(v_inst_667_);
lean_inc_n(v_a_669_, 2);
v___x_677_ = lean_apply_1(v_inst_667_, v_a_669_);
v___x_678_ = 32ULL;
v___x_679_ = lean_unbox_uint64(v___x_677_);
v___x_680_ = lean_uint64_shift_right(v___x_679_, v___x_678_);
v___x_681_ = lean_unbox_uint64(v___x_677_);
lean_dec_ref(v___x_677_);
v_fold_682_ = lean_uint64_xor(v___x_681_, v___x_680_);
v___x_683_ = 16ULL;
v___x_684_ = lean_uint64_shift_right(v_fold_682_, v___x_683_);
v___x_685_ = lean_uint64_xor(v_fold_682_, v___x_684_);
v___x_686_ = lean_uint64_to_usize(v___x_685_);
v___x_687_ = lean_usize_of_nat(v___x_676_);
v___x_688_ = ((size_t)1ULL);
v___x_689_ = lean_usize_sub(v___x_687_, v___x_688_);
v___x_690_ = lean_usize_land(v___x_686_, v___x_689_);
v_bkt_691_ = lean_array_uget_borrowed(v_buckets_672_, v___x_690_);
lean_inc(v_bkt_691_);
lean_inc_ref(v_inst_666_);
v___x_692_ = l_Std_DHashMap_Internal_AssocList_contains___redArg(v_inst_666_, v_a_669_, v_bkt_691_);
if (v___x_692_ == 0)
{
lean_object* v___x_693_; lean_object* v_size_x27_694_; lean_object* v___x_695_; lean_object* v_buckets_x27_696_; lean_object* v___x_697_; lean_object* v___x_698_; lean_object* v___x_699_; lean_object* v___x_700_; lean_object* v___x_701_; uint8_t v___x_702_; 
lean_dec_ref(v_inst_666_);
v___x_693_ = lean_unsigned_to_nat(1u);
v_size_x27_694_ = lean_nat_add(v_size_671_, v___x_693_);
lean_dec(v_size_671_);
lean_inc(v_bkt_691_);
v___x_695_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_695_, 0, v_a_669_);
lean_ctor_set(v___x_695_, 1, v_b_670_);
lean_ctor_set(v___x_695_, 2, v_bkt_691_);
v_buckets_x27_696_ = lean_array_uset(v_buckets_672_, v___x_690_, v___x_695_);
v___x_697_ = lean_unsigned_to_nat(4u);
v___x_698_ = lean_nat_mul(v_size_x27_694_, v___x_697_);
v___x_699_ = lean_unsigned_to_nat(3u);
v___x_700_ = lean_nat_div(v___x_698_, v___x_699_);
lean_dec(v___x_698_);
v___x_701_ = lean_array_get_size(v_buckets_x27_696_);
v___x_702_ = lean_nat_dec_le(v___x_700_, v___x_701_);
lean_dec(v___x_700_);
if (v___x_702_ == 0)
{
lean_object* v_val_703_; lean_object* v___x_705_; 
v_val_703_ = l_Std_DHashMap_Internal_Raw_u2080_expand___redArg(v_inst_667_, v_buckets_x27_696_);
if (v_isShared_675_ == 0)
{
lean_ctor_set(v___x_674_, 1, v_val_703_);
lean_ctor_set(v___x_674_, 0, v_size_x27_694_);
v___x_705_ = v___x_674_;
goto v_reusejp_704_;
}
else
{
lean_object* v_reuseFailAlloc_708_; 
v_reuseFailAlloc_708_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_708_, 0, v_size_x27_694_);
lean_ctor_set(v_reuseFailAlloc_708_, 1, v_val_703_);
v___x_705_ = v_reuseFailAlloc_708_;
goto v_reusejp_704_;
}
v_reusejp_704_:
{
lean_object* v___x_706_; lean_object* v___x_707_; 
v___x_706_ = lean_box(v___x_692_);
v___x_707_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_707_, 0, v___x_706_);
lean_ctor_set(v___x_707_, 1, v___x_705_);
return v___x_707_;
}
}
else
{
lean_object* v___x_710_; 
lean_dec_ref(v_inst_667_);
if (v_isShared_675_ == 0)
{
lean_ctor_set(v___x_674_, 1, v_buckets_x27_696_);
lean_ctor_set(v___x_674_, 0, v_size_x27_694_);
v___x_710_ = v___x_674_;
goto v_reusejp_709_;
}
else
{
lean_object* v_reuseFailAlloc_713_; 
v_reuseFailAlloc_713_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_713_, 0, v_size_x27_694_);
lean_ctor_set(v_reuseFailAlloc_713_, 1, v_buckets_x27_696_);
v___x_710_ = v_reuseFailAlloc_713_;
goto v_reusejp_709_;
}
v_reusejp_709_:
{
lean_object* v___x_711_; lean_object* v___x_712_; 
v___x_711_ = lean_box(v___x_692_);
v___x_712_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_712_, 0, v___x_711_);
lean_ctor_set(v___x_712_, 1, v___x_710_);
return v___x_712_;
}
}
}
else
{
lean_object* v___x_714_; lean_object* v_buckets_x27_715_; lean_object* v___x_716_; lean_object* v___x_717_; lean_object* v___x_719_; 
lean_inc(v_bkt_691_);
lean_dec_ref(v_inst_667_);
v___x_714_ = lean_box(0);
v_buckets_x27_715_ = lean_array_uset(v_buckets_672_, v___x_690_, v___x_714_);
v___x_716_ = l_Std_DHashMap_Internal_AssocList_replace___redArg(v_inst_666_, v_a_669_, v_b_670_, v_bkt_691_);
v___x_717_ = lean_array_uset(v_buckets_x27_715_, v___x_690_, v___x_716_);
if (v_isShared_675_ == 0)
{
lean_ctor_set(v___x_674_, 1, v___x_717_);
v___x_719_ = v___x_674_;
goto v_reusejp_718_;
}
else
{
lean_object* v_reuseFailAlloc_722_; 
v_reuseFailAlloc_722_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_722_, 0, v_size_671_);
lean_ctor_set(v_reuseFailAlloc_722_, 1, v___x_717_);
v___x_719_ = v_reuseFailAlloc_722_;
goto v_reusejp_718_;
}
v_reusejp_718_:
{
lean_object* v___x_720_; lean_object* v___x_721_; 
v___x_720_ = lean_box(v___x_692_);
v___x_721_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_721_, 0, v___x_720_);
lean_ctor_set(v___x_721_, 1, v___x_719_);
return v___x_721_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_containsThenInsertIfNew___redArg(lean_object* v_inst_724_, lean_object* v_inst_725_, lean_object* v_m_726_, lean_object* v_a_727_, lean_object* v_b_728_){
_start:
{
lean_object* v_size_729_; lean_object* v_buckets_730_; lean_object* v___x_731_; lean_object* v___x_732_; uint64_t v___x_733_; uint64_t v___x_734_; uint64_t v___x_735_; uint64_t v___x_736_; uint64_t v_fold_737_; uint64_t v___x_738_; uint64_t v___x_739_; uint64_t v___x_740_; size_t v___x_741_; size_t v___x_742_; size_t v___x_743_; size_t v___x_744_; size_t v___x_745_; lean_object* v_bkt_746_; uint8_t v___x_747_; 
v_size_729_ = lean_ctor_get(v_m_726_, 0);
v_buckets_730_ = lean_ctor_get(v_m_726_, 1);
v___x_731_ = lean_array_get_size(v_buckets_730_);
lean_inc_ref(v_inst_725_);
lean_inc_n(v_a_727_, 2);
v___x_732_ = lean_apply_1(v_inst_725_, v_a_727_);
v___x_733_ = 32ULL;
v___x_734_ = lean_unbox_uint64(v___x_732_);
v___x_735_ = lean_uint64_shift_right(v___x_734_, v___x_733_);
v___x_736_ = lean_unbox_uint64(v___x_732_);
lean_dec_ref(v___x_732_);
v_fold_737_ = lean_uint64_xor(v___x_736_, v___x_735_);
v___x_738_ = 16ULL;
v___x_739_ = lean_uint64_shift_right(v_fold_737_, v___x_738_);
v___x_740_ = lean_uint64_xor(v_fold_737_, v___x_739_);
v___x_741_ = lean_uint64_to_usize(v___x_740_);
v___x_742_ = lean_usize_of_nat(v___x_731_);
v___x_743_ = ((size_t)1ULL);
v___x_744_ = lean_usize_sub(v___x_742_, v___x_743_);
v___x_745_ = lean_usize_land(v___x_741_, v___x_744_);
v_bkt_746_ = lean_array_uget_borrowed(v_buckets_730_, v___x_745_);
lean_inc(v_bkt_746_);
v___x_747_ = l_Std_DHashMap_Internal_AssocList_contains___redArg(v_inst_724_, v_a_727_, v_bkt_746_);
if (v___x_747_ == 0)
{
lean_object* v___x_749_; uint8_t v_isShared_750_; uint8_t v_isSharedCheck_772_; 
lean_inc_ref(v_buckets_730_);
lean_inc(v_size_729_);
v_isSharedCheck_772_ = !lean_is_exclusive(v_m_726_);
if (v_isSharedCheck_772_ == 0)
{
lean_object* v_unused_773_; lean_object* v_unused_774_; 
v_unused_773_ = lean_ctor_get(v_m_726_, 1);
lean_dec(v_unused_773_);
v_unused_774_ = lean_ctor_get(v_m_726_, 0);
lean_dec(v_unused_774_);
v___x_749_ = v_m_726_;
v_isShared_750_ = v_isSharedCheck_772_;
goto v_resetjp_748_;
}
else
{
lean_dec(v_m_726_);
v___x_749_ = lean_box(0);
v_isShared_750_ = v_isSharedCheck_772_;
goto v_resetjp_748_;
}
v_resetjp_748_:
{
lean_object* v___x_751_; lean_object* v_size_x27_752_; lean_object* v___x_753_; lean_object* v_buckets_x27_754_; lean_object* v___x_755_; lean_object* v___x_756_; lean_object* v___x_757_; lean_object* v___x_758_; lean_object* v___x_759_; uint8_t v___x_760_; 
v___x_751_ = lean_unsigned_to_nat(1u);
v_size_x27_752_ = lean_nat_add(v_size_729_, v___x_751_);
lean_dec(v_size_729_);
lean_inc(v_bkt_746_);
v___x_753_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_753_, 0, v_a_727_);
lean_ctor_set(v___x_753_, 1, v_b_728_);
lean_ctor_set(v___x_753_, 2, v_bkt_746_);
v_buckets_x27_754_ = lean_array_uset(v_buckets_730_, v___x_745_, v___x_753_);
v___x_755_ = lean_unsigned_to_nat(4u);
v___x_756_ = lean_nat_mul(v_size_x27_752_, v___x_755_);
v___x_757_ = lean_unsigned_to_nat(3u);
v___x_758_ = lean_nat_div(v___x_756_, v___x_757_);
lean_dec(v___x_756_);
v___x_759_ = lean_array_get_size(v_buckets_x27_754_);
v___x_760_ = lean_nat_dec_le(v___x_758_, v___x_759_);
lean_dec(v___x_758_);
if (v___x_760_ == 0)
{
lean_object* v_val_761_; lean_object* v___x_763_; 
v_val_761_ = l_Std_DHashMap_Internal_Raw_u2080_expand___redArg(v_inst_725_, v_buckets_x27_754_);
if (v_isShared_750_ == 0)
{
lean_ctor_set(v___x_749_, 1, v_val_761_);
lean_ctor_set(v___x_749_, 0, v_size_x27_752_);
v___x_763_ = v___x_749_;
goto v_reusejp_762_;
}
else
{
lean_object* v_reuseFailAlloc_766_; 
v_reuseFailAlloc_766_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_766_, 0, v_size_x27_752_);
lean_ctor_set(v_reuseFailAlloc_766_, 1, v_val_761_);
v___x_763_ = v_reuseFailAlloc_766_;
goto v_reusejp_762_;
}
v_reusejp_762_:
{
lean_object* v___x_764_; lean_object* v___x_765_; 
v___x_764_ = lean_box(v___x_747_);
v___x_765_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_765_, 0, v___x_764_);
lean_ctor_set(v___x_765_, 1, v___x_763_);
return v___x_765_;
}
}
else
{
lean_object* v___x_768_; 
lean_dec_ref(v_inst_725_);
if (v_isShared_750_ == 0)
{
lean_ctor_set(v___x_749_, 1, v_buckets_x27_754_);
lean_ctor_set(v___x_749_, 0, v_size_x27_752_);
v___x_768_ = v___x_749_;
goto v_reusejp_767_;
}
else
{
lean_object* v_reuseFailAlloc_771_; 
v_reuseFailAlloc_771_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_771_, 0, v_size_x27_752_);
lean_ctor_set(v_reuseFailAlloc_771_, 1, v_buckets_x27_754_);
v___x_768_ = v_reuseFailAlloc_771_;
goto v_reusejp_767_;
}
v_reusejp_767_:
{
lean_object* v___x_769_; lean_object* v___x_770_; 
v___x_769_ = lean_box(v___x_747_);
v___x_770_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_770_, 0, v___x_769_);
lean_ctor_set(v___x_770_, 1, v___x_768_);
return v___x_770_;
}
}
}
}
else
{
lean_object* v___x_775_; lean_object* v___x_776_; 
lean_dec(v_b_728_);
lean_dec(v_a_727_);
lean_dec_ref(v_inst_725_);
v___x_775_ = lean_box(v___x_747_);
v___x_776_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_776_, 0, v___x_775_);
lean_ctor_set(v___x_776_, 1, v_m_726_);
return v___x_776_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_containsThenInsertIfNew(lean_object* v_00_u03b1_777_, lean_object* v_00_u03b2_778_, lean_object* v_inst_779_, lean_object* v_inst_780_, lean_object* v_m_781_, lean_object* v_a_782_, lean_object* v_b_783_){
_start:
{
lean_object* v_size_784_; lean_object* v_buckets_785_; lean_object* v___x_786_; lean_object* v___x_787_; uint64_t v___x_788_; uint64_t v___x_789_; uint64_t v___x_790_; uint64_t v___x_791_; uint64_t v_fold_792_; uint64_t v___x_793_; uint64_t v___x_794_; uint64_t v___x_795_; size_t v___x_796_; size_t v___x_797_; size_t v___x_798_; size_t v___x_799_; size_t v___x_800_; lean_object* v_bkt_801_; uint8_t v___x_802_; 
v_size_784_ = lean_ctor_get(v_m_781_, 0);
v_buckets_785_ = lean_ctor_get(v_m_781_, 1);
v___x_786_ = lean_array_get_size(v_buckets_785_);
lean_inc_ref(v_inst_780_);
lean_inc_n(v_a_782_, 2);
v___x_787_ = lean_apply_1(v_inst_780_, v_a_782_);
v___x_788_ = 32ULL;
v___x_789_ = lean_unbox_uint64(v___x_787_);
v___x_790_ = lean_uint64_shift_right(v___x_789_, v___x_788_);
v___x_791_ = lean_unbox_uint64(v___x_787_);
lean_dec_ref(v___x_787_);
v_fold_792_ = lean_uint64_xor(v___x_791_, v___x_790_);
v___x_793_ = 16ULL;
v___x_794_ = lean_uint64_shift_right(v_fold_792_, v___x_793_);
v___x_795_ = lean_uint64_xor(v_fold_792_, v___x_794_);
v___x_796_ = lean_uint64_to_usize(v___x_795_);
v___x_797_ = lean_usize_of_nat(v___x_786_);
v___x_798_ = ((size_t)1ULL);
v___x_799_ = lean_usize_sub(v___x_797_, v___x_798_);
v___x_800_ = lean_usize_land(v___x_796_, v___x_799_);
v_bkt_801_ = lean_array_uget_borrowed(v_buckets_785_, v___x_800_);
lean_inc(v_bkt_801_);
v___x_802_ = l_Std_DHashMap_Internal_AssocList_contains___redArg(v_inst_779_, v_a_782_, v_bkt_801_);
if (v___x_802_ == 0)
{
lean_object* v___x_804_; uint8_t v_isShared_805_; uint8_t v_isSharedCheck_827_; 
lean_inc_ref(v_buckets_785_);
lean_inc(v_size_784_);
v_isSharedCheck_827_ = !lean_is_exclusive(v_m_781_);
if (v_isSharedCheck_827_ == 0)
{
lean_object* v_unused_828_; lean_object* v_unused_829_; 
v_unused_828_ = lean_ctor_get(v_m_781_, 1);
lean_dec(v_unused_828_);
v_unused_829_ = lean_ctor_get(v_m_781_, 0);
lean_dec(v_unused_829_);
v___x_804_ = v_m_781_;
v_isShared_805_ = v_isSharedCheck_827_;
goto v_resetjp_803_;
}
else
{
lean_dec(v_m_781_);
v___x_804_ = lean_box(0);
v_isShared_805_ = v_isSharedCheck_827_;
goto v_resetjp_803_;
}
v_resetjp_803_:
{
lean_object* v___x_806_; lean_object* v_size_x27_807_; lean_object* v___x_808_; lean_object* v_buckets_x27_809_; lean_object* v___x_810_; lean_object* v___x_811_; lean_object* v___x_812_; lean_object* v___x_813_; lean_object* v___x_814_; uint8_t v___x_815_; 
v___x_806_ = lean_unsigned_to_nat(1u);
v_size_x27_807_ = lean_nat_add(v_size_784_, v___x_806_);
lean_dec(v_size_784_);
lean_inc(v_bkt_801_);
v___x_808_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_808_, 0, v_a_782_);
lean_ctor_set(v___x_808_, 1, v_b_783_);
lean_ctor_set(v___x_808_, 2, v_bkt_801_);
v_buckets_x27_809_ = lean_array_uset(v_buckets_785_, v___x_800_, v___x_808_);
v___x_810_ = lean_unsigned_to_nat(4u);
v___x_811_ = lean_nat_mul(v_size_x27_807_, v___x_810_);
v___x_812_ = lean_unsigned_to_nat(3u);
v___x_813_ = lean_nat_div(v___x_811_, v___x_812_);
lean_dec(v___x_811_);
v___x_814_ = lean_array_get_size(v_buckets_x27_809_);
v___x_815_ = lean_nat_dec_le(v___x_813_, v___x_814_);
lean_dec(v___x_813_);
if (v___x_815_ == 0)
{
lean_object* v_val_816_; lean_object* v___x_818_; 
v_val_816_ = l_Std_DHashMap_Internal_Raw_u2080_expand___redArg(v_inst_780_, v_buckets_x27_809_);
if (v_isShared_805_ == 0)
{
lean_ctor_set(v___x_804_, 1, v_val_816_);
lean_ctor_set(v___x_804_, 0, v_size_x27_807_);
v___x_818_ = v___x_804_;
goto v_reusejp_817_;
}
else
{
lean_object* v_reuseFailAlloc_821_; 
v_reuseFailAlloc_821_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_821_, 0, v_size_x27_807_);
lean_ctor_set(v_reuseFailAlloc_821_, 1, v_val_816_);
v___x_818_ = v_reuseFailAlloc_821_;
goto v_reusejp_817_;
}
v_reusejp_817_:
{
lean_object* v___x_819_; lean_object* v___x_820_; 
v___x_819_ = lean_box(v___x_802_);
v___x_820_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_820_, 0, v___x_819_);
lean_ctor_set(v___x_820_, 1, v___x_818_);
return v___x_820_;
}
}
else
{
lean_object* v___x_823_; 
lean_dec_ref(v_inst_780_);
if (v_isShared_805_ == 0)
{
lean_ctor_set(v___x_804_, 1, v_buckets_x27_809_);
lean_ctor_set(v___x_804_, 0, v_size_x27_807_);
v___x_823_ = v___x_804_;
goto v_reusejp_822_;
}
else
{
lean_object* v_reuseFailAlloc_826_; 
v_reuseFailAlloc_826_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_826_, 0, v_size_x27_807_);
lean_ctor_set(v_reuseFailAlloc_826_, 1, v_buckets_x27_809_);
v___x_823_ = v_reuseFailAlloc_826_;
goto v_reusejp_822_;
}
v_reusejp_822_:
{
lean_object* v___x_824_; lean_object* v___x_825_; 
v___x_824_ = lean_box(v___x_802_);
v___x_825_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_825_, 0, v___x_824_);
lean_ctor_set(v___x_825_, 1, v___x_823_);
return v___x_825_;
}
}
}
}
else
{
lean_object* v___x_830_; lean_object* v___x_831_; 
lean_dec(v_b_783_);
lean_dec(v_a_782_);
lean_dec_ref(v_inst_780_);
v___x_830_ = lean_box(v___x_802_);
v___x_831_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_831_, 0, v___x_830_);
lean_ctor_set(v___x_831_, 1, v_m_781_);
return v___x_831_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___redArg(lean_object* v_inst_832_, lean_object* v_inst_833_, lean_object* v_m_834_, lean_object* v_a_835_, lean_object* v_b_836_){
_start:
{
lean_object* v_size_837_; lean_object* v_buckets_838_; lean_object* v___x_839_; lean_object* v___x_840_; uint64_t v___x_841_; uint64_t v___x_842_; uint64_t v___x_843_; uint64_t v___x_844_; uint64_t v_fold_845_; uint64_t v___x_846_; uint64_t v___x_847_; uint64_t v___x_848_; size_t v___x_849_; size_t v___x_850_; size_t v___x_851_; size_t v___x_852_; size_t v___x_853_; lean_object* v_bkt_854_; uint8_t v___x_855_; 
v_size_837_ = lean_ctor_get(v_m_834_, 0);
v_buckets_838_ = lean_ctor_get(v_m_834_, 1);
v___x_839_ = lean_array_get_size(v_buckets_838_);
lean_inc_ref(v_inst_833_);
lean_inc_n(v_a_835_, 2);
v___x_840_ = lean_apply_1(v_inst_833_, v_a_835_);
v___x_841_ = 32ULL;
v___x_842_ = lean_unbox_uint64(v___x_840_);
v___x_843_ = lean_uint64_shift_right(v___x_842_, v___x_841_);
v___x_844_ = lean_unbox_uint64(v___x_840_);
lean_dec_ref(v___x_840_);
v_fold_845_ = lean_uint64_xor(v___x_844_, v___x_843_);
v___x_846_ = 16ULL;
v___x_847_ = lean_uint64_shift_right(v_fold_845_, v___x_846_);
v___x_848_ = lean_uint64_xor(v_fold_845_, v___x_847_);
v___x_849_ = lean_uint64_to_usize(v___x_848_);
v___x_850_ = lean_usize_of_nat(v___x_839_);
v___x_851_ = ((size_t)1ULL);
v___x_852_ = lean_usize_sub(v___x_850_, v___x_851_);
v___x_853_ = lean_usize_land(v___x_849_, v___x_852_);
v_bkt_854_ = lean_array_uget_borrowed(v_buckets_838_, v___x_853_);
lean_inc(v_bkt_854_);
v___x_855_ = l_Std_DHashMap_Internal_AssocList_contains___redArg(v_inst_832_, v_a_835_, v_bkt_854_);
if (v___x_855_ == 0)
{
lean_object* v___x_857_; uint8_t v_isShared_858_; uint8_t v_isSharedCheck_876_; 
lean_inc_ref(v_buckets_838_);
lean_inc(v_size_837_);
v_isSharedCheck_876_ = !lean_is_exclusive(v_m_834_);
if (v_isSharedCheck_876_ == 0)
{
lean_object* v_unused_877_; lean_object* v_unused_878_; 
v_unused_877_ = lean_ctor_get(v_m_834_, 1);
lean_dec(v_unused_877_);
v_unused_878_ = lean_ctor_get(v_m_834_, 0);
lean_dec(v_unused_878_);
v___x_857_ = v_m_834_;
v_isShared_858_ = v_isSharedCheck_876_;
goto v_resetjp_856_;
}
else
{
lean_dec(v_m_834_);
v___x_857_ = lean_box(0);
v_isShared_858_ = v_isSharedCheck_876_;
goto v_resetjp_856_;
}
v_resetjp_856_:
{
lean_object* v___x_859_; lean_object* v_size_x27_860_; lean_object* v___x_861_; lean_object* v_buckets_x27_862_; lean_object* v___x_863_; lean_object* v___x_864_; lean_object* v___x_865_; lean_object* v___x_866_; lean_object* v___x_867_; uint8_t v___x_868_; 
v___x_859_ = lean_unsigned_to_nat(1u);
v_size_x27_860_ = lean_nat_add(v_size_837_, v___x_859_);
lean_dec(v_size_837_);
lean_inc(v_bkt_854_);
v___x_861_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_861_, 0, v_a_835_);
lean_ctor_set(v___x_861_, 1, v_b_836_);
lean_ctor_set(v___x_861_, 2, v_bkt_854_);
v_buckets_x27_862_ = lean_array_uset(v_buckets_838_, v___x_853_, v___x_861_);
v___x_863_ = lean_unsigned_to_nat(4u);
v___x_864_ = lean_nat_mul(v_size_x27_860_, v___x_863_);
v___x_865_ = lean_unsigned_to_nat(3u);
v___x_866_ = lean_nat_div(v___x_864_, v___x_865_);
lean_dec(v___x_864_);
v___x_867_ = lean_array_get_size(v_buckets_x27_862_);
v___x_868_ = lean_nat_dec_le(v___x_866_, v___x_867_);
lean_dec(v___x_866_);
if (v___x_868_ == 0)
{
lean_object* v_val_869_; lean_object* v___x_871_; 
v_val_869_ = l_Std_DHashMap_Internal_Raw_u2080_expand___redArg(v_inst_833_, v_buckets_x27_862_);
if (v_isShared_858_ == 0)
{
lean_ctor_set(v___x_857_, 1, v_val_869_);
lean_ctor_set(v___x_857_, 0, v_size_x27_860_);
v___x_871_ = v___x_857_;
goto v_reusejp_870_;
}
else
{
lean_object* v_reuseFailAlloc_872_; 
v_reuseFailAlloc_872_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_872_, 0, v_size_x27_860_);
lean_ctor_set(v_reuseFailAlloc_872_, 1, v_val_869_);
v___x_871_ = v_reuseFailAlloc_872_;
goto v_reusejp_870_;
}
v_reusejp_870_:
{
return v___x_871_;
}
}
else
{
lean_object* v___x_874_; 
lean_dec_ref(v_inst_833_);
if (v_isShared_858_ == 0)
{
lean_ctor_set(v___x_857_, 1, v_buckets_x27_862_);
lean_ctor_set(v___x_857_, 0, v_size_x27_860_);
v___x_874_ = v___x_857_;
goto v_reusejp_873_;
}
else
{
lean_object* v_reuseFailAlloc_875_; 
v_reuseFailAlloc_875_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_875_, 0, v_size_x27_860_);
lean_ctor_set(v_reuseFailAlloc_875_, 1, v_buckets_x27_862_);
v___x_874_ = v_reuseFailAlloc_875_;
goto v_reusejp_873_;
}
v_reusejp_873_:
{
return v___x_874_;
}
}
}
}
else
{
lean_dec(v_b_836_);
lean_dec(v_a_835_);
lean_dec_ref(v_inst_833_);
return v_m_834_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew(lean_object* v_00_u03b1_879_, lean_object* v_00_u03b2_880_, lean_object* v_inst_881_, lean_object* v_inst_882_, lean_object* v_m_883_, lean_object* v_a_884_, lean_object* v_b_885_){
_start:
{
lean_object* v___x_886_; 
v___x_886_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___redArg(v_inst_881_, v_inst_882_, v_m_883_, v_a_884_, v_b_885_);
return v___x_886_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_getThenInsertIfNew_x3f___redArg(lean_object* v_inst_887_, lean_object* v_inst_888_, lean_object* v_m_889_, lean_object* v_a_890_, lean_object* v_b_891_){
_start:
{
lean_object* v_size_892_; lean_object* v_buckets_893_; lean_object* v___x_894_; lean_object* v___x_895_; uint64_t v___x_896_; uint64_t v___x_897_; uint64_t v___x_898_; uint64_t v___x_899_; uint64_t v_fold_900_; uint64_t v___x_901_; uint64_t v___x_902_; uint64_t v___x_903_; size_t v___x_904_; size_t v___x_905_; size_t v___x_906_; size_t v___x_907_; size_t v___x_908_; lean_object* v_bkt_909_; lean_object* v___x_910_; 
v_size_892_ = lean_ctor_get(v_m_889_, 0);
v_buckets_893_ = lean_ctor_get(v_m_889_, 1);
v___x_894_ = lean_array_get_size(v_buckets_893_);
lean_inc_ref(v_inst_888_);
lean_inc_n(v_a_890_, 2);
v___x_895_ = lean_apply_1(v_inst_888_, v_a_890_);
v___x_896_ = 32ULL;
v___x_897_ = lean_unbox_uint64(v___x_895_);
v___x_898_ = lean_uint64_shift_right(v___x_897_, v___x_896_);
v___x_899_ = lean_unbox_uint64(v___x_895_);
lean_dec_ref(v___x_895_);
v_fold_900_ = lean_uint64_xor(v___x_899_, v___x_898_);
v___x_901_ = 16ULL;
v___x_902_ = lean_uint64_shift_right(v_fold_900_, v___x_901_);
v___x_903_ = lean_uint64_xor(v_fold_900_, v___x_902_);
v___x_904_ = lean_uint64_to_usize(v___x_903_);
v___x_905_ = lean_usize_of_nat(v___x_894_);
v___x_906_ = ((size_t)1ULL);
v___x_907_ = lean_usize_sub(v___x_905_, v___x_906_);
v___x_908_ = lean_usize_land(v___x_904_, v___x_907_);
v_bkt_909_ = lean_array_uget_borrowed(v_buckets_893_, v___x_908_);
lean_inc(v_bkt_909_);
v___x_910_ = l_Std_DHashMap_Internal_AssocList_getCast_x3f___redArg(v_inst_887_, v_a_890_, v_bkt_909_);
if (lean_obj_tag(v___x_910_) == 0)
{
lean_object* v___x_912_; uint8_t v_isShared_913_; uint8_t v_isSharedCheck_933_; 
lean_inc_ref(v_buckets_893_);
lean_inc(v_size_892_);
v_isSharedCheck_933_ = !lean_is_exclusive(v_m_889_);
if (v_isSharedCheck_933_ == 0)
{
lean_object* v_unused_934_; lean_object* v_unused_935_; 
v_unused_934_ = lean_ctor_get(v_m_889_, 1);
lean_dec(v_unused_934_);
v_unused_935_ = lean_ctor_get(v_m_889_, 0);
lean_dec(v_unused_935_);
v___x_912_ = v_m_889_;
v_isShared_913_ = v_isSharedCheck_933_;
goto v_resetjp_911_;
}
else
{
lean_dec(v_m_889_);
v___x_912_ = lean_box(0);
v_isShared_913_ = v_isSharedCheck_933_;
goto v_resetjp_911_;
}
v_resetjp_911_:
{
lean_object* v___x_914_; lean_object* v_size_x27_915_; lean_object* v___x_916_; lean_object* v_buckets_x27_917_; lean_object* v___x_918_; lean_object* v___x_919_; lean_object* v___x_920_; lean_object* v___x_921_; lean_object* v___x_922_; uint8_t v___x_923_; 
v___x_914_ = lean_unsigned_to_nat(1u);
v_size_x27_915_ = lean_nat_add(v_size_892_, v___x_914_);
lean_dec(v_size_892_);
lean_inc(v_bkt_909_);
v___x_916_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_916_, 0, v_a_890_);
lean_ctor_set(v___x_916_, 1, v_b_891_);
lean_ctor_set(v___x_916_, 2, v_bkt_909_);
v_buckets_x27_917_ = lean_array_uset(v_buckets_893_, v___x_908_, v___x_916_);
v___x_918_ = lean_unsigned_to_nat(4u);
v___x_919_ = lean_nat_mul(v_size_x27_915_, v___x_918_);
v___x_920_ = lean_unsigned_to_nat(3u);
v___x_921_ = lean_nat_div(v___x_919_, v___x_920_);
lean_dec(v___x_919_);
v___x_922_ = lean_array_get_size(v_buckets_x27_917_);
v___x_923_ = lean_nat_dec_le(v___x_921_, v___x_922_);
lean_dec(v___x_921_);
if (v___x_923_ == 0)
{
lean_object* v_val_924_; lean_object* v___x_926_; 
v_val_924_ = l_Std_DHashMap_Internal_Raw_u2080_expand___redArg(v_inst_888_, v_buckets_x27_917_);
if (v_isShared_913_ == 0)
{
lean_ctor_set(v___x_912_, 1, v_val_924_);
lean_ctor_set(v___x_912_, 0, v_size_x27_915_);
v___x_926_ = v___x_912_;
goto v_reusejp_925_;
}
else
{
lean_object* v_reuseFailAlloc_928_; 
v_reuseFailAlloc_928_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_928_, 0, v_size_x27_915_);
lean_ctor_set(v_reuseFailAlloc_928_, 1, v_val_924_);
v___x_926_ = v_reuseFailAlloc_928_;
goto v_reusejp_925_;
}
v_reusejp_925_:
{
lean_object* v___x_927_; 
v___x_927_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_927_, 0, v___x_910_);
lean_ctor_set(v___x_927_, 1, v___x_926_);
return v___x_927_;
}
}
else
{
lean_object* v___x_930_; 
lean_dec_ref(v_inst_888_);
if (v_isShared_913_ == 0)
{
lean_ctor_set(v___x_912_, 1, v_buckets_x27_917_);
lean_ctor_set(v___x_912_, 0, v_size_x27_915_);
v___x_930_ = v___x_912_;
goto v_reusejp_929_;
}
else
{
lean_object* v_reuseFailAlloc_932_; 
v_reuseFailAlloc_932_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_932_, 0, v_size_x27_915_);
lean_ctor_set(v_reuseFailAlloc_932_, 1, v_buckets_x27_917_);
v___x_930_ = v_reuseFailAlloc_932_;
goto v_reusejp_929_;
}
v_reusejp_929_:
{
lean_object* v___x_931_; 
v___x_931_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_931_, 0, v___x_910_);
lean_ctor_set(v___x_931_, 1, v___x_930_);
return v___x_931_;
}
}
}
}
else
{
lean_object* v___x_936_; 
lean_dec(v_b_891_);
lean_dec(v_a_890_);
lean_dec_ref(v_inst_888_);
v___x_936_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_936_, 0, v___x_910_);
lean_ctor_set(v___x_936_, 1, v_m_889_);
return v___x_936_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_getThenInsertIfNew_x3f(lean_object* v_00_u03b1_937_, lean_object* v_00_u03b2_938_, lean_object* v_inst_939_, lean_object* v_inst_940_, lean_object* v_inst_941_, lean_object* v_m_942_, lean_object* v_a_943_, lean_object* v_b_944_){
_start:
{
lean_object* v_size_945_; lean_object* v_buckets_946_; lean_object* v___x_947_; lean_object* v___x_948_; uint64_t v___x_949_; uint64_t v___x_950_; uint64_t v___x_951_; uint64_t v___x_952_; uint64_t v_fold_953_; uint64_t v___x_954_; uint64_t v___x_955_; uint64_t v___x_956_; size_t v___x_957_; size_t v___x_958_; size_t v___x_959_; size_t v___x_960_; size_t v___x_961_; lean_object* v_bkt_962_; lean_object* v___x_963_; 
v_size_945_ = lean_ctor_get(v_m_942_, 0);
v_buckets_946_ = lean_ctor_get(v_m_942_, 1);
v___x_947_ = lean_array_get_size(v_buckets_946_);
lean_inc_ref(v_inst_940_);
lean_inc_n(v_a_943_, 2);
v___x_948_ = lean_apply_1(v_inst_940_, v_a_943_);
v___x_949_ = 32ULL;
v___x_950_ = lean_unbox_uint64(v___x_948_);
v___x_951_ = lean_uint64_shift_right(v___x_950_, v___x_949_);
v___x_952_ = lean_unbox_uint64(v___x_948_);
lean_dec_ref(v___x_948_);
v_fold_953_ = lean_uint64_xor(v___x_952_, v___x_951_);
v___x_954_ = 16ULL;
v___x_955_ = lean_uint64_shift_right(v_fold_953_, v___x_954_);
v___x_956_ = lean_uint64_xor(v_fold_953_, v___x_955_);
v___x_957_ = lean_uint64_to_usize(v___x_956_);
v___x_958_ = lean_usize_of_nat(v___x_947_);
v___x_959_ = ((size_t)1ULL);
v___x_960_ = lean_usize_sub(v___x_958_, v___x_959_);
v___x_961_ = lean_usize_land(v___x_957_, v___x_960_);
v_bkt_962_ = lean_array_uget_borrowed(v_buckets_946_, v___x_961_);
lean_inc(v_bkt_962_);
v___x_963_ = l_Std_DHashMap_Internal_AssocList_getCast_x3f___redArg(v_inst_939_, v_a_943_, v_bkt_962_);
if (lean_obj_tag(v___x_963_) == 0)
{
lean_object* v___x_965_; uint8_t v_isShared_966_; uint8_t v_isSharedCheck_986_; 
lean_inc_ref(v_buckets_946_);
lean_inc(v_size_945_);
v_isSharedCheck_986_ = !lean_is_exclusive(v_m_942_);
if (v_isSharedCheck_986_ == 0)
{
lean_object* v_unused_987_; lean_object* v_unused_988_; 
v_unused_987_ = lean_ctor_get(v_m_942_, 1);
lean_dec(v_unused_987_);
v_unused_988_ = lean_ctor_get(v_m_942_, 0);
lean_dec(v_unused_988_);
v___x_965_ = v_m_942_;
v_isShared_966_ = v_isSharedCheck_986_;
goto v_resetjp_964_;
}
else
{
lean_dec(v_m_942_);
v___x_965_ = lean_box(0);
v_isShared_966_ = v_isSharedCheck_986_;
goto v_resetjp_964_;
}
v_resetjp_964_:
{
lean_object* v___x_967_; lean_object* v_size_x27_968_; lean_object* v___x_969_; lean_object* v_buckets_x27_970_; lean_object* v___x_971_; lean_object* v___x_972_; lean_object* v___x_973_; lean_object* v___x_974_; lean_object* v___x_975_; uint8_t v___x_976_; 
v___x_967_ = lean_unsigned_to_nat(1u);
v_size_x27_968_ = lean_nat_add(v_size_945_, v___x_967_);
lean_dec(v_size_945_);
lean_inc(v_bkt_962_);
v___x_969_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_969_, 0, v_a_943_);
lean_ctor_set(v___x_969_, 1, v_b_944_);
lean_ctor_set(v___x_969_, 2, v_bkt_962_);
v_buckets_x27_970_ = lean_array_uset(v_buckets_946_, v___x_961_, v___x_969_);
v___x_971_ = lean_unsigned_to_nat(4u);
v___x_972_ = lean_nat_mul(v_size_x27_968_, v___x_971_);
v___x_973_ = lean_unsigned_to_nat(3u);
v___x_974_ = lean_nat_div(v___x_972_, v___x_973_);
lean_dec(v___x_972_);
v___x_975_ = lean_array_get_size(v_buckets_x27_970_);
v___x_976_ = lean_nat_dec_le(v___x_974_, v___x_975_);
lean_dec(v___x_974_);
if (v___x_976_ == 0)
{
lean_object* v_val_977_; lean_object* v___x_979_; 
v_val_977_ = l_Std_DHashMap_Internal_Raw_u2080_expand___redArg(v_inst_940_, v_buckets_x27_970_);
if (v_isShared_966_ == 0)
{
lean_ctor_set(v___x_965_, 1, v_val_977_);
lean_ctor_set(v___x_965_, 0, v_size_x27_968_);
v___x_979_ = v___x_965_;
goto v_reusejp_978_;
}
else
{
lean_object* v_reuseFailAlloc_981_; 
v_reuseFailAlloc_981_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_981_, 0, v_size_x27_968_);
lean_ctor_set(v_reuseFailAlloc_981_, 1, v_val_977_);
v___x_979_ = v_reuseFailAlloc_981_;
goto v_reusejp_978_;
}
v_reusejp_978_:
{
lean_object* v___x_980_; 
v___x_980_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_980_, 0, v___x_963_);
lean_ctor_set(v___x_980_, 1, v___x_979_);
return v___x_980_;
}
}
else
{
lean_object* v___x_983_; 
lean_dec_ref(v_inst_940_);
if (v_isShared_966_ == 0)
{
lean_ctor_set(v___x_965_, 1, v_buckets_x27_970_);
lean_ctor_set(v___x_965_, 0, v_size_x27_968_);
v___x_983_ = v___x_965_;
goto v_reusejp_982_;
}
else
{
lean_object* v_reuseFailAlloc_985_; 
v_reuseFailAlloc_985_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_985_, 0, v_size_x27_968_);
lean_ctor_set(v_reuseFailAlloc_985_, 1, v_buckets_x27_970_);
v___x_983_ = v_reuseFailAlloc_985_;
goto v_reusejp_982_;
}
v_reusejp_982_:
{
lean_object* v___x_984_; 
v___x_984_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_984_, 0, v___x_963_);
lean_ctor_set(v___x_984_, 1, v___x_983_);
return v___x_984_;
}
}
}
}
else
{
lean_object* v___x_989_; 
lean_dec(v_b_944_);
lean_dec(v_a_943_);
lean_dec_ref(v_inst_940_);
v___x_989_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_989_, 0, v___x_963_);
lean_ctor_set(v___x_989_, 1, v_m_942_);
return v___x_989_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_get_x3f___redArg(lean_object* v_inst_990_, lean_object* v_inst_991_, lean_object* v_m_992_, lean_object* v_a_993_){
_start:
{
lean_object* v_buckets_994_; lean_object* v___x_995_; lean_object* v___x_996_; uint64_t v___x_997_; uint64_t v___x_998_; uint64_t v___x_999_; uint64_t v___x_1000_; uint64_t v_fold_1001_; uint64_t v___x_1002_; uint64_t v___x_1003_; uint64_t v___x_1004_; size_t v___x_1005_; size_t v___x_1006_; size_t v___x_1007_; size_t v___x_1008_; size_t v___x_1009_; lean_object* v___x_1010_; lean_object* v___x_1011_; 
v_buckets_994_ = lean_ctor_get(v_m_992_, 1);
v___x_995_ = lean_array_get_size(v_buckets_994_);
lean_inc(v_a_993_);
v___x_996_ = lean_apply_1(v_inst_991_, v_a_993_);
v___x_997_ = 32ULL;
v___x_998_ = lean_unbox_uint64(v___x_996_);
v___x_999_ = lean_uint64_shift_right(v___x_998_, v___x_997_);
v___x_1000_ = lean_unbox_uint64(v___x_996_);
lean_dec_ref(v___x_996_);
v_fold_1001_ = lean_uint64_xor(v___x_1000_, v___x_999_);
v___x_1002_ = 16ULL;
v___x_1003_ = lean_uint64_shift_right(v_fold_1001_, v___x_1002_);
v___x_1004_ = lean_uint64_xor(v_fold_1001_, v___x_1003_);
v___x_1005_ = lean_uint64_to_usize(v___x_1004_);
v___x_1006_ = lean_usize_of_nat(v___x_995_);
v___x_1007_ = ((size_t)1ULL);
v___x_1008_ = lean_usize_sub(v___x_1006_, v___x_1007_);
v___x_1009_ = lean_usize_land(v___x_1005_, v___x_1008_);
v___x_1010_ = lean_array_uget_borrowed(v_buckets_994_, v___x_1009_);
lean_inc(v___x_1010_);
v___x_1011_ = l_Std_DHashMap_Internal_AssocList_getCast_x3f___redArg(v_inst_990_, v_a_993_, v___x_1010_);
return v___x_1011_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_get_x3f___redArg___boxed(lean_object* v_inst_1012_, lean_object* v_inst_1013_, lean_object* v_m_1014_, lean_object* v_a_1015_){
_start:
{
lean_object* v_res_1016_; 
v_res_1016_ = l_Std_DHashMap_Internal_Raw_u2080_get_x3f___redArg(v_inst_1012_, v_inst_1013_, v_m_1014_, v_a_1015_);
lean_dec_ref(v_m_1014_);
return v_res_1016_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_get_x3f(lean_object* v_00_u03b1_1017_, lean_object* v_00_u03b2_1018_, lean_object* v_inst_1019_, lean_object* v_inst_1020_, lean_object* v_inst_1021_, lean_object* v_m_1022_, lean_object* v_a_1023_){
_start:
{
lean_object* v___x_1024_; 
v___x_1024_ = l_Std_DHashMap_Internal_Raw_u2080_get_x3f___redArg(v_inst_1019_, v_inst_1021_, v_m_1022_, v_a_1023_);
return v___x_1024_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_get_x3f___boxed(lean_object* v_00_u03b1_1025_, lean_object* v_00_u03b2_1026_, lean_object* v_inst_1027_, lean_object* v_inst_1028_, lean_object* v_inst_1029_, lean_object* v_m_1030_, lean_object* v_a_1031_){
_start:
{
lean_object* v_res_1032_; 
v_res_1032_ = l_Std_DHashMap_Internal_Raw_u2080_get_x3f(v_00_u03b1_1025_, v_00_u03b2_1026_, v_inst_1027_, v_inst_1028_, v_inst_1029_, v_m_1030_, v_a_1031_);
lean_dec_ref(v_m_1030_);
return v_res_1032_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___redArg(lean_object* v_inst_1033_, lean_object* v_inst_1034_, lean_object* v_m_1035_, lean_object* v_a_1036_){
_start:
{
lean_object* v_buckets_1037_; lean_object* v___x_1038_; lean_object* v___x_1039_; uint64_t v___x_1040_; uint64_t v___x_1041_; uint64_t v___x_1042_; uint64_t v___x_1043_; uint64_t v_fold_1044_; uint64_t v___x_1045_; uint64_t v___x_1046_; uint64_t v___x_1047_; size_t v___x_1048_; size_t v___x_1049_; size_t v___x_1050_; size_t v___x_1051_; size_t v___x_1052_; lean_object* v___x_1053_; uint8_t v___x_1054_; 
v_buckets_1037_ = lean_ctor_get(v_m_1035_, 1);
v___x_1038_ = lean_array_get_size(v_buckets_1037_);
lean_inc(v_a_1036_);
v___x_1039_ = lean_apply_1(v_inst_1034_, v_a_1036_);
v___x_1040_ = 32ULL;
v___x_1041_ = lean_unbox_uint64(v___x_1039_);
v___x_1042_ = lean_uint64_shift_right(v___x_1041_, v___x_1040_);
v___x_1043_ = lean_unbox_uint64(v___x_1039_);
lean_dec_ref(v___x_1039_);
v_fold_1044_ = lean_uint64_xor(v___x_1043_, v___x_1042_);
v___x_1045_ = 16ULL;
v___x_1046_ = lean_uint64_shift_right(v_fold_1044_, v___x_1045_);
v___x_1047_ = lean_uint64_xor(v_fold_1044_, v___x_1046_);
v___x_1048_ = lean_uint64_to_usize(v___x_1047_);
v___x_1049_ = lean_usize_of_nat(v___x_1038_);
v___x_1050_ = ((size_t)1ULL);
v___x_1051_ = lean_usize_sub(v___x_1049_, v___x_1050_);
v___x_1052_ = lean_usize_land(v___x_1048_, v___x_1051_);
v___x_1053_ = lean_array_uget_borrowed(v_buckets_1037_, v___x_1052_);
lean_inc(v___x_1053_);
v___x_1054_ = l_Std_DHashMap_Internal_AssocList_contains___redArg(v_inst_1033_, v_a_1036_, v___x_1053_);
return v___x_1054_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___redArg___boxed(lean_object* v_inst_1055_, lean_object* v_inst_1056_, lean_object* v_m_1057_, lean_object* v_a_1058_){
_start:
{
uint8_t v_res_1059_; lean_object* v_r_1060_; 
v_res_1059_ = l_Std_DHashMap_Internal_Raw_u2080_contains___redArg(v_inst_1055_, v_inst_1056_, v_m_1057_, v_a_1058_);
lean_dec_ref(v_m_1057_);
v_r_1060_ = lean_box(v_res_1059_);
return v_r_1060_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains(lean_object* v_00_u03b1_1061_, lean_object* v_00_u03b2_1062_, lean_object* v_inst_1063_, lean_object* v_inst_1064_, lean_object* v_m_1065_, lean_object* v_a_1066_){
_start:
{
uint8_t v___x_1067_; 
v___x_1067_ = l_Std_DHashMap_Internal_Raw_u2080_contains___redArg(v_inst_1063_, v_inst_1064_, v_m_1065_, v_a_1066_);
return v___x_1067_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___boxed(lean_object* v_00_u03b1_1068_, lean_object* v_00_u03b2_1069_, lean_object* v_inst_1070_, lean_object* v_inst_1071_, lean_object* v_m_1072_, lean_object* v_a_1073_){
_start:
{
uint8_t v_res_1074_; lean_object* v_r_1075_; 
v_res_1074_ = l_Std_DHashMap_Internal_Raw_u2080_contains(v_00_u03b1_1068_, v_00_u03b2_1069_, v_inst_1070_, v_inst_1071_, v_m_1072_, v_a_1073_);
lean_dec_ref(v_m_1072_);
v_r_1075_ = lean_box(v_res_1074_);
return v_r_1075_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_get___redArg(lean_object* v_inst_1076_, lean_object* v_inst_1077_, lean_object* v_m_1078_, lean_object* v_a_1079_){
_start:
{
lean_object* v_buckets_1080_; lean_object* v___x_1081_; lean_object* v___x_1082_; uint64_t v___x_1083_; uint64_t v___x_1084_; uint64_t v___x_1085_; uint64_t v___x_1086_; uint64_t v_fold_1087_; uint64_t v___x_1088_; uint64_t v___x_1089_; uint64_t v___x_1090_; size_t v___x_1091_; size_t v___x_1092_; size_t v___x_1093_; size_t v___x_1094_; size_t v___x_1095_; lean_object* v___x_1096_; lean_object* v___x_1097_; 
v_buckets_1080_ = lean_ctor_get(v_m_1078_, 1);
v___x_1081_ = lean_array_get_size(v_buckets_1080_);
lean_inc(v_a_1079_);
v___x_1082_ = lean_apply_1(v_inst_1077_, v_a_1079_);
v___x_1083_ = 32ULL;
v___x_1084_ = lean_unbox_uint64(v___x_1082_);
v___x_1085_ = lean_uint64_shift_right(v___x_1084_, v___x_1083_);
v___x_1086_ = lean_unbox_uint64(v___x_1082_);
lean_dec_ref(v___x_1082_);
v_fold_1087_ = lean_uint64_xor(v___x_1086_, v___x_1085_);
v___x_1088_ = 16ULL;
v___x_1089_ = lean_uint64_shift_right(v_fold_1087_, v___x_1088_);
v___x_1090_ = lean_uint64_xor(v_fold_1087_, v___x_1089_);
v___x_1091_ = lean_uint64_to_usize(v___x_1090_);
v___x_1092_ = lean_usize_of_nat(v___x_1081_);
v___x_1093_ = ((size_t)1ULL);
v___x_1094_ = lean_usize_sub(v___x_1092_, v___x_1093_);
v___x_1095_ = lean_usize_land(v___x_1091_, v___x_1094_);
v___x_1096_ = lean_array_uget_borrowed(v_buckets_1080_, v___x_1095_);
lean_inc(v___x_1096_);
v___x_1097_ = l_Std_DHashMap_Internal_AssocList_getCast___redArg(v_inst_1076_, v_a_1079_, v___x_1096_);
return v___x_1097_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_get___redArg___boxed(lean_object* v_inst_1098_, lean_object* v_inst_1099_, lean_object* v_m_1100_, lean_object* v_a_1101_){
_start:
{
lean_object* v_res_1102_; 
v_res_1102_ = l_Std_DHashMap_Internal_Raw_u2080_get___redArg(v_inst_1098_, v_inst_1099_, v_m_1100_, v_a_1101_);
lean_dec_ref(v_m_1100_);
return v_res_1102_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_get(lean_object* v_00_u03b1_1103_, lean_object* v_00_u03b2_1104_, lean_object* v_inst_1105_, lean_object* v_inst_1106_, lean_object* v_inst_1107_, lean_object* v_m_1108_, lean_object* v_a_1109_, lean_object* v_hma_1110_){
_start:
{
lean_object* v___x_1111_; 
v___x_1111_ = l_Std_DHashMap_Internal_Raw_u2080_get___redArg(v_inst_1105_, v_inst_1107_, v_m_1108_, v_a_1109_);
return v___x_1111_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_get___boxed(lean_object* v_00_u03b1_1112_, lean_object* v_00_u03b2_1113_, lean_object* v_inst_1114_, lean_object* v_inst_1115_, lean_object* v_inst_1116_, lean_object* v_m_1117_, lean_object* v_a_1118_, lean_object* v_hma_1119_){
_start:
{
lean_object* v_res_1120_; 
v_res_1120_ = l_Std_DHashMap_Internal_Raw_u2080_get(v_00_u03b1_1112_, v_00_u03b2_1113_, v_inst_1114_, v_inst_1115_, v_inst_1116_, v_m_1117_, v_a_1118_, v_hma_1119_);
lean_dec_ref(v_m_1117_);
return v_res_1120_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_getEntry___redArg(lean_object* v_inst_1121_, lean_object* v_inst_1122_, lean_object* v_m_1123_, lean_object* v_a_1124_){
_start:
{
lean_object* v_buckets_1125_; lean_object* v___x_1126_; lean_object* v___x_1127_; uint64_t v___x_1128_; uint64_t v___x_1129_; uint64_t v___x_1130_; uint64_t v___x_1131_; uint64_t v_fold_1132_; uint64_t v___x_1133_; uint64_t v___x_1134_; uint64_t v___x_1135_; size_t v___x_1136_; size_t v___x_1137_; size_t v___x_1138_; size_t v___x_1139_; size_t v___x_1140_; lean_object* v___x_1141_; lean_object* v___x_1142_; 
v_buckets_1125_ = lean_ctor_get(v_m_1123_, 1);
v___x_1126_ = lean_array_get_size(v_buckets_1125_);
lean_inc(v_a_1124_);
v___x_1127_ = lean_apply_1(v_inst_1122_, v_a_1124_);
v___x_1128_ = 32ULL;
v___x_1129_ = lean_unbox_uint64(v___x_1127_);
v___x_1130_ = lean_uint64_shift_right(v___x_1129_, v___x_1128_);
v___x_1131_ = lean_unbox_uint64(v___x_1127_);
lean_dec_ref(v___x_1127_);
v_fold_1132_ = lean_uint64_xor(v___x_1131_, v___x_1130_);
v___x_1133_ = 16ULL;
v___x_1134_ = lean_uint64_shift_right(v_fold_1132_, v___x_1133_);
v___x_1135_ = lean_uint64_xor(v_fold_1132_, v___x_1134_);
v___x_1136_ = lean_uint64_to_usize(v___x_1135_);
v___x_1137_ = lean_usize_of_nat(v___x_1126_);
v___x_1138_ = ((size_t)1ULL);
v___x_1139_ = lean_usize_sub(v___x_1137_, v___x_1138_);
v___x_1140_ = lean_usize_land(v___x_1136_, v___x_1139_);
v___x_1141_ = lean_array_uget_borrowed(v_buckets_1125_, v___x_1140_);
lean_inc(v___x_1141_);
v___x_1142_ = l_Std_DHashMap_Internal_AssocList_getEntry___redArg(v_inst_1121_, v_a_1124_, v___x_1141_);
return v___x_1142_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_getEntry___redArg___boxed(lean_object* v_inst_1143_, lean_object* v_inst_1144_, lean_object* v_m_1145_, lean_object* v_a_1146_){
_start:
{
lean_object* v_res_1147_; 
v_res_1147_ = l_Std_DHashMap_Internal_Raw_u2080_getEntry___redArg(v_inst_1143_, v_inst_1144_, v_m_1145_, v_a_1146_);
lean_dec_ref(v_m_1145_);
return v_res_1147_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_getEntry(lean_object* v_00_u03b1_1148_, lean_object* v_00_u03b2_1149_, lean_object* v_inst_1150_, lean_object* v_inst_1151_, lean_object* v_m_1152_, lean_object* v_a_1153_, lean_object* v_hma_1154_){
_start:
{
lean_object* v___x_1155_; 
v___x_1155_ = l_Std_DHashMap_Internal_Raw_u2080_getEntry___redArg(v_inst_1150_, v_inst_1151_, v_m_1152_, v_a_1153_);
return v___x_1155_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_getEntry___boxed(lean_object* v_00_u03b1_1156_, lean_object* v_00_u03b2_1157_, lean_object* v_inst_1158_, lean_object* v_inst_1159_, lean_object* v_m_1160_, lean_object* v_a_1161_, lean_object* v_hma_1162_){
_start:
{
lean_object* v_res_1163_; 
v_res_1163_ = l_Std_DHashMap_Internal_Raw_u2080_getEntry(v_00_u03b1_1156_, v_00_u03b2_1157_, v_inst_1158_, v_inst_1159_, v_m_1160_, v_a_1161_, v_hma_1162_);
lean_dec_ref(v_m_1160_);
return v_res_1163_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_getEntry_x3f___redArg(lean_object* v_inst_1164_, lean_object* v_inst_1165_, lean_object* v_m_1166_, lean_object* v_a_1167_){
_start:
{
lean_object* v_buckets_1168_; lean_object* v___x_1169_; lean_object* v___x_1170_; uint64_t v___x_1171_; uint64_t v___x_1172_; uint64_t v___x_1173_; uint64_t v___x_1174_; uint64_t v_fold_1175_; uint64_t v___x_1176_; uint64_t v___x_1177_; uint64_t v___x_1178_; size_t v___x_1179_; size_t v___x_1180_; size_t v___x_1181_; size_t v___x_1182_; size_t v___x_1183_; lean_object* v___x_1184_; lean_object* v___x_1185_; 
v_buckets_1168_ = lean_ctor_get(v_m_1166_, 1);
v___x_1169_ = lean_array_get_size(v_buckets_1168_);
lean_inc(v_a_1167_);
v___x_1170_ = lean_apply_1(v_inst_1165_, v_a_1167_);
v___x_1171_ = 32ULL;
v___x_1172_ = lean_unbox_uint64(v___x_1170_);
v___x_1173_ = lean_uint64_shift_right(v___x_1172_, v___x_1171_);
v___x_1174_ = lean_unbox_uint64(v___x_1170_);
lean_dec_ref(v___x_1170_);
v_fold_1175_ = lean_uint64_xor(v___x_1174_, v___x_1173_);
v___x_1176_ = 16ULL;
v___x_1177_ = lean_uint64_shift_right(v_fold_1175_, v___x_1176_);
v___x_1178_ = lean_uint64_xor(v_fold_1175_, v___x_1177_);
v___x_1179_ = lean_uint64_to_usize(v___x_1178_);
v___x_1180_ = lean_usize_of_nat(v___x_1169_);
v___x_1181_ = ((size_t)1ULL);
v___x_1182_ = lean_usize_sub(v___x_1180_, v___x_1181_);
v___x_1183_ = lean_usize_land(v___x_1179_, v___x_1182_);
v___x_1184_ = lean_array_uget_borrowed(v_buckets_1168_, v___x_1183_);
lean_inc(v___x_1184_);
v___x_1185_ = l_Std_DHashMap_Internal_AssocList_getEntry_x3f___redArg(v_inst_1164_, v_a_1167_, v___x_1184_);
return v___x_1185_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_getEntry_x3f___redArg___boxed(lean_object* v_inst_1186_, lean_object* v_inst_1187_, lean_object* v_m_1188_, lean_object* v_a_1189_){
_start:
{
lean_object* v_res_1190_; 
v_res_1190_ = l_Std_DHashMap_Internal_Raw_u2080_getEntry_x3f___redArg(v_inst_1186_, v_inst_1187_, v_m_1188_, v_a_1189_);
lean_dec_ref(v_m_1188_);
return v_res_1190_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_getEntry_x3f(lean_object* v_00_u03b1_1191_, lean_object* v_00_u03b2_1192_, lean_object* v_inst_1193_, lean_object* v_inst_1194_, lean_object* v_m_1195_, lean_object* v_a_1196_){
_start:
{
lean_object* v___x_1197_; 
v___x_1197_ = l_Std_DHashMap_Internal_Raw_u2080_getEntry_x3f___redArg(v_inst_1193_, v_inst_1194_, v_m_1195_, v_a_1196_);
return v___x_1197_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_getEntry_x3f___boxed(lean_object* v_00_u03b1_1198_, lean_object* v_00_u03b2_1199_, lean_object* v_inst_1200_, lean_object* v_inst_1201_, lean_object* v_m_1202_, lean_object* v_a_1203_){
_start:
{
lean_object* v_res_1204_; 
v_res_1204_ = l_Std_DHashMap_Internal_Raw_u2080_getEntry_x3f(v_00_u03b1_1198_, v_00_u03b2_1199_, v_inst_1200_, v_inst_1201_, v_m_1202_, v_a_1203_);
lean_dec_ref(v_m_1202_);
return v_res_1204_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_getEntryD___redArg(lean_object* v_inst_1205_, lean_object* v_inst_1206_, lean_object* v_m_1207_, lean_object* v_a_1208_, lean_object* v_fallback_1209_){
_start:
{
lean_object* v_buckets_1210_; lean_object* v___x_1211_; lean_object* v___x_1212_; uint64_t v___x_1213_; uint64_t v___x_1214_; uint64_t v___x_1215_; uint64_t v___x_1216_; uint64_t v_fold_1217_; uint64_t v___x_1218_; uint64_t v___x_1219_; uint64_t v___x_1220_; size_t v___x_1221_; size_t v___x_1222_; size_t v___x_1223_; size_t v___x_1224_; size_t v___x_1225_; lean_object* v___x_1226_; lean_object* v___x_1227_; 
v_buckets_1210_ = lean_ctor_get(v_m_1207_, 1);
v___x_1211_ = lean_array_get_size(v_buckets_1210_);
lean_inc(v_a_1208_);
v___x_1212_ = lean_apply_1(v_inst_1206_, v_a_1208_);
v___x_1213_ = 32ULL;
v___x_1214_ = lean_unbox_uint64(v___x_1212_);
v___x_1215_ = lean_uint64_shift_right(v___x_1214_, v___x_1213_);
v___x_1216_ = lean_unbox_uint64(v___x_1212_);
lean_dec_ref(v___x_1212_);
v_fold_1217_ = lean_uint64_xor(v___x_1216_, v___x_1215_);
v___x_1218_ = 16ULL;
v___x_1219_ = lean_uint64_shift_right(v_fold_1217_, v___x_1218_);
v___x_1220_ = lean_uint64_xor(v_fold_1217_, v___x_1219_);
v___x_1221_ = lean_uint64_to_usize(v___x_1220_);
v___x_1222_ = lean_usize_of_nat(v___x_1211_);
v___x_1223_ = ((size_t)1ULL);
v___x_1224_ = lean_usize_sub(v___x_1222_, v___x_1223_);
v___x_1225_ = lean_usize_land(v___x_1221_, v___x_1224_);
v___x_1226_ = lean_array_uget_borrowed(v_buckets_1210_, v___x_1225_);
lean_inc(v___x_1226_);
v___x_1227_ = l_Std_DHashMap_Internal_AssocList_getEntryD___redArg(v_inst_1205_, v_a_1208_, v_fallback_1209_, v___x_1226_);
return v___x_1227_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_getEntryD___redArg___boxed(lean_object* v_inst_1228_, lean_object* v_inst_1229_, lean_object* v_m_1230_, lean_object* v_a_1231_, lean_object* v_fallback_1232_){
_start:
{
lean_object* v_res_1233_; 
v_res_1233_ = l_Std_DHashMap_Internal_Raw_u2080_getEntryD___redArg(v_inst_1228_, v_inst_1229_, v_m_1230_, v_a_1231_, v_fallback_1232_);
lean_dec_ref(v_fallback_1232_);
lean_dec_ref(v_m_1230_);
return v_res_1233_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_getEntryD(lean_object* v_00_u03b1_1234_, lean_object* v_00_u03b2_1235_, lean_object* v_inst_1236_, lean_object* v_inst_1237_, lean_object* v_m_1238_, lean_object* v_a_1239_, lean_object* v_fallback_1240_){
_start:
{
lean_object* v___x_1241_; 
v___x_1241_ = l_Std_DHashMap_Internal_Raw_u2080_getEntryD___redArg(v_inst_1236_, v_inst_1237_, v_m_1238_, v_a_1239_, v_fallback_1240_);
return v___x_1241_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_getEntryD___boxed(lean_object* v_00_u03b1_1242_, lean_object* v_00_u03b2_1243_, lean_object* v_inst_1244_, lean_object* v_inst_1245_, lean_object* v_m_1246_, lean_object* v_a_1247_, lean_object* v_fallback_1248_){
_start:
{
lean_object* v_res_1249_; 
v_res_1249_ = l_Std_DHashMap_Internal_Raw_u2080_getEntryD(v_00_u03b1_1242_, v_00_u03b2_1243_, v_inst_1244_, v_inst_1245_, v_m_1246_, v_a_1247_, v_fallback_1248_);
lean_dec_ref(v_fallback_1248_);
lean_dec_ref(v_m_1246_);
return v_res_1249_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_getEntry_x21___redArg(lean_object* v_inst_1250_, lean_object* v_inst_1251_, lean_object* v_m_1252_, lean_object* v_a_1253_, lean_object* v_inst_1254_){
_start:
{
lean_object* v_buckets_1255_; lean_object* v___x_1256_; lean_object* v___x_1257_; uint64_t v___x_1258_; uint64_t v___x_1259_; uint64_t v___x_1260_; uint64_t v___x_1261_; uint64_t v_fold_1262_; uint64_t v___x_1263_; uint64_t v___x_1264_; uint64_t v___x_1265_; size_t v___x_1266_; size_t v___x_1267_; size_t v___x_1268_; size_t v___x_1269_; size_t v___x_1270_; lean_object* v___x_1271_; lean_object* v___x_1272_; 
v_buckets_1255_ = lean_ctor_get(v_m_1252_, 1);
v___x_1256_ = lean_array_get_size(v_buckets_1255_);
lean_inc(v_a_1253_);
v___x_1257_ = lean_apply_1(v_inst_1251_, v_a_1253_);
v___x_1258_ = 32ULL;
v___x_1259_ = lean_unbox_uint64(v___x_1257_);
v___x_1260_ = lean_uint64_shift_right(v___x_1259_, v___x_1258_);
v___x_1261_ = lean_unbox_uint64(v___x_1257_);
lean_dec_ref(v___x_1257_);
v_fold_1262_ = lean_uint64_xor(v___x_1261_, v___x_1260_);
v___x_1263_ = 16ULL;
v___x_1264_ = lean_uint64_shift_right(v_fold_1262_, v___x_1263_);
v___x_1265_ = lean_uint64_xor(v_fold_1262_, v___x_1264_);
v___x_1266_ = lean_uint64_to_usize(v___x_1265_);
v___x_1267_ = lean_usize_of_nat(v___x_1256_);
v___x_1268_ = ((size_t)1ULL);
v___x_1269_ = lean_usize_sub(v___x_1267_, v___x_1268_);
v___x_1270_ = lean_usize_land(v___x_1266_, v___x_1269_);
v___x_1271_ = lean_array_uget_borrowed(v_buckets_1255_, v___x_1270_);
lean_inc(v___x_1271_);
v___x_1272_ = l_Std_DHashMap_Internal_AssocList_getEntry_x21___redArg(v_inst_1250_, v_a_1253_, v_inst_1254_, v___x_1271_);
return v___x_1272_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_getEntry_x21___redArg___boxed(lean_object* v_inst_1273_, lean_object* v_inst_1274_, lean_object* v_m_1275_, lean_object* v_a_1276_, lean_object* v_inst_1277_){
_start:
{
lean_object* v_res_1278_; 
v_res_1278_ = l_Std_DHashMap_Internal_Raw_u2080_getEntry_x21___redArg(v_inst_1273_, v_inst_1274_, v_m_1275_, v_a_1276_, v_inst_1277_);
lean_dec_ref(v_inst_1277_);
lean_dec_ref(v_m_1275_);
return v_res_1278_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_getEntry_x21(lean_object* v_00_u03b1_1279_, lean_object* v_00_u03b2_1280_, lean_object* v_inst_1281_, lean_object* v_inst_1282_, lean_object* v_m_1283_, lean_object* v_a_1284_, lean_object* v_inst_1285_){
_start:
{
lean_object* v___x_1286_; 
v___x_1286_ = l_Std_DHashMap_Internal_Raw_u2080_getEntry_x21___redArg(v_inst_1281_, v_inst_1282_, v_m_1283_, v_a_1284_, v_inst_1285_);
return v___x_1286_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_getEntry_x21___boxed(lean_object* v_00_u03b1_1287_, lean_object* v_00_u03b2_1288_, lean_object* v_inst_1289_, lean_object* v_inst_1290_, lean_object* v_m_1291_, lean_object* v_a_1292_, lean_object* v_inst_1293_){
_start:
{
lean_object* v_res_1294_; 
v_res_1294_ = l_Std_DHashMap_Internal_Raw_u2080_getEntry_x21(v_00_u03b1_1287_, v_00_u03b2_1288_, v_inst_1289_, v_inst_1290_, v_m_1291_, v_a_1292_, v_inst_1293_);
lean_dec_ref(v_inst_1293_);
lean_dec_ref(v_m_1291_);
return v_res_1294_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_getD___redArg(lean_object* v_inst_1295_, lean_object* v_inst_1296_, lean_object* v_m_1297_, lean_object* v_a_1298_, lean_object* v_fallback_1299_){
_start:
{
lean_object* v_buckets_1300_; lean_object* v___x_1301_; lean_object* v___x_1302_; uint64_t v___x_1303_; uint64_t v___x_1304_; uint64_t v___x_1305_; uint64_t v___x_1306_; uint64_t v_fold_1307_; uint64_t v___x_1308_; uint64_t v___x_1309_; uint64_t v___x_1310_; size_t v___x_1311_; size_t v___x_1312_; size_t v___x_1313_; size_t v___x_1314_; size_t v___x_1315_; lean_object* v___x_1316_; lean_object* v___x_1317_; 
v_buckets_1300_ = lean_ctor_get(v_m_1297_, 1);
v___x_1301_ = lean_array_get_size(v_buckets_1300_);
lean_inc(v_a_1298_);
v___x_1302_ = lean_apply_1(v_inst_1296_, v_a_1298_);
v___x_1303_ = 32ULL;
v___x_1304_ = lean_unbox_uint64(v___x_1302_);
v___x_1305_ = lean_uint64_shift_right(v___x_1304_, v___x_1303_);
v___x_1306_ = lean_unbox_uint64(v___x_1302_);
lean_dec_ref(v___x_1302_);
v_fold_1307_ = lean_uint64_xor(v___x_1306_, v___x_1305_);
v___x_1308_ = 16ULL;
v___x_1309_ = lean_uint64_shift_right(v_fold_1307_, v___x_1308_);
v___x_1310_ = lean_uint64_xor(v_fold_1307_, v___x_1309_);
v___x_1311_ = lean_uint64_to_usize(v___x_1310_);
v___x_1312_ = lean_usize_of_nat(v___x_1301_);
v___x_1313_ = ((size_t)1ULL);
v___x_1314_ = lean_usize_sub(v___x_1312_, v___x_1313_);
v___x_1315_ = lean_usize_land(v___x_1311_, v___x_1314_);
v___x_1316_ = lean_array_uget_borrowed(v_buckets_1300_, v___x_1315_);
lean_inc(v___x_1316_);
v___x_1317_ = l_Std_DHashMap_Internal_AssocList_getCastD___redArg(v_inst_1295_, v_a_1298_, v_fallback_1299_, v___x_1316_);
return v___x_1317_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_getD___redArg___boxed(lean_object* v_inst_1318_, lean_object* v_inst_1319_, lean_object* v_m_1320_, lean_object* v_a_1321_, lean_object* v_fallback_1322_){
_start:
{
lean_object* v_res_1323_; 
v_res_1323_ = l_Std_DHashMap_Internal_Raw_u2080_getD___redArg(v_inst_1318_, v_inst_1319_, v_m_1320_, v_a_1321_, v_fallback_1322_);
lean_dec(v_fallback_1322_);
lean_dec_ref(v_m_1320_);
return v_res_1323_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_getD(lean_object* v_00_u03b1_1324_, lean_object* v_00_u03b2_1325_, lean_object* v_inst_1326_, lean_object* v_inst_1327_, lean_object* v_inst_1328_, lean_object* v_m_1329_, lean_object* v_a_1330_, lean_object* v_fallback_1331_){
_start:
{
lean_object* v___x_1332_; 
v___x_1332_ = l_Std_DHashMap_Internal_Raw_u2080_getD___redArg(v_inst_1326_, v_inst_1328_, v_m_1329_, v_a_1330_, v_fallback_1331_);
return v___x_1332_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_getD___boxed(lean_object* v_00_u03b1_1333_, lean_object* v_00_u03b2_1334_, lean_object* v_inst_1335_, lean_object* v_inst_1336_, lean_object* v_inst_1337_, lean_object* v_m_1338_, lean_object* v_a_1339_, lean_object* v_fallback_1340_){
_start:
{
lean_object* v_res_1341_; 
v_res_1341_ = l_Std_DHashMap_Internal_Raw_u2080_getD(v_00_u03b1_1333_, v_00_u03b2_1334_, v_inst_1335_, v_inst_1336_, v_inst_1337_, v_m_1338_, v_a_1339_, v_fallback_1340_);
lean_dec(v_fallback_1340_);
lean_dec_ref(v_m_1338_);
return v_res_1341_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_get_x21___redArg(lean_object* v_inst_1342_, lean_object* v_inst_1343_, lean_object* v_m_1344_, lean_object* v_a_1345_, lean_object* v_inst_1346_){
_start:
{
lean_object* v_buckets_1347_; lean_object* v___x_1348_; lean_object* v___x_1349_; uint64_t v___x_1350_; uint64_t v___x_1351_; uint64_t v___x_1352_; uint64_t v___x_1353_; uint64_t v_fold_1354_; uint64_t v___x_1355_; uint64_t v___x_1356_; uint64_t v___x_1357_; size_t v___x_1358_; size_t v___x_1359_; size_t v___x_1360_; size_t v___x_1361_; size_t v___x_1362_; lean_object* v___x_1363_; lean_object* v___x_1364_; 
v_buckets_1347_ = lean_ctor_get(v_m_1344_, 1);
v___x_1348_ = lean_array_get_size(v_buckets_1347_);
lean_inc(v_a_1345_);
v___x_1349_ = lean_apply_1(v_inst_1343_, v_a_1345_);
v___x_1350_ = 32ULL;
v___x_1351_ = lean_unbox_uint64(v___x_1349_);
v___x_1352_ = lean_uint64_shift_right(v___x_1351_, v___x_1350_);
v___x_1353_ = lean_unbox_uint64(v___x_1349_);
lean_dec_ref(v___x_1349_);
v_fold_1354_ = lean_uint64_xor(v___x_1353_, v___x_1352_);
v___x_1355_ = 16ULL;
v___x_1356_ = lean_uint64_shift_right(v_fold_1354_, v___x_1355_);
v___x_1357_ = lean_uint64_xor(v_fold_1354_, v___x_1356_);
v___x_1358_ = lean_uint64_to_usize(v___x_1357_);
v___x_1359_ = lean_usize_of_nat(v___x_1348_);
v___x_1360_ = ((size_t)1ULL);
v___x_1361_ = lean_usize_sub(v___x_1359_, v___x_1360_);
v___x_1362_ = lean_usize_land(v___x_1358_, v___x_1361_);
v___x_1363_ = lean_array_uget_borrowed(v_buckets_1347_, v___x_1362_);
lean_inc(v___x_1363_);
v___x_1364_ = l_Std_DHashMap_Internal_AssocList_getCast_x21___redArg(v_inst_1342_, v_a_1345_, v_inst_1346_, v___x_1363_);
return v___x_1364_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_get_x21___redArg___boxed(lean_object* v_inst_1365_, lean_object* v_inst_1366_, lean_object* v_m_1367_, lean_object* v_a_1368_, lean_object* v_inst_1369_){
_start:
{
lean_object* v_res_1370_; 
v_res_1370_ = l_Std_DHashMap_Internal_Raw_u2080_get_x21___redArg(v_inst_1365_, v_inst_1366_, v_m_1367_, v_a_1368_, v_inst_1369_);
lean_dec(v_inst_1369_);
lean_dec_ref(v_m_1367_);
return v_res_1370_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_get_x21(lean_object* v_00_u03b1_1371_, lean_object* v_00_u03b2_1372_, lean_object* v_inst_1373_, lean_object* v_inst_1374_, lean_object* v_inst_1375_, lean_object* v_m_1376_, lean_object* v_a_1377_, lean_object* v_inst_1378_){
_start:
{
lean_object* v___x_1379_; 
v___x_1379_ = l_Std_DHashMap_Internal_Raw_u2080_get_x21___redArg(v_inst_1373_, v_inst_1375_, v_m_1376_, v_a_1377_, v_inst_1378_);
return v___x_1379_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_get_x21___boxed(lean_object* v_00_u03b1_1380_, lean_object* v_00_u03b2_1381_, lean_object* v_inst_1382_, lean_object* v_inst_1383_, lean_object* v_inst_1384_, lean_object* v_m_1385_, lean_object* v_a_1386_, lean_object* v_inst_1387_){
_start:
{
lean_object* v_res_1388_; 
v_res_1388_ = l_Std_DHashMap_Internal_Raw_u2080_get_x21(v_00_u03b1_1380_, v_00_u03b2_1381_, v_inst_1382_, v_inst_1383_, v_inst_1384_, v_m_1385_, v_a_1386_, v_inst_1387_);
lean_dec(v_inst_1387_);
lean_dec_ref(v_m_1385_);
return v_res_1388_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_erase___redArg(lean_object* v_inst_1389_, lean_object* v_inst_1390_, lean_object* v_m_1391_, lean_object* v_a_1392_){
_start:
{
lean_object* v_size_1393_; lean_object* v_buckets_1394_; lean_object* v___x_1395_; lean_object* v___x_1396_; uint64_t v___x_1397_; uint64_t v___x_1398_; uint64_t v___x_1399_; uint64_t v___x_1400_; uint64_t v_fold_1401_; uint64_t v___x_1402_; uint64_t v___x_1403_; uint64_t v___x_1404_; size_t v___x_1405_; size_t v___x_1406_; size_t v___x_1407_; size_t v___x_1408_; size_t v___x_1409_; lean_object* v_bkt_1410_; uint8_t v___x_1411_; 
v_size_1393_ = lean_ctor_get(v_m_1391_, 0);
v_buckets_1394_ = lean_ctor_get(v_m_1391_, 1);
v___x_1395_ = lean_array_get_size(v_buckets_1394_);
lean_inc_n(v_a_1392_, 2);
v___x_1396_ = lean_apply_1(v_inst_1390_, v_a_1392_);
v___x_1397_ = 32ULL;
v___x_1398_ = lean_unbox_uint64(v___x_1396_);
v___x_1399_ = lean_uint64_shift_right(v___x_1398_, v___x_1397_);
v___x_1400_ = lean_unbox_uint64(v___x_1396_);
lean_dec_ref(v___x_1396_);
v_fold_1401_ = lean_uint64_xor(v___x_1400_, v___x_1399_);
v___x_1402_ = 16ULL;
v___x_1403_ = lean_uint64_shift_right(v_fold_1401_, v___x_1402_);
v___x_1404_ = lean_uint64_xor(v_fold_1401_, v___x_1403_);
v___x_1405_ = lean_uint64_to_usize(v___x_1404_);
v___x_1406_ = lean_usize_of_nat(v___x_1395_);
v___x_1407_ = ((size_t)1ULL);
v___x_1408_ = lean_usize_sub(v___x_1406_, v___x_1407_);
v___x_1409_ = lean_usize_land(v___x_1405_, v___x_1408_);
v_bkt_1410_ = lean_array_uget_borrowed(v_buckets_1394_, v___x_1409_);
lean_inc(v_bkt_1410_);
lean_inc_ref(v_inst_1389_);
v___x_1411_ = l_Std_DHashMap_Internal_AssocList_contains___redArg(v_inst_1389_, v_a_1392_, v_bkt_1410_);
if (v___x_1411_ == 0)
{
lean_dec(v_a_1392_);
lean_dec_ref(v_inst_1389_);
return v_m_1391_;
}
else
{
lean_object* v___x_1413_; uint8_t v_isShared_1414_; uint8_t v_isSharedCheck_1424_; 
lean_inc(v_bkt_1410_);
lean_inc_ref(v_buckets_1394_);
lean_inc(v_size_1393_);
v_isSharedCheck_1424_ = !lean_is_exclusive(v_m_1391_);
if (v_isSharedCheck_1424_ == 0)
{
lean_object* v_unused_1425_; lean_object* v_unused_1426_; 
v_unused_1425_ = lean_ctor_get(v_m_1391_, 1);
lean_dec(v_unused_1425_);
v_unused_1426_ = lean_ctor_get(v_m_1391_, 0);
lean_dec(v_unused_1426_);
v___x_1413_ = v_m_1391_;
v_isShared_1414_ = v_isSharedCheck_1424_;
goto v_resetjp_1412_;
}
else
{
lean_dec(v_m_1391_);
v___x_1413_ = lean_box(0);
v_isShared_1414_ = v_isSharedCheck_1424_;
goto v_resetjp_1412_;
}
v_resetjp_1412_:
{
lean_object* v___x_1415_; lean_object* v_buckets_x27_1416_; lean_object* v___x_1417_; lean_object* v___x_1418_; lean_object* v___x_1419_; lean_object* v___x_1420_; lean_object* v___x_1422_; 
v___x_1415_ = lean_box(0);
v_buckets_x27_1416_ = lean_array_uset(v_buckets_1394_, v___x_1409_, v___x_1415_);
v___x_1417_ = lean_unsigned_to_nat(1u);
v___x_1418_ = lean_nat_sub(v_size_1393_, v___x_1417_);
lean_dec(v_size_1393_);
v___x_1419_ = l_Std_DHashMap_Internal_AssocList_erase___redArg(v_inst_1389_, v_a_1392_, v_bkt_1410_);
v___x_1420_ = lean_array_uset(v_buckets_x27_1416_, v___x_1409_, v___x_1419_);
if (v_isShared_1414_ == 0)
{
lean_ctor_set(v___x_1413_, 1, v___x_1420_);
lean_ctor_set(v___x_1413_, 0, v___x_1418_);
v___x_1422_ = v___x_1413_;
goto v_reusejp_1421_;
}
else
{
lean_object* v_reuseFailAlloc_1423_; 
v_reuseFailAlloc_1423_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1423_, 0, v___x_1418_);
lean_ctor_set(v_reuseFailAlloc_1423_, 1, v___x_1420_);
v___x_1422_ = v_reuseFailAlloc_1423_;
goto v_reusejp_1421_;
}
v_reusejp_1421_:
{
return v___x_1422_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_erase(lean_object* v_00_u03b1_1427_, lean_object* v_00_u03b2_1428_, lean_object* v_inst_1429_, lean_object* v_inst_1430_, lean_object* v_m_1431_, lean_object* v_a_1432_){
_start:
{
lean_object* v___x_1433_; 
v___x_1433_ = l_Std_DHashMap_Internal_Raw_u2080_erase___redArg(v_inst_1429_, v_inst_1430_, v_m_1431_, v_a_1432_);
return v___x_1433_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_filterMap___redArg___lam__0(lean_object* v_f_1434_, lean_object* v_x_1435_){
_start:
{
lean_object* v___x_1436_; lean_object* v___x_1437_; 
v___x_1436_ = lean_box(0);
v___x_1437_ = l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_filterMap_go(lean_box(0), lean_box(0), lean_box(0), v_f_1434_, v___x_1436_, v_x_1435_);
return v___x_1437_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_filterMap___redArg(lean_object* v_f_1438_, lean_object* v_m_1439_){
_start:
{
lean_object* v_buckets_1440_; lean_object* v___x_1442_; uint8_t v_isShared_1443_; uint8_t v_isSharedCheck_1461_; 
v_buckets_1440_ = lean_ctor_get(v_m_1439_, 1);
v_isSharedCheck_1461_ = !lean_is_exclusive(v_m_1439_);
if (v_isSharedCheck_1461_ == 0)
{
lean_object* v_unused_1462_; 
v_unused_1462_ = lean_ctor_get(v_m_1439_, 0);
lean_dec(v_unused_1462_);
v___x_1442_ = v_m_1439_;
v_isShared_1443_ = v_isSharedCheck_1461_;
goto v_resetjp_1441_;
}
else
{
lean_inc(v_buckets_1440_);
lean_dec(v_m_1439_);
v___x_1442_ = lean_box(0);
v_isShared_1443_ = v_isSharedCheck_1461_;
goto v_resetjp_1441_;
}
v_resetjp_1441_:
{
lean_object* v___f_1444_; lean_object* v___x_1445_; size_t v_sz_1446_; size_t v___x_1447_; lean_object* v_newBuckets_1448_; lean_object* v___x_1449_; lean_object* v___x_1450_; uint8_t v___x_1451_; 
v___f_1444_ = lean_alloc_closure((void*)(l_Std_DHashMap_Internal_Raw_u2080_filterMap___redArg___lam__0), 2, 1);
lean_closure_set(v___f_1444_, 0, v_f_1438_);
v___x_1445_ = ((lean_object*)(l_Std_DHashMap_Internal_computeSize___redArg___closed__9));
v_sz_1446_ = lean_array_size(v_buckets_1440_);
v___x_1447_ = ((size_t)0ULL);
v_newBuckets_1448_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_1445_, v___f_1444_, v_sz_1446_, v___x_1447_, v_buckets_1440_);
v___x_1449_ = lean_unsigned_to_nat(0u);
v___x_1450_ = lean_array_get_size(v_newBuckets_1448_);
v___x_1451_ = lean_nat_dec_lt(v___x_1449_, v___x_1450_);
if (v___x_1451_ == 0)
{
lean_object* v___x_1453_; 
if (v_isShared_1443_ == 0)
{
lean_ctor_set(v___x_1442_, 1, v_newBuckets_1448_);
lean_ctor_set(v___x_1442_, 0, v___x_1449_);
v___x_1453_ = v___x_1442_;
goto v_reusejp_1452_;
}
else
{
lean_object* v_reuseFailAlloc_1454_; 
v_reuseFailAlloc_1454_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1454_, 0, v___x_1449_);
lean_ctor_set(v_reuseFailAlloc_1454_, 1, v_newBuckets_1448_);
v___x_1453_ = v_reuseFailAlloc_1454_;
goto v_reusejp_1452_;
}
v_reusejp_1452_:
{
return v___x_1453_;
}
}
else
{
lean_object* v___f_1455_; size_t v___x_1456_; lean_object* v___x_1457_; lean_object* v___x_1459_; 
v___f_1455_ = ((lean_object*)(l_Std_DHashMap_Internal_computeSize___redArg___closed__10));
v___x_1456_ = lean_usize_of_nat(v___x_1450_);
lean_inc(v_newBuckets_1448_);
v___x_1457_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_1445_, v___f_1455_, v_newBuckets_1448_, v___x_1447_, v___x_1456_, v___x_1449_);
if (v_isShared_1443_ == 0)
{
lean_ctor_set(v___x_1442_, 1, v_newBuckets_1448_);
lean_ctor_set(v___x_1442_, 0, v___x_1457_);
v___x_1459_ = v___x_1442_;
goto v_reusejp_1458_;
}
else
{
lean_object* v_reuseFailAlloc_1460_; 
v_reuseFailAlloc_1460_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1460_, 0, v___x_1457_);
lean_ctor_set(v_reuseFailAlloc_1460_, 1, v_newBuckets_1448_);
v___x_1459_ = v_reuseFailAlloc_1460_;
goto v_reusejp_1458_;
}
v_reusejp_1458_:
{
return v___x_1459_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_filterMap(lean_object* v_00_u03b1_1463_, lean_object* v_00_u03b2_1464_, lean_object* v_00_u03b3_1465_, lean_object* v_f_1466_, lean_object* v_m_1467_){
_start:
{
lean_object* v___x_1468_; 
v___x_1468_ = l_Std_DHashMap_Internal_Raw_u2080_filterMap___redArg(v_f_1466_, v_m_1467_);
return v___x_1468_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_map___redArg___lam__0(lean_object* v_f_1469_, lean_object* v_x_1470_){
_start:
{
lean_object* v___x_1471_; lean_object* v___x_1472_; 
v___x_1471_ = lean_box(0);
v___x_1472_ = l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_map_go(lean_box(0), lean_box(0), lean_box(0), v_f_1469_, v___x_1471_, v_x_1470_);
return v___x_1472_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_map___redArg(lean_object* v_f_1473_, lean_object* v_m_1474_){
_start:
{
lean_object* v_size_1475_; lean_object* v_buckets_1476_; lean_object* v___x_1478_; uint8_t v_isShared_1479_; uint8_t v_isSharedCheck_1488_; 
v_size_1475_ = lean_ctor_get(v_m_1474_, 0);
v_buckets_1476_ = lean_ctor_get(v_m_1474_, 1);
v_isSharedCheck_1488_ = !lean_is_exclusive(v_m_1474_);
if (v_isSharedCheck_1488_ == 0)
{
v___x_1478_ = v_m_1474_;
v_isShared_1479_ = v_isSharedCheck_1488_;
goto v_resetjp_1477_;
}
else
{
lean_inc(v_buckets_1476_);
lean_inc(v_size_1475_);
lean_dec(v_m_1474_);
v___x_1478_ = lean_box(0);
v_isShared_1479_ = v_isSharedCheck_1488_;
goto v_resetjp_1477_;
}
v_resetjp_1477_:
{
lean_object* v___f_1480_; lean_object* v___x_1481_; size_t v_sz_1482_; size_t v___x_1483_; lean_object* v_newBuckets_1484_; lean_object* v___x_1486_; 
v___f_1480_ = lean_alloc_closure((void*)(l_Std_DHashMap_Internal_Raw_u2080_map___redArg___lam__0), 2, 1);
lean_closure_set(v___f_1480_, 0, v_f_1473_);
v___x_1481_ = ((lean_object*)(l_Std_DHashMap_Internal_computeSize___redArg___closed__9));
v_sz_1482_ = lean_array_size(v_buckets_1476_);
v___x_1483_ = ((size_t)0ULL);
v_newBuckets_1484_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_1481_, v___f_1480_, v_sz_1482_, v___x_1483_, v_buckets_1476_);
if (v_isShared_1479_ == 0)
{
lean_ctor_set(v___x_1478_, 1, v_newBuckets_1484_);
v___x_1486_ = v___x_1478_;
goto v_reusejp_1485_;
}
else
{
lean_object* v_reuseFailAlloc_1487_; 
v_reuseFailAlloc_1487_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1487_, 0, v_size_1475_);
lean_ctor_set(v_reuseFailAlloc_1487_, 1, v_newBuckets_1484_);
v___x_1486_ = v_reuseFailAlloc_1487_;
goto v_reusejp_1485_;
}
v_reusejp_1485_:
{
return v___x_1486_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_map(lean_object* v_00_u03b1_1489_, lean_object* v_00_u03b2_1490_, lean_object* v_00_u03b3_1491_, lean_object* v_f_1492_, lean_object* v_m_1493_){
_start:
{
lean_object* v___x_1494_; 
v___x_1494_ = l_Std_DHashMap_Internal_Raw_u2080_map___redArg(v_f_1492_, v_m_1493_);
return v___x_1494_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_filter___redArg___lam__0(lean_object* v_f_1495_, lean_object* v_x_1496_){
_start:
{
lean_object* v___x_1497_; lean_object* v___x_1498_; 
v___x_1497_ = lean_box(0);
v___x_1498_ = l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_filter_go(lean_box(0), lean_box(0), v_f_1495_, v___x_1497_, v_x_1496_);
return v___x_1498_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_filter___redArg(lean_object* v_f_1499_, lean_object* v_m_1500_){
_start:
{
lean_object* v_buckets_1501_; lean_object* v___x_1503_; uint8_t v_isShared_1504_; uint8_t v_isSharedCheck_1522_; 
v_buckets_1501_ = lean_ctor_get(v_m_1500_, 1);
v_isSharedCheck_1522_ = !lean_is_exclusive(v_m_1500_);
if (v_isSharedCheck_1522_ == 0)
{
lean_object* v_unused_1523_; 
v_unused_1523_ = lean_ctor_get(v_m_1500_, 0);
lean_dec(v_unused_1523_);
v___x_1503_ = v_m_1500_;
v_isShared_1504_ = v_isSharedCheck_1522_;
goto v_resetjp_1502_;
}
else
{
lean_inc(v_buckets_1501_);
lean_dec(v_m_1500_);
v___x_1503_ = lean_box(0);
v_isShared_1504_ = v_isSharedCheck_1522_;
goto v_resetjp_1502_;
}
v_resetjp_1502_:
{
lean_object* v___f_1505_; lean_object* v___x_1506_; size_t v_sz_1507_; size_t v___x_1508_; lean_object* v_newBuckets_1509_; lean_object* v___x_1510_; lean_object* v___x_1511_; uint8_t v___x_1512_; 
v___f_1505_ = lean_alloc_closure((void*)(l_Std_DHashMap_Internal_Raw_u2080_filter___redArg___lam__0), 2, 1);
lean_closure_set(v___f_1505_, 0, v_f_1499_);
v___x_1506_ = ((lean_object*)(l_Std_DHashMap_Internal_computeSize___redArg___closed__9));
v_sz_1507_ = lean_array_size(v_buckets_1501_);
v___x_1508_ = ((size_t)0ULL);
v_newBuckets_1509_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_1506_, v___f_1505_, v_sz_1507_, v___x_1508_, v_buckets_1501_);
v___x_1510_ = lean_unsigned_to_nat(0u);
v___x_1511_ = lean_array_get_size(v_newBuckets_1509_);
v___x_1512_ = lean_nat_dec_lt(v___x_1510_, v___x_1511_);
if (v___x_1512_ == 0)
{
lean_object* v___x_1514_; 
if (v_isShared_1504_ == 0)
{
lean_ctor_set(v___x_1503_, 1, v_newBuckets_1509_);
lean_ctor_set(v___x_1503_, 0, v___x_1510_);
v___x_1514_ = v___x_1503_;
goto v_reusejp_1513_;
}
else
{
lean_object* v_reuseFailAlloc_1515_; 
v_reuseFailAlloc_1515_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1515_, 0, v___x_1510_);
lean_ctor_set(v_reuseFailAlloc_1515_, 1, v_newBuckets_1509_);
v___x_1514_ = v_reuseFailAlloc_1515_;
goto v_reusejp_1513_;
}
v_reusejp_1513_:
{
return v___x_1514_;
}
}
else
{
lean_object* v___f_1516_; size_t v___x_1517_; lean_object* v___x_1518_; lean_object* v___x_1520_; 
v___f_1516_ = ((lean_object*)(l_Std_DHashMap_Internal_computeSize___redArg___closed__10));
v___x_1517_ = lean_usize_of_nat(v___x_1511_);
lean_inc(v_newBuckets_1509_);
v___x_1518_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_1506_, v___f_1516_, v_newBuckets_1509_, v___x_1508_, v___x_1517_, v___x_1510_);
if (v_isShared_1504_ == 0)
{
lean_ctor_set(v___x_1503_, 1, v_newBuckets_1509_);
lean_ctor_set(v___x_1503_, 0, v___x_1518_);
v___x_1520_ = v___x_1503_;
goto v_reusejp_1519_;
}
else
{
lean_object* v_reuseFailAlloc_1521_; 
v_reuseFailAlloc_1521_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1521_, 0, v___x_1518_);
lean_ctor_set(v_reuseFailAlloc_1521_, 1, v_newBuckets_1509_);
v___x_1520_ = v_reuseFailAlloc_1521_;
goto v_reusejp_1519_;
}
v_reusejp_1519_:
{
return v___x_1520_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_filter(lean_object* v_00_u03b1_1524_, lean_object* v_00_u03b2_1525_, lean_object* v_f_1526_, lean_object* v_m_1527_){
_start:
{
lean_object* v___x_1528_; 
v___x_1528_ = l_Std_DHashMap_Internal_Raw_u2080_filter___redArg(v_f_1526_, v_m_1527_);
return v___x_1528_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertMany___redArg___lam__0(lean_object* v_inst_1529_, lean_object* v_inst_1530_, lean_object* v_x_1531_, lean_object* v_____s_1532_){
_start:
{
lean_object* v_fst_1533_; lean_object* v_snd_1534_; lean_object* v_r_1535_; lean_object* v___x_1536_; 
v_fst_1533_ = lean_ctor_get(v_x_1531_, 0);
lean_inc(v_fst_1533_);
v_snd_1534_ = lean_ctor_get(v_x_1531_, 1);
lean_inc(v_snd_1534_);
lean_dec_ref(v_x_1531_);
v_r_1535_ = l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(v_inst_1529_, v_inst_1530_, v_____s_1532_, v_fst_1533_, v_snd_1534_);
v___x_1536_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1536_, 0, v_r_1535_);
return v___x_1536_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertMany___redArg(lean_object* v_inst_1537_, lean_object* v_inst_1538_, lean_object* v_inst_1539_, lean_object* v_m_1540_, lean_object* v_l_1541_){
_start:
{
lean_object* v___f_1542_; lean_object* v___x_1543_; 
v___f_1542_ = lean_alloc_closure((void*)(l_Std_DHashMap_Internal_Raw_u2080_insertMany___redArg___lam__0), 4, 2);
lean_closure_set(v___f_1542_, 0, v_inst_1538_);
lean_closure_set(v___f_1542_, 1, v_inst_1539_);
v___x_1543_ = lean_apply_4(v_inst_1537_, lean_box(0), v_l_1541_, v_m_1540_, v___f_1542_);
return v___x_1543_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertMany(lean_object* v_00_u03b1_1544_, lean_object* v_00_u03b2_1545_, lean_object* v_00_u03c1_1546_, lean_object* v_inst_1547_, lean_object* v_inst_1548_, lean_object* v_inst_1549_, lean_object* v_m_1550_, lean_object* v_l_1551_){
_start:
{
lean_object* v___x_1552_; 
v___x_1552_ = l_Std_DHashMap_Internal_Raw_u2080_insertMany___redArg(v_inst_1547_, v_inst_1548_, v_inst_1549_, v_m_1550_, v_l_1551_);
return v___x_1552_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_eraseManyEntries___redArg___lam__0(lean_object* v_inst_1553_, lean_object* v_inst_1554_, lean_object* v_x_1555_, lean_object* v_____s_1556_){
_start:
{
lean_object* v_fst_1557_; lean_object* v_r_1558_; lean_object* v___x_1559_; 
v_fst_1557_ = lean_ctor_get(v_x_1555_, 0);
lean_inc(v_fst_1557_);
lean_dec_ref(v_x_1555_);
v_r_1558_ = l_Std_DHashMap_Internal_Raw_u2080_erase___redArg(v_inst_1553_, v_inst_1554_, v_____s_1556_, v_fst_1557_);
v___x_1559_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1559_, 0, v_r_1558_);
return v___x_1559_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_eraseManyEntries___redArg(lean_object* v_inst_1560_, lean_object* v_inst_1561_, lean_object* v_inst_1562_, lean_object* v_m_1563_, lean_object* v_l_1564_){
_start:
{
lean_object* v___f_1565_; lean_object* v___x_1566_; 
v___f_1565_ = lean_alloc_closure((void*)(l_Std_DHashMap_Internal_Raw_u2080_eraseManyEntries___redArg___lam__0), 4, 2);
lean_closure_set(v___f_1565_, 0, v_inst_1561_);
lean_closure_set(v___f_1565_, 1, v_inst_1562_);
v___x_1566_ = lean_apply_4(v_inst_1560_, lean_box(0), v_l_1564_, v_m_1563_, v___f_1565_);
return v___x_1566_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_eraseManyEntries(lean_object* v_00_u03b1_1567_, lean_object* v_00_u03b2_1568_, lean_object* v_00_u03c1_1569_, lean_object* v_inst_1570_, lean_object* v_inst_1571_, lean_object* v_inst_1572_, lean_object* v_m_1573_, lean_object* v_l_1574_){
_start:
{
lean_object* v___x_1575_; 
v___x_1575_ = l_Std_DHashMap_Internal_Raw_u2080_eraseManyEntries___redArg(v_inst_1570_, v_inst_1571_, v_inst_1572_, v_m_1573_, v_l_1574_);
return v___x_1575_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertManyIfNew___redArg___lam__0(lean_object* v_inst_1576_, lean_object* v_inst_1577_, lean_object* v_x_1578_, lean_object* v_____s_1579_){
_start:
{
lean_object* v_fst_1580_; lean_object* v_snd_1581_; lean_object* v_r_1582_; lean_object* v___x_1583_; 
v_fst_1580_ = lean_ctor_get(v_x_1578_, 0);
lean_inc(v_fst_1580_);
v_snd_1581_ = lean_ctor_get(v_x_1578_, 1);
lean_inc(v_snd_1581_);
lean_dec_ref(v_x_1578_);
v_r_1582_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___redArg(v_inst_1576_, v_inst_1577_, v_____s_1579_, v_fst_1580_, v_snd_1581_);
v___x_1583_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1583_, 0, v_r_1582_);
return v___x_1583_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertManyIfNew___redArg(lean_object* v_inst_1584_, lean_object* v_inst_1585_, lean_object* v_inst_1586_, lean_object* v_m_1587_, lean_object* v_l_1588_){
_start:
{
lean_object* v___f_1589_; lean_object* v___x_1590_; 
v___f_1589_ = lean_alloc_closure((void*)(l_Std_DHashMap_Internal_Raw_u2080_insertManyIfNew___redArg___lam__0), 4, 2);
lean_closure_set(v___f_1589_, 0, v_inst_1585_);
lean_closure_set(v___f_1589_, 1, v_inst_1586_);
v___x_1590_ = lean_apply_4(v_inst_1584_, lean_box(0), v_l_1588_, v_m_1587_, v___f_1589_);
return v___x_1590_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertManyIfNew(lean_object* v_00_u03b1_1591_, lean_object* v_00_u03b2_1592_, lean_object* v_00_u03c1_1593_, lean_object* v_inst_1594_, lean_object* v_inst_1595_, lean_object* v_inst_1596_, lean_object* v_m_1597_, lean_object* v_l_1598_){
_start:
{
lean_object* v___f_1599_; lean_object* v___x_1600_; 
v___f_1599_ = lean_alloc_closure((void*)(l_Std_DHashMap_Internal_Raw_u2080_insertManyIfNew___redArg___lam__0), 4, 2);
lean_closure_set(v___f_1599_, 0, v_inst_1595_);
lean_closure_set(v___f_1599_, 1, v_inst_1596_);
v___x_1600_ = lean_apply_4(v_inst_1594_, lean_box(0), v_l_1598_, v_m_1597_, v___f_1599_);
return v___x_1600_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_interSmallerFn___redArg(lean_object* v_inst_1601_, lean_object* v_inst_1602_, lean_object* v_m_1603_, lean_object* v_sofar_1604_, lean_object* v_k_1605_){
_start:
{
lean_object* v___x_1606_; 
lean_inc_ref(v_inst_1602_);
lean_inc_ref(v_inst_1601_);
v___x_1606_ = l_Std_DHashMap_Internal_Raw_u2080_getEntry_x3f___redArg(v_inst_1601_, v_inst_1602_, v_m_1603_, v_k_1605_);
if (lean_obj_tag(v___x_1606_) == 0)
{
lean_dec_ref(v_inst_1602_);
lean_dec_ref(v_inst_1601_);
return v_sofar_1604_;
}
else
{
lean_object* v_val_1607_; lean_object* v_fst_1608_; lean_object* v_snd_1609_; lean_object* v___x_1610_; 
v_val_1607_ = lean_ctor_get(v___x_1606_, 0);
lean_inc(v_val_1607_);
lean_dec_ref_known(v___x_1606_, 1);
v_fst_1608_ = lean_ctor_get(v_val_1607_, 0);
lean_inc(v_fst_1608_);
v_snd_1609_ = lean_ctor_get(v_val_1607_, 1);
lean_inc(v_snd_1609_);
lean_dec(v_val_1607_);
v___x_1610_ = l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(v_inst_1601_, v_inst_1602_, v_sofar_1604_, v_fst_1608_, v_snd_1609_);
return v___x_1610_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_interSmallerFn___redArg___boxed(lean_object* v_inst_1611_, lean_object* v_inst_1612_, lean_object* v_m_1613_, lean_object* v_sofar_1614_, lean_object* v_k_1615_){
_start:
{
lean_object* v_res_1616_; 
v_res_1616_ = l_Std_DHashMap_Internal_Raw_u2080_interSmallerFn___redArg(v_inst_1611_, v_inst_1612_, v_m_1613_, v_sofar_1614_, v_k_1615_);
lean_dec_ref(v_m_1613_);
return v_res_1616_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_interSmallerFn(lean_object* v_00_u03b1_1617_, lean_object* v_00_u03b2_1618_, lean_object* v_inst_1619_, lean_object* v_inst_1620_, lean_object* v_m_1621_, lean_object* v_sofar_1622_, lean_object* v_k_1623_){
_start:
{
lean_object* v___x_1624_; 
lean_inc_ref(v_inst_1620_);
lean_inc_ref(v_inst_1619_);
v___x_1624_ = l_Std_DHashMap_Internal_Raw_u2080_getEntry_x3f___redArg(v_inst_1619_, v_inst_1620_, v_m_1621_, v_k_1623_);
if (lean_obj_tag(v___x_1624_) == 0)
{
lean_dec_ref(v_inst_1620_);
lean_dec_ref(v_inst_1619_);
return v_sofar_1622_;
}
else
{
lean_object* v_val_1625_; lean_object* v_fst_1626_; lean_object* v_snd_1627_; lean_object* v___x_1628_; 
v_val_1625_ = lean_ctor_get(v___x_1624_, 0);
lean_inc(v_val_1625_);
lean_dec_ref_known(v___x_1624_, 1);
v_fst_1626_ = lean_ctor_get(v_val_1625_, 0);
lean_inc(v_fst_1626_);
v_snd_1627_ = lean_ctor_get(v_val_1625_, 1);
lean_inc(v_snd_1627_);
lean_dec(v_val_1625_);
v___x_1628_ = l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(v_inst_1619_, v_inst_1620_, v_sofar_1622_, v_fst_1626_, v_snd_1627_);
return v___x_1628_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_interSmallerFn___boxed(lean_object* v_00_u03b1_1629_, lean_object* v_00_u03b2_1630_, lean_object* v_inst_1631_, lean_object* v_inst_1632_, lean_object* v_m_1633_, lean_object* v_sofar_1634_, lean_object* v_k_1635_){
_start:
{
lean_object* v_res_1636_; 
v_res_1636_ = l_Std_DHashMap_Internal_Raw_u2080_interSmallerFn(v_00_u03b1_1629_, v_00_u03b2_1630_, v_inst_1631_, v_inst_1632_, v_m_1633_, v_sofar_1634_, v_k_1635_);
lean_dec_ref(v_m_1633_);
return v_res_1636_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_interSmaller___redArg___lam__0(lean_object* v_inst_1637_, lean_object* v_inst_1638_, lean_object* v_m_u2081_1639_, lean_object* v_x1_1640_, lean_object* v_x2_1641_, lean_object* v_x3_1642_){
_start:
{
lean_object* v___x_1643_; 
lean_inc_ref(v_inst_1638_);
lean_inc_ref(v_inst_1637_);
v___x_1643_ = l_Std_DHashMap_Internal_Raw_u2080_getEntry_x3f___redArg(v_inst_1637_, v_inst_1638_, v_m_u2081_1639_, v_x2_1641_);
if (lean_obj_tag(v___x_1643_) == 0)
{
lean_dec_ref(v_inst_1638_);
lean_dec_ref(v_inst_1637_);
return v_x1_1640_;
}
else
{
lean_object* v_val_1644_; lean_object* v_fst_1645_; lean_object* v_snd_1646_; lean_object* v___x_1647_; 
v_val_1644_ = lean_ctor_get(v___x_1643_, 0);
lean_inc(v_val_1644_);
lean_dec_ref_known(v___x_1643_, 1);
v_fst_1645_ = lean_ctor_get(v_val_1644_, 0);
lean_inc(v_fst_1645_);
v_snd_1646_ = lean_ctor_get(v_val_1644_, 1);
lean_inc(v_snd_1646_);
lean_dec(v_val_1644_);
v___x_1647_ = l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(v_inst_1637_, v_inst_1638_, v_x1_1640_, v_fst_1645_, v_snd_1646_);
return v___x_1647_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_interSmaller___redArg___lam__0___boxed(lean_object* v_inst_1648_, lean_object* v_inst_1649_, lean_object* v_m_u2081_1650_, lean_object* v_x1_1651_, lean_object* v_x2_1652_, lean_object* v_x3_1653_){
_start:
{
lean_object* v_res_1654_; 
v_res_1654_ = l_Std_DHashMap_Internal_Raw_u2080_interSmaller___redArg___lam__0(v_inst_1648_, v_inst_1649_, v_m_u2081_1650_, v_x1_1651_, v_x2_1652_, v_x3_1653_);
lean_dec(v_x3_1653_);
lean_dec_ref(v_m_u2081_1650_);
return v_res_1654_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_interSmaller___redArg___lam__1(lean_object* v___x_1655_, lean_object* v___f_1656_, lean_object* v___f_1657_, lean_object* v___f_1658_, lean_object* v___f_1659_, lean_object* v___f_1660_, lean_object* v___f_1661_, lean_object* v_acc_1662_, lean_object* v_l_1663_){
_start:
{
lean_object* v___x_1664_; 
v___x_1664_ = l_Std_DHashMap_Internal_AssocList_foldlM___flat___redArg(v___x_1655_, v___f_1656_, v___f_1657_, v___f_1658_, v___f_1659_, v___f_1660_, v___f_1661_, v_acc_1662_, v_l_1663_);
return v___x_1664_;
}
}
static lean_object* _init_l_Std_DHashMap_Internal_Raw_u2080_interSmaller___redArg___closed__0(void){
_start:
{
lean_object* v___x_1665_; lean_object* v___x_1666_; lean_object* v___x_1667_; 
v___x_1665_ = lean_box(0);
v___x_1666_ = lean_unsigned_to_nat(16u);
v___x_1667_ = lean_mk_array(v___x_1666_, v___x_1665_);
return v___x_1667_;
}
}
static lean_object* _init_l_Std_DHashMap_Internal_Raw_u2080_interSmaller___redArg___closed__1(void){
_start:
{
lean_object* v___x_1668_; lean_object* v___x_1669_; lean_object* v___x_1670_; 
v___x_1668_ = lean_obj_once(&l_Std_DHashMap_Internal_Raw_u2080_interSmaller___redArg___closed__0, &l_Std_DHashMap_Internal_Raw_u2080_interSmaller___redArg___closed__0_once, _init_l_Std_DHashMap_Internal_Raw_u2080_interSmaller___redArg___closed__0);
v___x_1669_ = lean_unsigned_to_nat(0u);
v___x_1670_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1670_, 0, v___x_1669_);
lean_ctor_set(v___x_1670_, 1, v___x_1668_);
return v___x_1670_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_interSmaller___redArg(lean_object* v_inst_1671_, lean_object* v_inst_1672_, lean_object* v_m_u2081_1673_, lean_object* v_m_u2082_1674_){
_start:
{
lean_object* v___f_1675_; lean_object* v___f_1676_; lean_object* v___f_1677_; lean_object* v___f_1678_; lean_object* v___f_1679_; lean_object* v___x_1680_; lean_object* v___x_1681_; lean_object* v_buckets_1682_; lean_object* v___x_1683_; lean_object* v___x_1684_; lean_object* v___x_1685_; uint8_t v___x_1686_; 
v___f_1675_ = ((lean_object*)(l_Std_DHashMap_Internal_computeSize___redArg___closed__2));
v___f_1676_ = ((lean_object*)(l_Std_DHashMap_Internal_computeSize___redArg___closed__3));
v___f_1677_ = ((lean_object*)(l_Std_DHashMap_Internal_computeSize___redArg___closed__4));
v___f_1678_ = ((lean_object*)(l_Std_DHashMap_Internal_computeSize___redArg___closed__5));
v___f_1679_ = ((lean_object*)(l_Std_DHashMap_Internal_computeSize___redArg___closed__6));
v___x_1680_ = ((lean_object*)(l_Std_DHashMap_Internal_computeSize___redArg___closed__7));
v___x_1681_ = ((lean_object*)(l_Std_DHashMap_Internal_computeSize___redArg___closed__9));
v_buckets_1682_ = lean_ctor_get(v_m_u2082_1674_, 1);
lean_inc_ref(v_buckets_1682_);
lean_dec_ref(v_m_u2082_1674_);
v___x_1683_ = lean_unsigned_to_nat(0u);
v___x_1684_ = lean_obj_once(&l_Std_DHashMap_Internal_Raw_u2080_interSmaller___redArg___closed__1, &l_Std_DHashMap_Internal_Raw_u2080_interSmaller___redArg___closed__1_once, _init_l_Std_DHashMap_Internal_Raw_u2080_interSmaller___redArg___closed__1);
v___x_1685_ = lean_array_get_size(v_buckets_1682_);
v___x_1686_ = lean_nat_dec_lt(v___x_1683_, v___x_1685_);
if (v___x_1686_ == 0)
{
lean_dec_ref(v_buckets_1682_);
lean_dec_ref(v_m_u2081_1673_);
lean_dec_ref(v_inst_1672_);
lean_dec_ref(v_inst_1671_);
return v___x_1684_;
}
else
{
lean_object* v___f_1687_; lean_object* v___f_1688_; size_t v___x_1689_; size_t v___x_1690_; lean_object* v___x_1691_; 
v___f_1687_ = lean_alloc_closure((void*)(l_Std_DHashMap_Internal_Raw_u2080_interSmaller___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_1687_, 0, v_inst_1671_);
lean_closure_set(v___f_1687_, 1, v_inst_1672_);
lean_closure_set(v___f_1687_, 2, v_m_u2081_1673_);
v___f_1688_ = lean_alloc_closure((void*)(l_Std_DHashMap_Internal_Raw_u2080_interSmaller___redArg___lam__1), 9, 7);
lean_closure_set(v___f_1688_, 0, v___x_1680_);
lean_closure_set(v___f_1688_, 1, v___f_1675_);
lean_closure_set(v___f_1688_, 2, v___f_1676_);
lean_closure_set(v___f_1688_, 3, v___f_1677_);
lean_closure_set(v___f_1688_, 4, v___f_1678_);
lean_closure_set(v___f_1688_, 5, v___f_1679_);
lean_closure_set(v___f_1688_, 6, v___f_1687_);
v___x_1689_ = ((size_t)0ULL);
v___x_1690_ = lean_usize_of_nat(v___x_1685_);
v___x_1691_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_1681_, v___f_1688_, v_buckets_1682_, v___x_1689_, v___x_1690_, v___x_1684_);
return v___x_1691_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_interSmaller(lean_object* v_00_u03b1_1692_, lean_object* v_00_u03b2_1693_, lean_object* v_inst_1694_, lean_object* v_inst_1695_, lean_object* v_m_u2081_1696_, lean_object* v_m_u2082_1697_){
_start:
{
lean_object* v___x_1698_; 
v___x_1698_ = l_Std_DHashMap_Internal_Raw_u2080_interSmaller___redArg(v_inst_1694_, v_inst_1695_, v_m_u2081_1696_, v_m_u2082_1697_);
return v___x_1698_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_union___redArg___lam__0(lean_object* v_inst_1699_, lean_object* v_inst_1700_, lean_object* v_a_1701_, lean_object* v_b_1702_, lean_object* v_acc_1703_){
_start:
{
lean_object* v_r_1704_; lean_object* v___x_1705_; 
v_r_1704_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___redArg(v_inst_1699_, v_inst_1700_, v_acc_1703_, v_a_1701_, v_b_1702_);
v___x_1705_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1705_, 0, v_r_1704_);
return v___x_1705_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_union___redArg___lam__1(lean_object* v___x_1706_, lean_object* v___f_1707_, lean_object* v_a_1708_, lean_object* v_x_1709_, lean_object* v___y_1710_){
_start:
{
lean_object* v___x_1711_; 
v___x_1711_ = l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go(lean_box(0), lean_box(0), lean_box(0), lean_box(0), v___x_1706_, v___f_1707_, v_a_1708_, v___y_1710_);
return v___x_1711_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_union___redArg(lean_object* v_inst_1714_, lean_object* v_inst_1715_, lean_object* v_m_u2081_1716_, lean_object* v_m_u2082_1717_){
_start:
{
lean_object* v___x_1718_; lean_object* v_size_1719_; lean_object* v_buckets_1720_; lean_object* v_size_1721_; uint8_t v___x_1722_; 
v___x_1718_ = ((lean_object*)(l_Std_DHashMap_Internal_computeSize___redArg___closed__9));
v_size_1719_ = lean_ctor_get(v_m_u2081_1716_, 0);
v_buckets_1720_ = lean_ctor_get(v_m_u2081_1716_, 1);
v_size_1721_ = lean_ctor_get(v_m_u2082_1717_, 0);
v___x_1722_ = lean_nat_dec_le(v_size_1719_, v_size_1721_);
if (v___x_1722_ == 0)
{
lean_object* v___f_1723_; lean_object* v___x_1724_; 
v___f_1723_ = ((lean_object*)(l_Std_DHashMap_Internal_Raw_u2080_union___redArg___closed__0));
v___x_1724_ = l_Std_DHashMap_Internal_Raw_u2080_insertMany___redArg(v___f_1723_, v_inst_1714_, v_inst_1715_, v_m_u2081_1716_, v_m_u2082_1717_);
return v___x_1724_;
}
else
{
lean_object* v___f_1725_; lean_object* v___f_1726_; size_t v_sz_1727_; size_t v___x_1728_; lean_object* v___x_1729_; 
lean_inc_ref(v_buckets_1720_);
lean_dec_ref(v_m_u2081_1716_);
v___f_1725_ = lean_alloc_closure((void*)(l_Std_DHashMap_Internal_Raw_u2080_union___redArg___lam__0), 5, 2);
lean_closure_set(v___f_1725_, 0, v_inst_1714_);
lean_closure_set(v___f_1725_, 1, v_inst_1715_);
v___f_1726_ = lean_alloc_closure((void*)(l_Std_DHashMap_Internal_Raw_u2080_union___redArg___lam__1), 5, 2);
lean_closure_set(v___f_1726_, 0, v___x_1718_);
lean_closure_set(v___f_1726_, 1, v___f_1725_);
v_sz_1727_ = lean_array_size(v_buckets_1720_);
v___x_1728_ = ((size_t)0ULL);
v___x_1729_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_1718_, v_buckets_1720_, v___f_1726_, v_sz_1727_, v___x_1728_, v_m_u2082_1717_);
return v___x_1729_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_union(lean_object* v_00_u03b1_1730_, lean_object* v_00_u03b2_1731_, lean_object* v_inst_1732_, lean_object* v_inst_1733_, lean_object* v_m_u2081_1734_, lean_object* v_m_u2082_1735_){
_start:
{
lean_object* v___x_1736_; lean_object* v_size_1737_; lean_object* v_buckets_1738_; lean_object* v_size_1739_; uint8_t v___x_1740_; 
v___x_1736_ = ((lean_object*)(l_Std_DHashMap_Internal_computeSize___redArg___closed__9));
v_size_1737_ = lean_ctor_get(v_m_u2081_1734_, 0);
v_buckets_1738_ = lean_ctor_get(v_m_u2081_1734_, 1);
v_size_1739_ = lean_ctor_get(v_m_u2082_1735_, 0);
v___x_1740_ = lean_nat_dec_le(v_size_1737_, v_size_1739_);
if (v___x_1740_ == 0)
{
lean_object* v___f_1741_; lean_object* v___x_1742_; 
v___f_1741_ = ((lean_object*)(l_Std_DHashMap_Internal_Raw_u2080_union___redArg___closed__0));
v___x_1742_ = l_Std_DHashMap_Internal_Raw_u2080_insertMany___redArg(v___f_1741_, v_inst_1732_, v_inst_1733_, v_m_u2081_1734_, v_m_u2082_1735_);
return v___x_1742_;
}
else
{
lean_object* v___f_1743_; lean_object* v___f_1744_; size_t v_sz_1745_; size_t v___x_1746_; lean_object* v___x_1747_; 
lean_inc_ref(v_buckets_1738_);
lean_dec_ref(v_m_u2081_1734_);
v___f_1743_ = lean_alloc_closure((void*)(l_Std_DHashMap_Internal_Raw_u2080_union___redArg___lam__0), 5, 2);
lean_closure_set(v___f_1743_, 0, v_inst_1732_);
lean_closure_set(v___f_1743_, 1, v_inst_1733_);
v___f_1744_ = lean_alloc_closure((void*)(l_Std_DHashMap_Internal_Raw_u2080_union___redArg___lam__1), 5, 2);
lean_closure_set(v___f_1744_, 0, v___x_1736_);
lean_closure_set(v___f_1744_, 1, v___f_1743_);
v_sz_1745_ = lean_array_size(v_buckets_1738_);
v___x_1746_ = ((size_t)0ULL);
v___x_1747_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_1736_, v_buckets_1738_, v___f_1744_, v_sz_1745_, v___x_1746_, v_m_u2082_1735_);
return v___x_1747_;
}
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_inter___redArg___lam__0(lean_object* v_inst_1748_, lean_object* v_inst_1749_, lean_object* v_m_u2082_1750_, lean_object* v_k_1751_, lean_object* v_x_1752_){
_start:
{
uint8_t v___x_1753_; 
v___x_1753_ = l_Std_DHashMap_Internal_Raw_u2080_contains___redArg(v_inst_1748_, v_inst_1749_, v_m_u2082_1750_, v_k_1751_);
return v___x_1753_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_inter___redArg___lam__0___boxed(lean_object* v_inst_1754_, lean_object* v_inst_1755_, lean_object* v_m_u2082_1756_, lean_object* v_k_1757_, lean_object* v_x_1758_){
_start:
{
uint8_t v_res_1759_; lean_object* v_r_1760_; 
v_res_1759_ = l_Std_DHashMap_Internal_Raw_u2080_inter___redArg___lam__0(v_inst_1754_, v_inst_1755_, v_m_u2082_1756_, v_k_1757_, v_x_1758_);
lean_dec(v_x_1758_);
lean_dec_ref(v_m_u2082_1756_);
v_r_1760_ = lean_box(v_res_1759_);
return v_r_1760_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_inter___redArg(lean_object* v_inst_1761_, lean_object* v_inst_1762_, lean_object* v_m_u2081_1763_, lean_object* v_m_u2082_1764_){
_start:
{
lean_object* v_size_1765_; lean_object* v_size_1766_; uint8_t v___x_1767_; 
v_size_1765_ = lean_ctor_get(v_m_u2081_1763_, 0);
v_size_1766_ = lean_ctor_get(v_m_u2082_1764_, 0);
v___x_1767_ = lean_nat_dec_le(v_size_1765_, v_size_1766_);
if (v___x_1767_ == 0)
{
lean_object* v___x_1768_; 
v___x_1768_ = l_Std_DHashMap_Internal_Raw_u2080_interSmaller___redArg(v_inst_1761_, v_inst_1762_, v_m_u2081_1763_, v_m_u2082_1764_);
return v___x_1768_;
}
else
{
lean_object* v___f_1769_; lean_object* v___x_1770_; 
v___f_1769_ = lean_alloc_closure((void*)(l_Std_DHashMap_Internal_Raw_u2080_inter___redArg___lam__0___boxed), 5, 3);
lean_closure_set(v___f_1769_, 0, v_inst_1761_);
lean_closure_set(v___f_1769_, 1, v_inst_1762_);
lean_closure_set(v___f_1769_, 2, v_m_u2082_1764_);
v___x_1770_ = l_Std_DHashMap_Internal_Raw_u2080_filter___redArg(v___f_1769_, v_m_u2081_1763_);
return v___x_1770_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_inter(lean_object* v_00_u03b1_1771_, lean_object* v_00_u03b2_1772_, lean_object* v_inst_1773_, lean_object* v_inst_1774_, lean_object* v_m_u2081_1775_, lean_object* v_m_u2082_1776_){
_start:
{
lean_object* v___x_1777_; 
v___x_1777_ = l_Std_DHashMap_Internal_Raw_u2080_inter___redArg(v_inst_1773_, v_inst_1774_, v_m_u2081_1775_, v_m_u2082_1776_);
return v___x_1777_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_beq___redArg___lam__0(lean_object* v_inst_1778_, lean_object* v_inst_1779_, lean_object* v_inst_1780_, lean_object* v_m_u2082_1781_, uint8_t v___x_1782_, lean_object* v___x_1783_, lean_object* v___x_1784_, lean_object* v_a_1785_, lean_object* v_b_1786_, lean_object* v_acc_1787_){
_start:
{
lean_object* v___x_1788_; lean_object* v___x_1789_; lean_object* v___x_1790_; uint8_t v___x_1791_; 
lean_inc(v_a_1785_);
v___x_1788_ = lean_apply_1(v_inst_1778_, v_a_1785_);
v___x_1789_ = l_Std_DHashMap_Internal_Raw_u2080_get_x3f___redArg(v_inst_1779_, v_inst_1780_, v_m_u2082_1781_, v_a_1785_);
v___x_1790_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1790_, 0, v_b_1786_);
v___x_1791_ = l_instBEqOption_beq___redArg(v___x_1788_, v___x_1789_, v___x_1790_);
if (v___x_1791_ == 0)
{
lean_object* v___x_1792_; lean_object* v___x_1793_; lean_object* v___x_1794_; lean_object* v___x_1795_; 
lean_dec_ref(v___x_1784_);
v___x_1792_ = lean_box(v___x_1782_);
v___x_1793_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1793_, 0, v___x_1792_);
v___x_1794_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1794_, 0, v___x_1793_);
lean_ctor_set(v___x_1794_, 1, v___x_1783_);
v___x_1795_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1795_, 0, v___x_1794_);
return v___x_1795_;
}
else
{
lean_object* v___x_1796_; 
v___x_1796_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1796_, 0, v___x_1784_);
return v___x_1796_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_beq___redArg___lam__0___boxed(lean_object* v_inst_1797_, lean_object* v_inst_1798_, lean_object* v_inst_1799_, lean_object* v_m_u2082_1800_, lean_object* v___x_1801_, lean_object* v___x_1802_, lean_object* v___x_1803_, lean_object* v_a_1804_, lean_object* v_b_1805_, lean_object* v_acc_1806_){
_start:
{
uint8_t v___x_238__boxed_1807_; lean_object* v_res_1808_; 
v___x_238__boxed_1807_ = lean_unbox(v___x_1801_);
v_res_1808_ = l_Std_DHashMap_Internal_Raw_u2080_beq___redArg___lam__0(v_inst_1797_, v_inst_1798_, v_inst_1799_, v_m_u2082_1800_, v___x_238__boxed_1807_, v___x_1802_, v___x_1803_, v_a_1804_, v_b_1805_, v_acc_1806_);
lean_dec_ref(v_acc_1806_);
lean_dec_ref(v_m_u2082_1800_);
return v_res_1808_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_beq___redArg___lam__1(lean_object* v___x_1809_, lean_object* v___f_1810_, lean_object* v_a_1811_, lean_object* v_x_1812_, lean_object* v___y_1813_){
_start:
{
lean_object* v___x_1814_; 
v___x_1814_ = l___private_Std_Data_DHashMap_Internal_AssocList_Basic_0__Std_DHashMap_Internal_AssocList_forInStep_go(lean_box(0), lean_box(0), lean_box(0), lean_box(0), v___x_1809_, v___f_1810_, v_a_1811_, v___y_1813_);
return v___x_1814_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_beq___redArg(lean_object* v_inst_1818_, lean_object* v_inst_1819_, lean_object* v_inst_1820_, lean_object* v_m_u2081_1821_, lean_object* v_m_u2082_1822_){
_start:
{
lean_object* v_size_1823_; lean_object* v_buckets_1824_; lean_object* v_size_1825_; uint8_t v___x_1826_; 
v_size_1823_ = lean_ctor_get(v_m_u2081_1821_, 0);
lean_inc(v_size_1823_);
v_buckets_1824_ = lean_ctor_get(v_m_u2081_1821_, 1);
lean_inc_ref(v_buckets_1824_);
lean_dec_ref(v_m_u2081_1821_);
v_size_1825_ = lean_ctor_get(v_m_u2082_1822_, 0);
v___x_1826_ = lean_nat_dec_eq(v_size_1823_, v_size_1825_);
lean_dec(v_size_1823_);
if (v___x_1826_ == 0)
{
lean_dec_ref(v_buckets_1824_);
lean_dec_ref(v_m_u2082_1822_);
lean_dec_ref(v_inst_1820_);
lean_dec_ref(v_inst_1819_);
lean_dec_ref(v_inst_1818_);
return v___x_1826_;
}
else
{
uint8_t v___x_1827_; lean_object* v___x_1828_; lean_object* v___x_1829_; lean_object* v___x_1830_; lean_object* v___x_1831_; lean_object* v___f_1832_; lean_object* v___f_1833_; size_t v_sz_1834_; size_t v___x_1835_; lean_object* v___x_1836_; lean_object* v_fst_1837_; 
v___x_1827_ = 0;
v___x_1828_ = ((lean_object*)(l_Std_DHashMap_Internal_computeSize___redArg___closed__9));
v___x_1829_ = lean_box(0);
v___x_1830_ = ((lean_object*)(l_Std_DHashMap_Internal_Raw_u2080_beq___redArg___closed__0));
v___x_1831_ = lean_box(v___x_1827_);
v___f_1832_ = lean_alloc_closure((void*)(l_Std_DHashMap_Internal_Raw_u2080_beq___redArg___lam__0___boxed), 10, 7);
lean_closure_set(v___f_1832_, 0, v_inst_1820_);
lean_closure_set(v___f_1832_, 1, v_inst_1818_);
lean_closure_set(v___f_1832_, 2, v_inst_1819_);
lean_closure_set(v___f_1832_, 3, v_m_u2082_1822_);
lean_closure_set(v___f_1832_, 4, v___x_1831_);
lean_closure_set(v___f_1832_, 5, v___x_1829_);
lean_closure_set(v___f_1832_, 6, v___x_1830_);
v___f_1833_ = lean_alloc_closure((void*)(l_Std_DHashMap_Internal_Raw_u2080_beq___redArg___lam__1), 5, 2);
lean_closure_set(v___f_1833_, 0, v___x_1828_);
lean_closure_set(v___f_1833_, 1, v___f_1832_);
v_sz_1834_ = lean_array_size(v_buckets_1824_);
v___x_1835_ = ((size_t)0ULL);
v___x_1836_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_1828_, v_buckets_1824_, v___f_1833_, v_sz_1834_, v___x_1835_, v___x_1830_);
v_fst_1837_ = lean_ctor_get(v___x_1836_, 0);
lean_inc(v_fst_1837_);
lean_dec(v___x_1836_);
if (lean_obj_tag(v_fst_1837_) == 0)
{
return v___x_1826_;
}
else
{
lean_object* v_val_1838_; uint8_t v___x_1839_; 
v_val_1838_ = lean_ctor_get(v_fst_1837_, 0);
lean_inc(v_val_1838_);
lean_dec_ref_known(v_fst_1837_, 1);
v___x_1839_ = lean_unbox(v_val_1838_);
lean_dec(v_val_1838_);
return v___x_1839_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_beq___redArg___boxed(lean_object* v_inst_1840_, lean_object* v_inst_1841_, lean_object* v_inst_1842_, lean_object* v_m_u2081_1843_, lean_object* v_m_u2082_1844_){
_start:
{
uint8_t v_res_1845_; lean_object* v_r_1846_; 
v_res_1845_ = l_Std_DHashMap_Internal_Raw_u2080_beq___redArg(v_inst_1840_, v_inst_1841_, v_inst_1842_, v_m_u2081_1843_, v_m_u2082_1844_);
v_r_1846_ = lean_box(v_res_1845_);
return v_r_1846_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_beq(lean_object* v_00_u03b1_1847_, lean_object* v_00_u03b2_1848_, lean_object* v_inst_1849_, lean_object* v_inst_1850_, lean_object* v_inst_1851_, lean_object* v_inst_1852_, lean_object* v_m_u2081_1853_, lean_object* v_m_u2082_1854_){
_start:
{
uint8_t v___x_1855_; 
v___x_1855_ = l_Std_DHashMap_Internal_Raw_u2080_beq___redArg(v_inst_1849_, v_inst_1851_, v_inst_1852_, v_m_u2081_1853_, v_m_u2082_1854_);
return v___x_1855_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_beq___boxed(lean_object* v_00_u03b1_1856_, lean_object* v_00_u03b2_1857_, lean_object* v_inst_1858_, lean_object* v_inst_1859_, lean_object* v_inst_1860_, lean_object* v_inst_1861_, lean_object* v_m_u2081_1862_, lean_object* v_m_u2082_1863_){
_start:
{
uint8_t v_res_1864_; lean_object* v_r_1865_; 
v_res_1864_ = l_Std_DHashMap_Internal_Raw_u2080_beq(v_00_u03b1_1856_, v_00_u03b2_1857_, v_inst_1858_, v_inst_1859_, v_inst_1860_, v_inst_1861_, v_m_u2081_1862_, v_m_u2082_1863_);
v_r_1865_ = lean_box(v_res_1864_);
return v_r_1865_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_diff___redArg___lam__0(lean_object* v_inst_1866_, lean_object* v_inst_1867_, lean_object* v_m_u2082_1868_, uint8_t v___x_1869_, lean_object* v_k_1870_, lean_object* v_x_1871_){
_start:
{
uint8_t v___x_1872_; 
v___x_1872_ = l_Std_DHashMap_Internal_Raw_u2080_contains___redArg(v_inst_1866_, v_inst_1867_, v_m_u2082_1868_, v_k_1870_);
if (v___x_1872_ == 0)
{
return v___x_1869_;
}
else
{
uint8_t v___x_1873_; 
v___x_1873_ = 0;
return v___x_1873_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_diff___redArg___lam__0___boxed(lean_object* v_inst_1874_, lean_object* v_inst_1875_, lean_object* v_m_u2082_1876_, lean_object* v___x_1877_, lean_object* v_k_1878_, lean_object* v_x_1879_){
_start:
{
uint8_t v___x_71__boxed_1880_; uint8_t v_res_1881_; lean_object* v_r_1882_; 
v___x_71__boxed_1880_ = lean_unbox(v___x_1877_);
v_res_1881_ = l_Std_DHashMap_Internal_Raw_u2080_diff___redArg___lam__0(v_inst_1874_, v_inst_1875_, v_m_u2082_1876_, v___x_71__boxed_1880_, v_k_1878_, v_x_1879_);
lean_dec(v_x_1879_);
lean_dec_ref(v_m_u2082_1876_);
v_r_1882_ = lean_box(v_res_1881_);
return v_r_1882_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_diff___redArg(lean_object* v_inst_1883_, lean_object* v_inst_1884_, lean_object* v_m_u2081_1885_, lean_object* v_m_u2082_1886_){
_start:
{
lean_object* v_size_1887_; lean_object* v_size_1888_; uint8_t v___x_1889_; 
v_size_1887_ = lean_ctor_get(v_m_u2081_1885_, 0);
v_size_1888_ = lean_ctor_get(v_m_u2082_1886_, 0);
v___x_1889_ = lean_nat_dec_le(v_size_1887_, v_size_1888_);
if (v___x_1889_ == 0)
{
lean_object* v___f_1890_; lean_object* v___x_1891_; 
v___f_1890_ = ((lean_object*)(l_Std_DHashMap_Internal_Raw_u2080_union___redArg___closed__0));
v___x_1891_ = l_Std_DHashMap_Internal_Raw_u2080_eraseManyEntries___redArg(v___f_1890_, v_inst_1883_, v_inst_1884_, v_m_u2081_1885_, v_m_u2082_1886_);
return v___x_1891_;
}
else
{
lean_object* v___x_1892_; lean_object* v___f_1893_; lean_object* v___x_1894_; 
v___x_1892_ = lean_box(v___x_1889_);
v___f_1893_ = lean_alloc_closure((void*)(l_Std_DHashMap_Internal_Raw_u2080_diff___redArg___lam__0___boxed), 6, 4);
lean_closure_set(v___f_1893_, 0, v_inst_1883_);
lean_closure_set(v___f_1893_, 1, v_inst_1884_);
lean_closure_set(v___f_1893_, 2, v_m_u2082_1886_);
lean_closure_set(v___f_1893_, 3, v___x_1892_);
v___x_1894_ = l_Std_DHashMap_Internal_Raw_u2080_filter___redArg(v___f_1893_, v_m_u2081_1885_);
return v___x_1894_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_diff(lean_object* v_00_u03b1_1895_, lean_object* v_00_u03b2_1896_, lean_object* v_inst_1897_, lean_object* v_inst_1898_, lean_object* v_m_u2081_1899_, lean_object* v_m_u2082_1900_){
_start:
{
lean_object* v_size_1901_; lean_object* v_size_1902_; uint8_t v___x_1903_; 
v_size_1901_ = lean_ctor_get(v_m_u2081_1899_, 0);
v_size_1902_ = lean_ctor_get(v_m_u2082_1900_, 0);
v___x_1903_ = lean_nat_dec_le(v_size_1901_, v_size_1902_);
if (v___x_1903_ == 0)
{
lean_object* v___f_1904_; lean_object* v___x_1905_; 
v___f_1904_ = ((lean_object*)(l_Std_DHashMap_Internal_Raw_u2080_union___redArg___closed__0));
v___x_1905_ = l_Std_DHashMap_Internal_Raw_u2080_eraseManyEntries___redArg(v___f_1904_, v_inst_1897_, v_inst_1898_, v_m_u2081_1899_, v_m_u2082_1900_);
return v___x_1905_;
}
else
{
lean_object* v___x_1906_; lean_object* v___f_1907_; lean_object* v___x_1908_; 
v___x_1906_ = lean_box(v___x_1903_);
v___f_1907_ = lean_alloc_closure((void*)(l_Std_DHashMap_Internal_Raw_u2080_diff___redArg___lam__0___boxed), 6, 4);
lean_closure_set(v___f_1907_, 0, v_inst_1897_);
lean_closure_set(v___f_1907_, 1, v_inst_1898_);
lean_closure_set(v___f_1907_, 2, v_m_u2082_1900_);
lean_closure_set(v___f_1907_, 3, v___x_1906_);
v___x_1908_ = l_Std_DHashMap_Internal_Raw_u2080_filter___redArg(v___f_1907_, v_m_u2081_1899_);
return v___x_1908_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___redArg(lean_object* v_inst_1909_, lean_object* v_inst_1910_, lean_object* v_m_1911_, lean_object* v_a_1912_){
_start:
{
lean_object* v_buckets_1913_; lean_object* v___x_1914_; lean_object* v___x_1915_; uint64_t v___x_1916_; uint64_t v___x_1917_; uint64_t v___x_1918_; uint64_t v___x_1919_; uint64_t v_fold_1920_; uint64_t v___x_1921_; uint64_t v___x_1922_; uint64_t v___x_1923_; size_t v___x_1924_; size_t v___x_1925_; size_t v___x_1926_; size_t v___x_1927_; size_t v___x_1928_; lean_object* v___x_1929_; lean_object* v___x_1930_; 
v_buckets_1913_ = lean_ctor_get(v_m_1911_, 1);
v___x_1914_ = lean_array_get_size(v_buckets_1913_);
lean_inc(v_a_1912_);
v___x_1915_ = lean_apply_1(v_inst_1910_, v_a_1912_);
v___x_1916_ = 32ULL;
v___x_1917_ = lean_unbox_uint64(v___x_1915_);
v___x_1918_ = lean_uint64_shift_right(v___x_1917_, v___x_1916_);
v___x_1919_ = lean_unbox_uint64(v___x_1915_);
lean_dec_ref(v___x_1915_);
v_fold_1920_ = lean_uint64_xor(v___x_1919_, v___x_1918_);
v___x_1921_ = 16ULL;
v___x_1922_ = lean_uint64_shift_right(v_fold_1920_, v___x_1921_);
v___x_1923_ = lean_uint64_xor(v_fold_1920_, v___x_1922_);
v___x_1924_ = lean_uint64_to_usize(v___x_1923_);
v___x_1925_ = lean_usize_of_nat(v___x_1914_);
v___x_1926_ = ((size_t)1ULL);
v___x_1927_ = lean_usize_sub(v___x_1925_, v___x_1926_);
v___x_1928_ = lean_usize_land(v___x_1924_, v___x_1927_);
v___x_1929_ = lean_array_uget_borrowed(v_buckets_1913_, v___x_1928_);
lean_inc(v___x_1929_);
v___x_1930_ = l_Std_DHashMap_Internal_AssocList_get_x3f___redArg(v_inst_1909_, v_a_1912_, v___x_1929_);
return v___x_1930_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___redArg___boxed(lean_object* v_inst_1931_, lean_object* v_inst_1932_, lean_object* v_m_1933_, lean_object* v_a_1934_){
_start:
{
lean_object* v_res_1935_; 
v_res_1935_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___redArg(v_inst_1931_, v_inst_1932_, v_m_1933_, v_a_1934_);
lean_dec_ref(v_m_1933_);
return v_res_1935_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f(lean_object* v_00_u03b1_1936_, lean_object* v_00_u03b2_1937_, lean_object* v_inst_1938_, lean_object* v_inst_1939_, lean_object* v_m_1940_, lean_object* v_a_1941_){
_start:
{
lean_object* v___x_1942_; 
v___x_1942_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___redArg(v_inst_1938_, v_inst_1939_, v_m_1940_, v_a_1941_);
return v___x_1942_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___boxed(lean_object* v_00_u03b1_1943_, lean_object* v_00_u03b2_1944_, lean_object* v_inst_1945_, lean_object* v_inst_1946_, lean_object* v_m_1947_, lean_object* v_a_1948_){
_start:
{
lean_object* v_res_1949_; 
v_res_1949_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f(v_00_u03b1_1943_, v_00_u03b2_1944_, v_inst_1945_, v_inst_1946_, v_m_1947_, v_a_1948_);
lean_dec_ref(v_m_1947_);
return v_res_1949_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_beq___redArg___lam__0(lean_object* v_inst_1950_, lean_object* v_inst_1951_, lean_object* v_m_u2082_1952_, lean_object* v_inst_1953_, uint8_t v___x_1954_, lean_object* v___x_1955_, lean_object* v___x_1956_, lean_object* v_a_1957_, lean_object* v_b_1958_, lean_object* v_acc_1959_){
_start:
{
lean_object* v___x_1960_; lean_object* v___x_1961_; uint8_t v___x_1962_; 
v___x_1960_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___redArg(v_inst_1950_, v_inst_1951_, v_m_u2082_1952_, v_a_1957_);
v___x_1961_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1961_, 0, v_b_1958_);
v___x_1962_ = l_instBEqOption_beq___redArg(v_inst_1953_, v___x_1960_, v___x_1961_);
if (v___x_1962_ == 0)
{
lean_object* v___x_1963_; lean_object* v___x_1964_; lean_object* v___x_1965_; lean_object* v___x_1966_; 
lean_dec_ref(v___x_1956_);
v___x_1963_ = lean_box(v___x_1954_);
v___x_1964_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1964_, 0, v___x_1963_);
v___x_1965_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1965_, 0, v___x_1964_);
lean_ctor_set(v___x_1965_, 1, v___x_1955_);
v___x_1966_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1966_, 0, v___x_1965_);
return v___x_1966_;
}
else
{
lean_object* v___x_1967_; 
v___x_1967_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1967_, 0, v___x_1956_);
return v___x_1967_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_beq___redArg___lam__0___boxed(lean_object* v_inst_1968_, lean_object* v_inst_1969_, lean_object* v_m_u2082_1970_, lean_object* v_inst_1971_, lean_object* v___x_1972_, lean_object* v___x_1973_, lean_object* v___x_1974_, lean_object* v_a_1975_, lean_object* v_b_1976_, lean_object* v_acc_1977_){
_start:
{
uint8_t v___x_231__boxed_1978_; lean_object* v_res_1979_; 
v___x_231__boxed_1978_ = lean_unbox(v___x_1972_);
v_res_1979_ = l_Std_DHashMap_Internal_Raw_u2080_Const_beq___redArg___lam__0(v_inst_1968_, v_inst_1969_, v_m_u2082_1970_, v_inst_1971_, v___x_231__boxed_1978_, v___x_1973_, v___x_1974_, v_a_1975_, v_b_1976_, v_acc_1977_);
lean_dec_ref(v_acc_1977_);
lean_dec_ref(v_m_u2082_1970_);
return v_res_1979_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_Const_beq___redArg(lean_object* v_inst_1980_, lean_object* v_inst_1981_, lean_object* v_inst_1982_, lean_object* v_m_u2081_1983_, lean_object* v_m_u2082_1984_){
_start:
{
lean_object* v_size_1985_; lean_object* v_buckets_1986_; lean_object* v_size_1987_; uint8_t v___x_1988_; 
v_size_1985_ = lean_ctor_get(v_m_u2081_1983_, 0);
lean_inc(v_size_1985_);
v_buckets_1986_ = lean_ctor_get(v_m_u2081_1983_, 1);
lean_inc_ref(v_buckets_1986_);
lean_dec_ref(v_m_u2081_1983_);
v_size_1987_ = lean_ctor_get(v_m_u2082_1984_, 0);
v___x_1988_ = lean_nat_dec_eq(v_size_1985_, v_size_1987_);
lean_dec(v_size_1985_);
if (v___x_1988_ == 0)
{
lean_dec_ref(v_buckets_1986_);
lean_dec_ref(v_m_u2082_1984_);
lean_dec_ref(v_inst_1982_);
lean_dec_ref(v_inst_1981_);
lean_dec_ref(v_inst_1980_);
return v___x_1988_;
}
else
{
uint8_t v___x_1989_; lean_object* v___x_1990_; lean_object* v___x_1991_; lean_object* v___x_1992_; lean_object* v___x_1993_; lean_object* v___f_1994_; lean_object* v___f_1995_; size_t v_sz_1996_; size_t v___x_1997_; lean_object* v___x_1998_; lean_object* v_fst_1999_; 
v___x_1989_ = 0;
v___x_1990_ = ((lean_object*)(l_Std_DHashMap_Internal_computeSize___redArg___closed__9));
v___x_1991_ = lean_box(0);
v___x_1992_ = ((lean_object*)(l_Std_DHashMap_Internal_Raw_u2080_beq___redArg___closed__0));
v___x_1993_ = lean_box(v___x_1989_);
v___f_1994_ = lean_alloc_closure((void*)(l_Std_DHashMap_Internal_Raw_u2080_Const_beq___redArg___lam__0___boxed), 10, 7);
lean_closure_set(v___f_1994_, 0, v_inst_1980_);
lean_closure_set(v___f_1994_, 1, v_inst_1981_);
lean_closure_set(v___f_1994_, 2, v_m_u2082_1984_);
lean_closure_set(v___f_1994_, 3, v_inst_1982_);
lean_closure_set(v___f_1994_, 4, v___x_1993_);
lean_closure_set(v___f_1994_, 5, v___x_1991_);
lean_closure_set(v___f_1994_, 6, v___x_1992_);
v___f_1995_ = lean_alloc_closure((void*)(l_Std_DHashMap_Internal_Raw_u2080_beq___redArg___lam__1), 5, 2);
lean_closure_set(v___f_1995_, 0, v___x_1990_);
lean_closure_set(v___f_1995_, 1, v___f_1994_);
v_sz_1996_ = lean_array_size(v_buckets_1986_);
v___x_1997_ = ((size_t)0ULL);
v___x_1998_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_1990_, v_buckets_1986_, v___f_1995_, v_sz_1996_, v___x_1997_, v___x_1992_);
v_fst_1999_ = lean_ctor_get(v___x_1998_, 0);
lean_inc(v_fst_1999_);
lean_dec(v___x_1998_);
if (lean_obj_tag(v_fst_1999_) == 0)
{
return v___x_1988_;
}
else
{
lean_object* v_val_2000_; uint8_t v___x_2001_; 
v_val_2000_ = lean_ctor_get(v_fst_1999_, 0);
lean_inc(v_val_2000_);
lean_dec_ref_known(v_fst_1999_, 1);
v___x_2001_ = lean_unbox(v_val_2000_);
lean_dec(v_val_2000_);
return v___x_2001_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_beq___redArg___boxed(lean_object* v_inst_2002_, lean_object* v_inst_2003_, lean_object* v_inst_2004_, lean_object* v_m_u2081_2005_, lean_object* v_m_u2082_2006_){
_start:
{
uint8_t v_res_2007_; lean_object* v_r_2008_; 
v_res_2007_ = l_Std_DHashMap_Internal_Raw_u2080_Const_beq___redArg(v_inst_2002_, v_inst_2003_, v_inst_2004_, v_m_u2081_2005_, v_m_u2082_2006_);
v_r_2008_ = lean_box(v_res_2007_);
return v_r_2008_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_Const_beq(lean_object* v_00_u03b1_2009_, lean_object* v_00_u03b2_2010_, lean_object* v_inst_2011_, lean_object* v_inst_2012_, lean_object* v_inst_2013_, lean_object* v_m_u2081_2014_, lean_object* v_m_u2082_2015_){
_start:
{
uint8_t v___x_2016_; 
v___x_2016_ = l_Std_DHashMap_Internal_Raw_u2080_Const_beq___redArg(v_inst_2011_, v_inst_2012_, v_inst_2013_, v_m_u2081_2014_, v_m_u2082_2015_);
return v___x_2016_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_beq___boxed(lean_object* v_00_u03b1_2017_, lean_object* v_00_u03b2_2018_, lean_object* v_inst_2019_, lean_object* v_inst_2020_, lean_object* v_inst_2021_, lean_object* v_m_u2081_2022_, lean_object* v_m_u2082_2023_){
_start:
{
uint8_t v_res_2024_; lean_object* v_r_2025_; 
v_res_2024_ = l_Std_DHashMap_Internal_Raw_u2080_Const_beq(v_00_u03b1_2017_, v_00_u03b2_2018_, v_inst_2019_, v_inst_2020_, v_inst_2021_, v_m_u2081_2022_, v_m_u2082_2023_);
v_r_2025_ = lean_box(v_res_2024_);
return v_r_2025_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get___redArg(lean_object* v_inst_2026_, lean_object* v_inst_2027_, lean_object* v_m_2028_, lean_object* v_a_2029_){
_start:
{
lean_object* v_buckets_2030_; lean_object* v___x_2031_; lean_object* v___x_2032_; uint64_t v___x_2033_; uint64_t v___x_2034_; uint64_t v___x_2035_; uint64_t v___x_2036_; uint64_t v_fold_2037_; uint64_t v___x_2038_; uint64_t v___x_2039_; uint64_t v___x_2040_; size_t v___x_2041_; size_t v___x_2042_; size_t v___x_2043_; size_t v___x_2044_; size_t v___x_2045_; lean_object* v___x_2046_; lean_object* v___x_2047_; 
v_buckets_2030_ = lean_ctor_get(v_m_2028_, 1);
v___x_2031_ = lean_array_get_size(v_buckets_2030_);
lean_inc(v_a_2029_);
v___x_2032_ = lean_apply_1(v_inst_2027_, v_a_2029_);
v___x_2033_ = 32ULL;
v___x_2034_ = lean_unbox_uint64(v___x_2032_);
v___x_2035_ = lean_uint64_shift_right(v___x_2034_, v___x_2033_);
v___x_2036_ = lean_unbox_uint64(v___x_2032_);
lean_dec_ref(v___x_2032_);
v_fold_2037_ = lean_uint64_xor(v___x_2036_, v___x_2035_);
v___x_2038_ = 16ULL;
v___x_2039_ = lean_uint64_shift_right(v_fold_2037_, v___x_2038_);
v___x_2040_ = lean_uint64_xor(v_fold_2037_, v___x_2039_);
v___x_2041_ = lean_uint64_to_usize(v___x_2040_);
v___x_2042_ = lean_usize_of_nat(v___x_2031_);
v___x_2043_ = ((size_t)1ULL);
v___x_2044_ = lean_usize_sub(v___x_2042_, v___x_2043_);
v___x_2045_ = lean_usize_land(v___x_2041_, v___x_2044_);
v___x_2046_ = lean_array_uget_borrowed(v_buckets_2030_, v___x_2045_);
lean_inc(v___x_2046_);
v___x_2047_ = l_Std_DHashMap_Internal_AssocList_get___redArg(v_inst_2026_, v_a_2029_, v___x_2046_);
return v___x_2047_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get___redArg___boxed(lean_object* v_inst_2048_, lean_object* v_inst_2049_, lean_object* v_m_2050_, lean_object* v_a_2051_){
_start:
{
lean_object* v_res_2052_; 
v_res_2052_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get___redArg(v_inst_2048_, v_inst_2049_, v_m_2050_, v_a_2051_);
lean_dec_ref(v_m_2050_);
return v_res_2052_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get(lean_object* v_00_u03b1_2053_, lean_object* v_00_u03b2_2054_, lean_object* v_inst_2055_, lean_object* v_inst_2056_, lean_object* v_m_2057_, lean_object* v_a_2058_, lean_object* v_hma_2059_){
_start:
{
lean_object* v___x_2060_; 
v___x_2060_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get___redArg(v_inst_2055_, v_inst_2056_, v_m_2057_, v_a_2058_);
return v___x_2060_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get___boxed(lean_object* v_00_u03b1_2061_, lean_object* v_00_u03b2_2062_, lean_object* v_inst_2063_, lean_object* v_inst_2064_, lean_object* v_m_2065_, lean_object* v_a_2066_, lean_object* v_hma_2067_){
_start:
{
lean_object* v_res_2068_; 
v_res_2068_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get(v_00_u03b1_2061_, v_00_u03b2_2062_, v_inst_2063_, v_inst_2064_, v_m_2065_, v_a_2066_, v_hma_2067_);
lean_dec_ref(v_m_2065_);
return v_res_2068_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___redArg(lean_object* v_inst_2069_, lean_object* v_inst_2070_, lean_object* v_m_2071_, lean_object* v_a_2072_, lean_object* v_fallback_2073_){
_start:
{
lean_object* v_buckets_2074_; lean_object* v___x_2075_; lean_object* v___x_2076_; uint64_t v___x_2077_; uint64_t v___x_2078_; uint64_t v___x_2079_; uint64_t v___x_2080_; uint64_t v_fold_2081_; uint64_t v___x_2082_; uint64_t v___x_2083_; uint64_t v___x_2084_; size_t v___x_2085_; size_t v___x_2086_; size_t v___x_2087_; size_t v___x_2088_; size_t v___x_2089_; lean_object* v___x_2090_; lean_object* v___x_2091_; 
v_buckets_2074_ = lean_ctor_get(v_m_2071_, 1);
v___x_2075_ = lean_array_get_size(v_buckets_2074_);
lean_inc(v_a_2072_);
v___x_2076_ = lean_apply_1(v_inst_2070_, v_a_2072_);
v___x_2077_ = 32ULL;
v___x_2078_ = lean_unbox_uint64(v___x_2076_);
v___x_2079_ = lean_uint64_shift_right(v___x_2078_, v___x_2077_);
v___x_2080_ = lean_unbox_uint64(v___x_2076_);
lean_dec_ref(v___x_2076_);
v_fold_2081_ = lean_uint64_xor(v___x_2080_, v___x_2079_);
v___x_2082_ = 16ULL;
v___x_2083_ = lean_uint64_shift_right(v_fold_2081_, v___x_2082_);
v___x_2084_ = lean_uint64_xor(v_fold_2081_, v___x_2083_);
v___x_2085_ = lean_uint64_to_usize(v___x_2084_);
v___x_2086_ = lean_usize_of_nat(v___x_2075_);
v___x_2087_ = ((size_t)1ULL);
v___x_2088_ = lean_usize_sub(v___x_2086_, v___x_2087_);
v___x_2089_ = lean_usize_land(v___x_2085_, v___x_2088_);
v___x_2090_ = lean_array_uget_borrowed(v_buckets_2074_, v___x_2089_);
lean_inc(v___x_2090_);
v___x_2091_ = l_Std_DHashMap_Internal_AssocList_getD___redArg(v_inst_2069_, v_a_2072_, v_fallback_2073_, v___x_2090_);
return v___x_2091_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___redArg___boxed(lean_object* v_inst_2092_, lean_object* v_inst_2093_, lean_object* v_m_2094_, lean_object* v_a_2095_, lean_object* v_fallback_2096_){
_start:
{
lean_object* v_res_2097_; 
v_res_2097_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___redArg(v_inst_2092_, v_inst_2093_, v_m_2094_, v_a_2095_, v_fallback_2096_);
lean_dec(v_fallback_2096_);
lean_dec_ref(v_m_2094_);
return v_res_2097_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD(lean_object* v_00_u03b1_2098_, lean_object* v_00_u03b2_2099_, lean_object* v_inst_2100_, lean_object* v_inst_2101_, lean_object* v_m_2102_, lean_object* v_a_2103_, lean_object* v_fallback_2104_){
_start:
{
lean_object* v___x_2105_; 
v___x_2105_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___redArg(v_inst_2100_, v_inst_2101_, v_m_2102_, v_a_2103_, v_fallback_2104_);
return v___x_2105_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___boxed(lean_object* v_00_u03b1_2106_, lean_object* v_00_u03b2_2107_, lean_object* v_inst_2108_, lean_object* v_inst_2109_, lean_object* v_m_2110_, lean_object* v_a_2111_, lean_object* v_fallback_2112_){
_start:
{
lean_object* v_res_2113_; 
v_res_2113_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD(v_00_u03b1_2106_, v_00_u03b2_2107_, v_inst_2108_, v_inst_2109_, v_m_2110_, v_a_2111_, v_fallback_2112_);
lean_dec(v_fallback_2112_);
lean_dec_ref(v_m_2110_);
return v_res_2113_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x21___redArg(lean_object* v_inst_2114_, lean_object* v_inst_2115_, lean_object* v_inst_2116_, lean_object* v_m_2117_, lean_object* v_a_2118_){
_start:
{
lean_object* v_buckets_2119_; lean_object* v___x_2120_; lean_object* v___x_2121_; uint64_t v___x_2122_; uint64_t v___x_2123_; uint64_t v___x_2124_; uint64_t v___x_2125_; uint64_t v_fold_2126_; uint64_t v___x_2127_; uint64_t v___x_2128_; uint64_t v___x_2129_; size_t v___x_2130_; size_t v___x_2131_; size_t v___x_2132_; size_t v___x_2133_; size_t v___x_2134_; lean_object* v___x_2135_; lean_object* v___x_2136_; 
v_buckets_2119_ = lean_ctor_get(v_m_2117_, 1);
v___x_2120_ = lean_array_get_size(v_buckets_2119_);
lean_inc(v_a_2118_);
v___x_2121_ = lean_apply_1(v_inst_2115_, v_a_2118_);
v___x_2122_ = 32ULL;
v___x_2123_ = lean_unbox_uint64(v___x_2121_);
v___x_2124_ = lean_uint64_shift_right(v___x_2123_, v___x_2122_);
v___x_2125_ = lean_unbox_uint64(v___x_2121_);
lean_dec_ref(v___x_2121_);
v_fold_2126_ = lean_uint64_xor(v___x_2125_, v___x_2124_);
v___x_2127_ = 16ULL;
v___x_2128_ = lean_uint64_shift_right(v_fold_2126_, v___x_2127_);
v___x_2129_ = lean_uint64_xor(v_fold_2126_, v___x_2128_);
v___x_2130_ = lean_uint64_to_usize(v___x_2129_);
v___x_2131_ = lean_usize_of_nat(v___x_2120_);
v___x_2132_ = ((size_t)1ULL);
v___x_2133_ = lean_usize_sub(v___x_2131_, v___x_2132_);
v___x_2134_ = lean_usize_land(v___x_2130_, v___x_2133_);
v___x_2135_ = lean_array_uget_borrowed(v_buckets_2119_, v___x_2134_);
lean_inc(v___x_2135_);
v___x_2136_ = l_Std_DHashMap_Internal_AssocList_get_x21___redArg(v_inst_2114_, v_inst_2116_, v_a_2118_, v___x_2135_);
return v___x_2136_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x21___redArg___boxed(lean_object* v_inst_2137_, lean_object* v_inst_2138_, lean_object* v_inst_2139_, lean_object* v_m_2140_, lean_object* v_a_2141_){
_start:
{
lean_object* v_res_2142_; 
v_res_2142_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x21___redArg(v_inst_2137_, v_inst_2138_, v_inst_2139_, v_m_2140_, v_a_2141_);
lean_dec_ref(v_m_2140_);
lean_dec(v_inst_2139_);
return v_res_2142_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x21(lean_object* v_00_u03b1_2143_, lean_object* v_00_u03b2_2144_, lean_object* v_inst_2145_, lean_object* v_inst_2146_, lean_object* v_inst_2147_, lean_object* v_m_2148_, lean_object* v_a_2149_){
_start:
{
lean_object* v___x_2150_; 
v___x_2150_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x21___redArg(v_inst_2145_, v_inst_2146_, v_inst_2147_, v_m_2148_, v_a_2149_);
return v___x_2150_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x21___boxed(lean_object* v_00_u03b1_2151_, lean_object* v_00_u03b2_2152_, lean_object* v_inst_2153_, lean_object* v_inst_2154_, lean_object* v_inst_2155_, lean_object* v_m_2156_, lean_object* v_a_2157_){
_start:
{
lean_object* v_res_2158_; 
v_res_2158_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x21(v_00_u03b1_2151_, v_00_u03b2_2152_, v_inst_2153_, v_inst_2154_, v_inst_2155_, v_m_2156_, v_a_2157_);
lean_dec_ref(v_m_2156_);
lean_dec(v_inst_2155_);
return v_res_2158_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getThenInsertIfNew_x3f___redArg(lean_object* v_inst_2159_, lean_object* v_inst_2160_, lean_object* v_m_2161_, lean_object* v_a_2162_, lean_object* v_b_2163_){
_start:
{
lean_object* v_size_2164_; lean_object* v_buckets_2165_; lean_object* v___x_2166_; lean_object* v___x_2167_; uint64_t v___x_2168_; uint64_t v___x_2169_; uint64_t v___x_2170_; uint64_t v___x_2171_; uint64_t v_fold_2172_; uint64_t v___x_2173_; uint64_t v___x_2174_; uint64_t v___x_2175_; size_t v___x_2176_; size_t v___x_2177_; size_t v___x_2178_; size_t v___x_2179_; size_t v___x_2180_; lean_object* v_bkt_2181_; lean_object* v___x_2182_; 
v_size_2164_ = lean_ctor_get(v_m_2161_, 0);
v_buckets_2165_ = lean_ctor_get(v_m_2161_, 1);
v___x_2166_ = lean_array_get_size(v_buckets_2165_);
lean_inc_ref(v_inst_2160_);
lean_inc_n(v_a_2162_, 2);
v___x_2167_ = lean_apply_1(v_inst_2160_, v_a_2162_);
v___x_2168_ = 32ULL;
v___x_2169_ = lean_unbox_uint64(v___x_2167_);
v___x_2170_ = lean_uint64_shift_right(v___x_2169_, v___x_2168_);
v___x_2171_ = lean_unbox_uint64(v___x_2167_);
lean_dec_ref(v___x_2167_);
v_fold_2172_ = lean_uint64_xor(v___x_2171_, v___x_2170_);
v___x_2173_ = 16ULL;
v___x_2174_ = lean_uint64_shift_right(v_fold_2172_, v___x_2173_);
v___x_2175_ = lean_uint64_xor(v_fold_2172_, v___x_2174_);
v___x_2176_ = lean_uint64_to_usize(v___x_2175_);
v___x_2177_ = lean_usize_of_nat(v___x_2166_);
v___x_2178_ = ((size_t)1ULL);
v___x_2179_ = lean_usize_sub(v___x_2177_, v___x_2178_);
v___x_2180_ = lean_usize_land(v___x_2176_, v___x_2179_);
v_bkt_2181_ = lean_array_uget_borrowed(v_buckets_2165_, v___x_2180_);
lean_inc(v_bkt_2181_);
v___x_2182_ = l_Std_DHashMap_Internal_AssocList_get_x3f___redArg(v_inst_2159_, v_a_2162_, v_bkt_2181_);
if (lean_obj_tag(v___x_2182_) == 0)
{
lean_object* v___x_2184_; uint8_t v_isShared_2185_; uint8_t v_isSharedCheck_2205_; 
lean_inc_ref(v_buckets_2165_);
lean_inc(v_size_2164_);
v_isSharedCheck_2205_ = !lean_is_exclusive(v_m_2161_);
if (v_isSharedCheck_2205_ == 0)
{
lean_object* v_unused_2206_; lean_object* v_unused_2207_; 
v_unused_2206_ = lean_ctor_get(v_m_2161_, 1);
lean_dec(v_unused_2206_);
v_unused_2207_ = lean_ctor_get(v_m_2161_, 0);
lean_dec(v_unused_2207_);
v___x_2184_ = v_m_2161_;
v_isShared_2185_ = v_isSharedCheck_2205_;
goto v_resetjp_2183_;
}
else
{
lean_dec(v_m_2161_);
v___x_2184_ = lean_box(0);
v_isShared_2185_ = v_isSharedCheck_2205_;
goto v_resetjp_2183_;
}
v_resetjp_2183_:
{
lean_object* v___x_2186_; lean_object* v_size_x27_2187_; lean_object* v___x_2188_; lean_object* v_buckets_x27_2189_; lean_object* v___x_2190_; lean_object* v___x_2191_; lean_object* v___x_2192_; lean_object* v___x_2193_; lean_object* v___x_2194_; uint8_t v___x_2195_; 
v___x_2186_ = lean_unsigned_to_nat(1u);
v_size_x27_2187_ = lean_nat_add(v_size_2164_, v___x_2186_);
lean_dec(v_size_2164_);
lean_inc(v_bkt_2181_);
v___x_2188_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2188_, 0, v_a_2162_);
lean_ctor_set(v___x_2188_, 1, v_b_2163_);
lean_ctor_set(v___x_2188_, 2, v_bkt_2181_);
v_buckets_x27_2189_ = lean_array_uset(v_buckets_2165_, v___x_2180_, v___x_2188_);
v___x_2190_ = lean_unsigned_to_nat(4u);
v___x_2191_ = lean_nat_mul(v_size_x27_2187_, v___x_2190_);
v___x_2192_ = lean_unsigned_to_nat(3u);
v___x_2193_ = lean_nat_div(v___x_2191_, v___x_2192_);
lean_dec(v___x_2191_);
v___x_2194_ = lean_array_get_size(v_buckets_x27_2189_);
v___x_2195_ = lean_nat_dec_le(v___x_2193_, v___x_2194_);
lean_dec(v___x_2193_);
if (v___x_2195_ == 0)
{
lean_object* v_val_2196_; lean_object* v___x_2198_; 
v_val_2196_ = l_Std_DHashMap_Internal_Raw_u2080_expand___redArg(v_inst_2160_, v_buckets_x27_2189_);
if (v_isShared_2185_ == 0)
{
lean_ctor_set(v___x_2184_, 1, v_val_2196_);
lean_ctor_set(v___x_2184_, 0, v_size_x27_2187_);
v___x_2198_ = v___x_2184_;
goto v_reusejp_2197_;
}
else
{
lean_object* v_reuseFailAlloc_2200_; 
v_reuseFailAlloc_2200_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2200_, 0, v_size_x27_2187_);
lean_ctor_set(v_reuseFailAlloc_2200_, 1, v_val_2196_);
v___x_2198_ = v_reuseFailAlloc_2200_;
goto v_reusejp_2197_;
}
v_reusejp_2197_:
{
lean_object* v___x_2199_; 
v___x_2199_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2199_, 0, v___x_2182_);
lean_ctor_set(v___x_2199_, 1, v___x_2198_);
return v___x_2199_;
}
}
else
{
lean_object* v___x_2202_; 
lean_dec_ref(v_inst_2160_);
if (v_isShared_2185_ == 0)
{
lean_ctor_set(v___x_2184_, 1, v_buckets_x27_2189_);
lean_ctor_set(v___x_2184_, 0, v_size_x27_2187_);
v___x_2202_ = v___x_2184_;
goto v_reusejp_2201_;
}
else
{
lean_object* v_reuseFailAlloc_2204_; 
v_reuseFailAlloc_2204_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2204_, 0, v_size_x27_2187_);
lean_ctor_set(v_reuseFailAlloc_2204_, 1, v_buckets_x27_2189_);
v___x_2202_ = v_reuseFailAlloc_2204_;
goto v_reusejp_2201_;
}
v_reusejp_2201_:
{
lean_object* v___x_2203_; 
v___x_2203_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2203_, 0, v___x_2182_);
lean_ctor_set(v___x_2203_, 1, v___x_2202_);
return v___x_2203_;
}
}
}
}
else
{
lean_object* v___x_2208_; 
lean_dec(v_b_2163_);
lean_dec(v_a_2162_);
lean_dec_ref(v_inst_2160_);
v___x_2208_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2208_, 0, v___x_2182_);
lean_ctor_set(v___x_2208_, 1, v_m_2161_);
return v___x_2208_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getThenInsertIfNew_x3f(lean_object* v_00_u03b1_2209_, lean_object* v_00_u03b2_2210_, lean_object* v_inst_2211_, lean_object* v_inst_2212_, lean_object* v_m_2213_, lean_object* v_a_2214_, lean_object* v_b_2215_){
_start:
{
lean_object* v_size_2216_; lean_object* v_buckets_2217_; lean_object* v___x_2218_; lean_object* v___x_2219_; uint64_t v___x_2220_; uint64_t v___x_2221_; uint64_t v___x_2222_; uint64_t v___x_2223_; uint64_t v_fold_2224_; uint64_t v___x_2225_; uint64_t v___x_2226_; uint64_t v___x_2227_; size_t v___x_2228_; size_t v___x_2229_; size_t v___x_2230_; size_t v___x_2231_; size_t v___x_2232_; lean_object* v_bkt_2233_; lean_object* v___x_2234_; 
v_size_2216_ = lean_ctor_get(v_m_2213_, 0);
v_buckets_2217_ = lean_ctor_get(v_m_2213_, 1);
v___x_2218_ = lean_array_get_size(v_buckets_2217_);
lean_inc_ref(v_inst_2212_);
lean_inc_n(v_a_2214_, 2);
v___x_2219_ = lean_apply_1(v_inst_2212_, v_a_2214_);
v___x_2220_ = 32ULL;
v___x_2221_ = lean_unbox_uint64(v___x_2219_);
v___x_2222_ = lean_uint64_shift_right(v___x_2221_, v___x_2220_);
v___x_2223_ = lean_unbox_uint64(v___x_2219_);
lean_dec_ref(v___x_2219_);
v_fold_2224_ = lean_uint64_xor(v___x_2223_, v___x_2222_);
v___x_2225_ = 16ULL;
v___x_2226_ = lean_uint64_shift_right(v_fold_2224_, v___x_2225_);
v___x_2227_ = lean_uint64_xor(v_fold_2224_, v___x_2226_);
v___x_2228_ = lean_uint64_to_usize(v___x_2227_);
v___x_2229_ = lean_usize_of_nat(v___x_2218_);
v___x_2230_ = ((size_t)1ULL);
v___x_2231_ = lean_usize_sub(v___x_2229_, v___x_2230_);
v___x_2232_ = lean_usize_land(v___x_2228_, v___x_2231_);
v_bkt_2233_ = lean_array_uget_borrowed(v_buckets_2217_, v___x_2232_);
lean_inc(v_bkt_2233_);
v___x_2234_ = l_Std_DHashMap_Internal_AssocList_get_x3f___redArg(v_inst_2211_, v_a_2214_, v_bkt_2233_);
if (lean_obj_tag(v___x_2234_) == 0)
{
lean_object* v___x_2236_; uint8_t v_isShared_2237_; uint8_t v_isSharedCheck_2257_; 
lean_inc_ref(v_buckets_2217_);
lean_inc(v_size_2216_);
v_isSharedCheck_2257_ = !lean_is_exclusive(v_m_2213_);
if (v_isSharedCheck_2257_ == 0)
{
lean_object* v_unused_2258_; lean_object* v_unused_2259_; 
v_unused_2258_ = lean_ctor_get(v_m_2213_, 1);
lean_dec(v_unused_2258_);
v_unused_2259_ = lean_ctor_get(v_m_2213_, 0);
lean_dec(v_unused_2259_);
v___x_2236_ = v_m_2213_;
v_isShared_2237_ = v_isSharedCheck_2257_;
goto v_resetjp_2235_;
}
else
{
lean_dec(v_m_2213_);
v___x_2236_ = lean_box(0);
v_isShared_2237_ = v_isSharedCheck_2257_;
goto v_resetjp_2235_;
}
v_resetjp_2235_:
{
lean_object* v___x_2238_; lean_object* v_size_x27_2239_; lean_object* v___x_2240_; lean_object* v_buckets_x27_2241_; lean_object* v___x_2242_; lean_object* v___x_2243_; lean_object* v___x_2244_; lean_object* v___x_2245_; lean_object* v___x_2246_; uint8_t v___x_2247_; 
v___x_2238_ = lean_unsigned_to_nat(1u);
v_size_x27_2239_ = lean_nat_add(v_size_2216_, v___x_2238_);
lean_dec(v_size_2216_);
lean_inc(v_bkt_2233_);
v___x_2240_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_2240_, 0, v_a_2214_);
lean_ctor_set(v___x_2240_, 1, v_b_2215_);
lean_ctor_set(v___x_2240_, 2, v_bkt_2233_);
v_buckets_x27_2241_ = lean_array_uset(v_buckets_2217_, v___x_2232_, v___x_2240_);
v___x_2242_ = lean_unsigned_to_nat(4u);
v___x_2243_ = lean_nat_mul(v_size_x27_2239_, v___x_2242_);
v___x_2244_ = lean_unsigned_to_nat(3u);
v___x_2245_ = lean_nat_div(v___x_2243_, v___x_2244_);
lean_dec(v___x_2243_);
v___x_2246_ = lean_array_get_size(v_buckets_x27_2241_);
v___x_2247_ = lean_nat_dec_le(v___x_2245_, v___x_2246_);
lean_dec(v___x_2245_);
if (v___x_2247_ == 0)
{
lean_object* v_val_2248_; lean_object* v___x_2250_; 
v_val_2248_ = l_Std_DHashMap_Internal_Raw_u2080_expand___redArg(v_inst_2212_, v_buckets_x27_2241_);
if (v_isShared_2237_ == 0)
{
lean_ctor_set(v___x_2236_, 1, v_val_2248_);
lean_ctor_set(v___x_2236_, 0, v_size_x27_2239_);
v___x_2250_ = v___x_2236_;
goto v_reusejp_2249_;
}
else
{
lean_object* v_reuseFailAlloc_2252_; 
v_reuseFailAlloc_2252_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2252_, 0, v_size_x27_2239_);
lean_ctor_set(v_reuseFailAlloc_2252_, 1, v_val_2248_);
v___x_2250_ = v_reuseFailAlloc_2252_;
goto v_reusejp_2249_;
}
v_reusejp_2249_:
{
lean_object* v___x_2251_; 
v___x_2251_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2251_, 0, v___x_2234_);
lean_ctor_set(v___x_2251_, 1, v___x_2250_);
return v___x_2251_;
}
}
else
{
lean_object* v___x_2254_; 
lean_dec_ref(v_inst_2212_);
if (v_isShared_2237_ == 0)
{
lean_ctor_set(v___x_2236_, 1, v_buckets_x27_2241_);
lean_ctor_set(v___x_2236_, 0, v_size_x27_2239_);
v___x_2254_ = v___x_2236_;
goto v_reusejp_2253_;
}
else
{
lean_object* v_reuseFailAlloc_2256_; 
v_reuseFailAlloc_2256_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2256_, 0, v_size_x27_2239_);
lean_ctor_set(v_reuseFailAlloc_2256_, 1, v_buckets_x27_2241_);
v___x_2254_ = v_reuseFailAlloc_2256_;
goto v_reusejp_2253_;
}
v_reusejp_2253_:
{
lean_object* v___x_2255_; 
v___x_2255_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2255_, 0, v___x_2234_);
lean_ctor_set(v___x_2255_, 1, v___x_2254_);
return v___x_2255_;
}
}
}
}
else
{
lean_object* v___x_2260_; 
lean_dec(v_b_2215_);
lean_dec(v_a_2214_);
lean_dec_ref(v_inst_2212_);
v___x_2260_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2260_, 0, v___x_2234_);
lean_ctor_set(v___x_2260_, 1, v_m_2213_);
return v___x_2260_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_insertMany___redArg___lam__0(lean_object* v_inst_2261_, lean_object* v_inst_2262_, lean_object* v_x_2263_, lean_object* v_____s_2264_){
_start:
{
lean_object* v_fst_2265_; lean_object* v_snd_2266_; lean_object* v_r_2267_; lean_object* v___x_2268_; 
v_fst_2265_ = lean_ctor_get(v_x_2263_, 0);
lean_inc(v_fst_2265_);
v_snd_2266_ = lean_ctor_get(v_x_2263_, 1);
lean_inc(v_snd_2266_);
lean_dec_ref(v_x_2263_);
v_r_2267_ = l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(v_inst_2261_, v_inst_2262_, v_____s_2264_, v_fst_2265_, v_snd_2266_);
v___x_2268_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2268_, 0, v_r_2267_);
return v___x_2268_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_insertMany___redArg(lean_object* v_inst_2269_, lean_object* v_inst_2270_, lean_object* v_inst_2271_, lean_object* v_m_2272_, lean_object* v_l_2273_){
_start:
{
lean_object* v___f_2274_; lean_object* v___x_2275_; 
v___f_2274_ = lean_alloc_closure((void*)(l_Std_DHashMap_Internal_Raw_u2080_Const_insertMany___redArg___lam__0), 4, 2);
lean_closure_set(v___f_2274_, 0, v_inst_2270_);
lean_closure_set(v___f_2274_, 1, v_inst_2271_);
v___x_2275_ = lean_apply_4(v_inst_2269_, lean_box(0), v_l_2273_, v_m_2272_, v___f_2274_);
return v___x_2275_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_insertMany(lean_object* v_00_u03b1_2276_, lean_object* v_00_u03b2_2277_, lean_object* v_00_u03c1_2278_, lean_object* v_inst_2279_, lean_object* v_inst_2280_, lean_object* v_inst_2281_, lean_object* v_m_2282_, lean_object* v_l_2283_){
_start:
{
lean_object* v___x_2284_; 
v___x_2284_ = l_Std_DHashMap_Internal_Raw_u2080_Const_insertMany___redArg(v_inst_2279_, v_inst_2280_, v_inst_2281_, v_m_2282_, v_l_2283_);
return v___x_2284_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___redArg___lam__0(lean_object* v_inst_2285_, lean_object* v_inst_2286_, lean_object* v_a_2287_, lean_object* v_____s_2288_){
_start:
{
lean_object* v___x_2289_; lean_object* v_r_2290_; lean_object* v___x_2291_; 
v___x_2289_ = lean_box(0);
v_r_2290_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___redArg(v_inst_2285_, v_inst_2286_, v_____s_2288_, v_a_2287_, v___x_2289_);
v___x_2291_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2291_, 0, v_r_2290_);
return v___x_2291_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___redArg(lean_object* v_inst_2292_, lean_object* v_inst_2293_, lean_object* v_inst_2294_, lean_object* v_m_2295_, lean_object* v_l_2296_){
_start:
{
lean_object* v___f_2297_; lean_object* v___x_2298_; 
v___f_2297_ = lean_alloc_closure((void*)(l_Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___redArg___lam__0), 4, 2);
lean_closure_set(v___f_2297_, 0, v_inst_2293_);
lean_closure_set(v___f_2297_, 1, v_inst_2294_);
v___x_2298_ = lean_apply_4(v_inst_2292_, lean_box(0), v_l_2296_, v_m_2295_, v___f_2297_);
return v___x_2298_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit(lean_object* v_00_u03b1_2299_, lean_object* v_00_u03c1_2300_, lean_object* v_inst_2301_, lean_object* v_inst_2302_, lean_object* v_inst_2303_, lean_object* v_m_2304_, lean_object* v_l_2305_){
_start:
{
lean_object* v___x_2306_; 
v___x_2306_ = l_Std_DHashMap_Internal_Raw_u2080_Const_insertManyIfNewUnit___redArg(v_inst_2301_, v_inst_2302_, v_inst_2303_, v_m_2304_, v_l_2305_);
return v___x_2306_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_getKey_x3f___redArg(lean_object* v_inst_2307_, lean_object* v_inst_2308_, lean_object* v_m_2309_, lean_object* v_a_2310_){
_start:
{
lean_object* v_buckets_2311_; lean_object* v___x_2312_; lean_object* v___x_2313_; uint64_t v___x_2314_; uint64_t v___x_2315_; uint64_t v___x_2316_; uint64_t v___x_2317_; uint64_t v_fold_2318_; uint64_t v___x_2319_; uint64_t v___x_2320_; uint64_t v___x_2321_; size_t v___x_2322_; size_t v___x_2323_; size_t v___x_2324_; size_t v___x_2325_; size_t v___x_2326_; lean_object* v___x_2327_; lean_object* v___x_2328_; 
v_buckets_2311_ = lean_ctor_get(v_m_2309_, 1);
v___x_2312_ = lean_array_get_size(v_buckets_2311_);
lean_inc(v_a_2310_);
v___x_2313_ = lean_apply_1(v_inst_2308_, v_a_2310_);
v___x_2314_ = 32ULL;
v___x_2315_ = lean_unbox_uint64(v___x_2313_);
v___x_2316_ = lean_uint64_shift_right(v___x_2315_, v___x_2314_);
v___x_2317_ = lean_unbox_uint64(v___x_2313_);
lean_dec_ref(v___x_2313_);
v_fold_2318_ = lean_uint64_xor(v___x_2317_, v___x_2316_);
v___x_2319_ = 16ULL;
v___x_2320_ = lean_uint64_shift_right(v_fold_2318_, v___x_2319_);
v___x_2321_ = lean_uint64_xor(v_fold_2318_, v___x_2320_);
v___x_2322_ = lean_uint64_to_usize(v___x_2321_);
v___x_2323_ = lean_usize_of_nat(v___x_2312_);
v___x_2324_ = ((size_t)1ULL);
v___x_2325_ = lean_usize_sub(v___x_2323_, v___x_2324_);
v___x_2326_ = lean_usize_land(v___x_2322_, v___x_2325_);
v___x_2327_ = lean_array_uget_borrowed(v_buckets_2311_, v___x_2326_);
lean_inc(v___x_2327_);
v___x_2328_ = l_Std_DHashMap_Internal_AssocList_getKey_x3f___redArg(v_inst_2307_, v_a_2310_, v___x_2327_);
return v___x_2328_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_getKey_x3f___redArg___boxed(lean_object* v_inst_2329_, lean_object* v_inst_2330_, lean_object* v_m_2331_, lean_object* v_a_2332_){
_start:
{
lean_object* v_res_2333_; 
v_res_2333_ = l_Std_DHashMap_Internal_Raw_u2080_getKey_x3f___redArg(v_inst_2329_, v_inst_2330_, v_m_2331_, v_a_2332_);
lean_dec_ref(v_m_2331_);
return v_res_2333_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_getKey_x3f(lean_object* v_00_u03b1_2334_, lean_object* v_00_u03b2_2335_, lean_object* v_inst_2336_, lean_object* v_inst_2337_, lean_object* v_m_2338_, lean_object* v_a_2339_){
_start:
{
lean_object* v___x_2340_; 
v___x_2340_ = l_Std_DHashMap_Internal_Raw_u2080_getKey_x3f___redArg(v_inst_2336_, v_inst_2337_, v_m_2338_, v_a_2339_);
return v___x_2340_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_getKey_x3f___boxed(lean_object* v_00_u03b1_2341_, lean_object* v_00_u03b2_2342_, lean_object* v_inst_2343_, lean_object* v_inst_2344_, lean_object* v_m_2345_, lean_object* v_a_2346_){
_start:
{
lean_object* v_res_2347_; 
v_res_2347_ = l_Std_DHashMap_Internal_Raw_u2080_getKey_x3f(v_00_u03b1_2341_, v_00_u03b2_2342_, v_inst_2343_, v_inst_2344_, v_m_2345_, v_a_2346_);
lean_dec_ref(v_m_2345_);
return v_res_2347_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_getKey___redArg(lean_object* v_inst_2348_, lean_object* v_inst_2349_, lean_object* v_m_2350_, lean_object* v_a_2351_){
_start:
{
lean_object* v_buckets_2352_; lean_object* v___x_2353_; lean_object* v___x_2354_; uint64_t v___x_2355_; uint64_t v___x_2356_; uint64_t v___x_2357_; uint64_t v___x_2358_; uint64_t v_fold_2359_; uint64_t v___x_2360_; uint64_t v___x_2361_; uint64_t v___x_2362_; size_t v___x_2363_; size_t v___x_2364_; size_t v___x_2365_; size_t v___x_2366_; size_t v___x_2367_; lean_object* v___x_2368_; lean_object* v___x_2369_; 
v_buckets_2352_ = lean_ctor_get(v_m_2350_, 1);
v___x_2353_ = lean_array_get_size(v_buckets_2352_);
lean_inc(v_a_2351_);
v___x_2354_ = lean_apply_1(v_inst_2349_, v_a_2351_);
v___x_2355_ = 32ULL;
v___x_2356_ = lean_unbox_uint64(v___x_2354_);
v___x_2357_ = lean_uint64_shift_right(v___x_2356_, v___x_2355_);
v___x_2358_ = lean_unbox_uint64(v___x_2354_);
lean_dec_ref(v___x_2354_);
v_fold_2359_ = lean_uint64_xor(v___x_2358_, v___x_2357_);
v___x_2360_ = 16ULL;
v___x_2361_ = lean_uint64_shift_right(v_fold_2359_, v___x_2360_);
v___x_2362_ = lean_uint64_xor(v_fold_2359_, v___x_2361_);
v___x_2363_ = lean_uint64_to_usize(v___x_2362_);
v___x_2364_ = lean_usize_of_nat(v___x_2353_);
v___x_2365_ = ((size_t)1ULL);
v___x_2366_ = lean_usize_sub(v___x_2364_, v___x_2365_);
v___x_2367_ = lean_usize_land(v___x_2363_, v___x_2366_);
v___x_2368_ = lean_array_uget_borrowed(v_buckets_2352_, v___x_2367_);
lean_inc(v___x_2368_);
v___x_2369_ = l_Std_DHashMap_Internal_AssocList_getKey___redArg(v_inst_2348_, v_a_2351_, v___x_2368_);
return v___x_2369_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_getKey___redArg___boxed(lean_object* v_inst_2370_, lean_object* v_inst_2371_, lean_object* v_m_2372_, lean_object* v_a_2373_){
_start:
{
lean_object* v_res_2374_; 
v_res_2374_ = l_Std_DHashMap_Internal_Raw_u2080_getKey___redArg(v_inst_2370_, v_inst_2371_, v_m_2372_, v_a_2373_);
lean_dec_ref(v_m_2372_);
return v_res_2374_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_getKey(lean_object* v_00_u03b1_2375_, lean_object* v_00_u03b2_2376_, lean_object* v_inst_2377_, lean_object* v_inst_2378_, lean_object* v_m_2379_, lean_object* v_a_2380_, lean_object* v_hma_2381_){
_start:
{
lean_object* v___x_2382_; 
v___x_2382_ = l_Std_DHashMap_Internal_Raw_u2080_getKey___redArg(v_inst_2377_, v_inst_2378_, v_m_2379_, v_a_2380_);
return v___x_2382_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_getKey___boxed(lean_object* v_00_u03b1_2383_, lean_object* v_00_u03b2_2384_, lean_object* v_inst_2385_, lean_object* v_inst_2386_, lean_object* v_m_2387_, lean_object* v_a_2388_, lean_object* v_hma_2389_){
_start:
{
lean_object* v_res_2390_; 
v_res_2390_ = l_Std_DHashMap_Internal_Raw_u2080_getKey(v_00_u03b1_2383_, v_00_u03b2_2384_, v_inst_2385_, v_inst_2386_, v_m_2387_, v_a_2388_, v_hma_2389_);
lean_dec_ref(v_m_2387_);
return v_res_2390_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_getKeyD___redArg(lean_object* v_inst_2391_, lean_object* v_inst_2392_, lean_object* v_m_2393_, lean_object* v_a_2394_, lean_object* v_fallback_2395_){
_start:
{
lean_object* v_buckets_2396_; lean_object* v___x_2397_; lean_object* v___x_2398_; uint64_t v___x_2399_; uint64_t v___x_2400_; uint64_t v___x_2401_; uint64_t v___x_2402_; uint64_t v_fold_2403_; uint64_t v___x_2404_; uint64_t v___x_2405_; uint64_t v___x_2406_; size_t v___x_2407_; size_t v___x_2408_; size_t v___x_2409_; size_t v___x_2410_; size_t v___x_2411_; lean_object* v___x_2412_; lean_object* v___x_2413_; 
v_buckets_2396_ = lean_ctor_get(v_m_2393_, 1);
v___x_2397_ = lean_array_get_size(v_buckets_2396_);
lean_inc(v_a_2394_);
v___x_2398_ = lean_apply_1(v_inst_2392_, v_a_2394_);
v___x_2399_ = 32ULL;
v___x_2400_ = lean_unbox_uint64(v___x_2398_);
v___x_2401_ = lean_uint64_shift_right(v___x_2400_, v___x_2399_);
v___x_2402_ = lean_unbox_uint64(v___x_2398_);
lean_dec_ref(v___x_2398_);
v_fold_2403_ = lean_uint64_xor(v___x_2402_, v___x_2401_);
v___x_2404_ = 16ULL;
v___x_2405_ = lean_uint64_shift_right(v_fold_2403_, v___x_2404_);
v___x_2406_ = lean_uint64_xor(v_fold_2403_, v___x_2405_);
v___x_2407_ = lean_uint64_to_usize(v___x_2406_);
v___x_2408_ = lean_usize_of_nat(v___x_2397_);
v___x_2409_ = ((size_t)1ULL);
v___x_2410_ = lean_usize_sub(v___x_2408_, v___x_2409_);
v___x_2411_ = lean_usize_land(v___x_2407_, v___x_2410_);
v___x_2412_ = lean_array_uget_borrowed(v_buckets_2396_, v___x_2411_);
lean_inc(v___x_2412_);
v___x_2413_ = l_Std_DHashMap_Internal_AssocList_getKeyD___redArg(v_inst_2391_, v_a_2394_, v_fallback_2395_, v___x_2412_);
return v___x_2413_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_getKeyD___redArg___boxed(lean_object* v_inst_2414_, lean_object* v_inst_2415_, lean_object* v_m_2416_, lean_object* v_a_2417_, lean_object* v_fallback_2418_){
_start:
{
lean_object* v_res_2419_; 
v_res_2419_ = l_Std_DHashMap_Internal_Raw_u2080_getKeyD___redArg(v_inst_2414_, v_inst_2415_, v_m_2416_, v_a_2417_, v_fallback_2418_);
lean_dec(v_fallback_2418_);
lean_dec_ref(v_m_2416_);
return v_res_2419_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_getKeyD(lean_object* v_00_u03b1_2420_, lean_object* v_00_u03b2_2421_, lean_object* v_inst_2422_, lean_object* v_inst_2423_, lean_object* v_m_2424_, lean_object* v_a_2425_, lean_object* v_fallback_2426_){
_start:
{
lean_object* v___x_2427_; 
v___x_2427_ = l_Std_DHashMap_Internal_Raw_u2080_getKeyD___redArg(v_inst_2422_, v_inst_2423_, v_m_2424_, v_a_2425_, v_fallback_2426_);
return v___x_2427_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_getKeyD___boxed(lean_object* v_00_u03b1_2428_, lean_object* v_00_u03b2_2429_, lean_object* v_inst_2430_, lean_object* v_inst_2431_, lean_object* v_m_2432_, lean_object* v_a_2433_, lean_object* v_fallback_2434_){
_start:
{
lean_object* v_res_2435_; 
v_res_2435_ = l_Std_DHashMap_Internal_Raw_u2080_getKeyD(v_00_u03b1_2428_, v_00_u03b2_2429_, v_inst_2430_, v_inst_2431_, v_m_2432_, v_a_2433_, v_fallback_2434_);
lean_dec(v_fallback_2434_);
lean_dec_ref(v_m_2432_);
return v_res_2435_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_getKey_x21___redArg(lean_object* v_inst_2436_, lean_object* v_inst_2437_, lean_object* v_inst_2438_, lean_object* v_m_2439_, lean_object* v_a_2440_){
_start:
{
lean_object* v_buckets_2441_; lean_object* v___x_2442_; lean_object* v___x_2443_; uint64_t v___x_2444_; uint64_t v___x_2445_; uint64_t v___x_2446_; uint64_t v___x_2447_; uint64_t v_fold_2448_; uint64_t v___x_2449_; uint64_t v___x_2450_; uint64_t v___x_2451_; size_t v___x_2452_; size_t v___x_2453_; size_t v___x_2454_; size_t v___x_2455_; size_t v___x_2456_; lean_object* v___x_2457_; lean_object* v___x_2458_; 
v_buckets_2441_ = lean_ctor_get(v_m_2439_, 1);
v___x_2442_ = lean_array_get_size(v_buckets_2441_);
lean_inc(v_a_2440_);
v___x_2443_ = lean_apply_1(v_inst_2437_, v_a_2440_);
v___x_2444_ = 32ULL;
v___x_2445_ = lean_unbox_uint64(v___x_2443_);
v___x_2446_ = lean_uint64_shift_right(v___x_2445_, v___x_2444_);
v___x_2447_ = lean_unbox_uint64(v___x_2443_);
lean_dec_ref(v___x_2443_);
v_fold_2448_ = lean_uint64_xor(v___x_2447_, v___x_2446_);
v___x_2449_ = 16ULL;
v___x_2450_ = lean_uint64_shift_right(v_fold_2448_, v___x_2449_);
v___x_2451_ = lean_uint64_xor(v_fold_2448_, v___x_2450_);
v___x_2452_ = lean_uint64_to_usize(v___x_2451_);
v___x_2453_ = lean_usize_of_nat(v___x_2442_);
v___x_2454_ = ((size_t)1ULL);
v___x_2455_ = lean_usize_sub(v___x_2453_, v___x_2454_);
v___x_2456_ = lean_usize_land(v___x_2452_, v___x_2455_);
v___x_2457_ = lean_array_uget_borrowed(v_buckets_2441_, v___x_2456_);
lean_inc(v___x_2457_);
v___x_2458_ = l_Std_DHashMap_Internal_AssocList_getKey_x21___redArg(v_inst_2436_, v_inst_2438_, v_a_2440_, v___x_2457_);
return v___x_2458_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_getKey_x21___redArg___boxed(lean_object* v_inst_2459_, lean_object* v_inst_2460_, lean_object* v_inst_2461_, lean_object* v_m_2462_, lean_object* v_a_2463_){
_start:
{
lean_object* v_res_2464_; 
v_res_2464_ = l_Std_DHashMap_Internal_Raw_u2080_getKey_x21___redArg(v_inst_2459_, v_inst_2460_, v_inst_2461_, v_m_2462_, v_a_2463_);
lean_dec_ref(v_m_2462_);
lean_dec(v_inst_2461_);
return v_res_2464_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_getKey_x21(lean_object* v_00_u03b1_2465_, lean_object* v_00_u03b2_2466_, lean_object* v_inst_2467_, lean_object* v_inst_2468_, lean_object* v_inst_2469_, lean_object* v_m_2470_, lean_object* v_a_2471_){
_start:
{
lean_object* v___x_2472_; 
v___x_2472_ = l_Std_DHashMap_Internal_Raw_u2080_getKey_x21___redArg(v_inst_2467_, v_inst_2468_, v_inst_2469_, v_m_2470_, v_a_2471_);
return v___x_2472_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_getKey_x21___boxed(lean_object* v_00_u03b1_2473_, lean_object* v_00_u03b2_2474_, lean_object* v_inst_2475_, lean_object* v_inst_2476_, lean_object* v_inst_2477_, lean_object* v_m_2478_, lean_object* v_a_2479_){
_start:
{
lean_object* v_res_2480_; 
v_res_2480_ = l_Std_DHashMap_Internal_Raw_u2080_getKey_x21(v_00_u03b1_2473_, v_00_u03b2_2474_, v_inst_2475_, v_inst_2476_, v_inst_2477_, v_m_2478_, v_a_2479_);
lean_dec_ref(v_m_2478_);
lean_dec(v_inst_2477_);
return v_res_2480_;
}
}
lean_object* runtime_initialize_Init_Data_Array_Lemmas(uint8_t builtin);
lean_object* runtime_initialize_Std_Data_DHashMap_RawDef(uint8_t builtin);
lean_object* runtime_initialize_Std_Data_Internal_List_Defs(uint8_t builtin);
lean_object* runtime_initialize_Std_Data_DHashMap_Internal_Index(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Nat_Power2_Basic(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Nat_Power2_Lemmas(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_List_Impl(uint8_t builtin);
lean_object* runtime_initialize_Init_Omega(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Std_Data_DHashMap_Internal_Defs(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_Data_Array_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Data_DHashMap_RawDef(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Data_Internal_List_Defs(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Data_DHashMap_Internal_Index(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Nat_Power2_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Nat_Power2_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_List_Impl(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Std_Data_DHashMap_Internal_Defs(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_Data_Array_Lemmas(uint8_t builtin);
lean_object* initialize_Std_Data_DHashMap_RawDef(uint8_t builtin);
lean_object* initialize_Std_Data_Internal_List_Defs(uint8_t builtin);
lean_object* initialize_Std_Data_DHashMap_Internal_Index(uint8_t builtin);
lean_object* initialize_Init_Data_Nat_Power2_Basic(uint8_t builtin);
lean_object* initialize_Init_Data_Nat_Power2_Lemmas(uint8_t builtin);
lean_object* initialize_Init_Data_List_Impl(uint8_t builtin);
lean_object* initialize_Init_Omega(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Std_Data_DHashMap_Internal_Defs(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_Data_Array_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Data_DHashMap_RawDef(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Data_Internal_List_Defs(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Data_DHashMap_Internal_Index(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Nat_Power2_Basic(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Nat_Power2_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_List_Impl(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Omega(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Data_DHashMap_Internal_Defs(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Std_Data_DHashMap_Internal_Defs(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Std_Data_DHashMap_Internal_Defs(builtin);
}
#ifdef __cplusplus
}
#endif
